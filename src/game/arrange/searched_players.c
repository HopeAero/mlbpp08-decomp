/* SearchedPlayers. Code from 0x3A868 to 0x3ABC8 of ovl_main. */
#include "common.h"
#include "game/roster/player_card.h"

u8 lbl_1_bss_6F78[0x10] = {0};
extern void *memset(void *, int, u32);
extern u8 *PlayerTable_GetById(u16);
extern u16 *Roster_GetTeamSlot(u32, s16);

typedef struct Bss6F88 {
    u32 unk_0;
    s32 count;
    u16 ids[100];
} Bss6F88;

Bss6F88 gSearchedPlayers = {0};

u32 lbl_1_bss_7058 = 0;

s8 lbl_1_bss_705C = 0;

u32 lbl_1_bss_7060[3] = {0};

u8 lbl_1_bss_706C[0xE4] = {0};

static inline BOOL Bss6F88_IsFull(const Bss6F88 *p) {
    return p->count >= 99;
}

static inline void Bss6F88_Push(Bss6F88 *p, u16 v) {
    if (p->count < 99) {
        p->ids[p->count++] = v;
    }
}

/* Forgets the players found with the search. */
void SearchedPlayers_Clear(void) {
    int i;
    gSearchedPlayers.count = 0;
    for (i = 0; i < 100; i++) {
        gSearchedPlayers.ids[i] = 0;
    }
}

/* Forgets the players found with the search when the screen is left. */
void SearchedPlayers_ClearOnLeave(void) {
    int i;
    gSearchedPlayers.count = 0;
    for (i = 0; i < 100; i++) {
        gSearchedPlayers.ids[i] = 0;
    }
}

/* Sets whether the search is for pitchers or for fielders. */
void SearchedPlayers_SetPosition(u32 arg0) {
    lbl_1_bss_7058 = arg0;
}

/* Tells how many players were found with the search and kept. */
s32 SearchedPlayers_GetCount(void) {
    return gSearchedPlayers.count;
}

/* Unpacks one of the players kept from the search. */
#pragma use_lmw_stmw on
void *SearchedPlayers_GetPlayer(s32 arg0) {
    u8 *obj;
    s32 count;
    u8 *record;
    u32 group;
    s32 i;
    if (lbl_1_bss_705C == 0) {
        obj = lbl_1_bss_706C;
        Player_ClearAbilities(obj + 0x7C);
        __register_global_object(obj, Player_Destroy, lbl_1_bss_7060);
        lbl_1_bss_705C = 1;
    }
    memset(lbl_1_bss_706C, 0, 0xE4);
    record = PlayerTable_GetById(gSearchedPlayers.ids[arg0]);
    group = (*(u32 *)(record + 0x50) >> 19) & 0xFF;
    count = Roster_CountTeamPlayers(group);
    for (i = 0; i < count; i++) {
        u16 *p = Roster_GetTeamSlot(group, (s16)i);
        if (*p == *(u16 *)record) {
            Player_UnpackWithRosterEntry(lbl_1_bss_706C, p, record);
            return lbl_1_bss_706C;
        }
    }
    return 0;
}

/* Keeps a player found with the search, up to 99. */
#pragma opt_common_subs off
void SearchedPlayers_Add(u16 arg0) {
    if (!Bss6F88_IsFull(&gSearchedPlayers)) {
        Bss6F88_Push(&gSearchedPlayers, arg0);
    }
}

u32 lbl_1_bss_7150[4];
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
