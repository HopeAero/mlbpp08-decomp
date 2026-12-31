#!/usr/bin/env python3
"""Remove from the sources the declarations that the file does not use: prototypes, `extern` data and types.

    python tools/clean_decls.py PATH...            # says what it would remove
    python tools/clean_decls.py --write PATH...    # removes it

A declaration stays if any code of the file, or another declaration that stays, mentions its name. Exact repetitions of a
prototype or `extern` go too, if the file has no other signature for it. Definitions, commented declarations and whatever is not understood are never touched.
Afterwards run tools/check.py: it is what says that nothing was lost.
"""
import re
import sys
from collections import defaultdict
from multiprocessing import Pool
from pathlib import Path

TOKEN = re.compile(r"""/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*'|\#(?:\\\r?\n|[^\n])*|[{}()\[\];]""", re.S)
NOISE = re.compile(r"""/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*'""", re.S)
WORD = re.compile(r"[A-Za-z_]\w*")
AGGREGATE = re.compile(r"(?:typedef\s+)?(?:const\s+|volatile\s+)*(?:struct|union|class|enum)\b")
KEEP = re.compile(r"\b(?:static|inline|asm|template|using|namespace|operator|friend|__declspec|__attribute__)\b|::|=")


BUILTIN = {"void", "int", "char", "short", "long", "float", "double", "unsigned", "signed", "BOOL", "bool",
           "s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "f32", "f64"}


def split(s):
    """Top-level pieces of a source: (kind, start, end); kind is item, comment, line (preprocessor), open or close."""
    out, depth, start, body = [], 0, None, False
    pos = 0
    for m in TOKEN.finditer(s):
        if m.start() < pos:
            continue
        t = m[0]
        gap = s[pos:m.start()]
        if start is None and gap.strip():
            start = pos + len(gap) - len(gap.lstrip())
        pos = m.end()
        if t[0] == "/" or t[0] == "#":
            if start is None:
                out.append(("comment" if t[0] == "/" else "line", m.start(), m.end()))
            continue
        if start is None:
            if t == "}":
                out.append(("close", m.start(), m.end()))
                continue
            start = m.start()
        if t in "{([":
            if t == "{" and depth == 0:
                head = s[start:m.start()].strip()
                if re.fullmatch(r'extern\s+"C(?:\+\+)?"', head):
                    out.append(("open", start, m.end()))
                    start = None
                    continue
                clean = NOISE.sub(" ", head)
                body = not AGGREGATE.match(clean) and "=" not in clean or clean.endswith(")")
            depth += 1
        elif t in "})]":
            depth -= 1
            if depth < 0:
                raise ValueError("unbalanced")
            if t == "}" and depth == 0 and body:
                out.append(("item", start, pos))
                start, body = None, False
        elif t == ";" and depth == 0:
            out.append(("item", start, pos))
            start = None
    if start is not None or depth:
        raise ValueError("unfinished")
    return out


def names(text):
    """Names that a removable declaration declares, or None if it must stay."""
    t = NOISE.sub(lambda m: m[0] if m[0].startswith('"C') else " ", text).strip()
    t = re.sub(r'^extern\s+"C"\s+', "extern ", t)
    if '"' in t or not t.endswith(";") or "#" in t:
        return None
    t = t[:-1].strip()
    if "{" in t:
        if not AGGREGATE.match(t) or re.search(r"\b(?:static|inline|template|operator|asm)\b", t):
            return None
        head, inner, tail = t[:t.index("{")], t[t.index("{"):t.rindex("}")], t[t.rindex("}") + 1:].strip()
        tags = WORD.findall(re.sub(r"\b(?:typedef|struct|union|class|enum|const|volatile|public|private|protected|virtual)\b", " ",
                                   head.split(":")[0]))
        if not t.startswith("typedef") and tail or "(" in tail:
            return None
        got = set(tags) | set(WORD.findall(tail))
        got |= set(re.findall(r"\b(?:struct|union|class|enum)\s+(\w+)\s*[:{]", inner))
        if re.search(r"\benum\b", t):
            got |= set(WORD.findall(inner))
        return got or None
    if KEEP.search(t):
        return None
    m = re.fullmatch(r"(?:struct|union|class|enum)\s+(\w+)", t)
    if m:
        return {m[1]}
    typedef = t.startswith("typedef")
    if not typedef and not t.startswith("extern") and "(" not in t:
        return None  # a definition without value: it takes room in .bss
    flat = t
    while re.search(r"\[[^\[\]]*\]", flat):
        flat = re.sub(r"\[[^\[\]]*\]", " ", flat)
    m = re.search(r"\(\s*\*\s*(?:const\s+)?(\w+)\s*\)\s*\(", flat)
    if m and m.start() == flat.index("("):
        return {m[1]}
    if "(" in flat:
        m = re.fullmatch(r"[\w\s\*&]*?[\s\*&](\w+)\s*(\(.*\))", flat, re.S)
        if not m:
            return None
        depth = 0
        for i, c in enumerate(m[2]):
            depth += (c == "(") - (c == ")")
            if depth == 0 and i != len(m[2]) - 1:
                return None
        args = [a.strip() for a in m[2][1:-1].split(",")]
        if not t.startswith("extern") and args != [""] and not any(
                "*" in a or "&" in a or len(WORD.findall(a)) > 1 or a in BUILTIN for a in args):
            return None  # `Type name(1.0f, other);` is an object with a constructor
        return {m[1]}
    if "," in flat:
        return None
    m = re.fullmatch(r"[\w\s\*&]*?[\s\*&](\w+)\s*", flat)
    return {m[1]} if m else None


def clean(s):
    """The source without what it does not use, and how many declarations went."""
    parts = split(s)
    declares, where, live, todo = {}, defaultdict(list), set(), []
    for i, (kind, a, b) in enumerate(parts):
        got = names(s[a:b]) if kind == "item" else None
        if got:
            before = parts[i - 1] if i else None
            after = parts[i + 1] if i + 1 < len(parts) else None
            if before and before[0] == "comment" and s.count("\n", before[2], a) <= 1:
                got = None
            elif after and after[0] == "comment" and "\n" not in s[b:after[1]]:
                got = None
        if got:
            declares[i] = got
            for n in got:
                where[n].append(i)
        elif kind != "comment":
            live.add(i)
            todo.append(i)
        if kind == "item" and not got:
            for n in names(s[a:b]) or ():
                where[n].append(i)
    while todo:
        _, a, b = parts[todo.pop()]
        for n in set(WORD.findall(NOISE.sub(" ", s[a:b]))):
            for j in where.get(n, ()):
                if j not in live:
                    live.add(j)
                    todo.append(j)
    plain = lambda text: re.sub(r"\s+", "", re.sub(r"^extern\s+(?!\")", "", text))
    forms = defaultdict(set)  # with several signatures the order matters: those repetitions stay
    for i in live & set(declares):
        for n in declares[i]:
            forms[n].add(plain(s[parts[i][1]:parts[i][2]]))
    for i, (kind, a, b) in enumerate(parts):
        if kind == "item" and i not in declares:  # and a definition is one more signature
            m = re.search(r"(\w+)\s*\(", NOISE.sub(" ", s[a:b]).split("{")[0])
            if m:
                forms[m[1]].add("definition")
    gone, seen, mode, level = [], set(), "", 0
    for i, (kind, a, b) in enumerate(parts):
        text = s[a:b]
        if kind == "line":
            if re.match(r"#\s*pragma\s+(?:cplusplus|push|pop)", text):
                mode = f"{i}" if re.search(r"push|pop", text) else " ".join(text.split())
            level += bool(re.match(r"#\s*if", text)) - bool(re.match(r"#\s*endif", text))
        elif kind in ("open", "close"):
            mode += kind
        if i not in declares:
            continue
        if i not in live:
            gone.append(i)
        elif "{" not in text and not text.startswith("typedef") and not level and all(len(forms[n]) == 1 for n in declares[i]):
            key = (mode, plain(text))
            if key in seen:
                gone.append(i)
            seen.add(key)
    count, dead = len(gone), set(gone)
    # `#pragma cplusplus on` + `reset` with nothing left between them
    state, rest = "reset", [i for i in range(len(parts)) if i not in dead]
    for x, i in enumerate(rest):
        t = " ".join(s[parts[i][1]:parts[i][2]].split())
        m = re.fullmatch(r"#pragma cplusplus (\w+)", t) if parts[i][0] == "line" else None
        if not m:
            continue
        if m[1] == "on" and state == "reset" and x + 1 < len(rest):
            j = rest[x + 1]
            if " ".join(s[parts[j][1]:parts[j][2]].split()) == "#pragma cplusplus reset":
                dead |= {i, j}
        state = m[1]
    out, pos, tail = [], 0, ""  # tail: what has been written of the current line
    for i in sorted(dead):
        _, a, b = parts[i]
        tail = (tail + s[pos:a]).rpartition("\n")[2]
        end = s.find("\n", b)
        end = len(s) if end < 0 else end + 1
        if not tail.strip() and not s[b:end].strip():
            a, b, tail = max(s.rfind("\n", 0, a) + 1, pos), end, ""
        elif not s[b:end].strip():
            pass
        else:
            b += len(s[b:end]) - len(s[b:end].lstrip(" \t"))
        out.append(s[pos:a])
        pos = b
    out.append(s[pos:])
    new = "".join(out)
    return (re.sub(r"(\r?\n)(?:[ \t]*\r?\n){2,}", r"\1\1", new) if dead else s), count


def work(job):
    path, write = job
    old = path.read_bytes().decode("latin-1")
    try:
        new, count = clean(old)
        while (again := clean(new))[0] != new:  # what went may have been the last user of something else
            new, count = again[0], count + again[1]
    except ValueError as e:
        return path, 0, 0, str(e)
    if write and new != old:
        path.write_bytes(new.encode("latin-1"))
    return path, count, old.count("\n") - new.count("\n"), ""


def main():
    args = [a for a in sys.argv[1:] if a != "--write"]
    if not args:
        sys.exit(__doc__)
    files = [f for a in args for f in ([Path(a)] if Path(a).is_file() else sorted(Path(a).rglob("*.c")))]
    total = lines = 0
    with Pool() as pool:
        for path, count, less, error in pool.imap(work, [(f, "--write" in sys.argv) for f in files], 8):
            if error:
                print(f"{path}: skipped, {error}")
            total, lines = total + count, lines + less
    print(f"{len(files)} files: {total} declarations, {lines} lines less" + ("" if "--write" in sys.argv else " (nothing written)"))


if __name__ == "__main__":
    main()
