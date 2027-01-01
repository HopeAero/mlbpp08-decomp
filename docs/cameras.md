# Cameras

[Español](es/camaras.md)

Where the picture of a match is taken from, and how to change it. There are three kinds of camera: fixed places for the at-bat, cameras that the code moves during a play, and paths recorded on the disc for the scenes.

## Places and sizes

Home plate is at the origin. The field goes towards -z, first base is at +x and up is +y. A metre is 10.26739 units. The plays work in metres (`PlayCamera_*`, `FieldPlay`), and the models, the paths and the engine in units.

`Camera_SetFov` takes the angle from the top of the picture to the bottom, in radians. On a 16:9 television the picture is 854 wide in place of 640, with the same height, but only for the cameras that ask for it (`Camera_SetWideAspect`); the others stretch. The matrices are made in `Camera_UpdateMatrices` and `Camera_UpdateByTarget` of [`math.c`](../src/engine/math/math.c).

Two parts of the game say how wide they see in a number of their own, like the lens of a camera:

| Who | Degrees from top to bottom |
| --- | --- |
| the plays (`FieldPlay`, 0x6C) and the change of sides | number × 0.42656 × 2 |
| the paths of the disc | number × 0.75 × 0.42656 × 2 |

So the 54.4 of nearly every path is 34.8 degrees. The plays ask for a size and not for an angle: number = 165.811 × size / distance, and then something of that size always looks as tall on the screen.

## The at-bat

[`at_bat_scene.c`](../src/game/match/at_bat/at_bat_scene.c), `AtBatScene_SetView`. The number of the view is in `gAtBat + 0x375D8`.

| View | Where it is |
| --- | --- |
| 0 | behind the batter: the usual one. Display Style has three, near to far (`lbl_1_data_168460_t`), and they change side with the batter |
| 1 | behind the pitcher, very far and with a narrow angle, as on television |
| 2 | behind the pitcher, nearer |
| 3 | behind the plate, low |
| 4 | behind the plate, a little to one side |
| 6 | close to the batter, from the dugout that he faces |
| 7 | in front of the mound, looking at the pitcher |

Views 1 to 4 are rows of `cameraPresets`: place, target (in metres) and angle in degrees. Changing one is changing seven numbers.

## The plays

[`play_camera.c`](../src/game/match/play_camera.c). `PlayCamera_Start(camera, kind)` chooses, and `PlayCamera_Update` moves it each frame.

| Kind | What it is |
| --- | --- |
| 8 | high, behind home: 50 m back from what it looks at and 38 m up. It only moves, it never turns |
| 14 | high too, but it turns with the ball. The one that the game starts with; Display Style changes between 8 and 14 |
| 9 | television: goes from shot to shot (ball, fielder, runner, batter, infield). The replays, the demo and the games that the console plays alone |
| 11 | the trot after a home run, with five paths of the disc |
| 7 | Home Run mode. The pad changes the place |
| 6 | baserunning practice |
| 5 | injury: still, from centre field |
| 0 | a long ball near a foul pole |

Both high cameras stop before going too far back behind home. Each stadium has its limit (`cameraLimit` of [`StadiumSettings`](stadiums.md#what-each-stadium-has)), from 1 to 15 metres, because of its stands.

### The twenty places

The television camera, the replays and the change of sides share twenty places (`s_views`, in metres: x, z, height). Two are of each stadium: 7 and 8 are 19.5 m up, next to the two foul poles. Oakland, Washington and the invented stadium org04 also change 12, and org04 changes 11.

| Place | Where |
| --- | --- |
| 0, 13 | home plate |
| 1, 2 | high behind first and third base |
| 3, 4 | out to the sides of first and third base, high |
| 5, 6 | as 1 and 2, higher |
| 7, 8 | the foul poles |
| 9 | centre field, very high |
| 10 | deep left centre, lower |
| 11 | near home, on the first base side |
| 12 | behind home, low |
| 14 | the field behind second base |
| 15 | right centre, high |
| 16, 17 | what is looked at towards the two sides |
| 18, 19 | over home, and low next to it |

A replay ([`replay_camera.c`](../src/game/replay/replay_camera.c)) has 23 shots, and each one is a place, something to look at and a zoom (`cameraShots_52B240`). It shuffles the ones that are good for the play, and takes one for the pitch and another for the hit.

## The paths of the disc

[`recorded_camera.c`](../src/game/match/recorded_camera.c). The scenes before, between and after the plays. `CameraPathTable` and `CameraPath` are in [`file_format.h`](../include/engine/file/file_format.h):

- the table says where the paths are, how many, and how many frames from one key to the next (3 or 10);
- a path has seven curves: place x, y, z, target x, y, z, and the number of the zoom;
- a curve is a list of `f32`, one each `step` frames, or only one if it is marked in `fixed`. Between two keys it goes straight;
- if the frames are not a whole number of steps, the last ones go on as the two keys before.

After reading it, the game can mirror a path, turn it round home plate (`turn`) or move it (`move`). That is how the scene before the match takes the same path to where each player is (`MatchIntroCamera_StartRecorded`).

The reference of the table is not in the file, only in the code, as with everything in a `.pack`. These are all:

| File | Reference | Paths | Scene |
| --- | --- | ---: | --- |
| `gamestartdemo` | `0x40032DE0` | 16 | before the match |
| `gamesetdemo_hr` | `0x4002D99C` | 5 | the end, with a home run |
| `gamesetdemo_df` | `0x4001C6B4` | 5 | the end, the team in the field |
| `gamesetdemo_of` | `0x4001F64C` | 3 | the end, the team at bat |
| `victorydemo` | `0x400E1AA0` | 8 | the champions |
| `gameinjurydemo` | `0x40003374` | 1 | injury |
| `demo_changepitcher` | `0x40012EA4` | 1 | change of pitcher |
| `demo_changebatter` | `0x400093D8` | 2 | change of batter |
| `demo_record` | `0x40009CA4` | 1 | a record is broken |
| `demo_change` | `0x40002604` | 1 | change of sides |
| `demo_oshidashi` | `0x40005F7C` | 2 | a run walked in |
| `demo_myliferetire` | `0x40011324` | 7 | retirement in MLB Life |
| `stadium_common` | `0x40000294` | 5 | after a home run: no table, the step is 15 and is in the code. They go 2, 3, 4, 0, 1 |

```
python tools/disc_cameras.py project.bin
python tools/disc_cameras.py project.bin OUT
```

The first one lists the 57 paths. The second one writes a `.csv` for each, with a line for each frame: place, target and degrees. That is enough to put them in Blender or in another engine.

Checked with the disc: every curve has exactly the keys that its frames need, and no other `.pack` has a table like these.

To change a path, write other numbers in its keys: the size stays the same. For a longer one, put the new curves at the end of the file and change their references and `frames`. Nobody has tried it in the game yet.

## Between innings

[`side_change_camera.c`](../src/game/match/side_change_camera.c) has fifteen shots made with the twenty places (`SideChangeCamera_SetShot`). Each one turns or moves a little, and the zoom opens 0.0205 each frame. They go in order, from 3 to 14 and back to 3, so that two breaks in a row do not look the same.
