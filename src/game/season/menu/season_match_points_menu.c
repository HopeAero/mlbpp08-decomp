/* SeasonMatchPointsMenu and PointsTotalHolder. Code from 0x65ECA4 to 0x65F51C of ovl_main. */
#include "common.h"
#include "game/season/menu/office_menu_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/menu/season_roster_move_menu.h"
#include "game/season/message_queue.h"
#include "game/season/ui/match_bonus_list.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"

/* Season Match Points Menu: 0x2BC0 bytes. */
typedef struct SeasonMatchPointsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ void *matchBonusList;
    /* 2B9C */ u8 pad2B9C[0x10];
    /* 2BAC */ u8 obj2BAC[0x4];
    /* 2BB0 */ s32 unk2BB0;
    u8 pad2BB4[0xC];
} SeasonMatchPointsMenu;

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
#pragma cplusplus on
static inline int fn670C34_v3C(VObj670C34 *self) { return self->vf3C(); }
static inline int fn670C34_v4C(VObj670C34 *self) { return self->vf4C(); }
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *PointsTotalHolder_Destroy(void *, int);
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void *Text_GetSeasonText(s32, s32);
extern void *SeasonMatchPointsMenu_Create(void *);
extern void *lbl_1_data_15A3B0[];
extern void *lbl_1_data_15A398[];
extern void SeasonScreen_Init(void *);
extern void *fn_1_CC724(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, int, int);

extern s32 SeasonSceneAudio_TryPlayHomeMusic(void *);
extern void SeasonScreen_UpdateSceneAudio(void *);
extern void *PointsTotalHolder_Access(void *);
extern void MatchBonusTotal_StartCount(void);
typedef struct { s32 a, b, c; } Unk15A3A4;
typedef struct { char pad[0x2B98]; void *obj; int unk; Unk15A3A4 d; char pad2[4]; } Unk65EF4C;
extern void *lbl_1_data_15A3A4[];
#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void TalkLog_SetEnabled(void *, s32);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void SeasonScreen_FinishWithSound(void *, s32, s32);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset

s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

s32 Input_IsDeletePressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
/* The options list cursor (scene 0x12D, +0x2DF0): vf38 says whether the row under it changed. */
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma scheduling 750

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma function_align 4

#pragma function_align reset

extern s32 lbl_1_data_158288[4][17];

#pragma push
#pragma dont_inline on

void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma pop

#pragma push
#pragma ppc_unroll_instructions_limit 128

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
struct V656008 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

void Screen_GoToNextScene(void *);

extern void SeasonScreen_BuildSceneHelp(void *);

#pragma dont_inline on

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsMinusPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
__declspec(weak) void (OfficeMenu_HandleOfficeInput)(u8 *p) {
    extern int OfficeActions_MoveActionUp(void *);
    extern int OfficeActions_MoveActionDown(void *);
    extern int OfficeActions_MoveActionLeft(void *);
    extern int OfficeActions_OpenActionSubmenu(void *);
    extern int OfficeActions_CloseActionSubmenu(void *);
    extern int OfficeActions_ChooseAction(void *);
    extern int OfficeActions_SaveAdvanceChoices(void *);
    if (Input_IsMinusPressed(0) != 0) {
        OfficeMenu_ChangePanel(p);
    } else if (Node_IsVisible(OfficeActions_GetRootNode(((u8 *)((OfficeMenu *)p)->unk2BC8))) != 0 && ((s32 (*)(u8 *))OfficeActions_IsSubmenuMoving)(((u8 *)((OfficeMenu *)p)->unk2BC8)) == 0) {
        if (Input_IsUpPressed(0) != 0) {
            OfficeActions_MoveActionUp(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsDownPressed(0) != 0) {
            OfficeActions_MoveActionDown(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsRightPressed(0) != 0) {
            OfficeActions_OpenActionSubmenu(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsLeftPressed(0) != 0) {
            OfficeActions_MoveActionLeft(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsCancelPressed(0) != 0) {
            OfficeActions_CloseActionSubmenu(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsDeletePressed(0) != 0) {
            if (OfficeActions_SaveAdvanceChoices(((OfficeMenu *)p)->unk2BC8) != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                ((OfficeMenu *)p)->unk2BB0 = 0xEF;
                Screen_SetState(p, 7);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 r = OfficeActions_ChooseAction(((OfficeMenu *)p)->unk2BC8);
            if (r != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                ((OfficeMenu *)p)->unk2BB0 = r;
                if (r == 5) {
                    YesNoWindow_SetText(((void *)((OfficeMenu *)p)->unk2BDC), Text_GetSeasonText(0x13, 0), 1, 1, 0x19);
                    YesNoWindow_Open(((void *)((OfficeMenu *)p)->unk2BDC), 1, 1);
                    OfficeMenu_SetStep(p, 6);
                } else {
                    Screen_SetState(p, 7);
                }
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsHelpPressed() != 0) {
            if (TalkLog_Get() != 0) {
                TalkLog_SetEnabled(TalkLog_Get(), 0);
            }
            SeasonScreen_OpenHelpOverlay(p);
        }
    }
    OfficeMenu_UpdateHelp(p);
}

#pragma dont_inline reset

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma cplusplus on

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);

#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#pragma cplusplus on
static inline void v40658E98(V658E98 *self, f32 a) { self->v40(a); }
static inline void v44658E98(V658E98 *self, f32 a) { self->v44(a); }
#pragma cplusplus reset
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct S6595D0 { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#pragma dont_inline on

#pragma dont_inline reset
#undef p
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 1
#pragma global_optimizer off
struct V65D0CC { f32 x, y, z, w; } __attribute__((aligned(16)));
static inline bool is65D0CC(u8 x) { if (x == 2) { return true; } else { return false; } }

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma push
#pragma optimization_level 0
#pragma peephole off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void PointsTotalHolder_Init(int *, int);

void *SeasonMatchPointsMenu_Create(void *arg0) {
    SeasonTabbedReportMenu_Create(arg0);
    ((SeasonMatchPointsMenu *)arg0)->vtable = ((u8 *)lbl_1_data_15A3B0);
    *(struct Rod12 *)((u8 *)arg0 + 0x2BA0) = *(struct Rod12 *)((u32 *)lbl_1_data_15A398);
    PointsTotalHolder_Init((int *)(((SeasonMatchPointsMenu *)arg0)->obj2BAC), 0);
    *(u32 *)((u8 *)&((SeasonMatchPointsMenu *)arg0)->unk2BB0) = 0;
    return arg0;
}

#pragma dont_inline on
void *SeasonMatchPointsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PointsTotalHolder_Destroy(((SeasonMatchPointsMenu *)arg0)->obj2BAC, -1);
        SeasonTabbedReportMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonMatchPointsMenu_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = SeasonMatchPointsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void SeasonMatchPointsMenu_Release(void *arg0) {
    SeasonTabbedReportMenu_Release(arg0);
}

extern void *MatchBonusTotal_New(void);
extern void PointsTotalHolder_Set(void *, void *);
void SeasonMatchPointsMenu_RequestFiles(void *arg0) {
    SeasonTabbedReportMenu_RequestFiles(arg0);
}

void SeasonMatchPointsMenu_Build(u8 *arg0) {
    Screen_GetLayer(arg0, 0xC);
    PointsTotalHolder_Set(((SeasonMatchPointsMenu *)arg0)->obj2BAC, MatchBonusTotal_New());
    SeasonTabbedReportMenu_Build(arg0);
}

void SeasonMatchPointsMenu_BuildReportTitle(void *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    int b = 0x40000000;
    int c = b + 0x23C;
    SeasonLayout_GetPicturePosition(v, FILE_season_point_get, b + 0x50);
    Screen_AddTitleAt(arg0, v[0], v[1], FILE_season_point_get, c);
}

void SeasonMatchPointsMenu_Refresh(SeasonMatchPointsMenu *self) {
    SeasonTabbedReportMenu_Refresh((char *)self);
    MatchBonusList_StartBars(self->matchBonusList);
}

void SeasonMatchPointsMenu_UpdateSceneAudio(void *arg0) {
    if (SeasonSceneAudio_TryPlayHomeMusic(arg0) == 0) {
        SeasonScreen_UpdateSceneAudio(arg0);
    }
}

#pragma cplusplus on
extern "C" void SeasonMatchPointsMenu_Update(Unk6534D0 *arg0) {
    SeasonTabbedReportMenu_Update(arg0);
    (arg0->*(arg0->cb))();
}
#pragma cplusplus reset

void SeasonMatchPointsMenu_StepShowRows(Unk65EF4C *arg0) {
    fn_1_6A3858(arg0->obj);
    if (MatchBonusList_AreBarsDone(arg0->obj) != 0 || Input_IsAcceptPressed(0) != 0) {
        MatchBonusList_FinishBars(arg0->obj);
        MatchBonusList_ShowLevelChanges(arg0->obj);
        TabbedScrollList_SetHeaderActive(arg0->obj, 1);
        MatchBonusList_StartEffects(arg0->obj);
        PointsTotalHolder_Access(arg0->pad2);
        MatchBonusTotal_StartCount();
        arg0->d = *(Unk15A3A4 *)((s32 *)lbl_1_data_15A3A4);
    }
}

void fn_1_65EFE8(void) {
}

void SeasonMatchPointsMenu_BuildReportList(u8 *arg0) {
    void *p = (void *)Screen_GetLayer(arg0, 0xC);
    *(s32 *)((u8 *)&((SeasonMatchPointsMenu *)arg0)->matchBonusList) = MatchBonusList_New(arg0, fn_1_CC724(arg0), (s32)p, 1);
}

void SeasonMatchPointsMenu_HandleHeaderButtons(SeasonMatchPointsMenu *self) {
    if (TabbedScrollList_IsHeaderActive(self->matchBonusList) != 0 && Input_IsAcceptPressed(0) != 0) {
        SeasonMatchBonusManager_Get();
        SeasonMatchBonusManager_ResetDailyResults();
        SeasonScreen_FinishWithSound((u8 *)self, 2, 1);
    }
}

extern void SeasonMatchPointsMenu_AddLevelRows(void *);
extern void SeasonMatchPointsMenu_AddEventRows(void *);
extern void MatchBonusTotal_SetAmount(void *, s32);
void SeasonMatchPointsMenu_FillMatchBonusRows(u8 *arg0) {
    SeasonMatchPointsMenu_AddLevelRows(arg0);
    SeasonMatchPointsMenu_AddEventRows(arg0);
    MatchBonusTotal_SetAmount(PointsTotalHolder_Access(((SeasonMatchPointsMenu *)arg0)->obj2BAC), ((SeasonMatchPointsMenu *)arg0)->unk2BB0);
}
struct P65F0EC { u8 b0; u8 pad[3]; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; };
extern void *MatchBonusRow_New(void *, int);
extern void MatchBonusRow_SetText(void *, void *);
extern void MatchBonusRow_SetAmount(void *, int);
void SeasonMatchPointsMenu_AddLevelRows(void *self) {
    char buf[200];
    void *mgr;
    s32 i;
    mgr = (void *)SeasonMatchBonusManager_Get(self);
    for (i = 0; i < 17; i++) {
        s32 obj = (s32)SeasonTabbedReportMenu_GetNextRowLayer((u8 *)self);
        struct P65F0EC *p = (struct P65F0EC *)SeasonMatchBonusManager_GetLevelBonusResult(mgr, i);
        if (p->b0) {
            f32 a = 0.0f;
            f32 b = 0.0f;
            ((SeasonMatchPointsMenu *)self)->unk2BB0 += p->x14;
            if (p->x4 == 0 && p->xC != 0) {
                obj = (s32)MatchBonusRow_New((void *)obj, 4);
                SeasonMatchBonusManager_CopyLevelBonusText(SeasonMatchBonusManager_Get(), i, 1, buf, 100);
                MatchBonusRow_SetText((void *)obj, buf);
                MatchBonusRow_SetAmount((void *)obj, p->x14);
                fn_1_6A5138(obj, p->x18, 1);
                MatchBonusRow_SetLevel(obj, 0);
            } else {
                obj = (s32)MatchBonusRow_New((void *)obj, 0);
                SeasonMatchBonusManager_CopyLevelBonusText(SeasonMatchBonusManager_Get(), i, p->x4, buf, 100);
                MatchBonusRow_SetText((void *)obj, buf);
                MatchBonusRow_SetAmount((void *)obj, p->x14);
                fn_1_6A5138(obj, p->x18, 1);
                MatchBonusRow_SetLevel(obj, p->x4);
            }
            if (p->x4 < p->xC) {
                a = p->x8 / 99.0f;
                b = 1.0f;
            } else if (p->xC < p->x4) {
                a = p->x8 / 99.0f;
                b = 0.0f;
            } else {
                a = p->x8 / 99.0f;
                b = p->x10 / 99.0f;
            }
            if (b > 1.0f) b = 1.0f;
            if (b < 0.0f) b = 0.0f;
            MatchBonusRow_SetBar(obj, a, b);
            Pane_SetRoot((void *)obj, 0);
            MatchBonusList_AddRow(((SeasonMatchPointsMenu *)self)->matchBonusList, (void *)obj);
        }
    }
}

void SeasonMatchPointsMenu_AddEventRows(void *arg0) {
    extern u8 *SeasonMatchBonusManager_GetEventBonusResult(void *, int);
    extern void *MatchBonusRow_New(void *, int);
    extern void SeasonMatchBonusManager_CopyEventBonusText(void *, int, void *, int);
    extern void MatchBonusRow_SetText(void *, void *);
    extern void MatchBonusRow_SetAmount(void *, int);
    u8 *base = arg0;
    void *team;
    int i;
    void *item;
    void *row;
    u8 *entry;
    u16 text[100];
    team = (void *)SeasonMatchBonusManager_Get();
    for (i = 0; i < 0x24; i++) {
        item = SeasonTabbedReportMenu_GetNextRowLayer(arg0);
        entry = SeasonMatchBonusManager_GetEventBonusResult(team, i);
        if (*entry != 0) {
            ((SeasonMatchPointsMenu *)base)->unk2BB0 += *(s32 *)(entry + 4);
            row = MatchBonusRow_New(item, 2);
            Pane_SetRoot(row, 0);
            SeasonMatchBonusManager_CopyEventBonusText((void *)SeasonMatchBonusManager_Get(), i, text, 100);
            MatchBonusRow_SetText(row, text);
            MatchBonusRow_SetAmount(row, *(s32 *)(entry + 4));
            MatchBonusList_AddRow(((SeasonMatchPointsMenu *)base)->matchBonusList, row);
        }
    }
}

void PointsTotalHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *PointsTotalHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * PointsTotalHolder_Get(void *arg0);
extern "C" void * PointsTotalHolder_Access(void *arg0) { return PointsTotalHolder_Get(arg0); }
extern "C" void *PointsTotalHolder_Get(void *arg0) {
    return *(void **)arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PointsTotalHolder_Set(void *arg0, void *arg1) {
    VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
    if (p != 0 && p != (VObjDel649A74 *)arg1) {
        delete p;
    }
    *(void **)arg0 = arg1;
}
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void SeasonScreen_GetSceneHelpMode(void);
const s32 lbl_1_rodata_40370[2] = { 100, 100 };
void *lbl_1_data_15A398[3] = { 0, (void *)0xffffffff, (void *)SeasonMatchPointsMenu_StepShowRows };
void *lbl_1_data_15A3A4[3] = { 0, (void *)0xffffffff, (void *)fn_1_65EFE8 };
void *lbl_1_data_15A3B0[64] = {
    0, 0, (void *)SeasonMatchPointsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonMatchPointsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)SeasonMatchPointsMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonMatchPointsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonMatchPointsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonMatchPointsMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)SeasonTabbedReportMenu_AddReportEntranceSlide, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)SeasonTabbedReportMenu_AddReportExitSlide, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonMatchPointsMenu_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonMatchPointsMenu_BuildReportTitle, (void *)SeasonMatchPointsMenu_BuildReportList,
    (void *)SeasonMatchPointsMenu_HandleHeaderButtons, (void *)SeasonMatchPointsMenu_FillMatchBonusRows
};
