/* HomeRunPanel and HomeRunMode. Code from 0xA0BA8 to 0xA1388 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "game/screen.h"
#include "game/match/at_bat/at_bat_state.h"

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
u8 *HomeRunMode_GetRanking(void);
u8 *HomeRunMode_GetRankingEntry(s32);
void HomeRunMode_Restart(void);
void *HomeRunPanel_New(void *);
#ifdef __cplusplus
}
#endif

extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *HomeRunPanel_Create(void *);
extern void HomeRunPanel_Build(void *);
extern s32 Input_GetControllerType(s32);
extern u8 *gHomeRunMode;
extern void *lbl_1_data_AA44[];
extern u8 *gMatch;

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
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on

#pragma cplusplus reset

#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#pragma inline_depth(8)
#pragma inline_depth(8)
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma push
#pragma inline_depth(8)

#pragma pop

#pragma cplusplus on

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma pop

#pragma cplusplus reset

#pragma inline_depth(8)
#pragma dont_inline off
#pragma opt_propagation off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset

#pragma cplusplus reset

#pragma cplusplus on
extern u8 *gMatch;
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

#pragma inline_depth(8)
#pragma inline_depth(smart)

/* Creates the panel of Home Run mode. */
void *HomeRunPanel_New(void *arg0) {
    void *p = Memory_New(0x410);
    if (p != 0) {
        p = HomeRunPanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, (void *)arg0);
    HomeRunPanel_Build(p);
    return p;
}

typedef struct HomeRunPanel {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ u8 objE0[0xE0];
    /* 01C0 */ s32 unk1C0;
    /* 01C4 */ u8 pad1C4[0xC];
    /* 01D0 */ u8 picture1[0x100];
    /* 02D0 */ u8 picture2[0x11C];
    /* 03EC */ s32 unk3EC;
    /* 03F0 */ s32 unk3F0;
    /* 03F4 */ s32 unk3F4;
    /* 03F8 */ s32 unk3F8;
    /* 03FC */ void *numberText;
    /* 0400 */ void *unk400;
} HomeRunPanel;
/* Prepares the empty panel of Home Run mode. */
void *HomeRunPanel_Create(void *a) {
    u8 *arg0 = (u8 *)a;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_AA44);
    Pane_Create(((HomeRunPanel *)arg0)->objE0);
    ((HomeRunPanel *)arg0)->unk1C0 = 0;
    Picture_Create(((HomeRunPanel *)arg0)->picture1);
    Picture_Create(((HomeRunPanel *)arg0)->picture2);
    *(s32 *)((u8 *)&((HomeRunPanel *)arg0)->unk400) = 0;
    ((HomeRunPanel *)arg0)->unk3EC = 0;
    ((HomeRunPanel *)arg0)->unk3F0 = 0;
    ((HomeRunPanel *)arg0)->unk3F4 = 0;
    ((HomeRunPanel *)arg0)->unk3F8 = 0;
    *(s32 *)((u8 *)&((HomeRunPanel *)arg0)->numberText) = 0;
    return a;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees the panel of Home Run mode. */
extern "C" void *HomeRunPanel_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((u8 *)&((HomeRunPanel *)self)->unk1C0);
        *(void **)self = ((u8 *)lbl_1_data_AA44);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)&((HomeRunPanel *)self)->unk1C0) = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            VCallObj89274 *a = *(VCallObj89274 **)(self + off + 0x3EC);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x3EC) = 0;
            }
        }
        VCallObj89274 *b = ((VCallObj89274 *)((HomeRunPanel *)self)->unk400);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            ((HomeRunPanel *)self)->unk400 = 0;
        }
        Picture_Destroy(((HomeRunPanel *)self)->picture2, -1);
        Picture_Destroy(((HomeRunPanel *)self)->picture1, -1);
        Pane_Destroy(((HomeRunPanel *)self)->objE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void NumberText_SetValue(void *, s32, s32, s32);
extern u8 *gMatch;
extern u8 *gAtBat;
#pragma cplusplus on
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)
/* Writes the home runs and the distance of now and of the record, and how many pitches are left. */
void HomeRunPanel_Refresh(u8 *self) {
    u16 n;
    NumberText_SetValue(((void *)((HomeRunPanel *)self)->unk3EC), (u16)(((AtBatState *)gAtBat)->homeRuns > 999 ? 999 : ((AtBatState *)gAtBat)->homeRuns), 1, 0);
    { u16 b = (u16)(((AtBatState *)gAtBat)->longestToday > 999 ? 999 : ((AtBatState *)gAtBat)->longestToday); u16 m = 3.2808f * b; NumberText_SetValue(((void *)((HomeRunPanel *)self)->unk3F0), (u16)(m > 999 ? 999 : m), 1, 0); }
    NumberText_SetValue(((void *)((HomeRunPanel *)self)->unk3F4), (u16)(((AtBatState *)gAtBat)->mostHomeRuns > 999 ? 999 : ((AtBatState *)gAtBat)->mostHomeRuns), 1, 0);
    { u16 b = (u16)(((AtBatState *)gAtBat)->longestHomeRun > 999 ? 999 : ((AtBatState *)gAtBat)->longestHomeRun); u16 m = 3.2808f * b; NumberText_SetValue(((void *)((HomeRunPanel *)self)->unk3F8), (u16)(m > 999 ? 999 : m), 1, 0); }
    {
        u8 *g = gAtBat;
        n = (u16)(((AtBatState *)g)->homeRunPitches > 99 ? 99 : ((AtBatState *)g)->homeRunPitches);
        if (((AtBatState *)g)->homeRuns > 9 && ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->pitches == ((AtBatState *)g)->homeRuns) {
            Picture_SetData(((HomeRunPanel *)self)->picture2, SurfBuilder_Build(((HomeRunPanel *)self)->unk400, 1));
            V10_A0DC4(((HomeRunPanel *)self)->numberText, 0);
            return;
        }
    }
    if (n == 1) {
        Picture_Load(((HomeRunPanel *)self)->picture2, FILE_env_homerun_game, 0x400003B8);
    } else {
        Picture_Load(((HomeRunPanel *)self)->picture2, FILE_env_homerun_game, 0x400002AC);
    }
    V10_A0DC4(((HomeRunPanel *)self)->numberText, 1);
    NumberText_SetValue(((HomeRunPanel *)self)->numberText, n, 1, 0);
}
#pragma pop
#pragma pop

/* Puts the count of Home Run mode as at the start: ten pitches and no home runs. */
void HomeRunMode_Restart(void) {
    ((AtBatState *)gAtBat)->homeRunPitches = 10;
    ((AtBatState *)gAtBat)->homeRuns = 0;
    ((AtBatState *)gAtBat)->longestToday = 0;
    ((AtBatState *)gAtBat)->markedHomeRuns = 0;
    ((AtBatState *)gAtBat)->homeRunTens = 0;
    ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->pitches = 0;
    ((AtBatState *)gAtBat)->mostHomeRuns = *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18);
    ((AtBatState *)gAtBat)->longestHomeRun = HomeRunMode_GetRanking()[0x1A];
    Sound_PlayEffect(Engine_GetSound(), 0x40F);
}

/* Finds one row of the Home Run mode ranking; row 10 is the player's own. */
u8 *HomeRunMode_GetRankingEntry(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode + arg0 * 0x28 + 0x1014;
    }
    return gHomeRunMode + arg0 * 0x28;
}

/* Gives the ranking of Home Run mode, one for the Wii Remote and another for the other controllers. */
u8 *HomeRunMode_GetRanking(void) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode + 0x1EEC;
    }
    return gHomeRunMode + 0xED8;
}
extern s32 lbl_1_data_AA30[5] ;
typedef struct {
    s32 a;
    s16 b, c, d, e, f, g;
    s32 h, i, j;
} PA11A0;
typedef struct {
    u8 pad0[0xE0];
    u8 xE0[0xE0];
    void *x1C0;
    u8 pad1C4[0xC];
    u8 x1D0[0x100];
    u8 x2D0[0x100];
    PA11A0 x3D0;
    void *x3EC[5];
    void *x400;
} SA11A0;
void *NumberText_CreateWithStyle(void *, void *, s32);

/* Creates the pictures and the five numbers of the panel of Home Run mode. */
void HomeRunPanel_Build(void *self_) {
    void NumberText_SetAlign(void *, s32);
    s32 i;
    s16 *pos;
    SA11A0 *self = (SA11A0 *)self_;

    Screen_AttachNode(self->xE0, (void *)self);
    Pane_SetRoot(self->xE0, 0);
    self->x1C0 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->x1C0, FILE_env_homerun_game, 0x4000021C);
    SurfBuilder_AddFromFile(self->x1C0, FILE_env_homerun_game, 0x40000264);
    Screen_AttachNode(self->x1D0, (void *)self->xE0);
    Pane_SetRoot(self->x1D0, 0);
    Picture_SetData(self->x1D0, SurfBuilder_Build(self->x1C0, 1));
    Screen_AttachNode(self->x2D0, (void *)self->xE0);
    Pane_SetRoot(self->x2D0, 0);
    Picture_Load(self->x2D0, FILE_env_homerun_game, 0x400002AC);
    self->x3D0.a = FILE_env_game;
    self->x3D0.b = 0;
    self->x3D0.c = 0;
    self->x3D0.d = 0x11;
    self->x3D0.e = 0x1E;
    self->x3D0.f = 0;
    self->x3D0.g = 0;
    self->x3D0.h = 0x400D8520;
    self->x3D0.i = 0x400DC760;
    self->x3D0.j = 0;
    for (i = 0; i < 5; i++) {
        self->x3EC[i] = NumberText_CreateWithStyle(self->xE0, &self->x3D0, 3);
        Pane_SetRoot(self->x3EC[i], 0);
        ((s32 (*)())NumberText_SetAlign)(self->x3EC[i], 1);
        pos = Layout_GetPlace(FILE_env_homerun_game, lbl_1_data_AA30[i]);
        Pane_SetPosXY(self->x3EC[i], pos[0], pos[1]);
    }
    self->x400 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->x400, FILE_env_homerun_game, 0x400002F4);
    SurfBuilder_AddFromFile(self->x400, FILE_env_homerun_game, 0x4000033C);
}

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
s32 lbl_1_data_AA30[5] = { 0x40000060, 0x40000064, 0x40000068, 0x4000006c, 0x40000070 };
void *lbl_1_data_AA44[15] = {
    0, 0, (void *)HomeRunPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
