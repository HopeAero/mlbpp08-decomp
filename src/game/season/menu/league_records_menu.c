/* LeagueRecordsMenu, SeasonPlayerSearchMenu and PlayerSearch. Code from 0x5583C0 to 0x55AEFC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/season/menu/season_player_search_menu_data.h"
#include "game/arrange/player_search_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/day_simulator.h"
#include "game/season/player_search.h"
#include "game/season/search_session_and_feats.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/scroll_window.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/file_data.h"
#include "engine/system/task.h"

/* League Records Menu: 0x3EE0 bytes. */
typedef struct LeagueRecordsMenu {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ u8 obj2B98[0x18];
    /* 2BB0 */ u8 obj2BB0[0x10];
    /* 2BC0 */ s32 userLeague;
    /* 2BC4 */ s32 unk2BC4;
    /* 2BC8 */ s32 unk2BC8;
    /* 2BCC */ s32 unk2BCC;
    /* 2BD0 */ s32 unk2BD0;
    /* 2BD4 */ s32 unk2BD4;
    /* 2BD8 */ u8 unk2BD8;
    /* 2BD9 */ u8 pad2BD9[0x7];
    /* 2BE0 */ u8 obj2BE0[0x10];
    /* 2BF0 */ void *scrollListBase2BF0;
    /* 2BF4 */ void *scrollListBase2BF4;
    /* 2BF8 */ u8 obj2BF8[0xC8];
    /* 2CC0 */ u8 obj2CC0[0x190];
    /* 2E50 */ u8 obj2E50[0x190];
    /* 2FE0 */ u8 obj2FE0[0xCC];
    /* 30AC */ u8 obj30AC[0xC8];
    /* 3174 */ u8 obj3174[0x190];
    /* 3304 */ u8 obj3304[0x190];
    /* 3494 */ u8 obj3494[0x190];
    /* 3624 */ u8 obj3624[0x198];
    /* 37BC */ u8 obj37BC[0xC8];
    /* 3884 */ u8 obj3884[0xC8];
    /* 394C */ u8 obj394C[0x190];
    /* 3ADC */ u8 obj3ADC[0x190];
    /* 3C6C */ u8 obj3C6C[0x190];
    /* 3DFC */ u8 obj3DFC[0x4];
    /* 3E00 */ u8 pad3E00[0xE0];
} LeagueRecordsMenu;
#pragma cplusplus on
extern "C" void Screen_Update();
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
#pragma cplusplus reset
typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;
typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

extern void *lbl_1_data_147B68[];

void SeasonScreen_Build(void *);

extern u8 lbl_1_data_147CF0[];
extern void PlayerSearch_ClearCriterion(void *);
extern void SearchSession_SetMode(void *, s32);
extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, s32, s32);
void *memset(void *, int, unsigned long);

void fn_1_14348(void *);

void SeasonScreen_Refresh(void *);

void fn_1_17308(void *);

void SeasonScreen_RequestCommonFiles(void *);

#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct { f32 v[4]; } V550C40 __attribute__((aligned(16)));
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *LeagueRecordsMenu_Create(void *);

extern void fn_1_16070(void *, s32);
extern void SeasonScreen_Init(void *);

#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" {
s32 Input_IsAcceptPressed(s32); 
s32 Input_IsCancelPressed(s32); 
}

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void LeagueRecordsMenu_InstallStepMethod(void *, void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

extern void LeaderBoard_Free(void *);

#pragma push
#pragma cplusplus on
#define LIST5579BC (*(void **)(self + *(s32 *)(self + 0x46F8) * 4 + 0x4730))

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
struct Pos556 { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct { f32 x, y, z, w; } Point556 __attribute__((aligned(16)));
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
s32 Screen_GetLayer(void *, s32);
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V558;
class Picture558 {
public:
    virtual ~Picture558();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14();
    virtual void v18();
    virtual void moveTo(void *);
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void select(s32);
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void activate(s32, s32);
};
typedef struct {
    u8 pad0[0x2BA4];
    s32 frame;
    u8 pad2BA8[8];
    V558 place;
    s32 kind;
    s32 page;
    s32 tab;
    s32 state;
    s32 slide;
    s32 slideStep;
    u8 slideHalf;
    u8 pad2BD9[3];
    Picture558 *pages;
    Picture558 *panel[2][2];
    Picture558 *board[2];
    Picture558 *rowBack[2][25];
    Picture558 *cell[2][25][2];
    Picture558 *many[2][25][2];
    Picture558 *value[2][25];
    Picture558 *average;
    Picture558 *others[2][25];
    Picture558 *pad3174[2][25][2];
    Picture558 *day[2][25][2];
    Picture558 *player[2][25][2];
    Picture558 *team[2][25][2];
    Picture558 *title;
    Picture558 *kindLabel;
    Picture558 *label[2][25];
    Picture558 *pad3884[2][25];
    Picture558 *month[2][25][2];
    Picture558 *suffix[2][25][2];
    Picture558 *mark[2][25][2];
    Picture558 *othersText[2][25];
    struct { s32 count; s32 *list; } colors[2];
    s32 totalTex;
    s32 plainTex;
} Screen558;
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
typedef struct { s32 heading; s32 id; s32 total; } Row558;
static const struct { s32 file; s32 kind; } screenFiles558[1] = { { FILE_season_player_stats_record, 0 } };
static const s32 averageRows558[2] = { 2, 3 };
static const s32 rowCount558[2] = { 15, 25 };
static s32 titleTex558[2] = { 0x40146768, 0x401466FC };
static s32 kindTex558[2] = { 0x401467D4, 0x4014681C };
static s32 panelTex558[2] = { 0x402083FC, 0x402084B4 };
static s32 rowTex558[4] = { 0x4020856C, 0x40208670, 0x40208878, 0x40208A14 };
static s32 othersTex558[5] = { 0x402088B4, 0x402088FC, 0x40208944, 0x4020898C, 0x402089D4 };
static s32 labelTex558[2][25] = {
    { 0x40209228, 0x402092B8, 0x40209300, 0x40209348, 0x40209390, 0x402093D8, 0x40209420, 0x40209468, 0x402094B0, 0x402094F8, 0x40209540, 0x402095D0, 0x40209618, 0x40209660, 0x402096A8 },
    { 0x40208A50, 0x40208A98, 0x40208B28, 0x40208B70, 0x40208BB8, 0x40208C00, 0x40208C48, 0x40208C90, 0x40208CD8, 0x40208D20, 0x40208D68, 0x40208DB0, 0x40208DF8, 0x40208E40, 0x40208E88, 0x40208ED0, 0x40208F18, 0x40208F60, 0x40208FA8, 0x40208FF0, 0x40209038, 0x40209080, 0x402090C8, 0x40209110, 0x40209158 },
};
static s32 suffixTex558[5] = { 0x40209CCC, 0x40209AFC, 0x40209B8C, 0x40209BD4, 0x40209C1C };
static s32 markTex558[2] = { 0x402086AC, 0x402086F4 };
static s32 monthTex558[12] = { 0x40209DEC, 0x40209E34, 0x40209E7C, 0x40209F0C, 0x40209EC4, 0x40209F54, 0x40209F9C, 0x40209FE4, 0x4020A02C, 0x4020A074, 0x4020A0BC, 0x4020A104 };
static s32 barPos558[2] = { 0x40146564, 0x40146568 };
static s32 arrowPos558[2] = { 0x4014655C, 0x40146560 };
static s32 cursorPos558[2] = { 0x40146554, 0x40146558 };
static s32 windowPos558[1] = { 0x40146540 };
static s32 panelPos558[4] = { 0x40146544, 0x40146548, 0x4014654C, 0x40146550 };
static s32 labelPos558 = 0x40206E00;
static s32 valuePos558 = 0x40206E04;
static s32 rowPos558 = 0x40206E08;
static s32 playerPos558 = 0x40206E0C;
static s32 markPos558 = 0x40206E10;
static s32 suffixPos558[2] = { 0x40206E30, 0x40206E20 };
static s32 monthPos558 = 0x40206E28;
static s32 dayPos558[2] = { 0x40206E2C, 0x40206E1C };
static s32 teamPos558 = 0x40206E34;
static s32 othersPos558 = 0x40206E38;
static s32 clipPos558[2] = { 0x40146540, 0x40146558 };
static s32 averagePos558 = 0x40206E14;
static s32 unusedPos558 = 0x40206E18;
static s32 groupTex558[2] = { 0x4020A3A0, 0x4020A5C0 };
static Row558 firstPageRows558[15] = {
    { 8, 0, 0 },
    { 4, 1, 0 },
    { -2, 0, 0 },
    { -2, 1, 0 },
    { 10, 2, 0 },
    { -2, 3, 0 },
    { 10, 4, 0 },
    { -2, 5, 0 },
    { -2, 6, 0 },
    { -2, 7, 0 },
    { -2, 8, 0 },
    { -2, 10, -1 },
    { 10, 11, -1 },
    { 12, 12, -1 },
    { 10, 13, -1 },
};
static Row558 secondPageRows558[25] = {
    { 0, 0, 0 },
    { 0, 1, 0 },
    { 1, 2, -1 },
    { -2, 0, 0 },
    { 2, 1, 0 },
    { -2, 2, 0 },
    { -2, 3, 0 },
    { 11, 4, 0 },
    { -2, 5, 0 },
    { -2, 6, 0 },
    { -2, 7, 0 },
    { -2, 8, 0 },
    { -2, 9, 0 },
    { -2, 10, 0 },
    { -2, 11, 0 },
    { -2, 12, 0 },
    { -2, 13, 0 },
    { 11, 14, 0 },
    { 11, 15, 0 },
    { 12, 16, 0 },
    { -1, 17, 0 },
    { 10, 18, 0 },
    { 10, 19, -1 },
    { 8, 20, -1 },
    { 8, 21, -1 },
};
/* Opens the league records screen. */
void LeagueRecordsMenu_New(void *arg0) {
    void *p = Memory_New(0x3EE0);
    void *q = p ? LeagueRecordsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, (void *)arg0, -1);
    }
}

extern void *LeaderBoard_New(void);
extern void *LeaderBoard_Get(void);
extern void LeaderBoard_Fill(int, int);
/* Prepares the league records display. */
void *LeagueRecordsMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_147B68);
    p[0x2BA4 / 4] = 0;
    Math_ClearVec4(((LeagueRecordsMenu *)arg0)->obj2BB0);
    p[0x2BC0 / 4] = 0;
    p[0x2BC4 / 4] = 0;
    p[0x2BC8 / 4] = 0;
    p[0x2BCC / 4] = -1;
    p[0x2BDC / 4] = 0;
    p[0x30A8 / 4] = 0;
    p[0x37B4 / 4] = 0;
    p[0x37B8 / 4] = 0;
    memset((u8 *)&((LeagueRecordsMenu *)arg0)->scrollListBase2BF0, 0, 8);
    memset(((LeagueRecordsMenu *)arg0)->obj2BE0, 0, 0x10);
    memset(((LeagueRecordsMenu *)arg0)->obj2BF8, 0, 0xC8);
    memset(((LeagueRecordsMenu *)arg0)->obj2CC0, 0, 0x190);
    memset(((LeagueRecordsMenu *)arg0)->obj2E50, 0, 0x190);
    memset(((LeagueRecordsMenu *)arg0)->obj2FE0, 0, 0xC8);
    memset(((LeagueRecordsMenu *)arg0)->obj30AC, 0, 0xC8);
    memset(((LeagueRecordsMenu *)arg0)->obj3174, 0, 0x190);
    memset(((LeagueRecordsMenu *)arg0)->obj3304, 0, 0x190);
    memset(((LeagueRecordsMenu *)arg0)->obj3494, 0, 0x190);
    memset(((LeagueRecordsMenu *)arg0)->obj3624, 0, 0x190);
    memset(((LeagueRecordsMenu *)arg0)->obj37BC, 0, 0xC8);
    memset(((LeagueRecordsMenu *)arg0)->obj3884, 0, 0xC8);
    memset(((LeagueRecordsMenu *)arg0)->obj3DFC, 0, 0xC8);
    memset(((LeagueRecordsMenu *)arg0)->obj394C, 0, 0x190);
    memset(((LeagueRecordsMenu *)arg0)->obj3ADC, 0, 0x190);
    memset(((LeagueRecordsMenu *)arg0)->obj3C6C, 0, 0x190);
    if (LeaderBoard_Get() == 0) {
        LeaderBoard_New();
        LeaderBoard_Get();
        LeaderBoard_Fill(0, 0);
    }
    return arg0;
}

/* Cleans up the league records display. */
void *LeagueRecordsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_147B68);
        LeaderBoard_Free(arg0);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Initializes the league records display. */
extern "C" void LeagueRecordsMenu_Init(V551CCC *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Clears the controls from the league records display. */
extern "C" void LeagueRecordsMenu_Release(Screen558 *self)
{
    s32 page;
    s32 i;

    fn_1_E4D1C(self);
    for (page = 0; page < 2; page++) {
        if (self->panel[page][0] != 0) {
            delete self->panel[page][0];
            self->panel[page][0] = 0;
        }
        if (self->panel[page][1] != 0) {
            delete self->panel[page][1];
            self->panel[page][1] = 0;
        }
        for (i = 0; i < 25; i++) {
            if (self->rowBack[page][i] != 0) {
                delete self->rowBack[page][i];
                self->rowBack[page][i] = 0;
            }
            if (self->cell[page][i][0] != 0) {
                delete self->cell[page][i][0];
                self->cell[page][i][0] = 0;
            }
            if (self->cell[page][i][1] != 0) {
                delete self->cell[page][i][1];
                self->cell[page][i][1] = 0;
            }
            if (self->many[page][i][0] != 0) {
                delete self->many[page][i][0];
                self->many[page][i][0] = 0;
            }
            if (self->many[page][i][1] != 0) {
                delete self->many[page][i][1];
                self->many[page][i][1] = 0;
            }
            if (self->value[page][i] != 0) {
                delete self->value[page][i];
                self->value[page][i] = 0;
            }
            if (self->others[page][i] != 0) {
                delete self->others[page][i];
                self->others[page][i] = 0;
            }
            if (self->pad3174[page][i][0] != 0) {
                delete self->pad3174[page][i][0];
                self->pad3174[page][i][0] = 0;
            }
            if (self->pad3174[page][i][1] != 0) {
                delete self->pad3174[page][i][1];
                self->pad3174[page][i][1] = 0;
            }
            if (self->day[page][i][0] != 0) {
                delete self->day[page][i][0];
                self->day[page][i][0] = 0;
            }
            if (self->day[page][i][1] != 0) {
                delete self->day[page][i][1];
                self->day[page][i][1] = 0;
            }
            if (self->player[page][i][0] != 0) {
                delete self->player[page][i][0];
                self->player[page][i][0] = 0;
            }
            if (self->player[page][i][1] != 0) {
                delete self->player[page][i][1];
                self->player[page][i][1] = 0;
            }
            if (self->team[page][i][0] != 0) {
                delete self->team[page][i][0];
                self->team[page][i][0] = 0;
            }
            if (self->team[page][i][1] != 0) {
                delete self->team[page][i][1];
                self->team[page][i][1] = 0;
            }
            if (self->label[page][i] != 0) {
                delete self->label[page][i];
                self->label[page][i] = 0;
            }
            if (self->pad3884[page][i] != 0) {
                delete self->pad3884[page][i];
                self->pad3884[page][i] = 0;
            }
            if (self->othersText[page][i] != 0) {
                delete self->othersText[page][i];
                self->othersText[page][i] = 0;
            }
            if (self->month[page][i][0] != 0) {
                delete self->month[page][i][0];
                self->month[page][i][0] = 0;
            }
            if (self->month[page][i][1] != 0) {
                delete self->month[page][i][1];
                self->month[page][i][1] = 0;
            }
            if (self->suffix[page][i][0] != 0) {
                delete self->suffix[page][i][0];
                self->suffix[page][i][0] = 0;
            }
            if (self->suffix[page][i][1] != 0) {
                delete self->suffix[page][i][1];
                self->suffix[page][i][1] = 0;
            }
            if (self->mark[page][i][0] != 0) {
                delete self->mark[page][i][0];
                self->mark[page][i][0] = 0;
            }
            if (self->mark[page][i][1] != 0) {
                delete self->mark[page][i][1];
                self->mark[page][i][1] = 0;
            }
        }
    }
    if (self->title != 0) {
        delete self->title;
        self->title = 0;
    }
    if (self->kindLabel != 0) {
        delete self->kindLabel;
        self->kindLabel = 0;
    }
    if (self->pages != 0) {
        delete self->pages;
        self->pages = 0;
    }
    if (self->average != 0) {
        delete self->average;
        self->average = 0;
    }
}
#pragma cplusplus reset

s32 Match_IsSeasonMode(void);
s32 Match_IsLifeMode(void);
s32 Match_IsLeagueMode(void);
void LeagueRecordsMenu_BuildRecordLists(Screen558 *);
void LeagueRecordsMenu_SetPageStep(void *, s32);
/* Starts the entrance to the league records display. */
void LeagueRecordsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

/* Refreshes the league records display. */
void LeagueRecordsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

/* Starts leaving the league records display. */
void LeagueRecordsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

/* Loads the resources for the league records display. */
void LeagueRecordsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles558, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Opens the league records and starts on the user's league in Season. */
void LeagueRecordsMenu_Build(u8 *arg0) {
    LeagueRecordsMenu *self = (LeagueRecordsMenu *)arg0;
    SeasonScreen_Build((u8 *)self);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if ((self->userLeague = Season_GetUserLeague()) == 0) {
            self->unk2BC8 = 0;
        } else {
            self->unk2BC8 = 2;
        }
    } else if (Match_IsLeagueMode() != 0) {
        self->userLeague = 2;
    }
    LeagueRecordsMenu_BuildRecordLists((Screen558 *)((u8 *)self));
    LeagueRecordsMenu_SetPageStep((u8 *)self, 0);
}

#pragma cplusplus on
/* Updates the league records display. */
extern "C" void LeagueRecordsMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update();
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void LeagueRecordsMenu_HandlePageInput(void *);
void LeagueRecordsMenu_UpdateRecordPageSlide(u8 *);
__declspec(section ".rodata") static Unk435214Tbl stateMethods558 = { { { 0, -1, (s32)LeagueRecordsMenu_HandlePageInput }, { 0, -1, (s32)LeagueRecordsMenu_UpdateRecordPageSlide } } };
/* Changes the current records page step. */
void LeagueRecordsMenu_SetPageStep(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    Unk435214 v;
    ((LeagueRecordsMenu *)arg0)->unk2BCC = arg1;
    tbl = stateMethods558;
    v = tbl.e[arg1];
    LeagueRecordsMenu_InstallStepMethod(arg0, &v);
}

/* Installs the behavior for the active step of the league records display. */
void LeagueRecordsMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)(((LeagueRecordsMenu *)arg0)->obj2B98))[0] = ((s32 *)arg1)[0];
    ((s32 *)(((LeagueRecordsMenu *)arg0)->obj2B98))[1] = ((s32 *)arg1)[1];
    ((s32 *)(((LeagueRecordsMenu *)arg0)->obj2B98))[2] = ((s32 *)arg1)[2];
}

#pragma cplusplus on
extern "C" s32 Node_IsVisible(void *);
class V558D64 { public: virtual int m0(); virtual int m1(); virtual int m2(); virtual int m3(); virtual int m4(); virtual int m5(); virtual int m6(); virtual int m7(); virtual int m8(); virtual int m9(); virtual int m10(); virtual int m11(); virtual int m12(); virtual int m13(); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline int Q558D64(V558D64 *self) { return self->m13(); }
#pragma cplusplus reset
typedef struct { void *a; void *b; } Pair558D64;
typedef struct {
    u8 p0[0x2ba4]; s32 anim; u8 p1[0x18]; s32 x2bc0; s32 page; s32 sel; u8 p2[4]; s32 x2bd0; s32 x2bd4; u8 x2bd8;
    u8 p3[0x17]; void *win[2]; u8 p4[0x3c6c - 0x2bf8]; struct { Pair558D64 e[25]; } it[2];
} S558D64;

/* Changes the records page or returns to the previous screen. */
void LeagueRecordsMenu_HandlePageInput(void *self_) {
    s32 i;
    S558D64 *self = (S558D64 *)self_;

    if (Q558D64(self->win[self->page]) == 0) {
        s32 n = self->sel;
        if (Input_IsPreviousTabPressed(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            if (--n < 0) n = 3;
            self->x2bd0 = 0;
            self->x2bd4 = 1;
            self->x2bd8 = 0;
        }
        if (Input_IsNextTabPressed(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            if (++n == 4) n = 0;
            self->x2bd0 = 0;
            self->x2bd4 = -1;
            self->x2bd8 = 0;
        } else if (Input_IsAcceptPressed(0)) {
            SeasonScreen_FinishWithSound(self, 1, 1);
        } else if (Input_IsCancelPressed(0)) {
            SeasonScreen_FinishWithSound(self, 0, 1);
        }
        if (n != self->sel) {
            if (n == 1 || n == 3) {
                self->page = 1;
            } else {
                self->page = 0;
            }
            if (Match_IsSeasonMode() || Match_IsLifeMode()) {
                if ((u32)n <= 1) {
                    self->x2bc0 = 0;
                } else {
                    self->x2bc0 = 1;
                }
            }
            self->sel = n;
            LeagueRecordsMenu_SetPageStep(self, 1);
        }
    }
    for (i = 0; i < averageRows558[self->page]; i++) {
        if (((s32 (*)(s32))Node_IsVisible)((s32)(self->it[self->page].e[i].a))) {
            Picture_Load(self->it[self->page].e[i].a, FILE_season_player_stats_record, markTex558[(self->anim >> 3) % 2]);
        }
        if (((s32 (*)(s32))Node_IsVisible)((s32)(self->it[self->page].e[i].b))) {
            Picture_Load(self->it[self->page].e[i].b, FILE_season_player_stats_record, markTex558[(self->anim >> 3) % 2]);
        }
    }
    self->anim++;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

extern void Math_SetPoint(void *, f32, f32);
extern void LeagueRecordsMenu_FillRecordPage(Screen558 *);
extern void LeagueRecordsMenu_SetPageStep(void *arg0, s32 arg1);
#pragma push
#pragma cplusplus on
#pragma ppc_iro_level 0
typedef struct V558FE8 { f32 x, y, z, w; } __attribute__((aligned(16))) V558FE8;
#define P558FE8(off) (*(C558FE8 **)(self + (off)))
/* Moves the records display to the next page and fills its rows. */
extern "C" void LeagueRecordsMenu_UpdateRecordPageSlide(u8 *self) {
    V558FE8 v;
    s32 x;
    ((LeagueRecordsMenu *)self)->unk2BD0 += 0x40;
    Math_SetPoint(&v, 0.0f, 0.0f);
    x = ((LeagueRecordsMenu *)self)->unk2BD0;
    if (x < 0x280) {
        v.x += (f32)(((LeagueRecordsMenu *)self)->unk2BD4 * x);
        ((C558FE8 *)ScrollListBase_GetLayerNode(((LeagueRecordsMenu *)self)->scrollListBase2BF0, 6))->v2(0);
        ((C558FE8 *)ScrollListBase_GetLayerNode(((LeagueRecordsMenu *)self)->scrollListBase2BF4, 6))->v2(0);
    } else if (x >= 0x280 && x < 0x500) {
        v.x += (f32)(((LeagueRecordsMenu *)self)->unk2BD4 * (x - 0x500));
        ((C558FE8 *)ScrollListBase_GetLayerNode(((LeagueRecordsMenu *)self)->scrollListBase2BF0, 6))->v2(0);
        ((C558FE8 *)ScrollListBase_GetLayerNode(((LeagueRecordsMenu *)self)->scrollListBase2BF4, 6))->v2(0);
        if (!((LeagueRecordsMenu *)self)->unk2BD8) {
            ((LeagueRecordsMenu *)self)->unk2BD8 = 1;
            LeagueRecordsMenu_FillRecordPage((Screen558 *)self);
        }
    } else if (((LeagueRecordsMenu *)self)->unk2BD0 >= 0x500) {
        ((C558FE8 *)ScrollListBase_GetLayerNode(*(void * *)((u8 *)&((LeagueRecordsMenu *)self)->scrollListBase2BF0 + ((LeagueRecordsMenu *)self)->unk2BC4 * 4), 6))->v2(1);
        LeagueRecordsMenu_SetPageStep(self, 0);
    }
    P558FE8(0x2BF0)->v8(&v);
    P558FE8(0x2BF4)->v8(&v);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma cplusplus on
typedef struct {
    u8 name[0x1C];
    u16 value;
    u8 pad1E[2];
    s32 marked;
    u8 pad24[4];
} Average558;
typedef struct {
    u8 name[0x1C];
    u16 value;
    u8 pad1E[3];
    u8 month;
    u8 day;
    u8 pad23;
    s32 team;
    u8 pad28[4];
} Record558;
extern "C" void PlayerNameCard_ShowRecord(void *, void *);
extern "C" void PageScrollList_ResetToTop(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern "C" void Picture_LoadPalettes(void *, s32, void *);
/* writes the records of the page that is shown */
extern "C" void LeagueRecordsMenu_FillRecordPage(Screen558 *self)
{
    s32 i;
    Average558 *best;
    s32 id;
    s32 thirds;
    s32 rest;
    s32 day;
    s32 suffix;

    Picture_Load(self->title, FILE_season_player_stats_record, titleTex558[self->page]);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        Picture_Load(self->kindLabel, FILE_season_player_stats_record, kindTex558[self->kind]);
    }
    PageScrollList_ResetToTop(self->board[0], 0);
    PageScrollList_ResetToTop(self->board[1], 0);
    for (i = 0; i < 2; i++) {
        self->board[i]->select(i == self->page);
        self->board[i]->activate(i == self->page, 1);
    }
    for (s32 i = 0; i < rowCount558[self->page]; i++) {
        u32 count;
        Record558 *rec;
        s32 total;
        if (i < averageRows558[self->page]) {
            thirds = 0;
            if (self->page == 1) {
                id = secondPageRows558[i].id;
                count = SeasonFeats_GetBatterLeaderCount(self->kind, id);
                best = (Average558 *)SeasonFeats_GetBatterLeaderRow(self->kind, id);
            } else {
                id = firstPageRows558[i].id;
                count = SeasonFeats_GetPitcherLeaderCount(self->kind, id);
                best = (Average558 *)SeasonFeats_GetPitcherLeaderRow(self->kind, id);
                if (id == 0) {
                    thirds = 1;
                }
            }
            if (count != 0) {
                if (thirds) {
                    NumberText_SetValue(self->value[self->page][i], best->value / 3, 1, 0);
                    rest = best->value % 3;
                    self->average->show(1);
                    NumberText_SetFloat(self->average, 1, 0.1f * rest, 0, 0);
                } else {
                    NumberText_SetValue(self->value[self->page][i], best->value, 1, 0);
                }
                PlayerNameCard_ShowRecord(self->player[self->page][i][0], best);
                self->mark[self->page][i][0]->show(best->marked == 1);
            }
            if (count > 1) {
                PlayerNameCard_ShowRecord(self->player[self->page][i][1], &best[1]);
                self->mark[self->page][i][1]->show(best[1].marked == 1);
            }
        } else {
            if (self->page == 1) {
                id = secondPageRows558[i].id;
                count = SeasonFeats_GetBattingFeatCount(self->kind, id);
                rec = (Record558 *)SeasonFeats_GetBattingFeatRow(self->kind, id);
                total = secondPageRows558[i].total == -1;
            } else {
                id = firstPageRows558[i].id;
                count = SeasonFeats_GetPitchingFeatCount(self->kind, id);
                rec = (Record558 *)SeasonFeats_GetPitchingFeatRow(self->kind, id);
                total = firstPageRows558[i].total == -1;
            }
            if (count != 0) {
                NumberText_SetValue(self->value[self->page][i], rec->value, 1, 0);
                PlayerNameCard_ShowRecord(self->player[self->page][i][0], rec);
                if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                    Picture_Load(self->month[self->page][i][0], FILE_season_player_stats_record, monthTex558[rec->month - 1]);
                    if (total) {
                        Picture_LoadPalettes(self->month[self->page][i][0], FILE_season_player_stats_record, &self->colors[0]);
                    }
                    day = rec->day;
                    suffix = 0;
                } else {
                    suffix = 1;
                    day = rec->day + 1;
                }
                NumberText_SetValue(self->day[self->page][i][0], day, 1, 0);
                switch (day % 10) {
                case 1:
                    suffix = day == 11 ? suffix : 2;
                    break;
                case 2:
                    suffix = day == 12 ? suffix : 3;
                    break;
                case 3:
                    suffix = day == 13 ? suffix : 4;
                    break;
                }
                Picture_Load(self->suffix[self->page][i][0], FILE_season_player_stats_record, suffixTex558[suffix]);
                if (total) {
                    Picture_LoadPalettes(self->suffix[self->page][i][0], FILE_season_player_stats_record, &self->colors[0]);
                }
                SeasonTeamCell_SetTeam(self->team[self->page][i][0], rec->team, 2, 0);
            }
            if (count > 1) {
                PlayerNameCard_ShowRecord(self->player[self->page][i][1], &rec[1]);
                if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                    Picture_Load(self->month[self->page][i][1], FILE_season_player_stats_record, monthTex558[rec[1].month - 1]);
                    if (total) {
                        Picture_LoadPalettes(self->month[self->page][i][1], FILE_season_player_stats_record, &self->colors[0]);
                    }
                    day = rec[1].day;
                    suffix = 0;
                } else {
                    suffix = 1;
                    day = rec[1].day + 1;
                }
                NumberText_SetValue(self->day[self->page][i][1], day, 1, 0);
                switch (day % 10) {
                case 1:
                    suffix = day == 11 ? suffix : 2;
                    break;
                case 2:
                    suffix = day == 12 ? suffix : 3;
                    break;
                case 3:
                    suffix = day == 13 ? suffix : 4;
                    break;
                }
                Picture_Load(self->suffix[self->page][i][1], FILE_season_player_stats_record, suffixTex558[suffix]);
                if (total) {
                    Picture_LoadPalettes(self->suffix[self->page][i][1], FILE_season_player_stats_record, &self->colors[0]);
                }
                SeasonTeamCell_SetTeam(self->team[self->page][i][1], rec[1].team, 2, 0);
            }
        }
        self->cell[self->page][i][0]->show(count != 0);
        self->cell[self->page][i][1]->show(count > 1);
        self->many[self->page][i][0]->show(count > 11);
        self->many[self->page][i][1]->show(2 < count && count < 12);
        if (Node_IsVisible(self->many[self->page][i][1])) {
            NumberText_SetValue(self->others[self->page][i], count - 2, 1, 0);
            Picture_Load(self->othersText[self->page][i], FILE_season_player_stats_record, othersTex558[count == 3 ? 4 : 3]);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Picture_AddFromFileAt(void *, s32, void *, f32, f32);
extern "C" void *PageScrollList_New(void *, void *, void *);
extern "C" void SeasonLayout_GetPictureSpan(void *, s32, s32, s32);
extern "C" void PaletteWindow_SetPalette(void *, s32, s32);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void PageScrollList_Init(void *, s32, s32, void *);
extern "C" void PageScrollList_SetClipRect(void *, void *);
extern "C" void PageScrollList_UpdateVisibleRows(void *, f32);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);
extern "C" void Window_AddText(void *, s32, s32, s32, s32);
extern "C" void Window_AddPicture(void *, s32, s32, s32, s32);
extern "C" void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void NumberText_SetAlign(void *, s32);
typedef struct { u8 v[3]; } Kinds558;
__declspec(section ".rodata") static Kinds558 nameKinds558 = { { 1, 1, 0 } };
#pragma legacy_struct_alignment on
/* builds the two pages of the record screen */
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
/* Creates the scrollable lists for the records pages. */
extern "C" void LeagueRecordsMenu_BuildRecordLists(Screen558 *self)
{
    V558 cellAt[3];
    V558 playerAt[3];
    V558 suffixAt[2];
    V558 dayAt[2];
    V558 window;
    V558 panelAt;
    V558 rowStep;
    V558 labelAt;
    V558 valueAt;
    V558 averageAt;
    V558 rowAt;
    V558 monthAt;
    V558 teamAt;
    V558 othersAt;
    V558 clipFrom;
    V558 clipTo;
    V558 clip;
    s32 page;
    s32 i;

    self->title = (Picture558 *)Picture_AddFromFile((void *)Screen_GetLayer(self, 0xC), FILE_season_player_stats_record,
        titleTex558[self->page], 0);
    Pane_SetRoot(self->title, 0);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->kindLabel = (Picture558 *)Picture_AddFromFile((void *)Screen_GetLayer(self, 0xC),
            FILE_season_player_stats_record, kindTex558[self->kind], 0);
        Pane_SetRoot(self->kindLabel, 0);
    }
    self->pages = (Picture558 *)SeasonHelpArrows_New((void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot(self->pages, 0);
    PageArrows_MoveIconsToLayout(self->pages, FILE_season_player_stats_record, arrowPos558);
    SeasonHelpArrows_SetButtonPositions(self->pages, FILE_season_player_stats_record, barPos558);
    self->totalTex = (s32)FileData_LoadPalette(FILE_season_player_stats_record, groupTex558[0]);
    self->colors[0].count = 1;
    self->colors[0].list = &self->totalTex;
    self->plainTex = (s32)FileData_LoadPalette(FILE_season_player_stats_record, groupTex558[1]);
    self->colors[1].count = 1;
    self->colors[1].list = &self->plainTex;
    SeasonLayout_GetPicturePosition(&window, FILE_season_player_stats_record, windowPos558[0]);
    SeasonLayout_GetPicturePosition(&panelAt, FILE_season_player_stats_record, panelPos558[0]);
    Math_ClearVec4(&cellAt[0]);
    Math_ClearVec4(&cellAt[1]);
    Math_ClearVec4(&cellAt[2]);
    {
        V558 rel;
        V558 at;
        SeasonLayout_GetPicturePosition(&at, FILE_season_player_stats_record, panelPos558[1]);
        Vec_Subtract(&rel, &at, &panelAt);
        Math_CopyVec4_F118(&cellAt[0], &rel);
    }
    {
        V558 rel;
        V558 at;
        SeasonLayout_GetPicturePosition(&at, FILE_season_player_stats_record, panelPos558[2]);
        Vec_Subtract(&rel, &at, &panelAt);
        Math_CopyVec4_F118(&cellAt[1], &rel);
    }
    {
        V558 rel;
        V558 at;
        SeasonLayout_GetPicturePosition(&at, FILE_season_player_stats_record, panelPos558[3]);
        Vec_Subtract(&rel, &at, &panelAt);
        Math_CopyVec4_F118(&cellAt[2], &rel);
    }
    SeasonLayout_GetPictureSpan(&rowStep, FILE_season_player_stats_record, panelPos558[3], windowPos558[0]);
    SeasonLayout_GetPicturePosition(&labelAt, FILE_season_player_stats_record, labelPos558);
    SeasonLayout_GetPicturePosition(&valueAt, FILE_season_player_stats_record, valuePos558);
    SeasonLayout_GetPicturePosition(&averageAt, FILE_season_player_stats_record, averagePos558);
    SeasonLayout_GetPicturePosition(&rowAt, FILE_season_player_stats_record, rowPos558);
    Math_ClearVec4(&suffixAt[0]);
    Math_ClearVec4(&suffixAt[1]);
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, FILE_season_player_stats_record, suffixPos558[0]);
        Math_CopyVec4_F118(&suffixAt[0], &at);
    }
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, FILE_season_player_stats_record, suffixPos558[1]);
        Math_CopyVec4_F118(&suffixAt[1], &at);
    }
    SeasonLayout_GetPicturePosition(&monthAt, FILE_season_player_stats_record, monthPos558);
    Math_ClearVec4(&dayAt[0]);
    Math_ClearVec4(&dayAt[1]);
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, FILE_season_player_stats_record, dayPos558[0]);
        Math_CopyVec4_F118(&dayAt[0], &at);
    }
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, FILE_season_player_stats_record, dayPos558[1]);
        Math_CopyVec4_F118(&dayAt[1], &at);
    }
    SeasonLayout_GetPicturePosition(&teamAt, FILE_season_player_stats_record, teamPos558);
    SeasonLayout_GetPicturePosition(&othersAt, FILE_season_player_stats_record, othersPos558);
    Kinds558 nameKinds = nameKinds558;
    Math_ClearVec4(&playerAt[0]);
    Math_ClearVec4(&playerAt[1]);
    Math_ClearVec4(&playerAt[2]);
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, FILE_season_player_stats_record, playerPos558);
        Math_CopyVec4_F118(&playerAt[0], &at);
    }
    {
        V558 at;
        SeasonLayout_GetPicturePosition(&at, FILE_season_player_stats_record, markPos558);
        Math_CopyVec4_F118(&playerAt[1], &at);
    }
    for (page = 0; page < 2; page++) {
        self->board[page] = (Picture558 *)PageScrollList_New(self, (void *)Screen_GetLayer(self, 4), 0);
        PageScrollList_Init(self->board[page], 1, rowCount558[page] + 2, &rowStep);
        ScrollListBase_SetExtraRows(self->board[page], 2);
        ScrollListBase_AddScrollBarByIds(self->board[page], FILE_season_player_stats_record, cursorPos558, 1);
        Math_CopyVec4_F118(&self->place, &window);
        for (i = 0; i < rowCount558[page]; i++) {
            if (i == 0) {
                self->panel[page][0] = (Picture558 *)Window_New(ScrollListBase_GetContentNode(self->board[page]));
                Pane_SetRoot(self->panel[page][0], 0);
                Window_AddText(self->panel[page][0], FILE_season_player_stats_record, panelTex558[0], 0, 0);
                Pane_SetPos(self->panel[page][0], &self->place);
                ScrollListBase_AddRowNode(self->board[page], self->panel[page][0], 0);
                {
                    V558 move;
                    Vec_Subtract(&move, &panelAt, &window);
                    self->board[page]->moveTo(&move);
                }
                Math_CopyVec4_F118(&self->place, &panelAt);
            } else if (i == averageRows558[page]) {
                self->place.x = window.x;
                self->panel[page][1] = (Picture558 *)Window_New(ScrollListBase_GetContentNode(self->board[page]));
                Pane_SetRoot(self->panel[page][1], 0);
                Window_AddText(self->panel[page][1], FILE_season_player_stats_record, panelTex558[1], 0, 0);
                Pane_SetPos(self->panel[page][1], &self->place);
                ScrollListBase_AddRowNode(self->board[page], self->panel[page][1], 0);
                {
                    V558 move;
                    Vec_Subtract(&move, &panelAt, &window);
                    self->board[page]->moveTo(&move);
                }
                {
                    V558 move;
                    Vec_Subtract(&move, &panelAt, &window);
                    Vec_AddSelf(&self->place, &move);
                }
            }
            bool total = (page == 1 ? secondPageRows558[i].total : firstPageRows558[i].total) == -1;
            s32 color;
            switch (total) {
            default:
                color = 1;
                break;
            case 0:
                color = 3;
                break;
            }
            self->rowBack[page][i] = (Picture558 *)PaletteWindow_New(ScrollListBase_GetContentNode(self->board[page]));
            Pane_SetRoot(self->rowBack[page][i], 0);
            Window_AddText(self->rowBack[page][i], FILE_season_player_stats_record, rowTex558[0], 0, 0);
            Pane_SetPos(self->rowBack[page][i], &self->place);
            if (total) {
                PaletteWindow_SetPalette(self->rowBack[page][i], FILE_season_player_stats_record, self->totalTex);
            }
            self->label[page][i] = (Picture558 *)Picture_AddFromFileAt(self->rowBack[page][i],
                FILE_season_player_stats_record, (void *)labelTex558[page][i], labelAt.x, labelAt.y);
            Pane_SetRoot(self->label[page][i], 0);
            if (total) {
                Picture_LoadPalettes(self->label[page][i], FILE_season_player_stats_record, &self->colors[page ^ 1]);
            }
            for (s32 k = 0; k < 2; k++) {
                self->cell[page][i][k] = (Picture558 *)PaletteWindow_New(self->rowBack[page][i]);
                Pane_SetRoot(self->cell[page][i][k], 0);
                Window_AddText(self->cell[page][i][k], FILE_season_player_stats_record, rowTex558[1], 0, 0);
                Pane_SetPos(self->cell[page][i][k], &cellAt[k]);
                if (total) {
                    PaletteWindow_SetPalette(self->cell[page][i][k], FILE_season_player_stats_record, self->totalTex);
                }
                if (k == 0) {
                    self->value[page][i] = (Picture558 *)NumberText_Create(self->cell[page][i][0], 0, 0x10);
                    Pane_SetRoot(self->value[page][i], 0);
                    Pane_SetPos(self->value[page][i], &valueAt);
                    NumberText_SetColor(self->value[page][i], color);
                    NumberText_SetAlign(self->value[page][i], 1);
                    NumberText_SetValue(self->value[page][i], 0, 1, 0);
                    if (page == 0 && i == 0) {
                        self->average = (Picture558 *)NumberText_Create(self->cell[page][i][0], 0, 0x10);
                        Pane_SetRoot(self->average, 0);
                        Pane_SetPos(self->average, &averageAt);
                        NumberText_SetColor(self->average, color);
                        NumberText_SetAlign(self->average, 1);
                        NumberText_SetValue(self->average, 0, 1, 0);
                        self->average->show(0);
                    }
                    if ((page == 1 ? secondPageRows558[i].heading : firstPageRows558[i].heading) == -2) {
                        self->value[page][i]->show(0);
                    }
                }
                self->player[page][i][k] = (Picture558 *)PlayerNameCard_New(self->cell[page][i][k]);
                Pane_SetRoot(self->player[page][i][k], 0);
                PlayerNameCard_PlacePartsAt(self->player[page][i][k], nameKinds.v, playerAt);
                if (i < averageRows558[page]) {
                    self->mark[page][i][k] = (Picture558 *)Picture_AddFromFile(self->cell[page][i][k],
                        FILE_season_player_stats_record, markTex558[0], 0);
                    Pane_SetRoot(self->mark[page][i][k], 0);
                } else {
                    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                        self->suffix[page][i][k] = (Picture558 *)Picture_AddFromFileAt(self->cell[page][i][k],
                            FILE_season_player_stats_record, (void *)suffixTex558[0], suffixAt[0].x, suffixAt[0].y);
                        Pane_SetRoot(self->suffix[page][i][k], 0);
                        Picture_SetAutoPos(self->suffix[page][i][k], 0);
                        if (total) {
                            Picture_LoadPalettes(self->suffix[page][i][k], FILE_season_player_stats_record, &self->colors[0]);
                        }
                        self->month[page][i][k] = (Picture558 *)Picture_AddFromFileAt(self->cell[page][i][k],
                            FILE_season_player_stats_record, (void *)monthTex558[0], monthAt.x, monthAt.y);
                        Pane_SetRoot(self->month[page][i][k], 0);
                        Picture_SetAutoPos(self->month[page][i][k], 0);
                        if (total) {
                            Picture_LoadPalettes(self->month[page][i][k], FILE_season_player_stats_record, &self->colors[0]);
                        }
                        self->day[page][i][k] = (Picture558 *)NumberText_Create(self->cell[page][i][k], 0, 0x10);
                        Pane_SetRoot(self->day[page][i][k], 0);
                        Pane_SetPos(self->day[page][i][k], &dayAt[0]);
                        NumberText_SetColor(self->day[page][i][k], color);
                        NumberText_SetAlign(self->day[page][i][k], 1);
                        NumberText_SetValue(self->day[page][i][k], 0, 1, 0);
                    } else {
                        self->suffix[page][i][k] = (Picture558 *)Picture_AddFromFileAt(self->cell[page][i][k],
                            FILE_season_player_stats_record, (void *)suffixTex558[1], suffixAt[1].x, suffixAt[1].y);
                        Pane_SetRoot(self->suffix[page][i][k], 0);
                        Picture_SetAutoPos(self->suffix[page][i][k], 0);
                        if (total) {
                            Picture_LoadPalettes(self->suffix[page][i][k], FILE_season_player_stats_record, &self->colors[0]);
                        }
                        self->day[page][i][k] = (Picture558 *)NumberText_Create(self->cell[page][i][k], 0, 0x10);
                        Pane_SetRoot(self->day[page][i][k], 0);
                        Pane_SetPos(self->day[page][i][k], &dayAt[1]);
                        NumberText_SetColor(self->day[page][i][k], color);
                        NumberText_SetAlign(self->day[page][i][k], 1);
                        NumberText_SetValue(self->day[page][i][k], 0, 1, 0);
                    }
                    self->team[page][i][k] = (Picture558 *)SeasonTeamCell_New(self->cell[page][i][k], 0, 0);
                    Pane_SetRoot(self->team[page][i][k], 0);
                    Pane_SetPos(self->team[page][i][k], &teamAt);
                }
            }
            self->many[page][i][0] = (Picture558 *)PaletteWindow_New(self->rowBack[page][i]);
            Pane_SetRoot(self->many[page][i][0], 0);
            Window_AddText(self->many[page][i][0], FILE_season_player_stats_record, rowTex558[2], 0, 0);
            Pane_SetPos(self->many[page][i][0], &cellAt[2]);
            if (total) {
                PaletteWindow_SetPalette(self->many[page][i][0], FILE_season_player_stats_record, self->totalTex);
            }
            self->many[page][i][1] = (Picture558 *)PaletteWindow_New(self->rowBack[page][i]);
            Pane_SetRoot(self->many[page][i][1], 0);
            Window_AddPicture(self->many[page][i][1], FILE_season_player_stats_record, othersTex558[0], 0, 0);
            Window_AddPicture(self->many[page][i][1], FILE_season_player_stats_record, othersTex558[1], 0, 0);
            Window_AddPicture(self->many[page][i][1], FILE_season_player_stats_record, othersTex558[2], 0, 0);
            self->othersText[page][i] = (Picture558 *)Picture_AddFromFile(self->many[page][i][1],
                FILE_season_player_stats_record, othersTex558[3], 0);
            Pane_SetRoot(self->othersText[page][i], 0);
            Picture_SetAutoPos(self->othersText[page][i], 0);
            Pane_SetPos(self->many[page][i][1], &cellAt[2]);
            if (total) {
                PaletteWindow_SetPalette(self->many[page][i][1], FILE_season_player_stats_record, self->totalTex);
                Picture_LoadPalettes(self->othersText[page][i], FILE_season_player_stats_record, &self->colors[0]);
            }
            self->others[page][i] = (Picture558 *)NumberText_Create(self->many[page][i][1], 0, 0x10);
            Pane_SetRoot(self->others[page][i], 0);
            Pane_SetPos(self->others[page][i], &othersAt);
            NumberText_SetColor(self->others[page][i], color);
            NumberText_SetAlign(self->others[page][i], 1);
            NumberText_SetValue(self->others[page][i], 0, 1, 0);
            Vec_AddSelf(&self->place, &rowStep);
            ScrollListBase_AddRowNode(self->board[page], self->rowBack[page][i], 0);
            self->board[page]->moveTo(&rowStep);
        }
        PageScrollList_UpdateVisibleRows(self->board[page], 1.0f);
        SeasonLayout_GetPicturePosition(&clipFrom, FILE_season_player_stats_record, clipPos558[0]);
        SeasonLayout_GetPicturePosition(&clipTo, FILE_season_player_stats_record, clipPos558[1]);
        Math_SetRect(&clip, clipFrom.x, clipFrom.y, clipTo.x, clipTo.y);
        PageScrollList_SetClipRect(self->board[page], &clip);
        self->board[page]->select(page == self->page);
        self->board[page]->activate(page == self->page, 1);
        SeasonScreen_RegisterDisplayPicture(self, self->board[page], 1);
    }
    LeagueRecordsMenu_FillRecordPage(self);
}
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

void *SeasonPlayerSearchMenu_Create(void *arg0);
/* Opens the Season player search screen. */
void SeasonPlayerSearchMenu_New(s32 arg0) {
    void *p = Memory_New(0x2E60);
    if (p != 0) {
        p = SeasonPlayerSearchMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, (void *)arg0, -1);
    }
}

/* Prepares the Season player search. */
void *SeasonPlayerSearchMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *end;
    u8 *it;
    SeasonScreen_Create(arg0);
    ((SeasonPlayerSearchMenu *)p)->vtable = lbl_1_data_147CF0;
    ((SeasonPlayerSearchMenu *)p)->unk2BA4 = -1;
    __construct_array(((SeasonPlayerSearchMenu *)p)->obj2BA8, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    it = ((SeasonPlayerSearchMenu *)p)->obj2C80;
    end = (u8 *)&((SeasonPlayerSearchMenu *)p)->unk2D58;
    do {
        PlayerSearch_ClearCriterion(it);
        it += 8;
    } while (it < end);
    *(s32 *)(p + OFFSET_OF(SeasonPlayerSearchMenu, unk2D58)) = 0;
    ((SeasonPlayerSearchMenu *)p)->unk2D5C = 0;
    *(s32 *)&((SeasonPlayerSearchMenu *)p)->unk2D60 = 0;
    *(s32 *)&((SeasonPlayerSearchMenu *)p)->unk2E58 = 0;
    *(s32 *)&((SeasonPlayerSearchMenu *)p)->unk2E5C = 0;
    memset((u8 *)((SeasonPlayerSearchMenu *)p)->unk2D74, 0, 0xC);
    memset((u8 *)((SeasonPlayerSearchMenu *)p)->unk2D64, 0, 0x10);
    memset((u8 *)((SeasonPlayerSearchMenu *)p)->unk2D80, 0, 0x6C);
    if (SearchSession_Get() == 0) {
        SearchSession_Open();
        SearchSession_SetMode(SearchSession_Get(), 0);
    }
    return arg0;
}

void PlayerSearch_ClearCriterion(void *arg0) {
    *(s32 *)&((PlayerSearch *)arg0)->vtable = -1;
    ((PlayerSearch *)arg0)->unk4 = -1;
}

/* Cleans up the Season player search. */
void *SeasonPlayerSearchMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((SeasonPlayerSearchMenu *)arg0)->obj2BA8, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls and pictures from the Season player search screen. */
extern "C" void SeasonPlayerSearchMenu_Release(u8 *arg0) {
    Del55AC9C *p;
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 27; i++) {
        p = *(Del55AC9C * *)((u8 *)&((SeasonPlayerSearchMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerSearchMenu, unk2D80));
        if (p != 0) { delete p; *(Del55AC9C * *)((u8 *)&((SeasonPlayerSearchMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerSearchMenu, unk2D80)) = 0; }
    }
    for (i = 0; i < 3; i++) {
        p = *(Del55AC9C * *)((u8 *)&((SeasonPlayerSearchMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerSearchMenu, unk2D74));
        if (p != 0) { delete p; *(Del55AC9C * *)((u8 *)&((SeasonPlayerSearchMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerSearchMenu, unk2D74)) = 0; }
    }
    for (i = 0; i < 4; i++) {
        p = *(Del55AC9C * *)((u8 *)&((SeasonPlayerSearchMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerSearchMenu, unk2D64));
        if (p != 0) { delete p; *(Del55AC9C * *)((u8 *)&((SeasonPlayerSearchMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerSearchMenu, unk2D64)) = 0; }
    }
    p = ((Del55AC9C *)((SeasonPlayerSearchMenu *)arg0)->unk2D60);
    if (p != 0) { delete p; ((Del55AC9C *)((SeasonPlayerSearchMenu *)arg0)->unk2D60) = 0; }
    p = ((Del55AC9C *)((SeasonPlayerSearchMenu *)arg0)->unk2E58);
    if (p != 0) { delete p; ((Del55AC9C *)((SeasonPlayerSearchMenu *)arg0)->unk2E58) = 0; }
    p = ((Del55AC9C *)((SeasonPlayerSearchMenu *)arg0)->unk2E5C);
    if (p != 0) { delete p; ((Del55AC9C *)((SeasonPlayerSearchMenu *)arg0)->unk2E5C) = 0; }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the Season player search. */
extern "C" void SeasonPlayerSearchMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    ((VObj55AE30 *)((SeasonPlayerSearchMenu *)arg0)->unk2E5C)->vf10(0);
}

/* Refreshes the Season player search. */
extern "C" void SeasonPlayerSearchMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    ((VObj55AE30 *)((SeasonPlayerSearchMenu *)arg0)->unk2E5C)->vf10(1);
}

/* Starts leaving the Season player search. */
extern "C" void SeasonPlayerSearchMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    ((VObj55AE30 *)((SeasonPlayerSearchMenu *)arg0)->unk2E5C)->vf10(0);
}

#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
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
void *lbl_1_data_147B68[90] = {
    0, 0, (void *)LeagueRecordsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LeagueRecordsMenu_Release, (void *)LeagueRecordsMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LeagueRecordsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LeagueRecordsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueRecordsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)LeagueRecordsMenu_StartEnter, (void *)fn_1_14344,
    (void *)LeagueRecordsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LeagueRecordsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
