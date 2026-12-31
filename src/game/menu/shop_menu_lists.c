/* Functions from 0x006D589C to 0x006E0FD0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
typedef struct { s32 w[5]; } Rod6DD320;
#pragma cplusplus on
struct D6A40_Del { virtual ~D6A40_Del(); };
#pragma cplusplus reset
extern u8 lbl_1_data_163870[];
extern void PlayerList_Create(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *NoticeQueue_CreateEntry();
extern void MenuScreen_Init(void *);
extern void fn_1_16070(void *, s32);
#pragma cplusplus on
struct Obj6DB3E0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset

extern void *IdList_Create(void *);
extern void *IdList_Destroy(void *, int);
extern void Slide_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void ShopMenu_RefreshHelpBar(void *);
extern s32 ShopRowList_GetCount(void *);
typedef struct { u8 pad0[8]; void (*f8)(void *, s32); u8 pad1[4]; void (*f10)(void *, s32); u8 pad2[0x28]; void (*f3C)(void *, void *); } VT_6D7;
extern u8 lbl_1_data_163810[4];
extern u8 lbl_1_data_163814[4];
extern void *ShopNotices_Create();
extern void ShopNotices_ClearQueue();
extern long long NoticeQueue_TakeFirst(void *);
extern long long *NoticeQueue_GetFirst(void *);
int NoticeQueue_GetCount(void *);
void ShopNotices_StartTalk(void *, void *);
extern void* lbl_1_bss_25510[];
void NoticeQueue_ClearEntries(void *);
extern u8 lbl_1_data_1640F4[];
extern void *ShopCardPool_Get(void);
void *ShopRowBase_Create(void *);
extern void *ShopCart_Get(void);
void ShopCardList_StartScroll(void *);
void ScrollBar_SetPosition(s32, s32, s32);
void NoticeMap_GetEndPlace();
void NoticeMap_Find(int *, void *, void *);
void NoticeMap_Insert(void *, void *, void *, void *);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
void fn_1_6E03EC(void);
void *ShopCardOffer_Create(void *);
void *ShopCardList_New(s32);
void ShopCardOffer_Build(void *);
extern void *Memory_NewArrayInHeap(s32, s32);
void fn_1_6E0D08(void *, s32);
void SaveJob_SetSection(void *, s32);
void SaveJob_SetBuffer(void *, void *, s32);
extern void SaveJob_Write(void *);
extern void SaveJob_Read(void *);
void ShopMenu_CreateModelMemory();
void ShopMenu_LoadModels();
void ShopMenu_StartModelLoad(u8 *);
void ShopMenu_WaitModelLoad(u8 *);
void ShopMenu_EndModelLoad(u8 *);
void ShopMenu_BuildModels(void);
void ShopMenu_WaitModels();
void ShopMenu_UpdatePreview(void);
extern void *lbl_1_data_1644F8[];
void *CardList_Init(void *);
void *CardList_DestroyBase(void *, int);
int CardList_FreeBlocks(void *);
void CardList_Clear(void *);
extern void* gExtrasSave[];
extern u8 gUnlockedExtras[];
extern f32 lbl_1_rodata_44D74;
void ScrollBar_Show(s32, s32);
void Pane_SetY(void *, f32);
void *ShopCart_GetEntry(void);
void ShopCardOffer_SayWelcome(void *);
void ShopCardOffer_ShowPoster(void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern void *SurfBuilder_Build(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *SurfBuilder_Build(void *, s32);
extern void SlideGroup_AddFullScreen(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void ShopCardOffer_SayOffer(void *);
void ShopCardOffer_SetStep(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Screen_AttachNode(void *, s32);
void ShopCardOffer_HidePoster(void *);
void *ShopTalk_Create(void *);
void SlideGroup_Create(void *);
void SlideGroup_Destroy(void *, s32);
void *ShopNewCards_Create(void *);
void ShopNewCards_Build(void *);
extern u8 lbl_1_data_1637C8[72];
void ShopCardOffer_UpdateInput(void *);
void ShopCardOffer_EndSlide(void *);
typedef struct { u8 pad[0x40]; s32 (*f40)(void *); } VT_6D5BE0;
void NoticeQueue_GetFirstPlace(void *, void *);
void *NoticeQueue_GetEntry(void *);
#pragma cplusplus on
class VObj_6D7A88 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void *vf14();
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj_6D5BE0 {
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
    virtual s32 vf40();
    virtual void vf44();
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj_6D9F8C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj_6D7BDC {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj_6D6414 {
public:
    virtual s32 *vf08();
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj_6DAA10 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *lbl_1_data_164528[];
void CardEntry_Init(void *);
#pragma cplusplus on
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
extern "C" void Memory_Delete(void *);
struct Del_6E0C6C {
    static void operator delete(void *p) { Memory_Delete(p); }
};
static inline void Free_6E0C6C(void *p) {
    if (p != 0) Memory_Delete(p);
}
#pragma cplusplus reset
#pragma cplusplus on
struct Obj_6D73C0 {
    virtual ~Obj_6D73C0();
};
struct VObj_6D75D0 {
    virtual void vf08();
    virtual int vf0C();
    virtual void *vf10(s32);
};
class VObj_6D76A8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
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
    virtual void vf3C(void *);
    virtual int vf40();
};
#pragma cplusplus reset
void ShopNotices_AddWindows();
void *ShopRowList_Init(void *);
void *ShopMenu_Create(void *);
void ShopSubitemRow_DrawMark(void *, s32, s32);
void ShopItemRow_DrawMark(void *, s32, s32);
extern void *Task_Start(void *, void *, s32);
extern u8 lbl_1_data_1644EC[12];
extern void NumberText_SetValue(void *, u32, u32, s32);
s32 ShopCardPlaceList_GetCount(void *arg0);
s32 SlideGroup_IsOver(void *);
void SlideGroup_Update(void *);
void SlideGroup_Reset(void *);
void Pane_Draw(void);
int ShopNewCards_HasEnoughDoubles(void *arg0);
void ShopNewCards_UpdateInput(void *arg0);
void ShopNewCards_ShowList(void *arg0);
void ShopNewCards_EndSlide(void *arg0);
#pragma cplusplus on
class D9134Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C();
};
class D9324Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32);
    virtual void vf14(); virtual void vf18(void *); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
};
extern "C" f32 Pane_GetY(void *);
extern f32 lbl_1_rodata_44CE0[];
extern f64 lbl_1_rodata_44CD8;
extern "C" void Pane_ShowIfOnScreen(void *, f32);
extern "C" s32 TeamPicker_GetTeam(s32);
extern "C" s32 TeamPicker_IsMoving(s32);
extern "C" void ShopCardList_ShowTeam(s32);
struct VObjC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset

typedef struct D8008_Node {
    u8 pad0[8];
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
void NoticeMap_SetPlace(int *arg0, int arg1);
void NoticeMap_FreeTree(void *);
D8008_Node *NoticeMap_FindNode(D8008_Tree *tree, void *key);
D8008_Node *NoticeMap_GetFirstNode(D8008_Tree *tree);
void NoticeMap_SplitNode(D8008_Tree *tree, D8008_Node *node);
void NoticeMap_BalanceNode(D8008_Tree *tree, D8008_Node *node);
D8008_Node *NoticeMap_CreateNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
int NoticeMap_IsLess(void *, void *, void *);
void *NoticeMap_SetEntry(void *, s32 *, s32 *);
void *ShopCardList_Create(void *);
void ShopCardList_Build(void *);
void *Memory_NewInHeap(s32, s32);
void Screen_AttachNode(void *, s32);


extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
void NoticeQueue_SetPlace(int *arg0, int arg1);
void NoticeQueue_Clear(void *arg0);
s32 NoticeQueue_DestroyEnd(s32 arg0, int arg1);
extern u8 lbl_1_data_163738[72];
extern u8 lbl_1_data_163780[72];
extern void Pane_Create(void *);
extern void Node_SetVisible(void *, s32);
extern void Picture_Create(void *);
extern void Math_ClearVec4(void *);
extern void *ShopNotices_Get(void);
extern void *TextWindow_New(s32, void *, s32, s32, s32);
extern void Layout_LoadPoint(void *, s32, s32);
extern void TextWindow_SetPosXY(void *, f32, f32);
extern void fn_1_2809D8(void *, s32);
extern void TextWindow_SetLetterSpacing(void *, s32);
extern void TextWindow_SetFastTextAllowed(void *, s32);
extern void TextWindow_SetSkipAllowed(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Picture_Destroy(void *, int);
#pragma cplusplus on

#pragma cplusplus reset

void ShopCardOffer_BuildPoster(void *);
void ShopTalk_BuildWindow(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

u8 Shop_WasVisited(void);
void ShopCardOffer_SetStep(void *, s32);

u8 UnlockedExtras_WasShopVisited(u8 *);

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
void ShopCardOffer_Cancel(void *);
void ShopCardOffer_Accept(void *);
s32 ShopTalk_IsTextOver(void *);
void ShopCardOffer_CloseTalk(void *);

extern s32 TextWindow_GetState(s32);
s32 ShopTalk_IsTextOver(void *arg0);
void ShopCardOffer_CloseTalk(void *);
s32 ShopTalk_GetWindow(void *arg0);
#pragma dont_inline reset
static inline s32 Get6D5E38(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Shop_GetText(s32);
extern void TextWindow_SetText(s32, s32, s32, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on
extern "C" void ShopCardList_Clear(s32);
extern "C" void ShopCardList_AddCard(s32, s32, s32);
extern "C" void ShopCardList_ShowTeam(s32);
extern "C" void ShopNewCards_SayTotals(void *);
extern "C" void CardList_ClearPlace(void *);
extern "C" void CardList_GetFirstPlace(void *, u32);
extern "C" void CardList_CopyPlace(void *, void *);
extern "C" s32 *CardList_GetEntry(void *);
extern "C" void CardList_GoNext(s32 *);
extern "C" void CardList_GetEndPlace(void *, void *);
extern "C" int CardList_HasMore(void *, void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

void CardList_SetPlace(void *arg0, s32 arg1, s32 arg2);
s32 *CardList_FindEntry(void *arg0, u32 arg1);
int CardList_CountEntries(int *arg0);
void ShopNewCards_SetStep(void *arg0, s32 arg1);
void ShopNewCards_HideList(void *arg0);

#pragma scheduling off

#pragma scheduling reset

int CardList_CountEntries(int *arg0);

void CardList_GetEndPlace(void *, void *);

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 Node_IsVisible(s32);
s32 ShopCardList_IsScrolling(void *arg0);
s32 ShopCardList_IsTeamMoving(void *arg0);
void ShopCardList_ScrollUp(void *arg0);
void ShopCardList_ScrollDown(void *arg0);
s32 ShopCardList_ShowNextTeam(void *arg0);
s32 ShopCardList_ShowPreviousTeam(void *arg0);
void ShopNewCards_SayFromDoubles(void *arg0);
void ShopNewCards_CloseList(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset

extern void *ShopWallet_Get(void *);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern u8 lbl_1_data_163818[12];
extern void *NoticeQueue_Create(void *);
extern void *NoticeMap_Create(void *);
extern s32 NoticeQueue_CopyTo(s32, void *);
extern void *NoticeQueue_Destroy(void *, int);

extern unsigned int lbl_1_data_163824[4];
void *NoticeQueue_Create(void *);
void *NoticeQueue_InitEnd(void *);

extern unsigned char lbl_1_data_163830[24];
void NoticeQueue_InitLink(void *);

extern unsigned char lbl_1_data_163848[];

extern void *NoticeQueue_DestroyLink(void *, int);
extern void NoticeQueue_FreeLink(void *);

#pragma dont_inline reset

#pragma dont_inline reset

void NoticeQueue_Clear(void *);
void NoticeQueue_RemoveLast(void *);
void NoticeQueue_GetEndPlace(void *, void *);
void NoticeQueue_GetFirstPlace(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

void *NoticeQueue_Destroy(void *, int);

void NoticeMap_GetFirstPlace(int *arg0, void *arg1);
void *NoticeMap_Destroy(void *arg0, int arg1);
int NoticeMap_HasMore(void);
int NoticeMap_GetNode(int *arg0);
int *NoticeMap_GoNext(int *arg0);
#pragma cplusplus on

#pragma cplusplus reset

int NoticeMap_GetNextNode(int);

#pragma cplusplus on

#pragma cplusplus reset
void* ShopNotices_Get(void);
extern void* lbl_1_bss_25510[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int NoticeQueue_GetCount(void *);
extern "C" void NoticeQueue_PushEntry(void *, void *);
extern "C" void ShopNotices_StartTalk(void *, void *);
extern "C" long long *NoticeQueue_GetFirst(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void *NoticeQueue_CreateCopy(void *, void *);
void *NoticeQueue_GetEntry(void *);
void NoticeQueue_AddEntry(void *, const D7CF0_Pair *);
void *NoticeQueue_GoNext(void *);

int NoticeQueue_CountEntries(void *);

extern u8 lbl_1_data_163860[16];
s64 *NoticeQueue_GetFirst(void *);
void NoticeQueue_RemoveFirst(void *);
void NoticeMap_ClearTree(void *arg0);
void NoticeMap_Clear(void *arg0);
s32 NoticeMap_DestroyTree(s32 arg0, int arg1);

extern void NoticeMap_Insert(void *, void *, void *, void *);
void *NoticeMap_InsertNode(D8008_Tree *, s32 *, s32 *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class Obj6D7D08 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

extern void NoticeMap_FreeTree(void *);
s32 NoticeMap_DestroyTree(s32 arg0, int arg1);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void NoticeMap_FreeNodes(D8008_Tree *tree, D8008_Node *node);

int NoticeMap_IsLess(void *, void *, void *);

D8008_Node *NoticeMap_GetFirstNode(D8008_Tree *);

#pragma use_lmw_stmw on

extern void Slide_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void PlayerList_Destroy(void *, int);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
typedef struct {
    s32 key;
    s32 value;
} D9424_Pair;

extern D9424_Pair gPitchingFormPrizes[119];
extern D9424_Pair gBattingFormPrizes[116];
s32 TeamPicker_StartForward(s32);
void ScrollBar_SetPosition(s32, s32, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void ShopCardList_StartScroll(void *);

s32 TeamPicker_StartBack(s32);

s32 TeamPicker_IsMoving(s32);

#pragma function_align 4
#pragma push
#pragma scheduling 7400
#pragma scheduling once

#pragma scheduling reset
#pragma pop

void *Memory_NewInHeap(s32, s32);
void *ShopItemRow_Create(void *);
void Screen_AttachNode(void *, s32);
void ScrollBar_SetPosition(s32, s32, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void ShopCardList_StartScroll(void *);

#pragma function_align reset
#pragma cplusplus on
class D954CObj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32 index); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};

#pragma cplusplus reset

extern void Pane_Create(void*);
extern u8 lbl_1_data_164140[72];

#pragma cplusplus on

#pragma cplusplus reset

void* ShopCart_FindEntry(void);
extern void ShopCartEntry_IsOwned(void*);

extern int ShopCartEntry_HasFlag(u8 *, u32);

extern void ShopCartEntry_IsUnavailable(void*);

extern u8 ShopCartEntry_GetAmount(u8 *);

#pragma cplusplus on

#pragma cplusplus reset

extern void ShopItemRow_SetAmount(u8 *, u32);

#pragma cplusplus on

#pragma cplusplus on

extern "C" void Picture_Create(void *);
extern "C" u8 lbl_1_data_1640A8[76];
extern "C" void *ShopSubitemRow_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *ShopItem_Get(void *);
extern s32 ShopItem_GetKind(void *);
extern s32 ShopWallet_CanAfford(void *, s32);
extern void NumberText_SetColor(void *, s32);
void ShopSubitemRow_ShowSoldMark(void *);
void ShopSubitemRow_ShowUnavailableMark(void *);
void ShopSubitemRow_HideMark(void *);
s32 ShopItem_GetPrice(void *);

extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern s16 *Layout_GetPlace(s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6DAA8C;
typedef struct {
    void *vtable;
    u8 pad4[0x2938 - 4];
    u8 closed;
    u8 lit;
    u8 waiting;
    u8 done;
    s32 kind;
    u8 pad2940[4];
    s32 phase;
    s32 list;
    s32 step;
    s32 group;
    s32 lastStep;
    u8 pad2958[4];
    u8 scrolling;
    u8 opening;
    s16 cursor[3];
    s32 word2964;
    s16 half2968;
    u8 pad296A[0x297C - 0x296A];
    s32 firstTop;
    u8 pad2980[8];
    s32 secondTop;
    u8 pad298C[4];
    u8 scroll[0x80];
    u8 pages[0x240 - 0x10];
    void *voice;
    u8 pad2C44[0x2C50 - 0x2C44];
    u8 part2C50[0x2D50 - 0x2C50];
    void *window;
    u8 shown[0x1B0];
    u8 pad2F04[8];
    u8 greeted;
    u8 pad2F0D[3];
    u8 part2F10[0xE0];
    u8 part2FF0[0xE0];
    u8 part30D0[0xE0];
    u8 part31B0[0x100];
    u8 part32B0[0x100];
    void *part33B0[3];
    void *arrowBack[3];
    void *arrow[2];
    void *hand;
    void *hand2;
    u8 pad33D8[8];
    u8 part33E0[0xE0];
    u8 part34C0[0xE0];
    u8 part35A0[0xE0];
    void *part3680[3];
    u8 pad368C[4];
    u8 part3690[0x100];
    u8 part3790[0x100];
    void *part3890[4];
    void *mark[3];
    u8 rows[2][0x120];
    void *part3AEC;
    void *part3AF0;
    u8 pad3AF4[0x3B00 - 0x3AF4];
    s32 word3B00;
    s32 word3B04;
    u8 pad3B08[8];
    u8 part3B10[0x100];
    u8 camera[0x2C0];
    u8 light[0x40];
    u8 lights[2][0x60];
    u8 part3FD0[0x40];
    u8 part4010[0x1990];
    u8 thrower[0x2290];
    u8 batter[0x2290];
    u8 throwing[0x68];
    u8 batting[0x6C];
    s32 leftHanded;
    s32 throwNow;
    s32 batNow;
    s32 throwLast;
    s32 batLast;
    f32 height;
    f32 blend;
    f32 turn;
    u8 pad9FB4[0x9FC0 - 0x9FB4];
    Vec6DAA8C place;
} Menu6DAA8C;
/* builds the parts of the menu and sets every pointer and counter to its first value */

void ShopCardDraw_Clear(void *arg0);
void *CardList_Create(void *arg0);

void *CardList_Destroy(void *, int);

void *ShopRowList_DestroyBase(void *, int);

#pragma cplusplus on
extern "C" void GlyphText_Destroy(void *, s32);
extern "C" void ShopMenu_ClearSubitems(u8 *arg0);
extern "C" void ShopMenu_ClearItems(u8 *arg0);
#pragma opt_common_subs off
#pragma opt_strength_reduction off
struct Part6DAEEC { virtual ~Part6DAEEC(); };
/* the menu seen from entry i of its pointer lists */
struct Slot6DAEEC {
    u8 pad0[0x33BC];
    Part6DAEEC *arrowBack;
    u8 pad33C0[8];
    Part6DAEEC *arrow;
    u8 pad33CC[0x38A0 - 0x33CC];
    Part6DAEEC *mark;
};
struct Menu6DAEEC {
    void *vtable;
    u8 pad4[0x2990 - 4];
    u8 scroll[0x80];
    u8 pages[0x230];
    Part6DAEEC *voice;
    u8 pad2C44[0x2C50 - 0x2C44];
    u8 part2C50[0x2D54 - 0x2C50];
    u8 shown[0x1BC];
    u8 part2F10[0xE0];
    u8 part2FF0[0xE0];
    u8 part30D0[0xE0];
    u8 part31B0[0x100];
    u8 part32B0[0x100];
    Part6DAEEC *part33B0[3];
    Part6DAEEC *arrowBack[3];
    Part6DAEEC *arrow[2];
    Part6DAEEC *hand;
    Part6DAEEC *hand2;
    u8 pad33D8[8];
    u8 part33E0[0xE0];
    u8 part34C0[0xE0];
    u8 part35A0[0xE0];
    Part6DAEEC *part3680[3];
    u8 pad368C[4];
    u8 part3690[0x100];
    u8 part3790[0x100];
    Part6DAEEC *part3890[4];
    Part6DAEEC *mark[3];
    u8 rows[2][0x120];
    Part6DAEEC *part3AEC;
    Part6DAEEC *part3AF0;
    u8 pad3AF4[0x3B10 - 0x3AF4];
    u8 part3B10[0x100];
    u8 camera[0x2C0];
    u8 light[0x40];
    u8 lights[2][0x60];
    u8 part3FD0[0x40];
    u8 part4010[0x1990];
    u8 thrower[0x2290];
    u8 batter[0x2290];
    u8 throwing[0x68];
    u8 batting[0x6C];
};
extern "C" {
extern u8 lbl_1_data_164410[];
void ShopCart_Close(void);
void ShopWallet_Free(void);
void Shop_FreeCardPool(void);
void *MenuPitcherAnim_Destroy(void *, s32);
void *MenuBatterAnim_Destroy(void *, s32);
void *MenuBatterModel_Destroy(void *, s32);
void *ModelSet_Destroy(void *, s32);
void *Node_Destroy(void *, s32);
void DirectionalLight_Destroy(void);
void *AmbientLight_Destroy(void *, s32);
void *Camera_Destroy(void *, s32);
void *Scene_Destroy(void *, s32);
void *MenuScreen_Destroy(void *, s32);
}
/* deletes the parts made by the menu, then takes down its own members; frees the menu when mode is above 0 */

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

struct T6DB4D0 { u32 w[13]; };
extern struct T6DB4D0 lbl_1_rodata_44D7C;

void *FileData_GetAddress(s32, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

s32 Shop_SetVisited(s32 arg0);

extern u8 lbl_1_bss_232A0[8];
int Save_AreUnlocksChanged(void);

extern void ShopNoticeValueBase_Create(void*);
extern u8 lbl_1_data_1643E8[20];

extern unsigned char lbl_1_data_1643FC[];

extern Rod6DD320 lbl_1_rodata_44E40;
extern u32 lbl_1_data_164188[2] ;
extern s32 lbl_1_data_164190[5] ;
extern s32 lbl_1_data_1641A8[2] ;
extern s32 lbl_1_data_1641B0[2] ;
extern s32 lbl_1_data_1641B8[30] ;
extern void Picture_Load(void *, s32, s32);
extern void Panel_SetPalette(void *, s32);
extern void ShopMenu_FillItems(u8 *, s32);
extern s32 ScrollBar_SetCount(void *, s32);

int ShopRowList_ReadCount(int *);

#pragma cplusplus on
extern "C" void ShopMenu_FillSubitems(u8 *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ShopMenu_ClearItems(u8 *);
extern "C" void ShopGroup_GetItemRange(s32 *, s32 *, s32);
extern "C" void *ShopItemRow_New(s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s32 ShopRowList_GetCount(void *);
extern "C" void ShopRowList_Add(void *, void *);
extern "C" void ShopMenu_RefreshRows(void *);

#pragma cplusplus reset
extern int ShopRowList_Append();
typedef struct { int unk0; int unk4; int unk8; int items[1]; } Obj6E0528Buf;
typedef struct { int unk0; int count; int unk8; int idx; int unk10; int unk14; Obj6E0528Buf *buf; } Obj6E0528;

#pragma cplusplus on
extern "C" void ShopRowIter_Clear(void *);
extern "C" void ShopRowList_GetBegin(void *, s32);
extern "C" void ShopRowIter_Copy(void *, void *);
extern "C" void *ShopRowIter_Get(void *);
extern "C" void ShopRowIter_GoNext(void *, void *, s32);
extern "C" void ShopRowList_GetEnd(void *, void *);
extern "C" void ShopRowList_Clear(void *);
extern "C" int ShopRowIter_NotEqual(void *, void *);

#pragma cplusplus reset

int ShopRowIter_IsEqual(void *arg0, void *arg1);

void ShopRowIter_Set(void *arg0, s32 arg1, s32 arg2);
s32 *ShopRowList_FindEntry(void *, u32);
s32 ShopRowList_GetCount(void *);
int ShopRowList_FreeBlocks(void *);

#pragma scheduling off

#pragma scheduling reset

void ShopRowIter_KeepPlace(void *arg0, void *arg1);

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_bss_232A2[8];
int fn_1_6DD9E0(void);
extern s32 fn_1_6D585C(s32);
#pragma cplusplus on
extern "C" void ShopMenu_ClearSubitems(u8 *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off
struct Mark6DDAC4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Menu6DDAC4 {
    u8 pad0[0x2939];
    u8 lit;
    u8 pad293A[0x2948 - 0x293A];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
    u8 pad2964[0x296A - 0x2964];
    s16 mainX;
    s16 mainY;
    f32 mainStep;
    s16 firstX;
    s16 firstY;
    f32 firstStep;
    s32 firstTop;
    s16 secondX;
    s16 secondY;
    f32 secondStep;
    s32 secondTop;
    u8 pad298C[0x38A0 - 0x298C];
    Mark6DDAC4 *mark[3];
};
extern "C" void CursorFrame_SetStill(void *, u8);
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* puts the cursor mark of the list in use on its row and hides the others */

#pragma fp_contract reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

s32 *ShopRowList_GetAt(void *arg0, u32 arg1);
#pragma cplusplus on

#pragma cplusplus reset

void ScrollBar_Show(s32, s32);
void Pane_SetY(void *, f32);
extern f32 lbl_1_rodata_44D74;
void ShopCart_SetUnavailable(void);
void ShopCart_ClearUnavailable(void);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma fp_contract off
#pragma cplusplus on
struct Part6DE180 {
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Menu6DE180 {
    u8 pad0[0x2939];
    u8 lit;
    u8 pad293A[0x2948 - 0x293A];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
    u8 pad2964[0x2970 - 0x2964];
    f32 mainStep;
    s16 firstX;
    s16 firstY;
    f32 firstStep;
    s32 firstTop;
    u8 pad2980[0x33BC - 0x2980];
    Part6DE180 *arrowBack[3];
    Part6DE180 *arrow[2];
    Part6DE180 *hand;
    Part6DE180 *hand2;
    u8 pad33D8[0x38A0 - 0x33D8];
    Part6DE180 *mark[3];
};
extern "C" void CursorFrame_SetStill(void *, u8);
extern "C" void ButtonIcon_SetPressed(void *, s32);
extern "C" void ButtonIcon_SetKind(void *, s32);
/* shows the hand, the arrows and the marks that go with the list in use */

#pragma cplusplus reset
#pragma fp_contract reset

extern void ShopWallet_AddCost(void *, s32);
void ShopCart_AddItem(void);

void* ShopCart_GetEntry(void);
extern void ShopCartEntry_AddOne(void*);

#pragma cplusplus on
extern "C" void CardAlbum_SetState(void *arg0, void *arg1, u8 arg2);
extern "C" s32 ShopCardPool_GetPitcherCards(u8 *arg0);
extern "C" s32 ShopCardPool_GetFielderCards(u8 *arg0);
extern "C" s32 ShopCardPool_GetMixedCards(u8 *arg0);
#pragma dont_inline off
#pragma use_lmw_stmw on
struct Shown6DE7F4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void show(s16 count, bool any);
};
extern "C" void ShopCardPool_DrawCards(void *, void *, s32, s32, s32, s32, s32);
extern "C" void ShopCart_Buy(void *);
extern "C" void ShopWallet_Pay(void *);
static inline s32 more6DE7F4(void *it, void *list) {
    s32 end[2];
    CardList_GetEndPlace(end, list);
    return CardList_HasMore(it, end);
}
static inline void first6DE7F4(void *it, void *list) {
    s32 begin[2];
    CardList_ClearPlace(it);
    CardList_GetFirstPlace(begin, (u32)list);
    CardList_CopyPlace(it, begin);
}

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


extern u8 *CardCollection_FindState(void);
extern void *ShopCart_Get(void);
extern void ShopMenu_RefreshRows(void *);
extern void *ShopCart_ClearItem();
extern void ShopWallet_ClearCost(void *);

void* ShopCart_GetEntry(void);
extern void ShopCartEntry_ClearAmount(void*);
extern s32 ShopWallet_GetCost(void *);
extern int ShopWallet_GetPoints(int *);
extern s32 ShopMenu_HasPurchases(void *);
extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddFromFile(void *, s32, u32);

void ShopWallet_ClearCost(void*);

extern void Screen_ClearHelpBar(void *);
extern void Screen_FinishHelpBar(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpLabel(void *, s32, s32, s32);

#pragma cplusplus on
extern "C" int Text_Compare(u16 *a, u16 *b);
extern "C" s32 ShopItem_GetTalkLine(void *arg0);
extern "C" s32 fn_1_6DF114(s32 arg0);
/* 16-bit text of 0x1B0 bytes, made with GlyphText_CreateFromNumber and ended with GlyphText_Destroy */
typedef struct { u16 code[0xD8]; } Text6DED84;
struct Window6DED84 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void clear();
};
struct Row6DED84 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void *item();
};
struct Menu6DED84 {
    u8 pad0[0x2938];
    u8 closed;
    u8 lit;
    u8 waiting;
    u8 done;
    s32 kind;
    u8 pad2940[8];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
    u8 pad2964[0x2C40 - 0x2964];
    void *voice;
    u8 pad2C44[0x2D50 - 0x2C44];
    Window6DED84 *window;
    Text6DED84 shown;
    u8 pad2F04[8];
    u8 greeted;
};
extern "C" void GlyphText_CreateFromNumber(void *, s32);
extern "C" void GlyphText_Destroy(void *, s32);
extern "C" void GlyphText_SetString(void *, s32);
extern "C" u16 *GlyphText_GetString(void *);
extern "C" void SeasonCharacter_SetFace(void *, s32);
/* picks the help text for what is on screen and shows it when it changes */

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

/* two lists of five rows; the cursor of each one is in cursor[1] and cursor[2] */
typedef struct {
    u8 pad0[0x2948];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
} Lists6DF2CC;
/* moves the cursor of the list in use down one row, or five */

typedef struct {
    u8 pad0[0x2948];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
} Lists6DF418;
/* moves the cursor of the list in use up one row, or five */

extern void YesNoWindow_SetText(void *, s32, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);

void *ShopNoticeValue_Copy(void *, void *);

extern void *lbl_1_data_164504[];
void *ShopRowList_Init(void *);
void *ShopRowList_InitBlock(void *);

void *ShopRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_164504);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ShopRowList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int ShopRowList_FreeBlocks(void *);
void *ShopRowList_DestroyBlock(void *, s32);
void *ShopRowList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_164504);
        ShopRowList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ShopRowList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int ShopRowList_AddBlock(void *);
int ShopRowList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ShopRowList_AddBlock(arg0);
    }
    return 1;
}

s32 *ShopRowList_FindEntry(void *, u32);
s32 *ShopRowList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int ShopRowList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ShopRowList_FreeBlocks(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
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

int ShopRowList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ShopRowList_InitBlock(node);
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

extern void *lbl_1_data_16451C[];
void *CardList_Init(void *);
void *CardList_InitBlock(void *);
void *CardList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_16451C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    CardList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

void *CardList_DestroyBase(void *, int);
int CardList_FreeBlocks(void *);
void *CardList_DestroyBlock(void *, s32);
void *CardList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_16451C);
        CardList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        CardList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int CardList_FreeBlocks(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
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

void *CardList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + 0x20c;
    char *p = (char *)arg0 + 0xc;
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_164528);
    do {
        CardEntry_Init(p);
        p += 8;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

void CardEntry_Init(void *arg0) {
    *(s32 *)((char *)arg0 + 0) = 0x92;
    *(s32 *)((char *)arg0 + 4) = -1;
}

#pragma cplusplus on
extern "C" void *CardList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_164528);
        p = *(fn_1_4072EC_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_164510[];
extern u8 lbl_1_data_164588[120];
extern void *SaveJob_Create(void *);
extern void fn_1_6E0A60(void *, void *);
#pragma cplusplus on
class VObj_6E0990 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
void *ShopRowList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_164510);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ShopRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj_6E0990 *obj = *(VObj_6E0990 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_164510);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj_6E0990 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *ShopNoticeValue_Copy(void *arg0, void *arg1) {
    fn_1_6E0A60(arg0, arg1);
    *(u32 *)((char *)arg0 + 4) = *(u32 *)((char *)arg1 + 4);
    return arg0;
}

void fn_1_6E0A60(void *arg0, void *arg1) {
}

void *ExtrasSave_Create(void *arg0) {
    SaveJob_Create(arg0);
    *(void **)arg0 = lbl_1_data_164588;
    *(s32 *)((char *)arg0 + 0x68) = -1;
    *(s32 *)((char *)arg0 + 0xA0) = 0;
    *(u8 *)((char *)arg0 + 0xA4) = 0;
    return arg0;
}

extern void SaveJob_Destroy(void *, int);
extern void *ExtrasSave_Create(void *);
extern void *Task_Start(void *, void *, s32);
s32 ExtrasSave_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveJob_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *ExtrasSave_Start(void *arg0) {
    void *p;
    if (gExtrasSave[0] != 0) {
        return gExtrasSave[0];
    }
    p = Memory_NewInHeap(0xA8, 1);
    if (p != 0) {
        p = ExtrasSave_Create(p);
    }
    Task_Start(p, arg0, -1);
    gExtrasSave[0] = p;
    return p;
}

void *ExtrasSave_Get(void);
extern void fn_800224D4(void *, s32);
extern void SaveJob_Release(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *ExtrasSave_Create(void *);
extern void *Task_Start(void *, void *, s32);
extern void Save_UnpackUnlockedExtras(void *);
void *ExtrasSave_Start(void *);
extern void *memset(void *, int, unsigned long);
extern void *memcpy(void *, const void *, unsigned long);
void ExtrasSave_Stop(void) {
    if (ExtrasSave_Get() != 0) {
        fn_800224D4(ExtrasSave_Get(), 1);
    }
}

void* ExtrasSave_Get(void);
extern void* gExtrasSave[];
void* ExtrasSave_Get(void) { return gExtrasSave[0]; }

void ExtrasSave_Release(void *arg0) {
    SaveJob_Release(arg0);
    if (M2C_FIELD(arg0, void **, 0xA0) != 0) {
        Memory_Delete(M2C_FIELD(arg0, void **, 0xA0));
        M2C_FIELD(arg0, void **, 0xA0) = 0;
    }
    gExtrasSave[0] = 0;
}

void SaveScreen_UnpackExtras(void *arg0) {
    u8 buf[0x34];
    memset(buf, 0, 0x34);
    memcpy(buf, arg0, 0x34);
    Save_UnpackUnlockedExtras(buf);
}

#pragma cplusplus on
extern "C" void ExtrasSave_StartSave(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0xA0);
    if (p != 0) {
        if (p != 0) {
            Memory_Delete(p);
            *(void **)((u8 *)arg0 + 0xA0) = 0;
        }
    }
    *(void **)((u8 *)arg0 + 0xA0) = Memory_NewArrayInHeap(0x16A, 1);
    fn_1_6E0D08(arg0, 0);
    SaveJob_SetSection(arg0, 1);
    *(u8 *)((u8 *)arg0 + 0xA4) = 0;
    SaveJob_SetBuffer(arg0, *(void **)((u8 *)arg0 + 0xA0), 0x16A);
    ((VObj_6D5BE0 *)arg0)->vf1C();
}
#pragma cplusplus reset

void fn_1_6E0D08(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
}

extern void SaveJob_Write(void *);
extern void SaveJob_Read(void *);
extern void *Memory_NewArrayInHeap(s32, s32);
void fn_1_6E0D08(void *, s32);
void SaveJob_SetSection(void *, s32);
void SaveJob_SetBuffer(void *, void *, s32);
void ExtrasSave_Write(void *arg0) {
    SaveJob_Write(arg0);
}

#pragma cplusplus on
extern "C" void fn_1_6E0D14(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0xA0);
    if (p != 0) {
        if (p != 0) {
            Memory_Delete(p);
            *(void **)((u8 *)arg0 + 0xA0) = 0;
        }
    }
    *(void **)((u8 *)arg0 + 0xA0) = Memory_NewArrayInHeap(0x16A, 1);
    fn_1_6E0D08(arg0, 0);
    SaveJob_SetSection(arg0, 1);
    *(u8 *)((u8 *)arg0 + 0xA4) = 1;
    SaveJob_SetBuffer(arg0, *(void **)((u8 *)arg0 + 0xA0), 0x16A);
    ((VObj_6D5BE0 *)arg0)->vf1C();
}
#pragma cplusplus reset
extern void SaveJob_Close(void *);
extern void Save_PackUnlockedExtras(void *);
extern void Save_ClearUnlocksChanged(void *);
extern void *CardCollection_Pack(void);
extern void *SaveScreen_GetSystemBuffer(void);
s32 fn_1_6E0E80(void *);
void fn_1_6E0E00(void *);
void fn_1_6E0EC8(void);
void ExtrasSave_Read(void *arg0) {
    SaveJob_Read(arg0);
}

void ExtrasSave_Close(void *arg0) {
    SaveJob_Close(arg0);
    if (M2C_FIELD(arg0, void **, 0xA0) != 0) {
        Memory_Delete(M2C_FIELD(arg0, void **, 0xA0));
        M2C_FIELD(arg0, void **, 0xA0) = 0;
    }
    fn_1_6E0E00(arg0);
}

void fn_1_6E0E00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
}

void ExtrasSave_PackBuffer(u8 *arg0) {
    u8 *p;
    Save_PackUnlockedExtras(arg0 + 0x6C);
    if (fn_1_6E0E80(arg0) == 0) {
        p = *(u8 **)(arg0 + 0xA0);
        memcpy(p, arg0 + 0x6C, 0x34);
        CardCollection_Pack();
        memcpy(p + 0x34, SaveScreen_GetSystemBuffer(), 0x136);
    }
}

s32 fn_1_6E0E80(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x68);
}

void ExtrasSave_OnWriteDone(void *arg0) {
    Save_ClearUnlocksChanged(arg0);
    if (fn_1_6E0E80(arg0) == 0) {
        fn_1_6E0EC8();
    }
}

extern u8 lbl_1_bss_232A1[8];
void fn_1_6E0EC8(void);
void fn_1_6E0EC8(void) {
    lbl_1_bss_232A1[0] = 0;
}

void ExtrasSave_ClearBuffer(u8 *arg0) {
    memset(arg0 + 0x6C, 0, 0x34);
}

void ExtrasSave_UnpackBuffer(u8 *arg0) {
    u8 *p;
    if (fn_1_6E0E80(arg0) == 0) {
        p = *(u8 **)(arg0 + 0xA0);
        memcpy(arg0 + 0x6C, p, 0x34);
        memcpy(SaveScreen_GetSystemBuffer(), p + 0x34, 0x136);
        CardCollection_Unpack();
    }
    Save_UnpackUnlockedExtras(arg0 + 0x6C);
}

void ExtrasSave_QueueWrite(void *arg0) {
    extern void MainSavePort_StartDirectWrite(s32, s32, s32, s32);
    s32 b;
    s32 c;
    if (((u8 *)arg0)[0xA4] != 0) {
        c = SaveJob_GetBufferSize(arg0);
        b = SaveJob_GetBuffer(arg0);
        MainSavePort_StartDirectWrite(*(s32 *)((u8 *)arg0 + 0x38), SaveJob_GetSection(arg0), b, c);
    } else {
        fn_1_2E978(arg0);
    }
}


void *lbl_1_data_1644F8[3] = { 0, 0, (void *)CardList_Destroy };
void *lbl_1_data_164504[3] = { 0, 0, (void *)ShopRowList_DestroyBase };
void *lbl_1_data_164510[3] = { 0, 0, (void *)ShopRowList_DestroyBlock };
void *lbl_1_data_16451C[3] = { 0, 0, (void *)CardList_DestroyBase };
void *lbl_1_data_164528[4] = { 0, 0, (void *)CardList_DestroyBlock, 0 };
void * gExtrasSave[2];
