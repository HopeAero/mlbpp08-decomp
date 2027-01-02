/* TrainingCard. Code from 0x226668 to 0x2273C0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/success/success_state_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/success/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "game/system/mode_checks_and_memory.h"
#include "engine/2d/picture_group.h"
#include "engine/file/surf_builder.h"

extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
class V228A_D { public: virtual void vf08(s32); };
class V226668 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); };
#pragma cplusplus reset
extern u8 lbl_1_bss_BA58[232];
extern void *lbl_1_data_5FAF0[];
#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off
static inline s32 fn_1_225154_RandRange(s32 lo, s32 hi) {
    s32 range = hi - lo;
    if (range == 0) {
        return lo;
    }
    return lo + Rand_Range(range);
}

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* lbl_1_bss_BA58 as the structure it is: the byte array above makes every store look like it could change it */
#pragma cplusplus on
namespace qBA58 { extern "C" StateBA58 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void TrainingCard_Build(void *);

/* 0x500 bytes */
typedef struct TrainingCard {
    /* 000 */ Pane pane;
    /* 0DC */ void *surfBuilderDC;
    /* 0E0 */ Picture picture;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ void *unk1E0;
    /* 1E4 */ void *surfBuilder1E4;
    /* 1E8 */ u8 pad1E8[0x8];
    /* 1F0 */ PictureCell pictures[3];
    /* 4F0 */ s32 unk4F0;
    /* 4F4 */ s32 unk4F4;
    /* 4F8 */ u8 unk4F8;
    /* 4F9 */ u8 unk4F9;
    /* 4FA */ u8 unk4FA;
    /* 4FB */ u8 unk4FB;
    /* 4FC */ u8 unk4FC;
    /* 4FD */ u8 unk4FD;
} TrainingCard;

extern "C" void *TrainingCard_New(void *arg0, u8 *arg1) {
    u8 *p;
    if (arg0 == 0) {
        return 0;
    }
    p = (u8 *)Memory_New(0x500);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_5FAF0);
        Picture_Create(&((TrainingCard *)p)->picture);
        __construct_array(((TrainingCard *)p)->pictures, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
        ((TrainingCard *)p)->unk4F8 = arg1[0];
        ((TrainingCard *)p)->unk4F9 = arg1[1];
        ((TrainingCard *)p)->unk4FA = arg1[2];
        ((TrainingCard *)p)->unk4FB = arg1[3];
        ((TrainingCard *)p)->unk4FC = arg1[4];
        ((TrainingCard *)p)->unk4FD = arg1[5];
        ((TrainingCard *)p)->surfBuilderDC = 0;
        ((TrainingCard *)p)->unk1E0 = 0;
        ((TrainingCard *)p)->surfBuilder1E4 = 0;
    }
    if (p == 0) {
        return 0;
    }
    ((V226668 *)p)->vf20(arg0, -1);
    TrainingCard_Build(p);
    return p;
}
#pragma cplusplus reset

extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
extern "C" void *TrainingCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        u8 *q = ((TrainingCard *)p)->pictures[0].size;
        s32 i;
        V228A_D *a;
        V228A_D *b;
        V228A_D *c;
        *(void **)arg0 = ((u8 *)lbl_1_data_5FAF0);
        for (i = 0; i < 3; i++) {
            Screen_DetachNode(q);
            q += 0x100;
        }
        Screen_DetachNode(&((TrainingCard *)p)->picture);
        a = ((V228A_D *)((TrainingCard *)p)->surfBuilderDC);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            ((TrainingCard *)p)->surfBuilderDC = 0;
        }
        b = ((V228A_D *)((TrainingCard *)p)->surfBuilder1E4);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            ((TrainingCard *)p)->surfBuilder1E4 = 0;
        }
        c = ((V228A_D *)((TrainingCard *)p)->unk1E0);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            ((TrainingCard *)p)->unk1E0 = 0;
        }
        __destroy_arr(p + OFFSET_OF(TrainingCard, pictures), (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(p + OFFSET_OF(TrainingCard, picture), -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
class Trophy3D { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" {
extern void Vec_Subtract(void *, void *, void *);
extern void Pane_SetPos(void *, void *);
extern u8 lbl_1_bss_BA58[];
}
s32 trophyArchives[4] = { FILE_ScsTrCard, FILE_ScsTrPawa, 0, 0 };
static s32 trophyModels[2] = { 0x40043D78, 0x40043DE4 };
static s32 trophyMotions[2] = { 0x40054600, 0x4005466C };
static s32 trophyJoints[6] = { 0x40054170, 0x40054174, 0x40054178, 0x4005417C, 0x40054180, 0 };
static s32 capModels[5][2][2] = {
    { { 0x4002957C, 0x4002A9FC }, { 0x40029414, 0x4002A894 } },
    { { 0x400295C4, 0x4002AA44 }, { 0x4002945C, 0x4002A8DC } },
    { { 0x4002960C, 0x4002AA8C }, { 0x400294A4, 0x4002A924 } },
    { { 0x40029654, 0x4002AAD4 }, { 0x400294EC, 0x4002A96C } },
    { { 0x4002969C, 0x4002AB1C }, { 0x40029534, 0x4002A9B4 } }
};
extern "C" void TrainingCard_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 j;
    f32 pos[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 diff[4] __attribute__((aligned(16)));

    pos[2] = 0.0f;
    pos[1] = 0.0f;
    pos[0] = 0.0f;
    pos[3] = 1.0f;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Screen_AttachNode(&((TrainingCard *)self)->picture, self);
    Pane_SetRoot(&((TrainingCard *)self)->picture, 0);
    ((TrainingCard *)self)->surfBuilderDC = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup((void *)(*(s32 *)((u8 *)&((TrainingCard *)self)->surfBuilderDC)), trophyArchives[0], 0x40043E80);
    Picture_SetData(&((TrainingCard *)self)->picture, SurfBuilder_Build(((TrainingCard *)self)->surfBuilderDC, 1));
    for (s32 i = 0; i < 3; i++) {
        Screen_AttachNode(&((TrainingCard *)self)->pictures[i], self);
        Pane_SetRoot(&((TrainingCard *)self)->pictures[i], 0);
    }
    Picture_Load(((TrainingCard *)self)->pictures[0].size, trophyArchives[0], trophyModels[((TrainingCard *)self)->unk4FB]);
    s32 look = ((SuccessState *)lbl_1_bss_BA58)->unk146[16] % 5;
    Picture_Load(((TrainingCard *)self)->pictures[1].size, trophyArchives[1], capModels[look][((TrainingCard *)self)->unk4F9][((TrainingCard *)self)->unk4FA]);
    if (((TrainingCard *)self)->unk4FB != 0) {
        Picture_SetPaletteOffset(((TrainingCard *)self)->pictures[1].size, 0x60);
    } else {
        Picture_SetPaletteOffset(((TrainingCard *)self)->pictures[1].size, ((SuccessState *)lbl_1_bss_BA58)->player.player.skinColor << 4);
    }
    Layout_LoadPoint(b, (s32)trophyArchives[0], 0x40043CA0);
    Layout_LoadPoint(a, (s32)trophyArchives[0], (s32)trophyJoints[0]);
    Vec_Subtract(diff, a, b);
    pos[0] = diff[0];
    pos[1] = diff[1];
    pos[2] = diff[2];
    pos[3] = diff[3];
    ((TrainingCard *)self)->surfBuilder1E4 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup((void *)(*(s32 *)((u8 *)&((TrainingCard *)self)->surfBuilder1E4)), trophyArchives[0], trophyMotions[((TrainingCard *)self)->unk4FB]);
    Picture_SetData(((TrainingCard *)self)->pictures[2].size, SurfBuilder_Build(((TrainingCard *)self)->surfBuilder1E4, 1));
    Pane_SetPos(((TrainingCard *)self)->pictures[2].size, pos);
    if (((TrainingCard *)self)->unk4FB != 0) {
        ((TrainingCard *)self)->unk4F4 = 1;
    } else {
        ((TrainingCard *)self)->unk4F4 = 0;
    }
    for (j = 0; j < 3; j++) {
        ((Trophy3D *)(self + OFFSET_OF(TrainingCard, pictures) + j * 0x100))->v10(0);
    }
    ((TrainingCard *)self)->unk4F0 = 0;
    ((Trophy3D *)(&((TrainingCard *)self)->picture))->v10(1);
    ((TrainingCard *)self)->unk4F0 = 1;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TrainingCard_SetBackVisible(void *arg0, s32 arg1) {
    ((V228A_A *)(&((TrainingCard *)arg0)->picture))->vf10();
    if (arg1 != 0) {
        ((TrainingCard *)arg0)->unk4F0 = 1;
    } else {
        ((TrainingCard *)arg0)->unk4F0 = 0;
    }
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TrainingCard_SetFaceVisible(void *arg0, s32 arg1) {
    u8 *p = ((TrainingCard *)arg0)->pictures[0].size;
    s32 i;
    for (i = 0; i < 3; i++) {
        ((V228A_B *)p)->vf10(arg1);
        p += 0x100;
    }
    if (arg1 != 0) {
        ((TrainingCard *)arg0)->unk4F0 = 2;
    } else {
        ((TrainingCard *)arg0)->unk4F0 = 0;
    }
}

extern "C" void TrainingCard_TurnFaceDown(void *arg0) {
    s32 i;
    u8 *p = ((TrainingCard *)arg0)->pictures[0].size;
    for (i = 0; i < 3; i++) {
        ((V228A_B *)p)->vf10(0);
        p += 0x100;
    }
    ((TrainingCard *)arg0)->unk4F0 = 0;
    ((V228A_B *)(&((TrainingCard *)arg0)->picture))->vf10(1);
    ((TrainingCard *)arg0)->unk4F0 = 1;
}

#pragma cplusplus on
#pragma cplusplus on
extern "C" void TrainingCard_ShowSuccess(u8 *arg0) {
    extern void Vec_Subtract(void *, void *, void *);
    f32 diff[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;
    ((V228A_B *)(&((TrainingCard *)arg0)->picture))->vf10(0);
    ((TrainingCard *)arg0)->unk4F0 = 0;
    pos[2] = 0.0f;
    pos[1] = 0.0f;
    pos[0] = 0.0f;
    pos[3] = 1.0f;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(b, (s32)trophyArchives[0], 0x40043CA0);
    Layout_LoadPoint(a, (s32)trophyArchives[0], (s32)trophyJoints[0]);
    Vec_Subtract(diff, a, b);
    pos[0] = diff[0];
    pos[1] = diff[1];
    pos[2] = diff[2];
    pos[3] = diff[3];
    Picture_Load(((TrainingCard *)arg0)->pictures[0].size, trophyArchives[0], trophyModels[0]);
    Picture_SetPaletteOffset(((TrainingCard *)arg0)->pictures[1].size, ((SuccessState *)lbl_1_bss_BA58)->player.player.skinColor << 4);
    SurfBuilder_Clear(((TrainingCard *)arg0)->surfBuilder1E4);
    SurfBuilder_AddGroup((void *)(*(s32 *)((u8 *)&((TrainingCard *)arg0)->surfBuilder1E4)), trophyArchives[0], trophyMotions[0]);
    Picture_SetData(((TrainingCard *)arg0)->pictures[2].size, SurfBuilder_Build(((TrainingCard *)arg0)->surfBuilder1E4, 1));
    Pane_SetPos(((TrainingCard *)arg0)->pictures[2].size, pos);
    for (i = 0; i < 3; i++) {
        ((V228A_B *)(arg0 + OFFSET_OF(TrainingCard, pictures) + i * 0x100))->vf10(1);
    }
    ((TrainingCard *)arg0)->unk4F0 = 2;
    ((TrainingCard *)arg0)->unk4F4 = 0;
}
#pragma cplusplus reset

#pragma dont_inline off
#pragma cplusplus on
extern "C" void TrainingCard_ShowFailure(u8 *self) {
    f32 diff[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    ((Trophy3D *)(&((TrainingCard *)self)->picture))->v10(0);
    ((TrainingCard *)self)->unk4F0 = 0;
    pos[2] = 0.0f;
    pos[1] = 0.0f;
    pos[0] = 0.0f;
    pos[3] = 1.0f;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(b, (s32)trophyArchives[0], 0x40043CA0);
    Layout_LoadPoint(a, (s32)trophyArchives[0], (s32)trophyJoints[0]);
    Vec_Subtract(diff, a, b);
    pos[0] = diff[0];
    pos[1] = diff[1];
    pos[2] = diff[2];
    pos[3] = diff[3];
    Picture_Load(((TrainingCard *)self)->pictures[0].size, trophyArchives[0], trophyModels[1]);
    Picture_SetPaletteOffset(((TrainingCard *)self)->pictures[1].size, 0x60);
    SurfBuilder_Clear(((TrainingCard *)self)->surfBuilder1E4);
    SurfBuilder_AddGroup((void *)(*(s32 *)((u8 *)&((TrainingCard *)self)->surfBuilder1E4)), trophyArchives[0], trophyMotions[1]);
    Picture_SetData(((TrainingCard *)self)->pictures[2].size, SurfBuilder_Build(((TrainingCard *)self)->surfBuilder1E4, 1));
    Pane_SetPos(((TrainingCard *)self)->pictures[2].size, pos);
    for (s32 i = 0; i < 3; i++) {
        ((Trophy3D *)(self + OFFSET_OF(TrainingCard, pictures) + i * 0x100))->v10(1);
    }
    ((TrainingCard *)self)->unk4F0 = 2;
    ((TrainingCard *)self)->unk4F4 = 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

s32 TrainingCard_IsShowingResult(u8 *arg0) {
    if ((((TrainingCard *)arg0)->unk4FB != 0 && ((TrainingCard *)arg0)->unk4F4 == 1) || (((TrainingCard *)arg0)->unk4FB == 0 && ((TrainingCard *)arg0)->unk4F4 == 0)) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
extern "C" void TrainingCard_ShowResult(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (((TrainingCard *)self)->unk4FB != 0) {
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        f32 a[4] __attribute__((aligned(16)));
        f32 diff[4] __attribute__((aligned(16)));
        ((Trophy3D *)(&((TrainingCard *)self)->picture))->v10(0);
        ((TrainingCard *)self)->unk4F0 = 0;
        pos[2] = 0.0f;
        pos[1] = 0.0f;
        pos[0] = 0.0f;
        pos[3] = 1.0f;
        b[2] = 0.0f;
        b[1] = 0.0f;
        b[0] = 0.0f;
        b[3] = 1.0f;
        a[2] = 0.0f;
        a[1] = 0.0f;
        a[0] = 0.0f;
        a[3] = 1.0f;
        Layout_LoadPoint(b, (s32)trophyArchives[0], 0x40043CA0);
        Layout_LoadPoint(a, (s32)trophyArchives[0], (s32)trophyJoints[0]);
        Vec_Subtract(diff, a, b);
        pos[0] = diff[0];
        pos[1] = diff[1];
        pos[2] = diff[2];
        pos[3] = diff[3];
        Picture_Load(((TrainingCard *)self)->pictures[0].size, trophyArchives[0], trophyModels[1]);
        Picture_SetPaletteOffset(((TrainingCard *)self)->pictures[1].size, 0x60);
        SurfBuilder_Clear(((TrainingCard *)self)->surfBuilder1E4);
        SurfBuilder_AddGroup((void *)(*(s32 *)((u8 *)&((TrainingCard *)self)->surfBuilder1E4)), trophyArchives[0], trophyMotions[1]);
        Picture_SetData(((TrainingCard *)self)->pictures[2].size, SurfBuilder_Build(((TrainingCard *)self)->surfBuilder1E4, 1));
        Pane_SetPos(((TrainingCard *)self)->pictures[2].size, pos);
        for (s32 i = 0; i < 3; i++) {
            ((Trophy3D *)(self + OFFSET_OF(TrainingCard, pictures) + i * 0x100))->v10(1);
        }
        ((TrainingCard *)self)->unk4F0 = 2;
        ((TrainingCard *)self)->unk4F4 = 1;
    }
    } else {
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        f32 a[4] __attribute__((aligned(16)));
        f32 diff[4] __attribute__((aligned(16)));
        ((Trophy3D *)(&((TrainingCard *)self)->picture))->v10(0);
        ((TrainingCard *)self)->unk4F0 = 0;
        pos[2] = 0.0f;
        pos[1] = 0.0f;
        pos[0] = 0.0f;
        pos[3] = 1.0f;
        b[2] = 0.0f;
        b[1] = 0.0f;
        b[0] = 0.0f;
        b[3] = 1.0f;
        a[2] = 0.0f;
        a[1] = 0.0f;
        a[0] = 0.0f;
        a[3] = 1.0f;
        Layout_LoadPoint(b, (s32)trophyArchives[0], 0x40043CA0);
        Layout_LoadPoint(a, (s32)trophyArchives[0], (s32)trophyJoints[0]);
        Vec_Subtract(diff, a, b);
        pos[0] = diff[0];
        pos[1] = diff[1];
        pos[2] = diff[2];
        pos[3] = diff[3];
        Picture_Load(((TrainingCard *)self)->pictures[0].size, trophyArchives[0], trophyModels[0]);
        Picture_SetPaletteOffset(((TrainingCard *)self)->pictures[1].size, ((SuccessState *)lbl_1_bss_BA58)->player.player.skinColor << 4);
        SurfBuilder_Clear(((TrainingCard *)self)->surfBuilder1E4);
        SurfBuilder_AddGroup((void *)(*(s32 *)((u8 *)&((TrainingCard *)self)->surfBuilder1E4)), trophyArchives[0], trophyMotions[0]);
        Picture_SetData(((TrainingCard *)self)->pictures[2].size, SurfBuilder_Build(((TrainingCard *)self)->surfBuilder1E4, 1));
        Pane_SetPos(((TrainingCard *)self)->pictures[2].size, pos);
        for (s32 i = 0; i < 3; i++) {
            ((Trophy3D *)(self + OFFSET_OF(TrainingCard, pictures) + i * 0x100))->v10(1);
        }
        ((TrainingCard *)self)->unk4F0 = 2;
        ((TrainingCard *)self)->unk4F4 = 0;
    }
    }
}
#pragma cplusplus reset

s32 TrainingCard_IsFaceDown(u8 *arg0) {
    return ((TrainingCard *)arg0)->unk4F0 == 1;
}

s32 TrainingCard_IsSuccessShown(s32 arg0) {
    return ((TrainingCard *)arg0)->unk4F4 == 0;
}
#pragma dont_inline reset

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_5FAF0[16] = {
    0, 0, (void *)TrainingCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
