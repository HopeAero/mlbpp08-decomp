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
extern void Layout_LoadPoint(void *, s32, s32);
extern s32 Node_SetDrawPassTree(void *, int);

extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void *);
extern void *TimedValue_New(void);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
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

extern void *lbl_1_data_153EB8[];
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
extern void Math_ClearVec4(void *);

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
extern "C" void *ScoreLine_Destroy(u8 *arg0, s32 arg1);
struct V5F4BC4 { virtual void vf08(int); };
extern "C" void *lbl_1_data_153EB8[];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_1_5F6048(void *, int);
#pragma cplusplus on
extern "C" void *Memory_New(u32);
extern "C" void *ScoreLine_Create(void *);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void *GameScoreLine_Create(void *arg0);

#pragma function_align 4

#pragma function_align reset

extern "C" void *GameScoreLine_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    ScoreLine_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_153EB8);
    p[0x104 / 4] = 0;
    p[0x108 / 4] = 0;
    p[0x10C / 4] = 0;
    p[0x110 / 4] = 0;
    p[0x114 / 4] = 0;
    p[0x118 / 4] = 0;
    p[0x124 / 4] = 0;
    p[0x128 / 4] = 0;
    p[0x11C / 4] = 0;
    p[0x120 / 4] = 0;
    return arg0;
}

#pragma use_lmw_stmw on
extern "C" void *GameScoreLine_Destroy(void *arg0, int arg1) {
    s32 off;
    u32 i;
    V5F4BC4 *q;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = ((u8 *)lbl_1_data_153EB8);
        q = *(V5F4BC4 **)(self + 0x128);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x128) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            q = *(V5F4BC4 **)(self + off + 0x11c);
            if (q) {
                if (q) q->vf08(1);
                *(V5F4BC4 **)(self + (u32)off + 0x11c) = 0;
            }
        }
        q = *(V5F4BC4 **)(self + 0x124);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x124) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x118);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x118) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x114);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x114) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x110);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x110) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x104);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x104) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x108);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x108) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x10c);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x10c) = 0;
        }
        ScoreLine_Destroy((u8 *)arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw reset
extern "C" void *GameScoreLine_New(void *arg0) {
    void *p = Memory_New(0x130);
    if (p != 0) {
        p = GameScoreLine_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj5F4DD4 *)p)->vf3C();
    }
    return p;
}
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern "C" void *Picture_Create(void *);
extern "C" void *Window_New(void *);
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void ScoreLine_ShowPlainScore(u8 *arg0, int arg1, int arg2);
struct Place5F4E4C { f32 x, y, z, w; } __attribute__((aligned(16)));
struct V5F4E4C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
/* pictures and places of the panel */
static s32 plainPictures[3] = { 0x400108DC, 0x40010924, 0x4001096C };
static s32 framePicture = 0x400109E0;
s32 kindPictures_153E78[4] = { 0x40010B70, 0x40010C48, 0x40010C90, 0x40010CD8 };
static s32 iconPicture = 0x40010A4C;
s32 markPictures_153E90[2] = { 0x40010BB8, 0x40010C00 };
s32 barPicture_153E98 = 0x40010DC4;
s32 iconCells[2] = { 0x400104AC, 0x400104B0 };
static s32 markCell = 0x400104E0;
static s32 numberCell = 0x400104DC;
static s32 barCell = 0x400104F4;
typedef struct {
    u8 pad0[0x104];
    void *x104;
    void *x108;
    void *x10C;
    void *x110;
    void *x114;
    void *x118;
    void *x11C[2];
    void *x124;
    void *x128;
} S5F4E4C;
extern "C" void ScoreLine_Build(void *);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, int);

static inline void *mkA5F4E4C() {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        p = (void *)((void *(*)(void *))Pane_Create)(p);
    }
    return p;
}
static inline void *mkB5F4E4C() {
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    return p;
}
#pragma inline_depth(8)
#pragma dont_inline off
extern "C" void GameScoreLine_Build(void *self_) {
    Place5F4E4C v;
    u32 i;
    void *p;
    S5F4E4C *self = (S5F4E4C *)self_;

    ((void (*)(void *))ScoreLine_Build)(self);
    Math_ClearVec4(&v);
    self->x104 = mkA5F4E4C();
    Screen_AttachNode(self->x104, self);
    Pane_SetRoot(self->x104, 0);
    ((V5F4E4C *)self->x104)->vf10(0);
    self->x108 = mkA5F4E4C();
    Screen_AttachNode(self->x108, self);
    Pane_SetRoot(self->x108, 0);
    ((V5F4E4C *)self->x108)->vf10(0);
    self->x110 = Window_New(self->x104);
    Pane_SetRoot(self->x110, 0);
    Window_AddPictureArray(self->x110, 0x698, plainPictures, 3, 0, 0);
    Node_SetDrawPassTree(self->x110, 8);
    self->x114 = Window_New(self->x108);
    Pane_SetRoot(self->x114, 0);
    Window_AddPictureArray(self->x114, 0x698, &framePicture, 1, 0, 0);
    Node_SetDrawPassTree(self->x114, 8);
    self->x10C = Picture_AddEmpty(self->x108);
    Node_SetDrawPassTree(self->x10C, 8);
    Layout_LoadPoint(&v, 0x698, markCell);
    for (i = 0; i < 2; i++) {
        p = mkB5F4E4C();
        self->x11C[i] = p;
        Screen_AttachNode(p, self->x108);
        Pane_SetRoot(p, 0);
        Picture_SetAutoPos(p, 0);
        Picture_Load(p, 0x698, markPictures_153E90[i]);
        Pane_SetPos(p, &v);
        ((V5F4E4C *)p)->vf10(0);
        Node_SetDrawPassTree(p, 8);
    }
    self->x118 = mkB5F4E4C();
    Screen_AttachNode(self->x118, self->x108);
    Pane_SetRoot(self->x118, 0);
    Picture_SetAutoPos(self->x118, 0);
    Picture_Load(self->x118, 0x698, iconPicture);
    self->x124 = Picture_AddFromFile(self, 0x698, barPicture_153E98, barCell);
    ((V5F4E4C *)self->x124)->vf10(0);
    self->x128 = NumberText_Create(self->x108, 2, 0x10);
    Pane_SetRoot(self->x128, 0);
    NumberText_SetAlign(self->x128, 1);
    NumberText_SetColor(self->x128, 3);
    Layout_LoadPoint(&v, 0x698, numberCell);
    Pane_SetPos(self->x128, &v);
    Node_SetDrawPassTree(self->x128, 8);
    GameScoreLine_SetInning(self, 1, 0);
    ScoreLine_ShowPlainScore((u8 *)self, 0, 0);
}
#pragma dont_inline reset
#pragma inline_depth(smart)

extern "C" void GameScoreLine_ShowInningSuffix(void *arg0, s32 arg1) {
    s32 i = 0;
    if ((u32)(arg1 - 1) <= 2) {
        i = arg1;
    }
    if (i < 0 || (u32)i >= 4) {
        i = 0;
    }
    Picture_Load(*(void **)((u8 *)arg0 + 0x10C), 0x698, kindPictures_153E78[i]);
}

extern "C" void ScoreLine_ShowPlainScore(u8 *, int, int);
extern "C" void fn_1_5F5194(void *arg0, int arg1) {
    (*(VObj5F4DD4 **)((u8 *)arg0 + 0x104))->vf10();
}

struct VObj5F51A8 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10();
};
extern "C" void fn_1_5F51A8(u8 *arg0, int arg1) {
    (*(VObj5F51A8 **)(arg0 + 0x104))->vf10();
    (*(VObj606088 **)(arg0 + 0x118))->vf10(arg1);
}
extern "C" void fn_1_5F5208(u8 *arg0, int arg1) {
    (*(VObj606088 **)(arg0 + 0x118))->vf10(arg1);
}
extern "C" void GameScoreLine_ShowInningBox(u8 *arg0, int arg1) {
    (*(VObj606088 **)(arg0 + 0x108))->vf10(arg1);
}
extern "C" void GameScoreLine_ShowNoGame(u8 *arg0, int arg1) {
    (*(VObj5F51A8 **)(arg0 + 0x124))->vf10();
    if (arg1 != 0) {
        (*(VObj606088 **)(arg0 + 0x108))->vf10(0);
        fn_1_5F6048(arg0, 0);
    } else {
        (*(VObj606088 **)(arg0 + 0x108))->vf10(1);
        fn_1_5F6048(arg0, 1);
    }
}

extern "C" void GameScoreLine_SetInning(void *arg0, s32 arg1, s32 arg2) {
    char buf[0x10] __attribute__((aligned(16)));
    s32 off;
    Math_ClearVec4(buf);
    off = arg2 * 4;
    Layout_LoadPoint(buf, 0x698, *(s32 *)((u8 *)iconCells + off));
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x118), buf);
    (*(VObj606088 **)((u8 *)arg0 + off + 0x11C))->vf10(1);
    (*(VObj606088 **)((u8 *)arg0 + (arg2 == 0) * 4 + 0x11C))->vf10(0);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x128), arg1, 1, 0);
    GameScoreLine_ShowInningSuffix(arg0, arg1);
}

extern "C" void GameScoreLine_Reset(u8 *arg0, s32 arg1) {
    GameScoreLine_SetInning(arg0, 1, 0);
    ScoreLine_ShowPlainScore(arg0, 0, 0);
    if (arg1 != 0) {
        fn_1_5F605C(arg0, 0);
        GameScoreLine_ShowInningBox(arg0, 0);
    }
}

#pragma use_lmw_stmw on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_153EB8[34] = {
    0, 0, (void *)GameScoreLine_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)GameScoreLine_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
