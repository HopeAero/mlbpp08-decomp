# Curiosities and bugs of the original

[Español](es/curiosidades.md)

Anomalous behaviour, unused content and development leftovers of the original game, with their place in the code.

- **Method:** static analysis of the code and of the data of the disc. Not verified at run time unless stated.
- **Bugs:** the code reproduces them, because it has to compile identical to the original. Fixing them belongs in a mod.
- **References:** what the community had already documented is in [its own section](#documented-by-the-community), with the source.

## Untranslated events of Success

Of the 971 scripts of Success, 28 are in Japanese and cannot be reached: they are not in the table of random events ([`gSuccessRandomEvents`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1092)), and no other event refers to them.

| Events | What happens |
| --- | --- |
| 969 to 971 | **The squirrel of Tom's mailbox.** Alternative version of event 968, where the squirrel lives in the mailbox. Here it is found dead, killed by a nail. Choices: bury it (same abilities as 968) or ignore it (may remove an ability and give another) |
| 541 to 546 | **The man of the silver cat.** Two meetings with a stranger who is looking for his cat. In the second one, one answer raises attributes and the other ends with a gift |
| 547 to 554 | **The man who wants to suffer.** Three meetings with a stranger who wants an emotional shock to recover his memory. One branch runs away with his money. In the last one he remembers his dog and gives an item |
| 555 to 565 | **Fortunes of the passers-by.** Minigame: guess whether a child, a student or an adult will come by. A right answer gives attributes and abilities |

```
python tools/success_events.py project.bin 969 970 971
```

To run 969 it should be enough to replace 968 in [`gSuccessRandomEvents`, 968](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1097). The font of the executable still has the kanji. The others also need a condition function, which is not in the game. Not verified at run time.

No reference has been found either to four events in English: 570, 598, 617 and 621.

## Bugs

### Monthly growth of the CPU teams

[`Growth_ImproveCpuTeam`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/match_roster.c#L3183), `Growth_PickBestAbility` and `Growth_PickWorstAbility`.

- **Expected:** in Season, at the end of each month from April to September, 3 to 5 players of each team improve: their worst ability if the month had more wins than losses, their best one otherwise.
- **Actual:** the ability is normalised with an integer division (`/ 15`, `/ 255`), which gives 0, or 1 at the maximum. The comparison loses its meaning.
- **Fix:** divide by `15.0f` and `255.0f`.

| Balance of the month | Batters | Pitchers |
| --- | --- | --- |
| Negative or even | 40 %: power. Rest: no change | 25 %: best pitch. 35 %: speed. Rest: no change |
| Positive | 40 %: power. Rest: contact up to 15, and then running, arm, fielding and errors, in that order | 25 %: worst pitch. 35 %: speed. Rest: control up to 255, and then stamina |

[`Growth_RaiseAbility`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/match_roster.c#L3470) also has an overflow: it adds 0 to 3 to power, control and stamina and only checks that the value is below 255. 253 or 254 can wrap to 0 or 1.

### Pitch memory of the CPU

[`CpuPitch_AvoidRecentPitches`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/at_bat/cpu_pitch.c#L2102).

- **Expected:** on the high levels, lower the weight of the zones of the last ten pitches, by `recentPenalty_47830`.
- **Actual:** the condition of the loop is `count - i < 0`, which is never true. The function has no effect.
- **Fix:** invert the condition (`count - i > 0`) and review the index of the log.

### Detection of the wall of Fenway

Surface 22 only exists in the mesh of Fenway Park, but only the code of Rangers Ballpark checks it. The line of the announcer that goes with it is not played. Details in [Stadiums](stadiums.md#the-left-wall-of-fenway).

### Wind

- `Stadium_ChangeWind`: the strength is worked out again during the match, but the result is only kept if it is out of the limits.
- Stadiums with their own wind: the strength is a `u8` and 0 is not checked before the subtraction, so it can go from calm to the maximum.

Details in [Stadiums](stadiums.md#wind).

### Others

| Behaviour | Code |
| --- | --- |
| Generated players never get the poor closer ability: `Random_GetBelow(30) < 30` is always true | [`PlayerGenerator_TryPoorCloser`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/player_generator.c#L2459) |
| Simulated matches do not register the home runs that turn the score round: the two exit conditions are complementary | [`SimMatch_NoteComebackHomeRun`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/quick_play/sim_match.c#L4804) |
| On a clear day, the lighting of the 5th inning is the one of a cloudy day: the limits of the lights and of the sky differ by one inning | [`StadiumView_SetTimeOfDay`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/stadium/stadium_view.c#L580) |
| The hot and cold zones are drawn as squares: the width is also passed as the height | [`strike_zone.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/at_bat/strike_zone.c#L709) |
| The help by the score never uses mode 1, the mildest one towards the fielders (0.8), meant for a lead of 3 or 4 runs: `lead < 0` is checked after `lead` has been made positive | [`Bat_RollCatchUpHelp`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/match/at_bat/bat.c#L1630) |
| A late swing never gives the foul tip of this branch: it asks for `dx < 0.4 * radius` and `dx > 0.6 * radius` at the same time | [`Bat_ResolveSwing`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/match/at_bat/bat.c#L2378) |
| Against a pull hitter, the outfield of the CPU moves to the side opposite to the pull: with a right-handed batter, formation 3, which puts the centre fielder at x = +19.4, the side of first base | [`CpuField_ChooseFormation`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/match/at_bat/cpu_bat.c#L2512) |
| The error of a pitch grows with the distance to the centre of the zone, but only the vertical part is divided by 251.86, so the horizontal one counts much more. Possibly a misplaced bracket | [`Pitch_ScatterTarget`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/match/at_bat/pitch_delivery.c#L184) |
| In Season, the CPU teams stop making trade offers five days before the draft and do not start again that year: the days left are negative after it, and the check is only `<= 5` | [`CpuTrade_IsDraftNear`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/trade.c#L3209) |
| The salaries of each day are always divided by the 31 days of January: the month is looked up with the number of the year and not with the date | [`Finance_PayDailySalaries`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/ui/season_own_part_panel.c#L1406) |
| A match costs no base energy to the oldest players: from the upper age limit on, no branch gives the cost a value and it stays at 0 | [`TirednessRules_TakeMatchEnergy`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/team_score_list_3.c#L464) |
| An injury is never shortened at random: both ways depend on `Random_GetBelow(1)`, which is always 0 | [`Injury_Start`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/injuries_and_player_worth.c#L1093) |
| Home runs give no points for the award of the best rookie batter: the minimum and the value are passed the other way round | [`AwardScore_CalcRookieBatter`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/awards.c#L821) |
| Every batter with enough times at the plate gets the bonus for a high average in the contract: the average is in thousandths and it is compared with 0.31 | [`Contract_GradeAverage`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/contract.c#L601) |
| The CPU teams never cut the players of little use after the renewals: the function asks for more than 12 batters or 4 pitchers about to leave, and three at most can | [`ContractRenewal_ReleaseTeam`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/contract_offers.c#L1024) |
| In simulated matches, only the last of the eleven pitches of a pitcher counts for the value of the repertoire: each pass of the loop overwrites the one before | [`SimMatch_CalcPitcherRating`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/quick_play/sim_match.c#L1875) |
| In simulated matches, a control of 81 to 100 is worth the same as one of 61 to 80 when the pitches are shared out (0.4): the limit is 800 and not 80 | [`SimMatch_CountPitches`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/quick_play/sim_match.c#L5191) |
| In MLB Life, a pitcher who throws 124 pitches or more gains energy: the cost is the pitches plus 5, in an `s8` | [`LifeMatchExp_AddPitching`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_match_exp.c#L738) |
| The yearly tax has two rates and not a slope: between 3,000 and 10,000 it should go from 30 % to 40 %, but the division is between integers and gives 0 | [`Life_CalcYearTax`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_player.c#L713) |
| A bad mood in the team never lowers the form: `v / 50` with `v` under 50 is always 0. A good one only raises it at 100, for the same reason | [`LifeMood_GetFormFall`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_trait_panel.c#L518) |
| Partners remember one place of the last dates and not two: both slots get the same one | [`LifeGirl_RateDate`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_people.c#L1756) |
| The highest level of a drill reads the gains of another one: the level reaches 5 and each table has rows 0 to 4 | [`LifePractice_RunDrill`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_practice_list.c#L176) |
| The months left of a loan stay after moving to a rented house or to one paid at once: only a new loan writes them | [`Life_MoveHouse`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_player.c#L550) |
| The practice items hardly raise the pitches: their gain skips the scale that the other abilities get | [`LifePractice_UseItem`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_practice.c#L435) |

## Debug leftovers

No accessible debug mode has been located. Leftovers identified:

| Item | State |
| --- | --- |
| Empty mode | Entry 8 of the 15 of the table of modes: no mode number goes to it and its steps load nothing ([`ModeLoader_RunRemovedMode`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/system/mode_loader.c#L1167)). Its original purpose is unknown |
| Replay camera | Switches to choose each shot by hand and to freeze the place, the target and the zoom ([`replay_camera.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/replay/replay_camera.c#L324)). Complete code; no function turns them on |
| Change of pitcher | A switch that treats the one who comes in as left-handed; no function turns it on ([`player_change_scene.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/player_change_scene.c#L558)) |
| Disabled scene | Checked after each play; it would open the stadium with no players. Disabled: [`MatchState_WantsSpareScene`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/state/match_state.c#L974) is a `return 0` |
| Test events | Two files of MLB Life, 23 events: [see below](#test-events-of-mlb-life) |
| Test files | `debug_model` (a sphere, a cube, a cylinder, an arrow, the axes), `test_system`, `stadium_debug`, `mm_test` and `ae_test`. No references in the code |
| Names of the steps | The tables of steps have a name field for each function, empty in all of them |

### Test events of MLB Life

`mylife_event5.pack` and `mylife_event6.pack` only have test events: 23 in all. The dialogue screen loads both ([`LifeTalkScreen_RequestFiles`](https://github.com/HopeAero/mlbpp08-decomp/blob/c74b660f415d/src/game/life/life_talk_screen.c#L260)), and the functions that queue them exist ([`LifeMessageQueue_AddFifthPack`](https://github.com/HopeAero/mlbpp08-decomp/blob/c74b660f415d/src/game/life/life_choice_panel.c#L253) and [`LifeMessageQueue_AddSixthPack`](https://github.com/HopeAero/mlbpp08-decomp/blob/c74b660f415d/src/game/life/life_choice_panel.c#L258)), but no call to them has been found. Most of their texts are empty.

| `mylife_event5.pack` | Contents |
| --- | --- |
| `EV_TEST_ICON_SELECT` | Icons of the subjects: HOBBY, EAT, PRESENTING, AGENT, GOLF, DARTS, FISHING, CAR, MUSIC, TVGAME, BOOK |
| `EV_TEST_BG` | Sequence of background pictures |
| `EV_TEST_FACE` | Sequence of the characters who talk |
| `EV_TEST_PARTS` | Signs of the titles and of the All-Star |
| `EV_TEST_BIG_BG` | Change of place with a fade |
| `EV_TEST_TUTORIAL`, `EV_TEST_TUTORIAL_PRACTICE` | Pages of the tutorial |
| `EV_GROW_UP_REPORT_START_TEST`, `EV_GROW_UP_REPORT_END_TEST` | Opening and closing of the growth report |
| `EV_SELF_CAMP_ITEM_TEST` | Pictures of free training and of rest |

| `mylife_event6.pack` | Contents |
| --- | --- |
| `EV_TEST_00` | Random branches |
| `EV_TRADE_DEBUG`, `EV_TRADE_DEBUG2` | Messages; only the text "division" is left |
| `EV_TEXT_COLOR_TEST`, `EV_TEXT_TEST` | Lines of text, empty |
| `EV_EXECUTE_TEST` | Call to a function |
| `EV_SET_BG_TEST` | Change of place |
| `EV_ORDINAL_TEST`, `EV_WORD_TEST`, `EV_INNING_TEST`, `EV_MONTH_TEST` | Codes that the game replaces with ordinals, words, innings and months |
| `EV_SE_TEST` | Sequence of sound effects |
| `EV_TEST_FUNC` | Three lines of text, empty |

```
python tools/disc_events.py project.bin EV_TEST_FACE
```

## Unused content and other data

- **Placeholder text.** The shop of Success keeps 工事中でありんす ("under construction", in a humorous style) in two entries of a list of questions ([`success_shop.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_shop.c#L871)).
- **Untranslated message.** "Japanese only message.", in the table of warnings ([`voice_player_menu.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/edit/voice_player_menu.c#L1264)).
- **Internal name.** In the saves and in the code it is `pawameja3`, `PAWAMAJOR3` and `pawameja03us`: the third *Powerful Major League*, as the series is called in Japan.
- **Original names.** The messages of `main.dol` keep two file names, `main.cpp` and `Wii_Graphic.cpp`, and the name of a function, `SdGetPawaVolCorrection`.
- **Estimated length of matches.** Season does not show the real time, but an estimate: 0.8 minutes for each pitch, 5 for each pitcher after the first two, and a little more by what happened ([`Match_EstimateLength`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/roster/roster_sort.c#L141)). The summary never goes over 5:59. Quick games do the same; in the other modes it is the real one.
- **Stadiums.** Gravity by stadium, lighting by inning and changes by date: see [Stadiums](stadiums.md).

## Documented by the community

| Item | Code | Source |
| --- | --- | --- |
| **Button code.** In My Data, "View or Delete Custom Players/Password Display": up, up, down, down, left, right, left, right, and then 2, 1 with the Wii Remote alone; 1, 2 with the Nunchuk; Y, X with the others. The list shows the players of the 30 teams of MLB, and the same code goes back. With the cross and not the stick, and less than a second between one button and the next | The sequence: [`PasswordPlayersMenu_BuildStep`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/save/password_players_menu.c#L387). Who reads it: [`ButtonCodeTask_CheckCodes`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/save/save_jobs.c#L6678) | [GameFAQs, for the game of 2007](https://gamefaqs.gamespot.com/wii/939498-mlb-power-pros/cheats), and [SuperCheats, for this one](https://www.supercheats.com/wii/mlb-power-pros-2008/2056/view-mlb-players-at-custom-pla/). The guides give 1, 2 |
| **Marvin's events** about living inside a game. Three events, at random and in order, from the first week of September of the first year to the last one of May of the second | [`gSuccessRandomEvents`, 522](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1114), and the next two lines | [MLB Power Pros Wiki, *Marvin's Paranoia*](https://www.mlbppworld.com/wiki/index.php?title=Marvin's_Paranoia_2008) |
| **The pitching machine of Tom**, which ends as a mailbox with a squirrel. Five events. The Japanese variant is in [Untranslated events](#untranslated-events-of-success) | [`gSuccessRandomEvents`, 968](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1097), and the four lines before | [MLB Power Pros Wiki, *Tom's Pitching Machine*](https://www.mlbppworld.com/wiki/index.php?title=Tom's_Pitching_Machine_2008) |

The game of 2007 had another code for the main menu, which opened more batting and pitching forms. **It is not in this one**: there is nothing that reads it, and the sequence is not in the executable.

## Adding an entry

State the behaviour, the function and the method (static analysis or run-time test), and link the source if it was already documented. Bugs are not fixed in the code: they are marked with a `BUG (original)` comment.
