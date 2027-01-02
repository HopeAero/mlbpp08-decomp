/* PlayerPlateName. Code from 0x4E2230 to 0x4E24BC of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/picture_group.h"

#pragma cplusplus on
class V4E2230 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual V4E2230 *vf20(void *, s32);
    u8 pad[0xDC - 4];
    s32 unkDC;
    VChild4E23E0 *child;
    f32 unkE4, unkE8, unkEC, unkF0;
};
extern "C" void *Label_Add(void *, s32, s32);
extern "C" u32 lbl_1_rodata_14CE8;
#pragma cplusplus reset
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return (u16 *)(node + 0xC) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = self + 0x14;
    u32 k;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return *(u16 *)(node + 0xC + off * 2);
}
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern s32 PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern void *lbl_1_data_141540[];
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on

extern "C" V4E2230 *PlayerPlateName_New(void *arg0, s32 arg1) {
    V4E2230 *obj = (V4E2230 *)Memory_NewInHeap(0x100, 1);
    if (obj != 0) {
        Pane_Create(obj);
        *(u32 **)obj = ((u32 *)lbl_1_data_141540);
        f32 z = 0.0f;
        obj->unkDC = arg1;
        obj->child = 0;
        obj->unkE4 = z;
        obj->unkE8 = z;
        obj->unkEC = z;
        obj->unkF0 = z;
    }
    if (obj != 0) {
        obj = obj->vf20(arg0, -1);
        if (obj != 0) {
            obj->child = (VChild4E23E0 *)Label_Add(obj, 0xA, (u16)lbl_1_rodata_14CE8);
            obj->child->vf10(0);
            Pane_SetRoot(obj->child, 0);
        }
    }
    return obj;
}
extern "C" void *PlayerPlateName_Destroy(O3A *arg0, s32 arg1) {
    if (arg0 != 0) {
        C3A75 *obj = (C3A75 *)arg0->f_e0;
        arg0->vt = ((u32 *)lbl_1_data_141540);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            arg0->f_e0 = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* 0x100 bytes */
typedef struct PlayerPlateName {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x8];
    /* 0E4 */ f32 unkE4;
    /* 0E8 */ f32 unkE8;
    /* 0EC */ f32 unkEC;
    /* 0F0 */ f32 unkF0;
    /* 0F4 */ u8 padF4[0xC];
} PlayerPlateName;

void PlayerPlateName_SetPosXY(u8 *arg0, f32 arg1, f32 arg2) {
    ((PlayerPlateName *)arg0)->unkE4 = arg1;
    ((PlayerPlateName *)arg0)->unkE8 = arg2;
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(arg0, (f32)(f64)arg1 + ((PlayerPlateName *)arg0)->unkEC, (f32)(f64)arg2 + ((PlayerPlateName *)arg0)->unkF0);
}

#pragma cplusplus on
extern "C" void PlayerPlateName_SetText(VSelf4E23E0 *arg0, u16 *arg1) {
    u16 *p = arg1;
    arg0->unkEC = 0.0f;
    arg0->unkF0 = 0.0f;
    while ((u32)(*p & 0x1FFF) != 0x1FFFU) {
        p++;
    }
    arg0->child->vf10(1);
    Label_SetFont(arg0->child, 0);
    Text_SetLetterSpacing(arg0->child, 0);
    arg0->unkEC = 3.0f;
    arg0->unkF0 = -1.0f;
    arg0->child->vf40(arg1);
    arg0->vf3C(arg0->unkE4, arg0->unkE8);
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_141540[16] = {
    0, 0, (void *)PlayerPlateName_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PlayerPlateName_SetPosXY
};
