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
extern void EventPanel_Destroy(void *, int);
extern void WindowHolder_Destroy();
extern void WindowHolder_InitNull();
extern void PlayerRowHolder_Destroy();
extern void PlayerRowHolder_InitNull();
extern void *lbl_1_data_152838[];
extern void EventPanel_LoadFiles();
void *UnsignedPlayersPanel_Create(void *arg0, int arg1, int arg2);
void UnsignedPlayersPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x214);
    if (p != 0) {
        p = UnsignedPlayersPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void *UnsignedPlayersPanel_Create(void *arg0, int arg1, int arg2) {
    EventPanel_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_152838);
    __construct_array((u8 *)arg0 + 0x19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 0xF);
    __construct_array((u8 *)arg0 + 0x1D8, WindowHolder_InitNull, WindowHolder_Destroy, 4, 0xF);
    return arg0;
}

void *UnsignedPlayersPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x1D8, WindowHolder_Destroy, 4, 0xF);
        __destroy_arr((u8 *)arg0 + 0x19C, PlayerRowHolder_Destroy, 4, 0xF);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

struct Scenes5E5FC4 { s32 a, b; };
__declspec(section ".rodata") static struct Scenes5E5FC4 scenes_5E5FC4 = { 0xD7B, 0 };
void UnsignedPlayersPanel_RequestFiles(void *arg0) {
    struct Unk8 { u32 a; u32 b; };
    struct Scenes5E5FC4 s = scenes_5E5FC4;
    EventPanel_LoadFiles(arg0, &s);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
struct V5E5FFC { s32 a[4]; } __attribute__((aligned(16)));
struct P5E5FFC { s32 a, b; } __attribute__((aligned(8)));
struct T5E5FFC { s32 x[3]; };
struct C5E5FFC { u8 x[3]; };
struct F5E5FFC { f32 x, y, z, w; } __attribute__((aligned(16)));
struct S5E5FFC { u8 pad[0x19C]; u32 b[15]; u32 a[15]; };
__declspec(section ".rodata") static P5E5FFC k8 = { 0x40000040, 0x40000044 };
__declspec(section ".rodata") static T5E5FFC k10 = { { 0x4000005C, 0x40000060, 0x40000068 } };
__declspec(section ".rodata") static C5E5FFC kc = { { 1, 0, 1 } };
extern "C" int SeasonMessageExtraList_GetCount(int *arg0);
extern "C" void *MessageQueue_GetDetails(u8 *arg0);
extern "C" void SeasonMessage_GetQueue(void);
extern "C" void *PlayerRowHolder_Get(void *);
extern "C" void *WindowHolder_Access(void *);
extern "C" void EventPanel_Build(void *);
extern "C" void *TalkPanel_GetContent(void *);
extern "C" void TalkPanel_SetPageCount(void *, s32);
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
extern "C" void Pane_SetPos(void *, void *);
extern "C" void UnsignedPlayersPanel_Build(S5E5FFC *self) {
    F5E5FFC d;
    F5E5FFC b;
    F5E5FFC a;
    P5E5FFC t8 = k8;
    T5E5FFC t10 = k10;
    V5E5FFC x;
    EventPanel_Build(self);
    C5E5FFC col = kc;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&d);
    V5E5FFC v;
    SeasonLayout_GetPicturePosition(&v, 0xd7b, t8.a);
    Math_CopyVec4_F118(&a, &v);
    V5E5FFC w;
    SeasonLayout_GetPicturePosition(&w, 0xd7b, t8.b);
    Math_CopyVec4_F118(&d, &w);
    s32 i;
    for (i = 0; i < 15; i++) {
        SeasonLayout_GetGridCellPosition(&x, 0xd7b, &t10, i, 3);
        WindowHolder_Set(&self->a[i], Window_New(TalkPanel_GetContent(self)));
        Window_AddText(WindowHolder_Access(&self->a[i]), 0xd7b, 0x40000220, 0, 0);
        Pane_SetPos(WindowHolder_Access(&self->a[i]), &x);
        PlayerRowHolder_Set(&self->b[i], PlayerNameCard_New(WindowHolder_Get(&self->a[i])));
        Pane_SetRoot(PlayerRowHolder_Get(&self->b[i]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->b[i]), &col, &a);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->b[i]), &col, &a);
    }
    SeasonMessage_GetQueue();
    u8 *p = (u8 *)((void *(*)(void))MessageQueue_GetDetails)();
    if (p != 0) {
        s32 n = SeasonMessageExtraList_GetCount((int *)(p + 0x2BC)) - 1;
        TalkPanel_SetPageCount(self, n / 15 + 1);
    }
}
const f32 lbl_1_rodata_3D8E0[2] = { 0.0f, 1.0f };
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
int SeasonMessageExtraList_GetCount(int *arg0) { return SeasonMessageExtraList_ReadCount(arg0); }
#pragma dont_inline reset

#pragma cplusplus on
class Unk38EC88Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct Unk5E61F4 {
    u8 pad[0x19C];
    u32 b[15];
    u32 a[15];
};
#pragma cplusplus reset
extern void SeasonMessage_GetQueue(void);
extern void *MessageQueue_GetDetails();
extern int TalkPanel_GetPage(void *);
extern void *WindowHolder_Access(void *);
extern void *SeasonMessageExtraList_GetAt(void *, int);
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowPlayer(void *, int);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void UnsignedPlayersPanel_ShowPage(Unk5E61F4 *arg0) {
    void *p;
    void *q;
    int idx;
    int i;
    SeasonMessage_GetQueue();
    p = MessageQueue_GetDetails();
    if (p == 0) return;
    q = (char *)p + 0x2BC;
    idx = TalkPanel_GetPage(arg0) * 15;
    for (i = 0; (u32)idx < (u32)SeasonMessageExtraList_GetCount((int *)q) && i < 15; idx++, i++) {
        void *t;
        ((Unk38EC88Cls *)WindowHolder_Access(&arg0->a[i]))->vf10(1);
        t = SeasonMessageExtraList_GetAt(q, idx);
        PlayerNameCard_ShowPlayer(PlayerRowHolder_Get(&arg0->b[i]), *(u16 *)((char *)t + 0x1E));
    }
    for (; i < 15; i++) {
        ((Unk38EC88Cls *)WindowHolder_Access(&arg0->a[i]))->vf10(0);
    }
}

#pragma cplusplus on
extern "C" s32 *SeasonMessageExtraList_FindEntry(void *, u32);
#pragma dont_inline on
extern "C" void *SeasonMessageExtraList_GetEntry(void *arg0, int arg1);
#pragma push
#pragma dont_inline on
extern "C" void *SeasonMessageExtraList_GetAt(void *arg0, int arg1) {
    return SeasonMessageExtraList_GetEntry(arg0, arg1);
}
extern "C" void *SeasonMessageExtraList_GetEntry(void *arg0, int arg1) {
    return SeasonMessageExtraList_FindEntry(arg0, arg1);
}
#pragma pop
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
int SeasonMessageExtraList_ReadCount(int* arg0) { return arg0[1]; }

s32 *SeasonMessageExtraList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 32 + 0xc);
}

extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_Update(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_IsStepDone(void);
extern void TalkPanel_StepEnter(void);
extern void TalkPanel_UpdateOpen(void);
extern void TalkPanel_StepLeave(void);
extern void TalkPanel_StartEnter(void);
extern void TalkPanel_StartLeave(void);
extern void TalkPanel_TurnPage(void);
extern void TalkPanel_HasMorePages(void);
extern void TalkPanel_NeedsAccept(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_152838[24] = {
    0, 0, (void *)UnsignedPlayersPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)UnsignedPlayersPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)UnsignedPlayersPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)UnsignedPlayersPanel_ShowPage, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
