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
extern u32 lbl_1_data_12B708;
extern u32 lbl_1_data_12B70C;
extern u32 lbl_1_data_12B710;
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
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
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
extern void *lbl_1_data_12AD54[];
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
extern void *lbl_1_data_12AC88[];
extern void *lbl_1_data_12A7A8[];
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
extern void *lbl_1_data_12AD08[16];
extern void InjuryRules_InitBase(void*);
extern void *lbl_1_data_12ABA0[];
extern void PointsScreen_Create(void*);
extern u8 lbl_1_data_128F28[264];
extern void SeasonUniformNumberMenu_Create(void*);
extern u8 lbl_1_data_1288E8[280];
extern void LevelsMenu_Create(void*);
extern u8 lbl_1_data_12BD58[240];
extern void SeasonTeamStatsMenu_Create(void*);
extern void *lbl_1_data_12AD60[];
extern void GameMode_Create(void*);
extern void *lbl_1_data_12AAA0[];
extern void OrderMenu_Create(void*);
extern void *lbl_1_data_12A8B0[];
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

#pragma dont_inline on

#pragma dont_inline reset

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

int LeagueAutoPress_Destroy(int, int);
s32 LeagueAutoPress_IsOn(u8 *);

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
#define P(o) (*(void **)(self + (o)))

#undef P
#pragma dont_inline reset
#pragma opt_strength_reduction reset


extern "C" void *LeagueInjuryList_GetAt(void *);
#pragma opt_loop_invariants off
extern "C" s32 fn_392F7C_entry();

#pragma opt_loop_invariants reset

#pragma dont_inline on
extern "C" {
extern "C" void *LeagueInjuryList_GetAt(void *); void *Text_GetSeasonText(s32, s32); void HelpBox_SetText(void *, void *);
extern "C" void GlyphText_Create(void *); void GlyphText_Destroy(void *, s32); void GlyphText_Clear(void *); void GlyphText_AppendString(void *, void *);
extern "C" void *GlyphText_GetString(void *); void GlyphText_AppendGlyph(void *, s32); void *Text_FormatNumber(s32);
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
class D397EEC { public: virtual ~D397EEC(); };
struct S397EEC {
    void *vt; u8 pad0[0xEC - 4]; D397EEC *ec; D397EEC *f0; D397EEC *f4[2]; D397EEC *fc[2]; D397EEC *f104[2]; D397EEC *f10c; D397EEC *f110; D397EEC *f114[3];
};
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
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
extern void *lbl_1_data_12A480[];
extern "C" { void fn_1_CD830(void *, s32); void ListCursor_Create(void *); void Slide_Create(void *); void Slide_SetForgetsAtEnd(void *, s32); void fn_1_2419D8(void *, s32); void LeagueOptionsMenu_SetMode(void *, s32); void LeagueOptionsMenu_SetStep(void *, int); void LeagueOptionsMenu_SetFocus(void *, s32); void LeagueOptionsMenu_SetPage(void *, s32); void *memset(void *, int, unsigned long); }
struct G39999C { u8 pad[0x2D50]; u8 a[0x60]; };

extern "C" void *LeagueOptionsMenu_Create(u8 *self) {
    s32 i;
    fn_1_CD830(self, 1);
    *(void **)self = ((u8 *)lbl_1_data_12A480);
    ListCursor_Create(self + 0x2BB4);
    *(s32 *)(self + 0x2C24) = 0;
    *(s32 *)(self + 0x2C28) = 0;
    *(s32 *)(self + 0x2C2C) = 0;
    *(s32 *)(self + 0x2C30) = 0;
    *(s32 *)(self + 0x2C34) = 0;
    *(s32 *)(self + 0x2C40) = 0;
    Slide_Create(self + 0x2DB0);
    self[0x2C20] = 0;
    *(s32 *)(self + 0x2C38) = 0;
    *(s32 *)(self + 0x2C3C) = 0;
    *(s32 *)(self + 0x2C60) = 0;
    *(s32 *)(self + 0x2C64) = 0;
    *(s32 *)(self + 0x2C68) = 0;
    *(s32 *)(self + 0x2C6C) = 0;
    *(s32 *)(self + 0x2C70) = 0;
    *(s32 *)(self + 0x2C74) = 0;
    for (i = 0; i < 0x60; i++) {
        ((G39999C *)self)->a[i] = 0;
    }
    memset(self + 0x2CF0, 0, 0x60);
    memset(self + 0x2C90, 0, 0x60);
    ((O39999C *)(self + 0x2DB0))->f();
    Slide_SetForgetsAtEnd(self + 0x2DB0, 1);
    fn_1_2419D8(self + 0x2DB0, 0);
    LeagueOptionsMenu_SetStep(self, 0);
    LeagueOptionsMenu_SetMode(self, -1);
    LeagueOptionsMenu_SetFocus(self, 0);
    LeagueOptionsMenu_SetPage(self, 0);
    return self;
}
#pragma cplusplus reset


extern void LeagueOptionsMenu_SetStep(void *, int);
void LeagueOptionsMenu_SetStep(void* arg0, int arg1) { *(s32*)((u8*)arg0 + 0x2BA4) = arg1; }

void LeagueOptionsMenu_SetFocus(void *arg0, s32 arg1) { *(s32*)((u8*)arg0 + 0x2BAC) = arg1; }

void LeagueOptionsMenu_SetPage(void *arg0, s32 arg1) { *(s32*)((u8*)arg0 + 0x2E30) = arg1; }

s32 LeagueOptionsMenu_GetMode(void *arg0);

s32 LeagueOptionsMenu_GetSettings(void *arg0) {
    void *LeagueSetup_Get(void);
    s32 LeagueSetup_GetSettings(void *);
    void *League_GetSettings(void);
    switch (LeagueOptionsMenu_GetMode(arg0)) {
    case 0:
        return LeagueSetup_GetSettings(LeagueSetup_Get());
    case 1:
        return (s32)League_GetSettings();
    default:
        return 0;
    }
}

s32 LeagueOptionsMenu_GetMode(void *arg0) {
    return *(s32*)((u8*)arg0 + 0x2BA8);
}

s32 LeagueOptionsMenu_GetTeamOptions(void *arg0, s32 arg1) {
    void *LeagueSetup_Get(void);
    s32 LeagueSetup_GetTeamOptions();
    void *LeagueTeam_GetOptions();
    switch (LeagueOptionsMenu_GetMode(arg0)) {
    case 0:
        return LeagueSetup_GetTeamOptions(LeagueSetup_Get(), arg1);
    case 1:
        return (s32)LeagueTeam_GetOptions(arg1);
    default:
        return 0;
    }
}

extern s32 LeagueOptionsMenu_GetMode(void *);
extern void *LeagueSetup_Get(void);
extern s32 LeagueSetup_CountTeams(void *);
void LeagueOptionsMenu_CountTeams(void *arg0) {
    if (LeagueOptionsMenu_GetMode(arg0) == 1) {
        League_GetTeamCount();
    } else {
        LeagueSetup_CountTeams(LeagueSetup_Get());
    }
}

extern s32 LeagueTeam_GetTeamId(void);
extern s32 LeagueSetup_GetTeamId(void);
void LeagueOptionsMenu_GetTeamId(void *arg0, s32 arg1) {
    if (LeagueOptionsMenu_GetMode(arg0) == 1) {
        ((s32 (*)(s32))LeagueTeam_GetTeamId)(arg1);
    } else {
        ((void (*)(void *, s32))LeagueSetup_GetTeamId)(LeagueSetup_Get(), arg1);
    }
}

extern s32 LeagueTeam_GetShortName();
extern s32 LeagueSetup_GetOwnerName(void);
void LeagueOptionsMenu_GetTeamShortName(void *arg0, s32 arg1) {
    if (LeagueOptionsMenu_GetMode(arg0) == 1) {
        ((s32 (*)(s32))LeagueTeam_GetShortName)(arg1);
    } else {
        ((void (*)(void *, s32))LeagueSetup_GetOwnerName)(LeagueSetup_Get(), arg1);
    }
}

s32 LeagueOptionsMenu_IsCpuTeam(void *arg0, s32 arg1) {
    if (LeagueOptionsMenu_GetMode(arg0) == 1) {
        return ((s32 (*)(s32))LeagueTeam_IsCpu)(arg1);
    } else {
        return ((s32 (*)(void *, s32))LeagueSetup_IsCpuTeam)(LeagueSetup_Get(), arg1);
    }
}

extern s32 LeagueOptionsMenu_IsCpuTeam(void *, s32);
extern s32 LeagueOptionsMenu_GetTeamOptions(void *, s32);
extern s8 fn_1_399E0C(u8 *);
extern s8 SideOptions_GetControlType(u8 *);
#pragma opt_optimizecontrolflow off
s32 LeagueOptionsMenu_GetControlChoice(void *arg0, s32 arg1) {
    s32 r;
    s8 c;
    if (LeagueOptionsMenu_IsCpuTeam(arg0, arg1) != 0) {
        return 4;
    }
    arg1 = LeagueOptionsMenu_GetTeamOptions(arg0, arg1);
    if (fn_1_399E0C((u8 *)arg1) == 1) {
        return (s8)(SideOptions_GetControlType((u8 *)arg1) != 0);
    }
    c = SideOptions_GetControlType((u8 *)arg1);
    r = 3;
    if (c == 0) {
        r = 2;
    }
    return r;
}
#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off
typedef struct S399E24 { u8 pad0[0x2BB0]; s32 n; u8 pad1[0x94]; s32 a[12]; s32 b[12]; u8 pad2[0x48]; u8 c[0x9B][1]; } S399E24;
void LeagueOptionsMenu_LoadOptions(void *obj) {
    void LeagueOptionsMenu_ApplyControlChoice(u8 *arg0, s32 arg1);
    void LeagueOptionsMenu_LoadFixedOptions(u8 *arg0);
    s32 SideOptions_GetPitchMark(u8 *arg0);
    s32 fn_1_39A090(void *arg0);
    s8 SideOptions_IsStrikeZoneHidden(u8 *arg0);
    s8 SideOptions_GetPitchDisplay(u8 *arg0);
    s8 SideOptions_GetPitchCursor(u8 *arg0);
    s32 SideOptions_IsCatchMarkHidden(void *arg0);
    s8 fn_1_39A054(u8 *arg0);
    s32 SideOptions_GetBattingCursorLevel(u8 *p);
    s32 SideOptions_GetBattingCursor(u8 *p);
    s32 fn_1_39A030(u8 *p);
    s32 SideOptions_GetPitchingLevel(u8 *p);
    s8 SideOptions_GetPitchingMode(u8 *arg0);
    s8 SideOptions_GetBattingLevel(u8 *arg0);
    s8 SideOptions_GetBattingMode(u8 *arg0);
    s8 SideOptions_GetFieldingLevel(u8 *arg0);
    s32 SideOptions_GetFieldingMode(u8 *arg0);
    s32 SideOptions_GetRunningLevel(u8 *arg0);
    s32 SideOptions_GetRunningMode(u8 *arg0);
    s32 SideOptions_GetRumble(u8 *arg0);
#define self ((S399E24 *)obj)
    extern s32 fn_1_CD310(void *);
    u8 *q;
    u8 *p;
    u8 *o;
    s32 i;
    self->n = ((s32 (*)(void *))LeagueOptionsMenu_CountTeams)(self);
    for (q = (u8 *)obj, i = 0; i < self->n; q += 4, i++) {
        *(s32 *)(q + 0x2C48) = ((s32 (*)(void *, s32))LeagueOptionsMenu_GetTeamId)(self, i);
        *(s32 *)(q + 0x2C78) = ((s32 (*)(void *, s32))LeagueOptionsMenu_GetTeamShortName)(self, i);
        p = (u8 *)self + i;
        p[0x2CF0] = LeagueOptionsMenu_GetControlChoice(self, i);
        LeagueOptionsMenu_ApplyControlChoice((u8 *)self, i);
        o = (u8 *)LeagueOptionsMenu_GetTeamOptions(self, i);
        p[0x2CF6] = fn_1_CD310(o) != 0;
        p[0x2CFC] = SideOptions_GetRumble(o);
        p[0x2D02] = SideOptions_GetRunningMode(o);
        p[0x2D62] = SideOptions_GetRunningLevel(o);
        p[0x2D08] = SideOptions_GetFieldingMode(o);
        p[0x2D68] = SideOptions_GetFieldingLevel(o);
        p[0x2D0E] = SideOptions_GetBattingMode(o);
        p[0x2D6E] = SideOptions_GetBattingLevel(o);
        p[0x2D14] = SideOptions_GetPitchingMode(o);
        p[0x2D74] = SideOptions_GetPitchingLevel(o);
        p[0x2D1A] = fn_1_39A030(o);
        p[0x2D20] = SideOptions_GetBattingCursor(o);
        p[0x2D80] = SideOptions_GetBattingCursorLevel(o);
        p[0x2D26] = fn_1_39A054(o);
        p[0x2D2C] = SideOptions_IsCatchMarkHidden(o);
        p[0x2D32] = SideOptions_GetPitchCursor(o);
        p[0x2D38] = SideOptions_GetPitchDisplay(o);
        p[0x2D3E] = SideOptions_IsStrikeZoneHidden(o);
        p[0x2D44] = fn_1_39A090(o);
        p[0x2D4A] = SideOptions_GetPitchMark(o);
    }
    LeagueOptionsMenu_LoadFixedOptions((u8 *)self);
}
#undef self
#pragma opt_strength_reduction reset


s8 fn_1_399E0C(u8 *arg0) { return (s8)arg0[1]; }

s8 SideOptions_GetControlType(u8 *arg0) { return (s8)arg0[0]; }

s32 SideOptions_GetRumble(u8 *arg0) {
    return (s8)arg0[2];
}

s32 SideOptions_GetRunningMode(u8 *arg0) {
    return (s8)arg0[3];
}

s32 SideOptions_GetRunningLevel(u8 *arg0) {
    return (s8)arg0[4];
}

s32 SideOptions_GetFieldingMode(u8 *arg0) {
    return (s8)arg0[5];
}

s8 SideOptions_GetFieldingLevel(u8 *arg0) { return (s8)arg0[6]; }

s8 SideOptions_GetBattingMode(u8 *arg0) { return (s8)arg0[7]; }

s8 SideOptions_GetBattingLevel(u8 *arg0) { return (s8)arg0[8]; }

s8 SideOptions_GetPitchingMode(u8 *arg0) { return (s8)arg0[9]; }

s32 SideOptions_GetPitchingLevel(u8 *p) { return (s8)p[0xA]; }

s32 fn_1_39A030(u8 *p) { return (s8)p[0xB]; }

s32 SideOptions_GetBattingCursor(u8 *p) { return (s8)p[0xC]; }

s32 SideOptions_GetBattingCursorLevel(u8 *p) { return (s8)p[0x17]; }

s8 fn_1_39A054(u8 *arg0) { return (s8)arg0[0x11]; }

s32 SideOptions_IsCatchMarkHidden(void *arg0) {
    return (s8)*((u8 *)arg0 + 0xD);
}

s8 SideOptions_GetPitchCursor(u8 *arg0) { return (s8)arg0[0x15]; }

s8 SideOptions_GetPitchDisplay(u8 *arg0) { return (s8)arg0[0xF]; }

s8 SideOptions_IsStrikeZoneHidden(u8 *arg0) { return (s8)arg0[0x10]; }

s32 fn_1_39A090(void *arg0) {
    return (s8)*((u8 *)arg0 + 0x14);
}

s32 SideOptions_GetPitchMark(u8 *arg0) { return (s8)arg0[0x16]; }

s32 LeagueSettings_GetRunningLevel(u8 *);
s32 LeagueSettings_GetFieldingLevel(u8 *);
s32 LeagueSettings_GetBattingLevel(u8 *);
s32 LeagueSettings_GetPitchingLevel(u8 *);
void LeagueOptionsMenu_LoadFixedOptions(u8 *arg0) {
    u8 *p;
    u8 *r29 = (u8 *)LeagueOptionsMenu_GetSettings(arg0);
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0x2BB0); i++) {
        p = arg0 + i;
        if (p[0x2C9C] != 0) {
            p[0x2CFC] = 0;
        }
        if (p[0x2CA2] != 0) {
            p[0x2D62] = LeagueSettings_GetRunningLevel(r29);
            p[0x2D02] = 0;
        }
        if (p[0x2CA8] != 0) {
            p[0x2D68] = LeagueSettings_GetFieldingLevel(r29);
            p[0x2D08] = 0;
        }
        if (p[0x2CAE] != 0) {
            p[0x2D6E] = LeagueSettings_GetBattingLevel(r29);
            p[0x2D0E] = 0;
        }
        if (p[0x2CB4] != 0) {
            p[0x2D74] = LeagueSettings_GetPitchingLevel(r29);
            p[0x2D14] = 0;
        }
        if (p[0x2CBA] != 0) {
            p[0x2D1A] = 0;
        }
    }
}

s32 LeagueSettings_GetRunningLevel(u8 *arg0) {
    return (s8)arg0[2];
}

s32 LeagueSettings_GetFieldingLevel(u8 *arg0) {
    return (s8)arg0[3];
}

s32 LeagueSettings_GetBattingLevel(u8 *arg0) {
    return (s8)arg0[4];
}

s32 LeagueSettings_GetPitchingLevel(u8 *arg0) {
    return (s8)arg0[5];
}

void LeagueSetup_SetCpuTeam(u8 *arg0, s32 arg1, u8 arg2);
void LeagueTeam_SetCpu(void *arg0, u8 arg1);
void LeagueOptionsMenu_SetCpuTeam(void *arg0, s32 arg1, u8 arg2) {
    if (LeagueOptionsMenu_GetMode(arg0) == 1) {
        LeagueTeam_SetCpu((void *)arg1, arg2);
    } else {
        LeagueSetup_SetCpuTeam(LeagueSetup_Get(), arg1, arg2);
    }
}

void LeagueSetup_SetCpuTeam(u8 *arg0, s32 arg1, u8 arg2) { ((u8 *)LeagueSetup_GetTeam(arg0, arg1))[0x16] = arg2; }

extern void fn_1_39A314(void *, s32);
extern void SideOptions_SetControlType(u8 *, u8);
#pragma optimize_for_size on
void LeagueOptionsMenu_StoreControlChoice(void *arg0, s32 arg1, s8 arg2) {
    s32 a = 0;
    s32 b = 0;
    s32 c = 1;
    void *p;
    switch (arg2) {
    case 4: a = 1; break;
    case 0: b = 0; break;
    case 1: b = 1; break;
    case 2: b = 0; c = 0; break;
    case 3: b = 1; c = 0; break;
    }
    p = (void *)LeagueOptionsMenu_GetTeamOptions(arg0, arg1);
    LeagueOptionsMenu_SetCpuTeam(arg0, arg1, a);
    fn_1_39A314(p, c);
    SideOptions_SetControlType(p, b);
}
#pragma optimize_for_size reset
void LeagueOptionsMenu_StoreOptions(u8 *self) {
    void LeagueOptionsMenu_ApplyFixedOptions(u8 *arg0);
    void SideOptions_SetPitchMark(void *arg0, u8 arg1);
    void fn_1_39A580(void *arg0, u8 arg1);
    void SideOptions_SetStrikeZoneHidden(void *arg0, u8 arg1);
    void SideOptions_SetPitchDisplay(void *arg0, u8 arg1);
    void SideOptions_SetPitchCursor(u8 *arg0, u8 arg1);
    void SideOptions_SetCatchMarkHidden(u8 *arg0, u8 arg1);
    void fn_1_39A558(u8 *arg0, u8 arg1);
    void SideOptions_SetBattingCursorLevel(u8 *arg0, u8 arg1);
    void SideOptions_SetBattingCursor(u8 *arg0, u8 arg1);
    void fn_1_39A540(u8 *arg0, u8 arg1);
    void SideOptions_SetPitchingLevel(u8 *arg0, u8 arg1);
    void SideOptions_SetPitchingMode(u8 *arg0, u8 arg1);
    void SideOptions_SetBattingLevel(void *arg0, signed char arg1);
    void SideOptions_SetBattingMode(u8 *arg0, u8 arg1);
    void SideOptions_SetFieldingLevel(void *arg0, u8 arg1);
    void SideOptions_SetFieldingMode(void *arg0, u8 arg1);
    void SideOptions_SetRunningLevel(void *arg0, s32 arg1);
    void SideOptions_SetRunningMode(u8 *arg0, u8 arg1);
    void SideOptions_SetRumble(u8* arg0, u8 arg1);
    void fn_1_39A4F0(void *arg0, s32 arg1);
    void *h;
    s32 i;
    LeagueOptionsMenu_ApplyFixedOptions(self);
    for (i = 0; i < *(s32 *)(self + 0x2BB0); i++) {
        LeagueOptionsMenu_StoreControlChoice(self, i, self[i + 0x2CF0]);
        h = (void *)LeagueOptionsMenu_GetTeamOptions(self, i);
        ((void (*)(void *, s32))fn_1_39A4F0)(h, (s8)self[i + 0x2CF6] != 0);
        ((void (*)(void *, s8))SideOptions_SetRumble)(h, self[i + 0x2CFC]);
        ((void (*)(void *, s8))SideOptions_SetRunningMode)(h, self[i + 0x2D02]);
        ((void (*)(void *, s8))SideOptions_SetRunningLevel)(h, self[i + 0x2D62]);
        ((void (*)(void *, s8))SideOptions_SetFieldingMode)(h, self[i + 0x2D08]);
        ((void (*)(void *, s8))SideOptions_SetFieldingLevel)(h, self[i + 0x2D68]);
        ((void (*)(void *, s8))SideOptions_SetBattingMode)(h, self[i + 0x2D0E]);
        ((void (*)(void *, s8))SideOptions_SetBattingLevel)(h, self[i + 0x2D6E]);
        ((void (*)(void *, s8))SideOptions_SetPitchingMode)(h, self[i + 0x2D14]);
        ((void (*)(void *, s8))SideOptions_SetPitchingLevel)(h, self[i + 0x2D74]);
        ((void (*)(void *, s8))fn_1_39A540)(h, self[i + 0x2D1A]);
        ((void (*)(void *, s8))SideOptions_SetBattingCursor)(h, self[i + 0x2D20]);
        ((void (*)(void *, s8))SideOptions_SetBattingCursorLevel)(h, self[i + 0x2D80]);
        ((void (*)(void *, s8))fn_1_39A558)(h, self[i + 0x2D26]);
        ((void (*)(void *, s8))SideOptions_SetCatchMarkHidden)(h, self[i + 0x2D2C]);
        ((void (*)(void *, s8))SideOptions_SetPitchCursor)(h, self[i + 0x2D32]);
        ((void (*)(void *, s8))SideOptions_SetPitchDisplay)(h, self[i + 0x2D38]);
        ((void (*)(void *, s8))SideOptions_SetStrikeZoneHidden)(h, self[i + 0x2D3E]);
        ((void (*)(void *, s8))fn_1_39A580)(h, self[i + 0x2D44]);
        ((void (*)(void *, s8))SideOptions_SetPitchMark)(h, self[i + 0x2D4A]);
    }
}


void fn_1_39A314(void *, s32);
void fn_1_39A314(void *arg0, s32 arg1) { ((u8 *)arg0)[1] = arg1; }

void SideOptions_SetControlType(u8 *arg0, u8 arg1) { *arg0 = arg1; }

void fn_1_39A4F0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

void SideOptions_SetRumble(u8* arg0, u8 arg1) {
    arg0[2] = arg1;
}

void SideOptions_SetRunningMode(u8 *arg0, u8 arg1) {
    arg0[3] = arg1;
}

void SideOptions_SetRunningLevel(void *, s32);
void SideOptions_SetRunningLevel(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x4) = arg1;
}

void SideOptions_SetFieldingMode(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x5) = arg1;
}

void SideOptions_SetFieldingLevel(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x6) = arg1;
}

void SideOptions_SetBattingMode(u8 *arg0, u8 arg1) { arg0[7] = arg1; }

void SideOptions_SetBattingLevel(void *arg0, signed char arg1) {
    *((char *)arg0 + 8) = arg1;
}

void SideOptions_SetPitchingMode(u8 *arg0, u8 arg1) { arg0[9] = arg1; }

void SideOptions_SetPitchingLevel(u8 *arg0, u8 arg1) { arg0[10] = arg1; }

void fn_1_39A540(u8 *arg0, u8 arg1) { arg0[11] = arg1; }

void SideOptions_SetBattingCursor(u8 *arg0, u8 arg1) {
    arg0[0xC] = arg1;
}

void SideOptions_SetBattingCursorLevel(u8 *arg0, u8 arg1) {
    arg0[0x17] = arg1;
}

void fn_1_39A558(u8 *arg0, u8 arg1) {
    arg0[0x11] = arg1;
}

void SideOptions_SetCatchMarkHidden(u8 *arg0, u8 arg1) {
    arg0[0xD] = arg1;
}

void fn_1_39A09C_dummy_unused(void);
void SideOptions_SetPitchCursor(u8 *arg0, u8 arg1) { arg0[0x15] = arg1; }

void SideOptions_SetPitchDisplay(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0xF) = arg1;
}

void SideOptions_SetStrikeZoneHidden(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x10) = arg1;
}

void fn_1_39A580(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x14) = arg1;
}

void SideOptions_SetPitchMark(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x16) = arg1;
}

void LeagueOptionsMenu_ApplyFixedOptions(u8 *arg0) {
    u8 *p;
    u8 *r29 = (u8 *)LeagueOptionsMenu_GetSettings(arg0);
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0x2BB0); i++) {
        p = arg0 + i;
        if (p[0x2C9C] != 0) {
            p[0x2CFC] = *(s16 *)(arg0 + 0x2E5E);
        }
        if (p[0x2CA2] != 0) {
            p[0x2D62] = LeagueSettings_GetRunningLevel(r29);
            p[0x2D02] = *(s16 *)(arg0 + 0x2E6E);
        }
        if (p[0x2CA8] != 0) {
            p[0x2D68] = LeagueSettings_GetFieldingLevel(r29);
            p[0x2D08] = *(s16 *)(arg0 + 0x2E7E);
        }
        if (p[0x2CAE] != 0) {
            p[0x2D6E] = LeagueSettings_GetBattingLevel(r29);
            p[0x2D0E] = *(s16 *)(arg0 + 0x2E8E);
        }
        if (p[0x2CB4] != 0) {
            p[0x2D74] = LeagueSettings_GetPitchingLevel(r29);
            p[0x2D14] = *(s16 *)(arg0 + 0x2E9E);
        }
        if (p[0x2CBA] != 0) {
            p[0x2D1A] = *(s16 *)(arg0 + 0x2EAE);
        }
    }
}

void *LeagueOptionsMenu_Destroy(void *arg0, s32 arg1) {
    extern void ListCursor_Destroy(void *, s32);
    extern void fn_1_CD87C(void *, int);
    if (arg0 != 0) {
        Slide_Destroy((u8 *)arg0 + 0x2DB0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2BB4, -1);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern u32 Input_IsRumbleEnabled(s32);
extern void LeagueOptionsMenu_RefreshFixedRows(void *, s32);
extern s32 Input_GetControllerType(s32);
/* Files that the page needs (0 ends the list). */
static const s32 pageFiles39A[9] = { 31, 1607, 1671, 3037, 537, 2412, 2373, 41, 0 };
/* Texts of the rows of the page (16 lines), of the title and of the choices of each row. */
static u32 rowTexts39A[16] = { 0x40000F0C, 0x40000F54, 0x40000F9C, 0x40000FE4, 0x4000102C, 0x40001074, 0x400010BC, 0x40001104, 0x4000114C, 0x400011DC, 0x40001224, 0x4000126C, 0x400012B4, 0x400012FC, 0x40001344, 0x40001194 };
static u32 titleText39A = 0x400025E0;
static u32 modeTextsA39A[5] = { 0x4000147C, 0x400014C4, 0x4000150C, 0x40001554, 0x40001704 };
static u32 modeTextsB39A[5] = { 0x400013EC, 0x40001434, 0x400013EC, 0x40001434, 0x40001704 };
static u32 modeTextsC39A[5] = { 0x400022A8, 0x40002338, 0x400022F0, 0x40002380, 0x40001704 };
static u32 choice1Texts39A[2] = { 0x400015E4, 0x4000159C };
static u32 choice2Texts39A[2] = { 0x40001674, 0x4000162C };
static u32 choice3Texts39A[3] = { 0x400016BC, 0x400017DC, 0x40001944 };
static u32 choice5Texts39A[2] = { 0x400016BC, 0x40001944 };
static u32 choice7Texts39A[2] = { 0x400016BC, 0x40001D34 };
static u32 choice8Texts39A[3] = { 0x40001A1C, 0x40001A64, 0x40001BCC };
static u32 choice9Texts39A[2] = { 0x40001EB8, 0x40001E70 };
static u32 choice11Texts39A[3] = { 0x40001AAC, 0x40001D7C, 0x40001CA4 };
static u32 choice14Texts39A[2] = { 0x40002260, 0x40002218 };
static u32 choice10Texts39A[2] = { 0x40001AAC, 0x40001CA4 };
static u32 choice15Texts39A[2] = { 0x40002410, 0x400023C8 };
static u32 choice12Texts39A[3] = { 0x40002458, 0x400024A0, 0x40001CA4 };
static u32 levelTextsA39A[5] = { 0x40001824, 0x400017DC, 0x40001794, 0x4000186C, 0x4000174C };
static u32 levelTextsB39A[5] = { 0x4000198C, 0x40001944, 0x400018FC, 0x400019D4, 0x400018B4 };
static u32 levelTextsC39A[5] = { 0x40001B3C, 0x40001B84, 0x40001BCC, 0x40001C14, 0x40001C5C };
static u32 headerText39A = 0x40022C84;
static u32 markText39A = 0x40002188;
static u32 cursorPos39A = 0x40000048;
static u32 windowPos39A = 0x40000030;
static u32 choicePos39A = 0x4000003C;
static u32 playerPos39A = 0x40000034;
static u32 rowPos39A = 0x40000038;
static u32 headerPos39A = 0x4000004C;
static u32 scrollTop39A = 0x40000040;
static u32 scrollBottom39A = 0x40000044;
/* Values of the choices of each row. */
static const s32 mode0Values39A[5] = { 3, 4, 5, 6, 7 };
static const s32 mode2Values39A[5] = { 45, 46, 5, 6, 7 };
static const s32 choice1Values39A[2] = { 8, 9 };
static const s32 choice2Values39A[2] = { 49, 50 };
static const s32 choice3Values39A[3] = { 12, 13, 14 };
static const s32 choice4Values39A[3] = { 12, 15, 14 };
static const s32 choice5Values39A[2] = { 12, 14 };
static const s32 choice6Values39A[2] = { 12, 14 };
static const s32 choice7Values39A[2] = { 17, 16 };
static const s32 choice8Values39A[3] = { 18, 19, 20 };
static const s32 choice9ValuesA39A[2] = { 24, 26 };
static const s32 choice9ValuesB39A[2] = { 47, 48 };
static const s32 choice10Values39A[2] = { 28, 27 };
static const s32 choice11Values39A[3] = { 29, 30, 31 };
static const s32 choice12Values39A[3] = { 32, 33, 34 };
static const s32 choice13Values39A[2] = { 35, 36 };
static const s32 choice14ValuesC39A[2] = { 39, 40 };
static const s32 choice14ValuesA39A[2] = { 41, 42 };
static const s32 choice14ValuesB39A[2] = { 43, 44 };
static const s32 choice15Values39A[2] = { 22, 21 };
typedef struct Choice39A { const u32 *texts; const s32 *values; u8 canBeFixed; u8 pad; s16 fixedPick; s16 count; s16 unkE; } Choice39A;
typedef struct Choices39A { Choice39A row[16]; } Choices39A;
/* The page: 16 rows of choices for up to 6 players. */
typedef struct Page39A {
    /* 0x0000 */ void **vtable;
    /* 0x0004 */ u8 pad4[0x2BAC];
    /* 0x2BB0 */ s32 playerCount;
    /* 0x2BB4 */ u8 cursor[0x78];
    /* 0x2C2C */ void *text;
    /* 0x2C30 */ void *picture;
    /* 0x2C34 */ u8 pad2C34[0x5C];
    /* 0x2C90 */ u8 fixed[16][6];
    /* 0x2CF0 */ s8 pick[16][6];
    /* 0x2D50 */ s8 level[16][6];
    /* 0x2DB0 */ u8 pad2DB0[0x84];
    /* 0x2E34 */ Choice39A choice[16];
} Page39A;
static const Choices39A choices39A = { {
    { NULL, NULL, 0, 0, 0, 0, 0 },
    { choice1Texts39A, choice1Values39A, 0, 0, 0, 2, 0 },
    { choice2Texts39A, choice2Values39A, 1, 0, 0, 2, 0 },
    { choice3Texts39A, choice3Values39A, 1, 0, 2, 3, 0 },
    { choice3Texts39A, choice4Values39A, 1, 0, 2, 3, 0 },
    { choice5Texts39A, choice5Values39A, 1, 0, 1, 2, 0 },
    { choice5Texts39A, choice6Values39A, 1, 0, 1, 2, 0 },
    { choice7Texts39A, choice7Values39A, 1, 0, 1, 2, 0 },
    { choice8Texts39A, choice8Values39A, 0, 0, 0, 3, 0 },
    { choice9Texts39A, NULL, 0, 0, 0, 2, 0 },
    { choice10Texts39A, choice10Values39A, 0, 0, 0, 2, 0 },
    { choice11Texts39A, choice11Values39A, 0, 0, 0, 3, 0 },
    { choice12Texts39A, choice12Values39A, 0, 0, 0, 3, 0 },
    { choice10Texts39A, choice13Values39A, 0, 0, 0, 2, 0 },
    { choice14Texts39A, NULL, 0, 0, 0, 2, 0 },
    { choice15Texts39A, choice15Values39A, 0, 0, 0, 2, 0 }
} };
#pragma push
#pragma cplusplus  on
class Obj39A710 {
public:
virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void *vD0();
};
#pragma inline_depth(8)
static inline void *Call39A710(void *p) { return ((Obj39A710 *)p)->vD0(); }
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma inline_depth(8)
#pragma dont_inline off
void LeagueOptionsMenu_Init(void *self) {
    const u32 *modeTexts;
    s32 i;
    s32 count;
    const s32 *lastValues;
    const s32 *modeValues;
    const s32 *values9;
    Choices39A list;
    SeasonScreen_Init(self);
    fn_1_16070(Call39A710(self), 0);
    *((u8 *)self + 0x2c20) = Input_IsRumbleEnabled(0);
    for (i = 0; i < 6; i++) {
        LeagueOptionsMenu_RefreshFixedRows(self, i);
    }
    switch (Input_GetControllerType(0)) {
    case 1:
        modeTexts = modeTextsB39A;
        lastValues = choice14ValuesA39A;
        modeValues = mode0Values39A;
        values9 = choice9ValuesA39A;
        count = 5;
        break;
    case 2:
        modeTexts = modeTextsC39A;
        lastValues = choice14ValuesB39A;
        modeValues = mode2Values39A;
        values9 = choice9ValuesB39A;
        count = 5;
        break;
    case 3:
        modeTexts = modeTextsA39A;
        lastValues = choice14ValuesC39A;
        modeValues = mode0Values39A;
        values9 = choice9ValuesA39A;
        count = 5;
        break;
    }
    list = choices39A;
    list.row[0].texts = modeTexts;
    list.row[0].values = modeValues;
    list.row[0].count = count;
    list.row[9].values = values9;
    list.row[14].values = lastValues;
    memcpy((u8 *)self + 0x2e34, &list, sizeof(list));
}
#pragma pop


#pragma cplusplus on
extern "C" void LeagueOptionsMenu_Release(u8 *arg0) {
    u8 *p;
    s32 i;
    s32 j;

    fn_1_E4D1C(arg0);
    if (*(Obj38F0D8 **)(arg0 + 0x2C2C) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2C2C);
        *(Obj38F0D8 **)(arg0 + 0x2C2C) = 0;
    }
    if (*(Obj38F0D8 **)(arg0 + 0x2C28) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2C28);
        *(Obj38F0D8 **)(arg0 + 0x2C28) = 0;
    }
    if (*(Obj38F0D8 **)(arg0 + 0x2C30) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2C30);
        *(Obj38F0D8 **)(arg0 + 0x2C30) = 0;
    }
    if (*(Obj38F0D8 **)(arg0 + 0x2C34) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2C34);
        *(Obj38F0D8 **)(arg0 + 0x2C34) = 0;
    }
    if (*(Obj38F0D8 **)(arg0 + 0x2C40) != 0) {
        delete *(Obj38F0D8 **)(arg0 + 0x2C40);
        *(Obj38F0D8 **)(arg0 + 0x2C40) = 0;
    }
    for (i = 0, p = arg0; i < 2; i++, p += 4) {
        if (*(Obj38F0D8 **)(p + 0x2C38) != 0) {
            delete *(Obj38F0D8 **)(p + 0x2C38);
            *(Obj38F0D8 **)(p + 0x2C38) = 0;
        }
    }
    for (j = 0; j < 6; j++, arg0 += 4) {
        if (*(Obj38F0D8 **)(arg0 + 0x2C60) != 0) {
            delete *(Obj38F0D8 **)(arg0 + 0x2C60);
            *(Obj38F0D8 **)(arg0 + 0x2C60) = 0;
        }
    }
}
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
void LeagueOptionsMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    LeagueOptionsMenu_ShowCursor(arg0, 0);
    Pane_SetRectTransformed(*(void **)(arg0 + 0x2C30), 1);
}

void LeagueOptionsMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    LeagueOptionsMenu_ShowCursor(arg0, 1);
    Pane_SetRectTransformed(*(void **)(arg0 + 0x2C30), 0);
}

void LeagueOptionsMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    LeagueOptionsMenu_ShowCursor(arg0, 0);
    Pane_SetRectTransformed(*(void **)(arg0 + 0x2C30), 1);
}

void LeagueOptionsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)pageFiles39A, 1);
}

void LeagueOptionsMenu_Build(u8 *arg0) {
    fn_1_CD8D4(arg0);
    LeagueOptionsMenu_LoadOptions(arg0);
    ListCursor_SetOrientation(arg0 + 0x2BB4, 0);
    fn_1_8216C(arg0 + 0x2BB4, 1);
    ListCursor_SetColumns(arg0 + 0x2BB4, 0x10);
    ListCursor_SetLinesPerPage(arg0 + 0x2BB4, *(s32 *)(arg0 + 0x2BB0) + 1);
    ListCursor_SetCount(arg0 + 0x2BB4, (*(s32 *)(arg0 + 0x2BB0) + 1) << 4);
    ListCursor_SetIndex(arg0 + 0x2BB4, 0);
    LeagueOptionsMenu_BuildParts(arg0);
    LeagueOptionsMenu_RefreshHelp(arg0);
    Screen_SetState(arg0, 5);
}

void LeagueOptionsMenu_Update(u8 *arg0) {
    extern void LeagueOptionsMenu_UpdateInput(void *);
    extern void LeagueOptionsMenu_UpdateScroll(void *);
    extern u32 Input_IsRumbleEnabled(s32);
    extern void LeagueOptionsMenu_RefreshFixedRows(void *, s32);
    extern void LeagueOptionsMenu_DrawTable(void *);
    s32 i;
    Screen_Update(arg0);
    switch (LeagueOptionsMenu_GetStep(arg0)) {
    case 0:
        LeagueOptionsMenu_UpdateInput(arg0);
        break;
    case 1:
        LeagueOptionsMenu_UpdateScroll(arg0);
        break;
    }
    if (arg0[0x2C20] != Input_IsRumbleEnabled(0)) {
        arg0[0x2C20] = Input_IsRumbleEnabled(0);
        for (i = 0; i < 6; i++) {
            LeagueOptionsMenu_RefreshFixedRows(arg0, i);
        }
        LeagueOptionsMenu_DrawTable(arg0);
    }
}
#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)
void LeagueOptionsMenu_PlaceCursor(void *);
void LeagueOptionsMenu_PressAccept(void *);
s32 ListCursor_DidWrap(void *);
void *ListCursor_GetColumnBottom(void *, s32);
void *ListCursor_GetColumnTop(void *, s32);

#pragma opt_common_subs off
void LeagueOptionsMenu_UpdateInput(void *self) {
    s32 ListCursor_MoveRight(void *);
    s32 ListCursor_MoveLeft(void *);
    void LeagueOptionsMenu_GoToPreviousPage(void *arg0);
    void LeagueOptionsMenu_GoToNextPage(void *arg0);
    void LeagueOptionsMenu_PressCancel(void *arg0);
    u32 ListCursor_GetRow(void *);
    void LeagueOptionsMenu_PressMinus(char *arg0);
    s32 LeagueOptionsMenu_GetFocus(void *arg0);
    void LeagueOptionsMenu_GoToFirstPage(void *arg0);
    void LeagueOptionsMenu_GoToLastPage(void *arg0);
    if (Input_IsUpPressed(0)) {
        switch (LeagueOptionsMenu_GetFocus(self)) {
        case 0:
            LeagueOptionsMenu_SetFocus(self, 1);
            if (!((s32 (*)(void *))LeagueOptionsMenu_GoToLastPage)(self)) {
                SE();
            }
            ListCursor_SetIndex(Q, (s32)ListCursor_GetColumnBottom(Q, 0));
            break;
        case 1:
            if (ListCursor_MoveUp(Q)) {
                if (ListCursor_DidWrap(Q)) {
                    LeagueOptionsMenu_SetFocus(self, 0);
                    if (!((s32 (*)(void *))LeagueOptionsMenu_GoToFirstPage)(self)) {
                        SE();
                    }
                } else if ((s32)((s32 (*)())ListCursor_GetRow)(Q) % 7 == 6) {
                    LeagueOptionsMenu_GoToPreviousPage(self);
                } else {
                    SE();
                }
            }
            break;
        }
        LeagueOptionsMenu_PlaceCursor(self);
    } else if (Input_IsDownPressed(0)) {
        switch (LeagueOptionsMenu_GetFocus(self)) {
        case 0:
            LeagueOptionsMenu_SetFocus(self, 1);
            if (!((s32 (*)(void *))LeagueOptionsMenu_GoToFirstPage)(self)) {
                SE();
            }
            ListCursor_SetIndex(Q, (s32)ListCursor_GetColumnTop(Q, 0));
            break;
        case 1:
            if (ListCursor_MoveDown(Q)) {
                if (ListCursor_DidWrap(Q)) {
                    LeagueOptionsMenu_SetFocus(self, 0);
                    if (!((s32 (*)(void *))LeagueOptionsMenu_GoToFirstPage)(self)) {
                        SE();
                    }
                } else if (ListCursor_DidWrap(Q) || (s32)((s32 (*)())ListCursor_GetRow)(Q) % 7 == 0) {
                    LeagueOptionsMenu_GoToNextPage(self);
                } else {
                    SE();
                }
            }
            break;
        }
        LeagueOptionsMenu_PlaceCursor(self);
    } else if (Input_IsLeftPressed(0)) {
        if (LeagueOptionsMenu_GetFocus(self) == 1) {
            ((s32 (*)())ListCursor_MoveLeft)(Q);
            SE();
        }
        LeagueOptionsMenu_PlaceCursor(self);
    } else if (Input_IsRightPressed(0)) {
        if (LeagueOptionsMenu_GetFocus(self) == 1) {
            ((s32 (*)())ListCursor_MoveRight)(Q);
            SE();
        }
        LeagueOptionsMenu_PlaceCursor(self);
    } else if (Input_IsCancelPressed(0)) {
        LeagueOptionsMenu_PressCancel(self);
        LeagueOptionsMenu_PlaceCursor(self);
    } else if (Input_IsMinusPressed(0)) {
        LeagueOptionsMenu_PressMinus((char *)self);
        LeagueOptionsMenu_PlaceCursor(self);
    } else if (Input_IsAcceptPressed(0)) {
        LeagueOptionsMenu_PressAccept(self);
        LeagueOptionsMenu_PlaceCursor(self);
    }
}
#undef Q
#undef SE
#pragma opt_common_subs reset


s32 LeagueOptionsMenu_GetStep(void* arg0) { return *(s32*)((u8*)arg0 + 0x2BA4); }

s32 LeagueOptionsMenu_GetFocus(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2BAC);
}
#pragma cplusplus on
static inline void ChangeScreen39A(void *page, s32 screen, s32 mode) {
    ((V38FE10 *)page)->vC0(screen, mode);
}
#pragma cplusplus reset
extern u32 ListCursor_GetRow(void *);
extern u32 ListCursor_GetColumn(void *);
extern void LeagueOptionsMenu_StepChoice(char *, s32, s32);
extern void LeagueOptionsMenu_ApplyControlChoice(u8 *, s32);
#pragma push
#pragma inline_depth(8)
#pragma dont_inline off
/* The A button: leaves the page with the choice of the bottom bar, or moves the marked choice on; on the first column it copies the first player's choice to the rest. */
void LeagueOptionsMenu_PressAccept(void *arg0) {
    Page39A *self = (Page39A *)arg0;
    s32 row;
    s32 col;
    s32 i;
    s32 allFixed;
    switch (LeagueOptionsMenu_GetFocus(arg0)) {
    case 0:
        LeagueOptionsMenu_StoreOptions((u8 *)self);
        if (LeagueOptionsMenu_GetMode(arg0) == 0) {
            ChangeScreen39A(arg0, 0x87, 0);
        } else {
            ChangeScreen39A(arg0, 0x1A1, 0);
        }
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        break;
    case 1:
        col = ListCursor_GetColumn(self->cursor) - 1;
        row = ListCursor_GetRow(self->cursor);
        if (ListCursor_GetColumn(self->cursor) == 0) {
            allFixed = 1;
            for (col = 0; col < self->playerCount; col++) {
                if (self->fixed[row][col] == 0) {
                    allFixed = 0;
                    break;
                }
            }
            if (allFixed) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            LeagueOptionsMenu_StepChoice((char *)self, row, col);
            if (row == 0) {
                LeagueOptionsMenu_ApplyControlChoice((u8 *)self, col);
            }
            for (i = col + 1; i < self->playerCount; i++) {
                if (self->fixed[row][i] == 0) {
                    self->pick[row][i] = self->pick[row][col];
                    if (row == 0) {
                        LeagueOptionsMenu_ApplyControlChoice((u8 *)self, i);
                    }
                }
            }
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
        } else {
            if (self->fixed[row][col] != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            LeagueOptionsMenu_StepChoice((char *)self, row, col);
            if (row == 0) {
                LeagueOptionsMenu_ApplyControlChoice((u8 *)self, col);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
        }
        LeagueOptionsMenu_DrawTable(arg0);
        break;
    }
}
#pragma pop


void LeagueOptionsMenu_PressMinus(char *arg0) {
    extern u32 ListCursor_GetRow(void *);
    extern u32 ListCursor_GetColumn(void *);
    extern void LeagueOptionsMenu_StepLevel(char *, int, int, unsigned int);
    s32 col = ListCursor_GetColumn(arg0 + 0x2BB4) - 1;
    s32 row = ListCursor_GetRow(arg0 + 0x2BB4);
    s32 v;
    if (LeagueOptionsMenu_GetFocus(arg0) == 1 && ListCursor_GetColumn(arg0 + 0x2BB4) != 0) {
        u8 *p = (u8 *)arg0 + row * 6;
        if (p[col + 0x2C90] == 0) {
            switch (row) {
            case 3:
            case 4:
                v = (s8)p[col + 0x2CF0];
                if (v == 1 || v == 2) {
                    LeagueOptionsMenu_StepLevel(arg0, row, col, 5);
                    LeagueOptionsMenu_DrawTable(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x100A);
                }
                break;
            case 5:
            case 6:
                if ((s8)p[col + 0x2CF0] == 1) {
                    LeagueOptionsMenu_StepLevel(arg0, row, col, 5);
                    LeagueOptionsMenu_DrawTable(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x100A);
                }
                break;
            case 8:
                if ((s8)p[col + 0x2CF0] == 2) {
                    LeagueOptionsMenu_StepLevel(arg0, row, col, 5);
                    LeagueOptionsMenu_DrawTable(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x100A);
                }
                break;
            }
        }
    }
}

#pragma cplusplus on
extern "C" void LeagueOptionsMenu_SetFocus(void *, s32);
extern "C" void LeagueOptionsMenu_GoToFirstPage(void *);
extern "C" void LeagueOptionsMenu_PressCancel(void *arg0) {
    switch (LeagueOptionsMenu_GetFocus(arg0)) {
    case 0:
        ((V38FE10 *)arg0)->vC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
        break;
    case 1:
        LeagueOptionsMenu_SetFocus(arg0, 0);
        LeagueOptionsMenu_GoToFirstPage(arg0);
        break;
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}
#pragma cplusplus reset

void LeagueOptionsMenu_GoToNextPage(void *arg0) {
    extern s32 LeagueOptionsMenu_GetPage(void *);
    extern s32 LeagueOptionsMenu_GetLastPage(void *);
    extern s32 LeagueOptionsMenu_GetFirstPage(void *);
    extern R39B4D8 LeagueOptionsMenu_ScrollToPage(void *, s32);
    s32 n = LeagueOptionsMenu_GetPage(arg0);
    LeagueOptionsMenu_ScrollToPage(arg0, n + 1 > LeagueOptionsMenu_GetLastPage(arg0) ? LeagueOptionsMenu_GetFirstPage(arg0) : n + 1);
}

#pragma dont_inline on
s32 LeagueOptionsMenu_GetPage(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x2E30);
}

s32 LeagueOptionsMenu_GetLastPage(void *arg0) {
    return 2;
}

s32 LeagueOptionsMenu_GetFirstPage(void *arg0) { return 0; }

extern R39B4D8 LeagueOptionsMenu_ScrollToPage(void *, s32);
void LeagueOptionsMenu_GoToPreviousPage(void *arg0) {
    s32 n = LeagueOptionsMenu_GetPage(arg0);
    LeagueOptionsMenu_ScrollToPage(arg0, n - 1 < LeagueOptionsMenu_GetFirstPage(arg0) ? LeagueOptionsMenu_GetLastPage(arg0) : n - 1);
}

void LeagueOptionsMenu_GoToFirstPage(void *arg0) {
    LeagueOptionsMenu_ScrollToPage(arg0, LeagueOptionsMenu_GetFirstPage(arg0));
}

void LeagueOptionsMenu_GoToLastPage(void *arg0) {
    LeagueOptionsMenu_ScrollToPage(arg0, LeagueOptionsMenu_GetLastPage(arg0));
}

#pragma cplusplus on
extern "C" void LeagueOptionsMenu_SetPage(void *, s32);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern "C" s32 LeagueOptionsMenu_ScrollToPage(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 diff;
    s32 frame;
    if (arg1 == LeagueOptionsMenu_GetPage(arg0)) {
        return 0;
    }
    diff = arg1 - LeagueOptionsMenu_GetPage(arg0);
    LeagueOptionsMenu_SetPage(arg0, arg1);
    ((Obj39B4D8 *)&self[0x2DB0])->v10(8, 0.0f, (f32)-(diff * 210));
    ((Obj39B4D8 *)&self[0x2DB0])->v18(*(s32 *)(self + 0x2C30));
    frame = LeagueOptionsMenu_GetPage(arg0) * 7 + 6;
    if (frame > 15) {
        frame = 15;
    }
    ScrollBar_SetPosition(*(void **)(self + 0x2C44), frame, 0);
    LeagueOptionsMenu_ShowCursor(arg0, 0);
    LeagueOptionsMenu_SetStep(arg0, 1);
    Sound_PlayEffect(Engine_GetSound(), 0x100E);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueOptionsMenu_UpdateScroll(void *arg0) {
    u8 *self = (u8 *)arg0;
    ((Obj39B5F4 *)&self[0x2DB0])->v1C();
    if (((Obj39B5F4 *)&self[0x2DB0])->v2C() == 0) {
        LeagueOptionsMenu_ShowCursor(arg0, 1);
        LeagueOptionsMenu_DrawTable(arg0);
        LeagueOptionsMenu_SetStep(arg0, 0);
    }
}
#pragma cplusplus on
extern "C" {
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern u32 ListCursor_GetColumn(void *);
extern u32 ListCursor_GetRow(void *);
extern s32 LeagueOptionsMenu_GetPage(void *);
extern void LeagueOptionsMenu_ShowCursor(void *, s32);
extern void LeagueOptionsMenu_RefreshHelp(void *);
}
extern "C" void LeagueOptionsMenu_PlaceCursor(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (ListCursor_GetColumn(self + 0x2bb4) == 0) {
        f32 t[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(t, 0x96c, rowPos39A);
        Math_CopyVec4_F118(pos, t);
        pos[1] += (f32)((s32)ListCursor_GetRow(self + 0x2bb4) * 30 - LeagueOptionsMenu_GetPage(self) * 30 * 7);
        ((s32 (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2c3c), pos);
        CursorFrame_SetSize(*(void **)(self + 0x2c3c), 85.0f, 30.0f);
    } else {
        f32 t[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(t, 0x96c, choicePos39A);
        Math_CopyVec4_F118(pos, t);
        pos[0] += (f32)(((s32)ListCursor_GetColumn(self + 0x2bb4) - 1) * 66);
        pos[1] += (f32)((s32)ListCursor_GetRow(self + 0x2bb4) * 30 - LeagueOptionsMenu_GetPage(self) * 30 * 7);
        ((s32 (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2c3c), pos);
        CursorFrame_SetSize(*(void **)(self + 0x2c3c), 66.0f, 30.0f);
    }
    if (((Obj39B5F4 *)(self + 0x2db0))->v2C() == 0) {
        LeagueOptionsMenu_ShowCursor(self, 1);
    }
    LeagueOptionsMenu_RefreshHelp(self);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void CursorFrame_SetKind(void *, s32);
extern void *CursorFrame_New(void *, s32);
extern void *Screen_GetLayer(s32, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *Picture_AddEmpty(void);
extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetLines(void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void *SurfBuilder_Create(u32);
extern void LeagueOptionsMenu_DrawTable(void *);
extern s32 League_IsSetupScene(void);
extern void *LeagueSetup_Get(void);
extern s32 LeagueSetup_GetTeamId(void);
extern void *LeagueTeamCard_New(void *, s32, s32, s32);
extern void LeagueTeamCard_ShowTeam(void *, s32);
extern void LeagueTeamCard_ShowLeagueTeam(void *, s32);
extern void LeagueTeamCard_SetName(void *, s32);
extern void LeagueOptionsMenu_BuildScrollBar(void *);
extern void LeagueOptionsMenu_ShowCursor(void *, s32);
extern void Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetRect(void *, void *);
extern void Pane_SetClipping(void *, s32);
}
extern "C" void LeagueOptionsMenu_BuildParts(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 rect[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    *(void **)(self + 0x2c40) = Screen_CreatePanel(Screen_GetLayer((s32)self, 0xc), 0);
    Pane_SetRoot(*(void **)(self + 0x2c40), 0);
    {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x96c, windowPos39A);
        ((s32 (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2c40), v);
    }
    (*(Obj3A09 **)(self + 0x2c40))->v3C(508.0f, 315.0f);
    *(void **)(self + 0x2c28) = HelpBox_New(Screen_GetLayer((s32)self, 0xb), 0x100, 0x30);
    Pane_SetRoot(*(void **)(self + 0x2c28), 0);
    {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x96c, headerPos39A);
        ((s32 (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2c28), v);
    }
    HelpBox_SetLines(*(void **)(self + 0x2c28), 2);
    *(void **)(self + 0x2c30) = ((void *(*)(void *))Picture_AddEmpty)(Screen_GetLayer((s32)self, 0xc));
    Picture_SetAutoPos(*(void **)(self + 0x2c30), 0);
    Pane_SetRoot(*(void **)(self + 0x2c30), 0);
    *(void **)(self + 0x2c2c) = SurfBuilder_Create(0x40);
    LeagueOptionsMenu_DrawTable(self);
    *(void **)(self + 0x2c34) = Picture_AddFromFile(Screen_GetLayer((s32)self, 0xc), 0x945, headerText39A, 0);
    Pane_SetRoot(*(void **)(self + 0x2c34), 0);
    {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x96c, cursorPos39A);
        ((s32 (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2c34), v);
    }
    for (s32 i = 0; i < *(s32 *)(self + 0x2bb0); i++) {
        ((void **)(self + 0x2c60))[i] = LeagueTeamCard_New(Screen_GetLayer((s32)self, 0xc), 2, 0, i);
        Pane_SetRoot(((void **)(self + 0x2c60))[i], 0);
        if (League_IsSetupScene()) {
            LeagueTeamCard_ShowTeam(((void **)(self + 0x2c60))[i], ((s32 (*)(void *, s32))LeagueSetup_GetTeamId)(LeagueSetup_Get(), i));
        } else {
            LeagueTeamCard_ShowLeagueTeam(((void **)(self + 0x2c60))[i], i);
        }
        LeagueTeamCard_SetName(((void **)(self + 0x2c60))[i], ((s32 *)(self + 0x2c78))[i]);
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x96c, playerPos39A);
        Math_CopyVec4_F118(pos, v);
        pos[0] += (f32)(i * 66);
        ((s32 (*)(void *, void *))Pane_SetPos)(((void **)(self + 0x2c60))[i], pos);
    }
    LeagueOptionsMenu_BuildScrollBar(self);
    for (s32 i = 0; i < 2; i++) {
        ((void **)(self + 0x2c38))[i] = CursorFrame_New(Screen_GetLayer((s32)self, 0xc), 0);
        if (i == 0) {
            CursorFrame_SetSize(((void **)(self + 0x2c38))[i], 65.0f, 45.0f);
            CursorFrame_SetKind(((void **)(self + 0x2c38))[i], 0);
            f32 v[4] __attribute__((aligned(16)));
            SeasonLayout_GetPicturePosition(v, 0x96c, cursorPos39A);
            ((s32 (*)(void *, void *))Pane_SetPos)(((void **)(self + 0x2c38))[i], v);
        } else {
            CursorFrame_SetSize(((void **)(self + 0x2c38))[i], 66.0f, 30.0f);
            CursorFrame_SetKind(((void **)(self + 0x2c38))[i], 2);
        }
        Pane_SetRoot(((void **)(self + 0x2c38))[i], 0);
    }
    LeagueOptionsMenu_ShowCursor(self, 0);
    {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x96c, rowPos39A);
        Math_CopyVec4_F118(pos, v);
    }
    Math_SetRect(rect, pos[0], pos[1], 85.0f + (pos[0] + (f32)(*(s32 *)(self + 0x2bb0) * 66)), 210.0f + pos[1]);
    Pane_SetRect(*(void **)(self + 0x2c30), rect);
    Pane_SetClipping(*(void **)(self + 0x2c30), 1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern void *SurfBuilder_Build(void *, s32);
extern void SurfBuilder_Clear(void *);
extern void Picture_SetData(void *, void *);
extern s32 LeagueOptionsMenu_GetSettings(void *);
extern s32 LeagueSettings_GetRunningLevel(u8 *);
extern s32 LeagueSettings_GetFieldingLevel(u8 *);
extern s32 LeagueSettings_GetBattingLevel(u8 *);
extern s32 LeagueSettings_GetPitchingLevel(u8 *);
}
struct Vec39BC18 { f32 v[4]; Vec39BC18() {} } __attribute__((aligned(16)));
extern "C" void LeagueOptionsMenu_DrawTable(void *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    s32 str;
    s32 row;
    s32 col;
    Page39A *self = (Page39A *)arg0;
    SurfBuilder_Clear(self->text);
    Math_ClearVec4(pos);
    Math_ClearVec4(pos2);
    Math_CopyVec4_F118(pos, (void *)&((Vec39BC18 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x96c, rowPos39A));
    Math_CopyVec4_F118(pos2, (void *)&((Vec39BC18 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0x96c, choicePos39A));
    for (row = 0; row < 16; row++) {
        if (row == 2) {
            SurfBuilder_AddGroupAt(self->text, 0x96c, titleText39A, (s16)pos[0], (s16)(pos[1] + (f32)(row * 30)));
        } else {
            SurfBuilder_AddFromFileAt(self->text, 0x96c, rowTexts39A[row], (s16)pos[0], (s16)(pos[1] + (f32)(row * 30)));
        }
        for (col = 0; col < self->playerCount; col++) {
            if (self->fixed[row][col] == 0) {
                switch (row) {
                case 3:
                case 4: {
                    s32 a[3] = { choice3Texts39A[0], levelTextsA39A[self->level[row][col]], levelTextsB39A[self->level[row][col]] };
                    str = a[self->pick[row][col]];
                    break;
                }
                case 5:
                case 6: {
                    s32 b[2] = { choice5Texts39A[0], levelTextsB39A[self->level[row][col]] };
                    str = b[self->pick[row][col]];
                    break;
                }
                case 8: {
                    s32 c[3] = { choice8Texts39A[0], choice8Texts39A[1], levelTextsC39A[self->level[row][col]] };
                    str = c[self->pick[row][col]];
                    break;
                }
                case 7:
                default:
                    str = self->choice[row].texts[self->pick[row][col]];
                    break;
                }
                SurfBuilder_AddFromFileAt(self->text, 0x96c, str, (s16)(pos2[0] + (f32)(col * 66)), (s16)(pos2[1] + (f32)(row * 30)));
            } else {
                u8 *p = (u8 *)LeagueOptionsMenu_GetSettings(self);
                switch (row) {
                case 2:
                    str = choice2Texts39A[self->choice[2].fixedPick];
                    break;
                case 3:
                    str = levelTextsB39A[(s8)LeagueSettings_GetRunningLevel(p)];
                    break;
                case 4:
                    str = levelTextsB39A[(s8)LeagueSettings_GetFieldingLevel(p)];
                    break;
                case 5:
                    str = levelTextsB39A[(s8)LeagueSettings_GetBattingLevel(p)];
                    break;
                case 6:
                    str = levelTextsB39A[(s8)LeagueSettings_GetPitchingLevel(p)];
                    break;
                case 7:
                    str = choice7Texts39A[self->choice[7].fixedPick];
                    break;
                }
                SurfBuilder_AddFromFileAt(self->text, 0x96c, str, (s16)(pos2[0] + (f32)(col * 66)), (s16)(pos2[1] + (f32)(row * 30)));
                SurfBuilder_AddFromFileAt(self->text, 0x96c, markText39A, (s16)(pos2[0] + (f32)(col * 66)), (s16)(pos2[1] + (f32)(row * 30)));
            }
        }
    }
    Picture_SetData(self->picture, SurfBuilder_Build(self->text, 1));
}
#pragma cplusplus reset




extern "C" void *ScrollBar_Add(void *, s32, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
extern "C" void LeagueOptionsMenu_BuildScrollBar(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    SeasonLayout_GetPicturePosition(c, 0x96C, scrollTop39A);
    Math_CopyVec4_F118(a, c);
    SeasonLayout_GetPicturePosition(d, 0x96C, scrollBottom39A);
    Math_CopyVec4_F118(b, d);
    M2C_FIELD(arg0, void **, 0x2C44) = ScrollBar_Add(arg0, (s32)Screen_GetLayer((s32)arg0, 0xC), 0x10, 7, 6, (s32)(b[1] - a[1]), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(M2C_FIELD(arg0, void **, 0x2C44)), 0);
    ScrollBar_SetPos(M2C_FIELD(arg0, void **, 0x2C44), a[0], a[1]);
}

extern "C" void LeagueOptionsMenu_ApplyControlChoice(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1;
    s32 v = p[0x2CF0];
    if (v == 4) {
        p[0x2CF6] = 1;
        p[0x2D2C] = 1;
        p[0x2D20] = 0;
        p[0x2D38] = 2;
    } else {
        p[0x2CF6] = 0;
        p[0x2D2C] = 0;
        p[0x2D20] = 2;
        p[0x2D38] = 0;
    }
    LeagueOptionsMenu_RefreshFixedRows(arg0, arg1);
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueOptionsMenu_RefreshFixedRows(void *base, s32 arg1) {
    u8 *arg0 = (u8 *)base;
    u8 *q;
    u8 *r;
    s32 v = 0;
    s32 i;
    s32 c = arg0[arg1 + 0x2CF0];
    if (c == 4) {
        v = 1;
    }
    q = arg0 + arg1;
    r = q;
    for (i = 0; i < 16; i++) {
        if (arg0[i * 16 + 0x2E3C] != 0) {
            if (i == 2 && Input_IsRumbleEnabled(0) == 0) {
                q[0x2C9C] = 1;
            } else {
                r[i * 6 + 0x2C90] = v;
            }
        }
    }
}

#pragma cplusplus on
extern "C" void LeagueOptionsMenu_StepChoice(char *arg0, s32 arg1, s32 arg2) {
    extern void Input_TestRumble(s32);
    char *q;
    if (Input_GetControllerType(0) == 1 && arg1 == 0 && (arg0 + arg1 * 6)[arg2 + 0x2CF0] == 1) {
        (arg0 + arg1 * 6)[arg2 + 0x2CF0] = 4;
    } else {
        q = arg0 + arg1 * 6;
        q[arg2 + 0x2CF0] = ((signed char)q[arg2 + 0x2CF0] + 1) % *(s16 *)(arg0 + arg1 * 16 + 0x2E40);
        if (arg1 == 2 && q[arg2 + 0x2CF0] == 1) {
            Input_TestRumble(0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
void LeagueOptionsMenu_StepLevel(char *arg0, int arg1, int arg2, unsigned int arg3) {
    char *q = arg0 + arg1 * 6;
    q[arg2 + 0x2D50] = ((signed char)q[arg2 + 0x2D50] + 1) % arg3;
}

void LeagueOptionsMenu_RefreshHelp(void *p0) {
    extern u32 ListCursor_GetRow(void *);
    extern u32 ListCursor_GetColumn(void *);
    extern void HelpBox_SetText(void *, void *);
    u8 *arg0 = (u8 *)p0;
    s32 v = 0;
    if (LeagueOptionsMenu_GetFocus(arg0) == 1 && ListCursor_GetColumn(arg0 + 0x2BB4) != 0) {
        s32 a = ListCursor_GetColumn(arg0 + 0x2BB4) - 1;
        s32 b = ListCursor_GetRow(arg0 + 0x2BB4);
        u8 *row = arg0 + b * 6;
        if (row[a + 0x2C90] != 0) {
            if ((u32)(b - 2) <= 5) {
                u8 *q = arg0 + b * 16;
                v = (*(s32 **)(q + 0x2E38))[*(s16 *)(q + 0x2E3E)];
            }
        } else {
            v = (*(s32 **)(arg0 + b * 16 + 0x2E38))[(s8)row[a + 0x2CF0]];
        }
    }
    HelpBox_SetText(*(void **)(arg0 + 0x2C28), Text_GetSeasonText(0x26, v));
}

#pragma cplusplus on
extern "C" void LeagueOptionsMenu_ShowCursor(void *arg0, s32 arg1) {
    char *p = (char *)arg0;
    int i;
    for (i = 0; i < 2; i++) {
        (*(V39 **)(p + 0x2C38))->v2(0);
        p += 4;
    }
    if (arg1 != 0) {
        (*(V39 **)((char *)arg0 + LeagueOptionsMenu_GetFocus(arg0) * 4 + 0x2C38))->v2(1);
    }
}
#pragma cplusplus reset
void *LeagueFielderMenu_New(void *arg0) {
    void *p = Memory_New(0x3260);
    if (p != 0) {
        p = LeagueFielderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma dont_inline reset

extern void *lbl_1_data_12A570[];
extern void FielderMenu_Create(void*);
void* LeagueFielderMenu_Create(void* arg0) {
    FielderMenu_Create(arg0);
    *(void**)arg0 = ((u8 *)lbl_1_data_12A570);
    return arg0;
}

extern void FielderMenu_Destroy(void *, int);
s32 LeagueFielderMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FielderMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

Unk8003E330 *LeaguePreMatchMenu_Create(Unk8003E330 *);
void LeagueFielderMenu_Init(void *arg0) {
    void FielderMenu_Init(void *);
    void *FielderMenu_GetOptionFlags(void *);
    void fn_1_1F7344(void *, s32);
    FielderMenu_Init(arg0);
    fn_1_1F7344(FielderMenu_GetOptionFlags(arg0), 0);
}

#pragma cplusplus on
extern "C" s32 LeagueFielderMenu_SelectOption(Obj391 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0xAD, 2);
        break;
    case 1:
        arg0->vfC0(0xAF, 2);
        break;
    case 2:
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LeagueFielderMenu_GoBack(Obj391 *arg0) {
    arg0->vfC0(0xAD, 2);
    return 1;
}
#pragma cplusplus reset

void *LeaguePreMatchMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x3180);
    if (p != NULL) {
        p = LeaguePreMatchMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_12A6B0[];
extern void PreMatchMenu_Create(void*);
Unk8003E330* LeaguePreMatchMenu_Create(Unk8003E330* arg0) {
    PreMatchMenu_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_12A6B0);
    return arg0;
}

extern void PreMatchMenu_Destroy(void *, int);
s32 LeaguePreMatchMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PreMatchMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void PreMatchMenu_Init(void);
extern void Scene_ForgetAfter(void *, s32);
extern void *PreMatchMenu_GetFlags(void *);
extern void PreMatchMenu_SetPresetIconVisible(void *, s32);
void LeaguePreMatchMenu_Init(void *arg0) {
    PreMatchMenu_Init();
    Scene_ForgetAfter(Scene_GetManager(), 0xB1);
    PreMatchMenu_SetPresetIconVisible(PreMatchMenu_GetFlags(arg0), 0);
}

#pragma cplusplus on
extern "C" s32 Match_GetControlMode(void);
extern "C" void Match_SetMenuSide(s32);
extern "C" s32 LeaguePreMatchMenu_SelectOption(void *arg0, s32 arg1) {
    V38FE10 *self = (V38FE10 *)arg0;
    switch (arg1) {
    case 0:
        self->vC0(0x8A, 0);
        break;
    case 1:
        self->vC0(0xAD, 0);
        if (Match_GetControlMode() != 1) {
            Match_SetMenuSide(0);
        } else if (*(s32 *)((u8 *)arg0 + 0x3174) == 0) {
            Match_SetMenuSide(0);
        } else {
            Match_SetMenuSide(1);
        }
        break;
    case 2:
        self->vC0(0xB2, 0);
        break;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LeaguePreMatchMenu_GoBack(Obj391 *arg0) {
    if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
        return 0;
    }
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

void *LeagueMatchOptionsMenu_New(void *arg0) {
    void *p = Memory_New(0x3190);
    if (p != NULL) {
        p = LeagueMatchOptionsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void** LeagueMatchOptionsMenu_Create(void** arg0) {
    MatchOptionsMenu_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_12A7A8);
    return arg0;
}

extern void MatchOptionsMenu_Destroy(void *, int);
s32 LeagueMatchOptionsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        MatchOptionsMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LeagueMatchOptionsMenu_ApplySettings(void *arg0) {
    u8 buf[0x20];
    s32 i;
    for (i = 0; i < 2; i++) {
        MatchOptionsMenu_ReadSideOptions(arg0, i, buf);
        Match_SetOptions(i, buf);
        Match_SetOptionPreset(i, MatchOptionsMenu_GetPresetChoice(arg0, i));
    }
}

void *LeaguePitcherMenu_New(void *arg0) {
    void *p = Memory_New(0x31B0);
    if (p != NULL) {
        p = LeaguePitcherMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

Unk8003E330* LeaguePitcherMenu_Create(register Unk8003E330* arg0) {
    PitcherMenu_Create(arg0);
    arg0->unk0 = &((u8 *)lbl_1_data_12A8B0)[0];
    return arg0;
}

extern void PitcherMenu_Destroy(void *, int);
s32 LeaguePitcherMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PitcherMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LeaguePitcherMenu_Init(void *arg0) {
    void PitcherMenu_Init(void *);
    void *PitcherMenu_GetOptionFlags(void *);
    void fn_1_1FA404(void *, s32);
    PitcherMenu_Init(arg0);
    fn_1_1FA404(PitcherMenu_GetOptionFlags(arg0), 0);
}

#pragma cplusplus on
extern "C" s32 LeaguePitcherMenu_SelectOption(Obj391 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0xAD, 2);
        break;
    case 1:
        arg0->vfC0(0xAE, 2);
        break;
    case 2:
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

extern Unk8003E330 *LeagueFormationMenu_Create(Unk8003E330 *, s32);
#pragma cplusplus on
extern "C" s32 LeaguePitcherMenu_GoBack(Obj391 *arg0) {
    arg0->vfC0(0xAD, 2);
    return 1;
}
#pragma cplusplus reset

void *LeagueFormationMenu_New(void *arg0) {
    Unk8003E330 *p = (Unk8003E330 *)Memory_New(0x5CE0);
    if (p != NULL) {
        p = LeagueFormationMenu_Create(p, (s32)arg0);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus reset

extern Unk8003E330 *LeagueFormationMenu_Create(Unk8003E330 *, s32);
extern void *lbl_1_data_12A9B8[];
extern void FormationMenu_Create(void *, s32);
Unk8003E330 *LeagueFormationMenu_Create(Unk8003E330 *arg0, s32 arg1) {
    FormationMenu_Create(arg0, arg1 != 0);
    arg0->unk0 = ((u8 *)lbl_1_data_12A9B8);
    return arg0;
}

extern void FormationMenu_Destroy(void *, int);
s32 LeagueFormationMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FormationMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void Defense_SetCustomFormationStep(void *, u8, s32, s32, u8 *);
extern void ModeFormations_Store(void);
extern void FormationMenu_UpdateSaving(void *);
void LeagueFormationMenu_UpdateSaving(u8 *arg0) {
    s32 i;
    if (arg0[0x2954] != 0) {
        for (i = 0; i < 7; i++) {
            u8 a[2];
            u8 b[2];
            a[0] = arg0[0x2938 + i * 2];
            a[1] = arg0[0x2939 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x176, arg0[0x2955], 0, i, a);
            b[0] = arg0[0x2946 + i * 2];
            b[1] = arg0[0x2947 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x176, arg0[0x2955], 1, i, b);
        }
        for (i = 0; i < 7; i++) {
            u8 a[2];
            u8 b[2];
            a[0] = arg0[0x2938 + i * 2];
            a[1] = arg0[0x2939 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x1ae, arg0[0x2955], 0, i, a);
            b[0] = arg0[0x2946 + i * 2];
            b[1] = arg0[0x2947 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x1ae, arg0[0x2955], 1, i, b);
        }
        ModeFormations_Store();
        Screen_SetState(arg0, 7);
    } else {
        FormationMenu_UpdateSaving(arg0);
    }
}

void *LeagueFormationMenu_GetFirstFormation(void) {
    return ModeFormations_GetFirst();
}

extern void ModeFormations_GetSecond(void);
extern void *ModeFormations_GetFirst(void);
extern s32 Match_GetControlMode(void);
extern void Match_SetMenuSide(s32);
void LeagueFormationMenu_GetSecondFormation(void) {
    ModeFormations_GetSecond();
}

void *LeagueOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x4040);
    if (p != 0) {
        p = LeagueOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void** LeagueOrderMenu_Create(void** arg0) {
    OrderMenu_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_12AAA0);
    return arg0;
}

extern void OrderMenu_Destroy(void *, int);
s32 LeagueOrderMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        OrderMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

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
void LeagueOrderMenu_Init(void *arg0) {
    void OrderMenu_Init(void *);
    void *OrderMenu_GetFlags(void *);
    void OrderMenu_SetMinorsTabVisible(void *, s32);
    OrderMenu_Init(arg0);
    OrderMenu_SetMinorsTabVisible(OrderMenu_GetFlags(arg0), 0);
}

#pragma cplusplus on
extern "C" s32 LeagueOrderMenu_SelectOption(V39D05C *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (Match_GetControlMode() != 1) {
            if (Match_GetMenuSide() == 0) {
                arg0->vfC0(0xAD, 2);
            } else {
                arg0->vfC0(0x1A1, 0);
            }
        } else {
            arg0->vfC0(0x1A1, 0);
        }
        Match_SwitchMenuSide();
        break;
    case 1:
        arg0->vfC0(0xAE, 2);
        break;
    case 2:
        arg0->vfC0(0xAF, 2);
        break;
    case 4:
        arg0->vfC0(0xB0, 0);
        break;
    }
    return 1;
}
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
extern "C" s32 LeagueOrderMenu_GoBack(VObj39D *arg0) {
    if (Match_GetControlMode() != 1) {
        if (arg0->vfDC() == 0) {
            arg0->vfC0(0x1A1, 0);
        } else {
            Match_SetMenuSide(0);
            arg0->vfC0(0xAD, 2);
        }
    } else {
        arg0->vfC0(0x1A1, 0);
    }
    return 1;
}

extern "C" s32 LeagueOrderMenu_IsCpuSide(VObj39D *arg0) {
    s32 r = 0;
    if (arg0->vfDC() == 0) {
        r = 1;
    } else if (arg0->vfDC() == 1 && Match_GetControlMode() == 1) {
        r = 1;
    }
    return r == 0;
}

#pragma cplusplus reset

Unk8003E330* LeaguePointsScreen_Create(Unk8003E330* arg0) {
    PointsScreen_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_12ABA0);
    return arg0;
}

extern void PointsScreen_Destroy(void *, int);
s32 LeaguePointsScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PointsScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeaguePointsScreen_New(void *arg0) {
    void *p = Memory_New(0x3C60);
    if (p != 0) {
        p = LeaguePointsScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void LeaguePointsScreen_GetPoints(void) {
    extern s32 EarnedPoints_Get(void);
    EarnedPoints_Get();
}

void LeaguePointsScreen_GoToNextScene(void) {
    extern s32 Scene_GetCurrent(void *);
    extern s32 Scene_GetPrevious(void *);
    extern void Scene_RequestChange(void *, s32);
    extern void EarnedPoints_Clear(void);
    s32 r;
    if (Scene_GetCurrent(Scene_GetManager()) == 0xBB) {
        r = 0x1A1;
    } else {
        switch (Scene_GetPrevious(Scene_GetManager())) {
        case 0x90:
        case 0x83:
        case 0xB7:
            r = 5;
            break;
        case 0xBC:
            r = 0x80;
            break;
        default:
            r = 5;
            break;
        }
    }
    Scene_RequestChange(Scene_GetManager(), r);
    EarnedPoints_Clear();
}

u32* LeagueMatch_Create(u32* arg0) {
    u32 table;
    ModeMatch_Create(arg0);
    table = (u32)&((u8 *)lbl_1_data_12AC88)[0];
    *arg0 = table;
    return arg0;
}

extern void ModeMatch_Destroy(void *, int);
extern void League_StoreMatchResult(void *, void *, s32);
extern void League_LoadTeamStats(void *, s32);
extern s32 League_CountHeadToHeadGames(u8, u8);
s32 LeagueMatch_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ModeMatch_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LeagueMatch_LoadStats(void *arg0, void *arg1, void *arg2) {
    League_LoadTeamStats(arg1, 0);
    League_LoadTeamStats(arg2, 1);
}

void LeagueMatch_StoreTie(void *arg0, void *arg1, void *arg2) {
    League_StoreMatchResult(arg1, arg2, 2);
}

void LeagueMatch_Store(void *arg0, void *arg1, void *arg2, s32 arg3) {
    League_StoreMatchResult(arg1, arg2, arg3);
}

u8 LeagueMatch_GetSeriesGame(void *arg0, s32 arg1, u8 arg2, u8 arg3) {
    switch (arg1) {
    case 0x10:
        return League_CountHeadToHeadGames(arg2, arg3);
    case 0x11:
        return 0;
    default:
        return 0;
    }
}

s32 Team_IsMlb(void *);
s32 Team_IsArrange(void *);
void LeagueSave_LoadTeamPlayers(void *, void *, void *);
s32 LeagueMatch_GetKind(void) {
    switch (League_GetKind()) {
    case 0:
        return 0x10;
    case 1:
        return 0x11;
    default:
        return 0x12;
    }
}

void ModeMatch_StoreTeams(void) {
}

int fn_1_39D5D4(void) { return 1; }

int ModeMatch_CountsForStats(void) { return 1; }

void fn_1_39D5E4(void) {
}

void League_LoadTeamPlayers(void *arg0, void *arg1) {
    if (Team_IsMlb(arg1) != 0 || Team_IsArrange(arg1) != 0) {
        LeagueSave_LoadTeamPlayers(LeagueSave_Get(), arg0, arg1);
    }
}
void League_FindPlayerTeam(s32 n, s32 *a, s32 *b) {
    s32 base;
    s32 i;
    *a = 0x2C;
    *b = -1;
    for (i = 0; i < 6; i++) {
        s32 lo = 0x1771 + i * 0x28;
        s32 hi = lo + 0x27;
        if (n >= lo && n <= hi) {
            *a = i;
            base = lo;
            break;
        }
    }
    if (*a != 0x2C) {
        *b = n - base;
        if ((u32)*b <= 0x27) return;
    }
}


extern void *lbl_1_data_12ACC8[];
extern void* InjuryRules_Create(void*);
void* LeagueInjury_Create(void* arg0) {
    void* table = ((u8 *)lbl_1_data_12ACC8);
    InjuryRules_Create(arg0);
    M2C_FIELD(arg0, void**, 0) = table;
    return arg0;
}


void* InjuryRules_Create(void* arg0) {
    Unk8003E330* self = arg0;
    InjuryRules_InitBase(self);
    self->unk0 = lbl_1_data_12AD08;
    return self;
}

extern s32 Random_GetBelow(s32);
extern void *lbl_1_data_12AD48[];
void InjuryRules_InitBase(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_12AD48);
}

#pragma dont_inline on
s32 LeagueInjury_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        InjuryRules_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void*)arg0);
    }
    return arg0;
}

void LeagueInjury_AnnounceHealed(void *arg0, void *arg1, u8 *arg2) {
    Unk39D930 s;
    InjuryRecord_Init(s.obj);
    AwardEntry_LoadPlayerClubDetails(s.obj, arg1);
    memcpy(s.tail, arg2 + 4, 4);
    *(u32 *)s.tail &= 0xFF00FFFF;
    MatchPlayerRecordCache_Add(MatchPlayerRecordCache_Get(), s.obj);
}

void *InjuryRecord_Init(void *arg0) {
    AwardEntry_InitExtendedEntry(arg0);
    InjuryRecord_InitInjury((u8 *)arg0 + 0x24);
    return arg0;
}

typedef struct { u32 hi : 4; u32 lo : 28; } Unk39D8EC;
void InjuryRecord_InitInjury(void *arg0) {
    Unk39D8EC *p = arg0;
    p->hi = 0;
    p->lo = 0;
}

void InjuryRecordList_Add(void *arg0, void *arg1);
void MatchPlayerRecordCache_Add(void *arg0, void *arg1) {
    InjuryRecordList_Add((u8 *)arg0 + 4, arg1);
}
void InjuryRecordList_Add(void *arg0, void *arg1) {
    InjuryRecordStore_Push((u8 *)arg0, arg1);
}


#pragma dont_inline reset

void* League_GetSettings(void);
extern void LeagueSettings_GetInjuries(void*);
void LeagueInjury_IsOn(void) { LeagueSettings_GetInjuries(League_GetSettings()); }

void LeagueInjury_AnnounceNew(void *arg0, void *arg1, void *arg2) {
    Unk39D930 s;
    InjuryRecord_Init(s.obj);
    AwardEntry_LoadPlayerClubDetails(s.obj, arg2);
    memcpy(s.tail, arg1, 4);
    MatchPlayerRecordCache_Add(MatchPlayerRecordCache_Get(), s.obj);
}

void LeagueInjury_RollChance(void) {
    Random_GetBelow(0x50);
}

int fn_1_39D99C(void) { return 1; }

s32 InjuryRules_HealsFaster(void) { return 0; }

void InjuryRules_AdjustChance(void) {}

s32 fn_1_39D9B0(void) { return 0; }

int InjuryRules_IsSeasonTime(void) { return 1; }

int InjuryRules_CanHappen(void) { return 1; }

void InjuryRules_AnnounceVeryLong(void) {}

void InjuryRules_AnnounceLong(void) {}

void InjuryRules_AnnounceListEnd(void) {
}

s32 InjuryRules_RollChance(void) { return 0; }

s32 fn_1_39D9DC(void) { return 0; }

int InjuryRules_IsOn(void) { return 1; }

void InjuryRules_AnnounceNew(void) {
}

void InjuryRules_AnnounceHealed(void) {
}

extern void *InjuryRecord_Copy();
extern int InjuryRecordStore_AddChunk(void *);
int InjuryRecordStore_Push(void *arg0) {
    InjuryRecord_Copy((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x28 + 12);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        InjuryRecordStore_AddChunk(arg0);
    }
    return 1;
}

int InjuryRecordStore_AddChunk(void *arg0) {
    extern void *InjuryRecordChunk_Create(u8 *);
    void *node = (void *)Memory_NewInHeap(0xA0C, 1);
    if (node != 0) {
        node = InjuryRecordChunk_Create(node);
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

void *InjuryRecordChunk_Create(u8 *self) {
    u8 *end = self + 0xA0C;
    u8 *p = self + 0xC;
    *(void **)self = ((u8 *)lbl_1_data_12AD54);
    do {
        InjuryRecord_Init(p);
        p += 0x28;
    } while (p < end);
    *(u8 **)(self + 8) = self;
    *(u8 **)(self + 4) = self;
    return self;
}

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
extern void *lbl_1_data_12AD54[];
#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};
#pragma cplusplus reset
void *InjuryRecord_Init(void *);
void *AwardEntry_CopyTeamEntry_39DC3C(void *, void *);
void *AwardEntry_CopyPlayerEntry(u8 *dst, u8 *src);
void *AwardEntry_CopyExtendedEntry(u8 *dst, u8 *src);
void *InjuryRecord_Copy(u8 *dst, u8 *src) {
    AwardEntry_CopyExtendedEntry(dst, src);
    *(u32 *)(dst + 0x24) = *(u32 *)(src + 0x24);
    return dst;
}

void *AwardEntry_CopyExtendedEntry(u8 *dst, u8 *src) {
    AwardEntry_CopyPlayerEntry(dst, src);
    dst[0x20] = src[0x20];
    dst[0x21] = src[0x21];
    dst[0x22] = src[0x22];
    return dst;
}

void *AwardEntry_CopyPlayerEntry(u8 *dst, u8 *src) {
    AwardEntry_CopyTeamEntry_39DC3C(dst, src);
    *(u16 *)(dst + 0x1C) = *(u16 *)(src + 0x1C);
    *(u16 *)(dst + 0x1E) = *(u16 *)(src + 0x1E);
    return dst;
}

void *AwardEntry_CopyTeamEntry_39DC3C(void *arg0, void *arg1) {
    extern void *SeasonPlayerRecord_Copy_39DC80(void *, void *);
    u8 *src = arg1;
    u8 *dst = arg0;
    SeasonPlayerRecord_Copy_39DC80(dst, src);
    *(u32 *)(dst + 0x18) = *(u32 *)(src + 0x18);
    return dst;
}

void *SeasonPlayerRecord_Copy_39DC80(void *__restrict arg0, void *__restrict arg1) {
    u16 *__restrict d = arg0;
    u16 *__restrict s = arg1;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    ((u8 *)d)[0x14] = ((u8 *)s)[0x14];
    ((u8 *)d)[0x15] = ((u8 *)s)[0x15];
    return d;
}

#pragma cplusplus on
extern "C" void *InjuryRecordChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_12AD54);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void League_ClearPlayerStats(void) {
    extern void *memset(void *, int, unsigned long);
    s32 n = 0x1771 - gPlayerSeasonStatsFirstId;
    if (n < 0) {
        n = 0;
    }
    memset((void *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * n), 0, 0x96A0);
}

void* LeagueGameMode_Create(void* arg0) {
    GameMode_Create(arg0);
    M2C_FIELD(arg0, void**, 0) = ((u8 *)lbl_1_data_12AD60);
    return arg0;
}

extern void GameMode_Destroy(void *, int);
s32 Roster_FindPlayerSlotIndex(void *);
void *Roster_GetSlot(void *, s32);
s32 LeagueGameMode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GameMode_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void PackedPlayer_CalcAgeOnDate(s32, s32, s32, void *);
void LeagueGameMode_GetAge(void *arg0, void *arg1) {
    PackedPlayer_CalcAgeOnDate(2008, 7, 4, arg1);
}

void Player_CalcAgeOnDate(s32, s32, s32, void *);
void LeagueGameMode_GetLooseAge(void *arg0, void *arg1) {
    Player_CalcAgeOnDate(2008, 7, 4, arg1);
}

void Player_CalcAge(s32, s32, s32, void *, void *, void *);
void LeagueGameMode_CalcAge(void *arg0, void *arg1, void *arg2, void *arg3) {
    Player_CalcAge(2008, 7, 4, arg1, arg2, arg3);
}

void LeagueGameMode_GetDate(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    *arg3 = League_GetDay() + 1;
}

s32 LeagueGameMode_GetPlayerTeam(void *arg0, s32 arg1) {
    extern s32 League_GetTeamCount();
    if (arg1 == 0 || arg1 > League_GetTeamCount() * 40 + 6001) {
        return 44;
    }
    return (arg1 - 6001) / 40;
}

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
extern "C" u32 LeagueGameMode_FindSlotIndex(VCls39DF44 *arg0, u32 arg1) {
    void *p = arg0->vf24();
    u32 n = Roster_CountPlayers();
    u32 i;
    for (i = 0; i < n; i++) {
        if (arg1 == Roster_GetPlayerIdAt(p, i, 1)) return i;
    }
    return 0;
}
#pragma cplusplus reset

void LeagueGameMode_GetUserTeam(void) { League_GetManagedTeam(); }

#pragma cplusplus on
extern "C" void LeagueGameMode_GetUserClub(VCls39DF44 *arg0) {
    arg0->vf28();
    LeagueTeam_GetTeamId();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueGameMode_GetRosterSlot(void *arg0, void *arg1) {
    s32 temp = Roster_FindPlayerSlotIndex(arg1);
    Roster_GetSlot(((Unk39E010Cls *)arg0)->vf8(arg1), temp);
}
#pragma cplusplus reset
void LeaguePlayoff_ClearTeams(void);
void LeaguePlayoff_ClearPlayed(void);
void LeaguePlayoff_ClearMatches(void);
void League_SetMatchIndex(void *);
void LeaguePlayoff_Reset(void) {
    LeaguePlayoff_ClearTeams();
    LeaguePlayoff_ClearPlayed();
    LeaguePlayoff_ClearMatches();
}

extern u32 gLeaguePlayoffRound;
void LeaguePlayoff_SetCurrentMatch(u32 arg0, void *arg1) {
    gLeaguePlayoffRound = arg0;
    League_SetMatchIndex(arg1);
}

#pragma dont_inline on
void LeaguePlayoff_GetCurrentMatch(u32 *arg0, void **arg1) {
    *arg0 = gLeaguePlayoffRound;
    *arg1 = League_GetMatchIndex();
}

void LeaguePlayoff_GetMatchTeams(void *arg0, void *arg1, u32 *arg2, u32 *arg3) {
    u32 *p = (u32 *)LeaguePlayoff_GetMatch();
    *arg2 = p[1];
    *arg3 = p[3];
}
#pragma peephole off
s32 LeaguePlayoff_HasMatch(s32 a, s32 b_, s32 c_) {
    u32 b = (u32)b_;
    u32 c = (u32)c_;
    if ((u32)(a - 2) > 4) return 0;
    if (b > 2) return 0;
    if (c > 1) return 0;
    if ((s32)b >= (a - 1) / 2 + 1) return 0;
    switch (a) {
    case 2:
        return c == 0;
    case 3:
        return c == 0;
    case 4:
        switch ((s32)b) {
        case 0: return 1;
        case 1: return c == 0;
        default: return 0;
        }
    case 5:
        switch ((s32)b) {
        case 0: return 1;
        case 1: return c == 0;
        case 2: return c == 0;
        default: return 0;
        }
    case 6:
        switch ((s32)b) {
        case 0: return 1;
        case 1: return 1;
        case 2: return c == 0;
        default: return 0;
        }
    }
    return 0;
}
#pragma peephole reset


s32 LeaguePlayoff_GetFinalRound(u32 arg0) {
    if (arg0 - 2 > 4) {
        return -1;
    }
    if (arg0 - 3 > 1) {
        if (arg0 - 5 > 1) {
            return arg0 != 2 ? -1 : 0;
        }
    } else {
        return 1;
    }
    return 2;
}

s32 LeaguePlayoff_IsFinalMatch(void) {
    s32 r;
    u32 g;
    s32 v = LeaguePlayoff_GetTeamCount();
    if (v < 2 || v > 6) {
        r = -1;
    } else {
        switch (v) {
        case 2:
            r = 0;
            break;
        case 3:
        case 4:
            r = 1;
            break;
        case 5:
        case 6:
            r = 2;
            break;
        default:
            r = -1;
            break;
        }
    }
    g = gLeaguePlayoffRound;
    League_GetMatchIndex();
    return r == g;
}

void LeaguePlayoff_SetMatch(s32 arg0, s32 arg1, const Unk399118 *arg2) {
    s32 idx;
    u8 *p;
    if ((u32)arg0 > 2) {
        idx = -1;
    } else {
        idx = -1;
        if ((u32)arg1 <= 1) {
            idx = arg1 + arg0 * 2;
        }
    }
    if (idx >= 0) {
        p = (u8 *)League_GetSaveData() + idx * 0x1c;
        *(u8 *)(p + 0x3d58) = arg2->unk0;
        *(s32 *)(p + 0x3d5c) = arg2->unk4;
        *(s32 *)(p + 0x3d60) = arg2->unk8;
        *(s32 *)(p + 0x3d64) = arg2->unkC;
        *(s32 *)(p + 0x3d68) = arg2->unk10;
        *(s32 *)(p + 0x3d6c) = arg2->unk14;
        *(s32 *)(p + 0x3d70) = arg2->unk18;
    }
}

Unk399118 *LeaguePlayoff_GetMatch(s32 arg0, s32 arg1) {
    s32 idx;
    if ((u32)arg0 > 2) {
        idx = -1;
    } else {
        idx = -1;
        if ((u32)arg1 <= 1) {
            idx = arg1 + arg0 * 2;
        }
    }
    return (Unk399118 *)((u8 *)League_GetSaveData() + idx * 0x1c + 0x3d58);
}

void LeaguePlayoff_ClearMatches(void) {
    s32 off;
    s32 i;
    for (i = 0, off = 0; i < 5; i++, off += 0x1c) {
        u8 *p = (u8 *)League_GetSaveData() + off;
        *(u8 *)(p + 0x3d58) = 0;
        *(s32 *)(p + 0x3d5c) = 0x2c;
        *(s32 *)(p + 0x3d60) = -1;
        *(s32 *)(p + 0x3d64) = 0x2c;
        *(s32 *)(p + 0x3d68) = -1;
        *(s32 *)(p + 0x3d6c) = 0x2c;
        *(s32 *)(p + 0x3d70) = 2;
    }
}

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
s32 LeaguePlayoff_IsOver(void) {
    s32 idx;
    s32 j;
    s32 base;
    s32 i;
    for (i = 0, base = 0; i < 3; i++, base += 2) {
        s32 rowok;
        j = 0;
        do {
            if (LeaguePlayoff_HasMatch(*(s32 *)((u8 *)League_GetSaveData() + 0x3d50), i, j) != 0) {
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
                    u8 *p = (u8 *)League_GetSaveData();
                    ok = !!(((1 << idx) & p[0x3d55]));
                }
                if (!ok) {
                    rowok = 0;
                    goto done;
                }
            }
            j++;
        } while (j < 2);
        rowok = 1;
done:
        if (!rowok) return 0;
    }
    return 1;
}

#pragma optimize_for_size reset
void LeaguePlayoff_SetTeam(void *arg0, u32 arg1) {
    if (arg1 <= 5) {
        *(void **)((u8 *)League_GetSaveData() + arg1 * 4 + 0x3D38) = arg0;
    }
}

s32 LeaguePlayoff_GetTeam(u32 arg0) {
    if (arg0 > 5) {
        return 0x2C;
    }
    return *(s32 *)((u8 *)League_GetSaveData() + arg0 * 4 + 0x3D38);
}

void LeaguePlayoff_ClearTeams(void) {
    s32 off = 0;
    s32 i;
    u8 *p;
    for (i = 0; i < 6; i++) {
        p = League_GetSaveData();
        *(s32 *)(p + off + 0x3D38) = 0x2C;
        off += 4;
    }
    p = League_GetSaveData();
    *(s32 *)(p + 0x3D50) = 0;
}

void LeaguePlayoff_SetTeamCount(s32 arg0) {
    *(s32 *)((u8 *)League_GetSaveData() + 0x3D50) = arg0;
}

s32 LeaguePlayoff_GetTeamCount(void) {
    return *(s32 *)((u8 *)League_GetSaveData() + 0x3D50);
}

extern void *LeaguePlayoffMenu_Create(void *, int);
void LeaguePlayoff_ClearPlayed(void) {
    u8 *p = League_GetSaveData();
    p[0x3D55] = 0;
}

void LeaguePlayoff_MarkPlayed(s32 arg0, s32 arg1) {
    s32 idx;
    u8 *p;
    if ((u32)arg0 > 2) {
        idx = -1;
    } else {
        idx = -1;
        if ((u32)arg1 <= 1) {
            idx = arg1 + arg0 * 2;
        }
    }
    if (idx >= 0) {
        p = League_GetSaveData();
        p[0x3D55] = p[0x3D55] | (1 << idx);
    }
}

#pragma dont_inline reset

extern void *LeaguePlayoffMenu_NewWithMode(void *, int);
void LeaguePlayoffMenu_New(void *arg0) {
    LeaguePlayoffMenu_NewWithMode(arg0, 0);
}

void LeaguePlayoffMenu_NewViewer(void *arg0) {
    LeaguePlayoffMenu_NewWithMode(arg0, 1);
}

void *LeaguePlayoffMenu_NewWithMode(void *arg0, int arg1) {
    void *p = Memory_New(0x2CB0);
    if (p != 0) {
        p = LeaguePlayoffMenu_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern char lbl_1_data_12B228[];
#pragma opt_unroll_loops off
#pragma function_align 4
#pragma opt_unroll_loops off

extern void FielderMenu_ApplySwap(void);
extern void FielderMenu_Build(void);
extern void FielderMenu_BuildParts(void);
extern void FielderMenu_BuildTopButtons(void);
extern void FielderMenu_CanScrollDown(void);
extern void FielderMenu_CanScrollUp(void);
extern void FielderMenu_CanSwapPlayers(void);
extern void FielderMenu_CanSwapPositions(void);
extern void FielderMenu_ClampBenchRow(void);
extern void FielderMenu_DrawCursor(void);
extern void FielderMenu_EndScroll(void);
extern void FielderMenu_FillLists(void);
extern void FielderMenu_GetFocusedPlayer(void);
extern void FielderMenu_GetPickedPlayer(void);
extern void FielderMenu_LoadFiles(void);
extern void FielderMenu_MoveDown(void);
extern void FielderMenu_MoveLeft(void);
extern void FielderMenu_MoveRight(void);
extern void FielderMenu_MoveUp(void);
extern void FielderMenu_PressAccept(void);
extern void FielderMenu_PressCancel(void);
extern void FielderMenu_Refresh(void);
extern void FielderMenu_Release(void);
extern void FielderMenu_SetupMarks(void);
extern void FielderMenu_Update(void);
extern void FielderMenu_UpdateList(void);
extern void FielderMenu_UpdateTopButtons(void);
extern void FormationMenu_Build(void);
extern void FormationMenu_HideCursor(void);
extern void FormationMenu_LoadFiles(void);
extern void FormationMenu_ShowCursor(void);
extern void FormationMenu_Update(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MatchOptionsMenu_Build(void);
extern void MatchOptionsMenu_BuildParts(void);
extern void MatchOptionsMenu_ChooseLayoutMode(void);
extern void MatchOptionsMenu_CommitAndLeave(void);
extern void MatchOptionsMenu_Init(void);
extern void MatchOptionsMenu_IsExtraStepDone(void);
extern void MatchOptionsMenu_LoadFiles(void);
extern void MatchOptionsMenu_LoadSettings(void);
extern void MatchOptionsMenu_Refresh(void);
extern void MatchOptionsMenu_RefreshSide(void);
extern void MatchOptionsMenu_Release(void);
extern void MatchOptionsMenu_SelectOption(void);
extern void MatchOptionsMenu_StartBuild(void);
extern void MatchOptionsMenu_StartLeave(void);
extern void MatchOptionsMenu_Update(void);
extern void MatchOptionsMenu_UpdateInput(void);
extern void MatchOptionsMenu_UpdateRowLocks(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void OrderMenu_Build(void);
extern void OrderMenu_BuildHelp(void);
extern void OrderMenu_BuildParts(void);
extern void OrderMenu_DrawCursor(void);
extern void OrderMenu_FillLists(void);
extern void OrderMenu_LoadFiles(void);
extern void OrderMenu_Refresh(void);
extern void OrderMenu_Release(void);
extern void OrderMenu_Update(void);
extern void PitcherMenu_Build(void);
extern void PitcherMenu_BuildParts(void);
extern void PitcherMenu_BuildRows(void);
extern void PitcherMenu_BuildTopButtons(void);
extern void PitcherMenu_DrawCursor(void);
extern void PitcherMenu_FillList(void);
extern void PitcherMenu_FillRow(void);
extern void PitcherMenu_LoadFiles(void);
extern void PitcherMenu_Refresh(void);
extern void PitcherMenu_Release(void);
extern void PitcherMenu_Update(void);
extern void PitcherMenu_UpdateList(void);
extern void PitcherMenu_UpdateTopButtons(void);
extern void PointsScreen_Build(void);
extern void PointsScreen_EndEnter(void);
extern void PointsScreen_LoadFiles(void);
extern void PointsScreen_StartBuild(void);
extern void PointsScreen_Update(void);
extern void PreMatchMenu_Build(void);
extern void PreMatchMenu_BuildButtons(void);
extern void PreMatchMenu_BuildHelp(void);
extern void PreMatchMenu_BuildParts(void);
extern void PreMatchMenu_FillLineups(void);
extern void PreMatchMenu_LoadFiles(void);
extern void PreMatchMenu_PlayCancelSound(void);
extern void PreMatchMenu_Release(void);
extern void PreMatchMenu_Update(void);
extern void Roster_MovePlayerLevel(void);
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
extern void Screen_UpdateSheet(void);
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
extern void GameMode_ResetCounter(void);
extern void GameMode_GetYearsWithTeam(void);
extern void GameMode_GetContractYears(void);
extern void GameMode_GetSalary(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ModeMatch_IsOwnClub(void);
extern void ModeMatch_RefreshTeamCards(void);
extern void ModeMatch_ShowsMilestones(void);
extern void GameMode_GetAgeGroup(void);
extern void GameMode_GetPlayerAge(void);
extern void GameMode_GetStars(void);
extern void GameMode_GetPlayerLeague(void);
extern void GameMode_DressPlayer(void);
extern void fn_1_981D4(void);
extern void fn_1_CD8D8(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E1C94(void);
extern void fn_1_E7F68(void);
extern void fn_1_ED098(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_12A480[60] = {
    0, 0, (void *)LeagueOptionsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueOptionsMenu_Release, (void *)LeagueOptionsMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueOptionsMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueOptionsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueOptionsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)LeagueOptionsMenu_StartEnter, (void *)fn_1_14344, (void *)LeagueOptionsMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueOptionsMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_12A570[80] = {
    0, 0, (void *)LeagueFielderMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)FielderMenu_Release, (void *)LeagueFielderMenu_Init, (void *)Screen_AreFilesReady, (void *)FielderMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)FielderMenu_Build, (void *)Screen_UpdateEnter,
    (void *)FielderMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)FielderMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)LeagueFielderMenu_SelectOption, (void *)LeagueFielderMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)FielderMenu_SetupMarks, (void *)FielderMenu_BuildParts,
    (void *)FielderMenu_FillLists, (void *)FielderMenu_DrawCursor, (void *)FielderMenu_BuildTopButtons,
    (void *)FielderMenu_UpdateTopButtons, (void *)FielderMenu_UpdateList, (void *)FielderMenu_ApplySwap,
    (void *)FielderMenu_GetFocusedPlayer, (void *)FielderMenu_GetPickedPlayer, (void *)FielderMenu_CanSwapPositions,
    (void *)FielderMenu_CanSwapPlayers, (void *)FielderMenu_MoveUp, (void *)FielderMenu_MoveDown,
    (void *)FielderMenu_MoveLeft, (void *)FielderMenu_MoveRight, (void *)FielderMenu_PressAccept,
    (void *)FielderMenu_PressCancel, (void *)fn_1_ED098, (void *)FielderMenu_EndScroll,
    (void *)FielderMenu_CanScrollUp, (void *)FielderMenu_CanScrollDown, (void *)FielderMenu_ClampBenchRow
};
void *lbl_1_data_12A6B0[62] = {
    0, 0, (void *)LeaguePreMatchMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PreMatchMenu_Release, (void *)LeaguePreMatchMenu_Init, (void *)Screen_AreFilesReady, (void *)PreMatchMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PreMatchMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PreMatchMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)LeaguePreMatchMenu_SelectOption, (void *)LeaguePreMatchMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)PreMatchMenu_BuildHelp, (void *)PreMatchMenu_BuildParts,
    (void *)PreMatchMenu_BuildButtons, (void *)PreMatchMenu_FillLineups, (void *)PreMatchMenu_PlayCancelSound
};
void *lbl_1_data_12A7A8[66] = {
    0, 0, (void *)LeagueMatchOptionsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)MatchOptionsMenu_Release, (void *)MatchOptionsMenu_Init, (void *)Screen_AreFilesReady,
    (void *)MatchOptionsMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)MatchOptionsMenu_StartBuild,
    (void *)MatchOptionsMenu_Build, (void *)Screen_UpdateEnter, (void *)MatchOptionsMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MatchOptionsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)MatchOptionsMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)MatchOptionsMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)MatchOptionsMenu_BuildParts, (void *)MatchOptionsMenu_LoadSettings,
    (void *)MatchOptionsMenu_RefreshSide, (void *)MatchOptionsMenu_UpdateRowLocks,
    (void *)MatchOptionsMenu_UpdateInput, (void *)MatchOptionsMenu_IsExtraStepDone,
    (void *)MatchOptionsMenu_CommitAndLeave, (void *)fn_1_E7F68, (void *)LeagueMatchOptionsMenu_ApplySettings,
    (void *)MatchOptionsMenu_ChooseLayoutMode, 0
};
void *lbl_1_data_12A8B0[66] = {
    0, 0, (void *)LeaguePitcherMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitcherMenu_Release, (void *)LeaguePitcherMenu_Init, (void *)Screen_AreFilesReady, (void *)PitcherMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PitcherMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PitcherMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PitcherMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)LeaguePitcherMenu_SelectOption, (void *)LeaguePitcherMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)PitcherMenu_BuildParts, (void *)PitcherMenu_FillList,
    (void *)PitcherMenu_DrawCursor, (void *)PitcherMenu_BuildTopButtons, (void *)PitcherMenu_BuildRows,
    (void *)PitcherMenu_UpdateTopButtons, (void *)PitcherMenu_UpdateList, (void *)PitcherMenu_FillRow, 0
};
void *lbl_1_data_12A9B8[58] = {
    0, 0, (void *)LeagueFormationMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)FormationMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)FormationMenu_Build, (void *)Screen_UpdateEnter,
    (void *)FormationMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)LeagueFormationMenu_UpdateSaving,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)FormationMenu_ShowCursor,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)FormationMenu_HideCursor, (void *)fn_1_14338, (void *)fn_1_981D4, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)LeagueFormationMenu_GetFirstFormation,
    (void *)LeagueFormationMenu_GetSecondFormation, 0
};
void *lbl_1_data_12AAA0[62] = {
    0, 0, (void *)LeagueOrderMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)OrderMenu_Release, (void *)LeagueOrderMenu_Init, (void *)Screen_AreFilesReady, (void *)OrderMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)OrderMenu_Build, (void *)Screen_UpdateEnter,
    (void *)OrderMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)OrderMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)LeagueOrderMenu_SelectOption, (void *)LeagueOrderMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)OrderMenu_BuildParts, (void *)OrderMenu_FillLists,
    (void *)OrderMenu_DrawCursor, (void *)LeagueOrderMenu_IsCpuSide, (void *)OrderMenu_BuildHelp
};
s32 gLeagueManagedTeam = 44;
void *lbl_1_data_12ABA0[58] = {
    0, 0, (void *)LeaguePointsScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PointsScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)PointsScreen_StartBuild, (void *)PointsScreen_Build,
    (void *)Screen_UpdateEnter, (void *)PointsScreen_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PointsScreen_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_E1C94, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)LeaguePointsScreen_GetPoints, (void *)LeaguePointsScreen_GoToNextScene, 0
};
void *lbl_1_data_12AC88[16] = {
    0, 0, (void *)LeagueMatch_Destroy, (void *)ModeMatch_ShowsMilestones, (void *)fn_1_39D5E4, (void *)ModeMatch_IsOwnClub, (void *)LeagueMatch_GetKind,
    (void *)LeagueMatch_GetSeriesGame, (void *)LeagueMatch_LoadStats, (void *)ModeMatch_CountsForStats, (void *)fn_1_39D5D4, (void *)LeagueMatch_Store,
    (void *)LeagueMatch_StoreTie, (void *)ModeMatch_StoreTeams, (void *)ModeMatch_RefreshTeamCards, 0
};
void *lbl_1_data_12ACC8[16] = {
    0, 0, (void *)LeagueInjury_Destroy, (void *)LeagueInjury_AnnounceHealed, (void *)InjuryRules_AnnounceListEnd, (void *)LeagueInjury_AnnounceNew, (void *)InjuryRules_AnnounceLong,
    (void *)InjuryRules_AnnounceVeryLong, (void *)InjuryRules_CanHappen, (void *)LeagueInjury_IsOn, (void *)InjuryRules_IsSeasonTime, (void *)fn_1_39D9B0,
    (void *)fn_1_39D99C, (void *)LeagueInjury_RollChance, (void *)InjuryRules_AdjustChance, (void *)InjuryRules_HealsFaster
};

extern int InjuryRules_Destroy();
void *lbl_1_data_12AD08[16] = {
    0, 0, (void *)InjuryRules_Destroy, (void *)InjuryRules_AnnounceHealed, (void *)InjuryRules_AnnounceListEnd, (void *)InjuryRules_AnnounceNew, (void *)InjuryRules_AnnounceLong,
    (void *)InjuryRules_AnnounceVeryLong, (void *)InjuryRules_CanHappen, (void *)InjuryRules_IsOn, (void *)InjuryRules_IsSeasonTime, (void *)fn_1_39D9B0,
    (void *)fn_1_39D9DC, (void *)InjuryRules_RollChance, (void *)InjuryRules_AdjustChance, (void *)InjuryRules_HealsFaster
};
void *lbl_1_data_12AD48[3] = { 0, 0, (void *)InjuryRules_DestroyBase };
void *lbl_1_data_12AD54[3] = { 0, 0, (void *)InjuryRecordChunk_Destroy };
void *lbl_1_data_12AD60[22] = {
    0, 0, (void *)LeagueGameMode_Destroy, (void *)GameMode_GetPlayerAge, (void *)LeagueGameMode_GetAge, (void *)LeagueGameMode_GetLooseAge, (void *)LeagueGameMode_CalcAge,
    (void *)GameMode_GetAgeGroup, (void *)GameMode_GetStars, (void *)LeagueGameMode_GetPlayerTeam, (void *)LeagueGameMode_GetUserTeam, (void *)LeagueGameMode_GetUserClub,
    (void *)GameMode_GetPlayerLeague, (void *)LeagueGameMode_GetDate, (void *)Roster_MovePlayerLevel, (void *)GameMode_DressPlayer,
    (void *)GameMode_GetSalary, (void *)GameMode_GetContractYears, (void *)GameMode_GetYearsWithTeam, (void *)GameMode_ResetCounter, (void *)LeagueGameMode_FindSlotIndex,
    (void *)LeagueGameMode_GetRosterSlot
};
u32 gLeaguePlayoffRound = 0xFFFFFFFF;
