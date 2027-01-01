# The files of the disc

[Español](es/formatos.md)

How the game keeps its data, for whoever wants to read it, change it or draw it with another program. The structures are in [`file_format.h`](../include/engine/file/file_format.h), and each section says which code reads them. Everything is big-endian.

Checked against the whole disc (RL8E54): the 2,423 files, 3,249 models, 20,571 player animations and 31,816 pictures of the screens read with these rules.

| File | What it is |
| --- | --- |
| `project.bin` | almost everything: models, textures, screens, animations, texts |
| `ovl_main.rel`, `sys/main.dol` | the code of the game and of the engine |
| `sound/strbgm.bin`, `sound/voice*.bin` | music and voices (`kss_stream.c`, `phrase_stream.c`) |
| `sound/SeData.bin`, `TrSeData.bin`, `WaveData.bin` | sound effects (`sound_load.c`) |
| `movie/*.thp` | films, in Nintendo's THP format (`thp_player.c`) |

## `project.bin`

`Project_*` in [`shape.c`](../src/engine/model/shape.c). The first 0x3D800 bytes say what there is (`Project`, `ProjectEntry`, `ProjectPlaces`), and the files come after. The game asks for a file by its number (`FileLoader_Request(files, FILE_gamestartdemo)`), and the table also has its name: 0xB82 is `gamestartdemo.pack`. [`files.h`](../include/engine/file/files.h) has all the names; `python tools/disc_files.py project.bin --header` writes it again.

To list them or take them out of your own copy:

```
python tools/disc_files.py project.bin
python tools/disc_files.py project.bin OUT 0xB82 stadium_
```

Positions count in sectors of 0x800 bytes from the first file. The code can find a file that is in several places and read the closest copy (`Project_FindSector`), but this disc has no file twice.

## `.pack`

`PackFile_*` in [`texture_scroll.c`](../src/engine/gfx/texture_scroll.c). 2,356 of the files. They start with `PACKWII ` and have no list of contents: the code knows where each thing is. So a place in the data is always two numbers, file and reference, as in `FileData_GetAddress(0xBFF, 0x40000020)`.

| Reference | Meaning |
| --- | --- |
| `0x4.......` | that many bytes from the start of the file |
| `0x6.......` | an id, to look up in the list of names of the header; 19 files have one |
| 0 | nothing |

References are also the pointers inside the data. To add something to a pack, put it at the end and change the references that go to it. In `project.bin` the file then needs its new size and, if it no longer fits in its sectors, a new position, for example after the last file.

## Textures

`TextureData` and `PaletteData`; `FileData_LoadTexture` and `FileData_LoadPalette` in [`file_data.c`](../src/engine/file/file_data.c). The pixels are as the GPU reads them: in GX blocks, without compression of the game's own.

| Code | Format | | Code | Format |
| --- | --- | --- | --- | --- |
| `84000000`, `84001000` | I4 | | `80000000` | RGBA8 |
| `82001000`, `82002000` | I8 | | `84002000` | C4: 16 colours |
| `82003000` | IA4 | | `82000000` | C8: 256 colours |
| `81004000` | IA8 | | `81005000` | C14X2 |
| `81003000` | RGB565 | | `83000000` | CMPR |
| `81006000` | RGB5A3 | | | |

Nearly every texture of a model is C4 or C8 with an RGB5A3 palette. That is why one drawing serves for several uniforms: only the palette changes.

| | Codes |
| --- | --- |
| Palette | `81004000` IA8, `81003000` RGB565, `81006000` RGB5A3 |
| Wrap | `82000000` clamp, `80000000` repeat, `81000000` mirror |
| Filter | `81000000` near, `82000000` linear, `86000000` to `89000000` with mipmaps |

Mind the order in `TextureData`: height first, then width.

The textures of the screens do not use these codes: they have the numbers of GX directly (8 C4, 9 C8, 6 RGBA8). Their palettes have the codes, and a few the number 2 (RGB5A3).

## Screens

`PictureData`; `Picture_Load` and `Picture_Draw` in [`picture.c`](../src/engine/2d/picture.c). Nearly all of them have the name that the studio gave it, such as `pM2_SHOP_E_ko_newcaed`: a good way to know what a menu is. `_J_` and `_E_` are the Japanese and the English version.

To list the pictures of a file, or save them as PNG with their transparency:

```
python tools/disc_pictures.py project.bin 0xD6
python tools/disc_pictures.py project.bin shop OUT
```

| Starts with | What it is | On the disc | Read by |
| --- | --- | --- | --- |
| `SURF` | `PictureData`, a picture | 31,816 | `Picture_Load` |
| `SURG` | `PictureGroupData`, pictures that go together | 5,919 | `PictureGroup_Load` |
| `SURA` | `PictureAnimData`, a picture that changes | 34 | `PictureAnim_Load` |
| `SURP` | `PaletteAnimData`, a palette that changes | 3 | `PaletteAnim_Load` |

```
PictureData              place, scale in percent, flags
  PicturePart            a rectangle on the screen, a rectangle of the texture, and a colour that multiplies it
  PictureList            textures; each part says the number of its own
  PictureList            palettes, the same
```

- The screen is 512 x 448 units, from the top left corner, with y downwards.
- Each part goes at the place of the picture plus its own, which the scale multiplies. That is how a plate gets its middle: a narrow piece, stretched.
- With the flag 1 the picture has one long palette. Each part uses a piece: the high 4 bits of `palette` count rows of 256 colours and the low 4 bits rows of 16. `count` in the palette is the size of one row, not of all of it. Changing that number changes the colour of a button (`Picture_SetPaletteOffset`).
- In a group, the first picture goes at the back. Some groups are the pieces of one drawing, and others are versions of it, to show one at a time.
- An animation has keys: a picture, and the last frame that shows it.

Loose places are also in these files, as `s16` x, y (`Layout_LoadPoint`, `Layout_GetPlace`), and sometimes width and height (`Layout_GetArea`). They have no name or mark: only the code knows where they are.

To change a drawing, keep its size and its format and write the new pixels over the old ones. If it uses more colours, change its palette too, but look first at who else uses it: pictures share textures and palettes.

## Models

`ModelData` starts with `PJ7M` and has the name of the model. `FileData_LoadModel` reads it in [`model_node.c`](../src/engine/model/model_node.c).

```
ModelData
  ShapeData              textures, palettes and, if it has them, the bones
    GeometryData         materials, and how each one uses its texture
      MeshGroup
        MeshData         one material
          MeshPart       arrays and a GX display list
```

Every model of the disc has the same vertex format, 0x37, and its lists have only triangles (0x90) and strips (0x98). Each vertex takes 9 bytes:

| Byte | Data | Array |
| --- | --- | --- |
| 0 | matrix: slot x 3 | `matrixLists[matrixList]`: a count, and a bone number for each slot |
| 1-2 | position | 3 floats |
| 3-4 | normal | 3 floats |
| 5-6 | colour | RGBA, 4 bytes |
| 7-8 | texture coordinates | 2 floats |

Bones are a tree (`BoneLinks`): each one says how many numbers further on its first child and its next sibling are. The vertices that several bones pull use one more matrix, which `Skin_BlendMatrices` makes from `influences` with the weights in percent.

[The renderer](engine.md#the-renderer) explains how all this is drawn.

## Animations of the players

`ClipData`; `Anim_ReadPose` in [`anim.c`](../src/game/anim/anim.c). The person has 19 bones. The parent of each one:

| Bone | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Parent | - | 0 | 1 | 0 | 3 | 0 | 5 | 6 | 7 | 7 | 9 | 9 | 6 | 12 | 12 | 14 | 14 | 6 | 0 |

0 is the root, 1 to 4 the legs, 5 and 6 the trunk, 7 to 11 and 12 to 16 the arms. The legs (0 to 4) and the rest can play different animations at the same time.

Each bone has turn keys and place keys, not in every frame:

- `turnIndex` has 20 numbers: the keys of bone i go from `turnIndex[i]` to `turnIndex[i + 1]`.
- A bone whose bit is on in `fixedTurns` does not change: it has one key, or none (no turn).
- The others have in `turnFrames` a bit for each frame, in words of 32 from the lowest: where it is 1, there is a key.
- Places work in the same way. Each one is 3 `s16`, multiplied by `placeUnit`; without a key, the bone stays at its resting place.

A turn is 32 bits, from high to low: z (10), x (10), angle (10), sign of z, sign of x. `Anim_UnpackTurn`:

```
ax = x / 1023    az = z / 1023    ay = 1 - (ax + az)
if x + z > 1023:  ax = 1 - ax,  az = 1 - az
the signs go to ax and az; the axis is normalized
angle in radians = pi * angle / 1020
```

## Animations of things

`MotionData`; `Motion_CalcPose` in [`motion.c`](../src/engine/anim/motion.c). The engine's own, for the models that are not people. All the bones have a key at the same time (`keyTimes`). Places and scales are `s16` divided by their unit, and a turn is 32 bits: 2 for the size of the angle and 10 for each of x, y and z (`Motion_UnpackQuat`).

## What is not here yet

The sound banks, and the `.dat` texts (`PCD`, `TCD`, `SID`).
