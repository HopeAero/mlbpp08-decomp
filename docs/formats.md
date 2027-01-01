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

## Stadiums

Each stadium has two files: `stadium_nyy.pack`, with the textures and the models, and `stadium_nyytbl.pack`, which says where each thing goes. `gStadiumFiles` has the numbers of both and the reference of `StadiumData` in the second one. [`stadium.c`](../src/game/stadium/stadium.c) builds them (`Stadium_BuildPieces`), and a few have a file of their own for what only they have, such as the fountains.

The 40 stadiums have 2,925 pieces. The names of the models say how each one is drawn, and the flags say the same:

| Flag | In the name | Meaning |
| --- | --- | --- |
| `0x1` | | drawn on top of something at the same depth |
| `0x2` | | does not write its depth |
| `0x4` | `ALP` | transparent |
| `0x8` | `ADD` | adds its light to what is behind |
| `0x10` | `BCL` | only its front is drawn |
| `0x20` | `LOF` | without lights |
| `0x40` | `ANT` | soft edges |
| `0x400` | | goes before all the others: ground, grass, lines |
| `0x800` | `MIP` | its texture is sharper than its distance asks: grass, lines |
| `0x2000` | `EVC` | takes the colour of the sky: the outside |
| `0x4000` | `_F` | in front of the camera in some views, and hidden in them |
| `0x8000` | `NOUPCAM` | hidden in the at-bat, where the camera is near; seen in the plays |

| Kind | What it is | | Kind | What it is |
| --- | --- | --- | --- | --- |
| 0 | the rest | | 10 | glow around the lights |
| 1 | scoreboard | | 17 | fence |
| 2 | video board | | 18 | net behind home |
| 3 | mark on the ground | | 19, 20 | seats |
| 4 | mound | | 21, 22, 23 | crowd |
| 5 | flag | | 24 | fountain |
| 6 | shadow | | 25 | grass |
| 8 | light on the ground | | 26 | lines |
| 9 | lights that are on | | | |

The ball and the players do not touch the models, but a mesh of triangles (`StadiumFaces`, 1,700 in each stadium more or less), which [`stadium_mesh.c`](../src/game/stadium/stadium_mesh.c) uses. Home is at the origin, the field goes towards -z, and a metre of the game is 10.267 units. Each triangle has a surface, a number that says what it does:

| Surfaces | What they do |
| --- | --- |
| 0, 1, 2 | tall walls that are not seen: over the foul stands, over the fence (home run), and out of the stadium |
| 4 to 8, 12, 18 | the ground: the ball rolls and bounces on it (`groundMask`, which has 0 to 3 too) |
| 3, 9 to 11, 13 to 17 | the ball bounces off them (`ballSolidMask`) |
| 9, 10, 15 to 17 | they stop a player (`playerStopMask`) |
| 3, 9, 17 | they count for the height of the wall; 17 is the top of the fence |
| 14 | the foul poles |
| 22 | tells that the ball hit the left wall of Fenway Park; [the code asks for it in another stadium](stadiums.md#the-left-wall-of-fenway) |

## Texts

The game does not use ASCII. Each letter is a `u16`: its place in the Japanese table JIS X 0208, `(row - 1) * 94 + (column - 1)`. For the latin letters that is ASCII + 0x9B. The kanji begin at 0x2C2, and there the number is 704 less than in the table: the game leaves out its empty rows. All of them are still in the font, although only a few hidden texts use them ([curiosities](curiosities.md)).

| Number | Letter | | Number | Letter |
| --- | --- | --- | --- | --- |
| 0 | space | | `0xCB` to `0xD4` | 0 to 9 |
| `3`, `4` | comma, full stop | | `0xDC` to `0xF5` | A to Z |
| `0xA`, `0x26`, `0x1D` | `"` `'` `-` | | `0xFC` to `0x115` | a to z |
| `0x1FFE` | new line | | `0x11A`, `0x178` | the first hiragana and katakana |
| `0xFFFF` | end | | | |

The 13 low bits are the letter; `0x2000` and above say how to draw it. Most menus are pictures, and the other texts are in the code, as lists of numbers. To read or write them:

```
python tools/game_text.py src/game/menu
python tools/game_text.py "Home Run"
```

The first one finds about a thousand texts in the whole of `src`; it looks only for latin letters. In the code, each text has what it says next to its numbers.

The `.dat` files are **little-endian**, not as the others. All start with `DatHeader`: three letters, a version and how many there are. A text there is an `s32` with its number of letters and then the letters, with one more if the number is odd.

| File | Letters | What each one has |
| --- | --- | --- |
| `env_playercard_data*` | `PCD` | the data of a player card, and 5 texts: name and surname, the same in katakana, and the nickname, if there is one (`CardAlbumMenu_Build`) |
| `env_playercard_comment*` | `PCD` | `u16` player, `u16`, and the text of the card: 543 in all |
| `env_player_card_team_comment_ee` | `TCD` | `u32` team and its text (`CardTeamMenu_LoadComment`) |
| `env_player_card_team_data` | `TCD` | 8 bytes: team, wins, losses, and five more (`CardTeamMenu_ReadTeamData`) |
| `ShopItem_EE` | `SID` | 24 bytes: number, group, what it is, price, and more (`ShopItem_LoadTable`) |

### Orders inside a text

The dialogues have numbers from `0xD000` on that are not letters (`SeasonMessage_ReadCode`). `tools/game_text.py` shows them as `{2D}`:

| Number | What it does |
| --- | --- |
| `0xD000` | new line |
| `0xD001` to `0xD032` | the game writes something here: a name, a number of the message (`SeasonMessage_ReplaceCode`), or changes the colour: `2B` to `2D` begin one and `2A` ends it |
| `0xD037` to `0xD04C` | the picture of a button |
| `0xD04D` to `0xD066` | a word in singular or plural, as the number asks (`SeasonMessage_WriteWordForNumber`) |

## Events

What people say and do in Season and MLB Life is in scripts: `season_event.pack` and `mylife_event1.pack` to `mylife_event6.pack`, 2,711 in all. The disc keeps **the name that each one had in the code of the studio**, such as `EV_HOBBY_DARTS_GO_GOOD`. They are in [`season_event_ids.h`](../include/game/season/season_event_ids.h) and [`life_event_ids.h`](../include/game/life/life_event_ids.h), and our code uses them.

```
python tools/disc_events.py project.bin
python tools/disc_events.py project.bin EV_HOBBY_DARTS
```

The second one shows what the events do, with their texts:

```
0x4d SEV_TRADE_FAIL
     3 ShowSpeaker 5, 4
     6 ShowNewLine 5, 268  'The trade you requested with\nthe {17}\nhas been {2B}declined{2A}.'
     9 WaitAccept
```

Each file has a table with a reference to each script, and another with the texts, the titles and the names, one after another. A script is a list of `u32`: an order, and the numbers it takes. `gScriptCommands` has the 45 orders, in [`script_commands.c`](../src/game/season/script_commands.c), and `Script_StepRun` runs them:

| Order | Numbers | What it does |
| --- | --- | --- |
| 19, 20 | who, text | shows a line; 19 in a clean window |
| 24 | | waits for the button |
| 29 | | ends |
| 30, 32, 31 | value, number to compare, test | if: each case begins with a test (`0x2E` equal, `0x2F` not equal, `0x30` greater, `0x31` less, `0x32`, `0x33`) and ends with 32; 31 closes it |
| 33 | place | goes on from there |
| 34, 36, 35 | text | a question, each answer, and its end |
| 37 | event | plays another event of the same file, and comes back |
| 38, 40, 41, 39 | how many | by chance: one of the cases |

### The Success mode

Its 971 events are in `ScsEventData.pack`, without names, and they are another language. `gSuccessEventScripts` says where each one begins, and `Success_RunEventScript` in [`success_event.c`](../src/game/success/success_event.c) runs them.

```
python tools/success_events.py project.bin
python tools/success_events.py project.bin 40 "tropical steak"
```

An event is a list of `u16`. Below `0xF000` they are letters that the person says, and from there on, orders:

| Numbers | What they do |
| --- | --- |
| `0xF000` to `0xF016` | new line, wait for the button, colour, kind of box, name of the player |
| `0xF020` to `0xF040` | flags, chance, abilities, things, sound, and calls to functions of the game |
| `0xF100` to `0xF333` | who is there, where, with which face, and the background |
| `0xFE00` to `0xFF5F` | if, switch and while; the low 5 bits say which block it is |
| `0xFFE0` to `0xFFE5` | questions; the text of an answer goes between two `0xFFE1` |
| `0xFFE7` to `0xFFEA` | go to another event, call it, or stop |
| `0xFFEB` to `0xFFFE` | sums and other operations with variables |
| `0xFFFF` | end |

A value is `0xFFFD` and a number, `0xFFFE` and two halves (the low one first), from `0x8000` a variable of the event, or less, a variable of the game: the place in `gSuccessScriptVariables`, which also has the functions.

## Sound

Everything is in the ADPCM of the console (`AdpcmInfo`): 14 samples in 8 bytes. To list it or save it as WAV:

```
python tools/disc_sound.py sound/strbgm.bin
python tools/disc_sound.py sound/voice0.bin OUT 0x4020
```

`strbgm.bin` is the music and `voice0.bin` to `voice17.bin` the voices: 470 pieces and 48,443 phrases. They start with `SoundBankHeader`, and it says where the table is: the sector of each phrase. A phrase is one sector with its header and then the sound.

| | Music | Voices |
| --- | --- | --- |
| Number in the code | from `0x3C00` | a range for each file: `KssPhrase_GetBank` |
| Header | `MusicHeader` | `KssHeader`, and an `AdpcmInfo` at 0x80 |
| Channels | 2, in turns of 0x100 bytes | 1 |
| Loop | `loopStart`: when it ends, it goes back there | no |
| Read by | [`phrase_stream.c`](../src/engine/sound/phrase_stream.c) | [`kss_stream.c`](../src/engine/sound/kss_stream.c) |

Some music starts with a little silence, so that the loop falls at the start of a turn.

The sound effects are in three files, which [`sound_load.c`](../src/engine/sound/sound_load.c) reads:

| File | What it has |
| --- | --- |
| `SeData.bin` | the effects: 48 short sequences, and how to play each one |
| `TrSeData.bin` | 1,102 more, in 5 banks |
| `WaveData.bin` | the sounds that they use, in 6 banks (`WaveHeader`) |

A sequence is a list of notes and commands, as in an old music player: `SoundSeq_RunCommand` and the functions `SoundSeq_Cmd...` in [`sound_sequence.c`](../src/engine/sound/sound_sequence.c) are the whole language.

## The other pages

- [The match](match.md): how it is played, with its formulas and what to change.
- [Cameras](cameras.md): the views of the match and the paths of the scenes.
- [Stadiums](stadiums.md): what each one has and does.
- [Season mode](season.md): calendar, trades, contracts, growth and simulated matches.
- [MLB Life mode](life.md): days, practice, growth, trust, contracts, family and retirement.
- [Saved games](saves.md).
