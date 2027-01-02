/* LifePastFile, LifePlayerData and LifeMode. Code from 0x4966E8 to 0x498544 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_contact_data.h"
#include "game/life/life_mode_tools_data.h"
#include "game/life/life_past_file_data.h"
#include "game/life/life_player_data_data.h"
#include "game/life/life_stat_line_data.h"
#include "game/life/life_stats_data.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_player.h"
#include "game/life/life_position_panel.h"
#include "game/mii/mii.h"
#include "game/save/save_block.h"
#include "game/save/save_blocks.h"
#include "game/season/all_star_data.h"
#include "game/season/roster_plan.h"
#include "game/season/search_session_and_feats.h"
#include "game/season/season_data_base.h"
#include "game/season/season_dates.h"
#include "game/life/life_family_menu.h"
#include "game/life/life_item.h"
#include "game/life/life_real_player_menu.h"
#include "game/match/hud/edge_marks.h"
#include "game/match/hud/formation_menu.h"
#include "game/save/save_port.h"
#include "game/life/life_career.h"
#include "game/season/season_setup_and_calendar.h"
#pragma cplusplus on
struct Pair497930 {
    u16 x, y;
    void operator=(const Pair497930 &o) {
        u16 a = o.x;
        u16 b = o.y;
        y = b;
        x = a;
    }
};
#pragma cplusplus reset
extern s32 Season_IsInPeriod(void *, s32, s32);
#pragma cplusplus on
struct It483 {
    char *list;
    u32 idx;
    int operator==(const It483 &o) const { return list == o.list && idx == o.idx; }
};
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void *LifePlayerData_Copy();
extern void *LifeStats_CopyAll(void *, void *);
extern void LifeStatLine_Copy(void *, void *);
extern void *LifeMode_Create(void *);
extern int LifeMode_Start(void *);
extern void *memset(void *, int, unsigned long);

/* packed date: year since 1900, then the month */
extern void *lbl_1_data_13C694[];
#pragma use_lmw_stmw on

static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }
typedef struct Unk13C688 { s32 a, b, c; } Unk13C688;
extern void *lbl_1_data_13C6A0[];
extern void *lbl_1_data_13C688[];
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u16 unk6;
} Unk4A2CB4;

#pragma cplusplus on
struct PtmfHolder496D08 {
    char pad0[0x3c];
    void (PtmfHolder496D08::*pmf3C)();
};
#pragma cplusplus reset
typedef struct Unk496D30 { s32 a, b, c; } Unk496D30;
typedef struct Tbl496D30 { Unk496D30 e[10]; } Tbl496D30;
extern void *const lbl_1_rodata_2D9E8[];
extern void LifePastFile_CopyStep(void *, Unk496D30 *);
#include "unk8003E330.h"
#include "pair.h"

extern void* lbl_1_bss_1DA18[];

typedef struct { u8 a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, aA, aB, aC, aD, aE, aF, a10, a11, a12, a13, a14; } S21;
typedef struct { u16 a; u8 b; } S3;
typedef struct { u16 a; u8 b; u8 c; } S4;
typedef struct { u32 a; u32 b; u16 c; } S10;
typedef struct { s32 w[40]; } A0Blk;
extern void* lbl_1_bss_1DA20[];
extern void LifePastFile_Start(void *);
extern void LifePastFile_SetStep(void *, int);
extern s32 PastSavePort_New(void *, s32);
extern void *LifePastFile_Create(void *, s32);
extern void *LifePastFile_CreateCareers(void *);
static inline s32 Unk4A2C14_has(s32 arg0, u32 arg1)
{
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)Life_GetHistoryEntry(i);
        if (e[2] == arg0 && e[3] == arg1) {
            return 1;
        }
    }
    return 0;
}


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline char *skip483C3C(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483C3C {
    u32 idx;
    char *list;
    It483C3C(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483C3C &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483C3C(node, n);
        return node + r * 0x14 + 0xC;
    }
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw off
#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline reset

#pragma use_lmw_stmw off
static inline s32 fn_1_489C70_Has(s32 arg0, u32 arg1) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->unk4 == arg0 && p->unk6 == arg1) {
            return 1;
        }
    }
    return 0;
}
static inline s32 fn_1_489C70_HasKey(Unk4A2CB4 key) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->unk4 == key.unk4 && p->unk6 == key.unk6) {
            return 1;
        }
    }
    return 0;
}

#pragma use_lmw_stmw on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V48DE8C;

}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma dont_inline off
#pragma inline_depth(8)
static inline int lo48F8AC(s32 k) { return k < 0x3c; }
static inline int hi48F8AC(s32 k) { return k > 0x40; }
#pragma optimization_level 3
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma opt_lifetimes off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes reset
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
extern u32 lbl_1_data_13A84C[];
}
static inline int Grow490130(L490130 *list) {
    Node490130 *node = (Node490130 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490130 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490130(L490130 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490130(list);
    }
}
static inline void A(L490130 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xac) if ((s32)*e <= 0xb0) {
                Push490130(list, e);
            }
        }
}
static inline void B(L490130 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0xac) if ((s32)*e <= 0xb0) {
                Push490130(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
}
static inline int Grow490340(L490340 *list) {
    Node490340 *node = (Node490340 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490340 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490340(L490340 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490340(list);
    }
}
static inline void A(L490340 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xB1) if ((s32)*e <= 0xB4) {
                Push490340(list, e);
            }
        }
}
static inline void B(L490340 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB1) if ((s32)*e <= 0xB4) {
                Push490340(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
}
static inline int Grow490B94(L490B94 *list) {
    Node490B94 *node = (Node490B94 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490B94 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490B94(L490B94 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490B94(list);
    }
}
static inline void A(L490B94 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0x3C) if ((s32)*e <= 0x40) {
                Push490B94(list, e);
            }
        }
}
static inline void B(L490B94 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0x3C) if ((s32)*e <= 0x40) {
                Push490B94(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
}
static inline int Grow490DA4(L490DA4 *list) {
    Node490DA4 *node = (Node490DA4 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490DA4 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490DA4(L490DA4 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490DA4(list);
    }
}
static inline void A(L490DA4 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xB5) if ((s32)*e <= 0xB9) {
                Push490DA4(list, e);
            }
        }
}
static inline void B(L490DA4 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB5) if ((s32)*e <= 0xB9) {
                Push490DA4(list, e);
            }
        }
}

#pragma pop

#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset


#define LIST491E1C(FILL) \
    { \
        Vec491E1C v; \
        LifeItemList_Create(&v); \
        FILL(&v, Life_IsAtHome()); \
        for (k = 0; k < fn_1_469FD0(&v); k++) { \
            ev.id = *(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            ev.v = LifeItem_GetPicture(ev.id); \
            ev.p = *((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            LifeChoiceList_CopyName((int)self, ev.name, ((u16 *(*)(s32))LifeItem_GetName)(*(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k))); \
            LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev); \
        } \
        LifeItemList_Destroy(&v, -1); \
    }

#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void* LifeGameTime_Create(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {

}
#pragma cplusplus reset



#pragma optimize_for_size on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

static inline s32 one49502C(void) { return 1; }
#pragma optimization_level 1

#pragma optimization_level reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

static u32 tblA495238[20] = {
    0x40000DC8, 0x40000DC8, 0x40000FC0, 0x40000E10, 0x40000F78, 0x40000F78, 0x40001008, 0x40000F78, 0x40000B88, 0x40000BD0,
    0x40000C18, 0x40000C60, 0x40000D38, 0x40000D80, 0x40000E58, 0x40000F30, 0x40000EE8, 0x40000EA0, 0x40000CF0, 0x40000CA8 };
static u32 tblB495238[20] = {
    0x400013AC, 0x400013AC, 0x400015A4, 0x400013F4, 0x4000155C, 0x4000155C, 0x400015EC, 0x4000155C, 0x4000116C, 0x400011B4,
    0x400011FC, 0x40001244, 0x4000131C, 0x40001364, 0x4000143C, 0x40001514, 0x400014CC, 0x40001484, 0x400012D4, 0x4000128C };
static u32 tblC495238[1] = { 0x40001050 };

#pragma dont_inline on

#pragma dont_inline reset

/* 0x48 bytes */
typedef struct LifeMode {
    /* 00 */ UpdateTask task;
    /* 38 */ u8 obj38[12];
    /* 44 */ u8 isBusy;
} LifeMode;

/* Gives the MLB Life mode while it is open its starting values. */
void *LifeMode_Create(void *arg0) {
    char *p = arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((char *)lbl_1_data_13C6A0);
    *(Unk13C688 *)(((LifeMode *)p)->obj38) = *(Unk13C688 *)((char *)lbl_1_data_13C688);
    ((LifeMode *)p)->isBusy = 1;
    return arg0;
}

/* Deletes the MLB Life mode while it is open and what it holds. */
void* LifeMode_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_1DA18[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Starts MLB Life: sets the game mode and connects the season tools to it. */
int LifeMode_Start(void *arg0) {
    u32 sp8[1];
    Match_SetGameMode(0xB);
    LifeModeTools_Create(sp8);
    Season_ConnectMode(sp8, arg0);
    LifeSceneQueue_Open();
    LifeModeTools_Destroy(sp8, -1);
    return 1;
}

#pragma cplusplus on
/* Runs the present step of the MLB Life mode. */
extern "C" void LifeMode_Update(PtmfHolder496D08 *arg0) {
    (arg0->*(*(void (PtmfHolder496D08::**)())(((LifeMode *)arg0)->obj38)))();
}
#pragma cplusplus reset

/* Waits until the data of MLB Life are ready and then prepares the clubs. */
void LifeMode_WaitData(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (SeasonDataBase_IsLoaded(Season_GetModeData()) != 0) {
        if (SeasonDataBase_IsReady(Season_GetModeData()) == 0) {
            Season_SetupClubs(0x2C);
            SeasonDataBase_RunSetup(Season_GetModeData(), 4);
        }
        ((LifeMode *)self)->isBusy = 0;
        *(struct Rod12 *)(((LifeMode *)self)->obj38) = *(struct Rod12 *)((u8 *)lbl_1_data_13C694);
    }
}

extern void LifeData_CloseContacts(void);
void fn_1_4968AC(void) {
}

/* Tells if MLB Life is still preparing its data. */
s32 LifeMode_IsBusy(u8* arg0) {
    return ((LifeMode *)arg0)->isBusy;
}

/* Puts everything of MLB Life away and goes back to the main menu. */
void LifeMode_Leave(void) {
    LifeSceneQueue_Close();
    LifeData_CloseContacts();
    Season_FreeManagers();
    GameModeParts_Destroy();
    RosterPlan_DestroyShared();
    Scene_RequestChange(Scene_GetManager(), 5);
}

extern void *lbl_1_data_13C6C0[];
extern void **SeasonGameTime_Create(void *);
/* Gives the part that tells when the player's match is its starting values. */
void* LifeGameTime_Create(void* arg0) {
    void* result = arg0;
    SeasonGameTime_Create(result);
    ((LifeModeTools *)result)->vtbl = ((u8 *)lbl_1_data_13C6C0);
    return result;
}

extern void SeasonGameTime_Destroy(void*, int);
/* Deletes the part that tells when the player's match is and what it holds. */
void* LifeGameTime_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonGameTime_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern s32 Season_DateOrToday(s32);
extern void *Schedule_GetSlot(void *, s32);
extern int Schedule_IsDayGame(void);
extern s32 Schedule_GetUserGameTime(s32, s32);
enum Answer496988 { ANSWER_NONE_496988, ANSWER_BUSY_496988, ANSWER_FREE_496988 };
/* Tells if the MLB Life player has a match that day, and if it is by day or at night. */
int LifeGameTime_Get(void *arg0, void *arg1) {
    int id = Season_DateOrToday((s32)arg1);
    u16 player = Life_GetPlayerId();
    if (Life_IsPlayerInMinors() != 0 && Season_IsInPeriod((void *)Season_GetCalendar(), 8, id) == 0) {
        return ANSWER_NONE_496988;
    }
    if (Season_IsRuleDay((s32)Season_GetCalendar(), 1, id) != 0) {
        if (AllStar_IsPlayerSelected(player) != 0) {
            Schedule_GetSlot((void *)id, 0);
            return Schedule_IsDayGame() != 0 ? ANSWER_BUSY_496988 : ANSWER_FREE_496988;
        }
        return ANSWER_NONE_496988;
    }
    return Schedule_GetUserGameTime((s32)arg0, id);
}

/* Opens the file with the retired players of MLB Life, to read it or to write it. */
void *LifePastFile_Open(void *arg0, s32 arg1) {
    void *p = Memory_New(0x1DB10);
    if (p != 0) {
        p = LifePastFile_Create(p, arg1);
    }
    lbl_1_bss_1DA20[0] = p;
    Task_Start(p, arg0, -1);
    LifePastFile_Start(lbl_1_bss_1DA20[0]);
    return lbl_1_bss_1DA20[0];
}

/* Forgets the file with the retired players when its screen closes. */
void LifePastFile_Forget(void) {
    lbl_1_bss_1DA20[0] = 0;
}

void* LifePastFile_Get(void);
/* Gives the file with the retired players that is open. */
void* LifePastFile_Get(void) { return lbl_1_bss_1DA20[0]; }

extern char lbl_1_data_13C720[];
extern void LifePastFile_ClearRoom(void *);
extern void LifePastFile_EmptyCareers(void *);
/* Tells if the file with the retired players is open. */
int LifePastFile_IsOpen(void) {
    return lbl_1_bss_1DA20[0] != 0;
}

/* Gives the file with the retired players of MLB Life its starting values. */
void *LifePastFile_Create(void *arg0, s32 arg1) {
    char *p = arg0;
    UpdateTask_Create(arg0);
    *(void **)p = lbl_1_data_13C720;
    ((LifePastFile *)p)->unk38 = 0;
    *(s32 *)((u8 *)&((LifePastFile *)p)->pastSavePort) = 0;
    ((LifePastFile *)p)->unk4C = 0;
    LifePastFile_CreateCareers(((LifePastFile *)p)->unk50);
    ((LifePastFile *)p)->unk1DAFC = arg1;
    ((LifePastFile *)p)->unk1DB04 = 0;
    ((LifePastFile *)p)->unk1DB05 = 0;
    ((LifePastFile *)p)->hasSucceeded = 0;
    ((LifePastFile *)p)->unk1DB07 = 0;
    ((LifePastFile *)p)->hasCareers = 0;
    ((LifePastFile *)p)->unk1DB09 = 0;
    ((LifePastFile *)p)->unk1DB0A = 0;
    ((LifePastFile *)p)->unk1DB0B = 0;
    LifePastFile_ClearRoom(p);
    LifePastFile_EmptyCareers(p);
    return p;
}

#pragma scheduling off
#pragma scheduling 750
#pragma cplusplus on
struct Item496BA4 { u8 data[0x9E38]; Item496BA4() { LifeCareer_Create(this); } };
struct Set496BA4 { Item496BA4 items[3]; Set496BA4() {} };
/* Prepares the places for the three retired careers. */
extern "C" void *LifePastFile_CreateCareers(void *arg0) {
    Set496BA4 &set = *(Set496BA4 *)&((LifePastFile *)arg0)->task;
    set.__ct();
    return &set;
}
#pragma cplusplus reset
#pragma scheduling reset
#pragma scheduling reset
/* Deletes the file with the retired players of MLB Life and what it holds. */
void* LifePastFile_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_1DA20[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Takes the job that reads and writes files and waits for orders. */
void LifePastFile_Start(void *arg0) {
    *(s32 *)((u8 *)&((LifePastFile *)arg0)->pastSavePort) = PastSavePort_New(arg0, 0);
    LifePastFile_SetStep(arg0, 9);
}

void fn_1_496CA8(void) {}

extern s32 PastSavePort_StartRead(void *, void *, s32);
extern void LifePastFile_NoteRead(u8 *);

extern void LifePastFile_SetStep(void *, int);
/* Starts saving the retired players. */
void LifePastFile_StartSave(void* arg0) {
    extern void LifePastFile_SetStep(void*, int);
    LifePastFile_SetStep(arg0, 7);
}

/* Starts reading the retired players, or leaves the file waiting. */
void LifePastFile_StartLoad(char *arg0, s32 arg1) {
    if (arg1 != 0) {
        s32 v = ((LifePastFile *)arg0)->unk1DAFC;
        if (v == 0) {
            LifePastFile_SetStep(arg0, 0);
        } else if (v == 1) {
            LifePastFile_SetStep(arg0, 3);
        }
    } else {
        LifePastFile_SetStep(arg0, 9);
    }
}

/* Gives one of the three careers read from the file. */
void *LifePastFile_GetCareer(char *arg0, s32 arg1) {
    return arg0 + arg1 * 0x9E38 + OFFSET_OF(LifePastFile, unk50);
}

#pragma cplusplus on
/* Runs the present step of the file of retired players. */
extern "C" void LifePastFile_Update(PtmfHolder496D08 *arg0) { (arg0->*(arg0->pmf3C))(); }
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma function_align 4
/* Changes the step of the file of retired players. */
void LifePastFile_SetStep(void *arg0_, int arg1) {
    char *arg0 = (char *)arg0_;
    Tbl496D30 tbl;
    Unk496D30 sel;
    ((LifePastFile *)arg0)->unk1DB00 = arg1;
    tbl = (*(Tbl496D30 *)lbl_1_rodata_2D9E8);
    sel = tbl.e[*(s32 *)(arg0 + OFFSET_OF(LifePastFile, unk1DB00))];
    LifePastFile_CopyStep(arg0, &sel);
}
#pragma function_align reset
#pragma dont_inline reset

/* Copies which work goes with a step of the file. */
void LifePastFile_CopyStep(void *__restrict arg0, Unk496D30 *__restrict arg1) {
    ((Unk496D30 *)(((LifePastFile *)arg0)->pad3C))->a = arg1->a;
    ((Unk496D30 *)(((LifePastFile *)arg0)->pad3C))->b = arg1->b;
    ((Unk496D30 *)(((LifePastFile *)arg0)->pad3C))->c = arg1->c;
}

/* Starts the reading that only checks if there are retired players. */
extern "C" void LifePastFile_StepBeginCheck(u8 *arg0) {
    ((LifePastFile *)arg0)->unk1DB0C = 0;
    LifePastFile_SetStep(arg0, 1);
}

/* Reads the file to see if there are retired players. */
extern "C" void LifePastFile_StepReadCheck(u8 *arg0) {
    if (SavePort_IsBusy(((LifePastFile *)arg0)->pastSavePort) == 0) {
        PastSavePort_StartRead(((LifePastFile *)arg0)->pastSavePort, ((LifePastFile *)arg0)->unk50, 0x1DAA8);
        LifePastFile_SetStep(arg0, 2);
    }
}

/* Keeps if there are retired players in the file. */
extern "C" void LifePastFile_StepEndCheck(u8 *arg0) {
    switch (SavePort_GetResult(((LifePastFile *)arg0)->pastSavePort)) {
    case 1:
        LifePastFile_NoteRead(arg0);
        if (((LifePastFile *)arg0)->hasCareers != 0) {
            ((LifePastFile *)arg0)->hasSucceeded = 1;
        } else {
            ((LifePastFile *)arg0)->hasSucceeded = 0;
        }
        ((LifePastFile *)arg0)->unk1DB0C = 1;
        break;
    case 2:
        ((LifePastFile *)arg0)->hasSucceeded = 0;
        ((LifePastFile *)arg0)->unk1DB0C = 1;
        ((LifePastFile *)arg0)->unk1DB0A = 1;
        break;
    }
}

/* Starts reading the retired players to use them. */
extern "C" void LifePastFile_StepBeginLoad(u8 *arg0) {
    ((LifePastFile *)arg0)->unk1DB0C = 0;
    LifePastFile_SetStep(arg0, 4);
}

/* Reads the three retired careers. */
extern "C" void LifePastFile_StepRead(u8 *arg0) {
    if (SavePort_IsBusy(((LifePastFile *)arg0)->pastSavePort) == 0) {
        LifePastFile_ClearRoom(arg0);
        PastSavePort_StartRead(((LifePastFile *)arg0)->pastSavePort, ((LifePastFile *)arg0)->unk50, 0x1DAA8);
        LifePastFile_SetStep(arg0, 5);
    }
}

#pragma cplusplus reset
typedef struct {
    u8 p0[0x48];
    void *x48;
    s32 x4c;
    u8 x50[0x1db04 - 0x50];
    u8 fc, fb, fa, f9, f8, f7, f6, f5, f4;
} S496F48;
typedef struct { u8 d[0x9e38]; } B496F48;
#pragma dont_inline off
#pragma ppc_iro_level 1
static inline s32 start496F48(S496F48 *self)
{
    s32 result = 0;

    self->x4c = 1;
    self->f4 = 1;
    self->f6 = 0;
    self->fa = 1;
    self->f7 = 0;
    self->f9 = 0;
    self->f8 = 0;
    self->f5 = 1;
    return result;
}
/* Takes the careers just read, or undoes the last change if the file failed. */
void LifePastFile_StepEndRead(S496F48 *self)
{
    void LifePastFile_CheckMissing(u8 *arg0);
    s32 MainSavePort_StartCheck(void *);
    void LifePastCareer_CopyOld(void *arg0);
    u16 LifePastFile_GetChangedPlace(void);
    s32 LifeData_GetPastPlayer();
    s32 fn_1_49718C(void);
    void *LifeData_Get(void *);
    s32 LifeData_TakePastPlayers();
    s32 LifePastFile_HasOldVersion(void);
    switch (SavePort_GetResult(self->x48)) {
    case 1:
        if (((s32 (*)(void *))LifePastFile_HasOldVersion)(self->x48)) {
            self->x4c = 2;
            self->f7 = 0;
            self->f4 = 1;
            self->f6 = 0;
            self->f5 = 0;
        } else {
            self->x4c = 1;
            self->f4 = 1;
            self->f6 = 0;
            self->f5 = 0;
            LifePastFile_NoteRead((u8 *)self);
            if (self->f8) self->fa = 1;
            else self->fa = 0;
            ((void (*)(void *, void *))LifeData_TakePastPlayers)(((void *(*)(void))LifeData_Get)(), self->x50);
        }
        ((s32 (*)())MainSavePort_StartCheck)(self->x48);
        LifePastFile_SetStep(self, 6);
        break;
    case 2:
        if (((s32 (*)(void *))fn_1_49718C)(self->x48) == 1) {
            start496F48(self);
        } else if (self->fb) {
            self->x4c = 2;
            self->f4 = 1;
            self->f6 = 0;
            self->fa = 0;
            self->f7 = 0;
            self->f9 = 0;
            self->f8 = 0;
            self->f5 = 0;
        } else {
            if (self->fc) {
                B496F48 buf;

                LifePastCareer_CopyOld(&buf);

                ((void (*)(void *, void *))LifeCareer_Copy)(((void *(*)(void *, s32))LifeData_GetPastPlayer)(((void *(*)(void))LifeData_Get)(), (u8)LifePastFile_GetChangedPlace()), &buf);
                self->fc = 0;
            }
            LifePastFile_CheckMissing((u8 *)self);
            if (self->f7 || !self->f9) self->x4c = 1;
            else self->x4c = 2;
            self->f4 = 1;
            self->f6 = 0;
            self->fa = 0;
            self->f5 = 0;
        }
        ((s32 (*)())MainSavePort_StartCheck)(self->x48);
        LifePastFile_SetStep(self, 6);
        break;
    }
}
#pragma ppc_iro_level reset
#pragma dont_inline reset

/* Would tell if the file is from another version; it always says no. */
s32 LifePastFile_HasOldVersion(void) { return 0; }

s32 fn_1_49718C(void) { return 0; }

extern u16 lbl_1_bss_1D540;
/* Tells in which of the three places the last career was stored. */
u16 LifePastFile_GetChangedPlace(void) {
    return lbl_1_bss_1D540;
}

void *LifePastCareer_Copy(void *, void *);
extern u8 lbl_1_bss_13708[12];
/* Brings back the career that was in the place before the last change. */
void LifePastCareer_CopyOld(void *arg0) {
    LifePastCareer_Copy(arg0, lbl_1_bss_13708);
}

typedef struct LifePastCareer {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 unk4;
    /* 0005 */ u8 unk5;
    /* 0006 */ u8 unk6;
    /* 0007 */ u8 unk7;
    /* 0008 */ u8 unk8;
    /* 0009 */ u8 unk9;
    /* 000A */ u8 unkA;
    /* 000B */ u8 unkB;
    /* 000C */ u8 unkC;
    /* 000D */ u8 unkD;
    /* 000E */ u8 unkE;
    /* 000F */ u8 unkF;
    /* 0010 */ u8 unk10;
    /* 0011 */ u8 unk11;
    /* 0012 */ u8 unk12;
    /* 0013 */ u8 unk13;
    /* 0014 */ u8 unk14;
    /* 0015 */ u8 unk15;
    /* 0016 */ u8 unk16;
    /* 0017 */ u8 unk17;
    /* 0018 */ u8 unk18;
    /* 0019 */ u8 unk19;
    /* 001A */ u8 unk1A;
    /* 001B */ u8 unk1B;
    /* 001C */ u8 unk1C;
    /* 001D */ u8 unk1D;
    /* 001E */ u8 unk1E;
    /* 001F */ u8 unk1F;
    /* 0020 */ u8 unk20;
    /* 0021 */ u8 unk21;
    /* 0022 */ u8 unk22;
    /* 0023 */ u8 unk23;
    /* 0024 */ u8 unk24;
    /* 0025 */ u8 unk25;
    /* 0026 */ u8 unk26;
    /* 0027 */ u8 unk27;
    /* 0028 */ u8 pad28[0x64];
    /* 008C */ u8 unk8C;
    /* 008D */ u8 unk8D;
    /* 008E */ u8 unk8E;
    /* 008F */ u8 unk8F;
    /* 0090 */ u8 unk90;
    /* 0091 */ u8 unk91;
    /* 0092 */ u8 unk92;
    /* 0093 */ u8 unk93;
    /* 0094 */ u8 unk94;
    /* 0095 */ u8 unk95;
    /* 0096 */ u8 unk96;
    /* 0097 */ u8 unk97;
    /* 0098 */ u8 unk98;
    /* 0099 */ u8 unk99;
    /* 009A */ u8 unk9A;
    /* 009B */ u8 unk9B;
    /* 009C */ u8 unk9C;
    /* 009D */ u8 obj9D[0x31];
    /* 00CE */ u8 objCE[0x118C];
    /* 125A */ u8 unk125A;
    /* 125B */ u8 pad125B[0x1];
    /* 125C */ u8 obj125C[8];
    /* 1264 */ u8 obj1264[8];
    /* 126C */ u8 obj126C[8];
    /* 1274 */ u8 obj1274[8];
    /* 127C */ u8 obj127C[8];
    /* 1284 */ u8 obj1284[0x12D0];
    /* 2554 */ u8 obj2554[0x12C4];
    /* 3818 */ u8 obj3818[0x12C4];
    /* 4ADC */ u8 obj4ADC[0xE18];
    /* 58F4 */ u8 obj58F4[0xF48];
    /* 683C */ u8 obj683C[12];
    /* 6848 */ u8 obj6848[0x8C];
    /* 68D4 */ LifeStats lifeStats;
    /* 9E20 */ u8 pad9E20[0x10];
    /* 9E30 */ u32 unk9E30;
    /* 9E34 */ u8 unk9E34;
    /* 9E35 */ u8 unk9E35;
} LifePastCareer;

/* Copies a whole retired career: the player's life and his statistics. */
void *LifePastCareer_Copy(void *arg0, void *arg1) {
    LifePlayerData_Copy(arg0);
    LifeStats_CopyAll(&((LifePastCareer *)arg0)->lifeStats, &((LifePastCareer *)arg1)->lifeStats);
    ((LifePastCareer *)arg0)->unk9E30 = ((LifePastCareer *)arg1)->unk9E30;
    ((LifePastCareer *)arg0)->unk9E34 = ((LifePastCareer *)arg1)->unk9E34;
    ((LifePastCareer *)arg0)->unk9E35 = ((LifePastCareer *)arg1)->unk9E35;
    return arg0;
}
#pragma legacy_struct_alignment on
void (LifeSkill_Copy)(S3 *dst, const S3 *src);
void *(LifeContact_Copy)(u8 *dst, u8 *src);
void (LifePlayerData_CopyAbilityExp)(u16 *dst_, u16 *src_);
void (LifePlayerData_CopyDayExp)(u8 *dst, u8 *src);
void (LifePlayerData_CopyGrowthLimits)(S21 *dst, const S21 *src);
void (LifePlayerData_CopyPracticeRecord)(S4 *dst, const S4 *src);
void *(LifePlayerData_CopyHistoryEntry)(u16 *dst, u16 *src);
void *(LifePlayerData_CopyTitle)(u8 *dst, u8 *src);
void *(LifePlayerData_CopyRumor)(u16 *dst, u16 *src);
void *(LifePlayerData_CopyGoal)(u16 *dst, u16 *src);
void *(LifePlayerData_CopyCar)(u8 *dst, u8 *src);
void *(LifePlayerData_CopyRelative)(u16 *dst, u16 *src);
void (LifePlayerData_CopyGirl)(s32 *arg0, s32 *arg1);
void (LifePlayerData_CopyPaidFeats)(s32 *arg0, const s32 *arg1);
void (LifePlayerData_CopyRetirementData)(Rgba8 *__restrict dst, const Rgba8 *__restrict src);
typedef struct { u8 v[17]; } B17_497214;
typedef struct { s32 a, b; } W2_497214;
typedef struct { s32 w[924]; } Big497214;
typedef struct { s32 w[29]; } Mid497214;
/* Copies everything about the life of a player of MLB Life. */
void *LifePlayerData_Copy(u8 *d, u8 *s) {
    ((LifePlayerData *)d)->playerId = ((LifePlayerData *)s)->playerId;
    ((LifePlayerData *)d)->unk2 = ((LifePlayerData *)s)->unk2;
    ((LifePastCareer *)d)->unk4 = s[0x4];
    ((LifePastCareer *)d)->unk5 = s[0x5];
    ((LifePastCareer *)d)->unk6 = s[0x6];
    ((LifePastCareer *)d)->unk7 = s[0x7];
    ((LifePastCareer *)d)->unk8 = s[0x8];
    ((LifePastCareer *)d)->unk9 = s[0x9];
    ((LifePastCareer *)d)->unkA = s[0xA];
    ((LifePastCareer *)d)->unkB = s[0xB];
    ((LifePastCareer *)d)->unkC = s[0xC];
    ((LifePastCareer *)d)->unkD = s[0xD];
    ((LifePastCareer *)d)->unkE = s[0xE];
    ((LifePastCareer *)d)->unkF = s[0xF];
    ((LifePastCareer *)d)->unk10 = s[0x10];
    ((LifePastCareer *)d)->unk11 = s[0x11];
    ((LifePastCareer *)d)->unk12 = s[0x12];
    ((LifePastCareer *)d)->unk13 = s[0x13];
    ((LifePastCareer *)d)->unk14 = s[0x14];
    ((LifePastCareer *)d)->unk15 = s[0x15];
    ((LifePastCareer *)d)->unk16 = s[0x16];
    ((LifePastCareer *)d)->unk17 = s[0x17];
    ((LifePastCareer *)d)->unk18 = ((LifePlayerData *)s)->routineDays1;
    ((LifePastCareer *)d)->unk19 = ((LifePlayerData *)s)->routineDays2;
    ((LifePastCareer *)d)->unk1A = ((LifePlayerData *)s)->routineDays3;
    ((LifePastCareer *)d)->unk1B = ((LifePlayerData *)s)->routineDays4;
    ((LifePastCareer *)d)->unk1C = ((LifePlayerData *)s)->unk1C;
    ((LifePastCareer *)d)->unk1D = ((LifePlayerData *)s)->dayRankPoints;
    ((LifePastCareer *)d)->unk1E = ((LifePlayerData *)s)->minorsMatches;
    ((LifePastCareer *)d)->unk1F = ((LifePlayerData *)s)->unk1F;
    ((LifePastCareer *)d)->unk20 = ((LifePlayerData *)s)->unk20;
    ((LifePastCareer *)d)->unk21 = ((LifePlayerData *)s)->unk21;
    ((LifePastCareer *)d)->unk22 = ((LifePlayerData *)s)->unk22;
    ((LifePastCareer *)d)->unk23 = ((LifePlayerData *)s)->unk23;
    ((LifePastCareer *)d)->unk24 = ((LifePlayerData *)s)->unk24;
    ((LifePastCareer *)d)->unk25 = ((LifePlayerData *)s)->unk25;
    ((LifePastCareer *)d)->unk26 = ((LifePlayerData *)s)->unk26;
    ((LifePastCareer *)d)->unk27 = ((LifePlayerData *)s)->unk27;
    ((LifePlayerData *)d)->housePayment = ((LifePlayerData *)s)->housePayment;
    ((LifePlayerData *)d)->houseMonthsLeft = ((LifePlayerData *)s)->houseMonthsLeft;
    ((LifePlayerData *)d)->agent = ((LifePlayerData *)s)->agent;
    ((LifePlayerData *)d)->spouse = ((LifePlayerData *)s)->spouse;
    ((LifePlayerData *)d)->unk30 = ((LifePlayerData *)s)->unk30;
    ((LifePlayerData *)d)->pledgeAmount = ((LifePlayerData *)s)->pledgeAmount;
    ((LifePlayerData *)d)->fiancee = ((LifePlayerData *)s)->fiancee;
    ((LifePlayerData *)d)->matchGuest = ((LifePlayerData *)s)->matchGuest;
    ((LifePlayerData *)d)->unk38 = ((LifePlayerData *)s)->unk38;
    ((LifePlayerData *)d)->retirementDay = ((LifePlayerData *)s)->retirementDay;
    ((LifePlayerData *)d)->lastPitchDay = ((LifePlayerData *)s)->lastPitchDay;
    ((LifePlayerData *)d)->unk3E = ((LifePlayerData *)s)->unk3E;
    ((LifePlayerData *)d)->unk40 = ((LifePlayerData *)s)->unk40;
    ((LifePlayerData *)d)->unk42 = ((LifePlayerData *)s)->unk42;
    ((LifePlayerData *)d)->salary = ((LifePlayerData *)s)->salary;
    ((LifePlayerData *)d)->nextSalary = ((LifePlayerData *)s)->nextSalary;
    ((LifePlayerData *)d)->yearTax = ((LifePlayerData *)s)->yearTax;
    ((LifePlayerData *)d)->money = ((LifePlayerData *)s)->money;
    ((LifePlayerData *)d)->yearEarnings = ((LifePlayerData *)s)->yearEarnings;
    ((LifePlayerData *)d)->unk58 = ((LifePlayerData *)s)->unk58;
    ((LifePlayerData *)d)->yearDonations = ((LifePlayerData *)s)->yearDonations;
    ((LifePlayerData *)d)->unk60 = ((LifePlayerData *)s)->unk60;
    ((LifePlayerData *)d)->unk64 = ((LifePlayerData *)s)->unk64;
    ((LifePlayerData *)d)->fanCount = ((LifePlayerData *)s)->fanCount;
    ((LifePlayerData *)d)->babyDueDay = ((LifePlayerData *)s)->babyDueDay;
    ((LifePlayerData *)d)->unk70 = ((LifePlayerData *)s)->unk70;
    ((LifePlayerData *)d)->monthIncome = ((LifePlayerData *)s)->monthIncome;
    *(s32 *)&((LifePlayerData *)d)->monthExpenses = (s32)((LifePlayerData *)s)->monthExpenses;
    ((LifePlayerData *)d)->unk7C = ((LifePlayerData *)s)->unk7C;
    ((LifePlayerData *)d)->unk80 = ((LifePlayerData *)s)->unk80;
    ((LifePlayerData *)d)->unk84 = ((LifePlayerData *)s)->unk84;
    ((LifePlayerData *)d)->unk88 = ((LifePlayerData *)s)->unk88;
    ((LifePastCareer *)d)->unk8C = ((LifePlayerData *)s)->growthType;
    ((LifePastCareer *)d)->unk8D = ((LifePlayerData *)s)->batterType;
    ((LifePastCareer *)d)->unk8E = ((LifePlayerData *)s)->pitcherType;
    ((LifePastCareer *)d)->unk8F = ((LifePlayerData *)s)->draftRound;
    ((LifePastCareer *)d)->unk90 = ((LifePlayerData *)s)->school;
    ((LifePastCareer *)d)->unk91 = ((LifePlayerData *)s)->hobby;
    ((LifePastCareer *)d)->unk92 = ((LifePlayerData *)s)->house;
    ((LifePastCareer *)d)->unk93 = ((LifePlayerData *)s)->nickname;
    ((LifePastCareer *)d)->unk94 = ((LifePlayerData *)s)->unk94;
    ((LifePastCareer *)d)->unk95 = ((LifePlayerData *)s)->unk95;
    ((LifePastCareer *)d)->unk96 = ((LifePlayerData *)s)->unk96;
    ((LifePastCareer *)d)->unk97 = ((LifePlayerData *)s)->unk97;
    ((LifePastCareer *)d)->unk98 = ((LifePlayerData *)s)->unk98;
    ((LifePastCareer *)d)->unk99 = ((LifePlayerData *)s)->unk99;
    ((LifePastCareer *)d)->unk9A = ((LifePlayerData *)s)->unk9A;
    ((LifePastCareer *)d)->unk9B = ((LifePlayerData *)s)->unk9B;
    ((LifePastCareer *)d)->unk9C = ((LifePlayerData *)s)->unk9C;
    *(B17_497214 *)&((LifePastCareer *)d)->obj9D[0] = *(B17_497214 *)&((LifePlayerData *)s)->unk9D[0];
    { u8 *d_ = ((LifePlayerData *)d)->objAE; u8 *s_ = ((LifePlayerData *)s)->objAE; do { LifeSkill_Copy((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < d + OFFSET_OF(LifePastCareer, objCE)); }
    ((LifePlayerData *)d)->unkCE = ((LifePlayerData *)s)->unkCE;
    { u8 *d_ = ((LifePlayerData *)d)->objD0; u8 *s_ = ((LifePlayerData *)s)->objD0; do { LifeContact_Copy((void *)d_, (void *)s_); d_ += 0x14; s_ += 0x14; } while (d_ < ((LifePlayerData *)d)->lifePlayerData1070); }
    LifePlayerData_CopyAbilityExp((void *)(((LifePlayerData *)d)->lifePlayerData1070), (void *)((LifePlayerData *)s)->lifePlayerData1070);
    LifePlayerData_CopyDayExp((void *)(((LifePlayerData *)d)->lifePlayerData1112), (void *)((LifePlayerData *)s)->lifePlayerData1112);
    LifePlayerData_CopyGrowthLimits((void *)(((LifePlayerData *)d)->lifePlayerData11B4), (void *)((LifePlayerData *)s)->lifePlayerData11B4);
    { u8 *d_ = ((LifePlayerData *)d)->lifePlayerData11B4 + 22; u8 *s_ = ((LifePlayerData *)s)->lifePlayerData11B4 + 22; do { LifePlayerData_CopyPracticeRecord((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < (&((LifePlayerData *)d)->careerClubCount)); }
    d[OFFSET_OF(LifePastCareer, unk125A)] = ((LifePlayerData *)s)->careerClubCount;
    *(W2_497214 *)&((LifePastCareer *)d)->obj125C[0] = *(W2_497214 *)&((LifePlayerData *)s)->unk125C[0];
    *(W2_497214 *)&((LifePastCareer *)d)->obj1264[0] = *(W2_497214 *)&((LifePlayerData *)s)->obj1264[0];
    *(W2_497214 *)&((LifePastCareer *)d)->obj126C[0] = *(W2_497214 *)&((LifePlayerData *)s)->obj126C[0];
    *(W2_497214 *)&((LifePastCareer *)d)->obj1274[0] = *(W2_497214 *)&((LifePlayerData *)s)->obj1274[0];
    *(W2_497214 *)&((LifePastCareer *)d)->obj127C[0] = *(W2_497214 *)&((LifePlayerData *)s)->obj127C[0];
    *(W2_497214 *)&((LifePastCareer *)d)->obj1284[0] = *(W2_497214 *)&((LifePlayerData *)s)->obj1284[0];
    ((LifePlayerData *)d)->unk128C = ((LifePlayerData *)s)->unk128C;
    ((LifePlayerData *)d)->historyCount = ((LifePlayerData *)s)->historyCount;
    { u8 *d_ = ((LifePlayerData *)d)->obj1294; u8 *s_ = ((LifePlayerData *)s)->obj1294; do { LifePlayerData_CopyHistoryEntry((void *)d_, (void *)s_); d_ += 0xc; s_ += 0xc; } while (d_ < d + OFFSET_OF(LifePastCareer, obj2554)); }
    ((LifePlayerData *)d)->titleCount = ((LifePlayerData *)s)->titleCount;
    { u8 *d_ = ((LifePlayerData *)d)->obj2558; u8 *s_ = ((LifePlayerData *)s)->obj2558; do { LifePlayerData_CopyTitle((void *)d_, (void *)s_); d_ += 0xc; s_ += 0xc; } while (d_ < d + OFFSET_OF(LifePastCareer, obj3818)); }
    ((LifePlayerData *)d)->rumorCount = ((LifePlayerData *)s)->rumorCount;
    { u8 *d_ = ((LifePlayerData *)d)->obj381C; u8 *s_ = ((LifePlayerData *)s)->obj381C; do { LifePlayerData_CopyRumor((void *)d_, (void *)s_); d_ += 0xc; s_ += 0xc; } while (d_ < d + OFFSET_OF(LifePastCareer, obj4ADC)); }
    ((LifePlayerData *)d)->goalCount = ((LifePlayerData *)s)->goalCount;
    { u8 *d_ = (u8 *)((LifePlayerData *)d)->unk4AE0; u8 *s_ = (u8 *)((LifePlayerData *)s)->unk4AE0; do { LifePlayerData_CopyGoal((void *)d_, (void *)s_); d_ += 0x10; s_ += 0x10; } while (d_ < ((LifePlayerData *)d)->obj5760); }
    { u8 *d_ = ((LifePlayerData *)d)->obj5760; u8 *s_ = ((LifePlayerData *)s)->obj5760; do { LifeItem_Copy((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < ((LifePlayerData *)d)->obj5784); }
    { u8 *d_ = ((LifePlayerData *)d)->obj5784; u8 *s_ = (u8 *)((LifePlayerData *)s)->obj5784; do { LifeItem_Copy((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < (u8 *)((LifePlayerData *)d)->unk58C4); }
    { u8 *d_ = (u8 *)((LifePlayerData *)d)->unk58C4; u8 *s_ = (u8 *)((LifePlayerData *)s)->unk58C4; do { LifePlayerData_CopyCar((void *)d_, (void *)s_); d_ += 0x8; s_ += 0x8; } while (d_ < d + OFFSET_OF(LifePastCareer, obj58F4)); }
    *(Big497214 *)(((LifePlayerData *)d)->unk58F4) = *(Big497214 *)&((LifePlayerData *)s)->unk58F4[0][0];
    { u8 *d_ = (u8 *)((LifePlayerData *)d)->items6764; u8 *s_ = (u8 *)((LifePlayerData *)s)->items6764; do { LifePlayerData_CopyRelative((void *)d_, (void *)s_); d_ += 0x20; s_ += 0x20; } while (d_ < ((LifePlayerData *)d)->items6764[6].pad0); }
    { u8 *d_ = ((LifePlayerData *)d)->items6764[6].pad0; u8 *s_ = (u8 *)&((LifePlayerData *)s)->items6764[6]; do { LifePlayerData_CopyGirl((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < d + OFFSET_OF(LifePastCareer, obj683C)); }
    LifePlayerData_CopyPaidFeats((void *)(&((LifePlayerData *)d)->items6764[6].unk18), (void *)&((LifePlayerData *)s)->items6764[6].unk18);
    LifePlayerData_CopyRetirementData((void *)(&((LifePlayerData *)d)->items6764[7]), (void *)&((LifePlayerData *)s)->items6764[7]);
    *(Mid497214 *)&((LifePastCareer *)d)->obj6848[0] = *(Mid497214 *)&((LifePlayerData *)s)->items6764[7].pad0[4];
    ((LifePlayerData *)d)->items6764[10].unk18 = ((LifePlayerData *)s)->items6764[10].unk18;
    ((LifePlayerData *)d)->items6764[10].unk1C = ((LifePlayerData *)s)->items6764[10].unk1C;
    ((LifePlayerData *)d)->unk68C4 = ((LifePlayerData *)s)->unk68C4;
    ((LifePlayerData *)d)->unk68C8 = ((LifePlayerData *)s)->unk68C8;
    ((LifePlayerData *)d)->unk68CC = ((LifePlayerData *)s)->unk68CC;
    ((LifePlayerData *)d)->unk68D0 = ((LifePlayerData *)s)->unk68D0;
    return d;
}

#pragma legacy_struct_alignment reset

/* Copies the experience and level of one hobby. */
void LifeSkill_Copy(S3 *dst, const S3 *src) {
    dst->a = src->a;
    dst->b = src->b;
}

/* Copies one person of the contacts. */
void *LifeContact_Copy(u8 *dst, u8 *src) {
    ((S10 *)dst)->a = ((S10 *)src)->a;
    ((S10 *)dst)->b = ((S10 *)src)->b;
    ((S10 *)dst)->c = ((S10 *)src)->c;
    PackedDate_CopyFrom(((LifeContact *)dst)->objC, ((LifeContact *)src)->objC);
    ((LifeContact *)dst)->daysSinceTalk = ((LifeContact *)src)->daysSinceTalk;
    ((LifeContact *)dst)->trust = ((LifeContact *)src)->trust;
    ((LifeContact *)dst)->hasTaught = ((LifeContact *)src)->hasTaught;
    return dst;
}

#pragma cplusplus on
#pragma processor generic
#pragma push
#pragma legacy_struct_alignment on
typedef struct { u16 v[10]; } A497930;
typedef struct { u16 v[49]; } B497930;
typedef struct { u16 v[13]; } C497930;
typedef struct { u16 v[9]; } D497930;
typedef struct { A497930 a; B497930 b; C497930 c; D497930 d; } S497930;
/* Copies the experience of all the abilities. */
extern "C" void LifePlayerData_CopyAbilityExp(u16 * dst_, u16 * src_) {
    S497930 * dst = (S497930 *)dst_;
    S497930 * src = (S497930 *)src_;
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
}
#pragma pop
#pragma processor reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on
#pragma push
#pragma legacy_struct_alignment on
struct P497A60 {
    u16 x, y;
    void operator=(const P497A60 &o) { u16 a = o.x; u16 b = o.y; y = b; x = a; }
};
struct B497A60 { u16 v[49]; };
struct S497A60 {
    P497A60 p0, p1, p2, p3;
    u16 w0, w1;
    B497A60 b;
    P497A60 p4, p5, p6, p7, p8, p9;
    u16 w2;
    P497A60 p10, p11, p12, p13;
    u16 w3;
};
/* Copies the experience won in the day. */
extern "C" void LifePlayerData_CopyDayExp(u8 *dst, u8 *src)
{
    S497A60 *d = (S497A60 *)dst;
    S497A60 *s = (S497A60 *)src;
    d->p0 = s->p0; d->p1 = s->p1; d->p2 = s->p2; d->p3 = s->p3;
    d->w0 = s->w0; d->w1 = s->w1;
    d->b = s->b;
    d->p4 = s->p4; d->p5 = s->p5; d->p6 = s->p6; d->p7 = s->p7; d->p8 = s->p8; d->p9 = s->p9;
    d->w2 = s->w2;
    d->p10 = s->p10; d->p11 = s->p11; d->p12 = s->p12; d->p13 = s->p13;
    d->w3 = s->w3;
}
#pragma pop
#pragma optimize_for_size reset
#pragma cplusplus reset
/* Copies how far each ability can grow. */
void LifePlayerData_CopyGrowthLimits(S21 *dst, const S21 *src) {
    dst->a0 = src->a0; dst->a1 = src->a1; dst->a2 = src->a2; dst->a3 = src->a3;
    dst->a4 = src->a4; dst->a5 = src->a5; dst->a6 = src->a6; dst->a7 = src->a7;
    dst->a8 = src->a8; dst->a9 = src->a9; dst->aA = src->aA; dst->aB = src->aB;
    dst->aC = src->aC;
    dst->aD = src->aD; dst->aE = src->aE; dst->aF = src->aF;
    dst->a10 = src->a10; dst->a11 = src->a11; dst->a12 = src->a12; dst->a13 = src->a13;
    dst->a14 = src->a14;
}

void LifePlayerData_CopyPracticeRecord(S4 *dst, const S4 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}

/* Copies one entry of the history of the player. */
void *LifePlayerData_CopyHistoryEntry(u16 *dst, u16 *src) {
    PackedDate_CopyFrom(dst, src);
    ((LifePlayerData *)dst)->energy = src[2];
    ((LifePlayerData *)dst)->secondMood = src[3];
    ((LifePlayerData *)dst)->rankPoints = src[4];
    ((LifePlayerData *)dst)->condition = src[5];
    return dst;
}

/* Copies one title of the player. */
void *LifePlayerData_CopyTitle(u8 *dst, u8 *src) {
    PackedDate_CopyFrom(dst, src);
    ((LifePlayerData *)dst)->energy = *(u16 *)(src + 4);
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    return dst;
}

/* Copies one rumour about the player. */
void *LifePlayerData_CopyRumor(u16 *dst, u16 *src) {
    PackedDate_CopyFrom(dst, src);
    ((LifePlayerData *)dst)->energy = src[2];
    ((LifePlayerData *)dst)->secondMood = src[3];
    ((LifePlayerData *)dst)->rankPoints = src[4];
    ((LifePlayerData *)dst)->condition = src[5];
    return dst;
}

extern int MainSavePort_GetFileState(void *);
/* Copies one goal of the player. */
void *LifePlayerData_CopyGoal(u16 *dst, u16 *src) {
    PackedDate_CopyFrom(dst, src);
    ((LifePlayerData *)dst)->energy = src[2];
    ((LifePlayerData *)dst)->secondMood = src[3];
    ((LifePlayerData *)dst)->rankPoints = src[4];
    ((LifePlayerData *)dst)->condition = src[5];
    ((LifePlayerData *)dst)->conditionSteps = src[6];
    return dst;
}

/* Copies one car of the player. */
void *LifePlayerData_CopyCar(u8 *dst, u8 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    PackedDate_CopyFrom((u8 *)&((LifePlayerData *)dst)->energy, src + 4);
    return dst;
}

extern s32 MainSavePort_StartWrite(void *, s32, void *, s32);
/* Copies one relative of the player. */
void *LifePlayerData_CopyRelative(u16 *dst, u16 *src) {
    u16 b, a, d, c;
    *(s32 *)dst = *(s32 *)src;
    a = src[2]; b = src[3]; ((LifePlayerData *)dst)->secondMood = b; ((LifePlayerData *)dst)->energy = a;
    c = src[4]; d = src[5]; ((LifePlayerData *)dst)->condition = d; ((LifePlayerData *)dst)->rankPoints = c;
    a = src[6]; b = src[7]; ((LifePlayerData *)dst)->conditionDays = b; ((LifePlayerData *)dst)->conditionSteps = a;
    c = src[8]; d = src[9]; ((LifePlayerData *)dst)->unk12 = d; ((LifePlayerData *)dst)->recoveryDays = c;
    ((LifePlayerData *)dst)->renewalOffers = src[10];
    ((LifePlayerData *)dst)->sponsorGearCount = src[11];
    PackedDate_CopyFrom(&((LifePlayerData *)dst)->routineDays1, src + 12);
    ((LifePlayerData *)dst)->unk1C = ((u8 *)src)[0x1C];
    ((LifePlayerData *)dst)->dayRankPoints = ((u8 *)src)[0x1D];
    ((LifePlayerData *)dst)->minorsMatches = ((u8 *)src)[0x1E];
    ((LifePlayerData *)dst)->unk1F = ((u8 *)src)[0x1F];
    return dst;
}

/* Copies what the player keeps of one girl. */
void LifePlayerData_CopyGirl(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

/* Copies which feats were already paid. */
void LifePlayerData_CopyPaidFeats(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

void LifePlayerData_CopyRetirementData(Rgba8 *__restrict dst, const Rgba8 *__restrict src) {
    dst->r = src->r;
    dst->g = src->g;
    dst->b = src->b;
    dst->a = src->a;
}

extern void *LifeStats_CopySeason(u8 *dst, u8 *src);
extern void *LifeStats_CopyVersusPlayer(u8 *arg0, u8 *arg1);
extern void LifeStreaks_Copy_498194(s32 *__restrict arg0, s32 *__restrict arg1);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Copies all the statistics of a player of MLB Life. */
void *LifeStats_CopyAll(void *arg0, void *arg1) {
    u8 *src = (u8 *)arg1;
    u8 *dst = (u8 *)arg0;
    u8 *p1, *q1;
    u8 *p2, *q2;
    u8 *p3, *q3;
    p1 = dst;
    q1 = src;
    do {
        LifeStats_CopySeason(p1, q1);
        p1 += 0x1AC;
        q1 += 0x1AC;
    } while (p1 < dst + OFFSET_OF(LifeStats, lifeStats[8136]));
    *(A0Blk *)&((LifeStats *)dst)->lifeStats[8136] = *(A0Blk *)&((LifeStats *)src)->lifeStats[8136];
    p2 = ((LifeStats *)dst)->lifeStats + 8296;
    q2 = ((LifeStats *)src)->lifeStats + 8296;
    do {
        LifeStats_CopyVersusPlayer(p2, q2);
        p2 += 0xC;
        q2 += 0xC;
    } while (p2 < (((LifeStats *)dst)->lifeStats + 13096));
    p3 = ((LifeStats *)dst)->lifeStats + 13096;
    q3 = ((LifeStats *)src)->lifeStats + 13096;
    do {
        LifeStatLine_Copy(p3, q3);
        p3 += 8;
        q3 += 8;
    } while (p3 < dst + OFFSET_OF(LifeStats, lifeStats[13136]));
    *(D7CF0_Pair *)&((LifeStats *)dst)->lifeStats[13136] = *(D7CF0_Pair *)&((LifeStats *)src)->lifeStats[13136];
    *(D7CF0_Pair *)&((LifeStats *)dst)->lifeStats[13144] = *(D7CF0_Pair *)&((LifeStats *)src)->lifeStats[13144];
    *(D7CF0_Pair *)&((LifeStats *)dst)->lifeStats[13152] = *(D7CF0_Pair *)&((LifeStats *)src)->lifeStats[13152];
    *(D7CF0_Pair *)&((LifeStats *)dst)->lifeStats[13160] = *(D7CF0_Pair *)&((LifeStats *)src)->lifeStats[13160];
    *(D7CF0_Pair *)&((LifeStats *)dst)->lifeStats[13168] = *(D7CF0_Pair *)&((LifeStats *)src)->lifeStats[13168];
    *(D7CF0_Pair *)&((LifeStats *)dst)->lifeStats[13176] = *(D7CF0_Pair *)&((LifeStats *)src)->lifeStats[13176];
    *(D7CF0_Pair *)&((LifeStats *)dst)->lifeStats[13184] = *(D7CF0_Pair *)&((LifeStats *)src)->lifeStats[13184];
    *(D7CF0_Pair *)&((LifeStats *)dst)->lifeStats[13192] = *(D7CF0_Pair *)&((LifeStats *)src)->lifeStats[13192];
    LifeStreaks_Copy_498194((s32 *)&((LifeStats *)dst)->lifeStreaks, (s32 *)&((LifeStats *)src)->lifeStreaks);
    return dst;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void LifeStatLine_Copy(void *, void *);
extern void LifeStats_CopyAwards(s32 *, s32 *);
/* Copies the statistics of one season. */
void *LifeStats_CopySeason(u8 *dst, u8 *src) {
    u8 *p, *q;
    *(A0Blk *)&((LifeStats *)dst)->unk0 = *(A0Blk *)src;
    p = dst + 0xA0;
    q = src + 0xA0;
    do {
        LifeStatLine_Copy(p, q);
        p += 8;
        q += 8;
    } while (p < (u8 *)&((LifeStats *)dst)->lifeStatLine190);
    LifeStatLine_Copy(&((LifeStats *)dst)->lifeStatLine190, src + 0x190);
    LifeStatLine_Copy(&((LifeStats *)dst)->lifeStatLine198, src + 0x198);
    LifeStatLine_Copy(&((LifeStats *)dst)->lifeStatLine1A0, src + 0x1A0);
    LifeStats_CopyAwards((s32 *)((LifeStats *)dst)->lifeStats, (s32 *)(src + 0x1A8));
    return dst;
}

#pragma scheduling off
/* Copies one short line of statistics. */
void LifeStatLine_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)&((LifeStats *)arg0)->unk0 = *(D7CF0_Pair *)&((LifeStatLine *)arg1)->unk0; }
#pragma scheduling reset

/* Copies the marks of the awards of one season. */
void LifeStats_CopyAwards(s32 *arg0, s32 *arg1) { ((LifeStats *)arg0)->unk0 = *arg1; }

#pragma dont_inline on
/* Copies the numbers against one player. */
void *LifeStats_CopyVersusPlayer(u8 *arg0, u8 *arg1) {
    LifeStatLine_Copy(arg0, arg1);
    ((LifeStats *)arg0)->unk8 = *(u16 *)(arg1 + 8);
    return arg0;
}

void LifeStreaks_Copy_498194(s32 *__restrict arg0, s32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
    arg0[7] = arg1[7];
    arg0[8] = arg1[8];
}

#pragma dont_inline on
/* Reads or writes again if the file was changed or taken out meanwhile. */
void LifePastFile_StepCheckAgain(u8 *arg0) {
    extern s32 MainSavePort_StartCheck(void *);
    int side = SavePort_GetResult(((LifePastFile *)arg0)->pastSavePort);
    if ((side == 2 && ((LifePastFile *)arg0)->unk4C == 1) || (((LifePastFile *)arg0)->unk4C == 2 && side == 1)) {
        if (side == 2) {
            ((LifePastFile *)arg0)->unk1DB0C = 0;
            ((LifePastFile *)arg0)->unk1DB05 = 1;
            ((LifePastFile *)arg0)->unk1DB0A = 1;
            LifePastFile_SetStep(arg0, 5);
        } else {
            ((LifePastFile *)arg0)->unk1DB05 = 0;
            ((LifePastFile *)arg0)->unk1DB0A = 1;
            ((LifePastFile *)arg0)->unk1DB0C = 0;
            LifePastFile_SetStep(arg0, 3);
        }
    } else if (((s32 (*)(void *))LifePastFile_HasOldVersion)(((LifePastFile *)arg0)->pastSavePort) != 0) {
        ((LifePastFile *)arg0)->unk1DB0C = 0;
        ((LifePastFile *)arg0)->unk1DB0A = 1;
        LifePastFile_SetStep(arg0, 3);
    } else if (((s32 (*)(void *))fn_1_49718C)(((LifePastFile *)arg0)->pastSavePort) == 1 && ((LifePastFile *)arg0)->unk1DB0B == 0) {
        ((LifePastFile *)arg0)->unk1DB0C = 0;
        ((LifePastFile *)arg0)->unk1DB0A = 1;
        LifePastFile_SetStep(arg0, 3);
    }
    if (SavePort_IsBusy(((LifePastFile *)arg0)->pastSavePort) == 0) {
        MainSavePort_StartCheck(((LifePastFile *)arg0)->pastSavePort);
    }
}
#pragma dont_inline reset

/* Takes the retired careers in use, to save them. */
void LifePastFile_StepPrepareSave(u8 *arg0) {
    extern void *LifeData_Get(void *);
    extern void LifeData_GivePastPlayers(void *, void *);
    LifeData_GivePastPlayers(LifeData_Get(arg0), ((LifePastFile *)arg0)->unk50);
    arg0[0x20000 - 0x24F4] = 0;
    arg0[0x20000 - 0x24FC] = 1;
    LifePastFile_SetStep(arg0, 8);
}

/* Writes the retired careers in the file. */
void LifePastFile_StepWrite(u8 *arg0) {
    if (SavePort_IsBusy(((LifePastFile *)arg0)->pastSavePort) == 0) {
        MainSavePort_StartWrite(((LifePastFile *)arg0)->pastSavePort, 0xE, ((LifePastFile *)arg0)->unk50, 0x20000 - 0x2558);
        LifePastFile_SetStep(arg0, 5);
    }
}

void fn_1_4983C8(void) {
}

/* Notes if the file exists but could not be read. */
void LifePastFile_CheckMissing(u8 *arg0) {
    if (MainSavePort_GetFileState(((LifePastFile *)arg0)->pastSavePort) == 1) {
        arg0[0x20000 - 0x24F9] = 1;
        arg0[0x20000 - 0x24F8] = 0;
        arg0[0x20000 - 0x24F7] = 1;
    } else {
        arg0[0x20000 - 0x24F9] = 0;
        arg0[0x20000 - 0x24F8] = 0;
        arg0[0x20000 - 0x24F7] = 0;
    }
}

extern void LifePastFile_CheckEmpty(void *);
/* Notes that the file was read well and if there is anybody in it. */
void LifePastFile_NoteRead(u8 *arg0) {
    arg0[0x20000 - 0x24F9] = 1;
    arg0[0x20000 - 0x24F7] = 0;
    LifePastFile_CheckEmpty(arg0);
}

/* Leaves the three places of retired careers empty. */
void LifePastFile_EmptyCareers(void *arg0) {
    u8 buf[0x9E38];
    u16 i;
    for (i = 0; i < 3; i++) {
        LifeCareer_Copy((u8 *)arg0 + i * 0x9E38 + OFFSET_OF(LifePastFile, unk50), LifeCareer_Create(buf));
    }
}

/* Wipes the room where the file is read. */
void LifePastFile_ClearRoom(void *arg0) {
    memset(((LifePastFile *)arg0)->unk50, 0, 0x1DAA8);
}

/* Notes if there is any retired player in what was read. */
void LifePastFile_CheckEmpty(void *arg0) {
    u8 *p = arg0;
    s32 *r = (s32 *)Save_GetSection(0xE);
    if (Memory_IsAllZero((u8 *)((LifePastFile *)p)->unk50, r[1]) != 0) {
        p[0x20000 - 0x24F8] = 0;
    } else {
        p[0x20000 - 0x24F8] = 1;
    }
}

#pragma dont_inline reset

void *const  lbl_1_rodata_2D9E8[30] = {
    0, (void *)0xffffffff, (void *)LifePastFile_StepBeginCheck, 0, (void *)0xffffffff,
    (void *)LifePastFile_StepReadCheck, 0, (void *)0xffffffff, (void *)LifePastFile_StepEndCheck, 0,
    (void *)0xffffffff, (void *)LifePastFile_StepBeginLoad, 0, (void *)0xffffffff, (void *)LifePastFile_StepRead, 0,
    (void *)0xffffffff, (void *)LifePastFile_StepEndRead, 0, (void *)0xffffffff,
    (void *)LifePastFile_StepCheckAgain, 0, (void *)0xffffffff, (void *)LifePastFile_StepPrepareSave, 0,
    (void *)0xffffffff, (void *)LifePastFile_StepWrite, 0, (void *)0xffffffff, (void *)fn_1_4983C8
};
void *lbl_1_data_13C688[3] = { 0, (void *)0xffffffff, (void *)LifeMode_WaitData };
void *lbl_1_data_13C694[3] = { 0, (void *)0xffffffff, (void *)fn_1_4968AC };
void *lbl_1_data_13C6A0[8] = {
    0, 0, (void *)LifeMode_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeMode_Update,
    (void *)LifeMode_Leave, 0
};
void *lbl_1_data_13C6C0[4] = { 0, 0, (void *)LifeGameTime_Get, (void *)LifeGameTime_Destroy };
void * lbl_1_bss_1DA20[2];
