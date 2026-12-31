#!/usr/bin/env python3
"""Rename functions or global data everywhere: symbols.txt, the sources, the headers and the documents.

    python tools/rename.py fn_1_E4E00 PlayerSheet_SetInputLocked
    python tools/rename.py OLD NEW OLD NEW ...
    python tools/rename.py names.txt            # one "OLD NEW" on each line

Nothing is written if an old name does not exist or a new one is already in use. Then run: python tools/check.py
"""
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SYMBOLS = ["config/RL8E54/symbols.txt", "config/RL8E54/rels/ovl_main/symbols.txt"]
OTHERS = ["config/RL8E54/*.json", "config/RL8E54/unmatched.txt", "config/RL8E54/config.yml", "src", "include", "docs/*.md"]
WORD = re.compile(r"[A-Za-z_]\w*")
STATIC = re.compile(r"(?m)^(@(?:LOCAL|GUARD)@)(\w+?)(?=__F)")  # a static inside a function carries the function's name


def main():
    args = sys.argv[1:]
    if len(args) == 1 and Path(args[0]).is_file():
        args = Path(args[0]).read_text(encoding="utf-8").split()
    if not args or len(args) % 2:
        sys.exit(__doc__)
    names = dict(zip(args[::2], args[1::2]))
    if len(names) != len(args) // 2 or len(set(names.values())) != len(names):
        sys.exit("a name is repeated")
    bad = [n for n in names.values() if not WORD.fullmatch(n)]
    if bad:
        sys.exit(f"not a C name: {bad}")

    files = subprocess.run(["git", "ls-files", "-z", *SYMBOLS, *OTHERS], cwd=ROOT, capture_output=True, check=True).stdout
    files = {ROOT / f: (ROOT / f).read_bytes().decode("utf-8", "surrogateescape")
             for f in files.decode().split("\0") if f and (ROOT / f).is_file()}
    listed = set(re.findall(r"(?m)^(\S+) = ", "\n".join(files[ROOT / f] for f in SYMBOLS)))
    missing = [o for o in names if o not in listed]
    if missing:
        sys.exit(f"not in symbols.txt: {missing}")
    # a new name may be one that is itself being changed: two functions can swap theirs
    fresh = set(names.values()) - set(names)
    used = {w: p.relative_to(ROOT).as_posix() for p, t in files.items() if p.suffix != ".md" for w in fresh & set(WORD.findall(t))}
    if used:
        sys.exit(f"already in use, nothing was changed: {used}")

    changed = 0
    for path, text in files.items():
        new = WORD.sub(lambda m: names.get(m[0], m[0]), text)
        if path.name == "symbols.txt":
            new = STATIC.sub(lambda m: m[1] + names.get(m[2], m[2]), new)
        if new != text:
            path.write_bytes(new.encode("utf-8", "surrogateescape"))
            changed += 1
    print(f"{len(names)} names, {changed} files. Now run: python tools/check.py")


if __name__ == "__main__":
    main()
