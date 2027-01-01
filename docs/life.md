# MLB Life mode

[Español](es/mlb-life.md)

How MLB Life works: the days of a player, what each action costs and gives, growth, the manager, contracts, family and the end of the career. For whoever wants to change the mode, and for a native port.

- **Method:** static analysis of the code. Not verified at run time.
- **Money** is in hundreds of dollars everywhere: 3,900 is 390,000 dollars. Chances marked ‰ are out of a thousand.
- **Shared with Season:** the calendar, the schedule, the other teams and the simulated matches are in [Season mode](season.md), and are not repeated here. The match itself is in [The match](match.md).
- **Articles, cars, houses and people** go by their number. Their names are texts of the disc (`LifeText_GetName`).

## The code

| File | What it does |
| --- | --- |
| [`life_start_days.c`](../src/game/life/life_start_days.c), [`life_menu.c`](../src/game/life/life_menu.c), [`life_scene_queue.c`](../src/game/life/life_scene_queue.c) | what a day is, the home screen, and the screens that wait their turn |
| [`life_condition_gauge.c`](../src/game/life/life_condition_gauge.c), [`life_day_scenes.c`](../src/game/life/life_day_scenes.c), [`life_career_2.c`](../src/game/life/life_career_2.c) | the change of day, month and year |
| [`life_career.c`](../src/game/life/life_career.c), [`life_player.c`](../src/game/life/life_player.c) | the parameters of the player: energy, form, money, fans, rank |
| [`life_creation.c`](../src/game/life/life_creation.c), [`life_stat_readers.c`](../src/game/life/life_stat_readers.c) | the new player, the trust of the manager and the mood of the team |
| [`life_practice_list.c`](../src/game/life/life_practice_list.c), [`life_practice_gains.c`](../src/game/life/life_practice_gains.c), [`life_practice.c`](../src/game/life/life_practice.c) | practice with the team and alone |
| [`life_growth.c`](../src/game/life/life_growth.c), [`life_growth_extra.c`](../src/game/life/life_growth_extra.c), [`life_match_exp.c`](../src/game/life/life_match_exp.c) | growth, its tables, and what a match gives |
| [`life_hobby.c`](../src/game/life/life_hobby.c), [`life_item.c`](../src/game/life/life_item.c), [`life_shop.c`](../src/game/life/life_shop.c), [`life_choice_list.c`](../src/game/life/life_choice_list.c) | hobbies, articles, the shop, and the tables of houses and articles |
| [`life_people.c`](../src/game/life/life_people.c), [`life_baby.c`](../src/game/life/life_baby.c) | friends, partners and children; options of the match |
| [`life_team_role.c`](../src/game/life/life_team_role.c), [`life_contract_offers.c`](../src/game/life/life_contract_offers.c) | line-up, role and contract offers |
| [`life_rank.c`](../src/game/life/life_rank.c), [`life_goal.c`](../src/game/life/life_goal.c) | rank, goals and options |
| `life_talk_*.c` | which [event](#events) is shown, and what its answers do |
| [`player_plate.c`](../src/game/life/player_plate.c) | the block that is saved |

`LifeModeTools` is the list of parts in which MLB Life differs from Season: `Season_ConnectMode` receives it from `LifeMode_Start`.

## Flow of the mode

### A day

The home screen is `LifeMenu`. `Life_PlanDay` decides what each half of the day is, day and night:

| Act | When | Button (`LifeMenu_Choose`) |
| ---: | --- | --- |
| 0 | practice with the team: camp, spring days without a match, the minors without a match, and a day without a match when there is none in the next two either | 2 |
| 1 | trip, in the half that is left free when the team has to travel | 6 |
| 2 | match that the user plays | 0 |
| 3 | match that the player watches: injured, resting, a starter when it is not their turn (any pitcher in the minors), and the week before the last match | 1 |
| 4 | free: winter, and a day without a match when there is one in the next two | 3 |
| 5 | negotiation: with the own team, or with the others | 4, 5 |

- A day match leaves the night free, and a night match the day. Otherwise both halves are one act.
- On a free day there are four options: hobby alone (14), rest (15), practice alone (16) and phone (17).
- Being the only pitcher, or one of nine fielders or fewer, forces act 2.

After the action come the other matches of the day, `LifeDayEnd_Update` and, if the day is over, the talk of the night and the change of day.

`LifeDayEnd_Update` passes the experience of the day to the abilities (`LifeGrowth_ApplyDayExp`). Then, in the change of day, `LifeDayWork_EndDay`:

1. closes the day in the calendar, as in Season (`DayWork_ProcessDay`);
2. gives the energy of the day, and out of the regular season takes 4 of fatigue if it is over 30 (`Life_EndDay`);
3. moves the form, and takes a day off every medicine;
4. adds the rank points of the day, and looks at titles, goals and rumours;
5. takes a point of trust from the friends who have not been called in 14 days.

`Life_StartDay` opens the next one: role in the team, and wedding, baby or retirement.

When days are skipped in the regular season, `Life_EndDay` also gives 20 more of energy and a second daily recovery on the free ones, and `LifeDayAdvance_EndDay` applies the experience. A trip is then charged twice: `Life_EndDay` calls `Life_TravelWithTeam` and, at its end, `LifeTalk_TellTrip` calls it again.

### A year

The career starts on 18 February of 2008, in camp. The stops of the winter are those of [Season](season.md#a-day).

| Date | What happens | Code |
| --- | --- | --- |
| 1 January | new salary, tax of the year, and the yearly counters go back to zero. New theme of the team | `Life_StartNewYear` |
| 8 January | wedding, if somebody said yes | `Life_MarkWeddingDay` |
| 15 January | signing session, if it was asked for: 20,000 fans | `LifeTalk_TellWedding` |
| 18 to 25 February | camp: the practice counts three times | `LifePractice_RunDrill` |
| last day of spring | energy to 100, fatigue to half, mood of the team to 50, goals of the year | `Life_StartSeasonYear` |
| 1 November | titles and awards of the year | `Life_CheckAwards` |
| 8 November to 1 December | negotiation with the own team | `LifeTalk_TellContractWeek` |
| 8 and 15 December | offers of the other clubs | `LifeTalk_TellFreeAgentWeek` |
| 31 December | copy of the player for the history | `Life_KeepNextYearRecord` |

The career lasts 20 seasons at most (`LifeModeTools_GetMaxYears`).

### Payday

`Life_ProcessDay`: the 25th of each month from April to October; in winter, 1 December (for November), 25 December, 1 February (for January) and 25 February. March is paid on the last day of spring, but only if that day is already in April: otherwise it is not paid. In 2008, on the 25th.

```
pay    = (salary - tax) / 12                         Life_CalcMonthPay
costs  = living costs + rent + payment of the house  Life_RunPayday
living = base + base / 4 * children                  Life_CalcLivingCosts
```

- `base` is 5 for a single player, 10 with the partner who came with the player, and [by partner](#partners) for the others.
- In the month of a move there is no rent nor payment.
- The stock of the shop changes on the same day.
- **Tax** (`Life_CalcYearTax`), on what was paid the year before: 30 %, or 40 % from 10,000. The code has a slope between 3,000 and 10,000, but it divides integers and always gives 30 %.
- `Life_CalcJanuaryPay` adds the remainder of the division in January, and no payday falls in that month.

## The new player

The start menu has three kinds (`LifeStartMenu_UpdateInput`):

| Kind | Player | House | Fans | Growth type |
| ---: | --- | ---: | ---: | --- |
| 0 | one of the teams | 1 | 50,000, or 100,000 if popular | by age: under 25, 1; under 30, 2; under 35, 3; then 4 |
| 1 | new, from the draft | 0 | by round: 50,000, 30,000, 10,000, 5,000, 2,000 and 500 | drawn |
| 2 | created in the editor | 0 | 10,000 | 1 |

Up to 10 % more fans at random (`Life_SetStartFans`). All of them have 100 of energy, a contract of one year and the salary of their contract.

A new player (kind 1) chooses origin, draft round, hobby, type, two traits and a last trait:

- **Type and round** give the abilities at the start: `growH489` for pitchers and `growG489` for fielders, by type and by round. The traits and the last trait change them (`LifeCreation_SetPitcherAbilities`, `LifeCreation_SetFielderAbilities`).
- **The type** gives [the limits](#limits), and the traits move them.
- **The hobby** gives level 1 in its skill and, in most of them, its first article (`Life_GiveHobbyItems`).
- **Growth type**, from 0 (early) to 4 (late): `growF489`, by round. Origins 1 and 2 and the last trait 27 move it one later; some types and traits, one earlier (`LifeCreation_ChooseGrowthType`).

| Round | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| 1 | 60 % | 40 % | | | |
| 2 | 30 % | 60 % | 10 % | | |
| 3 | 15 % | 35 % | 50 % | | |
| 4 | | | 55 % | 35 % | 10 % |
| 5 | | | 30 % | 50 % | 20 % |
| 6 | | | 20 % | 40 % | 40 % |

`Life_CreateRival` makes up a teammate of the same age and a similar value, with a contract of 25 years: the code calls them Oakley. They are the first friend, with 20 of trust.

## Parameters

| Parameter | Limits | At the start | What it does |
| --- | --- | ---: | --- |
| Energy | 0 to 100 | 100 | paid by every action. What goes below 0 adds 1 of fatigue |
| Fatigue | 0 to 100 | 0 | cuts the experience, holds the form back and adds to the injuries |
| Form | 0 (best) to 4 | 2 | the one of the match |
| Mood | 0 to 255 | 128 | music and films |
| Second mood | 0 to 255 | 128 | only some cars change it, and nothing reads it |
| Rank points | 0 to 255 | 0 | the rank |
| Fans | 0 to 9,999,999 | by kind | rank, sponsor and some events |
| Money | up to 9,999,999 | 0 | |
| Trust | 0 to 100 | by person | one for each [contact](#people) |
| Six skills | level 0 to 6 | 0 | golf, fishing, culture, video games, darts and chess. 255 points a level |

Two more skills use the same system: style (6), from what is worn on trips, and drinking (7). `Life_GetSkillLevel` has the eight.

### Energy

Recovery of each day (`Life_CalcDailyEnergy`); 100 in spring training:

| Age | Energy | Plus | Energy |
| --- | ---: | --- | ---: |
| up to 23 | 30 | at home | [by house](#houses) |
| 24 to 27 | 25 | medicine 7 | 2 |
| 28 to 31 | 20 | medicine 17, or music 192 | 5 |
| 32 to 35 | 15 | | |
| 36 or more | 10 | | |

### Form

`Life_StepCondition`. The form goes up to 0, down to 4 and up again. Each form lasts some steps, two a day, by age and seasons (`lbl_1_rodata_2DB70`):

| Form | 0 | 1 | 2 | 3 | 4 | When |
| --- | ---: | ---: | ---: | ---: | ---: | --- |
| Young | 10 | 14 | 20 | 18 | 14 | 25 or younger, and up to the sixth season |
| Normal | 14 | 18 | 24 | 18 | 14 | the others |
| Veteran | 10 | 18 | 30 | 14 | 10 | 30 or older, from the ninth season |

- A good match adds steps to the good forms and takes them from the bad ones, one for each step; a bad match, the opposite (`Life_JudgeBatting`, `Life_JudgePitching`). The bounds are in `lbl_1_rodata_2DB60` and `lbl_1_rodata_2DB68`.
- Two practices change the speed: 33 makes four steps in the day, and 34 one.
- **Fatigue** holds it back: from 25 it does not go above 2, and from 50 above 3.

### Rank

`Life_GetRank`: D up to 62 points, C up to 125, B up to 188 and A from 189.

| What | Points | Code |
| --- | --- | --- |
| Award of the year | 20 each, and 5 more that day | `LifeTalk_TellMorningNews`, `Life_CheckAwards` |
| Monthly award | 20, and 5 more the first time | `LifeNews_TellOwnPrizes` |
| Weekly award | 5 | `LifeNews_TellOwnPrizes` |
| All-Star Game, the first time | 10 | `LifeRank_AddAllStar` |
| 100 and 200 wins; 100 and 250 saves; 1,000 and 2,000 hits | 10 and 5 | `LifeRank_CheckCareerStats` |
| Salary of 5,000, 10,000, 30,000, 50,000 and 100,000 | 5 each | `LifeRank_CheckSalary` |
| Fans: 200,000, 500,000 and 1,000,000 | 5 each | `LifeRank_CheckFans` |
| Contacts: 10, 20, 30, 50 and 100 | 5, 10, 5, 10 and 5 | `LifeRank_CheckFriends` |
| Donations of the career: 10,000 and 100,000 | 5 each | `LifeRank_CheckDonations` |
| Cars 9, 10 and 5 | 10, 15 and 20 | `LifeRank_AddCarBuy` |
| Houses 4 and 5 | 20 and 30 | `LifeRank_AddHouseBuy` |
| Television 196 or 197; aeroplane 203 or 204 | 10; 100 | `LifeRank_AddLuxuryBuy` |

Each one is given once. Selling those cars, or moving from those houses to the same one or a cheaper one, takes the same points away once. `LifeRank_CheckRoutine` also counts trips: at 120, 110, 70 and 90 of them it gives 10, 5, 10 and 5 points, and takes them back once the same number of trips has passed.

### Fans

`Life_WinFans`, after each match; half in the minors:

- **Pitcher:** 500 for a win, 400 for a save, 200 for a hold, 300 for a complete game, 20 for each strikeout and 10 for each out. −300 for a loss, −20 for each walk or hit batter, −10 for each earned run.
- **Batter:** 50 for each hit and each run batted in, and 100 for each home run. Without hits, −30 for each at-bat; below .250, −10. For each hit, 20 more from .300, 40 from .501 and 80 at 1.000.

A monthly award gives 10,000, a yearly one 20,000, and a signing session or the parade of the champions 20,000.

## Actions

| Action | Energy | Money | Gives |
| --- | ---: | ---: | --- |
| [Practice with the team](#practice) | 10 to 32 | | experience |
| Practice 33, 34 and 35 | 2, 1, +30 | | form faster, form slower, rest |
| [Practice alone](#practice) | 3, and that of each article | | experience |
| Rest | + one daily recovery, and the articles | | fatigue only goes down with articles |
| Match, fielder | 10 for each time at bat | | experience, trust, fans |
| Match, pitcher | pitches + 5 | | the same |
| Trip | 10, or 15 in the minors. 0 with the aeroplane 203, and +5 with the 204 | | style, by what is worn |
| Golf alone or together | 10 to 20 | 8 | golf |
| Fishing | 10 to 20 | 5; 8 with a friend | fishing |
| Darts alone | 10 to 20 | 2 | darts |
| Darts together | 10 to 20 | 3 | darts, trust |
| Chess | 10 won, 20 lost | | chess; if won, a day of medicine 10 |
| Video game | 10 | | video games |
| Film | | 2 | culture, mood |
| Book | | | culture, experience |
| Music | | | culture, mood |
| Drive | 10 | 1 to 12 | mood |

In matches the cost drops to 7 for each time at bat, or to 70 % of the pitches, when days are being skipped (`LifeMatchExp_AddBatting`, `LifeMatchExp_AddPitching`). `Life_AddEnergy` takes an `s8`: **from 124 pitches the cost does not fit, and the pitcher recovers energy** (127 with 124 pitches).

### Practice

`LifePractice_RunDrill`. Experience for one session:

```
experience = gain * 10 * coach * (3 in camp) * (2 if the whole day is practice, 1 if it is half)
```

`coach` goes by the trust of the coach of the majors or of the minors: 1 up to 20, 1.2 up to 40, 1.3 up to 60, 1.4 up to 80 and 1.5 from there (`LifePractice_GetCoachRate`).

| Practice | Ability | Gain by level, 0 to 4 | Energy |
| --- | --- | --- | --- |
| 0 | contact | 30, 40, 50, 60, 65 | 12, 12, 16, 18, 20 |
| 1 | power | 50, 80, 100, 120, 150 | 16, 18, 20, 24, 26 |
| 2 | arm | 30, 40, 50, 60, 65 | 10, 12, 16, 20, 26 |
| 3 | running | 30, 40, 50, 60, 65 | 16, 16, 18, 18, 20 |
| 4 | fielding | 30, 40, 50, 60, 65 | 12, 16, 18, 22, 24 |
| 5 | pitch speed | 30, 40, 50, 60, 65 | 20, 22, 24, 26, 32 |
| 6 | control | 50, 100, 150, 200, 255 | 10, 12, 14, 18, 20 |
| 7 | stamina | 50, 100, 150, 200, 255 | 12, 12, 16, 18, 20 |
| 8 | arm, fielding and errors | 10, 15, 20, 25, 30 | 24, 24, 26, 26, 28 |
| 9 to 32 | one pitch | 80 | 20 |

- **Level of the practice:** each session gives 50, 40, 30, 20 or 10 points, by level, and 1,000 are a level. It takes some 130 sessions to reach level 4 and 230 to reach 5.
- **Level 5 has no row:** the tables have five, and `LifePractice_GetDrillGains` reads past the end. The bytes there are those of the next table, one place later: practice 0 gives 50 of running instead of contact, and costs no energy; 1, 30 of pitch speed; 6, 50 of arm. Limiting the level to 4 in `LifePractice_RunDrill` avoids it.
- **Pitches** are only practised in the minors and in camp, and a new one asks for its manual in the bag (articles 31 to 54). It is learned with 50 %, or 20 % if it has to go in the second place of that direction; 20, 10 or 5 more for pitcher types 1, 2 and 3 (`LifePractice_TryLearnPitch`).

**Alone** (`LifePractice_TrainAlone`): a part by type (`gLifeBatterPracticeGains`, `gLifePitcherPracticeGains`) and one by article (`gLifeBatterPractices`, `gLifePitcherPractices`), × 10. Of each family of articles only the one with the highest number counts, and each one loses a use. In the pitches the × 10 is missing: 10 to 30 points, of the 9,999 of a level (`LifePractice_UseItem`, `LifePractice_AddOwnGain`).

**Rest** (`LifeRest_Apply`): one daily recovery, and what the articles of `condTable` add: energy, fatigue that they take away, and chance of losing a use.

### Hobbies

Golf, fishing and darts work in the same way (`LifeHobby_PlayGolf`, `LifeHobby_GoFishing`, `LifeHobby_PlayDarts`): each article asks for a level, and has a row of ten outcomes, from 2 to 5. Below its level it wears out faster.

- **Skill points:** 35, 25, 18, 13, 8, 5 and 3, by the present level (`gLifeHobbies`), plus the bonus of the article.
- **Outcomes 4 and 5** also give experience: golf, 200 of contact and 1,000 of power, or 200 of control; darts, 50 of contact or 200 of control; fishing, 200 or 250 of arm, running and throwing, or of one special ability for pitchers.
- **Level 6** gives an extra: golf, 1,000 in the three low zones of the plate; darts, 10,000 in an ability; fishing and video games, 5,000.
- **Golf for the whole day** with somebody is never offered: `LifeHobby_GetGolfOptions` asks for two different halves and for both to be free.
- **Books** (`LifeHobby_ReadBook`): each asks for a level of culture, and uses 1 to 3 of its 15 parts each time. Finishing one gives 3 days of the same bonus as medicine 10.
- **Films** (`LifeHobby_WatchMovie`): one of 13 at random. Each asks for a level of culture and a range of mood; out of it, nothing is gained. This is the main use of the mood.
- **Cars** (`lbl_1_rodata_292C0`): price, resale at half, cost of each drive, change of mood, and breakdown. The chance of losing it is `uses * rate / 10000` for each drive, with rates from 1 to 10.

### Medicines

`LifeItem_TakeMedicine`. Five of each a month. From the second one in a day, each has one chance in two of costing 30 of energy (`LifeTalk_CheckMedicineSickness`).

| Article | Price | Effect |
| ---: | --- | --- |
| 1 to 6 | 1, 5, 10, 15, 20, 50 | 20, 30, 40, 50, 60 and 100 of energy |
| 7 | 5 | 2 more of energy a day, 3 days |
| 8, 9 | 3, 7 | experience × 1.3, 3 or 5 days |
| 10 | 15 | experience × 1.4, 3 days |
| 11 | 30 | experience × 1.1 and no ability goes down, 3 days |
| 12, 13 | 4, 8 | 30 less of injury, 3 or 5 days |
| 14 | 16 | 50 less, 3 days |
| 15 | 32 | 80 less, 3 days |
| 16 | 2 | 3 less of fatigue |
| 17 | 3 | heals faster, up to 3 days, if injured |

### The shop

`LifeShop_FillStock` draws the stock with a seed that changes each payday: some articles of each group. `gLifeShopStock` has 16 bytes for each article: price, the season from which it is sold (−1, never) and flags.

- Medicines have a stock of five, gear can always be bought, and each other article is sold once (`LifeShop_CanBuyItem`).
- **Gear** (`LifeGrowth_ApplyGearBonus`): bat for contact and power, spikes for running, glove for the others. Bat, glove and spikes of each kind, in this order:

  | Articles | Experience | Chance of wear in a match (‰) |
  | --- | --- | --- |
  | 65, 66, 67 | × 1 | 100 |
  | 68, 69, 70: only from the sponsor | × 1.1 | 50, 60, 60 |
  | 71, 72, 73 | × 1.2 | 25, 30, 30 |
  | 74, 75, 76 | × 1.3 | never |
  | 77, 78, 79 | × 0.5 | never |

  Each has 15 uses. A bat that breaks in the match loses one more, except 74.
- The bag has four places, and what is at home only counts on the days in the own city (`Life_IsAtHome`).

### Houses

`gLifeHouses`. A house is sold for half its price.

| House | Price | Cars | Articles | Energy a day |
| ---: | ---: | ---: | ---: | ---: |
| 0 | rent of 10 a month, and 200 to enter | 1 | 20 | 2 |
| 1 | 1,000 | 1 | 30 | 4 |
| 2 | 10,000 | 2 | 40 | 8 |
| 3 | 50,000 | 2 | 50 | 10 |
| 4 | 100,000 | 3 | 60 | 15 |
| 5 | 1,000,000 | 6 | 80 | 25 |

A loan is 120 payments without interest (`LifeHouse_CalcPayment`), and is refused if the payment is higher than the monthly pay (`Life_CanAffordHouse`). `Life_MoveHouse` does not clear the payments left: whoever leaves a house with a loan for one paid at once goes on paying, and in a rented one pays the rent twice.

## Growth

Every ability has from 0 to 9,999 points. Above, it goes up by one and starts again; below 0, it goes down by one (`LifeGrowth_AddAbilityExp`). The pitch speed counts in miles, with 10/16 of the points.

The points of a day are corrected once, in this order (`LifeGrowth_ApplyDayExp`):

| Step | What it does |
| --- | --- |
| `LifeGrowth_ApplyHighAbilityCut` | × 0.7 and × 0.5 in the abilities that are already high: contact, running, arm, fielding and errors from 12 and 14; power and control from 140 and 180; stamina from 110 and 150. Speed, × 0.7, 0.5 and 0.3 from 145, 155 and 160 km/h |
| `LifeGrowth_ApplyFatigueCut` | minus the fatigue in %, 90 at most |
| `LifeGrowth_ApplyAgeRate` | × the rate of the age |
| `LifeGrowth_ApplyGearBonus` | [gear](#the-shop) |
| `LifeGrowth_ApplyTeamThemeBonus` | × 1.2 in the theme of the team, drawn each year: running, power, contact, fielding or pitching |
| `LifeGrowth_ApplyDecline` | takes points from those past their peak |
| `LifeGrowth_ApplyMedicineBonus` | [medicines](#medicines) |

Only the gains are multiplied; the losses go whole.

### Age

`ageRate489`, in %, by growth type:

| Age | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| 18 | 54 | 50 | 42 | 34 | 26 |
| 22 | 62 | 58 | 54 | 50 | 42 |
| 26 | 80 | 70 | 62 | 58 | 54 |
| 28 | 100 | 80 | 70 | 62 | 58 |
| 30 | 80 | 100 | 80 | 70 | 62 |
| 32 | 60 | 80 | 100 | 80 | 70 |
| 34 | 50 | 60 | 80 | 100 | 80 |
| 36 | 40 | 50 | 60 | 80 | 100 |
| 40 | 20 | 30 | 40 | 50 | 60 |
| 44 | 10 | 13 | 20 | 30 | 40 |
| 52 or more | 10 | 10 | 10 | 10 | 10 |

The decline starts once the peak has passed and the rate of the year before was 60 or less (`LifeGrowth_GetPhase`, phase 5). Each day it takes `40 * (1 - rate)` points, × 15 in power, control and stamina, × 10 in speed, × 1 in the others and in the pitches, and half in trajectory. The code has two milder degrees, for rates above 1 and 3, which the table never reaches.

### Limits

Each player has a limit for each ability (`Life_GetGrowthLimits`). Kinds 0 and 2 have the maximum of the game; a new one, those of the type:

| Fielder type | Trajectory | Contact | Power | Running | Arm | Fielding | Errors |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0, balanced | 3 | 14 | 150 | 13 | 12 | 13 | 12 |
| 1, power | 3 | 8 | 200 | 11 | 11 | 11 | 11 |
| 2, running | 2 | 11 | 130 | 15 | 12 | 13 | 12 |
| 3, defence | 2 | 11 | 130 | 12 | 13 | 15 | 13 |

| Pitcher type | Speed (km/h) | Control | Stamina | Sum of pitch levels |
| --- | ---: | ---: | ---: | ---: |
| 0, speed | 151 | 150 | 170 | 14 |
| 1, pitches | 144 | 170 | 160 | 28 |
| 2, control | 145 | 190 | 140 | 30 |
| 3, stamina | 147 | 150 | 200 | 22 |

Then a roll for each ability and the traits (`LifeCreation_SetGrowthLimits`, `LifeCreation_SetPitcherLimits`). During the career, **a friend with 80 of trust** who is better in an ability that has reached its limit raises that limit to the maximum of the game, once for each friend (`LifeGrowth_LearnFromPlayer`, `LifeGrowth_LearnPitchesFromPlayer`).

### From the match

`LifeMatchExp_Add`. The abilities:

| Ability | Points |
| --- | --- |
| Contact | 100 for each hit; 200 more with two hits and .400; −200 with two times at bat and no hit |
| Power | 500 for a home run, 300 for a triple, 200 for a double or a sacrifice fly. Double below 100 of power |
| Running | 200 for a steal or a triple, 100 for a double |
| Arm | 400 for each runner caught, 300 for a good play, 60 with a putout |
| Fielding | 20 or 30 for each putout, 300 for a good play; −200 for each error |
| Errors | 200 with a putout; −250 for each error |
| Speed | 4 for each pitch, or 8 with 70 % of fastballs |
| Control | 100 for each out with fewer than 3 walks for 9 innings, and −100 with more than 5; −100 for each walk or hit batter |
| Stamina | 150 for each out, and 400 for a complete game |
| Each pitch | 20 for each time it is thrown, 500 at most |

- A young player of that type, or with a low ability, has up to 180 more in the three of pitching.
- **Special abilities:** the same two functions have a rule for each of the 49; 0 to 25 are of fielders and 26 to 48 of pitchers, in the order of `Life_GetAbility`. In the minors they give half.
- **Zones of the plate:** 100 for a hit, 200 more for a home run and −300 for a miss. At most six good and six bad ones (`LifeGrowth_AddZoneExp`, which in spite of its name raises the zones).

## The team

### The manager and the coach

Contacts 12 and 13 are the manager and the coach of the majors; 14 and 15, those of the minors. They start with 5 of trust for a new player, and with 30 to 60 for a known one (`LifeTalk_ReviewCampStart`).

After each match, except the All-Star Game, the manager changes by the result of `LifeTrust_RateBatting` or `LifeTrust_RatePitching`; the coach too, one time in two.

| | In a position, or starting | From the bench |
| --- | --- | --- |
| Fielder | hits + runs batted in + (4 × home runs + 3 × triples + 2 × doubles) / 3 + walks / 2 − strikeouts, and the average. −10 to 10 | 2 for a hit, runs batted in, up to 4 for its kind, −2 or −3 without hits. −5 to 5 |
| Pitcher | win 5, loss −3, complete game 5, strikeouts / 2 − walks / 3, and outs / 3 with few runs or the runs as a minus. −10 to 15 | the same for the result, and 4 for a save, 3 for a hold, strikeouts − walks / 2, the outs without runs, or −2 for each run. −10 to 15 |

- **Call-up:** from the minors, with 60 of trust and 7 matches, or 5 for a pitcher (`LifeTrust_ReviewMatch`).
- **Send-down:** from the majors, below 10. Not with the last match announced, nor an All-Star before the game.
- **Spring** (`LifeTrust_JudgeSpring`): each match there decides, by round, trust and season, who stays.

### Line-up and role

- **Fielder:** starts if the trust reaches a threshold of 50 to 80, by how much better the best of the position was last season (`Life_CanStartToday`, `lbl_1_rodata_2EED8`). Otherwise, from 30 of trust, a chance of 10 to 70 % plus the trust above 30, 75 % at most (`Life_RollStart`); or a good run in the last five matches (`Life_IsPlayingWell`).
- **Batting order** (`Life_ChooseBattingOrder`): the players by their figures, with `trust - 70` added to the player; the first bats 4th, and then 3, 5, 6, 1, 2, 7, 8 and 9. The coach may be asked for the 1st or 5th place, with 60 of trust.
- **Pitcher** (`Life_UpdateTeamRole`): the role goes up with the trust of the manager.

  | Wanted role | From 0 | | | | |
  | --- | --- | --- | --- | --- | --- |
  | Starter | 5 | 20: 3 | 30: 2 | 45: 1 | 60: 0 |
  | Reliever | 5 | 30: 3 | 60: 6 | | |
  | Closer | 5 | 30: 3 | 50: 6 | 60: 7 | |

  The numbers after the colon are the roles of the roster (`Roster_SetSlotPitcherRole`): 0 starts, 5 has none, 6 is the setup and 7 the closer.

### Mood of the team

From 0 to 100, and 50 each year (`Life_UpdateTeamMood`): the largest change among a title (100 the World Series, 80 the league, 40 the division), a walk-off win (32 or 40), a shutout (20), each fifth win in a row (20), breaking a bad run (8 for each match of it, from 5), 10 runs (12) or 10 hits (8). A defeat, the same with the opposite sign and without the titles.

**It has almost no effect.** It should change the chance of the teammates' form, but `LifeMood_GetFormRise` divides by 50 with integers and gives 1 % only at 100, and `LifeMood_GetFormFall` always gives 0.

### Injuries

Those of [Season](season.md#injuries), with the fatigue added to the percentage and 30, 50 or 80 less with a medicine (`LifeInjury_AdjustChance`). There are none in the 20 days before the All-Star Game nor with the last match announced (`Life_UpdateMoveRules`).

### Trades

The CPU clubs trade the player as any other. They cannot in the first season of a new or created player, in camp and spring, with the last match announced, nor as an All-Star before the game. In the new team, `Life_JoinNewTeam` draws the staff and the theme again and puts the mood at 50; the trust stays.

## Contracts and agents

`Contract_CalcLifeOffer` works out every offer: `base * rate / 100`, from 3,900 to 300,000. The agent gives the rate (`gLifeAgents`):

| Agent | Good | Normal | Bad | How they are met |
| ---: | --- | --- | --- | --- |
| 1 | 20 %: 110 | 60 %: 100 | 20 %: 90 | from the start |
| 2 | 5 %: 200 | 40 %: 100 | 55 %: 80 | through Oakley |
| 3 | 33 %: 120 | 34 %: 100 | 33 %: 80 | April of the second season or later, in the majors |
| 4 | 50 %: 180 | 20 %: 100 | 30 %: 70 | as an All-Star |
| 5 | 33 %: 110 | 34 %: 100 | 33 %: 70 | with 127 rank points |

The trust adds to the rate, and moves the same points from bad to good: trust / 20, or trust / 5 with agent 5, so up to 20.

- **With the own team:** up to four offers, on 8, 15 and 22 November and 1 December. The base of the first one is the raise of [Season](season.md#salaries); **that of each later one is the offer before**, so a refusal plays again on top of it (`Contract_MakeLifeRenewalOffer`). It is for one year.
- **Free agent:** with the 6 years of service of Season. Each club offers money and 0 to 9 years, up to two more if the money is lower than its base (`Contract_MakeLifeFreeAgentOffer`).
- The agent takes 5 % of the new salary (`LifeOffer_TalkAboutRaise`).

**Donations.** In spring the player can promise an amount for each hit, home run, run batted in, win, hold or save: 1, 5, 2, 20, 10 and 10, × 5 with a salary over 10,000 and × 10 over 50,000 (`Life_CalcPledgeAmount`). It is paid after the season. 30,000 in a year is a title.

## People

Up to 200 contacts (`LifeContactBook`), each with a trust. Players lose one point every 14 days without a call, and leave the list at 0; Oakley does not.

- **Friends** are called on free days. They accept with `60 % + 10 % * (trust / 20)`, and going out gives 5 of trust (`LifeTalk_GoOut`).
- **Sponsor** (20): from June, with 50,000 fans, or 30,000 and an older friend in the team. Gives the gear 68 to 70.
- **Trainer** (21): told in the second camp. Takes 10 of fatigue, or gives 30 of energy if there is none.

### Partners

`gLifeRomances`. The names of the events say who each one is:

| | 6 | 7 | 8 | 9 | 10 | 11 |
| --- | --- | --- | --- | --- | --- | --- |
| In the events | `CASTER` | `LADY` | `DOCTOR` | `SHOP` | `ACTRESS` | `WAITRESS` |
| Is met | first camp | over 1,000 donated in the career | injured in a match | over 500 spent in the shop, in the majors | over 125 rank points | over 50 of trust with Oakley |
| Trust to marry | 75 | 60 | 80 | 70 | 85 | 70 |
| Rank to marry | C | D | B | C | B | C |
| Houses they accept | 2 to 5 | 2 to 5 | 3 to 5 | 2 to 5 | 4 and 5 | 2 to 5 |
| Living costs a month | 20 | 10 | 30 | 10 | 50 | 10 |
| Wedding | 500 | 100 | 700 | 300 | 1,000 | 300 |
| Baby (‰ a day) | 15 | 40 | 10 | 20 | 10 | 30 |
| Leaves after (months) | 72 | 240 | 120 | 108 | 84 | 96 |

All of them only if the player has neither partner nor fiancée.

- **Going out:** a place and a price, 1 to 20 (`dateCosts_479AA0`). By taste, 8, 5 or 0 of trust; 0 if the place is the last one. `LifeGirl_RateDate` means to look at the last two, but writes the same place in both.
- **Gifts:** 8, 5 or 1, by taste (`LifeTalkChoice_GiveGift`).
- **A guest at the match:** 3 if the trust of the manager goes up; otherwise −3.
- **Dating** (`LifeGirl_WouldDate`): with more than the trust to marry less 15, and nobody else. 6 also asks for a lead in the league, 7 for 30,000 donated in the year, and 8 and 11 for a good match as guests.
- **Proposal** (`LifeGirl_AnswerProposal`): dating, trust, a car, a house they accept and the rank. The ring adds 0, 2, 5 or 10 to the trust (articles 205 to 208). Partner 11 proposes after a good match instead.
- **Leaving** (`LifeGirl_IsLosingPatience`): those months since they met, 50 or less of trust and 10 days without a call.

Two mistakes touch this part. On a date, `LifeTalkCall_RunGirls` marks 10 as the partner when 7 falls in love; a phone call marks 7 correctly (`LifeTalk_ShowFreeDayCall`). And the interview of `LifeTalk_ReviewDay` gives its 3 points to the contact in place 6 of the list (`LifeContactBook_GetAt`), not to person 6.

### Marriage and children

The wedding is on the next 8 January, and costs 10 more for each friend who speaks. The trust goes to 100, and the other partners leave the list. At home, the partner can cook (10 to 30 of energy, by who it is), tidy up and tell the accounts, with 30 to 80 % by trust (`LifeTalkCall_RunGirls`).

`Life_TryBaby`, each day from July to January, with a partner of 45 or younger: the chance of the table, or 30 ‰ for the partner who came with the player.

- Less one for each year over 35, and divided by the number of children.
- × half of the days left of medicine 7, rounded down: × 2 with four or five and × 3 with six, **and 1 ‰ with only one**.
- The birth is nine months later, from April to October, on a day of the season that is not the All-Star Game.
- Five children at most, and never with one under a year old.

## Events

The dialogues are [scripts of the disc](formats.md#events), in four files with one function each: `LifeTalk_QueueLine` (1), `LifeTalk_QueueGirlTalk` (2), `LifeTalk_QueueNews` (3) and `LifeTalk_QueueStory` (4). Files 5 and 6 are [tests](curiosities.md#test-events-of-mlb-life). There is no table of events with their conditions: each moment has a function that looks at the state of the player and puts events in the queue.

| Moment | Function |
| --- | --- |
| Morning: recovery, birth, awards | `LifeTalk_TellMorningNews` |
| Before a match | `LifeTalk_ReviewPregame` |
| After it: figures, records, trust | `LifeTalk_ReviewMatch` |
| After it: guest, meetings, sponsor | `LifeTalk_ReviewDay` |
| Camp | `LifeTalk_ReviewCampStart`, `LifeTalk_ReviewSpringDay` |
| Night: purchases, rank, agents, holidays | `LifeTalk_ReviewNight` |
| Phone and going out | `LifeTalk_ShowFreeDayCall`, `LifeTalk_GoOut` |
| News of the league | `LifeNews_TellDay` |

Most conditions are facts: a date, a figure, a contact, or a mark that says that it was already told. A few have a roll as well: a dinner with a teammate, 1 in 9 each day; a signing session, 1 in 10 in winter with more than 50,000 fans; a gift from a fan, 1 in 300 with 10,000 fans and some donation.

An answer that does something calls a row of `gLifeTalkActions`, and the number goes to `LifeTalkCall_RunFriends`, `LifeTalkCall_RunGirls`, `LifeTalkCall_RunOthers` or `LifeOffer_TalkAboutRaise`. The values that a script can ask for are the functions `LifeTalkChoice_*`.

## Match

`LifeSettings_ApplyToMatch` passes the options to the match: the four levels of the CPU, one less in the minors, and in spring from 0 or 1 up to 3 or 4 as the four matches go by.

**Automatic difficulty** (`LifeDifficulty_Adjust`): from April to September, in the majors, each 25 matches of a fielder or 10 of a pitcher. Average over .350 or earned run average under 3.00, a level more; under .250 or over 4.00, a level less. `LifeDifficulty_Apply` says what each level is.

Afterwards, `LifeStatsKeeper_ReviewDay` does, in order: experience and energy, trust, difficulty, goals, rank and fans.

## Titles, goals and the end

- **Titles** (`Life_CheckAwards`, `Life_CheckMilestones`, `Life_CheckMatchFeats`): the awards of [Season](season.md#awards-and-records), 56 marks of the career (`lbl_1_rodata_2DCD8`), the first time of six figures, and no-hitters, perfect games and cycles.
- **Goals** (`LifeGoal_SetYearGoals`): given each year by what has been done so far. `LifeGoal_Check` only marks them as met or missed.
- **Retirement:**
  - asked of the manager by phone, from the second season and up to July; or
  - forced on 25 February of the twentieth season, or at 60 (`LifeTalk_ReviewSpringDay`).
- **The last match** is the first one at home in September (`Life_FindRetirementDay`). In the week before, the player only watches.
- After it: farewell by family (`LifeTalk_ReviewDay`), `Life_Retire`, the history (`LifeCareerRoll`) and the choice of one of three places to keep the career (`LifeKeepCareerMenu`). There is one ending, with different lines for a single, engaged or married player and for the children.

## What is shared with Season

| The same | Of MLB Life |
| --- | --- |
| calendar, schedule, postseason, other rosters, draft | the 20 seasons, and the sets of tables of `LifeCalendar` |
| trades and free agents of the others | the player can be protected, and chooses among the offers |
| simulated matches | the teams are set up by `LifeRoster` |
| growth of the CPU teams, ageing and retirement of the others | the growth of the player |
| raise of the salary | the offer of the agent |

## What is saved

One of three files of `0xF4000` bytes: [The saved games](saves.md). After `0xBC` bytes of summary (`Life_FillSaveSummary`) comes this block of `0xF21A8`, with places from its start:

| Place | Size | What it has |
| --- | --- | --- |
| `0x0` | `0x47D9C` | the league, as in Season |
| `0x47D9C` | `0xD4` | date, options, theme and mood of the team, difficulty, seed of the shop (`LifeSeason_ClearState`) |
| `0x47E70` | `0x68D4` | the life of the player: parameters, abilities, 200 contacts of `0x14` bytes, family, history |
| `0x4E744` | | 1,498 players of `0xB0` bytes |
| `0x8ED24` | `0x8C70` | their contracts, `0x18` bytes each |
| `0x97994` | `0x2C00` | 32 teams of 44 places |
| `0x9A594` | `0xFA0` | 500 free agents |
| `0x9B534` | `0x3A840` | figures of the season, `0xA0` bytes for each player |
| `0xD5D74` | `0x18DE8` | figures of the postseason, `0x44` bytes for each player |
| `0xEEB5C` | | figures of the career |

The three finished careers go to part 14 of the main file, `0x9E38` bytes each (`LifeData_KeepRetiredPlayer`).

## What to change

The comparison with the original stops being exact, as in any mod. **Not verified at run time.**

| Effect | Where |
| --- | --- |
| Faster growth | the 10 of `raise_4C1238` in [`life_practice_list.c`](../src/game/life/life_practice_list.c), or the first columns of `gains0_4C11A0` and the next ones |
| Practice of level 5 | limit the level to 4 in `LifePractice_RunDrill` |
| Practice alone improves the pitches | `LifePractice_CalcGainExp` around the sixth value in `LifePractice_UseItem` and `LifePractice_AddOwnGain` |
| Longer peak, later decline | `ageRate489`, and the 0.6 of `LifeGrowth_GetPhase` |
| Higher limits | `growC489`, `growD489` and `growE489` |
| Cheaper practice | the tenth column of the tables of [Practice](#practice) |
| More recovery | the 30, 25, 20, 15 and 10 of `Life_CalcDailyEnergy` |
| Rest that lowers the fatigue | the start value of `sumB` in `LifeRest_Apply` |
| Pitchers who do not recover with 124 pitches | limit the argument of `Life_AddEnergy` in `LifeMatchExp_AddPitching` |
| Mood of the team that counts | the two divisions by 50 of `LifeMood_GetFormRise` and `LifeMood_GetFormFall`. In the second one the distance to 50 is missing too |
| Easier call-up | the 60, and the 7 and 5 matches, of `LifeTrust_ReviewMatch` |
| Starting with less trust | `lbl_1_rodata_2EED8` and `lbl_1_rodata_2EEFC` |
| Better offers | `gLifeAgents` |
| Ceiling of the salary | the 300,000 of `Contract_CalcLifeOffer`; the base comes from Season, which has its own |
| Progressive tax | multiply before dividing in `Life_CalcYearTax` |
| Prices, and when they are sold | `gLifeShopStock`, `gLifeHouses` and `lbl_1_rodata_292C0` |
| Partners: trust, rank, houses, costs, tastes | `gLifeRomances` |
| Partner 7 falls in love on a date | the second `Life_StartDating(10)` of `LifeTalkCall_RunGirls`: 7 |
| Interview for person 6 | `LifeContactBook_FindPerson` instead of `LifeContactBook_GetAt` in `LifeTalk_ReviewDay` |
| Golf for the whole day | the `LifePlan_IsSplit` of `LifeHobby_GetGolfOptions`, the other way round |
| Later retirement by age | the 60 of `LifeTalk_ReviewSpringDay` |
| More seasons | not enough with `LifeModeTools_GetMaxYears`: also the 19 of `LifeTalk_ReviewSpringDay`, and the yearly figures and records are saved for 20 |

For a port: nothing of this needs the renderer. The order of the calls to `Random_GetBelow` changes the results. Several limits depend on the size of the type: the `s8` of `Life_AddEnergy`, and the `s16` of the experience of a day.
