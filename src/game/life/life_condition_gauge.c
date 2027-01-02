/* LifeCalendar, LifeRosterWork and LifeMove. Code from 0x409C40 to 0x40B230 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/life_condition_gauge_data.h"
#include "game/life/life_mode_tools_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/league/league_team_menus.h"
#include "game/life/life_career_card.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_retirement_scene.h"
#include "game/life/life_people.h"
#include "game/life/life_player.h"
#include "game/life/life_stats_grid.h"
#include "game/life/life_trait_panel.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/form_icon.h"
#include "game/ui/scroll_window.h"
#include "engine/math/vec.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/life/life_news.h"
#include "game/season/trade.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/surf_builder.h"
#include "game/screen.h"
#include "game/season/day_simulator.h"
extern s32 Season_GetEventDate(void *, s32);
extern void RosterWork_End(void);
extern void Season_SetDate(void);
extern void Season_SetToday(void);
extern void Season_GetTeamStadium(void);
extern void Travel_SetPlace(void);
extern void UpdateTask_End_4B1C(void *);
extern void *lbl_1_data_1333E0[];
extern void *Pane_Create(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Vec_Subtract(void *, void *, void *);
extern void *Pane_Destroy(void *, s32);
#pragma cplusplus on
class VObj409CF8 {
public:
    virtual ~VObj409CF8();
};
class VObj634520 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20();
};
#pragma cplusplus reset
#include "pair.h"

extern void **ModeData_Create(void *);
extern void *lbl_1_data_1334D0[];
extern void *lbl_1_data_133488[];
extern void DayWork_Create(void*);
extern void *lbl_1_data_133400[];
extern s32 Pane_SetPosXY(void*);
extern u16 Life_GetPlayerId();
extern void *RosterWork_Create(void *);
extern void *lbl_1_data_133420[];

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 mustGoUp : 1;
    u32 mustGoDown : 1;
    u32 unk0_6 : 26;
} UnkFlags40A9;

extern void Pane_SetRoot(void *, s32);
void LifeConditionGauge_Build(void *, void *);
void *LifeConditionGauge_Create(void *arg0);

#pragma cplusplus on
#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off

#pragma pop

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Starts the gauge that shows the player's form and where it is going. */
void *LifeConditionGauge_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void * *)&((LifeConditionGauge *)arg0)->task.vtbl = (void *)((u8 *)lbl_1_data_1333E0);
    *(u8 *)((u8 *)((LifeConditionGauge *)arg0) + 0x35) = 0;
    ((LifeConditionGauge *)arg0)->unk48 = 0.0f;
    ((LifeConditionGauge *)arg0)->unk44 = 0.0f;
    ((LifeConditionGauge *)arg0)->unk40 = 0.0f;
    ((LifeConditionGauge *)arg0)->unk4C = 1.0f;
    ((LifeConditionGauge *)arg0)->unk58 = 0.0f;
    ((LifeConditionGauge *)arg0)->unk54 = 0.0f;
    ((LifeConditionGauge *)arg0)->unk50 = 0.0f;
    ((LifeConditionGauge *)arg0)->unk5C = 1.0f;
    ((LifeConditionGauge *)arg0)->unk60 = 0;
    ((LifeConditionGauge *)arg0)->travel = 0.5f;
    Pane_Create(&((LifeConditionGauge *)arg0)->pane);
    Picture_Create(&((LifeConditionGauge *)arg0)->picture150);
    Picture_Create(&((LifeConditionGauge *)arg0)->picture250);
    ((LifeConditionGauge *)arg0)->unk350 = 0;
    ((LifeConditionGauge *)arg0)->unk354 = 0;
    ((LifeConditionGauge *)arg0)->unk358 = 0;
    ((LifeConditionGauge *)arg0)->unk35C = 0;
    return arg0;
}

#pragma cplusplus on
/* Deletes the gauge of the player's form. */
extern "C" void *LifeConditionGauge_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    VObj409CF8 *o;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1333E0);
        o = *(VObj409CF8 **)((u8 *)&((LifeConditionGauge *)p)->unk350);
        if (o != 0) {
            delete o;
            *(s32 *)((u8 *)&((LifeConditionGauge *)p)->unk350) = 0;
        }
        o = *(VObj409CF8 **)((u8 *)&((LifeConditionGauge *)p)->unk354);
        if (o != 0) {
            delete o;
            *(s32 *)((u8 *)&((LifeConditionGauge *)p)->unk354) = 0;
        }
        o = *(VObj409CF8 **)((u8 *)&((LifeConditionGauge *)p)->unk358);
        if (o != 0) {
            delete o;
            *(s32 *)((u8 *)&((LifeConditionGauge *)p)->unk358) = 0;
        }
        o = *(VObj409CF8 **)((u8 *)&((LifeConditionGauge *)p)->unk35C);
        if (o != 0) {
            delete o;
            *(s32 *)((u8 *)&((LifeConditionGauge *)p)->unk35C) = 0;
        }
        Picture_Destroy(&((LifeConditionGauge *)p)->picture250, -1);
        Picture_Destroy(&((LifeConditionGauge *)p)->picture150, -1);
        Pane_Destroy(&((LifeConditionGauge *)p)->pane, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V409E38;
typedef struct { u8 p0[0x35]; u8 b35; u8 p36[0x40 - 0x36]; V409E38 a; V409E38 b; s32 t; f32 ang; u8 n; u8 n69; u8 n6a; u8 p6b[0x35c - 0x6b]; void *obj; } S409E38;
#define F6327C ((V409E38 (*)(const V409E38 &, const V409E38 &))Vec_Subtract)
#define F6351C ((V409E38 (*)(const V409E38 &, f32))Vec_Scale2)
#define F631F8 ((V409E38 (*)(const V409E38 &, f32))Vec_Scale)
#define F63224 ((V409E38 (*)(const V409E38 &, f32))Vec_Divide)
#define F63250 ((V409E38 (*)(const V409E38 &, const V409E38 &))Vec_Add)
extern s32 lbl_1_data_1333D8;
extern s32 lbl_1_data_1333DC;
extern "C" void Pane_SetPos(void *, void *);
extern "C" void *Pane_GetPos(void *);
extern "C" void Vec_Scale2(void *, void *, f32);
extern "C" void Vec_Scale(void *, void *, f32);
extern "C" void Vec_Add(void *, void *, void *);
/* Moves the face of the gauge towards the next form and changes it near the middle. */
extern "C" void LifeConditionGauge_Update(S409E38 *self) {
    if (self->b35 == 1) {
        return;
    }
    if (self->t <= lbl_1_data_1333D8) {
        { Pane_SetPos(self->obj, &F63250(self->a, F63224(F631F8(F6351C(F6327C(self->b, self->a), self->ang), self->t), lbl_1_data_1333D8))); }
    } else if (self->t <= lbl_1_data_1333D8 + lbl_1_data_1333DC) {
        { Pane_SetPos(self->obj, &F63250(self->a, F6351C(F6327C(self->b, self->a), self->ang))); }
    } else {
        self->t = -1;
    }
    if (self->n < 4) {
        f32 r = self->n / 4.0f;
        V409E38 *q = ((V409E38 *(*)(void *))Pane_GetPos)(self->obj);
        V409E38 v;
        v.x = q->x; v.y = q->y; v.z = q->z; v.w = q->w;
        if (self->a.x + r * (self->b.x - self->a.x) <= v.x) {
            ((void (*)(void *, s32))FormIcon_SetForm)(self->obj, self->n6a);
        } else {
            ((void (*)(void *, s32))FormIcon_SetForm)(self->obj, self->n69);
        }
    }
    self->t++;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus on
#pragma optimize_for_size off
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
#pragma opt_propagation off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40A054;
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void SeasonLayout_GetPictureBoundsByPair(void *, s32, void *);
extern "C" void Pane_SetRect(void *, void *);
extern "C" s32 Life_GetConditionTrend(void);
extern "C" u8 Life_GetCondition(void);
extern "C" s32 Life_GetConditionDays(void);
extern "C" u8 Life_GetConditionDaysPassed(void);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern "C" s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void FormIcon_SetPlaying(void *, s32);
#define P40A054(o) (*(void **)(self + (o)))
#define B40A054(o) (*(u8 *)(self + (o)))
#define F40A054(o) (*(f32 *)(self + (o)))
#define FormIcon_SetForm ((void (*)(void *, u8))FormIcon_SetForm)
#define Pane_SetPos ((void (*)(void *, void *))Pane_SetPos)
static s32 s00_40A = 0x40000FD8;
static s32 s04_40A = 0x40000CDC;
static s32 s08_40A = 0x40001014;
static s32 s0C_40A[5] = { 0x400011A0, 0x40001158, 0x40001110, 0x400010C8, 0x40001080 };
static s32 s20_40A = 0x4000121C;
static s32 s24_40A = 0x40001288;
static s32 s28_40A[2] = { 0x40000840, 0 };
static s32 s30_40A[2] = { 0x40000844, 0x40000848 };
static s32 s38_40A = 0x40000830;
static s32 s3C_40A = 0x40000834;
static s32 s40_40A = 0x40000838;
static s32 s44_40A = 0x4000083C;
/* Builds the gauge: the present form, whether it rises or falls and the days it has lasted. */
extern "C" void LifeConditionGauge_Build(void *self_, void *src) {
//PERM
    s32 flag;
    u8 kind;
    s32 n;
    Vec40A054 pos;
    u8 *self;
//END
    self = (u8 *)self_;
    Screen_AttachNode(&((LifeConditionGauge *)self)->pane, (void *)src);
    Pane_SetRoot(self + OFFSET_OF(LifeConditionGauge, pane), 0);
    Screen_AttachNode(&((LifeConditionGauge *)self)->picture150, (void *)((self + OFFSET_OF(LifeConditionGauge, pane))));
    Pane_SetRoot(self + OFFSET_OF(LifeConditionGauge, picture150), 0);
    Picture_SetAutoPos(self + OFFSET_OF(LifeConditionGauge, picture150), 0);
    P40A054(0x350) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(P40A054(0x350), FILE_mylife_camp_info, s00_40A);
    SurfBuilder_AddFromFile(P40A054(0x350), FILE_mylife_camp_info, s04_40A);
    SurfBuilder_AddFromFile(P40A054(0x350), FILE_mylife_camp_info, s08_40A);
    Picture_SetData(self + OFFSET_OF(LifeConditionGauge, picture150), SurfBuilder_Build(P40A054(0x350), 1));
    Screen_AttachNode(&((LifeConditionGauge *)self)->picture250, (void *)((self + OFFSET_OF(LifeConditionGauge, pane))));
    Pane_SetRoot(self + OFFSET_OF(LifeConditionGauge, picture250), 0);
    Pane_SetClipping(self + OFFSET_OF(LifeConditionGauge, picture250), 1);
    Pane_SetRectTransformed(self + OFFSET_OF(LifeConditionGauge, picture250), 1);
    {
        Vec40A054 v;
        SeasonLayout_GetPictureBoundsByPair(&v, FILE_mylife_camp_info, s30_40A);
        Pane_SetRect(self + OFFSET_OF(LifeConditionGauge, picture250), &v);
    }
    P40A054(0x354) = SurfBuilder_Create(0x40);
    flag = Life_GetConditionTrend();
    B40A054(0x69) = Life_GetCondition();
    {
        s32 a = Life_GetConditionDays();
        B40A054(0x68) = a - Life_GetConditionDaysPassed();
    }
    switch (B40A054(0x69)) {
    case 0:
        kind = 0;
        break;
    case 1:
        kind = 1;
        break;
    case 2:
        kind = 2;
        break;
    case 3:
        kind = 3;
        break;
    case 4:
        kind = 4;
        break;
    default:
        kind = 0;
        break;
    }
    SeasonLayout_GetPicturePosition(&pos, FILE_mylife_camp_info, (void *)s28_40A[0]);
    n = SeasonLayout_GetMarkerHeightByPair(FILE_mylife_camp_info, s30_40A);

    if (B40A054(0x68) <= 4) {
        f32 rate;
        if (B40A054(0x68) < 4) {
            rate = (f32)B40A054(0x68) / 4.0f;
        } else {
            rate = 0.9f;
        }
        if (flag == 1) {
            f32 y = pos.y - (f32)n * rate;
            SurfBuilder_AddFromFileAt(P40A054(0x354), FILE_mylife_camp_info, s0C_40A[(u8)(kind - 1)], pos.x, y);
            SurfBuilder_AddFromFileAt(P40A054(0x354), FILE_mylife_camp_info, s0C_40A[kind], pos.x, y + (f32)n);
            B40A054(0x6A) = B40A054(0x69) - 1;
        } else {
            f32 y = pos.y - (f32)n * (1.0f - rate);
            {
            u8 old = kind;
            kind = kind + 1;
            SurfBuilder_AddFromFileAt(P40A054(0x354), FILE_mylife_camp_info, s0C_40A[old], pos.x, y);
            }
            SurfBuilder_AddFromFileAt(P40A054(0x354), FILE_mylife_camp_info, s0C_40A[kind], pos.x, y + (f32)n);
            B40A054(0x6A) = B40A054(0x69) + 1;
        }
    } else {
        SurfBuilder_AddFromFileAt(P40A054(0x354), FILE_mylife_camp_info, s0C_40A[kind], pos.x, pos.y);
    }
    if (flag == 1) {
        SurfBuilder_AddFromFile(P40A054(0x354), FILE_mylife_camp_info, s20_40A);
        {
            Vec40A054 v;
            SeasonLayout_GetPicturePosition(&v, FILE_mylife_camp_info, (void *)s38_40A);
            F40A054(0x40) = v.x;
            F40A054(0x44) = v.y;
            F40A054(0x48) = v.z;
            F40A054(0x4C) = v.w;
        }
        {
            Vec40A054 v;
            SeasonLayout_GetPicturePosition(&v, FILE_mylife_camp_info, (void *)s3C_40A);
            F40A054(0x50) = v.x;
            F40A054(0x54) = v.y;
            F40A054(0x58) = v.z;
            F40A054(0x5C) = v.w;
        }
    } else {
        SurfBuilder_AddFromFile(P40A054(0x354), FILE_mylife_camp_info, s24_40A);
        {
            Vec40A054 v;
            SeasonLayout_GetPicturePosition(&v, FILE_mylife_camp_info, (void *)s40_40A);
            F40A054(0x40) = v.x;
            F40A054(0x44) = v.y;
            F40A054(0x48) = v.z;
            F40A054(0x4C) = v.w;
        }
        {
            Vec40A054 v;
            SeasonLayout_GetPicturePosition(&v, FILE_mylife_camp_info, (void *)s44_40A);
            F40A054(0x50) = v.x;
            F40A054(0x54) = v.y;
            F40A054(0x58) = v.z;
            F40A054(0x5C) = v.w;
        }
    }
    Picture_SetData(self + OFFSET_OF(LifeConditionGauge, picture250), SurfBuilder_Build(P40A054(0x354), 1));
    P40A054(0x358) = FormIcon_New(self + OFFSET_OF(LifeConditionGauge, pane), self);
    Pane_SetRoot(P40A054(0x358), 0);
    FormIcon_SetPlaying(P40A054(0x358), 0);
    FormIcon_SetForm(P40A054(0x358), B40A054(0x69));
    Node_SetAlphaTree(P40A054(0x358), 0.5f);
    Pane_SetPos(P40A054(0x358), (u8 *)&((LifeConditionGauge *)self)->unk40);
    P40A054(0x35C) = FormIcon_New(self + OFFSET_OF(LifeConditionGauge, pane), self);
    Pane_SetRoot(P40A054(0x35C), 0);
    FormIcon_SetForm(P40A054(0x35C), B40A054(0x69));
    FormIcon_SetPlaying(P40A054(0x35C), 0);
    Pane_SetPos(P40A054(0x35C), self + OFFSET_OF(LifeConditionGauge, unk40));
}
#undef P40A054
#undef B40A054
#undef F40A054
#pragma opt_propagation reset
#pragma opt_optimizecontrolflow reset
#pragma fp_contract reset
#pragma optimize_for_size reset
#pragma cplusplus reset
#undef FormIcon_SetForm
#undef Pane_SetPos

/* Puts the gauge of the player's form in its place. */
s32 LifeConditionGauge_SetPos(void* arg0, f32 arg1, f32 arg2) {
    return Pane_SetPosXY(&((LifeConditionGauge *)arg0)->pane);
}

/* 0x4 bytes */
typedef struct LifePlayerFilter {
    /* 00 */ void *unk0;
} LifePlayerFilter;

void* LifePlayerFilter_Create(void* arg0) {
    register void* table;
    fn_1_544330(arg0);
    table = ((u8 *)lbl_1_data_133400);
    ((LifePlayerFilter *)arg0)->unk0 = table;
    return arg0;
}

s32 LifePlayerFilter_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_5443BC((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int LifePlayerFilter_IsOtherPlayer(void* arg0, u32 arg1) {
    return Life_GetPlayerId(arg0) != arg1;
}

int LifePlayerFilter_IsNotPlayerOrOakley(void* arg0, u32 arg1) {
    if (arg1 == Life_GetPlayerId(arg0)) {
        return 0;
    }
    return LifeSeason_GetOakley() != arg1;
}

int fn_1_40A704(void) { return 1; }

void fn_1_40A818(void *arg0);

/* 0x1C70 bytes */
typedef struct LifeRosterWork {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0x1C68];
    /* 1C6C */ s32 unk1C6C;
} LifeRosterWork;

/* Starts the daily work on the rosters in MLB Life. */
void* LifeRosterWork_Create(void* arg0) {
    RosterWork_Create(arg0);
    ((LifeRosterWork *)arg0)->unk0 = ((u8 *)lbl_1_data_133420);
    ((LifeRosterWork *)arg0)->unk1C6C = 0;
    return arg0;
}

extern u8 *RosterWork_Destroy(void *, s32);
/* Deletes the daily work on the rosters of MLB Life. */
s32 LifeRosterWork_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RosterWork_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Creates the daily work on the rosters of MLB Life. */
void *LifeRosterWork_New(void *arg0) {
    void *p = Memory_New(0x1c70);
    if (p != 0) p = LifeRosterWork_Create(p);
    if (p != 0) {
        Task_Start(p, arg0, -1);
        fn_1_40A818(p);
    }
    return p;
}
#pragma dont_inline reset
void fn_1_40A818(void *arg0) {
    extern void RosterWork_Init(void *);
    RosterWork_Init(arg0);
}

void fn_1_40A81C(void *arg0) {
    extern void RosterWork_Update(void *);
    RosterWork_Update(arg0);
}

void fn_1_40A820(void) {
    RosterWork_End();
}

void *LifeRosterWork_CreateTrade(void) {
    extern void *LifeTrade_New(void);
    return LifeTrade_New();
}

void LifeMove_AskCallUp(UnkFlags40A9 *arg0, s32 arg1);
u32 LifeMove_MustGoDown(UnkFlags40A9 *arg0);
u32 LifeMove_MustGoUp(UnkFlags40A9 *arg0);
#pragma dont_inline on
/* Looks each day whether the player has to be called up or sent down and makes the move. */
void LifeRosterWork_RunToday(void *arg0) {
    extern void RosterWork_StartDay(void *);
    extern u8 Roster_GetSlotLevel(void);
    extern s32 Season_GetToday(void);
    extern s32 Season_IsEventDay(void *, s32, u32);
    extern void RosterPlan_LoadTeam(void *, void *, s32);
    extern void *MajorsPicker_Create(void *);
    extern void MajorsPicker_MovePlayer(void *, u16, s32, s32);
    char buf[0x1B88];
    u16 id;
    void *flags;

    RosterWork_StartDay(arg0);
    ((struct VObj634520 *)CpuTrade_Get())->vf20();
    Life_GetPlayerSlot();
    ((LifeRosterWork *)arg0)->unk1C6C = Roster_GetSlotLevel();
    id = Life_GetPlayerId();
    flags = LifeSeason_GetMoveRules();
    if ((Season_IsEventDay(Season_GetCalendar(), 0x3A, Season_GetToday()) != 0 ||
         Season_IsEventDay(Season_GetCalendar(), 0x1F, Season_GetToday()) != 0) &&
        ((LifeRosterWork *)arg0)->unk1C6C == 2) {
        LifeMove_AskCallUp(flags, 1);
    }
    if (LifeMove_MustGoDown(flags) != 0 || LifeMove_MustGoUp(flags) != 0) {
        RosterPlan_LoadTeam(RosterPlan_GetShared(), (void *)Season_GetUserTeam(), 1);
        MajorsPicker_Create(buf);
        if (LifeMove_MustGoDown(flags) != 0) {
            MajorsPicker_MovePlayer(buf, id, 1, 1);
        } else if (LifeMove_MustGoUp(flags) != 0) {
            MajorsPicker_MovePlayer(buf, id, 0, 1);
        }
        MajorsPicker_Destroy(buf, -1);
    }
}
#pragma dont_inline reset

void fn_1_40A990(void) {
}

/* Marks that the player must be called up to the majors. */
void LifeMove_AskCallUp(UnkFlags40A9 *arg0, s32 arg1) {
    arg0->mustGoUp = arg1;
}

/* Tells whether the player must be sent down to the minors. */
u32 LifeMove_MustGoDown(UnkFlags40A9 *arg0) {
    return arg0->mustGoDown;
}

/* Tells whether the player must be called up to the majors. */
u32 LifeMove_MustGoUp(UnkFlags40A9 *arg0) {
    return arg0->mustGoUp;
}

/* Notes that the player was called up or sent down when his level changed today. */
void LifeRosterWork_NoteLevel(void *arg0) {
    extern u8 Roster_GetSlotLevel(void);
    extern void LifeMove_NoteCallUp(void *);
    extern void LifeMove_NoteSendDown(void *);
    void *obj;
    s32 mode;

    obj = LifeSeason_GetMoveRules();
    Life_GetPlayerSlot();
    mode = Roster_GetSlotLevel();
    if (((LifeRosterWork *)arg0)->unk1C6C != mode) {
        if (mode == 1) {
            LifeMove_NoteCallUp(obj);
        } else if (mode == 2) {
            LifeMove_NoteSendDown(obj);
        }
    }
    ((LifeRosterWork *)arg0)->unk1C6C = mode;
}

/* Notes that the player was just called up to the majors. */
void LifeMove_NoteCallUp(void *arg0) {
    *(u32 *)((u8 *)arg0 + 4) |= 0x80000000;
}

/* Notes that the player was just sent down to the minors. */
void LifeMove_NoteSendDown(void *arg0) {
    *(u32 *)((u8 *)arg0 + 4) |= 0x40000000;
}

/* Calls the player up to the majors at once. */
void LifeMove_CallUpNow(void* arg0) {
    extern void *MajorsPicker_Create(void *);
    extern void MajorsPicker_MovePlayer(void*, u16, s32, s32);
    char sp8[0x1B90];
    u16 id = Life_GetPlayerId(arg0);
    MajorsPicker_Create(sp8);
    MajorsPicker_MovePlayer(sp8, id, 0, 0);
    MajorsPicker_Destroy(sp8, -1);
}

void* LifeCalendar_GetRuleDateEntry(s32 arg0) {
    extern const s32 gLifeRuleDates[];
    return ((u8 *)gLifeRuleDates) + arg0 * 12;
}

void* LifeCalendar_GetAllStarOffsetEntry(s32 arg0) {
    extern const s32 lbl_1_rodata_294A0[];
    return ((u8 *)lbl_1_rodata_294A0) + arg0 * 16;
}

void* LifeCalendar_GetPeriodEntry(void* arg0) {
    extern const s32 gLifePeriods[];
    return ((u8 *)gLifePeriods) + (s32)arg0 * 8;
}

void* LifeCalendar_GetFixedEventEntry(s32 arg0) {
    extern const s32 gLifeFixedEvents[];
    return ((u8 *)gLifeFixedEvents) + arg0 * 4;
}

void* LifeCalendar_GetWinterStopEntry(void* arg0) {
    extern const s32 gLifeWinterStops[];
    return ((u8 *)gLifeWinterStops) + (s32)arg0 * 4;
}

extern void *lbl_1_data_133448[];
extern void **Calendar_Create(void *);
void* LifeCalendar_Create(void* arg0) {
    Calendar_Create(arg0);
    *(u32 *)&((LifeModeTools *)arg0)->vtbl = (u32)((u8 *)lbl_1_data_133448);
    return arg0;
}

extern s32 Calendar_Destroy(void *, s32);
s32 LifeCalendar_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Calendar_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
extern void* LifeCalendar_GetRuleDateEntry(s32);
void* fn_1_40ABA8(void* arg0, s32 arg1) {
    return LifeCalendar_GetRuleDateEntry(arg1);
}

extern void* LifeCalendar_GetAllStarOffsetEntry(s32);
void* fn_1_40ABB0(void* arg0, s32 arg1) {
    return LifeCalendar_GetAllStarOffsetEntry(arg1);
}

extern void* LifeCalendar_GetPeriodEntry(void*);
void* fn_1_40ABB8(void* arg0, void* arg1) {
    return LifeCalendar_GetPeriodEntry(arg1);
}

extern void* LifeCalendar_GetFixedEventEntry(s32);
void* fn_1_40ABC0(void* arg0, s32 arg1) {
    return LifeCalendar_GetFixedEventEntry(arg1);
}

extern void* LifeCalendar_GetWinterStopEntry(void*);
void* fn_1_40ABC8(void* arg0, void* arg1) {
    return LifeCalendar_GetWinterStopEntry(arg1);
}

void LifeCalendar_SetStartDay(void *arg0) {
    Season_GetEventDate(arg0, 0x1f);
    Season_SetDate();
}

void fn_1_40ABF8(void *arg0) {
    Season_GetEventDate(arg0, 0x18);
    Season_SetToday();
    Season_GetUserTeam();
    Season_GetTeamStadium();
    Travel_SetPlace();
}

#pragma dont_inline reset

s32 fn_1_40AC2C(void) { return 0; }

s32 fn_1_40AC34(void) { return 0; }

/* 0x8 bytes */
typedef struct LifeDayWork {
    /* 00 */ u32 vtbl;
    /* 04 */ u8 pad4[0x4];
} LifeDayWork;

/* Starts the work done each day in MLB Life. */
u32* LifeDayWork_Create(u32* arg0) {
    DayWork_Create(arg0);
    ((LifeDayWork *)arg0)->vtbl = (u32)((u8 *)lbl_1_data_133488);
    return arg0;
}

extern void *DayWork_Destroy(void *, s32);
/* Deletes the daily work of MLB Life. */
s32 LifeDayWork_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayWork_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#define H() ((void *(*)(void))Season_GetCalendar)()
#define A(k) (((s32 (*)(void *, s32, s32))Season_IsStopDay)(H(), k, Season_GetToday()) != 0)
#define B(v, k) (v = ((s32 (*)(void *, s32))Season_GetStopDayOfMonth)(H(), k), ((s32 (*)(void *, s32))Season_GetDayOfMonthAt)(H(), v))
#define GIVE() ((void (*)(void))Life_RunPayday)()

void* fn_1_5D8FBC(void);
extern void Life_ClearDay(void*);
/* Forgets the experience of the last day and throws away the worn out articles. */
void LifeDayWork_ClearDay(void) { Life_ClearDay(fn_1_5D8FBC()); }

/* Runs the change of day in MLB Life and pays the player on the days he gets his money. */
void Life_ProcessDay(void) {
    s32 Life_StartSeasonYear();
    s32 Season_GetLastSpringDay(void);
    s32 Season_IsStopDay(void *, s32, s32);
    s32 Season_GetToday(void);
    s32 Season_GetPreviousDay();
    s32 Life_RunPayday();
    s32 Season_GetMonth(void *);
    s32 Life_StartDay();
    s32 Season_StepDay();
    s32 y;
    s32 m;
    s32 d;

    ((void (*)(void))Season_StepDay)();
    ((void (*)(void))Life_StartDay)();
    y = ((s32 (*)(void *))Season_GetYear)(H());
    m = ((s32 (*)(void *))Season_GetMonth)(H());
    d = ((s32 (*)(void *))Season_GetDayOfMonth)(H());
    if (4 <= m && m <= 10) {
        if (d == 25) {
            GIVE();
        }
        if (m == 4 && y > 2008) {
            y = ((s32 (*)(void *, s32))Season_GetPreviousDay)(H(), ((s32 (*)())Season_GetToday)());
            if (((s32 (*)(void *, s32))Season_GetMonthAt)(H(), y) == 3 && ((s32 (*)(void *, s32))Season_GetDayOfMonthAt)(H(), y) < 25) {
                GIVE();
            }
        }
    } else if (m == 11) {
        if (A(3) && d >= 25) {
            GIVE();
        }
    } else if (m == 12) {
        if (A(4)) {
            if (B(y, 3) < 25) {
                GIVE();
            }
        }
        if (A(7) && d <= 25) {
            GIVE();
        }
    } else if (m == 1) {
        if (A(8)) {
            if (B(y, 7) < 25) {
                GIVE();
            }
        }
        if (A(11) && d >= 25) {
            GIVE();
        }
    } else if (m == 2) {
        if (A(12)) {
            if (B(y, 11) < 25) {
                GIVE();
            }
        }
        if (A(15) && d >= 25) {
            GIVE();
        }
    } else if (m == 3) {
        if (A(16)) {
            if (B(m, 15) < 25) {
                GIVE();
            }
        }
        if (A(19) && d >= 25) {
            GIVE();
        }
        if (y == 2008 && d == 25) {
            GIVE();
        }
    }
    if (((s32 (*)(void))Season_GetLastSpringDay)() == ((s32 (*)(void))Season_GetToday)()) {
        ((void (*)(void))Life_StartSeasonYear)();
    }
}

s32 Season_ProcessMonthStart(void);
s32 Season_GetMonth(void *);
void Life_StartNewYear(void);
void Life_StartMonth(void);
void DayWork_ProcessDay(void);
void Life_EndDay(void);
s32 Season_GetToday(void);
void fn_1_4A5B08(void);
void DayWork_FinishDay(void);
s32 Season_ProcessMonthEnd(void);
void Life_EndMonth(void);
void Life_KeepNextYearRecord(void);
/* Starts a month in MLB Life; in January it also starts the new year of the player. */
s32 LifeDayWork_ProcessMonthStart(void)
{
    if (!Season_ProcessMonthStart()) {
        return 0;
    }
    if (Season_GetMonth(Season_GetCalendar()) == 1) {
        Life_StartNewYear();
    }
    Life_StartMonth();
    return 1;
}

void* DayWork_ClosePeriods(void);
/* Tells the news of the day in MLB Life. */
void LifeDayWork_TellNews(void) { LifeNews_TellDay(DayWork_ClosePeriods()); }

/* Ends the day in MLB Life: the season's work, the player's day and the friends he forgot. */
void LifeDayWork_EndDay(void)
{
    DayWork_ProcessDay();
    Life_EndDay();
    LifeContact_ForgetOldFriends();
    if (Season_GetToday() == Season_GetEventDate(Season_GetCalendar(), 0x12)) {
        fn_1_4A5B08();
    }
}

void fn_1_40B0E8(void)
{
    DayWork_FinishDay();
}

/* Ends a month in MLB Life; in December it keeps the record of the year. */
s32 LifeDayWork_ProcessMonthEnd(void)
{
    if (!Season_ProcessMonthEnd()) {
        return 0;
    }
    Life_EndMonth();
    if (Season_GetMonth(Season_GetCalendar()) == 12) {
        Life_KeepNextYearRecord();
    }
    return 1;
}

void Life_ApplyTeamMove(void);
void Life_ShowCondition(void);
/* Applies the player's change of team or level and shows his form of the day. */
void LifeDayWork_ApplyMoves(void) {
    Life_ApplyTeamMove();
    LifeRest_EndOwnEarly();
    Life_ShowCondition();
}

void fn_1_40B160(void) {}

u32* LifeModeData_Create(u32* arg0) {
    ModeData_Create(arg0);
    *(u32 *)&((LifeModeTools *)arg0)->vtbl = (u32)&((u8 *)lbl_1_data_1334D0)[0];
    return arg0;
}

extern void ModeData_Destroy(void *, int);
s32 LifeModeData_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ModeData_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern u8 *fn_1_5D98F4(s32);
u8 *fn_1_40B1F8(s32 arg0, s32 arg1) {
    return fn_1_5D98F4(arg0) + arg1 * 0x44;
}

void fn_1_40B22C(void) {}

extern void Pane_SetRoot(void *, s32);

extern void Pane_SetPos(void *, void *);

extern void *Pane_GetPos(void *);

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40B4AC;
typedef struct { s32 a; s32 b; u8 c; u8 d[2]; u8 e; u8 f; u8 pad[0x33]; } __attribute__((aligned(16))) Arg40B4AC;
void SeasonLayout_GetPicturePosition(void *, s32, void *);
void Pane_SetRoot(void *, s32);

#pragma push
#pragma peephole off

#pragma pop
extern void DayWork_EndRegularDay(void *);
extern s32 DayWork_ProcessWeekEnd(void);
extern void ModeData_CopyToGame(void *);
extern s32 Season_AdvanceDay(void *);
extern s32 Season_CloseYear(void);
extern s32 Season_OpenSeason(void);
extern void DayWork_SetPostseason(void *, s32);
extern void DayWork_EndSpringDay(void *);
extern s32 ModeData_IsPlayerCopied(void);
extern void ModeData_CopyPlayerContract(void *, u16, void *);
extern void fn_1_5D9854(void *, void *, void *);
s32 lbl_1_data_1333D8 = 60;
s32 lbl_1_data_1333DC = 15;
void *lbl_1_data_1333E0[8] = {
    0, 0, (void *)LifeConditionGauge_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeConditionGauge_Update, (void *)UpdateTask_End_4B1C, 0
};
void *lbl_1_data_133400[8] = {
    0, 0, (void *)LifePlayerFilter_Destroy, (void *)fn_1_40A704, (void *)PlayerFilter_AllowsTeam, (void *)LifePlayerFilter_IsOtherPlayer, (void *)LifePlayerFilter_IsNotPlayerOrOakley, 0
};
void *lbl_1_data_133420[10] = {
    0, 0, (void *)LifeRosterWork_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_40A81C,
    (void *)fn_1_40A820, (void *)LifeRosterWork_RunToday, (void *)LifeRosterWork_NoteLevel, (void *)LifeRosterWork_CreateTrade
};
void *lbl_1_data_133448[16] = {
    0, 0, (void *)Season_AdvanceDay, (void *)Calendar_SetToday, (void *)fn_1_40AC34, (void *)Season_IsFinalDay,
    (void *)fn_1_40AC2C, (void *)LifeCalendar_SetStartDay, (void *)fn_1_40ABF8, (void *)LifeCalendar_Destroy, (void *)fn_1_40ABA8,
    (void *)fn_1_40ABB0, (void *)fn_1_40ABB8, (void *)fn_1_40ABC0, (void *)fn_1_40ABC8, 0
};
void *lbl_1_data_133488[18] = {
    0, 0, (void *)DayWork_SetPostseason, (void *)LifeDayWork_ClearDay, (void *)LifeDayWork_EndDay, (void *)fn_1_40B0E8,
    (void *)LifeDayWork_ApplyMoves, (void *)LifeDayWork_TellNews, (void *)fn_1_40B160, (void *)LifeDayWork_Destroy,
    (void *)DayWork_EndRegularDay, (void *)DayWork_EndSpringDay, (void *)Life_ProcessDay,
    (void *)LifeDayWork_ProcessMonthStart, (void *)Season_OpenSeason, (void *)DayWork_ProcessWeekEnd,
    (void *)LifeDayWork_ProcessMonthEnd, (void *)Season_CloseYear
};
void *lbl_1_data_1334D0[10] = {
    0, 0, (void *)ModeData_CopyToGame, (void *)fn_1_40B22C, (void *)LifeModeData_Destroy, (void *)ModeData_IsPlayerCopied,
    (void *)ModeData_CopyPlayerContract, (void *)fn_1_5D9854, (void *)fn_1_40B1F8, 0
};

const s32 gLifeRuleDates[36] = {
    6, 2, 2, 7, 3, 2, 4, 2, 0, 7, 3, 0, 5, 2, 0, 6, 3, 0, 5, 1, 0, 6, 2, 0, 6, 1, 3, 6, 1, 4, 9, 1, 3, 9, 1, 4
};
const s32 gLifeWinterStops[20] = {
    305, 312, 319, 326, 335, 342, 349, 359, 0, 7, 14, 21, 31, 44, 48, 55, 60, 63, 72, 77
};
const s32 lbl_1_rodata_294A0[76] = {
    1, 0, -12, 5, 1, 0, -6, 1, 1, 0, -5, 1, 1, 0, -4, 1, 1, 0, -3, 1, 1, 0, -2, 1, 1, 0, -6, 2, 1, 0, -5, 2, 1, 0,
    -4, 2, 1, 0, -3, 2, 1, 0, -2, 2, 1, -12, 0, 7, 1, -9, 0, 7, 1, -8, 0, 7, 1, -7, 0, 7, 1, -6, 0, 7, 1, -5, 0, 7,
    1, -4, 0, 7, 1, -2, 0, 7
};
const s32 gLifePeriods[60] = {
    78, 274, 275, 277, 278, 285, 286, 295, 296, 304, 305, 44, 48, 55, 60, 77, 78, 243, 78, 212, 7, 77, 244, 276,
    312, 335, 342, 349, 278, 304, 78, 304, 60, 304, 0, 30, 31, 59, 60, 90, 91, 120, 121, 151, 152, 181, 182, 212,
    213, 243, 244, 273, 274, 304, 305, 334, 335, 365, 78, 304
};
const s32 gLifeFixedEvents[62] = {
    278, 279, 281, 282, 284, 286, 287, 289, 290, 291, 293, 294, 296, 297, 299, 300, 301, 303, 304, 276, 212, 243,
    305, 305, 312, 319, 326, 335, 342, 349, 0, 48, 60, 77, 0, 31, 60, 91, 121, 152, 182, 213, 244, 274, 305, 335,
    304, 326, 359, 297, 319, 349, 305, 7, 105, 277, 359, 305, 244, 276, 60, 0
};
