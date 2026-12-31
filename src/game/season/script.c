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
struct VCallObj {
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
    virtual s32 Get(); /* +0x34 */
};
struct SeasonDay {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void Next(); /* +0x24 */
    u8 pad4[0x34];
    void *task38;          /* 0x38: event 24 task (0x5C6DDC), while seasons remain */
    void *task3C;          /* 0x3C: event 4 / 13 task (0x5E23CC) */
    SeasonDayTask *task40; /* 0x40: event 11 task (0x62155C) */
};
#pragma cplusplus reset
extern s32 lbl_1_bss_2096C[3]; /* [0]: the number of seasons (10) */
extern const s32 lbl_1_rodata_3D918[11]; /* events 1-10, 12: news of the first kind */
extern const s32 lbl_1_rodata_3D944[5];  /* events 13-17: news of the second kind */
s32 Season_IsStartOfMonth(void *, s32, void *);
s32 Season_IsPeriodEnd(void *, s32, void *);
s32 Season_IsOffsetDay(void *, s32, void *);
s32 Season_GetYearIndex(void);
void *Season_CreateLevelTask(void *);
void LevelTask_Start(void *);
void *Contract_CreateRenewalTask(void *);
void ContractRenewalTask_Start(void *);
void Leaders_GiveTitles(void *, s32);
void Decline_RunYear(void *);
void *Retirement_CreateTask(void *);
void AllStar_CountVotes(void *, s32);
void *Leaders_NewRanker(void);
void *Leaders_GetRanker(void);
void Leaders_FreeRanker(void);
void *Decline_Open(void);
void *Decline_Get(void);
void Decline_Close(void);
void *AllStarPicker_Create(void *);
s32 AllStarPicker_Destroy(void *, s32);
void AllStar_CountFinalVotes(void *, s32);
void *AllStarPicker_Init(void *);
void AllStar_PickTeams(void *);
void *AllStarPicker_Release(void *, s32);
void Roster_UndoSeptember(void);
#pragma cplusplus on
struct Obj5E850C {
    virtual void vf08();
    virtual void vf0C();
    virtual void *vf10();
};
#pragma cplusplus reset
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
class Unk5EBDCCc {
public:
    char pad[0xE0];
    Ptr5EBDCC m_E0;
    Ptr5EBDCC m_E4;
    Ptr5EBDCC m_E8;
    PtrEC2 m_EC;
};
#pragma cplusplus reset
#pragma cplusplus on
struct V5EC404Obj { virtual void vf08(f32, f32, f32); };
struct V5E7870Res { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); };
typedef V5E7870Res *(*Fn5E7870)(void *, void *);
struct V5E7870 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void *vf1C();
    u8 pad4[0x40];
    V5E7870Res *f44;
};
struct V5EC670Cls { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(s32); };
struct S5EC670 { u8 pad[0xEC]; V5EC670Cls *obj; };
struct V5EBCA8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void fn_1_5ED0E4(s32);
extern "C" void fn_1_5ED0E8(s32, s32);
extern "C" s32 fn_1_5ED0EC(s32);
extern "C" void Task_Kill(void *);
extern "C" void *SpeechFileList_Create(void *);
extern "C" int fn_1_621B04(void *);
extern "C" int LevelTask_IsBusy(void *);
extern "C" int ContractRenewalTask_IsRunning(void *);
extern "C" u8 lbl_1_data_152A08[];
extern "C" u8 lbl_1_data_152AC0[];
struct V5E936C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual int *vf2C();
};
extern "C" int QueuedMessage_GetKind(int *);
typedef struct { s32 pad[0x20 / 4]; void *(*f20)(void *); } VT5E6A90;
typedef struct { s32 a, b; } R5E6A90;
#pragma cplusplus on
struct V5E6A90 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual R5E6A90 *vf20();
    char pad[0x3C];
    s32 *unk40; s32 unk44; s32 pad48; s32 pad4C; s32 unk50;
    char pad54[0xC]; u8 unk60;
};
#pragma cplusplus reset
typedef struct { VT5E6A90 *vt; u8 pad4[0x3C]; s32 *unk40; s32 unk44; s32 pad48; s32 pad4C; s32 unk50; u8 pad54[0xC]; u8 unk60; } W5E6A90;
typedef struct { u8 pad[0x40]; s32 *unk40; s32 pad44; s32 unk48; s32 unk4C; } W5E6C74;
#pragma cplusplus on
struct V5E6B14 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30();
    char pad4[0x3C];
    s32 *unk40; s32 unk44; s32 unk48; s32 unk4C;
    char pad50[0x10];
    u8 unk60; u8 unk61; u8 unk62; u8 unk63;
};
#pragma cplusplus reset
struct V5E8ED4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
struct V5E90F8 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void *vf34();
};
struct Obj5E85Del {
    virtual void vf08(int);
};
struct Obj5ED4 {
    virtual void vf08(f32, f32, f32);
};
struct Obj5ED3 {
    virtual void vf08(int);
    virtual void vf0C(int);
    virtual void vf10(int);
    virtual void vf14(int);
    virtual void vf18(int);
};
struct V5EB6F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V5EB6F0(); };
struct Obj5E84F8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void *vf14();
};
struct Obj5EB660 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int vf14();
};
struct Del5ED0F4 { virtual ~Del5ED0F4(); };
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
struct V5ED1A8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
struct PtrDC5ED0F4 {
    Del5ED0F4 *p;
    ~PtrDC5ED0F4() { if (p != 0) delete p; }
};
struct PtrE05ED0F4 {
    V5EB6F0 *p;
    ~PtrE05ED0F4() { if (p != 0) delete p; }
};
struct Obj5ED0F4 {
    char pad[0xDC];
    PtrDC5ED0F4 m_DC;
    PtrE05ED0F4 m_E0;
};
class Obj5E6988 {
public:
    u8 pad0[0x44];
    int state;
    u8 pad48[0x10];
    f32 f58;
};
typedef void (Obj5E6988::*Obj5E6988Fn)();
extern void *lbl_1_data_1528F8[];
extern "C" u8 *Engine_GetGraphics(void);
class Obj5E69E4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual int vf34();
    u8 pad4[0x38];
    int f3C;
    u8 pad40[4];
    int f44;
    int f48;
    int f4C, f50, f54;
};
extern "C" void TextWindow_SetSkipAllowed(int, int);
#pragma cplusplus reset
typedef struct Unk5ED1A8 {
    void **vtbl;
    u8 pad4[0xD8];
    u32 fDC, fE0;
    u8 padE4[0xC];
    f32 fF0, fF4, fF8, fFC;
    f32 f100, f104, f108, f10C;
    u8 f110;
} Unk5ED1A8;
typedef struct Unk5EBED8 {
    void **vtbl;
    u8 pad4[0xD8];
    u32 fDC, fE0, fE4, fE8, fEC;
    f32 fF0, fF4, fF8, fFC;
    f32 f100, f104, f108, f10C;
    u8 f110;
} Unk5EBED8;
extern u32 lbl_1_data_152E00[];
extern void Pane_Destroy(void *, s32);
extern void Pane_Create(void *);
extern u32 lbl_1_data_153888[];
extern f32 lbl_1_rodata_3DCE4;
extern u32 lbl_1_data_152DA8[];
extern s32 SeasonPictureBand_UpdateMove(s32);
extern void *SeasonPictureBand_New(void *);
#pragma cplusplus on
struct VObjV08 { virtual void vf08(int); };
#pragma cplusplus reset
typedef struct VObjB { struct { void *a, *b; void (*vf08)(struct VObjB *, s32); } *vt; } VObjB;
extern void SeasonPictureBand_SetPlace(void *, s32);
extern void SeasonPictureFigure_SetLeaving(void *, u8);
extern void *SeasonPictureBandHolder_Destroy(void *, int);
extern void *SeasonPictureLightsHolder_Destroy(void *, int);
extern void TimedValue_GetCurrentValue(void *);
extern void Pane_SetX(void *, f32);
extern void Pane_SetScaleY(void *, f32);
extern f32 lbl_1_rodata_3DAA4;
extern void TimedValue_GetProgress(void *);
extern u32 gSeasonPictureKinds[];
extern void Window_Clear(void *);
extern void Window_AddText(void *, u32, u32, s32, s32);
void SeasonPictureLightsHolder_InitNull(s32 *arg0);
void SeasonPictureBandHolder_InitNull(s32 *arg0);
extern u8 lbl_1_data_152B00[];
extern f32 lbl_1_rodata_3DCE0[4];
extern f64 lbl_1_rodata_3DCF0;
extern u32 lbl_1_data_153838[][2];
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Pane_SetRotX(void *, f32);
extern void Node_SetAlphaTree(void *, f32);
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void *);
extern void *TimedValue_New(void);
extern void *Window_New(void *);
extern void *Node_AddChild(void *);
extern void Picture_Load(void *, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern u32 lbl_1_data_152ADC[4];
struct VT5E936C { char pad[0x2c]; int *(*f)(void *); };
struct Obj5E936C { struct VT5E936C *vt; };
void *SpeechFileListNode_Create(void *);
void *SpeechFileList_Destroy(void *, int);
void SpeechFileList_Clear(void *);
s32 SpeechFileListNode_Destroy(s32 arg0, int arg1);

extern void *Memory_New(u32);
extern void Memory_Delete(void *);
extern void Task_Start(void *, void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void EventPanel_Create();
extern u32 lbl_1_data_152C08[];
extern void MonthlyAwardDisplayHolder_InitNull();
extern void *MonthlyAwardDisplayHolder_Destroy(void *, int);
extern void TalkPanel_Destroy(void *, int);
extern void SeasonPictureFigure_SetKind(void *);
extern void Picture_Load(void *, s32, s32);
u32 SeasonPictureKind_GetFile(s32 arg0);
u32 SeasonPictureKind_GetFrontPicture(void *arg0, s32 arg1);
#pragma cplusplus on
struct S5E9A90 { u8 pad[0x1A0]; Obj5E85Del *obj; };
#pragma cplusplus reset
extern void SeasonPictureFigure_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern u32 lbl_1_data_152D60[];
extern f32 lbl_1_rodata_3DA90;
extern f32 lbl_1_rodata_3DA94;
typedef struct Unk5EB2E4 {
    void **vtbl;
    u8 pad4[0x150];
    u32 f154, f158, f15C, f160;
    u8 pad164[0xC];
    f32 f170, f174, f178, f17C;
    u8 f180;
} Unk5EB2E4;
extern void EventPanel_Destroy(void *, int);
extern void WindowHolder_Destroy();
extern void WindowHolder_InitNull();
extern void PlayerRowHolder_Destroy();
extern void PlayerRowHolder_InitNull();
extern void LabelHolder_InitNull();
extern void LabelHolder_Destroy();
extern u32 lbl_1_data_152BA8[];
extern u8 lbl_1_data_13A9F8[16];
extern void AwardEntry_InitPlayerEntry(void *);
void *InjuriesPanel_Create(void *arg0, int arg1, int arg2);
extern u32 lbl_1_data_152838[];
extern void EventPanel_LoadFiles();
extern void WindowHolder_Init();
extern void PictureHolder_Destroy();
extern void PictureHolder_InitNull();
extern u32 lbl_1_data_1529A8[];
extern u32 lbl_1_data_152A60[];
extern void SeasonTeamCellHolder_Destroy();
extern void SeasonTeamCellHolder_InitNull();
void *FreeAgentSigningsPanel_Create(void *arg0, int arg1, int arg2);
void *DraftPicksPanel_Create(void *arg0, int arg1, int arg2);
void *UnsignedPlayersPanel_Create(void *arg0, int arg1, int arg2);

#pragma dont_inline on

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
extern void *SeasonTeamCellHolder_Access(void *);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void *Season_GetMode(void);
#pragma cplusplus on
class Unk5E7DF8Lookup {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual s32 vf24(u16);
};
struct Unk5E7DF8Pair {
    u32 x;
    u32 y;
};
struct Unk5E7DF8 {
    u8 pad[0x19C];
    u32 b[6];
    u32 a[6];
    Unk5E7DF8Pair c[6];
};
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" s32 *SeasonMessageExtraList_FindEntry(void *, u32);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void *FilledRosterPanel_Create(void *arg0, int arg1, int arg2);

void FilledRosterPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x214);
    if (p != 0) {
        p = FilledRosterPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

extern void *lbl_1_data_152898[];
void *FilledRosterPanel_Create(void *arg0, int arg1, int arg2) {
    EventPanel_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_152898);
    __construct_array((u8 *)arg0 + 0x19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 0xF);
    __construct_array((u8 *)arg0 + 0x1D8, WindowHolder_InitNull, WindowHolder_Destroy, 4, 0xF);
    return arg0;
}

void *FilledRosterPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x1D8, WindowHolder_Destroy, 4, 0xF);
        __destroy_arr((u8 *)arg0 + 0x19C, PlayerRowHolder_Destroy, 4, 0xF);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

struct Scenes5E64FC { s32 a, b; };
__declspec(section ".rodata") static struct Scenes5E64FC scenes_5E64FC = { 0xD7B, 0 };
void FilledRosterPanel_RequestFiles(void *arg0) {
    struct Unk8 { s32 a; s32 b; };
    void EventPanel_LoadFiles();
    struct Scenes5E64FC s = scenes_5E64FC;
    EventPanel_LoadFiles(arg0, &s);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
struct V5E6534 { s32 a[4]; } __attribute__((aligned(16)));
struct P5E6534 { s32 a, b; } __attribute__((aligned(8)));
struct T5E6534 { s32 x[3]; };
struct C5E6534 { u8 x[3]; };
struct F5E6534 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct S5E6534 { u8 pad[0x19C]; u32 b[15]; u32 a[15]; };
__declspec(section ".rodata") static P5E6534 k8 = { 0x40000040, 0x40000044 };
__declspec(section ".rodata") static T5E6534 k10 = { { 0x40000048, 0x4000004C, 0x40000050 } };
__declspec(section ".rodata") static C5E6534 kc = { { 1, 0, 1 } };
extern "C" int SeasonMessageExtraList_GetCount(int *arg0);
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
extern "C" void FilledRosterPanel_Build(S5E6534 *self) {
    F5E6534 d;
    F5E6534 b;
    F5E6534 a;
    P5E6534 t8 = k8;
    T5E6534 t10 = k10;
    V5E6534 x;
    EventPanel_Build(self);
    C5E6534 col = kc;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&d);
    V5E6534 v;
    SeasonLayout_GetPicturePosition(&v, 0xd7b, t8.a);
    Math_CopyVec4_F118(&a, &v);
    V5E6534 w;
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
    }
    SeasonMessage_GetQueue();
    u8 *p = (u8 *)MessageQueue_GetDetails();
    if (p != 0) {
        s32 n = SeasonMessageExtraList_GetCount((int *)(p + 0x2BC)) - 1;
        TalkPanel_SetPageCount(self, n / 15 + 1);
    }
}
const f32 lbl_1_rodata_3D908[2] = { 0.0f, 1.0f };
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" int SeasonMessageExtraList_GetCount(int *arg0);
extern "C" void FilledRosterPanel_ShowPage(Unk5E61F4 *arg0) {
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
#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern s32 *FileData_GetAddress(s32, s32);
void fn_1_5E6810(s32 *arg0, s32 arg1) {
    FileData_GetAddress(arg0[0], FileData_GetAddress(arg0[0], arg0[3])[arg1]);
}

/* Gives a text of a bank of dialogues. */
void Script_GetBankText(s32 *arg0, s32 arg1) {
    FileData_GetAddress(arg0[0], FileData_GetAddress(arg0[0], arg0[2])[arg1]);
}

extern void UpdateTask_Create(void *);
struct Rod12_5E77 { u32 a, b, c; };
extern u32 lbl_1_data_152A40[];
extern struct Rod12_5E77 lbl_1_data_152A30;
extern const s32 lbl_1_rodata_3D910[];
extern void *lbl_1_data_152940[];
extern void *lbl_1_data_152978[];
void *Script_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_152940);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = (*(const f32 *)lbl_1_rodata_3D910);
    M2C_FIELD(arg0, f32 *, 0x5C) = (*(const f32 *)lbl_1_rodata_3D910);
    M2C_FIELD(arg0, u8 *, 0x60) = 0;
    M2C_FIELD(arg0, u8 *, 0x61) = 0;
    M2C_FIELD(arg0, u8 *, 0x62) = 0;
    M2C_FIELD(arg0, u8 *, 0x63) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    return arg0;
}

extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
extern unsigned int lbl_1_data_152B50[4];
void *SeasonMessageList_Destroy(void *, int);
extern void *SeasonMessageList_GetFront(void *);
extern void SeasonMessageList_PopFront(void *);
void SeasonMessageList_Clear(void *);
s32 Script_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_5E6984(void) {}

#pragma cplusplus on
extern "C" void Script_Update(Obj5E6988 *arg0) {
    (arg0->*((Obj5E6988Fn *)lbl_1_data_1528F8)[arg0->state])();
    arg0->f58 += *(f32 *)(Engine_GetGraphics() + 0x2054);
}
#pragma cplusplus reset

void fn_1_5E69E0(void) {}

#pragma cplusplus on
extern "C" int Script_Open(Obj5E69E4 *arg0, int arg1, int arg2) {
    if (arg0->f44 != 0) {
        return 0;
    }
    arg0->f50 = arg1;
    arg0->f54 = arg2;
    arg0->f4C = 0;
    if (arg0->vf34()) {
        TextWindow_SetSkipAllowed(arg0->f3C, 1);
    } else {
        TextWindow_SetSkipAllowed(arg0->f3C, 0);
    }
    arg0->f44 = 1;
    return 1;
}
#pragma cplusplus reset

void fn_1_5E6A70(void) {}

void fn_1_5E6A74(void) {}

void Script_StepCall(u8 *arg0) { *(s32 *)(arg0 + 0x44) = 0; }

void Script_Resume(u8 *arg0) { *(s32 *)(arg0 + 0x44) = 4; }

#pragma cplusplus on
/* Gets a dialogue ready to be played from its beginning. */
extern "C" void Script_Start(V5E6A90 *arg0) {
    s32 idx = arg0->unk50;
    R5E6A90 *r = arg0->vf20();
    s32 *t = FileData_GetAddress(r->a, r->b);
    arg0->unk40 = FileData_GetAddress(r->a, t[idx]);
    arg0->unk60 = 0;
    arg0->unk44 = 4;
}

#pragma cplusplus on
extern "C" void Script_StepRun(V5E6B14 *self) {
    if (self->unk60) {
        self->vf2C();
        return;
    }
    for (;;) {
        u32 v = self->unk40[self->unk4C];
        self->unk48 = v;
        self->vf28();
        if (self->unk61 || self->unk60) {
            break;
        }
        if (self->unk40[self->unk4C] == 0x1D) {
            self->unk44 = 5;
            break;
        }
        if (self->unk62) {
            self->unk44 = 2;
            self->vf30();
            self->unk62 = 0;
            break;
        }
        if (self->unk63) {
            self->unk44 = 3;
            self->vf30();
            self->unk63 = 0;
            break;
        }
        if (v <= 0x13) {
            self->vf30();
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
s32 Script_ReadCommand(W5E6C74 *arg0) {
    s32 v = arg0->unk40[arg0->unk4C];
    arg0->unk48 = v;
    return v;
}

s32 Script_GetCommand(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48);
}

extern int QueuedMessage_GetId(int *);
s32 Script_GetArg(W5E6C74 *arg0, s32 arg1) {
    return arg0->unk40[arg0->unk4C + arg1];
}

void Script_SetWaiting(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x60) = arg1;
}

void Script_StartTimer(u8 *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, f32 *, 0x58) = (*(const f32 *)lbl_1_rodata_3D910);
}

s32 Script_IsTimerOver(u8 *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x58) >= M2C_FIELD(arg0, f32 *, 0x5C);
}

void Script_SetWindow(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

s32 Script_GetWindow(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

void fn_1_5E6CD4(void) {
}

void fn_1_5E6CD8(void) {
}

void fn_1_5E6CDC(void) {
}

/* Makes a dialogue go on from another place, such as the answer chosen. */
void Script_Jump(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x4C) = arg1;
    *(s32 *)(arg0 + 0x48) = (*(s32 **)(arg0 + 0x40))[arg1];
}

void Script_Advance(s32 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) += arg1;
}

int Script_GetPosition(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

void fn_1_5E6D10(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x61) = arg1;
}

s32 Script_GetOutcome(u8 *arg0) {
    s32 v = M2C_FIELD(arg0, s32 *, 0x44);
    if (v == 5) {
        return 3;
    }
    if (v == 2) {
        return 2;
    }
    if (v == 3) {
        return 4;
    }
    return 1;
}

s32 Script_GetCalledMessage(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

void Script_SetCalling(u8 *arg0, u8 arg1) {
    arg0[0x62] = arg1;
}

void Script_SetLeaving(u8 *arg0, u8 arg1) {
    arg0[0x63] = arg1;
}

void *DayTasks_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_152978);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    return arg0;
}

s32 DayTasks_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_5E6E0C(void) {
}

void fn_1_5E6E10(void) {
}

void fn_1_5E6E14(void) {
}

extern u8 *Season_GetToday(void);
extern void *Season_GetCalendar(void);
extern void *Season_GetTomorrow(void);
extern s32 Season_IsEventDay(void *, s32, void *);
extern void Roster_MarkBeforeSeptember(void);
#pragma cplusplus on
struct V5E6E18 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
/* Does what belongs to the night before a new day; on August 31 it notes who was on each major league team. */
extern "C" void Season_RunNightEvents(V5E6E18 *arg0) {
    void *p = Season_GetTomorrow();
    if (Season_IsEventDay(Season_GetCalendar(), 0x3A, p) != 0) {
        Roster_MarkBeforeSeptember();
    }
    arg0->vf24();
}

#pragma cplusplus on
/* Does what belongs to the start of a day: contracts, retirements, All-Star votes and the end of the September
   rosters. */
extern "C" void Season_RunDayEvents(SeasonDay *day) {
    s32 i;
    if (Season_IsStartOfMonth(Season_GetCalendar(), 4, Season_GetToday()) != 0 || Season_IsPeriodEnd(Season_GetCalendar(), 13, Season_GetToday()) != 0) {
        LevelTask_Start(day->task3C = Season_CreateLevelTask(day));
    }
    if (Season_IsEventDay(Season_GetCalendar(), 24, Season_GetToday()) != 0 && Season_GetYearIndex() < lbl_1_bss_2096C[0] - 1) {
        ContractRenewalTask_Start(day->task38 = Contract_CreateRenewalTask(day));
    }
    if (Season_IsStartOfMonth(Season_GetCalendar(), 11, Season_GetToday()) != 0) {
        Leaders_NewRanker();
        Leaders_GiveTitles(Leaders_GetRanker(), 0);
        Leaders_FreeRanker();
        Decline_Open();
        Decline_RunYear(Decline_Get());
        Decline_Close();
        (day->task40 = (SeasonDayTask *)Retirement_CreateTask(day))->Start();
    }
    for (i = 0; i < 11; i++) {
        if (Season_IsOffsetDay(Season_GetCalendar(), lbl_1_rodata_3D918[i], Season_GetToday()) != 0) {
            u8 news[0x2110];
            AllStarPicker_Create(news);
            AllStar_CountVotes(news, lbl_1_rodata_3D918[i]);
            AllStarPicker_Destroy(news, -1);
        }
    }
    for (i = 0; i < 5; i++) {
        if (Season_IsOffsetDay(Season_GetCalendar(), lbl_1_rodata_3D944[i], Season_GetToday()) != 0) {
            u8 news[0x2110];
            AllStarPicker_Create(news);
            AllStar_CountFinalVotes(news, lbl_1_rodata_3D944[i]);
            AllStarPicker_Destroy(news, -1);
        }
    }
    if (Season_IsOffsetDay(Season_GetCalendar(), 12, Season_GetToday()) != 0) {
        u8 news[0x2110];
        AllStarPicker_Init(news);
        AllStar_PickTeams(news);
        AllStarPicker_Release(news, -1);
    }
    if (Season_IsEventDay(Season_GetCalendar(), 55, Season_GetToday()) != 0) {
        Roster_UndoSeptember();
    }
    day->Next();
}
#pragma cplusplus reset

extern "C" s32 DayTasks_IsBusy(const u8 *arg0) {
    void *p = *(void **)(arg0 + 0x40);
    if (p != 0 && fn_1_621B04(p) != 0) {
        return 1;
    }
    if (*(void **)(arg0 + 0x3C) != 0 && LevelTask_IsBusy(*(void **)(arg0 + 0x3C)) != 0) {
        return 1;
    }
    if (*(void **)(arg0 + 0x38) != 0 && ContractRenewalTask_IsRunning(*(void **)(arg0 + 0x38)) != 0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus reset
extern void Season_GetPreviousDay(void *, void *);
void Season_GetYesterday(void) {
    Season_GetPreviousDay(Season_GetCalendar(), Season_GetToday());
}

extern void *Season_GetNextDay(void *, void *);
void *Season_GetTomorrow(void) {
    return Season_GetNextDay(Season_GetCalendar(), Season_GetToday());
}

extern void fn_1_457928(void);
extern void fn_1_458588(void);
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
const s32 lbl_1_rodata_3D910[2] = { 0, 0 };
const s32 lbl_1_rodata_3D918[11] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12 };
const s32 lbl_1_rodata_3D944[5] = { 13, 14, 15, 16, 17 };
void *lbl_1_data_152898[24] = {
    0, 0, (void *)FilledRosterPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)FilledRosterPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)FilledRosterPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)FilledRosterPanel_ShowPage, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
void *lbl_1_data_1528F8[18] = {
    0, (void *)0xffffffff, (void *)fn_1_5E6A74, 0, (void *)0xffffffff, (void *)Script_Start, 0, (void *)0xffffffff,
    (void *)Script_StepCall, 0, (void *)0xffffffff, (void *)fn_1_5E6A74, 0, (void *)0xffffffff, (void *)Script_StepRun, 0,
    (void *)0xffffffff, (void *)fn_1_5E6A70
};
void *lbl_1_data_152940[14] = {
    0, 0, (void *)Script_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)Script_Update, (void *)fn_1_5E69E0,
    0, 0, (void *)fn_1_5E6984, (void *)fn_1_5E6CD4, (void *)fn_1_5E6CD8, (void *)fn_1_5E6CDC, (void *)fn_1_458588
};
void *lbl_1_data_152978[12] = {
    0, 0, (void *)DayTasks_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5E6E10, (void *)fn_1_5E6E14,
    (void *)Season_RunDayEvents, (void *)Season_RunNightEvents, (void *)DayTasks_IsBusy, (void *)fn_1_5E6E0C, 0
};
