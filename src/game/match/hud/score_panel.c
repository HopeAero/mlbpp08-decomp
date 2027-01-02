/* ScorePanel and InningBreakBoard. Code from 0xA3F88 to 0xA45F4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/hud/inning_break_board.h"
#include "game/arrange/arrange_team.h"
#include "game/menu/boot_scene.h"
#include "game/ui/number_text.h"
#include "game/ui/team_logo.h"
#include "game/screen.h"
#include "game/season/ui/season_team_logo.h"
#include "game/match/field/field_play.h"

/* Score Panel: 0x210 bytes. */
typedef struct ScorePanel {
    /* 000 */ void *vtable;
    /* 0004 */ u8 pad4[0xC];
    /* 0010 */ u8 obj10[0xE0];
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ s32 unkFC;
    /* 0100 */ u8 picture[0x100];
    /* 200 */ s32 unk200;
    u8 pad204[0xC];
} ScorePanel;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void ScorePanel_Hide(void *);
void *ScorePanel_New(void *);
void fn_1_A4334(void *, s16);
#ifdef __cplusplus
}
#endif
void fn_1_A433C(u8 *arg0, u16 arg1);

extern s32 lbl_1_bss_12068;

extern void NumberText_SetValue(void *, s32, s32, s32);
void ScorePanel_Build(void *, void *);
void *ScorePanel_Create(void *);
extern void *lbl_1_data_B650[];

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 *gField;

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

void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

#pragma push
#pragma opt_propagation off
void NumberText_SetValue(void *, s32, s32, s32);
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

void NumberText_SetValue(void *, s32, s32, s32);
s32 Match_IsLifeMode(void);

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

extern "C" void *ScorePanel_Destroy(void *arg0, s32 arg1);

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma scheduling reset

/* Creates the panel with the score of both teams shown after a run. */
void *ScorePanel_New(void *arg0) {
    void *p = Memory_New(0x210);
    if (p != 0) {
        p = ScorePanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    ScorePanel_Build(p, arg0);
    return p;
}

/* Prepares the empty panel of the score. */
void *ScorePanel_Create(void *arg0) {
    ((ScorePanel *)arg0)->vtable = ((u8 *)lbl_1_data_B650);
    Pane_Create(((ScorePanel *)arg0)->obj10);
    Picture_Create(((ScorePanel *)arg0)->picture);
    ((ScorePanel *)arg0)->unk200 = 0;
    ((ScorePanel *)arg0)->unkF0 = 0;
    ((ScorePanel *)arg0)->unkF8 = 0;
    ((ScorePanel *)arg0)->unkF4 = 0;
    ((ScorePanel *)arg0)->unkFC = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Frees the panel of the score. */
extern "C" void *ScorePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        ((ScorePanel *)arg0)->vtable = ((u8 *)lbl_1_data_B650);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            u8 *q = (u8 *)arg0 + off;
            VCallObj96324 *p = *(VCallObj96324 **)(q + 0xF0);
            if (p != 0) {
                if (p != 0) {
                    p->vf08(1);
                }
                q = (u8 *)arg0 + off;
                *(void **)(q + 0xF0) = 0;
            }
            p = *(VCallObj96324 **)(q + 0xF8);
            if (p != 0) {
                if (p != 0) {
                    p->vf08(1);
                }
                *(void **)((u8 *)arg0 + off + 0xF8) = 0;
            }
        }
        Picture_Destroy(((ScorePanel *)arg0)->picture, -1);
        Pane_Destroy(((ScorePanel *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
struct VA4138 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" s32 lbl_1_data_B640[2][2];
typedef struct {
    u8 pad0[0x10];
    u8 x10[0xE8];
    void *xF8[2];
    u8 pad100[0x100];
    u32 x200;
} SA4138;
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

#pragma inline_depth(8)
#pragma dont_inline off

/* Writes the runs of both teams while the panel lasts; the team that scored blinks. */
extern "C" void ScorePanel_Draw(SA4138 *self, u32 a, u32 b, s32 idx) {
    u16 v[2];
    s32 i;
    u8 *g;
    s16 *pos;

    v[0] = a > 0x63 ? 0x63 : a;
    v[1] = b > 0x63 ? 0x63 : b;
    ((VA4138 *)self->x10)->vf10(0);
    ((VA4138 *)self->xF8[0])->vf10(0);
    ((VA4138 *)self->xF8[1])->vf10(0);
    g = gField;
    if (((FieldPlay *)g)->unk100 != 0) {
        ((FieldPlay *)g)->unk100--;
        ((VA4138 *)self->x10)->vf10(1);
        for (i = 0; i < 2; i++) {
            if (v[i] < 0xA) {
                fn_1_A4334(self->xF8[i], 0x1B);
                ((s32 (*)(s32, s32))fn_1_A433C)((s32)(self->xF8[i]), (s32)(0x1B));
                pos = Layout_GetPlace(FILE_env_game, lbl_1_data_B640[i][0]);
            } else {
                fn_1_A4334(self->xF8[i], 0x11);
                ((s32 (*)(s32, s32))fn_1_A433C)((s32)(self->xF8[i]), (s32)(0xE));
                pos = Layout_GetPlace(FILE_env_game, lbl_1_data_B640[i][1]);
            }
            Pane_SetPosXY(self->xF8[i], pos[0], pos[1]);
            NumberText_SetValue(self->xF8[i], v[i], 1, 0);
            if (idx != i + 1 || (self->x200 & 0x10)) {
                ((VA4138 *)self->xF8[i])->vf10(1);
            }
        }
        self->x200++;
    }
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

void fn_1_A4334(void *arg0, s16 arg1) {
    *(s16 *)((char *)arg0 + 0x15C) = arg1;
}

void fn_1_A433C(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + 0x142) = arg1;
    NumberText_PlaceDigits(arg0);
}

#pragma cplusplus on
/* Hides the panel of the score. */
extern "C" void ScorePanel_Hide(void *arg0) {
    ((VObjB8094Cls *)(((ScorePanel *)arg0)->obj10))->vf10(0);
}
#pragma cplusplus reset
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetAlign(void *, s32);
int TeamLogo_ShowArrangeTeam();
#pragma cplusplus on
class V_A4358 { public: virtual void a(); virtual void b(); virtual void set(s32); };
extern "C" {
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
}
typedef struct { u8 pad[0xF0]; void *a[2]; void *b[2]; } S_A4358;
/* Creates the logos and the numbers of the panel of the score. */
void ScorePanel_Build(void * self_, void * arg_) {
    u8 * self = (u8 *)self_;
    s32 arg = (s32)arg_;
    s32 i;

    Screen_AttachNode(((ScorePanel *)self)->obj10, (void *)arg);
    ((V_A4358 *)(self + 0x10))->set(0);
    u8 *arr[2] = {*(u8 **)(*(u8 **)&lbl_1_bss_12068 + 8), *(u8 **)(*(u8 **)&lbl_1_bss_12068 + 0xC)};
    s32 v[2] = {*arr[0], *arr[1]};
    for (i = 0; i < 2; i++) {
        ((S_A4358 *)self)->a[i] = (void *)TeamLogo_CreateOtherIn(self + 0x10);
        Pane_SetRoot(((S_A4358 *)self)->a[i], 0);
        TeamLogo_SetKind(((S_A4358 *)self)->a[i], 4);
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            SeasonTeamLogo_SetMatchTeam(((S_A4358 *)self)->a[i], arr[i]);
        } else {
            TeamLogo_SetTeam(((S_A4358 *)self)->a[i], v[i]);
            if (((s32 (*)(s32))&Team_IsArrange)(v[i]) != 0) {
                TeamLogo_SetTeam(((S_A4358 *)self)->a[i], v[i]);
                TeamLogo_ShowArrangeTeam(((S_A4358 *)self)->a[i], Arrange_BuildMatchTeam(arr[i]));
            }
        }
        s16 *r;
        if (i == 0) {
            r = Layout_GetPlace(FILE_env_game, 0x40041D98);
        } else {
            r = Layout_GetPlace(FILE_env_game, 0x40041D9C);
        }
        Pane_SetPosXY(((S_A4358 *)self)->a[i], r[0], r[1]);
        ((S_A4358 *)self)->b[i] = NumberText_Create(self + 0x10, 7, 2);
        Pane_SetRoot(((S_A4358 *)self)->b[i], 0);
        NumberText_SetAlign(((S_A4358 *)self)->b[i], 1);
        NumberText_SetValue(((S_A4358 *)self)->b[i], 0, 1, 0);
    }
    Screen_AttachNode(((ScorePanel *)self)->picture, (void *)((self + 0x10)));
    Pane_SetRoot(self + 0x100, 0);
    Picture_Load(self + 0x100, FILE_env_game, 0x40043F2C);
}
#pragma cplusplus reset

/* Creates the board shown between half innings: the next three batters and the line of runs. */
void *InningBreakBoard_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x670);
    if (p != 0) {
        p = InningBreakBoard_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    InningBreakBoard_Build(p);
    return p;
}

s32 lbl_1_data_B640[2][2] = { { 0x40041da0, 0x40041dac }, { 0x40041da4, 0x40041da8 } };
void *lbl_1_data_B650[4] = { 0, 0, (void *)ScorePanel_Destroy, 0 };
