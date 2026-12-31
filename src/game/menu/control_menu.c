/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Packs this screen loads (0 ends the list). */
enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
extern void *memcpy(void *, const void *, unsigned long);
struct T2C4598 { u32 w[13]; };
typedef struct { s32 a; s32 b; } Fn2C39ACE;
typedef struct {
    u8 pad0[0x200];
    s32 count;
    s32 units;
    u8 pad1[4];
    u8 list[0x714];
    Fn2C39ACE tbl[200];
} Fn2C39ACS;
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
extern s32 Player_IsUsed(void *);
extern void ListCursor_SetCount(void *, s32);
extern s32 ListCursor_GetCount(void *);
#pragma cplusplus on
struct VObj2B485C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct VObj296FE0 { virtual void vf08(s32 flag); };
#pragma cplusplus reset
extern u8 lbl_1_data_6E610[];
extern void Slide_Destroy(void *, s32);
extern struct T2C4598 lbl_1_rodata_24310;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
extern FQuat2AB260 SceneMan_GetPosition(void *);
#pragma cplusplus on
struct VObjA8F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(); virtual int vf2C();
};
struct ObjA8F60 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC();
    u8 pad[0x2A20 - 4];
    VObjA8F60 *obj;
};
extern "C" int Screen_SetState(void *, s32);
class VObj2A50DC {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_10C98(void *, s32);
#pragma cplusplus reset
typedef struct {
    u32 pad0 : 16;
    u32 mode : 2;
    u32 pad1 : 14;
    u32 pad2 : 12;
    u32 flag12 : 1;
    u32 flag13 : 1;
    u32 flag14 : 1;
    u32 flag15 : 1;
    u32 val16 : 6;
    u32 pad3 : 10;
} Bits2B60C8;
extern s32 ListCursor_GetColumn(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void SavedPlayerBrowser_CollectUsed(void *, s32, s32);
extern void SavedPlayerBrowser_SortPlayers(void *);
extern void SavedPlayerBrowser_RefreshPlates(void *);
extern void PlayerSheet_SetFilled(void *, s32);
extern void PlayerSheet_ShowPlayer(void *, void *);
void SavedPlayerBrowser_ShowSelected(u8 *, s32);
void SavedPlayerBrowser_Reload(u8 *, s32, s32);
extern const f32 lbl_1_rodata_23EC8[];
extern void TextWindow_ShowWaitMark(void *, s32);
extern u8 lbl_1_data_6EB50[];
void SideChangeScene_CheckEnd(u8 *);
void SideChangeScene_UpdateCamera(u8 *);
void MatchOptionsMenu_Init(void *);
void *Match_GetPracticeOptions(int);
void MatchOptionsMenu_Create(void *);
void MatchOptions_CopyBlock(void *, void *);
void Match_SetOptions(int, void *);
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
typedef struct V2A0248 { void **vt; } V2A0248;
typedef struct Fn2B8574Dst { u32 pad0 : 16; u32 a : 2; u32 pad1 : 14; u32 pad2 : 12; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 1; u32 f : 6; u32 pad3 : 10; } Fn2B8574Dst;
extern s32 Text_GetEndLength(u16 *);
extern s32 Text_GetEnglishWord(s32, s32);
extern const u16 lbl_1_rodata_14CF2;
typedef struct Pair8 { s32 a, b; } Pair8;
typedef struct E294 { u8 a; u8 b; u8 pad[2]; s32 c; s32 d; s32 e; } E294;
extern f32 Pane_GetY(void *);
extern s32 ListCursor_GetFirstRow(void *);
extern s32 PlayerPlate_GetHeight(void);
typedef struct S2A7F10 {
    u8 pad0[0x2CC0];
    u8 view[2][0xE0];        /* 0x2CC0 */
    u8 pad2E80[0x83C];
    u8 items[2][4][0x6C];    /* 0x36BC */
    u8 pad3A1C[0xC];
    s32 page;                /* 0x3A28 */
    u8 pad3A2C[0x40];
    u8 flag[4];              /* 0x3A6C */
    f32 x[2];                /* 0x3A70 */
    f32 y[2];                /* 0x3A78 */
} S2A7F10;
typedef struct S2A4444 { u8 pad0[0x3B58]; u8 flag[4]; f32 x[2]; f32 y[2]; } S2A4444;
typedef struct S291 { u8 a; u8 pad1; u8 b; u8 c; void *d; void *e; } S291;
void MiniMatch_CopyNotice(E294 *dst, E294 *src);
extern u8 *gMiniMatch;
extern f32 lbl_1_rodata_23488;
extern f32 lbl_1_rodata_2348C;
extern f32 lbl_1_rodata_23244[];
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void MiniMatch_SetManRunSpeed(u8 *);
extern void *FileData_GetAddress();
extern void *Picture_ResolveData(s32, s32);
typedef struct S288274Sub { u8 pad[1]; u8 b1; } S288274Sub;
typedef struct S288274 { u8 pad0[2]; u8 b2; u8 pad1[9]; u8 timer; u8 pad2[0x19F]; S288274Sub *p1ac; s32 v1b0; } S288274;
typedef struct S2B71 { u8 pad[0x4c]; u32 hi : 25; u32 lo : 7; u32 a : 4; u32 b : 1; u32 c : 8; u32 d : 12; u32 rest : 7; } S2B71;
extern u8 lbl_1_rodata_235B0[];
typedef struct B5F44 { u8 pad[0xAA]; u8 a; u8 pad1[2]; u8 b; u8 c; } B5F44;
typedef struct B5F80 { u8 pad[0x64]; s32 pad0 : 27; s32 a : 2; s32 rest : 3; } B5F80;
typedef struct Bits50 { u8 pad[0x50]; u32 pad0 : 4; u32 a : 1; u32 pad1 : 8; u32 b : 12; u32 rest : 7; u32 w54_pad : 12; u32 c : 4; u32 d : 4; u32 rest54 : 12; } Bits50;
typedef struct W54Lo { u8 pad[0x54]; u32 pad0 : 31; u32 a : 1; } W54Lo;
typedef struct W5CA { u8 pad[0x5C]; u32 pad0 : 4; u32 a : 9; u32 rest : 19; } W5CA;
typedef struct W5CB { u8 pad[0x5C]; u32 pad0 : 13; u32 b : 9; u32 rest : 10; } W5CB;
typedef struct B5F90 { u8 pad[0x64]; s32 pad0 : 29; s32 a : 2; s32 rest : 1; s32 b : 2; s32 c : 2; s32 d : 2; s32 rest68 : 26; } B5F90;
typedef struct W68 { u8 pad[0x68]; s32 pad0 : 18; s32 c : 2; s32 rest : 12; } W68;
typedef struct Flag8C { u8 pad[0x8C]; u32 a : 19; u32 b : 1; u32 c : 12; } Flag8C;
typedef struct Bits70a { u8 pad[0x70]; u32 pad0 : 21; u32 a : 2; u32 rest : 9; } Bits70a;
typedef struct Bits70e { u8 pad[0x70]; u32 pad0 : 29; u32 a : 2; u32 rest : 1; } Bits70e;
typedef struct Bits70f { u8 pad[0x70]; u32 pad0 : 27; s32 a : 2; u32 rest : 3; } Bits70f;
typedef struct Bits6c { u8 pad[0x6c]; u32 pad0 : 26; s32 a : 3; s32 b : 3; } Bits6c;
typedef struct Bits70h { u8 pad[0x70]; u32 a : 1; u32 rest : 31; } Bits70h;
typedef struct Bits70i { u8 pad[0x70]; u32 pad0 : 1; s32 a : 2; u32 rest : 29; } Bits70i;
typedef struct Bits70r { u8 pad[0x70]; u32 pad0 : 4; u32 a : 1; u32 rest : 27; } Bits70r;
typedef struct Bits70s { u8 pad[0x70]; u32 pad0 : 9; u32 a : 1; u32 rest : 22; } Bits70s;
typedef struct Bits70t { u8 pad[0x70]; u32 pad0 : 10; u32 a : 2; u32 rest : 20; } Bits70t;
typedef struct Bits70u { u8 pad[0x70]; u32 pad0 : 12; u32 a : 1; u32 rest : 19; } Bits70u;
typedef struct Bits70g { u8 pad[0x70]; u32 pad0 : 31; u32 a : 1; } Bits70g;
typedef struct Bits70j { u8 pad[0x70]; u32 pad0 : 5; u32 a : 1; u32 rest : 26; } Bits70j;
typedef struct Bits70n { u8 pad[0x70]; u32 pad0 : 3; u32 a : 1; u32 rest : 28; } Bits70n;
typedef struct Bits70o { u8 pad[0x70]; u32 pad0 : 6; u32 a : 1; u32 rest : 25; } Bits70o;
typedef struct Bits70p { u8 pad[0x70]; u32 pad0 : 7; u32 a : 1; u32 rest : 24; } Bits70p;
typedef struct Bits70q { u8 pad[0x70]; u32 pad0 : 8; u32 a : 1; u32 rest : 23; } Bits70q;
typedef struct Bits70k { u8 pad[0x70]; u32 pad0 : 13; u32 a : 1; u32 rest : 19; } Bits70k;
typedef struct Bits70l { u8 pad[0x70]; u32 pad0 : 14; u32 a : 1; u32 rest : 18; } Bits70l;
typedef struct Bits70m { u8 pad[0x70]; u32 pad0 : 15; u32 a : 1; u32 rest : 17; } Bits70m;
typedef struct Bits74b { u8 pad[0x74]; u32 pad0 : 3; u32 a : 1; u32 rest : 28; } Bits74b;
typedef struct Bits74c { u8 pad[0x74]; u32 pad0 : 5; u32 a : 1; u32 rest : 26; } Bits74c;
typedef struct Bits74d { u8 pad[0x74]; u32 pad0 : 6; u32 a : 1; u32 rest : 25; } Bits74d;
typedef struct Bits74a { u8 pad[0x74]; u32 a : 1; u32 rest : 31; } Bits74a;
typedef struct Bits74g { u8 pad[0x74]; u32 pad0 : 7; u32 a : 3; u32 rest : 22; } Bits74g;
typedef struct Bits74h { u8 pad[0x74]; u32 pad0 : 10; u32 a : 1; u32 rest : 21; } Bits74h;
typedef struct Bits74i { u8 pad[0x74]; u32 pad0 : 11; u32 a : 1; u32 rest : 20; } Bits74i;
typedef struct Bits74j { u8 pad[0x74]; u32 pad0 : 12; u32 a : 2; u32 rest : 18; } Bits74j;
typedef struct Bits74e { u8 pad[0x74]; u32 pad0 : 26; u32 a : 2; u32 rest : 4; } Bits74e;
typedef struct Bits74f { u8 pad[0x74]; u32 pad0 : 14; u32 a : 1; u32 rest : 17; } Bits74f;
typedef struct Bits78a { u8 pad[0x78]; u32 pad0 : 30; s32 a : 2; } Bits78a;
typedef struct Bits7Ca { u8 pad[0x7C]; s32 a : 2; u32 rest : 30; } Bits7Ca;
typedef struct Bits7Cb { u8 pad[0x7C]; u32 pad0 : 8; s32 a : 2; u32 b : 1; u32 c : 1; s32 d : 2; u32 rest : 18; } Bits7Cb;
typedef struct Bits7Cc { u8 pad[0x7C]; u32 pad0 : 20; s32 a : 2; u32 b : 1; u32 c : 1; u32 d : 1; u32 rest : 7; } Bits7Cc;
typedef struct Bits7Cd { u8 pad[0x7C]; u32 pad0 : 25; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 rest : 3; } Bits7Cd;
typedef struct Bits7Ce { u8 pad[0x7C]; u32 pad0 : 14; s32 s0 : 2; s32 s1 : 2; s32 s2 : 2; u32 pad1 : 11; u32 e : 1; } Bits7Ce;
typedef struct Bits70b { u8 pad[0x70]; u32 pad0 : 24; u32 a : 1; u32 rest : 7; } Bits70b;
typedef struct Bits70c { u8 pad[0x70]; u32 pad0 : 25; s32 a : 2; u32 rest : 5; } Bits70c;
typedef struct Bits70d { u8 pad[0x70]; u32 pad0 : 15; u32 a : 1; u32 rest : 16; } Bits70d;
typedef struct Bits70 { u8 pad[0x70]; u32 pad0 : 16; u32 a : 1; u32 b : 2; u32 c : 2; u32 pad1 : 2; u32 d : 1; u32 rest : 8; } Bits70;
typedef struct W58a { u8 pad[0x58]; u32 a : 5; u32 rest : 27; } W58a;
typedef struct W58b { u8 pad[0x58]; u32 pad0 : 5; u32 a : 4; u32 rest : 23; } W58b;
typedef struct W58c { u8 pad[0x58]; u32 pad0 : 9; u32 a : 5; u32 rest : 18; } W58c;
typedef struct W58d { u8 pad[0x58]; u32 pad0 : 14; u32 a : 4; u32 rest : 14; } W58d;
typedef struct W58e { u8 pad[0x58]; u32 pad0 : 18; u32 a : 4; u32 rest : 10; } W58e;
typedef struct W58f { u8 pad[0x58]; u32 pad0 : 22; u32 a : 4; u32 rest : 6; } W58f;
typedef struct W58g { u8 pad[0x58]; u32 pad0 : 26; u32 a : 4; u32 rest : 2; } W58g;
typedef struct W5c { u8 pad[0x5c]; u32 a : 4; u32 rest : 28; } W5c;
typedef struct W80b6 { u8 pad[0x80]; u32 pad0 : 6; u32 a : 1; u32 rest : 25; } W80b6;
typedef struct W74d { u8 pad[0x74]; u32 pad0 : 30; u32 a : 1; u32 rest : 1; } W74d;
typedef struct W64a { u8 pad[0x64]; s32 pad0 : 29; s32 a : 2; s32 rest : 1; } W64a;
typedef struct W68a { u8 pad[0x68]; s32 pad0 : 8; s32 a : 2; s32 rest : 22; } W68a;
typedef struct W74 { u8 pad[0x74]; u32 pad0 : 29; u32 a : 1; u32 rest : 2; } W74;
typedef struct W7Cb30 { u8 pad[0x7C]; u32 pad0 : 30; u32 a : 1; u32 rest : 1; } W7Cb30;
typedef struct W80b3 { u8 pad[0x80]; u32 pad0 : 3; u32 a : 1; u32 rest : 28; } W80b3;
typedef struct W80b4 { u8 pad[0x80]; u32 pad0 : 4; u32 a : 1; u32 rest : 27; } W80b4;
typedef struct Bits74k { u8 pad[0x74]; u32 pad0 : 16; s32 a : 2; u32 rest : 14; } Bits74k;
typedef struct Bits74l { u8 pad[0x74]; u32 pad0 : 18; s32 a : 2; u32 rest : 12; } Bits74l;
typedef struct Bits7Cf { u8 pad[0x7C]; u32 pad0 : 2; s32 a : 2; u32 rest : 28; } Bits7Cf;
typedef struct Bits7Cg { u8 pad[0x7C]; u32 pad0 : 4; s32 a : 2; u32 rest : 26; } Bits7Cg;
extern void *CreditsScreen_Create(void *);
extern u8 fn_1_2B8F7C(void *);
extern u8 Lineup_GetFirstReliever(u8);
typedef struct W7Cs6 { u8 pad[0x7c]; u32 pad0 : 6; s32 a : 2; u32 rest : 24; } W7Cs6;
typedef struct W80s7 { u8 pad[0x80]; u32 pad0 : 7; s32 a : 2; u32 rest : 23; } W80s7;
extern void *AtBatScene_Get(void);
extern void AtBatScene_ShowCall(void *, s32);
extern void MatchSub_SaveBackup(void);
extern void CommentaryTask_NoteMenBeforeChange(void *);
typedef struct W78 { u8 pad[0x78]; s32 pad0 : 2; s32 a : 2; s32 rest : 28; } W78;
typedef struct W74c { u8 pad[0x74]; u32 pad0 : 28; u32 a : 1; u32 rest : 3; } W74c;
typedef struct W68b { u8 pad[0x68]; s32 pad0 : 12; s32 a : 2; s32 rest : 18; } W68b;
typedef struct W68c { u8 pad[0x68]; s32 pad0 : 6; s32 a : 2; s32 rest : 24; } W68c;
extern const u8 lbl_1_rodata_230F8[4];
extern const f32 lbl_1_rodata_23110[1];
extern const f32 lbl_1_rodata_230B0[4];
#pragma cplusplus on
class V280C88 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(const void *); };
extern "C" void TextWindowLine_Clear(u8 *);
extern "C" void TextWindow_ResetPlace(u8 *);
#pragma cplusplus reset
typedef struct W74b { u8 pad[0x74]; u32 pad0 : 31; u32 a : 1; } W74b;
typedef struct W78a { u8 pad[0x78]; s32 a : 2; s32 rest : 30; } W78a;
typedef struct W78b { u8 pad[0x78]; s32 pad0 : 4; s32 a : 2; s32 rest : 26; } W78b;
typedef struct W68u { u8 pad[0x68]; u32 pad0 : 14; u32 a : 2; u32 b : 2; u32 rest : 14; } W68u;
typedef struct W68s { u8 pad[0x68]; s32 pad0 : 18; s32 c : 2; s32 rest : 12; } W68s;
typedef struct W6C { u8 pad[0x6C]; s32 pad0 : 24; s32 a : 2; s32 rest : 6; } W6C;
extern f32 lbl_1_rodata_230FC[1];
extern void MessageWindow_Create(void *);
extern void Pane_Create(void *);
extern s32 lbl_1_data_6DCE0[];
#pragma cplusplus on
class Del28276C {
public:
    virtual ~Del28276C();
};
class Del27FBFC {
public:
    virtual ~Del27FBFC();
};
extern "C" void UpdateTask_End_4B1C(void *);
class Unk28276C {
public:
    void *vtbl;
    char pad[0x54C];
    Del28276C *m_550;
    Del28276C *m_554;
    Del28276C *m_558;
    Del28276C *m_55C;
    Del28276C *m_560;
};
extern "C" void Pane_Destroy(void *, s32);
extern "C" void MessageWindow_Destroy(void *, s32);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_23118;
extern const f32 lbl_1_rodata_2311C;
extern void Pane_SetY(void *, f32);
extern s32 lbl_1_data_724E0[2];
extern s32 lbl_1_data_724E8[][4];
extern s32 Picture_Load(void *, s32, s32);
extern s32 CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void MiniMatch_CalcBounceSpeed(void);
extern void MiniMatch_ResetFielder(void);
extern void MiniMatch_ThrowBall(void);
void MiniMatch_SetManPushedSpeed(u8 *p);
extern void MiniMatch_MoveMan(u8 *);
extern u8 Bases_IsPointOnBase(u8, f32, f32);
extern void MiniMatch_ReachNextBase(void);
int Bases_HasRunner(void);
extern void MiniMatch_AnimateFielder(s32);
extern void MiniMatch_ThrowPitch(void);
extern void MiniMatch_InitPitchFlight(void);
extern void MiniMatch_NextManState(u8 *);
void MiniMatch_SetBatterBuntPose(void);
void MiniMatch_SetBatterSwingPose(void);
extern void MiniMatch_DecideSwing(void);
extern void AcceptPrompt_SetVisible(void *, s32);
extern void TextWindow_ClearLines(void *);
extern s32 PlayerTable_GetSubPositionGrade(void *arg0);
extern void *PlayerTable_GetSavedName(void *);
extern const u8 lbl_1_rodata_230DC[];
extern s32 colorBits281768[];
extern u8 MiniMatch_IsRunnerSent(void);
extern void MiniMatch_AdvanceRunner(void);
extern void MiniMatch_AddRunnerProgress(u8 *);
extern void MiniMatch_TakeRunnerProgress(u8 *);
extern void fn_1_2909D4(void);
extern void MiniMatch_AimAtNextBase(void);
extern u8 MiniMatch_IsRunnerCalledBack(void);
extern void MiniMatch_SendRunnerBack(void);
extern const f32 lbl_1_rodata_23EE8;
extern void Math_ScaleVec4(void *, f32, void *);
extern void Math_AddVec4(void *, void *, void *);
extern s32 lbl_1_data_729A0[];
extern void Vec_Scale(void *, f32, void *);
extern void Vec_Add(void *, void *, void *);
extern u8 fn_1_AB514(u8 *);
extern const f32 lbl_1_rodata_23C50[];
extern const f32 lbl_1_rodata_240E0[];
extern const f32 lbl_1_rodata_240E4;
extern void *Vec_AddSelf(void *, void *);
extern void *Vec_SubtractSelf(void *, void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void Node3D_SetPosition(void *, f32 *);
extern void Node3D_SetRotation(void *, void *);
extern u8 Match_GetBattingPlayer(void);
extern u8 fn_1_18A72C(void);
extern u8 **lbl_1_bss_12068;
extern f32 lbl_1_rodata_23D5C;
extern u8 *gAtBat;
#pragma cplusplus on
class Obj2B9E48 {
public:
    virtual ~Obj2B9E48();
    virtual void vf0(int);
};
class Obj2B9E48Owner {
public:
    virtual ~Obj2B9E48Owner();
    virtual void vf0(int);
    virtual void vf1(int);
    char pad[0xF0 - 4];
    Obj2B9E48 *m_F0;
    char pad2[0xD70 - 0xF4];
    Obj2B9E48 *m_D70;
    char pad3[0xF60 - 0xD74];
    u8 m_F60;
};
#pragma cplusplus reset
extern void CreditsScreen_RemoveItem(void *, void *);
extern const f32 lbl_1_rodata_233A0[];
extern const f32 lbl_1_rodata_23490[];
extern const f32 lbl_1_rodata_2334C[];
extern f32 lbl_1_data_6E438[];
extern void Math_GetDirVector(u16, f32 *, f32 *);
extern u8 MiniMatch_GetFacingPicture(u16, u8);
extern void MiniMatch_StepMovement(void *, void *, void *, void *, void *, void *, s32, u8);
extern const f32 lbl_1_rodata_24238[];
extern void Arrange_UnpackTeams(void);
extern void SavedPlayers_UnpackAllToMatch(void);
extern void MenuScreen_Build(void *);
extern void fn_1_16070(void *, int);
extern void fn_1_CC7C8(void *, int);
extern void *fn_1_CC724(void *);
extern void ControlMenu_BuildPanels(void *);
extern void ControlMenu_UpdateConnected(void *, int);
extern void ControlMenu_ShowOptions(void *, int);
extern s32 SuccessMatch_GetOccasion(void);
extern s32 MatchLoad_Get();
extern void *PracticePitchingMenu_Create(void *);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void PracticePitchingMenu_Build(void *);
extern void LoadingSign_Show(s32);
extern void *ModelFiles_Get(void);
extern void Sound_LoadGroup(void *, s32);
extern s32 Scene_GetPrevious(void *);
#pragma cplusplus on
struct VObj2BC4F8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void *vf28();
};
#pragma cplusplus reset
typedef struct VObjE { struct { u8 pad[0x40]; s32 (*f40)(void *, s32); s32 (*f44)(void); s32 (*f48)(void *, s32); } *vt; } VObjE;
extern u8 *gGameState;
extern s16 lbl_1_rodata_23500[];
extern u8 lbl_1_data_6E3E8[];
extern s32 Engine_GetPad(void);
#pragma cplusplus on
struct VObjF {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
    virtual s32 vf40(s32 arg);
    virtual void vf44();
    virtual s32 vf48(s32 arg);
};
struct VObjG : VObjF { s32 pad[13]; s32 f38; };
extern "C" {
VObjF *PadManager_GetMergedPad(s32, s32);
}
#pragma cplusplus reset
extern u8 fn_1_291B40();
s32 Player_GetNightGameTrait();
extern void PlayerTable_HasCarelessTrait(void);
extern void PlayerTable_HasNaturalCutTrait(void);
extern void PlayerTable_HasGyroballTrait(void);
typedef struct Unk6F388 { s32 a, b, c; } Unk6F388;
typedef struct Unk2AD54C {
    u8 f0; u8 pad1[3];
    s32 w0[2][5];
    u8 b0[2][5];
    u8 b1[2][5];
    s32 w1[2][5];
    u8 b2[2][5];
    u8 b3[2][5];
    s32 w2[2][5];
} Unk2AD54C;
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj2809DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
struct Hold2809DC { u8 pad[0xb4]; VObj2809DC *obj; };
#pragma cplusplus reset
typedef struct VObj2A8 { struct { u8 pad[8]; void (*f08)(struct VObj2A8 *, s32); void (*f0C)(void); void (*f10)(struct VObj2A8 *, s32); } *vt; } VObj2A8;
typedef struct S2C23C8 { s32 a, b, c; f32 d, e; } S2C23C8;
extern void *Engine_GetSound(void);
extern s32 Random_GetRange(s32, s32);
extern f64 sqrt(f64);
extern void Sound_PlayMusic(void *, s32, s32);
extern void fn_1_E4D1C(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, void *, s32);
typedef struct Bits297E7C {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b : 2;
    u32 c : 2;
    u32 pad2 : 12;
    u32 d : 1;
    u32 pad3 : 1;
    u32 e : 2;
    u32 pad4 : 3;
} Bits297E7C;
extern void *PracticeCourseMenu_Create(void *);
typedef struct VObj2AB81C { struct { u8 pad[0x10]; void (*f10)(struct VObj2AB81C *); void (*f10v)(void); } *vt; } VObj2AB81C;
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_UpdateBigMoment(void *);
extern void CommentaryTask_ResetBatter(void *);
extern void CommentaryTask_CallNewBatter(void *);
extern void Announcer_CallNewBatter(void *);
extern s32 CommentaryTask_GetFramesLeft(void *);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void SideChangeScene_StopSounds(void *);
extern void *Scene_GetCamera(void *, s32);
extern void SideChangeCamera_Apply(void *, void *);
extern void *Stadium_Get(void);
extern void CameraDirector_UseCamera(void *, void *);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
extern void FileList_SetLoading(void *, s32);
extern void ModelSet_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void MenuScreen_Destroy(void *, int);
extern s32 ListCursor_GetIndex(void *);
extern void PracticePitcherMenu_RefreshPitchIcons(void *, s32);
extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetVisibleRows(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void PlayerCard_SetPlayer(void *, s32);
extern void Screen_ClearHelpBar(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void Screen_FinishHelpBar(void *);
extern void (*lbl_1_data_6E324[3])(void);

extern void (*lbl_1_data_6E298[])(void);

extern void (*lbl_1_data_6E28C[])(void);

typedef struct Bits4C { u32 pad0 : 16; u32 lo3 : 3; u32 mid6 : 6; u32 rest : 7; } Bits4C;
typedef struct Bits54 { u32 hi12 : 12; u32 rest : 20; } Bits54;
typedef struct Bits80 { u32 pad0 : 5; u32 b5 : 1; u32 pad6 : 3; u32 f9 : 4; u32 b13 : 1; u32 pad14 : 6; u32 year : 11; u32 b31 : 1; } Bits80;
typedef struct Bits50x { u8 pad[0x50]; u32 pad0 : 5; u32 f8 : 8; u32 rest : 19; } Bits50x;
typedef struct Bits54x { u8 pad[0x54]; u32 pad0 : 20; u32 f3 : 3; u32 rest : 9; } Bits54x;
typedef struct Bits54y { u8 pad[0x54]; u32 pad0 : 23; u32 f4 : 4; u32 rest : 5; } Bits54y;
typedef struct Bits54z { u8 pad[0x54]; u32 pad0 : 27; u32 f4 : 4; u32 rest : 1; } Bits54z;
#pragma cplusplus on
class Unk2C2D7C {
public:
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    char pad4[0x2F0 - 4];
    s32 unk2F0;
    char pad2F4[0xF60 - 0x2F4];
    u8 unkF60;
};
struct VObj2A903C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(u8);
};
#pragma cplusplus reset
extern u8 lbl_1_data_6F168[224];
extern void MenuScreen_Create(void *);
extern void *PracticeTeamMenu_Create(void *);
extern s32 (*gAbilityGradeTestsById[17])(void *, s32);
extern int (*gAbilityTestsById[114])(void *);

extern s32 (*gAbilityGradesById[17])(void *);

extern void (*lbl_1_data_6E3D0[4])(void);

extern void (*lbl_1_data_6E318[3])(void);

extern void (*lbl_1_data_6E3C0[4])(void);

extern void (*lbl_1_data_6E3B0[4])(void);

extern void (*lbl_1_data_6E3A0[4])(void);


typedef struct Unk2C3F2C {
    s32 unk0;
    s32 unk4;
} Unk2C3F2C;

typedef struct Unk28FA58Elem {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[0x41];
    u8 unk44;
    u8 unk45[0x2B];
} Unk28FA58Elem;

typedef struct Unk28FA58 {
    u8 unk0[0x10];
    u8 unk10;
    u8 unk11[0x89F];
    Unk28FA58Elem unk8B0[4];
} Unk28FA58;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)
typedef struct S28C4E4 { u8 pad[0x208]; f32 f[9]; u8 pad2[0x97]; s8 c; s8 d; } S28C4E4;

s32 Injury_AreChecksOff(void);
u8 Injury_FindFielderByMark(int);
u8 Injury_FindRunnerByMark(int);
u8 Injury_BatterHasMark(int);
int Match_IsSeasonMode(void);
int Match_IsLeagueMode(void);
int QuickPlay_IsShown(void);
void MiniMatch_ShowCall(int, int);
f32 Math_SinFloat(f32);
extern f32 Random_GetFloatRange_800195E4(f32, f32);
extern f32 Math_CosFloat(f32);
void *fn_1_B9BD0(void *);
void Anim_SetMotion(void *, int, void *, int, int);
void Anim_SetMirrored(void *, int);
void Anim_UpdateBlend(void *, int);
void MenuBatterModel_PlaceBat(void *);
int CreditsDaylight_GetHour(void *);
void MiniMatch_AddFielderMark(int, int);
void MiniMatch_SetBatterHurtPose(void);
void MiniMatch_AnimateRunner(int);
int Bases_CountOccupied(void);
void Match_LogResult(int, int);
void PitchLog_SetResult(int);
void Bases_AdvanceForced(void);
void Match_FinishPlay(void);
extern f32 Math_GetAbsolute(f32);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern f32 MiniMatch_GetPitchSideBreak(void);
extern u8 Player_GetThrowingHand(void *);
extern s8 Player_GetOwnPitchSideBreak(void *);
extern f32 Math_ClampFloat(f32, f32, f32);
extern const f32 lbl_1_rodata_231A8_t[];
extern void Math_GetDirVector(u16, f32 *, f32 *);
typedef struct { u8 b0; u8 pad[0x17]; } Slot18_290D50;
typedef struct { u8 x; u8 y; u8 pad1[0x6E]; } Slot70_290D50;
extern u8 *gMiniMatch;
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
extern void *Season_GetCalendar(void);
extern int Season_IsRegularSeason(void *);
extern int fn_1_C4044(void);
extern int fn_1_3F1650(int, int);
extern void (*lbl_1_data_6E280[])(void);

extern void (*lbl_1_data_6E368[10])(void);
extern void (*lbl_1_data_6E390[4])(void);
void MiniMatch_OrderRunner(Unk28FA58Elem *);
void MiniMatch_UpdateBatter(void);
void MiniMatch_UpdateRunner(void);
void MiniMatch_SetManMovement(Unk28FA58Elem *, u32);

typedef struct Unk29DADCVTable {
    u8 pad0[0x10];
    void (*unk10)(void *, s32);
} Unk29DADCVTable;

typedef struct Unk29DADCObj {
    Unk29DADCVTable *vtable;
} Unk29DADCObj;

typedef struct Unk29DF5C {
    u8 pad0[0x2CC0];
    u8 unk2CC0[0xE0];
    u8 unk2DA0[0x2E8];
    u8 unk3088[0x24];
    Unk29DADCObj *unk30AC;
    u8 pad30B0[0x56AC - 0x30B0];
    s32 unk56AC;
} Unk29DF5C;

typedef struct Vec12 { s32 x, y, z; } Vec12;
void TextWindow_RunStep(void *);
float Engine_GetFrameTime(void);

void* Engine_GetGraphics(void);
void Player_HasPullHitterTrait(void *arg0, void *arg1);
void Player_HasBarehandTrait(void *arg0, void *arg1);
void Player_HasPivotManTrait(void *arg0, void *arg1);
u32 PlayerTable_HasPoorSetPositionTrait(void *arg0);
extern f32 Graphics_GetFrameTime(void*);
void *memset(void *, int, unsigned long);
extern s32 __ptmf_test(void *);
extern void __ptmf_scall();
#pragma cplusplus on
struct Ptmf27FB88 {
    u8 pad[0xA8];
    void (Ptmf27FB88::*pmf)();
};
struct Obj2ABDD0 {
    void *model;
    u8 pad4[0xC];
    f32 pos[4];
    f32 rot[4];
    u8 pad30[0x28];
    f32 time;
    void (Obj2ABDD0::*update)();
};
#pragma cplusplus reset
extern void *TextWindow_Create(void *, void *, void *, void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern f32 TextWindow_GetSpeed();

extern f32 TextWindow_GetSpeed();

#pragma cplusplus on

#pragma cplusplus reset
extern void Pane_SetPosXY(void *, f32, f32);
extern void TextWindow_UpdateClipping(void *);
extern void TextWindow_SetPosXY(void *, f32, f32);

extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_ResetRect(void *);
extern void Pane_SetClipping(void *, s32);
extern void Text_SetLetterSpacing(void *, s32);
extern f32 TextWindow_GetSpeed();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
extern s32 SeasonLayout_GetMarkerHeight(void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
struct Hold280B3C { u8 pad[0xcc]; VObj2809DC *obj; };
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern u32 *Player_GetConditionData(u32);
extern u8 Condition_GetInjuryType(u32 *);
extern void PawaCode_GetText(const void *, s32);

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
class V2828C0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
};
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset

void YesNoWindow_BuildAnswers(void *);
void MessageWindow_Build(void *);

void MessageWindow_SetPicture(void *, s32);

void MessageWindow_SetText(void *, s32, s32);

void MessageWindow_Open(void *);

void MessageWindow_OpenQuietly(void *);

extern void MessageWindow_CenterContent(void *);
extern void Pane_MeasureTreeBox(s32 *, void *);
extern const f32 lbl_1_rodata_23128[];

#pragma cplusplus on
class Unk282E18 {
public:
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    char pad4[0x582 - 4];
    bool unk582;
};
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

typedef struct S282F4C {
    u8 pad0[0x468];
    s32 f468;
    u8 pad1[0x550 - 0x46C];
    void *f550;
    u8 pad2[0x580 - 0x554];
    u8 f580;
    u8 f581;
    s8 f582;
} S282F4C;

s8 Player_GetInjuryTrait(void *arg0);
s8 Player_GetSubPositionGrade(void *arg0);
s8 Player_GetClutchTrait(void *arg0);

s8 Player_GetVersusLeftyTrait(void *arg0);

s8 Player_GetStealingTrait(void *arg0);

s8 Player_GetBaseRunningTrait(void *arg0);

s8 Player_GetThrowingTrait(void *arg0);

s8 Player_GetConsistencyTrait(void *arg0);

s8 Player_GetPitcherConsistencyTrait(void *arg0);

s8 Player_GetPinchPitchingTrait(void *arg0);

s8 Player_GetVersusLeftyBatterTrait(void *arg0);

s8 Player_GetAfterHitTrait(void *arg0);

s8 Player_GetFastballLifeTrait(void *arg0);

s8 Player_GetBreakingSpinTrait(void *arg0);

s8 Player_GetQuickReleaseTrait(void *arg0);

s8 Player_GetRecoveryTrait(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset
s8 Player_HasHitForAvgTrait(void *arg0);
s8 Player_GetBuntTrait(void *arg0);
int Player_GetBasesLoadedTrait(void *arg0);

s8 Player_HasPowerHitterTrait(void *arg0);

s8 Player_HasSprayHitterTrait(void *arg0);

s8 Player_HasOppositeFieldTrait(void *arg0);

s8 Player_HasHotHitterTrait(void *arg0);

s8 Player_HasToughOutTrait(void *arg0);

s8 Player_GetInfieldHitTrait(void *arg0);

s8 Player_HasBackToBackTrait(void *arg0);

s8 Player_HasFirstPitchTrait(void *arg0);

s8 Player_HasTableSetterTrait(void *arg0);

s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);

int Player_GetWalkOffTrait(void *arg0);

s8 Player_HasRallyHitterTrait(void *arg0);

s8 Player_HasPinchHitterTrait(void *arg0);

s8 Player_HasIntimidatingHitterTrait(void *arg0);

s8 Player_HasRefinedTrait(void *arg0);

s8 Player_HasGoldGloverTrait(void *arg0);

s8 Player_HasSpiderCatchTrait(void *arg0);

s8 Player_HasErrorProneTrait(void *arg0);

s8 Player_HasLaserBeamTrait(void *arg0);

unsigned char Player_HasHeadfirstSlideTrait(void *arg0);

s8 Player_HasTackleTrait(void *arg0);

s8 Player_HasBreakupTrait(void *arg0);

s8 Player_HasTrashTalkTrait(void *arg0);

s8 Player_HasBlockerTrait(void *arg0);

s8 Player_HasLowPitchTrait(void *arg0);

s8 Player_HasPoorCloserTrait(void *arg0);

s8 Player_HasWildTrait(void *arg0);

s8 Player_HasStrongFinisherTrait(void *arg0);

s8 Player_HasSlowStarterTrait(void *arg0);

s8 Player_HasDrKTrait(void *arg0);

s8 Player_HasPickoffTrait(void *arg0);

s8 Player_HasSameDeliveryTrait(void *arg0);

s8 Player_HasReflexesTrait(void *arg0);

s8 Player_HasShortTemperTrait(void *arg0);

s8 Player_HasBattlerTrait(void *arg0);

s8 Player_HasPokerFaceTrait(void *arg0);

s8 Player_HasIntimidatingPitcherTrait(void *arg0);

s8 Player_HasGyroballTrait(void *arg0);

s8 Player_HasNaturalCutTrait(void *arg0);

s8 Player_HasCarelessTrait(void *arg0);

s8 Player_HasQuickTempoTrait(void *arg0);

s8 Player_HasMoodMakerTrait(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void Player_HasGoodEyeTrait(void *arg0, void *arg1);

s8 Player_HasPinchHitterRole(void *arg0);

s8 Player_HasPinchRunnerTrait(void *arg0);

s8 Player_HasDefensiveSubTrait(void *arg0);

s8 Player_HasDefensiveLiabilityTrait(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 (*gAbilityGrades[17])(void *);
s32 Ability_GradeVersusLefty(void *arg0);
s32 Ability_GradeOtherPosition(void *arg0);
s32 Ability_GradeInjuryResistance(void *arg0);
s32 Ability_GradeStealing(void *arg0);
s32 Ability_GradeBaseRunning(void *arg0);
s32 Ability_GradeThrowing(void *arg0);
s32 Ability_GradeConsistency(void *arg0);
s32 Ability_GradePitcherConsistency(void *arg0);
s32 Ability_GradePinchPitching(void *arg0);
s32 Ability_GradeVersusLeftyBatter(void *arg0);
s32 Ability_GradeSetPosition(void *arg0);
s32 Ability_GradeAfterHit(void *arg0);
s32 Ability_GradeFastballLife(void *arg0);
s32 Ability_GradeBreakingSpin(void *arg0);
s32 Ability_GradeQuickRelease(void *arg0);
s32 Ability_GradeRecovery(void *arg0);

extern s32 (*gAbilityGradeTests[17])(void *, s32);
extern int (*gAbilityTests[114])(void *);

s8 PlayerTable_GetClutchTrait(void *arg0);

s8 PlayerTable_GetVersusLeftyTrait(void *arg0);

s8 PlayerTable_GetInjuryTrait(void *arg0);

s8 PlayerTable_GetStealingTrait(void *arg0);

s8 PlayerTable_GetBaseRunningTrait(void *arg0);

s8 PlayerTable_GetThrowingTrait(void *arg0);

s8 PlayerTable_GetConsistencyTrait(void *arg0);

s8 PlayerTable_GetPitcherConsistencyTrait(void *arg0);

s8 PlayerTable_GetPinchPitchingTrait(void *arg0);

s8 PlayerTable_GetVersusLeftyBatterTrait(void *arg0);

s8 PlayerTable_GetAfterHitTrait(void *arg0);

s8 PlayerTable_GetFastballLifeTrait(void *arg0);

s8 PlayerTable_GetBreakingSpinTrait(void *arg0);

s8 PlayerTable_GetQuickReleaseTrait(void *arg0);

s8 PlayerTable_GetRecoveryTrait(void *arg0);

u32 PlayerTable_HasPoorSetPositionTrait(void *arg0);
s32 PlayerTable_GetSubPositionGrade(void *arg0);

void PlayerTable_HasHitForAvgTrait(void *arg0);
void PlayerTable_HasPowerHitterTrait(void *arg0);
void PlayerTable_HasSprayHitterTrait(void *arg0);

void PlayerTable_HasOppositeFieldTrait(void);
void PlayerTable_HasHotHitterTrait(void);
void PlayerTable_HasToughOutTrait(void);
void PlayerTable_HasBackToBackTrait(void);

s8 PlayerTable_GetBuntTrait(void *arg0);

s8 PlayerTable_GetInfieldHitTrait(void *arg0);

void PlayerTable_HasFirstPitchTrait();
void PlayerTable_HasTwoStrikeWeaknessTrait();
void PlayerTable_HasRallyHitterTrait();
void PlayerTable_HasPinchHitterTrait();

extern void PlayerTable_HasTableSetterTrait();
extern void PlayerTable_HasIntimidatingHitterTrait();
extern void PlayerTable_HasPullHitterTrait();
extern void PlayerTable_HasRefinedTrait();

int PlayerTable_GetBasesLoadedTrait(void *arg0);

int PlayerTable_GetWalkOffTrait(void *arg0);

void PlayerTable_HasGoldGloverTrait(void);
void PlayerTable_HasSpiderCatchTrait(void);
void PlayerTable_HasErrorProneTrait(void);
void PlayerTable_HasLaserBeamTrait(void);

void PlayerTable_HasBarehandTrait(void);
void PlayerTable_HasPivotManTrait(void);
void PlayerTable_HasTackleTrait(void);
void PlayerTable_HasBreakupTrait(void);

unsigned char PlayerTable_HasHeadfirstSlideTrait(void *arg0);

void PlayerTable_HasTrashTalkTrait(void);
void PlayerTable_HasBlockerTrait(void);
void PlayerTable_HasStrongFinisherTrait(void);
void PlayerTable_HasSlowStarterTrait(void);

s8 PlayerTable_GetHeavyBallTrait(void *arg0);

s8 PlayerTable_GetSafePitchTrait(void *arg0);

void PlayerTable_HasDrKTrait(void);
void PlayerTable_HasSameDeliveryTrait(void);
void PlayerTable_HasReflexesTrait(void);
void PlayerTable_HasShortTemperTrait(void);

extern void PlayerTable_HasPickoffTrait(void);
extern void PlayerTable_HasBattlerTrait(void);
extern void PlayerTable_HasPokerFaceTrait(void);
extern void PlayerTable_HasIntimidatingPitcherTrait(void);

s8 PlayerTable_GetLuckTrait(void *arg0);

extern int PlayerTable_HasPopularBatterTrait(void *);
extern int PlayerTable_HasPopularPitcherTrait(void *);

s8 PlayerTable_GetSwingTrait(void *arg0);

s8 PlayerTable_GetPatienceTrait(void *arg0);

s8 PlayerTable_GetStealTacticTrait(void *arg0);

s8 PlayerTable_HasAggressiveRunningTrait(void *arg0);

s8 PlayerTable_HasAggressiveFieldingTrait(void *arg0);

s8 PlayerTable_GetPitchMixTrait(void *arg0);

s8 PlayerTable_GetTeamMoraleTrait(void *arg0);

s8 PlayerTable_GetBuntTacticTrait(void *arg0);

void PlayerTable_HasGoodEyeTrait(void);

u8 fn_1_286208(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void MiniMatch_AddNotice(int, int, int, int, void *);

extern u8 fn_1_286208();
extern u8 Match_IsOver(void);
extern void MiniMatch_GoToEnd(void);
extern void Match_EndBatterTurn(void);
extern void Decision_UpdateReliefWin(void);
extern void Match_KeepInningRuns(void);
extern void QuickPlay_ChangeSides(void);
extern void MiniMatch_ResetRunners(void);
extern void MiniMatch_ResetBall(void);
extern void MiniMatch_PlaceFielders(void);
extern void fn_1_294F2C(void);
extern void Match_CloseResults(void);

extern s32 SuccessMatch_IsSpecialNow(void);
extern s32 Rand_Percent(s32);
extern u8 odds289560[][4];

extern f64 asin(f64);

s32 MiniMatch_GetThrowFrame(u8);
f32 MiniMatch_GetBatterX(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void MiniMatch_SetCatcherCatchPose(void);
extern void MiniMatch_ApplyAirDrag(void);
extern void MiniMatch_ApplyGravity(void);
extern void MiniMatch_BounceBall(void);
extern void MiniMatch_AddSlideDust(f32, f32);
extern void MiniMatch_StartBallRolling(void);
extern void MiniMatch_MoveHitBall(void);
extern void MiniMatch_ApplyGroundDrag(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void MiniMatch_StartPitchBreak(void);
extern const f32 lbl_1_rodata_2344C;

extern const f32 lbl_1_rodata_23460;
extern const f32 lbl_1_rodata_231A8_t[];
extern f32 MiniMatch_GetPitchSideBreak(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void MiniMatch_SetManState(u8 *arg0, int arg1);
extern u8 MiniMatch_ChoosePickoff(void);
extern u8 MiniMatch_AreRunnersSet(void);
extern void MiniMatch_SetPitcherWindupPose(void);

extern const f32 lbl_1_rodata_23354;

#pragma dont_inline on

#pragma dont_inline reset


extern void MiniMatch_SetPitcherShakenPose(void);
extern void MiniMatch_SetPitcherExhaustedPose(void);
extern void MiniMatch_SetPitcherTiredPose(void);
extern void MiniMatch_SetPitcherReadyPose(void);

void MiniMatch_SetManState(u8 *, int);
void MiniMatch_SetPitcherReadyPose(void);

extern u8 CpuPitch_PickPickoffBase(void);
extern void MiniMatch_UpdatePitcher(void);
extern void MiniMatch_UpdateFielder(void);
extern void MiniMatch_StartFielderRun(void);
extern u8 MiniMatch_IsBallInPlay(void);
extern void MiniMatch_SetFielderAlert(void);
#pragma dont_inline on

#pragma dont_inline reset

extern u8 Player_GetThrowingHand(void *);

extern void (*lbl_1_data_6E2F0[])(void);
extern void MiniMatch_SteerFielder(void *);
extern void MiniMatch_SendInfieldForBunt(void);
extern void MiniMatch_SendInfieldForSteal(void);
extern void MiniMatch_FindFielderBases(void);
extern void MiniMatch_CountFielderTimer(s32);

#pragma dont_inline reset

extern void (*lbl_1_data_6E318[3])(void);
void MiniMatch_SetFielderHolding(void);

s8 MiniMatch_ChooseThrow(u16 *, f32 *);
void MiniMatch_SetFielderThrowing(void);

extern f32 gInfieldPlacesRight[];
extern u8 lbl_1_data_6E330[];

void MiniMatch_PlaceInfieldIn(void);

int MiniMatch_DecideSteal(void);

extern s32 Match_GetBattingDeficit();
extern s32 CpuRun_DecideSteal();

#pragma dont_inline on

#pragma dont_inline reset

extern u16 lbl_1_data_6E1F8[];

extern s8 MiniMatch_FindFreeMark();
void MiniMatch_StartMark();

extern f32 gBasePositions[];

extern void (*lbl_1_data_6E348[])(void);
void MiniMatch_ReplaceBatterInStance(void);
void MiniMatch_MakePitcherFielder(void);

#pragma dont_inline on

#pragma dont_inline reset
extern void (*lbl_1_data_6E348[])(void);
#pragma dont_inline on

#pragma dont_inline reset

void MiniMatch_BringBatter(void);
void MiniMatch_PlaceBatter(void);
void MiniMatch_ResetOrders(void);

void MiniMatch_SetBatterStandPose(void);
void MiniMatch_NextManState(u8 *);

u8 MiniMatch_ResolveContact(void);
void MiniMatch_StartBatterRun(void);
void MiniMatch_SetRunnerRunPose(s32 arg0);
u8 Player_GetBattingSide(void *);
u8 Player_GetThrowingHand(void *);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
u8 MiniMatch_ResolveContact(void);
void MiniMatch_StartBatterRun(void);
void MiniMatch_SetRunnerRunPose(s32 arg0);
u8 Player_GetBattingSide(void *);
u8 Player_GetThrowingHand(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void MiniMatch_SetBatterStancePose(void);

void MiniMatch_SetBatterStancePose(void);

void MiniMatch_ResetOrders(void);

void MiniMatch_SetBatterSwingPose(void);

extern f32 lbl_1_rodata_23488;
extern f32 lbl_1_rodata_2348C;

#pragma dont_inline on

#pragma dont_inline reset

extern u8 Math_ArePointsClose(f32, f32, f32, f32);
extern void MiniMatch_NextManStep(u8 *);
extern void MiniMatch_SetManStep(void *, s32);
int Match_GetBattingTeamNumber(void);
s32 MiniMatch_IsMachineSide();

extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void MiniMatch_NextManStep(u8 *);
extern void MiniMatch_ReachNextBase(void);
extern void MiniMatch_SetManRunSpeed(u8 *);

void MiniMatch_ReachBaseBehind(void);

extern void MiniMatch_SetManSlowSpeed(u8 *);
extern void MiniMatch_MoveMan(u8 *);
extern u8 Math_ArePointsClose(f32, f32, f32, f32);
extern void MiniMatch_SetManStep(void *, s32);

#pragma optimize_for_size off

u8 MiniMatch_UpdateMark(int arg0);

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

extern s8 MiniMatch_FindFreeMark(int, int);
void MiniMatch_StartMark(S291 *, s32);

extern u8 MiniMatch_StepMark(u8 *, u8 *, u8 *, s32);
extern void MiniMatch_StepFielderMovement(u8 *, u8 *, u8 *, u8 *, u8 *, u8 *, s32, u8, s32);
extern u8 voice_293318[];

#pragma dont_inline on

#pragma dont_inline reset

extern const f32 lbl_1_rodata_233A0[];
extern const f32 lbl_1_rodata_23490[];
extern const f32 lbl_1_rodata_2334C[];
extern f32 lbl_1_data_6E438[];
extern void Math_GetDirVector(u16, f32 *, f32 *);
extern u8 MiniMatch_GetFacingPicture(u16, u8);
extern void MiniMatch_StepMovement(void *, void *, void *, void *, void *, void *, s32, u8);

void MiniMatch_SetManStep(void *, s32);

s32 QuickPlay_IsActive(void);

u8 Injury_HasMarkedFielder(int, int);
u8 Injury_HasMarkedRunner(int, int);
u8 Injury_HasMarkedBatter(int, int);

#pragma opt_unroll_loops off

s32 MiniMatch_GetSideOwner();
s32 Match_IsSuccessMode(void);
s32 fn_1_294FFC(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus on

#pragma cplusplus reset
extern void Memory_Free(void *);
extern const f32 lbl_1_rodata_23540[28];

extern s32 gFrameCount;
extern u8 lbl_1_rodata_235B0[];

extern f64 sqrt(f64);
extern const f32 lbl_1_rodata_23708;
extern const f32 lbl_1_rodata_2370C;

extern u8 *gGameState;
s32 Match_IsSuccessMode(void);

s32 Match_IsLifeMode(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_bss_BA58[];

extern s32 SuccessMatch_IsSpecialKind(void);

extern s32 SuccessMatch_IsAnyKind(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 screenPacks[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void Screen_UpdateLeave(void);
u8 *Match_GetPracticeSettings(void);
Bits297E7C *Match_GetRules(void);
void MatchOptions_InitForPractice(void);
void *PracticePitcherMenu_Create(void *);

extern void PracticePitcherMenu_ShowPitchPanel(void *, s32);
extern void PracticePitcherMenu_ShowConditionPanel(void *, s32);
extern void PracticePitcherMenu_ShowTeamList(void *, s32);
extern void PracticeBatterMenu_ShowBatterList(void *, s32);
extern void PracticeBatterMenu_ShowModeOptions(void *, s32);
extern s32 SlideGroup_IsOver(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void ScrollBar_Show(void *, s32);
extern void TeamPicker_Show(void *, s32);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern u8 lbl_1_rodata_23758[];
#pragma cplusplus on
struct Layout298F54 {
    u8 pad0[0x2F80];
    u8 items[12][0x100];
    u8 pad3B80[0x2C];
    void *row[5];
    void *scrollBar;
    void *grid[40];
    u8 pad3C64[0x2444];
    u8 states[3][0x6C];
    void *cursors[3];
    u8 pad61F8[0xB0];
    f32 x[3], y[3], dx[3], dy[3];
    u8 pad62D8[0x218];
    void *overlay[2];
};
struct Panel298F54 : VDelObj {
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

void PracticePitcherMenu_Build(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void *TeamPicker_CreateIn(void *, void *, s32);
extern "C" s32 Team_GetByListPlace(s32);
extern "C" void TeamPicker_AddTeam(void *, s32, s32, s32);
extern "C" void TeamPicker_Add(void *, s32, s32, s32, s32, s32, s32);
extern "C" void TeamPicker_SetTeam(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" s32 PlayerPlate_GetWidth(void);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" s32 TeamPicker_GetTeam(void *);
extern "C" void PracticePitcherMenu_FillPitchers(void *, s32, s32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void fn_1_8216C(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetVisibleColumns(void *, s32);
extern "C" void ListCursor_SetVisibleRows(void *, s32);
extern "C" void ListCursor_SetScrollByLine(void *, s32);
extern "C" s32 ListCursor_CountRows(void *, s32);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPosX(void *, f32);
extern "C" void ScrollBar_SetPosY(void *, f32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void PlayerCard_SetSide(void *, s32);
extern "C" void PracticePitcherMenu_UpdatePlayerCard(u8 *);
extern "C" void PlayerCard_SetInputLocked(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void FormIcon_SetForm(void *, u8);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void *Button_Create(void *, void *);
extern "C" void Button_SetPicture(void *, s32, u32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" u32 FileData_LoadPalette(int, u32);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void PlayerCard_SetVisible(void *arg0, s32 arg1);
extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" s32 ListCursor_GetVisibleColumn(void *);
extern "C" void *Engine_GetRootNode(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void *ControllerPrompt_New(void *);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern "C" void Input_SetControllerType(s32, s32);
extern "C" s32 Match_GetTeam(s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" s32 Team_IsArrange(s32);
extern "C" s32 Arrange_GetTeam(s32);

#pragma cplusplus reset

extern "C" void PlayerCard_SetVisible(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern void Pitch_CopySlot(void *, void *);
extern void *PracticeBatterMenu_Create(void *);
extern void PracticeBatterMenu_Build(void *);

void SlideGroup_Update(void *);
void Screen_Update(void *);
void PracticeBatterMenu_WaitListSlideIn(Unk29DF5C *);
void PracticeBatterMenu_StartModeSlideIn(Unk29DF5C *);
void PracticeBatterMenu_UpdateBatterPick(void *);
void PracticeBatterMenu_WaitModeSlideIn(void *);
void PracticeBatterMenu_UpdateModePick(void *);
void PracticeBatterMenu_StartListSlideIn(void *);
extern u8 packs29C5C4[68];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_23850[];
void *Lineup_GetPlayerInRow(s32, s16);
f32 Pane_GetY(void *);
s32 ListCursor_GetFirstRow(void *);
s32 SlideGroup_IsOver(void *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void PracticeBatterMenu_ShowBatterList(void *, s32);
void PracticeBatterMenu_ShowModeOptions(void *, s32);
void PracticeBatterMenu_SetHelpBar(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern void PlayerCard_SetInputLocked(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 packs29E54C[68];

extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void PracticePitchingMenu_Build(void *);
extern void LoadingSign_Show(s32);
extern void *PracticePitchingMenu_Create(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void MatchOptionsMenu_Destroy(void*, int);
extern void Memory_Delete(void*);

#pragma cplusplus on

#pragma cplusplus reset

void MatchOptionsMenu_BuildParts(void *);
int MainSavePort_New(void *, int);
void MatchOptionsMenu_Init(void *);
void *Match_GetPracticeOptions(int);
void MatchOptionsMenu_Create(void *);
void MatchOptions_CopyBlock(void *, void *);
void Match_SetOptions(int, void *);
void Match_SetOptionPreset(int, int);
extern u8 lbl_1_data_6EB50[];

void MatchOptionsMenu_SetSaveMode(char *, int);
#pragma cplusplus on
struct ObjVtFC {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
extern "C" int PracticeOptionsMenu_HasChanges(char *);

#pragma cplusplus reset

void MatchOptionsMenu_ApplySettings(void *);
void MatchOptionsMenu_ReadLockedOptions(void *, int, void *);
void Match_SetOptionsAtStart(int, void *);
u8 MatchOptionsMenu_GetPresetChoice(void *, int);
int Match_GetOptionPreset(int);
#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

extern void PracticeDefenseMenu_Build(void *);

extern s32 ListCursor_GetRow(void *);
extern f32 Pane_GetX(void *);
extern void Pane_AddY(void *, f32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
void PracticeDefenseMenu_StartScroll(u8 *, s32, f32);
extern s32 ListCursor_GetColumnBottom(void *, s32);
extern void ListCursor_MoveRight(void *);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 ListCursor_DidMove(void *);
extern s32 fn_1_83590(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern void PlayerCard_SetSideByPosition(void *);
extern void ListCursor_CopyPlace(void *, void *);
extern void PracticeDefenseMenu_SwapSlots(void *, s32, s32, s32, s32);
extern void *fn_1_E4E08(void *);
extern s32 PracticeDefenseMenu_GetLineupRow(u8 *, int, int);
extern s32 PracticeDefenseMenu_GetPlayerData(void *, s16);
extern u8 rowHasDetail_2A302C[];
#pragma cplusplus on
struct VObj2A11C0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32 a, s32 b);
};
#pragma cplusplus reset

u8 *Lineup_GetRow(s32, s16);
void *PracticeOrderMenu_Create(void *);

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 packs_2A5124[68];

extern void PracticeOrderMenu_Build(void *);

extern void PracticeOrderMenu_StartScroll(u8 *, s32, f32);
extern s32 PracticeOrderMenu_GetLineupRow(u8 *, int, int);
extern s32 PracticeOrderMenu_GetPlayerData(void *, s16);
extern void PracticeOrderMenu_SwapSlots(u8 *, int, int, int, int);
extern u8 lbl_1_data_6EE60[];

extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetVisibleRows(void *);

extern void *PracticeMenu_Create(void *);
extern void ListCursor_Destroy(void *, s32);
extern u8 lbl_1_data_6EF84[220];
/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */
typedef struct Bits2A8078 {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 c : 2;
    u32 f : 1;
    u32 pad2 : 11;
    u32 d : 1;
    u32 pad3 : 6;
} Bits2A8078;
typedef struct S2A8078 {
    void *vt;
    u8 pad4[0x2934];
    s32 unk2938;
    u8 pad293C[4];
    u8 pos[2][0x10];         /* 0x2940 */
    s32 unk2960;
    u8 cursor[0x6C];         /* 0x2964 */
} S2A8078;

extern void Lineup_SwapPlayers(s32, s16, s16, s32);
#pragma cplusplus on
struct V2A7E40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(s32 v);
};
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void ListCursor_Create(void *);
extern void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern s32 TeamList_GetTeam(s32, s32);

extern u8 packs_2A8004[68];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_239F0[8];
extern void fn_1_DA864(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void MenuScreen_Destroy(void*, int);

extern u8 packs_2A90D0[68];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_6F248[];
void FieldScene_Create(void *);
void Math_ClearVec4(void *);
void SideChangeCamera_Create(u8 *arg0);

#pragma cplusplus on
extern "C" void SceneMan_Destroy(void *, s32);
extern "C" void FieldScene_Release(void *);
extern "C" void *lbl_1_bss_EAF8[];

#pragma cplusplus reset

extern f32 lbl_1_rodata_23AE0[];
extern f32 lbl_1_rodata_23AE8[];
extern u8 *gField;
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_SetPosition(void *, void *, s32);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
extern void SceneMan_SkipRandomFrames(void *);
extern void SceneMan_SetVisible(void *, s32);
void fn_1_2AAA20(int *);
extern void SceneMan_SetupMember(void *, s32, s32, s32);
extern s32 SideChangeScene_CanWalkToDugout(u8 *, u8);

extern u8 *gMatch;
extern f32 lbl_1_rodata_23AE0[];
typedef struct { f32 f[4]; } V4_2AAE58;
extern s32 MatchCrew_GetFirstCoach(void *);
extern s32 MatchCrew_GetThirdCoach(void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_SetPosition(void *, void *, s32);
extern void SceneMan_Dress(void *, s32, void *, s32);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
extern void SceneMan_SkipRandomFrames(void *);
extern void SceneMan_SetVisible(void *, s32);
void fn_1_2AAA20(int *);

extern void Math_CopyVec4_F118();

extern u8 *gMatch;
extern f32 lbl_1_rodata_23AE0[];
extern s32 MatchCrew_GetFirstCoach(void *);
extern s32 MatchCrew_GetThirdCoach(void *);
extern void SceneMan_SetPosition(void *, void *, s32);
extern void SceneMan_Dress(void *, s32, void *, s32);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
extern void SceneMan_SkipRandomFrames(void *);
extern void SceneMan_SetVisible(void *, s32);

void* StadiumMesh_Get(void);
extern void* gStadiumMesh[];

extern void FieldScene_Update();
extern void Camera_SaveProjection();
extern void SideChangeScene_UpdateMen();
extern void SideChangeScene_UpdateFirstInning();
extern void SideChangeScene_UpdatePitcherView();
extern s32 BatModel_IsVisible();
extern void Model_GetBoneTransform();
extern void BatModel_SetTransform();

extern s32 fn_1_2AB344(void *);
extern s32 fn_1_2AB34C(void *);
extern int fn_1_2AB354(int *);
extern void SideChangeCamera_LookAt(u8 *, f32 *);
extern void SceneMan_SetVisible(void *, s32);
extern void SceneMan_Update(void *);

void* fn_1_2AB800(void);
extern void* gGameRoot[];

#pragma cplusplus on

#pragma cplusplus reset

extern void CommentaryTask_CallSideChange(void *);
extern void *Announcer_Get(void);
extern void Announcer_ForgetBatter(void *);
extern s32 fn_1_234828(void *);
extern void Announcer_CallHalfInning(void *);
extern void Announcer_CallSituation(void);
extern void Announcer_OpenSideChange(void *);
extern void *RecordedCamera_Destroy(void *, s32);
extern const f32 lbl_1_rodata_23B80[];
extern const f32 lbl_1_rodata_23B90[];
extern Unk6F388 __ptmf_null;
extern void Sound_PlayEffect(void *, s32);

extern s32 Fade_IsRunning(void);
extern void fn_80044A08(void *, s32);
extern void *Engine_GetGraphics(void);
extern void *InningBreakBoard_New(void *, s32);
extern void *SideChangeCamera_Destroy(void *, s32);
extern void *FieldScene_Destroy(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void RecordedCamera_Apply(void *, void *);
extern "C" void Camera_SetFov(void *, f32);
extern "C" void Camera_SetChanged(void *, s32);
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

extern void Vec_Subtract(f32 *, void *, void *);
extern void *Mtx_SetIdentity(void *);
extern f32 *Mtx_RotateY(void *, f32);
extern void Mtx_MultVec4(f32 *, void *, void *);

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop
extern void BenchPlayers_Destroy(void *, s32);
#pragma cplusplus on
extern "C" void RecordedModel_Destroy(void *, s32);
extern "C" void *Ballpark_GetStadium(void);
extern "C" void fn_1_2AD784(u8 *, s32);
extern "C" void *lbl_1_bss_EB00[];

#pragma cplusplus reset

#pragma cplusplus on
class VCls2AD784 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
extern "C" void fn_1_2AD784(u8 *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern u8 *Match_GetChangeState(void);
extern void Camera_SetChanged(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern void MenuScreen_Create(void *);
extern void MenuScreen_Init(void *);
extern void SlideGroup_Create(void *);
extern u8 lbl_1_data_6F468[224];
void *RemoteGuide_Create(void *arg0, int arg1);

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

extern u8 lbl_1_rodata_23CD8[68];

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
struct Screen2B0878 {
    void *vtbl;
    u8 unk4[0x2B00 - 4];
    Del28276C *unk2B00[2][3];
    u8 unk2B18[0x2B50 - 0x2B18];
    Del28276C *unk2B50[2];
    u8 unk2B58[0x3D60 - 0x2B58];
    Del28276C *unk3D60[2];
    u8 unk3D68[0x3F70 - 0x3D68];
    Del28276C *unk3F70[2];
};
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset
extern void MenuScreen_Build(void *);
extern void RemoteGuide_BuildPages(void *);

#pragma cplusplus on
extern "C" void RemoteGuide_StartSlide(char *arg0, s32 arg1, VDelObj *arg2, s32 arg3);
extern "C" void RemoteGuide_ResetSlide(char *arg0);
class V2B03BC {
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
    virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32);
};

#pragma cplusplus reset


extern void SlideGroup_ShowAll(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_AddFullScreen(void *, void *);
extern void *ControlMenu_Create(void *, s32);
extern s32 fn_80020318(void *);

#pragma cplusplus on

#pragma cplusplus reset

/* Opens the screen to choose and set up the controllers. */
void *ControlMenu_Open(void *arg0) {
    void *p = Memory_NewInHeap(0x3F80, 1);
    if (p != 0) {
        p = ControlMenu_Create(p, 0);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_6F628[];
#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsHomeRunMode(void);
extern s32 Match_IsExhibitionMode(void);
extern u32 fn_1_79B98(s32);
extern s32 Input_GetControllerType(s32);
extern void Input_SetControllerType(s32, s32);
extern void Fade_SetFrames(s32);
extern void Fade_StartTo(f32);
extern void Fade_StartUncover(void);
extern void SlideGroup_Create(void *);
extern void SlideGroup_Destroy(void *, int);
extern void Screen_DetachNode(void *);
extern void MenuScreen_Destroy(void *, int);
extern void *Quad_Create(void *);
extern void *Quad_Destroy(void *, int);
extern u8 lbl_1_bss_E7B0[];
extern u8 *gHomeRunMode;
extern u8 *gGameState;
extern M2C_UNK Picture_Create(...);
extern void *Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
}
/* two-player controller settings: 3 devices, each with 4 options.
   The members call the engine's own constructors and destructors. */
struct ScreenBase {
    void **vtable;
    u8 pad4[0x2934];
    inline ScreenBase(void **table) {
        MenuScreen_Create(this);
        vtable = table;
    }
    inline ~ScreenBase() { MenuScreen_Destroy(this, 0); }
};
struct ScreenMenu {
    u8 data[0x1C];
    inline ScreenMenu() { SlideGroup_Create(this); }
    inline ~ScreenMenu() { SlideGroup_Destroy(this, -1); }
};
struct ScreenModel {
    u8 data[0xE0];
    inline ScreenModel() { Pane_Create(this); }
    inline ~ScreenModel() { Pane_Destroy(this, -1); }
};
struct ScreenShade {
    u8 data[0x100];
    inline ScreenShade() { Quad_Create(this); }
    inline ~ScreenShade() { Quad_Destroy(this, -1); }
};
struct ScreenWindows {
    u8 item[2][0xE0];
    inline ScreenWindows() { __construct_array(this, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2); }
    inline ~ScreenWindows() { __destroy_arr(this, (void *)Pane_Destroy, 0xE0, 2); }
};
struct ScreenLabels {
    u8 item[3][0x100];
    inline ScreenLabels() { __construct_array(this, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3); }
    inline ~ScreenLabels() { __destroy_arr(this, (void *)Picture_Destroy, 0x100, 3); }
};
struct DeviceScreen : public ScreenBase {
    inline DeviceScreen(s32 startMode, s32 &i, s32 &j, s8 **team);
    inline ~DeviceScreen();
    s32 mode;
    u8 pad293C[4];
    ScreenWindows window;
    Del28276C *panel[2][3];
    u8 pad2B18[8];
    s32 choice1[2];
    s32 choice2[2];
    s32 choice3[2];
    u8 owner;
    s32 swapped;
    s32 device[2];
    s32 oldDevice[2];
    Del28276C *model[3];
    u8 pad2B5C[4];
    ScreenLabels frame;
    ScreenLabels label1;
    ScreenLabels label2;
    ScreenLabels label3;
    ScreenLabels label4;
    ScreenLabels disabled;
    Del28276C *list[3];
    ScreenMenu menu;
    s32 state;
    f32 timer;
    ScreenModel back;
    ScreenShade shade;
    Del28276C *notice[2];
    u8 useOld;
    u8 twoPlayers;
    u8 waiting;
};
const s32 s_textures[3] = { 0x12D, 0xD96, 0 };
static s32 s_deviceKind[3] = { 1, 2, 3 };
s32 s_models[13] = {
    0x40053D6C, 0x40053DB4, 0x40053DFC, 0x40053E44, 0x40053E8C, 0x40053ED4,
    0x40053F1C, 0x40053F64, 0x40053FAC, 0x400544D8, 0x40000DFC, 0x40054448,
    0,
};
static s32 s_frameModel[4][2] = {
    { 0, 0 },
    { 0x40054400, 0x40054550 },
    { 0x400E85DC, 0x400E885C },
    { 0x40000D24, 0x40000F0C },
};
static s32 s_choice2Text[3][2] = {
    { 0x400A8CD4, 0x400A8D1C },
    { 0x400A8CD4, 0x400A8D1C },
    { 0x400A8550, 0x400A8598 },
};
static s32 s_helpText[4][4] = {
    { 0, 0, 0, 0 },
    { 0x400544D8, 0x40054400, 0x40054400, 0x40054448 },
    { 0x400E87D4, 0x400E85DC, 0x40054448, 0x40054448 },
    { 0x40000E8C, 0x40000D24, 0x40000DFC, 0x40000D6C },
};
static s32 s_choice2Pos[4] = { 0, 0x40052374, 0x400E72B8, 0x40052374 };
static s32 s_label4Text[3] = { 0x40055820, 0, 0x400018FC };
inline DeviceScreen::DeviceScreen(s32 startMode, s32 &i, s32 &j, s8 **team)
    : ScreenBase((void **)((u8 *)lbl_1_data_6F628)), mode(startMode), owner(0), swapped(0), state(0), timer(0.0f), useOld(0), twoPlayers(1), waiting(0) {
    for (i = 0; i < 2; i++) {
        device[i] = 4;
        oldDevice[i] = 4;
        for (j = 0; j < 3; j++) {
            if (s_deviceKind[j] == Input_GetControllerType(i)) {
                device[i] = j;
                oldDevice[i] = j;
            }
        }
        for (j = 0; j < 3; j++) {
            panel[i][j] = 0;
        }
        choice1[i] = 2;
        choice3[i] = 2;
        notice[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        model[i] = 0;
        list[i] = 0;
    }
    if (Match_IsSuccessMode() != 0) {
        gGameState[0x22] = lbl_1_bss_E7B0[4];
        gGameState[0x24] = lbl_1_bss_E7B0[6];
        gGameState[0x23] = lbl_1_bss_E7B0[5];
    } else if (Match_IsHomeRunMode() != 0) {
        owner = gHomeRunMode[0xFEC];
    }
    team[0] = (s8 *)(gGameState + 0x22);
    team[1] = (s8 *)(gGameState + 0x3B);
    for (i = 0; i < 2; i++) {
        if (team[i][0] == 0) {
            choice1[i] = 0;
        } else {
            choice1[i] = 1;
        }
        if (fn_1_79B98(i) == 1) {
            choice2[i] = 0;
        } else {
            choice2[i] = 1;
        }
        if (team[i][2] == 0) {
            choice3[i] = 0;
        } else {
            choice3[i] = 1;
        }
    }
    Input_SetControllerType(0, 5);
    Input_SetControllerType(1, 5);
    if (Match_IsSuccessMode() != 0 || Match_IsHomeRunMode() != 0 || gGameState[0xE] != 1) {
        choice1[1] = choice1[0];
        choice2[1] = choice2[0];
        choice3[1] = choice3[0];
        device[1] = device[0];
        twoPlayers = 0;
    }
    if (Match_IsExhibitionMode() != 0 || Match_IsLeagueMode() != 0) {
        swapped = gMatch[0x22] - 1;
    }
    Fade_SetFrames(0x1E);
    Fade_StartTo(0.0f);
    Fade_StartUncover();
    if (MatchLoad_Get() != 0 && Match_IsHomeRunMode() == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x408);
    }
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* Prepares the screen of the controllers with the settings each side has. */
extern "C" void *ControlMenu_Create(void *arg0, s32 arg1) {
    s32 i, j;
    s8 *team[2];
    ((DeviceScreen *)arg0)->__ct(arg1, i, j, team);
    return arg0;
}
#pragma pop
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Removes the screen of the controllers. */
extern "C" void *ControlMenu_Destroy(void *arg0, s32 arg1) {
    extern void Screen_DetachNode(void *);
    extern void SlideGroup_Destroy(void *, int);
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void *Picture_Destroy(void *, s32);
    extern void *Quad_Destroy(void *, int);
    u8 *self = (u8 *)arg0;
    u8 *row;
    Del28276C *none1;
    s32 slotOff;
    Del28276C *none2;
    s32 rowOff;
    s32 off;
    s32 columnOff;
    u8 *slot;
    s32 k;
    s32 i;
    s32 j;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_6F628);
        Screen_DetachNode(self + 0x3D90);
        for (i = 0, rowOff = 0, off = 0, none1 = 0; i < 2; i++, rowOff += 0xC, off += 4) {
            row = (u8 *)(rowOff + (u32)self);
            for (j = 0, columnOff = 0; j < 3; j++, columnOff += 4) {
                if (*(Del28276C **)((u8 *)(columnOff + (u32)row) + 0x2B00)) {
                    delete *(Del28276C **)((u8 *)(columnOff + (u32)row) + 0x2B00);
                    *(Del28276C **)((u8 *)(columnOff + (u32)row) + 0x2B00) = none1;
                }
            }
            if (*(Del28276C **)(self + off + 0x3F70)) {
                delete *(Del28276C **)(self + off + 0x3F70);
                *(Del28276C **)(self + off + 0x3F70) = none1;
            }
        }
        for (k = 0, slotOff = 0, none2 = 0; k < 2; k++, slotOff += 4) {
            slot = self + slotOff;
            if (*(Del28276C **)(slot + 0x2B50)) {
                if (*(Del28276C **)(slot + 0x2B50)) {
                    delete *(Del28276C **)(slot + 0x2B50);
                    slot = self + slotOff;
                    *(Del28276C **)(slot + 0x2B50) = none2;
                }
            }
            if (*(Del28276C **)(slot + 0x3D60)) {
                if (*(Del28276C **)(slot + 0x3D60)) {
                    delete *(Del28276C **)(slot + 0x3D60);
                    *(Del28276C **)(self + slotOff + 0x3D60) = none2;
                }
            }
        }
        Quad_Destroy(self + 0x3E70, -1);
        Pane_Destroy(self + 0x3D90, -1);
        SlideGroup_Destroy(self + 0x3D6C, -1);
        __destroy_arr(self + 0x3A60, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x3760, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x3460, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x3160, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x2E60, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x2B60, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x2940, (void *)Pane_Destroy, 0xE0, 2);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma pop

/* Asks for the files of the screen of the controllers. */
void ControlMenu_LoadFiles(void *arg0) {
    if (fn_80020318(Engine_GetSound()) == 0) {
        Scene_SetFiles(Scene_GetManager(), (void *)s_textures, 1);
        Screen_SetState(arg0, 2);
    }
}

#pragma cplusplus on
/* Builds the screen of the controllers. */
extern "C" void ControlMenu_Build(VObj2A50DC *arg0) {
    void *p;
    if (Match_IsSuccessMode() != 0 && MatchLoad_Get() != 0 && SuccessMatch_GetOccasion() != 3) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    }
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    MenuScreen_Build(arg0);
    p = *(void **)((u8 *)arg0 + 0x2938);
    if (p != 0) {
        Screen_AttachNode(fn_1_CC724(arg0), p);
    }
    ControlMenu_BuildPanels(arg0);
    ControlMenu_UpdateConnected(arg0, 0);
    ControlMenu_UpdateConnected(arg0, 1);
    ControlMenu_ShowOptions(arg0, 0);
    ControlMenu_ShowOptions(arg0, 1);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
extern void Screen_Update(void *);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern s32 Input_IsMinusPressed(s32);
extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 PadManager_IsMotorEnabled(s32);
extern void ControlMenu_HidePanels(u8 *);
extern void ControlMenu_ResetSlide(char *, s32);
extern void ControlMenu_StartSlide(char *, s32, VDelObj *, s32);
extern void ControlPanel_SelectNextOption(u8 *);
extern void ControlPanel_SelectPrevOption(u8 *);
extern s32 ControlPanel_ResetOption(u8 *);
extern void fn_1_2B485C(u8 *);
extern void *ControlPanel_GetOption(void *);
extern void ControlMenu_SaveOptions(void *);
extern void ControlMenu_TestRumble(void *, f32, f32, s32, s32);
extern unsigned int fn_1_2B1E64(char *);
}
#pragma push
#pragma dont_inline off
static inline void playSound(s32 id) {
    Sound_PlayEffect(Engine_GetSound(), id);
}
/* Screen of the controllers: changes the controller, moves among its options and changes them. */
extern "C" void ControlMenu_Update(void *arg0) {
    s32 i, j;
    s32 cur, kind;
    DeviceScreen *self = (DeviceScreen *)arg0;
    Screen_Update(self);
    ControlMenu_UpdateConnected(self, 0);
    ControlMenu_UpdateConnected(self, 1);
    SlideGroup_Update(&self->menu);
    if (self->twoPlayers == 0) {
        s32 ready = 0;
        if (PadManager_IsMotorEnabled(Engine_GetPad()) == 0 && Node_IsVisible(self->disabled.item[0]) == 0) {
            ready = 1;
        }
        ((VDelObj *)self->label4.item[0])->vf10(ready);
        cur = self->device[0];
        kind = s_deviceKind[cur];
        if (SlideGroup_IsOver(&self->menu) != 0) {
            if (Input_IsMinusPressed(0) != 0) {
                playSound(0x100E);
                self->swapped = self->swapped == 0;
                ControlMenu_HidePanels((u8 *)self);
                ControlMenu_ResetSlide((char *)self, 0);
                ((VDelObj *)self->frame.item[cur])->vf10(1);
                if (self->swapped == 0) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[0][cur], 2);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[1][cur], 3);
                } else {
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[0][cur], 2);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[1][cur], 3);
                }
            } else if (Input_IsLeftPressed(0) != 0) {
                playSound(0x1000);
                ControlPanel_SelectPrevOption((u8 *)self->panel[0][cur]);
                ControlPanel_SelectPrevOption((u8 *)self->panel[1][cur]);
                CursorFrame_FitPictureFromFile(self->list[cur], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][cur])], 1);
            } else if (Input_IsRightPressed(0) != 0) {
                playSound(0x1000);
                ControlPanel_SelectNextOption((u8 *)self->panel[0][cur]);
                ControlPanel_SelectNextOption((u8 *)self->panel[1][cur]);
                CursorFrame_FitPictureFromFile(self->list[cur], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][cur])], 1);
            } else if (Input_IsUpPressed(0) != 0) {
                playSound(0x100E);
                if (++self->device[0] >= 3) {
                    self->device[0] = 0;
                }
                ControlMenu_HidePanels((u8 *)self);
                ControlMenu_ResetSlide((char *)self, 0);
                if (cur == 0) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][1], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][0], 1);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[1], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[0], 1);
                } else if (cur == 1) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][2], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][1], 1);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[2], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[1], 1);
                } else {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][0], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][2], 1);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[0], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[2], 1);
                }
                for (j = 0; j < 3; j++) {
                    ControlPanel_ResetOption((u8 *)self->panel[0][j]);
                    ControlPanel_ResetOption((u8 *)self->panel[1][j]);
                    CursorFrame_FitPictureFromFile(self->list[j], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][j])], 1);
                }
            } else if (Input_IsDownPressed(0) != 0) {
                playSound(0x100E);
                if (--self->device[0] < 0) {
                    self->device[0] = 2;
                }
                ControlMenu_HidePanels((u8 *)self);
                ControlMenu_ResetSlide((char *)self, 0);
                if (cur == 0) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][2], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][0], 0);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[2], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[0], 0);
                } else if (cur == 1) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][0], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][1], 0);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[0], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[1], 0);
                } else {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][1], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][2], 0);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[1], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[2], 0);
                }
                for (j = 0; j < 3; j++) {
                    ControlPanel_ResetOption((u8 *)self->panel[0][j]);
                    ControlPanel_ResetOption((u8 *)self->panel[1][j]);
                    CursorFrame_FitPictureFromFile(self->list[j], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][j])], 1);
                }
            } else if (Input_IsAcceptPressed(0) != 0) {
                if (Node_IsVisible(self->disabled.item[cur]) != 0 ||
                    ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 3 && PadManager_IsMotorEnabled(Engine_GetPad()) == 0 && self->device[0] != 2)) {
                    playSound(0x1003);
                } else {
                    playSound(0x1001);
                    if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 0) {
                        self->useOld = 0;
                        Screen_SetState(self, 0xF);
                        ControlMenu_SaveOptions(self);
                    } else if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 1) {
                        if (++self->choice1[0] > 1) {
                            self->choice1[0] = 0;
                        }
                        self->choice1[1] = self->choice1[0];
                        ControlMenu_ShowOptions(self, 0);
                        ControlMenu_ShowOptions(self, 1);
                        ((VDelObj *)self->label1.item[cur])->vf10(self->choice1[0] == 1);
                    } else if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 2) {
                        if (++self->choice2[0] > 1) {
                            self->choice2[0] = 0;
                        }
                        self->choice2[1] = self->choice2[0];
                        ControlMenu_ShowOptions(self, 0);
                        ControlMenu_ShowOptions(self, 1);
                        Picture_Load(self->label2.item[cur], 0x1F, s_choice2Text[cur][self->choice2[0]]);
                    } else if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 3) {
                        if (++self->choice3[0] > 1) {
                            self->choice3[0] = 0;
                        }
                        if (self->choice3[0] == 1) {
                            ControlMenu_TestRumble(self, 0.2f, 10.0f, cur, 0);
                        }
                        self->choice3[1] = self->choice3[0];
                        ControlMenu_ShowOptions(self, 0);
                        ControlMenu_ShowOptions(self, 1);
                        ((VDelObj *)self->label3.item[cur])->vf10(self->choice3[0] == 0);
                    }
                }
            } else if (Input_IsCancelPressed(0) != 0) {
                playSound(0x1002);
                if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 0) {
                    self->useOld = 1;
                    Screen_SetState(self, 0xF);
                } else {
                    ControlPanel_ResetOption((u8 *)self->panel[0][cur]);
                    ControlPanel_ResetOption((u8 *)self->panel[1][cur]);
                    CursorFrame_FitPictureFromFile(self->list[cur], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][cur])], 1);
                }
            }
        }
    } else {
        for (i = 0; i < 2; i++) {
            fn_1_2B485C((u8 *)self->panel[i][0]);
            cur = self->device[i];
            if (SlideGroup_IsOver(&self->menu) != 0) {
                if (self->swapped == i && Input_IsLeftPressed(i) != 0) {
                    playSound(0x1000);
                    ControlPanel_SelectPrevOption((u8 *)self->panel[i][cur]);
                } else if (self->swapped == i && Input_IsRightPressed(i) != 0) {
                    playSound(0x1000);
                    ControlPanel_SelectNextOption((u8 *)self->panel[i][cur]);
                } else if (self->swapped == i && Input_IsUpPressed(i) != 0) {
                    playSound(0x1000);
                    if (++self->device[i] >= 3) {
                        self->device[i] = 0;
                    }
                    ControlMenu_HidePanels((u8 *)self);
                    ControlMenu_ResetSlide((char *)self, 0);
                    if (cur == 0) {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][1], 0);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][0], 1);
                    } else if (cur == 1) {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][2], 0);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][1], 1);
                    } else {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][0], 0);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][2], 1);
                    }
                    for (j = 0; j < 3; j++) {
                        ControlPanel_ResetOption((u8 *)self->panel[i][j]);
                    }
                } else if (self->swapped == i && Input_IsDownPressed(i) != 0) {
                    playSound(0x1000);
                    if (--self->device[i] < 0) {
                        self->device[i] = 2;
                    }
                    ControlMenu_HidePanels((u8 *)self);
                    ControlMenu_ResetSlide((char *)self, 0);
                    if (cur == 0) {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][2], 1);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][0], 0);
                    } else if (cur == 1) {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][0], 1);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][1], 0);
                    } else {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][1], 1);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][2], 0);
                    }
                    for (j = 0; j < 3; j++) {
                        ControlPanel_ResetOption((u8 *)self->panel[i][j]);
                    }
                } else if (self->swapped == i && Input_IsAcceptPressed(i) != 0) {
                    if (fn_1_2B1E64((char *)self->panel[i][cur]) != 0 ||
                        ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 3 && PadManager_IsMotorEnabled(Engine_GetPad()) == 0 && self->device[i] != 2)) {
                        playSound(0x1003);
                    } else {
                        playSound(0x1001);
                        if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 0) {
                            self->useOld = 0;
                            Screen_SetState(self, 0xF);
                            ControlMenu_SaveOptions(self);
                        } else if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 1) {
                            if (++self->choice1[i] > 1) {
                                self->choice1[i] = 0;
                            }
                            ControlMenu_ShowOptions(self, i);
                        } else if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 2) {
                            if (++self->choice2[i] > 1) {
                                self->choice2[i] = 0;
                            }
                            ControlMenu_ShowOptions(self, i);
                        } else if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 3) {
                            if (++self->choice3[i] > 1) {
                                self->choice3[i] = 0;
                            }
                            if (self->choice3[i] == 1) {
                                ControlMenu_TestRumble(self, 0.2f, 10.0f, cur, (u8)i);
                            }
                            ControlMenu_ShowOptions(self, i);
                        }
                    }
                } else if (Input_IsCancelPressed(i) != 0) {
                    playSound(0x1002);
                    if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 0) {
                        self->useOld = 1;
                        Screen_SetState(self, 0xF);
                    } else {
                        ControlPanel_ResetOption((u8 *)self->panel[i][cur]);
                    }
                }
            }
        }
    }
}
#pragma pop
#pragma cplusplus reset


extern unsigned int Node_IsVisible(void *);
unsigned int fn_1_2B1E64(char *arg0) {
    return Node_IsVisible(arg0 + 0x1140);
}
#pragma cplusplus on
struct VScreen2B1E6C {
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
extern "C" {
struct VObj2B2E14;
struct VObjF;
extern VObj2B2E14 *PadManager_GetRemote(s32, s32);
extern VObjF *PadManager_GetMergedPad(s32, s32);
extern s32 MergedPad_GetDeviceKind(void *);
extern s32 MergedPad_IsGcPadConnected(void *);
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlphaTree(void *, f32);
extern s32 Remote_GetDeviceKind(void *);
extern void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern s32 SuccessMatch_IsSpecialKind(void);
extern void Fade_CoverWith(s32, s32, s32, s32);
}
#pragma push
#pragma dont_inline off
static inline s32 playerCount(DeviceScreen *self) {
    return self->twoPlayers != 0 ? 2 : 1;
}
/* Checks that the chosen controllers are connected, says so and leaves, or goes back. */
extern "C" void ControlMenu_Confirm(void *arg0) {
    DeviceScreen *self = (DeviceScreen *)arg0;

    s32 count;
    s32 i;
    s32 side;
    s32 device;
    f32 alpha;
    switch (self->state) {
        case 0:
            self->timer = 0.0f;
            ((VDelObj *)&self->back)->vf10(1);
            Node_SetAlphaTree(&self->back, 0.0f);
            self->waiting = 1;
            count = playerCount(self);
            for (i = 0; i < count; i++) {
                side = 1;
                if (self->twoPlayers != 0) {
                    side = 2;
                    if (i == 0) {
                        side = 0;
                    }
                }
                if (self->useOld != 0) {
                    device = self->oldDevice[i];
                } else {
                    device = self->device[i];
                }
                if (device != 2 && (Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), i)) == 1 ||
                                    Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), i)) == 4)) {
                    ControllerPrompt_Show(self->notice[i], i, s_deviceKind[device], 2, side);
                    self->waiting = 0;
                } else if ((device == 0 && MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), i)) == 2) ||
                           (device == 1 && MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), i)) == 3) ||
                           (device == 2 && MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), i)) != 0)) {
                    ControllerPrompt_Show(self->notice[i], i, s_deviceKind[device], 0, side);
                } else {
                    ControllerPrompt_Show(self->notice[i], i, s_deviceKind[device], 5, side);
                    self->waiting = 0;
                }
            }
            self->state = 1;
            break;
        case 1:
            alpha = 0.1f + Node_GetAlpha(&self->back);
            if (alpha > 1.0f) {
                alpha = 1.0f;
            }
            Node_SetAlphaTree(&self->back, alpha);
            if (alpha >= 1.0f) {
                self->state = 2;
            }
            break;
        case 2:
            if (self->twoPlayers == 0) {
                if (Input_IsAcceptPressed(0) != 0) {
                    self->state = 3;
                }
            } else if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
                self->state = 3;
            }
            self->timer += 1.0f;
            if (self->timer > 120.0f) {
                self->state = 3;
            }
            break;
        case 3:
            alpha = Node_GetAlpha(&self->back) - 0.1f;
            if (alpha < 0.0f) {
                alpha = 0.0f;
            }
            Node_SetAlphaTree(&self->back, alpha);
            if (alpha <= 0.0f) {
                ((VDelObj *)&self->back)->vf10(0);
                if (self->waiting != 0) {
                    for (i = 0; i < 2; i++) {
                        if (self->useOld != 0) {
                            device = self->oldDevice[i];
                        } else {
                            device = self->device[i];
                        }
                        if (device != 4) {
                            Input_SetControllerType(i, s_deviceKind[device]);
                        }
                    }
                    self->state = 4;
                } else {
                    self->state = 5;
                }
            }
            break;
        case 4:
            if (MatchLoad_Get() != 0) {
                Fade_CoverWith(5, 0, 0, 0);
            }
            if (Match_IsSuccessMode() != 0 && MatchLoad_Get() != 0 && SuccessMatch_GetOccasion() != 3) {
                if (SuccessMatch_IsSpecialKind() != 0) {
                    playSound(0x407);
                } else {
                    playSound(0x408);
                }
            }
            ((VScreen2B1E6C *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        case 5:
            self->state = 0;
            Screen_SetState(self, 6);
            break;
    }
}
#pragma pop
#pragma cplusplus reset


void fn_1_2B22C8(void) {
}

void fn_1_2B22CC(void) {
}

void fn_1_2B22D0(void) {
    M2C_UNK MatchSub_PlayConfirmChime();
    s32 MatchLoad_Get();
    if (MatchLoad_Get() != 0) {
        MatchSub_PlayConfirmChime();
    }
}
#pragma cplusplus on
extern "C" {
extern void *ControllerNotice_New(void *, s32, s32, s32, s32, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Node_SetAlpha(void *, f32);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetKind(void *, s32);
extern void *Engine_GetRootNode(void);
extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
extern void Quad_SetRect(void *, void *);
extern void Quad_SetCornerColor(void *, s32, void *);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void *ControllerPrompt_New(void *);
extern void Pane_SetPosXY(void *, f32, f32);
}
#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
struct Rect2B22FC {
    f32 left, top, right, bottom;
    inline Rect2B22FC() {}
} __attribute__((aligned(16)));
/* Makes the panels of the three controllers for each side and their texts. */
extern "C" void ControlMenu_BuildPanels(void *arg0) {
    Rect2B22FC area;
    Rect2B22FC corner0;
    Rect2B22FC corner1;
    Rect2B22FC corner2;
    Rect2B22FC corner3;
    s32 i, j;
    s32 mirrored;
    s32 kind;
    s16 *pos;
    DeviceScreen *self = (DeviceScreen *)arg0;
    Screen_AttachNode(self->window.item[0], Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->window.item[0], 0);
    Screen_AttachNode(self->window.item[1], Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->window.item[1], 0);
    mirrored = 0;
    if (self->twoPlayers != 0) {
        mirrored = gMatch[3] ^ gMatch[2];
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            kind = s_deviceKind[self->device[i]];
            if (mirrored == 0) {
                self->panel[i][j] = (Del28276C *)ControllerNotice_New(self->window.item[i], i, i != 0, s_deviceKind[j], kind, self->twoPlayers);
            } else {
                self->panel[i][j] = (Del28276C *)ControllerNotice_New(self->window.item[i], i, i == 0, s_deviceKind[j], kind, self->twoPlayers);
            }
            Pane_SetRoot(self->panel[i][j], 0);
            ((VDelObj *)self->panel[i][j])->vf10(self->swapped == i);
            if (kind != s_deviceKind[j]) {
                ((VDelObj *)self->panel[i][j])->vf10(0);
            }
        }
    }
    ControlMenu_ShowOptions(self, 0);
    ControlMenu_ShowOptions(self, 1);
    if (self->twoPlayers == 0) {
        for (i = 0; i < 3; i++) {
            self->model[i] = (Del28276C *)SurfBuilder_Create(0x40);
            for (j = 0; s_models[j] != 0; j++) {
                SurfBuilder_AddFromFile(self->model[i], 0x12D, s_models[j]);
            }
            SurfBuilder_AddFromFile(self->model[i], 0x12D, s_frameModel[s_deviceKind[i]][0]);
            if (i == 1) {
                SurfBuilder_AddFromFile(self->model[i], 0x12D, 0x400E866C);
                SurfBuilder_AddFromFile(self->model[i], 0x12D, 0x400E8624);
                SurfBuilder_AddFromFile(self->model[i], 0x12D, 0x400E86B4);
            }
            Screen_AttachNode(self->frame.item[i], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(self->frame.item[i], 0);
            Picture_SetData(self->frame.item[i], SurfBuilder_Build(self->model[i], 1));
            pos = Layout_GetPlace(0x12D, 0x40052378);
            Pane_SetPosXY(self->frame.item[i], pos[0], pos[1]);
            Screen_AttachNode(self->label1.item[i], self->frame.item[i]);
            Pane_SetRoot(self->label1.item[i], 0);
            Picture_Load(self->label1.item[i], 0x12D, s_frameModel[s_deviceKind[i]][1]);
            ((VDelObj *)self->label1.item[i])->vf10(self->choice1[0] == 1);
            Screen_AttachNode(self->label2.item[i], self->frame.item[i]);
            Pane_SetRoot(self->label2.item[i], 0);
            Picture_SetAutoPos(self->label2.item[i], 0);
            pos = Layout_GetPlace(0x12D, s_choice2Pos[s_deviceKind[i]]);
            Pane_SetPosXY(self->label2.item[i], pos[0], pos[1]);
            Picture_Load(self->label2.item[i], 0x1F, s_choice2Text[i][self->choice2[0]]);
            ((VDelObj *)self->label2.item[i])->vf10(s_deviceKind[i] != 1);
            if (s_deviceKind[i] != 2) {
                Screen_AttachNode(self->label3.item[i], self->frame.item[i]);
                Pane_SetRoot(self->label3.item[i], 0);
                Picture_Load(self->label3.item[i], 0x12D, 0x40054490);
                ((VDelObj *)self->label3.item[i])->vf10(self->choice3[0] == 0);
            }
            Screen_AttachNode(self->label4.item[i], self->frame.item[i]);
            Pane_SetRoot(self->label4.item[i], 0);
            if (s_label4Text[i] != 0) {
                Picture_Load(self->label4.item[i], 0x12D, s_label4Text[i]);
            }
            Node_SetAlpha(self->label4.item[i], 0.5f);
            if (i == 2) {
                ((VDelObj *)self->label4.item[i])->vf10(0);
            } else {
                ((VDelObj *)self->label4.item[i])->vf10(PadManager_IsMotorEnabled(Engine_GetPad()) == 0);
            }
            Screen_AttachNode(self->disabled.item[i], self->frame.item[i]);
            Pane_SetRoot(self->disabled.item[i], 0);
            Picture_Load(self->disabled.item[i], 0x12D, 0x400557B4);
            Node_SetAlpha(self->disabled.item[i], 0.5f);
            ((VDelObj *)self->disabled.item[i])->vf10(0);
            self->list[i] = (Del28276C *)CursorFrame_New(self->frame.item[i], 0);
            Pane_SetRoot(self->list[i], 0);
            CursorFrame_SetKind(self->list[i], 2);
            CursorFrame_FitPictureFromFile(self->list[i], 0x12D, s_helpText[s_deviceKind[i]][0], 1);
            if (s_deviceKind[i] != s_deviceKind[self->device[0]]) {
                ((VDelObj *)self->frame.item[i])->vf10(0);
            }
        }
    }
    Screen_AttachNode(&self->back, Engine_GetRootNode());
    ((VDelObj *)&self->back)->vf10(0);
    Screen_AttachNode(&self->shade, &self->back);
    Pane_SetRoot(&self->shade, 0);
    Quad_SetRect(&self->shade, Math_SetRect(&area, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Quad_SetCornerColor(&self->shade, 0, Math_SetFourFloats(&corner0, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(&self->shade, 1, Math_SetFourFloats(&corner1, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(&self->shade, 2, Math_SetFourFloats(&corner2, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(&self->shade, 3, Math_SetFourFloats(&corner3, 0.0f, 0.0f, 0.0f, 0.75f));
    for (i = 0; i < 2; i++) {
        self->notice[i] = (Del28276C *)ControllerPrompt_New(&self->back);
        Pane_SetRoot(self->notice[i], 0);
    }
}
#pragma pop
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void ControlPanel_ShowLayout(u8 *, s32);
extern "C" void fn_1_2B457C(void *, s32);
extern "C" void ControlPanel_ShowRumble(u8 *, s32);
extern "C" s32 Picture_Load(void *, s32, s32);
/* Shows on the panels the options a side has chosen. */
extern "C" void ControlMenu_ShowOptions(void *self, int side) {
    struct S2B2A70 {
        u8 pad0[0x2B00];
        u8 *sub[2][3];
        u8 pad2B18[8];
        s32 unk2B20[2];
        s32 unk2B28[2];
        s32 unk2B30[2];
        u8 pad2B38[0x328];
        u8 wA[3][0x100];
        u8 wB[3][0x100];
        u8 wC[3][0x100];
        u8 pad3760[0x819];
        u8 unk3F79;
    };
    S2B2A70 *s = (S2B2A70 *)self;
    s32 i;
    s32 a = s->unk2B28[side] == 0;
    s32 b = s->unk2B30[side] == 1;

    for (i = 0; i < 3; i++) {
        if (s->unk3F79 == 0) {
            ((VObj2B485C *)s->wA[i])->vf10(s->unk2B20[0] == 1);
            Picture_Load(s->wB[i], 0x1F, s_choice2Text[i][s->unk2B28[0]]);
            ((VObj2B485C *)s->wC[i])->vf10(s->unk2B30[0] == 0);
        }
        ControlPanel_ShowLayout(s->sub[side][i], s->unk2B20[side]);
        fn_1_2B457C(s->sub[side][i], a);
        ControlPanel_ShowRumble(s->sub[side][i], b);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

typedef struct UnkEB08 { s32 i; f32 f; } UnkEB08;
extern UnkEB08 lbl_1_bss_EB08;
typedef struct RumbleOrder { s32 kind; UnkEB08 *power; } RumbleOrder;
extern RumbleOrder s_rumbleOrder;
#pragma cplusplus on
struct VObj2B2E14 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(void *arg);
};
extern "C" {
VObj2B2E14 *PadManager_GetGcPad(s32, s32);
VObj2B2E14 *PadManager_GetRemote(s32, s32);
void fn_80010CB8(void *, s32);
}
extern void Match_ApplyPlaySettings(void);
#pragma cplusplus on
#define MATCH_FLAGS (gHomeRunMode[0xFEC])
/* Keeps the options of the controllers and applies them to the match. */
extern "C" void ControlMenu_SaveOptions(void *arg0) {
    DeviceScreen *self = (DeviceScreen *)arg0;
    s8 *team[2];
    s32 i;
    team[0] = (s8 *)(gGameState + 0x22);
    team[1] = (s8 *)(gGameState + 0x3B);
    for (i = 0; i < 2; i++) {
        if (self->choice3[i] == 0) {
            team[i][2] = 0;
        } else {
            team[i][2] = 1;
        }
        if (self->choice1[i] == 0) {
            team[i][0] = 0;
        } else {
            team[i][0] = 1;
        }
        if (self->choice2[i] == 1) {
            team[i][1] = 0;
        } else {
            team[i][1] = 1;
        }
    }
    switch (gGameState[0xD]) {
        case 0:
            if (gGameState[0xE] != 2) {
                gGameState[0x54] = gGameState[0x22];
                gGameState[0x56] = gGameState[0x24];
            }
            if (gGameState[0xE] == 1) {
                gGameState[0x6D] = gGameState[0x3B];
                gGameState[0x6F] = gGameState[0x3D];
            }
            Match_ApplyPlaySettings();
            break;
        case 8:
            if ((s8)gGameState[0x22] != 0) {
                MATCH_FLAGS |= 2;
            } else {
                MATCH_FLAGS = MATCH_FLAGS & ~2u;
            }
            if ((s8)gGameState[0x24] != 0) {
                MATCH_FLAGS |= 1;
            } else {
                MATCH_FLAGS = MATCH_FLAGS & ~1u;
            }
            if ((s8)gGameState[0x23] != 0) {
                MATCH_FLAGS |= 4;
            } else {
                MATCH_FLAGS = MATCH_FLAGS & ~4u;
            }
            if (MATCH_FLAGS != self->owner) {
                gGameState[0x17] = 1;
            }
            Match_ApplyPlaySettings();
            break;
        case 1:
        case 2:
            Match_ApplyPlaySettings();
            break;
        case 4:
            lbl_1_bss_E7B0[4] = gGameState[0x22];
            lbl_1_bss_E7B0[6] = gGameState[0x24];
            lbl_1_bss_E7B0[5] = gGameState[0x23];
            Match_ApplyPlaySettings();
            break;
    }
}
#pragma cplusplus reset

/* Shakes the controller for a moment when the vibration is turned on. */
extern "C" void ControlMenu_TestRumble(void *arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4) {
    f32 v;
    lbl_1_bss_EB08.i = arg2;
    v = 255.0f * arg1 / 255.0f;
    lbl_1_bss_EB08.f = v > 1.0f ? 1.0f : v;
    if (arg3 == 2) {
        fn_80010CB8(PadManager_GetGcPad(Engine_GetPad(), arg4), 1);
        PadManager_GetGcPad(Engine_GetPad(), arg4)->vf60(&s_rumbleOrder);
    } else {
        fn_80010CB8(PadManager_GetRemote(Engine_GetPad(), arg4), 1);
        PadManager_GetRemote(Engine_GetPad(), arg4)->vf60(&s_rumbleOrder);
    }
}
#pragma cplusplus reset

/* Clears the movement of the panels before a new one. */
void ControlMenu_ResetSlide(char *arg0, s32 arg1) {
    SlideGroup_ShowAll(arg0 + 0x3d6c);
    SlideGroup_Reset(arg0 + 0x3d6c);
}

extern void CommentaryTask_UpdateBigMoment(void *);
extern void CommentaryTask_ResetBatter(void *);
extern void CommentaryTask_CallNewBatter(void *);
extern void Announcer_CallNewBatter(void *);
#pragma cplusplus on
/* Starts to slide a panel in or out. */
extern "C" void ControlMenu_StartSlide(char *arg0, s32 arg1, VDelObj *arg2, s32 arg3) {
    arg2->vf10(1);
    SlideGroup_AddFullScreen(arg0 + 0x3D6C, arg2);
    SlideGroup_Start(arg0 + 0x3D6C, arg2, arg1, arg3, 0, 5);
}

#pragma cplusplus on
/* Hides the panels of all the controllers. */
extern "C" void ControlMenu_HidePanels(u8 *arg0) {
    u8 *p = arg0;
    u8 *q = arg0 + 0x2B60;
    s32 i;
    for (i = 0; i < 3; i++) {
        (*(VDelObj **)(p + 0x2B00))->vf10(0);
        (*(VDelObj **)(p + 0x2B0C))->vf10(0);
        ((VDelObj *)q)->vf10(0);
        p += 4;
        q += 0x100;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct VObj2B3214 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
extern "C" void ControllerNotice_SetDisabled(void *arg0);
extern "C" s32 MergedPad_GetDeviceKind(void *);
extern "C" s32 MergedPad_IsGcPadConnected(void *);
#pragma use_lmw_stmw on
struct V2B3060 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct E2B3060 { void *a, *b, *c; };
struct S2B3060 { u8 pad[0x2B00]; E2B3060 e[4]; };
/* Darkens the controllers that are not connected. */
void ControlMenu_UpdateConnected(void * self_, int idx_) {
    s32 i;
    u8 * self = (u8 *)self_;
    s32 idx = (s32)idx_;
    if (self[0x3F79] == 0) {
        
        for (i = 0; i < 3; i++) {
            ((V2B3060 *)(self + 0x3A60 + i * 0x100))->vf10(1);
        }
        if (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 0)) == 3) {
            ((V2B3060 *)(self + 0x3B60))->vf10(0);
        } else if (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 0)) == 2) {
            ((V2B3060 *)(self + 0x3A60))->vf10(0);
        }
        if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 0))) {
            ((V2B3060 *)(self + 0x3C60))->vf10(0);
        }
    } else {
        
        for (i = 0; i < 3; i++) {
            ((void (*)(void *, s32))ControllerNotice_SetDisabled)(((S2B3060 *)(self + idx * 0xC + i * 4))->e[0].a, 1);
        }
        if (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), idx)) == 3) {
            ((void (*)(void *, s32))ControllerNotice_SetDisabled)(((S2B3060 *)self)->e[idx].b, 0);
        } else if (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), idx)) == 2) {
            ((void (*)(void *, s32))ControllerNotice_SetDisabled)(((S2B3060 *)self)->e[idx].a, 0);
        }
        if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), idx))) {
            ((void (*)(void *, s32))ControllerNotice_SetDisabled)(((S2B3060 *)self)->e[idx].c, 0);
        }
    }
}
#pragma use_lmw_stmw reset

extern "C" void *ControllerNotice_Create(void *, s32, s32, s32, s32, s32);
extern "C" void ControllerNotice_Build(void *);
/* Darkens the panel of a controller, or not. */
extern "C" void ControllerNotice_SetDisabled(void *arg0) {
    ((VObj2809DC *)((u8 *)arg0 + 0x1140))->vf10();
}

#pragma use_lmw_stmw on
/* Creates the panel of a controller for a side. */
extern "C" void *ControllerNotice_New(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    VObj2B3214 *p = (VObj2B3214 *)Memory_New(0x1250);
    if (p != 0) {
        p = (VObj2B3214 *)ControllerNotice_Create(p, arg1, arg2, arg3, arg4, arg5);
    }
    if (p == 0) {
        return 0;
    }
    p->vf20(arg0, -1);
    ControllerNotice_Build(p);
    return p;
}

#pragma cplusplus reset
#pragma opt_common_subs off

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
extern void Screen_GoToNextScene(void);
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
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
RumbleOrder s_rumbleOrder = { 0, (void *)&lbl_1_bss_EB08 };
void *lbl_1_data_6F628[56] = {
    0, 0, (void *)ControlMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)ControlMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ControlMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ControlMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ControlMenu_Confirm,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_2B22C8, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_2B22CC, (void *)fn_1_14338,
    (void *)fn_1_2B22D0, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
UnkEB08 lbl_1_bss_EB08;
