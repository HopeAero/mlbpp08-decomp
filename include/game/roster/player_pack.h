/* Functions of src/game/roster/player_pack.c that other files use. */
#ifndef GAME_ROSTER_PLAYER_PACK_H
#define GAME_ROSTER_PLAYER_PACK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void ControllerNotice_Build(void *);
void ControlPanel_ShowLayout(u8 *, s32);
void fn_1_2B457C(void *, s32);
void ControlPanel_ShowRumble(u8 *, s32);
void ControlPanel_SelectNextOption(u8 *);
void ControlPanel_SelectPrevOption(u8 *);
s32 ControlPanel_ResetOption(u8 *);
void fn_1_2B485C(u8 *);
void *ControlPanel_GetOption(void *);
u16 PackedPlayer_GetId(void *);
s8 PackedPlayer_GetTableSetterTrait(void *);
s8 PackedPlayer_GetBaseRunningTrait(void *);
u32 PackedPlayer_GetHeadfirstSlideTrait(void *);
s8 PackedPlayer_GetThrowingTrait(void *);
s8 PackedPlayer_GetLaserBeamTrait(void *);
s8 PackedPlayer_GetRecoveryTrait(void *);
s8 PackedPlayer_GetHeavyBallTrait(void *);
s8 PackedPlayer_GetSafePitchTrait(void *);
s8 PackedPlayer_GetBreakingSpinTrait(void *);
s8 PackedPlayer_GetFastballLifeTrait(void *);
s8 PackedPlayer_GetNaturalCutTrait(void *);
s8 PackedPlayer_GetPinchPitchingTrait(void *);
s8 PackedPlayer_GetAfterHitTrait(void *);
s8 PackedPlayer_GetQuickReleaseTrait(void *);
s8 PackedPlayer_GetVersusLeftyBatterTrait(void *);
s8 PackedPlayer_GetDrKTrait(void *);
s8 PackedPlayer_GetIntimidatingPitcherTrait(void *);
s8 PackedPlayer_GetShortTemperTrait(void *);
s32 PackedPlayer_GetVoiceKey(void *);
u32 PackedPlayer_GetGlassesColor(u8 *);
void Player_Pack(void *, void *);
void PackedPlayer_SetProYears(void *, u32);
void fn_1_2B8110(void *, u32);
void fn_1_2B8734(void);
s32 fn_1_2B87F4(void);
s32 fn_1_2B8E28(void);
u16 fn_1_2B8F00(void);
u8 fn_1_2B8F24(s32);
u16 fn_1_2B8F9C(s32);
u8 fn_1_2B9024(s32);
s32 fn_1_2B90E0(s32);
void *PackedPlayer_GetSavedName(void *);
void *PackedPlayer_GetLastName(void *);
void *PackedPlayer_GetFirstName(void *);
u8 PackedPlayer_GetRecordTeam(void *);
u32 PackedPlayer_GetBatType(void *);
u32 PackedPlayer_GetGloveColor(void *);
u32 PackedPlayer_GetAccessory1(void *);
u32 PackedPlayer_GetAccessory2(void *);
s8 PackedPlayer_GetInjuryTrait(void *);
void Player_GetRoleSettings(void *, void *);
void Player_UnpackWithRosterEntry(void *, void *, void *);
u8 Player_GetPositionFit(void *, u32);

#ifdef __cplusplus
}
#endif

#endif
