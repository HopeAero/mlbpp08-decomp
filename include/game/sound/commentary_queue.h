/* Functions of src/game/sound/commentary_queue.c that other files use. */
#ifndef GAME_SOUND_COMMENTARY_QUEUE_H
#define GAME_SOUND_COMMENTARY_QUEUE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BatterSharedMotions_GetMotion(void *, s32);
s32 BattingForm_GetKind(s32);
s32 BattingForm_GetFlags(s32);
void *BatterExtraMotions_GetMotion(void *, s32);
s32 BattingForm_Destroy(s32, s32);
s32 BattingForm_GetNumber(void *);
s32 fn_1_1821C8(void *);
void *CatcherMotions_GetMotion(void *, s32);
f32 PitchingForm_GetReleaseFrame(s32);
f32 PitchingForm_GetSetReleaseFrame(s32);
s32 PitchingForm_GetWarmUpReturnClip(s32);
s32 PitchingForm_GetWarmUpFinishClip(s32);
s32 PitchingForm_GetFlags(s32);
s32 PitchingForm_GetSecondForm(s32);
s32 PitchingForm_GetThirdForm(s32);
s32 PitchingForm_GetFourthForm(s32);
s32 PitchingForm_Destroy(s32, s32);
s32 PitchingForm_GetNumber(void *);
s32 fn_1_1824B8(void *);
void *UmpireMotions_GetMotion(void *, s32);
f32 Commentary_GetBallHeight(void);
s32 Commentary_GetHitLift(void);
f32 Commentary_GetHitSpeed(void);
s32 Commentary_LandsNearFence(u8 *, f32);
f32 Commentary_GetLandingX(void);
void *Commentary_GetFacts(u8 *);
s32 Commentary_GetStadium(void);
s32 Commentary_LandsPastFence(u8 *, f32);
void Commentary_Reset(void *);
s32 Commentary_IsAtBat(void);
s32 Commentary_IsPitcherSteppingOff(void);
void Commentary_CancelQueue(void *);
s32 Commentary_UsesFirstVoice(void *);
s32 Commentary_GetBattingPlayer(void);
u32 Commentary_GetPlateAppearanceCount(u32);
s32 Commentary_HasRunnerTaggedUp(s32);
s32 Commentary_IsRunnerIndex(u32);
s32 Commentary_IsRunnerOnFirst(s32);
s32 Commentary_GetRunnerPlace(s32);
s32 Commentary_GetPlayerName(void *, s32, s32);
void Commentary_AddPlayerName(void *, void *);
void *Commentary_Say(void *, void *);
void *Commentary_GetBattingTeam(void);
void *Commentary_GetFieldingTeam(void);
s32 Commentary_GetBatter(void);
s32 Commentary_GetPitcher(void);
s32 Commentary_IsBallHeld(void);
s32 Commentary_IsFoul(void);
s32 Commentary_HasFairMark(void);
s32 Commentary_IsOverFence(void);
s32 Commentary_HasBounced(void);
u8 Commentary_HasBatTouchedBall(void);
s32 Commentary_HasInfieldMoved(void);
s32 Commentary_IsOutfieldIn(void);
s32 Commentary_IsOutfieldDeep(void);
s32 Commentary_HasOutfieldMoved(void);
void Commentary_NoteHomeRunDistance(void *);
s32 Commentary_GetFirstTeam(void);
s32 Commentary_GetBatterSlot(void);
u32 Commentary_GetKeptName(void *, u32);
s32 Commentary_IsBottomHalf(void);
void *Commentary_GetVisitorTeam(void);
void *Commentary_GetHomeTeam(void);
void *Commentary_GetWinningTeam(void);
void *Commentary_GetLosingTeam(void);
s32 Commentary_HasPitchingHero(void);
u8 Commentary_GetPitchingHeroReason(void);
s32 Commentary_HasBattingHero(void);
u8 Commentary_GetBattingHeroReason(void);
void *Commentary_GetFielder(u32);
void *Commentary_GetChaserNumber(void);
s32 Commentary_GetRunner(void *);
s32 Commentary_GetWinningPitcher(void);
s32 Commentary_GetLosingPitcher(void);
s32 Commentary_GetSavingPitcher(void);
s32 Commentary_AreConditionsMet(void *, s32);
void **BatterSharedMotions_Create(void *);
void **BatterExtraMotions_Create(void *);
void BattingForm_Create(void *);
s32 BattingForm_GetMotion(void *, s32);
void **CatcherMotions_Create(void *);
void PitchingForm_Create(void *);
void **UmpireMotions_Create(void *);
void Commentary_CountStepOffs(void *);
void Commentary_ResetSide(void *);
void Commentary_ResetBatter(void *);
void Commentary_ResetPlay(void *);
void Commentary_ResetFormationNotes(void *);
void Commentary_UpdateFormationNotes(void *);
void Commentary_AddVoiceName(void *, void *);
s32 BatterSharedMotions_GetFile(void *);
s32 BatterExtraMotions_GetFile(void *);
s32 CatcherMotions_GetFile(void *);
s32 UmpireMotions_GetFile(void *);
void *Commentary_New(void *, s32);
s32 BattingForm_GetFile(void *);
s32 PitchingForm_GetFile(void *);
s32 PitchingForm_GetMotion(void *, s32);
s32 PitchingForm_GetWarmUpSetReturnClip(void *);
s32 PitchingForm_GetWarmUpSetFinishClip(void *);

#ifdef __cplusplus
}
#endif

#endif
