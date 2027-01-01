# Curiosities and bugs of the original

[Español](es/curiosidades.md)

What the code says and a player would hardly notice. Our code does the same as the original, so the bugs are here too: to correct one is to make a mod.

All of this comes from reading the code and the disc. **Nobody has tried it in the game yet**; if you do, tell us and we will write it here.

## A secret code

In the list of saved players with a password ([`password_players_menu.c`](../src/game/save/password_players_menu.c)) there is a hidden mode, which opens with nearly the most famous code of Konami:

**up, up, down, down, left, right, left, right**, and then

| Controller | Last two |
| --- | --- |
| Wii Remote alone | 2, 1 |
| Wii Remote and Nunchuk | 1, 2 |
| Classic, GameCube | Y, X |

The screen is in My Data, "View or Delete Custom Players/Password Display". With the cross and not with the stick, and with less than a second between one button and the next. The list then shows the players of the 30 teams of MLB, and the screen treats them as the saved ones. The same code goes back. The sequence is in `PasswordPlayersMenu_BuildStep`, and `ButtonCodeTask_CheckCodes` reads it. It can keep 21 codes, but the game has only this one.

Players knew it already: it is the same of [the game of 2007](https://gamefaqs.gamespot.com/wii/939498-mlb-power-pros/cheats), where the guides end it with 1, 2. That game had another one for the main menu, which opened more batting and pitching forms (right, left, up, down, down, right, right, up, up, left, down, left). **It is not in this one**: there is nothing that reads it, and the sequence is not in the executable.

## Is there a debug mode?

We have found none that can be opened, with buttons or without. What is left of the work of the studio:

| What | What is left |
| --- | --- |
| A mode that was taken out | The list of the modes has 15 places ([`mode_loader.c`](../src/game/system/mode_loader.c)). One of them has no number that goes to it, and its steps load nothing (`ModeLoader_RunRemovedMode`). It may have been the one for tests, but that is a guess |
| The names of the steps | Every list of steps of the game has room for a name next to each function, and all of them are empty |
| The camera of the replays | Switches to choose each shot by hand and to freeze the place, the target and the zoom ([`replay_camera.c`](../src/game/replay/replay_camera.c)). Their code is whole, but nothing turns them on. The easiest debug tool to bring back with a mod |
| The change of pitcher | A switch that treats the one who comes in as left-handed (`lbl_1_bss_EB04`, [`player_change_scene.c`](../src/game/match/player_change_scene.c)). The same |
| Test events and files | [Below](#what-was-left-inside) |

## Bugs

### The teams of the machine hardly improve

`Growth_ImproveCpuTeam` in [`match_roster.c`](../src/game/season/match_roster.c). In Season, at the end of each month from April to September, from three to five players of each team of the machine should improve: in a good month, in what they do worst, and in a bad or an even one, in what they do best. To know which one it is, it divides each ability by its maximum... with whole numbers. The result is 0 for all, or 1 if it is already at the maximum.

| Month | Batters | Pitchers |
| --- | --- | --- |
| more losses than wins, or the same | 40 %: power. The rest, **nothing** | 25 %: their best breaking ball. 35 %: speed. The rest, **nothing** |
| more wins than losses | 40 %: power. The rest, always contact until it is at 15, and then running, arm, fielding and errors, in that order | the same 25 % (the worst one) and 35 %. The rest, always control until it is at 255 |

So the players of a team that loses never get better at contact, running, arm, fielding, control or stamina. To correct it, divide by `15.0f` and `255.0f`.

Next to it, in `Growth_RaiseAbility`: power, control and stamina go up by 0 to 3 and nobody looks whether they pass 255. One that has 254 can end at 0 or 1.

### The machine does not remember its pitches

`CpuPitch_AvoidRecentPitches` in [`cpu_pitch.c`](../src/game/match/at_bat/cpu_pitch.c). On the hard levels it should avoid the zones of its last ten pitches, with a table of how much (`recentPenalty_47830`). But it goes on while `count - i < 0`, and that is never true: it does nothing. With `count - i > 0`, and reading from the last one, the machine would be harder to guess.

### The wall of Fenway

The ball that hits the left wall of Fenway has a line of the announcer that is never heard, because the code asks for it in the stadium of Texas. See [the left wall of Fenway](stadiums.md#the-left-wall-of-fenway).

### The wind

- In most stadiums its strength never changes during a match, although the code works out a new one.
- In the ones with a wind of their own, it can go from nothing to the strongest at once.

Both are in [Stadiums](stadiums.md#wind).

### Smaller ones

| What | Where |
| --- | --- |
| No made-up player can have the ability of a poor closer: it throws a number below 30, and goes on only if it is 30 or more | `PlayerGenerator_TryPoorCloser`, [`player_generator.c`](../src/game/season/player_generator.c) |
| In the matches that are worked out only with numbers, a home run that turns the score round is never noted as such: it asks for one score to be bigger and smaller than the other | `SimMatch_NoteComebackHomeRun`, [`sim_match.c`](../src/game/quick_play/sim_match.c) |
| On a clear day, the lights of the 5th inning are the ones of a cloudy day, one inning before the sky begins to change | `StadiumView_SetTimeOfDay`, [`stadium_view.c`](../src/game/stadium/stadium_view.c) |
| The hot and cold zones are drawn as squares: it gives the width twice, in place of the width and the height | [`strike_zone.c`](../src/game/match/at_bat/strike_zone.c) |

## Curiosities

- **Marvin finds out.** In Success, your friend Marvin notices first that he remembers nothing but baseball, and then that a cloud never changes its shape: "Because this is a game, Chief! Our whole world was created in a computer somewhere, and you're the star of the game!" Later he makes an experiment: he gives you his things to break the balance of the game and see whether it stops him with an event. They are the events 522, 523 and 526: `python tools/success_events.py project.bin 523 526`. Anybody can see them: they come out at random, in that order, from the first week of September of the first year to the last one of May of the second, and [the wiki of the players](https://www.mlbppworld.com/wiki/index.php?title=Marvin's_Paranoia_2008) has them.
- **The length of a match in Season is made up.** The game does not show what the clock says, but 0.8 minutes for each pitch, 5 for each pitcher after the first two, and a little more by what happened (`Match_EstimateLength`). The summary never goes over 5:59. Quick games do the same; in the other modes it is the real one.
- **The air of Denver** makes the ball 15 % lighter, and the one of Seattle at night 6 % heavier. [The whole table](stadiums.md#what-each-stadium-has).
- **A day match that goes on** gets dark: from the 6th inning it is later in each one, and from the 16th the lamps are on.
- **The cherry trees of Washington** have flowers from 25 March to 13 April of Season and MLB Life.
- **The ball that goes into the bay** of San Francisco or the river of Pittsburgh vanishes.

## What was left inside

- **The name it had.** In the saves and in the code it is `pawameja3`, `PAWAMAJOR3` and `pawameja03us`: the third *Powerful Major League*, as the series is called in Japan.
- **Names of the studio.** `main.cpp` and `Wii_Graphic.cpp` were two of their files, and `SdGetPawaVolCorrection` one of their functions. They are in messages of `main.dol`.
- **Test files** on the disc: `debug_model` (a sphere, a cube, a cylinder, an arrow, the axes), `test_system`, `stadium_debug`, `mm_test` and `ae_test`. We have not seen any code that asks for them.
- **Events that were never translated.** In the scripts of Success there are 28 whole events in Japanese: 541 to 565, with several stories of strange people, and 969 to 971, where the player goes to see the squirrel of Tom's mailbox. Nothing leads to them: they are not in the list of the ones that come out at random (`gSuccessRandomEvents`), and no other event goes to them. `python tools/success_events.py project.bin 969` shows them, but only the kana are right: we do not have the table of the kanji.
- **Test events**, with the name that they had: `EV_TRADE_DEBUG`, `EV_TEXT_COLOR_TEST`, `EV_TEST_FACE`, `EV_TEST_TUTORIAL`... They are the whole of two files, `mylife_event5.pack` and `mylife_event6.pack`, 23 events. The game loads both each time that somebody talks in MLB Life, and we have not seen anything that plays them ([`life_event_ids.h`](../include/game/life/life_event_ids.h)).
- **A scene that was switched off.** After each play the game asks whether to show one more scene, which opens the stadium with no players (`SpareScene_Open` in [`walked_in_run_scene.c`](../src/game/match/walked_in_run_scene.c)). The answer is always no: `MatchState_WantsSpareScene` is a `return 0`. All its steps are there.
- **A text that says "Japanese only message."** among the warnings ([`voice_player_menu.c`](../src/game/edit/voice_player_menu.c)).

## To add one

Say what happens, in which function, and how you know: reading, or playing. If it is something that the original does badly, leave the code as it is (it has to be identical) and put a comment next to it that begins with `BUG (original)`.
