#!/usr/bin/env python3
"""Make the corrected CodeWarrior compilers this project needs (Wii/<version>p1) out of the stock ones.

    python tools/prepare_compilers.py [folder with the compilers, default build/compilers]

The compiler of the game folded `li rI, imm; psq_lx fN, rB, rI` into `psq_l fN, imm(rB)` when imm, read without sign,
was at most 0xfff. The versions that survive check -0x800..0x7ff instead. The change is two comparisons in
mwcceppc.exe; the bytes are checked before touching anything, and the stock compilers stay as they are.
"""
import shutil
import sys
from pathlib import Path

# version: file offset of `cmp eax, -0x800`; the other comparison follows 11 bytes later
SITES = {"1.1": 0x261AF3, "1.0": 0x2614B3, "1.0a": 0x25C463, "0x4201_127": 0x25C463, "1.0RC1": 0x25C283}
HUNKS = ((0, "3d00f8ffff", "3d00000000"), (11, "3dff070000", "3dff0f0000"))


def main():
    wii = Path(sys.argv[1] if len(sys.argv) > 1 else "build/compilers") / "Wii"
    if not wii.is_dir():
        sys.exit(f"{wii} does not exist: run `ninja build/compilers` first")
    for version, at in SITES.items():
        src, dst = wii / version, wii / f"{version}p1"
        if (dst / "mwcceppc.exe").exists():
            print(f"Wii/{version}p1: already there")
            continue
        data = bytearray((src / "mwcceppc.exe").read_bytes())
        for off, old, new in HUNKS:
            old, new, i = bytes.fromhex(old), bytes.fromhex(new), at + off
            if data[i:i + len(old)] != old:
                sys.exit(f"Wii/{version}: this is not the compiler that was expected; nothing was changed")
            data[i:i + len(new)] = new
        shutil.copytree(src, dst, dirs_exist_ok=True)
        (dst / "mwcceppc.exe").write_bytes(data)
        print(f"Wii/{version}p1: made")


if __name__ == "__main__":
    main()
