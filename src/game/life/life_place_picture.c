/* LifePlacePicture. Code from 0x498FA8 to 0x4992B4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/life/life_career.h"
#include "game/roster/pitch_chart.h"
#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void Pane_Draw(void *);
extern s32 lbl_1_data_13C8F8[42];


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on
struct V498FA8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(void *); };
struct S499050 { u8 pad0[0xE0]; V499050 *obj; };
#pragma cplusplus reset
extern void *lbl_1_data_13CA60[];

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

/* 0x1F0 bytes */
typedef struct LifePlacePicture {
    /* 000 */ Pane pane;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ void *unkE0;
    /* 0E4 */ u8 padE4[0xC];
    /* 0F0 */ Picture picture;
    /* 1E4 */ u8 pad1E4[0xC];
} LifePlacePicture;

/* Creates the picture of the place of a talk. */
extern "C" void *LifePlacePicture_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1F0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_13CA60);
        ((LifePlacePicture *)p)->unkE0 = 0;
        Picture_Create(&((LifePlacePicture *)p)->picture);
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, arg0);
    ((V498FA8 *)p)->vf3C(arg1);
    return p;
}

/* Deletes the picture of the place of a talk and what it holds. */
extern "C" void *LifePlacePicture_Destroy(S499050 *arg0, int arg1) {
    if (arg0 != 0) {
        V499050 *o;
        Picture_Destroy(&((LifePlacePicture *)arg0)->picture, -1);
        if (&arg0->obj != 0 && (o = arg0->obj) != 0 && o != 0) {
            o->vf08(1);
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 lbl_1_data_13C8F8[42] = {
    FILE_mylife_event_bg_restaurant, FILE_mylife_event_bg_movie, FILE_mylife_event_bg_fishing,
    FILE_mylife_event_bg_chess, FILE_mylife_event_bg_music, FILE_mylife_event_bg_darts, FILE_mylife_event_bg_golf,
    FILE_mylife_event_bg_door, FILE_mylife_event_bg_bed, FILE_mylife_event_bg_news, FILE_mylife_event_bg_news_b,
    FILE_mylife_event_bg_cafe, FILE_mylife_event_bg_plane, FILE_mylife_event_bg_bus, FILE_mylife_event_bg_sign,
    FILE_mylife_event_bg_drive, FILE_mylife_event_bg_tv, FILE_mylife_event_bg_improve, FILE_mylife_event_bg_game,
    FILE_mylife_event_bg_marriage, FILE_mylife_event_bg_meeting, FILE_mylife_event_bg_vacation,
    FILE_mylife_event_bg_halloween, FILE_mylife_event_bg_christmas, FILE_mylife_event_bg_rookie,
    FILE_mylife_event_bg_parade, FILE_mylife_event_bg_common_a, FILE_mylife_event_bg_common_b,
    FILE_mylife_event_bg_common_c, FILE_mylife_event_bg_common_d, FILE_mylife_event_bg_common_e,
    FILE_mylife_event_bg_common_f, FILE_mylife_event_bg_common_g, FILE_mylife_event_bg_common_h,
    FILE_mylife_event_bg_common_i, FILE_mylife_event_bg_common_iv2, FILE_mylife_event_bg_common_iv3,
    FILE_mylife_event_bg_common_j, FILE_mylife_event_bg_common_jv2, FILE_mylife_event_bg_common_k,
    FILE_mylife_event_bg_common_l, FILE_mylife_event_bg_common_m
};
static s32 s13C8F8_anims[42] = {
    0x40000110, 0x400000F8, 0x40000104, 0x400000F8, 0x400000F8, 0x400000F8,
    0x400000FC, 0x400000F4, 0x400000F0, 0x400000F4, 0x40000100, 0x400000F4,
    0x400000F8, 0x400000F0, 0x400000F4, 0x400000F8, 0x400000E8, 0x40000104,
    0x400000F4, 0x40000628, 0x40000104, 0x40000108, 0x4000010C, 0x4000010C,
    0x400000FC, 0x400000FC, 0x40000108, 0x40000108, 0x40000108, 0x40000108,
    0x40000108, 0x40000108, 0x40000108, 0x40000108, 0x40000108, 0x40000110,
    0x40000110, 0x40000108, 0x40000110, 0x40000108, 0x40000108, 0x40000108
};
static s32 s13C8F8_modeAnims[6] = {
    0x40000628, 0x4000072C, 0x40000830, 0x40000934, 0x40000A38, 0x40000B3C
};
extern "C" void LifePlacePicture_SetPlace(u8 *arg0, s32 arg1);
class Obj4990E4 { public: virtual ~Obj4990E4(); };
/* Prepares the picture of the place of a talk. */
extern "C" void LifePlacePicture_Build(u8 *self, s32 arg1) {
    Obj4990E4 *n;
    Obj4990E4 *old;
    ((void (*)(void *, s32))Pane_SetRoot)(self, 0);
    Screen_AttachNode(&((LifePlacePicture *)self)->picture, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(LifePlacePicture, picture), 0);
    n = (Obj4990E4 *)SurfBuilder_Create(0x40);
    old = ((Obj4990E4 *)((LifePlacePicture *)self)->unkE0);
    if (old && old != n) {
        delete old;
    }
    *(Obj4990E4 **)((u8 *)&((LifePlacePicture *)self)->unkE0) = n;
    LifePlacePicture_SetPlace(self, arg1);
}

/* Chooses the place shown behind a talk; one of them changes with the wife. */
extern "C" void LifePlacePicture_SetPlace(u8 *arg0, s32 arg1) {
    s32 anim;
    s32 mode;
    s32 kind;

    ((LifePlacePicture *)arg0)->unkDC = arg1;
    if (arg1 == -1) {
        return;
    }
    if (arg1 == 19) {
        kind = Life_GetSpouse();
        mode = 0;
        switch (kind) {
        case 6:
            mode = 0;
            break;
        case 7:
            mode = 5;
            break;
        case 8:
            mode = 1;
            break;
        case 9:
            mode = 2;
            break;
        case 10:
            mode = 4;
            break;
        case 11:
            mode = 0;
            break;
        }
        anim = s13C8F8_modeAnims[mode];
    } else {
        anim = s13C8F8_anims[arg1];
    }
    SurfBuilder_Clear(((LifePlacePicture *)arg0)->unkE0);
    SurfBuilder_AddGroup(((LifePlacePicture *)arg0)->unkE0, lbl_1_data_13C8F8[((LifePlacePicture *)arg0)->unkDC], anim);
    Picture_SetData(&((LifePlacePicture *)arg0)->picture, SurfBuilder_Build(((LifePlacePicture *)arg0)->unkE0, 1));
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

/* Gives the file with the picture of one place. */
#pragma pool_data off
void *LifePlacePicture_GetFile(s32 arg0) {
    return ((void* *)lbl_1_data_13C8F8)[arg0];
}
#pragma pool_data reset

#pragma cplusplus on

extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_13CA60[16] = {
    0, 0, (void *)LifePlacePicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)LifePlacePicture_Build
};
