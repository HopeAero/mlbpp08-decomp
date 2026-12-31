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
extern "C" void Postseason_CheckDivisionSeries(Unk6A1C64 *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Postseason_CheckChampionships(Unk6A1C64 *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Postseason_CheckWorldSeries(Unk6A1C64 *);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SeasonTrophies_AddDivisionTitle(void);
extern "C" void SeasonTrophies_AddPennant(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonTrophies_AddDivisionSeries(void);

#pragma cplusplus reset




#pragma cplusplus on
extern "C" void SeasonTrophies_AddWorldSeries(void);
extern "C" void fn_1_697BF4(s32);
extern "C" void SeasonTrophies_AddPennant(void);
extern "C" s32 Team_IsLowPayroll(void);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void BonusMarkList_Create(void *);
extern "C" extern u8 lbl_1_data_1600F8[];
extern "C" O6A3144 *BonusMarkList_Destroy(O6A3144 *arg0, s32 arg1);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" O6A3144 *BonusMarkList_Destroy(O6A3144 *, s32);

#pragma cplusplus reset


extern f32 cStep6A2024[];
void BonusMarkEffect_UpdateBounce(void *, s32);
void BonusMarkEffect_UpdateAppear(void *, s32);
void Pane_SetScaleY(void *, f32);
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset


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



#pragma cplusplus reset

void* SeasonAutoPractice_Get(void);
extern void* gSeasonAutoPractice[];

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

void AbilityRank_Destroy(void *, s32);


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


void SeasonPracticeEntryList_InitPlace(int* arg0, int arg1);
#pragma dont_inline on

#pragma dont_inline reset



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



extern void *SeasonFriendshipFaceHolder_Destroy(void *, int);
extern void PaletteWindowHolder_Destroy(void *, s32);
extern void PlayerPlateHolder_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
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


extern s32 AllStarGroupMap_IsLess(void *, void *, void *);


extern u32 lbl_1_data_160914[3];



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



extern u32 lbl_1_data_160AB0;
extern void NumberTextHolder_Set(void *, void *);
extern void NumberText_SetSpacing(void *, s32);
void SeasonPracticeRoomPanel_SetFull(u8 *arg0, s32 arg1);
extern void WindowHolder_Set(void *, void *);
extern void *Window_SetImmediateDraw(void *, s32);


extern u32 lbl_1_data_160B30[];
extern void *SeasonPracticeGroupRow_Create(O3A *);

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


extern void *fn_1_63BAEC(void *);
extern s32 Growth_HasTrait(void *, s32);
extern u8 PackedPlayer_GetPitchLevel(void *, u32);
extern u32 PackedPlayer_GetPitchType(void *, u32);
extern void NumberText_SetSymbol(void *, s32);
extern u8 lbl_1_data_160BF0[64];
#pragma cplusplus on

/* Texts of the bank 0x13A for the two buttons and the place of each picture (first the normal one, then
   the one for a page with only one line). */

#pragma cplusplus reset
#pragma cplusplus on
struct S6AF6B4 { u8 pad[0xDC]; O6AF180 *mDC; O6AF180 *mE0; O6AF180 *mE4; O6AF180 *mE8; O6AF180 *mEC; O6AF180 *mF0; O6AF180 *mF4; };
extern "C" void *SeasonPracticeIcon_New(void *);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void Pane_SetY(void *, f32);
extern u32 firstButtonText[];

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonPracticeIcon_ShowPractice(u8 *arg0, int arg1);
struct V6AF9C8 { s32 a[4]; } __attribute__((aligned(16)));
class O6AF9C8 { public: virtual ~O6AF9C8(); virtual void v0C(); virtual void v10(int); u8 pad[0x20]; u8 b24; };
struct S6AF9C8 { u8 pad[0xDC]; O6AF9C8 *mDC; O6AF9C8 *mE0; O6AF9C8 *mE4; O6AF9C8 *mE8; O6AF9C8 *mEC; O6AF9C8 *mF0; O6AF9C8 *mF4; };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void Pane_SetPos(void *, void *);
extern u32 iconPlaces_160BC8[];
extern u32 firstButtonPlaces[];
#define SET6AF9C8(obj, v, id) { O6AF9C8 *o = self->obj; SeasonLayout_GetPicturePosition(&v, 0x13a, id); Pane_SetPos(o, &v); }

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

#pragma cplusplus reset





#pragma cplusplus on
struct Q6AFF34 { virtual void v08(); virtual void v0C(); virtual void v10(); };
#pragma cplusplus reset


extern s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern void Pane_SetY(void *, f32);
extern u8 titlePlaces[];
extern u32 firstButtonPlaces[];

extern u32 Finance_GetBalanceTier(void);
extern u8 TradeOffer_GetTradeCount(void *);

extern void fn_1_697C2C(void);

extern u32 SeasonMatch_GetRegularGameCount(void);
extern s32 Season_GetYearIndex(void);

extern u32 Contract_GetSalary(u32);

extern u8 lbl_1_data_160F18[64];
void *SeasonPracticeGearPanel_Create(void *arg0);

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


extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void *Window_SetImmediateDraw(void *, s32);
extern s32 SeasonPracticeGearPanel_AddGear(u8 *, s32, s32);
extern s32 lbl_1_data_160F04;
#pragma opt_common_subs off

#pragma cplusplus on
extern "C" u32 SeasonPracticeKind_GetFirstPractice(s32 arg0);
extern "C" u32 SeasonPracticeKind_GetLastPractice(s32 arg0);
extern "C" s32 SeasonPractice_GetGearKind(s32 arg0);

#pragma cplusplus reset

#pragma opt_common_subs reset
extern s32 SeasonPracticeGearPanel_AddGear(u8 *, s32, s32);
extern s32 lbl_1_data_160F00;
extern s32 lbl_1_data_160F04;
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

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

#pragma cplusplus reset
#pragma cplusplus reset
#pragma function_align reset


void* SeasonShopItem_GetInfo();
int SeasonShopItemInfo_GetKind(int* arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 SeasonShopItemInfo_GetBonus(void*);

extern s32 SeasonShopItemInfo_GetDays(void *);
extern s32 SeasonPractice_GetGear(s32);
extern void *SeasonShopItem_GetPicture(void);
extern void *SeasonShopItem_GetFile(void);
extern void *WindowHolder_Access(void *);
extern void Window_AddPicture(void *, void *, void *, s32, s32);
extern s32 lbl_1_data_160F00;
extern s32 lbl_1_data_160F08[4];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *Picture_AddEmpty(void);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Node_SetAlpha(void *, f32);
extern s32 lbl_1_data_160F58[2];


extern s32 gSeasonPracticePictures[12];


#pragma cplusplus on

extern "C" void *Picture_AddEmpty(void);
extern "C" void Picture_SetAutoPos(void *, s32);

extern "C" s32 SeasonPractice_CalcKindLevel(s32 arg0, s32 arg1);
extern "C" s32 lbl_1_data_161198[4];

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

int Math_GetSmallerInt_6B13C8(int a, int b);
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

extern void UpdateTask_Create(void *);
extern void SeasonPracticeCamera_Create(void *);
extern void *SeasonPracticeNodeHolder_Destroy(void *, s32);
extern void ModelSet_Create(void *);
extern void ModelSet_Destroy(void *, s32);
extern void SeasonPracticeCamera_Destroy(void *, s32);
extern void *SeasonPracticeModelHolder_Destroy(void *, int);
extern void Task_Start(void *, void *, s32);
extern u8 lbl_1_data_1611E8[48];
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

#pragma cplusplus reset

typedef struct Unk6B1468 {
    void *vt;
    u8 pad4[0x34];
    void *vt38;
} Unk6B1468;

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

#pragma use_lmw_stmw reset


extern void SeasonPracticeMen_SetView(void *);
extern void *Scene_GetCamera(void *, s32);
extern void *Stadium_Get(void);
extern void CameraDirector_UseCamera(void *, void *);

extern void *SeasonPracticeCamera_ShowPractice(void *, void *, void *);
extern void SeasonPracticeMen_SetPractice(void *, void *);

extern s32 PackedPlayer_GetBattingForm(void *);
extern s32 PackedPlayer_GetPitchingForm(void *);
extern void SeasonPracticeMen_SetBattingForm(void *, u8, u16);
extern void SeasonPracticeMen_SetPitchingForm(void *, u8, u16);
extern void SeasonPracticeMen_SetPlayer(void *, u8, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void SeasonPracticeModel_SetBallVisible(void *arg0, s32 arg1);

#pragma cplusplus reset





#pragma cplusplus on
struct Camera6B1D34;
struct Light6B1D34;
struct Pose6B1D34;
struct SeasonPracticeView {
    Camera6B1D34 *camera;
    Light6B1D34 *light;
    Pose6B1D34 *poses[3];   /* where its people stand */
    s32 id;
};
#pragma cplusplus reset
extern struct SeasonPracticeView gSeasonPracticeViews[];

u32 SeasonPracticeView_GetCamera(s32 arg0) {
    return (u32)gSeasonPracticeViews[arg0].camera;
}

u32 SeasonPracticeView_GetLight(s32 arg0) {
    return (u32)gSeasonPracticeViews[arg0].light;
}

u32 SeasonPracticeView_GetManPlace(s32 arg0, u32 arg1) {
    if (arg1 <= 2) {
        return (u32)gSeasonPracticeViews[arg0].poses[arg1];
    }
    return 0;
}

u32 *SeasonPracticeMotion_GetData(s32 arg0) {
    return (u32 *)gSeasonPracticeViews[arg0].id;
}

f32 SeasonPractice_GetMoundHeight(void) {
    extern f32 lbl_1_data_161218[];
    return lbl_1_data_161218[0];
}

void* SeasonPracticeView_GetFirstJogPlace(s32 arg0) {
    extern f32 lbl_1_data_161538[];
    return ((u8 *)lbl_1_data_161538) + arg0 * 24;
}

void* SeasonPracticeView_GetSecondJogPlace(s32 arg0) {
    extern f32 lbl_1_data_161568[];
    return ((u8 *)lbl_1_data_161568) + arg0 * 24;
}

#pragma dont_inline off
#pragma cplusplus on
extern "C" void Vec_NormalizeSelf(void *);
struct Vec6B1D34 {   /* a point or a colour; w is always 1 */
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    Vec6B1D34() {}
    Vec6B1D34(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; w = 1.0f; }
    Vec6B1D34 &operator=(const Vec6B1D34 &a) { x = a.x; y = a.y; z = a.z; w = a.w;  return *this; }
};
struct Light6B1D34 {
    Vec6B1D34 color, ambient, dir;
    Light6B1D34(f32 r, f32 g, f32 b, f32 ar, f32 ag, f32 ab, f32 x, f32 y, f32 z) : color(r, g, b), ambient(ar, ag, ab), dir(x, y, z) { Vec_NormalizeSelf(&dir); }
};
struct Camera6B1D34 {
    Vec6B1D34 pos, at;
    f32 fov;
    Camera6B1D34(Vec6B1D34 p, Vec6B1D34 a, f32 f) : pos(p) { at = a; fov = f; }
};
struct Pose6B1D34 { f32 x, y, z, pitch, yaw, roll; };
f32 lbl_1_data_161218[2] = { 2.5f };
/* one for each place of the scene: light, camera, and where its two people stand. The start-up code that the compiler writes (6B1D34) fills them */
Light6B1D34 lights_22BA0[11] = {
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, 0.606f, -0.531f, -0.592f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, 0.603f, -0.512f, -0.612f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, 0.603f, -0.512f, -0.612f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.638f, -0.504f, -0.582f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.849f, -0.426f, -0.312f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, 0.776f, -0.515f, 0.365f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.611f, -0.6f, 0.516f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.767f, -0.642f, -0.024f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.767f, -0.642f, -0.024f),
    Light6B1D34(0.86f, 0.86f, 0.86f, 0.41f, 0.41f, 0.41f, -0.732f, -0.66f, -0.166f),
    Light6B1D34(0.86f, 0.86f, 0.86f, 0.41f, 0.41f, 0.41f, -0.732f, -0.66f, -0.166f),
};
Camera6B1D34 cameras_22DB0[11] = {
    Camera6B1D34(Vec6B1D34(52.214344f, 9.146502f, -259.8852f), Vec6B1D34(86.91781f, 13.233496f, -340.7031f), 0.71251607f),
    Camera6B1D34(Vec6B1D34(236.45963f, 31.520939f, 55.793377f), Vec6B1D34(371.2624f, 8.558543f, 2.421183f), 0.33196712f),
    Camera6B1D34(Vec6B1D34(236.45963f, 31.520939f, 55.793377f), Vec6B1D34(371.2624f, 8.558543f, 2.421183f), 0.33196712f),
    Camera6B1D34(Vec6B1D34(27.18459f, 23.578747f, 138.44936f), Vec6B1D34(-88.49599f, 5.849576f, 85.05733f), 0.37753496f),
    Camera6B1D34(Vec6B1D34(-30.413872f, 17.542583f, -229.86174f), Vec6B1D34(-205.83533f, 9.9331f, -150.37523f), 0.29609334f),
    Camera6B1D34(Vec6B1D34(186.2333f, 40.53925f, -52.63381f), Vec6B1D34(387.72076f, 10.425192f, -6.543995f), 0.33197168f),
    Camera6B1D34(Vec6B1D34(-68.31201f, 18.123247f, -402.37103f), Vec6B1D34(-115.66114f, 9.838685f, -303.21683f), 0.71251607f),
    Camera6B1D34(Vec6B1D34(-34.008205f, 37.607403f, 598.27545f), Vec6B1D34(-161.80899f, 20.46387f, 523.29517f), 0.51832664f),
    Camera6B1D34(Vec6B1D34(-8.436537f, 36.979065f, 499.41183f), Vec6B1D34(-163.63974f, 19.706356f, 553.4593f), 0.51832664f),
    Camera6B1D34(Vec6B1D34(-129.8783f, 47.716816f, 883.0029f), Vec6B1D34(-235.12099f, 21.60642f, 840.5527f), 0.37753496f),
    Camera6B1D34(Vec6B1D34(-172.98f, 21.338f, -22.915f), Vec6B1D34(-220.53f, 11.041f, -5.782f), 0.71251607f),
};
Pose6B1D34 lbl_1_data_161220[11] = {
    { 95.0f, 0.0f, -309.0f, 0.0f, -1.57079637f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { -114.0f, lbl_1_data_161218[0], -350.0f, 0.0f, 1.57079637f, 0.0f },
    { -153.0f, 0.0f, 500.0f, 0.0f, 1.57079637f, 0.0f },
    { -153.0f, 0.0f, 525.0f, 0.0f, 1.57079637f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};
Pose6B1D34 poses2[11] = {
    { 95.0f, 0.0f, -349.0f, 0.0f, -1.57079637f, 0.0f },
    { 423.0f, 0.5f, 0.5f, 0.0f, -2.61799383f, 0.0f },
    { 423.0f, 0.5f, 0.5f, 0.0f, -2.61799383f, 0.0f },
    { -111.0f, 0.0f, 70.0f, 0.0f, -0.47123891f, 0.0f },
    { -297.0f, 0.0f, -108.0f, 0.0f, 0.27925268f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { -114.0f, lbl_1_data_161218[0], -309.5f, 0.0f, 1.57079637f, 0.0f },
    { -164.0f, 0.0f, 475.5f, 0.0f, 1.57079637f, 0.0f },
    { -164.0f, 0.0f, 558.0f, 0.0f, 1.57079637f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};
#pragma cplusplus reset

#pragma cplusplus on
Pose6B1D34 lbl_1_data_161430[11] = {
    { 117.0f, 0.0f, -322.0f, 0.0f, -3.1415927f, 0.0f },
    { 426.0f, 0.0f, -20.0f, 0.0f, -2.3911011f, 0.0f },
    { 426.0f, 0.0f, -20.0f, 0.0f, -2.3911011f, 0.0f },
    { -96.0f, 0.0f, 60.0f, 0.0f, -0.7853982f, 0.0f },
    { -291.0f, 0.0f, -122.0f, 0.0f, 0.12217305f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { -153.0f, 0.0f, -287.0f, 0.0f, 0.41887903f, 0.0f },
    { -235.0f, 0.0f, 455.0f, 0.0f, 1.134464f, 0.0f },
    { -235.0f, 0.0f, 554.0f, 0.0f, 1.7453293f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};
f32 lbl_1_data_161538[12] = {
    -285.0f, 0.0f, 120.0f, 0.0f, -3.1415927f, 0.0f, -273.0f, 0.0f, -60.0f, 0.0f, 0.0f, 0.0f
};
f32 lbl_1_data_161568[12] = {
    -273.0f, 0.0f, 120.0f, 0.0f, -3.1415927f, 0.0f, -285.0f, 0.0f, -60.0f, 0.0f, 0.0f, 0.0f
};
extern "C" void fn_1_6B1C4C(void);
SeasonPracticeView gSeasonPracticeViews[21] = {
    { &cameras_22DB0[0], &lights_22BA0[0], { &lbl_1_data_161220[0], &poses2[0], &lbl_1_data_161430[0] }, 0x40000F24 },
    { &cameras_22DB0[1], &lights_22BA0[1], { &lbl_1_data_161220[1], &poses2[1], &lbl_1_data_161430[1] }, 0x400023E4 },
    { &cameras_22DB0[2], &lights_22BA0[2], { &lbl_1_data_161220[2], &poses2[2], &lbl_1_data_161430[2] }, 0x40005244 },
    { &cameras_22DB0[3], &lights_22BA0[3], { &lbl_1_data_161220[3], &poses2[3], &lbl_1_data_161430[3] }, 0x40009F04 },
    { &cameras_22DB0[4], &lights_22BA0[4], { &lbl_1_data_161220[4], &poses2[4], &lbl_1_data_161430[4] }, 0x400165E4 },
    { &cameras_22DB0[5], &lights_22BA0[5], { &lbl_1_data_161220[5], &poses2[5], &lbl_1_data_161430[5] }, 0x4001B1A4 },
    { &cameras_22DB0[6], &lights_22BA0[6], { &lbl_1_data_161220[6], &poses2[6], &lbl_1_data_161430[6] }, 0x40018B04 },
    { &cameras_22DB0[7], &lights_22BA0[7], { &lbl_1_data_161220[7], &poses2[7], &lbl_1_data_161430[7] }, 0x40007DC4 },
    { &cameras_22DB0[8], &lights_22BA0[8], { &lbl_1_data_161220[8], &poses2[8], &lbl_1_data_161430[8] }, 0x40007DC4 },
    { &cameras_22DB0[9], &lights_22BA0[9], { &lbl_1_data_161220[9], &poses2[9], &lbl_1_data_161430[9] }, 0x40015624 },
    { 0, 0, { 0, 0, 0 }, 0x40015AC4 },
    { 0, 0, { 0, 0, 0 }, 0x40015EA4 },
    { 0, 0, { 0, 0, 0 }, 0x400161C4 },
    { 0, 0, { 0, 0, 0 }, 0x4001F924 },
    { 0, 0, { 0, 0, 0 }, 0x4001FB24 },
    { 0, 0, { 0, 0, 0 }, 0x40000324 },
    { 0, 0, { 0, 0, 0 }, 0x40000024 },
    { &cameras_22DB0[10], &lights_22BA0[10], { &lbl_1_data_161220[10], &poses2[10], &lbl_1_data_161430[10] }, 0x4001DF44 },
    { 0, 0, { 0, 0, 0 }, 0x4001EB84 },
    { 0, 0, { 0, 0, 0 }, 0x4000CEA4 },
    { 0, 0, { 0, 0, 0 }, 0x40011244 },
};
void *lbl_1_data_161790[4] = { 0, 0, (void *)fn_1_6B1C4C, 0 };
#pragma cplusplus reset
