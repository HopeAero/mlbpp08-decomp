#!/usr/bin/env python3
"""List the pictures of the screens, or save them as PNG, from your own copy of the game (docs/formats.md, Screens).

    python tools/disc_pictures.py PROJECT.BIN 0xD6                  # what a file has: reference, kind, name, place and size
    python tools/disc_pictures.py PROJECT.BIN shop OUT              # saves the pictures of the files with "shop" in their name
    python tools/disc_pictures.py PROJECT.BIN 0xD6 OUT plate_03     # only the ones with "plate_03" in their own name

A group is saved as the game puts it together. The reference is the number that the code gives to Picture_Load.
"""
import re
import struct
import sys
import zlib
from pathlib import Path

from disc_files import read_table

REF = 0x40000000
# the codes of a file and the numbers of GX that they become (FileData_LoadTexture); the screens have the numbers
CODES = {0x82000000: 9, 0x84002000: 8, 0x81006000: 6}


class Pack:
    def __init__(self, data):
        self.data = data
        self.cache = {}

    def u32(self, at):
        return struct.unpack_from(">I", self.data, at)[0]

    def ref(self, at):
        """the position that a reference goes to; None if there is nothing"""
        value = self.u32(at)
        return value - REF if REF <= value < REF + len(self.data) else None

    def name(self, at):
        at = self.ref(at + 8)
        return "" if at is None else self.data[at:self.data.index(b"\0", at)].decode("latin-1")

    def list(self, at):
        """PictureList: how many, and where"""
        at = self.ref(at)
        if at is None:
            return []
        items = self.ref(at + 4)
        return [self.ref(items + 4 * i) for i in range(self.u32(at))]

    def find(self, magic):
        for m in re.finditer(magic, self.data):
            if m.start() % 4 == 0 and len(self.data) >= m.start() + 24 and self.u32(m.start() + 4) in (0x18, 0x2C):
                yield m.start()

    def picture(self, at):
        """PictureData: its place, its scale, its flags and its parts"""
        x, y, scale_x, scale_y, flags, count = struct.unpack_from(">4h2H", self.data, at + 12)
        parts = self.ref(at + 24)
        rows = [struct.unpack_from(">I8h4B2B2x", self.data, parts + 28 * i) for i in range(count)]
        return x, y, scale_x, scale_y, flags, rows

    def group(self, at):
        pictures = self.ref(at + 16)
        every = [self.ref(pictures + 4 * i) for i in range(self.data[at + 12])]
        # a few groups have holes, or leftovers that are not pictures
        return [p for p in every if p is not None and self.data[p:p + 4] == b"SURF"]

    def palette(self, at, row=None):
        """the colours; with a row, only that one of a long palette, which has more colours than it says"""
        count, _, code, colors = struct.unpack_from(">2HII", self.data, at)
        colors -= REF
        if row is not None:
            colors += (row >> 4) * 0x200 + ((row & 15) * 0x20 if count == 16 else 0)
        if CODES.get(code, code) not in (2, 6):  # 2: the number of GX for an RGB5A3 palette
            raise ValueError(f"palette {code:#x}")
        result = []
        for v in struct.unpack_from(f">{count}H", self.data, colors):
            if v & 0x8000:
                result.append(tuple((v >> s & 31) * 255 // 31 for s in (10, 5, 0)) + (255,))
            else:
                result.append(tuple((v >> s & 15) * 17 for s in (8, 4, 0)) + ((v >> 12) * 255 // 7,))
        return result

    def indexes(self, at):
        """the pixels of a texture, in order: colours, or numbers of a palette; GX keeps them in blocks of 8 x 8 (C4) and 8 x 4 (C8)"""
        height, width, code, pixels = struct.unpack_from(">2HII", self.data, at)
        kind = CODES.get(code, code)
        if kind not in (6, 8, 9):
            raise ValueError(f"texture {code:#x}")
        if kind == 6:  # blocks of 4 x 4: 32 bytes of alpha and red, and 32 of green and blue
            line = (width + 3) // 4 * 4
            out = [(0, 0, 0, 0)] * (line * ((height + 3) // 4 * 4))
            raw = self.data[pixels - REF:][:4 * len(out)]
            for n in range(len(out)):
                block, k = divmod(n, 16)
                half = 64 * block + 2 * k
                row = block // (line // 4) * 4 + k // 4
                a, r, g, b = *raw[half:half + 2], *raw[half + 32:half + 34]
                out[row * line + block % (line // 4) * 4 + k % 4] = (r, g, b, a)
            return width, height, line, kind, out
        high = 8 if kind == 8 else 4
        line = (width + 7) // 8 * 8
        size = line * ((height + high - 1) // high * high)
        raw = self.data[pixels - REF:][:size // 2 if kind == 8 else size]
        if kind == 8:
            raw = bytes(n for b in raw for n in (b >> 4, b & 15))
        out = bytearray(size)
        for n in range(size // 8):
            block, row = divmod(n, high)
            across, down = block % (line // 8), block // (line // 8)
            start = (down * high + row) * line + across * 8
            out[start:start + 8] = raw[8 * n:8 * n + 8]
        return width, height, line, kind, out

    def draw(self, canvas, at, x0, y0):
        """Picture_Draw, without rotation"""
        x, y, scale_x, scale_y, flags, parts = self.picture(at)
        textures, palettes = self.list(at + 28), self.list(at + 32)
        for box, part in zip(self.box(at), parts):
            part_flags, _, _, _, _, u0, v0, u1, v1, r, g, b, a, texture, palette = part
            texture = textures[texture]
            if texture not in self.cache:
                self.cache[texture] = self.indexes(texture)
            width, height, line, kind, pixels = self.cache[texture]
            if kind == 6:
                colors = ()
            elif flags & 1:  # one long palette for all the parts
                colors = self.palette(palettes[0], palette)
            else:
                colors = self.palette(palettes[palette])
            left, top, right, bottom = box
            for j in range(bottom - top):
                v = (2 * j + 1) * (v1 - v0) // (2 * (bottom - top))
                v = v1 - 1 - v if part_flags & 2 else v0 + v
                for i in range(right - left):
                    u = (2 * i + 1) * (u1 - u0) // (2 * (right - left))
                    u = u1 - 1 - u if part_flags & 1 else u0 + u
                    if 0 <= u < width and 0 <= v < height:
                        color = pixels[v * line + u]
                        if kind != 6:
                            color = colors[color] if color < len(colors) else (0, 0, 0, 0)
                        canvas.blend(left + i - x0, top + j - y0, [c * m // 255 for c, m in zip(color, (r, g, b, a))])

    def box(self, at):
        """where each part goes: the place of the picture, and the part by the scale"""
        x, y, scale_x, scale_y, _, parts = self.picture(at)
        return [(x + round(p[1] * scale_x / 100), y + round(p[2] * scale_y / 100),
                 x + round(p[3] * scale_x / 100), y + round(p[4] * scale_y / 100)) for p in parts]


class Canvas:
    def __init__(self, width, height):
        self.width, self.height = width, height
        self.pixels = bytearray(4 * width * height)

    def blend(self, x, y, color):
        at = 4 * (y * self.width + x)
        over, under = color[3], self.pixels[at + 3]
        total = 255 * over + under * (255 - over)
        if total:
            for k in range(3):
                mixed = 255 * color[k] * over + self.pixels[at + k] * under * (255 - over)
                self.pixels[at + k] = mixed // total
            self.pixels[at + 3] = total // 255

    def save(self, path):
        def chunk(kind, data):
            return struct.pack(">I", len(data)) + kind + data + struct.pack(">I", zlib.crc32(kind + data))

        line = 4 * self.width
        raw = b"".join(b"\0" + self.pixels[i:i + line] for i in range(0, len(self.pixels), line))
        head = struct.pack(">2I5B", self.width, self.height, 8, 6, 0, 0, 0)
        path.write_bytes(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", head) + chunk(b"IDAT", zlib.compress(raw)) + chunk(b"IEND", b""))


def main():
    args = sys.argv[1:]
    if len(args) not in (2, 3, 4):
        sys.exit(__doc__)
    saved = failed = 0
    with open(args[0], "rb") as f:
        for file_id, (path, position, size) in read_table(f).items():
            if int(args[1], 0) != file_id if args[1][0].isdigit() else args[1].lower() not in path.lower():
                continue
            f.seek(position)
            pack = Pack(f.read(size))
            stem = Path(path).stem
            print(f"{file_id:#x} {path}")
            for at in pack.find(rb"SUR[FG]"):
                name = pack.name(at)
                if len(args) == 4 and args[3].lower() not in name.lower():
                    continue
                group = pack.data[at:at + 4] == b"SURG"
                pictures = pack.group(at) if group else [at]
                boxes = [b for p in pictures for b in pack.box(p)]
                left, top = (min(b[k] for b in boxes) for k in (0, 1)) if boxes else (0, 0)
                right, bottom = (max(b[k] for b in boxes) for k in (2, 3)) if boxes else (0, 0)
                kind = "group  " if group else "picture"
                print(f"  {at + REF:#x} {kind} {left:5},{top:<5} {right - left:4}x{bottom - top:<4} {name}")
                if len(args) > 2 and right > left and bottom > top:
                    canvas = Canvas(right - left, bottom - top)
                    try:
                        for p in pictures:
                            pack.draw(canvas, p, left, top)
                    except ValueError as error:
                        print(f"    not saved: {error}")
                        failed += 1
                        continue
                    folder = Path(args[2]) / stem
                    folder.mkdir(parents=True, exist_ok=True)
                    canvas.save(folder / f"{at:06x}_{re.sub(r'[^0-9A-Za-z_-]', '_', name)}.png")
                    saved += 1
    if len(args) > 2:
        print(f"{saved} pictures in {args[2]}" + (f", {failed} not saved" if failed else ""))


if __name__ == "__main__":
    main()
