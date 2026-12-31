/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern u32 lbl_1_data_12A150[];
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void *Window_New();
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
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
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern void HelpBox_SetText(void *, void *);
extern void *SeasonTeamCell_New(void *, s32, u8);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
extern u32 lbl_1_data_12A150[];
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
extern void LeagueSetupMenu_SetStep(void *, int);
extern s32 LeagueSetupMenu_GetSelected(void *);
extern void LeagueSetupMenu_SetSelected(void *, s32, s32);
extern s32 gLeagueSetupMoves[2][18][4];
extern void LeagueSetupMenu_PlaceCursor(void *);
extern void LeagueSetupMenu_StartSave(void *);
extern void LeagueSetupMenu_MarkQuit(u8 *);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void *Text_GetSeasonText(s32, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Pane_Destroy(void *, int);
extern s32 EarnedPoints_Get(void);
#pragma cplusplus on
class Obj3A1048 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern u8 gLeagueSetupEnabled[36];
extern void *Screen_CreatePanel(void *, s32);
typedef struct Rod28590 { s32 v[2][3]; } Rod28590;
extern const Rod28590 lbl_1_rodata_28590;
extern void NumberText_SetValue(s32, s32, s32, s32);
extern s32 LeagueSetupMenu_GetLastOfGroup(void *, s32);
extern s32 LeagueSetupMenu_GetFirstOfGroup(void *, s32);
extern s32 LeagueSetupMenu_IsBetween(s32, s32, s32);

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

extern s32 LeagueSetupMenu_GetMode(void *);
extern s32 LeagueSetup_GetSettings(void *);
extern s32 LeagueSetup_CountTeams(void *);
extern s32 LeagueSetup_GetTeamId(void);
extern s32 Pane_SetPos();
extern s32 League_GetDay(void);
u8 League_GetDayCount(void *);
extern s32 League_GetTeamCount(void *);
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
#pragma cplusplus on
class Obj391;
extern "C" void LeagueSetupMenu_GoToExitScene(Obj391 *);
class Obj391 {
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
    virtual void vfB8(s32); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
extern int fn_1_C4044(void);
extern void SeasonScreen_Init(void *);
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
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void fn_1_230268(void *);
extern void *LeagueSetup_Get(void);
extern void fn_1_CD830(void *, s32);
extern void *NumberText_Create(void *, s32, s32);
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
void Screen_Update(void *);
void fn_1_CD8D4(void *);
void Screen_SetState(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void *Screen_GetLayer(s32, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetKind(void *, s32);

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
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);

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
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);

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

extern s32 League_GetTeamCount();

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Scene_LoadCursor(void *, s32, s32);

extern s32 Scene_HasCursor(void *, s32);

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

#pragma cplusplus on
extern "C" void* LeagueMode_Get(void);
extern "C" s32 LeagueMode_IsBusy(void *);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma dont_inline reset

extern u8 LeagueSettings_GetSeriesLength(void *);
extern u8 LeagueSettings_GetCycles(u8 *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

extern void LeagueSettings_IsConditionShown(void *);
extern void *League_GetSettings(void);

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
void *Text_GetSeasonText(s32, s32); void HelpBox_SetText(void *, void *);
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
extern "C" { void *Scene_GetManager(void); s32 Scene_GetCurrent(void *); void Scene_SaveCursor(void *, s32, s32); }

#pragma cplusplus reset

extern void Screen_GoToNextScene(void *);

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma cplusplus on

extern "C" int YesNoWindow_IsWaiting(void *);
extern "C" int YesNoWindow_ReadAnswer(void *);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset
int League_IsUnsaved(void);

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
void* LeagueMode_Get(void);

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
extern void *Window_New();
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
extern void Window_AddPicture(void *, s32, u32, s32, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 LeagueNumberInput_GetAnswer(void*);
void LeagueNumberInput_SetValue(void* arg0, s32 arg1);

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 LeagueNumberInput_GetAnswer(void*);
extern "C" void LeagueNumberInput_SetValue(void*, s32);

#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" { void fn_1_CD830(void *, s32); }

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset

s32 LeagueSettings_GetRunningLevel(u8 *);
s32 LeagueSettings_GetFieldingLevel(u8 *);
s32 LeagueSettings_GetBattingLevel(u8 *);
s32 LeagueSettings_GetPitchingLevel(u8 *);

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

extern void LeagueSettings_GetInjuries(void*);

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
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on
extern "C" {
extern void *Screen_GetLayer(s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset

void LeagueNumberInput_Open(u8 *arg0);
void LeagueNumberInput_SetLimits(void *arg0, s32 arg1, s32 arg2);
void *LeagueNumberInput_New(void *, s32);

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

extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetLines(void *, s32);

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
extern "C" void *Screen_GetLayer(s32, s32);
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
extern "C" void fn_1_E4D1C(void *);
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
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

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

#pragma cplusplus on

extern "C" void *LeagueSetupMenu_Create(void *, s32);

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

typedef struct Screen3AC {
    u8 pad0[0x2BB0];
    void *window;
    void *frame;
    void *title;
    void *parts;
    void *badge[6];
    void *extra;
    void *unk2BDC;
    void *arrow[2];
    void *cursor;
    void *item[12];
} Screen3AC;
void LeagueSetupMenu_BuildParts(Screen3AC *);
const u32 resources3AC[9] = { 0x1F, 0x945, 0x905, 0x957, 0x687, 0xBDD, 0x219, 0x29, 0 };
s32 screenLayout3AC = 0x40000648;
static s32 frameTex3AC = 0x40022C84;
static s32 frameExtra3AC = 0x40000690;
static s32 framePos3AC[4] = { 0x40000070, 0x40000074, 0x40000078, 0x4000007C };
static s32 windowPos3AC = 0x40000080;
static s32 titleTex3AC = 0x40000E60;
s32 titleParts3AC[4] = { 0x40000BE0, 0x40000C70, 0x40000C28, 0x40000D00 };
static s32 badgePos3AC[6] = { 0x400000F4, 0x400000F8, 0x400000FC, 0x40000100, 0x40000104, 0x40000108 };
static s32 cursorPos3AC[2] = { 0x40000084, 0x40000088 };
static s32 itemPos3AC[12] = { 0x4000008C, 0x40000090, 0x40000094, 0x40000098, 0x4000009C, 0x400000B4, 0x400000A0, 0x400000A4, 0x400000A8, 0x400000AC, 0x400000B0, 0x400000EC };
static s32 itemKind3AC[12] = { 0x0, 0x1, 0x1, 0x1, 0x1, 0x4, 0x3, 0x3, 0x3, 0x3, 0x2, 0x5 };
extern s32 picturePos3AC[18] ;

void *LeagueSetupMenu_Create(void *arg0, s32 arg1) {
    s32 last;
    s32 row;
    extern void fn_1_CD830(void *, s32);
    extern void *lbl_1_data_12CB48[];
    fn_1_CD830(arg0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_12CB48);
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    row = 0;
    last = -1;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = last;
    M2C_FIELD(arg0, s32 *, 0x2BA8) = row;
    M2C_FIELD(arg0, s32 *, 0x2BB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C1C) = 0;
    M2C_FIELD(arg0, u8 *, 0x2C20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C00) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C04) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C08) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C10) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C14) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C18) = 0;
    return arg0;
}
#pragma pop

s32 LeagueSetupMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueSetupMenu_NewForSetup(void *arg0) {
    void *p = Memory_New(0x2C30);
    if (p != 0) {
        p = LeagueSetupMenu_Create(p, 0);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LeagueSetupMenu_New(void *arg0) {
    void *p = Memory_New(0x2C30);
    if (p != 0) {
        p = LeagueSetupMenu_Create(p, 1);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
class D3AC4E8 { public: virtual ~D3AC4E8(); };
struct S3AC4E8 {
    u8 pad0[0x2BB0]; D3AC4E8 *a; D3AC4E8 *b; D3AC4E8 *c; D3AC4E8 *d;
    D3AC4E8 *v0[6]; u8 p1[4]; D3AC4E8 *e; D3AC4E8 *v1[2]; D3AC4E8 *f; D3AC4E8 *v2[12]; D3AC4E8 *g;
};
#define DEL3AC4E8(p) if (p) { delete p; p = 0; }
extern "C" void LeagueSetupMenu_Release(S3AC4E8 *self) {
    s32 i;
    s32 j;
    s32 k;
    fn_1_E4D1C(self);
    DEL3AC4E8(self->a);
    DEL3AC4E8(self->b);
    DEL3AC4E8(self->c);
    DEL3AC4E8(self->d);
    DEL3AC4E8(self->e);
    DEL3AC4E8(self->g);
    DEL3AC4E8(self->f);
    for (j = 0; j < 2; j++) {
        DEL3AC4E8(self->v1[j]);
    }
    for (k = 0; k < 6; k++) {
        DEL3AC4E8(self->v0[k]);
    }
    for (i = 0; i < 12; i++) {
        DEL3AC4E8(self->v2[i]);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LeagueSetupMenu_SelectOption(Fn388900Obj *arg0, s32 arg1) {
    s32 v;
    switch (LeagueSetupMenu_GetMode(arg0)) {
    case 0:
        if (arg1 == 0) {
            v = 0x84;
        } else {
            return 0;
        }
        break;
    case 1:
        switch (arg1) {
        case 1:
            v = 0x1A1;
            break;
        case 4:
            v = 0x86;
            break;
        default:
            return 0;
        }
        if (arg1 != 1) {
            Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
        }
        break;
    default:
        return 0;
    }
    arg0->vfC0(v, 0);
    return 1;
}

#pragma cplusplus on
extern "C" int LeagueSetupMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void LeagueSetupMenu_InitCursor(void *);
void LeagueSetupMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)resources3AC, 1);
}

void LeagueSetupMenu_BuildCursors(Screen3AC *self);
void LeagueSetupMenu_BuildExtraButtons(u8 *arg0);
void LeagueSetupMenu_BuildOptions(Screen3AC *self);
void LeagueSetupMenu_BuildGamesInput(void *arg0);
void LeagueSetupMenu_BuildHelp(void *arg0);
void LeagueSetupMenu_BuildQuitWindow(u8 *arg0);
void LeagueSetupMenu_Build(void *arg0) {
    fn_1_CD8D4(arg0);
    LeagueSetupMenu_BuildParts(arg0);
    LeagueSetupMenu_BuildOptions(arg0);
    LeagueSetupMenu_BuildHelp(arg0);
    LeagueSetupMenu_BuildQuitWindow(arg0);
    switch (LeagueSetupMenu_GetMode(arg0)) {
    case 0:
        LeagueSetupMenu_BuildCursors(arg0);
        LeagueSetupMenu_BuildGamesInput(arg0);
        break;
    case 1:
        LeagueSetupMenu_BuildGamesInput(arg0);
        LeagueSetupMenu_BuildExtraButtons(arg0);
        LeagueSetupMenu_BuildCursors(arg0);
        break;
    }
    LeagueSetupMenu_InitCursor(arg0);
}

void LeagueSetupMenu_UpdateInput(void *arg0);
void LeagueSetupMenu_UpdateGamesInput(void *arg0);
void LeagueSetupMenu_UpdateQuitAnswer(u8 *arg0);
void LeagueSetupMenu_Save(void *arg0);
void LeagueSetupMenu_WaitSave(void *arg0);
s32 LeagueSetupMenu_GetStep(void *arg0);
void LeagueSetupMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (LeagueSetupMenu_GetStep(arg0)) {
    case 0:
        LeagueSetupMenu_UpdateInput(arg0);
        break;
    case 1:
        LeagueSetupMenu_UpdateGamesInput(arg0);
        break;
    case 2:
        LeagueSetupMenu_UpdateQuitAnswer(arg0);
        break;
    case 3:
        LeagueSetupMenu_Save(arg0);
        break;
    case 4:
        LeagueSetupMenu_WaitSave(arg0);
        break;
    }
}

void LeagueSetupMenu_Refresh(void *arg0) {
    LeagueSetupMenu_PlaceCursor(arg0);
}

void LeagueSetupMenu_StartLeave(void **arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        CursorFrame_SetStill(arg0[i + 0xAF8], 1);
    }
}

void LeagueSetupMenu_LoadOptions(void *);
#pragma cplusplus on
extern "C" void LeagueSetupMenu_InitCursor(void *arg0) {
    s32 v;
    s32 id;
    u8 *p;
    s32 i;
    id = Scene_GetCurrent(Scene_GetManager());
    if (Scene_HasCursor(Scene_GetManager(), id) != 0) {
        v = Scene_LoadCursor(Scene_GetManager(), id, 1);
    } else {
        switch (LeagueSetupMenu_GetMode(arg0)) {
        case 0:
            v = 0;
            break;
        case 1:
            v = 1;
            break;
        }
    }
    LeagueSetupMenu_SetSelected(arg0, v, 0);
    p = (u8 *)arg0;
    for (i = 0; i < 2; i++) {
        (*(Obj3A1048 **)(p + 0x2BE0))->vf10(0);
        p += 4;
    }
    LeagueSetupMenu_LoadOptions(arg0);
    LeagueSetupMenu_SetStep(arg0, 0);
}
#pragma cplusplus reset

s32 LeagueSetupMenu_GetSettings(void *arg0) {
    switch (LeagueSetupMenu_GetMode(arg0)) {
    case 0:
        return LeagueSetup_GetSettings(LeagueSetup_Get());
    case 1:
        return (s32)League_GetSettings();
    default:
        return 0;
    }
}
void LeagueSetupMenu_LoadOptions(void *__restrict arg0) {
    void LeagueSetupOption_SetValue(void *, s32);
    void LeagueSetupMenu_SetGames(void *arg0, s32 arg1);
    void LeagueSetupMenu_RefreshGameCount(void *arg0);
    s32 LeagueSetupMenu_ToOptionValue(s32 arg0, s32 arg1, s32 arg2);
    s32 LeagueSettings_GetPitchSpeed();
    s32 LeagueSettings_GetReplayAmount();
    s32 LeagueSettings_GetErrors();
    s32 LeagueSettings_GetWind();
    s32 LeagueSettings_GetRain();
    u8 a[12];
    s32 t;
    u8 m;
    s32 i;
    u8 *self = arg0;

    LeagueSetupMenu_GetMode(self);
    t = LeagueSetupMenu_GetSettings(self);
    m = LeagueSettings_GetCycles((u8 *)t);
    a[0] = LeagueSettings_GetSeriesLength((void *)t);
    a[1] = LeagueSettings_GetRunningLevel((u8 *)t);
    a[2] = LeagueSettings_GetFieldingLevel((u8 *)t);
    a[3] = LeagueSettings_GetBattingLevel((u8 *)t);
    a[4] = LeagueSettings_GetPitchingLevel((u8 *)t);
    a[6] = ((s32 (*)(s32))LeagueSettings_GetRain)(t);
    a[7] = ((s32 (*)(s32))LeagueSettings_GetWind)(t);
    a[8] = ((s32 (*)(s32))LeagueSettings_GetErrors)(t);
    a[9] = ((s32 (*)(s32))LeagueSettings_GetInjuries)(t);
    a[10] = ((s32 (*)(s32))LeagueSettings_IsConditionShown)(t);
    a[5] = ((s32 (*)(s32))LeagueSettings_GetReplayAmount)(t);
    a[11] = ((s32 (*)(s32))LeagueSettings_GetPitchSpeed)(t);
    for (i = 0; i < 12; i++) {
        ((s32 (*)())LeagueSetupOption_SetValue)(*(void **)(self + i * 4 + 0x2BEC), LeagueSetupMenu_ToOptionValue((s32)self, i + 6, a[i]));
    }
    LeagueSetupMenu_SetGames(self, m * a[0]);
    LeagueSetupMenu_RefreshGameCount(self);
}
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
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
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void fn_1_CD8D8(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
s32 picturePos3AC[18] = {
    0x4000007c, 0x40000070, 0x40000074, 0x40000078, 0x4000007c, 0x400000b8, 0x400000bc, 0x400000c0, 0x400000c4,
    0x400000c8, 0x400000cc, 0x400000e8, 0x400000d0, 0x400000d4, 0x400000d8, 0x400000dc, 0x400000e0, 0x400000e4
};
s32 gLeagueSetupMoves[2][18][4] = {
    { { 17, -1, -1, 5 }, { -1, -1, -1, -1 }, { -1, -1, -1, -1 }, { -1, -1, -1, -1 }, { -1, -1, -1, -1 }, { 0, -1, -1, 6 }, { 5, -1, 12, 7 }, { 6, -1, 13, 8 }, { 7, -1, 14, 9 }, { 8, -1, 15, 10 }, { 9, -1, 16, 11 }, { 10, -1, 17, 0 }, { 5, 6, -1, 13 }, { 12, 7, -1, 14 }, { 13, 8, -1, 15 }, { 14, 9, -1, 16 }, { 15, 10, -1, 17 }, { 16, 11, -1, 0 } },
    { { -1, -1, -1, -1 }, { 17, 4, 2, 5 }, { 17, 1, 3, 5 }, { 17, 2, 4, 5 }, { 17, 3, 1, 5 }, { 1, -1, -1, 6 }, { 5, -1, 12, 7 }, { 6, -1, 13, 8 }, { 7, -1, 14, 9 }, { 8, -1, 15, 10 }, { 9, -1, 16, 11 }, { 10, -1, 17, 1 }, { 5, 6, -1, 13 }, { 12, 7, -1, 14 }, { 13, 8, -1, 15 }, { 14, 9, -1, 16 }, { 15, 10, -1, 17 }, { 16, 11, -1, 1 } }
};
s32 lbl_1_data_12CA70[2] = { 0x400000f0, 0 };
s32 lbl_1_data_12CA78[18] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 17, 11, 12, 13, 14, 15, 18 };
u8 gLeagueSetupEnabled[36] = {
    0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1
};

s32 LeagueSetupMenu_ToOptionValue(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 6: return arg2 == 3;
    case 7: return arg2;
    case 8: return arg2;
    case 9: return arg2;
    case 10: return arg2;
    case 12: return arg2 != 0;
    case 13: return arg2 != 0;
    case 14: return arg2 != 0;
    case 15: return arg2 != 0;
    case 16: return arg2 == 0;
    case 11: return arg2;
    case 17: return arg2;
    default: return 0;
    }
}

s32 LeagueSetupOption_GetValue(void *arg0);
s32 LeagueSetupMenu_GetGames(void *);
void LeagueSettings_SetSeriesCount(u8 *arg0, u8 arg1);
void LeagueSettings_SetRunningLevel(u8 *arg0, u8 arg1);
void LeagueSettings_SetFieldingLevel(u8 *arg0, u8 arg1);
void LeagueSettings_SetPitchingLevel(void *arg0, u8 arg1);
void LeagueSettings_SetRain(void *arg0, u8 arg1);
void LeagueSettings_SetWind(u8 *arg0, u8 arg1);
void LeagueSettings_SetErrors(void *arg0, signed char arg1);
void LeagueSettings_SetInjuries(u8 *arg0, u8 arg1);
void LeagueSettings_SetConditionShown(u8 *arg0, u8 arg1);
void LeagueSettings_SetReplayAmount(u8 *arg0, u8 arg1);
void LeagueSettings_SetPitchSpeed(u8 *arg0, u8 arg1);
s32 LeagueSetupMenu_ToSettingValue(s32 arg0, s32 arg1, s32 arg2);
extern void LeagueSettings_SetSeriesLength(void *, long);
extern void LeagueSettings_SetBattingLevel(void *, long);
void LeagueSetupMenu_StoreOptions(void *arg0) {
    u8 buf[12];
    u8 *q = buf;
    u8 *p = (u8 *)arg0;
    s32 i;
    s32 n;
    u8 *obj;
    for (i = 0; i < 12; i++) {
        *q = LeagueSetupMenu_ToSettingValue((s32)arg0, i + 6, LeagueSetupOption_GetValue(*(void **)(p + 0x2BEC)));
        p += 4;
        q++;
    }
    n = (u8)(LeagueSetupMenu_GetGames(arg0) / buf[0]);
    obj = (u8 *)LeagueSetupMenu_GetSettings(arg0);
    LeagueSettings_SetSeriesCount(obj, n);
    LeagueSettings_SetSeriesLength(obj, buf[0]);
    ((void (*)(u8 *, s8))LeagueSettings_SetRunningLevel)(obj, buf[1]);
    ((void (*)(u8 *, s8))LeagueSettings_SetFieldingLevel)(obj, buf[2]);
    LeagueSettings_SetBattingLevel(obj, (s8)buf[3]);
    ((void (*)(u8 *, s8))LeagueSettings_SetPitchingLevel)(obj, buf[4]);
    LeagueSettings_SetRain(obj, buf[6] != 0);
    LeagueSettings_SetWind(obj, buf[7] != 0);
    ((void (*)(u8 *, u8))LeagueSettings_SetErrors)(obj, buf[8] != 0);
    LeagueSettings_SetInjuries(obj, buf[9] != 0);
    LeagueSettings_SetConditionShown(obj, buf[10] != 0);
    LeagueSettings_SetReplayAmount(obj, buf[5]);
    LeagueSettings_SetPitchSpeed(obj, buf[11]);
}

s32 LeagueSetupOption_GetValue(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

void LeagueSettings_SetSeriesCount(u8 *arg0, u8 arg1) { *arg0 = arg1; }

void LeagueSettings_SetSeriesLength(void *, s32);
void LeagueSettings_SetSeriesLength(void *arg0, s32 arg1) { ((u8 *)arg0)[1] = arg1; }

void LeagueSettings_SetRunningLevel(u8* arg0, u8 arg1) {
    arg0[2] = arg1;
}

void LeagueSettings_SetFieldingLevel(u8 *arg0, u8 arg1) {
    arg0[3] = arg1;
}

void LeagueSettings_SetBattingLevel(void *, s32);
void LeagueSettings_SetBattingLevel(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x4) = arg1;
}

void LeagueSettings_SetPitchingLevel(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x5) = arg1;
}

void LeagueSettings_SetRain(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x6) = arg1;
}

void LeagueSettings_SetWind(u8 *arg0, u8 arg1) { arg0[7] = arg1; }

void LeagueSettings_SetErrors(void *arg0, signed char arg1) {
    *((char *)arg0 + 8) = arg1;
}

void LeagueSettings_SetInjuries(u8 *arg0, u8 arg1) { arg0[9] = arg1; }

void LeagueSettings_SetConditionShown(u8 *arg0, u8 arg1) { arg0[10] = arg1; }

void LeagueSettings_SetReplayAmount(u8 *arg0, u8 arg1) { arg0[11] = arg1; }

void LeagueSettings_SetPitchSpeed(u8 *arg0, u8 arg1) {
    arg0[0xC] = arg1;
}

s32 LeagueSetupMenu_ToSettingValue(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 6: return arg2 == 1 ? 3 : 1;
    case 7: return arg2;
    case 8: return arg2;
    case 9: return arg2;
    case 10: return arg2;
    case 12: return arg2 == 1;
    case 13: return arg2 == 1;
    case 14: return arg2 == 1;
    case 15: return arg2 == 1;
    case 16: return arg2 == 0;
    case 11: return arg2;
    case 17: return arg2;
    default: return 0;
    }
}

void LeagueSetupMenu_SetStep(void *arg0, int arg1) {
    u8 *p;
    s32 v;
    s32 i;
    *(s32 *)((u8 *)arg0 + 0x2BA8) = arg1;
    v = 0;
    if (arg1 != 0) {
        v = 1;
    }
    p = arg0;
    for (i = 0; i < 2; i++) {
        CursorFrame_SetStill(*(void **)(p + 0x2BE0), v);
        p += 4;
    }
}

extern void LeagueSetupMenu_SetSelected(void *, s32, s32);
extern void LeagueSetupMenu_RefreshGameCount(void *);
void LeagueSetupMenu_UpdateGamesInput(void *arg0) {
    LeagueSetupMenu_RefreshGameCount(arg0);
    if (LeagueNumberInput_GetAnswer(*(void **)((u8 *)arg0 + 0x2BD8)) != 0) {
        CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x2BE4), 0);
        LeagueSetupMenu_SetStep(arg0, 0);
    }
}

void LeagueSetupMenu_MoveCursor(void *arg0, s32 arg1);
void LeagueSetupMenu_PressAccept(void *arg0);
void LeagueSetupMenu_PressCancel(void *arg0);
void LeagueSetupMenu_UpdateInput(void *arg0) {
    extern s32 Input_IsUpPressed(s32);
    extern s32 Input_IsDownPressed(s32);
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    if (Input_IsUpPressed(0) != 0) {
        LeagueSetupMenu_MoveCursor(arg0, 0);
    } else if (Input_IsDownPressed(0) != 0) {
        LeagueSetupMenu_MoveCursor(arg0, 3);
    } else if (Input_IsRightPressed(0) != 0) {
        LeagueSetupMenu_MoveCursor(arg0, 2);
    } else if (Input_IsLeftPressed(0) != 0) {
        LeagueSetupMenu_MoveCursor(arg0, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        LeagueSetupMenu_PressAccept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        LeagueSetupMenu_PressCancel(arg0);
    }
}

void LeagueSetupMenu_MoveCursor(void *arg0, s32 arg1) {
    s32 a = LeagueSetupMenu_GetMode(arg0);
    s32 b = LeagueSetupMenu_GetSelected(arg0);
    s32 v = gLeagueSetupMoves[a][b][arg1];
    if (v != -1) {
        LeagueSetupMenu_SetSelected(arg0, v, 0x1000);
    }
}
#pragma cplusplus on
extern "C" void LeagueSetupMenu_ChangeOption(void *arg0, s32 arg1);
extern "C" void LeagueNumberInput_SetStride(void *arg0, void *arg1);
extern "C" void *LeagueSetupMenu_GetOption(void *arg0, s32 arg1);
extern "C" s32 LeagueSetupMenu_IsItemEnabled(void *arg0, s32 arg1);
extern "C" void LeagueSetupMenu_AskQuit(u8 *arg0);
struct V3AD1E8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual s32 m(s32); };
extern "C" void LeagueSetupMenu_PressAccept(void *arg0)
{
    s32 n = LeagueSetupMenu_GetSelected(arg0);

    switch (n) {
    case 0:
    case 1:
    case 4:
        if (((V3AD1E8 *)arg0)->m(LeagueSetupMenu_GetSelected(arg0)) != 0) {
            LeagueSetupMenu_StoreOptions(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_SetState(arg0, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    case 2:
        LeagueSetupMenu_StartSave(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        break;
    case 3:
        ((s32 (*)(s32))LeagueSetupMenu_AskQuit)((s32)(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        break;
    case 5:
        if (LeagueSetupMenu_IsItemEnabled(arg0, 5) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            LeagueNumberInput_Open(*(u8 **)((u8 *)arg0 + 0x2BD8));
            CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x2BE4), 1);
            switch (((s32 (*)(void *))LeagueSetupOption_GetValue)(((void *(*)(void *, s32))LeagueSetupMenu_GetOption)(arg0, 6))) {
            case 0:
                ((void (*)(void *, s32))LeagueNumberInput_SetStride)(*(void **)((u8 *)arg0 + 0x2BD8), 1);
                LeagueNumberInput_SetLimits(*(void **)((u8 *)arg0 + 0x2BD8), 0x21, 1);
                break;
            case 1:
                ((void (*)(void *, s32))LeagueNumberInput_SetStride)(*(void **)((u8 *)arg0 + 0x2BD8), 3);
                LeagueNumberInput_SetLimits(*(void **)((u8 *)arg0 + 0x2BD8), 0x21, 3);
                break;
            default:
                return;
            }
            LeagueSetupMenu_SetStep(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
        }
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
        if (LeagueSetupMenu_IsItemEnabled(arg0, n) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            LeagueSetupMenu_ChangeOption(arg0, n);
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
        }
        break;
    }
}
#pragma cplusplus reset

void LeagueNumberInput_SetStride(void *arg0, void *arg1) {
    ((void **)arg0)[0x54 / 4] = arg1;
}

#pragma cplusplus on
extern "C" void LeagueSetupMenu_PressCancel(void *arg0) {
    s32 r = LeagueSetupMenu_GetMode(arg0);
    s32 v;
    switch (r) {
    case 0:
        v = 0;
        break;
    case 1:
        v = 1;
        break;
    default:
        return;
    }
    if (v == LeagueSetupMenu_GetSelected(arg0)) {
        if (((Obj38C4D4 *)arg0)->vfBC()) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            Screen_SetState(arg0, 7);
        }
    } else {
        LeagueSetupMenu_SetSelected(arg0, v, 0x1002);
    }
}
#pragma cplusplus reset

void LeagueSetupMenu_BuildCursors(Screen3AC *self) {
    void *parent[2];
    s32 i;
    parent[0] = Screen_GetLayer((s32)self, 0xC);
    parent[1] = Screen_GetLayer((s32)self, 0xB);
    {
        s32 ids[2] = { 0, 1 };
        for (i = 0; i < 2; i++) {
            self->arrow[i] = CursorFrame_New(parent[i], 0);
            Pane_SetRoot(self->arrow[i], 0);
            CursorFrame_SetSize(self->arrow[i], 100.0f, 100.0f);
            CursorFrame_SetKind(self->arrow[i], ids[i]);
        }
    }
}
#pragma cplusplus on
extern "C" s32 LeagueSetupMenu_GetSelectedGroup(void *);
extern "C" void LeagueSetupMenu_GetItemPosition(void *, s32, s32);
struct Point3AD554 { f32 x, y, z, w; };
typedef Point3AD554 Pos3AD554 __attribute__((aligned(16)));
class Sprite3AD554 {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32);
};
#pragma dont_inline on
extern "C" void LeagueSetupMenu_PlaceCursor(void *arg) {
    Sprite3AD554 *obj;
    s32 n;
    u8 *self = (u8 *)arg;
    n = LeagueSetupMenu_GetSelectedGroup(self);
    for (s32 i = 0; i < 2; i++) {
        ((Sprite3AD554 **)(self + 0x2be0))[i]->show(0);
    }
    s32 which[3] = { 0, 1, 1 };
    obj = ((Sprite3AD554 **)(self + 0x2be0))[which[n]];
    obj->show(1);
    Pos3AD554 size[3];
    Pos3AD554 pos;
    Math_SetPoint(&size[0], 65.0f, 45.0f);
    Math_SetPoint(&size[1], 455.0f, 25.0f);
    Math_SetPoint(&size[2], 223.0f, 25.0f);
    CursorFrame_SetSize(obj, size[n].x, size[n].y);
    LeagueSetupMenu_GetItemPosition(&pos, (s32)self, LeagueSetupMenu_GetSelected(self));
    Pane_SetPos(obj, &pos);
}
#pragma dont_inline reset
#pragma cplusplus reset

s32 LeagueSetupMenu_GetSelected(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2BAC);
}

extern void *Window_New(void);
extern void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern void LeagueSetupMenu_RefreshHelp(void *);
void LeagueSetupMenu_SetSelected(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + 0x2BAC) = arg1;
    if (arg2 != 0) {
        Sound_PlayEffect(Engine_GetSound(), arg2);
    }
    LeagueSetupMenu_PlaceCursor(arg0);
    LeagueSetupMenu_RefreshHelp(arg0);
}
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
void *Screen_CreatePanel(void *, s32);
s32 LeagueSetup_CountTeams(void *);
void Window_AddPicture(void *, s32, u32, s32, u32);
void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
void Screen_AddTitle(void *, s32, u32);
}
struct Point3AD6F8 { f32 x, y, z, w; } __attribute__((aligned(16)));
class Picture3AD6F8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void setSize(f32, f32);
};
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
}
struct Point3AD6F8_e { f32 x, y, z, w; } __attribute__((aligned(16)));

/* two numbers that no code left in the file reads */
extern const f32 lbl_1_rodata_2857C;
extern const f32 lbl_1_rodata_28580;
const f32 lbl_1_rodata_2857C = 0.0f;
const f32 lbl_1_rodata_28580 = 1.0f;
extern "C" void LeagueSetupMenu_BuildParts(Screen3AC *self) {
    Point3AD6F8_e v;
    void *back = Screen_GetLayer((s32)self, 0xC);
    void *front = Screen_GetLayer((s32)self, 0xB);
    s32 n;
    Screen_AddTitle(self, 0x957, screenLayout3AC);
    self->window = Screen_CreatePanel(front, 0);
    Pane_SetRoot(self->window, 0);
    SeasonLayout_GetPicturePosition(&v, 0x957, windowPos3AC);
    Pane_SetPos(self->window, &v);
    ((Picture3AD6F8 *)self->window)->setSize(486.0f, 247.0f);
    switch (LeagueSetupMenu_GetMode(self)) {
    case 0:
        n = LeagueSetup_CountTeams(LeagueSetup_Get());
        break;
    case 1:
        n = ((s32 (*)(void))League_GetTeamCount)();
        break;
    default:
        return;
    }
    self->frame = ((void *(*)(void *))Window_New)(back);
    Window_SetImmediateDraw(self->frame, 0);
    Pane_SetRoot(self->frame, 0);
    switch (LeagueSetupMenu_GetMode(self)) {
    case 0:
        Window_AddPicture(self->frame, 0x945, frameTex3AC, 0x957, framePos3AC[3]);
        break;
    case 1:
        Window_AddPicture(self->frame, 0x945, frameTex3AC, 0x957, framePos3AC[0]);
        Window_AddPicture(self->frame, 0x957, frameExtra3AC, 0, 0);
        break;
    }
    Window_FlushBatch(self->frame);
    self->title = ((void *(*)(void *))Window_New)(front);
    Window_SetImmediateDraw(self->title, 0);
    Pane_SetRoot(self->title, 0);
    Window_AddPicture(self->title, 0x957, titleTex3AC, 0, 0);
    Window_FlushBatch(self->title);
    for (s32 i = 0; i < n; i++) {
        self->badge[i] = SeasonTeamCell_New(front, 2, 0);
        Pane_SetRoot(self->badge[i], 0);
        Point3AD6F8_e pos;
        SeasonLayout_GetPicturePosition(&pos, 0x957, badgePos3AC[i]);
        Pane_SetPos(self->badge[i], &pos);
        switch (LeagueSetupMenu_GetMode(self)) {
        case 0:
            SeasonTeamCell_ShowTeamWithNumber(self->badge[i], ((void *(*)(void *, s32))LeagueSetup_GetTeamId)(LeagueSetup_Get(), i), 2, 0, 0);
            break;
        case 1:
            SeasonTeamCell_SetTeam(self->badge[i], i, 2, 0);
            break;
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset

void LeagueSetupMenu_BuildExtraButtons(u8 *arg0) {
    if (LeagueSetupMenu_GetMode(arg0) != 0) {
        Screen_GetLayer((s32)arg0, 0xB);
        *(void **)(arg0 + 0x2BBC) = Window_New();
        Window_SetImmediateDraw(*(void **)(arg0 + 0x2BBC), 0);
        Pane_SetRoot(*(void **)(arg0 + 0x2BBC), 0);
        Window_AddPictureArray(*(void **)(arg0 + 0x2BBC), 0x957, titleParts3AC, 4, 0, 0);
        Window_FlushBatch(*(void **)(arg0 + 0x2BBC));
    }
}

extern void *LeagueSetupOption_New(void *);
extern void LeagueSetupOption_SetKind(void *, s32);
struct Point3ADA0C { f32 x, y, z, w; } __attribute__((aligned(16)));
void LeagueSetupMenu_BuildOptions(Screen3AC *self) {
    struct Point3ADA0C a;
    struct Point3ADA0C b;
    void *front;
    s32 i;
    front = Screen_GetLayer((s32)self, 0xB);
    self->cursor = NumberText_Create(front, 0, 0x10);
    Pane_SetRoot(self->cursor, 0);
    SeasonLayout_GetPicturePosition(&a, 0x957, cursorPos3AC[1]);
    Pane_SetPos(self->cursor, &a);
    NumberText_SetAlign(self->cursor, 2);
    for (i = 0; i < 12; i++) {
        self->item[i] = LeagueSetupOption_New(front);
        Pane_SetRoot(self->item[i], 0);
        SeasonLayout_GetPicturePosition(&b, 0x957, itemPos3AC[i]);
        Pane_SetPos(self->item[i], &b);
        LeagueSetupOption_SetKind(self->item[i], itemKind3AC[i]);
    }
}

void LeagueSetupOption_SetKind(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
}

#pragma dont_inline on
void LeagueSetupMenu_BuildGamesInput(void *arg0) {
    extern void *Screen_GetLayer(s32, s32);
    extern void Pane_SetRoot(void *, s32);
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern s32 Pane_SetPos();
    extern void *LeagueNumberInput_GetPane(void *);
    f32 v[4] __attribute__((aligned(16)));
    M2C_FIELD(arg0, void **, 0x2BD8) = LeagueNumberInput_New(arg0, (s32)Screen_GetLayer((s32)arg0, 0xB));
    Pane_SetRoot(LeagueNumberInput_GetPane(M2C_FIELD(arg0, void **, 0x2BD8)), 0);
    SeasonLayout_GetPicturePosition(v, 0x957, cursorPos3AC[0]);
    Pane_SetPos(LeagueNumberInput_GetPane(M2C_FIELD(arg0, void **, 0x2BD8)), v);
    LeagueNumberInput_SetLimits(M2C_FIELD(arg0, void **, 0x2BD8), 0x21, 1);
}

void *LeagueNumberInput_GetPane(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x60);
}

extern s32 LeagueSetupOption_GetKind(void *);
extern s32 LeagueSetupMenu_GetMode(void *);
extern s32 League_GetTeamCount(void *);
extern s32 LeagueSetupOption_GetFirstValueOfKind(void);
extern s32 LeagueSetupOption_GetLastValueOfKind(void *, s32);
extern s32 LeagueSetupMenu_GetGames(void *);
extern void LeagueSetupMenu_SetGames(void *, s32);
void LeagueSetupMenu_ChangeOption(void *arg0, s32 arg1) {
    extern s32 LeagueSetupMenu_IsItemEnabled();
extern void Pane_Destroy(void *, int);
    extern s32 LeagueSetupMenu_GetSelectedGroup(void *);
    extern void *LeagueSetupMenu_GetOption(void *, s32);
    extern s32 LeagueSetupOption_GetLastValue(void *);
    extern s32 LeagueSetupOption_GetFirstValue(void *);
    extern void LeagueSetupOption_SetValue(void *, s32);
    extern void LeagueSetupMenu_RoundGames(void *);
    void *p;
    s32 n;
    if (LeagueSetupMenu_IsItemEnabled(arg0) != 0 && LeagueSetupMenu_GetSelectedGroup(arg0) == 2) {
        p = LeagueSetupMenu_GetOption(arg0, arg1);
        n = LeagueSetupOption_GetValue(p) + 1;
        LeagueSetupOption_SetValue(p, n > LeagueSetupOption_GetLastValue(p) ? LeagueSetupOption_GetFirstValue(p) : n);
        if (arg1 == 6) {
            LeagueSetupMenu_RoundGames(arg0);
        }
    }
}

s32 LeagueSetupOption_GetLastValue(void *arg0) {
    return LeagueSetupOption_GetLastValueOfKind(arg0, LeagueSetupOption_GetKind(arg0));
}

#pragma dont_inline reset

s32 LeagueSetupOption_GetKind(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

s32 LeagueSetupOption_GetFirstValue(void *arg0) {
    return ((s32 (*)(void *, s32))LeagueSetupOption_GetFirstValueOfKind)(arg0, LeagueSetupOption_GetKind(arg0));
}

void LeagueSetupMenu_RefreshGameCount(void *arg0) {
    extern void NumberText_SetValue(s32, s32, s32, s32);
    s32 var;
    switch (LeagueSetupMenu_GetMode(arg0)) {
    case 0:
        var = LeagueSetup_CountTeams(LeagueSetup_Get());
        break;
    case 1:
        var = ((s32 (*)(void))League_GetTeamCount)();
        break;
    default:
        return;
    }
    NumberText_SetValue(*(s32 *)((u8 *)arg0 + 0x2BE8), (var - 1) * LeagueSetupMenu_GetGames(arg0), 1, 0);
}

void LeagueSetupMenu_RoundGames(void *arg0) {
    extern void *LeagueSetupMenu_GetOption(void *, s32);
    if (LeagueSetupOption_GetValue(LeagueSetupMenu_GetOption(arg0, 6)) == 1) {
        LeagueSetupMenu_SetGames(arg0, ((LeagueSetupMenu_GetGames(arg0) - 1) / 3 + 1) * 3);
    }
    LeagueSetupMenu_RefreshGameCount(arg0);
}

extern s32 picturePos3AC[];
extern s32 lbl_1_data_12CA70[];
extern s32 lbl_1_data_12CA78[];
extern s32 LeagueSetupMenu_GetSelected(void *);
void LeagueSetupMenu_GetItemPosition(void *arg0, s32 arg1, s32 arg2) {
    SeasonLayout_GetPicturePosition(arg0, 0x957, picturePos3AC[arg2]);
}

void *LeagueSetupMenu_GetOption(void *arg0, s32 arg1) {
    s32 b = LeagueSetupMenu_GetFirstOfGroup(arg0, 2);
    return *(void **)((u8 *)arg0 + (arg1 - b) * 4 + 0x2BEC);
}

void LeagueSetupMenu_BuildHelp(void *arg0) {
    extern s32 Pane_SetPos();
    f32 v[4] __attribute__((aligned(16)));
    void *p = HelpBox_New(Screen_GetLayer((s32)arg0, 0xB), 0x100, 0x30);
    *(void **)((u8 *)arg0 + 0x2BDC) = p;
    Pane_SetRoot(p, 0);
    HelpBox_SetLines(*(void **)((u8 *)arg0 + 0x2BDC), 2);
    SeasonLayout_GetPicturePosition(v, 0x957, lbl_1_data_12CA70[0]);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x2BDC), v);
}

void LeagueSetupMenu_RefreshHelp(void *arg0) {
    HelpBox_SetText(*(void **)((u8 *)arg0 + 0x2BDC), Text_GetSeasonText(0x25, lbl_1_data_12CA78[LeagueSetupMenu_GetSelected(arg0)]));
}

void LeagueSetupMenu_BuildQuitWindow(u8 *arg0) {
    void *p = YesNoWindow_Add(Screen_GetLayer((s32)arg0, 0xD), 1, 5, 0, 0);
    *(void **)(arg0 + 0x2C1C) = p;
    YesNoWindow_SetText(*(void **)(arg0 + 0x2C1C), Text_GetSeasonText(0x28, 0), 1, 1, 0x19);
}

void LeagueSetupMenu_UpdateQuitAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x2C1C)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x2C1C)) != 0) {
            LeagueSetupMenu_MarkQuit(arg0);
            if (League_IsUnsaved() != 0) {
                LeagueSetupMenu_StartSave(arg0);
            } else {
                LeagueSetupMenu_GoToExitScene((void *)arg0);
            }
            return;
        }
        LeagueSetupMenu_PlaceCursor(arg0);
        LeagueSetupMenu_SetStep(arg0, 0);
    }
}

void LeagueSetupMenu_AskQuit(u8 *arg0) {
    extern void YesNoWindow_Open(void *, s32, s32);
    extern void LeagueSetupMenu_SetStep(void *, int);
    YesNoWindow_Open(*(void **)(arg0 + 0x2c1c), 1, 1);
    LeagueSetupMenu_SetStep(arg0, 2);
}

#pragma cplusplus on
extern "C" s32 EarnedPoints_Get(void);
extern "C" void LeagueSetupMenu_GoToExitScene(Obj391 *arg0) {
    s32 id;
    if (EarnedPoints_Get() != 0) {
        id = 0xba;
    } else {
        id = 5;
    }
    arg0->vfC0(id, 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

extern void LeagueSetupMenu_SetStep(void *, int);
void LeagueSetupMenu_StartSave(void *arg0) {
    LeagueSetupMenu_SetStep(arg0, 3);
}

void LeagueSetupMenu_Save(void *arg0) {
    extern void *LeagueMode_Get(void);
    extern void LeagueMode_StartSave(void *);
    extern void LeagueSetupMenu_SetStep(void *, int);
    LeagueMode_StartSave(LeagueMode_Get());
    LeagueSetupMenu_SetStep(arg0, 4);
}

#pragma cplusplus on
extern "C" u8 LeagueSetupMenu_IsQuitting(u8 *);
extern "C" void LeagueSetupMenu_WaitSave(void *arg0) {
    if (LeagueMode_IsBusy(LeagueMode_Get()) == 0) {
        if (((s32 (*)(void *))LeagueSetupMenu_IsQuitting)(arg0) != 0) {
            LeagueSetupMenu_GoToExitScene((Obj391 *)arg0);
        } else if (EarnedPoints_Get() != 0) {
            s32 v;
            v = Scene_GetCurrent(Scene_GetManager());
            Scene_SaveCursor(Scene_GetManager(), v, 2);
            ((Obj391 *)arg0)->vfC0(0xBB, 0);
            Screen_SetState(arg0, 7);
        } else {
            ((void (*)(void *))LeagueSetupMenu_PlaceCursor)(arg0);
            LeagueSetupMenu_SetStep(arg0, 0);
        }
    }
}
#pragma cplusplus reset

s32 LeagueSetupMenu_GetMode(void* arg0) { return *(s32*)((u8*)arg0 + 0x2BA4); }

s32 LeagueSetupMenu_GetStep(void *arg0) {
    return *(s32*)((u8*)arg0 + 0x2BA8);
}

s32 LeagueSetupMenu_GetSelectedGroup(void *arg0) {
    extern s32 LeagueSetupMenu_IsInGroup(void *, s32, s32);
    s32 i;
    for (i = 0; i < 3; i++) {
        if (LeagueSetupMenu_IsInGroup(arg0, LeagueSetupMenu_GetSelected(arg0), i) != 0) {
            return i;
        }
    }
    return -1;
}

extern int YesNoWindow_IsWaiting(void *);
extern int YesNoWindow_ReadAnswer(void *);
void LeagueSetupMenu_SetGames(void *arg0, s32 arg1) {
    LeagueNumberInput_SetValue(*(void **)((u8 *)arg0 + 0x2BD8), arg1);
}

s32 LeagueNumberInput_GetValue(void *arg0);
s32 LeagueSetupMenu_GetGames(void *arg0) {
    return LeagueNumberInput_GetValue(*(void **)((u8 *)arg0 + 0x2BD8));
}
s32 LeagueNumberInput_GetValue(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x50);
}

void LeagueSetupMenu_MarkQuit(u8 *arg0) { arg0[0x2c20] = 1; }

u8 LeagueSetupMenu_IsQuitting(u8 *arg0) {
    return arg0[0x2C20];
}

s32 LeagueSetupMenu_IsInGroup(void *arg0, s32 arg1, s32 arg2) {
    s32 a = LeagueSetupMenu_GetLastOfGroup(arg0, arg2);
    s32 b = LeagueSetupMenu_GetFirstOfGroup(arg0, arg2);
    return LeagueSetupMenu_IsBetween(arg1, b, a);
}

s32 LeagueSetupMenu_IsBetween(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = 0;
    if (arg0 >= arg1 && arg0 <= arg2) {
        result = 1;
    }
    return result;
}

s32 LeagueSetupMenu_GetFirstOfGroup(void *arg0, s32 arg1) {
    s32 i = LeagueSetupMenu_GetMode(arg0);
    Rod28590 tbl = lbl_1_rodata_28590;
    return tbl.v[i][arg1];
}

extern const s32 lbl_1_rodata_285A8[];
s32 LeagueSetupMenu_GetLastOfGroup(void *arg0, s32 arg1) {
    s32 i = LeagueSetupMenu_GetMode(arg0);
    Rod28590 tbl = (*(Rod28590 *)lbl_1_rodata_285A8);
    return tbl.v[i][arg1];
}

s32 LeagueSetupMenu_IsItemEnabled(void *arg0, s32 arg1) {
    s32 off = LeagueSetupMenu_GetMode(arg0) * 0x12;
    return gLeagueSetupEnabled[off + arg1];
}

#pragma cplusplus on

const Rod28590 lbl_1_rodata_28590 = { { { 0, 5, 6 }, { 1, 5, 6 } } };
const s32 lbl_1_rodata_285A8[8] = { 0, 5, 17, 4, 5, 17, 6, 6 };
void *lbl_1_data_12CB48[78] = {
    0, 0, (void *)LeagueSetupMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueSetupMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueSetupMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueSetupMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueSetupMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LeagueSetupMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueSetupMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LeagueSetupMenu_SelectOption, (void *)LeagueSetupMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
