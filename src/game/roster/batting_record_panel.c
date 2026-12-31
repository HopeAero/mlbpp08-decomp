/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Pane_Destroy(void *, s32);
extern u8 *gGameState;
extern u8 *MatchPlayer_GetPitchingStats(void *);
extern void* Task_Start(void*, void*, s32);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObj89274 {
public:
    virtual void vf08(int);
};
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
class VCallObjB05B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
#pragma cplusplus reset
extern void Screen_AttachNode(void *, s32);
extern u8 *gAtBat;
extern void Memory_Delete(void *);
extern u8 *MatchPlayer_GetBattingStats(void *);
extern void *lbl_1_data_D940[];
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void Pane_Create(void *);
extern void UpdateTask_Destroy(void*, int);
extern char lbl_1_data_DE30[];
void *MilestonePanel_Create(void *arg0, void *arg1);
void *MilestonePanel_Build(void *arg0);
extern void *UpdateTask_Create(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern void MilestonePanel_UpdatePlace(void *);
extern void *RecordWatch_Get(void);
extern void MilestonePanel_FindMilestone(void *, void *, void *, void *);
extern void MilestonePanel_SetVisible(void *, u8);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern void *SurfBuilder_Build(void *, s32);
#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);

#pragma cplusplus reset

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus reset
#pragma function_align reset

extern void *SlideGroup_Create(void *);
extern void SlideGroup_Destroy(void *, s32);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset
extern "C" s32 Match_IsSeasonMode(void);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern void SurfBuilder_AddGroup(void *, s32, s32);
#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

extern void Pane_SetRoot(void *, s32);

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

s16 *Layout_GetPlace(s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);

#pragma cplusplus on
extern "C" s32 Match_IsSeasonMode(void);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off

#pragma schedule reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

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

#pragma scheduling off

#pragma scheduling reset

#pragma schedule off

#pragma schedule reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling off
#pragma optimization_level 2

#pragma pop

/* Steps of this scene; the first call fills in their member pointers. */
void ModeLoader_FreeModule(u8 *arg0);

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

/* Gives one of the numbers of what a player did in a match, by its place in a list. */
void MatchStat_Get(void *arg0, u32 arg1) {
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

/* Creates the panel that tells how near a player is to a record or a round number. */
void *MilestonePanel_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x360);
    if (p != 0) {
        p = MilestonePanel_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    MilestonePanel_Build(p);
    return p;
}

/* Prepares the empty panel of the milestones. */
void *MilestonePanel_Create(void *arg0, void *arg1) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = lbl_1_data_DE30;
    *(void **)((u8 *)arg0 + 0x38) = arg1;
    *(u8 *)((u8 *)arg0 + 0x3c) = 1;
    *(u8 *)((u8 *)arg0 + 0x3d) = 1;
    *(s32 *)((u8 *)arg0 + 0x40) = 0x17;
    *(u16 *)((u8 *)arg0 + 0x44) = 0;
    *(u16 *)((u8 *)arg0 + 0x46) = 0;
    *(s32 *)((u8 *)arg0 + 0x48) = 0x17;
    *(u16 *)((u8 *)arg0 + 0x4c) = 0;
    *(s32 *)((u8 *)arg0 + 0x50) = 0;
    *(u8 *)((u8 *)arg0 + 0x54) = 0;
    *(s32 *)((u8 *)arg0 + 0x58) = 0;
    *(u8 *)((u8 *)arg0 + 0x5c) = 0;
    Pane_Create((u8 *)arg0 + 0x60);
    Pane_Create((u8 *)arg0 + 0x140);
    *(s32 *)((u8 *)arg0 + 0x220) = 0;
    Picture_Create((u8 *)arg0 + 0x230);
    *(s32 *)((u8 *)arg0 + 0x330) = 0;
    *(s32 *)((u8 *)arg0 + 0x334) = 0;
    *(s32 *)((u8 *)arg0 + 0x338) = 0;
    SlideGroup_Create((u8 *)arg0 + 0x33c);
    return arg0;
}

#pragma cplusplus on
/* Frees the panel of the milestones. */
extern "C" void *MilestonePanel_Destroy(void *arg0, s32 arg1) {
    extern void SlideGroup_Destroy(void *, s32);
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VCallObj89274 *a = *(VCallObj89274 **)(p + 0x220);
        *(void **)arg0 = lbl_1_data_DE30;
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)(p + 0x220) = 0;
        }
        VCallObj89274 *b = *(VCallObj89274 **)(p + 0x334);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)(p + 0x334) = 0;
        }
        VCallObj89274 *c = *(VCallObj89274 **)(p + 0x338);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)(p + 0x338) = 0;
        }
        SlideGroup_Destroy(p + 0x33C, -1);
        Picture_Destroy(p + 0x230, -1);
        Pane_Destroy(p + 0x140, -1);
        Pane_Destroy(p + 0x60, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void* Season_GetOptions(void);
extern u32 SeasonOptions_AreMilestonesOff(void*);
extern void MilestonePanel_UpdateHidden(void*);
extern void MilestonePanel_UpdateSlideIn(void*);
extern void MilestonePanel_UpdateShown(void*);
extern void MilestonePanel_UpdateSlideOut(void*);
extern void MilestonePanel_UpdatePaused(void*);
extern void* fn_1_B3134(void);
extern void* fn_1_B1990(void);
extern s32 Match_IsSeasonMode(void);
u32 Season_AreMilestonesOff(void);

/* Runs the present step of the panel of the milestones, unless Season has it turned off. */
void MilestonePanel_Update(s32* arg0) {
    if (Match_IsSeasonMode() == 0 || Season_AreMilestonesOff() == 0) {
        switch (arg0[0x14]) {
        case 0:
            MilestonePanel_UpdateHidden(arg0);
            break;
        case 1:
            MilestonePanel_UpdateSlideIn(arg0);
            break;
        case 2:
            MilestonePanel_UpdateShown(arg0);
            break;
        case 3:
            MilestonePanel_UpdateSlideOut(arg0);
            break;
        case 4:
            MilestonePanel_UpdatePaused(arg0);
            break;
        }
    }
}

#pragma dont_inline on
/* Tells whether the notices of records and milestones are turned off in Season. */
u32 Season_AreMilestonesOff(void) { return SeasonOptions_AreMilestonesOff(Season_GetOptions()); }
#pragma dont_inline reset

/* Reads from the options of Season whether the notices of milestones are off. */
u32 SeasonOptions_AreMilestonesOff(void* arg0) { return (*(u32*)arg0 >> 24) & 1; }

/* Gives the options of the season being played. */
void* Season_GetOptions(void) {
    return (char*)fn_1_B1990() + 0x10;
}

void* fn_1_B1990(void) {
    return fn_1_B3134();
}
#pragma cplusplus on
extern "C" void MilestonePanel_RefreshPicture(void *);
class VB1994 {
public:
    virtual void v08(); virtual void v0C(); virtual void f10(s32);
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline void F10_B1994(void *o, s32 a) { ((VB1994 *)o)->f10(a); }
extern "C" u8 *lbl_1_bss_7900;
extern "C" u8 *lbl_1_bss_7904;

#pragma opt_common_subs off
static inline u8 Changed_B1994(u8 *self, u8 **px, u8 **py) {
    bool changed;
    u8 *g;
    changed = 0;
    *px = 0;
    *py = 0;
    g = *(u8 *const *)&gMatch;

    if (*(u16 *)(*(u8 **)(g + 0x20000 - 0x6054) + 4) == 0 || (g[0x1A] == 0 && g[0x1B] == 0)) {
        u8 *p = gMatch + 0x20000;
        u8 *q = *(u8 **)(p - 0x6110);
        *px = *(u8 **)(p - 0x60F0);
        *py = *(u8 **)(p - 0x6060);
        if (q[4] == 0) {
            if (lbl_1_bss_7900 != *px) {
                changed = 1;
                *py = 0;
            }
        } else if ((*(u8 **)(g + 0x20000 - 0x610C))[4] == 0) {
            if (lbl_1_bss_7900 != *px || lbl_1_bss_7904 != *py) {
                if (*(s32 *)(self + 0x48) != *(s32 *)(self + 0x40) || *(u16 *)(self + 0x4C) != *(u16 *)(self + 0x46)) {
                    changed = 1;
                    *px = 0;
                }
            }
        }
    }
    return changed;
}
#pragma opt_common_subs reset
#define self ((u8 *)self_)
#pragma opt_common_subs off
/* Waits for a new batter or pitcher who is near a milestone, or for the pause. */
extern "C" void MilestonePanel_UpdateHidden(void *self_) {
    u8 *x;
    bool ready;
    u8 *y;

    if (Changed_B1994(self, &x, &y) == 1 && *(s32 *)(self + 0x40) != 0x17) {
        u8 mode;
        F10_B1994(self + 0x140, 1);
        SlideGroup_Reset(self + 0x33C);
        MilestonePanel_UpdatePlace(self);
        ((s32 (*)(s32))MilestonePanel_RefreshPicture)((s32)(self));
        SlideGroup_Add(self + 0x33C, self + 0x60);
        mode = gAtBat[0x375D8];
        if (mode == 2 || mode == 1 || self[0x54] == 0) {
            SlideGroup_StartAll(self + 0x33C, 1, 3, 0, 5);
        } else {
            SlideGroup_StartAll(self + 0x33C, 1, 2, 0, 5);
        }
        *(s32 *)(self + 0x50) = 1;
        lbl_1_bss_7900 = x;
        lbl_1_bss_7904 = y;
    } else {
        F10_B1994(self + 0x140, 0);
    }
    s32 kind;
    u8 *h;
    kind = *(s32 *)(self + 0x48) = *(s32 *)(self + 0x40);
    *(u16 *)(self + 0x4C) = *(u16 *)(self + 0x46);
    h = gMatch;
    if (h[0x22] == 1 && gGameState[0xE] != 2 && h[0x4E] == 0 && kind != 0x17) {
        SlideGroup_Reset(self + 0x33C);
        MilestonePanel_UpdatePlace(self);
        *(s32 *)(self + 0x50) = 4;
    }
}
#undef self
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma cplusplus reset

/* Slides the panel of the milestones in. */
void MilestonePanel_UpdateSlideIn(void *p) {
    u8 *arg0 = (u8 *)p;
    SlideGroup_Update(arg0 + 0x33C);
    if (SlideGroup_IsOver(arg0 + 0x33C) != 0) {
        arg0[0x3C] = 0;
        *(s32 *)(arg0 + 0x50) = 2;
    }
    if (gMatch[0x22] == 1 && gGameState[0xE] != 2 && gMatch[0x4E] == 0 && *(s32 *)(arg0 + 0x40) != 0x17) {
        SlideGroup_Reset(arg0 + 0x33C);
        MilestonePanel_UpdatePlace(arg0);
        *(s32 *)(arg0 + 0x50) = 4;
    }
}

/* Keeps the panel of the milestones in sight for two seconds. */
void MilestonePanel_UpdateShown(void *p) {
    u8 *arg0 = (u8 *)p;
    if (gAtBat[0x37568] > 6) {
        if (++*(s32 *)(arg0 + 0x58) > 120) {
            *(s32 *)(arg0 + 0x58) = 0;
            SlideGroup_Reset(arg0 + 0x33C);
            SlideGroup_Add(arg0 + 0x33C, arg0 + 0x60);
            if (gAtBat[0x375D8] == 2 || gAtBat[0x375D8] == 1 || arg0[0x54] == 0) {
                SlideGroup_StartAll(arg0 + 0x33C, 2, 3, 0, 5);
            } else {
                SlideGroup_StartAll(arg0 + 0x33C, 2, 2, 0, 5);
            }
            *(s32 *)(arg0 + 0x50) = 3;
        }
        if (gMatch[0x22] == 1 && gGameState[0xE] != 2 && gMatch[0x4E] == 0 && *(s32 *)(arg0 + 0x40) != 0x17) {
            SlideGroup_Reset(arg0 + 0x33C);
            MilestonePanel_UpdatePlace(arg0);
            *(s32 *)(arg0 + 0x50) = 4;
        }
    }
}

/* Slides the panel of the milestones out. */
void MilestonePanel_UpdateSlideOut(void *p) {
    u8 *arg0 = (u8 *)p;
    SlideGroup_Update(arg0 + 0x33C);
    if (SlideGroup_IsOver(arg0 + 0x33C) != 0) {
        *(s32 *)(arg0 + 0x50) = 0;
    }
    if (gMatch[0x22] == 1 && gGameState[0xE] != 2 && gMatch[0x4E] == 0 && *(s32 *)(arg0 + 0x40) != 0x17) {
        SlideGroup_Reset(arg0 + 0x33C);
        MilestonePanel_UpdatePlace(arg0);
        *(s32 *)(arg0 + 0x50) = 4;
    }
}

extern void MilestonePanel_RefreshPicture(void *);
#pragma cplusplus on
/* Keeps the panel of the milestones in sight during the pause. */
extern "C" void MilestonePanel_UpdatePaused(void *p) {
    u8 *arg0 = (u8 *)p;
    ((VCallObjB05B8 *)(arg0 + 0x140))->vf10(*(s32 *)(arg0 + 0x40) != 0x17);
    if (arg0[0x5C] == 0) {
        MilestonePanel_RefreshPicture(arg0);
    }
    if (gMatch[0x22] == 0 || gMatch[0x22] == 2) {
        *(s32 *)(arg0 + 0x58) = 0;
        SlideGroup_Reset(arg0 + 0x33C);
        MilestonePanel_UpdatePlace(arg0);
        SlideGroup_Add(arg0 + 0x33C, arg0 + 0x60);
        if (gAtBat[0x375D8] == 2 || gAtBat[0x375D8] == 1 || arg0[0x54] == 0) {
            SlideGroup_StartAll(arg0 + 0x33C, 2, 3, 0, 5);
        } else {
            SlideGroup_StartAll(arg0 + 0x33C, 2, 2, 0, 5);
        }
        *(s32 *)(arg0 + 0x50) = 3;
    } else {
        MilestonePanel_UpdatePlace(arg0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct VB1F78 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void MilestonePanel_Refresh(void *);
extern "C" void MilestonePanel_UpdatePlace(void *);
extern "C" void MilestonePanel_RefreshPicture(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *PictureGroup_New(void *);
extern "C" void PictureGroup_SetParent(void *, void *);
extern "C" void PictureGroup_SetRoot(void *, s32);
extern "C" void PictureGroup_Show(void *, s32, s32);
/* Creates the pictures and the two numbers of the panel of the milestones. */
void * MilestonePanel_Build(void * self_) {
    u8 * self = (u8 *)self_;
    Screen_AttachNode(self + 0x60, *(s32 *)(self + 0x38));
    ((VB1F78 *)(self + 0x60))->v10(0);
    Screen_AttachNode(self + 0x140, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x140, 0);
    ((VB1F78 *)(self + 0x140))->v10(0);
    *(void **)(self + 0x220) = SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)(*(void **)(self + 0x220)), (s32)(0x9DA), (s32)(0x40002144));
    Screen_AttachNode(self + 0x230, (s32)(self + 0x140));
    Pane_SetRoot(self + 0x230, 0);
    Picture_SetData(self + 0x230, SurfBuilder_Build(*(void **)(self + 0x220), 1));
    *(void **)(self + 0x330) = PictureGroup_New(self);
    PictureGroup_SetParent(*(void **)(self + 0x330), self + 0x140);
    PictureGroup_SetRoot(*(void **)(self + 0x330), 0);
    PictureGroup_Show(*(void **)(self + 0x330), 1, 0);
    *(void **)(self + 0x334) = NumberText_Create(self + 0x140, 0, 4);
    Pane_SetRoot(*(void **)(self + 0x334), 0);
    NumberText_SetAlign(*(void **)(self + 0x334), 1);
    (*(VB1F78 **)(self + 0x334))->v10(0);
    *(void **)(self + 0x338) = NumberText_Create(self + 0x140, 0, 4);
    Pane_SetRoot(*(void **)(self + 0x338), 0);
    NumberText_SetAlign(*(void **)(self + 0x338), 1);
    (*(VB1F78 **)(self + 0x338))->v10(0);
    MilestonePanel_Refresh(self);
    MilestonePanel_UpdatePlace(self);
    MilestonePanel_RefreshPicture(self);
}
#pragma cplusplus reset

/* Looks for a milestone of the present batter or pitcher. */
void MilestonePanel_Refresh(void *p) {
    u8 *arg0 = (u8 *)p;
    u8 t;
    if (Match_IsSeasonMode() != 0 && Season_AreMilestonesOff() != 0) {
        return;
    }
    *(s32 *)(arg0 + 0x40) = 0x17;
    *(u16 *)(arg0 + 0x44) = 0;
    *(u16 *)(arg0 + 0x46) = 0;
    t = gAtBat[0x37568];
    if (t != 0 && t != 0x1A && (u8)(t + 0xE0) > 4 && RecordWatch_Get() != 0) {
        MilestonePanel_FindMilestone(arg0, arg0 + 0x40, arg0 + 0x44, arg0 + 0x46);
    }
    MilestonePanel_SetVisible(arg0, arg0[0x3D]);
}

void* RecordWatch_Get(void);
extern void* gRecordWatch[];
void* RecordWatch_Get(void) { return gRecordWatch[0]; }

/* Puts the panel of the milestones on the side the batter leaves free. */
void MilestonePanel_UpdatePlace(void *arg0) {
    u8 t = gAtBat[0x37568 + 0x70];
    s16 *v;
    if (t == 2 || t == 1 || gMatch[0x18] == 0) {
        v = Layout_GetPlace(0x78, 0x40006678);
    } else {
        v = Layout_GetPlace(0x78, 0x4000667C);
    }
    Pane_SetPosXY((u8 *)arg0 + 0x60, v[0], v[1]);
    ((u8 *)arg0)[0x54] = gMatch[0x18];
}
#pragma cplusplus on

extern "C" void BattingRecord_CountGreatPlays(void);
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
