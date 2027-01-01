#!/usr/bin/env python3
"""List the music or the voices of a file of the folder sound, or save them as WAV, from your own copy of the game (docs/formats.md, Sound).

    python tools/disc_sound.py strbgm.bin                # number in the code, kHz, seconds and loop of each one
    python tools/disc_sound.py voice0.bin OUT 0x4010     # saves the ones with these numbers
"""
import struct
import sys
import wave
from pathlib import Path

SECTOR = 0x800
# the first number of each bank in the code (KssPhrase_GetBank); the music has its own
VOICES = [0x4000, 0x4800, 0x5000, 0x6000, 0x6800, 0x7800, 0x8800, 0xA800, 0xC800, 0xD000, 0xD800, 0xE800, 0xF000,
          0x10000, 0x11000, 0x13000, 0x15000, 0x16000]
MUSIC = 0x3C00


def read_places(f):
    """the sector of each phrase: SoundBankHeader and its table"""
    head = f.read(SECTOR)
    magic, sector, count = struct.unpack_from(">3I", head)
    if magic != 0x5A8AAB:
        sys.exit("this is not a file of music or voices")
    # the table has only 16 bits: from each of these phrases on, the sector has one more 0x10000
    more = [x & 0xFFFFFF for x in struct.unpack_from("<32I", head, 0x14)[1:] if x]
    f.seek(sector * SECTOR)
    low = struct.unpack(f">{count}H", f.read(2 * count))
    return [x + (sum(i >= first for first in more) << 16) for i, x in enumerate(low)]


def decode(data, coefs):
    """the ADPCM of the GameCube and the Wii: each 8 bytes have 14 samples"""
    out = []
    last = before = 0
    for at in range(0, len(data) - 7, 8):
        scale = 1 << (data[at] & 15)
        k = 2 * (data[at] >> 4 & 7)
        for byte in data[at + 1:at + 8]:
            for n in (byte >> 4, byte & 15):
                value = ((n - 16 if n > 7 else n) * scale * 2048 + 1024 + coefs[k] * last + coefs[k + 1] * before) >> 11
                last, before = max(-32768, min(32767, value)), last
                out.append(last)
    return out


def main():
    args = sys.argv[1:]
    if not args or args[0].startswith("-") or len(args) == 2:
        sys.exit(__doc__)
    path = Path(args[0])
    music = not path.stem.startswith("voice")
    base = MUSIC if music else VOICES[int(path.stem[5:])]
    wanted = {int(x, 0) for x in args[2:]}
    with open(path, "rb") as f:
        for number, sector in enumerate(read_places(f), base):
            if wanted and number not in wanted:
                continue
            f.seek(sector * SECTOR)
            head = f.read(SECTOR)
            if music:  # MusicHeader
                size, rate, _, _, loops, loop = struct.unpack_from(">6i", head)
            else:  # KssHeader
                size, _, rate = struct.unpack_from(">ihH", head)
                loops = loop = 0
            channels = 2 if music else 1
            seconds = size // channels // 8 * 14 / rate
            again = f"  loops from {loop // 2 // 8 * 14 / rate:.2f}" if loops else ""
            print(f"{number:#x} {rate:6} Hz {seconds:8.2f} s{again}")
            if not wanted:
                continue
            data = f.read(size)
            sides = []
            for c in range(channels):
                coefs = struct.unpack_from(">16h", head, 0x90 + 0x40 * c)
                part = b"".join(data[i:i + 0x100] for i in range(0x100 * c, size, 0x200)) if music else data
                sides.append(decode(part, coefs))
            samples = [x for frame in zip(*sides) for x in frame]
            Path(args[1]).mkdir(parents=True, exist_ok=True)
            with wave.open(str(Path(args[1]) / f"{path.stem}_{number:x}.wav"), "wb") as out:
                out.setnchannels(channels)
                out.setsampwidth(2)
                out.setframerate(rate)
                out.writeframes(struct.pack(f"<{len(samples)}h", *samples))


if __name__ == "__main__":
    main()
