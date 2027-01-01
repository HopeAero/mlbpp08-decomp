# Curiosities and bugs of the original

[Español](es/curiosidades.md)

What the code says and a player would hardly notice. First, what we have found here; at the end, [what the players already knew](#what-the-players-already-knew), with its line of code and who told it.

All of it comes from reading the code and the disc. **Nobody has tried it in the game yet**; if you do, tell us and we will write it here. We have looked on the web for the hidden events and for a debug mode and found nothing, which does not mean that nobody knows them.

Our code does the same as the original, so the bugs are here too: to correct one is to make a mod.

## Events of Success that were never translated

Among the 971 scripts of Success there are 28 whole ones **in Japanese**. They are not in the list of the ones that come out ([`gSuccessRandomEvents`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1092)), and no other event goes to them. They are of the Japanese game on which this one was made.

| Events | What happens |
| --- | --- |
| 969 to 971 | **The squirrel of Tom's mailbox.** In this game the squirrel lives happily there (event 968). In the Japanese one you go to see it, it does not move, and **it is dead: it ran into a nail inside**. You choose: bury it in secret, and a "fairy of sweet friendship" comes out, who gives you the same abilities as the good ending; or pretend that you have seen nothing, and then you avoid talking of squirrels from that day, and may lose an ability and get another |
| 541 to 546 | **The man of the silver cat.** He asks for his cat, "silver as the sun of a summer day", and then whether you live honestly with yourself. The second time he talks of crossing space and time with the wings of the heart. If you argue with him he makes you stronger and vanishes; if you listen, he gives you something |
| 547 to 554 | **The man who wants to suffer.** He no longer feels pain and wants a blow to the heart to get his memory back. He asks you to burn his money, and you can run away with it: he catches you and explains whom the police will believe. At last he remembers: it was his dog Pochi |
| 555 to 565 | **Fortunes of the passers-by.** Your friend bets on who will come by: a child, a student or a grown-up. If you are right, you gain in strength, technique or time |

```
python tools/success_events.py project.bin 969 970 971
```

To see one in the game, it should be enough to change a number: 968 for 969 in [`gSuccessRandomEvents`, 968](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1097). The letters would come out well: the kanji are still in the font of the executable. The functions that started the others are not there any more, and would have to be written.

Besides these, there are four in English to which we have found no way: 570, 598, 617 and 621.

## Bugs

### The teams of the machine hardly improve

[`Growth_ImproveCpuTeam`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/match_roster.c#L3183). In Season, at the end of each month from April to September, from three to five players of each team of the machine should improve: in a good month, in what they do worst, and in a bad or an even one, in what they do best. To know which one it is, it divides each ability by its maximum... with whole numbers. The result is 0 for all, or 1 if it is already at the maximum.

| Month | Batters | Pitchers |
| --- | --- | --- |
| more losses than wins, or the same | 40 %: power. The rest, **nothing** | 25 %: their best breaking ball. 35 %: speed. The rest, **nothing** |
| more wins than losses | 40 %: power. The rest, always contact until it is at 15, and then running, arm, fielding and errors, in that order | the same 25 % (the worst one) and 35 %. The rest, always control until it is at 255 |

So the players of a team that loses never get better at contact, running, arm, fielding, control or stamina. To correct it, divide by `15.0f` and `255.0f`.

Next to it, in [`Growth_RaiseAbility`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/match_roster.c#L3470): power, control and stamina go up by 0 to 3 and nobody looks whether they pass 255. One that has 254 can end at 0 or 1.

### The machine does not remember its pitches

[`CpuPitch_AvoidRecentPitches`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/at_bat/cpu_pitch.c#L2102). On the hard levels it should avoid the zones of its last ten pitches, with a table of how much (`recentPenalty_47830`). But it goes on while `count - i < 0`, and that is never true: it does nothing. With `count - i > 0`, and reading from the last one, the machine would be harder to guess.

### The wall of Fenway

The ball that hits the left wall of Fenway has a line of the announcer that is never heard, because the code asks for it in the stadium of Texas. See [the left wall of Fenway](stadiums.md#the-left-wall-of-fenway).

### The wind

- In most stadiums its strength never changes during a match, although the code works out a new one.
- In the ones with a wind of their own, it can go from nothing to the strongest at once.

Both are in [Stadiums](stadiums.md#wind).

### Smaller ones

| What | Where |
| --- | --- |
| No made-up player can have the ability of a poor closer: it throws a number below 30, and goes on only if it is 30 or more | [`PlayerGenerator_TryPoorCloser`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/player_generator.c#L2459) |
| In the matches that are worked out only with numbers, a home run that turns the score round is never noted as such: it asks for one score to be bigger and smaller than the other | [`SimMatch_NoteComebackHomeRun`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/quick_play/sim_match.c#L4804) |
| On a clear day, the lights of the 5th inning are the ones of a cloudy day, one inning before the sky begins to change | [`StadiumView_SetTimeOfDay`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/stadium/stadium_view.c#L580) |
| The hot and cold zones are drawn as squares: it gives the width twice, in place of the width and the height | [`strike_zone.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/at_bat/strike_zone.c#L709) |

## Is there a debug mode?

We have found none that can be opened, with buttons or without. What is left of the work of the studio:

| What | What is left |
| --- | --- |
| A mode that was taken out | The list of the modes has 15 places. One of them has no number that goes to it, and its steps load nothing ([`ModeLoader_RunRemovedMode`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/system/mode_loader.c#L1167)). It may have been the one for tests, but that is a guess |
| The camera of the replays | Switches to choose each shot by hand and to freeze the place, the target and the zoom ([`replay_camera.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/replay/replay_camera.c#L324)). Their code is whole, but nothing turns them on. The easiest debug tool to bring back with a mod |
| The change of pitcher | A switch that treats the one who comes in as left-handed ([`player_change_scene.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/player_change_scene.c#L558)). The same |
| A scene that was switched off | After each play the game asks whether to show one more scene, which opens the stadium with no players. The answer is always no: [`MatchState_WantsSpareScene`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/state/match_state.c#L974) is a `return 0` |
| Test events | Two whole files, `mylife_event5.pack` and `mylife_event6.pack`, with 23: `EV_TRADE_DEBUG`, `EV_TEXT_COLOR_TEST`, `EV_TEST_FACE`... The game loads both each time that somebody talks in MLB Life, and we have not seen anything that plays them ([`life_event_ids.h`](../include/game/life/life_event_ids.h)) |
| Test files | `debug_model` (a sphere, a cube, a cylinder, an arrow, the axes), `test_system`, `stadium_debug`, `mm_test` and `ae_test`. We have not seen any code that asks for them |
| The names of the steps | Every list of steps of the game has room for a name next to each function, and all of them are empty |

## What was left inside

- **"Under construction."** In the shop of Success there is a text in Japanese, 工事中でありんす, with the way of talking of the courtesans of old times: a joke of whoever had not written the real one yet ([`success_shop.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_shop.c#L871)). It is the first two of a list of questions, which the game should not show.
- **"Japanese only message."** Another one that waited for its translation, among the warnings ([`voice_player_menu.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/edit/voice_player_menu.c#L1264)).
- **The name it had.** In the saves and in the code it is `pawameja3`, `PAWAMAJOR3` and `pawameja03us`: the third *Powerful Major League*, as the series is called in Japan.
- **Names of the studio.** `main.cpp` and `Wii_Graphic.cpp` were two of their files, and `SdGetPawaVolCorrection` one of their functions. They are in messages of `main.dol`.
- **The length of a match in Season is made up.** The game does not show what the clock says, but 0.8 minutes for each pitch, 5 for each pitcher after the first two, and a little more by what happened ([`Match_EstimateLength`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/roster/roster_sort.c#L141)). The summary never goes over 5:59. Quick games do the same; in the other modes it is the real one.
- **The stadiums** have their own: the air of Denver, the day that gets dark in extra innings, the cherry trees of Washington. They are in [Stadiums](stadiums.md).

## What the players already knew

| What | Where it is in the code | Who told it |
| --- | --- | --- |
| **A secret code.** In My Data, "View or Delete Custom Players/Password Display": up, up, down, down, left, right, left, right, and then 2, 1 with the Wii Remote alone; 1, 2 with the Nunchuk; Y, X with the others. The list shows the players of the 30 teams of MLB, and the same code goes back. With the cross and not the stick, and less than a second between one button and the next | The sequence: [`PasswordPlayersMenu_BuildStep`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/save/password_players_menu.c#L387). Who reads it: [`ButtonCodeTask_CheckCodes`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/save/save_jobs.c#L6678) | [GameFAQs, for the game of 2007](https://gamefaqs.gamespot.com/wii/939498-mlb-power-pros/cheats), and [SuperCheats, for this one](https://www.supercheats.com/wii/mlb-power-pros-2008/2056/view-mlb-players-at-custom-pla/). The guides give 1, 2 |
| **Marvin finds out that he lives in a game**: "Our whole world was created in a computer somewhere, and you're the star of the game!" Three events, at random and in order, from the first week of September of the first year to the last one of May of the second | [`gSuccessRandomEvents`, 522](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1114), and the next two lines | [MLB Power Pros Wiki, *Marvin's Paranoia*](https://www.mlbppworld.com/wiki/index.php?title=Marvin's_Paranoia_2008) |
| **The pitching machine of Tom**, which ends as a mailbox with a squirrel. Five events. The dead one is not in the wiki: it is [the Japanese one](#events-of-success-that-were-never-translated) | [`gSuccessRandomEvents`, 968](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1097), and the four lines before | [MLB Power Pros Wiki, *Tom's Pitching Machine*](https://www.mlbppworld.com/wiki/index.php?title=Tom's_Pitching_Machine_2008) |

The game of 2007 had another code for the main menu, which opened more batting and pitching forms. **It is not in this one**: there is nothing that reads it, and the sequence is not in the executable.

## To add one

Say what happens, in which function, and how you know: reading, or playing. If somebody told it before, put the link. If it is something that the original does badly, leave the code as it is (it has to be identical) and put a comment next to it that begins with `BUG (original)`.
