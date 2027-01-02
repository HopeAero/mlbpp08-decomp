/* Finance, SeasonSceneQueue and SeasonMatch. Code from 0x697144 to 0x6984A0 of ovl_main. */
#include "common.h"
#include "game/season/season_user_data_data.h"
#include "game/roster/offset_of.h"
#include "game/season/season_state.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/life/life_place_picture.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_chart.h"
#include "game/season/finance_display.h"
#include "game/season/season_data_base.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/roster_panel.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/team_growth_sources.h"
#include "game/season/day_simulator.h"
#include "game/season/season_dates.h"
#include "game/season/season_mode_tools.h"
#include "game/season/finance_display_data.h"
#include "game/season/season_event_ids.h"
void *SeasonSceneQueue_GetOrCreateContext(void);

extern void* lbl_1_bss_22AB8[];
extern void *lbl_1_data_15F548[];
extern void *SeasonSceneQueue_Create(void *);
extern void *ArrangeExportTask_New(void);
static inline void *Slot_GetOrCreate(void **slot) {
    if (*slot == 0) {
        return ArrangeExportTask_New();
    }
    return *slot;
}
extern s32 Season_GetMonth();
extern s32 Season_GetYearIndex(void);
extern int Finance_GetMoney(void);
extern void *Finance_GetLedger(void);
#pragma cplusplus on
class VObj08 {
public:
    virtual void vf08(int);
};
class VObj698418 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
};
struct VObj62B6C8 { virtual void vf08(s32, s32); };
#pragma cplusplus reset
extern s32 Season_GetToday(void);
extern s32 Season_IsEventDay(void *, s32, u32);
extern s32 Finance_IsInDebt(void);
void SeasonSceneQueue_AddQueuedSceneLink(void *arg0, void *arg1);
extern s32 Scene_GetCurrent(void);
extern void *SeasonSceneConfig_Lookup(void);
extern void SeasonFileList_AddFileIds(void *, void *);
extern void *FinanceDisplay_Create(void *, void *);
#pragma optimize_for_size on

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 2
#pragma opt_propagation off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { f32 v[4]; } V6952B0 __attribute__((aligned(16)));
#pragma cplusplus on
static inline void v2_6952B0(A6952B0 *self, s32 a) { self->m2(a); }
static inline void v13_6952B0(A6952B0 *self, f32 *v) { self->m13(v[0], v[1]); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
#define RET628 void *
#define RETURN628 return arg0;

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void *SeasonSceneQueue_GetContext(void);

void SeasonSceneFiles_AddSeasonEndFiles(void *);
void SeasonSceneFiles_AddOfficeAndWeekFiles(void *);

/* Adds the common Season resources when the scene’s file set changes. */
void SeasonSceneFiles_AddSharedFiles(void *arg0) {
    SeasonSceneFiles_AddOfficeAndWeekFiles(arg0);
    SeasonSceneFiles_AddSeasonEndFiles(arg0);
}

extern void *Season_GetTeamStadium(void *);
static const s32 weekFiles697[6] = { FILE_season_main, FILE_season_main_bg, FILE_env_teamname, FILE_league_direction,
    FILE_season_team_name, 0 };
static const s32 talkFiles697[3] = { FILE_season_pawa_code, FILE_env_font2, 0 };
static const s32 endFiles697[6] = { FILE_season_tutorial, FILE_season_help_code, FILE_season_window_message,
    FILE_season_mask, FILE_env_font2, 0 };
/* Keeps the office and weekly message resources ready for applicable Season scenes. */
void SeasonSceneFiles_AddOfficeAndWeekFiles(void *arg0) {
    s32 id;
    Scene_GetManager();
    id = Scene_GetCurrent();
    if ((u32)(id - 0xBD) <= 0x77) {
        if (SceneInfo_HasFlag(SeasonSceneConfig_Lookup(), id, 2) != 0) {
            SeasonFileList_AddFileIds(arg0, (void *)weekFiles697);
            SeasonFileList_AddFileIds(arg0, (void *)talkFiles697);
            SeasonFileList_AddFileIds(arg0, SeasonScreen_GetExtraFileList());
            SeasonFileList_AddFileIds(arg0, SeasonScreen_GetCommonFileList());
            SeasonFileList_AddFileId(arg0, SeasonCharacter_GetFile(3));
            if (SeasonDataBase_IsReady(Season_GetModeData()) != 0) {
                SeasonFileList_AddFileId(arg0, (void *)OfficeStadiumPicture_GetStadiumFile((u32)(Season_GetTeamStadium((void *)Season_GetUserTeam()))));
            }
            SeasonFileList_AddFileIds(arg0, (void *)endFiles697);
        }
    }
}

/* Keeps the end-of-season resources ready for qualifying scenes. */
void SeasonSceneFiles_AddSeasonEndFiles(void *arg0) {
    s32 id;
    Scene_GetManager();
    id = Scene_GetCurrent();
    if ((u32)(id - 0xBD) <= 0x77) {
        if (SceneInfo_HasFlag(SeasonSceneConfig_Lookup(), id, 1) != 0) {
            SeasonFileList_AddFileIds(arg0, (void *)endFiles697);
        }
    }
}

/* Creates the Season transition context on first use. */
void *SeasonSceneQueue_GetOrCreateContext(void) {
    void *p = lbl_1_bss_22AB8[0];
    if (p != 0) {
        return p;
    }
    p = Memory_New(0x1C);
    if (p != 0) {
        p = SeasonSceneQueue_Create(p);
    }
    lbl_1_bss_22AB8[0] = p;
    return p;
}

static void fn_1_6972D8_old(void) {
    if (lbl_1_bss_22AB8[0] != 0) {
        goto done;
    }
    {
        void *p = Memory_New(0x1C);
        if (p != 0) {
            p = SeasonSceneQueue_Create(p);
        }
        lbl_1_bss_22AB8[0] = p;
    }
done:
    return;
}

#pragma cplusplus on
/* Clears the Season transition context. */
extern "C" void SeasonSceneQueue_CloseContext(void) {
    D6A40_Del *p = *(D6A40_Del **)lbl_1_bss_22AB8;
    if (p != 0) {
        delete p;
    }
    lbl_1_bss_22AB8[0] = 0;
}
#pragma cplusplus reset
void* SeasonSceneQueue_GetContext(void);
/* Retrieves the current Season transition context. */
void* SeasonSceneQueue_GetContext(void) { return lbl_1_bss_22AB8[0]; }

extern void SeasonSceneQueue_Clear(void *);
extern void *lbl_1_data_15F4F0[];
typedef struct Unk697380 {
    void *vtable;
    u8 unk4[0x18];
} Unk697380;
typedef struct SeasonSceneQueue {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x8];
    /* 000C */ void *unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ unsigned int unk14;
} SeasonSceneQueue;
/* Prepares an empty queue of Season scenes. */
void *SeasonSceneQueue_Create(void *arg0) {
    ((SeasonSceneQueue *)arg0)->vtable = ((u8 *)lbl_1_data_15F4F0);
    SceneList_Create(((SeasonSceneQueue *)arg0)->obj4);
    SeasonSceneQueue_Clear(arg0);
    return arg0;
}

/* Cleans up the queue of upcoming Season scenes. */
void *SeasonSceneQueue_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SeasonSceneQueue *)arg0)->vtable = ((u8 *)lbl_1_data_15F4F0);
        SeasonSceneQueue_Clear(arg0);
        SceneList_Destroy(((SeasonSceneQueue *)arg0)->obj4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonSceneQueue_Clear(void *arg0) {
    SceneList_Clear(((SeasonSceneQueue *)arg0)->obj4);
}

#pragma cplusplus on
typedef void (*PushId697)(void *, const s32 &);
#pragma cplusplus reset
/* Gets the next scheduled Season screen and removes it from the queue. */
s32 SeasonSceneQueue_PopScene(Unk697380 *arg0) {
    s32 result;
    if (fn_1_DA118(arg0->unk4) == 0) {
        return 0xD5;
    }
    result = *(s32 *)SceneList_GetFront(arg0->unk4);
    SceneList_PopFront(arg0->unk4);
    return result;
}

#pragma dont_inline on
#pragma cplusplus on
/* Schedules the Season office introduction sequence. */
extern "C" void SeasonSceneQueue_QueueOfficeIntroduction(Unk697380 *arg0) {
    ((PushId697)SceneList_Add)(arg0->unk4, 213);
    ((PushId697)SceneList_Add)(arg0->unk4, 214);
    ((PushId697)SceneList_Add)(arg0->unk4, 212);
    SeasonSceneQueue_PopScene(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
/* Decides which screens come after a day: the office, the year's report and, at the end, the farewell. */
extern "C" void Season_PlanScenes(u8 *arg0) {
    s32 date = Season_GetToday();
    SceneList_Clear(arg0 + 4);
    ((PushId697)SceneList_Add)(arg0 + 4, 214);
    ((PushId697)SceneList_Add)(arg0 + 4, 213);
    if (Season_IsEventDay(Season_GetCalendar(), 0x1E, date) != 0) {
        ((PushId697)SceneList_Add)(arg0 + 4, 213);
        if (Finance_IsInDebt() != 0) {
            ((PushId697)SceneList_Add)(arg0 + 4, 303);
            ((PushId697)SceneList_Add)(arg0 + 4, 5);
            ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(SEV_SEASON_MODE_GAME_OVER, 0);
        } else if (Season_GetYearIndex() >= 10) {
            ((PushId697)SceneList_Add)(arg0 + 4, 213);
            ((PushId697)SceneList_Add)(arg0 + 4, 304);
            ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(SEV_SEASON_MODE_ENDING, 0);
        } else {
            ((PushId697)SceneList_Add)(arg0 + 4, 213);
            ((VObj62B6C8 *)SeasonMessage_GetQueue())->vf08(SEV_SEASON_MODE_END_CHECK, 0);
        }
    }
    ((PushId697)SceneList_Add)(arg0 + 4, 212);
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
/* Schedules the return path to the Season office. */
extern "C" void SeasonSceneQueue_QueueOfficeReturn(u8 *arg0) {
    ((PushId697)SceneList_Add)(((SeasonSceneQueue *)arg0)->obj4, 213);
    ((PushId697)SceneList_Add)(arg0 + OFFSET_OF(SeasonSceneQueue, obj4), 212);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Schedules the points display before a chosen destination. */
extern "C" void SeasonSceneQueue_QueuePointsThenTarget(u8 *arg0, void *arg1) {
    SceneList_Clear(((SeasonSceneQueue *)arg0)->obj4);
    ((PushId697)SceneList_Add)(arg0 + OFFSET_OF(SeasonSceneQueue, obj4), 303);
    SceneList_Add(arg0 + OFFSET_OF(SeasonSceneQueue, obj4), &arg1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Season_GetPhaseAt(void *, s32);
extern "C" s32 Postseason_IsQualified(void *);
extern "C" s32 Season_IsAnyTeamPlace(void *);
extern "C" s32 Postseason_GetGamesToday(void);
extern "C" u32 Season_GetPlayStyle(void);
extern "C" s32 SeasonWeeklyPlan_ChooseNextScene(s32 arg0, s32 arg1);
/* what the week talk is about: depends on the day and on the kind of season */
extern "C" void Season_PlanWeeklyScenes(u8 *arg0) {
    s32 date = Season_GetToday();
    s32 day = Season_GetPhaseAt(Season_GetCalendar(), date);
    SceneList_Clear(arg0 + 4);
    ((PushId697)SceneList_Add)(arg0 + 4, 211);
    if (Postseason_GetGamesToday() != 0) {
        switch (day) {
        case 0:
        case 1:
        case 7:
            if (Season_IsRuleDay((s32)Season_GetCalendar(), 1, (s32)date) != 0) {
                ((PushId697)SceneList_Add)(arg0 + 4, SeasonWeeklyPlan_ChooseNextScene((s32)arg0, 0));
                ((PushId697)SceneList_Add)(arg0 + 4, 227);
            } else {
                s32 team = 0x2C;
                s32 place = 2;
                Schedule_FindRival(date, (s32)Season_GetUserTeam(), &team, &place);
                if (place != 2) {
                    ((PushId697)SceneList_Add)(arg0 + 4, SeasonWeeklyPlan_ChooseNextScene((s32)arg0, 0));
                    ((PushId697)SceneList_Add)(arg0 + 4, 227);
                    ((PushId697)SceneList_Add)(arg0 + 4, 228);
                    if (((s32 (*)(void))Season_GetPlayStyle)() != 2) {
                        ((PushId697)SceneList_Add)(arg0 + 4, 226);
                    }
                } else {
                    ((PushId697)SceneList_Add)(arg0 + 4, 227);
                    ((PushId697)SceneList_Add)(arg0 + 4, 226);
                }
            }
            break;
        case 2:
        case 3:
        case 4:
            if (Postseason_IsQualified((void *)Season_GetUserTeam()) != 0) {
                s32 team = 0x2C;
                s32 place = 2;
                Schedule_FindRival(date, (s32)Season_GetUserTeam(), &team, &place);
                if (Season_IsAnyTeamPlace((void *)team) != 0) {
                    ((PushId697)SceneList_Add)(arg0 + 4, SeasonWeeklyPlan_ChooseNextScene((s32)arg0, 1));
                    ((PushId697)SceneList_Add)(arg0 + 4, 227);
                    ((PushId697)SceneList_Add)(arg0 + 4, 228);
                    if (((s32 (*)(void))Season_GetPlayStyle)() != 2) {
                        ((PushId697)SceneList_Add)(arg0 + 4, 230);
                    }
                } else {
                    ((PushId697)SceneList_Add)(arg0 + 4, 227);
                    ((PushId697)SceneList_Add)(arg0 + 4, 230);
                }
            } else {
                ((PushId697)SceneList_Add)(arg0 + 4, 227);
                ((PushId697)SceneList_Add)(arg0 + 4, 230);
            }
            break;
        }
    } else {
        switch (day) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            ((PushId697)SceneList_Add)(arg0 + 4, 227);
            break;
        case 6:
            ((PushId697)SceneList_Add)(arg0 + 4, 227);
            break;
        case 7:
            ((PushId697)SceneList_Add)(arg0 + 4, 227);
            break;
        }
    }
    ((PushId697)SceneList_Add)(arg0 + 4, 238);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Queues a follow-up screen together with the Season office introduction. */
extern "C" void SeasonSceneQueue_QueueOfficeFollowUp(u8 *arg0, void *arg1) {
    ((PushId697)SeasonSceneQueue_AddQueuedSceneLink)(((SeasonSceneQueue *)arg0)->obj4, 213);
    SeasonSceneQueue_AddQueuedSceneLink(arg0 + OFFSET_OF(SeasonSceneQueue, obj4), &arg1);
}
#pragma cplusplus reset

#pragma dont_inline reset

void SeasonSceneQueue_AddQueuedSceneLink(void *arg0, void *arg1);
/* Adds one screen to the Season transition list. */
void SeasonSceneQueue_AddQueuedSceneLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SceneList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 8) = ((SeasonSceneQueue *)arg0)->unkC;
    *(void **)((char *)node + 4) = ((SeasonSceneQueue *)arg0)->obj4;
    *(void **)((char *)((SeasonSceneQueue *)arg0)->unkC + 4) = node;
    ((SeasonSceneQueue *)arg0)->unkC = node;
    ((SeasonSceneQueue *)arg0)->unk14 += 1;
}

extern u32 Season_GetPlayStyle(void);
extern void *BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_Destroy(void *, int);
/* Chooses a weekly-plan scene for the play style and requested branch. */
s32 SeasonWeeklyPlan_ChooseNextScene(s32 arg0, s32 arg1) {
    u8 buf[0x1E10];
    s32 ret;
    switch ((s32)Season_GetPlayStyle()) {
    case 0:
    case 1:
    case 3:
        BackupMatchRoster_Create(buf);
        BackupMatchRoster_SetupToday(buf, 1);
        BackupMatchRoster_Destroy(buf, -1);
        ret = 0xDC;
        break;
    case 2:
        ret = 0xE2;
        if (arg1 != 0) {
            ret = 0xE6;
        }
        break;
    default:
        ret = 0xEE;
        break;
    }
    return ret;
}

/* Increments the regular-season game counter. */
void SeasonMatch_IncrementRegularGameCount(void) { ((SeasonState *)Season_GetState())->regularGames += 1; }

typedef struct { u8 bit7 : 1; u8 bit6 : 1; u8 rest : 6; } fn_1_5FF500_flags104;

/* Returns the regular-season game counter. */
u16 SeasonMatch_GetRegularGameCount(void) { return ((SeasonState *)Season_GetState())->regularGames; }

/* Clears the game counter when season days roll over. */
void SeasonMatch_ResetDayGameCount(void) { u8 *p = (u8 *)Season_GetState(); ((SeasonState *)p)->dayGames = 0; }

/* Increments the game counter for the day. */
void SeasonMatch_IncrementDayGameCount(void) { ((SeasonState *)Season_GetState())->dayGames += 1; }

/* Returns the game counter for the day. */
u16 SeasonMatch_GetDayGameCount(void) { return ((SeasonState *)Season_GetState())->dayGames; }

u32 fn_1_697B94(void) { return ((SeasonState *)Season_GetState())->unk104_1; }

void fn_1_697BBC(u8 arg0) { ((SeasonState *)Season_GetState())->unk104_1 = arg0; }

void fn_1_697BF4(u8 arg0) { ((SeasonState *)Season_GetState())->unk104_0 = arg0; }

u32 fn_1_697C2C(void) { return ((SeasonState *)Season_GetState())->unk104_0; }

void fn_1_697C54(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    s32 idx = arg0 / 32;
    u32 *p = (u32 *)((u8 *)Season_GetState() + idx * 4);
    ((SeasonState *)p)->unk10[0] |= 1 << (arg0 - idx * 32);
}

s32 fn_1_697CB4(s32 arg0) {
    s32 idx = arg0 / 32;
    u8 *base = (u8 *)Season_GetState();
    return ((1 << (arg0 - idx * 32)) & ((SeasonState *)base)->unk10[idx]) != 0;
}

/* Registers that a season message code has been displayed. */
void SeasonMessage_MarkDisplayed(s32 arg0, s32 arg1) {
    s32 idx = arg0 / 32;
    u32 *p = (u32 *)((u8 *)Season_GetState() + idx * 4);
    ((SeasonState *)p)->messagesShown[0] |= 1 << (arg0 - idx * 32);
}

/* Checks whether a season message code was marked as displayed. */
s32 SeasonMessage_WasDisplayed(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 idx = arg0 / 32;
    u8 *base = (u8 *)Season_GetState();
    return ((1 << (arg0 - idx * 32)) & ((SeasonState *)base)->messagesShown[idx]) != 0;
}

/* Tells if the Season mode of this save has already ended. */
u32 Season_IsFinished(void) {
    return ((SeasonState *)Season_GetState())->finished;
}

extern void* SeasonUserData_GetLedger(void*);
#pragma dont_inline on
/* Resolves the season ledger used by income, expense and balance operations. */
void* Finance_GetLedger(void) { return SeasonUserData_GetLedger(fn_1_6CBF68()); }

void *SeasonUserData_GetLedger(void *arg0) {
    return ((SeasonUserData *)arg0)->obj540;
}

/* Clears all monthly income and expense records. */
void Finance_ClearMonthlyLedger(void) {
    s32 i, n, j;
    for (i = 0; i < 12; i++) {
        n = i + 1;
        for (j = 0; j < 11; j++) {
            Finance_SetMonthlyItem(Finance_GetLedger(), n, j, 0);
        }
    }
}

#pragma use_lmw_stmw on
/* Writes the starting money in the accounts of the months already gone in a new game. */
void Finance_FillPastMonths(void) {
    s32 a, b, i, j, n;
    a = Season_GetYearIndex();
    Season_GetCalendar();
    b = Season_GetMonth();
    for (i = 0; i < 10; i++) {
        if (a > i) {
            break;
        }
        Finance_ClearMonthlyLedger();
        for (j = 0; j < 12; j++) {
            n = j + 1;
            if (n > b) {
                break;
            }
            Finance_SetMonthlyItem(Finance_GetLedger(), n, 10, Finance_GetMoney());
            Finance_SetYearlyItem(Finance_GetLedger(), i, 10, Finance_GetMoney());
        }
    }
}
#pragma use_lmw_stmw reset

extern void Finance_StoreBalance();
extern void Finance_FillPastMonths();
void Finance_AddExpense(s32, s32);
void Finance_AddIncome(s32, s32);

/* Records a payroll expense. */
void Finance_AddSalaryExpense(s32 arg0) {
    Finance_AddExpense(5, arg0);
}

/* Tells how much money the user's team has. */
int Finance_GetMoney(void) {
    return Finance_GetLedgerMoney(Finance_GetLedger());
}

/* Reads an income, expense or balance figure for a month. */
s32 Finance_GetMonthlyItem(void *arg0, s32 arg1) {
    return Finance_ReadMonthlyItem(Finance_GetLedger(), arg0, arg1);
}

/* Gives one line of a year's accounts. */
void Finance_GetYearItem(void *arg0, s32 arg1) {
    Finance_ReadYearlyItem(Finance_GetLedger(), arg0, arg1);
}

/* Writes the present money as the balance of the month and the year. */
void Finance_StoreBalance(void) {
    s32 a, b, c, d;
    a = Finance_GetMoney();
    Season_GetCalendar();
    b = Season_GetMonth();
    Finance_SetMonthlyItem(Finance_GetLedger(), b, 10, a);
    c = Finance_GetMoney();
    d = Season_GetYearIndex();
    Finance_SetYearlyItem(Finance_GetLedger(), d, 10, c);
}

/* Takes an expense from the team's money and writes it in the accounts of the month and the year. */
void Finance_AddExpense(s32 arg0, s32 arg1) {
    s32 t;
    Season_GetCalendar();
    t = Season_GetMonth();
    Finance_AddMonthlyItem(Finance_GetLedger(), t, arg0, arg1);
    t = Season_GetYearIndex();
    Finance_AddYearlyItem(Finance_GetLedger(), t, arg0, arg1);
    Finance_ChangeMoney(Finance_GetLedger(), -arg1);
    Finance_StoreBalance();
}

/* Adds an income to the team's money and writes it in the accounts of the month and the year. */
void Finance_AddIncome(s32 arg0, s32 arg1) {
    s32 t;
    Season_GetCalendar();
    t = Season_GetMonth();
    Finance_AddMonthlyItem(Finance_GetLedger(), t, arg0, arg1);
    t = Season_GetYearIndex();
    Finance_AddYearlyItem(Finance_GetLedger(), t, arg0, arg1);
    Finance_ChangeMoney(Finance_GetLedger(), arg1);
    Finance_StoreBalance();
}

/* Sets available funds and updates the monthly balances. */
s32 Finance_SetFundsAndRefreshLedger(s32 arg0) {
    Finance_SetLedgerMoney(Finance_GetLedger(), arg0);
    Finance_FillPastMonths();
}

/* Notes how much the salaries of the team added up to in a year. */
void Finance_SetYearPayroll(void* arg0, s32 arg1) {
    Finance_StorePayrollForYear(Finance_GetLedger(), arg0, arg1);
}

/* Tells how much the salaries of the team added up to in a year. */
void Finance_GetYearPayroll(s32 arg0) {
    Finance_ReadPayrollForYear(Finance_GetLedger(), arg0);
}

/* Prepares the financial display and its numeric labels. */
void *FinanceDisplay_Create(void *arg0, void *arg1) {
    Pane_Create(arg0);
    ((FinanceDisplay *)arg0)->vtable = ((u8 *)lbl_1_data_15F548);
    *(void * *)&((FinanceDisplay *)arg0)->unk160 = arg1;
    ((FinanceDisplay *)arg0)->unkDC = 0;
    ((FinanceDisplay *)arg0)->unkE0 = 0;
    ((FinanceDisplay *)arg0)->unk120 = 0;
    ((FinanceDisplay *)arg0)->unkE4 = 0;
    ((FinanceDisplay *)arg0)->unk124 = 0;
    ((FinanceDisplay *)arg0)->unkE8 = 0;
    ((FinanceDisplay *)arg0)->unk128 = 0;
    ((FinanceDisplay *)arg0)->unkEC = 0;
    ((FinanceDisplay *)arg0)->unk12C = 0;
    ((FinanceDisplay *)arg0)->unkF0 = 0;
    ((FinanceDisplay *)arg0)->unk130 = 0;
    ((FinanceDisplay *)arg0)->unkF4 = 0;
    ((FinanceDisplay *)arg0)->unk134 = 0;
    ((FinanceDisplay *)arg0)->unkF8 = 0;
    ((FinanceDisplay *)arg0)->unk138 = 0;
    ((FinanceDisplay *)arg0)->unkFC = 0;
    ((FinanceDisplay *)arg0)->unk13C = 0;
    ((FinanceDisplay *)arg0)->unk100 = 0;
    ((FinanceDisplay *)arg0)->unk140 = 0;
    ((FinanceDisplay *)arg0)->unk104 = 0;
    ((FinanceDisplay *)arg0)->unk144 = 0;
    ((FinanceDisplay *)arg0)->unk108 = 0;
    ((FinanceDisplay *)arg0)->unk148 = 0;
    ((FinanceDisplay *)arg0)->unk10C = 0;
    ((FinanceDisplay *)arg0)->unk14C = 0;
    ((FinanceDisplay *)arg0)->unk110 = 0;
    ((FinanceDisplay *)arg0)->unk150 = 0;
    ((FinanceDisplay *)arg0)->unk114 = 0;
    ((FinanceDisplay *)arg0)->unk154 = 0;
    ((FinanceDisplay *)arg0)->unk118 = 0;
    ((FinanceDisplay *)arg0)->unk158 = 0;
    ((FinanceDisplay *)arg0)->unk11C = 0;
    ((FinanceDisplay *)arg0)->unk15C = 0;
    return arg0;
}

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Cleans up the financial display’s labels and graphics. */
extern "C" void *FinanceDisplay_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VObj08 *a = ((VObj08 *)((FinanceDisplay *)self)->unkDC);
        ((FinanceDisplay *)self)->vtable = ((u8 *)lbl_1_data_15F548);
        if (a != 0) {
            if (a != 0) {
                a->vf08(1);
            }
            *(void * *)&((FinanceDisplay *)self)->unkDC = 0;
        }
        for (i = 0, off = 0; i < 16; i++, off += 4) {
            u8 *p = self + off;
            VObj08 *b = *(VObj08 **)(p + 0x120);
            if (b != 0) {
                if (b != 0) {
                    b->vf08(1);
                }
                p = (u8 *)&((FinanceDisplay *)self)->vtable + (u32)off;
                *(VObj08 **)(p + 0x120) = 0;
            }
            VObj08 *c = *(VObj08 **)(p + 0xE0);
            if (c != 0) {
                if (c != 0) {
                    c->vf08(1);
                }
                *(VObj08 * *)((u8 *)&((FinanceDisplay *)self)->vtable + (u32)off + OFFSET_OF(FinanceDisplay, unkE0)) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Adds a finance ledger display to the Season screen. */
extern "C" VObj698418 *FinanceDisplay_New(void *arg0, void *arg1) {
    VObj698418 *obj = (VObj698418 *)Memory_New(0x170);
    if (obj != 0) {
        obj = (VObj698418 *)FinanceDisplay_Create(obj, arg1);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf3C();
    }
    return obj;
}

#pragma use_lmw_stmw on
extern "C" s32 Finance_GetMonthlyItem(void *arg0, s32 arg1);

extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
s32 lbl_1_data_15F4E8[2] = { 303, 304 };
void *lbl_1_data_15F4F0[18] = { 0, 0, (void *)SeasonSceneQueue_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
u32 lbl_1_data_15F538[4] = { 0x40001AE0, 0x40001B28, 0x40001B70, 0 };
void *lbl_1_data_15F548[16] = {
    0, 0, (void *)FinanceDisplay_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)FinanceDisplay_Build
};
void * lbl_1_bss_22AB8[2];
