/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern u32 lbl_1_data_12A150[];
extern f32 lbl_1_rodata_28068;
extern void *StretchBar_New(void *);
extern void StretchBar_SetAxis(void *, s32);
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void StretchBar_SetWidth(void *, f32);
extern void *Window_New();
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
extern void Window_AddText(void *, s32, u32, s32, u32);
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
typedef struct Obj3FF27C { char pad[0xDC]; LNode3FF27C node; } Obj3FF27C;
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
typedef struct S3AEEF4 {
    u8 b00, b01, b02, pad03;
    u16 h04, h06, h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E;
    u16 h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A;
} S3AEEF4;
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
struct VPos3A0824B {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(f32 x, f32 y);
};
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
typedef int (*GetId3FEF30)(void *);
typedef void (*Fn3FEF30)(void *);
struct Cur3FEF30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual void v44(); virtual void v48(); virtual void s17(); virtual void s18();
    virtual int v54();
};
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
class Obj4620C4 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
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
extern "C" s32 lbl_1_data_1287B8[];
extern "C" const f32 lbl_1_rodata_27C30;
extern "C" const f32 lbl_1_rodata_27C34;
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
extern u8 *gAtBat;
extern u8 *gField;
extern float lbl_1_rodata_28958;
extern float lbl_1_rodata_2895C;
extern void (*gBrokenBatFuncs[])(void);
extern const f32 lbl_1_rodata_28F40[];
extern u8 Play_IsGameEndingHomeRun(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Umpire_ShowCallText(s32);
extern void Runner_SetOut(void *);
extern void Play_DressPracticeRunner(u8);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsMinusPressed(s32);
typedef struct Rod2_38E674 { s32 v[2]; } Rod2_38E674;
typedef struct Rod4_38E674 { s32 v[4]; } Rod4_38E674;
extern void *HelpBoxHolder_Access(void *);
extern void HelpBox_SetText(void *, void *);
extern Rod2_38E674 lbl_1_rodata_27E08;
extern Rod4_38E674 lbl_1_rodata_27E10;
extern u8 lbl_1_data_132470[104];
extern f32 umpireReplayX[4];
extern f32 lbl_1_rodata_28808;
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
}
#pragma cplusplus reset
extern void Fielder_UpdateModelPos(s32);
void *LifeZoneChart_Create(void *arg0);
extern void PitchChart_AttachTo(void *, void *);
extern void LifeZoneChart_Build(void *, void *, void *);
extern void Picture_SetAutoPos(void *, s32);
extern void *Picture_ResolveData(void *, void *);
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
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
struct Obj3B2E20 {
    void *vt;
    char pad[0xE0 - 4];
    VObjDel44E4D4 *a;
    VObjDel44E4D4 *arr[6];
    VObjDel44E4D4 *b;
};
#pragma cplusplus reset
extern u8 lbl_1_data_12D218[];
#pragma cplusplus on
class Obj394D40A { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64(); };
class Obj394D40B { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); };
#pragma cplusplus reset
extern void KeyboardScreen_Create(void *);
extern void KeyboardScreen_Destroy(void *, s32);
extern u8 lbl_1_data_12D040[232];
#pragma cplusplus on
class V38FE10 { public:
virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32);
};
class Obj399564 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class Obj3B1038 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
class Obj3B2784 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); };
class V3B2854 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(s32); };
class V396F9C { public:
virtual void v08(); virtual void v0C();
virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
virtual void vB0(); virtual void vB4(); virtual int vB8(int); };
class V3B0E1C { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
#pragma cplusplus reset
extern s32 lbl_1_data_129FA4;
extern void LifeZoneChart_ShowSide(void *, s32);
extern void LeagueSetupMenu_SetStep(void *, int);
extern s32 LeagueSetupMenu_GetSelected(void *);
extern void LeagueSetupMenu_SetSelected(void *, s32, s32);
extern s32 gLeagueSetupMoves[2][18][4];
extern void LeagueSetupMenu_PlaceCursor();
extern void LeagueSetupMenu_StartSave(void *);
extern void LeagueSetupMenu_MarkQuit(u8 *);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void *Text_GetSeasonText(s32, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern s32 League_SetSkipDay(s32);
extern u8 gLeagueBackdrops[];
extern s32 LeagueTeam_GetBackdropStadium(void *);
extern void League_StartSkip(void);
extern u8 lbl_1_data_12C380[8];
extern u8 signs_3A81[16];
extern u8 lbl_1_data_12C374[12];
extern u32 lbl_1_data_128AF8[];
typedef struct { s32 a, b; } T3A5DA8;
extern s32 teamOrder3A5DA8[2];
extern const s32 lbl_1_rodata_28550[2];
extern const f32 lbl_1_rodata_28558;
extern s32 Input_GetControllerType(s32);
extern u8 lbl_1_data_129F70[20];
extern void Vec_Add(void *, void *, void *);
extern u8 lbl_1_data_129F84[32];
extern void Vec_Scale(void *, f32, void *);
extern f32 Vec_Dot2(void *, void *);
extern s32 Layout_LoadPoint(void *, s32, u32);
extern void *LeagueTeamMenu_GetOption();
void LeagueTeamMenu_GetOptionPosition(void *, u32, void *);
void LeagueInjuryCheck_UpdatePlayoff(void *);
void *InjuryRules_Get(void);
extern const f32 lbl_1_rodata_27CA4;
extern const f32 lbl_1_rodata_27CA8;
extern void CursorFrame_SetSize(void *, f32, f32);
extern void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern void *PlayerCard_GetNode(void *);
extern void CursorFrameHolder_Set(struct VObjDel44E4D4 **, struct VObjDel44E4D4 *);
extern void CursorFrame_SetSizeKind(void *, s32);
extern void *TeamListsMenu_Create(void *);
extern void Slide_Create(void *);
extern u8 lbl_1_data_128B50[248];
int CursorFrameHolder_Get_38AA84(int *arg0);
void *LeaguePlayerEditSelectMenu_Create(void *arg0);
typedef struct Ent3FB { u8 a : 5; u8 b : 3; } Ent3FB;
typedef struct Obj3FB { u8 pad0[0x90]; u8 f90; u8 pad91[0x17]; Ent3FB ent[1]; } Obj3FB;
extern f64 atan2(f64, f32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *LifeTypePanel_Create(void *);
extern void *LifeInputPanel_Create(void *);
extern void Math_ClearVec4(void *);
extern const f32 lbl_1_rodata_2874C;
extern const f32 lbl_1_rodata_28750;
extern s32 lbl_1_data_12CE9C;
extern unsigned int Node_IsVisible(void *);
void LeagueTeamEntryMenu_RefreshCursor(void *);
#pragma cplusplus on
struct Obj3B00C0 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
class Obj3A9CE4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); };
#pragma cplusplus reset
extern void ListCursor_Destroy(void *, s32);
extern void *LifeInputPanel_Destroy(void *, s32);
extern u8 lbl_1_data_1323B8[];
extern void fn_1_3FE010();
extern unsigned int lbl_1_data_12C6A8[3];
#pragma cplusplus on
class VObj3AAFAC { public: virtual void v08(s32); };
class V38AD88 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void vf28(); };
#pragma cplusplus reset
extern void Picture_SetPalettes(void *, void *);
extern void NumberText_SetColor(void *, s32);
#pragma cplusplus on
class Obj3A80D0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(s32); };
#pragma cplusplus reset
extern void TeamListsMenu_Destroy(void *, s32);
extern void TeamListsMenu_Init(void *);
extern int League_IsSeasonKind(void);
extern void LeagueTeamMenu_SetStartersOn(void *, int);
extern void Slide_SetForgetsAtEnd(void *, s32);
extern void fn_1_2419D8(void *, s32);
extern void LeagueTeamMenu_LoadCursor(void *);
void LeaguePairTable_Init(void *);
void *LeagueRoundList_Create(void *);
void LeaguePairTable_Free(void *);
typedef struct LNode3FF { struct LNode3FF *next; struct LNode3FF *prev; } LNode3FF;
typedef struct LHead3FF { u8 pad[4]; LNode3FF *first; LNode3FF *last; } LHead3FF;
#pragma cplusplus on
class Obj400270 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(void *); };
#pragma cplusplus reset
extern f32 lbl_1_rodata_28B68;
extern void Lineup_SetUnsortedTeam();
typedef struct List3FECC4 {
    void *vt;
    void *prev;
    void *next;
    s32 f0C;
    s32 f10;
    u8 f14;
} List3FECC4;
extern u8 lbl_1_data_132320[40];
#pragma cplusplus on
class Obj3FEE0C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void *v4C(); };
#pragma cplusplus reset
extern f32 baseGap_3DFF54[];
void Runner_SetDir(u32 arg0, u32 arg1);
s32 Math_GetDirTo(f32 x1, f32 y1, f32 x2, f32 y2);
extern void fn_1_3F1BCC(void);
extern u8 *lbl_1_bss_12068;
extern u8 lbl_1_bss_13640;
extern u8 lbl_1_bss_13641;
extern void (*lbl_1_data_131A20[2])(void);
typedef struct Vec3DD { f32 x, y, z; } Vec3DD;
typedef struct Obj3DD704 { u8 pad[0x34]; u8 flag : 1; } Obj3DD704;
extern Vec3DD lbl_1_data_131D58;
extern Vec3DD lbl_1_data_131D64;
typedef struct Arg3DD124 { u8 pad[4]; s32 f4; } Arg3DD124;
typedef struct Obj3DD4DC { u8 pad0[0x38]; Vec3DD vec38; u8 pad44[0x2C]; u8 f70; } Obj3DD4DC;
#pragma cplusplus on
class Obj3DD124 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(); };
#pragma cplusplus reset
extern int lbl_1_bss_1E138;
extern void *gInjuryScene;
void Motion_UpdateWallJumpLand(void);
#pragma cplusplus on
class Obj3B2A { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(s32, s32); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(s32); };
#pragma cplusplus reset
extern u32 lbl_1_data_12D128[3];
#pragma cplusplus on
class Obj3A35B8 { public: virtual void vf08(s32); };
extern u8 lbl_1_data_12D134[60];
class Obj3A317C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(void *, s32); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); };
#pragma cplusplus reset
extern u8 lbl_1_data_12BA20[96];
extern u8 lbl_1_data_12B718[64];
extern u8 lbl_1_data_12B608[256];
extern void *PlayerRankingsMenu_Create(void *, s32, s32);
extern void Motion_UpdateTrackFlyForward(void);
extern void Pane_Destroy(void *, int);
extern void NumberText_SetDecimalOrBlank();
extern s32 EarnedPoints_Get(void);
extern u8 matchTables39E[];
extern u8 brackets39E[];
extern s32 frameTex3A0[];
extern s32 framePos3A0[];
#pragma cplusplus on
class Obj3A1048 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class Obj3A1D74 { public: virtual void vf08(s32); };
#pragma cplusplus reset
#pragma cplusplus on
class Obj3A6658 { public: virtual void vf08(s32); };
class Obj3979C4 { public: virtual void v08(s32); };
class Sub38872C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void *v18(void *, u8); };
class Obj38872C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual s32 vEC(); virtual s32 vF0(); virtual s32 vF4(s32); char pad[0xFF34 - 4]; Sub38872C sub; char pad2[0x126F4 - 0xFF34 - 4]; void *list; };
extern "C" void FielderRoleMenu_KeepRoles(void *);
extern "C" void Player_GetRoleSettings(void *, s32);
#pragma cplusplus reset
extern u8 lbl_1_data_12BF88[16];
extern u8 lbl_1_data_12CC80[64];
extern u8 gLeagueSetupEnabled[36];
extern void Pane_Destroy(void *, int);
#pragma cplusplus on
class C3AE498 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual C3AE498 *v20(void *, s32); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); };
#pragma cplusplus reset
#pragma cplusplus on
class Obj3AA5 { public: virtual void vf08(s32); };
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
extern void *TeamFigureStore_GetAt(void *, u32);
extern void *TeamFigureRow_Init(void *);
extern void TeamFigure_Init(void *);
extern void *Screen_CreatePanel(void *, s32);
extern f32 lbl_1_rodata_287C8;
#pragma cplusplus on
class Obj3FF23C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); virtual s32 v40(); virtual void v44(); virtual void v48(); };
#pragma cplusplus reset
#pragma cplusplus on
class Obj3B3F { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
#pragma cplusplus reset
extern void (*gRunnerReturnSteps[4])(void);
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
typedef struct Rod28590 { s32 v[2][3]; } Rod28590;
extern Rod28590 lbl_1_rodata_28590;
extern void NumberText_SetValue(s32, s32, s32, s32);
#pragma cplusplus on
class Obj39B5F4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual s32 v2C(); };
class Obj39B4D8 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32, f32, f32); virtual void v14(); virtual void v18(s32); };
#pragma cplusplus reset
typedef s32 R39B4D8;
void LeagueOptionsMenu_ShowCursor(void *, s32);
void LeagueOptionsMenu_DrawTable(void *);
void LeagueOptionsMenu_SetStep(void *, int);
extern void League_SetStandingsEntry(s32, s32, s32);
extern void *LeagueInjuryList_FindEntry();
extern void LeagueInjuryList_CopyEntry();
extern s32 LeagueInjuryList_AddBlock(void *);
extern s32 LeagueSetupMenu_GetLastOfGroup(void *, s32);
extern s32 LeagueSetupMenu_GetFirstOfGroup(void *, s32);
extern s32 LeagueSetupMenu_IsBetween(s32, s32, s32);

extern f32 lbl_1_rodata_28E18;
extern f32 lbl_1_rodata_28ED4;
extern u8 lbl_1_data_1286C8[224];
extern u8 lbl_1_data_1287A8[16];
void LeagueInput_Reset(void);
extern void *LeagueStrategyMenu_Create(void *);
extern void LeagueTeam_GetTactics(void *);
extern void StrategyMenu_Create(void *);
extern f32 lbl_1_rodata_28DD8[];
extern f64 lbl_1_rodata_28DE0;
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern void Player_PickPositionByRank(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
extern u8 lbl_1_data_132298[];
extern const f32 lbl_1_rodata_28DE8;
extern f32 lbl_1_rodata_28EAC;
extern f32 lbl_1_rodata_28E98;
extern f64 sin(f64);
extern f64 cos(f64);
extern f32 lbl_1_rodata_28E04;
extern f32 lbl_1_rodata_28E08;
extern f32 lbl_1_rodata_28E60;
extern f32 lbl_1_rodata_28EE4;
extern f32 lbl_1_data_131F80[][2];
extern f64 sqrt(f64);
extern f32 lbl_1_data_126950[][2];
extern f32 lbl_1_data_12D9B0;
extern f32 lbl_1_data_12D9B4;
extern u8 *gField;
extern u8 *gCurrentFielder;
extern u8 *gMatch;
extern u8 *gCurrentRunner;
extern void Runner_WatchBall(void);
extern void Coach_LookAtBatter(void);
extern void Coach_PlayIdleMotion(u8);
typedef struct { u8 pad[0x5E]; u8 st; u8 pad2[0xAC - 0x5F]; } G3E4098Rec;
typedef struct { u8 pad0[0x54]; u8 f54; u8 pad1[0x2200 - 0x55]; G3E4098Rec r[1]; } G3E4098;
extern f32 lbl_1_rodata_28B10;
extern void (*gRunnerOnBaseSteps[])(void);
extern void Runner_TouchHome();
extern const f32 lbl_1_rodata_28DDC[];
extern s32 PlayScene_IsRunnerMotionDone(void *, s32);
extern void Runner_StartCoachGreeting(void);
extern void PlayScene_IsHomeArrivalDone(void *);
u8 Anim_MirrorDir(s32);
extern void PlayScene_PrepareHomeRunScene(void *, s32);
extern void PlayScene_SetRunnerMotion(void *, s32, s32);
extern void PlayScene_SetCoachMotion(void *, s32, s32);
extern f32 gBasePositions[][2];
extern void (*gBatterRunSteps[4])(void);
extern void (*gRunnerAdvanceSteps[4])(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Runner_GlanceAtBall(void);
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
extern const f32 lbl_1_rodata_289F8;
extern const f32 lbl_1_rodata_28A70;

typedef struct F3A1550 { u32 hi:8; u8 b; } F3A1550;
struct VT39 { char pad[0x10]; void (*f)(void *, int); };
struct Obj39 { struct VT39 *vt; };
typedef struct VT39D { char pad0[0xC0]; void (*fC0)(void *, s32, s32); char pad1[0x18]; s32 (*fDC)(void *); } VT39D;
typedef struct Obj39D { VT39D *vt; } Obj39D;
void *LeagueFielderMenu_Create(void *);
#pragma cplusplus on
struct V39 { virtual void v0(); virtual void v1(); virtual void v2(int); virtual void v3(); virtual void v4(int); };
#pragma cplusplus reset
void **LeagueOrderMenu_Create(void **);
extern void *ModeFormations_GetFirst(void);
extern u32 Input_IsRumbleEnabled(s32);
extern unsigned char lbl_1_data_127F78[];
extern u8 lbl_1_data_12C420[8];
extern u8 lbl_1_data_12C428[48];
extern s32 LeagueSetupMenu_GetMode(void *);
extern s32 LeagueSetup_GetSettings(void *);
extern u8 LeagueSetup_IsCpuTeam(void *, s32);
extern void LeagueTeamOptions_Copy(u8 *, u8 *__restrict);
extern s32 LeagueSetup_GetTeamOptions(void *, s32);
extern s32 LeagueSetup_CountTeams(void *);
extern s32 LeagueSetup_GetOwnerName(void);
extern s32 LeagueSetup_GetTeamId(void);
extern void League_SetTeamCount(s32);
extern void LeagueTeam_SetTeamId(s32, s32);
extern void LeagueTeam_SetShortName(void *, u16 *);
extern void *LeagueTeam_GetOptions(void);
extern void LeagueTeam_SetCpu(void *, u8);
extern void LeagueScheduleMenu_ShowDay(void *, s32);
extern void LeagueScheduleMenu_RefreshArrows(void *);
extern s32 Pane_SetPos();
extern s32 League_GetDay(void);
void LeagueScheduleMenu_PlaceCursor(void *arg0);
u8 League_GetDayCount(void *);
void LeagueScheduleMenu_SlideDayFast(void *arg0, s32 arg1);
void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2);
void LeagueScheduleMenu_SetFocus(u8 *arg0, s32 arg1);
extern u8 lbl_1_data_12B438[12];
extern u8 lbl_1_data_12AD54[12];
void *InjuryRecord_Init(void *);
void *LevelMoveRecord_Init(void *);
void *TradeRecord_Init(void *);
void InjuryRecord_InitInjury(void *);
typedef struct { u8 obj[0x24]; u8 tail[4]; } Unk39D930;
void LeagueOptionsMenu_RefreshFixedRows(void *, s32);
void AwardEntry_InitExtendedEntry(void *arg0);
void AwardEntry_LoadPlayerClubDetails(void *, void *);
void MatchPlayerRecordCache_Add(void *, void *);
extern void *memcpy(void *, const void *, unsigned long);
void *TeamIdStore_Create(void *);
void *StandingsCalc_Get(void);
extern s32 League_GetTeamCount(void *);
void StandingsEntry_Init(F3A1550 *);
extern int League_GetGamesPerTeam(void *);
typedef struct Ent3B3668 { u8 a; u32 b; u32 c; u8 d; u8 e; } Ent3B3668;
extern int LeagueTeam_GetGamesPlayed(void *);
extern int LeagueTeam_GetWins(void *);
extern int League_GetStandings(void);
extern int StandingsCalc_CalcMagicNumber(void *, int, int);
typedef struct F3AED8C { u32 pad:18; u32 v:6; u32 rest:8; } F3AED8C;
void TeamList_Clear(void *);
s32 TeamList_DestroyEnd(s32, int);
extern void fn_1_14348(void *);
extern void TeamListsMenu_Refresh(void *);
extern void fn_1_16660(void *);
extern s32 LeagueTeamMenu_GetStep(u8 *);
extern void LeagueTeamMenu_UpdateOptions(void *);
extern void LeagueTeamMenu_UpdateSlide(void *);
extern void LeagueTeamMenu_UpdateStartersPanel(void *);
extern void CursorFrame_SetStill(void *, s32);
extern u8 lbl_1_data_132170[96];
extern u8 lbl_1_data_1321D0[96];
extern u8 lbl_1_data_132230[104];
extern void LeagueOrderFiles_Load(void *, void *);
extern void *SeasonTeamLogo_New();
extern void SeasonTeamLogo_SetTeam(void *, void *, s32);
extern void *LeagueBattingOrderMenu_Create(u8 *);
extern void **LeagueOrderFiles_Create(void **);
extern char *LeagueOrderRoster_GetWorkTeam(char *);
typedef struct Tbl3889CC { s32 e[10]; } Tbl3889CC;
typedef struct Tbl39EE78 { s32 e[11]; } Tbl39EE78;
typedef struct Tbl38B0C0 { s32 e[13]; } Tbl38B0C0;
extern Tbl38B0C0 lbl_1_rodata_27C70;
extern void *TeamWordmark_GetSeasonFile(void *, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern void LeagueStartMenu_ShowOption(void *, s32);
extern void LeaguePlayoffMenu_AskQuit(void *);
extern s32 LeagueTeam_GetBackdropFile(s32);
extern Tbl39EE78 pageFiles39E;
typedef struct Rec39EE3C { u8 a; s32 b, c, d, e, f, g; } Rec39EE3C;
void LeagueGame_Copy(Rec39EE3C *, Rec39EE3C);
extern Tbl3889CC lbl_1_rodata_27BE0;
extern void *Season_GetTeamLogoFile(void *, s32);
extern unsigned char lbl_1_data_1283D8[];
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
struct S38BB { char pad[0x3340]; Obj38BB o; };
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
#pragma cplusplus on
class Obj3A2758 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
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
extern void fn_1_E4D14(void *, s32);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
extern void fn_1_10C98(void *, s32);
extern int fn_1_C4044(void);
extern void SeasonScreen_Init(void *);
int ModeMatch_HasWinner(void *arg0);
extern u8 lbl_1_data_12B410[12];
extern u8 lbl_1_data_12B3D0[64];
void *LeagueRankRowList_Create(void *);
typedef struct P3ABADC { u32 a:8; u8 b; u16 c; } P3ABADC;
extern void StandingsEntry_Set(void *, s32, u8);
void *LeagueRankRowStore_Create(void *);
extern u8 lbl_1_data_12C638[12];
void *LeagueScheduleRowStore_Create(void *);
int LeagueScheduleRowStore_Clear(void *);
void *LeagueScheduleRowList_Destroy(void *, int);
void *LeagueScheduleMenu_Create(void *);
extern u8 lbl_1_data_12C548[240];
void Slide_Destroy(void *, s32);
extern u8 lbl_1_data_129A54[212];
extern void PlainScreen_Create(void *);
extern s32 Lineup_GetMinorPitcherCount(u8);
extern s32 Lineup_GetActiveCount(u8);
extern s32 Lineup_GetMinorFielderCount(u8);
extern void *Lineup_GetPlayer(u8, s16);
extern void fn_1_77A10(void *, u8);
void LeaguePlayoffStart_ShuffleTeams(void *);
extern void Scene_ForgetAfter(void *, s32);
extern u8 lbl_1_data_129C28[24];
extern void *gStandingsCalc[];
extern void *lbl_1_bss_1ED10[];
extern void *gPlayerFilter[];
extern void *gModeMatch[];
u32 *LeagueStandingsCalc_Create(u32 *);
void **StandingsCalc_InitRoot(void **);
void Rotation_Free(void);
void StandingsCalc_Free(void);
extern void *Rotation_CreateBase(void *);
extern void CleanupList_Add(void *, void (*)(void));
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
class Obj3AAEFC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
extern u8 lbl_1_bss_13628[];
extern unsigned int lbl_1_data_12C6B4[4];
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
struct VObjDel3A2450 { virtual void v08(s32); };
#pragma cplusplus reset
extern void fn_1_E4D1C(void *);
extern s32 LeagueTeamCards_IsChosenShaded(void *);
extern s32 LeagueTeamCards_GetIndex(void *);
extern void fn_1_E4188(void *, s32);
void *LeagueTeamNameMenu_GetChosenName(u8 *arg0);
void LeagueTeamNameMenu_SetChosenName(void *arg0, s32 arg1);
void LeagueTeamNameMenu_EndEditing(void *arg0);
void LeagueTeamNameMenu_RefreshLetterSet(void *);
void fn_1_E4000(void *, void *);
extern void *LeagueStartMenu_Create(void *);
extern int League_IsMatchPlayed(s32 arg0);
extern s32 League_GetMatchesPerDay(void);
extern void LeagueMainMenu_AskSkipToPlayoff(void *);
extern s32 LeagueMainMenu_GetFocus(u8 *);
extern void LeagueMainMenu_SetSelected(u8 *, s32);
extern s32 LeagueMainMenu_GetSelected(u8 *);
extern s32 LeagueMainMenu_GetFirstSelectable(u8 *);
extern s32 LeagueMainMenu_GetLastSelectable(u8 *);
extern void LeagueMainMenu_PlayCursorSound(void *);
void Memory_DeleteArray(void *);
void LeagueSchedule_FillTable(void *);
void *TeamList_Create(void *);
void TeamList_Add(void *, void *);
void TeamList_GetFirst(void *, void *);
void *TeamList_GetTeamAtPosition(void *);
void *TeamList_AdvancePosition(void *);
void TeamList_GetEnd(void *, void *);
int TeamList_ArePositionsDifferent(void *, void *);
void *TeamList_GetBack(u8 *);
void TeamList_AddFront(void *, void *);
void TeamList_RemoveLast(void *);
void *TeamList_Destroy(void *, int);
void LeagueSchedule_ReplaceSelfPairs(u8 *, u32);
void LeagueSchedule_InitOddTable(void *);
void LeagueSchedule_FillLastTeam(u8 *);
void LeagueSchedule_InitEvenTable(void *);
s16 Math_WrapWholeDegrees(s16 x);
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
extern "C" VCls39890C *LeagueMainMatchCard_New(VCls39890C *);
extern "C" VCls39890C *LeagueScheduleMatchCard_New(VCls39890C *);
extern "C" void LeagueMatchList_AddCard(void *, void *);
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
typedef struct Unk38Vec { s32 v[3]; } Unk38Vec;
typedef struct Unk38Tbl { Unk38Vec e[3]; } Unk38Tbl;
extern Unk38Tbl lbl_1_rodata_27DD8;
typedef struct Unk3B50Tbl { Unk38Vec e[6]; } Unk3B50Tbl;
extern Unk3B50Tbl lbl_1_data_12D5D0;
extern void **fn_1_C4074(void);
extern void __ptmf_scall(void *, void *);
extern void *LeagueScheduleMatchCard_Create(void *);
extern s32 LeagueHeadToHead_GetLosses();
extern void *LeagueMatchCardStore_Create(void *);
extern void *LeagueMatchCardList_Create(void *);
extern s32 LeagueHeadToHead_GetWins();
extern void* gLeagueSave[];

extern void *Picture_AddEmpty(void);
extern void Picture_Load(void *, s32, s32);
extern u32 lbl_1_data_12B858[];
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
extern void Pane_Create(void *);
extern u32 lbl_1_data_12BB18[];
extern u32 lbl_1_data_12BAB0[];
extern u32 lbl_1_data_12B9C0[];
void *LeagueTableCell_Create(void *);
extern void *LeagueMainMenu_Create(void *);
extern void *gLeagueSaveData[];
extern s32 lbl_1_data_129E30;
extern void *LeagueTeamPicker_New(void *, void *, s32);
extern void TeamPicker_SetPos(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void fn_1_230268(void *);
u8 League_GetMagicNumber(void *arg0);
int League_GetKind(void);
extern struct Unk399118 *LeaguePlayoff_GetMatch();
extern s32 League_GetStandingsEntry(s32);
extern void MatchResult_Init(void);
extern s32 League_GetFirstTeam(void);
extern s32 League_GetSecondTeam(void);
void MatchResult_SetExtraNumber(u8 *arg0, u8 arg1);
extern s32 StandingsRow_GetTeam(void *);
extern s32 LeaguePlayoff_IsOver(void);
extern s32 LeaguePlayoff_GetTeamCount(void);
extern s32 LeaguePlayoff_GetTeam(u32 arg0);
extern s32 rand(void);
extern void *memset(void *, int, u32);
extern void LeaguePlayoff_SetTeam(void *arg0, u32 arg1);
extern s32 LeaguePlayoff_GetFinalRound();
#pragma cplusplus on
struct Unk39E010Cls {
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void *vf8(void *);
};
#pragma cplusplus reset
void LeagueStanding_Copy(s32 *arg0, s32 *arg1);
void* ModeMatch_Get(void);
void* LeagueSave_Get(void);
void LeagueSave_StartSave(void *);
void LeagueMode_WaitSave(void *);
void LeagueMode_WaitLoad(void *);
void Popup_Get(void);
int fn_1_B8908(void);
extern s32 LeagueSave_GetResult(void *);
extern void League_ClearUnsaved();
extern void ModeMatch_Reset(void *);
extern void *LeagueSetup_Get(void);
extern void Random_SkipSome(void);
extern void GameModeParts_Create(void *);
extern void *LeagueSave_New(void *);
extern void LeagueSave_ClearData();
extern void League_InitPlayerTables(void *);
extern void MatchPlayerRecordCache_Init(void);
extern void LeagueMode_ResetState(void);
extern u8 *gGameState;
extern void *gLeagueTeamBests[];
extern void *lbl_1_bss_13624[];
extern void *gLeagueSetup[];
void *LeagueSetup_Create(void *arg0);
void LeaguePlayoffScreen_UpdateInput(void *arg0);
void League_BuildMatchTeams(void);
void fn_1_CCE80(void);
u8 League_CountUserTeams(void);
void LeagueMatchPrepare_SetUniforms();
typedef struct V390B4C { void **vtbl; } V390B4C;
#pragma cplusplus on
struct V390B4Cv {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
extern u8 lbl_1_data_12B518[];
extern void fn_1_CD830(void *, s32);
extern void ListCursor_Create(void *);
typedef struct { s32 w[6]; } Blk24;
extern unsigned int lbl_1_data_1295A8[6];
extern unsigned int lbl_1_data_129590[6];
extern unsigned int lbl_1_data_129580[4];
void LeagueRoundList_InitLink(void *);
void LeagueRound_Clear(s32 *);
void LeagueRoundList_GetFirst(void *, void *);
void LeagueRoundList_Add(s32 *, Blk24 *);
void LeagueRoundList_GetEnd(void *, void *);
int LeagueRoundList_AreDifferent(void *, void *);
void *LeagueRoundList_CreateEnd(void *);
void *LeagueRoundList_CreateCopy(void *, void *);
void *LeagueRoundList_GetEntry(void *);
void *LeagueRoundList_MoveNext(void *);
void LeagueRound_Copy(void *, void *);
void *LeagueRoundList_Destroy(void *, int);
void LeagueRoundList_Clear(void *);
u8 *League_GetState(void *);
typedef struct { u8 b[16]; } Bytes16;
extern void LeagueSettings_Copy(Bytes16 *, Bytes16 *);
u8 *LeagueSetup_AccessTeam();
s32 *LeagueSetup_GetTeam(u8 *, s32);
extern u8 lbl_1_data_129C18[16];
void LeagueSetup_ResetTeams(void *);
void LeagueSetup_ResetSettings(void *);
typedef struct { s32 f00, f04, f08, f0C, f10, f14, f18; } Unk3ABC14;
#pragma cplusplus on
struct VCls396C50 {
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
    virtual void vf3C(Unk3ABC14);
};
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
extern Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);
typedef struct Date401 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
} Date401;
typedef struct Entry401 {
    u8 date[3];
    u8 a[3];
    u8 b[3];
} Entry401;
extern s8 lbl_1_bss_13680;
extern Date401 lbl_1_bss_13684;
extern Entry401 gLifeAgents[];
extern void LifeText_GetName(int, int);
#pragma cplusplus on
class C3A42 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(s32 a, s32 b = -1); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32 a, s32 b);
};
class C3A07 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(s32 a, s32 b = -1); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
class Obj3A09 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
#pragma cplusplus reset
void LeagueRankBoard_BuildParts(void *);
int LeagueRankRowStore_Push();
#pragma cplusplus on
class C3A6 {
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
#pragma cplusplus reset
typedef struct S3A6 { u8 pad[0x32f8]; void *vt2; } S3A6;
typedef struct S3A68AC { u8 pad[0x2e94]; void *vt2; } S3A68AC;
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;
void LeagueTableCell_BuildBack(O3A *);
#pragma cplusplus on
class C3A75 {
public:
    virtual void vf08(s32 a);
};
#pragma cplusplus reset
O3A *LeagueTableSelfCell_Create(O3A *arg0);
void LeagueTableSelfCell_Build(O3A *arg0);
void *LeagueTableCell_Destroy(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void *NumberText_CreateWithStyle(void *, void *, s32);
extern s32 icons_3A81[13];
extern s32 lbl_1_rodata_284B8[8];
extern void NumberText_SetAlign(void *, s32);
extern u32 lbl_1_data_12B874[];
extern u32 lbl_1_data_12B878[];
extern u32 lbl_1_data_12BAF0[];
extern void *SeasonTeamCell_New(void *, s32, u8);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
extern u32 lbl_1_data_12BAF8[];
typedef struct V3A { u32 pad[8]; void (*f20)(void *, s32, s32); u32 pad2[6]; void (*f3c)(void *); } V3A;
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

extern void* gLeagueMode[];
extern s32 LeagueMode_Start(void *);
extern void Task_Kill(void *);
extern void *Memory_NewInHeap(s32, s32);
typedef struct Pair3AB { s32 a; s32 b; } Pair3AB;
extern void *LeaguePairList_CreateLink(void *, Pair3AB);
extern void LifeMatch_AddGenerator(u8 *, void *);
void TeamList_InitPosition(int *, int);
extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
void** LeagueMode_Create(void** arg0);
void LeagueMode_Close(void);
void Rotation_GetCount(void);
void LeagueInput_Press(s32, s32);
extern void fn_1_17308(void *);
extern void Fade_UncoverFrom(s32, s32, s32, s32);
void Screen_Update(void *);
s32 LeagueAutoPress_IsCancelled(void *);
s32 LeagueAutoPress_Stop(void *);
void League_StopSkip(s32);
void LeagueAutoPress_Update(void *);
void LeagueChampionScreen_UpdateInput(void *);
void LoadingSign_Show(s32);
void fn_1_CD8D4(void *);
void Screen_SetState(void *, s32);
void *Engine_GetSound(void);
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
void *MatchPlayerRecordList_FindRecord();
s32 LeagueOptionsMenu_GetStep(void *);
s32 ListCursor_MoveUp(void *);
void LeagueStatsMenu_AfterMove(void *);
s32 ListCursor_GetIndex(void *);
void Sound_PlayEffect(void *, s32);
void *Screen_GetLayer(s32, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetKind(void *, s32);
#pragma cplusplus on
struct Unk3A2AB0 {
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
    virtual void vfB8(s32); virtual void vfBC();
};
#pragma cplusplus reset

typedef struct Unk3AF35C {
    u16 unk0;
    u16 unk2;
} Unk3AF35C;

typedef struct Unk3AF584 {
    u32 unk0;
    u32 unk4_0 : 16;
    u32 unk4_16 : 6;
    u32 unk4_22 : 10;
} Unk3AF584;

typedef struct Unk399408 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk399408;

typedef struct Unk399408Pair {
    Unk399408 e[2];
} Unk399408Pair;

extern const Unk399408Pair lbl_1_rodata_28078;

extern s32 lbl_1_bss_12060;
extern s32 lbl_1_bss_12064;

typedef struct Unk135C8 {
    u8 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14;
} Unk135C8;
extern Unk135C8 gLeagueInput[2];

typedef struct Unk399118 {
    u8 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Unk399118;
extern void LeagueChampionScreen_PressAccept(void *);

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;
/* member-function state constants {0, -1, func} of PlayTask_Create */
extern Unk3DD330 lbl_1_data_131CD4;
extern Unk3DD330 lbl_1_data_131CE0;
extern Unk3DD330 lbl_1_data_131CEC;
extern Unk3DD330 lbl_1_data_131CF8;
extern Unk3DD330 lbl_1_data_131D1C;
extern Unk3DD330 lbl_1_data_131D34;
extern Unk3DD330 lbl_1_data_131D40;
extern Unk3DD330 lbl_1_data_131D4C;
extern u8 *gMatch;
void *Play_GetScene(void);
extern float gArmThrowPace[];
void Anim_Advance(void *, int, int, int, float);
extern float lbl_1_rodata_28984;
s32 PlayScene_IsReady(void *);
void Play_Reset();
void Play_CreateMatchScene(void);
void Screen_StartFadeIn(s32);
extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

extern void ModeMatch_Create(void*);
extern void Scene_RequestReplace(void *, void *);
typedef struct Vt38FA7C { char pad[0xC4]; void *(*vfC4)(void *); } Vt38FA7C;
typedef struct Obj38FA7C { Vt38FA7C *vt; } Obj38FA7C;
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern u8 lbl_1_rodata_27C38[32];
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
extern u8 lbl_1_data_12AC88[64];
extern u8 lbl_1_data_12A7A8[264];
extern void MatchOptionsMenu_Create(void*);
extern u8 lbl_1_data_12D2E0[40];
extern void* TirednessRules_Create(void*);
extern void TirednessRules_InitBase(void*);
extern u8 lbl_1_data_129C4C[36];
extern u8 lbl_1_data_1288C8[32];
extern void fn_1_544330(void*);
extern u8 lbl_1_data_12BB70[240];
extern void *LeagueTableMenu_Create(void*);
extern u8 lbl_1_data_12B768[240];
extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);
extern u8 lbl_1_data_12AD08[64];
extern void InjuryRules_InitBase(void*);
extern u8 lbl_1_data_12ABA0[232];
extern void PointsScreen_Create(void*);
extern u8 lbl_1_data_128F28[264];
extern void SeasonUniformNumberMenu_Create(void*);
extern u8 lbl_1_data_1288E8[280];
extern void LevelsMenu_Create(void*);
extern u8 lbl_1_data_12BD58[240];
extern void SeasonTeamStatsMenu_Create(void*);
extern u8 lbl_1_data_12AD60[88];
extern void GameMode_Create(void*);
extern u8 lbl_1_data_12AAA0[248];
extern void OrderMenu_Create(void*);
extern u8 lbl_1_data_12A8B0[264];
extern void PitcherMenu_Create(void*);
void **LeagueMatchOptionsMenu_Create(void **);
extern void MatchOptionsMenu_ReadSideOptions(void *, s32, void *);
extern void Match_SetOptions(s32, void *);
extern u8 MatchOptionsMenu_GetPresetChoice(void *, s32);
extern void Match_SetOptionPreset(s32, s32);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
   void* unk74;
} Unk8003E330;
Unk8003E330* LeaguePitcherMenu_Create(Unk8003E330*);




extern u8 lbl_1_data_128A00[248];
extern void SeasonPlayerEditSelectMenu_Create(void *);
extern void Match_SetGameMode(int);
typedef struct Unk38AC14Vtbl {
    u8 pad0[0xC0];
    void (*unkC0)(void *, int, int);
} Unk38AC14Vtbl;
typedef struct Unk38AC14 {
    Unk38AC14Vtbl *vtable;
} Unk38AC14;

extern u8 lbl_1_data_128198[224];
extern void RoleMenu_Create(void*);
extern void fn_1_CD87C(void *, int);
extern void Memory_Delete(void *);
extern void RosterList_GetPlayers(void *);
extern void LeagueRoster_Destroy(void *, int);
extern void PitcherRoleMenu_Destroy(void *, int);
extern void *LeaguePitcherRoleMenu_Create(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma cplusplus on
struct V3B4698b { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(void *); };
struct V3B4698 { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(void *); };
#pragma cplusplus reset
extern void *FielderRoleMenu_Create(void *);
extern void *FielderRoleMenu_Destroy(void *, s32);
extern void *LeagueRoster_Create(void *);
extern void fn_1_107AB8(void *, void *);
extern void *League_GetManagedTeam(void);
extern unsigned char lbl_1_data_128068[];
extern u8 lbl_1_data_12B718[];
#pragma cplusplus on
struct Mem3A308C { virtual ~Mem3A308C(); };
struct Obj3A308C {
    void *vt; char pad[0xDC - 4];
    Mem3A308C *m0; Mem3A308C *m1; Mem3A308C *m2;
};
#pragma cplusplus reset
#pragma push
#pragma optimize_for_size on

#pragma pop

extern void Fielder_RaiseFootDust(s32, s32);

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

void LeagueSaveScreen_Start(void *arg0);
s32 LeagueSaveScreen_GetStep(void *arg0);
void LeagueSaveScreen_StartSaving(void *arg0);
void LeagueSaveScreen_WaitSaving(void *arg0);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern void LeagueSaveScreen_SetStep(void *, int);

#pragma dont_inline on

#pragma cplusplus on
class V388690 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };

#pragma cplusplus reset

#pragma cplusplus on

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

#pragma cplusplus on

#pragma cplusplus reset

extern void *LeagueFielderRoleMenu_Destroy(void *, s32);

#pragma dont_inline reset

extern void RoleMenu_Destroy(void *, int);

extern unsigned char lbl_1_data_128280[];
extern unsigned char lbl_1_data_127F78[];
#pragma dont_inline on

#pragma dont_inline reset
extern void *Scene_GetManager(void);
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void BattingOrderMenu_Release(void *);

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void BattingOrderMenu_KeepOrder(u8 *);
extern void LeagueOrderRoster_SaveOrders(u8 *, s32);
extern u32 *Player_GetConditionData(u32);
extern u32 Condition_GetInjury(u32 *);
extern s32 Scene_GetPrevious(void *);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *LeagueSecondOrderMenu_Create(void *);

extern s32 SecondOrderMenu_HasKeptOrder(void);
#pragma cplusplus on

#pragma cplusplus reset

extern void ArrangeTeam_CreatePlayers(void *);
extern unsigned char lbl_1_data_12853C[];

#pragma dont_inline reset

extern void fn_1_2CF18(void *, s32);

typedef struct Ent389640 {
    u16 id;
    u16 a : 4;
    u16 b : 1;
    u16 rest : 11;
} Ent389640;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *PitcherRoleMenu_Create(void *);
extern void *LeagueRoster_Create(void *);
extern void fn_1_107AB8(void *, void *);
extern void *League_GetManagedTeam(void);
extern unsigned char lbl_1_data_128560[];
#pragma dont_inline on

#pragma dont_inline reset

extern void *LeagueSecondOrderMenu_Destroy();

#pragma dont_inline on
#pragma dont_inline reset

extern void *PitcherRoleMenu_Create(void *);
extern void *LeagueRoster_Create(void *);
extern void fn_1_107AB8(void *, void *);
extern void *League_GetManagedTeam(void);
extern unsigned char lbl_1_data_128560[];

#pragma dont_inline on
#pragma cplusplus on
struct VObj {
    virtual void vf08(void *);
};

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void* RosterList_GetPlayerIds(void *);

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

extern void RosterList_GetCount(void *);

extern void RosterList_GetRotation(void *);

extern void RosterList_GetRotationCount(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PitcherRoleMenu_KeepRoles(void *);
extern "C" void Rotation_SetPitcher(void *, u16, s32);
extern "C" void Rotation_SetCount(void *, s32);
extern "C" void LeagueTeam_SetRotationTurn(void);
extern "C" void LeagueTeam_GetRotationTurn(void);
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void StrategyMenu_Destroy(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

extern void LeagueInput_SetPadOn(s32, s32);
#pragma dont_inline on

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

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Input_IsPressed(s32, s32);
#pragma dont_inline on

#pragma dont_inline reset

void LeagueInput_Reset(void);

void *LeagueChampionScreen_Create(u8 *arg0);

extern void *LeagueAutoPress_Create(void *, s32);
extern u8 lbl_1_data_1287C4[260];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void fn_1_14348(void *);

extern void Fade_CoverWith(s32, s32, s32, s32);

typedef struct Unk389F7C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Unk389F7C;
extern Unk389F7C lbl_1_rodata_27C20;
extern s32 League_GetChampion();
extern s32 League_GetTeamLogoFile(s32);
extern s32 LeagueTeam_GetBackdropFile(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 LeagueInput_IsPressed(s32, s32);
extern "C" void Fade_CoverWith(s32, s32, s32, s32);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

extern void *LeagueChampionScreen_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void MajorsPicker_ChooseMajors(void *);

extern void fn_1_5443BC(void *, int);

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

#pragma dont_inline on

#pragma dont_inline reset

extern void LevelsMenu_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class V38A98C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void *vf24(s32); };
#pragma cplusplus reset
u8 PackedPlayer_GetMainPosition();
void PlayerCard_SetSide(void *, s32, u32);
void PlayerCard_SetPackedPlayer(void *, void *, void *);
u8 Condition_GetInjuryType(u32 *);
void PlayerCard_SetInjury(void *, u8);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPlayerEditSelectMenu_Destroy(void *, int);

extern u8 lbl_1_rodata_27C58[24];
extern u8 lbl_1_data_128A00[248];
void SeasonPlayerEditSelectMenu_RequestFiles(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *LeagueTeamMenu_Create(void *);
void *Memory_New(u32);
void SeasonPlayerEditSelectMenu_Create(void *);
void Match_SetGameMode(int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TeamListsMenu_Release(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Scene_LoadCursor(void *, s32, s32);
extern void LeagueTeamMenu_SetStep(void *, s32);
extern s32 LeagueTeamMenu_GetFirstOption(void *);
extern s32 LeagueTeamMenu_GetLastOption(void *);
extern void LeagueTeamMenu_SetOption(void *, s32);

extern s32 Scene_HasCursor(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 TeamListsMenu_UpdateTabs(void *);
extern void LeagueTeamMenu_MoveRight(void *);
extern void LeagueTeamMenu_Accept(void *);
extern void LeagueTeamMenu_Cancel(void *);
extern void LeagueTeamMenu_PlaceCursor(void *);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 LeagueTeamMenu_GetLastOption(void *);
extern void LeagueTeamMenu_MoveLeft(void *);

#pragma dont_inline on

extern void Math_CopyVec4_F118(void *, void *);
extern s32 LeagueTeamMenu_GetLastOption(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_27CB0;
extern const f32 lbl_1_rodata_27CB4;
#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonTeamWordmark_New(void *, s32, s32);
extern void SeasonTeamWordmark_SetTeam(void *, s32, s32);
extern s32 lbl_1_data_128B1C;
extern s32 lbl_1_data_128B20;

extern void LeagueTeamRoster_Create(void *);
extern void LeagueTeamRoster_Destroy(void *, int);
extern void LeagueTeamRoster_Fill(void *, s32);
extern u8 *LeagueTeamRoster_GetPlayers(void *);
extern s32 LeagueTeamRoster_GetCount(void *);
extern u8 fn_1_16EA4(void *);
extern int fn_1_16EAC(void *, void *);
extern void PlayerList_SortByOrder(void *, int);

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void LeagueTeamMenu_SetStep(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_128C48[248];
extern void SeasonPlayerNameMenu_Create(void *);

extern void SeasonPlayerNameMenu_Destroy(void *, int);

#pragma cplusplus on
extern "C" s32 NameKeyboard_HasText(void *, s32);

#pragma cplusplus reset

void *LeaguePlayerVoiceMenu_Create(void *);
void *LeaguePlayerNameMenu_Create(void *);
s32 NameKeyboard_HasText(void *, s32);

extern u8 lbl_1_data_128D40[248];
extern void SeasonPlayerVoiceMenu_Create(void *);

extern void SeasonPlayerVoiceMenu_Destroy(void *, int);

extern u8 lbl_1_rodata_27CC0[24];
void SeasonPlayerVoiceMenu_RequestFiles(void *);

#pragma cplusplus on

#pragma cplusplus reset
void *LeagueTeamSelectMenu_Create(void *);
#pragma dont_inline on

#pragma dont_inline reset

void LeagueTeamSelectMenu_PlayMoveSound();
void League_MarkUnsaved(void);
void League_SetManagedTeam(u32 arg0);
void League_ClearManagedTeam(void);
void LeagueTeamCards_SetCursorStill(u8 *arg0, s32 arg1);
s32 LeagueTeamCards_MoveLeft(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 gLeagueUnsaved[8];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_27CD8[];

void LeagueTeamSelectMenu_BuildTeamList(void *);
void fn_1_CD8D4(void *);
void LeagueTeamSelectMenu_FillTeams(void *);

void LeagueTeamSelectMenu_UpdateInput(void *);
void Screen_Update(void *);

s32 LeagueTeamCards_MoveRight(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *LeagueUniformNumberMenu_Create(void *);

extern void SeasonUniformNumberMenu_Destroy(void *, int);

extern u8 lbl_1_rodata_27D00[24];
void SeasonUniformNumberMenu_RequestFiles(void *);

typedef struct VObjDel44E4D4 VObjDel44E4D4;
extern u8 lbl_1_data_129068[];
void __construct_array(void *, void *, void *, u32, u32); void NodeHolder_Init(void *, s32);

void SeasonTeamCellHolder_Init(int *, int);
void LeagueTeamTagHolder_Init(int *, int);
void StretchBarHolder_Init(int *, int);
void NumberTextHolder_Init(int *, int);

void PanelHolder_Init(int *, int);
void WindowHolder_Init(int *, int);
void PictureHolder_Init(int *, int);

typedef struct VObjDel44E4D4 VObjDel44E4D4;
void Memory_DestroyHolder(void *, s32); void SlideGroup_Destroy(void *, s32); void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 files_38CC88[24];
void fn_1_E4D1C(void *);

void fn_1_230268(void *);

#pragma cplusplus on

extern "C" s32 ListCursor_MoveDown(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void LeagueStartMenu_StartSlide(void *, s32);
extern "C" int WindowHolder_Access(int *);
extern "C" void LeagueSetup_Free(void);
extern "C" void LeagueStartMenu_SetStepMethod(Obj38DEEC *arg0, Obj38DEEC_PMF arg1);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void LeagueStartMenu_StartSlide(void *, s32);
extern "C" int WindowHolder_Access(int *);
extern "C" void *Condition_BuildTable(u32);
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

#pragma cplusplus reset

int StretchBarHolder_Get(int *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

int NumberTextHolder_Get(int *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

int PictureHolder_Get(int* arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

int PanelHolder_Get(int *);
int WindowHolder_Get(int *);
void *LeaguePlayoffScreen_Create(u8 *);

extern u8 lbl_1_data_1291AC[260];

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_27E28[24];
void fn_1_230268(void *);

void LeaguePlayoffScreen_BuildPicture(s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void LeaguePlayoffScreen_PressAccept(void *);

extern void *LeaguePlayoffScreen_Destroy();

#pragma dont_inline on

#pragma dont_inline reset

extern void LeagueDayEnd_FinishLeagueDay(void *);
extern void LeagueDayEnd_FinishPlayoffGame(void *);
void Screen_SetDone(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void LeaguePlayoff_SetTeamCount(s32 arg0);
extern "C" s32 League_IsSeasonOver(void);
extern "C" void League_SetMatchIndex(void *arg0);
extern "C" void League_SetMatch(s32 arg0, s32 arg1, void *arg2);
extern "C" void* League_GetMatchIndex(void);
extern "C" void League_AdvanceDay(void *arg0);
extern "C" void League_ClearPlayedMatches(void);
extern "C" void FatigueRules_LowerAllFatigue(void *);
extern "C" void* FatigueRules_Get(void);
extern "C" void ConditionRules_UpdateDay(void *);
extern "C" void* ConditionRules_Get(void);
extern "C" void TirednessRules_RecoverAll(void *);
extern "C" void* TirednessRules_Get(void);
extern "C" void LeagueDayEnd_UpdateRosters(void);
extern "C" int League_AreMatchesPlayed(void);
struct Obj38F594 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void f(s32, s32);
 };

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeaguePlayoff_GetCurrentMatch(u32 *arg0, void **arg1);
extern "C" void LeaguePlayoff_SetCurrentMatch(u32 arg0, void *arg1);
extern "C" void LeagueDayEnd_UpdateRosters(void);
extern "C" void *TirednessRules_Get(void);
extern "C" void *ConditionRules_Get(void);
extern "C" void *FatigueRules_Get(void);
extern "C" void LeaguePlayoff_SetMatch(s32, s32, const Unk399118 *);
extern "C" s32 LeaguePlayoff_IsOver(void);
extern "C" void ConditionRules_UpdateDay(void *);
extern "C" void FatigueRules_LowerAllFatigue(void *);
extern "C" void TirednessRules_RecoverAll(void *);
struct V38F760 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void vfC0(int, int); };

#pragma cplusplus reset


void* League_RepickCpuRosters(void);
extern void League_LowerConditionCounters(void*);

void* TirednessRules_Get(void);
extern void* gTirednessRules[];

void* ConditionRules_Get(void);
extern void* lbl_1_bss_1ED08[];

void* FatigueRules_Get(void);
extern void* gFatigueRules[];

#pragma dont_inline on

#pragma cplusplus on
extern "C" void* LeagueMode_Get(void);
extern "C" s32 LeagueMode_IsBusy(void *);
extern "C" void Screen_SetDone(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

extern u32 lbl_1_data_1295C0[];
extern u8 fn_1_CD270(void *);
extern void Screen_SetDone(void *, s32);
void LeagueMatchStart_SetPlayed(u8);

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

extern u8 lbl_1_bss_13610[8];

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 LeagueDataSetup_GetKind(void *);
extern "C" void LeagueDataSetup_StartLeague(void *);
extern "C" void *LeagueDataSetup_ConnectSaved(void);
extern "C" void EarnedPoints_Clear(void);
extern "C" void ModeMatch_Reset(void *);
extern "C" void *ModeMatch_Get(void);
extern "C" int League_GetKind(void);

#pragma cplusplus reset

#pragma dont_inline reset

extern void *LeagueRoundList_DestroyLink(void *, int);
extern void LeagueRoundList_FreeLink(void *);

void LeagueRoundList_InitPlace(int *, int);
#pragma dont_inline on

void *LeagueRoundList_CreateLink(void *, void *);

extern unsigned int lbl_1_data_129590[6];
void *LeagueRoundList_CreateLink(void *, void *);
void LeagueRound_Copy(void *, void *);

#pragma cplusplus on
struct V390474 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern unsigned int lbl_1_data_129580[4];
extern void **fn_1_C4074(void);
void LeagueRoundList_Clear(void *);

void LeagueRoundList_RemoveLast(void *);
void LeagueRoundList_GetEnd(void *, void *);
void LeagueRoundList_GetFirst(void *, void *);

#pragma cplusplus on
class V3905F8 { public: virtual void vf08(int); };

#pragma cplusplus reset

extern void *Condition_BuildTable(u32);

void LeagueInjuryCheck_UpdateLeague(void *arg0);
void Injury_PassDay(void);
void Injury_LowerNewsDays(void);
int League_AreMatchesPlayed(void);

#pragma cplusplus on
class V390990 {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(int, int);
};
extern "C" void Injury_PassDay(void);
extern "C" void Injury_LowerNewsDays(void);

#pragma cplusplus reset

void* InjuryRules_Get(void);
extern void* lbl_1_bss_1ED18[];

extern u8 lbl_1_data_129980[212];
extern void *PostGameMenu_Create(void*);
#pragma cplusplus on
class V390DC8 {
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

#pragma cplusplus reset

extern void PlainScreen_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct V391360 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};
extern "C" void LoadingSign_Show(s32);
extern "C" s32 League_IsChampionDecided(void);
extern "C" s32 LeagueChampionCheck_FindChampion(void);
extern "C" void League_SetChampion(s32);
extern "C" void League_MarkChampionDecided(void *);
extern "C" void Screen_SetDone(void *, s32);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

extern void LeagueSettings_IsConditionShown(void *);
extern void *League_GetSettings(void);
extern s32 lbl_1_rodata_27E40[4];

typedef struct T3914F0 { s32 v[4]; } T3914F0;

#pragma cplusplus on
struct V39158C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(s32); };
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Engine_GetPad(void);
extern "C" void **PadManager_GetMergedPad(s32, s32);
extern "C" void **PadManager_GetGcPad(s32, s32);
extern "C" s32 MergedPad_IsGcPadConnected(void *);
extern "C" s32 MergedPad_GetDeviceKind(void *);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

    s32* LeagueSetup_GetTeam();

extern void ConditionRules_Free(void);
extern u8 lbl_1_rodata_27E90[16];
extern u8 lbl_1_rodata_27EA0[120];
extern u8 lbl_1_rodata_27E50[64];
#pragma optimize_for_size on

#pragma optimize_for_size reset

extern u8 lbl_1_data_129C7C[52];
extern void ModeTools_InitBase(void*);

extern void ModeTools_DestroyBase(void *, int);

void* fn_1_573FA8(void);
extern void* LeagueMood_New(void*);
extern void ConditionRules_Free(void);
Unk8003E330* LeagueMood_Create(Unk8003E330*);

extern u8 lbl_1_data_12D308[104];
extern void ConditionRules_Create(void*);

extern void *LeagueStandingsCalc_New(void*);

extern u8 lbl_1_data_12B448[24];
extern void *StandingsCalc_CreateBase(void*);

extern void *StandingsCalc_DestroyRoot(void *, int);

void* fn_1_573FA8(void);
extern void *LeagueRotation_New(void*);

void* fn_1_573FA8(void);
void** LeagueTirednessRules_Create(void** arg0);
void TirednessRules_Free(void);
void* LeagueInjury_Create(void* arg0);
extern void *LeagueTirednessRules_New(void*);

extern unsigned char lbl_1_data_129C70[];

extern void *FatigueRules_Create(void *);
void TirednessRules_Free(void);
void InjuryRules_Free(void);
void FatigueRules_Free(void);

extern void *TirednessRules_DestroyBase(void *, int);

extern void *FatigueRules_New(void*);

void* fn_1_573FA8(void);
extern void *LeagueInjury_New(void*);

extern void *LeagueGameMode_New(void*);

void Season_DestroyMode(void);
void ModeMatch_Free(void);
void *LeagueGameMode_Create(void *);
u32 *LeagueMatch_Create(u32 *);
void *LeagueInjuryScreen_Create(void *);

void *LeagueInjuryList_Init(void *);
extern void *LeaguePlayerFilter_New(void*);

void PlayerFilter_Free(void);
extern void *gPlayerFilter[];

extern void *LeagueMatch_New(void*);

extern void *InjuryRules_DestroyBase(void *, int);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *LeagueInjuryList_Create(void *);
extern void SlideGroup_Create(void *);
extern void LeagueInjuryScreen_SetDay(void *, s32);
extern void LeagueInjuryList_ClearAll(void *);
extern void LeagueInjuryScreen_FillList(void *);
extern u8 lbl_1_data_129CD4[260];

extern u8 lbl_1_data_129DD8[12];

void *LeagueInjuryList_DestroyBase(void *, int);

int LeagueInjuryList_Clear(void *);

#pragma cplusplus on
extern "C" void SlideGroup_Destroy(void *, s32);
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

extern u8 lbl_1_rodata_27F18[32];
void LeagueInjuryScreen_Leave(void *);
s32 LeagueInjuryList_GetCount(void *);

int LeagueInjuryList_ReadCount(int *);
void MatchPlayerRecordList_GetRecord(void *);
void LeagueInjuryList_GetEntry(void);
void *LeagueInjuryList_GetAt(void *);
void LeagueInjuryScreen_BuildParts(void *);
void LeagueInjuryScreen_ShowTeam(void *, s32);
void LeagueInjuryScreen_ShowHeading(u8 *, s32);
void LeagueInjuryScreen_ShowText(void *, s32);
extern void SlideGroup_Add(void *, void *);

extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void LeagueInjuryScreen_SetStep(u8 *arg0, s32 arg1);

#pragma cplusplus on

extern "C" void *LeagueInjuryList_GetAt(void *);
#pragma opt_loop_invariants off
extern "C" s32 fn_392F7C_entry();

#pragma opt_loop_invariants reset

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

int MatchPlayerRecordList_GetCount(void *arg0);
extern "C" int MatchPlayerRecordList_ReadCount(int *arg0);

#pragma cplusplus reset
void* MatchPlayerRecordCache_Get(void);
extern void* lbl_1_bss_1EA38[];

int MatchPlayerRecordCache_GetCount(void *);
void MatchPlayerRecordList_GetAt(void *a, s32 b);

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset
extern s32 LeagueInjuryList_Append(void *);

extern u8 lbl_1_data_129DE4[12];
void *LeagueInjuryList_Init(void *);
void *LeagueInjuryList_InitBlock(void *);

int LeagueInjuryList_Clear(void *);
void *LeagueInjuryList_DestroyBlock(void *, s32);
void *LeagueInfoMenu_Create(void *);
extern void *lbl_1_data_129E38;
extern void PlayerRanking_Create(void *);

#pragma cplusplus on
struct VObj393BDC { virtual void vf08(int); };
struct VObj393D00 { virtual void vf08(int); };

#pragma cplusplus reset

extern u32 lbl_1_data_129DF0[3];

#pragma cplusplus on

#pragma cplusplus reset

extern void LeagueInjuryScreen_PressAccept(void *);

extern void *LeagueInjuryScreen_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern void fn_1_14348(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);
extern void fn_1_CD8D4(void *);
extern void fn_1_10C98(void *, s32);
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
extern u8 lbl_1_rodata_27F80[24];

#pragma cplusplus on

#pragma cplusplus reset
extern s32 LeagueInfoMenu_GetStep(void *);
extern void LeagueInfoMenu_UpdateInput(void *);
extern void LeagueInfoMenu_WaitTeamChange(void *);
extern void LeagueInfoMenu_StartListSlide(void *);
extern void LeagueInfoMenu_UpdateListSlide(void *);
extern void PlayerRanking_Create(void *);
extern void *lbl_1_data_129E38;

#pragma cplusplus on
class V3942C0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

extern void LeagueInfoMenu_SetStep(void *, int);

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

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

extern void TeamPicker_SetInactive(s32, s32);

#pragma dont_inline on

extern void TeamPicker_StartForward(s32);

extern u32 LeagueInfoMenu_GetList(u8 *, s32);
#pragma dont_inline on
#pragma cplusplus on

extern "C" u16 TeamPlayerStatsList_GetSelectedPlayer(u8 *);
extern "C" u16 TeamPitchList_GetSelectedPlayer(u8 *);
extern "C" void PlayerCard_ShowById(void *, u16);

extern "C" void *TabbedScrollList_GetHeaderIndex(void *);
extern "C" void TabbedScrollList_SetHeaderIndex(void *, void *);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

extern s32 TeamNews_GetInjuryCount(s32);
extern void *TeamNews_GetInjury(s32, s32);
extern void InjuryReportList_AppendReportEntry(void *, void *, s32);
extern void ScrollList_SetCount(void *, s32, s32);
#pragma cplusplus on

#pragma cplusplus on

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


struct T3950D4 { s32 v[9]; };


extern "C" void *SurfBuilder_Create(u32 size);
extern "C" void NumberText_SetSpacing(void *obj, s32 value);
extern "C" s32 lbl_1_data_129E08[];
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);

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

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 lbl_1_data_129E34;
extern "C" VObj395510 *InjuryReportList_New(void *, void *);
extern "C" VObj395510 *RosterEventList_New(void *, void *, s32);
extern "C" VObj395510 *TeamPitchList_New(void *, void *);
extern "C" VObj395510 *TeamPlayerStatsList_New(void *, void *);
extern "C" void ScrollListBase_SetBlockShoulder(void *, s32);

#pragma cplusplus reset

extern void *LeagueMainMenu_Create(void *);
extern void *gLeagueSaveData[];
extern s32 lbl_1_data_129E30;
extern void *LeagueTeamPicker_New(void *, void *, s32);
extern void TeamPicker_SetPos(void *, void *);

extern u32 lbl_1_bss_13604;

#pragma dont_inline reset

void* League_GetSaveData(void);
extern void* gLeagueSaveData[];

extern u8 lbl_1_data_129FE4[332];

#pragma cplusplus on
class D3957E8 { public: virtual ~D3957E8(); };
struct S3957E8 {
    u8 pad0[0x2BB4]; D3957E8 *a;
    u8 pad1[0x2BC4 - 0x2BB8]; D3957E8 *c4[2]; D3957E8 *cc[5];
    D3957E8 *e0; D3957E8 *e4; D3957E8 *e8; D3957E8 *ec[3]; D3957E8 *f8; D3957E8 *fc[1];
};
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
struct O395A84 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void f(s32, s32); };
extern "C" { void LeaguePlayoff_SetTeam(void *, u32); void LeaguePlayoff_SetTeamCount(s32); int League_IsMatchPlayed(s32); void League_SetMatchIndex(void *); void League_PrepareMatch(void); s32 League_IsSkipping(void); u8 League_CountUserTeams(void); void LeagueMainMenu_SetStep(void *, s32); void LeagueStartWindow_Open(void *, s32); void *Scene_GetManager(void); s32 Scene_GetCurrent(void *); void Scene_SaveCursor(void *, s32, s32); }

#pragma cplusplus reset

extern u8 lbl_1_rodata_28018[24];

void  fn_1_CD8D4(void *);
void LeagueMainMenu_BuildButtons(void *);
void LeagueMainMenu_BuildDayNumber(u8 *);
void LeagueMainMenu_BuildMatchList(u8 *);
void  LeagueMainMenu_BuildMatchCards(void *);
void  LeagueMainMenu_BuildRanking(void *);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void LeagueMainMenu_BuildCursors(void *);
void LeagueMainMenu_BuildStartWindow(void *);
void LeagueMainMenu_InitCursor(void *);
u8 League_GetSkipDay();
s32  League_GetDay(void);
int LeagueAutoPress_GetPort(int *);
void LeagueMainMenu_SetFocus(u8 *, s32);
s32  League_GetMatchesPerDay(void);
int  League_IsMatchPlayed(s32 arg0);
void  LeagueMainMenu_SetSelected(u8 *, s32);

#pragma cplusplus on
extern "C" s32 LeagueMainMenu_GetStep(u8 *);
extern "C" void LeagueMainMenu_UpdateInput(void *);
extern "C" void LeagueMainMenu_UpdateSkipAnswer(u8 *);
extern "C" void LeagueMainMenu_UpdateQuitAnswer(u8 *);
extern "C" void LeagueMainMenu_StartSave(void *);
extern "C" void LeagueMainMenu_WaitSave(void *);
class V39729C {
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
extern "C" void LeagueMainMenu_UpdateStartWindow(V39729C *);

#pragma cplusplus reset

void LeagueMainMenu_PlaceCursor(void *);
void SeasonScreen_Refresh(void *);

extern void Screen_GoToNextScene(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
void LeagueMainMenu_MoveLeft(u8 *);
void LeagueMainMenu_MoveRight(u8 *);
void LeagueMainMenu_TrySkipToPlayoff(void *);
#pragma cplusplus on
extern "C" void LeagueMainMenu_PressAccept(u8 *);
extern "C" void LeagueMainMenu_MoveUp(u8 *);
extern "C" void LeagueMainMenu_PressCancel(void *);
extern "C" void LeagueMainMenu_MoveDown(u8 *);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LeagueMainMenu_SetFocus(u8 *arg0, s32 arg1);

extern "C" s32 LeagueMainMenu_GetFirstItem(void *, s32);
extern "C" void LeagueMainMenu_SetCursor(u8 *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LeagueMainMenu_GetStep(u8 *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma cplusplus on

#pragma cplusplus reset

s32 League_GetMatchesPerDay(void);

#pragma use_lmw_stmw on

extern void NumberText_SetSpacing(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class V39729C;
extern "C" void LeagueMainMenu_UpdateInput(void *);
extern "C" void LeagueMainMenu_UpdateSkipAnswer(u8 *);
extern "C" void LeagueMainMenu_UpdateQuitAnswer(u8 *);
extern "C" void LeagueMainMenu_StartSave(void *);
extern "C" void LeagueMainMenu_WaitSave(void *);
extern "C" void LeagueMainMenu_UpdateStartWindow(V39729C *);
extern "C" void LeagueRankBoard_AddRow(void *arg0, void *arg1);
extern "C" s32 LeagueTeam_CalcGamesBehind(s32 arg0);
extern "C" void LeagueRankRow_ShowGamesBehind(char *arg0, f32 arg1);
extern u8 lbl_1_rodata_28058[];
extern "C" void LeagueRankRow_ShowMagicNumber(char *arg0, s32 arg1);
extern "C" void LeagueRankRow_ShowClinched(char *arg0);
extern "C" void LeagueRankRow_SetTeam(u8 *arg0, s32 arg1);
extern "C" void LeagueRankRow_SetPlace(u8 *arg0, s32 arg1);
extern "C" void *LeagueRankRow_New(s32 arg0);
extern u8 lbl_1_data_129FA8[];
extern "C" void *LeagueRankBoard_New(s32 arg0);

extern "C" int YesNoWindow_IsWaiting(void *);
extern "C" int YesNoWindow_ReadAnswer(void *);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset
int League_IsUnsaved(void);

#pragma use_lmw_stmw reset
int League_IsUnsaved(void);

#pragma cplusplus on
extern "C" u8 fn_1_CD270(void *);
extern "C" int LeagueStartWindow_GetResult(void *);
extern "C" void LeagueMainMenu_SetStep(void *, s32);

#pragma cplusplus reset

s32 LeagueMainMenu_GetFocus(u8 *arg0);
s32 LeagueMainMenu_GetCursorSlot(u8 *arg0, s32 arg1);

#pragma dont_inline on

#pragma dont_inline reset

extern void LeagueMainMenu_AutoPress(void *);

extern s32 LeagueMode_Start(void *);
extern void *LeagueMainMenu_Destroy(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
void* LeagueMode_Get(void);
extern void* gLeagueMode[];

extern u8 lbl_1_data_12A130[32];
extern void UpdateTask_Create(void*);

void* Scene_GetManager(void);
void MatchPlayerRecordCache_Close(void);
void LeagueSetup_Free(void);
void Scene_RequestChange(void *, s32);
void ModeMatch_Reset(void *);

void fn_1_7B450(s32);
void GameModeParts_Destroy(void);
void LeagueSave_StartSave(void *);
void LeagueMode_WaitSave(void *);
void LeagueMode_WaitLoad(void *);
void Popup_Get(void);
int fn_1_B8908(void);

extern void* SeasonSceneAudio_ApplySceneAudio(void*);

void LeagueSave_StartLoad(void *arg0);

extern void *LeagueSave_Get();
extern s32 LeagueSave_GetResult();
extern u8 lbl_1_data_12A270[];
extern void *Node_AddChild(void *);

extern unsigned char lbl_1_data_12A270[];
#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

extern "C" s32 LeagueMatchCard_GetState(void *arg0);
extern "C" void StretchBar_SetPalette(void *, s32, u32);
extern "C" u32 lbl_1_data_12A170[];
class Obj397B14 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

#pragma opt_common_subs reset
#pragma cplusplus reset

extern void StandingsNumber_StyleEqualValue(void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, void *);

extern u8 lbl_1_data_12A22C[];
extern void *LeagueMatchCard_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void LeagueMainMatchCard_BuildBackground(void *);
void LeagueMatchCard_BuildLayers(void *);
void LeagueMainMatchCard_BuildParts(void *);

extern s32 League_CountHeadToHeadGames(u8, u8);
extern void LeagueMatchCard_SetMatch();

extern void LeagueOptionsMenu_ShowCursor(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 lbl_1_data_12A1E8[];

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void LeagueScheduleMatchCard_BuildBackground(void *);
void LeagueMatchCard_BuildLayers(void *);
void LeagueScheduleMatchCard_BuildParts(void *);

extern u32 lbl_1_data_12A150[];
extern f32 lbl_1_rodata_2806C;
extern void *StretchBar_New(void *);
extern void StretchBar_SetAxis(void *, s32);
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void StretchBar_SetWidth(void *, f32);
extern void *Window_New();
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
extern void Window_AddText(void *, s32, u32, s32, u32);
extern void Window_AddPicture(void *, s32, u32, s32, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *gLeagueMatchIndex[];
#pragma dont_inline on

#pragma dont_inline reset

void* League_GetMatchIndex(void);
extern void* gLeagueMatchIndex[];

extern Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);
extern int League_IsSeasonKind(void);
extern int fn_1_268A50(void);
extern int League_IsMatchPlayed(s32 arg0);
extern s32 League_GetMatchesPerDay(void);

#pragma cplusplus on
class VCls1C_399 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32);
};
extern "C" void* LeagueNumberInput_Create(void*);

#pragma cplusplus reset

extern u8 lbl_1_data_12A300[32];
extern u8 lbl_1_data_12C398[136];
extern void* memset(void*, int, unsigned long);
extern s32 LeagueNumberInput_GetAnswer(void*);
extern void NumberText_SetValue(s32, s32, s32, s32);
void LeagueNumberInput_SetValue(void* arg0, s32 arg1);

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
Unk399118 *LeaguePlayoff_GetMatch();
void LeaguePlayoff_MarkPlayed(s32, s32);
void LeagueGame_SetScore(Unk399118 *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void LeagueNumberInput_SetAnswer(void*, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LeagueNumberInput_GetAnswer(void*);
extern "C" void LeagueNumberInput_SetValue(void*, s32);
extern "C" void LeagueNumberInput_SetStep(void*, s32);

#pragma cplusplus reset

extern void* LeagueNumberInput_Create(void*);
#pragma push
#pragma dont_inline on

extern void LeagueNumberInput_Build();

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
struct O39999C { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void f(); };
extern u8 lbl_1_data_12A480[];
extern "C" { void fn_1_CD830(void *, s32); void ListCursor_Create(void *); void Slide_Create(void *); void Slide_SetForgetsAtEnd(void *, s32); void fn_1_2419D8(void *, s32); void LeagueOptionsMenu_SetMode(void *, s32); void LeagueOptionsMenu_SetStep(void *, int); void LeagueOptionsMenu_SetFocus(void *, s32); void LeagueOptionsMenu_SetPage(void *, s32); void *memset(void *, int, unsigned long); }
struct G39999C { u8 pad[0x2D50]; u8 a[0x60]; };

#pragma cplusplus reset


extern void LeagueOptionsMenu_SetStep(void *, int);

s32 LeagueOptionsMenu_GetMode(void *arg0);

extern s32 LeagueOptionsMenu_GetMode(void *);
extern void *LeagueSetup_Get(void);
extern s32 LeagueSetup_CountTeams(void *);

extern s32 LeagueTeam_GetTeamId(void);
extern s32 LeagueSetup_GetTeamId(void);

extern s32 LeagueTeam_GetShortName();
extern s32 LeagueSetup_GetOwnerName(void);

extern s32 LeagueOptionsMenu_IsCpuTeam(void *, s32);
extern s32 LeagueOptionsMenu_GetTeamOptions(void *, s32);
extern s8 fn_1_399E0C(u8 *);
extern s8 SideOptions_GetControlType(u8 *);
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off
typedef struct S399E24 { u8 pad0[0x2BB0]; s32 n; u8 pad1[0x94]; s32 a[12]; s32 b[12]; u8 pad2[0x48]; u8 c[0x9B][1]; } S399E24;

#undef self
#pragma opt_strength_reduction reset

s32 LeagueSettings_GetRunningLevel(u8 *);
s32 LeagueSettings_GetFieldingLevel(u8 *);
s32 LeagueSettings_GetBattingLevel(u8 *);
s32 LeagueSettings_GetPitchingLevel(u8 *);

void LeagueSetup_SetCpuTeam(u8 *arg0, s32 arg1, u8 arg2);
void LeagueTeam_SetCpu(void *arg0, u8 arg1);

extern void fn_1_39A314(void *, s32);
extern void SideOptions_SetControlType(u8 *, u8);
#pragma optimize_for_size on

#pragma optimize_for_size reset

void fn_1_39A314(void *, s32);

void SideOptions_SetRunningLevel(void *, s32);

void fn_1_39A09C_dummy_unused(void);

#pragma cplusplus on

#pragma cplusplus reset

void fn_1_14348(void *);
void LeagueOptionsMenu_ShowCursor(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void LeagueOptionsMenu_LoadOptions(void *);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetLinesPerPage(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetIndex(void *, s32);
void LeagueOptionsMenu_BuildParts(void *);
void LeagueOptionsMenu_RefreshHelp(void *);
void ListCursor_Destroy(void *, s32);
void Memory_Delete(void *);

extern u8 pageFiles39A[24];

#pragma cplusplus on
extern "C" void LeagueOptionsMenu_SetFocus(void *, s32);
extern "C" void LeagueOptionsMenu_GoToFirstPage(void *);

#pragma cplusplus reset

#pragma dont_inline on

extern R39B4D8 LeagueOptionsMenu_ScrollToPage(void *, s32);

#pragma cplusplus on
extern const f32 lbl_1_rodata_28298;
extern "C" void LeagueOptionsMenu_SetPage(void *, s32);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on

extern s32 scrollTop39A;
extern s32 scrollBottom39A;
extern "C" void *ScrollBar_Add(void *, s32, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPos(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern u8 lbl_1_data_12A570[320];
extern void FielderMenu_Create(void*);

extern void FielderMenu_Destroy(void *, int);

Unk8003E330 *LeaguePreMatchMenu_Create(Unk8003E330 *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_12A6B0[248];
extern void PreMatchMenu_Create(void*);

extern void PreMatchMenu_Destroy(void *, int);

extern void PreMatchMenu_Init(void);
extern void Scene_ForgetAfter(void *, s32);
extern void *PreMatchMenu_GetFlags(void *);
extern void PreMatchMenu_SetPresetIconVisible(void *, s32);

#pragma cplusplus on
extern "C" s32 Match_GetControlMode(void);
extern "C" void Match_SetMenuSide(s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void MatchOptionsMenu_Destroy(void *, int);

extern void PitcherMenu_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern Unk8003E330 *LeagueFormationMenu_Create(Unk8003E330 *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern Unk8003E330 *LeagueFormationMenu_Create(Unk8003E330 *, s32);
extern u8 lbl_1_data_12A9B8[232];
extern void FormationMenu_Create(void *, s32);

extern void FormationMenu_Destroy(void *, int);

extern void Defense_SetCustomFormationStep(void *, u8, s32, s32, u8 *);
extern void ModeFormations_Store(void);
extern void FormationMenu_UpdateSaving(void *);

extern void ModeFormations_GetSecond(void);
extern void *ModeFormations_GetFirst(void);
extern s32 Match_GetControlMode(void);
extern void Match_SetMenuSide(s32);

extern void OrderMenu_Destroy(void *, int);

#pragma cplusplus on
class V39D05C {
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
extern "C" s32 Match_GetMenuSide(void);
extern "C" void Match_SwitchMenuSide(void);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class VObj39D {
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
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC();
};

#pragma cplusplus reset

extern void PointsScreen_Destroy(void *, int);

extern void ModeMatch_Destroy(void *, int);
extern void League_StoreMatchResult(void *, void *, s32);
extern void League_LoadTeamStats(void *, s32);
extern s32 League_CountHeadToHeadGames(u8, u8);

s32 Team_IsMlb(void *);
s32 Team_IsArrange(void *);
void LeagueSave_LoadTeamPlayers(void *, void *, void *);

extern u8 lbl_1_data_12ACC8[64];
extern void* InjuryRules_Create(void*);

extern s32 Random_GetBelow(s32);
extern unsigned char lbl_1_data_12AD48[];

#pragma dont_inline on

typedef struct { u32 hi : 4; u32 lo : 28; } Unk39D8EC;

#pragma dont_inline reset

void* League_GetSettings(void);
extern void LeagueSettings_GetInjuries(void*);

extern void *InjuryRecord_Copy();
extern int InjuryRecordStore_AddChunk(void *);

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
extern u8 lbl_1_data_12AD54[12];
#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};
#pragma cplusplus reset
void *InjuryRecord_Init(void *);
void *AwardEntry_CopyTeamEntry_39DC3C(void *, void *);
void *AwardEntry_CopyPlayerEntry(u8 *dst, u8 *src);
void *AwardEntry_CopyExtendedEntry(u8 *dst, u8 *src);

#pragma cplusplus on

#pragma cplusplus reset

extern void GameMode_Destroy(void *, int);
s32 Roster_FindPlayerSlotIndex(void *);
void *Roster_GetSlot(void *, s32);

void PackedPlayer_CalcAgeOnDate(s32, s32, s32, void *);

void Player_CalcAgeOnDate(s32, s32, s32, void *);

void Player_CalcAge(s32, s32, s32, void *, void *, void *);

#pragma cplusplus on
struct VCls39DF44 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void *vf24();
    virtual void vf28();
};
extern "C" u16 Roster_GetPlayerIdAt(void *, u32, s32);
extern "C" s32 Roster_CountPlayers(void);
extern "C" s32 LeagueTeam_GetTeamId(void);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
void LeaguePlayoff_ClearTeams(void);
void LeaguePlayoff_ClearPlayed(void);
void LeaguePlayoff_ClearMatches(void);
extern __declspec(section ".data") u32 gLeaguePlayoffRound;
void League_SetMatchIndex(void *);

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

extern void *LeaguePlayoffMenu_NewWithMode(void *, int);

extern char lbl_1_data_12B228[];
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

void LeaguePlayoffMenu_InitBracket(void *);
void SeasonScreen_Init(void *);

void LeaguePlayoffMenu_FillWinners(u8 *);

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Input_IsPressed(s32, s32);
extern "C" s32 LeaguePlayoffMenu_GetStep(void *);
extern "C" void LeaguePlayoffMenu_UpdateInput(void *);
extern "C" void LeaguePlayoffMenu_UpdateQuitAnswer(u8 *);
extern "C" void LeaguePlayoffMenu_StartSave(void *);
extern "C" void LeaguePlayoffMenu_WaitSave(void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 LeaguePlayoffMenu_FindNextMatch(void *);
extern void LeaguePlayoffMenu_PlaceCursor(void *);
extern void LeaguePlayoffMenu_MoveToMatch(void *, s32);
extern void LeaguePlayoffMenu_BuildParts(void *);
extern void LeaguePlayoffMenu_BuildCursors(void *);
extern void LeaguePlayoffMenu_BuildQuitWindow(void *);
s32 LeaguePlayoffMenu_GetFocus(void *);
void LeaguePlayoffMenu_SetFocus(void *, s32);

extern void LeaguePlayoffMenu_SetStep(void *, int);

#pragma cplusplus on
extern "C" void LeaguePlayoffMenu_GoToExitScene(Obj391 *arg0);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_strength_reduction_strict on
void NumberText_SetValue(s32, s32, s32, s32);
typedef struct T39FB78 { s32 a, b; u8 pad[0x14]; } T39FB78;
typedef struct R39FB78 { u8 a; s32 b, c, d, e, f, g; } R39FB78;
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on

#pragma cplusplus reset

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
extern "C" int LeagueStartWindow_GetResult(void *);

#pragma cplusplus reset

void *LeagueRankRowStore_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" int LeagueRankRowStore_GetCount(int *);

#pragma cplusplus reset

void LeagueRankBoard_BuildParts(void *);
extern const f32 lbl_1_rodata_28350;
extern const f32 lbl_1_rodata_28354;
extern s32 baseTex3A0[3];
extern s32 basePos3A0[1];
extern void Panel_SetPalette(void *, s32);
#pragma cplusplus on

extern u8 lbl_1_data_12B390[64];
extern "C" void *LeagueRankRow_Create(void *arg0);
class Obj3A0B { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void vf20(s32, s32); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(); };

extern s32 lbl_1_data_12B378[6];
extern "C" s32 FileData_LoadPalette(s32, s32);
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_12B41C[12];
#pragma cplusplus on
class Obj3A11 { public: virtual void vf08(s32); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
void *LeagueRankRowStore_Create(void *);
void LeagueRankRowChunk_Create(void *);

int LeagueRankRowStore_Clear(void *);
void *LeagueRankRowChunk_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_12B428[3];

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off
extern "C" s32 StandingsSortEntry_Init(s32);
extern "C" void StandingsEntry_Copy(s32 *, s32 *);
extern "C" void *LeagueTeam_GetWinRate(s32);
extern "C" void League_SetStandings(s32 *, u32);
extern "C" void StandingsCalc_SortTeams(void *, void *, u32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 League_CalcMagicNumber(void);
extern void League_SetMagicNumber(s32);

void *TeamIdStore_Destroy(void *, int);

int TeamIdStore_Push(void *, s32 *);

void TeamIdListIter_Set(void *arg0, s32 arg1, s32 arg2);

extern void *TeamIdStore_GetAt(void *, void *);
void *TeamIdListIter_GetItem();

s32 TeamIdList_GetCount(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset

int TeamIdStore_GetCount(int *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_12B460[12];
void *TeamIdStore_Create(void *);
void *TeamIdChunk_Create(void *);

int TeamIdStore_Clear(void *);
void *TeamIdChunk_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

void* StandingsCalc_Get(void);
extern void* gStandingsCalc[];

extern u32 lbl_1_data_12B46C[3];

#pragma cplusplus on

#pragma cplusplus reset

void* LeagueTeamBests_GetTable(void);
extern void* gLeagueTeamBests[];

Unk8003E330* LeagueStatsMenu_Create(Unk8003E330* arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LeagueStatsMenu_IsTeamItem(s32, u32);

#pragma cplusplus reset

extern u8 lbl_1_rodata_28368[24];

extern void LeagueStatsMenu_PlaceCursor(void *);
extern void LeagueStatsMenu_BuildButtons(void *);
extern void LeagueStatsMenu_BuildHelp(void *);
extern void LeagueStatsMenu_BuildCursor(void *);
extern void LeagueStatsMenu_InitCursor(void *);

void LeagueStatsMenu_UpdateInput(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void LeagueStatsMenu_RefreshHelp(void *);

void LeagueStatsMenu_MoveUp(void *arg0);
void LeagueStatsMenu_MoveDown(void *arg0);
void LeagueStatsMenu_MoveRight(void *arg0);
void LeagueStatsMenu_MoveLeft(void *arg0);
void LeagueStatsMenu_PressAccept(struct Unk3A2AB0 *arg0);
void LeagueStatsMenu_PressCancel(struct Unk3A2AB0 *arg0);

s32 ListCursor_MoveDown(void *);

s32 ListCursor_MoveLeft(void *);

s32 ListCursor_MoveRight(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 LeagueStatsMenu_IsListItem(s32, u32);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Pane_GetWorldPos(void *, void *);
extern s32 lbl_1_data_12B4B0[6];

void LeagueStatsMenu_RefreshHelp(void *);

extern u8 lbl_1_data_12B478[56];
void *LeagueStatsTeamButton_New(void *);
void LeagueStatsTeamButton_SetTeam(void *, s32);

extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetText(void *, void *);
extern void HelpBox_SetLines(void *, s32);
extern s32 lbl_1_data_12B4C8[];
extern s32 firstFacePos3A4[];
extern void Pane_SetPosXY(void *, f32, f32);
extern u16 lbl_1_data_12B4D0[];

extern void PlayerRankingsMenu_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct VDel3A4 {
    virtual ~VDel3A4();
    virtual void vf08(s32);
};
#pragma cplusplus reset

extern u8 lbl_1_data_12B768[240];
extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);

extern u8 lbl_1_rodata_283A8[24];

void LeagueTableMenu_UpdateInput(void *);
extern u8 lbl_1_data_12B758[16];
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
void LeagueTableMenu_PressCancel(void *);
void LeagueTableMenu_PressAccept(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_12BA20[96];
extern u8 lbl_1_data_12B758[16];
extern void LeagueTableMenu_PressCancel(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_12B960[];

#pragma cplusplus on

#pragma cplusplus reset

void LeagueTableNumberCell_Build(O3A *arg0);
#pragma cplusplus on

#pragma cplusplus reset

extern void NumberText_ResetColor(void *);
extern void NumberText_SetColor(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

void NumberText_SetAverage(void *, u16, s32);
void NumberText_SetFloat(void *, s32, s32, s32);
void NumberText_SetPercentage(void *, u16, s32);
void *LeagueTableCell_Create(void *);
extern u32 lbl_1_data_12B900[];
extern const f32 lbl_1_rodata_283C8;

void NumberText_SetEra(void *, u16, s32);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

void LeagueTableRecordCell_Build(O3A *arg0);
extern u32 lbl_1_data_12B8A0[];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueTableGapCell_Build(O3A *, s32);

#pragma cplusplus reset

void LeagueTableRecordCell_Build(O3A *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueTableHeader_Create(void *);

#pragma cplusplus reset

extern u32 lbl_1_data_12BB28[];
extern void *Memory_New(u32);
extern void *SurfBuilder_Create(u32);
extern void *Picture_AddEmpty(void);
extern void LeagueTableHeader_SetKind(void *, s32, s32);
extern void LeagueTableRowHead_SetBack(void *, s32);
extern void LeagueTableRowHead_SetPlace(void *, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);
extern void *LeagueTableRowHead_Create(O3A *);
extern void LeagueTableRowHead_SetTeam(O3A *, s32);
extern void Pane_Create(void *);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
class C3AB {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(s32, s32); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};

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

void LeagueHeadToHeadMenu_AddTitle(void *);
void LeagueTableMenu_Build(void *);
void LeagueHeadToHeadMenu_BuildTable(void *);

#pragma dont_inline reset

extern u8 lbl_1_data_12BC68[240];

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void LeagueModeStandingsMenu_AddTitle(void *);
void LeagueTableMenu_Build(void *);
void LeagueModeStandingsMenu_BuildTable(void *);

#pragma dont_inline reset

extern void SeasonTeamStatsMenu_Destroy(void *, int);

extern void SeasonTeamStatsMenu_RequestFiles(void *);
extern void __construct_array(void *, void *, void *, u32, u32);
extern u8 lbl_1_data_12BE80[240];
extern u8 lbl_1_data_12BF70[12];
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
extern void LeagueScheduleRow_BuildPlate(void *);
extern void LeagueScheduleRow_BuildMatches(u8 *);
extern void LeagueScheduleRow_LoadPalettes(u8 *);
extern void LeagueScheduleRow_SetToday(u8 *, s32);

#pragma dont_inline reset

void *TeamFigureStore_Create(void *);

void *TeamFigureStore_Destroy(void *, int);

#pragma cplusplus on
extern "C" void LeagueTableMenu_Release(void *);

#pragma cplusplus reset

#pragma dont_inline on

extern void TeamFigureList_Fill(s32, s32, void *, s32);

extern u8 *TeamFigureRow_GetFigure(void *, s32);
extern s32 TeamFigure_IsPlain(void *);
extern s32 TeamFigure_IsBest(void *);
extern s32 TeamFigure_IsWorst(void *);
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

typedef struct Obj3A5F58 {
    u8 pad0[0x2BA4];
    void *bg;
    void *row[6];
    void *cell[6][6];
} Obj3A5F58;

#pragma cplusplus on

#pragma cplusplus reset

#pragma pop
#pragma opt_strength_reduction reset
extern void *TeamFigureStore_GetRow(void *, u32);
extern void GameSummary_Release(void);

#pragma cplusplus on
extern "C" void *TeamFigureList_GetRow(void *, u32);

#pragma cplusplus reset

#pragma dont_inline reset

extern u8 lbl_1_data_12BF7C[12];
void *TeamFigureStore_Create(void *);
void *TeamFigureChunk_Create(void *);

int TeamFigureStore_Clear(void *);
void *TeamFigureChunk_Destroy(void *, s32);

void *TeamFigureStore_GetAt(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_12BF98[];
extern void GameSummary_Create(void *);

extern void GameSummary_Destroy(void *, s32);

extern void GameSummary_Init(void *);
extern void ResultScreen_SetSeasonStats(void *, u8);
extern void GameSummary_SetHeadToHead(void *, s32, s32, s32, s32);
extern void fn_1_3A6ADC(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_bss_13610[8];
int fn_1_3A6AD0(void);

extern void GameSummary_Build(void *);
extern void GameSummary_Update(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

extern void MatchResult_Create(void *);
extern void MatchResult_Destroy(void *, s32);
extern u8 lbl_1_data_12C0A8[];

extern void MatchResult_Release(void);
extern void MatchResult_Build(void);
extern void MatchResult_Init(void);
extern s32 League_GetFirstTeam(void);
extern s32 League_GetSecondTeam(void);

void MatchResult_Update(u8 *);

#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void LeagueMainMenu_Release(void *);
#pragma dont_inline on

extern void *LeagueMainMenu_Create(void *);
extern u8 lbl_1_data_12C1C0[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus off
extern void LeagueMainMenu_BuildMatchCards(void *);
extern void LeagueMainMenu_BuildRanking(void *);
extern void LeagueMatchList_SetKind(void *, s32);
extern s32 lbl_1_data_12C1B8;
extern s32 lbl_1_data_12C1BC;

#pragma cplusplus on
extern "C" s32 LeagueAutoPress_IsOn(u8 *);
extern "C" s32 LeagueAutoPress_IsCancelled(void *);
extern "C" s32 LeagueAutoPress_Stop(void *);
extern "C" void League_StopSkip(s32);
extern "C" void LeagueAutoPress_Update(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_data_12C320[];
extern void Pane_Create(void *);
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
extern u8 lbl_1_data_12C398[136];
class Obj3A76 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void vf20(s32, s32); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(); };
extern "C" void LeagueStartersPanel_Start(Obj3A76 *arg0, s32 arg1);
extern "C" void LeagueStartersPanel_BuildPanels(void *arg0);
extern "C" void LeagueStartersPanel_BuildRows(void *arg0);
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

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

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

void *LeagueScheduleRowList_Create(void *arg0);
int LeagueScheduleRowList_Clear(void *arg0);

#pragma cplusplus reset

void *LeagueScheduleRowStore_Destroy(void *, int);

s32 *LeagueScheduleRowStore_GetRow(void *, u32);
s32 LeagueScheduleMenu_GetCursor(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_284D8[24];

extern void CursorFrame_SetStill(void *, s32);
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

void LeagueScheduleMenu_PlaceCursor(void *arg0);

void LeagueScheduleMenu_RefreshCursor(u8 *arg0);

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
class V3A95C8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" s32 LeagueScheduleMenu_GetFocus(u8 *arg0);

#pragma cplusplus reset

s32 LeagueScheduleMenu_GetCursorSlot(u8 *arg0, s32 arg1);
s32 LeagueScheduleMenu_GetFirstSelectable(u8 *arg0);
s32 LeagueScheduleMenu_GetLastSelectable(u8 *arg0);
s32 LeagueScheduleMenu_GetFirstItem(u8 *arg0, s32 arg1);
s32 LeagueScheduleMenu_GetLastItem(u8 *arg0, s32 arg1);
void LeagueScheduleMenu_SetSelected(u8 *arg0, s32 arg1);
void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2);
void LeagueScheduleMenu_PlayCursorSound(void *arg0);
s32 LeagueScheduleMenu_GetSelected(u8 *arg0);

s32 LeagueScheduleMenu_StepDay(void *arg0, s32 arg1);
void LeagueScheduleMenu_StartSlide(void *arg0, s32 arg1, s32 arg2);
void LeagueScheduleMenu_PlaySlideSound(void *arg0);
void LeagueScheduleMenu_PlayFastSlideSound(void *arg0);
void LeagueScheduleMenu_SlideDay(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void LeagueScheduleMenu_ShowMessage(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *AnimatedSprite_New(void *, void *);
extern "C" void fn_1_21CC4(void *, f32);
extern "C" void AnimatedSprite_SetData(void *, s32, s32, s32, s32);

#pragma cplusplus on
extern "C" s32 LeagueScheduleMenu_GetCursor(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

u8 League_GetDayCount(void *arg0);

void LeagueScheduleMenu_SlideDayFast(void *arg0, s32 arg1);
u8 League_GetDayCount(void *);
#pragma use_lmw_stmw on

#pragma cplusplus on
class Obj3AA194 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(f32, f32, s32); virtual void vf14(); virtual void vf18(s32); };
#pragma cplusplus reset
extern f32 lbl_1_rodata_284FC;
extern f64 lbl_1_rodata_28510;
extern int LeagueScheduleRowStore_Push();
void LeagueScheduleMenu_RefreshRows(void *);
s32 LeagueScheduleMenu_IsSliding(void *);
/* The score screen: a moving list of four rows. */
typedef struct S3AA044 {
    u8 pad0[0x2C18];
    void *list;              /* 0x2C18 */
    u8 rows[0x1B4];          /* 0x2C1C: read through LeagueScheduleRowList_GetAt */
    f32 listPos[4];          /* 0x2DD0 */
    s32 rowHeight;           /* 0x2DE0 */
} S3AA044;
void LeagueScheduleMenu_SetStep(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern void LeagueScheduleMenu_SetStep(void *, int);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *MessageWindow_New(void *, s32, s32);
extern "C" s32 Window_IsMoving(void *);
extern "C" void MessageWindow_SetText(void *, void *, s32);
extern "C" void MessageWindow_Open(void *, s32, s32);
extern "C" void *LeagueSetupMenu_Create(void *, s32);

#pragma cplusplus reset

extern u8 lbl_1_data_12C644[12];
void *LeagueScheduleRowStore_Create(void *);
void *LeagueScheduleRowChunk_Create(void *);

int LeagueScheduleRowStore_Clear(void *);
s32 *LeagueScheduleRowStore_GetAt(void *, u32);
void *LeagueScheduleRowChunk_Destroy(void *, s32);

extern int LeagueScheduleRowStore_AddChunk(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_12C650[3];

#pragma cplusplus on

#pragma cplusplus reset

s32 *LeagueScheduleRowStore_GetAt(void *, u32);

extern void *LeagueSchedule_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern unsigned int lbl_1_data_12C6A8[3];

void LeagueSchedule_MakeRounds(void *);
void LeagueSchedule_MakeTable(void *);
void LeagueSchedule_RepeatRounds(void *);

void LeaguePairTable_Alloc(void *arg0, s32 n, s32 m);
void LeaguePairTable_Free(void *);
void *Memory_NewArray(u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset
void *TeamList_Create(void *);
void TeamList_Add(void *, void *);
void TeamList_GetFirst(void *, void *);
void *TeamList_GetTeamAtPosition(void *);
void *TeamList_AdvancePosition(void *);
void TeamList_GetEnd(void *, void *);
int TeamList_ArePositionsDifferent(void *, void *);
void *TeamList_GetBack(u8 *);
void TeamList_AddFront(void *, void *);
void TeamList_RemoveLast(void *);
void *TeamList_Destroy(void *, int);

void *TeamList_Create(void *);
void TeamList_Add(void *, void *);
void TeamList_GetFirst(void *, void *);
void *TeamList_GetTeamAtPosition(void *);
void *TeamList_AdvancePosition(void *);
void TeamList_GetEnd(void *, void *);
int TeamList_ArePositionsDifferent(void *, void *);
void *TeamList_GetBack(u8 *);
void TeamList_AddFront(void *, void *);
void TeamList_RemoveLast(void *);
void *TeamList_Destroy(void *, int);
void *TeamList_CreateEnd(void *);

extern unsigned char lbl_1_data_12C6C0[24];
void *TeamList_CreateEnd(void *);
void TeamList_InitLink(void *);

extern unsigned char lbl_1_data_12C6D8[];

extern void *TeamList_DestroyLink(void *, int);
extern void TeamList_FreeLink(void *);

void TeamList_Add(void *, void *);
void *TeamList_CreateLink(void *, void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
void TeamList_Clear(void *);
void TeamList_RemoveLast(void *);
void TeamList_GetEnd(void *, void *);
void TeamList_GetFirst(void *, void *);

#pragma optimize_for_size on

#pragma function_align 4

#pragma function_align reset

#pragma optimize_for_size reset
typedef struct L5D0D0_Node L5D0D0_Node;
typedef struct { s32 w[8]; } Set3AB150;

extern unsigned int lbl_1_data_12C6F0[4];
void *LeaguePairList_Create(void *);
void *LeaguePairList_CreateEnd(void *);

extern unsigned char lbl_1_data_12C700[24];
void LeaguePairList_InitLink(void *);

extern unsigned char lbl_1_data_12C718[];

extern void *LeaguePairList_DestroyLink(void *, int);
extern void LeaguePairList_FreeLink(void *);

void LeaguePairList_Clear(void *);
void *LeaguePairList_Destroy(void *, int);

void LeaguePairList_RemoveLast(void *);
#pragma cplusplus on
struct D6A40_Del { virtual ~D6A40_Del(); };
#pragma cplusplus reset
void LeaguePairList_GetEnd(void *, void *);
void LeaguePairList_GetFirst(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

void LeaguePairList_InitPosition(int *, int);

#pragma cplusplus on

#pragma cplusplus reset

typedef struct L5D0D0_Node L5D0D0_Node;
struct L5D0D0_Node { void **vtable; L5D0D0_Node *prev; L5D0D0_Node *next; };
L5D0D0_Node *LeaguePairList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1);
#pragma cplusplus on
class V3AB69C { public: virtual void vf08(int); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

void LeagueRound_SwapSides(u32 *p);

#pragma scheduling off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset

extern u8 LeagueSettings_GetSeriesLength(void *);

extern f32 lbl_1_rodata_28518;
extern void LeagueGame_Copy();

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 resources3AC[24];
extern void LeagueSetupMenu_InitCursor(void *);

void LeagueSetupMenu_BuildCursors(u8 *arg0);
void LeagueSetupMenu_BuildExtraButtons(u8 *arg0);
typedef struct T3ADA0C { s32 x, y; s32 c[12]; s32 d[12]; } T3ADA0C;
void LeagueSetupMenu_BuildOptions(u8 *arg0);
void LeagueSetupMenu_BuildGamesInput(void *arg0);
void LeagueSetupMenu_BuildHelp(void *arg0);
void LeagueSetupMenu_BuildQuitWindow(u8 *arg0);

void LeagueSetupMenu_UpdateInput(void *arg0);
void LeagueSetupMenu_UpdateGamesInput(void *arg0);
void LeagueSetupMenu_UpdateQuitAnswer(u8 *arg0);
void LeagueSetupMenu_Save(void *arg0);
void LeagueSetupMenu_WaitSave(void *arg0);
s32 LeagueSetupMenu_GetStep(void *arg0);

void LeagueSetupMenu_LoadOptions(void *);
#pragma cplusplus on

#pragma cplusplus reset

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

void LeagueSettings_SetSeriesLength(void *, s32);

void LeagueSettings_SetBattingLevel(void *, s32);

extern void LeagueSetupMenu_SetSelected(void *, s32, s32);
extern void LeagueSetupMenu_RefreshGameCount(void *);
extern s32 gLeagueSetupMoves[2][18][4];

void LeagueSetupMenu_MoveCursor(void *arg0, s32 arg1);
void LeagueSetupMenu_PressAccept(void *arg0);
void LeagueSetupMenu_PressCancel(void *arg0);

#pragma cplusplus on
extern "C" void LeagueSetupMenu_ChangeOption(void *arg0, s32 arg1);
extern "C" void LeagueNumberInput_SetStride(void *arg0, void *arg1);
extern "C" void *LeagueSetupMenu_GetOption(void *arg0, s32 arg1);
extern "C" s32 LeagueSetupMenu_IsItemEnabled(void *arg0, s32 arg1);
extern "C" void LeagueSetupMenu_AskQuit(u8 *arg0);
struct V3AD1E8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual s32 m(s32); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern const s32 lbl_1_rodata_28550[2];
extern const f32 lbl_1_rodata_28558;
extern u8 titleParts3AC[40];
extern void *Window_New(void);
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern void Window_FlushBatch(void *);
extern void StepStack_GoNextOuter(void *);
extern void LeagueSetupMenu_RefreshHelp(void *);

extern u8 screenLayout3AC[];
extern void *LeagueSetupOption_New(void *);
extern void LeagueSetupOption_SetKind(void *, s32);

#pragma dont_inline on

extern s32 LeagueSetupOption_GetKind(void *);
extern s32 LeagueSetupMenu_GetMode(void *);
extern s32 League_GetTeamCount(void *);
extern s32 LeagueSetupOption_GetFirstValueOfKind(void);
extern s32 LeagueSetupOption_GetLastValueOfKind(void *, s32);
extern s32 LeagueSetupMenu_GetGames(void *);
extern void LeagueSetupMenu_SetGames(void *, s32);
extern s32 LeagueSetup_CountTeams(void *);

#pragma dont_inline reset

extern s32 picturePos3AC[];
extern s32 lbl_1_data_12CA70[];
extern s32 lbl_1_data_12CA78[];
extern s32 LeagueSetupMenu_GetSelected(void *);

#pragma cplusplus on
extern "C" s32 EarnedPoints_Get(void);

#pragma cplusplus reset

extern void LeagueSetupMenu_SetStep(void *, int);

#pragma cplusplus on
extern "C" u8 LeagueSetupMenu_IsQuitting(u8 *);

#pragma cplusplus reset

extern int YesNoWindow_IsWaiting(void *);
extern int YesNoWindow_ReadAnswer(void *);
extern int fn_1_3996BC(void *);

extern Rod28590 lbl_1_rodata_285A8;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u32 LeagueTeam_GetEntry(s32);

void *League_GetTeamSlot(void);
s32 LeagueTeam_GetBackdropStadium(void *arg0);

extern void SeasonStats_LoadRegular(u8 *);
extern u8 gLeagueBackdrops[];
extern s32 Team_IsAllStar(s32);

extern s32 LeagueTeam_ClearStreak(s32);
extern void League_StoreMatchRuns(u8 *, u8 *, s32);
extern void SeasonStats_StoreTeam(void *);
extern void TeamRecord_StoreMatch(void *, void *, s32);
extern void League_UpdateTeamBests(void *, void *);
extern void League_UpdateStandings(void);

extern void League_StoreMatchScore(void *, void *, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32* LeagueTeam_Get();

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

void* LeagueTeam_GetOptions(void);
extern void fn_1_3AF08C(void*);

extern void Team_SetTactics();
extern void Team_GetTactics();
extern void Lineup_SetSavedRowWithoutDh();

void Rotation_GetCount(void);

extern u8 lbl_1_data_12CEA0[240];
extern void LeagueSetup_SetTeamId(void *, s32, s32);
extern void LeagueSetup_ClearTeamId(void *, s32);
s32 LeagueTeamEntryMenu_GetTeamCount(void *arg0);

#pragma cplusplus on
struct VObjDel3AF7D0 { virtual void v08(s32); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_28730[];

#pragma cplusplus on
class V3AFA68 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void LeagueTeamEntryMenu_UpdateInput();
extern void LeagueTeamEntryMenu_PlaceCursor(void *);
extern void LeagueTeamEntryMenu_ClearTeams(void *);
extern s32 LeagueTeamEntryMenu_AddTeam(void *, s32);
extern void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2);
extern void LeagueTeamCards_ShowTeam(u8 *arg0, s32 arg1, s32 arg2);
extern u8 *Arrange_GetTeam(u32 arg0);
extern void LeagueTeamCards_SetIndex(void *, s32);
extern void *LeagueTeamCards_New(void *, s32);
extern void LeagueTeamEntryMenu_SetFocus(void *, s32);
extern void LeagueTeamCards_ShowCursor(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset
extern s32 TeamGrid_IsScrolling(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void LeagueTeamEntryMenu_MoveUp(void *);
extern void LeagueTeamEntryMenu_MoveDown(void *);
extern void LeagueTeamEntryMenu_MoveRight(void *);
extern void LeagueTeamEntryMenu_MoveLeft(void *);
extern void LeagueTeamEntryMenu_PressAccept(void *);
extern void LeagueTeamEntryMenu_PressCancel(void *);

extern void LeagueTeamEntryMenu_SetFocus(void *, s32);
extern void LeagueTeamEntryMenu_PlayCursorSound(void *, s32);
extern void TeamGrid_SetIndex(void *, s32, s32);
extern s32 TeamGrid_MoveUp(void *);
extern s32 TeamGrid_MoveDown(void *);
extern s32 TeamGrid_MoveLeft(void *);
extern s32 TeamGrid_IsAtTop(void *);
extern s32 TeamGrid_IsAtBottom(void *);
s32 LeagueTeamEntryMenu_GetFocus(void *arg0);

extern s32 LeagueTeamEntryMenu_GetFocus(void *);

extern s32 TeamGrid_MoveRight(void *);

#pragma cplusplus on
extern "C" s32 TeamGrid_GetTeam(void *, s32);
extern "C" s32 LeagueTeamEntryMenu_CanGoOn(void *);
extern "C" s32 LeagueTeamEntryMenu_GetTeamCount(void *);
extern "C" s32 LeagueTeamEntryMenu_RemoveLastTeam(u8 *);
extern "C" s32 LeagueTeamEntryMenu_AddTeam(void *, s32);
extern "C" void LeagueTeamEntryMenu_SetFocus(void *, s32);

#pragma cplusplus reset

typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));
void LeagueTeamEntryMenu_RefreshCursor(void *);
unsigned int Node_IsVisible(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 TeamGrid_IsScrolling(void *);
extern u32 lbl_1_data_12CF90[];
extern s32 lbl_1_data_12CFA8;

#pragma cplusplus reset

extern u32 lbl_1_data_12CE88;
void LeagueTeamEntryMenu_SetCanGoOn(void *, s32);
s32 LeagueTeamEntryMenu_HasEnoughTeams(void *);
void LeagueTeamEntryMenu_RefreshGridCursor(void *);
void LeagueTeamEntryMenu_PlaceCursor(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2);
extern void LeagueTeamCards_ShowTeam(u8 *arg0, s32 arg1, s32 arg2);
extern void fn_1_244AE8(void *, s32);
extern char lbl_1_data_12CFE4[];

extern const f32 lbl_1_rodata_28754;
extern s32 lbl_1_data_12CE8C[];
extern void *TeamGrid_New(void *, void *, void *, void *, void *, void *, void *, void *, f32);
extern void fn_1_3EAEC(void *, s32);
extern void TeamGrid_SetCursorTag(void *, s32, s32);
s32 TeamGrid_SetPosition(void *);

s32 Pane_SetPos(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueTeamCard_Build(void *, s32);

extern "C" void LeagueTeamCard_BuildNumber(u8 *arg0, s32 arg1);
extern "C" void LeagueTeamCard_BuildLogo(void *arg0, s32 arg1);
extern "C" void LeagueTeamCard_BuildName(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void LeagueTeamCard_BuildShade(void *arg0, u32 arg1);
extern "C" void LeagueTeamCard_BuildFrame(void *arg0, u32 arg1);
extern "C" void LeagueTeamCard_ShowEmpty(u8 *arg0);

#pragma cplusplus reset

extern void *SeasonTeamCell_New(void *, s32, u8);
extern u32 lbl_1_data_12CFC4;
extern u32 lbl_1_data_12CFAC[3];

extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
extern u32 lbl_1_data_12CFC8;
extern u32 lbl_1_data_12CFB8[];

extern s16 lbl_1_data_12CFD8[];
#pragma cplusplus on

#pragma cplusplus reset

extern s16 lbl_1_data_12CFCC[];
#pragma cplusplus on

#pragma cplusplus reset

void LeagueTeamNamePlate_SetText(void *arg0, s32 arg1);

extern void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
void LeagueTeamNamePlate_SetBack(void *arg0, s32 arg1);
#pragma cplusplus on

#pragma cplusplus reset

extern void *LeagueTeamNameMenu_Create(void *);

#pragma cplusplus on
extern "C" void KeyboardScreen_Release(void *);
struct Obj3B11BC {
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
extern "C" void KeyboardScreen_Init(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueSetup_Get(void);
extern "C" s32 LeagueSetup_CountTeams(void *);
extern "C" void LeagueSetup_SetOwnerName(u8 *, s32, u16 *);

#pragma cplusplus reset
extern void LeagueTeamNameMenu_SetFocus(void *, int);
extern s32 LeagueTeamNameMenu_GetFocus(void *);
extern s32 LeagueTeamNameMenu_GetButton(void *);
void LeagueTeamNameMenu_PlaceCursor(void *);
void LeagueTeamNameMenu_RefreshCursor(void *);
extern void LeagueTeamNameMenu_PlayCursorSound(void *);
extern void LeagueTeamNameMenu_SetButton(void *, s32);
extern void *fn_1_CA6F4(void *);
extern void *fn_1_CA6FC(void *);
extern void Keyboard_GoToLastColumn(void *);
extern void TextField_CursorLeft(void *);
extern s32 TextField_GetCursor(void *);
extern void TextField_EraseAt(void *, s32);
extern u8 lbl_1_rodata_28760[];

#pragma cplusplus off
extern s32 Input_IsDeletePressed(s32);
extern s32 KeyboardScreen_UpdateKeyboard(void *, s32);
extern s32 Keyboard_IsShowingVariants(void *);
extern void LeagueTeamNameMenu_UpdateInput(void *);
extern void LeagueTeamNameMenu_EraseLetter(void *);
extern void LeagueTeamNameMenu_MoveTextRight(void *);
extern void LeagueTeamNameMenu_MoveTextLeft(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueTeamNameMenu_SetName(void *, s32, s32);

#pragma cplusplus reset

void LeagueTeamNameMenu_MoveDown(void *arg0);
void LeagueTeamNameMenu_MoveLeft(void *arg0);
void LeagueTeamNameMenu_MoveRight(void *arg0);
void LeagueTeamNameMenu_PressAccept(void *arg0);
void LeagueTeamNameMenu_PressCancel(u8 *arg0);
void LeagueTeamNameMenu_MoveUp(void *arg0);

extern void Keyboard_GoToFirstColumn(void *);

extern s32 LeagueTeamNameMenu_GetFocus(void *);
extern s32 LeagueTeamNameMenu_GetButton(void *);
extern void LeagueTeamNameMenu_PlayCursorSound(void *);
extern void LeagueTeamNameMenu_SetButton(void *, s32);
extern void *fn_1_CA6F4(void *);
extern void *fn_1_CA6FC(void *);
extern void Keyboard_GoToLastColumn(void *);
extern void TextField_CursorLeft(void *);
extern s32 TextField_GetCursor(void *);
extern void TextField_EraseAt(void *, s32);

extern f32 lbl_1_rodata_28784;
extern f32 lbl_1_rodata_28788;
extern void TextField_CursorRight(void *);

#pragma cplusplus on
extern "C" void LeagueTeamNameMenu_ConfirmName(void *arg0);
extern "C" void LeagueTeamNameMenu_StartEditing(void *arg0);
struct VA3B1A64 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual s32 mB8(s32); };
struct VB3B1A64 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual s32 m3C(); };
extern "C" int Keyboard_SetCursor(...);

#pragma cplusplus reset


extern void LeagueTeamNameMenu_CancelName(void *);
#pragma cplusplus on

#pragma cplusplus reset

void LeagueTeamNameMenu_GetButtonPosition(void *arg0, u32 idx, void *out);
#pragma cplusplus on

#pragma cplusplus reset
extern u32 lbl_1_data_12D020[3];
extern s32 lbl_1_data_12D02C;
extern f32 lbl_1_rodata_28784;
extern f32 lbl_1_rodata_28788;

void LeagueTeamNameMenu_RefreshCards(void *);
void LeagueTeamNameMenu_PlaceCursor(void *);
void LeagueTeamNameMenu_RefreshKeyboard(void *);

void LeagueTeamCards_SetName(void *, s32, s32);
void Text_Copy(void *, void *);
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x2BBC]; u8 name[6][10]; } S3B2160;

extern u32 lbl_1_data_12D030[];

extern void *TextField_GetChars();
extern void fn_1_E4188(void *, s32);
extern s32 TextField_TypeChar(void *, s32);

void LeagueTeamNameMenu_SetName(void *, s32, s32);

void LeagueTeamNameMenu_EndEditing(void *arg0);
void LeagueTeamNameMenu_RefreshLetterSet(void *);
void fn_1_E4000(void *, void *);
void Pane_GetWorldPos(void *, void *);
void Math_CopyVec4_F118(void *, void *);

extern void LeagueTeamNameMenu_SetFocus(void *, int);
extern void Keyboard_SetLetterSet(void *, s32);
extern void Keyboard_ShowCursors(void *, s32);
extern void LeagueTeamNamePlate_Build(void *, s32, s32, s32);
void LeagueTeamNamePlate_BuildBack(char *arg0);
extern void LeagueTeamNamePlate_BuildText(void *, s32);
void LeagueTeamNamePlate_SetBack(void *arg0, s32 arg1);

extern void Keyboard_SetLetterSet(void *, s32);
extern void Keyboard_ShowCursors(void *, s32);
extern void LeagueTeamNamePlate_Build(void *, s32, s32, s32);
extern u8 lbl_1_data_12D134[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void LeagueTeamNamePlate_BuildText(void *, s32);
void LeagueTeamNamePlate_SetBack(void *arg0, s32 arg1);

Unk8003E330 *LeagueTeamPicker_Create(Unk8003E330 *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_12D190[104];
extern void TeamPicker_Create(void*);

extern void TeamPicker_Destroy(void *, int);

extern void *lbl_1_data_12D170[];
void TeamPicker_InitPlace(void *, void *); void TeamPicker_MovePlace(void *, void *, s32); void TeamLogo_ShowLeagueTeam(void *, void *); void TeamLogo_SetTeam(void *, void *);
typedef struct A3B2B94 { s32 v[2]; } A3B2B94;

void TeamPicker_GetEndPlace(void *, void *);
s32 TeamPicker_IsSamePlace(void *, void *);
s32 *TeamPicker_GetEntry(void *);

#pragma cplusplus on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
class Obj3B2F24 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C();
    virtual Obj3B2F24 *v20(void *, s32);
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C();
};
class Obj3B2F24b {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
};
extern u8 lbl_1_data_12D218[64];

#pragma cplusplus on
extern "C" void LeagueTeamCards_BuildCards(u8 *arg0);
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void LeagueTeamCard_ShowTeam(void *, s32);

void LeagueTeamCard_ShowLeagueTeam(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset


void LeagueTeamCard_SetShaded(void *, s32);

extern u32 lbl_1_data_12D210[2];
extern u32 lbl_1_data_12D1F8[6];
extern void Vec_Add(void *, void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_12D1F8[];

extern void *TeamRecord_Get(int);

extern u32 TeamRecord_GetGamesPlayed(void *);
extern u32 TeamRecord_GetWins(void *);

extern u32 TeamRecord_GetLosses(s32);
extern void *TeamRecord_GetWinRateFloat(s32);

extern s32 TeamRecord_CalcGamesBehind(s32);
extern s32 TeamRecord_ClearStreak(s32);
extern s32 TeamRecord_GetStreak(s32);
extern s32 TeamRecord_IsOnWinStreak(s32);

void TeamRecord_IsOnLossStreak(void);
void *memset(void *, int, unsigned long);

typedef struct {
    u8 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    u8 unkD;
} Unk3B3988;

extern u8 lbl_1_data_12D2B8[12];
extern u8 lbl_1_data_12D278[64];
void *LeagueTeamBests_GetTable(void);

void *LeagueMatchCardStore_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void LeagueMatchList_BuildParts(void *);
extern s32 lbl_1_data_12D268[4];
extern void Screen_MoveNode(void *, void *, s32);
extern int LeagueMatchCardList_GetCount(int *);
extern void LeagueMatchCardList_Add(void *, void *);
extern void NumberText_ClearBox(void *);
extern void Pane_MeasureTreeBox(void *, void *);
int LeagueMatchCardStore_GetCount(int *);
s32 LeagueMatchList_GetKind(void *);
extern s32 lbl_1_data_12D258[2];
extern s32 lbl_1_data_12D260[2];

#pragma cplusplus on

#pragma cplusplus reset

int LeagueMatchCardStore_Push();

#pragma cplusplus on

#pragma cplusplus reset
extern u8 lbl_1_data_12D2C4[12];
void *LeagueMatchCardStore_Create(void *);
void LeagueMatchCardChunk_Create(void *);

int LeagueMatchCardStore_Clear(void *);
void *LeagueMatchCardChunk_Destroy(void *, s32);

extern int LeagueMatchCardStore_AddChunk(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_12D2D0[3];

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void ConditionRules_Destroy(void *, int);

extern u8 lbl_1_data_12D328[232];
extern void TeamSelectMenu_Create(void *);

extern void TeamSelectMenu_Destroy(void *, int);

extern u8 lbl_1_data_12D410[224];
extern void fn_1_755FAC(void*);

extern void fn_1_7565D0(void *, int);

extern u8 lbl_1_data_12D4F0[224];
extern void StadiumSelectMenu_Create(void*);

extern void StadiumSelectMenu_Destroy(void *, int);

#pragma cplusplus on
extern "C" void *LeagueStartWindow_Create(void *);

#pragma cplusplus reset

extern void Quad_Create(void *);
extern u8 lbl_1_data_12D618[];
extern f32 lbl_1_rodata_287D0;
extern void Node_SetAlphaTree(void *, f32);
extern void Input_SetControllerType(s32, s32);
struct Unk3B48F8 {
    u8 pad0[0x170];
    void *panel[2];   /* 0x170 */
    s32 value[1];     /* 0x178 */
};
#pragma optimize_for_size on

#pragma optimize_for_size reset
extern void Quad_Destroy(void *, s32);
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
extern void LeagueStartWindow_BuildParts(u8 *, void *);

extern const f32 lbl_1_rodata_287D4;
extern const f32 lbl_1_rodata_287D8;
extern f32 Node_GetAlpha(void *);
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

extern const f32 lbl_1_rodata_287D8;
extern const f32 lbl_1_rodata_287DC;

#pragma optimize_for_size on

#pragma cplusplus on
extern "C" void *Node_AddChild(void *src);
extern "C" void Screen_AttachNode(void *dst, void *src);
extern "C" void *ControllerPrompt_New(void *src);
extern "C" void Pane_SetRoot(void *obj, s32 flag);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Quad_SetRect(void *obj, f32 *rect);
extern "C" void Quad_SetCornerColor(void *obj, s32 i, f32 *color);
#pragma optimize_for_size off
#pragma dont_inline off

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

extern f32 lbl_1_rodata_28828[];
extern void *LeagueSave_Create(u8 *);

extern u8 lbl_1_data_12D638[];
void *LeagueSaveData_Init(u8 *arg0);
void *TeamNews_Init(u8 *arg0);
void *LeagueSaveData_InitSeason(u8 *arg0);
void *SeasonFeats_Init(u8 *arg0);
s32 TeamRecord_Init(s32 arg0);

void SavedRotation_Init(u8 *arg0);
void *SavedTeam_Init(u8 *arg0);
void *SavedCondition_Init(u8 *arg0);
void *LeagueSeasonData_Init(u8 *arg0);

void SavedRotation_Init(u8 *arg0);
void Condition_Init(void *);

void TeamRecord_ClearFigures(s32 *arg0);
void *SeasonFeats_InitLeague(u8 *arg0);

void *TeamNews_Init(u8 *arg0);
void *LeagueSaveData_InitSeason(u8 *arg0);
void *SeasonFeats_Init(u8 *arg0);

void *FeatLeaderRow_Init(u8 *arg0);
void *FeatRow_Init(u8 *arg0);

void *FeatLeader_Init(void *arg0);
extern void AwardEntry_InitPlayerEntry(void *);

void *FeatEntry_Init(void *arg0);
void AwardEntry_InitExtendedEntry(void *arg0);
void LeagueSave_StepOpenToSave(u8 *arg0);
void LeagueSave_StepWrite(u8 *arg0);
void LeagueSave_StepWaitWrite(u8 *arg0);
void LeagueSave_StepOpenToLoad(u8 *arg0);
void LeagueSave_StepRead(u8 *arg0);
void LeagueSave_StepWaitRead(u8 *arg0);

void* LeagueSave_Get(void);
extern void* gLeagueSave[];

void LeagueSave_StepOpenToSave(u8 *arg0);
void LeagueSave_StepWrite(u8 *arg0);
void LeagueSave_StepWaitWrite(u8 *arg0);
void LeagueSave_StepOpenToLoad(u8 *arg0);
void LeagueSave_StepRead(u8 *arg0);
void LeagueSave_StepWaitRead(u8 *arg0);
void AwardEntry_InitExtendedEntry(void *arg0);

s32 LeagueSave_OpenPort(u8 *arg0);
void LeagueSave_ClosePort(const u8 *arg0);
extern s32 SavePort_GetResult(void *);
extern s32 SavePort_IsBusy(void *);
extern void MainSavePort_StartWrite(void *, s32, void *, s32);

extern void MainSavePort_StartQuietRead(void *, s32, void *, s32);
extern void AwardEntry_InitPlayerEntry(void *);

extern void Condition_ClearAll(void *);

extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void PlayerTable_SetRecordsFrom4001(u32);
extern void PlayerTable_SetRecordsFrom5001(u32);
extern void PlayerTable_SetRecordsFrom5321(u32);
extern void fn_1_2ECB4C(u32);
extern void PlayerTable_SetRecordsFrom7001(u32);
extern void Roster_SetTeamTable(u32, u32, u32, u32);
void Player_SetSeasonStatsTable(u32, u32, u16);
void TeamRecord_SetTable(u32, u32);
void LeagueTeam_SetTable(u32, u32);
void TeamNews_SetTable(u32, u32);
void SavedConditions_SetTable(u32, u32);
void SavedTeams_SetTable(u32, u32);
void ModeFormations_SetTable(u32);
void SeasonFeats_SetTable(u32);

extern s32 MainSavePort_New(void *, s32);
extern void Task_Kill(void *);

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern u8 *gField;
extern u8 *gCurrentFielder;
extern void *gStadium;
extern void *Ballpark_GetFieldingDugout(void *);
extern const f32 lbl_1_rodata_28834;
void Defense_SetBallChaser(s32);
void Fielder_SetOrder(u8, void *);
void Fielder_ReturnToPosition(u8);
void Umpire_SendToBases(void);
void Runner_InitOnDeckBatter(void);
void Coach_Init(u8);
void Umpire_InitPosition(u8);
void Umpire_PlanMove(u8);

extern void (*umpireStates[5])(void);
extern void Fielder_UpdateHead(void);
extern u8 Math_GetEighth();

extern void Umpire_LookAtHomePlate(void);
extern void Fielder_WatchBall(void);
extern void Umpire_StartSign(void);
extern void Fielder_SetStartFrames(void);
extern void Fielder_WatchStanding(void);
extern void Fielder_SetSpeedAhead(u8);
extern void Umpire_PlayRunMotion(u32);
extern void Fielder_ChangeState(s8);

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

typedef struct V3B791C { f32 x, y; } V3B791C;

s32 Defense_PickBallChaser(void);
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

static inline void Set3B820C(V3B820C *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline f32 Dist3B820C(V3B820C *to, V3B820C *zero, f32 *p, V3B820C *a, V3B820C *d) {
    V3B820C out, t;
    Set3B820C(&t, p[0], 0.0f, p[1], 1.0f);
    to->x = t.x; to->y = t.y; to->z = t.z; to->w = t.w;
    Line_FindNearestPoint(zero, to, a, d);
    Vec_Subtract(&out, to, zero);
    return Vec_GetLength(&out);
}
/* One of the nine fielders of the play. */
typedef struct Fielder_3B7A7C {
    u8 pad0[0xC];
    u8 state;           /* 0x0C */
    u8 step;            /* 0x0D */
    u8 number;          /* 0x0E: his position, 1 the pitcher */
    u8 padF[0x18 - 0xF];
    f32 x, z;           /* 0x18 */
    u8 pad20[0x41 - 0x20];
    u8 going;           /* 0x41 */
    s8 job;             /* 0x42 */
    s8 base;            /* 0x43 */
    u8 pad44[4];
    u16 delay;          /* 0x48 */
    u8 pad4A[2];
    f32 toX, toZ;       /* 0x4C */
    u8 pad54[4];
    u8 fielding, arm;
    u8 legs;            /* 0x5A */
    u8 pad5B[0x78 - 0x5B];
    f32 reach, lastReach;   /* 0x78 */
    u8 pad80[2];
    u8 gait;            /* 0x82 */
    u8 pad83[0x148 - 0x83];
    s16 stickX, stickY; /* 0x148 */
    u8 pad14C[4];
} Fielder_3B7A7C;

/* A runner, as far as this file reads him. */
typedef struct Runner_3B7A7C {
    u8 pad0[0x2E];
    s8 from;            /* 0x2E */
    s8 to;              /* 0x2F */
    s8 out;             /* 0x30 */
    u8 pad31;
    s16 flags;          /* 0x32 */
    u8 pad34[8];
    f32 stride;         /* 0x3C */
    u8 pad40[0xAC - 0x40];
} Runner_3B7A7C;

/* The play. */
typedef struct Field_3B7A7C {
    u8 state;
    u8 pad1;
    u16 time;                   /* 0x2 */
    u8 pad4[4];
    u8 unk8;
    u8 pad9[4];
    u8 frozen;                  /* 0xD */
    u8 padE[0x24 - 0xE];
    s8 leadPlace;               /* 0x24 */
    u8 pad25[7];
    u8 plan;                    /* 0x2C */
    u8 pad2D[3];
    Fielder_3B7A7C *chaser;     /* 0x30 */
    f32 chaserGap;              /* 0x34 */
    u8 chaserNumber;            /* 0x38 */
    u8 ballDown;                /* 0x39 */
    u8 pad3A;
    s8 pitcherCovers;           /* 0x3B */
    u8 nearNumber;              /* 0x3C */
    u8 pad3D[3];
    Runner_3B7A7C *runner;      /* 0x40 */
    u8 pad44[4];
    u8 unk48;
    u8 pad49[3];
    void *orders;               /* 0x4C */
    u8 fly;                     /* 0x50 */
    u8 pad51[4];
    u8 toOutfield;              /* 0x55 */
    u8 pad56[0xB0 - 0x56];
    u8 unkB0;
    u8 padB1[0xC0 - 0xB1];
    Fielder_3B7A7C *receiver;   /* 0xC0 */
    u8 padC4[0x118 - 0xC4];
    Runner_3B7A7C *on[9];       /* 0x118 */
    Fielder_3B7A7C *cover[5];   /* 0x13C */
    u8 bases;                   /* 0x150 */
    u8 pad151[0x170 - 0x151];
    f32 cutX, cutZ;             /* 0x170 */
    f32 farX, farZ;             /* 0x178 */
    u8 pad180[0x1C4 - 0x180];
    u8 hurry;                   /* 0x1C4 */
    u8 pad1C5[7];
    u32 outs;                   /* 0x1CC */
    u8 slow;                    /* 0x1D0 */
    u8 pad1D1[0x2B0 - 0x1D1];
    Fielder_3B7A7C fielders[9]; /* 0x2B0 */
    u8 padE80[0x2230 - 0xE80];
    Runner_3B7A7C runners[4];   /* 0x2230 */
    u8 pad24E0[0x2FA0 - 0x24E0];
    f32 unk2FA0;
    u8 pad2FA4[0x31FC - 0x2FA4];
    u8 current;                 /* 0x31FC */
    u8 pad31FD;
    u8 bounces;                 /* 0x31FE */
    u8 unk31FF;
    u8 unk3200;
    u8 thrown;                  /* 0x3201 */
    u8 caught;                  /* 0x3202 */
    u8 pad3203;
    u8 fielding;                /* 0x3204 */
    s8 throwTo;                 /* 0x3205 */
    u8 pad3206[2];
    u8 thrower;                 /* 0x3208 */
    u8 holder;                  /* 0x3209 */
    u8 pad320A[6];
    f32 ballX, ballZ;           /* 0x3210 */
} Field_3B7A7C;

/* Where the ball will be, one point every six frames. */
typedef struct BallSpot_3B7A7C { f32 x, z, y; u8 nearest; u8 padD[3]; } BallSpot_3B7A7C;
typedef struct Match_3B7A7C {
    u8 pad0[0x3B];
    u8 swing;                   /* 0x3B */
    u8 pad3C[0xB0 - 0x3C];
    BallSpot_3B7A7C path[41];   /* 0xB0 */
    u8 pad340[0x24];
    f32 stopX, stopZ;           /* 0x364 */
    f32 landX, landZ;           /* 0x36C */
    f32 restX, restZ;           /* 0x374 */
    f32 firstX, firstZ;         /* 0x37C */
    f32 secondX, secondZ;       /* 0x384 */
    f32 wallX, wallZ;           /* 0x38C */
    u8 pad394[0x39E - 0x394];
    u16 hangTime;               /* 0x39E */
    u16 landTime;               /* 0x3A0 */
    u16 unk3A2;
    u16 firstTime;              /* 0x3A4 */
    u16 secondTime;             /* 0x3A6 */
} Match_3B7A7C;
#define FIELD_3B7A7C ((Field_3B7A7C *)gField)
#define MAN_3B7A7C ((Fielder_3B7A7C *)gCurrentFielder)
#define MATCH_3B7A7C ((Match_3B7A7C *)gMatch)
extern f32 gLegSpeeds[];
extern f32 Math_GetDistance(f32, f32, f32, f32);

#pragma fp_contract off
/* How many metres a fielder has to spare when he runs to where the ball comes down or to its next two points. */
f32 Fielder_CalcMarginToLanding(u32 i) {
    f32 limit = 38.8f;
    f32 speed = gLegSpeeds[FIELD_3B7A7C->fielders[i].legs];
    f32 far = Math_GetDistance(0.0f, 0.0f, MATCH_3B7A7C->landX, MATCH_3B7A7C->landZ);
    f32 toLand = Math_GetDistance(FIELD_3B7A7C->fielders[i].x, FIELD_3B7A7C->fielders[i].z, MATCH_3B7A7C->landX, MATCH_3B7A7C->landZ);
    f32 toFirst = Math_GetDistance(FIELD_3B7A7C->fielders[i].x, FIELD_3B7A7C->fielders[i].z, MATCH_3B7A7C->firstX, MATCH_3B7A7C->firstZ);
    f32 toSecond = Math_GetDistance(FIELD_3B7A7C->fielders[i].x, FIELD_3B7A7C->fielders[i].z, MATCH_3B7A7C->secondX, MATCH_3B7A7C->secondZ);
    s32 delay = 0;
    s32 extra = 0;
    f32 pace, best, land, first, second;
    if (i == 0) {
        limit = 30.0f;
        delay = FIELD_3B7A7C->fielders[i].delay;
    } else {
        extra = 10;
    }
    if (limit > far) {
        return 0.0f;
    }
    pace = 0.88f * speed;
    land = pace * (MATCH_3B7A7C->landTime + extra - delay) - toLand;
    first = pace * (MATCH_3B7A7C->firstTime + extra - delay) - toFirst;
    second = pace * (MATCH_3B7A7C->secondTime - delay) - toSecond;
    best = -1.0f;
    if (land > first) {
        best = land;
    }
    if (best < second) {
        best = second;
    }
    return best;
}
#pragma fp_contract reset
#pragma fp_contract off
typedef struct Vec4_3B7C98 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_3B7C98;
void Vec_Subtract(void *, void *, void *);
f32 Vec_GetLength(void *);
void Line_FindNearestPoint(void *, void *, void *, void *);
static inline void set_3B7C98(Vec4_3B7C98 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void copy_3B7C98(Vec4_3B7C98 *to, const Vec4_3B7C98 *from) { to->x = from->x; to->y = from->y; to->z = from->z; to->w = from->w; }

#pragma ppc_iro_level 0
#pragma function_align 4
/* How many metres an infielder has to spare to cut off the ball on its way; below zero he does not get there. */
f32 Fielder_CalcMarginToPath(u32 i) {
    Vec4_3B7C98 from, to, way, pos, hit, straight, t, u, gap, gap2;
    f32 riseX, riseZ;
    f32 speed;
    f32 height, average, pace, reach, far, stepX, stepZ;
    f32 low;
    s32 found, frame, over, n, part, k;
    u32 bonus;

    set_3B7C98(&from, MATCH_3B7A7C->path[0].x, 0.0f, MATCH_3B7A7C->path[0].z, 1.0f);
    set_3B7C98(&to, MATCH_3B7A7C->landX, 0.0f, MATCH_3B7A7C->landZ, 1.0f);
    if (Vec_GetLength(&to) < 5.0f) {
        copy_3B7C98(&from, &to);
        set_3B7C98(&t, MATCH_3B7A7C->restX, 0.0f, MATCH_3B7A7C->restZ, 1.0f);
        copy_3B7C98(&to, &t);
        if (i == 0 && Vec_GetLength(&to) > 25.0f) {
            return -1.0f;
        }
    }
    Vec_Subtract(&way, &to, &from);
    set_3B7C98(&pos, FIELD_3B7A7C->fielders[i].x, 0.0f, FIELD_3B7A7C->fielders[i].z, 1.0f);
    hit.x = hit.y = hit.z = 0.0f;
    hit.w = 1.0f;
    Line_FindNearestPoint(&hit, &pos, &from, &way);
    copy_3B7C98(&straight, &hit);
    low = 3.0f;
    height = 0.0f;
    frame = -1;
    found = 0;
    over = 0;
    average = MATCH_3B7A7C->path[0].z;
    for (n = 1; n <= 40; n++) {
        average = 0.5f * (average + MATCH_3B7A7C->path[n].y);
        if (MATCH_3B7A7C->path[n].z < hit.z) {
            height = MATCH_3B7A7C->path[n].y;
            found = 1;
            if (MATCH_3B7A7C->path[n].y < low) {
                riseZ = MATCH_3B7A7C->path[n].y - MATCH_3B7A7C->path[n - 1].y;
                riseX = MATCH_3B7A7C->path[n].x - MATCH_3B7A7C->path[n - 1].x;
                stepZ = 0.16667 * riseZ;
                stepX = 0.16667 * riseX;
                part = 0;
                for (k = 1; k <= 6; k++) {
                    if (MATCH_3B7A7C->path[n - 1].y + stepZ * k > hit.z) {
                        part = k;
                    }
                }
                frame = part + (n - 1) * 6;
                if (over) {
                    set_3B7C98(&u, MATCH_3B7A7C->path[n - 1].x + stepX * part, 0.0f, MATCH_3B7A7C->path[n - 1].z + stepZ * part, 1.0f);
                    copy_3B7C98(&hit, &u);
                }
                break;
            }
            over = 1;
        }
    }
    if (!found) {
        return 0.0f;
    }
    if (MATCH_3B7A7C->path[40].z > -20.0f) {
        return 0.0f;
    }
    if (frame < 0) {
        return -10.0f;
    }
    speed = gLegSpeeds[FIELD_3B7A7C->fielders[i].legs];
    pace = 0.88f * speed;
    bonus = 10;
    if (i == 0) {
        bonus = 10 - (FIELD_3B7A7C->fielders[i].delay + 5);
    }
    reach = pace * (frame + bonus);
    Vec_Subtract(&gap, &hit, &pos);
    far = Vec_GetLength(&gap);
    if (i == 3 || i == 5) {
        if (reach - far < 0.0f) {
            Vec_Subtract(&gap2, &straight, &pos);
            if (Vec_GetLength(&gap2) < 5.0f && height < 6.0f) {
                return 0.0f;
            }
        }
        if (average < 0.5f) {
            return 0.0f;
        }
    }
    return reach - far;
}
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma fp_contract reset



/* Chooses the outfielder closest to the line of the batted ball. */
s32 Defense_PickOutfielder(void) {
    V3B820C a, b, d, v, z, o;
    f32 best;
    Set3B820C(&a, *(f32 *)(gMatch + 0xB0), 0.0f, *(f32 *)(gMatch + 0xB4), 1.0f);
    Set3B820C(&b, *(f32 *)(gMatch + 0x36C), 0.0f, *(f32 *)(gMatch + 0x370), 1.0f);
    Vec_Subtract(&d, &b, &a);
    Set3B820C(&v, *(f32 *)(gField + 0xBF8), 0.0f, *(f32 *)(gField + 0xBFC), 1.0f);
    z.z = 0.0f; z.y = 0.0f; z.x = 0.0f; z.w = 1.0f;
    Line_FindNearestPoint(&z, &v, &a, &d);
    Vec_Subtract(&o, &v, &z);
    best = Vec_GetLength(&o);
    if (*(s16 *)(gAtBat + 0x37680) < 0) {
        if (best > Dist3B820C(&v, &z, (f32 *)(gField + 0xAA8), &a, &d)) {
            return 7;
        }
    } else if (*(s16 *)(gAtBat + 0x37680) > 0) {
        if (best > Dist3B820C(&v, &z, (f32 *)(gField + 0xD48), &a, &d)) {
            return 9;
        }
    }
    return 8;
}
#pragma opt_propagation off
#pragma function_align 4
#pragma fp_contract off
/* Direction of the batted ball, in degrees: negative to the left. */
#define ANGLE_3B8424 (*(s16 *)(gAtBat + 0x37680))

/* Who goes for the ball that was just hit: the nearest man on its way, checked against the time each one needs; returns the plan for all nine. */
/* where the cut-off man stands for the base of the watched runner: on it, before it and past it (first, second, third, home) */
f32 gRundownSpots[4][2] = {
    { 9.7f, -9.7f },
    { 9.7f, -29.099998f },
    { -9.7f, -29.099998f },
    { -9.7f, -9.7f },
};
f32 s_spotsBefore_3B7A7C[4][2] = {
    { 5.1f, -5.1f },
    { 14.3f, -24.499998f },
    { -5.1f, -33.699997f },
    { -14.3f, -14.3f },
};
f32 s_spotsPast_3B7A7C[4][2] = {
    { 14.3f, -14.3f },
    { 5.1f, -33.699997f },
    { -14.3f, -24.499998f },
    { -5.1f, -5.1f },
};
/* no function of the file reads these any more */
f32 lbl_1_data_12D790[13][2] = {
    { 0.0f, 0.0f },
    { 0.0f, 1.0f },
    { 1.0f, 0.0f },
    { 0.8f, -0.8f },
    { -1.0f, 0.0f },
    { -0.8f, -0.8f },
    { -2.0f, -2.0f },
    { 0.0f, -3.0f },
    { 2.0f, -2.0f },
    { -2.0f, 2.0f },
    { 2.0f, 0.0f },
    { 2.0f, 2.0f },
    { 0.0f, 0.0f },
};
/* plans: for each of the nine fielders whether he goes (1) and to which base (1-4) or for what (-1 the ball's place, -2 behind it, -3 the wall, -4 where it stops) */
s8 s_planPitcherSoft_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -1 }, { 1, -3 }, { 1, -1 }, { 1, -3 } };
s8 s_planPitcher_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, -1 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -1 }, { 1, -3 } };
s8 s_planCatcher_3B7A7C[9][2] = { { 1, 4 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -2 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s8 s_planFirst_3B7A7C[9][2] = { { 1, 1 }, { 1, 4 }, { 1, 1 }, { 1, -2 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 0, 0 }, { 1, -1 } };
s8 s_planSecondNearFirst_3B7A7C[9][2] = { { 1, 1 }, { 1, 4 }, { 1, 1 }, { 1, -2 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -2 }, { 1, -1 } };
s8 s_planSecond_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, -2 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -2 }, { 1, -1 } };
s8 s_planThird_3B7A7C[9][2] = { { 1, 3 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -2 }, { 1, -1 }, { 0, 0 }, { 1, -3 } };
s8 s_planShortNearThird_3B7A7C[9][2] = { { 1, 3 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -2 }, { 1, -1 }, { 1, -2 }, { 1, -3 } };
s8 s_planShort_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -2 }, { 1, -1 }, { 1, -2 }, { 1, -3 } };
s8 s_planLeft_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, 0 }, { 1, -2 }, { 1, -2 }, { 1, -3 } };
s8 s_planRight_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 0 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -2 }, { 1, -2 } };
s8 s_planCentreSoft_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, 0 }, { 1, -2 }, { 1, -2 }, { 1, -3 } };
s8 s_planCentre_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 0 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -2 }, { 1, -2 } };
s8 s_againBack_3B7A7C[9][2] = { { 1, 4 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, -1 }, { 1, 3 }, { 1, -3 }, { 0, 0 }, { 1, -3 } };
s8 s_againForward_3B7A7C[9][2] = { { 1, 4 }, { 1, 4 }, { 1, -1 }, { 1, 1 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 0, 0 }, { 1, -3 } };
s8 s_againRight_3B7A7C[9][2] = { { 1, -1 }, { 1, 4 }, { 1, 1 }, { 1, 1 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 0, 0 }, { 1, -3 } };
s8 s_againLeft_3B7A7C[9][2] = { { 1, -1 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, 3 }, { 1, -3 }, { 0, 0 }, { 1, -3 } };
extern s8 s_popRunnerOn_3B7A7C[][2];
extern s8 s_popNoRunner_3B7A7C[][2];
extern s8 s_popOther_3B7A7C[][2];
static inline u8 nearest_3B8424(u8 i) {
    return MATCH_3B7A7C->path[i].nearest;
}
extern void Fielder_UpdatePlanCatcher(void);
extern void Fielder_UpdatePlanCentre(void);
extern void Fielder_UpdatePlanFirst(void);
extern void Fielder_UpdatePlanLeft(void);
extern void Fielder_UpdatePlanPitcher(void);
extern void Fielder_UpdatePlanRight(void);
extern void Fielder_UpdatePlanSecond(void);
extern void Fielder_UpdatePlanShort(void);
extern void Fielder_UpdatePlanThird(void);
s8 s_popRunnerOn_3B7A7C[10][2] = {
    { 0, 0 },
    { 1, 4 },
    { 1, 1 },
    { 1, 2 },
    { 1, 3 },
    { 0, 0 },
    { 1, -3 },
    { 0, 0 },
    { 1, -3 },
    { 0, 0 }
};
s8 s_popNoRunner_3B7A7C[10][2] = {
    { 0, 0 },
    { 1, 4 },
    { 1, 1 },
    { 0, 0 },
    { 1, 3 },
    { 1, 2 },
    { 1, -3 },
    { 0, 0 },
    { 1, -3 },
    { 0, 0 }
};
s8 s_popOther_3B7A7C[10][2] = {
    { 1, 4 },
    { 1, 4 },
    { 1, 1 },
    { 1, 2 },
    { 1, 3 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 }
};

/* Decides who goes for the ball just hit and what each of the nine must do. */
s32 Defense_PickBallChaser(void) {
    s32 between = 0;
    u8 i, last;
    u8 first = 0;
    u8 high;
    u8 second = 0;
    s32 line, hurry, who;
    f32 left, other;

    for (i = 0; i < 31; i++) {
        if (i * 6 > MATCH_3B7A7C->landTime) {
            break;
        }
        if (MATCH_3B7A7C->path[i].y > 4.0f) {
            FIELD_3B7A7C->fly = 1;
            first = FIELD_3B7A7C->chaserNumber;
            break;
        }
    }
    high = first;
    if (first == 0) {
        line = 26;
        for (i = 14; i < 14+1; i--) {
            first = MATCH_3B7A7C->path[i].nearest;
            if (MATCH_3B7A7C->path[i].nearest < 7) {
                if (first != 2 && (u16)(ANGLE_3B8424 + 4) <= 8) {
                    first = 1;
                }
                last = 30;
                if (MATCH_3B7A7C->swing == 4) {
                    last = 20;
                }
                if (ANGLE_3B8424 > 26) {
                    first = 3;
                    if (MATCH_3B7A7C->path[last].nearest == 1) {
                        first = 1;
                    } else if (MATCH_3B7A7C->path[last].nearest == 2) {
                        first = 2;
                    }
                }
                if (first == 3 && ANGLE_3B8424 < 27) {
                    first = 4;
                }
                if (MATCH_3B7A7C->path[last].nearest == 5) {
                    first = 5;
                }
                if (gMatch[0x19F68] != 0xFF) {
                    line = 27;
                } else if (gMatch[0x19F50] == 0xFF && *(u16 *)(gAtBat + 0x3768C) < 7) {
                    line = 25;
                }
                if (ANGLE_3B8424 <= -line) {
                    first = 5;
                    if (MATCH_3B7A7C->path[last].nearest == 1) {
                        first = 1;
                    } else if (MATCH_3B7A7C->path[last].nearest == 2) {
                        first = 2;
                    }
                }
                break;
            }
        }
        for (i = 17; i < 17+1; i--) {
            second = MATCH_3B7A7C->path[i].nearest;
            if (MATCH_3B7A7C->path[i].nearest < 7) {
                if (second != 2 && (u16)(ANGLE_3B8424 + 4) <= 8) {
                    second = 1;
                }
                last = 30;
                if (MATCH_3B7A7C->swing == 4) {
                    last = 25;
                }
                if (ANGLE_3B8424 >= 28) {
                    second = 3;
                    if (MATCH_3B7A7C->path[last].nearest == 1) {
                        second = 1;
                    } else if (MATCH_3B7A7C->path[last].nearest == 2) {
                        second = 2;
                    }
                }
                if (second == 3 && ANGLE_3B8424 < 27) {
                    second = 4;
                }
                if (MATCH_3B7A7C->path[last].nearest == 5) {
                    second = 5;
                }
                if (ANGLE_3B8424 <= -28) {
                    second = 5;
                    if (MATCH_3B7A7C->path[last].nearest == 1) {
                        second = 1;
                    } else if (MATCH_3B7A7C->path[last].nearest == 2) {
                        second = 2;
                    }
                }
                break;
            }
        }
    }
    if (first == 2 && second == 1 && gMatch[0x19F80] != 0xFF) {
        between = 1;
        first = 1;
    }
    if (first == 1 && second >= 3 && second <= 6) {
        between = 1;
        first = second;
    }
    hurry = MATCH_3B7A7C->hangTime - 30;
    if (hurry < 30) {
        hurry = 30;
    }
    if (hurry > 60) {
        hurry = 60;
    }
    FIELD_3B7A7C->hurry = hurry;
    who = first;
    if (high > 6) {
        who = high;
    }
    if (who == 1 && Fielder_CalcMarginToPath(0) < 0.0f) {
        who = 4;
        if (ANGLE_3B8424 < 0) {
            who = 6;
        }
    }
    if (who < 7) {
        if (who == 5) {
            left = Fielder_CalcMarginToLanding(4);
            if (0.0f == left) {
                left = Fielder_CalcMarginToPath(4);
                other = Fielder_CalcMarginToPath(5);
            } else {
                other = Fielder_CalcMarginToLanding(5);
            }
            if (left < other) {
                left = other;
                who = 6;
            }
        } else if (who == 3) {
            left = Fielder_CalcMarginToLanding(2);
            if (0.0f == left) {
                left = Fielder_CalcMarginToPath(2);
                other = Fielder_CalcMarginToPath(3);
            } else {
                other = Fielder_CalcMarginToLanding(3);
            }
            if (left < other) {
                left = other;
                who = 4;
            }
        } else {
            left = Fielder_CalcMarginToLanding((u8)(who - 1));
        }
        if (!(0.0f == left && FIELD_3B7A7C->fly == 1) && left <= 0.0f) {
            left = Fielder_CalcMarginToPath((u8)(who - 1));
            if (left < 0.0f && who == 1) {
                who = 6;
                if (ANGLE_3B8424 > 0) {
                    who = 4;
                }
                left = Fielder_CalcMarginToPath((u8)(who - 1));
            }
            if (left < 0.0f) {
                if (who == 6 && Fielder_CalcMarginToPath(4) > 0.0f) {
                    who = 5;
                } else if (ANGLE_3B8424 < -25) {
                    who = 7;
                } else {
                    who = ANGLE_3B8424 > 25 ? 9 : Defense_PickOutfielder();
                }
            }
        }
    }
    switch (who) {
        case 1:
            if (between) {
                FIELD_3B7A7C->hurry = 40;
            } else {
                FIELD_3B7A7C->hurry = 30;
            }
            if (*(f32 *)(gAtBat + 0x37634) < 0.0f) {
                Defense_SetBallChaser(0);
                return (s32)s_planPitcherSoft_3B7A7C;
            }
            Defense_SetBallChaser(0);
            return (s32)s_planPitcher_3B7A7C;
        case 2:
            FIELD_3B7A7C->hurry = 60;
            Defense_SetBallChaser(1);
            return (s32)s_planCatcher_3B7A7C;
        case 3:
            Defense_SetBallChaser(2);
            return (s32)s_planFirst_3B7A7C;
        case 4:
            Defense_SetBallChaser(3);
            if (FIELD_3B7A7C->plan == 0x43) {
                return (s32)s_planSecondNearFirst_3B7A7C;
            }
            return (s32)s_planSecond_3B7A7C;
        case 5:
            Defense_SetBallChaser(4);
            return (s32)s_planThird_3B7A7C;
        case 6:
            Defense_SetBallChaser(5);
            if (FIELD_3B7A7C->plan == 0x65) {
                return (s32)s_planShortNearThird_3B7A7C;
            }
            return (s32)s_planShort_3B7A7C;
        case 7:
            FIELD_3B7A7C->toOutfield = 1;
            Defense_SetBallChaser(6);
            return (s32)s_planLeft_3B7A7C;
        case 8:
            FIELD_3B7A7C->toOutfield = 1;
            if (*(f32 *)(gAtBat + 0x37634) < 0.0f) {
                Defense_SetBallChaser(7);
                return (s32)s_planCentreSoft_3B7A7C;
            }
            Defense_SetBallChaser(7);
            return (s32)s_planCentre_3B7A7C;
        case 9:
            FIELD_3B7A7C->toOutfield = 1;
            Defense_SetBallChaser(8);
            return (s32)s_planRight_3B7A7C;
        default:
            return (s32)s_planPitcher_3B7A7C;
    }
}
#pragma fp_contract reset
#pragma opt_propagation reset
#pragma function_align reset
#pragma function_align 4
#pragma fp_contract off
extern s32 gReplay;

/* Fielder number `who` goes for the ball: notes it in the play, picks the plan of his position and whether the ball beats him. */
#pragma function_align 4
#pragma fp_contract off
extern s32 gReplay;
/* Fielder number `who` goes for the ball: notes it in the play, picks the plan of his position and whether the ball beats him. */
void Defense_SetBallChaser(s32 who) {
    u8 number;
    u8 other;
    u8 i;
    f32 pace;
    f32 toFirst;
    f32 toSecond;
    f32 run1;
    f32 run2;
    u8 count;
    FIELD_3B7A7C->chaser = &FIELD_3B7A7C->fielders[who];
    FIELD_3B7A7C->chaserNumber = who + 1;
    FIELD_3B7A7C->chaserGap = 0.0f;
    FIELD_3B7A7C->fielding = FIELD_3B7A7C->unk48 = FIELD_3B7A7C->chaser->number;
    FIELD_3B7A7C->plan = 0;
    if (FIELD_3B7A7C->fly == 0) {
        other = 0;
        count = 0;
        switch (FIELD_3B7A7C->fielding) {
            case 1:
                if (MATCH_3B7A7C->swing == 4) {
                    FIELD_3B7A7C->plan = 0x12;
                }
                break;
            case 2:
                if (MATCH_3B7A7C->swing == 4) {
                    FIELD_3B7A7C->plan = 0x21;
                }
                break;
            case 3:
                for (i = 0; i < 31; i++) {
                    if (MATCH_3B7A7C->path[i].nearest == 1) {
                        count++;
                    }
                }
                if (count >= 8) {
                    FIELD_3B7A7C->plan = 0x31;
                }
                break;
            case 4:
                for (i = 0; i < 31; i++) {
                    if (MATCH_3B7A7C->path[i].nearest == 1) {
                        count++;
                    }
                    if (MATCH_3B7A7C->path[i].nearest == 3) {
                        other++;
                    }
                }
                if (other >= 4) {
                    FIELD_3B7A7C->plan = 0x43;
                } else if (count >= 6) {
                    FIELD_3B7A7C->plan = 0x41;
                }
                break;
            case 5:
                for (i = 0; i < 31; i++) {
                    if (MATCH_3B7A7C->path[i].nearest == 1) {
                        count++;
                    }
                }
                if (count >= 8) {
                    FIELD_3B7A7C->plan = 0x51;
                }
                break;
            case 6:
                for (i = 0; i < 31; i++) {
                    if (MATCH_3B7A7C->path[i].nearest == 1) {
                        count++;
                    }
                    if (MATCH_3B7A7C->path[i].nearest == 5) {
                        other++;
                    }
                }
                if (other >= 4) {
                    FIELD_3B7A7C->plan = 0x65;
                } else if (count >= 6) {
                    FIELD_3B7A7C->plan = 0x61;
                }
                break;
        }
    }
    if (gReplay != 0) {
        pace = 0.88f * gLegSpeeds[FIELD_3B7A7C->fielders[who].legs];
        toFirst = Math_GetDistance(FIELD_3B7A7C->fielders[who].x, FIELD_3B7A7C->fielders[who].z, MATCH_3B7A7C->firstX, MATCH_3B7A7C->firstZ);
        toSecond = Math_GetDistance(FIELD_3B7A7C->fielders[who].x, FIELD_3B7A7C->fielders[who].z, MATCH_3B7A7C->secondX, MATCH_3B7A7C->secondZ);
        run1 = pace * MATCH_3B7A7C->firstTime;
        run2 = pace * MATCH_3B7A7C->secondTime;
        if (run1 - toFirst < 0.0f || run2 - toSecond < 0.0f) {
            FIELD_3B7A7C->slow = 1;
        }
    }
}
#pragma fp_contract reset
#pragma function_align reset
#pragma fp_contract reset
#pragma function_align reset



/* When the ball is hit, marks who is nearest at each point of its way and chooses the defensive plan. */
void Defense_PrepareForHit(void) {
    u32 i;
    for (i = 0; i < 31; i++) {
        gMatch[i * 0x10 + 0xBC] = Near3B8F40(*(f32 *)(gMatch + i * 0x10 + 0xB0), *(f32 *)(gMatch + i * 0x10 + 0xB4));
    }
    gField[0x38] = Near3B8F40(*(f32 *)(gMatch + 0x36C), *(f32 *)(gMatch + 0x370));
    *(s32 *)(gField + 0x4C) = Defense_PickBallChaser();
}



/* Gives the nine fielders their orders for a batted ball. */
void Defense_GiveHitOrders(void) {
    void *p = *(void **)(gField + 0x4C);
    u8 i;
    for (i = 0; i < 9; i++) {
        Fielder_SetOrder(i, p);
    }
}
#pragma opt_lifetimes off
/* Gives the nine fielders their orders for a bunt. */
void Defense_GiveBuntOrders(void) {
    u32 i;
    if (FIELD_3B7A7C->fielding == 3 || FIELD_3B7A7C->fielding == 4) {
        Defense_SetBallChaser(2);
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_againRight_3B7A7C);
        }
    } else if (FIELD_3B7A7C->fielding == 5 || FIELD_3B7A7C->fielding == 6) {
        Defense_SetBallChaser(4);
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_againLeft_3B7A7C);
        }
    } else if (FIELD_3B7A7C->fielding == 1 || FIELD_3B7A7C->fielding == 2) {
        if (FIELD_3B7A7C->unk2FA0 >= 0.0f) {
            for (i = 0; i < 9; i++) {
                Fielder_SetOrder(i, s_againForward_3B7A7C);
            }
        } else {
            for (i = 0; i < 9; i++) {
                Fielder_SetOrder(i, s_againBack_3B7A7C);
            }
        }
    } else {
        void *orders = FIELD_3B7A7C->orders;
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, orders);
        }
    }
}
#pragma opt_lifetimes reset
#pragma opt_propagation reset


#pragma dont_inline on
/* In a play without a live ball, every fielder without a job goes to his place. */
void Defense_GiveIdleOrders(void) {
    s32 i;
    if (gField[0xD] == 0) {
        *(f32 *)(gField + 0x34) = 0.0f;
        gField[0x38] = gCurrentFielder[0xE];
        for (i = 0; i < 9; i++) {
            Fielder_ReturnToPosition(i);
        }
        Umpire_SendToBases();
    }
}
#pragma dont_inline reset

/* Gives the fielders their orders for a steal: the catcher has the ball and somebody covers second. */
void Defense_GiveStealOrders(void) {
    u32 i;
    Defense_SetBallChaser(1);
    if (gMatch[0x19F68] != 0xFF) {
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_popRunnerOn_3B7A7C);
        }
    } else {
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_popNoRunner_3B7A7C);
        }
    }
}

/* Gives the fielders their orders for a pickoff throw by the pitcher. */
void Defense_GivePickoffOrders(void) {
    u32 i;
    Defense_SetBallChaser(0);
    if (gMatch[0x60] != 0) {
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_popNoRunner_3B7A7C);
        }
    } else {
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_popRunnerOn_3B7A7C);
        }
    }
}

/* Gives the fielders their orders when the catcher lets the ball go by. */
void Defense_GivePassedBallOrders(void) {
    u32 i;
    Defense_SetBallChaser(1);
    for (i = 0; i < 9; i++) {
        Fielder_SetOrder(i, s_popOther_3B7A7C);
    }
}

/* Gives the fielders their orders on a wild pitch. */
void Defense_GiveWildPitchOrders(void) {
    u32 i;
    Defense_SetBallChaser(1);
    for (i = 0; i < 9; i++) {
        Fielder_SetOrder(i, s_popOther_3B7A7C);
    }
}

typedef struct V3B9488 { f32 x; f32 y; } V3B9488;
static inline void Reset3B9488(s32 i) {
    gField[(u8)i * 0x150 + 0x2BC] = 9;
    gField[(u8)i * 0x150 + 0x2BD] = 0;
    gField[(u8)i * 0x150 + 0x2F1] = 1;
    *(s8 *)(gField + (u8)i * 0x150 + 0x2F2) = -1;
    *(s8 *)(gField + (u8)i * 0x150 + 0x2F3) = -1;
}
#pragma dont_inline off
/* When the inning ends, the fielders walk to their dugout. */
void Defense_GoToDugout(void) {
    V3B9488 pos;
    u32 i;
    for (i = 0; i < 9; i++) {
        pos = *(V3B9488 *)Ballpark_GetFieldingDugout(gStadium);
        *(f32 *)(gField + (u8)i * 0x150 + 0x2FC) = pos.x;
        *(f32 *)(gField + (u8)i * 0x150 + 0x300) = pos.y;
        if (gField[0x1DB] == 0 || gField[0x3204] != gField[(u8)i * 0x150 + 0x2BE]) {
            Reset3B9488(i);
        }
    }
}
#pragma dont_inline reset

/* After a home run the nine fielders go back to their usual places. */
void Defense_ResetAfterHomeRun(void) {
    u8 i;
    for (i = 0; i < 9; i++) {
        gField[i * 0x150 + 0x2BC] = 9;
        gField[i * 0x150 + 0x2BD] = 0;
        gField[i * 0x150 + 0x2F1] = 1;
        *(s8 *)(gField + i * 0x150 + 0x2F2) = -1;
        *(s8 *)(gField + i * 0x150 + 0x2F3) = -1;
        *(f32 *)(gField + i * 0x150 + 0x2FC) = lbl_1_data_126950[i][0];
        *(f32 *)(gField + i * 0x150 + 0x300) = lbl_1_data_126950[i][1];
    }
    *(f32 *)(gField + 0x44C) = lbl_1_data_12D9B0;
    *(f32 *)(gField + 0x450) = lbl_1_data_12D9B4;
}
/* GUESS: the file's constants hold a 0.1 here that no remaining function reads; an unused helper of the original would leave it. */
static f32 unused_3B9640(f32 value) {
    return 0.1f * value;
}

#pragma fp_contract off
extern f32 gFielderBaseSpots[][2];
extern void *gStadiumMesh;
void *Vec_NormalizeSelf(void *);
void Vec_Scale(void *, f32, void *);
void Vec_Add(void *, void *, void *);
void Vec_AddSelf(void *, void *);
s32 StadiumMesh_FindFirstSurface(void *, void *, void *, void *, u32);

#pragma opt_optimizecontrolflow off
#pragma opt_common_subs off
#pragma opt_propagation off
/* Where the fielder waits for a throw from the outfield: by the ball's resting place, or halfway. */
static inline void relay_3B9640(u8 i) {
    if (i < 6) {
        if (FIELD_3B7A7C->fly) {
            FIELD_3B7A7C->fielders[i].toX = MATCH_3B7A7C->restX;
            FIELD_3B7A7C->fielders[i].toZ = MATCH_3B7A7C->restZ;
        } else {
            FIELD_3B7A7C->fielders[i].toX = FIELD_3B7A7C->cutX;
            FIELD_3B7A7C->fielders[i].toZ = FIELD_3B7A7C->cutZ;
        }
    } else {
        FIELD_3B7A7C->fielders[i].toX = FIELD_3B7A7C->farX;
        FIELD_3B7A7C->fielders[i].toZ = FIELD_3B7A7C->farZ;
    }
}

/* Gives a fielder his order from the plan (whether he goes, and what for) and works out the spot he runs to. */
void Fielder_SetOrder(u8 i, void *plan) {
    s8 *order = &((s8 *)plan)[i * 2];
    u8 going = order[0];
    s8 job = order[1];

    FIELD_3B7A7C->fielders[i].base = -1;
    if (going && job == -4 && FIELD_3B7A7C->bases >= 2) {
        job = -2;
    }
    if (going) {
        switch (job) {
            case -4:
                FIELD_3B7A7C->fielders[i].toX = MATCH_3B7A7C->stopX;
                FIELD_3B7A7C->fielders[i].toZ = MATCH_3B7A7C->stopZ;
                break;
            case -1:
                relay_3B9640(i);
                break;
            case -2:
                job = -1;
                if (FIELD_3B7A7C->fly) {
                    if (i < 6) {
                        FIELD_3B7A7C->fielders[i].toX = MATCH_3B7A7C->restX;
                        FIELD_3B7A7C->fielders[i].toZ = MATCH_3B7A7C->restZ;
                    } else if (FIELD_3B7A7C->bases > 2) {
                        FIELD_3B7A7C->fielders[i].toX = MATCH_3B7A7C->path[30].x;
                        FIELD_3B7A7C->fielders[i].toZ = MATCH_3B7A7C->path[30].z;
                    } else {
                        FIELD_3B7A7C->fielders[i].toX = MATCH_3B7A7C->wallX;
                        FIELD_3B7A7C->fielders[i].toZ = MATCH_3B7A7C->wallZ;
                    }
                } else {
                    relay_3B9640(i);
                }
                break;
            case -3: {
                Vec4_3B7C98 corner, at, way, hit, back, t, u, ahead, behind;
                u32 mask = 0x38600;
                corner.x = corner.y = corner.z = 0.0f;
                corner.w = 1.0f;
                if (i == 6) {
                    FIELD_3B7A7C->fielders[i].toX = -37.0f;
                    FIELD_3B7A7C->fielders[i].toZ = -25.0f;
                    set_3B7C98(&t, 99.59368f, 0.5f, -99.59368f, 1.0f);
                    copy_3B7C98(&corner, &t);
                } else {
                    FIELD_3B7A7C->fielders[i].toX = 37.0f;
                    FIELD_3B7A7C->fielders[i].toZ = -25.0f;
                    set_3B7C98(&u, -99.59368f, 0.5f, -99.59368f, 1.0f);
                    copy_3B7C98(&corner, &u);
                }
                mask = 0x38600;
                set_3B7C98(&at, 10.26739f * FIELD_3B7A7C->fielders[i].toX, 0.5f, 10.26739f * FIELD_3B7A7C->fielders[i].toZ, 1.0f);
                Vec_Subtract(&way, &at, &corner);
                hit.x = hit.y = hit.z = 0.0f;
                hit.w = 1.0f;
                Vec_NormalizeSelf(&way);
                Vec_Scale(&ahead, 30.0f, &way);
                Vec_AddSelf(&at, &ahead);
                if (StadiumMesh_FindFirstSurface(gStadiumMesh, &hit, &corner, &at, mask)) {
                    Vec_Scale(&behind, -50.0f, Vec_NormalizeSelf(&way));
                    Vec_Add(&back, &hit, &behind);
                    FIELD_3B7A7C->fielders[i].toX = back.x / 10.26739f;
                    FIELD_3B7A7C->fielders[i].toZ = back.z / 10.26739f;
                }
                break;
            }
            case 0:
                FIELD_3B7A7C->cover[0] = &FIELD_3B7A7C->fielders[i];
                FIELD_3B7A7C->fielders[i].toX = 0.4f * MATCH_3B7A7C->landX;
                FIELD_3B7A7C->fielders[i].toZ = 0.4f * MATCH_3B7A7C->landZ;
                break;
            default:
                if (FIELD_3B7A7C->outs <= 1 && i == 2 && job == 1 && (FIELD_3B7A7C->runners[0].from == 0 || FIELD_3B7A7C->runners[0].from == 1)) {
                    FIELD_3B7A7C->fielders[i].toX = 19.199999f;
                    FIELD_3B7A7C->fielders[i].toZ = -19.4f;
                } else {
                    FIELD_3B7A7C->fielders[i].toX = gFielderBaseSpots[job][0];
                    FIELD_3B7A7C->fielders[i].toZ = gFielderBaseSpots[job][1];
                }
                break;
        }
        FIELD_3B7A7C->fielders[i].going = going;
        FIELD_3B7A7C->fielders[i].job = job;
    } else {
        FIELD_3B7A7C->fielders[i].going = 0;
        FIELD_3B7A7C->fielders[i].job = 0;
    }
}
#pragma fp_contract reset
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma opt_propagation reset


#pragma dont_inline on
/* Once somebody has the ball, the fielders without a job go back to their places. */
void Defense_ReleaseSpareFielders(void) {
    s32 i;
    if (gField[0xD] == 0) {
        *(f32 *)(gField + 0x34) = 0.0f;
        gField[0x38] = gCurrentFielder[0xE];
        for (i = 0; i < 9; i++) {
            Fielder_ReturnToPosition(i);
        }
        Umpire_SendToBases();
    }
}
#pragma dont_inline reset
#pragma opt_propagation off
/* A fielder with nothing better to do covers his base, or goes back to his place. */
/* A fielder with nothing better to do covers his base, or goes back to his place. */
void Fielder_ReturnToPosition(u8 i) {
    u8 *going = &FIELD_3B7A7C->fielders[0].going;
    s8 *job = &FIELD_3B7A7C->fielders[0].job;
    u8 g = going[(u32)i * 0x150];
    s8 b = job[(u32)i * 0x150];
    if ((g | b) == 0) {
        going[(u32)i * 0x150] = 1;
        FIELD_3B7A7C->fielders[i].job = -1;
    } else if (g != 1 || b != -1) {
        return;
    }
    if (MATCH_3B7A7C->swing == 4 && (FIELD_3B7A7C->fielding == 1 || FIELD_3B7A7C->fielding == 2)) {
        Fielder_3B7A7C *man = &FIELD_3B7A7C->fielders[i];
        if (man->number == 3) {
            man->going = 1;
            man->job = 1;
            man->base = -1;
            man->toX = gFielderBaseSpots[1][0];
            man->toZ = gFielderBaseSpots[1][1];
            return;
        }
        if (man->number == 5) {
            man->going = 1;
            man->job = 3;
            man->base = -1;
            man->toX = gFielderBaseSpots[3][0];
            man->toZ = gFielderBaseSpots[3][1];
            return;
        }
    }
    FIELD_3B7A7C->fielders[i].toX = lbl_1_data_126950[i][0];
    FIELD_3B7A7C->fielders[i].toZ = lbl_1_data_126950[i][1];
    FIELD_3B7A7C->fielders[i].base = -1;
}
#pragma opt_propagation reset
#pragma fp_contract off
typedef void (*Think_3B9DFC)(void);
extern Think_3B9DFC gFielderPlanners[];
void Fielder_UpdatePlanLooseBall(void);
void Fielder_UpdatePlanInfield(void);
void Fielder_TryReturnToPosition(void);
void Fielder_GoToRelaySpot(void);
void Fielder_JoinRundown(void);
void Fielder_UpdatePlanOutfield(void);
void Fielder_FindFreeBase(void);

/* The fielder whose turn it is decides where to go, each position in its own way. */
void Fielder_UpdatePlan(void) {
    if (FIELD_3B7A7C->frozen == 0) {
        gFielderPlanners[FIELD_3B7A7C->current]();
    }
}

/* Pitcher. */
void Fielder_UpdatePlanPitcher(void) {
    Fielder_UpdatePlanInfield();
}

/* Catcher. */
void Fielder_UpdatePlanCatcher(void) {
    Fielder_UpdatePlanInfield();
}

/* First baseman. */
void Fielder_UpdatePlanFirst(void) {
    if (FIELD_3B7A7C->caught) {
        Fielder_UpdatePlanInfield();
    } else {
        Fielder_UpdatePlanLooseBall();
    }
}

/* Second baseman. */
void Fielder_UpdatePlanSecond(void) {
    if (FIELD_3B7A7C->caught) {
        Fielder_UpdatePlanInfield();
    } else {
        Fielder_UpdatePlanLooseBall();
    }
}

/* Third baseman. */
void Fielder_UpdatePlanThird(void) {
    if (FIELD_3B7A7C->caught) {
        Fielder_UpdatePlanInfield();
    } else {
        Fielder_UpdatePlanLooseBall();
    }
}

/* Shortstop. */
void Fielder_UpdatePlanShort(void) {
    if (FIELD_3B7A7C->caught) {
        Fielder_UpdatePlanInfield();
    } else {
        Fielder_UpdatePlanLooseBall();
    }
}

/* The three outfielders. */
void Fielder_UpdatePlanLeft(void) {
    Fielder_UpdatePlanOutfield();
}

/* The centre fielder decides where to go. */
void Fielder_UpdatePlanCentre(void) {
    Fielder_UpdatePlanOutfield();
}

/* The right fielder decides where to go. */
void Fielder_UpdatePlanRight(void) {
    Fielder_UpdatePlanOutfield();
}

/* He leaves the ball to another one and offers himself as the cut-off man, when there is none yet. */
static inline void offer_3B9DFC(void) {
    Fielder_3B7A7C *man = &FIELD_3B7A7C->fielders[FIELD_3B7A7C->current];
    if (FIELD_3B7A7C->cover[0] == 0) {
        FIELD_3B7A7C->cover[0] = man;
        man->going = 1;
        man->job = 0;
        man->base = -1;
        Fielder_GoToRelaySpot();
    }
}

/* An infielder while the ball is loose: he goes for it, or gives up and covers. */
void Fielder_UpdatePlanLooseBall(void) {
    Fielder_3B7A7C *man = &FIELD_3B7A7C->fielders[FIELD_3B7A7C->current];

    if (man->going == 1 && man->job < 0) {
        if (FIELD_3B7A7C->ballDown && FIELD_3B7A7C->caught == 0) {
            man->toX = FIELD_3B7A7C->ballX;
            man->toZ = FIELD_3B7A7C->ballZ;
            return;
        }
        if (man->reach > man->lastReach) {
            if (FIELD_3B7A7C->pitcherCovers == 0) {
                if (FIELD_3B7A7C->unk8 != 0) {
                    return;
                }
                if (MATCH_3B7A7C->swing != 0) {
                    return;
                }
                FIELD_3B7A7C->pitcherCovers = -1;
            }
            offer_3B9DFC();
            return;
        }
        if (MATCH_3B7A7C->swing == 4) {
            man->toX = FIELD_3B7A7C->ballX;
            man->toZ = FIELD_3B7A7C->ballZ;
            man->going = 1;
            man->job = -1;
            man->base = -1;
            return;
        }
        if (FIELD_3B7A7C->nearNumber >= 7) {
            if (FIELD_3B7A7C->pitcherCovers == 0) {
                if (FIELD_3B7A7C->unk8 != 0) {
                    return;
                }
                if (MATCH_3B7A7C->swing != 0) {
                    return;
                }
                FIELD_3B7A7C->pitcherCovers = -1;
            }
            offer_3B9DFC();
            return;
        }
        if (FIELD_3B7A7C->ballDown && FIELD_3B7A7C->bounces < 2) {
            man->toX = MATCH_3B7A7C->restX;
            man->toZ = MATCH_3B7A7C->restZ;
            man->going = 1;
            man->job = -1;
            man->base = -1;
        }
        return;
    }
    Fielder_UpdatePlanInfield();
}

/* What an infielder does by his order: joins a rundown, sets up the relay, backs up home or keeps his base. */
void Fielder_UpdatePlanInfield(void) {
    Fielder_3B7A7C *man;
    Field_3B7A7C *f;
    u8 now;

    f = FIELD_3B7A7C;
    now = f->current;
    man = &f->fielders[now];

    if (man->going) {
        switch (man->job) {
            case -1:
                if (f->caught && f->holder < 7) {
                    Fielder_JoinRundown();
                    return;
                }
                if (f->caught == 0) {
                    return;
                }
                if (f->holder < 7) {
                    return;
                }
                if (f->thrown) {
                    return;
                }
                if (f->throwTo != 4) {
                    return;
                }
                if (!(f->ballZ < -38.8f)) {
                    return;
                }
                if (f->current != 0) {
                    return;
                }
                if (f->fielders[now].base != -1) {
                    return;
                }
                f->fielders[now].toX = lbl_1_data_126950[0][0];
                if (FIELD_3B7A7C->ballX > 5.0f) {
                    FIELD_3B7A7C->fielders[FIELD_3B7A7C->current].toX = 5.0f + lbl_1_data_126950[0][0];
                }
                if (FIELD_3B7A7C->ballX < -5.0f) {
                    FIELD_3B7A7C->fielders[FIELD_3B7A7C->current].toX = lbl_1_data_126950[0][0] - 5.0f;
                }
                FIELD_3B7A7C->fielders[FIELD_3B7A7C->current].toZ = 3.0f + lbl_1_data_126950[0][1];
                return;
            case 0:
                if (f->caught == 0) {
                    if (f->time & 0xF) {
                        return;
                    }
                    Fielder_GoToRelaySpot();
                    return;
                }
                if (f->holder < 7) {
                    Fielder_JoinRundown();
                    return;
                }
                man->going = 0;
                man->job = 0;
                man->base = 0;
                return;
            default:
                Fielder_FindFreeBase();
                return;
        }
    } else if (man->job == 0) {
        Fielder_TryReturnToPosition();
    }
}

static inline void goHome_3B9DFC(u8 i) {
    FIELD_3B7A7C->fielders[i].toX = lbl_1_data_126950[i][0];
    FIELD_3B7A7C->fielders[i].toZ = lbl_1_data_126950[i][1];
    FIELD_3B7A7C->fielders[i].base = -1;
}

/* An infielder with nothing to do: he goes back to his place when the play lets him. */
void Fielder_TryReturnToPosition(void) {
    Fielder_3B7A7C *man = &FIELD_3B7A7C->fielders[FIELD_3B7A7C->current];

    if (man->base >= 0) {
        if (FIELD_3B7A7C->thrown == 0 || FIELD_3B7A7C->thrower >= 7 || FIELD_3B7A7C->throwTo == 0) {
            return;
        }
        man->going = 1;
        man->job = -1;
        man->base = -1;
        FIELD_3B7A7C->cover[0] = 0;
        return;
    }
    if (FIELD_3B7A7C->runner) {
        if (FIELD_3B7A7C->time < 0x73) {
            return;
        }
    } else if (man->number == 1) {
        return;
    }
    man->going = 1;
    man->job = -1;
    goHome_3B9DFC(man->number - 1);
}

/* The furthest place on the bases with a runner. */
static inline s32 leadRunner_3B9DFC(void) {
    s32 place;
    for (place = 6; place > 0; place--) {
        if (FIELD_3B7A7C->on[place]) {
            return place;
        }
    }
    return 0;
}

/* The cut-off man's spot: halfway between the outfielder with the ball and the base where the throw goes. */
void Fielder_GoToRelaySpot(void) {
    Fielder_3B7A7C *man = &FIELD_3B7A7C->fielders[FIELD_3B7A7C->current];
    s32 lead;

    if (FIELD_3B7A7C->fielding >= 7) {
        lead = leadRunner_3B9DFC();
        switch (lead) {
            case 3:
            case 4:
                if (FIELD_3B7A7C->fielding == 7) {
                    man->toX = (9.7f + FIELD_3B7A7C->chaser->x) / 2.0f;
                    man->toZ = (-9.7f + FIELD_3B7A7C->chaser->z) / 2.0f;
                    return;
                }
                man->toX = (-19.4f + FIELD_3B7A7C->chaser->x) / 2.0f;
                man->toZ = (-19.4f + FIELD_3B7A7C->chaser->z) / 2.0f;
                return;
            case 1:
            case 2:
                if (FIELD_3B7A7C->fielding == 7) {
                    man->toX = (19.4f + FIELD_3B7A7C->chaser->x) / 2.0f;
                    man->toZ = (-19.4f + FIELD_3B7A7C->chaser->z) / 2.0f;
                    return;
                }
                if (FIELD_3B7A7C->fielding == 9) {
                    man->toX = (-9.7f + FIELD_3B7A7C->chaser->x) / 2.0f;
                    man->toZ = (-9.7f + FIELD_3B7A7C->chaser->z) / 2.0f;
                    return;
                }
                break;
        }
        man->toX = FIELD_3B7A7C->chaser->x / 2.0f;
        man->toZ = FIELD_3B7A7C->chaser->z / 2.0f;
    } else {
        man->toX = MATCH_3B7A7C->path[15].x;
        man->toZ = MATCH_3B7A7C->path[15].z;
    }
}
#pragma fp_contract reset
void Fielder_TargetHomePosition(Fielder_3B7A7C *);
s8 Defense_FindTrappedRunner(void);
/* The cut-off man while an infielder has the ball: he picks the runner to watch and stands in the throw's way. */
/* On which side of his base the runner to watch is: 1 before it, 2 past it, 0 when nobody leads. */
static inline u8 runnerSide_3BA570(void) {
    s8 lead = FIELD_3B7A7C->leadPlace;
    s32 half;
    if (lead <= 0) {
        return 0;
    }
    half = FIELD_3B7A7C->runner->from >> 1;
    if (lead == half) {
        return 1;
    }
    return lead == half + 1 ? 2 : 0;
}

static inline void goToSpot_3BA570(f32 (*spots)[2]) {
    MAN_3B7A7C->toX = spots[FIELD_3B7A7C->runner->from >> 1][0];
    MAN_3B7A7C->toZ = spots[FIELD_3B7A7C->runner->from >> 1][1];
}

/* He stands where the watched runner's base can use him. */
static inline void backUp_3BA570(void) {
    if (FIELD_3B7A7C->runner) {
        switch (runnerSide_3BA570()) {
            case 1:
                goToSpot_3BA570(s_spotsBefore_3B7A7C);
                break;
            case 2:
                goToSpot_3BA570(s_spotsPast_3B7A7C);
                break;
            default:
                goToSpot_3BA570(gRundownSpots);
                break;
        }
    } else {
        Fielder_TargetHomePosition(&FIELD_3B7A7C->fielders[FIELD_3B7A7C->current]);
    }
}

static inline void giveUp_3BA570(void) {
    if (FIELD_3B7A7C->throwTo != 0) {
        FIELD_3B7A7C->cover[0] = 0;
        backUp_3BA570();
    } else {
        backUp_3BA570();
    }
}

/* He becomes the one who waits for the throw against this runner. */
static inline void watch_3BA570(Runner_3B7A7C *runner) {
    if (runner->from == 7 && FIELD_3B7A7C->on[5] == 0 && FIELD_3B7A7C->on[3] != 0 && FIELD_3B7A7C->leadPlace < 3 && runner->stride < 6.85f) {
        return;
    }
    FIELD_3B7A7C->cover[0] = &FIELD_3B7A7C->fielders[FIELD_3B7A7C->current];
    FIELD_3B7A7C->runner = runner;
    FIELD_3B7A7C->runner->flags |= 0x200;
    MAN_3B7A7C->going = 1;
    MAN_3B7A7C->job = 0;
    MAN_3B7A7C->base = -1;
    goToSpot_3BA570(gRundownSpots);
}

/* The cut-off man while an infielder has the ball: he picks the runner to watch and stands in the throw's way. */
void Fielder_JoinRundown(void) {
    Fielder_3B7A7C *man = &FIELD_3B7A7C->fielders[FIELD_3B7A7C->current];
    s8 next;

    if (FIELD_3B7A7C->unk3200 != 0) {
        return;
    }
    if (FIELD_3B7A7C->runner == 0 && (FIELD_3B7A7C->time & 0x1F) != 0) {
        return;
    }
    if (man == FIELD_3B7A7C->cover[0]) {
        if (man == FIELD_3B7A7C->receiver) {
            giveUp_3BA570();
            return;
        }
    } else {
        if (man == FIELD_3B7A7C->receiver) {
            return;
        }
        if (FIELD_3B7A7C->cover[0] != 0) {
            Fielder_3B7A7C *other = FIELD_3B7A7C->cover[0];
            if ((other->going != 0 && other->job == 0) || ((s8)other->going | other->job | other->base) == 0) {
                backUp_3BA570();
                return;
            }
            FIELD_3B7A7C->cover[0] = 0;
            backUp_3BA570();
            return;
        }
    }
    if (FIELD_3B7A7C->runner != 0 && (FIELD_3B7A7C->runner == FIELD_3B7A7C->on[7] || FIELD_3B7A7C->runner == FIELD_3B7A7C->on[5] || FIELD_3B7A7C->runner == FIELD_3B7A7C->on[3])) {
        if (FIELD_3B7A7C->runner->from == 3 && FIELD_3B7A7C->on[7] != 0 && FIELD_3B7A7C->on[7]->stride >= 6.85f && FIELD_3B7A7C->on[7]->stride < 16.0f) {
            FIELD_3B7A7C->runner = FIELD_3B7A7C->on[7];
            FIELD_3B7A7C->runner->flags |= 0x200;
        }
        watch_3BA570(FIELD_3B7A7C->runner);
        return;
    }
    FIELD_3B7A7C->runner = 0;
    next = Defense_FindTrappedRunner();
    if (next >= 0) {
        watch_3BA570(&FIELD_3B7A7C->runners[next]);
        if (FIELD_3B7A7C->runner != 0) {
            return;
        }
    }
    giveUp_3BA570();
}
static inline void send_3BB17C(Fielder_3B7A7C *man, f32 x, f32 z) {
    man->toX = x;
    man->toZ = z;
}

void Fielder_BackUpThrow(Fielder_3B7A7C *man);

/* The outfielder with the ball in sight takes his place: the ball itself, or the spot that belongs to his position. */
void Fielder_UpdatePlanOutfield(void) {
    Fielder_3B7A7C *man = &FIELD_3B7A7C->fielders[FIELD_3B7A7C->current];

    if (man->going == 0 && man->job == 0) {
        return;
    }
    if (man->job == -3) {
        if (FIELD_3B7A7C->unkB0 == 0) {
            return;
        }
        if (man->number == 9 && FIELD_3B7A7C->on[1] != 0) {
            return;
        }
        if (man->number == 7 && FIELD_3B7A7C->on[5] != 0) {
            return;
        }
    }
    if (FIELD_3B7A7C->caught != 0) {
        Fielder_BackUpThrow(man);
        return;
    }
    if (FIELD_3B7A7C->bounces < 2 && FIELD_3B7A7C->caught == 0 && FIELD_3B7A7C->ballDown != 0) {
        man->going = 1;
        man->job = -1;
        man->base = -1;
        man->toX = MATCH_3B7A7C->wallX;
        man->toZ = MATCH_3B7A7C->wallZ;
        return;
    }
    if (FIELD_3B7A7C->unk31FF == 0 && (FIELD_3B7A7C->time <= 0xB4 || FIELD_3B7A7C->bounces < 2) && FIELD_3B7A7C->ballDown == 0) {
        return;
    }
    man->going = 1;
    man->job = -1;
    man->base = -1;
    man->toX = FIELD_3B7A7C->ballX;
    man->toZ = FIELD_3B7A7C->ballZ;
}

/* His spot when the ball is already caught: he covers the outfield behind the bases with a runner on. */
void Fielder_BackUpThrow(Fielder_3B7A7C *man) {
    switch (man->number) {
        case 7:
            if (FIELD_3B7A7C->on[7] != 0 && FIELD_3B7A7C->on[7]->out == 0) {
                send_3BB17C(man, -46.8f, -47.3f);
            } else {
                send_3BB17C(man, -34.0f, -59.0f);
            }
            break;
        case 8:
            if (FIELD_3B7A7C->on[3] != 0 && FIELD_3B7A7C->on[3]->out == 0) {
                send_3BB17C(man, -28.1f, -66.1f);
            } else {
                send_3BB17C(man, 0.0f, -73.0f);
            }
            break;
        case 9:
            if (FIELD_3B7A7C->on[5] != 0 && FIELD_3B7A7C->on[5]->out == 0) {
                send_3BB17C(man, 28.1f, -66.1f);
            } else {
                send_3BB17C(man, 34.0f, -59.0f);
            }
            break;
        default:
            return;
    }
    man->going = 1;
    man->job = -1;
    if (man->base <= 0) {
        man->base = -1;
    }
}
#pragma ppc_iro_level 1
#pragma function_align 4
/* His base is somebody else's now: he looks for another one, from home back to first, or backs up. */
#pragma ppc_iro_level reset
/* Nobody else is on his way to that base. */
static inline s32 isFree_3BB3DC(u8 base) {
    u8 i;
    for (i = 0; i < 6; i++) {
        if (i != FIELD_3B7A7C->current && FIELD_3B7A7C->fielders[i].number != FIELD_3B7A7C->thrower && FIELD_3B7A7C->fielders[i].going != 0 && FIELD_3B7A7C->fielders[i].job == base) {
            return 0;
        }
    }
    return 1;
}

/* His base is somebody else's now: he looks for another one, from home back to first, or backs up. */
void Fielder_FindFreeBase(void) {
    Fielder_3B7A7C *man = &FIELD_3B7A7C->fielders[FIELD_3B7A7C->current];
    u8 base;

    if (FIELD_3B7A7C->frozen) {
        return;
    }
    if (FIELD_3B7A7C->cover[man->job] == 0 || FIELD_3B7A7C->cover[man->job] == man) {
        return;
    }
    for (base = 4; base < 5; base--) {
        if (FIELD_3B7A7C->cover[base] == 0 && isFree_3BB3DC(base)) {
            man->going = 1;
            man->job = base;
            man->base = -1;
            man->toX = gFielderBaseSpots[base][0];
            man->toZ = gFielderBaseSpots[base][1];
            return;
        }
    }
    man->going = 1;
    man->job = -1;
    man->base = -1;
    backUp_3BA570();
}
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma fp_contract off
extern f32 gDeadBallSlowdown;
extern s32 Math_GetDirTo(f32 x1, f32 y1, f32 x2, f32 y2);
extern void Math_GetStickForDir(u16, s16 *, s16 *);
extern u8 Fielder_IsAtGoal(u32);
extern u8 Fielder_IsNearGoal(u32);
extern s32 Practice_IsFielding(void);
extern s16 Bases_GetRunnerFlags(void);

static inline void slow_3BB728(Fielder_3B7A7C *man, f32 rate) {
    man->stickX = man->stickX * rate;
    man->stickY = man->stickY * rate;
}

/* Moves the stick for a fielder nobody plays: towards the spot he was given, slower when he waits or when the game is easy. */
void CpuField_MoveStick(u32 i) {
    Fielder_3B7A7C *man = &FIELD_3B7A7C->fielders[i];

    man->stickX = 0;
    man->stickY = 0;
    if (FIELD_3B7A7C->fielding != 0 && (FIELD_3B7A7C->unk3200 != 0 || FIELD_3B7A7C->unk8 != 0) && man->state != 9) {
        if (gDeadBallSlowdown > 1.0f) {
            gDeadBallSlowdown = 1.0f;
        }
        if (gDeadBallSlowdown > 0.0f && FIELD_3B7A7C->current == 0) {
            gDeadBallSlowdown = gDeadBallSlowdown - 0.01f;
        }
        if (gDeadBallSlowdown < 0.0f) {
            gDeadBallSlowdown = 0.0f;
        }
    } else {
        gDeadBallSlowdown = 1.0f;
    }
    if (man->going != 0) {
        Math_GetStickForDir(Math_GetDirTo(man->x, man->z, man->toX, man->toZ), &man->stickX, &man->stickY);
        if (Fielder_IsAtGoal(i)) {
            man->stickX = 0;
            man->stickY = 0;
            if (man->job > 0) {
                man->going = 0;
            }
        } else {
            if ((FIELD_3B7A7C->throwTo <= 0 || man->job != FIELD_3B7A7C->throwTo || man->base != -1) && (man->job <= 0 || MATCH_3B7A7C->swing != 4) && Fielder_IsNearGoal(i)) {
                slow_3BB728(man, 0.8f);
            }
            if (FIELD_3B7A7C->fielding != 0 && (FIELD_3B7A7C->unk3200 != 0 || FIELD_3B7A7C->unk8 != 0) && man->state != 9) {
                if (man->gait >= 2) {
                    slow_3BB728(man, 0.3f);
                }
            } else if (Practice_IsFielding() == 0 && Bases_GetRunnerFlags() >= 0) {
                slow_3BB728(man, 0.8f);
            }
        }
    }
    man->stickX = man->stickX * gDeadBallSlowdown;
    man->stickY = man->stickY * gDeadBallSlowdown;
}
#pragma fp_contract reset






float Anim_GetThrowReleaseFrame(void *);
float Anim_GetThrowSecondPhaseEnd(void *);
float Anim_GetThrowFirstPhaseEnd(void *);
void *Play_GetScene(void);
void Anim_Advance(void *, int, int, int, float);
extern u8 *gField;

const f32 lbl_1_rodata_28908[4] = { 0.88f, 0.0f, 0.88f, 0.88f };
f32 lbl_1_data_12D9B0 = -2.0f;
f32 lbl_1_data_12D9B4 = 2.0f;
Think_3B9DFC gFielderPlanners[10] = {
    (Think_3B9DFC)Fielder_UpdatePlanPitcher, (Think_3B9DFC)Fielder_UpdatePlanCatcher,
    (Think_3B9DFC)Fielder_UpdatePlanFirst, (Think_3B9DFC)Fielder_UpdatePlanSecond,
    (Think_3B9DFC)Fielder_UpdatePlanThird, (Think_3B9DFC)Fielder_UpdatePlanShort,
    (Think_3B9DFC)Fielder_UpdatePlanLeft, (Think_3B9DFC)Fielder_UpdatePlanCentre,
    (Think_3B9DFC)Fielder_UpdatePlanRight, 0
};
u32 gap_05_0001363C_bss;
f32 gDeadBallSlowdown;
