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
typedef struct S3938B4 {
    u16 h00; u16 pad02; s32 w04;
    u16 h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E, h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A, h3C, h3E, h40, h42, h44, h46;
    s32 w48; s32 w4C;
} S3938B4;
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
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
}
#pragma cplusplus reset
extern void Fielder_UpdateModelPos(s32);
void Runner_SetDir(u32 arg0, u32 arg1);
s32 Math_GetDirTo(f32 x1, f32 y1, f32 x2, f32 y2);
extern void LeagueInjuryList_CopyEntry();

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern u8 *gCurrentFielder;
extern u8 *gMatch;
extern void Coach_PlayIdleMotion(u8);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Umpire_GatherAtHome(void);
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

extern s32 League_GetDay(void);
u8 League_GetDayCount(void *);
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
extern int fn_1_C4044(void);
extern void Umpire_Update(void);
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

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;
/* member-function state constants {0, -1, func} of PlayTask_Create */
extern Unk3DD330 lbl_1_data_131CD4;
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

#pragma dont_inline on
extern "C" {
}

#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off
void LeagueInjuryList_CopyEntry(arg0, arg1)
void *__restrict arg0;
void *__restrict arg1;
{
    ((S3938B4 *)arg0)->h00 = ((S3938B4 *)arg1)->h00;
    ((S3938B4 *)arg0)->w04 = ((S3938B4 *)arg1)->w04;
    ((S3938B4 *)arg0)->h08 = ((S3938B4 *)arg1)->h08;
    ((S3938B4 *)arg0)->h0A = ((S3938B4 *)arg1)->h0A;
    ((S3938B4 *)arg0)->h0C = ((S3938B4 *)arg1)->h0C;
    ((S3938B4 *)arg0)->h0E = ((S3938B4 *)arg1)->h0E;
    ((S3938B4 *)arg0)->h10 = ((S3938B4 *)arg1)->h10;
    ((S3938B4 *)arg0)->h12 = ((S3938B4 *)arg1)->h12;
    ((S3938B4 *)arg0)->h14 = ((S3938B4 *)arg1)->h14;
    ((S3938B4 *)arg0)->h16 = ((S3938B4 *)arg1)->h16;
    ((S3938B4 *)arg0)->h18 = ((S3938B4 *)arg1)->h18;
    ((S3938B4 *)arg0)->h1A = ((S3938B4 *)arg1)->h1A;
    ((S3938B4 *)arg0)->h1C = ((S3938B4 *)arg1)->h1C;
    ((S3938B4 *)arg0)->h1E = ((S3938B4 *)arg1)->h1E;
    ((S3938B4 *)arg0)->h20 = ((S3938B4 *)arg1)->h20;
    ((S3938B4 *)arg0)->h22 = ((S3938B4 *)arg1)->h22;
    ((S3938B4 *)arg0)->h24 = ((S3938B4 *)arg1)->h24;
    ((S3938B4 *)arg0)->h26 = ((S3938B4 *)arg1)->h26;
    ((S3938B4 *)arg0)->h28 = ((S3938B4 *)arg1)->h28;
    ((S3938B4 *)arg0)->h2A = ((S3938B4 *)arg1)->h2A;
    ((S3938B4 *)arg0)->h2C = ((S3938B4 *)arg1)->h2C;
    ((S3938B4 *)arg0)->h2E = ((S3938B4 *)arg1)->h2E;
    ((S3938B4 *)arg0)->h30 = ((S3938B4 *)arg1)->h30;
    ((S3938B4 *)arg0)->h32 = ((S3938B4 *)arg1)->h32;
    ((S3938B4 *)arg0)->h34 = ((S3938B4 *)arg1)->h34;
    ((S3938B4 *)arg0)->h36 = ((S3938B4 *)arg1)->h36;
    ((S3938B4 *)arg0)->h38 = ((S3938B4 *)arg1)->h38;
    ((S3938B4 *)arg0)->h3A = ((S3938B4 *)arg1)->h3A;
    ((S3938B4 *)arg0)->h3C = ((S3938B4 *)arg1)->h3C;
    ((S3938B4 *)arg0)->h3E = ((S3938B4 *)arg1)->h3E;
    ((S3938B4 *)arg0)->h40 = ((S3938B4 *)arg1)->h40;
    ((S3938B4 *)arg0)->h42 = ((S3938B4 *)arg1)->h42;
    ((S3938B4 *)arg0)->h44 = ((S3938B4 *)arg1)->h44;
    ((S3938B4 *)arg0)->h46 = ((S3938B4 *)arg1)->h46;
    ((S3938B4 *)arg0)->w48 = ((S3938B4 *)arg1)->w48;
    ((S3938B4 *)arg0)->w4C = ((S3938B4 *)arg1)->w4C;
}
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

#pragma cplusplus on

extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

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
class D397EEC { public: virtual ~D397EEC(); };
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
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

#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)

#pragma opt_common_subs off

#undef Q
#undef SE
#pragma opt_common_subs reset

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
#pragma function_align 4
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma opt_unroll_loops reset

#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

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
#pragma cplusplus  on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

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
extern "C" void Sound_PlayEffect(void *, s32);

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
#define DEL(p) delete (p)

#undef DEL
#pragma cplusplus reset

#pragma dont_inline off
static inline s32 Get3A8C80(void) {
    if (fn_1_C4044() != 0) {
        return ((s32 (*)(void))League_GetDayCount)();
    }
    return League_GetDay() + 1;
}
static inline s32 Next3A8C80(void) {
    return Get3A8C80();
}

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

u8 League_GetDayCount(void *arg0);

u8 League_GetDayCount(void *);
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
class V3A9D4C { public: virtual void v0(); virtual void v1(); virtual void show(s32 f); };
#define SH3A9D4C(off, f) (*(V3A9D4C **)(self + (off)))->show(f)
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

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

#pragma push
#pragma ppc_iro_level 1

#pragma pop

#pragma cplusplus on
#define DEL3AC4E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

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

extern u32 LeagueTeam_GetEntry(s32);

#pragma use_lmw_stmw on
s32 *LeagueTeam_Get(arg0)
    s32 arg0;
{
    return (s32 *)LeagueTeam_GetEntry(arg0);
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32* LeagueTeam_Get();

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma opt_propagation off
#pragma function_align 4

#pragma function_align reset
#pragma opt_propagation reset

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
#pragma optimize_for_size on

#pragma optimize_for_size reset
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

#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4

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

extern void *gStadium;
extern const f32 lbl_1_rodata_28834;
void Umpire_SendToBases(void);
void Runner_InitOnDeckBatter(void);
void Coach_Init(u8);
void Umpire_InitPosition(u8);
void Umpire_PlanMove(u8);

extern void Fielder_UpdateHead(void);
extern u8 Math_GetEighth();

/* the four umpires (home, first, second and third base) are actors 9 to 12, right after the nine fielders */
typedef struct {
    u8 pad0[0xC];
    u8 state;       /* 0x0C */
    u8 padD;
    u8 id;          /* 0x0E */
    u8 padF[9];
    f32 x, y;       /* 0x18 */
    u8 pad20[0x10];
    u16 angle;      /* 0x30 */
    u8 pad32[4];
    u16 bodyAngle;  /* 0x36 */
    u8 pad38[4];
    u16 x3C;
    u8 pad3E[3];
    u8 plan;        /* 0x41 */
    u8 pad42[4];
    u16 speed;      /* 0x46 */
    u16 wait;       /* 0x48 */
    u16 pad4A;
    f32 goalX, goalY; /* 0x4C */
    u8 pad54[6];
    u8 x5A;
    u8 pad5B[0x2D];
    u8 x88;
    u8 pad89[0xC7];
} Umpire;
typedef struct {
    u8 pad0[0xC9];
    u8 call[4];      /* 0xC9: call each umpire has to make */
    u8 lastCall[4];
    u8 callTime[4];
    u8 padD5[3];
    f32 lookX, lookY; /* 0xD8 */
    u8 padE0[0xD3];
    s8 x1B3;
    u8 pad1B4[0xFC];
    Umpire actor[13]; /* 0x2B0 */
    u8 pad13C0[0x31FC - 0x13C0];
    u8 current;      /* 0x31FC: actor being moved */
    u8 pad31FD[0x13];
    f32 ballX, ballY; /* 0x3210 */
} UmpireWorld;
#define UW ((UmpireWorld *)gField)

void Umpire_StartSign(void);
void Umpire_UpdateStand(void);
void Umpire_UpdateRun(void);
void Umpire_UpdateSign(void);
void fn_1_3B6674(void);
void fn_1_3B6678(void);
static f32 umpireReplayX[4] = { -0.3f, 0.9f, 0.3f, -0.9f };
static f32 umpireStartA[4][2] = { { 0.0f, 4.5f }, { 24.0f, -24.0f }, { 6.0f, -46.0f }, { -24.0f, -24.0f } };
static f32 umpireStartB[4][2] = { { 0.0f, 4.5f }, { 24.0f, -24.0f }, { -6.0f, -46.0f }, { -24.0f, -24.0f } };
static f32 umpireGoalA[4][2] = { { 0.0f, 4.0f }, { 20.0f, -24.0f }, { 2.6f, -42.0f }, { -20.0f, -24.0f } };
static f32 umpireGoalB[4][2] = { { 0.0f, 4.0f }, { 20.0f, -24.0f }, { -2.6f, -42.0f }, { -20.0f, -24.0f } };
static u16 umpireAngle[4] = { 180, 315, 0, 45 };
static void (*umpireStates[5])(void) = { Umpire_UpdateStand, Umpire_UpdateRun, Umpire_UpdateSign, fn_1_3B6674, fn_1_3B6678 };
/* Moves the four umpires one frame. */
void Umpire_Update(void) {
    u32 i;
    for (i = 0; i < 4; i++) {
        gField[0x31FC] = i + 9;
        gCurrentFielder = gField + gField[0x31FC] * 0x150 + 0x2B0;
        if (gCurrentFielder[0xE] != 0) {
            *(f32 *)(gCurrentFielder + 0x78) = Math_GetDistance(*(f32 *)(gField + gField[0x31FC] * 0x150 + 0x2C8), *(f32 *)(gField + gField[0x31FC] * 0x150 + 0x2CC), *(f32 *)(gField + 0x3210), *(f32 *)(gField + 0x3214));
            Fielder_UpdateHead();
            umpireStates[gCurrentFielder[0xC]]();
            gCurrentFielder[0x34] = Math_GetEighth(*(u16 *)(gCurrentFielder + 0x32));
        }
    }
}

/* Puts the umpires, the base coaches and the batter on deck in place at the start of a play. */
void Umpire_InitForPlay(void) {
    u32 i;
    Runner_InitOnDeckBatter();
    Coach_Init(0);
    Coach_Init(1);
    for (i = 0; i < 4; i++) {
        gField[0x31FC] = i + 9;
        gCurrentFielder = gField + gField[0x31FC] * 0x150 + 0x2B0;
        Umpire_InitPosition(i);
        Umpire_PlanMove(i);
    }
}
/* one of the two base coaches (0 third base side, 1 first base side) */
typedef struct {
    u8 state;       /* 0x00 */
    u8 x1;
    u8 pad2[2];
    f32 x, y, z;    /* 0x04 */
    u8 pad10[0xC];
    u16 angle;      /* 0x1C */
    u8 pad1E[4];
    u16 bodyAngle;  /* 0x22 */
    u8 pad24[9];
    u8 id;          /* 0x2D */
    s8 x2E;
    u8 pad2F[3];
    u16 x32;
    u8 pad34[0x1D];
    u8 x51;
    u8 pad52[0xA];
    u8 x5C;
    u8 pad5D[0x4F];
} Coach;
typedef struct { u8 pad0[0xC7]; u8 call[2]; u8 padC9[0x2230 - 0xC9]; Coach actor[8]; } CoachWorld;
#define CW ((CoachWorld *)gField)
extern void Runner_SetHeadDir(s32, u16);
#pragma optimization_level 2
static inline int coachSlot(int side) { return side + 5; }
/* Puts a base coach in his box beside first or third. */
void Coach_Init(u8 arg0) {
    int side = arg0;
    int n = coachSlot(side);

    CW->call[side] = 0;
    CW->actor[n].state = 8;
    CW->actor[n].x1 = 0;
    CW->actor[n].id = side;
    CW->actor[n].x2E = -0x80;
    CW->actor[n].x32 = 0;
    if (side != 0) {
        CW->actor[n].x = -22.0f;
        CW->actor[n].angle = 135;
    } else {
        CW->actor[n].x = 22.0f;
        CW->actor[n].angle = 225;
    }
    Runner_SetDir((u8)n, CW->actor[n].angle);
    CW->actor[n].y = -13.0f;
    CW->actor[n].z = 0.0f;
    if (side != 0) {
        CW->actor[n].bodyAngle = 90;
    } else {
        CW->actor[n].bodyAngle = 270;
    }
    Runner_SetHeadDir((u8)n, CW->actor[n].bodyAngle);
    CW->actor[n].x51 = 4;
    CW->actor[n].x5C = 1;
    Coach_PlayIdleMotion(n);
}
#pragma optimization_level reset

void fn_1_3B6674(void) {
}

void fn_1_3B6678(void) {
}
/* An umpire starts the sign that was asked of him: safe, out, foul, fair, caught. */
void Umpire_StartSign(void) {
    extern void Umpire_PlaySafeSign(u8);
    extern void Umpire_PlayOutSign(u8);
    extern void Umpire_PlayFoulSign(u8);
    extern void Umpire_PlayFairPointSign(u8);
    extern void fn_1_3481D0(u8);
    extern void Umpire_PlayCatchOutSign(u8);
    extern void Umpire_PlayFairBallSign(u8);
    extern void fn_1_347DF0(u8);
    extern void Umpire_PlayCrouchMotion(u8);
    extern void Fielder_ChangeState(s8);
    s32 n;

    UW->lookX = UW->ballX;
    UW->lookY = UW->ballY;
    n = UW->current - 9;
    UW->lastCall[n] = gField[n + 0xC9];
    gField[UW->current + 0xC8] = 120;
    switch (gField[UW->current + 0xC0]) {
    case 1: Umpire_PlaySafeSign(UW->current); break;
    case 2: Umpire_PlayOutSign(UW->current); break;
    case 3: Umpire_PlayFoulSign(UW->current); break;
    case 4:
        UW->lookX = 0.0f;
        UW->lookY = 0.0f;
        Umpire_PlayFairPointSign(UW->current);
        break;
    case 5: fn_1_3481D0(UW->current); break;
    case 6: Umpire_PlayCatchOutSign(UW->current); break;
    case 7: Umpire_PlayFairBallSign(UW->current); break;
    case 8: fn_1_347DF0(UW->current); break;
    case 9: Umpire_PlayCrouchMotion(UW->current); break;
    case 0:
    default:
        gField[UW->current + 0xC0] = 0;
        return;
    }
    *(s16 *)(gCurrentFielder + 0x30) = Math_GetDirTo(*(f32 *)(gCurrentFielder + 0x18), *(f32 *)(gCurrentFielder + 0x1C), UW->lookX, UW->lookY);
    *(s16 *)(gCurrentFielder + 0x36) = 180;
    Fielder_ChangeState(2);
}

extern void Umpire_LookAtHomePlate(void);
extern void Fielder_WatchBall(void);
extern void Umpire_StartSign(void);
extern void Fielder_SetStartFrames(void);
extern void Fielder_WatchStanding(void);
extern void Fielder_SetSpeedAhead(u8);
extern void Umpire_PlayRunMotion(u32);
extern void Fielder_ChangeState(s8);
/* An umpire standing: watches the ball, and starts a sign or a run when there is one to do. */
void Umpire_UpdateStand(void) {
    if (*(s8 *)(gField + 9) != 0) {
        Umpire_LookAtHomePlate();
    } else {
        Fielder_WatchBall();
    }
    if (gField[gField[0x31FC] + 0xC0] != 0) {
        Umpire_StartSign();
    } else if (gCurrentFielder[0x41] != 0) {
        *(s16 *)(gCurrentFielder + 0x30) = Math_GetDirTo(*(f32 *)(gCurrentFielder + 0x18), *(f32 *)(gCurrentFielder + 0x1C), *(f32 *)(gCurrentFielder + 0x4C), *(f32 *)(gCurrentFielder + 0x50));
        if (gCurrentFielder[0x41] == 2 && gField[gField[0x31FC] + 0xC0] != 0) {
            *(s16 *)(gCurrentFielder + 0x80) = 0x80;
        } else {
            *(s16 *)(gCurrentFielder + 0x80) = 0x60;
        }
        Fielder_SetStartFrames();
        *(s16 *)(gCurrentFielder + 0x36) = 0xB4;
        Fielder_SetSpeedAhead(gField[0x31FC]);
        Umpire_PlayRunMotion(gField[0x31FC]);
        Fielder_ChangeState(1);
    } else if (*(u16 *)(gCurrentFielder + 0x48) != 0) {
        *(u16 *)(gCurrentFielder + 0x48) -= 1;
    } else {
        Fielder_WatchStanding();
    }
}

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
typedef struct { u8 pad0[0xC]; u8 xC; u8 padD; u8 xE; u8 padF[9]; f32 x18, x1C; u8 pad20[0x10]; u16 x30; u8 pad32[4]; u16 x36; u8 pad38[9]; u8 x41; u8 pad42[4]; u16 x46; u16 x48; u16 pad4A; f32 x4C, x50; u8 pad54[6]; u8 x5A; u8 pad5B[0x2D]; u8 x88; u8 pad89[0xC7]; } E3B6;
typedef struct { u8 pad0[0x2B0]; E3B6 e[1]; } W3B6;
#define WW ((W3B6 *)gField)
/* An umpire runs to where he can see the play and stops when he arrives. */
void Umpire_UpdateRun(void) {
    extern void Fielder_WatchBall(void);
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern void Fielder_TurnWhileRunning(void);
    extern void Fielder_SetSpeedAhead(u8);
    extern void Umpire_PlayStandMotion(u8);
    extern void Fielder_ChangeState(s8);
    extern u8 Umpire_IsNearLanding(u8);
    extern u8 Fielder_IsAtGoal(u8);
    extern u8 Fielder_IsMotionDone(u8);
    extern s32 Umpire_IsStanding(u8);
    extern void Umpire_PlayRunMotion(u32);
    extern void Fielder_Move(u8);
    s32 n;
    s32 m;

    Fielder_WatchBall();
    *(u16 *)(gCurrentFielder + 0x30) = Math_GetDirTo(*(f32 *)(gCurrentFielder + 0x18), *(f32 *)(gCurrentFielder + 0x1C), *(f32 *)(gCurrentFielder + 0x4C), *(f32 *)(gCurrentFielder + 0x50));
    Fielder_TurnWhileRunning();
    Fielder_SetSpeedAhead(gField[0x31FC]);
    switch (gCurrentFielder[0x41]) {
    case 1:
        if ((s8)gField[9] != 0) {
            gCurrentFielder[0x41] = 0;
            gField[gField[0x31FC] + 0xC0] = 5;
            *(u16 *)(gCurrentFielder + 0x46) = 0;
            *(u16 *)(gCurrentFielder + 0x48) = 0x28;
            *(u16 *)(gCurrentFielder + 0x80) = 0;
            Umpire_PlayStandMotion(gField[0x31FC]);
            Fielder_ChangeState(0);
            return;
        }
        if (gField[0x3202] != 0) {
            n = (u8)(gField[0x31FC] - 9);
            m = n + 9;
            UW->actor[m].plan = 2;
            if (gMatch[0x18] != 0) {
                UW->actor[m].goalX = umpireGoalA[(u8)n][0];
                UW->actor[m].goalY = umpireGoalA[(u8)n][1];
            } else {
                UW->actor[m].goalX = umpireGoalB[(u8)n][0];
                UW->actor[m].goalY = umpireGoalB[(u8)n][1];
            }
            *(u16 *)(gCurrentFielder + 0x46) = 0;
            *(u16 *)(gCurrentFielder + 0x48) = 0x28;
            *(u16 *)(gCurrentFielder + 0x80) = 0;
            Umpire_PlayStandMotion(gField[0x31FC]);
            Fielder_ChangeState(0);
            return;
        }
        if (gField[0x31FE] != 0 || Umpire_IsNearLanding(gField[0x31FC]) != 0 || Fielder_IsAtGoal(gField[0x31FC]) != 0) {
            gCurrentFielder[0x41] = 0;
            *(u16 *)(gCurrentFielder + 0x46) = 0;
            *(u16 *)(gCurrentFielder + 0x48) = 0x28;
            *(u16 *)(gCurrentFielder + 0x80) = 0;
            Umpire_PlayStandMotion(gField[0x31FC]);
            Fielder_ChangeState(0);
            return;
        }
        break;
    case 2:
        if (Fielder_IsAtGoal(gField[0x31FC]) != 0) {
            gCurrentFielder[0x41] = 0;
            *(u16 *)(gCurrentFielder + 0x46) = 0;
            *(u16 *)(gCurrentFielder + 0x48) = 0x28;
            *(u16 *)(gCurrentFielder + 0x80) = 0;
            Umpire_PlayStandMotion(gField[0x31FC]);
            Fielder_ChangeState(0);
            return;
        }
        break;
    case 3:
        if (gField[0x3202] != 0 || Fielder_IsAtGoal(gField[0x31FC]) != 0) {
            gCurrentFielder[0x41] = 0;
            *(u16 *)(gCurrentFielder + 0x46) = 0;
            *(u16 *)(gCurrentFielder + 0x48) = 0x28;
            *(u16 *)(gCurrentFielder + 0x80) = 0;
            Umpire_PlayStandMotion(gField[0x31FC]);
            Fielder_ChangeState(0);
            return;
        }
        break;
    case 4:
        if (Fielder_IsAtGoal(gField[0x31FC]) != 0) {
            gCurrentFielder[0x41] = 0;
            gField[gField[0x31FC] + 0xC0] = 8;
            *(u16 *)(gCurrentFielder + 0x46) = 0;
            *(u16 *)(gCurrentFielder + 0x48) = 0x28;
            *(u16 *)(gCurrentFielder + 0x80) = 0;
            Umpire_PlayStandMotion(gField[0x31FC]);
            Fielder_ChangeState(0);
            return;
        }
        break;
    case 5:
        if (Fielder_IsAtGoal(gField[0x31FC]) != 0) {
            gCurrentFielder[0x41] = 0;
            *(u16 *)(gCurrentFielder + 0x46) = 0;
            *(u16 *)(gCurrentFielder + 0x48) = 0x28;
            *(u16 *)(gCurrentFielder + 0x80) = 0;
            Umpire_PlayStandMotion(gField[0x31FC]);
            Fielder_ChangeState(0);
            return;
        }
        break;
    default:
        gCurrentFielder[0x41] = 0;
        *(u16 *)(gCurrentFielder + 0x46) = 0;
        *(u16 *)(gCurrentFielder + 0x48) = 0x28;
        *(u16 *)(gCurrentFielder + 0x80) = 0;
        Umpire_PlayStandMotion(gField[0x31FC]);
        Fielder_ChangeState(0);
        break;
    }
    if (Fielder_IsMotionDone(gField[0x31FC]) != 0 || Umpire_IsStanding(gField[0x31FC]) != 0) {
        Umpire_PlayRunMotion(gField[0x31FC]);
    }
    Fielder_Move(gField[0x31FC]);
    if (gField[gField[0x31FC] + 0xC0] != 0) {
        *(u16 *)(gCurrentFielder + 0x80) = 0x80;
    }
}
static inline void stopUmpire(void) {
    *(u16 *)(gCurrentFielder + 0x46) = 0;
    *(u16 *)(gCurrentFielder + 0x48) = 0x28;
    *(u16 *)(gCurrentFielder + 0x80) = 0;
}
static inline u8 currentActor(const UmpireWorld *world) { return world->current; }
/* An umpire making a sign, until it ends. */
void Umpire_UpdateSign(void) {
    extern void Fielder_TurnWhileRunning(void);
    extern u8 Fielder_IsMotionDone(u8);
    extern void fn_1_347DF0(u8);
    extern void Umpire_PlayStandMotion(u8);
    extern void Fielder_ChangeState(s8);
    s32 n;
    s32 m;
    u8 call;

    Fielder_WatchBall();
    Fielder_TurnWhileRunning();
    n = UW->current - 9;
    call = gField[n + 0xC9];
    if (gField[n + 0xC9] == 8) {
        if (Fielder_IsMotionDone(currentActor(UW)) != 0) {
            fn_1_347DF0(UW->current);
        }
    } else if (UW->lastCall[n] == 9) {
        if (UW->x1B3 != 0) {
            gField[n + 0xC9] = 0;
            stopUmpire();
            Umpire_PlayStandMotion(UW->current);
            Fielder_ChangeState(0);
        } else {
            if (call != 9) {
                Umpire_StartSign();
            }
            m = UW->current - 9;
            if (gField[m + 0xD1] != 0) {
                UW->callTime[m]--;
            } else {
                gField[m + 0xC9] = 0;
                stopUmpire();
                Umpire_PlayStandMotion(UW->current);
                Fielder_ChangeState(0);
            }
        }
    } else if (Fielder_IsMotionDone(currentActor(UW)) != 0) {
        gField[UW->current + 0xC0] = 0;
        stopUmpire();
        Umpire_PlayStandMotion(UW->current);
        Fielder_ChangeState(0);
    }
}
#pragma optimization_level 2
/* Puts an umpire in his place at the start of a play. */
void Umpire_InitPosition(u8 arg0) {
    extern void Fielder_UpdateModelPos(s32);
    extern void Fielder_SetDir(s32, u16);
    extern void Fielder_SetHeadDir(s32, u16);
    extern void Umpire_PlayStandMotion(u8);
    s32 n = arg0 + 9;

    UW->actor[n].state = 0;
    UW->actor[n].x88 = 1;
    UW->actor[n].id = n;
    if (gMatch[0x18] != 0) {
        UW->actor[n].x = umpireStartA[arg0][0];
        UW->actor[n].y = umpireStartA[arg0][1];
    } else {
        UW->actor[n].x = umpireStartB[arg0][0];
        UW->actor[n].y = umpireStartB[arg0][1];
    }
    Fielder_UpdateModelPos((u8)n);
    UW->actor[n].angle = umpireAngle[arg0];
    Fielder_SetDir((u8)n, UW->actor[n].angle);
    UW->actor[n].bodyAngle = 0xB4;
    Fielder_SetHeadDir((u8)n, UW->actor[n].bodyAngle);
    UW->actor[n].speed = 0;
    UW->actor[n].wait = 0x3C;
    UW->actor[n].x5A = 4;
    Umpire_PlayStandMotion(gField[0x31FC]);
}
#pragma optimization_level reset
static inline f32 Dist3B7098(u8 n) {
    return Math_GetDistance(UW->actor[n].x, UW->actor[n].y - 0.75f, *(f32 *)(gMatch + 0x36C), *(f32 *)(gMatch + 0x370));
}
/* Decides where an umpire moves when the ball is hit: out of its way, after it, or to his base. */
void Umpire_PlanMove(u8 arg0) {
    s32 n = arg0 + 9;
    s32 s;
    Umpire *e;
    u8 x;
    u8 *p;

    UW->actor[n].plan = 0;
    UW->actor[n].goalX = UW->actor[n].x;
    UW->actor[n].goalY = UW->actor[n].y;
    switch (arg0) {
    case 0:
        if (Dist3B7098(n) < 2.75f) {
            UW->actor[n].plan = 3;
            UW->actor[n].goalY += 5.0f;
            return;
        }
        if (*(s16 *)(gAtBat + 0x30000 + 0x7680) > 0xAF) {
            UW->actor[n].plan = 3;
            UW->actor[n].goalX -= 4.0f;
            return;
        }
        x = gMatch[0x3B];
        if (x == 5 || x == 6 || x == 7 || x == 3) {
            UW->actor[n].plan = 3;
            UW->actor[n].goalX -= 4.0f;
            return;
        }
        break;
    case 1:
        if (Dist3B7098(n) < 2.75f) {
            UW->actor[n].plan = 3;
            UW->actor[n].goalX += 4.0f;
            return;
        }
        p = gAtBat;
        s = *(s16 *)(p + 0x30000 + 0x7680);
        if (s > 0x19 && *(f32 *)(gMatch + 0x370) < (e = &UW->actor[n])->y) {
            e->plan = 1;
            UW->actor[n].goalX = -*(f32 *)(gMatch + 0x370);
            UW->actor[n].goalY = *(f32 *)(gMatch + 0x370);
            return;
        }
        if ((u16)(s - 0x2B) <= 2 && *(s16 *)(p + 0x30000 + 0x767E) < 0x12) {
            UW->actor[n].plan = 3;
            UW->actor[n].goalX = 26.0f;
            UW->actor[n].goalY = -23.0f;
            return;
        }
        break;
    case 2:
        if (Dist3B7098(n) < 2.75f) {
            UW->actor[n].plan = 3;
            UW->actor[n].goalY -= 5.0f;
            return;
        }
        p = gAtBat;
        s = *(s16 *)(p + 0x30000 + 0x7680);
        if ((u16)(s + 0x19) <= 0x32 && *(f32 *)(gMatch + 0x370) < (e = &UW->actor[n])->y) {
            e->plan = 1;
            UW->actor[n].goalX = *(f32 *)(gMatch + 0x36C);
            UW->actor[n].goalY = *(f32 *)(gMatch + 0x370);
            return;
        }
        if (gMatch[0x18] != 0) {
            if ((u16)(s - 6) <= 3 && *(s16 *)(p + 0x30000 + 0x767E) < 0x12) {
                UW->actor[n].plan = 3;
                UW->actor[n].goalX = 8.5f;
                UW->actor[n].goalY = -46.7f;
                return;
            }
        } else {
            if ((u16)(s + 9) <= 3 && *(s16 *)(p + 0x30000 + 0x767E) < 0x12) {
                UW->actor[n].plan = 3;
                UW->actor[n].goalX = -8.5f;
                UW->actor[n].goalY = -46.7f;
                return;
            }
        }
        break;
    case 3:
        if (Dist3B7098(n) < 2.75f) {
            UW->actor[n].plan = 3;
            UW->actor[n].goalX -= 4.0f;
            return;
        }
        p = gAtBat;
        s = *(s16 *)(p + 0x30000 + 0x7680);
        if (s < -0x19 && *(f32 *)(gMatch + 0x370) < (e = &UW->actor[n])->y) {
            e->plan = 1;
            UW->actor[n].goalX = *(f32 *)(gMatch + 0x370);
            UW->actor[n].goalY = *(f32 *)(gMatch + 0x370);
            return;
        }
        if ((u16)(s + 0x2D) <= 2 && *(s16 *)(p + 0x30000 + 0x767E) < 0x12) {
            UW->actor[n].plan = 3;
            UW->actor[n].goalX = -26.0f;
            UW->actor[n].goalY = -23.0f;
            return;
        }
        break;
    }
    if (gMatch[0x3B] != 0 && gMatch[0x3B] != 4) {
        UW->actor[n].plan = 2;
        if (gMatch[0x18] != 0) {
            UW->actor[n].goalX = umpireGoalA[arg0][0];
            UW->actor[n].goalY = umpireGoalA[arg0][1];
        } else {
            UW->actor[n].goalX = umpireGoalB[arg0][0];
            UW->actor[n].goalY = umpireGoalB[arg0][1];
        }
    }
}

#pragma function_align 4
/* Sends the umpires who have nothing to do to the place from which they judge their base. */
void Umpire_SendToBases(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (gField[i * 0x150 + 0xE8E] != 0 && gField[i * 0x150 + 0xEC1] == 0) {
            SetPos3B76D0(i);
        }
    }
}
#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline reset
/* Puts the four umpires together behind home plate, to walk from there to their places. */
void Umpire_GatherAtHome(void) {
    u32 i;
    for (i = 0; i < 4; i++) {
        UW->actor[i + 9].plan = 5;
        UW->actor[i + 9].goalX = UW->actor[i + 9].x;
        UW->actor[i + 9].goalY = UW->actor[i + 9].y;
        UW->actor[i + 9].x = umpireReplayX[i];
        UW->actor[i + 9].y = 5.0f;
        UW->actor[i + 9].x3C = 0;
        Fielder_UpdateModelPos((u8)(i + 9));
    }
}
#pragma dont_inline off

/* Tells which umpire is nearest to the ball. */
s32 Umpire_FindNearestToBall(void) {
    u32 i;
    s32 best = 0;
    f32 min = 9999.0f;
    f32 d;

    for (i = 0; i < 4; i++) {
        u8 *p = gField + (u8)i * 0x150;
        if (p[0xE8E] != 0) {
            d = Math_GetDistance(*(f32 *)(p + 0xE98), *(f32 *)(p + 0xE9C), *(f32 *)(gField + 0x3210), *(f32 *)(gField + 0x3214));
            if (d < min) {
                min = d;
                best = i;
            }
        }
    }
    return best;
}
typedef struct V3B791C { f32 x, y; } V3B791C;
/* Puts the batter who waits for his turn in his circle. */
void Runner_InitOnDeckBatter(void) {
    extern V3B791C *Ballpark_GetOnDeckSpot(void *, s32);
    extern void Runner_PlayOnDeckMotion(void);
    extern void Runner_SetHeadDir(s32, u16);
    V3B791C v;
    V3B791C *p;
    if (gMatch[2] != 0 || Match_IsPracticeMode() != 0) {
        p = Ballpark_GetOnDeckSpot(gStadium, 0);
        v.x = p->x;
        v.y = p->y;
    } else {
        p = Ballpark_GetOnDeckSpot(gStadium, 1);
        v.x = p->x;
        v.y = p->y;
    }
    if (v.x > 0.0f) {
        *(u16 *)(gField + 0x24FC) = 0xE1;
    } else {
        *(u16 *)(gField + 0x24FC) = 0x87;
    }
    gField[0x24E0] = 7;
    gField[0x24E1] = 0;
    *(s8 *)(gField + 0x250E) = -0x80;
    *(u16 *)(gField + 0x2512) = 0;
    Runner_SetDir(4, *(u16 *)(gField + 0x24FC));
    *(u16 *)(gField + 0x2502) = 0xB4;
    Runner_SetHeadDir(4, *(u16 *)(gField + 0x2502));
    *(f32 *)(gField + 0x24E4) = v.x;
    *(f32 *)(gField + 0x24E8) = v.y;
    *(f32 *)(gField + 0x24EC) = 0.0f;
    gField[0x2531] = 4;
    gField[0x253C] = 1;
    Runner_PlayOnDeckMotion();
}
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
