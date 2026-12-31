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
extern u32 lbl_1_data_12B708;
extern u32 lbl_1_data_12B70C;
extern u32 lbl_1_data_12B710;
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
extern void *lbl_1_data_1323B8[];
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
extern void *lbl_1_data_132320[];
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
typedef struct Rod28590 { s32 v[2][3]; } Rod28590;
extern Rod28590 lbl_1_rodata_28590;
extern void NumberText_SetValue(s32, s32, s32, s32);
#pragma cplusplus on
class Obj39B5F4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual s32 v2C(); };
#pragma cplusplus reset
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
extern void *lbl_1_data_132298[];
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
extern void Runner_TouchHome(void);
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
extern void *lbl_1_data_132170[];
extern void *lbl_1_data_1321D0[];
extern void *lbl_1_data_132230[];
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
void Play_Reset(void *);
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

#pragma cplusplus on

#pragma cplusplus reset

extern void* RosterList_GetPlayerIds(void *);

extern void RosterList_GetCount(void *);

extern void RosterList_GetRotation(void *);

extern void RosterList_GetRotationCount(void *);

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

#pragma dont_inline reset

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

void SeasonTeamCellHolder_Init(int *, int);
void LeagueTeamTagHolder_Init(int *, int);
void StretchBarHolder_Init(int *, int);
void NumberTextHolder_Init(int *, int);

void PanelHolder_Init(int *, int);
void WindowHolder_Init(int *, int);
void PictureHolder_Init(int *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 files_38CC88[24];
void fn_1_E4D1C(void *);

void fn_1_230268(void *);

#pragma cplusplus on

extern "C" void LeagueStartMenu_SetStepMethod(Obj38DEEC *arg0, Obj38DEEC_PMF arg1);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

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

extern "C" void *SurfBuilder_Create(u32 size);
extern "C" void NumberText_SetSpacing(void *obj, s32 value);
extern "C" s32 lbl_1_data_129E08[];
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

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

extern u8 lbl_1_rodata_28018[24];

void LeagueMainMenu_PlaceCursor(void *);
void SeasonScreen_Refresh(void *);

extern void Screen_GoToNextScene(void *);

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

extern "C" int YesNoWindow_IsWaiting(void *);
extern "C" int YesNoWindow_ReadAnswer(void *);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset
int League_IsUnsaved(void);

#pragma use_lmw_stmw reset
int League_IsUnsaved(void);

#pragma cplusplus on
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

extern void LeagueNumberInput_Build(void *);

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

extern void LeagueOptionsMenu_ScrollToPage(void *, s32);

#pragma cplusplus on

extern s32 scrollTop39A;
extern s32 scrollBottom39A;
extern "C" void *ScrollBar_Add(void *, s32, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPos(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus on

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

#pragma cplusplus on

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

#pragma cplusplus reset

extern u8 League_CalcMagicNumber(void);
extern void League_SetMagicNumber(u8);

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
extern f32 lbl_1_rodata_283C8;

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

extern void *TeamFigureStore_GetRow(void *, u32);
extern void GameSummary_Release(void);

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus on
class Obj3AA194 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(f32, f32, s32); virtual void vf14(); virtual void vf18(s32); };
#pragma cplusplus reset
extern f32 lbl_1_rodata_284FC;
extern f64 lbl_1_rodata_28510;
extern int LeagueScheduleRowStore_Push();
void LeagueScheduleMenu_RefreshRows(void *);
s32 LeagueScheduleMenu_IsSliding(void *);
void LeagueScheduleMenu_SetStep(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern void LeagueScheduleMenu_SetStep(void *, int);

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

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset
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

extern void LeagueTeamNameMenu_CancelName(void *);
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
#pragma optimize_for_size on

#pragma optimize_for_size reset
extern void Quad_Destroy(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern void LeagueStartWindow_BuildParts(void);

extern const f32 lbl_1_rodata_287D8;
extern const f32 lbl_1_rodata_287DC;

#pragma optimize_for_size on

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

extern s32 MainSavePort_New(void *, s32);
extern void Task_Kill(void *);

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern u8 *gField;
extern u8 *gCurrentFielder;
extern void *gStadium;
extern void *Ballpark_GetFieldingDugout(void *);
extern u8 s_popRunnerOn_3B7A7C[20];
extern u8 s_popNoRunner_3B7A7C[20];
extern u8 s_popOther_3B7A7C[20];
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

extern unsigned char *gField;
extern float lbl_1_rodata_28958;
extern float lbl_1_rodata_28974;
extern float lbl_1_rodata_2897C;
extern float gArmThrowPace[];
void *Play_GetScene(void);
void Anim_Advance(void *, int, int, int, float);
void Motion_AdvanceThrowPhases(float, float, float, float);
void Motion_AdvanceThrow(float);
extern float lbl_1_rodata_28958;
extern float lbl_1_rodata_28974;
extern float lbl_1_rodata_2897C;
extern float gArmThrowPace[16];
extern float gArmThrowPace[16];

extern float lbl_1_rodata_28978;

extern float lbl_1_rodata_28978;

extern float lbl_1_rodata_28980;

extern float lbl_1_rodata_28960;

extern float lbl_1_rodata_2895C;

float Anim_GetThrowReleaseFrame(void *);
float Anim_GetThrowFirstPhaseEnd(void *);
#pragma opt_common_subs off

#pragma opt_common_subs reset
extern float lbl_1_rodata_28990;

extern float lbl_1_rodata_28984;

extern float lbl_1_rodata_289C8;

extern float lbl_1_rodata_289A0;

extern float lbl_1_rodata_2899C;

extern float lbl_1_rodata_2899C;

extern float lbl_1_rodata_289CC;

extern float lbl_1_rodata_289CC;

void Motion_UpdateTrackFlyForward(void);

void Motion_UpdateWallJumpLand(void);

extern float lbl_1_rodata_28998;

extern float lbl_1_rodata_289D0;

extern float lbl_1_rodata_289D4;
void Anim_SetFrame(void *, int, int, float);

#pragma opt_common_subs off

#pragma opt_common_subs reset

void Motion_UpdateWatchHitToRight(void);

extern float lbl_1_rodata_289DC;

extern float lbl_1_rodata_289E0;

extern float lbl_1_rodata_289E0;

int Fielder_IsDoingMotion(void *arg0, int arg1);

extern u32 FieldModel_GetMotion(void *, s32, s32);

extern u32 FieldModel_GetMotion(void *, s32, s32);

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

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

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

extern void (*lbl_1_data_131958[])(void);
extern void Input_KeepPads(void);
extern void Input_ReadRunners(void *);
extern void Input_ReadFielding(void *);

#pragma dont_inline reset

extern void (*lbl_1_data_131958[])(void);
extern void Input_KeepPads(void);
extern void Input_ReadRunners(void *);
extern void Input_ReadFielding(void *);

extern int lbl_1_bss_1E138;
extern void *gInjuryScene;
extern void (*lbl_1_data_1319E0[12])(void);
extern void Ball_SetWindAndCurve(void);
extern void Play_Update(void);

void Injury_RollRecovery(void *, u8);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern u8 gMirroredDirs[];
void PlayScene_SetCursorShape(void *, s32, s32);

void PlayScene_HideCursor(void *, s32);

extern void PlayScene_HideCursor(void *, s32);

extern void PlayScene_SpinCursor(void *, s32, s32);
extern void PlayScene_ShowCursor(void *, s32);
extern void PlayScene_PlaceCursor(void *, void *, s32);

int QuickPlay_IsActive(void);
void MiniMatch_ShowBall(int);
void PlayScene_ShowBallShadow(void *);
void PlayScene_HideBallShadow(void *);
void PlayScene_HideBall(void *);
void PlayScene_ShowBall(void *);

int QuickPlay_IsActive(void);
void MiniMatch_ShowBall(int);
void PlayScene_ShowBallShadow(void *);
void PlayScene_ShowBall(void *);
void PlayScene_HideBallShadow(void *);
void PlayScene_HideBall(void *);
extern void PlayScene_ShowRunner(void *, u8);
extern void PlayScene_HideRunner(void *, u8);

extern void PlayScene_ShowRunner(void *, u8);
extern void PlayScene_HideRunner(void *, u8);
extern s32 PlayScene_IsRunnerMotionDone(void *, s32);
extern void PlayScene_ShowFielder(void *, u8);
extern void PlayScene_HideFielder(void *, u8);

extern s32 PlayScene_IsFielderMotionDone(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int UpdateTask_OnMessage(void *, void *);

#pragma cplusplus reset

extern int UpdateTask_OnMessage(void *, void *);

extern s32 gPlayTask[2];

extern Unk3DD330 lbl_1_data_131D28;

extern void Injury_UpdateScene(void);
extern void *PlayTask_Create(void *, s32);
extern void *gGameRoot[];

extern void HomeRun_UpdatePlay(void);

extern u8 *lbl_1_bss_1205C;

void fn_1_33C778(s32);
void Play_SettleHitBases(void);

#pragma optimization_level 3

#pragma optimization_level reset

void CommentaryTask_CallRunnersSentBack(void *);

extern u32 Traits_HasAggressiveRunning(void *);
extern void CpuRun_PressHurry(u8);
extern void (*gCpuRunFuncs[])(void);
extern const f32 lbl_1_rodata_28D80;

extern const f32 lbl_1_rodata_28D84;
extern const f32 lbl_1_rodata_28D88;

extern const f32 lbl_1_rodata_28E1C;
extern void Defense_CheckNearestToBall(u8);

#pragma fp_contract off

#pragma fp_contract reset

extern const f32 lbl_1_rodata_28DDC[];
extern u8 Math_GetEighth();

#pragma fp_contract off

#pragma fp_contract reset

s16 Math_CenterWholeDegrees(s16 x);

extern u8 gFramesToFullSpeed[32];
extern void Fielder_CalcSpeed();

extern f32 gArmSpeedFactors[16];

extern void Ball_PickThrowTarget(u8, f32, f32 *, f32 *);

#pragma push
#pragma opt_common_subs off

#pragma pop

extern s32 Runner_IsInPlay(s32);

extern f32 lbl_1_rodata_28E14;
#pragma fp_contract off

#pragma fp_contract off

#pragma fp_contract reset
extern const f32 lbl_1_rodata_28EB8;
#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

extern f32 lbl_1_rodata_28E7C;

#pragma fp_contract reset

extern f32 lbl_1_rodata_28EBC;
#pragma fp_contract off

#pragma fp_contract reset

extern f32 lbl_1_rodata_28EF4;
extern f32 lbl_1_rodata_28E18;
extern f32 lbl_1_rodata_28ED4;
extern f32 lbl_1_data_13215C;
#pragma fp_contract off

extern f32 lbl_1_data_132158;

#pragma fp_contract off
static inline f32 Dist2D_3FA77C(f32 *p, f32 *q) {
    f32 z1, x1, x2, z2;
    f32 dx, dz;
    z2 = q[0xDC];
    z1 = p[0xB3];
    x2 = q[0xDB];
    x1 = p[0xB2];
    dz = z1 - z2;
    dx = x1 - x2;
    return dx * dx + dz * dz;
}

extern void *gStadium;
extern void *Ballpark_GetFieldingDugout(void *);
extern f32 lbl_1_rodata_28E30;
#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract reset
extern f32 gBasePositions[][2];
extern f32 gBaseStandingPoints[][2];
extern f32 lbl_1_rodata_28EF8;
extern f32 lbl_1_rodata_28F08;
extern f32 lbl_1_rodata_28E44;
extern f32 lbl_1_rodata_28F10;
extern f32 lbl_1_rodata_28DD8[];
extern f64 sqrt(f64);

extern f32 lbl_1_rodata_28EFC;

extern f32 lbl_1_rodata_28E98;

#pragma fp_contract off

extern const f32 lbl_1_rodata_28F0C;

#pragma fp_contract reset

extern f32 lbl_1_rodata_28EAC;

#pragma cplusplus on
extern "C" void LeagueTeamNameMenu_SetName(void *, s32, s32);

#pragma cplusplus reset

extern void LeagueTeamNameMenu_MoveUp(void *);
extern void LeagueTeamNameMenu_PressAccept(void *);

extern f32 umpireGoalB[4][2];
extern f32 umpireGoalA[4][2];
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus on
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
/* Defined after its callers so they keep their calls (retail doesn't inline it). */

extern const u32 lbl_1_rodata_14CE8;
extern f32 lbl_1_rodata_28FC4;
extern void *Label_Add(void *, s32, s32);
extern void Label_SetFont(void *, s32);
#pragma cplusplus on
class VtObj3FD378 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *);
};
#pragma cplusplus reset
#pragma fp_contract off

/* Starts one item of the match options list, with its number and the item it leads to in each direction. */
void *OptionNode_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1321D0);
    *(s32 *)((u8 *)arg0 + 0xE8) = arg2;
    *(s32 *)((u8 *)arg0 + 0xEC) = arg1;
    *(s32 *)((u8 *)arg0 + 0xF0) = arg3;
    *(s32 *)((u8 *)arg0 + 0xF4) = arg4;
    *(s32 *)((u8 *)arg0 + 0xF8) = arg5;
    *(s32 *)((u8 *)arg0 + 0xFC) = arg6;
    *(void **)((u8 *)arg0 + 0xE4) = arg0;
    return arg0;
}

#pragma fp_contract on
/* Starts one item of the match options list from a ready made row with its number and links. */
void *OptionNode_CreateFromTable(void *arg0, s32 arg1, s32 *__restrict arg2) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1321D0);
    *(s32 *)((u8 *)arg0 + 0xE8) = arg2[0];
    *(s32 *)((u8 *)arg0 + 0xEC) = arg1;
    *(s32 *)((u8 *)arg0 + 0xF0) = arg2[1];
    *(s32 *)((u8 *)arg0 + 0xF4) = arg2[2];
    *(s32 *)((u8 *)arg0 + 0xF8) = arg2[3];
    *(s32 *)((u8 *)arg0 + 0xFC) = arg2[4];
    *(void **)((u8 *)arg0 + 0xE4) = arg0;
    return arg0;
}

extern void Pane_Destroy(void *, int);
/* Deletes one item of the match options list. */
s32 OptionNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Deletes an empty item of the match options list. */
void *EmptyOption_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates an item of the match options list that shows nothing and only fills its place. */
void *EmptyOption_New(void *arg0, s32 arg1) {
    void *obj = Memory_NewInHeap(0x100, 1);
    if (obj != 0) {
        Pane_Create(obj);
        *(s32 *)((u8 *)obj + 0xE8) = arg1;
        *(s32 *)((u8 *)obj + 0xEC) = 0;
        *(s32 *)((u8 *)obj + 0xF0) = -1;
        *(s32 *)((u8 *)obj + 0xF4) = -1;
        *(s32 *)((u8 *)obj + 0xF8) = -1;
        *(s32 *)((u8 *)obj + 0xFC) = -1;
        *(void **)((u8 *)obj + 0xE4) = obj;
        *(void **)obj = ((u8 *)lbl_1_data_132170);
    }
    if (obj != 0) Screen_AttachNode(obj, (s32)arg0);
    return obj;
}

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, unsigned long);
struct VObj3FD3C4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *);
};
struct V3FD4FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(void *);
};
static inline void vcall3FD4FC(void *p, void *a) { ((V3FD4FC *)p)->v60(a); }
extern "C" void Memory_DeleteArray(void *);
/* Deletes the text written with the on-screen keyboard. */
extern "C" void *KeyboardText_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_132230);
        if (*(void **)((u8 *)arg0 + 0x104) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x104));
            *(s32 *)((u8 *)arg0 + 0x104) = 0;
        }
        Obj3FD0C4 *p = *(Obj3FD0C4 **)((u8 *)arg0 + 0x100);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(s32 *)((u8 *)arg0 + 0x100) = 0;
        }
        if (arg0 != 0) Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates the line where the text typed on the on-screen keyboard is seen. */
extern "C" void KeyboardText_AddLabel(u8 *arg0, s32 arg1) {
    #pragma peephole off
    *(void **)(arg0 + 0x100) = Label_Add(arg0, 0x15, (u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(*(void **)(arg0 + 0x100), 0);
    if (arg1 == 0) {
        Label_SetFont(*(void **)(arg0 + 0x100), 2);
    }
    #pragma peephole reset
}
extern "C" void *Memory_NewArrayInHeap(s32, s32);
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
struct V3FD1E4 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(u16 *); };
struct S3FD1E4 { u8 pad[0x100]; V3FD1E4 *obj; u16 *text; s32 size; };
static inline s32 Len3FD1E4(const u16 *s) { s32 n = 0; while (s[n] != 0xFFFF) n++; return n; }
static inline void CopyN3FD1E4(u16 *d, const u16 *s, s32 n) {
    while (*s != 0xFFFF) {
        *d++ = *s++;
        if (--n <= 0) break;
    }
    *d = 0xFFFF;
}
static inline void Copy3FD1E4(u16 *d, const u16 *s) {
    while (*s != 0xFFFF) {
        *d++ = *s++;
    }
    *d = 0xFFFF;
}
/* Changes how many letters the typed text can hold and keeps what was written. */
extern "C" void KeyboardText_SetLimit(S3FD1E4 *self, s32 size) {
    if (size != self->size) {
        u16 *old = 0;
        if (self->text != 0 && Len3FD1E4(self->text) > 0) {
            old = (u16 *)Memory_NewArrayInHeap((self->size + 1) * 2, 1);
            memset(old, 0, (self->size + 1) * 2);
            CopyN3FD1E4(old, self->text, self->size);
        }
        if (self->text != 0) {
            Memory_DeleteArray(self->text);
            self->text = 0;
        }
        self->text = (u16 *)Memory_NewArrayInHeap((size + 1) * 2, 1);
        memset(self->text, 0, size + 1);
        *self->text = 0xFFFF;
        self->size = size;
        if (old != 0) {
            Copy3FD1E4(self->text, old);
            if (old != 0) {
                Memory_DeleteArray(old);
            }
            self->obj->v40(self->text);
        }
    }
}
#pragma inline_depth()
#pragma dont_inline reset
#pragma function_align reset


#pragma cplusplus on
#pragma optimize_for_size on
/* Replaces the typed text with another one. */
extern "C" void KeyboardText_SetText(u8 *arg0, u16 *arg1) {
    u16 *dst = *(u16 **)(arg0 + 0x104);
    while (*arg1 != 0xFFFF) {
        *dst++ = *arg1++;
    }
    *dst = 0xFFFF;
    ((VtObj3FD378 *)*(void **)(arg0 + 0x100))->v40(*(void **)(arg0 + 0x104));
}
#pragma optimize_for_size reset
#pragma cplusplus reset

/* Changes some letters in the middle of the typed text. */
extern "C" void KeyboardText_ReplaceChars(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    memcpy(*(u8 **)((u8 *)arg0 + 0x104) + arg1 * 2, arg3, arg2 * 2);
    (*(VObj3FD3C4 **)((u8 *)arg0 + 0x100))->v40(*(void **)((u8 *)arg0 + 0x104));
}

#pragma function_align 4
#pragma cplusplus on
/* Adds letters at the end of the typed text. */
extern "C" void KeyboardText_Append(void *arg0, u16 *arg1) {
    u16 *base = *(u16 **)((u8 *)arg0 + 0x104);
    s32 n = 0;
    u16 *p = base;
    while (*p != 0xFFFF) {
        p++;
        n++;
    }
    while (*arg1 != 0xFFFF) {
        base[n++] = *arg1++;
    }
    base[n] = 0xFFFF;
    (*(VObj3FD3C4 **)((u8 *)arg0 + 0x100))->v40(*(void **)((u8 *)arg0 + 0x104));
}
#pragma cplusplus reset
#pragma function_align reset
#pragma optimize_for_size on
/* Tells whether the typed text has more letters than allowed. */
extern "C" s32 KeyboardText_IsOverLimit(void *arg0) {
    s32 n = 0;
    u16 *p = *(u16 **)((u8 *)arg0 + 0x104);
    while (*p != 0xFFFF) {
        p++;
        n++;
    }
    return n > *(s32 *)((u8 *)arg0 + 0x108);
}
#pragma optimize_for_size reset

#pragma cplusplus reset

void *KeyboardText_GetChars(void *arg0);
/* Gives the letters of a text line. */
void *KeyboardText_GetChars(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x104);
}

#pragma optimize_for_size on
/* Counts the letters of the typed text. */
s32 KeyboardText_CountChars(void *arg0) {
    u16 *p = *(u16 **)((u8 *)arg0 + 0x104);
    s32 n = 0;
    while (*p != 0xFFFF) {
        p++;
        n++;
    }
    return n;
}
#pragma optimize_for_size reset
#pragma dont_inline off
#pragma inline_depth(8)
/* Creates the text that is written with the on-screen keyboard, with room for 20 letters. */
void *KeyboardText_New(void *arg0, void *arg1) {
    extern void *Memory_NewArrayInHeap(s32, s32);
    extern void *memset(void *, int, unsigned long);
    u8 *p = (u8 *)Memory_NewInHeap(0x110, 1);
    if (p != 0) {
        OptionNode_Create(p, 2, -1, -1, -1, -1, -1);
        *(void **)p = ((u8 *)lbl_1_data_132230);
        *(s32 *)(p + 0x100) = 0;
        *(s32 *)(p + 0x104) = 0;
        *(s32 *)(p + 0x108) = 0x14;
        if (*(void **)(p + 0x104) != 0) {
            *(void **)(p + 0x104) = ((void *(*)(void *))Memory_DeleteArray)(*(void **)(p + 0x104));
        }
        *(void **)(p + 0x104) = Memory_NewArrayInHeap(0x2A, 1);
        memset(*(void **)(p + 0x104), 0, 0x15);
        **(u16 **)(p + 0x104) = 0xFFFF;
        *(s32 *)(p + 0x108) = 0x14;
    }
    if (p != 0) {
        Screen_AttachNode(p, (s32)arg0);
        vcall3FD4FC(p, arg1);
    }
    return p;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Starts an option whose value is shown with a different picture for each choice. */
void *PictureOption_Create(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    OptionNode_CreateFromTable(arg0, 3, (s32 *)arg1);
    *(void **)p = ((u8 *)lbl_1_data_132298);
    Picture_Create(p + 0x100);
    *(s32 *)(p + 0x200) = 0;
    *(s32 *)(p + 0x204) = 0;
    *(s32 *)(p + 0x208) = 0;
    *(s32 *)(p + 0x20C) = 0;
    *(u8 *)(p + 0x210) = 1;
    Screen_AttachNode(p + 0x100, (s32)p);
    Pane_SetRoot(p + 0x100, 0);
    return arg0;
}

/* Deletes an option whose value is shown with a picture. */
void *PictureOption_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        if (arg0 != 0) {
            Pane_Destroy(arg0, 0);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Gives an option the pictures of its choices and shows the present one. */
void PictureOption_SetChoices(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = (u8 *)arg0;
    *(s32 *)(p + 0x200) = arg1;
    *(s32 *)(p + 0x204) = arg2;
    *(s32 *)(p + 0x214) = arg3;
    Picture_SetAutoPos(p + 0x100, 0);
    Picture_SetData(p + 0x100, Picture_ResolveData(*(void **)(p + 0x214), ((void **)*(void ***)(p + 0x200))[*(s32 *)(p + 0x208)]));
}

/* Goes to the previous choice of an option and changes its picture. */
void PictureOption_PrevChoice(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (*(u8 *)(p + 0x210) != 0) {
        *(s32 *)(p + 0x208) = (*(s32 *)(p + 0x208) - 1) % *(s32 *)(p + 0x204);
        if (*(s32 *)(p + 0x208) < 0) {
            *(s32 *)(p + 0x208) += *(s32 *)(p + 0x204);
        }
        Picture_SetAutoPos(p + 0x100, 0);
        Picture_SetData(p + 0x100, Picture_ResolveData(*(void **)(p + 0x214), ((void **)*(void ***)(p + 0x200))[*(s32 *)(p + 0x208)]));
    }
}

/* Goes to the next choice of an option and changes its picture. */
void PictureOption_NextChoice(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (*(u8 *)(p + 0x210) != 0) {
        *(s32 *)(p + 0x208) = (*(s32 *)(p + 0x208) + 1) % *(s32 *)(p + 0x204);
        Picture_SetAutoPos(p + 0x100, 0);
        Picture_SetData(p + 0x100, Picture_ResolveData(*(void **)(p + 0x214), ((void **)*(void ***)(p + 0x200))[*(s32 *)(p + 0x208)]));
    }
}

/* Puts an option on a given choice and shows its picture. */
void PictureOption_SetChoice(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    *(s32 *)(p + 0x208) = arg1;
    Picture_SetAutoPos(p + 0x100, 0);
    Picture_SetData(p + 0x100, Picture_ResolveData(*(void **)(p + 0x214), ((void **)*(void ***)(p + 0x200))[*(s32 *)(p + 0x208)]));
}

/* Creates an option whose value is shown with a picture and hangs it on the screen. */
void *PictureOption_New(void *arg0, s32 arg1) {
    u8 *p = (u8 *)Memory_NewInHeap(0x220, 1);
    if (p != 0) {
        OptionNode_CreateFromTable(p, 3, (s32 *)arg1);
        *(void **)p = ((u8 *)lbl_1_data_132298);
        Picture_Create(p + 0x100);
        *(s32 *)(p + 0x200) = 0;
        *(s32 *)(p + 0x204) = 0;
        *(s32 *)(p + 0x208) = 0;
        *(s32 *)(p + 0x20C) = 0;
        *(u8 *)(p + 0x210) = 1;
        Screen_AttachNode(p + 0x100, (s32)p);
        Pane_SetRoot(p + 0x100, 0);
    }
    if (p != 0) {
        Screen_AttachNode(p, (s32)arg0);
        Pane_SetRoot(p, 0);
    }
    return p;
}

#pragma optimize_for_size on
/* Empties the list of players brought in for one team. */
void Match_ClearTeamPlayers(s32 idx) {
    u8 *base;
    u8 *a;
    u8 *b;
    u8 *c;
    s32 i;
    s32 off = idx * 0x2FC8;
    memset(gMatch + off + 0x1810, 0, 0x2FC8);
    base = gMatch + off;
    a = base + 0x1810;
    b = base + 0x1918;
    c = base + 0x20A8;
    for (i = 0; i < 0x2C; i++) {
        memset(a, 0, 6);
        a[1] = i;
        memset(b, 0, 0x2C);
        b[2] = 0xFF;
        b[3] = 9;
        b[4] = 9;
        *(u8 **)(b + 0xC) = c;
        *(u16 *)c = 0xFFFF;
        a += 6;
        b += 0x2C;
        c += 0xE4;
    }
}
#pragma optimize_for_size reset
typedef struct { u32 a : 16; u32 b : 2; u32 c : 14; } K3FE010;
typedef struct { u32 flag : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 f4 : 4; u32 b8 : 1; u32 f9 : 4; u32 b13 : 1; u32 rest : 18; } F3FE010;
typedef struct { K3FE010 *slot; void *player; s32 zero; F3FE010 f; } E3FE010;
typedef struct { u8 pad[0x14C]; u32 a : 26; u32 b : 1; u32 c : 5; } G3FE010;
typedef struct { u16 id; u16 v : 4; u16 r : 12; } P3FE010;
extern u16 Roster_GetTeamPlayerIdAt(void *, s16);
extern K3FE010 *Roster_GetTeamSlot(void *, s16);
extern P3FE010 *Lineup_GetSlot(void *, u16, u8, s32);
extern void Lineup_RollConditions(u8 *, u8 *, s32, u8 *);
extern void Lineup_BuildAuto(u8 *, u8 *, s32, u8 *);
extern u8 *gGameState;
extern u8 *gMatch;
extern void *PlayerTable_GetById(s32);
extern void Match_ClearTeamPlayers(s32);
extern void Match_FillTeamPlayers(u8 *, u8 *, s32, s32, s32, u8 *);
extern void Lineup_Sort(u8 *, u8 *, s32, s32);
extern void Lineup_SetTeam(s32, u8 *, u8 *, s32);
void fn_1_3FE010(idx, team, c) s32 idx; void *team; u8 *c; {
    E3FE010 list[44];
    E3FE010 *e;
    u32 flag;
    s32 i;
    u16 id;
    K3FE010 *slot;
    u8 *p;
    void *pl;
    u16 k;
    flag = ((G3FE010 *)gGameState)->b;
    memset(list, 0, sizeof(list));
    e = list;
    for (i = 0; i < 40; i++, e++) {
        id = Roster_GetTeamPlayerIdAt(team, i);
        if (id != 0) {
            slot = Roster_GetTeamSlot(team, i);
            pl = PlayerTable_GetById(id);
            for (k = 0; k < 9; k++) {
                P3FE010 *r = Lineup_GetSlot(team, k, c[0], 0);
                if (r->id == id) {
                    e->f.b2 = 1;
                    e->f.f9 = k + 1;
                    e->f.b13 = 1;
                    e->f.f4 = r->v;
                    e->f.b8 = 1;
                    break;
                }
            }
            if (flag != 0 || slot->b == 1) {
                e->f.flag = 1;
            }
            e->slot = slot;
            e->player = pl;
        }
    }
    Match_ClearTeamPlayers(idx);
    p = gMatch + idx * 0x2FC8 + 0x1918;
    team = gMatch + idx * 0x2FC8 + 0x1810;
    ((void (*)(u8 *, u8 *, s32, void *, s32, u8 *))Match_FillTeamPlayers)(team, p, 0x2C, list, 0x2C, c);
    Lineup_RollConditions(team, p, 0x2C, c);
    if (c[3] != 0) {
        Lineup_BuildAuto(team, p, 0x2C, c);
    }
    Lineup_Sort(team, p, 0x2C, 0);
    Lineup_SetTeam(idx, team, p, 0x2C);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(20000)
#pragma inline_max_total_size(40000)
extern "C" { void Player_Unpack(void *, void *); void Player_ReadRosterEntry(void *, void *); }
struct Rec3FDA40 {
    u16 name[8]; u16 h10, h12; u16 b[12]; u16 h2C, h2E; u16 c[12]; u16 h48, h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; u8 a63[8]; u8 b6B, b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    u32 subA, subB, subC, subD, subE;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4 __attribute__((aligned(4)));
    u8 bA8; u8 aA9[8]; u8 bB1, bB2, bB3, bB4; u8 aB5[8]; u8 bBD, bBE, bBF, bC0, bC1, bC2, bC3;
    u8 aC4[8]; u8 bCC; u8 aCD[8]; u8 bD5, bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
};
struct F3FDA40 { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 f4 : 4; u32 b8 : 1; u32 f9 : 4; u32 r : 14; u32 b27 : 1; u32 s : 4; };
struct L3FDA40 { u16 *slot; void *player; Rec3FDA40 *src; F3FDA40 f; };
struct P3FDA40 { u16 h0; u8 b2; u8 p3[9]; Rec3FDA40 *rec; u8 p10[0x14]; F3FDA40 f; u8 p28[4]; };
struct A3FDA40 { u8 b0, b1, b2, b3, b4, b5; };
/* Fills the players of a team for the match from a list: numbers, form and abilities. */
extern "C" void Match_FillTeamPlayers(u8 *a_, u8 *p_, s32 unused, s32 l_, s32 n, u8 *c)
{
    L3FDA40 *l = (L3FDA40 *)l_;
    A3FDA40 *a = (A3FDA40 *)a_;
    P3FDA40 *p = (P3FDA40 *)p_;
    s32 i;

    for (i = 0; i < n; l++, a++, p++, i++) {
        a->b3 = l->f.b0;
        a->b4 = l->f.b2;
        a->b2 = l->f.f4;
        a->b5 = l->f.f9;
        if (l->f.b27) {
            a->b0 |= 0x80;
        }
        p->b2 = i;
        p->f = l->f;
        if (l->player) {
            Player_Unpack(p->rec, l->player);
            if (l->slot) {
                p->h0 = *l->slot;
                Player_ReadRosterEntry(p->rec, l->slot);
            }
        } else if (l->src) {
            *p->rec = *l->src;
        }
    }
}
#pragma inline_depth(smart)
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma optimization_level 1
typedef struct { u8 a, b, c, d; } O3FE1D4;
/* Prepares one side of the match with a Major League club. */
void Match_BuildMlbTeam(s32 idx, void *team) {
    O3FE1D4 opt;
    opt.a = 0;
    opt.c = 9;
    opt.b = 0;
    opt.d = 0;
    opt.a = gGameState[0x10];
    opt.b = gMatch[idx * 0x89C + 0xF60];
    opt.d = 1;
    fn_1_3FE010(idx, team, &opt);
}
#pragma optimization_level reset
typedef struct { u32 a : 16; u32 b : 2; u32 c : 14; } K3FE240;
typedef struct { K3FE240 *slot; void *player; s32 zero; u32 flag : 1; u32 rest : 31; } E3FE240;
typedef struct { u8 side, a, b, c; } S3FE240;
extern u16 Roster_GetTeamPlayerIdAt(void *, s16);
/* Brings all the players of a major league club into the match area, sorted, to choose one of them. */
void Match_LoadClubPlayers(s32 idx, void *team) {
    E3FE240 list[44];
    S3FE240 s;
    u16 id;
    K3FE240 *slot;
    void *pl;
    E3FE240 *e;
    s32 i;
    u8 *q;
    u8 *p;
    s.side = 0;
    s.a = 0;
    s.b = 9;
    s.c = 0;
    memset(list, 0, sizeof(list));
    e = list;
    for (i = 0; i < 40; i++, e++) {
        id = Roster_GetTeamPlayerIdAt(team, i);
        if (id != 0) {
            slot = (K3FE240 *)Roster_GetTeamSlot(team, i);
            pl = PlayerTable_GetById(id);
            e->slot = slot;
            e->player = pl;
            if (slot->b == 1) {
                e->flag = 1;
            }
        }
    }
    Match_ClearTeamPlayers(idx);
    p = gMatch + idx * 0x2FC8 + 0x1918;
    q = gMatch + idx * 0x2FC8 + 0x1810;
    ((void (*)(u8 *, u8 *, s32, void *, s32, void *))Match_FillTeamPlayers)(q, p, 0x2C, list, 0x2C, &s);
    Lineup_Sort(q, p, 0x2C, 2);
    Lineup_SetTeam(idx, q, p, 0x2C);
}


extern void Match_FillTeamPlayers(u8 *, u8 *, s32, s32, s32, u8 *);
extern void Lineup_RollConditions(u8 *, u8 *, s32, u8 *);
extern void Lineup_BuildAuto(u8 *, u8 *, s32, u8 *);
extern void Lineup_Sort(u8 *, u8 *, s32, s32);
extern void Lineup_SetTeam(s32, u8 *, u8 *, s32);
/* Builds one team for the match from a list of players: rolls their form and makes the line-up if asked. */
void Match_BuildTeamFromList(s32 idx, s32 a, s32 b, u8 *c) {
    u8 *q;
    u8 *p;
    Match_ClearTeamPlayers(idx);
    p = gMatch + idx * 0x2FC8 + 0x1918;
    q = gMatch + idx * 0x2FC8 + 0x1810;
    Match_FillTeamPlayers(q, p, 0x2C, a, b, c);
    Lineup_RollConditions(q, p, 0x2C, c);
    if (c[3] != 0) Lineup_BuildAuto(q, p, 0x2C, c);
    Lineup_Sort(q, p, 0x2C, 0);
    Lineup_SetTeam(idx, q, p, 0x2C);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" { void Lineup_Sort(u8 *, u8 *, s32, s32); void Lineup_SetTeam(s32, u8 *, u8 *, s32); }
struct Rec3FE444 {
    u16 name[9]; u16 h12; u16 b[13]; u16 h2E; u16 c[13]; u16 h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; u8 a63[9]; u8 b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    u32 subA, subB, subC, subD, subE;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4;
    u8 bA8; u8 aA9[9]; u8 bB2, bB3, bB4; u8 aB5[9]; u8 bBE, bBF, bC0, bC1, bC2, bC3;
    u8 aC4[9]; u8 aCD[9]; u8 bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
};
typedef struct { u8 b0, idx, b2, b3, b4, b5; } A3FE444;
typedef struct { u16 h0; u8 b2, b3, b4, b5, b6, b7, b8, p9[3]; Rec3FE444 *rec; void *x10, *x14, *x18, *x1C, *x20; u32 w24; u16 h28; u8 p2A[2]; } P3FE444;
typedef struct { u8 b[8]; } X10_3FE444; typedef struct { u8 b[0x5A]; } X14_3FE444; typedef struct { u8 b[0x30]; } X18_3FE444; typedef struct { u8 b[0x52]; } X1C_3FE444; typedef struct { u8 b[0x2C]; } X20_3FE444;
typedef struct { u8 flags[40]; Rec3FE444 recs[40]; } Save3FE444;
typedef struct { u8 p[0x77A0]; Save3FE444 save[2]; X10_3FE444 x10[2][40]; X14_3FE444 x14[2][40]; X18_3FE444 x18[2][40]; } G3FE444;
typedef struct { X1C_3FE444 x1C[2][44]; X20_3FE444 x20[2][44]; } H3FE444;
extern u8 *gMatchSeasonTotals; 
#define G ((G3FE444 *)gMatch)
#define H ((H3FE444 *)gMatchSeasonTotals)
/* Copies the players of both teams into the line-ups the match uses. */
extern "C" void Match_CopyTeamsToLineups(void) {
    A3FE444 *sa;
    P3FE444 *sp;
    A3FE444 *da;
    P3FE444 *dp;
    u8 *teamAt;
    u8 *from;
    s32 side;
    Rec3FE444 *c;
    s32 i;
    memset(gMatch + 0x77A0, 0, 0x4790);
    for (side = 0; side < 2; side++) {
        from = gMatch + side * 0x2FC8;
        da = (A3FE444 *)(gMatch + side * 0x89C + 0x6DF);
        dp = (P3FE444 *)(gMatch + side * 0x89C + 0x7D0);
        sa = (A3FE444 *)(from + 0x1810);
        sp = (P3FE444 *)(from + 0x1918);
        c = G->save[side].recs;
        for (i = 0; i < 40; i++) {
            memset(&da[i], 0, 6);
            da[i].idx = i;
            memset(&dp[i], 0, 0x2C);
            dp[i].b2 = 0xFF;
            dp[i].b3 = 9;
            dp[i].b4 = 9;
            dp[i].rec = &c[i];
            dp[i].x10 = &G->x10[side][i];
            dp[i].x14 = &G->x14[side][i];
            dp[i].x18 = &G->x18[side][i];
            dp[i].x1C = &H->x1C[side][i];
            dp[i].x20 = &H->x20[side][i];
            c[i].name[0] = 0xFFFF;
            (gMatch + (i + side * 0x23C8))[0x77A0] = 0xFF;
        }
        for (i = 0; i < 40; sa++, i++) {
            A3FE444 *a = &da[i]; P3FE444 *s = &sp[sa->idx]; Rec3FE444 *r = s->rec; P3FE444 *d = &dp[a->idx]; Rec3FE444 *to = d->rec;
            if (sa->b3 != 0) {
                da[i].b2 = sa->b2;
                da[i].b3 = sa->b3;
                da[i].b4 = sa->b4;
                da[i].b5 = sa->b5;
                d->h0 = s->h0;
                d->b2 = s->b2;
                d->b3 = s->b3;
                d->b4 = s->b4;
                d->b7 = s->b7;
                d->b8 = s->b8;
                d->w24 = s->w24;
                d->h28 = s->h28;
                d->x1C = &H->x1C[side][d->b2];
                d->x20 = &H->x20[side][d->b2];
                d->b6 = 0;
                *to = *r;
                (gMatch + (i + side * 0x23C8))[0x77A0] = s->b2;
            }
        }
        Lineup_Sort((u8 *)da, (u8 *)dp, 0x28, 0);
        Lineup_SetTeam((u8)side, (u8 *)da, (u8 *)dp, 0x28);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Makes both sides use the players brought in, without sorting them. */
void Match_UseLoadedTeams(void) {
    u8 i;
    for (i = 0; i <= 1; i++) {
        Lineup_SetUnsortedTeam(i, gMatch + i * 0x2FC8 + 0x1810, gMatch + i * 0x2FC8 + 0x1918, 0x2C);
    }
}

/* Starts the list of options of one side of the match options screen. */
List3FECC4 *OptionList_Create(List3FECC4 *arg0) {
    arg0->vt = ((u8 *)lbl_1_data_132320);
    arg0->f0C = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->next = arg0->prev = &arg0->prev;
    return arg0;
}

#pragma cplusplus on
extern "C" void Memory_Delete(void *);
extern "C" void *lbl_1_data_132320[];
/* Deletes the list of options of one side with all its items. */
extern "C" void *OptionList_Destroy(void *arg0, s32 arg1) {
    u8 *list = (u8 *)arg0;
    LNode3FF2A8 *node;
    if (arg0 != 0) {
        node = *(LNode3FF2A8 **)(list + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_132320);
        if (list + 4 == (u8 *)node) {
            node = 0;
        }
        if (node != 0) {
            node->prev->next = node->next;
            node->next->prev = node->prev;
            node->prev = 0;
            node->next = 0;
        }
        while (node != 0) {
            VDel5557D4 *obj = node->obj;
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
            }
            node = *(LNode3FF2A8 **)(list + 4);
            if (list + 4 == (u8 *)node) {
                node = 0;
            }
            if (node != 0) {
                node->prev->next = node->next;
                node->next->prev = node->prev;
                node->prev = 0;
                node->next = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
struct Obj3FEE2C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual s32 vf50();
};
struct Node3FEE2C {
    Node3FEE2C *next;
    Node3FEE2C *prev;
    Obj3FEE2C *obj;
};
#pragma dont_inline off
static inline Node3FEE2C *Begin3FEE2C(u8 *list) {
    Node3FEE2C *n = *(Node3FEE2C **)(list + 4);
    if ((Node3FEE2C *)(list + 4) == n) n = 0;
    return n;
}
static inline Node3FEE2C *Next3FEE2C(Node3FEE2C *list, Node3FEE2C *n) {
    if (n != 0) {
        n = n->next;
        if (n == list) n = 0;
    }
    return n;
}
static inline Obj3FEE2C *Find3FEE2C(u8 *base, s32 id) {
    Node3FEE2C *n = Begin3FEE2C(base);
    Node3FEE2C *end = (Node3FEE2C *)(base + 4);
    while (n != 0) {
        Obj3FEE2C *item = n ? n->obj : 0;
        if (id == *(s32 *)((u8 *)item + 0xE8)) return item;
        n = Next3FEE2C(end, n);
    }
    return 0;
}
extern "C" void *fn_1_3FEE0C(u8 *arg0) {
    Obj3FEE0C *o = *(Obj3FEE0C **)(arg0 + 0x10);
    if (o != 0) {
        return o->v4C();
    }
    return o;
}

/* Moves the choice to the option above in the match options list. */
extern "C" s32 OptionList_MoveUp(u8 *arg0) {
    s32 id = -1;
    Obj3FEE2C *cur = *(Obj3FEE2C **)(arg0 + 0x10);
    if (cur != 0) {
        id = cur->vf50();
        if (id >= 0) {
            Obj3FEE2C *item = Find3FEE2C(arg0, id);
            cur = *(Obj3FEE2C **)(arg0 + 0x10);
            if (cur != 0) cur->vf48();
            *(Obj3FEE2C **)(arg0 + 0x10) = item;
            item->vf44();
        }
    }
    return id;
}

/* Moves the choice to the option below in the match options list. */
extern "C" s32 OptionList_MoveDown(u8 *arg0) {
    s32 id = -1;
    Cur3FEF30 *cur = *(Cur3FEF30 **)(arg0 + 0x10);
    if (cur != 0) {
        id = cur->v54();
        if (id >= 0) {
            Obj3FEE2C *item = Find3FEE2C(arg0, id);
            cur = *(Cur3FEF30 **)(arg0 + 0x10);
            if (cur != 0) cur->v48();
            *(Obj3FEE2C **)(arg0 + 0x10) = item;
            item->vf44();
        }
    }
    return id;
}

struct Obj3FF034 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual s32 vf58(); virtual s32 vf5C();
};
struct Node3FF034 {
    Node3FF034 *next;
    Node3FF034 *prev;
    Obj3FF034 *obj;
};
static inline Node3FF034 *Begin3FF034(u8 *list) {
    Node3FF034 *n = *(Node3FF034 **)(list + 4);
    if ((Node3FF034 *)(list + 4) == n) n = 0;
    return n;
}
#pragma dont_inline off
static inline Node3FF034 *NextN3FF034(Node3FF034 *list, Node3FF034 *n) {
    if (n != 0) {
        n = n->next;
        if (n == list) n = 0;
    }
    return n;
}
static inline Obj3FF034 *FindJ3FF034(u8 *base, s32 id) {
    Node3FF034 *n = Begin3FF034(base);
    Node3FF034 *end = (Node3FF034 *)(base + 4);
    while (n != 0) {
        Obj3FF034 *item = n ? n->obj : 0;
        if (id == *(s32 *)((u8 *)item + 0xE8)) return item;
        n = NextN3FF034(end, n);
    }
    return 0;
}
/* Moves the choice to the option on the left in the match options list. */
extern "C" s32 OptionList_MoveLeft(u8 *arg0) {
    s32 id = -1;
    Obj3FF034 *cur = *(Obj3FF034 **)(arg0 + 0x10);
    if (cur != 0) {
        id = cur->vf58();
        if (id >= 0) {
            Obj3FF034 *item = FindJ3FF034(arg0, id);
            cur = *(Obj3FF034 **)(arg0 + 0x10);
            if (cur != 0) cur->vf48();
            *(Obj3FF034 **)(arg0 + 0x10) = item;
            item->vf44();
        }
    }
    return id;
}

/* Moves the choice to the option on the right in the match options list. */
extern "C" s32 OptionList_MoveRight(u8 *arg0) {
    s32 id = -1;
    Obj3FF034 *cur = *(Obj3FF034 **)(arg0 + 0x10);
    if (cur != 0) {
        id = cur->vf5C();
        if (id >= 0) {
            Obj3FF034 *item = FindJ3FF034(arg0, id);
            cur = *(Obj3FF034 **)(arg0 + 0x10);
            if (cur != 0) cur->vf48();
            *(Obj3FF034 **)(arg0 + 0x10) = item;
            item->vf44();
        }
    }
    return id;
}

#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

extern "C" void fn_1_3FF23C(u8 *arg0) {
    Obj3FF23C *obj = *(Obj3FF23C **)(arg0 + 0x10);
    if (obj != 0) {
        obj->v3C();
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_3FF25C(u8 *arg0) {
    Obj3FF23C *obj = *(Obj3FF23C **)(arg0 + 0x10);
    if (obj != 0) {
        obj->v40();
    }
}
#pragma cplusplus reset

#pragma optimization_level 1
#pragma scheduling off
#pragma peephole off
/* Adds an option at the end of a match options list. */
void OptionList_Add(LList3FF27C *list, LNode3FF27C *obj) {
    LNode3FF27C *end;
    LNode3FF27C *tail;

    if (obj != 0) {
        obj = (LNode3FF27C *)((char *)obj + 0xDC);
    }
    tail = list->tail;
    end = (LNode3FF27C *)&list->first;
    obj->prev = tail;
    obj->next = end;
    list->tail->next = obj;
    list->tail = obj;
}
#pragma peephole reset
#pragma scheduling reset
#pragma optimization_level reset
void OptionList_Add(LList3FF27C *, LNode3FF27C *);

#pragma cplusplus on
/* Deletes all the options of a match options list. */
extern "C" void OptionList_Clear(void *arg0) {
    u8 *list = (u8 *)arg0;
    LNode3FF2A8 *node = *(LNode3FF2A8 **)(list + 4);
    if (list + 4 == (u8 *)node) {
        node = 0;
    }
    if (node != 0) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = 0;
        node->next = 0;
    }
    while (node != 0) {
        VDel5557D4 *obj = node->obj;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
        }
        node = *(LNode3FF2A8 **)(list + 4);
        if (list + 4 == (u8 *)node) {
            node = 0;
        }
        if (node != 0) {
            node->prev->next = node->next;
            node->next->prev = node->prev;
            node->prev = 0;
            node->next = 0;
        }
    }
}
#pragma cplusplus reset

static inline LNode3FF *LHead3FF_Begin(u8 *list) {
    LNode3FF *n = *(LNode3FF **)(list + 4);
    if ((LNode3FF *)(list + 4) == n) n = 0;
    return n;
}
static inline LNode3FF *LHead3FF_Next(LNode3FF *end, LNode3FF *n) {
    if (n != 0) {
        n = n->next;
        if (n == end) n = 0;
    }
    return n;
}
static inline u8 *LHead3FF_Find(LHead3FF *head, s32 key) {
    u8 *list = (u8 *)head;
    LNode3FF *n = LHead3FF_Begin(list);
    LNode3FF *end = (LNode3FF *)(list + 4);
    for (; n != 0; n = LHead3FF_Next(end, n)) {
        u8 *obj = n ? *(u8 **)((u8 *)n + 8) : 0;
        if (key == *(s32 *)(obj + 0xE8)) return obj;
    }
    return 0;
}

#pragma function_align 4
/* Finds an option of the match options list by its number. */
u8 *OptionList_Find(u8 *list, s32 key) {
    void **end;
    void **n = *(void ***)(list + 4);
    u8 *obj;
    void **n2;
    if ((void **)(list + 4) == n) {
        n = 0;
    }
    end = (void **)(list + 4);
    while (n != 0) {
        obj = n ? (u8 *)n[2] : 0;
        if (key == *(s32 *)(obj + 0xE8)) {
            return obj;
        }
        if (n != 0) {
            n = (void **)n[0];
            if (n == end) {
                n = 0;
            }
        }
    }
    return 0;
}
#pragma function_align reset

#pragma cplusplus on
#pragma dont_inline off
#pragma optimize_for_size on
#pragma use_lmw_stmw off
#pragma always_inline on
/* Makes a given option the chosen one in a match options list. */
extern "C" void OptionList_Select(LHead3FF *list, s32 key) {
    Obj3FF23C *item = (Obj3FF23C *)LHead3FF_Find(list, key);
    Obj3FF23C *cur = *(Obj3FF23C **)((u8 *)list + 0x10);
    if (cur != 0) {
        cur->v48();
    }
    *(Obj3FF23C **)((u8 *)list + 0x10) = item;
    item->v44();
}
#pragma always_inline reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

extern void *lbl_1_data_132348[];
extern void LifeMatchRoster_Create(void*);
/* Starts the object that prepares the matches of MLB Life. */
void** LifeMatch_Create(void** arg0) { LifeMatchRoster_Create(arg0); *arg0 = ((u8 *)lbl_1_data_132348); return arg0; }

extern void LifeMatchRoster_Destroy(void *, int);
/* Deletes the object that prepares the matches of MLB Life. */
s32 LifeMatch_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LifeMatchRoster_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Creates the object that prepares the matches of MLB Life, with its maker of substitutes. */
void *LifeMatch_New(void *arg0) {
    void **p = (void **)Memory_NewInHeap(0x1F4C, 1);
    if (p != 0) {
        p = LifeMatch_Create(p);
    }
    if (p != 0) {
        LifeMatch_AddGenerator((u8 *)p, arg0);
    }
    return p;
}

#pragma dont_inline reset
/* Gives the match preparer of MLB Life its maker of invented players. */
void LifeMatch_AddGenerator(u8 *arg0, void *arg1) {
    extern void *LifePlayerGenerator_New(void *);
    *(void **)(arg0 + 0x1E08) = LifePlayerGenerator_New(arg1);
}

/* Tells whether the maker of invented players has finished loading its data. */
void LifeMatch_IsReady(u8 *arg0) {
    extern void LifePlayerGenerator_IsReady();
    LifePlayerGenerator_IsReady(*(void **)(arg0 + 0x1E08));
}

void *fn_1_3FF5F4(void *arg0, u8 *arg1) {
    return arg1 + 0x5C;
}
typedef struct { u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 pos : 4; u32 posSet : 1; u32 order : 4; u32 orderSet : 1; u32 form : 4; u32 formSet : 1; u32 rest : 13; } F3FF5FC;
typedef struct { void *look; void *chr; s32 pad; F3FF5FC fl; } E3FF5FC;
typedef struct { u8 b[0xB0]; } C3FF5FC;
typedef struct { u8 b[8]; } K3FF5FC;
typedef struct { s32 v[11]; } T3FF5FC;
typedef struct { void *chr; void *src; u8 type; u8 sub; } I3FF5FC;
typedef struct { u8 p[0x14C]; u32 a : 15; u32 busy : 1; u32 mode : 3; u32 b : 13; } G3FF5FC;
typedef struct { u8 p0[4]; C3FF5FC chr[39]; u8 p1[0x1B84 - 4 - 39 * 0xB0]; E3FF5FC e[40]; u8 p2[4]; void *maker; K3FF5FC look[40]; } S3FF5FC;
extern s32 fn_1_107A00(void *, u32, s32); extern u8 Roster_GetSlotLevel(void *); extern s32 LifeRoster_CanPlayerTakePart(u16); extern u16 Life_GetPlayerId(void); extern s32 Life_GetDaysToStart(s32);
extern s32 Player_GetCondition(u16); extern s32 Player_IsFitToPlay(u16); extern void PlayerTable_IsPitcher(u16); extern u16 Player_GetSourceId(u16); extern s32 Life_GetWantedOrder(void); extern void Memory_Clear(void *, s32);
extern void Roster_SetSlotPitcherRole(void *, s32); extern void PackedPlayer_Copy(void *, void *); extern void PackedPlayer_SetId(void *, u16); extern s32 PackedPlayer_GetRecordTeam(void *); extern void Life_CreateSubstitute(); extern void LifeSubstituteInfo_Clear(void *); extern void PackedPlayer_SetRecordTeam(s32, u8);
#define conv_3FF5FC ((u8 (*)(S3FF5FC *, u8))fn_1_3FF5F4)
#define calc_3FF5FC ((u32 (*)(S3FF5FC *, u32))fn_1_3FF5F4)
#define G3 ((G3FF5FC *)gGameState)
extern const s32 lbl_1_rodata_28FD0[];
#pragma use_lmw_stmw on
/* Builds a team for a minor league game of MLB Life, with invented players for the empty places. */
s32 LifeMatch_BuildMinorsTeam(S3FF5FC *self, u8 *pitcher, void *src) {
    T3FF5FC need;
    I3FF5FC info; s32 id; u32 n; s32 count; u32 i; void *q; void *o; s32 r; s32 started; s32 k; s32 t; u8 pos; u8 type;
    Memory_Clear(self->look, 0x140);
    G3->mode = 0;
    pitcher[0] = conv_3FF5FC(self, pitcher[0]);
    pitcher[1] = conv_3FF5FC(self, pitcher[1]);
    count = 0;
    gGameState[0x1F] = 0x25;
    G3->busy = 0;
    n = ((s32 (*)(void *))Roster_CountPlayers)(src);
    need = (*(const T3FF5FC *)lbl_1_rodata_28FD0);
    for (i = 0; i < n; i++) {
        id = fn_1_107A00(src, i, 0x2C);
        q = Roster_GetSlot(src, i);
        if (Roster_GetSlotLevel(q) == 1) continue;
        if (LifeRoster_CanPlayerTakePart(id) == 0) continue;
        if ((u16)id == Life_GetPlayerId() && Life_GetDaysToStart(1) > 0) continue;
        o = PlayerTable_GetById((u16)id);
        pos = PackedPlayer_GetMainPosition(o);
        if (need.v[pos] > 0) need.v[pos]--;
        self->e[count].look = q;
        PackedPlayer_Copy(&self->chr[count], o);
        PackedPlayer_SetId(&self->chr[count], Player_GetSourceId(id));
        ((void (*)(void *, u8))PackedPlayer_SetRecordTeam)(&self->chr[count], calc_3FF5FC(self, (u8)PackedPlayer_GetRecordTeam(o)));
        self->e[count].chr = &self->chr[count];
        self->e[count].fl.a = 1;
        self->e[count].fl.b = 1;
        self->e[count].fl.form = Player_GetCondition(id);
        self->e[count].fl.formSet = 1;
        PlayerTable_IsPitcher(id);
        self->e[count].fl.c = 0;
        self->e[count].fl.d = 0;
        if (Player_IsFitToPlay(id) != 0) self->e[count].fl.c = 1;
        if ((u16)id == Life_GetPlayerId()) {
            self->e[count].fl.b = 1;
            self->e[count].fl.pos = PackedPlayer_GetMainPosition(o);
            self->e[count].fl.posSet = 1;
            r = Life_GetWantedOrder();
            if (r == 1) {
                self->e[count].fl.order = 1;
                self->e[count].fl.orderSet = 1;
            } else if (r == 2) {
                self->e[count].fl.order = 4;
                self->e[count].fl.orderSet = 1;
            }
        }
        count++;
    }
    started = 0;
    for (k = 0; k < 8; k++) {
        for (t = 1; t <= 9; t++) {
            if (count >= 25) break;
            type = t;
            if (need.v[t] != 0) {
                need.v[t]--;
                LifeSubstituteInfo_Clear(&info);
                info.chr = &self->chr[count];
                info.src = src;
                info.type = type;
                q = self->e[count].look;
                if (q == 0) {
                    self->e[count].look = &self->look[count];
                    q = self->e[count].look;
                }
                if (type == 1) {
                    if (started == 0) {
                        info.sub = 0;
                        started = 1;
                        if (q != 0) Roster_SetSlotPitcherRole(q, 0);
                    } else {
                        info.sub = 1;
                        if (q != 0) Roster_SetSlotPitcherRole(q, 5);
                    }
                }
                Life_CreateSubstitute(self->maker, &info, started, 1);
                ((void (*)(void *, u8))PackedPlayer_SetRecordTeam)(&self->chr[count], calc_3FF5FC(self, (u8)PackedPlayer_GetRecordTeam(&self->chr[count])));
                self->e[count].chr = &self->chr[count];
                self->e[count].fl.a = 1;
                self->e[count].fl.b = 1;
                count++;
            }
        }
    }
    return count;
}
#pragma use_lmw_stmw reset
extern void Season_FindTodaysGame(); extern void Memory_Clear(void *, s32); extern void Team_CopyTactics(void *, s32); extern void *SeasonOptions_GetControls(void);
typedef struct { u8 b[8]; } S3FFA0C;
#pragma legacy_struct_alignment on
typedef struct { u8 b[25]; } Name3FFA0C;
typedef union { u8 b[0x24]; s32 align; } Info3FFA0C;
/* Sets up the day's MLB game that the player will play in MLB Life, with the options chosen. */
void LifeMatch_SetupTodaysGame(void *self) {
    void ModeMatch_SetSeasonStatsOff(void *arg0, s32 arg1);
    u8 SeasonOptions_GetCpuPitchingLevel(void);
    u8 SeasonOptions_GetCpuBattingLevel(void);
    u8 SeasonOptions_GetCpuFieldingLevel(void);
    u8 SeasonOptions_GetCpuRunningLevel(void);
    void SeasonOptions_IsCpuStrikeZoneHidden(void);
    void SeasonOptions_GetCpuPitchDisplay(void);
    void SeasonOptions_GetCpuPitchCursor(void);
    void SeasonOptions_IsCpuCatchMarkHidden(void);
    void SeasonOptions_GetCpuPitchMark(void);
    void SeasonOptions_GetCpuBattingCursor(void);
    void Season_PrepareMatch(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
    s32 a, b, c, d, e;
    Info3FFA0C info;
    Name3FFA0C name;
    s32 t;
    ((s32 (*)())ModeMatch_SetSeasonStatsOff)(ModeMatch_Get(), 1);
    a = 0x2C;
    b = 0x2C;
    c = 0x2C;
    d = 0x2C;
    e = 0;
    Season_FindTodaysGame(self, &a, &b, &c, &d, &e);
    ((void (*)(void *, s32, s32, s32))Season_PrepareMatch)(self, c, d, e);
    gGameState[0xE] = 0;
    Memory_Clear(&info, 0x19);
    info.b[0] = 0;
    info.b[1] = 0;
    info.b[2] = 0;
    info.b[3] = 2;
    info.b[4] = SeasonOptions_GetCpuRunningLevel();
    info.b[5] = 2;
    info.b[6] = SeasonOptions_GetCpuFieldingLevel();
    info.b[7] = 2;
    info.b[8] = SeasonOptions_GetCpuBattingLevel();
    info.b[9] = 2;
    info.b[10] = SeasonOptions_GetCpuPitchingLevel();
    info.b[11] = 0xA;
    t = ((s32 (*)(void))SeasonOptions_GetCpuBattingCursor)();
    info.b[12] = t > 2 ? 2 : t;
    info.b[0x17] = t > 2 ? t - 2 : 0;
    info.b[0x16] = ((s32 (*)(void))SeasonOptions_GetCpuPitchMark)();
    info.b[0x11] = 0;
    info.b[0xD] = ((s32 (*)(void))SeasonOptions_IsCpuCatchMarkHidden)();
    info.b[0x15] = ((s32 (*)(void))SeasonOptions_GetCpuPitchCursor)();
    info.b[0xF] = ((s32 (*)(void))SeasonOptions_GetCpuPitchDisplay)();
    info.b[0x10] = ((s32 (*)(void))SeasonOptions_IsCpuStrikeZoneHidden)();
    info.b[0x12] = 1;
    info.b[0x13] = 0;
    name = *(Name3FFA0C *)SeasonOptions_GetControls();
    Match_SetOptions(0, &name);
    Match_SetOptions(1, &info);
    gGameState[0x299] = 0;
    Team_CopyTactics((u8 *)lbl_1_bss_12060 + 0x888, ((s32 (*)(s32))Team_GetTactics)(a));
    Team_CopyTactics((u8 *)lbl_1_bss_12064 + 0x888, ((s32 (*)(s32))Team_GetTactics)(b));
    *((u8 *)lbl_1_bss_12060 + 0x884) = 0;
    *((u8 *)lbl_1_bss_12064 + 0x884) = 0;
}
#pragma legacy_struct_alignment reset



/* Tells the base running level of the machine chosen in the options of Season. */
u8 SeasonOptions_GetCpuRunningLevel(void) {
    extern void *SeasonOptions_GetData(void);
    extern u32 SeasonOptionBits_GetCpuRunningLevel(u32 *);
    return SeasonOptionBits_GetCpuRunningLevel(SeasonOptions_GetData());
}

/* Takes the base running level of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuRunningLevel(u32 *arg0) {
    return (*arg0 >> 16) & 7;
}

/* Gives the place where the options of Season are kept. */
void *SeasonOptions_GetData(void) {
    extern u8 *fn_1_B1990(void);
    return fn_1_B1990() + 4;
}

#pragma dont_inline on
/* Tells the fielding level of the machine chosen in the options of Season. */
u8 SeasonOptions_GetCpuFieldingLevel(void) {
    extern void *SeasonOptions_GetData(void);
    extern u32 SeasonOptionBits_GetCpuFieldingLevel(u32 *);
    return SeasonOptionBits_GetCpuFieldingLevel(SeasonOptions_GetData());
}

/* Takes the fielding level of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuFieldingLevel(u32 *arg0) {
    return (*arg0 >> 10) & 7;
}

/* Tells the batting level of the machine chosen in the options of Season. */
u8 SeasonOptions_GetCpuBattingLevel(void) {
    extern void *SeasonOptions_GetData(void);
    extern u32 SeasonOptionBits_GetCpuBattingLevel(u32 *);
    return SeasonOptionBits_GetCpuBattingLevel(SeasonOptions_GetData());
}

/* Takes the batting level of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuBattingLevel(u32 *arg0) {
    return (*arg0 >> 19) & 7;
}

/* Tells the pitching level of the machine chosen in the options of Season. */
u8 SeasonOptions_GetCpuPitchingLevel(void) {
    extern void *SeasonOptions_GetData(void);
    extern u32 SeasonOptionBits_GetCpuPitchingLevel(u32 *);
    return SeasonOptionBits_GetCpuPitchingLevel(SeasonOptions_GetData());
}

/* Takes the pitching level of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuPitchingLevel(u32 *arg0) {
    return (*arg0 >> 13) & 7;
}

void* SeasonOptions_GetData(void);
extern u32 SeasonOptionBits_GetCpuBattingCursor(u32 *);
/* Tells how the batting cursor of the machine moves in the options of Season: normal, best try or lock-on. */
void SeasonOptions_GetCpuBattingCursor(void) { SeasonOptionBits_GetCpuBattingCursor(SeasonOptions_GetData()); }

/* Takes the kind of batting cursor of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuBattingCursor(u32 *arg0) {
    return (*arg0 >> 7) & 7;
}

extern u32 SeasonOptionBits_GetCpuPitchMark(u32 *);
/* Tells whether the mark of the machine's pitches is a ball or a point in the options of Season. */
void SeasonOptions_GetCpuPitchMark(void) { SeasonOptionBits_GetCpuPitchMark(SeasonOptions_GetData()); }

/* Takes the kind of pitching mark of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuPitchMark(u32 *arg0) {
    return (*arg0 >> 4) & 1;
}

void* SeasonOptions_GetData(void);
extern u32 SeasonOptionBits_IsCpuCatchMarkHidden(u32 *);
/* Tells whether the mark where the ball will fall is hidden for the machine's teams in the options of Season. */
void SeasonOptions_IsCpuCatchMarkHidden(void) { SeasonOptionBits_IsCpuCatchMarkHidden(SeasonOptions_GetData()); }

/* Takes from the packed options of Season whether the machine's catching mark is hidden. */
u32 SeasonOptionBits_IsCpuCatchMarkHidden(u32 *arg0) {
    return *arg0 & 1;
}

extern s32 SeasonOptionBits_GetCpuPitchCursor(void*);
/* Tells how the pitching cursor of the machine is shown in the options of Season: moving, fixed or hidden. */
void SeasonOptions_GetCpuPitchCursor(void) { SeasonOptionBits_GetCpuPitchCursor(SeasonOptions_GetData()); }

/* Takes the kind of pitching cursor of the machine from the packed options of Season. */
s32 SeasonOptionBits_GetCpuPitchCursor(void *arg0) {
    return (*(u32 *)arg0 >> 5) & 3;
}

void* SeasonOptions_GetData(void);
extern s32 SeasonOptionBits_GetCpuPitchDisplay(void*);
/* Tells what is shown when the machine pitches in the options of Season: the place, also the pitch name, or
   nothing. */
void SeasonOptions_GetCpuPitchDisplay(void) { SeasonOptionBits_GetCpuPitchDisplay(SeasonOptions_GetData()); }

/* Takes from the packed options of Season what is shown when the machine pitches. */
s32 SeasonOptionBits_GetCpuPitchDisplay(void *arg0) {
    return (*(u32 *)arg0 >> 2) & 3;
}

extern s32 SeasonOptionBits_IsCpuStrikeZoneHidden(void*);
/* Tells whether the strike zone is hidden for the machine's teams in the options of Season. */
void SeasonOptions_IsCpuStrikeZoneHidden(void) { SeasonOptionBits_IsCpuStrikeZoneHidden(SeasonOptions_GetData()); }

/* Takes from the packed options of Season whether the machine's strike zone is hidden. */
s32 SeasonOptionBits_IsCpuStrikeZoneHidden(void *arg0) {
    return (*(u32 *)arg0 >> 1) & 1;
}

void* ModeMatch_Get(void);
void ModeMatch_SetSeasonStatsOff(void *arg0, s32 arg1);
void Season_PrepareMatch(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void Match_CopyTeamsToLineups(void);
void ModeMatch_SetupTeams(void *arg0, s32 arg1, s32 arg2);
/* Sets up an MLB game of MLB Life between two given teams. */
void LifeMatch_SetupGame(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ModeMatch_SetSeasonStatsOff(ModeMatch_Get(), 1);
    Season_PrepareMatch(arg0, arg1, arg2, arg3);
    Match_CopyTeamsToLineups();
    ModeMatch_SetupTeams(ModeMatch_Get(), lbl_1_bss_12060, lbl_1_bss_12064);
}

void fn_1_3FFF3C(void) {
}

#pragma dont_inline reset

int fn_1_3FFF40(void) { return 1; }

s32 fn_1_3FFF48(void) { return 0; }

/* Empties the order for an invented substitute before filling it. */
void LifeSubstituteInfo_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 0;
    M2C_FIELD(arg0, u8 *, 9) = 0;
}

extern void *lbl_1_data_132378[];
/* Starts the maker of invented players of MLB Life. */
Unk8003E330* LifePlayerGenerator_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    void* table;
    UpdateTask_Create(result);
    table = ((u8 *)lbl_1_data_132378);
    result->unk0 = table;
    return result;
}

extern void UpdateTask_Destroy(void *, int);
/* Deletes the maker of invented players of MLB Life. */
s32 LifePlayerGenerator_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void LifePlayerGenerator_Load(void *);
#pragma dont_inline on
/* Creates the maker of invented players of MLB Life and starts loading its data. */
void *LifePlayerGenerator_New(void *arg0) {
    void *p = Memory_NewInHeap(0x38, 1);
    if (p != 0) {
        p = LifePlayerGenerator_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        LifePlayerGenerator_Load(p);
    }
    return p;
}
#pragma dont_inline reset
void UpdateTask_End_4B1C(void *);
void PlayerGenerator_Free(void *);
/* Frees the data of the maker of invented players of MLB Life. */
void LifePlayerGenerator_Release(void *arg0) {
    PlayerGenerator_Free(arg0);
    UpdateTask_End_4B1C(arg0);
}

extern void PlayerGenerator_New(void *, int);
/* Starts loading the data of the maker of invented players. */
void LifePlayerGenerator_Load(void *arg0) {
    PlayerGenerator_New(arg0, 1);
}

void* PlayerGenerator_Get(void);
extern u8 PlayerGenerator_IsReady(void*);
/* Tells whether the maker of invented players has its data loaded. */
void LifePlayerGenerator_IsReady(void) { PlayerGenerator_IsReady(PlayerGenerator_Get()); }

/* Tells whether the maker of invented players is ready to be used. */
u8 PlayerGenerator_IsReady(void *p) {
    return *((u8 *)p + 0x36);
}
typedef struct { s32 a; s32 b; u8 c; u8 d; } A4000D4;
typedef struct { s32 a; s32 zero; s32 rank; u8 c; u8 d; u8 e; u8 f; } S4000D4;
extern void *PlayerGenerator_Get(void);
extern void PlayerGenerator_ResetNames(void *);
extern void PlayerGenerator_RefillNames(void *);
extern void *LifeContactBook_Get(void);
extern u8 *LifeContactBook_FindPerson(void *, int);
extern void PlayerGenerator_CreatePlayer(void *, S4000D4 *, s32, s32);
extern void PackedPlayer_SetOrigin(s32, s32);
extern void PackedPlayer_SetRecordTeam(s32, u8);
extern void PackedPlayer_SetUniformNumber(s32, u16);
extern s32 Season_GetClubId(s32);
extern u16 Roster_PickFreeNumber(s32);
extern s32 Random_GetBelow(s32);
/* Makes up a player to fill a gap in a team that is short of men for the match. */
void Life_CreateSubstitute(void *self, A4000D4 *info, s32 pitch, s32 special) {
    S4000D4 s;
    s32 r;
    u8 *p;
    PlayerGenerator_ResetNames(PlayerGenerator_Get());
    PlayerGenerator_RefillNames(PlayerGenerator_Get());
    s.a = info->b;
    s.zero = 0;
    s.c = info->c;
    s.d = info->d;
    s.e = Random_GetBelow(2);
    s.f = 1;
    r = Random_GetBelow(100);
    if (r < 90) {
        s.rank = 2;
    } else {
        s.rank = 3;
    }
    if (special != 0) {
        p = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xE);
        if (p != 0 && p[0x12] >= 40) {
            if (pitch != 0) {
                if (r < 80) {
                    s.rank = 2;
                } else if ((u32)(r - 80) <= 14) {
                    s.rank = 3;
                } else {
                    s.rank = 4;
                }
            } else {
                if (r < 90) {
                    s.rank = 2;
                } else if ((u32)(r - 90) <= 4) {
                    s.rank = 3;
                } else {
                    s.rank = 4;
                }
            }
        }
    }
    PlayerGenerator_CreatePlayer(PlayerGenerator_Get(), &s, info->a, 0);
    PackedPlayer_SetOrigin(info->a, 6);
    PackedPlayer_SetRecordTeam(info->a, Season_GetClubId(info->b));
    PackedPlayer_SetUniformNumber(info->a, Roster_PickFreeNumber(info->b));
}


#pragma cplusplus on
/* Creates the panel that asks the type of the new player of MLB Life. */
extern "C" void *LifeTypePanel_New(void *arg0, void *arg1) {
    Obj400270 *p = (Obj400270 *)Memory_New(0x6D0);
    if (p != 0) {
        p = (Obj400270 *)LifeTypePanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->v50(arg1);
    return p;
}
#pragma cplusplus reset

/* Starts the panel that asks the type of the new player: four choices. */
void *LifeTypePanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1323B8);
    *(u32 *)((u8 *)arg0 + 0x134) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    __construct_array((u8 *)arg0 + 0x240, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    *(u32 *)((u8 *)arg0 + 0x640) = 0;
    ListCursor_Create((u8 *)arg0 + 0x644);
    Math_ClearVec4((u8 *)arg0 + 0x6B0);
    *(u32 *)((u8 *)arg0 + 0x6C0) = 0;
    *(u32 *)((u8 *)arg0 + 0x6C4) = 0;
    return arg0;
}

/* Deletes the panel that asks the type of the new player. */
void *LifeTypePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x644, -1);
        __destroy_arr((u8 *)arg0 + 0x240, Picture_Destroy, 0x100, 4);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
class Obj400410A { public: virtual ~Obj400410A(); };
class Obj400410B { public: virtual ~Obj400410B(); };
extern "C" void LifeInputPanel_Release(void *);
/* Frees the frame and the cursor of the panel of the player's type. */
extern "C" void LifeTypePanel_Release(void *arg0) {
    Obj400410A *p = *(Obj400410A **)((u8 *)arg0 + 0x134);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x134) = 0;
    }
    Obj400410B *q = *(Obj400410B **)((u8 *)arg0 + 0x640);
    if (q != 0) {
        delete q;
        *(void **)((u8 *)arg0 + 0x640) = 0;
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

/* Runs one frame of the panel of the player's type. */
void LifeTypePanel_RunStep(void *arg0) {
    extern void LifeInputPanel_Update(void *);
    LifeInputPanel_Update(arg0);
}
#pragma inline_depth(8)
#pragma dont_inline off
void LifeInputPanel_Build(void *);
void *LifeInputPanel_GetGroup(void *);
void *Screen_CreatePanel(void *, s32);
static inline void call4004A0(void *p, void *q) { Screen_AttachNode(p, (s32)q); }
void LifeTypePanel_PlaceCursor(u8 *);
#pragma optimization_level 3
#pragma cplusplus on
class VA4004A0 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c(f32, f32);
};
class VB4004A0 { public: virtual void vf08(); virtual void vf0c(); virtual void vf10(s32); };
struct Obj4004A0 { u8 pad0[0x134]; VA4004A0 *p134; u8 pad138[8]; u8 sub[0x100]; u8 s[4][0x100]; VB4004A0 *pb40; u8 sub_b44[0x6C]; f32 x[2]; f32 y0[2]; u32 w; u32 h; };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void MatchOptionItem_GetBaseLeftId(void);
extern "C" void MatchOptionItem_GetBaseRightId(void);
extern "C" void MatchOptionItem_GetChoiceCount(void);
extern "C" void MatchOptionItem_GetDownId(void);
extern "C" void MatchOptionItem_GetHelpBase(void);
extern "C" void MatchOptionItem_GetUpId(void);
extern "C" void MatchOptionItem_GetValue(void);
extern "C" void MatchOptionItem_IsEnabled(void);
extern "C" void MatchOptionItem_SetEnabled(void);
extern "C" void MatchOptionItem_SetHelpBase(void);
extern "C" void MatchRoster_FillAllStars(void);
extern "C" void MatchRoster_FillSpringTeam(void);
extern "C" void MatchRoster_SetupTeam(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_32EB0(void);
extern "C" void fn_1_5F7124(void);
extern "C" void MatchRoster_UsesTodaysStarter(void);
extern "C" void fn_1_EB8A4(void);
extern "C" void fn_1_EB8A8(void);
extern "C" void fn_1_EB8AC(void);
extern "C" void fn_1_EB8B0(void);
extern "C" void fn_1_EB8B4(void);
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
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_28FD0[12] = { 0, 8, 3, 2, 2, 2, 2, 2, 2, 2, 0, 0 };

/* Builds the panel of the player's type: frame, title, four choices in two columns and cursor. */
extern "C" void LifeTypePanel_Build(Obj4004A0 *self) {
    f32 v0[2] __attribute__((aligned(16)));
    f32 v1[2] __attribute__((aligned(16)));
    f32 v2[2] __attribute__((aligned(16)));
    f32 v3[2] __attribute__((aligned(16)));
    f32 v4[2] __attribute__((aligned(16)));
    u8 i;
    VA4004A0 *o;
    VB4004A0 *o2;
    LifeInputPanel_Build(self);
    o = (VA4004A0 *)Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    self->p134 = o;
    ((void (*)(void *, s32))Pane_SetRoot)(o, 0);
    SeasonLayout_GetPicturePosition(v0, 0xFA3, 0x400D4A14);
    SeasonLayout_GetPicturePosition(v1, 0xFA3, 0x400D4A18);
    self->p134->vf3c(v1[0] - v0[0], v1[1] - v0[1]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->p134, v0[0], v0[1]);
    call4004A0(self->sub, LifeInputPanel_GetGroup(self));
    ((void (*)(void *, s32))Pane_SetRoot)(self->sub, 0);
    Picture_Load(self->sub, 0xFA3, 0x400D4D10);
    SeasonLayout_GetPicturePosition(v2, 0xFA3, 0x400D4A00);
    Math_CopyVec4_F118(self->x, v2);
    SeasonLayout_GetPicturePosition(v3, 0xFA3, 0x400D4A04);
    self->w = __cvt_fp2unsigned(v3[0] - self->x[0]);
    SeasonLayout_GetPicturePosition(v4, 0xFA3, 0x400D4A08);
    self->h = __cvt_fp2unsigned(v4[1] - self->x[1]);
    for (i = 0; i < 4; i++) {
        call4004A0(self->s[i], LifeInputPanel_GetGroup(self));
        ((void (*)(void *, s32))Pane_SetRoot)(self->s[i], 0);
        ((void (*)(void *, s32))Picture_SetAutoPos)(self->s[i], 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->s[i], self->x[0] + (f32)(self->w * (i % 2)), self->x[1] + (f32)(self->h * (i / 2)));
    }
    ListCursor_InitGrid(self->sub_b44, 4, 2, 1, 0);
    o2 = ((VB4004A0 *(*)(s32, s32))CursorFrame_New)((s32)LifeInputPanel_GetGroup(self), 0);
    self->pb40 = o2;
    ((void (*)(void *, s32))Pane_SetRoot)(o2, 0);
    CursorFrame_FitPictureFromFile(self->pb40, 0xFA3, 0x400D4FA4, 1);
    self->pb40->vf10(0);
    LifeTypePanel_PlaceCursor((u8 *)self);
}
#pragma cplusplus reset
#pragma optimization_level reset
#pragma dont_inline reset
#pragma inline_depth(smart)


#pragma cplusplus on
class Obj400748 { public: virtual void v08(); virtual void v0C(); virtual void v10(); };
/* Shows or hides the cursor of the panel of the player's type. */
extern "C" void LifeTypePanel_ShowCursor(u8 *arg0) {
    (*(Obj400748 **)(arg0 + 0x640))->v10();
}
#pragma cplusplus reset

extern void LifeInputPanel_SetState(void *, s32);
extern void LifeTypePanel_PlaceCursor(u8 *);
extern void fn_1_4C05E4(void);
#pragma cplusplus on
class Obj4007CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0x644 - 4];
    u8 m644[1];
};
#pragma cplusplus reset

/* Opens the panel of the player's type with what was chosen before. */
void LifeTypePanel_Open(u8 *arg0) {
    extern void LifeInputPanel_Open(void *);
    extern void LifeTypePanel_ShowChoices(u8 *);
    extern void Life_GetNewPlayer();
    extern u8 PackedPlayer_GetMainPosition();
    extern u8 Life_GetPitcherType(void);
    extern u8 Life_GetBatterType(void);
    extern void ListCursor_SetIndex(void *, s32);
    extern void LifeInputPanel_SetState(void *, s32);
    LifeInputPanel_Open(arg0);
    LifeTypePanel_ShowChoices(arg0);
    Life_GetNewPlayer();
    ListCursor_SetIndex(arg0 + 0x644, PackedPlayer_GetMainPosition() == 1 ? Life_GetPitcherType() : Life_GetBatterType());
    LifeInputPanel_SetState(arg0, 2);
}

extern void Life_SetPitcherType();
extern void Life_SetBatterType();
#pragma cplusplus on
/* Handles the buttons of the panel of the player's type. */
extern "C" void LifeTypePanel_Update(Obj4007CC *self) {
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(self->m644)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(self->m644)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(self->m644)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(self->m644)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState(self, 3);
    } else if (Input_IsCancelPressed(0)) {
        Life_SetPitcherType(0);
        Life_SetBatterType(0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState(self, 3);
    }
    LifeTypePanel_PlaceCursor((u8 *)self);
}
#pragma cplusplus reset
void fn_1_4009D4(void)
{
    extern void fn_1_4C05E8(void);
    fn_1_4C05E8();
}

/* Puts the cursor on the chosen type of player. */
void LifeTypePanel_PlaceCursor(u8 *arg0)
{
    extern u32 ListCursor_GetRow(void *);
    extern u32 ListCursor_GetColumn(void *);
    extern void Pane_SetPosXY(void *, f32, f32);
    f32 x = *(f32 *)(arg0 + 0x6B4) + (f32)(*(u32 *)(arg0 + 0x6C4) * ListCursor_GetRow(arg0 + 0x644));
    f32 y = *(f32 *)(arg0 + 0x6B0) + (f32)(*(u32 *)(arg0 + 0x6C0) * ListCursor_GetColumn(arg0 + 0x644));
    Pane_SetPosXY(*(void **)(arg0 + 0x640), y, x);
}

/* Gives the new player the type under the cursor. */
void LifeTypePanel_SetType(u8 *arg0)
{
    extern void LifeInputPanel_KeepChoice(void);
    extern void Life_GetNewPlayer(void);
    extern u8 PackedPlayer_GetMainPosition(void);
    extern void Life_SetPitcherType(void);
    extern void Life_SetBatterType(void);
    LifeInputPanel_KeepChoice();
    Life_GetNewPlayer();
    if (PackedPlayer_GetMainPosition() == 1) {
        ListCursor_GetIndex(arg0 + 0x644);
        Life_SetPitcherType();
    } else {
        ListCursor_GetIndex(arg0 + 0x644);
        Life_SetBatterType();
    }
}

/* Puts the pictures of the four types, different for pitchers and fielders. */
void LifeTypePanel_ShowChoices(u8 *arg0)
{
    extern s32 lbl_1_data_132398[4];
    extern s32 lbl_1_data_1323A8[4];
    extern void Life_GetNewPlayer(void);
    extern u8 PackedPlayer_GetMainPosition(void);
    s32 *tabA = lbl_1_data_132398;
    s32 *tabB = lbl_1_data_1323A8;
    u8 i;
    for (i = 0; i < 4; i++) {
        Life_GetNewPlayer();
        if (PackedPlayer_GetMainPosition() == 1) {
            Picture_Load(((u8 (*)[0x100])(arg0 + 0x240))[i], 0xFA3, tabB[i]);
        } else {
            Picture_Load(((u8 (*)[0x100])(arg0 + 0x240))[i], 0xFA3, tabA[i]);
        }
    }
}

void *lbl_1_data_132170[24] = {
    0, 0, (void *)EmptyOption_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_EB8B4,
    (void *)fn_1_EB8B0, (void *)fn_1_EB8AC, (void *)fn_1_EB8A8, (void *)fn_1_EB8A4, (void *)MatchOptionItem_GetUpId,
    (void *)MatchOptionItem_GetDownId, (void *)MatchOptionItem_GetBaseLeftId, (void *)MatchOptionItem_GetBaseRightId
};
void *lbl_1_data_1321D0[24] = {
    0, 0, (void *)OptionNode_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_EB8B4,
    (void *)fn_1_EB8B0, (void *)fn_1_EB8AC, (void *)fn_1_EB8A8, (void *)fn_1_EB8A4, (void *)MatchOptionItem_GetUpId,
    (void *)MatchOptionItem_GetDownId, (void *)MatchOptionItem_GetBaseLeftId, (void *)MatchOptionItem_GetBaseRightId
};
void *lbl_1_data_132230[26] = {
    0, 0, (void *)KeyboardText_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_EB8B4,
    (void *)fn_1_EB8B0, (void *)fn_1_EB8AC, (void *)fn_1_EB8A8, (void *)fn_1_EB8A4, (void *)MatchOptionItem_GetUpId,
    (void *)MatchOptionItem_GetDownId, (void *)MatchOptionItem_GetBaseLeftId,
    (void *)MatchOptionItem_GetBaseRightId, (void *)KeyboardText_AddLabel, 0
};
void *lbl_1_data_132298[34] = {
    0, 0, (void *)PictureOption_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_EB8B4,
    (void *)fn_1_EB8B0, (void *)fn_1_EB8AC, (void *)fn_1_EB8A8, (void *)fn_1_EB8A4, (void *)MatchOptionItem_GetUpId,
    (void *)MatchOptionItem_GetDownId, (void *)MatchOptionItem_GetBaseLeftId,
    (void *)MatchOptionItem_GetBaseRightId, (void *)PictureOption_SetChoices, (void *)PictureOption_SetChoice,
    (void *)MatchOptionItem_GetValue, (void *)MatchOptionItem_GetChoiceCount, (void *)MatchOptionItem_GetHelpBase,
    (void *)MatchOptionItem_SetHelpBase, (void *)PictureOption_PrevChoice, (void *)PictureOption_NextChoice,
    (void *)MatchOptionItem_SetEnabled, (void *)MatchOptionItem_IsEnabled
};
void *lbl_1_data_132320[10] = {
    0, 0, (void *)OptionList_Destroy, (void *)fn_1_3FEE0C, (void *)OptionList_MoveUp, (void *)OptionList_MoveDown,
    (void *)OptionList_MoveLeft, (void *)OptionList_MoveRight, (void *)fn_1_3FF23C, (void *)fn_1_3FF25C
};
void *lbl_1_data_132348[12] = {
    0, 0, (void *)LifeMatch_Destroy, (void *)MatchRoster_SetupTeam, (void *)LifeMatch_BuildMinorsTeam,
    (void *)MatchRoster_FillAllStars, (void *)MatchRoster_FillSpringTeam, (void *)fn_1_3FFF48, (void *)fn_1_3FFF40,
    (void *)MatchRoster_UsesTodaysStarter, (void *)fn_1_5F7124, (void *)fn_1_3FFF3C
};
void *lbl_1_data_132378[8] = {
    0, 0, (void *)LifePlayerGenerator_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0,
    (void *)LifePlayerGenerator_Release, 0
};
s32 lbl_1_data_132398[4] = { 0x400d4fa4, 0x400d4ecc, 0x400d4f14, 0x400d4f5c };
s32 lbl_1_data_1323A8[4] = { 0x400d4d7c, 0x400d4dc4, 0x400d4e0c, 0x400d4e54 };

extern void LifeInputPanel_GetPoint(void);
extern void LifeInputPanel_GetX(void);
extern void LifeInputPanel_GetY(void);
extern void LifeInputPanel_IsAccepted(void);
extern void LifeInputPanel_IsCancelled(void);
extern void LifeInputPanel_IsVisible(void);
extern void LifeInputPanel_NextStep(void);
extern void LifeInputPanel_PreviousStep(void);
extern void LifeInputPanel_RunState(void);
extern void LifeInputPanel_SetAccepted(void);
extern void LifeInputPanel_SetCancelled(void);
extern void LifeInputPanel_SetLevel(void);
extern void LifeInputPanel_SetPoint(void);
extern void LifeInputPanel_SetPos(void);
extern void LifeInputPanel_SetVisible(void);
void *lbl_1_data_1323B8[28] = {
    0, 0, (void *)LifeTypePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeTypePanel_RunStep,
    (void *)LifeTypePanel_Release, (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible,
    (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos,
    (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY,
    (void *)LifeTypePanel_ShowCursor, (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted,
    (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled, (void *)LifeTypePanel_Build,
    (void *)LifeInputPanel_RunState, (void *)LifeTypePanel_Open, (void *)LifeTypePanel_Update, (void *)fn_1_4009D4,
    (void *)LifeTypePanel_SetType, (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
