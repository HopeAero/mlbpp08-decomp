#!/usr/bin/env python3
"""Read and write the letters of the game (docs/formats.md, Texts).

    python tools/game_text.py "Home Run"                 # the numbers to write in the code
    python tools/game_text.py 0xE3 0x10A 0x108 0x100     # what some numbers say
    python tools/game_text.py src/game/menu              # the texts that the source has as numbers
"""
import re
import sys
from pathlib import Path

NEW_LINE = 0x1FFE
END = 0xFFFF
# the kanji come right after the signs: the game leaves out the empty rows of the table
KANJI, SKIPPED = 0x2C2, 704
# the letters that the game uses for these signs
SIGNS = {0xA: '"', 0x26: "'", 0x1D: "-"}


def decode(numbers):
    """each number is a place in the table JIS X 0208: (row - 1) * 94 + (column - 1), and 704 less for the kanji"""
    text = ""
    for n in numbers:
        if n == END:
            break
        if n & 0xF000 == 0xD000:  # an order: new line, colour, or something that the game writes here
            text += "\n" if n == 0xD000 else f"{{{n & 0xFFF:02X}}}"
            continue
        n &= 0x1FFF  # the bits above say how to draw the letter
        if n == NEW_LINE:
            text += "\n"
            continue
        if n in SIGNS:
            text += SIGNS[n]
            continue
        row, column = divmod(n + SKIPPED if n >= KANJI else n, 94)
        try:
            letter = bytes((0xA1 + row, 0xA1 + column)).decode("euc_jp")
        except (UnicodeDecodeError, ValueError):
            letter = f"<{n:x}>"
        # the wide latin letters are shown as normal ones
        text += chr(ord(letter) - 0xFEE0) if len(letter) == 1 and "\uff01" <= letter <= "\uff5e" else letter
    return text.replace("\u3000", " ")


def encode(text):
    numbers = []
    special = {"\n": NEW_LINE, **{sign: n for n, sign in SIGNS.items()}}
    for letter in text.replace("\\n", "\n"):
        if letter in special:
            numbers.append(special[letter])
            continue
        wide = "\u3000" if letter == " " else chr(ord(letter) + 0xFEE0) if "!" <= letter <= "~" else letter
        try:
            row, column = wide.encode("euc_jp")
        except (UnicodeEncodeError, ValueError):
            sys.exit(f"the game does not have the letter {letter}")
        n = (row - 0xA1) * 94 + column - 0xA1
        numbers.append(n - SKIPPED if n >= KANJI + SKIPPED else n)
    return numbers


def find(source):
    """the lists of numbers of a source file that are texts"""
    source = re.sub(r"/\*.*?\*/", lambda m: re.sub(r"[^\n]", " ", m[0]), source, flags=re.S)  # without the comments
    for m in re.finditer(r"\{([\s0-9A-Fa-fxX,]{5,})\}", source):
        words = m[1].replace(",", " ").split()
        if len(words) < 2 or not all(re.fullmatch(r"0[xX][0-9A-Fa-f]+|\d+", x) for x in words):
            continue
        numbers = [int(x, 0) if x[:1] != "0" or x[1:2] in ("x", "X") else 0 for x in words]
        high = numbers[::2]
        if len(numbers) % 2 == 0 and any(high) and max(numbers) < 256 and set(high) <= {0, 1, 0x1F, 0x20, 0x21, 0xD0, 0xFF}:
            numbers = [a * 256 + b for a, b in zip(high, numbers[1::2])]  # a list of bytes: two for each letter
        letters = [n & 0x1FFF for n in numbers if n not in (0, NEW_LINE, END)]
        latin = [n for n in letters if 0xCB <= n <= 0x115]
        signs = [n for n in letters if n < 0x5E]
        # other lists have small numbers too: a text has at least 3 latin letters, not all the same, and few signs
        if len(set(latin)) >= 3 and len(latin) + len(signs) == len(letters) and len(latin) > 2 * len(signs):
            yield source.count("\n", 0, m.start()) + 1, decode(numbers)


def main():
    args = sys.argv[1:]
    if not args:
        sys.exit(__doc__)
    if all(re.fullmatch(r"0x[0-9A-Fa-f]+|\d+", x) for x in args):
        print(decode(int(x, 0) for x in args))
    elif Path(args[0]).exists():
        for path in map(Path, args):
            for file in sorted(path.rglob("*.c")) if path.is_dir() else [path]:
                for line, text in find(file.read_text(encoding="latin-1")):
                    print(f"{file.as_posix()}:{line}: {text!r}")
    else:
        print(", ".join(f"0x{n:X}" for n in encode(" ".join(args))))


if __name__ == "__main__":
    main()
