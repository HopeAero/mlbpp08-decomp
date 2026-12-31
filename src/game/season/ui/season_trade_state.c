/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
extern s32 Season_GetUserTeam(void);
#pragma cplusplus on
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset


extern void Memory_Delete(void *);

s32 Season_GetUserTeam(void);
void Memory_Delete(void *);

extern void Memory_Delete(void *);

extern int memset();


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on


#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on


#pragma use_lmw_stmw on


#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset


#pragma cplusplus reset

extern void *SeasonTradeState_Create(void *);
extern s32 SearchSession_Get(void);


extern void *lbl_1_data_162798[];
extern void RosterRow_Create(void *);

void *SeasonTradeState_Create(void *arg0) {
    u8 *self = arg0;
    u8 *p;
    u8 *q;
    *(void **)self = ((u8 *)lbl_1_data_162798);
    p = self + 0xBCC;
    do {
        RosterRow_Create(p);
        p += 0x4C;
    } while (p < self + 0xA03C);
    q = self + 0xA03C;
    do {
        RosterRow_Create(q);
        q += 0x4C;
    } while (q < self + 0x134AC);
    *(s32 *)(self + 0x134AC) = 0;
    *(s32 *)(self + 0x134B0) = 0;
    *(s32 *)(self + 0x134B4) = 0x2C;
    *(s32 *)(self + 0x134B8) = -1;
    memset(self + 0xA03C, 0, 0x9470);
    memset(self + 0xBCC, 0, 0x9470);
    memset(self + 4, 0, 0xBC8);
    memset(self + 0x134BC, 0, 0x180);
    memset(self + 0x1363C, 0, 0x100);
    return arg0;
}

extern s32 Season_GetUserTeam(void);
int SeasonTradeState_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma opt_propagation off
void SeasonTradeState_SetSelectedPlayer(u8 *arg0, u16 arg1) {
    typedef struct {
        u8 pad[0x134B4];
        s32 col;
        s32 row;
        u16 ids[1][3][32];
    } Self;
    Self *self = (Self *)arg0;
    s32 row = self->row;
    s32 col = self->col;
    self->ids[row / 4][row % 4][col] = arg1;
}

s32 SeasonTradeState_HasPlayer(u8 *arg0, u16 arg1) {
    typedef struct {
        u8 pad[0x134B4];
        s32 col;
        s32 row;
        u16 ids[1][3][32];
    } Self;
    Self *self = (Self *)arg0;
    s32 r = 0;
    u16 a = self->ids[self->row / 4][0][self->col];
    u16 b = self->ids[self->row / 4][1][self->col];
    u16 c = self->ids[self->row / 4][2][self->col];
    if (arg1 == a || arg1 == b || arg1 == c) {
        r = 1;
    }
    return r;
}
#pragma pop
s32 SeasonTradeState_GetSelectedTeam(u8 *arg0) {
    u8 *p = arg0 + 0x10000;
    return (*(s32 *)(p + 0x34b8) / 4 != 0) ? *(s32 *)(p + 0x34b4) : Season_GetUserTeam();
}


void SeasonTradeState_TakeSearchResult(u8 *arg0, u16 arg1) {
    extern void SearchSession_SetChosenPlayer(s32, u16);
    extern s32 PlayerSearch_GetMode(void);
    extern s32 Player_GetTeam(u16);
    s32 v;
    SearchSession_SetChosenPlayer(SearchSession_Get(), arg1);
    if (SearchSession_Get(), PlayerSearch_GetMode() == 1) {
        v = Player_GetTeam(arg1);
        if (v == Season_GetUserTeam()) {
            *(s32 *)(arg0 + 0x134b8) = 0;
        } else {
            *(s32 *)(arg0 + 0x134b8) = 4;
            *(s32 *)(arg0 + 0x134b4) = v;
        }
        ((void (*)(u8 *, u16))SeasonTradeState_SetSelectedPlayer)(arg0, arg1);
    }
}

s32 SeasonTradeState_SearchPlayers(u8 *arg0) {
    extern s32 PlayerSearch_GetMode(void);
    extern void NumberMap_Create(void *);
    extern void NumberMap_Destroy(void *, int);
    extern void NumberMap_Insert(void *, void *, void *, void *);
    extern s32 SearchSession_RunAmong(s32, void *);
    extern s32 SearchSession_Run(s32);
    s32 mode;
    s32 i;

    SearchSession_Get();
    mode = PlayerSearch_GetMode();
    if (mode == 2 || mode == 3) {
        u8 list[16];
        u8 out[4];
        u16 v;

        NumberMap_Create(list);
        for (i = 0; i < *(s32 *)(arg0 + 0x134B0); i++) {
            if ((u32)(*(s32 *)(arg0 + i * 0x4C + 0xBE0) == 0) != 1) {
                v = *(u16 *)(arg0 + i * 0x4C + 0xBD8);
                NumberMap_Insert(out, list, &v, &v);
            }
        }
        mode = SearchSession_RunAmong(SearchSession_Get(), list);
        NumberMap_Destroy(list, -1);
        return mode;
    } else if (mode == 4) {
        u8 list[16];
        u8 out[4];
        u16 v;

        NumberMap_Create(list);
        for (i = 0; i < *(s32 *)(arg0 + 0x134AC); i++) {
            v = *(u16 *)(arg0 + i * 2 + 4);
            NumberMap_Insert(out, list, &v, &v);
        }
        mode = SearchSession_RunAmong(SearchSession_Get(), list);
        NumberMap_Destroy(list, -1);
        return mode;
    }
    return SearchSession_Run(SearchSession_Get());
}

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on


/* 0x1627A8: layout ids of the message window (SeasonShopRow_ShowItem). */

void *lbl_1_data_162798[4] = { 0, 0, (void *)SeasonTradeState_Destroy, 0 };
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
