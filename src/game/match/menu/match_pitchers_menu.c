/* MatchPitchersMenu, MatchPitchersSide and PitcherStatsPanel. Code from 0x257A64 to 0x25AF30 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "FCE6CWidget.h"
#include "game/match/game_root.h"
#include "game/match/menu/match_sub_menu.h"
#include "engine/2d/picture_anim.h"
#include "game/arrange/batting_order_menu.h"
#include "game/edit/look_preview.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_chart.h"
#include "game/success/success_game_over.h"
#include "game/ui/form_icon.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "engine/2d/picture_group.h"
#include "game/menu/fielder_menu.h"
#include "game/edit/looks_editor.h"
#include "game/ui/stretch_frame.h"
#include "game/match/game_state.h"

/* Match Pitchers Menu: 0x3FC0 bytes. */
typedef struct MatchPitchersMenu {
    /* 0000 */ void *vt;
    u8 pad4[0x2B3C];
    /* 2B40 */ u8 obj2B40[0x500];
    /* 3040 */ u8 obj3040[0x500];
    /* 3540 */ s32 unk3540;
    /* 3544 */ s32 unk3544;
    /* 3548 */ u8 listCursor[0x6C];
    /* 35B4 */ s32 unk35B4;
    /* 35B8 */ s32 activeSide;
    /* 35BC */ s32 unk35BC;
    /* 35C0 */ void *cursorFrame;
    /* 35C4 */ u8 pad35C4[0xC];
    /* 35D0 */ u8 slide[0x80];
    /* 3650 */ u8 pitcherStatsPanel[0x1C0];
    /* 3810 */ void *unk3810;
    u8 pad3814[0x10C];
    /* 3920 */ void *unk3920[12];
    /* 3950 */ u8 sides[2][0x330]; /* T */
    /* 3FB0 */ u8 unk3FB0;
    u8 pad3FB1[0x3];
    /* 3FB4 */ s32 unk3FB4;
    /* 3FB8 */ s32 unk3FB8;
    u8 pad3FBC[0x4];
} MatchPitchersMenu;

extern u8 *gGameState;

#pragma cplusplus on
class Unk257F30 {
public:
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

s32 Match_IsExhibitionMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsSuccessMode(void);
s32 Match_IsLifeMode(void);
s32 fn_1_1CBA60(void);
s32 fn_1_1CBA58(void);
void *MatchPitchersMenu_Create(void *);
void __destroy_arr(void *, void *, s32, s32);
void *ListCursor_Destroy(void *, s32);
/* Checks whether the player is allowed to jump from the pitchers overview into substitution screens. */
s32 MatchPitchersMenu_CanEditSubs(void) {
    if (Match_IsExhibitionMode() != 0 || Match_IsLeagueMode() != 0) {
        if (((GameState *)gGameState)->players == 2) {
            return 0;
        }
    } else if (Match_IsSuccessMode() != 0) {
        if (fn_1_1CBA60() == 0 && fn_1_1CBA58() == 0) {
            return 0;
        }
    } else if (Match_IsLifeMode() != 0) {
        return 0;
    }
    return 1;
}

/* Creates the in-match both-teams pitcher status overview screen. */
void *MatchPitchersMenu_New(void *arg0) {
    void *p = Memory_New(0x3FC0);
    if (p != 0) {
        p = MatchPitchersMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Initializes the in-match pitchers overview screen object. */
void *MatchPitchersMenu_Create(void *arg0) {
    struct Flags { u32 a : 25; u32 b : 1; u32 c : 6; };
    void *Match_GetRules(void);
    void *PitcherStatsPanel_Create(u8 *);
    void *MatchPitchersSide_Create(u8 *);
    void *MatchPitchersSide_Destroy(u8 *, s32);
    void __construct_array(void *, void *, void *, s32, s32);
    void *ListCursor_Create(void *);
    extern void *lbl_1_data_64F98[];
    u8 *p = (u8 *)arg0;
    LineupMenu_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_64F98);
    __construct_array(((MatchPitchersMenu *)p)->obj2B40, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(((MatchPitchersMenu *)p)->obj3040, Picture_Create, Picture_Destroy, 0x100, 5);
    ListCursor_Create(((MatchPitchersMenu *)p)->listCursor);
    Slide_Create(((MatchPitchersMenu *)p)->slide);
    PitcherStatsPanel_Create(((MatchPitchersMenu *)p)->pitcherStatsPanel);
    __construct_array(((MatchPitchersMenu *)p)->sides[0], MatchPitchersSide_Create, MatchPitchersSide_Destroy, 0x330, 2);
    ((MatchPitchersMenu *)p)->unk3540 = 0;
    ((MatchPitchersMenu *)p)->unk3544 = 0;
    ((MatchPitchersMenu *)p)->unk35B4 = 0;
    ((MatchPitchersMenu *)p)->activeSide = 0;
    ((MatchPitchersMenu *)p)->unk35BC = 0;
    *(s32 *)((u8 *)&((MatchPitchersMenu *)p)->cursorFrame) = 0;
    p[0x3FB0] = ((struct Flags *)Match_GetRules())->b;
    ((MatchPitchersMenu *)p)->unk3FB4 = p[0x3FB0] ? 5 : 8;
    ((MatchPitchersMenu *)p)->unk3FB8 = 0;
    return arg0;
}

typedef struct PitcherStatsPanel {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ u8 objE0[0xE0];
    /* 01C0 */ s32 unk1C0;
    /* 01C4 */ u8 pad1C4[0xC];
    /* 01D0 */ u8 picture[0x100];
    /* 02D0 */ s32 unk2D0;
    /* 02D4 */ s32 unk2D4;
    /* 02D8 */ s32 unk2D8;
    /* 02DC */ s32 unk2DC;
    /* 02E0 */ s32 unk2E0;
    /* 02E4 */ s32 unk2E4;
    /* 02E8 */ s32 unk2E8;
    /* 02EC */ s32 unk2EC;
    /* 02F0 */ s32 unk2F0;
    /* 02F4 */ s32 unk2F4;
} PitcherStatsPanel;
/* Initializes the in-game pitching statistics box shown on the pitchers overview screen. */
void *PitcherStatsPanel_Create(u8 *arg0) {
    Pane_Create(arg0);
    Pane_Create(((PitcherStatsPanel *)arg0)->objE0);
    Picture_Create(((PitcherStatsPanel *)arg0)->picture);
    ((PitcherStatsPanel *)arg0)->unk1C0 = 0;
    ((PitcherStatsPanel *)arg0)->unk2D0 = 0;
    ((PitcherStatsPanel *)arg0)->unk2D4 = 0;
    ((PitcherStatsPanel *)arg0)->unk2D8 = 0;
    ((PitcherStatsPanel *)arg0)->unk2DC = 0;
    ((PitcherStatsPanel *)arg0)->unk2E0 = 0;
    ((PitcherStatsPanel *)arg0)->unk2E4 = 0;
    ((PitcherStatsPanel *)arg0)->unk2E8 = 0;
    ((PitcherStatsPanel *)arg0)->unk2EC = 0;
    ((PitcherStatsPanel *)arg0)->unk2F0 = 0;
    ((PitcherStatsPanel *)arg0)->unk2F4 = 0;
    return arg0;
}

typedef struct MatchPitchersSide {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ u8 objE0[0xE0];
    /* 01C0 */ u8 obj1C0[0xE0];
    /* 02A0 */ s32 unk2A0;
    /* 02A4 */ s32 unk2A4;
    /* 02A8 */ s32 unk2A8;
    /* 02AC */ s32 unk2AC;
    /* 02B0 */ s32 unk2B0;
    /* 02B4 */ s32 unk2B4;
    /* 02B8 */ s32 unk2B8;
    /* 02BC */ u8 pad2BC[0x4];
    /* 02C0 */ s32 unk2C0;
    /* 02C4 */ u8 rowNodeList[0x1C];
    /* 02E0 */ u8 obj2E0[0x50];
    /* 0330 */ u8 obj330[0x4];
} MatchPitchersSide;
/* Initializes one team's pitcher column on the in-match pitchers overview screen. */
void* MatchPitchersSide_Create(u8* arg0) {
    extern void* MatchPitchersEntry_Init(u8*);
    u8* p;
    Pane_Create(arg0);
    Pane_Create(((MatchPitchersSide *)arg0)->objE0);
    Pane_Create(((MatchPitchersSide *)arg0)->obj1C0);
    RowNodeList_Create(((MatchPitchersSide *)arg0)->rowNodeList);
    p = ((MatchPitchersSide *)arg0)->obj2E0;
    do {
        MatchPitchersEntry_Init(p);
        p += 2;
    } while (p < ((MatchPitchersSide *)arg0)->obj330);
    ((MatchPitchersSide *)arg0)->unk2A0 = 0;
    ((MatchPitchersSide *)arg0)->unk2A4 = 0;
    ((MatchPitchersSide *)arg0)->unk2A8 = 0;
    ((MatchPitchersSide *)arg0)->unk2AC = 0;
    ((MatchPitchersSide *)arg0)->unk2B0 = 0;
    ((MatchPitchersSide *)arg0)->unk2B4 = 0;
    ((MatchPitchersSide *)arg0)->unk2B8 = 0;
    ((MatchPitchersSide *)arg0)->unk2C0 = 0;
    return arg0;
}

/* Initializes an empty two-byte pitcher row entry (roster row and used flag). */
void* MatchPitchersEntry_Init(u8* arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    return arg0;
}

/* Destroys the in-game pitching statistics box on the pitchers overview screen. */
void* PitcherStatsPanel_Destroy(u8* arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((PitcherStatsPanel *)arg0)->picture, -1);
        Pane_Destroy(((PitcherStatsPanel *)arg0)->objE0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Destroys one team's pitcher column on the in-match pitchers overview screen. */
void* MatchPitchersSide_Destroy(u8* arg0, s32 arg1) {
    if (arg0 != 0) {
        RowNodeList_Destroy(((MatchPitchersSide *)arg0)->rowNodeList, -1);
        Pane_Destroy(((MatchPitchersSide *)arg0)->obj1C0, -1);
        Pane_Destroy(((MatchPitchersSide *)arg0)->objE0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Destroys the in-match pitchers overview screen. */
void *MatchPitchersMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(((MatchPitchersMenu *)arg0)->sides[0], MatchPitchersSide_Destroy, 0x330, 2);
        PitcherStatsPanel_Destroy(((MatchPitchersMenu *)arg0)->pitcherStatsPanel, -1);
        Slide_Destroy(((MatchPitchersMenu *)arg0)->slide, -1);
        ListCursor_Destroy(((MatchPitchersMenu *)arg0)->listCursor, -1);
        __destroy_arr(((MatchPitchersMenu *)arg0)->obj3040, Picture_Destroy, 0x100, 5);
        __destroy_arr(((MatchPitchersMenu *)arg0)->obj2B40, Picture_Destroy, 0x100, 5);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *Match_GetRules(void);
extern "C" void *fn_1_1B450(void *);
extern "C" void LineupMenuFlags_SetHeader(void *, s32);
/* Configures shared lineup header, pitcher cards, and player sheet on the pitchers overview screen. */
extern "C" void MatchPitchersMenu_Init(Unk257F30 *arg0) {
    struct Flags { u32 a : 25; u32 b : 1; u32 c : 6; };
    LineupMenu_Init(arg0);
    if (!((struct Flags *)Match_GetRules())->b) {
        LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 1);
    }
    fn_1_1B458(fn_1_1B450(arg0), 1);
    fn_1_1B460(fn_1_1B450(arg0), 1);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset
#pragma cplusplus on
class Obj257FB8 { public: virtual ~Obj257FB8(); };
struct G257FB8 { Obj257FB8 *a; Obj257FB8 *x; Obj257FB8 *b; Obj257FB8 *c; Obj257FB8 *d; u8 pad[0x330 - 0x14]; };
struct S257FB8 { u8 pad[0x3920]; Obj257FB8 *arr[10]; };
#define DEL257FB8(p) if ((p) != 0) { delete (p); (p) = 0; }
/* Frees team banners, pitcher rows, stats numbers, and cursor on the pitchers overview screen. */
extern "C" void MatchPitchersMenu_Release(u8 *self) {
    s32 i;
    for (i = 0; i < 2; i++) {
        G257FB8 *g = (G257FB8 *)(self + i * 0x330 + 0x3BF0);
        DEL257FB8(g->a);
        DEL257FB8(g->b);
        DEL257FB8(g->c);
        DEL257FB8(g->d);
    }
    for (i = 0; i < 10; i++) {
        DEL257FB8(((Obj257FB8 *)((MatchPitchersMenu *)self)->unk3920[i]));
    }
    DEL257FB8(((Obj257FB8 *)((MatchPitchersMenu *)self)->unk3810));
    DEL257FB8((*(Obj257FB8 **)&((MatchPitchersMenu *)self)->unk3544));
    DEL257FB8((*(Obj257FB8 **)&((MatchPitchersMenu *)self)->unk3540));
    DEL257FB8(((Obj257FB8 *)((MatchPitchersMenu *)self)->cursorFrame));
    ((void (*)(void *))LineupMenu_Release)(self);
}
#pragma cplusplus reset

s32 Match_GetGameMode(void);
/* the files the screen needs */
const s32 s_files_2581B0[12] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_order_common,
    FILE_env_time_parts, FILE_env_time_pitcherdata, FILE_env_ability_block, FILE_env_ability_chr,
    FILE_env_ability_plate, FILE_env_special_ability, FILE_env_arrange_teamflag, 0 };
/* Requests the graphics archives needed by the in-match pitchers overview screen. */
void MatchPitchersMenu_LoadFiles(void *arg0) {
    if (Match_GetGameMode() == 4 && fn_80020318(Engine_GetSound()) != 0) {
        return;
    }
    Scene_SetFiles(Scene_GetManager(), (void *)s_files_2581B0, 1);
    if (Match_GetGameMode() == 11) {
        Scene_AddFile(Scene_GetManager(), FILE_env_team_logo_aaa);
    }
    Screen_SetState(arg0, 2);
}

void Screen_StartBuild(void);
/* Starts building the pitchers overview screen and hides the loading icon. */
void MatchPitchersMenu_StartBuild(void) {
    Screen_StartBuild();
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
}

#pragma cplusplus on
class Unk2593B8Sub {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void unk10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct Unk2593B8Page {
    u8 pad0[0x2B8];
    s32 unk2B8;
    s32 unk2BC;
    s32 unk2C0;
    u8 pad2C4[0x330 - 0x2C4];
};
#pragma cplusplus reset
#pragma cplusplus on
class Unk2593B8 {
public:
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
    virtual s32 vfB8(s32); virtual s32 vfBC();
    virtual void unkC0(s32, s32);
    virtual void *vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void unkF0();

    u8 pad4[0x3544];
    u8 unk3548[0x6C];
    s32 unk35B4;
    s32 unk35B8;
    s32 unk35BC;
    u8 pad35C0[0x90];
    u8 unk3650[0xE0];
    Unk2593B8Sub unk3730;
    u8 pad3734[0x3950 - 0x3734];
    Unk2593B8Page unk3950[2];
    u8 unk3FB0;
    s32 unk3FB4;
    s32 unk3FB8;
};
#pragma cplusplus reset
#pragma cplusplus on
/* Finishes building the pitchers overview screen, adds help prompts, and fills both teams' pitcher lists. */
extern "C" void MatchPitchersMenu_Build(Unk2593B8 *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 4);
    Screen_AddHelpItem(arg0, 3);
    arg0->vfE4();
    arg0->vfEC();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SuccessMatch_GetOccasion(void);
#pragma cplusplus reset
#pragma cplusplus on
/* Refreshes the pitchers overview screen cursors and plays Success music if applicable. */
extern "C" void MatchPitchersMenu_Refresh(Unk2593B8 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->unkF0();
    if (Match_GetGameMode() == 4 && SuccessMatch_GetOccasion() != 3) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void MatchPitchersMenu_UpdateTopButtons(Unk2593B8 *);
#pragma cplusplus reset

void MatchPitchersMenu_UpdateLists(void *);
void MatchPitchersMenu_UpdateScroll(void *);
/* Updates one frame of the pitchers overview screen in top-tabs, list, or scroll state. */
void MatchPitchersMenu_Update(void *arg0) {
    LineupMenu_Update(arg0);
    switch (((MatchPitchersMenu *)arg0)->unk35B4) {
    case 0:
        MatchPitchersMenu_UpdateTopButtons(arg0);
        break;
    case 1:
        MatchPitchersMenu_UpdateLists(arg0);
        break;
    case 2:
        MatchPitchersMenu_UpdateScroll(arg0);
        break;
    }
}

#pragma cplusplus on
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 MatchPitchersMenu_GetActiveSide(void *);
extern "C" void MatchPitchersMenu_ClampCursor(void *);
extern "C" void *Input_GetSidePort(void);
extern "C" s32 Input_IsAcceptPressed(void *);
extern "C" s32 Input_IsCancelPressed(void *);
extern "C" s32 Input_IsLeftPressed(void *);
extern "C" s32 Input_IsRightPressed(void *);
extern "C" s32 Input_IsUpPressed(void *);
extern "C" s32 Input_IsDownPressed(void *);
/* Starts a screen fade when exiting the pitchers overview screen back to the match. */
extern "C" void MatchPitchersMenu_OnLeave(Unk2593B8 *arg0) {
    MatchSub_FadeIfLeaving(arg0->vfC4());
}

/* Handles controller input on the top tabs of the pitchers overview screen. */
extern "C" void MatchPitchersMenu_UpdateTopButtons(Unk2593B8 *arg0) {
    void *pad;
    s32 done = 0;
    arg0->vfDC();
    pad = Input_GetSidePort();
    if (Input_IsAcceptPressed(pad)) {
        if (arg0->vfB8(ListCursor_GetIndex(arg0->unk3548))) {
            done = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(pad)) {
        if (ListCursor_GetIndex(arg0->unk3548) == 0) {
            if (arg0->vfBC()) {
                done = 1;
            }
        } else {
            ListCursor_SetIndex(arg0->unk3548, 0);
            arg0->unkF0();
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(pad)) {
        if (ListCursor_MoveLeft(arg0->unk3548)) {
            arg0->unkF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(pad)) {
        if (ListCursor_MoveRight(arg0->unk3548)) {
            arg0->unkF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(pad)) {
        Unk2593B8Page *page;
        ((MatchPitchersMenu *)arg0)->unk35B4 = 1;
        ((MatchPitchersMenu *)arg0)->unk35BC = 0;
        if (ListCursor_GetIndex(arg0->unk3548) < 2) {
            ((MatchPitchersMenu *)arg0)->activeSide = 0;
        } else {
            ((MatchPitchersMenu *)arg0)->activeSide = 1;
        }
        page = (Unk2593B8Page *)((MatchPitchersMenu *)arg0)->sides[MatchPitchersMenu_GetActiveSide(arg0)];
        if (page->unk2B8 > 0) {
            page->unk2C0 = 2;
            ((MatchPitchersMenu *)arg0)->unk35BC = ((MatchPitchersMenu *)arg0)->unk3FB4 - 1;
            MatchPitchersMenu_ClampCursor(arg0);
        } else if (((MatchPitchersMenu *)arg0)->unk3FB0 != 0) {
            ((MatchPitchersMenu *)arg0)->unk3FB8 = 1;
            page->unk2C0 = 1;
        } else {
            page->unk2C0 = 0;
        }
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(pad)) {
        Unk2593B8Page *page;
        ((MatchPitchersMenu *)arg0)->unk35B4 = 1;
        ((MatchPitchersMenu *)arg0)->unk35BC = 0;
        if (ListCursor_GetIndex(arg0->unk3548) < 2) {
            ((MatchPitchersMenu *)arg0)->activeSide = 0;
        } else {
            ((MatchPitchersMenu *)arg0)->activeSide = 1;
        }
        page = (Unk2593B8Page *)((MatchPitchersMenu *)arg0)->sides[MatchPitchersMenu_GetActiveSide(arg0)];
        page->unk2C0 = 0;
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    if (done) {
        Screen_SetState(arg0, 7);
    }
}

extern "C" u8 MatchPitchersMenu_GetFocusedRow(void *);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" void MatchPitchersMenu_MoveUp(Unk2593B8 *);
extern "C" void MatchPitchersMenu_MoveDown(Unk2593B8 *);
extern "C" void MatchPitchersMenu_PressCancel(Unk2593B8 *);
extern "C" void MatchPitchersMenu_MoveLeft(Unk2593B8 *);
extern "C" void MatchPitchersMenu_MoveRight(Unk2593B8 *);
/* Handles directional, cancel, and player-sheet inputs while browsing both teams' pitchers. */
extern "C" void MatchPitchersMenu_UpdateLists(void *arg) {
    void *p;
    Unk2593B8 *arg0 = (Unk2593B8 *)arg;
    arg0->vfDC();
    p = Input_GetSidePort();
    if (Input_IsCancelPressed(p)) {
        MatchPitchersMenu_PressCancel(arg0);
    } else if (Input_IsLeftPressed(p)) {
        MatchPitchersMenu_MoveLeft(arg0);
    } else if (Input_IsRightPressed(p)) {
        MatchPitchersMenu_MoveRight(arg0);
    } else if (Input_IsUpPressed(p)) {
        MatchPitchersMenu_MoveUp(arg0);
    } else if (Input_IsDownPressed(p)) {
        MatchPitchersMenu_MoveDown(arg0);
    } else if (Input_IsDataPressed(p)) {
        s32 c = (u8)MatchPitchersMenu_GetFocusedRow(arg0);
        if (c != 0xFF) {
            arg0->vf64();
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    }
}

#pragma dont_inline on
/* Moves the cursor up across relievers, warm-up pitchers, and starter in the active team column. */
extern "C" void MatchPitchersMenu_MoveUp(Unk2593B8 *arg0) {
    struct Flags { u32 a : 25; u32 b : 1; u32 c : 6; };
    extern s32 MatchPitchersSide_CanScrollUp(void *);
    extern void MatchPitchersMenu_ScrollUp(u8 *);
    extern void *Match_GetRules(void);
    Unk2593B8Page *page = (Unk2593B8Page *)((MatchPitchersMenu *)arg0)->sides[MatchPitchersMenu_GetActiveSide(arg0)];
    if (page->unk2C0 == 0) {
        ((MatchPitchersMenu *)arg0)->unk35B4 = 0;
        if (MatchPitchersMenu_GetActiveSide(arg0) == 0) {
            ListCursor_SetIndex(arg0->unk3548, 0);
        } else if (!((struct Flags *)Match_GetRules())->b) {
            ListCursor_SetIndex(arg0->unk3548, 3);
        } else {
            ListCursor_SetIndex(arg0->unk3548, 4);
        }
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (page->unk2C0 == 1) {
        if (((MatchPitchersMenu *)arg0)->unk3FB8 == 0) {
            page->unk2C0 = 0;
        } else {
            ((MatchPitchersMenu *)arg0)->unk3FB8 = 0;
        }
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (page->unk2C0 == 2) {
        if (MatchPitchersSide_CanScrollUp(page) != 0 && ((MatchPitchersMenu *)arg0)->unk35BC == 1) {
            MatchPitchersMenu_ScrollUp((u8 *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (((MatchPitchersMenu *)arg0)->unk35BC > 0) {
            ((MatchPitchersMenu *)arg0)->unk35BC--;
        } else if (((MatchPitchersMenu *)arg0)->unk3FB0 != 0) {
            ((MatchPitchersMenu *)arg0)->unk3FB8 = 1;
            page->unk2C0 = 1;
        } else {
            page->unk2C0 = 0;
        }
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma dont_inline reset

#pragma cplusplus reset

/* Checks whether a team's pitcher list on the pitchers overview screen is scrolled down. */
s32 MatchPitchersSide_CanScrollUp(void *arg0) {
    return ((MatchPitchersSide *)arg0)->unk2B4 > 0;
}
#pragma cplusplus on
extern "C" void MatchPitchersMenu_ScrollDown(u8 *arg0);
typedef struct { u8 pad0[0x2B4]; s32 x2b4; s32 x2b8; s32 x2bc; s32 state; u8 pad1[0x330 - 0x2C4]; } T2589C0;
typedef struct {
    void **vt;
    u8 pad0[0x35B4 - 4];
    s32 x35b4; s32 x35b8; s32 x35bc;
    u8 pad1[0x3950 - 0x35C0];
    T2589C0 sides[2];
    u8 b3fb0; u8 pad2[3]; s32 x3fb4; s32 x3fb8;
} S2589C0;
extern "C" s32 MatchPitchersSide_CanScrollDown(u8 *arg0, s32 arg1);
class Vt2589C0 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void vF0(); };
struct Bits2589C0 { u32 pad0 : 25; u32 f : 1; u32 pad1 : 6; };
#define VC2589C0(s) ((Vt2589C0 *)(s))->vF0(); Sound_PlayEffect(Engine_GetSound(), 0x1000)
#pragma dont_inline off
#pragma inline_depth(8)
static inline void msg2589C0(S2589C0 *self) {
    self->x35b4 = 0;
    if (MatchPitchersMenu_GetActiveSide(self) == 0) {
        ListCursor_SetIndex((u8 *)self + 0x3548, 0);
    } else if (!((Bits2589C0 *)Match_GetRules())->f) {
        ListCursor_SetIndex((u8 *)self + 0x3548, 3);
    } else {
        ListCursor_SetIndex((u8 *)self + 0x3548, 4);
    }
}
/* Moves the cursor down across starter, warm-up pitchers, and relievers in the active team column. */
extern "C" void MatchPitchersMenu_MoveDown(Unk2593B8 *self_) {
    S2589C0 *self = (S2589C0 *)self_;
    T2589C0 *t = (T2589C0 *)((MatchPitchersMenu *)self)->sides[MatchPitchersMenu_GetActiveSide(self)];
    if (t->state == 0) {
        if (((MatchPitchersMenu *)self)->unk3FB0) {
            ((MatchPitchersMenu *)self)->unk3FB8 = 0;
            t->state = 1;
            VC2589C0(self);
        } else if (t->x2b8 > 0) {
            t->state = 2;
            ((MatchPitchersMenu *)self)->unk35BC = 0;
            MatchPitchersMenu_ClampCursor(self);
            VC2589C0(self);
        }
    } else if (t->state == 1) {
        if (((MatchPitchersMenu *)self)->unk3FB8 == 1) {
            if (t->x2b8 > 0) {
                t->state = 2;
            } else {
                msg2589C0(self);
            }
        } else {
            ((MatchPitchersMenu *)self)->unk3FB8 = 1;
        }
        VC2589C0(self);
    } else if (t->state == 2) {
        if (MatchPitchersSide_CanScrollDown((u8 *)t, ((MatchPitchersMenu *)self)->unk3FB0) != 0 && ((MatchPitchersMenu *)self)->unk35BC == ((MatchPitchersMenu *)self)->unk3FB4 - 2) {
            MatchPitchersMenu_ScrollDown((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (((MatchPitchersMenu *)self)->unk35BC + t->x2b4 < t->x2b8 - 1) {
            ((MatchPitchersMenu *)self)->unk35BC++;
        } else {
            msg2589C0(self);
        }
        VC2589C0(self);
    }
}
#pragma inline_depth reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma opt_lifetimes off
/* Checks whether more relievers exist below the visible rows in a team's pitcher column. */
s32 MatchPitchersSide_CanScrollDown(u8* arg0, s32 arg1) {
    return ((MatchPitchersSide *)arg0)->unk2B4 + (arg1 != 0 ? 5 : 8) < ((MatchPitchersSide *)arg0)->unk2B8;
}
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus on

extern "C" u8 *Match_GetSide(s32);
extern "C" void *Match_GetRowPitchingRecord(void *, u8);
struct Panel_25ACA0;
struct Pitcher_25ACA0;
extern "C" void PitcherStatsPanel_Fill(struct Panel_25ACA0 *, const struct Pitcher_25ACA0 *);

extern "C" s32 MatchPitchersMenu_CanLeave(void);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

extern "C" void MatchPitchersMenu_ClampCursor(void *);
/* Moves cursor focus from the away team's pitcher column to the home team's pitcher column. */
extern "C" void MatchPitchersMenu_MoveRight(Unk2593B8 *arg0) {
    if (((MatchPitchersMenu *)arg0)->activeSide == 0) {
        ((MatchPitchersMenu *)arg0)->activeSide = 1;
        if (((Unk2593B8 *)arg0)->unk3950[1].unk2B8 == 0) {
            s32 v = ((Unk2593B8 *)arg0)->unk3950[0].unk2C0;
            if (v == 0) {
                ((Unk2593B8 *)arg0)->unk3950[1].unk2C0 = 0;
            } else if (((MatchPitchersMenu *)arg0)->unk3FB0 != 0) {
                if (v == 1) {
                    ((Unk2593B8 *)arg0)->unk3950[1].unk2C0 = v;
                } else {
                    ((MatchPitchersMenu *)arg0)->unk3FB8 = 1;
                    ((Unk2593B8 *)arg0)->unk3950[1].unk2C0 = 1;
                }
            } else {
                ((Unk2593B8 *)arg0)->unk3950[1].unk2C0 = 0;
            }
            MatchPitchersMenu_ClampCursor(arg0);
        } else {
            ((Unk2593B8 *)arg0)->unk3950[1].unk2C0 = ((Unk2593B8 *)arg0)->unk3950[0].unk2C0;
            MatchPitchersMenu_ClampCursor(arg0);
        }
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
/* Moves cursor focus from the home team's pitcher column to the away team's pitcher column. */
extern "C" void MatchPitchersMenu_MoveLeft(Unk2593B8 *arg0) {
    if (((MatchPitchersMenu *)arg0)->activeSide == 1) {
        ((MatchPitchersMenu *)arg0)->activeSide = 0;
        if (((Unk2593B8 *)arg0)->unk3950[0].unk2B8 == 0) {
            s32 v = ((Unk2593B8 *)arg0)->unk3950[1].unk2C0;
            if (v == 0) {
                ((Unk2593B8 *)arg0)->unk3950[0].unk2C0 = 0;
            } else if (((MatchPitchersMenu *)arg0)->unk3FB0 != 0) {
                if (v == 1) {
                    ((Unk2593B8 *)arg0)->unk3950[0].unk2C0 = v;
                } else {
                    ((MatchPitchersMenu *)arg0)->unk3FB8 = 1;
                    ((Unk2593B8 *)arg0)->unk3950[0].unk2C0 = 1;
                }
            } else {
                ((Unk2593B8 *)arg0)->unk3950[0].unk2C0 = 0;
            }
            MatchPitchersMenu_ClampCursor(arg0);
        } else {
            ((Unk2593B8 *)arg0)->unk3950[0].unk2C0 = ((Unk2593B8 *)arg0)->unk3950[1].unk2C0;
            MatchPitchersMenu_ClampCursor(arg0);
        }
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

/* Returns cursor focus from the pitcher lists back to the top tabs. */
extern "C" void MatchPitchersMenu_PressCancel(Unk2593B8 *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    ((MatchPitchersMenu *)arg0)->unk35B4 = 0;
    ListCursor_SetIndex(arg0->unk3548, 0);
    arg0->unkF0();
}
#pragma cplusplus on
/* a place on the screen */
typedef struct Point_258E44 {
    f32 x, y, z, w;
} Point_258E44 __attribute__((aligned(16)));
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(f32 *place) {
    place[0] = place[1] = place[2] = 0.0f;
    place[3] = 1.0f;
}
/* anything that is drawn */
class Sprite_258E44 {
public:
    virtual void v08(); virtual void v0C();
    virtual void show(s32 on);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void setSize(f32 width, f32 height);
};
/* a drawn thing with its own room in the screen */
class Icon_258E44 : public Sprite_258E44 {
public:
    u8 pad4[0xFC];
};
class Pane_258E44 : public Sprite_258E44 {
public:
    u8 pad4[0xDC];
};
/* the players of one side that can be chosen */
class PlayerList_258E44 {
public:
    virtual void v08(); virtual void v0C();
    virtual void add(void *widget);
    virtual void *get(s32 i);
    virtual void v18();
    virtual void clear(s32 from);
    u8 pad4[0x18];
};
struct Side_258E44 {
    Pane_258E44 clip;
    Pane_258E44 frame;         /* 0x0E0 */
    Pane_258E44 scroller;      /* 0x1C0 */
    Sprite_258E44 *back;       /* 0x2A0 */
    void *scrollBar;           /* 0x2A4 */
    void *starter;             /* 0x2A8 */
    void *closers[2];          /* 0x2AC */
    s32 top;                   /* 0x2B4: the first row on the screen */
    s32 count;                 /* 0x2B8 */
    u8 closerIds[4];           /* 0x2BC */
    s32 area;                  /* 0x2C0: 0 starter, 1 closers, 2 list */
    PlayerList_258E44 list;    /* 0x2C4 */
    u8 entries[0x28][2];       /* 0x2E0 */
};
/* choose the starting pitcher of each side */
struct Screen_258E44 {
    void *vt;
    u8 pad4[0x2B3C];
    Icon_258E44 icons[5];      /* 0x2B40 */
    Icon_258E44 iconsOff[5];   /* 0x3040 */
    void *logos[2];            /* 0x3540 */
    u8 menu[0x6C];             /* 0x3548 */
    s32 mode;                  /* 0x35B4 */
    s32 side;
    s32 row;                   /* 0x35BC */
    Sprite_258E44 *cursor;     /* 0x35C0 */
    u8 pad35C4[0x8C];
    Pane_258E44 panel;         /* 0x3650 */
    Pane_258E44 panelText;     /* 0x3730 */
    Sprite_258E44 *panelBack;  /* 0x3810 */
    u8 pad3814[0xC];
    Icon_258E44 kind;          /* 0x3820 */
    void *numbers[10];         /* 0x3920 */
    u8 pad3948[8];
    Side_258E44 sides[2];      /* 0x3950 */
    u8 hasClosers;             /* 0x3FB0 */
    s32 rows;                  /* 0x3FB4 */
    s32 closer;                /* 0x3FB8 */
};
extern "C" {
void Math_CopyVec4_F118(void *, void *);
void CursorFrame_SetSize(void *, f32, f32);
void CursorFrame_SetSizeKind(void *, s32);
s32 PlayerRow_GetPlate(void *);
void MatchPitchersMenu_UpdateCards(void *);
void MatchPitchersMenu_UpdateStatsPanel(Unk2593B8 *);
}
#pragma dont_inline on
/* puts the cursor on what is chosen */
extern "C" void MatchPitchersMenu_DrawCursor(void *arg0) {
    Screen_258E44 *self = (Screen_258E44 *)arg0;
    Point_258E44 place;
    Math_ClearVec4((f32 *)&place);
    self->cursor->show(0);
    if (self->mode == 0) {
        Point_258E44 p;
        Pane_GetWorldPos((f32 *)&p, &self->icons[ListCursor_GetIndex(self->menu)]);
        Math_CopyVec4_F118(&place, &p);
        self->cursor->show(1);
        CursorFrame_SetSize(self->cursor, 62.0f, 45.0f);
        Pane_SetPosXY(self->cursor, place.x, place.y);
    } else if (self->mode == 1) {
        Side_258E44 *side = &self->sides[MatchPitchersMenu_GetActiveSide(self)];
        if (side->area == 0) {
            Point_258E44 p;
            Pane_GetWorldPos((f32 *)&p, (void *)PlayerRow_GetPlate(side->starter));
            Math_CopyVec4_F118(&place, &p);
        } else if (side->area == 1) {
            Point_258E44 p;
            Pane_GetWorldPos((f32 *)&p, (void *)PlayerRow_GetPlate(side->closers[self->closer]));
            Math_CopyVec4_F118(&place, &p);
        } else {
            Point_258E44 p;
            Pane_GetWorldPos((f32 *)&p, (void *)PlayerRow_GetPlate(side->list.get(self->row + side->top)));
            Math_CopyVec4_F118(&place, &p);
        }
        CursorFrame_SetSizeKind(self->cursor, 4);
        CursorFrame_SetSize(self->cursor, 137.0f, 28.0f);
        self->cursor->show(1);
        Pane_SetPosXY(self->cursor, place.x, place.y);
    }
    MatchPitchersMenu_UpdateStatsPanel((Unk2593B8 *)self);
    MatchPitchersMenu_UpdateCards(self);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Updates the in-game pitching statistics panel for the currently highlighted pitcher. */
extern "C" void MatchPitchersMenu_UpdateStatsPanel(Unk2593B8 *arg0) {
    void *p;
    u8 c;
    arg0->unk3730.unk10(0);
    if (arg0->unk35B4 == 1) {
        p = Match_GetSide(MatchPitchersMenu_GetActiveSide(arg0));
        c = MatchPitchersMenu_GetFocusedRow(arg0);
        if (c != 0xFF) {
            void *q = Match_GetRowPitchingRecord(p, c);
            if (q != 0) {
                PitcherStatsPanel_Fill((struct Panel_25ACA0 *)arg0->unk3650, (struct Pitcher_25ACA0 *)q);
                arg0->unk3730.unk10(1);
            }
        }
    }
}
#pragma cplusplus reset

/* Updates the pitcher player card and player sheet for the currently highlighted pitcher. */
void MatchPitchersMenu_UpdateCards(void *arg0) {
    extern void LineupMenu_SetCardVisible(void *, s32, s32);
    extern void LineupMenu_ShowSideCardPlayer(void *, s32, s32, u8);
    extern void LineupMenu_ShowSideSheetPlayer(void *, s32, u8);
    extern u8 Match_GetSideRowPlayerIndex(s32, u8);
    s32 MatchPitchersMenu_GetActiveSide(void *);
    u8 MatchPitchersMenu_GetFocusedRow(void *);
    s32 idx;
    u8 c;
    u8 r;
    LineupMenu_SetCardVisible(arg0, 0, 0);
    LineupMenu_SetCardVisible(arg0, 1, 0);
    if (((MatchPitchersMenu *)arg0)->unk35B4 == 1) {
        idx = MatchPitchersMenu_GetActiveSide(arg0);
        c = MatchPitchersMenu_GetFocusedRow(arg0);
        if (c != 0xFF) {
            r = Match_GetSideRowPlayerIndex(idx, c);
            LineupMenu_SetCardVisible(arg0, 0, 1);
            LineupMenu_ShowSideCardPlayer(arg0, 0, idx, r);
            LineupMenu_ShowSideSheetPlayer(arg0, idx, r);
        }
    }
}

/* Returns the team roster row index of the pitcher currently highlighted on the pitchers overview screen. */
u8 MatchPitchersMenu_GetFocusedRow(void *arg0) {
    MatchPitchersMenu *self = (MatchPitchersMenu *)arg0;
    typedef struct { u8 pad[0x2B4]; s32 unk2B4; u8 pad2B8[4]; u8 unk2BC[4]; s32 unk2C0; u8 pad2C4[0x1C]; u8 unk2E0[0x50]; } Elem;
    extern u8 Match_FindPitcherRow(s32);
    s32 MatchPitchersMenu_GetActiveSide(void *);
    s32 idx = MatchPitchersMenu_GetActiveSide(self);
    Elem *p = &((Elem *)(((MatchPitchersMenu *)self)->sides[0]))[idx];
    if (p->unk2C0 == 0) {
        return Match_FindPitcherRow(idx);
    }
    if (p->unk2C0 == 1) {
        return p->unk2BC[self->unk3FB8];
    }
    return p->unk2E0[(self->unk35BC + p->unk2B4) * 2];
}

/* Returns which team column (0 or 1) currently has cursor focus on the pitchers overview screen. */
s32 MatchPitchersMenu_GetActiveSide(void *arg0) {
    return ((MatchPitchersMenu *)arg0)->activeSide;
}

#pragma cplusplus on
#pragma dont_inline on
/* Routes a top tab choice on the pitchers overview screen to the match or another pause screen. */
extern "C" s32 MatchPitchersMenu_SelectOption(Unk2593B8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (MatchPitchersMenu_CanLeave() == 0) {
            return 0;
        }
        arg0->unkC0(0x1C, 0);
        break;
    case 1:
        if (MatchPitchersMenu_CanEditSubs() == 0) {
            return 0;
        }
        if (MatchSub_IsFielding()) {
            arg0->unkC0(0x16, 0);
        } else {
            arg0->unkC0(0x19, 0);
        }
        break;
    case 2:
        if (MatchPitchersMenu_CanEditSubs() == 0) {
            return 0;
        }
        if (MatchSub_IsFielding()) {
            arg0->unkC0(0x15, 0);
        } else {
            arg0->unkC0(0x1A, 0);
        }
        break;
    case 3:
        arg0->unkC0(0x18, 0);
        break;
    case 4:
        if (MatchPitchersMenu_CanEditSubs() == 0) {
            return 0;
        }
        arg0->unkC0(0x1B, 0);
        break;
    }
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Validates substitutions and returns from the pitchers overview screen to the match. */
extern "C" s32 MatchPitchersMenu_GoBack(Unk2593B8 *arg0) {
    if (MatchPitchersMenu_CanLeave() == 0) {
        return 0;
    }
    arg0->unkC0(0x1C, 0);
    return 1;
}

#pragma cplusplus on
/* ids of the layout file (0x7C5): where each thing of the screen goes. The pairs are for the two forms of the screen */
u32 L259414_namesA[2] = { 0, 0x40001F7C };
u32 L259414_namesB[2] = { 0x400013F8, 0x40002080 };
u32 L259414_detail0 = 0x40001C04;
u32 L259414_detail1 = 0x40001C70;
u32 L259414_back = 0x40001594;
u32 L259414_listBack0 = 0x40001730;
u32 L259414_listBack1 = 0x400023B8;
u32 L259414_listBack2 = 0x40002554;
u32 L259414_front = 0x400018CC;
u32 L259414_listFront0 = 0x40001A68;
u32 L259414_listFront1 = 0x4000288C;
u32 L259414_listFront2 = 0x40002A28;
u32 L259414_teamNames[3] = { 0x40001DB0, 0x40001DF8, 0x40001E40 };
u32 L259414_cursorPlace = 0x40000188;
u32 L259414_logo0 = 0x400001E4;
u32 lbl_1_data_64F4C = 0x400001E0;
u32 L259414_logo1 = 0x4000014C;
u32 lbl_1_data_64F54 = 0x40000150;
u32 L259414_logo1B = 0x400001E8;
u32 L259414_name1B = 0x400001DC;
u32 L259414_panel = 0x40000164;
u32 L259414_panelText = 0x400001A4;
extern u32 L259414_leftHand;

extern "C" void LineupMenu_BuildParts(void *);
extern "C" u8 LineupMenu_GetTeam(void *);
extern "C" void LineupMenu_UpdateSheet(void *);
extern "C" void MatchPitchersMenu_BuildParts(Unk2593B8 *arg0);
extern "C" void MatchPitchersMenu_BuildTopButtons(void *arg0);
extern "C" void MatchPitchersMenu_FillLists(void *arg0);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void *);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
u32 L259414_leftHand = 0x40001cf4;
u32 L259414_rightHand = 0x40001D3C;
u32 L259414_icon0[2] = { 0x40000154, 0x400001C8 };
u32 L259414_icon1[2] = { 0x40000158, 0x400001CC };
u32 L259414_icon2[2] = { 0x4000015C, 0x400001D0 };
u32 L259414_icon3[2] = { 0x40000160, 0x400001D4 };
u32 L259414_icon4[2] = { 0, 0x400001D8 };

extern "C" void MatchPitchersMenu_BuildTeamHeaders(void *);
extern "C" void MatchPitchersMenu_BuildStatsPanel(void *);
extern "C" void MatchPitchersMenu_BuildSideLists(void *);
extern "C" void Math_ClearVec4(f32 *);
#pragma dont_inline on
/* Builds all panels, team banners, pitching stats box, dual pitcher lists, and cursor for the pitchers overview. */
extern "C" void MatchPitchersMenu_BuildParts(Unk2593B8 *arg0) {
    struct Flags { u32 a : 25; u32 b : 1; u32 c : 6; };
    f32 v[4] __attribute__((aligned(16)));
    if (!((struct Flags *)Match_GetRules())->b) {
        Screen_AddPictureGroup(arg0, FILE_env_time_pitcherdata, L259414_namesB[0], 7);
    } else {
        Screen_AddPictureGroup(arg0, FILE_env_time_pitcherdata, L259414_namesA[1], 7);
        Screen_AddPictureGroup(arg0, FILE_env_time_pitcherdata, L259414_namesB[1], 7);
    }
    arg0->vfE8();
    MatchPitchersMenu_BuildTeamHeaders(arg0);
    MatchPitchersMenu_BuildStatsPanel(arg0);
    MatchPitchersMenu_BuildSideLists(arg0);
    *(Unk2593B8Sub **)&((MatchPitchersMenu *)arg0)->cursorFrame = (Unk2593B8Sub *)CursorFrame_New((void *)Screen_GetLayer(arg0, 0xC), 6);
    Pane_SetRoot(((Unk2593B8Sub *)((MatchPitchersMenu *)arg0)->cursorFrame), 0);
    (((Unk2593B8Sub *)((MatchPitchersMenu *)arg0)->cursorFrame))->unk10(0);
    Math_ClearVec4(v);
    Layout_LoadPoint(v, FILE_env_time_pitcherdata, L259414_cursorPlace);
    Pane_SetPosXY(LineupMenu_GetCardSlot(arg0, 0), v[0], v[1]);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
/* which of the two forms the screen has */
struct ScreenFlags_259548 { u32 pad : 25; u32 wide : 1; u32 pad2 : 6; };
extern "C" {
void ListCursor_InitLine(void *, s32, s32, s32);
void fn_1_82174(void *, s32);
void ListCursor_DisableEntry(void *, s32);
}
/* the five menu pictures, each with its darker copy */
extern "C" void MatchPitchersMenu_BuildTopButtons(void *arg0) {
    Point_258E44 places[5];
    s32 pictures[5];
    s32 i;
    Screen_258E44 *self = (Screen_258E44 *)arg0;
    Math_ClearVec4((f32 *)&places[0]);
    Math_ClearVec4((f32 *)&places[1]);
    Math_ClearVec4((f32 *)&places[2]);
    Math_ClearVec4((f32 *)&places[3]);
    Math_ClearVec4((f32 *)&places[4]);
    if (!((ScreenFlags_259548 *)Match_GetRules())->wide) {
        Layout_LoadPoint((f32 *)&places[0], FILE_env_time_pitcherdata, L259414_icon0[0]);
        Layout_LoadPoint((f32 *)&places[1], FILE_env_time_pitcherdata, L259414_icon1[0]);
        Layout_LoadPoint((f32 *)&places[2], FILE_env_time_pitcherdata, L259414_icon2[0]);
        Layout_LoadPoint((f32 *)&places[3], FILE_env_time_pitcherdata, L259414_icon3[0]);
        if (MatchSub_IsFielding()) {
            pictures[0] = 6;
            pictures[1] = 5;
            pictures[2] = 2;
            pictures[3] = 9;
            pictures[4] = 20;
        } else {
            pictures[0] = 6;
            pictures[1] = 3;
            pictures[2] = 4;
            pictures[3] = 9;
            pictures[4] = 20;
        }
    } else {
        Layout_LoadPoint((f32 *)&places[0], FILE_env_time_pitcherdata, L259414_icon0[1]);
        Layout_LoadPoint((f32 *)&places[1], FILE_env_time_pitcherdata, L259414_icon1[1]);
        Layout_LoadPoint((f32 *)&places[2], FILE_env_time_pitcherdata, L259414_icon2[1]);
        Layout_LoadPoint((f32 *)&places[3], FILE_env_time_pitcherdata, L259414_icon3[1]);
        Layout_LoadPoint((f32 *)&places[4], FILE_env_time_pitcherdata, L259414_icon4[1]);
        if (MatchSub_IsFielding()) {
            pictures[0] = 6;
            pictures[1] = 5;
            pictures[2] = 2;
            pictures[3] = 9;
            pictures[4] = 8;
        } else {
            pictures[0] = 6;
            pictures[1] = 3;
            pictures[2] = 4;
            pictures[3] = 9;
            pictures[4] = 8;
        }
    }
    for (i = 0; i < 5; i++) {
        void *picture;
        Screen_AttachNode(&self->icons[i], (void *)Screen_GetLayer(self, 12));
        Pane_SetRoot(&self->icons[i], 0);
        picture = PauseLineup_GetButtonPicture(pictures[i]);
        if (picture != 0) {
            Picture_SetData(&self->icons[i], picture);
            Pane_SetPosXY(&self->icons[i], places[i].x, places[i].y);
        } else {
            self->icons[i].show(0);
        }
        Screen_AttachNode(&self->iconsOff[i], (void *)Screen_GetLayer(self, 12));
        Pane_SetRoot(&self->iconsOff[i], 0);
        Picture_SetData(&self->iconsOff[i], PauseLineup_GetButtonPicture(10));
        Pane_SetPosXY(&self->iconsOff[i], places[i].x, places[i].y);
        self->iconsOff[i].show(0);
    }
    ListCursor_InitLine(self->menu, 5, 1, 0);
    if (!((ScreenFlags_259548 *)Match_GetRules())->wide) {
        fn_1_82174(self->menu, 0);
        ListCursor_DisableEntry(self->menu, 4);
    }
    if (MatchPitchersMenu_CanEditSubs() == 0) {
        self->iconsOff[1].show(1);
        self->iconsOff[2].show(1);
        if (((ScreenFlags_259548 *)((u8 *)&((GameState *)gGameState)->rules))->wide) self->iconsOff[4].show(1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
void *TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
s32 Match_GetControlMode(void);
void Vec_AddSelf(void *, void *);
}
/* the emblem and the name of the two teams */
extern "C" void MatchPitchersMenu_BuildTeamHeaders(void *arg0) {
    Screen_258E44 *self = (Screen_258E44 *)arg0;
    s32 name;
    Point_258E44 away;
    Math_ClearVec4((f32 *)&away);
    if (!((ScreenFlags_259548 *)Match_GetRules())->wide) {
        Layout_LoadPoint((f32 *)&away, FILE_env_time_pitcherdata, L259414_logo1);
    } else {
        Layout_LoadPoint((f32 *)&away, FILE_env_time_pitcherdata, L259414_logo1B);
    }
    self->logos[1] = TeamCell_CreateForMatch((void *)Screen_GetLayer(self, 12), ((MatchTeam *)Match_GetSide(1))->team, 1, 2, away.x, away.y);
    name = ControlTag_PickOwner(Match_GetGameMode(), Match_GetControlMode(), 1);
    if (!((ScreenFlags_259548 *)Match_GetRules())->wide) {
        Layout_LoadPoint((f32 *)&away, FILE_env_time_pitcherdata, lbl_1_data_64F54);
        Screen_AddLoadedPictureAt(self, ControlTag_GetPicture(name, 0), 12, away.x, away.y);
    } else {
        Layout_LoadPoint((f32 *)&away, FILE_env_time_pitcherdata, L259414_name1B);
        Screen_AddPictureAt(self, FILE_env_time_pitcherdata, L259414_teamNames[name], 7, away.x, away.y);
    }
    Point_258E44 origin;
    Math_ClearVec4((f32 *)&origin);
    Point_258E44 home;
    Math_ClearVec4((f32 *)&home);
    if (!((ScreenFlags_259548 *)Match_GetRules())->wide) {
        Layout_LoadPoint((f32 *)&origin, FILE_env_order_common, 0x40019664);
        Layout_LoadPoint((f32 *)&home, FILE_env_order_common, 0x40019668);
        Vec_AddSelf(&home, &origin);
    } else {
        Layout_LoadPoint((f32 *)&home, FILE_env_time_pitcherdata, L259414_logo0);
    }
    self->logos[0] = TeamCell_CreateForMatch((void *)Screen_GetLayer(self, 12), ((MatchTeam *)Match_GetSide(0))->team, 0, 2, home.x, home.y);
    name = ControlTag_PickOwner(Match_GetGameMode(), Match_GetControlMode(), 0);
    if (!((ScreenFlags_259548 *)Match_GetRules())->wide) {
        Layout_LoadPoint((f32 *)&origin, FILE_env_order_common, 0x40019660);
        Layout_LoadPoint((f32 *)&home, FILE_env_order_common, 0x40019668);
        Vec_AddSelf(&home, &origin);
        Screen_AddLoadedPictureAt(self, ControlTag_GetPicture(name, 0), 7, home.x, home.y);
    } else {
        Layout_LoadPoint((f32 *)&home, FILE_env_time_pitcherdata, lbl_1_data_64F4C);
        Screen_AddPictureAt(self, FILE_env_time_pitcherdata, L259414_teamNames[name], 7, home.x, home.y);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
void NumberText_SetAlign(void *, s32);
}
/* the panel with the numbers of the chosen pitcher */
extern "C" void MatchPitchersMenu_BuildStatsPanel(void *arg0) {
    s32 i;
    Screen_258E44 *self = (Screen_258E44 *)arg0;
    Screen_AttachNode(&self->panel, (void *)Screen_GetLayer(self, 1));
    Pane_SetRoot(&self->panel, 0);
    Point_258E44 place;
    Math_ClearVec4((f32 *)&place);
    Layout_LoadPoint((f32 *)&place, FILE_env_time_pitcherdata, L259414_panel);
    self->panelBack = (Sprite_258E44 *)Screen_CreatePanel(&self->panel, 0);
    Pane_SetRoot(self->panelBack, 0);
    self->panelBack->setSize(170.0f, 140.0f);
    Pane_SetPosXY(self->panelBack, place.x, place.y);
    Screen_AttachNode(&self->panelText, (void *)Screen_GetLayer(self, 13));
    Pane_SetRoot(&self->panelText, 0);
    self->panelText.show(0);
    s32 numberIds[10] = {
        0x4000019C, 0x400001A0, 0x400001A8, 0x400001AC, 0x400001B0,
        0x400001B4, 0x400001B8, 0x400001BC, 0x400001C0, 0x400001C4
    };
    for (i = 0; i < 10; i++) {
        Point_258E44 numberPlace;
        Math_ClearVec4((f32 *)&numberPlace);
        Layout_LoadPoint((f32 *)&numberPlace, FILE_env_time_pitcherdata, numberIds[i]);
        void *number = NumberText_Create(&self->panelText, 2, 16);
        Pane_SetRoot(number, 0);
        NumberText_SetAlign(number, 1);
        NumberText_SetColor(number, 3);
        Pane_SetPosXY(number, numberPlace.x, numberPlace.y);
        self->numbers[i] = number;
    }
    Point_258E44 kindPlace;
    Math_ClearVec4((f32 *)&kindPlace);
    Layout_LoadPoint((f32 *)&kindPlace, FILE_env_time_pitcherdata, L259414_panelText);
    Screen_AttachNode(&self->kind, &self->panelText);
    Pane_SetRoot(&self->kind, 0);
    Pane_SetPosXY(&self->kind, kindPlace.x, kindPlace.y);
    Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_detail0, 8);
    Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_detail1, 8);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
extern f32 lbl_1_bss_EA08[4];
extern f32 lbl_1_bss_EA18[4];
void Pane_SetRect(void *, void *);
void *PlayerRow_New(void *, void *, s32, s32);
s16 PlayerPlate_GetHeight(void);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
}
/* the list of pitchers of each side, with its scroll bar */
extern "C" void MatchPitchersMenu_BuildSideLists(void *arg0) {
    /* without and with closers; for each side: back, scroll bar top and bottom, starter, closers, list */
    s32 placeIds[2][2][6] = {
        { { 0x40000144, 0x4000018C, 0x40000190, 0x40000168, 0, 0x40000170 },
          { 0x40000148, 0x40000194, 0x40000198, 0x40000178, 0, 0x40000180 } },
        { { 0x40000144, 0x4000021C, 0x40000220, 0x400001EC, 0x400001F4, 0x400001FC },
          { 0x40000148, 0x40000224, 0x40000228, 0x40000204, 0x4000020C, 0x40000214 } }
    };
    s32 i;
    Side_258E44 *side;
    s32 *ids;
    s32 j;
    s32 rowCount;
    void *row;
    Screen_258E44 *self = (Screen_258E44 *)arg0;
    Screen_AttachNode(&self->sides[0].clip, (void *)Screen_GetLayer(self, 3));
    Screen_AttachNode(&self->sides[1].clip, (void *)Screen_GetLayer(self, 2));
    for (i = 0; i < 2; i++) {
        Point_258E44 place;
        Math_ClearVec4((f32 *)&place);
        Point_258E44 barTop;
        Math_ClearVec4((f32 *)&barTop);
        Point_258E44 barBottom;
        Math_ClearVec4((f32 *)&barBottom);
        side = &self->sides[i];
        ids = placeIds[self->hasClosers][i];
        Pane_SetRoot(&side->clip, 0);
        Layout_LoadPoint((f32 *)&place, FILE_env_time_pitcherdata, ids[0]);
        side->back = (Sprite_258E44 *)Screen_CreatePanel(&side->clip, 0);
        Pane_SetRoot(side->back, 0);
        side->back->setSize(161.0f, 336.0f);
        Pane_SetPosXY(side->back, place.x, place.y);
        Screen_AttachNode(&side->frame, &side->clip);
        Pane_SetRoot(&side->frame, 0);
        if (self->hasClosers) {
            Pane_SetRect(&side->frame, lbl_1_bss_EA18);
        } else {
            Pane_SetRect(&side->frame, lbl_1_bss_EA08);
        }
        Pane_SetRectTransformed(&side->frame, 1);
        Pane_SetClipping(&side->frame, 1);
        Screen_AttachNode(&side->scroller, &side->frame);
        Pane_SetRoot(&side->scroller, 0);
        Layout_LoadPoint((f32 *)&place, FILE_env_time_pitcherdata, ids[3]);
        side->starter = PlayerRow_New(&side->clip, self, 3, 1);
        Pane_SetRoot(side->starter, 0);
        Pane_SetPosXY(side->starter, place.x, place.y);
        if (self->hasClosers) {
            Layout_LoadPoint((f32 *)&place, FILE_env_time_pitcherdata, ids[4]);
            for (j = 0; j < 2; j++) {
                side->closers[j] = PlayerRow_New(&side->clip, self, 3, 1);
                Pane_SetRoot(side->closers[j], 0);
                Pane_SetPosXY(side->closers[j], place.x, place.y + j * PlayerPlate_GetHeight());
            }
        }
        Layout_LoadPoint((f32 *)&place, FILE_env_time_pitcherdata, ids[5]);
        rowCount = 40;
        for (j = 0; j < rowCount; j++) {
            row = PlayerRow_New(&side->scroller, self, 3, 0);
            Pane_SetRoot(row, 0);
            Pane_SetPosXY(row, place.x, place.y + j * PlayerPlate_GetHeight());
            side->list.add(row);
        }
        Layout_LoadPoint((f32 *)&barTop, FILE_env_time_pitcherdata, ids[1]);
        Layout_LoadPoint((f32 *)&barBottom, FILE_env_time_pitcherdata, ids[2]);
        side->scrollBar = ScrollBar_Add(self, &side->clip, 40, self->rows, self->rows - 1, barBottom.y - barTop.y, 0, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(side->scrollBar), 0);
        ScrollBar_SetPos(side->scrollBar, barTop.x, barTop.y);
    }
    if (self->hasClosers) {
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_back, 10);
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_listBack1, 10);
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_listBack2, 10);
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_front, 9);
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_listFront1, 9);
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_listFront2, 9);
    } else {
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_back, 10);
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_listBack0, 10);
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_front, 9);
        Screen_AddPictureGroup(self, FILE_env_time_pitcherdata, L259414_listFront0, 9);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" {
extern const u16 lbl_1_rodata_14CF4;
u8 Match_FindPitcherRow(s32);
void PlayerPlate_SetName(void *, u16 *);
void PlayerPlate_SetBack(void *, s32);
void PlayerPlate_SetForm(void *, s32);
u8 Match_CountTeamRelievers(u8 *);
u8 Match_GetRelieverRow(u8 *, u8);
u8 Match_GetRowMark(u8 *, u16);
void MatchPitchersMenu_CollectSideRelievers(u8 *, s32);
void MatchPitchersMenu_FillRow(void *, s32, Unk2593B8Sub *, u8, s32);
s32 PlayerRow_GetPlate(void *);
Unk2593B8Sub *PlayerRow_GetFormIcon(void *);
Unk2593B8Sub *PlayerRow_GetRoleIcon(void *);
void *Match_GetRowPlayer(void *, u8);
}
/* fills the lists of the two sides with the pitchers of their teams */
extern "C" void MatchPitchersMenu_FillLists(void *arg0) {
    s32 i;
    s32 j;
    Screen_258E44 *self = (Screen_258E44 *)arg0;
    for (i = 0; i < 2; i++) {
        Side_258E44 *side = &self->sides[i];
        MatchPitchersMenu_FillRow(self, i, (Unk2593B8Sub *)side->starter, Match_FindPitcherRow(i), 0);
        if (self->hasClosers) {
            u16 noName[1];
            noName[0] = lbl_1_rodata_14CF4;
            for (j = 0; j < 2; j++) {
                side->closerIds[j] = 0xFF;
                PlayerPlate_SetName((void *)PlayerRow_GetPlate(side->closers[j]), noName);
                PlayerPlate_SetBack((void *)PlayerRow_GetPlate(side->closers[j]), 15);
                PlayerPlate_SetForm((void *)PlayerRow_GetPlate(side->closers[j]), 6);
                PlayerRow_GetRoleIcon(side->closers[j])->unk10(0);
                PlayerRow_GetFormIcon(side->closers[j])->unk10(0);
            }
            u8 *staff = (u8 *)Match_GetSide(i);
            s32 count = Match_CountTeamRelievers(staff);
            for (s32 j = 0; j < count; j++) {
                u8 id = ((u8 (*)(u8 *, s32))Match_GetRelieverRow)(staff, j);
                if ((Match_GetRowMark(staff, id) & 1) == 0 && (Match_GetRowMark(staff, id) & 2) == 0) {
                    Match_GetRowPlayer(staff, id);
                    if (((MatchTeam *)staff)->warmUps[0] == ((MatchTeam *)staff)->rows[id].player) {
                        side->closerIds[0] = id;
                        MatchPitchersMenu_FillRow(self, i, (Unk2593B8Sub *)side->closers[0], id, 0);
                    } else if (((MatchTeam *)staff)->warmUps[1] == ((MatchTeam *)staff)->rows[id].player) {
                        side->closerIds[1] = id;
                        MatchPitchersMenu_FillRow(self, i, (Unk2593B8Sub *)side->closers[1], id, 0);
                    }
                }
            }
        }
        side->list.clear(0);
        MatchPitchersMenu_CollectSideRelievers((u8 *)self, i);
        for (s32 j = 0; j < side->count; j++) {
            MatchPitchersMenu_FillRow(self, i, (Unk2593B8Sub *)side->list.get(j), side->entries[j][0], side->entries[j][1]);
        }
        ScrollBar_SetCount(side->scrollBar, side->count);
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *Match_MakeRowDisplayPlayer(void *, u8);
extern "C" void *Match_GetRowPlayer(void *, u8);
extern "C" u8 Match_GetRowForm(void *, u8);
extern "C" s32 PlayerRow_GetPlate(void *);
extern "C" Unk2593B8Sub *PlayerRow_GetFormIcon(void *);
extern "C" Unk2593B8Sub *PlayerRow_GetRoleIcon(void *);
extern "C" void PlayerRow_SetRolePicture(void *, void *);
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);
/* Fills one pitcher row with player name, condition icon, throwing grade icon, and used dimming. */
extern "C" void MatchPitchersMenu_FillRow(void *arg0, s32 arg1, Unk2593B8Sub *arg2, u8 arg3, s32 arg4) {
    void *p = Match_GetSide(arg1);
    void *b = Match_MakeRowDisplayPlayer(p, arg3);
    u8 *entry = (u8 *)Match_GetRowPlayer(p, arg3);
    s32 c = Match_GetRowForm(p, arg3);
    arg2->unk10(1);
    ((Unk25DB90Sub *)PlayerRow_GetPlate(arg2))->vf44(b);
    FormIcon_SetPicture(PlayerRow_GetFormIcon(arg2), c);
    PlayerRow_GetFormIcon(arg2)->unk10(1);
    PlayerRow_SetRolePicture(arg2, GradeIcon_GetPicture(GradeIcon_GetPlayerPicture(*(void **)(entry + 0xC), 11)));
    PlayerRow_GetRoleIcon(arg2)->unk10(1);
    if (arg4 != 0) {
        PlayerPlate_SetMarkVisible((void *)PlayerRow_GetPlate(arg2), 1);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
u8 *Match_GetSide(s32);
s8 *Match_GetLineupGroups(s32);
u8 Match_FindPitcherRow(s32);
u8 Match_GetStarterCount(s32);
u8 Match_GetRelieverRow(u8 *, u8);
s32 Match_GetRowPlayerRecord(u8 *, u16);
u8 Player_GetMainPosition(s32);
u8 Match_GetRowPosition(void *, u8);
u8 Match_GetRowMark(u8 *, u16);
void *Match_GetRowPitchingRecord(void *, u8);
void MatchPitchersEntry_Read(u8 *arg0, u8 *__restrict arg1);
void MatchPitchersEntry_Write(u8 *arg0, u8 *__restrict arg1);
typedef struct E25A5EC { u8 pad0[0x2B8]; s32 count; u8 skip[4]; u8 pad2C0[0x20]; u8 list[0x28][2]; } E25A5EC;
typedef struct S25A5EC { u8 pad[0x3950]; E25A5EC el[4]; } S25A5EC;
/* Collects and sorts a team's remaining and already-used pitchers for the pitchers overview list. */
void MatchPitchersMenu_CollectSideRelievers(u8 *self, s32 idx) {
    u8 *t;
    E25A5EC *e;
    u8 *p;
    s32 n;
    s32 c;
    s32 i;
    u8 fav;
    u8 first;
    s32 last;
    e = (E25A5EC *)((MatchPitchersMenu *)self)->sides[idx];
    p = Match_GetSide(idx);
    t = (u8 *)Match_GetLineupGroups(idx);
    fav = Match_FindPitcherRow(idx);
    first = Match_GetStarterCount(idx);
    n = 0;
    for (c = first; c <= ((LineupGroups *)t)->unk5; c++) {
        s32 x;
        if (c >= 0x28) break;
        if (((MatchPitchersMenu *)self)->unk3FB0 != 0) {
            if (c == e->skip[0] || c == e->skip[1]) continue;
        }
        x = Match_GetRowPlayerRecord(p, (u8)c);
        if (c != fav && Player_GetMainPosition(x) == 1) {
            e->list[n][0] = c;
            n++;
        }
    }
    for (i = 0; i < first; i++) {
        s32 x;
        if (((MatchPitchersMenu *)self)->unk3FB0 != 0) {
            u8 *row = p + ((u8 (*)(u8 *, s32))Match_GetRelieverRow)(p, i) * 6;
            if (((MatchTeam *)p)->warmUps[0] == row[8] || ((MatchTeam *)p)->warmUps[1] == row[8]) continue;
        }
        x = Match_GetRowPlayerRecord(p, (u8)i);
        if (i != fav && Player_GetMainPosition(x) == 1) {
            e->list[n][0] = i;
            n++;
        }
    }
    for (last = first; last <= ((LineupGroups *)t)->unk5; last++) {
        s32 x;
        u8 *q;
        u8 k;
        if (last >= 0x28) break;
        x = Match_GetRowPlayerRecord(p, (u8)last);
        q = Match_GetRowPitchingRecord(p, (u8)last);
        k = Match_GetRowPosition(p, (u8)last);
        if (q[0x19] != 0 || q[8] != 0) {
            if (k != 1 && Player_GetMainPosition(x) != 1) {
                e->list[n][0] = last;
                n++;
            }
        }
    }
    e->count = n;
    {
        u8 *it = (u8 *)e;
        s32 k;
        for (k = 0; k < n; it += 2, k++) {
            if (Match_GetRowMark(p, it[0x2E0]) & 1) {
                it[0x2E1] = 1;
            }
        }
    }
    n = e->count - 1;
    while (n >= 0) {
        u8 *it = (u8 *)e + 0x2E2;
        c = -1;
        for (last = 1; last <= n; it += 2, last++) {
            u8 *prev = e->list[last - 1];
            u8 a[2];
            u8 b[2];
            MatchPitchersEntry_Read(a, prev);
            MatchPitchersEntry_Read(b, it);
            if (a[1] > b[1]) {
                c = last - 1;
                MatchPitchersEntry_Write(prev, b);
                MatchPitchersEntry_Write(it, a);
            }
        }
        n = c;
    }
}
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

/* Copies a two-byte pitcher list entry into a temporary variable during sorting. */
void MatchPitchersEntry_Read(u8 *arg0, u8 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

/* Writes a two-byte pitcher list entry back into the list array during sorting. */
void MatchPitchersEntry_Write(u8 *arg0, u8 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}
#pragma cplusplus on
class Unk25A8F0Sub {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};

extern "C" s16 PlayerPlate_GetHeight(void);

#pragma dont_inline on
/* Scrolls the active team's reliever list up by one row. */
extern "C" void MatchPitchersMenu_ScrollUp(u8 *arg0) {
    u8 *e = arg0 + MatchPitchersMenu_GetActiveSide(arg0) * 0x330;
    f32 v = PlayerPlate_GetHeight();
    s32 n;
    ((Unk25A8F0Sub *)(((MatchPitchersMenu *)arg0)->slide))->vf28();
    ((Unk25A8F0Sub *)(arg0 + 0x35D0))->vf10(8, 0.0f, v);
    ((Unk25A8F0Sub *)(arg0 + 0x35D0))->vf18(e + 0x3B10);
    n = --*(s32 *)(e + 0x3C04);
    ScrollBar_SetPosition(*(void **)(e + 0x3BF4), n + ((MatchPitchersMenu *)arg0)->unk3FB4 - 1, 0);
    ((MatchPitchersMenu *)arg0)->unk35B4 = 2;
}

/* Scrolls the active team's reliever list down by one row. */
extern "C" void MatchPitchersMenu_ScrollDown(u8 *arg0) {
    u8 *e = arg0 + MatchPitchersMenu_GetActiveSide(arg0) * 0x330;
    f32 v = -PlayerPlate_GetHeight();
    s32 n;
    ((Unk25A8F0Sub *)(((MatchPitchersMenu *)arg0)->slide))->vf28();
    ((Unk25A8F0Sub *)(arg0 + 0x35D0))->vf10(8, 0.0f, v);
    ((Unk25A8F0Sub *)(arg0 + 0x35D0))->vf18(e + 0x3B10);
    n = ++*(s32 *)(e + 0x3C04);
    ScrollBar_SetPosition(*(void **)(e + 0x3BF4), n + ((MatchPitchersMenu *)arg0)->unk3FB4 - 1, 0);
    ((MatchPitchersMenu *)arg0)->unk35B4 = 2;
}
#pragma dont_inline reset

class Unk25AAD4Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};

class Unk25AAD4 {
public:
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
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
    u8 pad04[0x35B0];
    s32 unk35B4;
    u8 pad35B8[0x18];
    Unk25AAD4Sub sub35D0;
};
/* Advances the reliever list scroll animation and restores list input when finished. */
extern "C" void MatchPitchersMenu_UpdateScroll(void *arg0) {
    Unk25AAD4 *self = (Unk25AAD4 *)arg0;
    if (self->sub35D0.vf1C() != 0) {
        self->sub35D0.vf28();
        ((MatchPitchersMenu *)self)->unk35B4 = 1;
        self->vfF0();
    }
    self->sub35D0.vf2C();
}
#pragma cplusplus reset

#pragma dont_inline on
/* Keeps the reliever cursor inside the visible scroll window when switching columns or areas. */
void MatchPitchersMenu_ClampCursor(void *arg0) {
    typedef struct { u8 pad[0x2B4]; s32 unk2B4; s32 unk2B8; u8 pad2BC[4]; s32 unk2C0; u8 pad2C4[0x6C]; } Elem;
    s32 MatchPitchersMenu_GetActiveSide(void *);
    s32 MatchPitchersSide_CanScrollUp(void *);
    s32 MatchPitchersSide_CanScrollDown(u8 *, s32);
    Elem *p = &((Elem *)(((MatchPitchersMenu *)arg0)->sides[0]))[MatchPitchersMenu_GetActiveSide(arg0)];
    if (p->unk2C0 == 2) {
        if (((MatchPitchersMenu *)arg0)->unk35BC == 0 && MatchPitchersSide_CanScrollUp(p) != 0) {
            ((MatchPitchersMenu *)arg0)->unk35BC = 1;
        } else if (((MatchPitchersMenu *)arg0)->unk35BC >= ((MatchPitchersMenu *)arg0)->unk3FB4 - 1
                   && MatchPitchersSide_CanScrollDown((u8 *)p, ((MatchPitchersMenu *)arg0)->unk3FB0) != 0) {
            ((MatchPitchersMenu *)arg0)->unk35BC = ((MatchPitchersMenu *)arg0)->unk3FB4 - 2;
        } else {
            s32 n = p->unk2B8;
            if (n > ((MatchPitchersMenu *)arg0)->unk3FB4) {
                n = ((MatchPitchersMenu *)arg0)->unk3FB4;
            }
            if (((MatchPitchersMenu *)arg0)->unk35BC > n - 1) {
                ((MatchPitchersMenu *)arg0)->unk35BC = n - 1;
            }
        }
    }
}
#pragma dont_inline reset
/* Validates all match substitutions and commits the active pitcher before leaving the pitchers overview. */
s32 MatchPitchersMenu_CanLeave(void) {
    if (MatchSub_ValidateBatter() && MatchSub_ValidateRunners() && MatchSub_ValidatePitcher() && MatchSub_ValidateFielders()) {
        if (MatchSub_IsFielding()) {
            MatchSub_ApplyFieldingPitcher();
        } else {
            MatchSub_ApplyBattingPitcher();
        }
        return 1;
    }
    return 0;
}
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
void PitcherStatsPanel_SetValue(u8 *, s32, s32);
void *Picture_ResolveData(s32, uintptr_t);
}
/* the panel with the numbers of one pitcher */
struct Panel_25ACA0 {
    u8 pad0[0x1D0];
    Icon_258E44 hand;          /* 0x1D0 */
    void *numbers[10];         /* 0x2D0 */
};
struct Pitcher_25ACA0 {
    u8 pad0[4];
    u16 number4;
    u8 pad6[2];
    u8 kind;                   /* 0x08: throwing hand and a grade, base 3 */
    u8 pad9;
    u8 stats[10];              /* 0x0A */
    u8 pad14[5];
    u8 stat19;                 /* 0x19 */
};
#define CAP_25ACA0(value, limit) ((value) < (limit) ? (value) : (limit))
/* Populates the ten in-game pitching stat numbers and partial-inning icon from a pitching record. */
extern "C" void PitcherStatsPanel_Fill(Panel_25ACA0 *self, const Pitcher_25ACA0 *pitcher) {
    u32 pictures[3] = { 0, L259414_leftHand, L259414_rightHand };
    s32 hand = pitcher->kind % 3;
    PitcherStatsPanel_SetValue((u8 *)self, 0, pitcher->kind / 3);
    Picture_SetAutoPos(&self->hand, 0);
    Point_258E44 place;
    Math_ClearVec4((f32 *)&place);
    if (pictures[hand] != 0) {
        self->hand.show(1);
        Picture_SetData(&self->hand, Picture_ResolveData(FILE_env_time_pitcherdata, pictures[hand]));
        Layout_LoadPoint((f32 *)&place, FILE_env_time_pitcherdata, 0x4000019C);
    } else {
        self->hand.show(0);
        Layout_LoadPoint((f32 *)&place, FILE_env_time_pitcherdata, 0x400001A0);
    }
    Pane_SetX(self->numbers[0], place.x);
    PitcherStatsPanel_SetValue((u8 *)self, 1, CAP_25ACA0(pitcher->stat19, 255));
    PitcherStatsPanel_SetValue((u8 *)self, 2, CAP_25ACA0(pitcher->number4, 999));
    PitcherStatsPanel_SetValue((u8 *)self, 3, CAP_25ACA0(pitcher->stats[2], 255));
    PitcherStatsPanel_SetValue((u8 *)self, 4, CAP_25ACA0(pitcher->stats[6], 255));
    PitcherStatsPanel_SetValue((u8 *)self, 5, CAP_25ACA0(pitcher->stats[7] + pitcher->stats[8], 255));
    PitcherStatsPanel_SetValue((u8 *)self, 6, CAP_25ACA0(pitcher->stats[1], 255));
    PitcherStatsPanel_SetValue((u8 *)self, 7, CAP_25ACA0(pitcher->stats[0], 255));
    PitcherStatsPanel_SetValue((u8 *)self, 8, CAP_25ACA0(pitcher->stats[9], 255));
    PitcherStatsPanel_SetValue((u8 *)self, 9, CAP_25ACA0(pitcher->stats[5], 255));
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Sets one numeric stat value in the pitching statistics panel. */
void PitcherStatsPanel_SetValue(u8* arg0, s32 arg1, s32 arg2) {
    extern void NumberText_SetValue(void *, s32, s32, s32);
    NumberText_SetValue((void *)(*(s32*)(arg0 + arg1 * 4 + 0x2D0)), arg2, 1, 0);
}

const f32 lbl_1_rodata_206F8[6] = { 14.0f, 171.0f, 488.0f, 395.0f, 260.0f, 400.0f };
void *lbl_1_data_64F98[86] = {
    0, 0, (void *)MatchPitchersMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)MatchPitchersMenu_Release, (void *)MatchPitchersMenu_Init,
    (void *)Screen_AreFilesReady, (void *)MatchPitchersMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)MatchPitchersMenu_StartBuild, (void *)MatchPitchersMenu_Build, (void *)Screen_UpdateEnter,
    (void *)MatchPitchersMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MatchPitchersMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)MatchPitchersMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)MatchPitchersMenu_SelectOption,
    (void *)MatchPitchersMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts,
    (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)MatchPitchersMenu_BuildParts,
    (void *)MatchPitchersMenu_BuildTopButtons, (void *)MatchPitchersMenu_FillLists,
    (void *)MatchPitchersMenu_DrawCursor, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
