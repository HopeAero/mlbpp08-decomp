/* Functions of src/game/roster/player_sheet.c that other files use. */
#ifndef GAME_ROSTER_PLAYER_SHEET_H
#define GAME_ROSTER_PLAYER_SHEET_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayerSheet_CreateIn(void *, void *);
void Player_SetBattingAverage(void *, u32);
void Player_SetOrigin(void *, u32);
void fn_1_773C(void *, u32);
void fn_1_7750(void *, u8);
void ListCursor_SetVerticalMode(void *, s32);
void ListCursor_SetHorizontalMode(void *, s32);
f32 Math_SinFloat(f32);
s32 Player_GetHotZone(u8 *, u32, u32, u32);
u8 Player_GetControl(void *);
u8 Player_GetStamina(void *);
u8 Player_GetRecordTeam(void *);
u8 Player_GetContact(u8 *);
u8 Player_GetArmStrength(u8 *);
u8 Player_GetErrorResistance(u8 *);
u16 Player_GetBirthYear(u8 *);
u16 Player_GetBirthMonth(u8 *);
u16 Player_GetBirthDay(u8 *);
u32 Player_GetVoiceKey(void *);
u8 Player_GetBatType(void *);
u8 Player_GetGloveColor(void *);
u8 Player_GetAccessory2(void *);
u8 Player_GetAccessory1(u8 *);
void PlayerSheet_SetVisible(void *, s32);
u8 Player_GetOrigin(void *);
u8 fn_1_ECBC(void *);
u8 fn_1_ECC4(void *);
u16 Player_GetBattingForm(void *);
void PlayerSheet_ShowPackedPlayer(void *, void *, void *);
void PlayerSheet_GoToOwnPage(void *);
void PlayerSheet_SetController(void *, s32);
void PlayerSheet_ShowPlayerWithYears(void *, void *, u8);
void PlayerSheet_SetPlayer(void *, void *, void *, u8);
void *PlayerSheet_SetPos(void *, f32, f32);
void *PlayerSheet_GetAbilityHelp(void *);

#ifdef __cplusplus
}
#endif

#endif
