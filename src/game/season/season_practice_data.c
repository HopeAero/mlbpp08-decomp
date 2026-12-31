/* Functions from 0x0069FE0C to 0x006B1D34 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Unk6A4848 { void *vt; u8 pad[0xE4]; VObjDel44E4D4 *e8; VObjDel44E4D4 *ec; VObjDel44E4D4 *f0; VObjDel44E4D4 *a[2]; VObjDel44E4D4 *fc; VObjDel44E4D4 *b[2]; };
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
class Unk6AF074 {
public:
    char pad[0xDC];
    Ptr6AF074 m_DC;
    Ptr6AF074 m_E0;
    Ptr6AF074 m_E4;
          Ptr6AF074 m_E8;
  };
  class Unk6AF484 {
  public:
      char pad[0xDC];
      Ptr6AF074 m_DC;
      Ptr6AF074 m_E0;
      Ptr6AF074 m_E4;
      Ptr6AF074 m_E8;
      Ptr6AF074 m_EC;
      Ptr6AF074 m_F0;
      Ptr6AF074 m_F4;
  };
struct Obj6A6208 {
    virtual void vf08();
    virtual void *vf0C();
};
#pragma cplusplus reset
extern u8 lbl_1_data_160110[12];
extern u32 lbl_1_data_16011C[3];
typedef struct Rod42528 {
    f32 unk00[2];
    f32 unk08[2];
    f32 unk10[2];
    f32 unk18[2];
    f32 unk20[2];
    f32 unk28;
    f32 unk2C;
    f32 unk30;
} Rod42528;
#pragma cplusplus on
struct Obj6A4250 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
typedef struct Slot6A4250 {
    s32 pad0[2];
    s32 cnt8;
    s32 cntC;
    s32 idx10;
    s32 head14;
    s32 pad18;
    s32 *cur1c;
    s32 pad20[0x100 / 4];
} Slot6A4250;
#pragma cplusplus on
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Node_SetAlphaTree(void *, f32);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_42580;
extern const f32 lbl_1_rodata_42584;
extern s32 lbl_1_data_140894[];
typedef struct Chunk6A28F4 {
    void *vtbl;
    u32 count;
    s32 unk08;
    s32 unk0C;
    u8 head[0x210];
} Chunk6A28F4;
typedef struct Obj6A28F4 {
    void *vtbl;
    u8 active;
    u8 flag[2];
    u8 pad7;
    f32 unk08[2];
    f32 unk10[2];
    f32 val[2];
    f32 vel[2];
    s32 state[2];
    Chunk6A28F4 listA[2];
    Chunk6A28F4 listB[2];
} Obj6A28F4;
static inline void *chunk6A28F4_get(Chunk6A28F4 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    u8 *node = (u8 *)list + 0x10;
    u32 k;
    for (k = 0; k < n; k++) {
        node = *(u8 **)(node + 4);
    }
    return *(void **)(node + off * 8 + 0xC);
}
static inline s32 chunk6A28F4_eq(Chunk6A28F4 *a, u32 ia, Chunk6A28F4 *b, u32 ib) {
    if (a == b && ia == ib) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
class V6A3144 {
public:
    virtual void vf08(s32);
};
struct L6A3144 { s32 unk0; s32 unk4; };
struct H6A3144 {
    void *vtbl;
    V6A3144 *obj;
};
struct O6A3144 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    H6A3144 holder;
    L6A3144 *link;
};
struct VObj6A55A0 {
    virtual void vf08(int);
};
struct VObj6A55A0b {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int);
};
struct VObj6A5690 {
    virtual void vf00();
    virtual void vf04();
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
};
#pragma cplusplus reset
typedef struct DLNode { void *vt; struct DLNode *next; struct DLNode *prev; } DLNode;
extern u8 lbl_1_data_1611A8[64];
extern void PictureHolder_Destroy(void *, s32);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void *SeasonPracticeLevelIconHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void *NumberTextHolder_Access(void *);
extern void *fn_1_63BAEC(void *);
extern s32 Growth_HasTrait(void *, s32);
extern u8 PackedPlayer_GetPitchLevel(void *, u32);
extern u32 PackedPlayer_GetPitchType(void *, u32);
extern void NumberText_SetSymbol(void *, s32);
typedef struct S6ADC34 { u8 pad0[0x18]; void *f18; u16 f1C; u16 f1E; u8 pad20[0x58]; s32 f78; } S6ADC34;
extern u32 Season_GetToday(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsInPeriod(void *, s32, u32);
extern void SeasonMatch_IncrementRegularGameCount(void);
extern void SeasonMatch_IncrementDayGameCount(void);
extern void SeasonMatch_ClearResultScratch(void *);
extern void SeasonMatch_PutUserFirst(void *, void *, void *);
extern void *SeasonMatchBonusManager_Get(void);
extern void PostMatchIncome_RecordGameEarnings(void *, s32, s32, u8);
extern s32 SeasonOptions_IsImprovementOn(void);
extern void TeamGrowth_New(void);
extern void *TeamGrowth_Get(void);
extern void TeamGrowth_AddSource(void *, s32, s32);
extern void fn_1_7B450(s32);
extern void MenuBatterModel_Create(void *);
extern void fn_1_6A08E0(int *, int);
extern void *PracticeBallHolder_Destroy(void *, s32);
extern void Player_Create(void *);
extern void Player_Destroy(void *, s32);
extern void MenuBatterModel_Destroy(void *, s32);
extern u8 lbl_1_data_15FEE4[];
extern void Window_ClearDrawLists(void);
extern void Window_FlushBatch(void);
extern void *lbl_1_data_160AA8;
extern void *lbl_1_data_160AAC;
extern u8 lbl_1_data_160AB8[64];
#pragma cplusplus on
class Obj6A041C {
public:
    int pad;
};
typedef void (Obj6A041C::*Obj6A041CFn)();
extern Obj6A041CFn lbl_1_data_15FE90[];
extern "C" s32 SeasonPractice_GetFieldRole();
#pragma cplusplus reset
extern s32 SeasonPractice_GetFieldRole();
extern void __ptmf_scall(void *, void *);
extern s32 lbl_1_data_160810[];
extern void *lbl_1_data_160818[];
extern void *SeasonFriendshipPlayerHolder_Destroy(void *, int);
#pragma cplusplus on
class Unk6A9C4C {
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
#pragma cplusplus reset
extern void SeasonFriendshipChart_SetSize(void *, s32);
extern void SeasonFriendshipPlayer_ShowPlayer(void *, s32, u16);
extern void SeasonFriendshipPlayer_ShowLevel(void *, s32, s32);
typedef struct T160C30 { s32 pad0[2]; u32 unk8; s32 padC; } T160C30;
extern T160C30 gSeasonShopRules[];
extern u32 TeamRecord_GetGamesPlayed(void *);
extern u32 Team_CalcSeasonStat(s32, void *, s32);
extern void Pane_SetY(void *, f32);
typedef struct VTbl6AFF34 { u8 pad[0x10]; void (*fn)(void *); } VTbl6AFF34;
typedef struct Obj6AFF34 { VTbl6AFF34 *vt; } Obj6AFF34;
extern s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern u8 titlePlaces[];
extern u32 firstButtonPlaces[];
s32 SeasonShopItem_IsUnlocked(s32);
s32 SeasonShopRule_Check(void *, s32);
typedef struct T6B011C { s32 (*fn)(void *, void *); void *a; void *b; } T6B011C;
extern u32 lbl_1_data_16011C[3];
extern void AbilityRank_SetGroup(void *, s32);
extern int AbilityRank_GetGroup(void *);
extern void AbilityRank_AddChosen(void *, s32);
extern void AbilityRank_SetDescending(void *, s32);
extern void AbilityRank_Create(void *);
extern void *SeasonPracticingPanelHolder_Access(void *);
extern void SeasonPracticingPanel_ShowNewPractice(void *, void *);
extern char lbl_1_data_160418[];
extern void *gSeasonAutoPractice[];
void *SeasonAutoPractice_Create(void *);
extern s32 Growth_GetValue(void *, void *);
extern void PlayerRatingDisplay_ShowRatingFraction(void *, void *, s32, void *);
extern void *NodeHolder_Access(void *);
extern void Pane_SetX(void *, f32);
typedef struct T6A385C { char pad[0x954]; s32 list[2]; } T6A385C;
extern void SeasonChangeGauge_StartChange(void *);
s32 SeasonPracticeRecordMap_GetCount(void *);
s32 SeasonPracticeManager_GetRecord(s32 arg0, u16 arg1);
s32 SeasonPractice_GetRealKind(s32 arg0, s32 arg1);
void* fn_1_6CC6CC(void);
void SeasonPracticeData_SetItemDays(u8 *arg0, s32 arg1, u8 arg2);
extern void* gSeasonPracticeManager[];
extern s32 SeasonChangeGauge_IsIdle(void *);
s32 MatchBonusRow_GetBar(void *);
int MatchBonusRowIter_Equal(void *, void *);
int MatchBonusRowIter_NotEqual(void *, void *);
void MatchBonusRowList_Begin(void *, u32);
s32 *MatchBonusRowIter_Get(s32 *);
void MatchBonusRowIter_Next(s32 *);
void MatchBonusRowList_End(void *, void *);
s32 MatchBonusRow_ShowLevelChange(s32);
void BonusMarkEffect_AddMark(void *, void *, s32);
#pragma cplusplus on
extern "C" void *MatchBonusRow_GetVisibleMark(struct S6A5220 *);
extern "C" void *MatchBonusRow_IsLevelDown(u8 *);
extern "C" void *MatchBonusRow_GetLevelNumber(u8 *, s32);
extern "C" void BonusLevelFade_AddNumber(Slot6A4250 *, Obj6A4250 *, s32);
#pragma cplusplus reset
extern int MatchBonusRowList_Append(void *, void *);
typedef struct Word6A3EDC { int v; } Word6A3EDC;
s32 *MatchBonusRowList_FindEntry(void *, u32);
void MatchBonusRowList_Add(void *, void *);
#pragma cplusplus on
class V6A5800 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj6A3B00 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(s32);
    virtual void v8();
    virtual void v9(s32);
};
#pragma cplusplus reset
extern void BonusMarkEffect_Start(void *);
int SeasonPracticeModelHolder_Get(int *);
int SeasonPracticeNodeHolder_Get(int *);
void *SeasonPracticeModelHolder_Access(void *);
void *SeasonPracticeScene_Destroy(void *, int);
#pragma cplusplus on
class Obj6B19E8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v4(s32);
};
#pragma cplusplus reset
extern void BonusLevelFade_Start(void *);
extern void ScrollList_SetCount(void *, s32, s32);
extern void ScrollListBase_AddRowNode(void *, void *, s32);
typedef struct T6AC07C_Node { char pad[0x24]; struct T6AC07C_Node *unk24; struct T6AC07C_Node *unk28; } T6AC07C_Node;
typedef struct T6AC07C_Tree { T6AC07C_Node *root; s32 pad4; s32 cmp; } T6AC07C_Tree;
typedef struct T6ABEA0_Node { char pad[0x1c]; s32 color; struct T6ABEA0_Node *parent; struct T6ABEA0_Node *left; struct T6ABEA0_Node *right; } T6ABEA0_Node;
typedef struct T6ABEA0_Tree { T6ABEA0_Node *root; s32 count; s32 cmp; } T6ABEA0_Tree;
void SeasonPracticeGroupTree_Rebalance(void *arg0, void *arg1);
void SeasonPracticeGroupTree_SplitNode(u8 *arg0, u8 *arg1);
extern void *NodeHolder_Access_5C1280(void *);
extern unsigned int Node_IsVisible(void *);
void SeasonPracticeRecordMap_SetPosition(int *, int);
s32 SeasonPracticeRecordTree_Destroy(s32 arg0, int arg1);
void *SeasonPracticeRecordTree_Insert(void *, void *, void *);
extern void *lbl_1_data_1608E4[];
extern void SeasonPracticeScrollList_Release(void);
extern void SeasonPracticeScrollList_Update(void *);
extern s32 ScrollList_DidSelectionChange(void *);
extern void SeasonPracticeBoard_RefreshSelected(void *);
extern void *SeasonPracticeArrowHolder_Destroy(void *, int);
extern void NumberTextHolder_Destroy(void);
extern void Pane_Destroy(void *, s32);
extern u8 lbl_1_data_161158[64];
void *SeasonPracticeFreeList_Init(void *);
void *SeasonPracticeFreeList_Create(void *);
s32 SeasonShopItem_SetDaysLeft(u8 *, s32);
#pragma cplusplus on
class Obj6A0A98 {
public:
    u8 pad0[0x38];
    int state;
};
class Obj6A32 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26(s32, s32, s32);
};
extern "C" void *Memory_New(s32);
extern "C" void *MatchBonusList_Create(void *);
extern "C" void Task_Start(void *, void *, s32);
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
extern Obj6A0A98Fn lbl_1_data_15FF40[];
#pragma cplusplus reset
#pragma cplusplus on
class Obj6A1254 {
public:
    u8 pad0[0x200];
    int state;
};
typedef void (Obj6A1254::*Obj6A1254Fn)();
extern Obj6A1254Fn gGrowthPanelSteps[];
class Obj6A12A4Vt {
public:
    virtual void v0();
    virtual void v1(void *, s32);
    virtual void v2();
    virtual void v3();
    virtual void v4(void *);
    virtual int v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
typedef struct Pt6A13D8 { s32 a, b; } Pt6A13D8;
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
extern "C" const f32 lbl_1_rodata_424E4;
extern "C" const f32 lbl_1_rodata_42520;
class Obj6A12F4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
};
class Obj6A63F4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void *v25();
};
extern "C" void SeasonPracticeRoster_DisbandGroup(void *, void *);
extern "C" Obj6A12A4Vt *fn_1_D8A78(void *);
extern "C" void Pane_Draw(void *);
extern "C" void GrowthPanel_StartSlide(void *);
#pragma cplusplus reset
extern void UniformPainter_Load(void *, s32);
extern void Uniform_BuildForUserTeam(void);
extern s32 Look_GetCatcherGear(void *);
extern void Model_SetGloveShape(void *, s32);
extern u8 lbl_1_data_15FFA0[32];
extern void *Memory_New(s32);
extern void UpdateTask_Create(void *);
extern void Task_Start(void *, void *, s32);
struct O63F4;
typedef struct V63F4 { u8 pad[0x64]; void *(*f64)(struct O63F4 *); } V63F4;
typedef struct O63F4 { V63F4 *vt; } O63F4;
extern void *CursorFrameHolder_Access(void *);
#pragma cplusplus on
class V6A6918 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" s32 SeasonPracticeGearPanelHolder_Access(s32 *);
extern "C" void SeasonPracticeGearPanel_ShowKind(V6A6918 *, s32);
extern "C" s32 SeasonPracticeGearPanel_ShowPractice(V6A6918 *, s32, s32);
extern "C" void SeasonPracticingPanel_ShowPractice(void *, s32, s32);
extern "C" s32 SeasonPracticePlayerCard_IsVisible(u8 *);
extern "C" void SeasonPracticingPanel_ResetHeight(void *);
#pragma cplusplus reset
#pragma cplusplus on
class V6A0108 {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(s32);
};
#pragma cplusplus reset
typedef struct S6A0108 { u8 pad[0x2284]; u32 ballHolder; } S6A0108;
typedef struct VT6A6918 { u8 pad[0x10]; void (*f10)(void *, s32); u8 pad2[0x34]; void (*f48)(void *, void *); } VT6A6918;
typedef struct O6A6918 { VT6A6918 *vt; } O6A6918;
extern void CursorFrame_SetStill(void *, s32);
extern void SeasonPracticeKindGrid_PlaceCursor(void *);
extern void ListCursor_SetIndex(void *, s32);
extern u32 SeasonPracticeKind_GetCell(s32);
extern int SeasonPracticeRecordMap_ArePositionsEqual(void *, void *);
extern int SeasonPracticeRecordMap_GetNode(int *);
extern int *SeasonPracticeRecordMap_MoveNext(int *);
extern int SeasonPracticeRecordMap_ArePositionsDifferent(void *, void *);
extern void SeasonPracticeRecordMap_Clear(void *);
extern void SeasonPracticeRecordMap_GetFirst(int *, void *);
extern void SeasonPracticeRecordMap_GetEnd(int *, void *);
extern void SeasonPracticeManager_RemovePlayer(u8 *, u16, int);
extern void SeasonPracticeRecordMap_Remove(void *, void *);
extern void *IdList_Create(void *);
extern void *IdList_Destroy(void *, int);
extern int List_AddPlayerId(void *, void *);
extern void IdList_Begin(void *, void *);
extern void *IdListIter_Get(void *);
extern void IdListIter_Next(void *);
extern void IdList_End(void *, void *);
extern int IdListIter_NotEqual(void *, void *);
extern void SeasonPracticeRecordMap_Find(int *, void *, void *);
extern void SeasonPracticeRecord_AddFriend(void *, u32, int);
extern void SeasonPracticeRecord_SetGroupLeader(void *, s32);
extern void SeasonPracticeRecord_SetFriendAt(void *, int, u32, int);
typedef struct {
    u16 id;
    u8 unk2;
    u8 unk3;
} Unk6AD144Entry;
typedef struct {
    u8 pad0[0x4C];
    Unk6AD144Entry entries[0x2C];
} Unk6AD144;
extern void SeasonPracticeManager_ClearGroups(void *);
void SeasonPracticeGroupMap_Clear(void *);
s32 *SeasonPracticeRecordMap_CopyPosition(s32 *, s32 *);
extern void SeasonPracticeManager_RemoveFromFriendships(void *, u16);
extern void SeasonPracticeManager_LeaveGroup(void *, u16);
extern u16 SeasonPractice_GetPlayerAt(void *);
u8 *SeasonPracticeData_GetRecordAt(u8 *, s32);
int FriendshipEntry_Destroy(int, int);
void FriendshipEntry_Create(void *);
void *SeasonPracticeRecord_Create(void *);
void *SeasonPracticeRecord_Destroy(void *, int);
void *SeasonPracticeRecord_Copy(void *, void *);
extern void SeasonPracticeFreeList_Add(void *);
void SeasonPracticeRecordMap_RemoveAt(u8 *, int *);
extern void SeasonPracticeFreeList_Clear(void *);
typedef struct { u16 a; u8 b; } S3;
typedef struct { u32 w0; u32 w4; u32 w8; u32 wC; u32 w10; u32 *w14; } R43F30;
extern const R43F30 gSeasonPracticeKinds[];
extern u8 lbl_1_data_1601CC[12];
extern u8 lbl_1_data_160158[116];
extern void *TabbedScrollList_Create(void *);
extern void *MatchBonusList_Create(void *);
extern void TabbedScrollList_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct VT6A { u8 pad[0x70]; void (*f70)(void *, s32, s32, s32); } VT6A;
extern s32 *SeasonPracticePickList_GetAt(void *, u32);
extern const u8 gSeasonPractices[];
extern const s32 gSeasonShopItems[];

extern s32 SeasonPractice_GetGear(s32);
extern void *SeasonShopItem_GetPicture(void);
extern void *SeasonShopItem_GetFile(void);
extern void *WindowHolder_Access(void *);
extern void Window_AddPicture(void *, void *, void *, s32, s32);
extern s32 lbl_1_data_160F00;
extern s32 lbl_1_data_160F08[4];
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;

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
typedef struct {
    u8 pad0[0x154];
    u8 unk154[0x8C];
    u8 unk1E0;
    u8 unk1E1;
} Unk6A935C;


#pragma cplusplus on
class Obj6A597C {
public:
    u8 pad0[4];
    u8 m4[0xF0];
    u16 mF4;
};
typedef s32 (Obj6A597C::*Obj6A597CFn)();
extern Obj6A597CFn gSeasonAutoPracticeSteps[];
#pragma cplusplus reset
extern s32 gSeasonAutoPracticeByAbility[10];
extern s32 SeasonPractice_GetKind(s32);
extern s32 PlayerTable_IsPitcher(void *);
extern void AbilityRank_SetGroup(void *, s32);
extern void AbilityRank_SetPlayer(void *, s16);
extern void AbilityRank_Sort(void *);
extern s32 *AbilityRank_GetAt(void *, s32);
void MatchBonusRowIter_Set(void *, s32, s32);
extern void *Window_New(void *);
extern void Pane_SetRoot(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Pane_SetPos(void *, void *);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetColor(void *, s32);
extern void *MatchDisplayCounter_Create(void);
extern void MatchDisplayCounter_SetNumberText(void *, void *);
extern void MatchDisplayCounter_SetColors(void *, s32, s32);
extern u32 lbl_1_data_160360;
extern u32 lbl_1_data_160364;
s32 *MatchBonusRowList_GetAt(void *, u32);
int MatchBonusRowList_GetCount(int *);
extern void Model_SetFieldRole(void *, s32);
extern void SeasonPracticeModel_SetBallDisplay(void *, s32);
extern u8 lbl_1_data_1600B0[72];
extern void Picture_Load(void *, s32, s32);
extern s32 gSeasonPracticeKindPictures[12];
extern void PostseasonCheck_Create(void*);

#pragma cplusplus on
class Unk6A1C64 {
public:
    virtual void vf08(int, int);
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
    virtual void vf40();
    virtual void vf44();
};
class VObj08 {
public:
    virtual void vf08(int);
};
struct VObjE0 {
    char pad[0xDC];
    VObj08 *obj;
};
extern "C" Unk6A1C64 *SeasonMessage_GetQueue(void);
extern "C" void Postseason_CloseTiebreaker(Unk6A1C64 *);
extern "C" void SeasonTrophies_AddWildCard(void);
#pragma cplusplus reset
extern u8 lbl_1_data_15FE38[64];
extern void *PlayerRatingDisplayHolder_Destroy(void *, int);
extern void WindowHolder_Init(void *, s32);
extern void PlayerRatingDisplayHolder_Init(int *, int);
extern void PlayerRatingDisplayHolder_InitNull(int *);
extern s32 Model_IsFaceReady(void *);
extern s32 Model_IsUniformReady(void *);
extern void PageArrows_Create(void *);
extern void fn_1_D8974(void *, s32);
extern void NodeHolder_Init(void *, s32);
extern void Math_ClearVec4(void *);
extern void PageArrows_Destroy(void *, s32);
extern void fn_1_D89B4(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_15FFD8[120];
extern void SeasonMatch_Create(void*);
extern u8 lbl_1_data_160678[144];
extern void SeasonPracticeLevelIconHolder_InitNull(int *);
extern void PictureHolder_InitNull(int *);
extern void *ListCursor_Create(void *);

extern void SeasonMatch_Destroy(void *, int);
extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void Model_SetLoadsOwnFiles(void *, s32);
extern void *Model_CreateBall(void);
extern void MenuBall_Init(void *, s32, s32);
extern void PracticeBallHolder_SetBall(u32 *, u32);
extern void *fn_1_6A094C(void *);
extern s32 Model_InitBallHolder(S6A0108 *, s32, s32, s32);
extern s32 MenuBatterModel_Init();

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPracticeModel_DressCoach(void *, int);

void *memset(void *dst, int val, u32 n);
void Look_DressForUserTeam(void *arg0, void *arg1);
extern int Season_GetUserTeam(void);
extern int Season_GetClubId(int);
extern void Player_SetRecordTeam(void *, u8);
extern void Player_SetUniformNumber(void *, u16);
extern void Model_SetSkinColor(void *, s32);
extern void Model_SetFace(void *, s32);
extern void Model_SetExpression(void *, s32);
extern void Model_SetHairStyle(void *, s32);
extern void Model_SetEarringSide(void *, s32);
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void Model_SetGlasses(void *, s32);
extern void Model_SetGlassesColor(void *, s32);
extern s32 lbl_1_data_15FE8C;
extern s32 lbl_1_data_15FE88;
#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

extern void *memset(void *, int, u32);
extern void *PlayerTable_GetById(void *);
extern void Player_Unpack(void *, void *);
extern void Look_DressForUserTeam(void *, void *);
extern s32 Look_GetBatModel(void *);
extern s32 Look_GetGloveModel(void *);
extern void Model_SetGloveColor(void *, s32);
extern void MenuBatterModel_SetBatType(void *, s32);
extern s32 PackedPlayer_GetThrowingHand(void *);
extern void MenuBatterModel_SetSide(void *, u8);
typedef struct S6A0354 { u8 pad[0x228C]; u8 m[0xE4]; } S6A0354;
#pragma cplusplus on
extern "C" void SeasonPracticeModel_ApplyPlayerFieldRole(Obj6A041C *arg0, void *arg1, s32 arg2);
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern void Model_SetCatcherGear(void *, s32);
extern void MenuBatterModel_SetBatShown(void *, s32);

extern void Model_SetFieldRole(void *, s32);
extern void SeasonPracticeModel_SetBallDisplay(void *, s32);
extern void *fn_1_6A094C(void *);
extern void *MenuBall_Destroy(void *, s32);
extern void Model_GetBoneTransform(void *, void *, s32);
extern void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
extern void MenuBall_SetTransform(void *, void *);
extern const f32 lbl_1_rodata_424D8;
int fn_1_6A0950(int *);
extern void MenuBall_SetVisible(void *, s32);
void SeasonPracticeModel_SetBallPosition(void *, s32);
void SeasonPracticeModel_AttachBallToHand(u8 *);
extern void Mtx_GetTranslation(void *, void *);

extern void MenuBall_SetPosition(void *, s32);

extern void MenuBall_Move(void *, s32);

extern void MenuBall_SetRotation(void *, s32);

extern void MenuBall_Rotate(void *, s32);

extern void *MenuBall_Destroy(void *, s32);

extern void UpdateTask_Destroy(void*, int);
extern void UniformPainter_Destroy(void *, int);

extern void *ModelFiles_Get();
extern void *ModelFiles_HasMemory(void *);
extern void ModelFiles_ReleaseMemory(void *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void Model_LoadFiles(void *, s32);
extern s32 ModelFiles_IsListReady(void *, s32);
extern void *MotionFiles_HasMemory(void *);
extern void MotionFiles_ReleaseMemory(void *);
extern void ModelFiles_CreateMemory(void *, s32, s32);
extern void *MotionFiles_Get(void);
extern void MotionFiles_CreateMemory(void *, s32, s32, s32);
extern void UniformPainter_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void MenuPitcherAnim_IsFormReady(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
class Unk6A0E44 {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
};

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void *NodeHolder_Get(void *);
extern "C" s32 PageArrows_GetIndex(void *);
extern "C" s32 PageArrows_GetPreviousIndex(void *);
extern "C" void Vec_Scale(void *, void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class VObj6A1560_Item {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Obj6A1560 {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C(void *, s32, void *, s32);
    virtual void *vf70(s32);
    u8 pad4[0x164];
    int unk168[27];
    u8 pad1D4[0x204 - 0x1D4];
    u8 unk204;
};
extern "C" {
    int PlayerRatingDisplayHolder_Access(int *);
    int PlayerRatingDisplayHolder_Get(int *);
    void *Growth_GetRecord(s32);
    void RatingDisplayBase_StopGlow(void *);
    s32 PitchSlot_HasPitch(u8, void *);
    s32 Growth_HasChosenTrait(void *);
    u8 Growth_GetChosenTrait(void *);
    void PlayerRatingDisplay_SetRatingMode(void *, s32, void *, u8, s32);
    void PageArrows_SetIconsVisible(void *, s32);
    void PageArrows_SetCount(void *, s32);
    s32 PageArrows_GetIndex(void *);
}
#pragma cplusplus reset

extern void* PlayerTable_GetById(void*);

#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Season_ForgetPlayer(void);
extern void Record_ForgetPlayer(void *, int, void *, int, int);

#pragma cplusplus on
extern "C" void Season_SetupPlayerTables(void *);
extern "C" void PlayerTable_SetRecordsFrom7001(void *);
extern "C" void Roster_SetTableFromTeam65(void *);
struct T6A19C0 { char pad[4]; void *unk4; char *unk8; };

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerTables_CopyAllRosters(void *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern u8 lbl_1_data_1623B0[0x2C0];

#pragma cplusplus reset



extern void PlayerTables_Destroy(void *, int);

extern u8 lbl_1_data_160080[48];
extern void BracketScreen_Create(void*);

extern void BracketScreen_Destroy(void *, int);

#pragma cplusplus on
class Unk6A1B30 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(void *);
};

#pragma cplusplus reset


extern void Finance_GetMoney(void);
extern void Finance_PayDailySalaries(void);

extern void PostseasonCheck_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Postseason_CheckDivisionSeries(Unk6A1C64 *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Postseason_CheckChampionships(Unk6A1C64 *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Postseason_CheckWorldSeries(Unk6A1C64 *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonTrophies_AddDivisionTitle(void);
extern "C" void SeasonTrophies_AddPennant(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonTrophies_AddDivisionSeries(void);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonTrophies_AddWorldSeries(void);
extern "C" void fn_1_697BF4(s32);
extern "C" void SeasonTrophies_AddPennant(void);
extern "C" s32 Team_IsLowPayroll(void);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void BonusMarkList_Create(void *);
extern "C" extern u8 lbl_1_data_1600F8[];
extern "C" O6A3144 *BonusMarkList_Destroy(O6A3144 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" O6A3144 *BonusMarkList_Destroy(O6A3144 *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern f32 cStep6A2024[];
void BonusMarkEffect_UpdateBounce(void *, s32);
void BonusMarkEffect_UpdateAppear(void *, s32);
void Pane_SetScaleY(void *, f32);
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset
extern void *MatchBonusRowList_Create(void *);

extern void *MatchBonusRowList_Init(void *);
extern void *MatchBonusList_Create(void *);

void *MatchBonusRowList_Free(void *, int);

#pragma dont_inline on

#pragma dont_inline on

int MatchBonusRowList_GetSize(int *);
void MatchBonusRowList_End(void *, void *);

#pragma dont_inline reset

int MatchBonusRowList_GetCount(int* arg0);

extern void SeasonChangeGauge_FinishChange(void *);

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

extern void BonusMarkEffect_Update(void *);
extern s32 BonusLevelFade_IsActive(void *);
extern void BonusLevelFade_Update(void *);
extern s32 BonusMarkEffect_IsPulsing(void *);
extern void TabbedScrollList_Update(void *);
extern u8 BonusMarkEffect_IsActive(void *arg0);

#pragma cplusplus on
extern "C" s32 *MatchBonusRowList_At(void *, u32);
extern "C" void fn_1_547984(void *);

#pragma cplusplus reset

extern u8 lbl_1_data_1601D8[12];
void *MatchBonusRowList_Init(void *);
void MatchBonusRowList_InitBlock(void *);

int MatchBonusRowList_FreeBlocks(void *);
void *MatchBonusRowList_DestroyBlock(void *, s32);

extern int MatchBonusRowList_AddBlock();
extern int MatchBonusRowList_AddBlock(void *);

s32 *MatchBonusRowList_GetAt(void *, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *Memory_NewInHeap(s32, s32);

extern u32 lbl_1_data_1601E4[3];

#pragma cplusplus on
class VObj6A5050 {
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
    virtual void vf3C();
    virtual void vf40(int);
};
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void LifeStatsCells_DestroyRowList(void);

extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void ScrollNodeList_Init(void);
extern u32 lbl_1_data_160280[4];

extern void Pane_SetScaleXY(void *, f32, f32);
extern void Node_SetAlphaTree(void *, f32);
#pragma cplusplus on

#pragma cplusplus reset

extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_Create(void *);
extern "C" void MatchBonusRow_Build(void *);
extern "C" void *MatchBonusRow_Create(void *arg0, s32 arg1);
extern u32 lbl_1_data_1602D8[];

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma cplusplus on
extern "C" void SeasonGauge_SetBarVisible(void *, s32, s32);
extern "C" void SeasonChangeGauge_SetBarFraction(void *, s32, f32);
extern "C" void SeasonChangeGauge_SetChange(void *, s32, f32, f32);
extern "C" const f32 lbl_1_rodata_42590;

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

struct S6A4F68 { char pad[0xF4]; VObj6A5050 *f_f4; VObj6A5050 *f_f8; };

struct S6A5220 { char pad[0xF4]; void *f_f4[2]; };

extern void MatchDisplayCounter_StartCount(void *, s32, void *, s32);

#pragma cplusplus reset

extern u32 lbl_1_data_160368[];
extern void *MatchBonusTotal_Create(O3A *);
extern void Pane_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void* SeasonAutoPractice_Get(void);
extern void* gSeasonAutoPractice[];

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

void AbilityRank_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonPracticeScrollList_Create();
extern void SeasonPracticeRoster_Create(void *);
extern void SeasonPracticePlayerRowHolder_InitNull(int *);
extern void SeasonPracticingPanelHolder_Init(int *, int);
extern void SeasonPracticeRoomPanelHolder_Init(int *, int);
extern void CursorFrameHolder_Init(void *, s32);
extern void SeasonPracticeGearPanelHolder_Init(int *, int);
extern u8 lbl_1_data_160438[];
extern void SeasonPracticePlayerRowHolder_Init(int *, int);
extern void *SeasonPracticeGearPanelHolder_Destroy(void *, int);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void *SeasonPracticeRoomPanelHolder_Destroy(void *, int);
extern void *SeasonPracticingPanelHolder_Destroy(void *, int);
extern void *SeasonPracticePlayerRowHolder_Destroy(void *, int);
extern void SeasonPracticeRoster_Destroy(void *, s32);
extern void SeasonPracticeScrollList_Destroy(void *, s32);
extern s32 Growth_PickRandomTrait(u16);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 SeasonPracticePickList_GetSize();
void SeasonPracticePickIter_Set(s32 *, s32, s32);
void SeasonPracticePickList_End(void *, void *);
int SeasonPracticePickList_IsEmpty(void *);
void SeasonPracticePickList_GetLast(void *, void *);
s32 *SeasonPracticePickIter_Get(void **);
extern void *SeasonPracticeEntryList_MoveNext(void *);
extern s32 *SeasonPracticeEntryList_GetEntry(void *);
#pragma cplusplus on
class Obj6A61A8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void *vf10();
};
class Obj6A6254 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual s32 *vf14();
};
#pragma cplusplus reset
extern void SeasonPracticePlayerRow_SetCursorVisible(void *, void *);
typedef struct Obj5FE4 { char pad0[0x1850]; int tbl[0x30]; char pad1[0x194D - 0x1850 - 0xC0]; unsigned char flag; } Obj5FE4;
void SeasonPracticeEntryList_GetFirst(void *, void *);
void SeasonPracticeEntryList_GetEnd(void *, void *);
void SeasonFriendshipChart_ShowGroup(u8 *arg0, s32 *arg1);
int SeasonPracticeEntryList_AreSame(void *, void *);
s32 SeasonPracticeEntryList_GetCount(void *);
int SeasonPracticeEntryList_AreDifferent(void *, void *);
extern s32 SeasonPracticeEntry_IsInGroup(void *);
extern s32 SeasonPracticeEntry_GetGroupPlace(void *);
extern void ScrollList_SetIndex(void *, int, int, int);
void SeasonPracticeEntryList_SetPlace(s32 *, s32 *);
extern void *SeasonPracticeEntryList_MovePrev(void *);
extern unsigned short **SeasonPracticeEntryList_GetAt(void *, unsigned int);

#pragma cplusplus on
extern "C" int SeasonPracticePlayerRowHolder_Get(int* arg0);
extern "C" void SeasonPracticeGearPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void SeasonPracticingPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int SeasonPracticePlayerRowHolder_Access(int *arg0);
extern "C" void SeasonPracticePlayerRowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void SeasonPracticeRoomPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
class V6A5D78 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct Vec6A5D78 { f32 v[4]; } __attribute__((aligned(16)));
class Unk6B13DC; class Unk6AE4A4; class Unk6A9C4C; class Unk6B078C;
extern "C" {
Unk6B13DC *SeasonPracticeScene_New(void *arg0, s32 arg1);
Unk6AE4A4 *SeasonPracticeRoomPanel_New(void *arg0); Unk6A9C4C *SeasonPracticingPanel_New(void *arg0); Unk6B078C *SeasonPracticeGearPanel_New(void *arg0);
void SeasonPracticeScrollList_Build(void *); void Math_ClearRect(void *); void ScrollList_InitByIds(void *, s32, s32, void *, s32, s32, s32); void Math_SetRect(void *, f32, f32, f32, f32);
s32 ScrollListBase_GetContentNode(void *); s32 SeasonPracticePlayerRow_New(void); s32 CursorFrameHolder_Get_38AA84(void *); void CursorFrameHolder_Set(void *, s32); void *ScrollListBase_GetRootNode(void *); s32 CursorFrame_New(void *, s32);
void Node_SetChildrenDrawPass(void *, s32); void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32); void ScrollListBase_SetExtraRows(void *, s32); void ScrollList_UpdateVisibleNodes(void *, s32); void ScrollListBase_SetAllowTrigger(void *, s32);
void ScrollListBase_SetClipMask(void *, void *); void SeasonPracticeBoard_ShowKind(void *, s32, s32, s32, s32);
extern s32 lbl_1_data_160430[]; extern s32 lbl_1_data_160428[]; extern const f32 lbl_1_rodata_42598; extern const f32 lbl_1_rodata_4259C;
}
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset


extern void SeasonPracticePlayerRow_SetGaugeVisible(int, int);
extern void *SeasonPracticeEntryList_MovePrev(void *);
extern s32 SeasonPracticeScrollList_GetSelected(u8 *);
void SeasonPracticeEntryList_SetPlace(s32 *, s32 *);
int SeasonPracticePlayerRowHolder_Access(int *);
unsigned short **SeasonPracticeEntryList_FindEntry(void *, unsigned int);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void SeasonPracticeEntryList_InitPlace(int* arg0, int arg1);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

int SeasonPracticeBoard_FindGroup(void *arg0, int arg1);

extern void *SeasonPracticeRoster_GetLastPicked(void *);
extern void SeasonPracticeRoster_LeaveGroup(void *, void *);
extern s32 SeasonPracticeRoster_JoinGroup(void *, s32);

#pragma dont_inline on

extern void SeasonPracticeRoster_DisbandGroup(void *, void *);
extern int SeasonPracticeScrollList_IsOnHeader(void *, s32);
extern s32 SeasonPracticeScrollList_GetPlayerIndex(void *);
extern void SeasonPracticeRoster_IsGroupPicked(void *, int);
extern void SeasonPracticeRoster_IsPickedAt(void *, void *, int);
extern void *SeasonPracticeRoster_GetLastPicked(void *);
extern void SeasonPracticeRoster_LeaveGroup(void *, void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPracticeRoster_PickGroup(void *, int);
extern void SeasonPracticeRoster_PickAt(void *, void *, int);

extern void SeasonPracticeRoster_UnpickGroup(void *, int);
extern void SeasonPracticeRoster_UnpickAt(void *, void *, int);

#pragma cplusplus on
extern "C" void SeasonPracticingPanel_SetTitleVisible(void *);
extern "C" void SeasonPracticeBoard_ShowNewKind(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" s32 SeasonPracticeRoster_HasPicked(u8 *);
extern "C" s32 SeasonPracticeEntryList_GetCount(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticingPanel_ShowPractice(void *, s32, s32);
extern "C" s32 SeasonPracticeGearPanelHolder_Access(s32 *);
extern "C" void SeasonPracticeGearPanel_ShowKind(V6A6918 *, s32);
extern "C" s32 SeasonPracticePlayerCard_IsVisible(u8 *);
extern "C" void SeasonPracticingPanel_ResetHeight(void *);
extern "C" void SeasonPracticingPanel_ShowNewKind(void *, s32);
extern "C" void SeasonPracticeBoard_ShowNewPractice(u8 *, void *);
extern "C" s32 SeasonPracticeGearPanel_ShowPractice(V6A6918 *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 SeasonPracticePickList_GetSize();
void SeasonPracticePickIter_Set(s32 *, s32, s32);
void SeasonPracticePickList_End(void *, void *);

int SeasonPracticePickList_GetCount(int *);

extern unsigned short **SeasonPracticeEntryList_GetAt(void *, unsigned int);
extern int Random_GetBelow(int);
extern int SeasonPracticeEntry_GetAutoPractice(int);
extern s32 SeasonPractice_GetKind(s32);

typedef struct { u8 b[0x18]; } E6A71B0;
void ScrollList_ShowScrollBar();
void SeasonPracticeMen_SetCount();
void SeasonPracticePlayerCard_Hide();
void SeasonPracticePlayerCard_ShowPages();
s32 SeasonPracticeEntry_GetGroup();
void SeasonPracticeScene_ShowPractice();
void *SeasonPracticeEntryList_Create(void *);
void *SeasonPracticeEntryList_Destroy(void *, int);
int SeasonPracticeScene_GetMen(char *);
void SeasonPracticeEntryList_Add(void *, void *);
void SeasonPracticeEntryList_SetPlace(s32 *, s32 *);
#pragma cplusplus  on
class V6A71B0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_6A71B0(void *p, s32 n) { ((V6A71B0 *)p)->v10(n); }
#pragma cplusplus reset
#define I(o) (*(s32 *)(((u8 *)self_) + (o)))
#define LST (((u8 *)self_) + *(s32 *)(((u8 *)self_) + 0x1944) * 0x18 + 0x9E4)
#define CUR(it) ((u16 *)*SeasonPracticeEntryList_GetEntry(it))
#define NE(it, e, l) (SeasonPracticeEntryList_AreDifferent(it, (SeasonPracticeEntryList_GetEnd(e, l), e)) != 0)
#define CLR ((void (*)(int, s32))SeasonPracticeMen_SetCount)(SeasonPracticeScene_GetMen((char *)I(0x1848)), 0)
#define OFF *(u16 *)(((u8 *)self_) + 0x9E0) = 0; I(0x1844) = 0;
#define HIDE if (((s32 (*)(u8 *))SeasonPracticeRoster_HasPicked)(((u8 *)self_) + 0x9DC) == 0) { V10_6A71B0(SeasonPracticingPanelHolder_Access(((u8 *)self_) + 0x1910), 0); }

#pragma inline_depth(smart)
#pragma dont_inline reset

extern unsigned char lbl_1_data_1604B8[16];
void *SeasonPracticeEntryList_CreateEnd(void *);

extern unsigned char lbl_1_data_1604C8[24];
void SeasonPracticeEntryList_InitLink(void *);

extern unsigned char lbl_1_data_1604E0[];
#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonPracticeEntryList_DestroyLink(void *, int);
extern void SeasonPracticeEntryList_FreeLink(void *);
#pragma dont_inline on

#pragma dont_inline reset

void SeasonPracticeEntryList_Clear(void *);

void SeasonPracticeEntryList_RemoveLast(void *);
void SeasonPracticeEntryList_GetEnd(void *, void *);
void SeasonPracticeEntryList_GetFirst(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset
void SeasonPracticeEntryList_Add(void *, void *);
void *SeasonPracticeEntryList_CreateLink(void *, void *);

extern s32 SeasonPracticePlayerCard_GetFriendshipChart(u8 *);
extern void SeasonPracticePlayerCard_ShowFriendship(u8 *);
extern int Friendship_GetLevel(u16, u16);
#pragma cplusplus on
struct VObj6A79E0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
    virtual s32 vf64();
};

#pragma cplusplus reset

int SeasonPracticeEntryList_AreSame(void *, void *);

void ScrollList_SetScrollingFlag(void);

void *SeasonPracticeBoard_ShowSelected(void *a, s32 b);

#pragma cplusplus on

#pragma cplusplus off
#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

s32 *SeasonPracticePickList_GetAt(void *, u32);

extern void *SeasonPracticeBoard_Destroy();
extern void WindowHolder_Init(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
extern u8 lbl_1_data_1605C0[136];

extern void SeasonPracticeArrowHolder_Init(int *, int);

#pragma cplusplus on
class Unk6A8774 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" Unk6A8774 *SeasonPracticeArrowHolder_Access(void *);
#pragma dont_inline on

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Window_New(void *);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void *WindowHolder_Access(void *);
extern "C" void *Window_SetImmediateDraw(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void *NumberTextHolder_Access(void *);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void *SeasonPracticeArrow_New(void *);
extern "C" void SeasonPracticeArrowHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
extern u32 lbl_1_data_1605AC;
extern u32 lbl_1_data_1605B0;

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Math_CopyVec4_F118(void *, void *);
extern void SeasonPracticeScrollList_Release(void);
extern void SeasonPracticeScrollList_Update(void *);
extern s32 ScrollList_DidSelectionChange(void *);
extern void SeasonPracticeBoard_RefreshSelected(void *);
extern u32 lbl_1_data_1605B4;

extern s32 lbl_1_data_1604F8[45];
extern s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);

#pragma cplusplus on
extern "C" void SeasonPracticeArrow_Start(void);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPracticeLevelIconHolder_Init(int *, int);

extern u32 SeasonPracticeKind_GetCell(s32);
extern u32 CursorFrame_IsBlinking(void *);

struct VObj6A8EFC { void *vf00; void *vf04; void *vf08; void *vf0C; void (*vf10)(void *, s32); };
extern void *PictureHolder_Access(void *);
#pragma cplusplus on
class V6A8EFC {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(s32);
};
#pragma cplusplus reset
void SeasonPracticeKindGrid_SetCellMasked(u8 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
class V6A9830 {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(void *);
};
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
extern u32 lbl_1_data_160720[];
u32 SeasonPracticeKindGrid_IsCellMasked(u8 *arg0, s32 arg1);
s32 SeasonPracticeMenu_IsKindOpen(void *);
u32 SeasonPracticeKind_GetPracticeAt(s32, s32);
void *SeasonPracticeKind_GetByCell(s32);
u32 SeasonPracticeKind_GetPracticeCount(s32);
extern s32 ListCursor_GetIndex(void *);

#pragma cplusplus on

extern "C" s32 SeasonPracticeMenu_IsKindOpen(void *);

#pragma cplusplus reset
void *SeasonPracticeKind_GetByCell(s32);
extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetRow(void *);
extern void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus on
class Obj6A92A8 {
};
typedef void (Obj6A92A8::*Obj6A92A8Fn)();
typedef struct Tbl6A92A8 { Obj6A92A8Fn e[4]; } Tbl6A92A8;
extern Tbl6A92A8 lbl_1_rodata_425B8;

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void PaletteWindowHolder_Init(void *, s32);
extern void *lbl_1_data_160760[];
extern void Pane_SetRoot(void *, s32);
extern void *PlayerPlate_New(void *, s32);
extern void PlayerPlateHolder_Set(void *, void *);
extern void *PlayerPlateHolder_Access(void *);
extern void *PaletteWindow_New(void *);
extern void PaletteWindowHolder_Set(void *, void *);
extern void *PaletteWindowHolder_Access(void *);
extern void *SeasonFriendshipFace_New(void *);
extern void SeasonFriendshipFaceHolder_Set(void *, void *);
extern void *SeasonFriendshipFaceHolder_Access(void *);
u32 lbl_1_data_160708[2][3] = { { 0x400007EC, 0, 0 }, { 0x4000097C, 0x40000A0C, 0x400009C4 } };
u32 lbl_1_data_160720[6] = { 0x400000BC, 0x400000C0, 0, 0x400000D0, 0x400000D4, 0x400000D8 };
u32 lbl_1_data_160738[2][3] = { { 0x400000B8, 0, 0 }, { 0x400000C4, 0x400000CC, 0x400000C8 } };
u32 lbl_1_data_160750[3] = { 0x40010D60, 0x40031600, 0x400313E0 };
extern void SeasonFriendshipFaceHolder_Init(int *, int);
extern void PlayerPlateHolder_Init(void *, s32);
extern s32 SeasonPracticeKindGrid_AreLevelsVisible(void *);
extern void SeasonPracticeKindGrid_SetLevelsVisible(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *SeasonFriendshipPlayer_Create(u8 *arg0) {
    Pane_Create(arg0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_160760);
    PlayerPlateHolder_Init(arg0 + 0xDC, 0);
    PaletteWindowHolder_Init(arg0 + 0xE0, 0);
    SeasonFriendshipFaceHolder_Init((int *)(arg0 + 0xE4), 0);
    *(s32 *)(arg0 + 0xE8) = 0;
    return arg0;
}

extern void *SeasonFriendshipFaceHolder_Destroy(void *, int);
extern void PaletteWindowHolder_Destroy(void *, s32);
extern void PlayerPlateHolder_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
u8 *SeasonFriendshipPlayer_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonFriendshipFaceHolder_Destroy(arg0 + 0xE4, -1);
        PaletteWindowHolder_Destroy(arg0 + 0xE0, -1);
        PlayerPlateHolder_Destroy(arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *SeasonFriendshipPlayer_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = SeasonFriendshipPlayer_Create((u8 *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj6A5690 *)p)->vf34();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void SeasonFriendshipPlayer_Build(u8 *arg0) {
    Pane_SetRoot(arg0, 0);
    PlayerPlateHolder_Set(arg0 + 0xDC, PlayerPlate_New(arg0, 1));
    Pane_SetRoot(PlayerPlateHolder_Access(arg0 + 0xDC), 0);
    PaletteWindowHolder_Set(arg0 + 0xE0, PaletteWindow_New(arg0));
    Pane_SetRoot(PaletteWindowHolder_Access(arg0 + 0xE0), 0);
    SeasonFriendshipFaceHolder_Set(arg0 + 0xE4, SeasonFriendshipFace_New(arg0));
    Pane_SetRoot(SeasonFriendshipFaceHolder_Access(arg0 + 0xE4), 0);
}

void SeasonFriendshipPlayer_SetIndex(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE8) = arg1;
}

#pragma cplusplus on
extern "C" void SeasonFriendshipPlayer_ShowPlayer(void *arg0, s32 arg1, u16 arg2) {
    u8 tmp[16] __attribute__((aligned(16)));
    void *r = PlayerTable_GetById((void *)arg2);
    SeasonLayout_GetPicturePosition(tmp, 0x13A, ((u32 *)((u8 *)lbl_1_data_160720 + arg1 * 12))[*(s32 *)((u8 *)arg0 + 0xE8)]);
    Pane_SetPos(PlayerPlateHolder_Access((u8 *)arg0 + 0xDC), tmp);
    ((V6A9830 *)PlayerPlateHolder_Access((u8 *)arg0 + 0xDC))->vf48(r);
}

extern "C" void Window_Clear(void *);
extern "C" void PaletteWindow_SetPalette(void *, s32, u32);
extern "C" void SeasonFriendshipFace_SetLevel(void *, s32);
extern "C" void SeasonFriendshipPlayer_ShowLevel(void *self, s32 arg1, s32 arg2) {
    u8 *arg0 = (u8 *)self;
    u8 tmp[16] __attribute__((aligned(16)));
    u32 *row;
    s32 off = arg1 * 12;
    row = (u32 *)((u8 *)lbl_1_data_160708 + off);
    if (row[*(s32 *)(arg0 + 0xE8)] != 0) {
        Window_Clear(PaletteWindowHolder_Access(arg0 + 0xE0));
        Window_AddPicture(PaletteWindowHolder_Access(arg0 + 0xE0), (void *)0x13A, (void *)row[*(s32 *)(arg0 + 0xE8)], 0, 0);
        PaletteWindow_SetPalette(PaletteWindowHolder_Access(arg0 + 0xE0), 0x13A, lbl_1_data_160750[arg2]);
        SeasonFriendshipFace_SetLevel(SeasonFriendshipFaceHolder_Access(arg0 + 0xE4), arg2);
        SeasonLayout_GetPicturePosition(tmp, 0x13A, ((u32 *)((u8 *)lbl_1_data_160738 + off))[*(s32 *)(arg0 + 0xE8)]);
        Pane_SetPos(SeasonFriendshipFaceHolder_Access(arg0 + 0xE4), tmp);
    }
}

class Unk6A9Del {
public:
    virtual ~Unk6A9Del();
};
class Ptr6A9 {
public:
    Unk6A9Del *p;
    ~Ptr6A9() { if (p != 0) delete p; }
};
class Unk6A9B80 {
public:
    char pad[0xDC];
    Ptr6A9 m_DC;
    Ptr6A9 m_E0;
    char arr[4];
};
extern "C" void SeasonFriendshipPlayer_RefreshArrow(u8 *arg0, s32 arg1) {
    if (((u32 *)((u8 *)lbl_1_data_160708 + arg1 * 12))[*(s32 *)(arg0 + 0xE8)] != 0) {
        ((V6A6918 *)SeasonFriendshipFaceHolder_Access(arg0 + 0xE4))->vf10(1);
        ((V6A6918 *)PaletteWindowHolder_Access(arg0 + 0xE0))->vf10(1);
    } else {
        ((V6A6918 *)SeasonFriendshipFaceHolder_Access(arg0 + 0xE4))->vf10(0);
        ((V6A6918 *)PaletteWindowHolder_Access(arg0 + 0xE0))->vf10(0);
    }
}
#pragma cplusplus reset

void SeasonFriendshipFaceHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonFriendshipFaceHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma push
#pragma peephole off
extern "C" void *SeasonFriendshipFaceHolder_Get(void *arg0);
extern "C" __declspec(weak) void *SeasonFriendshipFaceHolder_Access(void *arg0) {
    return SeasonFriendshipFaceHolder_Get(arg0);
}
extern "C" void *SeasonFriendshipFaceHolder_Get(void *arg0) {
    return *(void **)arg0;
}
#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonFriendshipFaceHolder_Set(void *arg0, void *arg1) {
    VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
    if (p != 0 && p != (VObjDel44E4D4 *)arg1) {
        delete p;
    }
    *(VObjDel44E4D4 **)arg0 = (VObjDel44E4D4 *)arg1;
}
#pragma cplusplus reset

void SeasonFriendshipPlayerHolder_InitNull(s32 *arg0) {
    *arg0 = 0;
}

#pragma cplusplus on
extern "C" void *SeasonFriendshipChart_Destroy(void *p, s32 arg1) {
    if (p != 0) {
        Unk6A9B80 *q = (Unk6A9B80 *)p;
        __destroy_arr((u8 *)p + 0xE4, (void *)SeasonFriendshipPlayerHolder_Destroy, 4, 3);
        if (&q->m_E0 != 0) {
            if (q->m_E0.p != 0) delete q->m_E0.p;
        }
        if (&q->m_DC != 0) {
            if (q->m_DC.p != 0) delete q->m_DC.p;
        }
        Pane_Destroy(p, 0);
        if (arg1 > 0) {
            Memory_Delete(p);
        }
    }
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonFriendshipPlayerHolder_InitNull(s32 *);
extern "C" Unk6A9C4C *SeasonFriendshipChart_New(void *arg0) {
    Unk6A9C4C *obj = (Unk6A9C4C *)Memory_New(0x100);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_160818);
        *(s32 *)((u8 *)obj + 0xDC) = 0;
        *(s32 *)((u8 *)obj + 0xE0) = 0;
        __construct_array((u8 *)obj + 0xE4, (void *)SeasonFriendshipPlayerHolder_InitNull, (void *)SeasonFriendshipPlayerHolder_Destroy, 4, 3);
        *(s32 *)((u8 *)obj + 0xF0) = 0;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf3C();
    }
    return obj;
}

#pragma cplusplus on
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void SeasonFriendshipPlayer_SetIndex(void *, s32);
extern "C" void *SeasonFriendshipPlayer_New(void *);
extern u32 lbl_1_data_160808[];
extern f32 lbl_1_data_1607E8[];
extern "C" void SeasonFriendshipChart_Build(u8 *arg0) {
    VObjDel44E4D4 *n;
    VObjDel44E4D4 *old;
    u8 *q;
    s32 i;
    Pane_SetRoot(arg0, 0);
    n = (VObjDel44E4D4 *)Window_New(arg0);
    old = *(VObjDel44E4D4 **)(arg0 + 0xDC);
    if (old != 0 && old != n) {
        delete old;
    }
    *(VObjDel44E4D4 **)(arg0 + 0xDC) = n;
    Window_AddPanelByPair(n, 0x13A, ((u8 *)lbl_1_data_160808), 0, 0);
    Window_AddTextArray(*(void **)(arg0 + 0xDC), 0x13A, ((u8 *)lbl_1_data_1607E8), 1, 0, 0);
    n = (VObjDel44E4D4 *)Window_New(arg0);
    old = *(VObjDel44E4D4 **)(arg0 + 0xE0);
    if (old != 0 && old != n) {
        delete old;
    }
    *(VObjDel44E4D4 **)(arg0 + 0xE0) = n;
    q = arg0;
    for (i = 0; i < 3; i++) {
        n = (VObjDel44E4D4 *)SeasonFriendshipPlayer_New(arg0);
        old = *(VObjDel44E4D4 **)(q + 0xE4);
        if (old != 0 && old != n) {
            delete old;
        }
        *(VObjDel44E4D4 **)(q + 0xE4) = n;
        SeasonFriendshipPlayer_SetIndex(n, i);
        q += 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
void SeasonFriendshipChart_ShowGroup(u8 *arg0, s32 *arg1) {
    s32 *q;
    u8 *p;
    s32 i;
    SeasonFriendshipChart_SetSize(arg0, arg1[0]);
    q = arg1;
    p = arg0;
    for (i = 0; i < arg1[0]; i++) {
        SeasonFriendshipPlayer_ShowPlayer(*(void **)(p + 0xE4), *(s32 *)(arg0 + 0xF0) - (*(u32 *)lbl_1_data_160810), *(u16 *)((u8 *)q + 4));
        SeasonFriendshipPlayer_ShowLevel(*(void **)(p + 0xE4), *(s32 *)(arg0 + 0xF0) - (*(u32 *)lbl_1_data_160810), *(s32 *)((u8 *)q + 8));
        q += 2;
        p += 4;
    }
}

#pragma cplusplus on
struct Obj6A9EFC {
    u8 pad0[0xE0];
    void *unkE0;
    V6A6918 *unkE4[3];
    s32 unkF0;
};
extern void *lbl_1_data_160800[];
extern "C" void SeasonFriendshipChart_SetSize(void *arg0, s32 arg1) {
    s32 i;
    Obj6A9EFC *obj = (Obj6A9EFC *)arg0;
    if (arg1 >= (s32)(*(u32 *)lbl_1_data_160810) && arg1 <= 3) {
        obj->unkF0 = arg1;
    } else {
        obj->unkF0 = (*(u32 *)lbl_1_data_160810);
    }
    Window_Clear(obj->unkE0);
    Window_AddTextArray(obj->unkE0, 0x13A, lbl_1_data_160800[obj->unkF0 - (*(u32 *)lbl_1_data_160810)], 2, 0, 0);
    for (i = 0; i < 3; i++) {
        if (i < obj->unkF0) {
            obj->unkE4[i]->vf10(1);
        } else {
            obj->unkE4[i]->vf10(0);
        }
        SeasonFriendshipPlayer_RefreshArrow((u8 *)obj->unkE4[i], obj->unkF0 - (*(u32 *)lbl_1_data_160810));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SeasonFriendshipPlayerHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
extern void *gGrowthValueKeys[];
void *Growth_GetValueKey(s32 arg0) {
    return gGrowthValueKeys[arg0];
}

void* GrowthTrait_GetRules(s32 arg0) {
    extern void *const gGrowthTraitRules[];
    return ((u8 *)gGrowthTraitRules) + arg0 * 8;
}

extern void *const gMatchGrowthRules[];
void *MatchGrowth_GetRules(s32 arg0) {
    return ((u8 *)gMatchGrowthRules) + arg0 * 28;
}

extern void* SeasonPractice_GetGrowthSet(s32);
void* SeasonPractice_GetGrowthSet(s32 arg0) {
    extern void *const gSeasonPracticeGrowthSets[];
    return ((u8 *)gSeasonPracticeGrowthSets) + arg0 * 16;
}

void *SeasonShopItem_GetInfo(s32 arg0) {
    return ((u8 *)gSeasonShopItems) + arg0 * 16;
}

#pragma dont_inline on
s32 *SeasonPractice_GetInfo(s32 arg0) {
    return (s32 *)(gSeasonPractices + arg0 * 28);
}
#pragma dont_inline reset

extern const u8 gSeasonPractices[];
extern const s32 gSeasonShopItems[];
extern void *Growth_FindRecord(void);
extern u8 *SeasonPracticeRecord_FindFriend(void *, s32);
int Math_LimitTop(int a, int b);
s32 Friendship_GetPoints(s32 arg0, s32 arg1) {
    return SeasonPracticeRecord_FindFriend(Growth_FindRecord(), arg1)[2];
}

#pragma ppc_iro_level 0
void Friendship_AddPoints(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = SeasonPracticeRecord_FindFriend(Growth_FindRecord(), arg1);
    s32 v = Math_LimitTop(p[2] + arg2, 251);
    if (p[2] >= v) {
        p[2] = v;
    } else {
        p[2] = v;
    }
}
#pragma ppc_iro_level reset

void* Growth_GetRecordAt(void);
extern int SeasonPracticeRecord_GetGroup(void*);
int SeasonPractice_GetGroupAt(void) { return SeasonPracticeRecord_GetGroup(Growth_GetRecordAt()); }

u8 SeasonPractice_IsInGroupAt(void) { return (u8)SeasonPractice_GetGroupAt() != 0x16; }

u16 SeasonPractice_GetPlayerAt(void *arg0) { return *(u16 *)((u8 *)Growth_GetRecordAt() + 0x40); }

int SeasonPractice_HasPlayerAt(void *arg0) {
    return SeasonPractice_GetPlayerAt(arg0) != 0;
}

s32 SeasonShopItem_SetDaysLeft(u8 *arg0, s32 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    SeasonPracticeData_SetItemDays(fn_1_6CC6CC(), (s32)arg0, (u8)arg1);
}

void* fn_1_6CC6CC(void);
extern u8 SeasonPracticeData_GetItemDays(void*, void*);
u8 SeasonShopItem_GetDaysLeft(void *arg0) { return SeasonPracticeData_GetItemDays(fn_1_6CC6CC(), arg0); }

void SeasonShopItem_AddDaysLeft(u8 *arg0, s32 arg1) {
    s32 v = SeasonShopItem_GetDaysLeft(arg0);
    SeasonShopItem_SetDaysLeft(arg0, v + arg1);
}

extern void *lbl_1_data_1608E4[];
extern void *lbl_1_data_1608D8[];
void *SeasonPracticeRecordMap_Create(void *);
void *SeasonPracticeGroupMap_Create(void *);
void *SeasonPracticeGroupMap_Destroy(void *, int);
void *SeasonPracticeRecordMap_Destroy(void *, int);
void *SeasonPracticeFreeList_Destroy(void *, int);
void *SeasonPracticeManager_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1608D8);
    SeasonPracticeFreeList_Create((u8 *)arg0 + 4);
    SeasonPracticeRecordMap_Create((u8 *)arg0 + 0x124);
    SeasonPracticeGroupMap_Create((u8 *)arg0 + 0x134);
    return arg0;
}

void *SeasonPracticeFreeList_Create(void *arg0) {
    *(void **)((u8 *)arg0 + 0x11C) = ((u8 *)lbl_1_data_1608E4);
    SeasonPracticeFreeList_Init(arg0);
    return arg0;
}

void *SeasonPracticeFreeList_Free(void *, int);
void *SeasonPracticeFreeList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonPracticeFreeList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonPracticeManager_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGroupMap_Destroy((u8 *)arg0 + 0x134, -1);
        SeasonPracticeRecordMap_Destroy((u8 *)arg0 + 0x124, -1);
        SeasonPracticeFreeList_Destroy((u8 *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonPracticeManager_Open(void) {
    void *p = (void *)Memory_New(0x144);
    if (p != 0) {
        p = (void *)SeasonPracticeManager_Create(p);
    }
    gSeasonPracticeManager[0] = p;
}

void* SeasonPracticeManager_Get(void);
extern void* gSeasonPracticeManager[];
#pragma cplusplus on
class VObj6AA4B0 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
void* SeasonPracticeManager_Get(void) { return gSeasonPracticeManager[0]; }

#pragma cplusplus on
extern "C" void SeasonPracticeManager_Close(void) {
    VObj6AA4B0 *p = (VObj6AA4B0 *)gSeasonPracticeManager[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonPracticeManager[0] = 0;
    }
}
#pragma cplusplus reset

s32 SeasonPracticeManager_CountPlayers(u8 *arg0) {
    return SeasonPracticeRecordMap_GetCount(arg0 + 0x124);
}

u16 SeasonPracticeManager_GetChosenForm(void) {
    u8 *obj = (u8 *)((s32 (*)(void))SeasonPracticeManager_GetRecord)();
    int type = SeasonPractice_GetRealKind(*(s32 *)(obj + 0x44), *(s32 *)(obj + 0x48));
    if (type == 6) {
        return Growth_GetChosenBattingForm(obj);
    } else if (type == 8) {
        return Growth_GetChosenPitchingForm(obj);
    } else if (type == 5) {
        return (u8)Growth_GetChosenTrait(obj);
    }
    return 0;
}
extern void *Growth_GetRecord(s32);
extern u8 Growth_GetChosenTrait(void *);
extern void Growth_SetValue(void *, s32, s32);
#pragma use_lmw_stmw on
void SeasonPracticeManager_SetPractice(s32 self, s32 id, s32 a, s32 b, u32 c, s32 d) {
    s32 SeasonPractice_GetRealPractice(s32 arg0, s32 arg1);
    void SeasonPracticeRecord_SetGroup(u8 *arg0, u8 arg1, s32 arg2);
    s32 Growth_SetChosenPitchingForm();
    s32 Growth_SetChosenBattingForm();
    s32 Growth_SetChosenTrait();
    u8 *o = (u8 *)((s32 (*)(s32, s32))SeasonPracticeManager_GetRecord)(self, id);
    s32 t = SeasonPractice_GetRealKind(a, d);
    s32 s = SeasonPractice_GetRealPractice(*(s32 *)(o + 0x44), *(s32 *)(o + 0x48));
    s32 u = SeasonPractice_GetRealPractice(a, d);
    if (t == 5) {
        if ((s32)c != Growth_GetChosenTrait(o)) {
            Growth_SetValue(Growth_GetRecord(id), 0x16, 0);
        }
            ((void (*)(void *, u8))Growth_SetChosenTrait)(o, c);
    } else if (t == 6) {
        if (c != (u16)Growth_GetChosenBattingForm(o)) {
            Growth_SetValue(Growth_GetRecord(id), 0x19, 0);
        }
            ((void (*)(void *, s32))Growth_SetChosenBattingForm)(o, c);
    } else if (t == 8) {
        if (c != (u16)Growth_GetChosenPitchingForm(o)) {
            Growth_SetValue(Growth_GetRecord(id), 0x18, 0);
        }
            ((void (*)(void *, s32))Growth_SetChosenPitchingForm)(o, c);
    } else if (t == 7) {
        if (s != u) Growth_SetValue(Growth_GetRecord(id), 0x17, 0);
    } else if (t == 9) {
        if (s != u) Growth_SetValue(Growth_GetRecord(id), 0x1A, 0);
    }
    ((void (*)(void *, s32, s32))SeasonPracticeRecord_SetGroup)(o, b, 0);
    *(s32 *)(o + 0x48) = d;
    *(s32 *)(o + 0x44) = a;
}
#pragma use_lmw_stmw reset


void FriendshipEntry_Copy(S3 *dst, const S3 *src);
int SeasonPracticeManager_HasPlayer(s32 arg0, s16 arg1) {
    int found;
    int end;
    s16 key;
    key = arg1;
    SeasonPracticeRecordMap_Find(&found, (void *)(arg0 + 0x124), &key);
    SeasonPracticeRecordMap_GetEnd(&end, (void *)(arg0 + 0x124));
    return !SeasonPracticeRecordMap_ArePositionsEqual(&found, &end);
}

int SeasonPracticeRecordMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

void SeasonPracticeManager_FillFriendships(s32 arg0, u16 arg1) {
    int it;
    int end;
    u8 *obj = (u8 *)SeasonPracticeManager_GetRecord(arg0, arg1);
    S3 *e;
    int i = 0;
    for (SeasonPracticeRecordMap_GetFirst(&it, (void *)(arg0 + 0x124)); SeasonPracticeRecordMap_GetEnd(&end, (void *)(arg0 + 0x124)), SeasonPracticeRecordMap_ArePositionsDifferent(&it, &end); SeasonPracticeRecordMap_MoveNext(&it)) {
        u16 id = *(u16 *)SeasonPracticeRecordMap_GetNode(&it);
        if (id != arg1) {
            SeasonPracticeRecord_SetFriendAt(obj, i++, id, 0);
        }
    }
    for (e = (S3 *)(obj + 0x4C) + i; i < 0x2C; e++, i++) {
        S3 tmp;
        FriendshipEntry_Create(&tmp);
        FriendshipEntry_Copy(e, &tmp);
        FriendshipEntry_Destroy((int)&tmp, -1);
    }
}

#pragma dont_inline on
int SeasonPracticeRecordMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !SeasonPracticeRecordMap_ArePositionsEqual(arg0, arg1);
}

int SeasonPracticeRecordMap_GetNode(int* arg0) { return *arg0; }

int SeasonPracticeRecordTree_FindSuccessor(int);
int *SeasonPracticeRecordMap_MoveNext(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = SeasonPracticeRecordTree_FindSuccessor(*arg0);
    }
    return arg0;
}

#pragma dont_inline reset
void FriendshipEntry_Copy(S3 *dst, const S3 *src) {
    dst->a = src->a;
    dst->b = src->b;
}

void SeasonPracticeManager_AddToFriendships(s32 arg0, u32 arg1) {
    int it;
    int end;
    for (SeasonPracticeRecordMap_GetFirst(&it, (void *)(arg0 + 0x124)); SeasonPracticeRecordMap_GetEnd(&end, (void *)(arg0 + 0x124)), SeasonPracticeRecordMap_ArePositionsDifferent(&it, &end); SeasonPracticeRecordMap_MoveNext(&it)) {
        s32 node = *(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4);
        if (arg1 != *(u16 *)(node + 0x40)) {
            SeasonPracticeRecord_AddFriend((void *)*(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4), arg1, 0);
        }
    }
}

void SeasonPracticeManager_Clear(char *arg0) {
    SeasonPracticeManager_ClearGroups(arg0);
    SeasonPracticeRecordMap_Clear(arg0 + 0x124);
    SeasonPracticeFreeList_Clear(arg0 + 4);
}

int SeasonPracticeFreeList_Append();
void SeasonPracticeManager_FillFriendships(s32, u16);
void SeasonAutoPractice_Open(void);
void SeasonPractice_SetupNewPlayer(u16);
void SeasonAutoPractice_Close(void);
void SeasonPracticeFreeList_Clear(void *arg0) {
    SeasonPracticeFreeList_FreeBlocks(arg0);
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
void SeasonPracticeManager_Load(u8 *self, s32 flag) {
    u8 *SeasonPracticeData_FindRecord(u8 *arg0, u32 arg1);
    void SeasonPracticeManager_JoinGroup(u8 *arg0, u8 arg1, s32 arg2, u32 arg3);
    void SeasonPracticeRecordMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
    void SeasonPracticeManager_AddTeamFriendships(s32 arg0);
    u8 *n = fn_1_6CC6CC();
    s32 team = Season_GetUserTeam();
    s32 cnt = Roster_CountPlayers();
    s32 i;
    u8 *p;
    u8 *p2;
    u8 *it;
    u16 id;
    for (i = 0; i < 0x2C; i++) {
        p = 0;
        id = 0;
        if (i < cnt) id = fn_1_107A00(team, i, 0x2C);
        if (id) {
            if (flag) {
                p = (u8 *)SeasonPracticeData_GetRecordAt(n, i);
                *(u16 *)(p + 0x40) = id;
            } else {
                p = (u8 *)SeasonPracticeData_FindRecord(n, id);
            }
            SeasonPracticeRecordMap_Insert(&it, self + 0x124, &id, &p);
        }
    }
    for (i = 0; i < 0x2C; i++) {
        p2 = (u8 *)SeasonPracticeData_GetRecordAt(n, i);
        if (*(u16 *)(p2 + 0x40) == 0) ((void (*)(void *, u8 **))SeasonPracticeFreeList_Add)(self + 4, &p2);
    }
    for (i = 0; i < 0x2C; i++) {
        u8 *q = (u8 *)SeasonPracticeData_GetRecordAt(n, i);
        u32 v = *(u16 *)(q + 0x40);
        if (SeasonPracticeRecord_IsInGroup(q)) {
            s32 a = SeasonPracticeRecord_IsGroupLeader(q);
            s32 b = SeasonPracticeRecord_GetGroup(q);
            SeasonPracticeManager_JoinGroup(self, b, a, v);
        }
    }
    if (flag) ((void (*)(void *))SeasonPracticeManager_AddTeamFriendships)(self);
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset


void SeasonPracticeFreeList_Add(void *arg0) {
    SeasonPracticeFreeList_Append(arg0);
}

s32 SeasonPracticeManager_GetRecord(s32 arg0, u16 arg1) {
    int it;
    int end;
    SeasonPracticeRecordMap_Find(&it, (void *)(arg0 + 0x124), &arg1);
    SeasonPracticeRecordMap_GetEnd(&end, (void *)(arg0 + 0x124));
    if (SeasonPracticeRecordMap_ArePositionsEqual(&it, &end)) {
        return 0;
    }
    return *(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4);
}

s32 SeasonPracticeManager_TakeFreeRecord(void *);
void SeasonPracticeRecordMap_Insert(void *, void *, void *, void *);
void SeasonPracticeManager_AddPlayer(s32 arg0, u16 arg1) {
    s32 node;
    int res;
    node = SeasonPracticeManager_TakeFreeRecord((void *)arg0);
    *(u16 *)(node + 0x40) = arg1;
    SeasonPracticeRecordMap_Insert(&res, (void *)(arg0 + 0x124), &arg1, &node);
    SeasonPracticeManager_FillFriendships(arg0, arg1);
    SeasonPracticeManager_AddToFriendships(arg0, arg1);
    SeasonAutoPractice_Open();
    SeasonPractice_SetupNewPlayer(arg1);
    SeasonAutoPractice_Close();
}

void SeasonPracticeManager_RemoveAllPlayers(u8 *arg0) {
    char list[0x9C];
    int it;
    int end;
    char it2[8];
    char end2[8];
    u16 id;
    IdList_Create(list);
    for (SeasonPracticeRecordMap_GetFirst(&it, arg0 + 0x124); SeasonPracticeRecordMap_GetEnd(&end, arg0 + 0x124), SeasonPracticeRecordMap_ArePositionsDifferent(&it, &end); SeasonPracticeRecordMap_MoveNext(&it)) {
        id = *(u16 *)SeasonPracticeRecordMap_GetNode(&it);
        SeasonPracticeManager_RemovePlayer(arg0, id, 0);
        List_AddPlayerId(list, (void *)SeasonPracticeRecordMap_GetNode(&it));
    }
    for (IdList_Begin(it2, list); IdList_End(end2, list), IdListIter_NotEqual(it2, end2); IdListIter_Next(it2)) {
        SeasonPracticeRecordMap_Remove(arg0 + 0x124, IdListIter_Get(it2));
    }
    IdList_Destroy(list, -1);
}

void SeasonPracticeManager_RemovePlayer(u8 *arg0, u16 arg1, int arg2) {
    int it;
    u8 tmp[0xF4];
    s32 node;
    s32 x;
    SeasonPracticeManager_LeaveGroup(arg0, arg1);
    SeasonPracticeManager_RemoveFromFriendships(arg0, arg1);
    SeasonPracticeRecordMap_Find(&it, arg0 + 0x124, &arg1);
    node = *(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4);
    SeasonPracticeRecord_Create(tmp);
    SeasonPracticeRecord_Copy((void *)*(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4), tmp);
    SeasonPracticeRecord_Destroy(tmp, -1);
    if (arg2 != 0) {
        SeasonPracticeRecordMap_RemoveAt(arg0 + 0x124, (int *)SeasonPracticeRecordMap_CopyPosition(&x, (s32 *)&it));
    }
    ((void (*)(void *, void *))SeasonPracticeFreeList_Add)(arg0 + 4, &node);
}

typedef struct S6AAE68 {
    u8 pad0[4];
    u16 h04, h06, h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E;
    u16 h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A, h3C;
    u8 b3E;
} S6AAE68;
void *Growth_CopyValues();

#pragma opt_common_subs off
void *SeasonPracticeRecord_Copy(void *arg0, void *arg1) {
    S3 *dst;
    S3 *src;
    Growth_CopyValues(arg0);
    *(u16 *)((u8 *)arg0 + 0x40) = *(u16 *)((u8 *)arg1 + 0x40);
    *(s32 *)((u8 *)arg0 + 0x44) = *(s32 *)((u8 *)arg1 + 0x44);
    *(s32 *)((u8 *)arg0 + 0x48) = *(s32 *)((u8 *)arg1 + 0x48);
    dst = (S3 *)((u8 *)arg0 + 0x4C);
    src = (S3 *)((u8 *)arg1 + 0x4C);
    do {
        FriendshipEntry_Copy(dst, src);
        dst++;
        src++;
    } while ((u8 *)dst < (u8 *)arg0 + 0xFC);
    *((u8 *)arg0 + 0xFC) = *((u8 *)arg1 + 0xFC);
    return arg0;
}
#pragma opt_common_subs reset

void *Growth_CopyValues(S6AAE68 *__restrict arg0, S6AAE68 *__restrict arg1) {
    arg0->h04 = arg1->h04;
    arg0->h06 = arg1->h06;
    arg0->h08 = arg1->h08;
    arg0->h0A = arg1->h0A;
    arg0->h0C = arg1->h0C;
    arg0->h0E = arg1->h0E;
    arg0->h10 = arg1->h10;
    arg0->h12 = arg1->h12;
    arg0->h14 = arg1->h14;
    arg0->h16 = arg1->h16;
    arg0->h18 = arg1->h18;
    arg0->h1A = arg1->h1A;
    arg0->h1C = arg1->h1C;
    arg0->h1E = arg1->h1E;
    arg0->h20 = arg1->h20;
    arg0->h22 = arg1->h22;
    arg0->h24 = arg1->h24;
    arg0->h26 = arg1->h26;
    arg0->h28 = arg1->h28;
    arg0->h2A = arg1->h2A;
    arg0->h2C = arg1->h2C;
    arg0->h2E = arg1->h2E;
    arg0->h30 = arg1->h30;
    arg0->h32 = arg1->h32;
    arg0->h34 = arg1->h34;
    arg0->h36 = arg1->h36;
    arg0->h38 = arg1->h38;
    arg0->h3A = arg1->h3A;
    arg0->h3C = arg1->h3C;
    arg0->b3E = arg1->b3E;
    return arg0;
}

s32 *SeasonPracticeRecordMap_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

s32 *SeasonPracticeFreeIter_Get(void *);
int SeasonPracticeFreeList_RemoveLast(void *);
extern s32 SeasonPracticeFreeList_GetSize();
void SeasonPracticeFreeIter_Set(void *, s32, s32);
void SeasonPracticeFreeList_End(void *, void *);
int SeasonPracticeFreeList_IsEmpty();
void SeasonPracticeFreeList_GetLast(void *, void *);
s32 SeasonPracticeManager_TakeFreeRecord(void *arg0) {
    u8 tmp[16];
    s32 r;
    SeasonPracticeFreeList_GetLast(tmp, (u8 *)arg0 + 4);
    r = *SeasonPracticeFreeIter_Get(tmp);
    SeasonPracticeFreeList_RemoveLast(&((s32 *)arg0)[1]);
    return r;
}

void SeasonPracticeFreeList_GetLast(void *arg0, void *arg1) {
    if (SeasonPracticeFreeList_IsEmpty(arg1)) {
        SeasonPracticeFreeList_End(arg0, arg1);
    } else {
        SeasonPracticeFreeIter_Set(arg0, SeasonPracticeFreeList_GetSize(arg1) - 1, (s32)arg1);
    }
}

int SeasonPracticeFreeList_IsEmpty(void) {
    return !SeasonPracticeFreeList_GetSize();
}

extern s32 SeasonPracticeFreeList_GetSize();
void SeasonPracticeFreeIter_Set(void *, s32, s32);
void SeasonPracticeFreeList_End(void *, void *);
void SeasonPracticeFreeList_End(void *arg0, void *arg1) {
    SeasonPracticeFreeIter_Set(arg0, SeasonPracticeFreeList_GetSize(arg1), (s32)arg1);
}

s32 SeasonPracticeFreeList_GetSize(int *arg0) {
    return SeasonPracticeFreeList_GetCount(arg0);
}

void SeasonPracticeFreeIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((s32 *)arg0)[1] = arg2;
}

int SeasonPracticeFreeList_GetCount(int *arg0);
s32 *SeasonPracticeFreeList_GetAt(void *arg0, u32 arg1);
int SeasonPracticeFreeList_DropLast(void *arg0);
s32 *SeasonPracticeFreeIter_Get(void *arg0) {
    return SeasonPracticeFreeList_GetAt(((void **)arg0)[1], ((u32 *)arg0)[0]);
}

void SeasonPracticeGroupMap_GetEnd(int *);
void SeasonPracticeGroupMap_Find(int *, void *, void *);
int SeasonPracticeGroupMap_ArePositionsEqual(void *, void *);
int SeasonPracticeGroupMap_GetNode(int *);
extern void ShortBag_GetFirst(void *, int);
extern u16 *ShortBag_GetValue(void *);
extern void ShortBag_MoveNext(void *);
extern void ShortBag_GetEnd(void *, int);
extern int ShortBag_IsOtherPlace(void *, void *);

int SeasonPracticeFreeList_RemoveLast(void *arg0) {
    return SeasonPracticeFreeList_DropLast(arg0);
}

int SeasonPracticeManager_GetTeacher(s32 p, u16 id) {
    u8 *a = (u8 *)SeasonPracticeManager_GetRecord(p, id);
    int list;
    u16 v;
    u8 c;
    int t18[2];
    u8 t14[4];
    int t10[1];
    u8 t0c[4];
    if (SeasonPracticeRecord_IsInGroup(a) == 0) {
        return 0;
    }
    if (SeasonPracticeRecord_IsGroupLeader(a) != 0) {
        return 0;
    }
    c = SeasonPracticeRecord_GetGroup(a);
    SeasonPracticeGroupMap_Find(t18, (void *)(p + 0x134), &c);
    ((void (*)(int *, void *))SeasonPracticeGroupMap_GetEnd)(t10, (u8 *)p + 0x134);
    if (SeasonPracticeGroupMap_ArePositionsEqual(t18, t10) != 0) {
        return 0;
    }
    list = SeasonPracticeGroupMap_GetNode(t18) + 4;
    ShortBag_GetFirst(t14, list);
    for (; ShortBag_GetEnd(t0c, list), ShortBag_IsOtherPlace(t14, t0c); ShortBag_MoveNext(t14)) {
        v = *ShortBag_GetValue(t14);
        a = (u8 *)SeasonPracticeManager_GetRecord(p, v);
        if (SeasonPracticeRecord_IsGroupLeader(a) != 0) {
            return v;
        }
    }
    return 0;
}

void SeasonPracticeGroupMap_Insert(void *, void *, void *, void *);
void SeasonPracticeGroupMap_GetEnd(int *);
void SeasonPracticeGroupMap_Find(int *, void *, void *);
void SeasonPracticeRecord_SetGroup(u8 *, u8, s32);
void ShortBag_Create(void *);
void ShortBag_Destroy(void *, s32);
void ShortBag_Add(void *, void *);
int SeasonPracticeGroupMap_ArePositionsEqual(void *, void *);
int SeasonPracticeGroupMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int SeasonPracticeGroupMap_GetNode(int* arg0) { return *arg0; }

void SeasonPracticeManager_JoinGroup(u8 *arg0, u8 arg1, s32 arg2, u32 arg3) {
    u8 sp8 = arg1;
    u16 spA = arg3;
    int sp14[1];
    int sp10[1];
    int spC[1];
    int sp18[4];
    u8 *obj = (u8 *)SeasonPracticeManager_GetRecord((s32)arg0, arg3);
    SeasonPracticeRecord_SetGroup(obj, sp8, 0);
    SeasonPracticeRecord_SetGroupLeader(obj, arg2);
    SeasonPracticeGroupMap_Find(sp14, arg0 + 0x134, &sp8);
    ((void (*)(int *, void *))SeasonPracticeGroupMap_GetEnd)(sp10, arg0 + 0x134);
    if (SeasonPracticeGroupMap_ArePositionsEqual(sp14, sp10) != 0) {
        ShortBag_Create(sp18);
        ShortBag_Add(sp18, &spA);
        SeasonPracticeGroupMap_Insert(spC, arg0 + 0x134, &sp8, sp18);
        ShortBag_Destroy(sp18, -1);
    } else {
        ShortBag_Add((u8 *)SeasonPracticeGroupMap_GetNode(sp14) + 4, &spA);
    }
}
extern void ShortBag_Clear(void *);
extern s32 ShortBag_GetCount(void *);
extern s32 ShortBag_IsEmpty(void *);
extern void *ShortBag_CopyPlace(void *, void *);
extern void ShortBag_RemoveAt(void *, void *, void *);
extern void ShortBag_SetPlace(void *, void *);
void SeasonPracticeManager_LeaveGroup(void * self, u16 id) {
    void SeasonPracticeRecord_ClearGroup(u8 *arg0);
    u8 *o = (u8 *)((s32 (*)(void *, u16))SeasonPracticeManager_GetRecord)(((u8 *)self), id);
    if (SeasonPracticeRecord_IsInGroup(o)) {
        s32 a = SeasonPracticeRecord_IsGroupLeader(o);
        s32 it, p, end, e1, r, t, b2, e2;
        u8 b = SeasonPracticeRecord_GetGroup(o);
        SeasonPracticeRecord_ClearGroup(o);
        ((void (*)(void *, void *, void *))SeasonPracticeGroupMap_Find)(&it, (u8 *)((s32)self + 0x134), &b);
        ((void (*)(void *, void *))SeasonPracticeGroupMap_GetEnd)(&end, ((u8 *)self) + 0x134);
        if (!SeasonPracticeGroupMap_ArePositionsEqual(&it, &end)) {
            o = (u8 *)SeasonPracticeGroupMap_GetNode((int *)&it) + 4;
            ((void (*)(void *, void *))ShortBag_GetFirst)(&p, o);
            if ((u32)ShortBag_GetCount(o) == 2) {
                while (((void (*)(void *, void *))ShortBag_GetEnd)(&e1, o), ShortBag_IsOtherPlace(&p, &e1)) {
                    u16 v = *ShortBag_GetValue(&p);
                    if (v != id) SeasonPracticeRecord_ClearGroup((u8 *)((s32 (*)(void *, u16))SeasonPracticeManager_GetRecord)(((u8 *)self), v));
                    ShortBag_MoveNext(&p);
                }
                ShortBag_Clear(o);
            } else {
                while (((void (*)(void *, void *))ShortBag_GetEnd)(&e2, o), ShortBag_IsOtherPlace(&p, &e2)) {
                    if (id == *ShortBag_GetValue(&p)) {
                        ShortBag_RemoveAt(&r, o, ShortBag_CopyPlace(&t, &p));
                        if (a && !ShortBag_IsEmpty(o)) {
                            ((void (*)(void *, void *))ShortBag_GetFirst)(&b2, o);
                            ShortBag_SetPlace(&p, &b2);
                            SeasonPracticeRecord_SetGroupLeader((void *)((s32 (*)(void *, u16))SeasonPracticeManager_GetRecord)(((u8 *)self), *ShortBag_GetValue(&p)), 1);
                        }
                        break;
                    }
                    ShortBag_MoveNext(&p);
                }
            }
        }
    }
}


void SeasonPracticeManager_ClearGroups(void *arg0) {
    SeasonPracticeGroupMap_Clear((u8 *)arg0 + 0x134);
}

#pragma use_lmw_stmw on
void SeasonPracticeManager_RemoveFromFriendships(void *arg0, u16 arg1) {
    S3 *e;
    void *p = fn_1_6CC6CC();
    s32 i;
    s32 j;
    for (i = 0; i < 0x2C; i++) {
        u8 *q = SeasonPracticeData_GetRecordAt((u8 *)p, i);
        if (*(u16 *)(q + 0x40) != 0) {
            e = (S3 *)(q + 0x4C);
            for (j = 0; j < 0x2C; j++, e++) {
                if (e->a == arg1) {
                    S3 tmp;
                    FriendshipEntry_Create(&tmp);
                    FriendshipEntry_Copy(e, &tmp);
                    FriendshipEntry_Destroy((int)&tmp, -1);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
void SeasonPracticeGroupMap_SetPosition(int *, int);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1);
void *SeasonPracticeGroupTree_Insert();
void SeasonPracticeManager_AddTeamFriendships(s32 arg0) {
    int a = Season_GetUserTeam();
    int n = Roster_CountPlayers();
    int i;
    for (i = 0; i < n; i++) {
        u32 r = fn_1_107A00(a, i, 0x2c);
        if ((u16)r != 0) {
            SeasonPracticeManager_AddToFriendships(arg0, r & 0xFFFF);
        }
    }
}

extern void *lbl_1_data_1608F0[];
void SeasonPracticeGroupTree_Init(void *);
void SeasonPracticeGroupMap_Clear(void *);
int Season_GetUserTeam(void);
int Roster_CountPlayers(void);
int fn_1_107A00(int, int, int);
void SeasonPracticeManager_AddToFriendships(s32, u32);
void *SeasonPracticeGroupMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1608F0);
    SeasonPracticeGroupTree_Init((char *)arg0 + 4);
    return arg0;
}

void *SeasonPracticeGroupMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1608F0);
        SeasonPracticeGroupMap_Clear(arg0);
        SeasonPracticeGroupTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonPracticeGroupMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    SeasonPracticeGroupMap_SetPosition(arg0, (int)SeasonPracticeGroupTree_Insert((char *)arg1 + 4, arg2, arg3));
}

s32 SeasonPracticeRecordMap_GetCount(void *arg0) {
    return SeasonPracticeRecordTree_GetCount((char *)arg0 + 4);
}

void SeasonPracticeRecordMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    SeasonPracticeRecordMap_SetPosition((int *)arg0, (int)SeasonPracticeRecordTree_Insert((char *)arg1 + 4, arg2, arg3));
}

void SeasonPracticeRecordMap_RemoveAt(u8 *, int *);
void SeasonPracticeRecordTree_Remove(void *, int);
void SeasonPracticeRecordMap_RemoveAt(u8 *arg0, int *arg1)
{
    SeasonPracticeRecordTree_Remove(arg0 + 4, SeasonPracticeRecordMap_GetNode(arg1));
}

void SeasonPracticeRecordMap_Remove(void *arg0, void *arg1) {
    int it;
    int end;
    s32 tmp;
    SeasonPracticeRecordMap_Find(&it, arg0, arg1);
    SeasonPracticeRecordMap_GetEnd(&end, arg0);
    if (SeasonPracticeRecordMap_ArePositionsDifferent(&it, &end)) {
        SeasonPracticeRecordMap_RemoveAt((u8 *)arg0, (int *)SeasonPracticeRecordMap_CopyPosition(&tmp, (s32 *)&it));
    }
}

extern void *lbl_1_data_160908[];
void *SeasonPracticeFreeList_Init(void *);
void SeasonPracticeFreeList_InitBlock(void *);
void *SeasonPracticeFreeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_160908);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonPracticeFreeList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SeasonPracticeFreeList_FreeBlocks(void *);
void *SeasonPracticeFreeList_DestroyBlock(void *, s32);
void SeasonPracticeGroupMap_SetPosition(int *, int);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1);
void *SeasonPracticeFreeList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_160908);
        SeasonPracticeFreeList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SeasonPracticeFreeList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonPracticeFreeList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SeasonPracticeFreeList_AddBlock(arg0);
    }
    return 1;
}

int SeasonPracticeFreeList_DropLastBlock(void *);
int SeasonPracticeFreeList_DropLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        SeasonPracticeFreeList_DropLastBlock(arg0);
    }
    return 1;
}

void SeasonPracticeGroupMap_SetPosition(int *, int);
void SeasonPracticeGroupTree_Clear(void *);
void *SeasonPracticeGroupTree_Find(void *, void *);
void SeasonPracticeRecordTree_Init(void *);
extern void *lbl_1_data_1608FC[];

void SeasonPracticeGroupMap_Clear(void *arg0) {
    SeasonPracticeGroupTree_Clear((char *)arg0 + 4);
}

void SeasonPracticeGroupMap_GetEnd(int *arg0) {
    SeasonPracticeGroupMap_SetPosition(arg0, 0);
}

void SeasonPracticeGroupMap_Find(int *arg0, void *arg1, void *arg2) {
    SeasonPracticeGroupMap_SetPosition(arg0, (int)SeasonPracticeGroupTree_Find((char *)arg1 + 4, arg2));
}

void *SeasonPracticeRecordMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1608FC);
    SeasonPracticeRecordTree_Init((char *)arg0 + 4);
    return arg0;
}

void *SeasonPracticeRecordMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1608FC);
        SeasonPracticeRecordMap_Clear(arg0);
        SeasonPracticeRecordTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void SeasonPracticeRecordTree_Clear(void *);
void SeasonPracticeRecordMap_Clear(void *arg0) {
    SeasonPracticeRecordTree_Clear((char *)arg0 + 4);
}

void SeasonPracticeRecordMap_SetPosition(int *, int);
D8008_Node *SeasonPracticeRecordTree_GetFirst(D8008_Tree *);
void SeasonPracticeRecordMap_GetFirst(int *arg0, void *arg1) {
    SeasonPracticeRecordMap_SetPosition(arg0, (int)SeasonPracticeRecordTree_GetFirst((D8008_Tree *)((char *)arg1 + 4)));
}

void SeasonPracticeRecordMap_GetEnd(int *arg0, void *arg1) {
    SeasonPracticeRecordMap_SetPosition(arg0, 0);
}

D8008_Node *SeasonPracticeRecordTree_Find(D8008_Tree *, void *);
void SeasonPracticeRecordMap_Find(int *arg0, void *arg1, void *arg2) {
    SeasonPracticeRecordMap_SetPosition(arg0, (int)SeasonPracticeRecordTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void *SeasonPracticeRecordTree_Insert(void *, void *, void *);
int SeasonPracticeRecordTree_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

s32 *SeasonPracticeFreeList_GetAt(void *, u32);
s32 *SeasonPracticeFreeList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int SeasonPracticeFreeList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SeasonPracticeFreeList_FreeBlocks(void *arg0) {
    VObj08 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj08 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern s32 AllStarGroupMap_IsLess(void *, void *, void *);
int SeasonPracticeFreeList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SeasonPracticeFreeList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

#pragma cplusplus on
int SeasonPracticeFreeList_DropLastBlock(void *arg0) {
    DLNode *node = *(DLNode **)((u8 *)arg0 + 0x18);
    if ((u8 *)node == (u8 *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        ((VObj6A55A0 *)node)->vf08(1);
    }
    *(s32 *)((u8 *)arg0 + 0xC) = 0x3F;
    *(s32 *)((u8 *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_160914[];
void SeasonPracticeFreeList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_160914);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SeasonPracticeFreeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_160914);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void SeasonPracticeRecordMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

int SeasonPracticeRecordTree_GetCount(int* arg0) { return arg0[1]; }

void SeasonPracticeGroupMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void SeasonPracticeGroupTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void SeasonPracticeGroupTree_Clear(void *);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGroupTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

D8008_Node *SeasonPracticeGroupTree_InitNode(D8008_Node *arg0, u8 *arg1, void *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
void *SeasonPracticeGroupTree_Insert(T6ABEA0_Tree *tree, void *key, void *value)
{
    T6ABEA0_Node *parent = 0;
    T6ABEA0_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x2c, 1);
    if (node != 0) {
        node = (T6ABEA0_Node *)SeasonPracticeGroupTree_InitNode((D8008_Node *)node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (AllStarGroupMap_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            SeasonPracticeGroupTree_SplitNode((u8 *)tree, (u8 *)parent);
        }
        if (parent->color == 1) {
            SeasonPracticeGroupTree_Rebalance(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            SeasonPracticeGroupTree_SplitNode((u8 *)tree, (u8 *)parent);
        }
        if (parent->color == 1) {
            SeasonPracticeGroupTree_Rebalance(tree, node);
        }
    }
    tree->root->color = 0;
    tree->count++;
    return node;
}

void SeasonPracticeGroupTree_FreeNodes(void *arg0, u8 *arg1);

void SeasonPracticeGroupTree_Clear(void *arg0) {
    T6AC07C_Tree *tree = (T6AC07C_Tree *)arg0;
    if (tree->root != 0) {
        SeasonPracticeGroupTree_FreeNodes(tree, (u8 *)tree->root);
        tree->root = 0;
        tree->pad4 = 0;
    }
}

void SeasonPracticeGroupTree_Rebalance(void *arg0, void *arg1);
#pragma opt_common_subs off
void *SeasonPracticeGroupTree_Find(void *arg0, void *key) {
    T6AC07C_Tree *tree = (T6AC07C_Tree *)arg0;
    T6AC07C_Node *node = tree->root;
    while (node != 0) {
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk28;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk24;
        } else {
            return node;
        }
    }
    return 0;
}

void SeasonPracticeGroupTree_SplitNode(u8 *arg0, u8 *arg1) {
    *(s32 *)(*(u8 **)(arg1 + 0x24) + 0x1c) = 0;
    *(s32 *)(*(u8 **)(arg1 + 0x28) + 0x1c) = 0;
    if (arg1 != *(u8 **)arg0) {
        *(s32 *)(arg1 + 0x1c) = 1;
        if (*(s32 *)(*(u8 **)(arg1 + 0x20) + 0x1c) == 1) {
            SeasonPracticeGroupTree_Rebalance(arg0, arg1);
        }
    }
}
#pragma optimization_level 4
typedef struct N6AC154 { u8 p[0x1c]; s32 unk4; struct N6AC154 *unk8; struct N6AC154 *unkC; struct N6AC154 *unk10; } N6AC154;
typedef struct L6AC154 { u8 p[0x20]; struct L6AC154 *parent; } L6AC154;
extern void Screen_AttachNodeAt(void);
extern s32 PracticeGrowth_Destroy(s32 arg0, int arg1);
extern void *SeasonFieldViewStatus_Destroy(void *arg0, s32 arg1);
extern void SeasonFieldViewStatus_Build(u8 *arg0);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern u8 lbl_1_rodata_425E8[];
extern u8 lbl_1_rodata_42600[];
extern u8 lbl_1_rodata_42618[];
extern u8 lbl_1_rodata_42630[];
extern u8 lbl_1_rodata_42648[];
extern u8 lbl_1_rodata_42660[];
extern u8 lbl_1_rodata_42678[];
extern u8 lbl_1_rodata_4268C[];
extern u8 lbl_1_rodata_426A0[];
extern u8 lbl_1_rodata_426C4[];
extern u8 lbl_1_rodata_426E8[];
extern u8 lbl_1_rodata_42700[];
extern u8 lbl_1_rodata_42718[];
extern u8 lbl_1_rodata_42720[];
extern u8 lbl_1_rodata_42738[];
extern u8 lbl_1_rodata_42750[];
extern u8 lbl_1_rodata_42778[];
extern u8 lbl_1_rodata_42790[];
extern u8 lbl_1_rodata_427A8[];
extern u8 lbl_1_rodata_427B0[];
extern u8 lbl_1_rodata_427C4[];
extern u8 lbl_1_rodata_427D8[];
extern u8 lbl_1_rodata_427F0[];
extern u8 lbl_1_rodata_42808[];
extern u8 lbl_1_rodata_42810[];
extern u8 lbl_1_rodata_42838[];
extern u8 lbl_1_rodata_42850[];
extern u8 lbl_1_rodata_42868[];
extern u8 lbl_1_rodata_42880[];
extern u8 lbl_1_rodata_42888[];
extern u8 lbl_1_rodata_42890[];
extern u8 lbl_1_rodata_428A8[];
extern u8 lbl_1_rodata_428C0[];
extern const s32 lbl_1_rodata_429F0[2];
extern const s32 lbl_1_rodata_429F8[2];
extern const s32 lbl_1_rodata_42A00[2];
extern const s32 lbl_1_rodata_42A08[2];
extern const s32 lbl_1_rodata_42A10[2];
extern const s32 lbl_1_rodata_42A18[2];
extern const s32 lbl_1_rodata_42A20[2];
extern const s32 lbl_1_rodata_42A28[2];
extern const s32 lbl_1_rodata_42A30[2];
extern const s32 lbl_1_rodata_42A38[2];
extern const s32 lbl_1_rodata_42A40[2];
extern const s32 lbl_1_rodata_42A48[2];
extern const s32 lbl_1_rodata_42A50[2];
extern const s32 lbl_1_rodata_42A58[2];
extern const s32 lbl_1_rodata_42A60[2];
extern const s32 lbl_1_rodata_42A68[2];
extern const s32 lbl_1_rodata_42A70[2];
extern const s32 lbl_1_rodata_42A78[2];
extern const s32 lbl_1_rodata_42A80[2];
extern const s32 lbl_1_rodata_42A88[2];
extern const s32 lbl_1_rodata_42A90[2];
extern const s32 lbl_1_rodata_42A98[2];
extern const s32 lbl_1_rodata_42AA0[2];
extern const s32 lbl_1_rodata_42BC0[4];
extern const s32 lbl_1_rodata_42BD0[4];
extern const s32 lbl_1_rodata_42BE0[4];
extern const s32 lbl_1_rodata_42BF0[4];
extern const s32 lbl_1_rodata_42C00[4];
extern const s32 lbl_1_rodata_42C10[4];
extern const s32 lbl_1_rodata_42C20[4];
extern const s32 lbl_1_rodata_42C30[4];
extern const s32 lbl_1_rodata_42C40[4];
extern const s32 lbl_1_rodata_42C50[4];
extern const s32 lbl_1_rodata_42C60[4];
extern const s32 lbl_1_rodata_42C70[4];
extern const s32 lbl_1_rodata_42C80[4];
extern const s32 lbl_1_rodata_42C90[4];
extern const s32 lbl_1_rodata_42CA0[4];
extern const s32 lbl_1_rodata_42CB0[4];
extern const s32 lbl_1_rodata_42CC0[4];
extern const s32 lbl_1_rodata_42CD0[4];
extern const s32 lbl_1_rodata_42CE0[4];
extern const s32 lbl_1_rodata_42CF0[4];
extern const s32 lbl_1_rodata_43D58[4];
extern const s32 lbl_1_rodata_43D68[2];
extern const s32 lbl_1_rodata_43D70[2];
extern const s32 lbl_1_rodata_43D78[24];
extern const s32 lbl_1_rodata_43DD8[2];
extern const s32 lbl_1_rodata_43DE0[33];
extern const s32 lbl_1_rodata_43E64[5];
extern const s32 lbl_1_rodata_43E78[10];
extern const s32 lbl_1_rodata_43EA0[4];
extern const s32 lbl_1_rodata_43EB0[24];
extern const s32 lbl_1_rodata_43F10[2];
extern const s32 lbl_1_rodata_43F18[6];
extern u32 lbl_1_data_1607F0[2];
extern u32 lbl_1_data_1607F8[2];
void * gSeasonPracticeManager[1];

void SeasonPracticeGroupTree_Rebalance(void *arg0, void *arg1) {
    static N6AC154 *a[3];
    static N6AC154 *b[4];
    N6AC154 *node = arg1;
    N6AC154 *great = (N6AC154 *)((L6AC154 *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        *(N6AC154 **)arg0 = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        SeasonPracticeGroupTree_Rebalance(arg0, a[1]);
    }
}
#pragma optimization_level reset


void *SeasonPracticeGroupTree_DestroyNode(void *arg0, int arg1);

void SeasonPracticeGroupTree_FreeNodes(void *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg1 + 0x24);
    if (p != 0) {
        SeasonPracticeGroupTree_FreeNodes(arg0, p);
    }
    p = *(u8 **)(arg1 + 0x28);
    if (p != 0) {
        SeasonPracticeGroupTree_FreeNodes(arg0, p);
    }
    SeasonPracticeGroupTree_DestroyNode(arg1, 1);
}

#pragma opt_common_subs reset
void SeasonPracticeRecordTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void SeasonPracticeRecordTree_Clear(void *);
s32 SeasonPracticeRecordTree_Destroy(s32 arg0, int arg1);
s32 SeasonPracticeRecordTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeRecordTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SeasonPracticeRecordTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeRecordTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *SeasonPracticeRecordTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *SeasonPracticeRecordTree_Insert(void *arg0, void *arg1, void *arg2)
{
    D8008_Node *parent;
    D8008_Node *node;
    s32 *value = arg2;
    s32 *key = arg1;
    D8008_Tree *tree = arg0;
    parent = 0;
    node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = SeasonPracticeRecordTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            SeasonPracticeRecordTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonPracticeRecordTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            SeasonPracticeRecordTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonPracticeRecordTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

D8008_Node *SeasonPracticeRecordTree_GetPrevious(D8008_Node *node);
void SeasonPracticeRecordTree_Remove(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *succ;
    D8008_Node *parent;
    node = SeasonPracticeRecordTree_Find(tree, (void *)key);
    if (node == 0) {
        return;
    }
    if (node->unk10 == 0 && node->unk14 == 0) {
        parent = node->unkC;
        if (parent == 0) {
            tree->root = 0;
        } else if (parent->unk10 == node) {
            parent->unk10 = 0;
        } else {
            parent->unk14 = 0;
        }
    } else if (node->unk10 == 0 || node->unk14 == 0) {
        if (node->unk10 != 0) {
            node->unk10->unkC = node->unkC;
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = node->unk10;
                } else {
                    parent->unk14 = node->unk10;
                }
            } else {
                tree->root = node->unk10;
                *(s32 *)((char *)tree->root + 8) = 0;
            }
        } else {
            node->unk14->unkC = node->unkC;
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = node->unk14;
                } else {
                    parent->unk14 = node->unk14;
                }
            } else {
                tree->root = node->unk14;
                *(s32 *)((char *)tree->root + 8) = 0;
            }
        }
    } else {
        succ = SeasonPracticeRecordTree_GetPrevious(node);
        if (succ->unkC == node) {
            succ->unk14 = node->unk14;
            succ->unkC = node->unkC;
            node->unk14->unkC = succ;
        } else {
            succ->unkC->unk14 = succ->unk10;
            if (succ->unk10 != 0) {
                succ->unk10->unkC = succ->unkC;
            }
            succ->unkC = node->unkC;
            succ->unk14 = node->unk14;
            succ->unk10 = node->unk10;
            node->unk10->unkC = succ;
            node->unk14->unkC = succ;
        }
        parent = node->unkC;
        if (parent != 0) {
            if (parent->unk10 == node) {
                parent->unk10 = succ;
            } else {
                parent->unk14 = succ;
            }
        } else {
            tree->root = succ;
        }
        *(s32 *)((char *)succ + 8) = *(s32 *)((char *)node + 8);
    }
    tree->unk4--;
    Memory_Delete(node);
}

#pragma use_lmw_stmw reset

int NumberTree_IsLess(void *, void *, void *);
void SeasonPracticeRecordTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeRecordTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        SeasonPracticeRecordTree_FreeNodes((D8008_Tree *)p, (D8008_Node *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}
D8008_Node *SeasonPracticeRecordTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *SeasonPracticeRecordTree_GetFirst(D8008_Tree *);
D8008_Node *SeasonPracticeRecordTree_GetFirst(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void SeasonPracticeRecordTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            SeasonPracticeRecordTree_Rebalance(tree, node);
        }
    }
}

void SeasonPracticeRecordTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        SeasonPracticeRecordTree_Rebalance(tree, a[1]);
    }
}

void *ShortBag_CreateCopy(void *, void *);
void *SeasonPracticeGroupTree_CreatePair(u8 *arg0, u8 *arg1, void *arg2);
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void SeasonPracticeRecordTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        SeasonPracticeRecordTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        SeasonPracticeRecordTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

D8008_Node *SeasonPracticeGroupTree_InitNode(D8008_Node *arg0, u8 *arg1, void *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    SeasonPracticeGroupTree_CreatePair((u8 *)arg0, arg1, arg2);
    ((s32 *)arg0)[7] = arg3;
    ((D8008_Node **)arg0)[8] = arg4;
    ((D8008_Node **)arg0)[9] = arg5;
    ((D8008_Node **)arg0)[10] = arg6;
    return arg0;
}
#pragma optimize_for_size reset
D8008_Node *SeasonPracticeRecordTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    SeasonPracticeRecordTree_SetPair(arg0, (u16 *)arg1, arg2);
    ((s32 *)arg0)[2] = arg3;
    ((D8008_Node **)arg0)[3] = arg4;
    ((D8008_Node **)arg0)[4] = arg5;
    ((D8008_Node **)arg0)[5] = arg6;
    return arg0;
}

void *ShortBag_CreateCopy(void *, void *);
void *SeasonPracticeGroupTree_CreatePair(u8 *arg0, u8 *arg1, void *arg2);
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
D8008_Node *SeasonPracticeRecordTree_GetPrevious(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

#pragma cplusplus on
void *SeasonPracticeGroupTree_CreatePair(u8 *__restrict arg0, u8 *__restrict arg1, void *arg2)
{
    arg0[0] = arg1[0];
    ShortBag_CreateCopy(arg0 + 4, arg2);
    return arg0;
}
#pragma cplusplus reset
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    M2C_FIELD(arg0, s32 *, 4) = arg2[0];
    return arg0;
}

extern void *lbl_1_data_160920[];
void ShortBag_Destroy(void *, s32);
void Growth_CreateRecord(void *);
void Growth_DestroyRecord(void *, s32);
void FriendshipEntry_Create(void *);
int FriendshipEntry_Destroy(int, int);
void *SeasonPracticeGroupTree_DestroyPair(void *arg0, int arg1) {
    if (arg0 != 0) {
        ShortBag_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonPracticeGroupTree_DestroyPair(void *, int);
void *SeasonPracticeGroupTree_DestroyNode(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGroupTree_DestroyPair(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void FriendshipEntry_Create(void *arg0) {
    *(s16 *)arg0 = 0;
    *((u8 *)arg0 + 2) = 0;
}

int FriendshipEntry_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void *SeasonPracticeRecord_Create(void *arg0) {
    Growth_CreateRecord(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_160920);
    *(u16 *)((u8 *)arg0 + 0x40) = 0;
    *(s32 *)((u8 *)arg0 + 0x44) = 0x72;
    *(s32 *)((u8 *)arg0 + 0x48) = 0x72;
    __construct_array((u8 *)arg0 + 0x4C, FriendshipEntry_Create, FriendshipEntry_Destroy, 4, 0x2C);
    *((u8 *)arg0 + 0xFC) = 0x16;
    return arg0;
}

void *SeasonPracticeRecord_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x4C, FriendshipEntry_Destroy, 4, 0x2C);
        Growth_DestroyRecord(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

u8 *SeasonPracticeRecord_FindFriend(void *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 0x2C; i++) {
        if ((u32)arg1 == *(u16 *)(p + 0x4C)) {
            return (u8 *)arg0 + i * 4 + 0x4C;
        }
        p += 4;
    }
    return NULL;
}

void SeasonPracticeRecord_SetFriendAt(void *arg0, int arg1, u32 arg2, int arg3) {
    Unk6AD144 *p = arg0;
    int i;
    for (i = 0; i < 0x2C; i++) {
        if (p->entries[i].id == arg2) return;
    }
    p->entries[arg1].id = arg2;
    p->entries[arg1].unk2 = arg3;
}

#pragma function_align 4
void SeasonPracticeRecord_AddFriend(void *arg0, u32 arg1, int arg2) {
    Unk6AD144 *p = arg0;
    int i;
    int j;
    for (i = 0; i < 0x2C; i++) {
        if (p->entries[i].id == arg1) return;
    }
    for (j = 0; j < 0x2C; j++) {
        if (p->entries[j].id == 0) {
            SeasonPracticeRecord_SetFriendAt(p, j, arg1, arg2);
            return;
        }
    }
}
#pragma function_align reset

void SeasonPracticeRecord_ClearGroup(u8 *arg0) {
    arg0[0xFC] = 0x16;
}

int SeasonPracticeRecord_IsInGroup(u8 *arg0) {
    return arg0[0xFC] != 0x16;
}

void SeasonPracticeRecord_SetGroup(u8 *arg0, u8 arg1, s32 arg2) {
    arg0[0xFC] = arg1;
    SeasonPracticeRecord_SetGroupLeader(arg0, arg2);
}

int SeasonPracticeRecord_GetGroup(void *arg0) {
    return ((u8 *)arg0)[0xFC] & 0x7F;
}

void SeasonPracticeRecord_SetGroupLeader(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        ((u8 *)arg0)[0xFC] |= 0x80;
    } else {
        ((u8 *)arg0)[0xFC] &= 0x7F;
    }
}

void SeasonPracticeRecord_SetFriendAt(void *, int, u32, int);
int SeasonPracticeRecord_IsGroupLeader(u8 *arg0) {
    return (arg0[0xFC] >> 7) & 1;
}

void *SeasonPracticeData_Create(u8 *arg0) {
    s32 i;
    __construct_array(arg0 + 0x30, SeasonPracticeRecord_Create, SeasonPracticeRecord_Destroy, 0x100, 0x2C);
    for (i = 0; i < 0x2D; i++) {
        arg0[i] = 0;
    }
    return arg0;
}

void *SeasonPracticeData_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x30, SeasonPracticeRecord_Destroy, 0x100, 0x2C);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonPracticeData_SetItemDays(u8 *arg0, s32 arg1, u8 arg2);
void SeasonPracticeData_SetItemDays(u8 *arg0, s32 arg1, u8 arg2) {
    arg0[arg1] = arg2;
}

u8 SeasonPracticeData_GetItemDays(void *arg0, void *arg1) {
    return ((u8 *)arg0)[(s32)arg1];
}

u8 *SeasonPracticeData_GetRecordAt(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0x100 + 0x30;
}

u8 *SeasonPracticeData_FindRecord(u8 *arg0, u32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 0x2C; i++) {
        if (arg1 == *(u16 *)(p + 0x70)) {
            return arg0 + i * 0x100 + 0x30;
        }
        p += 0x100;
    }
    return NULL;
}

void fn_1_6AD408(void) {
}

u32 SeasonPracticeKind_GetPlaces(s32 arg0) {
    return gSeasonPracticeKinds[arg0].w0;
}

u32 SeasonPracticeKind_GetFirstPractice(s32 arg0) {
    return gSeasonPracticeKinds[arg0].w4;
}

u32 SeasonPracticeKind_GetLastPractice(s32 arg0) {
    return gSeasonPracticeKinds[arg0].w8;
}

u32 SeasonPracticeKind_GetPracticeCount(s32 arg0) {
    return gSeasonPracticeKinds[arg0].wC;
}

extern void * const gSeasonPracticeCellKinds[];
void *SeasonPracticeKind_GetByCell(s32 arg0) {
    return gSeasonPracticeCellKinds[arg0];
}

u32 SeasonPracticeKind_GetPracticeAt(s32 arg0, s32 arg1) {
    return gSeasonPracticeKinds[arg0].w14[arg1];
}

u32 SeasonPracticeKind_GetCell(s32 arg0) {
    return gSeasonPracticeKinds[arg0].w10;
}

#pragma dont_inline on
s32 SeasonPractice_GetKind(s32 arg0) {
    s32 i;
    if (arg0 >= 0x72) {
        return 12;
    }
    for (i = 0; i < 12; i++) {
        if (arg0 >= (s32)SeasonPracticeKind_GetFirstPractice(i) && arg0 <= (s32)SeasonPracticeKind_GetLastPractice(i)) {
            return i;
        }
    }
    return 12;
}
s32 SeasonPractice_GetRealKind(s32 arg0, s32 arg1) {
    if (SeasonPractice_GetKind(arg0) == 11) {
        return SeasonPractice_GetKind(arg1);
    }
}

s32 SeasonPractice_GetRealPractice(s32 arg0, s32 arg1) {
    if (SeasonPractice_GetKind(arg0) == 0xB) {
        arg0 = arg1;
    }
    return arg0;
}

#pragma dont_inline reset
s32* SeasonPractice_GetInfo();
s32 SeasonPractice_GetGearKind(s32 arg0) {
    return SeasonPractice_GetInfo()[1];
}

s32 SeasonPractice_GetGearLevel(s32 arg0);
s32 SeasonPractice_GetGear(s32 arg0) {
    s32 x = SeasonPractice_GetGearLevel(arg0);
    if (x == 0) {
        return 0x2D;
    }
    if ((u32)(x - 1) > 2) {
        return 0x2D;
    }
    return x + SeasonPractice_GetGearKind(arg0) * 3 - 1;
}

s32 SeasonPractice_GetView(void) {
    return SeasonPractice_GetInfo()[2];
}

extern u8 PlayerTable_GetThrowingHand(void *);
u8 SeasonPractice_GetPitchType(void) {
    return ((u8 *)SeasonPractice_GetInfo())[0xC];
}

s32 SeasonPractice_GetGrowthSetId(void) {
    return SeasonPractice_GetInfo()[4];
}

s32 SeasonPractice_GetFieldRole() {
    return SeasonPractice_GetInfo()[5];
}

u8 SeasonPractice_GetPosition(void) {
    return ((u8 *)SeasonPractice_GetInfo())[0x18];
}

s32 Growth_MirrorPitchForLefty(void *arg0, s32 arg1) {
    extern s32 gGrowthLeftyIndexes[12];
    if (PlayerTable_GetThrowingHand(arg0) == 1) {
        u32 idx = arg1 - 10;
        if (idx <= 11) {
            return gGrowthLeftyIndexes[idx];
        }
    }
    return arg1;
}

extern void *GrowthSource_Create(void *);
extern void *GrowthValues_Clear(void *);
extern void *lbl_1_data_160960[];
void *PracticeGrowth_Create(void *arg0) {
    GrowthSource_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_160960);
    *(s32 *)((u8 *)arg0 + 0x14) = 0;
    *(s32 *)((u8 *)arg0 + 0x18) = 0x72;
    *(s16 *)((u8 *)arg0 + 0x1C) = 0;
    *(s16 *)((u8 *)arg0 + 0x1E) = 0;
    GrowthValues_Clear((u8 *)arg0 + 0x20);
    return arg0;
}

extern void GrowthSource_Destroy(void *, int);
s32 PracticeGrowth_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GrowthSource_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *PracticeGrowth_New(void) {
    void *p = Memory_New(0x164);
    if (p != 0) {
        p = PracticeGrowth_Create(p);
    }
    return p;
}

extern void Friendship_RaiseInGroups(void);
extern s32 Roster_GetTeamSize(s32 a, s32 b);
extern void GrowthValues_Reset(void *p);
extern s32 Season_GetWeekday(void *p);
extern void *SeasonAutoPractice_Get(void);
extern void PracticeGrowth_CalcPlayer(void *p, s32 a, s32 b);
extern void GrowthSource_AddPlayer(void *p, u16 a, void *q);
extern void SeasonAutoPractice_Close(void);
void fn_1_6AD948(void);
struct Obj6A597C;
extern s32 SeasonAutoPractice_Choose(struct Obj6A597C *, s32, s16);
void PracticeGrowth_AddDay(u8 *arg0) {
    int a;
    s32 n;
    s32 i;
    u8 *p;
    s32 x;
    s32 y;

    SeasonAutoPractice_Open();
    Friendship_RaiseInGroups();
    a = Season_GetUserTeam();
    n = Roster_GetTeamSize(a, 0x2c);
    for (i = 0; i < n; i++) {
        GrowthValues_Reset(arg0 + 0x20);
        *(u16 *)(arg0 + 0x1C) = fn_1_107A00(a, i, 0x2c);
        *(u16 *)(arg0 + 0x1E) = SeasonPracticeManager_GetTeacher((s32)SeasonPracticeManager_Get(), *(u16 *)(arg0 + 0x1C));
        p = (u8 *)SeasonPracticeManager_GetRecord((s32)SeasonPracticeManager_Get(), *(u16 *)(arg0 + 0x1C));
        x = *(s32 *)(p + 0x44);
        y = SeasonPractice_GetKind(x);
        if (x == 0x70 && Season_GetWeekday(Season_GetCalendar()) == 0) {
            *(s32 *)(p + 0x48) = ((s32 (*)(void *, s32, u16))SeasonAutoPractice_Choose)(SeasonAutoPractice_Get(), x, *(u16 *)(arg0 + 0x1C));
        }
        if (y == 0xB) {
            x = *(s32 *)(p + 0x48);
        }
        PracticeGrowth_CalcPlayer(arg0, y, x);
        GrowthSource_AddPlayer(arg0, *(u16 *)(arg0 + 0x1C), arg0 + 0x20);
    }
    SeasonAutoPractice_Close();
    ((void (*)(void *))fn_1_6AD948)(arg0);
}

void fn_1_6AD948(void) {
}

#pragma use_lmw_stmw on
void PracticeGrowth_CalcPlayer(void *arg0, s32 arg1, s32 arg2) {
    typedef struct { s32 *items[3]; s32 count; } Entry6AD94C;
    typedef struct { u8 pad0[0x14]; s32 *item; s32 id; u16 f1C; u16 f1E; s32 values[8]; } Obj6AD94C;
    extern s32 Season_IsSpringTraining(void *);
    extern s32 Season_IsPreseason();
    void PracticeGrowth_CalcAbility(void *);
    void PracticeGrowth_ApplyRest(u8 *);
    void PracticeGrowth_CalcPitch(u8 *);
    void PracticeGrowth_CalcTrait(S6ADC34 *);
    Entry6AD94C *entry = SeasonPractice_GetGrowthSet(((s32 (*)(s32))SeasonPractice_GetGrowthSetId)(arg2));
    s32 i;
    ((Obj6AD94C *)arg0)->id = arg2;
    for (i = 0; i < entry->count; i++) {
        ((Obj6AD94C *)arg0)->item = entry->items[i];
        if (arg1 == 5) {
            PracticeGrowth_CalcTrait(arg0);
        } else if (arg1 == 3) {
            PracticeGrowth_CalcPitch(arg0);
        } else if (arg1 == 10) {
            PracticeGrowth_ApplyRest(arg0);
        } else {
            PracticeGrowth_CalcAbility(arg0);
        }
        if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
            s32 idx = *((Obj6AD94C *)arg0)->item;
            ((Obj6AD94C *)arg0)->values[idx] = ((Obj6AD94C *)arg0)->values[idx] * 70 / 100;
        }
    }
    if (arg2 == 4 && Season_IsPreseason(Season_GetCalendar()) == 0) {
        s32 r = Random_GetBelow(3);
        if (r == 0) {
            ((Obj6AD94C *)arg0)->values[4] = 0;
        } else if (r == 1) {
            ((Obj6AD94C *)arg0)->values[5] = 0;
        } else if (r == 2) {
            ((Obj6AD94C *)arg0)->values[6] = 0;
        }
    }
}
#pragma use_lmw_stmw reset

extern s32 PracticeGrowth_CalcPoints(void *);
void PracticeGrowth_CalcAbility(void *arg0) {
    s32 v = PracticeGrowth_CalcPoints(arg0);
    ((s32 *)((u8 *)arg0 + 0x20))[**(s32 **)((u8 *)arg0 + 0x14)] = v;
}

void PracticeGrowth_ApplyRest(u8 *arg0) {
    s32 PracticeGrowth_CalcPoints(void *);
    void *Player_GetConditionData(u32);
    void fn_1_6ADB48(void *, s32);
    void Player_AddEnergy(u32, s32);
    s32 r = PracticeGrowth_CalcPoints(arg0);
    if (*(s32 *)(arg0 + 0x18) == 0x6B) {
        fn_1_6ADB48(Player_GetConditionData(*(u16 *)(arg0 + 0x1C)), -1);
        Player_AddEnergy(*(u16 *)(arg0 + 0x1C), r);
    } else {
        Player_AddEnergy(*(u16 *)(arg0 + 0x1C), r);
    }
}

#pragma use_lmw_stmw on
void fn_1_6ADB48(void *arg0, s32 arg1) {
    s32 Math_LimitRange(s32, s32, s32);
    struct { u32 b:24; u32 a:8; } *p = arg0;
    p->a = Math_LimitRange(0, p->a + arg1, 0xFA);
}

#pragma ppc_iro_level 0
void PracticeGrowth_CalcPitch(u8 *arg0) {
    u8 a = ((u8 (*)(void *))SeasonPractice_GetPitchType)(*(void **)(arg0 + 0x18));
    void *b = PlayerTable_GetById((void *)*(u16 *)(arg0 + 0x1C));
    u8 found = 0;
    s32 i;
    for (i = 1; i <= 0xC; i++) {
        if (PackedPlayer_GetPitchLevel(b, (u8)i) != 0 && a == (u8)PackedPlayer_GetPitchType(b, (u8)i)) {
            found = i;
        }
    }
    i = found + 9;
    ((s32 *)(arg0 + 0x20))[i] = PracticeGrowth_CalcPoints(arg0);
}
#pragma ppc_iro_level reset

void PracticeGrowth_CalcTrait(S6ADC34 *arg0) {
    arg0->f78 = PracticeGrowth_CalcPoints(arg0);
    if (arg0->f1E != 0) {
        void *o = fn_1_63BAEC(arg0->f18);
        if (Growth_HasTrait(o, arg0->f1E) != 0) {
            arg0->f78 += PracticeGrowth_CalcPoints(arg0);
        }
    }
}

#pragma use_lmw_stmw reset
s32 PracticeGrowth_AddBonus(void *arg0, s32 arg1, s32 arg2) {
    return arg1 * (arg2 * 50 + 100) / 100;
}

extern s32 SeasonPractice_GetGearLevel(s32);
extern s32 SeasonShopItem_GetBonus(void);
extern int SeasonShopItem_IsOwned(void *);
extern s32 Season_IsPreseason();
s32 PracticeGrowth_CalcPoints(void *arg0) {
    s32 v = SeasonPractice_GetGearLevel(*(s32 *)((u8 *)arg0 + 0x18));
    s32 r = *(s32 *)(*(u8 **)((u8 *)arg0 + 0x14) + 4);
    Season_GetCalendar();
    if (Season_IsPreseason() != 0) {
        r = *(s32 *)(*(u8 **)((u8 *)arg0 + 0x14) + 8);
    }
    if (((s32 (*)(s32))SeasonPractice_IsInGroupAt)(0) != 0) {
        r = PracticeGrowth_AddBonus(arg0, r, *(s32 *)(*(u8 **)((u8 *)arg0 + 0x14) + 0xC));
    }
    if (v != 0) {
        SeasonPractice_GetGear(*(s32 *)((u8 *)arg0 + 0x18));
        r = PracticeGrowth_AddBonus(arg0, r, SeasonShopItem_GetBonus());
    }
    if (SeasonShopItem_IsOwned((void *)0x28) != 0) {
        r = PracticeGrowth_AddBonus(arg0, r, 1);
    }
    return r;
}

extern void PictureHolder_Init(void *, s32);
extern void PictureHolder_Destroy(void *, s32);
extern void NumberTextHolder_InitNull(void);
extern void NumberTextHolder_Destroy(void);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_160998[];

#pragma dont_inline on
void *SeasonFieldViewStatus_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_160998);
    NodeHolder_Init((u8 *)arg0 + 0xDC, 0);
    WindowHolder_Init((u8 *)arg0 + 0xE0, 0);
    PictureHolder_Init((u8 *)arg0 + 0xE4, 0);
    NodeHolder_Init((u8 *)arg0 + 0xE8, 0);
    __construct_array((u8 *)arg0 + 0xEC, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 2);
    return arg0;
}
#pragma dont_inline reset

void *SeasonFieldViewStatus_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0xEC, NumberTextHolder_Destroy, 4, 2);
        Memory_DestroyHolder((u8 *)arg0 + 0xE8, -1);
        PictureHolder_Destroy((u8 *)arg0 + 0xE4, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0xE0, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
class Unk6ADED0 {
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
extern "C" Unk6ADED0 *SeasonFieldViewStatus_New(void *arg0) {
    Unk6ADED0 *obj = (Unk6ADED0 *)Memory_New(0x100);
    if (obj != 0) {
        obj = (Unk6ADED0 *)SeasonFieldViewStatus_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf3C();
    }
    return obj;
}

extern "C" void SeasonFieldViewStatus_Build(u8 *arg0) {
    extern void *Node_AddChild(void *);
    extern void NodeHolder_Set(void *, void *);
    extern void *NodeHolder_Get(void *);
    extern void *Picture_AddEmpty(void);
    extern void PictureHolder_Set(void *, void *);
    extern void *PictureHolder_Access(void *);
    extern u32 lbl_1_data_160970[2];
    extern u32 lbl_1_data_160988[2];
    u8 *p;
    u32 *picture;
    s32 i;
    NodeHolder_Set(arg0 + 0xDC, Node_AddChild(arg0));
    WindowHolder_Set(arg0 + 0xE0, Window_New(NodeHolder_Get(arg0 + 0xDC)));
    Window_AddText(WindowHolder_Access(arg0 + 0xE0), 0x13A, lbl_1_data_160970[0], 0, 0);
    ((V6A6918 *)WindowHolder_Access(arg0 + 0xE0))->vf10(0);
    PictureHolder_Set(arg0 + 0xE4, ((void *(*)(void *))Picture_AddEmpty)(NodeHolder_Get(arg0 + 0xDC)));
    ((V6A6918 *)PictureHolder_Access(arg0 + 0xE4))->vf10(0);
    NodeHolder_Set(arg0 + 0xE8, Node_AddChild(NodeHolder_Get(arg0 + 0xDC)));
    p = arg0 + 0xEC;
    picture = lbl_1_data_160988;
    for (i = 0; i < 2; i++, picture++, p += 4) {
        f32 pos[4] __attribute__((aligned(16)));
        NumberTextHolder_Set(p, NumberText_Create(NodeHolder_Get(arg0 + 0xE8), 0, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(p), 0);
        NumberText_SetAlign(NumberTextHolder_Access(p), 1);
        NumberText_SetColor(NumberTextHolder_Access(p), 1);
        SeasonLayout_GetPicturePosition(pos, 0x13A, *picture);
        Pane_SetPos(NumberTextHolder_Access(p), pos);
    }
}

#pragma cplusplus on
extern "C" void *PictureHolder_Access(void *);
extern "C" void *NodeHolder_Access(void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void SeasonFieldViewStatus_SetPlace(u8 *, s32);
extern "C" s32 lbl_1_data_160978[4];
extern "C" void SeasonFieldViewStatus_ShowMessage(u8 *arg0, s32 arg1) {
    if (arg1 == 4) {
        ((V6A6918 *)PictureHolder_Access(arg0 + 0xE4))->vf10(0);
        ((V6A6918 *)WindowHolder_Access(arg0 + 0xE0))->vf10(0);
    } else if (arg1 < 4) {
        ((V6A6918 *)PictureHolder_Access(arg0 + 0xE4))->vf10(1);
        ((V6A6918 *)WindowHolder_Access(arg0 + 0xE0))->vf10(1);
        Picture_Load(PictureHolder_Access(arg0 + 0xE4), 0x13A, lbl_1_data_160978[arg1]);
    }
    if (arg1 == 2 || arg1 == 3) {
        ((V6A6918 *)NodeHolder_Access(arg0 + 0xE8))->vf10(1);
    } else {
        ((V6A6918 *)NodeHolder_Access(arg0 + 0xE8))->vf10(0);
    }
    if (arg1 == 0 || arg1 == 1) {
        SeasonFieldViewStatus_SetPlace(arg0, 1);
    } else {
        SeasonFieldViewStatus_SetPlace(arg0, 0);
    }
}
#pragma cplusplus reset

extern "C" void SeasonFieldViewStatus_SetNumbers(u8 *arg0, s32 arg1, s32 arg2) {
    NumberText_SetValue(NumberTextHolder_Access(arg0 + 0xF0), arg1, 1, 0);
    if (arg2 < 0) {
        NumberText_SetSymbol(NumberTextHolder_Access(arg0 + 0xEC), 0xC);
    } else {
        NumberText_SetValue(NumberTextHolder_Access(arg0 + 0xEC), arg2, 1, 0);
    }
}
#pragma cplusplus reset

extern void StretchBar_SetPalette(void *, s32, u32);
extern void StretchBar_SetHeight(void *, f32);
extern void SeasonFriendshipFace_SetLevel(void *, s32);
extern u32 lbl_1_data_160990[2];
extern u32 labels_6AF180[14];
extern f32 lbl_1_bss_22B98;
extern f32 lbl_1_bss_22B9C;
void SeasonFieldViewStatus_SetPlace(u8 *arg0, s32 arg1) {
    u8 buf[0x10] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(buf, 0x13A, lbl_1_data_160990[arg1]);
    Pane_SetPos(NodeHolder_Access(arg0 + 0xDC), buf);
}

extern void SeasonPracticeGradeHolder_Init(int *, int);
extern void *SeasonPracticeGradeHolder_Destroy(void *, int);
extern void SeasonPracticePage_Create(void *);
extern void PlayerPlateHolder_Init(void *, s32);
extern void PictureHolder_Init(void *, s32);
extern void NumberTextHolder_InitNull(void);
extern void NumberTextHolder_Destroy(void);
extern u8 lbl_1_data_160A20[136];
extern void *Memory_New(s32);
extern void Screen_AttachNode(void *, void *);
void SeasonPracticeGradeHolder_InitNull(void *);
void SeasonPracticeArrowHolder_InitNull(void *);

#pragma dont_inline on

void *const  gGrowthTraitRules[66] = {
    (void *)&lbl_1_rodata_425E8, (void *)0x2, (void *)&lbl_1_rodata_42600, (void *)0x2, (void *)&lbl_1_rodata_42618,
    (void *)0x2, (void *)&lbl_1_rodata_42630, (void *)0x2, (void *)&lbl_1_rodata_42648, (void *)0x2,
    (void *)&lbl_1_rodata_42660, (void *)0x2, (void *)&lbl_1_rodata_42678, (void *)0x2, (void *)&lbl_1_rodata_4268C,
    (void *)0x2, (void *)&lbl_1_rodata_426A0, (void *)0x3, (void *)&lbl_1_rodata_426C4, (void *)0x3,
    (void *)&lbl_1_rodata_426E8, (void *)0x2, (void *)&lbl_1_rodata_42700, (void *)0x2, (void *)&lbl_1_rodata_42718,
    (void *)0x1, (void *)&lbl_1_rodata_42720, (void *)0x2, (void *)&lbl_1_rodata_42738, (void *)0x2,
    (void *)&lbl_1_rodata_42750, (void *)0x3, (void *)&lbl_1_rodata_42778, (void *)0x2, (void *)&lbl_1_rodata_42790,
    (void *)0x2, (void *)&lbl_1_rodata_427A8, (void *)0x1, (void *)&lbl_1_rodata_427B0, (void *)0x2,
    (void *)&lbl_1_rodata_427C4, (void *)0x2, (void *)&lbl_1_rodata_427D8, (void *)0x2, (void *)&lbl_1_rodata_427F0,
    (void *)0x2, (void *)&lbl_1_rodata_42808, (void *)0x1, (void *)&lbl_1_rodata_42810, (void *)0x3,
    (void *)&lbl_1_rodata_42838, (void *)0x2, (void *)&lbl_1_rodata_42850, (void *)0x2, (void *)&lbl_1_rodata_42868,
    (void *)0x2, (void *)&lbl_1_rodata_42880, (void *)0x1, (void *)&lbl_1_rodata_42888, (void *)0x1,
    (void *)&lbl_1_rodata_42890, (void *)0x2, (void *)&lbl_1_rodata_428A8, (void *)0x2, (void *)&lbl_1_rodata_428C0,
    (void *)0x3
};
const s32 lbl_1_rodata_429F0[2] = { 8, 1 };
const s32 lbl_1_rodata_429F8[2] = { 5, 1 };
const s32 lbl_1_rodata_42A00[2] = { 6, 1 };
const s32 lbl_1_rodata_42A08[2] = { 7, 1 };
const s32 lbl_1_rodata_42A10[2] = { 8, 1 };
const s32 lbl_1_rodata_42A18[2] = { 15, -1 };
const s32 lbl_1_rodata_42A20[2] = { 16, -1 };
const s32 lbl_1_rodata_42A28[2] = { 8, 4 };
const s32 lbl_1_rodata_42A30[2] = { 15, -1 };
const s32 lbl_1_rodata_42A38[2] = { 20, 2 };
const s32 lbl_1_rodata_42A40[2] = { 107, -2 };
const s32 lbl_1_rodata_42A48[2] = { 27, 1 };
const s32 lbl_1_rodata_42A50[2] = { 28, -1 };
const s32 lbl_1_rodata_42A58[2] = { 26, 1 };
const s32 lbl_1_rodata_42A60[2] = { 25, -1 };
const s32 lbl_1_rodata_42A68[2] = { 24, -1 };
const s32 lbl_1_rodata_42A70[2] = { 28, -1 };
const s32 lbl_1_rodata_42A78[2] = { 24, -1 };
const s32 lbl_1_rodata_42A80[2] = { 81, 1 };
const s32 lbl_1_rodata_42A88[2] = { 80, -3 };
const s32 lbl_1_rodata_42A90[2] = { 109, 1 };
const s32 lbl_1_rodata_42A98[2] = { 66, 5 };
const s32 lbl_1_rodata_42AA0[2] = { 108, 1 };
void *const  gMatchGrowthRules[70] = {
    (void *)&lbl_1_rodata_429F0, 0, 0, 0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_429F8,
    (void *)&lbl_1_rodata_42A00, (void *)&lbl_1_rodata_42A08, (void *)&lbl_1_rodata_42A10,
    (void *)&lbl_1_rodata_42A18, (void *)&lbl_1_rodata_42A20, (void *)0x6, (void *)&lbl_1_rodata_42A28,
    (void *)&lbl_1_rodata_42A30, 0, 0, 0, 0, (void *)0x2, (void *)&lbl_1_rodata_42A38, (void *)&lbl_1_rodata_42A40,
    0, 0, 0, 0, (void *)0x2, (void *)&lbl_1_rodata_42A48, (void *)&lbl_1_rodata_42A50, 0, 0, 0, 0, (void *)0x2,
    (void *)&lbl_1_rodata_42A58, (void *)&lbl_1_rodata_42A60, (void *)&lbl_1_rodata_42A68,
    (void *)&lbl_1_rodata_42A70, 0, 0, (void *)0x4, (void *)&lbl_1_rodata_42A78, 0, 0, 0, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42A80, (void *)&lbl_1_rodata_42A88, 0, 0, 0, 0, (void *)0x2, (void *)&lbl_1_rodata_42A90,
    0, 0, 0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42A98, (void *)&lbl_1_rodata_42AA0, 0, 0, 0, 0, (void *)0x2
};
const s32 lbl_1_rodata_42BC0[4] = { 0, 1, 10, 1 };
const s32 lbl_1_rodata_42BD0[4] = { 1, 2, 20, 1 };
const s32 lbl_1_rodata_42BE0[4] = { 2, 3, 30, 1 };
const s32 lbl_1_rodata_42BF0[4] = { 1, 1, 10, 1 };
const s32 lbl_1_rodata_42C00[4] = { 2, 1, 10, 1 };
const s32 lbl_1_rodata_42C10[4] = { 4, 1, 10, 1 };
const s32 lbl_1_rodata_42C20[4] = { 5, 1, 10, 1 };
const s32 lbl_1_rodata_42C30[4] = { 6, 1, 10, 1 };
const s32 lbl_1_rodata_42C40[4] = { 7, 2, 20, 1 };
const s32 lbl_1_rodata_42C50[4] = { 8, 3, 30, 1 };
const s32 lbl_1_rodata_42C60[4] = { 27, 1, 10, 1 };
const s32 lbl_1_rodata_42C70[4] = { 3, 2, 20, 1 };
const s32 lbl_1_rodata_42C80[4] = { 9, 3, 30, 1 };
const s32 lbl_1_rodata_42C90[4] = { 22, 3, 30, 1 };
const s32 lbl_1_rodata_42CA0[4] = { 27, 10, 100, 1 };
const s32 lbl_1_rodata_42CB0[4] = { 27, 5, 50, 1 };
const s32 lbl_1_rodata_42CC0[4] = { 23, 6, 128, 1 };
const s32 lbl_1_rodata_42CD0[4] = { 25, 6, 128, 1 };
const s32 lbl_1_rodata_42CE0[4] = { 24, 6, 128, 1 };
const s32 lbl_1_rodata_42CF0[4] = { 26, 6, 128, 1 };
void *const  gSeasonPracticeGrowthSets[68] = {
    (void *)&lbl_1_rodata_42BC0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42BD0, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42BE0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42BF0, (void *)&lbl_1_rodata_42C00, 0,
    (void *)0x2, (void *)&lbl_1_rodata_42C10, (void *)&lbl_1_rodata_42C20, (void *)&lbl_1_rodata_42C30, (void *)0x3,
    (void *)&lbl_1_rodata_42C40, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42C50, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42C60, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42C70, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42C80, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42C90, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42CA0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42CB0, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42CC0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42CD0, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42CE0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42CF0, 0, 0, (void *)0x1
};
const s32 gSeasonShopItems[180] = {
    0, 1, 150, 1, 0, 2, 180, 2, 0, 3, 210, 3, 1, 1, 150, 1, 1, 2, 180, 2, 1, 3, 210, 3, 2, 1, 150, 1, 2, 2, 180, 2,
    2, 3, 210, 3, 3, 1, 150, 1, 3, 2, 180, 2, 3, 3, 210, 3, 4, 1, 150, 1, 4, 2, 180, 2, 4, 3, 210, 3, 5, 1, 150, 1,
    5, 2, 180, 2, 5, 3, 210, 3, 6, 1, 150, 1, 6, 2, 180, 2, 6, 3, 210, 3, 7, 1, 150, 1, 7, 2, 180, 2, 7, 3, 210, 3,
    8, 1, 150, 1, 8, 2, 180, 2, 8, 3, 210, 3, 9, 1, 150, 1, 9, 2, 180, 2, 9, 3, 210, 3, 10, 1, 150, 1, 10, 2, 180,
    2, 10, 3, 210, 3, 11, 1, 150, 1, 11, 2, 180, 2, 11, 3, 210, 3, 12, 1, 200, 250, 12, 2, 200, 250, 12, 3, 200,
    250, 13, 0, 200, 250, 13, 0, 200, 250, 14, 0, 200, 250, 14, 0, 200, 250, 14, 0, 200, 250, 14, 0, 200, 250
};
const u8 gSeasonPractices[3192] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 6, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 7,
    0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 8, 0, 0, 0, 6, 0, 0, 0, 0, 0,
    0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 2, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 3, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0,
    9, 0, 0, 0, 6, 4, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 5, 0, 0, 0,
    0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 6, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 7, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0,
    0, 9, 0, 0, 0, 6, 9, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 10, 0, 0,
    0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 11, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 12, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0,
    0, 0, 9, 0, 0, 0, 6, 13, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 14, 0,
    0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 15, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 16, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3,
    0, 0, 0, 9, 0, 0, 0, 6, 17, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 18,
    0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 19, 0, 0, 0, 0, 0, 0, 7, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 20, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    3, 0, 0, 0, 9, 0, 0, 0, 6, 21, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6,
    22, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 23, 0, 0, 0, 0, 0, 0, 7, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 24, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 25, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0,
    5, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0,
    0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0,
    0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0,
    11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0,
    6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5,
    0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10,
    0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0,
    0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0,
    0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0,
    11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0,
    6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5,
    0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10,
    0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0,
    0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0,
    0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0,
    11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0,
    0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6,
    0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 16, 0, 0, 0, 7,
    0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 13,
    0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 2, 2, 0, 0, 0, 0,
    0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 3, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0,
    0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 4, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0,
    0, 13, 0, 0, 0, 4, 5, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 6, 0,
    0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 7, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0,
    16, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 8, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 4, 0, 0, 0,
    0, 0, 0, 0, 13, 0, 0, 0, 4, 9, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 16, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 16, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 8,
    0, 0, 0, 16, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 16, 0, 0, 0, 6,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 2, 0, 0, 0, 0, 0, 0, 16,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 3, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 4, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0,
    0, 0, 6, 5, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 6, 0, 0, 0, 0, 0,
    0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 7, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 9, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    16, 0, 0, 0, 6, 10, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 11, 0, 0,
    0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 12, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 13, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 16, 0, 0, 0, 6, 14, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0,
    6, 15, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 16, 0, 0, 0, 0, 0, 0,
    16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 17, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 18, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    16, 0, 0, 0, 6, 19, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 20, 0, 0,
    0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 21, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 22, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 16, 0, 0, 0, 6, 23, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0,
    6, 24, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 25, 0, 0, 0, 0, 0, 0,
    16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 10, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 6, 0, 0, 0,
    0, 0, 0, 0, 10, 0, 0, 0, 10, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0,
    16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0,
    6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0,
    11, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 16, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0
};
const s32 lbl_1_rodata_43D58[4] = { 0, 1, 2, 3 };
const s32 lbl_1_rodata_43D68[2] = { 4, 0 };
const s32 lbl_1_rodata_43D70[2] = { 5, 6 };
const s32 lbl_1_rodata_43D78[24] = {
    7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 0
};
const s32 lbl_1_rodata_43DD8[2] = { 30, 31 };
const s32 lbl_1_rodata_43DE0[33] = {
    32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59,
    60, 61, 62, 63, 64
};
const s32 lbl_1_rodata_43E64[5] = { 65, 66, 67, 68, 69 };
const s32 lbl_1_rodata_43E78[10] = { 70, 71, 72, 73, 74, 75, 76, 77, 78, 0 };
const s32 lbl_1_rodata_43EA0[4] = { 79, 80, 81, 82 };
const s32 lbl_1_rodata_43EB0[24] = {
    83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 0
};
const s32 lbl_1_rodata_43F10[2] = { 106, 107 };
const s32 lbl_1_rodata_43F18[6] = { 108, 109, 110, 111, 112, 113 };
const R43F30 gSeasonPracticeKinds[12] = {
    { 16, 0, 3, 4, 1, (void *)&lbl_1_rodata_43D58 },
    { 16, 4, 4, 1, 2, (void *)&lbl_1_rodata_43D68 },
    { 16, 5, 6, 2, 3, (void *)&lbl_1_rodata_43D70 },
    { 16, 7, 29, 23, 4, (void *)&lbl_1_rodata_43D78 },
    { 16, 30, 31, 2, 5, (void *)&lbl_1_rodata_43DD8 },
    { 16, 32, 64, 33, 6, (void *)&lbl_1_rodata_43DE0 },
    { 16, 65, 69, 5, 8, (void *)&lbl_1_rodata_43E64 },
    { 16, 70, 78, 9, 9, (void *)&lbl_1_rodata_43E78 },
    { 16, 79, 82, 4, 10, (void *)&lbl_1_rodata_43EA0 },
    { 16, 83, 105, 23, 11, (void *)&lbl_1_rodata_43EB0 },
    { 16, 106, 107, 2, 12, (void *)&lbl_1_rodata_43F10 },
    { 44, 108, 113, 6, 13, (void *)&lbl_1_rodata_43F18 }
};
void * const gSeasonPracticeCellKinds[14] = {
    (void *)0xc, 0, (void *)0x1, (void *)0x2, (void *)0x3, (void *)0x4, (void *)0x5, (void *)0xc, (void *)0x6,
    (void *)0x7, (void *)0x8, (void *)0x9, (void *)0xa, (void *)0xb
};
void *lbl_1_data_160760[34] = {
    0, 0, (void *)SeasonFriendshipPlayer_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFriendshipPlayer_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
f32 lbl_1_data_1607E8[2] = { 2.0003815f, 0.0f };
u32 lbl_1_data_1607F0[2] = { 0x400008D4, 0x400007B0 };
u32 lbl_1_data_1607F8[2] = { 0x40000AFC, 0x40000940 };
void * lbl_1_data_160800[2] = { (void *)&lbl_1_data_1607F0, (void *)&lbl_1_data_1607F8 };
u32 lbl_1_data_160808[2] = { 0x400000B0, 0x400000B4 };
s32 lbl_1_data_160810[2] = { 2, 0 };
void *lbl_1_data_160818[16] = {
    0, 0, (void *)SeasonFriendshipChart_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFriendshipChart_Build
};
void * gGrowthValueKeys[32] = {
    (void *)0x7, (void *)0x8, (void *)0x9, (void *)0xa, (void *)0xb, (void *)0xc, (void *)0xd, (void *)0xf,
    (void *)0x10, (void *)0x11, (void *)0x22, (void *)0x23, (void *)0x24, (void *)0x25, (void *)0x26, (void *)0x27,
    (void *)0x28, (void *)0x29, (void *)0x2a, (void *)0x2b, (void *)0x2c, (void *)0x2d, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_1608D8[3] = { 0, 0, (void *)SeasonPracticeManager_Destroy };
void *lbl_1_data_1608E4[3] = { 0, 0, (void *)SeasonPracticeFreeList_Destroy };
void *lbl_1_data_1608F0[3] = { 0, 0, (void *)SeasonPracticeGroupMap_Destroy };
void *lbl_1_data_1608FC[3] = { 0, 0, (void *)SeasonPracticeRecordMap_Destroy };
void *lbl_1_data_160908[3] = { 0, 0, (void *)SeasonPracticeFreeList_Free };
void *lbl_1_data_160914[3] = { 0, 0, (void *)SeasonPracticeFreeList_DestroyBlock };
void *lbl_1_data_160920[4] = { 0, 0, (void *)SeasonPracticeRecord_Destroy, 0 };
s32 gGrowthLeftyIndexes[12] = { 10, 15, 14, 13, 12, 11, 16, 21, 20, 19, 18, 17 };
void *lbl_1_data_160960[4] = { 0, 0, (void *)PracticeGrowth_Destroy, 0 };
u32 lbl_1_data_160970[2] = { 0x400c6aa0, 0 };
s32 lbl_1_data_160978[4] = { 0x400c67c4, 0x400c677c, 0x400c680c, 0x400c6854 };
u32 lbl_1_data_160988[2] = { 0x400c5d20, 0x400c5d1c };
u32 lbl_1_data_160990[2] = { 0x400c5ccc, 0x400c5cd0 };
void *lbl_1_data_160998[16] = {
    0, 0, (void *)SeasonFieldViewStatus_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFieldViewStatus_Build
};
