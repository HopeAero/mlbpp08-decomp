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
extern void (*gBrokenBatFuncs[])(void);
extern const f32 lbl_1_rodata_28F40[];
typedef struct Ent3FB { u8 a : 5; u8 b : 3; } Ent3FB;
typedef struct Obj3FB { u8 pad0[0x90]; u8 f90; u8 pad91[0x17]; Ent3FB ent[1]; } Obj3FB;
extern void Math_ClearVec4(void *);
s32 Math_GetDirTo(f32 x1, f32 y1, f32 x2, f32 y2);

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern void Player_PickPositionByRank(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
extern u8 *gField;
extern u8 *gMatch;
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Bat_StartLoose(void);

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

void *Play_GetScene(void);
extern float gArmThrowPace[];
extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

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

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void Window_AddPicture(void *, s32, u32, s32, u32);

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

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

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

#pragma use_lmw_stmw on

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

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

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

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off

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

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern u8 *gField;

extern unsigned char *gField;
extern float lbl_1_rodata_28958;
extern float lbl_1_rodata_28974;
extern float lbl_1_rodata_2897C;
extern float gArmThrowPace[];
extern float lbl_1_rodata_28958, lbl_1_rodata_28974, lbl_1_rodata_2897C, gArmThrowPace[16];
extern float gArmThrowPace[16];

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern u32 FieldModel_GetMotion(void *, s32, s32);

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

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimization_level 3

#pragma optimization_level reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

/* Defined after its callers so they keep their calls (retail doesn't inline it). */

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma fp_contract off

#pragma fp_contract off

#pragma fp_contract reset
#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract off
static inline f32 Dist2D_3FA77C(f32 *p, f32 *q) {
    f32 z1, x1, x2, z2;
    f32 dx, dz;
    z2 = q[0xDC];
    z1 = p[0xB3];
    x2 = q[0xDB];
    x1 = p[0xB2];
    dz = z1 - z2;
    dx = x1 - x2;
    return dx * dx + dz * dz;
}

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract reset
extern f32 lbl_1_rodata_28DD8[];

#pragma fp_contract off

#pragma fp_contract reset

/* Tells which pitch a pitcher has in one of his places. */
u32 Player_GetPitchType(Obj3FB *arg0, u32 arg1) {
    if (arg1 > 12) {
        arg1 = 12;
    }
    if (arg1 != 0) {
        u32 v = ((Ent3FB *)arg0)[arg1 + 0xA8].a;
        if (v > 28) {
            v = 28;
        }
        return v;
    }
    return 1;
}

/* Sets which pitch a pitcher has in one of his places. */
void Player_SetPitchType(Obj3FB *arg0, u32 arg1, s32 arg2) {
    if (arg1 != 0) {
        ((Ent3FB *)(arg1 + (s32)arg0 + 0xA8))->a = arg2;
    }
}

/* Tells how good one of a pitcher's pitches is, 1 to 7; that of the fastball comes from his speed. */
u8 Player_GetPitchLevel(u8 *arg0, u32 arg1) {
    u8 v;
    u8 e;
    if (arg1 > 12) {
        arg1 = 12;
    }
    if (arg1 == 0) {
        return 0;
    }
    e = *(u8 *)(arg1 + (s32)arg0 + 0xA8);
    if ((u32)((e >> 3) & 0x1F) == 1) {
        v = arg0[0x90];
        if (v < 0x82) {
            return 1;
        }
        if (v < 0xA0) {
            return (v - 0x76) / 6;
        }
        return 7;
    }
    return e & 7;
}

/* Tells the second or third position a player can play. */
void Player_GetOtherPosition(u8 *arg0, u8 arg1) {
    Player_PickPositionByRank(arg1 + 1, arg0[0x62], arg0[0x63], arg0[0x64], arg0[0x65], arg0[0x66], arg0[0x67], arg0[0x68], arg0[0x69], arg0[0x6A], arg0[0x6B]);
}

/* Writes the short name of a player, the one seen on the field and in lists, up to ten letters. */
void Player_SetSavedName(u8 *arg0, u16 *arg1) {
    if (arg1 == 0) {
        return;
    }
    *(u16 *)(arg0 + 0x0) = arg1[0];
    *(u16 *)(arg0 + 0x2) = arg1[1];
    *(u16 *)(arg0 + 0x4) = arg1[2];
    *(u16 *)(arg0 + 0x6) = arg1[3];
    *(u16 *)(arg0 + 0x8) = arg1[4];
    *(u16 *)(arg0 + 0xA) = arg1[5];
    *(u16 *)(arg0 + 0xC) = arg1[6];
    *(u16 *)(arg0 + 0xE) = arg1[7];
    *(u16 *)(arg0 + 0x10) = arg1[8];
    *(u16 *)(arg0 + 0x12) = arg1[9];
}

/* Writes the last name of a player. */
void Player_SetLastName(u8 *arg0, u16 *arg1) {
    if (arg1 == 0) {
        return;
    }
    *(u16 *)(arg0 + 0x14) = arg1[0];
    *(u16 *)(arg0 + 0x16) = arg1[1];
    *(u16 *)(arg0 + 0x18) = arg1[2];
    *(u16 *)(arg0 + 0x1A) = arg1[3];
    *(u16 *)(arg0 + 0x1C) = arg1[4];
    *(u16 *)(arg0 + 0x1E) = arg1[5];
    *(u16 *)(arg0 + 0x20) = arg1[6];
    *(u16 *)(arg0 + 0x22) = arg1[7];
    *(u16 *)(arg0 + 0x24) = arg1[8];
    *(u16 *)(arg0 + 0x26) = arg1[9];
    *(u16 *)(arg0 + 0x28) = arg1[10];
    *(u16 *)(arg0 + 0x2A) = arg1[11];
    *(u16 *)(arg0 + 0x2C) = arg1[12];
    *(u16 *)(arg0 + 0x2E) = arg1[13];
}

/* Writes the first name of a player. */
void Player_SetFirstName(u8 *arg0, u16 *arg1) {
    if (arg1 == 0) {
        return;
    }
    *(u16 *)(arg0 + 0x30) = arg1[0];
    *(u16 *)(arg0 + 0x32) = arg1[1];
    *(u16 *)(arg0 + 0x34) = arg1[2];
    *(u16 *)(arg0 + 0x36) = arg1[3];
    *(u16 *)(arg0 + 0x38) = arg1[4];
    *(u16 *)(arg0 + 0x3A) = arg1[5];
    *(u16 *)(arg0 + 0x3C) = arg1[6];
    *(u16 *)(arg0 + 0x3E) = arg1[7];
    *(u16 *)(arg0 + 0x40) = arg1[8];
    *(u16 *)(arg0 + 0x42) = arg1[9];
    *(u16 *)(arg0 + 0x44) = arg1[10];
    *(u16 *)(arg0 + 0x46) = arg1[11];
    *(u16 *)(arg0 + 0x48) = arg1[12];
    *(u16 *)(arg0 + 0x4A) = arg1[13];
}

void fn_1_3FB5D0(u8 *arg0, u8 *arg1) {
    arg0[0xB5] = arg1[0];
    arg0[0xB6] = arg1[1];
    arg0[0xB7] = arg1[2];
    arg0[0xB8] = arg1[3];
    arg0[0xB9] = arg1[4];
    arg0[0xBA] = arg1[5];
    arg0[0xBB] = arg1[6];
    arg0[0xBC] = arg1[7];
    arg0[0xBD] = arg1[8];
}
extern u8 *gMatch;
s32 Rand_Range(s32);
#define G (gAtBat + 0x30000)
#define C gField
#define F(o) (*(f32 *)(C + (o)))
/* After the hit, lets go of the bat, and of its broken piece if it broke. */
void Bat_StartLoose(void) {
    f32 a;
    F(0x303C) = 0.7181699f * (*(f32 *)(G + 0x7C1C) / 10.267390f);
    F(0x3040) = 0.7181699f * (*(f32 *)(G + 0x7C34) / 10.267390f);
    F(0x3044) = 0.7181699f * (*(f32 *)(G + 0x7C28) / 10.267390f);
    F(0x3030) = 0.7181699f * (*(f32 *)(G + 0x7C20) / 10.267390f);
    F(0x3034) = 0.7181699f * (*(f32 *)(G + 0x7C38) / 10.267390f);
    F(0x3038) = 0.7181699f * (*(f32 *)(G + 0x7C2C) / 10.267390f);
    *(s16 *)(C + 0x305A) = 0;
    F(0x3048) = 0.0f;
    F(0x304C) = 0.0f;
    F(0x3050) = Math_GetDirTo(0.0f, 0.0f, F(0x303C), F(0x3040));
    F(0x3054) = *(s16 *)(G + 0x7C3C);
    if (*(u8 *)(G + 0x7C3E) == 1) {
        *(u8 *)(C + 0x3058) = 0;
    } else {
        *(u8 *)(C + 0x3058) = 1;
    }
    if (gMatch[0x18]) {
        a = 180.0f - *(s16 *)(G + 0x7682);
        if (a > 180.0f) {
            a -= 360.0f;
        }
    } else {
        a = *(s16 *)(G + 0x7682);
    }
    F(0x304C) = a;
    F(0x3014) = F(0x2234);
    F(0x3018) = F(0x2238);
    F(0x301C) = F(0x223C);
    F(0x3020) = (f32)__fabs(F(0x321C));
    F(0x3024) = (f32)__fabs(F(0x3220));
    F(0x3028) = F(0x3224);
    F(0x3020) *= 0.3f;
    F(0x3024) *= 0.3f;
    if (F(0x3020) > 0.2f) {
        F(0x3020) = 0.2f;
    }
    if (F(0x3024) > 0.2f) {
        F(0x3024) = 0.2f;
    }
    F(0x3024) *= 0.8f;
    F(0x3020) += 0.1f;
    if (!gMatch[0x18]) {
        F(0x3020) *= -1.0f;
    }
    if (gMatch[0x3B] == 4 && *(u8 *)(G + 0x7686) == 3) {
        F(0x3020) *= -1.0f;
    }
    F(0x302C) = Rand_Range(0x167);
}
#pragma fp_contract off
f32 Math_GetDistance(f32, f32, f32, f32);
void Math_GetDirVector(u16, f32 *, f32 *);
void Fielder_ShowTroubleMark(u8);
void Fielder_PlayHitByBatMotion(u8);
#define C gField
#define F(o) (*(f32 *)(C + (o)))
#define H (*(u16 *)(C + 0x305A))
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *v) { f32 *p = (f32 *)v; p[0] = p[1] = p[2] = 0.0f; p[3] = 1.0f; }
#pragma dont_inline reset
/* Moves the piece of a broken bat through the air; a fielder it hits is stopped for a moment. */
void Bat_MoveBrokenPiece(void) {
    f32 a;
    f32 b;
    f32 spd;
    f32 t;
    f32 d;
    s32 i;
    F(0x303C) *= 0.995f;
    F(0x3040) *= 0.99f;
    F(0x3030) += F(0x303C);
    F(0x3034) += F(0x3040);
    F(0x3038) += F(0x3044);
    F(0x3044) -= 0.0046f;
    if (F(0x3038) < 0.08f) {
        F(0x3038) = 0.08f;
        F(0x3054) *= 0.9f;
        if (H < 5) {
            Math_GetDirVector(F(0x3050), &a, &b);
            spd = Math_GetDistance(F(0x303C), F(0x3040), 0.0f, 0.0f);
            a = a * spd;
            b = b * spd;
            if (b < 0.0f) {
                b = -1.0f;
            }
            if (H == 0) {
                t = 0.1f;
            } else if (H == 1) {
                t = 0.05f;
            } else {
                t = 0.03f;
            }
            F(0x303C) = F(0x303C) * (1.0f - t) + a * t;
            F(0x3040) = F(0x3040) * (1.0f - t) + b * t;
            d = Math_GetDistance(F(0x303C), F(0x3040), 0.0f, 0.0f);
            if (0.0f != d) {
                F(0x303C) = spd * (F(0x303C) / d);
                F(0x3040) = spd * (F(0x3040) / d);
            }
            F(0x3044) = 0.0046f * (10 - H * 2);
            F(0x3040) *= 0.9f;
        } else {
            F(0x3044) = 0.0f;
        }
        H++;
    }
    F(0x3050) += F(0x3054);
    if (F(0x3050) > 360.0f) {
        F(0x3050) -= 360.0f;
    }
    if (Math_GetDistance(F(0x303C), F(0x3040), 0.0f, 0.0f) < 0.25f) {
        F(0x3054) = 1.0f;
        F(0x3038) = 0.0f;
        *(u8 *)(C + 0x3058) = 2;
    } else {
        for (i = 0; i < 9; i++) {
            if (!C[0x3201] && !C[0x3202] && *(u16 *)(C + 2) > 5) {
                if (Math_GetDistance(F(0x3030), F(0x3034), *(f32 *)(C + i * 0x150 + 0x2C8), *(f32 *)(C + i * 0x150 + 0x2CC)) < 0.5f) {
                    if (((C + i * 0x150)[0x2BC] == 0 && (C + i * 0x150)[0x2BD] == 0) || ((C + i * 0x150)[0x2BC] == 0 && (C + i * 0x150)[0x2BD] == 5) || ((C + i * 0x150)[0x2BC] == 1 && (C + i * 0x150)[0x2BD] == 0)) {
                        F(0x303C) *= 0.995f;
                        F(0x3040) *= 0.99f;
                        (C + (u8)i * 0x150)[0x2BC] = 0;
                        (C + (u8)i * 0x150)[0x2BD] = 0x13;
                        *(f32 *)(C + (u8)i * 0x150 + 0x2D4) = 0.0f;
                        *(f32 *)(C + (u8)i * 0x150 + 0x2D8) = 0.0f;
                        *(s16 *)(C + (u8)i * 0x150 + 0x2F8) = 100;
                        Fielder_ShowTroubleMark(i);
                        Fielder_PlayHitByBatMotion(i);
                    }
                }
            }
        }
    }
}
#undef C
#undef F
#undef H
#pragma fp_contract reset

#undef G
#undef C
#undef F

void fn_1_3FBE28(void) {}

/* Slides the piece of a broken bat over the ground until it stops. */
void Bat_SlideBrokenPiece(void) {
    const f32 *k = lbl_1_rodata_28F40;
    *(f32 *)(gField + 0x303C) = *(f32 *)(gField + 0x303C) * k[0x58 / 4];
    *(f32 *)(gField + 0x3040) = *(f32 *)(gField + 0x3040) * k[0x58 / 4];
    *(f32 *)(gField + 0x3030) = *(f32 *)(gField + 0x3030) + *(f32 *)(gField + 0x303C);
    *(f32 *)(gField + 0x3034) = *(f32 *)(gField + 0x3034) + *(f32 *)(gField + 0x3040);
    *(f32 *)(gField + 0x3038) = *(f32 *)(gField + 0x3038) + *(f32 *)(gField + 0x3044);
    *(f32 *)(gField + 0x3044) = *(f32 *)(gField + 0x3044) - k[0x3C / 4];
    if (*(f32 *)(gField + 0x3038) < k[0x40 / 4]) {
        *(f32 *)(gField + 0x3038) = k[0x40 / 4];
    }
    if (Math_GetDistance(*(f32 *)(gField + 0x303C), *(f32 *)(gField + 0x3040), k[8 / 4], k[8 / 4]) < k[0x5C / 4]) {
        *(f32 *)(gField + 0x3054) = k[8 / 4];
        *(f32 *)(gField + 0x303C) = k[8 / 4];
        *(f32 *)(gField + 0x3040) = k[8 / 4];
        *(f32 *)(gField + 0x3038) = k[8 / 4];
        gField[0x3058] = 1;
    }
}

/* Moves the bat the batter let go and its broken piece, if there is one. */
void Bat_UpdateLoose(void) {
    const f32 *k = lbl_1_rodata_28F40;
    gBrokenBatFuncs[gField[0x3058]]();
    *(f32 *)(gField + 0x3020) = *(f32 *)(gField + 0x3020) * k[0x44 / 4];
    *(f32 *)(gField + 0x3024) = *(f32 *)(gField + 0x3024) * k[0x44 / 4];
    if ((f32)__fabs(*(f32 *)(gField + 0x3020)) < k[0x60 / 4]) {
        *(f32 *)(gField + 0x3020) = k[8 / 4];
    }
    if ((f32)__fabs(*(f32 *)(gField + 0x3024)) < k[0x60 / 4]) {
        *(f32 *)(gField + 0x3024) = k[8 / 4];
    }
    *(f32 *)(gField + 0x3014) = *(f32 *)(gField + 0x3014) + *(f32 *)(gField + 0x3020);
    *(f32 *)(gField + 0x3018) = *(f32 *)(gField + 0x3018) + *(f32 *)(gField + 0x3024);
}

const f32 lbl_1_rodata_28F98[10] = { 0.96f, 0.02f, 0.0005f, 0.96f, 0.96f, 0.02f, 0.995f, 0.99f, 0.25f, 0.0f };
void (*gBrokenBatFuncs[4])(void) = {
    (void (*)(void))Bat_MoveBrokenPiece, (void (*)(void))fn_1_3FBE28, (void (*)(void))Bat_SlideBrokenPiece, 0
};
