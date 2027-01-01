# The match

[Español](es/partido.md)

How a match is played: from the pitch to the result of the play, with the formulas, their tables and the function that has each one. For changing the game or for writing it again in another engine.

- **Method:** static analysis of the code. Nothing on this page is verified at run time.
- **Not here:** [cameras](cameras.md), [stadiums, wind and walls](stadiums.md) and [bugs](curiosities.md#bugs), except for what touches a formula.
- **What is not clear** is in [its own section](#what-is-not-clear).

## Units

| What | Unit |
| --- | --- |
| Time | one frame, 60 in a second |
| Pitch and bat | 1 metre = 19.979355 units. The place is `pitchX`, `pitchY`, `pitchZ` of `gAtBat`; the plate is near z = -10.9 |
| Field | metres, and metres per frame. Home is the origin, the field goes towards -z, first base is at (19.4, -19.4) and the mound at (0, -18.4) |
| Stadium mesh | 1 metre = 10.26739 units |
| Speed of a pitch and of a throw | km/h |
| Ratings of a player | 0 to 15: contact, run speed, arm, fielding, error resistance. 0 to 255: power, control, stamina. 0 to 3: trajectory |

From bat to field, `Ball_LaunchFromBat` multiplies by 0.7181699 / 10.26739 = 0.069947, not by 1 / 19.979355: a hit leaves 1.4 times faster than the scale of the pitch says, and the drag takes it back.

The strike zone is the same for every batter (`Pitch_IsTakenStrike`): y from 4.317 to 16.217 and x from -5.25 to 6.277, or the other way round for a left-handed batter. That is 0.58 m wide and 0.60 m high.

`Rand_Range(n)` gives 0 to n, **both included**; `Rand_GetUpTo(n)` and `Random_GetRange(0, n)` leave n out.

## The flow

[`match_state.c`](../src/game/match/state/match_state.c) goes from scene to scene: intro, preparation, play, change of sides, end. `MatchState_RunPlay` is the heart, and its steps are `MatchState_UpdateAtBat`, `MatchState_StartFieldPlay`, `MatchState_UpdateFieldPlay` and `MatchState_EndFieldPlay`, with fades in between.

| Global | What it has |
| --- | --- |
| `gMatch` | the score, the count, who is where, the levels, and where the hit will fall. [`match_state.h`](../include/game/match/match_state.h) |
| `gAtBat` | the pitch, the bat and the plans of the CPU for both |
| `gField` | the play: ball, nine fielders, runners. [`field_play.h`](../include/game/match/field/field_play.h) |

### The at-bat

`AtBat_Update` of [`at_bat.c`](../src/game/match/at_bat/at_bat.c) runs one of the 44 functions of `gAtBatStates` each frame (number in `gAtBat + 0x37568`). The ones of a normal pitch:

| State | Function | What happens |
| ---: | --- | --- |
| 7 | `AtBat_StartPitch` | gets everything ready. `AtBat_RefreshForPitch` works out the abilities of both (`Pitcher_CalcPitchAbilities`, `Batter_CalcPowerAndContact`) before **every** pitch |
| 9, 10 | `AtBat_StartReady`, `AtBat_UpdateReady` | choosing the pitch, formations, orders to steal, pickoffs |
| 11 | `AtBat_UpdateWindup` | the motion: aim and effort. At the release, `AtBat_LaunchPitch` rolls the pitch and starts its flight |
| 13 | `AtBat_UpdateFlight` | one step of the pitch and of the batter. When it gets to the plate, `Bat_ResolveContact` |
| 14 | `Match_UpdatePitchPastPlate` | nobody touched it: `AtBat_CallPitch` calls it |
| 15, 16 | `AtBat_StartHit`, `AtBat_UpdateHit` | the first frames of the hit; then `Play_StartFromAtBat` |
| 21 | `AtBat_UpdatePickoff` | a throw to a base. It costs the pitcher 3 of stamina |

A foul tip is settled by `Bat_CheckFoulTip`, and a ball off the batter's own body by `AtBat_UpdateFoulOffBody`. The pitch that hits the batter is `AtBat_CheckHitByPitch`: three boxes round the batter, only if he did not swing.

### The play

`Play_Start` of [`play.c`](../src/game/match/field/play.c) chooses by `gMatch->play`: 0 hit, 1 steal, 2 pickoff, 3 wild pitch, 4 bunt, 5 strikeout with a wild pitch, 6 passed ball, 7 strikeout with a passed ball. For a hit, `Play_StartHit` already knows the whole path of the ball, gives each fielder his orders and sends the batter to first.

Then `Play_UpdateLive` goes in this order each frame: `Ball_Update`, `PlayCamera_Update`, `Defense_UpdateFielders`, `Bases_Update`, `Umpire_Update`. The play ends when nobody runs and the ball is held, after a countdown of up to 120 frames (60 for a foul).

`Play_RecordResult` writes it down: `Play_ChooseResult` picks the code of the result, and `Play_DecideHitOrError` whether it is a hit, an error or a fielder's choice. `Match_CheckInningEnd` looks after each one whether the inning or the match is over.

Quick play can settle a hit without playing it: `HitForecast_Resolve` ([`match_plate_appearance.c`](../src/game/match/match_plate_appearance.c)) says hit, out or home run from the landing place and the direction, and [`quick_play.c`](../src/game/quick_play/quick_play.c) writes that result down. In a normal match the forecast does not decide the play; the crowd uses it.

## Form and levels

**Form** is the daily condition of a player, `unk3` of `MatchSlot`: 0 the best, 2 neutral, 4 the worst; a pitcher with 5 or more begins with no stamina. It comes into nearly every formula, and it also turns abilities off:

- most good abilities only work with form 0 to 3;
- most bad abilities only work with form 1 or more.

**Levels** of the CPU go from 0 to 4, one for each task, and are the index of the tables of [the CPU](#the-cpu). `Match_ApplyPlaySettings` copies them from the settings at each half inning.

| Field of `gMatch` | Level of |
| --- | --- |
| `cpuPitchLevel` (0x6CF) | pitching |
| `unk6D0` | batting |
| `level` (0x6D1) | fielding |
| `runLevel` (0x6D2) | running |

## Pitching

### Types

`pitchTypes` and its neighbours in [`pitch.c`](../src/game/match/at_bat/pitch.c). The break is in metres for a right-handed pitcher, towards +x (first base), and is multiplied by the strength. The last columns are `breakDelay`, `pitchLevels` and `pitchDivisor`.

| No. | Pitch | Speed cut | Kept | Late | Side | Drop | Starts to break | Stamina | To the hit |
| ---: | --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | Fastball | 0 | 2 | 1 | 0 | 0 | 0 % | 1 | 16 |
| 2 | Second fastball | 2 | 2 | 4 | -0.005 | 0.0188 | 40 % | 1 | 21 |
| 3 | Slider | 14 | 1 | 3 | 0.0275 | 0.0025 | 30 % | 0 | 19 |
| 4 | Hard Slider | 8 | 1 | 5 | 0.0225 | 0.0023 | 35 % | 1 | 18 |
| 5 | Cutter | 4 | 1 | 6 | 0.015 | 0.0019 | 40 % | 1 | 17 to 15.3 |
| 6 | Curveball | 25 | -3 | 1 | 0.0244 | 0.0244 | 10 % | 0 | 20 |
| 7 | Slow Curve | 40 | -4 | 2 | 0.0281 | 0.0281 | 5 % | 0 | 25 |
| 8 | Dropball | 27 | -2 | 3 | 0.0231 | 0.025 | 15 % | 0 | 21 |
| 9 | Drop Curve | 28 | -3 | 1 | 0.0094 | 0.0256 | 20 % | 1 | 20 |
| 10 | Slurve | 18 | 0 | 2 | 0.02 | 0.0138 | 25 % | 0 | 20 |
| 11 | Knuckle Curve | 16 | -4 | 5 | 0.015 | 0.0225 | 30 % | 2 | 24 |
| 12 | Forkball | 18 | -2 | 2 | 0 | 0.025 | 30 % | 1 | 25 |
| 13 | Palmball | 32 | -3 | 1 | 0.0025 | 0.0313 | 5 % | 0 | 26 |
| 14 | Changeup | 25 | -4 | 1 | 0 | 0.0219 | 25 % | 0 | 25 |
| 15 | Circle Changeup | 23 | -4 | 2 | -0.005 | 0.0231 | 25 % | 0 | 23 |
| 16 | Vertical Slider | 14 | -2 | 4 | 0.0088 | 0.0263 | 30 % | 0 | 21 |
| 17 | Knuckleball | 34 | -2 | 3 | 0 | 0.0269 | 50 % | 3 to 0 | 30 |
| 18 | Splitter | 10 | 0 | 4 | 0 | 0.0238 | 35 % | 1 | 25 |
| 19 | Foshball | 17 | -2 | 2 | 0 | 0.0231 | 30 % | 1 | 25 |
| 20 | Sinker | 21 | -1 | 2 | -0.0213 | 0.0213 | 10 % | 1 | 22 |
| 21 | Hard Sinker | 13 | 0 | 3 | -0.015 | 0.015 | 15 % | 1 | 20 |
| 22 | Screwball | 22 | 0 | 2 | -0.015 | 0.02 | 25 % | 1 | 22 |
| 23 | Shuuto | 9 | 1 | 2 | -0.0188 | 0.0025 | 30 % | 2 | 18 |
| 24 | Hard Shuuto | 6 | 1 | 3 | -0.015 | 0.0023 | 35 % | 1 | 17 |
| 25 | Sinking Fastball | 3 | 2 | 4 | -0.0125 | 0.005 | 40 % | 1 | 17 |
| 26 | not named | 0 | 2 | 1 | 0 | -0.0125 | 45 % | 2 to 1 | 16 |
| 27 | Gyroball | 0 | 5 | 1 | 0 | 0 | 0 % | 1 | 15 |
| 28 | the player's own | its own | its own | its own | from its base type | from its base type | 0 % | from its base type, and more the more it breaks | 20 |

The names of 3 to 25 and 28 come from the texts of Success, through `gPitchKindToBoost`; the one of 2 from the ability editor; 27 is what a fastball becomes with the gyroball ability. In 5 the last number goes down with the level, and in 17 and 26 the stamina does.

- **Kept:** the ball gets to the plate at `speed - (20 - 2 × kept)` km/h (`Pitch_CalcPlateSpeed`).
- **Late:** how many frames before the others the break seen by the batter begins, and how much the ball brakes on the way (`Pitch_CalcBreakLateness`).
- **The player's own:** the break of its base type × (1 + 0.02 × its rating for the side or for the drop).
- **Random:** the direction of the second fastball turns up to 2 degrees, the one of the palmball 10, and the one of the knuckleball 15 to 35, to either side.
- **Natural cut** (ability): a fastball in 15 % of the pitches, or 30 % with form 2 or worse, moves 0.045 m towards -x with a right-handed pitcher: the side of the shuuto, and not that of the cutter.

### Abilities of the day

`Pitcher_CalcPitchAbilities`, which is in [`commentary_task.c`](../src/game/sound/commentary_task.c). With `f` = form (5 at most; × 0.8 or × 1.2 by the consistency ability):

```
speed   = rating - 2 × (rating - 80) / 80 × f + 1
control = rating - 12 × f
level   = rating - f + 2                          each breaking pitch
```

Then it takes away, and never goes over the rating (the level stops at 8):

| Cause | Speed × (v - 80) / 80 | Control | Levels |
| --- | ---: | ---: | ---: |
| Tired: stamina from 0 to -50, little by little; or pressure 3 | 15 | 120 | 2.4 |
| Cold arm: all of it with `warmUp` at 0, nothing from 1000 to 1200. Over 1200, from 0.2 to 0.8 of it | 10 | 80 | 1.6 |
| Injury (Season, League, Life) | 6 | 50 | 1 |

The warm-up only counts with its option on (bit 6 of `gGameState + 0x14C`). A bullpen pitcher gains 31, 41 or 62 with each pitch of the match by his role, and after 40 pitches warming he loses 5 of stamina with each one (`Match_WarmBullpenPitcher`).

### Speed

`Pitch_CalcSpeed` of [`pitch_delivery.c`](../src/game/match/at_bat/pitch_delivery.c). `effort` is 0 with all the strength and 1 with none (`gAtBat + 0x37700`):

```
v  = clamp(80, speed of the day + extras - random(0 to 3), rating)
v -= cut × (v - 80) / 80               16 instead of the cut in an intentional ball
v -= 0.125 × effort × (rating - 80)
```

| Extras | km/h |
| --- | ---: |
| Pressure 1, 2, 3 | -4, -7, -10 (-2, -5, -10 with a short temper) |
| Strong finish: from the 6th inning, and from the 9th | +2, +4 |
| Slow starter: fewer than 3 outs, fewer than 6 | -4, -2 |
| Against a left-handed batter, by the ability | ±2 |
| Poor closer, poor set position, intimidating batter near | -2 each |
| Careless, with a weak batter | -3 |

There are three ways to give the effort while the arm moves. Each one also sets a *timing error* from 0 to 1, which the next section uses:

| Control | Effort | Timing error |
| --- | --- | --- |
| Timed (`Pitch_ChargeRelease`, `Pitch_ReadReleaseTiming`) | from 1, down by 1/32 in each frame that the button is held | `1 - 0.0025 × s²`, with `s` the frames since 20 before the release: 0 if pressed right at the release |
| Without timing (`Pitch_UpdateHeldRelease`) | from 0.6, down by 0.06 with each press | `0.5 × (1 - effort / 0.6)`: more effort, less accuracy |
| Wii Remote alone (`Pitch_UpdateWindupControls`) | 1, 0.5 or 0, by how hard it is shaken | the one that was there at the start |

### Where it goes

`Pitch_RollArrivalPoint`. First, whether the pitch is a mistake. The chance of a good one (`Pitch_CalcControlChance`):

```
p = 0.95 + 0.1 × control / 255 - by type - by pressure ± abilities
```

| | Value |
| --- | --- |
| By type | fastballs 0.01; 12 to 16, 18 and 19: 0.03; 11 and 17: 0.06; the others 0.02 |
| Pressure 1, 2, 3 | 0.012, 0.016, 0.1 (0.018, 0.026, 0.1 with a short temper) |
| Catcher, by his ability, 0 to 4 | -0.03, -0.005, 0, +0.005, +0.015 |
| Stamina under -30 | -0.1 |
| Limits | 0.84 to 0.99; 0.8 to 0.95 with negative stamina; 0.67 to 0.82 under -30 or with pressure 3 |

There are only mistakes if their option is on (`unk26`, bit 22 of `gGameState + 0x14C`; it also holds for the errors of the fielders and for the passed balls).

**A good pitch** lands round the aim (`Pitch_ScatterTarget`), in any direction and at a distance, in metres, of:

```
0.037 × sqrt(r) × (miss + spread)            r: from 0 to 1, more often about the middle
miss    = 1.5 × (0.75 - 0.25 × effort + (4 - control / 255) × timing error)
spread  = 0.75 × (1 - p)
        + 3 × (1 - control / 255)            for the CPU: 0.8 × (4 - level) in place of 3
        + 0.1 × sqrt(dx² + dy² / 251.86)     distance from the aim to the centre, in units
        + 0.75 aiming low, without the low pitch ability
        + 0.75 with three balls and the wild ability
```

At level 4 the CPU therefore does not lose anything for its control here.

**A mistake** is always a fastball:

| Chance | What happens |
| --- | --- |
| 0.7; 0.9 or 0.5 with the safe pitch ability at 1 or -1 | down the middle, 10 km/h slower (flag 0x20 of `pitchFlags`). The batter also gets +1.1 of speed of the ball |
| of the rest, half, if it was not a fastball | goes where it was aimed, 10 km/h slower and without break |
| the others | out of the zone by one of its four sides, by up to 7.4 units: the less control, the more |

The chance of the middle is halved if the man on the mound is not a pitcher, and halved again by the bad luck of the starter (`Trait_IsLostWinActive`).

### Flight

`Pitch_InitFlight` works out the path once, and `Pitch_UpdateFlight` only adds: place, speed, acceleration and its change. The frames are `0.5 + 60 × distance / mean speed`. The setting `slowPitches` takes 3/160 off the mean speed for each step.

The pitch ends at its point plus `break × strength`. The strength (`Pitch_GetStrength`) is from 1 to 8: the level of the day (in a fastball, 1 and one more for each 4 km/h over 134), ±1 with runners in scoring position by the ability, +1 or +2 with a strong finish, -2 or -1 with a slow start, and -1 if careless. The break is multiplied by the strength **plus one**, except in the fastball and the gyroball.

What the batter sees as the mark of the ball (`ballX`, `ballY`) is another point, which only begins to move at `breakDelay` and ends at the same place. The other columns of `pitchTypes` bend the path on the way and do not change where it ends.

`AtBat_PickReleaseDelay` gives the pitch away: the arm waits 0 frames for a fastball, 2 for a palmball or a knuckleball and 1 for the others, unless the pitcher has the same delivery ability.

### Stamina

At the start (`Match_InitPitcherStamina` of [`player_code.c`](../src/game/roster/player_code.c)):

```
stamina = base + 1.8 × rating - 20 × form        50 at least
base    = 210 if he starts the match, 30 if not       pitchers with a starter aptitude over 3
          130 if he starts the match, 90 if not       the others
```

Each pitch (`Pitcher_SpendStamina` of [`at_bat_calls.c`](../src/game/match/at_bat/at_bat_calls.c)) costs 2, plus:

| | Cost |
| --- | --- |
| Effort | 3 × (1 - effort) in a fastball, 2 × (1 - effort) in the others |
| Type | the column of the table |
| Breaking pitch, by the catcher | 5, 3, 2, 2, 1 for his ability from 0 to 4 |
| Runner on second or third | 1 |
| Pressure 2, 3 | all the above × 1.5, × 2 |
| Poor closer, poor set position, intimidating batter, bad against left-handers | 1 each |
| Good against left-handers; careless | -1; -2 |

A run that ties the match takes 10 more, and one that gives the lead 20 (`Decision_ClearOnTie`, `Decision_SetLeadChange`). Under 0 the abilities fall; at -50 the fall is complete.

**Pressure** is from 0 to 3 (`Pitcher_CalcPressure`): a count of 16, 24 or 32, made of `trouble`, the runners on second and third, 3 minus the outs (if there are fewer than 2) and the catcher (+3, +1, -1, -2, -3). It is 0 if the pitcher's team is ahead by more than 6. At 3 it stays there.

## Batting

### Contact and power

`Batter_CalcPowerAndContact` of [`batter_ability.c`](../src/game/match/at_bat/batter_ability.c). With `f` = form:

```
contact = 30 + 5 × rating + 5 × (2 - f)          ends between 25 and 125
power   = rating + 15 × (2 - f)                   ends between 30 and 200
```

With the inconsistent ability, 8 and 25 in place of 5 and 15; with the consistent one, and only if the form is bad, 2 and 8. So **power over 200 does nothing in a match**. The abilities add to both: see [the table](#special-abilities).

| | Contact | Power |
| --- | ---: | ---: |
| Left-handed batter against left-handed pitcher | -10 | -15 |
| Right-handed against right-handed | -10 | -10 |

Contact gives the size of the cursor, and power the speed of the ball:

```
normal swing: reachNormal = 1.6  + 0.012  × (contact - 25)      1.6 to 2.8
power swing:  reachPower  = 0.94 + 0.0052 × (contact - 25)      0.94 to 1.46
```

### Timing

The ball meets the bat 8 frames after the button in a normal swing and 7 in a power one (`Batter_UpdateReady`). `timing` is what is left of that count when the ball arrives: negative is early, positive is late.

`Bat_ResolveSwing` of [`bat.c`](../src/game/match/at_bat/bat.c) asks for `timing` between -6 and 6, or -5 and 5 with a power swing. With an inside pitch the late limit comes one or two frames sooner; with an outside one, both limits move one or two frames later. With two strikes, the tough out ability gives 2 more frames late, and the two-strike weakness takes 1. One frame past the late limit there is still contact, but the ball goes straight back.

Timing also decides the direction and the strength: see below.

### Contact

`dx` is how far the ball is from the centre of the cursor along the bat (positive, towards the tip) and `dy` how far over it.

| Zone | Condition |
| --- | --- |
| Normal | `dx² / 4 + dy²` (tip) or `dx² / 9 + dy²` (handle) under `reachNormal² / 1.6`, and `dx` less than `1.95 × reachNormal` |
| Power | `dx² + dy²` under `reachPower² / 0.7` |
| Graze | outside of that, but `dy` within ±1.5 and `dx` between the handle and 5: a weak ball |

Inside the cursor there are three grades, by `dx² + dy²`:

| Grade | Normal | Power |
| --- | --- | --- |
| Perfect | under 0.02 | under 0.04; up to 0.03 more with the power hitter, grand slam and walk-off abilities; ±0.01 in a hot or cold zone; ±0.005 by the time of day and by the rain |
| Good | under `reach² / 8.1` | under `reach² / 5.29` |
| Touched | the rest | the rest |

With `swingHelp` at 1 every contact inside the cursor is perfect.

### Speed of the ball

In units of the bat, per frame:

```
base  = 5.5 + bonus of the pitch / 20           the last column of the table of types
P     = 350 + k + (0 to 20) + extras
speed = (base + 0.0185 × P × T × (1 - lift²)) × F          19.5 at most
```

| Contact | k |
| --- | --- |
| Power swing | 25 + power |
| Normal | 20 + 1.1 × power |
| Graze | 15 + 0.9 × power |
| Bunt taken back (`fakeBunt`) | 15 + 0.1 × power |

| Extras of P | |
| --- | ---: |
| Heavy ball, light ball of the pitcher | -10, +10 |
| The man on the mound is not a pitcher | +10 |
| Battler ability in play | -3 |
| Safe pitch at -1 | +5 |
| Natural cut | +15 |
| Hot or cold zone | ±5 |
| Time of day; rain | ±4 each |
| Cursor nearly still since the ball is close: moved less than 1, 2, 3 units | +10, +7, +4 (+6, +4, +2 on a fastball) |
| `swingHelp` 1; 2 | -2; -(1 + its level) |

**T** is `timingTable_46884`: a row for how inside the pitch is, a column for `timing` from -9 to 9.

| Pitch | -6 | -4 | -3 | -2 | 0 | 2 | 4 | 6 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Very inside | 1.0 | 1.05 | 1.06 | 1.04 | 1.0 | 0.85 | 0.79 | 0.7 |
| Inside | 0.99 | 1.04 | 1.05 | 1.06 | 1.02 | 0.91 | 0.83 | 0.76 |
| Middle | 0.92 | 1.01 | 1.02 | 1.04 | 1.06 | 0.95 | 0.89 | 0.82 |
| Outside | 0.82 | 0.89 | 0.91 | 0.94 | 1.02 | 1.0 | 0.96 | 0.9 |
| Very outside | 0.76 | 0.81 | 0.85 | 0.88 | 1.0 | 1.0 | 0.98 | 0.92 |

So the inside pitch wants an early swing and the outside one a punctual or late one. The spray hitter gains 0.015 to 0.035 in the late columns with a power swing.

**F** starts at 1. In a power swing it is × 1.06 if perfect (and up to × 1.015 more two or three frames early) and × 1.04 if good; otherwise it loses 0.05 + 0.15 × the distance to the centre. In a normal one it is × 1.02 if perfect, and loses 0.1 + 0.3 × the distance if only touched, unless the batter hits for average. A graze starts at 0.9 and loses much more. After that:

| | F |
| --- | --- |
| Run support of the starter: good luck, bad luck | × 1.04, × 0.95 |
| Ball out of the strike zone | × 0.85; × 0.9 or × 0.8 in the hot or cold zones and hours |
| Broken bat | × 0.8 |
| Angle from 45 to 135 degrees | up to -12.5 % |

### Angle and direction

```
lift  = dy / 1.5 × (0.8 + |dx| / 4 rx in a normal swing) + 0.1 × drop of the pitch
angle = 180 × lift × |lift|         degrees
```

A normal swing in the middle (`|lift|` under 0.08, a little more or less with the same abilities) is set to 0.28 or 0.32 ± a little: 14 to 18 degrees, a line drive. So **hitting under the ball is what gives height**, with the square of the distance.

**Power swing**: with `dy` under a quarter of the cursor the angle is drawn instead (`Bat_RollPowerSwingAngle`), by the trajectory of the batter, plus 3 and a degree for each row of the zone, and 5 or 6 more if he pulls an inside pitch:

| Trajectory | 80 % | Rest |
| ---: | --- | --- |
| 0 | 5 to 10 degrees | 10 to 15, 15 to 20, 20 to 25 |
| 1 | 10 to 15 | 5 to 10, 15 to 20, 20 to 25 |
| 2 | 15 to 20 | 10 to 15, 20 to 25, 5 to 10 |
| 3, or the power hitter, grand slam or walk-off ability | 20 to 25 (always with the ability) | 15 to 20, 10 to 15, 5 to 10 |

**Direction**: `8.33 × timing ± 3` degrees, 0 to centre field and ±45 the foul lines; negative pulls in a right-handed batter. Each pitch adds its pull × strength (`pitchPull_4673C`, from -1.1 in a slider to 1.0 in a shuuto). The pull hitter loses 30 degrees in 90 % of his late swings, and 10 in the others.

### Steering

After all the above, `Bat_ResolveSwing` may move the ball towards the fielders or away from them, **by the score** (`Bat_RollCatchUpHelp`). It does not ask who plays:

| Difference | Chance, bases empty | With runners |
| --- | ---: | ---: |
| 3 or 4 runs | 15 % | 20 %; 25 % on second or third |
| 5 to 7 | 30 % | 40 % |
| 8 or more | 40 % | 50 % |

- The team at bat is **ahead**: `Bat_SteerToFielders` takes the ball nearer to where a fielder stands, and slows some of the hard ones down.
- It is **behind**: `Bat_SteerToGaps` takes it to the holes, and a fly of 13 to 15 of speed gains 1.
- A power swing that only grazes the ball always goes to the fielders.

The mild version for a difference of 3 or 4 is never reached: the code asks `lead < 0` after making it positive.

### Bunt

`Bat_ResolveBunt`. The ball is touched if it is inside the zone plus 1.4 units and within 1.5 over or 3 under the bat (±0.8 and -0.5 by the ability). The ability also gives the speed (2, 3 or 4, minus what the pitch brings) and the error of the direction, which goes down with contact. Push and drag bunts have a smaller window.

### Broken bat

`Bat_RollBreak`: 0.001 + 0.000002 × (speed - 80)² ± 0.005 for a heavy or light ball - 0.0005 × contact, and 0.005 more if the fielding team is behind by 5 or more. Bats from number 7 on do not break.

## The ball

[`ball.c`](../src/game/match/field/ball.c). Each frame in the air, in this order: drag, curve and wind, gravity, move.

| Gravity, in m/frame² | Value |
| --- | ---: |
| Rising (`gRisingGravity`) | 0.0048 |
| Falling (`gFallingGravity`) | 0.0042 |
| Hit at 10 degrees or less, or after the first bounce (`gBouncedGravity`) | 0.00465 |
| Throws | 0.0027222 (9.8 m/s²) |

`Ball_SetGravityScale` multiplies the first three by [the number of the stadium](stadiums.md#what-each-stadium-has). `gHitFlightRates`, which it also writes, is not read by anything.

| Drag: the speed is multiplied by | Value |
| --- | --- |
| Spin over 20; from 1 to 20 | 0.996; 0.995 |
| Without spin, rising | 0.994 |
| Falling | 0.9941 along, 0.9938 down |
| Falling, good power swing pulled, pitch not outside | 0.9943 along, 0.9938 down |
| The same to the other side, with the spray hitter ability | 0.99415 along, 0.9938 down |
| Falling, good power swing to the opposite field | 0.9937 |
| Throws | 0.9973 with spin, 0.997 without |

The **spin** is in frames: 30, 20, 10, 5 or 0 for an angle up to 10, 15, 20, 30 or more, ±5 or ±10 by where the bat met it, × 1.2 with the power hitter ability. As the drag with spin is smaller, spin is distance.

`Ball_CalcHitCurve` bends towards the line the hits that leave at more than 15 degrees to a side: 0.0004 to 0.0011 m/frame² before its corrections, half with the opposite field ability, and × 2 to the side in a power swing. The [wind](stadiums.md#wind) adds at most 0.00068. Both act only until the first bounce.

### Bounces

`Ball_TouchGround`, with what is kept along the ground and upwards:

| Surface | Along | Up |
| --- | ---: | ---: |
| 6, 7, 8 | 0.85 | 0.37 |
| 5, and every throw | 0.92 × stadium | 0.46 |
| 4 | 0.966 × stadium | 0.4 |
| Others | 0.91 | 0.38 |

The surfaces are those of [the mesh](formats.md#stadiums). On the first bounce a fly is also multiplied by 0.8 (0.82 if it still has spin), and a ball hit downwards by 0.85; `Ball_ApplyFirstBounceSpin` turns it a little towards the lines. On a base it jumps 1.2 times more, 0.2 m/frame at most.

Under 0.015 m/frame upwards it rolls: × 0.99 in each frame, × 0.993 a throw, and under 0.01 it stops. With [rain](stadiums.md#hours-and-weather) 1 to 3: 0.989, 0.986, 0.984 (`rainRoll`).

### Prediction

`Ball_PredictHit` plays the whole hit before the play begins, with the same drag, curve, wind, gravity and bounces as the real flight, and keeps in `gMatch`:

| Field | What it is |
| --- | --- |
| `path[41]` | the place every 6 frames, for 4 seconds |
| `fallX`, `fallZ`, `fallFrame` | the first bounce |
| `below3m…`, `below2m…`, `lowFrame` | when it comes down through 3, 2 and 1.5 m |
| `secondFall…` | the second bounce |
| `hitDistance` | distance of the first bounce from home |
| `hitFrame`, `hitX`, `wall`, `hitSide` | where it meets the fence, how high the fence is, and which side of a pole it passes |

The fielders, the cameras, the CPU and the crowd read it. `Ball_PredictNextFrames` does the same each frame for the next 32, for the catches. In a port, the prediction and the flight have to share the code: if they differ, the fielders wait in the wrong place.

## Fielding

### Abilities

`Fielder_InitForPlay` of [`fielder.c`](../src/game/match/field/fielder.c), in each play:

- `fielding`, `arm` and `legs` are the ratings, after the penalty for the position.
- The legs lose 7 to 0 points by a bad glove: `gLegsLostByGlove` is 7, 7, 6, 6, 5, 5, 4, 4, 3, 3, 2, 2, 1, 1, 0, 0 for fielding 0 to 15. **A fielder with fielding 0 runs as if he had 7 less of run speed.**
- An injury of the legs, arm or glove leaves a quarter of the rating.
- `clumsy` is the chance of an error, which each roll compares with its own power of two:

```
n      = 2 × (16 - error resistance ± luck of the pitcher)
       + 32 with the error prone ability and a runner on second or third
       + form - 2
clumsy = 5 × n                       1 at least
```

With resistance 15 and neutral form it is 10; with 0, 160.

Out of his position (`Fielder_ApplyPositionPenalty`), by his aptitude from 0 to 7:

| Aptitude | Penalty |
| --- | --- |
| 7, or his main position | none |
| 5, 6 | fielding -2 |
| 3, 4 | fielding -2, legs -1, `clumsy` = (`clumsy` + 2) × 3 |
| 0 to 2 | by the position. At worst: fielding -10 and arm -4, legs -1, and `clumsy` = (`clumsy` + 3) × 5. Between second base and shortstop only fielding -2 and legs -1 |

### Running and reach

`Fielder_CalcSpeed` of [`fielder_speed_and_look.c`](../src/game/match/field/fielder_speed_and_look.c): `gLegSpeeds[legs]` × the push of the stick × where he looks.

| Run speed | 0 | 3 | 5 | 7 | 9 | 11 | 13 | 15 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| m/frame | 0.129 | 0.132 | 0.1345 | 0.137 | 0.1395 | 0.142 | 0.1445 | 0.147 |
| m/s | 7.7 | 7.9 | 8.1 | 8.2 | 8.4 | 8.5 | 8.7 | 8.8 |

- It starts at 0.68 of that, goes to 0.88 and then to 1. Full speed takes 44 frames with fielding 0 and 22 with 15 (`gFramesToFullSpeed`): **the start goes by fielding, not by the legs**.
- Not looking straight ahead costs up to 2 %, or 1 % with the gold glover ability.
- An outfielder who runs more than 70 frames gains 4 %, and more than 130, 8 %, when he runs in most directions but not towards home.

| Catch | Reach, in metres |
| --- | --- |
| Standing (`Fielder_CanReachBall`) | 1.1 on the ground, 1.2 in the air; up to 2 m high |
| Dive (`Fielder_CanReachInDive`) | 1.0 to 1.15 round a point 0.9 m ahead |
| Lunge, slide | 1.2 and 1.4 round a point 0.5 m ahead |
| Jump (`Fielder_CanReachInJump`) | 1.0; up to 2 or 2.3 m over his feet |
| On the wall | 0.6; 1.0 leaping |

### Catching and errors

`Fielder_TryCatchBall`, when the ball is in reach. `clumsy` goes down by 1 or 2 if he hardly has to turn, and is × 1.5 or × 2 if he has to turn more than 7 or 9 frames.

| Case | Chance |
| --- | --- |
| Fly, standing; running | `clumsy` / 16384; / 8192 |
| Grounder, standing or running | `clumsy` / 16384, twice: it goes through, or he bobbles it. The second one doubles if the ball comes up from its first bounce |
| Jump | `clumsy` / 1024 |
| On the wall | `clumsy` / 512 |
| Throw to a base with a close play; low throw | `clumsy` / 8192; 2 × `clumsy` / 512 |

Hard hits do not go by `clumsy`: in less than 28 frames (42 for the pitcher) the ball may be deflected by tables of its own (`Fielder_PickLinerResult`, `Fielder_PickHardHitResult`), where only the reflexes ability and a fielding of 13 or more count.

### Throws

`Ball_ThrowToBase`. The speed comes from the arm, in km/h:

| Arm | 0 | 3 | 5 | 7 | 9 | 11 | 13 | 15 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Normal (`throwSpeed`) | 115 | 121.5 | 123.5 | 125.5 | 127 | 128 | 129 | 130 |
| Strong motions (`throwSpeedLong`) | 122 | 124.3 | 125.2 | 126.1 | 127.3 | 128.2 | 129.1 | 130 |
| The same, catcher (`throwSpeedCatcher`) | 123.5 | 125 | 126 | 127 | 128 | 129 | 130 | 131 |
| Then × `gArmSpeedFactors` | 0.82 | 0.85 | 0.872 | 0.9 | 0.926 | 0.952 | 0.976 | 1 |

An infielder throws 7 km/h slower in most plays. The motion multiplies it (`Ball_GetThrowSpeedRate`, `Ball_GetThrowSpeedLoss`): from 0.3 for a toss to 1.02, and up to 1.08 for the laser beam ability, which adds 4 % more home from over 70 m.

A throw goes wrong in two ways:

- **Rushed** (`Ball_CalcRushedThrowMiss`): letting it go before the fielder is set. The sooner, the worse, and less with good fielding. It lands up to 0.8 m beside the base.
- **Bad** (`Ball_PickThrowMiss`, `Ball_TryWildThrow`): by `clumsy`, × 1.1 to × 2 with the distance, × 1.5 with the poor throwing ability. An infielder misses in `clumsy` / 8192, a catcher on a steal in `clumsy` / 1024. Under 13 m nobody misses. An outfielder misses 4 in 5 throws of more than 90 m.

## Running the bases

[`runner.c`](../src/game/match/field/runner.c). A runner goes at 1.04 × `gLegSpeeds[run speed]`, 8.0 to 9.2 m/s, without what the glove takes from a fielder. `Runner_UpdateRun` multiplies it:

| | |
| --- | ---: |
| Starting, by the frames left to full speed: 36 or more; 24 to 35; 1 to 23 | 0.25 to 0.5; 0.5; 0.75 |
| The next 60 frames; after them | 0.95; 1.02 |
| In the frames when the hurry button (0x200) counts | × 1.2 |
| Braking | × 0.25 |

The batter needs 47 frames after a normal swing and 57 after a power one (`Runner_SetBatterStartDelay`, already without the 10 that a hit takes off). With the infield hit ability: 31 and 47, or 15 and 37 at its second level. A drag bunt takes 32 off.

On a steal, the runner reacts in 13 frames, 8 with the ability and 18 with the bad one (`Runner_CountReaction`).

`Runner_CalcBallRatios` keeps three numbers for each runner, **how far the ball is divided by how far he is**, for the base behind, the next one and the one after. The distance of the ball includes the time to pick it up. Everybody who decides, on both sides, compares these ratios: a high one means that the runner gets there.

## The CPU

The CPU does not touch the play: it leaves the stick and the buttons as a person would, and the same code reads them. The tables go by level, 0 to 4.

### The pitcher

[`cpu_pitch.c`](../src/game/match/at_bat/cpu_pitch.c), `CpuPitch_PlanPitch`, in this order:

1. **Intentional walk** (`CpuPitch_TryIntentionalWalk`): not in exhibition; from the 5th inning, 5 runs of difference at most, first base free, and a batter much better than the next one (`CpuPitch_IsWalkWorthIt`: power of the day of 160 or more, or 140 with the power hitter ability, or hits for average; and the next one under 80 and without those).
2. **Pitchout**, against a runner on first with run speed 13 or more, or against a squeeze.
3. **Which pitch.** Each one weighs by its level and type (`Pitch_GetSlotStrength`). From level 2, three of them lose weight by the hits and home runs of this batter with each pitch (see below), and a fastball loses 10 after another one and gains 10 after a breaking pitch. Fastballs are then kept between two shares of the total: from 60, 47, 33, 33, 33 % to 80, 73, 67, 67, 67 % (`CpuPitch_BalanceFastballs`).
4. **Where** (`CpuPitch_PickZones`): inside the zone, edge or outside, by the count, and corrected by how much this batter swings.

| Inside / edge / outside, % | 0 balls | 1 | 2 | 3 |
| --- | --- | --- | --- | --- |
| 0 strikes | 45 / 35 / 20 | 45 / 40 / 15 | 60 / 30 / 10 | 80 / 15 / 5 |
| 1 strike | 20 / 40 / 40 | 30 / 40 / 30 | 40 / 40 / 20 | 75 / 20 / 5 |
| 2 strikes | 10 / 20 / 70 | 20 / 20 / 60 | 40 / 30 / 30 | 70 / 20 / 10 |

Level 0 always throws inside, and level 1 does so in 85 % of the pitches. From level 2 and the 4th inning it looks half of the time for the place where this side bats worst (`CpuPitch_ShouldUseWeakSpot`), which it learns from the swings of a person.

5. **Special plans**, from level 2, 1 in 26, 21 or 16: a strong breaking pitch to the middle, the same place with another pitch, or a slider or sinker that comes back into the zone.

| By level | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| Error of the aim, in tenths of a unit (`aimSpread_478C4`) | 17 | 15 | 13 | 5 | 0 |
| The same, outside the zone | 32 | 26 | 22 | 10 | 2 |
| Chance of not thinking of a pickoff | 95 % | 80 % | 50 % | 20 % | 0 |

Two details of the original:

- The memory of the last ten pitches [does not work](curiosities.md#pitch-memory-of-the-cpu).
- `CpuPitch_WeighBatterHits` adds the hits of this batter with each pitch, and three for each home run, and takes weight from the three pitches with the **fewest** (20, 15 and 10, or double at level 2, and 3 more for each hit). The CPU so avoids the pitches that he has hit least.

### The batter

[`cpu_bat.c`](../src/game/match/at_bat/cpu_bat.c) and [`cpu_bat_swing.c`](../src/game/match/at_bat/cpu_bat_swing.c). `CpuBat_PrepareForPitch` **guesses** a pitch and a place before the ball leaves: the weights are how good each pitch is, and how often this pitcher has thrown it to him. A repeated order is spotted too, two pitches in turns or a cycle (`CpuBat_SpotPitchPattern`), and then he expects the next one.

After the release:

1. `CpuBat_RecognizeAtRelease` may see the true pitch at once.
2. `CpuBat_ChooseSwingOrTake` lets it go if it is far from what he expected, by the count.
3. `CpuBat_ReadPitch`, when the ball is close, may correct the pitch, the moment and the aim.
4. `CpuBat_RollStartSwing` and `CpuBat_RollKeepSwing` decide at the last moment.

| By level | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| Recognises it at the release, with two strikes | 2 % | 8 % | 18 % | 32 % | 50 % |
| Corrects it in flight (`readOdds`) | never | 50 % | 70 % | 80 % | 90 % |
| Error of where it ends, up to, in hundredths of a unit | 80 | 40 | 20 | 10 | 0 |
| Error of the cursor, steps to the side, normal and power | 4, 2 | 3, 1 | 2, 0 | 1, 0 | 0, 0 |
| Error of the moment, in frames (`sSpread`) | ±6 | ±4 | ±2 | ±1 | 0 |
| Sees a mistake down the middle (`byLevel` of `CpuBat_UpdateTaking`) | 10 % | 30 % | 50 % | 70 % | 90 % |

- The recognition has more conditions. It needs that his team is losing by 5, 3, 1 or 0 runs at least (by level; at 4, winning by 1 is enough), it is half with no strikes and 0.8 with one, and × 0.9 without the good eye ability. With up to 3 runs less he may still recognise a pitch near the middle.
- The chance of a mistake down the middle is for each frame in which he is letting the pitch go.
- Level 0 never uses the power swing, and level 1 half as much. For the others, by trajectory and strikes: 10, 10, 5 %; 30, 20, 10 %; 55, 45, 35 %; 75, 65, 50 %, and ±10 by the swing ability.
- Sacrifice bunt, squeeze, bunt for a hit and hit and run have their own functions (`CpuBat_TrySacrificeBunt`, `CpuBat_TrySqueeze`, `CpuBat_TryBuntForHit`, `CpuBat_RollHitAndRun`). Each one makes a number from the ratings and does it 1 time in that number plus one.

### The fielders

[`cpu_field.c`](../src/game/match/field/cpu_field.c).

| By level | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| Frames before moving, ball in the infield (`fieldLimits372358`) | 32 | 19 | 9 | 5 | 1 |
| The same, ball in the outfield (`fieldLimitsLate372358`) | 65 | 45 | 20 | 11 | 2 |
| Chance to jump for a ball over him | 0 | 20 % | 25 % | 33 % | 50 % |

- `CpuField_RollDive`: never at level 0, and a quarter as much at 1. From there by fielding: 1 in 4 under 10, 1 in 2 from 10, 3 in 4 from 12, 7 in 8 from 14; and without the aggressive fielding ability, only a quarter of that.
- `CpuField_PickThrowBase` throws at the runner furthest on who can still be put out: the ratio of the runner has to be under `throwTime374C74` (1.2, 1.4, 1.6, 2.1, 2.2, 2.35 by the distance of the throw), with margins by the outs.
- From the outfield, home under 70 m and the other bases under 90 m go directly; otherwise to the relay man.
- With the Wii Remote alone the level goes by the score (`CpuField_PickLevelByScore`): 3, 4 if the team in the field is behind by more than 3, and 2 if it is ahead by more than 3.
- In the first frames of a fly to the outfield the game moves the fielder of a person too, at level 4, until the stick is pushed.

Formations (`CpuField_ChooseFormation`) go by the power of the day of the batter: under 60 the outfield comes in, over 170 with nobody on second or third it goes back; the infield comes in with a runner on third, fewer than two outs and power under 110. The places are in `gOutfieldPlacesRight`, `gInfieldPlacesRight` and the two for left-handed batters (`fielder.c`).

Against a pull hitter with over 170 the outfield also moves to a side (formation 3 or 4). By the tables it moves to **right** field for a right-handed batter and to left for a left-handed one, the opposite of where they pull.

### The runners

[`cpu_run.c`](../src/game/match/field/cpu_run.c) and [`cpu_steal.c`](../src/game/match/field/cpu_steal.c).

- `CpuRun_UpdateAdvance` goes on if the ratio for the base after the next one is over 3.0 (3.3 from first to second), and comes back when the next base is taken or the ball is near. The batter tries a double with more than 2.3, or 3.5 if the throw is going to first (`CpuRun_TryDouble`). The aggressive running ability counts that ratio as 10 % more.
- The level only says how often it presses the hurry button: one frame in 11, 9, 7, 5 or 3.
- **Steals** of second (`CpuRun_DecideSteal`): a chance of `a / 551` in each pitch, where `a` is 2 to 4 times the run speed, plus:

| Run speed | 5 | 7 | 9 | 10 | 11 | 12 | 13 | 14 | 15 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Added | -40 | -20 | -8 | -6 | 0 | 8 | 14 | 18 | 22 |

  and 6 × the stealing ability, 8 × the steal tactic, up to ±4 for the arm of the catcher and ±3 for his fielding, and ±1 for a slow or fast pitcher. Under run speed 5 he never goes. Third base is only before the 6th inning and when his team is ahead by 2 or 3: 1 in 451 with run speed 14 or more, and 1 in 601 with 11 or more from level 2.

## Special abilities

The bits are in `traits` of [`player.h`](../include/game/roster/player.h), and `Traits_*` and `Player_Has…Trait` read them. Their conditions are in [`exhibition_match_state.c`](../src/game/match/state/exhibition_match_state.c) (`Trait_…`). What each one of the batter does to contact and power:

| Ability | When | Contact | Power |
| --- | --- | ---: | ---: |
| Versus lefty 2, 1, -1, -2 | left-handed pitcher | 25, 15, -10, -20 | 20, 10, -15, -25 |
| Clutch 2, 1, -1, -2 | runner on second or third | 25, 15, -15, -25 | 25, 15, -15, -25 |
| Pinch hitter | he comes in as one | 20 | 20 |
| Table setter | bases empty | 10 | 5 |
| First pitch | no strikes | 15 | 5 |
| Tough out | two strikes | 5 | |
| Two-strike weakness | two strikes, fewer than three balls | -40 | |
| Hot hitter | two hits today | 15 | |
| Back to back | the one before got on with a hit | 15 | |
| Rally hitter | behind, from the 7th | 10 | 15 |
| Walk-off | the hit or the home run would end the match | 20 (1, 3) | 20 (2, 3) |
| Bases loaded | bases loaded | 20 (1, 3) | 20 (2, 3) |
| Team morale | a starter has the good one; each one on the bench with the bad one | 5; -5 | 5; -5 |
| Mood maker | each of his hits adds 1 to a count and each out takes 1, for the whole team | 7 for each, up to 25; -5 under 0 | 5 for each, up to 20; -5 under 0 |
| Trash talk, of the catcher | runner on second or third | | -10 |
| Intimidating pitcher | a reliever, ahead by 0 to 2 | -40 | -10 |

The others work at a single point:

| Ability | Where |
| --- | --- |
| Hits for average | normal swing: lower angle, and no loss when the ball is only touched |
| Opposite field | late normal swing: 10 to 10.5 of speed if only touched, less angle to the side, half the curve |
| Spray hitter | power swing to the opposite field |
| Power hitter | angle of 20 to 25, perfect zone larger, more spin |
| Pull hitter | direction |
| Refined | from the 7th, tied or behind by 1 or 2: counts as hits for average and opposite field |
| Fastball life | ±1 of `kept` in the fastball. The good one, only with form 0; the bad one, only without it |
| Breaking spin | ±1 of `late` in the best breaking pitch, if there is only one best; with the same condition |
| Dr. K | another +1 in both, with two strikes and form 0 |
| Pitch mix | ±1 of strength in the fastball, and the share of fastballs of the CPU |
| Battler | fewer than 3 runs, ahead or tied, not tired: -3 to the hit |
| Gold glover, laser beam, barehand, throwing, reflexes, error prone | fielding, above |

### The byte 0x93

Besides the bits, a player has one number of 0 to 10 at 0x93 (`fn_1_762E0`), which Success gives as abilities 106 to 115. Its name in the game has not been located, but each value has its effect:

| Value | Effect |
| ---: | --- |
| 1 | pitcher: +4 km/h before the limit of his rating |
| 2 | pitcher: -10 of P to the batter |
| 3 | pitcher: half the cost in stamina |
| 4 | pitcher: the runners lose 1 of run speed |
| 5 | pitcher: pressure always 0 |
| 6 | batter: +1 to the count of the pressure |
| 7 | batter: the pitcher spends twice the stamina |
| 8 | runner: +2 of run speed |
| 9 | batter: **+30 of P** |
| 10 | batter: -1 of strength to every pitch |

## What to change

Not verified at run time. Any change makes the result different from the original, so `python tools/check.py` will say so; that is expected in a mod.

| To get | Change | Where |
| --- | --- | --- |
| More or fewer home runs | `gStadiumGravity`, or the 0.0048 and 0.0042 of `Ball_SetGravityScale` and the initial values above it | [`ballpark.c`](../src/game/stadium/ballpark.c), `ball.c` |
| The same, without changing the grounders | the drag without spin, `gRisingDrag` (0.994) and `gFallingDrag` (0.9941). 0.001 less is a lot: it counts in each frame | `ball.c` |
| Power that matters more | the 350 and the 0.0185 of `Bat_ResolveSwing`: power is at most 200 of 600. Lower the first and raise the second | `bat.c` |
| Ratings of power over 200 that count | the limit at the end of `Batter_CalcPowerAndContact` | `batter_ability.c` |
| A cursor larger or smaller | 1.6 to 2.8 and 0.94 to 1.46, same function | `batter_ability.c` |
| An easier or harder moment | `window` in `Bat_ResolveSwing` (6 and 5). `timingTable_46884` has 19 columns, from -9 to 9: with more than 9 it would read outside | `bat.c` |
| No help by the score | `Bat_RollCatchUpHelp` returning 0 | `bat.c` |
| Slower or faster pitches for the eye | `slowPitches` of `gMatch`, or the 3 and the 160 of `Pitch_ScaleFlightTime`. The speed shown does not change | `pitch.c` |
| A pitch that breaks more | `breakX` and `breakY` of its row of `pitchTypes`, in metres for each step of strength | `pitch.c` |
| More or fewer mistakes of the pitcher | the 0.05 of `Pitch_CalcControlChance`, and its limits | `pitch_delivery.c` |
| Starters who last longer | the 210 and the 1.8 of `Match_InitPitcherStamina`, or the 2 of `Pitcher_SpendStamina` | `player_code.c`, `at_bat_calls.c` |
| More or fewer errors | the 5 that multiplies `clumsy` in `Fielder_InitForPlay` | `fielder.c` |
| Larger differences between fast and slow players | `gLegSpeeds`: from 0 to 15 there is only 14 %. It is for fielders and runners | `fielder_speed_and_look.c` |
| Bad gloves who run well | `gLegsLostByGlove` with zeros | `fielder.c` |
| Stronger arms | `throwSpeed`, `throwSpeedLong`, `throwSpeedCatcher` and `gArmSpeedFactors`. The CPU decides with `gArmRatioFactors` and `throwTime374C74`, which do not know: change them too | `ball.c`, `fielder_speed_and_look.c`, `fielder.c`, `cpu_field.c` |
| A CPU that steals more | the 0x226 (550) of `CpuRun_DecideSteal`, lower | `cpu_steal.c` |
| A harder or easier CPU | the tables of five numbers of each function. Each level is one column | `cpu_bat.c`, `cpu_bat_swing.c`, `cpu_pitch.c`, `cpu_field.c` |

Several tables are declared `static` inside their function, as `byLevel` in `cpu_bat.c`: the same name has other numbers in each one.

For a port, three things change the game without looking like it: it goes at 60 steps in a second with everything measured in frames; the prediction of the ball has to match its flight; and there are two random generators, `gRandomSeed` and `gRandomSeed_8031A238`, the second one in `Bat_RollCatchUpHelp` among others.

## What is not clear

- **`trouble`.** Only two places that raise it have been located, 2 for each tie and 2 for each lead (`decision.c`), and it goes back to 0 in each half inning. With that alone the 16 that gives pressure 1 is hard to reach. There may be others that reach it through another pointer.
- **Safe pitch ability.** With 1, more mistakes go to the middle (0.9 and not 0.7), and with -1 fewer (0.5); but with -1 the batter also hits harder (+5 of P). The two effects go in opposite directions, and which value the menu shows as the good one has not been checked.
- **Pitch 26** has a row in every table. What uses it has not been located.
- **The names of the levels** 0 to 4 in the menus have not been matched with their numbers.
- **`swingHelp`** 1 and 2 are known by what they do, not by their name in the options. 2 moves the cursor to the ball in the last frames, more the higher `swingHelpLevel` is.
- **Surfaces 4 to 8:** which one is grass and which one is dirt has not been checked.
- **`Pitch_ScatterTarget`** divides by 251.86 only the vertical distance to the centre, not the horizontal one. It looks like a misplaced bracket of the original, but there is no proof.
