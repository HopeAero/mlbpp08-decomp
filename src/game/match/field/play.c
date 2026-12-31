/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
/* Speed grade (0-15) of a man to one of the five classes used below. */
static u8 s_speedClass[16] = { 0, 0, 0, 0, 1, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4, 4 };
/* Factor of the seconds a fielder needs, by speed grade. */
static f32 s_speedFactor[16] = {
    1.03f, 1.02f, 1.01f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 0.98f, 0.97f, 0.96f, 0.95f, 0.94f, 0.93f, 0.92f,
};
/* Factor by difficulty; 4 = played by hand. */
static f32 s_levelFactor[5] = { 1.35f, 1.25f, 1.1f, 1.0f, 0.9f };
/* Frames per metre, by speed class: an easy run, a safe one, a close one, the last chance, a cover run. */
static f32 s_easyPace[5] = { 11.9f, 10.4f, 9.9f, 9.7f, 9.5f };
static f32 s_safePace[5] = { 8.9f, 8.8f, 8.55f, 8.42f, 8.3f };
static f32 s_closePace[5] = { 8.1f, 8.0f, 7.6f, 7.4f, 7.2f };
static f32 s_reboundPace[5] = { 10.1f, 10.1f, 9.12f, 9.86f, 9.6f };
static f32 s_infieldPace[5] = { 9.5f, 8.8f, 8.2f, 7.85f, 7.5f };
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
extern u8 Play_IsGameEndingHomeRun(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
}
#pragma cplusplus reset
extern void Fielder_UpdateModelPos(s32);
s32 Math_GetDirTo(f32 x1, f32 y1, f32 x2, f32 y2);
extern u8 *lbl_1_bss_12068;
extern u8 lbl_1_bss_13640;
extern u8 lbl_1_bss_13641;
extern void (*lbl_1_data_131A20[2])(void);
extern int lbl_1_bss_1E138;
extern void *gInjuryScene;

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern u8 *gField;
extern u8 *gCurrentFielder;
extern u8 *gMatch;
extern u8 *gCurrentRunner;
extern s32 PlayScene_IsRunnerMotionDone(void *, s32);
u8 Anim_MirrorDir(s32);
extern f32 gBasePositions[][2];
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Bases_ScoreRunner(u8);
extern void Ball_LaunchFromBat(s32);
extern void Ball_StartPlay(s32);
extern void Defense_InitFielders(void);
extern void Runner_InitBatterRun(void);
extern void PlayCamera_Start(u8 *, u8);
extern void Hud_StartFielderName(void);
extern void Defense_PrepareForHit(void);
extern void Defense_CalcMeetingPoints(void);
extern void Defense_GiveBuntOrders(void);
extern void Bat_StartLoose(void);
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_CallBunt();
extern void *Announcer_Get(void);
extern void fn_1_23483C();
extern void Runner_InitBatterOffPlate(void);
extern void Umpire_GatherAtHome(void);
extern void Runner_InitPracticeRunner(s32);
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
extern u8 gMem1Heap[];
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
extern void Play_ClearMemory(void);
extern s32 Play_TrySkipHomeRun(void);
extern void Hud_ShowBatterName(s32, s32);
extern void Hud_StartRunsCard(void);
extern void Announcer_CallRunsCard(void *);
extern void Ball_Update(void);
extern u8 *Ballpark_GetStadium(void);
extern void PlayCamera_Update(void *);
extern void Defense_UpdateFielders(void);
extern void Bases_Update(void);
extern void Umpire_Update(void);
extern void Play_UpdateCallText(void);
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
extern void *memset(void *, int, u32);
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

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;
/* member-function state constants {0, -1, func} of PlayTask_Create */
extern Unk3DD330 lbl_1_data_131CD4;
void *Play_GetScene(void);
extern float gArmThrowPace[];
void Play_Reset();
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

extern void* memset(void*, int, unsigned long);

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
extern "C" { void *memset(void *, int, unsigned long); }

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

void *memset(void *, int, unsigned long);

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
extern void *gStadium;
extern void *Ballpark_GetFieldingDugout(void *);
extern const f32 lbl_1_rodata_28834;

extern u8 Math_GetEighth();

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
#pragma opt_unroll_loops off
typedef struct { u8 pad[0x37782]; u8 a[4]; } S3D6688;
typedef struct { u8 pad[0xF8]; u16 xF8; u8 pad2[0x150 - 0xFA]; } __attribute__((aligned(16))) E3D6688;
typedef struct { u8 pad[0x2B0]; E3D6688 e[24]; } G3D6688;
typedef struct { u8 pad[0x19F38]; struct { u8 no; u8 pad1[0x17]; } man[4]; } K3D6688;
/* Clears the play and sets what a new match starts with: no fielder has the ball, and the first state by the kind of match. */
void Play_Reset(void) {
    s32 i;
    Memory_ClearBytes(gField, 0x2B0);
    Memory_ClearBytes(gField + 0x2230, 0xD70);
    Memory_ClearBytes(gField + 0x2B0, 0x1F80);
    Memory_ClearBytes(gField + 0x2FA0, 0x44);
    Memory_ClearBytes(gField + 0x2FE4, 0x18);
    Memory_ClearBytes(gField + 0x3014, 0x1C);
    Memory_ClearBytes(gField + 0x305C, 0x1A0);
    for (i = 0; i < 24; i++) {
        ((G3D6688 *)gField)->e[i].xF8 = 0xFFFF;
    }
    gCurrentFielder = gField + 0x2B0;
    gCurrentRunner = gField + 0x2230;
    gField[0x31FC] = 0;
    gField[0x31FD] = 0;
    gField[0x31FE] = 0;
    gField[0x3203] = 0;
    gField[0x31FF] = 0;
    gField[0x3200] = 0;
    gField[0x3201] = 0;
    gField[0x3202] = 0;
    gField[0x320B] = 0;
    gField[0x320C] = 0;
    *(f32 *)(gField + 0x3210) = 0.0f;
    *(f32 *)(gField + 0x3214) = 0.0f;
    *(f32 *)(gField + 0x3218) = 0.0f;
    *(f32 *)(gField + 0x321C) = 0.0f;
    *(f32 *)(gField + 0x3220) = 0.0f;
    *(f32 *)(gField + 0x3224) = 0.0f;
    gField[0x3204] = 0;
    gField[0x3206] = 0;
    gField[0x3207] = 0;
    gField[0x3208] = 0;
    gField[0x3209] = 0;
    ((s8 *)gField)[0x3205] = -1;
    ((s8 *)gField)[0x3207] = -1;
    ((s8 *)gField)[0x24] = -1;
    ((s8 *)gField)[0x45] = -1;
    ((s8 *)gField)[0x46] = -1;
    gField[0xE7] = 3;
    gField[0xE8] = 3;
    *(s16 *)(gField + 0x58) = -1;
    *(u16 *)(gField + 0xC4) = 0;
    gField[0xC6] = 0;
    *(u16 *)(gField + 0x1E) = 2;
    gField[0x158] = 1;
    gField[0x110] = 0x10;
    if (gMatch[0x3B] == 0 || gMatch[0x3B] == 4) {
        *(u16 *)(gField + 0xEE) = 0x3C;
    } else {
        *(u16 *)(gField + 0xEE) = 0;
    }
    for (i = 3; i > 0; i--) {
        if (((K3D6688 *)gMatch)->man[i].no == 0xFF) {
            u8 *p = &((S3D6688 *)gAtBat)->a[i]; p[-1] = 0;
        }
    }
    if (Practice_IsBaserunning() || Practice_IsFielding()) gField[0x1C2] = 1;
    else gField[0x1C2] = 0;
    CpuField_Reset();
    if (CommentaryTask_Get()) CommentaryTask_ResetPlay(CommentaryTask_Get());
    gField[0] = 0;
    gField[1] = 0;
    if ((s8)gGameState[0x157] == 0) gField[0x5C] = 8;
    else gField[0x5C] = 0xE;
    if (gMatch[0x3C8] == 5) {
        *(s32 *)(gMatch + 8) = 4;
        if (gGameState[0x12]) *(s32 *)(gMatch + 8) = 5;
    }
    if (gMatch[0x3D4]) {
        if (gGameState[0xA] == 2) {
            gField[0x5C] = 9;
            if (gGameState[0x12]) *(s32 *)(gMatch + 8) = 7;
            else *(s32 *)(gMatch + 8) = 6;
        } else {
            if ((s8)gGameState[0x157] == 0) gField[0x5C] = 8;
            else gField[0x5C] = 0xE;
            if (gGameState[0x12]) *(s32 *)(gMatch + 8) = 3;
            else *(s32 *)(gMatch + 8) = 2;
        }
    } else if ((gMatch[0x3D2] == 0 || gMatch[0x3D3] % 2 == 0) && (gMatch[0x6C4] || gMatch[0x6CD] == 1) && (gMatch[0x6C5] || gMatch[0x6CE] == 1)) {
        gField[0x5C] = 9;
        if (gGameState[0x12]) *(s32 *)(gMatch + 8) = 7;
        else *(s32 *)(gMatch + 8) = 6;
    }
}
#pragma opt_strength_reduction reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma ppc_iro_level reset
#pragma opt_unroll_loops reset

extern void Input_KeepPads(void);
extern void Input_ReadRunners(void *);
extern void Input_ReadFielding(void *);

/* Tells whether the match is over: ended, or the last inning finished with one team ahead. */
s32 Match_IsDecided(void) {
    u8 *p = gMatch;
    u8 *a;
    u8 *b;
    if (p[0x59] != 0 || p[0x5A] == 2) {
        return 1;
    }
    if (p[0] < p[1]) {
        return 0;
    }
    if (p[0x1C] < 3 || gField[0xD] == 0) {
        return 0;
    }
    if (p[2] != 0) {
        a = *(u8 **)(p + 0x19EF8);
        b = *(u8 **)(p + 0x19EFC);
        if (a[0x803] > b[0x803]) {
            return 1;
        }
    } else {
        a = *(u8 **)(p + 0x19EF8);
        b = *(u8 **)(p + 0x19EFC);
        if (a[0x803] < b[0x803]) {
            return 1;
        }
    }
    return 0;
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
extern void Hud_ClearPlaySigns(void);
extern void Hud_UpdateFlightDistance(u16);
extern void Ball_UpdateVisibility(void);
extern void Fielder_UpdateVisibility(void);
extern void Runner_UpdateVisibility(void);
extern void HomeRun_StartPlay(void);
extern void HomeRun_UpdateFlight(void);
extern void fn_1_3D71F8(void);
extern void HomeRun_UpdateFoul(void);
extern void HomeRun_UpdateOverFence(void);
/* One step of the replay after a play. */
#pragma push
#pragma dont_inline off
#pragma auto_inline on
/* One frame of a batted ball in Home Run mode, where only the pitcher and the catcher are on the field. */
void HomeRun_UpdatePlay(void) {
    static void (*steps[5])(void) = { HomeRun_StartPlay, HomeRun_UpdateFlight, fn_1_3D71F8, HomeRun_UpdateFoul, HomeRun_UpdateOverFence };
    if (*(u16 *)(gField + 2) > 9999) {
        gField[0x278] |= 1;
    }
    Input_KeepPads();
    Input_ReadRunners(gMatch + (gMatch[2] ^ gMatch[3]) * 0x170 + 0x3E0);
    Input_ReadFielding(gMatch + ((gMatch[2] ^ gMatch[3]) ^ 1) * 0x170 + 0x3E0);
    if (gField[0] != 0) {
        Hud_ClearPlaySigns();
    }
    steps[gField[0]]();
    Ball_UpdateVisibility();
    Fielder_UpdateVisibility();
    Runner_UpdateVisibility();
    Hud_UpdateFlightDistance(gField[0x31FE] != 0 ? (s32)*(f32 *)(gMatch + 0xA4)
                                            : (s32)Math_GetDistance(0.0f, 0.0f, *(f32 *)(gField + 0x3210), *(f32 *)(gField + 0x3214)));
}
#pragma pop
void Ball_SetWindAndCurve(void);
void Umpire_InitForPlay(void);
void Defense_GiveHitOrders(void);
void Runner_InitBatterAtPlate(void);
#pragma push
#pragma dont_inline off
#pragma auto_inline on
/* Starts a batted ball in Home Run mode and takes the infielders and outfielders off the field. */
void HomeRun_StartPlay(void) {
    u32 outs;
    u8 *view;
    s32 i;
    *(u16 *)(gField + 2) = 0;
    *(u16 *)(gField + 0x1E) = 90;
    Ball_SetWindAndCurve();
    gField[0]++;
    gField[1] = 0;
    gMatch[0x3B] = 0;
    Ball_LaunchFromBat(0);
    outs = gMatch[0x19];
    view = *(u8 **)(gMatch + 0x19FA0);
    if (outs > 2) {
        outs = 2;
    }
    view[0x6F] = outs;
    Defense_InitFielders();
    Defense_PrepareForHit();
    Defense_CalcMeetingPoints();
    Defense_GiveHitOrders();
    Hud_StartFielderName();
    Ball_StartPlay(0);
    Runner_InitBatterAtPlate();
    Umpire_InitForPlay();
    PlayCamera_Start(Ballpark_GetStadium() + 0x40, gField[0x5C]);
    for (i = 0; i < 7; i++) {
        gField[0x55E + i * 0x150] = 0;
    }
    HomeRun_UpdatePlay();
}
#pragma pop

int Match_IsHomeRunMode();
/* Follows the ball in Home Run mode until it is a home run, a foul or stays in the field. */
void HomeRun_UpdateFlight(void) {
    void Play_StartOverFence(void);
    (*(u16 *)(gField + 2))++;
    Play_UpdateCallText();
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    if ((s8)gField[9] != 0 && gField[0x31FE] != 0) {
        Play_StartOverFence();
    } else if (gField[8] != 0 && gField[0x31FE] != 0) {
        if (Match_IsHomeRunMode() != 0) {
            *(u16 *)(gField + 0x1E) = 0xA;
        } else {
            *(u16 *)(gField + 0x1E) = 0x3C;
        }
        gField[0] = 3;
        gField[1] = 0;
        if (*(f32 *)(gMatch + 0xA4) > 100.0f) {
            Sound_PlayEffect(Engine_GetSound(), 0x20D2);
        }
    } else if (gField[0x31FE] == 0) {
        *(u16 *)(gField + 0x1E) = 0x78;
    } else {
        if (*(u16 *)(gField + 0x1E) == 0x6E && *(f32 *)(gMatch + 0xA4) > 100.0f) {
            Sound_PlayEffect(Engine_GetSound(), 0x20D2);
        }
        if (--*(u16 *)(gField + 0x1E) < 0x64) {
            gMatch[0x2C] = 1;
            End_3D703C();
        }
    }
}
#pragma auto_inline reset
#pragma dont_inline reset

void fn_1_3D71F8(void) {
}

/* In Home Run mode, waits a moment after a foul and ends the play. */
void HomeRun_UpdateFoul(void) {
    extern void Hud_HideFielderName(void);
    (*(u16 *)(gField + 2))++;
    Play_UpdateCallText();
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    if (--*(u16 *)(gField + 0x1E) == 0) {
        gMatch[0x2C] = 1;
        if (*(s8 *)(gField + 9) == 0 && gField[0x54] == 0) {
            Hud_HideFielderName();
        }
        gField[0] = 2;
        gField[1] = 0;
    }
}

/* In Home Run mode, runs the steps after a ball that goes over the fence. */
void HomeRun_UpdateOverFence(void) {
    extern u8 *gField;
    extern void HomeRun_StartOverFence(void);
    extern void HomeRun_WaitOverFence(void);
    static void (*steps[2])(void) = { HomeRun_StartOverFence, HomeRun_WaitOverFence };
    extern void Play_UpdateCallText(void);
    Play_UpdateCallText();
    steps[gField[1]]();
}

/* In Home Run mode, shows that the ball went over the fence. */
void HomeRun_StartOverFence(void) {
    Sound_PlayEffect(Engine_GetSound(), 0x20CE);
    (*(u16 *)(gField + 2))++;
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (gField[0x54] != 0) {
        gField[0x1BF] = 0;
    } else {
        gField[0x1BF] = gField[0x1B];
        PlayScene_SetHomeRunTitle(Play_GetScene(), 0x90);
        fn_1_38596C();
        if (Match_IsHomeRunMode()) {
            Sound_PlayEffect(Engine_GetSound(), 0x2006);
        }
    }
    *(u16 *)(gField + 0x1E) = 0x28;
    gField[1]++;
}

/* In Home Run mode, waits after a home run and ends the play. */
void HomeRun_WaitOverFence(void) {
    extern void Hud_HideFielderName(void);
    (*(u16 *)(gField + 2))++;
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if ((*(u16 *)(gField + 0x1E))-- == 0) {
        gMatch[0x2C] = 1;
        if (*(s8 *)(gField + 9) == 0 && gField[0x54] == 0) {
            Hud_HideFielderName();
        }
        gField[0] = 2;
        gField[1] = 0;
    }
}

/* One frame of the scene that shows whether the injured players can go on. */
void Injury_UpdateScene(void) {
    extern void Injury_StartScene(void);
    extern void Injury_UpdateSteps(void);
    extern void fn_1_3D8404(void);
    static void (*steps[3])(void) = { Injury_StartScene, Injury_UpdateSteps, fn_1_3D8404 };
    if (*(u16 *)(gField + 2) > 9999) {
        gField[0x278] |= 1;
    }
    Input_KeepPads();
    Input_ReadRunners(gMatch + (gMatch[2] ^ gMatch[3]) * 0x170 + 0x3E0);
    Input_ReadFielding(gMatch + ((gMatch[2] ^ gMatch[3]) ^ 1) * 0x170 + 0x3E0);
    steps[gField[0]]();
}

extern void Input_KeepPads(void);
extern void Input_ReadRunners(void *);
extern void Input_ReadFielding(void *);
/* Starts the scene of the injured players. */
void Injury_StartScene(void) {
    *(u16 *)(gField + 2) = 0;
    *(u16 *)(gField + 0x1E) = 120;
    gMatch[0x3B] = 10;
    gField[0]++;
    gField[1] = 0;
    lbl_1_bss_13640 = 0;
    lbl_1_bss_13641 = 0;
}

/* Runs the step in which the scene of the injured players is. */
void Injury_UpdateSteps(void) {
    extern u8 *gField;
    extern void Injury_ShowNextInjured(void);
    extern void Injury_WaitNotice(void);
    extern void Injury_ShowNextResult(void);
    extern void Injury_WaitResult(void);
    extern void Injury_StartLeaving(void);
    extern void Injury_EndScene(void);
    static void (*steps[6])(void) = { Injury_ShowNextInjured, Injury_WaitNotice, Injury_ShowNextResult, Injury_WaitResult, Injury_StartLeaving, Injury_EndScene };
    steps[gField[1]]();
}
extern u8 *gMatch;
extern void *gInjuryScene;
extern u8 lbl_1_bss_13640;
extern u8 lbl_1_bss_13641;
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
/* A team in the menu of changes: its list of men and their records. */
typedef struct {
    u8 pad0[3];
    u8 state;
    u8 man;
    u8 place;
} ListMan3D75A4;
typedef struct {
    u32 id;
    u8 pad4[4];
    u8 *kind;
    u8 padC[0x20];
} Man3D75A4;
typedef struct {
    u8 pad0[4];
    ListMan3D75A4 list[10];
    u8 pad40[0xC4];
    Man3D75A4 men[40];
} Team3D75A4;
extern void Injury_RollRecovery(void *self, u8 arg1);
extern s32 Injury_CanRunnerBeHurt(s32);
extern s32 Injury_CanFielderBeHurt(s32);
#pragma dont_inline off
#pragma auto_inline on
#pragma function_align 4
static inline Team3D75A4 *team3D75A4(u8 side) {
    if (side != 0) {
        return *(Team3D75A4 **)(lbl_1_bss_12068 + 8);
    }
    return *(Team3D75A4 **)(lbl_1_bss_12068 + 0xC);
}
static inline u8 stateOf3D75A4(const ListMan3D75A4 *entry) {
    return entry->state;
}
static inline s32 bats3D75A4(u8 side) {
    return side ^ gMatch[2];
}
static inline s32 sameMan3D75A4(Man3D75A4 *man, u32 id) {
    return man->id == id;
}
/* Shows the next injured player and, after the last one, decides who can go on playing. */
void Injury_ShowNextInjured(void) {
    u8 k;
    u8 i;
    u8 n;
    u32 side;
    Team3D75A4 *team;
    (*(u16 *)(gField + 2))++;
    n = 9;
    n += gMatch[0x29] != 0;
    for (; lbl_1_bss_13640 < 2; lbl_1_bss_13640++) {
        team = team3D75A4(lbl_1_bss_13640);
        for (i = lbl_1_bss_13641; i < n; i++) {
            Man3D75A4 *man = &team->men[team->list[i].man];
            if (!(team->list[i].state & 4) && (team->list[i].state & 2)) {
                InjuryScene_ShowInjury(gInjuryScene, man->id, *man->kind, (u8 *)team);
                lbl_1_bss_13641 = i + 1;
                *(u16 *)(gField + 0x1E) = 300;
                gField[1] = 1;
                return;
            }
        }
        if (lbl_1_bss_13640 == 0 && i == n) {
            lbl_1_bss_13641 = 0;
        }
    }
    lbl_1_bss_13640 = 0;
    lbl_1_bss_13641 = 0;
    *(u16 *)(gField + 0x1E) = 60;
    gField[1] = 2;
    n = 9;
    n += gMatch[0x29] != 0;
    for (side = 0; side < 2; side++) {
        team = team3D75A4(side);
        for (i = 0; i < (u32)n; i++) {
            ListMan3D75A4 *entry = &team->list[i];
            Man3D75A4 *man = &team->men[entry->man];
            if (stateOf3D75A4(entry) & 2) {
                if (bats3D75A4(side)) {
                    for (k = 0; k < 4; k++) {
                        if (*(s8 *)(gField + k * 0xAC + 0x225E) > 0 && man->id == *(u32 *)(gField + k * 0xAC + 0x22C0)) {
                            break;
                        }
                    }
                    if (k < 4) {
                        if (Injury_CanRunnerBeHurt(k) == 0) {
                            entry->state = entry->state & ~4u;
                            *man->kind = 0;
                            continue;
                        }
                        entry->state = entry->state & ~4u;
                    } else if (man->id == *(u32 *)(gMatch + 0x19F10)) {
                        entry->state = entry->state & ~4u;
                    } else {
                        entry->state |= 4;
                        continue;
                    }
                } else {
                    for (k = 0; k < 9; k++) {
                        if (entry->place == k + 1) {
                            break;
                        }
                    }
                    if (k < 9) {
                        if (Injury_CanFielderBeHurt(k + 1) == 0) {
                            entry->state = entry->state & ~4u;
                            *man->kind = 0;
                            continue;
                        }
                        entry->state = entry->state & ~4u;
                    } else {
                        entry->state |= 4;
                        continue;
                    }
                }
                Injury_RollRecovery(team, i);
            }
        }
    }
}
#pragma auto_inline reset
#pragma dont_inline reset
#pragma function_align reset
#pragma opt_propagation reset
#pragma ppc_iro_level reset
#pragma opt_lifetimes reset

/* Waits until the notice about an injured player is closed. */
void Injury_WaitNotice(void) {
    s32 Screen_IsFadeOver();
    (*(u16 *)(gField + 2))++;
    if ((u8)((s32 (*)(void))Screen_IsFadeOver)()) {
        if (gInjuryScene != 0 && *(s32 *)((u8 *)gInjuryScene + 0x1B64) == 3) {
            Step3D79CC();
            return;
        }
        if (gMatch[0x6C5] != 0 && (*(u32 *)(gField + 0x28C) & 0x400)) {
            Step3D79CC();
        }
        if (gMatch[0x6C4] != 0 && (*(u32 *)(gField + 0x294) & 0x40000000)) {
            Step3D79CC();
        }
        if (lbl_1_bss_13640 ^ gMatch[2]) {
            if (*(u32 *)(gField + 0x28C) & 0x400) {
                Step3D79CC();
            }
        } else {
            if (*(u32 *)(gField + 0x294) & 0x40000000) {
                Step3D79CC();
            }
        }
    }
}
#pragma inline_depth()
#pragma dont_inline reset
/* A team in the menu of changes: its list of men and their records. */
typedef struct {
    u8 pad0[3];
    u8 state;
    u8 man;
    u8 place;
} ListMan3D7C14;
typedef struct {
    u32 id;
    u8 pad4[4];
    u8 *kind;
    u8 padC[0x20];
} Man3D7C14;
typedef struct {
    u8 pad0[4];
    ListMan3D7C14 list[10];
    u8 pad40[0xC4];
    Man3D7C14 men[40];
} Team3D7C14;
typedef struct {
    f32 x;
    f32 y;
} Spot3D7C14;
extern void Injury_NoteChangeNeeded(void);
extern void Runner_PlaceAtDugout(s32);
extern void *Ballpark_GetFieldingDugout(void *);
#pragma dont_inline off
#pragma auto_inline on
#pragma function_align 4
static inline s32 sameMan3D7C14(Man3D7C14 *man, u32 id) {
    return man->id == id;
}
/* Shows whether the next injured player comes back or has to be replaced, and puts back the one who does. */
void Injury_ShowNextResult(void) {
    u32 i;
    u8 k;
    u32 n;
    Team3D7C14 *team;
    (*(u16 *)(gField + 2))++;
    if (gMatch[0x29] != 0) {
        n = 10;
    } else {
        n = 9;
    }
    for (; lbl_1_bss_13640 < 2; lbl_1_bss_13640++) {
        if (lbl_1_bss_13640 != 0) {
            team = *(Team3D7C14 **)(lbl_1_bss_12068 + 8);
        } else {
            team = *(Team3D7C14 **)(lbl_1_bss_12068 + 0xC);
        }
        for (i = lbl_1_bss_13641; i < n; i++) {
            if (!(team->list[i].state & 4) && (team->list[i].state & 2)) {
                /* the pause between two changes */
                if (*(u16 *)(gField + 0x1E) != 0 && (*(u16 *)(gField + 0x1E))-- != 0) {
                    return;
                }
                if (lbl_1_bss_13640 ^ gMatch[2]) {
                    for (k = 0; k < 4; k++) {
                        u8 *play = gField;
                        u8 *sl = play + k * 0xAC;
                        if ((s8)sl[0x225E] > 0 && (s8)sl[0x225E] != 8 && sameMan3D7C14(&team->men[team->list[i].man], *(u32 *)(sl + 0x22C0))) {
                            break;
                        }
                    }
                    if (k < 4) {
                        if (*team->men[team->list[i].man].kind == 0) {
                            team->list[i].state = team->list[i].state & ~2u;
                            if (k == 0) {
                                gField[k * 0xAC + 0x225E] = 1;
                            }
                            Runner_PlaceAtDugout(k);
                            gField[k * 0xAC + 0x2230] = 4;
                            gField[k * 0xAC + 0x2231] = 11;
                        } else {
                            team->list[i].state |= 0x10;
                        }
                    } else {
                        Man3D7C14 *man = &team->men[team->list[i].man];
                        if (*man->kind == 0) {
                            team->list[i].state = team->list[i].state & ~2u;
                        } else if (man->id == *(u32 *)(gMatch + 0x19F10)) {
                            team->list[i].state |= 0x10;
                            if (CommentaryTask_Get() != 0) {
                                CommentaryTask_CallInjuredStays(CommentaryTask_Get(), *(u32 *)(gMatch + 0x19F10));
                            }
                        } else {
                            team->list[i].state |= 4;
                        }
                    }
                } else {
                    for (k = 0; k < n; k++) {
                        if (k + 1 == team->list[i].place) {
                            break;
                        }
                    }
                    if (k < n) {
                        if (*team->men[team->list[i].man].kind == 0) {
                            Spot3D7C14 v;
                            team->list[i].state = team->list[i].state & ~2u;
                            if (k >= 9) {
                                continue;
                            }
                            *(f32 *)(gField + k * 0x150 + 0x2FC) = *(f32 *)(gField + k * 0x150 + 0x2C8);
                            *(f32 *)(gField + k * 0x150 + 0x300) = *(f32 *)(gField + k * 0x150 + 0x2CC);
                            v = *(Spot3D7C14 *)Ballpark_GetFieldingDugout(gStadium);
                            *(f32 *)(gField + k * 0x150 + 0x2C8) = v.x;
                            *(f32 *)(gField + k * 0x150 + 0x2CC) = v.y;
                            Fielder_UpdateModelPos(k);
                            gField[k * 0x150 + 0x2BE] = k + 1;
                            gField[k * 0x150 + 0x2F1] = 1;
                        } else {
                            team->list[i].state |= 0x10;
                        }
                    } else {
                        if (*team->men[team->list[i].man].kind == 0) {
                            team->list[i].state = team->list[i].state & ~2u;
                        } else {
                            team->list[i].state |= 4;
                        }
                    }
                }
                if (!(team->list[i].state & 4)) {
                    InjuryScene_ShowResult(gInjuryScene, team->men[team->list[i].man].id, *team->men[team->list[i].man].kind, (u8 *)team);
                    lbl_1_bss_13641 = i + 1;
                    *(u16 *)(gField + 0x1E) = 300;
                    gField[1] = 3;
                    return;
                }
            }
        }
        if (lbl_1_bss_13640 == 0 && i == n) {
            lbl_1_bss_13641 = 0;
        }
    }
    Injury_NoteChangeNeeded();
    *(u16 *)(gField + 0x1E) = 30;
    if (Announcer_Get() != 0) {
        Announcer_CallInjuriesDone(Announcer_Get());
    }
    gField[1] = 4;
}
#pragma function_align reset
#pragma auto_inline reset
#pragma dont_inline reset
extern void fn_1_3868E4();
extern s32 Screen_IsFadeOver();
#pragma dont_inline off
#pragma inline_depth(8)
/* The next man of the list; after the last one, the other team. */
static inline void nextMan3D80C0(void) {
    if (lbl_1_bss_13641 >= (u32)(9 + (gMatch[0x29] != 0))) {
        lbl_1_bss_13641 = 0;
        lbl_1_bss_13640++;
    }
    fn_1_3868E4();
    *(u16 *)(gField + 0x1E) = 60;
    gField[1] = 2;
}
/* Waits until the notice of whether a player goes on is closed. */
void Injury_WaitResult(void) {
    (*(u16 *)(gField + 2))++;
    if ((u8)Screen_IsFadeOver()) {
        if (gInjuryScene != 0 && *(s32 *)((u8 *)gInjuryScene + 0x1B64) == 5) {
            nextMan3D80C0();
            return;
        }
        if (gMatch[0x6C5] != 0 && (*(u32 *)(gField + 0x28C) & 0x400)) {
            nextMan3D80C0();
        }
        if (gMatch[0x6C4] != 0 && (*(u32 *)(gField + 0x294) & 0x40000000)) {
            nextMan3D80C0();
        }
        if (lbl_1_bss_13640 ^ gMatch[2]) {
            if (*(u32 *)(gField + 0x28C) & 0x400) {
                nextMan3D80C0();
            }
        } else {
            if (*(u32 *)(gField + 0x294) & 0x40000000) {
                nextMan3D80C0();
            }
        }
    }
}
#pragma inline_depth()
#pragma dont_inline reset

/* Starts to close the scene of the injured players. */
void Injury_StartLeaving(void) {
    *(u16 *)(gField + 2) += 1;
    InjuryScene_StartLeaving(gInjuryScene);
    gField[1] = 5;
}

/* Ends the scene of the injured players. */
void Injury_EndScene(void) {
    lbl_1_bss_1E138 = 1;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_NoteInjuryEnd(CommentaryTask_Get());
    }
}

extern int lbl_1_bss_1E138;
extern void Ball_SetWindAndCurve(void);
extern void Play_Update(void);
void fn_1_3D8404(void) {
}
extern f32 *Ballpark_GetBattingDugout(void *);
/* Puts a runner at his dugout, facing the base he goes back to. */
void Runner_PlaceAtDugout(s32 base) {
    typedef struct { f32 x; f32 z; } Point3D8408;
    Point3D8408 pos = *(Point3D8408 *)Ballpark_GetBattingDugout(gStadium);
    *(f32 *)(gField + base * 0xAC + 0x2234) = pos.x;
    *(f32 *)(gField + base * 0xAC + 0x2238) = pos.z;
    if (base != 0) {
        *(s16 *)(gField + base * 0xAC + 0x224E) =
            Math_GetDirTo(*(f32 *)(gField + base * 0xAC + 0x2234), *(f32 *)(gField + base * 0xAC + 0x2238),
                        gBasePositions[(u8)(*(s8 *)(gField + base * 0xAC + 0x225E) >> 1)][0],
                        gBasePositions[(u8)(*(s8 *)(gField + base * 0xAC + 0x225E) >> 1)][1]);
    } else {
        *(s16 *)(gField + base * 0xAC + 0x224E) =
            Math_GetDirTo(*(f32 *)(gField + base * 0xAC + 0x2234), *(f32 *)(gField + base * 0xAC + 0x2238),
                        gMatch[0x18] != 0 ? 1.2f : -1.2f, 0.32f);
    }
    gField[base * 0xAC + 0x2250] = Math_GetEighth(*(u16 *)(gField + base * 0xAC + 0x224E));
}
extern s32 Rand_Range(s32);
extern s32 Injury_CanStarterBeHurt(void *, s32);
typedef struct { u8 order; u8 pad1[5]; } Place3D8548;
typedef struct { u8 pad0[8]; Place3D8548 place[1]; } Team3D8548;
/* Decides by luck whether an injured player can go on, by the kind of injury. */
void Injury_RollRecovery(void *self, u8 arg1) {
    u8 *order = (u8 *)self + ((Team3D8548 *)self)->place[arg1].order * 0x2C;
    u32 roll = Rand_Range(100);
    s32 drop = Injury_CanStarterBeHurt(self, arg1) == 0;
    if (!drop) {
        switch (**(u8 **)(order + 0x10C)) {
        case 1: drop = roll <= 70; break;
        case 2: drop = roll <= 70; break;
        case 3: drop = roll <= 5; break;
        case 4: drop = roll <= 15; break;
        case 5: drop = roll <= 65; break;
        case 6: drop = roll <= 55; break;
        case 7: drop = roll <= 40; break;
        case 8: drop = roll <= 20; break;
        case 9: drop = roll <= 45; break;
        case 10: drop = roll <= 60; break;
        }
    }
    if (drop) {
        **(u8 **)(order + 0x10C) = 0;
    }
}
typedef struct {
    u8 pad0[3];
    u8 state;
    u8 man;
    u8 place;
} ListMan3D8714;
typedef struct {
    u8 pad0[4];
    ListMan3D8714 list[10];
} Team3D8714;
typedef struct {
    Team3D8714 *batting;
    Team3D8714 *fielding;
} Teams3D8714;
#pragma dont_inline off
#pragma auto_inline on
#pragma function_align 4
static inline s32 isMan3D8714(ListMan3D8714 *man, u8 no) {
    return man->man == no;
}
/* After the scene, notes whether the batter, a runner, a fielder or the pitcher has to be replaced. */
void Injury_NoteChangeNeeded(void) {
    u8 *game;
    Teams3D8714 *teams;
    u32 count;
    u32 i;
    s32 j;
    u8 *runner;
    game = gMatch;
    teams = (Teams3D8714 *)lbl_1_bss_12068;
    count = game[0x29] ? 10 : 9;
    for (i = 0; i < count; i++) {
        if (!(teams->batting->list[i].state & 4) && (teams->batting->list[i].state & 2)) {
            for (j = 0; j < 4; j++) {
                runner = &gField[j * 0xAC];
                if ((s8)runner[0x225E] != 0 && isMan3D8714(&teams->batting->list[i], **(u8 **)(runner + 0x22BC))) {
                    if (j == 0) {
                        game[0x89] = 1;
                    } else {
                        game[0x89] = 2;
                    }
                    return;
                }
            }
        }
    }
    for (i = 0; i < count; i++) {
        if (!(teams->fielding->list[i].state & 4) && (teams->fielding->list[i].state & 2)) {
            for (j = 0; j < 9; j++) {
                runner = &gField[j * 0x150];
                if (isMan3D8714(&teams->fielding->list[i], **(u8 **)(runner + 0x2B0))) {
                    if (j != 0) {
                        game[0x89] = 3;
                        if ((*(u8 **)(gField + 0x2B4))[0x62] == 1) {
                            return;
                        }
                    }
                    gMatch[0x89] = 4;
                    return;
                }
            }
        }
    }
    game[0x89] = 0;
}
#pragma function_align reset
#pragma auto_inline reset
#pragma dont_inline reset

extern void Hud_UpdatePlayPanels(void);
extern int Match_IsPracticeMode(void);
extern void Hud_HideHitSign(void);
extern void Hud_KeepFielderName(void);
extern void Hud_StartScorePanel(void);
extern void Hud_StartHitSign(u8);
extern void Umpire_UpdateVisibility(void);
extern void Runner_UpdateOnDeckVisibility(void);
extern void Coach_UpdateVisibility(void);
extern void Play_Start(void);
extern void Play_UpdateLive(void);
extern void fn_1_3DB450(void);
extern void Play_UpdateFoul(void);
extern void Play_UpdateOverFence(void);
extern void Play_UpdateInningEnd(void);
extern void Practice_UpdateBaserunning(void);
extern void fn_1_3DC3C4(void);
extern void Play_UpdateFinished(void);
/* One step of the ball in play. */
void Play_Update(void) {
    static void (*steps[12])(void) = {
        Play_Start, Play_UpdateLive, fn_1_3DB450, Play_UpdateFoul, Play_UpdateOverFence, Play_UpdateInningEnd,
        0, 0, 0, Practice_UpdateBaserunning, fn_1_3DC3C4, Play_UpdateFinished,
    };
    if (*(u16 *)(gField + 2) > 9999) {
        gField[0x278] |= 1;
    }
    Input_KeepPads();
    Input_ReadRunners(gMatch + (gMatch[2] ^ gMatch[3]) * 0x170 + 0x3E0);
    Input_ReadFielding(gMatch + ((gMatch[2] ^ gMatch[3]) ^ 1) * 0x170 + 0x3E0);
    if (gField[0] == 4 && gField[1] == 1) {
        Hud_HideHitSign();
    } else if (gField[0] != 0) {
        Hud_ClearPlaySigns();
    }
    steps[gField[0]]();
    if ((*(u32 *)(gMatch + 0x3E4) & 2) || (*(u32 *)(gMatch + 0x554) & 2)) {
        if (*(s8 *)(gField + 9) == 0 && gField[0x54] == 0) {
            Hud_KeepFielderName();
            if (Match_IsPracticeMode() == 0 || *(u16 *)(gGameState + 0x138) != 2) {
                *(u16 *)(gField + 0xEE) = 0;
                Hud_StartScorePanel();
            }
            if (((const u8 *)gField)[0xE7] != 3) {
                Hud_StartHitSign(gField[0xE7]);
            }
        }
    }
    Ball_UpdateVisibility();
    Fielder_UpdateVisibility();
    Umpire_UpdateVisibility();
    Runner_UpdateVisibility();
    Runner_UpdateOnDeckVisibility();
    Coach_UpdateVisibility();
    Hud_UpdatePlayPanels();
}

/* Refreshes the panels seen during a play, such as the runners on the bases and the outs. */
void Hud_UpdatePlayPanels(void) {
    int Match_IsPracticeMode(void);
    extern s32 Match_IsExhibitionMode(void);
    extern void Hud_UpdateOuts(void);
    extern void Hud_UpdateRunnerMarkers(void);
    extern void Hud_ShowWindPanel(void);
    extern void Hud_ShowPitchPanel(void);
    extern void Hud_HidePitchPanel(void);
    extern void Hud_UpdateFielderArrows(void);
    if (gField[0] != 1 && gField[0] != 3) {
        if (Match_IsExhibitionMode() != 0 && gGameState[0xE] == 2) return;
        if (((s32 (*)())Match_IsPracticeMode)() != 0 || gMatch[0x3D4] != 0 || gField[0x5C] == 9) return;
        if (gField[0] == 5 && gField[1] == 0) {
            Hud_UpdateFielderArrows();
            Hud_UpdateOuts();
        }
    } else {
        Hud_UpdateRunnerMarkers();
        Hud_ShowWindPanel();
        if (*(u16 *)(gField + 0xEE) != 0) {
            *(u16 *)(gField + 0xEE) -= 1;
            Hud_ShowPitchPanel();
        } else {
            *(u16 *)(gField + 0xEE) = 0;
            Hud_HidePitchPanel();
        }
        if (Match_IsExhibitionMode() != 0 && gGameState[0xE] == 2) return;
        if (gField[0x5C] == 9) return;
        Hud_UpdateFielderArrows();
        if (((s32 (*)())Match_IsPracticeMode)() == 0) {
            Hud_UpdateOuts();
        }
    }
}

/* Starts a play according to how it began: hit, steal, pickoff, wild pitch, bunt and so on. */
void Play_Start(void) {
    extern void Play_StartHit(void);
    extern void Play_StartSteal(void);
    extern void Play_StartPickoff(void);
    extern void Play_StartWildPitch(void);
    extern void Play_StartBunt(void);
    extern void Play_StartStrikeoutWildPitch(void);
    extern void Play_StartPassedBall(void);
    extern void Play_StartStrikeoutPassedBall(void);
    extern void Play_StartWithoutBall(void);
    extern void Practice_StartBaserunning(void);
    static void (*starts[10])(void) = {
        Play_StartHit, Play_StartSteal, Play_StartPickoff, Play_StartWildPitch, Play_StartBunt,
        Play_StartStrikeoutWildPitch, Play_StartPassedBall, Play_StartStrikeoutPassedBall, Play_StartWithoutBall, Practice_StartBaserunning,
    };
    if (gMatch[0x3B] > 9) {
        gMatch[0x3B] = 0;
    }
    *(u16 *)(gField + 2) = 0;
    *(u16 *)(gField + 0x1E) = 0x78;
    Ball_SetWindAndCurve();
    starts[gMatch[0x3B]]();
    gField[0] += 1;
    gField[1] = 0;
    *(u16 *)(gField + 4) = *(u16 *)(gField + 2);
    Play_Update();
}
extern u8 lbl_1_bss_13642;
extern f32 lbl_1_bss_13644;
extern u8 *gAtBat;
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
f32 s_margin = 1.02f;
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
/* Works out where and when the fielders can meet a batted ball, before it is played. */
void Defense_CalcMeetingPoints(void) {
    s32 time;
    s32 other;
    u8 first;
    s32 second;
    u8 speed;
    u8 i;
    u8 firstStep;
    u8 secondStep;
    u8 kind;
    f32 pace;
    f32 limit;
    f32 dist;
    if (GAME->byHand != 0 || GAME->unk6CE == 1 || (GAME->unk6CE == 2 && gField[0x3202] == 0)) {
        lbl_1_bss_13642 = GAME->level;
    } else {
        lbl_1_bss_13642 = 4;
    }
    if (MEN[STATE->fielder - 1].speed >= 16) {
        MEN[STATE->fielder - 1].speed = 15;
    }
    speed = s_speedClass[MEN[STATE->fielder - 1].speed];
    other = 0;
    STATE->unk150 = 1;
    first = outfielder3D8C14(STATE->fielder);
    if (first == 8) {
        if (*(f32 *)(gAtBat + 0x37634) < 0.0f) {
            second = 7;
        } else {
            second = 9;
        }
    } else {
        second = 8;
    }
    firstStep = 40;
    secondStep = 40;
    for (i = 1; i < 41; i++) {
        time = i * 6;
        if (GAME->bounceTime <= time) {
            if (first != 0) {
                f32 need;
                f32 pace;
                dist = Math_GetDistance(FIELDER[first].x, FIELDER[first].z, GAME->path[i].x, GAME->path[i].z);
                if (0.0f != dist) {
                    pace = time / dist;
                } else {
                    pace = 0.0f;
                }
                need = 8.5f;
                if (STATE->fielder > 6) {
                    if (*(s16 *)(gAtBat + 0x3767E) < 15) {
                        if (*(f32 *)(gField + 0x2FB0) > 1.15f) {
                            need = 10.8f;
                        } else if (*(f32 *)(gField + 0x2FB0) > 1.02f) {
                            need = 10.5f;
                        } else if (*(f32 *)(gField + 0x2FB0) < 0.8f) {
                            need = 8.8f;
                        } else {
                            need = 9.5f;
                        }
                    } else if (*(s16 *)(gAtBat + 0x3767E) > 30) {
                        need = 8.4f;
                    } else if (*(f32 *)(gField + 0x2FB0) < 0.8f) {
                        need = 8.7f;
                    } else {
                        need = 9.2f;
                    }
                } else if (*(s16 *)(gAtBat + 0x3767E) < 15) {
                    if (*(f32 *)(gField + 0x2FB0) > 1.15f) {
                        need = 10.8f;
                    } else if (*(f32 *)(gField + 0x2FB0) > 1.02f) {
                        need = 10.5f;
                    } else {
                        need = 9.3f;
                    }
                } else {
                    need = 8.5f;
                }
                if (pace > need * s_levelFactor[lbl_1_bss_13642] * s_speedFactor[FIELDER[first].speed] && GAME->path[i].height <= 2.0f) {
                    firstStep = i;
                    first = 0;
                }
            }
            if (second != 0) {
                dist = Math_GetDistance(FIELDER[second].x, FIELDER[second].z, GAME->path[i].x, GAME->path[i].z);
                if (0.0f != dist) {
                    pace = time / dist;
                } else {
                    pace = 0.0f;
                }
                if (pace > 10.3f * s_levelFactor[lbl_1_bss_13642] && GAME->path[i].height <= 2.0f) {
                    secondStep = i;
                    second = 0;
                }
            }
        }
    }
    if (second != 0) {
        if (GAME->stopTime > 240) {
            GAME->secondTime = GAME->stopTime;
            GAME->second.x = GAME->stop.x;
            GAME->second.z = GAME->stop.z;
            dist = Math_GetDistance(MAN_X(second - 1), MAN_Z(second - 1), GAME->second.x, GAME->second.z);
            if (0.0f != dist) {
                STATE->stopPace = GAME->secondTime / dist;
            } else {
                STATE->stopPace = -1.0f;
            }
            if (STATE->stopPace > 8.5f * s_levelFactor[lbl_1_bss_13642]) {
                kind = 2;
            } else {
                kind = 3;
            }
        } else {
            GAME->secondTime = 240;
            kind = 3;
            GAME->second.x = GAME->path[40].x;
            GAME->second.z = GAME->path[40].z;
        }
    } else {
        GAME->secondTime = secondStep * 6;
        kind = 1;
        GAME->second.x = GAME->path[secondStep].x;
        GAME->second.z = GAME->path[secondStep].z;
    }
    if (first != 0) {
        if (GAME->stopTime > 240) {
            STATE->backTime = GAME->stopTime;
            STATE->backPoint.x = GAME->stop.x;
            STATE->backPoint.z = GAME->stop.z;
        } else {
            STATE->backTime = 240;
            STATE->backPoint.x = GAME->path[40].x;
            STATE->backPoint.z = GAME->path[40].z;
        }
    } else {
        STATE->backTime = firstStep * 6;
        STATE->backPoint.x = GAME->path[firstStep].x;
        STATE->backPoint.z = GAME->path[firstStep].z;
        GAME->first.x = STATE->backPoint.x;
        GAME->first.z = STATE->backPoint.z;
    }
    if (STATE->fielder < 7 && STATE->unk50 == 0) {
        f32 closePace;
        f32 safePace;
        f32 otherPace;
        u8 step;
        u8 closeStep;
        u8 safeStep;
        u8 otherStep;
        if (STATE->fielder == 3) {
            other = 4;
        }
        if (STATE->fielder == 5) {
            other = 6;
        }
        if (STATE->fielder == 1) {
            if (*(f32 *)(gAtBat + 0x37634) < 0.0f) {
                other = 6;
            } else {
                other = 4;
            }
        }
        safePace = 0.0f;
        closePace = 0.0f;
        otherPace = 0.0f;
        safeStep = 0;
        closeStep = 0;
        otherStep = 0;
        for (step = 1; step < 31; step++) {
            if ((STATE->fielder == 4 || STATE->fielder == 6) && step >= 20) {
                continue;
            }
            if (other != 0) {
                u8 otherSpeed;
                dist = Math_GetDistance(FIELDER[other].x, FIELDER[other].z, GAME->path[step].x, GAME->path[step].z);
                if (0.0f != dist) {
                    pace = step * 6 / dist;
                } else {
                    pace = 0.0f;
                }
                otherSpeed = s_speedClass[FIELDER[other].speed];
                if (lbl_1_bss_13642 == 4) {
                    limit = s_infieldPace[otherSpeed];
                } else {
                    limit = s_infieldPace[otherSpeed] * s_levelFactor[lbl_1_bss_13642];
                }
                if (pace > s_margin * limit) {
                    otherPace = pace;
                    otherStep = step;
                    other = 0;
                } else if (pace > otherPace) {
                    otherPace = pace;
                    otherStep = step;
                }
            }
            if (STATE->unk150 != 0) {
                dist = Math_GetDistance(FIELDER[STATE->fielder].x, FIELDER[STATE->fielder].z, GAME->path[step].x, GAME->path[step].z);
                if (0.0f != dist) {
                    pace = step * 6 / dist;
                } else {
                    pace = 0.0f;
                }
                if (lbl_1_bss_13642 == 4) {
                    lbl_1_bss_13644 = s_infieldPace[speed];
                } else {
                    lbl_1_bss_13644 = s_infieldPace[speed] * s_levelFactor[lbl_1_bss_13642];
                }
                if (pace > lbl_1_bss_13644) {
                    if (GAME->path[step].height <= 1.7f) {
                        safePace = pace;
                        safeStep = step;
                        STATE->unk151 = 1;
                        STATE->unk150 = 0;
                    } else if (pace > safePace) {
                        safePace = pace;
                        safeStep = step;
                    }
                } else if (pace > closePace) {
                    closePace = pace;
                    closeStep = step;
                }
            }
        }
        if (safeStep != 0) {
            STATE->catchTime = safeStep * 6;
            STATE->catchPoint.x = GAME->path[safeStep].x;
            STATE->catchPoint.z = GAME->path[safeStep].z;
        } else {
            STATE->catchTime = closeStep * 6;
            STATE->catchPoint.x = GAME->path[closeStep].x;
            STATE->catchPoint.z = GAME->path[closeStep].z;
        }
        if (GAME->stopTime > STATE->catchTime && GAME->stopTime - GAME->bounceTime > 90) {
            STATE->catchTime = GAME->stopTime;
            STATE->catchPoint.x = GAME->stop.x;
            STATE->catchPoint.z = GAME->stop.z;
        }
        if (otherStep != 0) {
            if (other == 0) {
                STATE->unk152 = 1;
            }
            STATE->otherTime = otherStep * 6;
            STATE->otherPoint.x = GAME->path[otherStep].x;
            STATE->otherPoint.z = GAME->path[otherStep].z;
        } else {
            STATE->otherTime = STATE->catchTime;
            STATE->otherPoint.x = STATE->catchPoint.x;
            STATE->otherPoint.z = STATE->catchPoint.z;
        }
        GAME->first.x = STATE->backPoint.x;
        GAME->first.z = STATE->backPoint.z;
    } else {
        f32 bouncePace;
        f32 beforePace;
        f32 x;
        f32 z;
        f32 safe;
        f32 close;
        u16 rebound;
        s32 reach;
        dist = Math_GetDistance(MAN_X(STATE->fielder - 1), MAN_Z(STATE->fielder - 1), GAME->bounce.x, GAME->bounce.z);
        if (0.0f != dist) {
            bouncePace = GAME->bounceTime / dist;
        } else {
            bouncePace = -1.0f;
        }
        dist = Math_GetDistance(MAN_X(STATE->fielder - 1), MAN_Z(STATE->fielder - 1), GAME->before.x, GAME->before.z);
        if (0.0f != dist) {
            beforePace = GAME->beforeTime / dist;
        } else {
            beforePace = -1.0f;
        }
        dist = Math_GetDistance(MAN_X(STATE->fielder - 1), MAN_Z(STATE->fielder - 1), GAME->stop.x, GAME->stop.z);
        if (0.0f != dist) {
            STATE->stopPace = GAME->stopTime / dist;
        } else {
            STATE->stopPace = -1.0f;
        }
        x = GAME->bounce.x + 2.0f * (GAME->bounce.x - GAME->before.x);
        z = GAME->bounce.z + 2.0f * (GAME->bounce.z - GAME->before.z);
        rebound = GAME->bounceTime + (GAME->bounceTime - GAME->beforeTime) * 2;
        dist = Math_GetDistance(MAN_X(STATE->fielder - 1), MAN_Z(STATE->fielder - 1), x, z);
        if (0.0f != dist) {
            pace = rebound / dist;
        } else {
            pace = -1.0f;
        }
        if (lbl_1_bss_13642 >= 2 && GAME->bounceTime > 180 && STATE->fielder > 6 && GAME->outs < 2 && gMatch[0x19F80] != 0xFF &&
            bouncePace > s_easyPace[speed] * s_levelFactor[lbl_1_bss_13642] && pace > s_easyPace[speed] * s_levelFactor[lbl_1_bss_13642]) {
            STATE->pace = pace;
            STATE->unk153 = 2;
            GAME->first.x = x;
            GAME->first.z = z;
            GAME->reboundTime = rebound;
            STATE->unk150 = 0;
        } else {
            if (bouncePace > beforePace) {
                STATE->pace = bouncePace;
            } else {
                STATE->pace = beforePace;
                STATE->unk154 = STATE->fielder;
            }
            if (STATE->pace > 7.5f * s_levelFactor[lbl_1_bss_13642] && STATE->fielder < 7) {
                STATE->unk153 = 1;
                STATE->unk150 = 0;
            } else {
                limit = s_easyPace[speed] * s_levelFactor[lbl_1_bss_13642];
                if (STATE->pace > limit) {
                    STATE->unk153 = 1;
                    STATE->unk150 = 0;
                } else {
                    safe = s_safePace[speed] * s_levelFactor[lbl_1_bss_13642];
                    if (STATE->pace > safe) {
                        STATE->unk150 = 0;
                    } else {
                        close = s_closePace[speed] * s_levelFactor[lbl_1_bss_13642];
                        if (STATE->fielder > 6 && bouncePace > beforePace) {
                            close = 0.5f * (close + safe);
                        }
                        reach = 1;
                        if (kind > 1) {
                            if (STATE->pace < close) {
                                reach = 0;
                            }
                            if (STATE->stopPace >= s_reboundPace[speed] * s_levelFactor[lbl_1_bss_13642]) {
                                reach = 0;
                            }
                        } else if (STATE->pace < 0.9f * close) {
                            reach = 0;
                        }
                        if (reach != 0) {
                            STATE->unk150 = 1;
                        } else if (STATE->stopPace >= s_reboundPace[speed] * s_levelFactor[lbl_1_bss_13642] || GAME->stopTime > 180) {
                            GAME->first.x = GAME->stop.x;
                            GAME->first.z = GAME->stop.z;
                            STATE->backTime = GAME->stopTime;
                            STATE->backPoint.x = GAME->stop.x;
                            STATE->backPoint.z = GAME->stop.z;
                            STATE->unk150 = 2;
                        } else {
                            STATE->unk150 = 3;
                            GAME->first.x = GAME->path[firstStep].x;
                            GAME->first.z = GAME->path[firstStep].z;
                        }
                    }
                }
            }
        }
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
extern void CommentaryTask_CallHit(void *);
extern void Umpire_InitForPlay(void);
extern void Defense_GiveHitOrders(void);
extern void Play_StartOverFence(void);
extern void Ballpark_SetHomeRunShow(void *p, s32 arg);
/* A ball in play starts: works out who runs for it. */
void Play_StartHit(void) {
    Ball_StartPlay(0);
    if (gMatch[0x3AE] == 3 || gMatch[0x3AE] == 4) {
        Defense_InitFielders();
        Defense_PrepareForHit();
        Defense_CalcMeetingPoints();
        Defense_GiveHitOrders();
        Hud_StartFielderName();
        Ball_StartPlay(0);
        Runner_InitBatterRun();
        Umpire_InitForPlay();
        Bat_StartLoose();
        gField[9] = 1;
        *(f32 *)(gField + 0x3210) = 0.0f;
        *(f32 *)(gField + 0x3214) = -10000.0f;
        *(f32 *)(gField + 0x3218) = 10000.0f;
        Play_StartOverFence();
        gField[0] = 3;
        gField[1] = 0;
        PlayCamera_Start(Ballpark_GetStadium() + 0x40, 0xB);
        Ballpark_SetHomeRunShow(gStadium, 1);
        PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    } else {
        Defense_InitFielders();
        Defense_PrepareForHit();
        Ball_LaunchFromBat(0);
        Defense_InitFielders();
        Defense_PrepareForHit();
        Defense_CalcMeetingPoints();
        Defense_GiveHitOrders();
        Hud_StartFielderName();
        Runner_InitBatterRun();
        Umpire_InitForPlay();
        PlayCamera_Start(Ballpark_GetStadium() + 0x40, gField[0x5C]);
        Bat_StartLoose();
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallHit(CommentaryTask_Get());
        }
        if (Announcer_Get() != 0) {
            fn_1_23483C(Announcer_Get());
        }
    }
}

#undef GAME
#undef STATE
#undef FIELDER
#undef MEN
#undef MAN_X
#undef MAN_Z

/* Starts the play of a stolen base, with the ball in the catcher's hands. */
void Play_StartSteal(void) {
    extern void Ball_StartPlay(s32);
    extern void Ball_LaunchFromBat(s32);
    extern void Defense_InitFielders(void);
    extern void Hud_StartFielderName(void);
    extern void Umpire_InitForPlay(void);
    extern void Defense_GiveStealOrders(void);
    extern void Runner_AwardNextBase(u8);
    extern void Runner_InitBatterRun(void);
    extern void Runner_InitBatterAtPlate(void);
    extern void PlayCamera_Start(u8 *, u8);
    extern u8 *Ballpark_GetStadium(void);
    extern void Ball_GiveToFielder(void);
    extern void PlayCamera_Update(void *);
    u32 i;
    *(s8 *)(gField + 0x56) = -1;
    Ball_StartPlay(0);
    Defense_InitFielders();
    Defense_GiveStealOrders();
    if (gMatch[0x3D] == 0) {
        Runner_InitBatterAtPlate();
    } else {
        *(u16 *)(gField + 0x1E) = 0x168;
        Runner_InitBatterRun();
        for (i = (u8)((s32)gField[0x230A] != 3 ? 0 : ((s32)gField[0x23B6] != 5 ? 1 : ((s8)gField[0x2462] != 7 ? 2 : 3))); i < 4; i--) {
            Runner_AwardNextBase(i);
        }
    }
    Umpire_InitForPlay();
    PlayCamera_Start(Ballpark_GetStadium() + 0x40, gField[0x5C]);
    Hud_StartFielderName();
    gField[0x31FC] = 1;
    gCurrentFielder = gField + gField[0x31FC] * 0x150 + 0x2B0;
    gCurrentFielder[0xC] = 5;
    gCurrentFielder[0xD] = 0;
    Ball_GiveToFielder();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    *(u16 *)(gField + 2) = 0x50;
    gField[0xA] = 1;
    gField[0x3202] = 1;
    gField[0x39] = gField[0x3204];
    gField[0xB0] = 1;
    gField[0x31FE] = 1;
    *(u16 *)(gField + 6) = 1;
    gField[0x3201] = 1;
}
/* Starts the play of a pickoff, with the pitcher already throwing to the base. */
void Play_StartPickoff(void) {
    extern void Pitcher_PlayPickoffMotion(u8);
    extern void Ball_StartPlay(s32);
    extern void Ball_Update(void);
    extern void Ball_GiveToFielder(void);
    extern void Ball_ThrowToBase(u8);
    extern void Defense_InitFielders(void);
    extern void Fielder_ThrowToOrderedBase(void);
    extern void Fielder_LetBallGo(void);
    extern void Hud_StartFielderName(void);
    extern void Umpire_InitForPlay(void);
    extern void Defense_GivePickoffOrders(void);
    extern void Runner_InitBatterAtPlate(void);
    extern void PlayCamera_Start(u8 *, u8);
    extern u8 *Ballpark_GetStadium(void);
    extern u8 *gAtBat;
    s32 i;
    *(s8 *)(gField + 0x56) = -1;
    *(u16 *)(gField + 2) = 0x14;
    *(u16 *)(gField + 0x1E) = 0x3C;
    Ball_StartPlay(0);
    Defense_InitFielders();
    Defense_GivePickoffOrders();
    Runner_InitBatterAtPlate();
    Umpire_InitForPlay();
    PlayCamera_Start(Ballpark_GetStadium() + 0x40, gField[0x5C]);
    Hud_StartFielderName();
    gField[0x31FC] = 0;
    gCurrentFielder = gField + gField[0x31FC] * 0x150 + 0x2B0;
    gCurrentFielder[0xC] = 5;
    gCurrentFielder[0xD] = 0;
    Ball_GiveToFielder();
    *(u16 *)(gField + 2) = 0x50;
    gField[0xA] = 1;
    gField[0x3202] = 1;
    gField[0x39] = gField[0x3204];
    gField[0xB0] = 1;
    gField[0x31FE] = 1;
    *(u16 *)(gField + 6) = 1;
    gField[0x3201] = 1;
    Fielder_ThrowToOrderedBase();
    Pitcher_PlayPickoffMotion(gField[0x31FC]);
    Ball_ThrowToBase(gField[0x25]);
    gAtBat[0x37584] = 0;
    Fielder_LetBallGo();
    gCurrentFielder[0xC] = 8;
    gCurrentFielder[0xD] = 2;
    for (i = 0; i < 5; i++) {
        *(u16 *)(gField + 2) += 1;
        Ball_Update();
    }
}
void Defense_GiveWildPitchOrders(void);
/* Starts the play of a wild pitch. */
void Play_StartWildPitch(void) {
    extern void Ball_StartPlay(s32);
    extern void Ball_LaunchFromBat(s32);
    extern void Defense_InitFielders(void);
    extern void Hud_StartFielderName(void);
    extern void Umpire_InitForPlay(void);
    extern void Defense_GiveWildPitchOrders(void);
    extern void Runner_AwardNextBase(u8);
    extern void Runner_InitBatterRun(void);
    extern void Runner_InitBatterAtPlate(void);
    extern void PlayCamera_Start(u8 *, u8);
    extern u8 *Ballpark_GetStadium(void);
    u32 i;
    *(s8 *)(gField + 0x56) = -1;
    Ball_LaunchFromBat(0);
    Ball_StartPlay(1);
    Defense_InitFielders();
    Defense_GiveWildPitchOrders();
    if (gMatch[0x3D] == 0) {
        Runner_InitBatterAtPlate();
    } else {
        *(u16 *)(gField + 0x1E) = 0x168;
        Runner_InitBatterRun();
        for (i = (u8)((s32)gField[0x230A] != 3 ? 0 : ((s32)gField[0x23B6] != 5 ? 1 : ((s8)gField[0x2462] != 7 ? 2 : 3))); i < 4; i--) {
            Runner_AwardNextBase(i);
        }
    }
    Umpire_InitForPlay();
    PlayCamera_Start(Ballpark_GetStadium() + 0x40, gField[0x5C]);
    Hud_StartFielderName();
    gField[0xA] = 1;
    gField[0x3202] = 1;
    gField[0x39] = gField[0x3204];
    gField[0xB0] = 1;
    gField[0x31FE] = 1;
    *(u16 *)(gField + 6) = 1;
}

/* Starts the play of a bunt. */
void Play_StartBunt(void) {
    Ball_LaunchFromBat(0);
    Defense_InitFielders();
    Defense_PrepareForHit();
    Defense_CalcMeetingPoints();
    Defense_GiveBuntOrders();
    Ball_StartPlay(0);
    Runner_InitBatterRun();
    Umpire_InitForPlay();
    PlayCamera_Start(Ballpark_GetStadium() + 0x40, gField[0x5C]);
    Bat_StartLoose();
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallBunt(CommentaryTask_Get());
    }
    if (Announcer_Get() != 0) {
        fn_1_23483C(Announcer_Get());
    }
}

/* Starts the play when the third strike is a wild pitch and the batter may run to first. */
void Play_StartStrikeoutWildPitch(void) {
    ((s8 *)gField)[0x56] = -0x80;
    Ball_LaunchFromBat(0);
    Ball_StartPlay(0);
    Defense_InitFielders();
    Defense_GiveWildPitchOrders();
    Runner_InitBatterRun();
    Umpire_InitForPlay();
    PlayCamera_Start(Ballpark_GetStadium() + 0x40, gField[0x5C]);
    Hud_StartFielderName();
    gField[0x39] = gField[0x3204];
    gField[0xB0] = 1;
    gField[0x31FE] = 1;
    *(u16 *)(gField + 6) = 1;
}

extern void Runner_InitBatterAtPlate(void);
extern void Runner_AwardNextBase(u8);
#pragma dont_inline on
/* Starts the play when the catcher lets the ball go by. */
void Play_StartPassedBall(void) {
    u32 i;
    *(s8 *)(gField + 0x56) = -1;
    Ball_StartPlay(1);
    Defense_InitFielders();
    Defense_GivePassedBallOrders();
    if (gMatch[0x3D] == 0) {
        Runner_InitBatterAtPlate();
    } else {
        *(u16 *)(gField + 0x1E) = 360;
        Runner_InitBatterRun();
        i = (u8)((s32)gField[0x230A] != 3 ? 0 : (s32)gField[0x23B6] != 5 ? 1 : *(s8 *)(gField + 0x2462) != 7 ? 2 : 3);
        for (; i < 4; i--) {
            Runner_AwardNextBase(i);
        }
    }
    Umpire_InitForPlay();
    PlayCamera_Start(Ballpark_GetStadium() + 0x40, gField[0x5C]);
    Hud_StartFielderName();
    gField[0xA] = 1;
    gField[0x3202] = 1;
    gField[0x39] = gField[0x3204];
    gField[0xB0] = 1;
    gField[0x31FE] = 1;
    *(u16 *)(gField + 6) = 1;
}
#pragma dont_inline reset

/* Starts the play when the catcher lets the third strike go by and the batter may run to first. */
void Play_StartStrikeoutPassedBall(void) {
    ((s8 *)gField)[0x56] = -0x80;
    Ball_LaunchFromBat(0);
    Ball_StartPlay(0);
    Defense_InitFielders();
    Defense_GivePassedBallOrders();
    Runner_InitBatterRun();
    Umpire_InitForPlay();
    PlayCamera_Start(Ballpark_GetStadium() + 0x40, gField[0x5C]);
    Hud_StartFielderName();
    gField[0x39] = gField[0x3204];
    gField[0xB0] = 1;
    gField[0x31FE] = 1;
    *(u16 *)(gField + 6) = 1;
}

/* Starts a scene on the field without a live ball: everyone goes to his place and the umpires come from home
   plate. */
void Play_StartWithoutBall(void) {
    gField[0x31FE] = 1;
    gField[0x3202] = 1;
    gField[0x3204] = 0;
    *(f32 *)(gField + 0x3210) = 0.0f;
    *(f32 *)(gField + 0x3214) = 0.0f;
    *(f32 *)(gField + 0x3218) = 10.0f;
    Defense_InitFielders();
    Defense_GiveIdleOrders();
    Runner_InitBatterOffPlate();
    Umpire_InitForPlay();
    Umpire_GatherAtHome();
}

/* Starts baserunning practice. */
void Practice_StartBaserunning(void) {
    ((s8 *)gField)[0x56] = -1;
    gField[0x5C] = 6;
    Runner_InitPracticeRunner(0);
    PlayCamera_Start(Ballpark_GetStadium() + 0x40, 6);
    *(u16 *)(gField + 2) = 0;
    gField[0xA] = 1;
    gField[0x3202] = 1;
    gField[0x39] = gField[0x3204];
    gField[0xB0] = 1;
    gField[0x31FE] = 1;
    *(u16 *)(gField + 6) = 1;
    gField[0x3201] = 1;
    gField[0] = 8;
    gField[1] = 0;
}

/* Joins the marks of the four runners, to know at once whether any of them has one. */
s16 Bases_GetRunnerFlags(void) {
    u8 *p = gField;
    return *(s16 *)(p + 0x2262) | *(s16 *)(p + 0x230E) | *(s16 *)(p + 0x23BA) | *(s16 *)(p + 0x2466);
}

/* Tells how far along the bases the most advanced runner is. */
s16 Bases_GetFurthestStep(void) {
    u8 *p = gField;
    s16 r = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (r < (s8)p[0x225E + i * 0xAC]) {
            r = (s8)p[0x225E + i * 0xAC];
        }
    }
    return r;
}
#pragma opt_optimizecontrolflow off
static inline s32 adj3DADBC(u8 c) {
    if (c < 0x1F) return 1;
    if (c < 0x40) return 0;
    return c < 0x6F ? -1 : 0;
}
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
void Play_RecordResult(void);
void Play_StartOverFence(void);
extern void Hud_HideFielderName(void);
extern void Hud_UpdateScorePanel(void);
extern void Hud_UpdateFielderName(void);
extern void Hud_BlinkHitSign(void);
extern void Hud_HideRunnerMarkers(void);
extern void Hud_HideWindPanel(void);
extern void Defense_GoToDugout(void);
extern void Play_RecordBatterBases(void);
extern void Bat_UpdateLoose(void);
extern void Bases_RemoveRunner(u8);
extern void Bases_AdvanceRunner(u8, u8);
extern u32 Buttons_Get(void);
extern u32 Buttons_GetPressed(u32, s32, s32);
extern u8 *gReplay;
static inline void setStep3DA600(u8 s) {
    gField[0] = s;
    gField[1] = 0;
}
/* One of the four runners of the play. */
typedef struct {
    u8 pad0[0x2E];
    s8 base;
    u8 pad2F[2];
    u8 from;
    s16 flags;
    u8 pad34[0x78];
} Runner3DA600;
static inline Runner3DA600 *runner3DA600(u32 n) {
    return (Runner3DA600 *)(gField + 0x2230) + n;
}
static inline void back3DA600(Runner3DA600 *p) {
    if (p->base != 0) {
        if (p->flags < 0 && p->base < 7) {
            if (p->from != (((u8)p->base >> 1) & 3)) {
                Bases_AdvanceRunner(p->from, ((u8)p->base >> 1) & 3);
                if (p->from != 0) {
                    Bases_RemoveRunner(p->from);
                }
            }
        } else if (p->base != -0x80) {
            if (p->from != 0) {
                Bases_RemoveRunner(p->from);
            }
        }
    }
}
static inline void sendBack3DA600(void) {
    u32 i;
    Runner3DA600 *p;
    for (i = 3; i < 4; i--) {
        p = runner3DA600(i);
        back3DA600(p);
    }
}
/* The play is over: the runners who were still going come back, the outs are shown and the next man is asked for. */
static inline void endPlay3DA600(void) {
    if (gField[8] == 0) {
        sendBack3DA600();
    }
    Play_RecordResult();
    if (gReplay) {
        gReplay[0x150] = gField[0x19];
    }
    gField[0x1A] = gField[0x19];
    gField[0x19] = 0;
    if (!*(s8 *)(gField + 9) && !gField[0x54]) {
        Hud_HideFielderName();
    }
    gMatch[0x2C] = 1;
    setStep3DA600(0xB);
}
static inline void cutPlay3DA600(void) {
    gField[0x1DB] = 1;
    Defense_GoToDugout();
    gField[0x1DB] = 0;
    Hud_HideRunnerMarkers();
    Hud_HideWindPanel();
    Play_RecordResult();
    gField[0x19] = 0;
    setStep3DA600(5);
}
/* One frame of a live ball: moves the ball, the fielders and the runners, and sees whether the play has ended. */
void Play_UpdateLive(void) {
    s32 i;
    s32 y;
    u32 r4;
    u32 r7;
    (*(u16 *)(gField + 2))++;
    Play_UpdateCallText();
    Hud_BlinkHitSign();
    Hud_UpdateFielderName();
    Hud_UpdateScorePanel();
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    Bat_UpdateLoose();
    for (i = 0; i < 4; i++) {
        s8 c = gField[0x225E + i * 0xAC];
        if (c == (s8)gField[0x1E4 + i] && (c == 0 || c == 2 || c == 4 || c == 6 || c == 8 || c == -1)) {
            if (((u16 *)(gField + 0x1E8))[i] < 0xFFFF) {
                ((u16 *)(gField + 0x1E8))[i]++;
            }
        } else {
            ((u16 *)(gField + 0x1E8))[i] = 0;
        }
        gField[0x1E4 + i] = gField[0x225E + i * 0xAC];
    }
    if (*(f32 *)(gField + 0x3210) == *(f32 *)(gField + 0x1F0) && *(f32 *)(gField + 0x3214) == *(f32 *)(gField + 0x1F4) &&
        *(f32 *)(gField + 0x3218) == *(f32 *)(gField + 0x1F8) && !gField[0x3201]) {
        if (*(u16 *)(gField + 0x1FC) < 0xFFFF) {
            (*(u16 *)(gField + 0x1FC))++;
        }
    } else {
        *(u16 *)(gField + 0x1FC) = 0;
    }
    *(f32 *)(gField + 0x1F0) = *(f32 *)(gField + 0x3210);
    *(f32 *)(gField + 0x1F4) = *(f32 *)(gField + 0x3214);
    *(f32 *)(gField + 0x1F8) = *(f32 *)(gField + 0x3218);
    if (*(u16 *)(gField + 2) > 0x10 && !gMatch[0x3B]) {
        if (gField[0x3202] == 1 || gField[0x3201] == 1 || gField[8] == 1) {
            u32 f = *(u32 *)(gField + 0x1D4);
            if (!(f & 2)) {
                *(u32 *)(gField + 0x1D4) = f | 2;
            }
        }
    }
    if (Match_IsPracticeMode() && *(u16 *)(gGameState + 0x138) == 2) {
        gMatch[0x1C] = 0;
        if (Buttons_GetPressed(Buttons_Get(), 0, 0) & 1) {
            gMatch[0x2C] = 1;
        }
        if (gField[0x3200] || gField[8]) {
            gMatch[0x2C] = 1;
        }
        return;
    }
    if (gField[0xD]) {
        cutPlay3DA600();
        return;
    }
    r4 = gField[0x31FE];
    if (r4 && (*(s8 *)(gField + 9) || gField[0x54])) {
        Play_StartOverFence();
        return;
    }
    if (gField[8]  && (r4 || gField[0x3200])) {
        if (Match_IsHomeRunMode()) {
            *(u16 *)(gField + 0x1E) = 0xA;
        } else {
            *(u16 *)(gField + 0x1E) = 0x3C;
        }
        setStep3DA600(3);
        return;
    }
    if (!r4) {
        *(u16 *)(gField + 0x1E) = 0x78;
        return;
    }
    if (gMatch[0x59] || gMatch[0x5A] == 2) {
        Play_RecordBatterBases();
        cutPlay3DA600();
        return;
    }
    {
        s16 x = (*(s16 *)(gField + 0x2466) | *(s16 *)(gField + 0x23BA)) | (*(s16 *)(gField + 0x2262) | *(s16 *)(gField + 0x230E));
        if (x >= 0) {
            if (*(s16 *)(gField + 6) != 0 || gField[8] ) {
                if (--*(u16 *)(gField + 0x1E) != 0) {
                    return;
                }
                endPlay3DA600();
            } else {
                *(u16 *)(gField + 0x1E) = 0x78;
            }
            return;
        }
        if (x & 0x80) {
            *(u16 *)(gField + 0x1E) = 0x78;
            return;
        }
    }
    if (!gField[0x3202]) {
        *(u16 *)(gField + 0x1E) = 0x78;
        return;
    }
    y = (*(s8 *)(gField + 0x2464) | *(s8 *)(gField + 0x23B8)) | (*(s8 *)(gField + 0x2260) | *(s8 *)(gField + 0x230C));
    if (y) {
        *(u16 *)(gField + 0x1E) = 0x78;
        return;
    }
    if (*(s32 *)(gField + 0x11C) || *(s32 *)(gField + 0x124) || *(s32 *)(gField + 0x12C) || *(s32 *)(gField + 0x134)) {
        if (--*(u16 *)(gField + 0x1E) < 0x5A) {
            *(u16 *)(gField + 0x1E) = 0x5A;
        }
        return;
    }
    if (--*(u16 *)(gField + 0x1E) != 0) {
        return;
    }
    if (!gField[0x3201]) {
        *(u16 *)(gField + 0x1E) = 0xA;
        return;
    }
    endPlay3DA600();
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset

/* Closes a play and writes its result in the statistics. */
void Play_RecordResult(void) {
    void Play_ResolveResult(void);
    extern s32 Traits_HasMoodMaker(void *);
    extern void CommentaryTask_CallPlayResult(void *);
    extern u8 Play_CreditRunsBattedIn(void);
    extern void Match_NoteDecidingHit(void);
    extern void Match_RecordPlateAppearance(u16, s32);
    extern void PitchLog_SetResult(s32);
    extern u8 *gAtBat;
    s32 k;
    s32 d;
    u8 c;
    if (gField[0xE] != 0 || gField[0x22] != 0) {
        gField[8] = 0;
    }
    if (gField[8] != 0) {
        gField[0x19] = 0;
    }
    Play_ResolveResult();
    if (gField[8] != 0) {
        PitchLog_SetResult(0x88);
    }
    if (*(s16 *)(gField + 0x58) >= 0) {
        k = Play_CreditRunsBattedIn();
        Match_RecordPlateAppearance(*(u16 *)(gField + 0x58), k);
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallPlayResult(CommentaryTask_Get());
        }
        if (k > 0) {
            if (*(s16 *)(gField + 0x58) >= 0) {
                if (*(s16 *)(gField + 0x58) <= 0x1A && gField[0x2230] == 4) {
            *(s16 *)(gField + 0x2262) |= 0x2000;
                }
            }
        }
        if ((s8)Traits_HasMoodMaker(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0) {
            c = *(s16 *)(gField + 0x58);
            if (c < 0x1F) {
                d = 1;
            } else if (c < 0x40) {
                d = 0;
            } else {
                d = c < 0x6F ? -1 : 0;
            }
            gMatch[0x8C] = gMatch[0x8C] + d;
        }
    }
    Match_NoteDecidingHit();
    gAtBat[0x37776] = 0;
    gAtBat[0x37777] = 0;
    gAtBat[0x37778] = 0;
}
#pragma opt_optimizecontrolflow reset

extern void Announcer_CallOverFence(void *arg0);
void fn_1_3DC4E4(void);
/* The ball left the field: a home run or a ground-rule double begins. */
void Play_StartOverFence(void) {
    u8 *game = gField;
    s32 add = game[0x19];

    if (add != 0) {
        game[0x1B2] += add;
    } else {
        game[0x1B2] += game[0x18];
    }
    *(u16 *)(gField + 0x276) |= 4;
    gField[0x2281] = 15;
    gField[0x232D] = 15;
    gField[0x23D9] = 15;
    gField[0x2485] = 15;
    gField[0x1B] = 0;
    if ((s32)gField[0x54] == 0 && gMatch[0x88] != 2 && gMatch[0x88] != 1 &&
        gGameState[0xD] != 3 && gGameState[0xD] != 8) {
        fn_1_3DC4E4();
        if (Announcer_Get() != 0) {
            Announcer_CallOverFence(Announcer_Get());
        }
    }
    gField[0] = 4;
    gField[1] = 0;
}
/* Counts the runs of a home run and ends the play. */
void Play_ScoreHomeRun(void) {
    u32 i;
    gField[0x56] = 4;
    Bases_ScoreRunner(0);
    if ((s8)gField[9] != 0) {
        gField[0x19] = 1;
    } else {
        gField[0x19]++;
    }
    for (i = 1; i < 4; i++) {
        if (gMatch[i * 0x18 + 0x19F38] != 0xFF) {
            Bases_ScoreRunner(i);
            gField[0x19]++;
        }
    }
    Bases_RemoveRunner(1);
    Bases_RemoveRunner(2);
    Bases_RemoveRunner(3);
    Play_RecordResult();
    if (gReplay != 0) {
        gReplay[0x150] = gField[0x19];
    }
    gField[0x1A] = gField[0x19];
    gField[0x19] = 0;
    if ((s8)gField[9] == 0 && gField[0x54] == 0) {
        Hud_HideFielderName();
    }
    gMatch[0x2C] = 1;
    gField[0] = 0xB;
    gField[1] = 0;
    *(u16 *)(gMatch + 0x62) = 0;
}

/* Plays the sound of a run, except in Success mode when the inning has already ended. */
void Sound_PlayRunScored(void) {
    if (gGameState[0xD] == 4 && (gMatch[0x1C] > 2 || gField[0xD] != 0)) {
        return;
    }
    Sound_PlayEffect(Engine_GetSound(), 0x2006);
}
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
/* Moves everyone two bases on a ground-rule double and ends the play. */
void Play_ScoreGroundRuleDouble(void) {
    u32 i;
    gField[0x56] = 2;
    if (gField[0x19] < 2) {
        if (gField[0x19] == 0) {
            for (i = 3; i >= 2; i--) {
                if (gMatch[i * 0x18 + 0x19F38] != 0xFF) {
                    Bases_ScoreRunner(i);
                    gField[0x19]++;
                }
            }
            if (gField[0x19] != 0) {
                if (gGameState[0xD] != 4 || (gMatch[0x1C] <= 2 && gField[0xD] == 0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2006);
                }
            }
        } else if (gMatch[0x19F80] != 0xFF && gMatch[0x19F68] != 0xFF) {
            Bases_ScoreRunner(2);
            gField[0x19]++;
        }
    }
    Bases_RemoveRunner(2);
    Bases_RemoveRunner(3);
    Bases_AdvanceRunner(1, 3);
    Bases_AdvanceRunner(0, 2);
    Bases_RemoveRunner(1);
    Play_RecordResult();
    if (gReplay != 0) {
        gReplay[0x150] = gField[0x19];
    }
    gField[0x1A] = gField[0x19];
    gField[0x19] = 0;
    if ((s8)gField[9] == 0 && gField[0x54] == 0) {
        Hud_HideFielderName();
    }
    gMatch[0x2C] = 1;
    gField[0] = 0xB;
    gField[1] = 0;
}

void fn_1_3DB450(void) {
}
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
/* After a foul touches the ground, lets the play go on for a moment and ends it. */
void Play_UpdateFoul(void) {
    (*(u16 *)(gField + 2))++;
    Play_UpdateCallText();
    Hud_BlinkHitSign();
    Hud_UpdateFielderName();
    Hud_UpdateScorePanel();
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    Bat_UpdateLoose();
    if (--*(u16 *)(gField + 0x1E) == 0) {
        endPlay3DA600();
    }
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset

/* Runs the steps of a home run or a ground-rule double. */
void Play_UpdateOverFence(void) {
    extern u8 *gField;
    extern void (*gOverFenceSteps[])(void);
    gOverFenceSteps[gField[1]]();
}
void Ball_Update(void);
void Defense_UpdateFielders(void);
void Umpire_Update(void);
void Bases_Update(void);
void Play_UpdateCallText(void);
u8 Play_IsGameEndingHomeRun(void);
void PlayCamera_Update(void *);
void Hud_ShowBatterName(s32, s32);
#pragma dont_inline off
#pragma auto_inline on
/* His number in the batting order: the one of the change if there is one, or the one of the list. */
static inline u8 number3DB634(u8 *base, s32 place) {
    u8 no;
    if ((*(u8 **)(base - 0x60E8))[0x37] != 0) {
        no = (*(u8 **)(base - 0x60E8))[0x37];
    } else {
        no = (*(Team3D7C14 **)(base - 0x6110))->list[place].place;
    }
    return no;
}
/* Shows that the ball left the field: words, distance and the batter's home run number. */
void Play_ShowOverFence(void) {
    s32 k;
    (*(u16 *)(gField + 2))++;
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (gField[0x54] != 0) {
        for (k = 2; k < 4; k++) {
            if (gMatch[k * 0x18 + 0x19F38] < 0x28) gField[0x1B]++;
        }
        gField[0x1BF] = 0;
        if (gField[0x3202] == 0) Play_UpdateCallText();
    } else {
        Ballpark_SetHomeRunShow(gStadium, 1);
        gField[0x1B]++;
        for (k = 1; k < 4; k++) {
            if (gMatch[k * 0x18 + 0x19F38] < 0x28) gField[0x1B]++;
        }
        gField[0x1BF] = gField[0x1B];
    }
    if ((u8)(gMatch[0x3AE] + 0xFD) <= 1) {
        *(u16 *)(gField + 0x1E) = 0;
    } else if (Play_IsGameEndingHomeRun() != 0) {
        *(u16 *)(gField + 0x1E) = 100;
    } else {
        *(u16 *)(gField + 0x1E) = 60;
    }
    Hud_ShowHomeRunTitle();
    if (gField[0x54] == 0) {
        s32 found;
        u8 *base;
        u8 *game;
        int j;
        s32 n;
        u8 *play;
        n = fn_1_3F1650(**(s32 **)&lbl_1_bss_12068, gMatch[0x19F08]);
        if (gMatch[0x3D4] == 0) n = (u16)((u16)n + 1);
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (Season_IsRegularSeason(Season_GetCalendar()) == 0 || Season_IsAllStarDay(Season_GetCalendar()) != 0) n = 0;
        } else if (Match_IsLeagueMode() != 0) {
            if (*(s32 *)League_GetSaveData() == 1) n = 0;
        } else {
            n = 0;
        }
        game = gMatch;
        found = -1;
        for (j = 0; j < 40; j++) {
            if (sameMan3D7C14(&(*(Team3D7C14 **)(gMatch + 0x19EF0))->men[(*(Team3D7C14 **)(gMatch + 0x19EF0))->list[j].man], *(u32 *)(gField + 0x22C0))) {
                found = j;
                break;
            }
        }
        *(u16 *)(game + 0x3B0) = found;
        base = gMatch + 0x20000;
        play = gField;
        ((void (*)(s32, u8))Hud_ShowBatterName)(*(s32 *)(play + 0x22C0), number3DB634(base, found));
        Hud_ShowHomeRunPanel((u16)n);
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_NoteHomeRunDistance(CommentaryTask_Get());
        }
    }
    gField[1]++;
}
#pragma auto_inline reset
#pragma dont_inline reset

extern void Ballpark_SetCrowdLevel(void *, s32);
extern void Ballpark_SetFieldView(void *, s32);
void Play_ScoreGroundRuleDouble();
void Ball_Hide(void);
void Defense_ResetAfterHomeRun(void);
/* Waits a moment after the ball leaves and goes on to the trot around the bases, or ends a ground-rule double. */
void Play_WaitOverFence(void) {
    (*(u16 *)(gField + 2))++;
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (gField[0x54] != 0 && gField[0x3202] == 0) {
        Play_UpdateCallText();
    }
    if ((*(u16 *)(gField + 0x1E))-- == 0) {
        if (gField[0x54] != 0) {
            Play_ScoreGroundRuleDouble();
        } else {
            gField[0x3202] = 1;
            gField[0x3204] = 0;
            Defense_ResetAfterHomeRun();
            gField[0x5C] = 11;
            if (gGameState[0x12] != 0) {
                *(s32 *)(gMatch + 8) = 5;
            } else {
                *(s32 *)(gMatch + 8) = 4;
            }
            PlayCamera_Start(Ballpark_GetStadium() + 0x40, 11);
            PlayCamera_Update(Ballpark_GetStadium() + 0x40);
            Ballpark_SetCrowdLevel(gStadium, 0);
            Ballpark_SetFieldView(gStadium, 0);
            Ball_Hide();
            *(u16 *)(gField + 0x1E) = 100;
            gField[1]++;
        }
    }
}

extern u8 *Input_GetPad(s32 idx);
extern s32 PlayCamera_IsRunning(void *p);
extern int QuickPlay_IsActive(void);
extern void CommentaryTask_StopHomeRunCall(void *p);
extern void Play_ScoreGroundRuleDouble();
extern void Play_ScoreHomeRun();
/* Ends the home run scene early if the player presses the button, or when the home run ends the match and its
   camera is over. */
s32 Play_TrySkipHomeRun(void) {
    s32 flag = 0;

    if (((*(u32 *)(Input_GetPad(0) + 0x14) & 1) || (*(u32 *)(Input_GetPad(1) + 0x14) & 1)) && *(s8 *)(gField + 9) != 0) {
        flag = 1;
    } else if (Play_IsGameEndingHomeRun() != 0 && Ballpark_GetStadium() != 0 && PlayCamera_IsRunning(Ballpark_GetStadium() + 0x40) == 0) {
        flag = 1;
    }
    if (flag != 0) {
        if (Match_IsPracticeMode() == 0) {
            flag = 0;
            if (QuickPlay_IsActive() != 0) {
                flag = 1;
            }
            if (flag == 0 && CommentaryTask_Get() != 0) {
                CommentaryTask_StopHomeRunCall(CommentaryTask_Get());
            }
            Ballpark_SetHomeRunShow(gStadium, 0);
        }
        gField[0x200] = 1;
        if (gField[0x54] != 0) {
            Play_ScoreGroundRuleDouble();
        } else {
            Play_ScoreHomeRun();
        }
        return 1;
    }
    return 0;
}

#pragma dont_inline off
#pragma peephole off
#pragma dont_inline off
#pragma auto_inline on
/* Number of the man in play: the one of the change if there is one, or the one of the list. */
static inline u8 manNumber3DBD00(u8 *base, u8 *play) {
    u8 no;
    if ((*(u8 **)(base - 0x60E8))[0x37] != 0) {
        no = (*(u8 **)(base - 0x60E8))[0x37];
    } else {
        no = (*(u8 **)(base - 0x6110) + **(u8 **)(play + 0x22BC) * 6)[9];
    }
    return no;
}
/* Follows the batter around the bases until he touches home. */
void Play_UpdateHomeRunTrot(void) {
    u8 *play;
    u8 *base;
    (*(u16 *)(gField + 2))++;
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    play = gField;
    base = gMatch + 0x20000;
    ((void (*)(s32, u8))Hud_ShowBatterName)(*(s32 *)(play + 0x22C0), manNumber3DBD00(base, play));
    if (Play_TrySkipHomeRun() == 0 && gField[0x22B0] != 0) {
        gField[0x2280] = 0;
        Hud_StartRunsCard();
        if (Announcer_Get() != 0) {
            Announcer_CallRunsCard(Announcer_Get());
        }
        gField[1]++;
    }
}
#pragma auto_inline reset
#pragma dont_inline reset
#pragma peephole reset
#pragma dont_inline reset
/* After the batter touches home, waits for the camera and sends him to the dugout. */
void Play_FinishHomeRunTrot(void) {
    extern void *gStadium;
    extern const f32 lbl_1_rodata_289FC;
    extern s32 Play_TrySkipHomeRun(void);
    extern s32 PlayCamera_IsRunning(void *);
    extern void Ballpark_SetHomeRunShow(void *, s32);
    extern void Runner_StartWalkOff(s32);
    extern void Play_ScoreGroundRuleDouble(void);
    extern void Play_ScoreHomeRun(void);
    (*(u16 *)(gField + 2))++;
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (Play_TrySkipHomeRun() != 0) {
        return;
    }
    if (Ballpark_GetStadium() != NULL && PlayCamera_IsRunning(Ballpark_GetStadium() + 0x40) != 0) {
        return;
    }
    Ballpark_SetHomeRunShow(gStadium, 0);
    Runner_StartWalkOff(0);
    *(f32 *)(gField + 0x223C) = lbl_1_rodata_289FC;
    gMatch[0x3D7] = 1;
    if (gField[0x54] != 0) {
        Play_ScoreGroundRuleDouble();
    } else {
        Play_ScoreHomeRun();
    }
}

/* Runs the scene after the third out or the end of the match, while the players leave the field. */
void Play_UpdateInningEnd(void) {
    *(u16 *)(gField + 2) += 1;
    lbl_1_data_131A20[gField[1]]();
}

/* Tells whether some injured player on either team has not been dealt with yet. */
s32 Injury_HasPending(void) {
    u32 n;
    u32 j;
    u8 flags;
    u8 *man;
    u32 i;
    n = (gMatch[0x29] != 0) + 9;
    for (i = 0; i < 2; i++) {
        if (i != 0) {
            man = *(u8 **)(lbl_1_bss_12068 + 8);
        } else {
            man = *(u8 **)(lbl_1_bss_12068 + 0xC);
        }
        for (j = 0; j < n; j++) {
            flags = man[7];
            if (!(flags & 4) && (flags & 2)) {
                return 1;
            }
            man += 6;
        }
    }
    return 0;
}

void Injury_RollRecovery(void *, u8);
#pragma use_lmw_stmw on
/* Decides at once, without the scene, which of the waiting injured players can go on. */
void Injury_ResolvePending(void) {
    u32 i;
    u32 n;
    u8 *e;
    u8 *p;
    u32 j;

    n = (gMatch[0x29] != 0) + 9;
    for (i = 0; i < 2; i++) {
        if (i != 0) {
            p = *(u8 **)(lbl_1_bss_12068 + 8);
        } else {
            p = *(u8 **)(lbl_1_bss_12068 + 0xC);
        }
        e = p + 7;
        for (j = 0; j < n; j++) {
            if (*e & 4) {
                *e = (u32)*e & ~4;
                Injury_RollRecovery(p, j);
                if (**(u8 **)(p + e[1] * 0x2C + 0x10C) == 0) {
                    *e = (u32)*e & ~2;
                }
            }
            e += 6;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma optimize_for_size on
/* One man of a team's list and the list itself. */
typedef struct {
    u8 pad0[3];
    u8 state;
    u8 pad4[2];
} ListMan3DC048;
typedef struct {
    u8 pad0[4];
    ListMan3DC048 men[10];
} List3DC048;
/* Marks the injured players that were not shown so that they are decided without the scene. */
void Injury_MarkAllPending(void) {
    u8 *state;
    u8 *man;
    u32 n;
    u8 flags;
    u32 i;
    if (gMatch[0x29] != 0) {
        n = 10;
    } else {
        n = 9;
    }
    for (; lbl_1_bss_13640 < 2; lbl_1_bss_13640++) {
        if (lbl_1_bss_13640 != 0) {
            man = *(u8 **)(lbl_1_bss_12068 + 8);
        } else {
            man = *(u8 **)(lbl_1_bss_12068 + 0xC);
        }
        
        for (i = lbl_1_bss_13641, state = &((List3DC048 *)man)->men[i].state; i < n; state += 6, i++) {
            u8 flags = *state;
            if (!(flags & 4) && (flags & 2)) {
                *state = flags | 4;
            }
        }
    }
}
#pragma optimize_for_size reset

/* Keeps moving everyone while the players leave the field. */
void Play_UpdateLeaveField(void) {
    Play_UpdateCallText();
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
}

typedef struct { u8 v; u8 p[3]; s16 t; u8 r[0xA6]; } E3DC138;
typedef struct { u8 pad[0x225E]; E3DC138 e[4]; } B3DC138;
/* In baserunning practice, tells how far the last runner has gone, or nothing if there is no room for another. */
s32 Practice_GetLastRunnerStep(void) {
    u8 i;
    u8 n = 0;
    s32 min = 8;
    for (i = 0; i < 4; i++) {
        if (((B3DC138 *)gField)->e[i].t < 0) {
            n++;
            if (min > (s8)((B3DC138 *)gField)->e[i].v) {
                min = ((B3DC138 *)gField)->e[i].v;
            }
        }
    }
    if (n == 4) {
        min = 0;
    }
    return min;
}
#pragma dont_inline off
#pragma auto_inline on
extern void Hud_UpdateRunnerName(void);
extern void Match_NextBatter(void);
/* The furthest base still to be run by the four runners, 0 when all of them are out. */
static inline u8 nearest3DC218(void) {
    s32 nearest;
    u8 out;
    u8 i;
    u8 *runner;
    nearest = 8;
    out = 0;
    for (i = 0; i < 4; i++) {
        runner = gField + i * 0xAC;
        if (*(s16 *)(runner + 0x2262) < 0) {
            out++;
            if (nearest > (s8)gField[i * 0xAC + 0x225E]) {
                nearest = gField[i * 0xAC + 0x225E];
            }
        }
    }
    if (out == 4) {
        nearest = 0;
    }
    return nearest;
}
/* One frame of baserunning practice: one button ends it and another brings a new runner. */
void Practice_UpdateBaserunning(void) {
    u32 buttons;
    if (gMatch[0x22] != 0) {
        *(u32 *)(gField + 0x28C) = 0;
        *(u32 *)(gField + 0x288) = 0;
    }
    (*(u16 *)(gField + 2))++;
    Hud_UpdateRunnerName();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Bases_Update();
    buttons = Buttons_GetPressed(Buttons_Get(), 0, 0);
    if (buttons & 1) {
        gMatch[0x2C] = 1;
    } else if (gMatch[0x22] == 0 && (buttons & 2)) {
        if (nearest3DC218() > 1) {
            Match_NextBatter();
            Runner_TryAddPracticeRunner();
        }
    }
}
#pragma auto_inline reset
#pragma dont_inline reset

void fn_1_3DC3C4(void) {
    (*(u16 *)(gField + 2))++;
    Play_UpdateCallText();
    Hud_BlinkHitSign();
    Hud_UpdateFielderName();
    Hud_UpdateScorePanel();
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (--(*(u16 *)(gField + 0x1E)) == 0) {
        gMatch[0x5E] = 3;
        Match_SetPhase(6);
        Screen_StartFadeOut(0xC);
        gField[0] = 0xB;
        gField[1] = 0;
    }
}

/* Keeps everyone moving after the play has ended, until the match goes on. */
void Play_UpdateFinished(void) {
    *(u16 *)(gField + 2) += 1;
    Ball_Update();
    PlayCamera_Update(Ballpark_GetStadium() + 0x40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    Play_UpdateCallText();
}

/* Changes the stage in which a play is. */
void Play_SetState(u8 arg0) {
    gField[0] = arg0;
    gField[1] = 0;
}

void fn_1_3DC4E4(void) {
    s32 t = gField[0x114];
    u32 mode;
    switch (t) {
    case 1:
    case 2:
    case 3:
        mode = 2;
        break;
    case 4:
        mode = 3;
        break;
    case 5:
        mode = 4;
        break;
    default:
        mode = 1;
        break;
    }
    if (Play_IsGameEndingHomeRun()) {
        Sound_PlayEffect(Engine_GetSound(), 0);
    } else if (mode == 1) {
        Sound_PlayEffect(Engine_GetSound(), 0x3c0a);
    } else if (mode == 2) {
        Sound_PlayEffect(Engine_GetSound(), 0);
    } else if (mode == 3) {
        Sound_PlayEffect(Engine_GetSound(), 0);
    } else if (mode == 4) {
        Sound_PlayEffect(Engine_GetSound(), 0);
    }
}

/* Makes room in memory for everything about a play. */
s32 Play_Create(void) {
    if (gField != 0) {
        Memory_Free(gField);
        gField = 0;
    }
    gField = Heap_Alloc(gMem1Heap, 0x325c, 0x20);
    if (gField == 0) {
        return 0;
    }
    Play_ClearMemory();
    return 1;
}

/* Frees the memory of the play. */
void Play_Destroy(void) {
    if (gField != 0) {
        Memory_Free(gField);
        gField = 0;
    }
}
#pragma cplusplus on
u8 *gField;
u8 *gCurrentFielder;
u8 *gCurrentRunner;
/* Sets all the data of the play to zero when it is created. */
void Play_ClearMemory(void)
{
    memset(gField, 0, 0x2B0);
    memset(gField + 0x2230, 0, 0xD70);
    memset(gField + 0x2B0, 0, 0x1F80);
    memset(gField + 0x2FA0, 0, 0x44);
    memset(gField + 0x2FE4, 0, 0x18);
    memset(gField + 0x3014, 0, 0x1C);
    memset(gField + 0x3030, 0, 0x2C);
    memset(gField + 0x305C, 0, 0x1A0);

    gCurrentFielder = 0;
    gCurrentRunner = 0;
    gField[0x31FC] = 0;
    gField[0x31FD] = 0;
    gField[0x31FE] = 0;
    gField[0x31FF] = 0;
    gField[0x3200] = 0;
    gField[0x3201] = 0;
    gField[0x3202] = 0;
    gField[0x3204] = 0;
    gField[0x3205] = 0;
    gField[0x3206] = 0;
    gField[0x3207] = 0;
    gField[0x3208] = 0;
    gField[0x3209] = 0;
    gField[0x320B] = 0;
    gField[0x320C] = 0;
    *(f32 *)(gField + 0x3210) = 0.0f;
    *(f32 *)(gField + 0x3214) = 0.0f;
    *(f32 *)(gField + 0x3218) = 0.0f;
    *(f32 *)(gField + 0x321C) = 0.0f;
    *(f32 *)(gField + 0x3220) = 0.0f;
    *(f32 *)(gField + 0x3224) = 0.0f;
    *(f32 *)(gField + 0x3228) = 0.0f;
    *(f32 *)(gField + 0x322C) = 0.0f;
    *(f32 *)(gField + 0x3230) = 0.0f;
    *(f32 *)(gField + 0x3234) = 0.0f;
    *(f32 *)(gField + 0x3238) = 0.0f;
    *(f32 *)(gField + 0x323C) = 0.0f;
    *(f32 *)(gField + 0x3240) = 0.0f;
    *(f32 *)(gField + 0x3244) = 0.0f;
    *(f32 *)(gField + 0x3248) = 0.0f;
    *(s32 *)(gField + 0x324C) = 0;
    *(f32 *)(gField + 0x3250) = 0.0f;
    gField[0x3258] = 0;
    *(s32 *)(gField + 0x3254) = 0;
    gField[0x3259] = 0;
}

#pragma cplusplus reset

extern u8 gMirroredDirs[];
void PlayScene_SetCursorShape(void *, s32, s32);
void PlayScene_HideCursor(void *, s32);
void PlayScene_SetCursorTurn(void *, s32, s32);
void PlayScene_SpinCursor(void *, s32, s32);
void PlayScene_ShowCursor(void *, s32);
void PlayScene_PlaceCursor(void *, void *, s32);

/* Gives the mirrored version of a direction or catch motion, for those who throw with the other hand. */
u8 Anim_MirrorDir(s32 arg0) {
    return gMirroredDirs[arg0];
}

/* Shows and turns the mark over the fielder the player controls. */
void Defense_ShowCursor(void *arg0) {
    s32 id;

    if (Play_GetScene() != 0) {
        PlayScene_ShowCursor(Play_GetScene(), 0);
        if (gField[0x2C] != 0 && *(u16 *)(gField + 2) < 30 && (*(u16 *)(gField + 2) & 1)) {
            PlayScene_HideCursor(Play_GetScene(), 0);
        }
        if (gField[0x113] != 0) {
            PlayScene_SetCursorTurn(Play_GetScene(), 0, 0);
        } else {
            if (gField[0x3201] != 0) {
                if (gMatch[0x60] != 0) {
                    id = 0x24;
                } else {
                    id = 0x12;
                }
            } else {
                id = 9;
            }
            PlayScene_SpinCursor(Play_GetScene(), id, 0);
        }
        PlayScene_PlaceCursor(Play_GetScene(), arg0, 0);
    }
}

#pragma push
#pragma opt_optimizecontrolflow off
/* Gives the mark over the fielder its normal look. */
void Defense_SetCursorFree(void) {
    if (Play_GetScene() != 0 && gField[0xd] == 0) {
        switch ((s8)gField[9]) {
        case 0:
            PlayScene_SetCursorShape(Play_GetScene(), 0, 0);
            break;
        }
    }
}
#pragma pop

void Defense_SetCursorOnBase(void);

#pragma push
#pragma opt_optimizecontrolflow off
/* Gives the mark over the fielder the look of one standing on a base. */
void Defense_SetCursorOnBase(void) {
    if (Play_GetScene() != 0 && gField[0xd] == 0) {
        switch ((s8)gField[9]) {
        case 0:
            PlayScene_SetCursorShape(Play_GetScene(), 1, 0);
            break;
        }
    }
}
#pragma pop

void Defense_SetCursorUnderFly(void);

#pragma push
#pragma opt_optimizecontrolflow off
/* Gives the mark over the fielder the look of one ready under a fly. */
void Defense_SetCursorUnderFly(void) {
    if (Play_GetScene() != 0 && gField[0xd] == 0) {
        switch ((s8)gField[9]) {
        case 0:
            PlayScene_SetCursorShape(Play_GetScene(), 2, 0);
            break;
        }
    }
}
#pragma pop
void PlayScene_HideCursor(void *, s32);
/* Hides the mark over the fielder the player controls. */
void Defense_HideCursor(void) {
    if (Play_GetScene() != 0) {
        PlayScene_HideCursor(Play_GetScene(), 0);
    }
}

/* Hides the second mark at the start of a play. */
void Defense_ResetHelperCursor(void) {
    if (Play_GetScene() != 0) {
        PlayScene_HideCursor(Play_GetScene(), 1);
    }
}

extern void PlayScene_SpinCursor(void *, s32, s32);
extern void PlayScene_ShowCursor(void *, s32);
extern void PlayScene_PlaceCursor(void *, void *, s32);
/* Shows the second mark over the fielder who helps. */
void Defense_ShowHelperCursor(void *arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SpinCursor(Play_GetScene(), 9, 1);
        PlayScene_ShowCursor(Play_GetScene(), 1);
        PlayScene_PlaceCursor(Play_GetScene(), arg0, 1);
        PlayScene_SetCursorShape(Play_GetScene(), 3, 1);
    }
}

int QuickPlay_IsActive(void);
void MiniMatch_ShowBall(int);
void PlayScene_ShowBallShadow(void *);
void PlayScene_HideBallShadow(void *);
void PlayScene_HideBall(void *);
void PlayScene_ShowBall(void *);

/* Hides the second mark while nobody helps. */
void Defense_HideHelperCursor(void) {
    if (Play_GetScene() != 0) {
        PlayScene_HideCursor(Play_GetScene(), 1);
    }
}

/* Shows or hides the ball according to whether it can be seen. */
void Ball_UpdateVisibility(void) {
    if (Play_GetScene() != 0) {
        if (gField[0x2FBE] != 0) {
            PlayScene_ShowBallShadow(Play_GetScene());
        } else {
            PlayScene_HideBallShadow(Play_GetScene());
        }
    }
}

/* Hides the ball and its shadow. */
void Ball_Hide(void) {
    gField[0x2FBE] = 0;
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_ShowBall(0);
    }
    if (Play_GetScene() != 0) {
        PlayScene_HideBallShadow(Play_GetScene());
        PlayScene_HideBall(Play_GetScene());
    }
}

/* Shows the ball and its shadow again. */
void Ball_Show(void) {
    gField[0x2FBE] = 1;
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_ShowBall(1);
    }
    if (Play_GetScene() != 0) {
        PlayScene_ShowBallShadow(Play_GetScene());
        PlayScene_ShowBall(Play_GetScene());
    }
}

void fn_1_3DCCA0(int arg0) {
    (gField + arg0 * 0xAC)[0x228C] = 1;
}

extern void PlayScene_ShowRunner(void *, u8);
extern void PlayScene_HideRunner(void *, u8);
void fn_1_3DCCBC(void) {
    gField[0x228C] = 1;
}

/* Shows or hides the four runners according to whether they are on the field. */
void Runner_UpdateVisibility(void) {
    u32 i;
    if (Play_GetScene() == 0) return;
    for (i = 0; i < 4; i++) {
        u8 *p = gField + i * 0xac;
        if ((s8)p[0x225e] != 0) {
            u8 t = p[0x2230];
            if (t == 6 && p[0x2231] == 1) {
                PlayScene_HideRunner(Play_GetScene(), i);
            } else if (t == 0xb && p[0x2231] != 3) {
                PlayScene_HideRunner(Play_GetScene(), i);
            } else {
                PlayScene_ShowRunner(Play_GetScene(), i);
            }
        }
    }
}

/* Shows or hides the batter who waits for his turn. */
void Runner_UpdateOnDeckVisibility(void) {
    if (Play_GetScene() != 0) {
        if ((s8)gField[0x250E] != 0) {
            PlayScene_ShowRunner(Play_GetScene(), 4);
        } else {
            PlayScene_HideRunner(Play_GetScene(), 4);
        }
    }
}

extern s32 PlayScene_IsRunnerMotionDone(void *, s32);
extern void PlayScene_ShowFielder(void *, u8);
extern void PlayScene_HideFielder(void *, u8);

/* Shows or hides the two base coaches. */
void Coach_UpdateVisibility(void) {
    u32 i;
    if (Play_GetScene() == 0) return;
    for (i = 5; i < 7; i++) {
        if ((s8)gField[i * 0xac + 0x225e] != 0) {
            PlayScene_ShowRunner(Play_GetScene(), i);
        } else {
            PlayScene_HideRunner(Play_GetScene(), i);
        }
    }
}

/* Tells whether a runner's motion has ended. */
s32 Runner_IsMotionDone(s32 arg0) {
    if (Play_GetScene() != 0) {
        return PlayScene_IsRunnerMotionDone(Play_GetScene(), arg0);
    }
    return 1;
}

/* Shows or hides the nine fielders according to whether they are on the field. */
void Fielder_UpdateVisibility(void) {
    u32 i;
    if (Play_GetScene() == 0) return;
    for (i = 0; i < 9; i++) {
        if (gField[i * 0x150 + 0x2be] != 0) {
            PlayScene_ShowFielder(Play_GetScene(), i);
        } else {
            PlayScene_HideFielder(Play_GetScene(), i);
        }
    }
}

/* Shows or hides the four umpires. */
void Umpire_UpdateVisibility(void) {
    u32 i;
    if (Play_GetScene() == 0) return;
    for (i = 9; i < 13; i++) {
        if (gField[i * 0x150 + 0x2be] != 0) {
            PlayScene_ShowFielder(Play_GetScene(), i);
        } else {
            PlayScene_HideFielder(Play_GetScene(), i);
        }
    }
}

extern s32 PlayScene_IsFielderMotionDone(void *, s32);
/* Tells whether the motion of a fielder or an umpire has ended. */
s32 Fielder_IsMotionDone(s32 arg0) {
    if (Play_GetScene() != 0) {
        return PlayScene_IsFielderMotionDone(Play_GetScene(), arg0);
    }
    return 1;
}

#pragma dont_inline off

const u8 lbl_1_rodata_28A74[76] = {
    65, 8, 0, 0, 65, 19, 51, 51, 65, 36, 204, 205, 0, 15, 0, 0, 63, 76, 204, 205, 63, 130, 143, 92, 63, 147, 51, 51,
    65, 11, 51, 51, 65, 6, 102, 102, 0, 30, 0, 0, 65, 24, 0, 0, 65, 12, 204, 205, 65, 40, 0, 0, 65, 19, 51, 51, 65,
    44, 204, 205, 65, 20, 204, 205, 65, 40, 0, 0, 65, 44, 204, 205, 0, 15, 0, 0
};
const s32 lbl_1_rodata_28AC0[2] = { 0, 0 };
void (*gOverFenceSteps[4])(void) = {
    (void (*)(void))Play_ShowOverFence, (void (*)(void))Play_WaitOverFence, (void (*)(void))Play_UpdateHomeRunTrot,
    (void (*)(void))Play_FinishHomeRunTrot
};
void (*lbl_1_data_131A20[2])(void) = { (void (*)(void))Play_UpdateLeaveField, 0 };
u8 gMirroredDirs[136] = {
    0, 7, 6, 5, 4, 3, 2, 1, 8, 9, 16, 15, 14, 13, 12, 11, 10, 17, 20, 19, 18, 23, 22, 21, 24, 24, 24, 27, 27, 27,
    30, 37, 36, 35, 34, 33, 32, 31, 38, 39, 46, 45, 44, 43, 42, 41, 40, 47, 50, 49, 48, 51, 52, 59, 58, 57, 56, 55,
    54, 53, 60, 61, 68, 67, 66, 65, 64, 63, 62, 69, 70, 71, 74, 73, 72, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85,
    86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 99, 98, 97, 102, 101, 100, 106, 105, 104, 103, 110, 109, 108, 107,
    116, 115, 114, 113, 112, 111, 122, 121, 120, 119, 118, 117, 123, 126, 125, 124, 128, 127, 129, 130, 131, 132,
    134, 133, 0
};
u8 lbl_1_data_131AB0[36] = {
    2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4, 4, 5, 4, 4, 5, 5, 5, 8, 5, 5, 8, 5, 5, 8, 5, 5, 8, 5, 5, 8, 5, 5, 8
};
u8 lbl_1_data_131AD4[36] = {
    3, 1, 1, 1, 40, 3, 2, 1, 1, 40, 3, 2, 2, 2, 40, 4, 3, 3, 2, 40, 4, 4, 3, 2, 40, 4, 4, 4, 4, 40, 5, 4, 4, 4, 40,
    0
};
u8 lbl_1_data_131AF8[36] = {
    3, 2, 2, 3, 30, 3, 3, 3, 3, 30, 4, 3, 3, 4, 30, 4, 4, 4, 4, 30, 5, 4, 4, 5, 30, 5, 5, 5, 6, 30, 6, 6, 5, 6, 30,
    0
};
u8 lbl_1_data_131B1C[36] = {
    2, 2, 3, 2, 30, 3, 2, 2, 3, 30, 4, 3, 3, 3, 30, 4, 3, 3, 4, 30, 4, 4, 4, 4, 30, 5, 4, 4, 4, 30, 5, 5, 5, 5, 30,
    0
};
u8 lbl_1_data_131B40[36] = {
    3, 2, 2, 3, 30, 3, 3, 2, 3, 30, 3, 3, 3, 4, 30, 3, 4, 4, 4, 30, 4, 4, 4, 4, 30, 5, 4, 4, 5, 30, 5, 5, 5, 5, 30,
    0
};
u8 lbl_1_data_131B64[36] = {
    2, 2, 3, 2, 30, 3, 2, 2, 3, 30, 3, 2, 3, 3, 30, 3, 3, 3, 3, 30, 3, 3, 4, 4, 30, 4, 3, 4, 4, 30, 4, 5, 4, 5, 30,
    0
};
u8 lbl_1_data_131B88[52] = {
    2, 2, 1, 1, 2, 2, 40, 2, 2, 2, 2, 2, 2, 40, 3, 2, 2, 2, 2, 3, 40, 3, 3, 3, 3, 3, 3, 40, 4, 4, 3, 3, 3, 4, 40, 4,
    4, 4, 4, 4, 4, 40, 5, 5, 4, 4, 4, 5, 40, 0, 0, 0
};
u8 lbl_1_data_131BBC[52] = {
    2, 1, 1, 1, 1, 1, 40, 2, 1, 1, 1, 1, 2, 40, 2, 2, 1, 1, 1, 2, 40, 2, 2, 2, 2, 2, 2, 40, 3, 2, 2, 2, 2, 3, 40, 3,
    3, 3, 3, 3, 3, 40, 4, 3, 3, 3, 3, 4, 40, 0, 0, 0
};
u8 lbl_1_data_131BF0[52] = {
    3, 2, 2, 2, 2, 2, 40, 3, 3, 2, 2, 3, 3, 40, 4, 3, 3, 3, 3, 4, 40, 5, 4, 4, 4, 4, 4, 40, 5, 5, 5, 4, 5, 5, 40, 6,
    6, 5, 5, 5, 6, 40, 6, 6, 6, 5, 6, 6, 40, 0, 0, 0
};
u8 lbl_1_data_131C24[52] = {
    2, 1, 1, 1, 1, 2, 40, 2, 2, 1, 1, 1, 2, 40, 2, 2, 1, 1, 2, 2, 40, 3, 2, 2, 2, 2, 2, 40, 3, 3, 2, 2, 3, 3, 40, 4,
    3, 3, 3, 3, 3, 40, 4, 4, 3, 3, 3, 4, 40, 0, 0, 0
};
u8 lbl_1_data_131C58[56] = {
    3, 3, 3, 2, 3, 3, 3, 40, 4, 3, 3, 3, 3, 3, 4, 40, 4, 4, 4, 3, 3, 4, 4, 40, 5, 5, 4, 4, 4, 4, 5, 40, 5, 5, 5, 4,
    5, 5, 5, 40, 6, 6, 6, 5, 5, 6, 6, 40, 6, 6, 6, 6, 6, 6, 6, 40
};
u8 lbl_1_data_131C90[56] = {
    3, 2, 2, 2, 2, 2, 2, 40, 3, 3, 2, 2, 2, 3, 3, 40, 3, 3, 3, 3, 3, 3, 3, 40, 4, 4, 4, 3, 3, 4, 4, 40, 5, 4, 4, 4,
    4, 4, 4, 40, 5, 5, 5, 5, 5, 5, 5, 40, 6, 5, 5, 5, 5, 5, 6, 40
};
f32 lbl_1_bss_13644;
u8 lbl_1_bss_13642;
u8 lbl_1_bss_13641;
u8 lbl_1_bss_13640;
