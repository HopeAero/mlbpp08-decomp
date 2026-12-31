/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern s32 Random_GetBelow(s32);
#pragma cplusplus on
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
void LifeRivalMaker_OpenGenerator(void *);
void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
extern "C" void fn_1_32EB0(void *);
#pragma cplusplus reset

extern void *Task_Start(void *, void *, s32);
void UpdateTask_End_4B1C(void *);


typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;


extern void *lbl_1_data_13DF50[];
extern void UpdateTask_Create(void*);
#pragma dont_inline on

/* Gives the part that invents the first rival of the player its starting values. */
Unk8003E330* LifeRivalMaker_Create(Unk8003E330* arg0) {
    void* table = ((u8 *)lbl_1_data_13DF50);
    Unk8003E330* result = arg0;
    UpdateTask_Create(result);
    result->unk0 = table;
    return result;
}
#pragma dont_inline reset

extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
/* Deletes the part that invents the first rival of the player and what it holds. */
s32 LifeRivalMaker_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Creates the part that invents the first rival of the player. */
void *LifeRivalMaker_New(void *arg0) {
    void *p = Memory_NewInHeap(0x38, 1);
    if (p != 0) {
        p = LifeRivalMaker_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        LifeRivalMaker_OpenGenerator(p);
    }
    return p;
}

extern void PlayerGenerator_New(void *, int);
/* Opens the maker of invented players for the first rival. */
void LifeRivalMaker_OpenGenerator(void *arg0) {
    PlayerGenerator_New(arg0, 0);
}
typedef struct { s32 lo, hi, v; } R4BF8FC;
typedef struct { u16 v[10]; } A4BF8FC;
typedef struct { u16 v[14]; } B4BF8FC;
typedef struct { void *a; s32 b; s32 c; u8 d, e, f, g; } I4BF8FC;
const R4BF8FC lbl_1_rodata_2EAD8[5] = { {0,150,0}, {150,200,1}, {200,250,2}, {250,300,3}, {300,500,4} };
const A4BF8FC lista4BF8FC = { { 0xEA, 0xFC, 0x106, 0x107, 0x100, 0x114, 0xFFFF, 0, 0, 0 } };
const B4BF8FC listb4BF8FC = { { 0xE0, 0x10F, 0x103, 0xFC, 0x109, 0xFFFF, 0, 0, 0, 0, 0, 0, 0, 0 } };
extern void PackedPlayer_SetProYears(void *, u8);
extern void PackedPlayer_SetBirthYear(void *, u16);
static inline s32 Mode4BF8FC(s32 id) {
    return PlayerTable_IsPitcher((u16)id) ? 1 : 8;
}
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
/* Makes up the player who starts the MLB Life career on the same team, of the same age and a similar level. */
void Life_CreateRival(void) {
    void PackedPlayer_SetMainPosition(void *, u8);
    u8 buf[0xB0];
    u8 tmp[8];
    u32 id;
    void *p;
    const R4BF8FC *e;
    s32 r;
    s32 lvl;
    u32 mode;
    s32 i;
    memset(buf, 0, 0xB0);
    id = Life_GetPlayerId();
    p = (void *)PlayerTable_GetById((u16)id);
    mode = Mode4BF8FC(id);
    r = PlayerWorth_Calc((u16)id, 0, 1);
    lvl = 2;
    e = lbl_1_rodata_2EAD8;
    for (i = 0; i < 5; i++, e++) {
        if (LifeRivalMaker_IsInRange((s32 *)e, r)) {
            lvl = e->v;
            break;
        }
    }
    {
        I4BF8FC info;
        info.a = (void *)Season_GetUserTeam();
        info.b = 0;
        info.c = lvl;
        info.d = mode;
        info.e = 0;
        info.f = Random_GetBelow(3) + 2;
        info.g = 1;
        PlayerGenerator_CreatePlayer(PlayerGenerator_Get(), &info, buf, 0);
    }
    if (mode != 1) {
        ((s32 (*)())PackedPlayer_SetMainPosition)(buf, 8);
        PackedPlayer_SetAptitude(buf, 8, 7);
        PackedPlayer_SetAptitude(buf, 7, 4);
        PackedPlayer_SetAptitude(buf, 9, 4);
        PackedPlayer_SetAptitude(buf, 2, 1);
        PackedPlayer_SetAptitude(buf, 3, 4);
        PackedPlayer_SetAptitude(buf, 4, 6);
        PackedPlayer_SetAptitude(buf, 5, 5);
        PackedPlayer_SetAptitude(buf, 6, 4);
    }
    {
        A4BF8FC a = lista4BF8FC;
        B4BF8FC b = listb4BF8FC;
        PackedPlayer_SetOrigin(buf, 6);
        PackedPlayer_SetSavedName(buf, &a);
        PackedPlayer_SetLastName(buf, &a);
        PackedPlayer_SetFirstName(buf, &b);
    }
    { s32 c = PackedPlayer_GetProYears(p); PackedPlayer_SetProYears(buf, c); }
    PackedPlayer_SetVoiceKey(buf, 0x916D);
    { s32 d = PackedPlayer_GetBirthYear(p); PackedPlayer_SetBirthYear(buf, d); }
    memset(tmp, 0, 8);
    Contract_SetYears((u16)Life_AddTeammate(buf, tmp), 0x19);
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset


/* Tells if the level of the player is between two limits. */
int LifeRivalMaker_IsInRange(s32 *arg0, s32 arg1) {
    int result = 0;
    if (arg1 >= arg0[0] && arg1 <= arg0[1]) {
        result = 1;
    }
    return result;
}


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset
#pragma cplusplus reset


extern void PackedPlayer_SetMainPosition(void *, u8);


#pragma dont_inline on


#pragma dont_inline reset


#pragma optimization_level 3
#pragma cplusplus on
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

#pragma cplusplus reset
#pragma optimization_level reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


void *lbl_1_data_13DF50[8] = {
    0, 0, (void *)LifeRivalMaker_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0,
    (void *)UpdateTask_End_4B1C, 0
};
