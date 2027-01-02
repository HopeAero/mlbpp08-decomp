/* CardCollection. Code from 0x4E94CC to 0x4E9964 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/menu/boot_scene.h"
#include "game/menu/card_team_menu.h"
#include "engine/2d/picture_group.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return (u16 *)(node + 0xC) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = self + 0x14;
    u32 k;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return *(u16 *)(node + 0xC + off * 2);
}
extern void *memset(void *, int, u32);
typedef struct T4E94E0 { u32 a[30]; } T4E94E0;
extern const T4E94E0 gCardTeamFiles;
extern void *PlayerTable_GetById(u16);
extern void Player_Unpack(void *, void *);
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern s32 PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memset(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memset(void *, int, unsigned long);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = (u8 *)&((GlyphText *)self)->list.head; for (k = 0; k < blk; k++) node = *(u8 **)(node + 4); return *(u16 *)(node + 0xC + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

extern u32 CardCollection_GetTeamFile(int);
#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 CardCollection_FindPlayer(u32, u16);
#pragma cplusplus on

extern u8 gCardStates[];

extern u8 gCardStates[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gCardStates[1232];

void CardCollection_Reset(void *arg0) {
    memset(gCardStates, 0, 0x4CE);
}

#pragma optimize_for_size on
u32 CardCollection_GetTeamFile(int arg0) {
    T4E94E0 t = gCardTeamFiles;
    if (Team_IsClub(arg0) != 0) {
        return t.a[arg0 - 1];
    }
    return 0;
}
#pragma optimize_for_size reset

void CardCollection_LoadPlayer(void *arg0, u16 arg1) {
    if (arg0 != 0 && arg1 != 0) {
        Player_Unpack(arg0, PlayerTable_GetById(arg1));
    }
}

s32 CardCollection_FindPlayer(u32 arg0, u16 arg1) {
    int i;
    u16 *p;
    int n;
    if (Team_IsClub(arg0) == 0) {
        return -1;
    }
    p = (u16 *)CardCollection_GetTeamPlayers(arg0);
    if (Team_IsClub(arg0) != 0) {
        n = CardCollection_GetTeamSize(arg0);
    } else {
        n = -1;
    }
    for (i = 0; i < n; i++) {
        if (arg1 == *p) {
            return i;
        }
        p++;
    }
    return -1;
}

u16 CardCollection_GetPlayerId(u32 arg0, s32 arg1) {
    u16 *p;
    s32 n;
    if (Team_IsClub(arg0) == 0) {
        return 0;
    }
    p = (u16 *)CardCollection_GetTeamPlayers(arg0);
    if (Team_IsClub(arg0) != 0) {
        n = CardCollection_GetTeamSize(arg0);
    } else {
        n = -1;
    }
    if (arg1 < 0 || arg1 >= n) {
        return 0;
    }
    return p[arg1];
}

s32 CardCollection_GetCardCount(s32 arg0) {
    if (Team_IsClub(arg0) != 0) {
        return CardCollection_GetTeamSize(arg0);
    }
    return -1;
}

extern u8 gPackedCardStates[];
static inline u8 *fn_1_4E9894_at(s32 x, s32 y) {
    if (y >= 1 && y <= 30 && (u32)x <= 0x28) {
        return gCardStates + (y - 1) * 41 + x;
    }
    return 0;
}
#pragma function_align 4
typedef struct { u8 cell[41]; } Row4E9738;
void CardCollection_Pack(void) {
    s32 i;
    u8 *cell;
    u16 index;
    u8 shift;
    s32 team;
    s32 place;
    index = 0;
    shift = 0;
    for (i = 0; i < 0x136; i++) gPackedCardStates[i] = 0;
    for (team = 0; team < 30; team++) {
        cell = (u8 *)((u32)gCardStates + team * sizeof(Row4E9738));
        for (place = 0; place < 41; cell++, place++) {
            u8 *seen;
            u8 value;
            if (team + 1 < 1 || team + 1 > 30 || (u32)place > 40) {
                seen = 0;
            } else {
                seen = cell;
            }
            value = seen != 0 ? *seen : 0;
            gPackedCardStates[index] |= (value & 3) << shift;
            shift = (shift + 2) & 0xFF;
            if (shift == 8) {
                shift = 0;
                index++;
            }
        }
    }
}
#pragma function_align reset

// w
#pragma dont_inline on
#pragma function_align 4
#pragma ppc_iro_level 1
void CardCollection_Unpack(void) {
    s32 row;
    u8 *cell;
    u16 index;
    u8 shift;
    s32 team;
    s32 place;
    index = 0;
    shift = 0;
    
    for (team = 0; team < 30; team++) {
        cell = gCardStates + team * 41;
        for (place = 0; place < 41; place++, cell++) {
            u8 value = (gPackedCardStates[index] & (3 << shift)) >> shift;
            u8 *seen;
            if (team + 1 < 1 || team + 1 > 30 || (u32)place > 40) {
                seen = 0;
            } else {
                seen = cell;
            }
            if (seen != 0) {
                *seen = value;
            }
            shift = (shift + 2) & 0xFF;
            if (shift == 8) {
                shift = 0;
                index++;
            }
        }
    }
}
#pragma ppc_iro_level reset
#pragma function_align reset

#pragma dont_inline reset

#pragma optimize_for_size on

const T4E94E0 gCardTeamFiles = {
    { FILE_env_player_card_01BAL_ORIOLES, FILE_env_player_card_02BOS_RED_SOX, FILE_env_player_card_03NYY_YANKEES,
    FILE_env_player_card_04TB_DEVILRAYS, FILE_env_player_card_05TOR_BLUE_JAYS, FILE_env_player_card_06CWS_WHITE_SOX,
    FILE_env_player_card_07CLE_INDIANS, FILE_env_player_card_08DET_TIGERS, FILE_env_player_card_09KC_ROYALS,
    FILE_env_player_card_10MIN_TWINS, FILE_env_player_card_11LAA_ANGELS, FILE_env_player_card_12OAK_ATHLETICS,
    FILE_env_player_card_13SEA_MARINERS, FILE_env_player_card_14TEX_RANGERS, FILE_env_player_card_15ATL_BRAVES,
    FILE_env_player_card_16FLA_MARLINS, FILE_env_player_card_17NYM_METS, FILE_env_player_card_18PHI_PHILLIES,
    FILE_env_player_card_19WSH_NATIONALS, FILE_env_player_card_20CHC_CUBS, FILE_env_player_card_21CIN_REDS,
    FILE_env_player_card_22HOU_ASTROS, FILE_env_player_card_23MIL_BREWERS, FILE_env_player_card_24PIT_PIRATES,
    FILE_env_player_card_25STL_CARDINALS, FILE_env_player_card_26ARI_DIAMONDBACKS, FILE_env_player_card_27COL_ROCKIES,
    FILE_env_player_card_28LAD_DODGERS, FILE_env_player_card_29SD_PADRES, FILE_env_player_card_30SF_GIANTS }
};
