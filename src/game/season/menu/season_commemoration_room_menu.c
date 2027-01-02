/* SeasonCommemorationRoomMenu. Code from 0x550678 to 0x551AD4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/gfx/render_state.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_message_panel.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/batter_grade_row.h"
#include "engine/system/task.h"

/* Season Commemoration Room Menu: 0x2C70 bytes. */
typedef struct SeasonItemCountsMenu {
    u8 pad0[0x2BA4];
    /* 2BA4 */ s32 state;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    u8 pad2BB8[0x18];
    /* 2BD0 */ s32 unk2BD0;
    u8 pad2BD4[0x3C];
    /* 2C10 */ u8 *unk2C10;
    u8 pad2C14[0x4];
    /* 2C18 */ void *unk2C18;
    u8 pad2C1C[0x54];
} SeasonItemCountsMenu;
#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
#pragma cplusplus reset
extern void *lbl_1_data_146F50[];
void *SeasonCommemorationRoomMenu_Create(void *);
typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;
typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

void *SeasonCommemorationRoomMenu_Create(void *);
void SeasonCommemorationRoomMenu_SetStep(void *, s32);

void SeasonScreen_Build(void *);

void *memset(void *, int, unsigned long);
const u32 resources550[4] = { FILE_season_commemoration_room, FILE_season_window_message, FILE_season_mask, 0 };
const s32 itemCount550[6] = { 4, 5, 5, 4, 4, 4 };
const s32 helpText550[6][5] = { { 1, 0, 3, 2, 0 }, { 4, 5, 6, 7, 8 }, { 9, 10, 11, 12, 13 }, { 14, 15, 16, 17, 0 }, { 18, 19, 20, 21, 0 }, { 22, 23, 24, 25, 0 } };
s32 headerId550 = 0x400002FC;
static s32 frameLayout550 = 0x400005EC;
static s32 pageTitleTex550[6] = { 0x400003D4, 0x4000041C, 0x40000464, 0x400004AC, 0x400004F4, 0x4000053C };
static s32 listLayout550 = 0x40021040;
static s32 pageLayout550[6] = { 0x40021190, 0x40066634, 0x40066634, 0x40021190, 0x40021190, 0x40021190 };
static s32 pageCover550[6] = { 0x400217C0, 0x40066AE8, 0x40066AE8, 0x400217C0, 0x400217C0, 0x400217C0 };
static s32 iconTex550[6][5] = { { 0x400A7FE8, 0x400A785C, 0x400A78EC, 0x400A78A4, 0x0 }, { 0x400A797C, 0x400A7A0C, 0x400A7A54, 0x400A79C4, 0x400A7934 }, { 0x400A7A9C, 0x400A7AE4, 0x400A7B2C, 0x400A7B74, 0x400A7BBC }, { 0x400A7C04, 0x400A7C4C, 0x400A7C94, 0x400A7CDC, 0x0 }, { 0x400A7D24, 0x400A7D6C, 0x400A7DB4, 0x400A7DFC, 0x0 }, { 0x400A7E44, 0x400A7E8C, 0x400A7ED4, 0x400A7F1C, 0x0 } };
static s32 nameTex550[6][5] = { { 0x40021604, 0x400211CC, 0x4002125C, 0x40021214, 0x0 }, { 0x400666B8, 0x40066748, 0x40066790, 0x40066700, 0x40066670 }, { 0x400667D8, 0x40066820, 0x40066868, 0x400668B0, 0x400668F8 }, { 0x400212A4, 0x400212EC, 0x40021334, 0x4002137C, 0x0 }, { 0x400213C4, 0x4002140C, 0x40021454, 0x4002149C, 0x0 }, { 0x400214E4, 0x4002152C, 0x40021574, 0x400215BC, 0x0 } };
static s32 markTex550 = 0x40021868;
static s32 cursorTex550 = 0x400217FC;
static s32 arrowTex550[2] = { 0x40000084, 0x40000088 };
static s32 arrowPos550[2] = { 0x4000007C, 0x40000080 };
static s32 listPos550 = 0x40000074;
static s32 helpPos550 = 0x40000078;
static s32 dotTex550[3] = { 0x400000A0, 0x4000009C, 0x400000A4 };
s32 lbl_1_data_146E00[4][6] = { { 0x40020920, 0x40020910, 0x400208F0, 0x400208F4, 0x40020940, 0x40020930 }, { 0x40020924, 0x40020914, 0x400208F8, 0x400208FC, 0x40020944, 0x40020934 }, { 0x40020928, 0x40020918, 0x40020900, 0x40020904, 0x40020948, 0x40020938 }, { 0x4002092C, 0x4002091C, 0x40020908, 0x4002090C, 0x4002094C, 0x4002093C } };
s32 lbl_1_data_146E60[5][6] = { { 0x40065E2C, 0x40065E18, 0x40065DF0, 0x40065DF4, 0x40065E54, 0x40065E40 }, { 0x40065E30, 0x40065E1C, 0x40065DF8, 0x40065DFC, 0x40065E58, 0x40065E44 }, { 0x40065E34, 0x40065E20, 0x40065E00, 0x40065E04, 0x40065E5C, 0x40065E48 }, { 0x40065E38, 0x40065E24, 0x40065E08, 0x40065E0C, 0x40065E60, 0x40065E4C }, { 0x40065E3C, 0x40065E28, 0x40065E10, 0x40065E14, 0x40065E64, 0x40065E50 } };
extern u16 SeasonTrophies_GetAllStarMvps(void);
extern u16 SeasonTrophies_GetPostseasonMvps(void);
extern u16 SeasonTrophies_GetLeagueMvps(void);
extern u16 SeasonTrophies_GetRookieAwards(void);
extern u16 SeasonTrophies_GetBatterAwards(void);
extern u16 SeasonTrophies_GetPositionBatterAwards(void);
extern u16 SeasonTrophies_GetRelieverAwards(void);
extern u16 SeasonTrophies_GetPitcherAwards(void);
extern u16 SeasonTrophies_GetFieldingAwards(void);
extern u16 SeasonTrophies_GetWorldSeries(void);
extern u16 SeasonTrophies_GetPennants(void);
extern u16 SeasonTrophies_GetDivisionSeries(void);
extern u16 SeasonTrophies_GetDivisionTitles(void);
extern u16 SeasonTrophies_GetWildCards(void);
extern u16 SeasonTrophies_GetMonthlyBatters(void);
extern u16 SeasonTrophies_GetMonthlyPitchers(void);
extern u16 SeasonTrophies_GetMonthlyRelievers(void);
extern u16 SeasonTrophies_GetMonthlyRookies(void);
extern u16 SeasonTrophies_GetWinsTitles(void);
extern u16 SeasonTrophies_GetEraTitles(void);
extern u16 SeasonTrophies_GetStrikeoutTitles(void);
extern u16 SeasonTrophies_GetSavesTitles(void);
extern u16 SeasonTrophies_GetBattingTitles(void);
extern u16 SeasonTrophies_GetHomeRunTitles(void);
extern u16 SeasonTrophies_GetRbiTitles(void);
extern u16 SeasonTrophies_GetStealTitles(void);
typedef u16 (*Counter550)(void);
static Counter550 itemCounter550[6][5] = { { SeasonTrophies_GetAllStarMvps, SeasonTrophies_GetPostseasonMvps, SeasonTrophies_GetLeagueMvps, SeasonTrophies_GetRookieAwards, 0 }, { SeasonTrophies_GetBatterAwards, SeasonTrophies_GetPositionBatterAwards, SeasonTrophies_GetRelieverAwards, SeasonTrophies_GetPitcherAwards, SeasonTrophies_GetFieldingAwards }, { SeasonTrophies_GetWorldSeries, SeasonTrophies_GetPennants, SeasonTrophies_GetDivisionSeries, SeasonTrophies_GetDivisionTitles, SeasonTrophies_GetWildCards }, { SeasonTrophies_GetMonthlyBatters, SeasonTrophies_GetMonthlyPitchers, SeasonTrophies_GetMonthlyRelievers, SeasonTrophies_GetMonthlyRookies, 0 }, { SeasonTrophies_GetWinsTitles, SeasonTrophies_GetEraTitles, SeasonTrophies_GetStrikeoutTitles, SeasonTrophies_GetSavesTitles, 0 }, { SeasonTrophies_GetBattingTitles, SeasonTrophies_GetHomeRunTitles, SeasonTrophies_GetRbiTitles, SeasonTrophies_GetStealTitles, 0 } };
typedef struct Screen550 {
    u8 pad0[0x2BA4];
    s32 state;
    s32 page;
    s32 lastPage;
    s32 cellKind;
    s32 item;
    u8 pad2BB8[8];
    f32 listPos[4];
    s32 timer;
    void *frame;
    void *list;
    void *pageBox[6];
    void *pageCover[6];
    void *arrows;
    void *help;
    void *title;
    void *cursor;
    void *icon[5];
    void *name[5];
    void *mark[5];
    void *number[5];
    void *dots;
} Screen550;
void SeasonCommemorationRoomMenu_HandlePageInput(u8 *);
void SeasonCommemorationRoomMenu_UpdatePageFade(Screen550 *);
void SeasonCommemorationRoomMenu_DrawItemCounts(Screen550 *, s32, f32);
void SeasonCommemorationRoomMenu_BuildPageControls(Screen550 *);
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

/* Opens the commemoration room of the Season, with what has been won. */
void SeasonCommemorationRoomMenu_New(void *arg0) {
    void *p = Memory_New(0x2C70);
    void *q = p ? SeasonCommemorationRoomMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, (void *)arg0, -1);
    }
}

typedef struct SeasonCommemorationRoomMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0x28];
    /* 2BC0 */ u8 obj2BC0[0x1C];
    /* 2BDC */ u8 obj2BDC[0x18];
    /* 2BF4 */ u8 obj2BF4[0x28];
    /* 2C1C */ void *unk2C1C;
    /* 2C20 */ u8 pad2C20[0x10];
    /* 2C30 */ void *unk2C30;
    /* 2C34 */ u8 pad2C34[0x10];
    /* 2C44 */ void *unk2C44;
    /* 2C48 */ u8 pad2C48[0x10];
    /* 2C58 */ void *unk2C58;
} SeasonCommemorationRoomMenu;
#pragma dont_inline on
/* Prepares the commemoration room. */
void *SeasonCommemorationRoomMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    ((SeasonCommemorationRoomMenu *)arg0)->vtable = ((char *)lbl_1_data_146F50);
    p[0x2BA4 / 4] = -1;
    p[0x2BA8 / 4] = 0;
    p[0x2BAC / 4] = 0;
    p[0x2BB4 / 4] = 0;
    Math_ClearVec4(((SeasonCommemorationRoomMenu *)arg0)->obj2BC0);
    p[0x2BD0 / 4] = 0;
    p[0x2BD4 / 4] = 0;
    p[0x2BD8 / 4] = 0;
    p[0x2C0C / 4] = 0;
    p[0x2C10 / 4] = 0;
    p[0x2C14 / 4] = 0;
    p[0x2C18 / 4] = 0;
    p[0x2C6C / 4] = 0;
    memset(((SeasonCommemorationRoomMenu *)arg0)->obj2BDC, 0, 0x18);
    memset(((SeasonCommemorationRoomMenu *)arg0)->obj2BF4, 0, 0x18);
    memset((u8 *)&((SeasonCommemorationRoomMenu *)arg0)->unk2C1C, 0, 0x14);
    memset((u8 *)&((SeasonCommemorationRoomMenu *)arg0)->unk2C30, 0, 0x14);
    memset((u8 *)&((SeasonCommemorationRoomMenu *)arg0)->unk2C44, 0, 0x14);
    memset((u8 *)&((SeasonCommemorationRoomMenu *)arg0)->unk2C58, 0, 0x14);
    return arg0;
}

#pragma dont_inline reset
/* Cleans up the commemoration room. */
s32 SeasonCommemorationRoomMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus on
/* Clears the controls from the commemoration room. */
extern "C" void SeasonCommemorationRoomMenu_Release(u8 *self) {
    Del55AC9C *p;
    s32 i;
    s32 j;
    fn_1_E4D1C(self);
#define D(off) p = *(Del55AC9C * *)((u8 *)&((SeasonCommemorationRoomMenu *)self)->vtable + off); if (p != 0) { delete p; *(Del55AC9C * *)((u8 *)&((SeasonCommemorationRoomMenu *)self)->vtable + off) = 0; }
    D(0x2C6C) D(0x2BD4) D(0x2BD8) D(0x2C0C) D(0x2C10) D(0x2C14) D(0x2C18)
    for (i = 0; i < 6; i++) {
        D(i * 4 + 0x2BDC)
        D(i * 4 + 0x2BF4)
    }
    for (j = 0; j < 5; j++) {
        D(j * 4 + 0x2C1C)
        D(j * 4 + 0x2C30)
        D(j * 4 + 0x2C44)
        D(j * 4 + 0x2C58)
    }
#undef D
}
#pragma cplusplus reset

void fn_1_14348(void *);
/* Starts the entrance to the commemoration room. */
void SeasonCommemorationRoomMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

void SeasonScreen_Refresh(void *);
/* Refreshes the commemoration room. */
void SeasonCommemorationRoomMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

void fn_1_17308(void *);
/* Starts leaving the commemoration room. */
void SeasonCommemorationRoomMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_RequestExtraFile(void *, s32);
/* Loads the resources for the commemoration room. */
void SeasonCommemorationRoomMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)resources550, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

/* Builds the commemoration room. */
void SeasonCommemorationRoomMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_commemoration_room, headerId550);
    SeasonCommemorationRoomMenu_BuildPageControls(arg0);
    SeasonCommemorationRoomMenu_DrawItemCounts(arg0, ((SeasonItemCountsMenu *)arg0)->unk2BA8, 1.0f);
    SeasonCommemorationRoomMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the commemoration room. */
extern "C" void SeasonCommemorationRoomMenu_Update(Ptmf550B68 *arg0) {
    ((void (*)(Ptmf550B68 *))Screen_Update)(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonCommemorationRoomMenu_InstallStepMethod(void *, void *);
__declspec(section ".rodata") static Unk435214Tbl screenSteps550 = { { { 0, -1, (s32)SeasonCommemorationRoomMenu_HandlePageInput }, { 0, -1, (s32)SeasonCommemorationRoomMenu_UpdatePageFade } } };
/* Selects the active step for the commemoration room. */
void SeasonCommemorationRoomMenu_SetStep(void *arg0, s32 arg1) {
    Unk435214Tbl steps;
    ((SeasonItemCountsMenu *)arg0)->state = arg1;
    steps = screenSteps550;
    ((void (*)(void *, Unk435214))SeasonCommemorationRoomMenu_InstallStepMethod)(arg0, steps.e[arg1]);
}

/* Installs the behavior for the active step of the commemoration room. */
void SeasonCommemorationRoomMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)(((SeasonCommemorationRoomMenu *)arg0)->obj2B98))[0] = ((s32 *)arg1)[0];
    ((s32 *)(((SeasonCommemorationRoomMenu *)arg0)->obj2B98))[1] = ((s32 *)arg1)[1];
    ((s32 *)(((SeasonCommemorationRoomMenu *)arg0)->obj2B98))[2] = ((s32 *)arg1)[2];
}
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct { f32 v[4]; } V550C40 __attribute__((aligned(16)));
void SeasonCommemorationRoomMenu_SetStep(void *arg0, s32 arg1);
void *SeasonMessagePanel_SetMessageText(void *, void *);
void *Text_GetSeasonText(s32, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
void Pane_SetPos(void *, void *);
/* Moves the highlight or turns the page. */
void SeasonCommemorationRoomMenu_HandlePageInput(u8 *self) {
    void Pane_SetPos(void *, void *);
    void SeasonCommemorationRoomMenu_GetItemCursorPosition(void *arg0, char *arg1);
    V550C40 v;
    s32 m;
    s32 n = ((SeasonItemCountsMenu *)self)->unk2BB4;

    ((void (*)(void *, void *))SeasonCommemorationRoomMenu_GetItemCursorPosition)(&v, self);
    ((s32 (*)())Pane_SetPos)(((SeasonItemCountsMenu *)self)->unk2C18, &v);
    if (((SeasonItemCountsMenu *)self)->unk2BB0 == 3) goto c3;
    if (((SeasonItemCountsMenu *)self)->unk2BB0 == 4) goto c4;
    if (((SeasonItemCountsMenu *)self)->unk2BB0 == 5) goto c5;
    goto done;
    c3:
        if (Input_IsUpPressed(0) == 0 && Input_IsDownPressed(0) == 0) {
            if (Input_IsLeftPressed(0) != 0) {
                if (((SeasonItemCountsMenu *)self)->unk2BB4 > 0) {
                    n--;
                }
            } else if (Input_IsRightPressed(0) != 0) {
                if (((SeasonItemCountsMenu *)self)->unk2BB4 < 2) {
                    n++;
                }
            }
        }
        goto done;
    c4:
        if (Input_IsUpPressed(0) != 0) {
            if (((SeasonItemCountsMenu *)self)->unk2BB4 % 2 == 1) {
                n--;
            }
        } else if (Input_IsDownPressed(0) != 0) {
            if (((SeasonItemCountsMenu *)self)->unk2BB4 % 2 == 0) {
                n++;
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            if (((SeasonItemCountsMenu *)self)->unk2BB4 > 1) {
                n -= 2;
            }
        } else if (Input_IsRightPressed(0) != 0) {
            if (((SeasonItemCountsMenu *)self)->unk2BB4 < 2) {
                n += 2;
            }
        }
        goto done;
    c5:
        if (Input_IsUpPressed(0) != 0) {
            if (((SeasonItemCountsMenu *)self)->unk2BB4 % 3 == 1) {
                n--;
            }
        } else if (Input_IsDownPressed(0) != 0) {
            if (((SeasonItemCountsMenu *)self)->unk2BB4 % 3 == 0) {
                n++;
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            if (((SeasonItemCountsMenu *)self)->unk2BB4 == 2) {
                n = 0;
            } else if (((SeasonItemCountsMenu *)self)->unk2BB4 > 2) {
                n = 2;
            }
        } else if (Input_IsRightPressed(0) != 0) {
            if (((SeasonItemCountsMenu *)self)->unk2BB4 == 2) {
                n = 3;
            } else if (((SeasonItemCountsMenu *)self)->unk2BB4 < 2) {
                n = 2;
            }
        }
    done:;
    if (((SeasonItemCountsMenu *)self)->unk2BB4 != n) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((SeasonItemCountsMenu *)self)->unk2BB4 = n;
        SeasonMessagePanel_SetMessageText(((SeasonItemCountsMenu *)self)->unk2C10, Text_GetSeasonText(0x23, helpText550[((SeasonItemCountsMenu *)self)->unk2BA8][n]));
    }
    if (Input_IsPreviousTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        m = ((SeasonItemCountsMenu *)self)->unk2BA8;
        ((SeasonItemCountsMenu *)self)->unk2BAC = m;
        ((SeasonItemCountsMenu *)self)->unk2BD0 = 0;
        m--;
        ((SeasonItemCountsMenu *)self)->unk2BA8 = m;
        if (m < 0) {
            ((SeasonItemCountsMenu *)self)->unk2BA8 = 5;
        }
        SeasonCommemorationRoomMenu_SetStep(self, 1);
    } else if (Input_IsNextTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        m = ((SeasonItemCountsMenu *)self)->unk2BA8;
        ((SeasonItemCountsMenu *)self)->unk2BAC = m;
                m++;
        ((SeasonItemCountsMenu *)self)->unk2BA8 = m;
        ((SeasonItemCountsMenu *)self)->unk2BD0 = 0;
        if (m == 6) {
            ((SeasonItemCountsMenu *)self)->unk2BA8 = 0;
        }
        SeasonCommemorationRoomMenu_SetStep(self, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 1, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 0, 1);
    }
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus on
class Panel550 {
public:
    virtual void release(); virtual void v0C(); virtual void show(s32);
};
extern "C" void ScrollPageCounter_SetCurrent(void *, u8 *);
extern "C" void SeasonCommemorationRoomMenu_HidePreviousPage(u8 *, s32);
extern "C" void SeasonCommemorationRoomMenu_GetItemCursorPosition(void *, char *);
#define PANEL550(p) ((Panel550 *)(p))
typedef struct { f32 v[4]; } Point550 __attribute__((aligned(16)));

#pragma dont_inline on
/* Changes the displayed page and refreshes the title, page counter and help. */
extern "C" void SeasonCommemorationRoomMenu_UpdatePageFade(Screen550 *self) {
    s32 i;
    f32 r = 0.0f;
    Point550 v;

    for (i = 0; i < 6; i++) {
        SeasonCommemorationRoomMenu_HidePreviousPage((u8 *)self, i);
    }
    if ((f32)self->timer <= 15.0f) {
        f32 w = 1.0f - (f32)self->timer / 15.0f;
        if (w < 0.0f) {
            w = 0.0f;
        }
        SeasonCommemorationRoomMenu_DrawItemCounts(self, self->lastPage, w);
    } else {
        r = ((f32)self->timer - 15.0f) / 15.0f;
        if (r > 1.0f) {
            r = 1.0f;
        }
        SeasonCommemorationRoomMenu_DrawItemCounts(self, self->page, r);
    }
    self->timer++;
    Picture_Load(self->title, FILE_season_commemoration_room, pageTitleTex550[self->page]);
    ScrollPageCounter_SetCurrent(self->dots, (u8 *)(self->page + 1));
    if (r >= 1.0f) {
        self->item = 0;
        ((void (*)(void *, void *))SeasonCommemorationRoomMenu_GetItemCursorPosition)(&v, self);
        Pane_SetPos(self->cursor, &v);
        PANEL550(self->cursor)->show(1);
        SeasonCommemorationRoomMenu_SetStep(self, 0);
        SeasonMessagePanel_SetMessageText((u8 *)self->help, Text_GetSeasonText(0x23, helpText550[self->page][self->item]));
    } else {
        PANEL550(self->cursor)->show(0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
struct Pos550 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Shows the icons and quantities on the current page. */
extern "C" void SeasonCommemorationRoomMenu_DrawItemCounts(Screen550 *self, s32 page, f32 alpha) {
    PANEL550(self->pageBox[page])->show(1);
    Node_SetAlphaTree(self->pageBox[page], alpha);
    PANEL550(self->pageCover[page])->show(1);
    Node_SetAlphaTree(self->pageCover[page], alpha);
    s32 count = itemCount550[page];
    s32 *pos;
    for (s32 i = 0; i < 5; i++) {
        if (i < count) {
            if (count == 4) {
                pos = lbl_1_data_146E00[i];
            }
            if (count == 5) {
                pos = lbl_1_data_146E60[i];
            }
            PANEL550(self->name[i])->show(1);
            Node_SetAlpha(self->name[i], alpha);
            Picture_Load(self->name[i], FILE_season_commemoration_room, nameTex550[page][i]);
            Pos550 namePos;
            SeasonLayout_GetPicturePosition(&namePos, FILE_season_commemoration_room, pos[1]);
            Pane_SetPos(self->name[i], &namePos);
            PANEL550(self->number[i])->show(1);
            Node_SetAlpha(self->number[i], alpha);
            u32 n = itemCounter550[page][i]();
            if (n != 0) {
                PANEL550(self->icon[i])->show(1);
                Node_SetAlpha(self->icon[i], alpha);
                Picture_Load(self->icon[i], FILE_season_commemoration_room, iconTex550[page][i]);
                Pos550 iconPos;
                SeasonLayout_GetPicturePosition(&iconPos, FILE_season_commemoration_room, pos[0]);
                Pane_SetPos(self->icon[i], &iconPos);
                PANEL550(self->mark[i])->show(1);
                Node_SetAlpha(self->mark[i], alpha);
                Pos550 markPos;
                SeasonLayout_GetPicturePosition(&markPos, FILE_season_commemoration_room, pos[4]);
                Pane_SetPos(self->mark[i], &markPos);
                Pos550 numberPos;
                s32 slot = 2;
                if (n > 99) {
                    slot = 3;
                }
                SeasonLayout_GetPicturePosition(&numberPos, FILE_season_commemoration_room, pos[slot]);
                Pane_SetPos(self->number[i], &numberPos);
                NumberText_SetValue(self->number[i], n, 1, 0);
            } else {
                PANEL550(self->icon[i])->show(0);
                PANEL550(self->mark[i])->show(0);
                Pos550 numberPos;
                SeasonLayout_GetPicturePosition(&numberPos, FILE_season_commemoration_room, pos[2]);
                Pane_SetPos(self->number[i], &numberPos);
                NumberText_SetValue(self->number[i], 0, 1, 0);
            }
        } else {
            PANEL550(self->name[i])->show(0);
            PANEL550(self->icon[i])->show(0);
            PANEL550(self->mark[i])->show(0);
            PANEL550(self->number[i])->show(0);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the previous page and its item indicators. */
extern "C" void SeasonCommemorationRoomMenu_HidePreviousPage(u8 *self, s32 arg1) {
    s32 i;
    ((VObj55AE30 **)(((SeasonCommemorationRoomMenu *)self)->obj2BDC))[arg1]->vf10(0);
    ((VObj55AE30 **)(((SeasonCommemorationRoomMenu *)self)->obj2BF4))[arg1]->vf10(0);
    for (i = 0; i < 5; i++) {
        ((VObj55AE30 *)((SeasonCommemorationRoomMenu *)self)->unk2C30)->vf10(0);
        ((VObj55AE30 *)((SeasonCommemorationRoomMenu *)self)->unk2C1C)->vf10(0);
        ((VObj55AE30 *)((SeasonCommemorationRoomMenu *)self)->unk2C44)->vf10(0);
        ((VObj55AE30 *)((SeasonCommemorationRoomMenu *)self)->unk2C58)->vf10(0);
        self += 4;
    }
}
#pragma cplusplus reset

void *SeasonCommemorationRoomMenu_Create(void *);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void SeasonCommemorationRoomMenu_SetStep(void *, s32);
/* Finds the highlight position for the item on the active page. */
#pragma pool_data off
#pragma pool_data off
void SeasonCommemorationRoomMenu_GetItemCursorPosition(void *arg0, char *arg1) {
    s32 v = itemCount550[*(s32 *)(arg1 + 0x2BA8)];
    u8 *t;
    *(s32 *)(arg1 + 0x2BB0) = v;
    if (v == 4) {
        t = ((u8 *)lbl_1_data_146E00) + *(s32 *)(arg1 + 0x2BB4) * 0x18;
    }
    if (v == 5) {
        t = ((u8 *)lbl_1_data_146E60) + *(s32 *)(arg1 + 0x2BB4) * 0x18;
    }
    SeasonLayout_GetPicturePosition(arg0, FILE_season_commemoration_room, *(s32 *)(t + 0x14));
}
#pragma pool_data reset
#pragma pool_data reset
#pragma cplusplus on
extern "C" {
s32 Screen_GetLayer(void *, s32);
void NumberText_SetAlign(void *, s32);
void *Window_New(void *);
void Window_AddText(void *, s32, s32, s32, s32);
void *ScrollPageCounter_New(void *);
void ScrollPageCounter_SetPositions(void *, s32, s32 *);
void ScrollPageCounter_SetTotal(void *, s32);
void SeasonMessagePanel_SetCharacter(void *, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Creates the six pages, page counter and selection controls. */
extern "C" void SeasonCommemorationRoomMenu_BuildPageControls(Screen550 *self) {
    self->frame = Window_New((void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot(self->frame, 0);
    Window_AddText(self->frame, FILE_season_commemoration_room, frameLayout550, 0, 0);
    self->title = Picture_AddFromFile(self->frame, FILE_season_commemoration_room, pageTitleTex550[0], 0x40000070);
    Pane_SetRoot(self->title, 0);
    Picture_SetAutoPos(self->title, 0);
    self->dots = ScrollPageCounter_New(self->frame);
    Pane_SetRoot(self->dots, 0);
    ScrollPageCounter_SetPositions(self->dots, FILE_season_commemoration_room, dotTex550);
    ScrollPageCounter_SetTotal(self->dots, 6);
    ScrollPageCounter_SetCurrent(self->dots, (u8 *)(self->page + 1));
    self->arrows = SeasonHelpArrows_New(self->frame);
    Pane_SetRoot(self->arrows, 0);
    PageArrows_MoveIconsToLayout(self->arrows, FILE_season_commemoration_room, arrowPos550);
    SeasonHelpArrows_SetButtonPositions(self->arrows, FILE_season_commemoration_room, arrowTex550);
    Pos550 pos;
    SeasonLayout_GetPicturePosition(&pos, FILE_season_commemoration_room, listPos550);
    Math_CopyVec4_F118(self->listPos, &pos);
    self->list = Window_New((void *)Screen_GetLayer(self, 1));
    Pane_SetRoot(self->list, 0);
    Window_AddText(self->list, FILE_season_commemoration_room, listLayout550, 0, 0);
    Pane_SetPos(self->list, self->listPos);
    self->cursor = Picture_AddFromFile(self->list, FILE_season_commemoration_room, cursorTex550, 0);
    Pane_SetRoot(self->cursor, 0);
    Pos550 cursorPos;
    SeasonLayout_GetPicturePosition(&cursorPos, FILE_season_commemoration_room, lbl_1_data_146E00[0][5]);
    Pane_SetPos(self->cursor, &cursorPos);
    Panel550 *anim = (Panel550 *)RenderState_GetAdditiveOverlay();
    if (anim != 0) {
        anim->release();
    }
    PANEL550(self->cursor)->show(1);
    for (s32 i = 0; i < 6; i++) {
        self->pageBox[i] = Window_New(self->list);
        Pane_SetRoot(self->pageBox[i], 0);
        Window_AddText(self->pageBox[i], FILE_season_commemoration_room, pageLayout550[i], 0, 0);
        PANEL550(self->pageBox[i])->show(0);
    }
    for (s32 i = 0; i < 5; i++) {
        self->mark[i] = Picture_AddFromFile(self->list, FILE_season_commemoration_room, markTex550, 0);
        Pane_SetRoot(self->mark[i], 0);
        Panel550 *blink = (Panel550 *)RenderState_GetAdditiveOverlay();
        Picture_SetRenderState(self->mark[i], blink);
        if (blink != 0) {
            blink->release();
        }
        PANEL550(self->mark[i])->show(0);
        self->icon[i] = Picture_AddFromFile(self->list, FILE_season_commemoration_room, iconTex550[0][0], 0);
        Pane_SetRoot(self->icon[i], 0);
        PANEL550(self->icon[i])->show(0);
    }
    for (s32 i = 0; i < 6; i++) {
        self->pageCover[i] = Window_New(self->list);
        Pane_SetRoot(self->pageCover[i], 0);
        Window_AddText(self->pageCover[i], FILE_season_commemoration_room, pageCover550[i], 0, 0);
        PANEL550(self->pageCover[i])->show(0);
    }
    for (s32 i = 0; i < 5; i++) {
        self->number[i] = NumberText_Create(self->list, 2, 0x10);
        Pane_SetRoot(self->number[i], 0);
        NumberText_SetAlign(self->number[i], 1);
        NumberText_SetColor(self->number[i], 3);
        PANEL550(self->number[i])->show(0);
        self->name[i] = Picture_AddFromFile(self->list, FILE_season_commemoration_room, nameTex550[0][0], 0);
        Pane_SetRoot(self->name[i], 0);
        PANEL550(self->name[i])->show(0);
    }
    self->help = SeasonMessagePanel_New(self, (void *)Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->help, 0);
    Pos550 helpPos;
    SeasonLayout_GetPicturePosition(&helpPos, FILE_season_commemoration_room, helpPos550);
    Pane_SetPos(self->help, &helpPos);
    SeasonMessagePanel_SetCharacter(self->help, 3);
    SeasonMessagePanel_SetMessageText((u8 *)self->help, Text_GetSeasonText(0x23, helpText550[self->page][self->item]));
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_Init(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
void *lbl_1_data_146F50[78] = {
    0, 0, (void *)SeasonCommemorationRoomMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonCommemorationRoomMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonCommemorationRoomMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonCommemorationRoomMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonCommemorationRoomMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonCommemorationRoomMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonCommemorationRoomMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonCommemorationRoomMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
