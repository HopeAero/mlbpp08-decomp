/* OffenseSubMenu, OffenseRowNode and OffenseRowChain. Code from 0x2505C0 to 0x251F60 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/game_root.h"
#include "game/match/menu/match_sub_menu.h"
#include "engine/2d/picture_anim.h"
#include "game/arrange/batting_order_menu.h"
#include "game/menu/fielder_menu.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/match/menu/offense_row.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/success/success_game_over.h"
#include "game/match/menu/offense_row_node_data.h"

extern void *OffenseRowList_Destroy(void *, s32);
extern void *ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
static inline s32 Lt251BD0(s32 a, s32 b) { return a < b + 8; }
#pragma cplusplus on
struct Obj2509B0 { virtual ~Obj2509B0(); };
struct Obj251DD4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct T250AA0Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
struct V25093C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
#pragma cplusplus reset

#pragma cplusplus on
struct Obj25190C_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct Obj251B30_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
};
struct Obj251BA4 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0();
};
struct Obj250E5C : Obj251BA4 {
    virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120();
    virtual void vf124();
};
struct Obj251B30 : Obj251BA4 {
    u8 pad[0x32E0 - 4];
    Obj251B30_Sub sub;
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj251A58_Sub {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(int, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
struct Obj251A58 {
    u8 pad0[0x32C8];
    s32 unk32C8;
    u8 pad1[0x32E0 - 0x32CC];
    Obj251A58_Sub sub;
    u8 pad2[0x3440 - 0x32E4];
    u8 unk3440[0x3520 - 0x3440];
    s32 unk3520;
    s32 unk3524;
    s32 unk3528;
};
#pragma cplusplus reset
extern s16 PlayerPlate_GetHeight(void);
extern void *lbl_1_data_649C8[];
void OffenseRowChain_Clear(void *);


#pragma cplusplus on
extern "C" s32 Match_GetGameMode(void);
extern "C" s32 SuccessMatch_GetOccasion(void);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" {
}

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_64880[];
extern void __construct_array(void *, void *, void *, int, int);
extern void *ListCursor_Create(void *);
void *OffenseRowList_Create(void *);

typedef struct OffenseSubMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x2B3C];
    /* 2B40 */ u8 obj2B40[0x600];
    /* 3140 */ u8 picture[0x100];
    /* 3240 */ u8 cursorList[0x1C];
    /* 325C */ u8 listCursor[0x6C];
    /* 32C8 */ int unk32C8;
    /* 32CC */ int unk32CC;
    /* 32D0 */ int unk32D0;
    /* 32D4 */ int unk32D4;
    /* 32D8 */ u8 pad32D8[0x8];
    /* 32E0 */ u8 slide[0x80];
    /* 3360 */ u8 obj3360[0xE0];
    /* 3440 */ u8 offenseRow[0xE0];
    /* 3520 */ void *unk3520;
    /* 3524 */ void *unk3524;
    /* 3528 */ s32 unk3528;
    /* 352C */ u8 offenseRowList[0x4];
} OffenseSubMenu;
/* Initializes the base class shared by the in-match pinch-hitter and pinch-runner screens. */
void *OffenseSubMenu_Create(void *arg0) {
    LineupMenu_Create(arg0);
    ((OffenseSubMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_64880);
    __construct_array(((OffenseSubMenu *)arg0)->obj2B40, Picture_Create, Picture_Destroy, 0x100, 6);
    Picture_Create(((OffenseSubMenu *)arg0)->picture);
    CursorList_Create(((OffenseSubMenu *)arg0)->cursorList);
    ListCursor_Create(((OffenseSubMenu *)arg0)->listCursor);
    Slide_Create(((OffenseSubMenu *)arg0)->slide);
    Pane_Create(((OffenseSubMenu *)arg0)->obj3360);
    Pane_Create(((OffenseSubMenu *)arg0)->offenseRow);
    OffenseRowList_Create(((OffenseSubMenu *)arg0)->offenseRowList);
    ((OffenseSubMenu *)arg0)->unk32C8 = 0;
    ((OffenseSubMenu *)arg0)->unk3528 = 0;
    ((OffenseSubMenu *)arg0)->unk32CC = 0;
    ((OffenseSubMenu *)arg0)->unk32D0 = 0;
    ((OffenseSubMenu *)arg0)->unk32D4 = 0;
    *(int *)&((OffenseSubMenu *)arg0)->unk3520 = 0;
    *(int *)&((OffenseSubMenu *)arg0)->unk3524 = 0;
    return arg0;
}

extern void *lbl_1_data_649A8[];
void *OffenseRowList_Create(void *);
void *OffenseRowChain_Create(void *);
/* Initializes the wrapper list holding player row widgets for batting substitution screens. */
void *OffenseRowList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_649A8);
    OffenseRowChain_Create((char *)arg0 + 4);
    return arg0;
}

void *OffenseRowNode_CreateSentinel(void *);
typedef struct OffenseRowChain {
    /* 00 */ void *unk0;
    /* 0004 */ u8 offenseRowNode1[0x4];
    /* 0008 */ void *offenseRowNode2;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} OffenseRowChain;
/* Initializes the internal doubly linked list of batting substitution row pointers. */
void *OffenseRowChain_Create(void *arg0) {
    ((OffenseRowChain *)arg0)->unk0 = ((u8 *)lbl_1_data_649C8);
    OffenseRowNode_CreateSentinel(((OffenseRowChain *)arg0)->offenseRowNode1);
    ((OffenseRowChain *)arg0)->unk14 = 0;
    return arg0;
}

extern void *lbl_1_data_649D8[];
void *OffenseRowNode_CreateSentinel(void *);
void OffenseRowNode_CreateBase(void *);
/* Initializes the sentinel node of the batting substitution row linked list. */
void *OffenseRowNode_CreateSentinel(void *arg0) {
    OffenseRowNode_CreateBase(arg0);
    ((OffenseRowNode *)arg0)->unk0 = ((unsigned char *)lbl_1_data_649D8);
    ((OffenseRowNode *)arg0)->unk8 = arg0;
    ((OffenseRowNode *)arg0)->unk4 = arg0;
    return arg0;
}

extern s32 lbl_1_data_649F0[];
/* Initializes the base vtable of a batting substitution list node. */
void OffenseRowNode_CreateBase(void *arg0) {
    ((OffenseRowNode *)arg0)->unk0 = ((unsigned char *)lbl_1_data_649F0);
}

extern void* OffenseRowNode_DestroyBase(void*, int);
extern void OffenseRowNode_Free(void*);
/* Destroys a batting substitution list node and optionally frees it. */
void* OffenseRowNode_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        OffenseRowNode_DestroyBase(arg0, 0);
        if (arg1 > 0) OffenseRowNode_Free(arg0);
    }
    return arg0;
}

/* Frees memory allocated for a batting substitution list node. */
void OffenseRowNode_Free(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
/* Clears and destroys the internal doubly linked list of batting substitution rows. */
void *OffenseRowChain_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((OffenseRowChain *)arg0)->unk0 = ((u8 *)lbl_1_data_649C8);
        OffenseRowChain_Clear(arg0);
        *(int *)&((OffenseRowChain *)arg0)->offenseRowNode2 = 0;
        ((OffenseRowChain *)arg0)->unkC = 0;
        OffenseRowNode_Destroy(((OffenseRowChain *)arg0)->offenseRowNode1, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void OffenseRowChain_Clear(void *);
void OffenseRowChain_PopFront(void *);
void OffenseRowChain_End(void *, void *);
void OffenseRowChain_Begin(void *, void *);
/* Removes and deletes all nodes from the batting substitution row linked list. */
void OffenseRowChain_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((OffenseRowChain_End)(&end, arg0), (OffenseRowChain_Begin)(&begin, arg0), OffenseRowIter_NotEqual(&begin, &end))
        OffenseRowChain_PopFront(arg0);
}

#pragma cplusplus on
struct VObj250884 { virtual ~VObj250884(); };
/* Unlinks and deletes the first node from the batting substitution row linked list. */
extern "C" void OffenseRowChain_PopFront(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = ((OffenseRowChain *)list)->offenseRowNode1;
    u8 *node = (u8 *)(s32)((OffenseRowChain *)list)->offenseRowNode2;
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    *(s32 *)&((OffenseRowChain *)list)->offenseRowNode2 = *(s32 *)((s32)((OffenseRowChain *)list)->offenseRowNode2 + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj250884 *)node;
    }
    ((OffenseRowChain *)list)->unk14--;
}
#pragma cplusplus reset

void OffenseRowIter_Set(int* arg0, int arg1);

/* Returns an iterator pointing to the first node of the batting substitution row list. */
void OffenseRowChain_Begin(void *arg0, void *arg1) { OffenseRowIter_Set((int *)arg0, ((OffenseRowChain *)arg1)->unkC); }

/* Sets a batting substitution row list iterator to point at a specific node. */
void OffenseRowIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

/* Returns an iterator pointing to the end sentinel of the batting substitution row list. */
#pragma dont_inline on
void OffenseRowChain_End(void *arg0, void *arg1) { OffenseRowIter_Set((int *)arg0, (int)((char *)((OffenseRowChain *)arg1)->offenseRowNode1)); }
#pragma dont_inline reset

/* Checks whether two batting substitution row list iterators point to different nodes. */
int OffenseRowIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
/* Detaches, deletes, and destroys the batting substitution row list wrapper. */
extern "C" void *OffenseRowList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_649A8);
        ((V25093C *)arg0)->vf18();
        OffenseRowChain_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void OffenseRowIter_Init(s32 *);
extern "C" void OffenseRowChain_Begin(void *, void *);
extern "C" void OffenseRowIter_Copy(s32 *, s32 *);
extern "C" void OffenseRowChain_End(void *, void *);
extern "C" int OffenseRowIter_NotEqual(void *, void *);
extern "C" void OffenseRowChain_Clear(void *);
extern "C" void *OffenseRowIter_Deref(void *);
extern "C" void OffenseRowIter_PostInc(void *, void *, int);
/* Detaches and deletes every player row widget stored in the batting substitution row list. */
extern "C" void OffenseRowList_ClearAndDelete(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    OffenseRowIter_Init(&it);
    for (OffenseRowChain_Begin(&begin, (void *)(arg0 + 4)), OffenseRowIter_Copy(&it, &begin);
         OffenseRowChain_End(&end, (void *)(arg0 + 4)), OffenseRowIter_NotEqual(&it, &end);
         OffenseRowIter_PostInc(&next, &it, 0)) {
        Obj2509B0 *obj = *(Obj2509B0 **)OffenseRowIter_Deref(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    OffenseRowChain_Clear((void *)(arg0 + 4));
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Initializes a batting substitution row list iterator to null. */
void OffenseRowIter_Init(s32 *arg0) {
    *arg0 = 0;
}

/* Copies one batting substitution row list iterator to another. */
void OffenseRowIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
struct Obj250A8C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14();
};
/* Returns the stored row pointer from a batting substitution list iterator. */
extern "C" void *OffenseRowIter_Deref(void *arg0) {
    return (*(Obj250A8C **)arg0)->vf14();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void OffenseRowIter_Assign(s32 *, s32 *);
/* Advances a batting substitution list iterator to the next node and returns its previous value. */
extern "C" void OffenseRowIter_PostInc(void *arg0, void *arg1, int arg2) {
    OffenseRowIter_Assign((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T250AA0Obj **)arg1)->vf10();
}
#pragma cplusplus reset

/* Assigns a batting substitution list iterator from another iterator. */
void OffenseRowIter_Assign(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

/* Destroys the base batting substitution screen and all its embedded controls. */
void *OffenseSubMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        OffenseRowList_Destroy(((OffenseSubMenu *)arg0)->offenseRowList, -1);
        Pane_Destroy(((OffenseSubMenu *)arg0)->offenseRow, -1);
        Pane_Destroy(((OffenseSubMenu *)arg0)->obj3360, -1);
        Slide_Destroy(((OffenseSubMenu *)arg0)->slide, -1);
        ListCursor_Destroy(((OffenseSubMenu *)arg0)->listCursor, -1);
        CursorList_Destroy(((OffenseSubMenu *)arg0)->cursorList, -1);
        Picture_Destroy(((OffenseSubMenu *)arg0)->picture, -1);
        __destroy_arr(((OffenseSubMenu *)arg0)->obj2B40, Picture_Destroy, 0x100, 6);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct Obj250BB8 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC();
};
struct VObj250C60 { virtual ~VObj250C60(); };
extern "C" void *fn_1_1B450(void *);
extern "C" void LineupMenuFlags_SetHeader(u8 *, u8);
extern "C" void LineupMenuFlags_SetControlTag(u8 *, u8);
extern "C" void fn_1_1B448(void *, s32);
/* Enables header, team banner, control tag, and player sheet on batting substitution screens. */
extern "C" void OffenseSubMenu_Init(Obj250BB8 *arg0) {
    LineupMenu_Init(arg0);
    LineupMenuFlags_SetHeader((u8 *)fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    fn_1_1B448(fn_1_1B450(arg0), 0);
    LineupMenuFlags_SetControlTag((u8 *)fn_1_1B450(arg0), 1);
    fn_1_1B448(fn_1_1B450(arg0), 0);
    fn_1_1B458(fn_1_1B450(arg0), 0);
    fn_1_10C98(arg0->vfD0(), 1);
}

/* packs the page needs (0 ends the list) */
const u32 packs250CC0[11] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_order_common,
    FILE_env_time_parts, FILE_env_time_offense, FILE_env_ability_chr, FILE_env_arrange_teamflag, FILE_env_ability_plate,
    FILE_env_special_ability, 0 };
/* Frees the main panel and base resources of a batting substitution screen. */
extern "C" void OffenseSubMenu_Release(void *self) {
    u8 *arg0 = (u8 *)self;
    VObj250C60 *o = ((VObj250C60 *)((OffenseSubMenu *)arg0)->unk3524);
    if (o != 0) {
        delete o;
        *(s32 *)((u8 *)&((OffenseSubMenu *)arg0)->unk3524) = 0;
    }
    LineupMenu_Release(arg0);
}

/* Requests the graphics archives needed by batting substitution screens. */
extern "C" void OffenseSubMenu_LoadFiles(void *arg0) {
    if (Match_GetGameMode() == 4 && fn_80020318(Engine_GetSound()) != 0) {
        return;
    }
    Scene_SetFiles(Scene_GetManager(), (void *)packs250CC0, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus reset

void Screen_StartBuild(void);
/* Starts building a batting substitution screen and hides the loading icon. */
void OffenseSubMenu_StartBuild(void) {
    Screen_StartBuild();
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
}

#pragma cplusplus on
extern "C" void Screen_AddHelpButton(void *, s32, s32);
/* Finishes building a batting substitution screen, adds help items, and fills the player lists. */
extern "C" void OffenseSubMenu_Build(Obj250BB8 *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpButton(arg0, 0xE, 4);
    arg0->vfE4();
    arg0->vfEC();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

void fn_1_250DEC(void) {
}

#pragma cplusplus on
extern "C" void OffenseSubMenu_UpdateTopButtons(void *);
extern "C" void OffenseSubMenu_UpdateList(void *);
extern "C" void OffenseSubMenu_UpdateScroll(Obj251B30 *);
/* Updates one frame of a batting substitution screen in top-tabs, list, or scroll state. */
extern "C" void OffenseSubMenu_Update(void *arg0) {
    LineupMenu_Update(arg0);
    switch (((OffenseSubMenu *)arg0)->unk32C8) {
    case 0:
        OffenseSubMenu_UpdateTopButtons(arg0);
        break;
    case 1:
        OffenseSubMenu_UpdateList(arg0);
        break;
    case 2:
        OffenseSubMenu_UpdateScroll((Obj251B30 *)arg0);
        break;
    }
}

extern "C" void *Input_GetSidePort(void);
extern "C" s32 Input_IsAcceptPressed(void *);
extern "C" s32 Input_IsCancelPressed(void *);
extern "C" s32 Input_IsLeftPressed(void *);
extern "C" s32 Input_IsRightPressed(void *);
extern "C" s32 Input_IsUpPressed(void *);
extern "C" s32 Input_IsDownPressed(void *);
extern "C" s32 Input_IsDataPressed(void *);
/* Dispatches directional, accept, cancel, and player-sheet inputs while browsing a batting sub list. */
extern "C" void OffenseSubMenu_UpdateList(void *arg) {
    void *p;
    Obj250E5C *arg0 = (Obj250E5C *)arg;
    arg0->vfD4();
    p = Input_GetSidePort();
    if (Input_IsAcceptPressed(p)) {
        arg0->vf104();
    } else if (Input_IsCancelPressed(p)) {
        arg0->vf108();
    } else if (Input_IsLeftPressed(p)) {
        arg0->vf100();
    } else if (Input_IsRightPressed(p)) {
        arg0->vfFC();
    } else if (Input_IsUpPressed(p)) {
        arg0->vfF4();
    } else if (Input_IsDownPressed(p)) {
        arg0->vfF8();
    } else if (Input_IsDataPressed(p)) {
        arg0->vf11C();
        arg0->vf5C();
    }
}

#pragma cplusplus reset

void fn_1_250FC8(void) {
}

void fn_1_250FCC(void) {
}

void fn_1_250FD0(void) {
}

void fn_1_250FD4(void) {
}

void fn_1_250FD8(void) {
}

void fn_1_250FDC(void) {
}

void fn_1_250FE0(void) {
}
#pragma cplusplus on
class Obj250FE4 { public:
virtual s32 vf8();
virtual s32 vfc();
virtual s32 vf10();
virtual s32 vf14();
virtual s32 vf18();
virtual s32 vf1c();
virtual s32 vf20();
virtual s32 vf24();
virtual s32 vf28();
virtual s32 vf2c();
virtual s32 vf30();
virtual s32 vf34();
virtual s32 vf38();
virtual s32 vf3c();
virtual s32 vf40();
virtual s32 vf44();
virtual s32 vf48();
virtual s32 vf4c();
virtual s32 vf50();
virtual s32 vf54();
virtual s32 vf58();
virtual s32 vf5c();
virtual s32 vf60();
virtual s32 vf64();
virtual s32 vf68();
virtual s32 vf6c();
virtual s32 vf70();
virtual s32 vf74();
virtual s32 vf78();
virtual s32 vf7c();
virtual s32 vf80();
virtual s32 vf84();
virtual s32 vf88();
virtual s32 vf8c();
virtual s32 vf90();
virtual s32 vf94();
virtual s32 vf98();
virtual s32 vf9c();
virtual s32 vfa0();
virtual s32 vfa4();
virtual s32 vfa8();
virtual s32 vfac();
virtual s32 vfb0();
virtual s32 vfb4();
virtual s32 vfb8(s32);
virtual s32 vfbc();
virtual s32 vfc0();
virtual s32 vfc4();
virtual s32 vfc8();
virtual s32 vfcc();
virtual s32 vfd0();
virtual s32 vfd4();
virtual s32 vfd8();
virtual s32 vfdc();
virtual s32 vfe0();
virtual s32 vfe4();
virtual s32 vfe8();
virtual s32 vfec();
virtual s32 vff0();
virtual s32 vff4();
virtual s32 vff8();
virtual s32 vffc();
virtual s32 vf100();
virtual s32 vf104();
virtual s32 vf108();
virtual s32 vf10c();
virtual s32 vf110();
virtual s32 vf114();
virtual s32 vf118();
u8 pad[0x325C - 4]; u8 sub[4]; };
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
/* Handles controller input while the cursor is on the top tabs of a batting substitution screen. */
extern "C" void OffenseSubMenu_UpdateTopButtons(void *self_) {
    s32 done = 0;
    void *m;
    s32 mode;
    Obj250FE4 *self = (Obj250FE4 *)self_;
    m = ((void *(*)(s32))Input_GetSidePort)(self->vfdc());
    mode = ListCursor_GetIndex(self->sub);
    if (Input_IsAcceptPressed(m)) {
        if (mode == 5) {
            if (self->vf118()) {
                self->vf114();
                self->vff0();
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            if (self->vfb8(mode)) {
                done = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
    } else if (Input_IsCancelPressed(m)) {
        if (mode == 0) {
            if (self->vf118()) {
                ListCursor_SetIndex(self->sub, 5);
            } else if (self->vfbc()) {
                done = 1;
            }
            self->vff0();
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            if (self->vf118()) {
                if (mode == 5) {
                    self->vf114();
                } else {
                    ListCursor_SetIndex(self->sub, 5);
                }
            } else {
                ListCursor_SetIndex(self->sub, 0);
            }
            self->vff0();
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsLeftPressed(m)) {
        if (ListCursor_MoveLeft(self->sub)) {
            self->vff0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(m)) {
        if (ListCursor_MoveRight(self->sub)) {
            self->vff0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(m)) {
        self->vff4();
    } else if (Input_IsDownPressed(m)) {
        self->vff8();
    }
    if (done) {
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset

void fn_1_2512F8(void) {
}

void fn_1_2512FC(void) {
}

void fn_1_251300(void) {
}

void fn_1_251304(void) {
}
#pragma cplusplus on
struct Obj251400 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
extern "C" s32 OffenseSubMenu_CanLeave(void);
/* Routes a top tab selection on a batting substitution screen to the match or another pause screen. */
extern "C" s32 OffenseSubMenu_SelectOption(Obj251400 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (OffenseSubMenu_CanLeave() == 0) {
            return 0;
        }
        arg0->vfC0(0x1C, 0);
        break;
    case 1:
        arg0->vfC0(0x19, 0);
        break;
    case 2:
        arg0->vfC0(0x17, 0);
        break;
    case 3:
        arg0->vfC0(0x18, 0);
        break;
    case 4:
        arg0->vfC0(0x1B, 0);
        break;
    }
    return 1;
}

/* Validates batting substitutions and returns to the match. */
extern "C" s32 OffenseSubMenu_GoBack(Obj251400 *arg0) {
    if (OffenseSubMenu_CanLeave() == 0) {
        return 0;
    }
    arg0->vfC0(0x1C, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Refreshes a batting substitution screen and plays Success mode music if applicable. */
extern "C" void OffenseSubMenu_Refresh(Obj251BA4 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vfE8();
    if (Match_GetGameMode() == 4 && SuccessMatch_GetOccasion() != 3) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct Obj2514C4 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void *vfC4();
};
/* Starts a screen fade when exiting a batting substitution screen back to the match. */
extern "C" void OffenseSubMenu_OnLeave(Obj2514C4 *arg0) {
    MatchSub_FadeIfLeaving(arg0->vfC4());
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
#pragma ppc_iro_level 1
struct V2514F4 { f32 x, y; } __attribute__((aligned(16)));
struct S2514F4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); virtual void vf14();
    virtual void vf18(); virtual void vf1C(int);
};
struct P2514F4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct O2514F4 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8();
};
extern "C" {
void Pane_SetRect(void *, void *);
s16 PlayerPlate_GetHeight(void);
void *ScrollBar_Add(void *, f32, void *, s32, s32, s32, s32, s32, s32);
static s32 titlePos2514 = 0x400000C8, cursorTop2514 = 0x40000164, cursorNext2514 = 0x40000168, listPos2514 = 0x400000D4, headerPic2514 = 0x40000870, footerPic2514 = 0x400008B8;
#pragma cplusplus on
extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
struct ClipRect {
    f32 v[4];
    ClipRect(f32 left, f32 top, f32 right, f32 bottom) { Math_SetRect(v, left, top, right, bottom); }
    ClipRect(const ClipRect &inner, f32 margin) {
        Math_SetRect(v, inner.v[0] - margin, inner.v[1] - margin, margin + inner.v[2], margin + inner.v[3]);
    }
};
#pragma cplusplus reset
extern struct ClipRect lbl_1_bss_E9C0;
}
/* Builds the bench list panel, 39 batter rows, scrollbar, and three cursor frames for batting subs. */
extern "C" void OffenseSubMenu_BuildParts(O2514F4 *self) {
    u8 *o = (u8 *)self;
    V2514F4 a;
    Math_ClearVec4(&a);
    Layout_LoadPoint(&a, FILE_env_time_offense, titlePos2514);
    ((OffenseSubMenu *)o)->unk3524 = Screen_CreatePanel((void *)Screen_GetLayer(o, 4), 0);
    Pane_SetRoot(((OffenseSubMenu *)o)->unk3524, 0);
    (((P2514F4 *)((OffenseSubMenu *)o)->unk3524))->vf3C(499.0f, 267.0f);
    Pane_SetPosXY(((OffenseSubMenu *)o)->unk3524, a.x, a.y);
    Screen_AddPicture(o, FILE_env_time_offense, headerPic2514, 0xb);
    Screen_AddPicture(o, FILE_env_time_offense, footerPic2514, 0xb);
    Screen_AttachNode(((OffenseSubMenu *)o)->obj3360, (void *)Screen_GetLayer(o, 0xb));
    Pane_SetRoot(((OffenseSubMenu *)o)->obj3360, 0);
    Pane_SetRect(((OffenseSubMenu *)o)->obj3360, &lbl_1_bss_E9C0);
    Pane_SetRectTransformed(((OffenseSubMenu *)o)->obj3360, 1);
    Pane_SetClipping(((OffenseSubMenu *)o)->obj3360, 1);
    Screen_AttachNode(((OffenseSubMenu *)o)->offenseRow, ((OffenseSubMenu *)o)->obj3360);
    Pane_SetRoot(((OffenseSubMenu *)o)->offenseRow, 0);
    V2514F4 b;
    Math_ClearVec4(&b);
    Layout_LoadPoint(&b, FILE_env_time_offense, listPos2514);
    for (s32 i = 0; i < 0x27; i++) {
        void *p = OffenseRow_New(((OffenseSubMenu *)o)->offenseRow, o);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, b.x, b.y + (f32)(i * PlayerPlate_GetHeight()));
        ((S2514F4 *)(((OffenseSubMenu *)o)->offenseRowList))->vf10(p);
    }
    V2514F4 c;
    Math_ClearVec4(&c);
    V2514F4 d;
    Math_ClearVec4(&d);
    Layout_LoadPoint(&c, FILE_env_time_offense, cursorTop2514);
    Layout_LoadPoint(&d, FILE_env_time_offense, cursorNext2514);
    ((OffenseSubMenu *)o)->unk3520 = ScrollBar_Add(o, 0.125f, (void *)Screen_GetLayer(o, 0xb), 0x28, 8, 7, (s32)(d.y - c.y), 0, 0);
    Pane_SetRoot(fn_1_10D1C(((OffenseSubMenu *)o)->unk3520), 0);
    ScrollBar_SetPos(((OffenseSubMenu *)o)->unk3520, c.x, c.y);
    self->vfE8();
    struct { s32 a[3]; } t = { { 6, 1, 1 } };
    for (s32 i = 0; i < 3; i++) {
        void *q = CursorFrame_New((void *)Screen_GetLayer(o, 0xc), t.a[i]);
        Pane_SetRoot(q, 0);
        ((S2514F4 *)(((OffenseSubMenu *)o)->cursorList))->vf10(q);
    }
    ((S2514F4 *)(((OffenseSubMenu *)o)->cursorList))->vf1C(0);
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_251810(void) {
}

void OffenseRowChain_PushFront(void *, void *);
/* Appends a player row widget to the batting substitution row list. */
void OffenseRowList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    OffenseRowChain_PushFront((char *)arg0 + 4, &local);
}

void *OffenseRowNode_Create(void *, void *);
/* Allocates and links a new node into the batting substitution row linked list. */
void OffenseRowChain_PushFront(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = OffenseRowNode_Create(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((OffenseRowChain *)arg0)->offenseRowNode2;
    *(void **)((char *)node + 8) = ((OffenseRowChain *)arg0)->offenseRowNode1;
    *(void **)((char *)((OffenseRowChain *)arg0)->offenseRowNode2 + 8) = node;
    ((OffenseRowChain *)arg0)->offenseRowNode2 = node;
    *(unsigned int *)&((OffenseRowChain *)arg0)->unk14 += 1;
}

#pragma dont_inline on
/* Initializes a batting substitution list node holding one row pointer. */
void *OffenseRowNode_Create(void *arg0, void *arg1) {
    OffenseRowNode_CreateBase(arg0);
    ((OffenseRowNode *)arg0)->unkC = arg1;
    ((OffenseRowNode *)arg0)->unk0 = (void *)((unsigned char *)lbl_1_data_649D8);
    ((OffenseRowNode *)arg0)->unk8 = arg0;
    ((OffenseRowNode *)arg0)->unk4 = arg0;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Shows or hides the dimmed overlay over the reset button on batting substitution screens. */
extern "C" void OffenseSubMenu_SetResetEnabled(void *arg0, int arg1) {
    ((Obj25190C_Sub *)(((OffenseSubMenu *)arg0)->picture))->vf10(arg1 == 0);
}
#pragma cplusplus reset

s32 fn_1_251924(void) { return 0; }

s32 fn_1_25192C(void) { return 0; }

/* Validates batter and runner eligibility and commits the batting team's pitcher flag before leaving. */
s32 OffenseSubMenu_CanLeave(void) {
    if (MatchSub_ValidateBatter() != 0 && MatchSub_ValidateRunners() != 0 && MatchSub_CheckExtraValid() != 0) {
        MatchSub_ApplyBattingPitcher();
        return 1;
    }
    return 0;
}

#pragma cplusplus on
struct Obj251984_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct Obj251984 {
    u8 pad[0x32E0];
    Obj251984_Sub sub;
};
extern "C" s16 PlayerPlate_GetHeight(void);
/* Scrolls the batting substitution bench list up by one row. */
extern "C" void OffenseSubMenu_ScrollUp(Obj251984 *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, 0.0f, v);
    arg0->sub.vf18(((OffenseSubMenu *)arg0)->offenseRow);
    ScrollBar_SetPosition((void *)(s32)((OffenseSubMenu *)arg0)->unk3520, --((OffenseSubMenu *)arg0)->unk3528 + 7, 0);
    ((OffenseSubMenu *)arg0)->unk32C8 = 2;
}

#pragma cplusplus on
/* Scrolls the batting substitution bench list down by one row. */
extern "C" void OffenseSubMenu_ScrollDown(Obj251A58 *self) {
    f32 v = (f32)(-PlayerPlate_GetHeight());
    self->sub.vf28();
    self->sub.vf10(8, 0.0f, v);
    self->sub.vf18(self->unk3440);
    self->unk3528++;
    ScrollBar_SetPosition((void *)self->unk3520, self->unk3528 + 7, 0);
    self->unk32C8 = 2;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void OffenseSubMenu_FinishScroll(Obj251BA4 *arg0);
#pragma cplusplus on
/* Advances the bench list scroll animation and returns to list input once finished. */
extern "C" void OffenseSubMenu_UpdateScroll(Obj251B30 *object) {
    if (object->sub.vf1C()) {
        object->sub.vf28();
        OffenseSubMenu_FinishScroll(object);
    }
    object->sub.vf2C();
}
#pragma cplusplus reset
/* Ends bench scrolling and restores cursor input on a batting substitution screen. */
extern "C" void OffenseSubMenu_FinishScroll(Obj251BA4 *arg0) {
    ((OffenseSubMenu *)arg0)->unk32C8 = 1;
    arg0->vfE8();
}

/* Checks whether the batting substitution bench list is scrolled past the top row. */
extern "C" s32 OffenseSubMenu_CanScrollUp(void *arg0) {
    return ((OffenseSubMenu *)arg0)->unk3528 > 0;
}

#pragma peephole off
/* Checks whether more bench rows exist below the visible window on a batting sub screen. */
extern "C" s32 OffenseSubMenu_CanScrollDown(void *arg0) {
    s32 *self = (s32 *)arg0;
    return self[0x3528 / 4] + 8 < self[0x32D4 / 4];
}
#pragma peephole reset
extern "C" void *Match_GetBattingTeam(void);
extern "C" u8 *Match_GetRowPlayer(void *, void *);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
extern "C" u8 Match_GetRowForm(void *, void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
class Obj251BF4b { public:
virtual void vf8();
virtual void vfc();
virtual void vf10(s32);
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44(void *, s32, s32);
};
extern "C" void *Match_GetBattingTeam(void);
extern "C" u8 *Match_GetRowPlayer(void *, void *);
extern "C" u8 Match_GetRowForm(void *, void *);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
/* Fills one batting substitution list row with a player's display data, form, and injury status. */
extern "C" void OffenseSubMenu_FillRow(void *arg0, Obj251BF4b *arg1, void *arg2) {
    void *p = Match_GetBattingTeam();
    arg1->vf10(1);
    u8 *a = Match_GetRowPlayer(p, arg2);
    void *b = Match_MakeRowDisplayPlayer(p, arg2);
    s32 c = (u8)Match_GetRowForm(p, arg2);
    arg1->vf44(b, c, a[6]);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* Fills the full player sheet overlay with a player's stats, years with team, and injury status. */
void OffenseSubMenu_ShowSheetForPlayer(void *arg0, void *arg1, int arg2) {
    s32 Match_GetGameMode(void);
    void PlayerSheet_ShowPlayerWithYears(void *, int, int);
    void PlayerSheet_ShowPlayer(void *, void *);
    void PlayerSheet_SetInjury(void *, void *);
    if (Match_GetGameMode() == 1) {
        PlayerSheet_ShowPlayerWithYears(fn_1_E4E08(arg0), *(int *)((char *)arg1 + 0xc), arg2);
    } else {
        PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), (void *)(*(int *)((char *)arg1 + 0xc)));
    }
    PlayerSheet_SetInjury(fn_1_E4E08(arg0), (void *)(*(u8 *)((char *)arg1 + 6)));
}

s32 fn_1_251D10(void) { return 0; }

s32 OffenseRowChain_GetCount(void *arg0);
/* Returns the number of player rows stored in the batting substitution row list. */
s32 OffenseRowList_GetCount(void *arg0) {
    return OffenseRowChain_GetCount((char *)arg0 + 4);
}

#pragma dont_inline on
/* Returns the player row widget at a given index in the batting substitution row list. */
s32 OffenseRowList_GetAt(s32 arg0, int arg1) {
    void *OffenseRowIter_Deref(void *);
    void OffenseRowIter_PostInc(void *, void *, int);
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    OffenseRowIter_Init(&it);
    for (OffenseRowChain_Begin(&begin, (void *)(arg0 + 4)), OffenseRowIter_Copy(&it, &begin);
         OffenseRowChain_End(&end, (void *)(arg0 + 4)), OffenseRowIter_NotEqual(&it, &end);
         OffenseRowIter_PostInc(&next, &it, 0)) {
        s32 value = *(s32 *)OffenseRowIter_Deref(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

#pragma cplusplus on
/* Shows or hides every player row widget in the batting substitution row list. */
extern "C" void OffenseRowList_SetAllVisible(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    OffenseRowIter_Init(&it);
    for (OffenseRowChain_Begin(&begin, (void *)(arg0 + 4)), OffenseRowIter_Copy(&it, &begin);
         OffenseRowChain_End(&end, (void *)(arg0 + 4)), OffenseRowIter_NotEqual(&it, &end);
         OffenseRowIter_PostInc(&next, &it, 0)) {
        (*(Obj251DD4 **)OffenseRowIter_Deref(&it))->vf10(arg1);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Returns the previous node link of a batting substitution list node. */
int OffenseRowNode_GetPrev(int* arg0) { return (int)((OffenseRowNode *)arg0)->unk4; }

/* Returns the next node link of a batting substitution list node. */
s32 OffenseRowNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Returns a pointer to the row pointer stored inside a batting substitution list node. */
void *OffenseRowNode_GetValuePtr(void *arg0) {
    return (char *)&((OffenseRowNode *)arg0)->unkC;
}

/* Returns the element count of the batting substitution row linked list. */
s32 OffenseRowChain_GetCount(void *arg0) {
    return ((s32)((OffenseRowChain *)arg0)->unk14);
}

/* Destroys the base batting substitution list node and optionally frees it. */
void *OffenseRowNode_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern void LineupMenu_BuildParts(void *);
extern u8 LineupMenu_GetTeam(void *);
extern void LineupMenu_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_WaitFiles(void *);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void *);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
void *lbl_1_data_64880[74] = {
    0, 0, (void *)OffenseSubMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)OffenseSubMenu_Release, (void *)OffenseSubMenu_Init, (void *)Screen_AreFilesReady,
    (void *)OffenseSubMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)OffenseSubMenu_StartBuild,
    (void *)OffenseSubMenu_Build, (void *)Screen_UpdateEnter, (void *)OffenseSubMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)OffenseSubMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)OffenseSubMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)OffenseSubMenu_SelectOption, (void *)OffenseSubMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)OffenseSubMenu_BuildParts, (void *)fn_1_251810, (void *)fn_1_250DEC,
    (void *)fn_1_2512FC, (void *)fn_1_251300, (void *)fn_1_251304, (void *)fn_1_250FD8, (void *)fn_1_250FDC,
    (void *)fn_1_250FD4, (void *)fn_1_250FD0, (void *)fn_1_250FC8, (void *)fn_1_250FCC, (void *)fn_1_2512F8,
    (void *)fn_1_251924, (void *)fn_1_251D10, (void *)fn_1_25192C, (void *)fn_1_250FE0
};
void *lbl_1_data_649A8[8] = {
    0, 0, (void *)OffenseRowList_Destroy, (void *)OffenseRowList_GetCount, (void *)OffenseRowList_Add,
    (void *)OffenseRowList_GetAt, (void *)OffenseRowList_ClearAndDelete, (void *)OffenseRowList_SetAllVisible
};
void *lbl_1_data_649C8[4] = { 0, 0, (void *)OffenseRowChain_Destroy, 0 };
void *lbl_1_data_649D8[6] = {
    0, 0, (void *)OffenseRowNode_Destroy, (void *)OffenseRowNode_GetPrev, (void *)OffenseRowNode_GetNext,
    (void *)OffenseRowNode_GetValuePtr
};
#pragma explicit_zero_data on
s32 lbl_1_data_649F0[30] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
#pragma explicit_zero_data reset

/* A point at the origin. Every file that used the vector's header has its copy. */
__declspec(weak) void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}

/* The part of the screen where the list is seen, and the same with a margin. */
#pragma cplusplus on
#pragma dont_inline off
ClipRect lbl_1_bss_E9C0(11.0f, 173.0f, 489.0f, 396.0f);
ClipRect lbl_1_bss_E9D0(lbl_1_bss_E9C0, 10.0f);
#pragma cplusplus reset
