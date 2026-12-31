/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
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

}
#pragma cplusplus reset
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
typedef struct { s32 a, b; } T3A5DA8;
extern s32 Input_GetControllerType(s32);
extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
class Obj3A6658 { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern void *lbl_1_data_12BF88[];
extern void *TeamFigureStore_GetAt(void *, u32);
extern void *TeamFigureRow_Init(void *);
extern void TeamFigure_Init(void *);
typedef struct Rod28450 { s32 v[6]; } Rod28450;
extern const Rod28450 lbl_1_rodata_28450;
extern u8 *TeamFigureRow_GetFigure(void *, s32);
extern s32 TeamFigure_IsPlain(void *);
extern s32 TeamFigure_IsBest(void *);
extern s32 TeamFigure_IsWorst(void *);
#pragma cplusplus on
class Obj3A641C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(s32); virtual void v40();
    virtual void v44(s32); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(u16);
};
#pragma cplusplus reset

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
extern s32 League_GetTeamCount(void *);
extern int League_GetGamesPerTeam(void *);
extern int LeagueTeam_GetGamesPlayed(void *);
extern int League_GetStandings(void);
extern void fn_1_14348(void *);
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
extern void fn_1_16070(void *, s32);
extern int fn_1_C4044(void);
extern void SeasonScreen_Init(void *);
int ModeMatch_HasWinner(void *arg0);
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
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset
extern s32 LeagueHeadToHead_GetLosses();
extern s32 LeagueHeadToHead_GetWins();

extern void *Picture_AddEmpty(void);
extern void Picture_Load(void *, s32, s32);
static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
typedef struct T12BE48 {
    u32 x00[2];
    u32 x08[2][2];
    u32 x18[2][2];
    u32 x28[2];
    u32 x30[2];
} T12BE48;
extern T12BE48 lbl_1_data_12BE48;
extern void *LeagueMainMenu_Create(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
u8 League_GetMagicNumber(void *arg0);
extern s32 League_GetStandingsEntry(s32);
extern void MatchResult_Init(void);
extern s32 League_GetFirstTeam(void);
extern s32 League_GetSecondTeam(void);
void MatchResult_SetExtraNumber(u8 *arg0, u8 arg1);
extern s32 StandingsRow_GetTeam(void *);
void LeagueStanding_Copy(s32 *arg0, s32 *arg1);
void* ModeMatch_Get(void);
typedef struct S3A6 { u8 pad[0x32f8]; void *vt2; } S3A6;
typedef struct S3A68AC { u8 pad[0x2e94]; void *vt2; } S3A68AC;
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;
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
s32 LeagueAutoPress_IsCancelled(void *);
s32 LeagueAutoPress_Stop(void *);
void League_StopSkip(s32);
void LeagueAutoPress_Update(void *);
void LoadingSign_Show(s32);
void fn_1_CD8D4(void *);
void Screen_SetState(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayMusic(void *, s32, s32);
s32 League_IsSkipping(void);
void LeagueAutoPress_Start(void *);
void LeagueInput_SetWait(s32, s32);
#pragma cplusplus on
struct Unk38A10C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void *vfC4();
};
#pragma cplusplus reset
void Sound_PlayEffect(void *, s32);
void *Screen_GetLayer(s32, s32);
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

extern void *LeagueTableMenu_Create(void*);

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Obj388274 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};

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

extern void *LeagueAutoPress_Create(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 LeagueInput_IsPressed(s32, s32);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 League_GetTeamCount();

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

extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

typedef struct VObjDel44E4D4 VObjDel44E4D4;
void __construct_array(void *, void *, void *, u32, u32); 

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

#pragma cplusplus on
extern "C" void* League_GetMatchIndex(void);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

extern u8 lbl_1_bss_13610[8];

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *ModeMatch_Get(void);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void LoadingSign_Show(s32);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

int LeagueAutoPress_Destroy(int, int);
s32 LeagueAutoPress_IsOn(u8 *);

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
#pragma cplusplus on
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);

#pragma cplusplus reset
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
extern "C" { s32 League_IsSkipping(void); }

#pragma cplusplus reset

void LeagueMainMenu_BuildMatchList(u8 *);
void  LeagueMainMenu_BuildMatchCards(void *);
void  LeagueMainMenu_BuildRanking(void *);
int LeagueAutoPress_GetPort(int *);

extern void Screen_GoToNextScene(void *);

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma cplusplus on

extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern void LeagueMainMenu_AutoPress(void *);

extern void *LeagueMainMenu_Destroy(void *, int);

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

extern s32 League_CountHeadToHeadGames(u8, u8);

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

void* League_GetMatchIndex(void);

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
extern void Screen_SetState(void *, s32);
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on
extern "C" {
extern void *Screen_GetLayer(s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset

void League_GetMatchTeams(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);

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

extern void Pane_SetPosXY(void *, f32, f32);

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

extern void LeagueTableHeader_SetKind(void *, s32, s32);
extern void LeagueTableRowHead_SetBack(void *, s32);
extern void LeagueTableRowHead_SetPlace(void *, s32);
extern void LeagueTableRowHead_SetTeam(O3A *, s32);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void LeagueTableMenu_Release(void *arg0);
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus reset

void LeagueTableMenu_Build(void *);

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
extern "C" void *Screen_GetLayer(s32, s32);
extern "C" s32 StandingsRow_GetTeam(void *);
extern "C" void LeagueTableMenu_GetPartPosition(void *, s32, s32);
extern "C" void LeagueTableCell_SetBack(struct O3A *, s32);
extern "C" void *LeagueTableNumberCell_New(s32);
extern "C" void *LeagueTableHeader_New(s32, s32, s32);
extern "C" void *LeagueTableRowHead_New(s32, s32, s32, s32);
extern "C" u8 League_GetMagicNumber(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void *lbl_1_data_12BE80[];
extern void *lbl_1_data_12BF70[];
void *TeamFigureList_Create(void *);
void *TeamFigureList_Destroy(void *, int);
void *TeamFigureStore_Create(void *);
#pragma dont_inline on

extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern void LeagueTeamFiguresMenu_FillFigures(void *);
extern void LeagueTeamFiguresMenu_BuildTabButtons(void *);
extern void LeagueTeamFiguresMenu_BuildTable(void *);
extern void LeagueTeamFiguresMenu_ShowPage(void *, s32);

void *LeagueTeamFiguresMenu_Create(void *arg0) {
    LeagueTableMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12BE80);
    *(u32 *)((u8 *)arg0 + 0x2C54) = 0;
    *(u32 *)((u8 *)arg0 + 0x2C58) = 1;
    __construct_array((u8 *)arg0 + 0x2C6C, TeamFigureList_Create, TeamFigureList_Destroy, 0xC20, 2);
    return arg0;
}

void *TeamFigureList_Create(void *arg0) {
    *(u32 *)((u8 *)arg0 + 0xC1C) = (u32)((u8 *)lbl_1_data_12BF70);
    TeamFigureStore_Create(arg0);
    return arg0;
}

#pragma dont_inline reset

void *TeamFigureStore_Create(void *);

void *TeamFigureStore_Destroy(void *, int);
void *TeamFigureList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        TeamFigureStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LeagueTeamFiguresMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2C6C, TeamFigureList_Destroy, 0xC20, 2);
        LeagueTableMenu_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LeagueTeamFiguresMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
    M2C_FIELD(arg0, s32 *, 0x2C50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C00) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C04) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C08) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C10) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C14) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C18) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C34) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C38) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C44) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C48) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C64) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C60) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C68) = 0;
}

#pragma cplusplus on
extern "C" void LeagueTableMenu_Release(void *);
extern "C" void LeagueTeamFiguresMenu_Release(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *q;
    s32 k, i, j;
    LeagueTableMenu_Release(arg0);
    if (*(VObjDel44E4D4 **)(p + 0x2C50) != 0) {
        delete *(VObjDel44E4D4 **)(p + 0x2C50);
        *(VObjDel44E4D4 **)(p + 0x2C50) = 0;
    }
    if (*(VObjDel44E4D4 **)(p + 0x2BA4) != 0) {
        delete *(VObjDel44E4D4 **)(p + 0x2BA4);
        *(VObjDel44E4D4 **)(p + 0x2BA4) = 0;
    }
    for (i = 0; i < 6; i++) {
        if (*(VObjDel44E4D4 **)(p + i * 4 + 0x2BA8) != 0) {
            delete *(VObjDel44E4D4 **)(p + i * 4 + 0x2BA8);
            *(VObjDel44E4D4 **)(p + i * 4 + 0x2BA8) = 0;
        }
        q = p + i * 0x18;
        for (j = 0; j < 6; j++) {
            if (*(VObjDel44E4D4 **)(q + 0x2BC0) != 0) {
                delete *(VObjDel44E4D4 **)(q + 0x2BC0);
                *(VObjDel44E4D4 **)(q + 0x2BC0) = 0;
            }
            q += 4;
        }
    }
    for (k = 0; k < 2; k++) {
        if (*(VObjDel44E4D4 **)(p + 0x2C5C) != 0) {
            delete *(VObjDel44E4D4 **)(p + 0x2C5C);
            *(VObjDel44E4D4 **)(p + 0x2C5C) = 0;
        }
        if (*(VObjDel44E4D4 **)(p + 0x2C64) != 0) {
            delete *(VObjDel44E4D4 **)(p + 0x2C64);
            *(VObjDel44E4D4 **)(p + 0x2C64) = 0;
        }
        p += 4;
    }
}
#pragma cplusplus reset

void *LeagueTeamFiguresMenu_New(void *arg0) {
    void *p = Memory_New(0x44B0);
    if (p != 0) {
        p = LeagueTeamFiguresMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueTeamFiguresMenu_Build(void *arg0) {
    LeagueTableMenu_Build(arg0);
    LeagueTeamFiguresMenu_FillFigures(arg0);
    LeagueTeamFiguresMenu_BuildTabButtons(arg0);
    LeagueTeamFiguresMenu_BuildTable(arg0);
    LeagueTeamFiguresMenu_ShowPage(arg0, *(s32 *)((u8 *)arg0 + 0x2C58));
}

#pragma dont_inline on
void LeagueTeamFiguresMenu_Update(void *arg0) {
    void LeagueTeamFiguresMenu_UpdateTabInput(void *);
    LeagueTableMenu_Update(arg0);
    LeagueTeamFiguresMenu_UpdateTabInput(arg0);
}

void LeagueTeamFiguresMenu_UpdateTabInput(void *arg0) {
    if (Input_IsNextTabPressed(0) != 0 || Input_IsPreviousTabPressed(0) != 0) {
        if (*(s32 *)((u8 *)arg0 + 0x2C58) == 0) {
            *(s32 *)((u8 *)arg0 + 0x2C58) = 1;
        } else {
            *(s32 *)((u8 *)arg0 + 0x2C58) = 0;
        }
        LeagueTeamFiguresMenu_ShowPage(arg0, *(s32 *)((u8 *)arg0 + 0x2C58));
        Sound_PlayEffect(Engine_GetSound(), 0x100A);
    }
}

extern void TeamFigureList_Fill(s32, s32, void *, s32);
__declspec(section ".rodata") static T3A5DA8 teamOrder3A5DA8 = { 1, 0 };
void LeagueTeamFiguresMenu_FillFigures(void *arg0) {
    T3A5DA8 tmp;
    s32 n;
    s32 *p = (s32 *)&tmp;
    u8 *q = (u8 *)arg0 + 0x2C6C;
    s32 i;
    tmp = teamOrder3A5DA8;
    for (i = 0; i < 2; i++) {
        n = ((s32 (*)(void))League_GetTeamCount)();
        TeamFigureList_Fill(League_GetStandings(), n, q, *p);
        p++;
        q += 0xC20;
    }
    if (Input_GetControllerType(0) == 1) {
        *(s32 *)((u8 *)arg0 + 0x2C54) = 1;
    }
}

extern void *TeamFigureList_GetRow(void *, u32);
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
extern void *Screen_CreateButtonIcon(void *, u32);
extern void *ButtonPicture_New(void *);
extern void ButtonPicture_SetButton(void *, u32, s32);
#pragma push
#pragma dont_inline off
#pragma auto_inline off
void LeagueTeamFiguresMenu_BuildTabButtons(void *arg0) {
    T12BE48 *t = &lbl_1_data_12BE48;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    u8 *pos2;
    u8 *pos;
    u32 *id;
    u8 *o;
    s32 ofs;
    u32 *flag;
    void *h;
    s32 i;
    h = Screen_GetLayer((s32)arg0, 0xC);
    *(void **)(self + 0x2C50) = ((void *(*)(void *))Picture_AddEmpty)(h);
    Pane_SetRoot(*(void **)(self + 0x2C50), 0);
    o = self;
    id = t->x28;
    flag = t->x30;
    pos = (u8 *)t->x18;
    pos2 = (u8 *)t->x08;
    for (i = 0, ofs = 0; i < 2; i++) {
        *(void **)(o + 0x2C5C) = Screen_CreateButtonIcon(h, *id);
        Pane_SetRoot(*(void **)(o + 0x2C5C), 0);
        SeasonLayout_GetPicturePosition(a, 0xBF9, read12BE48(pos, ofs + *(s32 *)(self + 0x2C54) * 8));
        Pane_SetPos(*(void **)(o + 0x2C5C), a);
        *(void **)(o + 0x2C64) = ButtonPicture_New(h);
        Pane_SetRoot(*(void **)(o + 0x2C64), 0);
        ButtonPicture_SetButton(*(void **)(o + 0x2C64), *flag, 0);
        SeasonLayout_GetPicturePosition(b, 0xBF9, read12BE48(pos2, ofs + *(s32 *)(self + 0x2C54) * 8));
        Pane_SetPos(*(void **)(o + 0x2C64), b);
        id++;
        o += 4;
        ofs += 4;
        flag++;
    }
}
typedef struct Obj3A5F58 {
    u8 pad0[0x2BA4];
    void *bg;
    void *row[6];
    void *cell[6][6];
} Obj3A5F58;
void LeagueTeamFiguresMenu_BuildTable(void *arg0)
{
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    void *h;
    s32 i;
    s32 j;
    h = Screen_GetLayer((s32)arg0, 0xB);

    LeagueTableMenu_GetPartPosition(a, (s32)arg0, 2);
    LeagueTableMenu_GetPartPosition(b, (s32)arg0, 3);
    ((Obj3A5F58 *)arg0)->bg = LeagueTableHeader_New((s32)h, -1, -1);
    Pane_SetRoot(((Obj3A5F58 *)arg0)->bg, 0);
    LeagueTableMenu_GetPartPosition(c, (s32)arg0, 0);
    Pane_SetPos(((Obj3A5F58 *)arg0)->bg, c);
    for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); i++) {
        ((Obj3A5F58 *)arg0)->row[i] = LeagueTableRowHead_New((s32)h, -1, 0x2C, 0);
        Pane_SetRoot(((Obj3A5F58 *)arg0)->row[i], 0);
        Pane_SetPosXY(((Obj3A5F58 *)arg0)->row[i], a[0], a[1] + (f32)(i * 0x34));
        for (j = 0; j < 6; j++) {
            ((Obj3A5F58 *)arg0)->cell[i][j] = LeagueTableNumberCell_New((s32)h);
            Pane_SetRoot(((Obj3A5F58 *)arg0)->cell[i][j], 0);
            Pane_SetPosXY(((Obj3A5F58 *)arg0)->cell[i][j], b[0] + (f32)(j * 0x44), b[1] + (f32)(i * 0x34));
        }
    }
}
#pragma cplusplus  on
typedef struct { u8 a; u8 b; u8 c; u8 d; } E3A611C;
typedef struct { u8 pad[0x2BA8]; void *a[6]; void *b[6][6]; } S3A611C;
typedef struct { s32 v[2]; } Table3A611C_1;
__declspec(section ".rodata") static Table3A611C_1 lbl_1_rodata_28410 = { { 2, 3 } };
typedef struct { s32 v[2]; } Table3A611C_2;
__declspec(section ".rodata") static Table3A611C_2 lbl_1_rodata_28418 = { { 2, 1 } };
typedef struct { s32 v[2]; } Table3A611C_3;
__declspec(section ".rodata") static Table3A611C_3 lbl_1_rodata_28420 = { { 2, 1 } };
typedef struct { s32 v[2][2]; } Table3A611C_4;
__declspec(section ".rodata") static Table3A611C_4 lbl_1_rodata_28428 = { { { 5, 4 }, { 3, 2 } } };
extern "C" void LeagueTeamFiguresMenu_FillPitchingCell(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void LeagueTeamFiguresMenu_FillBattingCell(Screen3A62B0 *arg0, s32 arg1, s32 arg2);
#define self ((u8 *)self_)
extern "C" void LeagueTeamFiguresMenu_ShowPage(void *self_, s32 side) {
    E3A611C *list;
    s32 i;
    s32 j;

    list = (E3A611C *)League_GetStandings();
    ((void (*)(void *, s32, s32))Picture_Load)(*(void **)(self + 0x2C50), 0xBF9, ((s32 *)&lbl_1_data_12BE48)[side]);
    {
        Table3A611C_1 a = lbl_1_rodata_28410;
        Table3A611C_2 b = lbl_1_rodata_28418;
        LeagueTableHeader_SetKind(*(void **)(self + 0x2BA4), a.v[side], b.v[side]);
    }
    for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); i++) {
        Table3A611C_3 c = lbl_1_rodata_28420;
        LeagueTableRowHead_SetBack(((S3A611C *)self)->a[i], c.v[side]);
        ((void (*)(void *, s32))LeagueTableRowHead_SetPlace)(((S3A611C *)self)->a[i], list[i].b);
        ((void (*)(void *, s32))LeagueTableRowHead_SetTeam)(((S3A611C *)self)->a[i], StandingsRow_GetTeam((u8 *)list + i * 4));
        for (j = 0; j < 6; j++) {
            Table3A611C_4 d = lbl_1_rodata_28428;
            ((void (*)(void *, s32))LeagueTableCell_SetBack)(((S3A611C *)self)->b[i][j], d.v[side][i & 1]);
            if (side == 0) {
                ((void (*)(void *, s32, s32))LeagueTeamFiguresMenu_FillBattingCell)(self, i, j);
            } else {
                ((void (*)(void *, s32, s32))LeagueTeamFiguresMenu_FillPitchingCell)(self, i, j);
            }
        }
    }
}
#undef self
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueTeamFiguresMenu_FillBattingCell(Screen3A62B0 *arg0, s32 arg1, s32 arg2) {
    extern const s32 lbl_1_rodata_28438[6];
    const s32 *src = lbl_1_rodata_28438;
    s32 kinds[6] = { *src++, *src++, *src++, *src++, *src++, *src++ };
    Obj3A62B0 *obj;
    u8 *entry;

    entry = TeamFigureRow_GetFigure(TeamFigureList_GetRow(arg0->teams[0], arg1), kinds[arg2]);
    obj = arg0->icons[arg1][arg2];
    if (arg2 == 0) {
        obj->vf50(*(s32 *)(entry + 4));
    } else {
        obj->vf44(*(s32 *)(entry + 4));
    }
    if (TeamFigure_IsPlain(entry) != 0) {
        obj->vf3C(0);
    } else if (TeamFigure_IsBest(entry) != 0) {
        obj->vf3C(1);
    } else if (TeamFigure_IsWorst(entry) != 0) {
        obj->vf3C(2);
    }
}
#pragma cplusplus reset

#pragma pop
#pragma opt_strength_reduction reset
extern void *TeamFigureStore_GetRow(void *, u32);
extern void GameSummary_Release(void);
void *TeamFigureList_GetRow(void *arg0, u32 arg1) {
    return TeamFigureStore_GetRow(arg0, arg1);
}

#pragma cplusplus on
extern "C" void *TeamFigureList_GetRow(void *, u32);
extern "C" void LeagueTeamFiguresMenu_FillPitchingCell(u8 *arg0, s32 arg1, s32 arg2) {
    const s32 *src = lbl_1_rodata_28450.v;
    s32 kinds[6] = {*src++, *src++, *src++, *src++, *src++, *src++};
    u8 *entry = TeamFigureRow_GetFigure(TeamFigureList_GetRow(arg0 + 0x388C, arg1), kinds[arg2]);
    Obj3A641C *obj = ((Obj3A641C *(*)[6])(arg0 + 0x2BC0))[arg1][arg2];

    if (arg2 == 0) {
        obj->v54(*(s32 *)(entry + 4));
    } else {
        obj->v44(*(s32 *)(entry + 4));
    }
    if (TeamFigure_IsPlain(entry)) {
        obj->v3C(0);
    } else if (TeamFigure_IsBest(entry)) {
        obj->v3C(1);
    } else if (TeamFigure_IsWorst(entry)) {
        obj->v3C(2);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

extern void *lbl_1_data_12BF7C[];
void *TeamFigureStore_Create(void *);
void *TeamFigureChunk_Create(void *);
void *TeamFigureStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_12BF7C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    TeamFigureChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int TeamFigureStore_Clear(void *);
void *TeamFigureChunk_Destroy(void *, s32);
void *TeamFigureStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_12BF7C);
        TeamFigureStore_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        TeamFigureChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *TeamFigureStore_GetAt(void *, u32);
void *TeamFigureStore_GetRow(void *arg0, u32 arg1) {
    return TeamFigureStore_GetAt(arg0, arg1);
}

#pragma cplusplus on
extern "C" int TeamFigureStore_Clear(void *arg0) {
    Obj3A6658 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Obj3A6658 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

void *TeamFigureChunk_Create(void *arg0) {
    char *end = (char *)arg0 + 0xc0c;
    char *p = (char *)arg0 + 0xc;
    *(void **)arg0 = ((u8 *)lbl_1_data_12BF88);
    do {
        TeamFigureRow_Init((void *)p);
        p += 0x30;
    } while (p < end);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void *TeamFigureRow_Init(void *arg0) {
    char *end = (char *)arg0 + 0x30;
    char *p = (char *)arg0;
    do {
        TeamFigure_Init((void *)p);
        p += 8;
    } while (p < end);
    return arg0;
}

extern "C" void *TeamFigureChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj3A6658 *obj = *(Obj3A6658 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_12BF88);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj3A6658 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset

void *TeamFigureStore_GetAt(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x30 + 12;
}

extern void *lbl_1_data_12BF98[];
extern void GameSummary_Create(void *);
void *LeagueMatchEnd_Create(S3A68AC *arg0) {
    GameSummary_Create(arg0);
    LeagueAutoPress_Create(&arg0->vt2, 0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12BF98);
    arg0->vt2 = ((u8 *)lbl_1_data_12BF98) + 0xf8;
    return arg0;
}

extern void GameSummary_Destroy(void *, s32);
void *LeagueMatchEnd_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LeagueAutoPress_Destroy((int)((u8 *)arg0 + 0x2E94), 0);
        GameSummary_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *LeagueMatchEnd_New(void *arg0) {
    void *p = Memory_New(0x2EA0);
    if (p != 0) {
        p = LeagueMatchEnd_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void GameSummary_Init(void *);
extern void ResultScreen_SetSeasonStats(void *, u8);
extern void GameSummary_SetHeadToHead(void *, s32, s32, s32, s32);
extern void fn_1_3A6ADC(void *, s32);
#pragma dont_inline on
void LeagueMatchEnd_Init(void *arg0) {
    s32 a;
    s32 b;
    s32 x;
    s32 y;
    s32 z;
    GameSummary_Init(arg0);
    if (fn_1_3A6AD0() != 0) {
        fn_1_3A6ADC(arg0, 0);
    } else {
        fn_1_3A6ADC(arg0, 1);
    }
    if (fn_1_C4044() != 0) {
        ResultScreen_SetSeasonStats(arg0, 0);
    } else {
        ResultScreen_SetSeasonStats(arg0, 1);
    }
    ((void (*)(s32, void *, s32 *, s32 *))League_GetMatchTeams)(League_GetDay(), League_GetMatchIndex(), &a, &b);
    x = (u8)((s32 (*)())League_CountHeadToHeadGames)(a, b);
    y = (u8)LeagueHeadToHead_GetWins(a, b);
    z = (u8)LeagueHeadToHead_GetLosses(a, b);
    if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
        x++;
    }
    GameSummary_SetHeadToHead(arg0, x, y, z, 0);
}
#pragma dont_inline reset

int fn_1_3A6AD0(void);
int fn_1_3A6AD0(void) {
    return lbl_1_bss_13610[0];
}

void fn_1_3A6ADC(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x2B78) = arg1;
}

void LeagueMatchEnd_Release(void) {
    GameSummary_Release();
}

extern void GameSummary_Build(void *);
extern void GameSummary_Update(void *);
void LeagueMatchEnd_Build(u8 *arg0) {
    GameSummary_Build(arg0);
    LoadingSign_Show(0);
    Sound_PlayMusic(Engine_GetSound(), 0x3C02, 0);
    if (League_IsSkipping() != 0) {
        LeagueAutoPress_Start(arg0 + 0x2E94);
        LeagueInput_SetWait(LeagueAutoPress_GetPort((int *)(arg0 + 0x2E94)), 0x1E);
    }
}

void LeagueMatchEnd_Update(u8 *arg0) {
    if (LeagueAutoPress_IsOn(arg0 + 0x2E94) != 0) {
        if (LeagueAutoPress_IsCancelled(arg0 + 0x2E94) != 0) {
            League_StopSkip(LeagueAutoPress_Stop(arg0 + 0x2E94));
        } else {
            LeagueAutoPress_Update(arg0 + 0x2E94);
        }
    } else {
        GameSummary_Update(arg0);
    }
}

#pragma cplusplus on
extern "C" s32 LeagueMatchEnd_SelectOption(void *arg0) {
    ((Unk38A10C *)arg0)->vfC0(0xB4, 0);
    return 1;
}
#pragma cplusplus reset
s32 LeagueMatchEnd_GoBack(void) { return 0; }

#pragma dont_inline on
#pragma cplusplus on
extern "C" void LeagueMatchEnd_AutoPress(void *arg0) {
    ((Unk38A10C *)arg0)->vfC0(0xb4, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
}
#pragma cplusplus reset

extern void MatchResult_Create(void *);
extern void MatchResult_Destroy(void *, s32);
extern void *lbl_1_data_12C0A8[];
void LeagueMatchEnd_AutoPressThunk(void *arg0) {
    LeagueMatchEnd_AutoPress((u8 *)arg0 - 0x2e94);
}

void *LeagueMatchEnd_DestroyThunk(void *arg0, s32 arg1) {
    return LeagueMatchEnd_Destroy((u8 *)arg0 - 0x2e94, arg1);
}

void *LeagueMatchResult_Create(S3A6 *arg0) {
    MatchResult_Create(arg0);
    LeagueAutoPress_Create(&arg0->vt2, 0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12C0A8);
    arg0->vt2 = ((u8 *)lbl_1_data_12C0A8) + 0xfc;
    return arg0;
}

void *LeagueMatchResult_Destroy(S3A6 *arg0, s32 arg1) {
    if (arg0 != 0) {
        LeagueAutoPress_Destroy((int)&arg0->vt2, 0);
        MatchResult_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LeagueMatchResult_New(void *arg0) {
    void *p = Memory_New(0x3310);
    if (p != 0) {
        p = LeagueMatchResult_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueMatchResult_Init(u8 *arg0) {
    s32 buf;
    s32 x;
    u32 a;
    u32 b;
    MatchResult_Init();
    x = League_GetStandingsEntry(0);
    LeagueStanding_Copy(&buf, &x);
    if ((buf >> 24) == League_GetFirstTeam() || (buf >> 24) == League_GetSecondTeam()) {
        a = ((u32 (*)(void))League_GetMagicNumber)();
        b = ((u32 (*)(void))League_GetGamesPerTeam)();
        StandingsRow_GetTeam(&buf);
        if (a < b - ((u32 (*)(void))LeagueTeam_GetGamesPlayed)()) {
            MatchResult_SetExtraNumber(arg0, a);
        }
    }
}

void MatchResult_SetExtraNumber(u8 *arg0, u8 arg1) {
    arg0[0x31D0] = arg1;
}

extern void MatchResult_Release(void);
extern void MatchResult_Build(void);
void LeagueMatchResult_Release(void) {
    MatchResult_Release();
}

void LeagueMatchResult_Build(u8 *arg0) {
    MatchResult_Build();
    if (League_IsSkipping() != 0) {
        LeagueAutoPress_Start(arg0 + 0x32F8);
        LeagueInput_SetWait(LeagueAutoPress_GetPort((int *)(arg0 + 0x32F8)), 0x1E);
    }
}

void MatchResult_Update(u8 *);
void LeagueMatchResult_Update(u8 *arg0) {
    if (LeagueAutoPress_IsOn(arg0 + 0x32F8) != 0) {
        if (LeagueAutoPress_IsCancelled(arg0 + 0x32F8) != 0) {
            League_StopSkip(LeagueAutoPress_Stop(arg0 + 0x32F8));
        } else {
            LeagueAutoPress_Update(arg0 + 0x32F8);
        }
    } else {
        MatchResult_Update(arg0);
    }
}

#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 LeagueMatchResult_SelectOption(void *arg0) {
    ((Unk38A10C *)arg0)->vfC0(0x8C, 0);
    return 1;
}

#pragma cplusplus on
extern "C" int LeagueMatchResult_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

extern "C" void LeagueMatchResult_AutoPress(void *arg0) {
    ((Unk38A10C *)arg0)->vfC0(0x8C, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
}
#pragma cplusplus reset

void LeagueMatchResult_AutoPressThunk(u8 *arg0) {
    LeagueMatchResult_AutoPress(arg0 - 0x32F8);
}

extern void LeagueMainMenu_Release(void *);
#pragma dont_inline on
void LeagueMatchResult_DestroyThunk(u8 *arg0, s32 arg1) {
    LeagueMatchResult_Destroy((S3A6 *)(arg0 - 0x32F8), arg1);
}
extern void *lbl_1_data_12C1C0[];
void *LeagueDayResultMenu_Create(void *arg0) {
    LeagueMainMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12C1C0);
    *(void **)((u8 *)arg0 + 0x2BA4) = ((u8 *)lbl_1_data_12C1C0) + 0xF0;
    return arg0;
}

s32 LeagueDayResultMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LeagueMainMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void LeagueDayResultMenu_Init(Obj388274 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void LeagueDayResultMenu_Release(void *arg0) {
    LeagueMainMenu_Release(arg0);
}

void *LeagueDayResultMenu_New(void *arg0) {
    void *p = Memory_New(0x2C20);
    if (p != 0) {
        p = LeagueDayResultMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
extern "C" s32 LeagueDayResultMenu_SelectOption(void *arg0) {
    ((Unk38A10C *)arg0)->vfC0(0x8D, 0);
    return 1;
}

extern "C" s32 LeagueDayResultMenu_GoBack(void *arg0) {
    ((Unk38A10C *)arg0)->vfC0(0x8D, 0);
    return 1;
}

#pragma cplusplus off
extern void LeagueMainMenu_BuildMatchCards(void *);
extern void LeagueMainMenu_BuildRanking(void *);
extern void LeagueMatchList_SetKind(void *, s32);
extern s32 lbl_1_data_12C1B8;
extern s32 lbl_1_data_12C1BC;
void LeagueDayResultMenu_Build(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));
    fn_1_CD8D4(arg0);
    LeagueMainMenu_BuildMatchList(arg0);
    LeagueMainMenu_BuildMatchCards(arg0);
    LeagueMainMenu_BuildRanking(arg0);
    SeasonLayout_GetPicturePosition(v, 0x93E, lbl_1_data_12C1B8);
    Pane_SetPos(*(void **)(arg0 + 0x2BE8), v);
    SeasonLayout_GetPicturePosition(w, 0x93E, lbl_1_data_12C1BC);
    Pane_SetPos(*(void **)(arg0 + 0x2BF8), w);
    LeagueMatchList_SetKind(*(void **)(arg0 + 0x2BE8), 1);
    if (League_IsSkipping() != 0) {
        LeagueAutoPress_Start(arg0 + 0x2BA4);
        LeagueInput_SetWait(LeagueAutoPress_GetPort((int *)(arg0 + 0x2BA4)), 0x1E);
    }
}

#pragma cplusplus on
extern "C" s32 LeagueAutoPress_IsOn(u8 *);
extern "C" s32 LeagueAutoPress_IsCancelled(void *);
extern "C" s32 LeagueAutoPress_Stop(void *);
extern "C" void League_StopSkip(s32);
extern "C" void LeagueAutoPress_Update(void *);
extern "C" void LeagueDayResultMenu_Update(u8 *arg0) {
    if (LeagueAutoPress_IsOn(arg0 + 0x2BA4) != 0) {
        if (LeagueAutoPress_IsCancelled(arg0 + 0x2BA4) != 0) {
            League_StopSkip(LeagueAutoPress_Stop(arg0 + 0x2BA4));
            return;
        }
        LeagueAutoPress_Update(arg0 + 0x2BA4);
    }
    if (LeagueInput_IsPressed(0, 4) != 0) {
        if (((Obj38C4D4 *)arg0)->vfB8(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_SetState(arg0, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (((Obj38C4D4 *)arg0)->vfBC() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            Screen_SetState(arg0, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void LeagueDayResultMenu_StartLeave(void) {
}

void LeagueDayResultMenu_Refresh(void) {
}

void LeagueDayResultMenu_DestroyThunk(u8 *arg0) {
    ((void (*)(u8 *))LeagueDayResultMenu_Destroy)(arg0 - 0x2BA4);
}

extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MatchResult_Accept(void);
extern void MatchResult_BuildCursor(void);
extern void MatchResult_BuildParts(void);
extern void MatchResult_BuildTeams(void);
extern void MatchResult_Cancel(void);
extern void MatchResult_HideCursor(void);
extern void MatchResult_LoadLogos(void);
extern void MatchResult_PlaceCursor(void);
extern void MatchResult_Refresh(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void ResultScreen_BuildParts(void);
extern void GameSummary_LoadFiles(void);
extern void GameSummary_StartBuild(void);
extern void GameSummary_Refresh(void);
extern void GameSummary_StartLeave(void);
extern void GameSummary_OnEntered(void);
extern void GameSummary_Accept(void);
extern void GameSummary_Cancel(void);
extern void GameSummary_BuildParts(void);
extern void GameSummary_BuildTeamLogos(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void LeagueMainMenu_RequestFiles(void);
extern void LeagueMainMenu_StartEnter(void);
extern void LeagueMainMenu_GoToNextScene(void);
extern void LeagueMainMenu_AutoPressThunk(void);
extern void LeagueTableMenu_RequestFiles(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void fn_1_CD8D8(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_28438[6] = { 0, 1, 2, 3, 4, 5 };
const Rod28450 lbl_1_rodata_28450 = { { 0, 1, 2, 3, 4, 5 } };
T12BE48 lbl_1_data_12BE48 = {
    { 0x40021c88, 0x40021d40 },
    { { 0x4002091c, 0x40020920 }, { 0x4002092c, 0x40020930 } },
    { { 0x40020914, 0x40020918 }, { 0x40020924, 0x40020928 } },
    { 0, 1 },
    { 4, 5 }
};
void *lbl_1_data_12BE80[60] = {
    0, 0, (void *)LeagueTeamFiguresMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueTeamFiguresMenu_Release, (void *)LeagueTeamFiguresMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueTableMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueTeamFiguresMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueTeamFiguresMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_12BF70[3] = { 0, 0, (void *)TeamFigureList_Destroy };
void *lbl_1_data_12BF7C[3] = { 0, 0, (void *)TeamFigureStore_Destroy };
void *lbl_1_data_12BF88[4] = { 0, 0, (void *)TeamFigureChunk_Destroy, 0 };
void *lbl_1_data_12BF98[68] = {
    0, 0, (void *)LeagueMatchEnd_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueMatchEnd_Release, (void *)LeagueMatchEnd_Init, (void *)Screen_AreFilesReady, (void *)GameSummary_LoadFiles,
    (void *)Screen_WaitFiles, (void *)GameSummary_StartBuild, (void *)LeagueMatchEnd_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueMatchEnd_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)GameSummary_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)GameSummary_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LeagueMatchEnd_SelectOption, (void *)LeagueMatchEnd_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)GameSummary_BuildParts,
    (void *)GameSummary_OnEntered, (void *)GameSummary_BuildTeamLogos, (void *)GameSummary_Accept, (void *)GameSummary_Cancel, 0, 0, (void *)LeagueMatchEnd_DestroyThunk,
    (void *)LeagueMatchEnd_AutoPressThunk, (void *)LeagueMatchEnd_AutoPress, 0
};
void *lbl_1_data_12C0A8[68] = {
    0, 0, (void *)LeagueMatchResult_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueMatchResult_Release, (void *)LeagueMatchResult_Init, (void *)Screen_AreFilesReady, (void *)MatchResult_LoadLogos,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueMatchResult_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueMatchResult_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MatchResult_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)MatchResult_HideCursor, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)LeagueMatchResult_SelectOption, (void *)LeagueMatchResult_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)MatchResult_BuildParts, (void *)MatchResult_PlaceCursor,
    (void *)MatchResult_BuildTeams, (void *)MatchResult_BuildCursor, (void *)MatchResult_Accept,
    (void *)MatchResult_Cancel, 0, 0, (void *)LeagueMatchResult_DestroyThunk, (void *)LeagueMatchResult_AutoPressThunk, (void *)LeagueMatchResult_AutoPress
};
s32 lbl_1_data_12C1B8 = 0x400011f0;
s32 lbl_1_data_12C1BC = 0x400011f4;
void *lbl_1_data_12C1C0[66] = {
    0, 0, (void *)LeagueDayResultMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueDayResultMenu_Release, (void *)LeagueDayResultMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueMainMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueDayResultMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueDayResultMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)LeagueMainMenu_StartEnter, (void *)fn_1_14344, (void *)LeagueDayResultMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueDayResultMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LeagueDayResultMenu_SelectOption, (void *)LeagueDayResultMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)LeagueMainMenu_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, (void *)LeagueDayResultMenu_DestroyThunk, (void *)LeagueMainMenu_AutoPressThunk,
    (void *)LeagueMainMenu_AutoPress, 0
};
