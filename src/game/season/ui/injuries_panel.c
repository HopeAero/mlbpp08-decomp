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
extern void *lbl_1_data_152BA8[];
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
extern unsigned int lbl_1_data_152B50[4];
void *SeasonMessageList_Destroy(void *, int);
extern void *SeasonMessageList_GetFront(void *);
extern void SeasonMessageList_PopFront(void *);
void SeasonMessageList_Clear(void *);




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


#pragma cplusplus reset
extern void Season_GetPreviousDay(void *, void *);

extern void *Season_GetNextDay(void *, void *);

extern void WindowHolder_Init();
extern void PictureHolder_Destroy();
extern void PictureHolder_InitNull();
extern u32 lbl_1_data_1529A8[];
void *DraftPicksPanel_Create(void *arg0, int arg1, int arg2);





#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" int SeasonMessageExtraList_GetCount(int *arg0);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern unsigned char lbl_1_data_152AE8[24];
void *SpeechFileListNode_Create(void *);
void SpeechFileListNodeBase_Init(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void *SpeechFileListNodeBase_Destroy(void *, int);
extern void SpeechFileListNode_Free(void *);

#pragma dont_inline on

#pragma dont_inline reset

void SpeechFileList_Clear(void *);
void SpeechFileList_PopBack(void *);
void SpeechFileList_End(void *, void *);
void SpeechFileList_Begin(void *, void *);


extern void *SpeechFiles_Create(void *);
extern void Task_Start(void *, void *, s32);
void SpeechFileListIter_Set(int *, int);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

void SpeechFileList_PushBack(void *, void *);
void *SpeechFileListNode_Init(void *, void *);


extern s32 lbl_1_bss_206E0[];

extern void *IdList_DestroyMember(void *, int);
extern u16 gSeasonFirstPlayerId;
extern char lbl_1_data_152B90[];
void *fn_1_5E870C(void *arg0);
void *SeasonMessageExtraList_Create(void *arg0);
void SeasonMessageExtraList_ClearAll(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset
extern unsigned char lbl_1_data_152B9C[];
extern char lbl_1_data_152B18[];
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

extern unsigned char lbl_1_data_152B60[24];
void *SeasonMessageListNode_Create(void *);
void SeasonMessageListNodeBase_Init(void *);

extern unsigned char lbl_1_data_152B78[];

extern void *SeasonMessageListNodeBase_Destroy(void *, int);
extern void SeasonMessageListNode_Free(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern char lbl_1_data_152B18[];
void MessageQueue_Clear(void *);
void SeasonMessage_DestroyDetails(void *, int);
extern unsigned int lbl_1_data_152B50[4];
void *SeasonMessageList_GetCount(void *);
void *SeasonMessageList_Destroy(void *, int);
void SeasonMessageList_Clear(void *);
void SeasonMessageList_PopBack(void *);
void SeasonMessageList_End(void *, void *);
void SeasonMessageList_Begin(void *, void *);
void SeasonMessageListIter_Set(int *, int);


#pragma dont_inline on

#pragma dont_inline reset

extern char lbl_1_data_152B18[];
void MessageQueue_Clear(void *);
void SeasonMessage_DestroyDetails(void *, int);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

typedef struct Unk5E8Entry { u32 unk0, unk4, unk8; } Unk5E8Entry;

#pragma cplusplus on
extern "C" void SeasonMessageList_PushBack(void *, const Unk5E8Entry *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
void *SeasonMessageListNode_Init(void *, Unk5E8Entry);
int SeasonMessageList_IsEmpty(void *);
void *SeasonMessageListIter_Get(void *);
void *SeasonMessageListIter_Next(void *);
void SeasonMessageList_PushFront(void *, const Unk5E8Entry *);

#pragma dont_inline on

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


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma auto_inline off
#pragma inline_depth(0)

#pragma inline_depth(smart)


void *SeasonMessageList_GetCount(void *);

extern u8 lbl_1_data_13A9EC[12];
void *SeasonMessageExtraList_Init(void *);
void *SeasonMessageExtraList_InitBlock(void *);

extern u8 lbl_1_data_13A9F8[16];
extern void AwardEntry_InitPlayerEntry(void *);
extern void *TalkLog_New(void *, void *, int, int);
extern void *gTalkLog[];
int QueuedMessage_GetKind(int *arg0);

void* TalkLog_Get(void);
extern void* gTalkLog[];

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
