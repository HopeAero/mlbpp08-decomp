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
class Obj394148 { public:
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
extern void HelpBox_SetText(void *, void *);
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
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
#pragma cplusplus on
class Obj394D40A { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64(); };
class Obj394D40B { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); };
#pragma cplusplus reset
extern void *Text_GetSeasonText(s32, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void NumberText_SetColor(void *, s32);
extern int League_IsSeasonKind(void);
extern void *Screen_CreatePanel(void *, s32);
extern void NumberText_SetValue(s32, s32, s32, s32);
extern void *LeagueInjuryList_FindEntry();
extern void LeagueInjuryList_CopyEntry();
extern s32 LeagueInjuryList_AddBlock(void *);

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
extern void fn_1_14348(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
#pragma cplusplus on
class V394E10A { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual s32 vf64(); };
class V394E10B { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); };
extern "C" s32 TeamNews_GetLevelMoveCount(s32);
extern "C" void *TeamNews_GetLevelMove(s32, s32);
extern "C" void RosterEventList_AppendEvent(void *, void *, s32);
extern "C" void ScrollList_SetCount(void *, s32, s32);
#pragma cplusplus reset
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
extern void fn_1_10C98(void *, s32);
extern void SeasonScreen_Init(void *);
extern void Scene_ForgetAfter(void *, s32);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
class Obj38F0D8 {
public:
    virtual ~Obj38F0D8();
};
#pragma cplusplus reset
extern void fn_1_E4D1C(void *);
extern s32 League_GetMatchesPerDay(void);
void Memory_DeleteArray(void *);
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
extern void *LeagueMainMenu_Create(void *);
extern void *gLeagueSaveData[];
extern s32 lbl_1_data_129E30;
extern void *LeagueTeamPicker_New(void *, void *, s32);
extern void TeamPicker_SetPos(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void fn_1_230268(void *);
extern void *memset(void *, int, u32);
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

extern void *Memory_NewInHeap(s32, s32);
extern void Memory_Delete(void *);
void LeagueInput_Press(s32, s32);
extern void fn_1_17308(void *);
void Screen_Update(void *);
s32 LeagueAutoPress_IsCancelled(void *);
s32 LeagueAutoPress_Stop(void *);
void League_StopSkip(s32);
void LeagueAutoPress_Update(void *);
void fn_1_CD8D4(void *);
void Screen_SetState(void *, s32);
s32 League_IsSkipping(void);
void LeagueAutoPress_Start(void *);
void LeagueInput_SetWait(s32, s32);
void *MatchPlayerRecordList_FindRecord();
void *Screen_GetLayer(s32, s32);
void *CursorFrame_New(void *, s32);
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
void *Season_GetMode(void);
void *Roster_GetSlot(void *, s32);
s32 Roster_FindPlayer(void *, s32);
void *PlayerTable_GetById(s32);
extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);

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
extern void PlayerRanking_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class V38A98C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void *vf24(s32); };
#pragma cplusplus reset
u8 Condition_GetInjuryType(u32 *);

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
void SlideGroup_Destroy(void *, s32); 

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

void *LeagueInjuryScreen_Create(void *);

void *LeagueInjuryList_Init(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

int LeagueAutoPress_Destroy(int, int);
s32 LeagueAutoPress_IsOn(u8 *);

void *LeagueInjuryScreen_New(void *arg0) {
    void *p = Memory_New(0x4120);
    if (p != 0) {
        p = LeagueInjuryScreen_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *LeagueInjuryList_Create(void *);
extern void SlideGroup_Create(void *);
extern void LeagueInjuryScreen_SetDay(void *, s32);
extern void LeagueInjuryList_ClearAll(void *);
extern void LeagueInjuryScreen_FillList(void *);
extern void *lbl_1_data_129CD4[];
void *LeagueInjuryScreen_Create(void *a0) {
    u8 *arg0 = (u8 *)a0;
    fn_1_CD830(arg0, 1);
    LeagueAutoPress_Create(arg0 + 0x2BA4, 0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_129CD4);
    *(u32 *)(arg0 + 0x2BA4) = (u32)(((u8 *)lbl_1_data_129CD4) + 0xF0);
    *(u32 *)(arg0 + 0x2BB0) = 0;
    *(u32 *)(arg0 + 0x2BB4) = 0;
    *(u32 *)(arg0 + 0x2BB8) = 0;
    *(u32 *)(arg0 + 0x2BBC) = 0;
    *(u32 *)(arg0 + 0x2BC0) = 0;
    LeagueInjuryList_Create(arg0 + 0x2C90);
    *(u32 *)(arg0 + 0x40B0) = 0;
    SlideGroup_Create(arg0 + 0x40B4);
    *(u32 *)(arg0 + 0x40D0) = 0;
    *(u32 *)(arg0 + 0x40D4) = 0;
    *(u32 *)(arg0 + 0x4110) = 0;
    *(u32 *)(arg0 + 0x4114) = 0;
    *(u32 *)(arg0 + 0x4118) = 0;
    *(u32 *)(arg0 + 0x40E0) = 0;
    *(u32 *)(arg0 + 0x40F8) = 0;
    *(u32 *)(arg0 + 0x40E4) = 0;
    *(u32 *)(arg0 + 0x40FC) = 0;
    *(u32 *)(arg0 + 0x40E8) = 0;
    *(u32 *)(arg0 + 0x4100) = 0;
    *(u32 *)(arg0 + 0x40EC) = 0;
    *(u32 *)(arg0 + 0x4104) = 0;
    *(u32 *)(arg0 + 0x40F0) = 0;
    *(u32 *)(arg0 + 0x4108) = 0;
    *(u32 *)(arg0 + 0x40F4) = 0;
    *(u32 *)(arg0 + 0x410C) = 0;
    LeagueInjuryScreen_SetDay(arg0, (u16)(League_GetDay() + 1));
    LeagueInjuryList_ClearAll(arg0 + 0x2C90);
    LeagueInjuryScreen_FillList(arg0);
    return arg0;
}

void LeagueInjuryScreen_SetDay(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x2BC4) = arg1;
}

extern void *lbl_1_data_129DD8[];
void *LeagueInjuryList_Create(void *arg0) {
    *(u32 *)((u8 *)arg0 + 0x141C) = (u32)((u8 *)lbl_1_data_129DD8);
    LeagueInjuryList_Init(arg0);
    return arg0;
}

void *LeagueInjuryList_DestroyBase(void *, int);
void *LeagueInjuryList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LeagueInjuryList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int LeagueInjuryList_Clear(void *);
void LeagueInjuryList_ClearAll(void *arg0) {
    LeagueInjuryList_Clear(arg0);
}

#pragma cplusplus on
extern "C" void SlideGroup_Destroy(void *, s32);
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *LeagueInjuryScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        VObjDel44E4D4 *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_129CD4);
        *(void **)((u8 *)arg0 + 0x2BA4) = ((u8 *)lbl_1_data_129CD4) + 0xF0;
        p = *(VObjDel44E4D4 **)((u8 *)arg0 + 0x40D0);
        if (p != 0) {
            delete p;
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x40D0) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x40D4) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x40D4);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x40D4) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x4110) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x4110);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x4110) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x4114) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x4114);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x4114) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x4118) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x4118);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x4118) = 0;
        }
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            u8 *slot = (u8 *)arg0 + off;
            VObjDel44E4D4 *obj = *(VObjDel44E4D4 **)(slot + 0x40E0);
            if (obj != 0) {
                delete obj;
                slot = (u8 *)arg0 + off;
                *(VObjDel44E4D4 **)(slot + 0x40E0) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0x40F8);
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x40F8) = 0;
            }
        }
        SlideGroup_Destroy((u8 *)arg0 + 0x40B4, -1);
        LeagueInjuryList_Destroy((u8 *)arg0 + 0x2C90, -1);
        LeagueAutoPress_Destroy((int)((u8 *)arg0 + 0x2BA4), 0);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

extern const s32 lbl_1_rodata_27F18[];
void LeagueInjuryScreen_Leave(void *);
s32 LeagueInjuryList_GetCount(void *);
void LeagueInjuryScreen_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    if (LeagueInjuryList_GetCount((u8 *)arg0 + 0x2C90) == 0) {
        LeagueInjuryScreen_Leave(arg0);
    } else {
        Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27F18), 1);
        Screen_SetState(arg0, 2);
    }
}

int LeagueInjuryList_ReadCount(int *);
void MatchPlayerRecordList_GetRecord(void *);
void LeagueInjuryList_GetEntry(void);
void *LeagueInjuryList_GetAt(void *);
void LeagueInjuryScreen_BuildParts(void *);
void LeagueInjuryScreen_ShowTeam(void *, s32);
void LeagueInjuryScreen_ShowHeading(u8 *, s32);
void LeagueInjuryScreen_ShowText(void *, s32);
extern void SlideGroup_Add(void *, void *);
s32 LeagueInjuryList_GetCount(void *arg0) { return LeagueInjuryList_ReadCount(arg0); }

void LeagueInjuryScreen_Build(u8 *arg0) {
    fn_1_CD8D4(arg0);
    LeagueInjuryScreen_BuildParts(arg0);
    LeagueInjuryScreen_ShowTeam(arg0, 0);
    LeagueInjuryScreen_ShowHeading(arg0, 0);
    LeagueInjuryScreen_ShowText(arg0, 0);
    SlideGroup_Add(arg0 + 0x40B4, *(void **)(arg0 + 0x40D0));
    Sound_PlayEffect(Engine_GetSound(), 0x100F);
    if (League_IsSkipping() != 0) {
        LeagueAutoPress_Start(arg0 + 0x2BA4);
        LeagueInput_SetWait(LeagueAutoPress_GetPort((int *)(arg0 + 0x2BA4)), 0x1E);
    }
    Screen_SetState(arg0, 5);
}

void LeagueInjuryScreen_Update(u8 *arg0) {
    extern s32 LeagueInjuryScreen_GetStep(u8 *);
    extern void LeagueInjuryScreen_SetStep(u8 *, s32);
    extern void LeagueInjuryScreen_UpdateInput(u8 *);
    extern s32 SlideGroup_IsPieceOver(void *, void *);
    extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
    Screen_Update(arg0);
    if (LeagueAutoPress_IsOn(arg0 + 0x2BA4) != 0) {
        if (LeagueAutoPress_IsCancelled(arg0 + 0x2BA4) != 0) {
            League_StopSkip(LeagueAutoPress_Stop(arg0 + 0x2BA4));
            return;
        }
        LeagueAutoPress_Update(arg0 + 0x2BA4);
    }
    switch (LeagueInjuryScreen_GetStep(arg0)) {
    case 0:
        LeagueInjuryScreen_UpdateInput(arg0);
        break;
    case 2:
        SlideGroup_Update(arg0 + 0x40B4);
        if (SlideGroup_IsPieceOver(arg0 + 0x40B4, *(void **)(arg0 + 0x40D0)) != 0) {
            LeagueInjuryScreen_SetStep(arg0, 3);
        }
        break;
    case 3:
        if (++*(u32 *)(arg0 + 0x2BB4) > 20) {
            *(u32 *)(arg0 + 0x2BB4) = 0;
            LeagueInjuryScreen_ShowTeam(arg0, *(s32 *)(arg0 + 0x2BC0));
            LeagueInjuryScreen_ShowHeading(arg0, *(s32 *)(arg0 + 0x2BC0));
            LeagueInjuryScreen_SetStep(arg0, 1);
            SlideGroup_Start(arg0 + 0x40B4, *(void **)(arg0 + 0x40D0), 1, 2, 0, 8);
            Sound_PlayEffect(Engine_GetSound(), 0x100F);
        }
        break;
    case 1:
        SlideGroup_Update(arg0 + 0x40B4);
        if (SlideGroup_IsPieceOver(arg0 + 0x40B4, *(void **)(arg0 + 0x40D0)) != 0) {
            LeagueInjuryScreen_ShowText(arg0, *(s32 *)(arg0 + 0x2BC0));
            LeagueInjuryScreen_SetStep(arg0, 0);
        }
        break;
    }
}

void LeagueInjuryScreen_PressAccept(void *arg0) {
    LeagueInput_Press(LeagueAutoPress_GetPort((int *)((u8 *)arg0 + 0x2BA4)), 4);
}

extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void LeagueInjuryScreen_SetStep(u8 *arg0, s32 arg1);
void LeagueInjuryScreen_UpdateInput(u8 *arg0) {
    s32 v;
    s32 w;
    if (LeagueInput_IsPressed(0, 4) != 0) {
        *(u32 *)(arg0 + 0x2BC0) = *(u32 *)(arg0 + 0x2BC0) + 1;
        if (*(u32 *)(arg0 + 0x2BC0) < *(u32 *)(arg0 + 0x2BBC)) {
            v = ((s32 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(arg0 + 0x2C90, *(s32 *)(arg0 + 0x2BC0)))[1];
            w = ((s32 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(arg0 + 0x2C90, *(s32 *)(arg0 + 0x2BC0) - 1))[1];
            if (w == v) {
                LeagueInjuryScreen_ShowTeam(arg0, *(s32 *)(arg0 + 0x2BC0));
                LeagueInjuryScreen_ShowHeading(arg0, *(s32 *)(arg0 + 0x2BC0));
                LeagueInjuryScreen_ShowText(arg0, *(s32 *)(arg0 + 0x2BC0));
            } else {
                LeagueInjuryScreen_SetStep(arg0, 2);
                SlideGroup_Start(arg0 + 0x40B4, *(void **)(arg0 + 0x40D0), 2, 2, 0, 8);
                Sound_PlayEffect(Engine_GetSound(), 0x1010);
            }
        } else {
            LeagueInjuryScreen_Leave(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1010);
        }
    }
}

void *LeagueInjuryList_GetAt(void *a) {
    return ((void *(*)(void *))LeagueInjuryList_GetEntry)(a);
}

#pragma cplusplus on
extern "C" void LeagueInjuryScreen_Leave(void *arg0) {
    ((Fn388900Obj *)arg0)->vfC0(0x89, 0);
    Screen_SetState(arg0, 7);
}
#pragma opt_strength_reduction on
#pragma dont_inline on
extern "C" {
void *Screen_GetLayer(s32, s32); void *Screen_CreatePanel(void *, s32); void *Node_AddChild(void *);
void *Picture_AddFromFile(void *, s32, u32, s32); void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32); void NumberText_SetAlign(void *, s32);
void *LeagueTeamNamePlate_New(void *, s32, s32, s32); void LeagueTeamNamePlate_SetBackByIndex(void *, s32); void LeagueTeamNamePlate_SetTeam(void *, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32); void *SeasonTeamCell_New(void *, s32, u8); void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void *NumberText_Create(void *, s32, s32); void NumberText_SetColor(void *, s32); void NumberText_SetValue(s32, s32, s32, s32);
void Pane_SetRoot(void *, s32);
}
class O392FCC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
u32 lbl_1_data_129CB0[2] = { 0x40000124, 0x40000190 };
u32 lbl_1_data_129CB8 = 0x40022C3C;
u32 lbl_1_data_129CBC = 0x40000060;
u32 lbl_1_data_129CC0 = 0x40000064;
u32 lbl_1_data_129CC4 = 0x4000005C;
u32 lbl_1_data_129CC8 = 0x40000058;
u32 lbl_1_data_129CCC = 0x40000054;
u32 lbl_1_data_129CD0 = 0x40000050;
#define P(o) (*(void **)(self + (o)))
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_Refresh(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void *LeagueInjuryList_DestroyBlock(void *, s32);
extern "C" void LeagueInjuryScreen_PressAcceptThunk(u8 *arg0);
extern "C" void LeagueInjuryScreen_DestroyThunk(u8 *arg0);
extern "C" void *LeagueInfoMenu_Destroy(void *arg0, s32 arg1);
extern "C" void LeagueInfoMenu_Release(u8 *arg0);
extern "C" void LeagueInfoMenu_LoadFiles(void *arg0);
extern "C" void LeagueInfoMenu_Build(void *arg0);
extern "C" void LeagueInfoMenu_Update(u8 *arg0);
extern "C" void LeagueInfoMenu_StartEnter(void *arg0);
extern "C" void LeagueInfoMenu_Refresh(void *arg0);
extern "C" void LeagueInfoMenu_StartLeave(void *arg0);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void fn_1_CD8D8(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_27F18[8] = { 31, 1607, 1134, 2373, 1671, 3037, 537, 0 };
const s32 lbl_1_rodata_27F38[15] = { 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13 };

extern "C" void LeagueInjuryScreen_BuildParts(void *arg) {
    //P
    u32 *t;
    u8 *q;
    u8 *p;
    s32 j;
    void *a;
    void *c;
    void *b;
    s32 i;
    u8 *self;
    //E
    self = (u8 *)arg;
    a = (void *)Screen_GetLayer((s32)self, 0xc);
    b = (void *)Screen_GetLayer((s32)self, 0xa);
    c = (void *)Screen_GetLayer((s32)self, 0xb);
    Pane_SetRoot(P(0x40d0) = ((void *(*)(void *))Node_AddChild)(b), 0);
    Pane_SetRoot(P(0x40d4) = Screen_CreatePanel(P(0x40d0), 0), 0);
    f32 v0[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v0, 0x46e, lbl_1_data_129CC0);
    Pane_SetPos(P(0x40d4), v0);
    ((O392FCC *)P(0x40d4))->v3C(352.0f, 216.0f);
    t = lbl_1_data_129CB0;
    p = self;
    for (i = 0; i < 2; i++, p += 4, t++) {
        Pane_SetRoot(*(void **)(p + 0x40d8) = Picture_AddFromFile(P(0x40d0), 0x46e, *t, 0), 0);
        ((O392FCC *)*(void **)(p + 0x40d8))->v10(0);
    }
    q = self;
    for (j = 0; j < ((s32 (*)(void))League_GetTeamCount)(); j++, q += 4) {
        Pane_SetRoot(*(void **)(q + 0x40f8) = SeasonTeamCell_New(a, 2, 1), 0);
        f32 v1[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v1, 0x46e, lbl_1_data_129CD0);
        Pane_SetPos(*(void **)(q + 0x40f8), v1);
        SeasonTeamCell_SetTeam(*(void **)(q + 0x40f8), j, 2, 0);
    }
    q = self;
    for (j = 0; j < ((s32 (*)(void))League_GetTeamCount)(); j++, q += 4) {
        Pane_SetRoot(*(void **)(q + 0x40e0) = LeagueTeamNamePlate_New(a, 1, 1, 0), 0);
        f32 v2[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v2, 0x46e, lbl_1_data_129CCC);
        Pane_SetPos(*(void **)(q + 0x40e0), v2);
        LeagueTeamNamePlate_SetTeam(*(void **)(q + 0x40e0), j);
        LeagueTeamNamePlate_SetBackByIndex(*(void **)(q + 0x40e0), j);
    }
    Pane_SetRoot(P(0x4110) = Picture_AddFromFile(a, 0x945, lbl_1_data_129CB8, 0), 0);
    f32 v3[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v3, 0x46e, lbl_1_data_129CC4);
    Pane_SetPos(P(0x4110), v3);
    Pane_SetRoot(P(0x4114) = NumberText_Create(a, 0, 0x10), 0);
    f32 v4[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v4, 0x46e, lbl_1_data_129CC8);
    Pane_SetPos(P(0x4114), v4);
    NumberText_SetColor(P(0x4114), 3);
    NumberText_SetAlign(P(0x4114), 2);
    NumberText_SetValue((s32)P(0x4114), *(s32 *)(self + 0x2bc4), 1, 0);
    Pane_SetRoot(P(0x4118) = HelpBox_New(c, 0x100, 0x37), 0);
    f32 v5[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v5, 0x46e, lbl_1_data_129CBC);
    Pane_SetPos(P(0x4118), v5);
    HelpBox_SetLines(P(0x4118), 2);
}
#undef P
#pragma dont_inline reset
#pragma opt_strength_reduction reset

extern "C" void *LeagueInjuryList_GetAt(void *);
#pragma opt_loop_invariants off
extern "C" void LeagueInjuryScreen_ShowTeam(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); i++) {
        if (i == *(u16 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)((void *)((s32)arg0 + 0x2C90), arg1)) {
            (*(Obj38BA **)((u8 *)arg0 + i * 4 + 0x40F8))->vf10(1);
            (*(Obj38BA **)((u8 *)arg0 + i * 4 + 0x40E0))->vf10(1);
        } else {
            (*(Obj38BA **)((u8 *)arg0 + i * 4 + 0x40F8))->vf10(0);
            (*(Obj38BA **)((u8 *)arg0 + i * 4 + 0x40E0))->vf10(0);
        }
    }
}
#pragma opt_loop_invariants reset

extern "C" void LeagueInjuryScreen_ShowHeading(u8 *arg0, s32 arg1) {
    s32 a;
    s32 b;
    if (((s32 *)LeagueInjuryList_GetAt(arg0 + 0x2C90))[1] == 1) {
        a = 0;
        b = 1;
    } else {
        a = 1;
        b = 0;
    }
    (*(Obj38BA **)(arg0 + 0x40D8))->vf10(a);
    (*(Obj38BA **)(arg0 + 0x40DC))->vf10(b);
}
#pragma dont_inline on
extern "C" {
extern "C" void *LeagueInjuryList_GetAt(void *); void *Text_GetSeasonText(s32, s32); void HelpBox_SetText(void *, void *);
extern "C" void GlyphText_Create(void *); void GlyphText_Destroy(void *, s32); void GlyphText_Clear(void *); void GlyphText_AppendString(void *, void *);
extern "C" void *GlyphText_GetString(void *); void GlyphText_AppendGlyph(void *, s32); void *Text_FormatNumber(s32);
}
extern const s32 lbl_1_rodata_27F38[15] ;
void LeagueInjuryScreen_ShowText(void * self_, s32 idx) {
    u8 * self = (u8 *)self_;
    u8 w[0x1b4];
    GlyphText_Create(w);
    GlyphText_Clear(w);
    if (*(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + 0x2c90, idx) + 4) == 1) {
        s32 d;
        if (*(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + 0x2c90, idx) + 0x4c) != 0) {
            d = *(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + 0x2c90, idx) + 0x4c) - 1;
        } else {
            d = 0;
        }
        s32 week = d / 7 + 1;
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x14));
        GlyphText_AppendString(w, (u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + 0x2c90, idx) + 8);
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x15));
        GlyphText_AppendString(w, Text_FormatNumber(week));
        if (week == 1) {
            GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x16));
        } else {
            GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x1b));
        }
        GlyphText_AppendGlyph(w, 0x1ffe);
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x17));
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, lbl_1_rodata_27F38[*(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + 0x2c90, idx) + 0x48)]));
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x18));
    } else {
        GlyphText_AppendString(w, (u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + 0x2c90, idx) + 8);
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x19));
        GlyphText_AppendGlyph(w, 0x1ffe);
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, lbl_1_rodata_27F38[*(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + 0x2c90, idx) + 0x48)]));
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x1a));
    }
    HelpBox_SetText(*(void **)(self + 0x4118), GlyphText_GetString(w));
    GlyphText_Destroy(w, -1);
}
#pragma dont_inline reset

extern "C" int MatchPlayerRecordCache_GetCount(void *);
extern "C" void *MatchPlayerRecordCache_Get(void);
extern "C" s32 MatchPlayerRecordCache_GetRecord(u8 *, s32);
extern "C" u32 Condition_GetInjuryDays(u32 *);
extern "C" u16 *PlayerTable_GetSavedName(s32);
extern "C" u16 *Text_GetShortenedName(u16 *);
extern "C" void Text_Copy(void *, void *);
extern "C" void Text_CopyTrimmed(u16 *, u16 *, s32);
extern "C" s32 Memory_Sort(void *, u32, s32, void *);
extern "C" s32 LeagueInjuryList_Add(void *);
extern "C" int LeagueInjuryScreen_CompareEntries(int *, int *);
extern "C" void *Memory_NewArray(u32);
extern "C" void LeagueInjuryScreen_FillList(void *arg0) {
    u8 *self = (u8 *)arg0;
    S3938B4 *list;
    s32 count;
    s32 i;
    count = MatchPlayerRecordCache_GetCount(MatchPlayerRecordCache_Get());
    if (count == 0) {
        return;
    }
    list = (S3938B4 *)Memory_NewArray(count * sizeof(S3938B4));
    for (i = 0; i < count; i++) {
        u8 *item = (u8 *)MatchPlayerRecordCache_GetRecord((u8 *)MatchPlayerRecordCache_Get(), i);
        if (item == 0) {
            break;
        }
        const u16 id = *(u16 *)(item + 0x1E);
        s32 number = (s32)((V38A98C *)Season_GetMode())->vf24(id);
        S3938B4 entry;
        memset(&entry, 0, sizeof(entry));
        entry.h00 = number;
        entry.w04 = Condition_GetInjuryDays((u32 *)(item + 0x24)) != 0;
        u16 *name = Text_GetShortenedName(PlayerTable_GetSavedName(id));
        if (name != 0) {
            Text_Copy(&entry.h08, name);
        } else {
            Text_CopyTrimmed(&entry.h08, PlayerTable_GetSavedName(id), 10);
        }
        entry.w48 = Condition_GetInjuryType((u32 *)(item + 0x24));
        entry.w4C = Condition_GetInjuryDays((u32 *)(item + 0x24));
        ((void (*)(void *, void *))LeagueInjuryList_CopyEntry)(&list[i], &entry);
    }
    Memory_Sort(list, count, sizeof(S3938B4), (void *)LeagueInjuryScreen_CompareEntries);
    for (i = 0; i < count; i++) {
        ((s32 (*)(void *, void *))LeagueInjuryList_Add)(self + 0x2C90, &list[i]);
    }
    *(s32 *)(self + 0x2BC0) = 0;
    *(s32 *)(self + 0x2BBC) = LeagueInjuryList_GetCount(self + 0x2C90);
    if (list != 0) {
        Memory_DeleteArray(list);
    }
}

extern "C" int MatchPlayerRecordList_ReadCount(int *arg0);
extern "C" int MatchPlayerRecordList_GetCount(void *arg0);
extern "C" int MatchPlayerRecordCache_GetCount(void *arg0) {
    return MatchPlayerRecordList_GetCount((u8 *)arg0 + 4);
}
extern "C" int MatchPlayerRecordList_GetCount(void *arg0) {
    return MatchPlayerRecordList_ReadCount((int *)arg0);
}

#pragma cplusplus reset
void* MatchPlayerRecordCache_Get(void);
extern void* lbl_1_bss_1EA38[];
void* MatchPlayerRecordCache_Get(void) { return lbl_1_bss_1EA38[0]; }

int MatchPlayerRecordCache_GetCount(void *);
void MatchPlayerRecordList_GetAt(void *a, s32 b);
s32 MatchPlayerRecordCache_GetRecord(u8 *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= MatchPlayerRecordCache_GetCount(arg0)) {
        return 0;
    }
    MatchPlayerRecordList_GetAt(arg0 + 4, arg1);
}

void MatchPlayerRecordList_GetAt(void *a, s32 b) {
    MatchPlayerRecordList_GetRecord(a);
}

u32 Condition_GetInjuryDays(u32 *p) {
    return (*p >> 16) & 0xFF;
}

#pragma optimize_for_size on
#pragma peephole off
#pragma peephole on
void LeagueInjuryList_CopyEntry(S3938B4 *dst, const S3938B4 src) {
    dst->h00 = src.h00;
    dst->w04 = src.w04;
    dst->h08 = src.h08;
    dst->h0A = src.h0A;
    dst->h0C = src.h0C;
    dst->h0E = src.h0E;
    dst->h10 = src.h10;
    dst->h12 = src.h12;
    dst->h14 = src.h14;
    dst->h16 = src.h16;
    dst->h18 = src.h18;
    dst->h1A = src.h1A;
    dst->h1C = src.h1C;
    dst->h1E = src.h1E;
    dst->h20 = src.h20;
    dst->h22 = src.h22;
    dst->h24 = src.h24;
    dst->h26 = src.h26;
    dst->h28 = src.h28;
    dst->h2A = src.h2A;
    dst->h2C = src.h2C;
    dst->h2E = src.h2E;
    dst->h30 = src.h30;
    dst->h32 = src.h32;
    dst->h34 = src.h34;
    dst->h36 = src.h36;
    dst->h38 = src.h38;
    dst->h3A = src.h3A;
    dst->h3C = src.h3C;
    dst->h3E = src.h3E;
    dst->h40 = src.h40;
    dst->h42 = src.h42;
    dst->h44 = src.h44;
    dst->h46 = src.h46;
    dst->w48 = src.w48;
    dst->w4C = src.w4C;
}
#pragma peephole reset
#pragma peephole reset
#pragma optimize_for_size reset
extern s32 LeagueInjuryList_Append(void *);
s32 LeagueInjuryList_Add(void *arg0) {
    return LeagueInjuryList_Append(arg0);
}

int LeagueInjuryScreen_CompareEntries(int *arg0, int *arg1) {
    int r = 0;
    if (arg0[1] == 0 && arg1[1] != 0) {
        r = 1;
    }
    return r ? 1 : -1;
}

void LeagueInjuryScreen_SetStep(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2BB0) = arg1;
    if (arg1 == 3) {
        M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    }
}

s32 LeagueInjuryScreen_GetStep(u8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2BB0);
}

void MatchPlayerRecordList_GetRecord(void *arg0) {
    MatchPlayerRecordList_FindRecord(arg0);
}

int MatchPlayerRecordList_ReadCount(int* arg0) { return arg0[1]; }

extern void *lbl_1_data_129DE4[];
void *LeagueInjuryList_Init(void *);
void *LeagueInjuryList_InitBlock(void *);
void *LeagueInjuryList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_129DE4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LeagueInjuryList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LeagueInjuryList_Clear(void *);
void *LeagueInjuryList_DestroyBlock(void *, s32);
void *LeagueInfoMenu_Create(void *);
extern void *lbl_1_data_129E38[];
extern void PlayerRanking_Create(void *);
void *LeagueInjuryList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_129DE4);
        LeagueInjuryList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LeagueInjuryList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 LeagueInjuryList_Append(void *arg0) {
    ((void (*)(void *))LeagueInjuryList_CopyEntry)((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x50 + 12);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        LeagueInjuryList_AddBlock(arg0);
    }
    return 1;
}

void LeagueInjuryList_GetEntry(void) {
    LeagueInjuryList_FindEntry();
}

int LeagueInjuryList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
struct VObj393BDC { virtual void vf08(int); };
struct VObj393D00 { virtual void vf08(int); };
extern "C" int LeagueInjuryList_Clear(void *arg0) {
    VObj393BDC *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj393BDC **)((char *)arg0 + 0x14);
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
#pragma cplusplus reset

s32 LeagueInjuryList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x140c, 1);
    if (node != 0) {
        node = LeagueInjuryList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_129DF0[];
void *LeagueInjuryList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_129DF0);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueInjuryList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj393D00 *obj = *(VObj393D00 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_129DF0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj393D00 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *MatchPlayerRecordList_FindRecord(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x28 + 12;
}

void *LeagueInjuryList_FindEntry(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x50 + 12;
}

extern void LeagueInjuryScreen_PressAccept(void *);
void LeagueInjuryScreen_PressAcceptThunk(u8 *arg0) {
    LeagueInjuryScreen_PressAccept(arg0 - 0x2BA4);
}

extern void *LeagueInjuryScreen_Destroy(void *, s32);
void LeagueInjuryScreen_DestroyThunk(u8 *arg0) {
    ((void (*)(void *))LeagueInjuryScreen_Destroy)(arg0 - 0x2BA4);
}

void *LeagueInfoMenu_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x71F0);
    if (p != 0) {
        p = LeagueInfoMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LeagueInfoMenu_Create(void *arg0) {
    u8 *p = arg0;
    fn_1_CD830(p, 1);
    *(void **)p = &(*(void * *)lbl_1_data_129E38);
    *(s32 *)(p + 0x2ba4) = -1;
    *(s32 *)(p + 0x2bac) = 2;
    *(u8 *)(p + 0x2bb0) = 0;
    PlayerRanking_Create(p + 0x2bb4);
    *(s32 *)(p + 0x46a0) = 0;
    *(s32 *)(p + 0x46a4) = 0;
    *(s32 *)(p + 0x46a8) = 0;
    *(s32 *)(p + 0x46ac) = 0;
    *(s32 *)(p + 0x46b0) = 0;
    *(s32 *)(p + 0x46b4) = 0;
    *(s32 *)(p + 0x46b8) = 0;
    *(s32 *)(p + 0x46bc) = 0;
    *(s32 *)(p + 0x4690) = 0;
    *(s32 *)(p + 0x4694) = 0;
    *(s32 *)(p + 0x4698) = 0;
    *(s32 *)(p + 0x469c) = 0;
    return p;
}

void *LeagueInfoMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy((u8 *)arg0 + 0x2bb4, -1);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void LeagueInfoMenu_Release(u8 *arg0) {
    u32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 4; i++) {
        if (*(Obj38F0D8 **)(arg0 + i * 4 + 0x4690) != 0) {
            delete *(Obj38F0D8 **)(arg0 + i * 4 + 0x4690);
            *(Obj38F0D8 **)(arg0 + i * 4 + 0x4690) = 0;
        }
    }
    if (*(Obj38F0D8 **)(arg0 + 0x46A0) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x46A0);
        *(Obj38F0D8 **)(arg0 + 0x46A0) = 0;
    }
    if (*(Obj38F0D8 **)(arg0 + 0x46A4) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x46A4);
        *(Obj38F0D8 **)(arg0 + 0x46A4) = 0;
    }
    if (*(Obj38F0D8 **)(arg0 + 0x46A8) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x46A8);
        *(Obj38F0D8 **)(arg0 + 0x46A8) = 0;
    }
}
#pragma cplusplus reset

extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);
extern void LeagueInfoMenu_BuildBoard(void *);
extern void LeagueInfoMenu_BuildTeamPicker(void *);
extern void LeagueInfoMenu_BuildLists(void *);
extern void LeagueInfoMenu_BuildCursors(void *);
extern void LeagueInfoMenu_Start(void *);
extern void LeagueInfoMenu_SetCursorsStill(void *, s32);
extern void LeagueInfoMenu_ShowTab(void *, s32);
extern void TeamPicker_StartBack(s32);
extern void LeagueInfoMenu_FillList(void *, s32);
extern void LeagueInfoMenu_FillInjuries(void *, s32);
extern void LeagueInfoMenu_FillRosterEvents(void *, s32);
extern void LeagueInfoMenu_FillPitches(void *, s32);
extern void LeagueInfoMenu_FillPlayerStats(void *, s32);
#pragma cplusplus on
class Obj394CB0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vfC0(s32, s32);
};
class Obj394A88 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 vf38(); virtual s32 vf3C();
};
class Obj394B0C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70();
    virtual u16 vf74();
};
#pragma cplusplus reset
extern const s32 lbl_1_rodata_27F80[];
void LeagueInfoMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27F80), 1);
}

#pragma cplusplus on
extern "C" void LeagueInfoMenu_Build(void *arg0) {
    fn_1_CD8D4(arg0);
    fn_1_10C98(((Obj394148 *)arg0)->vfD0(), 1);
    LeagueInfoMenu_BuildBoard(arg0);
    LeagueInfoMenu_BuildTeamPicker(arg0);
    LeagueInfoMenu_BuildLists(arg0);
    LeagueInfoMenu_BuildCursors(arg0);
    LeagueInfoMenu_Start(arg0);
    LeagueInfoMenu_ShowTab(arg0, 0);
}
#pragma cplusplus reset
extern s32 LeagueInfoMenu_GetStep(void *);
extern void LeagueInfoMenu_UpdateInput(void *);
extern void LeagueInfoMenu_WaitTeamChange(void *);
extern void LeagueInfoMenu_StartListSlide(void *);
extern void LeagueInfoMenu_UpdateListSlide(void *);
void LeagueInfoMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    switch (LeagueInfoMenu_GetStep(arg0)) {
    case 0:
        LeagueInfoMenu_UpdateInput(arg0);
        break;
    case 1:
        LeagueInfoMenu_WaitTeamChange(arg0);
        break;
    case 2:
        LeagueInfoMenu_StartListSlide(arg0);
        break;
    case 3:
        LeagueInfoMenu_UpdateListSlide(arg0);
        break;
    }
}

s32 LeagueInfoMenu_GetStep(void* arg0) { return *(s32*)((u8*)arg0 + 0x2BA4); }

void LeagueInfoMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    LeagueInfoMenu_SetCursorsStill(arg0, 1);
}

void LeagueInfoMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    LeagueInfoMenu_SetCursorsStill(arg0, 0);
}

#pragma cplusplus on
class V3942C0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void fn_1_17308(void *);
extern "C" void LeagueInfoMenu_StartLeave(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    fn_1_17308(arg0);
    for (i = 0; i < 4; i++, p += 4) {
        (*(V3942C0 **)(p + 0x4690))->vf10(0);
    }
}
#pragma cplusplus reset

void LeagueInfoMenu_Start(void *arg0) {
    void LeagueInfoMenu_SetStep(void *, int);
    extern s32 League_GetDay(void);
    extern void NumberText_SetValue(s32, s32, s32, s32);
    extern void LeagueTeamPicker_AddTeam(s32, s32);
    extern s32 League_GetTeamCount();
    extern void TeamPicker_SetIndex(s32, s32);
    s32 i;
    LeagueInfoMenu_SetStep(arg0, 0);
    if (*(s32*)((u8*)arg0 + 0x46A8) != 0) {
        NumberText_SetValue(*(s32*)((u8*)arg0 + 0x46A8), League_GetDay() + 1, 1, 0);
    }
    for (i = 0; i < League_GetTeamCount(); i++) {
        LeagueTeamPicker_AddTeam(*(s32*)((u8*)arg0 + 0x46AC), i);
    }
    TeamPicker_SetIndex(*(s32*)((u8*)arg0 + 0x46AC), 0);
}

extern void LeagueInfoMenu_SetStep(void *, int);
void LeagueInfoMenu_SetStep(void* arg0, int arg1) { *(s32*)((u8*)arg0 + 0x2BA4) = arg1; }

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 LeagueInfoMenu_GetTab(void *);
extern "C" u32 LeagueInfoMenu_GetList(u8 *, s32);
extern "C" s32 ScrollList_DidSelectionChange(void *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" void LeagueInfoMenu_PreviousTeam(void *);
extern "C" void LeagueInfoMenu_NextTeam(void *);
extern "C" void LeagueInfoMenu_ReverseOrder(void *);
extern "C" void LeagueInfoMenu_ShowPlayerCard(u8 *);
extern "C" void LeagueInfoMenu_ChangeTab(u8 *);
extern "C" void LeagueInfoMenu_GoBack(void *);
extern "C" void LeagueInfoMenu_UpdateInput(void *obj) {
    s32 selected;
    u8 *arg0 = (u8 *)obj;

    selected = LeagueInfoMenu_GetTab(arg0);
    if (((Obj394A88 *)LeagueInfoMenu_GetList(arg0, selected))->vf3C() == 0 &&
        (*(Obj394A88 **)(arg0 + 0x46B8))->vf3C() == 0 &&
        (*(Obj394A88 **)(arg0 + 0x46BC))->vf3C() == 0 &&
        ScrollList_DidSelectionChange((void *)LeagueInfoMenu_GetList(arg0, selected)) == 0) {
        if (Input_IsPreviousTabPressed(0) != 0) {
            LeagueInfoMenu_PreviousTeam(arg0);
        } else if (Input_IsNextTabPressed(0) != 0) {
            LeagueInfoMenu_NextTeam(arg0);
        } else if (Input_IsDeletePressed(0) != 0) {
            LeagueInfoMenu_ReverseOrder(arg0);
        } else if (Input_IsDataPressed(0) != 0) {
            LeagueInfoMenu_ShowPlayerCard(arg0);
        } else if (Input_IsAcceptPressed(0) != 0) {
            LeagueInfoMenu_ChangeTab(arg0);
        } else if (Input_IsCancelPressed(0) != 0) {
            LeagueInfoMenu_GoBack(arg0);
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

s32 LeagueInfoMenu_GetTab(void *arg0) {
    return *(s32*)((u8*)arg0 + 0x2BA8);
}

#pragma dont_inline on
void LeagueInfoMenu_WaitTeamChange(void *arg0) {
    extern s32 TeamPicker_IsMoving(s32);
    extern void LeagueInfoMenu_SetCursorsStill(void *, s32);
    extern void LeagueInfoMenu_FillList(void *, s32);
    if (TeamPicker_IsMoving(*(s32*)((u8*)arg0 + 0x46AC)) == 0) {
        LeagueInfoMenu_SetCursorsStill(arg0, 0);
        LeagueInfoMenu_FillList(arg0, LeagueInfoMenu_GetTab(arg0));
        LeagueInfoMenu_SetStep(arg0, 0);
    }
}

void LeagueInfoMenu_StartListSlide(void *arg0) {
    extern void *Screen_GetTransitions(void *);
    extern void *ScrollListBase_GetLayerNode(void *, s32);
    extern void *GridScrollList_GetNode(void *);
    extern void SlideGroup_Reset(void *);
    extern void SlideGroup_StartAll(void *, void *, s32, s32, s32);
    u8 *p = arg0;
    void *v;
    SlideGroup_Reset(Screen_GetTransitions(arg0));
    v = ScrollListBase_GetLayerNode(*(void **)(p + 0x46B0), 0);
    SlideGroup_Add(Screen_GetTransitions(arg0), v);
    v = ScrollListBase_GetLayerNode(*(void **)(p + 0x46B4), 0);
    SlideGroup_Add(Screen_GetTransitions(arg0), v);
    v = GridScrollList_GetNode(*(void **)(p + 0x46B8));
    SlideGroup_Add(Screen_GetTransitions(arg0), v);
    v = GridScrollList_GetNode(*(void **)(p + 0x46BC));
    SlideGroup_Add(Screen_GetTransitions(arg0), v);
    SlideGroup_StartAll(Screen_GetTransitions(arg0), *(void **)(p + 0x2BAC), 1, 0, 5);
    LeagueInfoMenu_SetStep(arg0, 3);
}

void LeagueInfoMenu_UpdateListSlide(void *arg0) {
    extern void *Screen_GetTransitions(void *);
    extern void SlideGroup_Update(void *);
    extern s32 SlideGroup_IsOver(void *);
    extern void LeagueInfoMenu_ShowTab(void *, s32);
    extern void LeagueInfoMenu_SetCursorsStill(void *, s32);
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0))) {
        switch (*(s32*)((u8*)arg0 + 0x2BAC)) {
        case 2:
            LeagueInfoMenu_SetStep(arg0, 2);
            *(s32*)((u8*)arg0 + 0x2BAC) = 1;
            LeagueInfoMenu_ShowTab(arg0, LeagueInfoMenu_GetTab(arg0));
            break;
        case 1:
            LeagueInfoMenu_SetStep(arg0, 0);
            *(s32*)((u8*)arg0 + 0x2BAC) = 2;
            LeagueInfoMenu_SetCursorsStill(arg0, 0);
            break;
        }
    }
}
#pragma cplusplus on
extern "C" s32 StatsRowList_GetCursor(s32 *arg0, s32 arg1);
extern "C" s32 TabbedRowList_GetCursor(u8 *arg0);
extern "C" void LeagueInfoMenu_SetTab(u8 *arg0, s32 arg1);
class V3946F4 {
public:
    virtual void v8(s32 f);
    virtual void vc(s32 f);
    virtual void v10(s32 f);
    virtual void v14(s32 f);
    virtual void v18(s32 f);
    virtual void v1c(s32 f);
    virtual void v20(s32 f);
    virtual void v24(s32 f);
    virtual void v28(s32 f);
    virtual void v2c(s32 f);
    virtual void v30(s32 f);
    virtual void v34(s32 f);
    virtual void v38(s32 f);
    virtual void v3c(s32 f);
    virtual void v40(s32 f);
    virtual void v44(s32 f);
    virtual void v48(s32 f);
    virtual void v4c(s32 f);
    virtual void v50(s32 f);
    virtual void v54(s32 f);
    virtual void v58(s32 f);
    virtual void v5c(s32 f);
    virtual void v60(s32 f);
    virtual void v64(s32 f);
    virtual void v68(s32 f);
    virtual void v6c(s32 f);
    virtual void v70(s32 f);
    virtual void v74(s32 f);
};
extern "C" s32 LeagueInfoMenu_GetTab(void *);
extern "C" void LeagueInfoMenu_FillList(void *, s32);
struct S3946F4 { u8 pad[0x4690]; V3946F4 *a[4]; };
#pragma dont_inline off
inline void hideAll_3946F4(S3946F4 *s) { s32 i; u8 *p; for (i = 0, p = (u8 *)s; i < 4; i++, p += 4) { (*(V3946F4 **)(p + 0x4690))->v10(0); } }
extern "C" void LeagueInfoMenu_ShowTab(void *arg0, s32 unused) {
    u8 *self = (u8 *)arg0;
    s32 i;

    ((s32 (*)(s32))LeagueInfoMenu_SetTab)((s32)(self));
    (*(V3946F4 **)(self + 0x46B0))->v2c(0);
    (*(V3946F4 **)(self + 0x46B4))->v2c(0);
    (*(V3946F4 **)(self + 0x46B8))->v74(0);
    (*(V3946F4 **)(self + 0x46BC))->v74(0);
    switch (LeagueInfoMenu_GetTab(self)) {
    case 0:
        (*(V3946F4 **)(self + 0x46B0))->v2c(1);
        break;
    case 1:
        (*(V3946F4 **)(self + 0x46B4))->v2c(1);
        break;
    case 2:
        (*(V3946F4 **)(self + 0x46B8))->v74(1);
        break;
    case 3:
        (*(V3946F4 **)(self + 0x46BC))->v74(1);
        break;
    }
    hideAll_3946F4((S3946F4 *)self);
    ((V3946F4 **)(self + 0x4690))[LeagueInfoMenu_GetTab(self)]->v10(1);
    ((V3946F4 *(*)(void *))TabbedRowList_GetCursor)(*(void **)(self + 0x46B0))->v10(0);
    ((V3946F4 *(*)(void *))TabbedRowList_GetCursor)(*(void **)(self + 0x46B4))->v10(0);
    ((V3946F4 *(*)(void *, s32))StatsRowList_GetCursor)(*(void **)(self + 0x46B8), 0)->v10(0);
    ((V3946F4 *(*)(void *, s32))StatsRowList_GetCursor)(*(void **)(self + 0x46B8), 1)->v10(0);
    ((V3946F4 *(*)(void *, s32))StatsRowList_GetCursor)(*(void **)(self + 0x46BC), 0)->v10(0);
    ((V3946F4 *(*)(void *, s32))StatsRowList_GetCursor)(*(void **)(self + 0x46BC), 1)->v10(0);
    LeagueInfoMenu_FillList(self, LeagueInfoMenu_GetTab(self));
}
#pragma dont_inline reset
#pragma cplusplus reset

extern void TeamPicker_SetInactive(s32, s32);
void LeagueInfoMenu_SetTab(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x2BA8) = arg1;
}

s32 TabbedRowList_GetCursor(u8 *arg0) {
    return *(s32 *)(arg0 + 0xE10);
}

s32 StatsRowList_GetCursor(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 0x3D4];
}

void LeagueInfoMenu_SetCursorsStill(void *arg0, s32 arg1) {
    extern void CursorFrame_SetStill(void *, s32);
    s32 i;
    for (i = 0; i < 4; i++) {
        CursorFrame_SetStill(((void **)arg0)[0x11A4 + i], arg1);
    }
    TeamPicker_SetInactive(((s32 *)arg0)[0x11AB], arg1);
}

#pragma dont_inline on
void LeagueInfoMenu_PreviousTeam(void *arg0) {
    TeamPicker_StartBack(*(s32 *)((u8 *)arg0 + 0x46AC));
    LeagueInfoMenu_SetCursorsStill(arg0, 1);
    LeagueInfoMenu_SetStep(arg0, 1);
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
}

extern void TeamPicker_StartForward(s32);
void LeagueInfoMenu_NextTeam(void *arg0) {
    TeamPicker_StartForward(*(s32 *)((u8 *)arg0 + 0x46AC));
    LeagueInfoMenu_SetCursorsStill(arg0, 1);
    LeagueInfoMenu_SetStep(arg0, 1);
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
}

extern u32 LeagueInfoMenu_GetList(u8 *, s32);
#pragma dont_inline on
#pragma cplusplus on
extern "C" void LeagueInfoMenu_ReverseOrder(void *arg0) {
    s32 r = LeagueInfoMenu_GetTab(arg0);
    Obj394A88 *o = (Obj394A88 *)LeagueInfoMenu_GetList((u8 *)arg0, r);
    if (o->vf38() != 0) {
        bool *p = (bool *)((u8 *)arg0 + 0x2BB0);
        LeagueInfoMenu_FillList(arg0, r);
        *p = !*p;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
}

extern "C" u16 TeamPlayerStatsList_GetSelectedPlayer(u8 *);
extern "C" u16 TeamPitchList_GetSelectedPlayer(u8 *);
extern "C" void PlayerCard_ShowById(void *, u16);
extern "C" void LeagueInfoMenu_ShowPlayerCard(u8 *arg0) {
    s32 r = LeagueInfoMenu_GetTab(arg0);
    Obj394A88 *o = (Obj394A88 *)LeagueInfoMenu_GetList(arg0, r);
    u16 v;
    if (o->vf38() != 0) {
        switch (r) {
        case 0:
            v = (*(Obj394B0C **)(arg0 + 0x46B0))->vf74();
            break;
        case 1:
            v = (*(Obj394B0C **)(arg0 + 0x46B4))->vf74();
            break;
        case 2:
            v = TeamPitchList_GetSelectedPlayer(*(u8 **)(arg0 + 0x46B8));
            break;
        case 3:
            v = TeamPlayerStatsList_GetSelectedPlayer(*(u8 **)(arg0 + 0x46BC));
            break;
        }
        PlayerCard_ShowById(arg0, v);
    }
}

extern "C" void *TabbedScrollList_GetHeaderIndex(void *);
extern "C" void TabbedScrollList_SetHeaderIndex(void *, void *);
extern "C" void LeagueInfoMenu_ChangeTab(u8 *arg0) {
    Obj394A88 *a;
    void *b;
    s32 i;
    a = (Obj394A88 *)LeagueInfoMenu_GetList(arg0, LeagueInfoMenu_GetTab(arg0));
    if (a->vf38() == 0) {
        b = TabbedScrollList_GetHeaderIndex(a);
        for (i = 0; i < 4; i++) {
            TabbedScrollList_SetHeaderIndex((void *)LeagueInfoMenu_GetList(arg0, i), b);
        }
        LeagueInfoMenu_SetTab(arg0, (s32)b);
        LeagueInfoMenu_SetCursorsStill(arg0, 1);
        LeagueInfoMenu_SetStep(arg0, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void LeagueInfoMenu_GoBack(void *arg0) {
    ((Obj394CB0 *)arg0)->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

void LeagueInfoMenu_FillList(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        LeagueInfoMenu_FillInjuries(arg0, arg1);
        return;
    case 1:
        LeagueInfoMenu_FillRosterEvents(arg0, arg1);
        return;
    case 2:
        LeagueInfoMenu_FillPitches(arg0, arg1);
        return;
    case 3:
        LeagueInfoMenu_FillPlayerStats(arg0, arg1);
        return;
    default:
        return;
    }
}

extern s32 TeamNews_GetInjuryCount(s32);
extern void *TeamNews_GetInjury(s32, s32);
extern void InjuryReportList_AppendReportEntry(void *, void *, s32);
extern void ScrollList_SetCount(void *, s32, s32);
#pragma cplusplus on
extern "C" void LeagueInfoMenu_FillInjuries(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 a, n, i;
    a = ((Obj394D40A *)*(void **)(self + 0x46AC))->v64();
    ((Obj394D40B *)*(void **)(self + 0x46B0))->v70();
    n = TeamNews_GetInjuryCount(a);
    for (i = 0; i < n; i++) {
        InjuryReportList_AppendReportEntry(*(void **)(self + 0x46B0), TeamNews_GetInjury(a, i), a);
    }
    if (n <= 0) {
        n = 1;
    }
    if (n > 30) {
        n = 30;
    }
    ScrollList_SetCount(*(void **)(self + 0x46B0), n, -1);
}

#pragma cplusplus on
extern "C" void LeagueInfoMenu_FillRosterEvents(void *self, s32 arg1) {
    u8 *arg0 = (u8 *)self;
    s32 a, n, i;
    a = ((V394E10A *)*(void **)(arg0 + 0x46ac))->vf64();
    ((V394E10B *)*(void **)(arg0 + 0x46b4))->vf70();
    n = TeamNews_GetLevelMoveCount(a);
    for (i = 0; i < n; i++) {
        RosterEventList_AppendEvent(*(void **)(arg0 + 0x46b4), TeamNews_GetLevelMove(a, i), a);
    }
    if (n <= 0) n = 1;
    if (n > 30) n = 30;
    ScrollList_SetCount(*(void **)(arg0 + 0x46b4), n, -1);
}
extern "C" s32 GridScrollList_GetColumnList(void *);
extern "C" s32 ScrollListBase_GetIndex(s32);
extern "C" void PlayerRanking_FillFromTeam(void *, s32);
extern "C" s32 PlayerRanking_GetCount(void *);
extern "C" void PlayerList_SortByKey(void *, s32, u8);
extern "C" u16 PlayerRanking_GetPlayer(void *, s32);
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" s32 Player_GetCondition(u16);
struct Item3950D4 {
    bool flag;
    u8 pad;
    u16 id;
    s32 pos;
    void *data;
};
extern "C" void TeamPlayerStatsList_AppendPlayerRow(void *, Item3950D4 *);
struct Obj3950D4A {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void *vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C();
};
struct Self3950D4 {
    u8 pad0[0x2BB0];
    u8 kind;
    u8 pad1[3];
    u8 list[0x46AC - 0x2BB4];
    Obj3950D4A *a;
    u8 pad2[0x46BC - 0x46B0];
    Obj3950D4A *b;
    s32 count;
    u8 pad3[0x82C4 - 0x46C4];
    Item3950D4 items[1];
};
struct Obj394EE0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void *vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C();
};
struct Ent394EE0 { bool flag; u16 id; s32 f4; void *p; s32 fC; s32 arr[12]; };
struct Self394EE0 {
    u8 pad0[0x2bb0]; u8 b2bb0; u8 pad1[3]; u8 m2bb4[0x46ac - 0x2bb4];
    Obj394EE0 *o46ac; u8 pad2[8]; Obj394EE0 *o46b8; s32 f46bc; s32 count;
    Ent394EE0 ents[1];
};
extern "C" u8 PackedPlayer_GetPitchType(void *, u8);
extern "C" u8 PackedPlayer_GetPitchLevel(void *, u8);
extern "C" void TeamPitchList_AppendPlayerRow(void *, void *);
typedef struct Table394EE0_1 { s32 v[15]; } Table394EE0_1;
extern Table394EE0_1 lbl_1_rodata_27FA8;
extern "C" void LeagueInfoMenu_FillPitches(void * self_, s32 unused1) {
    Self394EE0 * self = (Self394EE0 *)self_;
    Obj394EE0 *o = self->o46ac;

const s32 lbl_1_rodata_27F80[10] = { 31, 3384, 2366, 1671, 3037, 537, 1706, 3102, 2124, 0 };
    Table394EE0_1 t = lbl_1_rodata_27FA8;
    s32 i;
    void *obj = o->vf64();
    PlayerRanking_FillFromTeam(self->m2bb4, (s32)obj);
    self->count = PlayerRanking_GetCount(self->m2bb4);
    { s32 n = ScrollListBase_GetIndex(GridScrollList_GetColumnList(self->o46b8)); PlayerList_SortByKey(self->m2bb4, t.v[n], self->b2bb0); }
    self->o46b8->vf7C();
    for (i = 0; i < self->count; i++) {
        u16 id = PlayerRanking_GetPlayer(self->m2bb4, i);
        void *p = PlayerTable_GetById(id);
        u8 k = Roster_GetSlotLevel(Roster_GetSlot(obj, Roster_FindPlayer(obj, id)));
        self->ents[i].flag = (k == 2);
        self->ents[i].id = id;
        self->ents[i].f4 = Player_GetCondition(id);
        self->ents[i].p = p;
        for (s32 j = 1; j < 13; j++) {
            self->ents[i].arr[j - 1] = PackedPlayer_GetPitchType(p, j) ? PackedPlayer_GetPitchLevel(p, j) : 0;
        }
        TeamPitchList_AppendPlayerRow(self->o46b8, &self->ents[i]);
    }
    ScrollList_SetCount(self->o46b8, self->count, -1);
}

struct T3950D4 { s32 v[9]; };

__declspec(section ".rodata") Table394EE0_1 lbl_1_rodata_27FA8 = { { 14, 15, 16, 17, 35, 41, 36, 42, 40, 37, 43, 38, 44, 39, 45 } };
__declspec(section ".rodata") static T3950D4 s_tbl_3950D4 = { { 0x2E, 2, 7, 8, 9, 10, 11, 12, 13 } };
void LeagueInfoMenu_FillPlayerStats(void * arg0, s32 unused1) {

    Self3950D4 *self = (Self3950D4 *)arg0;
    T3950D4 tbl = s_tbl_3950D4;
    s32 i;
    void *a;
    u16 id;
    void *data;

    a = (*(Obj3950D4A **)((u8 *)arg0 + 0x46AC))->vf64();
    PlayerRanking_FillFromTeam(self->list, (s32)a);
    self->count = PlayerRanking_GetCount(self->list);
    s32 k = ScrollListBase_GetIndex(GridScrollList_GetColumnList(self->b));
    PlayerList_SortByKey(self->list, tbl.v[k], self->kind);
    self->b->vf7C();
    for (i = 0; i < self->count; i++) {
        id = PlayerRanking_GetPlayer(self->list, i);
        data = PlayerTable_GetById(id);
        self->items[i].flag = Roster_GetSlotLevel(Roster_GetSlot(a, Roster_FindPlayer(a, id))) == 2;
        self->items[i].id = id;
        self->items[i].pos = Player_GetCondition(id);
        self->items[i].data = data;
        TeamPlayerStatsList_AppendPlayerRow(self->b, &self->items[i]);
    }
    ScrollList_SetCount(self->b, self->count, -1);
}

extern "C" void *SurfBuilder_Create(u32 size);
extern "C" void NumberText_SetSpacing(void *obj, s32 value);
extern "C" s32 lbl_1_data_129E08[];
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
void LeagueInfoMenu_BuildBoard(void *p) {
    s32 *t = lbl_1_data_129E08;
    f32 pos[4] __attribute__((aligned(16)));
    void *h = Screen_GetLayer((s32)p, 0xC);
    u8 *self = (u8 *)p;
    void *group = SurfBuilder_Create(0x40);
    s32 entry;
    *(void **)(self + 0x46A0) = group;
    SurfBuilder_AddGroup(group, 0xD38, t[0]);
    entry = League_IsSeasonKind() != 0 ? t[1] : t[3];
    SurfBuilder_AddFromFileAtPlace(*(void **)(self + 0x46A0), 0x945, entry, 0xD38, t[2]);
    *(void **)(self + 0x46A4) = ((void *(*)(void *))Picture_AddEmpty)(h);
    Picture_SetData(*(void **)(self + 0x46A4), SurfBuilder_Build(*(void **)(self + 0x46A0), 1));
    Pane_SetRoot(*(void **)(self + 0x46A4), 0);
    if (League_IsSeasonKind() != 0) {
        void *obj = NumberText_Create(h, 0, 0x10);
        *(void **)(self + 0x46A8) = obj;
        Pane_SetRoot(obj, 0);
        SeasonLayout_GetPicturePosition(pos, 0xD38, t[4]);
        Pane_SetPos(*(void **)(self + 0x46A8), pos);
        NumberText_SetColor(*(void **)(self + 0x46A8), 3);
        NumberText_SetAlign(*(void **)(self + 0x46A8), 2);
        NumberText_SetSpacing(*(void **)(self + 0x46A8), -2);
    }
}

extern "C" void *Math_SetPoint(void *, f32, f32);
extern "C" void TabbedScrollList_InitHeader(u32, void *, void *, void *, s32, s32, s32);
extern "C" s32 lbl_1_data_129E20[];
struct VObj395510 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(void *); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(void *);
};
void LeagueInfoMenu_BuildCursors(void *arg0) {
    const f32 *k = (const f32 *)((u8 *)lbl_1_rodata_27F80);
    void *h = Screen_GetLayer((s32)arg0, 0xC);
    s32 i;
    f32 pos[4] __attribute__((aligned(16)));
    f32 next[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(pos, 0xD38, lbl_1_data_129E20[0]);
    SeasonLayout_GetPicturePosition(next, 0xD38, lbl_1_data_129E20[1]);
    Math_SetPoint(step, next[0] - pos[0], k[34]);
    for (i = 0; i < 4; i++) {
        *(void **)((u8 *)arg0 + i * 4 + 0x4690) = CursorFrame_New(h, 0);
        Pane_SetRoot(*(void **)((u8 *)arg0 + i * 4 + 0x4690), 0);
        CursorFrame_SetSize(*(void **)((u8 *)arg0 + i * 4 + 0x4690), k[35], k[36]);
        TabbedScrollList_InitHeader(LeagueInfoMenu_GetList((u8 *)arg0, i), *(void **)((u8 *)arg0 + i * 4 + 0x4690), pos, step, 4, 0, 0);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

void LeagueInfoMenu_BuildTeamPicker(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    *(void **)((u8 *)arg0 + 0x46AC) = LeagueTeamPicker_New(arg0, Screen_GetLayer((s32)arg0, 9), 15);
    SeasonLayout_GetPicturePosition(v, 0xD38, lbl_1_data_129E30);
    TeamPicker_SetPos(*(void **)((u8 *)arg0 + 0x46AC), v);
}

#pragma cplusplus on
extern "C" s32 lbl_1_data_129E34;
extern "C" VObj395510 *InjuryReportList_New(void *, void *);
extern "C" VObj395510 *RosterEventList_New(void *, void *, s32);
extern "C" VObj395510 *TeamPitchList_New(void *, void *);
extern "C" VObj395510 *TeamPlayerStatsList_New(void *, void *);
extern "C" void ScrollListBase_SetBlockShoulder(void *, s32);
extern "C" void LeagueInfoMenu_BuildLists(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    void *h = Screen_GetLayer((s32)arg0, 9);
    SeasonLayout_GetPicturePosition(v, 0xD38, lbl_1_data_129E34);
    *(VObj395510 **)((u8 *)arg0 + 0x46B0) = InjuryReportList_New(arg0, h);
    (*(VObj395510 **)((u8 *)arg0 + 0x46B0))->vf28(v);
    ScrollListBase_SetBlockShoulder(*(VObj395510 **)((u8 *)arg0 + 0x46B0), 1);
    *(VObj395510 **)((u8 *)arg0 + 0x46B4) = RosterEventList_New(arg0, h, 1);
    (*(VObj395510 **)((u8 *)arg0 + 0x46B4))->vf28(v);
    ScrollListBase_SetBlockShoulder(*(VObj395510 **)((u8 *)arg0 + 0x46B4), 1);
    *(VObj395510 **)((u8 *)arg0 + 0x46B8) = TeamPitchList_New(arg0, h);
    (*(VObj395510 **)((u8 *)arg0 + 0x46B8))->vf70(v);
    ScrollListBase_SetBlockShoulder(*(VObj395510 **)((u8 *)arg0 + 0x46B8), 1);
    *(VObj395510 **)((u8 *)arg0 + 0x46BC) = TeamPlayerStatsList_New(arg0, h);
    (*(VObj395510 **)((u8 *)arg0 + 0x46BC))->vf70(v);
    ScrollListBase_SetBlockShoulder(*(VObj395510 **)((u8 *)arg0 + 0x46BC), 1);
}
#pragma cplusplus reset

extern void *LeagueMainMenu_Create(void *);
u32 LeagueInfoMenu_GetList(u8 *arg0, s32 arg1) {
    u32 v[4];
    v[0] = *(u32 *)(arg0 + 0x46B0);
    v[1] = *(u32 *)(arg0 + 0x46B4);
    v[2] = *(u32 *)(arg0 + 0x46B8);
    v[3] = *(u32 *)(arg0 + 0x46BC);
    return v[arg1];
}

extern u32 lbl_1_bss_13604;
void League_SetSaveData(u32 arg0, u32 arg1) {
    gLeagueSaveData[0] = (void *)arg0;
    lbl_1_bss_13604 = arg1;
}

#pragma dont_inline reset

void* League_GetSaveData(void);
void* League_GetSaveData(void) { return gLeagueSaveData[0]; }

extern u8 lbl_1_data_129FE4[332];
void *LeagueMainMenu_Create(void *a0) {
    u8 *arg0 = (u8 *)a0;
    fn_1_CD830(arg0, 1);
    LeagueAutoPress_Create(arg0 + 0x2BA4, 0);
    *(u32 *)arg0 = (u32)lbl_1_data_129FE4;
    *(u32 *)(arg0 + 0x2BA4) = (u32)(lbl_1_data_129FE4 + 0xF0);
    *(u32 *)(arg0 + 0x2BB0) = 0;
    *(u32 *)(arg0 + 0x2BB4) = 0;
    *(u32 *)(arg0 + 0x2BB8) = 0;
    *(u32 *)(arg0 + 0x2BE0) = 0;
    *(u32 *)(arg0 + 0x2BE4) = 0;
    *(u32 *)(arg0 + 0x2BE8) = 0;
    *(u32 *)(arg0 + 0x2BF8) = 0;
    *(u32 *)(arg0 + 0x2C14) = 0;
    *(u32 *)(arg0 + 0x2BBC) = 0;
    *(u32 *)(arg0 + 0x2BC0) = 0;
    *(u32 *)(arg0 + 0x2BC4) = 0;
    *(u32 *)(arg0 + 0x2BC8) = 0;
    *(u32 *)(arg0 + 0x2BCC) = 0;
    *(u32 *)(arg0 + 0x2BD0) = 0;
    *(u32 *)(arg0 + 0x2BD4) = 0;
    *(u32 *)(arg0 + 0x2BD8) = 0;
    *(u32 *)(arg0 + 0x2BDC) = 0;
    *(u32 *)(arg0 + 0x2BEC) = 0;
    *(u32 *)(arg0 + 0x2BF0) = 0;
    *(u32 *)(arg0 + 0x2BF4) = 0;
    *(u32 *)(arg0 + 0x2BFC) = 0;
    *(u32 *)(arg0 + 0x2C00) = 0;
    *(u32 *)(arg0 + 0x2C04) = 0;
    *(u32 *)(arg0 + 0x2C08) = 0;
    *(u32 *)(arg0 + 0x2C0C) = 0;
    *(u32 *)(arg0 + 0x2C10) = 0;
    if (Scene_GetCurrent(Scene_GetManager()) == 0x90) {
        Scene_ForgetAfter(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()));
    }
    League_AreConditionsShown();
    return arg0;
}

void *LeagueMainMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        LeagueAutoPress_Destroy((int)((u8 *)arg0 + 0x2BA4), 0);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
class D3957E8 { public: virtual ~D3957E8(); };
struct S3957E8 {
    u8 pad0[0x2BB4]; D3957E8 *a;
    u8 pad1[0x2BC4 - 0x2BB8]; D3957E8 *c4[2]; D3957E8 *cc[5];
    D3957E8 *e0; D3957E8 *e4; D3957E8 *e8; D3957E8 *ec[3]; D3957E8 *f8; D3957E8 *fc[1];
};
#define DEL3957E8(p) if (p) { delete p; p = 0; }
extern "C" void LeagueMainMenu_Release(void * self_) {
    S3957E8 * self = (S3957E8 *)self_;
    s32 i;
    fn_1_E4D1C(self);
    DEL3957E8(self->a);
    DEL3957E8(self->e4);
    DEL3957E8(self->e0);
    for (i = 0; i < ((s32 (*)())League_GetMatchesPerDay)(); i++) {
        DEL3957E8(self->ec[i]);
    }
    for (i = 0; i < ((s32 (*)())League_GetTeamCount)(); i++) {
        DEL3957E8(self->fc[i]);
    }
    DEL3957E8(self->e8);
    DEL3957E8(self->f8);
    for (i = 0; i < 2; i++) {
        DEL3957E8(self->c4[i]);
    }
    for (s32 j = 0; j < 5; j++) {
        DEL3957E8(self->cc[j]);
    }
}
#pragma cplusplus reset

void *LeagueMainMenu_New(void *arg0) {
    void *p = Memory_New(0x2C20);
    if (p != 0) {
        p = LeagueMainMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" { s32 League_IsSkipping(void); void *Scene_GetManager(void); s32 Scene_GetCurrent(void *); }

const f32 lbl_1_rodata_28008[4] = { 0.0f, 81.0f, 45.0f, 1.0f };
void *lbl_1_data_129CD4[65] = {
    0, 0, (void *)LeagueInjuryScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueInjuryScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueInjuryScreen_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueInjuryScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0,
    (void *)LeagueInjuryScreen_DestroyThunk, (void *)LeagueInjuryScreen_PressAcceptThunk, (void *)LeagueInjuryScreen_PressAccept
};
void *lbl_1_data_129DD8[3] = { 0, 0, (void *)LeagueInjuryList_Destroy };
void *lbl_1_data_129DE4[3] = { 0, 0, (void *)LeagueInjuryList_DestroyBase };
void *lbl_1_data_129DF0[6] = { 0, 0, (void *)LeagueInjuryList_DestroyBlock, 0, (void *)0x25640000, 0 };
s32 lbl_1_data_129E08[6] = { 0x400001e0, 0x40022c3c, 0x4000006c, 0x40022bf4, 0x40000060, 0 };
s32 lbl_1_data_129E20[4] = { 0x40000050, 0x40000054, 0x40000058, 0x4000005c };
s32 lbl_1_data_129E30 = 0x40000064;
s32 lbl_1_data_129E34 = 0x40000068;
void *lbl_1_data_129E38[78] = {
    0, 0, (void *)LeagueInfoMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueInfoMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueInfoMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueInfoMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueInfoMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)LeagueInfoMenu_StartEnter, (void *)fn_1_14344, (void *)LeagueInfoMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueInfoMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void * gLeagueSaveData[1];
u32 lbl_1_bss_13604;
