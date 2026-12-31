/* Functions of src/game/match/hud/batter_panel.c and src/game/match/hud/batter_panel_2.c that other files use. */
#ifndef GAME_MATCH_HUD_BATTER_PANEL_H
#define GAME_MATCH_HUD_BATTER_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BatterPanel_New(void *, void *);
void *StepState_Create(void *);
void StepState_Set(void *, s32);
s32 fn_1_8B58C(void *);
void StepState_GoToNextPart(s32 *);
void BatterPanel_SetVisible(void *, void *);
void *SkillStrip_New(void *);
void *SkillStrip_Create(void *);
s32 QuickPlay_GetSpeed(void);
void SkillStrip_SetVisible(void *, s32);
s32 fn_1_8D1DC(s32);
void SkillStrip_Build(void *, void *);
void *HitSign_New(void *, void *);
void *ScoreCard_New(void *);
void HitSign_SetVisible(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
