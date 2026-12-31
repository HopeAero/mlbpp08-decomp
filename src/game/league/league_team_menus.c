/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*ScreenCallback)(void);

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
extern "C" s32 lbl_1_data_1287B8[];
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Pane_AddPosXY(void *, f32, f32);
extern "C" s32 TeamLogo_HasBigMark(void *);
extern "C" s32 LeagueTeam_GetChampionPicture(void *);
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
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern void *SeasonTeamCell_New(void *, s32, u8);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
extern u32 lbl_1_data_12A150[3] ;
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
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern u32 lbl_1_data_128AF8[];
extern s32 Layout_LoadPoint(void *, s32, u32);
extern void *LeagueTeamMenu_GetOption();
void LeagueTeamMenu_GetOptionPosition(void *, u32, void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern void *PlayerCard_GetNode(void *);
extern void CursorFrameHolder_Set(struct VObjDel44E4D4 **, struct VObjDel44E4D4 *);
extern void CursorFrame_SetSizeKind(void *, s32);
extern void *TeamListsMenu_Create(void *);
extern void Slide_Create(void *);
extern ScreenCallback lbl_1_data_128B50[];
int CursorFrameHolder_Get_38AA84(int *arg0);
void *LeaguePlayerEditSelectMenu_Create(void *arg0);
extern void Math_ClearVec4(void *);
#pragma cplusplus on
class V38AD88 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void vf28(); };
#pragma cplusplus reset
extern void TeamListsMenu_Destroy(void *, s32);
extern void TeamListsMenu_Init(void *);
extern int League_IsSeasonKind(void);
extern void LeagueTeamMenu_SetStartersOn(void *, int);
extern void Slide_SetForgetsAtEnd(void *, s32);
extern void fn_1_2419D8(void *, s32);
extern void LeagueTeamMenu_LoadCursor(void *);
extern s32 EarnedPoints_Get(void);
#pragma cplusplus on
class Sub38872C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void *v18(void *, u8); };
class Obj38872C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual s32 vEC(); virtual s32 vF0(); virtual s32 vF4(s32); char pad[0xFF34 - 4]; Sub38872C sub; char pad2[0x126F4 - 0xFF34 - 4]; void *list; };
extern "C" void FielderRoleMenu_KeepRoles(void *);
extern "C" void Player_GetRoleSettings(void *, s32);
#pragma cplusplus reset
extern void *Screen_CreatePanel(void *, s32);

extern ScreenCallback lbl_1_data_1286C8[];
extern void *lbl_1_data_1287A8[];
void LeagueInput_Reset(void);
extern void *LeagueStrategyMenu_Create(void *);
extern void LeagueTeam_GetTactics(void *);
extern void StrategyMenu_Create(void *);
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

extern ScreenCallback lbl_1_data_127F78[];
extern s32 Pane_SetPos();
extern s32 League_GetTeamCount(void *);
extern void fn_1_14348(void *);
extern void TeamListsMenu_Refresh(void *);
extern void fn_1_16660(void *);
extern s32 LeagueTeamMenu_GetStep(u8 *);
extern void LeagueTeamMenu_UpdateOptions(void *);
extern void LeagueTeamMenu_UpdateSlide(void *);
extern void LeagueTeamMenu_UpdateStartersPanel(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void LeagueOrderFiles_Load(void *, void *);
extern void *SeasonTeamLogo_New();
extern void SeasonTeamLogo_SetTeam(void *, void *, s32);
extern void *LeagueBattingOrderMenu_Create(u8 *);
extern void **LeagueOrderFiles_Create(void **);
extern char *LeagueOrderRoster_GetWorkTeam(char *);
typedef struct Tbl3889CC { s32 e[10]; } Tbl3889CC;
typedef struct Tbl38B0C0 { s32 e[13]; } Tbl38B0C0;
extern const Tbl38B0C0 lbl_1_rodata_27C70;
extern void *TeamWordmark_GetSeasonFile(void *, s32);
extern s32 LeagueTeam_GetBackdropFile(s32);
extern const Tbl3889CC lbl_1_rodata_27BE0;
extern void *Season_GetTeamLogoFile(void *, s32);
extern ScreenCallback lbl_1_data_1283D8[];
extern void BattingOrderMenu_Create(void *);
extern void *LeagueOrderRoster_Create(void *);
extern void LeagueOrderRoster_LoadTeam(void *, void *);
extern void Arrange_SetEditedSlot();
extern void *LeagueOrderRoster_Destroy(void *, s32);
extern void BattingOrderMenu_Destroy(void *, s32);
extern int MenuScreen_Init(void *);
extern void fn_1_1B448(u8 *, u8);
extern void *fn_1_1B450(u8 *);
extern void fn_1_1B458(void *, s32);
extern void fn_1_1B460(void *, s32);
#pragma cplusplus on
class Obj388B64 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj38BB { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14(); virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); };
static inline void fn_38BB_v10(void *p, s32 a, f32 b, f32 c) { ((Obj38BB *)p)->vf10(a, b, c); }
static inline void fn_38BB_v18(void *p, void *a) { ((Obj38BB *)p)->vf18(a); }
static inline void fn_38BB_v1C(void *p) { ((Obj38BB *)p)->vf1C(); }
static inline s32 fn_38BB_v2C(void *p) { return ((Obj38BB *)p)->vf2C(); }
class Base38BC5C { public: u8 pad0[0x3328]; void *f3328; u8 pad1[0x14]; };
class Derived38BC5C : public Base38BC5C, public Obj38BB {};
extern "C" void LeagueTeamMenu_StartPanelIn(Derived38BC5C *arg0);
extern "C" u8 LeagueTeamMenu_AreStartersOn(u8 *arg0);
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
extern void fn_1_E4D14(void *, s32);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
extern void fn_1_10C98(void *, s32);
extern void SeasonScreen_Init(void *);
void Slide_Destroy(void *, s32);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
class Obj38F0D8 {
public:
    virtual ~Obj38F0D8();
};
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
extern s32 LeagueTeamCards_IsChosenShaded(void *);
extern s32 LeagueTeamCards_GetIndex(void *);
extern void *LeagueStartMenu_Create(void *);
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
extern void *memset(void *, int, u32);
extern void fn_1_CD830(void *, s32);
#pragma cplusplus on
class Obj3A09 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
#pragma cplusplus reset
extern void *Picture_AddFromFile(void *, s32, u32, s32);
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
void LeagueInput_Press(s32, s32);
extern void fn_1_17308(void *);
void Screen_Update(void *);
s32 LeagueAutoPress_IsCancelled(void *);
s32 LeagueAutoPress_Stop(void *);
void League_StopSkip(s32);
void LeagueAutoPress_Update(void *);
void LeagueChampionScreen_UpdateInput(void *);
void LoadingSign_Show(s32);
void fn_1_CD8D4(void *);
void Screen_SetState(void *, s32);
void Sound_PlayMusic(void *, s32, s32);
void LeagueChampionScreen_BuildPicture(void *);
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
void *Screen_GetLayer(s32, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetKind(void *, s32);

typedef struct Unk135C8 {
    u8 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14;
} Unk135C8;
extern Unk135C8 gLeagueInput[2];

extern void LeagueChampionScreen_PressAccept(void *);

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
extern const s32 lbl_1_rodata_27C38[];
void LevelsMenu_LoadFiles(void *);
void SeasonScreen_RequestRosterFiles(void *);
void LevelsMenu_InitLimits(void *);
void *Season_GetMode(void);
void *Roster_GetSlot(void *, s32);
s32 Roster_FindPlayer(void *, s32);
void *PlayerTable_GetById(s32);
s32 Roster_CountPlayers(void);
void LevelsMenu_SetColumnMax(void *, s32, s32);
void Roster_RefreshCurrentTeam(s32);
extern ScreenCallback lbl_1_data_1288C8[];
extern void fn_1_544330(void*);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern ScreenCallback lbl_1_data_128F28[];
extern void SeasonUniformNumberMenu_Create(void*);
extern ScreenCallback lbl_1_data_1288E8[];
extern void LevelsMenu_Create(void*);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
   void* unk74;
} Unk8003E330;

extern ScreenCallback lbl_1_data_128A00[];
extern void SeasonPlayerEditSelectMenu_Create(void *);
extern void Match_SetGameMode(int);

extern ScreenCallback lbl_1_data_128198[];
extern void RoleMenu_Create(void*);
extern void fn_1_CD87C(void *, int);
extern void RosterList_GetPlayers(void *);
extern void LeagueRoster_Destroy(void *, int);
extern void PitcherRoleMenu_Destroy(void *, int);
extern void *LeaguePitcherRoleMenu_Create(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
extern void *FielderRoleMenu_Create(void *);
extern void *FielderRoleMenu_Destroy(void *, s32);
extern void *LeagueRoster_Create(void *);
extern void fn_1_107AB8(void *, void *);
extern void *League_GetManagedTeam(void);
extern ScreenCallback lbl_1_data_128068[];
#pragma push
#pragma optimize_for_size on
void Fielder_ClearStepDustMarks(u8 *arg0) {
loop:
    arg0[0] = 0;
    if (arg0[1] == 0) {
        return;
    }
    arg0 += 8;
    goto loop;
}
#pragma pop

extern void Fielder_RaiseFootDust(s32, s32);
void Fielder_RunStepDust(u8 *arg0, s32 arg1) {
    u8 *p = gField + arg1 * 0x150;
    s32 one = 1;
    u8 *e = arg0;
    for (;;) {
        if (e[1] == 0) break;
        if (e[0] == 0 && *(f32 *)(e + 4) <= *(f32 *)(p + 0x33C)) {
            e[0] = one;
            switch (e[1]) {
            case 1:
                Fielder_RaiseFootDust(0, arg1);
                break;
            case 2:
                Fielder_RaiseFootDust(1, arg1);
                break;
            }
        }
        e += 8;
    }
}

#pragma dont_inline on
void *LeagueSaveScreen_Create(void *arg0) {
    fn_1_CD830(arg0, 1);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_127F78);
    *(s32 *)((u8 *)arg0 + 0x2BA4) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA8) = 0;
    League_StopSkip((s32)((unsigned char *)lbl_1_data_127F78));
    return arg0;
}
#pragma dont_inline reset

s32 LeagueSaveScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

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
extern "C" void LeagueSaveScreen_Init(Obj388274 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void LeagueSaveScreen_Start(void *arg0);
s32 LeagueSaveScreen_GetStep(void *arg0);
void LeagueSaveScreen_StartSaving(void *arg0);
void LeagueSaveScreen_WaitSaving(void *arg0);
#pragma cplusplus on
extern "C" void LeagueSaveScreen_Release(u8 *arg0) {
    fn_1_E4D1C(arg0);
    if (*(Obj38F0D8 **)(arg0 + 0x2BA8) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2BA8);
        *(Obj38F0D8 **)(arg0 + 0x2BA8) = 0;
    }
}
#pragma cplusplus reset
void *LeagueSaveScreen_New(void *arg0) {
    extern void *LeagueSaveScreen_Create(void *);
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueSaveScreen_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueSaveScreen_Build(void *arg0) {
    extern void fn_1_CD8D4(void *);
    extern void *Screen_GetLayer(s32, s32);
    extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
    fn_1_CD8D4(arg0);
    *(void **)((u8 *)arg0 + 0x2BA8) = YesNoWindow_Add(Screen_GetLayer((s32)arg0, 0xD), 1, 5, 0, 0);
    LeagueSaveScreen_Start(arg0);
}

#pragma cplusplus on
extern "C" void LeagueSaveScreen_Update(void *arg0) {
    extern void Screen_Update(void *);
    extern s32 EarnedPoints_Get(void);
    extern void Screen_SetState(void *, s32);
    Screen_Update(arg0);
    switch (LeagueSaveScreen_GetStep(arg0)) {
    case 0:
        if (EarnedPoints_Get() != 0) {
            ((struct VObjC0 *)arg0)->vfC0((void *)0xBA, 0);
        } else {
            ((struct VObjC0 *)arg0)->vfC0((void *)0x80, 0);
        }
        Screen_SetState(arg0, 7);
        break;
    case 1:
        LeagueSaveScreen_StartSaving(arg0);
        break;
    case 2:
        LeagueSaveScreen_WaitSaving(arg0);
        break;
    }
}
#pragma cplusplus reset
extern void LeagueSaveScreen_SetStep(void *, int);
s32 LeagueSaveScreen_GetStep(void* arg0) { return *(s32*)((u8*)arg0 + 0x2BA4); }

void LeagueSaveScreen_StartSaving(void* arg0) {
    void* LeagueMode_Get(void);
    void LeagueMode_StartSave(void*);
    LeagueMode_StartSave(LeagueMode_Get());
    LeagueSaveScreen_SetStep(arg0, 2);
}

void LeagueSaveScreen_SetStep(void* arg0, int arg1) { *(s32*)((u8*)arg0 + 0x2BA4) = arg1; }

#pragma dont_inline on
void LeagueSaveScreen_Start(void *arg0) {
    LeagueSaveScreen_SetStep(arg0, 1);
}

void LeagueSaveScreen_WaitSaving(void* arg0) {
    void* LeagueMode_Get(void);
    s32 LeagueMode_IsBusy(void*);
    if (LeagueMode_IsBusy(LeagueMode_Get()) == 0) {
        LeagueSaveScreen_SetStep(arg0, 0);
    }
}

s32 LeagueMode_IsBusy(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x38) != 0;
}

void *LeagueFielderRoleMenu_Create(char *arg0) {
    void *p;
    FielderRoleMenu_Create(arg0);
    LeagueRoster_Create(arg0 + 0xFF34);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_128068);
    *(void **)(arg0 + 0xFF34) = ((unsigned char *)lbl_1_data_128068) + 0x108;
    p = League_GetManagedTeam();
    *(void **)(arg0 + 0x126F4) = p;
    fn_1_107AB8(arg0 + 0xFF34, p);
    return arg0;
}

void *LeagueFielderRoleMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LeagueRoster_Destroy((char *)arg0 + 0xFF34, 0);
        FielderRoleMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *LeagueFielderRoleMenu_New(void *arg0) {
    void *p = Memory_New(0x12700);
    if (p != 0) {
        p = LeagueFielderRoleMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
class V388690 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
extern "C" s32 LeagueFielderRoleMenu_SelectOption(V388690 *arg0) {
    arg0->vC0(0x94, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LeagueFielderRoleMenu_GoBack(void *arg0) {
    ((V388690 *)arg0)->vC0(0x95, 0);
    return 1;
}
#pragma cplusplus reset
void RosterList_GetPlayers(void* arg0);
void* RosterList_GetPlayerIds(void* arg0);
void RosterList_GetCount(void *);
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
void LeagueFielderRoleMenu_GetRosterPlayers(u8* arg0) {
    RosterList_GetPlayers(arg0 + 0xFF34);
}

void LeagueFielderRoleMenu_GetPlayerIds(u8 *arg0) {
    RosterList_GetPlayerIds(arg0 + 0xFF34);
}

void* RosterList_GetPlayerIds(void* arg0) {
    return (u8*)arg0 + 0x2734;
}

void LeagueFielderRoleMenu_GetRosterCount(u8 *arg0) {
    RosterList_GetCount(arg0 + 0xFF34);
}

#pragma cplusplus on
extern "C" void LeagueFielderRoleMenu_SaveFielderRoles(Obj38872C *arg0) {
    s32 p;
    s32 i;
    s32 n;
    FielderRoleMenu_KeepRoles(arg0);
    p = arg0->vEC();
    n = arg0->vF0();
    for (i = 0; i < n; i++) {
        if (arg0->vF4(p)) {
            Player_GetRoleSettings(arg0->sub.v18(arg0->list, (u8)i), p);
        }
        p += 0xE4;
    }
}
#pragma cplusplus reset

extern void *LeagueFielderRoleMenu_Destroy(void *, s32);
void *LeagueFielderRoleMenu_DestroyThunk(u8 *arg0, s32 arg1) {
    return LeagueFielderRoleMenu_Destroy(arg0 - 0xFF34, arg1);
}

#pragma dont_inline reset

Unk8003E330* LeagueRolesMenu_Create(Unk8003E330* arg0) {
    register void* table;
    RoleMenu_Create(arg0);
    table = ((u8 *)lbl_1_data_128198);
    arg0->unk0 = table;
    return arg0;
}

extern void RoleMenu_Destroy(void *, int);
s32 LeagueRolesMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RoleMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern ScreenCallback lbl_1_data_128280[];
#pragma dont_inline on
void *LeagueRolesMenu_New(void *arg0) {
    void *p = Memory_New(0x29E0);
    if (p != 0) {
        p = LeagueRolesMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma dont_inline reset
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);
#pragma cplusplus on
extern "C" s32 LeagueRolesMenu_SelectOption(Fn388900Obj *arg0, s32 arg1) {
    s32 orig = arg1;
    switch (arg1) {
    case 0:
        arg1 = 0x97;
        break;
    case 1:
        arg1 = 0x95;
        break;
    case 2:
        arg1 = 0x98;
        break;
    }
    arg0->vfC0(arg1, 0);
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), orig);
    return 1;
}

extern "C" int LeagueRolesMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

void LeagueOrderFiles_Load(void *arg0, void *arg1) {
    Tbl3889CC tbl;
    tbl = lbl_1_rodata_27BE0;
    tbl.e[8] = (s32)Season_GetTeamLogoFile(arg1, 0);
    Scene_SetFiles(Scene_GetManager(), &tbl, 1);
}

void *LeagueBattingOrderMenu_Create(u8 *arg0) {
    u8 *tbl;
    BattingOrderMenu_Create(arg0);
    LeagueOrderFiles_Create((void **)(arg0 + 0x48E8));
    LeagueOrderRoster_Create(arg0 + 0x48EC);
    tbl = ((unsigned char *)lbl_1_data_1283D8);
    *(u8 **)arg0 = tbl;
    *(u8 **)(arg0 + 0x48E8) = tbl + 0x124;
    *(u8 **)(arg0 + 0x48EC) = tbl + 0x130;
    *(void **)(arg0 + 0x10000 - 0x6B0C) = League_GetManagedTeam();
    LeagueOrderRoster_LoadTeam(arg0 + 0x48EC, *(void **)(arg0 + 0x10000 - 0x6B0C));
    LeagueOrderRoster_GetWorkTeam((char *)(arg0 + 0x48EC));
    Arrange_SetEditedSlot();
    return arg0;
}

#pragma cplusplus reset
void **LeagueOrderFiles_Create(void **arg0) {
    extern void *lbl_1_data_128530[];
    *arg0 = ((unsigned char *)lbl_1_data_128530);
    return arg0;
}

void *LeagueBattingOrderMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LeagueOrderRoster_Destroy((u8 *)arg0 + 0x48EC, 0);
        BattingOrderMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void LeagueBattingOrderMenu_Init(Obj388B64 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_1B448((u8 *)fn_1_1B450((u8 *)arg0), 0);
    fn_1_1B458(fn_1_1B450((u8 *)arg0), 1);
    fn_1_1B460(fn_1_1B450((u8 *)arg0), 0);
    fn_1_10C98(arg0->vfD0(), 1);
    arg0->vfFC();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void BattingOrderMenu_Release(void *);
extern "C" void LeagueBattingOrderMenu_Release(u8 *arg0) {
    BattingOrderMenu_Release(arg0);
    if (*(Obj38F0D8 **)(arg0 + 0x10000 - 0x6B08) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x10000 - 0x6B08);
        *(Obj38F0D8 **)(arg0 + 0x10000 - 0x6B08) = 0;
    }
}
#pragma cplusplus reset
#pragma dont_inline on
void *LeagueBattingOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x6B00);
    if (p != 0) {
        p = LeagueBattingOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma dont_inline reset

#pragma dont_inline on
void LeagueBattingOrderMenu_LoadFiles(u8 *arg0) {
    LeagueOrderFiles_Load(arg0 + 0x48E8, *(void **)(arg0 + 0x10000 - 0x6B0C));
    Screen_SetState(arg0, 2);
}
#pragma dont_inline reset

void LeagueBattingOrderMenu_PlaceTeamName(u8 *arg0) {
    extern s32 Pane_SetPos();
    extern s32 lbl_1_data_128278[2];
    f32 v[4] __attribute__((aligned(16)));
    *(void **)(arg0 + 0x10000 - 0x6B08) = SeasonTeamLogo_New(arg0 + 0x2B50, 2);
    Pane_SetRoot(*(void **)(arg0 + 0x10000 - 0x6B08), 0);
    SeasonLayout_GetPicturePosition(v, 0x96B, lbl_1_data_128278[0]);
    Pane_SetPos(*(void **)(arg0 + 0x10000 - 0x6B08), v);
    SeasonTeamLogo_SetTeam(*(void **)(arg0 + 0x10000 - 0x6B08), *(void **)(arg0 + 0x10000 - 0x6B0C), 0);
}

#pragma cplusplus on
extern "C" s32 LeagueBattingOrderMenu_SelectOption(Fn388900Obj *arg0) {
    arg0->vfC0(0x99, 0);
    return 1;
}

extern "C" int LeagueBattingOrderMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset

extern void BattingOrderMenu_KeepOrder(u8 *);
extern void LeagueOrderRoster_SaveOrders(u8 *, s32);
extern u32 *Player_GetConditionData(u32);
extern u32 Condition_GetInjury(u32 *);
extern s32 Scene_GetPrevious(void *);
void LeagueBattingOrderMenu_SaveOrder(u8 *arg0) {
    BattingOrderMenu_KeepOrder(arg0);
    LeagueOrderRoster_SaveOrders(arg0 + 0x48EC, *(s32 *)(arg0 + 0x94F4));
}

u32 LeagueBattingOrderMenu_GetRowInjury(u8 *arg0, s32 arg1) {
    u32 *p = Player_GetConditionData(((u16 *)RosterList_GetPlayerIds(arg0 + 0x48EC))[arg1]);
    return p ? Condition_GetInjury(p) : 0;
}

s32 LeagueBattingOrderMenu_IsNotFromSecondOrder(void) {
    return Scene_GetPrevious(Scene_GetManager()) != 0x99;
}

#pragma dont_inline on
void *LeagueSecondOrderMenu_Create(void *p0) {
    u8 *arg0 = p0;
    u8 *tbl;
    SecondOrderMenu_Create(arg0);
    LeagueOrderFiles_Create((void **)(arg0 + 0x48E8));
    LeagueOrderRoster_Create(arg0 + 0x48EC);
    tbl = ((unsigned char *)lbl_1_data_128280);
    *(u8 **)arg0 = tbl;
    *(u8 **)(arg0 + 0x48E8) = tbl + 0x124;
    *(u8 **)(arg0 + 0x48EC) = tbl + 0x130;
    *(void **)(arg0 + 0x10000 - 0x6B0C) = League_GetManagedTeam();
    LeagueOrderRoster_LoadTeam(arg0 + 0x48EC, *(void **)(arg0 + 0x10000 - 0x6B0C));
    LeagueOrderRoster_GetWorkTeam((char *)(arg0 + 0x48EC));
    Arrange_SetEditedSlot();
    return arg0;
}

#pragma dont_inline on
void *LeagueSecondOrderMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LeagueOrderRoster_Destroy((u8 *)arg0 + 0x48EC, 0);
        SecondOrderMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void LeagueSecondOrderMenu_Init(Obj388B64 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_1B448((u8 *)fn_1_1B450((u8 *)arg0), 0);
    fn_1_1B458(fn_1_1B450((u8 *)arg0), 1);
    fn_1_1B460(fn_1_1B450((u8 *)arg0), 0);
    fn_1_10C98(arg0->vfD0(), 1);
    arg0->vfFC();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueSecondOrderMenu_Release(u8 *arg0) {
    BattingOrderMenu_Release(arg0);
    if (*(Obj38F0D8 **)(arg0 + 0x10000 - 0x6B08) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x10000 - 0x6B08);
        *(Obj38F0D8 **)(arg0 + 0x10000 - 0x6B08) = 0;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
void LeagueSecondOrderMenu_LoadFiles(u8 *arg0) {
    LeagueOrderFiles_Load(arg0 + 0x48E8, *(void **)(arg0 + 0x10000 - 0x6B0C));
    Screen_SetState(arg0, 2);
}
#pragma dont_inline reset

void LeagueSecondOrderMenu_PlaceTeamName(u8 *arg0) {
    extern s32 Pane_SetPos();
    extern s32 lbl_1_data_128278[2];
    f32 v[4] __attribute__((aligned(16)));
    *(void **)(arg0 + 0x10000 - 0x6B08) = SeasonTeamLogo_New(arg0 + 0x2B50, 2);
    Pane_SetRoot(*(void **)(arg0 + 0x10000 - 0x6B08), 0);
    SeasonLayout_GetPicturePosition(v, 0x96B, lbl_1_data_128278[0]);
    Pane_SetPos(*(void **)(arg0 + 0x10000 - 0x6B08), v);
    SeasonTeamLogo_SetTeam(*(void **)(arg0 + 0x10000 - 0x6B08), *(void **)(arg0 + 0x10000 - 0x6B0C), 0);
}

extern void *LeagueSecondOrderMenu_Create(void *);
void *LeagueSecondOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x6B00);
    if (p != 0) {
        p = LeagueSecondOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern s32 SecondOrderMenu_HasKeptOrder(void);
#pragma cplusplus on
extern "C" s32 LeagueSecondOrderMenu_SelectOption(Fn388900Obj *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->vfC0(0x94, 0);
        return 1;
    }
    if (arg1 == 4 && ((s32 (*)(void))SecondOrderMenu_HasKeptOrder)() != 0) {
        arg0->vfC0(0x1A1, 0);
        return 1;
    }
    return 0;
}

extern "C" int LeagueSecondOrderMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset

void LeagueSecondOrderMenu_SaveOrder(u8 *arg0) {
    BattingOrderMenu_KeepOrder(arg0);
    LeagueOrderRoster_SaveOrders(arg0 + 0x48EC, *(s32 *)(arg0 + 0x94F4));
}

u32 LeagueSecondOrderMenu_GetRowInjury(u8 *arg0, s32 arg1) {
    u32 *p = Player_GetConditionData(((u16 *)RosterList_GetPlayerIds(arg0 + 0x48EC))[arg1]);
    return p ? Condition_GetInjury(p) : 0;
}

extern void ArrangeTeam_CreatePlayers(void *);
extern ScreenCallback lbl_1_data_12853C[];
void *LeagueOrderRoster_Create(void *arg0) {
    LeagueRoster_Create(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_12853C);
    ArrangeTeam_CreatePlayers((char *)arg0 + 0x27C0);
    return arg0;
}

#pragma dont_inline reset

extern void fn_1_2CF18(void *, s32);
void *LeagueOrderRoster_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_2CF18((u8 *)arg0 + 0x27C0, -1);
        LeagueRoster_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct Ent3893B8 {
    u16 id;
    u16 a : 4;
    u16 b : 1;
    u16 rest : 11;
} Ent3893B8;

extern Ent3893B8 *Lineup_GetSavedWithoutDh();
extern Ent3893B8 *Lineup_GetSavedWithDh();
static inline Ent3893B8 *Get3893B8(u8 *self, s32 team, s32 k, u8 **dst) {
    Ent3893B8 *found;

    found = 0;
    *dst = 0;
    switch (k) {
    case 0:
        found = Lineup_GetSavedWithoutDh(team);
        *dst = self + 0x27C3;
        break;
    case 1:
        found = Lineup_GetSavedWithDh(team);
        *dst = self + 0x27DE;
        break;
    }
    return found;
}
typedef struct { u8 b[0xE4]; } Row3893B8;
typedef struct { u8 pad[0x283C]; Row3893B8 row[0x28]; } Page3893B8;
typedef struct Tb3893B8 { u16 v[10]; } Tb3893B8;
const Tbl3889CC lbl_1_rodata_27BE0 = { { 31, 1671, 3037, 2411, 308, 1673, 671, 1983, 0, 0 } };
__declspec(section ".rodata") static Tb3893B8 lbl_1_rodata_27C08 = { { 0xFFFF, 0, 0, 0, 0, 0, 0, 0, 0, 0 } };
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
extern s32 LeagueTeam_GetTeamId();
extern u8 *League_GetTeamSlot();
extern void Arrange_CopyRecord();
extern s32 Roster_CountPlayers();
extern u16 Roster_GetSlotPlayerId();
extern void *LeagueRoster_GetSlot(void *, s32, s32);
extern void OrderEntry_Copy();
extern void Player_Copy();
extern void Player_SetSavedName();
extern s32 Team_IsArrange(void *);
#define self me
#define team side
void LeagueOrderRoster_LoadTeam(void *s_, void *team_) {
        u8 e[3];
    s32 k;
    s32 j;
    u8 *dst;
    s32 i;
    s32 n;
    Ent3893B8 *ent;
    s32 m;
    u8 *src;
    s32 side;
    u8 *me;
    u8 *p;

    side = (s32)team_;
    me = (u8 *)s_;
    memset(self + 0x27C0, 0, 0x2448);
    k = ((s32 (*)(s32))LeagueTeam_GetTeamId)(team);
    if (((s32 (*)(s32))Team_IsArrange)(k)) {
        p = ((u8 *(*)(s32))League_GetTeamSlot)(team);
        self[0x27C1] = p[0];
        self[0x27C2] = p[1];
        self[0x4C05] = p[2];
        Arrange_CopyRecord(self + 0x2802, p + 4);
    } else {
        self[0x27C2] = k;
    }
    n = ((s32 (*)(s32))Roster_CountPlayers)(team);
    for (k = 0; k < 2; k++) {
        ent = Get3893B8(self, team, k, &dst);
        for (i = 0; i < 9; i++, dst += 3) {
            memset(e, 0, 3);
            for (j = 0; j < n; j++) {
                if (ent[i].id == (u16)Roster_GetSlotPlayerId(LeagueRoster_GetSlot(self, team, (u8)j))) {
                    e[0] = j;
                    break;
                }
            }
            if (ent[i].a == 0) {
                switch (k) {
                case 0:
                    e[1] = 1;
                    break;
                case 1:
                    e[1] = 10;
                    break;
                }
            } else {
                e[1] = ent[i].a;
            }
            if (k == 0 && ent[i].a == 1) {
                e[0] = 0xFF;
            }
            e[2] = ent[i].b;
            OrderEntry_Copy(dst, e);
        }
    }
    fn_1_107AB8(self, (void *)team);
    {
        src = ((u8 *(*)(void *))RosterList_GetPlayers)(self);
        for (m = 0; m < ((s32 (*)(void *))RosterList_GetCount)(self); m++) {
            Player_Copy(&((Page3893B8 *)self)->row[m], &((Row3893B8 *)src)[m]);
        }
    }
    if (((s32 (*)(void *))RosterList_GetCount)(self) != 0x28) {

extern int LeagueAutoPress_Destroy(int arg0, int arg1);
extern s32 LeaguePlayerFilter_Destroy(s32 arg0, int arg1);
extern s32 LeaguePlayerFilter_IsSeasonMode(void);
extern int PlayerFilter_AllowsTrade(void);
extern int PlayerFilter_AllowsPlayer(void);
extern int PlayerFilter_AllowsTeam(void);

        Tb3893B8 tbl = lbl_1_rodata_27C08;
        Player_SetSavedName(self + ((s32 (*)(void *))RosterList_GetCount)(self) * 0xE4 + 0x283C, &tbl);
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset

#undef self
#undef team

#pragma use_lmw_stmw on
typedef struct { u16 id; u16 a : 4; u16 b : 1; u16 rest : 11; } EntB389640;
extern u16 Roster_GetSlotPlayerId(void *);
void LeagueOrderRoster_SaveOrders(u8 *arg0, s32 arg1) {
    EntB389640 e;
    extern void LeagueTeam_SetRowWithoutDh();
    extern void LeagueTeam_SetRowWithDh();
    u8 *p = arg0 + 0x27C3;
    u8 *q = arg0 + 0x27DE;
    s32 i;
    for (i = 0; i < 9; i++) {
        memset(&e, 0, 4);
        if (p[1] != 1) {
            e.id = Roster_GetSlotPlayerId(LeagueRoster_GetSlot(arg0, arg1, p[0]));
        }
        e.a = p[1];
        e.b = p[2];
        LeagueTeam_SetRowWithoutDh(arg1, i, &e);
        memset(&e, 0, 4);
        e.id = Roster_GetSlotPlayerId(LeagueRoster_GetSlot(arg0, arg1, q[0]));
        e.a = q[1];
        e.b = q[2];
        LeagueTeam_SetRowWithDh(arg1, i, &e);
        p += 3;
        q += 3;
    }
}
#pragma use_lmw_stmw reset

char *LeagueOrderRoster_GetWorkTeam(char *arg0) {
    return arg0 + 0x27C0;
}

extern void *PitcherRoleMenu_Create(void *);
extern ScreenCallback lbl_1_data_128560[];
#pragma dont_inline on
void LeagueBattingOrderMenu_DestroyThunk(char *arg0, s32 arg1) {
    LeagueBattingOrderMenu_Destroy(arg0 - 0x48EC, arg1);
}
#pragma dont_inline reset

extern void *LeagueSecondOrderMenu_Destroy();
void *LeagueSecondOrderMenu_DestroyThunk(char *arg0) {
    return LeagueSecondOrderMenu_Destroy(arg0 - 0x48EC);
}

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
struct VObj {
    virtual void vf08(void *);
};
extern "C" void *LeaguePitcherRoleMenu_Create(void *self) {
    char *arg0 = (char *)self;
    void *p;
    PitcherRoleMenu_Create(arg0);
    LeagueRoster_Create(arg0 + 0x41D0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_128560);
    *(void **)(arg0 + 0x41D0) = ((unsigned char *)lbl_1_data_128560) + 0x140;
    p = League_GetManagedTeam();
    *(void **)(arg0 + 0x6990) = p;
    fn_1_107AB8(arg0 + 0x41D0, p);
    ((VObj *)(arg0 + 0x41D0))->vf08(*(void **)(arg0 + 0x6990));
    return arg0;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
s32 LeaguePitcherRoleMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LeagueRoster_Destroy((void *)(arg0 + 0x41D0), 0);
        PitcherRoleMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void *LeaguePitcherRoleMenu_New(void *arg0) {
    void *p = Memory_New(0x69A0);
    if (p != 0) {
        p = LeaguePitcherRoleMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
extern "C" int LeaguePitcherRoleMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x96, 0);
    return 1;
}
extern "C" int LeaguePitcherRoleMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset
void LeaguePitcherRoleMenu_GetPlayers(s32 arg0) {
    RosterList_GetPlayers((void *)(arg0 + 0x41D0));
}

extern void* RosterList_GetPlayerIds(void *);
void LeaguePitcherRoleMenu_GetPlayerIds(s32 arg0) {
    RosterList_GetPlayerIds((void *)(arg0 + 0x41D0));
}

#pragma cplusplus on
/* Record slots of an Obj389930 (at 0x41D0). */
class Sub389930 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void *v18(void *, u8);
    u8 pad4[0x27BC];
};
class Obj389930 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4();
    virtual s32 vE8();         /* first record (0xE4 bytes each) */
    virtual s32 vEC();         /* how many */
    virtual s32 vF0(s32);      /* is the record used */
    virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual u8 *v100();        /* order list */
    virtual u8 *v104();        /* its length */
    u8 pad4[0x41CC];
    Sub389930 sub;             /* 0x41D0 */
    void *list;                /* 0x6990 */
};
#pragma cplusplus reset

void LeaguePitcherRoleMenu_GetPlayerCount(s32 arg0) {
    RosterList_GetCount((void *)(arg0 + 0x41D0));
}

extern void RosterList_GetRotation(void *);
void LeaguePitcherRoleMenu_GetRotation(s32 arg0) {
    RosterList_GetRotation((void *)(arg0 + 0x41D0));
}

extern void RosterList_GetRotationCount(void *);
void LeaguePitcherRoleMenu_GetRotationCount(s32 arg0) {
    RosterList_GetRotationCount((void *)(arg0 + 0x41D0));
}

#pragma cplusplus on
extern "C" void LeaguePitcherRoleMenu_SavePitcherRoles(Obj389930 *arg0) {
    extern void PitcherRoleMenu_KeepRoles(void *);
    extern void Player_GetRoleSettings(void *, s32);
    extern u16 Roster_GetPlayerIdAt(void *, u32, s32);
    extern void Rotation_SetPitcher(void *, u16, s32);
    extern void Rotation_SetCount(void *, s32);
    extern void LeagueTeam_SetRotationTurn(void);
    extern void LeagueTeam_GetRotationTurn(void);
    s32 p;
    s32 n;
    s32 i;
    PitcherRoleMenu_KeepRoles(arg0);
    p = arg0->vE8();
    n = arg0->vEC();
    for (i = 0; i < n; i++) {
        if (arg0->vF0(p)) {
            Player_GetRoleSettings(arg0->sub.v18(arg0->list, (u8)i), p);
        }
        p += 0xE4;
    }
    s32 count;
    s32 j;
    u8 *order = arg0->v100();
    count = *arg0->v104();
    for (j = 0; j < count; j++, order++) {
        Rotation_SetPitcher(arg0->list, Roster_GetPlayerIdAt(arg0->list, *order, 1), j);
    }
    Rotation_SetCount(arg0->list, count);
    if (count <= (u8)((s32 (*)(void *))LeagueTeam_GetRotationTurn)(arg0->list)) {
        ((void (*)(void *, s32))LeagueTeam_SetRotationTurn)(arg0->list, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PitcherRoleMenu_KeepRoles(void *);
extern "C" void Rotation_SetPitcher(void *, u16, s32);
extern "C" void Rotation_SetCount(void *, s32);
extern "C" void LeagueTeam_SetRotationTurn(void);
extern "C" void LeagueTeam_GetRotationTurn(void);
#pragma cplusplus reset
s32 LeaguePitcherRoleMenu_DestroyThunk(s32 arg0, int arg1) {
    return LeaguePitcherRoleMenu_Destroy(arg0 - 0x41D0, arg1);
}

#pragma dont_inline on
void *LeagueStrategyMenu_Create(void *arg0) {
    StrategyMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1286C8);
    *(void **)((u8 *)arg0 + 0x36A8) = League_GetManagedTeam();
    return arg0;
}
#pragma dont_inline reset

extern void StrategyMenu_Destroy(void *, int);
s32 LeagueStrategyMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        StrategyMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueStrategyMenu_New(void *arg0) {
    void *p = Memory_New(0x36B0);
    if (p != 0) {
        p = LeagueStrategyMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueStrategyMenu_GetSettings(u8 *arg0) {
    LeagueTeam_GetTactics(*(void **)(arg0 + 0x36A8));
}

#pragma dont_inline on
void *LeagueAutoPress_Create(void *arg0, s32 arg1) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1287A8);
    *(s32 *)((u8 *)arg0 + 4) = arg1;
    ((u8 *)arg0)[8] = 0;
    LeagueInput_Reset();
    return arg0;
}
#pragma dont_inline reset

int LeagueAutoPress_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern void LeagueInput_SetPadOn(s32, s32);
#pragma dont_inline on
void LeagueAutoPress_Start(void *arg0) {
    ((u8 *)arg0)[8] = 1;
    LeagueInput_SetPadOn(*(s32 *)((u8 *)arg0 + 4), 0);
}
#pragma dont_inline reset

#pragma cplusplus on
struct Obj389C40 {
    virtual void vf08(); virtual void vf0C();
    s32 f4;
    u8 f8;
};
extern "C" void LeagueInput_Update(void);
extern "C" s32 LeagueInput_IsWaitOver(s32);
#pragma dont_inline on
extern "C" void LeagueAutoPress_Update(void *arg0) {
    Obj389C40 *obj = (Obj389C40 *)arg0;
    if (obj->f8 != 0) {
        LeagueInput_Update();
        if (LeagueInput_IsWaitOver(obj->f4) != 0) {
            obj->vf0C();
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Input_IsPressed(s32, s32);
#pragma dont_inline on
s32 LeagueAutoPress_IsCancelled(void *arg0) {
    return Input_IsPressed(*(s32 *)((u8 *)arg0 + 4), 5);
}
#pragma dont_inline reset

void LeagueInput_Reset(void);
s32 LeagueAutoPress_Stop(void *arg0) {
    ((u8 *)arg0)[8] = 0;
    LeagueInput_SetPadOn(*(s32 *)((u8 *)arg0 + 4), 1);
    LeagueInput_Reset();
}

int LeagueAutoPress_GetPort(int* arg0) { return arg0[1]; }

s32 LeagueAutoPress_IsOn(u8 *arg0) {
    return arg0[8];
}

void *LeagueChampionScreen_Create(u8 *arg0);
void *LeagueChampionScreen_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = LeagueChampionScreen_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *LeagueAutoPress_Create(void *, s32);
extern ScreenCallback lbl_1_data_1287C4[];
void *LeagueChampionScreen_Create(u8 *arg0) {
    fn_1_CD830(arg0, 1);
    LeagueAutoPress_Create(arg0 + 0x2BA4, 0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1287C4);
    *(u32 *)(arg0 + 0x2BA4) = (u32)(((u8 *)lbl_1_data_1287C4) + 0xF0);
    *(u32 *)(arg0 + 0x2BB0) = 0x2C;
    *(u32 *)(arg0 + 0x2BB4) = 0;
    *(u32 *)(arg0 + 0x2BB8) = 0;
    *(u32 *)(arg0 + 0x2BBC) = 0;
    return arg0;
}

#pragma dont_inline on
void *LeagueChampionScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LeagueAutoPress_Destroy((int)((u8 *)arg0 + 0x2BA4), 0);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void LeagueChampionScreen_Init(Obj388274 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_E4D14(arg0->vfD0(), 0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueChampionScreen_Release(u8 *arg0) {
    fn_1_E4D1C(arg0);
    if (*(Obj38F0D8 **)(arg0 + 0x2BB4) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2BB4);
        *(Obj38F0D8 **)(arg0 + 0x2BB4) = 0;
    }
    if (*(Obj38F0D8 **)(arg0 + 0x2BB8) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2BB8);
        *(Obj38F0D8 **)(arg0 + 0x2BB8) = 0;
    }
    if (*(Obj38F0D8 **)(arg0 + 0x2BBC) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2BBC);
        *(Obj38F0D8 **)(arg0 + 0x2BBC) = 0;
    }
}
#pragma cplusplus reset

void LeagueChampionScreen_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

extern void Fade_CoverWith(s32, s32, s32, s32);
void LeagueChampionScreen_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    Fade_CoverWith(0x3C, 0xFF, 0xFF, 0xFF);
}

typedef struct Unk389F7C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Unk389F7C;
extern __declspec(section ".rodata") Unk389F7C lbl_1_rodata_27C20;
extern s32 League_GetChampion();
extern s32 League_GetTeamLogoFile(s32);
void LeagueChampionScreen_LoadFiles(u8 *arg0) {
    Unk389F7C v;
    s32 r;
    fn_1_230268(arg0);
    r = League_GetChampion();
    *(s32 *)(arg0 + 0x2BB0) = r;
    v = lbl_1_rodata_27C20;
    v.unk4 = League_GetTeamLogoFile(r);
    v.unk8 = LeagueTeam_GetBackdropFile(*(s32 *)(arg0 + 0x2BB0));
    Scene_SetFiles(Scene_GetManager(), &v, 1);
}

#pragma dont_inline on
void LeagueChampionScreen_Build(u8 *arg0) {
    fn_1_CD8D4(arg0);
    LoadingSign_Show(0);
    Sound_PlayMusic(Engine_GetSound(), 0x3C1D, 0);
    LeagueChampionScreen_BuildPicture(arg0);
    if (League_IsSkipping() != 0) {
        LeagueAutoPress_Start(arg0 + 0x2BA4);
        LeagueInput_SetWait(LeagueAutoPress_GetPort((int *)(arg0 + 0x2BA4)), 0x12C);
    }
    Screen_SetState(arg0, 5);
}
#pragma dont_inline reset

#pragma dont_inline on
void LeagueChampionScreen_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (LeagueAutoPress_IsOn(arg0 + 0x2BA4) != 0) {
        if (LeagueAutoPress_IsCancelled(arg0 + 0x2BA4) != 0) {
            League_StopSkip(LeagueAutoPress_Stop(arg0 + 0x2BA4));
            return;
        }
        LeagueAutoPress_Update(arg0 + 0x2BA4);
    }
    LeagueChampionScreen_UpdateInput(arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void LeagueChampionScreen_PressAccept(void *arg0) {
    LeagueInput_Press(LeagueAutoPress_GetPort((int *)((u8 *)arg0 + 0x2BA4)), 4);
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 LeagueInput_IsPressed(s32, s32);
extern "C" void Fade_CoverWith(s32, s32, s32, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void LeagueChampionScreen_UpdateInput(void *arg0) {
    if (LeagueInput_IsPressed(0, 4) != 0) {
        Fade_CoverWith(0x3C, 0, 0, 0);
        ((Unk38A10C *)arg0)->vfC0(0xB6, 0);
        Screen_SetState(arg0, 7);
    }
}
extern "C" void BattingOrderMenu_Build(void);
extern "C" void BattingOrderMenu_BuildOptions(void);
extern "C" void BattingOrderMenu_CopyOrder(void);
extern "C" void BattingOrderMenu_DrawAll(void);
extern "C" void BattingOrderMenu_DrawCards(void);
extern "C" void BattingOrderMenu_EndSwap(void);
extern "C" void BattingOrderMenu_Exchange(void);
extern "C" void BattingOrderMenu_FindBestBenchBat(void);
extern "C" void BattingOrderMenu_GetTeamId(void);
extern "C" void BattingOrderMenu_IsDhLeague(void);
extern "C" void BattingOrderMenu_IsNewVisit(void);
extern "C" void BattingOrderMenu_LoadOrder(void);
extern "C" void BattingOrderMenu_PasteOrder(void);
extern "C" void BattingOrderMenu_ReadTeam(void);
extern "C" void BattingOrderMenu_Refresh(void);
extern "C" void BattingOrderMenu_ShowCardPlayer(void);
extern "C" void BattingOrderMenu_ShowSheetPlayer(void);
extern "C" void BattingOrderMenu_Undo(void);
extern "C" void BattingOrderMenu_Update(void);
extern "C" void FielderRoleMenu_Build(void);
extern "C" void FielderRoleMenu_BuildParts(void);
extern "C" void FielderRoleMenu_DrawCursor(void);
extern "C" void FielderRoleMenu_DrawHelp(void);
extern "C" void FielderRoleMenu_DrawMarks(void);
extern "C" void FielderRoleMenu_Init(void);
extern "C" void FielderRoleMenu_IsPlayerListed(void);
extern "C" void FielderRoleMenu_LoadFiles(void);
extern "C" void FielderRoleMenu_LoadRoles(void);
extern "C" void FielderRoleMenu_Refresh(void);
extern "C" void FielderRoleMenu_Release(void);
extern "C" void FielderRoleMenu_StartScroll(void);
extern "C" void FielderRoleMenu_Update(void);
extern "C" void KeyboardScreen_ReceiveKey(void);
extern "C" void KeyboardScreen_UpdateKeyboard(void);
extern "C" void LeagueRoster_FindRotation(void);
extern "C" void LeagueRoster_GetPlayerId(void);
extern "C" void LeagueRoster_Refresh(void);
extern "C" void LevelsMenu_ApplyAndExit(void);
extern "C" void LevelsMenu_BuildButtons(void);
extern "C" void LevelsMenu_BuildHelpBar(void);
extern "C" void LevelsMenu_BuildStep(void);
extern "C" void LevelsMenu_CancelAndExit(void);
extern "C" void LevelsMenu_Confirm(void);
extern "C" void LevelsMenu_GetButtonPos(void);
extern "C" void LevelsMenu_InitButtonCursor(void);
extern "C" void LevelsMenu_OnEnter(void);
extern "C" void LevelsMenu_OnLeave(void);
extern "C" void LevelsMenu_OnOpen(void);
extern "C" void LevelsMenu_SetButtonDisabled(void);
extern "C" void LevelsMenu_Update(void);
extern "C" void LineupMenu_BuildParts(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void NameKeyboard_AddTitle(void);
extern "C" void NameKeyboard_Build(void);
extern "C" void NameKeyboard_Init(void);
extern "C" void NameKeyboard_LeaveLetters(void);
extern "C" void NameKeyboard_LoadFiles(void);
extern "C" void NameKeyboard_Refresh(void);
extern "C" void NameKeyboard_Release(void);
extern "C" void NameKeyboard_TypeLetter(void);
extern "C" void NameKeyboard_Update(void);
extern "C" void PitcherRoleMenu_Build(void);
extern "C" void PitcherRoleMenu_BuildParts(void);
extern "C" void PitcherRoleMenu_CalcGroupPlaces(void);
extern "C" void PitcherRoleMenu_DrawCard(void);
extern "C" void PitcherRoleMenu_DrawCursor(void);
extern "C" void PitcherRoleMenu_DrawGroups(void);
extern "C" void PitcherRoleMenu_DrawHelp(void);
extern "C" void PitcherRoleMenu_FindPlayer(void);
extern "C" void PitcherRoleMenu_FindRow(void);
extern "C" void PitcherRoleMenu_Init(void);
extern "C" void PitcherRoleMenu_IsPitcher(void);
extern "C" void PitcherRoleMenu_IsPlayerListed(void);
extern "C" void PitcherRoleMenu_LoadFiles(void);
extern "C" void PitcherRoleMenu_LoadRoles(void);
extern "C" void PitcherRoleMenu_MoveDown(void);
extern "C" void PitcherRoleMenu_MoveDropDown(void);
extern "C" void PitcherRoleMenu_MoveDropUp(void);
extern "C" void PitcherRoleMenu_MoveUp(void);
extern "C" void PitcherRoleMenu_Refresh(void);
extern "C" void PitcherRoleMenu_Release(void);
extern "C" void PitcherRoleMenu_ResetRoles(void);
extern "C" void PitcherRoleMenu_SetHelp(void);
extern "C" void PitcherRoleMenu_SortNodes(void);
extern "C" void PitcherRoleMenu_StartScroll(void);
extern "C" void PitcherRoleMenu_Update(void);
extern "C" void RoleMenu_Build(void);
extern "C" void RoleMenu_Init(void);
extern "C" void RoleMenu_LoadFiles(void);
extern "C" void RoleMenu_Refresh(void);
extern "C" void RoleMenu_Release(void);
extern "C" void RoleMenu_Update(void);
extern "C" void RosterMenu_FillColumn(void);
extern "C" void Screen_AreFilesReady(void);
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
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonPlayerEditSelectMenu_Build(void);
extern "C" void SeasonPlayerEditSelectMenu_Refresh(void);
extern "C" void SeasonPlayerEditSelectMenu_Release(void);
extern "C" void SeasonPlayerEditSelectMenu_RestoreRosterCursor(void);
extern "C" void SeasonPlayerEditSelectMenu_StartEnter(void);
extern "C" void SeasonPlayerEditSelectMenu_StartLeave(void);
extern "C" void SeasonPlayerEditSelectMenu_Update(void);
extern "C" void SeasonPlayerNameMenu_LoadPlayerNames(void);
extern "C" void SeasonPlayerNameMenu_StorePlayerNames(void);
extern "C" void SeasonPlayerVoiceMenu_Build(void);
extern "C" void SeasonPlayerVoiceMenu_Update(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_Refresh(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void SeasonUniformNumberMenu_ApplyRosterNumbers(void);
extern "C" void SeasonUniformNumberMenu_Build(void);
extern "C" void SeasonUniformNumberMenu_FillRosterNames(void);
extern "C" void SeasonUniformNumberMenu_ReadRosterNumbers(void);
extern "C" void SeasonUniformNumberMenu_Refresh(void);
extern "C" void SeasonUniformNumberMenu_Release(void);
extern "C" void SeasonUniformNumberMenu_SaveRosterNumber(void);
extern "C" void SeasonUniformNumberMenu_ShowSelectedPlayerCard(void);
extern "C" void SeasonUniformNumberMenu_StartEnter(void);
extern "C" void SeasonUniformNumberMenu_StartLeave(void);
extern "C" void SeasonUniformNumberMenu_Update(void);
extern "C" void SecondOrderMenu_BuildOptions(void);
extern "C" void SecondOrderMenu_CopyOrder(void);
extern "C" void SecondOrderMenu_DrawAll(void);
extern "C" void SecondOrderMenu_LoadOrder(void);
extern "C" void StrategyMenu_Build(void);
extern "C" void StrategyMenu_GoBack(void);
extern "C" void StrategyMenu_Init(void);
extern "C" void StrategyMenu_LoadFiles(void);
extern "C" void StrategyMenu_Refresh(void);
extern "C" void StrategyMenu_Release(void);
extern "C" void StrategyMenu_SelectOption(void);
extern "C" void StrategyMenu_Update(void);
extern "C" void fn_1_107B9C(void);
extern "C" void fn_1_107BC0(void);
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
extern "C" void fn_1_1670C(void);
extern "C" void fn_1_1F650(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void LeagueChampionScreen_PressAcceptThunk(u8 *arg0);
extern "C" void LeagueChampionScreen_DestroyThunk(u8 *arg0, s32 arg1);
extern "C" s32 LeagueLevelsMenu_Destroy(s32 arg0, int arg1);
extern "C" void LeagueLevelsMenu_LoadFiles(void *arg0);
extern "C" void LeagueLevelsMenu_InitLimits(void *arg0);
extern "C" void LeagueLevelsMenu_OnAfterConfirm(void);
extern "C" void LeagueLevelsMenu_BuildPreviewCards(void *arg0);
extern "C" void LeagueLevelsMenu_SetPreviewPlayer(void *arg0, void *arg1, s32 arg2);
extern "C" s32 LeaguePlayerEditSelectMenu_Destroy(s32 arg0, int arg1);
extern "C" void LeaguePlayerEditSelectMenu_LoadFiles(void *arg0);
extern "C" int LeaguePlayerEditSelectMenu_OpenEditor(void *arg0);
extern "C" void *LeagueTeamMenu_Destroy(void *arg0, s32 arg1);
extern "C" void LeagueTeamMenu_Init(void *arg0);
extern "C" void LeagueTeamMenu_Release(u8 *arg0);
extern "C" int LeagueTeamMenu_SelectOption(void *arg0, s32 arg1);
extern "C" int LeagueTeamMenu_GoBack(void *arg0);
extern "C" void LeagueTeamMenu_LoadFiles(u8 *arg0);
extern "C" void LeagueTeamMenu_Build(void *arg0);
extern "C" void LeagueTeamMenu_Update(u8 *arg0);
extern "C" void LeagueTeamMenu_StartEnter(u8 *arg0);
extern "C" void LeagueTeamMenu_Refresh(u8 *arg0);
extern "C" void LeagueTeamMenu_StartLeave(u8 *arg0);
extern "C" void LeagueTeamMenu_BuildLogo(void *arg0);
extern "C" void LeagueTeamMenu_FillLists(u8 *arg0, void *arg1, void *arg2);
extern "C" s32 LeaguePlayerNameMenu_Destroy(s32 arg0, int arg1);
extern "C" s32 LeaguePlayerNameMenu_OpenVoiceEditor(V388690 *arg0);
extern "C" s32 LeaguePlayerVoiceMenu_Destroy(s32 arg0, int arg1);
extern "C" void LeaguePlayerVoiceMenu_LoadFiles(void *arg0);
extern "C" int LeaguePlayerVoiceMenu_ReturnToPlayerRoster(void *arg0);
extern "C" s32 LeagueTeamSelectMenu_Destroy(s32 arg0, int arg1);
extern "C" void LeagueTeamSelectMenu_Release(u8 *arg0);
extern "C" s32 LeagueTeamSelectMenu_SelectOption(Fn388900Obj *arg0, s32 arg1);
extern "C" s32 LeagueTeamSelectMenu_GoBack(Fn388900Obj *arg0);
extern "C" void LeagueTeamSelectMenu_LoadFiles(void *arg0);
extern "C" void LeagueTeamSelectMenu_Build(void *arg0);
extern "C" void LeagueTeamSelectMenu_Update(void *arg0);
extern "C" void LeagueTeamSelectMenu_Refresh(void *arg0);
extern "C" void LeagueTeamSelectMenu_StartLeave(void *arg0);
extern "C" s32 LeagueUniformNumberMenu_Destroy(s32 arg0, int arg1);
extern "C" void LeagueUniformNumberMenu_LoadFiles(void *arg0);
extern "C" void SeasonUniformNumberMenu_GetClub(void);
extern "C" void SeasonPlayerVoiceMenu_Init(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void fn_1_CD8D8(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_F68F0(void);
extern "C" void UpdateTask_TryCast(void);
__declspec(section ".rodata") Unk389F7C lbl_1_rodata_27C20 = { 1141, 0, 0, 0 };

void LeagueChampionScreen_BuildPicture(void *p) {
    f32 pos[4] __attribute__((aligned(16)));
    s32 b;
    s32 *t = lbl_1_data_1287B8;
    void *h = Screen_GetLayer((s32)p, 1);
    u8 *self = (u8 *)p;
    void *group;
    s32 a;
    *(void **)(self + 0x2BB4) = ((void *(*)(void *))Picture_AddEmpty)(h);
    group = SurfBuilder_Create(0x40);
    *(void **)(self + 0x2BBC) = group;
    b = LeagueTeam_GetChampionPicture(*(void **)(self + 0x2BB0));
    a = LeagueTeam_GetBackdropFile(*(s32 *)(self + 0x2BB0));
    SurfBuilder_AddFromFileAtPlace(*(void **)(self + 0x2BBC), a, b, 0x475, t[1]);
    SurfBuilder_AddFromFile(*(void **)(self + 0x2BBC), 0x475, t[0]);
    Picture_SetData(*(void **)(self + 0x2BB4), SurfBuilder_Build(*(void **)(self + 0x2BBC), 1));
    *(void **)(self + 0x2BB8) = SeasonTeamLogo_New(h, 2);
    Pane_SetRoot(*(void **)(self + 0x2BB8), 0);
    SeasonLayout_GetPicturePosition(pos, 0x475, t[2]);
    Pane_SetPos(*(void **)(self + 0x2BB8), pos);
    SeasonTeamLogo_SetTeam(*(void **)(self + 0x2BB8), *(void **)(self + 0x2BB0), 0);
    Pane_SetScaleXY(*(void **)(self + 0x2BB8), 0.6f, 0.6f);
    if (TeamLogo_HasBigMark(*(void **)(self + 0x2BB8)) != 0) {
        Pane_AddPosXY(*(void **)(self + 0x2BB8), 2.0f, 2.0f);
    }
}

#pragma cplusplus reset
void LeagueChampionScreen_PressAcceptThunk(u8 *arg0) {
    LeagueChampionScreen_PressAccept(arg0 - 0x2BA4);
}

extern void *LeagueChampionScreen_Destroy(void *, s32);
#pragma dont_inline on
void LeagueChampionScreen_DestroyThunk(u8 *arg0, s32 arg1) {
    LeagueChampionScreen_Destroy(arg0 - 0x2BA4, arg1);
}
#pragma dont_inline reset

void LeagueInput_Reset(void) {
    gLeagueInput[0].unk0 = 0;
    gLeagueInput[0].unk4 = 8;
    gLeagueInput[0].unk8 = 0;
    gLeagueInput[0].unkC = 0;
    gLeagueInput[0].unk10 = 8;
    gLeagueInput[0].unk14 = 1;
    gLeagueInput[1].unk0 = 0;
    gLeagueInput[1].unk4 = 8;
    gLeagueInput[1].unk8 = 0;
    gLeagueInput[1].unkC = 0;
    gLeagueInput[1].unk10 = 8;
    gLeagueInput[1].unk14 = 1;
}

void LeagueInput_Update(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        Unk135C8 *e = &gLeagueInput[i];
        if (e->unk0 == 0) {
            e->unk8 = 0;
            e->unk4 = 8;
        }
        e->unk0 = 0;
        if (++e->unkC > e->unk10) {
            e->unkC = 0;
        }
    }
}

void LeagueInput_Press(s32 arg0, s32 arg1) {
    Unk135C8 *e = &gLeagueInput[arg0];
    if (e->unk4 == arg1) {
        e->unk8++;
    } else {
        e->unk4 = arg1;
        e->unk8 = 0;
    }
    e->unkC = 0;
    e->unk0 = 1;
}

s32 LeagueInput_IsPressed(s32 arg0, s32 arg1) {
    Unk135C8 *e = &gLeagueInput[arg0];
    if (e->unk0 != 0) {
        if (e->unk4 == arg1 && e->unk8 == 0) {
            return 1;
        }
        return 0;
    }
    if (e->unk14 != 0) {
        return Input_IsPressed(arg0, arg1);
    }
    return 0;
}

s32 LeagueInput_IsWaitOver(s32 arg0) {
    Unk135C8 *e = &gLeagueInput[arg0];
    return e->unkC == e->unk10;
}

extern void MajorsPicker_ChooseMajors(void *);
void LeagueInput_SetWait(s32 arg0, s32 arg1) {
    gLeagueInput[arg0].unk10 = arg1;
}

void LeagueInput_SetPadOn(s32 arg0, s32 arg1) {
    gLeagueInput[arg0].unk14 = arg1;
}

u32* LeaguePlayerFilter_Create(u32* arg0) {
    fn_1_544330(arg0);
    *arg0 = (u32)&((u8 *)lbl_1_data_1288C8)[0];
    return arg0;
}

extern void fn_1_5443BC(void *, int);
s32 LeaguePlayerFilter_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_5443BC((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 LeaguePlayerFilter_IsSeasonMode(void) { return 0; }

int PlayerFilter_AllowsTrade(void) { return 1; }

int PlayerFilter_AllowsPlayer(void) { return 1; }

int PlayerFilter_AllowsTeam(void) { return 1; }

extern s32 League_GetTeamCount();
extern u32 gRosterPlan;
extern s32 LeagueTeam_IsCpu(s32);
extern void RosterPlan_CreateShared(void);
extern void RosterPlan_LoadTeam(void *, s32, s32);
extern void MajorsPicker_Create(void *);
extern void MajorsPicker_Run(void *);
extern void TeamRoles_ApplyPlan(void);
extern void RosterPlan_DestroyShared(void);
extern void IdList_Destroy(void *, s32);
extern void PlayerRanking_Destroy(void *, s32);
void *RosterPlan_GetShared(void);
void *MajorsPicker_Destroy(void *arg0, s32 arg1);
void LevelsMenu_SetExporting(void *arg0, s32 arg1);
u32 *LeagueLevelsMenu_Create(u32 *arg0);

void League_PickCpuRosters(void) {
    u8 buf[0x1B90];
    u32 n = League_GetTeamCount();
    u32 i;
    for (i = 0; i < n; i++) {
        if (LeagueTeam_IsCpu(i)) {
            RosterPlan_LoadTeam(RosterPlan_GetShared(), i, 1);
            MajorsPicker_Create(buf);
            MajorsPicker_Run(buf);
            TeamRoles_ApplyPlan();
            MajorsPicker_Destroy(buf, -1);
        }
    }
    RosterPlan_DestroyShared();
}

void *RosterPlan_GetShared(void) {
    if (gRosterPlan == 0) {
        RosterPlan_CreateShared();
    }
    return (void *)gRosterPlan;
}

void *MajorsPicker_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        IdList_Destroy((u8 *)arg0 + 0x1ADC, -1);
        PlayerRanking_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void* League_RepickCpuRosters(void) {
    u8 buf[0x1B90];
    u32 n = League_GetTeamCount();
    u32 i;
    for (i = 0; i < n; i++) {
        if (LeagueTeam_IsCpu(i)) {
            RosterPlan_LoadTeam(RosterPlan_GetShared(), i, 1);
            MajorsPicker_Create(buf);
            MajorsPicker_ChooseMajors(buf);
            TeamRoles_ApplyPlan();
            MajorsPicker_Destroy(buf, -1);
        }
    }
    RosterPlan_DestroyShared();
}
#pragma dont_inline reset
void *LeagueLevelsMenu_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    void *q = p ? (void *)LeagueLevelsMenu_Create((u32 *)p) : p;
    void *r = q;
    if (q != 0) {
        r = Task_Start(q, arg0, -1);
        LevelsMenu_SetExporting(r, 0);
    }
    return r;
}

void LevelsMenu_SetExporting(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x2D48) = arg1;
}

u32* LeagueLevelsMenu_Create(u32* arg0) {
    LevelsMenu_Create(arg0);
    *arg0 = (u32)&((u8 *)lbl_1_data_1288E8)[0];
    return arg0;
}

extern void LevelsMenu_Destroy(void *, int);
s32 LeagueLevelsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LevelsMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LeagueLevelsMenu_LoadFiles(void *arg0) {
    LevelsMenu_LoadFiles(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27C38), 1);
    SeasonScreen_RequestRosterFiles(arg0);
}

#pragma cplusplus on
extern "C" void LeagueLevelsMenu_InitLimits(void *arg0) {
    s32 n;
    LevelsMenu_InitLimits(arg0);
    ((V38AD88 *)Season_GetMode())->vf28();
    n = Roster_CountPlayers();
    if (n >= 0x19) {
        LevelsMenu_SetColumnMax(arg0, 0x19, n - 10);
    } else {
        LevelsMenu_SetColumnMax(arg0, n, n - 10);
    }
}
#pragma cplusplus reset
void LeagueLevelsMenu_OnAfterConfirm(void) {
    Roster_RefreshCurrentTeam(3);
}

void LeagueLevelsMenu_BuildPreviewCards(void *arg0) {
    u8 *q = (u8 *)arg0;
    u8 *p = (u8 *)arg0 + 0x2BA0;
    s32 i;
    for (i = 0; i < 2; i++, q += 4, p += 4) {
        *(void **)(q + 0x2B98) = PlayerCard_CreateIn(arg0, Screen_GetLayer((s32)arg0, 9), 0, 0, 0);
        CursorFrameHolder_Set((struct VObjDel44E4D4 **)p, (struct VObjDel44E4D4 *)CursorFrame_New(PlayerCard_GetNode(*(void **)(q + 0x2B98)), 0));
        Pane_SetRoot((void *)CursorFrameHolder_Access((int *)p), 0);
        CursorFrame_SetSizeKind((void *)CursorFrameHolder_Access((int *)p), 7);
    }
}

#pragma cplusplus on
class V38A98C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void *vf24(s32); };
#pragma cplusplus reset
u8 PackedPlayer_GetMainPosition();
void PlayerCard_SetSide(void *, s32, u32);
void PlayerCard_SetPackedPlayer(void *, void *, void *);
u8 Condition_GetInjuryType(u32 *);
void PlayerCard_SetInjury(void *, u8);
#pragma cplusplus on
extern "C" void LeagueLevelsMenu_SetPreviewPlayer(void *arg0, void *arg1, s32 arg2) {
    void *a = ((V38A98C *)Season_GetMode())->vf24(arg2);
    void *b = PlayerTable_GetById(arg2);
    u32 v;
    u32 *q;
    s32 c;
    a = Roster_GetSlot(a, Roster_FindPlayer(a, arg2));
    v = PackedPlayer_GetMainPosition(b);
    PlayerCard_SetSide(arg1, v != 1, v);
    PlayerCard_SetPackedPlayer(arg1, b, a);
    q = Player_GetConditionData(arg2);
    if (q && Condition_GetInjuryType(q)) {
        c = Condition_GetInjury(q);
        PlayerCard_SetInjury(arg1, c);
    }
}
#pragma cplusplus reset
int CursorFrameHolder_Access(int *arg0) {
    return CursorFrameHolder_Get_38AA84(arg0);
}

int CursorFrameHolder_Get_38AA84(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void CursorFrameHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void LeaguePlayerEditSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x2CE0);
    void *q = p ? LeaguePlayerEditSelectMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

void *LeaguePlayerEditSelectMenu_Create(register void *arg0) {
    SeasonPlayerEditSelectMenu_Create(arg0);
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_128A00);
    Match_SetGameMode(2);
    return arg0;
}

extern void SeasonPlayerEditSelectMenu_Destroy(void *, int);
s32 LeaguePlayerEditSelectMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPlayerEditSelectMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern const s32 lbl_1_rodata_27C58[];
void SeasonPlayerEditSelectMenu_RequestFiles(void *);
void *LeagueTeamMenu_Create(void *);
void LeaguePlayerEditSelectMenu_LoadFiles(void *arg0) {
    SeasonPlayerEditSelectMenu_RequestFiles(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27C58), 1);
}

#pragma cplusplus on
extern "C" int LeaguePlayerEditSelectMenu_OpenEditor(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x9E, 0);
    return 1;
}
#pragma cplusplus reset
void *LeagueTeamMenu_New(void *arg0) {
    void *p = Memory_New(0x33C0);
    if (p != 0) {
        p = LeagueTeamMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LeagueTeamMenu_Create(void *arg0) {
    TeamListsMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_128B50);
    *(s32 *)((u8 *)arg0 + 0x330C) = 0;
    *(s32 *)((u8 *)arg0 + 0x3330) = 0;
    Slide_Create((u8 *)arg0 + 0x3340);
    *(s32 *)((u8 *)arg0 + 0x3314) = 0;
    *(s32 *)((u8 *)arg0 + 0x3318) = 0;
    *(s32 *)((u8 *)arg0 + 0x331C) = 0;
    *(s32 *)((u8 *)arg0 + 0x3320) = 0;
    *(s32 *)((u8 *)arg0 + 0x3324) = 0;
    *(s32 *)((u8 *)arg0 + 0x3328) = 0;
    *(s32 *)((u8 *)arg0 + 0x332C) = 0;
    return arg0;
}

void *LeagueTeamMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy((u8 *)arg0 + 0x3340, -1);
        TeamListsMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void LeagueTeamMenu_Init(void *arg0) {
    TeamListsMenu_Init(arg0);
    *(void **)((u8 *)arg0 + 0x3308) = League_GetManagedTeam();
    LeagueTeamMenu_SetStartersOn(arg0, League_IsSeasonKind());
    ((V38AD88 *)((u8 *)arg0 + 0x3340))->vf28();
    Slide_SetForgetsAtEnd((u8 *)arg0 + 0x3340, 1);
    fn_1_2419D8((u8 *)arg0 + 0x3340, 0);
    LeagueTeamMenu_LoadCursor(arg0);
}

#pragma opt_common_subs reset
#pragma cplusplus reset

void LeagueTeamMenu_SetStartersOn(void *arg0, int arg1) {
    *((u8 *)arg0 + 0x3310) = (u8)arg1;
}

#pragma cplusplus on
extern "C" void TeamListsMenu_Release(void *);
extern "C" void LeagueTeamMenu_Release(u8 *arg0) {
    TeamListsMenu_Release(arg0);
    if (*(VObjDel44E4D4 **)(arg0 + 0x3314) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x3314);
        *(VObjDel44E4D4 **)(arg0 + 0x3314) = 0;
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x3318) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x3318);
        *(VObjDel44E4D4 **)(arg0 + 0x3318) = 0;
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x331C) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x331C);
        *(VObjDel44E4D4 **)(arg0 + 0x331C) = 0;
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x3320) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x3320);
        *(VObjDel44E4D4 **)(arg0 + 0x3320) = 0;
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x3324) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x3324);
        *(VObjDel44E4D4 **)(arg0 + 0x3324) = 0;
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x3328) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x3328);
        *(VObjDel44E4D4 **)(arg0 + 0x3328) = 0;
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x332C) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x332C);
        *(VObjDel44E4D4 **)(arg0 + 0x332C) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int LeagueTeamMenu_SelectOption(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x9A, 0);
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x9B, 0);
        break;
    case 2:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x94, 0);
        break;
    case 3:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x9C, 0);
        break;
    case 4:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x9D, 0);
        break;
    case 5:
        return 0;
    default:
        return 0;
    }
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int LeagueTeamMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

void LeagueTeamMenu_LoadFiles(u8 *arg0) {
    Tbl38B0C0 tbl;
    s32 v = (s32)TeamWordmark_GetSeasonFile(*(void **)(arg0 + 0x3308), 0);
    tbl = lbl_1_rodata_27C70;
    tbl.e[11] = v;
    Scene_SetFiles(Scene_GetManager(), &tbl, 1);
    Screen_SetState(arg0, 2);
}

void LeagueTeamMenu_Build(void *arg0) {
    extern void TeamListsMenu_Build(void *);
    extern void Screen_AddHelpItem(void *, s32);
    extern void Screen_AddHelpButton(void *, s32, s32);
    extern void LeagueTeamMenu_BuildOptions(void *);
    extern void LeagueTeamMenu_BuildStartersPanel(void *);
    extern void LeagueTeamMenu_BuildCursor(void *);
    extern void LeagueTeamMenu_PlaceCursor(void *);
    TeamListsMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 15, 4);
    LeagueTeamMenu_BuildOptions(arg0);
    LeagueTeamMenu_BuildStartersPanel(arg0);
    LeagueTeamMenu_BuildCursor(arg0);
    LeagueTeamMenu_PlaceCursor(arg0);
}

void LeagueTeamMenu_Update(u8 *arg0) {
    fn_1_16660(arg0);
    switch (LeagueTeamMenu_GetStep(arg0)) {
    case 0:
        LeagueTeamMenu_UpdateOptions(arg0);
        break;
    case 1:
        LeagueTeamMenu_UpdateSlide(arg0);
        break;
    case 2:
        LeagueTeamMenu_UpdateSlide(arg0);
        break;
    case 3:
        LeagueTeamMenu_UpdateStartersPanel(arg0);
        break;
    }
}

#pragma dont_inline on
s32 LeagueTeamMenu_GetStep(u8 *arg0) {
    return *(s32 *)(arg0 + 0x330C);
}
#pragma dont_inline reset

void LeagueTeamMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    CursorFrame_SetStill(*(void **)(arg0 + 0x332C), 1);
}

void LeagueTeamMenu_Refresh(u8 *arg0) {
    TeamListsMenu_Refresh(arg0);
    CursorFrame_SetStill(*(void **)(arg0 + 0x332C), 0);
}

extern s32 Scene_LoadCursor(void *, s32, s32);
extern void LeagueTeamMenu_SetStep(void *, s32);
extern s32 LeagueTeamMenu_GetFirstOption(void *);
extern s32 LeagueTeamMenu_GetLastOption(void *);
extern void LeagueTeamMenu_SetOption(void *, s32);

void LeagueTeamMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    CursorFrame_SetStill(*(void **)(arg0 + 0x332C), 1);
}

extern s32 Scene_HasCursor(void *, s32);
void LeagueTeamMenu_LoadCursor(void *arg0) {
    s32 v;
    LeagueTeamMenu_SetStep(arg0, 0);
    v = LeagueTeamMenu_GetFirstOption(arg0);
    if (Scene_HasCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager())) != 0) {
        v = Scene_LoadCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 1);
    }
    if (v < LeagueTeamMenu_GetFirstOption(arg0) || v > LeagueTeamMenu_GetLastOption(arg0)) {
        LeagueTeamMenu_SetOption(arg0, LeagueTeamMenu_GetFirstOption(arg0));
    } else {
        LeagueTeamMenu_SetOption(arg0, v);
    }
}

#pragma dont_inline on
void LeagueTeamMenu_SetStep(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x330C) = arg1;
}
#pragma dont_inline reset

extern s32 TeamListsMenu_UpdateTabs(void *);
extern void LeagueTeamMenu_MoveRight(void *);
extern void LeagueTeamMenu_Accept(void *);
extern void LeagueTeamMenu_Cancel(void *);
extern void LeagueTeamMenu_PlaceCursor(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 LeagueTeamMenu_GetLastOption(void *);
extern void LeagueTeamMenu_MoveLeft(void *);

#pragma dont_inline on
s32 LeagueTeamMenu_GetFirstOption(void *arg0) { return 0; }

s32 LeagueTeamMenu_GetLastOption(void *arg0) { return 5; }

void LeagueTeamMenu_SetOption(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x3330) = arg1;
}

void LeagueTeamMenu_UpdateOptions(void *arg0) {
    TeamListsMenu_UpdateTabs(arg0);
    if (Input_IsRightPressed(0) != 0) {
        LeagueTeamMenu_MoveRight(arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        LeagueTeamMenu_MoveLeft(arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        LeagueTeamMenu_Accept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        LeagueTeamMenu_Cancel(arg0);
    }
}

void LeagueTeamMenu_MoveLeft(void *arg0) {
    s32 v = (s32)LeagueTeamMenu_GetOption(arg0);
    v--;
    if (v < LeagueTeamMenu_GetFirstOption(arg0)) {
        v = LeagueTeamMenu_GetLastOption(arg0);
    }
    LeagueTeamMenu_SetOption(arg0, v);
    LeagueTeamMenu_PlaceCursor(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

extern s32 LeagueTeamMenu_GetLastOption(void *);
void *LeagueTeamMenu_GetOption(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x3330);
}

void LeagueTeamMenu_MoveRight(void *arg0) {
    s32 v = (s32)LeagueTeamMenu_GetOption(arg0);
    v++;
    if (v > LeagueTeamMenu_GetLastOption(arg0)) {
        v = LeagueTeamMenu_GetFirstOption(arg0);
    }
    LeagueTeamMenu_SetOption(arg0, v);
    LeagueTeamMenu_PlaceCursor(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

#pragma cplusplus on
extern "C" void LeagueTeamMenu_Accept(void *arg0) {
    if (((Obj38C4D4 *)arg0)->vfB8((s32)LeagueTeamMenu_GetOption(arg0))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    } else if ((s32)LeagueTeamMenu_GetOption(arg0) == 5) {
        if (((s32 (*)(void *))LeagueTeamMenu_AreStartersOn)(arg0) != 0) {
            LeagueTeamMenu_StartPanelIn((Derived38BC5C *)arg0);
            LeagueTeamMenu_SetStep(arg0, 1);
            CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x332C), 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

u8 LeagueTeamMenu_AreStartersOn(u8 *arg0) {
    return arg0[0x3310];
}

#pragma cplusplus on
extern "C" void LeagueTeamMenu_Cancel(void *arg0) {
    ((Unk38A10C *)arg0)->vfBC();
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}
#pragma cplusplus reset
const s32 lbl_1_rodata_27C38[8] = { 3167, 41, 2124, 1673, 671, 1983, 2783, 0 };
const s32 lbl_1_rodata_27C58[6] = { 41, 1667, 1671, 3037, 537, 0 };
const Tbl38B0C0 lbl_1_rodata_27C70 = { { 2373, 2366, 3028, 31, 1671, 3037, 537, 2713, 538, 132, 2699, 0, 0 } };

void LeagueTeamMenu_BuildCursor(void *arg0) {
    void *p = CursorFrame_New(Screen_GetLayer((s32)arg0, 0xC), 0);
    *(void **)((u8 *)arg0 + 0x332C) = p;
    Pane_SetRoot(p, 0);
    CursorFrame_SetSize(*(void **)((u8 *)arg0 + 0x332C), 65.0f, 54.0f);
    CursorFrame_SetKind(*(void **)((u8 *)arg0 + 0x332C), 0);
}

void LeagueTeamMenu_PlaceCursor(void *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    LeagueTeamMenu_GetOptionPosition(arg0, (u32)LeagueTeamMenu_GetOption(arg0), buf);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x332C), buf);
}

void LeagueTeamMenu_GetOptionPosition(void *arg0, u32 arg1, void *arg2) {
    if (arg1 > 5) {
        return;
    }
    Layout_LoadPoint(arg2, 0xBD4, lbl_1_data_128AF8[arg1]);
    return;
}

#pragma cplusplus on
extern "C" const f32 lbl_1_rodata_27CAC[1] = { 0.0f };

extern "C" void LeagueTeamMenu_BuildOptions(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    u32 *d = lbl_1_data_128AF8;
    void *p = Screen_GetLayer((s32)arg0, 0xC);
    Obj3A09 *o = (Obj3A09 *)Screen_CreatePanel(p, 0);
    *(Obj3A09 **)((u8 *)arg0 + 0x331C) = o;
    Pane_SetRoot(o, 0);
    SeasonLayout_GetPicturePosition(v, 0xBD4, d[8]);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x331C), v);
    (*(Obj3A09 **)((u8 *)arg0 + 0x331C))->v3C(504.0f, 78.0f);
    void *h = Picture_AddFromFile(p, 0xBD4, d[6], 0);
    *(void **)((u8 *)arg0 + 0x3320) = h;
    Pane_SetRoot(h, 0);
    if (((s32 (*)(void *))LeagueTeamMenu_AreStartersOn)(arg0) == 0) {
        h = Picture_AddFromFile(p, 0xBD4, d[7], 0);
        *(void **)((u8 *)arg0 + 0x3324) = h;
        Pane_SetRoot(h, 0);
    }
}
#pragma cplusplus reset

extern void *SeasonTeamWordmark_New(void *, s32, s32);
extern void SeasonTeamWordmark_SetTeam(void *, s32, s32);
extern s32 lbl_1_data_128B1C;
extern s32 lbl_1_data_128B20;
void LeagueTeamMenu_BuildLogo(void *arg0) {
    void *h = Screen_GetLayer((s32)arg0, 0xB);
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));
    *(void **)((u8 *)arg0 + 0x3314) = SeasonTeamCell_New(h, 2, 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x3314), 0);
    SeasonTeamCell_SetTeam(*(void **)((u8 *)arg0 + 0x3314), *(s32 *)((u8 *)arg0 + 0x3308), 2, 0);
    SeasonLayout_GetPicturePosition(v, 0xA99, lbl_1_data_128B1C);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x3314), v);
    *(void **)((u8 *)arg0 + 0x3318) = SeasonTeamWordmark_New(h, 4, 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x3318), 0);
    SeasonTeamWordmark_SetTeam(*(void **)((u8 *)arg0 + 0x3318), *(s32 *)((u8 *)arg0 + 0x3308), 0);
    SeasonLayout_GetPicturePosition(w, 0xA99, lbl_1_data_128B20);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x3318), w);
}

extern void LeagueTeamRoster_Create(void *);
extern void LeagueTeamRoster_Destroy(void *, int);
extern void LeagueTeamRoster_Fill(void *, s32);
extern u8 *LeagueTeamRoster_GetPlayers(void *);
extern s32 LeagueTeamRoster_GetCount(void *);
extern u8 fn_1_16EA4(void *);
extern int fn_1_16EAC(void *, void *);
extern void PlayerList_SortByOrder(void *, int);

#pragma use_lmw_stmw on
void LeagueTeamMenu_FillLists(u8 *arg0, void *arg1, void *arg2) {
    u8 buf[0x27B4];
    u8 *p;
    s32 n;
    s32 i;

    LeagueTeamRoster_Create(buf);
    LeagueTeamRoster_Fill(buf, *(s32 *)(arg0 + 0x3308));
    p = LeagueTeamRoster_GetPlayers(buf);
    n = LeagueTeamRoster_GetCount(buf);
    for (i = 0; i < n; i++) {
        switch (fn_1_16EA4(p)) {
        case 1:
            fn_1_16EAC(arg1, p);
            break;
        case 2:
            fn_1_16EAC(arg2, p);
            break;
        }
        p += 0xE4;
    }
    PlayerList_SortByOrder(arg1, 1);
    PlayerList_SortByOrder(arg2, 1);
    LeagueTeamRoster_Destroy(buf, -1);
}
void LeagueTeamMenu_BuildStartersPanel(void *arg0) {
    extern const f32 lbl_1_rodata_27CB8[];

    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern void *fn_1_CC724(void *);
    extern void *LeagueStartersPanel_New(void *, void *, s32);
    extern void Pane_SetRoot(void *, s32);
    extern s32 Pane_SetPos();
    extern u32 lbl_1_data_128B24[];

    f32 v[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v, 0xBD4, (*(s32 *)lbl_1_data_128B24));
    v[0] = v[0] + lbl_1_rodata_27CB8[0];
    *(void **)((u8 *)arg0 + 0x3328) = LeagueStartersPanel_New(fn_1_CC724(arg0), arg0, *(s32 *)((u8 *)arg0 + 0x3308));
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x3328), 0);
    fn_38BA_v10(*(void **)((u8 *)arg0 + 0x3328), 1);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x3328), v);
}

const f32 lbl_1_rodata_27CB8[1] = { 337.0f };
#pragma cplusplus on
extern "C" void LeagueTeamMenu_SetStep(void *, s32);
extern "C" void LeagueTeamMenu_UpdateSlide(void *arg0) {
    Derived38BC5C *self = (Derived38BC5C *)arg0;
    self->vf1C();
    if (self->vf2C() == 0) {
        switch (LeagueTeamMenu_GetStep((u8 *)self)) {
        case 1:
            LeagueTeamMenu_SetStep(self, 3);
            break;
        case 2:
            LeagueTeamMenu_SetStep(self, 0);
            CursorFrame_SetStill(*(void **)((u8 *)self + 0x332C), 0);
            break;
        }
    }
}
#pragma cplusplus reset
void LeagueTeamMenu_UpdateStartersPanel(void *arg0) {
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    extern void LeagueTeamMenu_StartPanelOut(void *);
    extern void LeagueTeamMenu_SetStep(void *, s32);
    s32 hit = 0;
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        hit = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        hit = 1;
    }
    if (hit != 0) {
        LeagueTeamMenu_StartPanelOut(arg0);
        LeagueTeamMenu_SetStep(arg0, 2);
    }
}

#pragma cplusplus on
extern "C" void LeagueTeamMenu_StartPanelIn(Derived38BC5C *arg0) {
    extern const f32 lbl_1_rodata_27CBC;
    
    arg0->vf18(arg0->f3328);
    arg0->vf10(8, (-337.0f), lbl_1_rodata_27CAC[0]);
}

extern "C" void LeagueTeamMenu_StartPanelOut(Derived38BC5C *arg0) {

    arg0->vf18(arg0->f3328);
    arg0->vf10(8, lbl_1_rodata_27CB8[0], lbl_1_rodata_27CAC[0]);
}

#pragma cplusplus reset
void *LeaguePlayerNameMenu_New(void *arg0) {
    void *LeaguePlayerNameMenu_Create(void *);
    void *p = Memory_New(0x2F00);
    if (p != 0) {
        p = LeaguePlayerNameMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern ScreenCallback lbl_1_data_128C48[];
extern void SeasonPlayerNameMenu_Create(void *);
void *LeaguePlayerNameMenu_Create(register void *arg0) {
    SeasonPlayerNameMenu_Create(arg0);
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_128C48);
    Match_SetGameMode(2);
    return arg0;
}

extern void SeasonPlayerNameMenu_Destroy(void *, int);
s32 LeaguePlayerNameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPlayerNameMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 NameKeyboard_HasText(void *, s32);
extern "C" s32 LeaguePlayerNameMenu_OpenVoiceEditor(V388690 *arg0) {
    if (NameKeyboard_HasText(arg0, 2) == 0) {
        return 0;
    }
    arg0->vC0(0x9F, 0);
    return 1;
}
#pragma cplusplus reset

void *LeaguePlayerVoiceMenu_Create(void *);
void *LeaguePlayerNameMenu_Create(void *);
s32 NameKeyboard_HasText(void *, s32);
void *LeaguePlayerVoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeaguePlayerVoiceMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern ScreenCallback lbl_1_data_128D40[];
extern void SeasonPlayerVoiceMenu_Create(void *);
void *LeaguePlayerVoiceMenu_Create(register void *arg0) {
    SeasonPlayerVoiceMenu_Create(arg0);
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_128D40);
    Match_SetGameMode(2);
    return arg0;
}

extern void SeasonPlayerVoiceMenu_Destroy(void *, int);
s32 LeaguePlayerVoiceMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPlayerVoiceMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern const s32 lbl_1_rodata_27CC0[];
void SeasonPlayerVoiceMenu_RequestFiles(void *);
void LeaguePlayerVoiceMenu_LoadFiles(void *arg0) {
    SeasonPlayerVoiceMenu_RequestFiles(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27CC0), 1);
}

#pragma cplusplus on
extern "C" int LeaguePlayerVoiceMenu_ReturnToPlayerRoster(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x9B, 0);
    return 1;
}
#pragma cplusplus reset
void *LeagueTeamSelectMenu_Create(void *);
#pragma dont_inline on
void *LeagueTeamSelectMenu_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_128E38[];
    fn_1_CD830(arg0, 1);
    *(void **)arg0 = ((u8 *)lbl_1_data_128E38);
    *(s32 *)((u8 *)arg0 + 0x2BA4) = 0;
    return arg0;
}
#pragma dont_inline reset

void LeagueTeamSelectMenu_PlayMoveSound();
void League_MarkUnsaved(void);
void League_SetManagedTeam(u32 arg0);
void League_ClearManagedTeam(void);
void LeagueTeamCards_SetCursorStill(u8 *arg0, s32 arg1);
s32 LeagueTeamCards_MoveLeft(void *arg0);
s32 LeagueTeamSelectMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueTeamSelectMenu_New(void *arg0) {
    extern void *LeagueTeamSelectMenu_Create(void *);
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueTeamSelectMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
extern "C" void LeagueTeamSelectMenu_Release(u8 *arg0) {
    fn_1_E4D1C(arg0);
    if (*(Obj38F0D8 **)(arg0 + 0x2BA4) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2BA4);
        *(Obj38F0D8 **)(arg0 + 0x2BA4) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LeagueTeamSelectMenu_SelectOption(Fn388900Obj *arg0, s32 arg1) {
    arg0->vfC0(0x93, 0);
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    League_SetManagedTeam(arg1);
    League_MarkUnsaved();
    return 1;
}
#pragma cplusplus reset

void League_SetManagedTeam(u32 arg0) {
    gLeagueManagedTeam = arg0;
}

extern u8 gLeagueUnsaved[8];
void League_MarkUnsaved(void) {
    gLeagueUnsaved[0] = 1;
}

#pragma cplusplus on
extern "C" s32 LeagueTeamSelectMenu_GoBack(Fn388900Obj *arg0) {
    arg0->vfC0(0x1A1, 0);
    League_ClearManagedTeam();
    return 1;
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_27CD8[];
void League_ClearManagedTeam(void) {
    gLeagueManagedTeam = 0x2C;
}

void LeagueTeamSelectMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27CD8), 1);
    Screen_SetState(arg0, 2);
}

void LeagueTeamSelectMenu_BuildTeamList(void *);
void LeagueTeamSelectMenu_FillTeams(void *);
void LeagueTeamSelectMenu_Build(void *arg0) {
    fn_1_CD8D4(arg0);
    LeagueTeamSelectMenu_BuildTeamList(arg0);
    LeagueTeamSelectMenu_FillTeams(arg0);
}

void LeagueTeamSelectMenu_UpdateInput(void *);
void Screen_Update(void *);
void LeagueTeamSelectMenu_Update(void *arg0) {
    Screen_Update(arg0);
    LeagueTeamSelectMenu_UpdateInput(arg0);
}

void LeagueTeamSelectMenu_Refresh(void *arg0) {
    extern void LeagueTeamCards_ShowCursor(void *, s32);
    LeagueTeamCards_ShowCursor(*(void **)((u8 *)arg0 + 0x2BA4), 1);
}

void LeagueTeamSelectMenu_StartLeave(void *arg0) {
    LeagueTeamCards_SetCursorStill(*(u8 **)((u8 *)arg0 + 0x2BA4), 1);
}

void LeagueTeamSelectMenu_FillTeams(void *arg0) {
    extern void LeagueTeamCards_ShowLeagueTeam(u8 *, s32, s32);
    extern void LeagueTeamCards_SetName(void *, s32, s32);
    extern void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2);
    extern void LeagueTeamCards_SetIndex(void *, s32);
    extern s32 LeagueTeam_GetShortName();
    u8 *p = arg0;
    s32 i;
    s32 v;
    s32 id;
    for (i = 0; i < League_GetTeamCount(); i++) {
        LeagueTeamCards_ShowLeagueTeam(*(u8 **)(p + 0x2BA4), i, i);
        LeagueTeamCards_SetShaded(*(u8 **)(p + 0x2BA4), i, 0);
        LeagueTeamCards_SetName(*(void **)(p + 0x2BA4), i, LeagueTeam_GetShortName(i));
    }
    v = 0;
    id = Scene_GetCurrent(Scene_GetManager());
    if (Scene_HasCursor(Scene_GetManager(), id) != 0) {
        v = Scene_LoadCursor(Scene_GetManager(), id, 1);
        if ((u32)v > 5) {
            v = 0;
        }
    }
    LeagueTeamCards_SetIndex(*(void **)(p + 0x2BA4), v);
}

void LeagueTeamSelectMenu_UpdateInput(void *arg0) {
    extern s32 Input_IsRepeating(s32, s32);
    extern s32 Input_IsPressed(s32, s32);
    extern void LeagueTeamSelectMenu_MoveNext(void *);
    extern void LeagueTeamSelectMenu_MovePrevious(void *);
    extern void LeagueTeamSelectMenu_Accept(void *);
    extern void LeagueTeamSelectMenu_Cancel(void *);
    if (Input_IsRepeating(0, 2) != 0) {
        LeagueTeamSelectMenu_MoveNext(arg0);
    } else if (Input_IsRepeating(0, 3) != 0) {
        LeagueTeamSelectMenu_MovePrevious(arg0);
    } else if (Input_IsPressed(0, 4) != 0) {
        LeagueTeamSelectMenu_Accept(arg0);
    } else if (Input_IsPressed(0, 5) != 0) {
        LeagueTeamSelectMenu_Cancel(arg0);
    }
}

void LeagueTeamSelectMenu_MovePrevious(void *arg0) {
    if (LeagueTeamCards_MoveLeft(*(void **)((u8 *)arg0 + 0x2BA4)) != 0) {
        LeagueTeamSelectMenu_PlayMoveSound(arg0);
    }
}

s32 LeagueTeamCards_MoveRight(void *arg0);
void LeagueTeamSelectMenu_MoveNext(void *arg0) {
    if (LeagueTeamCards_MoveRight(*(void **)((u8 *)arg0 + 0x2BA4)) != 0) {
        LeagueTeamSelectMenu_PlayMoveSound(arg0);
    }
}

#pragma cplusplus on
extern "C" void LeagueTeamSelectMenu_Accept(void *arg0) {
    if (LeagueTeamCards_IsChosenShaded(*(void **)((u8 *)arg0 + 0x2BA4)) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else if (((Obj38C4D4 *)arg0)->vfB8(LeagueTeamCards_GetIndex(*(void **)((u8 *)arg0 + 0x2BA4))) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueTeamSelectMenu_Cancel(void *arg0) {
    if (((Obj38C4D4 *)arg0)->vfBC() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset
void LeagueTeamSelectMenu_PlayMoveSound(void) {
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

void *LeagueUniformNumberMenu_Create(void *);
void LeagueTeamSelectMenu_BuildTeamList(void *arg0) {
    extern void *Screen_GetLayer(s32, s32);
    extern void Screen_AddTitle(void *, s32, u32);
    extern void *LeagueTeamCards_New(void *, s32);
    extern void Pane_SetRoot(void *, s32);
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern s32 Pane_SetPos();
    extern void LeagueTeamCards_ShowCursor(void *, s32);
    extern u32 lbl_1_data_128E30;
    extern s32 lbl_1_data_128E34;
    f32 v[4] __attribute__((aligned(16)));
    void *b;
    Screen_GetLayer((s32)arg0, 0xC);
    b = Screen_GetLayer((s32)arg0, 0xB);
    Screen_AddTitle(arg0, 0xBD4, lbl_1_data_128E30);
    *(void **)((u8 *)arg0 + 0x2BA4) = LeagueTeamCards_New(b, 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2BA4), 0);
    SeasonLayout_GetPicturePosition(v, 0xBD4, lbl_1_data_128E34);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x2BA4), v);
    LeagueTeamCards_ShowCursor(*(void **)((u8 *)arg0 + 0x2BA4), 0);
}

void LeagueUniformNumberMenu_New(void *arg0) {
    void *p = Memory_New(0x30F0);
    if (p != 0) {
        p = LeagueUniformNumberMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void* LeagueUniformNumberMenu_Create(void* arg0) {
    void** self = arg0;
    SeasonUniformNumberMenu_Create(self);
    self[0] = &((u8 *)lbl_1_data_128F28)[0];
    return self;
}

extern void SeasonUniformNumberMenu_Destroy(void *, int);
s32 LeagueUniformNumberMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonUniformNumberMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern const s32 lbl_1_rodata_27D00[];
void SeasonUniformNumberMenu_RequestFiles(void *);
void LeagueUniformNumberMenu_LoadFiles(void *arg0) {
    SeasonUniformNumberMenu_RequestFiles(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27D00), 1);
}

void LeagueStartMenu_New(void *arg0) {
    void *p = Memory_New(0x2DC0);
    void *q = p ? LeagueStartMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}
typedef struct VObjDel44E4D4 VObjDel44E4D4;

const s32 lbl_1_rodata_27CC0[6] = { 41, 31, 3025, 515, 0, 0 };
const s32 lbl_1_rodata_27CD8[10] = { 31, 2373, 2366, 3028, 2381, 1671, 3037, 537, 0, 0 };
const s32 lbl_1_rodata_27D00[4] = { 2989, 41, 0, 0 };

Unk135C8 gLeagueInput[2];

ScreenCallback lbl_1_data_127F78[60] = {
    0, 0, (ScreenCallback)LeagueSaveScreen_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)LeagueSaveScreen_Release, (ScreenCallback)LeagueSaveScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)fn_1_230268, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)LeagueSaveScreen_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)LeagueSaveScreen_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)fn_1_CD8D8, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)SeasonScreen_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode,
};
ScreenCallback lbl_1_data_128068[76] = {
    0, 0, (ScreenCallback)LeagueFielderRoleMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)FielderRoleMenu_Release,
    (ScreenCallback)FielderRoleMenu_Init, (ScreenCallback)Screen_AreFilesReady,
    (ScreenCallback)FielderRoleMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)FielderRoleMenu_Build,
    (ScreenCallback)Screen_UpdateEnter, (ScreenCallback)FielderRoleMenu_Update,
    (ScreenCallback)Screen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState,
    (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet, (ScreenCallback)ScreenBase_UpdateHelpOverlay,
    (ScreenCallback)Screen_UpdateHide, (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)MenuScreen_CompilePictures, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)FielderRoleMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)LeagueFielderRoleMenu_SelectOption, (ScreenCallback)LeagueFielderRoleMenu_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)FielderRoleMenu_BuildParts,
    (ScreenCallback)FielderRoleMenu_DrawCursor, (ScreenCallback)FielderRoleMenu_StartScroll,
    (ScreenCallback)LeagueFielderRoleMenu_GetPlayerIds, (ScreenCallback)LeagueFielderRoleMenu_GetRosterPlayers, (ScreenCallback)LeagueFielderRoleMenu_GetRosterCount,
    (ScreenCallback)FielderRoleMenu_IsPlayerListed, (ScreenCallback)FielderRoleMenu_DrawMarks,
    (ScreenCallback)FielderRoleMenu_LoadRoles, (ScreenCallback)LeagueFielderRoleMenu_SaveFielderRoles,
    (ScreenCallback)FielderRoleMenu_DrawHelp, 0, 0, (ScreenCallback)LeagueRoster_FindRotation,
    (ScreenCallback)LeagueFielderRoleMenu_DestroyThunk, (ScreenCallback)LeagueRoster_GetPlayerId, (ScreenCallback)fn_1_107B9C,
    (ScreenCallback)LeagueRoster_GetSlot, (ScreenCallback)fn_1_107BC0, (ScreenCallback)LeagueRoster_Refresh,
    0,
};
ScreenCallback lbl_1_data_128198[56] = {
    0, 0, (ScreenCallback)LeagueRolesMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)RoleMenu_Release, (ScreenCallback)RoleMenu_Init,
    (ScreenCallback)Screen_AreFilesReady, (ScreenCallback)RoleMenu_LoadFiles,
    (ScreenCallback)Screen_WaitFiles, (ScreenCallback)Screen_StartBuild, (ScreenCallback)RoleMenu_Build,
    (ScreenCallback)Screen_UpdateEnter, (ScreenCallback)RoleMenu_Update, (ScreenCallback)Screen_UpdateLeave,
    (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet,
    (ScreenCallback)Screen_EndSheet, (ScreenCallback)ScreenBase_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)MenuScreen_CompilePictures, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)RoleMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)LeagueRolesMenu_SelectOption, (ScreenCallback)LeagueRolesMenu_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, 0,
};
s32 lbl_1_data_128278[2] = { 0x4000015c, 0 };
ScreenCallback lbl_1_data_128280[86] = {
    0, 0, (ScreenCallback)LeagueSecondOrderMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)LeagueSecondOrderMenu_Release, (ScreenCallback)LeagueSecondOrderMenu_Init,
    (ScreenCallback)Screen_AreFilesReady, (ScreenCallback)LeagueSecondOrderMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)BattingOrderMenu_Build,
    (ScreenCallback)Screen_UpdateEnter, (ScreenCallback)BattingOrderMenu_Update,
    (ScreenCallback)Screen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState,
    (ScreenCallback)LineupMenu_UpdateSheet, (ScreenCallback)Screen_EndSheet, (ScreenCallback)ScreenBase_UpdateHelpOverlay,
    (ScreenCallback)Screen_UpdateHide, (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)MenuScreen_CompilePictures, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)BattingOrderMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)BattingOrderMenu_EndSwap, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)LeagueSecondOrderMenu_SelectOption, (ScreenCallback)LeagueSecondOrderMenu_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_F68F0,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)LineupMenu_BuildParts, (ScreenCallback)fn_1_1F650,
    (ScreenCallback)BattingOrderMenu_GetTeamId, (ScreenCallback)BattingOrderMenu_ShowCardPlayer,
    (ScreenCallback)BattingOrderMenu_ShowSheetPlayer, (ScreenCallback)SecondOrderMenu_BuildOptions,
    (ScreenCallback)LeagueSecondOrderMenu_PlaceTeamName, (ScreenCallback)SecondOrderMenu_DrawAll,
    (ScreenCallback)BattingOrderMenu_DrawCards, (ScreenCallback)SecondOrderMenu_LoadOrder,
    (ScreenCallback)LeagueSecondOrderMenu_SaveOrder, (ScreenCallback)BattingOrderMenu_Exchange,
    (ScreenCallback)SecondOrderMenu_CopyOrder, (ScreenCallback)BattingOrderMenu_PasteOrder,
    (ScreenCallback)BattingOrderMenu_Undo, (ScreenCallback)BattingOrderMenu_FindBestBenchBat,
    (ScreenCallback)BattingOrderMenu_ReadTeam, (ScreenCallback)BattingOrderMenu_IsNewVisit,
    (ScreenCallback)BattingOrderMenu_IsDhLeague, 0, 0, (ScreenCallback)LeagueOrderFiles_Load, 0, 0,
    (ScreenCallback)LeagueRoster_FindRotation, (ScreenCallback)LeagueSecondOrderMenu_DestroyThunk,
    (ScreenCallback)LeagueRoster_GetPlayerId, (ScreenCallback)fn_1_107B9C,
    (ScreenCallback)LeagueRoster_GetSlot, (ScreenCallback)fn_1_107BC0, (ScreenCallback)LeagueRoster_Refresh,
    (ScreenCallback)LeagueSecondOrderMenu_GetRowInjury,
};
ScreenCallback lbl_1_data_1283D8[86] = {
    0, 0, (ScreenCallback)LeagueBattingOrderMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)LeagueBattingOrderMenu_Release, (ScreenCallback)LeagueBattingOrderMenu_Init,
    (ScreenCallback)Screen_AreFilesReady, (ScreenCallback)LeagueBattingOrderMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)BattingOrderMenu_Build,
    (ScreenCallback)Screen_UpdateEnter, (ScreenCallback)BattingOrderMenu_Update,
    (ScreenCallback)Screen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState,
    (ScreenCallback)LineupMenu_UpdateSheet, (ScreenCallback)Screen_EndSheet, (ScreenCallback)ScreenBase_UpdateHelpOverlay,
    (ScreenCallback)Screen_UpdateHide, (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)MenuScreen_CompilePictures, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)BattingOrderMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)BattingOrderMenu_EndSwap, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)LeagueBattingOrderMenu_SelectOption, (ScreenCallback)LeagueBattingOrderMenu_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_F68F0,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)LineupMenu_BuildParts, (ScreenCallback)fn_1_1F650,
    (ScreenCallback)BattingOrderMenu_GetTeamId, (ScreenCallback)BattingOrderMenu_ShowCardPlayer,
    (ScreenCallback)BattingOrderMenu_ShowSheetPlayer, (ScreenCallback)BattingOrderMenu_BuildOptions,
    (ScreenCallback)LeagueBattingOrderMenu_PlaceTeamName, (ScreenCallback)BattingOrderMenu_DrawAll,
    (ScreenCallback)BattingOrderMenu_DrawCards, (ScreenCallback)BattingOrderMenu_LoadOrder,
    (ScreenCallback)LeagueBattingOrderMenu_SaveOrder, (ScreenCallback)BattingOrderMenu_Exchange,
    (ScreenCallback)BattingOrderMenu_CopyOrder, (ScreenCallback)BattingOrderMenu_PasteOrder,
    (ScreenCallback)BattingOrderMenu_Undo, (ScreenCallback)BattingOrderMenu_FindBestBenchBat,
    (ScreenCallback)BattingOrderMenu_ReadTeam, (ScreenCallback)LeagueBattingOrderMenu_IsNotFromSecondOrder,
    (ScreenCallback)BattingOrderMenu_IsDhLeague, 0, 0, (ScreenCallback)LeagueOrderFiles_Load, 0, 0,
    (ScreenCallback)LeagueRoster_FindRotation, (ScreenCallback)LeagueBattingOrderMenu_DestroyThunk,
    (ScreenCallback)LeagueRoster_GetPlayerId, (ScreenCallback)fn_1_107B9C,
    (ScreenCallback)LeagueRoster_GetSlot, (ScreenCallback)fn_1_107BC0, (ScreenCallback)LeagueRoster_Refresh,
    (ScreenCallback)LeagueBattingOrderMenu_GetRowInjury,
};
void *lbl_1_data_128530[3] = { 0, 0, (void *)LeagueOrderFiles_Load };
ScreenCallback lbl_1_data_12853C[9] = {
    0, 0, (ScreenCallback)LeagueRoster_FindRotation, (ScreenCallback)LeagueOrderRoster_Destroy,
    (ScreenCallback)LeagueRoster_GetPlayerId, (ScreenCallback)fn_1_107B9C,
    (ScreenCallback)LeagueRoster_GetSlot, (ScreenCallback)fn_1_107BC0, (ScreenCallback)LeagueRoster_Refresh,
};
ScreenCallback lbl_1_data_128560[90] = {
    0, 0, (ScreenCallback)LeaguePitcherRoleMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)PitcherRoleMenu_Release,
    (ScreenCallback)PitcherRoleMenu_Init, (ScreenCallback)Screen_AreFilesReady,
    (ScreenCallback)PitcherRoleMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)PitcherRoleMenu_Build,
    (ScreenCallback)Screen_UpdateEnter, (ScreenCallback)PitcherRoleMenu_Update,
    (ScreenCallback)Screen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState,
    (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet, (ScreenCallback)ScreenBase_UpdateHelpOverlay,
    (ScreenCallback)Screen_UpdateHide, (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)MenuScreen_CompilePictures, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)PitcherRoleMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)LeaguePitcherRoleMenu_SelectOption, (ScreenCallback)LeaguePitcherRoleMenu_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)PitcherRoleMenu_BuildParts,
    (ScreenCallback)PitcherRoleMenu_DrawCursor, (ScreenCallback)LeaguePitcherRoleMenu_GetPlayerIds, (ScreenCallback)LeaguePitcherRoleMenu_GetPlayers,
    (ScreenCallback)LeaguePitcherRoleMenu_GetPlayerCount, (ScreenCallback)PitcherRoleMenu_IsPlayerListed,
    (ScreenCallback)PitcherRoleMenu_IsPitcher, (ScreenCallback)PitcherRoleMenu_LoadRoles,
    (ScreenCallback)PitcherRoleMenu_ResetRoles, (ScreenCallback)LeaguePitcherRoleMenu_GetRotation, (ScreenCallback)LeaguePitcherRoleMenu_GetRotationCount,
    (ScreenCallback)PitcherRoleMenu_CalcGroupPlaces, (ScreenCallback)PitcherRoleMenu_SortNodes,
    (ScreenCallback)PitcherRoleMenu_DrawGroups, (ScreenCallback)PitcherRoleMenu_FindRow,
    (ScreenCallback)PitcherRoleMenu_FindPlayer, (ScreenCallback)PitcherRoleMenu_MoveUp,
    (ScreenCallback)PitcherRoleMenu_MoveDown, (ScreenCallback)PitcherRoleMenu_MoveDropUp,
    (ScreenCallback)PitcherRoleMenu_MoveDropDown, (ScreenCallback)PitcherRoleMenu_StartScroll,
    (ScreenCallback)PitcherRoleMenu_SetHelp, (ScreenCallback)PitcherRoleMenu_DrawHelp,
    (ScreenCallback)PitcherRoleMenu_DrawCard, (ScreenCallback)LeaguePitcherRoleMenu_SavePitcherRoles, 0, 0,
    (ScreenCallback)LeagueRoster_FindRotation, (ScreenCallback)LeaguePitcherRoleMenu_DestroyThunk,
    (ScreenCallback)LeagueRoster_GetPlayerId, (ScreenCallback)fn_1_107B9C,
    (ScreenCallback)LeagueRoster_GetSlot, (ScreenCallback)fn_1_107BC0, (ScreenCallback)LeagueRoster_Refresh,
    0,
};
ScreenCallback lbl_1_data_1286C8[56] = {
    0, 0, (ScreenCallback)LeagueStrategyMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)StrategyMenu_Release, (ScreenCallback)StrategyMenu_Init,
    (ScreenCallback)Screen_AreFilesReady, (ScreenCallback)StrategyMenu_LoadFiles,
    (ScreenCallback)Screen_WaitFiles, (ScreenCallback)Screen_StartBuild, (ScreenCallback)StrategyMenu_Build,
    (ScreenCallback)Screen_UpdateEnter, (ScreenCallback)StrategyMenu_Update,
    (ScreenCallback)Screen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState,
    (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet, (ScreenCallback)ScreenBase_UpdateHelpOverlay,
    (ScreenCallback)Screen_UpdateHide, (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)MenuScreen_CompilePictures, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)StrategyMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)StrategyMenu_SelectOption, (ScreenCallback)StrategyMenu_GoBack,
    (ScreenCallback)Screen_SetNextScene, (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene,
    (ScreenCallback)fn_1_1431C, (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)LeagueStrategyMenu_GetSettings,
};
void *lbl_1_data_1287A8[4] = { 0, 0, (void *)LeagueAutoPress_Destroy, 0 };
s32 lbl_1_data_1287B8[3] = { 0x400000b0, 0x40000040, 0x40000044 };
ScreenCallback lbl_1_data_1287C4[65] = {
    0, 0, (ScreenCallback)LeagueChampionScreen_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)LeagueChampionScreen_Release, (ScreenCallback)LeagueChampionScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)LeagueChampionScreen_LoadFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)LeagueChampionScreen_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)LeagueChampionScreen_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)fn_1_CD8D8, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)LeagueChampionScreen_StartEnter,
    (ScreenCallback)fn_1_14344, (ScreenCallback)SeasonScreen_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)LeagueChampionScreen_StartLeave, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode, 0, 0, (ScreenCallback)LeagueChampionScreen_DestroyThunk, (ScreenCallback)LeagueChampionScreen_PressAcceptThunk,
    (ScreenCallback)LeagueChampionScreen_PressAccept,
};
ScreenCallback lbl_1_data_1288C8[8] = {
    0, 0, (ScreenCallback)LeaguePlayerFilter_Destroy, (ScreenCallback)LeaguePlayerFilter_IsSeasonMode, (ScreenCallback)PlayerFilter_AllowsTeam,
    (ScreenCallback)PlayerFilter_AllowsPlayer, (ScreenCallback)PlayerFilter_AllowsTrade, 0,
};
ScreenCallback lbl_1_data_1288E8[70] = {
    0, 0, (ScreenCallback)LeagueLevelsMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)fn_1_E4D1C, (ScreenCallback)SeasonScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)LeagueLevelsMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)LevelsMenu_BuildStep,
    (ScreenCallback)Screen_UpdateEnter, (ScreenCallback)LevelsMenu_Update,
    (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState,
    (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)LevelsMenu_OnEnter,
    (ScreenCallback)fn_1_14344, (ScreenCallback)LevelsMenu_OnOpen, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)LevelsMenu_OnLeave, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)LevelsMenu_ApplyAndExit, (ScreenCallback)LevelsMenu_CancelAndExit,
    (ScreenCallback)Screen_SetNextScene, (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene,
    (ScreenCallback)fn_1_1431C, (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)LevelsMenu_BuildHelpBar, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)LeagueLevelsMenu_InitLimits, (ScreenCallback)LevelsMenu_BuildButtons,
    (ScreenCallback)LevelsMenu_SetButtonDisabled, (ScreenCallback)LevelsMenu_GetButtonPos,
    (ScreenCallback)LevelsMenu_InitButtonCursor, (ScreenCallback)RosterMenu_FillColumn,
    (ScreenCallback)LevelsMenu_Confirm, (ScreenCallback)LeagueLevelsMenu_BuildPreviewCards, (ScreenCallback)LeagueLevelsMenu_SetPreviewPlayer,
    (ScreenCallback)LeagueLevelsMenu_OnAfterConfirm,
};
ScreenCallback lbl_1_data_128A00[62] = {
    0, 0, (ScreenCallback)LeaguePlayerEditSelectMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)SeasonPlayerEditSelectMenu_Release,
    (ScreenCallback)SeasonScreen_Init, (ScreenCallback)SeasonScreen_AreFilesReady,
    (ScreenCallback)LeaguePlayerEditSelectMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles, (ScreenCallback)Screen_StartBuild,
    (ScreenCallback)SeasonPlayerEditSelectMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)SeasonPlayerEditSelectMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave,
    (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet,
    (ScreenCallback)Screen_EndSheet, (ScreenCallback)SeasonScreen_UpdateHelpOverlay,
    (ScreenCallback)Screen_UpdateHide, (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume,
    (ScreenCallback)SeasonPlayerEditSelectMenu_StartEnter, (ScreenCallback)fn_1_14344,
    (ScreenCallback)SeasonPlayerEditSelectMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)SeasonPlayerEditSelectMenu_StartLeave, (ScreenCallback)fn_1_14338,
    (ScreenCallback)fn_1_14334, (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330,
    (ScreenCallback)Screen_IsLeaveOver, (ScreenCallback)LeaguePlayerEditSelectMenu_OpenEditor, (ScreenCallback)Screen_GoBack,
    (ScreenCallback)Screen_SetNextScene, (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene,
    (ScreenCallback)fn_1_1431C, (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)SeasonPlayerEditSelectMenu_RestoreRosterCursor, 0,
};
u32 lbl_1_data_128AF8[9] = {
    0x400043bc, 0x400043c0, 0x400043c4, 0x400043c8, 0x400043cc, 0x400043d0, 0x400044c4, 0x40004530, 0x400043b0
};
s32 lbl_1_data_128B1C = 0x40000114;
s32 lbl_1_data_128B20 = 0x40000110;
u32 lbl_1_data_128B24[11] = { 0x400043e0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
ScreenCallback lbl_1_data_128B50[62] = {
    0, 0, (ScreenCallback)LeagueTeamMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)LeagueTeamMenu_Release, (ScreenCallback)LeagueTeamMenu_Init,
    (ScreenCallback)Screen_AreFilesReady, (ScreenCallback)LeagueTeamMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)LeagueTeamMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)LeagueTeamMenu_Update, (ScreenCallback)Screen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)ScreenBase_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide, (ScreenCallback)fn_1_230DD0,
    (ScreenCallback)Screen_UpdateReturn, (ScreenCallback)MenuScreen_CompilePictures,
    (ScreenCallback)MenuScreen_OpenSheet, (ScreenCallback)MenuScreen_ShowSheet,
    (ScreenCallback)MenuScreen_HideSheet, (ScreenCallback)Screen_ShowMainLayers,
    (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume, (ScreenCallback)ScreenBase_OnSuspend,
    (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)LeagueTeamMenu_StartEnter, (ScreenCallback)fn_1_14344,
    (ScreenCallback)LeagueTeamMenu_Refresh, (ScreenCallback)Screen_StartSlideIn, (ScreenCallback)fn_1_14340,
    (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver, (ScreenCallback)LeagueTeamMenu_StartLeave,
    (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334, (ScreenCallback)Screen_StartSlideOut,
    (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver, (ScreenCallback)LeagueTeamMenu_SelectOption,
    (ScreenCallback)LeagueTeamMenu_GoBack, (ScreenCallback)Screen_SetNextScene, (ScreenCallback)fn_1_14320,
    (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C, (ScreenCallback)fn_1_10CA0,
    (ScreenCallback)MenuScreen_BuildBackground, (ScreenCallback)MenuScreen_BuildParts,
    (ScreenCallback)fn_1_1670C, (ScreenCallback)LeagueTeamMenu_BuildLogo, (ScreenCallback)LeagueTeamMenu_FillLists, 0, 0, 0, 0,
};
ScreenCallback lbl_1_data_128C48[62] = {
    0, 0, (ScreenCallback)LeaguePlayerNameMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)KeyboardScreen_ReceiveKey,
    (ScreenCallback)Screen_RunState, (ScreenCallback)NameKeyboard_Release, (ScreenCallback)NameKeyboard_Init,
    (ScreenCallback)Screen_AreFilesReady, (ScreenCallback)NameKeyboard_LoadFiles,
    (ScreenCallback)Screen_WaitFiles, (ScreenCallback)Screen_StartBuild, (ScreenCallback)NameKeyboard_Build,
    (ScreenCallback)Screen_UpdateEnter, (ScreenCallback)NameKeyboard_Update,
    (ScreenCallback)Screen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState,
    (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet, (ScreenCallback)ScreenBase_UpdateHelpOverlay,
    (ScreenCallback)Screen_UpdateHide, (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)MenuScreen_CompilePictures, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)NameKeyboard_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)LeaguePlayerNameMenu_OpenVoiceEditor, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)KeyboardScreen_UpdateKeyboard,
    (ScreenCallback)NameKeyboard_TypeLetter, (ScreenCallback)NameKeyboard_LeaveLetters,
    (ScreenCallback)SeasonPlayerNameMenu_LoadPlayerNames,
    (ScreenCallback)SeasonPlayerNameMenu_StorePlayerNames, (ScreenCallback)NameKeyboard_AddTitle, 0,
};
ScreenCallback lbl_1_data_128D40[60] = {
    0, 0, (ScreenCallback)LeaguePlayerVoiceMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)fn_1_E4D1C, (ScreenCallback)SeasonPlayerVoiceMenu_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)LeaguePlayerVoiceMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)SeasonPlayerVoiceMenu_Build,
    (ScreenCallback)Screen_UpdateEnter, (ScreenCallback)SeasonPlayerVoiceMenu_Update,
    (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState,
    (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)SeasonScreen_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)LeaguePlayerVoiceMenu_ReturnToPlayerRoster, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode,
};
u32 lbl_1_data_128E30 = 0x400000cc;
s32 lbl_1_data_128E34 = 0x40000040;
ScreenCallback lbl_1_data_128E38[60] = {
    0, 0, (ScreenCallback)LeagueTeamSelectMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)LeagueTeamSelectMenu_Release, (ScreenCallback)SeasonScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)LeagueTeamSelectMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)LeagueTeamSelectMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)LeagueTeamSelectMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)fn_1_CD8D8, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)LeagueTeamSelectMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)LeagueTeamSelectMenu_StartLeave, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)LeagueTeamSelectMenu_SelectOption, (ScreenCallback)LeagueTeamSelectMenu_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode,
};
ScreenCallback lbl_1_data_128F28[66] = {
    0, 0, (ScreenCallback)LeagueUniformNumberMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)SeasonUniformNumberMenu_Release,
    (ScreenCallback)SeasonScreen_Init, (ScreenCallback)SeasonScreen_AreFilesReady,
    (ScreenCallback)LeagueUniformNumberMenu_LoadFiles, (ScreenCallback)Screen_WaitFiles, (ScreenCallback)Screen_StartBuild,
    (ScreenCallback)SeasonUniformNumberMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)SeasonUniformNumberMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave,
    (ScreenCallback)ScreenBase_UpdateDone, (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet,
    (ScreenCallback)Screen_EndSheet, (ScreenCallback)SeasonScreen_UpdateHelpOverlay,
    (ScreenCallback)Screen_UpdateHide, (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild,
    (ScreenCallback)SeasonUniformNumberMenu_ShowSelectedPlayerCard, (ScreenCallback)MenuScreen_ShowSheet,
    (ScreenCallback)MenuScreen_HideSheet, (ScreenCallback)Screen_ShowMainLayers,
    (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume, (ScreenCallback)ScreenBase_OnSuspend,
    (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)SeasonUniformNumberMenu_StartEnter,
    (ScreenCallback)fn_1_14344, (ScreenCallback)SeasonUniformNumberMenu_Refresh,
    (ScreenCallback)Screen_StartSlideIn, (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C,
    (ScreenCallback)Screen_IsEnterOver, (ScreenCallback)SeasonUniformNumberMenu_StartLeave,
    (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334, (ScreenCallback)Screen_StartSlideOut,
    (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver, (ScreenCallback)fn_1_14328,
    (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene, (ScreenCallback)fn_1_14320,
    (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C, (ScreenCallback)fn_1_10CA0,
    (ScreenCallback)MenuScreen_BuildBackground, (ScreenCallback)MenuScreen_BuildParts,
    (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748, (ScreenCallback)SeasonScreen_BuildSceneHelp,
    (ScreenCallback)SeasonScreen_HasSceneHelpMode, (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)SeasonUniformNumberMenu_GetClub,
    (ScreenCallback)SeasonUniformNumberMenu_ReadRosterNumbers,
    (ScreenCallback)SeasonUniformNumberMenu_FillRosterNames,
    (ScreenCallback)SeasonUniformNumberMenu_ApplyRosterNumbers,
    (ScreenCallback)SeasonUniformNumberMenu_SaveRosterNumber, 0,
};
