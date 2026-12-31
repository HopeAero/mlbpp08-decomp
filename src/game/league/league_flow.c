/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
u32 *LeaguePlayerFilter_Create(u32 *);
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
extern void LeagueInjuryList_CopyEntry(void *__restrict, void *__restrict);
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
extern void *lbl_1_data_129A54[];
extern void PlainScreen_Create(void *);
extern s32 Lineup_GetMinorPitcherCount(u8);
extern s32 Lineup_GetActiveCount(u8);
extern s32 Lineup_GetMinorFielderCount(u8);
extern void *Lineup_GetPlayer(u8, s16);
extern void fn_1_77A10(void *, u8);
void LeaguePlayoffStart_ShuffleTeams(void *);
extern void Scene_ForgetAfter(void *, s32);
extern void *lbl_1_data_129C28[];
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
extern void *lbl_1_data_129590[];
extern void *lbl_1_data_129580[];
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
extern void LeagueSettings_Copy(Bytes16 *, const Bytes16);
u8 *LeagueSetup_AccessTeam();
s32 *LeagueSetup_GetTeam(u8 *, s32);
extern void *lbl_1_data_129C18[];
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
extern void *lbl_1_data_129C4C[];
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
typedef struct { u16 id; u16 a : 4; u16 b : 1; u16 rest : 11; } EntB389640;
extern void *LeagueRoster_GetSlot(void *, s32, s32);
extern u16 Roster_GetSlotPlayerId(void *);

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
extern void *lbl_1_data_129068[];
void __construct_array(void *, void *, void *, u32, u32); void NodeHolder_Init(void *, s32);

void * LeagueStartMenu_Create(void * self_) {
    void *SeasonTeamCellHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void SeasonTeamCellHolder_InitNull(int *arg0);
    void *LeagueTeamTagHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void LeagueTeamTagHolder_InitNull(int *arg0);
    void *StretchBarHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void StretchBarHolder_InitNull(int *arg0);
    void PictureHolder_Init(int* arg0, int arg1);
    void NumberTextHolder_Init(int* arg0, int arg1);
    void *NumberTextHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void NumberTextHolder_InitNull(int *arg0);
    void *PanelHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void PanelHolder_InitNull(int *arg0);
    void WindowHolder_Init(int* arg0, int arg1);
    void *WindowHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void WindowHolder_InitNull(int *arg0);
    void *PictureHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void PictureHolder_InitNull(int *arg0);
    void CursorFrameHolder_Init(int* arg0, int arg1);
    void HelpBoxHolder_Init(int* arg0, int arg1);
    void SlideGroup_Destroy(void *, s32);
    void SlideGroup_Create(void *);
    u8 * self = (u8 *)self_;
    fn_1_CD830(self, 1);
    *(void **)self = ((u8 *)lbl_1_data_129068);
    *(s32 *)(self + 0x2BB0) = -1;
    ListCursor_Create(self + 0x2BB4);
    self[0x2C20] = 0;
    __construct_array(self + 0x2C24, SlideGroup_Create, SlideGroup_Destroy, 0x1C, 3);
    ((void (*)(void *, s32))HelpBoxHolder_Init)(self + 0x2C78, 0);
    ((void (*)(void *, s32))CursorFrameHolder_Init)(self + 0x2C7C, 0);
    __construct_array(self + 0x2C80, PictureHolder_InitNull, PictureHolder_Destroy, 4, 4);
    __construct_array(self + 0x2C90, WindowHolder_InitNull, WindowHolder_Destroy, 4, 4);
    ((void (*)(void *, s32))WindowHolder_Init)(self + 0x2CA0, 0);
    ((void (*)(void *, s32))NodeHolder_Init)(self + 0x2CA4, 0);
    __construct_array(self + 0x2CA8, PanelHolder_InitNull, PanelHolder_Destroy, 4, 2);
    __construct_array(self + 0x2CB0, PictureHolder_InitNull, PictureHolder_Destroy, 4, 4);
    __construct_array(self + 0x2CC0, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 4);
    ((void (*)(void *, s32))NodeHolder_Init)(self + 0x2CD0, 0);
    ((void (*)(void *, s32))WindowHolder_Init)(self + 0x2CD4, 0);
    ((void (*)(void *, s32))NumberTextHolder_Init)(self + 0x2CD8, 0);
    ((void (*)(void *, s32))PictureHolder_Init)(self + 0x2CDC, 0);
    __construct_array(self + 0x2CE0, StretchBarHolder_InitNull, StretchBarHolder_Destroy, 4, 6);
    __construct_array(self + 0x2D40, PictureHolder_InitNull, PictureHolder_Destroy, 4, 6);
    __construct_array(self + 0x2D58, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 6);
    __construct_array(self + 0x2D70, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 6);
    __construct_array(self + 0x2D88, LeagueTeamTagHolder_InitNull, LeagueTeamTagHolder_Destroy, 4, 6);
    __construct_array(self + 0x2DA0, SeasonTeamCellHolder_InitNull, SeasonTeamCellHolder_Destroy, 4, 6);
    return self;
}


void SeasonTeamCellHolder_Init(int *, int);
void LeagueTeamTagHolder_Init(int *, int);
void StretchBarHolder_Init(int *, int);
void NumberTextHolder_Init(int *, int);
void SeasonTeamCellHolder_InitNull(int *arg0) {
    SeasonTeamCellHolder_Init(arg0, 0);
}

void LeagueTeamTagHolder_InitNull(int *arg0) {
    LeagueTeamTagHolder_Init(arg0, 0);
}

void StretchBarHolder_InitNull(int *arg0) {
    StretchBarHolder_Init(arg0, 0);
}

void NumberTextHolder_InitNull(int *arg0) {
    NumberTextHolder_Init(arg0, 0);
}

void PanelHolder_Init(int *, int);
void WindowHolder_Init(int *, int);
void PictureHolder_Init(int *, int);
void PanelHolder_InitNull(int *arg0) {
    PanelHolder_Init(arg0, 0);
}

void WindowHolder_InitNull(int *arg0) {
    WindowHolder_Init(arg0, 0);
}

void PictureHolder_InitNull(int *arg0) {
    PictureHolder_Init(arg0, 0);
}
typedef struct VObjDel44E4D4 VObjDel44E4D4;
void Memory_DestroyHolder(void *, s32); void SlideGroup_Destroy(void *, s32); void __destroy_arr(void *, void *, s32, s32);
void *LeagueStartMenu_Destroy(u8 *self, s16 flag) {
    void *HelpBoxHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void *CursorFrameHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void *PanelHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void *WindowHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void *StretchBarHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void *PictureHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void *NumberTextHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void *LeagueTeamTagHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    void *SeasonTeamCellHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
    if (self != 0) {
        __destroy_arr(self + 0x2DA0, SeasonTeamCellHolder_Destroy, 4, 6);
        __destroy_arr(self + 0x2D88, LeagueTeamTagHolder_Destroy, 4, 6);
        __destroy_arr(self + 0x2D70, NumberTextHolder_Destroy, 4, 6);
        __destroy_arr(self + 0x2D58, NumberTextHolder_Destroy, 4, 6);
        __destroy_arr(self + 0x2D40, PictureHolder_Destroy, 4, 6);
        __destroy_arr(self + 0x2CE0, StretchBarHolder_Destroy, 4, 6);
        ((void (*)(void *, s32))PictureHolder_Destroy)(self + 0x2CDC, -1);
        ((void (*)(void *, s32))NumberTextHolder_Destroy)(self + 0x2CD8, -1);
        ((void (*)(void *, s32))WindowHolder_Destroy)(self + 0x2CD4, -1);
        ((void (*)(void *, s32))Memory_DestroyHolder)(self + 0x2CD0, -1);
        __destroy_arr(self + 0x2CC0, NumberTextHolder_Destroy, 4, 4);
        __destroy_arr(self + 0x2CB0, PictureHolder_Destroy, 4, 4);
        __destroy_arr(self + 0x2CA8, PanelHolder_Destroy, 4, 2);
        ((void (*)(void *, s32))Memory_DestroyHolder)(self + 0x2CA4, -1);
        ((void (*)(void *, s32))WindowHolder_Destroy)(self + 0x2CA0, -1);
        __destroy_arr(self + 0x2C90, WindowHolder_Destroy, 4, 4);
        __destroy_arr(self + 0x2C80, PictureHolder_Destroy, 4, 4);
        ((void (*)(void *, s32))CursorFrameHolder_Destroy)(self + 0x2C7C, -1);
        ((void (*)(void *, s32))HelpBoxHolder_Destroy)(self + 0x2C78, -1);
        __destroy_arr(self + 0x2C24, SlideGroup_Destroy, 0x1C, 3);
        ((void (*)(void *, s32))ListCursor_Destroy)(self + 0x2BB4, -1);
        fn_1_CD87C(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}


#pragma cplusplus on
extern "C" void LeagueStartMenu_Init(Obj388274 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void fn_1_E4D1C(void *);
void LeagueStartMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

void fn_1_230268(void *);
const s32 files_38CC88[6] = { 0x905, 0x945, 0x687, 0xBDD, 0x219, 0 };
void LeagueStartMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)files_38CC88, 1);
}
#pragma cplusplus on
#pragma dont_inline on
struct V38CCBC { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef V38CCBC (*Pos38CCBC)(s32, s32);
typedef V38CCBC (*Size38CCBC)(s32, s32, s32);
struct A2_38CCBC { s32 a[2]; };
struct A3_38CCBC { s32 a[3]; };
struct A4_38CCBC { s32 a[4]; };
struct A6_38CCBC { s32 a[6]; };
struct O38CCBC { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct F38CCBC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(f32); virtual void vf44(f32); };
struct P38CCBC { s32 n; void *p; };
struct S38CCBC {
    u8 p0[0x2C78]; void *x2c78; void *x2c7c; void *column[4]; void *foot[4]; void *x2ca0; void *x2ca4; void *x2ca8; void *x2cac; void *countText[4]; void *count[4]; void *x2cd0; void *x2cd4; void *x2cd8; void *x2cdc;
    void *plate[6]; P38CCBC tex[6]; void *nameTex[6]; void *rank[6]; void *gap[6]; void *score[6]; void *mark[6]; void *flag[6];
};
s32 rankMsg_38D7EC[6] = { 0x40000880, 0x400008C8, 0x40000910, 0x40000958, 0x400009A0, 0x400009E8 };
s32 columnPos_38CCBC[3] = { 0x40000098, 0x40000098, 0x4000009C };
extern "C" void WindowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int WindowHolder_Access(int *arg0);
extern "C" void Window_AddPictureArray(void *arg0, void *arg1, void *arg2, u32 arg3, void *arg4, void *arg5);
extern "C" void PictureHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int PictureHolder_Get(int* arg0);
extern "C" void PictureHolder_Access(int* arg0);
extern "C" int CursorFrameHolder_Access(int *arg0);
extern "C" void HelpBoxHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void *HelpBox_New(void *arg0, void *arg1, void *arg2);
extern "C" void NodeHolder_Set(VObjDel44E4D4 **arg0, void *arg1);
extern "C" void *Node_AddChild(void *arg0);
extern "C" int NodeHolder_Access(void *arg0);
extern "C" void PanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int NodeHolder_Get(void *arg0);
extern "C" int PanelHolder_Access(int *arg0);
extern "C" s32 Rect_GetWidth(s32 *arg0);
extern "C" void SeasonLayout_GetIntegerBounds(void *arg0, void *arg1, s32 arg2, s32 arg3);
extern "C" s32 Rect_GetHeight(s32 *arg0);
extern "C" void NumberTextHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void NumberTextHolder_Access(int *arg0);
extern "C" void Window_AddPanelByPair(void *self, s32 a, void *b, s32 d, void *e);
extern "C" void Window_AddPlacedPicture(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5);
extern "C" void SeasonLayout_GetGridCellPosition(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
extern "C" void *FileData_LoadPalette(s32, s32);
extern "C" void StretchBarHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int StretchBarHolder_Access(int *arg0);
extern "C" int StretchBarHolder_Get(int* arg0);
extern "C" void SeasonTeamCellHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void * SeasonTeamCellHolder_Access(void **arg0);
extern "C" void LeagueTeamTagHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int LeagueTeamTagHolder_Access(int *arg0);
extern "C" void LeagueStartMenu_FillProgress(void *self_);
extern "C" void LeagueStartMenu_Build(S38CCBC *self) {
    ((void (*)(void *))fn_1_CD8D4)(self);
    A2_38CCBC panelMsg = { { 0x400006A4, 0x40000300 } };
    A4_38CCBC columnMsg = { { 0x40000348, 0x40000390, 0x40000420, 0x400003D8 } };
    A2_38CCBC footMsg = { { 0x400005EC, 0x40000634 } };
    A4_38CCBC countMsg = { { 0x40000574, 0x4000049C, 0x400004E4, 0x4000052C } };
    A3_38CCBC plateMsg = { { 0x40021024, 0x4002106C, 0x400210B4 } };
    A2_38CCBC boxPos = { { 0x400000A8, 0x400000AC } };
    A2_38CCBC headPos = { { 0x400000B0, 0x400000B4 } };
    A2_38CCBC columnPos = { { 0x400000A0, 0x400000A4 } };
    A4_38CCBC rowEdge = { { 0x40000088, 0x40000088, 0x4000008C, 0x4000008C } };
    s32 iconPos[1] = { 0x4000007C };
    A4_38CCBC countPos = { { 0x40000070, 0x40000070, 0x40000074, 0x40000078 } };
    A6_38CCBC nameTex = { { 0x40034760, 0x40022360, 0x40034980, 0x40034BA0, 0x40034DC0, 0x40034FE0 } };
    V38CCBC rowPos;
    ((void (*)(void *, void *))WindowHolder_Set)(&self->x2ca0, ((void * (*)(void *))Window_New)(((void * (*)(void *, s32))Screen_GetLayer)(self, 8)));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))WindowHolder_Access)(&self->x2ca0), 0);
    ((void (*)(void *, s32))Window_SetImmediateDraw)(((void * (*)(void *))WindowHolder_Access)(&self->x2ca0), 0);
    ((void (*)(void *, s32, void *, s32, s32, s32))Window_AddPictureArray)(((void * (*)(void *))WindowHolder_Access)(&self->x2ca0), 0x905, &panelMsg, 2, 0, 0);
    ((void (*)(void *))Window_FlushBatch)(((void * (*)(void *))WindowHolder_Access)(&self->x2ca0));
    for (s32 i = 0; i < 4; i++) {
    ((void (*)(void *, void *))PictureHolder_Set)(&self->column[i], ((void * (*)(void *, s32, s32, s32))Picture_AddFromFile)(((void * (*)(void *, s32))Screen_GetLayer)(self, 8), 0x905, columnMsg.a[i], columnPos.a[i % 2]));
    ((void (*)(void *, void *))WindowHolder_Set)(&self->foot[i], ((void * (*)(void *))Window_New)(((void * (*)(void *))PictureHolder_Get)(&self->column[i])));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))WindowHolder_Access)(&self->foot[i]), 0);
    ((O38CCBC *)((void * (*)(void *))WindowHolder_Access)(&self->foot[i]))->vf10(0);
    ((void (*)(void *, s32))Window_SetImmediateDraw)(((void * (*)(void *))WindowHolder_Access)(&self->foot[i]), 0);
    ((void (*)(void *, s32, void *, s32, s32, s32))Window_AddPictureArray)(((void * (*)(void *))WindowHolder_Access)(&self->foot[i]), 0x905, &footMsg, 2, 0, 0);
    ((void (*)(void *))Window_FlushBatch)(((void * (*)(void *))WindowHolder_Access)(&self->foot[i]));
    }
    ((O38CCBC *)((void * (*)(void *))PictureHolder_Access)(&self->column[3]))->vf10(0);
    ((O38CCBC *)((void * (*)(void *))PictureHolder_Access)(&self->column[2]))->vf10(0);
    ((void (*)(void *, void *))CursorFrameHolder_Set)(&self->x2c7c, ((void * (*)(void *, s32))CursorFrame_New)(((void * (*)(void *, s32))Screen_GetLayer)(self, 8), 0));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))CursorFrameHolder_Access)(&self->x2c7c), 0);
    ((void (*)(void *, f32, f32))CursorFrame_SetSize)(((void * (*)(void *))CursorFrameHolder_Access)(&self->x2c7c), 141.0f, 42.0f);
    ((void (*)(void *, s32))CursorFrame_SetKind)(((void * (*)(void *))CursorFrameHolder_Access)(&self->x2c7c), 3);
    ((void (*)(void *, void *))HelpBoxHolder_Set)(&self->x2c78, ((void * (*)(void *, s32, s32))HelpBox_New)(((void * (*)(void *, s32))Screen_GetLayer)(self, 8), 0x100, 0x30));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))HelpBoxHolder_Access)(&self->x2c78), 0);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))HelpBoxHolder_Access)(&self->x2c78), &((Pos38CCBC)SeasonLayout_GetPicturePosition)(0x905, iconPos[0]));
    ((void (*)(void *, void *))NodeHolder_Set)(&self->x2ca4, ((void * (*)(void *))Node_AddChild)(((void * (*)(void *, s32))Screen_GetLayer)(self, 8)));
    ((O38CCBC *)((void * (*)(void *))NodeHolder_Access)(&self->x2ca4))->vf10(0);
    ((void (*)(void *, void *))PanelHolder_Set)(&self->x2ca8, ((void * (*)(void *, s32))Screen_CreatePanel)(((void * (*)(void *))NodeHolder_Get)(&self->x2ca4), 0));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))PanelHolder_Access)(&self->x2ca8), 0);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))PanelHolder_Access)(&self->x2ca8), &((Pos38CCBC)SeasonLayout_GetPicturePosition)(0x905, boxPos.a[0]));
    ((F38CCBC *)((void * (*)(void *))PanelHolder_Access)(&self->x2ca8))->vf40((f32)((s32 (*)(void *))Rect_GetWidth)(&((Size38CCBC)SeasonLayout_GetIntegerBounds)(0x905, boxPos.a[0], boxPos.a[1])));
    ((F38CCBC *)((void * (*)(void *))PanelHolder_Access)(&self->x2ca8))->vf44((f32)((s32 (*)(void *))Rect_GetHeight)(&((Size38CCBC)SeasonLayout_GetIntegerBounds)(0x905, boxPos.a[0], boxPos.a[1])));
    ((void (*)(void *, void *))PanelHolder_Set)(&self->x2cac, ((void * (*)(void *, s32))Screen_CreatePanel)(((void * (*)(void *))NodeHolder_Get)(&self->x2ca4), 0));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))PanelHolder_Access)(&self->x2cac), 0);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))PanelHolder_Access)(&self->x2cac), &((Pos38CCBC)SeasonLayout_GetPicturePosition)(0x905, boxPos.a[0]));
    ((F38CCBC *)((void * (*)(void *))PanelHolder_Access)(&self->x2cac))->vf40((f32)((s32 (*)(void *))Rect_GetWidth)(&((Size38CCBC)SeasonLayout_GetIntegerBounds)(0x905, boxPos.a[0], boxPos.a[1])));
    ((F38CCBC *)((void * (*)(void *))PanelHolder_Access)(&self->x2cac))->vf44((f32)((s32 (*)(void *))Rect_GetHeight)(&((Size38CCBC)SeasonLayout_GetIntegerBounds)(0x905, boxPos.a[0], boxPos.a[1])));
    for (s32 i = 0; i < 4; i++) {
    ((void (*)(void *, void *))PictureHolder_Set)(&self->countText[i], ((void * (*)(void *, s32, s32, s32))Picture_AddFromFile)(((void * (*)(void *))NodeHolder_Get)(&self->x2ca4), 0x905, countMsg.a[i], 0));
    ((O38CCBC *)((void * (*)(void *))PictureHolder_Access)(&self->countText[i]))->vf10(0);
    ((void (*)(void *, void *))NumberTextHolder_Set)(&self->count[i], ((void * (*)(void *, s32, s32))NumberText_Create)(((void * (*)(void *))NodeHolder_Get)(&self->x2ca4), 0, 0x10));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))NumberTextHolder_Access)(&self->count[i]), 0);
    ((O38CCBC *)((void * (*)(void *))NumberTextHolder_Access)(&self->count[i]))->vf10(0);
    ((void (*)(void *, s32))NumberText_SetAlign)(((void * (*)(void *))NumberTextHolder_Access)(&self->count[i]), 2);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))NumberTextHolder_Access)(&self->count[i]), &((Pos38CCBC)SeasonLayout_GetPicturePosition)(0x905, countPos.a[i]));
    }
    ((void (*)(void *, void *))NodeHolder_Set)(&self->x2cd0, ((void * (*)(void *))Node_AddChild)(((void * (*)(void *, s32))Screen_GetLayer)(self, 8)));
    ((O38CCBC *)((void * (*)(void *))NodeHolder_Access)(&self->x2cd0))->vf10(0);
    ((void (*)(void *, void *))WindowHolder_Set)(&self->x2cd4, ((void * (*)(void *))Window_New)(((void * (*)(void *))NodeHolder_Get)(&self->x2cd0)));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))WindowHolder_Access)(&self->x2cd4), 0);
    ((void (*)(void *, s32))Window_SetImmediateDraw)(((void * (*)(void *))WindowHolder_Access)(&self->x2cd4), 0);
    ((void (*)(void *, s32, void *, s32, s32))Window_AddPanelByPair)(((void * (*)(void *))WindowHolder_Access)(&self->x2cd4), 0x905, &headPos, 0, 3);
    ((void (*)(void *, s32, void *, s32, s32))Window_AddPanelByPair)(((void * (*)(void *))WindowHolder_Access)(&self->x2cd4), 0x905, &headPos, 0, 3);
    ((void (*)(void *, s32, s32, s32, s32, s32))Window_AddPlacedPicture)(((void * (*)(void *))WindowHolder_Access)(&self->x2cd4), 0x945, 0x400006d0, 0, 0x905, 0x40000090);
    ((void (*)(void *))Window_FlushBatch)(((void * (*)(void *))WindowHolder_Access)(&self->x2cd4));
    for (s32 i = 0; i < 6; i++) {
    ((void (*)(void *, s32, void *, s32, s32))SeasonLayout_GetGridCellPosition)(&rowPos, 0x905, columnPos_38CCBC, i, 1);
    self->nameTex[i] = ((void * (*)(s32, s32))FileData_LoadPalette)(0x945, nameTex.a[i]);
    self->tex[i].p = &self->nameTex[i];
    self->tex[i].n = 1;
    ((void (*)(void *, void *))StretchBarHolder_Set)(&self->plate[i], ((void * (*)(void *))StretchBar_New)(((void * (*)(void *))NodeHolder_Get)(&self->x2cd0)));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))StretchBarHolder_Access)(&self->plate[i]), 0);
    ((O38CCBC *)((void * (*)(void *))StretchBarHolder_Access)(&self->plate[i]))->vf10(0);
    ((void (*)(void *, s32))StretchBar_SetAxis)(((void * (*)(void *))StretchBarHolder_Access)(&self->plate[i]), 0);
    ((void (*)(void *, s32, s32, s32, s32))StretchBar_LoadPictures)(((void * (*)(void *))StretchBarHolder_Access)(&self->plate[i]), 0x945, plateMsg.a[0], plateMsg.a[1], plateMsg.a[2]);
    ((void (*)(void *, f32))StretchBar_SetWidth)(((void * (*)(void *))StretchBarHolder_Access)(&self->plate[i]), 299.0f);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))StretchBarHolder_Access)(&self->plate[i]), &rowPos);
    ((void (*)(void *, void *))PictureHolder_Set)(&self->rank[i], ((void * (*)(void *))Picture_AddEmpty)(((void * (*)(void *))StretchBarHolder_Get)(&self->plate[i])));
    ((void (*)(void *, void *))SeasonTeamCellHolder_Set)(&self->flag[i], ((void * (*)(void *, s32, s32))SeasonTeamCell_New)(((void * (*)(void *))StretchBarHolder_Get)(&self->plate[i]), 1, 0));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))SeasonTeamCellHolder_Access)(&self->flag[i]), 0);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))SeasonTeamCellHolder_Access)(&self->flag[i]), &((Pos38CCBC)SeasonLayout_GetPicturePosition)(0x905, 0x40060be0));
    ((void (*)(void *, void *))LeagueTeamTagHolder_Set)(&self->mark[i], ((void * (*)(void *, s32, s32, s32))LeagueTeamNamePlate_New)(((void * (*)(void *))StretchBarHolder_Get)(&self->plate[i]), 1, 0, 0));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))LeagueTeamTagHolder_Access)(&self->mark[i]), 0);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))LeagueTeamTagHolder_Access)(&self->mark[i]), &((Pos38CCBC)SeasonLayout_GetPicturePosition)(0x905, 0x40060be4));
    ((void (*)(void *, void *))NumberTextHolder_Set)(&self->gap[i], ((void * (*)(void *, s32, s32))NumberText_Create)(((void * (*)(void *))StretchBarHolder_Get)(&self->plate[i]), 0, 5));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))NumberTextHolder_Access)(&self->gap[i]), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(((void * (*)(void *))NumberTextHolder_Access)(&self->gap[i]), 1);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))NumberTextHolder_Access)(&self->gap[i]), &((Pos38CCBC)SeasonLayout_GetPicturePosition)(0x905, 0x40060be8));
    ((void (*)(void *, void *))NumberTextHolder_Set)(&self->score[i], ((void * (*)(void *, s32, s32))NumberText_Create)(((void * (*)(void *))StretchBarHolder_Get)(&self->plate[i]), 0, 3));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))NumberTextHolder_Access)(&self->score[i]), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(((void * (*)(void *))NumberTextHolder_Access)(&self->score[i]), 1);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))NumberTextHolder_Access)(&self->score[i]), &((Pos38CCBC)SeasonLayout_GetPicturePosition)(0x905, 0x40060bec));
    }
    ((void (*)(void *, void *))NumberTextHolder_Set)(&self->x2cd8, ((void * (*)(void *, s32, s32))NumberText_Create)(((void * (*)(void *))StretchBarHolder_Get)(&self->plate[0]), 0, 0x10));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))NumberTextHolder_Access)(&self->x2cd8), 0);
    ((O38CCBC *)((void * (*)(void *))NumberTextHolder_Access)(&self->x2cd8))->vf10(0);
    ((void (*)(void *, s32))NumberText_SetAlign)(((void * (*)(void *))NumberTextHolder_Access)(&self->x2cd8), 1);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))NumberTextHolder_Access)(&self->x2cd8), &((Pos38CCBC)SeasonLayout_GetPicturePosition)(0x905, 0x40060be8));
    ((void (*)(void *))LeagueStartMenu_FillProgress)(self);
}
#pragma dont_inline reset
#pragma cplusplus reset


s32 Rect_GetWidth(s32 *arg0) {
    s32 d = arg0[2] - arg0[0];
    return d < 0 ? -d : d;
}

s32 Rect_GetHeight(s32 *arg0) {
    s32 d = arg0[1] - arg0[3];
    return d < 0 ? -d : d;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma push
#pragma opt_common_subs off
struct Part38D7EC { virtual void vf08(); virtual void vf0C(); virtual void show(s32 on); };
struct Vec38D7EC { f32 x, y, z, w; } __attribute__((aligned(16)));
static s32 iconPos_38D7EC = 0x40060BDC;
static s32 wonMsg_38D7EC = 0x400007A8;
static s32 leftMsg_38D7EC = 0x40000B08;
static s32 wonPos_38D7EC = 0x40060BD0;
static s32 leftPos_38D7EC = 0x40060BD8;
struct Name38D7EC { s32 id; s32 kind; };
struct S38D7EC {
    u8 p0[0x2BB4]; u8 list2bb4[0x6C]; u8 x2c20; u8 p1[0x2C80 - 0x2C21]; void *x2c80; void *x2c84; void *x2c88; void *x2c8c; u8 p2[4]; void *x2c94; void *x2c98; u8 p3[8]; void *x2ca4; u8 p4[8];
    void *icon[4]; void *num[6]; void *x2cd8; void *x2cdc; void *head[6]; Name38D7EC name[9]; void *rank[6]; void *gap[6]; void *score[6]; void *mark[6]; void *flag[6];
};
extern "C" {
void ListCursor_InitLine(void *, s32, s32, s32);
void ListCursor_SetIndex(void *, s32);
f32 fn_1_18A9D0(s32);
}
extern "C" void LeagueStartMenu_SetStep(Obj38DEEC *arg0, s32 arg1);
typedef Vec38D7EC (*Pos38D7EC)(s32, s32);
typedef void *(*Get38D7EC)(void *);
typedef s32 (*Num38D7EC)(void);
extern "C" u8 Standings_GetRowPlace(u8 *arg0);
static inline s32 place38D7EC(void *entry) { return ((u8 (*)(void *))Standings_GetRowPlace)(entry) - 1; }
static inline u32 entries38D7EC(void) { return ((Num38D7EC)League_GetTeamCount)(); }
static inline s32 left38D7EC(s32 player) { return ((Num38D7EC)League_GetGamesPerTeam)() - LeagueTeam_GetGamesPlayed((void *)player); }
extern "C" s32 LeagueTeam_CalcGamesBehind(s32 arg0);
extern "C" u8 LeagueSettings_GetCycles(u8 *arg0);
extern "C" void *League_GetSettings(void);
extern "C" u8 LeagueSettings_GetSeriesLength(void *);
#pragma push
#pragma opt_common_subs off
#pragma opt_loop_invariants off
struct Nc_38D7EC { u32 v; };
static inline Nc_38D7EC nf_38D7EC() { Nc_38D7EC r; r.v = ((Num38D7EC)League_GetTeamCount)(); return r; }
struct Pl_38D7EC { s32 v; };
static inline Pl_38D7EC pf_38D7EC(void *w) { Pl_38D7EC r; r.v = ((u8 (*)(void *))Standings_GetRowPlace)(w) - 1; return r; }
struct Mt_38D7EC { const s32 *p; };
static inline Mt_38D7EC mt_38D7EC() { Mt_38D7EC r; r.p = rankMsg_38D7EC; return r; }
enum Team_38D7EC { TEAM_NONE_38D7EC };
/* FAKEMATCH: logic, calls and order are the original's; how its locals were written is a guess that only gives the registers:
   the records of one field, the reference to the parameter, and the pair of values of an enum type in the second loop. */
extern "C" void LeagueStartMenu_FillProgress(void *self_) {
    void *const &owner = self_;
    ListCursor_InitLine(((S38D7EC *)owner)->list2bb4, 2, 0, 0);
    Nc_38D7EC cnt = nf_38D7EC();
    if (cnt.v == 0) {
        ListCursor_SetIndex(((S38D7EC *)owner)->list2bb4, 0);
        ((Part38D7EC *)((Get38D7EC)WindowHolder_Access)(&((S38D7EC *)owner)->x2c94))->show(1);
    } else {
        ListCursor_SetIndex(((S38D7EC *)owner)->list2bb4, 1);
        void **rank;
        void **score;
        s32 total;
        s32 *list;

        total = 0;
        list = (s32 *)League_GetStandings();
        rank = ((S38D7EC *)owner)->rank;
        score = ((S38D7EC *)owner)->score;
        void **head = ((S38D7EC *)owner)->head;
        void **flag = ((S38D7EC *)owner)->flag;
        void **mark = ((S38D7EC *)owner)->mark;
        for (u32 i = 0; i < cnt.v; i++) {
            Mt_38D7EC msgs = mt_38D7EC();
            s32 player = StandingsRow_GetTeam(&list[i]);
            Pl_38D7EC pl = pf_38D7EC(&list[i]);
            Picture_SetPalettes(((Get38D7EC)StretchBarHolder_Access)(&head[i]), (u8 *)((S38D7EC *)owner) + pl.v * 8 + 0x2CF8);
            ((Part38D7EC *)((Get38D7EC)StretchBarHolder_Access)(&head[i]))->show(1);
            Picture_Load(((Get38D7EC)PictureHolder_Access)(&rank[i]), 0x945, msgs.p[pl.v]);
            ((void (*)(void *, void *))Pane_SetPos)(((Get38D7EC)PictureHolder_Access)(&rank[i]), &((Pos38D7EC)SeasonLayout_GetPicturePosition)(0x905, iconPos_38D7EC));
            SeasonTeamCell_SetTeam(((Get38D7EC)SeasonTeamCellHolder_Access)(&flag[i]), player, 2, 0);
            LeagueTeamNamePlate_SetTeam(((Get38D7EC)LeagueTeamTagHolder_Access)(&mark[i]), player);
            LeagueTeamNamePlate_SetBackByIndex(((Get38D7EC)LeagueTeamTagHolder_Access)(&mark[i]), player);
            s32 left = left38D7EC(player);
            NumberText_SetValue((s32)((Get38D7EC)NumberTextHolder_Access)(&score[i]), left, 1, 0);
            total += left;
        }
        {
        void **gap = ((S38D7EC *)owner)->gap;
        for (u32 i = 1; i < cnt.v; i++) {
            Team_38D7EC team[2] = { (Team_38D7EC)StandingsRow_GetTeam((s32 *)&list[i]), (Team_38D7EC)StandingsRow_GetTeam((s32 *)list) };
            ((void (*)(void *, s32, f32))NumberText_SetDecimalOrBlank)(((Get38D7EC)NumberTextHolder_Access)(&gap[i]), 1, fn_1_18A9D0(((s32 (*)(s32, s32))LeagueTeam_CalcGamesBehind)(team[1], team[0])));
        }
        }
        if (fn_1_C4044()) {
            ((Part38D7EC *)((Get38D7EC)PictureHolder_Access)(&((S38D7EC *)owner)->icon[0]))->show(1);
            if (!League_GetDay()) {
                ((S38D7EC *)owner)->x2c20 = 1;
                void **gap = ((S38D7EC *)owner)->gap;
                for (u32 i = 0; i < cnt.v; i++) {
                    ((Part38D7EC *)((Get38D7EC)PictureHolder_Access)(&rank[i]))->show(0);
                    ((Part38D7EC *)((Get38D7EC)NumberTextHolder_Access)(&gap[i]))->show(0);
                    ((Part38D7EC *)((Get38D7EC)NumberTextHolder_Access)(&score[i]))->show(0);
                }
            }
            if (LeaguePlayoff_IsOver()) {
                s32 team = *(s32 *)(((u8 *(*)(void))League_GetState)() + 0x38);
                for (u32 i = 0; i < cnt.v; i++) {
                    if (team == list[i] >> 24) {
                        cnt.v = i;
                        break;
                    }
                }
                ((Part38D7EC *)((Get38D7EC)WindowHolder_Access)(&((S38D7EC *)owner)->x2c98))->show(1);
                ((void (*)(void *, void *))PictureHolder_Set)(&((S38D7EC *)owner)->x2cdc, (void *)Picture_AddFromFile(((Get38D7EC)StretchBarHolder_Get)(&((S38D7EC *)owner)->head[cnt.v]), 0x945, wonMsg_38D7EC, 0));
                ((void (*)(void *, void *))Pane_SetPos)(((Get38D7EC)PictureHolder_Access)(&((S38D7EC *)owner)->x2cdc), &((Pos38D7EC)SeasonLayout_GetPicturePosition)(0x905, wonPos_38D7EC));
            }
        } else {
            s32 games = ((u8 (*)(void *))LeagueSettings_GetCycles)((void *)League_GetSettings()) * (u8)LeagueSettings_GetSeriesLength(League_GetSettings());
            s32 rest = ((Num38D7EC)League_GetMagicNumber)();
            s32 first = ((Num38D7EC)League_GetGamesPerTeam)() - LeagueTeam_GetGamesPlayed((void *)StandingsRow_GetTeam((s32 *)list));
            void **icon = ((S38D7EC *)owner)->icon; void **num = ((S38D7EC *)owner)->num;
            for (s32 m = 1; m <= 3; m++) {
                ((Part38D7EC *)((Get38D7EC)PictureHolder_Access)(&icon[m]))->show(1);
                ((Part38D7EC *)((Get38D7EC)NumberTextHolder_Access)(&num[m]))->show(1);
            }
            NumberText_SetValue((s32)((Get38D7EC)NumberTextHolder_Access)(&((S38D7EC *)owner)->num[1]), League_GetDay() + 1, 1, 0);
            NumberText_SetValue((s32)((Get38D7EC)NumberTextHolder_Access)(&((S38D7EC *)owner)->num[2]), games, 1, 0);
            NumberText_SetValue((s32)((Get38D7EC)NumberTextHolder_Access)(&((S38D7EC *)owner)->num[3]), ((Num38D7EC)League_GetGamesPerTeam)(), 1, 0);
            if (rest == 0) {
                if (total == 0) {
                    ((Part38D7EC *)((Get38D7EC)WindowHolder_Access)(&((S38D7EC *)owner)->x2c98))->show(1);
                    ((Part38D7EC *)((Get38D7EC)PictureHolder_Access)(&((S38D7EC *)owner)->icon[1]))->show(0);
                    ((Part38D7EC *)((Get38D7EC)NumberTextHolder_Access)(&((S38D7EC *)owner)->num[1]))->show(0);
                }
                ((void (*)(void *, void *))PictureHolder_Set)(&((S38D7EC *)owner)->x2cdc, (void *)Picture_AddFromFile(((Get38D7EC)StretchBarHolder_Get)(&((S38D7EC *)owner)->head[0]), 0x945, wonMsg_38D7EC, 0));
                ((void (*)(void *, void *))Pane_SetPos)(((Get38D7EC)PictureHolder_Access)(&((S38D7EC *)owner)->x2cdc), &((Pos38D7EC)SeasonLayout_GetPicturePosition)(0x905, wonPos_38D7EC));
            } else if (rest < first) {
                ((void (*)(void *, void *))PictureHolder_Set)(&((S38D7EC *)owner)->x2cdc, (void *)Picture_AddFromFile(((Get38D7EC)StretchBarHolder_Get)(&((S38D7EC *)owner)->head[0]), 0x945, leftMsg_38D7EC, 0));
                ((void (*)(void *, void *))Pane_SetPos)(((Get38D7EC)PictureHolder_Access)(&((S38D7EC *)owner)->x2cdc), &((Pos38D7EC)SeasonLayout_GetPicturePosition)(0x905, leftPos_38D7EC));
                NumberText_SetValue((s32)((Get38D7EC)NumberTextHolder_Access)(&((S38D7EC *)owner)->x2cd8), rest, 1, 0);
                ((Part38D7EC *)((Get38D7EC)NumberTextHolder_Access)(&((S38D7EC *)owner)->x2cd8))->show(1);
            }
        }
    }
    s32 scene = Scene_GetPrevious(Scene_GetManager());
    if (scene == 0xA1 || scene == 0xA9) {
        ((Part38D7EC *)((Get38D7EC)PictureHolder_Access)(&((S38D7EC *)owner)->x2c80))->show(0);
        ((Part38D7EC *)((Get38D7EC)PictureHolder_Access)(&((S38D7EC *)owner)->x2c84))->show(0);
        ((Part38D7EC *)((Get38D7EC)PictureHolder_Access)(&((S38D7EC *)owner)->x2c8c))->show(1);
        ((Part38D7EC *)((Get38D7EC)PictureHolder_Access)(&((S38D7EC *)owner)->x2c88))->show(1);
        ((Part38D7EC *)((Get38D7EC)NodeHolder_Access)(&((S38D7EC *)owner)->x2ca4))->show(1);
        ((Part38D7EC *)((Get38D7EC)NodeHolder_Access)((u8 *)((S38D7EC *)owner) + 0x2CD0))->show(1);
        ListCursor_SetIndex(((S38D7EC *)owner)->list2bb4, 1);
        LeagueStartMenu_ShowOption(((S38D7EC *)owner), 1);
        LeagueStartMenu_SetStep((Obj38DEEC *)((S38D7EC *)owner), 2);
    } else {
        LeagueStartMenu_ShowOption(((S38D7EC *)owner), 0);
        LeagueStartMenu_SetStep((Obj38DEEC *)((S38D7EC *)owner), 0);
    }
}
#pragma pop
#pragma pop
#pragma cplusplus reset


u8 Standings_GetRowPlace(u8 *arg0) {
    return arg0[1];
}

u8 *League_GetState(void *arg0) { return (u8 *)fn_1_C4074() + 0x6d0; }

u8 LeagueSettings_GetCycles(u8 *arg0) {
    return *arg0;
}

#pragma cplusplus on
extern "C" void LeagueStartMenu_Update(Obj38DEEC *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void LeagueStartMenu_StartSlide(void *, s32);
extern "C" int WindowHolder_Access(int *);
extern "C" void LeagueSetup_Free(void);
extern "C" void LeagueStartMenu_SetStepMethod(Obj38DEEC *arg0, Obj38DEEC_PMF arg1);
extern "C" void LeagueStartMenu_UpdateMainOptions(u8 *arg0);
extern "C" void LeagueStartMenu_UpdateSlide(u8 *arg0);
extern "C" void LeagueStartMenu_UpdateSavedOptions(u8 *arg0);
__declspec(section ".rodata") static void *lbl_1_rodata_27DD8[9] = {
    0, (void *)-1, (void *)LeagueStartMenu_UpdateMainOptions, 0, (void *)-1, (void *)LeagueStartMenu_UpdateSlide, 0, (void *)-1,
    (void *)LeagueStartMenu_UpdateSavedOptions
};
extern "C" void LeagueStartMenu_SetStep(Obj38DEEC *arg0, s32 arg1) {
    Unk38Tbl tbl;
    *(s32 *)((char *)arg0 + 0x2bb0) = arg1;
    tbl = *(Unk38Tbl *)lbl_1_rodata_27DD8;
    LeagueStartMenu_SetStepMethod(arg0, *(Obj38DEEC_PMF *)&tbl.e[arg1]);
}

extern "C" void LeagueStartMenu_SetStepMethod(Obj38DEEC *__restrict arg0, Obj38DEEC_PMF arg1) {
    u32 *dst = (u32 *)((u8 *)arg0 + 0x2BA4);
    u32 *src = (u32 *)&arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

#pragma dont_inline on
extern "C" void LeagueStartMenu_UpdateMainOptions(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(arg0 + 0x2BB4) != 0) {
            LeagueStartMenu_ShowOption(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(arg0 + 0x2BB4) != 0) {
            LeagueStartMenu_ShowOption(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        ((Obj391 *)arg0)->vfC0(5, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(arg0 + 0x2BB4) == 0) {
            LeagueSetup_Free();
            ((Obj391 *)arg0)->vfC0(0x81, 0);
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (ListCursor_GetIndex(arg0 + 0x2BB4) == 1) {
            if (Node_IsVisible((void *)WindowHolder_Access((int *)(arg0 + 0x2C94))) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                ListCursor_SetIndex(arg0 + 0x2BB4, 0);
                LeagueStartMenu_StartSlide(arg0, 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LeagueStartMenu_SetStep((Obj38DEEC *)arg0, 1);
            }
        }
    }
}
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
extern "C" void LeagueStartMenu_UpdateSavedOptions(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(arg0 + 0x2BB4) != 0) {
            LeagueStartMenu_ShowOption(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(arg0 + 0x2BB4) != 0) {
            LeagueStartMenu_ShowOption(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        ListCursor_SetIndex(arg0 + 0x2BB4, 1);
        LeagueStartMenu_StartSlide(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        LeagueStartMenu_SetStep((Obj38DEEC *)arg0, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(arg0 + 0x2BB4) == 0) {
            if (Node_IsVisible((void *)WindowHolder_Access((int *)(arg0 + 0x2C98))) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                ((Obj391 *)arg0)->vfC0(0x88, 0);
                Screen_SetState(arg0, 7);
            }
        } else if (ListCursor_GetIndex(arg0 + 0x2BB4) == 1) {
            s32 scene;
            Condition_BuildTable(0xF0);
            scene = 0xA1;
            if (arg0[0x2C20] != 0) {
                scene = 0xA9;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((Obj391 *)arg0)->vfC0(scene, 0);
            Screen_SetState(arg0, 7);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" int CursorFrameHolder_Access(int *arg0);
#pragma dont_inline on
extern "C" void LeagueStartMenu_UpdateSlide(u8 *arg0) {
    SlideGroup_Update(arg0 + 0x2C24);
    SlideGroup_Update(arg0 + 0x2C40);
    SlideGroup_Update(arg0 + 0x2C5C);
    if (SlideGroup_IsOver(arg0 + 0x2C24) && SlideGroup_IsOver(arg0 + 0x2C40) && SlideGroup_IsOver(arg0 + 0x2C5C)) {
        if (arg0[0x2C21] != 0) {
            LeagueStartMenu_SetStep((Obj38DEEC *)arg0, 0);
        } else {
            LeagueStartMenu_SetStep((Obj38DEEC *)arg0, 2);
        }
        ((Obj38BA *)CursorFrameHolder_Access((int *)(arg0 + 0x2C7C)))->vf10(1);
        LeagueStartMenu_ShowOption(arg0, arg0[0x2C21] == 0);
    }
}
typedef struct Tbl38E424 { s32 v[2]; } Tbl38E424;
#pragma cplusplus on
class Obj38E424 { public: virtual void v0(); virtual void v1(); virtual void show(s32 f); };
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Reset(void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
struct Self38E424 {
    u8 p0[0x2C21]; u8 side; u8 p1[2];
    u8 x2C24[0x1C];
    u8 x2C40[0x1C];
    u8 x2C5C[0x20];
    u8 x2C7C[0x4];
    u8 x2C80[0x4];
    u8 x2C84[0x4];
    u8 x2C88[0x4];
    u8 x2C8C[0x18];
    u8 x2CA4[0x2C];
    u8 x2CD0[0x4];
};
extern "C" void LeagueStartMenu_StartSlide(void *self, s32 side) {
    Self38E424 *me = (Self38E424 *)self;
    s32 own;
    s32 other;
    s32 third;
    ((Obj38E424 *)((void *(*)(void *))CursorFrameHolder_Access)(me->x2C7C))->show(0);
    ((Obj38E424 *)((void *(*)(void *))PictureHolder_Access)(me->x2C8C))->show(1);
    ((Obj38E424 *)((void *(*)(void *))PictureHolder_Access)(me->x2C88))->show(1);
    ((Obj38E424 *)((void *(*)(void *))PictureHolder_Access)(me->x2C80))->show(1);
    ((Obj38E424 *)((void *(*)(void *))PictureHolder_Access)(me->x2C84))->show(1);
    ((Obj38E424 *)((void *(*)(void *))NodeHolder_Access)(me->x2CA4))->show(1);
    ((Obj38E424 *)((void *(*)(void *))NodeHolder_Access)(me->x2CD0))->show(1);
    other = side == 0;
    LeagueStartMenu_ShowOption(self, other);
    s32 tbl[2] = { 2, 1 };
    SlideGroup_Reset(me->x2C24);
    SlideGroup_Add(me->x2C24, ((void *(*)(void *))PictureHolder_Get)(me->x2C80));
    own = tbl[side];
    SlideGroup_StartAll(me->x2C24, own, 2, 0, 5);
    SlideGroup_Add(me->x2C24, ((void *(*)(void *))PictureHolder_Get)(me->x2C84));
    SlideGroup_StartAll(me->x2C24, own, 2, 0, 5);
    SlideGroup_Reset(me->x2C40);
    SlideGroup_Add(me->x2C40, ((void *(*)(void *))PictureHolder_Get)(me->x2C8C));
    third = tbl[other];
    SlideGroup_StartAll(me->x2C40, third, 2, 0, 5);
    SlideGroup_Add(me->x2C40, ((void *(*)(void *))PictureHolder_Get)(me->x2C88));
    SlideGroup_StartAll(me->x2C40, third, 2, 0, 5);
    SlideGroup_Add(me->x2C40, ((void *(*)(void *))NodeHolder_Get)(me->x2CA4));
    SlideGroup_StartAll(me->x2C40, third, 2, 0, 5);
    SlideGroup_Reset(me->x2C5C);
    SlideGroup_Add(me->x2C5C, ((void *(*)(void *))NodeHolder_Get)(me->x2CD0));
    SlideGroup_StartAll(me->x2C5C, third, 3, 0, 5);
    me->side = side;
}
#pragma cplusplus reset


__declspec(section ".rodata") static Rod2_38E674 lbl_1_rodata_27E08 = { { 0x40000080, 0x40000084 } };
__declspec(section ".rodata") static Rod4_38E674 lbl_1_rodata_27E10 = { { 0, 1, 1, 2 } };
const f32 lbl_1_rodata_27E20[1] = { 141.0f };
const f32 lbl_1_rodata_27E24[1] = { 42.0f };
void LeagueStartMenu_ShowOption(void *arg0, s32 arg1) {
    Rod2_38E674 a = lbl_1_rodata_27E08;
    Rod4_38E674 b = lbl_1_rodata_27E10;
    f32 v[4] __attribute__((aligned(16)));
    s32 idx = ListCursor_GetIndex((u8 *)arg0 + 0x2BB4);
    void *p;
    SeasonLayout_GetPicturePosition(v, 0x905, a.v[idx]);
    Pane_SetPos(CursorFrameHolder_Access((int *)((u8 *)arg0 + 0x2C7C)), v);
    p = Text_GetSeasonText(0x24, b.v[idx + arg1 * 2]);
    HelpBox_SetText(HelpBoxHolder_Access((u8 *)arg0 + 0x2C78), p);
}

#pragma dont_inline reset

#pragma cplusplus reset

void SeasonTeamCellHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonTeamCellHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma push
#pragma optimization_level 0
extern "C" void * SeasonTeamCellHolder_Get(void **arg0);
extern "C" void * SeasonTeamCellHolder_Access(void **arg0) { return SeasonTeamCellHolder_Get(arg0); }
extern "C" void *SeasonTeamCellHolder_Get(void **arg0) {
    switch (0) {
    default:
        break;
    }
    return *arg0;
}
#pragma pop
extern "C" void SeasonTeamCellHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset

void LeagueTeamTagHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *LeagueTeamTagHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" int LeagueTeamTagHolder_Get(int *arg0);
extern "C" int LeagueTeamTagHolder_Access(int *arg0) { return LeagueTeamTagHolder_Get(arg0); }
extern "C" int LeagueTeamTagHolder_Get(int *arg0) {
    return arg0[0];
}

#pragma cplusplus on
extern "C" void LeagueTeamTagHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset

void StretchBarHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *StretchBarHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int StretchBarHolder_Get(int *arg0);
int StretchBarHolder_Access(int *arg0) {
    return StretchBarHolder_Get(arg0);
}

int StretchBarHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void StretchBarHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void NumberTextHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *NumberTextHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int NumberTextHolder_Get(int *arg0);
/* Gives the part of the screen kept inside its holder, which frees it on closing. */
void NumberTextHolder_Access(int *arg0) {
    NumberTextHolder_Get(arg0);
}

int NumberTextHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void NumberTextHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void PanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *PanelHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int PanelHolder_Access(int *arg0) { return PanelHolder_Get(arg0); }

int PanelHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void PanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void WindowHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *WindowHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int WindowHolder_Access(int *arg0) { return WindowHolder_Get(arg0); }

int WindowHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void WindowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void PictureHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *PictureHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int PictureHolder_Get(int* arg0);
void PictureHolder_Access(int* arg0) { PictureHolder_Get(arg0); }

int PictureHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void PictureHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void CursorFrameHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *CursorFrameHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void HelpBoxHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *HelpBoxHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * HelpBoxHolder_Get(void *arg0);
extern "C" void * HelpBoxHolder_Access(void *arg0) { return HelpBoxHolder_Get(arg0); }
extern "C" void *HelpBoxHolder_Get(void *arg0) {
    void **p = (void **)arg0;
    return p[0];
}

#pragma cplusplus on
extern "C" void HelpBoxHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset

int PanelHolder_Get(int *);
int WindowHolder_Get(int *);
void *LeaguePlayoffScreen_Create(u8 *);
void *LeaguePlayoffScreen_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = LeaguePlayoffScreen_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_1291AC[];
void *LeaguePlayoffScreen_Create(u8 *arg0) {
    fn_1_CD830(arg0, 1);
    LeagueAutoPress_Create(arg0 + 0x2BA4, 0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1291AC);
    *(u32 *)(arg0 + 0x2BA4) = (u32)(((u8 *)lbl_1_data_1291AC) + 0xF0);
    *(u32 *)(arg0 + 0x2BB0) = 0;
    *(u32 *)(arg0 + 0x2BB4) = 0;
    return arg0;
}

#pragma dont_inline on
void *LeaguePlayoffScreen_Destroy(void *arg0, s32 arg1) {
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
extern "C" void LeaguePlayoffScreen_Init(Obj388274 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void LeaguePlayoffScreen_Release(u8 *arg0) {
    fn_1_E4D1C(arg0);
    if (*(Obj38F0D8 **)(arg0 + 0x2BB4) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2BB4);
        *(Obj38F0D8 **)(arg0 + 0x2BB4) = 0;
    }
}
#pragma cplusplus reset

void LeaguePlayoffScreen_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    Fade_UncoverFrom(0x3C, 0xFF, 0xFF, 0xFF);
}

void LeaguePlayoffScreen_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    Fade_UncoverFrom(0, 0, 0, 0);
}

extern const s32 lbl_1_rodata_27E28[];
void fn_1_230268(void *);
void LeaguePlayoffScreen_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27E28), 1);
}

void LeaguePlayoffScreen_BuildPicture(s32);
#pragma dont_inline on
void LeaguePlayoffScreen_Build(u8 *arg0) {
    fn_1_CD8D4(arg0);
    LeaguePlayoffScreen_BuildPicture((s32)arg0);
    if (League_IsSkipping() != 0) {
        LeagueAutoPress_Start(arg0 + 0x2BA4);
        LeagueInput_SetWait(LeagueAutoPress_GetPort((int *)(arg0 + 0x2BA4)), 0x12C);
    }
    Screen_SetState(arg0, 5);
}

s32 LeagueAutoPress_IsOn(u8 *arg0);
void LeaguePlayoffScreen_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (LeagueAutoPress_IsOn(arg0 + 0x2BA4) != 0) {
        if (LeagueAutoPress_IsCancelled(arg0 + 0x2BA4) != 0) {
            League_StopSkip(LeagueAutoPress_Stop(arg0 + 0x2BA4));
            return;
        }
        LeagueAutoPress_Update(arg0 + 0x2BA4);
    }
    LeaguePlayoffScreen_UpdateInput(arg0);
}

#pragma dont_inline reset

#pragma dont_inline on
void LeaguePlayoffScreen_PressAccept(void *arg0) {
    LeagueInput_Press(LeagueAutoPress_GetPort((int *)((u8 *)arg0 + 0x2BA4)), 4);
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void LeaguePlayoffScreen_UpdateInput(void *arg0) {
    if (LeagueInput_IsPressed(0, 4) != 0) {
        Fade_CoverWith(0x3C, 0, 0, 0);
        ((Unk38A10C *)arg0)->vfC0(0xB3, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
void LeaguePlayoffScreen_BuildPicture(s32 arg0) {
    extern void *Screen_GetLayer(s32, s32);
    extern s32 Input_GetControllerType(s32);
    extern void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
    extern void Pane_SetRoot(void *, s32);
    extern const s32 lbl_1_rodata_27E38[];
    extern s32 lbl_1_data_1291A0[3];
    void *p;
    void *h;
    p = Screen_GetLayer(arg0, 1);
    if (Input_GetControllerType(0) == 3) {
        *(s32 *)(arg0 + 0x2BB0) = 1;
    } else {
        *(s32 *)(arg0 + 0x2BB0) = 2;
    }
    h = Picture_AddFromFileAt(p, 0x45D, lbl_1_data_1291A0[*(s32 *)(arg0 + 0x2BB0)], (*(const f32 *)lbl_1_rodata_27E38), (*(const f32 *)lbl_1_rodata_27E38));
    *(void **)(arg0 + 0x2BB4) = h;
    Pane_SetRoot(h, 0);
}

extern void LeaguePlayoffScreen_PressAccept(void *);
void LeaguePlayoffScreen_PressAcceptThunk(u8 *arg0) {
    LeaguePlayoffScreen_PressAccept(arg0 - 0x2BA4);
}

extern void *LeaguePlayoffScreen_Destroy();
void LeaguePlayoffScreen_DestroyThunk(u8 *arg0) {
    LeaguePlayoffScreen_Destroy(arg0 - 0x2BA4);
}

void *LeagueDayEnd_Create(void *arg0) {
    extern void fn_1_CD830(void *, s32);
    extern void *lbl_1_data_1292B0[];
    fn_1_CD830(arg0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1292B0);
    return arg0;
}

s32 LeagueDayEnd_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *LeagueDayEnd_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueDayEnd_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma dont_inline reset

void LeagueDayEnd_Init(void *arg0) {
    extern void SeasonScreen_Init(void *);
    extern void Screen_SetState(void *, s32);
    SeasonScreen_Init(arg0);
    Screen_SetState(arg0, 6);
}

void LeagueDayEnd_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

extern void LeagueDayEnd_FinishLeagueDay(void *);
extern void LeagueDayEnd_FinishPlayoffGame(void *);
void Screen_SetDone(void *, s32);
#pragma dont_inline on
void LeagueDayEnd_Update(void *arg0) {
    switch (League_GetKind()) {
    case 0:
        LeagueDayEnd_FinishLeagueDay(arg0);
        break;
    case 1:
        LeagueDayEnd_FinishPlayoffGame(arg0);
        break;
    }
    League_MarkUnsaved();
    Screen_SetDone(arg0, 1);
    Screen_SetState(arg0, 7);
}
#pragma dont_inline reset
void Screen_SetDone(void *arg0, s32 arg1) {
    *((char *)arg0 + 0x44) = arg1;
}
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
extern "C" void LeagueDayEnd_FinishLeagueDay(void *self) {
    Unk3ABC14 t;
    Unk3ABC14 r;
    if (League_AreMatchesPlayed() != 0) {
        ((s32 (*)(s32))LeagueDayEnd_UpdateRosters)((s32)(self));
        TirednessRules_RecoverAll(TirednessRules_Get());
        ConditionRules_UpdateDay(ConditionRules_Get());
        FatigueRules_LowerAllFatigue(FatigueRules_Get());
        League_ClearPlayedMatches();
        ((void (*)(void))League_AdvanceDay)();
    } else {
        s32 x = (s32)League_GetMatchIndex();
        r = League_GetMatch(League_GetDay(), x);
        t = r;
        if (*(u8 *)&t.f00 != 2) {
            return;
        }
        {
            if (t.f08 == t.f10) {
                *(u8 *)&t.f00 = 1;
                t.f08 = -1;
                t.f10 = -1;
                t.f14 = 0x2C;
                x = (s32)League_GetMatchIndex();
                League_SetMatch(League_GetDay(), x, &t);
            }
            League_SetMatchIndex((void *)-1);
        }
    }
    {
            if (League_IsSeasonOver() != 0) {
                u8 *p;
                u8 *q;
                s32 n;
                s32 i;
                { u8 *b = (u8 *)League_GetStandings(); n = 0; p = b; q = b; }

                for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); p += 4, q += 4, i++) {
                    if (p[1] == 1) {
                        LeaguePlayoff_SetTeam((void *)StandingsRow_GetTeam(q), n);
                        n++;
                    }
                }
                LeaguePlayoff_SetTeamCount(n);
                if (n > 1) {
                    ((Obj38F594 *)self)->f(0x8F, 0);
                } else {
                    ((Obj38F594 *)self)->f(0xBC, 0);
                }
            } else {
                ((Obj38F594 *)self)->f(0x90, 0);
            }
    }
}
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
extern "C" void LeagueDayEnd_FinishPlayoffGame(void *self) {
    if (LeaguePlayoff_IsOver() != 0) {
        ((s32 (*)(s32))LeagueDayEnd_UpdateRosters)((s32)(self));
        ((V38F760 *)self)->vfC0(0xBC, 0);
    } else {
        s32 a;
        s32 b;
        Unk399118 s;
        ((s32 (*)(s32, s32))LeaguePlayoff_GetCurrentMatch)((s32)(&a), (s32)(&b));
        s = *((Unk399118 *(*)(s32, s32))LeaguePlayoff_GetMatch)(a, b);
        if (s.unk0 == 2) {
            if (s.unk8 == s.unk10) {
            s.unk0 = 1;
            s.unk8 = -1;
            s.unk10 = -1;
            s.unk14 = 0x2C;
            LeaguePlayoff_SetMatch(a, b, &s);
            }
            ((s32 (*)(s32, s32))LeaguePlayoff_SetCurrentMatch)((s32)(-1), (s32)(-1));
            TirednessRules_RecoverAll(TirednessRules_Get());
            ConditionRules_UpdateDay(ConditionRules_Get());
            FatigueRules_LowerAllFatigue(FatigueRules_Get());
            ((V38F760 *)self)->vfC0(0xB7, 0);
        }
    }
}
#pragma cplusplus reset


void* League_RepickCpuRosters(void);
extern void League_LowerConditionCounters(void*);
void LeagueDayEnd_UpdateRosters(void) { League_LowerConditionCounters(League_RepickCpuRosters()); }

void* TirednessRules_Get(void);
extern void* gTirednessRules[];
void* TirednessRules_Get(void) { return gTirednessRules[0]; }

void* ConditionRules_Get(void);
extern void* lbl_1_bss_1ED08[];
void* ConditionRules_Get(void) { return lbl_1_bss_1ED08[0]; }

void* FatigueRules_Get(void);
extern void* gFatigueRules[];
void* FatigueRules_Get(void) { return gFatigueRules[0]; }

void *LeagueLoadScreen_Create(void *arg0) {
    extern void fn_1_CD830(void *, s32);
    extern void *lbl_1_data_1293A0[];
    fn_1_CD830(arg0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1293A0);
    return arg0;
}

s32 LeagueLoadScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *LeagueLoadScreen_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueLoadScreen_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueLoadScreen_Init(void *arg0) {
    extern void* LeagueMode_Get(void);
    extern void LeagueMode_StartLoad();
    SeasonScreen_Init(arg0);
    LeagueMode_Get();
    LeagueMode_StartLoad();
    Screen_SetState(arg0, 6);
}

void LeagueLoadScreen_Release(void *arg0) { fn_1_E4D1C(arg0); }

#pragma cplusplus on
extern "C" void* LeagueMode_Get(void);
extern "C" s32 LeagueMode_IsBusy(void *);
extern "C" void Screen_SetDone(void *, s32);
extern "C" void LeagueLoadScreen_Update(Unk38A10C *self) {
    if (LeagueMode_IsBusy(LeagueMode_Get()) == 0) {
        self->vfC0(0x80, 0);
        Screen_SetDone(self, 1);
        Screen_SetState(self, 7);
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueLoadScreen_GoToNextScene(Unk38A10C *arg0) {
    void *r = arg0->vfC4();
    Scene_RequestReplace(Scene_GetManager(), r);
}
#pragma cplusplus reset

#pragma dont_inline reset

void *LeagueMatchStart_Create(void *arg0) {
    extern void fn_1_CD830(void *, s32);
    extern void *lbl_1_data_129490[];
    fn_1_CD830(arg0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_129490);
    return arg0;
}

s32 LeagueMatchStart_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *LeagueMatchStart_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueMatchStart_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
void LeagueMatchStart_Init(void *arg0) {
    extern void SeasonScreen_Init(void *);
    extern void Screen_SetState(void *, s32);
    SeasonScreen_Init(arg0);
    Screen_SetState(arg0, 6);
}

extern void *lbl_1_data_1295C0[];
extern u8 fn_1_CD270(void *);
extern void Screen_SetDone(void *, s32);
void LeagueMatchStart_SetPlayed(u8);
void LeagueMatchStart_Release(void *arg0) { fn_1_E4D1C(arg0); }

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
extern "C" void LeagueMatchStart_Update(Unk38A10C *arg0) {
    ((void (*)(int))LeagueMatchStart_SetPlayed)(((int (*)(void *))fn_1_CD270)(arg0));
    arg0->vfC0(0x19c, 0);
    Screen_SetDone(arg0, 1);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

extern u8 lbl_1_bss_13610[8];
void LeagueMatchStart_SetPlayed(u8 arg0) { lbl_1_bss_13610[0] = arg0; }

void *LeagueDataSetup_Create(void *arg0, s32 arg1) {
    extern void fn_1_CD830(void *, s32);
    fn_1_CD830(arg0, 1);
    *(s32 *)((char *)arg0 + 0x2ba4) = arg1;
    *(u32 *)arg0 = (u32)((u32 *)lbl_1_data_1295C0);
    return arg0;
}

s32 LeagueDataSetup_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueDataSetup_NewForStart(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueDataSetup_Create(p, 0);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LeagueDataSetup_NewForSaved(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueDataSetup_Create(p, 1);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma dont_inline reset
void LeagueDataSetup_Init(void *arg0) {
    extern void SeasonScreen_Init(void *);
    extern void Screen_SetState(void *, s32);
    SeasonScreen_Init(arg0);
    Screen_SetState(arg0, 6);
}

void LeagueDataSetup_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

#pragma cplusplus on
extern "C" s32 LeagueDataSetup_GetKind(void *);
extern "C" void LeagueDataSetup_StartLeague(void *);
extern "C" void *LeagueDataSetup_ConnectSaved(void);
extern "C" void EarnedPoints_Clear(void);
extern "C" void ModeMatch_Reset(void *);
extern "C" void *ModeMatch_Get(void);
extern "C" int League_GetKind(void);
extern "C" void LeagueDataSetup_Update(void *arg0) {
    V38FE10 *self = (V38FE10 *)arg0;
    switch (LeagueDataSetup_GetKind(arg0)) {
    case 0:
        LeagueDataSetup_StartLeague(arg0);
        break;
    case 1:
        ((void (*)(void *))LeagueDataSetup_ConnectSaved)(arg0);
        break;
    }
    ModeMatch_Reset(ModeMatch_Get());
    EarnedPoints_Clear();
    switch (League_GetKind()) {
    case 0:
        self->vC0(0x90, 0);
        break;
    case 1:
        self->vC0(0xB7, 0);
        break;
    }
    ((void (*)(void *, s32))Screen_SetDone)(arg0, 1);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset
typedef struct { s32 a, b; } Pair38FEE4;
typedef struct { u8 f; s32 a, b, c, d, e, g; } Cell38FEE4;
typedef struct { s32 d[14]; } Name38FEE4;
typedef struct { u8 a, b, c; Name38FEE4 name; } Info38FEE4;
typedef struct { s32 v; } It38FEE4;
typedef struct { s32 d[11]; } List38FEE4;
extern s32 LeagueSetup_GetSettings(void *);
extern void LeagueSchedule_SetTeamCount(void *, s32);
extern void LeagueSchedule_SetCycles(void *, s32);
extern void LeagueSchedule_SetSeriesLength(void *, s32);
extern void Arrange_CopyRecord();
extern u8 *Arrange_GetTeam(u32);
extern void *LeagueSchedule_New(void);
extern void LeagueSetup_Apply(void *);
extern void *LeagueSetup_Get(void);
extern void LeagueTeam_SetupRotation(void *);
extern void LeagueTeam_SetSlot(void *, s32);
extern void League_LoadTeamPlayers(void *, void *);
extern void League_SetDay(s32);
extern void League_SetDayCount(s32);
extern void *Condition_BuildTable(u32);
extern void *LeagueSchedule_GetRounds(void *, void *);
extern void LeagueRoundList_GetFirst(void *, void *);
extern void *LeagueRoundList_GetEntry(void *);
extern void *LeagueRoundList_MoveNext(void *);
extern int LeagueRoundList_AreDifferent(void *, void *);
extern void LeagueRoundList_GetEnd(void *, void *);
extern void League_SetKind(void *);
extern void *LeagueRoundList_Destroy(void *, int);
extern void League_SetMatch(s32, s32, void *);
extern u8 LeagueSettings_GetSeriesLength(void *);
extern u8 LeagueSettings_GetCycles(u8 *);
extern s32 LeagueSetup_CountTeams(void *);

void League_PickCpuRosters(void);
#pragma dont_inline on
void LeagueDataSetup_StartLeague(void * unused0) {
    s32 ModeFormations_SetDefault();
    s32 TeamNews_ClearLevelMoves();
    s32 TeamNews_ClearInjuries();
    s32 Condition_ClearAllFatigue();
    s32 TirednessRules_RefillAllEnergy();
    s32 Condition_RollStartForms();
    void League_UpdateMagicNumber(void);
    void League_UpdateStandings(void);
    void League_ClearChampionDecided(void *arg0);
    void League_ClearChampion(void *arg0);
    s32 SeasonFeats_Clear();
    void LeagueTeamBests_Clear(void);
    void LeagueTeam_ClearRecords(void);
    void League_ClearPlayerStats(void);
    void LeaguePlayoff_Reset(void);
    void League_InitStandings(u32 arg0);
    s32 LeagueTeam_SetupLineups();
    s32 Roster_ClearNonPitcherRoles();
    s32 Team_IsArrange(void *);
    s32 LeagueTeam_GetTeamId(void);
    void LeagueSchedule_Free(void *obj);
    void LeagueSchedule_Run(void *arg0);

    List38FEE4 list;
    Info38FEE4 info;
    It38FEE4 it;
    It38FEE4 end;
    Pair38FEE4 p;
    Cell38FEE4 c0;
    Cell38FEE4 c1;
    s32 n;
    void *obj;
    void *team;
    u32 i;
    u32 j;
    LeagueSave_ClearData((u8 *)LeagueSave_Get());
    LeagueSetup_Apply(LeagueSetup_Get());
    n = 0;
    team = (void *)LeagueSetup_GetSettings(LeagueSetup_Get());
    obj = LeagueSchedule_New();
    LeagueSchedule_SetTeamCount(obj, LeagueSetup_CountTeams(LeagueSetup_Get()));
    LeagueSchedule_SetCycles(obj, LeagueSettings_GetCycles(team));
    LeagueSchedule_SetSeriesLength(obj, LeagueSettings_GetSeriesLength(team));
    ((void (*)(void *))LeagueSchedule_Run)(obj);
    LeagueSchedule_GetRounds(&list, obj);
    LeagueRoundList_GetFirst(&it, &list);
    for (; (LeagueRoundList_GetEnd(&end, &list), LeagueRoundList_AreDifferent(&it, &end)); n++, LeagueRoundList_MoveNext(&it)) {
        for (i = 0; i < 3; i++) {
            p = ((Pair38FEE4 *)LeagueRoundList_GetEntry(&it))[i];
            if (p.a == 0x2C || p.b == 0x2C) {
                c0.f = 0;
                c0.a = 0x2C;
                c0.b = -1;
                c0.c = 0x2C;
                c0.d = -1;
                c0.e = 0x2C;
                c0.g = 2;
                League_SetMatch(n, i, &c0);
            } else {
                c1.f = 1;
                c1.a = p.a;
                c1.b = -1;
                c1.c = p.b;
                c1.d = -1;
                c1.e = 0x2C;
                c1.g = 1;
                League_SetMatch(n, i, &c1);
            }
        }
    }
    ((void (*)(void *))LeagueSchedule_Free)(obj);
    ((void (*)(void))LeagueSetup_Free)();
    for (j = 0; j < ((s32 (*)(void))League_GetTeamCount)(); j++) {
        void *m = (void *)((s32 (*)(s32))LeagueTeam_GetTeamId)(j);
        League_LoadTeamPlayers((void *)j, m);
        if (((s32 (*)(void *))Team_IsArrange)(m)) {
            u8 *q = Arrange_GetTeam((u32)m);
            info.a = q[1];
            info.b = q[2];
            info.c = q[0x2445];
            Arrange_CopyRecord(&info.name, q + 0x42);
            LeagueTeam_SetSlot((void *)j, (s32)&info);
        }
        ((void (*)(s32))Roster_ClearNonPitcherRoles)(j);
        LeagueTeam_SetupRotation((void *)j);
        ((void (*)(s32))LeagueTeam_SetupLineups)(j);
    }
    ((void (*)(s32))League_InitStandings)(((s32 (*)(void))League_GetTeamCount)());
    ((void (*)(void))LeaguePlayoff_Reset)();
    League_SetDay(0);
    League_SetDayCount(n);
    ((void (*)(void))League_ClearPlayedMatches)();
    ((void (*)(void))League_ClearPlayerStats)();
    ((void (*)(void))LeagueTeam_ClearRecords)();
    ((void (*)(void))LeagueTeamBests_Clear)();
    ((void (*)(void))SeasonFeats_Clear)();
    League_SetKind(0);
    ((void (*)(void))League_StopSkip)();
    ((void (*)(void))League_ClearChampion)();
    ((void (*)(void))League_ClearChampionDecided)();
    ((void (*)(void))League_UpdateStandings)();
    ((void (*)(void))League_UpdateMagicNumber)();
    Condition_BuildTable(0xF0);
    ((void (*)(void))Condition_RollStartForms)();
    ((void (*)(void))TirednessRules_RefillAllEnergy)();
    ((void (*)(void))Condition_ClearAllFatigue)();
    ((void (*)(void))TeamNews_ClearInjuries)();
    ((void (*)(void))TeamNews_ClearLevelMoves)();
    ((void (*)(void))ModeFormations_SetDefault)();
    ((void (*)(void))League_PickCpuRosters)();
    LeagueRoundList_Destroy(&list, -1);
}
#pragma dont_inline reset


s32 LeagueDataSetup_GetKind(void* arg0) { return *(s32*)((u8*)arg0 + 0x2BA4); }

s32 LeagueSetup_GetSettings(void *arg0) {
    return (s32)((u8 *)arg0 + 0x2D4);
}

void LeagueSchedule_SetTeamCount(void *arg0, s32 arg1) {
    if (arg1 > 1) {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    }
}

void LeagueSchedule_SetCycles(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
}

void LeagueSchedule_SetSeriesLength(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
}

void *LeagueSchedule_GetRounds(void *arg0, void *arg1) { return LeagueRoundList_CreateCopy(arg0, (char *)arg1 + 0x4c); }

void *LeagueRoundList_CreateCopy(void *arg0, void *arg1) {
    void *begin;
    void *end;
    *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_129580);
    LeagueRoundList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x28) = 0;
    LeagueRoundList_GetFirst(&begin, arg1);
    while ((LeagueRoundList_GetEnd(&end, arg1), LeagueRoundList_AreDifferent(&begin, &end))) {
        LeagueRoundList_Add((s32 *)arg0, (Blk24 *)LeagueRoundList_GetEntry(&begin));
        LeagueRoundList_MoveNext(&begin);
    }
    return arg0;
}

void *LeagueRoundList_CreateEnd(void *arg0) {
    LeagueRoundList_InitLink(arg0);
    *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_129590);
    LeagueRound_Clear((s32 *)((char *)arg0 + 0xc));
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void LeagueRoundList_InitLink(void *arg0) { *(void **)arg0 = (void *)lbl_1_data_1295A8; }

void LeagueRound_Clear(s32 *arg0) {
    arg0[1] = 0x2c;
    arg0[0] = 0x2c;
    arg0[3] = 0x2c;
    arg0[2] = 0x2c;
    arg0[5] = 0x2c;
    arg0[4] = 0x2c;
}
#pragma dont_inline reset

extern void *LeagueRoundList_DestroyLink(void *, int);
extern void LeagueRoundList_FreeLink(void *);
s32 LeagueRoundList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LeagueRoundList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) LeagueRoundList_FreeLink((void *)arg0);
    }
    return arg0;
}

void LeagueRoundList_FreeLink(void *arg0) { Memory_Delete(arg0); }

void LeagueRoundList_InitPlace(int *, int);
#pragma dont_inline on
void LeagueRoundList_GetFirst(void *arg0, void *arg1) { LeagueRoundList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void LeagueRoundList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

void *LeagueRoundList_CreateLink(void *, void *);
void LeagueRoundList_Add(s32 *__restrict arg0, Blk24 *__restrict arg1) {
    Blk24 tmp;
    s32 *node = (s32 *)Memory_NewInHeap(0x24, 1);
    if (node) {
        tmp = *arg1;
        node = (s32 *)LeagueRoundList_CreateLink(node, &tmp);
    }
    node[1] = arg0[2];
    node[2] = (s32)(arg0 + 1);
    ((s32 *)arg0[2])[2] = (s32)node;
    arg0[2] = (s32)node;
    arg0[10]++;
}

extern void *lbl_1_data_129590[];
void *LeagueRoundList_CreateLink(void *, void *);
void LeagueRound_Copy(void *, void *);
void *LeagueRoundList_CreateLink(void *arg0, void *arg1) { LeagueRoundList_InitLink(arg0); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_129590); LeagueRound_Copy((char *)arg0 + 0xc, arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

void LeagueRound_Copy(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
    ((s32 *)arg0)[4] = ((s32 *)arg1)[4];
    ((s32 *)arg0)[5] = ((s32 *)arg1)[5];
}

#pragma cplusplus on
struct V390474 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
extern "C" void *LeagueRoundList_GetEntry(void *arg0) {
    return (*(V390474 **)arg0)->vf14();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueRoundList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(Obj4620C4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_129580[];
extern void **fn_1_C4074(void);
void LeagueRoundList_Clear(void *);
int LeagueRoundList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }
void LeagueRoundList_GetEnd(void *arg0, void *arg1) { LeagueRoundList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
void League_SetKind(void *arg0) { *fn_1_C4074() = arg0; }
void *LeagueRoundList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_129580);
        LeagueRoundList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        LeagueRoundList_DestroyEnd((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
void LeagueRoundList_RemoveLast(void *);
void LeagueRoundList_GetEnd(void *, void *);
void LeagueRoundList_GetFirst(void *, void *);
void LeagueRoundList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((LeagueRoundList_GetEnd)(&end, arg0), (LeagueRoundList_GetFirst)(&begin, arg0), LeagueRoundList_AreDifferent(&begin, &end))
        LeagueRoundList_RemoveLast(arg0);
}

#pragma cplusplus on
class V3905F8 { public: virtual void vf08(int); };
extern "C" void LeagueRoundList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((V3905F8 *)node)->vf08(1);
        }
    }
    list[10]--;
}
#pragma cplusplus reset

extern void *Condition_BuildTable(u32);
void *LeagueDataSetup_ConnectSaved(void) { return Condition_BuildTable(0xF0); }

int LeagueRoundList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 LeagueRoundList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *LeagueRoundList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *LeagueRoundList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LeagueInjuryCheck_Create(void *arg0) {
    extern void fn_1_CD830(void *, s32);
    extern void *lbl_1_data_1296B0[];
    fn_1_CD830(arg0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1296B0);
    return arg0;
}

s32 LeagueInjuryCheck_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueInjuryCheck_New(void *arg0) {
    extern void *LeagueInjuryCheck_Create(void *);
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueInjuryCheck_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueInjuryCheck_Init(void *arg0) {
    extern void SeasonScreen_Init(void *);
    extern void Screen_SetState(void *, s32);
    SeasonScreen_Init(arg0);
    Screen_SetState(arg0, 6);
}

void LeagueInjuryCheck_Release(void *arg0) { fn_1_E4D1C(arg0); }

void LeagueInjuryCheck_UpdateLeague(void *arg0);
void Injury_PassDay(void);
void Injury_LowerNewsDays(void);
int League_AreMatchesPlayed(void);
void LeagueInjuryCheck_Update(void *arg0) {
    switch (League_GetKind()) {
    case 0:
        LeagueInjuryCheck_UpdateLeague(arg0);
        break;
    case 1:
        LeagueInjuryCheck_UpdatePlayoff(arg0);
        break;
    }
    Screen_SetDone(arg0, 1);
    Screen_SetState(arg0, 7);
}

void LeagueInjuryCheck_UpdateLeague(void *arg0) {
    u8 *p;
    s32 count;
    s32 i;
    if (League_AreMatchesPlayed() != 0) {
        InjuryRules_Get();
        Injury_PassDay();
        Injury_LowerNewsDays();
    }
    if (League_GetDay() == ((s32 (*)(void))League_GetDayCount)() - 1 && League_AreMatchesPlayed() != 0) {
        p = (u8 *)League_GetStandings();
        count = 0;
        for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); p += 4, i++) {
            if (p[1] == 1) {
                count++;
            }
        }
        if (count > 1) {
            ((struct VObjC0 *)arg0)->vfC0((void *)0xB8, 0);
        } else {
            ((struct VObjC0 *)arg0)->vfC0((void *)0x89, 0);
        }
    } else {
        ((struct VObjC0 *)arg0)->vfC0((void *)0xB8, 0);
    }
}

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
extern "C" void LeagueInjuryCheck_UpdatePlayoff(void *arg0) {
    if (LeaguePlayoff_IsOver() != 0) {
        InjuryRules_Get();
        Injury_PassDay();
        Injury_LowerNewsDays();
        ((V390990 *)arg0)->vfC0(0x89, 0);
    } else {
        ((V390990 *)arg0)->vfC0(0xB8, 0);
    }
}
#pragma cplusplus reset

void* InjuryRules_Get(void);
extern void* lbl_1_bss_1ED18[];
void* InjuryRules_Get(void) { return lbl_1_bss_1ED18[0]; }

void *LeagueMatchPrepare_Create(void *arg0) {
    extern void fn_1_CD830(void *, s32);
    extern void *lbl_1_data_1297A0[];
    fn_1_CD830(arg0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1297A0);
    return arg0;
}

s32 LeagueMatchPrepare_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueMatchPrepare_New(void *arg0) {
    extern void *LeagueMatchPrepare_Create(void *);
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueMatchPrepare_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueMatchPrepare_Init(void *arg0) {
    extern void SeasonScreen_Init(void *);
    extern void Screen_SetState(void *, s32);
    SeasonScreen_Init(arg0);
    Screen_SetState(arg0, 6);
}

void LeagueMatchPrepare_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

void LeagueMatchPrepare_Update(void *arg0) {
    s32 id;
    League_BuildMatchTeams();
    fn_1_CCE80();
    LeagueMatchPrepare_SetUniforms(arg0);
    if (League_IsSkipping() != 0 || League_CountUserTeams() == 0) {
        id = 0x8A;
    } else {
        id = 0xB1;
    }
    Screen_SetDone(arg0, 1);
    ((struct V390B4Cv *)arg0)->vfC0(id, 0);
    Screen_SetState(arg0, 7);
}

void LeagueMatchPrepare_SetUniforms(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 a = Lineup_GetMinorPitcherCount(i);
        s32 b = Lineup_GetActiveCount(i);
        s32 c = Lineup_GetMinorFielderCount(i);
        u8 count = c + (a + b);
        s32 j = 0;
        while (j < count) {
            void *p = M2C_FIELD(Lineup_GetPlayer(i, j), void **, 0xC);
            fn_1_77A10(p, gGameState[i + 0x18]);
            j++;
        }
    }
}

void *LeaguePlayoffStart_Create(void *arg0) {
    extern void fn_1_CD830(void *, s32);
    extern void *lbl_1_data_129890[];
    fn_1_CD830(arg0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_129890);
    return arg0;
}

s32 LeaguePlayoffStart_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeaguePlayoffStart_New(void *arg0) {
    extern void *LeaguePlayoffStart_Create(void *);
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeaguePlayoffStart_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeaguePlayoffStart_Init(void *arg0) {
    extern void SeasonScreen_Init(void *);
    extern void Screen_SetState(void *, s32);
    SeasonScreen_Init(arg0);
    Screen_SetState(arg0, 6);
}

void LeaguePlayoffStart_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

extern void *lbl_1_data_129980[];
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
extern "C" void LeaguePlayoffStart_Update(V390DC8 *arg0) {
    League_StopSkip(((s32 (*)(s32))League_SetKind)(1));
    LeaguePlayoffStart_ShuffleTeams(arg0);
    arg0->vfC0(0xB7, 0);
    Scene_ForgetAfter(Scene_GetManager(), 0x90);
    Screen_SetDone(arg0, 1);
    Screen_SetState(arg0, 7);
}

void LeaguePlayoffStart_ShuffleTeams(void *arg0) {
    s32 list[6];
    u32 n = LeaguePlayoff_GetTeamCount();
    u32 i;
    u32 j;
    u32 k;
    memset(list, 0, sizeof(list));
    if (n != 0) {
        for (i = 0; i < n; i++) {
            list[i] = LeaguePlayoff_GetTeam(i);
        }
        for (j = 0; j < n; j++) {
            u32 r = (u32)rand() % n;
            s32 t = list[r];
            list[r] = list[j];
            list[j] = t;
        }
        for (k = 0; k < n; k++) {
            LeaguePlayoff_SetTeam((void *)list[k], k);
        }
    }
}

#pragma cplusplus reset

Unk8003E330* LeaguePostGameMenu_Create(Unk8003E330* arg0) {
    PostGameMenu_Create(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_129980);
    return arg0;
}

void *PostGameMenu_Create(void *arg0) {
    PlainScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_129A54);
    return arg0;
}

extern void PlainScreen_Destroy(void *, int);
s32 PostGameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlainScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 LeaguePostGameMenu_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        PostGameMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void*)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 LeaguePostGameMenu_SelectOption(Obj391 *arg0) {
    if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
        arg0->vfC0(0x8E, 2);
        *(u16 *)(gGameState + 6) = 0;
        return 1;
    }
    if (fn_1_C4044() != 0) {
        arg0->vfC0(0x8D, 0);
    } else {
        arg0->vfC0(0xB5, 0);
    }
    return 1;
}
#pragma cplusplus reset

int ModeMatch_HasWinner(void *arg0) {
    return *((unsigned char *)arg0 + 0x15);
}

void* LeaguePostGameMenu_New(void *arg0) {
    void* p = Memory_New(0x2930);
    if (p != NULL) {
        p = LeaguePostGameMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
extern "C" s32 PostGameMenu_Update(Obj391 *arg0) {
    arg0->vfB8(0);
    return 1;
}
#pragma cplusplus reset

int PostGameMenu_SelectOption(void) { return 1; }

void *LeagueChampionCheck_Create(void *arg0) {
    extern void fn_1_CD830(void *, s32);
    extern void *lbl_1_data_129B28[];
    fn_1_CD830(arg0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_129B28);
    return arg0;
}

s32 LeagueChampionCheck_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueChampionCheck_New(void *arg0) {
    extern void *LeagueChampionCheck_Create(void *);
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueChampionCheck_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
extern "C" void LeagueChampionCheck_Init(Obj391 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_E4D14(arg0->vfD0(), 0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    fn_1_10C98(arg0->vfD0(), 0);
    Screen_SetState(arg0, 6);
}
extern "C" void LeagueChampionCheck_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

void LeagueChampionCheck_LoadFiles(void *arg0) { fn_1_230268(arg0); }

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
extern "C" void LeagueChampionCheck_Update(void *arg0) {
    V391360 *self = (V391360 *)arg0;
    LoadingSign_Show(1);
    if (League_IsChampionDecided() == 0) {
        if (((s32 (*)(void *))LeagueChampionCheck_FindChampion)(arg0) != 0x2c) {
            ((void (*)(void))League_SetChampion)();
            ((void (*)(void))League_MarkChampionDecided)();
            self->vfC0(0xB9, 0);
        } else {
            self->vfC0(0xB3, 0);
        }
    } else {
        self->vfC0(0xB3, 0);
    }
    Screen_SetDone(arg0, 1);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

s32 LeagueChampionCheck_FindChampion(void) {
    s32 out;
    s32 tmp;
    s32 v;
    v = League_GetKind();
    switch (v) {
    case 0:
        if (((s32 (*)(void *))League_GetMagicNumber)((void *)v) == 0) {
            tmp = League_GetStandingsEntry(0);
            LeagueStanding_Copy(&out, &tmp);
            return StandingsRow_GetTeam(&out);
        }
        break;
    case 1:
        if (LeaguePlayoff_IsOver() != 0) {
            LeaguePlayoff_GetTeamCount();
            v = ((s32 *)LeaguePlayoff_GetMatch(LeaguePlayoff_GetFinalRound(), 0))[5];
            if (v == 0x2c) {
                v = 0x2c;
            }
            return v;
        }
        break;
    }
    return 0x2c;
}

void LeagueStanding_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern void LeagueSettings_IsConditionShown(void *);
extern void *League_GetSettings(void);
extern s32 lbl_1_rodata_27E40[4];
void League_AreConditionsShown(void) { LeagueSettings_IsConditionShown(League_GetSettings()); }

typedef struct T3914F0 { s32 v[4]; } T3914F0;
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_Build(void);
extern void Screen_EndLeave(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_HideSheetLayer(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_OpenSheet(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_ShowSheetLayer(void);
extern void Screen_StartBuild(void);
extern void Screen_StartLeave(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_Refresh(void);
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
extern void fn_1_2304A0(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern int LeagueSetup_Destroy(int arg0, int arg1);
extern s32 LeagueModeTools_Destroy(s32 arg0, int arg1);
extern void LeagueModeTools_CreateMood(void);
extern void LeagueModeTools_CreateStandingsCalc(void);
extern void *StandingsCalc_DestroyRoot(void *arg0, int arg1);
extern s32 StandingsCalc_DestroyBase(s32 arg0, int arg1);
extern void LeagueModeTools_CreateRotation(void);
extern void LeagueModeTools_CreateTiredness(void);
extern void *TirednessRules_DestroyBase(void *arg0, int arg1);
extern s32 TirednessRules_Destroy(s32 arg0, int arg1);
extern void LeagueModeTools_CreateFatigue(void);
extern void LeagueModeTools_CreateInjury(void);
extern void LeagueModeTools_CreateGameMode(void);
extern void LeagueModeTools_CreatePlayerFilter(void);
extern void LeagueModeTools_CreateMatch(void);
extern s32 LeagueModeTools_GetTeamCapacity(void);
extern s32 TirednessRules_GetCondition(void);
extern int TirednessRules_DoMinorsRecover(void);
extern int TirednessRules_CountMatches(void);
extern void TirednessRules_RecoverExtra(void);
extern void TirednessRules_AdjustRecovery(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void fn_1_7877C(void);
extern void fn_1_78780(void);
extern void fn_1_78784(void);
extern void fn_1_CD8D8(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_27E28[4] = { 31, 1607, 1117, 0 };
const s32 lbl_1_rodata_27E38[2] = { 0, 0 };

s32 League_IsSetupScene(void) {
    s32 t[4] = {0x81, 0x82, 0x84, 0x85};
    s32 r = Scene_GetCurrent(Scene_GetManager());
    s32 i;
    for (i = 0; i < 4; i++) {
        if (r == t[i]) {
            return 1;
        }
    }
    return 0;
}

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
extern "C" s32 Input_GetAcceptDevice(s32 arg0) {
    if (Input_IsAcceptPressed(arg0) != 0) {
        if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), arg0)) != 0) {
            if (((V39158C *)PadManager_GetGcPad(Engine_GetPad(), arg0))->vf14(6) != 0) {
                return 3;
            }
        }
        switch (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), arg0))) {
        case 1:
            return 0;
        case 2:
            return 1;
        case 3:
            return 2;
        }
    }
    return 4;
}
#pragma cplusplus reset
void *LeagueSetup_Get(void) {
    if (gLeagueSetup[0] == NULL) {
        void *p = Memory_New(0x2E4);
        if (p != NULL) {
            p = LeagueSetup_Create(p);
        }
        gLeagueSetup[0] = p;
        if (p == NULL) {
            return NULL;
        }
    }
    return gLeagueSetup[0];
}

#pragma cplusplus on
extern "C" void LeagueSetup_Free(void) {
    VDel5557D4 *p = *(VDel5557D4 **)gLeagueSetup;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gLeagueSetup[0] = 0;
    }
}
#pragma cplusplus reset

void *LeagueSetup_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_129C18);
    LeagueSetup_ResetTeams(arg0);
    LeagueSetup_ResetSettings(arg0);
    return arg0;
}

int LeagueSetup_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void LeagueSetup_Apply(void *arg0) {
    u32 j;
    u32 n;
    u32 i;
    n = LeagueSetup_CountTeams(arg0);
    for (j = 0; j < 6; j++) {
        LeagueTeam_SetTeamId(j, 0x92);
    }
    League_SetTeamCount(n);
    for (i = 0; i < n; i++) {
        LeagueTeam_SetTeamId(i, ((s32 (*)(void *, s32))LeagueSetup_GetTeamId)(arg0, i));
        ((void (*)(s32, s32))LeagueTeam_SetShortName)(i, ((s32 (*)(void *, s32))LeagueSetup_GetOwnerName)(arg0, i));
        ((void (*)(s32, s32))LeagueTeam_SetCpu)(i, ((s32 (*)(void *, s32))LeagueSetup_IsCpuTeam)(arg0, i));
        j = LeagueSetup_GetTeamOptions(arg0, i);
        ((void (*)(void *, s32))LeagueTeamOptions_Copy)(((void *(*)(s32))LeagueTeam_GetOptions)(i), j);
    }
    j = LeagueSetup_GetSettings(arg0);
    ((void (*)(void *, s32))LeagueSettings_Copy)(League_GetSettings(), j);
}

u8 LeagueSetup_IsCpuTeam(void *arg0, s32 arg1) {
    return ((u8 *)LeagueSetup_GetTeam(arg0, arg1))[0x16];
}

s32 *LeagueSetup_GetTeam(u8 *arg0, s32 arg1) {
    return (s32 *)(arg0 + arg1 * 0x78 + 4);
}

s32 LeagueSetup_GetTeamOptions(void *arg0, s32 arg1) {
    return (s32)LeagueSetup_AccessTeam(arg0, arg1) + 0x18;
}

u8 *LeagueSetup_AccessTeam(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0x78 + 4;
}

void LeagueTeamOptions_Copy(u8 *dst, u8 *__restrict src) {
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
    dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7];
    dst[8] = src[8]; dst[9] = src[9]; dst[10] = src[10]; dst[11] = src[11];
    dst[12] = src[12]; dst[13] = src[13]; dst[14] = src[14]; dst[15] = src[15];
    dst[16] = src[16]; dst[17] = src[17]; dst[18] = src[18]; dst[19] = src[19];
    dst[20] = src[20]; dst[21] = src[21]; dst[22] = src[22]; dst[23] = src[23];
    dst[24] = src[24];
    *(u32 *)(dst + 0x1c) = *(u32 *)(src + 0x1c);
    dst[0x20] = src[0x20];
}

void LeagueSettings_Copy(Bytes16 *dst, const Bytes16 src) {
    dst->b[0] = src.b[0];
    dst->b[1] = src.b[1];
    dst->b[2] = src.b[2];
    dst->b[3] = src.b[3];
    dst->b[4] = src.b[4];
    dst->b[5] = src.b[5];
    dst->b[6] = src.b[6];
    dst->b[7] = src.b[7];
    dst->b[8] = src.b[8];
    dst->b[9] = src.b[9];
    dst->b[10] = src.b[10];
    dst->b[11] = src.b[11];
    dst->b[12] = src.b[12];
    dst->b[13] = src.b[13];
    dst->b[14] = src.b[14];
    dst->b[15] = src.b[15];
}

s32 LeagueSetup_CountTeams(void *p) {
    u8 *a = p;
    s32 n = 0;
    if (*(s32 *)(a + 0x08) != 0x92) n++;
    if (*(s32 *)(a + 0x80) != 0x92) n++;
    if (*(s32 *)(a + 0xF8) != 0x92) n++;
    if (*(s32 *)(a + 0x170) != 0x92) n++;
    if (*(s32 *)(a + 0x1E8) != 0x92) n++;
    if (*(s32 *)(a + 0x260) != 0x92) n++;
    return n;
}

s32 LeagueSetup_GetOwnerName(void) {
    extern s32 *LeagueSetup_GetTeam();
    return (s32)LeagueSetup_GetTeam() + 0xc;
}

    s32* LeagueSetup_GetTeam();
s32 LeagueSetup_GetTeamId(void) {
    return LeagueSetup_GetTeam()[1];
}

void LeagueSetup_SetTeamId(void *arg0, s32 arg1, s32 arg2) {
    LeagueSetup_GetTeam(arg0, arg1)[1] = arg2;
}

void LeagueSetup_ClearTeamId(void *arg0, s32 arg1) {
    LeagueSetup_GetTeam(arg0, arg1)[1] = 0x92;
}

extern void ConditionRules_Free(void);
extern const u8 lbl_1_rodata_27E90[];
extern const u8 lbl_1_rodata_27EA0[];
extern const u8 lbl_1_rodata_27E50[];
#pragma optimize_for_size on
void LeagueSetup_SetOwnerName(u8 *arg0, s32 arg1, u16 *arg2) {
    u16 *p = arg2;
    s32 off;
    u16 v;
    s32 i;
    i = 0;
    off = 0;
    for (; i < 4; i++) {
        v = *p;
        if (v == 0xFFFF) {
            *(u16 *)((u8 *)LeagueSetup_GetTeam(arg0, arg1) + i * 2 + 0xC) = 0xFFFF;
            return;
        }
        *(u16 *)((u8 *)LeagueSetup_GetTeam(arg0, arg1) + off + 0xC) = v;
        p++;
        off += 2;
    }
    *(u16 *)((u8 *)LeagueSetup_GetTeam(arg0, arg1) + 0x14) = 0xFFFF;
}
#pragma optimize_for_size reset
void LeagueSetup_ResetTeams(void *arg0) {
    extern void *memcpy(void *, const void *, unsigned long);
    u32 i;
    for (i = 0; i < 6; i++) {
        memcpy(LeagueSetup_GetTeam(arg0, i), lbl_1_rodata_27EA0, 0x78);
        *LeagueSetup_GetTeam(arg0, i) = i;
        memcpy((u8 *)LeagueSetup_GetTeam(arg0, i) + 0xC, lbl_1_rodata_27E50 + i * 10, 10);
    }
}

void LeagueSetup_ResetSettings(void *arg0) {
    extern void *memcpy(void *, const void *, unsigned long);
    memcpy((u8 *)arg0 + 0x2D4, lbl_1_rodata_27E90, 16);
}

extern void *lbl_1_data_129C7C[];
extern void ModeTools_InitBase(void*);
Unk8003E330* LeagueModeTools_Create(Unk8003E330* arg0) {
    register void* table;
    ModeTools_InitBase(arg0);
    table = ((u8 *)lbl_1_data_129C7C);
    arg0->unk0 = table;
    return arg0;
}

extern void ModeTools_DestroyBase(void *, int);
s32 LeagueModeTools_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ModeTools_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void* fn_1_573FA8(void);
extern void* LeagueMood_New(void*);
extern void ConditionRules_Free(void);
Unk8003E330* LeagueMood_Create(Unk8003E330*);
void LeagueModeTools_CreateMood(void) { LeagueMood_New(fn_1_573FA8()); }

void *LeagueMood_New(void *arg0) {
    extern void* lbl_1_bss_1ED08[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = LeagueMood_Create(p);
    }
    lbl_1_bss_1ED08[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, ConditionRules_Free);
    }
    return lbl_1_bss_1ED08[0];
}

extern u8 lbl_1_data_12D308[104];
extern void ConditionRules_Create(void*);
Unk8003E330* LeagueMood_Create(register Unk8003E330* arg0) {
    void** vtable = &arg0->unk0;
    ConditionRules_Create(arg0);
    *vtable = lbl_1_data_12D308;
    return arg0;
}

extern void *LeagueStandingsCalc_New(void*);
void LeagueModeTools_CreateStandingsCalc(void) { LeagueStandingsCalc_New(fn_1_573FA8()); }

void *LeagueStandingsCalc_New(void *arg0) {
    void *p = Memory_New(8);
    if (p != 0) {
        p = LeagueStandingsCalc_Create(p);
    }
    gStandingsCalc[0] = p;
    if (arg0 != 0) {
        CleanupList_Add(arg0, StandingsCalc_Free);
    }
    return gStandingsCalc[0];
}

extern u8 lbl_1_data_12B448[24];
extern void *StandingsCalc_CreateBase(void*);
u32* LeagueStandingsCalc_Create(u32* arg0) {
    StandingsCalc_CreateBase(arg0);
    *arg0 = (u32)&lbl_1_data_12B448[0];
    return arg0;
}

void *StandingsCalc_CreateBase(void *arg0) {
    StandingsCalc_InitRoot(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_129C28);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}

void **StandingsCalc_InitRoot(void **arg0) {
    extern void *lbl_1_data_129C40[];
    *arg0 = ((unsigned char *)lbl_1_data_129C40);
    return arg0;
}

void *StandingsCalc_DestroyRoot(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *StandingsCalc_DestroyRoot(void *, int);
s32 StandingsCalc_DestroyBase(s32 arg0, int arg1) {
    if (arg0 != 0) {
        StandingsCalc_DestroyRoot((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void* fn_1_573FA8(void);
extern void *LeagueRotation_New(void*);
void LeagueModeTools_CreateRotation(void) { LeagueRotation_New(fn_1_573FA8()); }

void *LeagueRotation_New(void *arg0) {
    void *p = Memory_New(4);
    if (p != 0) {
        p = Rotation_CreateBase(p);
    }
    lbl_1_bss_1ED10[0] = p;
    if (arg0 != 0) {
        CleanupList_Add(arg0, Rotation_Free);
    }
    return lbl_1_bss_1ED10[0];
}

void* fn_1_573FA8(void);
void** LeagueTirednessRules_Create(void** arg0);
void TirednessRules_Free(void);
void* LeagueInjury_Create(void* arg0);
extern void *LeagueTirednessRules_New(void*);
void LeagueModeTools_CreateTiredness(void) { LeagueTirednessRules_New(fn_1_573FA8()); }

void *LeagueTirednessRules_New(void *arg0) {
    extern void *gTirednessRules[];
    void *p = Memory_New(4);
    if (p != 0) {
        p = LeagueTirednessRules_Create((void **)p);
    }
    gTirednessRules[0] = p;
    if (arg0 != 0) {
        CleanupList_Add(arg0, TirednessRules_Free);
    }
    return gTirednessRules[0];
}

void** LeagueTirednessRules_Create(void** arg0) {
    TirednessRules_Create(arg0);
    return (*arg0 = lbl_1_data_12D2E0, arg0);
}

void* TirednessRules_Create(void* arg0) {
    TirednessRules_InitBase(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_129C4C);
    return arg0;
}

extern void *lbl_1_data_129C70[];
void TirednessRules_InitBase(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_129C70);
}

extern void *FatigueRules_Create(void *);
void TirednessRules_Free(void);
void InjuryRules_Free(void);
void FatigueRules_Free(void);
void *TirednessRules_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *TirednessRules_DestroyBase(void *, int);
s32 TirednessRules_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TirednessRules_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *FatigueRules_New(void*);
void LeagueModeTools_CreateFatigue(void) { FatigueRules_New(fn_1_573FA8()); }

void *FatigueRules_New(void *arg0) {
    extern void *gFatigueRules[];
    void *p = Memory_New(4);
    if (p != 0) {
        p = FatigueRules_Create(p);
    }
    gFatigueRules[0] = p;
    if (arg0 != 0) {
        CleanupList_Add(arg0, FatigueRules_Free);
    }
    return gFatigueRules[0];
}

void* fn_1_573FA8(void);
extern void *LeagueInjury_New(void*);
void LeagueModeTools_CreateInjury(void) { LeagueInjury_New(fn_1_573FA8()); }

void *LeagueInjury_New(void *arg0) {
    extern void *lbl_1_bss_1ED18[];
    void *p = Memory_New(4);
    if (p != 0) {
        p = LeagueInjury_Create(p);
    }
    lbl_1_bss_1ED18[0] = p;
    if (arg0 != 0) {
        CleanupList_Add(arg0, InjuryRules_Free);
    }
    return lbl_1_bss_1ED18[0];
}

extern void *LeagueGameMode_New(void*);
void LeagueModeTools_CreateGameMode(void) { LeagueGameMode_New(fn_1_573FA8()); }

void Season_DestroyMode(void);
void ModeMatch_Free(void);
void *LeagueGameMode_Create(void *);
u32 *LeagueMatch_Create(u32 *);
void *LeagueInjuryScreen_Create(void *);
void *LeagueGameMode_New(void *arg0) {
    extern void *gSeasonMode[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = LeagueGameMode_Create(p);
    }
    gSeasonMode[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, Season_DestroyMode);
    }
    return gSeasonMode[0];
}

void *LeagueInjuryList_Init(void *);
extern void *LeaguePlayerFilter_New(void*);
void LeagueModeTools_CreatePlayerFilter(void) { LeaguePlayerFilter_New(fn_1_573FA8()); }

void PlayerFilter_Free(void);
extern void *gPlayerFilter[];
u32* LeaguePlayerFilter_Create(u32* arg0);
void *LeaguePlayerFilter_New(void *arg0) {
    void *p = Memory_New(4);
    if (p != NULL) {
        p = LeaguePlayerFilter_Create(p);
    }
    gPlayerFilter[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, PlayerFilter_Free);
    }
    return gPlayerFilter[0];
}

extern void *LeagueMatch_New(void*);
void LeagueModeTools_CreateMatch(void) { LeagueMatch_New(fn_1_573FA8()); }

void *LeagueMatch_New(void *arg0) {
    extern void *gModeMatch[];
    void *p = Memory_New(0x1C);
    if (p != NULL) {
        p = LeagueMatch_Create(p);
    }
    gModeMatch[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, ModeMatch_Free);
    }
    return gModeMatch[0];
}

s32 LeagueModeTools_GetTeamCapacity(void) {
    return 6;
}

extern void *InjuryRules_DestroyBase(void *, int);
s32 InjuryRules_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        InjuryRules_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *InjuryRules_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 TirednessRules_GetCondition(void) {
    return 2;
}

int TirednessRules_DoMinorsRecover(void) { return 1; }

int TirednessRules_CountMatches(void) { return 1; }

void TirednessRules_RecoverExtra(void) {
}

void TirednessRules_AdjustRecovery(void) {
}

#pragma cplusplus on
extern "C" void FatigueRules_Free(void) {
    VDel5557D4 *p = *(VDel5557D4 **)gFatigueRules;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gFatigueRules[0] = 0;
    }
}

extern "C" void Rotation_Free(void) {
    VDel5557D4 *p = *(VDel5557D4 **)lbl_1_bss_1ED10;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_1ED10[0] = 0;
    }
}

extern "C" void InjuryRules_Free(void) {
    VDel5557D4 *p = *(VDel5557D4 **)lbl_1_bss_1ED18;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_1ED18[0] = 0;
    }
}

#pragma cplusplus on
extern "C" void StandingsCalc_Free(void) {
    VDel5557D4 *p = *(VDel5557D4 **)gStandingsCalc;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gStandingsCalc[0] = 0;
    }
}
#pragma cplusplus reset

extern "C" void ModeMatch_Free(void) {
    VDel5557D4 *p = *(VDel5557D4 **)gModeMatch;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gModeMatch[0] = 0;
    }
}

extern "C" void PlayerFilter_Free(void) {
    VDel5557D4 *p = *(VDel5557D4 **)gPlayerFilter;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gPlayerFilter[0] = 0;
    }
}

extern "C" void TirednessRules_Free(void) {
    VDel5557D4 *p = *(VDel5557D4 **)gTirednessRules;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gTirednessRules[0] = 0;
    }
}

extern "C" void ConditionRules_Free(void) {
    VDel5557D4 *p = *(VDel5557D4 **)lbl_1_bss_1ED08;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_1ED08[0] = 0;
    }
}
#pragma cplusplus reset

int LeagueAutoPress_Destroy(int, int);
s32 LeagueAutoPress_IsOn(u8 *);

const u8 lbl_1_rodata_27E50[64] = {
    0, 233, 1, 10, 0, 4, 0, 204, 255, 255, 0, 233, 1, 10, 0, 4, 0, 205, 255, 255, 0, 233, 1, 10, 0, 4, 0, 206, 255,
    255, 0, 233, 1, 10, 0, 4, 0, 207, 255, 255, 0, 233, 1, 10, 0, 4, 0, 208, 255, 255, 0, 233, 1, 10, 0, 4, 0, 209,
    255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_27E90[16] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 0, 0, 0 };
const u8 lbl_1_rodata_27EA0[120] = {
    0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 146, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 1, 0, 1,
    0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_129068[78] = {
    0, 0, (void *)LeagueStartMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueStartMenu_Release, (void *)LeagueStartMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueStartMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueStartMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueStartMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_1291A0[3] = { 0x40000164, 0x4000023c, 0x400001d0 };
void *lbl_1_data_1291AC[65] = {
    0, 0, (void *)LeaguePlayoffScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeaguePlayoffScreen_Release, (void *)LeaguePlayoffScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeaguePlayoffScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeaguePlayoffScreen_Build, (void *)Screen_UpdateEnter,
    (void *)LeaguePlayoffScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)LeaguePlayoffScreen_StartEnter, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LeaguePlayoffScreen_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0,
    (void *)LeaguePlayoffScreen_DestroyThunk, (void *)LeaguePlayoffScreen_PressAcceptThunk, (void *)LeaguePlayoffScreen_PressAccept
};
void *lbl_1_data_1292B0[60] = {
    0, 0, (void *)LeagueDayEnd_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueDayEnd_Release, (void *)LeagueDayEnd_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_CD8D4, (void *)Screen_UpdateEnter,
    (void *)LeagueDayEnd_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_1293A0[60] = {
    0, 0, (void *)LeagueLoadScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueLoadScreen_Release, (void *)LeagueLoadScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_CD8D4, (void *)Screen_UpdateEnter,
    (void *)LeagueLoadScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)LeagueLoadScreen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_129490[60] = {
    0, 0, (void *)LeagueMatchStart_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueMatchStart_Release, (void *)LeagueMatchStart_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_CD8D4, (void *)Screen_UpdateEnter,
    (void *)LeagueMatchStart_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_129580[4] = { 0, 0, (void *)LeagueRoundList_Destroy, 0 };
void *lbl_1_data_129590[6] = {
    0, 0, (void *)LeagueRoundList_DestroyEnd, (void *)LeagueRoundList_GetPrevLink, (void *)LeagueRoundList_GetNextLink, (void *)LeagueRoundList_GetLinkValue
};
#pragma explicit_zero_data on
unsigned int lbl_1_data_1295A8[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_1295C0[60] = {
    0, 0, (void *)LeagueDataSetup_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueDataSetup_Release, (void *)LeagueDataSetup_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_CD8D4, (void *)Screen_UpdateEnter,
    (void *)LeagueDataSetup_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_1296B0[60] = {
    0, 0, (void *)LeagueInjuryCheck_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueInjuryCheck_Release, (void *)LeagueInjuryCheck_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_CD8D4, (void *)Screen_UpdateEnter,
    (void *)LeagueInjuryCheck_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_1297A0[60] = {
    0, 0, (void *)LeagueMatchPrepare_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueMatchPrepare_Release, (void *)LeagueMatchPrepare_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_CD8D4, (void *)Screen_UpdateEnter,
    (void *)LeagueMatchPrepare_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_129890[60] = {
    0, 0, (void *)LeaguePlayoffStart_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeaguePlayoffStart_Release, (void *)LeaguePlayoffStart_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_CD8D4, (void *)Screen_UpdateEnter,
    (void *)LeaguePlayoffStart_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_129980[53] = {
    0, 0, (void *)LeaguePostGameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)LeaguePostGameMenu_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)PostGameMenu_Update
};
void *lbl_1_data_129A54[53] = {
    0, 0, (void *)PostGameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)PostGameMenu_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)PostGameMenu_Update
};
void *lbl_1_data_129B28[60] = {
    0, 0, (void *)LeagueChampionCheck_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueChampionCheck_Release, (void *)LeagueChampionCheck_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueChampionCheck_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_CD8D4, (void *)Screen_UpdateEnter,
    (void *)LeagueChampionCheck_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_129C18[4] = { 0, 0, (void *)LeagueSetup_Destroy, 0 };
void *lbl_1_data_129C28[6] = { 0, 0, (void *)StandingsCalc_DestroyBase, 0, 0, 0 };
void *lbl_1_data_129C40[3] = { 0, 0, (void *)StandingsCalc_DestroyRoot };
void *lbl_1_data_129C4C[9] = {
    0, 0, (void *)TirednessRules_Destroy, (void *)TirednessRules_AdjustRecovery, (void *)TirednessRules_RecoverExtra, (void *)TirednessRules_CountMatches, (void *)TirednessRules_DoMinorsRecover,
    0, (void *)TirednessRules_GetCondition
};
void *lbl_1_data_129C70[3] = { 0, 0, (void *)TirednessRules_DestroyBase };
void *lbl_1_data_129C7C[13] = {
    0, 0, (void *)LeagueModeTools_CreateMood, (void *)LeagueModeTools_CreateStandingsCalc, (void *)LeagueModeTools_CreateRotation, (void *)LeagueModeTools_CreateTiredness, (void *)LeagueModeTools_CreateFatigue,
    (void *)LeagueModeTools_CreateInjury, (void *)LeagueModeTools_CreateGameMode, (void *)LeagueModeTools_CreatePlayerFilter, (void *)LeagueModeTools_CreateMatch, (void *)LeagueModeTools_GetTeamCapacity,
    (void *)LeagueModeTools_Destroy
};
void * gLeagueSetup[2];
