/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Picture_Load(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
typedef struct { s32 a, b, c; } Words3_5739;
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern void *Scene_GetManager(void);
extern void *SeasonScreen_Create(void *);
extern void SeasonScreen_Init(void *);
extern void *Screen_GetLayer(void *, s32);
extern void *Season_GetUserTeam(void);
extern void fn_1_230DD0(void *);
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_E4D1C(void *);
extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
extern void fn_1_14348(void *);
typedef struct { s32 v[3]; } Rod37C10Ent;
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;
void SeasonScreen_Build(void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
void Screen_AddTitle(void *, s32, s32);
void SeasonScreen_RequestCommonFiles(void *);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern void Screen_Update(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *lbl_1_data_1497F8[];
extern void Math_ClearVec4(void *);
extern void *Season_CountTeams(void);
extern s32 TeamPicker_IsMoving(void *);
extern s32 SeasonTeamPicker_GetTeam(void *);
extern void SeasonTeamWordmark_SetTeam(void *, s32, s32);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
class Unk56093C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Unk56AF50 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(void *);
    virtual void *vf28();
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern "C" Unk56AF50 *Season_GetMode(void);
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
extern const s32 lbl_1_rodata_39D88[];
typedef struct Unk56B0D0 {
    Unk55CDA8 e[8];
} Unk56B0D0;
extern void *const lbl_1_rodata_39E18[];
extern "C" void SeasonTeamStatsMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

extern void SeasonScreen_Destroy(void *, int);

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;
extern void Math_CopyPoint(void *, const void *);

extern void Screen_Update(void *);
#pragma cplusplus on

extern "C" void Screen_UpdateHide(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_UpdateReturn(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Load(void *, s32, s32);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

void *Memory_New(u32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void *Engine_GetSound(void);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_1_E4D1C(void *);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
}
extern "C" s32 TeamPicker_HandleInput(...);
#pragma dont_inline on

#pragma dont_inline reset

#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *SeasonTeamStatsMenu_Create(void *);

/* Opens the team statistics screen. */
void SeasonTeamStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x2DD0);
    if (p != 0) {
        p = SeasonTeamStatsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

/* Prepares the team statistics display. */
void *SeasonTeamStatsMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1497F8);
    p[0x2BA4 / 4] = 0;
    p[0x2BA8 / 4] = 0;
    Math_ClearVec4((u8 *)arg0 + 0x2BC0);
    p[0x2BD0 / 4] = 0;
    p[0x2BD4 / 4] = 0;
    p[0x2BD8 / 4] = -1;
    p[0x2BDC / 4] = -1;
    p[0x2BE0 / 4] = -1;
    p[0x2BE4 / 4] = 0;
    p[0x2D80 / 4] = 0;
    p[0x2D84 / 4] = 0;
    p[0x2D88 / 4] = 0;
    memset((u8 *)arg0 + 0x2D9C, 0, 0x10);
    memset((u8 *)arg0 + 0x2DAC, 0, 0x10);
    memset((u8 *)arg0 + 0x2D8C, 0, 0x10);
    memset((u8 *)arg0 + 0x2BE8, 0, 0x58);
    memset((u8 *)arg0 + 0x2C40, 0, 0x50);
    memset((u8 *)arg0 + 0x2C90, 0, 0x3C);
    memset((u8 *)arg0 + 0x2CCC, 0, 0x78);
    memset((u8 *)arg0 + 0x2D6C, 0, 0x14);
    memset((u8 *)arg0 + 0x2D44, 0, 0x14);
    memset((u8 *)arg0 + 0x2D58, 0, 0x14);
    memset((u8 *)arg0 + 0x2DBC, 0, 0x14);
    return arg0;
}

/* Cleans up the team statistics display. */
s32 SeasonTeamStatsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
struct Obj56AB60 { virtual ~Obj56AB60(); };
typedef Obj56AB60 *P56AB60;
struct Self56AB60 {
    u8 p0[0x2be4];
    P56AB60 a;
    P56AB60 b[22];
    P56AB60 c[20];
    P56AB60 d[15];
    P56AB60 e[6][5];
    P56AB60 f[5];
    P56AB60 g[5];
    P56AB60 h[5];
    P56AB60 i1;
    P56AB60 i2;
    u32 pad;
    P56AB60 j[4];
    P56AB60 k[4];
    P56AB60 l[4];
    P56AB60 m[5];
};
/* Clears the controls and pictures from the team statistics screen. */
extern "C" void SeasonTeamStatsMenu_Release(Self56AB60 *self) {
    s32 i;
    s32 j;

    fn_1_E4D1C(self);
    if (self->a) {
        delete self->a;
        self->a = 0;
    }
    if (self->i1) {
        delete self->i1;
        self->i1 = 0;
    }
    if (self->i2) {
        delete self->i2;
        self->i2 = 0;
    }
    for (i = 0; i < 4; i++) {
        if (self->k[i]) {
            delete self->k[i];
            self->k[i] = 0;
        }
        if (self->l[i]) {
            delete self->l[i];
            self->l[i] = 0;
        }
        if (self->j[i]) {
            delete self->j[i];
            self->j[i] = 0;
        }
    }
    for (i = 0; i < 22; i++) {
        if (self->b[i]) {
            delete self->b[i];
            self->b[i] = 0;
        }
    }
    for (i = 0; i < 20; i++) {
        if (self->c[i]) {
            delete self->c[i];
            self->c[i] = 0;
        }
    }
    for (i = 0; i < 15; i++) {
        if (self->d[i]) {
            delete self->d[i];
            self->d[i] = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 5; j++) {
            if (self->e[i][j]) {
                delete self->e[i][j];
                self->e[i][j] = 0;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        if (self->h[i]) {
            delete self->h[i];
            self->h[i] = 0;
        }
        if (self->f[i]) {
            delete self->f[i];
            self->f[i] = 0;
        }
        if (self->g[i]) {
            delete self->g[i];
            self->g[i] = 0;
        }
        if (self->m[i]) {
            delete self->m[i];
            self->m[i] = 0;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the team statistics display. */
extern "C" void SeasonTeamStatsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2BE4))->vf10(0);
}

#pragma cplusplus on
extern "C" void SeasonTeamStatsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2BE4))->vf10(1);
}

/* Starts leaving the team statistics display. */
extern "C" void SeasonTeamStatsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2BE4))->vf10(0);
}

#pragma cplusplus on
/* Loads the resources for the team statistics screen. */
extern "C" void SeasonTeamStatsMenu_RequestFiles(void *arg0) {
    *(void **)((u8 *)arg0 + 0x2BD0) = Season_GetMode()->vf28();
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_39D88), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" void SeasonTeamStatsMenu_FillTeamRecord(void *);
extern "C" void SeasonTeamStatsMenu_FillMonthlyResults(void *);
extern "C" void SeasonTeamStatsMenu_SetStep(void *, s32);
s32 titles56A988[2] = { 0x400558C4, 0x40055AEC };
s32 tabTexts56A988[4] = { 0x40055930, 0x40055978, 0x400559C0, 0x40055A08 };
s32 tabBack56A988 = 0x40055A80;
s32 batTexts56A988[4] = { 0x400973D8, 0x40096A18, 0x40096AD0, 0 };
s32 armTexts56A988[5] = { 0x400D8B08, 0x400D82D0, 0x400D833C, 0x400D8674, 0 };
s32 armTextsSeason56A988[5] = { 0x400D8B08, 0x400D8E6C, 0x400D833C, 0x400D8674, 0 };
s32 gameTexts56A988[5] = { 0x400FA34C, 0x400F9C64, 0x400F9CD0, 0x400F9DD4, 0 };
s32 clubTexts56A988[3] = { 0x400FA84C, 0x400FACE0, 0 };
s32 signTexts56A988[7] = { 0x400D8378, 0x400D83C0, 0x400D8408, 0x400D8450, 0x400D8498, 0x400D84E0, 0x400D8528 };
s32 signPlace56A988 = 0x400D76E0;
s32 tabPlaces56A988[4] = { 0x40055610, 0x40055618, 0x4005561C, 0x40055620 };
s32 menuPlace56A988 = 0x40055624;
s32 pagePlaces56A988[2] = { 0x40055628, 0x4005562C };
s32 batFrames56A988[2][2] = { { 0x40095DE0, 0x40095DE4 }, { 0x40095DE8, 0x40095DEC } };
s32 armFrames56A988[2][2] = { { 0x400D76D0, 0x400D76D4 }, { 0x400D76D8, 0x400D76DC } };
s32 gameFrames56A988[2][2] = { { 0x400F9150, 0x400F9154 }, { 0x400F9158, 0x400F915C } };
s32 clubFrames56A988[2][2] = { { 0x400FA3B0, 0x400FA3B4 }, { 0x400FA3B8, 0x400FA3BC } };
s32 batPlaces56A988[6] = { 0x40095DF0, 0x40095DF4, 0x40095DF8, 0x40095E04, 0x40095E08, 0x40095E0C };
s32 batStep56A988[3] = { 0x40095DFC, 0x40095E00, 0x40095E10 };
s32 armPlaces56A988[5] = { 0x400D76EC, 0x400D76F0, 0x400D76F4, 0x400D76F8, 0x400D76FC };
s32 armStep56A988[4] = { 0x400D7700, 0x400D7704, 0x400D7708, 0x400D770C };
s32 armShift56A988 = 0x400D771C;
s32 rolePlaces56A988[2] = { 0x400D7710, 0x400D7714 };
s32 roleShift56A988 = 0x400D7724;
s32 gamePlaces56A988[15] = { 0x400F9164, 0x400F9168, 0x400F916C, 0x400F9170, 0x400F9174, 0x400F9178, 0x400F917C, 0x400F9180, 0x400F9184, 0x400F9188, 0x400F918C, 0x400F9190, 0x400F9194, 0x400F9198, 0x400F919C };
s32 clubPlaces56A988[6] = { 0x400FA3C0, 0x400FA3C4, 0x400FA3C8, 0x400FA3CC, 0x400FA3D0, 0x400FA3D4 };
s32 armHelpPlace56A988 = 0x400D76E8;
s32 gameHelpPlace56A988 = 0x400F9160;
struct Screen_56A988;
extern "C" void SeasonTeamStatsMenu_BuildStatisticsViews(Screen_56A988 *);
extern "C" void SeasonTeamStatsMenu_FillPitchingStats(Screen_56A988 *);
extern "C" void SeasonTeamStatsMenu_FillFieldingStats(Screen_56A988 *);
extern "C" void fn_1_56BC9C(void *__restrict, const void *__restrict);
extern "C" void *Pane_GetPos(void *);
extern "C" void Math_CopyVec4_F118(void *, const void *);
/* Sets up the team statistics screen. */
extern "C" void SeasonTeamStatsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonTeamStatsMenu_BuildStatisticsViews((Screen_56A988 *)arg0);
    *(s32 *)((u8 *)arg0 + 0x2BD4) = *(s32 *)((u8 *)arg0 + 0x2BD0);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        Screen_AddTitle(arg0, 0x6A7, titles56A988[0]);
        *(void **)((u8 *)arg0 + 0x2BA8) = Season_CountTeams();
        SeasonTeamStatsMenu_FillTeamRecord(arg0);
        SeasonTeamStatsMenu_FillPitchingStats((Screen_56A988 *)arg0);
        SeasonTeamStatsMenu_FillFieldingStats((Screen_56A988 *)arg0);
        SeasonTeamStatsMenu_FillMonthlyResults(arg0);
        SeasonTeamStatsMenu_SetStep(arg0, 0);
    } else if (Match_IsLeagueMode() != 0) {
        Screen_AddTitle(arg0, 0x6A7, titles56A988[1]);
        SeasonTeamStatsMenu_FillPitchingStats((Screen_56A988 *)arg0);
        SeasonTeamStatsMenu_FillFieldingStats((Screen_56A988 *)arg0);
        SeasonTeamStatsMenu_SetStep(arg0, 1);
    }
}

/* Updates the team statistics screen as it runs. */
extern "C" void SeasonTeamStatsMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}

/* Selects the active step for the team statistics display. */
extern "C" void SeasonTeamStatsMenu_SetStep(void *arg0, s32 arg1) {
    Unk56B0D0 tbl;
    Unk55CDA8 sel;
    M2C_FIELD(arg0, s32 *, 0x2BD8) = arg1;
    tbl = (*(Unk56B0D0 *)lbl_1_rodata_39E18);
    sel = tbl.e[M2C_FIELD(arg0, s32 *, 0x2BD8)];
    SeasonTeamStatsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the team statistics display. */
extern "C" void SeasonTeamStatsMenu_InstallStepMethod(void *arg0, Unk55CDA8 *__restrict arg1) {
    *(Rod37C10Ent *)((u8 *)arg0 + 0x2B98) = *(Rod37C10Ent *)arg1;
}
extern "C" s32 TeamPicker_HandleInput(...);
#pragma opt_common_subs off
#pragma dont_inline on
/* Moves through team statistics tabs and opens the selected page. */
extern "C" void SeasonTeamStatsMenu_HandleTabInput(void *self) {
    if (Input_IsLeftPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (Match_IsSeasonMode() || Match_IsLifeMode()) {
            if (--*(s32 *)((u8 *)self + 0x2ba4) < 0) {
                *(s32 *)((u8 *)self + 0x2ba4) = 3;
            }
        } else {
            s32 v = 1;
            if (*(s32 *)((u8 *)self + 0x2ba4) == 1) {
                v = 2;
            }
            *(s32 *)((u8 *)self + 0x2ba4) = v;
        }
        Pane_SetPos(*(void **)((u8 *)self + 0x2be4), ((void *(*)(void *))Pane_GetPos)(*(void **)((u8 *)self + 0x2d9c + *(s32 *)((u8 *)self + 0x2ba4) * 4)));
    } else if (Input_IsRightPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (Match_IsSeasonMode() || Match_IsLifeMode()) {
            if (++*(s32 *)((u8 *)self + 0x2ba4) == 4) {
                *(s32 *)((u8 *)self + 0x2ba4) = 0;
            }
        } else {
            s32 v = 1;
            if (*(s32 *)((u8 *)self + 0x2ba4) == 1) {
                v = 2;
            }
            *(s32 *)((u8 *)self + 0x2ba4) = v;
        }
        Pane_SetPos(*(void **)((u8 *)self + 0x2be4), ((void *(*)(void *))Pane_GetPos)(*(void **)((u8 *)self + 0x2d9c + *(s32 *)((u8 *)self + 0x2ba4) * 4)));
    } else if (Input_IsAcceptPressed(0)) {
        if (*(s32 *)((u8 *)self + 0x2bdc) != *(s32 *)((u8 *)self + 0x2ba4)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            *(s32 *)((u8 *)self + 0x2bac) = 0;
            ((u8 *)self)[0x2bb0] = 0;
            SeasonTeamStatsMenu_SetStep(self, 5);
        }
    } else if (Input_IsCancelPressed(0)) {
        SeasonTeamStatsMenu_SetStep(self, 7);
    }
    if ((Match_IsSeasonMode() || Match_IsLifeMode()) && ((s32 (*)(void *))TeamPicker_HandleInput)(*(void **)((u8 *)self + 0x2d88))) {
        SeasonTeamStatsMenu_SetStep(self, 6);
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma cplusplus on
/* the statistics page of one player: four tables (batting, pitching, fielding, by opponent) behind four tabs */
struct Part_56A988 {
    virtual ~Part_56A988();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Point_56A988 {
    f32 x, y, z, w;
    Point_56A988() { Math_ClearVec4(this); }
    Point_56A988(const Point_56A988 &other) { Math_CopyPoint(this, &other); }
    Point_56A988 &operator=(const Point_56A988 &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Point_56A988 Place_56A988 __attribute__((aligned(16)));
struct Slide_56A988 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Screen_56A988 {
    void *vtable;
    u8 pad0004[0x2BA0];
    s32 tab;                         /* 0x2BA4 */
    s32 last;                        /* 0x2BA8 */
    s32 step;                        /* 0x2BAC */
    u8 changed;                      /* 0x2BB0 */
    u8 pad2BB1[0xF];
    Place_56A988 pagePlace;          /* 0x2BC0 */
    s32 player;                      /* 0x2BD0 */
    void *shown;                     /* 0x2BD4 */
    s32 state;                       /* 0x2BD8 */
    s32 table;                       /* 0x2BDC */
    s32 next;                        /* 0x2BE0 */
    Part_56A988 *cursor;             /* 0x2BE4 */
    Part_56A988 *bat[22];            /* 0x2BE8 */
    Part_56A988 *arm[20];            /* 0x2C40 */
    Part_56A988 *game[15];           /* 0x2C90 */
    Part_56A988 *club[6][5];         /* 0x2CCC */
    Part_56A988 *unk2D44[5];         /* 0x2D44 */
    Part_56A988 *roles[5];           /* 0x2D58 */
    Part_56A988 *pitches[5];         /* 0x2D6C */
    Part_56A988 *armHelp;            /* 0x2D80 */
    Part_56A988 *gameHelp;           /* 0x2D84 */
    Part_56A988 *menu;               /* 0x2D88 */
    Part_56A988 *pages[4];           /* 0x2D8C */
    Part_56A988 *tabs[4];            /* 0x2D9C */
    Part_56A988 *tabBacks[4];        /* 0x2DAC */
    Part_56A988 *signs[5];           /* 0x2DBC */
};
#pragma dont_inline on
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void SeasonTeamStatsMenu_FinishTeamChange(void *arg0);
extern "C" void SeasonTeamStatsMenu_GoBack(void *arg0);
extern "C" void SeasonTeamStatsMenu_UpdatePageSlide(Screen_56A988 *self);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_39D88[36] = {
    1703, 131, 133, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153,
    154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 538, 537, 0
};
void *const  lbl_1_rodata_39E18[24] = {
    0, (void *)0xffffffff, (void *)SeasonTeamStatsMenu_FillTeamRecord, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_FillPitchingStats, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_FillFieldingStats, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_FillMonthlyResults, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_HandleTabInput, 0, (void *)0xffffffff, (void *)SeasonTeamStatsMenu_UpdatePageSlide,
    0, (void *)0xffffffff, (void *)SeasonTeamStatsMenu_FinishTeamChange, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_GoBack
};

/* turns the page: it slides out, and the new one slides in */
extern "C" void SeasonTeamStatsMenu_UpdatePageSlide(Screen_56A988 *self) {
    self->step += 0x30;
    Slide_56A988 place;
    Math_CopyPoint(&place, &self->pagePlace);
    if (self->step < 0x3C0) {
        if (!(self->step >= 0x1E0 && self->step < 0x3C0)) {
            place.y += self->step;
        } else {
            place.y += 0x3C0 - self->step;
            if (self->changed == 0) {
                self->changed = 1;
                self->next = self->tab;
                for (s32 i = 0; i < 4; i++) {
                    if (i == self->next) {
                        self->pages[i]->show(1);
                    } else {
                        self->pages[i]->show(0);
                    }
                }
            }
        }
    } else {
        SeasonTeamStatsMenu_SetStep(self, self->next);
    }
    for (s32 i = 0; i < 4; i++) {
        Pane_SetPos(self->pages[i], &place);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset
extern "C" s32 TeamRecord_GetWinRate(...);
extern "C" s32 NumberText_SetPercentage(...);
#pragma dont_inline on
extern s32 TeamStats_GetLossesVsAmerican(void *);
extern s32 TeamStats_GetWinsVsAmerican(void *);
extern s32 TeamStats_GetLossesVsNational(void *);
extern s32 TeamStats_GetWinsVsNational(void *);
extern s32 TeamStats_GetLossesVsWest(void *);
extern s32 TeamStats_GetWinsVsWest(void *);
extern s32 TeamStats_GetLossesVsCentral(void *);
extern s32 TeamStats_GetWinsVsCentral(void *);
extern s32 TeamStats_GetLossesVsEast(void *);
extern s32 TeamStats_GetWinsVsEast(void *);
extern "C" s32 TeamRecord_GetLongestLossStreak(void *);
extern "C" s32 TeamRecord_GetLongestWinStreak(void *);
extern s32 TeamRecord_CountLast10Losses(void *);
extern s32 TeamRecord_CountLast10Wins(void *);
extern s32 TeamRecord_GetRoadLosses(void *);
extern s32 TeamRecord_GetRoadWins(void *);
extern s32 TeamRecord_GetHomeLosses(void *);
extern s32 TeamRecord_GetHomeWins(void *);
extern "C" s32 TeamRecord_GetLosses(void *);
extern "C" s32 TeamRecord_GetWins(void *);
extern s32 TeamRecord_GetGamesPlayed(void *);
/* Shows the club's win rate and results against other divisions and leagues. */
void SeasonTeamStatsMenu_FillTeamRecord(void * self_) {
    u8 * self = (u8 *)self_;
    ((s32 (*)(s32, s32, s32))NumberText_SetPercentage)((s32)(*(void **)(self + 0x2be8)), (s32)((u16)((s32 (*)(s32))TeamRecord_GetWinRate)((s32)(*(void **)(self + 0x2bd4)))), (s32)(0));
    NumberText_SetValue(*(void **)(self + 0x2bec), TeamRecord_GetWins(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bf0), TeamRecord_GetLosses(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c00), TeamRecord_GetHomeWins(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c04), TeamRecord_GetHomeLosses(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c08), TeamRecord_GetRoadWins(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c0c), TeamRecord_GetRoadLosses(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c10), TeamStats_GetWinsVsEast(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c14), TeamStats_GetLossesVsEast(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c18), TeamStats_GetWinsVsCentral(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c1c), TeamStats_GetLossesVsCentral(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c20), TeamStats_GetWinsVsWest(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c24), TeamStats_GetLossesVsWest(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c28), TeamStats_GetWinsVsNational(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c2c), TeamStats_GetLossesVsNational(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c30), TeamStats_GetWinsVsAmerican(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c34), TeamStats_GetLossesVsAmerican(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c38), TeamRecord_CountLast10Wins(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c3c), TeamRecord_CountLast10Losses(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bf4), TeamRecord_GetLongestWinStreak(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bf8), TeamRecord_GetLongestLossStreak(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bfc), 0xa2 - TeamRecord_GetGamesPlayed(*(void **)(self + 0x2bd4)), 1, 0);
    *(s32 *)(self + 0x2bdc) = 0;
    SeasonTeamStatsMenu_SetStep(self, 4);
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
extern "C" {
void Team_GetDivisionPlace(void *);
void League_GetTeamPlace(void *);
s32 TeamRecord_GetWins(void *);
s32 TeamRecord_GetLosses(void *);
s32 TeamRecord_GetLongestWinStreak(void *);
s32 TeamRecord_GetLongestLossStreak(void *);
s32 TeamRecord_IsOnWinStreak(void *);
s32 TeamRecord_GetWinStreak(void *);
}
extern "C" void SeasonTeamStatsMenu_FillBestRow(Screen_56A988 *, s32);
#pragma dont_inline on
/* fills the pitching table */
extern "C" void SeasonTeamStatsMenu_FillPitchingStats(Screen_56A988 *self) {
    s32 count;
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        Team_GetDivisionPlace(self->shown);
    } else {
        League_GetTeamPlace(self->shown);
    }
    NumberText_SetValue(self->arm[0], TeamRecord_GetWins(self->shown), 1, 0);
    NumberText_SetValue(self->arm[1], TeamRecord_GetLosses(self->shown), 1, 0);
    count = TeamRecord_GetLongestWinStreak(self->shown);
    self->arm[2]->show(count > 1);
    NumberText_SetValue(self->arm[2], count, 1, 0);
    count = TeamRecord_GetLongestLossStreak(self->shown);
    self->arm[3]->show(count > 1);
    NumberText_SetValue(self->arm[3], count, 1, 0);
    self->arm[4]->show(TeamRecord_IsOnWinStreak(self->shown));
    NumberText_SetValue(self->arm[4], TeamRecord_GetWinStreak(self->shown), 1, 0);
    SeasonTeamStatsMenu_FillBestRow(self, 0);
    SeasonTeamStatsMenu_FillBestRow(self, 1);
    SeasonTeamStatsMenu_FillBestRow(self, 2);
    SeasonTeamStatsMenu_FillBestRow(self, 3);
    SeasonTeamStatsMenu_FillBestRow(self, 4);
    self->table = 1;
    SeasonTeamStatsMenu_SetStep(self, 4);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* one pitch of a pitcher in Success mode, and the same for a finished player */
struct Sign_56B910 { u32 known : 1; u32 kind : 4; u32 level : 5; u32 value : 7; u32 number : 5; u32 rest : 10; };
struct Pitch_56B910 {
    u8 known;
    s32 unk4;
    s32 kind;
    u8 value;
    u8 level;
    Pitch_56B910() {}
    Pitch_56B910 &operator=(const Pitch_56B910 &other) { fn_1_56BC9C(this, &other); return *this; }
};
extern "C" {
Sign_56B910 *TeamHistory_GetMostHits(void *);
Sign_56B910 *TeamHistory_GetMostHomeRuns(void *);
Sign_56B910 *TeamHistory_GetMostRuns(void *);
Sign_56B910 *TeamHistory_GetMostRunsAllowed(void *);
Sign_56B910 *fn_1_632CD0(void *);
Pitch_56B910 LeagueTeamBests_GetMostHits(void *);
Pitch_56B910 LeagueTeamBests_GetMostHomeRuns(void *);
Pitch_56B910 LeagueTeamBests_GetMostRuns(void *);
Pitch_56B910 LeagueTeamBests_GetMostRunsAllowed(void *);
Pitch_56B910 LeagueTeamBests_GetMostDoublePlays(void *);
void LeagueTeamNamePlate_SetTeam(void *, s32);
void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
}
#pragma use_lmw_stmw on
/* shows one of the five pitches in the pitching table */
/* the current sign of one arm: value, level, kind and number */
inline void showSign_56B910(Screen_56A988 *self, s32 which) {
        Sign_56B910 *sign;
        switch (which) {
        case 0: sign = TeamHistory_GetMostHits(self->shown); break;
        case 1: sign = TeamHistory_GetMostHomeRuns(self->shown); break;
        case 2: sign = TeamHistory_GetMostRuns(self->shown); break;
        case 3: sign = TeamHistory_GetMostRunsAllowed(self->shown); break;
        case 4: sign = fn_1_632CD0(self->shown); break;
        }
        int cell = which * 3;
        NumberText_SetValue(self->arm[cell + 5], sign->value, 1, 0);
        self->arm[cell + 5]->show(sign->known);
        NumberText_SetValue(self->arm[cell + 7], sign->level, 1, 0);
        self->arm[cell + 7]->show(sign->known);
        self->arm[cell + 6]->show(0);
        if (sign->known) {
            Picture_Load(self->signs[which], 0x6A7, signTexts56A988[(int)sign->kind - 4]);
        }
        self->signs[which]->show(sign->known);
        SeasonTeamCell_SetTeam(self->roles[which], sign->number, 2, 0);
        self->roles[which]->show(sign->known);
}
extern "C" void SeasonTeamStatsMenu_FillBestRow(Screen_56A988 *self, s32 which) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
showSign_56B910(self, which);
    } else {
        Pitch_56B910 pitch;
        switch (which) {
        case 0: pitch = LeagueTeamBests_GetMostHits(self->shown); break;
        case 1: pitch = LeagueTeamBests_GetMostHomeRuns(self->shown); break;
        case 2: pitch = LeagueTeamBests_GetMostRuns(self->shown); break;
        case 3: pitch = LeagueTeamBests_GetMostRunsAllowed(self->shown); break;
        case 4: pitch = LeagueTeamBests_GetMostDoublePlays(self->shown); break;
        }
        int cell = which * 3;
        NumberText_SetValue(self->arm[cell + 5], pitch.value, 1, 0);
        self->arm[cell + 5]->show(pitch.known != 0);
        NumberText_SetValue(self->arm[cell + 7], pitch.level + 1, 1, 0);
        self->arm[cell + 7]->show(pitch.known != 0);
        LeagueTeamNamePlate_SetTeam(self->pitches[which], pitch.kind);
        LeagueTeamNamePlate_SetBackByIndex(self->pitches[which], pitch.kind);
        self->pitches[which]->show(pitch.known != 0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void fn_1_56BC9C(void *__restrict to, const void *__restrict from) {
    u8 *__restrict dst = (u8 *)to;
    u8 *__restrict src = (u8 *)from;
    dst[0] = src[0];
    *(int *)(dst + 4) = *(int *)(src + 4);
    *(int *)(dst + 8) = *(int *)(src + 8);
    dst[0xC] = src[0xC];
    dst[0xD] = src[0xD];
}
#pragma cplusplus on
extern "C" {
s32 TeamRecord_GetScoredFirstWins(void *);
s32 TeamRecord_GetComebackWins(void *);
s32 TeamRecord_GetComebackLosses(void *);
s32 TeamRecord_GetWalkOffWins(void *);
s32 TeamRecord_GetWalkOffLosses(void *);
s32 TeamRecord_GetShutoutWins(void *);
s32 TeamRecord_GetOneRunWins(void *);
s32 TeamRecord_GetOneRunLosses(void *);
s32 TeamRecord_GetExtraInningWins(void *);
s32 TeamRecord_GetExtraInningLosses(void *);
}
#pragma dont_inline on
/* fills the fielding table */
extern "C" void SeasonTeamStatsMenu_FillFieldingStats(Screen_56A988 *self) {
    s32 count;
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        Team_GetDivisionPlace(self->shown);
    } else {
        League_GetTeamPlace(self->shown);
    }
    NumberText_SetValue(self->game[0], TeamRecord_GetWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[1], TeamRecord_GetLosses(self->shown), 1, 0);
    count = TeamRecord_GetLongestWinStreak(self->shown);
    self->game[2]->show(count > 1);
    NumberText_SetValue(self->game[2], count, 1, 0);
    count = TeamRecord_GetLongestLossStreak(self->shown);
    self->game[3]->show(count > 1);
    NumberText_SetValue(self->game[3], count, 1, 0);
    self->game[4]->show(TeamRecord_IsOnWinStreak(self->shown));
    NumberText_SetValue(self->game[4], TeamRecord_GetWinStreak(self->shown), 1, 0);
    NumberText_SetValue(self->game[5], TeamRecord_GetScoredFirstWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[6], TeamRecord_GetComebackWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[7], TeamRecord_GetComebackLosses(self->shown), 1, 0);
    NumberText_SetValue(self->game[8], TeamRecord_GetWalkOffWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[9], TeamRecord_GetWalkOffLosses(self->shown), 1, 0);
    NumberText_SetValue(self->game[10], TeamRecord_GetShutoutWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[11], TeamRecord_GetOneRunWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[12], TeamRecord_GetOneRunLosses(self->shown), 1, 0);
    NumberText_SetValue(self->game[13], TeamRecord_GetExtraInningWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[14], TeamRecord_GetExtraInningLosses(self->shown), 1, 0);
    self->table = 2;
    SeasonTeamStatsMenu_SetStep(self, 4);
}
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" s32 TeamMonth_GetWins(...);
extern "C" int TeamMonth_GetLosses();
extern "C" int TeamMonth_GetWinRate();
extern "C" int TeamMonth_GetRuns();
extern "C" int TeamMonth_GetRunsAllowed();
#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on
/* Shows wins, losses, win rate, runs scored and runs allowed by month. */
void SeasonTeamStatsMenu_FillMonthlyResults(void * self_) {
    u8 * self = (u8 *)self_;
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2ccc)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(4))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cd0)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(4))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2cd4), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(4)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cd8)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(4))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cdc)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(4))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2ce0)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(5))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2ce4)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(5))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2ce8), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(5)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cec)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(5))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cf0)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(5))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cf4)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(6))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cf8)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(6))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2cfc), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(6)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d00)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(6))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d04)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(6))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d08)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(7))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d0c)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(7))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2d10), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(7)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d14)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(7))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d18)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(7))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d1c)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(8))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d20)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(8))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2d24), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(8)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d28)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(8))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d2c)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(8))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d30)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(9))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d34)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(9))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2d38), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(9)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d3c)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(9))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d40)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(9))), (s32)(1), (s32)(0));
    *(s32 *)(self + 0x2bdc) = 3;
    SeasonTeamStatsMenu_SetStep(self, 4);
}
#undef S
#undef L
#pragma dont_inline reset

/* Refreshes the statistics once the team selector stops. */
extern "C" void SeasonTeamStatsMenu_FinishTeamChange(void *arg0) {
    s32 n;
    if (TeamPicker_IsMoving(*(void **)((u8 *)arg0 + 0x2D88)) == 0) {
        n = SeasonTeamPicker_GetTeam(*(void **)((u8 *)arg0 + 0x2D88));
        if (n < *(s32 *)((u8 *)arg0 + 0x2BA8)) {
            *(s32 *)((u8 *)arg0 + 0x2BD4) = n;
        }
        SeasonTeamWordmark_SetTeam(*(void **)((u8 *)arg0 + 0x2D80), *(s32 *)((u8 *)arg0 + 0x2BD4), 0);
        SeasonTeamWordmark_SetTeam(*(void **)((u8 *)arg0 + 0x2D84), *(s32 *)((u8 *)arg0 + 0x2BD4), 0);
        ((void (*)(void *, s32))SeasonTeamStatsMenu_SetStep)(arg0, *(s32 *)((u8 *)arg0 + 0x2BDC));
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Returns from team statistics to the previous screen. */
void SeasonTeamStatsMenu_GoBack(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 0, 1);
}
#pragma cplusplus on
extern "C" {
Place_56A988 SeasonLayout_GetPicturePosition(s32, s32);
Place_56A988 SeasonLayout_GetGridCellPosition(s32, s32 *, s32, s32);
void *Screen_GetLayer(void *, s32);
void *Window_New(void *);
void Window_AddPanelByPair(void *, s32, s32 *, s32, s32);
void Window_AddText(void *, s32, s32, s32, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
void *CursorFrame_New(void *, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void Pane_SetRoot(void *, s32);
void Picture_SetAutoPos(void *, s32);
void Pane_SetX(void *, f32);
void Pane_AddY(void *, f32);
void *SeasonTeamPicker_New(void *, void *, s32);
void TeamPicker_SetPos(void *, void *);
void SeasonTeamPicker_AddAllTeams(void *);
void SeasonTeamPicker_SetTeam(void *, s32);
void *SeasonTeamCell_New(void *, s32, s32);
void *SeasonTeamWordmark_New(void *, s32, s32);
void SeasonTeamWordmark_SetTeam(void *, s32, s32);
void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
s32 LeagueTeam_GetTeamId(s32);
}
#pragma fp_contract off
/* builds the page */
extern "C" void SeasonTeamStatsMenu_BuildStatisticsViews(Screen_56A988 *self) {
    Place_56A988 places[4];
    for (s32 i = 0; i < 4; i++) {
        places[i] = SeasonLayout_GetPicturePosition(0x6A7, tabPlaces56A988[i]);
        self->tabs[i] = (Part_56A988 *)Picture_AddFromFileAt(Screen_GetLayer(self, 12), 0x6A7, tabTexts56A988[i], places[i].x, places[i].y);
        Pane_SetRoot(self->tabs[i], 0);
        self->tabBacks[i] = (Part_56A988 *)Picture_AddFromFile(self->tabs[i], 0x6A7, tabBack56A988, 0);
        Pane_SetRoot(self->tabBacks[i], 0);
        self->tabBacks[i]->show(0);
    }
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        self->tab = 0;
    } else {
        self->tab = 1;
        Pane_SetPos(self->tabs[1], &places[2]);
        Pane_SetPos(self->tabs[2], &places[3]);
        self->tabs[0]->show(0);
        self->tabs[3]->show(0);
    }
    self->cursor = (Part_56A988 *)CursorFrame_New(Screen_GetLayer(self, 12), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_FitPictureFromFile(self->cursor, 0x6A7, tabBack56A988, 1);
    Pane_SetPos(self->cursor, Pane_GetPos(self->tabs[self->tab]));
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        self->menu = (Part_56A988 *)SeasonTeamPicker_New(self, Screen_GetLayer(self, 12), 15);
        TeamPicker_SetPos(self->menu, &SeasonLayout_GetPicturePosition(0x6A7, menuPlace56A988));
        SeasonTeamPicker_AddAllTeams(self->menu);
        self->shown = Season_GetUserTeam();
        SeasonTeamPicker_SetTeam(self->menu, self->player);
    }
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        self->pagePlace = SeasonLayout_GetPicturePosition(0x6A7, pagePlaces56A988[0]);
    } else {
        self->pagePlace = SeasonLayout_GetPicturePosition(0x6A7, pagePlaces56A988[1]);
    }
    self->pages[0] = (Part_56A988 *)Window_New(Screen_GetLayer(self, 11));
    Pane_SetRoot(self->pages[0], 0);
    Pane_SetPos(self->pages[0], &self->pagePlace);
    Window_AddPanelByPair(self->pages[0], 0x6A7, batFrames56A988[0], 0, 4);
    Window_AddPanelByPair(self->pages[0], 0x6A7, batFrames56A988[1], 1, 0);
    for (s32 i = 0; batTexts56A988[i] != 0; i++) {
        Window_AddText(self->pages[0], 0x6A7, batTexts56A988[i], 0, 0);
    }
    for (s32 i = 0; i <= 5; i++) {
        self->bat[i] = (Part_56A988 *)NumberText_Create(self->pages[0], 0, 0x10);
        Pane_SetRoot(self->bat[i], 0);
        Pane_SetPos(self->bat[i], &SeasonLayout_GetPicturePosition(0x6A7, batPlaces56A988[i]));
        NumberText_SetAlign(self->bat[i], 1);
        NumberText_SetValue(self->bat[i], -1, 1, 0);
    }
    for (s32 i = 6, n = 0; i < 22; n++, i++) {
        Place_56A988 place = SeasonLayout_GetGridCellPosition(0x6A7, batStep56A988, n, 2);
        self->bat[i] = (Part_56A988 *)NumberText_Create(self->pages[0], 0, 0x10);
        Pane_SetRoot(self->bat[i], 0);
        Pane_SetPos(self->bat[i], &place);
        NumberText_SetAlign(self->bat[i], 1);
        NumberText_SetValue(self->bat[i], -1, 1, 0);
    }
    self->pages[1] = (Part_56A988 *)Window_New(Screen_GetLayer(self, 11));
    Pane_SetRoot(self->pages[1], 0);
    Pane_SetPos(self->pages[1], &self->pagePlace);
    Window_AddPanelByPair(self->pages[1], 0x6A7, armFrames56A988[0], 0, 0);
    Window_AddPanelByPair(self->pages[1], 0x6A7, armFrames56A988[1], 1, 0);
    s32 seasonText = 0;
    s32 text = 0;
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        for (; armTexts56A988[text] != 0; text++) {
            Window_AddText(self->pages[1], 0x6A7, armTexts56A988[text], 0, 0);
        }
    } else {
        for (; armTextsSeason56A988[seasonText] != 0; seasonText++) {
            Window_AddText(self->pages[1], 0x6A7, armTextsSeason56A988[seasonText], 0, 0);
        }
    }
    for (s32 i = 0; i <= 4; i++) {
        self->arm[i] = (Part_56A988 *)NumberText_Create(self->pages[1], 0, 0x10);
        Pane_SetRoot(self->arm[i], 0);
        Pane_SetPos(self->arm[i], &SeasonLayout_GetPicturePosition(0x6A7, armPlaces56A988[i]));
        NumberText_SetAlign(self->arm[i], 1);
        NumberText_SetValue(self->arm[i], -1, 1, 0);
    }
    Place_56A988 cells[4];
    for (s32 i = 0; i < 4; i++) {
        cells[i] = SeasonLayout_GetPicturePosition(0x6A7, armStep56A988[i]);
    }
    for (s32 i = 5, n = 0; i < 20; n++, i++) {
        Place_56A988 place = cells[n % 3];
        place.y += n / 3 * (cells[3].y - cells[0].y);
        self->arm[i] = (Part_56A988 *)NumberText_Create(self->pages[1], 0, 0x10);
        Pane_SetRoot(self->arm[i], 0);
        Pane_SetPos(self->arm[i], &place);
        NumberText_SetAlign(self->arm[i], 1);
        NumberText_SetValue(self->arm[i], -1, 1, 0);
    }
    if (Match_IsLeagueMode()) {
        self->arm[6]->show(0);
        self->arm[9]->show(0);
        self->arm[12]->show(0);
        self->arm[15]->show(0);
        self->arm[18]->show(0);
        cells[0] = SeasonLayout_GetPicturePosition(0x6A7, armShift56A988);
        Pane_SetX(self->arm[7], cells[0].x);
        Pane_SetX(self->arm[10], cells[0].x);
        Pane_SetX(self->arm[13], cells[0].x);
        Pane_SetX(self->arm[16], cells[0].x);
        Pane_SetX(self->arm[19], cells[0].x);
    }
    Place_56A988 rolePlaces[2];
    Place_56A988 signPlace;
    rolePlaces[0] = SeasonLayout_GetPicturePosition(0x6A7, rolePlaces56A988[0]);
    rolePlaces[1] = SeasonLayout_GetPicturePosition(0x6A7, rolePlaces56A988[1]);
    Place_56A988 pitchPlace = SeasonLayout_GetPicturePosition(0x6A7, roleShift56A988);
    for (s32 i = 0; i < 5; i++) {
        Place_56A988 place = rolePlaces[0];
        place.y += i * (rolePlaces[1].y - rolePlaces[0].y);
        if (Match_IsSeasonMode() || Match_IsLifeMode()) {
            self->roles[i] = (Part_56A988 *)SeasonTeamCell_New(self->pages[1], 0, 0);
            Pane_SetRoot(self->roles[i], 0);
            Pane_SetPos(self->roles[i], &place);
            SeasonTeamCell_SetTeam(self->roles[i], self->player, 2, 0);
            signPlace = SeasonLayout_GetPicturePosition(0x6A7, signPlace56A988);
            signPlace.y += i * (rolePlaces[1].y - rolePlaces[0].y);
            self->signs[i] = (Part_56A988 *)Picture_AddFromFile(self->pages[1], 0x6A7, signTexts56A988[0], 0);
            Pane_SetRoot(self->signs[i], 0);
            Pane_SetPos(self->signs[i], &signPlace);
            Picture_SetAutoPos(self->signs[i], 0);
        } else if (Match_IsLeagueMode()) {
            place.x = pitchPlace.x;
            self->pitches[i] = (Part_56A988 *)LeagueTeamNamePlate_New(self->pages[1], 1, 0, 0);
            Pane_SetRoot(self->pitches[i], 0);
            Pane_SetPos(self->pitches[i], &place);
            LeagueTeamNamePlate_SetTeam(self->pitches[i], self->player);
            LeagueTeamNamePlate_SetBackByIndex(self->pitches[i], self->player);
        }
    }
    self->armHelp = (Part_56A988 *)SeasonTeamWordmark_New(self->pages[1], 3, 0);
    Pane_SetRoot(self->armHelp, 0);
    Pane_SetPos(self->armHelp, &SeasonLayout_GetPicturePosition(0x6A7, armHelpPlace56A988));
    SeasonTeamWordmark_SetTeam(self->armHelp, self->player, 0);
    if (Match_IsLeagueMode()) {
        s32 kind = LeagueTeam_GetTeamId(self->player);
        if (kind == 0x1F || kind == 0x20) {
            Pane_AddY(self->armHelp, -15.0f);
        }
    }
    self->pages[2] = (Part_56A988 *)Window_New(Screen_GetLayer(self, 11));
    Pane_SetRoot(self->pages[2], 0);
    Pane_SetPos(self->pages[2], &self->pagePlace);
    Window_AddPanelByPair(self->pages[2], 0x6A7, gameFrames56A988[0], 0, 3);
    Window_AddPanelByPair(self->pages[2], 0x6A7, gameFrames56A988[1], 1, 0);
    for (s32 i = 0; gameTexts56A988[i] != 0; i++) {
        Window_AddText(self->pages[2], 0x6A7, gameTexts56A988[i], 0, 0);
    }
    for (s32 i = 0; i < 15; i++) {
        self->game[i] = (Part_56A988 *)NumberText_Create(self->pages[2], 0, 0x10);
        Pane_SetRoot(self->game[i], 0);
        Pane_SetPos(self->game[i], &SeasonLayout_GetPicturePosition(0x6A7, gamePlaces56A988[i]));
        NumberText_SetAlign(self->game[i], 1);
        NumberText_SetValue(self->game[i], -1, 1, 0);
    }
    self->gameHelp = (Part_56A988 *)SeasonTeamWordmark_New(self->pages[2], 3, 0);
    Pane_SetRoot(self->gameHelp, 0);
    Pane_SetPos(self->gameHelp, &SeasonLayout_GetPicturePosition(0x6A7, gameHelpPlace56A988));
    SeasonTeamWordmark_SetTeam(self->gameHelp, self->player, 0);
    if (Match_IsLeagueMode()) {
        s32 kind = LeagueTeam_GetTeamId(self->player);
        if (kind == 0x1F || kind == 0x20) {
            Pane_AddY(self->gameHelp, -15.0f);
        }
    }
    self->pages[3] = (Part_56A988 *)Window_New(Screen_GetLayer(self, 11));
    Pane_SetRoot(self->pages[3], 0);
    Pane_SetPos(self->pages[3], &self->pagePlace);
    Window_AddPanelByPair(self->pages[3], 0x6A7, clubFrames56A988[0], 0, 2);
    Window_AddPanelByPair(self->pages[3], 0x6A7, clubFrames56A988[1], 1, 0);
    for (s32 i = 0; clubTexts56A988[i] != 0; i++) {
        Window_AddText(self->pages[3], 0x6A7, clubTexts56A988[i], 0, 0);
    }
    Place_56A988 last = SeasonLayout_GetPicturePosition(0x6A7, clubPlaces56A988[5]);
    for (s32 i = 0; i < 6; i++) {
        Place_56A988 row[5];
        for (s32 j = 0; j < 5; j++) {
            row[j] = SeasonLayout_GetPicturePosition(0x6A7, clubPlaces56A988[j]);
            row[j].y += i * (last.y - row[j].y);
            self->club[i][j] = (Part_56A988 *)NumberText_Create(self->pages[3], 0, 0x10);
            Pane_SetRoot(self->club[i][j], 0);
            Pane_SetPos(self->club[i][j], &row[j]);
            NumberText_SetAlign(self->club[i][j], 1);
            NumberText_SetValue(self->club[i][j], -1, 1, 0);
        }
    }
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        self->pages[0]->show(1);
        self->pages[1]->show(0);
        self->pages[2]->show(0);
        self->pages[3]->show(0);
    } else {
        self->pages[0]->show(0);
        self->pages[1]->show(1);
        self->pages[2]->show(0);
        self->pages[3]->show(0);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

void *lbl_1_data_1497F8[78] = {
    0, 0, (void *)SeasonTeamStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonTeamStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonTeamStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonTeamStatsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonTeamStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonTeamStatsMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonTeamStatsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonTeamStatsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
