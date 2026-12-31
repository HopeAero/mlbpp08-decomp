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
#pragma cplusplus on
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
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
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
}
#pragma cplusplus reset
extern void Picture_SetData(void *, void *);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void *Text_GetSeasonText(s32, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Math_ClearVec4(void *);
#pragma cplusplus on
struct Obj3B00C0 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
#pragma cplusplus reset
extern void NumberText_SetColor(void *, s32);
extern s32 EarnedPoints_Get(void);
#pragma cplusplus on
class Obj3A1048 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
#pragma cplusplus on
class V3A0538;
extern "C" void LeaguePlayoffMenu_UpdateStartWindow(V3A0538 *);
#pragma cplusplus reset
extern void LeaguePlayoffMenu_BuildParts(void *);
extern void LeaguePlayoffMenu_BuildCursors(void *);
extern void LeaguePlayoffMenu_BuildQuitWindow(void *);
extern void LeaguePlayoffMenu_BuildStartWindow(void *);
extern s32 LeaguePlayoffMenu_GetMode(void *);
extern s32 LeaguePlayoffMenu_GetFocus(void *);
extern void LeaguePlayoffMenu_SetFocus(void *, s32);
extern void LeaguePlayoffMenu_PlaceCursor(void *);
extern s32 LeaguePlayoffMenu_FindNextMatch(void *);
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
extern void fn_1_14348(void *);
extern void CursorFrame_SetStill(void *, s32);
typedef struct Tbl39EE78 { s32 e[11]; } Tbl39EE78;
extern void LeaguePlayoffMenu_AskQuit(void *);
extern s32 LeagueTeam_GetBackdropFile(s32);
typedef struct Rec39EE3C { u8 a; s32 b, c, d, e, f, g; } Rec39EE3C;
void LeagueGame_Copy(Rec39EE3C *, Rec39EE3C);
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
extern void SeasonScreen_Init(void *);
extern void Scene_ForgetAfter(void *, s32);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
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

extern void *Picture_AddEmpty(void);
static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void fn_1_230268(void *);
extern struct Unk399118 *LeaguePlayoff_GetMatch();
extern s32 LeaguePlayoff_GetTeamCount(void);
extern s32 LeaguePlayoff_GetTeam(u32 arg0);
u8 League_CountUserTeams(void);
extern void fn_1_CD830(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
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
extern void fn_1_17308(void *);
void Screen_Update(void *);
void fn_1_CD8D4(void *);
void Screen_SetState(void *, s32);
void *Engine_GetSound(void);
void *Screen_GetLayer(s32, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetKind(void *, s32);

typedef struct Unk399118 {
    u8 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Unk399118;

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
extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);

extern void fn_1_CD87C(void *, int);
#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
extern s32 Scene_GetCurrent(void *);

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

extern s32 Input_IsPressed(s32, s32);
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

extern void Math_CopyVec4_F118(void *, void *);

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

void Screen_Update(void *);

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

#pragma cplusplus on
extern "C" void LeaguePlayoff_SetCurrentMatch(u32 arg0, void *arg1);
extern "C" void LeaguePlayoff_SetMatch(s32, s32, const Unk399118 *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void* LeagueMode_Get(void);
extern "C" s32 LeagueMode_IsBusy(void *);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

extern u8 fn_1_CD270(void *);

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

#pragma opt_strength_reduction on
#pragma dont_inline on
extern "C" {
void *Screen_GetLayer(s32, s32); 
void *Picture_AddFromFile(void *, s32, u32, s32); 
void NumberText_SetAlign(void *, s32);
void *LeagueTeamNamePlate_New(void *, s32, s32, s32); void LeagueTeamNamePlate_SetBackByIndex(void *, s32); void LeagueTeamNamePlate_SetTeam(void *, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32); void *SeasonTeamCell_New(void *, s32, u8); void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void *NumberText_Create(void *, s32, s32); void NumberText_SetColor(void *, s32); void NumberText_SetValue(s32, s32, s32, s32);
void Pane_SetRoot(void *, s32);
}
#define P(o) (*(void **)(self + (o)))

#undef P
#pragma dont_inline reset
#pragma opt_strength_reduction reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on
extern "C" {
void *Text_GetSeasonText(s32, s32); 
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
extern "C" void NumberText_SetSpacing(void *obj, s32 value);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);

extern "C" __attribute__((never_inline)) inline void *Math_SetPoint(void *p, f32 x, f32 y) {
    f32 *v = (f32 *)p;
    v[0] = x;
    v[1] = y;
    v[2] = 0.0f;
    v[3] = 1.0f;
    return v;
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

void* League_GetSaveData(void);

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { void League_PrepareMatch(void); u8 League_CountUserTeams(void); void LeagueStartWindow_Open(void *, s32); void *Scene_GetManager(void); s32 Scene_GetCurrent(void *); }

#pragma cplusplus reset

extern void Screen_GoToNextScene(void *);

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

extern void NumberText_SetSpacing(void *, s32);

#pragma cplusplus on

extern "C" int YesNoWindow_IsWaiting(void *);
extern "C" int YesNoWindow_ReadAnswer(void *);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset
int League_IsUnsaved(void);

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" u8 fn_1_CD270(void *);
extern "C" int LeagueStartWindow_GetResult(void *);

#pragma cplusplus reset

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
Unk399118 *LeaguePlayoff_GetMatch();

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

extern s32 Random_GetBelow(s32);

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

extern void *LeaguePlayoffMenu_Create(void *, int);

#pragma dont_inline reset

extern void *lbl_1_data_12B228[];
#pragma opt_unroll_loops off
#pragma function_align 4
#pragma opt_unroll_loops off

void *LeaguePlayoffMenu_Create(void *arg0, int arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    fn_1_CD830(arg0, 1);
    *(void **)p = ((char *)lbl_1_data_12B228);
    *(s32 *)(p + 0x2BA4) = 0;
    *(s32 *)(p + 0x2BA8) = arg1;
    *(s32 *)(p + 0x2BB8) = 0;
    *(s32 *)(p + 0x2BF4) = 0x2C;
    *(s32 *)(p + 0x2C04) = 0;
    *(s32 *)(p + 0x2CA0) = 0;
    for (i = 0; i < 13; i++) {
        *(s32 *)(p + i * 4 + 0x2BC0) = 0x2C;
    }
    for (i = 0; i < 5; i++) *(u8 *)(p + i + 0x2BFC) = 1;
    for (i = 0; i < 3; i++) *(s32 *)(p + i * 4 + 0x2C08) = 0;
    *(s32 *)(p + 0x2C1C) = 0;
    *(s32 *)(p + 0x2C14) = 0;
    *(s32 *)(p + 0x2C18) = 0;
    *(s32 *)(p + 0x2C9C) = 0;
    *(s32 *)(p + 0x2C20) = 0;
    *(s32 *)(p + 0x2C24) = 0;
    *(s32 *)(p + 0x2C28) = 0;
    *(s32 *)(p + 0x2C2C) = 0;
    *(s32 *)(p + 0x2C30) = 0;
    *(s32 *)(p + 0x2C34) = 0;
    for (i = 0; i < 13; i++) {
        *(s32 *)(p + i * 4 + 0x2C38) = 0;
    }
    *(s32 *)(p + 0x2C6C) = 0;
    *(s32 *)(p + 0x2C70) = 0;
    *(s32 *)(p + 0x2C74) = 0;
    *(s32 *)(p + 0x2C78) = 0;
    *(s32 *)(p + 0x2C7C) = 0;
    *(s32 *)(p + 0x2C80) = 0;
    *(s32 *)(p + 0x2C84) = 0;
    *(s32 *)(p + 0x2C88) = 0;
    *(s32 *)(p + 0x2C8C) = 0;
    *(s32 *)(p + 0x2C90) = 0;
    *(s32 *)(p + 0x2C94) = 0;
    *(s32 *)(p + 0x2C98) = 0;
    return arg0;
}
#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma opt_unroll_loops reset
s32 LeaguePlayoffMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LeaguePlayoffMenu_InitBracket(void *);
void LeaguePlayoffMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
    LeaguePlayoffMenu_InitBracket(arg0);
}
#pragma cplusplus on
class D39E9D8 { public: virtual ~D39E9D8(); };
struct S39E9D8 {
    u8 pad0[0x2C08]; D39E9D8 *a; D39E9D8 *b; D39E9D8 *c; D39E9D8 *d; D39E9D8 *e; D39E9D8 *f;
    D39E9D8 *v20[6]; D39E9D8 *v38[13]; D39E9D8 *v6c[2]; D39E9D8 *v74[10]; D39E9D8 *g;
};
#define DEL39E9D8(p) if (p) { delete p; p = 0; }
extern "C" void LeaguePlayoffMenu_Release(S39E9D8 *self) {
    u32 i;
    u32 j;
    fn_1_E4D1C(self);
    DEL39E9D8(self->a);
    DEL39E9D8(self->b);
    DEL39E9D8(self->c);
    DEL39E9D8(self->d);
    DEL39E9D8(self->e);
    DEL39E9D8(self->f);
    DEL39E9D8(self->g);
    for (i = 0; i < 6; i++) {
        DEL39E9D8(self->v20[i]);
    }
    for (j = 0; j < 13; j++) {
        DEL39E9D8(self->v38[j]);
    }
    for (j = 0; j < 2; j++) {
        DEL39E9D8(self->v6c[j]);
    }
    for (j = 0; j < 10; j++) {
        DEL39E9D8(self->v74[j]);
    }
}
#pragma cplusplus reset

void LeaguePlayoffMenu_FillWinners(u8 *);
void LeaguePlayoffMenu_InitBracket(void *arg0) {
    u32 i;
    u32 n;
    u8 *p = (u8 *)arg0;
    n = LeaguePlayoff_GetTeamCount();
    *(u32 *)(p + 0x2BB8) = n;
    *(u32 *)(p + 0x2BBC) = n - 1;
    *(u32 *)(p + 0x2BF8) = n - 2;
    for (i = 0; i < *(u32 *)(p + 0x2BB8); i++) {
        *(s32 *)(p + i * 4 + 0x2BC0) = LeaguePlayoff_GetTeam(i);
    }
    LeaguePlayoffMenu_FillWinners(p);
    *(s32 *)(p + 0x2BF4) = LeaguePlayoff_GetTeam(Random_GetBelow(*(u32 *)(p + 0x2BB8)));
    if (LeaguePlayoffMenu_GetMode(p) == 1) {
        p[0x2BFC] = 0;
        p[0x2BFD] = 0;
        p[0x2BFE] = 0;
        p[0x2BFF] = 0;
        p[0x2C00] = 0;
    } else if (League_GetDay() == 0) {
        p[0x2BFE] = 0;
        p[0x2BFC] = 0;
        *(s32 *)(p + 0x2BB0) = 1;
    }
    *(s32 *)(p + 0x2BB0) = 0;
    *(s32 *)(p + 0x2BB4) = LeaguePlayoffMenu_FindNextMatch(p);
    Scene_ForgetAfter(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()));
    League_AreConditionsShown();
}

s32 LeaguePlayoffMenu_GetMode(void *arg0) {
    return *(s32*)((u8*)arg0 + 0x2BA8);
}

/* The five brackets of the tournament: 2 (best of), 3, 4, 5 and 6 teams. For each one: where the team marks go, the line that each winner lights up, the wins of both sides and the team names. */
static s32 markPosTwo39E[3] = { 0x400C09B0, 0x400C09B4, 0x400C09B8 };
static s32 namePosTwo39E[2] = { 0x400C09BC, 0x400C09C0 };
static s32 winLinesTwo39E[2] = { 0x400C1164, 0x400C121C };
static s32 scorePosTwo39E[2] = { 0x400C09C4, 0x400C09C8 };
static s32 markPosThree39E[6] = { 0x400C9520, 0x400C9524, 0x400C9528, 0x400C952C, 0x400C9530, 0x400C9534 };
static s32 namePosThree39E[3] = { 0x400C9538, 0x400C953C, 0x400C9540 };
static s32 winLinesThree39E[5] = { 0x400C9FAC, 0x400CA064, 0x400CA0D0, 0x400CA13C, 0x400CA1A8 };
static s32 scorePosThree39E[4] = { 0x400C9544, 0x400C9548, 0x400C954C, 0x400C9550 };
static s32 markPosFour39E[7] = { 0x400CA250, 0x400CA254, 0x400CA258, 0x400CA25C, 0x400CA260, 0x400CA264, 0x400CA268 };
static s32 namePosFour39E[4] = { 0x400CA26C, 0x400CA270, 0x400CA274, 0x400CA278 };
static s32 winLinesFour39E[6] = { 0x400CAF58, 0x400CB010, 0x400CB0C8, 0x400CB180, 0x400CB1EC, 0x400CB258 };
static s32 scorePosFour39E[6] = { 0x400CA27C, 0x400CA280, 0x400CA284, 0x400CA288, 0x400CA28C, 0x400CA290 };
static s32 markPosFive39E[10] = { 0x400CB340, 0x400CB344, 0x400CB348, 0x400CB34C, 0x400CB350, 0x400CB354, 0x400CB358, 0x400CB35C, 0x400CB360, 0x400CB364 };
static s32 namePosFive39E[5] = { 0x400CB368, 0x400CB36C, 0x400CB370, 0x400CB374, 0x400CB378 };
static s32 winLinesFive39E[9] = { 0x400CC154, 0x400CC1C0, 0x400CC22C, 0x400CC2E4, 0x400CC39C, 0x400CC408, 0x400CC474, 0x400CC4E0, 0x400CC54C };
static s32 scorePosFive39E[8] = { 0x400CB37C, 0x400CB380, 0x400CB38C, 0x400CB390, 0x400CB384, 0x400CB388, 0x400CB394, 0x400CB398 };
static s32 markPosSix39E[13] = { 0x400CC670, 0x400CC674, 0x400CC678, 0x400CC67C, 0x400CC680, 0x400CC684, 0x400CC688, 0x400CC68C, 0x400CC690, 0x400CC694, 0x400CC698, 0x400CC69C, 0x400CC6A0 };
static s32 namePosSix39E[6] = { 0x400CC6A4, 0x400CC6A8, 0x400CC6AC, 0x400CC6B0, 0x400CC6B4, 0x400CC6B8 };
static s32 winLinesSix39E[12] = { 0x400CD5E0, 0x400CD64C, 0x400CD6B8, 0x400CD724, 0x400CD790, 0x400CD7FC, 0x400CD868, 0x400CD8D4, 0x400CD940, 0x400CD9AC, 0x400CDA18, 0x400CDA84 };
static s32 scorePosSix39E[10] = { 0x400CC6BC, 0x400CC6C0, 0x400CC6C4, 0x400CC6C8, 0x400CC6CC, 0x400CC6D0, 0x400CC6D4, 0x400CC6D8, 0x400CC6DC, 0x400CC6E0 };
static s32 bracketFrames39E[5] = { 0x400C10AC, 0x400C9EF4, 0x400CAEA0, 0x400CC0E8, 0x400CD574 };
static s32 bracketPics39E[5] = { 0x400C0FA8, 0x400C9D0C, 0x400CABD4, 0x400CBDD0, 0x400CD210 };
typedef struct Bracket39E { s32 *markPos, *winLines, *scorePos, *namePos; } Bracket39E;
static Bracket39E brackets39E[5] = {
    { markPosTwo39E, winLinesTwo39E, scorePosTwo39E, namePosTwo39E },
    { markPosThree39E, winLinesThree39E, scorePosThree39E, namePosThree39E },
    { markPosFour39E, winLinesFour39E, scorePosFour39E, namePosFour39E },
    { markPosFive39E, winLinesFive39E, scorePosFive39E, namePosFive39E },
    { markPosSix39E, winLinesSix39E, scorePosSix39E, namePosSix39E }
};
/* A series of the bracket: its two numbers, the slots of both sides and of the winner, and a slot that moves on by itself (-1 = none). */
typedef struct Match39E { s32 round, number, upper, lower, winner, byeFrom, byeTo; } Match39E;
static Match39E matchesTwo39E[1] = { { 0, 0, 0, 1, 2, -1, -1 } };
static Match39E matchesThree39E[2] = { { 0, 0, 0, 1, 3, 2, 4 }, { 1, 0, 3, 4, 5, -1, -1 } };
static Match39E matchesFour39E[3] = { { 0, 0, 0, 1, 4, -1, -1 }, { 0, 1, 2, 3, 5, -1, -1 }, { 1, 0, 4, 5, 6, -1, -1 } };
static Match39E matchesFive39E[4] = { { 0, 0, 0, 1, 5, 2, 6 }, { 0, 1, 3, 4, 8, -1, -1 }, { 1, 0, 5, 6, 7, -1, -1 }, { 2, 0, 7, 8, 9, -1, -1 } };
static Match39E matchesSix39E[5] = { { 0, 0, 0, 1, 6, 2, 7 }, { 0, 1, 4, 5, 9, 3, 8 }, { 1, 0, 6, 7, 10, -1, -1 }, { 1, 1, 8, 9, 11, -1, -1 }, { 2, 0, 10, 11, 12, -1, -1 } };
static Match39E *matchTables39E[5] = { matchesTwo39E, matchesThree39E, matchesFour39E, matchesFive39E, matchesSix39E };
static s32 menuTexts39E[5] = { 0x400004D8, 0x40000520, 0x40000568, 0x400005B0, 0x400005F8 };
static s32 menuPos39E[5] = { 0x400010A8, 0x400010AC, 0x400010B0, 0x400010B4, 0x400010B8 };
static s32 lockedText39E = 0x400007F0;
static s32 helpText39E = 0x40022BF4;
static s32 helpPos39E = 0x40001094;
static const Tbl39EE78 pageFiles39E = { { 0x1F, 0x647, 0x45D, 0x945, 0x93E, 0x687, 0xBDD, 0x219, 0, 0xD96, 0 } };
void LeaguePlayoffMenu_FillWinners(u8 *arg0) {
    s32 *e = ((s32 **)matchTables39E)[*(s32 *)(arg0 + 0x2BF8)];
    s32 i = 0;
    for (; i < *(u32 *)(arg0 + 0x2BBC); e += 7, i++) {
        Rec39EE3C o;
        ((void (*)(Rec39EE3C *, void *))LeagueGame_Copy)(&o, LeaguePlayoff_GetMatch(e[0], e[1]));
        if (o.a == 2) {
            *(s32 *)(arg0 + e[4] * 4 + 0x2BC0) = o.f;
            if (e[5] != -1) {
                *(s32 *)(arg0 + e[6] * 4 + 0x2BC0) = *(s32 *)(arg0 + e[5] * 4 + 0x2BC0);
            }
        }
    }
}

void LeagueGame_Copy(Rec39EE3C *__restrict arg0, Rec39EE3C arg1) {
    arg0->a = arg1.a;
    arg0->b = arg1.b;
    arg0->c = arg1.c;
    arg0->d = arg1.d;
    arg0->e = arg1.e;
    arg0->f = arg1.f;
    arg0->g = arg1.g;
}

void LeaguePlayoffMenu_RequestFiles(u8 *arg0) {
    Tbl39EE78 tbl;
    fn_1_230268(arg0);
    tbl = pageFiles39E;
    tbl.e[8] = LeagueTeam_GetBackdropFile(*(s32 *)(arg0 + 0x2BF4));
    Scene_SetFiles(Scene_GetManager(), &tbl, 1);
}

#pragma cplusplus on
extern "C" void LeaguePlayoffMenu_Build(char *arg0) {
    s32 i;
    fn_1_CD8D4(arg0);
    LeaguePlayoffMenu_BuildParts(arg0);
    LeaguePlayoffMenu_BuildCursors(arg0);
    LeaguePlayoffMenu_BuildQuitWindow(arg0);
    LeaguePlayoffMenu_BuildStartWindow(arg0);
    if (LeaguePlayoffMenu_GetMode(arg0) == 1) {
        for (i = 0; i < 2; i++) {
            (*(Obj3A1048 **)(arg0 + 0x2C6C))->vf10(0);
            arg0 += 4;
        }
    }
}

#pragma cplusplus on
extern "C" s32 Input_IsPressed(s32, s32);
extern "C" s32 LeaguePlayoffMenu_GetStep(void *);
extern "C" void LeaguePlayoffMenu_UpdateInput(void *);
extern "C" void LeaguePlayoffMenu_UpdateQuitAnswer(u8 *);
extern "C" void LeaguePlayoffMenu_StartSave(void *);
extern "C" void LeaguePlayoffMenu_WaitSave(void *);
extern "C" void LeaguePlayoffMenu_Update(Obj391 *arg0) {
    Screen_Update(arg0);
    if (LeaguePlayoffMenu_GetMode(arg0) == 1) {
        if (Input_IsPressed(0, 4) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            arg0->vfC0(0x1A1, 0);
            Screen_SetState(arg0, 7);
        } else if (Input_IsPressed(0, 5) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            arg0->vfC0(0x1A1, 0);
            Screen_SetState(arg0, 7);
        }
    } else {
        switch (LeaguePlayoffMenu_GetStep(arg0)) {
        case 0:
            LeaguePlayoffMenu_UpdateInput(arg0);
            break;
        case 1:
            LeaguePlayoffMenu_UpdateQuitAnswer((u8 *)arg0);
            break;
        case 2:
            LeaguePlayoffMenu_StartSave(arg0);
            break;
        case 3:
            LeaguePlayoffMenu_WaitSave(arg0);
            break;
        case 4:
            LeaguePlayoffMenu_UpdateStartWindow((V3A0538 *)arg0);
            break;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 LeaguePlayoffMenu_GetStep(void* arg0) { return *(s32*)((u8*)arg0 + 0x2BA4); }

void LeaguePlayoffMenu_UpdateInput(void *arg0) {
    extern s32 Input_IsUpPressed(s32);
    extern s32 Input_IsDownPressed(s32);
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    extern void LeaguePlayoffMenu_MoveUp(void *);
    extern void LeaguePlayoffMenu_MoveDown(void *);
    extern void LeaguePlayoffMenu_MoveRight(void *);
    extern void LeaguePlayoffMenu_MoveLeft(void *);
    extern void LeaguePlayoffMenu_PressAccept(void *);
    extern void LeaguePlayoffMenu_PressCancel(void *);
    if (Input_IsUpPressed(0) != 0) {
        LeaguePlayoffMenu_MoveUp(arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        LeaguePlayoffMenu_MoveDown(arg0);
    } else if (Input_IsRightPressed(0) != 0) {
        LeaguePlayoffMenu_MoveRight(arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        LeaguePlayoffMenu_MoveLeft(arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        LeaguePlayoffMenu_PressAccept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        LeaguePlayoffMenu_PressCancel(arg0);
    }
}

void LeaguePlayoffMenu_MoveUp(void *arg0) {
    switch (LeaguePlayoffMenu_GetFocus(arg0)) {
    case 0:
        LeaguePlayoffMenu_SetFocus(arg0, 1);
        *(s32 *)((u8 *)arg0 + 0x2BB4) = LeaguePlayoffMenu_FindNextMatch(arg0);
        break;
    case 1:
        LeaguePlayoffMenu_SetFocus(arg0, 0);
        *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
        break;
    }
    LeaguePlayoffMenu_PlaceCursor(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

s32 LeaguePlayoffMenu_GetFocus(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2BAC);
}

void LeaguePlayoffMenu_SetFocus(void *arg0, s32 arg1) { *(s32*)((u8*)arg0 + 0x2BAC) = arg1; }

void LeaguePlayoffMenu_MoveDown(void *arg0) {
    switch (LeaguePlayoffMenu_GetFocus(arg0)) {
    case 0:
        LeaguePlayoffMenu_SetFocus(arg0, 1);
        *(s32 *)((u8 *)arg0 + 0x2BB4) = LeaguePlayoffMenu_FindNextMatch(arg0);
        break;
    case 1:
        LeaguePlayoffMenu_SetFocus(arg0, 0);
        *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
        break;
    }
    LeaguePlayoffMenu_PlaceCursor(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

extern s32 LeaguePlayoffMenu_FindNextMatch(void *);
extern void LeaguePlayoffMenu_PlaceCursor(void *);
extern void LeaguePlayoffMenu_MoveToMatch(void *, s32);
extern void LeaguePlayoffMenu_BuildParts(void *);
extern void LeaguePlayoffMenu_BuildCursors(void *);
extern void LeaguePlayoffMenu_BuildQuitWindow(void *);
s32 LeaguePlayoffMenu_GetFocus(void *);
void LeaguePlayoffMenu_SetFocus(void *, s32);
void LeaguePlayoffMenu_MoveRight(void *arg0) {
    s32 old;
    switch (LeaguePlayoffMenu_GetFocus(arg0)) {
    case 0:
        if (++*(s32 *)((u8 *)arg0 + 0x2BB0) >= 5) {
            *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        break;
    case 1:
        old = *(s32 *)((u8 *)arg0 + 0x2BB4);
        LeaguePlayoffMenu_MoveToMatch(arg0, 1);
        if (old != *(s32 *)((u8 *)arg0 + 0x2BB4)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        break;
    }
    LeaguePlayoffMenu_PlaceCursor(arg0);
}

void LeaguePlayoffMenu_MoveLeft(void *arg0) {
    s32 old;
    switch (LeaguePlayoffMenu_GetFocus(arg0)) {
    case 0:
        if (--*(s32 *)((u8 *)arg0 + 0x2BB0) < 0) {
            *(s32 *)((u8 *)arg0 + 0x2BB0) = 4;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        break;
    case 1:
        old = *(s32 *)((u8 *)arg0 + 0x2BB4);
        LeaguePlayoffMenu_MoveToMatch(arg0, 0);
        if (old != *(s32 *)((u8 *)arg0 + 0x2BB4)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        break;
    }
    LeaguePlayoffMenu_PlaceCursor(arg0);
}
#pragma cplusplus on
class V39F424 { public: virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C(); virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C(); virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C(); virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C(); virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC(); virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC(); virtual void vC0(s32, s32); };
extern "C" {
extern s32 LeaguePlayoffMenu_GetFocus(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void CursorFrame_SetStill(void *, s32);
extern void Screen_SetState(void *, s32);
extern void LeaguePlayoffMenu_SetStep(void *, int);
}
typedef struct R39F424 { s32 a, b, c, d; u8 pad[0xc]; } R39F424;
typedef struct S39F424 { u8 pad[0x2c6c]; void *w[2]; } S39F424;
extern "C" void LeaguePlayoffMenu_PressAccept(void *arg0) {
    s32 i;
    R39F424 *p;
    u8 *self;
    self = (u8 *)arg0;

    switch (LeaguePlayoffMenu_GetFocus(self)) {
    case 0:
        if (self[0x2bfc + *(s32 *)(self + 0x2bb0)] == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            switch (*(s32 *)(self + 0x2bb0)) {
            case 0:
                ((V39F424 *)self)->vC0(0x91, 0);
                break;
            case 1:
                ((V39F424 *)self)->vC0(0x92, 0);
                break;
            case 2:
                ((V39F424 *)self)->vC0(0xa1, 0);
                break;
            case 3:
                ((V39F424 *)self)->vC0(0xa0, 0);
                break;
            case 4:
                ((V39F424 *)self)->vC0(0x83, 0);
                break;
            }
            for (i = 0; i < 2; i++) {
                CursorFrame_SetStill(((S39F424 *)self)->w[i], 1);
            }
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
        break;
    case 1: {
        p = (R39F424 *)matchTables39E[*(s32 *)(self + 0x2bf8)] + *(s32 *)(self + 0x2bb4);
        Unk399118 s = { 1, 0, -1, 0, -1, 0x2c, 1 };
        s.unk4 = ((s32 *)(self + 0x2bc0))[p->c];
        s.unkC = ((s32 *)(self + 0x2bc0))[p->d];
        LeaguePlayoff_SetMatch(p->a, p->b, &s);
        ((void (*)(s32, s32))LeaguePlayoff_SetCurrentMatch)(p->a, p->b);
        League_PrepareMatch();
        if (League_CountUserTeams() != 0) {
            LeaguePlayoffMenu_SetStep(self, 4);
            LeagueStartWindow_Open(*(void **)(self + 0x2ca0), League_CountUserTeams());
        } else {
            ((V39F424 *)self)->vC0(0x8e, 2);
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
        for (i = 0; i < 2; i++) {
            CursorFrame_SetStill(((S39F424 *)self)->w[i], 1);
        }
        break;
    }
    }
}
#pragma cplusplus reset

extern void LeaguePlayoffMenu_SetStep(void *, int);
void LeaguePlayoffMenu_SetStep(void* arg0, int arg1) { *(s32*)((u8*)arg0 + 0x2BA4) = arg1; }

#pragma cplusplus on
extern "C" void LeaguePlayoffMenu_GoToExitScene(Obj391 *arg0);
#pragma cplusplus reset

void LeaguePlayoffMenu_PressCancel(void *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        CursorFrame_SetStill(*(void **)(p + 0x2C6C), 1);
        p += 4;
    }
    LeaguePlayoffMenu_AskQuit(arg0);
    LeaguePlayoffMenu_SetStep(arg0, 1);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}
#pragma dont_inline on
#pragma cplusplus on
extern "C" {
extern s32 LeagueTeam_GetBackdropPicture(void *);
extern s32 LeagueTeam_GetBackdropFile(s32);
extern void *SurfBuilder_Create(u32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void LeaguePlayoffMenu_AddWinLines(u8 *);
extern void *Picture_AddEmpty(void);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s32 LeaguePlayoff_GetTeam(u32);
extern void LeaguePlayoffMenu_BuildScores(u8 *);
extern void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
}
struct Vec39F748 { f32 v[4]; Vec39F748() {} } __attribute__((aligned(16)));
typedef struct S39F748 {
    u8 pad0[0x2bb8];
    u32 n2bb8;
    u8 pad1[4];
    s32 a2bc0[13];
    s32 f2bf4;
    s32 f2bf8;
    u8 b2bfc[5];
    u8 pad2[7];
    void *h2c08;
    void *h2c0c;
    void *h2c10;
    void *h2c14;
    void *h2c18;
    u8 pad3[4];
    void *a2c20[6];
    void *a2c38[13];
} S39F748;
extern "C" void LeaguePlayoffMenu_BuildParts(void *arg0) {
    void *b;
    void *c;
    S39F748 *self;
    s32 k;
    u32 j;
    void *a;
    self = (S39F748 *)arg0;
    a = Screen_GetLayer((s32)self, 1);
    b = Screen_GetLayer((s32)self, 0xc);
    c = Screen_GetLayer((s32)self, 0xb);
    self->h2c08 = Picture_AddFromFile(a, LeagueTeam_GetBackdropFile(self->f2bf4), LeagueTeam_GetBackdropPicture((void *)self->f2bf4), 0);
    Pane_SetRoot(self->h2c08, 0);
    self->h2c14 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->h2c14, 0x45d, bracketPics39E[self->f2bf8]);
    SurfBuilder_AddGroup(self->h2c14, 0x45d, bracketFrames39E[self->f2bf8]);
    LeaguePlayoffMenu_AddWinLines((u8 *)self);
    self->h2c0c = ((void *(*)(void *))Picture_AddEmpty)(c);
    Picture_SetData(self->h2c0c, SurfBuilder_Build(self->h2c14, 1));
    Pane_SetRoot(self->h2c0c, 0);
    {
        for (s32 i = 0; i < 13; i++) {
            if (self->a2bc0[i] != 0x2c) {
                self->a2c38[i] = SeasonTeamCell_New(c, 2, 0);
                Pane_SetRoot(self->a2c38[i], 0);
        ((void (*)(void *, const Vec39F748 &))Pane_SetPos)(self->a2c38[i], ((Vec39F748 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x45d, brackets39E[self->f2bf8].markPos[i]));
                SeasonTeamCell_SetTeam(self->a2c38[i], self->a2bc0[i], 2, 0);
            }
        }
    }
    for (j = 0; j < self->n2bb8; j++) {
        s32 r = LeaguePlayoff_GetTeam(j);
        self->a2c20[j] = LeagueTeamNamePlate_New(c, 1, 0, 0);
        Pane_SetRoot(self->a2c20[j], 0);
        ((void (*)(void *, const Vec39F748 &))Pane_SetPos)(self->a2c20[j], ((Vec39F748 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x45d, brackets39E[self->f2bf8].namePos[j]));
        LeagueTeamNamePlate_SetBackByIndex(self->a2c20[j], r);
        LeagueTeamNamePlate_SetTeam(self->a2c20[j], r);
    }
    LeaguePlayoffMenu_BuildScores((u8 *)self);
    self->h2c18 = SurfBuilder_Create(0x40);
    for (k = 0; k < 5; k++) {
        SurfBuilder_AddFromFileAtPlace(self->h2c18, 0x945, menuTexts39E[k], 0x93e, menuPos39E[k]);
        if (self->b2bfc[k] == 0) {
            SurfBuilder_AddFromFileAtPlace(self->h2c18, 0x945, lockedText39E, 0x93e, menuPos39E[k]);
        }
    }
    SurfBuilder_AddFromFileAtPlace(self->h2c18, 0x945, helpText39E, 0x93e, helpPos39E);
    self->h2c10 = ((void *(*)(void *))Picture_AddEmpty)(b);
    Picture_SetData(self->h2c10, SurfBuilder_Build(self->h2c18, 1));
    Pane_SetRoot(self->h2c10, 0);
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
typedef struct Table39FA40_1 { s32 v[2]; } Table39FA40_1;
__declspec(section ".rodata") static Table39FA40_1 lbl_1_rodata_28318 = { { 0, 1 } };
extern "C" void LeaguePlayoffMenu_BuildCursors(void *arg0) {
    f32 pos[2][4] __attribute__((aligned(16)));
    void *h[2];
    s32 i;

    h[0] = Screen_GetLayer((s32)arg0, 0xC);
    h[1] = Screen_GetLayer((s32)arg0, 0xB);
    Table39FA40_1 ids = lbl_1_rodata_28318;
    Math_SetPoint(pos[0], 65.0f, 45.0f);
    Math_SetPoint(pos[1], 100.0f, 100.0f);
    for (i = 0; i < 2; i++) {
        *(void **)((u8 *)arg0 + i * 4 + 0x2C6C) = CursorFrame_New(h[i], 0);
        Pane_SetRoot(*(void **)((u8 *)arg0 + i * 4 + 0x2C6C), 0);
        CursorFrame_SetSize(*(void **)((u8 *)arg0 + i * 4 + 0x2C6C), pos[i][0], pos[i][1]);
        CursorFrame_SetKind(*(void **)((u8 *)arg0 + i * 4 + 0x2C6C), ids.v[i]);
        (*(Obj3A1048 **)((u8 *)arg0 + i * 4 + 0x2C6C))->vf10(0);
    }
    LeaguePlayoffMenu_SetFocus(arg0, 1);
    LeaguePlayoffMenu_PlaceCursor(arg0);
}
#pragma cplusplus reset
#pragma opt_strength_reduction_strict on
typedef struct T39FB78 { s32 a, b; u8 pad[0x14]; } T39FB78;
typedef struct R39FB78 { u8 a; s32 b, c, d, e, f, g; } R39FB78;
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;
void LeaguePlayoffMenu_BuildScores(u8 *self) {
    void *o = Screen_GetLayer((s32)self, 0xB);
    T39FB78 *tbl = (T39FB78 *)matchTables39E[*(s32 *)(self + 0x2BF8)];
    u32 i;
    u32 j;

    for (i = 0; i < *(u32 *)(self + 0x2BBC); i++) {
        R39FB78 rec;
        B39FB78 buf;
        ((void (*)(void *, void *))LeagueGame_Copy)(&rec, (void *)LeaguePlayoff_GetMatch(tbl[i].a, tbl[i].b));
        if (rec.a == 2) {
            s32 v[2];
            v[0] = rec.c;
            v[1] = rec.e;
            for (j = 0; j < 2; j++) {
                s32 idx = j + i * 2;
                *(void **)(self + idx * 4 + 0x2C74) = NumberText_Create(o, 0, 0x10);
                Pane_SetRoot(*(void **)(self + idx * 4 + 0x2C74), 0);
                NumberText_SetSpacing(*(void **)(self + idx * 4 + 0x2C74), -2);
                SeasonLayout_GetPicturePosition(&buf, 0x45D, brackets39E[*(s32 *)(self + 0x2BF8)].scorePos[idx]);
                ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + idx * 4 + 0x2C74), &buf);
                NumberText_SetAlign(*(void **)(self + idx * 4 + 0x2C74), 2);
                ((void (*)(void *, u32, s32, s32))NumberText_SetValue)(*(void **)(self + idx * 4 + 0x2C74), (u32)v[j] <= 0x63 ? v[j] : 0x63, 1, 0);
            }
            if (rec.c > rec.e) {
                NumberText_SetColor(*(void **)(self + i * 8 + 0x2C74), 3);
                NumberText_SetColor(*(void **)(self + i * 8 + 0x2C78), 1);
            } else {
                NumberText_SetColor(*(void **)(self + i * 8 + 0x2C78), 3);
                NumberText_SetColor(*(void **)(self + i * 8 + 0x2C74), 1);
            }
        }
    }
}
#pragma cplusplus on
extern "C" {
extern s32 LeaguePlayoffMenu_GetFocus(void *);
extern void Vec_Subtract(void *, void *, void *);
extern void CursorFrame_SetSize(void *, f32, f32);
}
extern "C" void LeaguePlayoffMenu_PlaceCursor(void *arg0) {
    u8 *self = (u8 *)arg0;
    switch (LeaguePlayoffMenu_GetFocus(self)) {
    case 0: {
        (*(Obj3B00C0 **)(self + 0x2c6c))->v10(1);
        (*(Obj3B00C0 **)(self + 0x2c70))->v10(0);
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x93e, menuPos39E[*(s32 *)(self + 0x2bb0)]);
        ((s32 (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2c6c), v);
        break;
    }
    case 1: {
        Match39E *p;
        s32 *names;
        Match39E *t;
        t = matchTables39E[*(s32 *)(self + 0x2bf8)];
        p = t + *(s32 *)(self + 0x2bb4);
        names = brackets39E[*(s32 *)(self + 0x2bf8)].markPos;
        f32 a[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        f32 c[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(a, 0x45d, names[p->upper]);
        SeasonLayout_GetPicturePosition(b, 0x45d, names[p->lower]);
        Vec_Subtract(c, b, a);
        (*(Obj3B00C0 **)(self + 0x2c6c))->v10(0);
        (*(Obj3B00C0 **)(self + 0x2c70))->v10(1);
        ((s32 (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2c70), a);
        CursorFrame_SetSize(*(void **)(self + 0x2c70), 52.0f + c[0], 48.0f + c[1]);
        break;
    }
    }
}
#pragma cplusplus reset

void LeaguePlayoffMenu_AddWinLines(u8 *arg0) {
    s32 *e = ((s32 **)matchTables39E)[*(s32 *)(arg0 + 0x2BF8)];
    s32 i = 0;
    for (; i < *(u32 *)(arg0 + 0x2BBC); e += 7, i++) {
        Rec39EE3C o;
        ((void (*)(Rec39EE3C *, void *))LeagueGame_Copy)(&o, LeaguePlayoff_GetMatch(e[0], e[1]));
        if (o.a == 2) {
            if (o.f == *(s32 *)(arg0 + e[2] * 4 + 0x2BC0)) {
                SurfBuilder_AddGroup(*(void **)(arg0 + 0x2C14), 0x45D, brackets39E[*(s32 *)(arg0 + 0x2BF8)].winLines[e[2]]);
            } else {
                SurfBuilder_AddGroup(*(void **)(arg0 + 0x2C14), 0x45D, brackets39E[*(s32 *)(arg0 + 0x2BF8)].winLines[e[3]]);
            }
            if (e[5] != -1) {
                SurfBuilder_AddGroup(*(void **)(arg0 + 0x2C14), 0x45D, brackets39E[*(s32 *)(arg0 + 0x2BF8)].winLines[e[5]]);
            }
        }
    }
}

void LeaguePlayoffMenu_AskQuit(void *arg0) {
    extern void YesNoWindow_Open(void *, s32, s32);
    extern void LeaguePlayoffMenu_SetStep(void *, int);
    YesNoWindow_Open(*(void **)((u8 *)arg0 + 0x2c9c), 1, 1);
    LeaguePlayoffMenu_SetStep(arg0, 1);
}

void LeaguePlayoffMenu_BuildQuitWindow(void *arg0) {
    void *p = YesNoWindow_Add(Screen_GetLayer((s32)arg0, 0xD), 1, 5, 0, 0);
    *(void **)((u8 *)arg0 + 0x2C9C) = p;
    YesNoWindow_SetText(*(void **)((u8 *)arg0 + 0x2C9C), Text_GetSeasonText(0x28, 0), 1, 1, 0x19);
}

void LeaguePlayoffMenu_UpdateQuitAnswer(u8 *arg0) {
    u8 *p;
    s32 i;
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x2C9C)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x2C9C)) != 0) {
            if (League_IsUnsaved() != 0) {
                LeaguePlayoffMenu_SetStep(arg0, 2);
            } else {
                LeaguePlayoffMenu_GoToExitScene((void *)arg0);
            }
            return;
        }
        p = arg0;
        for (i = 0; i < 2; i++) {
            CursorFrame_SetStill(*(void **)(p + 0x2C6C), 0);
            p += 4;
        }
        LeaguePlayoffMenu_SetStep(arg0, 0);
    }
}

void LeaguePlayoffMenu_StartSave(void *arg0) {
    LeagueMode_StartSave(LeagueMode_Get());
    LeaguePlayoffMenu_SetStep(arg0, 3);
}

void LeaguePlayoffMenu_WaitSave(void *arg0) {
    if (LeagueMode_IsBusy(LeagueMode_Get()) == 0) {
        LeaguePlayoffMenu_GoToExitScene(arg0);
    }
}

#pragma cplusplus on
extern "C" void LeaguePlayoffMenu_GoToExitScene(Obj391 *arg0) {
    s32 id;
    if (LeaguePlayoffMenu_GetMode(arg0) == 1) {
        id = 0x1A1;
    } else if (EarnedPoints_Get() != 0) {
        id = 0xBA;
    } else {
        id = 5;
    }
    arg0->vfC0(id, 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

typedef struct Page3A023C { u8 pad[0x2BB4]; s32 match; u32 teamCount; u32 matchCount; s32 slots[13]; s32 pageFile; s32 kind; } Page3A023C;
/* The first series of the bracket that has both sides and no winner yet. */
s32 LeaguePlayoffMenu_FindNextMatch(void *arg0) {
    Page3A023C *self = (Page3A023C *)arg0;
    Match39E *matches = matchTables39E[self->kind];
    s32 i;
    for (i = 0; i < self->matchCount; i++) {
        Match39E *m = &matches[i];
        if (self->slots[m->upper] != 0x2C && self->slots[m->lower] != 0x2C && self->slots[m->winner] == 0x2C) {
            return i;
        }
    }
    return 0;
}
#pragma cplusplus on
extern "C" {
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void *SurfBuilder_Create(u32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void LeaguePlayoffMenu_AddWinLines(u8 *);
extern void *SurfBuilder_Build(void *, s32);
extern s32 LeaguePlayoff_GetTeam(u32);
extern void LeaguePlayoffMenu_BuildScores(u8 *);
extern void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
}
typedef struct R3A02C8 { s32 a, b, c, d, e, f, g; } R3A02C8;
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));
extern "C" void LeaguePlayoffMenu_MoveToMatch(void *arg0, s32 dir) {
    u8 *self = (u8 *)arg0;
    s32 *names = brackets39E[*(s32 *)(self + 0x2bf8)].markPos;
    R3A02C8 *tbl;
    s32 idx = *(s32 *)(self + 0x2bb4);
    tbl = (R3A02C8 *)matchTables39E[*(s32 *)(self + 0x2bf8)];
    f32 cur[4] __attribute__((aligned(16)));
    f32 best[4] __attribute__((aligned(16)));
    f32 base[4] __attribute__((aligned(16)));
    Math_ClearVec4(cur);
    Math_ClearVec4(best);
    Math_ClearVec4(base);
    Math_CopyVec4_F118(base, ((void *(*)(void *, const Vec3A02C8 &))Math_CopyVec4_F118)(best, ((Vec3A02C8 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x45d, names[tbl[idx].c])));
    for (u32 i = 0; i < *(u32 *)(self + 0x2bbc); i++) {
        if (i != idx) {
            R3A02C8 *p = tbl + i;
            if (((s32 *)(self + 0x2bc0))[p->c] != 0x2c && ((s32 *)(self + 0x2bc0))[p->d] != 0x2c && ((s32 *)(self + 0x2bc0))[p->e] == 0x2c) {
                Math_CopyVec4_F118(cur, (void *)&((Vec3A02C8 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x45d, names[p->c]));
                f32 dx = cur[0] - base[0];
                f32 db = best[0] - base[0];
                switch (dir) {
                case 0:
                    if (dx < 0.0f) {
                        if (db < 0.0f) {
                            if (dx > db) {
                                best[0] = cur[0];
                                *(s32 *)(self + 0x2bb4) = i;
                            }
                        } else {
                            best[0] = cur[0];
                            *(s32 *)(self + 0x2bb4) = i;
                        }
                    } else if (db >= 0.0f) {
                        if (dx > db) {
                            best[0] = cur[0];
                            *(s32 *)(self + 0x2bb4) = i;
                        }
                    }
                    break;
                case 1:
                    if (dx > 0.0f) {
                        if (db > 0.0f) {
                            if (dx < db) {
                                best[0] = cur[0];
                                *(s32 *)(self + 0x2bb4) = i;
                            }
                        } else {
                            best[0] = cur[0];
                            *(s32 *)(self + 0x2bb4) = i;
                        }
                    } else if (db <= 0.0f) {
                        if (dx < db) {
                            best[0] = cur[0];
                            *(s32 *)(self + 0x2bb4) = i;
                        }
                    }
                    break;
                }
            }
        }
    }
}
#pragma cplusplus reset

void LeaguePlayoffMenu_BuildStartWindow(void *arg0) {
    extern void *LeagueStartWindow_New(void *, void *);
    *(void **)((u8 *)arg0 + 0x2CA0) = LeagueStartWindow_New(arg0, Screen_GetLayer((s32)arg0, 0xD));
}

#pragma cplusplus on
class V3A0538 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
extern "C" u8 fn_1_CD270(void *);
extern "C" void LeaguePlayoffMenu_UpdateStartWindow(V3A0538 *arg0) {
    int r = LeagueStartWindow_GetResult(*(void **)((u8 *)arg0 + 0x2CA0));
    switch (r) {
    case 1:
        if (((int (*)(void *))fn_1_CD270)((void *)r) != 0) {
            arg0->vfC0(0xAA, 0);
        } else {
            arg0->vfC0(0x8E, 2);
        }
        Screen_SetState(arg0, 7);
        LeaguePlayoffMenu_SetStep(arg0, 0);
        break;
    case 2:
        LeaguePlayoffMenu_SetStep(arg0, 0);
        break;
    }
}
#pragma cplusplus reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
void *lbl_1_data_12B228[60] = {
    0, 0, (void *)LeaguePlayoffMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeaguePlayoffMenu_Release, (void *)LeaguePlayoffMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeaguePlayoffMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeaguePlayoffMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeaguePlayoffMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
