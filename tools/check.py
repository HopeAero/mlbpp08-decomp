#!/usr/bin/env python3
"""Build, and check that every function that matched the original still does. Run it before pushing.

    python tools/check.py             # builds and compares
    python tools/check.py --update    # the same, and writes the list again (after matching more functions)
    python tools/check.py --no-build  # only reads the report of the last build

config/RL8E54/unmatched.txt lists the few functions that do not match yet; all the others must be at 100 %. Functions are
told apart by their address, so renaming them does not matter.
"""
import json
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
LIST = ROOT / "config/RL8E54/unmatched.txt"
REPORT = ROOT / "build/RL8E54/report.json"


def main():
    if "--no-build" not in sys.argv:
        ninja = shutil.which("ninja")
        if not ninja:
            sys.exit("ninja is not in the PATH: pip install ninja")
        if subprocess.run([ninja], cwd=ROOT).returncode:
            sys.exit("IT DOES NOT BUILD, or main.dol / ovl_main.rel are no longer identical: see the errors above")
    now, total = {}, 0
    for unit in json.loads(REPORT.read_text(encoding="utf-8"))["units"]:
        for f in unit.get("functions", []):
            total += 1
            if f.get("fuzzy_match_percent", 0) != 100:
                key = unit["metadata"]["module_name"], int(f["metadata"]["virtual_address"])
                now[key] = f["name"], unit["name"], f.get("fuzzy_match_percent", 0)
    if "--update" in sys.argv:
        lines = [f"{m} 0x{a:08X} {now[m, a][0]}" for m, a in sorted(now)]
        LIST.write_text("".join(x + "\n" for x in lines), encoding="utf-8", newline="\n")
        print(f"{LIST.relative_to(ROOT).as_posix()}: {len(lines)} functions")
        return
    known = {(m, int(a, 16)) for m, a, _ in (s.split(" ", 2) for s in LIST.read_text(encoding="utf-8").splitlines() if s)}
    lost = [v for k, v in sorted(now.items()) if k not in known]
    print(f"{total - len(now)} of {total} functions match")
    if lost:
        print(f"{len(lost)} NO LONGER MATCH:")
        for name, unit, percent in lost[:40]:
            print(f"  {name} ({unit}): {percent:.2f} %")
        sys.exit(1)
    if known - set(now):
        print(f"{len(known - set(now))} more than before: python tools/check.py --update")
    print("nothing was lost")


if __name__ == "__main__":
    main()
