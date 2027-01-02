/* HomeRunRecordMenu and IS. Code from 0x33353C to 0x337994 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/game_root.h"
#include "game/match/result_scene.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/home_run/home_run_record_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_game_over.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/life/life_trait_panel.h"
#include "game/match/injury_scene.h"
#include "game/edit/looks_editor.h"
#include "game/match/match_state.h"

/* Home Run Record Menu: 0x9B50 bytes. */
typedef struct HomeRunRecordMenu {
    u8 pad0[0x2938];
    /* 2938 */ s32 batterCount;
    /* 293C */ s32 playerCount;
    /* 2940 */ u32 blink;
    /* 2944 */ u8 titleMoving;
    u8 pad2945[0x3];
    /* 2948 */ s32 change;
    /* 294C */ s32 order;
    /* 2950 */ s32 nextOrder;
    /* 2954 */ s32 cursorOrder;
    /* 2958 */ s32 scrollFrames;
    /* 295C */ s32 scrollPlace;
    /* 2960 */ u8 scrollingDown;
    u8 pad2961[0x3];
    /* 2964 */ s32 scroll;
    /* 2968 */ s32 scrollMax;
    /* 296C */ s32 step;
    /* 2970 */ s32 titleDelay;
    /* 2974 */ s32 unk2974[39];
    /* 2A10 */ s32 playerNumberX;
    /* 2A14 */ s32 batterNumberX;
    /* 2A18 */ u8 leaving;
    u8 pad2A19[0x7];
    /* 2A20 */ u8 obj2A20[0x104];
    /* 2B24 */ void *stretchFrame;
    /* 2B28 */ void *scrollBar;
    /* 2B2C */ void *batterPaneImage;
    /* 2B30 */ u8 obj2B30[0x1540];
    /* 4070 */ u8 marks[2][0x100]; /* Widget */
    /* 4270 */ void *batterNames[10];
    /* 4298 */ void *batterIcons[10];
    /* 42C0 */ void *batterRanks[10];
    /* 42E8 */ void *batterNumbers[10];
    /* 4310 */ void *batterRates[10];
    /* 4338 */ void *unk4338[690];
    /* 4E00 */ u8 obj4E00[0x4B00];
    /* 9900 */ void *unk9900[37];
    /* 9994 */ void *unk9994[37];
    /* 9A28 */ void *unk9A28[37];
    /* 9ABC */ void *unk9ABC[37];
} HomeRunRecordMenu;
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern u32 Node_IsVisible(void *);
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);

extern void *HomeRunRecordMenu_Create(void *);

extern FieldPlay *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return gField->runner[i].flags & 0x8000;
}
extern void *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (((MatchState *)p)->unk1E == 0 && ((MatchState *)p)->strikes == 0 && ((MatchState *)p)->balls == 0 && ((MatchState *)p)->outs == 0) {
        return 1;
    }
    return 0;
}
static inline s32 fn_1_368984_check(void) {
    u8 *p = ((void *)gField);
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)p)->runner[i].flags < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
static inline void releaseState3797F0(VObj3858A4 *self) {
    if (self) {
        self->vf08();
    }
}
static inline void setVisible3797F0(VObj3858A4 *self, int visible) {
    self->vf10(visible);
}
#pragma cplusplus reset

s32 HomeRunRecordMenu_ChangeRankingOrder(u8 *arg0);
s32 HomeRunRecordMenu_ChangeToClubs(u8 *arg0);
void *HomeRunRecordMenu_ChangeToRanking(u8 *arg0);
s32 HomeRunRecordMenu_ChangeClubOrder(u8 *arg0);

/* split prep (CpuField_Reset): */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus reset

/* Creates the screen of the records of Home Run mode. */
void *HomeRunRecordMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x10000 - 0x64B0, 1);
    if (p != 0) {
        p = HomeRunRecordMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
/* Roster scene: the 10 batters and the 37 players of a team as rows that slide in, with four orders to choose from. */
#pragma cplusplus on
typedef struct Player_3335B4 { /* 0x28 */
    u8 used;                /* 0x00 */
    u8 position;            /* 0x01 */
    u16 name[10];           /* 0x02 */
    u8 nameStyle;           /* 0x16 */
    u8 unk17;
    u16 number;             /* 0x18 */
    u8 rate;                /* 0x1A */
    u8 unk1B;
    u8 team;                /* 0x1C */
    u8 unk1D[3];
    u32 score;              /* 0x20 */
    u8 nameColor;           /* 0x24 */
    u8 unk25[3];
} Player_3335B4;

typedef struct Place_3335B4 { /* an item of a layout */
    s32 item;
    s32 layout;
} Place_3335B4;

struct Widget_3335B4 {
    virtual ~Widget_3335B4();
    virtual void vf0C();
    virtual void SetVisible(s32 visible);
    u8 unk4[0xFC];
};

struct Icon_3335B4 {
    virtual void vf08(); virtual void vf0C(); virtual void SetVisible(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void SetPosition(s32 position);
};

typedef struct Scene_3335B4 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    u8 unk4[0x2934];
    s32 batterCount;        /* 0x2938 */
    s32 playerCount;        /* 0x293C */
    u32 blink;              /* 0x2940 */
    u8 titleMoving;         /* 0x2944 */
    s32 change;             /* 0x2948: which list goes and which one comes; 5 none */
    s32 order;              /* 0x294C: 0, 1 batters; 2, 3 all the players */
    s32 nextOrder;          /* 0x2950 */
    s32 cursorOrder;        /* 0x2954 */
    s32 scrollFrames;       /* 0x2958 */
    s32 scrollPlace;        /* 0x295C */
    u8 scrollingDown;       /* 0x2960 */
    s32 scroll;             /* 0x2964 */
    s32 scrollMax;          /* 0x2968 */
    s32 step;               /* 0x296C */
    s32 titleDelay;         /* 0x2970 */
    s32 delays[37];         /* 0x2974 */
    u8 opened;              /* 0x2A08 */
    s32 lastList;           /* 0x2A0C */
    s32 playerNumberX;      /* 0x2A10 */
    s32 batterNumberX;      /* 0x2A14 */
    u8 leaving;             /* 0x2A18 */
    u8 unk2A19[7];
    Widget_3335B4 title;    /* 0x2A20 */
    Widget_3335B4 *unk2B20;
    Widget_3335B4 *cursor;  /* 0x2B24 */
    void *scrollBar;        /* 0x2B28 */
    Widget_3335B4 *batterPaneImage;  /* 0x2B2C */
    Widget_3335B4 batterPane;        /* 0x2B30 */
    Widget_3335B4 *batterImages[10]; /* 0x2C30 */
    u8 unk2C58[8];
    Widget_3335B4 batterRows[10];    /* 0x2C60 */
    Widget_3335B4 batterTeams[10];   /* 0x3660 */
    Widget_3335B4 *markImages[2];    /* 0x4060 */
    u8 unk4068[8];
    Widget_3335B4 marks[2];          /* 0x4070 */
    Widget_3335B4 *batterNames[10];  /* 0x4270 */
    Widget_3335B4 *batterIcons[10];  /* 0x4298 */
    Widget_3335B4 *batterRanks[10];  /* 0x42C0 */
    Widget_3335B4 *batterNumbers[10];/* 0x42E8 */
    Widget_3335B4 *batterRates[10];  /* 0x4310 */
    Widget_3335B4 *batterScores[10]; /* 0x4338 */
    Widget_3335B4 batterSuffixes[10];/* 0x4360 */
    Widget_3335B4 *playerPaneImage;  /* 0x4D60 */
    Widget_3335B4 *playerImages[37]; /* 0x4D64 */
    u8 unk4DF8[8];
    Widget_3335B4 playerPane;        /* 0x4E00 */
    Widget_3335B4 playerRows[37];    /* 0x4F00 */
    Widget_3335B4 playerTeams[37];   /* 0x7400 */
    Widget_3335B4 *playerNames[37];  /* 0x9900 */
    Widget_3335B4 *playerIcons[37];  /* 0x9994 */
    Widget_3335B4 *playerNumbers[37];/* 0x9A28 */
    Widget_3335B4 *playerScores[37]; /* 0x9ABC */
} Scene_3335B4;

const s32 layouts_3335B4[6] = { FILE_env_homerun_ranking, FILE_env_homerun_parts, FILE_env_homerun_mainmenu,
    FILE_env_team_logo, FILE_env_team_logo_bg, 0x0 };
const Place_3335B4 images_3335B4[16] = {
    { 0x400A9A28, FILE_env_homerun_parts },
    { 0x40031054, FILE_env_homerun_ranking },
    { 0x40000300, FILE_env_homerun_ranking },
    { 0x40041500, FILE_env_homerun_ranking },
    { 0x40030C44, FILE_env_homerun_ranking },
    { 0x400B9FE4, FILE_env_homerun_parts },
    { 0x400BA02C, FILE_env_homerun_parts },
    { 0x400BA074, FILE_env_homerun_parts },
    { 0x400CA914, FILE_env_homerun_parts },
    { 0x400CA95C, FILE_env_homerun_parts },
    { 0x400BA4AC, FILE_env_homerun_parts },
    { 0x400BA0BC, FILE_env_homerun_parts },
    { 0x400BA104, FILE_env_homerun_parts },
    { 0x400BA14C, FILE_env_homerun_parts },
    { 0x400CA914, FILE_env_homerun_parts },
    { 0x400CA95C, FILE_env_homerun_parts },
};
const Place_3335B4 cursorPlaces_3335B4[4] = {
    { 0x400A97C0, FILE_env_homerun_parts },
    { 0x400A97C4, FILE_env_homerun_parts },
    { 0x400A97C8, FILE_env_homerun_parts },
    { 0x400A97CC, FILE_env_homerun_parts },
};
/* scroll bar of each list: where it starts and where it ends (the code uses the numbers) */
const Place_3335B4 lbl_1_rodata_269D8[4] = {
    { 0x40000064, FILE_env_homerun_ranking },
    { 0x400309D0, FILE_env_homerun_ranking },
    { 0x40000068, FILE_env_homerun_ranking },
    { 0x400309D4, FILE_env_homerun_ranking },
};
/* images of the ordinal suffix: 1st, 2nd, 3rd and the others */
s32 suffixes_3335B4[4] = { 0x400CA9A4, 0x400CA9EC, 0x400CAA34, 0x400CAA7C };
Place_3335B4 batterRowPlaces_3335B4[4] = {
    { 0x40000054, FILE_env_homerun_ranking },
    { 0x40000058, FILE_env_homerun_ranking },
    { 0x4000005C, FILE_env_homerun_ranking },
    { 0x40000060, FILE_env_homerun_ranking },
};
Place_3335B4 titlePlace_3335B4 = { 0x40000050, FILE_env_homerun_ranking };
Place_3335B4 batterRankPlace_3335B4 = { 0x400CA7A0, FILE_env_homerun_parts };
Place_3335B4 batterNumberPlace_3335B4 = { 0x400CA7A4, FILE_env_homerun_parts };
Place_3335B4 batterRatePlace_3335B4 = { 0x400B9CD8, FILE_env_homerun_parts };
Place_3335B4 batterScorePlace_3335B4 = { 0x400B9CDC, FILE_env_homerun_parts };
Place_3335B4 batterTeamPlace_3335B4 = { 0x400B9CE8, FILE_env_homerun_parts };
Place_3335B4 batterNamePlace_3335B4 = { 0x400B9CE0, FILE_env_homerun_parts };
Place_3335B4 batterIconPlace_3335B4 = { 0x400B9CE4, FILE_env_homerun_parts };
Place_3335B4 playerNumberPlace_3335B4 = { 0x400CA7A8, FILE_env_homerun_parts };
Place_3335B4 playerScorePlace_3335B4 = { 0x400B9CF4, FILE_env_homerun_parts };
Place_3335B4 playerTeamPlace_3335B4 = { 0x400B9CEC, FILE_env_homerun_parts };
Place_3335B4 playerNamePlace_3335B4 = { 0x400B9CF8, FILE_env_homerun_parts };
Place_3335B4 playerIconPlace_3335B4 = { 0x400B9CFC, FILE_env_homerun_parts };
Place_3335B4 playerRowPlaces_3335B4[7] = {
    { 0x400309B4, FILE_env_homerun_ranking },
    { 0x400309B8, FILE_env_homerun_ranking },
    { 0x400309BC, FILE_env_homerun_ranking },
    { 0x400309C0, FILE_env_homerun_ranking },
    { 0x400309C4, FILE_env_homerun_ranking },
    { 0x400309C8, FILE_env_homerun_ranking },
    { 0x400309CC, FILE_env_homerun_ranking },
};

extern "C" {
Player_3335B4 *HomeRunMode_GetRankingEntry(s32);
Player_3335B4 *HomeRunMode_GetPointsRow(s32);
Player_3335B4 *HomeRunMode_GetClubRow(s32);
Player_3335B4 *HomeRunMode_GetClubPointsRow(s32);
u8 *HomeRunMode_GetPlayerData(void);
void Pane_SetRect(void *, void *);
void NumberText_SetAlign(void *, s32);
void *NumberText_CreateWithStyle(void *, void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void *PlayerPlate_New(void *, s32);
void PlayerPlate_SetName(void *, u16 *);
s32 HomeRunRecordMenu_MoveCursor(u8 *);
s32 HomeRunRecordMenu_ReadButtons(Scene_3335B4 *);
void HomeRunRecordMenu_ScrollRows(Scene_3335B4 *);
void HomeRunRecordMenu_PrepareRows(Scene_3335B4 *, s32);
s32 HomeRunRecordMenu_SlideRowsIn(Scene_3335B4 *, s32);
void HomeRunRecordMenu_StartRowsOut(Scene_3335B4 *, s32);
s32 HomeRunRecordMenu_SlideRowsOut(Scene_3335B4 *, s32);
s32 HomeRunRecordMenu_CountRows(Scene_3335B4 *);
void HomeRunRecordMenu_FillRanking(Scene_3335B4 *);
void HomeRunRecordMenu_FillClubs(Scene_3335B4 *);
void HomeRunRecordMenu_BuildRanking(Scene_3335B4 *);
void HomeRunRecordMenu_BuildClubs(Scene_3335B4 *);
void HomeRunRecordMenu_BuildParts(Scene_3335B4 *);
void HomeRunRecordMenu_MarkOwnRow(Scene_3335B4 *, u8);
void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_1260B8[];
}
/* Starts the screen of the records. */
extern "C" void *HomeRunRecordMenu_Create(void *arg0) {
    Scene_3335B4 *self = (Scene_3335B4 *)arg0;
    s32 i;

    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_1260B8);
    Picture_Create(&self->title);
    Picture_Create(&self->batterPane);
    __construct_array(self->batterRows, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 10);
    __construct_array(self->batterTeams, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 10);
    __construct_array(self->marks, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(self->batterSuffixes, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 10);
    Picture_Create(&self->playerPane);
    __construct_array(self->playerRows, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 37);
    __construct_array(self->playerTeams, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 37);
    self->unk2B20 = 0;
    self->cursor = 0;
    self->batterPaneImage = 0;
    self->markImages[0] = 0;
    self->markImages[1] = 0;
    self->playerPaneImage = 0;
    for (i = 0; i < 10; i++) {
        self->batterImages[i] = 0;
        self->batterNames[i] = 0;
        self->batterIcons[i] = 0;
        self->batterRanks[i] = 0;
        self->batterNumbers[i] = 0;
        self->batterRates[i] = 0;
        self->batterScores[i] = 0;
    }
    for (i = 0; i < 37; i++) {
        self->playerImages[i] = 0;
        self->playerNames[i] = 0;
        self->playerIcons[i] = 0;
        self->playerNumbers[i] = 0;
        self->playerScores[i] = 0;
        self->delays[i] = 0;
    }
    self->change = 5;
    self->order = 0;
    self->step = 0;
    self->cursorOrder = 0;
    self->nextOrder = 0;
    self->blink = 0;
    self->titleDelay = 0;
    self->batterCount = 0;
    self->playerCount = 0;
    self->scrollFrames = 0;
    self->scroll = 0;
    self->scrollMax = 0;
    self->titleMoving = 0;
    self->opened = 0;
    self->scrollPlace = 0;
    self->scrollingDown = 0;
    self->leaving = 0;
    return self;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void __destroy_arr(void *, void *, s32, s32);
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Deletes the screen of the records. */
extern "C" void *HomeRunRecordMenu_Destroy(Scene_3335B4 *self, s32 mode) {
    s32 markOffset;
    u32 mark;
    u32 batter;
    s32 batterOffset;
    u32 player;
    s32 playerOffset;
    u8 *slot;
    Widget_3335B4 *object;
    if (self) {
        *(void **)self = ((u8 *)lbl_1_data_1260B8);
        if (self->unk2B20) {
            delete self->unk2B20;
            self->unk2B20 = 0;
        }
        if (self->cursor) {
            delete self->cursor;
            self->cursor = 0;
        }
        if (self->batterPaneImage) {
            delete self->batterPaneImage;
            self->batterPaneImage = 0;
        }
        for (mark = 0, markOffset = 0; mark < 2; mark++, markOffset += 4) {
            slot = (u8 *)self + markOffset;
            object = *(Widget_3335B4 **)(slot + 0x4060);
            if (object) {
                delete object;
                *(Widget_3335B4 **)((u8 *)self + markOffset + 0x4060) = 0;
            }
        }
        if (self->playerPaneImage) {
            delete self->playerPaneImage;
            self->playerPaneImage = 0;
        }
        for (batter = 0, batterOffset = 0; batter < 10; batter++, batterOffset += 4) {
            slot = (u8 *)self + batterOffset;
            object = *(Widget_3335B4 **)(slot + 0x4270);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x4270) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x2C30);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x2C30) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x4270);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x4270) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x4298);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x4298) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x42C0);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x42C0) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x42E8);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x42E8) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x4310);
            if (object) {
                delete object;
                slot = (u8 *)self + batterOffset;
                *(Widget_3335B4 **)(slot + 0x4310) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x4338);
            if (object) {
                delete object;
                *(Widget_3335B4 **)((u8 *)self + batterOffset + 0x4338) = 0;
            }
        }
        for (player = 0, playerOffset = 0; player < 37; player++, playerOffset += 4) {
            slot = (u8 *)self + playerOffset;
            object = *(Widget_3335B4 **)(slot + 0x4D64);
            if (object) {
                delete object;
                slot = (u8 *)self + playerOffset;
                *(Widget_3335B4 **)(slot + 0x4D64) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x9900);
            if (object) {
                delete object;
                slot = (u8 *)self + playerOffset;
                *(Widget_3335B4 **)(slot + 0x9900) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x9994);
            if (object) {
                delete object;
                slot = (u8 *)self + playerOffset;
                *(Widget_3335B4 **)(slot + 0x9994) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x9A28);
            if (object) {
                delete object;
                slot = (u8 *)self + playerOffset;
                *(Widget_3335B4 **)(slot + 0x9A28) = 0;
            }
            object = *(Widget_3335B4 **)(slot + 0x9ABC);
            if (object) {
                delete object;
                *(Widget_3335B4 **)((u8 *)self + playerOffset + 0x9ABC) = 0;
            }
        }
        __destroy_arr(self->playerTeams, (void *)Picture_Destroy, 0x100, 37);
        __destroy_arr(self->playerRows, (void *)Picture_Destroy, 0x100, 37);
        Picture_Destroy(&self->playerPane, -1);
        __destroy_arr(self->batterSuffixes, (void *)Picture_Destroy, 0x100, 10);
        __destroy_arr(self->marks, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->batterTeams, (void *)Picture_Destroy, 0x100, 10);
        __destroy_arr(self->batterRows, (void *)Picture_Destroy, 0x100, 10);
        Picture_Destroy(&self->batterPane, -1);
        Picture_Destroy(&self->title, -1);
        MenuScreen_Destroy(self, 0);
        if (mode > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

void fn_1_333D60(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)layouts_3335B4, 1);
    Screen_SetState(arg0, 2);
}

/* Counts the records and builds their screen. */
void HomeRunRecordMenu_BuildStep(void *arg0) {
    HomeRunRecordMenu_CountRows((Scene_3335B4 *)arg0);
    MenuScreen_Build(arg0);
    HomeRunRecordMenu_BuildParts((Scene_3335B4 *)arg0);
    HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)arg0, 1);
    HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)arg0, 0);
    Screen_SetState(arg0, 5);
}

void fn_1_333E08(void *arg0) {
    HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)arg0, 0);
}

#pragma cplusplus on
extern "C" void fn_1_333E10(u8 *arg0) {
    (*(VObj3858A4 **)(arg0 + 0x2B24))->vf10(1);
}
#pragma cplusplus reset
void fn_1_333E28(u8 *arg0) {
    if (*(u32 *)(arg0 + 0x294C) <= 1) {
        *(s32 *)(arg0 + 0x2A0C) = 0;
    } else {
        *(s32 *)(arg0 + 0x2A0C) = 1;
    }
}

void fn_1_333E4C(u8 *arg0) {
    HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)arg0, *(s32 *)(arg0 + 0x2A0C));
}
#pragma cplusplus on
extern "C" void Screen_Update(void *);
/* Every frame: slides the first list in, blinks the mark of the chosen player and moves the list. */
extern "C" void HomeRunRecordMenu_Update(Scene_3335B4 *self) {
    Screen_Update(self);
    if (self->opened == 0) {
        if (HomeRunRecordMenu_SlideRowsIn(self, 0) == 0) {
            return;
        }
        self->scrollMax = self->batterCount - 4;
        if (self->scrollMax < 0) {
            self->scrollMax = 0;
        }
        self->opened = 1;
    }
    self->blink++;
    if (self->blink >= 8) {
        u8 mark;
        u8 row;
        switch (self->nextOrder) {
        case 0:
            row = HomeRunMode_GetPlayerData()[1];
            mark = 0;
            break;
        case 1:
            row = HomeRunMode_GetPlayerData()[2];
            mark = 0;
            break;
        case 2:
            row = HomeRunMode_GetPlayerData()[4];
            mark = 1;
            break;
        case 3:
            row = HomeRunMode_GetPlayerData()[5];
            mark = 1;
            break;
        }
        if (row != 0xFF) {
            self->marks[mark].SetVisible((Node_IsVisible(&self->marks[mark]) ^ 1) != 0);
        } else {
            self->marks[mark].SetVisible(0);
        }
        self->blink = 0;
    }
    s32 busy = HomeRunRecordMenu_MoveCursor((u8 *)self);
    if (busy == 0) {
        busy = HomeRunRecordMenu_ReadButtons(self);
    }
    if (busy == 0) {
        if (Input_IsUpPressed(0) != 0) {
            if (self->scroll != 0) {
                self->scroll--;
                self->scrollFrames += 10;
            }
        } else if (Input_IsDownPressed(0) != 0) {
            if (self->scroll < self->scrollMax) {
                self->scroll++;
                self->scrollFrames -= 10;
            }
        }
    }
    if (self->change == 5) {
        HomeRunRecordMenu_ScrollRows(self);
    }
}
#pragma cplusplus reset

/* Runs the change from one of the four lists of records to another. */
void HomeRunRecordMenu_UpdateChange(HomeRunRecordMenu *self) {
    switch (self->change) {
    case 5:
        goto done;
    case 0:
        if (HomeRunRecordMenu_ChangeRankingOrder((u8 *)self) != 0) {
            self->scrollMax = self->batterCount - 4;
            if (self->scrollMax < 0) {
                self->scrollMax = 0;
            }
            self->change = 5;
            Screen_SetState((u8 *)self, 6);
        }
        break;
    case 1:
        if (HomeRunRecordMenu_ChangeClubOrder((u8 *)self) != 0) {
            self->scrollMax = self->playerCount - 7;
            if (self->scrollMax < 0) {
                self->scrollMax = 0;
            }
            self->change = 5;
            Screen_SetState((u8 *)self, 6);
        }
        break;
    case 2:
        if (HomeRunRecordMenu_ChangeToClubs((u8 *)self) != 0) {
            self->scrollMax = self->playerCount - 7;
            if (self->scrollMax < 0) {
                self->scrollMax = 0;
            }
            self->change = 5;
            Screen_SetState((u8 *)self, 6);
        }
        break;
    case 3:
        if (HomeRunRecordMenu_ChangeToRanking((u8 *)self) != 0) {
            self->scrollMax = self->batterCount - 4;
            if (self->scrollMax < 0) {
                self->scrollMax = 0;
            }
            self->change = 5;
            Screen_SetState((u8 *)self, 6);
        }
        break;
    }
    return;
done:
    Screen_SetState((u8 *)self, 6);
}

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
/* Moves the cursor over the four lists of records. */
s32 HomeRunRecordMenu_MoveCursor(u8 *arg0) {
    HomeRunRecordMenu *self = (HomeRunRecordMenu *)arg0;
    u8 moved = 0;
    s16 *pos;

    if (self->scrollFrames == 0) {
        if (Input_IsLeftPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->cursorOrder -= 1;
            if (self->cursorOrder < 0) {
                self->cursorOrder = 3;
            }
            moved = 1;
        } else if (Input_IsRightPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->cursorOrder += 1;
            if (self->cursorOrder >= 4) {
                self->cursorOrder = 0;
            }
            moved = 1;
        }
        if (moved == 1) {
            pos = Layout_GetPlace(cursorPlaces_3335B4[self->cursorOrder].layout, cursorPlaces_3335B4[self->cursorOrder].item);
            StretchFrame_SetPos(self->stretchFrame, pos[0], pos[1]);
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus on
extern "C" {
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ScrollBar_Show(void *, s32);
}
#define BATTERS_3342C4 0 /* the lists */
#define PLAYERS_3342C4 1
#define IS_BATTERS_3342C4(order) ((order) == 0 || (order) == 1)
#define IS_PLAYERS_3342C4(order) ((order) == 2 || (order) == 3)
/* Confirm: change to the order under the cursor. Cancel: leave. */
extern "C" s32 HomeRunRecordMenu_ReadButtons(Scene_3335B4 *self) {
    s32 shown;

    if (self->scrollFrames == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            if (self->order != self->cursorOrder) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->nextOrder = self->cursorOrder;
                if (IS_BATTERS_3342C4(self->order)) {
                    if (IS_BATTERS_3342C4(self->cursorOrder)) {
                        self->change = 0;
                        if (self->batterCount > 0) {
                            shown = self->batterCount < 4 ? self->batterCount : 4;
                            self->scrollPlace = 0;
                            ScrollBar_SetCount(self->scrollBar, self->batterCount);
                            ScrollBar_SetPageRows(self->scrollBar, shown);
                            ScrollBar_SetPosition(self->scrollBar, shown - 1, 1);
                            ScrollBar_Show(self->scrollBar, 1);
                        } else {
                            ScrollBar_Show(self->scrollBar, 0);
                        }
                    } else {
                    self->change = 2;
                    if (self->playerCount > 0) {
                        shown = self->playerCount < 7 ? self->playerCount : 7;
                        self->scrollPlace = 0;
                        ScrollBar_SetCount(self->scrollBar, self->playerCount);
                        ScrollBar_SetPageRows(self->scrollBar, shown);
                        ScrollBar_SetPosition(self->scrollBar, shown - 1, 1);
                        ScrollBar_Show(self->scrollBar, 1);
                    } else {
                        ScrollBar_Show(self->scrollBar, 0);
                    }
                    }
                } else if (IS_PLAYERS_3342C4(self->order)) {
                    if (IS_BATTERS_3342C4(self->cursorOrder)) {
                    self->change = 3;
                    if (self->batterCount > 0) {
                        shown = self->batterCount < 4 ? self->batterCount : 4;
                        self->scrollPlace = 0;
                        ScrollBar_SetCount(self->scrollBar, self->batterCount);
                        ScrollBar_SetPageRows(self->scrollBar, shown);
                        ScrollBar_SetPosition(self->scrollBar, shown - 1, 1);
                        ScrollBar_Show(self->scrollBar, 1);
                    } else {
                        ScrollBar_Show(self->scrollBar, 0);
                    }
                    } else {
                    self->change = 1;
                    if (self->playerCount > 0) {
                        shown = self->playerCount < 7 ? self->playerCount : 7;
                        self->scrollPlace = 0;
                        ScrollBar_SetCount(self->scrollBar, self->playerCount);
                        ScrollBar_SetPageRows(self->scrollBar, shown);
                        ScrollBar_SetPosition(self->scrollBar, shown - 1, 1);
                        ScrollBar_Show(self->scrollBar, 1);
                    } else {
                        ScrollBar_Show(self->scrollBar, 0);
                    }
                    }
                }
                Screen_SetState(self, 15);
            }
            return 1;
        }
        if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            self->cursor->SetVisible(0);
            self->leaving = 1;
            if (IS_BATTERS_3342C4(self->order)) {
                HomeRunRecordMenu_StartRowsOut(self, BATTERS_3342C4);
                self->titleMoving = 1;
            } else {
                HomeRunRecordMenu_StartRowsOut(self, PLAYERS_3342C4);
                self->titleMoving = 1;
            }
            self->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Moves the rows a tenth of the way, shows the ones inside the window and updates the scroll bar. */
extern "C" void HomeRunRecordMenu_ScrollRows(Scene_3335B4 *self) {
    s32 count;
    s32 first = self->scroll >= 1 ? self->scroll - 1 : 0;
    s32 bottom = self->scroll + 1;
    s32 place;
    s32 last;

    if (IS_BATTERS_3342C4(self->order)) {
        count = self->batterCount;
    } else {
        count = self->playerCount;
    }
    if (self->scrollFrames > 0) {
        for (s32 i = 0; i < count; i++) {
            if (IS_BATTERS_3342C4(self->order)) {
                Pane_AddY(&self->batterRows[i], 7.2f);
            } else {
                Pane_AddY(&self->playerRows[i], 4.2f);
            }
        }
        self->scrollFrames--;
        self->scrollPlace--;
        self->scrollingDown = 0;
        if (self->scrollFrames % 10 == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (self->scrollFrames < 0) {
        for (s32 i = 0; i < count; i++) {
            if (IS_BATTERS_3342C4(self->order)) {
                Pane_AddY(&self->batterRows[i], -7.2f);
            } else {
                Pane_AddY(&self->playerRows[i], -4.2f);
            }
        }
        self->scrollFrames++;
        self->scrollPlace++;
        self->scrollingDown = 1;
        if (self->scrollFrames % 10 == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    first += self->scrollFrames / 10;
    bottom += self->scrollFrames / 10;
    if (first < 0) {
        first = 0;
    }
    if (IS_BATTERS_3342C4(self->order)) {
        bottom += 4;
        for (s32 i = 0; i < count; i++) {
            if (first <= i && bottom > i) {
                self->batterRows[i].SetVisible(1);
            } else {
                self->batterRows[i].SetVisible(0);
            }
        }
    } else {
        bottom += 7;
        for (s32 i = 0; i < count; i++) {
            if (first <= i && bottom >= i) {
                self->playerRows[i].SetVisible(1);
            } else {
                self->playerRows[i].SetVisible(0);
            }
        }
    }
    if (self->scrollingDown) {
        place = self->scrollPlace / 10;
        if (self->scrollPlace % 10 != 0) {
            place++;
        }
    } else {
        place = self->scrollPlace / 10;
    }
    if (IS_BATTERS_3342C4(self->order)) {
        if (place > 6) {
            place = 6;
        }
        last = place + (self->batterCount < 4 ? self->batterCount : 4) - 1;
        if (self->batterCount > 0) {
            ScrollBar_SetCount(self->scrollBar, self->batterCount);
            ScrollBar_SetPosition(self->scrollBar, last, 0);
            fn_1_3349F4(self->scrollBar, 0.1f);
            ScrollBar_Show(self->scrollBar, 1);
        } else {
            ScrollBar_Show(self->scrollBar, 0);
        }
    } else {
        if (place > 30) {
            place = 30;
        }
        last = place + (self->playerCount < 7 ? self->playerCount : 7) - 1;
        if (self->playerCount > 0) {
            ScrollBar_SetCount(self->scrollBar, self->playerCount);
            ScrollBar_SetPosition(self->scrollBar, last, 0);
            fn_1_3349F4(self->scrollBar, 0.1f);
            ScrollBar_Show(self->scrollBar, 1);
        } else {
            ScrollBar_Show(self->scrollBar, 0);
        }
    }
}
#pragma cplusplus reset

void fn_1_3349F4(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x58) = farg0;
}

/* Changes between the ranking by home runs and the ranking by points. */
s32 HomeRunRecordMenu_ChangeRankingOrder(u8 *arg0) {
    HomeRunRecordMenu *self = (HomeRunRecordMenu *)arg0;
    switch (self->step) {
    case 0:
        HomeRunRecordMenu_StartRowsOut((Scene_3335B4 *)((u8 *)self), 0);
        self->step = 1;
        break;
    case 1:
        if (HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)((u8 *)self), 0) != 0) {
            self->step = 2;
        }
        break;
    case 2:
        HomeRunRecordMenu_FillRanking((Scene_3335B4 *)((u8 *)self));
        self->step = 3;
        break;
    case 3:
        HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)((u8 *)self), 0);
        self->step = 4;
        break;
    case 4:
        if (HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)((u8 *)self), 0) != 0) {
            self->order = self->nextOrder;
            self->step = 0;
            return 1;
        }
        break;
    }
    return 0;
}

/* Changes from the ranking to the best of each club. */
s32 HomeRunRecordMenu_ChangeToClubs(u8 *arg0) {
    HomeRunRecordMenu *self = (HomeRunRecordMenu *)arg0;
    switch (self->step) {
    case 0:
        HomeRunRecordMenu_StartRowsOut((Scene_3335B4 *)((u8 *)self), 0);
        self->step = 1;
        break;
    case 1:
        if (HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)((u8 *)self), 0) != 0) {
            self->step = 2;
        }
        break;
    case 2:
        HomeRunRecordMenu_FillClubs((Scene_3335B4 *)((u8 *)self));
        self->step = 3;
        break;
    case 3:
        HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)((u8 *)self), 1);
        self->step = 4;
        break;
    case 4:
        if (HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)((u8 *)self), 1) != 0) {
            self->order = self->nextOrder;
            self->step = 0;
            return 1;
        }
        break;
    }
    return 0;
}

/* Changes from the best of each club to the ranking. */
void *HomeRunRecordMenu_ChangeToRanking(u8 *arg0) {
    HomeRunRecordMenu *self = (HomeRunRecordMenu *)arg0;
    switch (self->step) {
    case 0:
        HomeRunRecordMenu_StartRowsOut((Scene_3335B4 *)((u8 *)self), 1);
        self->step = 1;
        break;
    case 1:
        if (HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)((u8 *)self), 1) != 0) {
            self->step = 2;
        }
        break;
    case 2:
        HomeRunRecordMenu_FillRanking((Scene_3335B4 *)((u8 *)self));
        self->step = 3;
        break;
    case 3:
        HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)((u8 *)self), 0);
        self->step = 4;
        break;
    case 4:
        if (HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)((u8 *)self), 0) != 0) {
            self->order = self->nextOrder;
            self->step = 0;
            return (void *)1;
        }
        break;
    }
    return 0;
}

/* Changes the best of each club between home runs and points. */
s32 HomeRunRecordMenu_ChangeClubOrder(u8 *arg0) {
    HomeRunRecordMenu *self = (HomeRunRecordMenu *)arg0;
    switch (self->step) {
    case 0:
        HomeRunRecordMenu_StartRowsOut((Scene_3335B4 *)((u8 *)self), 1);
        self->step = 1;
        break;
    case 1:
        if (HomeRunRecordMenu_SlideRowsOut((Scene_3335B4 *)((u8 *)self), 1) != 0) {
            self->step = 2;
        }
        break;
    case 2:
        HomeRunRecordMenu_FillClubs((Scene_3335B4 *)((u8 *)self));
        self->step = 3;
        break;
    case 3:
        HomeRunRecordMenu_PrepareRows((Scene_3335B4 *)((u8 *)self), 1);
        self->step = 4;
        break;
    case 4:
        if (HomeRunRecordMenu_SlideRowsIn((Scene_3335B4 *)((u8 *)self), 1) != 0) {
            self->order = self->nextOrder;
            self->step = 0;
            return 1;
        }
        break;
    }
    return 0;
}
#pragma cplusplus on
#pragma fp_contract off
/* Gets the rows of a list ready to slide in, each one a little later than the one before. */
extern "C" void HomeRunRecordMenu_PrepareRows(Scene_3335B4 *self, s32 list) {
    s32 count;
    s32 shown;

    ((HomeRunRecordMenu *)self)->scroll = 0;
    if (((HomeRunRecordMenu *)self)->titleMoving) {
        ((HomeRunRecordMenu *)self)->titleDelay = 2;
        s16 *place = Layout_GetPlace(titlePlace_3335B4.layout, titlePlace_3335B4.item);
        Pane_SetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2A20, place[0] + Layout_GetWidth());
    }
    if (list == BATTERS_3342C4) {
        count = ((HomeRunRecordMenu *)self)->batterCount;
        shown = count > 4 ? 4 : count;
        Pane_SetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2B30, Layout_GetWidth());
        for (s32 i = 0; i < ((HomeRunRecordMenu *)self)->playerCount; i++) {
            self->playerRows[i].SetVisible(0);
        }
        for (s32 i = 0; i < ((HomeRunRecordMenu *)self)->batterCount; i++) {
            if (i < shown) {
                self->batterRows[i].SetVisible(1);
            } else {
                self->batterRows[i].SetVisible(0);
            }
        }
    } else {
        count = ((HomeRunRecordMenu *)self)->playerCount;
        shown = count > 7 ? 7 : count;
        Pane_SetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj4E00, Layout_GetWidth());
        for (s32 i = 0; i < ((HomeRunRecordMenu *)self)->batterCount; i++) {
            self->batterRows[i].SetVisible(0);
        }
        for (s32 i = 0; i < ((HomeRunRecordMenu *)self)->playerCount; i++) {
            if (i < shown) {
                self->playerRows[i].SetVisible(1);
            } else {
                self->playerRows[i].SetVisible(0);
            }
        }
    }
    for (s32 i = 0; i < count; i++) {
        if (list == BATTERS_3342C4) {
            s16 *place = Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
            Pane_SetPosXY(&self->batterRows[i], place[0], place[1] + 72.0f * i);
        } else {
            s16 *place = Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
            Pane_SetPosXY(&self->playerRows[i], place[0], place[1] + 42.0f * i);
        }
    }
    for (s32 i = 0; i < shown; i++) {
        if (list == BATTERS_3342C4) {
            Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
            Pane_AddX(&self->batterRows[i], Layout_GetWidth());
        } else {
            Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
            Pane_AddX(&self->playerRows[i], Layout_GetWidth());
        }
        ((HomeRunRecordMenu *)self)->unk2974[i] = (i + 1) * 2;
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
/* Slides a list in; 1 when every row is in its place. */
extern "C" s32 HomeRunRecordMenu_SlideRowsIn(Scene_3335B4 *self, s32 list) {
    s16 *place;
    s32 left;
    s32 count;
    s32 paneDone;
    f32 x;
    f32 step = -Layout_GetWidth() / 10;

    if (((HomeRunRecordMenu *)self)->titleMoving) {
        if (step + Pane_GetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2A20) > 0.0f) {
            Pane_AddX(&self->title, step);
        } else {
            s16 *place = Layout_GetPlace(titlePlace_3335B4.layout, titlePlace_3335B4.item);
            Pane_SetX(&self->title, place[0]);
            ((HomeRunRecordMenu *)self)->titleMoving = 0;
        }
        if (((HomeRunRecordMenu *)self)->titleDelay != 0) {
            ((HomeRunRecordMenu *)self)->titleDelay--;
            return 0;
        }
    }
    if (list == BATTERS_3342C4) {
        left = ((HomeRunRecordMenu *)self)->batterCount < 4 ? ((HomeRunRecordMenu *)self)->batterCount : 4;
        if (((HomeRunRecordMenu *)self)->batterCount > 4) {
            count = 4;
        } else {
            count = ((HomeRunRecordMenu *)self)->batterCount;
        }
    } else {
        left = ((HomeRunRecordMenu *)self)->playerCount < 7 ? ((HomeRunRecordMenu *)self)->playerCount : 7;
        count = ((HomeRunRecordMenu *)self)->playerCount > 7 ? 7 : ((HomeRunRecordMenu *)self)->playerCount;
    }
    if (list == BATTERS_3342C4) {
        x = step + Pane_GetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2B30);
    } else {
        x = step + Pane_GetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj4E00);
    }
    paneDone = 0;
    if (x > 0.0f) {
        if (list == BATTERS_3342C4) {
            Pane_AddX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2B30, step);
        } else {
            Pane_AddX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj4E00, step);
        }
    } else {
        paneDone = 1;
        if (list == BATTERS_3342C4) {
            Pane_SetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2B30, 0.0f);
        } else {
            Pane_SetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj4E00, 0.0f);
        }
    }
    for (s32 i = 0; i < count; i++) {
        if (((HomeRunRecordMenu *)self)->unk2974[i] == 0) {
            if (list == BATTERS_3342C4) {
                place = Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
                x = step + Pane_GetX(&self->batterRows[i]);
            } else {
                place = Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
                x = step + Pane_GetX(&self->playerRows[i]);
            }
            if (x > place[0]) {
                if (list == BATTERS_3342C4) {
                    Pane_AddX(&self->batterRows[i], step);
                } else {
                    Pane_AddX(&self->playerRows[i], step);
                }
            } else {
                if (list == BATTERS_3342C4) {
                    Pane_SetX(&self->batterRows[i], place[0]);
                } else {
                    Pane_SetX(&self->playerRows[i], place[0]);
                }
                left--;
            }
        } else {
            ((HomeRunRecordMenu *)self)->unk2974[i]--;
        }
    }
    if (paneDone) {
        return left == 0;
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Sets when each row that is on screen starts to slide out. */
extern "C" void HomeRunRecordMenu_StartRowsOut(Scene_3335B4 *self, s32 list) {
    s32 count;

    if (((HomeRunRecordMenu *)self)->titleMoving) {
        ((HomeRunRecordMenu *)self)->titleDelay = 2;
    }
    if (list == BATTERS_3342C4) {
        if (((HomeRunRecordMenu *)self)->batterCount > 4) {
            count = 4;
        } else {
            count = ((HomeRunRecordMenu *)self)->batterCount;
        }
    } else {
        count = ((HomeRunRecordMenu *)self)->playerCount > 7 ? 7 : ((HomeRunRecordMenu *)self)->playerCount;
    }
    if (((HomeRunRecordMenu *)self)->leaving) {
        for (s32 i = 0; i < count; i++) {
            self->delays[i + (u32)((HomeRunRecordMenu *)self)->scroll] = 0;
        }
    } else {
        for (s32 i = 0; i < count; i++) {
            self->delays[i + (u32)((HomeRunRecordMenu *)self)->scroll] = (i + 1) * 2;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Slides a list out; 1 when every row has left the screen. */
extern "C" s32 HomeRunRecordMenu_SlideRowsOut(Scene_3335B4 *self, s32 list) {
    s16 *place;
    s32 left;
    s32 count;
    s32 paneDone;
    f32 x;
    f32 step = -Layout_GetWidth() / 10;

    if (((HomeRunRecordMenu *)self)->titleMoving) {
        x = step + Pane_GetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2A20);
        if (x > -Layout_GetWidth()) {
            Pane_AddX(&self->title, step);
        } else {
            s16 *place = Layout_GetPlace(titlePlace_3335B4.layout, titlePlace_3335B4.item);
            Pane_SetX(&self->title, place[0] - Layout_GetWidth());
            ((HomeRunRecordMenu *)self)->titleMoving = 0;
        }
        if (((HomeRunRecordMenu *)self)->titleDelay != 0) {
            ((HomeRunRecordMenu *)self)->titleDelay--;
            return 0;
        }
    }
    if (list == BATTERS_3342C4) {
        left = ((HomeRunRecordMenu *)self)->batterCount < 4 ? ((HomeRunRecordMenu *)self)->batterCount : 4;
        if (((HomeRunRecordMenu *)self)->batterCount > 4) {
            count = 4;
        } else {
            count = ((HomeRunRecordMenu *)self)->batterCount;
        }
    } else {
        left = ((HomeRunRecordMenu *)self)->playerCount < 7 ? ((HomeRunRecordMenu *)self)->playerCount : 7;
        count = ((HomeRunRecordMenu *)self)->playerCount > 7 ? 7 : ((HomeRunRecordMenu *)self)->playerCount;
    }
    if (list == BATTERS_3342C4) {
        x = step + Pane_GetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2B30);
    } else {
        x = step + Pane_GetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj4E00);
    }
    paneDone = 0;
    if (x > -Layout_GetWidth()) {
        if (list == BATTERS_3342C4) {
            Pane_AddX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2B30, step);
        } else {
            Pane_AddX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj4E00, step);
        }
    } else {
        paneDone = 1;
        if (list == BATTERS_3342C4) {
            Pane_SetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj2B30, -Layout_GetWidth());
        } else {
            Pane_SetX((Widget_3335B4 *)((HomeRunRecordMenu *)self)->obj4E00, -Layout_GetWidth());
        }
    }
    for (s32 i = 0; i < count; i++) {
        if (((HomeRunRecordMenu *)self)->unk2974[i + ((HomeRunRecordMenu *)self)->scroll] == 0) {
            if (list == BATTERS_3342C4) {
                place = Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
                x = step + Pane_GetX(&self->batterRows[i + ((HomeRunRecordMenu *)self)->scroll]);
            } else {
                place = Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
                x = step + Pane_GetX(&self->playerRows[i + ((HomeRunRecordMenu *)self)->scroll]);
            }
            if (x > place[0] - Layout_GetWidth()) {
                if (list == BATTERS_3342C4) {
                    Pane_AddX(&self->batterRows[i + ((HomeRunRecordMenu *)self)->scroll], step);
                } else {
                    Pane_AddX(&self->playerRows[i + ((HomeRunRecordMenu *)self)->scroll], step);
                }
            } else {
                if (list == BATTERS_3342C4) {
                    Pane_SetX(&self->batterRows[i + ((HomeRunRecordMenu *)self)->scroll], place[0] - Layout_GetWidth());
                } else {
                    Pane_SetX(&self->playerRows[i + ((HomeRunRecordMenu *)self)->scroll], place[0] - Layout_GetWidth());
                }
                left--;
            }
        } else {
            ((HomeRunRecordMenu *)self)->unk2974[i + ((HomeRunRecordMenu *)self)->scroll]--;
        }
    }
    if (paneDone) {
        return left == 0;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Counts the players of both lists. */
#pragma cplusplus on
/* Counts the players of both lists. */
extern "C" s32 HomeRunRecordMenu_CountRows(Scene_3335B4 *self) {
    s32 b;
    s32 a;
    a = 0;
    for (b = 0; b < 10; b++) {
        if (HomeRunMode_GetRankingEntry(b)->used) {
            a++;
        }
        HomeRunMode_GetPointsRow(0);
    }
    self->batterCount = a;

    for (a = 0, b = 0; a < 37; a++) {
        if (HomeRunMode_GetClubRow(0)[a].used) {
            b++;
        }
        HomeRunMode_GetClubPointsRow(0);
    }
    self->playerCount = b;
    self->scrollMax = self->batterCount - 4;
    if (self->scrollMax < 0) {
        self->scrollMax = 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
/* Fills the rows of the batters again: by number or by score. */
extern "C" void HomeRunRecordMenu_FillRanking(Scene_3335B4 *self) {
    s32 visible;
    Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
    if (((HomeRunRecordMenu *)self)->cursorOrder == 0) {
        if (((HomeRunRecordMenu *)self)->order == 0) {
            return;
        }
        for (s32 i = 0; i < ((HomeRunRecordMenu *)self)->batterCount; i++) {
            if (HomeRunMode_GetRankingEntry(i)->number < 100) {
                Pane_SetX(self->batterNumbers[i], ((HomeRunRecordMenu *)self)->batterNumberX);
                NumberText_SetSpacing(self->batterNumbers[i], 0);
            } else {
                Pane_SetX(self->batterNumbers[i], ((HomeRunRecordMenu *)self)->batterNumberX + 4);
                NumberText_SetSpacing(self->batterNumbers[i], -2);
            }
            s32 j;
            s32 rank = 1;
            for (j = 1; j < i + 1; j++) {
                if (HomeRunMode_GetRankingEntry(0)[j - 1].number != HomeRunMode_GetRankingEntry(0)[j].number) {
                    rank = j + 1;
                }
            }
            NumberText_SetValue(self->batterRanks[i], rank, 1, 0);
            if (rank < 4) {
                Picture_Load(&self->batterSuffixes[i], FILE_env_homerun_parts, suffixes_3335B4[rank - 1]);
            } else {
                Picture_Load(&self->batterSuffixes[i], FILE_env_homerun_parts, suffixes_3335B4[3]);
            }
            NumberText_SetValue(self->batterNumbers[i], HomeRunMode_GetRankingEntry(i)->number, 1, 0);
            NumberText_SetValue(self->batterRates[i], (s32)(3.2808f * HomeRunMode_GetRankingEntry(i)->rate), 1, 0);
            NumberText_SetValue(self->batterScores[i], HomeRunMode_GetRankingEntry(i)->score, 1, 0);
            PlayerPlate_SetName(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->name);
            PlayerPlate_SetBack(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->nameStyle);
            PlayerPlate_SetForm(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->nameColor);
            ((Icon_3335B4 *)self->batterIcons[i])->SetPosition(HomeRunMode_GetRankingEntry(i)->position);
            visible = Picture_IsAutoPos(&self->batterTeams[i]);
            Picture_SetAutoPos(&self->batterTeams[i], 0);
            Picture_Load(&self->batterTeams[i], FILE_env_homerun_parts, HomeRunMode_GetTeamPicture(HomeRunMode_GetRankingEntry(i)->team));
            Picture_SetAutoPos(&self->batterTeams[i], visible);
        }
    } else {
        if (((HomeRunRecordMenu *)self)->order == 1) {
            return;
        }
        for (s32 i = 0; i < ((HomeRunRecordMenu *)self)->batterCount; i++) {
            if (HomeRunMode_GetPointsRow(0)[i].number < 100) {
                Pane_SetX(self->batterNumbers[i], ((HomeRunRecordMenu *)self)->batterNumberX);
                NumberText_SetSpacing(self->batterNumbers[i], 0);
            } else {
                Pane_SetX(self->batterNumbers[i], ((HomeRunRecordMenu *)self)->batterNumberX + 4);
                NumberText_SetSpacing(self->batterNumbers[i], -2);
            }
            s32 j;
            s32 rank = 1;
            for (j = 1; j < i + 1; j++) {
                if (HomeRunMode_GetPointsRow(0)[j - 1].score != HomeRunMode_GetPointsRow(0)[j].score) {
                    rank = j + 1;
                }
            }
            NumberText_SetValue(self->batterRanks[i], rank, 1, 0);
            NumberText_SetValue(self->batterNumbers[i], HomeRunMode_GetPointsRow(0)[i].number, 1, 0);
            if (rank < 4) {
                Picture_Load(&self->batterSuffixes[i], FILE_env_homerun_parts, suffixes_3335B4[rank - 1]);
            } else {
                Picture_Load(&self->batterSuffixes[i], FILE_env_homerun_parts, suffixes_3335B4[3]);
            }
            NumberText_SetValue(self->batterRates[i], (s32)(3.2808f * HomeRunMode_GetPointsRow(0)[i].rate), 1, 0);
            NumberText_SetValue(self->batterScores[i], HomeRunMode_GetPointsRow(0)[i].score, 1, 0);
            PlayerPlate_SetName(self->batterNames[i], HomeRunMode_GetPointsRow(0)[i].name);
            PlayerPlate_SetBack(self->batterNames[i], HomeRunMode_GetPointsRow(0)[i].nameStyle);
            PlayerPlate_SetForm(self->batterNames[i], HomeRunMode_GetPointsRow(0)[i].nameColor);
            ((Icon_3335B4 *)self->batterIcons[i])->SetPosition(HomeRunMode_GetPointsRow(0)[i].position);
            visible = Picture_IsAutoPos(&self->batterTeams[i]);
            Picture_SetAutoPos(&self->batterTeams[i], 0);
            Picture_Load(&self->batterTeams[i], FILE_env_homerun_parts, HomeRunMode_GetTeamPicture(HomeRunMode_GetPointsRow(0)[i].team));
            Picture_SetAutoPos(&self->batterTeams[i], visible);
        }
    }
    HomeRunRecordMenu_MarkOwnRow(self, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma legacy_struct_alignment on
/* Fills the rows of all the players again, from the highest to the lowest. */
extern "C" void HomeRunRecordMenu_FillClubs(Scene_3335B4 *self) {
    s32 j;
    s32 i;
    s32 best;
    s32 highest;
    s32 value;
    Player_3335B4 *player;
    s32 visible;
    u8 placed[37] = { 0 };

    for (i = 0; i < 37; i++) {
        s32 any = 0;
        for (j = 0; j < 37; j++) {
            if (HomeRunMode_GetClubRow(0)[j].used && !placed[j]) {
                any = 1;
                break;
            }
        }
        if (!any) {
            break;
        }
        best = 0;
        highest = 0;
        for (j = 0; j < 37; j++) {
            if (HomeRunMode_GetClubRow(0)[j].used && !placed[j]) {
                switch (((HomeRunRecordMenu *)self)->cursorOrder) {
                case 2:
                    value = HomeRunMode_GetClubRow(0)[j].number;
                    break;
                case 3:
                    value = HomeRunMode_GetClubPointsRow(0)[j].score;
                    break;
                }
                if (value > highest) {
                    highest = value;
                    best = j;
                }
            }
        }
        switch (((HomeRunRecordMenu *)self)->cursorOrder) {
        case 2:
            player = &HomeRunMode_GetClubRow(0)[best];
            break;
        case 3:
            player = &HomeRunMode_GetClubPointsRow(0)[best];
            break;
        }
        NumberText_SetValue(((Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9A28[i]), player->number, 1, 0);
        if (player->number < 100) {
            Pane_SetX(((Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9A28[i]), ((HomeRunRecordMenu *)self)->playerNumberX);
            NumberText_SetSpacing(((Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9A28[i]), 0);
        } else {
            Pane_SetX(((Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9A28[i]), ((HomeRunRecordMenu *)self)->playerNumberX + 4);
            NumberText_SetSpacing(((Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9A28[i]), -2);
        }
        NumberText_SetValue(((Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9ABC[i]), player->score, 1, 0);
        PlayerPlate_SetName(((Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9900[i]), player->name);
        PlayerPlate_SetForm(((Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9900[i]), player->nameColor);
        PlayerPlate_SetBack(((Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9900[i]), player->nameStyle);
        ((Icon_3335B4 *)(Widget_3335B4 *)((HomeRunRecordMenu *)self)->unk9994[i])->SetPosition(player->position);
        /* the game asks and hides the icon of the other list here */
        visible = Picture_IsAutoPos(&self->batterTeams[i]);
        Picture_SetAutoPos(&self->batterTeams[i], 0);
        Picture_Load(&self->playerTeams[i], FILE_env_homerun_parts, HomeRunMode_GetTeamPicture(player->team));
        Picture_SetAutoPos(&self->batterTeams[i], visible);
        s16 *place = Layout_GetPlace(playerTeamPlace_3335B4.layout, playerTeamPlace_3335B4.item);
        Pane_SetPosXY(&self->playerTeams[i], place[0], place[1]);
        placed[best] = 1;
        switch (((HomeRunRecordMenu *)self)->nextOrder) {
        case 2:
            if (player->team == HomeRunMode_GetPlayerData()[4]) {
                HomeRunRecordMenu_MarkOwnRow(self, i);
            }
            break;
        case 3:
            if (player->team == HomeRunMode_GetPlayerData()[5]) {
                HomeRunRecordMenu_MarkOwnRow(self, i);
            }
            break;
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
typedef struct Vec4_3366AC { f32 x, y, z, w; } Vec4_3366AC;
typedef struct NumberStyle_3366AC {
    s32 layout;
    s16 x;
    s16 y;
    s16 width;
    s16 height;
    s16 unkC;
    s16 unkE;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} NumberStyle_3366AC;
/* Makes the rows of the batters. */
extern "C" void HomeRunRecordMenu_BuildRanking(Scene_3335B4 *self) {
    Vec4_3366AC window;
    Math_SetRect(&window, 0.0f, 114.0f, Layout_GetWidth(), 402.0f);
    for (s32 i = 0; i < self->batterCount; i++) {
        s16 *place;
        self->batterImages[i] = (Widget_3335B4 *)SurfBuilder_Create(0x40);
        for (u32 k = 5; k <= 9; k++) {
            SurfBuilder_AddFromFile(self->batterImages[i], images_3335B4[k].layout, images_3335B4[k].item);
        }
        Screen_AttachNode(&self->batterRows[i], (void *)Screen_GetLayer(self, 9));
        Picture_SetData(&self->batterRows[i], SurfBuilder_Build(self->batterImages[i], 1));
        self->batterRows[i].SetVisible(1);
        if (i >= 4) {
            place = Layout_GetPlace(batterRowPlaces_3335B4[0].layout, batterRowPlaces_3335B4[0].item);
            Pane_SetPosXY(&self->batterRows[i], place[0], place[1] + 72.0f * i);
        } else {
            place = Layout_GetPlace(batterRowPlaces_3335B4[i].layout, batterRowPlaces_3335B4[i].item);
            Pane_SetPosXY(&self->batterRows[i], place[0], place[1]);
        }
        Pane_SetRect(&self->batterRows[i], &window);
        Pane_SetClipping(&self->batterRows[i], 1);
        NumberStyle_3366AC style;
        style.layout = FILE_env_homerun_mainmenu;
        style.x = 0;
        style.y = 0;
        style.width = 17;
        style.height = 30;
        style.unkC = 0;
        style.unkE = 0;
        style.unk10 = 0x400C0340;
        style.unk14 = 0x400C4580;
        style.unk18 = 0;
        self->batterRanks[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->batterRows[i], &style, 2);
        Pane_SetRoot(self->batterRanks[i], 0);
        NumberText_SetAlign(self->batterRanks[i], 1);
        s32 j;
        s32 rank = 1;
        for (j = 1; j < i + 1; j++) {
            if (HomeRunMode_GetRankingEntry(0)[j - 1].number != HomeRunMode_GetRankingEntry(0)[j].number) {
                rank = j + 1;
            }
        }
        NumberText_SetValue(self->batterRanks[i], rank, 1, 0);
        place = Layout_GetPlace(batterRankPlace_3335B4.layout, batterRankPlace_3335B4.item);
        Pane_SetPosXY(self->batterRanks[i], place[0], place[1]);
        Screen_AttachNode(&self->batterSuffixes[i], (void *)&self->batterRows[i]);
        Pane_SetRoot(&self->batterSuffixes[i], 0);
        if (rank < 4) {
            Picture_Load(&self->batterSuffixes[i], FILE_env_homerun_parts, suffixes_3335B4[rank - 1]);
        } else {
            Picture_Load(&self->batterSuffixes[i], FILE_env_homerun_parts, suffixes_3335B4[3]);
        }
        self->batterNumbers[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->batterRows[i], &style, 3);
        Pane_SetRoot(self->batterNumbers[i], 0);
        NumberText_SetValue(self->batterNumbers[i], HomeRunMode_GetRankingEntry(i)->number, 1, 0);
        NumberText_SetAlign(self->batterNumbers[i], 1);
        place = Layout_GetPlace(batterNumberPlace_3335B4.layout, batterNumberPlace_3335B4.item);
        Pane_SetPosXY(self->batterNumbers[i], place[0], place[1]);
        self->batterNumberX = place[0];
        if (HomeRunMode_GetRankingEntry(i)->number < 100) {
            Pane_SetX(self->batterNumbers[i], self->batterNumberX);
            NumberText_SetSpacing(self->batterNumbers[i], 0);
        } else {
            Pane_SetX(self->batterNumbers[i], self->batterNumberX + 4);
            NumberText_SetSpacing(self->batterNumbers[i], -2);
        }
        self->batterRates[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->batterRows[i], &style, 3);
        Pane_SetRoot(self->batterRates[i], 0);
        NumberText_SetValue(self->batterRates[i], (s32)(3.2808f * HomeRunMode_GetRankingEntry(i)->rate), 1, 0);
        NumberText_SetAlign(self->batterRates[i], 1);
        place = Layout_GetPlace(batterRatePlace_3335B4.layout, batterRatePlace_3335B4.item);
        Pane_SetPosXY(self->batterRates[i], place[0], place[1]);
        self->batterScores[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->batterRows[i], &style, 6);
        Pane_SetRoot(self->batterScores[i], 0);
        NumberText_SetValue(self->batterScores[i], HomeRunMode_GetRankingEntry(i)->score, 1, 0);
        NumberText_SetAlign(self->batterScores[i], 1);
        place = Layout_GetPlace(batterScorePlace_3335B4.layout, batterScorePlace_3335B4.item);
        Pane_SetPosXY(self->batterScores[i], place[0], place[1]);
        self->batterNames[i] = (Widget_3335B4 *)PlayerPlate_New(&self->batterRows[i], 1);
        PlayerPlate_SetBack(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->nameStyle);
        PlayerPlate_SetName(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->name);
        Pane_SetRoot(self->batterNames[i], 0);
        PlayerPlate_SetForm(self->batterNames[i], HomeRunMode_GetRankingEntry(i)->nameColor);
        place = Layout_GetPlace(batterNamePlace_3335B4.layout, batterNamePlace_3335B4.item);
        Pane_SetPosXY(self->batterNames[i], place[0], place[1]);
        self->batterIcons[i] = (Widget_3335B4 *)TeamCell_Create(&self->batterRows[i], HomeRunMode_GetRankingEntry(i)->position, 0);
        Pane_SetRoot(self->batterIcons[i], 0);
        self->batterIcons[i]->SetVisible(1);
        place = Layout_GetPlace(batterIconPlace_3335B4.layout, batterIconPlace_3335B4.item);
        Pane_SetPosXY(self->batterIcons[i], place[0], place[1]);
        Picture_Load(&self->batterTeams[i], FILE_env_homerun_parts, HomeRunMode_GetTeamPicture(HomeRunMode_GetRankingEntry(i)->team));
        Pane_SetRoot(&self->batterTeams[i], 0);
        Screen_AttachNode(&self->batterTeams[i], (void *)&self->batterRows[i]);
        place = Layout_GetPlace(batterTeamPlace_3335B4.layout, batterTeamPlace_3335B4.item);
        Pane_SetPosXY(&self->batterTeams[i], place[0], place[1]);
    }
    self->markImages[0] = (Widget_3335B4 *)SurfBuilder_Create(0x40);
    for (s32 k = 11; k <= 15; k++) {
        SurfBuilder_AddFromFile(self->markImages[0], images_3335B4[k].layout, images_3335B4[k].item);
    }
    Screen_AttachNode(&self->marks[0], (void *)Screen_GetLayer(self, 13));
    Picture_SetData(&self->marks[0], SurfBuilder_Build(self->markImages[0], 1));
    Pane_SetRoot(&self->marks[0], 0);
    self->marks[0].SetVisible(0);
    Screen_AttachNode(&self->batterPane, (void *)Screen_GetLayer(self, 9));
    self->batterPaneImage = (Widget_3335B4 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->batterPaneImage, FILE_env_homerun_ranking, 0x40000300);
    SurfBuilder_AddGroup(self->batterPaneImage, FILE_env_homerun_ranking, 0x40031054);
    Picture_SetData(&self->batterPane, SurfBuilder_Build(self->batterPaneImage, 1));
    self->batterPane.SetVisible(1);
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
/* Makes the rows of all the players. */
extern "C" void HomeRunRecordMenu_BuildClubs(Scene_3335B4 *self) {
    Vec4_3366AC window;
    Math_SetRect(&window, 0.0f, 120.0f, Layout_GetWidth(), 410.0f);
    s32 next = 0;
    NumberStyle_3366AC style;
    style.layout = FILE_env_homerun_mainmenu;
    style.x = 0;
    style.y = 0;
    style.width = 17;
    style.height = 30;
    style.unkC = 0;
    style.unkE = 0;
    style.unk10 = 0x400C0340;
    style.unk14 = 0x400C4580;
    style.unk18 = 0;
    for (s32 i = 0; i < self->playerCount; i++) {
        s16 *place;
        s32 searching = 1;
        while (searching) {
            if (!HomeRunMode_GetClubRow(0)[next].used) {
                next++;
            } else {
                searching = 0;
            }
            if (next >= 37) {
                searching = 0;
            }
        }
        self->playerImages[i] = (Widget_3335B4 *)SurfBuilder_Create(0x40);
        for (u32 k = 5; k <= 7; k++) {
            SurfBuilder_AddFromFile(self->playerImages[i], images_3335B4[k].layout, images_3335B4[k].item);
        }
        Screen_AttachNode(&self->playerRows[i], (void *)Screen_GetLayer(self, 9));
        Picture_SetData(&self->playerRows[i], SurfBuilder_Build(self->playerImages[i], 1));
        self->playerRows[i].SetVisible(1);
        place = Layout_GetPlace(playerRowPlaces_3335B4[0].layout, playerRowPlaces_3335B4[0].item);
        Pane_SetPosXY(&self->playerRows[i], place[0], place[1] + 42.0f * i);
        Pane_SetRect(&self->playerRows[i], &window);
        Pane_SetClipping(&self->playerRows[i], 1);
        /* the game takes the team from the list of batters */
        Picture_Load(&self->playerTeams[i], FILE_env_homerun_parts, HomeRunMode_GetTeamPicture(HomeRunMode_GetRankingEntry(i)->team));
        Pane_SetRoot(&self->playerTeams[i], 0);
        Screen_AttachNode(&self->playerTeams[i], (void *)&self->playerRows[i]);
        place = Layout_GetPlace(playerTeamPlace_3335B4.layout, playerTeamPlace_3335B4.item);
        Pane_SetPosXY(&self->playerTeams[i], place[0], place[1]);
        self->playerNumbers[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->playerRows[i], &style, 3);
        Pane_SetRoot(self->playerNumbers[i], 0);
        NumberText_SetValue(self->playerNumbers[i], HomeRunMode_GetClubRow(0)[next].number, 1, 0);
        NumberText_SetAlign(self->playerNumbers[i], 1);
        place = Layout_GetPlace(playerNumberPlace_3335B4.layout, playerNumberPlace_3335B4.item);
        Pane_SetPosXY(self->playerNumbers[i], place[0], place[1]);
        self->playerNumberX = place[0];
        self->playerScores[i] = (Widget_3335B4 *)NumberText_CreateWithStyle(&self->playerRows[i], &style, 6);
        Pane_SetRoot(self->playerScores[i], 0);
        NumberText_SetValue(self->playerScores[i], HomeRunMode_GetClubRow(0)[next].score, 1, 0);
        NumberText_SetAlign(self->playerScores[i], 1);
        place = Layout_GetPlace(playerScorePlace_3335B4.layout, playerScorePlace_3335B4.item);
        Pane_SetPosXY(self->playerScores[i], place[0], place[1]);
        self->playerNames[i] = (Widget_3335B4 *)PlayerPlate_New(&self->playerRows[i], 1);
        PlayerPlate_SetBack(self->playerNames[i], HomeRunMode_GetClubRow(0)[next].nameStyle);
        PlayerPlate_SetName(self->playerNames[i], HomeRunMode_GetClubRow(0)[next].name);
        Pane_SetRoot(self->playerNames[i], 0);
        PlayerPlate_SetForm(self->playerNames[i], HomeRunMode_GetClubRow(0)[next].nameColor);
        place = Layout_GetPlace(playerNamePlace_3335B4.layout, playerNamePlace_3335B4.item);
        Pane_SetPosXY(self->playerNames[i], place[0], place[1]);
        self->playerIcons[i] = (Widget_3335B4 *)TeamCell_Create(&self->playerRows[i], HomeRunMode_GetClubRow(0)[next].position, 0);
        Pane_SetRoot(self->playerIcons[i], 0);
        place = Layout_GetPlace(playerIconPlace_3335B4.layout, playerIconPlace_3335B4.item);
        Pane_SetPosXY(self->playerIcons[i], place[0], place[1]);
        self->playerIcons[i]->SetVisible(1);
    }
    s32 markItems[4] = { 0x400BA3D4, 0x400BA41C, 0x400BA464, 0x400BA4AC };
    self->markImages[1] = (Widget_3335B4 *)SurfBuilder_Create(0x40);
    for (u8 k = 0; k < 3; k++) {
        SurfBuilder_AddFromFile(self->markImages[1], FILE_env_homerun_parts, markItems[k]);
    }
    Screen_AttachNode(&self->marks[1], (void *)Screen_GetLayer(self, 13));
    Picture_SetData(&self->marks[1], SurfBuilder_Build(self->markImages[1], 1));
    Pane_SetRoot(&self->marks[1], 0);
    self->marks[1].SetVisible(0);
    Screen_AttachNode(&self->playerPane, (void *)Screen_GetLayer(self, 9));
    self->playerPaneImage = (Widget_3335B4 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->playerPaneImage, FILE_env_homerun_ranking, 0x40030C44);
    SurfBuilder_AddGroup(self->playerPaneImage, FILE_env_homerun_ranking, 0x40041500);
    Picture_SetData(&self->playerPane, SurfBuilder_Build(self->playerPaneImage, 1));
    self->playerPane.SetVisible(1);
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Screen_AddHelpButton(void *, s32, s32);
void *fn_1_CC724(void *);
void *StretchFrame_New(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
}
/* Makes the two lists, the cursor and the scroll bar. */
extern "C" void HomeRunRecordMenu_BuildParts(Scene_3335B4 *self) {
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 14, 4);
    fn_1_E5030(self, FILE_env_homerun_parts, 0x400A9A28);
    HomeRunRecordMenu_BuildRanking(self);
    HomeRunRecordMenu_BuildClubs(self);
    self->cursor = (Widget_3335B4 *)StretchFrame_New(fn_1_CC724(self), 0);
    Pane_SetRoot(self->cursor, 0);
    StretchFrame_SetInnerSize(self->cursor, 75.0f, 45.0f);
    self->cursor->SetVisible(0);
    s16 *place = Layout_GetPlace(cursorPlaces_3335B4[self->cursorOrder].layout, cursorPlaces_3335B4[self->cursorOrder].item);
    StretchFrame_SetPos(self->cursor, place[0], place[1]);
    s16 *top = Layout_GetPlace(FILE_env_homerun_ranking, 0x40000064);
    s16 *bottom = Layout_GetPlace(FILE_env_homerun_ranking, 0x40000068);
    self->scrollBar = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 11), self->batterCount, 4, 3, bottom[1] - top[1], 0, 1, 0.125f);
    ScrollBar_SetPos(self->scrollBar, top[0], top[1]);
    ScrollBar_Show(self->scrollBar, 0);
    if (self->batterCount > 0) {
        ScrollBar_Show(self->scrollBar, 1);
    } else {
        ScrollBar_Show(self->scrollBar, 0);
    }
    HomeRunRecordMenu_MarkOwnRow(self, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
/* Puts the mark on the row of the player's own entry. */
extern "C" void HomeRunRecordMenu_MarkOwnRow(Scene_3335B4 *self, u8 row) {
    for (u8 i = 0; i < 2; i++) {
        Picture_SetAutoPos(&self->marks[i], 0);
        self->marks[i].SetVisible(0);
    }
    switch (((HomeRunRecordMenu *)self)->nextOrder) {
    case 0:
        if (HomeRunMode_GetPlayerData()[1] != 0xFF) {
            Picture_SetAutoPos((Widget_3335B4 *)((HomeRunRecordMenu *)self)->marks[0], 1);
            Screen_MoveNode(&self->marks[0], &self->batterRows[HomeRunMode_GetPlayerData()[1]], 0);
            self->marks[0].SetVisible(1);
        }
        break;
    case 1:
        if (HomeRunMode_GetPlayerData()[2] != 0xFF) {
            Picture_SetAutoPos((Widget_3335B4 *)((HomeRunRecordMenu *)self)->marks[0], 1);
            Screen_MoveNode(&self->marks[0], &self->batterRows[HomeRunMode_GetPlayerData()[2]], 0);
            self->marks[0].SetVisible(1);
        }
        break;
    case 2:
        if (HomeRunMode_GetPlayerData()[4] != 0xFF) {
            Screen_MoveNode((Widget_3335B4 *)((HomeRunRecordMenu *)self)->marks[1], &self->playerRows[row], 0);
            Picture_SetAutoPos(&self->marks[1], 1);
            self->marks[1].SetVisible(1);
        }
        break;
    case 3:
        if (HomeRunMode_GetPlayerData()[5] != 0xFF) {
            Screen_MoveNode((Widget_3335B4 *)((HomeRunRecordMenu *)self)->marks[1], &self->playerRows[row], 0);
            Picture_SetAutoPos(&self->marks[1], 1);
            self->marks[1].SetVisible(1);
        }
        break;
    }
}
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_1260B8[56] = {
    0, 0, (void *)HomeRunRecordMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady,
    (void *)fn_1_333D60, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)HomeRunRecordMenu_BuildStep,
    (void *)Screen_UpdateEnter, (void *)HomeRunRecordMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)HomeRunRecordMenu_UpdateChange, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_333E08, (void *)fn_1_333E10, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_333E28, (void *)fn_1_333E4C,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
