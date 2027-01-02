/* LifeOfferPanel, LifeDraftNews and LifeTalkContractCall. Code from 0x458590 to 0x459888 of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "game/life/life_offer_data.h"
#include "engine/file/files.h"
#include "game/life/life_talk_stage.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/life/life_news.h"
#include "game/life/life_stat_readers.h"
#include "game/season/contract_offers.h"
#include "game/season/message_queue.h"
#include "game/season/ui/draft_picks_panel.h"
#include "game/ui/number_text.h"
#include "game/life/life_history.h"
#include "game/season/ui/trade_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_shop_menu.h"
#include "game/life/life_zone_chart.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/life/life_event_ids.h"

typedef void (*MenuCallback)(void);

typedef struct { u32 v[3]; } Blk12x;
extern void *Picture_Destroy(void *, s32);
extern void InsertPanel_Create(void *);

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

typedef struct Unk2B200 {
 u32 unk0;
 u32 unk4;
} Unk2B200;

typedef struct Unk13A2D0 {
 u32 v[3];
} Unk13A2D0;
extern void *lbl_1_data_13A2D0[];
extern MenuCallback lbl_1_data_13A2E8[];

extern void *Picture_Create(void *);
extern void *InsertPanel_Destroy(void *, s32);
extern void fn_1_5E6E10(void *);
extern void *Draft_Get(void);
extern s32 Draft_IsBusy(void *);
extern void fn_1_459228(void *, void *);

#pragma cplusplus on
class VObj459164 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(s32, s32); };
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

s32 Input_IsAcceptPressed(s32);
#pragma cplusplus on
extern "C" void Picture_Load(void *, s32, s32);
#pragma cplusplus reset

s32 Input_IsAcceptPressed(s32);

extern void *Season_GetToday(void);

#pragma cplusplus on
extern "C" {
void Picture_Load(void *, s32, s32);
}
extern "C" void Contract_ForceLifeRenewal(u8 *arg0);
extern "C" void *LifeDraftNews_Destroy(void *arg0, int arg1);
extern "C" s32 LifeDraftNews_IsBusy(void *arg0);
extern "C" void LifeDraftNews_Release(void);

extern "C" void LifeDraft_ShowNews(void *arg0);

extern "C" void LifeOfferPanel_Build(struct S45880C *self);
extern "C" void *LifeOfferPanel_Destroy(u8 *arg0, int arg1);
extern "C" void *LifeOfferPanel_New(void *arg0, void *arg1, void *arg2);
extern "C" void LifeOfferPanel_Release(void *arg0);
extern "C" void LifeOfferPanel_RequestFiles(void *arg0);
extern "C" void LifeOfferPanel_Update(void *arg0);
extern "C" void LifeOfferPanel_WaitAccept(void *arg0);
extern "C" void LifeOffer_TalkAboutRaise(u8 *arg0);
extern "C" void LifeSeason_RunDayEvents(struct Unk459260 *arg0);
extern "C" void LifeSeason_RunNightEvents(struct Unk459260 *arg0);
extern "C" s32 LifeTalkContractCall_Destroy(s32 arg0, int arg1);
extern "C" void fn_1_457928(void);
extern "C" void fn_1_459044(void);
extern "C" void fn_1_459160(void *arg0);
extern "C" void UpdateTask_End_4B1C(void *);
extern "C" void InsertPanel_Update(void *);
extern "C" void InsertPanel_StepNone(void);
extern "C" void InsertPanel_StepEnter(u8 *);
extern "C" void InsertPanel_StepLeave(void);
extern "C" void InsertPanel_StepDone(void);
extern "C" void InsertPanel_LoadFiles(void *, void *);
extern "C" void InsertPanel_FreeFiles(u8 *);
extern "C" void InsertPanel_StartEnter(u8 *);
extern "C" void InsertPanel_StartLeave(u8 *);
extern "C" void InsertPanel_TurnPage(u8 *);
extern "C" int InsertPanel_IsStepDone(void);
extern "C" void fn_1_5E2AC4(void);
extern "C" s32 fn_1_5E2AC8(void);
extern "C" s32 fn_1_5E2AF0(void);

extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset

void InsertPanel_SetStepDone(void *, s32);

extern s32 InsertPanel_GetParent(void *);

/* 0x6C0 bytes */
typedef struct LifeOfferPanel {
    /* 000 */ u32 vtbl;
    /* 004 */ u8 pad4[0x16C];
    /* 170 */ u8 obj170[16];
    /* 180 */ Picture picture180;
    /* 274 */ u8 pad274[0xC];
    /* 280 */ void *unk280;
    /* 284 */ void *unk284;
    /* 288 */ u8 pad288[0x8];
    /* 290 */ Picture picture290;
    /* 384 */ u8 pad384[0xC];
    /* 390 */ void *unk390;
    /* 394 */ u8 pad394[0xC];
    /* 3A0 */ Picture picture3A0;
    /* 494 */ u8 pad494[0xC];
    /* 4A0 */ Picture picture4A0;
    /* 594 */ u8 pad594[0xC];
    /* 5A0 */ u8 obj5A0[16];
    /* 5B0 */ s32 unk5B0;
    /* 5B4 */ u8 pad5B4[0xC];
    /* 5C0 */ Picture picture5C0;
    /* 6B4 */ u8 pad6B4[0xC];
} LifeOfferPanel;

/* Gives the panel with a contract offer of MLB Life its starting values. */
#pragma dont_inline on
void *LifeOfferPanel_Create(void *arg0, void *arg1, void *arg2) {
    u8 *p = (u8 *)arg0;
    InsertPanel_Create(arg0);
    ((LifeOfferPanel *)p)->vtbl = (u32)((u8 *)lbl_1_data_13A2E8);
    *(Unk13A2D0 *)&((LifeOfferPanel *)p)->obj170[0] = (*(Unk13A2D0 *)lbl_1_data_13A2D0);
    Picture_Create(&((LifeOfferPanel *)p)->picture180);
    *(s32 *)((u8 *)&((LifeOfferPanel *)p)->unk280) = 0;
    *(s32 *)((u8 *)&((LifeOfferPanel *)p)->unk284) = 0;
    Picture_Create(&((LifeOfferPanel *)p)->picture290);
    *(s32 *)((u8 *)&((LifeOfferPanel *)p)->unk390) = 0;
    Picture_Create(&((LifeOfferPanel *)p)->picture3A0);
    Picture_Create(&((LifeOfferPanel *)p)->picture4A0);
    Math_ClearVec4(((LifeOfferPanel *)p)->obj5A0);
    ((LifeOfferPanel *)p)->unk5B0 = 0;
    Picture_Create(&((LifeOfferPanel *)p)->picture5C0);
    return arg0;
}

/* Deletes the panel with a contract offer of MLB Life and what it holds. */
#pragma dont_inline reset
void *LifeOfferPanel_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifeOfferPanel *)arg0)->picture5C0, -1);
        Picture_Destroy(&((LifeOfferPanel *)arg0)->picture4A0, -1);
        Picture_Destroy(&((LifeOfferPanel *)arg0)->picture3A0, -1);
        Picture_Destroy(&((LifeOfferPanel *)arg0)->picture290, -1);
        Picture_Destroy(&((LifeOfferPanel *)arg0)->picture180, -1);
        InsertPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *LifeOfferPanel_Create(void *, void *, void *);

/* Creates the panel with a contract offer of MLB Life. */
void *LifeOfferPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x6C0);
    if (p != 0) {
        p = LifeOfferPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void UpdateTask_End_4B1C(void *);

#pragma cplusplus on
class VObj458754 {
public:
    virtual ~VObj458754();
};

/* Frees what the panel of a contract offer made. */
extern "C" void LifeOfferPanel_Release(void *arg0) {
    if (((VObj458754 *)((LifeOfferPanel *)arg0)->unk390) != 0) {
        delete ((VObj458754 *)((LifeOfferPanel *)arg0)->unk390);
        *(VObj458754 **)((u8 *)&((LifeOfferPanel *)arg0)->unk390) = 0;
    }
    if (((VObj458754 *)((LifeOfferPanel *)arg0)->unk284) != 0) {
        delete ((VObj458754 *)((LifeOfferPanel *)arg0)->unk284);
        *(VObj458754 **)((u8 *)&((LifeOfferPanel *)arg0)->unk284) = 0;
    }
    if (((VObj458754 *)((LifeOfferPanel *)arg0)->unk280) != 0) {
        delete ((VObj458754 *)((LifeOfferPanel *)arg0)->unk280);
        *(VObj458754 **)((u8 *)&((LifeOfferPanel *)arg0)->unk280) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}
extern "C" u8 LifeOffer_GetYears(u8 *arg0);
extern "C" u16 Life_GetPlayerId(void);
#pragma cplusplus reset
extern s32 lbl_1_data_13A298[];
extern s32 lbl_1_data_13A2A8[];
typedef struct { f32 x, y; } __attribute__((aligned(16))) Vec45880C;
typedef struct S45880C { u8 pad0[0x180]; u8 x180[0x100]; void *x280; void *x284; u8 x288[8]; u8 x290[0x100]; void *x390; u8 pad394[0xC]; u8 x3a0[0x100]; u8 x4a0[0x100]; Vec45880C x5a0; s32 x5b0; u8 pad5b4[0xC]; u8 x5c0[4]; } S45880C;
typedef struct { s32 a, b; u8 c; } Dig45880C;
#pragma cplusplus on
extern "C" u32 Life_GetSalary(void);
#pragma cplusplus reset

/* Builds the panel of a contract offer of MLB Life: salary, years and present pay. */
#pragma dont_inline on
void LifeOfferPanel_Build(S45880C *self) {
    Vec45880C vD0;
    Dig45880C dg __attribute__((aligned(16)));
    Vec45880C vB0, vA0, v90, v80, v70, v60, v50, v40, v30, v20, v10;
    u32 i;
    u32 a;
    s32 w1, w2;
    s32 n;
    ((void (*)())Life_GetPlayerId)();
    self->x280 = (void *)SurfBuilder_Create(0x40);
    for (i = 0; i < 4; i++) {
        if ((u8)i != 3) {
            SurfBuilder_AddFromFile(self->x280, FILE_mylife_event_contract, lbl_1_data_13A298[(u8)i]);
        } else if (LifeOffer_GetYears((void *)LifeOffer_Get()) <= 1) {
            SurfBuilder_AddFromFileAtPlace(self->x280, FILE_mylife_event_contract, lbl_1_data_13A298[(u8)i],
                FILE_mylife_event_contract, 0x400000C0);
        } else {
            SurfBuilder_AddFromFileAtPlace(self->x280, FILE_mylife_event_contract, 0x400009B0, FILE_mylife_event_contract, 0x400000C0);
        }
    }
    Screen_AttachNode(self->x180, ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->x180, 0);
    Picture_SetData(self->x180, SurfBuilder_Build(self->x280, 1));
    self->x284 = (void *)NumberText_Create(((void *(*)(void *))InsertPanel_GetParent)(self), 2, 0x10);
    Pane_SetRoot(self->x284, 0);
    NumberText_SetAlign(self->x284, 1);
    NumberText_SetColor(self->x284, 4);
    NumberText_SetWithCommas(self->x284, Life_GetSalary() * 100, 0);
    SeasonLayout_GetPicturePosition(&vD0, FILE_mylife_event_contract, 0x400000B4);
    Pane_SetPosXY(self->x284, vD0.x, vD0.y);
    Screen_AttachNode(self->x5c0, ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->x5c0, 0);
    Picture_Load(self->x5c0, FILE_mylife_event_contract, lbl_1_data_13A2A8[LifeOffer_GetYears((void *)LifeOffer_Get())]);
    SeasonLayout_GetPicturePosition(&v90, FILE_mylife_event_contract, 0x400000C8);
    Math_CopyVec4_F118(&vD0, &v90);
    Pane_SetPosXY(self->x5c0, vD0.x, vD0.y);
    a = LifeOffer_GetSalary((void *)LifeOffer_Get()) * 100;
    SeasonLayout_GetPicturePosition(&v70, FILE_mylife_event_contract, 0x40000098);
    {
        f32 f = v70.x;
        SeasonLayout_GetPicturePosition(&v80, FILE_mylife_event_contract, 0x40000094);
        w1 = v80.x - f;
    }
    SeasonLayout_GetPicturePosition(&v50, FILE_mylife_event_contract, 0x400000A0);
    {
        f32 f = v50.x;
        SeasonLayout_GetPicturePosition(&v60, FILE_mylife_event_contract, 0x40000098);
        w2 = v60.x - f;
    }
    {
        s32 m;
        s16 x;
        dg.a = 0;
        dg.b = 0;
        dg.c = 0;
        n = 0;
        while (a != 0) {
            ((u8 *)&dg)[(u8)n] = a % 10;
            a /= 10;
            n++;
        }
        self->x390 = (void *)SurfBuilder_Create(0x40);
        x = -(w1 * ((u8)n - 1) + w2 * (((u8)n - 1) / 3));
        for (m = n; (u8)m != 0; m--) {
            if ((u8)m % 3 == 1) {
                SurfBuilder_AddFromFileAt(self->x390, FILE_mylife_event_contract, lbl_1_data_13A2A8[((u8 *)&dg)[(u8)m - 1]], x, 0);
                x += w1;
                if ((u8)m != 1) {
                    SurfBuilder_AddFromFileAt(self->x390, FILE_mylife_event_contract, 0x400007B0, x, 0);
                    x += w2;
                }
            } else {
                SurfBuilder_AddFromFileAt(self->x390, FILE_mylife_event_contract, lbl_1_data_13A2A8[((u8 *)&dg)[(u8)m - 1]], x, 0);
                x += w1;
            }
        }
    }
    Screen_AttachNode(self->x290, ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->x290, 0);
    Picture_SetData(self->x290, SurfBuilder_Build(self->x390, 1));
    SeasonLayout_GetPicturePosition(&v40, FILE_mylife_event_contract, 0x400000A4);
    Math_CopyVec4_F118(&vD0, &v40);
    SeasonLayout_GetPicturePosition(&v30, FILE_mylife_event_contract, 0x400000AC);
    {
        s32 k = v30.x - vD0.x;
        Pane_SetPosXY(self->x290, vD0.x + ((u8)n - 6) * k - (((u8)n - 6) / 3) * w2, vD0.y);
    }
    Screen_AttachNode(self->x3a0, ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->x3a0, 0);
    Picture_Load(self->x3a0, FILE_mylife_event_contract, 0x400007F8);
    SeasonLayout_GetPicturePosition(&vB0, FILE_mylife_event_contract, 0x400000A8);
    SeasonLayout_GetPicturePosition(&vA0, FILE_mylife_event_contract, 0x400000B0);
    if ((u8)n > 6) {
        s32 e;
        s32 p;
        f32 f = ((f32 (*)(void *))Pane_GetX)(self->x290);
        e = -(w1 * ((u8)n - 1) + w2 * (((u8)n - 1) / 3)) - w1;
        p = e + f - 5.0f;
        Pane_SetPosXY(self->x3a0, p, vA0.y);
    } else {
        Pane_SetPosXY(self->x3a0, vB0.x, vB0.y);
    }
    {
        u32 b = Life_GetSalary() * 100;
        s32 c;
        u32 m;
        u32 q;
        for (c = 0; b != 0; c++) b /= 10;
        Screen_AttachNode(self->x4a0, ((void *(*)(void *))InsertPanel_GetParent)(self));
        Pane_SetRoot(self->x4a0, 0);
        Picture_Load(self->x4a0, FILE_mylife_event_contract, 0x400008FC);
        SeasonLayout_GetPicturePosition(&v20, FILE_mylife_event_contract, 0x400000B8);
        Math_CopyVec4_F118(&self->x5a0, &v20);
        SeasonLayout_GetPicturePosition(&v10, FILE_mylife_event_contract, 0x400000BC);
        { f32 w = v10.x; self->x5b0 = self->x5a0.x - w; }
        { s32 off = ((u8)c - 1) * self->x5b0; u8 q8 = (u8)c / 3;
        if ((u8)c == 6 || (u8)c == 9) q8--;
        { s32 gap = q8 * 9; Pane_SetPosXY(self->x4a0, self->x5a0.x - off - gap, self->x5a0.y); } }
    }
}

/* Gives the years of a contract offer of MLB Life. */
#pragma dont_inline reset
u8 LifeOffer_GetYears(u8 *arg0) {
    return ((LifeOffer *)arg0)->years;
}

void InsertPanel_LoadFiles(void *, void *);
s32 Input_IsAcceptPressed(s32);
void InsertPanel_Update(void *);

/* Asks for the files the panel with a contract offer of MLB Life needs. */
void LifeOfferPanel_RequestFiles(void *arg0) {
    Unk2B200 s = {FILE_mylife_event_contract, 0};
    InsertPanel_LoadFiles(arg0, &s);
}

/* Closes the contract offer when the accept button is pressed. */
void LifeOfferPanel_WaitAccept(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        InsertPanel_SetStepDone(arg0, 1);
    }
}

/* Runs one frame of the panel with the contract offer. */
void LifeOfferPanel_Update(void *arg0) {
    InsertPanel_Update(arg0);
}

extern u16 Life_GetPlayerId(void);
extern s32 Contract_WillBeFreeAgent(void *, s32);
extern void Contract_ApplyNextSalary(void *);
extern void Contract_SetYears(void *, u32);
extern s32 Input_IsDeletePressed(void *);
extern void *lbl_1_data_13A2DC[];

/* On the last day to renew, signs the MLB Life player for one more year without asking. */
void Contract_ForceLifeRenewal(u8 *arg0) {
    void *p;
    s32 flag = 0;
    u16 id;
    if (Contract_WillBeFreeAgent((void *)Life_GetPlayerId(), 0) == 0) {
        p = Season_GetToday();
        if (Season_IsPeriodEnd((void *)Season_GetCalendar(), 0xC, (s32)p) != 0) {
            flag = 1;
        }
    }
    if (Input_IsDeletePressed(0) != 0) {
        flag = 1;
    }
    if (flag != 0) {
        id = Life_GetPlayerId();
        Contract_ApplyNextSalary((void *)id);
        Contract_SetYears((void *)id, 1);
        *(Blk12x *)(arg0 + 0x170) = *(Blk12x *)((u32 *)lbl_1_data_13A2DC);
    }
}

void fn_1_459044(void) {
}

/* 0x48 bytes */
typedef struct LifeDraftNews {
    /* 00 */ void *vtbl;
    /* 04 */ u8 pad4[0x40];
    /* 44 */ u8 unk44;
} LifeDraftNews;

/* Gives the part of the season that tells the news of draft day in MLB Life its starting values. */
void *LifeDraftNews_Create(void *arg0) {
    extern void *DayTasks_Create(void *);
    extern MenuCallback lbl_1_data_13A348[12];
    DayTasks_Create(arg0);
    *(void **)arg0 = lbl_1_data_13A348;
    ((LifeDraftNews *)arg0)->unk44 = 0;
    return arg0;
}

extern void DayTasks_Destroy(void*, int);

/* Deletes the part of the season that tells the news of draft day in MLB Life and what it holds. */
#pragma scheduling on
void *LifeDraftNews_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        DayTasks_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
class VObj4590E4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
extern "C" void *LifeDraftNews_Create(void *);

/* Creates the part of the season that tells the news of draft day in MLB Life. */
#pragma scheduling reset
#pragma dont_inline on
extern "C" void *LifeDraftNews_New(void *arg0) {
    VObj4590E4 *p = (VObj4590E4 *)Memory_New(0x48);
    if (p != 0) {
        p = (VObj4590E4 *)LifeDraftNews_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p->vf28();
    }
    return p;
}
#pragma cplusplus reset
#pragma dont_inline reset

void fn_1_459160(void *arg0) {
    extern void fn_1_5E6E0C(void *);
    fn_1_5E6E0C(arg0);
}

#pragma cplusplus on
/* Queues the news of the first pick of the draft. */
extern "C" void LifeDraft_ShowNews(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 *obj;
    s32 a[3];
    fn_1_5E6E10(arg0);
    if (Draft_Get() != 0 && Draft_IsBusy(Draft_Get()) == 0 && self[0x44] == 0) {
        LifeNews_AddHeading();
        a[2] = 0;
        fn_1_5E870C(&a[0]);
        Draft_GetUserPicks(&a[0], &a[1], &a[2]);
        obj = (u8 *)((VObj459164 *)SeasonMessage_GetQueue())->vf14(EV_MS_DRAFT, 0);
        fn_1_459228(obj + 0x2B8, &a[0]);
        *(u16 *)(obj + 4) = *(u16 *)&a[1];
        *(u16 *)(obj + 6) = *((u16 *)&a[1] + 1);
        self[0x44] = 1;
    }
}

extern "C" void fn_1_459228(void *arg0, void *__restrict arg1) {
    u8 *dst = (u8 *)arg0;
    u8 *src = (u8 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
}
#pragma cplusplus reset
extern s32 DayTasks_IsBusy(void*);
extern void Season_RunDayEvents(void*);
extern void Season_RunNightEvents(void);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern void WinterFreeAgents_New(void);
extern void *WinterFreeAgents_Get(void);
extern void fn_1_5F14D4(void);
extern void WinterFreeAgents_AnswerOffers(void);
extern void WinterFreeAgents_EndDay(void);
extern void WinterFreeAgents_Free(void);
extern void *Draft_New(void *);
extern void Draft_Begin(void*, s32);
void* LifeTalkContractCall_Create(void* arg0);
s32 LifeTalkCall_GetNumber(s32 *arg0, s32 arg1);
void LifeTalkContractCall_SetNumber(void *arg0, s32 arg1);
void* fn_1_5E6E14(void);
extern void Draft_Kill(void*);

/* Throws away the data of the draft when its news are over. */
void LifeDraftNews_Release(void) { Draft_Kill(fn_1_5E6E14()); }

#pragma cplusplus on
class Unk459260 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};

/* Runs the events of the night in the league, and creates the draft on its day. */
extern "C" void LifeSeason_RunNightEvents(Unk459260 *arg0) {
    Season_RunNightEvents();
    if (Season_IsInPeriod((void *)Season_GetCalendar(), 0xd, (s32)Season_GetToday()) != 0) {
        WinterFreeAgents_New();
        WinterFreeAgents_Get();
        fn_1_5F14D4();
        WinterFreeAgents_Get();
        WinterFreeAgents_AnswerOffers();
        WinterFreeAgents_Get();
        WinterFreeAgents_EndDay();
        WinterFreeAgents_Free();
    }
    if (Season_IsRuleDay((s32)Season_GetCalendar(), 0, (u32)Season_GetToday()) != 0) {
        Draft_New(arg0);
        Draft_Begin(Draft_Get(), 1);
    }
    arg0->vf24();
}

/* Runs the events of the day in the league of MLB Life. */
extern "C" void LifeSeason_RunDayEvents(Unk459260 *arg0) {
    Season_RunDayEvents(arg0);
    arg0->vf24();
}
#pragma cplusplus reset

void* LifeTalkContractCall_Create(void* arg0);
s32 LifeTalkCall_GetNumber(s32 *arg0, s32 arg1);
void LifeTalkContractCall_SetNumber(void *arg0, s32 arg1);

/* Tells if the draft or another part of the season still has something to tell. */
s32 LifeDraftNews_IsBusy(void *arg0) {
    if (Draft_Get() != 0 && Draft_IsBusy(Draft_Get()) != 0) {
        return 1;
    }
    return DayTasks_IsBusy(arg0);
}

extern MenuCallback lbl_1_data_13A378[10];
extern void *TalkCall_Create(void *);

/* Gives the thing a talk does when it is about the contract its starting values. */
#pragma dont_inline on
void* LifeTalkContractCall_Create(void* arg0) {
    register Unk8003E330* self = (Unk8003E330*)arg0;
    TalkCall_Create(self);
    self->unk0 = lbl_1_data_13A378;
    return self;
}

extern void TalkCall_Destroy(void*, int);

/* Deletes the thing a talk does when it is about the contract and what it holds. */
#pragma dont_inline reset
s32 LifeTalkContractCall_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkCall_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Creates the thing a talk does when it is about the contract. */
void* LifeTalkContractCall_New(void *arg0, s32 *arg1) {
    void *p = Memory_New(0x3c);
    if (p != 0) {
        p = LifeTalkContractCall_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        LifeTalkContractCall_SetNumber(p, LifeTalkCall_GetNumber(arg1, 0));
    }
    return p;
}

/* Reads the number of the action a talk asks for. */
s32 LifeTalkCall_GetNumber(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

/* 0x3C bytes */
typedef struct LifeTalkContractCall {
    /* 00 */ u8 pad0[0x38];
    /* 38 */ s32 number;
} LifeTalkContractCall;

/* Sets which action about the contract a talk will do. */
void LifeTalkContractCall_SetNumber(void *arg0, s32 arg1) {
    ((LifeTalkContractCall *)arg0)->number = arg1;
}

/* Keeps the offer of the club the player chose, to sign it at the end of the talk. */
s32 LifeOffer_KeepSigned(s32 arg0) {
    extern u8 gLifeSignedOffer[];
    extern s32 RosterRow_Copy(u8*, s32);
    return RosterRow_Copy(gLifeSignedOffer, arg0);
}

#pragma cplusplus on
/* MLB Life message (0x50-byte text slots from +0x28, see LifeTalk_SetText). */
struct LifeMsg4594F4 {
    u8 pad0[0x10];
    s32 team;
    u8 pad14[4];
    u32 value;
    u8 pad1C[0xC];
    u16 text[40];
};

class MsgMgr4594F4 {
public:
    virtual void vf08();
    virtual LifeMsg4594F4 *vf0C(s32, s32);
    virtual void vf10();
    virtual LifeMsg4594F4 *vf14(s32, s32);
};

/* Free-agent market row (0x4C bytes, RosterRow_Create / RosterRow_CreateWithValues). */
struct Row4594F4 {
    u32 unk0;
    u32 salary;
    u32 years;
    s32 id;
    s32 team;
    s32 signTeam;
    u8 pad18[0x34];
};
extern "C" void fn_1_5E7784(void *);
extern "C" u32 Life_GetNextSalary(void);
extern "C" void Life_SetNextSalary(u32);
extern "C" void Life_AddMoney(s32);
extern "C" void fn_1_4A3974(u32);
extern "C" void Life_SignContract(u32, s32);
extern "C" void LifeRank_CheckSalary(u32);
extern "C" void WinterFreeAgents_SignFromRow(void *, s32);
extern "C" void RosterRow_Copy(void *, void *);
extern "C" u8 gLifeSignedOffer[];

/* Says how much the salary goes up or down with the new contract. */
#pragma dont_inline on
extern "C" void LifeOffer_TalkAboutRaise(u8 *arg0) {
    fn_1_5E7784(arg0);
    if (((LifeOffer *)arg0)->unk38 == 3) {
        void *p;
        u32 pct;
        LifeMsg4594F4 *msg;
        u16 *str;
        s32 i;
        Life_SignContract(Life_GetNextSalary(), 1);
        LifeRank_CheckSalary(Life_GetNextSalary());
        p = (void *)LifeOffer_Get();
        pct = Life_GetSalary();
        pct = (u32)(LifeOffer_GetSalary((s32 *)p) * 100) / pct;
        if (pct > 100) {
            msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf0C(EV_CONTRACT_AFTER_UP, 1);
            msg->value = pct - 100;
        } else if (pct < 100) {
            msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf0C(EV_CONTRACT_AFTER_DOWN, 1);
            msg->value = 100 - pct;
        } else {
            msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf0C(EV_CONTRACT_AFTER_SAME, 1);
        }
        str = (u16 *)LifeText_FormatDollars((u32)(LifeOffer_GetSalary((s32 *)p) * 100));
        for (i = 0; i < 40; i++) {
            msg->text[i] = str[i];
            if (str[i] == 0xFFFF) break;
        }
        msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf14(EV_AGENT_CONTRACT_PAY_GOOD_WORK, 1);
        msg->value = Life_GetNextSalary() * 5;
        str = (u16 *)LifeText_FormatDollars((u32)(Life_GetNextSalary() * 5 / 100 * 100));
        for (i = 0; i < 40; i++) {
            msg->text[i] = str[i];
            if (str[i] == 0xFFFF) break;
        }
        Life_AddMoney(-(s32)(Life_GetNextSalary() * 5 / 100));
    }
    if (((LifeOffer *)arg0)->unk38 == 4) {
        fn_1_4A3974(1);
    }
    if (((LifeOffer *)arg0)->unk38 == 0x31) {
        Row4594F4 empty;
        LifeMsg4594F4 *msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf0C(EV_FA_MOVE_2, 1);
        msg->team = ((Row4594F4 *)gLifeSignedOffer)->signTeam;
        Life_AddSigningToHistory(((Row4594F4 *)gLifeSignedOffer)->signTeam, 0);
        Life_SetNextSalary(((Row4594F4 *)gLifeSignedOffer)->salary);
        WinterFreeAgents_SignFromRow(WinterFreeAgents_Get(), (s32)gLifeSignedOffer);
        WinterFreeAgents_Free();
        RosterRow_Create(&empty);
        RosterRow_Copy(gLifeSignedOffer, &empty);
        Life_JoinNewTeam();
    }
    TalkCall_SetDone(arg0, 1);
}
#pragma cplusplus reset

s32 lbl_1_data_13A298[4] = { 0x40000a8c, 0x40000a20, 0x40000890, 0x40000968 };

s32 lbl_1_data_13A2A8[10] = {
    0x400004e0, 0x40000528, 0x40000570, 0x400005b8, 0x40000600, 0x40000648, 0x40000690, 0x400006d8, 0x40000720,
    0x40000768
};

void *lbl_1_data_13A2D0[3] = { 0, (void *)0xffffffff, (void *)Contract_ForceLifeRenewal };

void *lbl_1_data_13A2DC[3] = { 0, (void *)0xffffffff, (void *)fn_1_459044 };

MenuCallback lbl_1_data_13A2E8[24] = {
    0, 0, (MenuCallback)LifeOfferPanel_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeOfferPanel_Update, (MenuCallback)LifeOfferPanel_Release,
    (MenuCallback)LifeOfferPanel_Build, (MenuCallback)InsertPanel_IsStepDone, (MenuCallback)fn_1_5E2AC8,
    (MenuCallback)InsertPanel_StartEnter, (MenuCallback)InsertPanel_StartLeave, (MenuCallback)InsertPanel_TurnPage,
    (MenuCallback)LifeOfferPanel_RequestFiles, (MenuCallback)InsertPanel_FreeFiles, (MenuCallback)fn_1_5E2AC4,
    (MenuCallback)fn_1_5E2AF0, (MenuCallback)fn_1_457928, (MenuCallback)InsertPanel_StepNone,
    (MenuCallback)InsertPanel_StepEnter, (MenuCallback)LifeOfferPanel_WaitAccept, (MenuCallback)InsertPanel_StepDone,
    (MenuCallback)InsertPanel_StepLeave, (MenuCallback)InsertPanel_LoadFiles,
};

MenuCallback lbl_1_data_13A348[12] = {
    0, 0, (MenuCallback)LifeDraftNews_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeDraft_ShowNews, (MenuCallback)LifeDraftNews_Release,
    (MenuCallback)LifeSeason_RunDayEvents, (MenuCallback)LifeSeason_RunNightEvents,
    (MenuCallback)LifeDraftNews_IsBusy, (MenuCallback)fn_1_459160, 0,
};

MenuCallback lbl_1_data_13A378[10] = {
    0, 0, (MenuCallback)LifeTalkContractCall_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)fn_1_5E776C, (MenuCallback)fn_1_5E7770, (MenuCallback)TalkCall_IsDone,
    (MenuCallback)LifeOffer_TalkAboutRaise, 0,
};
#pragma dont_inline reset
