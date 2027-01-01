#!/usr/bin/env python3
"""The events of the Success mode, with their dialogues and their orders, from your own copy of the game (docs/formats.md, Events).

    python tools/success_events.py PROJECT.BIN                  # number and first line of every event
    python tools/success_events.py PROJECT.BIN 12 40            # everything that these events do
    python tools/success_events.py PROJECT.BIN "home run"       # the events that say this

The names of the functions and the variables are the ones of src/game/success/success_event.c.
"""
import re
import struct
import sys
from pathlib import Path

from disc_files import read_table
from game_text import decode

SOURCE = Path(__file__).resolve().parent.parent / "src/game/success/success_event.c"
# name of each order and what follows it: v a value, k a variable to change, n a number, f a function
ORDERS = {
    0xF000: ("NewLine", ""), 0xF001: ("WaitButton", ""), 0xF002: ("ClearText", ""), 0xF003: ("WaitButton", ""), 0xF004: ("WaitButton", ""),
    0xF015: ("PlayerName", ""), 0xF016: ("PitchName", ""), 0xF020: ("Wait", "v"), 0xF021: ("Hold", "v"), 0xF022: ("Random", "kv"),
    0xF023: ("SetFlag", "v"), 0xF024: ("IsFlagSet", "vk"), 0xF025: ("ClearFlag", "v"), 0xF026: ("GetDifficulty", "k"), 0xF027: ("Call", "f"),
    0xF028: ("CallForValue", "fk"), 0xF029: ("CallScreen", "f"), 0xF02A: ("GoOnLater", ""), 0xF02B: ("AddStatus", "vv"),
    0xF02C: ("GetStatus", "vk"), 0xF02D: ("ChangeAbility", "vv"), 0xF02E: ("GetAbility", "vk"), 0xF02F: ("AddItem", "vv"),
    0xF030: ("CountItem", "vk"), 0xF031: ("CanAddItem", "vk"), 0xF032: ("TellChanges", ""), 0xF033: ("Number", "v"),
    0xF034: ("NumberWithoutSign", "v"), 0xF035: ("Sound", "v"), 0xF036: ("SetStreaks", "v"), 0xF037: ("ClearStreaks", ""),
    0xF038: ("LogOnly", ""), 0xF039: ("LogOnly", ""), 0xF03A: ("Banner", "v"), 0xF040: ("Rumble", "v"),
    0xF100: ("LoadSpeaker", ""), 0xF101: ("RemoveSpeaker", ""), 0xF102: ("ClearStage", ""), 0xF103: ("SpeakerToFront", ""),
    0xF104: ("BringSpeaker", "v"), 0xF105: ("BringSpeaker", "v"), 0xF106: ("TakeSpeaker", "v"), 0xF107: ("TakeSpeaker", "v"),
    0xF108: ("AddSpeaker", "v"), 0xF109: ("AddAllSpeakers", ""), 0xF10A: ("MoveSpeaker", "v"), 0xF10B: ("SpeakerSpeed", "v"),
    0xFFE0: ("ClearChoices", ""), 0xFFE2: ("Choose", "v"), 0xFFE3: ("Choose", "v"), 0xFFE4: ("ChooseForValue", "vk"),
    0xFFE5: ("ChooseForValue", "vk"), 0xFFE6: ("IfChosen", "nn"), 0xFFE7: ("GoToEvent", "n"), 0xFFE8: ("CallEvent", "n"),
    0xFFE9: ("RunEvent", "n"), 0xFFEA: ("Stop", ""), 0xFFEB: ("Set", "kv"), 0xFFEC: ("AddOne", "k"), 0xFFF0: ("TakeOne", "k"),
    0xFFFF: ("End", ""),
}
for i, name in enumerate(["Add", "Subtract", "Multiply", "Divide", "Remainder", "And", "Or", "Xor"]):
    first = (0xFFED, 0xFFEF) if i == 0 else (0xFFF1 + 2 * (i - 1), 0xFFF2 + 2 * (i - 1))
    ORDERS[first[0]] = (name, "kv")
    ORDERS[first[1]] = (name, "kvv")
# the ones that have a number of block in their low 5 bits
BLOCKS = {0xFE00: ("If", "vtv"), 0xFE20: ("EndIf", ""), 0xFE40: ("Else", ""), 0xFE60: ("Switch", "v"), 0xFE80: ("Case", "n"), 0xFEA0: ("Default", ""),
          0xFEC0: ("BreakSwitch", ""), 0xFEE0: ("EndSwitch", ""), 0xFF00: ("While", "vtv"), 0xFF20: ("BreakWhile", ""), 0xFF40: ("EndWhile", "")}
RANGES = [(0xF005, 0xF00E, "Colour"), (0xF00F, 0xF014, "Box"), (0xF03B, 0xF03F, "Banner"), (0xF10C, 0xF112, "Mark"), (0xF120, 0xF147, "Expression"),
          (0xF200, 0xF240, "Speaker"), (0xF241, 0xF244, "StandIn"), (0xF250, 0xF255, "StandInLook"), (0xF300, 0xF333, "Background")]
TESTS = ["==", "!=", ">", ">=", "<", "<=", "&"]
CHOICE, END = 0xFFE1, 0xFFFF


def read_source():
    """the places of the events, and the variables and the functions that they use"""
    source = SOURCE.read_text(encoding="latin-1")
    table = re.search(r"gSuccessEventScripts\[\d+\] = \{(.*?)\};", source, re.S)[1]
    places = [int(x, 16) for x in re.findall(r"0x[0-9a-fA-F]+", table)]
    table = re.search(r"gSuccessScriptVariables\[\d+\] = \{(.*?)\n\};", source, re.S)[1]
    words = [re.sub(r"\(void \*\)|[()&]", "", x).strip() for x in table.split(",") if x.strip()]
    return places, words[::2]


class Reader:
    def __init__(self, data, at, names):
        self.data, self.at, self.names = data, at, names

    def next(self):
        value = struct.unpack_from(">H", self.data, self.at)[0]
        self.at += 2
        return value

    def variable(self, n):
        if n >= 0x8000:
            return f"local{(n >> 8) - 0x80}_{n & 0xFF}"
        return self.names[n].replace("lbl_1_bss_BA58 + ", "success+") if n < len(self.names) else f"?{n:#x}"

    def value(self):
        n = self.next()
        if n == 0xFFFD:
            return str(struct.unpack(">h", struct.pack(">H", self.next()))[0])
        if n == 0xFFFE:
            return str(self.next() + (self.next() << 16))
        return self.variable(n)

    def orders(self):
        """(name, what follows it) for each order; the letters that go together are one Text"""
        text = []
        while True:
            n = self.next()
            if n < 0xF000 or n == 0xFFDF:
                text.append(0 if n == 0xFFDF else n)
                continue
            if text:
                yield "Text", [repr(decode(text))]
                text = []
            if n == CHOICE:
                while (n := self.next()) not in (CHOICE, END):
                    text.append(n)
                yield "Choice", [repr(decode(text))]
                text = []
                if n == END:
                    self.at -= 2
                continue
            block = BLOCKS.get(n & 0xFFE0) if 0xFE00 <= n < 0xFF60 else None
            name, kinds = ORDERS.get(n) or block or ("", "")
            values = [str(n & 31)] if block else []
            if not name:
                name = next((x for a, b, x in RANGES if a <= n <= b), f"?{n:#x}")
                values = [hex(n)]
            for kind in kinds:
                if kind == "v":
                    values.append(self.value())
                elif kind in "kf":
                    values.append(self.variable(self.next()))
                else:
                    m = self.next()
                    values.append(TESTS[m] if kind == "t" and m < len(TESTS) else str(m))
            yield name, values
            if n == END:
                return


def main():
    args = sys.argv[1:]
    if not args or args[0].startswith("-"):
        sys.exit(__doc__)
    places, names = read_source()
    with open(args[0], "rb") as f:
        position, size = next((p, s) for path, p, s in read_table(f).values() if "ScsEventData" in path)
        f.seek(position)
        data = f.read(size)
    numbers = {int(x) for x in args[1:] if x.isdigit()}
    words = [x.lower() for x in args[1:] if not x.isdigit()]
    for number, place in enumerate(places, 1):
        orders = list(Reader(data, place & 0xFFFFFFF, names).orders())
        texts = [v[0] for name, v in orders if name in ("Text", "Choice")]
        if len(args) == 1:
            print(number, texts[0] if texts else "")
        elif number in numbers or any(w in t.lower() for w in words for t in texts):
            print(f"event {number}")
            for name, values in orders:
                print(f"  {name} {' '.join(values)}".rstrip())


if __name__ == "__main__":
    main()
