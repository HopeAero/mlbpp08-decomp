#!/usr/bin/env python3
"""The events of Season and MLB Life: their names, their dialogues and their orders, from your own copy of the game (docs/formats.md, Events).

    python tools/disc_events.py PROJECT.BIN                     # number and name of every event
    python tools/disc_events.py PROJECT.BIN EV_HOBBY_DARTS      # everything that the events with this in their name do
    python tools/disc_events.py PROJECT.BIN --header            # writes the two headers with the names again
"""
import re
import struct
import sys
from pathlib import Path

from disc_files import read_table
from game_text import decode

REF = 0x40000000
ROOT = Path(__file__).resolve().parent.parent / "include/game"
HEADERS = {"season": ROOT / "season/season_event_ids.h", "life": ROOT / "life/life_event_ids.h"}
FILES = ["season_event", "mylife_event1", "mylife_event2", "mylife_event3", "mylife_event4", "mylife_event5", "mylife_event6"]
# gScriptCommands in src/game/season/draft_prospects_3.c: name and how many numbers follow it
COMMANDS = [
    ("ShowSpeaker", 2), ("1", 1), ("2", 2), ("SetSpeaker", 2), ("4", 1), ("LoadPlace", 1), ("6", 2), ("7", 1), ("8", 0), ("9", 0),
    ("PlaySound", 1), ("PlayMusic", 1), ("PushInsert", 1), ("CloseInsert", 0), ("14", 2), ("15", 1), ("16", 1), ("17", 2), ("18", 2),
    ("ShowNewLine", 2), ("ShowLine", 2), ("FadeOut", 2), ("FadeIn", 2), ("Wait", 1), ("WaitAccept", 0), ("WaitChoice", 0), ("WaitInsert", 0),
    ("Yield", 0), ("28", 0), ("End", 0), ("If", 3), ("EndIf", 0), ("EndCase", 0), ("Jump", 1), ("BeginChoice", 0), ("EndChoice", 0),
    ("AddChoice", 1), ("CallMessage", 1), ("RollRandom", 1), ("EndRandom", 0), ("RandomCase", 1), ("EndRandomCase", 0), ("LeaveScreen", 1),
    ("43", 1), ("StartCall", 1)]
TESTS = {0x2E: "==", 0x2F: "!=", 0x30: ">", 0x31: "<", 0x32: ">=", 0x33: "<="}
END, IF, END_IF, END_CASE = 29, 30, 31, 32


class Events:
    """a file of events: a table of scripts, and another with the texts, the titles and the names, one after another"""

    def __init__(self, data):
        self.data = data
        words = struct.unpack(f">{len(data) // 4}I", data[:len(data) // 4 * 4])
        runs, start = [], None
        for i, w in enumerate(words + (0,)):
            inside = REF < w < REF + len(data)
            if inside and start is None:
                start = i
            elif not inside and start is not None:
                runs.append([x - REF for x in words[start:i]])
                start = None
        self.scripts, texts = sorted(runs, key=len)[-2:]
        count = len(self.scripts)
        self.names = [self.ascii(at).split("::")[1] for at in texts[-count:]]
        self.texts = texts[:-2 * count]
        self.starts = sorted(self.scripts) + [len(data)]

    def ascii(self, at):
        return self.data[at:self.data.index(b"\0", at)].decode("ascii")

    def text(self, number):
        at = self.texts[number]
        return decode(struct.unpack_from(f">{min(400, (len(self.data) - at) // 2)}H", self.data, at))

    def commands(self, number):
        """the orders of a script: (place, order, its numbers)"""
        at = self.scripts[number]
        end = self.starts[self.starts.index(at) + 1]
        words = struct.unpack_from(f">{(end - at) // 4}I", self.data, at)
        i = 0
        while i < len(words) and (words[i] < len(COMMANDS) or words[i] in TESTS):
            place, order = i, words[i]
            if order in TESTS:  # 6 events leave the last case with a jump, and the next one starts here
                yield place, END_CASE, words[i:i + 1]
                i += 1
                continue
            count = COMMANDS[order][1]
            if order == END_CASE and i + 1 < len(words) and words[i + 1] in TESTS:
                count = 1  # the test of the next case
            yield place, order, words[i + 1:i + 1 + count]
            i += 1 + count


def show(events, number):
    print(f"{number:#x} {events.names[number]}")
    for place, order, values in events.commands(number):
        line = f"  {place:4} {COMMANDS[order][0]}"
        if order == IF:
            line += f" value {values[0]} with {values[1]}: {TESTS.get(values[2], values[2])}"
        elif order == END_CASE and values:
            line += f", {TESTS[values[0]]}"
        elif values:
            line += " " + ", ".join(map(str, values))
        if COMMANDS[order][0] in ("ShowLine", "ShowNewLine", "AddChoice") and values[-1] < len(events.texts):
            line += f"  {events.text(values[-1])!r}"
        print(line)


def write_headers(files):
    for kind, path in HEADERS.items():
        guard = f"GAME_{kind.upper()}_{kind.upper()}_EVENT_IDS_H"
        lines = ["/* The events of the disc, with the names that the studio gave them. Written by tools/disc_events.py --header. */",
                 f"#ifndef {guard}", f"#define {guard}"]
        for name, events in files.items():
            if name.startswith("season") == (kind == "season"):
                lines += ["", f"/* {name}.pack */"] + [f"#define {x} {i:#x}" for i, x in enumerate(events.names)]
        path.write_bytes("\n".join(lines + ["", "#endif", ""]).encode("ascii"))
        print(path.name)


def main():
    args = sys.argv[1:]
    if not args or args[0].startswith("-"):
        sys.exit(__doc__)
    files = {}
    with open(args[0], "rb") as f:
        for path, position, size in read_table(f).values():
            if Path(path).stem in FILES:
                f.seek(position)
                files[Path(path).stem] = Events(f.read(size))
    files = {name: files[name] for name in FILES}
    if args[1:] == ["--header"]:
        write_headers(files)
        return
    for name, events in files.items():
        for number, event in enumerate(events.names):
            if len(args) == 1:
                print(f"{name} {number:#x} {event}")
            elif any(x.lower() in event.lower() for x in args[1:]):
                show(events, number)


if __name__ == "__main__":
    main()
