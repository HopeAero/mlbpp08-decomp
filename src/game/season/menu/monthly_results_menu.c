/* MonthlyResultsMenu. Code from 0x659188 to 0x659C98 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/ui/travel_map.h"
#include "game/season/ui/finance_graph.h"
#include "game/season/season_match_bonus.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void *SeasonScreen_Create(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Pane_SetPos(void *, void *);
s32 PageArrows_GetPreviousIndex(s32);

struct Tbl659870 { s32 a[3]; };
extern __declspec(section ".rodata") s32 lbl_1_rodata_40178[];
s32 Season_GetMonth(void);
s32 Season_GetYearIndex(void);
#pragma cplusplus on
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);

struct VObj659AD0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};

struct Obj659AD0 : Obj65E8F8 {
    char pad2B9C[0x2BA8 - 0x2B9C];
    VObj659AD0 *a2BA8[2];
    char pad2BB0[0x2BE4 - 0x2BB0];
    s32 i2BE4;
};
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
void* fn_1_E4D1C();
extern void *Season_GetCalendar(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void *Season_GetTeamLogoFile(void *, s32);
s32 PageArrows_GetIndex(void *);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern void Scene_AddFile(void *, s32);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void *Season_GetCalendar(void);
extern void Screen_Update(void *);
s32 Screen_GetLayer(void *, s32);

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma cplusplus on
extern "C" void *Node_AddChild(void *);
#pragma cplusplus reset

extern void SlideGroup_Add(void *, void *);

void SeasonScreen_Build(void *);

#pragma cplusplus on
extern "C" {
s32 PageArrows_GetIndex(void *);
}
#pragma cplusplus reset

void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
#pragma cplusplus on
extern "C" void MonthlyResultsMenu_Fill(struct Obj6778EC *self);
#pragma cplusplus reset
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern s32 Screen_GoBack(void *);
extern void Screen_GoToNextScene(void *);
extern s32 Screen_IsEnterOver(u8 *);
extern s32 Screen_IsLeaveOver(u8 *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *, s32, s32);
extern void Screen_ShowMainLayers(u8 *);
extern void Screen_StartSlideIn(u8 *);
extern void Screen_StartSlideOut(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateEnter(void *);
extern void Screen_UpdateHide(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void *);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void* MonthlyResultsMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" void MonthlyResultsMenu_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void MonthlyResultsMenu_Release(u8 *p);
extern void MonthlyResultsMenu_RequestFiles(void *arg0);
extern void MonthlyResultsMenu_Build(u8 *p);
extern void MonthlyResultsMenu_AddEntranceSlide(void *arg0);
extern void MonthlyResultsMenu_AddExitSlide(void *arg0);
extern void MonthlyResultsMenu_BuildTitles(u8 *arg0);
#pragma cplusplus on
extern "C" void MonthlyResultsMenu_Update(struct Obj659A94 *self);
extern "C" void MonthlyResultsMenu_HandleInput(struct Obj659AD0 *self);
extern "C" void MonthlyResultsMenu_ChangePage(struct Obj659BE4 *self);
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

s32 Screen_GetLayer(void *, s32);

void SeasonScreen_Build(void *);

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *Season_GetCalendar(void);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

extern MenuCallback lbl_1_data_158EB0[];
extern void *lbl_1_data_158EA4[];

typedef struct MonthlyResultsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ s32 unk2B98;
    /* 2B9C */ s32 unk2B9C;
    /* 2BA0 */ void *unk2BA0;
    /* 2BA4 */ u8 pad2BA4[0x4];
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    /* 2BB8 */ s32 unk2BB8;
    /* 2BBC */ s32 unk2BBC;
    /* 2BC0 */ s32 unk2BC0;
    /* 2BC4 */ s32 unk2BC4;
    /* 2BC8 */ s32 unk2BC8;
    /* 2BCC */ s32 unk2BCC;
    /* 2BD0 */ s32 unk2BD0;
    /* 2BD4 */ s32 unk2BD4;
    /* 2BD8 */ s32 unk2BD8;
    /* 2BDC */ s32 unk2BDC;
    /* 2BE0 */ s32 unk2BE0;
    /* 2BE4 */ s32 unk2BE4;
    /* 2BE8 */ u8 pad2BE8[0xC];
    /* 2BF4 */ s32 unk2BF4;
    /* 2BF8 */ s32 unk2BF8;
    /* 2BFC */ s32 unk2BFC;
} MonthlyResultsMenu;
void *MonthlyResultsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((MonthlyResultsMenu *)arg0)->vtable = ((u8 *)lbl_1_data_158EB0);
    ((MonthlyResultsMenu *)arg0)->unk2BE0 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BE4 = 0;
    *(struct Rod12 *)((u8 *)arg0 + 0x2BE8) = (*(struct Rod12 *)lbl_1_data_158EA4);
    ((MonthlyResultsMenu *)arg0)->unk2BF4 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2B98 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2B9C = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BB0 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BB4 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BB8 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BBC = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BC0 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BC4 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BC8 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BCC = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BD0 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BD4 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BD8 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BDC = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BF8 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BFC = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BA8 = 0;
    ((MonthlyResultsMenu *)arg0)->unk2BAC = 0;
    return arg0;
}

void* MonthlyResultsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *MonthlyResultsMenu_New(void *arg0) {
    void *p = Memory_New(0x2C00);
    if (p != 0) {
        p = MonthlyResultsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void MonthlyResultsMenu_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}

struct Del659340 { virtual ~Del659340(); };

struct Obj659340 {
    u8 pad0[0x2B98];
    Del659340 *m2B98[2];
    Del659340 *m2BA0[2];
    Del659340 *m2BA8[2];
    Del659340 *m2BB0[12];
    Del659340 *m2BE0;
    u8 pad5[0x10];
    Del659340 *m2BF4;
    Del659340 *m2BF8[2];
};

extern "C" void MonthlyResultsMenu_Release(u8 *p) {
    Obj659340 *o = (Obj659340 *)p;
    int i;
    for (i = 0; i < 2; i++) {
        if (o->m2B98[i] != 0) {
            delete o->m2B98[i];
            o->m2B98[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (o->m2BA0[i] != 0) {
            delete o->m2BA0[i];
            o->m2BA0[i] = 0;
        }
    }
    if (o->m2BE0 != 0) {
        delete o->m2BE0;
        o->m2BE0 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (o->m2BA8[i] != 0) {
            delete o->m2BA8[i];
            o->m2BA8[i] = 0;
        }
    }
    for (i = 0; i < 12; i++) {
        if (o->m2BB0[i] != 0) {
            delete o->m2BB0[i];
            o->m2BB0[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (o->m2BF8[i] != 0) {
            delete o->m2BF8[i];
            o->m2BF8[i] = 0;
        }
    }
    if (o->m2BF4 != 0) {
        delete o->m2BF4;
        o->m2BF4 = 0;
    }
    fn_1_E4D1C(p);
}
#pragma cplusplus reset

const s32 lbl_1_rodata_40160[4] = { FILE_season_money, FILE_env_teamname, FILE_env_arrange_teamlogo, 0 };

void MonthlyResultsMenu_RequestFiles(void *arg0) {
    s32 x;
    void *v = Season_GetUserTeam();
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40160), 1);
    x = (s32)TeamWordmark_GetSeasonFile(v, 0);
    Scene_AddFile(Scene_GetManager(), x);
    x = (s32)Season_GetTeamLogoFile(v, 0);
    Scene_AddFile(Scene_GetManager(), x);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
struct V6595D0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(void *); };

struct P6595D0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(); virtual void vfF8();
    u8 pad4[0x2B94];
    V6595D0 *m2B98;
    V6595D0 *m2B9C;
};

struct O6595D0 { u8 pad[0x2B98]; V6595D0 *a2B98[2]; V6595D0 *a2BA0[2]; u8 pad2[8]; V6595D0 *a2BB0[12]; V6595D0 *m2BE0; u8 pad3[0x10]; V6595D0 *m2BF4; };
struct S6595D0 { u8 b[16]; } __attribute__((aligned(16)));
extern "C" void *Slide_Create(void *);
extern "C" u32 lbl_1_data_158EA0;

extern "C" void MonthlyResultsMenu_Build(u8 *p) {
    O6595D0 *o = (O6595D0 *)p;
    S6595D0 buf1;
    S6595D0 buf2;
    int i;
    int j;
    int k;
    void *x;
    SeasonScreen_Build(p);
    for (i = 0; i < 2; i++) {
        o->a2BA0[i] = (V6595D0 *)Node_AddChild((void *)Screen_GetLayer(p, 0xC));
        Pane_SetRoot(o->a2BA0[i], 0);
        o->a2BA0[i]->vf10(0);
    }
    o->a2BA0[0]->vf10(1);
    for (i = 0; i < 2; i++) {
        o->a2B98[i] = (V6595D0 *)Node_AddChild((void *)Screen_GetLayer(p, 0));
        Pane_SetRoot(o->a2B98[i], 0);
    }
    Pane_AddX(o->a2B98[1], (f32)-Layout_GetWidth());
    ((P6595D0 *)p)->vfF0();
    for (j = 0; j < 12; j++) {
        o->a2BB0[j] = (V6595D0 *)FinanceReportPage_New(o->a2B98[0]);
        Pane_SetRoot(o->a2BB0[j], 0);
        SeasonLayout_GetPicturePosition(&buf1, FILE_season_money, lbl_1_data_158EA0);
        Pane_SetPos(o->a2BB0[j], &buf1);
        o->a2BB0[j]->vf10(0);
    }
    Pane_SetRoot(o->m2BE0, 0);
    SeasonLayout_GetPicturePosition(&buf2, FILE_season_money, lbl_1_data_158EA0);
    Pane_SetPos(o->m2BE0, &buf2);
    x = Memory_New(0x80);
    if (x != 0) {
        x = Slide_Create(x);
    }
    o->m2BF4 = (V6595D0 *)x;
    for (k = 0; k < 2; k++) {

        o->m2BF4->vf18(o->a2B98[k]);
    }
    ((P6595D0 *)p)->vfF8();
    ((P6595D0 *)p)->vfF4();
}
#pragma cplusplus reset

extern void MonthlyResultsMenu_StartPanelSlides(void *, s32);

void MonthlyResultsMenu_AddEntranceSlide(void *arg0) {
    fn_1_14340(arg0);
    MonthlyResultsMenu_StartPanelSlides(arg0, 1);
}

void MonthlyResultsMenu_AddExitSlide(void *arg0) {
    fn_1_14330(arg0);
    MonthlyResultsMenu_StartPanelSlides(arg0, 2);
}

extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

void MonthlyResultsMenu_StartPanelSlides(void *arg0, s32 arg1) {
    struct Tbl659870 t = (*(struct Tbl659870 *)lbl_1_rodata_40178);
    s32 *p = (s32 *)arg0;
    s32 *q;
    s32 i;
    s32 j;
    for (i = 0; i < 12; i++, p++) {
        q = t.a;
        for (j = 0; j < 3; j++, q++) {
            s32 obj = FinanceReportPage_GetSectionNode(*(void **)((u8 *)&((MonthlyResultsMenu *)p)->unk2BB0), j);
            SlideGroup_Add(Screen_GetTransitions(arg0), (void *)obj);
            SlideGroup_Start(Screen_GetTransitions(arg0), (void *)obj, arg1, *q, 0, 5);
        }
    }
}

#pragma cplusplus on
/* Fills the results of the team month by month. */
extern "C" void MonthlyResultsMenu_Fill(Obj6778EC *self) {
    s32 n;
    s32 i;
    s32 j;
    Season_GetCalendar();
    n = Season_GetMonth();
    for (i = 0; i < 12; i++) {
        j = i + 1;
        if (j > n) break;
        FinanceDisplay_ShowMonthlyReports(self->a2BB0[i], Season_GetYearIndex(), j);
    }
    YearTitle_Show((void *)(((MonthlyResultsMenu *)self)->unk2BAC), Season_GetYearIndex());
    Season_GetCalendar();
    self->a2BA8->vf40(Season_GetMonth() - 1);
}

struct VObj6599C8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(s32); };
#pragma cplusplus reset

struct Tbl6599C8 { s32 a[2]; };
extern __declspec(section ".rodata") struct Tbl6599C8 lbl_1_rodata_40188;

#pragma cplusplus on
extern "C" void MonthlyResultsMenu_BuildTitles(u8 *arg0) {
    u8 *p;
    s32 i;
    Tbl6599C8 tmp = lbl_1_rodata_40188;
    p = arg0;
    for (i = 0; i < 2; i++, p += 4) {
        void *o = FinanceReportTitle_New(((MonthlyResultsMenu *)p)->unk2BA0, tmp.a[i]);
        *(void **)((u8 *)&((MonthlyResultsMenu *)p)->unk2BA8) = o;
        Pane_SetRoot(o, 0);
    }
    *(void **)((u8 *)&((MonthlyResultsMenu *)arg0)->unk2BE0) = fn_1_699A2C(*(void **)((u8 *)&((MonthlyResultsMenu *)arg0)->unk2B9C), 0);
    (*(VObj6599C8 **)((u8 *)&((MonthlyResultsMenu *)arg0)->unk2BA8))->vf3C(12);
    (*(VObj6599C8 **)((u8 *)&((MonthlyResultsMenu *)arg0)->unk2BAC))->vf3C(1);
}

extern "C" void MonthlyResultsMenu_Update(Obj659A94 *self) {
    Screen_Update(self);
    (self->*self->m2BE8)();
}

extern "C" void MonthlyResultsMenu_HandleInput(Obj659AD0 *self) {
    if (Input_IsAcceptPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 1, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 0, 1);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        self->a2BA8[self->i2BE4]->vf44();
        self->vfF4();
    } else if (Input_IsNextTabPressed(0) != 0) {
        self->a2BA8[self->i2BE4]->vf48();
        self->vfF4();
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(self);
    }
}

extern "C" void MonthlyResultsMenu_ChangePage(Obj659BE4 *self) {
    s32 a = PageArrows_GetIndex((void *)self->a2BA8[self->i2BE4]);
    s32 b = PageArrows_GetPreviousIndex((s32)self->a2BA8[self->i2BE4]);
    self->a2BB0[b]->vf10(0);
    self->a2BB0[a]->vf10(1);
    MonthTitle_Show((void *)self->a2BA8[self->i2BE4], a);
}
#pragma cplusplus reset

__declspec(section ".rodata") s32 lbl_1_rodata_40178[4] = { 2, 3, 1, 0 };

__declspec(section ".rodata") struct Tbl6599C8 lbl_1_rodata_40188 = { { 0, 1 } };

void Screen_Update(void *);

s32 Screen_GetLayer(void *, s32);

#undef self
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#undef p
#pragma cplusplus reset

#pragma cplusplus on
u32 lbl_1_data_158EA0 = 0x4004730c;

void *lbl_1_data_158EA4[3] = { 0, (void *)0xffffffff, (void *)MonthlyResultsMenu_HandleInput };

MenuCallback lbl_1_data_158EB0[64] = {
    0, 0, (MenuCallback)MonthlyResultsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)MonthlyResultsMenu_Release, (MenuCallback)MonthlyResultsMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)MonthlyResultsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)MonthlyResultsMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)MonthlyResultsMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)MonthlyResultsMenu_AddEntranceSlide, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)MonthlyResultsMenu_AddExitSlide, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)MonthlyResultsMenu_BuildTitles,
    (MenuCallback)MonthlyResultsMenu_ChangePage, (MenuCallback)MonthlyResultsMenu_Fill, 0,
};
#pragma cplusplus reset
#pragma use_lmw_stmw reset
