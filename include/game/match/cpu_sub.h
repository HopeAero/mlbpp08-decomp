/* Functions of src/game/match/cpu_sub.c and src/game/match/cpu_sub_2.c and src/game/match/cpu_sub_3.c that other files use. */
#ifndef GAME_MATCH_CPU_SUB_H
#define GAME_MATCH_CPU_SUB_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CpuSub_PickPitcher(void);
s32 CpuSub_HasPitchersLeft(void);
s32 CpuSub_HasRelieversLeft(void);
void CpuSub_UpdatePinchHitter(void);
void CpuSub_UpdatePinchRunner(void);
void CpuSub_UpdatePitcher(void);
void CpuSub_UpdateFielders(void);
s32 Screen_IsInUse(void);
u16 Team_GetOverallRank(s32);
u16 Team_GetBattingRank(s32);
u16 Team_GetPitchingRank(s32);
u16 Team_GetFieldingRank(s32);
void *TeamCell_Destroy(void *, s32);
void *TeamCell_Create(void *, s32, s32);
void *TeamCell_CreateOtherIn(void *, s32, s32);
void TeamCell_Build(void *);
s32 fn_1_23C444(void *);
s32 fn_1_23C44C(void *, void *);
void TeamCell_SetTeamAndColor(void *, s32, s32);
void TeamCell_SetColor(void *, s32);
void TeamCell_ShowMark(void *, s32);
u32 TeamCell_IsMarked(void *);
s32 fn_1_23C5D0(void *);
s32 fn_1_23C5D8(void *);
void LogoText_SetColor(void *, s32);
void *TeamLogo_CreateIn(void *);
void *TeamLogo_CreateFor(void *, s32, s32);
void *TeamLogo_CreateOtherIn(void *);
void *TeamLogo_CreateOtherFor(void *, s32, s32);
void TeamCell_SetTeam(void *, s32);
s32 TeamCell_ShowBackground(void *);
s32 LogoText_SetLetters(void *, void *);
void *TeamCell_Init(void *, s32, s32, s32);
void LogoText_SetLetterY(void *, u8, s32);
void CpuSub_SetStep(s32);

#ifdef __cplusplus
}
#endif

#endif
