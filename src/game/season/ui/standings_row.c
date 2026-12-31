/* Functions from 0x005ED614 to 0x0060C988 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
typedef struct MatchSetup {
    u8 pad0[4];
    u16 teamAHome; /* 0x04: teamA plays at home */
    u16 f6;
    u8 pad8[5];
    u8 fD;         /* 0x0D: Match_GetGameMode() */
    u8 fE;         /* 0x0E: 2 in Season mode */
    u8 padF;
    s8 dh;         /* 0x10: designated hitter (the home team's league has one) */
    u8 pad11[2];
    u8 teamA;      /* 0x13 */
    u8 teamB;      /* 0x14 */
    u8 pad15[3];
    u8 sideA;      /* 0x18: 0 when teamA is at home */
    u8 sideB;      /* 0x19 */
    u8 pad1A[5];
    u8 stadium;    /* 0x1F: the home team's park, or 0x21/0x25 at random for a special game */
    u8 pad20[0x12C];
    u32 b0 : 3;    /* 0x14C bit fields, from the top bit */
    u32 b3 : 2;
    u32 b5 : 4;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 b11 : 2;   /* Schedule_GetWeather(date, home) */
    u32 b13 : 1;
    u32 b14 : 1;
    u32 b15 : 1;
    u32 b16 : 3;   /* 0 on event 7 days, else 3 */
    u32 b19 : 3;
    u32 b22 : 2;
    u32 b24 : 1;
    u32 b25 : 1;
    u32 b26 : 1;
    u32 b27 : 2;
    u32 b29 : 3;
} MatchSetup;
/* Player record, word 0x5C: main fielding position (1 = pitcher). */
typedef struct PlayerPos5C {
    u8 pad0[0x5C];
    u32 pad5C : 22;
    u32 pos : 4;
    u32 pad5C_6 : 6;
} PlayerPos5C;
static inline void SetPlayerPos(PlayerPos5C *player, u8 pos) {
    if (pos < 1) {
        pos = 1;
    }
    if (pos > 10) {
        pos = 10;
    }
    player->pos = pos;
}
extern void PackedPlayer_SetAptitude(void *, u8, u8); /* set the level at a position */
extern void PackedPlayer_SetRoleAptitude(void *, u8, u8); /* set a pitcher role's level: 0..2 */
extern const s32 gMadeUpPositions[10][10]; /* [main position][position] */
extern const s32 lbl_1_rodata_3DFF8[2];
extern s32 Team_GetLeague();
extern void TimedValueHolder_Destroy(void *, s32);
extern u8 lbl_1_data_15498C[12], lbl_1_data_154998[12], lbl_1_data_1549A4[12], lbl_1_data_154980[12], lbl_1_data_1549B0[12];
extern u8 lbl_1_data_15495C[12], lbl_1_data_154968[12];
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct V5EF1D4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void Memory_Delete(void *);
extern f32 lbl_1_rodata_3EB40;
extern void *lbl_1_data_154B98[];
/* Object with 32 numbered child icons on a layout. */
typedef struct Obj605F00 {
    u8 pad0[0x38];
    void *m_38;
    void *m_3C[0x20];
    void *m_BC; /* layout */
    u8 m_C0;
} Obj605F00;
void *StandingsRow_Create(void *arg0);
#pragma cplusplus on
struct V606840 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *, void *);
};
#pragma cplusplus reset
#pragma cplusplus on
#define OBJ62B680_DEFINED
#pragma cplusplus reset
#pragma cplusplus on
class Obj603FD4;
typedef void (Obj603FD4::*Obj603FD4Fn)();
class Obj603FD4 {
public:
    char pad[0x50];
    u8 unk50;
    u8 unk51;
    u8 unk52;
    char pad2[1];
    Obj603FD4Fn pmf;
    char sub[4];
};
#pragma cplusplus reset
typedef struct Unk5F3978 {
    u8 unk0[0x100];
    u16 dayGameCount;
    u16 unk102;
    u8 unk104_0 : 2;
    u32 finished : 1;
    u32 unk104_3 : 29;
} Unk5F3978;
#pragma cplusplus on
class Unk5F0FCCDel {
public:
    virtual ~Unk5F0FCCDel();
};
class Ptr5F0FCC {
public:
    Unk5F0FCCDel *p;
    inline ~Ptr5F0FCC() { if (p != 0) delete p; }
};
#pragma cplusplus reset
extern void *Memory_New(u32);

#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern void NumberText_SetValue(void *, s32, s32, s32);

extern void Pane_SetRoot(void *, s32);
extern void *TimedValue_New(void);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class Obj60A7B0 {
public:
    u8 pad0[0x38];
    int state;
};
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
#pragma cplusplus reset

#pragma cplusplus on
struct VObj5F4DD4 {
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
static inline void Call3C_5F4DD4(VObj5F4DD4 *o) {
    o->vf3C();
}
static inline void Call10_5F4DD4(VObj5F4DD4 *o) {
    o->vf10();
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj606088 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
static inline void Del606088(VObj606088 *o) {
    if (o != 0) {
        o->vf08(1);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj5EF468 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf3C(f32, f32);
};
static inline void Call10_5EF468(VObj5EF468 *o) {
    o->vf10(0);
}
static inline void Call3C_5EF468(VObj5EF468 *o, f32 a, f32 b) {
    o->vf3C(a, b);
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj5F59EC {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
static inline void Call5F59EC(VObj5F59EC *o) {
    o->vf1C();
}
#pragma cplusplus reset
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))

extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
struct V5ED744 { virtual ~V5ED744(); };
struct W5ED744 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~W5ED744(); };
struct C5ED744 { void upd(); };
typedef void (C5ED744::*PM5ED744)();
extern "C" PM5ED744 lbl_1_data_1538C8;
typedef struct {
    void *vt;
    u8 pad4[0x48];
    PM5ED744 st;
    V5ED744 *x58;
    V5ED744 *x5C;
    V5ED744 *x60;
    V5ED744 *x64;
    W5ED744 *x68[6];
    u8 pad80[4];
    s32 x84;
    u8 x88, x89, x8A;
} S5ED744;
extern "C" u8 lbl_1_data_153910[];
extern "C" void SeasonPictureFrame_Create(void *);
extern "C" void *TimedValue_New(void);
static inline void *rst5ED744(V5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (V5ED744 *)q;
    return q;
}
static inline void rstW5ED744(W5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (W5ED744 *)q;
}
static inline void fill5ED744(S5ED744 *self) {
    s32 i;
    for (i = 0; i < 6; i++) {
        rstW5ED744(self->x68[i], TimedValue_New());
    }
}
extern "C" void TimedValueHolder_InitNull(s32 *arg0);
#pragma inline_depth(8)
#pragma dont_inline off
static inline S5ED744 *mk5ED744(void) {
    S5ED744 *self = (S5ED744 *)Memory_New(0x8C);
    if (self != 0) {
        SeasonPictureFrame_Create(self);
        self->vt = lbl_1_data_153910;
        self->st = lbl_1_data_1538C8;
        self->x58 = 0;
        self->x5C = 0;
        self->x60 = 0;
        self->x64 = 0;
        __construct_array(self->x68, (void *)TimedValueHolder_InitNull, (void *)TimedValueHolder_Destroy, 4, 6);
        self->x84 = 0;
        self->x88 = 0;
        self->x89 = 0;
        self->x8A = 0;
    }
    return self;
}

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void *TimedValue_New(void);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

extern "C" void Pane_Destroy(void *, s32);

#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth reset

#pragma cplusplus reset
#pragma inline_depth (smart)

extern void *Memory_New(u32);

extern void Memory_Delete(void*);

#pragma dont_inline on

#pragma dont_inline reset

extern void *Memory_New(u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus reset
#pragma dont_inline on
#pragma inline_depth (smart)

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void Memory_Delete();

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
struct V5F14F8 { virtual void v08(); virtual void v0C(); virtual s32 v10(s32); virtual s32 v14(s32); };
static inline s32 v14_5F14F8(void *o, s32 x) { return ((V5F14F8 *)o)->v14(x); }
static inline s32 v10_5F14F8(void *o, s32 x) { return ((V5F14F8 *)o)->v10(x); }
#pragma cplusplus reset

#pragma inline_depth(0)
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#ifndef OBJ62B680_DEFINED
#endif

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

/* Records of the two 0x696-entry tables of the block built by SeasonData_Clear. */
typedef struct Unk5F3AE4 {
    u8 unk0[0x18];
} Unk5F3AE4;
typedef struct Unk5F3B14 {
    u8 unk0[0x84];
} Unk5F3B14;
/* The 0x119828-byte block that SeasonSaveBlock_Init allocates at +0x60 (SeasonWork_FillSave saves it). */
typedef struct Unk5F3884 {
    u8 unk0[0x47D9C];                   /* SeasonData_ClearLeague */
    Unk5F3978 state;
    u8 userData[0x3564];                /* SeasonUserData_Init */
    u8 players[0x48720];
    Unk5F3AE4 playerSeasonData[0x696];
    u8 rosters[0x2C00];
    u8 freeAgents[0xFA0];
    u8 padA14D8[0xE3298 - 0xA14D8];
    Unk5F3B14 periodStats[0x696];
    u32 unk1197F0[7];                   /* fn_1_5F3B54 */
    u8 unk11980C[0x1C];
} Unk5F3884;

extern void Memory_Delete(void *);

/* Tail of the Season block: three plain words and four packed ones; only the low bits of each are kept. */
typedef struct Unk5F3B54 {
    u32 w0;
    u32 w1;
    u32 w2;
    u32 x3 : 28; u32 v3 : 4;
    u32 x4 : 28; u32 v4 : 4;
    u32 x5 : 24; u32 v5 : 8;
    u32 x6 : 25; u32 v6 : 7;
} Unk5F3B54;

void Memory_Delete(void *);

/* Texture and position ids of StandingsHeading_SetDivision's two pictures: they start their original file's .data. */
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Memory_New(u32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Picture_Load(void *, s32, s32);

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern "C" void fn_1_5F51A8(u8 *arg0, int arg1);
#pragma dont_inline off
#pragma inline_depth(8)
static inline void hide_5F5770(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    s32 n = *(s32 *)(p + 0x60) - 1;
    u32 cnt;
    *(s32 *)(arg0 + 0x38) = n;
    cnt = *(u32 *)(p + 0x60);
    if (cnt != 0) {
        fn_1_5F51A8(*(u8 **)(arg0 + n * 4 + 0x44), 0);
        if (cnt > 1) {
            fn_1_5F51A8(*(u8 **)(arg0 + *(s32 *)(arg0 + 0x38) * 4 + 0x40), 0);
        }
    }
}

#pragma dont_inline reset
#pragma inline_depth reset

extern "C" void Pane_Create(void *);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern "C" void SeasonTeamCell_SetTeam(void *, int, int, int);
extern "C" void NumberText_SetColor(void *, int);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma use_lmw_stmw off
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling once

#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on

#pragma pop

extern s32 Team_GetLeague();

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma use_lmw_stmw on

/* One player of a CPU team in Growth_ImproveCpuTeam's growth pass (12 bytes). */
typedef struct CpuPlayerScore {
    void *player; /* 0x0: player record (PlayerTable_GetById) */
    s32 slot;     /* 0x4: roster slot (Roster_GetSlot) */
    s32 score;    /* 0x8: random 0..(age points + draft stars + bonus) */
} CpuPlayerScore;

#pragma use_lmw_stmw reset

/* Abilities Growth_RaiseAbility can raise; the selectors return one of these. */
enum CpuGrowthAbility {
    CPU_GROW_CONTACT = 0,
    CPU_GROW_POWER = 1,
    CPU_GROW_SPEED = 2,
    CPU_GROW_ARM = 3,
    CPU_GROW_FIELDING = 4,
    CPU_GROW_ERROR = 5,
    CPU_GROW_PITCH_SPEED = 6,
    CPU_GROW_CONTROL = 7,
    CPU_GROW_STAMINA = 8,
    CPU_GROW_PITCH = 9, /* + pitch slot 1..12 */
    CPU_GROW_NONE = 22
};

extern u8 PackedPlayer_GetContact(void *);  /* contact 0x357/4 */
extern u8 PackedPlayer_GetPower(void *);  /* power 0x360/8 */
extern u8 PackedPlayer_GetRunSpeed(void *);  /* speed 0x368/4 */
extern u8 PackedPlayer_GetArmStrength(void *);  /* arm 0x36C/4 */
extern u8 PackedPlayer_GetFielding(void *);  /* fielding 0x370/4 */
extern u8 PackedPlayer_GetErrorResistance(void *);  /* error 0x374/4 */
extern u8 PackedPlayer_GetPitchSpeed(void *); /* pitch speed km/h 0x3C6/8 */
extern u8 PackedPlayer_GetControl(void *);  /* control 0x3CE/8 */
extern u8 PackedPlayer_GetStamina(void *);  /* stamina 0x3D6/8 */
extern u8 PackedPlayer_GetPitchLevel(void *, u8);      /* pitch slot level */
extern void PackedPlayer_SetPitchLevel(void *, u8, u8); /* set pitch slot level */
extern void PackedPlayer_SetContact(void *, u8);

/* Picks the ability to raise for a player of a team that did not win (flag 1): the "highest" one. */

/* Raises one ability of a CPU team's player picked by Growth_ImproveCpuTeam. */

/* Picks the ability to raise for a player of a team that won (flag 0): the "lowest" one. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (smart)

extern void *Memory_New(u32);

#pragma dont_inline off

#pragma dont_inline reset

/* Weather rolled for a scheduled game at `stadium` (Season_RollDayWeather keeps it in the top 6 flag bits
 * of the schedule entry): 0 none, else 1 (one roll in five) or 2. The chance, out of 15, is
 * lbl_1_rodata_3E018[stadium][month - 4]: rows of 7 months (April..October), row 0 unused, rows
 * 1..37 = stadiums BAL..ml01. Nothing when SeasonOptions_IsRainOn() is off. */

/* Stadium number for a game whose home team is the slot `team` (0..0x1F, or the All-Star slots
 * 0x21/0x25). In spring training (tramo 7, 1-18 March) it is the camp's region: camp 2 (Cactus
 * League) -> Chase Field (26), else (Grapefruit) Tropicana Field (4) or Dolphin Stadium (16) by the
 * parity of the game's schedule slot (state +0xA, set by Season_PrepareMatch); Season_SetMatchRules then replaces
 * it with org03/ml01 for the match itself. Otherwise the slot's park (Season_GetTeamStadium). */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 Team_GetLeague();
extern s32 Team_GetDivision(s32);
extern s32 Postseason_GetQualifierNow(s32);
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 id5FE890(s32 self) {
    s32 a = Team_GetLeague(self);
    s32 b = Team_GetDivision(self);
    s32 r = 0x2C;
    if (a == 0) {
        if (b == 0) r = Postseason_GetQualifierNow(0);
        else if (b == 1) r = Postseason_GetQualifierNow(1);
        else if (b == 2) r = Postseason_GetQualifierNow(2);
    } else if (a == 1) {
        if (b == 0) r = Postseason_GetQualifierNow(4);
        else if (b == 1) r = Postseason_GetQualifierNow(5);
        else if (b == 2) r = Postseason_GetQualifierNow(6);
    }
    return r;
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
static inline u32 Clamp601204(u32 v, u32 lo, u32 hi) {
    if (v < lo) v = lo;
    if (v > hi) v = hi;
    return v;
}
static inline s32 ClampS601204(s32 v, s32 lo, s32 hi) {
    if (v < lo) v = lo;
    if (v > hi) v = hi;
    return v;
}
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
static inline u32 min_600B4C(u32 a, u32 b) { if (a > b) { a = b; } return a; }
static inline u32 max_600B4C(u32 a, u32 b) { if (a < b) { a = b; } return a; }

#pragma function_align 4

#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma function_align reset

#pragma inline_depth reset
#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation off
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma opt_propagation reset

#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 pair605088(s8 t, u8 n) { u8 r; if (t == 0) r = 0; else { r = n + 6; if (t == 1) r = n + 1; } return r; }

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset

#pragma cplusplus on
extern "C" void *StandingsRow_New(void *, void *, void *);

#pragma cplusplus reset

void StandingsRow_SetTeam(u8 *, u8 *);
#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma cplusplus on

#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma pop

#pragma cplusplus on

#pragma cplusplus on

void *StandingsRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_154B98);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    return arg0;
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *StandingsRow_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        s32 off;
        u32 i;
        u32 j;
        s32 joff;
        *(void **)self = ((u8 *)lbl_1_data_154B98);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(self + off + 0x10C)) {
                delete *(VObjDel44E4D4 **)(self + off + 0x10C);
                *(VObjDel44E4D4 **)(self + off + 0x10C) = 0;
            }
        }
        for (j = 0, joff = 0; j < 4; j++, joff += 4) {
            if (*(VObjDel44E4D4 **)(self + joff + 0xF8)) {
                delete *(VObjDel44E4D4 **)(self + joff + 0xF8);
                *(VObjDel44E4D4 **)(self + joff + 0xF8) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)(self + 0x108)) {
            delete *(VObjDel44E4D4 **)(self + 0x108);
            *(VObjDel44E4D4 **)(self + 0x108) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xF4)) {
            delete *(VObjDel44E4D4 **)(self + 0xF4);
            *(VObjDel44E4D4 **)(self + 0xF4) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xF0)) {
            delete *(VObjDel44E4D4 **)(self + 0xF0);
            *(VObjDel44E4D4 **)(self + 0xF0) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xEC)) {
            delete *(VObjDel44E4D4 **)(self + 0xEC);
            *(VObjDel44E4D4 **)(self + 0xEC) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xE8)) {
            delete *(VObjDel44E4D4 **)(self + 0xE8);
            *(VObjDel44E4D4 **)(self + 0xE8) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xE4)) {
            delete *(VObjDel44E4D4 **)(self + 0xE4);
            *(VObjDel44E4D4 **)(self + 0xE4) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xE0)) {
            delete *(VObjDel44E4D4 **)(self + 0xE0);
            *(VObjDel44E4D4 **)(self + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xDC)) {
            delete *(VObjDel44E4D4 **)(self + 0xDC);
            *(VObjDel44E4D4 **)(self + 0xDC) = 0;
        }
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

extern "C" void *StandingsRow_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x120);
    if (p != 0) {
        p = StandingsRow_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V606840 *)p)->vf3C(arg1, arg2);
    }
    return p;
}
extern "C" void StandingsRow_BuildHeadings(u8 *arg0);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
struct V6068D8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
/* pictures and places of the player card */
s32 titlePictures_154B10[7] = { 0x400292A0, 0x40029258, 0x40029330, 0x400292E8, 0x40029408, 0x400293C0, 0x40029378 };
static s32 gradePictures[3] = { 0x40000308, 0x400002C0, 0x40000278 };
s32 markPictures_154B38[3] = { 0x4000037C, 0x4000040C, 0x400003C4 };
static s32 barPlaces[8] = { 0x400000A8, 0x400000AC, 0x400000B0, 0x400000B4, 0x400000B8, 0x400000BC, 0x400000C0, 0x400000C4 };
s32 namePlace_154B68 = 0x4000005C;
s32 levelPlace_154B6C = 0x40000050;
static s32 gradePlace = 0x40000054;
s32 numberPlaces_154B78[4] = { 0x40000060, 0x4000006C, 0x40000078, 0x40000088 };
static s32 countPlace = 0x40000058;
s32 markPlaces_154B8C[3] = { 0x4000009C, 0x400000A4, 0x400000A0 };
typedef struct { s32 a; s32 b; f32 c; s32 d[5]; } P6068D8;
extern "C" void *CellStrip_New(void *);
extern "C" void CellStrip_AddCellsFrom(void *, void *, s32);
extern "C" void CellStrip_Flush(void *);
extern "C" void CellSpec_Init(void *);
extern "C" void StandingsRow_BuildFigures(void *);
typedef struct { u8 pad0[0xE0]; void *xE0; void *xE4; } S6068D8;

#pragma dont_inline on
extern "C" void StandingsRow_Build(S6068D8 *self, s32 a1, s32 a2) {
    P6068D8 v __attribute__((aligned(16)));
    s32 *p;
    s32 i;

    self->xE0 = CellStrip_New(self);
    Pane_SetRoot(self->xE0, 0);
    self->xE4 = CellStrip_New(self);
    Pane_SetRoot(self->xE4, 0);
    CellSpec_Init(&v);
    for (i = 0, p = barPlaces; i < 7; i++, p++) {
        if (a1 == 0) {
            f32 buf[4] __attribute__((aligned(16)));
            v.a = 0;
            v.b = 0;
            SeasonLayout_GetIntegerBounds(buf, 0xD2F, p[0], p[1]);
            v.c = (s32)Rect_GetWidth(buf);
        } else {
            f32 buf2[4] __attribute__((aligned(16)));
            v.a = i == 0;
            { s32 n = 6; if (a2 != 0) n = 5; v.b = n; }
            SeasonLayout_GetIntegerBounds(buf2, 0xD2F, p[0], p[1]);
            v.c = (s32)Rect_GetWidth(buf2);
        }
        CellStrip_AddCellsFrom(self->xE0, &v, 1);
        v.b = 5;
        CellStrip_AddCellsFrom(self->xE4, &v, 1);
        ((V6068D8 *)self->xE4)->vf10(0);
    }
    CellStrip_Flush(self->xE0);
    CellStrip_Flush(self->xE4);
    if (a1 == 0) {
        StandingsRow_BuildHeadings((u8 *)self);
    } else {
        StandingsRow_BuildFigures(self);
    }
}
#pragma dont_inline reset

extern "C" void *Window_New(void *);
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void StandingsRow_BuildHeadings(u8 *arg0) {
    void *p = Window_New(arg0);
    *(void **)(arg0 + 0xE8) = p;
    Pane_SetRoot(p, 0);
    Window_AddPictureArray(*(void **)(arg0 + 0xE8), 0xD2F, titlePictures_154B10, 7, 0, 0);
}
#pragma cplusplus on
struct V606AEC { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Place606AEC { f32 x, y, z, w; } __attribute__((aligned(16)));
/* digits of the four numbers of the card */
extern const s32 numberWidths[4] ;
struct Card606AEC {
    u8 pad0[0xDC];
    void *front;        /* 0xDC */
    void *bars;         /* 0xE0 */
    void *xE4;
    void *xE8;
    void *name;         /* 0xEC */
    void *level;        /* 0xF0 */
    void *grade;        /* 0xF4 */
    void *number[4];    /* 0xF8 */
    void *count;        /* 0x108 */
    void *mark[3];      /* 0x10C */
};
extern "C" {
void CellStrip_PlaceNumber(void *, s32, void *, s32);
void *SeasonTeamCell_New(void *, s32, s32);
void *TeamName_Create(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void *Picture_Create(void *);
void Picture_SetAutoPos(void *, s32);
}
static inline void *newLayer606AEC() {
    void *p = Memory_New(0xE0);
    if (p != 0) p = (void *)((void *(*)(void *))Pane_Create)(p);
    return p;
}
static inline void *newSprite606AEC() {
    void *p = Memory_New(0x100);
    if (p != 0) p = Picture_Create(p);
    return p;
}
static inline void place606AEC(void *sprite, s32 cell) {
    Place606AEC at;
    SeasonLayout_GetPicturePosition(&at, 0xD2F, cell);
    Pane_SetPos(sprite, &at);
}
#pragma inline_depth(8)
#pragma dont_inline off
extern "C" void StandingsRow_BuildFigures(void *arg0) {
    u32 i;
    void *number;
    void *mark;
    u32 j;
    Card606AEC *self = (Card606AEC *)arg0;

    self->front = newLayer606AEC();
    Screen_AttachNode(self->front, self);
    Pane_SetRoot(self->front, 0);
    self->name = SeasonTeamCell_New(self->front, 0, 0);
    Pane_SetRoot(self->name, 0);
    {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, namePlace_154B68);
        Pane_SetPos(self->name, &at);
    }
    self->level = TeamName_Create(self->front, 1, 1);
    Pane_SetRoot(self->level, 0);
    {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, levelPlace_154B6C);
        Pane_SetPos(self->level, &at);
    }
    self->grade = newSprite606AEC();
    Screen_AttachNode(self->grade, self->front);
    Pane_SetRoot(self->grade, 0);
    Picture_SetAutoPos(self->grade, 0);
    {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, gradePlace);
        Pane_SetPos(self->grade, &at);
    }
    Picture_Load(self->grade, 0xD2F, gradePictures[0]);
    for (i = 0; i < 4; i++) {
        number = NumberText_Create(self->front, 0, 0x10);
        self->number[i] = number;
        Pane_SetRoot(number, 0);
        NumberText_SetValue(number, 11, 1, 0);
        NumberText_SetAlign(number, 1);
        {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, numberPlaces_154B78[i]);
        Pane_SetPos(number, &at);
    }
        CellStrip_PlaceNumber(self->bars, i + 3, number, numberWidths[i]);
    }
    self->count = NumberText_Create(self->front, 6, 0x10);
    Pane_SetRoot(self->count, 0);
    NumberText_SetValue(self->count, 11, 1, 0);
    NumberText_SetAlign(self->count, 1);
    {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, countPlace);
        Pane_SetPos(self->count, &at);
    }
    CellStrip_PlaceNumber(self->bars, 0, self->count, 2);
    for (j = 0; j < 3; j++) {
        mark = newSprite606AEC();
        self->mark[j] = mark;
        Screen_AttachNode(mark, self->front);
        Pane_SetRoot(mark, 0);
        Picture_Load(mark, 0xD2F, markPictures_154B38[j]);
        {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, markPlaces_154B8C[j]);
        Pane_SetPos(mark, &at);
    }
        ((V606AEC *)mark)->vf10(0);
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TeamName_ShowTeam(void *, s32);
extern "C" void NumberText_SetPercentage(void *, u16, s32);
extern "C" void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern "C" void NumberText_SetDecimalOrBlank(void *, s32, f32);
extern "C" void StandingsRow_SetHighlighted(u8 *, int);
extern "C" void StandingsRow_SetPlaceColor(u8 *, u32 *);
extern "C" void StandingsRow_ShowBadge(u8 *, u8 *);
extern "C" void StandingsRow_SetTeam(u8 *arg0, u8 *arg1) {
    SeasonTeamCell_SetTeam(*(void **)(arg0 + 0xEC), *(s32 *)(arg1 + 4), 2, 0);
    TeamName_ShowTeam(*(void **)(arg0 + 0xF0), *(s32 *)(arg1 + 4));
    Picture_Load(*(void **)(arg0 + 0xF4), 0xD2F, gradePictures[*(s32 *)(arg1 + 0xC)]);
    NumberText_SetValue(*(void **)(arg0 + 0xF8), *(s32 *)(arg1 + 0x10), 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0xFC), *(s32 *)(arg1 + 0x14), 1, 0);
    NumberText_SetPercentage(*(void **)(arg0 + 0x100), *(s32 *)(arg1 + 0x18), 0);
    (*(V5EF1D4 **)(arg0 + 0x104))->vf10(1);
    if (lbl_1_rodata_3EB40 == *(f32 *)(arg1 + 0x1C) && *(s32 *)(arg1 + 0x28) > 0) {
        NumberText_SetFloat(*(void **)(arg0 + 0x104), 1, *(f32 *)(arg1 + 0x1C), 1, 0);
    } else {
        NumberText_SetDecimalOrBlank(*(void **)(arg0 + 0x104), 1, *(f32 *)(arg1 + 0x1C));
    }
    NumberText_SetValue(*(void **)(arg0 + 0x108), *(s32 *)arg1, 1, 0);
    StandingsRow_SetHighlighted(arg0, arg1[0x24]);
    StandingsRow_SetPlaceColor(arg0, (u32 *)arg1);
    StandingsRow_ShowBadge(arg0, arg1);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void StandingsRow_SetHighlighted(u8 *arg0, int arg1) {
    if (arg1 != 0) {
        (*(V5EF1D4 **)(arg0 + 0xE0))->vf10(0);
        (*(V5EF1D4 **)(arg0 + 0xE4))->vf10(1);
    } else {
        (*(V5EF1D4 **)(arg0 + 0xE0))->vf10(1);
        (*(V5EF1D4 **)(arg0 + 0xE4))->vf10(0);
    }
}
#pragma cplusplus reset

void StandingsRow_SetPlaceColor(u8 *arg0, u32 *arg1) {
    if (*arg1 == 1) {
        NumberText_SetColor(*(void **)(arg0 + 0x108), 1);
    } else {
        NumberText_SetColor(*(void **)(arg0 + 0x108), 0);
    }
}

void StandingsRow_ShowBadges(void *, void *);
#pragma cplusplus on
extern "C" void StandingsRow_ShowBadges(void *, void *);
/* Shows on a row of the standings if the team has won its division, the wild card, or how many wins it needs. */
extern "C" void StandingsRow_ShowBadge(u8 *arg0, u8 *arg1) {
    StandingsRow_ShowBadges(arg0, 0);
    if (arg1[0x27] != 0) {
        (*(V5EF1D4 **)(arg0 + 0x10C))->vf10(1);
        NumberText_SetValue(*(void **)(arg0 + 0x104), *(s32 *)(arg1 + 0x20), 1, 0);
    }
    if (arg1[0x26] != 0) {
        (*(V5EF1D4 **)(arg0 + 0x10C))->vf10(0);
        (*(V5EF1D4 **)(arg0 + 0x110))->vf10(1);
        (*(V5EF1D4 **)(arg0 + 0x104))->vf10(0);
    }
    if (arg1[0x25] != 0) {
        (*(V5EF1D4 **)(arg0 + 0x110))->vf10(0);
        (*(V5EF1D4 **)(arg0 + 0x114))->vf10(1);
        (*(V5EF1D4 **)(arg0 + 0x104))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct V6070F4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
extern "C" void StandingsRow_ShowBadges(void *arg0, void *arg1) {
    V6070F4 **p = (V6070F4 **)arg0;
    u32 i;
    for (i = 0; i < 3; i++) {
        p[0x10C / 4]->vf10(arg1);
        p++;
    }
}
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const s32 numberWidths[4] = { 3, 3, 4, 5 };
void *lbl_1_data_154B98[34] = {
    0, 0, (void *)StandingsRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)StandingsRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
