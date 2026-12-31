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
extern u8 lbl_1_data_1608E4[12];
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
extern void *gGrowthPanelSteps[];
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
extern void *lbl_1_data_1600B0[];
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
extern void PageArrows_Destroy(void *, s32);
extern void fn_1_D89B4(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_15FFD8[];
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

/* the constructor of a position is in a header: every file has its copy, and the program keeps the first */
struct Position6A0CD8 { f32 x, y, z, w; };
#pragma dont_inline on
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *place) {
    Position6A0CD8 *at = (Position6A0CD8 *)place;
    at->x = at->y = at->z = 0.0f;
    at->w = 1.0f;
}
#pragma cplusplus reset

void *GrowthPanel_Create(void *arg0) {
    PageArrows_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15FFD8);
    fn_1_D8974((u8 *)arg0 + 0x154, 0);
    NodeHolder_Init((u8 *)arg0 + 0x158, 0);
    NodeHolder_Init((u8 *)arg0 + 0x15C, 0);
    NodeHolder_Init((u8 *)arg0 + 0x160, 0);
    WindowHolder_Init((u8 *)arg0 + 0x164, 0);
    __construct_array((u8 *)arg0 + 0x168, PlayerRatingDisplayHolder_InitNull, PlayerRatingDisplayHolder_Destroy, 4, 0x1B);
    Math_ClearVec4((u8 *)arg0 + 0x1E0);
    Math_ClearVec4((u8 *)arg0 + 0x1F0);
    *(s32 *)((u8 *)arg0 + 0x200) = 0;
    *((u8 *)arg0 + 0x204) = 0;
    return arg0;
}
#pragma dont_inline reset

void PlayerRatingDisplayHolder_InitNull(int *arg0) {
    PlayerRatingDisplayHolder_Init(arg0, 0);
}

void *GrowthPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x168, PlayerRatingDisplayHolder_Destroy, 4, 0x1B);
        WindowHolder_Destroy((u8 *)arg0 + 0x164, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0x160, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0x15C, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0x158, -1);
        fn_1_D89B4((u8 *)arg0 + 0x154, -1);
        PageArrows_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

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
extern "C" Unk6A0E44 *GrowthPanel_New(void *arg0) {
    Unk6A0E44 *obj = (Unk6A0E44 *)Memory_New(0x210);
    if (obj != 0) {
        obj = (Unk6A0E44 *)GrowthPanel_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf4C();
    }
    return obj;
}
#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
struct V6A0EBC { f32 x, y, z, w; } __attribute__((aligned(16)));
struct P6A0EBC { s32 a, b; };
struct T6A0EBC { s32 x[3]; };
struct S6A0EBC { u8 pad0[0x154]; u8 m154[4]; u8 m158[4]; u8 m15c[4]; u8 m160[4]; u8 m164[4]; u32 m168[27]; u8 pad1[0x1E0 - 0x1D4]; f32 m1e0; u8 pad2[0x1F0 - 0x1E4]; u8 m1f0[16]; };
__declspec(section ".rodata") static P6A0EBC lbl_1_rodata_424E8 = { 0x40041C28, 0x40041C2C };
__declspec(section ".rodata") static T6A0EBC lbl_1_rodata_424F0 = { { 0x40041BDC, 0x40041BE0, 0x40041BE4 } };
__declspec(section ".rodata") static P6A0EBC lbl_1_rodata_42500 = { 0x40041C38, 0x40041C3C };
__declspec(section ".rodata") static P6A0EBC lbl_1_rodata_42508 = { 0x40041C28, 0x40041C2C };
extern "C" int PlayerRatingDisplayHolder_Access(int *arg0);
extern "C" void PlayerRatingDisplayHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void *NodeHolder_Get(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" void *Node_AddChild(void *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void *Slide_New(void);
extern "C" void fn_1_D8AA4(void *, void *);
extern "C" void SeasonLayout_GetPictureSpan(void *, s32, s32, s32);
extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Math_SetPoint(void *, f32, f32);
extern "C" void *PlayerRatingDisplay_New(void *, void *);
extern "C" void RatingDisplayBase_SetPosXY(void *, f32, f32);
extern "C" void PageArrows_Build(void *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, void *);
extern "C" void PageArrows_InitCount(void *, s32);
extern "C" void PageArrows_SetIconsVisible(void *, s32);
extern "C" void GrowthPanel_Build(S6A0EBC *self) {
    Pane_SetRoot(self, 0);
    P6A0EBC t8 = lbl_1_rodata_424E8;
    T6A0EBC t10 = lbl_1_rodata_424F0;
    P6A0EBC t20 = lbl_1_rodata_42500;
    P6A0EBC t28 = lbl_1_rodata_42508;
    fn_1_D8AA4(self->m154, Slide_New());
    WindowHolder_Set(self->m164, Window_New(self));
    Window_AddPanelByPair(WindowHolder_Access(self->m164), 0xc06, &t8, 0, 6);
    NodeHolder_Set(self->m160, Node_AddChild(self));
    V6A0EBC a;
    V6A0EBC b;
    V6A0EBC c;
    V6A0EBC g;
    V6A0EBC d;
    V6A0EBC f;
    V6A0EBC e;
    SeasonLayout_GetPicturePosition(&a, 0xc06, t28.a);
    SeasonLayout_GetPicturePosition(&b, 0xc06, t28.b);
    Math_SetRect(&c, a.x, a.y, b.x, b.y);
    Pane_SetRect(NodeHolder_Access(self->m160), &c);
    Pane_SetClipping(NodeHolder_Access(self->m160), 1);
    Pane_SetRectTransformed(NodeHolder_Access(self->m160), 1);
    SeasonLayout_GetPicturePosition(&d, 0xc06, t10.x[0]);
    Math_CopyVec4_F118(self->m1f0, &d);
    NodeHolder_Set(self->m158, Node_AddChild(NodeHolder_Get(self->m160)));
    Pane_SetPos(NodeHolder_Access(self->m158), self->m1f0);
    NodeHolder_Set(self->m15c, Node_AddChild(NodeHolder_Get(self->m158)));
    SeasonLayout_GetPictureSpan(&e, 0xc06, t10.x[1], t10.x[2]);
    SeasonLayout_GetPictureSpan(&f, 0xc06, t10.x[0], t10.x[1]);
    Math_SetPoint(&g, f.x, e.y);
    s32 i;
    s32 k = 0;
    for (i = 0; i < 22; i++) {
        PlayerRatingDisplayHolder_Set((VObjDel44E4D4 **)&self->m168[i], (VObjDel44E4D4 *)PlayerRatingDisplay_New(NodeHolder_Get(self->m158), NodeHolder_Get(self->m15c)));
        s32 col = i % 2;
        s32 row = i / 2;
        RatingDisplayBase_SetPosXY((void *)PlayerRatingDisplayHolder_Access((int *)&self->m168[i]), g.x * (f32)col, g.y * (f32)row);
        k++;
    }
    for (s32 j = k; j < 27; j++) {
        PlayerRatingDisplayHolder_Set((VObjDel44E4D4 **)&self->m168[j], (VObjDel44E4D4 *)PlayerRatingDisplay_New(NodeHolder_Get(self->m158), NodeHolder_Get(self->m15c)));
        s32 n = j - k;
        RatingDisplayBase_SetPosXY((void *)PlayerRatingDisplayHolder_Access((int *)&self->m168[j]), 2.0f * g.x, g.y * (f32)n);
    }
    self->m1e0 = g.x;
    PageArrows_Build(self);
    PageArrows_MoveIconsToLayout(self, 0xc06, &t20);
    PageArrows_InitCount(self, 1);
    PageArrows_SetIconsVisible(self, 0);
}
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern "C" void GrowthPanel_Update(Obj6A1254 *arg0) {
    (arg0->*((Obj6A1254Fn *)gGrowthPanelSteps)[arg0->state])();
    Pane_Draw(arg0);
}

#pragma cplusplus on
extern "C" void GrowthPanel_StepIdle(void) {
}
#pragma cplusplus reset

extern "C" void GrowthPanel_StepSlide(Obj6A1254 *arg0) {
    if (fn_1_D8A78((u8 *)arg0 + 0x154)->v5()) {
        arg0->state = 0;
    }
}

extern "C" void GrowthPanel_MoveRight(Obj6A12F4 *arg0) {
    arg0->v16();
    GrowthPanel_StartSlide(arg0);
}

extern "C" void GrowthPanel_MoveLeft(Obj6A12F4 *arg0) {
    arg0->v15();
    GrowthPanel_StartSlide(arg0);
}

extern "C" void GrowthPanel_PlacePage(u8 *arg0, s32 arg1) {
    if (arg1 == 1) {
        Pane_SetX(NodeHolder_Access(arg0 + 0x158), *(f32 *)(arg0 + 0x1f0));
    } else if (arg1 == 2) {
        Pane_SetX(NodeHolder_Access(arg0 + 0x158), *(f32 *)(arg0 + 0x1f0) - *(f32 *)(arg0 + 0x1e0));
    }
}

extern "C" void *NodeHolder_Get(void *);
extern "C" s32 PageArrows_GetIndex(void *);
extern "C" s32 PageArrows_GetPreviousIndex(void *);
extern "C" void Vec_Scale(void *, void *, f32);
extern "C" void GrowthPanel_StartSlide(void *self) {
    u8 *arg0 = (u8 *)self;
    fn_1_D8A78(arg0 + 0x154)->v8();
    void *v = NodeHolder_Get(arg0 + 0x158);
    fn_1_D8A78(arg0 + 0x154)->v4(v);
    if (PageArrows_GetPreviousIndex(arg0) != PageArrows_GetIndex(arg0)) {
        if (PageArrows_GetPreviousIndex(arg0) < PageArrows_GetIndex(arg0)) {
            Rect6A13D8 r;
            Rect6A13D8 t;
            Vec_Scale(&t, arg0 + 0x1e0, -1.0f);
            r = t;
            fn_1_D8A78(arg0 + 0x154)->v1(&r, 8);
        } else {
            Rect6A13D8 r;
            Rect6A13D8 t;
            Vec_Scale(&t, arg0 + 0x1e0, 1.0f);
            r = t;
            fn_1_D8A78(arg0 + 0x154)->v1(&r, 8);
        }
        *(s32 *)(arg0 + 0x200) = 1;
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
s32 GrowthPanel_IsSliding(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x200) == 1;
}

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
void* GrowthPanel_GetPlayer(void* arg0, void* arg1) {
    return PlayerTable_GetById(arg1);
}

#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void GrowthPanel_ShowPlayer(Obj6A1560 *self, short arg1)
{
  void *data = self->vf70(arg1);
  u8 buf[0xE4];
  void *info;
  s32 count;
  s32 i;
  Player_Create(buf);
  memset(buf, 0, 0xE4);
  Player_Unpack(buf, data);
  info = Growth_GetRecord(arg1);
  count = 0;
  {
    int *p = self->unk168;
    for (i = 0; i < 27; i++, p++)
    {
      ((VObj6A1560_Item *) PlayerRatingDisplayHolder_Access(p))->vf10(0);
    }

  }
  for (s32 j = 0; j < 27; j++)
  {
    RatingDisplayBase_StopGlow((void *) PlayerRatingDisplayHolder_Access(&self->unk168[j]));
    u8 val = 0;
    if ((j >= 10) && (j <= 21))
    {
      val = j - 9;
      if (!PitchSlot_HasPitch(val, buf))
      {
        continue;
      }
    }
    if (j == 22)
    {
      if (!Growth_HasChosenTrait(info))
      {
        continue;
      }
    }
    s32 v2 = Growth_GetChosenTrait(info);
    PlayerRatingDisplay_SetRatingMode((void *) PlayerRatingDisplayHolder_Access(&self->unk168[count]), j, buf, val, v2);
    ((VObj6A1560_Item *) PlayerRatingDisplayHolder_Access(&self->unk168[count]))->vf10(1);
    self->vf6C((void *) PlayerRatingDisplayHolder_Get(&self->unk168[count]), j, info, arg1);
    count++;
  }

  if (count > 22)
  {
    self->unk204 = 1;
    PageArrows_SetIconsVisible(self, 1);
    PageArrows_SetCount(self, 2);
    GrowthPanel_PlacePage((u8 *) self, PageArrows_GetIndex(self) + 1);
  }
  else
  {
    self->unk204 = 0;
    PageArrows_SetIconsVisible(self, 0);
    PageArrows_SetCount(self, 1);
    GrowthPanel_PlacePage((u8 *) self, PageArrows_GetIndex(self) + 1);
  }
  Player_Destroy(buf, -1);
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

void GrowthPanel_ShowRow(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    PlayerRatingDisplay_ShowRatingFraction(arg1, arg2, (u8)Growth_GetValue(arg3, arg2), arg4);
}

void fn_1_6A17E0(void) {}

void fn_1_6A17E4(void) {}

void fn_1_6A17E8(void) {}

void fn_1_6A17EC(void) {}

void PlayerRatingDisplayHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *PlayerRatingDisplayHolder_Destroy(void *arg0, int arg1) {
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

int PlayerRatingDisplayHolder_Access(int *arg0) {
    return PlayerRatingDisplayHolder_Get(arg0);
}

int PlayerRatingDisplayHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void PlayerRatingDisplayHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

extern void Season_ForgetPlayer(void);
extern void Record_ForgetPlayer(void *, int, void *, int, int);
void SeasonPlayerForgetter_ForgetPlayer(void *arg0, void *arg1) {
    int i;
    Season_ForgetPlayer();
    for (i = 1; i <= 10; i++) {
        Record_ForgetPlayer(arg0, 2, arg1, 0x13, i);
        Record_ForgetPlayer(arg0, 3, arg1, 0xF, i);
        Record_ForgetPlayer(arg0, 4, arg1, 7, i);
        Record_ForgetPlayer(arg0, 5, arg1, 2, i);
        Record_ForgetPlayer(arg0, 6, arg1, 3, i);
        Record_ForgetPlayer(arg0, 7, arg1, 1, i);
    }
}

#pragma cplusplus on
extern "C" void Season_SetupPlayerTables(void *);
extern "C" void PlayerTable_SetRecordsFrom7001(void *);
extern "C" void Roster_SetTableFromTeam65(void *);
struct T6A19C0 { char pad[4]; void *unk4; char *unk8; };
extern "C" void SeasonPlayerTables_Connect(T6A19C0 *arg0) {
    Season_SetupPlayerTables(arg0);
    PlayerTable_SetRecordsFrom7001(arg0->unk4);
    Roster_SetTableFromTeam65(arg0->unk8 + 0x2940);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerTables_CopyAllRosters(void *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern u8 lbl_1_data_1623B0[0x2C0];
extern "C" void SeasonPlayerTables_CopyAllRosters(T6A19C0 *arg0) {
    PlayerTables_CopyAllRosters(arg0);
    memcpy(arg0->unk8 + 0x2940, lbl_1_data_1623B0, 0x2C0);
}
#pragma cplusplus reset



extern void PlayerTables_Destroy(void *, int);
s32 SeasonPlayerTables_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlayerTables_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_160080[];
extern void BracketScreen_Create(void*);
Unk8003E330* SeasonBracket_Create(void* arg0) {
    register Unk8003E330* result = arg0;
    BracketScreen_Create(result);
    result->unk0 = ((u8 *)lbl_1_data_160080);
    return result;
}

extern void BracketScreen_Destroy(void *, int);
s32 SeasonBracket_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        BracketScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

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
extern "C" void *SeasonBracket_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x800);
    if (p != NULL) {
        p = ((void *(*)(void *, void *))SeasonBracket_Create)(p, arg2);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        ((Unk6A1B30 *)p)->vf1C(arg1);
    }
    return p;
}
#pragma cplusplus reset


extern void Finance_GetMoney(void);
extern void Finance_PayDailySalaries(void);
void fn_1_6A1BCC(void) {
    Finance_GetMoney();
}

Unk8003E330* SeasonPostseasonCheck_Create(Unk8003E330* arg0) {
    register Unk8003E330* self = arg0;
    PostseasonCheck_Create(self);
    self->unk0 = ((u8 *)lbl_1_data_1600B0);
    return self;
}

extern void PostseasonCheck_Destroy(void *, int);
s32 SeasonPostseasonCheck_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PostseasonCheck_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonPostseasonCheck_CloseTiebreaker(Unk6A1C64 *arg0) {
    Postseason_CloseTiebreaker(arg0);
    arg0->vf44();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Postseason_CheckDivisionSeries(Unk6A1C64 *);
extern "C" void SeasonPostseasonCheck_CheckDivisionSeries(Unk6A1C64 *arg0) {
    Postseason_CheckDivisionSeries(arg0);
    arg0->vf44();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Postseason_CheckChampionships(Unk6A1C64 *);
extern "C" void SeasonPostseasonCheck_CheckChampionships(Unk6A1C64 *arg0) {
    Postseason_CheckChampionships(arg0);
    arg0->vf44();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Postseason_CheckWorldSeries(Unk6A1C64 *);
extern "C" void SeasonPostseasonCheck_CheckWorldSeries(Unk6A1C64 *arg0) {
    Postseason_CheckWorldSeries(arg0);
    arg0->vf44();
}
#pragma cplusplus reset





void SeasonPostseasonCheck_PaySalaries(void) {
    Finance_PayDailySalaries();
}

#pragma cplusplus on
extern "C" void SeasonPostseasonCheck_NoteUserWildCard(void) {
    SeasonTrophies_AddWildCard();
    SeasonMessage_GetQueue()->vf08(0x62, 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonTrophies_AddDivisionTitle(void);
extern "C" void SeasonTrophies_AddPennant(void);
extern "C" void SeasonPostseasonCheck_NoteUserDivisionTitle(void) {
    SeasonTrophies_AddDivisionTitle();
    SeasonMessage_GetQueue()->vf08(0x63, 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonTrophies_AddDivisionSeries(void);
extern "C" void SeasonPostseasonCheck_NoteUserSeriesWin(void *arg0, s32 arg1) {
    SeasonTrophies_AddDivisionSeries();
    if (arg1 != 0) {
        SeasonMessage_GetQueue()->vf08(0x66, 0);
    } else {
        SeasonMessage_GetQueue()->vf08(0x65, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPostseasonCheck_NoteUserSeriesLoss(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        SeasonMessage_GetQueue()->vf08(0x68, 0);
    } else {
        SeasonMessage_GetQueue()->vf08(0x67, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPostseasonCheck_NoteUserPennant(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        SeasonMessage_GetQueue()->vf08(0x6B, 0);
    } else {
        SeasonMessage_GetQueue()->vf08(0x6A, 0);
    }
    SeasonTrophies_AddPennant();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPostseasonCheck_NoteUserChampionshipLoss(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        SeasonMessage_GetQueue()->vf08(0x6C, 0);
    } else {
        SeasonMessage_GetQueue()->vf08(0x6D, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonTrophies_AddWorldSeries(void);
extern "C" void fn_1_697BF4(s32);
extern "C" void SeasonTrophies_AddPennant(void);
extern "C" s32 Team_IsLowPayroll(void);
extern "C" void SeasonPostseasonCheck_NoteUserWorldSeriesWin(void) {
    SeasonTrophies_AddWorldSeries();
    if (Team_IsLowPayroll() != 0) {
        fn_1_697BF4(1);
    }
    SeasonMessage_GetQueue()->vf08(6, 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPostseasonCheck_NoteUserWorldSeriesLoss(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        SeasonMessage_GetQueue()->vf08(5, 0);
    } else {
        SeasonMessage_GetQueue()->vf08(4, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void BonusMarkList_Create(void *);
extern "C" extern u8 lbl_1_data_1600F8[];
extern "C" O6A3144 *BonusMarkList_Destroy(O6A3144 *arg0, s32 arg1);

extern "C" void BracketScreen_BlinkTeam(void);
extern "C" void BracketScreen_Build(void);
extern "C" void BracketScreen_Release(void);
extern "C" void PlayerTables_CopyPlayers(void);
extern "C" void PlayerTables_FindFreeIds(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void PageArrows_PlaySound(void);
extern "C" void PageArrows_MoveLeft(void);
extern "C" void PageArrows_MoveRight(void);
extern "C" void PageArrows_SetIndex(void);
extern "C" void PageArrows_Refresh(void);
extern "C" void fn_1_614E90(void);
extern "C" void BracketScreen_Update(void);
extern "C" void fn_1_617C0C(void);
extern "C" void fn_1_618044(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *gGrowthPanelSteps[6] = {
    0, (void *)0xffffffff, (void *)GrowthPanel_StepIdle, 0, (void *)0xffffffff, (void *)GrowthPanel_StepSlide
};
void *lbl_1_data_15FFD8[30] = {
    0, 0, (void *)GrowthPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)GrowthPanel_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PageArrows_InitCount, (void *)PageArrows_SetIndex,
    (void *)PageArrows_MoveLeft, (void *)PageArrows_MoveRight, (void *)GrowthPanel_Build, (void *)PageArrows_Refresh, (void *)PageArrows_PlaySound,
    (void *)GrowthPanel_ShowPlayer, (void *)fn_1_6A17E0, (void *)fn_1_6A17E4, (void *)fn_1_6A17E8, (void *)fn_1_6A17EC,
    (void *)GrowthPanel_ShowRow, (void *)GrowthPanel_GetPlayer, 0
};
void *lbl_1_data_160050[4] = { 0, 0, (void *)SeasonPlayerForgetter_ForgetPlayer, 0 };
void *lbl_1_data_160060[8] = {
    0, 0, (void *)SeasonPlayerTables_Connect, (void *)SeasonPlayerTables_CopyAllRosters, (void *)PlayerTables_CopyPlayers,
    (void *)PlayerTables_FindFreeIds, (void *)SeasonPlayerTables_Destroy, 0
};
void *lbl_1_data_160080[12] = {
    0, 0, (void *)SeasonBracket_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BracketScreen_Update,
    (void *)BracketScreen_Release, (void *)BracketScreen_Build, (void *)BracketScreen_BlinkTeam,
    (void *)fn_1_6A1BCC, (void *)fn_1_614E90, 0
};
void *lbl_1_data_1600B0[18] = {
    0, 0, (void *)SeasonPostseasonCheck_NoteUserWildCard, (void *)SeasonPostseasonCheck_NoteUserDivisionTitle, (void *)fn_1_617C0C, (void *)fn_1_618044, (void *)SeasonPostseasonCheck_CloseTiebreaker,
    (void *)SeasonPostseasonCheck_CheckDivisionSeries, (void *)SeasonPostseasonCheck_CheckChampionships, (void *)SeasonPostseasonCheck_CheckWorldSeries, (void *)SeasonPostseasonCheck_Destroy, (void *)SeasonPostseasonCheck_NoteUserSeriesWin,
    (void *)SeasonPostseasonCheck_NoteUserSeriesLoss, (void *)SeasonPostseasonCheck_NoteUserPennant, (void *)SeasonPostseasonCheck_NoteUserChampionshipLoss, (void *)SeasonPostseasonCheck_NoteUserWorldSeriesWin, (void *)SeasonPostseasonCheck_NoteUserWorldSeriesLoss,
    (void *)SeasonPostseasonCheck_PaySalaries
};
