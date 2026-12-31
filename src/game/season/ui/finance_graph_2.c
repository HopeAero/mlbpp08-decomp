/* Functions from 0x006912E8 to 0x006996F8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
#pragma cplusplus on
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct D6A40_Del { virtual ~D6A40_Del(); };
struct VObj69503C { virtual void vf8(int); };
struct Ent69503C { s32 unk0; VObj69503C *a; VObj69503C *b; VObj69503C *c; };
#pragma cplusplus reset
void *SeasonSceneQueue_GetOrCreateContext(void);
typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
typedef struct { u32 value; } Deque693C80_Elem;
typedef struct Deque693C80_Node {
    void *vtable;
    struct Deque693C80_Node *next;
    struct Deque693C80_Node *prev;
    Deque693C80_Elem data[64];
} Deque693C80_Node;
typedef struct {
    void *vtable;
    s32 count;
    s32 nodes;
    s32 idx;
    void *unk10;
    Deque693C80_Node *head;
    Deque693C80_Node *tail;
} Deque693C80;


extern void* lbl_1_bss_22AB8[];
extern u8 lbl_1_data_15F548[64];
extern u8 lbl_1_data_15F490[4];
extern u8 lbl_1_data_15F494[4];
extern u8 lbl_1_data_15F498[76];
extern void SceneList_Add(void *, void *);
extern void *SceneList_Clear(void *);
extern void *SeasonSceneQueue_Create(void *);
#pragma cplusplus on
struct Virt697324 {
    virtual void v8(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct Virt6912E8 {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf20(void *, int);
};
#pragma cplusplus reset
typedef struct VTbl697324 {
    void *v0;
    void *v4;
    void (*v8)(void *, int);
} VTbl697324;
typedef struct VObj697324 {
    VTbl697324 *vt;
} VObj697324;
extern void *OfficeStandingsWidgetList_GetEntry(void *arg0, void *arg1);
extern void Task_Kill(void *);
extern void *ArrangeExportTask_New(void);
extern void *Season_GetData(void);
extern int SeasonDataBase_IsLoaded(void);
static inline void *Slot_GetOrCreate(void **slot) {
    if (*slot == 0) {
        return ArrangeExportTask_New();
    }
    return *slot;
}
extern u8 lbl_1_bss_22A88[8];
extern const f32 lbl_1_rodata_41C98;
extern const f32 lbl_1_rodata_41CC0;
extern s32 ListCursor_MoveUp(void *);
extern void *Engine_GetSound(void);
extern s32 Season_IsOffSeason(void *);
extern s32 Season_IsDraftDay(void *);
extern s32 Draft_WasHeld();
extern s32 SeasonOptions_IsDraftOn();
extern void OfficeActions_FillActionSubmenu(void *);
extern void *WindowBoxHolder_Get(void *);
extern void Window_StartOpening(void);
extern void Window_StartClosing(void);
extern void *Season_GetCalendar();
extern s32 Season_GetMonth();
extern s32 Season_GetYearIndex();
extern void Finance_SetMonthlyItem(void *, s32, s32, s32);
extern void Finance_SetYearlyItem(void *, s32, s32, s32);
extern int Finance_GetMoney(void);
extern void *Finance_GetLedger(void);
extern void *CursorFrameHolder_Access(void *);
extern void CursorFrame_SetStill(void *, int);
extern void OfficeActions_SetStep(void *, int);
typedef struct { s32 x, y, z; } Tri32;
typedef struct { Tri32 e[2]; } TriTbl;
extern u8 lbl_1_rodata_41CA0[];
extern u8 lbl_1_bss_22A80[8];
extern void Sound_PlayEffect(void *, int);
extern void OfficeActions_RefreshActionCursor(void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
void WindowBox_GetShownSize(u8 *arg0, void *arg1);
void OfficeActions_CloseActionSubmenu(void *);
s32 *OfficeActionList_AppendAction();
s32 *OfficeActionList_GetStoredAction_6938B0(void *, s32);
extern u32 lbl_1_data_15F148[2];
extern u8 lbl_1_data_15F150[];
extern void Window_Clear(void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
void OfficeHeader_GetStatusPicturePosition(f32 *);
extern void Window_AddPictureAtXY(void *, u32, u32, s16, s16);
extern void Math_CopyVec4_F118(f32 *, f32 *);
extern u8 lbl_1_data_15F308[60];
void *OfficeCalendarActionMap_Init(void *arg0);
void *OfficeCalendarActionMap_RemoveAll(void *arg0);
s32 *OfficeActionList_GetNestedAction(void *, u32);
void Math_ClearVec4(f32 *);
void Layout_LoadPoint(void *, s32, s32);
extern s32 Season_CalcWeekday(void *, s32, s32, s32);
extern f32 Math_MinFloat(f32, f32);
extern f32 Math_Mix(f32 *, f32 *, f32 *);
extern const f32 lbl_1_rodata_41A30;
extern const f32 lbl_1_rodata_41A34;
extern const f32 lbl_1_rodata_41A38;
void OfficeHeader_UpdateFundsCount(u8 *arg0);
void OfficeHeader_SetFunds(u8 *arg0, s32 arg1, s32 arg2);
void Roster_CountByLevel(void *arg0, s32 *arg1, s32 *arg2);
extern u8 lbl_1_data_15F2B4[12];
void WindowBoxHolder_Init(int *, int);
extern void Memory_Delete(void *);
extern void Pane_Destroy(void *, int);
extern void *OfficeActionList_Destroy(void *, int);
extern u32 lbl_1_data_15F304;
extern s32 Pane_SetPos(void *);
void OfficeCalendarActionIcons_RefreshArtwork(u8 *arg0);
void OfficeCalendarActionMap_InsertCursor(void *arg0, void *arg1, void *arg2, void *arg3);
extern u8 lbl_1_data_15F3A4[12];
extern u8 lbl_1_data_15F3B0[12];
void *OfficeStandingsWidgetList_Init(void *);
void *OfficeStandingsWidgetList_Destroy(void *, int);
void *OfficeStandingsValueList_Init(void *);
void *OfficeStandingsValueList_Destroy(void *, int);
extern void *Memory_NewInHeap(s32, s32);
extern u8 lbl_1_data_15F3E0[16];
extern const f32 lbl_1_rodata_41CDC;
void OfficeDivisionStandings_GetFrameOrigin(void *);
void OfficeDivisionStandings_GetFrameMargin(void *);
int OfficeStandingsWidgetList_AddBlock(void *);
typedef struct Rec6965FC Rec6965FC;
void OfficeStandingsWidgetList_CopyRecord(Rec6965FC *, Rec6965FC *);
#pragma cplusplus on
struct Obj696570 {
    virtual ~Obj696570();
};
class VObj692554 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(int);
};
class VObj08 {
public:
    virtual void vf08(int);
};
class VObj694DF8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, int);
};
class VObj698418 {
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
};
struct VObj62B6C8 { virtual void vf08(s32, s32); };
#pragma cplusplus reset
extern void *SeasonMessage_GetQueue(void);
extern s32 Season_GetToday(void);
extern s32 Season_IsEventDay(void *, s32, s32);
extern s32 Finance_IsInDebt(void);
extern void *Memory_New(u32);
extern u8 lbl_1_data_15F4E4[];
extern u8 lbl_1_data_15F3F0[];
typedef struct Str41D10 { char a[0x18]; char b[0x10]; char c[8]; } Str41D10;
void SeasonSceneQueue_AddQueuedSceneLink(void *arg0, void *arg1);
extern void Scene_GetManager(void);
extern s32 Scene_GetCurrent(void);
extern void *SeasonSceneConfig_Lookup(void);
extern s32 SceneInfo_HasFlag(void *, s32, s32);
extern void SeasonFileList_AddFileIds(void *, void *);
extern void *FinanceDisplay_Create(void *, void *);
void OfficeCalendarActionMap_DestroySubtree(D8008_Tree *tree, D8008_Node *node);
void *OfficeDivisionStandings_Init(void *arg0, void *arg1, void *arg2);
s32 OfficeDivisionStandings_Build(u8 *, void *);
void *Pane_Create(void *);
void *OfficeStandingsValueList_InitStorage(void *);
void *OfficeGameWeather_Create(void *, void *, void *);
void OfficeGameWeather_Build(void *);
void *OfficeStandingsWidgetList_InitStorage(void *);
int Math_LimitRange(int lo, int hi, int v);
extern u8 lbl_1_data_15F368[60];
extern void *OfficeActions_Create(void *);
extern u8 lbl_1_data_15F288[32];
extern void UpdateTask_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *ListCursor_Create(void *);
extern void *ListCursor_Destroy(void *, int);
void *OfficeActionList_InitStorage(void *);
void *OfficeActionList_DestroyStorage(void *, int);
extern void *NodeHolder_Init(void *, int);
extern void *NodeHolder_InitNull(void *);
extern void *Memory_DestroyHolder(void *, int);
extern void *PictureHolder_InitNull(void *);
extern void *PictureHolder_Destroy(void *, int);
extern void *CursorFrameHolder_InitNull(void *);
extern void *CursorFrameHolder_Destroy(void *, int);
void WindowBoxHolder_InitNull(int *);
extern void *WindowBoxHolder_Destroy(void *, int);
extern void *Task_Start(void *, void *, s32);
extern int Roster_CountPlayers(void);
extern void Roster_GetSlot(void *, int);
extern u8 Roster_GetSlotLevel(void);
void *OfficeActionList_Create(void *);
void OfficeActionList_InitActionBlockHead(void *);
extern void *OfficeCalendarActionIcons_Init(u8 *, void *);
int OfficeCalendarActionIcons_Build(u8 *arg0, void *arg1);
extern u8 lbl_1_data_15F2A8[12];
extern void *OfficeActionList_Destroy(void *, int);
#pragma optimize_for_size on
extern void OfficeHeader_RefreshChangedFields(void *);
extern void OfficeHeader_DrawClubEmblem(u8 *);
extern void OfficeHeader_RefreshStatusPicture(u8 *);
extern void OfficeHeader_DrawDate(u8 *);
extern void OfficeHeader_DrawSignedFigure(void *, void *, s32);
extern void OfficeHeader_DrawRosterCount(void *, void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void TeamName_ShowTeam(void *, s32);
extern void NumberText_SetColor(void *, s32);
void FinanceDisplay_SetCategoryLabel(void *arg0, s32 arg1, s32 arg2);
extern void OfficeHeader_Build(void *);
extern void *OfficeHeader_InitDisplay(void *);
extern u8 lbl_1_data_15F17C[];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma optimize_for_size reset
extern void Season_GetUserPlace(s32 *, s32 *);
extern s32 Season_GetUserTeam();
extern s32 Season_GetDayOfMonth();
extern u8 Season_GetShortYear();
extern s32 Finance_CalcPayroll();

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

extern void __destroy_arr(void *, void *, int, int);
extern void *WindowBoxHolder_Destroy(void *, int);
extern void *CursorFrameHolder_Destroy(void *, int);
extern void *PictureHolder_Destroy(void *, int);
extern void *Memory_DestroyHolder(void *, int);
extern void *OfficeActionList_DestroyStorage(void *, int);
extern void *ListCursor_Destroy(void *, int);
extern void *UpdateTask_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern void OfficeActions_InstallStepMethod(void *, s32 *);
#pragma dont_inline on

#pragma dont_inline reset

extern const s32 lbl_1_rodata_41A48[];
extern void Math_ClearRect(void *);
extern f32 Pane_GetWorldX(void *);
extern f32 Pane_GetWorldY(void *);
extern void Pane_SetClipping(void *, s32);
extern void Pane_SetTreeRect(void *, f32 *);
extern void Node_SetAlphaTree(void *, f32);
extern void Node_SetAlpha(void *, f32);
extern void *NodeHolder_Access(void *);
extern void *PictureHolder_Access(void *);
extern int Node_IsVisible(void *);
s32 OfficeActions_IsActionWindowClosed(void *arg0);
void WindowBox_GetOuterSize(u8 *arg0, f32 *arg1);
#pragma fp_contract off

#pragma fp_contract reset

extern int Window_IsOpen(void *);
extern int fn_1_20F14(void *);
extern s32 ListCursor_GetIndex(void *);
extern void OfficeActions_SetSubmenuOpen(void *, s32);
extern s32 *OfficeActionList_GetMainAction(void *, u32);

extern s32 ListCursor_MoveDown(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void *PictureHolder_Access(void *);
extern void *Pane_GetPos(void *);
extern void *NodeHolder_Access(void *);
#pragma cplusplus on
class VObj693180 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern int Node_IsVisible(void *);
extern void OfficeActions_BuildActionRows(void *, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct MenuList {
    u8 data[0x120];
} MenuList;

typedef struct MenuCursor {
    u8 data[0x6C];
} MenuCursor;

typedef struct MenuObj {
    u8 unk0[0x48];
    MenuCursor cursors[2];
    MenuList lists[2];
    u8 unk360[0xC];
    void *columnNodes[2];
    void *items[2][7];
    void *rowShades[2][7];
    void *cursorFrames[2];
    void *frames[2];
} MenuObj;

extern s32 lbl_1_data_15F210[3];
extern s32 lbl_1_data_15F200[4];
extern s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Picture_Load(void *, s32, u32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Pane_AddY(void *, f32);
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void ListCursor_SetHorizontalMode(void *, s32);
s32 OfficeActions_BuildDailyChoices(u8 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
class VObj693270 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf3C(f32, f32);
};
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

typedef MenuList List693548;
typedef MenuObj Menu693548;

extern const s32 lbl_1_rodata_41BF8[5][8];
extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern s32 SeasonOptions_AreFreeAgentsOn(void);
extern s32 Season_IsAllStarDay(void *);
s32 OfficeActions_IsChoiceAvailable(void *, s32);
int OfficeActionList_ClearStorage(void *);
s32 *OfficeActionList_AppendToStorage(void *, u32);
int OfficeActionList_GetStorageCount(int *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *Node_AddChild(void *);
extern void NodeHolder_Set(void *, void *);
extern void *NodeHolder_Get(void *);
extern void *WindowBox_New(void *, s32);
extern void *Picture_AddEmpty(void *);
extern void PictureHolder_Set(void *, void *);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrameHolder_Set(void *, void *);
extern void CursorFrame_SetKind(void *, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void Window_SetStyle(void *, s32);
extern void WindowBox_OpenNow(void *);
extern void ListCursor_SetIndex(void *, s32);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
extern "C" void WindowBoxHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

int OfficeActionList_ClearActions(void *);
void *OfficeActionList_DestroyActionBlockHead(void *, s32);

s32 *OfficeActionList_GetMainAction(void *, u32);

s32 *OfficeActionList_GetNestedAction(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 2
#pragma opt_propagation off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_15F2C0[3];

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void *Picture_Create(void *);
void Screen_AttachNode(void *, void *);
void Pane_SetRoot(void *, s32);

int OfficeCalendarActionIcons_BuildIconArtwork(u8 *arg0);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);

#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);
extern "C" int SurfBuilder_Build(void *, s32);
extern "C" void OfficeCalendarActionMap_CursorBegin(void *, void *);
extern "C" void OfficeCalendarActionMap_CursorEnd(void *);
extern "C" int OfficeCalendarActionMap_CursorNotEqual(void);
extern "C" int OfficeCalendarActionMap_CursorGet(int *);
extern "C" int *OfficeCalendarActionMap_CursorAdvance(int *);
extern "C" f32 OfficeCalendarActionIcons_GetIconSpacing(void);
extern "C" s32 lbl_1_data_15F2D0[13];

#pragma cplusplus reset

int OfficeCalendarActionMap_Successor(int);

void Math_ClearVec4(f32 *);
void Layout_LoadPoint(void *, s32, s32);

extern u8 lbl_1_data_15F344[12];
void OfficeCalendarActionMap_InitTree(void *arg0);

void *OfficeCalendarActionMap_RemoveAll(void *arg0);
int OfficeCalendarActionMap_DestroyTree(int arg0, int arg1);

void *OfficeCalendarActionMap_Clear(void *);
void OfficeCalendarActionMap_CursorSet(int *, int);
void *OfficeCalendarActionMap_InsertUnique(void *, void *, void *);

void OfficeCalendarActionMap_CursorSet(int* arg0, int arg1);
D8008_Node *OfficeCalendarActionMap_FirstNode(D8008_Tree *);

extern void OfficeCalendarActionMap_RecolorAfterInsert(D8008_Tree *tree, D8008_Node *node);
extern void OfficeCalendarActionMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
extern D8008_Node *OfficeCalendarActionMap_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
extern int OfficeCalendarActionMap_KeyLess(void *arg0, void *arg1, void *arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

D8008_Node *OfficeCalendarActionMap_FirstNode(D8008_Tree *);

extern u8 lbl_1_data_15F308[60];

#pragma dont_inline on

#pragma dont_inline reset

D7CF0_Pair *OfficeCalendarActionMap_InitEntry(D7CF0_Pair *, s32 *, s32 *);
#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *OfficeStandingsWidgetList_GetStoredEntry(void *, void *);
extern "C" int OfficeStandingsValueList_ClearStorage(void *);
extern "C" int OfficeStandingsWidgetList_ClearStorage(void *);
extern "C" void *OfficeStandingsWidgetList_DestroyStorage(void *, int);
extern "C" void *OfficeStandingsValueList_DestroyStorage(void *, int);

#pragma cplusplus reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { f32 v[4]; } V6952B0 __attribute__((aligned(16)));
typedef struct { s32 x0; void *a; void *b; void *c; u8 f; } E6952B0;
void Screen_AttachNode(void *, void *);
void Math_ClearVec4(f32 *);
void Screen_CreatePanel(void);
void Panel_SetOpacity(void *, f32);
void NumberText_SetAlign(void *, s32);
void *SeasonTeamLogo_New(void *, s32);
int OfficeStandingsWidgetList_AppendToStorage(void *arg0, void *arg1);
void OfficeDivisionStandings_RefreshRows(void *);
void OfficeDivisionStandings_GetEmblemPosition(f32 *arg0, s32 arg1);
void OfficeDivisionStandings_GetValuePosition(f32 *arg0, s32 arg1);
void OfficeDivisionStandings_GetFrameSize(f32 *arg0, s32 arg1);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetColor(void *, s32);
s32 Pane_SetPos(void *);
void Pane_SetRoot(void *, s32);
void *Pane_Create(void *);
void Picture_Load(void *, s32, u32);
void *Picture_Create(void *);
void *Memory_New(u32);
extern u32 lbl_1_data_15F360;
extern u32 lbl_1_data_15F364;
#pragma cplusplus on
class A6952B0 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(f32, f32); };
static inline void v2_6952B0(void *o, s32 a) { ((A6952B0 *)o)->m2(a); }
static inline void v13_6952B0(void *o, f32 *v) { ((A6952B0 *)o)->m13(v[0], v[1]); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset

void OfficeStandingsWidgetList_CursorSet(void *arg0, s32 arg1, s32 arg2);

void OfficeStandingsValueList_CursorSet(void *arg0, s32 arg1, s32 arg2);

extern void *OfficeStandingsWidgetList_GetAt(void *, void *);
void *OfficeStandingsWidgetList_CursorGet();

extern void *OfficeStandingsValueList_GetAt(void *, void *);
void *OfficeStandingsValueList_CursorGet();

s32 OfficeStandingsWidgetList_GetSize(int *arg0);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

int OfficeStandingsValueList_GetCount(int *arg0);
int OfficeStandingsValueList_GetSize(int *arg0);
void Vec_Subtract(void *, void *, void *);
void OfficeDivisionStandings_GetRowStep(void *arg0);
extern const f64 lbl_1_rodata_41CE0;

#pragma dont_inline on

#pragma dont_inline reset
extern u8 lbl_1_data_15F3BC[12];
void *OfficeStandingsWidgetList_Init(void *);
#define RET628 void *
#define RETURN628 return arg0;
RET628 OfficeStandingsWidgetList_InitBlock(void *);

void *OfficeStandingsWidgetList_Destroy(void *, int);
int OfficeStandingsWidgetList_Clear(void *);
void *OfficeStandingsWidgetList_DestroyBlockChain(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_15F3D4[12];
void *OfficeStandingsValueList_Init(void *);
void *OfficeStandingsValueList_InitBlock(void *);

void *OfficeStandingsValueList_Destroy(void *, int);
int OfficeStandingsValueList_Clear(void *);
void *OfficeStandingsValueList_DestroyBlockChain(void *, s32);

int OfficeStandingsValueList_AddBlock(void *);
void OfficeStandingsValueList_CopyRecord(s32 *, const s32 *);

#pragma cplusplus on

#pragma cplusplus reset

void OfficeMenu_InitDivisionStandingRow(void *);

#pragma cplusplus on

#pragma cplusplus reset

typedef struct Rec6965FC_Head {
    s32 a, b, c, d;
} Rec6965FC_Head;
typedef struct Rec6965FC {
    Rec6965FC_Head head;
    u8 e;
} Rec6965FC;

extern u32 lbl_1_data_15F3C8[3];

#pragma cplusplus on

#pragma cplusplus reset

void* SeasonModeTask_Get(void);
extern void* gSeasonModeTask[];
void *SeasonModeTask_Create(void *);
s32 Season_StartMode(u8 *);
void SeasonModeTask_Close(void);

extern void UpdateTask_Create(void *);
extern u8 lbl_1_data_15F430[32];

extern void *UpdateTask_Destroy(void*, int);

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void *SeasonSceneQueue_GetContext(void);

extern void SeasonGameTime_Create(void*);
extern u8 lbl_1_data_15F450[16];

extern void SeasonGameTime_Destroy(void *, int);
extern void Memory_Delete(void *);

void SeasonSceneFiles_AddSeasonEndFiles(void *);
void SeasonSceneFiles_AddOfficeAndWeekFiles(void *);

extern void *SeasonScreen_GetExtraFileList(void);
extern void *SeasonScreen_GetCommonFileList(void);
extern void *SeasonCharacter_GetFile(s32);
extern void *Season_GetModeData(void);
extern s32 SeasonDataBase_IsReady(void *);
extern void SeasonFileList_AddFileId(void *, void *);
extern void *Season_GetTeamStadium(void *);
extern void *OfficeStadiumPicture_GetStadiumFile(void *);

static void fn_1_6972D8_old(void) {
    if (lbl_1_bss_22AB8[0] != 0) {
        goto done;
    }
    {
        void *p = Memory_New(0x1C);
        if (p != 0) {
            p = SeasonSceneQueue_Create(p);
        }
        lbl_1_bss_22AB8[0] = p;
    }
done:
    return;
}

#pragma cplusplus on

#pragma cplusplus reset
void* SeasonSceneQueue_GetContext(void);
extern void* lbl_1_bss_22AB8[];

extern void SeasonSceneQueue_Clear(void *);
extern u8 lbl_1_data_15F4F0[12];
typedef struct Unk697380 {
    void *vtable;
    u8 unk4[0x18];
} Unk697380;
void SceneList_Create(void *);

void SceneList_Destroy(void *, s32);

void *SceneList_Clear(void *);

s32 fn_1_DA118(void *);
void *SceneList_GetFront(void *);
void SceneList_PopFront(void *);
#pragma cplusplus on
typedef void (*PushId697)(void *, const s32 &);
#pragma cplusplus reset

extern s32 lbl_1_data_15F460[12];
void SceneList_Add(void *, void *);
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Season_GetPhaseAt(void *, s32);
extern "C" s32 Season_IsRuleDay(void *, s32, s32);
extern "C" s32 Postseason_IsQualified(void *);
extern "C" s32 Season_IsAnyTeamPlace(s32);
extern "C" s32 Postseason_GetGamesToday(void);
extern "C" u32 Season_GetPlayStyle(void);
extern "C" s32 SeasonWeeklyPlan_ChooseNextScene(s32 arg0, s32 arg1);
/* what the week talk is about: depends on the day and on the kind of season */

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

void *SceneList_CreateLink(void *, void *);
void SeasonSceneQueue_AddQueuedSceneLink(void *arg0, void *arg1);

extern u32 Season_GetPlayStyle(void);
extern void BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_SetupToday(void *, int);
extern void BackupMatchRoster_Destroy(void *, int);

typedef struct { u8 bit7 : 1; u8 bit6 : 1; u8 rest : 6; } fn_1_5FF500_flags104;

void* fn_1_6CBF68(void);
extern void* SeasonUserData_GetLedger(void*);
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int Finance_GetLedgerMoney(int *);
extern s32 Season_GetMonth();
extern s32 Season_GetYearIndex();
extern void Finance_AddMonthlyItem(void *, s32, s32, s32);
extern void Finance_AddYearlyItem(void *, s32, s32, s32);
void Finance_ChangeMoney(s32 *, s32);
extern void Finance_StoreBalance();
extern void Finance_FillPastMonths();
void Finance_SetLedgerMoney(int *, int);
s32 Finance_ReadPayrollForYear(s32 *, s32);
void Finance_AddExpense(s32, s32);
void Finance_AddIncome(s32, s32);
s32 Finance_ReadMonthlyItem(void *, void *, s32);
s32 Finance_ReadYearlyItem(void *, void *, s32);

extern void Finance_StorePayrollForYear(void*, void*, s32);

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

extern "C" s32 Finance_CalcMonthIncome(void *);
extern "C" s32 Finance_CalcMonthExpenses(void *);
extern "C" s32 Finance_CalcMonthProfit(void *);
extern "C" void FinanceDisplay_SetLedgerAmount(void *, s32, s32);
#pragma use_lmw_stmw on

extern "C" s32 Finance_CalcYearIncome(void *);
extern "C" s32 Finance_CalcYearExpenses(void *);
extern "C" s32 Finance_CalcYearProfit(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset
extern void *lbl_1_data_15F590[];
extern f32 lbl_1_rodata_421A0;
#pragma cplusplus on
class VObj6993A8 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
#pragma cplusplus on
struct VDel6992A8 { virtual void v8(int); };
struct VDelNoArg6992A8 { virtual void v8(); };
#pragma cplusplus reset
#pragma cplusplus on
struct Obj6992A8 {
    void *vt;
    u8 pad4[0xD8];
    VDel6992A8 *unkDC;
    VDelNoArg6992A8 *unkE0[2];
    VDel6992A8 *unkE8[2];
};
#pragma cplusplus reset
extern void Pane_Destroy(void *, int);
extern u32 lbl_1_data_15F538[4];
extern u8 lbl_1_rodata_41DE0[480];
extern u8 lbl_1_bss_1EC3C;
extern void *gSeasonSettings;
s32 Finance_CalcMatchPoints(s32, s32);
extern f32 lbl_1_rodata_42170;
extern f32 lbl_1_rodata_42174;
void Picture_Load(void *, s32, u32);
extern s32 Season_IsSpringTraining(void *);
extern s32 Season_IsPostseason(void *);

/* Half price or one and a half times the price, depending on the current mode. */
static inline s32 ScalePriceByMode(s32 price) {
    s32 percent = 100;
    if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        percent = 50;
    } else if (Season_IsPostseason(Season_GetCalendar()) != 0) {
        percent = 150;
    }
    if (percent == 100) {
        return price;
    }
    return price * percent / 100;
}

extern void* Finance_GetEventBonusRule(s32);

#pragma dont_inline off
typedef struct { s32 v[5]; } T698D04;
typedef struct {
    u32 p0 : 10;
    u32 a : 3;
    u32 c : 3;
    u32 b : 3;
    u32 d : 3;
    u32 p1 : 10;
} B698D04;


extern void *gSeasonSettings;
s32 fn_1_6058D0(void);
s32 fn_1_60586C(void);

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma optimize_for_size on
#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
class VD6992A8 { public: virtual void v8(s32); };
class VE6992A8 { public: virtual void v8(); };

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on

extern "C" void *fn_1_6993A8(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        f32 zero;
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_15F590);
        zero = 0.0f;
        *(s32 *)((u8 *)p + 0xDC) = 0;
        *(s32 *)((u8 *)p + 0xF0) = 0;
        *(f32 *)((u8 *)p + 0xF4) = zero;
        *(f32 *)((u8 *)p + 0xF8) = zero;
        *(s32 *)((u8 *)p + 0xE8) = 0;
        *(s32 *)((u8 *)p + 0xE0) = 0;
        *(s32 *)((u8 *)p + 0xEC) = 0;
        *(s32 *)((u8 *)p + 0xE4) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj6993A8 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma opt_common_subs off
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
extern "C" {
void *Memory_New(u32);
void *NullTextures_Get(void);
void *RenderState_GetOverlay(void);
void *Node_AddChild(void *);
void Pane_SetY(void *, f32);
void Pane_AddY(void *, f32);
void Pane_SetRoot(void *, s32);
void Screen_AttachNode(void *, void *);
void *MeshPane_Create(void *);
void MeshPane_SetMesh(void *, void *);
void MeshPane_SetMaterial(void *, void *);
void MeshPane_SetRenderState(void *, void *);
void Polygon_Create(void *);
void Polygon_Destroy(void *, s32);
void Polygon_SetCorners(void *, void *, void *, void *, void *);
void Polygon_CalcNormal(void *);
void Polygon_SetColors(void *, void *, void *, void *, void *);
void *PolygonList_New(s32, s32);
void PolygonList_AddPolygon(void *, void *);
}
extern "C" u8 lbl_1_bss_22AC0[];
extern "C" f32 lbl_1_data_15F588[2];
struct Vec699454 {
    f32 x, y, z, w;
    Vec699454(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct Obj699454 {
    u8 pad[0xE0];
    Obj699454() { Polygon_Create(this); }
    ~Obj699454() { Polygon_Destroy(this, -1); }
};
struct Ref699454 { virtual void Release(); };
struct Self699454 { u8 pad[0xDC]; void *dc; void *tex[2]; void *spr[2]; };
static inline void *New699454(void) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = MeshPane_Create(p);
    }
    return p;
}
extern "C" void fn_1_699454(Self699454 *self) {
    Ref699454 *a = (Ref699454 *)NullTextures_Get();
    Ref699454 *b = (Ref699454 *)RenderState_GetOverlay();
    f32 sum = lbl_1_data_15F588[0] + lbl_1_data_15F588[1];
    f32 v = *(const f32 *)&lbl_1_data_15F588[1];
    self->dc = Node_AddChild(self);
    Pane_SetY(self->dc, -sum);
    for (s32 i = 0; i < 2; i++) {
        void *spr;
        void *tex;
        tex = PolygonList_New(1, 0);
        self->tex[i] = tex;
        Obj699454 obj;
        u8 *p = lbl_1_bss_22AC0 + i * 16;
        Polygon_SetColors(&obj, p, p, p, p);
        Polygon_CalcNormal(&obj);
        Polygon_SetCorners(&obj, &Vec699454(-50.0f, 50.0f, 0.0f, 1.0f), &Vec699454(-50.0f, -50.0f, 0.0f, 1.0f),
                    &Vec699454(50.0f, -60.0f, 0.0f, 1.0f), &Vec699454(50.0f, 40.0f, 0.0f, 1.0f));
        PolygonList_AddPolygon(tex, &obj);
        self->spr[i] = New699454();
        spr = self->spr[i];
        Screen_AttachNode(spr, self->dc);
        Pane_SetRoot(spr, 0);
        MeshPane_SetMesh(spr, tex);
        MeshPane_SetMaterial(spr, a);
        MeshPane_SetRenderState(spr, b);
    }
    Pane_AddY(self->spr[0], v);
    if (b != 0) {
        b->Release();
    }
    if (a != 0) {
        a->Release();
    }
}
#pragma cplusplus reset
#pragma pop
#pragma opt_common_subs reset
#pragma ppc_iro_level reset



extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_6992A8(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const f32 lbl_1_rodata_421B8[6] = { 0.5f, 100.0f, 0.101960786f, 0.5411765f, 0.1882353f, 50.0f };
f32 lbl_1_data_15F588[2] = { 2.0f, 4.0f };
void *lbl_1_data_15F590[16] = {
    0, 0, (void *)fn_1_6992A8, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_699454
};
