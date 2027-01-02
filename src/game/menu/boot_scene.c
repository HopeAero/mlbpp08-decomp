/* BootScene. Code from 0x714250 to 0x7149EC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/match/game_state.h"
#include "game/ui/screen_types.h"
#include "game/match/cpu_sub.h"
#include "game/match/game_root.h"
#include "game/match/hud/formation_menu.h"
#include "engine/model/shape.h"
#include "game/arrange/arrange_roster.h"
#include "game/home_run/home_run_menu.h"
#include "game/menu/card_collection.h"
#include "game/menu/display_style_menu.h"
#include "game/menu/rules_menu.h"
#include "game/menu/shop_cart.h"
#include "game/menu/shop_menu_lists.h"
#include "game/menu/stadium_select_menu.h"
#include "game/menu/versus_menu.h"
#include "game/mii/mii.h"
#include "game/profile/profile_save_job.h"
#include "game/profile/profile_table.h"
#include "game/save/data_menu.h"
#include "game/save/save_block.h"
#include "game/save/save_blocks.h"
#include "game/save/save_jobs.h"
#include "game/save/saved_player_browser.h"
#include "game/system/popup.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/save/save_port.h"

/* 0x5C bytes */
typedef struct BootScene {
    /* 00 */ ScreenBase base;
    /* 50 */ u8 pad50[0x4];
    /* 54 */ void *bootSavePort;
    /* 58 */ void *unk58;
} BootScene;

typedef struct O7142C0 { void *vt; u8 pad[0x44]; void *vt48; u8 pad4C[8]; s32 unk54; s32 unk58; } O7142C0;

extern u8 *gMatch;
/* a tree of boxes: marks the entries of the leaves that the view touches */
typedef struct { f32 v[4]; } Box71091C __attribute__((aligned(16)));
/* SF_AAA */
extern void *lbl_1_data_167930[];
extern void BootScene_ResetGame(void *);
extern s32 *StepState_Destroy(void *, s32);
s32 BootScene_Create(s32 arg0);

/* Creates the first scene of the game. */
#pragma dont_inline on
s32 BootScene_New(s32 arg0) {
    s32 p = (s32)Memory_New(0x5c);
    if (p != 0) {
        p = BootScene_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start((void *)p, (void *)arg0, -1);
    return p;
}

/* Prepares the first scene and puts the whole game at its starting values. */
s32 BootScene_Create(s32 a) {
    O7142C0 *arg0 = (O7142C0 *)a;
    ScreenBase_Create(arg0);
    StepState_Create(&arg0->vt48);
    arg0->vt = lbl_1_data_167930;
    arg0->vt48 = (u8 *)lbl_1_data_167930 + 0x84;
    arg0->unk54 = 0;
    arg0->unk58 = 0;
    BootScene_ResetGame(arg0);
    StepState_Set(&arg0->vt48, 0);
    return (s32)arg0;
}

/* Destroys the first scene of the game. */
void *BootScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        StepState_Destroy(((u8 *)((BootScene *)arg0) + OFFSET_OF(BootScene, base.unk48)), 0);
        ScreenBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern const s32 lbl_1_rodata_46480[];

/* Asks for the files of the first scene. */
void BootScene_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_46480), 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the first scene are loaded. */
void BootScene_AreFilesLoaded(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

void fn_1_7148DC(void *);

/* Gets the first scene ready to run. */
void BootScene_Build(void *arg0) {
    fn_1_7148DC(arg0);
    HomeMenu_SetBlocked(1);
    LoadingSign_Show(0);
    Screen_SetState(arg0, 5);
}
extern u8 gMem2Heap[];
s32 fn_1_8B374(void *);
void CardCollection_Reset(void *);
void *Save_ResetUnlockedExtras(void);
#define GET(n) r = Save_GetSection(n); p = *(u8 **)(self + 0x58) + r[0];
#define CHK ((s32 (*)(u8 *, s32))Memory_IsAllZero)(p, r[1]) == 0

/* Starts the game: checks the memory, reads the saved game and shares out its parts. */
void BootScene_Update(u8 *self) {
    s32 *r;
    u8 *p;
    switch (((s32 (*)(void *))fn_1_8B374)(((u8 *)((BootScene *)self) + OFFSET_OF(BootScene, base.unk48)))) {
    case 0:
        if (((s32 (*)(void *))Screen_IsInUse)(Popup_Get()) != 0 && ((s32 (*)(void *))fn_1_B8908)(Popup_Get()) == 0) {
            StepState_Set(self + OFFSET_OF(BootScene, base.unk48), 1);
        }
        break;
    case 1:
        ((BootScene *)self)->bootSavePort = ((void *(*)(u8 *, s32))BootSavePort_New)(self, 0);
        if (((BootScene *)self)->bootSavePort != 0) {
            StepState_Set(self + OFFSET_OF(BootScene, base.unk48), 2);
        }
        break;
    case 2:
        if (((s32 (*)(void *))SavePort_IsBusy)(((BootScene *)self)->bootSavePort) == 0) {
            StepState_Set(self + OFFSET_OF(BootScene, base.unk48), 3);
        }
        break;
    case 3:
        if (((BootScene *)self)->unk58 == 0) {
            ((BootScene *)self)->unk58 = ((void *(*)(u8 *, s32, s32))Heap_AllocFromTail)(gMem2Heap, 0xD0000, 0x4000);
        }
        if (((BootScene *)self)->unk58 != 0 && ((s32 (*)(void *, void *, s32))BootSavePort_StartReadAll)(((BootScene *)self)->bootSavePort, ((BootScene *)self)->unk58, 0xD0000) != 0) {
            StepState_Set(self + OFFSET_OF(BootScene, base.unk48), 4);
        }
        break;
    case 4:
        if (((s32 (*)(void *))SavePort_IsBusy)(((BootScene *)self)->bootSavePort) == 0) {
            if (((s32 (*)(void *))SavePort_GetResult)(((BootScene *)self)->bootSavePort) == 1) {
                GET(1)
                if (CHK) {
                    ((void (*)(u8 *))SaveScreen_UnpackExtras)(p);
                    memcpy(((void *(*)(void))SaveScreen_GetSystemBuffer)(), p + 0x34, 0x136);
                    ((void (*)(void))CardCollection_Unpack)();
                } else {
                    CardCollection_Reset(Save_ResetUnlockedExtras());
                }
                GET(2)
                if (CHK) {
                    ((void (*)(u8 *))Arrange_UnpackTeams)(p);
                } else {
                    Arrange_ClearSlots();
                }
                GET(3)
                if (CHK) {
                    ((void (*)(u8 *))fn_1_758334)(p);
                } else {
                    ((s32 (*)())fn_1_757E9C)(1);
                }
                GET(4)
                if (CHK) {
                    ((void (*)(u8 *))Defense_RestoreFormations)(p);
                } else {
                    ((s32 (*)())Defense_ResetAllFormations)();
                }
                GET(5)
                if (CHK) {
                    ((void (*)(u8 *))SoundOptions_Load)(p);
                } else {
                    ((s32 (*)())SoundOptions_Reset)();
                }
                GET(6)
                if (CHK) {
                    ((void (*)(u8 *))DisplayStyle_Restore)(p);
                } else {
                    ((s32 (*)())DisplayStyle_ResetSaved)();
                }
                GET(7)
                if (CHK) {
                    memcpy(((void *(*)(void))HomeRunSave_GetBuffer)(), p, 0x149A);
                    ((void (*)(void))HomeRunSave_Unpack)();
                }
                GET(9)
                if (CHK) {
                    ((void (*)(u8 *))SavedPlayers_UnpackAllToMatch)(p);
                }
                GET(10)
                if (CHK) {
                    ((void (*)(u8 *))PracticeOptions_Unpack)(p);
                } else {
                    ((s32 (*)())PracticeOptions_Reset)();
                }
                GET(11)
                if (CHK) {
                    ((void (*)(u8 *))SaveScreen_UnpackMatchOptions)(p);
                } else {
                    ((s32 (*)())SaveScreen_ResetMatchOptions)();
                }
                GET(12)
                if (CHK) {
                    ((void (*)(u8 *))ProfileSaveJob_UnpackAll)(p);
                } else {
                    ((s32 (*)())ProfileTable_ClearAll)();
                }
                GET(13)
                if (CHK) {
                    ((void (*)(u8 *))GameData_Restore)(p);
                }
            }
            if (((BootScene *)self)->bootSavePort != 0) {
                Task_Kill(((BootScene *)self)->bootSavePort);
                ((BootScene *)self)->bootSavePort = 0;
            }
            if (((BootScene *)self)->unk58 != 0) {
                Memory_Free(((BootScene *)self)->unk58);
                ((BootScene *)self)->unk58 = 0;
            }
            StepState_Set(self + OFFSET_OF(BootScene, base.unk48), 5);
        }
        break;
    case 5:
        Screen_SetState(self, 7);
        break;
    }
}
#undef GET
#undef CHK

/* Leaves the first scene for the one of the logos and licences. */
void BootScene_GoToLogos(void *arg0) {
    Scene_RequestReplace(Scene_GetManager(), 2);
    Screen_SetState(arg0, 8);
}

void fn_1_7148DC(void *arg0) {
}

extern u8 *gGameState;
extern u8 *gHomeRunMode;
extern void Scene_SaveCursor(void *, s32, s32);

/* Puts every part of the game at its starting values: created players, Arrange teams, settings and modes. */
void BootScene_ResetGame(void *arg0) {
    s32 i;
    u8 kind;
    ((GameState *)gGameState)->mode = 0xC;
    ((GameState *)gGameState)->practiceKind = 0;
    Scene_SaveCursor(Scene_GetManager(), 5, 0);
    for (i = 0; i < 0xC8; i++) {
        Player_SetSavedNameLetter(gMatch + 0xECD0 + i * 0xE4, 0, 0xFFFF);
    }
    kind = Team_GetByListPlace(1);
    gHomeRunMode[0xFED] = kind;
    gHomeRunMode[0xFEE] = 0;
    gHomeRunMode[0xFEC] = 4;
    CardCollection_Reset(Save_ResetUnlockedExtras());
    Arrange_ClearSlots();
    SoundOptions_Reset();
    PracticeRulesMenu_ResetSettings();
    MatchOptions_ResetAllCustom();
    fn_1_757E9C(1);
    Defense_ResetAllFormations();
    DisplayStyle_ResetSaved();
    PracticeOptions_Reset();
    PracticeOptions_Reset();
    SaveScreen_ResetMatchOptions();
    ProfileTable_ClearAll();
}

const s32 lbl_1_rodata_46480[2] = { 0, 0 };
#pragma dont_inline reset
