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
extern void *lbl_1_data_160418[];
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
extern void *gSeasonAutoPracticeSteps[];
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

#pragma cplusplus on
#pragma use_lmw_stmw on
struct V6A34A4 { s32 a[4]; } __attribute__((aligned(16)));
struct D6A34A4 { s32 n; s32 ids[11]; u16 a, b; } __attribute__((aligned(16)));
struct S6A34A4 { u8 pad[0xA74]; void *mA74; void *mA78; void *mA7C; void *mA80; void *mA84; };
extern "C" void Picture_ClearDescription(void *);
extern "C" void TabbedScrollList_Build(void *);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" s32 CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetOwnPicture(void *, void *);
extern "C" void SeasonLayout_GetPictureSpanByPair(V6A34A4 *, s32, void *);
extern "C" void CursorFrame_SetSizeVector(void *, void *);
extern "C" void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void TabbedScrollList_InitHeaderByIds(void *, void *, s32, void *, s32, s32, s32);
extern "C" void *SeasonButton_New(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *BonusMarkEffect_New(void);
extern "C" void *BonusLevelFade_New(void);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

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
extern void *lbl_1_data_1602D8[];

extern "C" void *MatchBonusRow_New(void *arg0, s32 arg1) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = MatchBonusRow_Create(p, arg1);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        MatchBonusRow_Build(p);
    }
    return p;
}

extern "C" void *MatchBonusRow_Create(void *arg0, s32 arg1) {
    s32 *p = (s32 *)arg0;
    Pane_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_1602D8);
    p[0xDC / 4] = 0;
    p[0xE0 / 4] = 0;
    p[0xE4 / 4] = arg1;
    p[0xE8 / 4] = 0;
    p[0xEC / 4] = 0;
    p[0xF0 / 4] = 0;
    p[0xFC / 4] = 0;
    p[0xF4 / 4] = 0;
    p[0xF8 / 4] = 0;
    p[0x100 / 4] = 0;
    p[0x104 / 4] = 0;
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *MatchBonusRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off2;
        s32 j;
        s32 i;
        s32 off;
        *(void **)arg0 = ((u32 *)lbl_1_data_1602D8);
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xEC) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xEC);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xEC) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xFC) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xFC);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xFC) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xE8) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE8);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE8) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xF0) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xF0);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xF0) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xF4) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xF4);
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xF4) = 0;
            }
        }
        for (j = 0, off2 = 0; j < 2; j++, off2 += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)arg0 + off2 + 0x100) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)arg0 + off2 + 0x100);
                *(VObjDel44E4D4 **)((u8 *)arg0 + off2 + 0x100) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma optimization_level 4
#pragma cplusplus on
extern "C" void MatchBonusRow_ShowLevelMark(u8 *arg0, s32 arg1);
extern "C" void Math_CopyVec4_F118(void *, void *);
/* Pictures and places of the card, the ones that both functions share. */
u32 backPicture_160290 = 0x40020AB4;
static u32 titlePicture = 0x40020C14;
static u32 cardPicture[4] = { 0x40020AF0, 0x40020B38, 0x40020C80, 0x40020BA8 };
static u32 titlePlace = 0x40020740;
static u32 iconPlace = 0x4002075C;
static u32 frontPlace = 0x40020758;
static u32 numberPlace = 0x40020754;
static u32 cardPlace = 0x40020748;
static u32 openPlace = 0x40020744;
static u32 lastPlace = 0x40020760;
static u32 markPlace[2] = { 0x4002074C, 0x4002074C };
static u32 markSize[2] = { 0x4002074C, 0x40020750 };
#pragma opt_optimizecontrolflow off
struct Cell6A49F4 { virtual void v08(); virtual void v0C(); virtual void show(s32); };
struct Buf6A49F4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Self6A49F4 { u8 pad0[0xE4]; s32 state; void *e8; void *ec; Cell6A49F4 *f0; Cell6A49F4 *f4[2]; Cell6A49F4 *fc; void *x100[2]; };
extern "C" {
extern const s32 lbl_1_rodata_14CE8;
void *Picture_AddEmpty(void *);
void *Label_Add(void *, s32, s32);
void Node_SetDrawPass(void *, s32);
void *SeasonChangeGauge_New(void *, s32);
void SeasonGauge_SetWidth(void *, f32);
s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
void SeasonLayout_GetPicturePixelSize(void *, s32, s32);
void Layout_LoadPoint(void *, s32, s32);
void Pane_AddPos(void *, void *);
}
extern "C" void MatchBonusRow_Build(void *arg0) {
    Self6A49F4 *s = (Self6A49F4 *)arg0;
    Buf6A49F4 a;
    Buf6A49F4 b;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    s->e8 = Window_New(s);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(s->e8, 0xC5E, backPicture_160290, 0, 0);
    s->ec = Label_Add(s, 0x80, (u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(s->ec, 0);
    Layout_LoadPoint(&a, 0xC5E, iconPlace);
    Pane_SetPos(s->ec, &a);
    if (s->state != 5 && s->state != 2) {
        ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(s->e8, 0xC5E, titlePicture, 0xC5E, titlePlace);
    }
    if (s->state != 5) {
        for (s32 i = 0; i < 2; i++) {
            s->f4[i] = (Cell6A49F4 *)Picture_AddEmpty(s);
            Layout_LoadPoint(&a, 0xC5E, cardPlace);
            Picture_Load(s->f4[i], 0xC5E, cardPicture[i]);
            {
                Buf6A49F4 tmp;
                SeasonLayout_GetPicturePixelSize(&tmp, 0xC5E, cardPicture[i]);
                Math_CopyVec4_F118(&b, &tmp);
            }
            Layout_LoadPoint(&a, 0xC5E, cardPlace);
            Pane_SetPos(s->f4[i], &a);
            Pane_AddPos(s->f4[i], &b);
            if (i == 0) {
                if ((u32)(s->state - 2) <= 1) {
                    Picture_Load(s->f4[i], 0xC5E, cardPicture[3]);
                    Buf6A49F4 tmp;
                    SeasonLayout_GetPicturePixelSize(&tmp, 0xC5E, cardPicture[3]);
                    Math_CopyVec4_F118(&b, &tmp);
                    Buf6A49F4 tmp2;
                    SeasonLayout_GetPicturePosition(&tmp2, 0xC5E, openPlace);
                    Pane_SetPos(s->f4[i], &tmp2);
                    Pane_AddPos(s->f4[i], &b);
                } else if (s->state == 4) {
                    Picture_Load(s->f4[i], 0xC5E, cardPicture[2]);
                    Buf6A49F4 tmp;
                    SeasonLayout_GetPicturePixelSize(&tmp, 0xC5E, cardPicture[2]);
                    Math_CopyVec4_F118(&b, &tmp);
                    Layout_LoadPoint(&a, 0xC5E, lastPlace);
                    Pane_SetPos(s->f4[0], &a);
                    Pane_AddPos(s->f4[0], &b);
                }
            }
            Pane_SetRoot(s->f4[i], 0);
            s->f4[i]->show(0);
            Node_SetDrawPass(s->f4[i], 8);
        }
        MatchBonusRow_ShowLevelMark((u8 *)s, 2);
    }
    s->f0 = (Cell6A49F4 *)NumberText_Create(s, 0, 0x10);
    Pane_SetRoot(s->f0, 0);
    Layout_LoadPoint(&a, 0xC5E, frontPlace);
    Pane_SetPos(s->f0, &a);
    NumberText_SetAlign(s->f0, 1);
    NumberText_SetColor(s->f0, 4);
    s->f0->show(1);
    NumberText_SetSymbol(s->f0, 0xC);
    if (s->state == 2 || s->state == 5) return;
    {
        for (s32 i = 0; i < 2; i++) {
            Cell6A49F4 *c = (Cell6A49F4 *)NumberText_Create(s, 9, 0x10);
            s->x100[i] = c;
            Pane_SetRoot(c, 0);
            c->show(0);
            NumberText_SetAlign(c, 2);
            NumberText_SetColor(c, 1);
            Layout_LoadPoint(&a, 0xC5E, numberPlace);
            Pane_SetPos(c, &a);
        }
        if (s->state != 3) {
            if (s->state == 0 || s->state == 1) {
                s->fc = (Cell6A49F4 *)SeasonChangeGauge_New(s, 0);
                Pane_SetRoot(s->fc, 0);
                Layout_LoadPoint(&a, 0xC5E, markPlace[s->state]);
                Pane_SetPos(s->fc, &a);
                SeasonGauge_SetWidth(s->fc, (f32)SeasonLayout_GetMarkerWidthByPair(0xC5E, markSize));
                s->fc->show(0);
            }
        }
    }
}
#pragma cplusplus reset
#pragma optimization_level reset


#pragma cplusplus on
extern "C" void SeasonGauge_SetBarVisible(void *, s32, s32);
extern "C" void SeasonChangeGauge_SetBarFraction(void *, s32, f32);
extern "C" void SeasonChangeGauge_SetChange(void *, s32, f32, f32);
extern "C" void MatchBonusRow_SetBar(u8 *arg0, f32 arg1, f32 arg2) {
    if (*(Obj6A4250 **)(arg0 + 0xFC) == 0) {
        return;
    }
    if (arg2 < 0.0f) {
        (*(Obj6A4250 **)(arg0 + 0xFC))->vf10(1);
        SeasonGauge_SetBarVisible(*(void **)(arg0 + 0xFC), 2, 1);
        SeasonChangeGauge_SetBarFraction(*(void **)(arg0 + 0xFC), 2, arg1);
        SeasonChangeGauge_SetBarFraction(*(void **)(arg0 + 0xFC), 2, arg1);
    } else {
        (*(Obj6A4250 **)(arg0 + 0xFC))->vf10(1);
        if (arg1 < arg2) {
            SeasonChangeGauge_SetChange(*(void **)(arg0 + 0xFC), 1, arg1, arg2);
        } else if (arg1 > arg2) {
            SeasonChangeGauge_SetChange(*(void **)(arg0 + 0xFC), 1, arg1, arg2);
        } else {
            SeasonGauge_SetBarVisible(*(void **)(arg0 + 0xFC), 2, 1);
            SeasonChangeGauge_SetBarFraction(*(void **)(arg0 + 0xFC), 2, arg1);
        }
    }
}
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

struct S6A4F68 { char pad[0xF4]; VObj6A5050 *f_f4; VObj6A5050 *f_f8; };

extern "C" void MatchBonusRow_ShowLevelMark(u8 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (((VObj6A5050 **)(arg0 + 0xF4))[i] == 0) {
            return;
        }
    }
    if (arg1 == 2) {
        ((VObj6A5050 **)(arg0 + 0xF4))[0]->vf10(0);
        ((VObj6A5050 **)(arg0 + 0xF4))[1]->vf10(0);
    } else if (arg1 == 0) {
        ((VObj6A5050 **)(arg0 + 0xF4))[0]->vf10(1);
        ((VObj6A5050 **)(arg0 + 0xF4))[1]->vf10(0);
    } else {
        ((VObj6A5050 **)(arg0 + 0xF4))[0]->vf10(0);
        ((VObj6A5050 **)(arg0 + 0xF4))[1]->vf10(1);
    }
}
extern "C" void MatchBonusRow_SetText(u8 *arg0, int arg1) {
    VObj6A5050 *o = *(VObj6A5050 **)(arg0 + 0xEC);
    if (o != 0) {
        o->vf10(1);
        (*(VObj6A5050 **)(arg0 + 0xEC))->vf40(arg1);
    }
}

extern "C" void MatchBonusRow_SetAmount(u8 *arg0, s32 arg1) {
    VObj6A5050 *o = *(VObj6A5050 **)(arg0 + 0xF0);
    if (o != 0) {
        o->vf10(1);
        if (arg1 > 9999) {
            arg1 = 9999;
        }
        NumberText_SetValue(*(void **)(arg0 + 0xF0), arg1, 1, 0);
    }
}

struct S6A5220 { char pad[0xF4]; void *f_f4[2]; };


extern "C" void fn_1_6A5138(void) {
}

extern "C" void MatchBonusRow_SetLevel(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    if (*(void **)(arg0 + 0x100) != 0 && *(void **)(arg0 + 0x104) != 0) {
        p = arg0;
        for (i = 0; i < 2; i++) {
            (*(VObj6A5050 **)(p + 0x100))->vf10(1);
            p += 4;
        }
        if (arg1 == 0) {
            (*(VObj6A5050 **)(arg0 + 0x100))->vf10(0);
            NumberText_SetValue(*(void **)(arg0 + 0x104), 1, 1, 0);
        }
        if (arg1 > 9) {
            arg1 = 9;
        }
        NumberText_SetValue(*(void **)(arg0 + 0x100), arg1, 1, 0);
        *(s32 *)(arg0 + 0xE0) = arg1;
    }
}

extern "C" void *MatchBonusRow_GetVisibleMark(S6A5220 *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (Node_IsVisible(arg0->f_f4[i])) {
            return arg0->f_f4[i];
        }
    }
    return 0;
}
#pragma cplusplus on
struct Cell6A5294 { virtual void v08(); virtual void v0C(); virtual void show(s32); };
typedef struct { u8 d[16]; } __attribute__((aligned(16))) Buf6A5294;
struct Self6A5294 {
    u8 pad0[0xE0]; s32 e0; s32 state; u8 padE8[0xC]; Cell6A5294 *f4; u8 padF8[4]; void *fc; u8 pad100[4]; void *x104;
};
extern "C" {
void SeasonLayout_GetPicturePixelSize(void *, s32, s32);
s32 SeasonGauge_IsBarVisible(void *, s32);
f32 SeasonChangeGauge_GetBarFraction(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void Math_ClearVec4(void *);
void Math_CopyVec4_F118(void *, void *);
void Picture_Load(void *, s32, s32);
void Layout_LoadPoint(void *, s32, s32);
void Pane_SetPos(void *, void *);
void Pane_AddPos(void *, void *);
}
s32 MatchBonusRow_ShowLevelChange(s32 s_) {
    Self6A5294 *s = (Self6A5294 *)s_;
    if (s->state == 2 || s->state == 3) {
        s->f4->show(1);
        return 1;
    }
    if (s->state == 4) {
        s->f4->show(1);
        NumberText_SetValue(s->x104, s->e0 + 1, 1, 0);
        return 1;
    }
    if (s->fc == 0) {
        return 0;
    }
    if (SeasonGauge_IsBarVisible(s->fc, 0) && SeasonChangeGauge_GetBarFraction(s->fc, 0) >= 1.0f) {
        if (s->e0 >= 5) {
            return 0;
        }
        if (s->e0 == 0) {
            Buf6A5294 a;
            Buf6A5294 b;
            Math_ClearVec4(&a);
            Math_ClearVec4(&b);
            Picture_Load(s->f4, 0xC5E, cardPicture[2]);
            Buf6A5294 tmp;
            SeasonLayout_GetPicturePixelSize(&tmp, 0xC5E, cardPicture[2]);
            Math_CopyVec4_F118(&b, &tmp);
            Layout_LoadPoint(&a, 0xC5E, cardPlace);
            Pane_SetPos(s->f4, &a);
            Pane_AddPos(s->f4, &b);
            MatchBonusRow_ShowLevelMark((u8 *)s, 0);
            NumberText_SetValue(s->x104, s->e0 + 1, 1, 0);
            Layout_LoadPoint(&a, 0xC5E, numberPlace);
            Pane_SetPos(s->x104, &a);
            return 1;
        }
        MatchBonusRow_ShowLevelMark((u8 *)s, 0);
        NumberText_SetValue(s->x104, s->e0 + 1, 1, 0);
        return 1;
    }
    if (SeasonGauge_IsBarVisible(s->fc, 1) && SeasonChangeGauge_GetBarFraction(s->fc, 2) <= 0.0f) {
        if (s->e0 <= 1) {
            return 0;
        }
        MatchBonusRow_ShowLevelMark((u8 *)s, 1);
        NumberText_SetValue(s->x104, s->e0 - 1, 1, 0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset


extern void MatchDisplayCounter_StartCount(void *, s32, void *, s32);
extern "C" void *MatchBonusRow_IsLevelDown(u8 *arg0) {
    void *p = *(void **)(arg0 + 0xF8);
    if (p != NULL) {
        return (void *)Node_IsVisible(p);
    }
    return NULL;
}

extern "C" void *MatchBonusRow_GetLevelNumber(u8 *arg0, s32 arg1) {
    void *p = *(void **)(arg0 + arg1 * 4 + 0x100);
    if (p == NULL || *(s32 *)(arg0 + 0xE4) == 4) {
        return NULL;
    }
    return p;
}

#pragma cplusplus reset

extern void *lbl_1_data_160368[];
extern void *MatchBonusTotal_Create(O3A *);
extern void Pane_Create(void *);
void *MatchBonusTotal_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_160368);
    arg0->f_dc = 0;
    arg0->f_e0 = 0;
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *MatchBonusTotal_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj6A55A0b *a = *(VObj6A55A0b **)((u8 *)arg0 + 0xE4);
        *(void **)arg0 = ((u32 *)lbl_1_data_160368);
        if (a != 0) {
            if (a != 0) {
                a->vf18(1);
            }
            *(void **)((u8 *)arg0 + 0xE4) = 0;
        }
        VObj6A55A0 *b = *(VObj6A55A0 **)((u8 *)arg0 + 0xE0);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0xE0) = 0;
        }
        VObj6A55A0 *c = *(VObj6A55A0 **)((u8 *)arg0 + 0xDC);
        if (c != 0) {
            if (c != 0) {
                c->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *MatchBonusTotal_New(void *arg0) {
    void *p = Memory_New(0xF0);
    #pragma dont_inline on
    if (p != 0) {
        p = MatchBonusTotal_Create((O3A *)p);
    }
    #pragma dont_inline reset
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj6A5690 *)p)->vf34();
    }
    return p;
}

#pragma cplusplus reset

void MatchBonusTotal_Build(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Pane_SetRoot(arg0, 0);
    *(void **)((u8 *)arg0 + 0xDC) = Window_New(arg0);
    Window_AddText(*(void **)((u8 *)arg0 + 0xDC), 0xC5E, lbl_1_data_160360, 0, 0);
    *(void **)((u8 *)arg0 + 0xE0) = NumberText_Create(arg0, 0, 0x10);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0xE0), 0);
    SeasonLayout_GetPicturePosition(v, 0xC5E, lbl_1_data_160364);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0xE0), v);
    NumberText_SetAlign(*(void **)((u8 *)arg0 + 0xE0), 1);
    NumberText_SetColor(*(void **)((u8 *)arg0 + 0xE0), 4);
    *(void **)((u8 *)arg0 + 0xE4) = MatchDisplayCounter_Create();
    MatchDisplayCounter_SetNumberText(*(void **)((u8 *)arg0 + 0xE4), *(void **)((u8 *)arg0 + 0xE0));
    MatchDisplayCounter_SetColors(*(void **)((u8 *)arg0 + 0xE4), 4, 4);
}

void MatchBonusTotal_SetAmount(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE8) = arg1;
}

void MatchBonusTotal_StartCount(u8 *arg0) {
    MatchDisplayCounter_StartCount(*(void **)(arg0 + 0xE4), 0, *(void **)(arg0 + 0xE8), 0);
}

#pragma cplusplus on
extern "C" void MatchBonusTotal_Update(u8 *arg0) {
    (*(V6A5800 **)(arg0 + 0xE4))->vf10();
    Pane_Draw(arg0);
}
#pragma cplusplus reset

void SeasonAutoPractice_Open(void) {
    void *p = Memory_New(0xF8);
    if (p != 0) {
        p = SeasonAutoPractice_Create(p);
    }
    gSeasonAutoPractice[0] = p;
}

#pragma cplusplus reset

void* SeasonAutoPractice_Get(void);
extern void* gSeasonAutoPractice[];
void* SeasonAutoPractice_Get(void) { return gSeasonAutoPractice[0]; }

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SeasonAutoPractice_Close(void) {
    VObj6A55A0 *p = *(VObj6A55A0 **)gSeasonAutoPractice;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonAutoPractice[0] = 0;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

void *SeasonAutoPractice_Create(void *arg0) {
    *(void **)arg0 = ((char *)lbl_1_data_160418);
    AbilityRank_Create((char *)arg0 + 4);
    *(s16 *)((char *)arg0 + 0xF4) = 0;
    return arg0;
}

void AbilityRank_Destroy(void *, s32);
void *SeasonAutoPractice_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        AbilityRank_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 SeasonAutoPractice_Choose(Obj6A597C *arg0, s32 arg1, s16 arg2) {
    s32 idx;
    s32 r;
    arg0->mF4 = arg2;
    SeasonPractice_GetKind(arg1);
    idx = arg1 - 0x6C;
    if (PlayerTable_IsPitcher((void *)arg0->mF4) != 0) {
        AbilityRank_SetGroup(arg0->m4, 2);
    } else {
        AbilityRank_SetGroup(arg0->m4, 1);
    }
    AbilityRank_SetPlayer(arg0->m4, arg2);
    r = (arg0->*((Obj6A597CFn *)gSeasonAutoPracticeSteps)[idx])();
    if (r != 0x72) {
        return r;
    }
    AbilityRank_Sort(arg0->m4);
    return gSeasonAutoPracticeByAbility[*AbilityRank_GetAt(arg0->m4, 0)];
}
#pragma cplusplus reset

s32 SeasonAutoPractice_RankStrongPoints(u8 *arg0) {
    AbilityRank_SetDescending(arg0 + 4, 1);
    return 0x72;
}

s32 SeasonAutoPractice_RankWeakPoints(u8 *arg0) {
    AbilityRank_SetDescending(arg0 + 4, 0);
    return 0x72;
}

s32 SeasonAutoPractice_RankAttack(u8 *arg0) {
    if (AbilityRank_GetGroup(arg0 + 4) == 2) {
        AbilityRank_AddChosen(arg0 + 4, 7);
        AbilityRank_AddChosen(arg0 + 4, 8);
        AbilityRank_AddChosen(arg0 + 4, 9);
    } else {
        AbilityRank_AddChosen(arg0 + 4, 1);
        AbilityRank_AddChosen(arg0 + 4, 2);
    }
    AbilityRank_SetGroup(arg0 + 4, 3);
    return 0x72;
}

s32 SeasonAutoPractice_RankDefense(u8 *arg0) {
    AbilityRank_SetDescending(arg0 + 4, 1);
    AbilityRank_AddChosen(arg0 + 4, 3);
    AbilityRank_AddChosen(arg0 + 4, 4);
    AbilityRank_AddChosen(arg0 + 4, 5);
    AbilityRank_AddChosen(arg0 + 4, 6);
    AbilityRank_SetGroup(arg0 + 4, 3);
    return 0x72;
}

s32 SeasonAutoPractice_RankBalance(u8 *arg0) {
    return SeasonAutoPractice_RankWeakPoints(arg0);
}

extern void *SeasonPracticeScrollList_Create();
extern void SeasonPracticeRoster_Create(void *);
extern void SeasonPracticePlayerRowHolder_InitNull(int *);
extern void SeasonPracticingPanelHolder_Init(int *, int);
extern void SeasonPracticeRoomPanelHolder_Init(int *, int);
extern void CursorFrameHolder_Init(void *, s32);
extern void SeasonPracticeGearPanelHolder_Init(int *, int);
extern void *lbl_1_data_160438[];
extern void SeasonPracticePlayerRowHolder_Init(int *, int);
extern void *SeasonPracticeGearPanelHolder_Destroy(void *, int);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void *SeasonPracticeRoomPanelHolder_Destroy(void *, int);
extern void *SeasonPracticingPanelHolder_Destroy(void *, int);
extern void *SeasonPracticePlayerRowHolder_Destroy(void *, int);
extern void SeasonPracticeRoster_Destroy(void *, s32);
extern void SeasonPracticeScrollList_Destroy(void *, s32);
extern s32 Growth_PickRandomTrait(u16);
s32 SeasonAutoPractice_ChooseSpecial(u8 *arg0) {
    return Growth_PickRandomTrait(*(u16 *)(arg0 + 0xF4)) + 0x20;
}

void *SeasonPracticeBoard_Create(u8 *arg0) {
    SeasonPracticeScrollList_Create(arg0, 0);
    SeasonPracticeRoster_Create(arg0 + 0x9DC);
    *(void **)arg0 = ((u8 *)lbl_1_data_160438);
    *(void **)(arg0 + 0x9DC) = ((u8 *)lbl_1_data_160438) + 0x68;
    *(s32 *)(arg0 + 0x1844) = 0;
    *(s32 *)(arg0 + 0x1848) = 0;
    __construct_array(arg0 + 0x1850, SeasonPracticePlayerRowHolder_InitNull, SeasonPracticePlayerRowHolder_Destroy, 4, 0x30);
    SeasonPracticingPanelHolder_Init((int *)(arg0 + 0x1910), 0);
    SeasonPracticeRoomPanelHolder_Init((int *)(arg0 + 0x1914), 0);
    CursorFrameHolder_Init(arg0 + 0x1918, 0);
    SeasonPracticeGearPanelHolder_Init((int *)(arg0 + 0x191C), 0);
    Math_ClearVec4(arg0 + 0x1920);
    Math_ClearVec4(arg0 + 0x1930);
    *(s32 *)(arg0 + 0x1940) = 0xC;
    *(s32 *)(arg0 + 0x1944) = 0xC;
    *(s32 *)(arg0 + 0x1948) = 0x72;
    arg0[0x194C] = 1;
    arg0[0x194D] = 0;
    arg0[0x194E] = 1;
    return arg0;
}

void SeasonPracticePlayerRowHolder_InitNull(int *arg0) {
    SeasonPracticePlayerRowHolder_Init(arg0, 0);
}

#pragma dont_inline on
void *SeasonPracticeBoard_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGearPanelHolder_Destroy((u8 *)arg0 + 0x191C, -1);
        CursorFrameHolder_Destroy((u8 *)arg0 + 0x1918, -1);
        SeasonPracticeRoomPanelHolder_Destroy((u8 *)arg0 + 0x1914, -1);
        SeasonPracticingPanelHolder_Destroy((u8 *)arg0 + 0x1910, -1);
        __destroy_arr((u8 *)arg0 + 0x1850, SeasonPracticePlayerRowHolder_Destroy, 4, 0x30);
        SeasonPracticeRoster_Destroy((u8 *)arg0 + 0x9DC, 0);
        SeasonPracticeScrollList_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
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
void fn_1_6A5D74(void) {
}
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
extern "C" void SeasonPracticeBoard_Init(u8 *self, void *arg1, s32 arg2) {
    s32 *slots;
    s32 i;
    SeasonPracticeScrollList_Build(self);
    Vec6A5D78 a;
    Vec6A5D78 b;
    Vec6A5D78 c;
    Math_ClearVec4((f32 *)&a);
    Math_ClearVec4((f32 *)&b);
    Math_ClearRect(&c);
    *(Unk6B13DC **)(self + 0x1848) = SeasonPracticeScene_New(self, arg2);
    ((void (*)(void *, void *))SeasonPracticeRoomPanelHolder_Set)(self + 0x1914, SeasonPracticeRoomPanel_New(arg1));
    slots = (s32 *)(self + 0x1850);
    for (i = 0; i < 48; i++) {
        ((void (*)(void *, s32))SeasonPracticePlayerRowHolder_Set)(slots + i, (ScrollListBase_GetContentNode(self), SeasonPracticePlayerRow_New()));
        ((V6A5D78 *)((int (*)(void *))SeasonPracticePlayerRowHolder_Access)(slots + i))->v10(0);
    }
    ((void (*)(void *, void *))SeasonPracticingPanelHolder_Set)(self + 0x1910, SeasonPracticingPanel_New(arg1));
    ((void (*)(void *, void *))SeasonPracticeGearPanelHolder_Set)(self + 0x191c, SeasonPracticeGearPanel_New(arg1));
    ((V6A5D78 *)((s32 (*)(void *))SeasonPracticeGearPanelHolder_Access)(self + 0x191c))->v10(0);
    CursorFrameHolder_Set(self + 0x1918, CursorFrame_New(ScrollListBase_GetRootNode(self), 1));
    Pane_SetRoot(CursorFrameHolder_Access(self + 0x1918), 0);
    ((V6A5D78 *)CursorFrameHolder_Access(self + 0x1918))->v10(0);
    Node_SetChildrenDrawPass(CursorFrameHolder_Access(self + 0x1918), 8);
    Vec6A5D78 col;
    Vec6A5D78 pos;
    SeasonLayout_GetPicturePosition(&pos, 0x13a, lbl_1_data_160430[0]);
    Pane_SetPos((void *)ScrollListBase_GetContentNode(self), &pos);
    ScrollList_InitByIds(self, CursorFrameHolder_Get_38AA84(self + 0x1918), 0x13a, lbl_1_data_160430, 0xa, 0x30, -1);
    ScrollListBase_AddScrollBarByIds(self, 0x13a, lbl_1_data_160428, 1);
    ScrollListBase_SetExtraRows(self, 3);
    for (i = 0; i < 48; i++) {
        ((void (*)(void *, s32, s32))ScrollListBase_AddRowNode)(self, ((int (*)(void *))SeasonPracticePlayerRowHolder_Get)(slots + i), 1);
    }
    ScrollList_UpdateVisibleNodes(self, 0);
    ScrollListBase_SetAllowTrigger(self, 1);
    Math_SetRect(&col, lbl_1_rodata_4259C, -lbl_1_rodata_42598, lbl_1_rodata_42598, lbl_1_rodata_42598);
    ScrollListBase_SetClipMask(self, &col);
    SeasonPracticeBoard_ShowKind(self, 0xc, 0x72, 0, 1);
}
#pragma opt_lifetimes reset
#pragma cplusplus reset


extern void SeasonPracticePlayerRow_SetGaugeVisible(int, int);
extern void *SeasonPracticeEntryList_MovePrev(void *);
extern s32 SeasonPracticeScrollList_GetSelected(u8 *);
void SeasonPracticeEntryList_SetPlace(s32 *, s32 *);
int SeasonPracticePlayerRowHolder_Access(int *);
unsigned short **SeasonPracticeEntryList_FindEntry(void *, unsigned int);
#pragma cplusplus on
extern "C" void SeasonPracticeBoard_ToggleGauges(Obj5FE4 *arg0) {
    int i;
    *(bool *)&arg0->flag = !*(bool *)&arg0->flag;
    for (i = 0; i < 0x30; i++) {
        SeasonPracticePlayerRow_SetGaugeVisible(SeasonPracticePlayerRowHolder_Access(&arg0->tbl[i]), arg0->flag);
    }
}
#pragma cplusplus reset

int SeasonPracticeBoard_FindGroup(void *a0, int arg1) {
    u8 *arg0 = a0;
    unsigned short *target;
    u8 *p;
    s32 i;
    u8 it[4];
    target = *SeasonPracticeEntryList_GetAt(arg0 + arg1 * 0x18 + 0x9E4, SeasonPracticeScrollList_GetSelected(arg0));
    p = arg0 + 0xB04;
    for (i = 0; i < 0x2C; i++) {
        SeasonPracticeEntryList_GetFirst(it, p);
        if ((unsigned short *)*SeasonPracticeEntryList_GetEntry(it) == target) return i;
        p += 0x18;
    }
    return 0;
}

unsigned short **SeasonPracticeEntryList_GetAt(void *arg0, unsigned int arg1) { return SeasonPracticeEntryList_FindEntry(arg0, arg1); }

unsigned short **SeasonPracticeEntryList_FindEntry(void *arg0, unsigned int arg1) {
    s32 it;
    s32 last;
    u32 i;
    SeasonPracticeEntryList_GetFirst(&it, arg0);
    if (arg1 <= (*(u32 *)((u8 *)arg0 + 0x14) >> 1)) {
        for (i = 0; i < arg1; i++) {
            SeasonPracticeEntryList_MoveNext(&it);
        }
        return (unsigned short **)SeasonPracticeEntryList_GetEntry(&it);
    }
    SeasonPracticeEntryList_GetEnd(&last, arg0);
    SeasonPracticeEntryList_SetPlace(&it, &last);
    for (i = *(u32 *)((u8 *)arg0 + 0x14); i > arg1; i--) {
        SeasonPracticeEntryList_MovePrev(&it);
    }
    return (unsigned short **)SeasonPracticeEntryList_GetEntry(&it);
}

#pragma cplusplus on
extern "C" void *SeasonPracticeEntryList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(Obj6A61A8 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

void SeasonPracticeEntryList_InitPlace(int* arg0, int arg1);
#pragma dont_inline on
void SeasonPracticeEntryList_GetEnd(void *arg0, void *arg1) { SeasonPracticeEntryList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
void SeasonPracticeEntryList_GetFirst(void *arg0, void *arg1) { SeasonPracticeEntryList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
#pragma dont_inline reset
void SeasonPracticeEntryList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

void SeasonPracticeEntryList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeEntryList_MovePrev(void *arg0) {
    *(void **)arg0 = (*(Obj6A6208 **)arg0)->vf0C();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 *SeasonPracticeEntryList_GetEntry(void *arg0) {
    return (*(Obj6A6254 **)arg0)->vf14();
}
#pragma cplusplus reset

int SeasonPracticeBoard_FindGroup(void *arg0, int arg1);
void SeasonPracticeBoard_GetSelectedGroup(char *arg0) { SeasonPracticeBoard_FindGroup(arg0, *(int *)(arg0 + 0x1940)); }

void SeasonPracticeBoard_SetPlayerCard(char *arg0, int arg1) { *(int *)(arg0 + 0x184c) = arg1; }

extern void *SeasonPracticeRoster_GetLastPicked(void *);
extern void SeasonPracticeRoster_LeaveGroup(void *, void *);
extern s32 SeasonPracticeRoster_JoinGroup(void *, s32);
void SeasonPracticeBoard_FreezeCursor(void *arg0) {
    CursorFrame_SetStill(CursorFrameHolder_Access((char *)arg0 + 0x1918), 1);
}

void SeasonPracticeBoard_ReleaseCursor(void *arg0) {
    CursorFrame_SetStill(CursorFrameHolder_Access((char *)arg0 + 0x1918), 0);
}

void SeasonPracticeBoard_SetKind(u8 *arg0, int arg1, int arg2) {
    s32 limit;
    s32 n;
    s32 cnt;
    s32 it;
    s32 end;
    limit = 0x2C;
    *(int *)(arg0 + 0x1940) = arg1;
    if (arg1 < 0xB) {
        limit = 0x10;
    }
    n = SeasonPracticeEntryList_GetCount(arg0 + arg1 * 0x18 + 0x9E4);
    if (n < limit) {
        n = n + 1;
    }
    cnt = 0;
    SeasonPracticeEntryList_GetFirst(&it, arg0 + arg1 * 0x18 + 0x9E4);
    while (SeasonPracticeEntryList_AreDifferent(&it, (SeasonPracticeEntryList_GetEnd(&end, arg0 + arg1 * 0x18 + 0x9E4), &end)) != 0) {
        if (SeasonPracticeEntry_IsInGroup((void *)*SeasonPracticeEntryList_GetEntry(&it)) != 0) {
            if (SeasonPracticeEntry_GetGroupPlace((void *)*SeasonPracticeEntryList_GetEntry(&it)) == 0) {
                cnt++;
            }
        }
        SeasonPracticeEntryList_MoveNext(&it);
    }
    ScrollList_SetCount(arg0, n + cnt, -1);
    if (arg2 != 0) {
        ScrollList_SetIndex(arg0, 0, 0, 1);
    }
}

s32 SeasonPracticeEntryList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma dont_inline on
int SeasonPracticeEntryList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void SeasonPracticeRoster_DisbandGroup(void *, void *);
extern int SeasonPracticeScrollList_IsOnHeader(void *, s32);
extern s32 SeasonPracticeScrollList_GetPlayerIndex(void *);
extern void SeasonPracticeRoster_IsGroupPicked(void *, int);
extern void SeasonPracticeRoster_IsPickedAt(void *, void *, int);
extern void *SeasonPracticeRoster_GetLastPicked(void *);
extern void SeasonPracticeRoster_LeaveGroup(void *, void *);
#pragma cplusplus on
extern "C" void SeasonPracticeBoard_DisbandSelectedGroup(Obj6A63F4 *arg0) {
    SeasonPracticeRoster_DisbandGroup((char *)arg0 + 0x9DC, arg0->v25());
}
#pragma cplusplus reset
void SeasonPracticeBoard_IsSelectedPicked(void *arg0, void *arg1) {
    if (SeasonPracticeScrollList_IsOnHeader(arg0, 1)) {
        SeasonPracticeRoster_IsGroupPicked((char *)arg0 + 0x9DC, SeasonPracticeBoard_FindGroup(arg0, (int)arg1));
    } else {
        SeasonPracticeRoster_IsPickedAt((char *)arg0 + 0x9DC, arg1, SeasonPracticeScrollList_GetPlayerIndex(arg0));
    }
}

extern void SeasonPracticeRoster_PickGroup(void *, int);
extern void SeasonPracticeRoster_PickAt(void *, void *, int);
void SeasonPracticeBoard_PickSelected(void *arg0, void *arg1) {
    if (SeasonPracticeScrollList_IsOnHeader(arg0, 1)) {
        SeasonPracticeRoster_PickGroup((char *)arg0 + 0x9DC, SeasonPracticeBoard_FindGroup(arg0, (int)arg1));
    } else {
        SeasonPracticeRoster_PickAt((char *)arg0 + 0x9DC, arg1, SeasonPracticeScrollList_GetPlayerIndex(arg0));
    }
}

extern void SeasonPracticeRoster_UnpickGroup(void *, int);
extern void SeasonPracticeRoster_UnpickAt(void *, void *, int);
void SeasonPracticeBoard_UnpickSelected(void *arg0, void *arg1) {
    if (SeasonPracticeScrollList_IsOnHeader(arg0, 1)) {
        SeasonPracticeRoster_UnpickGroup((char *)arg0 + 0x9DC, SeasonPracticeBoard_FindGroup(arg0, (int)arg1));
    } else {
        SeasonPracticeRoster_UnpickAt((char *)arg0 + 0x9DC, arg1, SeasonPracticeScrollList_GetPlayerIndex(arg0));
    }
}

void SeasonPracticeBoard_TakePickedFromGroup(u8 *arg0) {
    SeasonPracticeRoster_LeaveGroup(arg0 + 0x9DC, SeasonPracticeRoster_GetLastPicked(arg0 + 0x9DC));
}

s32 SeasonPracticeBoard_JoinSelected(void *arg0) {
    if (SeasonPracticeScrollList_IsOnHeader(arg0, 1)) {
        return 3;
    }
    return SeasonPracticeRoster_JoinGroup((char *)arg0 + 0x9DC, SeasonPracticeScrollList_GetPlayerIndex(arg0));
}

#pragma cplusplus on
extern "C" void SeasonPracticingPanel_SetTitleVisible(void *);
extern "C" void SeasonPracticeBoard_ShowNewKind(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" s32 SeasonPracticeRoster_HasPicked(u8 *);
extern "C" s32 SeasonPracticeEntryList_GetCount(void *);
extern "C" void SeasonPracticeBoard_ShowPractice(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 done;
    SeasonPracticeGearPanel_ShowKind((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)(arg0 + 0x191C)), arg1);
    if (SeasonPracticeRoster_HasPicked(arg0 + 0x9DC) != 0) {
        SeasonPracticeBoard_ShowNewKind(arg0, arg1, arg2, arg3, 0);
    } else if ((u32)arg1 > 11) {
        ((V6A6918 *)SeasonPracticingPanelHolder_Access(arg0 + 0x1910))->vf10(0);
    } else {
        if (SeasonPracticePlayerCard_IsVisible(*(u8 **)(arg0 + 0x184C)) != 0) {
            ((void (*)(void *, s32))SeasonPracticingPanel_ResetHeight)(SeasonPracticingPanelHolder_Access(arg0 + 0x1910), 1);
        } else {
            ((void (*)(void *, s32))SeasonPracticingPanel_ResetHeight)(SeasonPracticingPanelHolder_Access(arg0 + 0x1910), 0);
        }
        ((V6A6918 *)SeasonPracticingPanelHolder_Access(arg0 + 0x1910))->vf10(1);
        SeasonPracticingPanel_ShowPractice(SeasonPracticingPanelHolder_Access(arg0 + 0x1910), arg2, arg3);
        done = 0;
        if (arg0[0x194C] == 0) {
            done = SeasonPracticeGearPanel_ShowPractice((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)(arg0 + 0x191C)), arg2, arg3);
        }
        if (done == 0) {
            SeasonPracticeGearPanel_ShowKind((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)(arg0 + 0x191C)), arg1);
        }
        if (SeasonPracticeEntryList_GetCount(arg0 + arg1 * 0x18 + 0x9E4) != 0) {
            ((void (*)(void *, s32))SeasonPracticingPanel_SetTitleVisible)(SeasonPracticingPanelHolder_Access(arg0 + 0x1910), 1);
        } else {
            ((V6A6918 *)SeasonPracticingPanelHolder_Access(arg0 + 0x1910))->vf10(0);
        }
    }
}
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
extern "C" void SeasonPracticeBoard_ShowNewKind(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0[0x194C] == 0) {
        SeasonPracticingPanel_ShowPractice(SeasonPracticingPanelHolder_Access(arg0 + 0x1910), arg2, arg3);
    }
    SeasonPracticeGearPanel_ShowKind((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)(arg0 + 0x191C)), arg1);
    if (arg1 > 11) {
        ((V6A6918 *)SeasonPracticingPanelHolder_Access(arg0 + 0x1910))->vf10(0);
    } else {
        if (SeasonPracticePlayerCard_IsVisible(*(u8 **)(arg0 + 0x184C)) != 0) {
            ((void (*)(void *, s32))SeasonPracticingPanel_ResetHeight)(SeasonPracticingPanelHolder_Access(arg0 + 0x1910), 1);
        } else {
            ((void (*)(void *, s32))SeasonPracticingPanel_ResetHeight)(SeasonPracticingPanelHolder_Access(arg0 + 0x1910), 0);
        }
        ((V6A6918 *)SeasonPracticingPanelHolder_Access(arg0 + 0x1910))->vf10(1);
        SeasonPracticingPanel_ShowNewKind(SeasonPracticingPanelHolder_Access(arg0 + 0x1910), arg1);
        if (arg4 != 0) {
            SeasonPracticeBoard_ShowNewPractice(arg0, (void *)arg2);
            SeasonPracticeGearPanel_ShowPractice((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)(arg0 + 0x191C)), arg2, arg3);
        }
    }
}
#pragma cplusplus reset

void SeasonPracticeBoard_ShowNewPractice(u8 *arg0, void *arg1) {
    SeasonPracticingPanel_ShowNewPractice(SeasonPracticingPanelHolder_Access(arg0 + 0x1910), arg1);
}

#pragma cplusplus on
extern "C" void SeasonPracticeBoard_SetCursorVisible(u8 *arg0, s32 arg1) {
    ((V6A6918 *)CursorFrameHolder_Access(arg0 + 0x1918))->vf10(arg1);
}
#pragma cplusplus reset

void SeasonPracticeBoard_SetPickedCursorVisible(u8 *arg0, void *arg1) {
    void *it[2];
    s32 b[2];
    s32 *e;
    SeasonPracticePickList_GetLast(it, arg0 + 0xF24);
    SeasonPracticePickIter_Get(it);
    e = (s32 *)*SeasonPracticePickIter_Get(it);
    SeasonPracticeEntryList_GetFirst(b, arg0 + e[1] * 0x18 + 0x9E4);
    while ((u32)*SeasonPracticeEntryList_GetEntry(b) != (u32)*SeasonPracticePickIter_Get(it)) {
        SeasonPracticeEntryList_MoveNext(b);
    }
    SeasonPracticePlayerRow_SetCursorVisible((void *)((s32 *)*SeasonPracticeEntryList_GetEntry(b))[3], arg1);
}

void SeasonPracticePickList_GetLast(void *arg0, void *arg1) {
    if (SeasonPracticePickList_IsEmpty(arg1)) {
        SeasonPracticePickList_End(arg0, arg1);
    } else {
        SeasonPracticePickIter_Set(arg0, SeasonPracticePickList_GetSize(arg1) - 1, (s32)arg1);
    }
}

int SeasonPracticePickList_IsEmpty(void *arg0) {
    return !SeasonPracticePickList_GetSize(arg0);
}

extern s32 SeasonPracticePickList_GetSize();
void SeasonPracticePickIter_Set(s32 *, s32, s32);
void SeasonPracticePickList_End(void *, void *);
void SeasonPracticePickList_End(void *arg0, void *arg1) {
    SeasonPracticePickIter_Set(arg0, SeasonPracticePickList_GetSize(arg1), (s32)arg1);
}

s32 SeasonPracticePickList_GetSize(int *arg0) {
    return SeasonPracticePickList_GetCount(arg0);
}

void SeasonPracticePickIter_Set(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
}

s32 *SeasonPracticePickIter_Get(void **arg0) {
    return SeasonPracticePickList_GetAt(arg0[1], (u32)arg0[0]);
}

int SeasonPracticePickList_GetCount(int *);
void fn_1_6A6B10(void) {
}

void fn_1_6A6B14(void) {
}
#pragma cplusplus on
extern "C" {
s32 SeasonPracticeKind_GetPlaces(s32); void SeasonPracticeRoomPanel_SetFull(s32, s32); void SeasonPracticeRoomPanel_SetRoom(s32, s32);
void *PlayerTable_GetById(void *); void ScrollList_UpdateVisibleNodes(void *, s32); void ScrollList_ResetToTop(); void ScrollList_SetScrollingFlag(void); void ScrollListBase_CountLines();
void *SeasonPracticeEntryList_MoveNext(void *); void SeasonPracticeEntryList_GetEnd(void *, void *); void SeasonPracticeEntryList_GetFirst(void *, void *); s32 *SeasonPracticeEntryList_GetEntry(void *);
void SeasonPracticeBoard_SetKind(u8 *, int, int); s32 SeasonPracticeEntryList_GetCount(void *); int SeasonPracticeEntryList_AreDifferent(void *, void *); void SeasonPracticeBoard_ShowPractice(u8 *, s32, s32, s32);
void SeasonPracticeBoard_ShowNewKind(u8 *, u32, s32, s32, s32); s32 SeasonPracticeEntryList_IsEmpty(void *); void *SeasonPracticeBoard_ShowSelected(void *, s32); s32 SeasonPracticeRoomPanelHolder_Access(s32 *);
int SeasonPracticeEntry_GetAutoPractice(int); void SeasonPracticeEntry_IsGroupLeader(); s32 SeasonPracticeRoster_HasPicked(u8 *); void SeasonPracticePlayerRow_ShowPlayer(); void SeasonPracticePlayerRow_ShowInfo(); void SeasonPracticePlayerRow_SetNumberVisible();
void SeasonPracticePlayerRow_SetNumber(); void SeasonPracticePlayerRow_SetPicked(); void SeasonPracticePlayerRow_SetCursorVisible(void *, void *); void SeasonPracticePlayerRow_SetPlayerVisible(); void SeasonPracticePlayerRow_SetGaugeVisible(int, int);
int SeasonPracticeScrollList_IsOnHeader(void *, s32); s32 SeasonPracticeScrollList_GetPlayerIndex(void *);
}
class Icon6A6B18 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Entry6A6B18 { u16 id; u8 pad2[6]; s32 place; s32 icon; u8 pad10[4]; u8 marked; };
struct List6A6B18 { u8 pad[0x18]; };
class Self6A6B18 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(s32); virtual void vf7C(Entry6A6B18 *, s32);
    u8 pad4[0x9DC - 4];
    u8 unk9DC[8];
    List6A6B18 lists[0x44];
    u8 flags[12];
    s8 group;
    u8 pad1051[0x1850 - 0x1051];
    int slots[48];
    u8 pad1910[4];
    s32 tabs[12];
    s32 tab;
    s32 cursor;
    u8 locked;
    u8 colour;
};
#define ICON(p) ((Icon6A6B18 *)SeasonPracticePlayerRowHolder_Access(p))
#define CALL1(f, p) ((s32 (*)(void *))(f))(p)
#define SET(f, p, v) ((void (*)(s32, s32))(f))(SeasonPracticePlayerRowHolder_Access(p), v)
#define ENTRY(it) (*(Entry6A6B18 **)SeasonPracticeEntryList_GetEntry(it))
extern "C" void SeasonPracticeBoard_ShowKind(void *self_, s32 idx, s32 cursor, s32 arg3, s32 redraw) {
    s32 it[1];
    s32 cur[1];
    s32 end[1];
    List6A6B18 *list;
    s32 used;
    s32 count;
    int *icon;
    List6A6B18 *from;
    s32 name;
    s32 n;
    int *slot;
    s32 place;
    s32 i;
    s32 j;
    s32 rest;
    s32 old;
    u16 id;
    Self6A6B18 *const &self = (Self6A6B18 *)self_;
    SeasonPracticeRoomPanel_SetRoom(SeasonPracticeRoomPanelHolder_Access(self->tabs), self->group);
    place = 0x72;
    name = 0x72;
    if (idx < 12) {
        from = &self->lists[idx];
        if (SeasonPracticeEntryList_GetCount(from) != 0 && SeasonPracticeScrollList_IsOnHeader(self, 0) != 0) {
            SeasonPracticeEntryList_GetFirst(it, from);
            n = SeasonPracticeScrollList_GetPlayerIndex(self);
            if ((u32)n < (u32)SeasonPracticeEntryList_GetCount(from)) {
                for (i = 0; i < n;) {
                    i++;
                    SeasonPracticeEntryList_MoveNext(it);
                }
                place = ENTRY(it)->place;
                name = SeasonPracticeEntry_GetAutoPractice((int)ENTRY(it));
            }
        }
    }
    if (SeasonPracticeRoster_HasPicked(self->unk9DC) != 0) {
        if (SeasonPracticeEntryList_IsEmpty(&self->lists[idx]) != 0 || self->locked != 0) {
            SeasonPracticeBoard_ShowNewKind((u8 *)self, idx, cursor, name, arg3);
        } else {
            SeasonPracticeBoard_ShowNewKind((u8 *)self, idx, place, name, arg3);
        }
    } else {
        SeasonPracticeBoard_ShowPractice((u8 *)self, idx, place, name);
    }
    if (idx == 12) {
        icon = self->slots;
        for (j = 0; j < 48; j++, icon++) {
            ICON(icon)->vf10(0);
            SET(SeasonPracticePlayerRow_SetCursorVisible, icon, 0);
        }
        SeasonPracticeRoomPanel_SetFull(SeasonPracticeRoomPanelHolder_Access(self->tabs), 0);
        self->tab = idx;
        SeasonPracticeBoard_ShowSelected(self, 0x72);
    } else {
        SeasonPracticeBoard_SetKind((u8 *)self, idx, 0);
        self->vf78(idx);
        ((void (*)(void *, s32))ScrollListBase_CountLines)(self, 0);
        list = &self->lists[idx];
        used = 0;
        count = 0;
        for (SeasonPracticeEntryList_GetFirst(cur, list); SeasonPracticeEntryList_AreDifferent(cur, (SeasonPracticeEntryList_GetEnd(end, list), end)) != 0; count++) {
            if (((s32 (*)(Entry6A6B18 *))SeasonPracticeEntry_IsGroupLeader)(ENTRY(cur)) != 0) {
                icon = &self->slots[used];
                ICON(icon)->vf10(1);
                SET(SeasonPracticePlayerRow_SetPlayerVisible, icon, 0);
                SET(SeasonPracticePlayerRow_SetPicked, icon, 0);
                n = SeasonPracticePlayerRowHolder_Get(icon);
                self->vf7C(ENTRY(cur), n);
                used++;
            }
            slot = &self->slots[used];
            n = SeasonPracticePlayerRowHolder_Get(slot);
            ENTRY(cur)->icon = n;
            id = ENTRY(cur)->id;
            if (id != 0) {
                n = ((s32 (*)(s32))PlayerTable_GetById)(id);
                SET(SeasonPracticePlayerRow_ShowPlayer, slot, n);
                SET(SeasonPracticePlayerRow_SetPlayerVisible, slot, 1);
                ICON(slot)->vf10(1);
                SET(SeasonPracticePlayerRow_SetNumberVisible, slot, 0);
                SET(SeasonPracticePlayerRow_SetGaugeVisible, slot, self->colour);
                if (ENTRY(cur)->marked != 0) {
                    SET(SeasonPracticePlayerRow_SetCursorVisible, slot, 1);
                    SET(SeasonPracticePlayerRow_SetPicked, slot, 1);
                } else {
                    SET(SeasonPracticePlayerRow_SetCursorVisible, slot, 0);
                    SET(SeasonPracticePlayerRow_SetPicked, slot, 0);
                }
            }
            used++;
            SeasonPracticeEntryList_MoveNext(cur);
        }
        if (used <= 47) {
            icon = &self->slots[used];
            ((void (*)(s32, s32, s32, s32))SeasonPracticePlayerRow_ShowInfo)(SeasonPracticePlayerRowHolder_Access(icon), 0, 0x11, 6);
            SET(SeasonPracticePlayerRow_SetPlayerVisible, icon, 1);
            ICON(icon)->vf10(1);
            SET(SeasonPracticePlayerRow_SetCursorVisible, icon, 0);
            SET(SeasonPracticePlayerRow_SetNumberVisible, icon, 1);
            SET(SeasonPracticePlayerRow_SetGaugeVisible, icon, 0);
            rest = SeasonPracticeKind_GetPlaces(idx) - count;
            SET(SeasonPracticePlayerRow_SetNumber, icon, rest);
            used++;
        }
        for (icon = &self->slots[used]; used < 48; icon++, used++) {
            ICON(icon)->vf10(0);
            SET(SeasonPracticePlayerRow_SetGaugeVisible, icon, 0);
        }
        if (idx < 12) {
            ((void (*)(void *, s32))ScrollList_SetScrollingFlag)(self, 1);
        } else {
            ((void (*)(void *, s32))ScrollList_SetScrollingFlag)(self, 0);
        }
        SeasonPracticeRoomPanel_SetFull(SeasonPracticeRoomPanelHolder_Access(self->tabs), (self->flags[idx] >> 7) & 1);
        old = ((Self6A6B18 *)self_)->cursor;
        ((Self6A6B18 *)self_)->tab = idx;
        ((Self6A6B18 *)self_)->cursor = cursor;
        ScrollList_UpdateVisibleNodes(self, 0);
        SeasonPracticeBoard_ShowSelected(self, old);
        if (redraw != 0) {
            ((void (*)(void *, s32))ScrollList_ResetToTop)(self, 1);
        }
    }
}
#pragma cplusplus reset


extern unsigned short **SeasonPracticeEntryList_GetAt(void *, unsigned int);
extern int Random_GetBelow(int);
extern int SeasonPracticeEntry_GetAutoPractice(int);
extern s32 SeasonPractice_GetKind(s32);
s32 SeasonPracticeEntryList_IsEmpty(void *arg0) {
    return !SeasonPracticeEntryList_GetCount(arg0);
}

unsigned short SeasonPracticeBoard_GetSelectedPlayer(char *self) {
    unsigned int idx;
    if (SeasonPracticeScrollList_IsOnHeader(self, 1) != 0) {
        return 0;
    }
    idx = SeasonPracticeScrollList_GetPlayerIndex(self);
    if (idx < (unsigned int)SeasonPracticeEntryList_GetCount(self + *(int *)(self + 0x1944) * 0x18 + 0x9e4)) {
        return **SeasonPracticeEntryList_GetAt(self + *(int *)(self + 0x1944) * 0x18 + 0x9e4, idx);
    }
    return 0;
}

int SeasonPracticeBoard_GetShownPractice(int a, int b, int c) {
    int r = b;
    if (SeasonPractice_GetKind(b) == 11) {
        if (c == 0) {
            r = Random_GetBelow(0x6b);
        } else {
            r = SeasonPracticeEntry_GetAutoPractice(c);
        }
    }
    return r;
}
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
void *SeasonPracticeBoard_ShowSelected(void *self_, s32 b) {
    void SeasonPracticeScene_ShowPlayer(u8 *self, u8 idx, s32 id, s32 kind, u16 val);
    void SeasonPracticeBoard_ShowPlayer(u8 *arg0, u8 *arg1);
    void SeasonPracticeBoard_ShowFriendship(u8 *arg0);
    u16 *rec;
    s32 n;
    s32 cnt;
    s32 it;
    s32 it3;
    s32 end;
    s32 tmp;
    s32 end2;
    s32 end3;
    s32 list[6];
    if (I(0x1944) >= 0xC) {
        CLR;
        OFF
        ((void (*)(u8 *, s32))ScrollList_ShowScrollBar)(((u8 *)self_), 0);
        return 0;
    }
    ((void (*)(u8 *, s32))ScrollList_ShowScrollBar)(((u8 *)self_), 1);
    if (SeasonPracticeEntryList_GetCount(LST) == 0) {
        CLR;
        ((void (*)(void *, int, s32))SeasonPracticeScene_ShowPractice)((void *)I(0x1848), SeasonPracticeBoard_GetShownPractice((int)((u8 *)self_), I(0x1948), 0), 0);
        ((void (*)(s32))SeasonPracticePlayerCard_Hide)(I(0x184C));
        OFF
        HIDE
        return 0;
    }
    n = SeasonPracticeScrollList_GetPlayerIndex(((u8 *)self_));
    if (SeasonPracticeScrollList_IsOnHeader(((u8 *)self_), 1) != 0 && ((u8 *)self_)[0x194C] == 0) {
        SeasonPracticeBoard_ShowFriendship(((u8 *)self_));
    }
    if ((u32)n >= (u32)SeasonPracticeEntryList_GetCount(LST)) {
        CLR;
        ((void (*)(s32))SeasonPracticePlayerCard_Hide)(I(0x184C));
        OFF
        HIDE
        return 0;
    }
    rec = *SeasonPracticeEntryList_GetAt(LST, n);
    if (SeasonPracticeScrollList_IsOnHeader(((u8 *)self_), 1) == 0) {
        if (((u8 *)self_)[0x194C] == 0) {
            ((void (*)(s32))SeasonPracticePlayerCard_ShowPages)(I(0x184C));
        }
        SeasonPracticeBoard_ShowPlayer(((u8 *)self_), (u8 *)rec);
    }
    cnt = 1;
    n = ((s32 (*)(void *))SeasonPracticeEntry_GetGroup)(rec);
    if (SeasonPracticeEntry_IsInGroup(rec) != 0) {
        cnt = SeasonPracticeEntryList_GetCount(((u8 *)self_) + (u8)n * 0x18 + 0xB04);
    }
    {
        s32 same = 0;
        if (*(u16 *)(((u8 *)self_) + 0x9E0) == *rec && cnt == I(0x1844) && (b == 0x72 || I(0x1948) == b)) {
            same = 1;
        }
        if (same != 0) {
            return rec;
        }
    }
    *(u16 *)(((u8 *)self_) + 0x9E0) = *rec;
    I(0x1844) = cnt;
    b = (s32)PlayerTable_GetById((void *)(u32)*rec);
    ((void (*)(void *, int, s32))SeasonPracticeScene_ShowPractice)((void *)I(0x1848), SeasonPracticeBoard_GetShownPractice((int)((u8 *)self_), *(s32 *)((u8 *)rec + 8), (int)rec), b);
    {
        n = (s32)&((E6A71B0 *)(((u8 *)self_) + 0xB04))[(u8)n];
        b = SeasonPracticeEntryList_GetCount((u8 *)n);
        SeasonPracticeEntryList_Create(list);
        if (b > 1) {
            SeasonPracticeEntryList_GetFirst(&it, (u8 *)n);
            b = 0;
            while (NE(&it, &end, (u8 *)n)) {
                if (b == 0 && rec == CUR(&it)) {
                    b = 1;
                }
                if (b != 0) {
                    SeasonPracticeEntryList_Add(list, SeasonPracticeEntryList_GetEntry(&it));
                }
                SeasonPracticeEntryList_MoveNext(&it);
            }
            SeasonPracticeEntryList_GetFirst(&tmp, (u8 *)n);
            SeasonPracticeEntryList_SetPlace(&it, &tmp);
            while (NE(&it, &end2, (u8 *)n)) {
                if (rec == CUR(&it)) {
                    break;
                }
                SeasonPracticeEntryList_Add(list, SeasonPracticeEntryList_GetEntry(&it));
                SeasonPracticeEntryList_MoveNext(&it);
            }
        } else {
            SeasonPracticeEntryList_Add(list, &rec);
        }
    }
    {
        s32 j;
        SeasonPracticeEntryList_GetFirst(&it3, list);
        j = 0;
        while (NE(&it3, &end3, list)) {
            s32 *p;
            s32 kind;
            n = *CUR(&it3);
            p = SeasonPracticeEntryList_GetEntry(&it3);
            kind = SeasonPracticeBoard_GetShownPractice((int)((u8 *)self_), *(s32 *)((u8 *)CUR(&it3) + 8), *p);
            ((void (*)(void *, s32, s32, s32, s32))SeasonPracticeScene_ShowPlayer)((void *)I(0x1848), (u8)j, n, kind, ((u8 *)CUR(&it3))[0x10]);
            SeasonPracticeEntryList_MoveNext(&it3);
            j++;
        }
    }
    ((void (*)(int, s32))SeasonPracticeMen_SetCount)(SeasonPracticeScene_GetMen((char *)I(0x1848)), cnt);
    if (((s32 (*)(u8 *))SeasonPracticeRoster_HasPicked)(((u8 *)self_) + 0x9DC) != 0) {
        ((void (*)(u32))SeasonPracticeRoster_GetLastPicked)((u32)self_ + 0x9DC);
    } else {
        n = *(s32 *)((u8 *)rec + 8);
        ((void (*)(u8 *, s32, s32, s32))SeasonPracticeBoard_ShowPractice)(((u8 *)self_), I(0x1944), n, SeasonPracticeEntry_GetAutoPractice((int)rec));
    }
    if (SeasonPracticeScrollList_IsOnHeader(((u8 *)self_), 1) != 0) {
        SeasonPracticeEntryList_Destroy(list, -1);
        return 0;
    }
    {
        n = (s32)rec;
        SeasonPracticeEntryList_Destroy(list, -1);
        return (void *)n;
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset


int SeasonPracticeScene_GetMen(char *self) {
    return *(int *)(self + 0x1a00);
}

extern void *lbl_1_data_1604B8[];
void *SeasonPracticeEntryList_CreateEnd(void *);
void *SeasonPracticeEntryList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_1604B8);
    SeasonPracticeEntryList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_1604C8[];
void SeasonPracticeEntryList_InitLink(void *);
void *SeasonPracticeEntryList_CreateEnd(void *arg0) {
    SeasonPracticeEntryList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_1604C8);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_1604E0[];
#pragma dont_inline on
void SeasonPracticeEntryList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_1604E0);
}
#pragma dont_inline reset

extern void *SeasonPracticeEntryList_DestroyLink(void *, int);
extern void SeasonPracticeEntryList_FreeLink(void *);
#pragma dont_inline on
s32 SeasonPracticeEntryList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeEntryList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) SeasonPracticeEntryList_FreeLink((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void SeasonPracticeEntryList_FreeLink(void *arg0) {
    Memory_Delete(arg0);
}

void SeasonPracticeEntryList_Clear(void *);
void *SeasonPracticeEntryList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned char *)lbl_1_data_1604B8);
        SeasonPracticeEntryList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        SeasonPracticeEntryList_DestroyEnd((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonPracticeEntryList_RemoveLast(void *);
void SeasonPracticeEntryList_GetEnd(void *, void *);
void SeasonPracticeEntryList_GetFirst(void *, void *);
void SeasonPracticeEntryList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SeasonPracticeEntryList_GetEnd)(&end, arg0), (SeasonPracticeEntryList_GetFirst)(&begin, arg0), SeasonPracticeEntryList_AreDifferent(&begin, &end))
        SeasonPracticeEntryList_RemoveLast(arg0);
}

#pragma cplusplus on
void SeasonPracticeEntryList_RemoveLast(void *arg0) {
    DLNode *sentinel = (DLNode *)((u8 *)arg0 + 4);
    DLNode *node = *(DLNode **)((u8 *)arg0 + 8);
    node->next->prev = sentinel;
    *(DLNode **)((u8 *)arg0 + 8) = (*(DLNode **)((u8 *)arg0 + 8))->next;
    if (node != sentinel) {
        node->prev = 0;
        node->next = 0;
        if (node != 0) {
            ((VObj6A55A0 *)node)->vf08(1);
        }
    }
    *(s32 *)((u8 *)arg0 + 0x14) -= 1;
}
#pragma cplusplus reset
void SeasonPracticeEntryList_Add(void *, void *);
void *SeasonPracticeEntryList_CreateLink(void *, void *);
void SeasonPracticeEntryList_Add(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SeasonPracticeEntryList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

void *SeasonPracticeEntryList_CreateLink(void *arg0, void *arg1) {
    SeasonPracticeEntryList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_1604C8);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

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
extern "C" void SeasonPracticeBoard_ShowFriendship(u8 *arg0) {
    s32 buf[9];
    s32 it18;
    s32 it14;
    s32 t10;
    s32 tc;
    s32 t8;
    u8 *e;
    u8 *q;
    u8 *p;
    u8 *base;
    SeasonPracticePlayerCard_ShowFriendship(*(u8 **)(arg0 + 0x184C));
    base = arg0 + ((VObj6A79E0 *)arg0)->vf64() * 0x18;
    p = base + 0xB04;
    buf[0] = SeasonPracticeEntryList_GetCount(p);
    SeasonPracticeEntryList_GetFirst(&it18, p);
    SeasonPracticeEntryList_GetFirst(&it14, p);
    q = (u8 *)buf;
    while (SeasonPracticeEntryList_GetEnd(&t8, p), SeasonPracticeEntryList_AreDifferent(&it18, &t8)) {
        SeasonPracticeEntryList_GetEnd(&t10, p);
        if (SeasonPracticeEntryList_AreSame(SeasonPracticeEntryList_MoveNext(&it14), &t10)) {
            SeasonPracticeEntryList_GetFirst(&tc, p);
            SeasonPracticeEntryList_SetPlace(&it14, &tc);
        }
        *(u16 *)(q + 4) = *(u16 *)*SeasonPracticeEntryList_GetEntry(&it18);
        e = (u8 *)*SeasonPracticeEntryList_GetEntry(&it14);
        *(s32 *)(q + 8) = Friendship_GetLevel(*(u16 *)*SeasonPracticeEntryList_GetEntry(&it18), *(u16 *)e);
        SeasonPracticeEntryList_MoveNext(&it18);
        q += 8;
    }
    SeasonFriendshipChart_ShowGroup((u8 *)SeasonPracticePlayerCard_GetFriendshipChart(*(u8 **)(arg0 + 0x184C)), buf);
    SeasonPracticePlayerCard_ShowFriendship(*(u8 **)(arg0 + 0x184C));
}
#pragma cplusplus reset

int SeasonPracticeEntryList_AreSame(void *, void *);
int SeasonPracticeEntryList_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

void SeasonPracticeBoard_ShowPlayer(u8 *arg0, u8 *arg1) {
    SeasonPracticePlayerCard_SetPlayer(*(void **)(arg0 + 0x184C), *(u16 *)arg1);
    SeasonPracticePlayerCard_ShowPractice(*(void **)(arg0 + 0x184C), SeasonPracticeBoard_GetShownPractice((int)arg0, *(s32 *)(arg1 + 8), (int)arg1));
}

void SeasonPracticeBoard_Reset(u8 *arg0) {
    SeasonPracticeRoster_Clear(arg0 + 0x9DC);
    SeasonPracticeBoard_ShowKind(arg0, 0xC, 0x72, 0, 1);
}

void ScrollList_SetScrollingFlag(void);
void SeasonPracticeBoard_SetScrolling(void) {
    ScrollList_SetScrollingFlag();
}

s32 SeasonPracticeBoard_HasSelectionChanged(void *arg0) {
    return ScrollList_DidSelectionChange(arg0);
}

void fn_1_6A7BF4(void *arg0, u8 arg1) {
    *((u8 *)arg0 + 0x194C) = arg1;
    SeasonPracticeBoard_RefreshSelected(arg0);
}

void *SeasonPracticeBoard_ShowSelected(void *a, s32 b);
void SeasonPracticeBoard_RefreshSelected(void *arg0) {
    s32 a, b, c;
    void *p;
    if (*((u8 *)arg0 + 0x194E) != 0) {
        p = SeasonPracticeBoard_ShowSelected(arg0, 0x72);
        a = p ? *(s32 *)((u8 *)p + 4) : 0xC;
        b = p ? *(s32 *)((u8 *)p + 8) : 0x72;
        c = p ? SeasonPracticeEntry_GetAutoPractice((int)p) : 0x72;
        SeasonPracticeBoard_ShowPractice(arg0, a, b, c);
    }
}

void SeasonPracticeBoard_SetRefreshEnabled(u8 *arg0, u8 arg1) {
    *(u8 *)(arg0 + 0x194E) = arg1;
}

void SeasonPracticeBoard_Update(u8 *arg0) {
    s32 a = ScrollList_DidSelectionChange(arg0);
    SeasonPracticeScrollList_Update(arg0);
    if (ScrollList_DidSelectionChange(arg0) != 0 || a != 0) {
        SeasonPracticeBoard_RefreshSelected(arg0);
    }
    arg0[0x1051] = 0;
}

void SeasonPracticeBoard_Release(void) {
    SeasonPracticeScrollList_Release();
}

void SeasonPracticeGearPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeGearPanelHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus off
s32 SeasonPracticeGearPanelHolder_Get(s32 *arg0);
s32 SeasonPracticeGearPanelHolder_Access(s32 *arg0) { return SeasonPracticeGearPanelHolder_Get(arg0); }
s32 SeasonPracticeGearPanelHolder_Get(s32 *arg0) { return *(s32*)arg0; }
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticeGearPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticeRoomPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeRoomPanelHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 SeasonPracticeRoomPanelHolder_Get(s32 *value);
extern "C" s32 SeasonPracticeRoomPanelHolder_Access(s32 *value) { return SeasonPracticeRoomPanelHolder_Get(value); }
extern "C" s32 SeasonPracticeRoomPanelHolder_Get(s32 *value) {
    return *value;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticeRoomPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticingPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticingPanelHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonPracticingPanelHolder_Get(void *arg0);
extern "C" void * SeasonPracticingPanelHolder_Access(void *arg0) { return SeasonPracticingPanelHolder_Get(arg0); }
extern "C" void *SeasonPracticingPanelHolder_Get(void *arg0) {
    switch (sizeof(void *)) {
    default:
        return *(void **)arg0;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticingPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticePlayerRowHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticePlayerRowHolder_Destroy(void *arg0, int arg1) {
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

int SeasonPracticePlayerRowHolder_Access(int *arg0) { return SeasonPracticePlayerRowHolder_Get(arg0); }

int SeasonPracticePlayerRowHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void SeasonPracticePlayerRowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

s32 *SeasonPracticePickList_GetAt(void *, u32);
s32 *SeasonPracticePickList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int SeasonPracticePickList_GetCount(int* arg0) { return arg0[1]; }

int SeasonPracticeEntryList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 SeasonPracticeEntryList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *SeasonPracticeEntryList_GetLinkEntry(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *SeasonPracticeEntryList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *SeasonPracticeBoard_Destroy();
extern void WindowHolder_Init(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
extern u8 lbl_1_data_1605C0[136];
void SeasonPracticeBoard_DestroyFromRoster(u8 *arg0) { SeasonPracticeBoard_Destroy(arg0 - 0x9DC); }

extern void SeasonPracticeArrowHolder_Init(int *, int);
O3A *SeasonPracticePitchRow_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = (u32 *)lbl_1_data_1605C0;
    WindowHolder_Init((u8 *)arg0 + 0xDC, 0);
    NumberTextHolder_Init((u8 *)arg0 + 0xE0, 0);
    SeasonPracticeArrowHolder_Init((int *)((u8 *)arg0 + 0xE4), 0);
    *((u8 *)arg0 + 0xE8) = 0;
    return arg0;
}

u8 *SeasonPracticePitchRow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((void (*)(void *, s32))SeasonPracticeArrowHolder_Destroy)(arg0 + 0xE4, -1);
        ((void (*)(void *, s32))NumberTextHolder_Destroy)(arg0 + 0xE0, -1);
        WindowHolder_Destroy(arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
class Unk6A8774 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" Unk6A8774 *SeasonPracticeArrowHolder_Access(void *);
#pragma dont_inline on
extern "C" void *SeasonPracticePitchRow_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = SeasonPracticePitchRow_Create((O3A *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj6A5690 *)p)->vf34();
    }
    return p;
}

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
extern "C" void SeasonPracticePitchRow_Build(u8 *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    u8 buf2[0x10] __attribute__((aligned(16)));
    Pane_SetRoot(arg0, 0);
    WindowHolder_Set(arg0 + 0xDC, Window_New(arg0));
    Window_SetImmediateDraw(WindowHolder_Access(arg0 + 0xDC), 0);
    NumberTextHolder_Set(arg0 + 0xE0, NumberText_Create(arg0, 2, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(arg0 + 0xE0), 0);
    NumberText_SetAlign(NumberTextHolder_Access(arg0 + 0xE0), 1);
    SeasonLayout_GetPicturePosition(buf, 0x13A, lbl_1_data_1605AC);
    Pane_SetPos(NumberTextHolder_Access(arg0 + 0xE0), buf);
    SeasonPracticeArrowHolder_Set((VObjDel44E4D4 **)(arg0 + 0xE4), (VObjDel44E4D4 *)SeasonPracticeArrow_New(arg0));
    SeasonLayout_GetPicturePosition(buf2, 0x13A, lbl_1_data_1605B0);
    Pane_SetPos(SeasonPracticeArrowHolder_Access(arg0 + 0xE4), buf2);
    SeasonPracticeArrowHolder_Access(arg0 + 0xE4)->vf10(0);
}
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

extern void Screen_AttachNodeAt(void);
extern void ScrollListBase_ClearCustomSteps(void);
extern void ScrollListBase_Init(void);
extern void ScrollListBase_InitClip(void);
extern void ScrollListBase_IsActive(void);
extern void ScrollListBase_SetPosition(void);
extern void ScrollListBase_SetVisible(void);
extern void ScrollList_GetMovedFlag(void);
extern void ScrollList_IsCursorActive(void);
extern void ScrollList_IsFocusedObject(void);
extern void ScrollList_IsSliding(void);
extern void ScrollList_Relayout(void);
extern void ScrollList_SetCursorActive(void);
extern void ScrollList_SetInputActive(void);
extern void ScrollList_SetPageCurrent(void);
extern void ScrollList_SetPageTotal(void);
extern void fn_1_54566C(void);
extern void fn_1_546FE4(void);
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
const f32 lbl_1_rodata_42598 = 5.0f;
const f32 lbl_1_rodata_4259C = -10.0f;
void *lbl_1_data_1602D8[34] = {
    0, 0, (void *)MatchBonusRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0
};
u32 lbl_1_data_160360 = 0x40000454;
u32 lbl_1_data_160364 = 0x40000064;
void *lbl_1_data_160368[16] = {
    0, 0, (void *)MatchBonusTotal_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)MatchBonusTotal_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)MatchBonusTotal_Build
};
void *gSeasonAutoPracticeSteps[18] = {
    0, (void *)0xffffffff, (void *)SeasonAutoPractice_RankStrongPoints, 0, (void *)0xffffffff, (void *)SeasonAutoPractice_RankWeakPoints, 0, (void *)0xffffffff,
    (void *)SeasonAutoPractice_RankAttack, 0, (void *)0xffffffff, (void *)SeasonAutoPractice_RankDefense, 0, (void *)0xffffffff, (void *)SeasonAutoPractice_RankBalance, 0,
    (void *)0xffffffff, (void *)SeasonAutoPractice_ChooseSpecial
};
s32 gSeasonAutoPracticeByAbility[10] = { 0, 1, 2, 30, 4, 4, 4, 5, 6, 31 };
void *lbl_1_data_160418[4] = { 0, 0, (void *)SeasonAutoPractice_Destroy, 0 };
s32 lbl_1_data_160428[2] = { 0x400c5d24, 0x400c5d28 };
s32 lbl_1_data_160430[2] = { 0x400c5d2c, 0x400c5d30 };
void *lbl_1_data_160438[32] = {
    0, 0, (void *)SeasonPracticeBoard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonPracticeBoard_Update, (void *)SeasonPracticeBoard_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)fn_1_6A5D74, (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)SeasonPracticeBoard_GetSelectedGroup, 0, 0,
    (void *)SeasonPracticeBoard_DestroyFromRoster, (void *)SeasonPracticeBoard_Init, (void *)fn_1_6A6B10, (void *)fn_1_6A6B14
};
void *lbl_1_data_1604B8[4] = { 0, 0, (void *)SeasonPracticeEntryList_Destroy, 0 };
void *lbl_1_data_1604C8[6] = {
    0, 0, (void *)SeasonPracticeEntryList_DestroyEnd, (void *)SeasonPracticeEntryList_GetPrevLink, (void *)SeasonPracticeEntryList_GetNextLink, (void *)SeasonPracticeEntryList_GetLinkEntry
};
#pragma explicit_zero_data on
s32 lbl_1_data_1604E0[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void * gSeasonAutoPractice[2];
