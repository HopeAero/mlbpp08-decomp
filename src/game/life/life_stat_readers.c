/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct Fn4A2A60Obj {
    u8 pad0[0x4C];
    u32 a4C_0 : 16; u32 a4C_16 : 3; u32 a4C_19 : 6; u32 a4C_25 : 7;
    u32 pad50;
    u32 a54_0 : 12; u32 a54_12 : 20;
    u32 pad58;
    u32 a5C_0 : 22; u32 a5C_22 : 4; u32 a5C_26 : 6;
    u32 pad60[2];
    u32 a68_0 : 20; u32 a68_20 : 3; u32 a68_23 : 4; u32 a68_27 : 5;
    u32 a6C_0 : 8; u32 a6C_8 : 4; u32 a6C_12 : 4; u32 a6C_16 : 4; u32 a6C_20 : 4; u32 a6C_24 : 8;
    u32 pad70[2];
    u32 a78_0 : 6; u32 a78_6 : 8; u32 a78_14 : 16; u32 a78_30 : 2;
    u32 pad7C;
    u32 a80_0 : 20; u32 a80_20 : 11; u32 a80_31 : 1;
    u32 a84_0 : 4; u32 a84_4 : 5; u32 a84_9 : 23;
} Fn4A2A60Obj;
typedef struct { u8 v[10]; } Stats4ADD94;
typedef struct {
    u32 : 27, a64_27 : 2, a64_29 : 2, : 1;
    u32 a68_0 : 2, : 6, a68_8 : 2, a68_10 : 2, a68_12 : 2, : 4, a68_18 : 2, : 12;
    u32 : 24, a6C_24 : 2, a6C_26 : 3, a6C_29 : 3;
    u32 a70_0 : 1, a70_1 : 2, : 4, a70_7 : 1, : 9, a70_17 : 2, a70_19 : 2, a70_21 : 2, : 4, a70_27 : 2, a70_29 : 2, a70_31 : 1;
    u32 a74_0 : 1, a74_1 : 2, : 4, a74_7 : 3, a74_10 : 1, : 1, a74_12 : 2, : 18;
    u32 : 6, a78_6 : 8, a78_14 : 8, a78_22 : 8, : 2;
} Flags4ADD94;
extern s32 LifeSeason_GetStartKind(void);
static inline s32 GetMode499BA8(void) { return ((s32 (*)(void))LifeSeason_GetStartKind)(); }
static inline Flags4ADD94 *PlayerFlags(Fn4A2A60Obj *p) { return (Flags4ADD94 *)&p->pad60[1]; }
static inline u32 GetFlag70_19(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_19; }
static inline void SetFlag70_19(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_19 = v;
}
static inline u32 GetFlag70_21(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_21; }
static inline void SetFlag70_21(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_21 = v;
}
static inline void SetFlag74_7(Fn4A2A60Obj *p, u32 v) {
    if (v > 7) v = 7;
    PlayerFlags(p)->a74_7 = v;
}
static inline u8 GetStat4ADD94(Stats4ADD94 *s, s32 i) { return s->v[i]; }
static inline void SetStat4ADD94(Stats4ADD94 *s, s32 i, u8 v) { s->v[i] = v; }
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline s32 get49C420(s32 *p) { return p[3]; }
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern u16 Life_GetPlayerId(void);
typedef struct Pair13CE90 { s32 a, b; } Pair13CE90;
static s32 lbl_1_data_13CE90[2] = {0x1055, 0};
static s32 sIds13CE98[4] = {0x40000548, 0x40000500, 0x40000590, 0x400004B8};
static s32 sIds13CEA8[4] = {0x400007D4, 0x400006D0, 0x400006D0, 0x400008D8};
static Pair13CE90 sOriginPair13CE90 = {0x40000070, 0};
static Pair13CE90 sPositionPair13CE90 = {0x40000074, 0x40000078};
void LifePortrait_StepCreateFace(void *);
void LifePortrait_StepLoadFace(void *);
void LifePortrait_StepPlaceFace(void *);
void fn_1_49B840(void);
void fn_1_49B844(void);

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
static u32 sSeqData49B4A4[17] = {
    0x1052, 0x1053, 0x105E, 0,
    0x400000FC, 0x40000144, 0x40000040, 0x4000004C,
    0x40000044, 0x40000048, 0x4000006C, 0x40000040,
    0, 0, 0, 0, 0
};
#pragma force_active reset
static V3_49B5D4 sMethod49B598 = { 0, -1, (s32)LifePortrait_StepCreateFace };
static V3_49B5D4 sMethod49B5D4 = { 0, -1, (s32)LifePortrait_StepLoadFace };
static V3_49B5D4 sMethod49B6D4 = { 0, -1, (s32)LifePortrait_StepPlaceFace };
static V3_49B5D4 sMethod49B840 = { 0, -1, (s32)fn_1_49B840 };
static V3_49B5D4 sMethod49B844 = { 0, -1, (s32)fn_1_49B844 };
#pragma cplusplus on
struct fn_1_49E8A0_child {
    virtual void vf08(s32 arg);
};
#pragma cplusplus reset
extern u32 *Life_GetFeatFlags(void);
extern void PlayerNumberList_PopBack(void *arg0);
extern void *PlayerNumberListIter_Copy(void *arg0, void *arg1);
extern void PlayerNumberListIter_Set(void *arg0, s32 arg1, s32 arg2);
extern s32 Random_GetBelow();
extern signed char PackedPlayer_GetPopularBatterTrait(void *);
extern signed char PackedPlayer_GetPopularPitcherTrait(void *);
typedef struct Tbl4AF540 { s32 v[6]; } Tbl4AF540;
extern const Tbl4AF540 gLifeDraftStartFans;
extern s32 Life_GetPlayerTeam(void);
extern void *PackedPlayer_GetUniformNumber(void);
extern void Life_AddCareerClub();
extern void Life_PickStaffLooks(void);
extern void Life_SetTeamMood(s32 a, s32 b);
extern void Life_PickTeamTheme(void);
extern s32 PlayerNumberList_GetCount();
extern s32 LifeSeason_GetTeamState(void);
extern s32 Life_ChooseNickname(void);
extern void Life_SetNickname();
extern void *LifeContactBook_Get(void);
extern void *LifeContactBook_FindPerson(void *, s32);
extern u8 LifeContact_GetTrust(void *);
extern void LifeContact_SetTrust(void *, s32);
extern void Life_SetMinorsMatches(s32);
extern void PlayerNumberList_Erase(void *arg0, void *arg1, void *arg2);
extern int PlayerNumberListIter_GetIndex(int *arg0);
extern int PlayerNumberList_ReadCount(int *arg0);
extern void *PlayerNumberList_FindByte(void *, s32);
extern void *PlayerNumberList_GetSlot(void *arg0, s32 arg1);
extern void PlayerNumberList_GetEnd(void *arg0, void *arg1);
extern s32 LifeSeason_GetStartKind(void);
void *Life_GetPlayerRecord(void);
s32 Season_GetYearIndex(void);
void Life_KeepYearRecord(s32, void *);
extern void *Season_GetCalendar(void);
typedef struct Flag487 {
    u32 pad : 13;
    u32 f : 1;
    u32 rest : 18;
} Flag487;

typedef struct { u16 a, b; } U16Pair;

typedef struct UnkBits_1_47B72C {
    u32 unk0_0 : 6;
    u32 unk0_6 : 1;
    u32 unk0_7 : 1;
    u32 unk0_8 : 24;
} UnkBits_1_47B72C;

typedef struct Unk4B99F4 {
    u32 unk0_0 : 10;
    u32 unk0_10 : 10;
    u32 unk0_20 : 10;
    u32 unk0_30 : 2;
    u32 unk4_0 : 10;
    u32 unk4_10 : 10;
    u32 unk4_20 : 10;
    u32 unk4_30 : 2;
    u32 unk8_0 : 10;
    u32 unk8_10 : 10;
    u32 unk8_20 : 10;
    u32 unk8_30 : 2;
} Unk4B99F4;
extern Unk4B99F4 *LifeStats_GetSeason(s16);
extern Unk4B99F4 *LifeStats_GetAllStar(s16);
extern Unk4B99F4 *LifeStats_GetVersusClub(s16);
extern Unk4B99F4 *LifeStats_GetWorldSeries(s16);
extern int Stats_CalcRate(int, int);
extern int Stats_CalcCappedRate(int, int);
extern Unk4B99F4 *LifeStats_GetRecentMatch(u8);

typedef struct Unk4A6BB8 {
    u32 unk0_0 : 1;
    u32 unk0_1 : 1;
    u32 unk0_2 : 1;
    u32 unk0_3 : 1;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
} Unk4A6BB8;
extern void LifeGoal_AddOnce(s32, s32);

extern s32 Season_GetToday(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void* LifeSeason_GetSettings(void);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Life_IsPlayerInMinors(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
inline s32 Entry13CE90_x8(void **e) { return (s32)e[2]; }
inline s32 Entry13CE90_xC(void **e) { return (s32)e[3]; }
struct E13CE90 { s32 a, b, c, d; };
inline s32 Entry13CE90_f(E13CE90 *e) { return e->d; }

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma cplusplus on
static inline void Del49D4FC(fn_1_49E8A0_child **p) {
    if (*p != 0) {
        if (*p != 0) (*p)->vf08(1);
        *p = 0;
    }
}

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern s32 Life_IsPitcher(void);

u8 *Life_GetDayBatting(void);
extern u16 Stats_CalcAverage(u32, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma function_align 4

#pragma function_align reset

extern u32 *LifeStats_GetPastCareer(void);

extern s32 LifeDay_GetFlags();

extern s32 Life_CalcYearTax(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void LifeShop_RefillMedicine(void);

extern s32 Season_IsEventDay(s32, s32, s32);
extern s32 Season_IsInPeriod(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *LifeSeason_GetMoveRules(void);
extern void LifeMove_AskCallUp(void *, s32);
extern void Life_JoinNewTeam(void);

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma always_inline on
static inline s32 Test4AAE80(s32 bit) {
    u32 *f = Life_GetFeatFlags();
    if (bit <= 31) return (f[0] & (1 << bit)) != 0;
    return (f[1] & (1 << (bit - 31))) != 0;
}
static inline void Set4AAE80(s32 bit) {
    u32 *f = Life_GetFeatFlags();
    if (bit <= 31) f[0] |= 1 << bit;
    else f[1] |= 1 << (bit - 31);
}
#pragma dont_inline off
extern u32 *Life_GetFeatFlags(void);
static inline s32 Test4AAD5C(u32 *p, s32 n) {
    if (n <= 0x1F) return (p[0] & (1 << n)) != 0;
    return (p[1] & (1 << (n - 0x1F))) != 0;
}
static inline void Set4AAD5C(u32 *p, s32 n) {
    if (n <= 0x1F) p[0] |= 1 << n;
    else p[1] |= 1 << (n - 0x1F);
}

#pragma dont_inline reset

#pragma always_inline reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma always_inline on
static inline s32 Test4AAFC0(s32 bit) {
    u32 *f = Life_GetFeatFlags();
    if (bit <= 31) return (f[0] & (1 << bit)) != 0;
    return (f[1] & (1 << (bit - 31))) != 0;
}
static inline void Set4AAFC0(s32 bit) {
    u32 *f = Life_GetFeatFlags();
    if (bit <= 31) f[0] |= 1 << bit;
    else f[1] |= 1 << (bit - 31);
}

#pragma always_inline reset
#pragma dont_inline reset
#pragma dont_inline off
static inline s32 Test4AB100(u32 *p, s32 n) {
    if (n <= 0x1F) return (p[0] & (1 << n)) != 0;
    return (p[1] & (1 << (n - 0x1F))) != 0;
}
static inline void Set4AB100(u32 *p, s32 n) {
    if (n <= 0x1F) p[0] |= 1 << n;
    else p[1] |= 1 << (n - 0x1F);
}

#pragma dont_inline reset
#pragma dont_inline off
static inline s32 Test4AB21C(u32 *p, s32 n) {
    if (n <= 0x1F) return (p[0] & (1 << n)) != 0;
    return (p[1] & (1 << (n - 0x1F))) != 0;
}
static inline void Set4AB21C(u32 *p, s32 n) {
    if (n <= 0x1F) p[0] |= 1 << n;
    else p[1] |= 1 << (n - 0x1F);
}

#pragma dont_inline reset

u8 Life_GetMinorsMatches(void);

#pragma cplusplus on
extern "C" s32 Life_IsPitcher(void);
#pragma push
#pragma dont_inline off

#pragma pop

extern "C" u8 Life_GetDraftRound(void);

extern "C" void Life_AddFans(s32 arg0);

#pragma cplusplus reset

/* Prepares a new career in MLB Life: the player's place, his salary, contract and first entries of his history. */
void Life_StartCareer(void *arg0) {
    void Life_JoinFirstTeam(void);
    void Life_GiveStartGoal(void);
    void Life_GiveHobbyItems(void);
    void Life_GiveStartGear(void);
    void Life_NoteDraft(void);
    void Life_AddFamilyContacts(void);
    void Life_SetStartFans(void);
    void *buf[4];
    u32 v;
    Life_PlaceNewPlayer();
    PackedPlayer_SetOrigin(Life_GetPlayerRecord(), 9);
    Contract_SetYears((u16)Life_GetPlayerId(), 1);
    v = (u16)Contract_GetSalary((u16)Life_GetPlayerId()) * 1000;
    v /= 100;
    switch (LifeSeason_GetStartKind()) {
    case 0:
        Life_SetHouse(1);
        Life_SetSalary(v);
        Life_SetYearTax(((s32 (*)(u32))Life_CalcYearTax)(v));
        fn_1_5D9790((u16)Life_GetPlayerId());
        LifeStats_SetPastCareer();
        fn_1_4A3EC4(1);
        break;
    case 1:
        Life_SetHouse(0);
        Life_SetSalary(v);
        Life_SetYearTax(0);
        break;
    case 2:
        Life_SetHouse(0);
        Life_SetSalary(v);
        Life_SetYearTax(0);
        break;
    }
    Life_SetEnergy(100);
    Life_SetSecondMood(0x80);
    Life_SetMood(0x80);
    Life_ChooseNickname();
    Life_SetNickname();
    ((void (*)(void *))Life_SetStartFans)(arg0);
    Life_ResetCondition();
    fn_1_4AB914(buf);
    LifeCreation_SetupPlayer(buf);
    Life_JoinFirstTeam();
    ((void (*)(void *))Life_AddFamilyContacts)(arg0);
    ((void (*)(void *))Life_NoteDraft)(arg0);
    ((void (*)(void *))Life_GiveStartGear)(arg0);
    ((void (*)(void *))Life_GiveHobbyItems)(arg0);
    ((void (*)(void *))Life_GiveStartGoal)(arg0);
    LifePractice_MarkKnownPitches();
    Life_KeepYearRecord(0, Life_GetPlayerRecord());
    {
        void *o = (void *)LifeSeason_GetSettings();
        LifeDifficulty_Apply(o, LifeSettings_GetAutoDifficulty(), 0);
    }
    fn_1_4AB924((int)buf, -1);
}

extern s32 *Life_GetFamilyMember(s32);
extern void LifeContact_AddPerson(s32, s32, s32, s32);
extern void Life_SetSpouse(s32);
extern u8 Life_GetDraftRound(void);
extern void Life_AddDraftToHistory(s32, s32, u16);
/* Puts the family of the new player among his contacts and notes who his wife is. */
void Life_AddFamilyContacts(void) {
    s32 id = 0;
    s32 i;
    if (LifeSeason_GetStartKind() == 0 || LifeSeason_GetStartKind() == 2) {
        for (i = 0; i < 6; i++) {
            s32 *p = Life_GetFamilyMember(i);
            if (LifeFamilyMember_IsUsed(p) != 0 && (u32)(*p - 1) <= 2) {
                s32 cmd = id + 0x64;
                LifeContact_AddPerson(cmd, 3, 0x64, 0);
                if (*p == 3) {
                    Life_SetSpouse(cmd);
                }
                id++;
            }
        }
    }
}

BOOL LifeFamilyMember_IsUsed(s32 *arg0) {
    return *arg0 != 0;
}

/* Writes the draft in the history of a player made from nothing. */
void Life_NoteDraft(void) {
    if (LifeSeason_GetStartKind() == 1) {
        s32 a;
        Life_GetPlayerRecord();
        a = (s32)PackedPlayer_GetUniformNumber();
        ((void (*)(s32, s32, u16))Life_AddDraftToHistory)(((s32 (*)())Life_GetDraftRound)(), Life_GetPlayerTeam(), a);
    }
}

extern void LifeItemEntry_Create(void *);
extern void LifeItemEntry_Clear(void *);
extern u32 PackedPlayer_GetBatType(void *);
extern u32 PackedPlayer_GetGloveColor(void *);
extern u32 PackedPlayer_GetAccessory2(void *);
extern u32 PackedPlayer_GetAccessory1(void *);
extern void Life_GiveItem(s32);
/* Gives the new player of MLB Life his first bat, glove, spikes and wristbands. */
void Life_GiveStartGear(void) {
    struct { u16 a; u8 b; u8 c; } s;
    void *p = Life_GetPlayerRecord();
    u32 v;
    LifeItemEntry_Create(&s);
    LifeItemEntry_Clear(&s);
    s.a = 0x41;
    s.c = 0xF;
    s.b = PackedPlayer_GetBatType(p);
    Life_SetEquippedItem(0, (U16Pair *)&s);
    LifeItemEntry_Clear(&s);
    s.a = 0x42;
    s.c = 0xF;
    s.b = PackedPlayer_GetGloveColor(p);
    Life_SetEquippedItem(1, (U16Pair *)&s);
    s.a = 0x50;
    s.c = 1;
    v = PackedPlayer_GetAccessory2(p);
    if ((u8)v != 0) {
        s.b = v - 1;
        Life_SetEquippedItem(3, (U16Pair *)&s);
    }
    v = PackedPlayer_GetAccessory1(p);
    if ((u8)v != 0) {
        s.b = v - 1;
        Life_SetEquippedItem(4, (U16Pair *)&s);
    }
    Life_GiveItem(0x43);
    LifeShop_RefillMedicine();
}

/* Gives the new player of MLB Life his first fans. */
void Life_SetStartFans(void) {
    void *p = Life_GetPlayerRecord();
    u32 v = 0;
    switch (LifeSeason_GetStartKind()) {
    case 0:
        v += 50000;
        if (PackedPlayer_GetPopularBatterTrait(p) != 0 || PackedPlayer_GetPopularPitcherTrait(p) != 0) {
            v += 50000;
        }
        break;
    case 1: {
        Tbl4AF540 t = gLifeDraftStartFans;
        v = t.v[((s32 (*)(void))Life_GetDraftRound)()];
        break;
    }
    case 2:
        v = 10000;
        break;
    }
    if (v > 10) {
        v += Random_GetBelow(v / 10);
    }
    Life_AddFans(v);
}

extern void Life_GiveItem(s32 arg0);
#pragma dont_inline on
/* Gives the new player the article and the first level of the hobby he chose. */
void Life_GiveHobbyItems(void) {
    s32 v;
    if (LifeSeason_GetStartKind() == 1) {
        switch (Life_GetHobby()) {
        case 1: v = 0; Life_GiveItem(0xac); break;
        case 2: v = 1; Life_GiveItem(0xb1); break;
        case 3: v = 2; break;
        case 6: v = 3; Life_GiveItem(0xbc); break;
        case 7: v = 4; Life_GiveItem(0xb5); break;
        case 4: v = 2; Life_GiveItem(0xba); break;
        case 5: v = 2; break;
        default: v = 5; break;
        }
        Life_SetSkillLevel(v, 1);
    }
}
#pragma dont_inline reset
void Life_GiveStartGoal(void) {
    LifeGoal_AddOnce(0x4F, 0);
}

u32 LifeStats_GetSeasonWins(s16 arg0) {
    return LifeStats_GetSeason(arg0)->unk0_0;
}

u32 LifeStats_GetSeasonLosses(s16 arg0) {
    return LifeStats_GetSeason(arg0)->unk0_10;
}

u32 LifeStats_GetSeasonPitchingGames(s16 arg0) {
    return LifeStats_GetSeason(arg0)->unk0_20;
}

u32 LifeStats_GetSeasonStarts(s16 arg0) {
    return LifeStats_GetSeason(arg0)->unk4_0;
}

u32 LifeStats_GetSeasonCompleteGames(s16 arg0) {
    return LifeStats_GetSeason(arg0)->unk4_10;
}

u32 LifeStats_GetSeasonShutouts(s16 arg0) {
    return LifeStats_GetSeason(arg0)->unk4_20;
}

u32 LifeStats_GetSeasonSaves(s16 arg0) {
    return LifeStats_GetSeason(arg0)->unk8_0;
}

u32 LifeStats_GetSeasonSaveChances(s16 arg0) {
    return LifeStats_GetSeason(arg0)->unk8_10;
}

u32 LifeStats_GetSeasonOuts(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[3] >> 15;
}

u32 LifeStats_GetSeasonHitsAllowed(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[3] >> 5) & 0x3FF;
}

u32 LifeStats_GetSeasonGamesFinished(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[4] >> 22;
}

u32 LifeStats_GetSeasonEarnedRuns(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[4] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonWalksAllowed(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[4] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonRunnersCaught(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[5] >> 22;
}

u32 LifeStats_GetSeasonPitchingGrounders(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[5] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonPitchingFlies(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[5] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonStrikeouts(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[6] >> 22;
}

u32 LifeStats_GetSeasonHolds(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[6] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonStealsAllowed(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[6] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonHomeRunsAllowed(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[7] >> 22;
}

u32 LifeStats_GetSeasonRunsAllowed(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[7] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonQualityStarts(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[8] >> 22;
}

u32 LifeStats_GetSeasonHitBatters(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[8] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonWildPitches(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[8] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonTotalBasesAllowed(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[9] >> 22;
}

u32 LifeStats_GetSeasonBattersFaced(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[9] >> 8) & 0x3FFF;
}

u32 LifeStats_GetSeasonPitches(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[10] >> 4) & 0x3FFF;
}

u32 LifeStats_GetSeasonLongestSaveStreak(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[11] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonLongestOutRun(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[12] >> 22;
}

u32 LifeStats_GetSeasonGames(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[16] >> 22;
}

u32 LifeStats_GetSeasonRuns(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[16] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonHits(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[16] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonDoubles(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[17] >> 22;
}

u32 LifeStats_GetSeasonTriples(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[17] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonHomeRuns(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[17] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonRunsBattedIn(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[18] >> 22;
}

u32 LifeStats_GetSeasonWalks(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[18] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonSteals(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[18] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonCaughtStealing(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[19] >> 22;
}

u32 LifeStats_GetSeasonBatterStrikeouts(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[19] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonSacrificeFlies(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[19] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonHitByPitch(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[20] >> 22;
}

u32 LifeStats_GetSeasonPitchesSeen(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[20] >> 8) & 0x3FFF;
}

u32 LifeStats_GetSeasonSacrificeBunts(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[21] >> 22;
}

u32 LifeStats_GetSeasonDoublePlays(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[21] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonPlateAppearances(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[22] >> 18;
}

u32 LifeStats_GetSeasonGrounders(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[22] >> 8) & 0x3FF;
}

u32 LifeStats_GetSeasonFlies(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[23] >> 22;
}

u32 LifeStats_GetSeasonIntentionalWalks(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[23] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonDesignatedHitterStarts(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[24] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonLongestHittingStreak(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[29] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonLongestOnBaseStreak(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[30] >> 22;
}

u32 LifeStats_GetSeasonLongestHitlessRun(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[30] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonFieldingGames(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[33] >> 22;
}

u32 LifeStats_GetSeasonErrors(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[33] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonPutouts(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[34] >> 12) & 0x3FF;
}

u32 LifeStats_GetSeasonAssists(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[34] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonPassedBalls(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[35] >> 22;
}

u32 LifeStats_GetSeasonFieldStarts(s16 arg0) {
    return (((u32 *)LifeStats_GetSeason(arg0))[35] >> 2) & 0x3FF;
}

u32 LifeStats_GetSeasonOutsInField(s16 arg0) {
    return ((u32 *)LifeStats_GetSeason(arg0))[36] >> 15;
}

#pragma optimize_for_size on
u32 LifeStats_GetSeasonGamesInField(s16 arg0) {
    u32 a = ((u32 *)LifeStats_GetSeason(arg0))[37] >> 22;
    u32 b = (((u32 *)LifeStats_GetSeason(arg0))[37] >> 2) & 0x3FF;
    u32 c = (((u32 *)LifeStats_GetSeason(arg0))[37] >> 12) & 0x3FF;
    u32 d = ((u32 *)LifeStats_GetSeason(arg0))[38] >> 22;
    u32 e = (((u32 *)LifeStats_GetSeason(arg0))[38] >> 12) & 0x3FF;
    u32 f = (((u32 *)LifeStats_GetSeason(arg0))[38] >> 2) & 0x3FF;
    u32 g = ((u32 *)LifeStats_GetSeason(arg0))[39] >> 22;
    return b + a + c + d + e + f + g;
}
#pragma optimize_for_size reset
u32 LifeStats_GetSeasonTotalBases(s16 arg0) {
    u32 a = (((u32 *)LifeStats_GetSeason(arg0))[16] >> 2) & 0x3FF;
    u32 b = ((u32 *)LifeStats_GetSeason(arg0))[17] >> 22;
    u32 c = (((u32 *)LifeStats_GetSeason(arg0))[17] >> 12) & 0x3FF;
    u32 d = (((u32 *)LifeStats_GetSeason(arg0))[17] >> 2) & 0x3FF;
    return a + b + c * 2 + d * 3;
}

u32 LifeStats_GetSeasonAtBats(s16 arg0) {
    u32 a = ((u32 *)LifeStats_GetSeason(arg0))[22] >> 18;
    u32 b = (((u32 *)LifeStats_GetSeason(arg0))[18] >> 12) & 0x3FF;
    u32 c = ((u32 *)LifeStats_GetSeason(arg0))[20] >> 22;
    u32 d = (((u32 *)LifeStats_GetSeason(arg0))[19] >> 2) & 0x3FF;
    u32 e = ((u32 *)LifeStats_GetSeason(arg0))[21] >> 22;
    return a - b - c - d - e;
}

#pragma use_lmw_stmw on
int LifeStats_CalcSeasonOnBase(s16 arg0) {
    u32 s;
    u32 f = (((u32 *)LifeStats_GetSeason(arg0))[16] >> 2) & 0x3FF;
    u32 a, b, c, d, e, x;
    s = ((((u32 *)LifeStats_GetSeason(arg0))[18] >> 12) & 0x3FF) + (((u32 *)LifeStats_GetSeason(arg0))[20] >> 22);
    a = ((u32 *)LifeStats_GetSeason(arg0))[22] >> 18;
    b = (((u32 *)LifeStats_GetSeason(arg0))[18] >> 12) & 0x3FF;
    c = ((u32 *)LifeStats_GetSeason(arg0))[20] >> 22;
    d = (((u32 *)LifeStats_GetSeason(arg0))[19] >> 2) & 0x3FF;
    e = ((u32 *)LifeStats_GetSeason(arg0))[21] >> 22;
    x = (((u32 *)LifeStats_GetSeason(arg0))[19] >> 2) & 0x3FF;
    return Stats_CalcRate(f + s, (a - b - c - d - e) + (x + s));
}

int LifeStats_CalcSeasonSlugging(s16 arg0) {
    u32 a = ((u32 *)LifeStats_GetSeason(arg0))[22] >> 18;
    u32 b = (((u32 *)LifeStats_GetSeason(arg0))[18] >> 12) & 0x3FF;
    u32 c = ((u32 *)LifeStats_GetSeason(arg0))[20] >> 22;
    u32 d = (((u32 *)LifeStats_GetSeason(arg0))[19] >> 2) & 0x3FF;
    u32 e = ((u32 *)LifeStats_GetSeason(arg0))[21] >> 22;
    u32 f = (((u32 *)LifeStats_GetSeason(arg0))[16] >> 2) & 0x3FF;
    u32 g = ((u32 *)LifeStats_GetSeason(arg0))[17] >> 22;
    u32 h = (((u32 *)LifeStats_GetSeason(arg0))[17] >> 12) & 0x3FF;
    u32 q = ((u32 *)LifeStats_GetSeason(arg0))[17];
    return Stats_CalcRate((f + g) + ((q & 0xFFC) - ((q >> 2) & 0x3FF) + h * 2), a - b - c - d - e);
}

#pragma use_lmw_stmw on
int LifeStats_CalcSeasonAverage(s16 arg0) {
    u32 a = ((u32 *)LifeStats_GetSeason(arg0))[22] >> 18;
    u32 b = (((u32 *)LifeStats_GetSeason(arg0))[18] >> 12) & 0x3FF;
    u32 c = ((u32 *)LifeStats_GetSeason(arg0))[20] >> 22;
    u32 d = (((u32 *)LifeStats_GetSeason(arg0))[19] >> 2) & 0x3FF;
    u32 e = ((u32 *)LifeStats_GetSeason(arg0))[21] >> 22;
    return Stats_CalcRate((((u32 *)LifeStats_GetSeason(arg0))[16] >> 2) & 0x3FF, a - b - c - d - e);
}

int LifeStats_GetSeasonExtraBaseHits(s16 arg0) {
    u32 a = ((u32 *)LifeStats_GetSeason(arg0))[17] >> 22;
    u32 b = (((u32 *)LifeStats_GetSeason(arg0))[17] >> 12) & 0x3FF;
    return ((((u32 *)LifeStats_GetSeason(arg0))[17] >> 2) & 0x3FF) + (b + a);
}

int LifeStats_CalcSeasonStealRate(s16 arg0) {
    u32 a = ((u32 *)LifeStats_GetSeason(arg0))[19] >> 22;
    u32 b = (((u32 *)LifeStats_GetSeason(arg0))[18] >> 2) & 0x3FF;
    return Stats_CalcRate((((u32 *)LifeStats_GetSeason(arg0))[18] >> 2) & 0x3FF, b + a);
}

int LifeStats_CalcSeasonGroundFlyRatio(s16 arg0) {
    u32 a = ((u32 *)LifeStats_GetSeason(arg0))[23] >> 22;
    return Stats_CalcRate((((u32 *)LifeStats_GetSeason(arg0))[22] >> 8) & 0x3FF, a);
}
#pragma dont_inline off
typedef struct W4B06B4 { u32 a : 10, b : 10, c : 10, d : 2; } W4B06B4;
typedef struct S4B06B4 { u8 pad[0x40]; W4B06B4 w40, w44, w48, w4c, w50, w54; struct { u32 a : 14, b : 18; } w58; } S4B06B4;
#define G4B06B4 ((S4B06B4 *)LifeStats_GetSeason(arg0))
static inline s32 Rest4B06B4(s32 arg0) {
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;

    a = G4B06B4->w58.a;
    b = G4B06B4->w48.b;
    c = G4B06B4->w50.a;
    d = G4B06B4->w4c.c;
    e = G4B06B4->w54.a;
    return a - b - c - d - e;
}
static inline s32 Hits4B06B4(s32 arg0) {
    s32 i;
    s32 j;
    s32 h;
    s32 g;

    g = G4B06B4->w40.c;
    h = G4B06B4->w44.a;
    i = G4B06B4->w44.b;
    j = G4B06B4->w44.c;
    return g + h + (j * 3 + i * 2);
}
s32 LifeStats_CalcSeasonOps(s16 arg0) {
    s32 p;
    s32 q;
    s32 y;
    s32 r;
    s32 x;

    x = G4B06B4->w40.c;
    y = G4B06B4->w48.b + G4B06B4->w50.a;
    p = Rest4B06B4(arg0); q = G4B06B4->w4c.c; r = Stats_CalcRate(x + y, p + (q + y));
    p = Rest4B06B4(arg0); return r + Stats_CalcRate(Hits4B06B4(arg0), p);
}
#undef G4B06B4
#pragma dont_inline reset

int LifeStats_CalcSeasonEra(s16 arg0) {
    int a = (((u32 *)LifeStats_GetSeason(arg0))[4] >> 12) & 0x3FF;
    int v = Stats_CalcCappedRate(a * 27, ((u32 *)LifeStats_GetSeason(arg0))[3] >> 15);
    return v < 9999 ? v : 9999;
}

int LifeStats_CalcSeasonWinRate(s16 arg0) {
    u32 a = (((u32 *)LifeStats_GetSeason(arg0))[0] >> 12) & 0x3FF;
    u32 b = ((u32 *)LifeStats_GetSeason(arg0))[0] >> 22;
    return Stats_CalcRate(((u32 *)LifeStats_GetSeason(arg0))[0] >> 22, b + a);
}

extern int Stats_CalcRate();
int LifeStats_CalcSeasonPitchingGroundFlyRatio(s16 arg0) {
    u32 a = (((u32 *)LifeStats_GetSeason(arg0))[5] >> 2) & 0x3FF;
    return Stats_CalcRate((((u32 *)LifeStats_GetSeason(arg0))[5] >> 12) & 0x3FF, a);
}

int LifeStats_CalcSeasonSluggingAgainst(s16 arg0) {
    u32 a = ((u32 *)LifeStats_GetSeason(arg0))[10] >> 18;
    return Stats_CalcRate(((u32 *)LifeStats_GetSeason(arg0))[9] >> 22, a);
}

int LifeStats_CalcSeasonOnBaseAgainst(s16 arg0) {
    int b;
    int a;
    int c;
    int s;
    a = (((u32 *)LifeStats_GetSeason(arg0))[3] >> 5) & 0x3FF;
    b = (((u32 *)LifeStats_GetSeason(arg0))[4] >> 2) & 0x3FF;
    c = (((u32 *)LifeStats_GetSeason(arg0))[8] >> 12) & 0x3FF;
    s = c + b;
    return Stats_CalcRate(a + s, s + (((u32 *)LifeStats_GetSeason(arg0))[10] >> 18));
}

int LifeStats_CalcSeasonAverageAgainst(s16 arg0) {
    if (((((u32 *)LifeStats_GetSeason(arg0))[0] >> 2) & 0x3FF) == 0) {
        return 0;
    }
    {
        u32 b = ((u32 *)LifeStats_GetSeason(arg0))[10] >> 18;
        return Stats_CalcRate((((u32 *)LifeStats_GetSeason(arg0))[3] >> 5) & 0x3FF, b);
    }
}

int LifeStats_CalcSeasonStrikeoutWalkRatio(s16 arg0) {
    u32 b = (((u32 *)LifeStats_GetSeason(arg0))[4] >> 2) & 0x3FF;
    return Stats_CalcRate(((u32 *)LifeStats_GetSeason(arg0))[6] >> 22, b);
}

int LifeStats_CalcSeasonWhip(s16 arg0) {
    int a = (((u32 *)LifeStats_GetSeason(arg0))[4] >> 2) & 0x3FF;
    int b = (((u32 *)LifeStats_GetSeason(arg0))[3] >> 5) & 0x3FF;
    int s = a + b;
    LifeStats_GetSeason(arg0);
    return Stats_CalcRate(s * 3, ((u32 *)LifeStats_GetSeason(arg0))[3] >> 15);
}

int LifeStats_CalcSeasonWalksPerNine(s16 arg0) {
    if (((((u32 *)LifeStats_GetSeason(arg0))[0] >> 2) & 0x3FF) == 0) {
        return 0;
    }
    {
        u32 b = ((u32 *)LifeStats_GetSeason(arg0))[3] >> 15;
        return Stats_CalcPerNine(((((u32 *)LifeStats_GetSeason(arg0))[4] >> 2) & 0x3FF) * 3, b);
    }
}

int LifeStats_CalcSeasonStrikeoutsPerNine(s16 arg0) {
    if (((((u32 *)LifeStats_GetSeason(arg0))[0] >> 2) & 0x3FF) == 0) {
        return 0;
    } else {
        u32 b = ((u32 *)LifeStats_GetSeason(arg0))[3] >> 15;
        return Stats_CalcPerNine((((u32 *)LifeStats_GetSeason(arg0))[6] >> 22) * 3, b);
    }
}

int LifeStats_CalcSeasonHomeRunsPerNine(s16 arg0) {
    if (((((u32 *)LifeStats_GetSeason(arg0))[0] >> 2) & 0x3FF) == 0) {
        return 0;
    } else {
        u32 b = ((u32 *)LifeStats_GetSeason(arg0))[3] >> 15;
        return Stats_CalcPerNine((((u32 *)LifeStats_GetSeason(arg0))[7] >> 22) * 3, b);
    }
}

int LifeStats_CalcSeasonQualityStartRate(s16 arg0) {
    u32 b = ((u32 *)LifeStats_GetSeason(arg0))[1] >> 22;
    return Stats_CalcRate(((u32 *)LifeStats_GetSeason(arg0))[8] >> 22, b);
}

int LifeStats_CalcSeasonRangeFactor(s16 arg0) {
    u32 a = ((u32 *)LifeStats_GetSeason(arg0))[33] >> 22;
    int x = Stats_CalcRate((((u32 *)LifeStats_GetSeason(arg0))[34] >> 2) & 0x3FF, a);
    u32 c = ((u32 *)LifeStats_GetSeason(arg0))[33] >> 22;
    int y = Stats_CalcRate((((u32 *)LifeStats_GetSeason(arg0))[34] >> 12) & 0x3FF, c);
    return y + x;
}

int LifeStats_CalcSeasonFieldingPercentage(s16 arg0) {
    int a = (((u32 *)LifeStats_GetSeason(arg0))[34] >> 2) & 0x3FF;
    int b = (((u32 *)LifeStats_GetSeason(arg0))[34] >> 12) & 0x3FF;
    int s = b + a;
    return Stats_CalcRate(s, s + ((((u32 *)LifeStats_GetSeason(arg0))[33] >> 12) & 0x3FF));
}

u32 LifeStats_GetWinsUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[0] >> 22;
    }
    return sum + (LifeStats_GetPastCareer()[0] >> 18);
}

u32 LifeStats_GetLossesUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[0] >> 12) & 0x3FF;
    }
    return sum + ((LifeStats_GetPastCareer()[0] >> 4) & 0x3FFF);
}

u32 LifeStats_GetPitchingGamesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[0] >> 2) & 0x3FF;
    }
    sum += LifeStats_GetPastCareer()[1] >> 18;
    return sum;
}

u32 LifeStats_GetStartsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[1] >> 22;
    }
    return sum;
}

u32 LifeStats_GetCompleteGamesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[1] >> 12) & 0x3FF;
    }
    sum += (LifeStats_GetPastCareer()[1] >> 4) & 0x3FFF;
    return sum;
}

u32 LifeStats_GetShutoutsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[1] >> 2) & 0x3FF;
    }
    sum += LifeStats_GetPastCareer()[2] >> 18;
    return sum;
}

u32 LifeStats_GetSavesUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[2] >> 22;
    }
    return sum + ((LifeStats_GetPastCareer()[2] >> 4) & 0x3FFF);
}

u32 LifeStats_GetSaveChancesUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[2] >> 12) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetOutsUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[3] >> 15;
    }
    return sum + (LifeStats_GetPastCareer()[3] >> 15);
}

u32 LifeStats_GetHitsAllowedUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[3] >> 5) & 0x3FF;
    }
    return sum + ((LifeStats_GetPastCareer()[3] >> 1) & 0x3FFF);
}

u32 LifeStats_GetGamesFinishedUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[4] >> 22;
    }
    return sum;
}

u32 LifeStats_GetEarnedRunsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[4] >> 12) & 0x3FF;
    }
    sum += LifeStats_GetPastCareer()[4] >> 18;
    return sum;
}

u32 LifeStats_GetWalksAllowedUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[4] >> 2) & 0x3FF;
    }
    sum += (LifeStats_GetPastCareer()[4] >> 4) & 0x3FFF;
    return sum;
}

u32 LifeStats_GetRunnersCaughtUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[5] >> 22;
    }
    return sum;
}

u32 LifeStats_GetPitchingGroundersUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[5] >> 12) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetPitchingFliesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[5] >> 2) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetStrikeoutsUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[6] >> 22;
    }
    return sum + (((u32 *)LifeStats_GetPastCareer())[5] >> 18);
}

u32 LifeStats_GetHoldsUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[6] >> 12) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetStealsAllowedUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[6] >> 2) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetHomeRunsAllowedUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[7] >> 22;
    }
    return sum + ((LifeStats_GetPastCareer()[5] >> 4) & 0x3FFF);
}

u32 LifeStats_GetRunsAllowedUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[7] >> 2) & 0x3FF;
    }
    sum += LifeStats_GetPastCareer()[6] >> 18;
    return sum;
}

u32 LifeStats_GetQualityStartsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[8] >> 22;
    }
    return sum;
}

u32 LifeStats_GetHitBattersUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[8] >> 12) & 0x3FF;
    }
    sum += (((u32 *)LifeStats_GetPastCareer())[6] >> 4) & 0x3FFF;
    return sum;
}

u32 LifeStats_GetWildPitchesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[8] >> 2) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetTotalBasesAllowedUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[9] >> 22;
    }
    return sum;
}

u32 LifeStats_GetBattersFacedUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[9] >> 8) & 0x3FFF;
    }
    return sum;
}

u32 LifeStats_GetPitchesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[10] >> 4) & 0x3FFF;
    }
    return sum;
}

u32 LifeStats_GetLongestSaveStreakUpTo(s16 arg0) {
    u32 max = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        if (max < ((((u32 *)LifeStats_GetSeason(arg0))[11] >> 12) & 0x3FF)) {
            max = (((u32 *)LifeStats_GetSeason(arg0))[11] >> 12) & 0x3FF;
        }
    }
    return max;
}

u32 LifeStats_GetLongestOutRunUpTo(s16 arg0) {
    u32 max = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        if (max < (((u32 *)LifeStats_GetSeason(arg0))[12] >> 22)) {
            max = ((u32 *)LifeStats_GetSeason(arg0))[12] >> 22;
        }
    }
    return max;
}

u32 LifeStats_GetGamesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[16] >> 22;
    }
    return sum + (LifeStats_GetPastCareer()[7] >> 18);
}

u32 LifeStats_GetRunsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[16] >> 12) & 0x3FF;
    }
    sum += (((u32 *)LifeStats_GetPastCareer())[7] >> 4) & 0x3FFF;
    return sum;
}

u32 LifeStats_GetHitsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[16] >> 2) & 0x3FF;
    }
    sum += ((u32 *)LifeStats_GetPastCareer())[8] >> 18;
    return sum;
}

u32 LifeStats_GetDoublesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[17] >> 22;
    }
    return sum + ((LifeStats_GetPastCareer()[8] >> 4) & 0x3FFF);
}

u32 LifeStats_GetTriplesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[17] >> 12) & 0x3FF;
    }
    sum += ((u32 *)LifeStats_GetPastCareer())[9] >> 18;
    return sum;
}

u32 LifeStats_GetHomeRunsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[17] >> 2) & 0x3FF;
    }
    sum += (((u32 *)LifeStats_GetPastCareer())[9] >> 4) & 0x3FFF;
    return sum;
}

u32 LifeStats_GetRunsBattedInUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[18] >> 22;
    }
    return sum + (((u32 *)LifeStats_GetPastCareer())[10] >> 18);
}

u32 LifeStats_GetWalksUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[18] >> 12) & 0x3FF;
    }
    sum += (((u32 *)LifeStats_GetPastCareer())[12] >> 4) & 0x3FFF;
    return sum;
}

u32 LifeStats_GetStealsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[18] >> 2) & 0x3FF;
    }
    sum += (((u32 *)LifeStats_GetPastCareer())[10] >> 4) & 0x3FFF;
    return sum;
}

u32 LifeStats_GetCaughtStealingUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[19] >> 22;
    }
    return sum;
}

u32 LifeStats_GetBatterStrikeoutsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[19] >> 12) & 0x3FF;
    }
    sum += ((u32 *)LifeStats_GetPastCareer())[11] >> 18;
    return sum;
}

u32 LifeStats_GetSacrificeFliesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[19] >> 2) & 0x3FF;
    }
    sum += (((u32 *)LifeStats_GetPastCareer())[11] >> 4) & 0x3FFF;
    return sum;
}

u32 LifeStats_GetHitByPitchUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[20] >> 22;
    }
    return sum + (((u32 *)LifeStats_GetPastCareer())[13] >> 18);
}

u32 LifeStats_GetPitchesSeenUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[20] >> 8) & 0x3FFF;
    }
    return sum;
}

u32 LifeStats_GetSacrificeBuntsUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[21] >> 22;
    }
    return sum + (((u32 *)LifeStats_GetPastCareer())[12] >> 18);
}

u32 LifeStats_GetDoublePlaysUpTo(int arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[21] >> 12) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetPlateAppearancesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[22] >> 18;
    }
    sum += ((LifeStats_GetPastCareer()[13] >> 1) & 0x1FFFF) + (LifeStats_GetPastCareer()[13] >> 18) + ((LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF) + (LifeStats_GetPastCareer()[12] >> 18) + ((LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF);
    return sum;
}

u32 LifeStats_GetGroundersUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[22] >> 8) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetFliesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[23] >> 22;
    }
    return sum;
}

u32 LifeStats_GetIntentionalWalksUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[23] >> 12) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetDesignatedHitterStartsUpTo(s16 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[24] >> 2) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetLongestHittingStreakUpTo(s16 arg0) {
    u32 max = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        if (max < ((((u32 *)LifeStats_GetSeason(arg0))[29] >> 12) & 0x3FF)) {
            max = (((u32 *)LifeStats_GetSeason(arg0))[29] >> 12) & 0x3FF;
        }
    }
    return max;
}

u32 LifeStats_GetLongestOnBaseStreakUpTo(s16 arg0) {
    u32 max = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        if (max < (((u32 *)LifeStats_GetSeason(arg0))[30] >> 22)) {
            max = ((u32 *)LifeStats_GetSeason(arg0))[30] >> 22;
        }
    }
    return max;
}

u32 LifeStats_GetLongestHitlessRunUpTo(s16 arg0) {
    u32 max = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        if (max < ((((u32 *)LifeStats_GetSeason(arg0))[30] >> 2) & 0x3FF)) {
            max = (((u32 *)LifeStats_GetSeason(arg0))[30] >> 2) & 0x3FF;
        }
    }
    return max;
}

u32 LifeStats_GetFieldingGamesUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[33] >> 22;
    }
    return sum;
}

u32 LifeStats_GetErrorsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[33] >> 12) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetPutoutsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[34] >> 12) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetAssistsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[34] >> 2) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetPassedBallsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[35] >> 22;
    }
    return sum;
}

u32 LifeStats_GetFieldStartsUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[35] >> 2) & 0x3FF;
    }
    return sum;
}

u32 LifeStats_GetOutsInFieldUpTo(s32 arg0) {
    u32 sum = 0;
    u8 i;
    for (i = 0; i <= arg0; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[36] >> 15;
    }
    return sum;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)

static inline s32 a04B2930(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[39] >> 22;
    }
    return sum;
}
static inline s32 a14B2930(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[38] >> 2) & 0x3FF;
    }
    return sum;
}
static inline s32 a24B2930(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[38] >> 12) & 0x3FF;
    }
    return sum;
}
static inline s32 a34B2930(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[38] >> 22;
    }
    return sum;
}
static inline s32 a44B2930(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[37] >> 12) & 0x3FF;
    }
    return sum;
}
static inline s32 a54B2930(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[37] >> 2) & 0x3FF;
    }
    return sum;
}
static inline s32 a64B2930(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[37] >> 22;
    }
    return sum;
}
s32 LifeStats_GetGamesInFieldUpTo(s32 n) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    a = a04B2930(n); b = a14B2930(n); c = a24B2930(n); d = a34B2930(n); e = a44B2930(n); f = a54B2930(n); g = a64B2930(n);
    return f + g + e + d + c + b + a;
}
#pragma dont_inline reset

int LifeStats_GetTotalBasesUpTo(int arg0) {
    int a = 0;
    u8 j = 0;
    int b;
    u8 k;
    u8 i;
    u8 n;
    u32 sum;
    int c;
    int d;
    for (; j <= arg0; j++) {
        a += (((u32 *)LifeStats_GetSeason(j))[16] >> 2) & 0x3FF;
    }
    a += LifeStats_GetPastCareer()[8] >> 18;
    b = 0;
    for (k = 0; k <= arg0; k++) {
        b += ((u32 *)LifeStats_GetSeason(k))[17] >> 22;
    }
    b += (LifeStats_GetPastCareer()[8] >> 4) & 0x3FFF;
    sum = 0;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[17] >> 12) & 0x3FF;
    }
    sum += LifeStats_GetPastCareer()[9] >> 18;
    c = sum * 2;
    d = 0;
    for (n = 0; n <= arg0; n++) {
        d += (((u32 *)LifeStats_GetSeason(n))[17] >> 2) & 0x3FF;
    }
    d += (LifeStats_GetPastCareer()[9] >> 4) & 0x3FFF;
    d *= 3;
    return (c + a) + (d + b);
}
#pragma ppc_iro_level 1
s32 LifeStats_GetAtBatsUpTo(s32 n) {
s32 total = 0;
u8 j;
s32 a;
s32 b;
s32 c;
s32 d;
u8 i;

    for (i = 0; i <= n; i++) {
        total += ((u32 *)LifeStats_GetSeason(i))[22] >> 18;
    }
    total += ((LifeStats_GetPastCareer()[13] >> 1) & 0x1FFFF) + (LifeStats_GetPastCareer()[13] >> 18) + ((LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF)
           + (LifeStats_GetPastCareer()[12] >> 18) + ((LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF);
    a = 0;
    for (i = 0; i <= n; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[18] >> 12) & 0x3FF;
    }
    a += (LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF;
    b = 0;
    for (i = 0; i <= n; i++) {
        b += ((u32 *)LifeStats_GetSeason(i))[20] >> 22;
    }
    b += LifeStats_GetPastCareer()[13] >> 18;
    c = 0;
    for (j = 0; j <= n; j++) {
        c += (((u32 *)LifeStats_GetSeason(j))[19] >> 2) & 0x3FF;
    }
    c += (LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF;
    d = 0;
    for (j = 0; j <= n; j++) {
        d += ((u32 *)LifeStats_GetSeason(j))[21] >> 22;
    }
    d += LifeStats_GetPastCareer()[12] >> 18;
    return total - a - b - c - d;
}
#pragma ppc_iro_level reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
static inline s32 hits4B2DB8(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[16] >> 2) & 0x3FF;
    }
    sum += LifeStats_GetPastCareer()[8] >> 18;
    return sum;
}
static inline s32 balls4B2DB8(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[18] >> 12) & 0x3FF;
    }
    sum += (LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF;
    return sum;
}
static inline s32 hurts4B2DB8(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[20] >> 22;
    }
    sum += LifeStats_GetPastCareer()[13] >> 18;
    return sum;
}
static inline s32 flies4B2DB8(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[19] >> 2) & 0x3FF;
    }
    sum += (LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF;
    return sum;
}
static inline s32 atBats4B2DB8(s32 n) {
    u8 i;
    u8 j;
    s32 total;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    total = 0;
    for (i = 0; i <= n; i++) {
        total += ((u32 *)LifeStats_GetSeason(i))[22] >> 18;
    }
    total += ((LifeStats_GetPastCareer()[13] >> 1) & 0x1FFFF) + (LifeStats_GetPastCareer()[13] >> 18) + ((LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF)
           + (LifeStats_GetPastCareer()[12] >> 18) + ((LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF);
    a = 0;
    for (i = 0; i <= n; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[18] >> 12) & 0x3FF;
    }
    a += (LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF;
    b = 0;
    for (i = 0; i <= n; i++) {
        b += ((u32 *)LifeStats_GetSeason(i))[20] >> 22;
    }
    b += LifeStats_GetPastCareer()[13] >> 18;
    c = 0;
    for (i = 0; i <= n; i++) {
        c += (((u32 *)LifeStats_GetSeason(i))[19] >> 2) & 0x3FF;
    }
    c += (LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF;
    d = 0;
    for (j = 0; j <= n; j++) {
        d += ((u32 *)LifeStats_GetSeason(j))[21] >> 22;
    }
    d += LifeStats_GetPastCareer()[12] >> 18;
    return total - a - b - c - d;
}
int LifeStats_CalcOnBaseUpTo(s32 n) {
    s32 hits;
    s32 free;
    s32 flies;
    s32 hurt;
    s32 bats;
    hits = hits4B2DB8(n);
    free = balls4B2DB8(n); hurt = hurts4B2DB8(n); free += hurt;
    bats = atBats4B2DB8(n);
    flies = flies4B2DB8(n); flies += free; return Stats_CalcRate(hits + free, bats + flies);
}
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
static inline int bases4B3084(int arg0) {
    u32 sum;
    int a;
    u8 k;
    int c;
    u8 i;
    u8 j;
    int b;
    int d;
    u8 n;
    a = 0;
    for (j = 0; j <= arg0; j++) {
        a += (((u32 *)LifeStats_GetSeason(j))[16] >> 2) & 0x3FF;
    }
    a += LifeStats_GetPastCareer()[8] >> 18;
    b = 0;
    for (k = 0; k <= arg0; k++) {
        b += ((u32 *)LifeStats_GetSeason(k))[17] >> 22;
    }
    b += (LifeStats_GetPastCareer()[8] >> 4) & 0x3FFF;
    sum = 0;
    for (i = 0; i <= arg0; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[17] >> 12) & 0x3FF;
    }
    sum += LifeStats_GetPastCareer()[9] >> 18;
    c = sum * 2;
    d = 0;
    for (n = 0; n <= arg0; n++) {
        d += (((u32 *)LifeStats_GetSeason(n))[17] >> 2) & 0x3FF;
    }
    d += (LifeStats_GetPastCareer()[9] >> 4) & 0x3FFF;
    d *= 3;
    return (c + a) + (d + b);
}

static inline s32 atBats4B3084(s32 n) {
    u8 i;
    u8 j;
    s32 total;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    total = 0;
    for (i = 0; i <= n; i++) {
        total += ((u32 *)LifeStats_GetSeason(i))[22] >> 18;
    }
    total += ((LifeStats_GetPastCareer()[13] >> 1) & 0x1FFFF) + (LifeStats_GetPastCareer()[13] >> 18) + ((LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF)
           + (LifeStats_GetPastCareer()[12] >> 18) + ((LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF);
    a = 0;
    for (i = 0; i <= n; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[18] >> 12) & 0x3FF;
    }
    a += (LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF;
    b = 0;
    for (i = 0; i <= n; i++) {
        b += ((u32 *)LifeStats_GetSeason(i))[20] >> 22;
    }
    b += LifeStats_GetPastCareer()[13] >> 18;
    c = 0;
    for (i = 0; i <= n; i++) {
        c += (((u32 *)LifeStats_GetSeason(i))[19] >> 2) & 0x3FF;
    }
    c += (LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF;
    d = 0;
    for (j = 0; j <= n; j++) {
        d += ((u32 *)LifeStats_GetSeason(j))[21] >> 22;
    }
    d += LifeStats_GetPastCareer()[12] >> 18;
    return total - a - b - c - d;
}

int LifeStats_CalcSluggingUpTo(s32 n) {
    return Stats_CalcRate(bases4B3084(n), atBats4B3084(n));
}
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
static inline s32 base4B335C(s32 n) {
    s32 base = 0;
    u8 i;

    for (i = 0; i <= n; i++) {
        base += (((u32 *)LifeStats_GetSeason(i))[16] >> 2) & 0x3FF;
    }
    base += LifeStats_GetPastCareer()[8] >> 18;
    return base;
}
static inline s32 sum4B335C(s32 n) {
    u8 j;
    u8 i;
    s32 total;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    total = 0;

    for (j = 0; j <= n; j++) {
        total += ((u32 *)LifeStats_GetSeason(j))[ 22 ] >> 18;
    }
    total += ((LifeStats_GetPastCareer()[13] >> 1) & 0x1FFFF) + (LifeStats_GetPastCareer()[13] >> 18) + ((LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF)
           + (LifeStats_GetPastCareer()[12] >> 18) + ((LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF);
    a = 0;
    for (j = 0; j <= n; j++) {
        a += (((u32 *)LifeStats_GetSeason(j))[18] >> 12) & 0x3FF;
    }
    a += (LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF;
    b = 0;
    for (j = 0; j <= n; j++) {
        b += ((u32 *)LifeStats_GetSeason(j))[20] >> 22;
    }
    b += LifeStats_GetPastCareer()[13] >> 18;
    c = 0;
    for (j = 0; j <= n; j++) {
        c += (((u32 *)LifeStats_GetSeason(j))[19] >> 2) & 0x3FF;
    }
    c += (LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF;
    d = 0;
    for (i = 0; i <= n; i++) {
        d += ((u32 *)LifeStats_GetSeason(i))[21] >> 22;
    }
    d += LifeStats_GetPastCareer()[12] >> 18;
    return total - a - b - c - d;
}
int LifeStats_CalcAverageUpTo(s32 n) {
    s32 base = base4B335C(n);
    return Stats_CalcRate(base, sum4B335C(n));
}
#pragma dont_inline reset

#pragma opt_propagation off
#pragma opt_lifetimes off
int LifeStats_GetExtraBaseHitsUpTo(int arg0) {
    int n = arg0;
    u8 i;
    int a = 0;
    int b;
    int c;
    for (i = 0; i <= n; i++) {
        a += ((u32 *)LifeStats_GetSeason(i))[17] >> 22;
    }
    a += (LifeStats_GetPastCareer()[8] >> 4) & 0x3FFF;
    b = 0;
    for (i = 0; i <= n; i++) {
        b += (((u32 *)LifeStats_GetSeason(i))[17] >> 12) & 0x3FF;
    }
    b += LifeStats_GetPastCareer()[9] >> 18;
    c = 0;
    for (i = 0; i <= n; i++) {
        c += (((u32 *)LifeStats_GetSeason(i))[17] >> 2) & 0x3FF;
    }
    c += (LifeStats_GetPastCareer()[9] >> 4) & 0x3FFF;
    return c + (a + b);
}
#pragma opt_lifetimes reset
#pragma opt_propagation reset
void LifeStats_CalcStealRateUpTo(int arg0) {
    int a = 0;
    u8 i = 0;
    int b;
    int c;
    for (; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[18] >> 2) & 0x3FF;
    }
    a += (LifeStats_GetPastCareer()[10] >> 4) & 0x3FFF;
    b = 0;
    for (i = 0; i <= arg0; i++) {
        b += (((u32 *)LifeStats_GetSeason(i))[18] >> 2) & 0x3FF;
    }
    b += (LifeStats_GetPastCareer()[10] >> 4) & 0x3FFF;
    c = 0;
    for (i = 0; i <= arg0; i++) {
        c += ((u32 *)LifeStats_GetSeason(i))[19] >> 22;
    }
    Stats_CalcRate(a, b + c);
}

int LifeStats_CalcGroundFlyRatioUpTo(int arg0) {
    int a = 0;
    u8 i;
    int b;
    for (i = 0; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[22] >> 8) & 0x3FF;
    }
    b = 0;
    for (i = 0; i <= arg0; i++) {
        b += ((u32 *)LifeStats_GetSeason(i))[23] >> 22;
    }
    return Stats_CalcRate(a, b);
}
/* on-base average plus slugging */
s32 LifeStats_CalcOpsUpTo(s32 n) {
    s32 bases;
    s32 bunts2;
    s32 flies2;
    s32 hurts2;
    s32 walks;
    s32 walks2;
    s32 plate2;
    s32 free;
    s32 hits;
    s32 bunts;
    s32 flies;
    s32 hurts;
    s32 walks1;
    s32 plate;
    s32 hits2;
    s32 doubles;
    s32 homers;
    s32 triples;
    s32 triples2;
    u32 atBats;
    s32 sacFlies;
    s32 onBase;
    s32 hurt;
    u8 j;
    u8 l;
    u8 k;
    u8 i;
    /* times on base: hits, walks and hit by pitch over at-bats, walks, hits by pitch and sacrifice flies */
    hits = 0;
    for (l = 0; l <= n; l++) {
        hits += (((u32 *)LifeStats_GetSeason(l))[16] >> 2) & 0x3FF;
    }
    hits += LifeStats_GetPastCareer()[8] >> 18;
    walks = 0;
    for (i = 0; i <= n; i++) {
        walks += (((u32 *)LifeStats_GetSeason(i))[18] >> 12) & 0x3FF;
    }
    walks += (LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF;
    hurt = 0;
    for (l = 0; l <= n; l++) {
        hurt += ((u32 *)LifeStats_GetSeason(l))[20] >> 22;
    }
    hurt += LifeStats_GetPastCareer()[13] >> 18;
    free = walks + hurt;
    plate = 0;
    for (l = 0; l <= n; l++) {
        plate += ((u32 *)LifeStats_GetSeason(l))[22] >> 18;
    }
    plate += ((LifeStats_GetPastCareer()[13] >> 1) & 0x1FFFF) + (LifeStats_GetPastCareer()[13] >> 18) + ((LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF) + (LifeStats_GetPastCareer()[12] >> 18) + ((LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF);
    walks1 = 0;
    for (l = 0; l <= n; l++) {
        walks1 += (((u32 *)LifeStats_GetSeason(l))[18] >> 12) & 0x3FF;
    }
    walks1 += (LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF;
    hurts = 0;
    for (l = 0; l <= n; l++) {
        hurts += ((u32 *)LifeStats_GetSeason(l))[20] >> 22;
    }
    hurts += LifeStats_GetPastCareer()[13] >> 18;
    flies = 0;
    for (l = 0; l <= n; l++) {
        flies += (((u32 *)LifeStats_GetSeason(l))[19] >> 2) & 0x3FF;
    }
    flies += (LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF;
    bunts = 0;
    for (i = 0; i <= n; i++) {
        bunts += ((u32 *)LifeStats_GetSeason(i))[21] >> 22;
    }
    bunts += LifeStats_GetPastCareer()[12] >> 18;
    atBats = plate - walks1 - hurts - flies - bunts;
    sacFlies = 0;
    for (k = 0; k <= n; k++) {
        sacFlies += (((u32 *)LifeStats_GetSeason(k))[19] >> 2) & 0x3FF;
    }
    sacFlies += (LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF;
    onBase = Stats_CalcRate(hits + free, atBats + (sacFlies + free));
    /* total bases over at-bats */
    hits2 = 0;
    for (i = 0; i <= n; i++) {
        hits2 += (((u32 *)LifeStats_GetSeason(i))[16] >> 2) & 0x3FF;
    }
    hits2 += LifeStats_GetPastCareer()[8] >> 18;
    doubles = 0;
    for (i = 0; i <= n; i++) {
        doubles += ((u32 *)LifeStats_GetSeason(i))[17] >> 22;
    }
    doubles += (LifeStats_GetPastCareer()[8] >> 4) & 0x3FFF;
    triples = 0;
    for (i = 0; i <= n; i++) {
        triples += (((u32 *)LifeStats_GetSeason(i))[17] >> 12) & 0x3FF;
    }
    triples += LifeStats_GetPastCareer()[9] >> 18;
    triples2 = triples * 2;
    homers = 0;
    for (j = 0; j <= n; j++) {
        homers += (((u32 *)LifeStats_GetSeason(j))[17] >> 2) & 0x3FF;
    }
    homers += (LifeStats_GetPastCareer()[9] >> 4) & 0x3FFF;
    homers *= 3;
    bases = triples2 + hits2 + (homers + doubles);
    plate2 = 0;
    for (i = 0; i <= n; i++) {
        plate2 += ((u32 *)LifeStats_GetSeason(i))[22] >> 18;
    }
    plate2 += ((LifeStats_GetPastCareer()[13] >> 1) & 0x1FFFF) + (LifeStats_GetPastCareer()[13] >> 18) + ((LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF) + (LifeStats_GetPastCareer()[12] >> 18) + ((LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF);
    walks2 = 0;
    for (i = 0; i <= n; i++) {
        walks2 += (((u32 *)LifeStats_GetSeason(i))[18] >> 12) & 0x3FF;
    }
    walks2 += (LifeStats_GetPastCareer()[12] >> 4) & 0x3FFF;
    hurts2 = 0;
    for (i = 0; i <= n; i++) {
        hurts2 += ((u32 *)LifeStats_GetSeason(i))[20] >> 22;
    }
    hurts2 += LifeStats_GetPastCareer()[13] >> 18;
    flies2 = 0;
    for (j = 0; j <= n; j++) {
        flies2 += (((u32 *)LifeStats_GetSeason(j))[19] >> 2) & 0x3FF;
    }
    flies2 += (LifeStats_GetPastCareer()[11] >> 4) & 0x3FFF;
    bunts2 = 0;
    for (i = 0; i <= n; i++) {
        bunts2 += ((u32 *)LifeStats_GetSeason(i))[21] >> 22;
    }
    bunts2 += LifeStats_GetPastCareer()[12] >> 18;
    return onBase + Stats_CalcRate(bases, plate2 - walks2 - hurts2 - flies2 - bunts2);
}

int LifeStats_CalcEraUpTo(int arg0) {
    int a = 0;
    u8 i;
    int b;
    int r;
    for (i = 0; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[4] >> 12) & 0x3FF;
    }
    a += ((u32 *)LifeStats_GetPastCareer())[4] >> 18;
    b = 0;
    for (i = 0; i <= arg0; i++) {
        b += ((u32 *)LifeStats_GetSeason(i))[3] >> 15;
    }
    b += ((u32 *)LifeStats_GetPastCareer())[3] >> 15;
    r = Stats_CalcCappedRate(a * 27, b);
    return r < 9999 ? r : 9999;
}

#pragma opt_lifetimes off
int LifeStats_CalcWinRateUpTo(int arg0) {
    u8 i;
    int a = 0;
    int b;
    int c;
    for (i = 0; i <= arg0; i++) {
        a += *(u32 *)LifeStats_GetSeason(i) >> 22;
    }
    a += *(u32 *)LifeStats_GetPastCareer() >> 18;
    b = 0;
    for (i = 0; i <= arg0; i++) {
        b += *(u32 *)LifeStats_GetSeason(i) >> 22;
    }
    b += *(u32 *)LifeStats_GetPastCareer() >> 18;
    c = 0;
    for (i = 0; i <= arg0; i++) {
        c += (*(u32 *)LifeStats_GetSeason(i) >> 12) & 0x3FF;
    }
    c += (*(u32 *)LifeStats_GetPastCareer() >> 4) & 0x3FFF;
    return Stats_CalcRate(a, b + c);
}
#pragma opt_lifetimes reset

int LifeStats_CalcPitchingGroundFlyRatioUpTo(int arg0) {
    int a = 0;
    u8 i;
    int b;
    for (i = 0; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[5] >> 12) & 0x3FF;
    }
    b = 0;
    for (i = 0; i <= arg0; i++) {
        b += (((u32 *)LifeStats_GetSeason(i))[5] >> 2) & 0x3FF;
    }
    return Stats_CalcRate(a, b);
}

int LifeStats_CalcSluggingAgainstUpTo(int arg0) {
    int a = 0;
    u8 i;
    int b;
    for (i = 0; i <= arg0; i++) {
        a += ((u32 *)LifeStats_GetSeason(i))[9] >> 22;
    }
    b = 0;
    for (i = 0; i <= arg0; i++) {
        b += ((u32 *)LifeStats_GetSeason(i))[10] >> 18;
    }
    return Stats_CalcRate(a, b);
}

void LifeStats_CalcOnBaseAgainstUpTo(int arg0) {
    int a = 0;
    int i = 0;
    int b;
    int c;
    int j;
    int d;
    for (; (u8)i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason((u8)i))[3] >> 5) & 0x3FF;
    }
    a += (LifeStats_GetPastCareer()[3] >> 1) & 0x3FFF;
    b = 0;
    for (i = 0; (u8)i <= arg0; i++) {
        b += (((u32 *)LifeStats_GetSeason((u8)i))[8] >> 12) & 0x3FF;
    }
    b += (LifeStats_GetPastCareer()[6] >> 4) & 0x3FFF;
    c = 0;
    for (i = 0; (u8)i <= arg0; i++) {
        c += (((u32 *)LifeStats_GetSeason((u8)i))[4] >> 2) & 0x3FF;
    }
    c += (LifeStats_GetPastCareer()[4] >> 4) & 0x3FFF;
    d = 0;
    j = 0;
    i = b + c;
    for (; (u8)j <= arg0; j++) {
        d += ((u32 *)LifeStats_GetSeason((u8)j))[10] >> 18;
    }
    Stats_CalcRate(a + i, i + d);
}

int LifeStats_CalcAverageAgainstUpTo(int arg0) {
    int a = 0;
    u8 i = 0;
    int c;
    for (; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[0] >> 2) & 0x3FF;
    }
    a += LifeStats_GetPastCareer()[1] >> 18;
    if (a == 0) {
        return 0;
    }
    a = 0;
    for (i = 0; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[3] >> 5) & 0x3FF;
    }
    a += (LifeStats_GetPastCareer()[3] >> 1) & 0x3FFF;
    c = 0;
    for (i = 0; i <= arg0; i++) {
        c += ((u32 *)LifeStats_GetSeason(i))[10] >> 18;
    }
    return Stats_CalcRate(a, c);
}

int LifeStats_CalcStrikeoutWalkRatioUpTo(int arg0) {
    int a = 0;
    u8 i;
    int b;
    for (i = 0; i <= arg0; i++) {
        a += ((u32 *)LifeStats_GetSeason(i))[6] >> 22;
    }
    a += ((u32 *)LifeStats_GetPastCareer())[5] >> 18;
    b = 0;
    for (i = 0; i <= arg0; i++) {
        b += (((u32 *)LifeStats_GetSeason(i))[4] >> 2) & 0x3FF;
    }
    b += (((u32 *)LifeStats_GetPastCareer())[4] >> 4) & 0x3FFF;
    return Stats_CalcRate(a, b);
}

#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
static inline s32 outs4B4380(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[4] >> 2) & 0x3FF;
    }
    sum += (LifeStats_GetPastCareer()[4] >> 4) & 0x3FFF;
    return sum;
}
static inline s32 walks4B4380(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += (((u32 *)LifeStats_GetSeason(i))[3] >> 5) & 0x3FF;
    }
    sum += (LifeStats_GetPastCareer()[3] >> 1) & 0x3FFF;
    return sum;
}
static inline s32 faced4B4380(s32 n) {
    s32 sum; u8 i;
    sum = 0;
    for (i = 0; i <= n; i++) {
        sum += ((u32 *)LifeStats_GetSeason(i))[3] >> 15;
    }
    sum += LifeStats_GetPastCareer()[3] >> 15;
    return sum;
}
int LifeStats_CalcWhipUpTo(s32 n) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    a = outs4B4380(n); b = walks4B4380(n);
    c = faced4B4380(n); d = faced4B4380(n); return Stats_CalcRate((a + b) * 3, d);
}
#pragma dont_inline reset

extern int Stats_CalcPerNine(int, int);
int LifeStats_CalcWalksPerNineUpTo(int arg0) {
    int a = 0;
    u8 i = 0;
    int c;
    for (; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[0] >> 2) & 0x3FF;
    }
    a += LifeStats_GetPastCareer()[1] >> 18;
    if (a == 0) {
        return 0;
    }
    a = 0;
    for (i = 0; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[4] >> 2) & 0x3FF;
    }
    a += (LifeStats_GetPastCareer()[4] >> 4) & 0x3FFF;
    c = 0;
    for (i = 0; i <= arg0; i++) {
        c += ((u32 *)LifeStats_GetSeason(i))[3] >> 15;
    }
    return Stats_CalcPerNine(a * 3, c + (LifeStats_GetPastCareer()[3] >> 15));
}

int LifeStats_CalcStrikeoutsPerNineUpTo(int arg0) {
    int a = 0;
    u8 i = 0;
    int c;
    for (; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[0] >> 2) & 0x3FF;
    }
    a += LifeStats_GetPastCareer()[1] >> 18;
    if (a == 0) {
        return 0;
    }
    a = 0;
    for (i = 0; i <= arg0; i++) {
        a += ((u32 *)LifeStats_GetSeason(i))[6] >> 22;
    }
    a += LifeStats_GetPastCareer()[5] >> 18;
    c = 0;
    for (i = 0; i <= arg0; i++) {
        c += ((u32 *)LifeStats_GetSeason(i))[3] >> 15;
    }
    return Stats_CalcPerNine(a * 3, c + (LifeStats_GetPastCareer()[3] >> 15));
}

int LifeStats_CalcHomeRunsPerNineUpTo(int arg0) {
    int a = 0;
    u8 i = 0;
    int c;
    for (; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[0] >> 2) & 0x3FF;
    }
    a += LifeStats_GetPastCareer()[1] >> 18;
    if (a == 0) {
        return 0;
    }
    a = 0;
    for (i = 0; i <= arg0; i++) {
        a += ((u32 *)LifeStats_GetSeason(i))[7] >> 22;
    }
    a += (LifeStats_GetPastCareer()[5] >> 4) & 0x3FFF;
    c = 0;
    for (i = 0; i <= arg0; i++) {
        c += ((u32 *)LifeStats_GetSeason(i))[3] >> 15;
    }
    return Stats_CalcPerNine(a * 3, c + (LifeStats_GetPastCareer()[3] >> 15));
}

int LifeStats_CalcQualityStartRateUpTo(int arg0) {
    int a = 0;
    u8 i;
    int b;
    for (i = 0; i <= arg0; i++) {
        a += ((u32 *)LifeStats_GetSeason(i))[8] >> 22;
    }
    b = 0;
    for (i = 0; i <= arg0; i++) {
        b += ((u32 *)LifeStats_GetSeason(i))[1] >> 22;
    }
    return Stats_CalcRate(a, b);
}

int LifeStats_CalcRangeFactorUpTo(int arg0) {
    u8 n;
    u8 j;
    u8 i;
    int d;
    int c;
    int a;
    int b;
    u8 k;
    int e;
    a = 0;
    for (i = 0; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[34] >> 12) & 0x3FF;
    }
    b = 0;
    for (j = 0; j <= arg0; j++) {
        b += ((u32 *)LifeStats_GetSeason(j))[33] >> 22;
    }
    c = Stats_CalcRate(a, b);
    e = 0;
    for (k = 0; k <= arg0; k++) {
        e += (((u32 *)LifeStats_GetSeason(k))[34] >> 2) & 0x3FF;
    }
    d = 0;
    for (n = 0; n <= arg0; n++) {
        d += ((u32 *)LifeStats_GetSeason(n))[33] >> 22;
    }
    return c + Stats_CalcRate(e, d);
}

int LifeStats_CalcFieldingPercentageUpTo(int arg0) {
//PERM
    int d;
    int a;
    u8 i;
    int b;
    u8 j;
    int c;
//END
    a = 0;
    for (i = 0; i <= arg0; i++) {
        a += (((u32 *)LifeStats_GetSeason(i))[34] >> 12) & 0x3FF;
    }
    b = 0;
    for (i = 0; i <= arg0; i++) {
        b += (((u32 *)LifeStats_GetSeason(i))[34] >> 2) & 0x3FF;
    }
    d = a + b;
    c = 0;
    for (j = 0; j <= arg0; j++) {
        c += (((u32 *)LifeStats_GetSeason(j))[33] >> 12) & 0x3FF;
    }
    return Stats_CalcRate(d, d + c);
}

#pragma use_lmw_stmw reset
extern u32 *LifeStats_GetMinors(void);
u32 LifeStats_GetMinorsWins(void) {
    return LifeStats_GetMinors()[0] >> 22;
}

u32 LifeStats_GetMinorsLosses(void) {
    return (LifeStats_GetMinors()[0] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsPitchingGames(void) {
    return (LifeStats_GetMinors()[0] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsStarts(void) {
    return LifeStats_GetMinors()[1] >> 22;
}

u32 LifeStats_GetMinorsCompleteGames(void) {
    return (LifeStats_GetMinors()[1] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsShutouts(void) {
    return (LifeStats_GetMinors()[1] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsSaves(void) {
    return LifeStats_GetMinors()[2] >> 22;
}

u32 LifeStats_GetMinorsSaveChances(void) {
    return (LifeStats_GetMinors()[2] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsOuts(void) {
    return LifeStats_GetMinors()[3] >> 15;
}

u32 LifeStats_GetMinorsHitsAllowed(void) {
    return (LifeStats_GetMinors()[3] >> 5) & 0x3FF;
}

u32 LifeStats_GetMinorsGamesFinished(void) {
    return LifeStats_GetMinors()[4] >> 22;
}

u32 LifeStats_GetMinorsEarnedRuns(void) {
    return (LifeStats_GetMinors()[4] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsWalksAllowed(void) {
    return (LifeStats_GetMinors()[4] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsRunnersCaught(void) {
    return LifeStats_GetMinors()[5] >> 22;
}

u32 LifeStats_GetMinorsPitchingGrounders(void) {
    return (LifeStats_GetMinors()[5] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsPitchingFlies(void) {
    return (LifeStats_GetMinors()[5] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsStrikeouts(void) {
    return LifeStats_GetMinors()[6] >> 22;
}

u32 LifeStats_GetMinorsHolds(void) {
    return (LifeStats_GetMinors()[6] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsStealsAllowed(void) {
    return (LifeStats_GetMinors()[6] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsHomeRunsAllowed(void) {
    return LifeStats_GetMinors()[7] >> 22;
}

u32 LifeStats_GetMinorsRunsAllowed(void) {
    return (LifeStats_GetMinors()[7] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsQualityStarts(void) {
    return LifeStats_GetMinors()[8] >> 22;
}

u32 LifeStats_GetMinorsHitBatters(void) {
    return (LifeStats_GetMinors()[8] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsWildPitches(void) {
    return (LifeStats_GetMinors()[8] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsTotalBasesAllowed(void) {
    return LifeStats_GetMinors()[9] >> 22;
}

u32 LifeStats_GetMinorsBattersFaced(void) {
    return (LifeStats_GetMinors()[9] >> 8) & 0x3FFF;
}

u32 LifeStats_GetMinorsPitches(void) {
    return (LifeStats_GetMinors()[10] >> 4) & 0x3FFF;
}

u32 LifeStats_GetMinorsLongestSaveStreak(void) {
    return (LifeStats_GetMinors()[11] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsLongestOutRun(void) {
    return LifeStats_GetMinors()[12] >> 22;
}

u32 LifeStats_GetMinorsGames(void) {
    return LifeStats_GetMinors()[16] >> 22;
}

u32 LifeStats_GetMinorsRuns(void) {
    return (LifeStats_GetMinors()[16] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsHits(void) {
    return (LifeStats_GetMinors()[16] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsDoubles(void) {
    return LifeStats_GetMinors()[17] >> 22;
}

u32 LifeStats_GetMinorsTriples(void) {
    return (LifeStats_GetMinors()[17] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsHomeRuns(void) {
    return (LifeStats_GetMinors()[17] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsRunsBattedIn(void) {
    return LifeStats_GetMinors()[18] >> 22;
}

u32 LifeStats_GetMinorsWalks(void) {
    return (((u32 *)LifeStats_GetMinors())[0x12] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsSteals(void) {
    return (((u32 *)LifeStats_GetMinors())[0x48 / 4] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsCaughtStealing(void) {
    return ((u32 *)LifeStats_GetMinors())[0x13] >> 22;
}

u32 LifeStats_GetMinorsBatterStrikeouts(void) {
    return (((u32 *)LifeStats_GetMinors())[0x13] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsSacrificeFlies(void) {
    return (((u32 *)LifeStats_GetMinors())[0x13] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsHitByPitch(void) {
    return ((u32 *)LifeStats_GetMinors())[0x50 / 4] >> 22;
}

u32 LifeStats_GetMinorsPitchesSeen(void) {
    return (((u32 *)LifeStats_GetMinors())[0x50 / 4] >> 8) & 0x3FFF;
}

u32 LifeStats_GetMinorsSacrificeBunts(void) {
    return ((u32 *)LifeStats_GetMinors())[0x54 / 4] >> 22;
}

u32 LifeStats_GetMinorsDoublePlays(void) {
    return (((u32 *)LifeStats_GetMinors())[0x54 / 4] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsPlateAppearances(void) {
    return *(u32 *)((u8 *)LifeStats_GetMinors() + 0x58) >> 18;
}

u32 LifeStats_GetMinorsGrounders(void) {
    return (((u32 *)LifeStats_GetMinors())[0x58 / 4] >> 8) & 0x3FF;
}

u32 LifeStats_GetMinorsFlies(void) {
    return ((u32 *)LifeStats_GetMinors())[0x5C / 4] >> 22;
}

u32 LifeStats_GetMinorsIntentionalWalks(void) {
    return (((u32 *)LifeStats_GetMinors())[0x5C / 4] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsDesignatedHitterStarts(void) {
    return (((u32 *)LifeStats_GetMinors())[0x18] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsLongestHittingStreak(void) {
    return (*(u32 *)((u8 *)LifeStats_GetMinors() + 0x74) >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsLongestOnBaseStreak(void) {
    return *(u32 *)((u8 *)LifeStats_GetMinors() + 0x78) >> 22;
}

u32 LifeStats_GetMinorsLongestHitlessRun(void) {
    return (*(u32 *)((u8 *)LifeStats_GetMinors() + 0x78) >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsFieldingGames(void) {
    return ((u32 *)LifeStats_GetMinors())[0x21] >> 22;
}

u32 LifeStats_GetMinorsErrors(void) {
    return (((u32 *)LifeStats_GetMinors())[0x21] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsPutouts(void) {
    return (((u32 *)LifeStats_GetMinors())[0x22] >> 12) & 0x3FF;
}

u32 LifeStats_GetMinorsAssists(void) {
    return (LifeStats_GetMinors()[34] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsPassedBalls(void) {
    return LifeStats_GetMinors()[35] >> 22;
}

u32 LifeStats_GetMinorsFieldStarts(void) {
    return (LifeStats_GetMinors()[35] >> 2) & 0x3FF;
}

u32 LifeStats_GetMinorsOutsInField(void) {
    return LifeStats_GetMinors()[36] >> 15;
}

#pragma use_lmw_stmw on
u32 LifeStats_GetMinorsGamesInField(void) {
    u32 a = LifeStats_GetMinors()[37] >> 22;
    u32 b = (LifeStats_GetMinors()[37] >> 2) & 0x3FF;
    u32 c = (LifeStats_GetMinors()[37] >> 12) & 0x3FF;
    u32 d = LifeStats_GetMinors()[38] >> 22;
    u32 e = (LifeStats_GetMinors()[38] >> 12) & 0x3FF;
    u32 f = (LifeStats_GetMinors()[38] >> 2) & 0x3FF;
    u32 g = LifeStats_GetMinors()[39] >> 22;
    return b + a + c + d + e + f + g;
}

u32 LifeStats_GetMinorsTotalBases(void) {
    u32 a = (LifeStats_GetMinors()[16] >> 2) & 0x3FF;
    u32 b = LifeStats_GetMinors()[17] >> 22;
    u32 c = (LifeStats_GetMinors()[17] >> 12) & 0x3FF;
    u32 d = (LifeStats_GetMinors()[17] >> 2) & 0x3FF;
    return a + b + c * 2 + d * 3;
}

u32 LifeStats_GetMinorsAtBats(void) {
    u32 a = LifeStats_GetMinors()[22] >> 18;
    u32 b = (LifeStats_GetMinors()[18] >> 12) & 0x3FF;
    u32 c = LifeStats_GetMinors()[20] >> 22;
    u32 d = (LifeStats_GetMinors()[19] >> 2) & 0x3FF;
    u32 e = LifeStats_GetMinors()[21] >> 22;
    return a - b - c - d - e;
}

int LifeStats_CalcMinorsOnBase(void) {
    u32 s;
    u32 f = (LifeStats_GetMinors()[16] >> 2) & 0x3FF;
    u32 a, b, c, d, e, x;
    s = ((LifeStats_GetMinors()[18] >> 12) & 0x3FF) + ((LifeStats_GetMinors()[20] >> 22) & 0x3FF);
    a = LifeStats_GetMinors()[22] >> 18;
    b = (LifeStats_GetMinors()[18] >> 12) & 0x3FF;
    c = LifeStats_GetMinors()[20] >> 22;
    d = (LifeStats_GetMinors()[19] >> 2) & 0x3FF;
    e = LifeStats_GetMinors()[21] >> 22;
    x = (LifeStats_GetMinors()[19] >> 2) & 0x3FF;
    return Stats_CalcRate(f + s, (a - b - c - d - e) + (x + s));
}

#pragma optimize_for_size on
int LifeStats_CalcMinorsSlugging(void) {
    extern u32 *LifeStats_GetMinors(void);
    u32 a = LifeStats_GetMinors()[22] >> 18;
    u32 b = (LifeStats_GetMinors()[18] >> 12) & 0x3FF;
    u32 c = LifeStats_GetMinors()[20] >> 22;
    u32 d = (LifeStats_GetMinors()[19] >> 2) & 0x3FF;
    u32 e = LifeStats_GetMinors()[21] >> 22;
    u32 f = (LifeStats_GetMinors()[16] >> 2) & 0x3FF;
    u32 g = LifeStats_GetMinors()[17] >> 22;
    u32 h = (LifeStats_GetMinors()[17] >> 12) & 0x3FF;
    u32 q = LifeStats_GetMinors()[17];
    return Stats_CalcRate((f + g) + ((q & 0xFFC) - ((q >> 2) & 0x3FF) + h * 2), a - b - c - d - e);
}
#pragma optimize_for_size reset
int LifeStats_CalcMinorsAverage(void) {
    u32 a = LifeStats_GetMinors()[22] >> 18;
    u32 b = (LifeStats_GetMinors()[18] >> 12) & 0x3FF;
    u32 c = LifeStats_GetMinors()[20] >> 22;
    u32 d = (LifeStats_GetMinors()[19] >> 2) & 0x3FF;
    u32 e = LifeStats_GetMinors()[21] >> 22;
    return Stats_CalcRate((LifeStats_GetMinors()[16] >> 2) & 0x3FF, a - b - c - d - e);
}
#pragma peephole reset
int LifeStats_GetMinorsExtraBaseHits(void) {
    u32 a = LifeStats_GetMinors()[17] >> 22;
    u32 b = (LifeStats_GetMinors()[17] >> 12) & 0x3FF;
    return ((LifeStats_GetMinors()[17] >> 2) & 0x3FF) + (b + a);
}

int LifeStats_CalcMinorsStealRate(void) {
    u32 a = LifeStats_GetMinors()[19] >> 22;
    u32 b = (LifeStats_GetMinors()[18] >> 2) & 0x3FF;
    return Stats_CalcRate((LifeStats_GetMinors()[18] >> 2) & 0x3FF, b + a);
}

int LifeStats_CalcMinorsGroundFlyRatio(void) {
    u32 a = LifeStats_GetMinors()[23] >> 22;
    return Stats_CalcRate((LifeStats_GetMinors()[22] >> 8) & 0x3FF, a);
}

int LifeStats_CalcMinorsOps(void) {
    u32 s, f, a, b, c, d, e, x, a2, b2, c2, d2, e2, f2, g, h, q;
    int r;
    f = (((u32 *)LifeStats_GetMinors())[16] >> 2) & 0x3FF;
    s = ((((u32 *)LifeStats_GetMinors())[18] >> 12) & 0x3FF) + (((u32 *)LifeStats_GetMinors())[20] >> 22);
    a = ((u32 *)LifeStats_GetMinors())[22] >> 18;
    b = (((u32 *)LifeStats_GetMinors())[18] >> 12) & 0x3FF;
    c = ((u32 *)LifeStats_GetMinors())[20] >> 22;
    d = (((u32 *)LifeStats_GetMinors())[19] >> 2) & 0x3FF;
    e = ((u32 *)LifeStats_GetMinors())[21] >> 22;
    x = (((u32 *)LifeStats_GetMinors())[19] >> 2) & 0x3FF;
    r = Stats_CalcRate(f + s, (a - b - c - d - e) + (x + s));
    a2 = ((u32 *)LifeStats_GetMinors())[22] >> 18;
    b2 = (((u32 *)LifeStats_GetMinors())[18] >> 12) & 0x3FF;
    c2 = ((u32 *)LifeStats_GetMinors())[20] >> 22;
    d2 = (((u32 *)LifeStats_GetMinors())[19] >> 2) & 0x3FF;
    e2 = ((u32 *)LifeStats_GetMinors())[21] >> 22;
    f2 = (((u32 *)LifeStats_GetMinors())[16] >> 2) & 0x3FF;
    g = ((u32 *)LifeStats_GetMinors())[17] >> 22;
    h = (((u32 *)LifeStats_GetMinors())[17] >> 12) & 0x3FF;
    q = ((u32 *)LifeStats_GetMinors())[17];
    return r + Stats_CalcRate((f2 + g) + ((q & 0xFFC) - ((q >> 2) & 0x3FF) + h * 2), a2 - b2 - c2 - d2 - e2);
}

int LifeStats_CalcMinorsEra(void) {
    extern u32 *LifeStats_GetMinors(void);
    int a = (LifeStats_GetMinors()[4] >> 12) & 0x3FF;
    int v = Stats_CalcCappedRate(a * 27, LifeStats_GetMinors()[3] >> 15);
    return v < 9999 ? v : 9999;
}

int LifeStats_CalcMinorsWinRate(void) {
    extern u32 *LifeStats_GetMinors(void);
    u32 a = (LifeStats_GetMinors()[0] >> 12) & 0x3FF;
    u32 b = LifeStats_GetMinors()[0] >> 22;
    return Stats_CalcRate(LifeStats_GetMinors()[0] >> 22, b + a);
}

int LifeStats_CalcMinorsPitchingGroundFlyRatio(void) {
    extern u32 *LifeStats_GetMinors(void);
    return Stats_CalcRate((LifeStats_GetMinors()[5] >> 12) & 0x3FF, (LifeStats_GetMinors()[5] >> 2) & 0x3FF);
}

int LifeStats_CalcMinorsSluggingAgainst(void) {
    extern u32 *LifeStats_GetMinors(void);
    return Stats_CalcRate(LifeStats_GetMinors()[9] >> 22, LifeStats_GetMinors()[10] >> 18);
}

int LifeStats_CalcMinorsOnBaseAgainst(void) {
    extern u32 *LifeStats_GetMinors(void);
    int s, c, b, a;
    a = (LifeStats_GetMinors()[3] >> 5) & 0x3FF;
    b = (LifeStats_GetMinors()[4] >> 2) & 0x3FF;
    c = (LifeStats_GetMinors()[8] >> 12) & 0x3FF;
    s = c + b;
    return Stats_CalcRate(a + s, s + (LifeStats_GetMinors()[10] >> 18));
}

int LifeStats_CalcMinorsAverageAgainst(void) {
    extern u32 *LifeStats_GetMinors(void);
    if (((LifeStats_GetMinors()[0] >> 2) & 0x3FF) == 0) {
        return 0;
    } else {
        u32 b = LifeStats_GetMinors()[10] >> 18;
        return Stats_CalcRate((LifeStats_GetMinors()[3] >> 5) & 0x3FF, b);
    }
}

int LifeStats_CalcMinorsStrikeoutWalkRatio(void) {
    extern u32 *LifeStats_GetMinors(void);
    u32 b = (LifeStats_GetMinors()[4] >> 2) & 0x3FF;
    return Stats_CalcRate(LifeStats_GetMinors()[6] >> 22, b);
}

int LifeStats_CalcMinorsWhip(void) {
    int a = (LifeStats_GetMinors()[4] >> 2) & 0x3FF;
    int b = (LifeStats_GetMinors()[3] >> 5) & 0x3FF;
    int s = a + b;
    LifeStats_GetMinors();
    return Stats_CalcRate(s * 3, LifeStats_GetMinors()[3] >> 15);
}

int LifeStats_CalcMinorsWalksPerNine(void) {
    if (((LifeStats_GetMinors()[0] >> 2) & 0x3FF) == 0) {
        return 0;
    } else {
        u32 b = LifeStats_GetMinors()[3] >> 15;
        return Stats_CalcPerNine(((LifeStats_GetMinors()[4] >> 2) & 0x3FF) * 3, b);
    }
}

int LifeStats_CalcMinorsStrikeoutsPerNine(void) {
    if (((LifeStats_GetMinors()[0] >> 2) & 0x3FF) == 0) {
        return 0;
    } else {
        u32 b = LifeStats_GetMinors()[3] >> 15;
        return Stats_CalcPerNine((LifeStats_GetMinors()[6] >> 22) * 3, b);
    }
}

extern s32 Life_IsDebutPlanned(void);
extern s32 Season_CalcEventDate(void *, int, int);
extern s32 AllStar_IsPlayerSelected(u16);
int LifeStats_CalcMinorsHomeRunsPerNine(void) {
    if (((LifeStats_GetMinors()[0] >> 2) & 0x3FF) == 0) {
        return 0;
    } else {
        u32 b = LifeStats_GetMinors()[3] >> 15;
        return Stats_CalcPerNine((LifeStats_GetMinors()[7] >> 22) * 3, b);
    }
}

int LifeStats_CalcMinorsQualityStartRate(void) {
    extern u32 *LifeStats_GetMinors(void);
    return Stats_CalcRate(LifeStats_GetMinors()[8] >> 22, LifeStats_GetMinors()[1] >> 22);
}

int LifeStats_CalcMinorsRangeFactor(void) {
    extern u32 *LifeStats_GetMinors(void);
    u32 a = LifeStats_GetMinors()[33] >> 22;
    int x = Stats_CalcRate((LifeStats_GetMinors()[34] >> 2) & 0x3FF, a);
    u32 c = LifeStats_GetMinors()[33] >> 22;
    int y = Stats_CalcRate((LifeStats_GetMinors()[34] >> 12) & 0x3FF, c);
    return y + x;
}

int LifeStats_CalcMinorsFieldingPercentage(void) {
    extern u32 *LifeStats_GetMinors(void);
    int a = (LifeStats_GetMinors()[34] >> 2) & 0x3FF;
    int b = (LifeStats_GetMinors()[34] >> 12) & 0x3FF;
    int s = b + a;
    return Stats_CalcRate(s, s + ((LifeStats_GetMinors()[33] >> 12) & 0x3FF));
}

int LifeStats_CalcVersusClubEra(int arg0, int arg1) {
    typedef Unk4B99F4 *(*Fn2)(int, int);
    int a = ((Fn2)LifeStats_GetVersusClub)(arg0, arg1)->unk4_10;
    int v = Stats_CalcCappedRate(a * 27, ((Fn2)LifeStats_GetVersusClub)(arg0, arg1)->unk4_0);
    return v < 9999 ? v : 9999;
}

u32 LifeStats_GetVersusClubWins(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk0_0;
}

u32 LifeStats_GetVersusClubLosses(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk0_10;
}

u32 LifeStats_GetVersusClubSaves(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk0_20;
}

u32 LifeStats_GetVersusClubOuts(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk4_0;
}

u32 LifeStats_GetVersusClubEarnedRuns(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk4_10;
}

int LifeStats_CalcVersusClubAverageAgainst(int arg0, int arg1) {
    typedef Unk4B99F4 *(*Fn2)(int, int);
    if (((Fn2)LifeStats_GetVersusClub)(arg0, arg1)->unk0_0 == 0) {
        return 0;
    }
    return Stats_CalcRate(((Fn2)LifeStats_GetVersusClub)(arg0, arg1)->unk0_10, ((Fn2)LifeStats_GetVersusClub)(arg0, arg1)->unk0_0);
}

u32 LifeStats_GetVersusClubAtBatsAgainst(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk0_0;
}

u32 LifeStats_GetVersusClubHitsAllowed(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk0_10;
}

u32 LifeStats_GetVersusClubHomeRunsAllowed(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk0_20;
}

u32 LifeStats_GetVersusClubStrikeouts(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk4_0;
}

int LifeStats_CalcVersusClubAverage(int arg0, int arg1) {
    typedef Unk4B99F4 *(*Fn2)(int, int);
    return Stats_CalcRate(((Fn2)LifeStats_GetVersusClub)(arg0, arg1)->unk0_10, ((Fn2)LifeStats_GetVersusClub)(arg0, arg1)->unk0_0);
}

u32 LifeStats_GetVersusClubAtBats(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk0_0;
}

u32 LifeStats_GetVersusClubHits(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk0_10;
}

u32 LifeStats_GetVersusClubHomeRuns(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk0_20;
}

u32 LifeStats_GetVersusClubRunsBattedIn(s16 arg0) {
    return LifeStats_GetVersusClub(arg0)->unk4_0;
}

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
int LifeStats_CalcVersusClubEraUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    u8 j;
    int b;
    u8 i;
    int a = 0;
    int v;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk4_10;
    }
    b = 0;
    for (j = 0; j < arg0; j++) {
        b += ((Fn2)LifeStats_GetVersusClub)(j, arg1)->unk4_0;
    }
    v = Stats_CalcCappedRate(a * 27, b);
    return v < 9999 ? v : 9999;
}
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
int LifeStats_GetVersusClubWinsUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_0;
    }
    return a;
}

int LifeStats_GetVersusClubLossesUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_10;
    }
    return a;
}

int LifeStats_GetVersusClubSavesUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_20;
    }
    return a;
}

int LifeStats_GetVersusClubOutsUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk4_0;
    }
    return a;
}

typedef Unk4B99F4 *(*Fn4B64C0)(s16, s16);
int LifeStats_CalcVersusClubAverageAgainstUpTo(int arg0, s16 arg1) {
int a, b; { u8 i; int s = 0; for (i = 0; i < arg0; i++) { s += ((Fn4B64C0)LifeStats_GetVersusClub)(i, arg1)->unk0_0; } if (s == 0) { return 0; } } { u8 i; int s = 0; for (i = 0; i < arg0; i++) { s += ((Fn4B64C0)LifeStats_GetVersusClub)(i, arg1)->unk0_10; } a = s; } { u8 i; int s = 0; for (i = 0; i < arg0; i++) { s += ((Fn4B64C0)LifeStats_GetVersusClub)(i, arg1)->unk0_0; } b = s; } return Stats_CalcRate(a, b);
}

int LifeStats_GetVersusClubAtBatsAgainstUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_0;
    }
    return a;
}

int LifeStats_GetVersusClubHitsAllowedUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_10;
    }
    return a;
}

int LifeStats_GetVersusClubHomeRunsAllowedUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_20;
    }
    return a;
}

int LifeStats_GetVersusClubStrikeoutsUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk4_0;
    }
    return a;
}

#pragma opt_strength_reduction reset

#pragma opt_strength_reduction off
int LifeStats_CalcVersusClubAverageUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    int b;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_10;
    }
    b = 0;
    for (i = 0; i < arg0; i++) {
        b += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_0;
    }
    return Stats_CalcRate(a, b);
}

int LifeStats_GetVersusClubAtBatsUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_0;
    }
    return a;
}

int LifeStats_GetVersusClubHitsUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_10;
    }
    return a;
}

int LifeStats_GetVersusClubHomeRunsUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk0_20;
    }
    return a;
}

int LifeStats_GetVersusClubRunsBattedInUpTo(int arg0, s16 arg1) {
    typedef Unk4B99F4 *(*Fn2)(s16, s16);
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += ((Fn2)LifeStats_GetVersusClub)(i, arg1)->unk4_0;
    }
    return a;
}

#pragma opt_strength_reduction reset
int LifeStats_CalcAllStarEra(s16 arg0) {
    int a = LifeStats_GetAllStar(arg0)->unk4_10;
    int v = Stats_CalcCappedRate(a * 27, LifeStats_GetAllStar(arg0)->unk4_0);
    return v < 9999 ? v : 9999;
}

u32 LifeStats_GetAllStarWins(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk0_0;
}

u32 LifeStats_GetAllStarLosses(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk0_10;
}

u32 LifeStats_GetAllStarSaves(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk0_20;
}

u32 LifeStats_GetAllStarOuts(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk4_0;
}

u32 LifeStats_GetAllStarEarnedRuns(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk4_10;
}

int LifeStats_CalcAllStarAverageAgainst(s16 arg0) {
    if (LifeStats_GetAllStar(arg0)->unk0_0 == 0) {
        return 0;
    }
    return Stats_CalcRate(LifeStats_GetAllStar(arg0)->unk0_10, LifeStats_GetAllStar(arg0)->unk0_0);
}

u32 LifeStats_GetAllStarAtBatsAgainst(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk0_0;
}

u32 LifeStats_GetAllStarHitsAllowed(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk0_10;
}

u32 LifeStats_GetAllStarHomeRunsAllowed(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk0_20;
}

u32 LifeStats_GetAllStarStrikeouts(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk4_0;
}

extern int Stats_CalcRate(int, int);
int LifeStats_CalcAllStarAverage(s16 arg0) {
    return Stats_CalcRate(LifeStats_GetAllStar(arg0)->unk0_10, LifeStats_GetAllStar(arg0)->unk0_0);
}

u32 LifeStats_GetAllStarAtBats(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk0_0;
}

u32 LifeStats_GetAllStarHits(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk0_10;
}

u32 LifeStats_GetAllStarHomeRuns(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk0_20;
}

u32 LifeStats_GetAllStarRunsBattedIn(s16 arg0) {
    return LifeStats_GetAllStar(arg0)->unk4_0;
}

int LifeStats_CalcPostseasonEra(s16 arg0) {
    extern Unk4B99F4 *LifeStats_GetPostseason(s16);
    int a = LifeStats_GetPostseason(arg0)->unk4_10;
    int v = Stats_CalcCappedRate(a * 27, LifeStats_GetPostseason(arg0)->unk4_0);
    return v < 9999 ? v : 9999;
}

extern Unk4B99F4 *LifeStats_GetPostseason(s16);
u32 LifeStats_GetPostseasonWins(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk0_0;
}

u32 LifeStats_GetPostseasonLosses(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk0_10;
}

u32 LifeStats_GetPostseasonSaves(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk0_20;
}

u32 LifeStats_GetPostseasonOuts(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk4_0;
}

u32 LifeStats_GetPostseasonEarnedRuns(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk4_10;
}

int LifeStats_CalcPostseasonAverageAgainst(s16 arg0) {
    if (LifeStats_GetPostseason(arg0)->unk0_0 == 0) {
        return 0;
    }
    return Stats_CalcRate(LifeStats_GetPostseason(arg0)->unk0_10, LifeStats_GetPostseason(arg0)->unk0_0);
}

u32 LifeStats_GetPostseasonAtBatsAgainst(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk0_0;
}

u32 LifeStats_GetPostseasonHitsAllowed(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk0_10;
}

u32 LifeStats_GetPostseasonHomeRunsAllowed(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk0_20;
}

u32 LifeStats_GetPostseasonStrikeouts(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk4_0;
}

int LifeStats_CalcPostseasonAverage(s16 arg0) {
    return Stats_CalcRate(LifeStats_GetPostseason(arg0)->unk0_10, LifeStats_GetPostseason(arg0)->unk0_0);
}

u32 LifeStats_GetPostseasonAtBats(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk0_0;
}

u32 LifeStats_GetPostseasonHits(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk0_10;
}

u32 LifeStats_GetPostseasonHomeRuns(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk0_20;
}

u32 LifeStats_GetPostseasonRunsBattedIn(s16 arg0) {
    return LifeStats_GetPostseason(arg0)->unk4_0;
}

int LifeStats_CalcWorldSeriesEra(s16 arg0) {
    int a = LifeStats_GetWorldSeries(arg0)->unk4_10;
    int v = Stats_CalcCappedRate(a * 27, LifeStats_GetWorldSeries(arg0)->unk4_0);
    return v < 9999 ? v : 9999;
}

u32 LifeStats_GetWorldSeriesWins(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk0_0;
}

u32 LifeStats_GetWorldSeriesLosses(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk0_10;
}

u32 LifeStats_GetWorldSeriesSaves(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk0_20;
}

u32 LifeStats_GetWorldSeriesOuts(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk4_0;
}

u32 LifeStats_GetWorldSeriesEarnedRuns(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk4_10;
}

int LifeStats_CalcWorldSeriesAverageAgainst(s16 arg0) {
    if (LifeStats_GetWorldSeries(arg0)->unk0_0 == 0) {
        return 0;
    }
    return Stats_CalcRate(LifeStats_GetWorldSeries(arg0)->unk0_10, LifeStats_GetWorldSeries(arg0)->unk0_0);
}

u32 LifeStats_GetWorldSeriesAtBatsAgainst(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk0_0;
}

u32 LifeStats_GetWorldSeriesHitsAllowed(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk0_10;
}

u32 LifeStats_GetWorldSeriesHomeRunsAllowed(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk0_20;
}

u32 LifeStats_GetWorldSeriesStrikeouts(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk4_0;
}

int LifeStats_CalcWorldSeriesAverage(s16 arg0) {
    return Stats_CalcRate(LifeStats_GetWorldSeries(arg0)->unk0_10, LifeStats_GetWorldSeries(arg0)->unk0_0);
}

u32 LifeStats_GetWorldSeriesAtBats(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk0_0;
}

u32 LifeStats_GetWorldSeriesHits(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk0_10;
}

u32 LifeStats_GetWorldSeriesHomeRuns(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk0_20;
}

u32 LifeStats_GetWorldSeriesRunsBattedIn(s16 arg0) {
    return LifeStats_GetWorldSeries(arg0)->unk4_0;
}

int LifeStats_CalcRecentEra(int arg0) {
    int a = 0;
    int b = 0;
    u8 i;
    int v;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk4_10;
        b += LifeStats_GetRecentMatch(i)->unk4_0;
    }
    v = Stats_CalcCappedRate(a * 27, b);
    return v < 9999 ? v : 9999;
}

int LifeStats_GetRecentWins(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_0;
    }
    return a;
}

int LifeStats_GetRecentLosses(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_10;
    }
    return a;
}

int LifeStats_GetRecentSaves(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_20;
    }
    return a;
}

int LifeStats_GetRecentOuts(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk4_0;
    }
    return a;
}

int LifeStats_GetRecentEarnedRuns(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk4_10;
    }
    return a;
}

int LifeStats_CalcRecentAverageAgainst(int arg0) {
    int a = 0;
    u8 i;
    int b;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_10;
    }
    b = 0;
    for (i = 0; i < arg0; i++) {
        b += LifeStats_GetRecentMatch(i)->unk0_0;
    }
    if (b != 0) {
        return Stats_CalcRate(a, b);
    }
    return 0;
}

int LifeStats_GetRecentAtBatsAgainst(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_0;
    }
    return a;
}

int LifeStats_GetRecentHitsAllowed(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_10;
    }
    return a;
}

int LifeStats_GetRecentHomeRunsAllowed(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_20;
    }
    return a;
}

int LifeStats_GetRecentStrikeouts(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk4_0;
    }
    return a;
}

int LifeStats_CalcRecentAverage(int arg0) {
    int a = 0;
    u8 i;
    int b;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_10;
    }
    b = 0;
    for (i = 0; i < arg0; i++) {
        b += LifeStats_GetRecentMatch(i)->unk0_0;
    }
    return Stats_CalcRate(a, b);
}

int LifeStats_GetRecentAtBats(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_0;
    }
    return a;
}

int LifeStats_GetRecentHits(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_10;
    }
    return a;
}

int LifeStats_GetRecentHomeRuns(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk0_20;
    }
    return a;
}

int LifeStats_GetRecentRunsBattedIn(int arg0) {
    int a = 0;
    u8 i;
    for (i = 0; i < arg0; i++) {
        a += LifeStats_GetRecentMatch(i)->unk4_0;
    }
    return a;
}

s32 LifeStats_CalcVersusPlayerEra(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    LifeStats_GetVersusPlayer();
    return 0;
}

u32 LifeStats_GetVersusPlayerWins(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return ((u32 *)LifeStats_GetVersusPlayer())[0] >> 22;
}

u32 LifeStats_GetVersusPlayerLosses(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return (((u32 *)LifeStats_GetVersusPlayer())[0] >> 12) & 0x3FF;
}

u32 LifeStats_GetVersusPlayerSaves(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return (((u32 *)LifeStats_GetVersusPlayer())[0] >> 2) & 0x3FF;
}

u32 LifeStats_GetVersusPlayerOuts(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return ((u32 *)LifeStats_GetVersusPlayer())[1] >> 22;
}

u32 LifeStats_GetVersusPlayerEarnedRuns(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return (((u32 *)LifeStats_GetVersusPlayer())[1] >> 12) & 0x3FF;
}

int LifeStats_CalcVersusPlayerAverageAgainst(s16 arg0) {
    M2C_UNK LifeStats_GetVersusPlayer();
    if (((Unk4B99F4 *)LifeStats_GetVersusPlayer(arg0))->unk0_0 == 0) {
        return 0;
    }
    return Stats_CalcRate(((Unk4B99F4 *)LifeStats_GetVersusPlayer(arg0))->unk0_10, ((Unk4B99F4 *)LifeStats_GetVersusPlayer(arg0))->unk0_0);
}

u32 LifeStats_GetVersusPlayerAtBatsAgainst(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return ((u32 *)LifeStats_GetVersusPlayer())[0] >> 22;
}

u32 LifeStats_GetVersusPlayerHitsAllowed(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return (((u32 *)LifeStats_GetVersusPlayer())[0] >> 12) & 0x3FF;
}

u32 LifeStats_GetVersusPlayerHomeRunsAllowed(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return (((u32 *)LifeStats_GetVersusPlayer())[0] >> 2) & 0x3FF;
}

u32 LifeStats_GetVersusPlayerStrikeouts(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return ((u32 *)LifeStats_GetVersusPlayer())[1] >> 22;
}

int LifeStats_CalcVersusPlayerAverage(s16 arg0) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return Stats_CalcRate((((u32 *)LifeStats_GetVersusPlayer(arg0))[0] >> 12) & 0x3FF, ((u32 *)LifeStats_GetVersusPlayer(arg0))[0] >> 22);
}

u32 LifeStats_GetVersusPlayerAtBats(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return ((u32 *)LifeStats_GetVersusPlayer())[0] >> 22;
}

u32 LifeStats_GetVersusPlayerHits(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return (((u32 *)LifeStats_GetVersusPlayer())[0] >> 12) & 0x3FF;
}

u32 LifeStats_GetVersusPlayerHomeRuns(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return (((u32 *)LifeStats_GetVersusPlayer())[0] >> 2) & 0x3FF;
}

extern u8 gLifeOldTeamState[36];
extern void TeamStaffLook_Copy(void *a, s32 b);
extern void PlayerNumberList_Create(void *a);
extern void PlayerNumberList_Add(void *a, void *b);
extern u8 *PlayerNumberList_GetAt(void *a, s32 b);
extern void PlayerNumberList_Destroy(void *a, s32 b);
extern void PlayerNumberList_RemoveAt();

u32 LifeStats_GetVersusPlayerRunsBattedIn(void) {
    M2C_UNK LifeStats_GetVersusPlayer();
    return ((u32 *)LifeStats_GetVersusPlayer())[1] >> 22;
}

/* Prepares the team of the new MLB Life player: its goals, mood and theme. */
void Life_JoinFirstTeam(void) {
    extern void Life_PickStaffLooks(void);
    extern s32 LifeSeason_GetTeamState(void);
    extern void Life_SetTeamMood(s32 a, s32 b);
    extern void Life_PickTeamTheme(void);
    Life_AddCareerClub(Life_GetPlayerTeam());
    Life_PickStaffLooks();
    Life_SetTeamMood(LifeSeason_GetTeamState(), 0x32);
    Life_PickTeamTheme();
}

#pragma dont_inline on
/* Prepares the new team after a move: goals, mood, theme and trust of its managers. */
void Life_JoinNewTeam(void) {
    void *v;
    Life_AddCareerClub(Life_GetPlayerTeam());
    Life_ChooseNickname();
    Life_SetNickname();
    fn_1_4A1F24(0);
    Life_PickStaffLooks();
    v = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xE);
    if (LifeContact_GetTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 0xC)) >= 0x14) {
        if (LifeContact_GetTrust(v) < 0x3C) {
            LifeContact_SetTrust(v, 0x3C);
        }
        Life_SetMinorsMatches(7);
    }
    Life_PickTeamTheme();
    Life_SetTeamMood(LifeSeason_GetTeamState(), 0x32);
}

/* Picks by chance four of twelve looks for the staff of the team in MLB Life. */
void Life_PickStaffLooks(void) {
    u8 buf[0x58];
    u8 sp8;
    u8 *p;
    s32 j;
    s32 i;
    s32 v;
    p = (u8 *)LifeSeason_GetTeamState();
    TeamStaffLook_Copy(gLifeOldTeamState, (s32)p);
    PlayerNumberList_Create(buf);
    for (i = 0; i < 12; i++) {
        sp8 = i;
        PlayerNumberList_Add(buf, &sp8);
    }
    for (j = 0; j < 4; j++) {
        PlayerNumberList_GetCount(buf);
        v = Random_GetBelow();
        *p = *PlayerNumberList_GetAt(buf, v);
        PlayerNumberList_RemoveAt(buf, v);
        p += 4;
    }
    PlayerNumberList_Destroy(buf, -1);
}

#pragma dont_inline reset

void PlayerNumberList_RemoveAt(void *arg0, s32 arg1) {
    D7CF0_Pair c;
    D7CF0_Pair a;
    D7CF0_Pair b;

    PlayerNumberListIter_Set(&c, arg1, (s32)arg0);
    PlayerNumberList_Erase(&a, arg0, PlayerNumberListIter_Copy(&b, &c));
}

void PlayerNumberListIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma scheduling off
#pragma dont_inline on
void *PlayerNumberListIter_Copy(void *arg0, void *arg1)
{
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
    return arg0;
}
#pragma dont_inline reset
#pragma scheduling reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
/* Takes one byte out of the list, moving the later ones back. */
void PlayerNumberList_Erase(void *arg0, void *arg1, void *arg2) {
    u32 n;
    u32 i;
    n = PlayerNumberList_ReadCount(arg1);
    i = PlayerNumberListIter_GetIndex(arg2);
    if (PlayerNumberList_ReadCount(arg1) != 0) {
        for (; i < n - 1; i++) {
            *(u8 *)PlayerNumberList_GetSlot(arg1, i) = *(u8 *)PlayerNumberList_GetSlot(arg1, i + 1);
        }
        PlayerNumberList_PopBack(arg1);
        PlayerNumberListIter_Copy(arg0, arg2);
    } else {
        PlayerNumberList_GetEnd(arg0, arg1);
    }
}
#pragma use_lmw_stmw reset

#pragma scheduling reset

int PlayerNumberListIter_GetIndex(int* arg0) { return *arg0; }

void *PlayerNumberList_GetSlot(void *arg0, s32 arg1) {
    return PlayerNumberList_FindByte(arg0, arg1);
}

void PlayerNumberList_PopBack(void *arg0) {
    PlayerNumberList_RemoveLast(arg0);
}

#pragma dont_inline on
void PlayerNumberList_GetEnd(void *arg0, void *arg1) {
    PlayerNumberListIter_Set(arg0, PlayerNumberList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

/* Picks by chance what the team works on this season: running, power, contact, fielding or pitching. */
void Life_PickTeamTheme(void) {
    s32 v = Random_GetBelow(5);
    ((s32 *)LifeSeason_GetTeamState())[4] = v;
}
/* Changes how much the manager trusts the player after a match, and sends him down or calls him up. */
void LifeTrust_ReviewMatch(void) {
    void LifeDayFlags_SetSendDownAsked(void *arg0, int arg1);
    void LifeDayFlags_SetCallUpAsked(Flag487 *p, s32 v);
    void LifeDayFlags_SetTrustLowered(u32* arg0, s32 arg1);
    void LifeDayFlags_SetTrustRaised(Unk4A6BB8* arg0, s32 arg1);
    s32 LifeContact_AddTrust();
    s8 LifeTrust_RateBatting(void);
    s8 LifeTrust_RatePitching(void);
    void *b = 0;
    void *a = 0;
    s8 v;
    if (Life_IsPlayerInMinors()) {
        a = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xf);
        b = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xe);
    } else if (Life_IsPlayerInMajors()) {
        a = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xd);
        b = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xc);
    }
    if (b == 0 || a == 0) return;
    if (Life_IsPitcher()) v = ((s8 (*)(void))LifeTrust_RatePitching)();
    else v = ((s8 (*)(void))LifeTrust_RateBatting)();
    ((void (*)(void *, s8))LifeContact_AddTrust)(b, v);
    if (!Random_GetBelow(2)) ((void (*)(void *, s8))LifeContact_AddTrust)(a, v);
    if (v > 0) LifeDayFlags_SetTrustRaised((void *)LifeDay_GetFlags(), 1);
    else if (v < 0) LifeDayFlags_SetTrustLowered((void *)LifeDay_GetFlags(), 1);
    {
        void *p = LifeSeason_GetMoveRules();
        s32 n = Season_GetToday();
        if (Season_IsInPeriod(Season_GetCalendar(), 0xf, n)) {
            if (Life_IsPlayerInMinors()) {
                s32 t = Life_IsPitcher();
                n = 7;
                if (t) n = 5;
                if (Life_GetMinorsMatches() >= n && LifeContact_GetTrust(b) >= 0x3c) {
                    LifeDayFlags_SetCallUpAsked((void *)LifeDay_GetFlags(), 1);
                    LifeMove_AskCallUp(p, 1);
                }
            } else if (Life_IsPlayerInMajors()) {
                if (LifeContact_GetTrust(b) < 0xa && LifeTrust_CanSendDown()) {
                    LifeDayFlags_SetSendDownAsked((void *)LifeDay_GetFlags(), 1);
                    LifeMove_AskSendDown(p, 1);
                }
            }
        }
        n = Season_CalcEventDate(Season_GetCalendar(), 1, -1) - 1;
        if (Season_GetToday() <= n) {
            if (AllStar_IsPlayerSelected(Life_GetPlayerId()) && Life_IsPlayerInMinors()) {
                LifeDayFlags_SetCallUpAsked((void *)LifeDay_GetFlags(), 1);
                LifeMove_AskCallUp(p, 1);
            }
        }
    }
}

int Math_GetLargerInt_4B844C(int a, int b);
#pragma dont_inline on
int Math_ClampIntInRange_4B8414(int lo, int hi, int v) {
    return Math_GetLargerInt_4B844C(Math_GetSmallerInt_4B8460(v, hi), lo);
}
#pragma dont_inline reset

int Math_GetLargerInt_4B844C(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

int Math_GetSmallerInt_4B8460(int a, int b);
int Math_GetSmallerInt_4B8460(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

void LifeDayFlags_SetTrustRaised(Unk4A6BB8* arg0, s32 arg1) {
    arg0->unk0_0 = arg1;
}

void LifeDayFlags_SetTrustLowered(u32* arg0, s32 arg1) {
    struct { u32 b0 : 1; u32 b1 : 1; u32 rest : 30; } *p = (void*)arg0;
    p->b1 = arg1;
}

void LifeDayFlags_SetCallUpAsked(Flag487 *p, s32 v) {
    p->f = v;
}

void LifeDayFlags_SetSendDownAsked(void *arg0, int arg1) {
    struct { u32 a : 14; u32 b : 1; u32 rest : 17; } *p = arg0;
    p->b = arg1;
}

int Math_GetSmallerS8(int a, s8 b);
int Math_GetLargerInt_4B87CC(int a, int b);
/* Tells if the club can send the MLB Life player down today. */
int LifeTrust_CanSendDown(void) {
    s32 limit;
    int result = 1;
    if (Life_IsDebutPlanned() != 0) {
        result = 0;
    }
    limit = Season_CalcEventDate(Season_GetCalendar(), 1, -1) - 1;
    if (Season_GetToday() <= limit) {
        if (AllStar_IsPlayerSelected(Life_GetPlayerId()) != 0) {
            result = 0;
        }
    }
    return result;
}
extern s8 Math_ClampS8_4B8774(int a, s8 b, int c);
#pragma opt_lifetimes off
typedef struct S4B8530 {
    u8 x0;
    u8 f1_7:1, f1_6:1, f1_5:1, f1_4:1, f1_3:1, f1_2:1, f1_1:1, f1_0:1;
    u8 f2_7:1, f2_6:1, f2_rest:6;
    u8 p3[4];
    u8 x7;
    u8 x8;
    u8 x9;
    u8 xa;
    u8 xb;
    u8 p0c[4];
    u8 x10, x11, x12;
    u8 p13[6];
    u8 x19;
} S4B8530;
#pragma opt_dead_assignments off
#pragma dont_inline off
static inline s32 Bonus4B8530(S4B8530 *p) {
    return p->f1_1 ? 5 : 0;
}
/* Works out how much the manager's trust changes by how he pitched, -10 to 15. */
s8 LifeTrust_RatePitching(void) {
    s8 r = 0;
    S4B8530 *p = (S4B8530 *)Life_GetDayPitching();
    u8 n = p->xa;
    if (p->f1_3) r = 5;
    if (p->f1_2) r = r - 3;
    if (p->f2_6) r = r + 3;
    if (p->f2_7) r = r + 4;
    if (p->f1_6) {
        r = r + ((u32)p->x10 >> 1);
        r = r - (p->x11 + p->x12) / 3;
        r = r + Bonus4B8530(p);
        if (p->x8 >= 0x15) {
            if (n <= 2) r = r + p->x8 / 3;
            else if (n >= 4) r = r - (n >> 1);
        } else if (p->x8 >= 0xf) {
            if (n <= 1) r = r + p->x8 / 3;
            else if (n >= 3) r = r - n;
        } else {
            if (n == 0) r = r + p->x8 / 3;
            else r = r - n * 3 / 2;
        }
    } else {
        r = r + p->x10;
        r = r - (p->x11 + p->x12) / 2;
        if (n == 0 && p->xb == 0) r = r + p->x8;
        else r = r - n * 2;
        if (p->x19 == p->x8 && n == 0 && p->xb == 0) {
            r = r + p->x19;
            if (p->x19 == p->x10) r = r + p->x19;
        }
    }
    return Math_ClampS8_4B8774(-0xa, r, 0xf);
}
#pragma dont_inline reset
#pragma opt_dead_assignments reset
#pragma opt_lifetimes reset

s8 Math_ClampS8_4B8774(int a, s8 b, int c) {
    return Math_GetLargerInt_4B87CC(Math_GetSmallerS8(c, b), a);
}

int Math_GetSmallerS8(int a, s8 b);
int Math_GetSmallerS8(int a, s8 b) {
    int c = b;
    if (a < c) {
        return a;
    }
    return c;
}

int Math_GetLargerInt_4B87CC(int a, int b);
int Math_GetLargerInt_4B87CC(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}
#pragma dont_inline off
#pragma opt_propagation off
#pragma opt_optimizecontrolflow off
#pragma opt_lifetimes off
/* Works out how much the manager's trust changes by how he batted, -10 to 10. */
s8 LifeTrust_RateBatting(void) {
    u8 *p = Life_GetDayBatting();
    s8 r;
    s32 flag = 0;
    u16 x7;
    u16 v;
    u16 t;
    if (1 <= p[0x36] && p[0x36] <= 0xa) flag = 1;
    v = p[6] - ((p[0xf] + p[0xd]) + (p[0x10] + p[0xe]));
    x7 = p[7];
    if (v != 0) {
        t = Stats_CalcAverage(v, x7);
        if (flag) {
            r = p[7];
            r = (s8)r + p[0xb];
            r = r + (p[8] * 2 + (p[0xa] * 4 + p[9] * 3)) / 3;
            r = r + ((u32)p[0xf] >> 1);
            r = r - p[0x11];
            if (v >= 2) {
                if (t == 0) r = r - (v >> 1);
                else if (t <= 0xc8) r = r - 1;
                else if (t > 0x1f4 && t < 0x3e8) r = r + 1;
                else if (t == 0x3e8) r = r + (x7 >> 1);
            }
        } else {
            r = p[7] ? 2 : 0;
            r = (s8)r + p[0xb];
            r = r + (p[0xa] ? 2 : 0);
            r = r + (p[9] != 0);
            r = r + (p[8] != 0);
            if (t == 0) {
                r = r - 2;
                r = r - (p[0x11] != 0);
            }
        }
    } else {
        r = p[0xf];
        if (p[0xd] != 0 || p[0xe] != 0) r = r + p[0xb];
    }
    if (p[0x29] != 0) {
        t = Stats_CalcAverage(p[0x29], p[0x2a]);
        if (flag) {
            if (t == 0) r = r - ((u32)p[0x29] >> 1);
            else r = r + p[0x2a];
        } else {
            if (t == 0x3e8) r = r + 1;
            if (p[0x11] != 0) r = r - 1;
        }
    }
    if (flag) return Math_ClampS8_4B8774(-0xa, r, 0xa);
    else return Math_ClampS8_4B8774(-5, r, 5);
}
#pragma opt_lifetimes reset
#pragma opt_optimizecontrolflow reset
#pragma opt_propagation reset
#pragma dont_inline reset

extern u8 gLifeOldTeamMood[8];
int Life_GetOldTeamMood(void);
int Life_GetOldTeamMood(void) {
    return gLifeOldTeamMood[0];
}

u8 *Life_GetOldTeamState(void) {
    extern u8 gLifeOldTeamState[36];
    return gLifeOldTeamState;
}
#pragma function_align 4
typedef struct { u8 pad0[0x33]; u8 a : 2, on : 1, b : 5; } F4B8AB8;
typedef struct { u16 id; u8 pad2[0x12]; F4B8AB8 *player; u8 pad18[0x2C - 0x18]; } E4B8AB8;
/* Raises or lowers the mood of the team after a match, by how it was won or lost. */
void Life_UpdateTeamMood(u8 *self, u8 *other)
{
    s32 Life_CountLossStreak(void);
    s32 Life_CountWinStreak(void);
    s32 Schedule_GetWinnerTeam(void);
    s32 Schedule_FindTeamGame(s32, s32);
    void LifeDayFlags_SetTeamMoodLowered(Unk4A6BB8* arg0, s32 arg1);
    void LifeDayFlags_SetTeamMoodRaised(Unk4A6BB8* arg0, s32 arg1);
    void Life_AddTeamMood(u8 *arg0, s8 arg1);
    extern u8 *gMatch;
    s32 obj = LifeSeason_GetTeamState();
    s32 team = Life_GetPlayerTeam();
    s32 game = Schedule_FindTeamGame(Season_GetToday(), team);
    if (game) {
        s32 a = Life_CountWinStreak();
        s32 b = Life_CountLossStreak();
        s32 n = 0;
        s8 v[20] = { 0 };
        s32 i;
        gLifeOldTeamMood[0] = LifeSeason_GetTeamMood(obj);
        if (team == ((s32 (*)())Schedule_GetWinnerTeam)(game)) {
            s8 m;
            u8 k = self[0x803];
            u8 c = other[0x803];
            if (self[0x884] == 4)
                v[n++] = 100;
            if (self[0x884] == 3)
                v[n++] = 80;
            if (self[0x884] == 1)
                v[n++] = 40;
            if (gMatch[0x59]) {
                E4B8AB8 *e = (E4B8AB8 *)(self + 0xF8);
                s32 found = 0;
                s32 i;
                for (i = 0; i < 40; e++, i++) {
                    if (e->id != 0 && e->player->on)
                        found = 1;
                }
                if (found)
                    v[n++] = 40;
                else
                    v[n++] = 32;
            }
            if (c == 0)
                v[n++] = 20;
            if (a + 1 >= 5 && (a + 1) % 5 == 0)
                v[n++] = 20;
            if (k >= 10)
                v[n++] = 12;
            if (self[0x804] >= 10)
                v[n++] = 8;
            if (b >= 5)
                v[n++] = b << 3;
            m = 0;
            if (n > 0) {
                for (i = 0; i < n; i++) {
                    if (m < v[i])
                        m = v[i];
                }
                Life_AddTeamMood((u8 *)obj, m);
            }
            if (m > 0 && gLifeOldTeamMood[0] < (u8)LifeSeason_GetTeamMood(obj)) {
                LifeDayFlags_SetTeamMoodRaised((Unk4A6BB8 *)LifeDay_GetFlags(), 1);
            }
        } else {
            s8 m;
            u8 k, c;
            c = other[0x803];
            k = self[0x803];
            if (gMatch[0x59]) {
                E4B8AB8 *e = (E4B8AB8 *)(self + 0xF8);
                s32 found = 0;
                s32 i;
                for (i = 0; i < 40; e++, i++) {
                    if (e->id != 0 && e->player->on)
                        found = 1;
                }
                if (found)
                    v[n++] = -40;
                else
                    v[n++] = -32;
            }
            if (c == 0)
                v[n++] = -20;
            if (b + 1 >= 5 && (b + 1) % 5 == 0)
                v[n++] = -20;
            if (k >= 10)
                v[n++] = -12;
            if (self[0x804] >= 10)
                v[n++] = -8;
            if (a >= 5)
                v[n++] = -(a << 3);
            m = 100;
            if (n > 0) {
                for (i = 0; i < n; i++) {
                    if (m > v[i])
                        m = v[i];
                }
                Life_AddTeamMood((u8 *)obj, m);
            }
            if (m < 0 && (u8)LifeSeason_GetTeamMood(obj) < gLifeOldTeamMood[0]) {
                LifeDayFlags_SetTeamMoodLowered((Unk4A6BB8 *)LifeDay_GetFlags(), 1);
            }
        }
    }
}
#pragma function_align reset

/* Adds or takes mood from the team in MLB Life, 0 to 100. */
void Life_AddTeamMood(u8 *arg0, s8 arg1) {
    arg0[0x14] = Math_ClampIntInRange_4B8414(0, arg0[0x14] + arg1, 0x64);
}

void LifeDayFlags_SetTeamMoodRaised(Unk4A6BB8* arg0, s32 arg1) {
    arg0->unk0_2 = arg1;
}

void LifeDayFlags_SetTeamMoodLowered(Unk4A6BB8* arg0, s32 arg1) {
    arg0->unk0_3 = arg1;
}

extern s32 Season_GetEventDate(void *, s32);
extern s32 Schedule_HasTeamGame(s32, s32);
extern s32 Schedule_FindTeamGame(s32, s32);
extern s32 Schedule_GetWinnerTeam(void);
extern void *RosterPlan_GetShared(void);
extern void RosterPlan_LoadTeam(void *, s32, s32);
extern s32 RosterPlan_GetImportance(void *, s32);
extern void RosterPlan_DestroyShared(void);
/* Counts how many matches in a row the player's team has won. */
s32 Life_CountWinStreak(void) {
    s32 a = Life_GetPlayerTeam();
    s32 count = 0;
    s32 i;
    for (i = Season_GetToday() - 1; i >= 0; i--) {
        if (i < Season_GetEventDate(Season_GetCalendar(), 0x20)) break;
        if (Schedule_HasTeamGame(i, a) == 0) continue;
        if (Schedule_FindTeamGame(i, a) == 0) continue;
        if (a != Schedule_GetWinnerTeam()) break;
        count++;
    }
    return count;
}

extern s32 Schedule_GetLoserTeam(void);
/* Counts how many matches in a row the player's team has lost. */
s32 Life_CountLossStreak(void) {
    s32 a = Life_GetPlayerTeam();
    s32 count = 0;
    s32 i;
    for (i = Season_GetToday() - 1; i >= 0; i--) {
        if (i < Season_GetEventDate(Season_GetCalendar(), 0x20)) break;
        if (Schedule_HasTeamGame(i, a) == 0) continue;
        if (Schedule_FindTeamGame(i, a) == 0) continue;
        if (a != Schedule_GetLoserTeam()) break;
        count++;
    }
    return count;
}
#pragma opt_lifetimes off
/* Decides in spring if the MLB Life player opens the season with the big club. */
void LifeTrust_JudgeSpring(void) {
    void LifeMoveRules_SetFirstStarter(UnkBits_1_47B72C *arg0, u32 arg1);
    void LifeDayFlags_SetFirstStarter(void *arg0, int arg1);
    s32 Rotation_FindPitcher();
    s32 flag, a, t, k, m;
    u8 *r;
    u8 *s;
    s32 v;
    void *o;
    if (fn_1_4A3A94() != 0) return;
    flag = 0;
    a = Season_GetYearIndex();
    t = LifeSeason_GetStartKind();
    r = (u8 *)Life_GetDayPitching();
    s = Life_GetDayBatting();
    v = 0;
    if ((u16)(s[6] - ((s[0x10] + s[0xF]) + (s[0xD] + s[0xE])))) {
        v = ((s32 (*)(u32, u32))Stats_CalcAverage)((u16)(s[6] - ((s[0x10] + s[0xF]) + (s[0xD] + s[0xE]))), s[7]);
    }
    if (t == 1) {
        t = ((s32 (*)(void))Life_GetDraftRound)();
        if (a == 0) {
            if (Life_IsPlayerInMajors()) {
                if (Life_IsPitcher()) {
                    switch (t) {
                    case 0: if (r[0xB] == 0) flag = 1; break;
                    case 1: case 2: if (r[0xB] == 0 && r[0xC] <= 5) flag = 1; break;
                    case 3: case 4: if (r[0xB] == 0 && r[0xC] <= 4 && r[0x11] == 0) flag = 1; break;
                    case 5: if (r[0xB] == 0 && r[0xC] <= 3 && r[0x11] == 0) flag = 1; break;
                    }
                } else {
                    switch (t) {
                    case 0: if (s[7] >= 2) flag = 1; break;
                    case 1: case 2: if (s[7] >= 2 && (u16)v >= 500) flag = 1; break;
                    case 3: case 4: if (s[7] >= 3 && (u16)v >= 600) flag = 1; break;
                    case 5: if (s[7] >= 3 && (u16)v >= 750) flag = 1; break;
                    }
                }
            }
        } else {
            u8 q = 0;
            o = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xC);
            if (o != NULL) q = LifeContact_GetTrust(o);
            if (Life_IsPlayerInMajors()) {
                if (Life_IsPitcher()) {
                    if (q >= 0x28) flag = 1;
                    else if (q >= 0x14) { if (r[0xB] <= 1) flag = 1; }
                    else { if (r[0xB] == 0) flag = 1; }
                } else {
                    if (q >= 0x28) flag = 1;
                    else if (q >= 0x14) { if (s[7] >= 1) flag = 1; }
                    else { if (s[7] >= 2) flag = 1; }
                }
            }
        }
    } else {
        RosterPlan_LoadTeam(RosterPlan_GetShared(), Life_GetPlayerTeam(), 1);
        t = ((s32 (*)(void))Life_GetPlayerId)();
        k = RosterPlan_GetImportance(RosterPlan_GetShared(), (u16)t);
        if (a == 0) {
            if (Life_IsPlayerInMajors()) {
                if (Life_IsPitcher()) {
                    switch (k) {
                    case 4: case 5: flag = 1; break;
                    case 3: if (r[0xB] <= 1) flag = 1; break;
                    case 2: if (r[0xB] == 0) flag = 1; break;
                    default: if (r[0xB] == 0 && r[0xC] <= 5) flag = 1; break;
                    }
                } else {
                    switch (k) {
                    case 4: case 5: flag = 1; break;
                    case 3: if (s[7] >= 1) flag = 1; break;
                    case 2: if (s[7] >= 2) flag = 1; break;
                    case 1: if (s[7] >= 2 && (u16)v >= 400) flag = 1; break;
                    }
                }
            }
        } else {
            if (Life_IsPlayerInMajors()) {
                flag = 1;
            } else if (Life_IsPlayerInMinors()) {
                if (Life_IsPitcher()) {
                    if ((u32)(k - 3) <= 2) flag = 1;
                    else if (r[0xB] == 0) flag = 1;
                } else {
                    if ((u32)(k - 3) <= 2) flag = 1;
                    else if (s[7] >= 1) flag = 1;
                }
            }
        }
        RosterPlan_DestroyShared();
    }
    a = (s32)LifeSeason_GetMoveRules();
    if (flag == 0) {
        fn_1_4A3A7C(1);
        if (Life_IsPlayerInMajors()) {
            LifeDayFlags_SetSendDownAsked((void *)LifeDay_GetFlags(), 1);
            LifeMove_AskSendDown((void *)a, 1);
        }
    }
    {
    v = Season_GetToday();
    if (Season_IsEventDay((s32)Season_GetCalendar(), 0x21, v) && flag) {
        t = (s32)LifeContactBook_FindPerson(LifeContactBook_Get(), 0xC);
        if (t != 0 && LifeContact_GetTrust((void *)t) < 0x14) LifeContact_SetTrust((void *)t, 0x14);
        t = (s32)LifeContactBook_FindPerson(LifeContactBook_Get(), 0xE);
        if (t != 0 && LifeContact_GetTrust((void *)t) < 0x3C) LifeContact_SetTrust((void *)t, 0x3C);
        if (Life_IsPlayerInMinors()) {
            LifeDayFlags_SetCallUpAsked((void *)LifeDay_GetFlags(), 1);
            LifeMove_AskCallUp((void *)a, 1);
        }
        if (Life_IsPitcher()) {
            v = ((s32 (*)(void))Life_GetPlayerId)();
            if (((s32 (*)(s32, s32))Rotation_FindPitcher)(Life_GetPlayerTeam(), (u16)v) == 1) {
                LifeDayFlags_SetFirstStarter((void *)LifeDay_GetFlags(), 1);
                LifeMoveRules_SetFirstStarter((void *)a, 1);
            }
        }
    }
}
}
#pragma opt_lifetimes reset

void LifeDayFlags_SetFirstStarter(void *arg0, int arg1) {
    struct { u32 b0 : 15; u32 b15 : 1; u32 rest : 16; } *p = arg0;
    p->b15 = arg1;
}

void LifeMoveRules_SetFirstStarter(UnkBits_1_47B72C *arg0, u32 arg1) {
    arg0->unk0_6 = arg1;
}

s32 Life_IsImportantInTeam(u16);
void Life_IsPlayerImportant(void) {
    Life_IsImportantInTeam(Life_GetPlayerId());
}

s32 Life_IsImportantInTeam(u16 arg0) {
    s32 r;
    s32 a = Life_GetPlayerTeam();
    RosterPlan_LoadTeam(RosterPlan_GetShared(), a, 1);
    r = (u32)(RosterPlan_GetImportance(RosterPlan_GetShared(), arg0) - 4) <= 1;
    RosterPlan_DestroyShared();
    return r;
}

int PlayerNumberList_DropLastBlock(void *);
int PlayerNumberList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        PlayerNumberList_DropLastBlock(arg0);
    }
    return 1;
}

#pragma cplusplus on
struct V4B9854 {
    virtual void vf08(int);
    V4B9854 *next;
    V4B9854 *prev;
};
extern "C" int PlayerNumberList_DropLastBlock(void *arg0) {
    V4B9854 *node = M2C_FIELD(arg0, V4B9854 **, 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    M2C_FIELD(arg0, s32 *, 0xc) = 0x3f;
    M2C_FIELD(arg0, s32 *, 8) -= 1;
    return 1;
}
#pragma cplusplus reset

const Tbl4AF540 gLifeDraftStartFans = { { 50000, 30000, 10000, 5000, 2000, 500 } };
u8 gLifeOldTeamState[36];
u8 gLifeOldTeamMood[8];
