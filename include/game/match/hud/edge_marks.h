/* Functions of src/game/match/hud/edge_marks.c and src/game/match/hud/edge_marks_2.c that other files use. */
#ifndef GAME_MATCH_HUD_EDGE_MARKS_H
#define GAME_MATCH_HUD_EDGE_MARKS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Match_RequestHudFiles(void);
void Match_KeepOnlyHudFiles(void);
s32 fn_1_9CE74(void *);
s32 fn_1_9CFF0(u8 *);
s32 fn_1_9D474(void *);
void Match_ReleaseHudFiles(void);
void *QuickPlay_GetButtonFile(void);
s32 QuickPlay_GetButtonPicture(u8);
void Match_LoadTeamEmblems(void);
void *EdgeMarks_New(void *, void *);
void Match_PrepareMenuData(void);
void Match_OpenChangeScreen(void);
void *PitchHistory_Destroy(void *, s32);
void PitchHistory_Update(u8 *);
void EdgeMarks_Update(void *);
void EdgeMarks_Project(void *, void *, f32, f32);
void EdgeMarks_Hide(void *);
void Scene_RequestChange(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
