/* SeasonLeadersMenu and SeasonRecordBookMenu. Code from 0x55E5EC to 0x560100 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_picker.h"
#include "game/mii/mii.h"
#include "game/roster/player_ranking.h"
#include "game/season/menu/season_record_book_menu.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/scroll_window.h"
#include "game/arrange/uniform_editor.h"
#include "game/league/league_options_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/day_simulator.h"

/* Season Leaders Menu: 0x4840 bytes. */
typedef struct SeasonLeadersMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x60];
    /* 0064 */ u8 obj64[0x2B34];
    /* 2B98 */ u8 obj2B98[0x18];
    /* 2BB0 */ u8 obj2BB0[0x20];
    /* 2BD0 */ s32 unk2BD0;
    /* 2BD4 */ s32 unk2BD4;
    /* 2BD8 */ s32 unk2BD8;
    /* 2BDC */ s32 unk2BDC;
    /* 2BE0 */ u8 unk2BE0;
    /* 2BE1 */ u8 pad2BE1[0x7];
    /* 2BE8 */ u8 obj2BE8[0x20];
    /* 2C08 */ u8 obj2C08[0x44];
    /* 2C4C */ u8 obj2C4C[0x20];
    /* 2C6C */ u8 obj2C6C[0x20];
    /* 2C8C */ void *unk2C8C;
    /* 2C90 */ u8 obj2C90[0x20];
    /* 2CB0 */ u8 obj2CB0[0x4C];
    /* 2CFC */ u8 obj2CFC[0x20];
    /* 2D1C */ u8 obj2D1C[0x20];
    /* 2D3C */ u8 obj2D3C[0x20];
    /* 2D5C */ void *unk2D5C;
    /* 2D60 */ u8 obj2D60[0x4];
    /* 2D64 */ u8 pad2D64[0x1ADC];
} SeasonLeadersMenu;
#pragma cplusplus on
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void NumberText_SetEra(void *, u16, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern s32 Screen_GetLayer(void *, s32);
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_14348(void *);
void SeasonScreen_Build(void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
#pragma cplusplus on
struct Screen55F;
extern "C" void SeasonLeadersMenu_BuildLeaderRows(Screen55F *);
#pragma cplusplus reset
void SeasonLeadersMenu_SetLeaderStep(void *, s32);
void SeasonScreen_RequestCommonFiles(void *);
extern void Screen_Update(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void *SeasonLeadersMenu_Create(void *);

#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V55F;
class Picture55F {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14();
    virtual void v18();
    virtual void moveBy(void *);
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual s32 selected();
};
/* one picture for each category */
template <class T, int N> struct Array55F {
    T item[N];
    T &operator[](u32 i) { return item[i]; }
    T get(u32 i) { return item[i]; }
};
/* the rows of the second and the third player of a category */
struct Pair55F {
    Picture55F *second;
    Picture55F *third;
    Picture55F *get(s32 n) { return (&second)[n]; }
};
/* what a slot shows of a player */
struct Player55F { s32 word[7]; u16 id; u16 pad; };
struct Screen55F {
    u8 pad0[0x2BB0];
    V55F rowAt;
    s32 height[4];
    s32 league;
    s32 state;
    s32 slide;
    s32 slideStep;
    u8 slideHalf;
    u8 pad2BE1[3];
    Picture55F *arrows;
    Array55F<Picture55F *, 8> row;
    Pair55F other[8];
    Picture55F *frame;
    Array55F<Picture55F *, 8> number;
    Array55F<Picture55F *, 8> moreNumber;
    Picture55F *list;
    Array55F<Picture55F *, 8> name;
    Picture55F *otherName[8][2];
    Picture55F *title;
    Picture55F *leagueTitle;
    Picture55F *leagueLabel;
    Array55F<Picture55F *, 8> category;
    Array55F<Picture55F *, 8> more;
    Array55F<Picture55F *, 8> unit;
    Picture55F *picker;
    u8 roster[4];
};
#pragma cplusplus reset
static s32 frameTex55F = 0x400A5E94;
static s32 titleTex55F = 0x400A5ED0;
static s32 leagueTitleTex55F = 0x400A5C3C;
static s32 leagueTex55F[2] = { 0x400A5CA8, 0x400A5CF0 };
static s32 rowTex55F[2] = { 0x400D3280, 0x400D3384 };
static s32 categoryTex55F[8] = { 0x400D2D9C, 0x400D2DE4, 0x400D2E2C, 0x400D2E74, 0x400D2EBC, 0x400D2F04, 0x400D2F94, 0x400D2F4C };
static s32 moreTex55F[2] = { 0x400D3064, 0x400D301C };
static s32 unit1Tex55F = 0x400D33C0;
static s32 unit2Tex55F = 0x400D3570;
static s32 unit6Tex55F = 0x400D3450;
static s32 unit5Tex55F = 0x400D35B8;
static s32 unit3Tex55F = 0x400D3528;
static s32 unit7Tex55F = 0x400D3498;
static s32 unit0Tex55F = 0x400D3408;
static s32 unit4Tex55F = 0x400D34E0;
static s32 leaguePos55F = 0x400A5920;
static s32 barPos55F[2] = { 0x400A592C, 0x400A5930 };
static s32 arrowPos55F[2] = { 0x400A5924, 0x400A5928 };
static s32 cursorPos55F[2] = { 0x400A58A8, 0x400A58AC };
static s32 rowPos55F[2] = { 0x400A5894, 0x400A5898 };
static s32 heightPos55F[3] = { 0x400A589C, 0x400A58A0, 0x400A58A4 };
static s32 otherPos55F[2] = { 0x400D26B0, 0x400D26B4 };
static s32 categoryPos55F = 0x400D26A0;
static s32 numberPos55F = 0x400D26BC;
static s32 unitPos55F = 0x400D26B8;
static s32 namePos55F = 0x400D26C4;
static s32 namePartPos55F = 0x400D26C8;
static s32 otherNamePos55F = 0x400D26A8;
static s32 otherPartPos55F = 0x400D26AC;
static s32 morePos55F = 0x400D26A4;
static s32 moreNumberPos55F = 0x400D26C0;
static s32 clipPos55F[2] = { 0x400A5894, 0x400A58AC };
static s32 pickerPos55F = 0x400A5944;
static s32 categoryStat55F[8] = { 0, 1, 2, 3, 5, 4, 7, 6 };
static s32 categoryRecord55F[8] = { 15, 6, 7, 11, 35, 33, 40, 49 };
/* Opens the league and team leaders screen. */
void SeasonLeadersMenu_New(void *arg0) {
    void *p = Memory_New(0x4840);
    void *q = p ? SeasonLeadersMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the statistical leaders display. */
void *SeasonLeadersMenu_Create(void *arg0) {
    extern void *lbl_1_data_148378[];
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    ((SeasonLeadersMenu *)arg0)->vtable = ((u8 *)lbl_1_data_148378);
    Math_ClearVec4(((SeasonLeadersMenu *)arg0)->obj2BB0);
    p[0x2BD0 / 4] = 0;
    p[0x2BD4 / 4] = -1;
    p[0x2BE4 / 4] = 0;
    p[0x2C48 / 4] = 0;
    p[0x2C8C / 4] = 0;
    p[0x2CF0 / 4] = 0;
    p[0x2CF4 / 4] = 0;
    p[0x2CF8 / 4] = 0;
    p[0x2D5C / 4] = 0;
    PlayerRanking_Create(((SeasonLeadersMenu *)arg0)->obj2D60);
    memset(((SeasonLeadersMenu *)arg0)->obj2BE8, 0, 0x20);
    memset(((SeasonLeadersMenu *)arg0)->obj2C08, 0, 0x40);
    memset(((SeasonLeadersMenu *)arg0)->obj2C4C, 0, 0x20);
    memset(((SeasonLeadersMenu *)arg0)->obj2C6C, 0, 0x20);
    memset(((SeasonLeadersMenu *)arg0)->obj2C90, 0, 0x20);
    memset(((SeasonLeadersMenu *)arg0)->obj2CB0, 0, 0x40);
    memset(((SeasonLeadersMenu *)arg0)->obj2CFC, 0, 0x20);
    memset(((SeasonLeadersMenu *)arg0)->obj2D1C, 0, 0x20);
    memset(((SeasonLeadersMenu *)arg0)->obj2D3C, 0, 0x20);
    return arg0;
}

/* Cleans up the league and team leaders screen when it closes. */
void *SeasonLeadersMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy(((SeasonLeadersMenu *)arg0)->obj2D60, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonLeadersMenu_Init(Obj56562C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
class D55E7F4 { public: virtual ~D55E7F4(); };
#pragma use_lmw_stmw on
/* Clears the controls and pictures from the league and team leaders screen. */
extern "C" void SeasonLeadersMenu_Release(u8 *self) {
    D55E7F4 *p;
    s32 i;
    fn_1_E4D1C(self);
#define D(off) p = *(D55E7F4 * *)((u8 *)&((SeasonLeadersMenu *)self)->vtable + off); if (p != 0) { delete p; *(D55E7F4 * *)((u8 *)&((SeasonLeadersMenu *)self)->vtable + off) = 0; }
    for (i = 0; i < 8; i++) {
        D(i * 4 + 0x2be8)
        D(i * 8 + 0x2c08)
        D(i * 8 + 0x2c0c)
        D(i * 4 + 0x2c4c)
        D(i * 4 + 0x2c6c)
        D(i * 4 + 0x2c90)
        D(i * 8 + 0x2cb0)
        D(i * 8 + 0x2cb4)
        D(i * 4 + 0x2cfc)
        D(i * 4 + 0x2d1c)
        D(i * 4 + 0x2d3c)
    }
    D(0x2cf0) D(0x2c48) D(0x2cf4) D(0x2cf8) D(0x2be4)
#undef D
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the entrance to the statistical leaders display. */
void SeasonLeadersMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

/* Refreshes the statistical leaders display. */
void SeasonLeadersMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

/* Starts leaving the statistical leaders display. */
void SeasonLeadersMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

extern const s32 lbl_1_rodata_37C90[];
/* Loads the resources for the league and team leaders screen. */
void SeasonLeadersMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_37C90), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Sets up the league and team leaders screen. */
void SeasonLeadersMenu_Build(void *arg0) {
    s32 r;
    SeasonScreen_Build(arg0);
    r = 0;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        r = 1;
    }
    *(void **)((u8 *)&((SeasonLeadersMenu *)arg0)->unk2BD0) = r != 0 ? (void *)Season_GetUserLeague() : 0;
    SeasonLeadersMenu_BuildLeaderRows(arg0);
    SeasonLeadersMenu_SetLeaderStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the league and team leaders screen as it runs. */
extern "C" void SeasonLeadersMenu_Update(Ptmf56E6D4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonLeadersMenu_SetLeaderStep(void *, s32);
extern void *lbl_1_rodata_37CA0[];
void SeasonLeadersMenu_InstallStepMethod(void *, struct Rod29D90Ent);
/* Changes the current step of the leaders screen. */
void SeasonLeadersMenu_SetLeaderStep(void *arg0, s32 arg1) {
    struct Rod29F40 tbl;
    ((SeasonLeadersMenu *)arg0)->unk2BD4 = arg1;
    tbl = (*(struct Rod29F40 *)lbl_1_rodata_37CA0);
    SeasonLeadersMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the behavior for the active step of the statistical leaders display. */
void SeasonLeadersMenu_InstallStepMethod(void *__restrict arg0, struct Rod29D90Ent arg1) {
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)(((SeasonLeadersMenu *)arg0)->obj2B98);
    Unk55CDA8 *__restrict src = (Unk55CDA8 *)&arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
extern "C" void TeamPicker_StartBack(void *);
extern "C" void TeamPicker_StartForward(void *);
#pragma dont_inline on
/* Changes the selected league or team and handles leaving the leaders screen. */
extern "C" void SeasonLeadersMenu_HandleLeaderInput(u8 *arg0) {
    SeasonLeadersMenu *self = (SeasonLeadersMenu *)arg0;
    if (((Vt55CE2C *)self->unk2C8C)->vf3C() == 0) {
        if (Input_IsPreviousTabPressed(0)) {
            if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                self->unk2BD0 = !self->unk2BD0;
            } else {
                TeamPicker_StartBack(self->unk2D5C);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            self->unk2BD8 = 0;
            self->unk2BDC = 1;
            self->unk2BE0 = 0;
            SeasonLeadersMenu_SetLeaderStep((u8 *)self, 1);
        } else if (Input_IsNextTabPressed(0)) {
            if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                self->unk2BD0 = !self->unk2BD0;
            } else {
                TeamPicker_StartForward(self->unk2D5C);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            self->unk2BD8 = 0;
            self->unk2BDC = -1;
            self->unk2BE0 = 0;
            SeasonLeadersMenu_SetLeaderStep((u8 *)self, 1);
        } else if (Input_IsAcceptPressed(0)) {
            SeasonScreen_FinishWithSound((u8 *)self, 1, 1);
        } else if (Input_IsCancelPressed(0)) {
            SeasonScreen_FinishWithSound((u8 *)self, 0, 1);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
class V55EDF4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
class W55EDF4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(void *); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int, int); };
struct Vec55EDF4 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" {
void Math_SetPoint(void *, f32, f32); void SeasonLeadersMenu_SetLeaderStep(void *, s32); void SeasonLeadersMenu_FillLeaderRows(Screen55F *);
extern const f32 lbl_1_rodata_37C9C[];
}
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
extern "C" void *fn_1_10CA0(void *);
extern "C" void fn_1_1431C(void);
extern "C" s32 fn_1_14320(void *);
extern "C" s32 fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
const s32 lbl_1_rodata_37C90[3] = { FILE_season_player_stats_record, FILE_env_homerun_mainmenu, 0 };
extern "C" const f32 lbl_1_rodata_37C9C[1] = { 0.0f };
extern "C" void SeasonLeadersMenu_UpdateLeaderSlide(u8 *self);
__declspec(section ".rodata") void *lbl_1_rodata_37CA0[6] = {
    0, (void *)0xffffffff, (void *)SeasonLeadersMenu_HandleLeaderInput, 0, (void *)0xffffffff,
    (void *)SeasonLeadersMenu_UpdateLeaderSlide
};

/* Slides the old leaders out and fills the new leaders list. */
extern "C" void SeasonLeadersMenu_UpdateLeaderSlide(u8 *self) {
    Vec55EDF4 pos;
    ((SeasonLeadersMenu *)self)->unk2BD8 += 0x40;
    Math_SetPoint(&pos, lbl_1_rodata_37C9C[0], lbl_1_rodata_37C9C[0]);
    s32 t = ((SeasonLeadersMenu *)self)->unk2BD8;
    if (t < 0x280) {
        pos.x += (f32)(((SeasonLeadersMenu *)self)->unk2BDC * t);
        ((V55EDF4 *)ScrollListBase_GetLayerNode(((SeasonLeadersMenu *)self)->unk2C8C, 6))->v10(0);
        (((W55EDF4 *)((SeasonLeadersMenu *)self)->unk2C8C))->v50(0, 1);
    } else if (0x280 <= t && t < 0x500) {
        pos.x += (f32)(((SeasonLeadersMenu *)self)->unk2BDC * (t - 0x500));
        ((V55EDF4 *)ScrollListBase_GetLayerNode(((SeasonLeadersMenu *)self)->unk2C8C, 6))->v10(0);
        if (!((SeasonLeadersMenu *)self)->unk2BE0) {
            ((SeasonLeadersMenu *)self)->unk2BE0 = 1;
            SeasonLeadersMenu_FillLeaderRows((Screen55F *)self);
        }
    } else if (((s32 *)self)[0x2bd8 / 4] >= 0x500) {
        ((V55EDF4 *)ScrollListBase_GetLayerNode(((SeasonLeadersMenu *)self)->unk2C8C, 6))->v10(1);
        (((W55EDF4 *)((SeasonLeadersMenu *)self)->unk2C8C))->v50(1, 1);
        SeasonLeadersMenu_SetLeaderStep(self, 0);
    }
    (((W55EDF4 *)((SeasonLeadersMenu *)self)->unk2C8C))->v28(&pos);
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;
extern void PlayerRanking_FillFromTeam(void *, s32);
extern u32 Leaders_GetCount(s32, s32);
extern void Leaders_GetPlayer(void *, s32, void *, s32);
extern u16 PlayerRanking_GetPlayer(void *, s32);
extern void PlayerNameCard_ShowRecord(void *, void *);
extern void PlayerNameCard_ShowPlayer(void *, void *);
extern void Vec_AddSelf(void *, void *);
void *SeasonLeadersMenu_InitLeaderEntries(void *);
#pragma cplusplus on
extern void PlayerRanking_FillFromTeam(void *, s32);
extern u32 Leaders_GetCount(s32, s32);
extern void Leaders_GetPlayer(void *, s32, void *, s32);
extern u16 PlayerRanking_GetPlayer(void *, s32);
extern void PlayerNameCard_ShowRecord(void *, void *);
extern void Vec_AddSelf(void *, void *);
void *SeasonLeadersMenu_InitLeaderEntries(void *);
#pragma cplusplus on
/* the first players of one category */
struct Leaders55F {
    s32 value;
    Player55F player[3];
    u16 id[3];
};
#pragma opt_propagation off
/* fills the rows with the leaders of the league or of the team, and moves them to make room */
extern "C" void SeasonLeadersMenu_FillLeaderRows(Screen55F *self) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        Picture_Load(self->leagueLabel, FILE_season_player_stats_record, leagueTex55F[self->league]);
    } else {
        s32 team = self->picker->selected();
        if (team == 42) {
            PlayerRanking_FillFromLeagueModeTeams(self->roster);
        } else {
            PlayerRanking_FillFromTeam(self->roster, team);
        }
    }
    Leaders55F leaders;
    SeasonLeadersMenu_InitLeaderEntries(&leaders);
    s32 cursor = ((s32 (*)(void *))ScrollListBase_GetIndex)(self->list);
    ScrollListBase_ResetCustomSteps(self->list);
    V55F step;
    Math_ClearVec4(&step);
    V55F at;
    Math_CopyPoint(&at, &self->rowAt);
    for (s32 i = 0; i < 8; i++) {
        u32 count = 0;
        u32 k;
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            Player55F player;
            AwardEntry_InitPlayerEntry(&player);
            count = Leaders_GetCount(categoryStat55F[(u32)i], self->league);
            if (count != 0) {
                for (s32 j = 0; j < 3 && j < count; j++) {
                    {
                        Player55F found;
                        Leaders_GetPlayer(&found, categoryStat55F[(u32)i], (void *)self->league, j);
                        AwardEntry_CopyPlayerEntry(&player, &found);
                    }
                    leaders.value = player.id;
                    AwardEntry_CopyPlayerEntry(&leaders.player[j], &player);
                }
            }
        } else {
            PlayerRanking_SortByStat(self->roster, categoryRecord55F[(u32)i], 0, 0);
            s32 n = PlayerRanking_GetRankedCount(self->roster);
            leaders.value = PlayerRanking_GetFirstScore(self->roster);
            if (categoryRecord55F[(u32)i] != 35 && leaders.value == 0) {
                n = 0;
            }
            for (s32 j = 0; j < n; j++) {
                if (PlayerRanking_GetRank(self->roster, j) == 1) {
                    count++;
                    if (j < 3) {
                        leaders.id[j] = PlayerRanking_GetPlayer(self->roster, j);
                    }
                }
            }
        }
        if (count != 0) {
            for (k = 0; k < count; k++) {
                if (k < 3) {
                    if (k == 0) {
                        self->number.get(i)->show(1);
                        self->name[i]->show(1);
                        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                            PlayerNameCard_ShowRecord(self->name[i], &leaders.player[k]);
                        } else {
                            ((void (*)(void *, u16))PlayerNameCard_ShowPlayer)(self->name[i], leaders.id[k]);
                        }
                    } else {
                        self->otherName[(u32)i][k - 1]->show(1);
                        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                            PlayerNameCard_ShowRecord(self->otherName[(u32)i][k - 1], &leaders.player[k]);
                        } else {
                            ((void (*)(void *, u16))PlayerNameCard_ShowPlayer)(self->otherName[(u32)i][k - 1], leaders.id[k]);
                        }
                    }
                }
            }
            if (i == 0) {
                NumberText_SetAverage(self->number[i], (u16)leaders.value, 0);
            } else if (i == 4) {
                NumberText_SetEra(self->number[i], (u16)leaders.value, 0);
            } else {
                NumberText_SetValue(self->number[i], leaders.value, 1, 0);
            }
        }
        Pane_SetPos(self->row[i], &at);
        switch (count) {
        case 0:
            self->number[i]->show(0);
            self->name[i]->show(0);
            self->other[(u32)i].get(0)->show(0);
            self->other[(u32)i].third->show(0);
            self->more[i]->show(0);
            self->moreNumber[i]->show(0);
            step.y = self->height[0];
            break;
        case 1:
            self->other[(u32)i].get(0)->show(0);
            self->other[(u32)i].third->show(0);
            self->more[i]->show(0);
            self->moreNumber[i]->show(0);
            step.y = self->height[0];
            break;
        case 2:
            self->other[(u32)i].get(0)->show(1);
            self->other[(u32)i].third->show(0);
            self->more[i]->show(0);
            self->moreNumber[i]->show(0);
            step.y = self->height[1];
            break;
        case 3:
            self->other[(u32)i].get(0)->show(1);
            self->other[(u32)i].third->show(1);
            self->more[i]->show(0);
            self->moreNumber[i]->show(0);
            step.y = self->height[2];
            break;
        case 4 ... 12:
            self->other[(u32)i].get(0)->show(1);
            self->other[(u32)i].third->show(1);
            self->more[i]->show(1);
            self->moreNumber[i]->show(1);
            Picture_Load(self->more[i], FILE_season_player_stats_record, moreTex55F[0]);
            NumberText_SetValue(self->moreNumber[i], count - 3, 1, 0);
            step.y = self->height[3];
            break;
        default:
            self->other[(u32)i].get(0)->show(1);
            self->other[(u32)i].third->show(1);
            self->more[i]->show(1);
            self->moreNumber[i]->show(0);
            Picture_Load(self->more[i], FILE_season_player_stats_record, moreTex55F[1]);
            step.y = self->height[3];
            break;
        }
        self->list->moveBy(&step);
        Vec_AddSelf(&at, &step);
    }
    PageScrollList_SetTopIndex(self->list, cursor);
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset
/* Clears the three entries used to display a category’s leaders. */
void *SeasonLeadersMenu_InitLeaderEntries(void *arg0) {
    u8 *end = ((SeasonLeadersMenu *)arg0)->obj64;
    u8 *p = ((SeasonLeadersMenu *)arg0)->obj4;
    do {
        AwardEntry_InitPlayerEntry(p);
        p += 0x20;
    } while (p < end);
    return arg0;
}
#pragma cplusplus on
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *Picture_AddFromFileAt(void *, s32, void *, f32, f32);
extern "C" void Window_AddText(void *, s32, s32, s32, s32);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" void *LeagueTeamPicker_New(void *, void *, s32);
extern "C" s32 League_GetTeamCount(void);
extern "C" s32 SeasonLayout_GetMarkerHeightByPair(s32, s32 *);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void SeasonLayout_GetPictureBoundsByPair(void *, s32, s32 *);
extern "C" void *PageScrollList_New(void *, void *, void *);
extern "C" void PageScrollList_Init(void *, s32, s32, void *);
extern "C" void PageScrollList_SetClipRect(void *, void *);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
extern "C" void Vec_Scale(void *, void *, f32);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
/* a point that starts at the origin */
struct Point55F {
    f32 x, y, z, w;
    Point55F() { Math_ClearVec4(this); }
} __attribute__((aligned(16)));
/* the digits a number is written with */
struct Digits55F {
    s32 file;
    s16 x, y, width, height, step, gap;
    s32 digits;
    s32 marks;
    s32 extra;
};
typedef struct { u8 v[3]; } Kinds55F;
__declspec(section ".rodata") static Kinds55F nameKinds55F = { { 1, 1, 0 } };
#pragma legacy_struct_alignment on
#pragma ppc_iro_level 1
/* builds the screen: one row for each category */
extern "C" void SeasonLeadersMenu_BuildLeaderRows(Screen55F *self) {
    V55F leagueAt;
    V55F firstAt;
    V55F step;
    V55F categoryAt;
    V55F numberAt;
    V55F unitAt;
    V55F secondAt;
    V55F thirdAt;
    V55F moreAt;
    V55F moreNumberAt;
    V55F clip;
    s32 i;

    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->frame = (Picture55F *)Window_New((void *)Screen_GetLayer(self, 12));
        Pane_SetRoot(self->frame, 0);
        Window_AddText(self->frame, FILE_season_player_stats_record, frameTex55F, 0, 0);
        self->leagueTitle = (Picture55F *)Picture_AddFromFile((void *)Screen_GetLayer(self, 12),
            FILE_season_player_stats_record, leagueTitleTex55F, 0);
        Pane_SetRoot(self->leagueTitle, 0);
        SeasonLayout_GetPicturePosition(&leagueAt, (void *)FILE_season_player_stats_record, leaguePos55F);
        self->leagueLabel = (Picture55F *)Picture_AddFromFileAt((void *)Screen_GetLayer(self, 12),
            FILE_season_player_stats_record, (void *)leagueTex55F[self->league], leagueAt.x, leagueAt.y);
        Pane_SetRoot(self->leagueLabel, 0);
        Picture_SetAutoPos(self->leagueLabel, 0);
        self->arrows = (Picture55F *)SeasonHelpArrows_New((void *)Screen_GetLayer(self, 12));
        Pane_SetRoot(self->arrows, 0);
        PageArrows_MoveIconsToLayout(self->arrows, FILE_season_player_stats_record, arrowPos55F);
        SeasonHelpArrows_SetButtonPositions(self->arrows, FILE_season_player_stats_record, barPos55F);
    } else if (Match_IsLeagueMode() != 0) {
        self->title = (Picture55F *)Picture_AddFromFile((void *)Screen_GetLayer(self, 12), FILE_season_player_stats_record, titleTex55F, 0);
        Pane_SetRoot(self->title, 0);
        self->picker = (Picture55F *)LeagueTeamPicker_New(self, (void *)Screen_GetLayer(self, 12), 15);
        {
            V55F at;
            SeasonLayout_GetPicturePosition(&at, (void *)FILE_season_player_stats_record, pickerPos55F);
            TeamPicker_SetPos(self->picker, &at);
        }
        s32 team;
        for (team = 0; team < League_GetTeamCount(); team++) {
            LeagueTeamPicker_AddTeam(self->picker, (void *)team);
        }
        TeamPicker_AddToLeague(self->picker, 2, 155);
        TeamPicker_SetIndex(self->picker, team);
        PlayerRanking_SetShowUnqualified(self->roster, 0);
    }
    SeasonLayout_GetPicturePosition(&firstAt, (void *)FILE_season_player_stats_record, rowPos55F[0]);
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)FILE_season_player_stats_record, rowPos55F[1]);
        Vec_Subtract(&step, &at, &firstAt);
    }
    SeasonLayout_GetPicturePosition(&categoryAt, (void *)FILE_season_player_stats_record, categoryPos55F);
    SeasonLayout_GetPicturePosition(&numberAt, (void *)FILE_season_player_stats_record, numberPos55F);
    SeasonLayout_GetPicturePosition(&unitAt, (void *)FILE_season_player_stats_record, unitPos55F);
    Kinds55F nameKinds = nameKinds55F;
    Point55F namePart[3];
    Point55F otherPart[3];
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)FILE_season_player_stats_record, namePos55F);
        Math_CopyVec4_F118(&namePart[0], &at);
    }
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)FILE_season_player_stats_record, namePartPos55F);
        Math_CopyVec4_F118(&namePart[1], &at);
    }
    SeasonLayout_GetPicturePosition(&secondAt, (void *)FILE_season_player_stats_record, otherPos55F[0]);
    SeasonLayout_GetPicturePosition(&thirdAt, (void *)FILE_season_player_stats_record, otherPos55F[1]);
    SeasonLayout_GetPicturePosition(&moreAt, (void *)FILE_season_player_stats_record, morePos55F);
    SeasonLayout_GetPicturePosition(&moreNumberAt, (void *)FILE_season_player_stats_record, moreNumberPos55F);
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)FILE_season_player_stats_record, otherNamePos55F);
        Math_CopyVec4_F118(&otherPart[0], &at);
    }
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)FILE_season_player_stats_record, otherPartPos55F);
        Math_CopyVec4_F118(&otherPart[1], &at);
    }
    Digits55F digits;
    digits.file = FILE_env_homerun_mainmenu;
    digits.x = 0;
    digits.y = 0;
    digits.width = 17;
    digits.height = 30;
    digits.step = 10;
    digits.gap = -2;
    digits.digits = 0x400C0340;
    digits.marks = 0x400C4580;
    digits.extra = 0;
    Math_CopyVec4_F118(&self->rowAt, &firstAt);
    self->height[0] = SeasonLayout_GetMarkerHeightByPair(FILE_season_player_stats_record, rowPos55F);
    self->height[1] = SeasonLayout_GetMarkerHeight(FILE_season_player_stats_record, rowPos55F[0], heightPos55F[0]);
    self->height[2] = SeasonLayout_GetMarkerHeight(FILE_season_player_stats_record, rowPos55F[0], heightPos55F[1]);
    self->height[3] = SeasonLayout_GetMarkerHeight(FILE_season_player_stats_record, rowPos55F[0], heightPos55F[2]);
    self->list = (Picture55F *)PageScrollList_New(self, (void *)Screen_GetLayer(self, 4), 0);
    PageScrollList_Init(self->list, 1, 8, &step);
    ScrollListBase_SetExtraRows(self->list, 6);
    ScrollListBase_AddScrollBarByIds(self->list, FILE_season_player_stats_record, cursorPos55F, 1);
    for (i = 0; i < 8; i++) {
        self->row.item[i] = (Picture55F *)Window_New(ScrollListBase_GetContentNode(self->list));
        Pane_SetRoot(self->row.item[i], 0);
        {
            V55F at;
            V55F move;
            Vec_Scale(&move, &step, (f32)(i - 1));
            Vec_Add(&at, &self->rowAt, &move);
            Pane_SetPos(self->row.item[i], &at);
        }
        Window_AddText(self->row.item[i], FILE_season_player_stats_record, rowTex55F[0], 0, 0);
        self->category.item[i] = (Picture55F *)Picture_AddFromFileAt(self->row.item[i], FILE_season_player_stats_record,
            (void *)categoryTex55F[i], categoryAt.x, categoryAt.y);
        Pane_SetRoot(self->category.item[i], 0);
        self->name.item[i] = (Picture55F *)PlayerNameCard_New(self->row.item[i]);
        Pane_SetRoot(self->name.item[i], 0);
        PlayerNameCard_PlacePartsAt(self->name.item[i], nameKinds.v, namePart);
        self->number.item[i] = (Picture55F *)NumberText_CreateWithStyle(self->row.item[i], &digits, 16);
        Pane_SetRoot(self->number.item[i], 0);
        Pane_SetPos(self->number.item[i], &numberAt);
        NumberText_SetAlign(self->number.item[i], 1);
        NumberText_SetValue(self->number.item[i], 0, 1, 0);
        s32 unitTex = 0;
        switch (i) {
        case 1: unitTex = unit1Tex55F; break;
        case 2: unitTex = unit2Tex55F; break;
        case 3: unitTex = unit3Tex55F; break;
        case 7: unitTex = unit7Tex55F; break;
        case 5: unitTex = unit5Tex55F; break;
        case 6: unitTex = unit6Tex55F; break;
        case 0: unitTex = unit0Tex55F; break;
        case 4: unitTex = unit4Tex55F; break;
        }
        if (unitTex != 0) {
            self->unit.item[i] = (Picture55F *)Picture_AddFromFileAt(self->row.item[i], FILE_season_player_stats_record,
                (void *)unitTex, unitAt.x, unitAt.y);
            Pane_SetRoot(self->unit.item[i], 0);
        }
        self->other[i].second = (Picture55F *)Window_New(self->row.item[i]);
        Pane_SetRoot(self->other[i].second, 0);
        Window_AddText(self->other[i].second, FILE_season_player_stats_record, rowTex55F[1], 0, 0);
        Pane_SetPos(self->other[i].second, &secondAt);
        self->other[i].second->show(0);
        self->otherName[i][0] = (Picture55F *)PlayerNameCard_New(self->other[i].second);
        Pane_SetRoot(self->otherName[i][0], 0);
        PlayerNameCard_PlacePartsAt(self->otherName[i][0], nameKinds.v, otherPart);
        self->other[i].third = (Picture55F *)Window_New(self->row.item[i]);
        Pane_SetRoot(self->other[i].third, 0);
        Window_AddText(self->other[i].third, FILE_season_player_stats_record, rowTex55F[1], 0, 0);
        Pane_SetPos(self->other[i].third, &thirdAt);
        self->other[i].third->show(0);
        self->otherName[i][1] = (Picture55F *)PlayerNameCard_New(self->other[i].third);
        Pane_SetRoot(self->otherName[i][1], 0);
        PlayerNameCard_PlacePartsAt(self->otherName[i][1], nameKinds.v, otherPart);
        self->more.item[i] = (Picture55F *)Picture_AddFromFileAt(self->row.item[i], FILE_season_player_stats_record,
            (void *)moreTex55F[0], moreAt.x, moreAt.y);
        Pane_SetRoot(self->more.item[i], 0);
        Picture_SetAutoPos(self->more.item[i], 0);
        self->more.item[i]->show(0);
        self->moreNumber.item[i] = (Picture55F *)NumberText_CreateWithStyle(self->row.item[i], &digits, 16);
        Pane_SetRoot(self->moreNumber.item[i], 0);
        Pane_SetPos(self->moreNumber.item[i], &moreNumberAt);
        NumberText_SetAlign(self->moreNumber.item[i], 1);
        NumberText_SetValue(self->moreNumber.item[i], 0, 1, 0);
        self->moreNumber.item[i]->show(0);
        ScrollListBase_AddRowNode(self->list, self->row.item[i], 0);
        self->list->moveBy(&step);
    }
    SeasonLayout_GetPictureBoundsByPair(&clip, FILE_season_player_stats_record, clipPos55F);
    PageScrollList_SetClipRect(self->list, &clip);
    SeasonScreen_RegisterDisplayPicture(self, self->list, 0);
    SeasonLeadersMenu_FillLeaderRows(self);
}
#pragma ppc_iro_level reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

/* Opens the single-season record book screen. */
void SeasonRecordBookMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    void *q = p ? SeasonRecordBookMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

void *lbl_1_data_148378[90] = {
    0, 0, (void *)SeasonLeadersMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonLeadersMenu_Release, (void *)SeasonLeadersMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonLeadersMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonLeadersMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonLeadersMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonLeadersMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonLeadersMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonLeadersMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
