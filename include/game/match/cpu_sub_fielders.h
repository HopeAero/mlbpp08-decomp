/* Functions of src/game/match/cpu_sub_fielders.c that other files use. */
#ifndef GAME_MATCH_CPU_SUB_FIELDERS_H
#define GAME_MATCH_CPU_SUB_FIELDERS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CpuSub_PickFielders(void);
s32 CpuSub_RearrangeDefence(void);
s32 CpuSub_HasBackupForPosition(u32, u32);

#ifdef __cplusplus
}
#endif

#endif
