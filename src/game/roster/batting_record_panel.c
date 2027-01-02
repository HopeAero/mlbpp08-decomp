/* BattingRecord, PitchingRecord and MatchStat. Code from 0xB0708 to 0xB1630 of ovl_main. */
#include "common.h"
#include "game/roster/batting_record_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/roster/batting_record_panel.h"

extern u8 *MatchPlayer_GetPitchingStats(void *);

extern u8 *MatchPlayer_GetBattingStats(void *);
extern void *lbl_1_data_D940[];

/* Gives one of the numbers of what a player did in a match, by its place in a list. */
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma inline_depth(reset)
void MatchStat_Get(void *arg0, s32 arg1) {
    ((void (*)(void *, u32))lbl_1_data_D940[arg1])(arg0, arg1);
}

/* For the marks of a match, tells how many pitches the batter saw. */
u16 BattingRecord_GetPitchesSeen(void *arg0) {
    return *(u16 *)(MatchPlayer_GetBattingStats(arg0) + 2);
}

/* For the marks of a match, tells whether the player started the match at a position of the field. */
u32 BattingRecord_IsFieldStarter(void *arg0) {
    return (MatchPlayer_GetBattingStats(arg0)[4] >> 7) & 1;
}

/* For the marks of a match, tells whether the player started the match as designated hitter. */
u32 BattingRecord_IsDesignatedHitterStarter(void *arg0) {
    return (MatchPlayer_GetBattingStats(arg0)[4] >> 6) & 1;
}

/* For the marks of a match, tells how many outs were made while the player was in the field. */
u8 BattingRecord_GetOutsInField(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[5];
}

/* For the marks of a match, tells how many times the player came to bat. */
u8 BattingRecord_GetPlateAppearances(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[6];
}

/* For the marks of a match, tells how many hits the player had. */
u8 BattingRecord_GetHits(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[7];
}

/* For the marks of a match, tells how many doubles the player hit. */
u8 BattingRecord_GetDoubles(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[8];
}

/* For the marks of a match, tells how many triples the player hit. */
u8 BattingRecord_GetTriples(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[9];
}

/* For the marks of a match, tells how many home runs the player hit. */
u8 BattingRecord_GetHomeRuns(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0xA];
}

/* For the marks of a match, tells how many runs the player batted in. */
u8 BattingRecord_GetRunsBattedIn(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0xB];
}

/* For the marks of a match, tells how many runs the player scored. */
u8 BattingRecord_GetRuns(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0xC];
}

/* For the marks of a match, tells how many sacrifice bunts the player made. */
u8 BattingRecord_GetSacrificeBunts(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0xD];
}

/* For the marks of a match, tells how many sacrifice flies the player hit. */
u8 BattingRecord_GetSacrificeFlies(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0xE];
}

/* For the marks of a match, tells how many walks the player got. */
u8 BattingRecord_GetWalks(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0xF];
}

/* For the marks of a match, tells how many times the player was hit by a pitch. */
u8 BattingRecord_GetHitByPitch(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x10];
}

/* For the marks of a match, tells how many times the player struck out. */
u8 BattingRecord_GetStrikeouts(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x11];
}

/* For the marks of a match, tells how many double plays the player hit into. */
u8 BattingRecord_GetDoublePlays(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x12];
}

/* For the marks of a match, tells how many outs on the ground the player hit. */
u8 BattingRecord_GetGrounders(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x13];
}

/* For the marks of a match, tells how many flies the player hit. */
u8 BattingRecord_GetFlies(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x14];
}

/* For the marks of a match, tells how many intentional walks the player got. */
u8 BattingRecord_GetIntentionalWalks(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x15];
}

/* For the marks of a match, tells how many bases the player stole. */
u8 BattingRecord_GetSteals(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x16];
}

/* For the marks of a match, tells how many times the player tried to steal. */
u8 BattingRecord_GetStealTries(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x17];
}

/* For the marks of a match, tells how many putouts the player made. */
u8 BattingRecord_GetPutouts(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x18];
}

/* For the marks of a match, tells how many assists the player made. */
u8 BattingRecord_GetAssists(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x19];
}

/* For the marks of a match, tells how many errors the player made. */
u8 BattingRecord_GetErrors(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x1A];
}

/* For the marks of a match, tells how many passed balls the catcher let go. */
u8 BattingRecord_GetPassedBalls(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x1B];
}

/* For the marks of a match, tells as catcher, how many runners were caught stealing. */
u8 BattingRecord_GetRunnersCaught(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x23];
}

/* For the marks of a match, tells as catcher, how many bases were stolen from him. */
u8 BattingRecord_GetStealsAllowed(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x24];
}

/* For the marks of a match, tells how many times at bat the player had against left-handed pitchers. */
u8 BattingRecord_GetAtBatsAgainstLeftHanders(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x25];
}

/* For the marks of a match, tells how many hits the player had against left-handed pitchers. */
u8 BattingRecord_GetHitsAgainstLeftHanders(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x26];
}

/* For the marks of a match, tells how many home runs the player hit against left-handed pitchers. */
u8 BattingRecord_GetHomeRunsAgainstLeftHanders(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x27];
}

/* For the marks of a match, tells how many runs the player batted in against left-handed pitchers. */
u8 BattingRecord_GetRunsBattedInAgainstLeftHanders(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x28];
}

/* For the marks of a match, tells how many times at bat the player had with runners in scoring position. */
u8 BattingRecord_GetAtBatsWithScoringRunners(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x29];
}

/* For the marks of a match, tells how many hits the player had with runners in scoring position. */
u8 BattingRecord_GetHitsWithScoringRunners(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x2A];
}

/* For the marks of a match, tells how many home runs the player hit with runners in scoring position. */
u8 BattingRecord_GetHomeRunsWithScoringRunners(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x2B];
}

/* For the marks of a match, tells how many runs the player batted in with runners in scoring position. */
u8 BattingRecord_GetRunsBattedInWithScoringRunners(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x2C];
}

/* For the marks of a match, tells how many times at bat the player had with the bases full. */
u8 BattingRecord_GetAtBatsWithBasesFull(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x2D];
}

/* For the marks of a match, tells how many hits the player had with the bases full. */
u8 BattingRecord_GetHitsWithBasesFull(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x2E];
}

/* For the marks of a match, tells how many home runs the player hit with the bases full. */
u8 BattingRecord_GetHomeRunsWithBasesFull(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x2F];
}

/* For the marks of a match, tells how many runs the player batted in with the bases full. */
u8 BattingRecord_GetRunsBattedInWithBasesFull(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x30];
}

/* For the marks of a match, tells how many hits the player had with no strikes in the count. */
u8 BattingRecord_GetHitsWithoutStrikes(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x31];
}

/* For the marks of a match, tells how many runs the player batted in as a pinch hitter. */
s32 BattingRecord_GetPinchRunsBattedIn(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x32];
}

/* For the marks of a match, tells whether the player opened the match with a home run. */
s32 BattingRecord_HasLeadOffHomeRun(void *arg0) {
    return (MatchPlayer_GetBattingStats(arg0)[0x33] >> 7) & 1;
}

/* For the marks of a match, tells whether the player had the hit that ended the match. */
s32 BattingRecord_HasWinningHit(void *arg0) {
    return (MatchPlayer_GetBattingStats(arg0)[0x33] >> 6) & 1;
}

/* For the marks of a match, tells whether the player ended the match with a home run. */
s32 BattingRecord_HasWinningHomeRun(void *arg0) {
    return (MatchPlayer_GetBattingStats(arg0)[0x33] >> 5) & 1;
}

/* For the marks of a match, tells whether the player batted as a pinch hitter. */
s32 BattingRecord_HasPinchAtBat(void *arg0) {
    return (MatchPlayer_GetBattingStats(arg0)[0x33] >> 4) & 1;
}

/* For the marks of a match, tells whether the player had a hit as a pinch hitter. */
s32 BattingRecord_HasPinchHit(void *arg0) {
    return (MatchPlayer_GetBattingStats(arg0)[0x33] >> 3) & 1;
}

/* For the marks of a match, tells whether the player hit a home run as a pinch hitter. */
u8 BattingRecord_HasPinchHomeRun(void *arg0) {
    return (MatchPlayer_GetBattingStats(arg0)[0x33] >> 2) & 1;
}

/* For the marks of a match, tells the marks of the kinds of home run of the player: pinch hitter, grand slam,
   winning one. */
u8 BattingRecord_GetHomeRunMarks(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x34];
}

u8 fn_1_B0E24(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x35];
}

/* For the marks of a match, tells the position with which the player came into the match. */
u8 BattingRecord_GetFirstPosition(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x36];
}

/* For the marks of a match, tells the position the player has now. */
u8 BattingRecord_GetLastPosition(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x37];
}

/* For the marks of a match, tells the points a batter gets for a good day. */
u8 BattingRecord_GetMerit(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x38];
}

/* For the marks of a match, tells how many times at bat in a row the player has gone without a hit. */
u16 BattingRecord_GetHitlessRun(void *arg0) {
    return *(u16 *)(MatchPlayer_GetBattingStats(arg0) + 0x3A);
}

/* For the marks of a match, tells the most times at bat in a row without a hit. */
u16 BattingRecord_GetLongestHitlessRun(void *arg0) {
    return *(u16 *)(MatchPlayer_GetBattingStats(arg0) + 0x3C);
}

/* For the marks of a match, tells how many home runs in a row the player has hit. */
u8 BattingRecord_GetHomeRunRun(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x3E];
}

/* For the marks of a match, tells the most home runs in a row. */
u8 BattingRecord_GetLongestHomeRunRun(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x3F];
}

/* For the marks of a match, tells in which inning the player made a great play. */
u8 BattingRecord_GetGreatPlayInning(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x40];
}

/* For the marks of a match, tells in which inning the player made a great play throwing. */
u8 BattingRecord_GetGreatThrowInning(void *arg0) {
    return MatchPlayer_GetBattingStats(arg0)[0x41];
}

/* For the marks of a match, tells whether the pitcher took part in the match. */
s32 PitchingRecord_HasPitched(void *arg0) {
    return (MatchPlayer_GetPitchingStats(arg0)[1] >> 7) & 1;
}

/* For the marks of a match, tells whether the pitcher started the match. */
s32 PitchingRecord_IsStarter(void *arg0) {
    return (MatchPlayer_GetPitchingStats(arg0)[1] >> 6) & 1;
}

/* For the marks of a match, tells whether the pitcher came in to protect a small lead. */
s32 PitchingRecord_HasSaveChance(void *arg0) {
    return (MatchPlayer_GetPitchingStats(arg0)[1] >> 5) & 1;
}

/* For the marks of a match, tells whether the pitcher was the last of his team. */
u8 PitchingRecord_IsLastPitcher(void *arg0) {
    return (MatchPlayer_GetPitchingStats(arg0)[1] >> 4) & 1;
}

/* For the marks of a match, tells whether the pitcher got the win. */
u8 PitchingRecord_IsWinner(void *arg0) {
    return (MatchPlayer_GetPitchingStats(arg0)[1] >> 3) & 1;
}

/* For the marks of a match, tells whether the pitcher got the loss. */
u8 PitchingRecord_IsLoser(void *arg0) {
    return (MatchPlayer_GetPitchingStats(arg0)[1] >> 2) & 1;
}

/* For the marks of a match, tells whether the pitcher threw the whole match. */
s32 PitchingRecord_HasCompleteGame(void *arg0) {
    return (MatchPlayer_GetPitchingStats(arg0)[1] >> 1) & 1;
}

/* For the marks of a match, tells whether the pitcher finished a match without runs. */
u8 PitchingRecord_HasShutout(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[1] & 1;
}

/* For the marks of a match, tells whether the pitcher got the save. */
u8 PitchingRecord_HasSave(void *arg0) {
    return (MatchPlayer_GetPitchingStats(arg0)[2] >> 7) & 1;
}

/* For the marks of a match, tells whether the pitcher got a hold. */
u8 PitchingRecord_HasHold(void *arg0) {
    return (MatchPlayer_GetPitchingStats(arg0)[2] >> 6) & 1;
}

/* For the marks of a match, tells what the match gave the pitcher: 1 win, 2 loss, 3 save, 4 hold. */
u8 PitchingRecord_GetDecision(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[3];
}

/* For the marks of a match, tells how many pitches the pitcher threw. */
u16 PitchingRecord_GetPitches(void *arg0) {
    return *(u16 *)(MatchPlayer_GetPitchingStats(arg0) + 4);
}

/* For the marks of a match, tells how many balls the pitcher threw. */
u16 PitchingRecord_GetBalls(void *arg0) {
    return *(u16 *)(MatchPlayer_GetPitchingStats(arg0) + 6);
}

/* For the marks of a match, tells how many outs the pitcher got. */
u8 PitchingRecord_GetOuts(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[8];
}

/* For the marks of a match, tells how many outs the pitcher got against left-handed batters. */
u8 PitchingRecord_GetOutsAgainstLeftHanders(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[9];
}

/* For the marks of a match, tells how many earned runs the pitcher allowed. */
u8 PitchingRecord_GetEarnedRuns(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0xA];
}

/* For the marks of a match, tells how many runs the pitcher allowed. */
u8 PitchingRecord_GetRuns(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0xB];
}

/* For the marks of a match, tells how many hits the pitcher allowed. */
u8 PitchingRecord_GetHits(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0xC];
}

/* For the marks of a match, tells how many doubles the pitcher allowed. */
u8 PitchingRecord_GetDoubles(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0xD];
}

/* For the marks of a match, tells how many triples the pitcher allowed. */
u8 PitchingRecord_GetTriples(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0xE];
}

/* For the marks of a match, tells how many home runs the pitcher allowed. */
u8 PitchingRecord_GetHomeRuns(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0xF];
}

/* For the marks of a match, tells how many batters the pitcher struck out. */
u8 PitchingRecord_GetStrikeouts(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x10];
}

/* For the marks of a match, tells how many walks the pitcher gave. */
u8 PitchingRecord_GetWalks(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x11];
}

/* For the marks of a match, tells how many batters the pitcher hit. */
u8 PitchingRecord_GetHitBatters(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x12];
}

/* For the marks of a match, tells how many wild pitches the pitcher threw. */
u8 PitchingRecord_GetWildPitches(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x13];
}

/* For the marks of a match, tells how many outs on the ground the pitcher got. */
u8 PitchingRecord_GetGrounders(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x14];
}

/* For the marks of a match, tells how many flies the pitcher got. */
u8 PitchingRecord_GetFlies(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x15];
}

/* For the marks of a match, tells how many runners the pitcher picked off. */
u8 PitchingRecord_GetPickoffs(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x16];
}

/* For the marks of a match, tells how many bases were stolen from the pitcher. */
u8 PitchingRecord_GetStealsAllowed(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x17];
}

/* For the marks of a match, tells how many runners were caught stealing with the pitcher. */
u8 PitchingRecord_GetRunnersCaught(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x18];
}

/* For the marks of a match, tells how many batters the pitcher faced. */
u8 PitchingRecord_GetBatters(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x19];
}

/* Gives the at-bats against a pitcher in the match. */
u8 PitchingRecord_GetAtBats(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x1A];
}

/* Gives the at-bats of left-handed batters against a pitcher in the match. */
u8 PitchingRecord_GetAtBatsByLeftHanders(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x1B];
}

/* Gives the hits of left-handed batters against a pitcher in the match. */
u8 PitchingRecord_GetHitsByLeftHanders(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x1C];
}

/* For the marks of a match, tells how many home runs left-handed batters hit off the pitcher. */
u8 PitchingRecord_GetHomeRunsByLeftHanders(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x1D];
}

/* For the marks of a match, tells how many left-handed batters the pitcher struck out. */
u8 PitchingRecord_GetStrikeoutsOfLeftHanders(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x1E];
}

/* For the marks of a match, tells how many times at bat the pitcher faced with runners in scoring position. */
u8 PitchingRecord_GetAtBatsWithScoringRunners(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x1F];
}

/* For the marks of a match, tells how many hits the pitcher allowed with runners in scoring position. */
u8 PitchingRecord_GetHitsWithScoringRunners(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x20];
}

/* For the marks of a match, tells how many home runs the pitcher allowed with runners in scoring position. */
u8 PitchingRecord_GetHomeRunsWithScoringRunners(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x21];
}

/* For the marks of a match, tells how many batters the pitcher struck out with runners in scoring position. */
u8 PitchingRecord_GetStrikeoutsWithScoringRunners(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x22];
}

/* For the marks of a match, tells by how many runs his team was ahead when the pitcher came in. */
s32 PitchingRecord_GetLeadOnEntry(void *arg0) {
    s8 *p = (s8 *)MatchPlayer_GetPitchingStats(arg0);
    return p[0x23];
}

/* For the marks of a match, tells how many batters in a row the pitcher has struck out. */
u8 PitchingRecord_GetStrikeoutRun(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x24];
}

/* For the marks of a match, tells the most batters struck out in a row. */
u8 PitchingRecord_GetLongestStrikeoutRun(void *arg0) {
    return MatchPlayer_GetPitchingStats(arg0)[0x25];
}

/* For the marks of a match, tells how many outs in a row the pitcher has got. */
u16 PitchingRecord_GetOutRun(void *arg0) {
    return *(u16 *)(MatchPlayer_GetPitchingStats(arg0) + 0x26);
}

/* For the marks of a match, tells the most outs in a row. */
u16 PitchingRecord_GetLongestOutRun(void *arg0) {
    return *(u16 *)(MatchPlayer_GetPitchingStats(arg0) + 0x28);
}

/* For the marks of a match, tells in which innings the pitcher struck somebody out. */
s32 PitchingRecord_GetStrikeoutInnings(void *arg0) {
    return *(s32 *)(MatchPlayer_GetPitchingStats(arg0) + 0x2C);
}

/* Tells whether the notices of records and milestones are turned off in Season. */
#pragma dont_inline on

/* Reads from the options of Season whether the notices of milestones are off. */
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(smart)
#pragma inline_depth(8)

#pragma opt_common_subs off

#define self ((u8 *)self_)

#undef self
#pragma cplusplus reset

/* Slides the panel of the milestones in. */
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 BattingRecord_CountGreatPlays(u8 *);

void * lbl_1_data_D940[106] = {
    (void *)BattingRecord_GetPitchesSeen, (void *)BattingRecord_IsFieldStarter,
    (void *)BattingRecord_IsDesignatedHitterStarter, (void *)BattingRecord_GetOutsInField,
    (void *)BattingRecord_GetPlateAppearances, (void *)BattingRecord_GetHits, (void *)BattingRecord_GetDoubles,
    (void *)BattingRecord_GetTriples, (void *)BattingRecord_GetHomeRuns, (void *)BattingRecord_GetRunsBattedIn,
    (void *)BattingRecord_GetRuns, (void *)BattingRecord_GetSacrificeBunts, (void *)BattingRecord_GetSacrificeFlies,
    (void *)BattingRecord_GetWalks, (void *)BattingRecord_GetHitByPitch, (void *)BattingRecord_GetStrikeouts,
    (void *)BattingRecord_GetDoublePlays, (void *)BattingRecord_GetGrounders, (void *)BattingRecord_GetFlies,
    (void *)BattingRecord_GetIntentionalWalks, (void *)BattingRecord_GetSteals, (void *)BattingRecord_GetStealTries,
    (void *)BattingRecord_GetPutouts, (void *)BattingRecord_GetAssists, (void *)BattingRecord_GetErrors,
    (void *)BattingRecord_GetPassedBalls, (void *)BattingRecord_CountGreatPlays, (void *)BattingRecord_GetRunnersCaught,
    (void *)BattingRecord_GetStealsAllowed, (void *)BattingRecord_GetAtBatsAgainstLeftHanders,
    (void *)BattingRecord_GetHitsAgainstLeftHanders, (void *)BattingRecord_GetHomeRunsAgainstLeftHanders,
    (void *)BattingRecord_GetRunsBattedInAgainstLeftHanders, (void *)BattingRecord_GetAtBatsWithScoringRunners,
    (void *)BattingRecord_GetHitsWithScoringRunners, (void *)BattingRecord_GetHomeRunsWithScoringRunners,
    (void *)BattingRecord_GetRunsBattedInWithScoringRunners, (void *)BattingRecord_GetAtBatsWithBasesFull,
    (void *)BattingRecord_GetHitsWithBasesFull, (void *)BattingRecord_GetHomeRunsWithBasesFull,
    (void *)BattingRecord_GetRunsBattedInWithBasesFull, (void *)BattingRecord_GetHitsWithoutStrikes,
    (void *)BattingRecord_GetPinchRunsBattedIn, (void *)BattingRecord_HasLeadOffHomeRun,
    (void *)BattingRecord_HasWinningHit, (void *)BattingRecord_HasWinningHomeRun,
    (void *)BattingRecord_HasPinchAtBat, (void *)BattingRecord_HasPinchHit, (void *)BattingRecord_HasPinchHomeRun,
    (void *)BattingRecord_GetHomeRunMarks, (void *)fn_1_B0E24, (void *)BattingRecord_GetFirstPosition,
    (void *)BattingRecord_GetLastPosition, (void *)BattingRecord_GetMerit, (void *)BattingRecord_GetHitlessRun,
    (void *)BattingRecord_GetLongestHitlessRun, (void *)BattingRecord_GetHomeRunRun,
    (void *)BattingRecord_GetLongestHomeRunRun, (void *)BattingRecord_GetGreatPlayInning,
    (void *)BattingRecord_GetGreatThrowInning, (void *)PitchingRecord_HasPitched, (void *)PitchingRecord_IsStarter,
    (void *)PitchingRecord_HasSaveChance, (void *)PitchingRecord_IsLastPitcher, (void *)PitchingRecord_IsWinner,
    (void *)PitchingRecord_IsLoser, (void *)PitchingRecord_HasCompleteGame, (void *)PitchingRecord_HasShutout,
    (void *)PitchingRecord_HasSave, (void *)PitchingRecord_HasHold, (void *)PitchingRecord_GetDecision,
    (void *)PitchingRecord_GetPitches, (void *)PitchingRecord_GetBalls, (void *)PitchingRecord_GetOuts,
    (void *)PitchingRecord_GetOutsAgainstLeftHanders, (void *)PitchingRecord_GetEarnedRuns,
    (void *)PitchingRecord_GetRuns, (void *)PitchingRecord_GetHits, (void *)PitchingRecord_GetDoubles,
    (void *)PitchingRecord_GetTriples, (void *)PitchingRecord_GetHomeRuns, (void *)PitchingRecord_GetStrikeouts,
    (void *)PitchingRecord_GetWalks, (void *)PitchingRecord_GetHitBatters, (void *)PitchingRecord_GetWildPitches,
    (void *)PitchingRecord_GetGrounders, (void *)PitchingRecord_GetFlies, (void *)PitchingRecord_GetPickoffs,
    (void *)PitchingRecord_GetStealsAllowed, (void *)PitchingRecord_GetRunnersCaught,
    (void *)PitchingRecord_GetBatters, (void *)PitchingRecord_GetAtBats,
    (void *)PitchingRecord_GetAtBatsByLeftHanders, (void *)PitchingRecord_GetHitsByLeftHanders,
    (void *)PitchingRecord_GetHomeRunsByLeftHanders, (void *)PitchingRecord_GetStrikeoutsOfLeftHanders,
    (void *)PitchingRecord_GetAtBatsWithScoringRunners, (void *)PitchingRecord_GetHitsWithScoringRunners,
    (void *)PitchingRecord_GetHomeRunsWithScoringRunners, (void *)PitchingRecord_GetStrikeoutsWithScoringRunners,
    (void *)PitchingRecord_GetLeadOnEntry, (void *)PitchingRecord_GetStrikeoutRun,
    (void *)PitchingRecord_GetLongestStrikeoutRun, (void *)PitchingRecord_GetOutRun,
    (void *)PitchingRecord_GetLongestOutRun, (void *)PitchingRecord_GetStrikeoutInnings
};
#pragma cplusplus reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma inline_depth(smart)

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma scheduling reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma scheduling off

#pragma pop

#pragma push
#pragma scheduling off

#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma scheduling off
#pragma optimization_level 2

#pragma pop

/* Steps of this scene; the first call fills in their member pointers. */

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#define self ((u8 *)self_)
#pragma opt_common_subs off

#undef self
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
