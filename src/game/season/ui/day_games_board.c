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
extern void TimedValueHolder_Destroy(void *, s32);
extern u8 lbl_1_data_15498C[12], lbl_1_data_154998[12], lbl_1_data_1549A4[12], lbl_1_data_154980[12], lbl_1_data_1549B0[12];
extern u8 lbl_1_data_15495C[12], lbl_1_data_154968[12];
extern void Memory_Delete(void *);
/* Object with 32 numbered child icons on a layout. */
typedef struct Obj605F00 {
    u8 pad0[0x38];
    void *m_38;
    void *m_3C[0x20];
    void *m_BC; /* layout */
    u8 m_C0;
} Obj605F00;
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
extern void GameScoreLine_SetInning(void *, s32, s32);
extern void fn_1_5F605C(void *, s32);
extern void *lbl_1_data_153F4C[];
extern void *Schedule_GetSlot(s32, s32);
extern s32 Schedule_HasGame();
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

extern void UpdateTask_Create(void *);
#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern void Layout_LoadPoint(void *, s32, s32);

extern void Pane_SetRoot(void *, s32);
extern void *TimedValue_New(void);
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
extern "C" void Task_Start(void *, void *, s32);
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
extern void Task_Start(void *, void *, s32);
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

extern void Pane_SetPosXY(void *, f32, f32);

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

extern void UpdateTask_Destroy(void *, int);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);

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

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

struct VObj610A34_5F5424 { virtual void vf08(int); };
#pragma use_lmw_stmw on

extern "C" void *DayGamesBoard_Destroy(void *arg0, int arg1) {
    long off;
    u32 i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = ((u8 *)lbl_1_data_153F4C);
        for (i = 0, off = 0; i < 0x10; i++, off += 4) {
            VObj610A34_5F5424 *q = *(VObj610A34_5F5424 **)(self + off + 0x44);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(VObj610A34_5F5424 **)(self + (u32)off + 0x44) = 0;
            }
        }
        UpdateTask_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset

extern "C" void DayGamesBoard_Build(void *, void *, void *);
extern "C" void *DayGamesBoard_New(void *arg0, void *arg1, void *arg2, u8 arg3) {
    s32 *p = (s32 *)Memory_New(0x88);
    if (p != 0) {
        UpdateTask_Create(p);
        p[0] = (s32)((u8 *)lbl_1_data_153F4C);
        p[0x38 / 4] = 0;
        p[0x3C / 4] = 0;
        p[0x40 / 4] = 0;
        *(u8 *)((u8 *)p + 0x84) = arg3;
        p[0x44 / 4] = 0;
        p[0x48 / 4] = 0;
        p[0x4C / 4] = 0;
        p[0x50 / 4] = 0;
        p[0x54 / 4] = 0;
        p[0x58 / 4] = 0;
        p[0x5C / 4] = 0;
        p[0x60 / 4] = 0;
        p[0x64 / 4] = 0;
        p[0x68 / 4] = 0;
        p[0x6C / 4] = 0;
        p[0x70 / 4] = 0;
        p[0x74 / 4] = 0;
        p[0x78 / 4] = 0;
        p[0x7C / 4] = 0;
        p[0x80 / 4] = 0;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        DayGamesBoard_Build(p, arg1, arg2);
    }
    return p;
}
extern "C" s32 Match_GetInning(...);
extern "C" s32 Match_GetHalfInning(...);
extern "C" void ScoreLine_ShowResult(u8 *arg0, u32 arg1, u32 arg2);
extern "C" u8 Schedule_GetScore(u8 *arg0, s32 arg1);
struct VObj5F5770 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual s32 vf20();
};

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
#pragma cplusplus on
struct V5F55A8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Q5F55A8 {
    f32 x, y, z, w;
    Q5F55A8() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
/* three corners of the 4 by 4 board: their distances are the size of a cell */
static s32 cornerPlace = 0x40000044;
static s32 rightPlace = 0x40000048;
static s32 downPlace = 0x4000004C;
extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" void *Postseason_CreateSimulator(void *);
extern "C" void *GameScoreLine_New(void *arg0);
typedef struct {
    u8 pad0[0x40];
    void *extra;       /* 0x40 */
    void *cell[16];    /* 0x44 */
    u8 hasExtra;       /* 0x84 */
} Board5F55A8;

#pragma dont_inline off
#pragma ppc_iro_level 1
#pragma cplusplus on

/* three corners of the 4 by 4 board: their distances are the size of a cell */
extern "C" u32 __cvt_fp2unsigned(f32);

#pragma dont_inline off
#pragma ppc_iro_level 1
extern "C" void DayGamesBoard_Build(void *arg0, void *arg1, void *arg2) {
    Q5F55A8 a;
    Q5F55A8 b;
    Q5F55A8 c;
    u32 width;
    u32 row;
    void *owner;
    u32 column;
    void *obj;
    void *odd = arg2;
    void *even = arg1;
    u32 n;
    Board5F55A8 *self = (Board5F55A8 *)arg0;
    u32 height;

    Layout_LoadPoint(&a, 0x698, cornerPlace);
    Layout_LoadPoint(&b, 0x698, rightPlace);
    Layout_LoadPoint(&c, 0x698, downPlace);
    width = __cvt_fp2unsigned(b.x - a.x);
    height = __cvt_fp2unsigned(c.y - b.y);
    for (row = 0; row < 4; row++) {
        if ((row & 1) == 0) { owner = even; } else { owner = odd; }
        for (column = 0; column < 4; column++) {
            n = row * 4 + column;
            obj = GameScoreLine_New(owner);
            self->cell[n] = obj;
            Pane_SetRoot(obj, 0);
            Pane_SetPosXY(obj, (f32)(width * column), (f32)(height * row));
            ((V5F55A8 *)obj)->vf10(0);
        }
    }
    if (self->hasExtra != 0) {
        self->extra = Postseason_CreateSimulator(self);
    }
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" void GameScoreLine_ShowInningBox(u8 *arg0, int arg1);
extern "C" void fn_1_5F5194(void *arg0, int arg1);
extern "C" void DayGamesBoard_Update(u8 *arg0) {
    if (*(u8 *)(arg0 + 0x84) != 0) {
        u8 *p = *(u8 **)(arg0 + 0x40);
        s32 m;
        s32 s;
        if (*(u32 *)(p + 0x60) - *(u32 *)(p + 0x68) >= *(u32 *)(p + 0x64)) {
            hide_5F5770(arg0);
            m = *(s32 *)(*(u8 **)(arg0 + 0x40) + 0x60) - 1;
            if (m > 0) {
                fn_1_5F51A8(*(u8 **)(arg0 + m * 4 + 0x44), 0);
            }
        }
        p = *(u8 **)(arg0 + 0x40);
        s = *(s32 *)(p + 0x40);
        if (s != 0 && s != 4 && ((VObj5F5770 *)p)->vf20() != 0) {
            s32 n;
            u8 *x; u8 *g; u32 c;
            hide_5F5770(arg0);
            n = *(s32 *)(*(u8 **)(arg0 + 0x40) + 0x60) - 1;
            *(s32 *)(arg0 + 0x38) = n;
            x = *(u8 **)(arg0 + n * 4 + 0x44);
            g = (u8 *)Schedule_GetSlot(*(s32 *)(arg0 + 0x3C), n);
            ScoreLine_ShowResult(x, Schedule_GetScore(g, 0), Schedule_GetScore(g, 1));
            c = ((u8 (*)(void))Match_GetHalfInning)();
            GameScoreLine_SetInning(x, ((u8 (*)(void))Match_GetInning)(), c);
            fn_1_5F605C(x, 1);
            GameScoreLine_ShowInningBox(x, 1);
            fn_1_5F5194(x, 1);
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth reset

extern "C" void fn_1_5F594C(void) {
}

extern "C" void DayGamesBoard_ShowCurrentGame(u8 *arg0) {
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
    fn_1_5F5194(*(u8 **)(arg0 + *(s32 *)(*(u8 **)(arg0 + 0x40) + 0x60) * 4 + 0x44), 1);
}

extern "C" void DayGamesBoard_StartSimulation(void *arg0, u32 arg1) {
    if (*(u8 *)((u8 *)arg0 + 0x84) != 0) {
        *(u32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 0x38) |= arg1;
        (*(VObj5F59EC **)((u8 *)arg0 + 0x40))->vf1C();
    }
}

extern "C" void *Schedule_GetSlot(s32, s32);
extern "C" void fn_1_5F605C(void *, s32);
extern "C" void ScoreLine_SetTeams(u8 *, int, int, int);
extern "C" void ScoreLine_ShowResult(u8 *, u32, u32);
extern "C" s32 Schedule_GetGameTeam(s32 *, s32);
extern "C" u8 Schedule_GetScore(u8 *, s32);
extern "C" s32 Schedule_IsDayGame(struct Unk5FD28C *);
extern "C" s32 Schedule_IsGameState(struct Unk5FD28C *, s32);
extern "C" void DayGamesBoard_SetDate(u8 *arg0, s32 arg1) {
    s32 n = 0;
    s32 i;
    *(s32 *)(arg0 + 0x3C) = arg1;
    for (i = 0; i < 16; i++) {
        void *game = Schedule_GetSlot(*(s32 *)(arg0 + 0x3C), i);
        if (Schedule_HasGame((struct Unk5FD28C *)game) == 0) {
            (*(VObj606088 **)(arg0 + n * 4 + 0x44))->vf10(0);
        } else {
            (*(VObj606088 **)(arg0 + n * 4 + 0x44))->vf10(1);
            ScoreLine_SetTeams(*(u8 **)(arg0 + n * 4 + 0x44), Schedule_GetGameTeam((s32 *)game, 0), Schedule_GetGameTeam((s32 *)game, 1),
                        Schedule_IsDayGame((struct Unk5FD28C *)game));
            if (Schedule_IsGameState((struct Unk5FD28C *)game, 1) != 0) {
                fn_1_5F605C(*(u8 **)(arg0 + n * 4 + 0x44), 0);
            } else {
                fn_1_5F605C(*(u8 **)(arg0 + n * 4 + 0x44), 1);
                ScoreLine_ShowResult(*(u8 **)(arg0 + n * 4 + 0x44), Schedule_GetScore((u8 *)game, 0), Schedule_GetScore((u8 *)game, 1));
            }
            n++;
        }
    }
    for (; n < 16; n++) {
        (*(VObj606088 **)(arg0 + n * 4 + 0x44))->vf10(0);
    }
}

extern "C" int DayGamesBoard_IsSimulationIdle(void *arg0) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 0x40) + 0x40) == 0;
}

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_153F4C[7] = {
    0, 0, (void *)DayGamesBoard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DayGamesBoard_Update, (void *)fn_1_5F594C
};
