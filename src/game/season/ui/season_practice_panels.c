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
extern void *lbl_1_data_1611A8[];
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
extern u32 lbl_1_data_160810;
extern u8 lbl_1_data_160818[64];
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
typedef struct T160C30 {
    void *check;   /* tells whether the goal is reached */
    s32 amount;
    u32 unk8;
    s32 id;
} T160C30;
extern T160C30 gSeasonShopRules[];
extern u32 TeamRecord_GetGamesPlayed(void *);
extern u32 Team_CalcSeasonStat(s32, void *, s32);
extern void Pane_SetY(void *, f32);
typedef struct VTbl6AFF34 { u8 pad[0x10]; void (*fn)(void *); } VTbl6AFF34;
typedef struct Obj6AFF34 { VTbl6AFF34 *vt; } Obj6AFF34;
extern s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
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
extern u8 lbl_1_data_1608E4[12];
extern void SeasonPracticeScrollList_Release(void);
extern void SeasonPracticeScrollList_Update(void *);
extern s32 ScrollList_DidSelectionChange(void *);
extern void SeasonPracticeBoard_RefreshSelected(void *);
extern void *SeasonPracticeArrowHolder_Destroy(void *, int);
extern void NumberTextHolder_Destroy(void);
extern void Pane_Destroy(void *, s32);
extern void *lbl_1_data_161158[];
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
extern R43F30 gSeasonPracticeKinds[];
extern u8 lbl_1_data_1601CC[12];
extern u8 lbl_1_data_160158[116];
extern void *TabbedScrollList_Create(void *);
extern void *MatchBonusList_Create(void *);
extern void TabbedScrollList_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct VT6A { u8 pad[0x70]; void (*f70)(void *, s32, s32, s32); } VT6A;
extern s32 *SeasonPracticePickList_GetAt(void *, u32);
extern u8 gSeasonPractices[480];
extern u8 gSeasonShopItems[304];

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
extern "C" void SeasonPracticingPanel_SetTitleVisible(void *, s32);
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
extern u8 lbl_1_data_160760[];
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
extern void SeasonFriendshipFaceHolder_Init(int *, int);
extern void PlayerPlateHolder_Init(void *, s32);
extern s32 SeasonPracticeKindGrid_AreLevelsVisible(void *);
extern void SeasonPracticeKindGrid_SetLevelsVisible(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonFriendshipFaceHolder_Destroy(void *, int);
extern void PaletteWindowHolder_Destroy(void *, s32);
extern void PlayerPlateHolder_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Window_Clear(void *);
extern "C" void PaletteWindow_SetPalette(void *, s32, u32);
extern "C" void SeasonFriendshipFace_SetLevel(void *, s32);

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

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonFriendshipPlayerHolder_InitNull(s32 *);

#pragma cplusplus on
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void SeasonFriendshipPlayer_SetIndex(void *, s32);
extern "C" void *SeasonFriendshipPlayer_New(void *);
extern u8 lbl_1_data_160808[];
extern u8 lbl_1_data_1607E8[];

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
struct Obj6A9EFC {
    u8 pad0[0xE0];
    void *unkE0;
    V6A6918 *unkE4[3];
    s32 unkF0;
};
extern void *lbl_1_data_160800[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset
extern void* gGrowthValueKeys[68];

extern u8 gMatchGrowthRules[480];

extern void* SeasonPractice_GetGrowthSet(s32);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 gSeasonPractices[480];
extern u8 gSeasonShopItems[304];
extern void *Growth_FindRecord(void);
extern u8 *SeasonPracticeRecord_FindFriend(void *, s32);
int Math_LimitTop(int a, int b);

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

void* Growth_GetRecordAt(void);
extern int SeasonPracticeRecord_GetGroup(void*);

void* fn_1_6CC6CC(void);
extern u8 SeasonPracticeData_GetItemDays(void*, void*);

extern u8 lbl_1_data_1608E4[12];
extern u8 lbl_1_data_1608D8[12];
void *SeasonPracticeRecordMap_Create(void *);
void *SeasonPracticeGroupMap_Create(void *);
void *SeasonPracticeGroupMap_Destroy(void *, int);
void *SeasonPracticeRecordMap_Destroy(void *, int);
void *SeasonPracticeFreeList_Destroy(void *, int);

void *SeasonPracticeFreeList_Free(void *, int);

void* SeasonPracticeManager_Get(void);
extern void* gSeasonPracticeManager[];
#pragma cplusplus on
class VObj6AA4B0 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *Growth_GetRecord(s32);
extern u8 Growth_GetChosenTrait(void *);
extern void Growth_SetValue(void *, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


void FriendshipEntry_Copy(S3 *dst, const S3 *src);

#pragma dont_inline on

int SeasonPracticeRecordTree_FindSuccessor(int);

#pragma dont_inline reset

int SeasonPracticeFreeList_Append();
void SeasonPracticeManager_FillFriendships(s32, u16);
void SeasonAutoPractice_Open(void);
void SeasonPractice_SetupNewPlayer(u16);
void SeasonAutoPractice_Close(void);

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

s32 SeasonPracticeManager_TakeFreeRecord(void *);
void SeasonPracticeRecordMap_Insert(void *, void *, void *, void *);

typedef struct S6AAE68 {
    u8 pad0[4];
    u16 h04, h06, h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E;
    u16 h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A, h3C;
    u8 b3E;
} S6AAE68;
void *Growth_CopyValues();

#pragma opt_common_subs off

#pragma opt_common_subs reset

s32 *SeasonPracticeFreeIter_Get(void *);
int SeasonPracticeFreeList_RemoveLast(void *);
extern s32 SeasonPracticeFreeList_GetSize();
void SeasonPracticeFreeIter_Set(void *, s32, s32);
void SeasonPracticeFreeList_End(void *, void *);
int SeasonPracticeFreeList_IsEmpty();
void SeasonPracticeFreeList_GetLast(void *, void *);

extern s32 SeasonPracticeFreeList_GetSize();
void SeasonPracticeFreeIter_Set(void *, s32, s32);
void SeasonPracticeFreeList_End(void *, void *);

int SeasonPracticeFreeList_GetCount(int *arg0);
s32 *SeasonPracticeFreeList_GetAt(void *arg0, u32 arg1);
int SeasonPracticeFreeList_DropLast(void *arg0);

void SeasonPracticeGroupMap_GetEnd(int *);
void SeasonPracticeGroupMap_Find(int *, void *, void *);
int SeasonPracticeGroupMap_ArePositionsEqual(void *, void *);
int SeasonPracticeGroupMap_GetNode(int *);
extern void ShortBag_GetFirst(void *, int);
extern u16 *ShortBag_GetValue(void *);
extern void ShortBag_MoveNext(void *);
extern void ShortBag_GetEnd(void *, int);
extern int ShortBag_IsOtherPlace(void *, void *);

void SeasonPracticeGroupMap_Insert(void *, void *, void *, void *);
void SeasonPracticeGroupMap_GetEnd(int *);
void SeasonPracticeGroupMap_Find(int *, void *, void *);
void SeasonPracticeRecord_SetGroup(u8 *, u8, s32);
void ShortBag_Create(void *);
void ShortBag_Destroy(void *, s32);
void ShortBag_Add(void *, void *);
int SeasonPracticeGroupMap_ArePositionsEqual(void *, void *);

extern void ShortBag_Clear(void *);
extern s32 ShortBag_GetCount(void *);
extern s32 ShortBag_IsEmpty(void *);
extern void *ShortBag_CopyPlace(void *, void *);
extern void ShortBag_RemoveAt(void *, void *, void *);
extern void ShortBag_SetPlace(void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
void SeasonPracticeGroupMap_SetPosition(int *, int);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1);
void *SeasonPracticeGroupTree_Insert();

extern u8 lbl_1_data_1608F0[12];
void SeasonPracticeGroupTree_Init(void *);
void SeasonPracticeGroupMap_Clear(void *);
int Season_GetUserTeam(void);
int Roster_CountPlayers(void);
int fn_1_107A00(int, int, int);
void SeasonPracticeManager_AddToFriendships(s32, u32);

void SeasonPracticeRecordMap_RemoveAt(u8 *, int *);
void SeasonPracticeRecordTree_Remove(void *, int);

extern u8 lbl_1_data_160908[12];
void *SeasonPracticeFreeList_Init(void *);
void SeasonPracticeFreeList_InitBlock(void *);

int SeasonPracticeFreeList_FreeBlocks(void *);
void *SeasonPracticeFreeList_DestroyBlock(void *, s32);
void SeasonPracticeGroupMap_SetPosition(int *, int);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1);

int SeasonPracticeFreeList_DropLastBlock(void *);

void SeasonPracticeGroupMap_SetPosition(int *, int);
void SeasonPracticeGroupTree_Clear(void *);
void *SeasonPracticeGroupTree_Find(void *, void *);
void SeasonPracticeRecordTree_Init(void *);
extern u8 lbl_1_data_1608FC[12];

extern void SeasonPracticeRecordTree_Clear(void *);

void SeasonPracticeRecordMap_SetPosition(int *, int);
D8008_Node *SeasonPracticeRecordTree_GetFirst(D8008_Tree *);

D8008_Node *SeasonPracticeRecordTree_Find(D8008_Tree *, void *);

void *SeasonPracticeRecordTree_Insert(void *, void *, void *);

s32 *SeasonPracticeFreeList_GetAt(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 AllStarGroupMap_IsLess(void *, void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_160914[3];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPracticeGroupTree_Clear(void *);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1);

D8008_Node *SeasonPracticeGroupTree_InitNode(D8008_Node *arg0, u8 *arg1, void *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);

void SeasonPracticeGroupTree_FreeNodes(void *arg0, u8 *arg1);

void SeasonPracticeGroupTree_Rebalance(void *arg0, void *arg1);
#pragma opt_common_subs off

#pragma optimization_level 4
typedef struct N6AC154 { u8 p[0x1c]; s32 unk4; struct N6AC154 *unk8; struct N6AC154 *unkC; struct N6AC154 *unk10; } N6AC154;
typedef struct L6AC154 { u8 p[0x20]; struct L6AC154 *parent; } L6AC154;

#pragma optimization_level reset


void *SeasonPracticeGroupTree_DestroyNode(void *arg0, int arg1);

#pragma opt_common_subs reset

extern void SeasonPracticeRecordTree_Clear(void *);
s32 SeasonPracticeRecordTree_Destroy(s32 arg0, int arg1);

void SeasonPracticeRecordTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeRecordTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *SeasonPracticeRecordTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on

D8008_Node *SeasonPracticeRecordTree_GetPrevious(D8008_Node *node);

#pragma use_lmw_stmw reset

int NumberTree_IsLess(void *, void *, void *);
void SeasonPracticeRecordTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);

D8008_Node *SeasonPracticeRecordTree_GetFirst(D8008_Tree *);

void *ShortBag_CreateCopy(void *, void *);
void *SeasonPracticeGroupTree_CreatePair(u8 *arg0, u8 *arg1, void *arg2);
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);

#pragma optimize_for_size reset

void *ShortBag_CreateCopy(void *, void *);
void *SeasonPracticeGroupTree_CreatePair(u8 *arg0, u8 *arg1, void *arg2);
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);

#pragma cplusplus on

#pragma cplusplus reset
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);

extern u8 lbl_1_data_160920[16];
void ShortBag_Destroy(void *, s32);
void Growth_CreateRecord(void *);
void Growth_DestroyRecord(void *, s32);
void FriendshipEntry_Create(void *);
int FriendshipEntry_Destroy(int, int);

void *SeasonPracticeGroupTree_DestroyPair(void *, int);

#pragma function_align 4

#pragma function_align reset

void SeasonPracticeRecord_SetFriendAt(void *, int, u32, int);

void SeasonPracticeData_SetItemDays(u8 *arg0, s32 arg1, u8 arg2);

extern void* gSeasonPracticeCellKinds[68];

#pragma dont_inline on

#pragma dont_inline reset
s32* SeasonPractice_GetInfo();

s32 SeasonPractice_GetGearLevel(s32 arg0);

extern u8 PlayerTable_GetThrowingHand(void *);

extern void *GrowthSource_Create(void *);
extern void *GrowthValues_Clear(void *);
extern u8 lbl_1_data_160960[16];

extern void GrowthSource_Destroy(void *, int);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 PracticeGrowth_CalcPoints(void *);

#pragma use_lmw_stmw on

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma use_lmw_stmw reset

extern s32 SeasonPractice_GetGearLevel(s32);
extern s32 SeasonShopItem_GetBonus(void);
extern int SeasonShopItem_IsOwned(void *);
extern s32 Season_IsPreseason();

extern void PictureHolder_Init(void *, s32);
extern void PictureHolder_Destroy(void *, s32);
extern void NumberTextHolder_InitNull(void);
extern void NumberTextHolder_Destroy(void);
extern void Screen_AttachNode(void *, void *);
extern u8 lbl_1_data_160998[64];

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on
extern "C" void *PictureHolder_Access(void *);
extern "C" void *NodeHolder_Access(void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void SeasonFieldViewStatus_SetPlace(u8 *, s32);
extern "C" s32 lbl_1_data_160978[4];

#pragma cplusplus reset

#pragma cplusplus reset

extern void StretchBar_SetPalette(void *, s32, u32);
extern void StretchBar_SetHeight(void *, f32);
extern void SeasonFriendshipFace_SetLevel(void *, s32);
extern u32 lbl_1_data_160990[2];
extern u32 labels_6AF180[14];
extern f32 lbl_1_bss_22B98;
extern f32 lbl_1_bss_22B9C;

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

#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonPracticePage_Destroy(void *, s32);

#pragma cplusplus on
class Unk6AE4A4 {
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
#pragma cplusplus on
extern "C" s32 SeasonPracticeGradeHolder_Access(s32 *arg0);
class V6AE918 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
extern "C" {
u8 Player_GetTrajectory(void *); void GradeIcon_ShowPlayerValue(s32, void *, s32); u8 Player_GetContact(void *); u8 Player_GetPower(void *); u8 Player_GetRunSpeed(void *); u8 Player_GetArmStrength(void *); u8 Player_GetFielding(void *); u8 Player_GetErrorResistance(void *);
u8 Player_GetThrowingHand(void *); u8 Player_GetBattingSide(void *);
extern s32 throwsBatsPictures_6AE51C[];
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_160AB0;
extern void NumberTextHolder_Set(void *, void *);
extern void NumberText_SetSpacing(void *, s32);
void SeasonPracticeRoomPanel_SetFull(u8 *arg0, s32 arg1);
extern void WindowHolder_Set(void *, void *);
extern void *Window_SetImmediateDraw(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_160B30[];
extern void *SeasonPracticeGroupRow_Create(O3A *);

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
struct V6AF180 { s32 a[4]; } __attribute__((aligned(16)));
class O6AF180 { public: virtual ~O6AF180(); virtual void v0C(); virtual void v10(int); u8 pad[0x14C]; s32 m150; };
struct S6AF180 { u8 pad[0xDC]; O6AF180 *mDC; O6AF180 *mE0; O6AF180 *mE4; O6AF180 *mE8; };
extern "C" void *Node_AddChild(void *);
extern "C" void *StretchBar_New(void *);
extern "C" void StretchBar_Layout(void *);
extern "C" void StretchBar_LoadPictures(void *, s32, s32, s32, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern "C" void *SeasonFriendshipFace_New(void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern f32 lbl_1_bss_22B98;
extern f32 lbl_1_bss_22B9C;

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *fn_1_63BAEC(void *);
extern s32 Growth_HasTrait(void *, s32);
extern u8 PackedPlayer_GetPitchLevel(void *, u32);
extern u32 PackedPlayer_GetPitchType(void *, u32);
extern void NumberText_SetSymbol(void *, s32);
extern void *lbl_1_data_160BF0[];
#pragma cplusplus on

/* Texts of the bank 0x13A for the two buttons and the place of each picture (first the normal one, then
   the one for a page with only one line). */
u32 firstButtonText = 0x400C6734;
static u32 secondButtonText = 0x400C66EC;
u32 titlePlaces[2] = { 0x400C5CD4, 0x400C5CE8 };
u32 iconPlaces_160BC8[2] = { 0x400C5CD8, 0x400C5CE0 };
static u32 upperPlaces[2] = { 0x400C5CDC, 0x400C5CE0 };
static u32 lowerPlaces[2] = { 0x400C5CE0, 0x400C5CE4 };
u32 firstButtonPlaces[2] = { 0x400C5CC4, 0x400C5CC8 };
static u32 secondButtonPlaces[2] = { 0x400C5CBC, 0x400C5CC0 };
extern "C" Unk6A9C4C *SeasonPracticingPanel_New(void *arg0) {
    Unk6A9C4C *obj = (Unk6A9C4C *)Memory_New(0x100);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_160BF0);
        *(s32 *)((u8 *)obj + 0xDC) = 0;
        *(s32 *)((u8 *)obj + 0xE0) = 0;
        *(s32 *)((u8 *)obj + 0xE4) = 0;
        *(s32 *)((u8 *)obj + 0xE8) = 0;
        *(s32 *)((u8 *)obj + 0xEC) = 0;
        *(s32 *)((u8 *)obj + 0xF0) = 0;
        *(s32 *)((u8 *)obj + 0xF4) = 0;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf3C();
    }
    return obj;
}
#pragma cplusplus reset
#pragma cplusplus on
struct S6AF6B4 { u8 pad[0xDC]; O6AF180 *mDC; O6AF180 *mE0; O6AF180 *mE4; O6AF180 *mE8; O6AF180 *mEC; O6AF180 *mF0; O6AF180 *mF4; };
extern "C" void *SeasonPracticeIcon_New(void *);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void SeasonPracticingPanel_Build(S6AF6B4 *self) {
    Pane_SetRoot(self, 0);
    O6AF180 *a = (O6AF180 *)Node_AddChild(self);
    if (self->mDC && self->mDC != a) {
        delete self->mDC;
    }
    self->mDC = a;
    O6AF180 *b = (O6AF180 *)SeasonPracticeIcon_New(a);
    if (self->mEC && self->mEC != b) {
        delete self->mEC;
    }
    self->mEC = b;
    b->v10(0);
    O6AF180 *c = (O6AF180 *)SeasonPracticeIcon_New(self->mDC);
    if (self->mE0 && self->mE0 != c) {
        delete self->mE0;
    }
    self->mE0 = c;
    c->v10(0);
    O6AF180 *e = self->mE0;
    V6AF180 v;
    SeasonLayout_GetPicturePosition(&v, 0x13a, titlePlaces[0]);
    Pane_SetPos(e, &v);
    O6AF180 *d = (O6AF180 *)SeasonPracticeIcon_New(self->mDC);
    if (self->mE8 && self->mE8 != d) {
        delete self->mE8;
    }
    self->mE8 = d;
    d->v10(0);
    O6AF180 *f = (O6AF180 *)SeasonPracticeIcon_New(self->mDC);
    if (self->mE4 && self->mE4 != f) {
        delete self->mE4;
    }
    self->mE4 = f;
    f->v10(0);
    O6AF180 *g = (O6AF180 *)Picture_AddFromFile(self->mDC, 0x13a, firstButtonText, 0);
    if (self->mF0 && self->mF0 != g) {
        delete self->mF0;
    }
    self->mF0 = g;
    g->v10(0);
    O6AF180 *h = (O6AF180 *)Picture_AddFromFile(self->mDC, 0x13a, secondButtonText, 0);
    if (self->mF4 && self->mF4 != h) {
        delete self->mF4;
    }
    self->mF4 = h;
    h->v10(0);
    s32 s = SeasonLayout_GetMarkerHeightByPair(0x13a, titlePlaces);
    Pane_SetY(self->mDC, (f32)s);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonPracticeIcon_ShowPractice(u8 *arg0, int arg1);
struct V6AF9C8 { s32 a[4]; } __attribute__((aligned(16)));
class O6AF9C8 { public: virtual ~O6AF9C8(); virtual void v0C(); virtual void v10(int); u8 pad[0x20]; u8 b24; };
struct S6AF9C8 { u8 pad[0xDC]; O6AF9C8 *mDC; O6AF9C8 *mE0; O6AF9C8 *mE4; O6AF9C8 *mE8; O6AF9C8 *mEC; O6AF9C8 *mF0; O6AF9C8 *mF4; };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void Pane_SetPos(void *, void *);
#define SET6AF9C8(obj, v, id) { O6AF9C8 *o = self->obj; SeasonLayout_GetPicturePosition(&v, 0x13a, id); Pane_SetPos(o, &v); }
void SeasonPracticingPanel_ShowPractice(void * self_, s32 a, s32 b) {
    S6AF9C8 * self = (S6AF9C8 *)self_;
    V6AF9C8 v6, v5, v4, v3, v2, v1;
    if (b == 0x72) {
        self->mEC->v10(0);
    } else {
        ((s32 (*)(s32, s32))SeasonPracticeIcon_ShowPractice)((s32)(self->mEC), (s32)(b));
        self->mEC->v10(1);
    }
    if (a == 0x72) return;
    ((s32 (*)(s32, s32))SeasonPracticeIcon_ShowPractice)((s32)(self->mE0), (s32)(a));
    self->mE0->v10(1);
    self->mE4->v10(0);
    self->mE8->v10(0);
    self->mF0->v10(0);
    if ((self->mEC->b24 >> 6) & 1) {
        SET6AF9C8(mF0, v1, firstButtonPlaces[1])
        SET6AF9C8(mEC, v2, iconPlaces_160BC8[0])
    } else {
        SET6AF9C8(mF0, v3, firstButtonPlaces[0])
        SET6AF9C8(mEC, v4, iconPlaces_160BC8[1])
    }
    self->mF4->v10(0);
    self->mF0->v10(0);
    if ((self->mEC->b24 >> 6) & 1) {
        SET6AF9C8(mF0, v6, firstButtonPlaces[1])
    } else {
        SET6AF9C8(mF0, v5, firstButtonPlaces[0])
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct Place6AFC04 { s32 a[4]; } __attribute__((aligned(16)));
struct Part6AFC04 {
    virtual ~Part6AFC04();
    virtual void vf0C();
    virtual void setVisible(int);
    u8 pad4[0x20];
    u8 flags;
};
struct Page6AFC04 {
    u8 pad0[0xDC];
    Part6AFC04 *base;
    Part6AFC04 *title;
    Part6AFC04 *upper;
    Part6AFC04 *lower;
    Part6AFC04 *icon;
    Part6AFC04 *firstButton;
    Part6AFC04 *secondButton;
};
extern "C" void SeasonPracticeIcon_ShowKind(u8 *, int);

/* Puts a part of the page at a place of the bank 0x13A. */
#define PLACE_6AFC04(part, place, id) { Part6AFC04 *p = self->part; SeasonLayout_GetPicturePosition(&place, 0x13A, id); Pane_SetPos(p, &place); }
extern "C" void SeasonPracticingPanel_ShowNewKind(void *arg0, s32 arg1) {
    Page6AFC04 *self = (Page6AFC04 *)arg0;
    Place6AFC04 v6, v5, v4, v3, v2, v1;
    SeasonPracticeIcon_ShowKind((u8 *)self->upper, arg1);
    self->lower->setVisible(0);
    self->upper->setVisible(1);
    self->secondButton->setVisible(1);
    self->firstButton->setVisible(0);
    if ((self->icon->flags >> 6) & 1) {
        PLACE_6AFC04(secondButton, v1, secondButtonPlaces[1])
        PLACE_6AFC04(lower, v2, lowerPlaces[1])
        PLACE_6AFC04(upper, v3, upperPlaces[1])
    } else {
        PLACE_6AFC04(secondButton, v4, secondButtonPlaces[0])
        PLACE_6AFC04(lower, v5, lowerPlaces[0])
        PLACE_6AFC04(upper, v6, upperPlaces[0])
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonPracticingPanel_ShowNewPractice(void *arg0, void *arg1) {
    Page6AFC04 *self = (Page6AFC04 *)arg0;
    Place6AFC04 v6, v5, v4, v3, v2, v1;
    SeasonPracticeIcon_ShowPractice((u8 *)self->lower, (int)arg1);
    self->lower->setVisible(1);
    self->upper->setVisible(1);
    self->secondButton->setVisible(1);
    self->firstButton->setVisible(0);
    if ((self->icon->flags >> 6) & 1) {
        PLACE_6AFC04(secondButton, v1, secondButtonPlaces[1])
        PLACE_6AFC04(lower, v2, lowerPlaces[1])
        PLACE_6AFC04(upper, v3, upperPlaces[1])
    } else {
        PLACE_6AFC04(secondButton, v4, secondButtonPlaces[0])
        PLACE_6AFC04(lower, v5, lowerPlaces[0])
        PLACE_6AFC04(upper, v6, upperPlaces[0])
    }
}
#pragma cplusplus reset





#pragma cplusplus on
struct Q6AFF34 { virtual void v08(); virtual void v0C(); virtual void v10(); };
#pragma cplusplus on
extern "C" void SeasonPracticingPanel_SetTitleVisible(void *arg0, s32 arg1) {
    Page6AFC04 *self = (Page6AFC04 *)arg0;
    Place6AFC04 v1, v2;

    self->firstButton->setVisible(arg1);
    if ((self->icon->flags >> 6) & 1) {
        PLACE_6AFC04(firstButton, v1, firstButtonPlaces[1])
    } else {
        PLACE_6AFC04(firstButton, v2, firstButtonPlaces[0])
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

void SeasonPracticingPanel_ResetHeight(void *arg0) {
    s32 v = SeasonLayout_GetMarkerHeightByPair(0x13A, titlePlaces);
    Pane_SetY(*(void **)((u8 *)arg0 + 0xDC), (f32)v);
}

#pragma cplusplus on
extern "C" void *SeasonPracticeIconHolder_Destroy(void *arg0, int arg1) {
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

s32 SeasonShopItem_IsUnlocked(s32 arg0) {
    if (gSeasonShopRules[arg0].unk8 > TeamRecord_GetGamesPlayed((void *)Season_GetUserTeam())) {
        return 0;
    }
    return SeasonShopRule_Check(&gSeasonShopRules[arg0], arg0);
}

s32 SeasonShopRule_Check(void *arg0, s32 arg1) {
    T6B011C *o = arg0;
    return o->fn(o->a, o->b);
}

int SeasonShopRule_Always(void) { return 1; }

s32 SeasonShopRule_HasOtherBats(s32 arg0) {
    s32 a, b;
    s32 ret;
    if (arg0 == 1) {
        a = 7;
        b = 10;
    } else if (arg0 == 2) {
        a = 8;
        b = 11;
    } else {
        return 0;
    }
    ret = 0;
    if (SeasonShopItem_IsUnlocked(a) != 0 && SeasonShopItem_IsUnlocked(b) != 0) {
        ret = 1;
    }
    return ret;
}

u32 SeasonShopRule_HasHits(u32 arg0) {
    return Team_CalcSeasonStat(3, (void *)Season_GetUserTeam(), 0) >= arg0;
}

u32 SeasonShopRule_HasHomeRuns(u32 arg0) {
    return Team_CalcSeasonStat(6, (void *)Season_GetUserTeam(), 0) >= arg0;
}

u32 SeasonShopRule_HasRunsBattedIn(u32 arg0) {
    return Team_CalcSeasonStat(7, (void *)Season_GetUserTeam(), 0) >= arg0;
}

u32 SeasonShopRule_HasSteals(u32 arg0) {
    return Team_CalcSeasonStat(0xB, (void *)Season_GetUserTeam(), 0) >= arg0;
}

u32 SeasonShopRule_HasQualityStarts(u32 arg0) {
    return Team_CalcSeasonStat(0x42, (void *)Season_GetUserTeam(), 0) >= arg0;
}

extern s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern void Pane_SetY(void *, f32);
u32 SeasonShopRule_HasFieldingRate(u32 arg0) {
    return Team_CalcSeasonStat(0x53, (void *)Season_GetUserTeam(), 1) >= arg0;
}

u32 SeasonShopRule_HasLowHomeRunRate(u32 arg0) {
    return arg0 >= Team_CalcSeasonStat(0x48, (void *)Season_GetUserTeam(), 1);
}

u32 SeasonShopRule_HasLowWalkRate(u32 arg0) {
    return arg0 >= Team_CalcSeasonStat(0x47, (void *)Season_GetUserTeam(), 1);
}

u32 SeasonShopRule_HasStrikeouts(u32 arg0) {
    return Team_CalcSeasonStat(0x31, (void *)Season_GetUserTeam(), 0) >= arg0;
}

extern u32 Finance_GetBalanceTier(void);
extern u8 TradeOffer_GetTradeCount(void *);
u32 SeasonShopRule_HasBalance(u32 arg0) {
    return Finance_GetBalanceTier() >= arg0;
}

u32 SeasonShopRule_HasTrades(u32 arg0) {
    return TradeOffer_GetTradeCount((void *)Season_GetUserTeam()) >= arg0;
}

u32 SeasonShopRule_HasFriends(u32 arg0) {
    return Friendship_CountPairs(1) >= arg0;
}

u32 SeasonShopRule_HasCloseFriends(u32 arg0) {
    return Friendship_CountPairs(2) >= arg0;
}

s32 fn_1_6B05A0(void) {
    s32 SeasonTrophies_GetWorldSeries();
    return SeasonTrophies_GetWorldSeries() != 0;
}

extern void fn_1_697C2C(void);
void fn_1_6B05CC(void) {
    fn_1_697C2C();
}

extern u32 SeasonMatch_GetRegularGameCount(void);
extern s32 Season_GetYearIndex(void);
s32 fn_1_6B05D0(void) {
    s32 SeasonTrophies_GetWorldSeries();
    if ((u16)SeasonMatch_GetRegularGameCount() >= 0xA2) {
        return SeasonTrophies_GetWorldSeries() != 0;
    }
    if (Season_GetYearIndex() < 4) {
        return 0;
    }
    return (u32)SeasonTrophies_GetWorldSeries() >= 3;
}

extern u32 Contract_GetSalary(u32);
s32 Team_IsLowPayroll(void) {
    int a = Season_GetUserTeam();
    int n = Roster_CountPlayers();
    u32 sum = 0;
    int i;
    for (i = 0; i < n; i++) {
        u32 r = fn_1_107A00(a, i, 0x2c);
        sum += (u16)Contract_GetSalary((u16)r);
    }
    return (int)(sum / n) <= 5000;
}

extern void *lbl_1_data_160F18[];
void *SeasonPracticeGearPanel_Create(void *arg0);
void *SeasonPracticeGearPanel_Create(void *arg0) {
    u8 *p = arg0;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_160F18);
    WindowHolder_Init(p + 0xDC, 0);
    return p;
}

#pragma cplusplus on
class Unk6B078C {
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

void *SeasonPracticeGearPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        WindowHolder_Destroy((u8 *)arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" Unk6B078C *SeasonPracticeGearPanel_New(void *arg0) {
    Unk6B078C *obj = (Unk6B078C *)Memory_New(0xE0);
    if (obj != 0) {
        obj = (Unk6B078C *)SeasonPracticeGearPanel_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf3C();
    }
    return obj;
}
#pragma cplusplus reset

extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void *Window_SetImmediateDraw(void *, s32);
extern s32 SeasonPracticeGearPanel_AddGear(u8 *, s32, s32);
extern s32 lbl_1_data_160F04;
#pragma opt_common_subs off
void SeasonPracticeGearPanel_Build(void *arg0) {
    Pane_SetRoot(arg0, 0);
    WindowHolder_Set((u8 *)arg0 + 0xDC, Window_New(arg0));
    Window_SetImmediateDraw(WindowHolder_Access((u8 *)arg0 + 0xDC), 0);
}

#pragma cplusplus on
extern "C" u32 SeasonPracticeKind_GetFirstPractice(s32 arg0);
extern "C" u32 SeasonPracticeKind_GetLastPractice(s32 arg0);
extern "C" s32 SeasonPractice_GetGearKind(s32 arg0);
extern "C" void SeasonPracticeGearPanel_ShowKind(V6A6918 *arg0, s32 arg1) {
    s32 prev;
    s32 idx;
    s32 cur;
    s32 hi;
    WindowHolder_Access((u8 *)arg0 + 0xDC);
    Window_ClearDrawLists();
    arg0->vf10(0);
    if (arg1 < 0xC) {
        cur = SeasonPracticeKind_GetFirstPractice(arg1);
        hi = SeasonPracticeKind_GetLastPractice(arg1);
        WindowHolder_Access((u8 *)arg0 + 0xDC);
        Window_ClearDrawLists();
        prev = 0x10;
        idx = 0;
        for (; cur <= hi; cur++) {
            arg1 = SeasonPractice_GetGearKind(cur);
            if (arg1 != prev) {
                if (SeasonPracticeGearPanel_AddGear((u8 *)arg0, idx, cur) != 0) {
                    arg0->vf10(1);
                    idx++;
                }
                prev = arg1;
            }
        }
        if (Node_IsVisible(arg0) != 0) {
            Window_AddPicture(WindowHolder_Access((u8 *)arg0 + 0xDC), (void *)lbl_1_data_160F00, (void *)lbl_1_data_160F04, 0, 0);
            WindowHolder_Access((u8 *)arg0 + 0xDC);
            Window_FlushBatch();
        }
    }
}
#pragma cplusplus reset

#pragma opt_common_subs reset
extern s32 SeasonPracticeGearPanel_AddGear(u8 *, s32, s32);
extern s32 lbl_1_data_160F00;
extern s32 lbl_1_data_160F04;
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" s32 SeasonPracticeGearPanel_ShowPractice(V6A6918 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0x72) {
        arg1 = arg2;
    }
    WindowHolder_Access((u8 *)arg0 + 0xDC);
    Window_ClearDrawLists();
    arg0->vf10(0);
    if (arg1 >= 0x72) {
        return 0;
    }
    if (SeasonPracticeGearPanel_AddGear((u8 *)arg0, 0, arg1) != 0) {
        arg0->vf10(1);
    }
    if (Node_IsVisible(arg0) != 0) {
        Window_AddPicture(WindowHolder_Access((u8 *)arg0 + 0xDC), (void *)lbl_1_data_160F00, (void *)lbl_1_data_160F04, 0, 0);
        WindowHolder_Access((u8 *)arg0 + 0xDC);
        Window_FlushBatch();
    }
    return 1;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
s32 SeasonPracticeGearPanel_AddGear(u8 *arg0, s32 arg1, s32 arg2) {
    void *b;
    void *a;
    if (SeasonPractice_GetGear(arg2) == 0x2D) {
        return 0;
    }
    a = SeasonShopItem_GetPicture();
    b = SeasonShopItem_GetFile();
    Window_AddPicture(WindowHolder_Access(arg0 + 0xDC), b, a, lbl_1_data_160F00, lbl_1_data_160F08[arg1]);
    return 1;
}
#pragma function_align 4
typedef struct { u8 pad[0x28]; u16 v[40]; } O6B0B28;
extern void SeasonShopItem_IsPermanent(void);
extern int SeasonShopItem_GetKind();
extern int SeasonShopItem_GetLevel(int arg0);
extern s32 SeasonShopItem_GetBestLevel(s32 arg0);
extern u8 SeasonShopItem_GetDaysLeft(void *arg0);
extern void SeasonShopItem_AddDaysLeft(u8 *arg0, s32 arg1);
extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
class V6B0B28 { public: virtual O6B0B28 *v08(s32, s32); };
extern "C" s32 SeasonShopItem_SpendDay(void) {
    s32 ret = 0;
    s32 i;
    for (i = 0; i < 0x2D; i++) {
        if (!((s32 (*)(s32))SeasonShopItem_IsPermanent)(i)) {
            s32 t = SeasonShopItem_GetBestLevel(((s32 (*)(s32))SeasonShopItem_GetKind)(i));
            if (t == SeasonShopItem_GetLevel(i)) {
                s32 a = SeasonShopItem_GetDaysLeft((void *)i);
                s32 b;
                SeasonShopItem_AddDaysLeft((u8 *)i, -1);
                b = SeasonShopItem_GetDaysLeft((void *)i);
                if (a > 0 && b == 0) {
                    O6B0B28 *o;
                    u16 *src;
                    ret = 1;
                    o = ((V6B0B28 *)SeasonMessage_GetQueue())->v08(0x5B, 0);
                    src = (u16 *)Text_GetSeasonText(8, i);
                    if (src) {
                        s32 k;
                        for (k = 0; k < 40; k++, src++) {
                            o->v[k] = *src;
                            if (*src == 0xFFFF) break;
                        }
                    }
                }
            }
        }
    }
    return ret;
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma function_align reset


void* SeasonShopItem_GetInfo();
int SeasonShopItemInfo_GetKind(int* arg0);
int SeasonShopItem_GetKind() { return SeasonShopItemInfo_GetKind(SeasonShopItem_GetInfo()); }

int SeasonShopItemInfo_GetKind(int* arg0) { return *arg0; }

int SeasonShopItem_GetLevel(int arg0) { return SeasonShopItemInfo_GetLevel(SeasonShopItem_GetInfo()); }

int SeasonShopItemInfo_GetLevel(int* arg0) { return arg0[1]; }

#pragma dont_inline on
s32 SeasonShopItem_GetBestLevel(s32 arg0) {
    s32 best = 0;
    s32 i = 0;
    do {
        if (arg0 == ((int (*)(int))SeasonShopItem_GetKind)(i) && SeasonShopItem_GetDaysLeft((void *)i) != 0) {
            s32 v = SeasonShopItem_GetLevel(i);
            if (best < v) {
                best = v;
            }
        }
        i++;
    } while (i < 0x2D);
    return best;
}
#pragma dont_inline reset

extern s32 SeasonShopItemInfo_GetBonus(void*);
s32 SeasonShopItem_GetBonus(void) { return SeasonShopItemInfo_GetBonus(SeasonShopItem_GetInfo()); }

extern s32 SeasonShopItemInfo_GetDays(void *);
extern s32 SeasonPractice_GetGear(s32);
extern void *SeasonShopItem_GetPicture(void);
extern void *SeasonShopItem_GetFile(void);
extern void *WindowHolder_Access(void *);
extern void Window_AddPicture(void *, void *, void *, s32, s32);
extern s32 lbl_1_data_160F00;
extern s32 lbl_1_data_160F08[4];
s32 SeasonShopItemInfo_GetBonus(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 SeasonShopItem_GetDays(u8 *arg0) {
    return SeasonShopItemInfo_GetDays(SeasonShopItem_GetInfo());
}

s32 SeasonShopItemInfo_GetDays(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

#pragma dont_inline on
int SeasonShopItem_IsOwned(void *arg0) { return SeasonShopItem_GetDaysLeft(arg0) != 0; }
#pragma dont_inline reset
int SeasonShopItem_IsPermanentKind(int arg0) { return 12 <= arg0 && arg0 <= 15; }

#pragma dont_inline on
void SeasonShopItem_IsPermanent(void) { SeasonShopItem_IsPermanentKind(SeasonShopItem_GetKind()); }
#pragma dont_inline reset
s32 SeasonShopItem_Buy(u8 *arg0) {
    extern s32 SeasonShopItem_SetDaysLeft(u8 *, s32);
    s32 SeasonShopItem_GetDays(u8 *);
    return SeasonShopItem_SetDaysLeft(arg0, SeasonShopItem_GetDays(arg0));
}

extern void *Picture_AddEmpty(void);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Node_SetAlpha(void *, f32);
extern s32 lbl_1_data_160F58[2];
#pragma cplusplus on
extern "C" void *SeasonPracticeIcon_New(void *arg0) {
    u8 *p = (u8 *)Memory_New(0xF0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_161158);
        *(void **)(p + 0xDC) = 0;
        *(void **)(p + 0xE0) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        Pane_SetRoot(p, 0);
        *(void **)(p + 0xDC) = ((void *(*)(void *))Picture_AddEmpty)(p);
        Picture_SetAutoPos(*(void **)(p + 0xDC), 0);
        *(void **)(p + 0xE0) = Picture_AddFromFile(p, 0x13A, lbl_1_data_160F58[0], 0);
        Picture_SetAutoPos(*(void **)(p + 0xE0), 0);
        (*(V6A6918 **)(p + 0xE0))->vf10(0);
        Node_SetAlpha(*(void **)(p + 0xE0), 0.5f);
    }
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SeasonPracticeIcon_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_161158);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VObj08 **)((char *)arg0 + 0xDC) = 0;
        }
        obj = *(VObj08 **)((char *)arg0 + 0xE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VObj08 **)((char *)arg0 + 0xE0) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void SeasonPracticeIcon_ShowKind(u8 *arg0, int arg1) { Picture_Load(*(void **)(arg0 + 0xDC), 0x13A, gSeasonPracticeKindPictures[arg1]); }

extern s32 gSeasonPracticePictures[];
void SeasonPracticeIcon_ShowPractice(u8 *arg0, int arg1) { Picture_Load(*(void **)(arg0 + 0xDC), 0x13A, gSeasonPracticePictures[arg1]); }

#pragma cplusplus on
extern "C" void SeasonPracticeIcon_SetMasked(void *arg0, s32 arg1) {
    (*(V6A6918 **)((u8 *)arg0 + 0xE0))->vf10(arg1);
}
#pragma cplusplus reset

u32 SeasonPracticeIcon_IsMasked(void *arg0) {
    return (M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), u8 *, 0x24) >> 6) & 1;
}

#pragma cplusplus on
extern "C" void *SeasonPracticeLevelIcon_Destroy(VObjE0 *arg0, int arg1) {
    if (arg0 != 0) {
        VObj08 *o;
        if (&arg0->obj != 0 && (o = arg0->obj) != 0 && o != 0) {
            o->vf08(1);
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" Unk6B078C *SeasonPracticeLevelIcon_New(void *arg0) {
    u8 *p = (u8 *)Memory_New(0xE0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1611A8);
        *(s32 *)(p + 0xDC) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((Unk6B078C *)p)->vf3C();
    }
    return (Unk6B078C *)p;
}

extern "C" void *Picture_AddEmpty(void);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void SeasonPracticeLevelIcon_Build(u8 *arg0) {
    VObj08 *new_obj = (VObj08 *)Picture_AddEmpty();
    VObj08 *old = *(VObj08 **)(arg0 + 0xdc);
    if (old != 0 && old != new_obj && old != 0) {
        old->vf08(1);
    }
    *(VObj08 **)(arg0 + 0xdc) = new_obj;
    Picture_SetAutoPos(new_obj, 0);
}

extern "C" s32 SeasonPractice_CalcKindLevel(s32 arg0, s32 arg1);
extern "C" s32 lbl_1_data_161198[4];
extern "C" void SeasonPracticeLevelIcon_ShowKind(u8 *arg0, s32 arg1) {
    s32 r;
    if (arg1 >= 6 && arg1 <= 9) {
        (*(V6A6918 **)(arg0 + 0xDC))->vf10(0);
    } else if (arg1 == 11) {
        (*(V6A6918 **)(arg0 + 0xDC))->vf10(0);
    } else {
        r = SeasonPractice_CalcKindLevel(arg1, 1) - 1;
        if (r < 0 || r > 2) {
            (*(V6A6918 **)(arg0 + 0xDC))->vf10(0);
        } else {
            Picture_Load(*(void **)(arg0 + 0xDC), 0x13A, lbl_1_data_161198[r]);
            (*(V6A6918 **)(arg0 + 0xDC))->vf10(1);
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline on
s32 SeasonPractice_GetGearLevel(s32 arg0) {
    return SeasonShopItem_GetBestLevel(SeasonPractice_GetInfo(arg0)[1]);
}
#pragma dont_inline reset

int Math_GetSmallerInt_6B13C8(int a, int b);
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
s32 SeasonPractice_CalcKindLevel(s32 arg0, s32 arg1) {
    s32 sum;
    s32 end;
    s32 i;
    i = SeasonPracticeKind_GetFirstPractice(arg0);
    end = SeasonPracticeKind_GetLastPractice(arg0);
    sum = 0;
    for (; i <= end; i++) {
        sum += SeasonPractice_GetGearLevel(i);
    }
    i = sum / (s32)SeasonPracticeKind_GetPracticeCount(arg0);
    if (i < 1) {
        i = 1;
    }
    if (i >= 1 && i <= 3 && arg1 != 0 && SeasonShopItem_IsOwned((void *)0x28)) {
        i = Math_GetSmallerInt_6B13C8(i + 1, 3);
    }
    return i;
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
int Math_GetSmallerInt_6B13C8(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

extern void UpdateTask_Create(void *);
extern void SeasonPracticeCamera_Create(void *);
extern void *SeasonPracticeNodeHolder_Destroy(void *, s32);
extern void ModelSet_Create(void *);
extern void ModelSet_Destroy(void *, s32);
extern void SeasonPracticeCamera_Destroy(void *, s32);
extern void *SeasonPracticeModelHolder_Destroy(void *, int);
extern void Task_Start(void *, void *, s32);
extern void *lbl_1_data_1611E8[];
void SeasonPracticeModelHolder_InitNull(int *arg0);
void *SeasonPracticeScene_Destroy(void *arg0, int arg1);
void SeasonPracticeModelHolder_Init(int *arg0, int arg1);
void SeasonPracticeNodeHolder_Init(int *arg0, int arg1);

#pragma cplusplus on
class Unk6B13DC {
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
};
extern "C" void *SeasonPracticeScene_Create(void *arg0, s32 arg1);
extern "C" Unk6B13DC *SeasonPracticeScene_New(void *arg0, s32 arg1) {
    Unk6B13DC *obj = (Unk6B13DC *)Memory_New(0x1A10);
    if (obj != 0) {
        obj = (Unk6B13DC *)SeasonPracticeScene_Create(obj, arg1);
    }
    if (obj != 0) {
        Task_Start(obj, arg0, -1);
        obj->vf28();
    }
    return obj;
}
#pragma cplusplus reset

typedef struct Unk6B1468 {
    void *vt;
    u8 pad4[0x34];
    void *vt38;
} Unk6B1468;

void *SeasonPracticeScene_Create(void *p, s32 arg1) {
    Unk6B1468 *arg0;
    arg0 = (Unk6B1468 *)p;
    UpdateTask_Create(p);
    SeasonPracticeCamera_Create(&arg0->vt38);
    arg0->vt = ((u8 *)lbl_1_data_1611E8);
    arg0->vt38 = ((u8 *)lbl_1_data_1611E8) + 0x1C;
    SeasonPracticeNodeHolder_Init((int *)((u8 *)arg0 + 0x44), 0);
    SeasonPracticeNodeHolder_Init((int *)((u8 *)arg0 + 0x48), 0);
    SeasonPracticeNodeHolder_Init((int *)((u8 *)arg0 + 0x4C), 0);
    *(s32 *)((u8 *)arg0 + 0x50) = arg1;
    ModelSet_Create((u8 *)arg0 + 0x60);
    __construct_array((u8 *)arg0 + 0x19F0, SeasonPracticeModelHolder_InitNull, SeasonPracticeModelHolder_Destroy, 4, 4);
    return p;
}

void SeasonPracticeModelHolder_InitNull(int *arg0) { SeasonPracticeModelHolder_Init(arg0, 0); }

void *SeasonPracticeScene_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x19F0, SeasonPracticeModelHolder_Destroy, 4, 4);
        ModelSet_Destroy((u8 *)arg0 + 0x60, -1);
        SeasonPracticeNodeHolder_Destroy((u8 *)arg0 + 0x4C, -1);
        SeasonPracticeNodeHolder_Destroy((u8 *)arg0 + 0x48, -1);
        SeasonPracticeNodeHolder_Destroy((u8 *)arg0 + 0x44, -1);
        SeasonPracticeCamera_Destroy((u8 *)arg0 + 0x38, 0);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern void *SeasonPracticeModel_New(s32 arg0, s32 arg1, s32 arg2);
extern void SeasonPracticeModel_DressStandardCoach(void *arg0);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V6B15C8;
extern void *SeasonPracticeCamera_ShowPractice(void *, void *, void *);
extern void SeasonPracticeScene_UseCamera(void *arg0);
extern void *Scene_GetCamera(void *, s32);
extern int Node_Init();
extern int SeasonPracticeMen_SetModels();
extern int SeasonPracticeMen_New();
extern int SeasonPracticeModelHolder_Get();
extern int SeasonPracticeNodeHolder_Get();
extern int SeasonPracticeNodeHolder_Access();
extern int ModelSet_Init();
extern int SeasonPracticeCamera_SetCamera();
extern void SeasonPracticeNodeHolder_Set(struct VObjDel44E4D4 **, struct VObjDel44E4D4 *);
extern void SeasonPracticeModelHolder_Set(struct VObjDel44E4D4 **, struct VObjDel44E4D4 *);
extern void Math_ClearVec4(void *);
extern void Screen_AttachNode(void *, void *);
#pragma use_lmw_stmw on
void SeasonPracticeScene_Init(u8 *self) {
    V6B15C8 a;
    V6B15C8 b;
    s32 aa;
    s32 bb;
    s32 c;
    struct VObjDel44E4D4 **slot;
    s32 i;
    s32 d;
    void *m;
    void *other;
    void *p;
    ((void (*)(void *, s32))SeasonPracticeCamera_SetCamera)(self + 0x38, (s32)Scene_GetCamera(*(void **)(*(u8 **)(self + 0x50) + 0xC), 0));
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    m = *(void **)(*(u8 **)(self + 0x50) + 0xC);
    p = Memory_New(0x40);
    if (p) p = ((void *(*)(void *))Node_Init)(p);
    SeasonPracticeNodeHolder_Set((struct VObjDel44E4D4 **)(self + 0x44), (struct VObjDel44E4D4 *)p);
    Screen_AttachNode(((void *(*)(void *))SeasonPracticeNodeHolder_Access)(self + 0x44), m);
    p = Memory_New(0x40);
    if (p) p = ((void *(*)(void *))Node_Init)(p);
    SeasonPracticeNodeHolder_Set((struct VObjDel44E4D4 **)(self + 0x48), (struct VObjDel44E4D4 *)p);
    Screen_AttachNode(((void *(*)(void *))SeasonPracticeNodeHolder_Access)(self + 0x48), m);
    p = Memory_New(0x40);
    if (p) p = ((void *(*)(void *))Node_Init)(p);
    SeasonPracticeNodeHolder_Set((struct VObjDel44E4D4 **)(self + 0x4C), (struct VObjDel44E4D4 *)p);
    Screen_AttachNode(((void *(*)(void *))SeasonPracticeNodeHolder_Access)(self + 0x4C), m);
    ((void (*)(void *, void *, s32))ModelSet_Init)(self + 0x60, ((void *(*)(void *))SeasonPracticeNodeHolder_Get)(self + 0x4C), 0);
    Season_GetUserTeam();
    slot = (struct VObjDel44E4D4 **)(self + 0x19F0);
    for (i = 0; i < 4; i++, slot++) {
        other = ((void *(*)(void *))SeasonPracticeNodeHolder_Get)(self + 0x48);
        SeasonPracticeModelHolder_Set(slot,
            (struct VObjDel44E4D4 *)((void *(*)(void *, void *, void *))SeasonPracticeModel_New)(self + 0x60, ((void *(*)(void *))SeasonPracticeNodeHolder_Get)(self + 0x44), other));
    }
    ((void (*)(void *))SeasonPracticeModel_DressStandardCoach)(SeasonPracticeModelHolder_Access(self + 0x19FC));
    *(void **)(self + 0x1A00) = ((void *(*)(void *))SeasonPracticeMen_New)(self);
    {
        void *q;
        d = ((s32 (*)(void *))SeasonPracticeModelHolder_Get)(self + 0x19FC);
        c = ((s32 (*)(void *))SeasonPracticeModelHolder_Get)(self + 0x19F8);
        bb = ((s32 (*)(void *))SeasonPracticeModelHolder_Get)(self + 0x19F4);
        aa = ((s32 (*)(void *))SeasonPracticeModelHolder_Get)(self + 0x19F0);
        q = (void *)Scene_GetCamera(*(void **)(*(u8 **)(self + 0x50) + 0xC), 0);
        ((void (*)(void *, void *, s32, s32, s32, s32))SeasonPracticeMen_SetModels)(*(void **)(self + 0x1A00), q, aa, bb, c, d);
    }
    SeasonPracticeCamera_ShowPractice(self + 0x38, 0, 0);
    SeasonPracticeScene_UseCamera(self);
}
#pragma use_lmw_stmw reset


extern void SeasonPracticeMen_SetView(void *);
extern void *Scene_GetCamera(void *, s32);
extern void *Stadium_Get(void);
extern void CameraDirector_UseCamera(void *, void *);
void SeasonPracticeScene_UseCamera(void *arg0) {
    void *p;
    SeasonPracticeMen_SetView(M2C_FIELD(arg0, void **, 0x1A00));
    p = Scene_GetCamera(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0xC), 0);
    CameraDirector_UseCamera(Stadium_Get(), p);
}

extern void *SeasonPracticeCamera_ShowPractice(void *, void *, void *);
extern void SeasonPracticeMen_SetPractice(void *, void *);
void SeasonPracticeScene_ShowPractice(void *arg0, void *arg1, void *arg2) {
    SeasonPractice_GetKind((s32)arg1);
    SeasonPracticeMen_SetPractice(M2C_FIELD(arg0, void **, 0x1A00), SeasonPracticeCamera_ShowPractice((u8 *)arg0 + 0x38, arg1, arg2));
    SeasonPracticeScene_UseCamera(arg0);
}
extern s32 PackedPlayer_GetBattingForm(void *);
extern s32 PackedPlayer_GetPitchingForm(void *);
extern void SeasonPracticeMen_SetBattingForm(void *, u8, u16);
extern void SeasonPracticeMen_SetPitchingForm(void *, u8, u16);
extern void SeasonPracticeMen_SetPlayer(void *, u8, s32);
#pragma use_lmw_stmw on
void SeasonPracticeScene_ShowPlayer(u8 *self, u8 idx, s32 id, s32 kind, u16 val) {
    void *p;
    SeasonModel_ShowPlayer(SeasonPracticeModelHolder_Access(self + idx * 4 + 0x19F0), (void *)id, kind);
    p = PlayerTable_GetById((void *)id);
    SeasonPracticeMen_SetPlayer(*(void **)(self + 0x1A00), idx, id);
    if ((u32)(kind - 0x53) <= 0x16) {
        SeasonPracticeMen_SetPitchingForm(*(void **)(self + 0x1A00), idx, PackedPlayer_GetPitchingForm(p));
    }
    switch (SeasonPractice_GetKind(kind)) {
    case 0:
        SeasonPracticeMen_SetBattingForm(*(void **)(self + 0x1A00), idx, PackedPlayer_GetBattingForm(p));
        break;
    case 2:
    case 3:
    case 4:
        SeasonPracticeMen_SetPitchingForm(*(void **)(self + 0x1A00), idx, PackedPlayer_GetPitchingForm(p));
        break;
    case 7:
        if (kind == 0x46) SeasonPracticeMen_SetPitchingForm(*(void **)(self + 0x1A00), idx, PackedPlayer_GetPitchingForm(p));
        break;
    case 8:
        SeasonPracticeMen_SetPitchingForm(*(void **)(self + 0x1A00), idx, val);
        break;
    case 6:
        if (kind == 0x45) SeasonPracticeMen_SetBattingForm(*(void **)(self + 0x1A00), idx, PackedPlayer_GetBattingForm(p));
        else SeasonPracticeMen_SetBattingForm(*(void **)(self + 0x1A00), idx, val);
        break;
    }
}
#pragma use_lmw_stmw reset


void fn_1_6B1870(void) {}

void fn_1_6B19E4(void) {}

#pragma cplusplus on
extern "C" void SeasonPracticeModel_SetBallVisible(void *arg0, s32 arg1);
extern "C" void SeasonPracticeScene_SetModelsVisible(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0 + 0x19F0;
    s32 i;
    for (i = 0; i < 4; i++) {
        ((Obj6B19E8 *)SeasonPracticeModelHolder_Access(p))->v4(arg1);
        SeasonPracticeModel_SetBallVisible(SeasonPracticeModelHolder_Access(p), arg1);
        p += 4;
    }
}
#pragma cplusplus reset

void SeasonPracticeModelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeModelHolder_Destroy(void *arg0, int arg1) {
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

void *SeasonPracticeModelHolder_Access(void *arg0) { return (void *)SeasonPracticeModelHolder_Get((int *)arg0); }

int SeasonPracticeModelHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void SeasonPracticeModelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticeNodeHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeNodeHolder_Destroy(void *arg0, s32 arg1) {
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

int SeasonPracticeNodeHolder_Access(int *arg0) { return SeasonPracticeNodeHolder_Get(arg0); }

int SeasonPracticeNodeHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void SeasonPracticeNodeHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void *SeasonPracticeScene_DestroyFromCamera(void *arg0, int arg1) { return SeasonPracticeScene_Destroy((u8 *)arg0 - 0x38, arg1); }

int fn_1_6B1C4C(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern R43F30 gSeasonPracticeViews[];

extern void Screen_AttachNodeAt(void);
extern void SeasonPracticingPanel_Destroy(void);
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
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_160BF0[16] = {
    0, 0, (void *)SeasonPracticingPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticingPanel_Build
};
T160C30 gSeasonShopRules[45] = {
    { (void *)SeasonShopRule_Always, 0, 0, 0 },
    { (void *)SeasonShopRule_HasOtherBats, 1, 0, 1 },
    { (void *)SeasonShopRule_HasOtherBats, 2, 0, 2 },
    { (void *)SeasonShopRule_Always, 0, 0, 3 },
    { (void *)SeasonShopRule_HasHits, 250, 0, 4 },
    { (void *)SeasonShopRule_HasHits, 500, 0, 5 },
    { (void *)SeasonShopRule_Always, 0, 0, 6 },
    { (void *)SeasonShopRule_HasHomeRuns, 50, 0, 7 },
    { (void *)SeasonShopRule_HasHomeRuns, 100, 0, 8 },
    { (void *)SeasonShopRule_Always, 0, 0, 9 },
    { (void *)SeasonShopRule_HasRunsBattedIn, 100, 0, 10 },
    { (void *)SeasonShopRule_HasRunsBattedIn, 200, 0, 11 },
    { (void *)SeasonShopRule_Always, 0, 0, 12 },
    { (void *)SeasonShopRule_HasSteals, 25, 0, 13 },
    { (void *)SeasonShopRule_HasSteals, 50, 0, 14 },
    { (void *)SeasonShopRule_Always, 0, 0, 15 },
    { (void *)SeasonShopRule_HasQualityStarts, 15, 0, 16 },
    { (void *)SeasonShopRule_HasQualityStarts, 30, 0, 17 },
    { (void *)SeasonShopRule_Always, 0, 0, 18 },
    { (void *)SeasonShopRule_HasFieldingRate, 900, 25, 19 },
    { (void *)SeasonShopRule_HasFieldingRate, 950, 50, 20 },
    { (void *)SeasonShopRule_Always, 0, 0, 21 },
    { (void *)SeasonShopRule_HasLowHomeRunRate, 3000, 25, 22 },
    { (void *)SeasonShopRule_HasLowHomeRunRate, 2000, 50, 23 },
    { (void *)SeasonShopRule_Always, 0, 0, 24 },
    { (void *)SeasonShopRule_HasLowWalkRate, 4000, 25, 25 },
    { (void *)SeasonShopRule_HasLowWalkRate, 3000, 50, 26 },
    { (void *)SeasonShopRule_Always, 0, 0, 27 },
    { (void *)SeasonShopRule_HasStrikeouts, 200, 0, 28 },
    { (void *)SeasonShopRule_HasStrikeouts, 400, 0, 29 },
    { (void *)SeasonShopRule_Always, 0, 0, 30 },
    { (void *)SeasonShopRule_HasBalance, 1, 0, 31 },
    { (void *)SeasonShopRule_HasBalance, 2, 0, 32 },
    { (void *)SeasonShopRule_Always, 0, 0, 33 },
    { (void *)SeasonShopRule_HasTrades, 3, 0, 34 },
    { (void *)SeasonShopRule_HasTrades, 6, 0, 35 },
    { (void *)SeasonShopRule_Always, 0, 0, 36 },
    { (void *)SeasonShopRule_HasFriends, 5, 0, 37 },
    { (void *)SeasonShopRule_HasCloseFriends, 5, 0, 38 },
    { (void *)fn_1_6B05A0, 0, 0, 39 },
    { (void *)fn_1_6B05CC, 0, 0, 40 },
    { (void *)fn_1_6B05D0, 0, 0, 41 },
    { (void *)fn_1_6B05D0, 0, 0, 42 },
    { (void *)fn_1_6B05D0, 0, 0, 43 },
    { (void *)fn_1_6B05D0, 0, 0, 44 }
};
s32 lbl_1_data_160F00 = 314;
s32 lbl_1_data_160F04 = 0x400c6678;
s32 lbl_1_data_160F08[4] = { 0x400c5cec, 0x400c5cf0, 0x400c5cf4, 0x400c5cf8 };
void *lbl_1_data_160F18[16] = {
    0, 0, (void *)SeasonPracticeGearPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticeGearPanel_Build
};
s32 lbl_1_data_160F58[2] = { 0x4003545c, 0 };
s32 gSeasonPracticeKindPictures[12] = {
    0x400338cc, 0x4003440c, 0x40033914, 0x400339ec, 0x400343c4, 0x40034a84, 0x400349f4, 0x40034454, 0x40033b54,
    0x40033b9c, 0x400347b4, 0x400349ac
};
s32 gSeasonPracticePictures[114] = {
    0x40035414, 0x400335b4, 0x400335fc, 0x400338cc, 0x4003440c, 0x4003395c, 0x400339a4, 0x40033eb4, 0x40033efc,
    0x40033be4, 0x40033c2c, 0x4003425c, 0x40033f8c, 0x40033fd4, 0x40034064, 0x400340ac, 0x40033d4c, 0x40033d94,
    0x40033ddc, 0x40033e24, 0x40033e6c, 0x400342a4, 0x400342ec, 0x40034214, 0x400340f4, 0x4003413c, 0x40034184,
    0x40033c74, 0x40033cbc, 0x40033d04, 0x40034334, 0x4003437c, 0x40034acc, 0x40034b14, 0x40034b5c, 0x40034ba4,
    0x40034bec, 0x40034c34, 0x40034c7c, 0x40034cc4, 0x40034d0c, 0x400353cc, 0x40034d54, 0x40034d9c, 0x40034de4,
    0x40034e2c, 0x40034e74, 0x40034ebc, 0x40034f04, 0x40034f94, 0x40034fdc, 0x40035024, 0x4003506c, 0x400350b4,
    0x400350fc, 0x40035144, 0x4003518c, 0x400351d4, 0x4003521c, 0x40035264, 0x400352ac, 0x400352f4, 0x4003533c,
    0x40035384, 0x40034f4c, 0x40033644, 0x4003368c, 0x400336d4, 0x40033764, 0x40034a3c, 0x400346dc, 0x40034694,
    0x4003449c, 0x400344e4, 0x4003452c, 0x40034574, 0x400345bc, 0x40034604, 0x4003464c, 0x40033a34, 0x40033a7c,
    0x40033ac4, 0x40033b0c, 0x40033eb4, 0x40033efc, 0x40033be4, 0x40033c2c, 0x4003425c, 0x40033f8c, 0x40033fd4,
    0x40034064, 0x400340ac, 0x40033d4c, 0x40033d94, 0x40033ddc, 0x40033e24, 0x40033e6c, 0x400342a4, 0x400342ec,
    0x40034214, 0x400340f4, 0x4003413c, 0x40034184, 0x40033c74, 0x40033cbc, 0x40033d04, 0x4003476c, 0x40034724,
    0x400347fc, 0x40034844, 0x4003488c, 0x400348d4, 0x4003491c, 0x40034964
};
void *lbl_1_data_161158[16] = {
    0, 0, (void *)SeasonPracticeIcon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
s32 lbl_1_data_161198[4] = { 0x4003567c, 0x400356c4, 0x4003570c, 0 };
void *lbl_1_data_1611A8[16] = {
    0, 0, (void *)SeasonPracticeLevelIcon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticeLevelIcon_Build
};
void *lbl_1_data_1611E8[12] = {
    0, 0, (void *)SeasonPracticeScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_6B1870, (void *)fn_1_6B19E4,
    0, 0, (void *)SeasonPracticeScene_DestroyFromCamera, (void *)SeasonPracticeScene_Init, 0
};
