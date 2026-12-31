/* Functions from 0x000F6750 to 0x000F97C4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VDelF7B88 { virtual void vf08(int); };
#pragma cplusplus reset
extern void Memory_Delete();
extern void Pane_Create(void *);
extern void *Pane_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void MenuScreen_Destroy(void *, s32);
extern void MenuScreen_Init(void *);
extern void Screen_Update(void);
extern void Match_GetMenuSide(void);
const f32 lbl_1_rodata_EC00[2] = { 0.0f, 1.0f };
extern s32 TeamLogo_GetMatchFile(s32, s32);
extern s32 lbl_1_bss_8258[20];
typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 b5;
} Unk6Bytes;
extern void PlayerNumberList_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern void RowNodeList_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void *memset(void *, int, unsigned long);
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_18C48[];
extern u8 lbl_1_data_18D44[];
extern void Picture_Create(void *, s32);
extern void RowNodeList_Create(void *);
extern void PitcherPick_Init(void *);
extern void Slide_Create(void *);
extern void ListCursor_Create(void *);
extern void PlayerNumberList_Create(void *);
extern void PitcherMenu_InitOptionFlags(u8 *);
extern s32 PitcherMenu_GetFocusedIndex(void *);
extern u8 *PlayerNumberList_GetAt(void *, s32);
extern u8 Match_GetSideRowPlayerIndex(s32, u8);
extern u32 *Match_GetRules(void);
void LineupMenuFlags_Init(u8 *arg0);
void *LineupCardSlot_Create(void *arg0);
void *LineupCardSlot_Destroy(void *arg0, int arg1);
#pragma dont_inline on
/* Initializes the base lineup menu screen object. */
void *LineupMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_18C48);
    LineupMenuFlags_Init((u8 *)arg0 + 0x2938);
    __construct_array((u8 *)arg0 + 0x2950, LineupCardSlot_Create, LineupCardSlot_Destroy, 0xF0, 2);
    M2C_FIELD(arg0, s32 *, 0x2948) = 0;
    M2C_FIELD(arg0, s32 *, 0x2944) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B30) = 0;
    return arg0;
}
#pragma dont_inline reset

/* Clears all display flags on a lineup screen. */
void LineupMenuFlags_Init(u8 *arg0) {
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[0] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
    *(s32 *)(arg0 + 8) = 0;
}

/* Initializes a player card container slot on a lineup screen. */
void *LineupCardSlot_Create(void *arg0) {
    Pane_Create(arg0);
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    return arg0;
}

/* Destroys a player card container slot on a lineup screen. */
void *LineupCardSlot_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Destroys the base lineup menu screen. */
void *LineupMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2950, LineupCardSlot_Destroy, 0xF0, 2);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Initializes the base lineup screen marks. */
void LineupMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

void fn_1_F68F0(void) {
}

#pragma cplusplus on
struct VDelF68F4 { virtual void vf08(int); };
extern "C" int LineupSnapshot_Destroy(int, int);
extern "C" void fn_1_E4D1C(void *);
/* Frees the lineup backup, team banner, team logo, and player card cursors. */
extern "C" void LineupMenu_Release(void *self) {
    char *q;
    s32 i;
    char *arg0 = (char *)self;
    VDelF68F4 *p;
    if (*(int *)(arg0 + 0x2B30) != 0) {
        LineupSnapshot_Destroy(*(int *)(arg0 + 0x2B30), 1);
        *(void **)(arg0 + 0x2B30) = 0;
    }
    p = *(VDelF68F4 **)(arg0 + 0x2944);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2944) = 0;
    }
    p = *(VDelF68F4 **)(arg0 + 0x2948);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2948) = 0;
    }
    q = arg0;
    for (i = 0; i < 2; i++) {
        p = *(VDelF68F4 **)(q + 0x2A34);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x2A34) = 0;
        }
        q += 0xF0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

/* Frees a lineup backup buffer. */
int LineupSnapshot_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

extern void MenuScreen_Build(void *);
extern void Screen_SetState(void *, s32);
/* Runs base menu build and advances the lineup screen to the enter state. */
void LineupMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_SetState(arg0, 5);
}

/* Updates the base lineup screen for one frame. */
void LineupMenu_Update(void *arg0) {
    Screen_Update();
}

/* Gets which side (first or second team) the lineup menu is currently editing. */
void LineupMenu_GetSide(void) {
    Match_GetMenuSide();
}

#pragma cplusplus on
struct ObjF6EF4 {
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
    virtual void vfD8(); virtual s32 vfDC(); virtual s32 vfE0();
};
extern "C" void *fn_1_1B450(void *);
extern "C" void MenuScreen_BuildParts(void *);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void LineupMenu_BuildCards(void *);
extern "C" void PlayerSheet_SetController(void *, s32);
extern "C" u8 LineupMenuFlags_HasHeader(u8 *arg0);
extern "C" u8 LineupMenuFlags_HasTeamBanner(u8 *arg0);
extern "C" u8 LineupMenuFlags_HasControlTag(u8 *arg0);
extern "C" u8 LineupMenuFlags_HasTeamLogo(u8 *arg0);
extern "C" u8 LineupMenuFlags_HasCards(void *arg0);
extern "C" void LineupMenu_BuildHeader(void *arg0);
extern "C" void LineupMenu_BuildTeamBanner(ObjF6EF4 *arg0, void *arg1);
extern "C" void LineupMenu_BuildTeamLogo(void *arg0, void *arg1);
extern "C" s32 fn_1_E4F78(void);
extern "C" void *fn_1_E4E08(void *);
extern "C" void LineupMenu_BuildControlTag(ObjF6EF4 *arg0);
extern "C" s32 Match_GetSide(s32);
extern "C" s32 fn_1_E4DE8(void *);
extern "C" void Task_Update(s32);
extern "C" s32 Input_GetSidePort(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
/* Gets the team identifier for the side currently edited on the lineup screen. */
extern "C" u8 LineupMenu_GetTeam(ObjF6EF4 *arg0) {
    return *(u8 *)Match_GetSide(arg0->vfDC());
}

/* Updates the full player sheet overlay and closes it when pressing A or B. */
extern "C" void LineupMenu_UpdateSheet(ObjF6EF4 *arg0) {
    s32 p;
    Task_Update(fn_1_E4DE8(arg0));
    p = Input_GetSidePort(arg0->vfDC());
    if (Input_IsAcceptPressed(p) != 0 || Input_IsCancelPressed(p) != 0) {
        arg0->vf6C();
        Screen_SetState(arg0, 10);
    }
}

#pragma cplusplus on
/* Builds whichever shared lineup widgets (header, banner, control tag, logo, player cards) are enabled. */
extern "C" void LineupMenu_BuildParts(ObjF6EF4 *arg0) {
    s32 p;
    MenuScreen_BuildParts(arg0);
    if (((s32 (*)(void *))LineupMenuFlags_HasHeader)(fn_1_1B450(arg0)) != 0) {
        LineupMenu_BuildHeader(arg0);
    }
    if (((s32 (*)(void *))LineupMenuFlags_HasTeamBanner)(fn_1_1B450(arg0)) != 0) {
        LineupMenu_BuildTeamBanner(arg0, (void *)Screen_GetLayer(arg0, 7));
    }
    if (((s32 (*)(void *))LineupMenuFlags_HasControlTag)(fn_1_1B450(arg0)) != 0) {
        LineupMenu_BuildControlTag(arg0);
    }
    if (((s32 (*)(void *))LineupMenuFlags_HasTeamLogo)(fn_1_1B450(arg0)) != 0) {
        LineupMenu_BuildTeamLogo(arg0, (void *)Screen_GetLayer(arg0, 1));
    }
    if (((s32 (*)(void *))LineupMenuFlags_HasCards)(fn_1_1B450(arg0)) != 0) {
        LineupMenu_BuildCards(arg0);
    }
    arg0->vfD0();
    if (fn_1_E4F78() != 0) {
        p = Input_GetSidePort(arg0->vfDC());
        PlayerSheet_SetController(fn_1_E4E08(arg0), p);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Checks whether the lineup screen should show the top header banner. */
u8 LineupMenuFlags_HasHeader(u8 *arg0) {
    return *arg0;
}

/* Checks whether the lineup screen should show the team name banner. */
u8 LineupMenuFlags_HasTeamBanner(u8 *arg0) {
    return arg0[1];
}

/* Checks whether the lineup screen should show the controller owner badge. */
u8 LineupMenuFlags_HasControlTag(u8* arg0) {
    return arg0[2];
}

/* Checks whether the lineup screen should show the background team logo. */
u8 LineupMenuFlags_HasTeamLogo(u8* arg0) {
    return arg0[3];
}

/* Checks whether the lineup screen should build the side player cards. */
u8 LineupMenuFlags_HasCards(void *arg0) {
    return ((u8 *)arg0)[4];
}

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" s32 TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
extern "C" void LineupMenu_CreateTeamBanner(ObjF6EF4 *arg0, void *arg1, f32 x, f32 y);
/* Places the team name banner on layer 7 of the lineup screen. */
extern "C" void LineupMenu_BuildTeamBanner(ObjF6EF4 *arg0, void *arg1) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, 0x69B, 0x40019664);
    Layout_LoadPoint(b, 0x69B, 0x40019668);
    Vec_AddSelf(b, a);
    LineupMenu_CreateTeamBanner(arg0, arg1, b[0], b[1]);
}

/* Creates the team name banner widget for the active lineup side. */
extern "C" void LineupMenu_CreateTeamBanner(ObjF6EF4 *arg0, void *arg1, f32 x, f32 y) {
    s32 a = arg0->vfDC();
    *(s32 *)((u8 *)arg0 + 0x2944) = TeamCell_CreateForMatch(arg1, arg0->vfE0(), a, 2, x, y);
}

extern "C" void Screen_AddPictureGroupAt(void *, s32, s32, s32, f32, f32);
/* Adds the shared lineup header bar graphic to layer 7. */
extern "C" void LineupMenu_BuildHeader(void *arg0) {
    f32 a[2] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Layout_LoadPoint(a, 0x69B, 0x40019668);
    Screen_AddPictureGroupAt(arg0, 0x69B, 0x4001981C, 7, a[0], a[1]);
}

extern "C" s32 TeamLogo_CreateForMatch(void *, s32, s32, s32, f32, f32);
/* Creates the background team logo widget for the active lineup side. */
extern "C" void LineupMenu_CreateTeamLogo(ObjF6EF4 *arg0, void *arg1, f32 x, f32 y) {
    s32 a = arg0->vfDC();
    *(s32 *)((u8 *)arg0 + 0x2948) = TeamLogo_CreateForMatch(arg1, arg0->vfE0(), 2, a, x, y);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Places the background team logo at its default position on the lineup screen. */
void LineupMenu_BuildTeamLogo(void *arg0, void *arg1) {
    LineupMenu_CreateTeamLogo(arg0, arg1, 347.0f, 240.0f);
}

#pragma cplusplus on
/* Gets the logo archive file identifier for the active team on the lineup screen. */
extern "C" s32 LineupMenu_GetTeamLogoFile(ObjF6EF4 *arg0) {
    s32 a = arg0->vfDC();
    return TeamLogo_GetMatchFile(arg0->vfE0(), a);
}
#pragma cplusplus reset

/* Builds a file list by appending the active team's logo archive to a base list. */
void *LineupMenu_AppendTeamLogoFile(void *arg0, void *arg1) {
    s32 *src = (s32 *)arg1;
    s32 i;
    for (i = 0; src[i] != 0; i++) {
        lbl_1_bss_8258[i] = src[i];
    }
    lbl_1_bss_8258[i] = LineupMenu_GetTeamLogoFile(arg0);
    lbl_1_bss_8258[++i] = 0;
    return lbl_1_bss_8258;
}
#pragma dont_inline reset

/* Gets the background team logo widget of the lineup screen. */
s32 LineupMenu_GetTeamLogo(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x2948);
}

#pragma cplusplus on
extern "C" void *Match_GetControlMode(void);
extern "C" void *Match_GetGameMode(void);
extern "C" void *ControlTag_PickOwner(void *, void *, s32);
extern "C" void *ControlTag_GetPicture(void *, s32);
extern "C" void Screen_AddLoadedPictureAt(void *, void *, s32, f32, f32);
struct SlotF70AC {
    u8 pad00[0xE0];
    void *window;
    void *cursor;
    u8 padE8[0xF0 - 0xE8];
};
struct MenuF70AC {
    u8 pad00[0x2950];
    SlotF70AC slots[2];
};
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" BOOL LineupMenuFlags_IsPitcherCard(u8 *arg0);
extern "C" void PlayerCard_SetController(void *arg0, s32 arg1);
extern "C" void LineupMenu_SetCardVisible(u8 *arg0, s32 arg1, s32 arg2);
/* Places the controller owner badge (1P, 2P, or CPU) on layer 7. */
extern "C" void LineupMenu_BuildControlTag(ObjF6EF4 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, 0x69B, 0x40019660);
    Layout_LoadPoint(b, 0x69B, 0x40019668);
    Vec_AddSelf(b, a);
    Screen_AddLoadedPictureAt(arg0, ControlTag_GetPicture(ControlTag_PickOwner(Match_GetGameMode(), Match_GetControlMode(), arg0->vfDC()), 0), 7, b[0], b[1]);
}

#pragma cplusplus on
/* Builds the upper and lower player cards and their selection frames on the right side. */
extern "C" void LineupMenu_BuildCards(void *arg0) {
    MenuF70AC *menu = (MenuF70AC *)arg0;
    s32 noData = !LineupMenuFlags_IsPitcherCard((u8 *)fn_1_1B450(arg0));
    s32 single = (s32)Match_GetGameMode() == 1;
    s32 i;
    void *window;
    void *cursor;

    for (i = 0; i < 2; i++) {
        SlotF70AC *slot = &menu->slots[i];
        Screen_AttachNode(slot, Screen_GetLayer(arg0, 0xD));
        Pane_SetRoot(slot, 0);
        window = PlayerCard_CreateIn(arg0, slot, single, noData, 0);
        PlayerCard_SetController(window, Input_GetSidePort(((ObjF6EF4 *)arg0)->vfDC()));
        Pane_SetRoot(PlayerCard_GetNode(window), 0);
        cursor = CursorFrame_New(slot, 7);
        Pane_SetRoot(cursor, 0);
        menu->slots[i].window = window;
        menu->slots[i].cursor = cursor;
    }
    Pane_SetPosXY(&menu->slots[0], 341.0f, 12.0f);
    Pane_SetPosXY(&menu->slots[1], 341.0f, 225.0f);
    CursorFrame_SetStill(menu->slots[1].cursor, 1);
    LineupMenu_SetCardVisible((u8 *)arg0, 0, 0);
    LineupMenu_SetCardVisible((u8 *)arg0, 1, 0);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Checks whether the player cards should default to pitcher stats instead of batter stats. */
BOOL LineupMenuFlags_IsPitcherCard(u8 *arg0) {
    return *(s32 *)(arg0 + 0x8) != 0;
}

/* Sets which controller port can switch pages on a player card. */
void PlayerCard_SetController(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

/* Gets the upper or lower player card widget of a lineup screen. */
int LineupMenu_GetCard(u8 *arg0, int arg1) {
    return *(int *)(arg0 + arg1 * 0xF0 + 0x2A30);
}

/* Gets the cursor frame around the upper or lower player card. */
int LineupMenu_GetCardCursor(u8 *arg0, int arg1) {
    return *(int *)(arg0 + arg1 * 0xF0 + 0x2A34);
}

/* Gets the layout container node of the upper or lower player card. */
u8 *LineupMenu_GetCardSlot(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0xF0 + 0x2950;
}

#pragma dont_inline on
#pragma cplusplus on
struct ObjF7250 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void PlayerCard_SetInputLocked(s32, s32);
/* Shows or hides a player card and unlocks or locks its page-switching input. */
extern "C" void LineupMenu_SetCardVisible(u8 *arg0, s32 arg1, s32 arg2) {
    s32 a = LineupMenu_GetCard(arg0, arg1);
    ObjF7250 *o = (ObjF7250 *)LineupMenu_GetCardSlot(arg0, arg1);
    if (arg2 != 0) {
        o->vf10(1);
        PlayerCard_SetInputLocked(a, 0);
    } else {
        o->vf10(0);
        PlayerCard_SetInputLocked(a, 1);
    }
}
#pragma cplusplus reset

u8 Condition_GetInjuryType(u32 *arg0);
s32 PlayerCard_GetPage(void *arg0);
s32 Match_GetSide(s32);
void *Match_GetGameMode(void);
void *Match_GetPlayer(s32, s32);
u8 Contract_GetYearsWithTeam(u16);
extern void *Season_GetMode(void);
extern u32 *Player_GetConditionData(u16);
extern u16 Contract_GetSalary(u16);
extern void PlayerCard_SetPlayerWithContract(s32, s32, s32, u8, u16);
extern void PlayerCard_SetInjury(s32, u8);
extern void PlayerCard_SetPlayer(s32, s32);
extern void PlayerCard_SetPage(s32, s32);
extern u8 Condition_GetInjury(u32 *);
#pragma cplusplus on
struct MgrF72F8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(s32);
};
#pragma use_lmw_stmw on
/* Fills a player card with a player from a given team side, including Season contract and injury. */
extern "C" void LineupMenu_ShowSideCardPlayer(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
    s32 obj;
    u8 *p;
    u32 id;
    s32 a;
    s32 b;
    u32 *rec;
    s32 c;
    s32 d;
    s32 e;

    obj = LineupMenu_GetCard((u8 *)arg0, arg1);
    p = (u8 *)Match_GetPlayer(Match_GetSide(arg2), arg3);
    a = 0;
    b = 0;
    if (p != NULL) {
        a = *(s32 *)(p + 0xC);
        b = p[6];
    }
    if ((s32)Match_GetGameMode() == 1) {
        id = *(u16 *)p;
        rec = Player_GetConditionData(id);
        c = ((MgrF72F8 *)Season_GetMode())->vf14(a);
        d = Contract_GetYearsWithTeam(id);
        e = Contract_GetSalary(id);
        PlayerCard_SetPlayerWithContract(obj, a, c, d, e);
        if (Condition_GetInjuryType(rec)) {
            PlayerCard_SetInjury(obj, Condition_GetInjury(rec));
        }
    } else {
        PlayerCard_SetPlayer(obj, a);
    }
    PlayerCard_SetInjury(obj, b);
    if (arg1 == 1) {
        PlayerCard_SetPage(obj, PlayerCard_GetPage((void *)LineupMenu_GetCard((u8 *)arg0, 0)));
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Gets the injury type code from a player's condition record (zero when healthy). */
u8 Condition_GetInjuryType(u32 *arg0) {
    return (*arg0 >> 24) & 0xF;
}

#pragma cplusplus on
class F77F4Obj {
public:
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
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual s32 vfB0(s32);
    virtual s32 vfB4();
    virtual void vfB8(s32, s32);
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void *vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual s32 vfD4();
    virtual void vfD8();
    virtual s32 vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8(void *, u8);
    u8 pad[0x2B2C];
    u8 *unk2B30;
    u8 pad2B34[0x3040 - 0x2B34];
    u8 unk3040[8];
    s32 unk3048;
    u8 pad304C[0x30D0 - 0x304C];
    u8 unk30D0[0x313C - 0x30D0];
    s32 unk313C;
    s32 unk3140;
    s32 unk3144;
    s32 unk3148;
    u8 unk314C[0x31AC - 0x314C];
    u8 unk31AC[4];
};

class F8318Obj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(s32);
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
    virtual void vf3C(s32);
    virtual void vf40();
};
#pragma cplusplus reset
u8 *LineupBackup_GetEntry(u8 *arg0, s32 arg1);
u8 *LineupBackup_GetGroups(u8 *arg0);
extern void Lineup_SetEntry(u8, s16, s32);
extern void Lineup_SetGroups(s32, s32);
extern void LineupMenu_ShowSideCardPlayer(void *, s32, s32, u8);
extern void LineupMenu_ShowSideSheetPlayer(void *, s32, u8);
extern void *LineupBackup_Init(void *);
extern void LineupBackup_SetEntry(u8 *, s32, s32);
extern void Lineup_BackupGroups(u8 *, s32);
void LineupGroups_Copy(u8 *dst, u8 *__restrict src);
extern s32 Lineup_GetRow(u8, s16);
extern s32 Match_GetLineupGroups(s32);
extern void *Memory_New(u32);
/* Gets the currently displayed page index of a player card. */
s32 PlayerCard_GetPage(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48);
}

#pragma cplusplus on
/* Fills a player card with a player from the lineup screen's active team. */
extern "C" void LineupMenu_ShowCardPlayer(F77F4Obj *arg0, s32 arg1, u8 arg2) {
    LineupMenu_ShowSideCardPlayer(arg0, arg1, arg0->vfD4(), arg2);
}

/* Fills the full player sheet with a player from the lineup screen's active team. */
extern "C" void LineupMenu_ShowSheetPlayer(F77F4Obj *arg0, u8 arg1) {
    LineupMenu_ShowSideSheetPlayer(arg0, arg0->vfD4(), arg1);
}

extern "C" s32 fn_1_E4F78(void);
extern "C" void *Match_GetPlayer(s32, s32);
extern "C" u8 Contract_GetYearsWithTeam(u16);
extern "C" void *fn_1_E4E08(void *);
extern "C" void PlayerSheet_ShowPlayerWithYears(void *, s32, s32);
extern "C" void PlayerSheet_ShowPlayer(void *, s32);
extern "C" void PlayerSheet_SetInjury(void *, s32);
/* Fills the full player sheet with a player from a given team side, including Season years and injury. */
void LineupMenu_ShowSideSheetPlayer(void *self, s32 arg1, u8 arg2) {
    u8 *p;
    s32 a;
    s32 b;
    ((ObjF6EF4 *)self)->vfD0();
    if (fn_1_E4F78() != 0) {
        p = (u8 *)Match_GetPlayer(Match_GetSide(arg1), arg2);
        a = 0;
        b = 0;
        if (p != 0) {
            a = *(s32 *)(p + 0xC);
            b = p[6];
        }
        if ((s32)Match_GetGameMode() == 1) {
            p = (u8 *)(u32)Contract_GetYearsWithTeam(*(u16 *)p);
            PlayerSheet_ShowPlayerWithYears(fn_1_E4E08(self), a, (s32)p);
        } else {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), a);
        }
        PlayerSheet_SetInjury(fn_1_E4E08(self), b);
    }
}

/* Keeps a copy of the lineup so that the changes can be undone. */
extern "C" void LineupMenu_SaveBackup(F77F4Obj *arg0) {
    void *p;
    s32 i;
    if (arg0->unk2B30 == 0) {
        p = Memory_New(0x107);
        if (p != NULL) {
            p = LineupBackup_Init(p);
        }
        arg0->unk2B30 = (u8 *)p;
    }
    for (i = 0; i < 40; i++) {
        LineupBackup_SetEntry(arg0->unk2B30, (u8)i, Lineup_GetRow((u8)arg0->vfD4(), (s16)i));
    }
    Lineup_BackupGroups(arg0->unk2B30, Match_GetLineupGroups(arg0->vfD4()));
}

/* Clears a lineup backup buffer before storing roster entries and group counts. */
void *LineupBackup_Init(void *arg0) {
    memset(arg0, 0, 0xF0);
    memset((u8 *)arg0 + 0xF0, 0, 0x17);
    return arg0;
}

extern "C" void LineupEntry_Copy(u8 *dst, u8 *__restrict src);
/* Copies one lineup entry into the backup buffer. */
extern "C" void LineupBackup_SetEntry(u8 *arg0, s32 arg1, s32 arg2) {
    LineupEntry_Copy(arg0 + arg1 * 6, (u8 *)arg2);
}
/* Copies a six-byte lineup entry record. */
extern "C" void LineupEntry_Copy(u8 *dst, u8 *__restrict src) {
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
    dst[3] = src[3]; dst[4] = src[4]; dst[5] = src[5];
}


/* Keeps a copy of the order of starters, bench and pitchers. */
void Lineup_BackupGroups(u8 *dst, s32 arg1) {
    LineupGroups_Copy(dst + 0xF0, (u8 *)arg1);
}

#pragma use_lmw_stmw on
#pragma scheduling 750
/* Copies the 23-byte lineup group header block. */
extern "C" void LineupGroups_Copy(u8 *dst, u8 *__restrict src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
    dst[16] = src[16];
    dst[17] = src[17];
    dst[18] = src[18];
    dst[19] = src[19];
    dst[20] = src[20];
    dst[21] = src[21];
    dst[22] = src[22];
}
#pragma scheduling reset
#pragma use_lmw_stmw reset

/* Undoes the changes of the lineup screen. */
extern "C" void LineupMenu_RestoreBackup(F77F4Obj *arg0) {
    u8 *p;
    s32 i;
    if (arg0->unk2B30 != 0) {
        for (i = 0; i < 40; i++) {
            p = LineupBackup_GetEntry(arg0->unk2B30, (u8)i);
            Lineup_SetEntry((u8)arg0->vfD4(), (s16)i, (s32)p);
        }
        p = LineupBackup_GetGroups(arg0->unk2B30);
        Lineup_SetGroups(arg0->vfD4(), (s32)p);
    }
}
#pragma cplusplus reset
/* Gets a pointer to one six-byte entry inside the lineup backup buffer. */
u8 *LineupBackup_GetEntry(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 6;
}

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *PitcherMenu_Create(void *);
extern void Lineup_SetEntry(u8, s16, s32);
extern void Lineup_SetGroups(s32, s32);
u8 *LineupBackup_GetEntry(u8 *arg0, s32 arg1);
u8 *LineupBackup_GetGroups(u8 *arg0);
/* Gets a pointer to the saved group header block inside the lineup backup buffer. */
u8 *LineupBackup_GetGroups(u8 *arg0) {
    return arg0 + 0xF0;
}

/* Creates the starting pitcher and bullpen editing screen. */
void *PitcherMenu_New(void *arg0) {
    void *p = Memory_New(0x31B0);
    if (p != NULL) {
        p = PitcherMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_EC1C[1] = { 20 };
void *lbl_1_data_18C48[58] = {
    0, 0, (void *)LineupMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LineupMenu_Release, (void *)LineupMenu_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LineupMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LineupMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, 0
};
u32 lbl_1_bss_82D8[4];
u32 lbl_1_bss_82C8[4];
u32 lbl_1_bss_82B8[4];
u32 lbl_1_bss_82A8[4];
s32 lbl_1_bss_8258[20];
