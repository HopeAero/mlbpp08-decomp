/* LifePastFile, LifePlayerData and LifeMode. Code from 0x4966E8 to 0x498544 of ovl_main. */
#include "common.h"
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

typedef struct LifeMode {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ u8 obj38[0xC];
    /* 0044 */ u8 unk44;
} LifeMode;
/* Gives the MLB Life mode while it is open its starting values. */
void *LifeMode_Create(void *arg0) {
    char *p = arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((char *)lbl_1_data_13C6A0);
    *(Unk13C688 *)(((LifeMode *)p)->obj38) = *(Unk13C688 *)((char *)lbl_1_data_13C688);
    ((LifeMode *)p)->unk44 = 1;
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
        self[0x44] = 0;
        *(struct Rod12 *)(((LifeMode *)self)->obj38) = *(struct Rod12 *)((u8 *)lbl_1_data_13C694);
    }
}

extern void LifeData_CloseContacts(void);
void fn_1_4968AC(void) {
}

/* Tells if MLB Life is still preparing its data. */
s32 LifeMode_IsBusy(u8* arg0) {
    return arg0[0x44];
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
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_13C6C0);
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

typedef struct LifePastFile {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    /* 003C */ u8 obj3C[0xC];
    /* 0048 */ void *unk48;
    /* 004C */ s32 unk4C;
    /* 0050 */ u8 obj50[0x1DAAC];
    /* 1DAFC */ s32 unk1DAFC;
    /* 1DB00 */ s32 unk1DB00;
    /* 1DB04 */ u8 unk1DB04;
    /* 1DB05 */ u8 unk1DB05;
    /* 1DB06 */ u8 unk1DB06;
    /* 1DB07 */ u8 unk1DB07;
    /* 1DB08 */ u8 unk1DB08;
    /* 1DB09 */ u8 unk1DB09;
    /* 1DB0A */ u8 unk1DB0A;
    /* 1DB0B */ u8 unk1DB0B;
    /* 1DB0C */ u8 unk1DB0C;
} LifePastFile;
/* Gives the file with the retired players of MLB Life its starting values. */
void *LifePastFile_Create(void *arg0, s32 arg1) {
    char *p = arg0;
    UpdateTask_Create(arg0);
    *(void **)p = lbl_1_data_13C720;
    ((LifePastFile *)p)->unk38 = 0;
    *(s32 *)((u8 *)&((LifePastFile *)p)->unk48) = 0;
    ((LifePastFile *)p)->unk4C = 0;
    LifePastFile_CreateCareers(((LifePastFile *)p)->obj50);
    ((LifePastFile *)p)->unk1DAFC = arg1;
    ((LifePastFile *)p)->unk1DB04 = 0;
    ((LifePastFile *)p)->unk1DB05 = 0;
    ((LifePastFile *)p)->unk1DB06 = 0;
    ((LifePastFile *)p)->unk1DB07 = 0;
    ((LifePastFile *)p)->unk1DB08 = 0;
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
    Set496BA4 &set = *(Set496BA4 *)arg0;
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
    *(s32 *)((u8 *)&((LifePastFile *)arg0)->unk48) = PastSavePort_New(arg0, 0);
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
    return arg0 + arg1 * 0x9E38 + 0x50;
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
    sel = tbl.e[*(s32 *)(arg0 + 0x1DB00)];
    LifePastFile_CopyStep(arg0, &sel);
}
#pragma function_align reset
#pragma dont_inline reset

/* Copies which work goes with a step of the file. */
void LifePastFile_CopyStep(void *__restrict arg0, Unk496D30 *__restrict arg1) {
    ((Unk496D30 *)(((LifePastFile *)arg0)->obj3C))->a = arg1->a;
    ((Unk496D30 *)(((LifePastFile *)arg0)->obj3C))->b = arg1->b;
    ((Unk496D30 *)(((LifePastFile *)arg0)->obj3C))->c = arg1->c;
}

/* Starts the reading that only checks if there are retired players. */
extern "C" void LifePastFile_StepBeginCheck(u8 *arg0) {
    ((LifePastFile *)arg0)->unk1DB0C = 0;
    LifePastFile_SetStep(arg0, 1);
}

/* Reads the file to see if there are retired players. */
extern "C" void LifePastFile_StepReadCheck(u8 *arg0) {
    if (SavePort_IsBusy(((LifePastFile *)arg0)->unk48) == 0) {
        PastSavePort_StartRead(((LifePastFile *)arg0)->unk48, ((LifePastFile *)arg0)->obj50, 0x1DAA8);
        LifePastFile_SetStep(arg0, 2);
    }
}

/* Keeps if there are retired players in the file. */
extern "C" void LifePastFile_StepEndCheck(u8 *arg0) {
    switch (SavePort_GetResult(((LifePastFile *)arg0)->unk48)) {
    case 1:
        LifePastFile_NoteRead(arg0);
        if (arg0[0x1DB08] != 0) {
            arg0[0x1DB06] = 1;
        } else {
            arg0[0x1DB06] = 0;
        }
        arg0[0x1DB0C] = 1;
        break;
    case 2:
        arg0[0x1DB06] = 0;
        arg0[0x1DB0C] = 1;
        arg0[0x1DB0A] = 1;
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
    if (SavePort_IsBusy(((LifePastFile *)arg0)->unk48) == 0) {
        LifePastFile_ClearRoom(arg0);
        PastSavePort_StartRead(((LifePastFile *)arg0)->unk48, ((LifePastFile *)arg0)->obj50, 0x1DAA8);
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
    /* 0000 */ u8 pad0[0x68D4];
    /* 68D4 */ u8 obj68D4[0x355C];
    /* 9E30 */ u32 unk9E30;
} LifePastCareer;
/* Copies a whole retired career: the player's life and his statistics. */
void *LifePastCareer_Copy(void *arg0, void *arg1) {
    LifePlayerData_Copy(arg0);
    LifeStats_CopyAll(((LifePastCareer *)arg0)->obj68D4, (u8 *)arg1 + 0x68D4);
    ((LifePastCareer *)arg0)->unk9E30 = *(u32 *)((u8 *)arg1 + 0x9E30);
    ((u8 *)arg0)[0x9E34] = ((u8 *)arg1)[0x9E34];
    ((u8 *)arg0)[0x9E35] = ((u8 *)arg1)[0x9E35];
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
typedef struct LifePlayerData {
    /* 0000 */ u16 unk0;
    /* 0002 */ u16 unk2;
    /* 0004 */ u16 unk4;
    /* 0006 */ u8 pad6[0x6];
    /* 000C */ u8 objC[0x1C];
    /* 0028 */ u16 unk28;
    /* 002A */ u16 unk2A;
    /* 002C */ u16 unk2C;
    /* 002E */ u16 unk2E;
    /* 0030 */ u16 unk30;
    /* 0032 */ u16 unk32;
    /* 0034 */ u16 unk34;
    /* 0036 */ u16 unk36;
    /* 0038 */ u16 unk38;
    /* 003A */ u16 unk3A;
    /* 003C */ u16 unk3C;
    /* 003E */ u16 unk3E;
    /* 0040 */ u16 unk40;
    /* 0042 */ u16 unk42;
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    /* 004C */ s32 unk4C;
    /* 0050 */ s32 unk50;
    /* 0054 */ s32 unk54;
    /* 0058 */ s32 unk58;
    /* 005C */ s32 unk5C;
    /* 0060 */ s32 unk60;
    /* 0064 */ s32 unk64;
    /* 0068 */ s32 unk68;
    /* 006C */ s32 unk6C;
    /* 0070 */ s32 unk70;
    /* 0074 */ s32 unk74;
    /* 0078 */ s32 unk78;
    /* 007C */ s32 unk7C;
    /* 0080 */ s32 unk80;
    /* 0084 */ s32 unk84;
    /* 0088 */ s32 unk88;
    /* 008C */ u8 pad8C[0x22];
    /* 00AE */ u8 objAE[0x20];
    /* 00CE */ u16 unkCE;
    /* 00D0 */ u8 objD0[0xFA0];
    /* 1070 */ u8 obj1070[0xA2];
    /* 1112 */ u8 obj1112[0xA2];
    /* 11B4 */ u8 obj11B4[0x16];
    /* 11CA */ u8 obj11CA[0x90];
    /* 125A */ u8 obj125A[0x32];
    /* 128C */ s32 unk128C;
    /* 1290 */ u16 unk1290;
    /* 1292 */ u8 pad1292[0x2];
    /* 1294 */ u8 obj1294[0x12C0];
    /* 2554 */ u16 unk2554;
    /* 2556 */ u8 pad2556[0x2];
    /* 2558 */ u8 obj2558[0x12C0];
    /* 3818 */ u16 unk3818;
    /* 381A */ u8 pad381A[0x2];
    /* 381C */ u8 obj381C[0x12C0];
    /* 4ADC */ u16 unk4ADC;
    /* 4ADE */ u8 pad4ADE[0x2];
    /* 4AE0 */ u8 obj4AE0[0xC80];
    /* 5760 */ u8 obj5760[0x24];
    /* 5784 */ u8 obj5784[0x140];
    /* 58C4 */ u8 obj58C4[0x30];
    /* 58F4 */ u8 obj58F4[0xE70];
    /* 6764 */ u8 obj6764[0xC0];
    /* 6824 */ u8 obj6824[0x18];
    /* 683C */ u8 obj683C[0x8];
    /* 6844 */ u8 obj6844[0x78];
    /* 68BC */ s32 unk68BC;
    /* 68C0 */ s32 unk68C0;
    /* 68C4 */ s32 unk68C4;
    /* 68C8 */ s32 unk68C8;
    /* 68CC */ s32 unk68CC;
    /* 68D0 */ s32 unk68D0;
} LifePlayerData;
/* Copies everything about the life of a player of MLB Life. */
void *LifePlayerData_Copy(u8 *d, u8 *s) {
    ((LifePlayerData *)d)->unk0 = *(u16 *)(s + 0x0);
    ((LifePlayerData *)d)->unk2 = *(u16 *)(s + 0x2);
    d[0x4] = s[0x4];
    d[0x5] = s[0x5];
    d[0x6] = s[0x6];
    d[0x7] = s[0x7];
    d[0x8] = s[0x8];
    d[0x9] = s[0x9];
    d[0xA] = s[0xA];
    d[0xB] = s[0xB];
    d[0xC] = s[0xC];
    d[0xD] = s[0xD];
    d[0xE] = s[0xE];
    d[0xF] = s[0xF];
    d[0x10] = s[0x10];
    d[0x11] = s[0x11];
    d[0x12] = s[0x12];
    d[0x13] = s[0x13];
    d[0x14] = s[0x14];
    d[0x15] = s[0x15];
    d[0x16] = s[0x16];
    d[0x17] = s[0x17];
    d[0x18] = s[0x18];
    d[0x19] = s[0x19];
    d[0x1A] = s[0x1A];
    d[0x1B] = s[0x1B];
    d[0x1C] = s[0x1C];
    d[0x1D] = s[0x1D];
    d[0x1E] = s[0x1E];
    d[0x1F] = s[0x1F];
    d[0x20] = s[0x20];
    d[0x21] = s[0x21];
    d[0x22] = s[0x22];
    d[0x23] = s[0x23];
    d[0x24] = s[0x24];
    d[0x25] = s[0x25];
    d[0x26] = s[0x26];
    d[0x27] = s[0x27];
    ((LifePlayerData *)d)->unk28 = *(u16 *)(s + 0x28);
    ((LifePlayerData *)d)->unk2A = *(u16 *)(s + 0x2A);
    ((LifePlayerData *)d)->unk2C = *(u16 *)(s + 0x2C);
    ((LifePlayerData *)d)->unk2E = *(u16 *)(s + 0x2E);
    ((LifePlayerData *)d)->unk30 = *(u16 *)(s + 0x30);
    ((LifePlayerData *)d)->unk32 = *(u16 *)(s + 0x32);
    ((LifePlayerData *)d)->unk34 = *(u16 *)(s + 0x34);
    ((LifePlayerData *)d)->unk36 = *(u16 *)(s + 0x36);
    ((LifePlayerData *)d)->unk38 = *(u16 *)(s + 0x38);
    ((LifePlayerData *)d)->unk3A = *(u16 *)(s + 0x3A);
    ((LifePlayerData *)d)->unk3C = *(u16 *)(s + 0x3C);
    ((LifePlayerData *)d)->unk3E = *(u16 *)(s + 0x3E);
    ((LifePlayerData *)d)->unk40 = *(u16 *)(s + 0x40);
    ((LifePlayerData *)d)->unk42 = *(u16 *)(s + 0x42);
    ((LifePlayerData *)d)->unk44 = *(s32 *)(s + 0x44);
    ((LifePlayerData *)d)->unk48 = *(s32 *)(s + 0x48);
    ((LifePlayerData *)d)->unk4C = *(s32 *)(s + 0x4C);
    ((LifePlayerData *)d)->unk50 = *(s32 *)(s + 0x50);
    ((LifePlayerData *)d)->unk54 = *(s32 *)(s + 0x54);
    ((LifePlayerData *)d)->unk58 = *(s32 *)(s + 0x58);
    ((LifePlayerData *)d)->unk5C = *(s32 *)(s + 0x5C);
    ((LifePlayerData *)d)->unk60 = *(s32 *)(s + 0x60);
    ((LifePlayerData *)d)->unk64 = *(s32 *)(s + 0x64);
    ((LifePlayerData *)d)->unk68 = *(s32 *)(s + 0x68);
    ((LifePlayerData *)d)->unk6C = *(s32 *)(s + 0x6C);
    ((LifePlayerData *)d)->unk70 = *(s32 *)(s + 0x70);
    ((LifePlayerData *)d)->unk74 = *(s32 *)(s + 0x74);
    ((LifePlayerData *)d)->unk78 = *(s32 *)(s + 0x78);
    ((LifePlayerData *)d)->unk7C = *(s32 *)(s + 0x7C);
    ((LifePlayerData *)d)->unk80 = *(s32 *)(s + 0x80);
    ((LifePlayerData *)d)->unk84 = *(s32 *)(s + 0x84);
    ((LifePlayerData *)d)->unk88 = *(s32 *)(s + 0x88);
    d[0x8C] = s[0x8C];
    d[0x8D] = s[0x8D];
    d[0x8E] = s[0x8E];
    d[0x8F] = s[0x8F];
    d[0x90] = s[0x90];
    d[0x91] = s[0x91];
    d[0x92] = s[0x92];
    d[0x93] = s[0x93];
    d[0x94] = s[0x94];
    d[0x95] = s[0x95];
    d[0x96] = s[0x96];
    d[0x97] = s[0x97];
    d[0x98] = s[0x98];
    d[0x99] = s[0x99];
    d[0x9A] = s[0x9A];
    d[0x9B] = s[0x9B];
    d[0x9C] = s[0x9C];
    *(B17_497214 *)(d + 0x9D) = *(B17_497214 *)(s + 0x9D);
    { u8 *d_ = ((LifePlayerData *)d)->objAE; u8 *s_ = s + 0xae; do { LifeSkill_Copy((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < d + 0xce); }
    ((LifePlayerData *)d)->unkCE = *(u16 *)(s + 0xCE);
    { u8 *d_ = ((LifePlayerData *)d)->objD0; u8 *s_ = s + 0xd0; do { LifeContact_Copy((void *)d_, (void *)s_); d_ += 0x14; s_ += 0x14; } while (d_ < ((LifePlayerData *)d)->obj1070); }
    LifePlayerData_CopyAbilityExp((void *)(((LifePlayerData *)d)->obj1070), (void *)(s + 0x1070));
    LifePlayerData_CopyDayExp((void *)(((LifePlayerData *)d)->obj1112), (void *)(s + 0x1112));
    LifePlayerData_CopyGrowthLimits((void *)(((LifePlayerData *)d)->obj11B4), (void *)(s + 0x11B4));
    { u8 *d_ = ((LifePlayerData *)d)->obj11CA; u8 *s_ = s + 0x11ca; do { LifePlayerData_CopyPracticeRecord((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < ((LifePlayerData *)d)->obj125A); }
    d[0x125A] = s[0x125A];
    *(W2_497214 *)(d + 0x125C) = *(W2_497214 *)(s + 0x125C);
    *(W2_497214 *)(d + 0x1264) = *(W2_497214 *)(s + 0x1264);
    *(W2_497214 *)(d + 0x126C) = *(W2_497214 *)(s + 0x126C);
    *(W2_497214 *)(d + 0x1274) = *(W2_497214 *)(s + 0x1274);
    *(W2_497214 *)(d + 0x127C) = *(W2_497214 *)(s + 0x127C);
    *(W2_497214 *)(d + 0x1284) = *(W2_497214 *)(s + 0x1284);
    ((LifePlayerData *)d)->unk128C = *(s32 *)(s + 0x128C);
    ((LifePlayerData *)d)->unk1290 = *(u16 *)(s + 0x1290);
    { u8 *d_ = ((LifePlayerData *)d)->obj1294; u8 *s_ = s + 0x1294; do { LifePlayerData_CopyHistoryEntry((void *)d_, (void *)s_); d_ += 0xc; s_ += 0xc; } while (d_ < d + 0x2554); }
    ((LifePlayerData *)d)->unk2554 = *(u16 *)(s + 0x2554);
    { u8 *d_ = ((LifePlayerData *)d)->obj2558; u8 *s_ = s + 0x2558; do { LifePlayerData_CopyTitle((void *)d_, (void *)s_); d_ += 0xc; s_ += 0xc; } while (d_ < d + 0x3818); }
    ((LifePlayerData *)d)->unk3818 = *(u16 *)(s + 0x3818);
    { u8 *d_ = ((LifePlayerData *)d)->obj381C; u8 *s_ = s + 0x381c; do { LifePlayerData_CopyRumor((void *)d_, (void *)s_); d_ += 0xc; s_ += 0xc; } while (d_ < d + 0x4adc); }
    ((LifePlayerData *)d)->unk4ADC = *(u16 *)(s + 0x4ADC);
    { u8 *d_ = ((LifePlayerData *)d)->obj4AE0; u8 *s_ = s + 0x4ae0; do { LifePlayerData_CopyGoal((void *)d_, (void *)s_); d_ += 0x10; s_ += 0x10; } while (d_ < ((LifePlayerData *)d)->obj5760); }
    { u8 *d_ = ((LifePlayerData *)d)->obj5760; u8 *s_ = s + 0x5760; do { LifeItem_Copy((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < ((LifePlayerData *)d)->obj5784); }
    { u8 *d_ = ((LifePlayerData *)d)->obj5784; u8 *s_ = s + 0x5784; do { LifeItem_Copy((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < ((LifePlayerData *)d)->obj58C4); }
    { u8 *d_ = ((LifePlayerData *)d)->obj58C4; u8 *s_ = s + 0x58c4; do { LifePlayerData_CopyCar((void *)d_, (void *)s_); d_ += 0x8; s_ += 0x8; } while (d_ < d + 0x58f4); }
    *(Big497214 *)(((LifePlayerData *)d)->obj58F4) = *(Big497214 *)(s + 0x58f4);
    { u8 *d_ = ((LifePlayerData *)d)->obj6764; u8 *s_ = s + 0x6764; do { LifePlayerData_CopyRelative((void *)d_, (void *)s_); d_ += 0x20; s_ += 0x20; } while (d_ < ((LifePlayerData *)d)->obj6824); }
    { u8 *d_ = ((LifePlayerData *)d)->obj6824; u8 *s_ = s + 0x6824; do { LifePlayerData_CopyGirl((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < d + 0x683c); }
    LifePlayerData_CopyPaidFeats((void *)(((LifePlayerData *)d)->obj683C), (void *)(s + 0x683C));
    LifePlayerData_CopyRetirementData((void *)(((LifePlayerData *)d)->obj6844), (void *)(s + 0x6844));
    *(Mid497214 *)(d + 0x6848) = *(Mid497214 *)(s + 0x6848);
    ((LifePlayerData *)d)->unk68BC = *(s32 *)(s + 0x68BC);
    ((LifePlayerData *)d)->unk68C0 = *(s32 *)(s + 0x68C0);
    ((LifePlayerData *)d)->unk68C4 = *(s32 *)(s + 0x68C4);
    ((LifePlayerData *)d)->unk68C8 = *(s32 *)(s + 0x68C8);
    ((LifePlayerData *)d)->unk68CC = *(s32 *)(s + 0x68CC);
    ((LifePlayerData *)d)->unk68D0 = *(s32 *)(s + 0x68D0);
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
    PackedDate_CopyFrom(dst + 0xC, src + 0xC);
    *(u16 *)(dst + 0x10) = *(u16 *)(src + 0x10);
    dst[0x12] = src[0x12];
    dst[0x13] = src[0x13];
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
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    return dst;
}

/* Copies one title of the player. */
void *LifePlayerData_CopyTitle(u8 *dst, u8 *src) {
    PackedDate_CopyFrom(dst, src);
    ((LifePlayerData *)dst)->unk4 = *(u16 *)(src + 4);
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    return dst;
}

/* Copies one rumour about the player. */
void *LifePlayerData_CopyRumor(u16 *dst, u16 *src) {
    PackedDate_CopyFrom(dst, src);
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    return dst;
}

extern int MainSavePort_GetFileState(void *);
/* Copies one goal of the player. */
void *LifePlayerData_CopyGoal(u16 *dst, u16 *src) {
    PackedDate_CopyFrom(dst, src);
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    return dst;
}

/* Copies one car of the player. */
void *LifePlayerData_CopyCar(u8 *dst, u8 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    PackedDate_CopyFrom((u8 *)&((LifePlayerData *)dst)->unk4, src + 4);
    return dst;
}

extern s32 MainSavePort_StartWrite(void *, s32, void *, s32);
/* Copies one relative of the player. */
void *LifePlayerData_CopyRelative(u16 *dst, u16 *src) {
    u16 b, a, d, c;
    *(s32 *)dst = *(s32 *)src;
    a = src[2]; b = src[3]; dst[3] = b; dst[2] = a;
    c = src[4]; d = src[5]; dst[5] = d; dst[4] = c;
    a = src[6]; b = src[7]; dst[7] = b; dst[6] = a;
    c = src[8]; d = src[9]; dst[9] = d; dst[8] = c;
    dst[10] = src[10];
    dst[11] = src[11];
    PackedDate_CopyFrom(dst + 12, src + 12);
    ((u8 *)dst)[0x1C] = ((u8 *)src)[0x1C];
    ((u8 *)dst)[0x1D] = ((u8 *)src)[0x1D];
    ((u8 *)dst)[0x1E] = ((u8 *)src)[0x1E];
    ((u8 *)dst)[0x1F] = ((u8 *)src)[0x1F];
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
    } while (p1 < dst + 0x2170);
    *(A0Blk *)(dst + 0x2170) = *(A0Blk *)(src + 0x2170);
    p2 = dst + 0x2210;
    q2 = src + 0x2210;
    do {
        LifeStats_CopyVersusPlayer(p2, q2);
        p2 += 0xC;
        q2 += 0xC;
    } while (p2 < dst + 0x34D0);
    p3 = dst + 0x34D0;
    q3 = src + 0x34D0;
    do {
        LifeStatLine_Copy(p3, q3);
        p3 += 8;
        q3 += 8;
    } while (p3 < dst + 0x34F8);
    *(D7CF0_Pair *)(dst + 0x34F8) = *(D7CF0_Pair *)(src + 0x34F8);
    *(D7CF0_Pair *)(dst + 0x3500) = *(D7CF0_Pair *)(src + 0x3500);
    *(D7CF0_Pair *)(dst + 0x3508) = *(D7CF0_Pair *)(src + 0x3508);
    *(D7CF0_Pair *)(dst + 0x3510) = *(D7CF0_Pair *)(src + 0x3510);
    *(D7CF0_Pair *)(dst + 0x3518) = *(D7CF0_Pair *)(src + 0x3518);
    *(D7CF0_Pair *)(dst + 0x3520) = *(D7CF0_Pair *)(src + 0x3520);
    *(D7CF0_Pair *)(dst + 0x3528) = *(D7CF0_Pair *)(src + 0x3528);
    *(D7CF0_Pair *)(dst + 0x3530) = *(D7CF0_Pair *)(src + 0x3530);
    LifeStreaks_Copy_498194((s32 *)(dst + 0x3538), (s32 *)(src + 0x3538));
    return dst;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void LifeStatLine_Copy(void *, void *);
extern void LifeStats_CopyAwards(s32 *, s32 *);
/* Copies the statistics of one season. */
void *LifeStats_CopySeason(u8 *dst, u8 *src) {
    u8 *p, *q;
    *(A0Blk *)dst = *(A0Blk *)src;
    p = dst + 0xA0;
    q = src + 0xA0;
    do {
        LifeStatLine_Copy(p, q);
        p += 8;
        q += 8;
    } while (p < dst + 0x190);
    LifeStatLine_Copy(dst + 0x190, src + 0x190);
    LifeStatLine_Copy(dst + 0x198, src + 0x198);
    LifeStatLine_Copy(dst + 0x1A0, src + 0x1A0);
    LifeStats_CopyAwards((s32 *)(dst + 0x1A8), (s32 *)(src + 0x1A8));
    return dst;
}

#pragma scheduling off
/* Copies one short line of statistics. */
void LifeStatLine_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset

/* Copies the marks of the awards of one season. */
void LifeStats_CopyAwards(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma dont_inline on
/* Copies the numbers against one player. */
void *LifeStats_CopyVersusPlayer(u8 *arg0, u8 *arg1) {
    LifeStatLine_Copy(arg0, arg1);
    *(u16 *)(arg0 + 8) = *(u16 *)(arg1 + 8);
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
    int side = SavePort_GetResult(((LifePastFile *)arg0)->unk48);
    if ((side == 2 && ((LifePastFile *)arg0)->unk4C == 1) || (((LifePastFile *)arg0)->unk4C == 2 && side == 1)) {
        if (side == 2) {
            arg0[0x1DB0C] = 0;
            arg0[0x1DB05] = 1;
            arg0[0x1DB0A] = 1;
            LifePastFile_SetStep(arg0, 5);
        } else {
            arg0[0x1DB05] = 0;
            arg0[0x1DB0A] = 1;
            arg0[0x1DB0C] = 0;
            LifePastFile_SetStep(arg0, 3);
        }
    } else if (((s32 (*)(void *))LifePastFile_HasOldVersion)(((LifePastFile *)arg0)->unk48) != 0) {
        arg0[0x1DB0C] = 0;
        arg0[0x1DB0A] = 1;
        LifePastFile_SetStep(arg0, 3);
    } else if (((s32 (*)(void *))fn_1_49718C)(((LifePastFile *)arg0)->unk48) == 1 && arg0[0x1DB0B] == 0) {
        arg0[0x1DB0C] = 0;
        arg0[0x1DB0A] = 1;
        LifePastFile_SetStep(arg0, 3);
    }
    if (SavePort_IsBusy(((LifePastFile *)arg0)->unk48) == 0) {
        MainSavePort_StartCheck(((LifePastFile *)arg0)->unk48);
    }
}
#pragma dont_inline reset

/* Takes the retired careers in use, to save them. */
void LifePastFile_StepPrepareSave(u8 *arg0) {
    extern void *LifeData_Get(void *);
    extern void LifeData_GivePastPlayers(void *, void *);
    LifeData_GivePastPlayers(LifeData_Get(arg0), ((LifePastFile *)arg0)->obj50);
    arg0[0x20000 - 0x24F4] = 0;
    arg0[0x20000 - 0x24FC] = 1;
    LifePastFile_SetStep(arg0, 8);
}

/* Writes the retired careers in the file. */
void LifePastFile_StepWrite(u8 *arg0) {
    if (SavePort_IsBusy(((LifePastFile *)arg0)->unk48) == 0) {
        MainSavePort_StartWrite(((LifePastFile *)arg0)->unk48, 0xE, ((LifePastFile *)arg0)->obj50, 0x20000 - 0x2558);
        LifePastFile_SetStep(arg0, 5);
    }
}

void fn_1_4983C8(void) {
}

/* Notes if the file exists but could not be read. */
void LifePastFile_CheckMissing(u8 *arg0) {
    if (MainSavePort_GetFileState(((LifePastFile *)arg0)->unk48) == 1) {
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
        LifeCareer_Copy((u8 *)arg0 + i * 0x9E38 + 0x50, LifeCareer_Create(buf));
    }
}

/* Wipes the room where the file is read. */
void LifePastFile_ClearRoom(void *arg0) {
    memset(((LifePastFile *)arg0)->obj50, 0, 0x1DAA8);
}

/* Notes if there is any retired player in what was read. */
void LifePastFile_CheckEmpty(void *arg0) {
    u8 *p = arg0;
    s32 *r = (s32 *)Save_GetSection(0xE);
    if (Memory_IsAllZero(((LifePastFile *)p)->obj50, r[1]) != 0) {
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
