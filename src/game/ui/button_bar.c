/* ButtonBar. Code from 0x5EC88 to 0x5F5A0 of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/roster/pitch_chart.h"
#include "engine/2d/picture_group.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void ButtonBar_AddItem(void *, s32);
void ButtonBar_AddPicture(void *, void *, void *);
void *ButtonBar_GetHelpPicture(s32);
void ButtonBar_SetPos(u8 *, f32, f32);
#ifdef __cplusplus
}
#endif

extern u32 lbl_1_data_6538[21];
extern void *Picture_ResolveData(s32, uintptr_t);
extern void ButtonBar_AddImage(void *, void *);
#pragma cplusplus on
extern "C" void (L624E8_Obj::*lbl_1_data_6B68)(int);
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y, z, w; } T589F8 __attribute__((aligned(16)));
extern "C" {
#define D58(o, n) ((void (*)(void *, s32))TeamGrid_Show)(o, n)
#define P(o) (*(void **)(self + o))
#define M(o) ((V589F8 *)(self + o))
#define Q(o) (*(V589F8 **)(self + o))

#undef D58
#undef P
#undef M
#undef Q
}

#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y; } V58FF8 __attribute__((aligned(16)));
extern "C" {
void Input_GetButtonPicture(s32, void *);
#define F(o) (*(f32 *)(tbl + (o)))
#define OB(o) (*(C58FF8 **)(p + (o)))

}
#undef F
#undef OB
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)
#pragma scheduling on

#pragma cplusplus reset
#pragma inline_depth (smart)
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling on
#pragma fp_contract off

#pragma scheduling reset
#pragma fp_contract reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
#pragma cplusplus on
#pragma fp_contract off
#pragma fp_contract reset
#pragma cplusplus reset

#pragma scheduling on
/* Gives the picture of one of the ready made helps, such as OK or BACK. */

/* 0x510 bytes */
typedef struct ButtonBar {
    /* 000 */ Pane pane_;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ Pane pane;
    /* 1BC */ u8 pad1BC[0x4];
    /* 1C0 */ Picture picture1C0;
    /* 2B4 */ u8 pad2B4[0xC];
    /* 2C0 */ void *surfBuilder2C0;
    /* 2C4 */ u8 pad2C4[0xC];
    /* 2D0 */ Picture picture2D0;
    /* 3C4 */ u8 pad3C4[0xC];
    /* 3D0 */ void *surfBuilder3D0;
    /* 3D4 */ u8 pad3D4[0xC];
    /* 3E0 */ Picture picture3E0;
    /* 4D4 */ u8 pad4D4[0xC];
    /* 4E0 */ void *surfBuilder4E0;
    /* 4E4 */ u8 unk4E4;
    /* 4E5 */ u8 pad4E5[0xB];
    /* 4F0 */ f32 unk4F0;
    /* 4F4 */ f32 unk4F4;
    /* 4F8 */ f32 unk4F8;
    /* 4FC */ f32 unk4FC;
    /* 500 */ f32 unk500;
    /* 504 */ u8 pad504[0xC];
} ButtonBar;

extern void *lbl_1_data_658C[];
extern "C" void ButtonBar_Build(void *, void *);
/* Makes the help bar at the foot of a screen. */
extern "C" void *ButtonBar_New(void *arg0, void *arg1) {
    void *p = Memory_NewInHeap(0x510, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_658C);
        Pane_Create(&((ButtonBar *)p)->pane);
        Picture_Create(&((ButtonBar *)p)->picture1C0);
        Picture_Create(&((ButtonBar *)p)->picture2D0);
        Picture_Create(&((ButtonBar *)p)->picture3E0);
        ((ButtonBar *)p)->unk4F8 = 0.0f;
        ((ButtonBar *)p)->unk4F4 = 0.0f;
        ((ButtonBar *)p)->unk4F0 = 0.0f;
        ((ButtonBar *)p)->unk4FC = 1.0f;
        ((ButtonBar *)p)->surfBuilder2C0 = 0;
        ((ButtonBar *)p)->surfBuilder3D0 = 0;
        ((ButtonBar *)p)->surfBuilder4E0 = 0;
        ((ButtonBar *)p)->unk500 = 0.0f;
        ((ButtonBar *)p)->unk4E4 = 0;
    }
    Screen_AttachNode(p, arg0);
    ButtonBar_Build(p, arg1);
    return p;
}

/* Puts away the help bar. */
extern "C" void *ButtonBar_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        Obj59BB0 *a = ((Obj59BB0 *)((ButtonBar *)p)->surfBuilder2C0);
        *(void **)arg0 = ((u8 *)lbl_1_data_658C);
        if (a != 0) {
            delete a;
            ((ButtonBar *)p)->surfBuilder2C0 = 0;
        }
        Obj59BB0 *b = ((Obj59BB0 *)((ButtonBar *)p)->surfBuilder3D0);
        if (b != 0) {
            delete b;
            ((ButtonBar *)p)->surfBuilder3D0 = 0;
        }
        Obj59BB0 *c = ((Obj59BB0 *)((ButtonBar *)p)->surfBuilder4E0);
        if (c != 0) {
            delete c;
            ((ButtonBar *)p)->surfBuilder4E0 = 0;
        }
        Picture_Destroy(&((ButtonBar *)p)->picture3E0, -1);
        Picture_Destroy(&((ButtonBar *)p)->picture2D0, -1);
        Picture_Destroy(&((ButtonBar *)p)->picture1C0, -1);
        Pane_Destroy(&((ButtonBar *)p)->pane, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the pieces of the help bar and reads from the file where the buttons begin. */
extern "C" void ButtonBar_Build(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    f32 a[4] __attribute__((aligned(16)));
    Screen_AttachNode(&((ButtonBar *)p)->pane, p);
    Pane_SetRoot(&((ButtonBar *)p)->pane, 0);
    if (arg1 != 0) {
        Screen_AttachNode(&((ButtonBar *)p)->picture3E0, &((ButtonBar *)p)->pane);
        Pane_SetRoot(&((ButtonBar *)p)->picture3E0, 0);
        ((ButtonBar *)p)->surfBuilder4E0 = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(((ButtonBar *)p)->surfBuilder4E0, FILE_env_menu_common, 0x40079A38);
        Picture_SetData(&((ButtonBar *)p)->picture3E0, SurfBuilder_Build(((ButtonBar *)p)->surfBuilder4E0, 1));
    }
    Screen_AttachNode(&((ButtonBar *)p)->picture1C0, &((ButtonBar *)p)->pane);
    Pane_SetRoot(&((ButtonBar *)p)->picture1C0, 0);
    Screen_AttachNode(&((ButtonBar *)p)->picture2D0, &((ButtonBar *)p)->pane);
    Pane_SetRoot(&((ButtonBar *)p)->picture2D0, 0);
    Layout_LoadPoint((u8 *)&((ButtonBar *)p)->unk4F0, FILE_env_menu_common, 0x40079884);
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(a, FILE_env_menu_common, 0x40079888);
    ((ButtonBar *)p)->unk500 = a[1] - ((ButtonBar *)p)->unk4F4;
}

extern "C" void SurfBuilder_AddSurfAt(void *, void *, s16, s16);
#pragma push
#pragma dont_inline off
#pragma cplusplus on
#pragma opt_generateconditionalassignments off
/* Adds an image to the help bar and moves the place of the next one. */
extern "C" void ButtonBar_AddImage(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    s32 flag;
    if (arg1 != 0) {
        flag = 0;
        if (arg1 != 0) {
            if (*(u16 *)((u8 *)arg1 + 0x14) & 1) {
                flag = 1;
            } else {
                flag = 0;
            }
        }
        if (flag && ((ButtonBar *)p)->surfBuilder3D0 == 0) {
            ((ButtonBar *)p)->surfBuilder3D0 = SurfBuilder_Create(0x40);
        }
        if (((ButtonBar *)p)->surfBuilder2C0 == 0) {
            ((ButtonBar *)p)->surfBuilder2C0 = SurfBuilder_Create(0x40);
        }
        SurfBuilder_AddSurfAt(((ButtonBar *)p)->surfBuilder2C0, arg1, (s16)((ButtonBar *)p)->unk4F0, (s16)((ButtonBar *)p)->unk4F4);
        s16 *r = *(s16 **)((u8 *)arg1 + 0x18);
        ((ButtonBar *)p)->unk4F0 += r[4] - r[2];
    }
}
#pragma opt_generateconditionalassignments reset
#pragma pop

/* Adds an image of a file to the help bar, without a button. */
extern "C" void ButtonBar_AddImageFromFile(void *arg0, s32 file, void *offset) {
    void *p = Picture_ResolveData(file, (u32)offset);
    if (p != 0) {
        ButtonBar_AddImage(arg0, p);
    }
}
extern "C" void Input_GetButtonPicture(s32, void *);
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
struct R5F100 { s32 x0; s16 a; s16 pad; s16 b; };
struct P5F100 { u8 p0[0x14]; u16 flags; u8 p16[2]; R5F100 *rect; };
struct S5F100 { u8 p0[0x2C0]; void *g1; u8 p2C4[0x10C]; void *g0; u8 p3D4[0x11C]; f32 x, y; u8 p4F8[8]; f32 dy; };
/* Adds a button and its label to the help bar at the foot of the screen. */
extern "C" void ButtonBar_AddPicture(void *arg0, void *a, void *p_) {
    P5F100 *p = (P5F100 *)p_;
    S5F100 *self = (S5F100 *)arg0;
    extern void ButtonBar_AddImage(void *, void *);
    void *q = ((void *(*)(void *, s32))Input_GetButtonPicture)(a, 1);
    s32 flag;
    if (q) {
        ButtonBar_AddImage(self, q);
        flag = 0;
        if (p) {
            if (p->flags & 1) flag = 1;
            else flag = 0;
        }
        if (p) {
            if (flag) SurfBuilder_AddSurfAt(self->g0, p, self->x, self->y + self->dy);
            else SurfBuilder_AddSurfAt(self->g1, p, self->x, self->y + self->dy);
            self->x += p->rect->b - p->rect->a;
        }
        if (p) self->x += 5.0f;
    }
}
#pragma pop
#pragma cplusplus reset

/* Adds a button with a label taken from a picture file. */
extern "C" void ButtonBar_AddLabel(void *arg0, void *arg1, s32 file, void *offset) {
    ButtonBar_AddPicture(arg0, arg1, Picture_ResolveData(file, (u32)offset));
}

#pragma dont_inline on
/* Adds a button to the help bar with one of the ready made helps. */
extern "C" void ButtonBar_AddButton(void *arg0, void *arg1, s32 arg2) {
    ButtonBar_AddPicture(arg0, arg1, ButtonBar_GetHelpPicture(arg2));
}
#pragma dont_inline on
#pragma function_align 4
/* Adds one of the ready made helps with its usual button. */
extern "C" void ButtonBar_AddItem(void *arg0, s32 arg1) {
    struct L5F2F8_Tbl { u32 v[21]; };
    struct L5F2F8_Tbl tbl = *(struct L5F2F8_Tbl *)lbl_1_data_6538;
    ButtonBar_AddPicture(arg0, (void *)tbl.v[arg1], ButtonBar_GetHelpPicture(arg1));
}
#pragma function_align reset
#pragma dont_inline reset
/* Empties the help bar. */
extern "C" void ButtonBar_Clear(u8 *arg0) {
    if (((Obj59BB0 *)((ButtonBar *)arg0)->surfBuilder2C0) != 0) {
        delete ((Obj59BB0 *)((ButtonBar *)arg0)->surfBuilder2C0);
        *(Obj59BB0 **)((u8 *)&((ButtonBar *)arg0)->surfBuilder2C0) = 0;
    }
    Picture_SetData(&((ButtonBar *)arg0)->picture1C0, 0);
    if (((Obj59BB0 *)((ButtonBar *)arg0)->surfBuilder3D0) != 0) {
        delete ((Obj59BB0 *)((ButtonBar *)arg0)->surfBuilder3D0);
        *(Obj59BB0 **)((u8 *)&((ButtonBar *)arg0)->surfBuilder3D0) = 0;
    }
    Picture_SetData(&((ButtonBar *)arg0)->picture2D0, 0);
    Layout_LoadPoint((u8 *)&((ButtonBar *)arg0)->unk4F0, FILE_env_menu_common, 0x40079884);
    *((&((ButtonBar *)arg0)->unk4E4)) = 0;
}

#pragma scheduling on
/* Draws the help bar with the buttons added. */
extern "C" void ButtonBar_Finish(u8 *arg0) {
    if (*((&((ButtonBar *)arg0)->unk4E4)) == 0) {
        if (((ButtonBar *)arg0)->surfBuilder2C0 != 0) {
            Picture_SetData(&((ButtonBar *)arg0)->picture1C0, SurfBuilder_Build(((ButtonBar *)arg0)->surfBuilder2C0, 1));
        } else {
            ((L59A28_VObj *)(&((ButtonBar *)arg0)->picture1C0))->vf10(0);
        }
        if (((ButtonBar *)arg0)->surfBuilder3D0 != 0) {
            Picture_SetData(&((ButtonBar *)arg0)->picture2D0, SurfBuilder_Build(((ButtonBar *)arg0)->surfBuilder3D0, 1));
        } else {
            ((L59A28_VObj *)(&((ButtonBar *)arg0)->picture2D0))->vf10(0);
        }
        *((&((ButtonBar *)arg0)->unk4E4)) = 1;
    }
}

/* Puts the help bar at another place of the screen. */
extern "C" void ButtonBar_SetPos(u8 *arg0, f32 arg1, f32 arg2) {
    f32 a[4] __attribute__((aligned(16)));
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(a, FILE_env_menu_common, 0x40079884);
    Pane_SetPosXY(&((ButtonBar *)arg0)->pane, arg1 - a[0], arg2 - a[1]);
}

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

/* Gives the picture of a button for the controller in use. */
void Input_GetButtonPicture(s32, void *);

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
u32 lbl_1_data_6538[21] = { 0, 1, 0, 18, 14, 0, 12, 2, 12, 2, 12, 1, 2, 2, 2, 2, 14, 12, 2, 2, 2 };
void *lbl_1_data_658C[15] = {
    0, 0, (void *)ButtonBar_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
extern void *Picture_ResolveData(s32, uintptr_t);

#pragma scheduling reset
#pragma opt_common_subs off
#pragma opt_common_subs reset

#pragma scheduling on

#pragma scheduling reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma optimization_level 3
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_dead_assignments off
#pragma opt_dead_assignments reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on

#pragma inline_depth(4)
#pragma always_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma inline_depth(3)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750
#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma dont_inline on

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);

