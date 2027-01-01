# Season mode

[Español](es/temporada.md)

How Season works: the calendar, the matches nobody watches, the market, the money and the growth of the players. For whoever wants to change the mode, and for a native port.

- **Method:** static analysis of the code. Not verified at run time.
- **Money** is in thousands of dollars everywhere: 390 is 390,000 dollars. Chances marked ‰ are out of a thousand.
- **Bugs** of the original are described where they change what is explained. The rest are in [Curiosities](curiosities.md#bugs).

## The code

| File | What it does |
| --- | --- |
| [`season_dates.c`](../src/game/season/season_dates.c), [`season_mode_data.c`](../src/game/season/season_mode_data.c) | the calendar: questions about dates, and the tables with the dates |
| [`player_generator.c`](../src/game/season/player_generator.c), [`day_work.c`](../src/game/season/day_work.c), [`script.c`](../src/game/season/script.c) | the steps of a day, and the work of the day, week, month and year |
| [`schedule.c`](../src/game/season/schedule.c), [`schedule_maker_2.c`](../src/game/season/schedule_maker_2.c) | the schedule: the real one of 2008 and the generated ones |
| [`day_simulator.c`](../src/game/season/day_simulator.c), [`sim_match.c`](../src/game/quick_play/sim_match.c) | the matches worked out with numbers |
| [`roster_work.c`](../src/game/season/roster_work.c), [`roster_plan.c`](../src/game/season/roster_plan.c), [`majors_picker.c`](../src/game/season/majors_picker.c) | the daily decisions of the CPU teams |
| [`trade.c`](../src/game/season/trade.c) | trades |
| [`contract.c`](../src/game/season/contract.c), [`contract_offers.c`](../src/game/season/contract_offers.c), [`free_agent_market.c`](../src/game/season/free_agent_market.c), [`retirement.c`](../src/game/season/retirement.c) | salaries, renewals, free agents and retirement |
| [`injuries_and_player_worth.c`](../src/game/season/injuries_and_player_worth.c) | how much a player is worth, and injuries |
| [`condition_and_rotation_2.c`](../src/game/season/condition_and_rotation_2.c), [`condition.c`](../src/game/season/condition.c) | form, energy and fatigue |
| [`season_practice_data.c`](../src/game/season/season_practice_data.c), [`team_growth.c`](../src/game/season/team_growth.c), [`team_growth_sources.c`](../src/game/season/team_growth_sources.c), [`decline.c`](../src/game/season/decline.c) | practice, growth and ageing |
| [`awards.c`](../src/game/season/awards.c), [`postseason_and_records.c`](../src/game/season/postseason_and_records.c), [`postseason_and_records_2.c`](../src/game/season/postseason_and_records_2.c) | awards, postseason, standings and records |
| [`finance_display_2.c`](../src/game/season/finance_display_2.c), [`season_scenes.c`](../src/game/season/season_scenes.c), [`season_match_bonus_2.c`](../src/game/season/season_match_bonus_2.c) | the money |

The folders [`menu`](../src/game/season/menu) and [`ui`](../src/game/season/ui) are the screens, but a few rules ended up there.

Team numbers: 0 to 31 are the teams of the mode, `0x20` is the pool of free agents, `0x21` and `0x25` the two All-Star teams, and `0x2C` nobody.

## Flow of the mode

### A day

`DayAdvance` does one step each time, in this order:

| Step | What it does |
| --- | --- |
| `DayAdvance_StepBegin` | closes the day in the calendar (`DayWork_ProcessDay`): standings, magic numbers, days of service, rounds of the postseason |
| `DayAdvance_StepBattingRecords`, `DayAdvance_StepPitchingRecords` | tables of records, one in each step. Only in the regular season |
| `DayAdvance_StepRestPitchers` | lowers the fatigue |
| `DayAdvance_StepEndDay`, `DayAdvance_StepWaitNight` | injuries, form and energy; on 31 August, notes who is in the majors |
| `DayAdvance_StepUpdateLeaders` | league leaders, and closes the week, the month and the year |
| `DayAdvance_StepWaitTeams` | waits for the CPU teams: [trades, signings and rosters](#decisions-of-the-cpu-teams) |
| `DayAdvance_StepNextDay` | passes to the next date and opens it (`Season_StepDay`): weather and number of games |
| `DayAdvance_StepWaitDay` | the events of the new day (`Season_RunDayEvents`): All-Star votes, renewals, ageing, retirement |

In winter the calendar does not go day by day: it jumps between the 20 dates of `gWinterStops`: 1, 8, 15 and 22 November; 1, 8, 15 and 25 December; 1, 8, 15 and 22 January; 1, 14, 18 and 25 February; 1, 4, 13 and 18 March (`Season_GetNextDay`).

### A week and a month

- **Sunday** (`DayWork_ProcessWeekEnd`): weekly awards, and the figures of the week go back to zero.
- **End of April to September** (`Season_ProcessMonthEnd`): monthly awards, and [the CPU teams improve](curiosities.md#monthly-growth-of-the-cpu-teams).

### A year

| Date | What happens | Code |
| --- | --- | --- |
| 1 January | the year goes up by one. With a negative balance the game is over; after the tenth season, the ending | `Season_AdvanceYear`, `Season_PlanScenes` |
| 8 January to 18 March | trades and signings, first window | `Season_IsTradeTime`, `Season_IsSigningTime` |
| 31 January | schedule of the year, and luxury tax | `Schedule_Build`, `Finance_PayLuxuryTax` |
| 18 to 25 February | camp: only practice | `Season_IsCampTime` |
| 1 to 18 March | spring training, with games on 1, 4, 13 and 18. On the 1st, injuries and fatigue are cleared | `Schedule_PlaceSpringGames`, `Season_ProcessMonthStart` |
| 18 March | the figures pass to "last season", and every player has one more professional year | `Season_CloseYear` |
| 19 March to 1 October | regular season | `Season_IsRegularSeason` |
| 19 March to 31 July | trades and signings, second window | `Season_IsTradeTime` |
| second Tuesday of June | draft | `Season_IsDraftDay` |
| third Tuesday of July | All-Star Game | `Season_IsAllStarDay` |
| 1 September to 3 October | rosters of 40 | `Season_IsSeptember` |
| 2 to 4 October | tiebreakers, if needed. On the 4th the rosters go back to how they were on 31 August | `Postseason_PrepareTiebreakers`, `Roster_UndoSeptember` |
| 5 to 31 October | postseason | `Season_IsPostseason` |
| 31 October | awards of the year, records of the year, share of the income, and injuries cleared | `Season_ProcessMonthEnd`, `DayWork_FinishMonth` |
| 1 November | titles, [ageing](#ageing) and [retirement](#retirement) | `Season_RunDayEvents` |
| 8 November | one year less of contract for everybody, and the CPU teams renew | `Contract_TakeYearFromAll`, `ContractRenewalTask_Start` |
| 8 November to 1 December | the user renews. Who has not signed by the end leaves | `Renewal_ReleaseUnsigned` |
| 30 November | order of the next draft: the worst record picks first | `Draft_CalcOrder` |
| 8 to 15 December | market of free agents | `WinterFreeAgents_EndDay` |

The mode starts on the last day of spring of 2008, without spring games that year (`SeasonCalendar_SetStartDay`).

## Calendar and schedule

### Dates

A date is a number from 0 to 365, counted as in a leap year: 0 is 1 January, 60 is 1 March. In the years that are not leap years 29 February is not visited, because of the winter jumps. Four tables of `season_mode_data.c` have all of them:

| Table | Each entry | Read by |
| --- | --- | --- |
| `gSeasonPeriods` | first and last day. 0 regular season, 1 tiebreakers, 2 to 4 rounds of the postseason, 5 winter, 6 camp, 7 spring, 9 and 10 trade windows, 11 September, 12 renewals, 13 free agents, 17 to 28 the months | `Season_IsInPeriod` |
| `gSeasonFixedEvents` | one day. 0 to 18 games of the postseason, 20 end of trades, 24 renewals, 29 end of the free agents, 54 first day of the CPU offers, 56 end of the year | `Season_IsEventDay` |
| `gSeasonRuleDates` | month, week and weekday (0 is Sunday). 0 draft, 1 All-Star Game | `Season_CalcEventDay` |
| `gWinterStops` | the 20 stops of the winter | `Season_IsStopDay` |

`lbl_1_rodata_3F700` has the days counted from the All-Star Game: the votes of the fans, from 6 weeks before; the teams, 9 days before; the last vote, from 8 to 4 days before. The rules by weekday only go from 2008 to 2028.

### The schedule

`Schedule_Build` empties the year and chooses between two ways:

- **The real one of 2008** (`Schedule_LoadOfficial`): only in the first year, and only if the six divisions have their normal number of teams (`Schedule_CanUseOfficial`). It comes from a file of the disc, `FILE_season_official_schedule`: 245 days of 16 matches, each with the two clubs and the time. A club that is not in the league gives its matches to a team that took its place in the division.
- **A generated one** (`Schedule_Generate`) in all the others.

The generator (`ScheduleMaker_Run`):

1. `ScheduleMaker_DrawSeries` draws rounds: 9 inside the division, 14 inside the league, 2 between leagues and 1 of natural rivals. Each one is used twice, with the home team changed.
2. `ScheduleMaker_PlaceRounds` puts them in weeks. The tables above each function say the week, the number of games and which of the two halves.

   | Rounds | Series | Games of a team |
   | --- | ---: | ---: |
   | Division | 18 | 58 |
   | League | 26, and 2 short ones of 2 games around the All-Star Game | 86 |
   | Between leagues | 4 | 12 |
   | Rivals | 2 | 6 |
   | Total | | 162 |

3. `ScheduleMaker_MoveDays` moves days to leave rest days.
4. `ScheduleMaker_AddGame` gives each match one of nine times, from 12:00 to 22:05, all equally likely.

The natural rivals are in `Team_GetInterleagueRival`: 7 pairs of clubs. The other teams are paired at random.

`Season_RollRain` gives the weather of each match on its day, if the option of rain is on: `lbl_1_rodata_3E018` has the chance out of 15 for each stadium and month.

### Postseason

- **Who goes** (`Postseason_PickQualifiers`): three division winners and a wild card in each league. A tie of two teams for a division is played, on the days kept for it, only if one of them is the user's.
- **The other ties** (`Postseason_BreakTieByRecords`): wins at home, away, in the league, against the other league, in the division and against the other divisions, in this order.
- **Games needed**: 3 in the first round and 4 in the next two (`lbl_1_rodata_3EF58`).
- **Home field**: the first team of the series. In the World Series it is the league that won the All-Star Game (`Postseason_SetupWorldSeries`).
- **Away games of the first team** (`gPlayoffHomeSwapGames`, counted from 0): 3 to 4 in the first round and 2 to 4 in the others. So the first round is played 3 at home and 2 away, and the others 2-3-2.

## Matches not played by the user

`DaySimulator` goes through the matches of the day and plays each one with `SimMatch`, a few in each frame. There are no balls nor fielders: each plate appearance is a roll.

### Ratings

From 0 to 255, worked out once before the match.

```
batter  = ((contact + 14) * 16 + power + run speed * 16) / 4 + 8 * morale        SimMatch_CalcBatterRating
pitcher = (speed * 1.5 + pitch * 32 + control - 30) / 4 + 4 * morale             SimMatch_CalcPitcherRating
```

- Speed in km/h. `morale` is the sum of the morale ability of the team.
- `pitch` comes from `pitchTable766`, by type and level. The loop goes through slots 2 to 12 but keeps only the value of the last one, so **the other pitches do not count**.
- **Form** (`SimMatch_ApplyForm`): very good adds 80 and good 40; bad takes away 40 and very bad 80; resting takes away 200. On top, a roll below 30: below 10 for the consistent ones, and below 50 for the inconsistent ones.

### A plate appearance

`SimMatch_CalcEdge` compares both, and `SimMatch_RollPlateAppearance` rolls from 0 to 1149:

```
edge = (batter - pitcher + 255) / 2, from 0 to 255
hit        if roll < edge / 2 + 200
out        if roll < (edge - 128) / 2 + 1000
free base  otherwise
```

With both equal: 22.9 % of hits, 64 % of outs and 13 % of free bases. The abilities move the two limits (`SimMatch_ApplyTraits`), and then each kind is shared out:

| Roll | Shares before the abilities |
| --- | --- |
| `SimMatch_RollHit` | 14 % home run, 2 % triple, 16 % double, 68 % single |
| `SimMatch_RollOut` | 35 % ground ball, 35 % fly ball, 24 % strikeout, 3 % another fly ball, 3 % error |
| `SimMatch_RollFreeBase` | 7 % hit by pitch, 59 % walk, and the rest walk, sacrifice bunt or sacrifice fly by the situation |

- **The one ahead slows down:** with 1 to 6 runs of advantage, the edge goes down by 16 for each one. In the other cases, if a team has 15 runs or more it goes down by 200.
- **Extra innings:** from the 10th the batter always has the maximum edge.
- **End:** 9 innings. If they are tied it goes on up to 20; in spring it ends at 9.
- **Pitchers** (`SimMatch_ChangePitcher`): the closer comes in from the 9th with 1 to 3 runs of advantage. A starter without runs against is not changed until they go over their limit by 30. The limit is stamina / 4, plus 70 for the starter and 10 for the others, up to 120 pitches.

## Trades

### What a player is worth

`PlayerWorth_Calc` is the value used in trades, renewals, signings and releases.

| Part | Formula |
| --- | --- |
| Batting | `mainPoints[contact] + power / 2` |
| Defence | `(mainPoints[fielding] + mainPoints[arm] + minorPoints[errors] + minorPoints[run speed]) * 2 / 3` |
| Running | `mainPoints[run speed]` |
| **Fielder** | the sum of the three × 9 / 10, plus half of the points of the abilities (at most 50) |
| Control | 0 up to 85, then half a point for each one, at most 50 |
| Stamina | 0 to 100, by three scales: starter, reliever and closer |
| Speed | 1 point for each km/h from 125 (at most 25), 2 more from 151 and 3 more from 156 |
| Pitches | 4 for each one (20 with 5 or more), and their quality by type and level, at most 150 |
| **Pitcher** | the sum, `minorPoints` of fielding and arm, × 1.05 if left-handed, plus half of the points of the abilities (at most 50) |

```
mainPoints  = 0, 0, 7, 15, 25, 40, 50, 55, 60, 65, 70, 75, 80, 85, 95, 100
minorPoints = 0, 0, 3,  7, 12, 20, 25, 27, 30, 32, 35, 37, 40, 42, 47,  50
```

Trades multiply by the age (`gWorthByAge`), with a straight line between both ends:

| Age | % | Age | % |
| --- | ---: | --- | ---: |
| up to 18 | 125 | 33 to 40 | 100 to 95 |
| 18 to 25 | 120 to 110 | 40 to 45 | 95 to 90 |
| 25 to 30 | 110 to 100 | 45 to 55 | 90 to 85 |
| 30 to 33 | 100 | | |

### Acceptance

`Trade_CalcAcceptChance` gives the chance in ‰. The five stars of the screen are this number divided by 200. It is 0 if the trade [breaks a roster](#rosters), or if it takes an All-Star player to the other league in the 9 days before the game.

**Players for players** (`Trade_CalcChanceForPlayers`):

1. Each side adds up its best player, and the others divided by 30 (`gTradeOtherPlayerDivisor`).
2. What is offered is multiplied by what the other team needs, from 0.8 to 1.3 (`CpuTrade_CalcNeed`). What is asked for, by the importance of the player there: 0.8, 1.0, 1.1, 1.2 or 1.4 (`RosterPlan_GetImportance`).
3. The chance goes from 10 ‰ when what is offered is 70 % of what is asked for, to 990 ‰ when it is 130 %.
4. Up to 100 ‰ less if the salaries offered are higher than the ones asked for: nothing at 10 %, all at 300 %.
5. Money added by either side is worked out as in a sale, and changes the result.

**Money for players** (`Trade_CalcChanceForMoney`, `Trade_CalcChanceOfSale`). The price of a player is their salary plus [the salary by their value](#salaries), with the same factors:

| | 10 ‰ | 990 ‰ |
| --- | --- | --- |
| Buying | 1.0 × price | 5.0 × price |
| Selling | 0.9 × price | 0.4 × price |

Then, in this order:

| Change | Amount | Code |
| --- | --- | --- |
| Same league, in the regular season | −50 | `Trade_PenalizeRivals` |
| Same division number too | −50 more | `Trade_PenalizeRivals` |
| Chance of 400 or more | +0 in April, +20 in May, +40 in June and +60 the rest of the year | `Trade_AddDeadlineBonus` |
| Each player with less than 10 days in their team | the chance is 0 | `Trade_LimitByNewness` |
| Each player with 10 to 90 days | × 0 to 100 %. From April to July of the first year, × 30 to 100 % from 0 to 30 days | `Trade_LimitByNewness` |

The result goes from 10 to 990.

The answer comes on a day drawn at random (`CpuTrade_AnswerOffer`): 20 % on the first day, and then 40, 60, 80 and 100 % (`lbl_1_rodata_3F2C0` in the symbols; in `trade.c`, the local table `t` and `lbl_1_rodata_3F2D0`). In the off-season it comes on the next date.

### Offers of the CPU

`CpuTrade_RunTeam`, once a day for each CPU team. `gCpuTradeOdds` has a row for each month:

| Month | Offers a day | There are offers today (‰) | This team tries (‰) |
| --- | ---: | ---: | ---: |
| January | 10 | 800 | 700 |
| February | 4 | 700 | 700 |
| March | 2 | 500 | 50 |
| April | 1 | 170 | 50 |
| May | 1 | 500 | 120 |
| June | 1 | 900 | 250 |
| July | 3 | 950 | 650 |

- A team does not try if it has 25 players or fewer, if it has an offer waiting, in the 5 days after a trade, or before 15 April in the regular season.
- **It does not try either from 5 days before the draft until the season ends** (`CpuTrade_IsDraftNear`): the days left are negative after the draft, and the condition is "5 or fewer". So the row of July is not used, and the one of June only on its first days.
- It gives 1 player (80 %), 2 (15 %) or 3 (5 %) (`CpuTrade_RollCount`). In the season they are not of the lineup. In the off-season, 70 % any player and 30 % only of the lineup; from June, if it is 20 games behind or more, 85 % and 15 %.
- It asks for the same number, all from one team: of the other league (45 %), of another division (35 %) or of any team (20 %) (`CpuTrade_RollPartners`).
- For each one it looks for a value of 85 to 110 % and a salary of 30 to 300 % (`CpuTrade_IsFairFor`), and picks at random among the first 10.
- It does not use players already traded this year, injured, or the last ones of a hand or a position.

## Contracts

### Salaries

`Contract_CalcAskingSalary` works out what a player with no years left asks for. It has two ways:

- **With professional years** (`Contract_CalcRaise`): the present salary by a percentage, from the figures of the season compared with the last one.
- **In the first year** (`AskingSalary_CalcPerformanceRate`): a salary by performance, `gSalaryByPerformance`.

The percentage of the first way:

1. **Score.** Each statistic gives points by how much it changed in %, from −47 to 53, with extras for the good marks. The functions are `Contract_CalcBatterRaise`, `Contract_CalcStarterScore` and `Contract_CalcRelieverScore`.
2. × the result of the team, 90 to 110 %, and 5 more for each title won (`Contract_CalcTeamRate`).
3. × the share of the season played, if they did not play enough to qualify: 20 % at least.
4. \+ awards (`Contract_CalcAwardBonus`): 50 for the MVP of the league or of the postseason, 20 for best rookie, fielding or batting awards. \+ 20 for each title, and 30 for best batter, pitcher or reliever.
5. **Percentage** (`Contract_CalcRaiseFromScore`): 100 points keep the salary. The maximum score (400 batters, 350 starters, 370 relievers) gives the ceiling: 500 % up to 2,000, going down to 250 % at 4,000 and 150 % from 12,000. A negative score goes down to 40 %.
6. **Service** (`Contract_ScaleRaise`): the rise is × 1.75 on passing 3 years in the majors, for some origins, and × 1.2 on passing 6. Then it is cut by the salary, `gSalaryRaises`:

   | Salary | Part of the rise |
   | --- | --- |
   | up to 1,000 | 100 % |
   | 1,000 to 5,000 | 100 to 60 % |
   | 5,000 to 10,000 | 60 to 35 % |
   | 10,000 to 15,000 | 35 to 20 % |
   | 15,000 to 20,000 | 20 to 10 % |
   | 20,000 to 30,000 | 10 to 5 % |

7. **Limits** (`Contract_ApplyRaise`): from 390 to 30,000, and the minimum asked for goes up by 10 each year. Before 3 years of service the top is 800, 900 and 1,000 (`lbl_1_data_150428`).

A year of service is 172 days in the majors; 3 years are 516 and 6 years 1,032.

The salary by value (`Contract_CalcSalaryByValue`, `gSalaryByValue`) is used for the price in trades:

| Value | Salary | Value | Salary |
| --- | --- | --- | --- |
| 0 to 250 | 390 to 1,000 | 350 to 400 | 4,000 to 6,500 |
| 250 to 300 | 1,000 to 2,000 | 400 to 450 | 6,500 to 10,000 |
| 300 to 350 | 2,000 to 4,000 | 450 to 500 | 10,000 to 15,000 |

### Renewals

Of the players with no years left, the ones with 6 years of service can be free agents (`Contract_WillBeFreeAgent`). A CPU team renews all the others. Of the ones who can leave it renews all but 1 to 3, picked at random (`ContractRenewal_RenewTeam`), **but only if there are more than three**: with fewer, it renews none. It signs for 1 to 5 years, without passing the 3 or 6 years of service (`Contract_PickYears`).

After that, `ContractRenewal_ReleaseTeam` would send to the pool players of little use with years left, but it never does: it needs more than 12 batters or more than 4 pitchers about to leave, and the renewals leave three at most. It subtracts the players who stay from the whole team, where comparing the ones who stay would make sense.

Letting a player go costs (`Contract_CalcReleaseCost`) 80 % of the salary for the first year left after this one, 90 % for the second, and so on; and for the present one 50 % from March to June, 40 % from July, 20 % out of the season and 10 % on 8 November.

### Free agents

The market is open on 8 and 15 December, the two stops of the calendar. On each one the players look at their offers (`PlayerOffers_PickOffer`). An offer is accepted with its score as a percentage, from 0 to 95:

| Offer | Score |
| --- | --- |
| Of the user (`PlayerOffers_RateUserOffer`) | `money * 100 / asked - 15`, plus 8 for each year after the first. If the contract passes the 3 or 6 years of service, the score is almost 0 |
| Of a CPU team (`PlayerOffers_AddTeamOffer`) | 15, 20, 25, 30 or 35, by a fixed order of the 30 clubs |
| Their own team | 5 more |

On the 15th the scores of a player add up, and there are up to five more rounds (`WinterFreeAgents_FinishMarket`).

In the two windows of signings a CPU team takes players of the pool until it has 40, or 42 in June and July after the draft (`CpuTeam_SignFreeAgents`). Outside the season, only if it has fewer than 24; in the season, 4 days of each 5 (`CpuTeam_WantsFreeAgent`). The pool holds 500: if it is full, the oldest in it is deleted (`Roster_DropOldestFreeAgent`).

### Retirement

`Retirement_PickPlayers`, on 1 November, by league:

| | Batters | Pitchers |
| --- | ---: | ---: |
| From the age of | 35 | 38 |
| Performance of the season | 200 or less | 200 or less |
| Chance | 80 % | 80 % |
| Most in each league | 6 | 6 |

- 10 % more for each year over 45.
- If there is room in the league for the players of next year, 20 % less and 4 at most.
- A team is never left with fewer than 9 batters or 1 pitcher.
- Before this, if there is no room, the players without a team retire: first the ones of 35 or more with a value under 250 (`Retirement_PickFreeAgents`).

## Players

### Practice and growth

Only for the team of the user, and with the option of growth on. The CPU teams have [another system](curiosities.md#monthly-growth-of-the-cpu-teams).

Each ability has from 0 to 255 points, and starts at 127. Practice and matches add points; going over the cost raises the ability by one and takes the cost away, and below 0 it goes down (`Growth_CountLevels`).

```
cost = base + (255 - base) * (level - minimum) / (maximum - minimum)        Growth_GetLevelCost
```

`base` is in `gGrowthCosts`, and is chosen by the maximum of the ability: 180 for a maximum of 3 (trajectory), 150 for 7 (pitches), 100 for 15 and for the pitch speed, and 30 for 255 (power, control and stamina).

**Practice**, each day of camp, spring and season (`PracticeGrowth_CalcPoints`):

| Practice | Season | Camp and spring |
| --- | ---: | ---: |
| Trajectory | 1 | 10 |
| Contact | 2 | 20 |
| Power | 3 | 30 |
| Contact and power | 1 each | 10 each |
| Arm, fielding and errors | 1 each; one of the three, at random, gets nothing | 10 each |
| Pitch speed | 2 | 20 |
| Control | 3 | 30 |
| One pitch | 1 | 10 |
| Run speed | 2 | 20 |
| Stamina | 3 | 30 |
| Special ability | 3 | 30 |
| Form, position or new pitch | 6 | 128 |
| Rest, two kinds | 10 or 5 of energy | 100 or 50 |

- With the gear of that practice, × 1.5, 2 or 2.5. With the special article 40 of the shop, × 1.5 more.
- In a group, × 1.5. But `PracticeGrowth_CalcPoints` asks whether the player of the first practice record is in a group, not the one who practises: **all of them have the bonus, or none**.
- In spring (1 to 18 March), × 0.7. The practice of a pitch does not go down: the cut is applied to another place of the list.
- Learning is by chance when the points are complete: 80 % for a form or a position, and for a new pitch 30 % (1 % if they are not a pitcher). A special ability asks for conditions instead (`gGrowthTraitRules`).

**Matches** (`MatchGrowth_CalcPoints`): `gMatchGrowthRules` says which statistics of the match add or take away in each ability. There are ten lists, and each entry is a statistic and its points.

**Potential** (`TeamGrowth_RollStarBonus`, `lbl_1_rodata_41530`): each day, in the right age, a chance of half as much again in one ability.

| Potential | Age | Chance |
| ---: | --- | --- |
| 0 | 30 to 35 | 10 to 1 % |
| 1 | 28 to 33 | 15 to 3 % |
| 2 | 24 to 29 | 20 to 5 % |
| 3 | 21 to 28 | 25 to 10 % |
| 4 | 18 to 28 | 35 to 15 % |

### Ageing

`Decline_RunYear`, each 1 November, for the players of 35 to 60 years in all the teams, and only with the option of growth on.

| Ability | Most it loses | Never below | Without playing | Never below |
| --- | ---: | ---: | --- | ---: |
| Trajectory | 1 | 1 | 0 to 2 | 1 |
| Contact | 3 | 1 | 2 to 4 | 1 |
| Power | 40 | 40 | 40 to 70 | 25 |
| Run speed | 3 | 4 | 2 to 4 | 3 |
| Arm, fielding, errors | not lowered | | 2 to 4 | 3 |
| Pitch speed | 5 | 125 | 7 to 12 | 120 |
| Control | 40 | 100 | 10 to 30 | 80 |
| Stamina | 40 | 30 | 20 to 50 | 25 |

- **With figures** (`Decline_LowerByStats`, `lbl_1_data_14FEA0`): the season gives a target, and the age lowers it: nothing up to 40 or 42, and more in each stretch after that (`lbl_1_rodata_3CC08`, `lbl_1_rodata_3CC5C`). The loss is a roll between the present value and the target. A good season can avoid it.
- **Without figures** (`Decline_LowerWithoutStats`, `gDeclineLosses`): a fixed roll. The pitches lose 0 to 2 levels.
- Then `Decline_RemoveTraits` takes away the special abilities whose conditions are met (`gDeclineTraitRules`).

### Form, energy and fatigue

They are three different things.

- **Form**: 0 very good to 4 very bad. Each day it may move by one (`ConditionRules_UpdateDay`). The chances follow a cycle of 23 days, different for each player; the more energy, the better. On the day of the All-Star Game it is drawn again.
- **Energy**: 0 to 300. A match costs 5 up to the age of 25, and up to 11 at 35 (`TirednessRules_TakeMatchEnergy`). **From 36 on that part is 0**: the last stretch has no case. What they did in the match is added. It comes back with the practice of rest; 3 each day in the minors; and, for the CPU teams, 3 or 9 with one chance in five each (`TirednessRules_RecoverAll`). Out of the season, × 7.
- **Fatigue**: of the pitchers. It goes down by 10 each day, and above a limit they are resting and cannot play (`Condition_SetFatigue`).

`gSeasonTuning` has the numbers of the three: `SeasonTuning_GetValue(table, index)`.

| Table | Values | What they are |
| ---: | --- | --- |
| 0 | 300, 3 | maximum energy; recovery of each day |
| 1 | 5, 12, 25, 36 | energy of a match, young and old, and the two ages |
| 2 | 23 | days of the cycle |
| 3 | 50, 20, 30, 50, 20, 0, 40, 10 | fatigue: 0 the maximum, 2 and 3 the limits for resting, 7 the step of each day |
| 4 | 24 numbers from 0 to 6 | the cycle |

### Injuries

Only with the option on, and not in the off-season. After each match, for each team (`Injury_RollAfterMatch`): three new ones at most, and always leaving 9 healthy batters and a pitcher in the majors.

- **With an incident in the match** (`Injury_RollPlayed`): a percentage from `gInjuryChanceByIncident`, × 3, by the kind of incident. 5 more from the age of 25. Half with the good injury ability, double with the bad one. And as many more as points are left from the last injury: they start at its days, and rest lowers them.
- **Without it** (`Injury_RollUnused`): a few chances in 5,000, by age (1 to 4), form and ability, for 4 to 6 days. None with a very good form.
- **Days**: `baseDays`, by cause, from 2 to 200, plus 1 to 4. From 10 days it is the short list, 15 days at least; from 41, the long one, 60.
- **Cause** (`MatchInjury_RollCause`, `lbl_1_data_14AC08`): by the kind of incident and the part of the body, which `MatchInjury_RollPlayerFlags` draws from the same table. Causes 1 to 13 have a name in the disc (`TextWindow_GetInjuryName`: list 0 of `common_pawa_code`), from bruises and sprains to a torn Achilles tendon (10, 180 days) and a torn knee ligament (13, 200 days). `baseDays` also has 5 days for a cause 14, which has no name there, and no table gives it.
- There are two exceptions: a player in a trade being negotiated, and from 1 September the ones who were in the majors on 31 August (`SeasonInjury_CanHappen`).

The incident is the first byte of the player's record of the match. What happens in the match sets it, each with its own odds, and `Injury_RollRecovery` may clear it when the scene of the injury ends:

| Kind | `gInjuryChanceByIncident` | What happened | Code |
| ---: | ---: | --- | --- |
| 1 | 3 | hit by a pitch | `Batter_IsHurtByPitch`, in `at_bat.c` |
| 2 | 2 | a foul against the batter's own body | `at_bat.c` |
| 3 | 8 | a tired pitcher: no stamina left, or 100 pitches or more | `Pitcher_RollInjury` |
| 4 | 6 | a hard ball hits a fielder | `Fielder_GetHitByBall` |
| 5 | 4 | a runner slides feet first | `Runner_UpdateAdvanceRun`, `Runner_UpdateReturnRun` |
| 6 | 4 | a runner slides headfirst | the same, and `Runner_UpdateRunToFirst` |
| 7 | 6 | a fielder blocks home plate and stops a runner | `Fielder_TagNearbyRunners` |
| 8 | 6 | a fielder crashes into the wall | `Fielder_HitWall` |
| 9 | 2 | a fielder dives | `Fielder_StartDive` |
| 10 | 3 | a runner knocks a fielder down | `Fielder_KnockDownDropBall`, `Fielder_KnockDownHoldBall` |

## Rosters

| Limit | Value | Code |
| --- | --- | --- |
| Players of a team | 10 to 44 | `Trade_IsRosterLegal` |
| Batters and pitchers | 9 and 1 at least, also in the majors | `Roster_CheckValidity` |
| In the majors | 25; 40 in September, in the tiebreakers and in the off-season | `Roster_GetMajorsLimit`, `Season_HasLargeRosters` |
| Free agents | 500 | `Roster_SendToFreeAgents` |

A player who changes team always goes to AAA: `Roster_PickLevelAfterMove` counts the positions of the majors with the number of the player who moves, not with the one of each place, and its condition is never true. `Roster_CallUpMinimum` then completes the team.

### Decisions of the CPU teams

`RosterWork`, each day. The order of the teams is random in the regular season, and the one of the draft the rest of the year.

1. **Trades** (`CpuTrade_RunTeam`). In the postseason only the rosters are worked out.
2. **Releases** (`CpuTeam_ReleaseExtra`): with more than 42 players, or with more than 40 on the day before the draft. Of those who are not important, the worst one by value with one professional year or less. If there is none, `CpuTeam_PickReleased` gives back the last one of the list, which is the best.
3. **Signings** (`CpuTeam_SignFreeAgents`).
4. **Majors and minors** (`MajorsPicker_Run`). `RosterPlan` gives each player a role, and the role an importance from 0 to 5. A player goes up if this is true:

   ```
   form (3, 1, 0, -1, -3) + bonus of energy >= need of the importance (0, 1, 0, -1, -2, -4)
   ```

   In the postseason, and from 20 September if the team is qualified, only the importance counts (`MajorsPicker_IsDecisiveTime`).

### Draft

Two rounds (`Draft_IsOver`), with 70 new players (`Draft_CreateProspects`). `sTier5E10F4` has the share of each of the five levels, one row for each year: the fifth and best one goes from 1 % to 10 %. The level picks the row of abilities of the new player, from `gMadeUpAbilities` for batters (`PlayerGenerator_RollBatting`) and `lbl_1_rodata_3E650` for pitchers (`Draft_RollPitchingAbilities`). For a shortstop, power goes from 40 to 60 in the first level to 100 to 120 in the fifth, and contact from 3 to 6 to 6 to 9. `Draft_RollPotential` gives the potential by age. A team with 44 players cannot pick one more (`Draft_CheckRoom`).

## Money

The team starts with 100,000 (`Finance_InitLedger`). No income from tickets has been found: the money of each day comes from the figures of the matches.

| Entry | Amount | Code |
| --- | --- | --- |
| Bonuses of the matches | [see below](#bonuses-of-the-matches) | `Finance_PostIncomeBreakdown` |
| Weekly award | 100 for each player | `SeasonMessages_QueueWeeklyAwards` |
| Monthly award | 250 for each player | `SeasonMessages_QueueMonthlyAwards` |
| Titles and awards of the year | 1,000 each | `SeasonMessage_PayReward` |
| First round | 15,000 won, 20,000 without losing; 5,000 lost, 2,500 without winning | `SeasonMessage_PayReward` |
| League championship | 20,000 won, 25,000 without losing | `SeasonMessage_PayReward` |
| World Series | 50,000 | `SeasonMessage_PayReward` |
| Share of the income, 31 October | from 0 for the best team to 10,000 for the worst | `Finance_AddStandingsIncome` |
| Salaries, each day of the regular season | `payroll / 7 / 31` | `Finance_PayDailySalaries` |
| Luxury tax, 31 January | 22.5 % of what goes over the limit; 30 % the second time and 40 % after that | `Finance_CalcLuxuryTax` |

- The limit of the tax is in `lbl_1_rodata_44AE8`, one for each year: 155,000; 162,000; 170,000; 178,000; 186,000; 194,000; 202,000; 210,000; 218,000; 226,000.
- The daily salary divides by the days of a month, but asks for the month with the number of the year (8 to 17), so it is always January: 31.

### Bonuses of the matches

Two kinds, in `finance_display_2.c`:

- **17 with a level** (`lbl_1_rodata_41DE0`). Each one has a goal and a price for each level from 1 to 5: 10, 20, 30, 40 and 50. Meeting it well gives points; 99 points, a level more. It is paid in proportion to how far the goal was passed, with a ceiling of × 3 or × 1.5 (`Finance_GetBonusCapRate`).
- **36 events** (`lbl_1_rodata_41FC0`), from 10 to 1,000 each.

`Finance_CalcMatchPoints` multiplies by 90 % plus the difficulty of the options; then, half in spring and × 1.5 in the postseason.

### Shop

`gSeasonShopItems`: kind, level, days that it lasts and bonus. 12 kinds of gear with three levels, of 150, 180 and 210 days, and 9 special articles that do not wear out. Only the best one of each kind is used up (`SeasonShopItem_SpendDay`). The prices are not in this table, and have not been located.

## Awards and records

| Award | How it is decided |
| --- | --- |
| Player of the week | figures of the week compared with the best ones of the league (`WeeklyAward_CalcBatterScore`, `WeeklyAward_CalcPitcherScore`). 25 weeks |
| Player, pitcher, rookie and reliever of the month | `MonthlyAward_RunMonth`. The reliever needs at least one save |
| MVP | `AwardScore_CalcMvp`: hits, steals, home runs and runs batted in, up to 50 each; average and OPS, up to 100 each, if they qualify. × 100 to 109 % by the titles of the team |
| Best batter and best pitcher | the same kind of score (`LeagueBests_CalcBatterScore`, `LeagueBests_CalcPitcherScore`), without the team |
| Best reliever | `3 * saves + wins + games finished - 2 * losses - 2 * saves missed`, if they started half of the games or fewer (`AwardScore_CalcReliever`) |
| Best rookie | `AwardScore_CalcRookie`, 25 points at least |
| Fielding, 9 positions | the fielding percentage, among the 10 with more games in the position (30 outfielders) |
| Batting, 9 positions | the score of the best batter, among those with more games: one for each team, three in the outfield. The American League has the designated hitter, and the other one the pitcher |

`PerformanceScore_CalcPoints(best, floor, value, points)` is under nearly all of them: `points` at the best mark of the league, 0 at the floor, and a straight line between them.

The All-Star votes (`AllStar_CountVotes`) use the same score, with a little luck, and never go down from one count to the next.

**Records.** `Record_UpdateTable` keeps the tables of the best seasons (16 batting and 16 pitching marks) and careers (19 and 15). They are worked out at the end of each day. `TeamHistory` has the ones of each team: titles, streaks, and the match with more hits, runs and home runs.

## What is saved

The format of the file, its header and the check numbers are in [The saved games](saves.md). The part of Season has `0x60` bytes of summary and this block (`SeasonData_Clear`, places from its start):

| Place | Size | What it has |
| --- | --- | --- |
| `0x0` | `0x47D9C` | the league: teams, schedule, standings, awards, records |
| `0x47D9C` | `0x108` | date, year and counters |
| `0x47EA4` | `0x3564` | data of the user: accounts (`+0x540`), practice and shop (`+0x934`), and others |
| `0x4B408` | `0x48720` | 1,686 players of `0xB0` bytes |
| `0x93B28` | `0x9E10` | contract of each player: salary, years, service, potential; `0x18` bytes each |
| `0x9D938` | `0x2C00` | 32 teams of 44 places, `8` bytes each |
| `0xA0538` | `0xFA0` | 500 free agents, `8` bytes each |
| `0xA14D8` | | not identified in this page |
| `0xE3298` | | figures of the week, of the month and of last season, `0x84` bytes for each player |

These sizes are fixed: more players, teams or years need another format.

## What to change

The comparison with the original stops being exact, as in any mod. **Not verified at run time.**

| Effect | Where |
| --- | --- |
| More or fewer CPU trades | `gCpuTradeOdds` |
| CPU trades in July | `CpuTrade_IsDraftNear`: return 0 when the days left are negative |
| Easier trades | 7 words in a row, which `trade.c` has in `lbl_1_data_156358`, `n61771C` and `lbl_1_data_156368`: the 6 bytes of the importance, 13 and 7 (the 130 and 70 %), 30 and 1 (the salaries, 300 and 10 %) and 10 (their weight). For buying and selling, `lbl_1_data_156378` and `lbl_1_data_15637C` |
| Two players for one | lower `gTradeOtherPlayerDivisor`: with 1, all count the same |
| Value of youth | `gWorthByAge` |
| Salaries that rise less | the third and fourth number of each row of `gSalaryRaises`, or the 500, 250 and 150 % of `Contract_CalcRaiseFromScore` |
| Maximum and minimum salary | the 30,000 and 390 of `Contract_ApplyRaise`, and the same ones in `Contract_CalcAskingSalary` |
| Luxury tax | `lbl_1_rodata_44AE8` for the limit and `lbl_1_rodata_44B10` for the rates |
| Money at the start | `Finance_InitLedger` |
| Faster growth | `gGrowthCosts` in [`team_growth_sources_init.c`](../src/game/season/team_growth_sources_init.c), or the second and third number of `lbl_1_rodata_42BC0` and the next ones |
| CPU teams that grow well | the fix of [Curiosities](curiosities.md#monthly-growth-of-the-cpu-teams) |
| Later or softer ageing | the age 35 in `Decline_RunYear`, `lbl_1_rodata_3CC08` and `lbl_1_rodata_3CC5C` |
| Later retirement | `lbl_1_data_155720`: age, performance and chance, for batters and pitchers |
| More hits or home runs in the simulated matches | the 200 and the 1,000 of `SimMatch_RollPlateAppearance`; the 14, 16 and 32 of `SimMatch_RollHit` |
| All the pitches count in the simulated matches | add up in the loop of `SimMatch_CalcPitcherRating`, and bring the 32 down to match |
| Group practice for each player | the 0 of `SeasonPractice_IsInGroupAt` in `PracticeGrowth_CalcPoints`: it has to be the record of the player |
| First round 2-2-1 | the first pair of `gPlayoffHomeSwapGames`: 2, 3 |
| Dates of the year | `gSeasonPeriods` and `gSeasonFixedEvents`, both at once: many dates are in the two |
| Rosters of 26 | the 25 of `Roster_GetMajorsLimit` |
| More injuries | `gInjuryChanceByIncident`, and the 5,000 of `Injury_RollUnused` |
| Rain | `lbl_1_rodata_3E018` |
| More seasons | the 10 of `Season_GetMaxYears`, which `Season_ConnectMode` copies to `gSeasonMaxYears` (MLB Life has 20: `LifeModeTools_GetMaxYears`). It is not enough: the 9 and 10 of `DayWork_IsFinalSeasonYear` and `Season_PlanScenes`, and also `lbl_1_rodata_44AE8`, `sTier5E10F4` and the yearly accounts have 10 places |

For a port: the schedule, the trades, the growth and the simulated matches do not use the renderer. `SimMatch` has its own random generator (`SimMatch_RandBelow`), but the rest share `Random_GetBelow` and others, so the order of the calls changes the results.
