/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
/* Speed grade (0-15) of a man to one of the five classes used below. */
/* Factor of the seconds a fielder needs, by speed grade. */
/* Factor by difficulty; 4 = played by hand. */
/* Frames per metre, by speed class: an easy run, a safe one, a close one, the last chance, a cover run. */
extern u32 lbl_1_data_12A150[];
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void Window_AddPicture(void *, s32, u32, s32, u32);
typedef struct T398330_A { u32 a, b, c; } T398330_A;
typedef struct T398330_B { u32 a, b; } T398330_B;
static inline void fn_398330_inl_a(void *o, T398330_A *p) {
    StretchBar_LoadPictures(o, 0x945, p->a, p->b, p->c);
}
static inline void fn_398330_inl_b(void *o, u32 x, T398330_B *p) {
    Window_AddPicture(o, 0x945, x, 0x93E, p->b);
}
typedef struct LNode3FF27C { struct LNode3FF27C *next; struct LNode3FF27C *prev; } LNode3FF27C;
typedef struct LList3FF27C { int pad; LNode3FF27C *first; LNode3FF27C *tail; } LList3FF27C;
static inline void fn_3FF27C_append(LList3FF27C *list, LNode3FF27C *n) {
    n->prev = list->tail;
    n->next = (LNode3FF27C *)&list->first;
    list->tail->next = n;
    list->tail = n;
}
struct Ent3FF138;
struct Vt3FF138 { char pad[0x44]; void (*vf44)(void *); void (*vf48)(void *); char pad3[0x10]; int (*vf5c)(void *); };
struct Node3FF138 { struct Node3FF138 *next; struct Node3FF138 *prev; struct Ent3FF138 *data; };
struct Ent3FF138 { struct Vt3FF138 *vt; char pad[0xe4]; int id; };
struct Obj3FF138 { char pad[4]; struct Node3FF138 head; struct Ent3FF138 *cur; };
static inline struct Ent3FF138 *Find3FF138(struct Obj3FF138 *self, int id) {
    struct Node3FF138 *n = self->head.next;
    if (&self->head == n) n = 0;
    while (1) {
        struct Ent3FF138 *e;
        if (n != 0) e = n->data; else e = 0;
        if (id == e->id) return e;
        if (n != 0) {
            n = n->next;
            if (n == &self->head) n = 0;
        }
        if (n == 0) return 0;
    }
}
/* The block at +4 of S3AEEF4, copied member by member. */
typedef struct S3AEAE4 {
    u16 h04, h06, h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E;
    u16 h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A;
} S3AEAE4;
#pragma cplusplus on
struct VDel5557D4 { virtual void vf08(int); };
struct Node3FEF30 { Node3FEF30 *next; Node3FEF30 *prev; char *obj; };
struct Sel3FEF30 {
    int pad0;
    Node3FEF30 *head;
    int pad8;
    int padC;
    void **cur;
};
static inline char *Find3FEF30(Sel3FEF30 *self, int id) {
    Node3FEF30 *end = (Node3FEF30 *)((char *)self + 4);
    Node3FEF30 *n = self->head;
    if (end == n) {
        n = 0;
    }
    while (n != 0) {
        char *o = n ? n->obj : 0;
        if (id == *(int *)(o + 0xE8)) return o;
        if (n != 0) {
            n = n->next;
            if (n == end) n = 0;
        }
    }
    return 0;
}
struct LNode3FF2A8 { LNode3FF2A8 *next; LNode3FF2A8 *prev; VDel5557D4 *obj; };
static inline LNode3FF2A8 *PopFront3FF2A8(u8 *list) {
    LNode3FF2A8 *node = *(LNode3FF2A8 **)(list + 4);
    if ((u8 *)node == list + 4) {
        node = 0;
    }
    if (node != 0) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = 0;
        node->next = 0;
    }
    return node;
}
#pragma cplusplus reset
static inline BOOL InRange1B1C(s32 v) {
    if (v >= 0x1B && v <= 0x1C) {
        return 1;
    }
    return 0;
}
extern u8 *gAtBat;
extern u8 *gField;
extern float lbl_1_rodata_28958;
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
}
#pragma cplusplus reset
#pragma cplusplus on
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
#pragma cplusplus reset
extern f32 lbl_1_rodata_28B68;
extern u8 *lbl_1_bss_12068;
extern u8 lbl_1_bss_13640;
extern u8 lbl_1_bss_13641;
typedef struct Vec3DD { f32 x, y, z; } Vec3DD;
typedef struct Obj3DD704 { u8 pad[0x34]; u8 flag : 1; } Obj3DD704;
extern void *lbl_1_data_131D58[];
extern void *lbl_1_data_131D64[];
typedef struct Arg3DD124 { u8 pad[4]; s32 f4; } Arg3DD124;
typedef struct Obj3DD4DC { u8 pad0[0x38]; Vec3DD vec38; u8 pad44[0x2C]; u8 f70; } Obj3DD4DC;
#pragma cplusplus on
class Obj3DD124 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(); };
#pragma cplusplus reset

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern u8 *gField;
extern u8 *gMatch;
extern u8 *gCurrentRunner;
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Bases_ScoreRunner(u8);
/* Index of the first of the four records whose counter has run out, or -1. */
#pragma push
#pragma dont_inline off
static inline s32 FindSpentRecord_3EB9E4(void) {
    s32 i;
    if (*(s32 *)(gField + 0x11C) != 0) {
        return -1;
    }
    for (i = 0; i < 3; i++) {
        if (*(s8 *)(gField + 0x225E + i * 0xAC) <= 0) {
            return i;
        }
    }
    return *(s8 *)(gField + 0x2462) <= 0 ? 3 : -1;
}
#pragma pop

#pragma cplusplus on
class Obj38BB { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14(); virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); };
static inline void fn_38BB_v10(void *p, s32 a, f32 b, f32 c) { ((Obj38BB *)p)->vf10(a, b, c); }
static inline void fn_38BB_v18(void *p, void *a) { ((Obj38BB *)p)->vf18(a); }
static inline void fn_38BB_v1C(void *p) { ((Obj38BB *)p)->vf1C(); }
static inline s32 fn_38BB_v2C(void *p) { return ((Obj38BB *)p)->vf2C(); }
static inline void fn_38BB_s10(void *p, s32 a, f32 b, f32 c) { ((Obj38BB *)((char *)p + 0x3340))->vf10(a, b, c); }
static inline void fn_38BB_s18(void *p, void *a) { ((Obj38BB *)((char *)p + 0x3340))->vf18(a); }
static inline void fn_38BB_s1C(void *p) { ((Obj38BB *)((char *)p + 0x3340))->vf1C(); }
static inline s32 fn_38BB_s2C(void *p) { return ((Obj38BB *)((char *)p + 0x3340))->vf2C(); }
class Obj38BA { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
static inline void fn_38BA_v10(void *p, s32 a) { ((Obj38BA *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
class Obj3FD0C4 { public: virtual void vf08(s32); };
static inline void fn_3FD0C4_vdel(void *p) { if (p != 0) ((Obj3FD0C4 *)p)->vf08(1); }
#pragma cplusplus reset
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset
typedef struct Unk38Vec { s32 v[3]; } Unk38Vec;
typedef struct Unk3B50Tbl { Unk38Vec e[6]; } Unk3B50Tbl;
extern Unk3B50Tbl lbl_1_data_12D5D0;

static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
extern u8 *gGameState;
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern void Task_Kill(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;
/* member-function state constants {0, -1, func} of PlayTask_Create */
extern void *lbl_1_data_131D1C[];
extern void *lbl_1_data_131D34[];
extern void *lbl_1_data_131D40[];
extern void *lbl_1_data_131D4C[];
void *Play_GetScene(void);
extern float gArmThrowPace[];
s32 PlayScene_IsReady(void *);
void Play_Reset();
void Play_CreateMatchScene(void);
void Screen_StartFadeIn(s32);
extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
/* Record slots of an Obj389930 (at 0x41D0). */
class Sub389930 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void *v18(void *, u8);
    u8 pad4[0x27BC];
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 0

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

void* League_GetSaveData(void);

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void UpdateTask_Create(void*);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

extern u32 lbl_1_data_12A150[];
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void Window_AddPicture(void *, s32, u32, s32, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

extern s32 LeaguePlayoff_HasMatch(s32, s32, s32);
static inline s32 fn_1_39E4DC_Row(s32 i, s32 base) {
    s32 j;
    for (j = 0; j < 2; j++) {
        if (LeaguePlayoff_HasMatch(*(s32 *)((u8 *)League_GetSaveData() + 0x3d50), i, j) != 0) {
            s32 idx;
            s32 ok;
            if ((u32)i > 2) {
                idx = -1;
            } else {
                idx = -1;
                if ((u32)j <= 1) idx = j + base;
            }
            if (idx < 0) {
                ok = 0;
            } else {
                ok = ((1 << idx) & *(u8 *)((u8 *)League_GetSaveData() + 0x3d55)) != 0;
            }
            if (!ok) return 0;
        }
    }
    return 1;
}

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
class Obj3A62B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32); virtual void vf40(); virtual void vf44(s32);
    virtual void vf48(); virtual void vf4C(); virtual void vf50(u16); virtual void vf54(u16);
};
/* The screen of LeagueTeamFiguresMenu_Build: six rows of six icons, and the two teams' entries. */
struct Screen3A62B0 {
    u8 unk0[0x2BC0];
    Obj3A62B0 *icons[6][6];
    u8 unk2C50[0x1C];
    u8 teams[2][0xC20];
};
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop
#pragma opt_strength_reduction reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

/* The score screen: a moving list of four rows. */
typedef struct S3AA044 {
    u8 pad0[0x2C18];
    void *list;              /* 0x2C18 */
    u8 rows[0x1B4];          /* 0x2C1C: read through LeagueScheduleRowList_GetAt */
    f32 listPos[4];          /* 0x2DD0 */
    s32 rowHeight;           /* 0x2DE0 */
} S3AA044;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma function_align 4

#pragma function_align reset

#pragma optimize_for_size reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
static inline f32 *setQuad(f32 *quad, f32 x, f32 y, f32 w, f32 h) {
    quad[0] = x;
    quad[1] = y;
    quad[2] = w;
    quad[3] = h;
    return quad;
}
#pragma cplusplus reset

#pragma cplusplus on
struct Panel3B4A6C {
    u8 pad0[0x50];
    s32 count;   /* 0x50 */
    u8 pad54[4];
    u32 state[2]; /* 0x58 */
};

static inline s32 isAllDone3B4A6C(u8 *self) {
    Panel3B4A6C *panel = (Panel3B4A6C *)self;
    s32 done = 1;
    s32 i;
    s32 off;
    for (off = 0, i = 0; i < panel->count; i++, off += 4) {
        if (((Panel3B4A6C *)(self + off))->state[0] <= 1) {
            done = 0;
        }
    }
    return done != 0;
}

static inline void setState3B4A6C(u8 *self, s32 state) {
    Unk3B50Tbl tbl;
    *(s32 *)(self + 0x48) = state;
    tbl = lbl_1_data_12D5D0;
    *(Unk38Vec *)(self + 0x38) = tbl.e[*(s32 *)(self + 0x48)];
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus on
#pragma dont_inline off

#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma optimize_for_size off
#pragma dont_inline off

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern u8 *gField;
extern const f32 lbl_1_rodata_28834;

extern f32 umpireGoalB[4][2];
extern f32 umpireGoalA[4][2];
static inline void SetPos3B76D0(u8 i) {
    gField[i * 0x150 + 0xEC1] = 2;
    if (gMatch[0x18] != 0) {
        *(f32 *)(gField + i * 0x150 + 0xECC) = umpireGoalA[i][0];
        *(f32 *)(gField + i * 0x150 + 0xED0) = umpireGoalA[i][1];
    } else {
        *(f32 *)(gField + i * 0x150 + 0xECC) = umpireGoalB[i][0];
        *(f32 *)(gField + i * 0x150 + 0xED0) = umpireGoalB[i][1];
    }
}
#pragma dont_inline off
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline reset

#pragma dont_inline off

static inline u8 Near3B8F40(f32 x, f32 y) {
    u32 j;
    u8 best;
    f32 d;
    *(f32 *)(gField + 0x34) = 99999.0f;
    for (j = 0; j < 9; j++) {
        d = Math_GetDistance(*(f32 *)(gField + (u8)j * 0x150 + 0x2C8), *(f32 *)(gField + (u8)j * 0x150 + 0x2CC), x, y);
        if (d < *(f32 *)(gField + 0x34)) {
            *(f32 *)(gField + 0x34) = d;
            best = j + 1;
        }
    }
    return best;
}
typedef struct V3B820C { f32 x, y, z, w; } __attribute__((aligned(16))) V3B820C;
void Vec_Subtract(void *, void *, void *); f32 Vec_GetLength(void *); void Line_FindNearestPoint(void *, void *, void *, void *);
extern const f32 lbl_1_rodata_28850;
static inline void Set3B820C(V3B820C *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline f32 Dist3B820C(V3B820C *to, V3B820C *zero, f32 *p, V3B820C *a, V3B820C *d) {
    V3B820C out, t;
    Set3B820C(&t, p[0], lbl_1_rodata_28834, p[1], lbl_1_rodata_28850);
    to->x = t.x; to->y = t.y; to->z = t.z; to->w = t.w;
    Line_FindNearestPoint(zero, to, a, d);
    Vec_Subtract(&out, to, zero);
    return Vec_GetLength(&out);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
extern u8 *gField;

#pragma dont_inline off

#pragma dont_inline reset

extern unsigned char *gField;
extern float lbl_1_rodata_28974;
extern float lbl_1_rodata_2897C;
extern float gArmThrowPace[];
extern float lbl_1_rodata_28958, lbl_1_rodata_28974, lbl_1_rodata_2897C, gArmThrowPace[16];
extern float gArmThrowPace[16];

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

static inline void *fn_1_3D248C_Player(int i) {
    void *Play_GetScene(void);
    return ((void **)((unsigned char *)Play_GetScene() + 0xf0))[i];
}

static inline void fn_1_3D248C_Seek(unsigned char *w, int i) {
    void Anim_SetShare(void *, float);
    Anim_SetShare((unsigned char *)fn_1_3D248C_Player(i) + 0x250, *(float *)(w + i * 0x150 + 0x3d0));
}

static inline void fn_1_3D248C_Add2(float add) {
    float lim = gArmThrowPace[16];
    *(float *)(gField + *(int *)(gField + 0x3254) * 0x150 + 0x3d0) += add;
    if (*(float *)(gField + *(int *)(gField + 0x3254) * 0x150 + 0x3d0) >= lim) {
        *(float *)(gField + *(int *)(gField + 0x3254) * 0x150 + 0x3d0) = lim;
    }
}

#pragma dont_inline off

#pragma dont_inline reset

extern u32 FieldModel_GetMotion(void *, s32, s32);

#pragma opt_optimizecontrolflow off
static inline u32 Id3D567C(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset

#pragma opt_optimizecontrolflow off
static inline u32 Id3D5718(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset

#pragma dont_inline off
inline u32 fn_1_3D5A34_GetSlotId(u8 slot) {
    u32 r;
    if (slot >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[slot] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[slot], 0, 2);
        }
    }
    return r;
}

#pragma dont_inline off
inline u32 fn_1_3D5B74_GetSlotId(u8 slot) {
    u32 r;
    if (slot >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[slot] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[slot], 0, 2);
        }
    }
    return r;
}
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off
#pragma inline_depth(8)
static inline void *Get3D6198(u8 i) {
    void *r;
    if (i >= 9) return 0;
    r = 0;
    {
        if (Play_GetScene() != 0) {
            if (((void **)((u8 *)Play_GetScene() + 0xF0))[i] != 0) {
                r = (void *)FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[i], 0, 2);
            }
        }
    }
    return r;
}

#pragma inline_depth()
#pragma dont_inline reset

#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D6228(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset
#pragma dont_inline on

#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D635C(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset
#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D63F4(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset
#pragma dont_inline on

#pragma dont_inline off
inline u32 fn_1_3D652C_GetSlotId(u8 slot) {
    u32 r;
    if (slot >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[slot] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[slot], 0, 2);
        }
    }
    return r;
}

#pragma dont_inline reset
#pragma dont_inline off
#pragma auto_inline off
void Hud_HideFielderName(void);
static inline void End_3D703C(void) {
    if ((s8)gField[9] == 0 && gField[0x54] == 0) {
        Hud_HideFielderName();
    }
    gField[0] = 2;
    gField[1] = 0;
}
/* One step of the replay after a play. */

int Match_IsHomeRunMode();

#pragma auto_inline reset
#pragma dont_inline reset

extern u8 *gField;
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Step3D79CC(void) {
    if (lbl_1_bss_13641 >= (u32)(9 + (gMatch[0x29] != 0))) {
        lbl_1_bss_13641 = 0;
        lbl_1_bss_13640++;
    }
    gField[1] = 0;
}

#pragma inline_depth()
#pragma dont_inline reset

extern void Play_Update(void);

/* Turns the arrow of a base towards the next one. */

extern s32 Rand_Range(s32);
/* Decides at random whether a sign may be stolen, by the kind of the play that was called. */

/* One step of the ball in play. */

/* One point of the ball's path, six frames after the one before. */
typedef struct { f32 x; f32 z; f32 height; f32 unkC; } PathPoint3D8C14;
typedef struct { f32 x; f32 z; } Point3D8C14;
typedef struct {
    u8 pad0[0x1C];
    u8 outs;                    /* 0x1C */
    u8 pad1D[0xB0 - 0x1D];
    PathPoint3D8C14 path[41];   /* 0xB0 */
    u8 pad340[0x24];
    Point3D8C14 before;         /* 0x364: last bounce but one */
    Point3D8C14 bounce;         /* 0x36C */
    Point3D8C14 stop;           /* 0x374 */
    u8 pad37C[0x10];
    Point3D8C14 second;         /* 0x38C: where the second man goes */
    Point3D8C14 first;          /* 0x394: where the first one goes */
    u8 pad39C[2];
    u16 beforeTime;             /* 0x39E */
    u16 bounceTime;             /* 0x3A0 */
    u16 stopTime;               /* 0x3A2 */
    u8 pad3A4[4];
    u16 secondTime;             /* 0x3A8 */
    u16 reboundTime;            /* 0x3AA */
    u8 pad3AC[0x6C5 - 0x3AC];
    u8 byHand;                  /* 0x6C5 */
    u8 pad6C6[8];
    u8 unk6CE;
    u8 pad6CF[2];
    u8 level;                   /* 0x6D1 */
} Game3D8C14;
typedef struct {
    u8 pad0[0x28];
    f32 x;                      /* 0x28 */
    f32 z;                      /* 0x2C */
    u8 pad30[0x3A];
    u8 speed;                   /* 0x6A */
    u8 pad6B[0x150 - 0x6B];
} Fielder3D8C14;
typedef struct {
    u8 pad0[0x48];
    u8 fielder;                 /* 0x48: who the ball goes to, 1-9 */
    u8 pad49[7];
    u8 unk50;
    u8 pad51[0xB7];
    f32 pace;                   /* 0x108 */
    f32 stopPace;               /* 0x10C */
    u8 pad110[0x40];
    u8 unk150;
    u8 unk151;
    u8 unk152;
    u8 unk153;
    u8 unk154;
    u8 pad155[0xB];
    u16 catchTime;              /* 0x160 */
    u16 otherTime;              /* 0x162 */
    u16 backTime;               /* 0x164 */
    u8 pad166[2];
    Point3D8C14 catchPoint;     /* 0x168 */
    Point3D8C14 otherPoint;     /* 0x170 */
    Point3D8C14 backPoint;      /* 0x178 */
} State3D8C14;
#define GAME ((Game3D8C14 *)gMatch)
#define STATE ((State3D8C14 *)gField)
typedef struct { u8 pad0[0x150]; Fielder3D8C14 man[10]; } Men3D8C14;
#define FIELDER (((Men3D8C14 *)gField)->man)
typedef struct { u8 pad0[0x2A0]; Fielder3D8C14 man[9]; } OutMen3D8C14;
#define MEN (((OutMen3D8C14 *)gField)->man)
/* What the man who covers a base has to spare. */
#pragma dont_inline off
#pragma fp_contract off
#define MAN_X(i) (*(f32 *)(gField + 0x2C8 + (i) * 0x150))
#define MAN_Z(i) (*(f32 *)(gField + 0x2CC + (i) * 0x150))
/* An infielder is backed up by the outfielder on that side of the field. */
static inline u8 outfielder3D8C14(u8 man) {
    if (man < 7) {
        if (*(s16 *)(gAtBat + 0x37680) < -18) {
            return 7;
        }
        if (*(s16 *)(gAtBat + 0x37680) > 18) {
            return 9;
        }
        return 8;
    }
    return man;
}
/* Picks who runs for a batted ball and where he meets it. */

#pragma fp_contract reset
#pragma dont_inline reset
/* A ball in play starts: works out who runs for it. */

#undef GAME
#undef STATE
#undef FIELDER
#undef MEN
#undef MAN_X
#undef MAN_Z

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
static inline s32 adj3DADBC(u8 c) {
    if (c < 0x1F) return 1;
    if (c < 0x40) return 0;
    return c < 0x6F ? -1 : 0;
}

#pragma opt_optimizecontrolflow reset

#pragma dont_inline off
#pragma peephole off

#pragma peephole reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

void PlayScene_ShowBall(void *);

extern void *lbl_1_data_131D80[];
#pragma dont_inline off

typedef struct { s32 a; s32 b; void (*f)(u8 *); } M3DD024;
void PlayTask_StartPlay(u8 *arg0);
typedef struct Obj3DD4DC Obj3DD4DC;
void PlayTask_BeginInjury(Obj3DD4DC *arg0);
void PlayTask_BeginBaserunning(u8 *arg0);
M3DD024 lbl_1_data_131CC8 = { 0, -1, PlayTask_StartPlay };
M3DD024 lbl_1_data_131CD4 = { 0, -1, PlayTask_StartPlay };
M3DD024 lbl_1_data_131CE0 = { 0, -1, PlayTask_BeginBaserunning };
M3DD024 lbl_1_data_131CEC = { 0, -1, (void (*)(u8 *))PlayTask_BeginInjury };
M3DD024 lbl_1_data_131CF8 = { 0, -1, PlayTask_StartPlay };
/* Prepares the task that runs a play on the field: a match, a baserunning practice or an injury. */
void *PlayTask_Create(void *arg0, s32 arg1) {
    extern s32 gPlayTask[2];
    u8 *self = (u8 *)arg0;

    UpdateTask_Create(self);
    *(u8 **)self = ((u8 *)lbl_1_data_131D80);
    *(M3DD024 *)(self + 0x38) = lbl_1_data_131CD4;
    gPlayTask[0] = (s32)self;
    self[0x44] = 0;
    switch (arg1) {
    case 1:
    case 2:
    case 3:
        break;
    case 4:
        *(M3DD024 *)(self + 0x38) = lbl_1_data_131CE0;
        break;
    case 5:
        *(M3DD024 *)(self + 0x38) = lbl_1_data_131CEC;
        break;
    default:
        *(M3DD024 *)(self + 0x38) = lbl_1_data_131CF8;
        break;
    }
    return self;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" int UpdateTask_OnMessage(void *, void *);
extern "C" int fn_1_3DD124(Obj3DD124 *arg0, Arg3DD124 *arg1) {
    if (arg1->f4 == 1) {
        if (arg0->v1C() == 0) {
            return 2;
        }
    }
    return UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus reset

int fn_1_3DD190(void) { return 1; }

#pragma cplusplus on
/* Runs the present step of the play, once a frame. */
extern "C" void PlayTask_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int UpdateTask_OnMessage(void *, void *);
#pragma cplusplus reset

extern int UpdateTask_OnMessage(void *, void *);
void fn_1_3DD1C0(void) {
}

extern s32 gPlayTask[2];
/* Ends the task of the play. */
void* PlayTask_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gPlayTask[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_131D04[];
extern void *lbl_1_data_131D10[];
/* Sets up the field for a play, with its own camera in Home Run mode. */
void PlayTask_StartPlay(u8 *arg0) {
    if (gGameState[0x12] != 0) {
        *(s32 *)(gMatch + 8) = 3;
    } else {
        *(s32 *)(gMatch + 8) = 2;
    }
    if (Match_IsHomeRunMode() != 0) {
        if (gGameState[0x12] != 0) {
            *(s32 *)(gMatch + 8) = 0xB;
        } else {
            *(s32 *)(gMatch + 8) = 0xA;
        }
        Play_CreateMatchScene();
        Play_Reset();
        gField[0x5C] = 7;
        *(Unk3DD330 *)(arg0 + 0x38) = (*(Unk3DD330 *)lbl_1_data_131D04);
    } else {
        Play_CreateMatchScene();
        Play_Reset();
        *(Unk3DD330 *)(arg0 + 0x38) = (*(Unk3DD330 *)lbl_1_data_131D10);
    }
    PlayScene_ShowBall(Play_GetScene());
}

/* Waits until the field is loaded and then lets the play run. */
void PlayTask_WaitScene(u8 *arg0) {
    if (Play_GetScene() != NULL && PlayScene_IsReady(Play_GetScene()) != 0) {
        *(Unk3DD330 *)(arg0 + 0x38) = (*(Unk3DD330 *)lbl_1_data_131D1C);
    }
}

extern void *lbl_1_data_131D28[];
/* In Home Run mode, waits until the field is loaded and then lets the try run. */
void PlayTask_WaitHomeRunScene(u8 *arg0) {
    if (Play_GetScene() != NULL && PlayScene_IsReady(Play_GetScene()) != 0) {
        *(Unk3DD330 *)(arg0 + 0x38) = (*(Unk3DD330 *)lbl_1_data_131D28);
    }
}

/* First step of a baserunning practice: goes on to prepare it. */
void PlayTask_BeginBaserunning(u8 *arg0) {
    *(Unk3DD330 *)(arg0 + 0x38) = (*(Unk3DD330 *)lbl_1_data_131D34);
}

/* Prepares a play of baserunning practice. */
void PlayTask_StartBaserunning(u8 *arg0) {
    gMatch[0x3B] = 9;
    Play_Reset(arg0);
    Play_CreateMatchScene();
    Screen_StartFadeIn(0x18);
    *(Unk3DD330 *)(arg0 + 0x38) = (*(Unk3DD330 *)lbl_1_data_131D40);
}

/* Waits until the field of the baserunning practice is loaded. */
void PlayTask_WaitBaserunningScene(u8 *arg0) {
    if (Play_GetScene() != NULL && PlayScene_IsReady(Play_GetScene()) != 0) {
        arg0[0x70] = 1;
        *(Unk3DD330 *)(arg0 + 0x38) = (*(Unk3DD330 *)lbl_1_data_131D4C);
    }
}

/* Runs the first frame of the baserunning practice. */
void PlayTask_UpdateBaserunningStart(Obj3DD4DC *arg0) {
    Play_Update();
    if (arg0->f70 == 0) {
        arg0->vec38 = (*(Vec3DD *)lbl_1_data_131D58);
    } else {
        arg0->f70 = arg0->f70 - 1;
    }
}

/* First step of the scene of an injury: puts the play at its beginning. */
void PlayTask_BeginInjury(Obj3DD4DC *arg0) {
    Play_SetState(0);
    arg0->vec38 = (*(Vec3DD *)lbl_1_data_131D64);
}

/* Chooses the camera for the scene of an injury. */
void PlayTask_StartInjury(u8 *arg0) {
    extern u8 *gField;
    extern u8 *gGameState;
    extern u8 *gMatch;
    extern void *lbl_1_data_131D70[];
    gField[0x5C] = 5;
    if (gGameState[0x12] != 0) {
        *(s32 *)(gMatch + 8) = 6;
    } else {
        *(s32 *)(gMatch + 8) = 7;
    }
    *(Vec3DD *)(arg0 + 0x38) = (*(Vec3DD *)lbl_1_data_131D70);
}

extern void Injury_UpdateScene(void);
extern void *PlayTask_Create(void *, s32);
extern void *gGameRoot[];
/* Runs the play, once a frame. */
void PlayTask_UpdatePlay(void) {
    Play_Update();
}

extern void HomeRun_UpdatePlay(void);
/* Runs a try of Home Run mode, once a frame. */
void PlayTask_UpdateHomeRun(void) { HomeRun_UpdatePlay(); }

/* Runs the scene of an injury, once a frame. */
void PlayTask_UpdateInjury(void) {
    Injury_UpdateScene();
}

/* Starts the task of a play after the ball is hit or gets away. */
void PlayTask_LaunchPlay(void) {
    void *a = gGameRoot[0];
    void *p = Memory_New(0x74);
    void *q = p ? (PlayTask_Create)(p, 0) : p;
    if (q != 0) {
        Task_Start(q, a, -1);
    }
}

/* Starts the task of a baserunning practice. */
void PlayTask_LaunchBaserunning(void) {
    void *a = gGameRoot[0];
    void *p = Memory_New(0x74);
    void *q = p ? (PlayTask_Create)(p, 4) : p;
    if (q != 0) {
        Task_Start(q, a, -1);
    }
}

/* Starts the task of the scene of an injury. */
void PlayTask_LaunchInjury(void) {
    extern void *gGameRoot[];
    void *r31 = gGameRoot[0];
    void *p = Memory_New(0x74);
    void *q = p ? (PlayTask_Create)(p, 5) : p;
    if (q != 0) {
        Task_Start(q, r31, -1);
    }
}

#pragma dont_inline off
static inline Obj3DD704 *Get_3DD704(void) {
    Obj3DD704 *p = *(Obj3DD704 **)gPlayTask;
    if (p != 0 && ((Obj3DD704 *)gPlayTask[0])->flag) return 0;
    return p;
}
/* Closes the play: removes its task and the scene of the field. */
void PlayTask_Close(void) {
    if (Get_3DD704() != 0) {
        Task_Kill(Get_3DD704());
    }
    if (Play_GetScene() != 0) {
        Task_Kill(Play_GetScene());
    }
}
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 *p; u8 pad[0x14]; } E3DD788;
typedef struct { u8 pad0[0x19F90]; E3DD788 e[10]; } G3DD788;
static inline void Inc3DD788(u32 n) {
    u8 *p = *(u8 **)(gField + n * 0x150 + 0x168);
    s32 j = n < 7 ? n : 7;
    if (*(u8 *)(j + (u32)p + 0x1B) < 0xFF) (*(u8 *)(j + (u32)p + 0x1B))++;
}
static inline void Games3DD788(u32 i) {
    u8 *p = ((G3DD788 *)gMatch)->e[i].p;
    if (p[0x19] < 0xFF) p[0x19]++;
}
static inline void Body3DD788(u32 n) {
    u8 *p;
    u16 mask;
    u32 i;
    p = *(u8 **)(gMatch + 0x20000 + n * 0x18 - 0x6070);
    if (p[0x18] < 0xFF) p[0x18]++;
    Inc3DD788(n);
    mask = *(u16 *)(gField + 0xC4);
    for (i = 1; i <= 9; i++) {
        if (i != n && (mask & (1 << i))) {
            Games3DD788(i);
            Inc3DD788(i);
        }
    }
    *(u16 *)(gField + 0xC4) = 0;
}
/* Gives the putout to the fielder who made it and the assists to those who helped. */
void Play_RecordPutout(void) {
    u8 flag = gField[0xE];
    u32 n = gField[0xC6];
    if (flag == 0 && n >= 1) {
        Body3DD788(n);
    }
    gField[0xC6] = 0;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Charges an error to a fielder and to his team, once in each play. */
void Play_RecordError(u32 arg0) {
    u8 *p;
    int i;
    u32 off;
    if (gField[0x284] != 0) return;
    gField[0x284] = 1;
    p = *(u8 **)(lbl_1_bss_12068 + 4) + gMatch[0];
    if (p[0x830] < 0xFF) p[0x830]++;
    p = *(u8 **)(lbl_1_bss_12068 + 4);
    if (p[0x805] < 0xFF) p[0x805]++;
    off = arg0 * 0x150;
    p = *(u8 **)(gField + off + 0x168);
    if (p[0x1A] < 0xFF) p[0x1A]++;
    p = *(u8 **)(gField + off + 0x168);
    i = arg0 < 7 ? arg0 : 7;
    if (p[i + 0x1B] < 0xFF) p[i + 0x1B]++;
}

/* Notes that a runner was caught stealing, for him, the pitcher and the catcher. */
void Runner_RecordCaughtStealing(s32 arg0) {
    u8 *p;
    p = *(u8 **)(gField + arg0 * 0xAC + 0x22C4);
    if (p[0x17] < 0xFF) p[0x17]++;
    p = *(u8 **)(gField + 0x408);
    if (p[0x23] < 0xFF) p[0x23]++;
    p = *(u8 **)(gMatch + 0x20000 - 0x60FC);
    if (p[0x18] < 0xFF) p[0x18]++;
    p = *(u8 **)(gMatch + 0x20000 - 0x6054);
    if (p[0x18] < 0xFF) p[0x18]++;
}

/* Notes a stolen base for the runner, and against the pitcher and the catcher. */
void Runner_RecordStolenBase(s32 arg0) {
    u8 *p;
    p = *(u8 **)(gField + arg0 * 0xAC + 0x22C4);
    if (p[0x16] < 0xFF) p[0x16]++;
    p = *(u8 **)(gField + arg0 * 0xAC + 0x22C4);
    if (p[0x17] < 0xFF) p[0x17]++;
    p = *(u8 **)(gField + 0x408);
    if (p[0x24] < 0xFF) p[0x24]++;
    p = *(u8 **)(gMatch + 0x20000 - 0x60FC);
    if (p[0x17] < 0xFF) p[0x17]++;
    p = *(u8 **)(gMatch + 0x20000 - 0x6054);
    if (p[0x17] < 0xFF) p[0x17]++;
}
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Pitch3DDAF4(u8 *p) {
    u8 u = p[0x56];
    s32 v = (s8)u;
    if (v == -0x80 || v > 0) return;
    if (v == 0 || (u8)(p[0x230d] | p[0x23b9] | p[0x2465]) == 0) {
        p[0x56] = (s8)p[0x225e] >> 1;
        return;
    }
    if (p[0x3a] < 7) {
        p[0x56] = 1;
        return;
    }
    if ((u & 0xf) * 2 < (s8)p[0x225e] && p[0xe7] != 0) {
        p[0x56] = u & 0xf;
    } else {
        p[0x56] = (s8)p[0x225e] >> 1;
    }
}
/* Closes how many bases the hit was worth, before an error or an out changes it. */
void Play_SettleHitBases(void) {
    if (gMatch[0x3b] == 0 || gMatch[0x3b] == 4) {
        if (!(*(s16 *)(gField + 0x2262) & 0x100)) {
            Pitch3DDAF4(gField);
        }
    }
    if (*(s16 *)(gField + 0x2262) & 0x4000) {
        *(s16 *)(gField + 0x2262) &= ~0x4000;
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Works out for the moment how many bases the hit is worth when the ball gets to an outfielder. */
void Play_EstimateHitBases(void) {
    u8 *p = gField;
    s32 v;

    if (p[0x3A] < 7 || (s8)p[0x56] != 0 || *(s16 *)(p + 0x2262) >= 0) {
        return;
    }

    ((s8 *)p)[0x56] = (((s8)p[0x225E] + 1) >> 1) | 0x80;
    p = gField;
    if ((p[0x230D] | p[0x23B9] | p[0x2465]) == 0) {
        return;
    }
    if (*(s32 *)(p + 0x11C) != 0) {
        ((s8 *)p)[0x56] = 1;
        return;
    }
    if ((s8)p[0x3206] == 0) {
        return;
    }
    v = (s8)p[0x225E] >> 1;
    if (v >= (s8)p[0x3206]) {
        return;
    }
    switch (v) {
    case 1:
        ((s8 *)p)[0x56] = -0x7F;
        break;
    case 2:
        ((s8 *)p)[0x56] = -0x7E;
        break;
    case 3:
        ((s8 *)p)[0x56] = -0x7D;
        break;
    }
}

extern u8 *lbl_1_bss_1205C;
/* Keeps in the fielder's record the inning in which he made a great play. */
void Fielder_NoteGreatPlayInning(s32 arg0) {
    *(u8 *)(*(u8 **)(gField + arg0 * 0x150 + 0x2B8) + 0x40) = *lbl_1_bss_1205C;
}

/* Works out how the play is scored and marks it if it was more than an ordinary out. */
void Play_ResolveResult(void) {
    void Play_ChooseResult(void);
    s32 n;
    u8 b;
    int a;

    Play_ChooseResult();
    if (gField[8] != 0) {
        return;
    }
    switch (*(s16 *)(gField + 0x58)) {
    default:
        return;
    case 0 ... 0x3F:
        a = 1;
        break;
    case 0x40 ... 0x48:
        a = 0;
        break;
    case 0x49 ... 0x51:
        a = 1;
        break;
    case 0x52 ... 0x6E:
        a = 0;
        break;
    case 0x6F ... 0x7FFFFFFF:
        a = 1;
        break;
    }
    gMatch[0x5B] |= a;
    n = *(s16 *)(gField + 0x58);
    if (n < 0x40) {
        b = 1;
    } else if (n < 0x49) {
        b = 0;
    } else if (n < 0x52) {
        b = 1;
    } else {
        b = n >= 0x6F;
    }
    (*(u8 **)lbl_1_bss_12068)[0x886] |= b;
}

/* Tells whether a result is something other than an ordinary ground out or fly out. */
u8 Play_IsNotOrdinaryOut(s32 arg0) {
    if (arg0 < 0x40) {
        return 1;
    }
    if (arg0 < 0x49) {
        return 0;
    }
    if (arg0 < 0x52) {
        return 1;
    }
    return arg0 >= 0x6F;
}

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 Wind3DDE3C(s32 h) {
    if (h < -15) return 7;
    return (h > 15) + 8;
}
/* Scores the hit as a single, to the fielder or the field it went to. */
void Play_SetSingleResult(void) {
    extern u8 *gAtBat;
    u8 *p = gField;
    if (p[0x39] == 0) {
        *(s16 *)(p + 0x58) = (u8)(p[0x3204] - 1);
    } else if (p[0x39] < 7) {
        *(s16 *)(p + 0x58) = (u8)(p[0x39] - 1);
    } else {
        *(s16 *)(p + 0x58) = (u8)(Wind3DDE3C(*(s16 *)(gAtBat + 0x37680)) - 1);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 Wind3DDEC4(s32 h) {
    if (h < -15) return 7;
    return (h > 15) + 8;
}
/* Scores the hit as a double, to the fielder or the field it went to. */
void Play_SetDoubleResult(void) {
    u8 *p = gField;
    if (p[0x54] != 0) {
        *(s16 *)(p + 0x58) = (u8)(p[0x48] + 8);
        return;
    }
    if (p[0x3A] < 7) {
        if (p[0x39] == 0) {
            if (p[0x3204] < 7) {
                *(s16 *)(p + 0x58) = (u8)(p[0x3204] - 1);
            } else {
                *(s16 *)(p + 0x58) = (u8)(p[0x3204] + 8);
            }
        } else {
            *(s16 *)(p + 0x58) = (u8)(p[0x3A] - 1);
        }
        return;
    }
    *(s16 *)(p + 0x58) = (u8)(Wind3DDEC4(*(s16 *)(gAtBat + 0x37680)) + 8);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 Wind3DDF88(s32 h) {
    if (h < -15) return 7;
    return (h > 15) + 8;
}
/* Scores the hit as a triple, to the fielder or the field it went to. */
void Play_SetTripleResult(void) {
    extern u8 *gAtBat;
    u8 *p = gField;
    u8 v;
    if (p[0x39] == 0) {
        v = p[0x3204];
        if (v < 7) {
            *(s16 *)(p + 0x58) = (u8)(v - 1);
        } else {
            *(s16 *)(p + 0x58) = (u8)(v + 0x11);
        }
    } else if (p[0x39] < 7) {
        *(s16 *)(p + 0x58) = (u8)(p[0x39] - 1);
    } else {
        *(s16 *)(p + 0x58) = (u8)(Wind3DDF88(*(s16 *)(gAtBat + 0x37680)) + 0x11);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
int Bases_CountScoringAtPitch(void);
/* Scores the hit as a home run and notes if it was a walk-off, a grand slam or the first at-bat of his team. */
void Play_SetHomeRunResult(void) {
    u8 *g;
    u8 *r;
    if ((s8)gField[9] != 0) {
        *(u16 *)(gField + 0x58) = (u8)(gField[0x48] + 0x14);
    } else {
        if (gField[0x39] != 0 && gField[0x39] < 7) {
            *(u16 *)(gField + 0x58) = (u8)(gField[0x39] - 1);
            return;
        }
        if (gField[0x39] == 0) {
            gMatch[0x8A] = gField[0x48];
        } else {
            gMatch[0x8A] = gField[0x39];
        }
        *(u16 *)(gField + 0x58) = 0x1E;
    }
    if (gMatch[0x59] != 0) {
        (*(u8 **)(gMatch + 0x19F18))[0x35] |= 1;
        (*(u8 **)(gMatch + 0x19F18))[0x33] |= 0x20;
    }
    if ((*(u8 **)(gMatch + 0x19FA0))[0x6F] == 1) {
        r = *(u8 **)(gMatch + 0x19F18);
        if (r[0x27] < 0xFF) {
            r[0x27]++;
        }
    }
    if (Bases_CountScoringAtPitch() != 0) {
        r = *(u8 **)(gMatch + 0x19F18);
        if (r[0x2B] < 0xFF) {
            r[0x2B]++;
        }
    }
    if (gField[0x19] == 4) {
        r = *(u8 **)(gMatch + 0x19F18);
        if (r[0x2F] < 0xFF) {
            r[0x2F]++;
        }
        (*(u8 **)(gMatch + 0x19F18))[0x35] |= 2;
    }
    g = gMatch;
    if (g[0] == 1) {
        if (gField[0x19] == (*(u8 **)lbl_1_bss_12068 + g[0])[0x806] && (*(u8 **)lbl_1_bss_12068)[5] == 0) {
            (*(u8 **)(gMatch + 0x19F18))[0x35] |= 4;
            (*(u8 **)(gMatch + 0x19F18))[0x33] |= 0x80;
        }
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 *p; u8 pad[0x14]; } E3DE234;
typedef struct { u8 pad0[0x19F90]; E3DE234 e[10]; } G3DE234;
static inline void Inc3DE234(u32 n) {
    u8 *p = *(u8 **)(gField + n * 0x150 + 0x168);
    s32 j = n < 7 ? n : 7;
    if (*(u8 *)(j + (u32)p + 0x1B) < 0xFF) (*(u8 *)(j + (u32)p + 0x1B))++;
}
static inline void Games3DE234(u32 i) {
    u8 *p = ((G3DE234 *)gMatch)->e[i].p;
    if (p[0x19] < 0xFF) p[0x19]++;
}
static inline void Body3DE234(u32 n) {
    u8 *p;
    u32 i;
    u16 mask;
    p = *(u8 **)(gMatch + 0x20000 + n * 0x18 - 0x6070);
    if (p[0x18] < 0xFF) p[0x18]++;
    Inc3DE234(n);
    mask = *(u16 *)(gField + 0xC4);
    for (i = 1; i <= 9; i++) {
        if (i != n && (mask & (1 << i))) {
            Games3DE234(i);
            Inc3DE234(i);
        }
    }
    *(u16 *)(gField + 0xC4) = 0;
}
static inline void Commit3DE234(void) {
    u8 flag = gField[0xE];
    u32 n = gField[0xC6];
    if (flag == 0 && n >= 1) {
        Body3DE234(n);
    }
    gField[0xC6] = 0;
}
/* Scores the out of the batter: grounder, double play, line drive or fly, by the fielder. */
void Play_SetOutResult(void) {
    u8 *s = gField;
    if (s[0x22] == 0 && s[0x3A] < 7 && (s[0xB] >= 2 || s[0x11] >= 2)) {
        *(u16 *)(gField + 0x58) = (u8)(gField[0x39] + 0x48);
        return;
    }
    if (gField[0x5A] != 0) {
        if (gField[0xC6] < 1) {
            gField[0xC6] = gField[0x48] + 1;
        }
        Commit3DE234();
    }
    s = gField;
    if (s[0x22] != 0) {
        if (gMatch[0x3B] != 4 && *(s16 *)(gAtBat + 0x3767E) < 0x14) {
            if (s[0x39] == 2) {
                *(u16 *)(s + 0x58) = (u8)(s[0x39] + 0x51);
            } else if (s[0x39] == 1) {
                *(u16 *)(s + 0x58) = 0x64;
            } else {
                *(u16 *)(s + 0x58) = (u8)(s[0x39] + 0x63);
            }
        } else if (s[0x105] != 0) {
            *(u16 *)(gField + 0x58) = (u8)(gField[0x39] + 0x5A);
        } else {
            *(u16 *)(gField + 0x58) = (u8)(gField[0x39] + 0x51);
        }
    } else if (s[0x5A] != 0) {
        *(u16 *)(s + 0x58) = (u8)(s[0x48] + 0x51);
    } else {
        *(u16 *)(s + 0x58) = (u8)(s[0x39] + 0x3F);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 *q; u8 pad[0x14c]; } R3DE4F0;
typedef struct { u8 pad[0x168]; R3DE4F0 r[1]; } T3DE4F0;
static inline u8 *Q3DE4F0(u32 n) { return *(u8 **)(gField + n * 0x150 + 0x168); }
static inline void Inc3DE4F0(u8 *p, u32 n) {
    s32 j = n < 7 ? n : 7;
    if (*(u8 *)(j + (u32)p + 0x1B) < 0xFF) (*(u8 *)(j + (u32)p + 0x1B))++;
}
static inline void Hit3DE4F0(u32 arg0) {
    u8 *p;
    int i;
    if (gField[0x284] != 0) return;
    gField[0x284] = 1;
    p = *(u8 **)(lbl_1_bss_12068 + 4) + gMatch[0];
    if (p[0x830] < 0xFF) p[0x830]++;
    p = *(u8 **)(lbl_1_bss_12068 + 4);
    if (p[0x805] < 0xFF) p[0x805]++;
    p = ((T3DE4F0 *)gField)->r[arg0].q;
    if (p[0x1A] < 0xFF) p[0x1A]++;
    p = Q3DE4F0(arg0);
    i = arg0 < 7 ? arg0 : 7;
    if (p[i + 0x1B] < 0xFF) p[i + 0x1B]++;
}

static inline void Run3DE4F0(void) {
    s32 n = (s8)gField[0x45];
    if (n >= 0) {
        u32 k = n + 1;
        Hit3DE4F0(k);
    }
}
/* Scores that the batter reached base on an error and charges it. */
void Play_SetErrorResult(void) {
    u8 *p;

    Run3DE4F0();
    p = gMatch;
    if (p[0x1c] < 2) {
        if (p[0x3b] != 4) {
            if ((s8)gField[0x44] == 2 && gField[0x104] != 0 && gField[0x19] != 0) {
                p[0x8a] = gField[0x39];
                *(u16 *)(gField + 0x58) = 0x82;
                return;
            }
        } else {
            if ((s8)gField[0x44] != 2 && gField[0xf] != 0 && gField[0x10] == 0) {
                p[0x8a] = gField[0x39];
                *(u16 *)(gField + 0x58) = 0x78;
                return;
            }
        }
    }
    if ((s8)gField[0x44] == 2) {
        p[0x8a] = 0;
    } else {
        p[0x8a] = 1;
    }
    if ((s8)gField[0x44] == -1) {
        gMatch[0x8b] = gField[0x39];
    } else {
        gMatch[0x8b] = gField[0xf4];
    }
    *(u16 *)(gField + 0x58) = (u8)(gField[0xf4] + 0x6e);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma ppc_iro_level reset
#pragma opt_common_subs reset

#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
#define H gMatch
#define G gField
static inline s32 Clamp3DED8C(s32 v)
{
    s32 r;
    if (v < 0) r = 0;
    else if (v > 0xFF) r = 0xFF;
    else r = v;
    return r;
}
static inline s32 Special3DED8C(s32 v)
{
    s32 r = 0;
    if (v == 0x21 || v == 0x22 || (0x49 <= v && v <= 0x51) || v == 0x6D || (0x6F <= v && v <= 0x77)) r = 1;
    return r;
}
static inline void Add3DED8C(u8 d)
{
    u8 *p = *(u8 **)(G + 0x22C4);
    p[0xB] = Clamp3DED8C(p[0xB] + d);
    SuccessMatch_AddOwnWalkRuns(d);
    if ((*(u8 **)(H + 0x19FA0))[0x6F] == 1) {
        u8 *q = *(u8 **)(H + 0x19F18);
        q[0x28] = Clamp3DED8C(q[0x28] + d);
    }
    if (Bases_CountScoringAtPitch()) {
        u8 *q = *(u8 **)(H + 0x19F18);
        q[0x2C] = Clamp3DED8C(q[0x2C] + d);
    }
    if (Bases_CountAtPitch() == 3) {
        u8 *q = *(u8 **)(H + 0x19F18);
        q[0x30] = Clamp3DED8C(q[0x30] + d);
    }
    if ((u8)Match_IsPinchHitterAtBat()) {
        u8 *q = *(u8 **)(H + 0x19F18);
        q[0x32] = Clamp3DED8C(q[0x32] + d);
    }
}
extern void (*gHitResultFuncs[])(void);
void Play_SetOutResult(void);
void Play_SetErrorResult(void);
void Play_SetSafeBatterResult(void);
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 *q; u8 pad[0x14c]; } R3DE874;
typedef struct { u8 pad[0x168]; R3DE874 r[1]; } T3DE874;
static inline u8 *Q3DE874(u32 n) { return *(u8 **)(gField + n * 0x150 + 0x168); }
static inline void Inc3DE874(u8 *p, u32 n) {
    s32 j = n < 7 ? n : 7;
    if (*(u8 *)(j + (u32)p + 0x1B) < 0xFF) (*(u8 *)(j + (u32)p + 0x1B))++;
}
static inline void Hit3DE874(u32 arg0) {
    u8 *p;
    int i;
    if (gField[0x284] != 0) return;
    gField[0x284] = 1;
    p = *(u8 **)(lbl_1_bss_12068 + 4) + gMatch[0];
    if (p[0x830] < 0xFF) p[0x830]++;
    p = *(u8 **)(lbl_1_bss_12068 + 4);
    if (p[0x805] < 0xFF) p[0x805]++;
    p = ((T3DE874 *)gField)->r[arg0].q;
    if (p[0x1A] < 0xFF) p[0x1A]++;
    p = Q3DE874(arg0);
    i = arg0 < 7 ? arg0 : 7;
    if (p[i + 0x1B] < 0xFF) p[i + 0x1B]++;
}
void Play_SetOutResult(void);
void Play_SetErrorResult(void);
/* Scores the play of a batter who is still safe: out of another, error, fielder's choice or hit. */
void Play_SetSafeBatterResult(void) {
    if (gField[0xE7] == 3 || gField[0xB] != 0 || (s8)gField[0x2260] != 0) {
        Play_SetOutResult();
        return;
    }
    if (gField[0xE7] == 1) {
        Play_SetErrorResult();
        return;
    }
    if (gField[0xE7] == 2) {
        if (gMatch[0x1C] < 2 && gMatch[0x3B] == 4 && gField[0xF] != 0 && gField[0x10] == 0) {
            gMatch[0x8A] = gField[0x39];
            *(u16 *)(gField + 0x58) = 0x24;
            return;
        }
        *(u16 *)(gField + 0x58) = (u8)(gField[0x39] + 0x24);
        return;
    }
    if ((s8)gField[0x56] <= 0) {
        if ((s8)gField[0x56] == 0 || (gField[0x230D] | gField[0x23B9] | gField[0x2465]) == 0) {
            gField[0x56] = (s8)gField[0x225E] >> 1;
        } else if (gField[0x3A] < 7) {
            gField[0x56] = 1;
        } else if ((gField[0x56] & 0xF) * 2 < (s8)gField[0x225E] && gField[0xE7] != 0) {
            gField[0x56] = gField[0x56] & 0xF;
        } else {
            gField[0x56] = (s8)gField[0x225E] >> 1;
        }
    }
    if ((s8)gField[0x56] == 0) {
        gField[0x56] = 4;
    }
    gHitResultFuncs[(s8)gField[0x56]]();
}

/* Decides how the play is scored, from strikeouts and fouls to hits, outs and errors. */
void Play_ChooseResult(void) {
    if (gField[8] != 0) {
        s32 x;
        u32 n;
        u8 *t;
        switch (gField[0x44]) {
        case 2:
            break;
        default:
            return;
        }
        if (gAtBat[0x37CD1] != 0) {
            return;
        }
        gMatch[0x5C]++;
        x = (s8)gField[0x45];
        if (x >= 0) {
            n = x + 1;
            Hit3DE874(n);
        }
        gAtBat[0x37CD1] = 1;
        return;
    }
    if ((s8)gField[0x56] == -1) {
        switch (gMatch[0x3B]) {
        case 3:
        case 5:
            if (gField[0xF] != 0) {
                u8 *t = *(u8 **)(gMatch + 0x19FAC);
                if (t[0x13] < 0xFF) {
                    t[0x13]++;
                }
            }
            break;
        }
        return;
    }
    if ((s8)gField[0x56] == -0x80) {
        if (gField[0xB] != 0) {
            *(u16 *)(gField + 0x58) = 0x6E;
            return;
        }
        if (gMatch[0x3B] == 7) {
            *(u16 *)(gField + 0x58) = 0x22;
        } else {
            *(u16 *)(gField + 0x58) = 0x21;
        }
        if (gMatch[0x3B] == 5) {
            if (gField[0xF] != 0) {
                u8 *t = *(u8 **)(gMatch + 0x19FAC);
                if (t[0x13] < 0xFF) {
                    t[0x13]++;
                }
            }
            return;
        }
        if (gAtBat[0x37CD1] == 0) {
            gAtBat[0x37CD1] = 1;
            gMatch[0x5C]++;
        }
        return;
    }
    if ((s8)gField[9] != 0 || gField[0x54] != 0) {
        if ((s8)gField[0x56] == 0) {
            gField[0x56] = 4;
        }
        gHitResultFuncs[(s8)gField[0x56]]();
        return;
    }
    if (*(s16 *)(gField + 0x2262) < 0) {
        Play_SetSafeBatterResult();
        return;
    }
    if (gField[0x22] != 0 || gField[0x5A] != 0) {
        if (gField[0x104] != 0 && gField[0x19] != 0 &&
            ((gField[0x39] <= 6 && Math_GetDistance(0.0f, 0.0f, *(f32 *)(gMatch + 0x36C), *(f32 *)(gMatch + 0x370)) > 60.0f) ||
             gField[0x39] >= 7)) {
            *(u16 *)(gField + 0x58) = (u8)(gField[0x39] + 0x78);
        } else {
            Play_SetOutResult();
        }
        return;
    }
    if (gField[0xE] != 0) {
        *(u16 *)(gField + 0x58) = 0x6D;
        return;
    }
    if ((s8)gField[0x56] == 0 && gMatch[0x3B] == 4) {
        if ((gMatch[0x1C] >= 3 && gField[0x10] == 1) || gField[0xF] == 0 ||
            (gField[0x10] >= 2 && gField[0x19] == 0)) {
            Play_SetOutResult();
            return;
        }
        if (gField[0x19] != 0) {
            *(u16 *)(gField + 0x58) = (u8)(gField[0x39] + 0x36);
        } else {
            *(u16 *)(gField + 0x58) = (u8)(gField[0x39] + 0x2D);
        }
        return;
    }
    if (gField[0xB] != 0 || gField[0xE7] == 3) {
        Play_SetOutResult();
        return;
    }
    if (gField[0xE7] == 1) {
        Play_SetErrorResult();
        return;
    }
    if (gField[0xE7] == 2) {
        if (gMatch[0x1C] < 2 && gMatch[0x3B] == 4 && gField[0xF] != 0 && gField[0x10] == 0) {
            gMatch[0x8A] = gField[0x39];
            *(u16 *)(gField + 0x58) = 0x24;
            return;
        }
        *(u16 *)(gField + 0x58) = (u8)(gField[0x39] + 0x24);
        return;
    }
    if ((s8)gField[0x56] == 0) {
        gField[0x56] = 4;
    }
    gHitResultFuncs[(s8)gField[0x56]]();
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_lifetimes reset

/* Gives the batter the runs he has batted in and tells how many. */
u8 Play_CreditRunsBattedIn(void)
{
    if (H[0x3B] != 0 && H[0x3B] != 4 && H[0x3B] != 5) return 0;
    if (Special3DED8C(*(s16 *)(G + 0x58))) return 0;
    if ((s8)G[9] != 0) {
        u8 d;
        G[0x19] = G[0x1B];
        d = G[0x19];
        if (d != 0) Add3DED8C(d);
        return G[0x19];
    } else if (*(s16 *)(G + 0x58) == 0x1E || G[0x19] < G[0x111]) {
        u8 d = G[0x19];
        if (d != 0) Add3DED8C(d);
        return G[0x19];
    } else {
        u8 d = G[0x19] - G[0x111];
        if (d != 0) Add3DED8C(d);
        return G[0x19] - G[0x111];
    }
}
#undef G
#undef H
#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Puts on the scoreboard the runs that were waiting for the play to be clear. */
void Play_RecordWaitingRuns(void) {
    u32 i;
    u8 *p;
    if ((s8)gField[9] == 0) {
        for (i = 0; i < 4; i++) {
            p = gField + i * 0xAC;
            if (p[0x2280] != 0) {
                p[0x2280] = 0;
                Bases_ScoreRunner(i);
            }
        }
    }
}
typedef struct E3DF338 { u8 f; u8 pad[7]; } E3DF338;
/* Marks that the run of a runner will not count against the pitcher, because of an error. */
void Runner_MarkUnearnedRun(u8 n) {
    u8 *p;
    if (gMatch[0x5C] >= 3) {
        return;
    }
    if (gMatch[0x3B] == 1 && gField[0x285] != 0 && gField[0x39] == 2 && n == 3) {
        ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
        return;
    }
    p = gField;
    if (p[0x112] == 0 && (s8)p[0x44] == 0 && (s8)p[0xF0] >= 0) {
        return;
    }
    switch (n) {
    case 0:
    case 1:
        ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
        break;
    case 2:
        if ((s8)p[0xF0] >= 0) {
            ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
        }
        break;
    case 3:
        if ((s8)p[0xF0] >= 0) {
            s8 v = p[0x44];
            if (v == 2) {
                if (p[0xF4] < 7) {
                    ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
                }
            } else if (v >= 0) {
                if (p[0xF4] == 1 && gMatch[0x3B] != 4) {
                    ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
                }
            } else if (gField[0xF4] == gField[0x39]) {
                if (*(s8 *)(p + 0x24) == 4 && gMatch[0x3B] != 4) {
                    ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
                }
            } else {
                if (gField[0xF4] == 1 && gMatch[0x3B] != 4) {
                    ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
                }
            }
        }
        break;
    }
}

/* Notes who has put his team ahead and how: first run, tie broken, comeback or walk-off. */
void Match_NoteDecidingHit(void) {
    extern void Injury_ClearNotice(void);
    extern s32 Match_GetDecidingHitKind(s32);
    u32 a;
    u32 b;
    u16 d;
    s32 r;
    if ((s8)gField[0x56] == -1) return;
    a = (*(u8 ***)&lbl_1_bss_12068)[0][0x803];
    b = (*(u8 ***)&lbl_1_bss_12068)[1][0x803];
    d = a - gField[0x19];
    if ((s32)a == (s32)b) {
        gMatch[0x64] = 0xFF;
        if (a > d) {
            *(u8 **)(gMatch + 0x74) = (*(u8 ***)&lbl_1_bss_12068)[0];
            gMatch[0x6E] = gMatch[0x19F08];
            *(s16 *)(gMatch + 0x6C) = *(s16 *)(gField + 0x58);
            gMatch[0x6F] = gField[0x19];
            gMatch[0x70] = 1;
        }
        return;
    }
    if ((s32)a < (s32)b) return;
    if (d > (s32)b) return;
    if (gMatch[0x59] != 0) {
        gMatch[0x67] = 3;
        Injury_ClearNotice();
    } else if (d < (s32)b) {
        gMatch[0x67] = 2;
        Injury_ClearNotice();
    } else if (d == (s32)b) {
        if (d != 0 || gMatch[0] > 6) {
            gMatch[0x67] = 1;
            Injury_ClearNotice();
        } else {
            gMatch[0x67] = 0;
            Injury_ClearNotice();
        }
    }
    *(s16 *)(gMatch + 0x6A) = *(s16 *)(gField + 0x58);
    r = Match_GetDecidingHitKind(*(s16 *)(gField + 0x58));
    if ((s8)r >= 0) {
        gMatch[0x64] = gMatch[0x19F08];
        gMatch[0x68] = r;
        gMatch[0x65] = gMatch[0];
        gMatch[0x66] = gMatch[2];
    }
}

/* Tells the kind of hit that put a team ahead: home run, bunt, sacrifice fly or another. */
s32 Match_GetDecidingHitKind(s32 arg0) {
    if ((u16)(arg0 - 0x1B) <= 2) return 1;
    if (arg0 == 0x24) return 2;
    if ((u16)(arg0 - 0x25) <= 0x11) return -1;
    if ((u16)(arg0 - 0x37) <= 8) return 2;
    if ((u16)(arg0 - 0x40) <= 0x37) return -1;
    if (arg0 == 0x78) return 2;
    if ((u16)(arg0 - 0x79) <= 5) return -1;
    return (u16)(arg0 - 0x7F) <= 3 ? 3 : 0;
}

/* same test as Runner_IsNextBaseTaken */
static inline s32 isNextBaseTaken(void) {
    extern u8 *gCurrentRunner;
    extern u8 *gMatch;
    extern f32 lbl_1_rodata_28B68;
    if ((s32)gCurrentRunner[0x2E] == 8) return 1;
    if ((s8)gField[9] != 0) {
        if (gField[0x31FD] != 0 || gMatch[0x20000 - 0x60B0] == 0xFF || (s32)gField[0x230A] != 3 || !(*(f32 *)(gField + 0x2318) < lbl_1_rodata_28B68)) {
            gCurrentRunner[0x86] = 1;
            return 0;
        }
    }
    return *(s32 *)(gField + 0x118 + ((s8)gCurrentRunner[0x2E] + 1) * 4) != 0;
}
s32 Traits_GetInjury(void *);
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
void MatchInjury_AddPartChance(void *, u16 *);
void MatchInjury_RollAndApply(void *);
/* Decides by chance whether a fielder is hurt in a dive, a crash or a hit by the ball. */
void Fielder_RollInjury(s32 idx, s32 a1)
{
    u8 *p = gField + idx * 0x150;
    s32 kind = a1;
    u16 lim;
    s32 t = 0x12C;
    u8 i;
    s32 n;

    if (!((*(u32 *)(gGameState + 0x14C) >> 16) & 1)) {
        return;
    }
    if (gMatch[0] == 1) {
        if (gMatch[2] == 0) {
            return;
        }
    }
        if (Traits_GetInjury(p + 0x30C) > 0) {
            t = 0x1A4;
        } else if (Traits_GetInjury(p + 0x30C) < 0) {
            t = 0x10E;
        }
    switch (kind) {
    case 4:
        lim = 0x14;
        break;
    case 8:
        lim = 0x64;
        break;
    case 9:
        lim = 2;
        break;
    case 10:
        lim = 0x3C;
        break;
    default:
        return;
    }
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        MatchInjury_AddPartChance(*(u8 **)(lbl_1_bss_12068 + 4) + **(u8 **)(p + 0x2B0) * 0x2C + 0xF8, &lim);
    }
    if (Rand_Range(t) >= lim) {
        return;
    }
    n = (gMatch[0x29] != 0) + 9;
    for (i = 0; i < (u8)n; i++) {
        u8 *e = *(u8 **)(lbl_1_bss_12068 + 4) + i * 6;
        if (**(u8 **)(p + 0x2B0) == e[8]) {
            e[7] |= 2;
            **(u8 **)(p + 0x2B8) = kind;
            if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
                MatchInjury_RollAndApply(*(u8 **)(lbl_1_bss_12068 + 4) + **(u8 **)(p + 0x2B0) * 0x2C + 0xF8);
            }
        }
    }
}
typedef struct { u8 q[0xAC]; } Q3DF9A0;
typedef struct { u8 pad[0x22BC]; u8 *a; u8 pad2[4]; u8 *b; } T3DF9A0;
/* Decides by chance whether a runner is hurt while running, sliding or being tagged. */
void Runner_RollInjury(s32 n, s32 type) {
    s32 Lineup_CountFreeBench();
    s32 Match_IsExhibitionMode(void);
    s32 t = 0x12C;

    u16 limit;
    s32 count;
    u8 i;

    if (((s32 (*)())Match_IsExhibitionMode)() == 0 && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
        return;
    }
    if (!((*(u32 *)(gGameState + 0x14C) >> 16) & 1)) {
        return;
    }
    if ((u32)((s32 (*)(s32))Lineup_CountFreeBench)(*(s32 *)lbl_1_bss_12068) <= 3) {
        return;
    }
    if (gMatch[0] == 1 && lbl_1_bss_1205C[2] == 0) {
        return;
    }
    if (Traits_GetInjury(gField + n * 0xAC + 0x22C8) > 0) {
        t = 0x14A;
    } else if (Traits_GetInjury(gField + n * 0xAC + 0x22C8) < 0) {
        t = 0x10E;
    }
    switch (type) {
    case 5:
        limit = 3;
        break;
    case 6:
        limit = 0xA;
        break;
    case 7:
        limit = 0x46;
        break;
    default:
        return;
    }
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        MatchInjury_AddPartChance(*(u8 **)lbl_1_bss_12068 + **(u8 **)(gField + n * 0xAC + 0x22BC) * 0x2C + 0xF8, &limit);
    }
    if (Rand_Range(t) >= limit) {
        return;
    }

    count = 9 + (gMatch[0x29] != 0);
    for (i = 0; i < (u8)count; i++) {
        u8 *e = *(u8 **)lbl_1_bss_12068 + i * 6;
        if (e[8] == *((T3DF9A0 *)(((Q3DF9A0 *)0 + n)->q + (u32)gField))->a) {
            e[7] |= 2;
            *((T3DF9A0 *)(((Q3DF9A0 *)0 + n)->q + (u32)gField))->b = type;
            if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
                MatchInjury_RollAndApply(*(u8 **)lbl_1_bss_12068 + *((T3DF9A0 *)(((Q3DF9A0 *)0 + n)->q + (u32)gField))->a * 0x2C + 0xF8);
            }
        }
    }
}

extern void UpdateTask_TryCast(void);
void *lbl_1_data_131D04[3] = { 0, (void *)0xffffffff, (void *)PlayTask_WaitHomeRunScene };
void *lbl_1_data_131D10[3] = { 0, (void *)0xffffffff, (void *)PlayTask_WaitScene };
void *lbl_1_data_131D1C[3] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdatePlay };
void *lbl_1_data_131D28[3] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdateHomeRun };
void *lbl_1_data_131D34[3] = { 0, (void *)0xffffffff, (void *)PlayTask_StartBaserunning };
void *lbl_1_data_131D40[3] = { 0, (void *)0xffffffff, (void *)PlayTask_WaitBaserunningScene };
void *lbl_1_data_131D4C[3] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdateBaserunningStart };
void *lbl_1_data_131D58[3] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdatePlay };
void *lbl_1_data_131D64[3] = { 0, (void *)0xffffffff, (void *)PlayTask_StartInjury };
void *lbl_1_data_131D70[4] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdateInjury, 0 };
void *lbl_1_data_131D80[8] = {
    0, 0, (void *)PlayTask_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_3DD124, (void *)PlayTask_Update,
    (void *)fn_1_3DD1C0, (void *)fn_1_3DD190
};
void (*gHitResultFuncs[6])(void) = {
    (void (*)(void))Play_SetHomeRunResult, (void (*)(void))Play_SetSingleResult,
    (void (*)(void))Play_SetDoubleResult, (void (*)(void))Play_SetTripleResult,
    (void (*)(void))Play_SetHomeRunResult, 0
};
s32 gPlayTask[2];
