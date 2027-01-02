/* PassingPicture and TradeReportList. Code from 0x5BF7AC to 0x5BFF08 of ovl_main. */
#include "common.h"
#include "game/season/ui/trade_report_list_data.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/roster/pitch_chart.h"
#include "game/season/player_stat_records.h"
#include "game/season/ui/trade_report_list.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/scroll_window.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void *TradeReportList_Create(void *);
extern void *lbl_1_data_14FB28[32];
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
#pragma cplusplus reset
#pragma cplusplus on
class VCls40_5BFBC4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(void *);
};
#pragma cplusplus reset
extern void *lbl_1_data_14FAE8[16];
typedef struct Words3_5BF { s32 a, b, c; } Words3_5BF;
extern void *lbl_1_data_14FAC4[3];
extern void *lbl_1_data_14FAB8[3];
extern void *lbl_1_data_14FADC[3];
#pragma cplusplus on
struct Obj5BFB3C_Inner {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

extern void *memset(void *, int, u32);

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;

#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on
void *memset(void *, int, unsigned long);

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off

#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

__declspec(section ".rodata") static f32 lbl_1_rodata_3CAA0[4] = { -5.0f, -0.9f, -5.0f, 0.0f };
typedef struct PassingPicture {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE4];
    /* 00E8 */ void *unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ f32 unkF0;
    /* 00F4 */ f32 unkF4;
    /* 00F8 */ f32 unkF8;
    /* 00FC */ f32 unkFC;
    /* 0100 */ f32 unk100;
} PassingPicture;
void *PassingPicture_Create(u8 *arg0) {
    Pane_Create(arg0);
    ((PassingPicture *)arg0)->vtable = lbl_1_data_14FAE8;
    *(Words3_5BF *)(arg0 + 0xDC) = *(Words3_5BF *)lbl_1_data_14FAB8;
    *(s32 *)((u8 *)&((PassingPicture *)arg0)->unkE8) = 0;
    ((PassingPicture *)arg0)->unkEC = 4;
    ((PassingPicture *)arg0)->unkF0 = 0.0f;
    ((PassingPicture *)arg0)->unkF4 = 0.0f;
    ((PassingPicture *)arg0)->unkF8 = 0.0f;
    ((PassingPicture *)arg0)->unkFC = 0.0f;
    ((PassingPicture *)arg0)->unk100 = 0.0f;
    return arg0;
}

s32 PassingPicture_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *PassingPicture_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        Pane_Create(p);
        ((PassingPicture *)p)->vtable = lbl_1_data_14FAE8;
        *(Words3_5BF *)((u8 *)p + 0xDC) = *(Words3_5BF *)lbl_1_data_14FAC4;
        *(s32 *)&((PassingPicture *)p)->unkE8 = 0;
        ((PassingPicture *)p)->unkEC = 4;
        ((PassingPicture *)p)->unkF0 = 0.0f;
        ((PassingPicture *)p)->unkF4 = 0.0f;
        ((PassingPicture *)p)->unkF8 = 0.0f;
        ((PassingPicture *)p)->unkFC = 0.0f;
        ((PassingPicture *)p)->unk100 = 0.0f;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        (*(VCls5B9 **)&p)->vf3C();
    }
    return p;
}

#pragma cplusplus reset
void PassingPicture_Build(void *arg0) {}

#pragma cplusplus on
struct Ptmf5BF958 {
    u8 pad[0xdc];
    void (Ptmf5BF958::*pmf)();
};
extern "C" void Pane_Draw(void *);
extern "C" void PassingPicture_Draw(Ptmf5BF958 *arg0) {
    Pane_Draw(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void PassingPicture_StepIdle(void) {}

extern void *lbl_1_data_14FAD0[3];
#pragma cplusplus on
#pragma cplusplus on
extern "C" void PassingPicture_StepMove(u8 *arg0) {
    s32 next;
    Pane_AddX(((PassingPicture *)arg0)->unkE8, lbl_1_rodata_3CAA0[((PassingPicture *)arg0)->unkEC]);
    next = ((PassingPicture *)arg0)->unkEC + 1;
    f32 cur = Pane_GetX(((PassingPicture *)arg0)->unkE8);
    if (cur <= ((f32 *)((u8 *)&((PassingPicture *)arg0)->unkF0))[next]) {
        ((PassingPicture *)arg0)->unkEC = next;
        Pane_SetX(((PassingPicture *)arg0)->unkE8, ((f32 *)((u8 *)&((PassingPicture *)arg0)->unkF0))[next]);
    }
    if (((PassingPicture *)arg0)->unkEC == 4) {
        (((Obj5BFB3C_Inner *)((PassingPicture *)arg0)->unkE8))->vf10(0);
        *(Words3_5BF *)(arg0 + 0xDC) = *(Words3_5BF *)lbl_1_data_14FAD0;
    }
}

#pragma fp_contract off
const f32 lbl_1_rodata_3CAB4[1] = { 0.5f };
extern "C" void PassingPicture_SetPicture(u8 *arg0, f32 arg1, Obj5BFB3C_Inner *arg2) {
    f32 y;
    f32 x;
    f32 v;
    x = (f32)Layout_GetWidth();
    y = -arg1 + arg1 * lbl_1_rodata_3CAB4[0];
    ((PassingPicture *)arg0)->unkF4 = arg1;
    ((PassingPicture *)arg0)->unkF8 = y;
    ((PassingPicture *)arg0)->unkF0 = x;
    v = (f32)-Layout_GetWidth();
    *(Obj5BFB3C_Inner **)((u8 *)&((PassingPicture *)arg0)->unkE8) = arg2;
    ((PassingPicture *)arg0)->unkFC = v;
    ((PassingPicture *)arg0)->unk100 = v;
    arg2->vf10(0);
}
#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
/* A picture that slides in: the step it is in, and its place in each one (set by 5BFA5C). */
typedef struct {
    u8 pad[0xDC];
    Words3_5BF update;
    Obj5BFB3C_Inner *picture;
    s32 step;
    f32 places[5];
} Slide5BFB3C;

extern "C" void PassingPicture_Start(u8 *arg0) {
    Slide5BFB3C *self = (Slide5BFB3C *)arg0;
    self->picture->vf10(1);
    self->step = 0;
    self->update = *(Words3_5BF *)lbl_1_data_14FADC;
    Pane_SetX(self->picture, self->places[self->step]);
}

extern "C" int PassingPicture_IsMoving(u8 *arg0) {
    return ((PassingPicture *)arg0)->unkEC != 4;
}

extern "C" void *TradeReportList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x10A0);
    VCls40_5BFBC4 *obj = (VCls40_5BFBC4 *)(p ? TradeReportList_Create(p) : p);
    if (obj != 0) {
        obj = (VCls40_5BFBC4 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}

void *TradeReportList_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    TabbedRowList_Create(arg0);
    ((TradeReportList *)p)->vtable = lbl_1_data_14FB28;
    ((TradeReportList *)p)->unkF04 = 0;
    *(s32 *)&((TradeReportList *)p)->unkF08 = 0;
    memset(((TradeReportList *)p)->objF0C, 0, 0x2C);
    memset(((TradeReportList *)p)->objF38, 0, 0x2C);
    memset(((TradeReportList *)p)->objF90, 0, 0x58);
    memset(((TradeReportList *)p)->objF64, 0, 0x2C);
    memset(((TradeReportList *)p)->obj1040, 0, 0x2C);
    memset(((TradeReportList *)p)->objFE8, 0, 0x58);
    memset(((TradeReportList *)p)->obj106C, 0, 0x2C);
    return arg0;
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class V57F3E4 { public: virtual ~V57F3E4(); };
/* Destructor: frees every part, then the base class. */
extern "C" void *TradeReportList_Destroy(void *self, s32 flag) {
    V57F3E4 *none1;
    V57F3E4 *none2;
    s32 off1;
    s32 off2;
    s32 i1;
    s32 i2;
    u8 *part;
    if (self != 0) {
        ((TradeReportList *)self)->vtable = lbl_1_data_14FB28;
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 0x16; i1++, off1 += 4) {
            part = (u8 *)&((TradeReportList *)self)->vtable + off1;
            if (*(V57F3E4 **)(part + 0xF90) != 0) {
                delete *(V57F3E4 **)(part + 0xF90);
                part = (u8 *)&((TradeReportList *)self)->vtable + off1;
                *(V57F3E4 **)(part + 0xF90) = none1;
            }
            if (*(V57F3E4 **)(part + 0xFE8) != 0) {
                delete *(V57F3E4 **)(part + 0xFE8);
                part = (u8 *)&((TradeReportList *)self)->vtable + off1;
                *(V57F3E4 **)(part + 0xFE8) = none1;
            }
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 0xB; i2++, off2 += 4) {
            part = (u8 *)&((TradeReportList *)self)->vtable + off2;
            if (*(V57F3E4 **)(part + 0xF0C) != 0) {
                delete *(V57F3E4 **)(part + 0xF0C);
                part = (u8 *)&((TradeReportList *)self)->vtable + off2;
                *(V57F3E4 **)(part + 0xF0C) = none2;
            }
            if (*(V57F3E4 **)(part + 0xF38) != 0) {
                delete *(V57F3E4 **)(part + 0xF38);
                part = (u8 *)&((TradeReportList *)self)->vtable + off2;
                *(V57F3E4 **)(part + 0xF38) = none2;
            }
            if (*(V57F3E4 **)(part + 0xF64) != 0) {
                delete *(V57F3E4 **)(part + 0xF64);
                part = (u8 *)&((TradeReportList *)self)->vtable + off2;
                *(V57F3E4 **)(part + 0xF64) = none2;
            }
            if (*(V57F3E4 **)(part + 0x1040) != 0) {
                delete *(V57F3E4 **)(part + 0x1040);
                part = (u8 *)&((TradeReportList *)self)->vtable + off2;
                *(V57F3E4 **)(part + 0x1040) = none2;
            }
            if (*(V57F3E4 **)(part + 0x106C) != 0) {
                delete *(V57F3E4 **)(part + 0x106C);
                part = (u8 *)&((TradeReportList *)self)->vtable + off2;
                *(V57F3E4 **)(part + 0x106C) = none2;
            }
        }
        if (((V57F3E4 *)((TradeReportList *)self)->unkF08) != 0) {
            delete *(V57F3E4 **)&((TradeReportList *)self)->unkF08;
            ((V57F3E4 *)((TradeReportList *)self)->unkF08) = 0;
        }
        TabbedRowList_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);

void *lbl_1_data_14FAB8[3] = { 0, (void *)-1, (void *)PassingPicture_StepIdle };

void *lbl_1_data_14FAC4[3] = { 0, (void *)-1, (void *)PassingPicture_StepIdle };

void *lbl_1_data_14FAD0[3] = { 0, (void *)-1, (void *)PassingPicture_StepIdle };

void *lbl_1_data_14FADC[3] = { 0, (void *)-1, (void *)PassingPicture_StepMove };
void *lbl_1_data_14FAE8[16] = {
    0, 0, (void *)PassingPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)PassingPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PassingPicture_Build
};

extern void TabbedRowList_Update(void *);
extern void *TabbedRowList_SetDisplay(void *, void *);
void *lbl_1_data_14FB28[32] = {
    0, 0, (void *)TradeReportList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TabbedRowList_Update, (void *)TabbedRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)TradeReportList_BuildRows, (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)TradeReportList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)TabbedScrollList_EnterHeader, (void *)TabbedScrollList_ShowHeaderCursor, (void *)TradeReportList_ClearReportEntries,
    (void *)TradeReportList_GetSelectedPlayer, (void *)TabbedRowList_SetDisplay, 0
};
