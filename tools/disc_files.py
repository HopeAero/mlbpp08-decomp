#!/usr/bin/env python3
"""List or take out the files inside PROJECT.BIN, from your own copy of the game (docs/formats.md).

    python tools/disc_files.py PROJECT.BIN                     # id, size and name of every file
    python tools/disc_files.py PROJECT.BIN OUT                 # takes all of them out to the folder OUT
    python tools/disc_files.py PROJECT.BIN OUT 0xB82 model     # only these: an id, or a piece of the name
    python tools/disc_files.py PROJECT.BIN --header            # writes include/engine/file/files.h again
"""
import re
import struct
import sys
from collections import Counter
from pathlib import Path

SECTOR = 0x800
HEADER = Path(__file__).resolve().parent.parent / "include/engine/file/files.h"


def read_table(f):
    """{id: (name, position, size)}; structures ProjectEntry and ProjectPlaces of include/engine/file/file_format.h"""
    head = struct.unpack(">14I", f.read(56))
    version, entries, _, count, _, entry_data, places, _, lists, _, place_data, names, _, first = head
    if version != 2 or first % SECTOR:
        sys.exit("this is not the PROJECT.BIN of the game")
    f.seek(0)
    data = f.read(first)
    table = {}
    for n in range(1, lists + 1):  # number 0 of the tables is not used
        at = place_data + struct.unpack_from(">I", data, places + 4 * n)[0]
        for k in range(struct.unpack_from(">I", data, at)[0]):
            file_id, sector = struct.unpack_from(">2I", data, at + 8 + 8 * k)
            table.setdefault(file_id, first + sector * SECTOR)
    files = {}
    for file_id, position in sorted(table.items()):
        at = entry_data + struct.unpack_from(">I", data, entries + 4 * (file_id + 1))[0]
        entry = struct.unpack_from(">7I", data, at)
        name = data[names + entry[1]:data.index(b"\0", names + entry[1])].decode("ascii").lstrip("/")
        files[file_id] = (name, position, entry[6])
    return files


def constants(files):
    """{id: name for the code}: without the extension, except when two files would have the same name"""
    def clean(name):
        return "FILE_" + re.sub(r"\W", "_", name, flags=re.ASCII)

    names = {i: Path(x[0]).name for i, x in files.items()}
    short = {i: clean(Path(name).stem) for i, name in names.items()}
    uses = Counter(short.values())
    result = {i: short[i] if uses[short[i]] == 1 else clean(name) for i, name in names.items()}
    if len(set(result.values())) != len(result):
        sys.exit("two files have the same name")
    return result


def write_header(files):
    lines = [
        "/* The files of the disc, by the number the code uses to ask for them (FileLoader_Request, FileData_GetAddress).",
        "   The names are the ones of the table of project.bin. Written by tools/disc_files.py --header. */",
        "#ifndef ENGINE_FILE_FILES_H",
        "#define ENGINE_FILE_FILES_H",
        "",
    ]
    lines += [f"#define {name} 0x{i:X}" for i, name in constants(files).items()]
    lines += ["", "#endif", ""]
    HEADER.write_bytes("\n".join(lines).encode("ascii"))
    print(f"{len(files)} files in {HEADER.name}")


def main():
    args = sys.argv[1:]
    if not args or args[0].startswith("-"):
        sys.exit(__doc__)
    with open(args[0], "rb") as f:
        files = read_table(f)
        if args[1:] == ["--header"]:
            write_header(files)
            return
        wanted = args[2:]
        if wanted:
            ids = {int(w, 0) for w in wanted if w[0].isdigit()}
            words = [w.lower() for w in wanted if not w[0].isdigit()]
            files = {i: x for i, x in files.items() if i in ids or any(w in x[0].lower() for w in words)}
        if len(args) == 1:
            for file_id, (name, _, size) in files.items():
                print(f"{file_id:#06x} {size:10} {name}")
            return
        out = Path(args[1])
        out.mkdir(parents=True, exist_ok=True)
        for name, position, size in files.values():
            f.seek(position)
            (out / Path(name).name).write_bytes(f.read(size))
        print(f"{len(files)} files in {out}")


if __name__ == "__main__":
    main()
