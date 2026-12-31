/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern u32 lbl_1_data_12A150[];
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void Window_AddPicture(void *, s32, u32, s32, u32);
extern void Pane_SetRoot(void *, s32);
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
#pragma cplusplus on
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
#pragma cplusplus reset
static inline BOOL InRange1B1C(s32 v) {
    if (v >= 0x1B && v <= 0x1C) {
        return 1;
    }
    return 0;
}
extern u8 *gField;
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
extern u32 lbl_1_data_12A150[3];
}
#pragma cplusplus reset
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void Vec_Add(void *, void *, void *);
extern void Math_ClearVec4(void *);
extern void Pane_Destroy(void *, int);
extern void *Screen_CreatePanel(void *, s32);
extern void NumberText_SetValue(s32, s32, s32, s32);

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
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

extern s32 Pane_SetPos();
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
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

extern void *Picture_AddEmpty(void);
static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
extern void Pane_Create(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *NumberText_CreateWithStyle(void *, void *, s32);
extern void NumberText_SetAlign(void *, s32);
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

extern void Memory_Delete(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Pane_SetRoot(void *, s32);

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

void *PlayerTable_GetById(s32);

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

#pragma cplusplus on
extern "C" void LeagueTeam_GetRotationTurn(void);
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

extern void Math_CopyVec4_F118(void *, void *);

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

typedef struct VObjDel44E4D4 VObjDel44E4D4;

typedef struct VObjDel44E4D4 VObjDel44E4D4;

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

extern "C" s32 Player_GetCondition(u16);

extern "C" void *SurfBuilder_Create(u32 size);
extern "C" void *SurfBuilder_Build(void *, s32);

extern "C" void *Math_SetPoint(void *, f32, f32);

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

extern u32 lbl_1_data_12A150[];
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void Window_AddPicture(void *, s32, u32, s32, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern void NumberText_SetValue(s32, s32, s32, s32);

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

#pragma cplusplus on
extern "C" {
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on
void NumberText_SetValue(s32, s32, s32, s32);
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on
extern "C" {
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Create(u32);
extern void *Picture_AddEmpty(void);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Panel_SetPalette(void *, s32);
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

extern void *SurfBuilder_Create(u32);
extern void *Picture_AddEmpty(void);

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
extern "C" void Pane_SetRoot(void *, s32);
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

extern void *lbl_1_data_12C320[];
typedef struct S3A736C {
    void *vtbl;
    u8 pad[0xDC];
    s32 unkE0, unkE4, unkE8, unkEC, unkF0, unkF4;
    s32 a[5][7];
    s32 b[7];
    u8 c[7];
    u8 pad2;
    s32 d[7];
} S3A736C;

#pragma cplusplus on
class Obj3A76 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void vf20(s32, s32); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(); };
extern "C" void LeagueStartersPanel_Start(Obj3A76 *arg0, s32 arg1);
extern "C" void LeagueStartersPanel_BuildPanels(void *arg0);
extern "C" void LeagueStartersPanel_BuildRows(void *arg0);
#pragma cplusplus reset

s32 panelTex3A7 = 0x40024C94;
s32 arrowPos3A7[2] = { 0x40024840, 0x40024844 };
s32 listPos3A7 = 0x40024848;
s32 rowTex3A7 = 0x40024D00;
s32 lineTex3A7 = 0x40024D48;
s32 kindTex3A7[4] = { 0, 0x400250D0, 0x40025188, 0x40025118 };
s32 kindPos3A7[4] = { 0, 0x40024850, 0, 0x40024850 };
s32 cellPos3A7[4] = { 0x40024858, 0x40024854, 0x40024850, 0x4002484C };
s32 numberTex3A7 = 0x40004580;
s32 numberPal3A7 = 0x400247C0;

S3A736C *LeagueStartersPanel_Create(S3A736C *arg0, s32 arg1) {
    int i;
    Pane_Create(arg0);
    arg0->vtbl = ((u8 *)lbl_1_data_12C320);
    arg0->unkE0 = arg1;
    arg0->unkE4 = 0;
    arg0->unkF0 = 0;
    arg0->unkF4 = 0;
    arg0->unkE8 = 0;
    arg0->unkEC = 0;
    for (i = 0; i < 7; i++) {
        arg0->a[0][i] = 0;
        arg0->a[1][i] = 0;
        arg0->a[2][i] = 0;
        arg0->a[3][i] = 0;
        arg0->a[4][i] = 0;
        arg0->b[i] = 2;
        arg0->c[i] = 100;
        arg0->d[i] = 3;
    }
    return arg0;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" void *LeagueStartersPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 n;
        s32 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_12C320);
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xF0) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xF0);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xF0) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xF4) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xF4);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xF4) = 0;
        }
        for (n = 0, off = 0; n < 2; n++, off += 4) {
            VObjDel44E4D4 *obj = *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xE8);
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xE8) = 0;
            }
        }
        for (i = 0, off = 0; i < 7; i++, off += 4) {
            u8 *slot = (u8 *)arg0 + off;
            VObjDel44E4D4 *obj = *(VObjDel44E4D4 **)(slot + 0xF8);
            if (obj != 0) {
                delete obj;
                slot = (u8 *)arg0 + off;
                *(VObjDel44E4D4 **)(slot + 0xF8) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0x114);
            if (obj != 0) {
                delete obj;
                slot = (u8 *)arg0 + off;
                *(VObjDel44E4D4 **)(slot + 0x114) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0x130);
            if (obj != 0) {
                delete obj;
                slot = (u8 *)arg0 + off;
                *(VObjDel44E4D4 **)(slot + 0x130) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0x14C);
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x14C) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void *LeagueStartersPanel_New(void *arg0, void *arg1, s32 arg2) {
    Obj3A76 *p = (Obj3A76 *)Memory_New(0x1F0);
    if (p != 0) {
        p = (Obj3A76 *)LeagueStartersPanel_Create((S3A736C *)p, arg2);
    }
    p->vf20((s32)arg0, -1);
    LeagueStartersPanel_Start(p, (s32)arg1);
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueStartersPanel_Start(Obj3A76 *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0xDC) = arg1;
    arg0->vf3C();
    LeagueStartersPanel_BuildPanels(arg0);
    LeagueStartersPanel_BuildRows(arg0);
}
#pragma cplusplus reset
s32 Player_GetFatigue(u16, s32);
s32 SeasonTuning_GetValue(s32, s32);
s32 Player_GetCondition(u16);
s32 PackedPlayer_GetSavedName(void *);
typedef struct Obj3A76D4 {
    u8 pad0[0xE0];
    s32 list;
    s32 base;
    u8 padE8[0x168 - 0xE8];
    s32 name[7];
    s32 pos[7];
    u8 pct[8];
    s32 state[7];
} Obj3A76D4;
void LeagueStartersPanel_LoadDays(void *arg0)
{
    s32 League_HasTeamMatch(s32 arg0, s32 arg1);
    s32 League_GetTeamMatchState(s32 arg0);
    void LeagueTeam_GetRotationCount(void);
    void LeagueTeam_GetRotationPitcher(void);
    Obj3A76D4 *q;
    s32 lim;
    s32 flag;
    s32 cnt;
    s32 i;
    Obj3A76D4 *self = (Obj3A76D4 *)arg0;
    s32 c;
    s32 b;
    s32 id;

    if (League_GetTeamMatchState(self->list) == 2) {
        self->base = League_GetDay() + 2;
        flag = 1;
    } else {
        self->base = League_GetDay() + 1;
        flag = 0;
    }
    cnt = ((s32 (*)(s32))LeagueTeam_GetRotationTurn)(self->list);
    for (q = self, lim = flag, i = 0; i < 7; q = (Obj3A76D4 *)((s32 *)q + 1), lim++, i++) {
        id = self->base + i;
        if ((u32)id > ((u32 (*)(void))League_GetDayCount)()) {
            break;
        }
        {
            if (League_HasTeamMatch(id - 1, self->list) == 0) {
                q->state[0] = 2;
            } else {
                id = ((s32 (*)(s32, s32))LeagueTeam_GetRotationPitcher)(self->list, (u8)cnt % ((s32 (*)(s32))LeagueTeam_GetRotationCount)(self->list));
                b = Player_GetFatigue(id, flag);
                c = SeasonTuning_GetValue(3, 0);
                if (b > lim * SeasonTuning_GetValue(3, 7)) {
                    q->state[0] = 3;
                } else {
                    void *p = ((void *(*)(u16))PlayerTable_GetById)(id);
                    s32 d = c - b;
                    if (d < 0) {
                        d = 0;
                    }
                    q->state[0] = 0;
                    self->pct[i] = d * 100 / c;
                    q->pos[0] = Player_GetCondition(id);
                    q->name[0] = PackedPlayer_GetSavedName(p);
                }
                cnt++;
            }
        }
    }
}
#pragma cplusplus  on

extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern "C" void Pane_SetRoot(void *, s32);
class C3A7844 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32);
};
struct V3A7844 { f32 v[4]; };
typedef V3A7844 W3A7844 __attribute__((aligned(16)));
struct S3A7844 { u8 pad[0xe8]; C3A7844 *e[2]; };
#pragma dont_inline on
extern "C" void LeagueStartersPanel_BuildPanels(void *arg) {
    S3A7844 *const &owner = (S3A7844 *)arg;
    S3A7844 *self = owner;
    s32 a[2] = { 0, 1 };
    s32 b[2] = { 2, 0xe };
    W3A7844 v[2];
    W3A7844 p[2];
    u32 i;
    SeasonLayout_GetPicturePosition(&v[0], 0xbd4, arrowPos3A7[0]);
    SeasonLayout_GetPicturePosition(&v[1], 0xbd4, arrowPos3A7[1]);
    Math_SetPoint(&p[0], 337.0f, 324.0f);
    Math_SetPoint(&p[1], 315.0f, 263.0f);
    for (i = 0; i < 2; i++) {
        Pane_SetRoot(self->e[i] = (C3A7844 *)Screen_CreatePanel(self, a[i]), 0);
        Pane_SetPos(self->e[i], &v[i]);
        self->e[i]->v3C(p[i].v[0], p[i].v[1]);
        if (b[i] != 0xe) {
            Panel_SetPalette(self->e[i], b[i]);
        }
    }
}
extern "C" __declspec(weak) void Math_ClearVec4(void *p) { f32 *v = (f32 *)p; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus  on
#pragma ppc_iro_level 1
extern "C" void *StaminaBar_New(void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void PlayerPlate_SetBack(void *, s32);
extern "C" void PlayerPlate_SetName(void *, s32);
extern "C" void StaminaBar_SetPercent(void *, u8);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void FormIcon_SetForm(void *, s32);
extern "C" void *Picture_AddEmpty(void);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" u8 League_GetDayCount(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
extern "C" void NumberText_SetValue(s32, s32, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" void *SurfBuilder_Build(void *, s32);

extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Vec_Add(void *, void *, void *);
struct V3A7994 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma dont_inline on
extern "C" void LeagueStartersPanel_BuildRows(void *arg) {
    u32 i;
    u8 *self;
    s32 a[7] = { 0xBD4, 0x5E, 0x110018, 0xFFFE, numberTex3A7, numberPal3A7, 0 };
    V3A7994 v;
    self = (u8 *)arg;
    SeasonLayout_GetPicturePosition(&v, 0xbd4, listPos3A7);
    *(void **)(self + 0xf4) = SurfBuilder_Create(0x40);
    Pane_SetRoot(*(void **)(self + 0xf0) = ((void *(*)(void *))Picture_AddEmpty)(self), 0);
    SurfBuilder_AddFromFile(*(void **)(self + 0xf4), 0xbd4, panelTex3A7);
    for (i = 0; i < 7; i++) {
        if ((u32)(*(s32 *)(self + 0xe4) + i) > ((u32 (*)(void))League_GetDayCount)()) {
            break;
        }
        V3A7994 pt;
        V3A7994 pos;
        Math_SetPoint(&pt, v.x, v.y + (f32)(u32)(i * 0x20));
        Math_ClearVec4(&pos);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xf4), 0xbd4, rowTex3A7, pt.x, pt.y);
        if (((s32 *)(self + 0x1a8))[i] == 0) {
            V3A7994 o1, b1, o2, b2, o3, b3;
            Pane_SetRoot(((void **)(self + 0xf8))[i] = PlayerPlate_New(self, 1), 0);
            PlayerPlate_SetName(((void **)(self + 0xf8))[i], ((s32 *)(self + 0x168))[i]);
            PlayerPlate_SetBack(((void **)(self + 0xf8))[i], 0);
            SeasonLayout_GetPicturePosition(&b1, 0xbd4, cellPos3A7[2]);
            Vec_Add(&o1, &pt, &b1);
            Pane_SetPos(((void **)(self + 0xf8))[i], &o1);
            Pane_SetRoot(((void **)(self + 0x130))[i] = StaminaBar_New(self), 0);
            StaminaBar_SetPercent(((void **)(self + 0x130))[i], (self + 0x1a0)[i]);
            SeasonLayout_GetPicturePosition(&b2, 0xbd4, cellPos3A7[1]);
            Vec_Add(&o2, &pt, &b2);
            Pane_SetPos(((void **)(self + 0x130))[i], &o2);
            Pane_SetRoot(((void **)(self + 0x114))[i] = FormIcon_New(self, *(void **)(self + 0xdc)), 0);
            FormIcon_SetForm(((void **)(self + 0x114))[i], ((s32 *)(self + 0x184))[i]);
            SeasonLayout_GetPicturePosition(&b3, 0xbd4, cellPos3A7[0]);
            Vec_Add(&o3, &pt, &b3);
            Pane_SetPos(((void **)(self + 0x114))[i], &o3);
        } else {
            V3A7994 o4, b4;
            s32 x = kindPos3A7[((s32 *)(self + 0x1a8))[i]];
            if (x != 0) {
                SeasonLayout_GetPicturePosition(&b4, 0xbd4, x);
                Vec_Add(&o4, &pt, &b4);
                Math_CopyVec4_F118(&pos, &o4);
            } else {
                Math_CopyVec4_F118(&pos, &pt);
            }
            SurfBuilder_AddFromFileAt(*(void **)(self + 0xf4), 0xbd4, kindTex3A7[((s32 *)(self + 0x1a8))[i]], pos.x, pos.y);
        }
        V3A7994 o5, b5;
        Pane_SetRoot(((void **)(self + 0x14c))[i] = NumberText_CreateWithStyle(self, a, 0x10), 0);
        SeasonLayout_GetPicturePosition(&b5, 0xbd4, cellPos3A7[3]);
        Vec_Add(&o5, &pt, &b5);
        Pane_SetPos(((void **)(self + 0x14c))[i], &o5);
        NumberText_SetAlign(((void **)(self + 0x14c))[i], 1);
        NumberText_SetValue((s32)((void **)(self + 0x14c))[i], *(s32 *)(self + 0xe4) + i, 1, 0);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xf4), 0xbd4, lineTex3A7, pt.x, pt.y);
    }
    Picture_SetData(*(void **)(self + 0xf0), SurfBuilder_Build(*(void **)(self + 0xf4), 1));
}
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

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
void *lbl_1_data_12C320[16] = {
    0, 0, (void *)LeagueStartersPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueStartersPanel_LoadDays
};
