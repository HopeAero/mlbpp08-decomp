#!/usr/bin/env python3
"""Write the list of the game's files again: docs/files.md and docs/es/archivos.md. Run it after moving or naming files.

    python tools/files_index.py

What each folder is comes from the table at the top of the two documents: a new folder needs its line there first
(its number is filled in here). The third column is the first word of the functions that a file defines.
"""
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
GAME = ROOT / "src/game"
SPLITS = ROOT / "config/RL8E54/rels/ovl_main/splits.txt"
DOCS = {"docs/files.md": ("../", "| File | Address | Functions about |"),
        "docs/es/archivos.md": ("../../", "| Archivo | Dirección | Funciones sobre |")}
DEFINITION = re.compile(r"(?m)^(?!\s|typedef|static inline|inline)[^\n;/=]*?\b([A-Z]\w*?)_\w+\([^;{}]*\)[^;{}\n]*\{")
ROW = re.compile(r"(?m)^\| \[`([^`]+)`\]\(#[^)]*\) \| (.*?) \| \d+ \|$")


def main():
    start = {m[1]: int(m[2], 16) for m in re.finditer(r"(?m)^game/(\S+):\s*\n\s*\.text\s+start:0x([0-9A-F]+)", SPLITS.read_text())}
    folders = defaultdict(list)
    for name, address in sorted(start.items(), key=lambda x: x[1]):
        folder, file = name.rsplit("/", 1)
        words = Counter(DEFINITION.findall((GAME / name).read_text(encoding="utf-8", errors="replace")))
        folders[folder].append((file, address, [w for w, _ in words.most_common(5)]))
    unsorted = folders.pop("unsorted", [])
    for doc, (up, head) in DOCS.items():
        path = ROOT / doc
        top = path.read_bytes().decode("utf-8").replace("\r\n", "\n").split("\n## ")[0].rstrip()
        known = [m[1] for m in ROW.finditer(top)]
        if missing := sorted(set(folders) - set(known)):
            sys.exit(f"{doc}: say in its first table what these folders are: {missing}")
        out = [ROW.sub(lambda m: f"| [`{m[1]}`](#{m[1].replace('/', '')}) | {m[2]} | {len(folders[m[1]])} |", top)]
        for folder in known:
            rows = [f"| [`{f}`]({up}src/game/{folder}/{f}) | `0x{a:X}` | {', '.join(f'`{w}`' for w in ws) or '-'} |"
                    for f, a, ws in folders[folder]]
            out.append("\n".join([f"## {folder}", "", head, "| --- | --- | --- |", *rows]))
        path.write_bytes(("\n\n".join(out) + "\n").encode("utf-8"))
    print(sum(map(len, folders.values())), "files in", len(folders), "folders;", len(unsorted), "still unsorted")


if __name__ == "__main__":
    main()
