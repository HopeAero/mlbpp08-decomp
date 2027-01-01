# Stadiums

[Español](es/estadios.md)

What a stadium is made of and what each one does on its own. The format of the files is in [formats.md](formats.md#stadiums); this page is for changing a stadium, adding one or drawing it in another engine.

## The code

| File | What it does |
| --- | --- |
| [`ballpark.c`](../src/game/stadium/ballpark.c) | `Ballpark`: the stadium in use. Loads it, and passes every order on to it |
| [`stadium.c`](../src/game/stadium/stadium.c) | `Stadium`: what all of them have. Pieces, crowd, boards, wind, hours |
| [`wrigley_field.c`](../src/game/stadium/wrigley_field.c) and so on | a class for each stadium, with only what it does in its own way: wind, roof, home runs. Some files have two or three: Fenway is in `stadium.c` and AT&T Park in `safeco_field.c` |
| [`stadium_mesh.c`](../src/game/stadium/stadium_mesh.c) | the ground and the walls for the ball and the players |
| [`stadium_view.c`](../src/game/stadium/stadium_view.c) | layers, lights and the twelve views of the stadium menus |
| [`sky.c`](../src/game/stadium/sky.c), [`rain.c`](../src/game/stadium/rain.c) | sky and rain |
| [`lamp_glare.c`](../src/game/stadium/lamp_glare.c), [`lens_flare.c`](../src/game/stadium/lens_flare.c) | glare of the floodlights, and its rings on the camera |
| [`stadium_board.c`](../src/game/stadium/stadium_board.c) | writes the scoreboard |
| [`fireworks.c`](../src/game/stadium/fireworks.c), [`fountains.c`](../src/game/stadium/fountains.c) | fireworks and water |

`gStadiumMakers` (`ballpark.c`) has the function that makes each stadium, and `gStadiumFiles` its two files. Both go by the number of the next table. `gStadiumSettingToFiles` turns the number of a menu into this one.

## What each stadium has

What changes the game is in three places: `gStadiumGravity` (how heavy the ball is, by day and by night; with less it carries farther), `Ball_SetBounceScale` (how much speed it keeps when it bounces) and the `_ChangeWind` of each class.

| No. | File | Stadium | Gravity | Bounce | Wind towards | Roof | After a home run |
| ---: | --- | --- | --- | --- | --- | --- | --- |
| 1 | `bal` | Camden Yards | | 0.96 | left field | | |
| 2 | `bos` | Fenway Park | | | any | | |
| 3 | `nyy` | Yankee Stadium | | 0.95 | any | | |
| 4 | `tb` | Tropicana Field | | | none | fixed | |
| 5 | `tor` | Rogers Centre | | | any | moves | |
| 6 | `cws` | U.S. Cellular Field | | | any, strong | | fireworks |
| 7 | `cle` | Jacobs Field | | | right field | | |
| 8 | `det` | Comerica Park | | | any | | fountains |
| 9 | `kc` | Kauffman Stadium | | | any | | |
| 10 | `min` | Metrodome | | | none | fixed | |
| 11 | `laa` | Angel Stadium | | | any | | fountains and fireworks |
| 12 | `oka` | Oakland Coliseum | | 0.98 | any | | |
| 13 | `sea` | Safeco Field | 1.03 / 1.06 | | first base or right field | moves | |
| 14 | `tex` | Rangers Ballpark | 0.94 | | right field | | fireworks |
| 15 | `atl` | Turner Field | | | home | | |
| 16 | `fla` | Dolphin Stadium | | 1.04 | any | | |
| 17 | `nym` | Shea Stadium | | 0.98 | home | | the apple |
| 18 | `phi` | Citizens Bank Park | | | left field | | the bell |
| 19 | `wsh` | RFK Stadium | | | any | | |
| 20 | `chc` | Wrigley Field | | | any, strong | | |
| 21 | `cin` | Great American Ball Park | | | any | | smoke of the chimneys |
| 22 | `hou` | Minute Maid Park | | | any | moves | the train |
| 23 | `mil` | Miller Park | 1.05 closed | | any | moves | |
| 24 | `pit` | PNC Park | | | home, from left field | | |
| 25 | `st` | Busch Stadium | | | any | | |
| 26 | `ari` | Chase Field | 0.92 / 1.0 | | any | moves | |
| 27 | `col` | Coors Field | **0.85** | 1.03 | any | | |
| 28 | `lad` | Dodger Stadium | 1.0 / 1.05 | | any | | |
| 29 | `sd` | PETCO Park | 1.05 | | first base | | |
| 30 | `sf` | AT&T Park | | | home, from right field; never calm | | |
| 31 to 36 | `org01` to `org06` | invented | | | any | | `org02`: its sign lights up if the ball hits it |
| 37 | `ml01` | invented | | | any | | |
| 38, 39 | `bullpen`, `bullpen2` | the bullpen | | | | | |
| 40 | `season` | the field behind the menus of Season | | | | | |

Empty is 1.0, or nothing. The thin air of Denver is a 15 % less of gravity, which also holds for the other numbers of the flight of a hit (`Ball_SetGravityScale`).

The rest of each stadium is in `stadium_common.pack`:

| Reference | What it is |
| --- | --- |
| `0x40000980` | `StadiumSettings`, one for each of the first 37: dugouts, on-deck circles, colours of the scoreboard and limit of the play camera |
| `0x400003E0` | three `f32` for each: how sharp the grass looks. The code uses the second one at bat and the third one in the plays |
| `0x400003A8` | one byte for each: which of the two lists of lights for the players it has |
| `0x40000360`, `0x40000384` | those lists: number of the lights of the players for each of the 34 hours |

## Hours and weather

There are 34 states of light: `gSkyModelColours`, `gSkyOutsideTints`, `gStadiumFrontLightColours` and `gStadiumBackLightColours` have a colour for each.

| State | When |
| --- | --- |
| 0 | a clear day |
| 1, 2 | rain and clouds, by day |
| 3 to 12 | a clear day gets late: one for each inning from the 6th. At the 15th the sun is down |
| 13 to 19 | from the 16th inning on; and a clear night, one for each half inning up to the 4th |
| 20 to 26 | rain at night |
| 27 to 33 | clouds at night |

So a day game that goes to extra innings ends with the lights on: from the 16th there are no sun shadows and the lamps glow (`Stadium_SetShadowsByTime`, `Stadium_SetFloodlightsByTime`). With clouds or rain the floodlights are on by day too, without glare.

The sky and the lights count the innings in two tables that differ in one: in the 5th inning the sky is still that of a clear day, but the lights are already those of a cloudy one (`row < 5` in `StadiumView_SetTimeOfDay`, `arg3 <= 5` in `Sky_SetTimeOfDay`). It is so in the original.

- **Roof.** It closes if it rains, at once before the match and little by little during it. Closed, there is no wind, and the light is the one of indoors (`Stadium_SetClosedRoofLights`).
- **Rain.** From 0 to 3. A rainy match begins with 1 to 3; a cloudy one, with rain one time in ten. With each batter it has 2 chances in 100 of growing and 2 of easing (`Match_ChangeWeather`). The ball bounces up to 3 % lower and stops sooner when it rolls (`rainHeight`, `rainRoll` in [`ball.c`](../src/game/match/field/ball.c)).

## Wind

`MatchState` has the strength (`windSpeed`, 0 to 4) and the direction (`windFrom`, 0 to 7). In each frame the ball in the air gains 1.7 × strength × `windWay[direction]`.

| Direction | Pushes the ball | | Direction | Pushes the ball |
| ---: | --- | --- | ---: | --- |
| 0 | home | | 4 | centre field: more home runs |
| 1 | home and first base | | 5 | left field |
| 2 | first base | | 6 | third base |
| 3 | right field | | 7 | home and third base |

In a stadium of its own it always goes the same way. In the others it starts anywhere, and may turn by one with each batter, but never more than two from where it began (`windStart`). The strength is from 0 to 3, and from 1 to 4 in Chicago (both) and San Francisco.

Two things are so in the original, and someone may want to correct them in a mod:

- `Stadium_ChangeWind` draws a strength with different chances... and then another one on top, with all equal. During the match it works out a new strength, but keeps it only if it is out of the limits, so it never changes.
- In the stadiums with a wind of their own, calm less one is 255 (it is a `u8`), and the limit makes it 3: the wind can go from nothing to the strongest at once.

## Pieces and views

A park has from 51 to 100 pieces (`StadiumPart`), with flags and a kind: [formats.md](formats.md#stadiums) has both lists. The code shows some or others with the camera:

| Function | What it does |
| --- | --- |
| `Stadium_SetAtBatView` | for the at-bat: shows the mound of near, and hides the pieces marked `NOUPCAM` |
| `Stadium_SetFieldView` | for the plays: the other way round |
| `Stadium_SetHighView` | for the two high cameras: takes away the upper decks behind home (flag `0x4000`), and the sky is black |
| `Stadium_UpdateWallFading` | makes see-through a wall that comes between the camera and the play |
| `Stadium_HideUnseenParts` | draws only what the camera may see, with the tree of the file |
| `Stadium_SetCrowdLevel` | 0: crowd of the kinds 19, 21 and 23; 1: kinds 20, 21 and 22; 2: nobody, in practices |

The crowd is drawn on flat pieces, with two pictures for each side of fans. `Crowd_SetMood` chooses which ones move: the fans of one team, of the other, or all. The video board is a piece of the picture of the match itself, 128 × 64, copied in each frame (`CaptureTexture`).

### The two trees

`StadiumNode`: a plane and two sides, as in the BSP of the games of the nineties. One is for the pieces and the other for the triangles. A side goes on to another node, or is a leaf with a piece of a list of numbers. To find what is near a line, go down from number 0 by the sides that the line touches.

Checked in the 40 stadiums: going down the whole tree, each piece and each triangle comes out. An engine of today can do without both, and draw everything.

### The lamps

`StadiumTower` is a group of floodlights with its box, and `StadiumLamp` the place and the turn of each lamp. The glare is a square of 115 units on each one in sight, 100 at most (120 in MLB Life), and the one nearest to the centre leaves rings on the camera.

## After a home run

`_GetHomeRunShow` says what the stadium does, `_RunHomeRunShow` does it, and `_StartHomeRunCamera` points the camera at it before the trot. Only when the home team hits it, and only if the stadium is its own (`homePark`): if two other teams play in Houston, the train does not run. Fireworks also need that it does not rain. The announcer has a line for some of them.

| Number | What | Stadium |
| ---: | --- | --- |
| 1 | the train, with smoke and fireworks | Houston |
| 2 | the ball touched surface 22 | nobody: see below |
| 3 | the apple goes up | New York (Shea) |
| 4 | the bell swings | Philadelphia |
| 5 | fountains | Detroit |
| 6 | the sign that the ball hit | `org02` |
| 7 | fireworks | Anaheim, Texas, Chicago (Cellular) |
| 8 | smoke of the two chimneys | Cincinnati |

Other things that move: the fountains of Kansas City, Denver and Anaheim between innings, the buses behind Wrigley, the ferris wheel and the ship of `org05`. In San Francisco and Pittsburgh the ball that leaves the park vanishes in the water. In Washington, the cherry trees have flowers from 25 March to 13 April of Season and MLB Life.

### The left wall of Fenway

Surface 22 is a flat piece that is not seen, 12.8 m high, half a metre in front of the left wall of Fenway: it tells that the ball hit the wall, and the announcer has a line for it. But it only counts for the code of Rangers Ballpark (`RangersBallpark_Build`), whose mesh has none. So in the original that line is never heard. It looks like a mistake with the stadium. To try it, `FenwayPark_Build` would do the same as the one of Texas, and its `_GetHomeRunShow` would return 2. Nobody has tried it yet.

## A new stadium

What the game needs, from what there is here:

1. Two files: models and textures in one, and the other with `StadiumData` (pieces, the two trees, the mesh, lamps, seats and pictures). A tree may be a single node with everything in one leaf.
2. Their numbers and the reference of `StadiumData` in `gStadiumFiles`.
3. A function in `gStadiumMakers`. The simplest one is `BuschStadium_Open`: a stadium without anything of its own.
4. Its `StadiumSettings`, its gravity, and its pictures in the menus.

The short way is to take the place of one of the invented ones. To see one outside the game, the pieces and the mesh are enough.
