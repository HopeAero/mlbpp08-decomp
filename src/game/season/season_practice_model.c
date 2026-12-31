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
extern void *lbl_1_data_15FEE4[];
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
extern void *lbl_1_data_15FE90[];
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
extern void *lbl_1_data_15FF40[];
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
extern void *lbl_1_data_15FFA0[];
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
extern void *lbl_1_data_15FE38[];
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
/* Initializes the regular-season match handler. */
Unk8003E330* SeasonRegularMatch_Init(register Unk8003E330* arg0) {
    SeasonMatch_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_15FE38);
    return arg0;
}

extern void SeasonMatch_Destroy(void *, int);
extern void Memory_Delete(void *);
/* Destroys the regular-season match handler. */
s32 SeasonRegularMatch_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonMatch_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Runs the pre-game setup reserved for regular-season games. */
void SeasonMatch_PrepareRegularSeasonGame(void) {
    u32 v = Season_GetToday();
    if (Season_IsInPeriod(Season_GetCalendar(), 0, v) != 0) {
        SeasonMatch_IncrementRegularGameCount();
        SeasonMatch_IncrementDayGameCount();
    }
}

/* Records the user's game and applies postgame progress when enabled. */
void SeasonMatch_RecordCompletedGame(void *arg0, s32 arg1, s32 arg2) {
    struct { s32 a; s32 b; u8 c; } buf;
    s32 *p = &buf.a;
    SeasonMatch_ClearResultScratch(&buf);
    SeasonMatch_PutUserFirst((void *)arg1, (void *)arg2, &buf);
    if (*p != 0) {
        PostMatchIncome_RecordGameEarnings(SeasonMatchBonusManager_Get(), buf.a, buf.b, buf.c);
        if (SeasonOptions_IsImprovementOn() != 0) {
            TeamGrowth_New();
            TeamGrowth_AddSource(TeamGrowth_Get(), 6, buf.a);
        }
        fn_1_7B450(0);
    }
}

/* Clears both team entries and the result flag before recording a completed game. */
void SeasonMatch_ClearResultScratch(void *arg0) {
    *(s32 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(u8 *)((char *)arg0 + 8) = 0;
}

#pragma dont_inline on
/* Prepares the practice player figure, its appearance record and ball holder. */
void *SeasonPracticeModel_Create(void *arg0) {
    MenuBatterModel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15FEE4);
    fn_1_6A08E0((int *)((u8 *)arg0 + 0x2284), 0);
    *(s32 *)((u8 *)arg0 + 0x2288) = 0;
    Player_Create((u8 *)arg0 + 0x228C);
    return arg0;
}
#pragma dont_inline reset

extern void Model_SetLoadsOwnFiles(void *, s32);
extern void *Model_CreateBall(void);
extern void MenuBall_Init(void *, s32, s32);
extern void PracticeBallHolder_SetBall(u32 *, u32);
extern void *fn_1_6A094C(void *);
extern s32 Model_InitBallHolder(S6A0108 *, s32, s32, s32);
extern s32 MenuBatterModel_Init();

/* Releases the practice figure’s player data and ball. */
void *SeasonPracticeModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Player_Destroy((u8 *)arg0 + 0x228C, -1);
        PracticeBallHolder_Destroy((u8 *)arg0 + 0x2284, -1);
        MenuBatterModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates a figure and ball holder for the practice field. */
void *SeasonPracticeModel_New(s32 arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x2370);
    if (p != 0) {
        p = SeasonPracticeModel_Create(p);
    }
    if (p != 0) {
        Model_InitBallHolder(p, arg0, arg1, arg2);
    }
    return p;
}

s32 SeasonPracticeModel_Init(void) {
    M2C_UNK MenuBatterModel_Init();
    MenuBatterModel_Init();
    return 0;
}

#pragma cplusplus on
/* Prepares a figure of the Season scenes that carries a ball. */
extern "C" s32 Model_InitBallHolder(S6A0108 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *q;
    if (MenuBatterModel_Init() == 0) {
        return 0;
    }
    Model_SetLoadsOwnFiles(arg0, 1);
    Model_SetFieldRole(arg0, 1);
    ((V6A0108 *)arg0)->vf50(1);
    q = Memory_New(0x310);
    if (q != 0) {
        q = Model_CreateBall();
    }
    PracticeBallHolder_SetBall(&arg0->ballHolder, (u32)q);
    MenuBall_Init(fn_1_6A094C(&arg0->ballHolder), arg2, arg3);
    return 1;
}
#pragma cplusplus reset

/* Configures the coach model's field role, glove and ball visibility. */
void SeasonPracticeModel_SetCoachFieldDisplay(void *arg0) {
    Model_SetFieldRole(arg0, 5);
    Model_SetGloveShape(arg0, 0);
    SeasonPracticeModel_SetBallDisplay(arg0, 0);
}

extern void SeasonPracticeModel_DressCoach(void *, int);
void SeasonPracticeModel_DressStandardCoach(void *arg0) {
    SeasonPracticeModel_DressCoach(arg0, 0x13);
}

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
/* Dresses the practice coach in the user's team colors. */
extern "C" void SeasonPracticeModel_DressCoach(void *arg0, int arg1) {
    int flag = 0;
    if (arg1 == 0x11) {
        flag = 1;
    }
    memset((u8 *)arg0 + 0x228C, 0, 0xE4);
    Player_SetRecordTeam((u8 *)arg0 + 0x228C, Season_GetClubId(Season_GetUserTeam()));
    Player_SetUniformNumber((u8 *)arg0 + 0x228C, 0xFFF);
    Look_DressForUserTeam(arg0, (u8 *)arg0 + 0x228C);
    SeasonPracticeModel_SetCoachFieldDisplay(arg0);
    if (flag) {
        Model_SetSkinColor(arg0, 0xB);
    } else {
        Model_SetSkinColor(arg0, 6);
    }
    Model_SetFace(arg0, 0xF6);
    Model_SetExpression(arg0, 0);
    Model_SetHairStyle(arg0, -1);
    Model_SetEarringSide(arg0, 0);
    Model_SetAccessory1(arg0, 0);
    Model_SetAccessory2(arg0, 0);
    if (flag) {
        Model_SetGlasses(arg0, lbl_1_data_15FE8C);
        Model_SetGlassesColor(arg0, lbl_1_data_15FE88);
    } else {
        Model_SetGlasses(arg0, -1);
    }
    ((V6A0108 *)arg0)->vf50(1);
}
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
/* Dresses the figure of a season screen as a given player. */
extern "C" void SeasonModel_ShowPlayer(S6A0354 *self, void *arg1, s32 arg2) {
    u8 tmp[0xE4];
    void *data;
    s32 v;
    data = PlayerTable_GetById(arg1);
    Player_Create(tmp);
    memset(&self->m, 0, 0xE4);
    Player_Unpack(&self->m, data);
    Look_DressForUserTeam(self, &self->m);
    v = Look_GetBatModel(&self->m);
    Model_SetGloveColor(self, Look_GetGloveModel(&self->m));
    MenuBatterModel_SetBatType(self, v);
    MenuBatterModel_SetSide(self, PackedPlayer_GetThrowingHand(data));
    SeasonPracticeModel_ApplyPlayerFieldRole((Obj6A041C *)self, arg1, arg2);
    Player_Destroy(tmp, -1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Calls the model setup method for the player's field role. */
extern "C" void SeasonPracticeModel_ApplyPlayerFieldRole(Obj6A041C *arg0, void *arg1, s32 arg2) {
    (arg0->*((Obj6A041CFn *)lbl_1_data_15FE90)[SeasonPractice_GetFieldRole(arg2)])();
}
#pragma cplusplus reset
extern void Model_SetCatcherGear(void *, s32);
extern void MenuBatterModel_SetBatShown(void *, s32);
/* Sets up the waiting catcher without equipment. */
void SeasonPracticeModel_DressWaitingCatcher(void *arg0) {
    Model_SetFieldRole(arg0, 3);
    Model_SetCatcherGear(arg0, 0);
}

void fn_1_6A04A4(void *arg0) {
    Model_SetFieldRole(arg0, 1);
    MenuBatterModel_SetBatShown(arg0, 0);
    SeasonPracticeModel_SetBallDisplay(arg0, 1);
}

void fn_1_6A04EC(void *arg0) {
    Model_SetFieldRole(arg0, 2);
    SeasonPracticeModel_SetBallDisplay(arg0, 2);
}

/* Sets up a catcher with the player’s gear and a ball held in hand. */
void SeasonPracticeModel_DressCatcherWithBall(void *arg0) {
    Model_SetFieldRole(arg0, 3);
    SeasonPracticeModel_SetBallDisplay(arg0, 2);
    Model_SetCatcherGear(arg0, Look_GetCatcherGear((u8 *)arg0 + 0x228C));
}

void fn_1_6A0578(void *arg0) {
    Model_SetFieldRole(arg0, 4);
    SeasonPracticeModel_SetBallDisplay(arg0, 0);
}

void fn_1_6A05B4(void *arg0) {
    Model_SetFieldRole(arg0, 5);
    SeasonPracticeModel_SetBallDisplay(arg0, 2);
}

/* Changes the practice figure’s role and ball display together. */
void SeasonPracticeModel_SetRoleAndBall(void *arg0, s32 arg1) {
    Model_SetFieldRole(arg0, arg1);
    if (arg1 == 2) {
        SeasonPracticeModel_SetBallDisplay(arg0, 1);
    } else if (arg1 >= 2 && arg1 <= 3) {
        SeasonPracticeModel_SetBallDisplay(arg0, 2);
    } else {
        SeasonPracticeModel_SetBallDisplay(arg0, 0);
    }
}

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
/* Shows or hides the practice ball. */
void SeasonPracticeModel_SetBallVisible(void *arg0, s32 arg1) {
    MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

/* Shows, hides or attaches the practice ball to the figure. */
void SeasonPracticeModel_SetBallDisplay(void *arg0, s32 arg1) {
    u8 b[0x10] __attribute__((aligned(16)));
    u8 a[0x30] __attribute__((aligned(16)));
    *(s32 *)((u8 *)arg0 + 0x2288) = arg1;
    if (arg1 == 0) {
        MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), 0);
    } else if (arg1 == 1) {
        MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), 1);
    } else if (arg1 == 2) {
        MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), 1);
        SeasonPracticeModel_AttachBallToHand(arg0);
    } else if (arg1 == 3) {
        MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), 1);
        Model_GetBoneTransform(a, arg0, 0x12);
        Mtx_GetTranslation(b, a);
        SeasonPracticeModel_SetBallPosition(arg0, (s32)b);
    }
}

/* Reads how the practice figure is currently showing the ball. */
s32 SeasonPracticeModel_GetBallDisplayMode(void *arg0, s32 arg1) { return *(s32 *)((u8 *)arg0 + 0x2288) == arg1; }

extern void MenuBall_SetPosition(void *, s32);
/* Places the practice ball at the given spot. */
void SeasonPracticeModel_SetBallPosition(void *arg0, s32 arg1) {
    MenuBall_SetPosition(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

extern void MenuBall_Move(void *, s32);
/* Moves the practice ball from its current position. */
void SeasonPracticeModel_MoveBall(void *arg0, s32 arg1) {
    MenuBall_Move(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

extern void MenuBall_SetRotation(void *, s32);
/* Sets the practice ball's orientation. */
void SeasonPracticeModel_SetBallRotation(void *arg0, s32 arg1) {
    MenuBall_SetRotation(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

extern void MenuBall_Rotate(void *, s32);
/* Turns the practice ball by the requested amount. */
void SeasonPracticeModel_RotateBall(void *arg0, s32 arg1) {
    MenuBall_Rotate(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

int fn_1_6A086C(u8 *arg0) { return fn_1_6A0950((int *)(arg0 + 0x2284)); }

/* Updates the practice ball so it follows the figure's hand. */
void SeasonPracticeModel_AttachBallToHand(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x2288) == 2) {
        u8 buf[0x30];
        Model_GetBoneTransform(buf, arg0, 0x12);
        Mtx_ScaleColumnsXYZ(buf, 0.82224f, 0.82224f, 0.82224f);
        MenuBall_SetTransform(fn_1_6A094C(arg0 + 0x2284), buf);
    }
}

void fn_1_6A08E0(int* arg0, int arg1) { *arg0 = arg1; }

/* Releases the practice ball held by the figure. */
void *PracticeBallHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (*(void **)arg0 != 0) MenuBall_Destroy(*(void **)arg0, 1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *fn_1_6A094C(void *arg0) { return (void *)fn_1_6A0950((int *)arg0); }

int fn_1_6A0950(int* arg0) { return *arg0; }

extern void *MenuBall_Destroy(void *, s32);
/* Replaces the practice ball held by the figure. */
void PracticeBallHolder_SetBall(u32 *arg0, u32 arg1) {
    u32 old = *arg0;
    if (old != 0 && old != arg1) {
        MenuBall_Destroy((void *)old, 1);
    }
    *arg0 = arg1;
}

extern void UpdateTask_Destroy(void*, int);
extern void UniformPainter_Destroy(void *, int);
/* Cleans up the practice uniform painter and its controller. */
void *SeasonPracticeUniform_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        UniformPainter_Destroy((u8 *)arg0 + 0x3C, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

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
/* Creates the uniform loading controller for Season practice. */
void *SeasonPracticeUniform_New(void *arg0) {
    void *p = Memory_New(0x3A44);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_15FFA0);
        *(s32 *)((u8 *)p + 0x38) = 0;
        UniformPainter_Create((u8 *)p + 0x3C);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma cplusplus on
/* Runs the active practice model loading step. */
extern "C" void SeasonPracticeUniform_Update(Obj6A0A98 *arg0) {
    (arg0->*((Obj6A0A98Fn *)lbl_1_data_15FF40)[arg0->state])();
}
#pragma cplusplus reset

void SeasonPracticeUniform_StepIdle(void) {
}

/* Prepares memory for practice models and their movements. */
void SeasonPracticeUniform_AllocateModelResources(void *arg0) {
    ModelFiles_CreateMemory(ModelFiles_Get(arg0), 2, 8);
    MotionFiles_CreateMemory(MotionFiles_Get(), 0, 1, 3);
    *(s32 *)((u8 *)arg0 + 0x38) = 2;
}

/* Starts loading the files for practice figures. */
void SeasonPracticeUniform_RequestModelFiles(u8 *arg0) {
    Model_LoadFiles(ModelFiles_Get(arg0), 4);
    *(s32 *)(arg0 + 0x38) = 3;
}

/* Checks whether the practice model's resources are ready. */
void SeasonPracticeModel_AreModelFilesReady(u8 *arg0) {
    if (ModelFiles_IsListReady(ModelFiles_Get(arg0), 4) != 0) {
        *(s32 *)(arg0 + 0x38) = 4;
    }
}

void fn_1_6A0BA8(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 5;
}

void fn_1_6A0BB4(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 6;
}

/* Loads the uniform for the user's team on the practice field. */
void SeasonPracticeUniform_LoadTeamUniform(u8 *arg0) {
    UniformPainter_Load(arg0 + 0x3C, 2);
    Uniform_BuildForUserTeam();
    *(s32 *)(arg0 + 0x38) = 7;
}

void fn_1_6A0C00(int *p) { p[14] = 0; }

/* Releases the practice models and movement resources. */
void SeasonPracticeUniform_ReleaseModelResources(void) {
    if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseMemory(ModelFiles_Get());
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 4);
    if (MotionFiles_HasMemory(MotionFiles_Get()) != 0) {
        MotionFiles_ReleaseMemory(MotionFiles_Get());
    }
}

/* Begins the practice model loading sequence. */
void SeasonPracticeUniform_StartLoading(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
}

int SeasonPracticeUniform_IsIdle(s32 *arg0) {
    return arg0[0xE] == 0;
}

void SeasonPractice_IsBatterFormReady(void) {
    MenuBatterAnim_IsFormReady();
}

extern void MenuPitcherAnim_IsFormReady(void);
void SeasonPractice_IsPitcherFormReady(void) {
    MenuPitcherAnim_IsFormReady();
}

/* Checks whether the player's face and uniform are ready to display. */
s32 SeasonPracticeModel_AreFaceAndUniformReady(void *arg0) {
    if (Model_IsFaceReady(arg0) != 0 && Model_IsUniformReady(arg0) != 0) return 1;
    return 0;
}

#pragma dont_inline on

extern void DressedModel_IsShadowOn(void);
extern void MenuBatterModel_SetShadowDirection(void);
extern void MenuBatterModel_SetShadowHeight(void);
extern void MenuBatterModel_SetShadowVisible(void);
extern void MenuBatterModel_SetVisible(void);
extern void Model_GetShadowHeight(void);
extern void Model_IsShadowShown(void);
extern void Model_IsVisible(void);
extern void Model_Refresh(void);
extern void Model_ShowShadow(void);
extern void Screen_AttachNodeAt(void);
extern void SeasonMatch_CountsForStats(void);
extern void SeasonMatch_GetKind(void);
extern void SeasonMatch_GetSeriesGame(void);
extern void SeasonMatch_IsOwnClub(void);
extern void SeasonMatch_ShowsMilestones(void);
extern void SeasonMatch_Store(void);
extern void SeasonMatch_StoreScore(void);
extern void SeasonMatch_StoreTeams(void);
extern void SeasonMatch_StoreTie(void);
extern void fn_1_114574(void);
extern void fn_1_114578(void);
extern void fn_1_11457C(void);
extern void SeasonMatch_RefreshTeamCards(void);
extern void fn_1_60AAE4(void);
extern void fn_1_DD6A4(void);
extern void Node_QueryType(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_15FE38[16] = {
    0, 0, (void *)SeasonRegularMatch_Destroy, (void *)SeasonMatch_ShowsMilestones,
    (void *)SeasonMatch_PrepareRegularSeasonGame, (void *)SeasonMatch_IsOwnClub, (void *)SeasonMatch_GetKind,
    (void *)SeasonMatch_GetSeriesGame, (void *)SeasonMatch_StoreScore, (void *)SeasonMatch_CountsForStats,
    (void *)fn_1_60AAE4, (void *)SeasonMatch_Store, (void *)SeasonMatch_StoreTie, (void *)SeasonMatch_StoreTeams,
    (void *)SeasonMatch_RefreshTeamCards, 0
};
void *lbl_1_data_15FE78[4] = { 0, 0, (void *)SeasonMatch_RecordCompletedGame, 0 };
s32 lbl_1_data_15FE88 = 2;
s32 lbl_1_data_15FE8C = 12;
void *lbl_1_data_15FE90[21] = {
    0, (void *)0xffffffff, (void *)fn_1_6A04A4, 0, (void *)0xffffffff, (void *)fn_1_6A04EC, 0, (void *)0xffffffff,
    (void *)SeasonPracticeModel_DressCatcherWithBall, 0, (void *)0xffffffff, (void *)fn_1_6A0578, 0,
    (void *)0xffffffff, (void *)fn_1_6A05B4, 0, (void *)0xffffffff, (void *)SeasonPracticeModel_DressStandardCoach, 0, (void *)0xffffffff,
    (void *)SeasonPracticeModel_SetCoachFieldDisplay
};
void *lbl_1_data_15FEE4[23] = {
    0, 0, (void *)SeasonPracticeModel_Destroy, (void *)Node_QueryType, (void *)MenuBatterModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown,
    (void *)MenuBatterModel_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)MenuBatterModel_SetShadowDirection, (void *)MenuBatterModel_SetShadowVisible,
    (void *)DressedModel_IsShadowOn, (void *)SeasonPracticeModel_Init
};
void *lbl_1_data_15FF40[24] = {
    0, (void *)0xffffffff, (void *)SeasonPracticeUniform_StepIdle, 0, (void *)0xffffffff,
    (void *)SeasonPracticeUniform_AllocateModelResources, 0, (void *)0xffffffff,
    (void *)SeasonPracticeUniform_RequestModelFiles, 0, (void *)0xffffffff,
    (void *)SeasonPracticeModel_AreModelFilesReady, 0, (void *)0xffffffff, (void *)fn_1_6A0BA8, 0,
    (void *)0xffffffff, (void *)fn_1_6A0BB4, 0, (void *)0xffffffff, (void *)SeasonPracticeUniform_LoadTeamUniform,
    0, (void *)0xffffffff, (void *)fn_1_6A0C00
};
void *lbl_1_data_15FFA0[8] = {
    0, 0, (void *)SeasonPracticeUniform_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)SeasonPracticeUniform_Update, (void *)SeasonPracticeUniform_ReleaseModelResources, 0
};
