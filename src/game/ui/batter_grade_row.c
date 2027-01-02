/* BatterGradeRow. Code from 0xF0F4 to 0xF7B8 of ovl_main. */
#include "common.h"
#include "game/ui/batter_grade_row_data.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/2d/pane.h"
#include "game/roster/player_card.h"
#include "game/edit/looks_editor.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *BatterGradeRow_Destroy(void *, s32);
#ifdef __cplusplus
}
#endif


extern void* lbl_1_data_16E8[];
s8 Injury_GetLoweredBatterAbilities(void *);
void NumberText_SetValue(void *, s32, s32, s32);
#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" f64 sin(f64);
#pragma push
#pragma fp_contract off
static inline f32 sinf5150(f32 x) {
    return sin(x);
}

#pragma pop
#pragma cplusplus reset

#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma function_align 4
extern "C" s32 GradeIcon_GetPlayerPicture(void *, s32);

#pragma function_align reset

#pragma cplusplus reset

#pragma push
#pragma optimize_for_size on

#pragma optimize_for_size off

#pragma pop

extern f64 sin(f64);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
void *(NumberText_Create)(void *, s32, s32); void (NumberText_SetAlign)(void *, s32); void (NumberText_SetColor)(void *, s32); void (NumberText_SetSpacing)(void *, s32);
typedef struct { float v[4]; } C_F4C4;
extern C_F4C4 lbl_1_bss_A0[], lbl_1_bss_180[];
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset

/* Sets a point to zero. */
void Math_ClearVec4(Vec4f *arg0) {
    arg0->x = arg0->y = arg0->z = 0.0f;
    arg0->w = 1.0f;
}

#pragma scheduling off
void Math_CopyVec4_F118(f32* arg0, f32* arg1) {
    f32 d;
    f32 c;
    f32 b;
    f32 a;
    a = arg1[0];
    b = arg1[1];
    c = arg1[2];
    d = arg1[3];
    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
}
#pragma scheduling reset/* from text_0000F4C4 */
extern void SurfBuilder_AddSurfAt(void *, void *, s32, s32);
#pragma cplusplus off
#pragma dont_inline on

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VF13C;
extern s8 Injury_GetLoweredBatterAbilities(void *);
extern C_F4C4 lbl_1_bss_0[];
extern C_F4C4 lbl_1_bss_E0[];
void BatterGradeRow_SetPlayer(u8 *self, void *arg1, void *arg2) {
    s32 i;
    s32 bits;
    ModeMatch_Get();
    bits = ((s32 (*)(void *))(u32)Injury_GetLoweredBatterAbilities)(arg2);
    SurfBuilder_Clear(((BatterGradeRow *)self)->unkE0);
    for (i = 0; i < 10; i++) {
        s32 id;
        s32 flag = 0;
        s32 r;
        switch (i) {
        case 0: id = 9; break;
        case 1: id = 0xc; break;
        case 2: id = 0; if (bits & 1) flag = 1; break;
        case 3: id = 1; if (bits & 2) flag = 1; break;
        case 4: id = 2; if (bits & 4) flag = 1; break;
        case 5: id = 3; if (bits & 8) flag = 1; break;
        case 6: id = 4; if (bits & 0x10) flag = 1; break;
        case 7: id = 0xd; break;
        case 8: id = 0xe; break;
        case 9: id = 0xf; break;
        default: return;
        }
        if (flag) {
            r = 0x23;
        } else {
            r = GradeIcon_GetPlayerPicture(arg1, id);
        }
        if (r != 0xfe) {
            s32 t = GradeIcon_GetPicture(r);
            f32 v[4] __attribute__((aligned(16)));
            Math_ClearVec4((struct Vec4f *)v);
            if (((BatterGradeRow *)self)->unkF4 == 0) {
                Math_CopyVec4_F118(v, (f32 *)&lbl_1_bss_0[i]);
            } else if (((BatterGradeRow *)self)->unkF4 == 1) {
                Math_CopyVec4_F118(v, (f32 *)&lbl_1_bss_E0[i]);
            }
            ((void (*)(void *, s32, s16, s16))SurfBuilder_AddSurfAt)(((BatterGradeRow *)self)->unkE0, t, v[0], v[1]);
        }
    }
    Picture_SetData(((BatterGradeRow *)self)->unkDC, (void *)((s32)SurfBuilder_Build((void *)((s32)((BatterGradeRow *)self)->unkE0), 1)));
    {
    s32 j;
    for (j = 0; j < 4; j++) {
        void *obj = ((BatterGradeRow *)self)->unkE4[j];
        s32 n;
        switch (j) {
        case 0:
            NumberText_SetAverage(obj, (u16)Player_GetBattingAverage(arg1), 0);
            break;
        case 1:
            n = (u16)Player_GetHomeRuns(arg1);
            if (n == 0x3ff && !Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
                NumberText_SetValue(obj, 999, 1, 1);
            } else {
                s32 shown = n > 999 ? 999 : n;
                NumberText_SetValue(obj, shown, 1, 0);
            }
            break;
        case 2:
            n = (u16)Player_GetRunsBattedIn(arg1);
            if (n >= 0x3ff && !Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
                NumberText_SetValue(obj, 999, 1, 1);
            } else {
                s32 shown = n > 999 ? 999 : n;
                NumberText_SetValue(obj, shown, 1, 0);
            }
            break;
        case 3:
            n = (u8)Player_GetTrajectory(arg1) + 1;
            if (n > 10) n = 9;
            {
                s32 shown = n < 1 ? 1 : n;
                NumberText_SetValue(obj, shown, 1, 0);
            };
            break;
        default:
            return;
        }
    }
    }
}

#pragma dont_inline reset
#pragma cplusplus reset

C_F4C4 lbl_1_bss_0[10], lbl_1_bss_A0[4], lbl_1_bss_E0[10], lbl_1_bss_180[4];
void fn_1_F4C4(void) {
    Math_FillVec4(&lbl_1_bss_0[0], 3.0f, 0.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[1], 144.0f, -1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[2], 171.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[3], 196.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[4], 221.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[5], 246.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[6], 271.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[7], 296.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[8], 317.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[9], 336.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_A0[0], 65.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_A0[1], 102.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_A0[2], 139.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_A0[3], 163.0f, 22.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[0], -1.0f, 0.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[1], 150.0f, -1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[2], 179.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[3], 206.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[4], 233.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[5], 260.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[6], 287.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[7], 314.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[8], 335.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[9], 354.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_180[0], 68.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_180[1], 106.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_180[2], 144.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_180[3], 173.0f, 22.0f, 0.0f, 1.0f);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_F4C4_ctor)(void) = fn_1_F4C4;
#pragma force_active reset

extern void *Screen_AttachNodeAt(void *, void *, s32);
extern void BatterGradeRow_Build(void *, s32);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void * lbl_1_data_16E8[16] = {
    0, 0, (void *)BatterGradeRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)BatterGradeRow_Build
};
u32 gKeptBattingOrder[14];
u32 lbl_1_bss_1C0[4];
