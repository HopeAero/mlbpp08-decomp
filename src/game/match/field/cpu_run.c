/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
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
extern f32 lbl_1_rodata_28B68;

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern u8 *gField;
extern u8 *gMatch;
extern u8 *gCurrentRunner;
extern s32 PlayScene_IsRunnerMotionDone(void *, s32);
extern void Runner_StartCoachGreeting(void);
extern void PlayScene_IsHomeArrivalDone(void *);
extern f32 Math_GetDistance(f32, f32, f32, f32);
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

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;
/* member-function state constants {0, -1, func} of PlayTask_Create */
extern Unk3DD330 lbl_1_data_131CD4;
void *Play_GetScene(void);
extern float gArmThrowPace[];
extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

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

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

extern s32 PlayScene_IsRunnerMotionDone(void *, s32);

#pragma dont_inline off

#pragma dont_inline reset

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

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma dont_inline off

#pragma pop

typedef struct R3ECC94 { u8 pad00[0x2D]; u8 b2D; s8 b2E; u8 pad2F; s8 b30; u8 pad31[0xB]; f32 f3C; u8 pad40[0x6C]; } R3ECC94;
typedef struct T3ECC94 { u8 pad00[0x22]; u8 b22; u8 pad23[0xA6]; u8 st[4]; u8 padCD[0x2163]; R3ECC94 r[4]; } T3ECC94;
#define G3ECC94 ((T3ECC94 *)gField)

#pragma optimization_level 3

#pragma optimization_level reset

#define G gField
typedef struct R3EE8C8 { u8 b[0xAC]; } R3EE8C8;
#define P ((R3EE8C8 *)gField)

extern u32 Traits_HasAggressiveRunning(void *);
extern void CpuRun_PressHurry(u8);
extern void (*gCpuRunFuncs[])(void);

/* Makes the computer's runners press the button to run faster, more often at the higher levels. */
void CpuRun_PressHurry(u8 unused0) {

    switch (gMatch[0x6D2]) {
    case 0:
        if (*(u16 *)(gField + 2) % 11 == 0) *(u32 *)(gField + 0x28C) |= 0x200;
        break;
    case 1:
        if (*(u16 *)(gField + 2) % 9 == 0) *(u32 *)(gField + 0x28C) |= 0x200;
        break;
    case 2:
        if (*(u16 *)(gField + 2) % 7 == 0) *(u32 *)(gField + 0x28C) |= 0x200;
        break;
    case 3:
        if (*(u16 *)(gField + 2) % 5 == 0) *(u32 *)(gField + 0x28C) |= 0x200;
        break;
    case 4:
        if (*(u16 *)(gField + 2) % 3 == 0) *(u32 *)(gField + 0x28C) |= 0x200;
        break;
    }
}

/* Decides for the computer what a runner does this frame. */
void CpuRun_Update(void) {
    u8 *p = gField + gField[0x31FD] * 0xAC;
    *(f32 *)(p + 0x227C) = *(f32 *)(p + 0x2278);
    if (Traits_HasAggressiveRunning(p + 0x22C8)) {
        *(f32 *)(p + 0x227C) *= 1.1f;
    }
    if (gField[0] != 0) {
        gCpuRunFuncs[*gCurrentRunner]();
    }
    CpuRun_PressHurry(gField[0x31FD]);
}

/* The computer thinks for the batter who runs to first, by the step he is in. */
void CpuRun_UpdateBatterRun(void) {
    extern u8 *gCurrentRunner;
    extern void (*gCpuBatterRunFuncs[])(void);
    gCpuBatterRunFuncs[gCurrentRunner[1]]();
}

/* Decides whether the batter, on his way to first, goes on to second. */
void CpuRun_TryDouble(void)
{
    u8 *p = gField;

    if (*(s32 *)(p + 0x128) != 0) {
        return;
    }
    if (p[0x48] == 9) {
        if (p[0x150] == 0) {
            *(s32 *)(p + 0x28C) = 0x1020;
            return;
        }
    } else if ((u8)(p[0x3204] + 0xF9) <= 1 && (p[0x3201] != 0 || p[0x3202] == 0)) {
        *(s32 *)(p + 0x28C) = 0x1020;
        return;
    }
    if (*(s32 *)(p + 0x120) != 0) {
        return;
    }
    if ((s8)p[0x3205] == 1) {
        if (*(f32 *)(gCurrentRunner + 0x4C) > 3.5f) {
            *(s32 *)(p + 0x28C) = 0x1020;
        }
    } else {
        if (*(f32 *)(gCurrentRunner + 0x4C) > 2.3f) {
            *(s32 *)(p + 0x28C) = 0x1020;
        }
    }
}

void fn_1_3EF42C(void) {
}

void fn_1_3EF430(void)
{
}
/* a runner on the bases */
typedef struct Runner3EF434 {
    u8 pad00[4];
    f32 x;
    f32 z;
    u8 pad0C[0x20 - 0x0C];
    u8 dir;
    u8 pad21[0x2E - 0x21];
    s8 from;
    u8 pad2F;
    s8 forceDir;
    u8 startBase;
    s16 marks;
    u8 pad34[0x3C - 0x34];
    f32 distFromBase;
    f32 ratioBack;
    f32 ratioNext;
    u8 pad48[4];
    f32 cpuRatioFar;
    u8 pad50[0x88 - 0x50];
    u16 stateTime;
} Runner3EF434;
/* a player standing at a base */
typedef struct Holder3EF434 {
    u8 kind;
    u8 state;
} Holder3EF434;
typedef struct Play3EF434 {
    u8 pad000[2];
    u16 frame;
    u8 pad004[4];
    u8 unk008;
    s8 unk009;
    u8 pad00A[0x22 - 0x0A];
    u8 unk022;
    u8 pad023[0x39 - 0x23];
    u8 unk039;
    u8 pad03A[0x48 - 0x3A];
    u8 unk048;
    u8 pad049[0x50 - 0x49];
    u8 unk050;
    u8 pad051[0x5A - 0x51];
    u8 unk05A;
    u8 pad05B[0x118 - 0x5B];
    Holder3EF434 *at[13];
    u8 pad14C[4];
    u8 unk150;
    u8 unk151;
    u8 pad152;
    u8 unk153;
    u8 pad154[0x160 - 0x154];
    u16 unk160;
    u8 pad162[0x194 - 0x162];
    f32 unk194;
    u8 pad198[0x28C - 0x198];
    u32 buttons;
    u8 pad290[0x958 - 0x290];
    f32 unk958;
    f32 unk95C;
    u8 pad960[0x31FE - 0x960];
    u8 unk31FE;
    u8 pad31FF[2];
    u8 unk3201;
    u8 unk3202;
    u8 pad3203;
    u8 fielder;
    s8 unk3205;
    u8 pad3206[3];
    u8 unk3209;
    u8 pad320A[0x3210 - 0x320A];
    f32 ballX;
    f32 ballZ;
} Play3EF434;
typedef struct Rules3EF434 {
    u8 pad00[0x1C];
    u8 level;
    u8 pad1D[0x3B - 0x1D];
    u8 unk3B;
    u8 pad3C[0x55 - 0x3C];
    u8 unk55;
    u8 pad56[0x3A0 - 0x56];
    u16 unk3A0;
} Rules3EF434;
#define runner3EF434 (*(Runner3EF434 **)&gCurrentRunner)
#define play3EF434 (*(Play3EF434 **)&gField)
#define rules3EF434 (*(Rules3EF434 **)&gMatch)
/* the same two, as the code about the ball reads them */
#define ballPlay3EF434 (*(const Play3EF434 *const *)&gField)
#define ballRunner3EF434 ((Runner3EF434 *)gCurrentRunner)
u32 Rand_Get(void);
u8 Math_GetEighthTo(f32, f32, f32, f32);
f32 Math_GetDistance(f32, f32, f32, f32);
s32 Runner_IsNextBaseTaken(void);
s32 Play_IsWithinFrames(s32);
#pragma dont_inline off
#pragma inline_depth(8)
/* every other frame: the buttons that send the runner on */
static inline void pressAdvance3EF434(void) {
    if (play3EF434->frame % 2 == 0) {
        switch (runner3EF434->from) {
        case 2: case 3: play3EF434->buttons |= 0x812; break;
        case 4: case 5: play3EF434->buttons |= 0x814; break;
        case 6: case 7: play3EF434->buttons |= 0x818; break;
        default: play3EF434->buttons = 0x1020; break;
        }
    }
}
/* every other frame: the buttons that call the runner back */
static inline void pressReturn3EF434(void) {
    if (play3EF434->frame % 2 == 0) {
        switch (runner3EF434->from) {
        case 3: case 4: play3EF434->buttons |= 0x2041; break;
        case 5: case 6: play3EF434->buttons |= 0x2042; break;
        case 7: case 8: play3EF434->buttons |= 0x2044; break;
        default: play3EF434->buttons = 0x4080; break;
        }
    }
}
/* every other frame: the button that stops him */
static inline void pressStop3EF434(void) {
    if (play3EF434->frame % 2 == 0) play3EF434->buttons = 0x100;
}
static inline BOOL nextTaken3EF434(void) {
    Holder3EF434 *next;
    if (runner3EF434->from > 6) return FALSE;
    next = play3EF434->at[runner3EF434->from + 1];
    if (next != NULL) {
        if (next->state == 3) return FALSE;
        return TRUE;
    }
    return FALSE;
}
/* he misjudges: the ball lies in the eighth he is heading to (dir) and close */
#pragma auto_inline on
static void ballClose3EF434(s32 mask, BOOL back) {
    Runner3EF434 *runner = ballRunner3EF434;
    if (runner->dir == Math_GetEighthTo(runner->x, runner->z, ballPlay3EF434->ballX, ballPlay3EF434->ballZ) && ballPlay3EF434->unk3201 != 0
        && Math_GetDistance(ballRunner3EF434->x, ballRunner3EF434->z, ballPlay3EF434->ballX, ballPlay3EF434->ballZ) < 7.0f) {
        if (Rand_Get() & mask) {
            if (back) pressReturn3EF434();
            else pressAdvance3EF434();
        } else {
            pressStop3EF434();
        }
    }
}
#pragma auto_inline reset
/* Decides whether a runner who is going to the next base goes on, stops or comes back. */
void CpuRun_UpdateAdvance(void) {
    f32 limit = runner3EF434->from == 3 ? 3.3f : 3.0f;
    if (runner3EF434->marks & 1) return;
    if (runner3EF434->marks & 0x200) {
        if (Rand_Get() & 7) return;
        if (runner3EF434->ratioBack > 3.5f && runner3EF434->ratioNext < 2.3f) {
            if (Rand_Get() & 0xF) pressReturn3EF434();
            else pressStop3EF434();
        } else {
            ballClose3EF434(0xF, TRUE);
        }
        return;
    }
    if (play3EF434->unk3202 != 0 && nextTaken3EF434()) {
        pressReturn3EF434();
        return;
    }
    if (play3EF434->unk3202 != 0) {
        if (runner3EF434->ratioNext < 2.3f && runner3EF434->forceDir == 0) {
            s32 last;
            if (runner3EF434->distFromBase > 18.0f) return;
            last = runner3EF434->from - 1;
            if (play3EF434->at[last] != NULL) return;
            last--;
            if (play3EF434->at[last] != NULL && play3EF434->at[last]->kind == 1) return;
            if (runner3EF434->ratioBack < 3.5f) return;
            pressReturn3EF434();
            return;
        }
        if ((runner3EF434->from & 1) && runner3EF434->cpuRatioFar > limit) {
            play3EF434->buttons = 0x1020;
            return;
        }
        if (runner3EF434->ratioBack < 3.5f) {
            if (Runner_IsNextBaseTaken() == 0) return;
            if (runner3EF434->forceDir != 0) return;
            if (runner3EF434->from == 5 && play3EF434->fielder >= 7) return;
            pressReturn3EF434();
            return;
        }
        return;
    }
    if (rules3EF434->level < 2 && play3EF434->unk050 == 0 && play3EF434->unk048 < 7 && play3EF434->fielder < 7 && runner3EF434->forceDir == 0) {
        if (rules3EF434->unk3B == 4) {
            if (*(s16 *)(gAtBat + 0x3767E) <= 10) return;
            pressStop3EF434();
            return;
        }
        switch (runner3EF434->from) {
        case 5:
            if (runner3EF434->startBase == 2 && !(1 < play3EF434->unk048 && play3EF434->unk048 < 5) && play3EF434->at[3] == NULL
                && (play3EF434->unk150 != 1 || play3EF434->unk151 != 0)) {
                pressStop3EF434();
                return;
            }
            break;
        case 7:
            if (runner3EF434->startBase == 3 && (play3EF434->at[3] == NULL || play3EF434->at[5] == NULL) && *(s8 *)(gAtBat + 0x37784) == 0
                && !(runner3EF434->ratioNext > 3.5f && play3EF434->unk31FE != 0)) {
                if (!(play3EF434->fielder == 6 && Math_GetDistance(ballPlay3EF434->unk958, ballPlay3EF434->unk95C, ballPlay3EF434->ballX, ballPlay3EF434->ballZ) > 5.0f && play3EF434->ballZ < -19.4f)
                    && play3EF434->unk048 == 5 && play3EF434->unk008 == 0) {
                    pressReturn3EF434();
                    return;
                }
                if ((play3EF434->unk150 != 1 || play3EF434->unk151 != 0) && play3EF434->at[3] == NULL && !(rules3EF434->unk55 != 1 && rules3EF434->unk55 != 2)) {
                    pressStop3EF434();
                    return;
                }
            }
            break;
        }
    }
    if (play3EF434->unk31FE != 0) {
        if (runner3EF434->cpuRatioFar > limit) play3EF434->buttons = 0x1020;
        return;
    }
    if (rules3EF434->level < 2 && *(s16 *)(gAtBat + 0x3767E) <= 15 && rules3EF434->unk3A0 >= 20 && rules3EF434->unk3A0 <= 80
        && play3EF434->unk150 == 0 && play3EF434->unk050 == 0 && play3EF434->unk048 < 7 && play3EF434->fielder < 7
        && Play_IsWithinFrames(80) != 0 && play3EF434->unk160 <= rules3EF434->unk3A0) {
        pressReturn3EF434();
        return;
    }
    if (play3EF434->unk150 >= 2) {
        if (rules3EF434->level < 2 && runner3EF434->startBase == 3 && play3EF434->unk050 != 0 && play3EF434->unk150 == 2 && runner3EF434->ratioBack < 5.0f) {
            pressStop3EF434();
            return;
        }
        if (runner3EF434->cpuRatioFar > limit) play3EF434->buttons = 0x1020;
        return;
    }
    if (runner3EF434->forceDir == 0) {
        if (play3EF434->unk05A != 0) {
            pressReturn3EF434();
            return;
        }
        if (rules3EF434->level < 2 && play3EF434->unk050 != 0) {
            if (play3EF434->unk150 == 0 && play3EF434->unk153 != 0 && runner3EF434->startBase == 2 && play3EF434->unk194 / 27.43f > 2.75f) {
                pressReturn3EF434();
                return;
            }
            if (play3EF434->unk048 < 7 && play3EF434->unk153 != 0 && play3EF434->unk150 == 0) {
                pressReturn3EF434();
                return;
            }
            if (runner3EF434->ratioBack < (runner3EF434->from == 5 ? 3.8f : 3.3f)) {
                pressStop3EF434();
                return;
            }
        }
    }
    if (rules3EF434->level == 2) play3EF434->buttons = 0x1020;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
/* Decides whether a runner who is going back keeps doing so or turns again to the next base. */
void CpuRun_UpdateReturn(void) {
    if (runner3EF434->forceDir == 1) {
        pressAdvance3EF434();
        return;
    }
    if (runner3EF434->marks & 0x200) {
        if (Rand_Get() & 7) return;
        if (runner3EF434->ratioNext > 3.5f && runner3EF434->ratioBack < 2.3f) {
            if (Rand_Get() & 0x1F) pressAdvance3EF434();
            else pressStop3EF434();
        } else {
            ballClose3EF434(0x1F, FALSE);
        }
        return;
    }
    if (play3EF434->at[runner3EF434->from - 1] != NULL) {
        if (play3EF434->unk022 == 0 && play3EF434->unk31FE != 0) runner3EF434->marks |= 1;
        pressAdvance3EF434();
        return;
    }
    if (nextTaken3EF434()) return;
    if (play3EF434->unk3202 != 0) {
        if (runner3EF434->ratioNext > 3.5f) pressAdvance3EF434();
        return;
    }
    if (rules3EF434->level < 2 && play3EF434->unk050 == 0 && play3EF434->unk048 < 7 && play3EF434->fielder < 7 && runner3EF434->from == 5) return;
    if (play3EF434->unk31FE != 0) {
        if (runner3EF434->ratioNext > 3.5f) pressAdvance3EF434();
        return;
    }
    if (play3EF434->unk048 < 7) return;
    if (play3EF434->unk150 >= 3) pressAdvance3EF434();
    if (play3EF434->unk150 == 2 && play3EF434->at[5] != NULL && play3EF434->at[5]->kind == 1) pressAdvance3EF434();
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
u8 Fielder_FindLowBallFrame(u8, f32);
/* Decides when a runner stopped between bases goes on or back. */
void CpuRun_UpdateStopped(void) {
    if (runner3EF434->stateTime < 0x10) return;
    if (runner3EF434->forceDir == 1) {
        pressAdvance3EF434();
        return;
    }
    if (runner3EF434->marks & 0x200) {
        if (Rand_Get() & 3) return;
        if (Rand_Get() & 1) pressAdvance3EF434();
        else pressReturn3EF434();
        return;
    }
    if (rules3EF434->unk3B == 2 && play3EF434->frame < 0x5A) {
        if (Rand_Get() & 0x3FF) pressReturn3EF434();
        else pressAdvance3EF434();
        return;
    }
    if (rules3EF434->unk3B == 4 && play3EF434->unk31FE == 0) return;
    if (play3EF434->unk3202 != 0) {
        if (nextTaken3EF434()) pressReturn3EF434();
        else pressAdvance3EF434();
        return;
    }
    if (rules3EF434->level < 2 && play3EF434->unk050 == 0 && play3EF434->unk048 < 7 && play3EF434->fielder < 7 && runner3EF434->from == 5) {
        if (play3EF434->unk150 != 0 && !Fielder_FindLowBallFrame(play3EF434->fielder - 1, 3.0f) && play3EF434->frame <= 0xB4) return;
        pressReturn3EF434();
        return;
    }
    if (play3EF434->unk31FE != 0) pressAdvance3EF434();
    else if (play3EF434->unk05A != 0) pressReturn3EF434();
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
static inline BOOL baseTaken3EF434(void) {
    if (runner3EF434->from == 8) return TRUE;
    if (play3EF434->unk009 != 0) return FALSE;
    return play3EF434->at[runner3EF434->from + 2] != NULL;
}
/* Decides whether a runner on a base tries for the next one. */
void CpuRun_UpdateOnBase(void) {
    if (play3EF434->unk31FE == 0 && play3EF434->unk039 == 0) return;
    if (runner3EF434->forceDir == 1) {
        pressAdvance3EF434();
        return;
    }
    if (runner3EF434->ratioNext > 3.15f && (play3EF434->unk3209 >= 7 || play3EF434->unk3205 < 0)) {
        if (runner3EF434->from == 2) {
            if (Runner_IsNextBaseTaken() != 0) return;
            if (baseTaken3EF434()) return;
        } else if (runner3EF434->from == 4) {
            if (Runner_IsNextBaseTaken() != 0) return;
            if (baseTaken3EF434() && rules3EF434->unk3B != 0) return;
        }
        pressAdvance3EF434();
        return;
    }
    if (runner3EF434->from == 6 && play3EF434->unk048 >= 7 && play3EF434->unk150 == 2 && play3EF434->at[5] != NULL && play3EF434->at[5]->kind == 1) {
        pressAdvance3EF434();
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

void fn_1_3F12CC(void) {}

void fn_1_3F12D0(void) {}

void fn_1_3F12D4(void) {}

void fn_1_3F12D8(void) {}

void fn_1_3F12DC(void) {}

/* Goes on to the greeting of the coach when the batter's home run motion has ended. */
void CpuRun_UpdateHomeRunScene(void) {
    if (gField[0x31FD] == 0 && Play_GetScene() != 0) {
        if (gCurrentRunner[1] == 2) {
            if ((u8)PlayScene_IsRunnerMotionDone(Play_GetScene(), 0)) {
                Runner_StartCoachGreeting();
            }
        } else if (gField[0x2231] == 4 && gField[0x22B0] != 1) {
            PlayScene_IsHomeArrivalDone(Play_GetScene());
        }
    }
}

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

void fn_1_3F1378(void) {}

const u8 lbl_1_rodata_28DB4[36] = {
    0, 0, 0, 16, 64, 64, 0, 0, 64, 83, 51, 51, 1, 0, 0, 15, 0, 20, 0, 80, 0, 80, 0, 0, 64, 83, 51, 51, 64, 115, 51,
    51, 0, 0, 0, 0
};
void (*gCpuRunFuncs[12])(void) = {
    (void (*)(void))CpuRun_UpdateBatterRun, (void (*)(void))CpuRun_UpdateAdvance,
    (void (*)(void))CpuRun_UpdateReturn, (void (*)(void))CpuRun_UpdateStopped, (void (*)(void))CpuRun_UpdateOnBase,
    (void (*)(void))fn_1_3F12CC, (void (*)(void))fn_1_3F12D0, (void (*)(void))fn_1_3F12D4,
    (void (*)(void))fn_1_3F12D8, (void (*)(void))fn_1_3F12DC, (void (*)(void))CpuRun_UpdateHomeRunScene,
    (void (*)(void))fn_1_3F1378
};
void (*gCpuBatterRunFuncs[4])(void) = {
    (void (*)(void))CpuRun_TryDouble, (void (*)(void))fn_1_3EF42C, (void (*)(void))fn_1_3EF430, 0
};
