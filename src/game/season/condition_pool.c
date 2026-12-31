/* Functions from 0x005B8698 to 0x005B9710 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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

typedef struct { s32 a, b, c; } Words3;

#pragma cplusplus on
class Obj5B8BCC {
public:
    virtual void vf08(); virtual void vf0C(f32); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C();
};

class Obj5B912C {
public:
    virtual void vf08(s32);
};
class Obj5B8CA4 {
public:
    virtual void vf08(); virtual void vf0C(f32, s32); virtual s32 vf10();
    virtual void vf14(); virtual void vf18(s32);
};
#pragma cplusplus reset

extern void *lbl_1_data_14F618[];
extern u8 lbl_1_data_14F658[];
extern Words3 lbl_1_data_14F628;
void *DriftingTeamMark_Create(void *);
void *ConditionPool_CreateBase(void *);
void *ConditionPool_DestroyBase(void *, int);
extern void *lbl_1_data_14F60C[];
void *ConditionPool_Create(void *arg0) {
    *(u32 *)((u8 *)arg0 + 0x161C) = (u32)((u8 *)lbl_1_data_14F60C);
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
    ConditionPool_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

void *ConditionPool_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14F618);
        ConditionPool_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ConditionPool_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *DriftingTeamMark_Create(void *arg0) {
    char *p = (char *)arg0;
    Pane_Create(p);
    *(void **)p = lbl_1_data_14F658;
    *(Words3 *)(p + 0xDC) = lbl_1_data_14F628;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xF0) = 0;
    *(s32 *)(p + 0xF4) = 0;
    *(s32 *)(p + 0xF8) = 0;
    *(s32 *)(p + 0xFC) = 0;
    *(s32 *)(p + 0x100) = 0;
    *(s32 *)(p + 0x104) = 0;
    return p;
}

#pragma push
#pragma cplusplus on
extern "C" void *DriftingTeamMark_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj5B912C *obj;
        *(void **)arg0 = lbl_1_data_14F658;
        obj = *(Obj5B912C **)((char *)arg0 + 0xE8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj5B912C **)((char *)arg0 + 0xE8) = 0;
        }
        obj = *(Obj5B912C **)((char *)arg0 + 0xF0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj5B912C **)((char *)arg0 + 0xF0) = 0;
        }
        obj = *(Obj5B912C **)((char *)arg0 + 0xF4);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj5B912C **)((char *)arg0 + 0xF4) = 0;
        }
        obj = *(Obj5B912C **)((char *)arg0 + 0xEC);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj5B912C **)((char *)arg0 + 0xEC) = 0;
        }
        obj = *(Obj5B912C **)((char *)arg0 + 0xF8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj5B912C **)((char *)arg0 + 0xF8) = 0;
        }
        Obj5B8CA4 *child = *(Obj5B8CA4 **)((char *)arg0 + 0xFC);
        if (child != 0) {
            if (child != 0) {
                child->vf18(1);
            }
            *(Obj5B8CA4 **)((char *)arg0 + 0xFC) = 0;
        }
        obj = *(Obj5B912C **)((char *)arg0 + 0x100);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj5B912C **)((char *)arg0 + 0x100) = 0;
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
