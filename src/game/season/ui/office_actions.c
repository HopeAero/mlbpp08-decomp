/* OfficeActions, OfficeActionList and WindowBoxHolder. Code from 0x6925E0 to 0x694114 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "engine/math/vec.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_flow.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/season_scenes.h"
#include "game/season/ui/office_panels.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/levels_menu.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/window_box.h"
#include "game/season/decline.h"
#include "game/season/season_dates.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/day_simulator.h"

/* Office Actions: 0x3F4 bytes. */
#include "game/season/ui/office_actions_data.h"
typedef struct { u32 value; } Deque693C80_Elem;
typedef struct Deque693C80_Node {
    void *vtable;
    struct Deque693C80_Node *next;
    struct Deque693C80_Node *prev;
    Deque693C80_Elem data[64];
} Deque693C80_Node;
typedef struct {
    void *vtable;
    s32 count;
    s32 nodes;
    s32 idx;
    void *unk10;
    Deque693C80_Node *head;
    Deque693C80_Node *tail;
} Deque693C80;

extern u8 lbl_1_bss_22A88[8];
extern s32 ListCursor_MoveUp(void *);
extern s32 Season_IsOffSeason(void *);
extern s32 Season_IsDraftDay(void *);
extern s32 Draft_WasHeld();
extern s32 SeasonOptions_IsDraftOn();
extern void OfficeActions_FillActionSubmenu(void *);
extern void *WindowBoxHolder_Get(void *);
extern void Window_StartOpening(void);
extern void Window_StartClosing(void);
extern void *Season_GetCalendar(void);
extern void *CursorFrameHolder_Access(void *);
extern void CursorFrame_SetStill(void *, int);
extern void OfficeActions_SetStep(void *, int);
extern u8 lbl_1_bss_22A80[8];
extern void OfficeActions_RefreshActionCursor(void *);
void WindowBox_GetShownSize(u8 *arg0, void *arg1);
void OfficeActions_CloseActionSubmenu(void *);
s32 *OfficeActionList_AppendAction();
s32 *OfficeActionList_GetStoredAction_6938B0(void *, s32);
s32 *OfficeActionList_GetNestedAction(void *, u32);
extern void *lbl_1_data_15F2B4[];
void WindowBoxHolder_Init(int *, int);
extern void *OfficeActionList_Destroy(void *, int);
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
class VObj08 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
extern s32 Season_GetToday(void);
extern void *lbl_1_data_15F288[];
extern void __construct_array(void *, void *, void *, s32, s32);
void *OfficeActionList_InitStorage(void *);
void *OfficeActionList_DestroyStorage(void *, int);
extern void NodeHolder_Init(void *, s32);
extern void *PictureHolder_Destroy(void *, int);
extern void *CursorFrameHolder_Destroy(void *, int);
void WindowBoxHolder_InitNull(int *);
extern void *WindowBoxHolder_Destroy(void *, int);
void *OfficeActionList_Create(void *);
void OfficeActionList_InitActionBlockHead(void *);
extern void *lbl_1_data_15F2A8[];
extern void *OfficeActionList_Destroy(void *, int);
#pragma optimize_for_size on

#pragma dont_inline on

#pragma optimize_for_size off
#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

/* the choices of the menu: text, picture and number of each one, 36 rows of 3 */
const s32 lbl_1_rodata_41A48[108] = {
    227, 0x40029f20, 0, 227, 0x40029f68, 1, 233, 0x40029fb0, 2, 235, 0x40029ff8, 3,
    236, 0x4002a040, 4, 0, 0x4002a7d8, 30, 290, 0x4002a820, 31, 290, 0x4002a868, 32,
    291, 0x4002a8b0, 33, 289, 0x4002a550, 21, 0, 0x4002a310, 13, 278, 0x4002a358, 14,
    283, 0x4002a3a0, 15, 284, 0x4002a3e8, 16, 285, 0x4002a430, 17, 286, 0x4002a478, 18,
    287, 0x4002a4c0, 19, 288, 0x4002a508, 20, 0, 0x4002a118, 6, 264, 0x4002a160, 7,
    265, 0x4002a160, 7, 277, 0x4002a1a8, 8, 266, 0x4002a1f0, 9, 269, 0x4002a238, 10,
    270, 0x4002a280, 11, 271, 0x4002a2c8, 12, 241, 0x4002a0d0, 5, 0, 0x4002a598, 22,
    292, 0x4002a628, 24, 293, 0x4002a670, 25, 297, 0x4002a6b8, 26, 295, 0x4002a700, 27,
    296, 0x4002a748, 28, 302, 0x4002a5e0, 23, 301, 0x4002a790, 29, 5, 0x4002a8f8, 34,
};
const s32 lbl_1_rodata_41BF8[5][8] = {
    { 0, 5, 10, 18, 26, 27, 35, -1 },
    { 6, 7, 8, 9, -1, 0, 0, 0 },
    { 11, 12, 13, 14, 15, 16, 17, -1 },
    { 19, 21, 22, 23, 24, 25, -1, 0 },
    { 28, 29, 30, 31, 32, 33, 34, -1 }
};
/* Prepares the office action lists and their cursors. */
void *OfficeActions_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((OfficeActions *)arg0)->vtable = ((u8 *)lbl_1_data_15F288);
    ((OfficeActions *)arg0)->unk44 = 0;
    __construct_array(((OfficeActions *)arg0)->obj48, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    __construct_array(((OfficeActions *)arg0)->obj120, OfficeActionList_InitStorage, OfficeActionList_DestroyStorage, 0x120, 2);
    *(((OfficeActions *)arg0)->obj360) = 0;
    ((OfficeActions *)arg0)->unk364 = 0.0f;
    NodeHolder_Init(((OfficeActions *)arg0)->obj368, 0);
    __construct_array(((OfficeActions *)arg0)->obj36C, NodeHolder_InitNull, Memory_DestroyHolder, 4, 2);
    __construct_array(((OfficeActions *)arg0)->obj374, PictureHolder_InitNull, PictureHolder_Destroy, 4, 0xE);
    __construct_array(((OfficeActions *)arg0)->obj3AC, PictureHolder_InitNull, PictureHolder_Destroy, 4, 0xE);
    __construct_array(((OfficeActions *)arg0)->obj3E4, CursorFrameHolder_InitNull, CursorFrameHolder_Destroy, 4, 2);
    __construct_array(((OfficeActions *)arg0)->obj3EC, WindowBoxHolder_InitNull, WindowBoxHolder_Destroy, 4, 2);
    return arg0;
}

#pragma cplusplus reset
void WindowBoxHolder_InitNull(int *arg0) {
    WindowBoxHolder_Init(arg0, 0);
}

typedef struct OfficeActionList {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} OfficeActionList;
void *OfficeActionList_InitStorage(void *arg0) {
    ((OfficeActionList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_15F2A8);
    OfficeActionList_Create(arg0);
    return arg0;
}

void *OfficeActionList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        OfficeActionList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void __destroy_arr(void *, void *, int, int);
extern void *WindowBoxHolder_Destroy(void *, int);
extern void *OfficeActionList_DestroyStorage(void *, int);
/* Releases the office action lists and their display controls. */
void *OfficeActions_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((OfficeActions *)arg0)->obj3EC, (void *)WindowBoxHolder_Destroy, 4, 2);
        __destroy_arr(((OfficeActions *)arg0)->obj3E4, (void *)CursorFrameHolder_Destroy, 4, 2);
        __destroy_arr(((OfficeActions *)arg0)->obj3AC, (void *)PictureHolder_Destroy, 4, 0xE);
        __destroy_arr(((OfficeActions *)arg0)->obj374, (void *)PictureHolder_Destroy, 4, 0xE);
        __destroy_arr(((OfficeActions *)arg0)->obj36C, (void *)Memory_DestroyHolder, 4, 2);
        Memory_DestroyHolder(((OfficeActions *)arg0)->obj368, -1);
        __destroy_arr(((OfficeActions *)arg0)->obj120, (void *)OfficeActionList_DestroyStorage, 0x120, 2);
        __destroy_arr(((OfficeActions *)arg0)->obj48, (void *)ListCursor_Destroy, 0x6C, 2);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void OfficeActions_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

extern void OfficeActions_InstallStepMethod(void *, s32 *);
#pragma dont_inline on
void OfficeActions_UpdateIdle(void);
void OfficeActions_UpdateActionWindow(u8 *arg0);
__declspec(section ".rodata") static TriTbl lbl_1_rodata_41CA0 = {
    { { 0, -1, (s32)OfficeActions_UpdateIdle }, { 0, -1, (s32)OfficeActions_UpdateActionWindow } }
};
/* Chooses the active input or transition step for office actions. */
void OfficeActions_SetStep(void *arg0, int arg1) {
    TriTbl tbl;
    Tri32 v;
    ((OfficeActions *)arg0)->unk44 = arg1;
    tbl = lbl_1_rodata_41CA0;
    v = tbl.e[arg1];
    OfficeActions_InstallStepMethod(arg0, (s32 *)&v);
}

/* Installs the chosen office action behavior. */
void OfficeActions_InstallStepMethod(void *__restrict arg0, s32 *__restrict arg1) {
    s32 *dst = (s32 *)(((OfficeActions *)arg0)->obj38);
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
}

#pragma dont_inline reset

void OfficeActions_UpdateIdle(void) {
}

extern const s32 lbl_1_rodata_41A48[108];
extern void *NodeHolder_Access(void *);
extern void *PictureHolder_Access(void *);
extern int Node_IsVisible(void *);
s32 OfficeActions_IsActionWindowClosed(void *arg0);
void WindowBox_GetOuterSize(u8 *arg0, f32 *arg1);
#pragma fp_contract off
/* Updates the action window and its selection frame during motion. */
void OfficeActions_UpdateActionWindow(u8 *arg0) {
    f32 rect[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;

    if (OfficeActions_IsActionWindowClosed(WindowBoxHolder_Get(((OfficeActions *)arg0)->obj3F0)) != 0) {
        Math_ClearRect(rect);
        Math_ClearVec4(pos);
        WindowBox_GetOuterSize(WindowBoxHolder_Get(((OfficeActions *)arg0)->obj3F0), pos);
        rect[0] = Pane_GetWorldX(WindowBoxHolder_Get(((OfficeActions *)arg0)->obj3F0)) - pos[0] / 2.0f;
        rect[2] = pos[0] / 2.0f + Pane_GetWorldX(WindowBoxHolder_Get(((OfficeActions *)arg0)->obj3F0));
        rect[1] = Pane_GetWorldY(WindowBoxHolder_Get(((OfficeActions *)arg0)->obj3F0)) - pos[1] / 2.0f;
        rect[3] = pos[1] / 2.0f + Pane_GetWorldY(WindowBoxHolder_Get(((OfficeActions *)arg0)->obj3F0));
        Pane_SetClipping(NodeHolder_Access(((OfficeActions *)arg0)->obj370), 1);
        Pane_SetTreeRect(NodeHolder_Access(((OfficeActions *)arg0)->obj370), rect);
        if (lbl_1_bss_22A88[0] != 0) {
            ((OfficeActions *)arg0)->unk364 = 0.12f + ((OfficeActions *)arg0)->unk364;
        } else {
            ((OfficeActions *)arg0)->unk364 = ((OfficeActions *)arg0)->unk364 - 0.12f;
        }
    } else {
        if (lbl_1_bss_22A88[0] != 0) {
            ((OfficeActions *)arg0)->unk364 = 1.0f;
        } else {
            ((OfficeActions *)arg0)->unk364 = 0.0f;
        }
        CursorFrame_SetStill(CursorFrameHolder_Access(((OfficeActions *)arg0)->obj3E8), 0);
        *(((OfficeActions *)arg0)->obj360) = 0;
        OfficeActions_RefreshActionCursor(arg0);
        OfficeActions_SetStep(arg0, 0);
    }
    Node_SetAlphaTree(NodeHolder_Access(((OfficeActions *)arg0)->obj370), ((OfficeActions *)arg0)->unk364);
    for (i = 0; i < 7; i++) {
        if (Node_IsVisible(PictureHolder_Access(((OfficeActions *)arg0)->obj374 + i * 4)) != 0) {
            Node_SetAlpha(PictureHolder_Access(((OfficeActions *)arg0)->obj3AC + i * 4), ((OfficeActions *)arg0)->unk364);
        }
    }
}
#pragma fp_contract reset
/* Checks whether the action window has fully closed. */
s32 OfficeActions_IsActionWindowClosed(void *arg0) {
    s32 ret = 0;
    if (Window_IsOpen(arg0) == 0 && fn_1_20F14(arg0) == 0) {
        ret = 1;
    }
    return ret;
}

typedef struct WindowBox {
    /* 0000 */ u8 pad0[0x134];
    /* 0134 */ f32 unk134;
    /* 0138 */ f32 unk138;
    /* 013C */ f32 unk13C;
    /* 0140 */ f32 unk140;
    /* 0144 */ u8 pad144[0xC];
    /* 0150 */ f32 unk150;
    /* 0154 */ f32 unk154;
} WindowBox;
void WindowBox_GetOuterSize(u8 *arg0, f32 *arg1) {
    WindowBox_GetShownSize(arg0, arg1);
    arg1[0] += ((WindowBox *)arg0)->unk134;
    arg1[0] += ((WindowBox *)arg0)->unk138;
    arg1[1] += ((WindowBox *)arg0)->unk13C;
    arg1[1] += ((WindowBox *)arg0)->unk140;
}

void WindowBox_GetShownSize(u8 *arg0, void *arg1) {
    Vec4_Set(arg1, ((WindowBox *)arg0)->unk150, ((WindowBox *)arg0)->unk154, 0.0f, 1.0f);
}

extern int Window_IsOpen(void *);
extern void OfficeActions_SetSubmenuOpen(void *, s32);
extern s32 *OfficeActionList_GetMainAction(void *, u32);
/* Moves the office selection up and redraws its highlight. */
void OfficeActions_MoveActionUp(u8 *arg0) {
    if (ListCursor_MoveUp(((OfficeActions *)arg0)->obj48 + lbl_1_bss_22A88[0] * 0x6C) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    OfficeActions_RefreshActionCursor(arg0);
}

extern s32 ListCursor_MoveDown(void *);
/* Moves the office selection down and redraws its highlight. */
void OfficeActions_MoveActionDown(u8 *arg0) {
    if (ListCursor_MoveDown(((OfficeActions *)arg0)->obj48 + lbl_1_bss_22A88[0] * 0x6C) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    OfficeActions_RefreshActionCursor(arg0);
}

void OfficeActions_MoveActionLeft(void *arg0) {
    OfficeActions_CloseActionSubmenu(arg0);
}

/* Opens a secondary list for office actions that have more choices. */
extern s32 *OfficeActionList_GetStoredAction(void *, u32);
void OfficeActions_OpenActionSubmenu(u8 *arg0) {
    s32 v = *OfficeActionList_GetStoredAction(((OfficeActions *)arg0)->obj120, ListCursor_GetIndex(((OfficeActions *)arg0)->obj48));
    if (lbl_1_bss_22A88[0] == 0 && (v == 5 || v == 10 || v == 18 || v == 27)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1007);
        OfficeActions_SetSubmenuOpen(arg0, 1);
    }
}

s32 *OfficeActionList_GetStoredAction(void *arg0, u32 arg1) {
    return OfficeActionList_GetMainAction(arg0, arg1);
}

/* Returns from the secondary office list to the main choices. */
void OfficeActions_CloseActionSubmenu(void *arg0) {
    if (lbl_1_bss_22A88[0] != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1008);
        OfficeActions_SetSubmenuOpen(arg0, 0);
    }
}

#pragma dont_inline on
s32 OfficeActions_ChooseAction(u8 *arg0) {
    extern const s32 lbl_1_rodata_41A48[108];
    s32 r;
    s32 i;
    r = lbl_1_rodata_41A48[*OfficeActionList_GetStoredAction(((OfficeActions *)arg0)->obj120 + lbl_1_bss_22A88[0] * 0x120, ListCursor_GetIndex(((OfficeActions *)arg0)->obj48 + lbl_1_bss_22A88[0] * 0x6C)) * 3];
    if (r == 0) {
        OfficeActions_OpenActionSubmenu(arg0);
    } else {
        for (i = 0; i < 2; i++) {
            ((s32 *)lbl_1_bss_22A80)[i] = ListCursor_GetIndex(arg0 + OFFSET_OF(OfficeActions, obj48) + i * 0x6C);
        }
    }
    return r;
}
#pragma dont_inline reset

/* Remembers the selected advance settings when the calendar permits. */
s32 OfficeActions_SaveAdvanceChoices(u8 *arg0) {
    s32 i;
    if (Season_IsOffSeason(Season_GetCalendar()) != 0 || (Season_IsDraftDay(Season_GetCalendar()) != 0 && Draft_WasHeld() == 0 && SeasonOptions_IsDraftOn() != 0)) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        ((s32 *)lbl_1_bss_22A80)[i] = ListCursor_GetIndex(((OfficeActions *)arg0)->obj48 + i * 0x6C);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    return 1;
}

#pragma cplusplus on
class VObj693180 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset

/* Opens or closes the office action submenu. */
void OfficeActions_SetSubmenuOpen(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        OfficeActions_FillActionSubmenu(arg0);
        WindowBoxHolder_Get(((OfficeActions *)arg0)->obj3F0);
        Window_StartOpening();
    } else {
        WindowBoxHolder_Get(((OfficeActions *)arg0)->obj3F0);
        Window_StartClosing();
    }
    CursorFrame_SetStill(CursorFrameHolder_Access(((OfficeActions *)arg0)->obj3E8), 1);
    lbl_1_bss_22A88[0] = arg1;
    *(((OfficeActions *)arg0)->obj360) = 1;
    OfficeActions_SetStep(arg0, 1);
}

#pragma cplusplus on
#pragma opt_common_subs off
/* Moves the highlight to the correct entry in the active office list. */
extern "C" void OfficeActions_RefreshActionCursor(void *arg0) {
    s32 i;

    ((void (*)(void *, void *))Pane_SetPos)(CursorFrameHolder_Access(((OfficeActions *)arg0)->obj3E4),
        Pane_GetPos(PictureHolder_Access(((OfficeActions *)arg0)->obj374 + ListCursor_GetIndex(((OfficeActions *)arg0)->obj48) * 4)));
    if (lbl_1_bss_22A88[0] == 0) {
        CursorFrame_SetStill(CursorFrameHolder_Access(((OfficeActions *)arg0)->obj3E4), 0);
        ((VObj693180 *)NodeHolder_Access(((OfficeActions *)arg0)->obj370))->vf10(0);
        for (i = 0; i < 7; i++) {
            ((VObj693180 *)PictureHolder_Access(((OfficeActions *)arg0)->obj3AC + i * 4))->vf10(0);
        }
    } else {
        ((void (*)(void *, void *))Pane_SetPos)(CursorFrameHolder_Access(((OfficeActions *)arg0)->obj3E8),
            Pane_GetPos(PictureHolder_Access(&((OfficeActions *)arg0)->obj374[28] + ListCursor_GetIndex(((OfficeActions *)arg0)->objB4) * 4)));
        ((VObj693180 *)CursorFrameHolder_Access(((OfficeActions *)arg0)->obj3E8))->vf10(lbl_1_bss_22A88[0]);
        ((VObj693180 *)NodeHolder_Access(((OfficeActions *)arg0)->obj370))->vf10(1);
        CursorFrame_SetStill(CursorFrameHolder_Access(((OfficeActions *)arg0)->obj3E4), lbl_1_bss_22A88[0]);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset

extern void OfficeActions_BuildActionRows(void *, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Fills the secondary options for the currently selected action. */
extern "C" void OfficeActions_FillActionSubmenu(void *arg0) {
    s32 idx;
    s32 mode;
    s32 i;
    s32 v;
    idx = ListCursor_GetIndex(((OfficeActions *)arg0)->obj48);
    v = *OfficeActionList_GetStoredAction(((OfficeActions *)arg0)->obj120, idx);
    mode = -1;
    switch (v) {
    case 5:
        mode = 1;
        break;
    case 10:
        mode = 2;
        break;
    case 18:
        mode = 3;
        break;
    case 27:
        mode = 4;
        break;
    }
    for (i = 0; i < 7; i++) {
        if (Node_IsVisible(PictureHolder_Access(((OfficeActions *)arg0)->obj374 + i * 4)) != 0 && i != idx) {
            ((VObj693180 *)PictureHolder_Access(((OfficeActions *)arg0)->obj3AC + i * 4))->vf10(1);
        }
    }
    OfficeActions_BuildActionRows(arg0, mode, 1);
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct MenuList {
    u8 data[0x120];
} MenuList;

typedef struct MenuCursor {
    u8 data[0x6C];
} MenuCursor;

typedef struct MenuObj {
    u8 unk0[0x48];
    MenuCursor cursors[2];
    MenuList lists[2];
    u8 unk360[0xC];
    void *columnNodes[2];
    void *items[2][7];
    void *rowShades[2][7];
    void *cursorFrames[2];
    void *frames[2];
} MenuObj;

extern s32 lbl_1_data_15F210[3];
extern s32 lbl_1_data_15F200[4];
extern s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
s32 OfficeActions_BuildDailyChoices(u8 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
class VObj693270 {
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
    virtual void vf3C(f32, f32);
};
#pragma dont_inline on
/* Builds the office choices for the current Season day. */
extern "C" void OfficeActions_BuildActionRows(void *arg0, s32 arg1, s32 arg2) {
    f32 pos[4] __attribute__((aligned(16)));
    const Tri32 *entry;
    s32 width;
    s32 step;
    s32 height;
    const Tri32 *table;
    s32 y;
    s32 i;
    MenuList *list;
    void **items;
    void **item;
    MenuCursor *cursor;
    void **frame;
    s32 offset;
    s32 j;

    step = SeasonLayout_GetMarkerHeight(FILE_season_main, lbl_1_data_15F210[0], lbl_1_data_15F210[1]);
    height = OfficeActions_BuildDailyChoices((u8 *)arg0, arg1, arg2);
    items = ((MenuObj *)arg0)->items[arg2];
    for (i = 0, item = items; i < 7; i++, item++) {
        ((VObj693270 *)PictureHolder_Access(item))->vf10(0);
    }
    list = &((MenuObj *)arg0)->lists[arg2];
    table = (const Tri32 *)lbl_1_rodata_41A48;
    for (j = 0, y = 0; j < height; j++) {
        entry = &table[*OfficeActionList_GetStoredAction(list, j)];
        Picture_Load(PictureHolder_Access(items), FILE_season_main, entry->y);
        SeasonLayout_GetPicturePosition(pos, FILE_season_main, lbl_1_data_15F210[0]);
        ((void (*)(void *, void *))Pane_SetPos)(PictureHolder_Access(items), pos);
        Pane_AddY(PictureHolder_Access(items), y);
        ((VObj693270 *)PictureHolder_Access(items))->vf10(1);
        items++;
        y += step;
    }
    cursor = &((MenuObj *)arg0)->cursors[arg2];
    ListCursor_InitLine(cursor, height, 0, 0);
    ListCursor_SetHorizontalMode(cursor, 0);
    width = SeasonLayout_GetMarkerWidth(FILE_season_main, lbl_1_data_15F200[0], lbl_1_data_15F200[1]);
    height = step * (height - 1) + SeasonLayout_GetMarkerHeight(FILE_season_main, lbl_1_data_15F200[0], lbl_1_data_15F200[1]);
    if (arg2 == 1) {
        frame = &((MenuObj *)arg0)->frames[arg2];
        Pane_SetX(WindowBoxHolder_Get(frame), width / 2);
        Pane_SetY(WindowBoxHolder_Get(frame), height / 2);
    }
    offset = arg2 * 4;
    ((VObj693270 *)WindowBoxHolder_Get(((OfficeActions *)arg0)->obj3EC + offset))->vf3C(width, height);
    ((VObj693270 *)NodeHolder_Access(((OfficeActions *)arg0)->obj36C + offset))->vf10(1);
}
#pragma dont_inline reset
#pragma cplusplus reset

typedef MenuList List693548;
typedef MenuObj Menu693548;

extern const s32 lbl_1_rodata_41BF8[5][8];
extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern s32 SeasonOptions_AreFreeAgentsOn(void);
extern s32 Season_IsAllStarDay(void *);
s32 OfficeActions_IsChoiceAvailable(void *, s32);
int OfficeActionList_ClearStorage(void *);
s32 *OfficeActionList_AppendToStorage(void *, u32);
int OfficeActionList_GetStorageCount(int *);
#pragma use_lmw_stmw on
#pragma opt_propagation off
/* Builds the list of actions available in the office for the current day. */
s32 OfficeActions_BuildDailyChoices(u8 *arg0, s32 arg1, s32 arg2) {
    s32 rival = 0x2C;
    s32 kind = 2;
    List693548 *list;
    s32 day;
    s32 hasGame;
    s32 item;
    u32 i;
    s32 off;

    day = Season_GetToday();
    Schedule_FindRival(day, (s32)Season_GetUserTeam(), &rival, &kind);
    hasGame = rival != 0x2C;
    off = arg2 * 0x120;
    list = (List693548 *)((u8 *)((Menu693548 *)arg0)->lists + off);
    OfficeActionList_ClearStorage(list);
    for (i = 0; i < 8; i++) {
        item = lbl_1_rodata_41BF8[arg1][i];
        if (item == 0) {
            if (Season_IsDraftDay(Season_GetCalendar()) != 0 && Draft_WasHeld() == 0 && SeasonOptions_IsDraftOn() != 0) {
                item = 2;
            } else if (Season_IsInPeriod(Season_GetCalendar(), 0xC, day) != 0) {
                item = 3;
            } else if (Season_IsInPeriod(Season_GetCalendar(), 0xD, day) != 0 && SeasonOptions_AreFreeAgentsOn() != 0) {
                item = 4;
            } else if (Season_IsAllStarDay(Season_GetCalendar()) != 0) {
                item = 1;
            } else if (hasGame) {
                item = 1;
            } else {
                item = 0;
            }
        } else if (item == -1) {
            break;
        }
        if (OfficeActions_IsChoiceAvailable(arg0, item) != 0) {
            OfficeActionList_AppendToStorage(list, (u32)&item);
        }
    }
    return OfficeActionList_GetStorageCount((int *)list);
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
int OfficeActionList_ClearStorage(void *arg0) {
    return OfficeActionList_ClearActions(arg0);
}

s32 *OfficeActionList_AppendToStorage(void *arg0, u32 arg1) {
    return OfficeActionList_AppendAction(arg0, arg1);
}

int OfficeActionList_GetStorageCount(int *arg0) {
    return OfficeActionList_GetCount(arg0);
}
extern void *OfficeActionList_DestroyActionBlockHead(void *, s32);
extern void OfficeActions_BuildActionDisplay(void *arg0, void *arg1);
s32 lbl_1_data_15F200[4] = { 0x40029660, 0x40029664, 0x40029670, 0 };
s32 lbl_1_data_15F210[3] = { 0x40029668, 0x4002966c, 0x4002a940 };

/* Checks whether a Season office action is available. */
s32 OfficeActions_IsChoiceAvailable(void *arg0, s32 arg1) {
    extern s32 Season_IsOfficialTime(void *);
    extern s32 Season_IsPreseason(void *);
    extern s32 Season_IsSigningTime(void *);
    extern s32 Season_IsLateSeason(void *);
    extern s32 Season_IsTradeTime(void *);
    extern s32 SeasonOptions_AreTradesOn(void);
    extern s32 Season_IsSeptember(void *);

    switch (arg1) {
    case 5:
        if (SeasonOptions_IsImprovementOn() == 0 || Season_IsWinterBreak(Season_GetCalendar()) != 0) {
            return 0;
        }
        break;
    case 6:
        if (Season_IsOfficialTime(Season_GetCalendar()) == 0) {
            return 0;
        }
        break;
    case 7:
        if (Season_IsPreseason(Season_GetCalendar()) == 0) {
            return 0;
        }
        break;
    case 12:
        if (Season_IsSigningTime(Season_GetCalendar()) == 0) {
            return 0;
        }
        break;
    case 13:
        if (Season_IsLateSeason(Season_GetCalendar()) == 0) {
            return 0;
        }
        break;
    case 11:
        if (Season_IsTradeTime(Season_GetCalendar()) == 0 || SeasonOptions_AreTradesOn() == 0) {
            return 0;
        }
        break;
    case 19:
        if (Season_IsPostseason(Season_GetCalendar()) != 0 ||
            (Season_IsTiebreakerTime(Season_GetCalendar()) != 0 && Season_IsSeptember(Season_GetCalendar()) == 0)) {
            return 0;
        }
        break;
    case 31:
        if (Finance_GetMoney() < 0) {
            return 0;
        }
        break;
    }
    return 1;
}

/* Finds the destination for the highlighted office action. */
s32 OfficeActions_GetSelectedDestination(u8 *arg0) {
    extern const s32 lbl_1_rodata_41A48[108];
    return lbl_1_rodata_41A48[*OfficeActionList_GetStoredAction_6938B0(((OfficeActions *)arg0)->obj120 + lbl_1_bss_22A88[0] * 0x120, ListCursor_GetIndex(((OfficeActions *)arg0)->obj48 + lbl_1_bss_22A88[0] * 0x6C)) * 3 + 2];
}

s32 *OfficeActionList_GetStoredAction_6938B0(void *arg0, s32 arg1) {
    return OfficeActionList_GetNestedAction(arg0, arg1);
}

extern void NodeHolder_Set(void *, void *);
extern void *NodeHolder_Get(void *);
extern void PictureHolder_Set(void *, void *);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void CursorFrameHolder_Set(void *, void *);
extern void CursorFrame_SetKind(void *, s32);
extern void Window_SetStyle(void *, s32);
extern void WindowBox_OpenNow(void *);
#pragma cplusplus on
extern "C" void WindowBoxHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
#pragma dont_inline on
/* Creates the office action window, rows and cursor frames. */
extern "C" void OfficeActions_BuildActionDisplay(void *arg0, void *arg1) {
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));
    s32 *sizes;
    s32 *data = lbl_1_data_15F200;
    void **window;
    void **frame;
    void *(*items)[7];
    s32 *size;
    void *(*cells)[7];
    void **mark;
    void **item;
    void **cell;
    s32 i;
    s32 j;

    NodeHolder_Set(((OfficeActions *)arg0)->obj368, Node_AddChild(arg1));
    size = data + 4;
    sizes = size;
    window = ((MenuObj *)arg0)->columnNodes;
    frame = ((MenuObj *)arg0)->frames;
    items = ((MenuObj *)arg0)->items;
    cells = ((MenuObj *)arg0)->rowShades;
    mark = ((MenuObj *)arg0)->cursorFrames;
    for (i = 0; i < 2; i++, frame++, items++, size++, cells++, mark++, window++) {
        NodeHolder_Set(window, Node_AddChild(NodeHolder_Get(((OfficeActions *)arg0)->obj368)));
        if (i == 0) {
            SeasonLayout_GetPicturePosition(pos0, FILE_season_main, data[0]);
            ((void (*)(void *, void *))Pane_SetPos)(NodeHolder_Access(window), pos0);
        } else {
            SeasonLayout_GetPicturePosition(pos1, FILE_season_main, data[2]);
            ((void (*)(void *, void *))Pane_SetPos)(NodeHolder_Access(window), pos1);
        }
        WindowBoxHolder_Set((VObjDel44E4D4 **)frame, (VObjDel44E4D4 *)WindowBox_New(NodeHolder_Get(window), 0));
        Pane_SetRoot(WindowBoxHolder_Get(frame), 0);
        item = *items;
        cell = *cells;
        for (j = 0; j < 7; j++, cell++, item++) {
            PictureHolder_Set(item, Picture_AddEmpty(NodeHolder_Get(window)));
            PictureHolder_Set(cell, Picture_AddFromFile(NodeHolder_Get(window), FILE_season_main, data[6], *size));
            Pane_AddY(PictureHolder_Access(cell), j * SeasonLayout_GetMarkerHeight(FILE_season_main, data[4], sizes[1]));
            ((VObj693270 *)PictureHolder_Access(cell))->vf10(0);
        }
        CursorFrameHolder_Set(mark, CursorFrame_New(NodeHolder_Get(window), 0));
        Pane_SetRoot(CursorFrameHolder_Access(mark), 0);
        CursorFrame_SetKind(CursorFrameHolder_Access(mark), 0);
        CursorFrame_FitPictureFromFile(CursorFrameHolder_Access(mark), FILE_season_main, 0x40029F20, 1);
    }
    Window_SetStyle(WindowBoxHolder_Get(&((MenuObj *)arg0)->frames[1]), 1);
    OfficeActions_BuildActionRows(arg0, 0, 0);
    WindowBox_OpenNow(WindowBoxHolder_Get(&((MenuObj *)arg0)->frames[0]));
    ListCursor_SetIndex(&((MenuObj *)arg0)->cursors[0], ((s32 *)lbl_1_bss_22A80)[0]);
    if (lbl_1_bss_22A88[0] != 0) {
        ((OfficeActions *)arg0)->unk364 = 1.0f;
        OfficeActions_FillActionSubmenu(arg0);
        WindowBox_OpenNow(WindowBoxHolder_Get(&((MenuObj *)arg0)->frames[1]));
        ListCursor_SetIndex(&((MenuObj *)arg0)->cursors[1], ((s32 *)lbl_1_bss_22A80)[1]);
    }
    OfficeActions_RefreshActionCursor(arg0);
    OfficeActions_SetStep(arg0, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Prepares an empty list of office actions. */
void *OfficeActionList_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15F2B4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    OfficeActionList_InitActionBlockHead(((OfficeActionList *)arg0)->obj10);
    return arg0;
}

int OfficeActionList_ClearActions(void *);
void *OfficeActionList_DestroyActionBlockHead(void *, s32);
/* Cleans up the list of office actions. */
void *OfficeActionList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((OfficeActionList *)arg0)->unk0 = ((u8 *)lbl_1_data_15F2B4);
        OfficeActionList_ClearActions(arg0);
        *(int *)(((char *)((OfficeActionList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((OfficeActionList *)arg0)->unk18) = 0;
        OfficeActionList_DestroyActionBlockHead(((OfficeActionList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Adds an action to the end of the office list. */
s32 *OfficeActionList_AppendAction(Deque693C80 *__restrict arg0, u32 *__restrict arg1) {
    u32 v = *arg1;
    Deque693C80_Node *node = arg0->tail;
    node->data[arg0->idx].value = v;
    arg0->count++;
    if (++arg0->idx >= 0x40) {
        OfficeActionList_CreateActionBlock(arg0);
    }
    return (s32 *)1;
}

s32 *OfficeActionList_GetMainAction(void *, u32);
/* Finds a listed office action by its position. */
s32 *OfficeActionList_GetMainAction(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(OfficeActionList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

s32 *OfficeActionList_GetNestedAction(void *, u32);
/* Finds an action in a nested office menu. */
s32 *OfficeActionList_GetNestedAction(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(OfficeActionList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

int OfficeActionList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Empties the office action list. */
extern "C" int OfficeActionList_ClearActions(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((OfficeActionList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((OfficeActionList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((OfficeActionList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((OfficeActionList *)arg0)->unk18 = ((OfficeActionList *)arg0)->obj10;
    ((OfficeActionList *)arg0)->unk14 = ((OfficeActionList *)arg0)->obj10;
    ((OfficeActionList *)arg0)->unk4 = 0;
    ((OfficeActionList *)arg0)->unk8 = 1;
    ((OfficeActionList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Allocates storage for the next group of office choices. */
int OfficeActionList_CreateActionBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))OfficeActionList_InitActionBlockHead)(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = ((OfficeActionList *)arg0)->unk18;
    *(void **)((char *)node + 4) = ((OfficeActionList *)arg0)->obj10;
    *(void **)((char *)((OfficeActionList *)arg0)->unk18 + 4) = node;
    ((OfficeActionList *)arg0)->unk18 = node;
    ((OfficeActionList *)arg0)->unk8 += 1;
    ((OfficeActionList *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus reset

void WindowBoxHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *WindowBoxHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma push
#pragma optimization_level 2
#pragma opt_propagation off
extern "C" void * WindowBoxHolder_Access(void *arg0);
extern "C" void * WindowBoxHolder_Get(void *arg0) { return WindowBoxHolder_Access(arg0); }
extern "C" void *WindowBoxHolder_Access(void *arg0) {
    void *result;
    while (1) {
        result = *(void **)arg0;
        break;
    }
    return result;
}
#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void WindowBoxHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

extern void *lbl_1_data_15F2C0[];
/* Initializes the first block link of the office action list. */
void OfficeActionList_InitActionBlockHead(void *arg0) {
    ((OfficeActionList *)arg0)->unk0 = ((u32 *)lbl_1_data_15F2C0);
    ((OfficeActionList *)arg0)->unk8 = (s32)arg0;
    ((OfficeActionList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
/* Disposes of the office action list’s block head. */
extern "C" void *OfficeActionList_DestroyActionBlockHead(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((u8 *)&((OfficeActionList *)arg0)->unk4);
        ((OfficeActionList *)arg0)->unk0 = ((u32 *)lbl_1_data_15F2C0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((u8 *)&((OfficeActionList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Allocates and attaches the calendar action icon panel. */
extern "C" void *OfficeCalendarActionIcons_Create(void *arg0, void *arg1) {
    VObj694DF8 *obj = (VObj694DF8 *)Memory_New(0x100);
    if (obj != 0) {
        obj = (VObj694DF8 *)OfficeCalendarActionIcons_Init((u8 *)obj, arg1);
    }
    obj->vf20(arg0, -1);
    OfficeCalendarActionIcons_Build((u8 *)obj, arg0);
    return obj;
}

/* Initializes the icon panel and its action code map. */

#pragma cplusplus reset

#pragma cplusplus reset

/* Creates the display child used for the calendar action artwork. */

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { f32 v[4]; } V6952B0 __attribute__((aligned(16)));

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
#define RET628 void *
#define RETURN628 return arg0;

#pragma cplusplus on

void *lbl_1_data_15F288[8] = {
    0, 0, (void *)OfficeActions_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)OfficeActions_Update,
    (void *)UpdateTask_End_4B1C, (void *)OfficeActions_BuildActionDisplay
};
void *lbl_1_data_15F2A8[3] = { 0, 0, (void *)OfficeActionList_DestroyStorage };
void *lbl_1_data_15F2B4[3] = { 0, 0, (void *)OfficeActionList_Destroy };
void *lbl_1_data_15F2C0[4] = { 0, 0, (void *)OfficeActionList_DestroyActionBlockHead, 0 };
