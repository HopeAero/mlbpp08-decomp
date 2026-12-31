/* Functions from 0x005E5E4C to 0x005ED5CC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
struct SeasonDayTask {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void Start(); /* +0x20 */
};
#pragma cplusplus reset
extern s32 lbl_1_bss_2096C[3]; /* [0]: the number of seasons (10) */
extern const s32 lbl_1_rodata_3D918[11]; /* events 1-10, 12: news of the first kind */
extern const s32 lbl_1_rodata_3D944[5];  /* events 13-17: news of the second kind */
s32 Season_IsStartOfMonth(void *, s32, void *);
#pragma cplusplus on
struct VObjDel5EBDCC { virtual ~VObjDel5EBDCC(); };
class Ptr5EBDCC {
public:
    VObjDel5EBDCC *p;
    inline ~Ptr5EBDCC() { if (p != 0) delete p; }
};
class Unk5EBDCC {
public:
    char pad[0xE0];
    Ptr5EBDCC m_E0;
    Ptr5EBDCC m_E4;
    Ptr5EBDCC m_E8;
    struct V5EBDCCSlot { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(s32);     } *m_EC;
};
class Unk5EBDCCb {
public:
    char pad[0xE0];
    Ptr5EBDCC m_E0;
    Ptr5EBDCC m_E4;
    Ptr5EBDCC m_E8;
    class PtrEC {
    public:
        Unk5EBDCC::V5EBDCCSlot *p;
        inline ~PtrEC() { if (p != 0) p->vf18(1); }
    } m_EC;
};
struct V5EBDCCDel { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V5EBDCCDel(); };
class PtrEC2 {
public:
    V5EBDCCDel *p;
    inline ~PtrEC2() { if (p != 0) delete p; }
};
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus reset
class Obj5E6988 {
public:
    u8 pad0[0x44];
    int state;
    u8 pad48[0x10];
    f32 f58;
};
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
extern void Window_AddText(void *, u32, u32, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void *Window_New(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);

extern void *Memory_New(u32);
extern void Memory_Delete(void *);
extern void Task_Start(void *, void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void EventPanel_Create();
extern void MonthlyAwardDisplayHolder_InitNull();
extern void EventPanel_Destroy(void *, int);
extern void WindowHolder_Destroy();
extern void WindowHolder_InitNull();
extern void PlayerRowHolder_Destroy();
extern void PlayerRowHolder_InitNull();
extern void LabelHolder_InitNull();
extern void LabelHolder_Destroy();
extern void *lbl_1_data_152BA8[];
void *InjuriesPanel_Create(void *arg0, int arg1, int arg2);
extern void EventPanel_LoadFiles();

#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonMessage_GetQueue(void);
extern void *MessageQueue_GetDetails();
extern void *WindowHolder_Access(void *);
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowPlayer(void *, int);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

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

#pragma dont_inline on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma auto_inline off
#pragma inline_depth(0)

#pragma inline_depth(smart)

void InjuriesPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1E4);
    if (p != 0) {
        p = InjuriesPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void *InjuriesPanel_Create(void *arg0, int arg1, int arg2) {
    EventPanel_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_152BA8);
    __construct_array((u8 *)arg0 + 0x19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 6);
    __construct_array((u8 *)arg0 + 0x1B4, WindowHolder_InitNull, WindowHolder_Destroy, 4, 6);
    __construct_array((u8 *)arg0 + 0x1CC, LabelHolder_InitNull, LabelHolder_Destroy, 4, 6);
    return arg0;
}

void *InjuriesPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x1CC, LabelHolder_Destroy, 4, 6);
        __destroy_arr((u8 *)arg0 + 0x1B4, WindowHolder_Destroy, 4, 6);
        __destroy_arr((u8 *)arg0 + 0x19C, PlayerRowHolder_Destroy, 4, 6);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

struct Scenes5E9714 { s32 a, b, c; };
__declspec(section ".rodata") static struct Scenes5E9714 scenes_5E9714 = { 0xD99, 0xFA4, 0 };
void InjuriesPanel_RequestFiles(void* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    void EventPanel_LoadFiles();
    struct Scenes5E9714 s = scenes_5E9714;
    EventPanel_LoadFiles(arg0, &s);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
struct V5E9754 { s32 a[4]; } __attribute__((aligned(16)));
struct F5E9754 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct P5E9754 { s32 a, b; } __attribute__((aligned(8)));
struct T5E9754 { s32 x[3]; };
struct C5E9754 { u8 x[3]; };
struct O5E9754 { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(void *); };
struct S5E9754 { u8 pad[0x19C]; u32 b[6]; u32 a[6]; u32 m[6]; };
struct D5E9754 { u8 pad0[4]; u16 h[12]; s32 m1c; };
__declspec(section ".rodata") static P5E9754 k10 = { 0x40000040, 0x40000044 };
__declspec(section ".rodata") static T5E9754 k18 = { { 0x4000004C, 0x40000050, 0x40000054 } };
__declspec(section ".rodata") static s32 k24 = 0x40000048;
__declspec(section ".rodata") static C5E9754 kc = { { 1, 0, 1 } };
extern "C" const s32 lbl_1_rodata_14CE8[];
extern "C" void EventPanel_Build(void *);
extern "C" void *TalkPanel_GetContent(void *);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
extern "C" void *Window_New(void *);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void *WindowHolder_Get(void *);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerRowHolder_Set(void *, void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void LabelHolder_Set(void *, void *);
extern "C" void *LabelHolder_Access(void *);
extern "C" void *StatText_Get(s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_AddPos(void *, void *);
extern "C" void InjuriesPanel_Build(void *self_) {
    S5E9754 *self = (S5E9754 *)self_;
    F5E9754 d;
    F5E9754 b;
    F5E9754 a;
    P5E9754 t8 = k10;
    T5E9754 t18 = k18;
    V5E9754 x;
    s32 t24 = k24;
    EventPanel_Build(self);
    C5E9754 col = kc;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&d);
    V5E9754 v;
    SeasonLayout_GetPicturePosition(&v, 0xd99, t8.a);
    Math_CopyVec4_F118(&a, &v);
    V5E9754 w;
    SeasonLayout_GetPicturePosition(&w, 0xd99, t8.b);
    Math_CopyVec4_F118(&d, &w);
    s32 i;

    for (i = 0; i < 6; i++) {
        SeasonLayout_GetGridCellPosition(&x, 0xd99, &t18, i, 3);
        WindowHolder_Set(&self->a[i], Window_New(TalkPanel_GetContent(self)));
        Window_AddText(WindowHolder_Access(&self->a[i]), 0xd99, 0x40000204, 0, 0);
        Pane_SetPos(WindowHolder_Access(&self->a[i]), &x);
        ((O5E9754 *)WindowHolder_Access(&self->a[i]))->v10(0);
        PlayerRowHolder_Set(&self->b[i], PlayerNameCard_New(WindowHolder_Get(&self->a[i])));
        Pane_SetRoot(PlayerRowHolder_Get(&self->b[i]), 0);
        ((O5E9754 *)PlayerRowHolder_Get(&self->b[i]))->v10(0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->b[i]), &col, &a);
        LabelHolder_Set(&self->m[i], Label_Add(WindowHolder_Get(&self->a[i]), 0x80, lbl_1_rodata_14CE8[0]));
        Pane_SetRoot(LabelHolder_Access(&self->m[i]), 0);
        ((O5E9754 *)LabelHolder_Access(&self->m[i]))->v10(0);
        V5E9754 y;
        SeasonLayout_GetPicturePosition(&y, 0xd99, t24);
        Pane_AddPos(LabelHolder_Access(&self->m[i]), &y);
    }
    SeasonMessage_GetQueue();
    D5E9754 *p = (D5E9754 *)MessageQueue_GetDetails();
    for (i = 0; i < 6; i++) {
        if (p->h[i] != 0) {
            ((O5E9754 *)WindowHolder_Access(&self->a[i]))->v10(1);
            PlayerNameCard_ShowPlayer(PlayerRowHolder_Get(&self->b[i]), p->h[i]);
            ((O5E9754 *)PlayerRowHolder_Get(&self->b[i]))->v10(1);
            ((O5E9754 *)LabelHolder_Access(&self->m[i]))->v40(StatText_Get(0, p->m1c - 1));
            ((O5E9754 *)LabelHolder_Access(&self->m[i]))->v10(1);
        }
    }
}
const f32 lbl_1_rodata_3DA14[2] = { 0.0f, 1.0f };
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void MonthlyAwardDisplayHolder_InitNull(s32 *arg0) {
    *arg0 = 0;
}

#pragma cplusplus on

extern "C" void fn_1_457928(void);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void InsertPanel_Update(void);
extern "C" void InsertPanel_StepNone(void);
extern "C" void InsertPanel_StepDone(void);
extern "C" void InsertPanel_FreeFiles(void);
extern "C" void InsertPanel_IsStepDone(void);
extern "C" void fn_1_5E2AC4(void);
extern "C" void TalkPanel_StepEnter(void);
extern "C" void TalkPanel_UpdateOpen(void);
extern "C" void TalkPanel_StepLeave(void);
extern "C" void TalkPanel_StartEnter(void);
extern "C" void TalkPanel_StartLeave(void);
extern "C" void TalkPanel_TurnPage(void);
extern "C" void TalkPanel_HasMorePages(void);
extern "C" void TalkPanel_NeedsAccept(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_152BA8[24] = {
    0, 0, (void *)InjuriesPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)InjuriesPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)InjuriesPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
