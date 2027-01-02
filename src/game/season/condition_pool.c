/* ConditionPool, DriftingTeamMark and ConditionMap. Code from 0x5B8698 to 0x5B8AD0 of ovl_main. */
#include "common.h"
#include "game/season/condition_pool_data.h"
#include "game/season/ui/drifting_team_mark_data.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/roster_plan.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *ConditionMap_Create(void *);
void *ConditionPool_Create(void *);
void *DriftingTeamMark_Destroy(void *, s32);
void *DriftingTeamMark_New(void *);
#ifdef __cplusplus
}
#endif

extern void *lbl_1_data_14F618[];
extern u8 lbl_1_data_14F658[];
extern Words3 lbl_1_data_14F628;
void *DriftingTeamMark_Create(void *);
void *ConditionPool_CreateBase(void *);
void *ConditionPool_DestroyBase(void *, int);
extern void *lbl_1_data_14F60C[];
void *ConditionPool_Create(void *arg0) {
    ((ConditionPool *)arg0)->unk161C = (u32)((u8 *)lbl_1_data_14F60C);
    ConditionPool_CreateBase(arg0);
    return arg0;
}

void *ConditionPool_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ConditionPool_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern u8 lbl_1_data_14B8C8[32];
void *ConditionMap_Create(void *arg0) {
    *(void **)arg0 = lbl_1_data_14B8C8;
    ConditionMap_InitTree((char *)arg0 + 4);
    return arg0;
}

void *ConditionPool_CreateBase(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14F618);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ConditionPool_InitBlock(((ConditionPool *)arg0)->obj10);
    return arg0;
}

void *ConditionPool_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ConditionPool *)arg0)->vtable = ((u8 *)lbl_1_data_14F618);
        ConditionPool_Clear(arg0);
        *(int *)(((char *)((ConditionPool *)arg0)->unk18) + 4) = 0;
        *(int *)&((ConditionPool *)arg0)->unk18 = 0;
        ConditionPool_DestroyBlock(((ConditionPool *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *DriftingTeamMark_Create(void *arg0) {
    char *p = (char *)arg0;
    Pane_Create(p);
    ((DriftingTeamMark *)p)->vtable = lbl_1_data_14F658;
    *(Words3 *)(p + 0xDC) = lbl_1_data_14F628;
    *(s32 *)&((DriftingTeamMark *)p)->childE8 = 0;
    *(s32 *)&((DriftingTeamMark *)p)->seasonTeamLogo = 0;
    *(s32 *)&((DriftingTeamMark *)p)->childF0 = 0;
    *(s32 *)&((DriftingTeamMark *)p)->seasonTeamWordmark = 0;
    *(s32 *)&((DriftingTeamMark *)p)->unkF8 = 0;
    *(s32 *)&((DriftingTeamMark *)p)->timedValue = 0;
    *(s32 *)&((DriftingTeamMark *)p)->unk100 = 0;
    ((DriftingTeamMark *)p)->unk104 = 0;
    return p;
}

#pragma push
#pragma cplusplus on
extern "C" void *DriftingTeamMark_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj5B912C *obj;
        ((DriftingTeamMark *)arg0)->vtable = lbl_1_data_14F658;
        obj = ((Obj5B912C *)((DriftingTeamMark *)arg0)->childE8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((Obj5B912C *)((DriftingTeamMark *)arg0)->childE8) = 0;
        }
        obj = ((Obj5B912C *)((DriftingTeamMark *)arg0)->childF0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((Obj5B912C *)((DriftingTeamMark *)arg0)->childF0) = 0;
        }
        obj = ((Obj5B912C *)((DriftingTeamMark *)arg0)->seasonTeamWordmark);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((Obj5B912C *)((DriftingTeamMark *)arg0)->seasonTeamWordmark) = 0;
        }
        obj = ((Obj5B912C *)((DriftingTeamMark *)arg0)->seasonTeamLogo);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((Obj5B912C *)((DriftingTeamMark *)arg0)->seasonTeamLogo) = 0;
        }
        obj = ((Obj5B912C *)((DriftingTeamMark *)arg0)->unkF8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((Obj5B912C *)((DriftingTeamMark *)arg0)->unkF8) = 0;
        }
        Obj5B8CA4 *child = ((Obj5B8CA4 *)((DriftingTeamMark *)arg0)->timedValue);
        if (child != 0) {
            if (child != 0) {
                child->vf18(1);
            }
            ((Obj5B8CA4 *)((DriftingTeamMark *)arg0)->timedValue) = 0;
        }
        obj = ((Obj5B912C *)((DriftingTeamMark *)arg0)->unk100);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((Obj5B912C *)((DriftingTeamMark *)arg0)->unk100) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *DriftingTeamMark_New(void *arg0) {
    Obj5B8BCC *p = (Obj5B8BCC *)Memory_New(0x110);
    if (p != 0) {
        p = (Obj5B8BCC *)DriftingTeamMark_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf3C();
    }
    return p;
}
#pragma dont_inline reset

void *lbl_1_data_14F600[3] = { 0, 0, (void *)ConditionPool_DestroyBlock };
void *lbl_1_data_14F60C[3] = { 0, 0, (void *)ConditionPool_Destroy };
void *lbl_1_data_14F618[4] = { 0, 0, (void *)ConditionPool_DestroyBase, 0 };
