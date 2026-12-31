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
extern "C" void *lbl_1_data_152AC0[];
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
extern Obj5E6988Fn lbl_1_data_1528F8[];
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
extern s32 lbl_1_data_152B00[];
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
extern void *lbl_1_data_152ADC[];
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
extern void *lbl_1_data_152A60[];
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

extern u32 lbl_1_data_152898[];

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" int SeasonMessageExtraList_GetCount(int *arg0);

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern s32 *FileData_GetAddress(s32, s32);

extern void UpdateTask_Create(void *);
struct Rod12_5E77 { u32 a, b, c; };
extern u32 lbl_1_data_152A40[];
extern struct Rod12_5E77 lbl_1_data_152A30;
extern const f32 lbl_1_rodata_3D910;
extern u32 lbl_1_data_152940[];
extern u32 lbl_1_data_152978[];

extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void *lbl_1_data_152B50[];
void *SeasonMessageList_Destroy(void *, int);
extern void *SeasonMessageList_GetFront(void *);
extern void SeasonMessageList_PopFront(void *);
void SeasonMessageList_Clear(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern int QueuedMessage_GetId(int *);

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
extern void Season_GetPreviousDay(void *, void *);

extern void *Season_GetNextDay(void *, void *);

extern void WindowHolder_Init();
extern void PictureHolder_Destroy();
extern void PictureHolder_InitNull();
extern u32 lbl_1_data_1529A8[];
void *DraftPicksPanel_Create(void *arg0, int arg1, int arg2);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void FreeAgentSigningsPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1FC);
    if (p != 0) {
        p = FreeAgentSigningsPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void *FreeAgentSigningsPanel_Create(void *arg0, int arg1, int arg2) {
    EventPanel_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_152A60);
    __construct_array((u8 *)arg0 + 0x19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 6);
    __construct_array((u8 *)arg0 + 0x1B4, WindowHolder_InitNull, WindowHolder_Destroy, 4, 6);
    __construct_array((u8 *)arg0 + 0x1CC, SeasonTeamCellHolder_InitNull, SeasonTeamCellHolder_Destroy, 4, 0xC);
    return arg0;
}

void *FreeAgentSigningsPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x1CC, SeasonTeamCellHolder_Destroy, 4, 0xC);
        __destroy_arr((u8 *)arg0 + 0x1B4, WindowHolder_Destroy, 4, 6);
        __destroy_arr((u8 *)arg0 + 0x19C, PlayerRowHolder_Destroy, 4, 6);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

struct Scenes5E7ADC { s32 a, b; };
__declspec(section ".rodata") static struct Scenes5E7ADC scenes_5E7ADC = { 0xD98, 0 };
void FreeAgentSigningsPanel_RequestFiles(void *arg0) {
    struct Unk8 { u32 a; u32 b; };
    struct Scenes5E7ADC s = scenes_5E7ADC;
    EventPanel_LoadFiles(arg0, &s);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
struct V5E7B14 { s32 a[4]; } __attribute__((aligned(16)));
struct F5E7B14 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct P5E7B14 { s32 a, b; } __attribute__((aligned(8)));
struct T5E7B14 { s32 x[3]; };
struct C5E7B14 { u8 x[3]; };
struct O5E7B14 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S5E7B14 { u8 pad[0x19C]; u32 b[6]; u32 a[6]; u32 m[12]; };
__declspec(section ".rodata") static P5E7B14 k8 = { 0x40000264, 0x400002D0 };
__declspec(section ".rodata") static P5E7B14 k10 = { 0x40000050, 0x40000054 };
__declspec(section ".rodata") static T5E7B14 k18 = { { 0x40000064, 0x40000068, 0x4000006C } };
__declspec(section ".rodata") static P5E7B14 k28 = { 0x40000058, 0x4000005C };
__declspec(section ".rodata") static C5E7B14 kc = { { 1, 0, 1 } };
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
extern "C" void SeasonTeamCellHolder_Set(void *, void *);
extern "C" void *SeasonTeamCellHolder_Access(void *);
extern "C" void *SeasonTeamCell_New(void *, s32, s32);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerRowHolder_Set(void *, void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void FreeAgentSigningsPanel_Build(S5E7B14 *self) {
    F5E7B14 d;
    F5E7B14 b;
    F5E7B14 a;
    P5E7B14 t8 = k8;
    P5E7B14 t10 = k10;
    T5E7B14 t18 = k18;
    V5E7B14 x;
    P5E7B14 t28 = k28;
    EventPanel_Build(self);
    C5E7B14 col = kc;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&d);
    V5E7B14 v;
    SeasonLayout_GetPicturePosition(&v, 0xd98, t10.a);
    Math_CopyVec4_F118(&a, &v);
    V5E7B14 w;
    SeasonLayout_GetPicturePosition(&w, 0xd98, t10.b);
    Math_CopyVec4_F118(&d, &w);
    s32 i;
    u32 *q;
    for (i = 0; i < 6; i++) {
        SeasonLayout_GetGridCellPosition(&x, 0xd98, &t18, i, 2);
        WindowHolder_Set(&self->a[i], Window_New(TalkPanel_GetContent(self)));
        Window_AddTextArray(WindowHolder_Access(&self->a[i]), 0xd98, &t8, 2, 0, 0);
        Pane_SetPos(WindowHolder_Access(&self->a[i]), &x);
        ((O5E7B14 *)WindowHolder_Access(&self->a[i]))->v10(0);
        PlayerRowHolder_Set(&self->b[i], PlayerNameCard_New(WindowHolder_Get(&self->a[i])));
        Pane_SetRoot(PlayerRowHolder_Get(&self->b[i]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->b[i]), &col, &a);
        s32 first = i * 2;
        q = &self->m[first];
        SeasonTeamCellHolder_Set(q, SeasonTeamCell_New(WindowHolder_Get(&self->a[i]), 0, 0));
        Pane_SetRoot(SeasonTeamCellHolder_Access(q), 0);
        V5E7B14 y;
        SeasonLayout_GetPicturePosition(&y, 0xd98, t28.a);
        Pane_SetPos(SeasonTeamCellHolder_Access(q), &y);
        q = &self->m[i * 2 + 1];
        SeasonTeamCellHolder_Set(q, SeasonTeamCell_New(WindowHolder_Get(&self->a[i]), 0, 0));
        Pane_SetRoot(SeasonTeamCellHolder_Access(q), 0);
        V5E7B14 z;
        SeasonLayout_GetPicturePosition(&z, 0xd98, t28.b);
        Pane_SetPos(SeasonTeamCellHolder_Access(q), &z);
    }
    SeasonMessage_GetQueue();
    u8 *p = (u8 *)MessageQueue_GetDetails();
    if (p != 0) {
        s32 n = SeasonMessageExtraList_GetCount((int *)(p + 0x2BC)) - 1;
        TalkPanel_SetPageCount(self, n / 6 + 1);
    }
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" int SeasonMessageExtraList_GetCount(int *arg0);
extern "C" void FreeAgentSigningsPanel_ShowPage(Unk5E7DF8 *arg0) {
    void *p;
    void *q;
    int idx;
    int i;
    SeasonMessage_GetQueue();
    p = MessageQueue_GetDetails();
    if (p == 0) return;
    q = (char *)p + 0x2BC;
    idx = TalkPanel_GetPage(arg0) * 6;
    for (i = 0; (u32)idx < (u32)SeasonMessageExtraList_GetCount((int *)q) && i < 6; idx++, i++) {
        void *t;
        ((Unk38EC88Cls *)WindowHolder_Access(&arg0->a[i]))->vf10(1);
        t = SeasonMessageExtraList_GetAt(q, idx);
        PlayerNameCard_ShowPlayer(PlayerRowHolder_Get(&arg0->b[i]), *(u16 *)((char *)t + 0x1E));
        t = SeasonMessageExtraList_GetAt(q, idx);
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(&arg0->c[i].x), *(s32 *)((char *)t + 0x18), 2, 0);
        t = SeasonMessageExtraList_GetAt(q, idx);
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(&((u32 *)arg0->c)[i * 2 + 1]), ((Unk5E7DF8Lookup *)Season_GetMode())->vf24(*(u16 *)((char *)t + 0x1E)), 2, 0);
    }
    for (; i < 6; i++) {
        ((Unk38EC88Cls *)WindowHolder_Access(&arg0->a[i]))->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
void *SpeechFiles_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_152AC0);
    SpeechFileList_Create((u8 *)arg0 + 0x38);
    return arg0;
}
#pragma dont_inline reset

void *SpeechFileList_Create(void *arg0) {
    *(void **)arg0 = ((u32 *)lbl_1_data_152ADC);
    SpeechFileListNode_Create((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_152AE8[];
void *SpeechFileListNode_Create(void *);
void SpeechFileListNodeBase_Init(void *);
void *SpeechFileListNode_Create(void *arg0) {
    SpeechFileListNodeBase_Init(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_152AE8);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma dont_inline on
void SpeechFileListNodeBase_Init(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_152B00);
}
#pragma dont_inline reset

extern void *SpeechFileListNodeBase_Destroy(void *, int);
extern void SpeechFileListNode_Free(void *);
s32 SpeechFileListNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SpeechFileListNodeBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) SpeechFileListNode_Free((void *)arg0);
    }
    return arg0;
}

void SpeechFileListNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

#pragma dont_inline on
void *SpeechFileList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u32 *)lbl_1_data_152ADC);
        SpeechFileList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        SpeechFileListNode_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void SpeechFileList_Clear(void *);
void SpeechFileList_PopBack(void *);
void SpeechFileList_End(void *, void *);
void SpeechFileList_Begin(void *, void *);
void SpeechFileList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SpeechFileList_End)(&end, arg0), (SpeechFileList_Begin)(&begin, arg0), SpeechFileListIter_NotEqual(&begin, &end))
        SpeechFileList_PopBack(arg0);
}

#pragma cplusplus on
extern "C" void SpeechFileList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (Del5ED0F4 *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

extern void *SpeechFiles_Create(void *);
extern void Task_Start(void *, void *, s32);
void SpeechFileListIter_Set(int *, int);
#pragma dont_inline on
void SpeechFileList_Begin(void *arg0, void *arg1) { SpeechFileListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
#pragma dont_inline reset

void SpeechFileListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void SpeechFileList_End(void *arg0, void *arg1) { SpeechFileListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
int SpeechFileListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }
#pragma dont_inline reset

void *SpeechFiles_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SpeechFileList_Destroy((u8 *)arg0 + 0x38, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SpeechFiles_New(void *arg0) {
    void *p = (void *)Memory_NewInHeap(0x50, 1);
    if (p != 0) {
        p = SpeechFiles_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void fn_1_5E8310(void) {
}

void fn_1_5E8314(void) {
}

void* Scene_GetManager(void);
void SpeechFileList_PushBack(void *, void *);
void *SpeechFileListIter_Get(void *);
void *SpeechFileListIter_Next(void *);
s32 Scene_IsFileLoaded(void *, u32);
void Scene_AddFile(void *, u32);
extern void Scene_AreFilesLoaded(void*);
extern void fn_1_DA87C(void *, s32);
extern s32 *SpeechFileList_GetFront(void *);
s32 SpeechFileList_GetCount(void *arg0);
void SpeechFileList_PopFront(void *arg0);
void SpeechFiles_AreLoaded(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

void SpeechFiles_Request(s32 arg0, u32 *arg1) {
    s32 it;
    s32 end;
    u32 v;
    s32 found;
    for (; (v = *arg1) != 0; arg1++) {
        if (Scene_IsFileLoaded(Scene_GetManager(), v) == 0) {
            SpeechFileList_PushBack((void *)(arg0 + 0x38), arg1);
        } else {
            found = 1;
            SpeechFileList_Begin(&it, (void *)(arg0 + 0x38));
            while (SpeechFileList_End(&end, (void *)(arg0 + 0x38)), SpeechFileListIter_NotEqual(&it, &end)) {
                if (*arg1 == *(u32 *)SpeechFileListIter_Get(&it)) {
                    found = 0;
                    break;
                }
                SpeechFileListIter_Next(&it);
            }
            if (found != 0) {
                SpeechFileList_PushBack((void *)(arg0 + 0x38), arg1);
            }
        }
        Scene_AddFile(Scene_GetManager(), *arg1);
    }
}

void SpeechFileList_PushBack(void *, void *);
void *SpeechFileListNode_Init(void *, void *);
void SpeechFileList_PushBack(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SpeechFileListNode_Init(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

void *SpeechFileListNode_Init(void *arg0, void *arg1) {
    SpeechFileListNodeBase_Init(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_152AE8);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void *SpeechFileListIter_Get(void *arg0) {
    return (*(struct Obj5E84F8 **)arg0)->vf14();
}

#pragma cplusplus on
extern "C" void *SpeechFileListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj5E850C **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

void SpeechFiles_FreeOldest(u8 *arg0) {
    s32 v;
    if ((u32)SpeechFileList_GetCount(arg0 + 0x38) > 1) {
        v = *SpeechFileList_GetFront(arg0 + 0x38);
        fn_1_DA87C(Scene_GetManager(), v);
        SpeechFileList_PopFront(arg0 + 0x38);
    }
}

s32 SpeechFileList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

extern s32 lbl_1_bss_206E0[];
#pragma cplusplus on
extern "C" s32 *SpeechFileList_GetFront(void *arg0) {
    V5E8ED4 *node = *(V5E8ED4 **)((char *)arg0 + 0xC);
    if (node != (V5E8ED4 *)((char *)arg0 + 4)) {
        return (s32 *)node->vf14();
    }
    return lbl_1_bss_206E0;
}
#pragma cplusplus reset

void *SpeechFileListNode_GetData(void *arg0) {
    return (char *)arg0 + 0xC;
}

void SpeechFileList_PopFront(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((struct Obj5E85Del *)node)->vf08(1);
        }
    }
    list[5]--;
}

int SpeechFileListNode_GetPrev(int* arg0) { return arg0[1]; }

s32 SpeechFileListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *SpeechFileListNodeBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *IdList_DestroyMember(void *, int);
extern u16 gSeasonFirstPlayerId;
extern void *lbl_1_data_152B90[];
void *fn_1_5E870C(void *arg0);
void *SeasonMessageExtraList_Create(void *arg0);
void SeasonMessageExtraList_ClearAll(void);
void *fn_1_5E86C4(void *arg0) {
    IdList_Create(arg0);
    *(s32 *)((char *)arg0 + 0xa0) = 0x2c;
    *(s32 *)((char *)arg0 + 0xa4) = 0;
    fn_1_86644(arg0);
    return arg0;
}

#pragma dont_inline on
void *fn_1_5E870C(void *arg0) {
    memset(arg0, 0, 2);
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma optimize_for_size on
typedef struct { void *vt; u16 h4, h6, h8, hA, hC, hE; s32 a, b; } S5E8744;
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on
#pragma opt_common_subs off
static inline u8 *Vt5E8744(u8 *s) { ((S5E8744 *)s)->vt = ((char *)lbl_1_data_152B90); return s; }
void *SeasonMessage_CreateDetails(void *arg0) {
//PERM
    u8 *m;
    u8 *q;
    u8 *r;
    s32 i;
//END
    __construct_array(Vt5E8744(arg0) + 0x168, fn_1_5E86C4, IdList_DestroyMember, 0xA8, 2);
    fn_1_5E870C((u8 *)arg0 + 0x2B8);
    SeasonMessageExtraList_Create((u8 *)arg0 + 0x2BC);
    ((S5E8744 *)arg0)->h4 = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->h6 = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->h8 = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->hA = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->hC = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->hE = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->a = 0;
    ((S5E8744 *)arg0)->b = 0;
    for (i = 0, q = arg0, r = arg0, m = (u8 *)arg0 + 0x28; i < 4; i++, r += 4, m += 0x50, q += 0x50) {
        memset(m, 0, 0x50);
        *(u16 *)(q + 0x28) = 0xFFFF;
        *(s32 *)(r + 0x18) = 0;
    }
    ((void (*)(void *))SeasonMessageExtraList_ClearAll)((u8 *)arg0 + 0x2BC);
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma inline_depth(0)
#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma dont_inline reset
extern void *lbl_1_data_152B9C[];
extern void *lbl_1_data_152B18[];
void *SeasonMessageList_Create(void *);
void *SeasonMessageListNode_Create(void *);
struct Obj5E887C {
    void *vt;
    char a[0x20];
    char b[0x20];
    char c[4];
};
void SeasonMessageExtraList_Clear(void);
void SeasonMessageExtraList_ClearAll(void);
void MessageQueue_Clear(void *);
void *SeasonMessageExtraList_Init(void *);

void *SeasonMessageExtraList_Create(void *arg0) {
    *(void **)((char *)arg0 + 0x81C) = ((unsigned char *)lbl_1_data_152B9C);
    SeasonMessageExtraList_Init(arg0);
    return arg0;
}

void SeasonMessageExtraList_ClearAll(void) {
    SeasonMessageExtraList_Clear();
}

void *MessageQueue_Create(void *arg0) {
    s32 self = (s32)arg0;
    *(void **)arg0 = ((char *)lbl_1_data_152B18);
    SeasonMessageList_Create((void *)(self + 4));
    SeasonMessageList_Create((void *)(self + 0x24));
    SeasonMessage_CreateDetails((void *)(self + 0x44));
    MessageQueue_Clear(arg0);
    SeasonMessageList_Clear((void *)(self + 4));
    SeasonMessageList_Clear((void *)(self + 0x24));
    return arg0;
}

void *SeasonMessageList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_152B50);
    SeasonMessageListNode_Create((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x1c) = 0;
    return arg0;
}

extern void *lbl_1_data_152B60[];
void *SeasonMessageListNode_Create(void *);
void SeasonMessageListNodeBase_Init(void *);
void *SeasonMessageListNode_Create(void *arg0) {
    SeasonMessageListNodeBase_Init(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_152B60);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_152B78[];
void SeasonMessageListNodeBase_Init(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_152B78);
}

extern void *SeasonMessageListNodeBase_Destroy(void *, int);
extern void SeasonMessageListNode_Free(void *);
#pragma dont_inline on
s32 SeasonMessageListNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonMessageListNodeBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) SeasonMessageListNode_Free((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void SeasonMessageListNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

void *SeasonMessageList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_152B50);
        SeasonMessageList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        SeasonMessageListNode_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_152B18[];
void MessageQueue_Clear(void *);
void SeasonMessage_DestroyDetails(void *, int);
extern void *lbl_1_data_152B50[];
void *SeasonMessageList_GetCount(void *);
void *SeasonMessageList_Destroy(void *, int);
void SeasonMessageList_Clear(void *);
void SeasonMessageList_PopBack(void *);
void SeasonMessageList_End(void *, void *);
void SeasonMessageList_Begin(void *, void *);
void SeasonMessageListIter_Set(int *, int);
void SeasonMessageList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SeasonMessageList_End)(&end, arg0), (SeasonMessageList_Begin)(&begin, arg0), SeasonMessageListIter_NotEqual(&begin, &end))
        SeasonMessageList_PopBack(arg0);
}

#pragma cplusplus on
extern "C" void SeasonMessageList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (Del5ED0F4 *)node;
    }
    list[7]--;
}
#pragma cplusplus reset

void SeasonMessageListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void SeasonMessageList_Begin(void *arg0, void *arg1) { SeasonMessageListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
void SeasonMessageList_End(void *arg0, void *arg1) { SeasonMessageListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int SeasonMessageListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void *lbl_1_data_152B18[];
void MessageQueue_Clear(void *);
void SeasonMessage_DestroyDetails(void *, int);
#pragma dont_inline on
void *MessageQueue_Destroy(void *arg0, int arg1) {
    s32 self = (s32)arg0;
    if (arg0 != 0) {
        *(void **)arg0 = ((char *)lbl_1_data_152B18);
        MessageQueue_Clear(arg0);
        SeasonMessageList_Clear((void *)(self + 4));
        SeasonMessageList_Clear((void *)(self + 0x24));
        SeasonMessage_DestroyDetails((void *)(self + 0x44), -1);
        SeasonMessageList_Destroy((void *)(self + 0x24), -1);
        SeasonMessageList_Destroy((void *)(self + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline reset
int MessageQueue_HasMessages(void *arg0) {
    int result = 0;
    if (SeasonMessageList_IsEmpty((char *)arg0 + 4) == 0 || SeasonMessageList_IsEmpty((char *)arg0 + 0x24) == 0) {
        result = 1;
    }
    return result;
}

s32 MessageQueue_HasNext(void *arg0) {
    return SeasonMessageList_GetCount((char *)arg0 + 4) != 0;
}

#pragma dont_inline reset

typedef struct Unk5E8Entry { u32 unk0, unk4, unk8; } Unk5E8Entry;

#pragma cplusplus on
extern "C" void SeasonMessageList_PushBack(void *, const Unk5E8Entry *);
extern "C" s32 MessageQueue_Add(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 entry[3];
    s32 result;
    entry[0] = arg1;
    entry[1] = arg2;
    result = ((VCallObj *)arg0)->Get();
    entry[2] = result;
    if (arg3 == 0) {
        SeasonMessageList_PushBack((char *)arg0 + 4, (const Unk5E8Entry *)entry);
    } else if (arg3 == 1) {
        SeasonMessageList_PushBack((char *)arg0 + 0x24, (const Unk5E8Entry *)entry);
    }
    return result;
}
#pragma cplusplus reset
void SeasonMessageList_PushBack(void *arg0, const Unk5E8Entry *arg1) {
    void *SeasonMessageListNode_Init(void *, Unk5E8Entry);
    s32 *p = (s32 *)Memory_NewInHeap(0x18, 1);
    if (p != 0) {
        p = SeasonMessageListNode_Init(p, *arg1);
    }
    p[1] = *(s32 *)((u8 *)arg0 + 8);
    p[2] = (s32)((u8 *)arg0 + 4);
    *(s32 **)((u8 *)(*(s32 **)((u8 *)arg0 + 8)) + 8) = p;
    *(s32 **)((u8 *)arg0 + 8) = p;
    *(s32 *)((u8 *)arg0 + 0x1C) += 1;
}

#pragma dont_inline on
void *SeasonMessageListNode_Init(void *arg0, const Unk5E8Entry arg1) {
    SeasonMessageListNodeBase_Init((void **)arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_152B60);
    *(Unk5E8Entry *)((u8 *)arg0 + 0xC) = arg1;
    *(void **)((u8 *)arg0 + 8) = arg0;
    *(void **)((u8 *)arg0 + 4) = arg0;
    return arg0;
}
#pragma dont_inline reset
void *SeasonMessageListNode_Init(void *, Unk5E8Entry);
int SeasonMessageList_IsEmpty(void *);
void *SeasonMessageListIter_Get(void *);
void *SeasonMessageListIter_Next(void *);
void SeasonMessageList_PushFront(void *, const Unk5E8Entry *);
void *fn_1_5E8E10(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E18(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E20(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E28(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E30(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E38(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E40(void *arg0) {
    return (char *)arg0 + 0x44;
}

#pragma dont_inline on
void MessageQueue_PutNextFirst(void *arg0) {
    s32 self = (s32)arg0;
    int it;
    int end;
    if (SeasonMessageList_IsEmpty((void *)(self + 0x24)) == 0) {
        for (SeasonMessageList_Begin(&it, (void *)(self + 0x24)); SeasonMessageList_End(&end, (void *)(self + 0x24)), SeasonMessageListIter_NotEqual(&it, &end); SeasonMessageListIter_Next(&it)) {
            SeasonMessageList_PushFront((void *)(self + 4), SeasonMessageListIter_Get(&it));
        }
        SeasonMessageList_Clear((void *)(self + 0x24));
    }
}

void *SeasonMessageListIter_Get(void *arg0) {
    return (*(struct V5E8ED4 **)arg0)->vf14();
}

#pragma dont_inline reset

#pragma cplusplus on
struct Obj5E8Del {
    virtual void vf08(int);
};
struct Obj5E8Set {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(int);
};
#pragma cplusplus reset

void SeasonMessageList_PushFront(void *arg0, const Unk5E8Entry *arg1) {
    void *SeasonMessageListNode_Init(void *, Unk5E8Entry);
    void *node = (void *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = SeasonMessageListNode_Init(node, *arg1);
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0xc);
    *(void **)((char *)node + 4) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 0xc) + 4) = node;
    *(void **)((char *)arg0 + 0xc) = node;
    *(unsigned int *)((char *)arg0 + 0x1c) += 1;
}

#pragma cplusplus on
extern "C" void *SeasonMessageListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj5E850C **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

void MessageQueue_RemoveFirst(void *arg0) {
    typedef struct { s32 a; s32 b; struct Obj5E8Del *c; } Tri;
    s32 self = (s32)arg0;
    Tri tmp;
    if (SeasonMessageList_IsEmpty((void *)(self + 4)) == 0) {
        tmp = *(Tri *)SeasonMessageList_GetFront((void *)(self + 4));
        if (tmp.c != 0) {
            if (tmp.c != 0) {
                tmp.c->vf08(1);
            }
        }
        ((struct Obj5E8Set *)arg0)->vf30(QueuedMessage_GetId((int *)&tmp));
        tmp.c = 0;
        SeasonMessageList_PopFront((void *)(self + 4));
        MessageQueue_PutNextFirst(arg0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
int QueuedMessage_GetId(int* arg0) { return *arg0; }
#pragma dont_inline reset

void SeasonMessageList_PopFront(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((struct Obj5E85Del *)node)->vf08(1);
        }
    }
    list[7]--;
}

void *MessageQueue_GetDetails(u8 *arg0) {
    void *r;
    void *v;
    if (SeasonMessageList_IsEmpty(arg0 + 4) != 0) {
        return 0;
    }
    r = *(void **)((u8 *)SeasonMessageList_GetFront(arg0 + 4) + 8);
    if (r == 0) {
        v = ((struct V5E90F8 *)arg0)->vf34();
        *(void **)((u8 *)SeasonMessageList_GetFront(arg0 + 4) + 8) = v;
        r = *(void **)((u8 *)SeasonMessageList_GetFront(arg0 + 4) + 8);
    }
    return r;
}

extern void *Memory_NewArray(u32);
extern void Memory_DeleteArray(void *);
extern void *SortTable_New(void);
extern void SortTable_Init(void *, u32, s32);
extern void SortTable_SetEntry(void *, u32, s32, void *);
extern void SortTable_Sort(void *, s32);
extern void *SortTable_GetEntryValue(void *, u32);
extern void SortTable_Delete(void *);
void QueuedMessage_Copy(s32 *arg0, const s32 *arg1);
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
extern "C" void MessageQueue_SortById(void *arg0) {
    s32 self = (s32)arg0;
    const int &n = ((int (*)(void *))SeasonMessageList_GetCount)((void *)(self + 4));
    Unk5E8Entry *buf = (Unk5E8Entry *)Memory_NewArray(n * 12);
    void *obj = SortTable_New();
    Unk5E8Entry *p;
    u32 i;
    u32 j;
    void *it;
    void *end;
    SortTable_Init(obj, n, 1);
    SeasonMessageList_Begin(&it, (void *)(self + 4));
    p = buf;
    while (SeasonMessageList_End(&end, (void *)(self + 4)), SeasonMessageListIter_NotEqual(&it, &end)) {
        QueuedMessage_Copy((s32 *)p, (const s32 *)SeasonMessageListIter_Get(&it));
        p++;
        SeasonMessageListIter_Next(&it);
    }
    SeasonMessageList_Clear((void *)(self + 4));
    for (i = 0; i < n; i++) {
        SortTable_SetEntry(obj, i, QueuedMessage_GetId((int *)&buf[i]), &buf[i]);
    }
    SortTable_Sort(obj, 1);
    for (j = 0; j < n; j++) {
        SeasonMessageList_PushBack((void *)(self + 4), (const Unk5E8Entry *)SortTable_GetEntryValue(obj, j));
    }
    SortTable_Delete(obj);
    if (buf != 0) {
        Memory_DeleteArray(buf);
    }
}

#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void QueuedMessage_Copy(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
}

#pragma auto_inline off
#pragma inline_depth(0)
void MessageQueue_Clear(void *arg0) {
    MessageQueue_PutNextFirst(arg0);
    while (MessageQueue_HasNext(arg0) != 0) {
        MessageQueue_RemoveFirst(arg0);
    }
    SeasonMessageList_Clear((u8 *)arg0 + 4);
}
#pragma inline_depth(smart)

#pragma cplusplus on
extern "C" int MessageQueue_GetFirstId(V5E936C *arg0) {
    int *r = arg0->vf2C();
    if (r != 0) {
        return QueuedMessage_GetId(r);
    }
    return 0xFFFF;
}
extern "C" int MessageQueue_GetFirstKind(V5E936C *arg0) {
    int *r = arg0->vf2C();
    if (r != 0) {
        return QueuedMessage_GetKind(r);
    }
    return 7;
}
#pragma cplusplus reset
int QueuedMessage_GetKind(int* arg0) { return arg0[1]; }

void *SeasonMessageList_GetCount(void *);
void *MessageQueue_GetCount(void *arg0) { extern void *SeasonMessageList_GetCount(void *); return SeasonMessageList_GetCount((char *)arg0 + 4); }

extern u8 lbl_1_data_13A9EC[12];
void *SeasonMessageExtraList_Init(void *);
void *SeasonMessageExtraList_InitBlock(void *);
void *SeasonMessageExtraList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)lbl_1_data_13A9EC;
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonMessageExtraList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SeasonMessageListNode_GetPrev(int* arg0) { return arg0[1]; }

s32 SeasonMessageListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *SeasonMessageListNodeBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonMessageExtraList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + 0x80C;
    char *p = (char *)arg0 + 0xC;
    *(void **)arg0 = lbl_1_data_13A9F8;
    do {
        AwardEntry_InitPlayerEntry(p);
        p += 0x20;
    } while (p < end);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern u8 lbl_1_data_13A9F8[16];
extern void AwardEntry_InitPlayerEntry(void *);
extern void *TalkLog_New(void *, void *, int, int);
extern void *gTalkLog[];
int QueuedMessage_GetKind(int *arg0);
void *TalkLog_GetOrCreate(void *arg0, void *arg1) {
    if (gTalkLog[0] != 0) {
        return gTalkLog[0];
    }
    gTalkLog[0] = TalkLog_New(arg0, arg1, 3, 1);
    return gTalkLog[0];
}

void* TalkLog_Get(void);
extern void* gTalkLog[];
void* TalkLog_Get(void) { return gTalkLog[0]; }

void TalkLog_Free(void) {
    extern void Task_Kill(void*);
    if (gTalkLog[0] != 0) {
        Task_Kill(gTalkLog[0]);
        gTalkLog[0] = 0;
    }
}

extern void SeasonMessageExtraList_Destroy(void);
extern void SeasonMessageNode_GetValue(void);
extern void fn_1_457928(void);
extern void fn_1_46055C(void);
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
void *lbl_1_data_152A60[24] = {
    0, 0, (void *)FreeAgentSigningsPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)FreeAgentSigningsPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)FreeAgentSigningsPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)FreeAgentSigningsPanel_ShowPage, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
void *lbl_1_data_152AC0[7] = {
    0, 0, (void *)SpeechFiles_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5E8310, (void *)fn_1_5E8314
};
void *lbl_1_data_152ADC[3] = { 0, 0, (void *)SpeechFileList_Destroy };
void *lbl_1_data_152AE8[6] = {
    0, 0, (void *)SpeechFileListNode_Destroy, (void *)SpeechFileListNode_GetPrev, (void *)SpeechFileListNode_GetNext, (void *)SpeechFileListNode_GetData
};
#pragma explicit_zero_data on
s32 lbl_1_data_152B00[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_152B18[14] = {
    0, 0, (void *)fn_1_5E8E10, (void *)fn_1_5E8E18, (void *)fn_1_5E8E20, (void *)fn_1_5E8E28, (void *)fn_1_5E8E30,
    (void *)fn_1_5E8E38, (void *)fn_1_5E8E40, (void *)MessageQueue_HasMessages, (void *)MessageQueue_Destroy, 0, (void *)fn_1_46055C, 0
};
void *lbl_1_data_152B50[4] = { 0, 0, (void *)SeasonMessageList_Destroy, 0 };
void *lbl_1_data_152B60[6] = {
    0, 0, (void *)SeasonMessageListNode_Destroy, (void *)SeasonMessageListNode_GetPrev, (void *)SeasonMessageListNode_GetNext, (void *)SeasonMessageNode_GetValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_152B78[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_152B90[3] = { 0, 0, (void *)SeasonMessage_DestroyDetails };
void *lbl_1_data_152B9C[3] = { 0, 0, (void *)SeasonMessageExtraList_Destroy };
s32 lbl_1_bss_206E0[2];
void * gTalkLog[2];
