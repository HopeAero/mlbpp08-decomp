/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V571C28 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern "C" void Pane_Draw(void *);
struct V570E68 {
    virtual void v08(s32);
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual s32 v58();
};
#pragma cplusplus reset
extern void Pane_SetScaleX(void *, f32);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);


extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma cplusplus on
class V571DE8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
#pragma cplusplus reset
extern u8 lbl_1_data_14A6A0[];
extern void StatsRowList_Create(void *);
extern void *TeamPlayerStatsList_Create(void *);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class Unk5719BC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44();
};
class Unk571Del {
public:
    virtual ~Unk571Del();
};
class Ptr571 {
public:
    Unk571Del *p;
    ~Ptr571() { if (p != 0) delete p; }
};
class Unk571AEB {
public:
    char pad[0xDC];
    Ptr571 m_DC;
    Ptr571 m_E0;
};
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_Create(void);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
void SeasonLayout_GetPicturePosition(void *, void *, s32);


#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;


#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset


void *Task_Start(void *, void *, int);
void *Memory_New(u32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on


#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};
struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };
#define CUR (((T56E7FC *)self)->o[*(s32 *)(self + 0x2ba8)])

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
struct Vec56EBA4 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);

#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


void Pane_SetRoot(void *, s32);
void Pane_SetPos(void *, void *);


#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset
void Pane_SetRoot(void *, s32);
void Pane_SetPos(void *, void *);


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset


#pragma optimize_for_size on


#pragma cplusplus on
#pragma optimize_for_size off

#pragma optimize_for_size reset
#pragma cplusplus reset


#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern void *lbl_1_data_14A620[16];
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on
extern "C" void *SeasonEnergyBar_Destroy(Unk571AEB *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->m_E0.~Ptr571();
        arg0->m_DC.~Ptr571();
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void Pane_TryCast(void);
extern "C" void Node_SetVisible(void);
extern "C" void Pane_Update(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void SeasonEnergyBar_Build(u8 *arg0);

u32 lbl_1_data_14A608 = 0x40035468;
static u32 s_571C28_1[3] = { 0x40035364, 0x400353AC, 0x400353F4 };
static u32 s_571C28_2 = 0x400351A0;
void *lbl_1_data_14A620[16] = {
    0, 0, (void *)SeasonEnergyBar_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonEnergyBar_Build
};
extern "C" void *SeasonEnergyBar_New(void *arg0) {
    u8 *obj = (u8 *)Memory_New(0xF0);
    if (obj != 0) {
        Pane_Create();
        *(void **)obj = (u8 *)lbl_1_data_14A620;
        *(s32 *)(obj + 0xDC) = 0;
        *(s32 *)(obj + 0xE0) = 0;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((Unk5719BC *)obj)->vf3C();
    }
    return obj;
}

#pragma dont_inline on
extern "C" void SeasonEnergyBar_Build(u8 *arg0) {
    extern void *Picture_AddFromFile(void *, s32, u32, s32);
    extern void Pane_SetRoot(void *, s32);
    extern s32 SeasonTuning_GetValue(s32, s32);
    f32 vec[4] __attribute__((aligned(16)));
    f32 buf[4] __attribute__((aligned(16)));
    V571C28 *n;
    V571C28 *old;
    void *p;
    vec[2] = 0.0f;
    vec[1] = 0.0f;
    vec[0] = 0.0f;
    vec[3] = 1.0f;
    n = (V571C28 *)Picture_AddFromFile(arg0, 0x29, lbl_1_data_14A608, 0);
    old = *(V571C28 **)(arg0 + 0xDC);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(V571C28 **)(arg0 + 0xDC) = n;
    Pane_SetRoot(n, 0);
    n = (V571C28 *)Picture_AddFromFile(arg0, 0x29, s_571C28_1[1], 0);
    old = *(V571C28 **)(arg0 + 0xE0);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(V571C28 **)(arg0 + 0xE0) = n;
    Pane_SetRoot(n, 0);
    p = *(void **)(arg0 + 0xE0);
    SeasonLayout_GetPicturePosition(buf, (void *)0x29, s_571C28_2);
    Pane_SetPos(p, buf);
    *(f32 *)(arg0 + 0xE4) = (f32)SeasonTuning_GetValue(0, 0);
}
#pragma dont_inline reset

extern "C" void SeasonEnergyBar_SetEnergy(void *arg0, s32 arg1) {
    Pane_SetScaleX(M2C_FIELD(arg0, void **, 0xE0), (M2C_FIELD(arg0, f32 *, 0xE4) - (f32)arg1) / M2C_FIELD(arg0, f32 *, 0xE4));
}

#pragma cplusplus on
extern "C" void *TeamPlayerStatsList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1460);
    V571DE8 *obj = (V571DE8 *)(p ? TeamPlayerStatsList_Create(p) : p);
    if (obj != 0) {
        obj = (V571DE8 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}
#pragma cplusplus reset

void *TeamPlayerStatsList_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    StatsRowList_Create(arg0);
    *(void **)p = lbl_1_data_14A6A0;
    *(s32 *)(p + 0xF58) = 0;
    memset(p + 0x106C, 0, 0x2C);
    memset(p + 0x100C, 0, 8);
    memset(p + 0x10C4, 0, 0x18C);
    memset(p + 0x1098, 0, 0x2C);
    memset(p + 0x1014, 0, 0x58);
    memset(p + 0x1250, 0, 0x210);
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
extern "C" void StatsRowList_Destroy(void *, s32);
extern "C" void *TeamPlayerStatsList_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = lbl_1_data_14A6A0;
        for (i = 0, off = 0; i < 11; i++, off += 4) {
            u8 *slot = self + off;
            V570E68 *p = *(V570E68 **)(slot + 0x106C);
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                slot = self + off;
                *(V570E68 **)(slot + 0x106C) = 0;
            }
            p = *(V570E68 **)(slot + 0x1098);
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + 0x1098) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 22; i++, off += 4) {
            V570E68 *p = *(V570E68 **)(self + off + 0x1014);
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + 0x1014) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 99; i++, off += 4) {
            V570E68 *p = *(V570E68 **)(self + off + 0x10C4);
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + 0x10C4) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 132; i++, off += 4) {
            V570E68 *p = *(V570E68 **)(self + off + 0x1250);
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + 0x1250) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            V570E68 *p = *(V570E68 **)(self + off + 0x100C);
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + 0x100C) = 0;
            }
        }
        StatsRowList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
