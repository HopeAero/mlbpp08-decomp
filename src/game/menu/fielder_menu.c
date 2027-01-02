/* FielderMenu, LinkedList and LinkedListNode. Code from 0xEBA78 to 0xEF62C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/match/game_state.h"
#include "game/menu/lineup_menu_data.h"
#include "game/menu/lineup_menu_flags_data.h"
#include "game/menu/linked_list_data.h"
#include "game/menu/linked_list_node_data.h"
#include "game/menu/row_node_list_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/batting_order_menu.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/form_icon.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/success/success_game_over.h"
#include "game/ui/panel.h"

/* 0xC bytes */
typedef struct LineupPick {
    /* 00 */ s32 column;
    /* 04 */ s32 index;
    /* 08 */ u8 isActive;
} LineupPick;

/* 0x3260 bytes */
typedef struct FielderMenu {
    /* 0000 */ LineupMenu menu;
    /* 2B34 */ void *lineupColumn;
    /* 2B38 */ u8 pad2B38[0x8];
    /* 2B40 */ u8 unk2B40[3][0x100];
    /* 2E40 */ RowNodeList rowNodes;
    /* 2E5C */ u8 cursorList[16];
    /* 2E6C */ u8 pad2E6C[0xC];
    /* 2E78 */ ListCursor cursor;
    /* 2EE4 */ u8 pad2EE4[0xC];
    /* 2EF0 */ u8 obj2EF0[0xE0];
    /* 2FD0 */ Pane pane2FD0;
    /* 30AC */ u8 pad30AC[0x4];
    /* 30B0 */ Pane pane30B0;
    /* 318C */ u8 pad318C[0x4];
    /* 3190 */ void *panel;
    /* 3194 */ void *scrollBar;
    /* 3198 */ s32 unk3198;
    /* 319C */ u8 pad319C[0x4];
    /* 31A0 */ int unk31A0;
    /* 31A4 */ int unk31A4;
    /* 31A8 */ int unk31A8;
    /* 31AC */ int unk31AC;
    /* 31B0 */ int unk31B0;
    /* 31B4 */ int unk31B4;
    /* 31B8 */ s32 unk31B8;
    /* 31BC */ LineupPick lineupPick;
    /* 31C8 */ u8 pad31C8[0x8];
    /* 31D0 */ Slide slide;
    /* 3250 */ u8 fielderMenu[1];
    /* 3251 */ u8 unk3251;
    /* 3252 */ u8 pad3252[0xE];
} FielderMenu;

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void FielderMenu_BuildTopButtons(FielderMenu *);
s32 FielderMenu_CanScrollDown(void *);
s32 FielderMenu_CanScrollUp(void *);
void *FielderMenu_Create(void *);
void *FielderMenu_Destroy(void *, s32);
void FielderMenu_DrawCursor(u8 *);
void FielderMenu_LoadFiles(void *);
void *FielderMenu_New(void *);
void LineupMenuFlags_SetTeamBanner(void *, s32);
void LineupPick_Clear(void *);
void LineupPick_Set(void *, s32, s32);
u8 *MatchOptionsMenu_GetItemRule(s32, s32);
void MatchOptions_ApplyPreset(void *, s32, s32, s32);
void MatchOptions_InitForMatch(void);
void MatchOptions_InitForPractice(void);
s8 MatchOptions_PackDifficulty(s32, s32);
void MatchOptions_ResetAllCustom(void);
void MatchOptions_ResetDefaults(u8 *, s32);
void *RowNodeList_Create(void *);
void *RowNodeList_Destroy(void *, s32);
void fn_1_ED098(void);
#ifdef __cplusplus
}
#endif

typedef void (*MenuCallback)(void);

#pragma cplusplus on
struct VEC76C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
struct ObjEDB68 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern s32 Match_GetGameMode(void);
extern s8 *Match_GetOptions(s32);
extern s32 Match_GetOptionPreset(s32);
extern s32 Match_GetControlMode(void);
extern void Match_SetConditionChoice(s32, s8);

#pragma cplusplus on
class ECA44Obj {
public:
    virtual ~ECA44Obj(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29();
    virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34();
    virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39();
    virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44();
    virtual void m45(); virtual void m46(); virtual void m47(); virtual void m48(); virtual void m49();
    virtual void *m50(); virtual void m51(); virtual void m52(); virtual void m53(); virtual void m54();
    virtual void m55(); virtual void m56(); virtual void m57(); virtual void m58(); virtual void m59();
    u8 pad4[0x2B34 - 0x4];
    ECA44Obj *unk2B34;
    u8 pad2B38[0x3190 - 0x2B38];
    ECA44Obj *unk3190;
};
#pragma cplusplus reset

#pragma cplusplus on
struct ObjEF2F0_Sub {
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
struct ObjEF2F0 {
    u8 pad[0x30B0];
    u8 unk30B0[0xE4];
    s32 unk3194;
    s32 unk3198;
    u8 pad319C[4];
    s32 unk31A0;
    u8 pad31A4[0x31D0 - 0x31A4];
    ObjEF2F0_Sub sub;
};
#pragma cplusplus reset
extern s16 PlayerPlate_GetHeight(void);

typedef struct {
    s32 fields[5];
} EBA78Elem;
struct {
    EBA78Elem a[46];
    EBA78Elem b[46];
} lbl_1_data_16BA0 = {
    {
        { { 0, 22, 1, -1, 23 } },
        { { 1, 0, 2, -1, 24 } },
        { { 2, 1, 4, -1, 25 } },
        { { 3, 2, 100, 105, 4 } },
        { { 4, 2, 6, 3, 27 } },
        { { 5, 104, 106, 101, 6 } },
        { { 6, 4, 8, 5, 29 } },
        { { 7, 100, 102, 107, 8 } },
        { { 8, 6, 10, 7, 31 } },
        { { 9, 106, 11, 103, 10 } },
        { { 10, 8, 11, 9, 33 } },
        { { 11, 10, 12, -1, 34 } },
        { { 12, 11, 14, -1, 35 } },
        { { 13, 12, 15, 109, 14 } },
        { { 14, 12, 15, 13, 37 } },
        { { 15, 14, 16, -1, 38 } },
        { { 16, 15, 17, -1, 39 } },
        { { 17, 16, 18, -1, 40 } },
        { { 18, 17, 19, -1, 41 } },
        { { 19, 18, 20, -1, 42 } },
        { { 20, 19, 21, -1, 43 } },
        { { 21, 20, 22, -1, 44 } },
        { { 22, 21, 0, -1, 45 } },
        { { 23, 45, 24, 0, -1 } },
        { { 24, 23, 25, 1, -1 } },
        { { 25, 24, 27, 2, -1 } },
        { { 26, 25, 101, 27, 104 } },
        { { 27, 25, 29, 4, 26 } },
        { { 28, 105, 107, 29, 100 } },
        { { 29, 27, 31, 6, 28 } },
        { { 30, 101, 103, 31, 106 } },
        { { 31, 29, 33, 8, 30 } },
        { { 32, 107, 34, 33, 102 } },
        { { 33, 31, 34, 10, 32 } },
        { { 34, 33, 35, 11, -1 } },
        { { 35, 34, 37, 12, -1 } },
        { { 36, 35, 38, 37, 108 } },
        { { 37, 35, 38, 14, 36 } },
        { { 38, 37, 39, 15, -1 } },
        { { 39, 38, 40, 16, -1 } },
        { { 40, 39, 41, 17, -1 } },
        { { 41, 40, 42, 18, -1 } },
        { { 42, 41, 43, 19, -1 } },
        { { 43, 42, 44, 20, -1 } },
        { { 44, 43, 45, 21, -1 } },
        { { 45, 44, 23, 22, -1 } },
    }, {
        { { 0, 22, 1, -1, -1 } },
        { { 1, 0, 2, -1, -1 } },
        { { 2, 1, 4, -1, -1 } },
        { { 3, 2, 100, -1, 4 } },
        { { 4, 2, 6, 3, -1 } },
        { { 5, 104, 106, -1, 6 } },
        { { 6, 4, 8, 5, -1 } },
        { { 7, 100, 102, -1, 8 } },
        { { 8, 6, 10, 7, -1 } },
        { { 9, 106, 11, -1, 10 } },
        { { 10, 8, 11, 9, -1 } },
        { { 11, 10, 12, -1, -1 } },
        { { 12, 11, 14, -1, -1 } },
        { { 13, 12, 15, -1, 14 } },
        { { 14, 12, 15, 13, -1 } },
        { { 15, 14, 16, -1, -1 } },
        { { 16, 15, 17, -1, -1 } },
        { { 17, 16, 18, -1, -1 } },
        { { 18, 17, 19, -1, -1 } },
        { { 19, 18, 20, -1, -1 } },
        { { 20, 19, 21, -1, -1 } },
        { { 21, 20, 22, -1, -1 } },
        { { 22, 21, 0, -1, -1 } },
        { { 23, 45, 24, -1, -1 } },
        { { 24, 23, 25, -1, -1 } },
        { { 25, 24, 27, -1, -1 } },
        { { 26, 25, 101, 27, -1 } },
        { { 27, 25, 29, -1, 26 } },
        { { 28, 105, 107, 29, -1 } },
        { { 29, 27, 31, -1, 28 } },
        { { 30, 101, 103, 31, -1 } },
        { { 31, 29, 33, -1, 30 } },
        { { 32, 107, 34, 33, -1 } },
        { { 33, 31, 34, -1, 32 } },
        { { 34, 33, 35, -1, -1 } },
        { { 35, 34, 37, -1, -1 } },
        { { 36, 35, 38, 37, -1 } },
        { { 37, 35, 38, -1, 36 } },
        { { 38, 37, 39, -1, -1 } },
        { { 39, 38, 40, -1, -1 } },
        { { 40, 39, 41, -1, -1 } },
        { { 41, 40, 42, -1, -1 } },
        { { 42, 41, 43, -1, -1 } },
        { { 43, 42, 44, -1, -1 } },
        { { 44, 43, 45, -1, -1 } },
        { { 45, 44, 23, -1, -1 } },
    }
};
/* Gets the layout descriptor of an option widget for single- or two-player mode. */
EBA78Elem *MatchOptionsMenu_GetWidgetDesc(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    if (arg0 == 1 || arg0 == 4 || arg0 == 6) {
        return &lbl_1_data_16BA0.b[arg1];
    }
    return &lbl_1_data_16BA0.a[arg1];
}

extern s32 lbl_1_data_172D0[];
/* Gets the visibility and lock rule entry for an option item in the current layout mode. */
u8 *MatchOptionsMenu_GetItemRule(s32 arg0, s32 arg1) {
    return ((u8 *)lbl_1_data_172D0) + arg0 * 0x228 + arg1 * 0xC;
}

/* Initializes both sides' match options for Exhibition, Demo, or Practice mode. */
void MatchOptions_InitForMatch(void) {
    s32 mode;
    s32 i;
    s8 *p;
    mode = Match_GetGameMode();
    for (i = 0; i < 2; i++) {
        MatchOptions_ResetDefaults((u8 *)Match_GetOptions(i), i);
    }
    if (mode == 0 || mode == 0x80) {
        for (i = 0; i < 2; i++) {
            p = Match_GetOptions(i);
            mode = Match_GetOptionPreset(i);
            MatchOptions_ApplyPreset(p, i, Match_GetControlMode(), mode);
            Match_SetConditionChoice(i, 0);
        }
    } else if (mode == 3) {
        MatchOptions_InitForPractice();
    }
}

extern void *memset(void *, int, u32);
/* Resets one side's 25-byte match options block to base default values. */
void MatchOptions_ResetDefaults(u8 *arg0, s32 arg1) {
    memset(arg0, 0, 0x19);
    ((MatchOptions *)arg0)->unk1 = 1;
    ((MatchOptions *)arg0)->unk0 = 0;
    ((MatchOptions *)arg0)->unk2 = 0;
    ((MatchOptions *)arg0)->cpuRuns = 0;
    ((MatchOptions *)arg0)->runLevel = 0;
    ((MatchOptions *)arg0)->cpuFields = 0;
    ((MatchOptions *)arg0)->fieldLevel = 0;
    ((MatchOptions *)arg0)->cpuBats = 0;
    ((MatchOptions *)arg0)->batLevel = 0;
    ((MatchOptions *)arg0)->cpuPitches = 0;
    ((MatchOptions *)arg0)->pitchLevel = 0;
    ((MatchOptions *)arg0)->cpuSubs = 0;
    ((MatchOptions *)arg0)->swingHelp = 2;
    ((MatchOptions *)arg0)->swingHelpLevel = 1;
    ((MatchOptions *)arg0)->unk16 = 0;
    ((MatchOptions *)arg0)->unk11 = 0;
    ((MatchOptions *)arg0)->hidesLandingMark = 0;
    ((MatchOptions *)arg0)->unkE = 0;
    ((MatchOptions *)arg0)->unkF = 0;
    ((MatchOptions *)arg0)->unk10 = 0;
    ((MatchOptions *)arg0)->unk14 = 0;
    ((MatchOptions *)arg0)->unk15 = 0;
}

extern s8 *Match_GetCustomOptions(s32);
/* Fills one side's match options block from a control mode and preset choice. */
void MatchOptions_ApplyPreset(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = arg0;
    u8 *src;

    MatchOptions_ResetDefaults(p, arg1);
    if (arg2 == 0) {
        if (arg1 == 0) {
            if (arg3 == 2) {
                ((MatchOptions *)p)->cpuRuns = 2;
                ((MatchOptions *)p)->runLevel = 1;
                ((MatchOptions *)p)->cpuFields = 2;
                ((MatchOptions *)p)->fieldLevel = 1;
                ((MatchOptions *)p)->cpuBats = 0;
                ((MatchOptions *)p)->batLevel = 0;
                ((MatchOptions *)p)->cpuPitches = 0;
                ((MatchOptions *)p)->pitchLevel = 0;
                ((MatchOptions *)p)->cpuSubs = 1;
                ((MatchOptions *)p)->unk16 = 0;
                ((MatchOptions *)p)->unkF = 1;
                ((MatchOptions *)p)->unk15 = 0;
                ((MatchOptions *)p)->swingHelp = 2;
                ((MatchOptions *)p)->swingHelpLevel = 3;
            } else if (arg3 == 0) {
                ((MatchOptions *)p)->hidesLandingMark = 1;
                ((MatchOptions *)p)->unkE = 1;
                ((MatchOptions *)p)->unk10 = 1;
                ((MatchOptions *)p)->unkF = 2;
                ((MatchOptions *)p)->unk15 = 2;
                ((MatchOptions *)p)->swingHelp = 0;
                ((MatchOptions *)p)->unk16 = 1;
            } else if (arg3 == 1) {
                ((MatchOptions *)p)->unkF = 0;
            } else if (arg3 == 3) {
                src = (void *)Match_GetCustomOptions(0);
                ((MatchOptions *)p)->unk0 = src[0];
                ((MatchOptions *)p)->unk1 = src[1];
                ((MatchOptions *)p)->unk2 = src[2];
                ((MatchOptions *)p)->cpuRuns = src[3];
                ((MatchOptions *)p)->runLevel = src[4];
                ((MatchOptions *)p)->cpuFields = src[5];
                ((MatchOptions *)p)->fieldLevel = src[6];
                ((MatchOptions *)p)->cpuBats = src[7];
                ((MatchOptions *)p)->batLevel = src[8];
                ((MatchOptions *)p)->cpuPitches = src[9];
                ((MatchOptions *)p)->pitchLevel = src[10];
                ((MatchOptions *)p)->cpuSubs = src[11];
                ((MatchOptions *)p)->swingHelp = src[12];
                ((MatchOptions *)p)->hidesLandingMark = src[13];
                ((MatchOptions *)p)->unkE = src[14];
                ((MatchOptions *)p)->unkF = src[15];
                ((MatchOptions *)p)->unk10 = src[16];
                ((MatchOptions *)p)->unk11 = src[17];
                ((MatchOptions *)p)->unk12 = src[18];
                ((MatchOptions *)p)->unk13 = src[19];
                ((MatchOptions *)p)->unk14 = src[20];
                ((MatchOptions *)p)->unk15 = src[21];
                ((MatchOptions *)p)->unk16 = src[22];
                ((MatchOptions *)p)->swingHelpLevel = src[23];
                ((MatchOptions *)p)->unk18 = src[24];
            }
        } else if (arg1 == 1) {
            ((MatchOptions *)p)->cpuRuns = 2;
            ((MatchOptions *)p)->runLevel = 1;
            ((MatchOptions *)p)->cpuFields = 2;
            ((MatchOptions *)p)->fieldLevel = 1;
            ((MatchOptions *)p)->cpuBats = 2;
            ((MatchOptions *)p)->batLevel = 1;
            ((MatchOptions *)p)->cpuPitches = 2;
            ((MatchOptions *)p)->pitchLevel = 1;
            ((MatchOptions *)p)->cpuSubs = 10;
            ((MatchOptions *)p)->swingHelp = 0;
            ((MatchOptions *)p)->swingHelpLevel = 0;
            ((MatchOptions *)p)->unk16 = 0;
            ((MatchOptions *)p)->unkF = 2;
            ((MatchOptions *)p)->unk15 = 0;
            ((MatchOptions *)p)->hidesLandingMark = 1;
        }
    } else if (arg2 == 1) {
        if (arg3 == 2) {
            ((MatchOptions *)p)->cpuRuns = 2;
            ((MatchOptions *)p)->runLevel = 1;
            ((MatchOptions *)p)->cpuFields = 2;
            ((MatchOptions *)p)->fieldLevel = 1;
            ((MatchOptions *)p)->cpuBats = 0;
            ((MatchOptions *)p)->batLevel = 0;
            ((MatchOptions *)p)->cpuPitches = 0;
            ((MatchOptions *)p)->pitchLevel = 0;
            ((MatchOptions *)p)->cpuSubs = 1;
            ((MatchOptions *)p)->unk16 = 0;
            ((MatchOptions *)p)->unkF = 1;
            ((MatchOptions *)p)->unk15 = 0;
            ((MatchOptions *)p)->swingHelp = 2;
            ((MatchOptions *)p)->swingHelpLevel = 3;
        } else if (arg3 == 0) {
            ((MatchOptions *)p)->hidesLandingMark = 1;
            ((MatchOptions *)p)->unkE = 1;
            ((MatchOptions *)p)->unk10 = 1;
            ((MatchOptions *)p)->unkF = 2;
            ((MatchOptions *)p)->unk15 = 2;
            ((MatchOptions *)p)->swingHelp = 0;
            ((MatchOptions *)p)->unk16 = 1;
        } else if (arg3 == 1) {
            ((MatchOptions *)p)->unkF = 0;
        } else if (arg3 == 3) {
            src = (void *)Match_GetCustomOptions(arg1);
            ((MatchOptions *)p)->unk0 = src[0];
            ((MatchOptions *)p)->unk1 = src[1];
            ((MatchOptions *)p)->unk2 = src[2];
            ((MatchOptions *)p)->cpuRuns = src[3];
            ((MatchOptions *)p)->runLevel = src[4];
            ((MatchOptions *)p)->cpuFields = src[5];
            ((MatchOptions *)p)->fieldLevel = src[6];
            ((MatchOptions *)p)->cpuBats = src[7];
            ((MatchOptions *)p)->batLevel = src[8];
            ((MatchOptions *)p)->cpuPitches = src[9];
            ((MatchOptions *)p)->pitchLevel = src[10];
            ((MatchOptions *)p)->cpuSubs = src[11];
            ((MatchOptions *)p)->swingHelp = src[12];
            ((MatchOptions *)p)->hidesLandingMark = src[13];
            ((MatchOptions *)p)->unkE = src[14];
            ((MatchOptions *)p)->unkF = src[15];
            ((MatchOptions *)p)->unk10 = src[16];
            ((MatchOptions *)p)->unk11 = src[17];
            ((MatchOptions *)p)->unk12 = src[18];
            ((MatchOptions *)p)->unk13 = src[19];
            ((MatchOptions *)p)->unk14 = src[20];
            ((MatchOptions *)p)->unk15 = src[21];
            ((MatchOptions *)p)->unk16 = src[22];
            ((MatchOptions *)p)->swingHelpLevel = src[23];
            ((MatchOptions *)p)->unk18 = src[24];
        }
    } else if (arg2 == 2) {
        ((MatchOptions *)p)->cpuRuns = 2;
        ((MatchOptions *)p)->runLevel = 2;
        ((MatchOptions *)p)->cpuFields = 2;
        ((MatchOptions *)p)->fieldLevel = 2;
        ((MatchOptions *)p)->cpuBats = 2;
        ((MatchOptions *)p)->batLevel = 2;
        ((MatchOptions *)p)->cpuPitches = 2;
        ((MatchOptions *)p)->pitchLevel = 2;
        ((MatchOptions *)p)->swingHelp = 0;
        ((MatchOptions *)p)->swingHelpLevel = 0;
        ((MatchOptions *)p)->cpuSubs = 10;
        ((MatchOptions *)p)->unk16 = 0;
    }
}

extern s8 *Match_GetPracticeSettings(void);
extern u8 *gGameState;
/* Sets default player and CPU options for Practice mode and stores backup copies. */
void MatchOptions_InitForPractice(void) {
    s32 i;
    u8 *p;
    u8 v;
    u8 *src;
    u8 *dst;

    for (i = 0; i < 2; i++) {
        MatchOptions_ResetDefaults((u8 *)Match_GetOptions(i), i);
    }
    p = (u8 *)Match_GetOptions(1);
    v = Match_GetPracticeSettings()[0xF];
    p[3] = 2;
    p[4] = v;
    p[5] = 2;
    p[6] = v;
    p[7] = 2;
    p[8] = v;
    p[9] = 2;
    p[10] = v;
    p[11] = 10;
    p[12] = 0;
    p[23] = 0;
    p[15] = 2;
    src = (u8 *)Match_GetOptions(0);
    dst = gGameState;
    dst[OFFSET_OF(GameState, practiceOptions)] = src[0];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk1)] = src[1];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk2)] = src[2];
    dst[OFFSET_OF(GameState, practiceOptions[0].cpuRuns)] = src[3];
    dst[OFFSET_OF(GameState, practiceOptions[0].runLevel)] = src[4];
    dst[OFFSET_OF(GameState, practiceOptions[0].cpuFields)] = src[5];
    dst[OFFSET_OF(GameState, practiceOptions[0].fieldLevel)] = src[6];
    dst[OFFSET_OF(GameState, practiceOptions[0].cpuBats)] = src[7];
    dst[OFFSET_OF(GameState, practiceOptions[0].batLevel)] = src[8];
    dst[OFFSET_OF(GameState, practiceOptions[0].cpuPitches)] = src[9];
    dst[OFFSET_OF(GameState, practiceOptions[0].pitchLevel)] = src[10];
    dst[OFFSET_OF(GameState, practiceOptions[0].cpuSubs)] = src[11];
    dst[OFFSET_OF(GameState, practiceOptions[0].swingHelp)] = src[12];
    dst[OFFSET_OF(GameState, practiceOptions[0].hidesLandingMark)] = src[13];
    dst[OFFSET_OF(GameState, practiceOptions[0].unkE)] = src[14];
    dst[OFFSET_OF(GameState, practiceOptions[0].unkF)] = src[15];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk10)] = src[16];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk11)] = src[17];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk12)] = src[18];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk13)] = src[19];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk14)] = src[20];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk15)] = src[21];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk16)] = src[22];
    dst[OFFSET_OF(GameState, practiceOptions[0].swingHelpLevel)] = src[23];
    dst[OFFSET_OF(GameState, practiceOptions[0].unk18)] = src[24];
    src = (u8 *)Match_GetOptions(1);
    dst = gGameState;
    dst[OFFSET_OF(GameState, practiceOptions[1])] = src[0];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk1)] = src[1];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk2)] = src[2];
    dst[OFFSET_OF(GameState, practiceOptions[1].cpuRuns)] = src[3];
    dst[OFFSET_OF(GameState, practiceOptions[1].runLevel)] = src[4];
    dst[OFFSET_OF(GameState, practiceOptions[1].cpuFields)] = src[5];
    dst[OFFSET_OF(GameState, practiceOptions[1].fieldLevel)] = src[6];
    dst[OFFSET_OF(GameState, practiceOptions[1].cpuBats)] = src[7];
    dst[OFFSET_OF(GameState, practiceOptions[1].batLevel)] = src[8];
    dst[OFFSET_OF(GameState, practiceOptions[1].cpuPitches)] = src[9];
    dst[OFFSET_OF(GameState, practiceOptions[1].pitchLevel)] = src[10];
    dst[OFFSET_OF(GameState, practiceOptions[1].cpuSubs)] = src[11];
    dst[OFFSET_OF(GameState, practiceOptions[1].swingHelp)] = src[12];
    dst[OFFSET_OF(GameState, practiceOptions[1].hidesLandingMark)] = src[13];
    dst[OFFSET_OF(GameState, practiceOptions[1].unkE)] = src[14];
    dst[OFFSET_OF(GameState, practiceOptions[1].unkF)] = src[15];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk10)] = src[16];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk11)] = src[17];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk12)] = src[18];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk13)] = src[19];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk14)] = src[20];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk15)] = src[21];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk16)] = src[22];
    dst[OFFSET_OF(GameState, practiceOptions[1].swingHelpLevel)] = src[23];
    dst[OFFSET_OF(GameState, practiceOptions[1].unk18)] = src[24];
}

extern MenuCallback lbl_1_data_187B0[];
extern s32 lbl_1_data_187C8[];
s8 *Match_GetOptionsAtStart(s32);
s8 *Match_GetCpuCustomOptions(void);
/* Resets saved custom options and match-start option copies to defaults. */
void MatchOptions_ResetAllCustom(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        MatchOptions_ApplyPreset((void *)Match_GetCustomOptions(i), i, 1, 1);
        MatchOptions_ApplyPreset(Match_GetOptionsAtStart(i), i, 1, 1);
    }
    MatchOptions_ApplyPreset(Match_GetCpuCustomOptions(), 1, 0, 1);
}

/* Converts a difficulty tier and step into a single match option value. */
s8 MatchOptions_PackDifficulty(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 0;
    }
    return arg1 + (arg0 - 1) * 5 + 1;
}

void LinkedListNode_InitBase(void *);
/* Creates the starting-lineup fielder editing screen. */
void *FielderMenu_New(void *arg0) {
    void *p = Memory_New(0x3260);
    if (p != 0) {
        p = FielderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern MenuCallback lbl_1_data_18640[];
extern void __construct_array(void *, void *, void *, u32, u32);
extern void *ListCursor_Create(void *);
extern void *Match_GetRules(void);
void *FielderMenu_InitBenchPanel(void *arg0);
void LineupPick_Init(void *arg0);
void FielderMenu_InitOptionFlags(u8 *arg0);
/* Initializes the starting-lineup fielder editing screen object. */
void *FielderMenu_Create(void *arg0) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_18640);
    __construct_array(((FielderMenu *)arg0)->unk2B40, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    RowNodeList_Create(&((FielderMenu *)arg0)->rowNodes);
    CursorList_Create(((FielderMenu *)arg0)->cursorList);
    ListCursor_Create(&((FielderMenu *)arg0)->cursor);
    FielderMenu_InitBenchPanel(((FielderMenu *)arg0)->obj2EF0);
    LineupPick_Init(&((FielderMenu *)arg0)->lineupPick);
    Slide_Create(&((FielderMenu *)arg0)->slide);
    FielderMenu_InitOptionFlags(((FielderMenu *)arg0)->fielderMenu);
    *(int *)((u8 *)&((FielderMenu *)arg0)->lineupColumn) = 0;
    ((FielderMenu *)arg0)->unk31A0 = 0;
    ((FielderMenu *)arg0)->unk31A4 = 0;
    ((FielderMenu *)arg0)->unk31A8 = 0;
    ((FielderMenu *)arg0)->unk31AC = 0;
    ((FielderMenu *)arg0)->unk31B0 = 0;
    ((FielderMenu *)arg0)->unk31B4 = 0;
    *((u8 *)&((FielderMenu *)arg0)->unk3251) = (*(u32 *)Match_GetRules() >> 5) & 1;
    return arg0;
}

/* Initializes the three nested layout nodes used for the scrollable bench list. */
void *FielderMenu_InitBenchPanel(void *arg0) {
    FielderMenu *self = (FielderMenu *)arg0;
    Pane_Create(self);
    Pane_Create(&self->menu.menu.screen.scene.lightSlots[0].count);
    Pane_Create(self->menu.menu.screen.camera.camera + 112);
    *(s32 *)((u8 *)self + 0x2A0) = 0;
    *(s32 *)((u8 *)self + 0x2A4) = 0;
    *(s32 *)((u8 *)self + 0x2A8) = 0;
    return self;
}

extern void *LinkedListNode_DestroyBase(void*, int);
extern void LinkedListNode_Free(void*);
#pragma scheduling off
/* Initializes the held-player selection state on lineup screens. */
void LineupPick_Init(void *arg0) {
    ((LineupPick *)arg0)->column = 0;
    ((LineupPick *)arg0)->index = 0;
    ((LineupPick *)arg0)->isActive = 0;
}
#pragma scheduling reset

/* Enables the call-up minors button by default on the fielder lineup screen. */
void FielderMenu_InitOptionFlags(u8 *arg0) { *arg0 = 1; }

extern MenuCallback lbl_1_data_18780[];
extern void *lbl_1_data_187A0[];
void *LinkedList_Create(void *);
void *LinkedListNode_InitSentinel(void *);
/* Initializes a list that owns and displays player-row UI nodes. */
void *RowNodeList_Create(void *arg0) {
    ((RowNodeList *)arg0)->vtbl = ((u8 *)lbl_1_data_18780);
    LinkedList_Create(&((RowNodeList *)arg0)->linkeds);
    return arg0;
}

/* Initializes a doubly linked list header with a sentinel node. */
void *LinkedList_Create(void *arg0) {
    ((LinkedList *)arg0)->vtbl = ((u8 *)lbl_1_data_187A0);
    LinkedListNode_InitSentinel(&((LinkedList *)arg0)->linkedListNode);
    ((LinkedList *)arg0)->count = 0;
    return arg0;
}

/* Initializes the sentinel node of a doubly linked list. */
void *LinkedListNode_InitSentinel(void *arg0) {
    LinkedListNode_InitBase(arg0);
    ((LinkedListNode *)arg0)->vtbl = ((u8 *)lbl_1_data_187B0);
    ((LinkedListNode *)arg0)->next = arg0;
    ((LinkedListNode *)arg0)->prev = arg0;
    return arg0;
}

/* Initializes the base header of a linked list node. */
void LinkedListNode_InitBase(void *arg0) {
    ((LinkedListNode *)arg0)->vtbl = ((u8 *)lbl_1_data_187C8);
}

void LinkedList_Clear(void *);
void LinkedList_PopBack(void *);
void LinkedList_GetBegin(void *, void *);
void LinkedList_GetEnd(void *, void *);
void LinkedListIter_Set(int *, int);
int LinkedListIter_NotEqual(void *, void *);
/* Destroys a linked list node. */
s32 LinkedListNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LinkedListNode_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) LinkedListNode_Free((void *)arg0);
    }
    return arg0;
}

/* Frees the memory of a linked list node. */
void LinkedListNode_Free(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
/* Destroys a doubly linked list and all its nodes. */
void *LinkedList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LinkedList *)arg0)->vtbl = ((u8 *)lbl_1_data_187A0);
        LinkedList_Clear(arg0);
        *(int *)((u8 *)&((LinkedList *)arg0)->linkedListNode.prev) = 0;
        ((LinkedList *)arg0)->linkedListNode.next = 0;
        LinkedListNode_Destroy((s32)(&((LinkedList *)arg0)->linkedListNode), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
/* Removes and frees every node in a doubly linked list. */
void LinkedList_Clear(void *arg0) {
    void *begin;
    void *end;
    while (LinkedList_GetEnd(&end, arg0), LinkedList_GetBegin(&begin, arg0), LinkedListIter_NotEqual(&begin, &end))
        LinkedList_PopBack(arg0);
}

#pragma cplusplus on
class NodeEC6B4 { public: virtual ~NodeEC6B4(); };
/* Unlinks and deletes the last node of a doubly linked list. */
extern "C" void LinkedList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((LinkedList *)list)->linkedListNode;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    *(s32 *)&((LinkedList *)list)->linkedListNode.prev = *(s32 *)((s32)((LinkedList *)list)->linkedListNode.prev + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (NodeEC6B4 *)node;
    }
    ((LinkedList *)list)->count--;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Gets an iterator pointing to the first node of a linked list. */
void LinkedList_GetBegin(void *arg0, void *arg1) { LinkedListIter_Set((int *)arg0, (int)((LinkedList *)arg1)->linkedListNode.next); }

/* Sets a linked list iterator to a node pointer. */
void LinkedListIter_Set(int* arg0, int arg1) { *(int *)&((LinkedList *)arg0)->vtbl = arg1; }

/* Gets an iterator pointing to the end sentinel of a linked list. */
void LinkedList_GetEnd(void *arg0, void *arg1) { LinkedListIter_Set((int *)arg0, (int)&((LinkedList *)arg1)->linkedListNode); }
#pragma dont_inline reset

typedef struct LinkedListIter {
    /* 00 */ void *unk0;
} LinkedListIter;

/* Checks whether two linked list iterators point to different nodes. */
int LinkedListIter_NotEqual(void *arg0, void *arg1) { return (int)((LinkedListIter *)arg0)->unk0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
/* Destroys a player-row UI node list and deletes all nodes inside it. */
extern "C" void *RowNodeList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((RowNodeList *)arg0)->vtbl = ((u8 *)lbl_1_data_18780);
        ((VEC76C *)arg0)->vf18();
        LinkedList_Destroy(&((RowNodeList *)arg0)->linkeds, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void LinkedListIter_Init(s32 *);
extern "C" void LinkedListIter_Copy(s32 *, s32 *);
extern "C" void *LinkedListIter_GetValuePtr(void *);
extern "C" void LinkedListIter_PostIncrement(void *, void *, int);
/* Detaches and deletes every UI node held in a player-row node list. */
extern "C" void RowNodeList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    LinkedListIter_Init(&it);
    for (LinkedList_GetBegin(&begin, (void *)(arg0 + 4)), LinkedListIter_Copy(&it, &begin);
         LinkedList_GetEnd(&end, (void *)(arg0 + 4)), LinkedListIter_NotEqual(&it, &end);
         LinkedListIter_PostIncrement(&next, &it, 0)) {
        NodeEC6B4 *obj = *(NodeEC6B4 **)LinkedListIter_GetValuePtr(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    LinkedList_Clear((void *)(arg0 + 4));
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Initializes a linked list iterator to null. */
void LinkedListIter_Init(s32 *arg0) {
    ((LinkedListIter *)arg0)->unk0 = 0;
}

/* Copies one linked list iterator to another. */
void LinkedListIter_Copy(s32 *arg0, s32 *arg1) { *(s32 *)&((LinkedListIter *)arg0)->unk0 = (s32)((LinkedListIter *)arg1)->unk0; }

#pragma cplusplus on
/* Returns a pointer to the value stored in the iterator's current node. */
extern "C" void *LinkedListIter_GetValuePtr(void *arg0) {
    return (((EC8BCObj *)((LinkedListIter *)arg0)->unk0))->vf14();
}

struct TEC8D0Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void LinkedListIter_Assign(s32 *, s32 *);
/* Advances a linked list iterator to the next node while returning the previous position. */
extern "C" void LinkedListIter_PostIncrement(void *arg0, void *arg1, int arg2) {
    LinkedListIter_Assign((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(TEC8D0Obj **)arg1)->vf10();
}

/* Copies a linked list iterator value during post-increment. */
extern "C" void LinkedListIter_Assign(s32 *arg0, s32 *arg1) { *(s32 *)&((LinkedListIter *)arg0)->unk0 = (s32)((LinkedListIter *)arg1)->unk0; }

extern "C" void *FielderMenu_DestroyBenchPanel(void *, s32);
extern "C" void *ListCursor_Destroy(void *, s32);
extern "C" void __destroy_arr(void *, void *, s32, s32);
#pragma dont_inline on
/* Destroys the three layout nodes of the bench panel. */
extern "C" void *FielderMenu_DestroyBenchPanel(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Pane_Destroy(((FielderMenu *)arg0)->menu.menu.screen.camera.camera + 112, -1);
        Pane_Destroy(&((FielderMenu *)arg0)->menu.menu.screen.scene.lightSlots[0].count, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

/* Destroys the fielder lineup editing screen. */
extern "C" void *FielderMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy(&((FielderMenu *)arg0)->slide, -1);
        FielderMenu_DestroyBenchPanel(((FielderMenu *)arg0)->obj2EF0, -1);
        ListCursor_Destroy(&((FielderMenu *)arg0)->cursor, -1);
        CursorList_Destroy(((FielderMenu *)arg0)->cursorList, -1);
        RowNodeList_Destroy(&((FielderMenu *)arg0)->rowNodes, -1);
        __destroy_arr(((FielderMenu *)arg0)->unk2B40, (void *)Picture_Destroy, 0x100, 3);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void LineupMenuFlags_SetHeader(u8 *, u8);
extern "C" void LineupMenuFlags_SetControlTag(u8 *, u8);

extern "C" void *fn_1_1B450(void *);
extern "C" void fn_1_1B448(void *, s32);
extern "C" void LineupMenu_SaveBackup(void *);
/* Initializes the fielder lineup editing screen and its display marks. */
extern "C" void FielderMenu_Init(ECA44Obj *arg0) {
    LineupMenu_Init(arg0);
    arg0->m55();
}

/* Turns on the team header, player cards, and player sheet and backs up the lineup. */
extern "C" void FielderMenu_SetupMarks(ECA44Obj *arg0) {
    LineupMenuFlags_SetHeader((u8 *)fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    fn_1_1B448(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetControlTag((u8 *)fn_1_1B450(arg0), 1);
    fn_1_1B458(fn_1_1B450(arg0), 1);
    fn_1_1B460(fn_1_1B450(arg0), 0);
    fn_1_10C98(arg0->m50(), 1);
    LineupMenu_SaveBackup(arg0);
}

/* Sets whether a lineup screen shows the top header banner. */
extern "C" void LineupMenuFlags_SetHeader(u8 *arg0, u8 arg1) { ((LineupMenuFlags *)arg0)->hasHeader = arg1; }

/* Sets whether a lineup screen shows the team name banner. */
extern "C" void LineupMenuFlags_SetTeamBanner(void *arg0, s32 arg1) { ((LineupMenuFlags *)arg0)->hasTeamBanner = arg1; }

/* Sets whether a lineup screen shows the controller owner badge. */
extern "C" void LineupMenuFlags_SetControlTag(u8* arg0, u8 arg1) {
    ((LineupMenuFlags *)arg0)->controlTag = arg1;
}

/* Frees the lineup table and bench panel of the fielder lineup screen. */
extern "C" void FielderMenu_Release(ECA44Obj *arg0) {
    if (arg0->unk2B34 != 0) {
        delete arg0->unk2B34;
        arg0->unk2B34 = 0;
    }
    if (arg0->unk3190 != 0) {
        delete arg0->unk3190;
        arg0->unk3190 = 0;
    }
    LineupMenu_Release(arg0);
}

extern const s32 lbl_1_rodata_E9E8[12] = {
    FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_order_common, FILE_env_order_parts,
    FILE_env_order, FILE_env_ability_block, FILE_env_ability_chr, FILE_env_ability_plate, FILE_env_special_ability,
    FILE_env_arrange_teamflag, 0,
};
/* Requests the graphics files needed by the fielder lineup screen. */
extern "C" void FielderMenu_LoadFiles(void *arg0) {
    void *p = LineupMenu_AppendTeamLogoFile(arg0, (void *)lbl_1_rodata_E9E8);
    Scene_SetFiles(Scene_GetManager(), p, 1);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus reset

void FielderMenu_UpdateScroll(void *);
#pragma cplusplus on
class ECCFCObj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29();
    virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34();
    virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39();
    virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual s32 m44(s32);
    virtual s32 m45(); virtual void vC0(s32, s32); virtual void m47(); virtual void m48(); virtual void m49();
    virtual void m50(); virtual void m51(); virtual void m52(); virtual s32 m53(); virtual void m54();
    virtual void m55(); virtual void m56(); virtual void m57(); virtual void m58(); virtual void m59();
    virtual void vF8(); virtual void vFC();
    virtual s32 m62(); virtual s32 m63(); virtual s32 m64();
    virtual s32 m65(u8, u8); virtual s32 m66(u8, u8); virtual void m67(); virtual void m68(); virtual void m69();
    virtual void m70(); virtual void m71(); virtual void m72(); virtual void m73(); virtual void m74();
    virtual BOOL m75(); virtual BOOL m76(); virtual BOOL m77(); virtual void m78(); virtual void m79();
    u8 pad4[0x2E78 - 0x4];
    u8 list2E78[0x3198 - 0x2E78];
    s32 unk3198;
    s32 unk319C;
    s32 unk31A0;
    s32 unk31A4;
    s32 unk31A8;
    s32 unk31AC;
    s32 unk31B0;
    s32 unk31B4;
    s32 unk31B8;
    u8 unk31BC[0xC];
};

extern "C" u8 *Match_GetSide(s32);
class ED30CPane {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void vf3C(f32, f32);
};
class ED30CList {
public:
    virtual void m0(); virtual void m1(); virtual void vf10(void *);
    virtual void *vf14(s32);
    virtual void m4();
    virtual void vf1C(s32);
    u8 pad4[0x18];
};
struct ED30CHead {
    u8 pad[0x2E40];
};
struct ED30COwner : public ED30CHead, public ED30CList {
};
struct ED30CHead2 {
    u8 pad[0x2E5C];
};
struct ED30COwner2 : public ED30CHead2, public ED30CList {
};
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" s32 Match_IsDhUsed(void);
extern "C" void *LineupColumn_New(void *, void *, s32, s32);
extern "C" void *PlayerRow_New(void *, void *, s32, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern s32 lbl_1_data_18638;
extern s32 lbl_1_data_1863C;
extern u8 lbl_1_bss_8208[16];
extern "C" u8 *Lineup_GetRow(u8, s32);
extern "C" int LinkedList_GetCount(void *);
/* Builds the fielder lineup screen and its help bar. */
extern "C" void FielderMenu_Build(ECCFCObj *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpItem(arg0, 4);
    arg0->m56();
    arg0->m57();
    Screen_SetState(arg0, 5);
}

/* Refreshes the cursors and player cards on the fielder lineup screen. */
extern "C" void FielderMenu_Refresh(ECCFCObj *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->m58();
}

/* Updates one frame of the fielder lineup screen in top-button, list, or scroll state. */
extern "C" void FielderMenu_Update(ECCFCObj *arg0) {
    LineupMenu_Update(arg0);
    switch (arg0->unk31A0) {
    case 0:
        arg0->vF8();
        break;
    case 1:
        arg0->vFC();
        break;
    case 2:
        FielderMenu_UpdateScroll(arg0);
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
extern "C" s32 Input_IsDeletePressed(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void ListCursor_SetIndex(void *list, s32 row);
extern "C" void LineupMenu_RestoreBackup(void *);
/* Handles controller input while the cursor is on the top menu buttons. */
extern "C" void FielderMenu_UpdateTopButtons(ECCFCObj *arg0) {
    s32 done = 0;
    void *pad;
    arg0->m53();
    pad = Input_GetSidePort();
    if (Input_IsAcceptPressed(pad)) {
        if (arg0->m44(ListCursor_GetIndex(arg0->list2E78))) {
            done = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(pad)) {
        if (ListCursor_GetIndex(arg0->list2E78) == 0) {
            if (arg0->m45()) {
                LineupMenu_RestoreBackup(arg0);
                done = 1;
            }
        } else {
            ListCursor_SetIndex(arg0->list2E78, 0);
            arg0->m58();
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(pad)) {
        if (ListCursor_MoveLeft(arg0->list2E78)) {
            arg0->m58();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(pad)) {
        if (ListCursor_MoveRight(arg0->list2E78)) {
            arg0->m58();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(pad)) {
        arg0->unk31A0 = 1;
        if (ListCursor_GetIndex(arg0->list2E78) == 0) {
            arg0->unk31A4 = 0;
            arg0->unk31A8 = arg0->unk31AC - 1;
        } else if (arg0->unk31B0 + arg0->unk31B4 > 0) {
            arg0->unk31A4 = 2;
            arg0->unk31A8 = 9;
            arg0->m77();
        } else {
            arg0->unk31A4 = 0;
            arg0->unk31A8 = arg0->unk31AC - 1;
        }
        arg0->m58();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(pad)) {
        arg0->unk31A0 = 1;
        arg0->unk31A8 = 0;
        if (ListCursor_GetIndex(arg0->list2E78) == 0) {
            arg0->unk31A4 = 0;
        } else if (arg0->unk31B0 + arg0->unk31B4 > 0) {
            arg0->unk31A4 = 2;
            arg0->m77();
        } else {
            arg0->unk31A4 = 0;
        }
        arg0->m58();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDeletePressed(pad)) {
        arg0->m73();
    }
    if (done) {
        Screen_SetState(arg0, 7);
    }
}

extern "C" void fn_1_ED098(void) {
}

extern "C" s32 Input_IsDataPressed(void *);
/* Handles controller input while browsing the starting lineup or bench lists. */
extern "C" void FielderMenu_UpdateList(ECCFCObj *arg0) {
    void *pad;
    arg0->m53();
    pad = Input_GetSidePort();
    if (Input_IsAcceptPressed(pad)) {
        arg0->m71();
    } else if (Input_IsCancelPressed(pad)) {
        arg0->m72();
    } else if (Input_IsLeftPressed(pad)) {
        arg0->m69();
    } else if (Input_IsRightPressed(pad)) {
        arg0->m70();
    } else if (Input_IsUpPressed(pad)) {
        arg0->m67();
    } else if (Input_IsDownPressed(pad)) {
        arg0->m68();
    } else if (Input_IsDeletePressed(pad)) {
        arg0->m73();
    } else if (Input_IsDataPressed(pad)) {
        if (arg0->m63() != -1) {
            arg0->m23();
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    }
}

/* Routes the chosen top button to the order, pitcher, or minors fielder screen. */
extern "C" s32 FielderMenu_SelectOption(ECCFCObj *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vC0(0xC, 2);
        break;
    case 1:
        arg0->vC0(0xF, 2);
        break;
    case 2:
        arg0->vC0(0xE, 2);
        break;
    }
    return 1;
}

/* Returns from the fielder lineup screen to the order overview screen. */
extern "C" s32 FielderMenu_GoBack(ECCFCObj *arg0) {
    arg0->vC0(0xC, 2);
    return 1;
}

/* Builds the starting lineup board, bench panel, 40 bench rows, scroll bar, and cursors. */
extern "C" void FielderMenu_BuildParts(ECCFCObj *arg0) {
    Match_GetSide(arg0->m53());
    Screen_AddTitle(arg0, FILE_env_order, lbl_1_data_18638);
    Screen_AddPictureGroup(arg0, FILE_env_order, lbl_1_data_1863C, 9);
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Layout_LoadPoint(a, FILE_env_order, 0x40045DDC);
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    Layout_LoadPoint(b, FILE_env_order, 0x40045DC4);
    Layout_LoadPoint(c, FILE_env_order, 0x40045DC8);
    Screen_AttachNode(((FielderMenu *)arg0)->obj2EF0, (void *)Screen_GetLayer(arg0, 2));
    Pane_SetRoot(((FielderMenu *)arg0)->obj2EF0, 0);
    *(ED30CPane **)((u8 *)&((FielderMenu *)arg0)->panel) = (ED30CPane *)Screen_CreatePanel(((FielderMenu *)arg0)->obj2EF0, 0);
    Pane_SetRoot(((ED30CPane *)((FielderMenu *)arg0)->panel), 0);
    (((ED30CPane *)((FielderMenu *)arg0)->panel))->vf3C(159.0f, 328.0f);
    Pane_SetPosXY(((ED30CPane *)((FielderMenu *)arg0)->panel), a[0], a[1]);
    ((FielderMenu *)arg0)->scrollBar = ScrollBar_Add(arg0, ((FielderMenu *)arg0)->obj2EF0, 0x28, 0xA, 9, (s32)(c[1] - b[1]), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(((FielderMenu *)arg0)->scrollBar), 0);
    ScrollBar_SetPos(((FielderMenu *)arg0)->scrollBar, b[0], b[1]);
    Screen_AttachNode(&((FielderMenu *)arg0)->pane2FD0, ((FielderMenu *)arg0)->obj2EF0);
    Pane_SetRoot(&((FielderMenu *)arg0)->pane2FD0, 0);
    Pane_SetRect(&((FielderMenu *)arg0)->pane2FD0, lbl_1_bss_8208);
    Pane_SetRectTransformed(&((FielderMenu *)arg0)->pane2FD0, 1);
    Pane_SetClipping(&((FielderMenu *)arg0)->pane2FD0, 1);
    Screen_AttachNode(&((FielderMenu *)arg0)->pane30B0, &((FielderMenu *)arg0)->pane2FD0);
    Pane_SetRoot(&((FielderMenu *)arg0)->pane30B0, 0);
    f32 d[4] __attribute__((aligned(16)));
    Math_ClearVec4(d);
    Layout_LoadPoint(d, FILE_env_order, 0x40045DB0);
    ((FielderMenu *)arg0)->lineupColumn = LineupColumn_New((void *)Screen_GetLayer(arg0, 10), arg0, Match_IsDhUsed(), 0);
    Pane_SetRoot(((FielderMenu *)arg0)->lineupColumn, 0);
    Pane_SetPosXY(((FielderMenu *)arg0)->lineupColumn, d[0], d[1]);
    f32 e[4] __attribute__((aligned(16)));
    Math_ClearVec4(e);
    Layout_LoadPoint(e, FILE_env_order, 0x40045DB4);
    for (s32 i = 0; i < 40; i++) {
        void *row = PlayerRow_New(&((FielderMenu *)arg0)->pane30B0, arg0, 0, 1);
        Pane_SetRoot(row, 0);
        Pane_SetPosXY(row, e[0], e[1] + (f32)(i * PlayerPlate_GetHeight()));
        ((ED30COwner *)arg0)->vf10(row);
    }
    arg0->m59();
    s32 ids[5] = { 6, 1, 1, 2, 2 };
    for (s32 j = 0; j < 5; j++) {
        void *item = CursorFrame_New((void *)Screen_GetLayer(arg0, 12), ids[j]);
        Pane_SetRoot(item, 0);
        ((ED30COwner2 *)arg0)->vf10(item);
    }
    CursorFrame_SetStill(((ED30COwner2 *)arg0)->vf14(1), 1);
    CursorFrame_SetStill(((ED30COwner2 *)arg0)->vf14(3), 1);
    ((ED30COwner2 *)arg0)->vf1C(0);
}

#pragma cplusplus reset

void LinkedList_PushBack(void *, void *);
/* Appends a UI node to a player-row node list. */
void RowNodeList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    LinkedList_PushBack(&((RowNodeList *)arg0)->linkeds, &local);
}

#pragma cplusplus on
class EDCC4Obj;
class ECCFCObj;
extern "C" void FielderMenu_FillBenchRow(ECCFCObj *, EDCC4Obj *, void *);
extern "C" void FielderMenu_ScrollBenchUp(ObjEF2F0 *);
class ED974Item {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void vf44(void *);
};
class ED974List {
public:
    virtual void m0(); virtual void m1(); virtual void m2();
    virtual EDCC4Obj *vf14(s32);
    virtual void m4();
    virtual void vf1C(s32);
};
struct ED974Head {
    u8 pad[0x2E40];
};
struct ED974Owner : public ED974Head, public ED974List {
};
#pragma cplusplus reset
void *LinkedListNode_Create(void *, void *);
/* Allocates and appends a new node to the tail of a doubly linked list. */
void LinkedList_PushBack(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = LinkedListNode_Create(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((LinkedList *)arg0)->linkedListNode.prev;
    *(void **)((char *)node + 8) = &((LinkedList *)arg0)->linkedListNode;
    *(void **)((char *)((LinkedList *)arg0)->linkedListNode.prev + 8) = node;
    ((LinkedList *)arg0)->linkedListNode.prev = node;
    *(unsigned int *)((u8 *)&((LinkedList *)arg0)->count) += 1;
}

#pragma dont_inline on
/* Initializes a new linked list node holding a pointer value. */
void *LinkedListNode_Create(void *arg0, void *arg1) {
    LinkedListNode_InitBase(arg0);
    ((LinkedListNode *)arg0)->unkC = arg1;
    ((LinkedListNode *)arg0)->vtbl = (void *)((u8 *)lbl_1_data_187B0);
    ((LinkedListNode *)arg0)->next = arg0;
    ((LinkedListNode *)arg0)->prev = arg0;
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" s32 FielderMenu_IsMinorsEnabled(u8 *);
extern "C" void *FielderMenu_GetOptionFlags(void *);
extern "C" s32 FielderMenu_ApplySwap(ECCFCObj *arg0);
extern "C" BOOL FielderMenu_CanSwapPlayers(ECCFCObj *arg0, u32 arg1, u32 arg2);
extern "C" BOOL FielderMenu_CanSwapPositions(ECCFCObj *arg0, s32 arg1, s32 arg2);
extern "C" void FielderMenu_ClampBenchRow(ECCFCObj *arg0);
extern "C" void FielderMenu_EndScroll(ECCFCObj *arg0);
extern "C" void FielderMenu_FillLists(ECCFCObj *arg0);
extern "C" s32 FielderMenu_GetFocusedPlayer(ECCFCObj *arg0);
extern "C" s32 FielderMenu_GetPickedPlayer(ECCFCObj *arg0);
extern "C" void FielderMenu_MoveDown(ECCFCObj *arg0);
extern "C" void FielderMenu_MoveLeft(ECCFCObj *arg0);
extern "C" void FielderMenu_MoveRight(ECCFCObj *arg0);
extern "C" void FielderMenu_MoveUp(ECCFCObj *arg0);
extern "C" void FielderMenu_PressAccept(ECCFCObj *arg0);
extern "C" void FielderMenu_PressCancel(ECCFCObj *arg0);
extern "C" void LineupMenu_BuildParts(void *);
extern "C" u8 LineupMenu_GetTeam(void *);
extern "C" void LineupMenu_UpdateSheet(void *);
extern "C" int LinkedListNode_GetNext(void *arg0);
extern "C" int LinkedListNode_GetPrev(void *arg0);
extern "C" void *LinkedListNode_GetValuePtr(void *arg0);
extern "C" s32 LinkedList_GetNth(s32 arg0, int arg1);
extern "C" int RowNodeList_GetCount(void *arg0);
extern "C" void RowNodeList_SetVisible(s32 arg0, s32 arg1);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
const f32 lbl_1_rodata_EA40[2] = { 0.0f, 1.0f };

/* Builds the top navigation buttons (Done, Pitchers, and optionally Minors). */
extern "C" void FielderMenu_BuildTopButtons(FielderMenu *self) {
    f32 pos[3][4] __attribute__((aligned(16)));
    s32 count;
    s32 i;
    Math_ClearVec4(pos[0]);
    Math_ClearVec4(pos[1]);
    Math_ClearVec4(pos[2]);
    Layout_LoadPoint(pos[0], FILE_env_order, 0x40045DD0);
    Layout_LoadPoint(pos[1], FILE_env_order, 0x40045DD4);
    Layout_LoadPoint(pos[2], FILE_env_order, 0x40045DD8);
    s32 ids[3] = { 0, 2, 3 };
    if (FielderMenu_IsMinorsEnabled((u8 *)FielderMenu_GetOptionFlags((u8 *)self))) {
        count = 3;
    } else {
        count = 2;
    }
    if (self->unk3251 != 0) {
        count = 2;
    }
    for (i = 0; i < count; i++) {
        Screen_AttachNode((u8 *)self + OFFSET_OF(FielderMenu, unk2B40) + i * 0x100, (void *)Screen_GetLayer((u8 *)self, 12));
        Pane_SetRoot((u8 *)self + OFFSET_OF(FielderMenu, unk2B40) + i * 0x100, 0);
        Picture_SetData((u8 *)self + OFFSET_OF(FielderMenu, unk2B40) + i * 0x100, LineupMenu_GetButtonPicture(ids[i]));
        Pane_SetPosXY((u8 *)self + OFFSET_OF(FielderMenu, unk2B40) + i * 0x100, pos[i][0], pos[i][1]);
    }
    ListCursor_InitLine(&self->cursor, count, 1, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

/* Checks whether the Minors top button is enabled on the fielder lineup screen. */
s32 FielderMenu_IsMinorsEnabled(u8 *arg0) {
    return *arg0;
}

/* Gets the option flag block of the fielder lineup screen. */
void *FielderMenu_GetOptionFlags(void *arg0) {
    return ((FielderMenu *)arg0)->fielderMenu;
}

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" u8 Lineup_CountStarters(u8 *);
extern "C" void *Match_GetRowPlayer(void *, u8);
extern "C" s32 Match_GetRowPosition(s32, u8);
extern "C" u8 Match_GetRowForm(s32, u8);
extern "C" ED974Item *LineupColumn_GetPlate(void *, s32);
extern "C" void *LineupColumn_GetPositionBadge(void *, s32);
extern "C" void *LineupColumn_GetFormIcon(void *, s32);
extern "C" void PositionBadge_SetPosition(void *, u8);
extern "C" u8 Match_CountTeamBench(u8 *);
extern "C" u8 Match_CountTeamRelievers(u8 *);
extern "C" u8 Match_GetBenchPlayerIndex(u8 *, s32);
extern "C" u8 Match_GetRelieverIndex(u8 *, s32);
/* Populates the starting lineup table and the bench/reliever list from the team roster. */
extern "C" void FielderMenu_FillLists(ECCFCObj *arg0) {
    s32 p = (s32)Match_GetSide(arg0->m53());
    s32 i;
    arg0->unk31AC = Lineup_CountStarters((u8 *)p);
    for (i = 0; i < arg0->unk31AC; i++) {
        void *entry = Match_GetRowPlayer((void *)p, i);
        s32 a = Match_GetRowPosition(p, i);
        s32 b = Match_GetRowForm(p, i);
        LineupColumn_GetPlate(((FielderMenu *)arg0)->lineupColumn, i)->vf44(*(void **)((u8 *)entry + 0xC));
        PositionBadge_SetPosition(LineupColumn_GetPositionBadge(((FielderMenu *)arg0)->lineupColumn, i), a);
        FormIcon_SetForm(LineupColumn_GetFormIcon(((FielderMenu *)arg0)->lineupColumn, i), b);
    }
    arg0->unk31B0 = Match_CountTeamBench((u8 *)p);
    arg0->unk31B4 = Match_CountTeamRelievers((u8 *)p);
    arg0->unk31B8 = arg0->unk31B0 + arg0->unk31B4;
    ((ED974Owner *)arg0)->vf1C(0);
    for (s32 j = 0; j < arg0->unk31B0; j++) {
        u8 id = Match_GetBenchPlayerIndex((u8 *)p, j);
        FielderMenu_FillBenchRow(arg0, ((ED974Owner *)arg0)->vf14(j), (void *)id);
    }
    for (s32 k = 0; k < arg0->unk31B4; k++) {
        u8 id = Match_GetRelieverIndex((u8 *)p, k);
        FielderMenu_FillBenchRow(arg0, ((ED974Owner *)arg0)->vf14(arg0->unk31B0 + k), (void *)id);
    }
    ScrollBar_SetCount((void *)(*(s32 *)((u8 *)&((FielderMenu *)arg0)->scrollBar)), arg0->unk31B8);
    if (arg0->unk3198 > 0 && arg0->unk31B8 - arg0->unk3198 < 10) {
        FielderMenu_ScrollBenchUp((ObjEF2F0 *)arg0);
    }
}
#pragma pop

#pragma cplusplus on
#pragma dont_inline on
/* Shows or hides every UI node stored in a player-row node list. */
extern "C" void RowNodeList_SetVisible(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    LinkedListIter_Init(&it);
    for (LinkedList_GetBegin(&begin, (void *)(arg0 + 4)), LinkedListIter_Copy(&it, &begin);
         LinkedList_GetEnd(&end, (void *)(arg0 + 4)), LinkedListIter_NotEqual(&it, &end);
         LinkedListIter_PostIncrement(&next, &it, 0)) {
        (*(ObjEDB68 **)LinkedListIter_GetValuePtr(&it))->vf10(arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
/* Gives the entry of a list at a given place. */
s32 LinkedList_GetNth(s32 arg0, int arg1) {
    void *LinkedListIter_GetValuePtr(void *);
    void LinkedListIter_PostIncrement(void *, void *, int);
    void LinkedList_GetBegin(void *, void *);
    void LinkedList_GetEnd(void *, void *);
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    LinkedListIter_Init(&it);
    for (LinkedList_GetBegin(&begin, (void *)((s32)(&((LinkedList *)arg0)->linkedListNode))), LinkedListIter_Copy(&it, &begin);
         LinkedList_GetEnd(&end, (void *)(arg0 + 4)), LinkedListIter_NotEqual(&it, &end);
         LinkedListIter_PostIncrement(&next, &it, 0)) {
        s32 value = *(s32 *)LinkedListIter_GetValuePtr(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma cplusplus on
class EDCC4Obj {
public:
    virtual void m0(); virtual void m1(); virtual void vf10(s32); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void vf44(void *);
};
extern "C" void *Match_GetPlayerRecord(s32, void *);
extern "C" s32 Match_GetPlayerForm(s32, void *);
extern "C" EDCC4Obj *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
/* Displays a bench or reliever player's name and form icon in a list row. */
extern "C" void FielderMenu_FillBenchRow(ECCFCObj *arg0, EDCC4Obj *arg1, void *arg2) {
    s32 p = (s32)Match_GetSide(arg0->m53());
    arg1->vf10(1);
    void *b = Match_GetPlayerRecord(p, arg2);
    PlayerRow_GetPlate(arg1)->vf44(b);
    u8 c = Match_GetPlayerForm(p, arg2);
    FormIcon_SetForm(PlayerRow_GetFormIcon(arg1), c);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void FielderMenu_RefreshCards(ECCFCObj *arg0);
extern "C" int LineupPick_GetIndex(int* arg0);
extern "C" int LineupPick_GetColumn(int* arg0);
extern "C" s32 LineupPick_IsActive(u8 *);
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VEDD84;
class OEDD84 { public: virtual void f8(); virtual void fC(); virtual void f10(s32); };
class CEDD84 { public: virtual void f8(); virtual void fC(); virtual void f10(); virtual void *f14(s32); virtual void f18(); virtual void f1C(s32); };
class DEDD84 { public: virtual void f8(); virtual void fC(); virtual void f10(); virtual void *f14(s32); };
extern "C" {
void CursorFrame_SetSizeKind(void *, s32);
}
#define I(o) (*(s32 *)(self + (o)))
#define C ((CEDD84 *)(self + 0x2e5c))
#define OB(i) ((OEDD84 *)C->f14(i))
#define D ((DEDD84 *)(self + 0x2e40))
#define GET(p) ((VEDD84 (*)(void *))Pane_GetWorldPos)(p)
#define LOAD(p) ((void (*)(void *, void *))Math_CopyVec4_F118)(&pos, &GET(p))
#define MOVE(obj) Pane_SetPosXY(obj, pos.x, pos.y)
#define EV(o) ((void *)CursorFrame_SetSizeKind(C->f14(o##_i), o##_n))
/* Positions the cursor and held-selection frames and refreshes the player cards. */
extern "C" void FielderMenu_DrawCursor(u8 *self) {
    VEDD84 pos;
    Math_ClearVec4(&pos);
    C->f1C(0);
    if (I(0x31a0) == 0) {
        OEDD84 *o = OB(0);
        o->f10(1);
        LOAD(self + (ListCursor_GetIndex((u8 *)&((FielderMenu *)self)->cursor) << 8) + OFFSET_OF(FielderMenu, unk2B40));
        MOVE(o);
    } else if (I(0x31a0) == 1) {
        switch (I(0x31a4)) {
        case 0:
            if (LineupPick_IsActive((u8 *)&((FielderMenu *)self)->lineupPick)) {
                if (LineupPick_GetColumn((int *)(self + OFFSET_OF(FielderMenu, lineupPick))) == 0) {
                    LOAD(LineupColumn_GetPlate((void *)I(0x2b34), LineupPick_GetIndex((int *)(self + OFFSET_OF(FielderMenu, lineupPick)))));
                    OB(1)->f10(1);
                    CursorFrame_SetSizeKind(C->f14(1), 5);
                    MOVE(C->f14(1));
                } else if (LineupPick_GetColumn((int *)(self + OFFSET_OF(FielderMenu, lineupPick))) == 2) {
                    OB(1)->f10(1);
                    CursorFrame_SetSizeKind(C->f14(1), 4);
                    LOAD(PlayerRow_GetPlate(D->f14(LineupPick_GetIndex((int *)(self + OFFSET_OF(FielderMenu, lineupPick))))));
                    MOVE(C->f14(1));
                }
            }
                    OB(2)->f10(1);
                    CursorFrame_SetSizeKind(C->f14(2), 5);
                    LOAD(LineupColumn_GetPlate((void *)I(0x2b34), I(0x31a8)));
                    MOVE(C->f14(2));
            break;
        case 1:
            if (LineupPick_IsActive((u8 *)&((FielderMenu *)self)->lineupPick) && LineupPick_GetColumn((int *)(self + OFFSET_OF(FielderMenu, lineupPick))) == 1) {
                LOAD(LineupColumn_GetPositionBadge((void *)I(0x2b34), LineupPick_GetIndex((int *)(self + OFFSET_OF(FielderMenu, lineupPick)))));
                OB(3)->f10(1);
                CursorFrame_SetSizeKind(C->f14(3), 2);
                MOVE(C->f14(3));
            }
                LOAD(LineupColumn_GetPositionBadge((void *)I(0x2b34), I(0x31a8)));
                OB(4)->f10(1);
                CursorFrame_SetSizeKind(C->f14(4), 2);
                MOVE(C->f14(4));
            break;
        case 2:
            if (LineupPick_IsActive((u8 *)&((FielderMenu *)self)->lineupPick)) {
                if (LineupPick_GetColumn((int *)(self + OFFSET_OF(FielderMenu, lineupPick))) == 0) {
                    OB(1)->f10(1);
                    CursorFrame_SetSizeKind(C->f14(1), 5);
                } else if (LineupPick_GetColumn((int *)(self + OFFSET_OF(FielderMenu, lineupPick))) == 2) {
                    OB(1)->f10(1);
                    CursorFrame_SetSizeKind(C->f14(1), 4);
                    LOAD(PlayerRow_GetPlate(D->f14(LineupPick_GetIndex((int *)(self + OFFSET_OF(FielderMenu, lineupPick))))));
                    MOVE(C->f14(1));
                }
            }
                    OB(2)->f10(1);
                    CursorFrame_SetSizeKind(C->f14(2), 4);
                    LOAD(D->f14(I(0x31a8) + I(0x3198)));
                    MOVE(C->f14(2));
            break;
        }
    }
    FielderMenu_RefreshCards((ECCFCObj *)self);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset

/* Checks whether a player or position is currently picked up for swapping. */
s32 LineupPick_IsActive(u8 *arg0) {
    return ((LineupPick *)arg0)->isActive;
}

/* Gets which column (starter, position, or bench) the picked-up entry came from. */
int LineupPick_GetColumn(int* arg0) { return ((LineupPick *)arg0)->column; }

/* Gets the row index of the currently picked-up entry. */
int LineupPick_GetIndex(int* arg0) { return ((LineupPick *)arg0)->index; }

#pragma cplusplus on
extern "C" void LineupMenu_SetCardVisible(void *, s32, s32);
extern "C" void LineupMenu_ShowCardPlayer(void *, s32, u8);
extern "C" void LineupMenu_ShowSheetPlayer(void *, u8);
extern "C" void FielderMenu_ClampStarterRow(ECCFCObj *);
#pragma dont_inline on
/* Updates the two player cards and the player sheet for the highlighted and picked players. */
extern "C" void FielderMenu_RefreshCards(ECCFCObj *arg0) {
    s32 index;
    LineupMenu_SetCardVisible(arg0, 0, 0);
    LineupMenu_SetCardVisible(arg0, 1, 0);
    if (arg0->unk31A0 == 1) {
        index = arg0->m63();
        if (index >= 0) {
            LineupMenu_SetCardVisible(arg0, 0, 1);
            LineupMenu_ShowCardPlayer(arg0, 0, (u8)index);
            LineupMenu_ShowSheetPlayer(arg0, (u8)index);
        }
        if (LineupPick_IsActive(arg0->unk31BC)) {
            index = arg0->m64();
            if (index >= 0) {
                LineupMenu_SetCardVisible(arg0, 1, 1);
                LineupMenu_ShowCardPlayer(arg0, 1, (u8)index);
            }
        }
    }
}

extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void FielderMenu_ScrollBenchUp(ObjEF2F0 *);
/* Moves the cursor up in the starter or bench list, scrolling or returning to top buttons. */
extern "C" void FielderMenu_MoveUp(ECCFCObj *arg0) {
    s32 old = arg0->unk31A8;
    if (arg0->unk31A4 == 2) {
        if (arg0->m75() && arg0->unk31A8 == 1) {
            FielderMenu_ScrollBenchUp((ObjEF2F0 *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (arg0->unk31A8 > 0) {
            arg0->unk31A8 = arg0->unk31A8 - 1;
        } else if (LineupPick_IsActive(arg0->unk31BC)) {
            arg0->unk31A8 = 9;
            arg0->m77();
        } else {
            arg0->unk31A0 = 0;
            ListCursor_SetIndex(&((FielderMenu *)arg0)->cursor, 1);
        }
    } else {
        if (old > 0) {
            arg0->unk31A8 = old - 1;
        } else if (LineupPick_IsActive(arg0->unk31BC)) {
            arg0->unk31A8 = arg0->unk31AC - 1;
        } else {
            arg0->unk31A0 = 0;
            ListCursor_SetIndex(&((FielderMenu *)arg0)->cursor, 0);
        }
    }
    if (old != arg0->unk31A8 || arg0->unk31A0 == 0) {
        arg0->m58();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

extern "C" void FielderMenu_ScrollBenchDown(ObjEF2F0 *);
/* Moves the cursor down in the starter or bench list, scrolling or returning to top buttons. */
extern "C" void FielderMenu_MoveDown(ECCFCObj *arg0) {
    s32 old = arg0->unk31A8;
    if (arg0->unk31A4 == 2) {
        if (arg0->m76() && arg0->unk31A8 == 8) {
            FielderMenu_ScrollBenchDown((ObjEF2F0 *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (arg0->unk31A8 + arg0->unk3198 < arg0->unk31B8 - 1) {
            arg0->unk31A8 = arg0->unk31A8 + 1;
        } else if (LineupPick_IsActive(arg0->unk31BC) && LineupPick_GetColumn((int *)arg0->unk31BC) == 2) {
            arg0->unk31A8 = 0;
            arg0->m77();
        } else if (LineupPick_IsActive(arg0->unk31BC)) {
            arg0->unk31A8 = 0;
            arg0->m77();
        } else {
            arg0->unk31A0 = 0;
            ListCursor_SetIndex(&((FielderMenu *)arg0)->cursor, 1);
        }
    } else {
        if (old < arg0->unk31AC - 1) {
            arg0->unk31A8 = old + 1;
        } else if (LineupPick_IsActive(arg0->unk31BC)) {
            arg0->unk31A8 = 0;
        } else {
            arg0->unk31A0 = 0;
            ListCursor_SetIndex(&((FielderMenu *)arg0)->cursor, 0);
        }
    }
    if (old != arg0->unk31A8 || arg0->unk31A0 == 0) {
        arg0->m58();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

/* Moves the cursor right across the starter, position, and bench columns. */
extern "C" void FielderMenu_MoveRight(ECCFCObj *arg0) {
    s32 old = arg0->unk31A4;
    if (LineupPick_IsActive(arg0->unk31BC)) {
        s32 mode = LineupPick_GetColumn((int *)arg0->unk31BC);
        if (mode == 1) {
            return;
        }
        if (LineupPick_GetColumn((int *)arg0->unk31BC) == 0 && arg0->unk31A4 == 0) {
            if (arg0->unk31B8 == 0) {
                return;
            }
            arg0->unk31A4 = 2;
            arg0->m77();
        }
    } else {
        if (((FielderMenu *)arg0)->unk31A4 == 1 && arg0->unk31B8 == 0) {
            return;
        }
        arg0->unk31A4 = (arg0->unk31A4 + 1) % 3;
        if (arg0->unk31A4 == 2) {
            arg0->m77();
        } else if (arg0->unk31A4 == 0) {
            FielderMenu_ClampStarterRow(arg0);
        }
    }
    if (old != arg0->unk31A4) {
        arg0->m58();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

/* Moves the cursor left across the starter, position, and bench columns. */
extern "C" void FielderMenu_MoveLeft(ECCFCObj *arg0) {
    s32 old = arg0->unk31A4;
    if (LineupPick_IsActive(arg0->unk31BC)) {
        s32 mode = LineupPick_GetColumn((int *)arg0->unk31BC);
        if (mode == 1) {
            return;
        }
        if (LineupPick_GetColumn((int *)arg0->unk31BC) == 0) {
            if (arg0->unk31A4 == 2) {
                arg0->unk31A4 = 0;
            }
            if (arg0->unk31A4 == 0) {
                FielderMenu_ClampStarterRow(arg0);
            }
        }
    } else {
        if (arg0->unk31A4 == 0 && arg0->unk31B8 == 0) {
            return;
        }
        arg0->unk31A4 -= 1;
        if (arg0->unk31A4 < 0) {
            arg0->unk31A4 = 2;
        }
        if (arg0->unk31A4 == 2) {
            arg0->m77();
        } else if (arg0->unk31A4 == 1) {
            FielderMenu_ClampStarterRow(arg0);
        }
    }
    if (old != arg0->unk31A4) {
        arg0->m58();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

/* Picks up the highlighted player or position, or swaps it with the already picked one. */
extern "C" void FielderMenu_PressAccept(ECCFCObj *arg0) {
    Match_GetSide(arg0->m53());
    if (LineupPick_IsActive(arg0->unk31BC)) {
        if (arg0->m62()) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            arg0->m57();
            arg0->m77();
            LineupPick_Clear(arg0->unk31BC);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else {
        s32 a;
        s32 b;
        Sound_PlayEffect(Engine_GetSound(), 0x100A);
        a = 0;
        if (arg0->unk31A4 == 0) {
            a = arg0->unk31A8;
            b = 0;
        } else if (arg0->unk31A4 == 1) {
            a = arg0->unk31A8;
            b = 1;
        } else if (arg0->unk31A4 == 2) {
            a = arg0->unk31A8;
            b = 2;
            a += arg0->unk3198;
            arg0->unk31A4 = 0;
            arg0->unk31A8 = 0;
        }
        LineupPick_Set(arg0->unk31BC, a, b);
    }
    arg0->m58();
}

#pragma dont_inline off
#pragma cplusplus reset

/* Clears the currently held player or position selection. */
void LineupPick_Clear(void *arg0) {
    ((LineupPick *)arg0)->index = 0;
    ((LineupPick *)arg0)->isActive = 0;
}

/* Stores a picked-up column and row index for swapping. */
void LineupPick_Set(void *arg0, s32 arg1, s32 arg2) {
    ((LineupPick *)arg0)->index = arg1;
    ((LineupPick *)arg0)->column = arg2;
    ((LineupPick *)arg0)->isActive = 1;
}

void ListCursor_SetIndex(void *, s32);
#pragma dont_inline on
#pragma cplusplus on
/* Drops the currently held selection or returns focus to the top buttons. */
extern "C" void FielderMenu_PressCancel(ECCFCObj *arg0) {
    if (LineupPick_IsActive(arg0->unk31BC)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        LineupPick_Clear(arg0->unk31BC);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        arg0->unk31A0 = 0;
        ListCursor_SetIndex(&((FielderMenu *)arg0)->cursor, 0);
    }
    arg0->m58();
}
/* Clamps the bench cursor row inside the visible window of the bench list. */
extern "C" void FielderMenu_ClampBenchRow(ECCFCObj *arg0) {
    if (arg0->unk31A4 == 2) {
        if (arg0->unk31A8 == 0 && arg0->m75()) {
            arg0->unk31A8 = 1;
        } else if (arg0->unk31A8 >= 9 && arg0->m76()) {
            arg0->unk31A8 = 8;
        } else {
            s32 n = arg0->unk31B8;
            if (n > 10) {
                n = 10;
            }
            if (arg0->unk31A8 > n - 1) {
                arg0->unk31A8 = n - 1;
            }
        }
    }
}

/* Clamps the starter cursor row to the team's number of starters. */
extern "C" void FielderMenu_ClampStarterRow(ECCFCObj *arg0) {
    if (arg0->unk31A8 > arg0->unk31AC - 1) {
        arg0->unk31A8 = arg0->unk31AC - 1;
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Checks whether the bench list is scrolled down and can scroll up. */
s32 FielderMenu_CanScrollUp(void *arg0) {
    return ((FielderMenu *)arg0)->unk3198 > 0;
}

/* Checks whether more bench players exist below the visible 10-row window. */
s32 FielderMenu_CanScrollDown(void *arg0) {
    return ((FielderMenu *)arg0)->unk3198 + 10 < ((FielderMenu *)arg0)->unk31B8;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Lineup_SwapPlayers(s32, s16, s16, s32);
extern "C" void Lineup_SwapRowPositions(u8, u8, u8, s32);
#pragma cplusplus on
#pragma dont_inline on
/* Executes the swap of two defensive positions or two players on the roster. */
extern "C" s32 FielderMenu_ApplySwap(ECCFCObj *arg0) {
    if (LineupPick_GetColumn((int *)arg0->unk31BC) == 1) {
        u8 a = arg0->unk31A8;
        u8 b = LineupPick_GetIndex((int *)arg0->unk31BC);
        if (arg0->m65(a, b)) {
            Lineup_SwapRowPositions(arg0->m53(), a, b, 1);
            return 1;
        }
    } else {
        u8 x = Lineup_FindRowOfPlayer(arg0->m53(), arg0->m63());
        u8 y = Lineup_FindRowOfPlayer(arg0->m53(), arg0->m64());
        if (arg0->m66(x, y)) {
            Lineup_SwapPlayers((u8)arg0->m53(), (u8)x, (u8)y, 1);
            if (arg0->unk31A4 == 0 && LineupPick_GetColumn((int *)arg0->unk31BC) == 0) {
                Lineup_SwapRowPositions(arg0->m53(), x, y, 1);
            }
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Checks whether two starter rows are allowed to swap defensive positions (blocking the pitcher). */
extern "C" BOOL FielderMenu_CanSwapPositions(ECCFCObj *arg0, s32 arg1, s32 arg2) {
    if (Lineup_GetRow(arg0->m53(), arg1)[2] == 1 || Lineup_GetRow(arg0->m53(), arg2)[2] == 1) {
        return 0;
    }
    return 1;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Match_GetRowPlayerRecord(s32, u32);
extern "C" u8 Player_GetMainPosition(s32);
/* Checks whether two lineup slots are legally allowed to swap players under DH or non-DH rules. */
extern "C" BOOL FielderMenu_CanSwapPlayers(ECCFCObj *arg0, u32 arg1, u32 arg2) {
    s32 team = (s32)Match_GetSide(arg0->m53());
    if (Match_IsDhUsed()) {
        s32 first = Match_GetRowPlayerRecord(team, arg1);
        s32 second = Match_GetRowPlayerRecord(team, arg2);
        if (arg1 == 9) {
            if (Player_GetMainPosition(second) != 1) {
                return 0;
            }
            if (arg2 < 9) {
                return 0;
            }
        }
        if (arg2 == 9) {
            if (Player_GetMainPosition(first) != 1) {
                return 0;
            }
            if (arg1 < 9) {
                return 0;
            }
        }
    } else {
        if (arg1 < 9) {
            if (Lineup_GetRow(arg0->m53(), arg1)[2] == 1 && LineupPick_GetColumn((int *)arg0->unk31BC) == 2) {
                return 0;
            }
        } else if (arg2 < 9) {
            if (Lineup_GetRow(arg0->m53(), arg2)[2] == 1 && arg0->unk31A4 == 2) {
                return 0;
            }
        }
    }
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" u8 Match_GetSideRowPlayerIndex(s32, u8);
extern "C" u8 Match_GetSideBenchPlayerIndex(s32, s32);
extern "C" u8 Match_GetSideRelieverIndex(s32, s32);
#pragma cplusplus on
#pragma opt_dead_assignments off
/* Gets the roster index of the player currently under the cursor. */
extern "C" s32 FielderMenu_GetFocusedPlayer(ECCFCObj *arg0) {
    s32 result = -1;
    if (arg0->unk31A0 == 1) {
        if ((u32)arg0->unk31A4 <= 1) {
            result = Match_GetSideRowPlayerIndex(arg0->m53(), arg0->unk31A8);
        } else if (arg0->unk31A4 == 2) {
            s32 first;
            s32 row;
            s32 lim;
            s32 idx;
            first = arg0->unk3198;
            row = arg0->unk31A8;
            idx = row + first;
            lim = arg0->unk31B0;
            if (idx < lim) {
                result = Match_GetSideBenchPlayerIndex(arg0->m53(), idx);
            } else {
                result = Match_GetSideRelieverIndex(arg0->m53(), idx - lim);
            }
        }
    }
    return result;
}
#pragma opt_dead_assignments reset

#pragma dont_inline on
/* Gets the roster index of the player currently held for swapping. */
extern "C" s32 FielderMenu_GetPickedPlayer(ECCFCObj *arg0) {
    s32 result = -1;
    if (LineupPick_GetColumn((int *)arg0->unk31BC) == 0 || LineupPick_GetColumn((int *)arg0->unk31BC) == 1) {
        result = Match_GetSideRowPlayerIndex(arg0->m53(), LineupPick_GetIndex((int *)arg0->unk31BC));
    } else if (LineupPick_GetColumn((int *)arg0->unk31BC) == 2) {
        if (LineupPick_GetIndex((int *)arg0->unk31BC) < arg0->unk31B0) {
            result = Match_GetSideBenchPlayerIndex(arg0->m53(), LineupPick_GetIndex((int *)arg0->unk31BC));
        } else {
            result = Match_GetSideRelieverIndex(arg0->m53(), LineupPick_GetIndex((int *)arg0->unk31BC) - arg0->unk31B0);
        }
    }
    return result;
}
#pragma dont_inline reset
/* Starts sliding the bench list up by one row. */
extern "C" void FielderMenu_ScrollBenchUp(ObjEF2F0 *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_EA40[0], v);
    arg0->sub.vf18(arg0->unk30B0);
    ScrollBar_SetPosition((void *)arg0->unk3194, --arg0->unk3198 + 9, 0);
    arg0->unk31A0 = 2;
}

#pragma cplusplus on
/* Starts sliding the bench list down by one row. */
extern "C" void FielderMenu_ScrollBenchDown(ObjEF2F0 *arg0) {
    f32 v = (f32)(-PlayerPlate_GetHeight());
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_EA40[0], v);
    arg0->sub.vf18(arg0->unk30B0);
    ScrollBar_SetPosition((void *)arg0->unk3194, ++arg0->unk3198 + 9, 0);
    arg0->unk31A0 = 2;
}

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
/* Updates the bench scroll animation and keeps the picked-player frame attached while sliding. */
extern "C" void FielderMenu_UpdateScroll(void *arg) {
    ECCFCObj *arg0 = (ECCFCObj *)arg;
    struct SubEF49C {
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void *v14(s32) = 0;
        virtual void v18() = 0; virtual s32 v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual s32 v2C() = 0;
    };
    f32 v[2] __attribute__((aligned(16)));
    if (((SubEF49C *)(&((FielderMenu *)arg0)->slide))->v1C() != 0) {
        ((SubEF49C *)(&((FielderMenu *)arg0)->slide))->v28();
        arg0->m74();
    }
    if (((SubEF49C *)(&((FielderMenu *)arg0)->slide))->v2C() != 0 && LineupPick_GetColumn((int *)arg0->unk31BC) == 2) {
        Pane_GetWorldPos(v, PlayerRow_GetPlate(((SubEF49C *)(&((FielderMenu *)arg0)->rowNodes))->v14(LineupPick_GetIndex((int *)arg0->unk31BC))));
        Pane_SetPosXY(((SubEF49C *)(((FielderMenu *)arg0)->cursorList))->v14(1), v[0], v[1]);
    }
    ((SubEF49C *)(&((FielderMenu *)arg0)->slide))->v2C();
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Returns to list navigation after a bench scroll animation finishes. */
extern "C" void FielderMenu_EndScroll(ECCFCObj *arg0) {
    arg0->unk31A0 = 1;
    arg0->m58();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Gets the number of UI nodes stored in a player-row node list. */
extern "C" int RowNodeList_GetCount(void *arg0) {
    return LinkedList_GetCount(&((RowNodeList *)arg0)->linkeds);
}
/* Gets the previous node in a doubly linked list. */
extern "C" int LinkedListNode_GetPrev(void *arg0) {
    return (int)((LinkedListNode *)arg0)->prev;
}
/* Gets the next node in a doubly linked list. */
extern "C" int LinkedListNode_GetNext(void *arg0) {
    return (int)((LinkedListNode *)arg0)->next;
}
/* Gets the address of the value stored inside a linked list node. */
extern "C" void *LinkedListNode_GetValuePtr(void *arg0) {
    return (&((LinkedListNode *)arg0)->unkC);
}
/* Gets the number of nodes in a doubly linked list. */
extern "C" int LinkedList_GetCount(void *arg0) {
    return ((LinkedList *)arg0)->count;
}
#pragma cplusplus reset

/* Destroys the base object of a linked list node. */
void *LinkedListNode_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

const u8 lbl_1_rodata_EA54[28] = {
    67, 69, 0, 0, 66, 222, 0, 0, 67, 161, 0, 0, 67, 195, 0, 0, 65, 32, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0
};
s32 lbl_1_data_172D0[1242] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1,
    0, 0, 1, 0, 1, 0, 0, 2, 2, 0, 1, 0, 0, 2, 2, 0, 1, 0, 0, 2, 2, 0, 1, 0, 0, 2, 2, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0,
    3, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 3, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 1, 2, 0, 1,
    1, 0, 1, 2, 0, 1, 1, 0, 1, 2, 0, 1, 1, 0, 1, 2, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 1, 3, 0, 1, 0, 0, 1, 0, 0, 1, 0,
    0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 2, 2, 0, 1, 0, 0, 2, 2,
    0, 1, 0, 0, 2, 2, 0, 1, 0, 0, 2, 2, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 2, 2, 0, 1, 0, 0, 2, 2, 0, 1, 0, 0, 2,
    2, 0, 1, 0, 0, 2, 2, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0,
    2, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 1, 2, 0, 2, 2, 0, 1, 2, 0, 2, 2, 0, 1, 2, 0, 2, 2, 0, 1, 2, 0, 2, 2, 0, 0, 1,
    0, 0, 1, 0, 1, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 1, 0, 0,
    1, 1, 0, 1, 2, 0, 1, 1, 0, 1, 2, 0, 1, 1, 0, 1, 2, 0, 1, 1, 0, 1, 2, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 1, 3, 0, 1,
    0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 2,
    0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 2, 2, 0, 1, 0, 0,
    2, 2, 0, 1, 0, 0, 2, 2, 0, 1, 0, 0, 2, 2, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0,
    0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 1, 2, 0, 1, 1, 0, 1, 2, 0, 1, 1, 0, 1, 2, 0, 1, 1,
    0, 1, 2, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 1, 3, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0,
    1, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 1, 0, 2, 1, 0, 1, 1, 0, 2, 1, 0, 1, 1, 0, 2, 1, 0, 1, 1, 0, 2, 1, 0,
    0, 1, 0, 0, 0, 0, 1, 0, 0, 3, 0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0,
    1, 0, 0, 1, 0, 0, 1, 0, 1, 2, 0, 2, 2, 0, 1, 2, 0, 2, 2, 0, 1, 2, 0, 2, 2, 0, 1, 2, 0, 2, 2, 0, 0, 1, 0, 0, 1,
    0, 1, 2, 0, 3, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 1, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 3,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 1, 2,
    0, 2, 2, 0, 1, 2, 0, 2, 2, 0, 1, 2, 0, 2, 2, 0, 1, 2, 0, 2, 2, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 3, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0
};
s32 lbl_1_data_18638 = 0x40046484;
s32 lbl_1_data_1863C = 0x40046448;
MenuCallback lbl_1_data_18640[80] = {
    0, 0, (MenuCallback)FielderMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)FielderMenu_Release, (MenuCallback)FielderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)FielderMenu_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)FielderMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)FielderMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)FielderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)FielderMenu_SelectOption, (MenuCallback)FielderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)FielderMenu_SetupMarks, (MenuCallback)FielderMenu_BuildParts,
    (MenuCallback)FielderMenu_FillLists, (MenuCallback)FielderMenu_DrawCursor,
    (MenuCallback)FielderMenu_BuildTopButtons, (MenuCallback)FielderMenu_UpdateTopButtons,
    (MenuCallback)FielderMenu_UpdateList, (MenuCallback)FielderMenu_ApplySwap,
    (MenuCallback)FielderMenu_GetFocusedPlayer, (MenuCallback)FielderMenu_GetPickedPlayer,
    (MenuCallback)FielderMenu_CanSwapPositions, (MenuCallback)FielderMenu_CanSwapPlayers,
    (MenuCallback)FielderMenu_MoveUp, (MenuCallback)FielderMenu_MoveDown, (MenuCallback)FielderMenu_MoveLeft,
    (MenuCallback)FielderMenu_MoveRight, (MenuCallback)FielderMenu_PressAccept,
    (MenuCallback)FielderMenu_PressCancel, (MenuCallback)fn_1_ED098, (MenuCallback)FielderMenu_EndScroll,
    (MenuCallback)FielderMenu_CanScrollUp, (MenuCallback)FielderMenu_CanScrollDown,
    (MenuCallback)FielderMenu_ClampBenchRow,
};
MenuCallback lbl_1_data_18780[8] = {
    0, 0, (MenuCallback)RowNodeList_Destroy, (MenuCallback)RowNodeList_GetCount,
    (MenuCallback)RowNodeList_Add, (MenuCallback)LinkedList_GetNth, (MenuCallback)RowNodeList_Clear,
    (MenuCallback)RowNodeList_SetVisible,
};
void *lbl_1_data_187A0[4] = { 0, 0, (void *)LinkedList_Destroy, 0 };
MenuCallback lbl_1_data_187B0[6] = {
    0, 0, (MenuCallback)LinkedListNode_Destroy, (MenuCallback)LinkedListNode_GetPrev,
    (MenuCallback)LinkedListNode_GetNext, (MenuCallback)LinkedListNode_GetValuePtr,
};
#pragma explicit_zero_data on
s32 lbl_1_data_187C8[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
