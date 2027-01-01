# The saved games

[Español](es/partidas.md)

What the files of the save folder have, for whoever wants to read them or change them. Taken from the code of `src/game/save`; it has **not been tried yet with a real save**. Everything is big-endian.

| File | What it is | Size | Code |
| --- | --- | --- | --- |
| `pm3usma.dat` | the main one: teams, players, options, records | `0xD0000` | `MainSaveBlock_*` |
| `pm3usse0.dat`, `1`, `2` | Season mode, one for each place | `0x11C000` | `SeasonSaveLayout_*` |
| `pm3usmy0.dat`, `1`, `2` | MLB Life mode | `0xF4000` | `LifeSaveLayout_*` |
| `pawameja03us` | a player or a profile, in the memory of a Wii Remote | small | `RemoteSaveLayout_*` |

## Header

The first `0x88` bytes (`FileSaveBlock_FillHeader`):

| Place | What it is |
| --- | --- |
| `0x00` | `PAWAMAJOR3`, and zeros up to `0x40` |
| `0x40` | version: `0x08051001` |
| `0x44` | space that the file needs: `0xD4000`, `0x120000` or `0xF8000` |
| `0x48` | 16 check numbers, one for each part; 0 if the part is not there |

If the name, the version or the space are not these ones, the game takes the file as broken.

The check number of a part is the sum of its bytes, and then each of the 4 bytes of the sum changes some bits of place: 7 with 0, 3 with 2, 6 with 4, and 5 with 1 (`SaveBlock_CalcChecksum`). Whoever changes a part has to write its number again.

## Parts of the main file

`lbl_1_rodata_3A48` in [`save_blocks.c`](../src/game/save/save_blocks.c). `BootScene_Update` shares them out when the game starts. A part that is all zeros has never been saved.

| Part | Place | Size | What it has | Read by |
| --- | --- | --- | --- | --- |
| 0 | `0x88` | `0x21828` | League mode | `league_team_entry_menu_6.c` |
| 1 | `0x218B0` | `0x16A` | what the shop has sold, and the cards: 2 bits for each one | `Save_UnpackUnlockedExtras`, `CardCollection_Unpack` |
| 2 | `0x21A1A` | `0x36B00` | Arrange: 32 teams of 7,000 bytes, with 40 players each | `Arrange_UnpackTeams` |
| 3 | `0x5851A` | 4 | rules | `rules_menu.c` |
| 4 | `0x5851E` | `0x38` | fielding formations | `Defense_RestoreFormations` |
| 5 | `0x58556` | 13 | sound | `SoundOptions_Load` |
| 6 | `0x58563` | 4 | style of the screen | `DisplayStyle_Restore` |
| 7 | `0x58567` | `0x149A` | home run derby: records and options | `HomeRunSave_Unpack` |
| 8 | `0x59A01` | `0x2D68` | Success mode | `SuccessSavePort_StartQuietRead` |
| 9 | `0x5C769` | 40,000 | created players: 200 places of 200 bytes | `SavedPlayers_UnpackAllToMatch` |
| 10 | `0x663A9` | `0x36` | practice | `PracticeOptions_Unpack` |
| 11 | `0x663DF` | `0x50` | options of the exhibition games | `SaveScreen_UnpackMatchOptions` |
| 12 | `0x6642F` | `0x426C` | 5 profiles | `ProfileSaveJob_UnpackAll` |
| 13 | `0x6A69B` | `0x44000` | `gGameData`: a whole copy, with the changes to the rosters | `GameData_Restore` |
| 14 | `0xAE69B` | `0x1DAA8` | the players whose career has ended in MLB Life | `PastSavePort_StartRead` |

The files of the two modes have one part, from `0x88`: `0x119888` bytes in Season and `0xF2264` in MLB Life. Its first `0x60` or `0xBC` bytes are the summary that the list of saves shows.

## Numbers of a few bits

Many parts are packed: each number takes only the bits it needs, from the lowest to the highest, with nothing between one and the next (`Save_PackFields`, `Save_UnpackFields`). A list of `u8` says how many bits each one has, and ends in `0xFF`.

## A player

232 numbers in 157 bytes; the rest of the 200 is zero. The list of bits is `lbl_1_rodata_4560`, and `Player_ReadCodeWithStats` in [`player_code.c`](../src/game/roster/player_code.c) says what each number is. The teams of Arrange have the same, one after another.

| Numbers | Bits | What they are |
| --- | --- | --- |
| `0x00` to `0x4B` | 5 and 8, in turns | letters: 10 of the name on the shirt, 14 of the surname, 14 of the name ([texts](formats.md#texts)) |
| `0x4C`, `0x4D` | 5, 8 | number of the player |
| `0x51` | 4 | where the player comes from: 1 to 9 |
| `0x53`, `0x54` | 4, 8 | uniform number |
| `0x57` to `0x5B` | | skin, bat, glove and two accessories |
| `0x5D` to `0x60` | 2 and 8, in turns | batting form, pitching form |
| `0x62` | 4 | position |
| `0x63` to `0x6E` | 3 | how good they are in each of the 9 positions, and in the 3 roles of a pitcher |
| `0x6F`, `0x70` | 2 | throwing hand, batting side |
| `0x71` to `0x77` | | trajectory, contact (less 1), power, run speed, arm strength, fielding, error resistance |
| `0x78` to `0x8B` | | special abilities |
| `0x8C` to `0x8E` | 8 | pitch speed in km/h (less 80), control, stamina |
| `0x91` to `0x93` | 7, 4, 5 | date of birth: year (less 1900), month, day |
| `0x95` | 7 | years as a professional |
| `0x96` to `0xAD` | 5 and 3, in turns | 12 pitches: type and level |
| `0xAE` to `0xBC` | | the pitch of their own: 9 letters of its name, and how it moves |
| `0xDB` to `0xE2` | 3 or 7, and 8 | home runs, batting average, runs batted in, earned run average |
| `0xE3` to `0xE6` | 8 | recorded name |

The game does not take a player with the month or the day at 0, with an origin that is not 1 to 9, or that `Password_IsPlayerInvalid` rejects.
