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
extern u32 lbl_1_data_12A150[3];
extern u32 lbl_1_data_12A15C ;
extern u32 lbl_1_data_12A160 ;
extern u32 lbl_1_data_12A164 ;
extern u32 lbl_1_data_12A168 ;
extern u32 lbl_1_data_12A16C ;
extern u32 lbl_1_data_12A170[2];
extern u32 lbl_1_data_12A178 ;
extern u32 lbl_1_data_12A17C ;
extern u32 lbl_1_data_12A180 ;
extern u32 lbl_1_data_12A188[2];
extern u32 lbl_1_data_12A190[2];
extern u32 lbl_1_data_12A198[2];
extern u32 lbl_1_data_12A1A0[2];
extern u32 lbl_1_data_12A1A8 ;
extern u32 lbl_1_data_12A1B0[2];
extern u32 lbl_1_data_12A1B8[2];
extern u32 lbl_1_data_12A1C0 ;
extern u32 lbl_1_data_12A1C4 ;
extern u32 lbl_1_data_12A1C8[2];
extern u32 lbl_1_data_12A1D0[2];
extern u32 lbl_1_data_12A1D8[2];
extern u32 lbl_1_data_12A1E0[2];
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
extern "C" s32 fn_392F7C_entry();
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
extern void PlayerRanking_Create(void *);
extern void *lbl_1_data_129E38[];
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
extern "C" void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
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
extern void *gLeagueSaveData[];
extern s32 lbl_1_data_129E30;
extern void *LeagueTeamPicker_New(void *, void *, s32);
extern void TeamPicker_SetPos(void *, void *);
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
extern void* gLeagueSaveData[];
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
struct O395A84 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void f(s32, s32); };
extern "C" { void LeaguePlayoff_SetTeam(void *, u32); void LeaguePlayoff_SetTeamCount(s32); int League_IsMatchPlayed(s32); void League_SetMatchIndex(void *); void League_PrepareMatch(void); s32 League_IsSkipping(void); u8 League_CountUserTeams(void); void LeagueMainMenu_SetStep(void *, s32); void LeagueStartWindow_Open(void *, s32); void *Scene_GetManager(void); s32 Scene_GetCurrent(void *); void Scene_SaveCursor(void *, s32, s32); }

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
