/* Who chooses how detailed each character is drawn by how far it is from the camera. */
#pragma cplusplus on
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/system/task.h"
#include "engine/math/vec.h"
#include "game/mii/mii_teams.h"
#include "game/model/model.h"
#include "game/model/model_detail.h"

typedef struct { V3_11AA64 v; const char *name; } DetailStep;
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
typedef struct { u8 pad0[0x50]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk15666C;
typedef struct Obj1565BC { u8 pad[0x40]; Link1565BC sub; } Obj1565BC;

extern "C" {
extern u8 lbl_1_data_1D95C[];
extern f32 *Camera_GetEye(void *);

/* The distances from which a character loses detail. */
f32 lbl_1_bss_8398;
f32 lbl_1_bss_839C;
s32 gModelDetail;
s8 lbl_1_bss_83A4;

extern void *lbl_1_data_24B60[10];
}

extern "C" {
/* 0x88 bytes */
typedef struct ModelDetail {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 camera;
    /* 3C */ u8 unk3C;
    /* 3D */ u8 pad3D[0x3];
    /* 40 */ u8 obj40[12];
    /* 4C */ void *unk4C;
    /* 50 */ u8 pad50[0x4];
    /* 54 */ s32 unk54;
    /* 58 */ s32 unk58;
    /* 5C */ s32 unk5C;
    /* 60 */ u8 pad60[0x28];
} ModelDetail;

/* Creates the one who chooses how detailed each character is drawn by how far the camera is. */
void *ModelDetail_Create(void *arg0) {
    s32 *p = (s32 *)Memory_New(0x88);
    if (p != 0) {
        s32 i;
        UpdateTask_Create(p);
        *(s32 *)&((ModelDetail *)p)->task.vtbl = (s32)lbl_1_data_24B60;
        p[0x38 / 4] = 0;
        ((ModelDetail *)p)->unk3C = 0;
        p[0x40 / 4] = (s32)lbl_1_data_1D95C;
        p[0x44 / 4] = 0;
        p[0x48 / 4] = 0;
        p[0x4C / 4] = 0;
        p[0x50 / 4] = 0;
        p[0x60 / 4] = -1;
        for (i = 0; i < 3; i++) {
            p[0x54 / 4 + i] = 0;
            p[0x64 / 4 + i] = -1;
            p[0x70 / 4 + i] = 0;
            p[0x7C / 4 + i] = -1;
        }
        gModelDetail = (s32)p;
        p[0x50 / 4] = (s32)p;
    }
    if (p != 0) {
        p[0x44 / 4] = 0;
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Turns on or off the choice of detail by distance. */
void ModelDetail_SetOn(char *arg0, s32 arg1) {
    ((ModelDetail *)arg0)->unk3C = arg1;
    if ((u8)arg1 != 0) {
        ((ModelDetail *)arg0)->unk54 = 1;
        ((ModelDetail *)arg0)->unk58 = 0;
        ((ModelDetail *)arg0)->unk5C = 0;
    } else {
        ((ModelDetail *)arg0)->unk54 = 0;
        ((ModelDetail *)arg0)->unk58 = 0;
        ((ModelDetail *)arg0)->unk5C = 0;
    }
}

/* Tells which camera the distances are measured from. */
void ModelDetail_SetCamera(void *arg0, s32 arg1) {
    ((ModelDetail *)arg0)->camera = arg1;
}

#pragma optimize_for_size on
/* Adds a character to those whose detail depends on the distance. */
void ModelDetail_AddModel(char *arg0, char *arg1) {
    char *next;
    char *node = arg0 + OFFSET_OF(ModelDetail, obj40);
    for (;;) {
        next = *(char **)(node + 0xC);
        if (next == 0) {
            if (node != 0) {
                *(char **)(arg1 + 0x1C14) = node;
                *(char **)(node + 0xC) = arg1 + 0x1C0C;
                *(char **)(arg1 + 0x1C18) = next;
                if (next != 0) {
                    *(char **)(next + 8) = arg1 + 0x1C0C;
                }
            }
            return;
        }
        node = next;
    }
}
#pragma optimize_for_size reset

/* Puts away the one who chooses the detail of the characters. */
void *ModelDetail_Destroy(Obj1565BC *arg0, s32 arg1) {
    if (arg0 != NULL) {
        gModelDetail = 0;
        if (&arg0->sub != NULL) {
            arg0->sub.vt = lbl_1_data_1D95C;
            if (arg0->sub.prev != NULL) {
                arg0->sub.prev->next = arg0->sub.next;
            }
            if (arg0->sub.next != NULL) {
                arg0->sub.next->prev = arg0->sub.prev;
            }
            arg0->sub.next = 0;
            arg0->sub.prev = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

f32 sWide_24AF8 = 600.0f;
static f32 sHigh = 400.0f;
static f32 sScale = 0.43633232f;

#pragma dont_reuse_strings on
V3_11AA64 lbl_1_data_24B04 = { 0, -1, (s32)fn_1_15678C };
V3_11AA64 lbl_1_data_24B10 = { 0, -1, (s32)ModelDetail_UpdateAll };
#pragma cplusplus off
/* Runs the choice of detail if it is on. */
void ModelDetail_RunStep(Unk15666C *arg0) {
    static DetailStep lbl_1_data_24B28[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_83A4) {
        lbl_1_data_24B28[0].v = lbl_1_data_24B04;
        lbl_1_data_24B28[1].v = lbl_1_data_24B10;
        lbl_1_bss_83A4 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)&lbl_1_data_24B28[v];
    arg0->ptr[arg0->index] = lbl_1_data_24B28;
    arg0->mode[arg0->index] = 2;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma dont_reuse_strings reset
#pragma force_active on
V3_11AA64 lbl_1_data_24B48[2] = { { 0, -1, (s32)fn_1_15678C }, { 0, -1, (s32)ModelDetail_UpdateAll } };
#pragma force_active reset
#pragma cplusplus reset

void fn_1_156788(void) {}

void fn_1_15678C(void) {}

/* Gives each character less detail the farther it is from the camera, taking the zoom into account. */
void ModelDetail_UpdateAll(u8 *arg0) {
    s32 lvl;
    void *item;
    u8 *node;
    for (node = ((u8 *)((ModelDetail *)arg0)->unk4C); node != 0; node = *(u8 **)(node + 0xC)) {
        f32 buf[4] __attribute__((aligned(16)));
        f32 v[4] __attribute__((aligned(16)));
        f32 *src;
        f32 d;
        f32 scale;
        item = *(void **)(node + 4);
        lvl = 1;
        src = Camera_GetEye(*(void **)((u8 *)&((ModelDetail *)arg0)->camera));
        v[0] = src[0];
        v[1] = src[1];
        v[2] = src[2];
        v[3] = src[3];
        Model_GetBonePosition(buf, item, 6);
        scale = *(f32 *)(*(u8 **)((u8 *)&((ModelDetail *)arg0)->camera) + 0x1D8);
        d = Vec_GetDistance(v, buf);
        d *= scale;
        if (d >= lbl_1_bss_8398) {
            lvl = 3;
        } else if (d >= lbl_1_bss_839C) {
            lvl = 2;
        }
        Model_SetDetail(item, lvl);
    }
}

void *lbl_1_data_24B60[10] = {
    0, 0, (void *)ModelDetail_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ModelDetail_RunStep,
    (void *)fn_1_156788, 0, 0, 0
};
}

/* When the game loads, works out the two distances at which the characters lose detail. */
extern "C" void ModelDetail_InitLimits(void) {
    lbl_1_bss_8398 = sWide_24AF8 * sScale;
    lbl_1_bss_839C = sHigh * sScale;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const ModelDetail_InitLimits_ctor)(void) = ModelDetail_InitLimits;
#pragma force_active reset
