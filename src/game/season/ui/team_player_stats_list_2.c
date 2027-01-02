/* SeasonEnergyBar and TeamPlayerStatsList. Code from 0x571AE8 to 0x572120 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/season/ui/team_player_stats_list_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/roster/pitch_chart.h"
#pragma cplusplus on
struct V571C28 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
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
extern "C" void Pane_Create(void);
extern "C" void *Pane_Destroy(void *, s32);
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
extern "C" s32 Pane_TryCast(s32, void *, s32 *);
extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern "C" void Pane_ClearChanged(void *);
extern "C" void Pane_StartClip(void *);
extern "C" void Pane_EndClip(void *);
extern "C" void Pane_GetLocalRect(f32 *);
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

typedef struct SeasonEnergyBar {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ V571C28 *unkDC;
    /* 00E0 */ V571C28 *unkE0;
    /* 00E4 */ f32 unkE4;
} SeasonEnergyBar;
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
    n = (V571C28 *)Picture_AddFromFile(arg0, FILE_season_common, lbl_1_data_14A608, 0);
    old = ((SeasonEnergyBar *)arg0)->unkDC;
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    ((SeasonEnergyBar *)arg0)->unkDC = n;
    Pane_SetRoot(n, 0);
    n = (V571C28 *)Picture_AddFromFile(arg0, FILE_season_common, s_571C28_1[1], 0);
    old = ((SeasonEnergyBar *)arg0)->unkE0;
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    ((SeasonEnergyBar *)arg0)->unkE0 = n;
    Pane_SetRoot(n, 0);
    p = ((void *)((SeasonEnergyBar *)arg0)->unkE0);
    SeasonLayout_GetPicturePosition(buf, (void *)FILE_season_common, s_571C28_2);
    Pane_SetPos(p, buf);
    ((SeasonEnergyBar *)arg0)->unkE4 = (f32)SeasonTuning_GetValue(0, 0);
}
#pragma dont_inline reset

extern "C" void SeasonEnergyBar_SetEnergy(void *arg0, s32 arg1) {
    Pane_SetScaleX(((void *)((SeasonEnergyBar *)arg0)->unkE0), (((SeasonEnergyBar *)arg0)->unkE4 - (f32)arg1) / ((SeasonEnergyBar *)arg0)->unkE4);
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
    ((TeamPlayerStatsList *)p)->vtable = lbl_1_data_14A6A0;
    ((TeamPlayerStatsList *)p)->unkF58 = 0;
    memset((u8 *)((TeamPlayerStatsList *)p)->unk106C, 0, 0x2C);
    memset((u8 *)((TeamPlayerStatsList *)p)->unk100C, 0, 8);
    memset((u8 *)((TeamPlayerStatsList *)p)->unk10C4, 0, 0x18C);
    memset((u8 *)((TeamPlayerStatsList *)p)->unk1098, 0, 0x2C);
    memset((u8 *)((TeamPlayerStatsList *)p)->unk1014, 0, 0x58);
    memset((u8 *)((TeamPlayerStatsList *)p)->unk1250, 0, 0x210);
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
        ((TeamPlayerStatsList *)self)->vtable = lbl_1_data_14A6A0;
        for (i = 0, off = 0; i < 11; i++, off += 4) {
            u8 *slot = self + off;
            V570E68 *p = *(V570E68 * *)&((TeamPlayerStatsList *)slot)->unk106C[0];
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                slot = self + off;
                *(V570E68 * *)&((TeamPlayerStatsList *)slot)->unk106C[0] = 0;
            }
            p = *(V570E68 * *)&((TeamPlayerStatsList *)slot)->unk1098[0];
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + OFFSET_OF(TeamPlayerStatsList, unk1098)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 22; i++, off += 4) {
            V570E68 *p = *(V570E68 **)(self + off + OFFSET_OF(TeamPlayerStatsList, unk1014));
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + OFFSET_OF(TeamPlayerStatsList, unk1014)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 99; i++, off += 4) {
            V570E68 *p = *(V570E68 **)(self + off + OFFSET_OF(TeamPlayerStatsList, unk10C4));
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + OFFSET_OF(TeamPlayerStatsList, unk10C4)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 132; i++, off += 4) {
            V570E68 *p = *(V570E68 **)(self + off + OFFSET_OF(TeamPlayerStatsList, unk1250));
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + OFFSET_OF(TeamPlayerStatsList, unk1250)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            V570E68 *p = *(V570E68 **)(self + off + OFFSET_OF(TeamPlayerStatsList, unk100C));
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
                *(V570E68 **)(self + off + OFFSET_OF(TeamPlayerStatsList, unk100C)) = 0;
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
