/* Functions from 0x006D8484 to 0x006D95C8 of ovl_main. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
typedef struct { s32 w[5]; } Rod6DD320;
#pragma cplusplus on
struct D6A40_Del { virtual ~D6A40_Del(); };
#pragma cplusplus reset
extern void *lbl_1_data_163870[];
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
extern void *lbl_1_data_1640F4[];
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
extern u8 lbl_1_data_1644F8[12];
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
extern u8 lbl_1_data_164528[12];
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
extern const f32 lbl_1_rodata_44CE0[];
extern const f64 lbl_1_rodata_44CD8;
extern "C" void Pane_ShowIfOnScreen(void *, f32);
extern "C" s32 TeamPicker_GetTeam(s32);
extern "C" s32 TeamPicker_IsMoving(s32);
extern "C" void ShopCardList_ShowTeam(struct S6D8E18 *);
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
extern "C" void ShopCardList_ShowTeam(struct S6D8E18 *);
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
#pragma opt_lifetimes off
extern s32 Shop_GetText(s32);
extern void *GlyphText_Create(void *);
extern void *ShopWallet_Get(void *);
extern u16 *GlyphText_GetString(void *);
extern void TextWindow_SetText(s32, s32, s32, s32, s32);
extern s32 ShopTalk_GetWindow(void *);
extern void ShopNewCards_SetStep(void *, s32);
extern void GlyphText_Destroy(void *, s32);
extern int ShopNewCards_HasEnoughDoubles(void *);
extern void GlyphText_AddString(void *, void *);
extern s32 Text_FormatNumber(s32);
extern void Text_Copy(void *, s32);
extern void Text_SetColor(void *, s32);
extern void ShopWallet_AddDoubles(void *, s32);
typedef struct { u16 a; u16 b; } Str6D684C;
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma cplusplus on
class O6D684C { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
extern s32 Shop_GetText(s32);
extern void *GlyphText_Create(void *);
extern s32 Shop_GetDoubles(void *);
extern void *ShopWallet_Get(void *);
extern s32 ShopCardPool_CountFielders(void *);
extern void *ShopCardPool_Get(void);
extern u16 *GlyphText_GetString(void *);
extern void TextWindow_SetText(s32, s32, s32, s32, s32);
extern s32 ShopTalk_GetWindow(void *);
extern void ShopNewCards_SetStep(void *, s32);
extern void GlyphText_Destroy(void *, s32);
extern void GlyphText_AddString(void *, void *);
extern s32 Text_FormatNumber(s32);
extern void Text_Copy(void *, s32);
extern void Text_SetColor(void *, s32);
extern void ShopWallet_SetDoubles(void *, s32);
typedef struct { u32 w[8]; } S6D6A28a;
#pragma cplusplus on
class O6D6A28 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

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

void *ShopCardList_Create(void *arg0) {
    u8 *p = arg0;
    s32 i;
    s32 k;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_163870);
    PlayerList_Create(p + 0xE0);
    __construct_array(p + 0x3A00, IdList_Create, IdList_Destroy, 0xA0, 0x1E);
    Pane_Create(p + 0x4CD0);
    Pane_Create(p + 0x4DB0);
    Slide_Create(p + 0x4FF0);
    *(s32 *)(p + 0x4CC4) = 0;
    *(s32 *)(p + 0x4CC8) = 0;
    *(s32 *)(p + 0x4E90) = 0;
    *(s32 *)(p + 0x4E94) = 0;
    for (i = 0; i < 5; i++) {
        for (k = 0; k < 8; k++) {
            *(s32 *)(p + i * 0x20 + 0x4EA0 + k * 4) = 0;
            *(s32 *)(p + i * 0x20 + 0x4F40 + k * 4) = 0;
        }
    }
    *(s32 *)(p + 0x4CC0) = 0;
    *(u16 *)(p + 0x4E98) = 0;
    *(u16 *)(p + 0x4E9A) = 0;
    *(u16 *)(p + 0x4E9C) = 0;
    *(u8 *)(p + 0xDC) = 0;
    return p;
}

extern void Slide_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void PlayerList_Destroy(void *, int);
#pragma cplusplus on
extern "C" void *ShopCardList_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        fn_1_4071D8_cls *obj;
        *(void **)self = ((u8 *)lbl_1_data_163870);
        ShopCardList_Clear((s32)self);
        obj = *(fn_1_4071D8_cls **)(self + 0x4CC4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x4CC4) = 0;
        }
        obj = *(fn_1_4071D8_cls **)(self + 0x4CC8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x4CC8) = 0;
        }
        for (i = 0, off = 0; i < 40; i++, off += 4) {
            u8 *p = self + off;
            fn_1_4071D8_cls *a = *(fn_1_4071D8_cls **)(p + 0x4EA0);
            if (a != 0) {
                if (a != 0) a->vf08(1);
                p = self + (u32)off;
                *(void **)(p + 0x4EA0) = 0;
            }
            a = *(fn_1_4071D8_cls **)(p + 0x4F40);
            if (a != 0) {
                if (a != 0) a->vf08(1);
                *(void **)(self + (u32)off + 0x4F40) = 0;
            }
        }
        Slide_Destroy(self + 0x4FF0, -1);
        Pane_Destroy(self + 0x4DB0, -1);
        Pane_Destroy(self + 0x4CD0, -1);
        __destroy_arr(self + 0x3A00, (void *)IdList_Destroy, 0xA0, 0x1E);
        PlayerList_Destroy(self + 0xE0, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma cplusplus reset

void *ShopCardList_New(s32 arg0) {
    void *p = Memory_NewInHeap(0x5070, 1);
    if (p != 0) {
        p = ShopCardList_Create(p);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, arg0);
    }
        ShopCardList_Build(p);
    return p;
}
#pragma cplusplus on
extern "C" int PlayerList_Empty(void *);
extern "C" int ShopNotices_GetScreen(int *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void fn_1_71920(void *, s16 *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void *TeamPicker_CreateIn(s32, void *, s32);
extern "C" void *Math_SetPoint(void *, f32, f32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" s32 Team_GetByListPlace(s32);
extern "C" void TeamPicker_AddTeam(void *, s32, s32, s32);
extern "C" void TeamPicker_SetIndex(void *, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void *PositionBadge_New(void *);
extern "C" void *ScrollBar_Add(s32, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPos(void *, f32, f32);

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Rect6D8774;

struct Sprite6D8774 {
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32, f32);
};

/* The screen with the players of a team in two columns, twenty rows that scroll. */
struct PlayerList6D8774 {
    u8 pad0[0x4CC4];
    Sprite6D8774 *arrowA;
    Sprite6D8774 *arrowB;
    u8 pad4CCC[4];
    u8 window[0xE0];
    u8 rows[0xE0];
    void *teamTabs;
    void *scrollBar;
    u8 pad4E98[8];
    Sprite6D8774 *names[40];
    Sprite6D8774 *icons[40];
    s16 left, top;
    s16 columnWidth, rowHeight;
    f32 iconX;
};

/* Builds the sprites of the screen, with the positions of the layout 0x680. */
extern "C" void ShopCardList_Build(void *arg0) {
    PlayerList6D8774 *self = (PlayerList6D8774 *)arg0;
    s16 *pos;
    s32 i;
    s32 height;
    Rect6D8774 clip, tabsPos;

    Pane_SetRoot(self->arrowA = (Sprite6D8774 *)Screen_CreatePanel(self, 0), 0);
    self->arrowA->setSize(323.0f, 296.0f);
    pos = Layout_GetPlace(0x680, 0x40000144);
    Pane_SetPosXY(self->arrowA, pos[0], pos[1]);
    Pane_SetRoot(self->arrowB = (Sprite6D8774 *)Screen_CreatePanel(self, 1), 0);
    self->arrowB->setSize(307.0f, 280.0f);
    pos = Layout_GetPlace(0x680, 0x40000154);
    Pane_SetPosXY(self->arrowB, pos[0], pos[1]);

    fn_1_71920(&self->left, Layout_GetPlace(0x680, 0x40000214));
    pos = Layout_GetPlace(0x680, 0x4000021C);
    self->columnWidth = pos[0] - self->left;
    pos = Layout_GetPlace(0x680, 0x40000224);
    self->rowHeight = pos[1] - self->top;
    pos = Layout_GetPlace(0x680, 0x40000218);
    self->iconX = pos[0] - self->left;

    Screen_AttachNode(self->window, (s32)self);
    Pane_SetRoot(self->window, 0);
    Pane_SetClipping(self->window, 1);
    Pane_SetRectTransformed(self->window, 1);
    Pane_SetTreeRect(self->window, Math_SetRect(&clip, self->left, self->top, self->left + (self->columnWidth << 1) - 1,
                                         self->top + (self->rowHeight << 3) - 1));
    Screen_AttachNode(self->rows, (s32)self->window);
    Pane_SetRoot(self->rows, 0);

    self->teamTabs = TeamPicker_CreateIn(ShopNotices_GetScreen((int *)ShopNotices_Get()), self, 15);
    pos = Layout_GetPlace(0x680, 0x40000234);
    TeamPicker_SetPos(self->teamTabs, Math_SetPoint(&tabsPos, pos[0], pos[1]));
    for (i = 1; i <= 14; i++) {
        if ((u32)(i - 1) <= 4) {
            TeamPicker_AddTeam(self->teamTabs, 0, 0, Team_GetByListPlace(i));
        } else if ((u32)(i - 6) <= 4) {
            TeamPicker_AddTeam(self->teamTabs, 0, 1, Team_GetByListPlace(i));
        } else if ((u32)(i - 11) <= 3) {
            TeamPicker_AddTeam(self->teamTabs, 0, 2, Team_GetByListPlace(i));
        }
    }
    for (i = 15; i <= 30; i++) {
        if ((u32)(i - 15) <= 4) {
            TeamPicker_AddTeam(self->teamTabs, 1, 0, Team_GetByListPlace(i));
        } else if ((u32)(i - 20) <= 5) {
            TeamPicker_AddTeam(self->teamTabs, 1, 1, Team_GetByListPlace(i));
        } else if ((u32)(i - 26) <= 4) {
            TeamPicker_AddTeam(self->teamTabs, 1, 2, Team_GetByListPlace(i));
        }
    }
    TeamPicker_SetIndex(self->teamTabs, 0);

    for (i = 0; i < 40; i++) {
        Pane_SetRoot(self->names[i] = (Sprite6D8774 *)PlayerPlate_New(self->rows, 1), 0);
        Pane_SetX(self->names[i], self->left + self->columnWidth * (i % 2));
        Pane_SetY(self->names[i], self->top + self->rowHeight * (i / 2));
        self->names[i]->setVisible(0);
    }
    for (i = 0; i < 40; i++) {
        Pane_SetRoot(self->icons[i] = (Sprite6D8774 *)PositionBadge_New(self->rows), 0);
        Pane_SetX(self->icons[i], self->iconX + (f32)(self->left + self->columnWidth * (i % 2)));
        Pane_SetY(self->icons[i], self->top + self->rowHeight * (i / 2));
        self->icons[i]->setVisible(0);
    }

    height = Layout_GetPlace(0x680, 0x400001B0)[1];
    pos = Layout_GetPlace(0x680, 0x400001AC);
    height -= pos[1];
    Pane_SetRoot(fn_1_10D1C(self->scrollBar = ScrollBar_Add(ShopNotices_GetScreen((int *)ShopNotices_Get()), self, 0, 8, 0, height, 0, 0, 0.125f)), 0);
    ScrollBar_SetPos(self->scrollBar, pos[0], pos[1]);
}
#pragma cplusplus reset


void ShopCardList_Clear(s32 arg0) {
    s32 p;
    s32 i;
    PlayerList_Empty((void *)(arg0 + 0xE0));
    p = arg0 + 0x3A00;
    for (i = 0; i < 30; i++) {
        fn_1_86644((void *)p);
        p += 0xA0;
    }
}
#pragma cplusplus on
class V6D8E18 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32);
};
#pragma dont_inline off
static inline void Show6D8E18(void *o, s32 x) { ((V6D8E18 *)o)->v10(x); }
static inline void Set6D8E18(void *o, s32 x) { ((V6D8E18 *)o)->v44(x); }
#pragma cplusplus reset
typedef struct O6D8E18 O6D8E18;
typedef struct { u8 b[0xF0]; } E6D8E18;
typedef struct { s32 a; s32 b; } I6D8E18;
typedef struct S6D8E18 {
    u8 p0[0xE0];
    u8 team[0x4BE0];
    s32 player;
    u8 p1[0xEC];
    u8 title[0xE0];
    s32 id;
    s32 bar;
    s16 count;
    s16 top;
    s16 last;
    O6D8E18 *a[40];
    O6D8E18 *b[40];
} S6D8E18;
void PositionBadge_SetPosition(void *, u8); s32 fn_1_16CE8(); s32 fn_1_16DF4(); void fn_1_16EAC(); void Player_Create(); void Player_Destroy();
void ScrollBar_SetCount(); void Player_Unpack(); void *PlayerTable_GetById(); s32 Player_GetMainPosition(); s32 IdListIter_NotEqual(); void IdList_Begin();
u16 *IdListIter_Get(); void IdListIter_Next(); void IdList_End(); void IdListIter_InitNull(); void IdListIter_Copy(); s32 fn_1_873A4();
void ShopCardList_ShowTeam(S6D8E18 *self) {
    s32 n;
    u8 *list;
    s32 i;
    n = TeamPicker_GetTeam(self->id);
    PlayerList_Empty(self->team);
    list = (u8 *)&((struct { u8 p[0x3A00]; struct { u8 b[0xA0]; } l[1]; } *)self)->l[n - 1];
    if (fn_1_873A4(list)) {
        I6D8E18 it;
        I6D8E18 t;
        I6D8E18 end;
        IdListIter_InitNull(&it);
        IdList_Begin(&t, list);
        for (IdListIter_Copy(&it, &t); (IdList_End(&end, list), IdListIter_NotEqual(&it, &end)); IdListIter_Next(&it)) {
            E6D8E18 e;
            Player_Create(&e);
            Player_Unpack(&e, PlayerTable_GetById(*IdListIter_Get(&it)));
            fn_1_16EAC(self->team, &e);
            Player_Destroy(&e, -1);
        }
    }
    self->player = n;
    fn_1_16DF4(self->team);
    self->count = fn_1_16DF4(self->team);
    for (i = 0; i < 40; i++) {
        if (i < self->count) {
            Set6D8E18(self->a[i], fn_1_16CE8(self->team, i));
            Show6D8E18(self->a[i], 1);
            { s32 m = Player_GetMainPosition(fn_1_16CE8(self->team, i)); PositionBadge_SetPosition(self->b[i], m); }
            Show6D8E18(self->b[i], 1);
        } else {
            Show6D8E18(self->a[i], 0);
            Show6D8E18(self->b[i], 0);
        }
    }
    self->top = 0;
    self->last = (self->count + 1) / 2 - 8;
    if (self->last < 0) self->last = 0;
    ScrollBar_SetCount(self->bar, (self->count + 1) / 2);
    if (self->last != 0) ScrollBar_SetPosition(self->bar, 0, 0);
    Pane_SetY(self->title, lbl_1_rodata_44CE0[0]);
    for (i = 0; i < self->count; i++) {
        Pane_ShowIfOnScreen(self->a[i], lbl_1_rodata_44CE0[0]);
    }
}
#pragma dont_inline reset


void ShopCardList_AddCard(s32 arg0, s32 arg1, s32 arg2) {
    u16 val;
    if (Team_IsClub(arg1) != 0 && arg2 < CardCollection_GetCardCount(arg1)) {
        val = CardCollection_GetPlayerId(arg1, arg2);
        if (val != 0 && (u32)(arg1 - 1) <= 0x1D) {
            List_AddPlayerId((void *)(arg0 + (arg1 - 1) * 0xA0 + 0x3A00), &val);
        }
    }
}

#pragma cplusplus on
extern "C" void ShopCardList_Draw(u8 *p) {
    if (*(u8 *)(p + 0xDC) != 0) {
        if (((D9134Obj *)(p + 0x4FF0))->vf1C() != 0) {
            *(u8 *)(p + 0xDC) = 0;
        } else {
            u8 *q = p;
            s32 i = 0;
            for (; i < *(s16 *)(p + 0x4E98); i++) {
                Pane_ShowIfOnScreen(*(void **)(q + 0x4EA0), lbl_1_rodata_44CE0[0]);
                q += 4;
            }
        }
    } else if (TeamPicker_IsMoving(*(s32 *)(p + 0x4E90)) == 0) {
        if (*(s32 *)(p + 0x4CC0) != TeamPicker_GetTeam(*(s32 *)(p + 0x4E90))) {
            ShopCardList_ShowTeam((struct S6D8E18 *)p);
        }
    }
    ((void (*)(void *))Pane_Draw)(p);
}
#pragma cplusplus reset
void ShopCardList_ScrollDown(void *arg0) {
    s16 limit = M2C_FIELD(arg0, s16 *, 0x4E9C);
    s16 old = M2C_FIELD(arg0, s16 *, 0x4E9A);
    if (limit != 0) {
        M2C_FIELD(arg0, s16 *, 0x4E9A) = old + 1;
        if (M2C_FIELD(arg0, s16 *, 0x4E9A) > limit) {
            M2C_FIELD(arg0, s16 *, 0x4E9A) = 0;
        }
        ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x4E94), M2C_FIELD(arg0, s16 *, 0x4E9A) + 7, 0);
    }
    if (old != M2C_FIELD(arg0, s16 *, 0x4E9A)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    ShopCardList_StartScroll(arg0);
}

#pragma cplusplus on
extern "C" void Screen_AttachNodeAt(void);
extern "C" s32 ShopRowBase_Destroy(s32 arg0, int arg1);
extern "C" void *ShopItemRow_Destroy(void *arg0, s32 arg1);
extern "C" void ShopItemRow_Build(u8 *self);
extern "C" void ShopItemRow_SetItem(u8 *self, s32 arg1);
extern "C" s32 ShopItemRow_GetItem(void *arg0);
extern "C" void ShopItemRow_Refresh(void *self);
extern "C" void *ShopSubitemRow_Destroy(void *arg0, s32 arg1);
extern "C" void ShopSubitemRow_Build(void *arg0);
extern "C" void ShopSubitemRow_SetItem(u8 *self, s32 arg1);
extern "C" void ShopSubitemRow_Refresh(void *arg0);
extern "C" s32 ShopSubitemRow_GetItem(void *arg0);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern const f64 lbl_1_rodata_44CD8;
const f32 lbl_1_rodata_44CE0[2] = { 0.0f, 1.0f };
const u8 lbl_1_rodata_44CE8[4] = { 0, 1, 0, 1 };

extern "C" void ShopCardList_StartScroll(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 v = -Pane_GetY(p + 0x4DB0) - (f32)(*(s16 *)(p + 0x4E9A) * *(s16 *)(p + 0x4FE6));
    if (v != lbl_1_rodata_44CE0[0]) {
        ((D9324Obj *)(p + 0x4FF0))->vf28();
        ((D9324Obj *)(p + 0x4FF0))->vf10(8, lbl_1_rodata_44CE0[0], v);
        ((D9324Obj *)(p + 0x4FF0))->vf18(p + 0x4DB0);
        *(u8 *)(p + 0xDC) = 1;
    }
}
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

void ShopCardList_ScrollUp(void *arg0) {
    s16 limit = M2C_FIELD(arg0, s16 *, 0x4E9C);
    s16 old = M2C_FIELD(arg0, s16 *, 0x4E9A);
    if (limit != 0) {
        M2C_FIELD(arg0, s16 *, 0x4E9A) = old - 1;
        if (M2C_FIELD(arg0, s16 *, 0x4E9A) < 0) {
            M2C_FIELD(arg0, s16 *, 0x4E9A) = limit;
        }
        ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x4E94), M2C_FIELD(arg0, s16 *, 0x4E9A) + 7, 0);
    }
    if (old != M2C_FIELD(arg0, s16 *, 0x4E9A)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    ShopCardList_StartScroll(arg0);
}

s32 ShopCardList_IsScrolling(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xDC);
}

s32 ShopCardList_ShowNextTeam(void *arg0) {
    return TeamPicker_StartForward(M2C_FIELD(arg0, s32 *, 0x4E90));
}

s32 TeamPicker_StartBack(s32);
s32 ShopCardList_ShowPreviousTeam(void *arg0) {
    return TeamPicker_StartBack(M2C_FIELD(arg0, s32 *, 0x4E90));
}

s32 TeamPicker_IsMoving(s32);
s32 ShopCardList_IsTeamMoving(void *arg0) {
    return TeamPicker_IsMoving(M2C_FIELD(arg0, s32 *, 0x4E90));
}

#pragma function_align 4
#pragma push
#pragma scheduling 7400
#pragma scheduling once
s32 ShopItem_GetPitchingForm(s32 key) {
    u32 i;
    for (i = 0; i < 119; i++) {
        if (key == gPitchingFormPrizes[i].key) {
            return gPitchingFormPrizes[i].value;
        }
    }
    return -1;
}
#pragma scheduling reset
#pragma pop
s32 ShopItem_GetBattingForm(s32 key) {
    s32 i;
    for (i = 0; i < 116; i++) {
        if (key == gBattingFormPrizes[i].key) {
            return gBattingFormPrizes[i].value;
        }
    }
    return -1;
}

s32 ShopItem_FindByPitchingForm(s32 value) {
    s32 i;
    for (i = 0; i < 119; i++) {
        if (value == gPitchingFormPrizes[i].value) {
            return gPitchingFormPrizes[i].key;
        }
    }
    return -1;
}

void *Memory_NewInHeap(s32, s32);
void *ShopItemRow_Create(void *);
void Screen_AttachNode(void *, s32);
void ScrollBar_SetPosition(s32, s32, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void ShopCardList_StartScroll(void *);
s32 ShopItem_FindByBattingForm(s32 value) {
    s32 i;
    for (i = 0; i < 116; i++) {
        if (value == gBattingFormPrizes[i].value) {
            return gBattingFormPrizes[i].key;
        }
    }
    return -1;
}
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
extern "C" void *ShopItemRow_New(s32 arg0) {
    void *obj = Memory_NewInHeap(0x4F0, 1);
    if (obj != 0) {
        obj = ShopItemRow_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((D954CObj *)obj)->vf48();
    }
    return obj;
}

extern "C" void *ShopItemRow_Create(void *arg0);

#pragma cplusplus reset

extern void Pane_Create(void*);
extern void *lbl_1_data_164140[];
void* ShopRowBase_Create(void* arg0);

s32 ShopRowBase_Destroy(s32 arg0, int arg1);

#pragma cplusplus on
extern "C" void *ShopItemRow_Destroy(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
class V6D9854 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma dont_inline off
static inline void Show6D9854(void *o, s32 x) { ((V6D9854 *)o)->v10(x); }
#pragma cplusplus reset
extern s32 lbl_1_data_164028;
extern s32 lbl_1_data_16402C;
void Screen_AttachNode(); void *TeamLogo_CreateIn(); void TeamLogo_SetKind(); void Picture_Load();
void ShopItemRow_Build(u8 *self);
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void ShopItemRow_ClearAmount(void *arg0);
extern "C" s32 ShopItem_GetKind(void *);
extern "C" s32 ShopItem_GetPrice(void *arg0);
extern "C" s32 fn_1_6D9D00(s8 *arg0);
struct V6D9AD8 {
    virtual void v8();
    virtual void vC();
    virtual void v10(s32);
};
static inline void A6D9AD8(void *p, s32 a) { ((V6D9AD8 *)p)->v10(a); }
#pragma cplusplus reset
void *ShopItem_Get();
extern s32 lbl_1_data_164008[8];

#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { s32 v[30]; } T6D9AD8;
extern const T6D9AD8 lbl_1_rodata_44CF8;
void ShopItemRow_SetItem(u8 *self, s32 arg1);
#pragma dont_inline reset
#pragma function_align reset



s32 fn_1_6D9D00(s8 *arg0);

int ShopItem_GetGroup(int* arg0);

s32 ShopItem_GetPrice(void *arg0);

s32 ShopItemRow_GetItem(void *arg0);
#pragma opt_lifetimes off
extern s32 ShopItem_GetSubgroup(void *);
extern s32 ShopCart_IsGroupOwned(void *, s32);
void ShopItemRow_Refresh(void *self);
#pragma opt_lifetimes reset


void* ShopCart_FindEntry(void);
extern void ShopCartEntry_IsOwned(void*);
void ShopCart_IsOwned(void);

void *ShopCart_FindEntry(void);

extern int ShopCartEntry_HasFlag(u8 *, u32);
void ShopCartEntry_IsOwned(void *arg0);

int ShopCartEntry_HasFlag(u8 *arg0, u32 arg1);

extern void ShopCartEntry_IsUnavailable(void*);
void ShopCart_IsUnavailable(void);

void ShopCartEntry_IsUnavailable(void *arg0);

s32 ShopCardPool_CountPitchers(u8 *arg0);

extern u8 ShopCartEntry_GetAmount(u8 *);
void ShopCart_GetAmount(void);

u8 ShopCartEntry_GetAmount(u8 *arg0);

#pragma cplusplus on
extern "C" void ShopItemRow_SetAmount(u8 *arg0, u32 arg1);
#pragma cplusplus reset

extern void ShopItemRow_SetAmount(u8 *, u32);
void ShopItemRow_ClearAmount(void *arg0);

void ShopItemRow_DrawMark(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void ShopItemRow_ShowSoldMark(void *arg0);

#pragma cplusplus on
extern "C" void ShopItemRow_ShowUnavailableMark(void *arg0);

extern "C" void ShopItemRow_HideMark(void *arg0);

extern "C" void Picture_Create(void *);
extern "C" void *lbl_1_data_1640A8[];
extern "C" void *ShopSubitemRow_Create(void *arg0);
extern "C" void *ShopSubitemRow_New(s32 arg0);

extern "C" void *ShopSubitemRow_Create(void *arg0);

#pragma cplusplus on
extern "C" void *ShopSubitemRow_Destroy(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void ShopSubitemRow_Build(void *arg0);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
void ShopSubitemRow_SetItem(u8 *self, s32 arg1);
#pragma dont_inline reset
#pragma function_align reset
#pragma use_lmw_stmw reset


int ShopItem_GetId(int* arg0);

extern void *ShopItem_Get(void *);
extern s32 ShopItem_GetKind(void *);
extern s32 ShopWallet_CanAfford(void *, s32);
extern void NumberText_SetColor(void *, s32);
void ShopSubitemRow_ShowSoldMark(void *);
void ShopSubitemRow_ShowUnavailableMark(void *);
void ShopSubitemRow_HideMark(void *);
s32 ShopItem_GetPrice(void *);
void ShopSubitemRow_Refresh(void *arg0);

s32 ShopSubitemRow_GetItem(void *arg0);

extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern s16 *Layout_GetPlace(s32, s32);

void ShopSubitemRow_DrawMark(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void ShopSubitemRow_ShowSoldMark(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ShopSubitemRow_ShowUnavailableMark(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ShopSubitemRow_HideMark(void *arg0);
#pragma cplusplus reset

void *ShopMenu_New(void *arg0);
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

extern const T6D9AD8 lbl_1_rodata_44CF8;
extern void *lbl_1_data_1640A8[19];
extern void *lbl_1_data_1640F4[19];
extern void *lbl_1_data_164140[18];

void *lbl_1_data_163870[16] = {
    0, 0, (void *)ShopCardList_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)ShopCardList_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
D9424_Pair gPitchingFormPrizes[119] = {
    { 53, 64 },
    { 54, 48 },
    { 55, 56 },
    { 56, 62 },
    { 57, 50 },
    { 58, 55 },
    { 59, 58 },
    { 60, 52 },
    { 61, 57 },
    { 62, 49 },
    { 63, 118 },
    { 64, 54 },
    { 65, 60 },
    { 66, 0 },
    { 67, 1 },
    { 68, 2 },
    { 69, 3 },
    { 70, 4 },
    { 71, 5 },
    { 72, 6 },
    { 73, 7 },
    { 74, 8 },
    { 75, 9 },
    { 76, 10 },
    { 77, 11 },
    { 78, 12 },
    { 79, 14 },
    { 80, 15 },
    { 81, 16 },
    { 82, 17 },
    { 83, 61 },
    { 84, 53 },
    { 85, 47 },
    { 86, 63 },
    { 87, 51 },
    { 88, 59 },
    { 89, 74 },
    { 90, 78 },
    { 91, 93 },
    { 92, 69 },
    { 93, 76 },
    { 94, 72 },
    { 95, 97 },
    { 96, 70 },
    { 97, 96 },
    { 98, 92 },
    { 99, 80 },
    { 100, 73 },
    { 101, 79 },
    { 102, 101 },
    { 103, 75 },
    { 104, 100 },
    { 105, 82 },
    { 106, 83 },
    { 107, 88 },
    { 108, 84 },
    { 109, 89 },
    { 110, 81 },
    { 111, 18 },
    { 112, 19 },
    { 113, 20 },
    { 114, 21 },
    { 115, 22 },
    { 116, 23 },
    { 117, 24 },
    { 118, 25 },
    { 119, 26 },
    { 120, 27 },
    { 121, 28 },
    { 122, 29 },
    { 123, 30 },
    { 124, 31 },
    { 125, 32 },
    { 126, 33 },
    { 127, 34 },
    { 128, 35 },
    { 129, 90 },
    { 130, 85 },
    { 131, 98 },
    { 132, 102 },
    { 133, 99 },
    { 134, 71 },
    { 135, 104 },
    { 136, 86 },
    { 137, 68 },
    { 138, 95 },
    { 139, 77 },
    { 140, 103 },
    { 141, 94 },
    { 142, 66 },
    { 143, 67 },
    { 144, 87 },
    { 145, 65 },
    { 146, 91 },
    { 147, 126 },
    { 148, 111 },
    { 149, 105 },
    { 150, 106 },
    { 151, 109 },
    { 152, 107 },
    { 153, 110 },
    { 154, 36 },
    { 155, 37 },
    { 156, 38 },
    { 157, 39 },
    { 158, 40 },
    { 159, 41 },
    { 160, 42 },
    { 161, 43 },
    { 162, 44 },
    { 163, 45 },
    { 164, 108 },
    { 165, 112 },
    { 166, 113 },
    { 167, 46 },
    { 168, 124 },
    { 169, 114 },
    { 170, 120 },
    { 171, 122 }
};
D9424_Pair gBattingFormPrizes[116] = {
    { 172, 82 },
    { 173, 74 },
    { 174, 63 },
    { 175, 54 },
    { 176, 47 },
    { 177, 60 },
    { 178, 57 },
    { 179, 49 },
    { 180, 77 },
    { 181, 80 },
    { 182, 52 },
    { 183, 79 },
    { 184, 42 },
    { 185, 43 },
    { 186, 73 },
    { 187, 64 },
    { 188, 65 },
    { 189, 78 },
    { 190, 46 },
    { 191, 61 },
    { 192, 53 },
    { 193, 69 },
    { 194, 58 },
    { 195, 44 },
    { 196, 67 },
    { 197, 56 },
    { 198, 76 },
    { 199, 72 },
    { 200, 70 },
    { 201, 83 },
    { 202, 68 },
    { 203, 9 },
    { 204, 10 },
    { 205, 11 },
    { 206, 12 },
    { 207, 13 },
    { 208, 3 },
    { 209, 4 },
    { 210, 5 },
    { 211, 0 },
    { 212, 1 },
    { 213, 6 },
    { 214, 7 },
    { 215, 8 },
    { 216, 2 },
    { 217, 75 },
    { 218, 48 },
    { 219, 59 },
    { 220, 50 },
    { 221, 66 },
    { 222, 81 },
    { 223, 71 },
    { 224, 51 },
    { 225, 55 },
    { 226, 45 },
    { 227, 62 },
    { 228, 100 },
    { 229, 89 },
    { 230, 99 },
    { 231, 86 },
    { 232, 95 },
    { 233, 94 },
    { 234, 88 },
    { 235, 102 },
    { 236, 103 },
    { 237, 97 },
    { 238, 85 },
    { 239, 93 },
    { 240, 91 },
    { 241, 92 },
    { 242, 87 },
    { 243, 84 },
    { 244, 98 },
    { 245, 30 },
    { 246, 31 },
    { 247, 32 },
    { 248, 24 },
    { 249, 25 },
    { 250, 26 },
    { 251, 20 },
    { 252, 21 },
    { 253, 27 },
    { 254, 28 },
    { 255, 29 },
    { 256, 101 },
    { 257, 19 },
    { 258, 22 },
    { 259, 23 },
    { 260, 14 },
    { 261, 15 },
    { 262, 17 },
    { 263, 18 },
    { 264, 16 },
    { 265, 96 },
    { 266, 90 },
    { 267, 104 },
    { 268, 108 },
    { 269, 105 },
    { 270, 106 },
    { 271, 38 },
    { 272, 33 },
    { 273, 36 },
    { 274, 37 },
    { 275, 34 },
    { 276, 35 },
    { 277, 107 },
    { 278, 109 },
    { 279, 40 },
    { 280, 39 },
    { 281, 41 },
    { 282, 110 },
    { 283, 115 },
    { 284, 116 },
    { 285, 112 },
    { 286, 113 },
    { 287, 111 }
};
