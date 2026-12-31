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
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
extern u32 lbl_1_data_12A150[3];
}
#pragma cplusplus reset
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
struct VObjC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern s32 League_SetSkipDay(s32);
extern void League_StartSkip(void);
extern s32 Input_GetControllerType(s32);
extern void Slide_Create(void *);
extern void Math_ClearVec4(void *);
extern void Picture_SetPalettes(void *, void *);
extern void NumberText_SetColor(void *, s32);
extern void Slide_SetForgetsAtEnd(void *, s32);
extern void Pane_Destroy(void *, int);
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

extern void LeagueScheduleMenu_ShowDay(void *, s32);
extern void LeagueScheduleMenu_RefreshArrows(void *);
extern s32 Pane_SetPos();
extern s32 League_GetDay(void);
void LeagueScheduleMenu_PlaceCursor(void *arg0);
u8 League_GetDayCount(void *);
void LeagueScheduleMenu_SlideDayFast(void *arg0, s32 arg1);
void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2);
void LeagueScheduleMenu_SetFocus(u8 *arg0, s32 arg1);
extern void fn_1_14348(void *);
extern void CursorFrame_SetStill(void *, s32);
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
extern u8 lbl_1_data_12C638[12];
void *LeagueScheduleRowStore_Create(void *);
int LeagueScheduleRowStore_Clear(void *);
void *LeagueScheduleRowList_Destroy(void *, int);
void *LeagueScheduleMenu_Create(void *);
extern u8 lbl_1_data_12C548[240];
void Slide_Destroy(void *, s32);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
class Obj38C4D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual s32 vfB8(s32); virtual s32 vfBC();
};
#pragma cplusplus reset
extern void fn_1_E4D1C(void *);
extern s32 League_GetMatchesPerDay(void);
#pragma cplusplus on
struct VCls39890C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual VCls39890C *vf20(s32, s32);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
};
extern "C" VCls39890C *LeagueScheduleMatchCard_New(VCls39890C *);
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void *Picture_AddEmpty(void);
static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
extern void Pane_Create(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void fn_1_230268(void *);
extern void fn_1_CD830(void *, s32);
typedef struct { s32 f00, f04, f08, f0C, f10, f14, f18; } Unk3ABC14;
#pragma cplusplus on
struct VCls396C50P {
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
    virtual void vf3C(Unk3ABC14 *);
};
#pragma cplusplus reset
extern void *Picture_AddFromFile(void *, s32, u32, s32);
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
extern void fn_1_17308(void *);
void Screen_Update(void *);
void fn_1_CD8D4(void *);
void Screen_SetState(void *, s32);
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

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

extern void fn_1_CD87C(void *, int);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
class Fn388900Obj {
public:
    virtual void vf00();virtual void vf04();virtual void vf08();virtual void vf0C();
    virtual void vf10();virtual void vf14();virtual void vf18();virtual void vf1C();
    virtual void vf20();virtual void vf24();virtual void vf28();virtual void vf2C();
    virtual void vf30();virtual void vf34();virtual void vf38();virtual void vf3C();
    virtual void vf40();virtual void vf44();virtual void vf48();virtual void vf4C();
    virtual void vf50();virtual void vf54();virtual void vf58();virtual void vf5C();
    virtual void vf60();virtual void vf64();virtual void vf68();virtual void vf6C();
    virtual void vf70();virtual void vf74();virtual void vf78();virtual void vf7C();
    virtual void vf80();virtual void vf84();virtual void vf88();virtual void vf8C();
    virtual void vf90();virtual void vf94();virtual void vf98();virtual void vf9C();
    virtual void vfA0();virtual void vfA4();virtual void vfA8();virtual void vfAC();
    virtual void vfB0();virtual void vfB4();
    virtual void vfC0(s32, s32);
};
#pragma cplusplus reset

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

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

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

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

void Screen_Update(void *);

typedef struct VObjDel44E4D4 VObjDel44E4D4;

typedef struct VObjDel44E4D4 VObjDel44E4D4;

void fn_1_E4D1C(void *);

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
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

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset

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

extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);

#pragma cplusplus on
extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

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

extern "C" void *SurfBuilder_Create(u32 size);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

void* League_GetSaveData(void);

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { void *Scene_GetManager(void); }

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

extern void *lbl_1_data_12C398[];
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
extern "C" { void fn_1_CD830(void *, s32); void Slide_Create(void *); void Slide_SetForgetsAtEnd(void *, s32); }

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
extern void CursorFrame_SetStill(void *, s32);
extern void Screen_SetState(void *, s32);
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on
void NumberText_SetValue(s32, s32, s32, s32);
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on
extern "C" {
extern void Math_ClearVec4(void *);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Create(u32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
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

#pragma cplusplus on

extern "C" s32 FileData_LoadPalette(s32, s32);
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

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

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

extern void LeagueScheduleRow_BuildPlate(void *);
extern void LeagueScheduleRow_BuildMatches(u8 *);
extern void LeagueScheduleRow_LoadPalettes(u8 *);
extern void LeagueScheduleRow_SetToday(u8 *, s32);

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

#pragma cplusplus on
extern void *lbl_1_data_12C398[];
class Obj3A76 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void vf20(s32, s32); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(); };
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus  on

extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern "C" void Pane_SetRoot(void *, s32);
struct V3A7844 { f32 v[4]; };
typedef V3A7844 W3A7844 __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus  on
#pragma ppc_iro_level 1
extern "C" void *Picture_AddEmpty(void);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" u8 League_GetDayCount(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
extern "C" void NumberText_SetValue(s32, s32, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void *SurfBuilder_Create(u32);
extern "C" void *SurfBuilder_Build(void *, s32);

extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_SetData(void *, void *);
struct V3A7994 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *LeagueScheduleRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12C398);
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC) = 0;
    *(s32 *)((u8 *)arg0 + 0xF0) = 0;
    *(s32 *)((u8 *)arg0 + 0xF4) = 0;
    *(s32 *)((u8 *)arg0 + 0xF8) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *LeagueScheduleRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_12C398);
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xE4) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE4);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE4) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xE8) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE8);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE8) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xEC) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xEC);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xEC) = 0;
        }
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xF0) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xF0);
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xF0) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueScheduleRow_New(s32 arg0) {
    Obj3A76 *p = (Obj3A76 *)Memory_New(0x130);
    if (p != 0) {
        p = (Obj3A76 *)LeagueScheduleRow_Create(p);
    }
    p->vf20(arg0, -1);
    p->vf3C();
    return p;
}
#pragma cplusplus reset

#pragma cplusplus reset

void LeagueScheduleRow_Build(u8 *arg0) {
    *(s32 *)(arg0 + 0xDC) = League_GetMatchesPerDay();
    LeagueScheduleRow_LoadPalettes(arg0);
    LeagueScheduleRow_BuildPlate(arg0);
    LeagueScheduleRow_BuildMatches(arg0);
    LeagueScheduleRow_SetToday(arg0, 0);
}

void LeagueScheduleRow_SetToday(u8 *arg0, s32 arg1) {
    s32 idx;
    s32 mode;
    if (arg1 == 0) {
        idx = 0;
        mode = 3;
    } else {
        idx = 1;
        mode = 2;
    }
    Picture_SetPalettes(*(void **)(arg0 + 0xE0), arg0 + 0xFC + idx * 8);
    Picture_SetPalettes(*(void **)(arg0 + 0xE8), arg0 + 0x114 + idx * 8);
    NumberText_SetColor(*(void **)(arg0 + 0xEC), mode);
}

void LeagueScheduleRow_SetDay(u8 *arg0, s32 arg1) {
    NumberText_SetValue(*(s32 *)(arg0 + 0xEC), arg1, 1, 0);
}

#pragma cplusplus on
extern "C" void LeagueScheduleRow_SetMatch(u8 *arg0, s32 arg1, const Unk3ABC14 &score) {
    if (arg1 < 0 || arg1 >= *(s32 *)(arg0 + 0xDC)) {
        return;
    }
    ((VCls396C50P *)((void **)(arg0 + 0xF0))[arg1])->vf3C((Unk3ABC14 *)&score);
}

s32 icons_3A81[2] = { 0x4002D954, 0x4002D63C };
static s32 plate_3A81 = 0x40022E7C;
static s32 pos0_3A81 = 0x4002D1B4;
static s32 pos1_3A81 = 0x4002D1B0;
s32 lbl_1_data_12C374[3] = { 0x4002D1B8, 0x4002D1BC, 0x4002D1C0 };
s32 lbl_1_data_12C380[2] = { 0x4008C620, 0x4008CC80 };
s32 signs_3A81[2] = { 0x400335E0, 0x40035420 };
static s32 win_3A81 = 0x40000020;
void LeagueScheduleRow_BuildPlate(void *p) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    u8 *self = (u8 *)p;
    s32 *q;
    u32 i;
    *(void **)(self + 0xE4) = SurfBuilder_Create(0x40);
    q = icons_3A81;
    for (i = 0; i < 2; i++, q++) {
        SurfBuilder_AddGroup(*(void **)(self + 0xE4), 0xA98, *q);
    }
    *(void **)(self + 0xE0) = ((void *(*)(void *))Picture_AddEmpty)(p);
    Pane_SetRoot(*(void **)(self + 0xE0), 0);
    Picture_SetData(*(void **)(self + 0xE0), SurfBuilder_Build(*(void **)(self + 0xE4), 1));
    Picture_SetPalettes(*(void **)(self + 0xE0), self + 0xFC);
    *(void **)(self + 0xE8) = Picture_AddFromFile(p, 0x945, plate_3A81, 0);
    Pane_SetRoot(*(void **)(self + 0xE8), 0);
    SeasonLayout_GetPicturePosition(a, 0xA98, pos0_3A81);
    Pane_SetPos(*(void **)(self + 0xE8), a);
    {
        s32 v[7] = {0x93E, 0, 0x11001A, 0xFFFE, win_3A81, 0, 0};
        *(void **)(self + 0xEC) = NumberText_CreateWithStyle(p, v, 0x10);
    }
    Pane_SetRoot(*(void **)(self + 0xEC), 0);
    SeasonLayout_GetPicturePosition(b, 0xA98, pos1_3A81);
    Pane_SetPos(*(void **)(self + 0xEC), b);
    NumberText_SetAlign(*(void **)(self + 0xEC), 2);
}

#pragma cplusplus reset

void LeagueScheduleRow_BuildMatches(u8 *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    u8 *p = arg0;
    s32 *a = lbl_1_data_12C374;
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0xDC); i++) {
        void *h = LeagueScheduleMatchCard_New((struct VCls39890C *)arg0);
        *(void **)(p + 0xF0) = h;
        Pane_SetRoot(h, 0);
        SeasonLayout_GetPicturePosition(buf, 0xA98, *a);
        Pane_SetPos(*(void **)(p + 0xF0), buf);
        p += 4;
        a++;
    }
}

#pragma use_lmw_stmw on
void LeagueScheduleRow_LoadPalettes(u8 *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        ((s32 *)arg0)[i + 0x43] = FileData_LoadPalette(0x1F, lbl_1_data_12C380[i]);
        *(s32 **)(arg0 + i * 8 + 0x100) = (s32 *)(arg0 + 0x10C) + i;
        *(s32 *)(arg0 + i * 8 + 0xFC) = 1;
        ((s32 *)arg0)[i + 0x49] = FileData_LoadPalette(0x945, signs_3A81[i]);
        *(s32 **)(arg0 + i * 8 + 0x118) = (s32 *)(arg0 + 0x124) + i;
        *(s32 *)(arg0 + i * 8 + 0x114) = 1;
    }
}

void *LeagueScheduleRowList_Create(void *arg0);
int LeagueScheduleRowList_Clear(void *arg0);
void *LeagueScheduleMenu_Create(void *arg0) {
    fn_1_CD830(arg0, 1);
    M2C_FIELD(arg0, void **, 0x0) = lbl_1_data_12C548;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C10) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C14) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C18) = 0;
    LeagueScheduleRowList_Create((u8 *)arg0 + 0x2C1C);
    M2C_FIELD(arg0, s32 *, 0x2D3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D44) = 0;
    Slide_Create((u8 *)arg0 + 0x2D50);
    Math_ClearVec4((u8 *)arg0 + 0x2DD0);
    M2C_FIELD(arg0, s32 *, 0x2DE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C00) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C04) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C08) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB8) = 0;
    LeagueScheduleRowList_Clear((void *)((u32)arg0 + 0x2C1C));
    Slide_SetForgetsAtEnd((void *)((u32)arg0 + 0x2D50), 1);
    M2C_FIELD(arg0, s32 *, 0x2BA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    switch (Input_GetControllerType(0)) {
    case 0:
    case 1:
        M2C_FIELD(arg0, s32 *, 0x2BAC) = 1;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x2BAC) = 2;
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x2BA8) = 1;
        M2C_FIELD(arg0, s32 *, 0x2BAC) = 3;
        break;
    }
    return arg0;
}

void *LeagueScheduleRowList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)lbl_1_data_12C638;
    LeagueScheduleRowStore_Create(arg0);
    return arg0;
}

#pragma cplusplus reset

void *LeagueScheduleRowStore_Destroy(void *, int);
void *LeagueScheduleRowList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LeagueScheduleRowStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int LeagueScheduleRowList_Clear(void *arg0) {
    return LeagueScheduleRowStore_Clear(arg0);
}

void *LeagueScheduleMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy((u8 *)arg0 + 0x2D50, -1);
        LeagueScheduleRowList_Destroy((u8 *)arg0 + 0x2C1C, -1);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LeagueScheduleMenu_New(void *arg0) {
    void *p = Memory_New(0x2DF0);
    if (p != 0) {
        p = LeagueScheduleMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" s32 *LeagueScheduleRowList_GetAt(void *, u32);
extern "C" int LeagueScheduleRowList_Clear(void *);
extern "C" void fn_1_E4D1C(void *);
struct Obj3A8690 { virtual ~Obj3A8690(); };
struct Self3A8690 { u8 p0[0x2bc8]; Obj3A8690 *a8[8]; Obj3A8690 *a4[4]; Obj3A8690 *b4[4]; Obj3A8690 *c2[2]; };
#define DEL(p) delete (p)
extern "C" void LeagueScheduleMenu_Release(u8 *self) {
    s32 i;

    fn_1_E4D1C(self);
    if (*(Obj3A8690 **)(self + 0x2bc0)) {
        DEL(*(Obj3A8690 **)(self + 0x2bc0));
        *(Obj3A8690 **)(self + 0x2bc0) = 0;
    }
    if (*(Obj3A8690 **)(self + 0x2bc4)) {
        DEL(*(Obj3A8690 **)(self + 0x2bc4));
        *(Obj3A8690 **)(self + 0x2bc4) = 0;
    }
    if (*(Obj3A8690 **)(self + 0x2c10)) {
        DEL(*(Obj3A8690 **)(self + 0x2c10));
        *(Obj3A8690 **)(self + 0x2c10) = 0;
    }
    if (*(Obj3A8690 **)(self + 0x2c14)) {
        DEL(*(Obj3A8690 **)(self + 0x2c14));
        *(Obj3A8690 **)(self + 0x2c14) = 0;
    }
    if (*(Obj3A8690 **)(self + 0x2c18)) {
        DEL(*(Obj3A8690 **)(self + 0x2c18));
        *(Obj3A8690 **)(self + 0x2c18) = 0;
    }
    if (*(Obj3A8690 **)(self + 0x2d3c)) {
        DEL(*(Obj3A8690 **)(self + 0x2d3c));
        *(Obj3A8690 **)(self + 0x2d3c) = 0;
    }
    if (*(Obj3A8690 **)(self + 0x2d40)) {
        DEL(*(Obj3A8690 **)(self + 0x2d40));
        *(Obj3A8690 **)(self + 0x2d40) = 0;
    }
    if (*(Obj3A8690 **)(self + 0x2d44)) {
        DEL(*(Obj3A8690 **)(self + 0x2d44));
        *(Obj3A8690 **)(self + 0x2d44) = 0;
    }
    if (*(Obj3A8690 **)(self + 0x2de4)) {
        DEL(*(Obj3A8690 **)(self + 0x2de4));
        *(Obj3A8690 **)(self + 0x2de4) = 0;
    }
    if (*(Obj3A8690 **)(self + 0x2bbc)) {
        DEL(*(Obj3A8690 **)(self + 0x2bbc));
        *(Obj3A8690 **)(self + 0x2bbc) = 0;
    }
    for (i = 0; i < 4; i++) {
        if (((Self3A8690 *)self)->a4[i]) {
            DEL(((Self3A8690 *)self)->a4[i]);
            ((Self3A8690 *)self)->a4[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (((Self3A8690 *)self)->b4[i]) {
            DEL(((Self3A8690 *)self)->b4[i]);
            ((Self3A8690 *)self)->b4[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (((Self3A8690 *)self)->c2[i]) {
            DEL(((Self3A8690 *)self)->c2[i]);
            ((Self3A8690 *)self)->c2[i] = 0;
        }
    }
    for (i = 0; i < 8; i++) {
        if (((Self3A8690 *)self)->a8[i]) {
            DEL(((Self3A8690 *)self)->a8[i]);
            ((Self3A8690 *)self)->a8[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (*LeagueScheduleRowList_GetAt(self + 0x2c1c, i)) {
            DEL(*(Obj3A8690 **)LeagueScheduleRowList_GetAt(self + 0x2c1c, i));
            *LeagueScheduleRowList_GetAt(self + 0x2c1c, i) = 0;
        }
    }
    LeagueScheduleRowList_Clear(self + 0x2c1c);
}
#undef DEL
#pragma cplusplus reset

s32 *LeagueScheduleRowStore_GetRow(void *, u32);
s32 LeagueScheduleMenu_GetCursor(void *, s32);
s32 *LeagueScheduleRowList_GetAt(void *arg0, u32 arg1) {
    return LeagueScheduleRowStore_GetRow(arg0, arg1);
}

#pragma cplusplus on
extern "C" s32 LeagueScheduleMenu_SelectOption(Fn388900Obj *arg0, s32 arg1) {
    arg0->vfC0(0x1A1, 0);
    if (arg1 == 1) {
        League_SetSkipDay(LeagueScheduleMenu_GetCursor(arg0, 1) + 1);
        League_StartSkip();
    }
    return 1;
}
#pragma cplusplus reset

s32 LeagueScheduleMenu_GetCursor(void *arg0, s32 arg1) {
    return ((s32 *)((u8 *)arg0 + 0x2BB4))[arg1];
}

#pragma cplusplus on
extern "C" int LeagueScheduleMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

extern u8 lbl_1_rodata_284D8[24];
void LeagueScheduleMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_284D8, 1);
}

extern void LeagueScheduleMenu_BuildButtons(void *);
extern void LeagueScheduleMenu_BuildHeading(void *);
extern void LeagueScheduleMenu_BuildRows(void *);
extern void LeagueScheduleMenu_BuildCursor(void *);
extern void LeagueScheduleMenu_BuildMessage(void *);
extern void LeagueScheduleMenu_InitCursor(void *);
extern s32 LeagueScheduleMenu_GetStep(void *);
extern void LeagueScheduleMenu_UpdateInput(void *);
extern void LeagueScheduleMenu_UpdateSlide(void *);
extern void LeagueScheduleMenu_UpdateMessage(void *);
void LeagueScheduleMenu_Build(void *arg0) {
    fn_1_CD8D4(arg0);
    LeagueScheduleMenu_BuildButtons(arg0);
    LeagueScheduleMenu_BuildHeading(arg0);
    LeagueScheduleMenu_BuildRows(arg0);
    LeagueScheduleMenu_BuildCursor(arg0);
    LeagueScheduleMenu_BuildMessage(arg0);
    LeagueScheduleMenu_InitCursor(arg0);
}

void LeagueScheduleMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (LeagueScheduleMenu_GetStep(arg0)) {
    case 0:
        LeagueScheduleMenu_UpdateInput(arg0);
        break;
    case 1:
        LeagueScheduleMenu_UpdateSlide(arg0);
        break;
    case 2:
        LeagueScheduleMenu_UpdateMessage(arg0);
        break;
    }
}

s32 LeagueScheduleMenu_GetStep(void* arg0) { return *(s32*)((u8*)arg0 + 0x2BA4); }

void LeagueScheduleMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x2BBC), 1);
}

void LeagueScheduleMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    LeagueScheduleMenu_PlaceCursor(arg0);
    CursorFrame_SetStill(*(void **)(arg0 + 0x2BBC), 0);
}

void LeagueScheduleMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x2BBC), 1);
}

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
void LeagueScheduleMenu_InitCursor(void *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        LeagueScheduleMenu_SetCursor(arg0, i, 0);
    }
    LeagueScheduleMenu_SetFocus(arg0, 0);
    LeagueScheduleMenu_ShowDay(arg0, Next3A8C80());
    LeagueScheduleMenu_RefreshArrows(arg0);
}
#pragma dont_inline reset

void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2) {
    ((s32 *)(arg0 + 0x2BB4))[arg1] = arg2;
    LeagueScheduleMenu_PlaceCursor(arg0);
}

void LeagueScheduleMenu_RefreshCursor(u8 *arg0);
void LeagueScheduleMenu_SetFocus(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x2BB0) = arg1;
    LeagueScheduleMenu_RefreshCursor(arg0);
}

#pragma cplusplus on
class C3A8;
extern "C" s32 fn_1_7AB70(s32);
extern "C" s32 fn_1_7AC04(s32);
extern "C" s32 fn_1_7AC98(s32);
extern "C" s32 fn_1_7AD3C(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void LeagueScheduleMenu_GoToNextDay(void *);
extern "C" void LeagueScheduleMenu_GoToPreviousDay(void *);
extern "C" void LeagueScheduleMenu_GoToNextDayFast(void *);
extern "C" void LeagueScheduleMenu_GoToPreviousDayFast(void *);
extern "C" void LeagueScheduleMenu_LeaveByUpDown(C3A8 *);
extern "C" void LeagueScheduleMenu_MoveRight(u8 *);
extern "C" void LeagueScheduleMenu_MoveLeft(u8 *);
extern "C" void LeagueScheduleMenu_PressAccept(void *);
extern "C" void LeagueScheduleMenu_PressCancel(u8 *);
extern "C" void LeagueScheduleMenu_UpdateInput(void *arg0) {
    if (fn_1_7AB70(0) != 0) {
        LeagueScheduleMenu_GoToNextDay(arg0);
    } else if (fn_1_7AC04(0) != 0) {
        LeagueScheduleMenu_GoToPreviousDay(arg0);
    } else if (fn_1_7AC98(0) != 0) {
        LeagueScheduleMenu_GoToNextDayFast(arg0);
    } else if (fn_1_7AD3C(0) != 0) {
        LeagueScheduleMenu_GoToPreviousDayFast(arg0);
    } else if (Input_IsUpPressed(0) != 0) {
        LeagueScheduleMenu_LeaveByUpDown((C3A8 *)arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        LeagueScheduleMenu_LeaveByUpDown((C3A8 *)arg0);
    } else if (Input_IsRightPressed(0) != 0) {
        LeagueScheduleMenu_MoveRight((u8 *)arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        LeagueScheduleMenu_MoveLeft((u8 *)arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        LeagueScheduleMenu_PressAccept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        LeagueScheduleMenu_PressCancel((u8 *)arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
class C3A8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual s32 vfBC();
};
extern "C" s32 LeagueScheduleMenu_GetFocus(u8 *arg0);
extern "C" void LeagueScheduleMenu_LeaveByUpDown(C3A8 *arg0) {
    if (LeagueScheduleMenu_GetFocus((u8 *)arg0) == 0) {
        if (arg0->vfBC()) {
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
            Screen_SetState(arg0, 7);
        }
    }
}
#pragma cplusplus reset

s32 LeagueScheduleMenu_GetFocus(u8 *arg0) {
    return *(s32 *)(arg0 + 0x2BB0);
}

s32 LeagueScheduleMenu_GetCursorSlot(u8 *arg0, s32 arg1);
s32 LeagueScheduleMenu_GetFirstSelectable(u8 *arg0);
s32 LeagueScheduleMenu_GetLastSelectable(u8 *arg0);
s32 LeagueScheduleMenu_GetFirstItem(u8 *arg0, s32 arg1);
s32 LeagueScheduleMenu_GetLastItem(u8 *arg0, s32 arg1);
void LeagueScheduleMenu_SetSelected(u8 *arg0, s32 arg1);
void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2);
void LeagueScheduleMenu_PlayCursorSound(void *arg0);
s32 LeagueScheduleMenu_GetSelected(u8 *arg0);
void LeagueScheduleMenu_MoveLeft(u8 *arg0) {
    if (LeagueScheduleMenu_GetFocus(arg0) == 0) {
        s32 v = ((s32 (*)(u8 *arg0))LeagueScheduleMenu_GetSelected)(arg0);
        v--;
        if (v < LeagueScheduleMenu_GetFirstSelectable(arg0)) {
            v = LeagueScheduleMenu_GetLastSelectable(arg0);
            if (v - LeagueScheduleMenu_GetFirstSelectable(arg0) + 1 <= 2) {
                return;
            }
            v = LeagueScheduleMenu_GetLastSelectable(arg0);
        }
        LeagueScheduleMenu_SetSelected(arg0, v);
        LeagueScheduleMenu_PlayCursorSound(arg0);
    }
}

s32 LeagueScheduleMenu_GetSelected(u8 *arg0) {
    return LeagueScheduleMenu_GetCursor(arg0, LeagueScheduleMenu_GetCursorSlot(arg0, LeagueScheduleMenu_GetFocus(arg0)));
}

s32 LeagueScheduleMenu_GetFirstSelectable(u8 *arg0) {
    return LeagueScheduleMenu_GetFirstItem(arg0, LeagueScheduleMenu_GetCursorSlot(arg0, LeagueScheduleMenu_GetFocus(arg0)));
}

s32 LeagueScheduleMenu_GetLastSelectable(u8 *arg0) {
    return LeagueScheduleMenu_GetLastItem(arg0, LeagueScheduleMenu_GetCursorSlot(arg0, LeagueScheduleMenu_GetFocus(arg0)));
}

void LeagueScheduleMenu_SetSelected(u8 *arg0, s32 arg1) {
    LeagueScheduleMenu_SetCursor(arg0, LeagueScheduleMenu_GetCursorSlot(arg0, LeagueScheduleMenu_GetFocus(arg0)), arg1);
}

void LeagueScheduleMenu_MoveRight(u8 *arg0) {
    if (LeagueScheduleMenu_GetFocus(arg0) == 0) {
        s32 v = LeagueScheduleMenu_GetSelected(arg0);
        v++;
        if (v > LeagueScheduleMenu_GetLastSelectable(arg0)) {
            v = LeagueScheduleMenu_GetLastSelectable(arg0);
            if (v - LeagueScheduleMenu_GetFirstSelectable(arg0) + 1 <= 2) {
                return;
            }
            v = LeagueScheduleMenu_GetFirstSelectable(arg0);
        }
        LeagueScheduleMenu_SetSelected(arg0, v);
        LeagueScheduleMenu_PlayCursorSound(arg0);
    }
}

s32 LeagueScheduleMenu_StepDay(void *arg0, s32 arg1);
void LeagueScheduleMenu_StartSlide(void *arg0, s32 arg1, s32 arg2);
void LeagueScheduleMenu_PlaySlideSound(void *arg0);
void LeagueScheduleMenu_PlayFastSlideSound(void *arg0);
void LeagueScheduleMenu_SlideDay(void *arg0, s32 arg1);
void LeagueScheduleMenu_GoToPreviousDay(void *arg0) {
    if (LeagueScheduleMenu_StepDay(arg0, 0) != 0) {
        LeagueScheduleMenu_SlideDay(arg0, 0);
    }
}

void LeagueScheduleMenu_SlideDay(void *arg0, s32 arg1) {
    LeagueScheduleMenu_StartSlide(arg0, arg1, 8);
    LeagueScheduleMenu_PlaySlideSound(arg0);
}

void LeagueScheduleMenu_GoToNextDay(void *arg0) {
    if (LeagueScheduleMenu_StepDay(arg0, 1) != 0) {
        LeagueScheduleMenu_SlideDay(arg0, 1);
    }
}

void LeagueScheduleMenu_GoToPreviousDayFast(void *arg0) {
    if (LeagueScheduleMenu_StepDay(arg0, 0) != 0) {
        LeagueScheduleMenu_SlideDayFast(arg0, 0);
    }
}

void LeagueScheduleMenu_SlideDayFast(void *arg0, s32 arg1) {
    LeagueScheduleMenu_StartSlide(arg0, arg1, 4);
    LeagueScheduleMenu_PlayFastSlideSound(arg0);
}

void LeagueScheduleMenu_GoToNextDayFast(void *arg0) {
    if (LeagueScheduleMenu_StepDay(arg0, 1) != 0) {
        LeagueScheduleMenu_SlideDayFast(arg0, 1);
    }
}

#pragma cplusplus on
extern "C" void LeagueScheduleMenu_ShowMessage(void *);
extern "C" void LeagueScheduleMenu_PressAccept(void *arg0) {
    u8 *p = (u8 *)arg0;
    switch (LeagueScheduleMenu_GetFocus(p)) {
    case 0:
        switch (LeagueScheduleMenu_GetSelected(p)) {
        case 0:
            if (((Obj38C4D4 *)p)->vfB8(LeagueScheduleMenu_GetSelected(p)) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(p, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 1:
            LeagueScheduleMenu_SetFocus(p, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x218d);
            break;
        }
        break;
    case 1: {
        s32 n = League_GetDay();
        if (LeagueScheduleMenu_GetSelected(p) >= n) {
            if (((Obj38C4D4 *)p)->vfB8(1) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(p, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            if (fn_1_C4044() != 0) {
                LeagueScheduleMenu_ShowMessage(p);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueScheduleMenu_PressCancel(u8 *arg0) {
    switch (LeagueScheduleMenu_GetFocus(arg0)) {
    case 0:
        switch (LeagueScheduleMenu_GetSelected(arg0)) {
        case 0:
            if (((Obj38C4D4 *)arg0)->vfBC() != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                Screen_SetState(arg0, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 1:
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            LeagueScheduleMenu_SetSelected(arg0, 0);
            break;
        }
        break;
    case 1:
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        LeagueScheduleMenu_SetFocus(arg0, 0);
        break;
    }
}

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
void *lbl_1_data_12C398[34] = {
    0, 0, (void *)LeagueScheduleRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueScheduleRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
