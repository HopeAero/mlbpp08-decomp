#!/usr/bin/env python3
"""List or take out the paths of the cameras, from your own copy of the game (docs/cameras.md).

    python tools/disc_cameras.py PROJECT.BIN            # every path: file, number, frames, first place and target
    python tools/disc_cameras.py PROJECT.BIN OUT        # a .csv for each path, with one line for each frame

In the .csv: place of the camera, where it looks (units of the game, 10.26739 in a metre) and how many degrees it sees from
top to bottom.
"""
import csv
import struct
import sys
from pathlib import Path

from disc_files import read_table

# file, where its CameraPathTable is (that number is only in the code), and who uses it
TABLES = [
    ("gamestartdemo", 0x32DE0, "before the match (match_intro_camera.c)"),
    ("gamesetdemo_hr", 0x2D99C, "end of the match with a home run (match_end_camera.c)"),
    ("gamesetdemo_df", 0x1C6B4, "end of the match in the field (match_end_camera.c)"),
    ("gamesetdemo_of", 0x1F64C, "end of the match at bat (match_end_camera.c)"),
    ("victorydemo", 0xE1AA0, "the champions (celebration.c)"),
    ("gameinjurydemo", 0x3374, "injury (injury_scene.c)"),
    ("demo_changepitcher", 0x12EA4, "change of pitcher (player_change_scene.c)"),
    ("demo_changebatter", 0x93D8, "change of batter (player_change_scene.c)"),
    ("demo_record", 0x9CA4, "a record is broken (record_scene.c)"),
    ("demo_change", 0x2604, "change of sides (side_change_camera.c)"),
    ("demo_oshidashi", 0x5F7C, "a run walked in (walked_in_run_scene.c)"),
    ("demo_myliferetire", 0x11324, "retirement in MLB Life (life_retirement_scene.c)"),
]
HOME_RUN = ("stadium_common", 0x294, 5, 15, "after a home run (play_camera.c)")  # without a table: the code has the two numbers
ZOOM = 0.75 * 0.42656 * 2  # from the number of the curve to degrees


def paths(data, at, count, step):
    for n in range(count):
        *curves, frames = struct.unpack_from(">7IH", data, at + 0x28 * n)
        fixed = data[at + 0x28 * n + 0x1E:at + 0x28 * n + 0x25]
        keys = []
        for place, one in zip(curves, fixed):
            # the last key is the one after the last whole step; the code never reads farther
            total = 1 if one else frames // step + 1
            keys.append(struct.unpack_from(f">{total}f", data, place & 0xFFFFFF))
        yield frames, keys


def value(keys, frames, step, frame):
    """readCurve of recorded_camera.c"""
    if len(keys) == 1 or frame == 0:
        return keys[0]
    key = frame // step
    if frame % step == 0:
        return keys[key]
    if frames % step and frames - frame < step:
        before = max(key - 1, 0)
        slope = keys[before + 1] - keys[before]
    else:
        slope = keys[key + 1] - keys[key]
    return keys[key] + slope / step * (frame % step)


def main():
    if len(sys.argv) not in (2, 3):
        sys.exit(__doc__)
    out = Path(sys.argv[2]) if len(sys.argv) == 3 else None
    if out:
        out.mkdir(parents=True, exist_ok=True)
    with open(sys.argv[1], "rb") as f:
        where = {Path(name).stem.lower(): (position, size) for name, position, size in read_table(f).values()
                 if name.lower().endswith(".pack")}

        def read(name):
            f.seek(where[name][0])
            return f.read(where[name][1])

        sets = []
        for name, at, what in TABLES:
            data = read(name)
            first, count, step = struct.unpack_from(">3I", data, at)
            sets.append((name, what, step, list(paths(data, first & 0xFFFFFF, count, step))))
        name, at, count, step, what = HOME_RUN
        sets.append((name, what, step, list(paths(read(name), at, count, step))))
    total = 0
    for name, what, step, found in sets:
        print(f"{name}.pack: {what}; a key every {step} frames")
        for n, (frames, keys) in enumerate(found):
            total += 1
            first = [k[0] for k in keys]
            print(f"  {n:2} {frames:4} frames  from ({first[0]:.0f}, {first[1]:.0f}, {first[2]:.0f})"
                  f" to ({first[3]:.0f}, {first[4]:.0f}, {first[5]:.0f})  {first[6] * ZOOM:.1f} degrees")
            if out:
                with open(out / f"{name}_{n:02}.csv", "w", newline="", encoding="ascii") as table:
                    rows = csv.writer(table)
                    rows.writerow(["frame", "x", "y", "z", "target_x", "target_y", "target_z", "degrees"])
                    for frame in range(frames):
                        row = [value(k, frames, step, frame) for k in keys]
                        rows.writerow([frame, *(f"{v:.4f}" for v in row[:6]), f"{row[6] * ZOOM:.3f}"])
    print(f"{total} paths")


if __name__ == "__main__":
    main()
