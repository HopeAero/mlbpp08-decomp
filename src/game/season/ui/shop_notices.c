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
extern s32 lbl_1_data_163810[];
extern s32 lbl_1_data_163814[];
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
extern void *lbl_1_data_1637C8[];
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
extern void *lbl_1_data_163738[];
extern void *lbl_1_data_163780[];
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
/* Leaves empty the record of one of the things that can be unlocked or bought. */
void ExtraItem_Clear(s32 *arg0) {
    arg0[0] = -1;
    arg0[1] = -1;
    *(s8 *)((u8 *)arg0 + 0x14) = -1;
    *(s8 *)((u8 *)arg0 + 0x15) = -1;
    arg0[2] = -1;
    arg0[3] = -1;
    arg0[4] = -1;
}

#pragma dont_inline on
/* Starts a talk of the shop: a part of the screen with a window of text. */
void *ShopTalk_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_163738);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    Node_SetVisible(arg0, 0);
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Frees a talk of the shop. */
s32 ShopTalk_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Creates the window of text of a talk of the shop. */
void ShopTalk_BuildWindow(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    *(void **)((u8 *)arg0 + 0xDC) = TextWindow_New(ShopNotices_GetScreen(ShopNotices_Get()), arg0, 2, 1, 0);
    Layout_LoadPoint(pos, 0x680, 0x4012 * 0x10000 - 0x4D30);
    TextWindow_SetPosXY(*(void **)((u8 *)arg0 + 0xDC), pos[0], pos[1]);
    fn_1_2809D8(*(void **)((u8 *)arg0 + 0xDC), 0xF);
    TextWindow_SetLetterSpacing(*(void **)((u8 *)arg0 + 0xDC), 0);
    TextWindow_SetFastTextAllowed(*(void **)((u8 *)arg0 + 0xDC), 0);
    TextWindow_SetSkipAllowed(*(void **)((u8 *)arg0 + 0xDC), 0);
}
#pragma dont_inline reset

int ShopNotices_GetScreen(int* arg0) { return arg0[1]; }

#pragma dont_inline on
/* Prepares the talk in which the shop welcomes the player and offers the baseball cards. */
void *ShopCardOffer_Create(void *arg0) {
    u8 *p = arg0;
    ShopTalk_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_163780);
    *(s32 *)(p + 0xE0) = 0;
    Picture_Create(p + 0xF0);
    *(s32 *)(p + 0x1F0) = 0;
    SlideGroup_Create(p + 0x1F4);
    return p;
}
#pragma dont_inline reset

extern void Picture_Destroy(void *, int);
#pragma cplusplus on
/* Frees the talk that offers the baseball cards. */
extern "C" void *ShopCardOffer_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj_6D7BDC *obj = *(VObj_6D7BDC **)((u8 *)arg0 + 0x1F0);
        *(void **)arg0 = ((u8 *)lbl_1_data_163780);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)arg0 + 0x1F0) = 0;
        }
        SlideGroup_Destroy((u8 *)arg0 + 0x1F4, -1);
        Picture_Destroy((u8 *)arg0 + 0xF0, -1);
        ShopTalk_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Creates the talk that offers the baseball cards and hangs it from the screen. */
void *ShopCardOffer_CreateIn(void *arg0) {
    void *p = Memory_NewInHeap(0x210, 1);
    if (p != 0) {
        p = ShopCardOffer_Create(p);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, (s32)arg0);
    }
    ShopCardOffer_Build(p);
    return p;
}

void ShopCardOffer_BuildPoster(void *);
void ShopTalk_BuildWindow(void *);
/* Creates the window and the poster of the talk that offers the baseball cards. */
void ShopCardOffer_Build(void *arg0) {
    ShopTalk_BuildWindow(arg0);
    ShopCardOffer_BuildPoster(arg0);
}

#pragma cplusplus on
/* One frame of the talk that offers the baseball cards: buttons and the slide of the poster. */
extern "C" void ShopCardOffer_Update(VObj_6D5BE0 *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Draw();
    if (arg0->vf40() != 0) {
        ShopCardOffer_UpdateInput(arg0);
        if (SlideGroup_IsOver(p + 0x1F4) == 0) {
            SlideGroup_Update(p + 0x1F4);
            if (SlideGroup_IsOver(p + 0x1F4) != 0) {
                ShopCardOffer_EndSlide(arg0);
                SlideGroup_Reset(p + 0x1F4);
            }
        }
    }
}
#pragma cplusplus reset
/* Tells whether the talk that offers the baseball cards is still going on. */
s32 ShopCardOffer_IsBusy(void) {
    s32 ShopCardOffer_GetStep();
    return ShopCardOffer_GetStep() != 0;
}

#pragma dont_inline on
s32 ShopCardOffer_GetStep(u8 *arg0) {
    return *(s32 *)(arg0 + 0xE0);
}

u8 Shop_WasVisited(void);
void ShopCardOffer_SetStep(void *, s32);
/* Starts the talk: the welcome the first time, and then the poster of the cards. */
void ShopCardOffer_Start(void *arg0) {
    if (((s32 (*)(void))Shop_WasVisited)() == 0) {
        ShopCardOffer_SayWelcome(arg0);
        ShopCardOffer_SetStep(arg0, 1);
    } else {
        ShopCardOffer_ShowPoster(arg0);
    }
}

u8 UnlockedExtras_WasShopVisited(u8 *);
/* Tells whether the shop has been visited before. */
u8 Shop_WasVisited(void) {
    return UnlockedExtras_WasShopVisited(gUnlockedExtras);
}

void ShopCardOffer_SetStep(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}

/* Goes on when the poster has finished coming in or going out. */
void ShopCardOffer_EndSlide(void *arg0) {
    switch (ShopCardOffer_GetStep(arg0)) {
    case 2:
        ShopCardOffer_SetStep(arg0, 3);
        break;
    case 4:
        ShopCardOffer_HidePoster(arg0);
        ShopCardOffer_SetStep(arg0, 0);
        break;
    }
}

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
void ShopCardOffer_Cancel(void *);
void ShopCardOffer_Accept(void *);
s32 ShopTalk_IsTextOver(void *);
void ShopCardOffer_CloseTalk(void *);
/* Reads accept and cancel during the talk that offers the baseball cards. */
void ShopCardOffer_UpdateInput(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        ShopCardOffer_Accept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        ShopCardOffer_Cancel(arg0);
    }
}

/* Goes on with the talk when accept is pressed and the text has ended. */
void ShopCardOffer_Accept(void *arg0) {
    switch (ShopCardOffer_GetStep(arg0)) {
    case 1:
        if (ShopTalk_IsTextOver(arg0) != 0) {
            ShopCardOffer_ShowPoster(arg0);
        }
        break;
    case 3:
        if (ShopTalk_IsTextOver(arg0) != 0) {
            ShopCardOffer_CloseTalk(arg0);
        }
        break;
    }
}

extern s32 TextWindow_GetState(s32);
s32 ShopTalk_IsTextOver(void *arg0);
void ShopCardOffer_CloseTalk(void *);
s32 ShopTalk_GetWindow(void *arg0);
#pragma dont_inline reset
static inline s32 Get6D5E38(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}
/* Tells whether the text of a talk of the shop has been written to the end. */
s32 ShopTalk_IsTextOver(void *__restrict arg0) {
    return TextWindow_GetState(Get6D5E38(arg0)) == 3;
}

#pragma dont_inline on
/* Goes on with the talk when cancel is pressed, the same as with accept. */
void ShopCardOffer_Cancel(void *arg0) {
    switch (ShopCardOffer_GetStep(arg0)) {
    case 1:
        if (ShopTalk_IsTextOver(arg0) != 0) {
            ShopCardOffer_ShowPoster(arg0);
        }
        break;
    case 3:
        if (ShopTalk_IsTextOver(arg0) != 0) {
            ShopCardOffer_CloseTalk(arg0);
        }
        break;
    }
}
#pragma dont_inline reset

extern s32 Shop_GetText(s32);
extern void TextWindow_SetText(s32, s32, s32, s32, s32);
#pragma cplusplus on
/* Writes "Welcome!" in the window of the shop. */
extern "C" void ShopCardOffer_SayWelcome(void *arg0) {
    s32 v = Shop_GetText(0);
    ((VObj_6D5BE0 *)ShopTalk_GetWindow(arg0))->vf1C();
    TextWindow_SetText(ShopTalk_GetWindow(arg0), v, 0x1F, 0, 0);
}
#pragma cplusplus reset

#pragma dont_inline on
s32 ShopTalk_GetWindow(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

#pragma cplusplus on
/* Writes the offer of a pack of baseball cards in the window of the shop. */
extern "C" void ShopCardOffer_SayOffer(void *arg0) {
    s32 v = Shop_GetText(0x13);
    ((VObj_6D5BE0 *)ShopTalk_GetWindow(arg0))->vf1C();
    TextWindow_SetText(ShopTalk_GetWindow(arg0), v, 0x1F, 0, 0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Creates the poster of the baseball cards, hidden. */
extern "C" void ShopCardOffer_BuildPoster(void *arg0) {
    u8 *p = (u8 *)arg0;
    *(void **)(p + 0x1F0) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x1F0), 0x680, 0x4011B964);
    Screen_AttachNode(p + 0xF0, (s32)arg0);
    Pane_SetRoot(p + 0xF0, 0);
    Picture_SetData(p + 0xF0, SurfBuilder_Build(*(void **)(p + 0x1F0), 1));
    ((VObj_6D9F8C *)(p + 0xF0))->vf10(0);
}

/* Slides in the poster of the baseball cards with its text. */
extern "C" void ShopCardOffer_ShowPoster(void *arg0) {
    u8 *p = (u8 *)arg0;
    SlideGroup_AddFullScreen(p + 0x1F4, p + 0xF0);
    SlideGroup_StartAll(p + 0x1F4, 1, 2, 0, 5);
    ((VObj_6D9F8C *)(p + 0xF0))->vf10(1);
    ShopCardOffer_SayOffer(arg0);
    ShopCardOffer_SetStep(arg0, 2);
    Sound_PlayEffect(Engine_GetSound(), 0x2191);
}
#pragma cplusplus reset

#pragma opt_common_subs off
/* Slides the poster of the baseball cards out and ends the talk. */
void ShopCardOffer_CloseTalk(void *arg0) {
    SlideGroup_AddFullScreen((u8 *)arg0 + 0x1F4, (u8 *)arg0 + 0xF0);
    SlideGroup_StartAll((u8 *)arg0 + 0x1F4, 2, 2, 0, 5);
    ShopCardOffer_SetStep(arg0, 4);
    Sound_PlayEffect(Engine_GetSound(), 0x2192);
}

#pragma cplusplus on
/* Hides the poster of the baseball cards. */
extern "C" void ShopCardOffer_HidePoster(void *arg0) {
    ((VObj_6DAA10 *)((u8 *)arg0 + 0xF0))->vf10(0);
}

/* Prepares the talk that tells which baseball cards came in the packs bought. */
void *ShopNewCards_Create(void *arg0) {
    ShopTalk_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1637C8);
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    SlideGroup_Create((u8 *)arg0 + 0xE8);
    *(s32 *)((u8 *)arg0 + 0x104) = 0;
    return arg0;
}

/* Frees the talk that tells which baseball cards came. */
extern "C" void *ShopNewCards_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj_6D7BDC *obj = *(VObj_6D7BDC **)((u8 *)arg0 + 0x104);
        *(void **)arg0 = ((u8 *)lbl_1_data_1637C8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)arg0 + 0x104) = 0;
        }
        SlideGroup_Destroy((u8 *)arg0 + 0xE8, -1);
        ShopTalk_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates the talk that tells which baseball cards came and hangs it from the screen. */
extern "C" void *ShopNewCards_CreateIn(void *arg0) {
    void *p = Memory_NewInHeap(0x110, 1);
    if (p != 0) {
        p = ShopNewCards_Create(p);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, (s32)arg0);
    }
    ShopNewCards_Build(p);
    return p;
}

/* Creates the window and the list of players of the talk of the new cards. */
extern "C" void ShopNewCards_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    ShopTalk_BuildWindow(arg0);
    *(void **)(p + 0x104) = ShopCardList_New((s32)arg0);
    Pane_SetRoot(*(void **)(p + 0x104), 0);
    (*(VObj_6D9F8C **)(p + 0x104))->vf10(0);
}

/* One frame of the talk of the new cards: texts, list of players and buttons. */
extern "C" void ShopNewCards_Update(void *arg0) {
    Pane_Draw();
    if (((VObj_6D5BE0 *)arg0)->vf40() != 0) {
        switch (*(s32 *)((u8 *)arg0 + 0xE0)) {
        case 1:
            if (ShopTalk_IsTextOver(arg0) != 0) {
                if (ShopNewCards_HasEnoughDoubles(arg0) == 0) {
                    ShopNewCards_ShowList(arg0);
                }
            }
            break;
        case 2:
            if (ShopTalk_IsTextOver(arg0) != 0) {
                ShopNewCards_ShowList(arg0);
            }
            break;
        }
        ShopNewCards_UpdateInput(arg0);
        if (SlideGroup_IsOver((u8 *)arg0 + 0xE8) == 0) {
            SlideGroup_Update((u8 *)arg0 + 0xE8);
            if (SlideGroup_IsOver((u8 *)arg0 + 0xE8) != 0) {
                ShopNewCards_EndSlide(arg0);
                SlideGroup_Reset((u8 *)arg0 + 0xE8);
            }
        }
    }
}

/* Tells whether the talk of the new cards is still going on. */
extern "C" s32 ShopNewCards_IsBusy(u8 *arg0) {
    return *(s32 *)(arg0 + 0xE0) != 0;
}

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
/* Starts the talk: fills the list with the cards bought and tells how many are new. */
extern "C" void ShopNewCards_Start(void *arg0, VObj_6D6414 *arg1) {
    s32 it[2];
    s32 tmp[2];
    s32 end[2];
    s32 v = *arg1->vf08();
    *(s32 *)((u8 *)arg0 + 0xE4) = v;
    ShopCardList_Clear(*(s32 *)((u8 *)arg0 + 0x104));
    CardList_ClearPlace(it);
    CardList_GetFirstPlace(tmp, v);
    CardList_CopyPlace(it, tmp);
    while (CardList_GetEndPlace(end, (void *)v), CardList_HasMore(it, end)) {
        s32 *e = CardList_GetEntry(it);
        ShopCardList_AddCard(*(s32 *)((u8 *)arg0 + 0x104), e[0], e[1]);
        CardList_GoNext(it);
    }
    ShopCardList_ShowTeam(*(s32 *)((u8 *)arg0 + 0x104));
    ShopNewCards_SayTotals(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

/* Tells whether there are cards left when going through a list of cards. */
int CardList_HasMore(void *arg0, void *arg1) {
    return !CardList_IsSamePlace(arg0, arg1);
}

/* Tells whether two places of a list of cards are the same. */
int CardList_IsSamePlace(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

s32 ShopNoticeValue_GetData(s32 arg0) {
    return arg0 + 4;
}

/* Leaves a place of a list of cards pointing at nothing. */
void CardList_ClearPlace(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void CardList_SetPlace(void *arg0, s32 arg1, s32 arg2);
s32 *CardList_FindEntry(void *arg0, u32 arg1);
int CardList_CountEntries(int *arg0);
void ShopNewCards_SetStep(void *arg0, s32 arg1);
void ShopNewCards_HideList(void *arg0);
/* Gives the place of the first card of a list. */
void CardList_GetFirstPlace(void *arg0, u32 arg1) {
    CardList_SetPlace(arg0, 0, arg1);
}

/* Makes a place of a list of cards from its number. */
void CardList_SetPlace(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma scheduling off
/* Copies a place of a list of cards. */
void CardList_CopyPlace(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }

/* Gives the card at a place of a list: team and number in it. */
s32 *CardList_GetEntry(void *arg0) {
    return CardList_FindEntry(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, u32 *, 0));
}

#pragma scheduling reset

/* Goes on to the next card of a list. */
void CardList_GoNext(s32 *arg0) {
    *arg0 += 1;
}

int CardList_CountEntries(int *arg0);
int CardList_GetCount(int *arg0) {
    return CardList_CountEntries(arg0);
}
void CardList_GetEndPlace(void *, void *);
/* Gives the place after the last card of a list. */
void CardList_GetEndPlace(void *arg0, void *arg1) {
    CardList_SetPlace(arg0, CardList_GetCount(arg1), (s32)arg1);
}

/* Goes on when the list of new cards has finished coming in or going out. */
void ShopNewCards_EndSlide(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0xE0)) {
    case 3:
        ShopNewCards_SetStep(arg0, 4);
        break;
    case 5:
        ShopNewCards_HideList(arg0);
        ShopNewCards_SetStep(arg0, 0);
        break;
    }
}

void ShopNewCards_SetStep(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}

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
/* Moves through the list of new cards and changes its team with the buttons, or goes on. */
void ShopNewCards_UpdateInput(void *arg0) {
    if (SlideGroup_IsOver((u8 *)arg0 + 0xE8) != 0 &&
        ShopCardList_IsScrolling(M2C_FIELD(arg0, void **, 0x104)) == 0 &&
        ShopCardList_IsTeamMoving(M2C_FIELD(arg0, void **, 0x104)) == 0) {
        if (Input_IsUpPressed(0) != 0) {
            ShopCardList_ScrollUp(M2C_FIELD(arg0, void **, 0x104));
        } else if (Input_IsDownPressed(0) != 0) {
            ShopCardList_ScrollDown(M2C_FIELD(arg0, void **, 0x104));
        } else if (Input_IsNextTabPressed(0) != 0) {
            s32 view = M2C_FIELD(arg0, s32 *, 0x104);
            if (view != 0 && Node_IsVisible(view) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                ShopCardList_ShowNextTeam(M2C_FIELD(arg0, void **, 0x104));
            }
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            s32 view = M2C_FIELD(arg0, s32 *, 0x104);
            if (view != 0 && Node_IsVisible(view) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                ShopCardList_ShowPreviousTeam(M2C_FIELD(arg0, void **, 0x104));
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            switch (M2C_FIELD(arg0, s32 *, 0xE0)) {
            case 1:
                if (ShopTalk_IsTextOver(arg0) != 0) {
                    ShopNewCards_SayFromDoubles(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
                break;
            case 4:
                if (ShopTalk_IsTextOver(arg0) != 0) {
                    ShopNewCards_CloseList(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
                break;
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            switch (M2C_FIELD(arg0, s32 *, 0xE0)) {
            case 1:
                if (ShopTalk_IsTextOver(arg0) != 0) {
                    ShopNewCards_SayFromDoubles(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                }
                break;
            case 4:
                if (ShopTalk_IsTextOver(arg0) != 0) {
                    ShopNewCards_CloseList(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                }
                break;
            }
        }
    }
}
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
__declspec(section ".rodata") static Str6D684C lbl_1_rodata_44CB8 = { 0xD001, 0xFFFF };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma cplusplus on
class O6D684C { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
/* Writes how many cards are new and how many are doubles. */
extern "C" void ShopNewCards_SayTotals(void *self) {
    s32 e;
    s32 g;
    u8 *s = (u8 *)self;
    s32 a = Shop_GetText(0x15);
    s32 b = Shop_GetText(0x16);
    s32 c = Shop_GetText(0x17);
    s32 d = Shop_GetText(0x18);
    union { Str6D684C s; u16 text[4]; } str;
    u8 buf[0x1C0];
    u8 num[0x20];
    u8 *p;
    e = Shop_GetText(0x19);
    g = Shop_GetText(0x1A);
    str.s = lbl_1_rodata_44CB8;
    GlyphText_Create(buf);
    GlyphText_AddString(buf, (void *)a);
    p = *(u8 **)(s + 0xE4);
    Text_Copy(num, Text_FormatNumber(*(s32 *)(p + 0x224) + *(s32 *)(p + 0x228)));
    Text_SetColor(num, 0x6000);
    GlyphText_AddString(buf, num);
    p = *(u8 **)(s + 0xE4);
    if (*(s32 *)(p + 0x224) + *(s32 *)(p + 0x228) > 1) GlyphText_AddString(buf, (void *)c);
    else GlyphText_AddString(buf, (void *)b);
    GlyphText_AddString(buf, (void *)d);
    Text_Copy(num, Text_FormatNumber(*(s32 *)(*(u8 **)(s + 0xE4) + 0x220)));
    Text_SetColor(num, 0x2000);
    GlyphText_AddString(buf, num);
    GlyphText_AddString(buf, (void *)e);
    GlyphText_AddString(buf, (void *)g);
    if (ShopNewCards_HasEnoughDoubles(s)) GlyphText_AddString(buf, &str);
    ShopWallet_AddDoubles(((void *(*)(void))ShopWallet_Get)(), *(s32 *)(*(u8 **)(s + 0xE4) + 0x220));
    ((O6D684C *)ShopTalk_GetWindow(s))->f();
    g = (s32)GlyphText_GetString(buf);
    TextWindow_SetText(ShopTalk_GetWindow(s), g, 0x1F, 0, 0);
    ShopNewCards_SetStep(s, 1);
    GlyphText_Destroy(buf, -1);
}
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
/* Writes how many new cards were given in exchange for the doubles. */
extern "C" void ShopNewCards_SayFromDoubles(void *self) {
    s32 a = Shop_GetText(0x1B);
    s32 b = Shop_GetText(0x1C);
    s32 c = Shop_GetText(0x1D);
    s32 d = Shop_GetText(0x1E);
    u8 buf[0x1C0];
    u8 num[0x20];
    s32 n;
    void *o;
    GlyphText_Create(buf);
    n = Shop_GetDoubles(((void *(*)(void))ShopWallet_Get)()) / 100;
    if (ShopCardPool_CountFielders(ShopCardPool_Get()) == 0 && ShopCardPool_CountFielders(ShopCardPool_Get()) == 0) {
        u8 *p = *(u8 **)((u8 *)self + 0xE4);
        s32 max = *(s32 *)(p + 0x224) + *(s32 *)(p + 0x228);
        if (n > max) n = max;
    }
    if (n > 1) GlyphText_AddString(buf, (void *)b);
    else GlyphText_AddString(buf, (void *)a);
    Text_Copy(num, Text_FormatNumber(n));
    Text_SetColor(num, 0x2000);
    GlyphText_AddString(buf, num);
    if (n > 1) GlyphText_AddString(buf, (void *)d);
    else GlyphText_AddString(buf, (void *)c);
    n = Shop_GetDoubles(((void *(*)(void))ShopWallet_Get)()) % 100;
    ShopWallet_SetDoubles(((void *(*)(void))ShopWallet_Get)(), n);
    o = (void *)ShopTalk_GetWindow(self);
    ((O6D6A28 *)o)->f();
    a = (s32)GlyphText_GetString(buf);
    TextWindow_SetText(ShopTalk_GetWindow(self), a, 0x1F, 0, 0);
    ShopNewCards_SetStep(self, 2);
    GlyphText_Destroy(buf, -1);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset



s32 Shop_GetDoubles(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

extern void *ShopWallet_Get(void *);
#pragma dont_inline on
s32 ShopCardPool_CountFielders(void *arg0) {
    return ShopCardPlaceList_GetCount((u8 *)arg0 + 0x224);
}

s32 ShopCardPlaceList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

/* Tells whether there are enough doubles to get a new card. */
int ShopNewCards_HasEnoughDoubles(void *arg0) {
    return Shop_GetDoubles(ShopWallet_Get(arg0)) >= 100;
}

#pragma cplusplus on
/* Slides in the list of new cards. */
extern "C" void ShopNewCards_ShowList(void *arg0) {
    u8 *p = (u8 *)arg0;
    SlideGroup_AddFullScreen(p + 0xE8, *(void **)(p + 0x104));
    SlideGroup_StartAll(p + 0xE8, 1, 2, 0, 5);
    (*(VObj_6D9F8C **)(p + 0x104))->vf10(1);
    ShopNewCards_SetStep(arg0, 3);
}
#pragma cplusplus reset

/* Slides the list of new cards out and ends the talk. */
void ShopNewCards_CloseList(void *arg0) {
    u8 *p = (u8 *)arg0;
    SlideGroup_AddFullScreen(p + 0xE8, *(void **)(p + 0x104));
    SlideGroup_StartAll(p + 0xE8, 2, 2, 0, 5);
    ShopNewCards_SetStep(arg0, 5);
}

#pragma cplusplus on
/* Hides the list of new cards. */
extern "C" void ShopNewCards_HideList(void *arg0) {
    (*(VObj_6D9F8C **)((u8 *)arg0 + 0x104))->vf10(0);
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Finds where a card of a list is kept, by its place. */
s32 *CardList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 8 + 0xc);
}

int CardList_CountEntries(int* arg0) { return arg0[1]; }

extern void *lbl_1_data_163818[];
extern void *NoticeQueue_Create(void *);
extern void *NoticeMap_Create(void *);
extern s32 NoticeQueue_CopyTo(s32, void *);
extern void *NoticeQueue_Destroy(void *, int);
/* Prepares what makes the talks of the shop appear one after another. */
void *ShopNotices_Create(void *arg0, void *arg1, void *arg2) {
    s32 buf[8];
    u8 *p = arg0;
    *(void **)(p + 4) = arg1;
    *(void **)p = ((u8 *)lbl_1_data_163818);
    Pane_Create(p + 0x10);
    NoticeMap_Create(p + 0xF0);
    NoticeQueue_Create(buf);
    NoticeQueue_CopyTo((s32)(p + 0x100), buf);
    NoticeQueue_Destroy(buf, -1);
    Screen_AttachNode(p + 0x10, (s32)arg2);
    Pane_SetRoot(p + 0x10, 0);
    return arg0;
}

extern void *lbl_1_data_163824[];
void *NoticeQueue_Create(void *);
void *NoticeQueue_InitEnd(void *);
/* Prepares an empty queue of notices of the shop. */
void *NoticeQueue_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_163824);
    NoticeQueue_InitEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x18) = 0;
    return arg0;
}

extern void *lbl_1_data_163830[];
void NoticeQueue_InitLink(void *);
/* Prepares the end mark of the queue of notices. */
void *NoticeQueue_InitEnd(void *arg0) {
    NoticeQueue_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_163830);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_163848[];
/* Prepares the bare link shared by the entries of the queue of notices. */
void NoticeQueue_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_163848);
}

extern void *NoticeQueue_DestroyLink(void *, int);
extern void NoticeQueue_FreeLink(void *);
/* Frees the end mark of the queue of notices. */
s32 NoticeQueue_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NoticeQueue_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) NoticeQueue_FreeLink((void *)arg0);
    }
    return arg0;
}

void NoticeQueue_FreeLink(void *arg0) { Memory_Delete(arg0); }

/* Frees the queue of notices. */
void *NoticeQueue_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_163824);
        NoticeQueue_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        NoticeQueue_DestroyEnd((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline reset

void NoticeQueue_Clear(void *);
void NoticeQueue_RemoveLast(void *);
void NoticeQueue_GetEndPlace(void *, void *);
void NoticeQueue_GetFirstPlace(void *, void *);
/* Empties the queue of notices. */
void NoticeQueue_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((NoticeQueue_GetEndPlace)(&end, arg0), (NoticeQueue_GetFirstPlace)(&begin, arg0), NoticeQueue_HasMore(&begin, &end))
        NoticeQueue_RemoveLast(arg0);
}

#pragma cplusplus on
/* Takes the last notice off the queue. */
extern "C" void NoticeQueue_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (D6A40_Del *)node;
    }
    list[6]--;
}
#pragma cplusplus reset

#pragma dont_inline on
void NoticeQueue_GetFirstPlace(void *arg0, void *arg1) { NoticeQueue_SetPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void NoticeQueue_SetPlace(int* arg0, int arg1) { *arg0 = arg1; }

void NoticeQueue_GetEndPlace(void *arg0, void *arg1) { NoticeQueue_SetPlace((int *)arg0, (int)((char *)arg1 + 4)); }

/* Tells whether there are notices left when going through the queue. */
int NoticeQueue_HasMore(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

void *NoticeQueue_Destroy(void *, int);
/* Frees the queue of the notices of the shop. */
void *ShopNotices_DestroyQueue(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        NoticeQueue_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void NoticeMap_GetFirstPlace(int *arg0, void *arg1);
void *NoticeMap_Destroy(void *arg0, int arg1);
int NoticeMap_HasMore(void);
int NoticeMap_GetNode(int *arg0);
int *NoticeMap_GoNext(int *arg0);
#pragma cplusplus on
/* Frees the talks of the shop and their queue. */
extern "C" void *ShopNotices_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    int it;
    int end;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_163818);
        NoticeMap_GetFirstPlace(&it, &self[0xF0]);
        while (NoticeMap_GetEndPlace(&end, &self[0xF0]), ((int (*)(void *, void *))NoticeMap_HasMore)(&it, &end)) {
            if (((int *)NoticeMap_GetNode(&it))[0] == 0) {
                if (((int *)NoticeMap_GetNode(&it))[1] != 0) {
                    delete (D6A40_Del *)((int *)NoticeMap_GetNode(&it))[1];
                    ((int *)NoticeMap_GetNode(&it))[1] = 0;
                }
            } else if (((int *)NoticeMap_GetNode(&it))[0] == 1) {
                if (((int *)NoticeMap_GetNode(&it))[1] != 0) {
                    delete (D6A40_Del *)((int *)NoticeMap_GetNode(&it))[1];
                    ((int *)NoticeMap_GetNode(&it))[1] = 0;
                }
            } else {
                if (((int *)NoticeMap_GetNode(&it))[1] != 0) {
                    Memory_Delete((void *)((int *)NoticeMap_GetNode(&it))[1]);
                    ((int *)NoticeMap_GetNode(&it))[1] = 0;
                }
            }
            NoticeMap_GoNext(&it);
        }
        ShopNotices_DestroyQueue(&self[0x100], -1);
        NoticeMap_Destroy(&self[0xF0], -1);
        Pane_Destroy(&self[0x10], -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

/* Tells whether a place of the windows of the notices is not the end. */
int NoticeMap_HasMore(void) {
    return !NoticeMap_IsSamePlace();
}

/* Tells whether two places of the windows of the notices are the same. */
int NoticeMap_IsSamePlace(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int NoticeMap_GetNode(int* arg0) { return *arg0; }

int NoticeMap_GetNextNode(int);
/* Goes on to the next window of the notices. */
int *NoticeMap_GoNext(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = NoticeMap_GetNextNode(*arg0);
    }
    return arg0;
}

/* Creates the notices of the shop if there are none. */
void ShopNotices_Open(void *arg0, void *arg1) {
    if (lbl_1_bss_25510[0] == 0) {
        void *p = Memory_NewInHeap(0x120, 1);
        if (p != 0) {
            p = ShopNotices_Create(p, arg0, arg1);
        }
        lbl_1_bss_25510[0] = p;
        ShopNotices_AddWindows();
    }
}

#pragma cplusplus on
/* Removes the notices of the shop. */
extern "C" void ShopNotices_Close(void) {
    Obj_6D73C0 *p;
    ShopNotices_Get();
    ShopNotices_ClearQueue();
    p = (Obj_6D73C0 *)lbl_1_bss_25510[0];
    if (p != 0) {
        delete p;
        lbl_1_bss_25510[0] = 0;
    }
}
#pragma cplusplus reset
void* ShopNotices_Get(void);
extern void* lbl_1_bss_25510[];
/* Gives the notices of the shop. */
void* ShopNotices_Get(void) { return lbl_1_bss_25510[0]; }

/* Creates the two talks of the shop and gives each its number. */
void ShopNotices_AddWindows(void *arg0) {
    u8 *self = (u8 *)arg0;
    int b;
    int a;
    int d;
    int c;
    a = (int)ShopCardOffer_CreateIn(&self[0x10]);
    NoticeMap_Insert(&b, &self[0xF0], ((u8 *)lbl_1_data_163810), &a);
    c = (int)ShopNewCards_CreateIn(&self[0x10]);
    NoticeMap_Insert(&d, &self[0xF0], ((u8 *)lbl_1_data_163814), &c);
    NoticeQueue_ClearEntries(&self[0x100]);
}

#pragma cplusplus on
/* Waits for the talk that is open to end and opens the next one; tells when none is left. */
extern "C" int ShopNotices_Update(u8 *self) {
    int it;
    int end;
    void **entry;

    if (NoticeQueue_GetCount(self + 0x100) == 0) {
        return 1;
    }
    entry = (void **)NoticeQueue_GetFirst(self + 0x100);
    NoticeMap_Find(&it, &self[0xF0], entry);
    NoticeMap_GetEndPlace(&end, &self[0xF0]);
    if (((int (*)(void *, void *))NoticeMap_HasMore)(&it, &end)) {
        if ((*(VObj_6D76A8 **)(NoticeMap_GetNode(&it) + 4))->vf40() == 0) {
            (*(VObj_6D76A8 **)(NoticeMap_GetNode(&it) + 4))->vf10(0);
            if (entry[1] != 0) {
                if (entry[1] != 0) {
                    Memory_Delete(entry[1]);
                    entry[1] = 0;
                }
                entry[1] = 0;
            }
            NoticeQueue_TakeFirst(self + 0x100);
            if (NoticeQueue_GetCount(self + 0x100) == 0) {
                return 1;
            }
            ShopNotices_StartTalk(self, NoticeQueue_GetFirst(self + 0x100));
            return 0;
        }
        return 0;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int NoticeQueue_GetCount(void *);
extern "C" void NoticeQueue_PushEntry(void *, void *);
extern "C" void ShopNotices_StartTalk(void *, void *);
extern "C" long long *NoticeQueue_GetFirst(void *);
/* Puts a talk in the queue of the shop and opens it if there was none. */
extern "C" void ShopNotices_Queue(u8 *arg0, void *arg1, VObj_6D75D0 *arg2) {
    struct { void *a; void *b; } e;
    int existed = NoticeQueue_GetCount(arg0 + 0x100) != 0;
    e.a = arg1;
    if (arg2 == 0) {
        e.b = 0;
    } else if (!arg2->vf0C()) {
        e.b = 0;
    } else {
        e.b = arg2->vf10(0);
    }
    NoticeQueue_PushEntry(arg0 + 0x100, &e);
    if (!existed) {
        ShopNotices_StartTalk(arg0, NoticeQueue_GetFirst(arg0 + 0x100));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Opens the talk a notice asks for. */
extern "C" void ShopNotices_StartTalk(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    int it;
    int end;
    NoticeMap_Find(&it, &self[0xF0], arg1);
    NoticeMap_GetEndPlace(&end, &self[0xF0]);
    if (((int (*)(void *, void *))NoticeMap_HasMore)(&it, &end)) {
        (*(VObj_6D76A8 **)(NoticeMap_GetNode(&it) + 4))->vf3C(((void **)arg1)[1]);
        (*(VObj_6D76A8 **)(NoticeMap_GetNode(&it) + 4))->vf10(1);
    }
}

#pragma cplusplus reset
/* Throws away the notices that were waiting. */
void ShopNotices_ClearQueue(void *arg0) {
    s32 *p;
    void *o;
    while (ShopNotices_HasPending(arg0) != 0) {
        p = (s32 *)NoticeQueue_GetFirst((u8 *)ShopNotices_Get() + 0x100);
        o = (void *)p[1];
        if (o != 0) {
            Memory_Delete(o);
            p[1] = 0;
        }
        NoticeQueue_TakeFirst((u8 *)ShopNotices_Get() + 0x100);
    }
}

#pragma cplusplus reset
/* Tells whether the shop still has a talk open or waiting. */
int ShopNotices_HasPending(void *arg0) {
    return NoticeQueue_GetCount((char *)arg0 + 0x100) != 0;
}

void *NoticeQueue_CreateCopy(void *, void *);
void *NoticeQueue_GetEntry(void *);
void NoticeQueue_AddEntry(void *, const D7CF0_Pair *);
void *NoticeQueue_GoNext(void *);
/* Makes a queue of notices as a copy of another. */
s32 NoticeQueue_CopyTo(s32 arg0, void *arg1) {
    NoticeQueue_CreateCopy((void *)arg0, arg1);
    return arg0;
}

int NoticeQueue_CountEntries(void *);
int NoticeQueue_GetCount(void *arg0) {
    return NoticeQueue_CountEntries(arg0);
}

/* Gives the first notice of the queue. */
s64 *NoticeQueue_GetFirst(void *arg0) {
    s32 buf[2];
    NoticeQueue_GetFirstPlace(buf, arg0);
    return (s64 *)NoticeQueue_GetEntry(buf);
}

void NoticeQueue_PushEntry(void *arg0, void *arg1) {
    NoticeQueue_AddEntry(arg0, arg1);
}

extern void *lbl_1_data_163860[];
s64 *NoticeQueue_GetFirst(void *);
void NoticeQueue_RemoveFirst(void *);
void NoticeMap_ClearTree(void *arg0);
void NoticeMap_Clear(void *arg0);
s32 NoticeMap_DestroyTree(s32 arg0, int arg1);

/* Takes the first notice out of the queue and gives it back. */
s64 NoticeQueue_TakeFirst(void *arg0) {
    struct { s32 a; s32 b; } v;
    v = *(__typeof__(v) *)NoticeQueue_GetFirst(arg0);
    NoticeQueue_RemoveFirst(arg0);
    return *(s64 *)&v;
}

void NoticeQueue_ClearEntries(void *arg0) {
    NoticeQueue_Clear(arg0);
}

/* Prepares the table that finds the window of each kind of notice. */
void *NoticeMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_163860);
    NoticeMap_ClearTree((char *)arg0 + 4);
    return arg0;
}

/* Frees the table of windows of the notices. */
void *NoticeMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_163860);
        NoticeMap_Clear(arg0);
        NoticeMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void NoticeMap_Insert(void *, void *, void *, void *);
void *NoticeMap_InsertNode(D8008_Tree *, s32 *, s32 *);
/* Puts a window in the table with its number. */
void NoticeMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    NoticeMap_SetPlace((int *)arg0, (int)NoticeMap_InsertNode((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

void NoticeMap_Clear(void *arg0) {
    NoticeMap_FreeTree((char *)arg0 + 4);
}

/* Gives the place of the first window of the table. */
void NoticeMap_GetFirstPlace(int *arg0, void *arg1) {
    NoticeMap_SetPlace(arg0, (int)NoticeMap_GetFirstNode((D8008_Tree *)((char *)arg1 + 4)));
}

void NoticeMap_GetEndPlace(int *arg0) {
    NoticeMap_SetPlace(arg0, 0);
}

/* Finds the window of a kind of notice. */
void NoticeMap_Find(int *arg0, void *arg1, void *arg2) {
    NoticeMap_SetPlace(arg0, (int)NoticeMap_FindNode((D8008_Tree *)((char *)arg1 + 4), arg2));
}

/* Gives the entry of the table that follows another one in order. */
int NoticeMap_GetNextNode(int arg0) {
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

#pragma cplusplus on
/* Gives the notice at a place of the queue. */
extern "C" void *NoticeQueue_GetEntry(void *arg0) {
    return (*(VObj_6D7A88 **)arg0)->vf14();
}
#pragma cplusplus reset

int NoticeQueue_GetLinkPrev(int* arg0) { return arg0[1]; }

s32 NoticeQueue_GetLinkNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *NoticeQueue_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Creates a queue with the same notices as another. */
void *NoticeQueue_CreateCopy(void *arg0, void *arg1) {
    void *begin;
    void *end;
    *(void **)arg0 = ((unsigned int *)lbl_1_data_163824);
    NoticeQueue_InitEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x18) = 0;
    NoticeQueue_GetFirstPlace(&begin, arg1);
    while ((NoticeQueue_GetEndPlace(&end, arg1), NoticeQueue_HasMore(&begin, &end))) {
        NoticeQueue_AddEntry(arg0, NoticeQueue_GetEntry(&begin));
        NoticeQueue_GoNext(&begin);
    }
    return arg0;
}

/* Puts a notice at the end of the queue. */
void NoticeQueue_AddEntry(void *arg0, const D7CF0_Pair *arg1) {
    void *value;
    value = (void *)Memory_NewInHeap(0x14, 1);
    if (value != 0) {
        value = NoticeQueue_CreateEntry(value, *arg1);
    }
    *(void **)((char *)value + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)value + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = value;
    *(void **)((char *)arg0 + 8) = value;
    *(unsigned int *)((char *)arg0 + 0x18) += 1;
}

#pragma cplusplus on
/* Takes the first notice off the queue. */
extern "C" void NoticeQueue_RemoveFirst(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((VObj_6D7BDC *)node)->vf08(1);
        }
    }
    list[6]--;
}
#pragma cplusplus reset

 int NoticeQueue_CountEntries(void *p) { return *(int *)((char *)p + 0x18); }

/* Frees the bare link of the queue of notices. */
void *NoticeQueue_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates one entry of the queue of notices. */
void *NoticeQueue_CreateEntry(void *arg0, const u32 *arg1) {
    NoticeQueue_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_163830);
    *(u32 *)((u8 *)arg0 + 0xC) = arg1[0];
    *(u32 *)((u8 *)arg0 + 0x10) = arg1[1];
    *(void **)((u8 *)arg0 + 8) = arg0;
    *(void **)((u8 *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
class Obj6D7D08 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Goes on to the next notice of the queue. */
extern "C" void *NoticeQueue_GoNext(void *arg0) {
    *(void **)arg0 = (*(Obj6D7D08 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

void NoticeMap_SetPlace(int* arg0, int arg1) { *arg0 = arg1; }

/* Leaves the table of windows of the notices empty. */
void NoticeMap_ClearTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void NoticeMap_FreeTree(void *);
s32 NoticeMap_DestroyTree(s32 arg0, int arg1);
/* Frees the entries of the table of windows. */
s32 NoticeMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NoticeMap_FreeTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
/* Adds an entry to the table of windows, in order, unless its number is already there. */
void *NoticeMap_InsertNode(D8008_Tree *tree, s32 *key, s32 *value) {
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NoticeMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NoticeMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = NoticeMap_CreateNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NoticeMap_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            NoticeMap_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            NoticeMap_BalanceNode(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            NoticeMap_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            NoticeMap_BalanceNode(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset

void NoticeMap_FreeNodes(D8008_Tree *tree, D8008_Node *node);
/* Frees all the entries of the table of windows and leaves it empty. */
void NoticeMap_FreeTree(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        NoticeMap_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

int NoticeMap_IsLess(void *, void *, void *);
/* Finds the entry of the table of windows with a number. */
D8008_Node *NoticeMap_FindNode(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NoticeMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NoticeMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *NoticeMap_GetFirstNode(D8008_Tree *);
/* Gives the first entry of the table of windows. */
D8008_Node *NoticeMap_GetFirstNode(D8008_Tree *tree)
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

/* Keeps the table of windows balanced when an entry has two red children. */
void NoticeMap_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            NoticeMap_BalanceNode(tree, node);
        }
    }
}
extern void Screen_AttachNodeAt(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void * lbl_1_bss_25510[1];


/* Turns three entries of the table of windows so that it stays balanced. */
void NoticeMap_BalanceNode(D8008_Tree *tree, D8008_Node *node)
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
        NoticeMap_BalanceNode(tree, a[1]);
    }
}

/* Frees an entry of the table of windows and the ones under it. */
void NoticeMap_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        NoticeMap_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        NoticeMap_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

#pragma use_lmw_stmw on
/* Creates an entry of the table of windows. */
D8008_Node *NoticeMap_CreateNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6) {
    NoticeMap_SetEntry(arg0, arg1, arg2);
    ((s32 *)arg0)[2] = arg3;
    ((D8008_Node **)arg0)[3] = arg4;
    ((D8008_Node **)arg0)[4] = arg5;
    ((D8008_Node **)arg0)[5] = arg6;
    return arg0;
}

/* Writes the number and the window of an entry of the table. */
void *NoticeMap_SetEntry(void *arg0, s32 *__restrict arg1, s32 *__restrict arg2) {
    ((s32 *)arg0)[0] = *arg1;
    ((s32 *)arg0)[1] = *arg2;
    return arg0;
}

/* Tells which of two entries of the table of windows goes first. */
int NoticeMap_IsLess(void *cmp, void *a, void *b) {
    return *(s32 *)a < *(s32 *)b;
}

void *lbl_1_data_163738[18] = {
    0, 0, (void *)ShopTalk_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0
};
void *lbl_1_data_163780[18] = {
    0, 0, (void *)ShopCardOffer_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)ShopCardOffer_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)ShopCardOffer_Start,
    (void *)ShopCardOffer_IsBusy, 0
};
void *lbl_1_data_1637C8[18] = {
    0, 0, (void *)ShopNewCards_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)ShopNewCards_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)ShopNewCards_Start,
    (void *)ShopNewCards_IsBusy, 0
};
#pragma explicit_zero_data on
s32 lbl_1_data_163810[1] = { 0 };
#pragma explicit_zero_data reset
s32 lbl_1_data_163814[1] = { 1 };
void *lbl_1_data_163818[3] = { 0, 0, (void *)ShopNotices_Destroy };
void *lbl_1_data_163824[3] = { 0, 0, (void *)NoticeQueue_Destroy };
void *lbl_1_data_163830[6] = {
    0, 0, (void *)NoticeQueue_DestroyEnd, (void *)NoticeQueue_GetLinkPrev, (void *)NoticeQueue_GetLinkNext, (void *)NoticeQueue_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_163848[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_163860[4] = { 0, 0, (void *)NoticeMap_Destroy, 0 };
