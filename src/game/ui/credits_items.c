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

extern void SlideGroup_ShowAll(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_AddFullScreen(void *, void *);
extern void *ControlMenu_Create(void *, s32);
extern s32 fn_80020318(void *);
extern u8 s_textures[];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_6F628[224];
#pragma push
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void ControlPanel_ShowLayout(u8 *, s32);
extern "C" void fn_1_2B457C(void *, s32);
extern "C" void ControlPanel_ShowRumble(u8 *, s32);
extern "C" s32 Picture_Load(void *, s32, s32);
extern "C" s32 s_choice2Text[][2];

#pragma cplusplus reset
#pragma use_lmw_stmw reset

typedef struct UnkEB08 { s32 i; f32 f; } UnkEB08;
extern UnkEB08 lbl_1_bss_EB08;
extern const f32 lbl_1_rodata_23D18;
extern const f32 lbl_1_rodata_23CFC;
extern u8 s_rumbleOrder[];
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

#pragma cplusplus reset

extern void CommentaryTask_UpdateBigMoment(void *);
extern void CommentaryTask_ResetBatter(void *);
extern void CommentaryTask_CallNewBatter(void *);
extern void Announcer_CallNewBatter(void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct VObj2B3214 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
extern "C" void *ControllerNotice_Create(void *, s32, s32, s32, s32, s32);
extern "C" void ControllerNotice_Build(void *);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern void Panel_SetPalette(void *, s32);
extern s32 lbl_1_data_6F760[][2];
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 PadManager_IsMotorEnabled(void);
#pragma cplusplus on

#pragma cplusplus reset
extern void Player_Unpack(void *dst, int srcAddr);
extern void Traits_SetPinchHitterRole(void *, s32);
extern void Traits_SetPinchRunnerRole(void *, s32);
extern void Traits_SetDefensiveSubRole(void *, s32);
extern void Traits_SetDefensiveLiability(void *, s32);
extern void Traits_SetPitcherRole(void *, u32);
typedef struct { u32 p0 : 16; u32 lvl : 2; u32 r0 : 14; u32 p1 : 12; u32 f0 : 1; u32 f1 : 1; u32 f2 : 1; u32 f3 : 1; u32 n : 6; u32 r1 : 10; } B2B48D4;

extern void Traits_SetPinchHitterRole(void *, s32);
extern void Traits_SetPinchRunnerRole(void *, s32);
extern void Traits_SetDefensiveSubRole(void *, s32);
extern void Traits_SetDefensiveLiability(void *, s32);
extern void Traits_SetPitcherRole(void *, u32);

extern s32 Traits_HasPinchHitterRole(void *);
extern s32 Traits_HasPinchRunnerRole(void *);
extern s32 Traits_HasDefensiveSubRole(void *);
extern s32 Traits_HasDefensiveLiability(void *);
extern s32 Traits_GetPitcherRole(void *);

extern void *AtBatScene_Get(void);
extern void AtBatScene_ShowCall(void *, s32);
extern void MatchSub_SaveBackup(void);
extern void CommentaryTask_NoteMenBeforeChange(void *);

extern s32 MatchSub_CheckPitcherEligible(void);
extern s32 MatchSub_CheckFieldersEligible(void);
extern void CpuSub_UpdatePitcher(void);
extern void CpuSub_UpdateFielders(void);

extern s32 MatchSub_CheckRunnersEligible(void);
extern void CpuSub_UpdatePinchRunner(void);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 fn_1_2B8F7C(void *);
extern u8 Lineup_GetRelieverCount(u8);
extern u8 Lineup_GetFirstReliever(u8);
extern u8 Lineup_GetFirstSubstitute(u8);
extern u8 Lineup_GetSubstituteCount(u8);

extern u32 lbl_1_data_72750[];

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
extern void Player_Create(void *);
extern int Life_GetPlayerRecord(void);
extern u8 PackedPlayer_GetRecordTeam(Bits50x *);
extern void Player_Unpack(void *, int);
extern void Look_DressForClub(void *, void *, int);
extern int Uniform_GetClubUniform(int, int);
extern int Uniform_GetSuccessUniform(int, int);
extern void Player_Destroy(void *, int);
}
#pragma dont_inline reset
#pragma cplusplus reset

extern u8 Match_GetBattingPlayer(void);
extern u8 fn_1_18A72C(void);
extern u8 **lbl_1_bss_12068;
extern f32 lbl_1_rodata_23D5C;

extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void Picture_SetData(void *, void *);
extern s32 Layout_GetHeight(void);
#pragma cplusplus on
extern "C" u32 FileData_LoadTexture(int, u32);
extern "C" int Surf_Create(int, u32 *, int, u32 *, int);
extern "C" void Picture_SetPieceArea(u32, int, int, int, int, int, int, int);
extern "C" void Node_SetDrawPass(void *, int);
extern "C" u32 fn_1_B9BC8(u32);
extern "C" void Pane_SetY(void *, f32);

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

extern f32 lbl_1_rodata_23D38[];
extern void CreditsScreen_BuildGlobe(void *);
extern void Node3D_SetUniformScale(void *, f32);
#pragma cplusplus on

extern "C" {
struct Rod12_2BACA4 { u32 v[3]; };
extern struct Rod12_2BACA4 palettes_2BACA4;
extern struct Rod12_2BACA4 textures_2BACA4;
extern u32 FileData_LoadPalette(int, u32);
extern u32 FileData_LoadTexture(int, u32);
extern void TextureSwap_SetPictures(void *, void *, int);
extern void TextureSwap_SetPalettes(void *, void *, int);
}

#pragma cplusplus on
extern "C" void Node_SetColor(s32);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void *Vec_NormalizeSelf(void *);
extern "C" void Screen_DetachNode(void *);

#pragma cplusplus reset

extern void *CreditsScreen_Create(void *);

#pragma cplusplus reset

extern void Quad_Create(void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
s32 CreditsDaylight_GetPeriod(void *arg0, u32 arg1);
extern const f32 lbl_1_rodata_23EC8[];
extern void Color_CopyFloats(void *, void *);
extern const f32 lbl_1_rodata_23EE0;

extern void *Picture_Destroy(void *, s32);
extern void Node3D_Init(void *);
extern void *Node3D_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);
extern void *CreditsCurveMove_Create_2BBBA0(void *);
extern void *CreditsCircleMove_Create_2BBBEC(void *);
extern void *CreditsLineMove_Create_2BBC28(void *);
extern void *CreditsSprite_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *CreditsSprite_Create(void *);
extern s32 lbl_1_bss_EB10;

#pragma dont_inline on

#pragma dont_inline reset

extern void *CreditsPicture_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset

extern void Math_SetFourOnes(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void *ModelNode_Init(void *);
extern void TextureSwap_Create(void *);

extern void TextureSwap_Destroy(void *, int);
extern void ModelNode_Destroy(void *, int);

void *Quad_Destroy(void *, int);

extern void *Season_GetMode(void);
extern s32 Season_GetTeamStadium(void *);
extern void Scene_HideBackground(void *);
extern void ModelFiles_CreateMemory(void *, s32, s32);
extern void Model_LoadFiles(void *, s32);
extern void ModelFiles_LoadMenuUniform(void *, s32, s32);
#pragma cplusplus on
extern "C" void *Season_GetMode(void);
extern "C" s32 Season_GetTeamStadium(void *);
extern "C" void Scene_HideBackground(void *);
extern "C" void ModelFiles_CreateMemory(void *, s32, s32);
extern "C" void Model_LoadFiles(void *, s32);
extern "C" void ModelFiles_LoadMenuUniform(void *, s32, s32);

#pragma cplusplus reset
extern s32 Scene_AreFilesLoaded(void);
extern s32 Sound_IsLoading(void *);
extern void *ModelFiles_Get(void);
extern s32 ModelFiles_IsListReady(void *, s32);
extern s32 ModelFiles_HasMemory(void *);

extern const f32 lbl_1_rodata_23EEC;
extern u8 lbl_1_data_72B30[];
extern const f32 lbl_1_rodata_23F00[];
extern const f64 lbl_1_rodata_23EF0;
u32 __cvt_fp2unsigned(f32);
u32 CreditsDaylight_GetDay(void *arg0);

void Node_SetColor(s32);

extern s32 Model_IsFaceSet(void *);
extern s32 Model_IsUniformSet(void *);
extern u8 lbl_1_data_729AC[];
extern u8 lbl_1_data_729C4[];
extern u8 lbl_1_data_729D0[];
extern u8 lbl_1_data_72A0C[];
extern u8 lbl_1_data_72A30[];
extern const f32 lbl_1_rodata_24078;
extern void LoadingSign_Show(s32);
extern void *Engine_GetSound(void);
extern void Sound_LoadGroup(void *, s32);
extern s32 VIEnableDimming(s32);
extern const f32 lbl_1_rodata_2406C;
extern void Node_SetAlpha(void *, f32);

extern u8 lbl_1_data_729B8[];
#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_23EC8[];
extern void Quad_SetCornerColor(void *, s32, void *);
extern u8 lbl_1_data_729E8[];

extern u8 lbl_1_data_729DC[];

extern u8 lbl_1_data_729F4[];
#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_72A00[];

#pragma cplusplus on

#pragma cplusplus reset

extern void Quad_SetCornerColor(void *, s32, void *);
extern u8 lbl_1_data_72A18[];
extern u8 lbl_1_data_72A24[];
#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_24084;
extern u8 lbl_1_data_72A3C[];
extern s32 Scene_GetPrevious(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void Math_CopyFourFloats(void *, void *);
extern u8 lbl_1_data_72A48[];
#pragma cplusplus on

extern "C" s32 Math_AreVec4Equal(void *, void *);
extern "C" void CreditsScreen_ClampColor(void *, f32 *);
extern "C" void CreditsScreen_BlendColors(void *, void *, f32, void *, void *);
extern u8 lbl_1_data_72A54[];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Math_ScaleVec4(void *, f32, void *);
extern void Math_AddVec4(void *, void *, void *);

extern int Anim_Advance(void *, int, int, int, float);
void CreditsScreen_StartBatterMotion(u8 *arg0, int arg1, float arg2);
extern const f32 lbl_1_rodata_23FCC;
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus on
struct VObj2BEF04 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(VObj2BEF04 *arg1, int v, void *arg2);
};
struct VtHolder2BEF04 {
    struct Vt {
        char pad[0x4C];
        void (*f4C)(void *, void *, int, void *);
    } *vt;
};
struct Ret2BEF6C {
    s32 a;
    s32 b;
    s32 c;
};
struct VObj2BEF6C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual Ret2BEF6C vf30(int v); virtual Ret2BEF6C vf34(int v);
    virtual Ret2BEF6C vf38(int v); virtual Ret2BEF6C vf3C(int v); virtual Ret2BEF6C vf40(int v); virtual Ret2BEF6C vf44(int v);
    virtual Ret2BEF6C vf48(int v, void *arg2);
    virtual Ret2BEF6C vf4C(int v, void *arg2);
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern s32 Random_GetSecondRange(s32, s32);
extern void Sound_FadeOutMusic(void *, s32);
s32 CreditsScreen_AddItem(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
void CreditsDaylight_SetSpeed(void *arg0, f32 farg0);
void CreditsDaylight_SetTarget(u8 *arg0, u32 arg1, u32 arg2, u32 arg3);
int CreditsScreen_StartLeaving(u8 *p);
int CreditsScreen_StartShadeFade(u8 *p);
/* one entry of the scene's script: when it happens, what it is and where */
typedef struct Cue2BF1E4 {
    /* 00 */ s32 time;
    /* 04 */ s32 unk4;
    /* 08 */ s32 flags;
    /* 0C */ s32 id;
    /* 10 */ s32 unk10;
    /* 14 */ s32 unk14;
    /* 18 */ s32 unk18;
    /* 1C */ s32 unk1C;
    /* 20 */ f32 pos[3];
} Cue2BF1E4;
/* the step functions the scene goes on with */
typedef struct Next2BF1E4 { s32 a, b; int (*fn)(u8 *); } Next2BF1E4;
/* a flying object of the scene */
typedef struct Fly2BF1E4 {
    u8 pad0[0xE20];
    /* E20 */ s32 unkE20;
    u8 padE24[0xF60 - 0xE24];
    /* F60 */ u8 used;
    u8 padF61[0xF70 - 0xF61];
} Fly2BF1E4;
typedef struct Scene2BF1E4 {
    u8 pad0[0x3E40 - 0x0];
    /* 3E40 */ Fly2BF1E4 fly[60];
    u8 pad3DC80[0x3ECD4 - 0x3DC80];
    /* 3ECD4 */ u8 unk3ECD4;
    /* 3ECD5 */ u8 unk3ECD5;
    u8 pad3ECD6[0x3ECD9 - 0x3ECD6];
    /* 3ECD9 */ u8 unk3ECD9;
    u8 pad3ECDA[0x3ECF0 - 0x3ECDA];
    /* 3ECF0 */ f32 unk3ECF0;
    u8 pad3ECF4[0x519E4 - 0x3ECF4];
    /* 519E4 */ s32 unk519E4;
    u8 pad519E8[0x51A04 - 0x519E8];
    /* 51A04 */ u8 unk51A04[0x14];
    u8 pad51A18[0x55698 - 0x51A18];
    /* 55698 */ u8 unk55698;
    u8 pad55699[0x55F10 - 0x55699];
    /* 55F10 */ u8 unk55F10[0x40];
    u8 pad55F50[0x560A0 - 0x55F50];
    /* 560A0 */ Cue2BF1E4 *cues;
    /* 560A4 */ s32 cueAt;
    /* 560A8 */ s32 frame;
    u8 pad560AC[0x5624C - 0x560AC];
    /* 5624C */ s32 unk5624C;
    /* 56250 */ s32 unk56250;
    u8 pad56254[0x5625C - 0x56254];
    /* 5625C */ s32 unk5625C;
    u8 pad56260[0x56278 - 0x56260];
    /* 56278 */ s32 unk56278;
    u8 pad5627C[0x59DC0 - 0x5627C];
    /* 59DC0 */ u8 unk59DC0[0x10];
    u8 pad59DD0[0x5A0DC - 0x59DD0];
    /* 5A0DC */ s32 unk5A0DC;
    /* 5A0E0 */ s32 unk5A0E0;
    /* 5A0E4 */ s32 unk5A0E4;
    u8 pad5A0E8[0x5A0EB - 0x5A0E8];
    /* 5A0EB */ u8 unk5A0EB;
    u8 pad5A0EC[0x5A0F8 - 0x5A0EC];
    /* 5A0F8 */ Next2BF1E4 unk5A0F8;
    /* 5A104 */ Next2BF1E4 unk5A104;
} Scene2BF1E4;
#define CUE2BF1E4 self->cues[self->cueAt]
Next2BF1E4 next1_72B80 = { 0, -1, CreditsScreen_StartLeaving };
Next2BF1E4 next2_72B8C = { 0, -1, CreditsScreen_StartShadeFade };
Next2BF1E4 next3_72B98 = { 0, -1, CreditsScreen_StartShadeFade };
Next2BF1E4 next4_72BA4 = { 0, -1, CreditsScreen_StartShadeFade };
#pragma ppc_iro_level 0
#pragma function_align 4
void CreditsScreen_RunCues(u8 *arg0) {
    Scene2BF1E4 *self = (Scene2BF1E4 *)arg0;
    FQuat2AB260 pos;
    FQuat2AB260 c1;
    FQuat2AB260 c2;
    FQuat2AB260 c3;
    FQuat2AB260 up;
    s32 i;
    s32 n;
    s32 m;

    for (;;) {
        if (CUE2BF1E4.time != self->frame) {
            break;
        }
        switch (CUE2BF1E4.id) {
        case 0xFFD0:
            self->unk519E4 = Random_GetSecondRange(0, 1);
            break;
        case 0xFFD1:
            self->unk519E4 = 2;
            break;
        case 0xFFD2:
            self->unk519E4 = 0;
            break;
        case 0xFFD3:
            self->unk519E4 = 1;
            break;
        case 0xFFDF:
            self->unk519E4 = -1;
            break;
        case 0xFFF9:
            CreditsDaylight_SetTarget(self->unk51A04, 7, 0, 0);
            CreditsDaylight_SetSpeed(self->unk51A04, 30.0f);
            break;
        case 0xFFFB:
            CreditsDaylight_SetTarget(self->unk51A04, 16, 0, 0);
            CreditsDaylight_SetSpeed(self->unk51A04, 30.0f);
            break;
        case 0xFFFC:
            CreditsDaylight_SetTarget(self->unk51A04, 18, 0, 0);
            CreditsDaylight_SetSpeed(self->unk51A04, 30.0f);
            break;
        case 0xFFFD:
            CreditsDaylight_SetTarget(self->unk51A04, 5, 0, 0);
            CreditsDaylight_SetSpeed(self->unk51A04, 30.0f);
            break;
        case 0xFF87:
            self->unk5A0EB = 1;
            break;
        case 0xFF88:
            self->unk56278 = 1;
            break;
        case 0xFF89:
            self->unk56278 = 2;
            break;
        case 0xFF95:
            self->frame = 0;
            self->cueAt = self->unk5A0DC;
            break;
        case 0xFF96:
            self->frame = 0;
            self->cueAt = self->unk5A0E4;
            break;
        case 0xFF97:
            if (self->unk3ECD9 == 0) {
                self->frame = 0;
                self->cueAt = self->unk5A0E0;
            }
            break;
        case 0xFFFE:
            self->cueAt = 0;
            return;
        case 0xFFFF:
            LoadingSign_Show(1);
            self->unk5A104 = next1_72B80;
            self->unk3ECF0 = 0.0f;
            self->cueAt = 0;
            self->unk3ECD4 = 0;
            return;
        case 0xFFE0:
            self->unk5624C = 0;
            self->unk55698 = 0;
            break;
        case 0xFFE1:
            self->unk5624C = 3;
            break;
        case 0xFFC2:
            self->unk5625C = 0;
            break;
        case 0xFFC3:
            self->unk5625C = 2;
            break;
        case 0xFFE2:
            self->unk56250 = 1;
            break;
        case 0xFFE3:
            self->unk56250 = 4;
            break;
        case 0xFFE4:
            self->unk56250 = 6;
            break;
        case 0xFF80:
            self->unk5A0F8 = next2_72B8C;
            Math_CopyFourFloats(self->unk59DC0, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.5f));
            break;
        case 0xFF81:
            self->unk5A0F8 = next3_72B98;
            Math_CopyFourFloats(self->unk59DC0, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.0f));
            break;
        case 0xFF82:
            self->unk5A0F8 = next4_72BA4;
            Math_CopyFourFloats(self->unk59DC0, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 1.0f));
            break;
        case 0xFF83:
            n = 0;
            for (i = 0; i < 60; i++) {
                if (self->fly[i].used != 0) {
                    self->fly[i].unkE20 = n;
                    n += 5;
                }
            }
            break;
        case 0xFF84:
            CreditsScreen_SetGlobeTexture((int)arg0, 0, self->unk55F10);
            break;
        case 0xFF85:
            CreditsScreen_SetGlobeTexture((int)arg0, 1, self->unk55F10);
            break;
        case 0xFF86:
            CreditsScreen_SetGlobeTexture((int)arg0, 2, self->unk55F10);
            break;
        case 0xFFA0:
            if (self->unk3ECD5 == 0) {
                Sound_PlayMusic(Engine_GetSound(), 0x3C20, 0);
            }
            break;
        case 0xFFA1:
            if (self->unk3ECD5 == 0) {
                Sound_PlayMusic(Engine_GetSound(), 0x3C59, 0);
            }
            break;
        case 0xFFA2:
            if (self->unk3ECD5 == 0) {
                Sound_PlayMusic(Engine_GetSound(), 0x3C46, 0);
            }
            break;
        case 0xFFA3:
            if (self->unk3ECD5 == 0) {
                Sound_FadeOutMusic(Engine_GetSound(), 0x407);
            }
            break;
        case 0xFFA4:
            if (self->unk3ECD5 == 0) {
                Sound_FadeOutMusic(Engine_GetSound(), 0x408);
            }
            break;
        case 0xFFA5:
            if (self->unk3ECD5 == 0) {
                Sound_FadeOutMusic(Engine_GetSound(), 0x409);
            }
            break;
        case 0xFFB0:
        case 0xFFB1:
        case 0xFFB2:
        case 0xFFB3:
        case 0xFFB4:
        case 0xFFB5:
        case 0xFFB6:
        case 0xFFB7:
        case 0xFFB8:
            m = CUE2BF1E4.id - 0xFFB0;
            M2C_FIELD(arg0 + m * 0x130, s32 *, 0x3E1C) = 1;
            break;
        case 0xFF90:
        case 0xFF91:
        case 0xFF92:
        case 0xFF93:
        case 0xFF94:
        case 0xFFC0:
        case 0xFFC1:
        case 0xFFFA:
            break;
        default:
            Math_ClearVec4(&pos);
            pos.x = CUE2BF1E4.pos[0];
            pos.y = CUE2BF1E4.pos[1];
            pos.z = CUE2BF1E4.pos[2];
            if (CUE2BF1E4.flags & 0x10) {
                pos.y = -pos.y + Math_SetVec4((f32 *)&up, 0.0f, 112.5f, -1500.0f)[1];
            }
            ((s32 (*)(u8 *, u32, s32, s32, FQuat2AB260, s32, s32, s32, s32))CreditsScreen_AddItem)(arg0, CUE2BF1E4.id, CUE2BF1E4.unk4, CUE2BF1E4.unk14, pos, CUE2BF1E4.flags, CUE2BF1E4.unk18, CUE2BF1E4.unk1C, CUE2BF1E4.unk10);
            break;
        }
        if (CUE2BF1E4.id == 0xFFFE || CUE2BF1E4.id == 0xFFFF) {
            continue;
        }
        self->cueAt++;
        self->frame = 0;
    }
    self->frame++;
}
#pragma function_align reset
#pragma ppc_iro_level reset


float CreditsDaylight_GetTime(u8 *arg0);

#pragma fp_contract off
void CreditsDaylight_SetTarget(u8 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    *(f32 *)(arg0 + 0xC) = (f32)arg3 + (60.0f * (f32)arg2 + (3600.0f * (f32)arg1 + 86400.0f * (f32)CreditsDaylight_GetDay(arg0)));
    if (*(f32 *)(arg0 + 0xC) < CreditsDaylight_GetTime(arg0)) {
        *(f32 *)(arg0 + 0xC) += 86400.0f;
    }
    arg0[0x10] = 1;
}
#pragma fp_contract reset

float CreditsDaylight_GetTime(u8 *arg0) {
    return *(float *)(arg0 + 8);
}

s32 CreditsScreen_BuildTextItem(void *, u32, u8 *);
s32 CreditsScreen_BuildPictureItem(void *, u32, s32, u8 *);
#pragma function_align 4
#pragma cplusplus on
extern "C" s32 CreditsScreen_AddItem(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *obj = arg0 + 0x3E40;
    s32 i;
    for (i = 0; i < 60; i++, obj += 0xF70) {
        if (obj[0xF60] == 0) {
            if (arg1 - 0x18E <= 0x25) {
                CreditsScreen_BuildPictureItem(arg0, arg1, arg8, obj);
            } else if (arg1 <= 0x18D) {
                CreditsScreen_BuildTextItem(arg0, arg1, obj);
            }
            *(s32 *)(obj + 0xE38) = 0;
            obj[0xF67] = 0;
            *(s32 *)(obj + 0xE30) = arg2;
            *(s32 *)(obj + 0xE34) = arg1;
            *(s32 *)(obj + 0xE2C) = arg3;
            Math_CopyVec4_F118(obj + 0xDF0, Math_SetVec4(v, 0.0f, 0.0f, 0.0f));
            *(f32 *)(obj + 0xE08) = 0.0f;
            Node3D_SetPosition(obj, (f32 *)(obj + 0x100));
            ((VObj2B485C *)obj)->vf10(1);
            Math_CopyVec4_F118(obj + 0xDE0, arg4);
            *(s32 *)(obj + 0xE24) = arg5;
            *(s32 *)(obj + 0xE20) = arg6;
            *(s32 *)(obj + 0xE3C) = arg7;
            *(s32 *)(obj + 0xF54) = arg8;
            return i;
        }
    }
    return -1;
}
#pragma cplusplus reset
#pragma function_align reset
f32 Math_SinFloat_2BFD3C(f32 x);
extern void Vec_Scale2(void *, void *, f32);
/* one flying object of the scene: position, three turn angles, and the state of its movement */
typedef struct Fly2BFA9C {
    u8 pad0[0x100];
    /* 100 */ f32 pos[4];
    /* 110 */ f32 speed[4];
    /* 120 */ f32 rot[4];
    u8 pad130[0xDF4 - 0x130];
    /* DF4 */ f32 unkDF4;
    u8 padDF8[0xE04 - 0xDF8];
    /* E04 */ f32 unkE04;
    /* E08 */ f32 unkE08;
    u8 padE0C[0xE24 - 0xE0C];
    /* E24 */ s32 unkE24;
    u8 padE28[0xF62 - 0xE28];
    /* F62 */ u8 unkF62;
} Fly2BFA9C;
extern void Node3D_SetRotationY(void *, f32);
extern void Node3D_SetRotationZ(void *, f32);
extern void Node3D_AddRotationY(void *, f32);
extern void Node3D_AddRotationZ(void *, f32);
/* sets one tilt angle, brought back into -PI..PI */
#define WRAP_2BFA9C(o, i, v) \
    o->rot[i] = v; \
    if (o->rot[i] < -3.1415927f) { \
        o->rot[i] += 3.1415927f; \
    } \
    if (o->rot[i] > 3.1415927f) { \
        o->rot[i] -= 3.1415927f; \
    }
void CreditsScreen_SwayItem(void *arg0, Fly2BFA9C *arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        arg1->unkE08 += 0.13f;
        arg1->unkDF4 = 10.0f * Math_SinFloat_2BFD3C(arg1->unkE08);
        break;
    case 3:
        if (arg1->unkF62 == 0) {
            if (arg1->unkE24 != 0) {
                arg1->unkE04 -= 0.1f;
            } else {
                arg1->unkE04 += 0.1f;
            }
            WRAP_2BFA9C(arg1, 1, 0.5f * Math_SinFloat_2BFD3C(0.5f * arg1->unkE04));
            Node3D_SetRotationY(arg1, arg1->rot[1]);
        }
        break;
    case 4:
        if (arg1->unkF62 == 0) {
            if (arg1->unkE24 != 0) {
                arg1->unkE04 -= 0.1f;
            } else {
                arg1->unkE04 += 0.1f;
            }
            WRAP_2BFA9C(arg1, 1, 0.5f * Math_SinFloat_2BFD3C(0.7f * arg1->unkE04));
            Node3D_SetRotationY(arg1, arg1->rot[1]);
            WRAP_2BFA9C(arg1, 2, 0.05f * Math_SinFloat_2BFD3C(0.7f * arg1->unkE04));
            Node3D_SetRotationZ(arg1, arg1->rot[2]);
        }
        arg1->unkE08 += 0.13f;
        arg1->unkDF4 = 10.0f * Math_SinFloat_2BFD3C(arg1->unkE08);
        break;
    case 5:
        arg1->unkE08 += 0.1f;
        if (arg1->unkE08 < 600.0f) {
            Node3D_AddRotationY(arg1, 0.02f);
        } else if (arg1->unkE08 < 1200.0f) {
            Node3D_AddRotationZ(arg1, 0.02f);
        } else if (arg1->unkE08 < 1800.0f) {
            Node3D_AddRotationY(arg1, 0.02f);
            Node3D_AddRotationZ(arg1, 0.02f);
        } else {
            arg1->unkE08 = 0.0f;
        }
        break;
    }
}


f32 Math_SinFloat_2BFD3C(f32 x) {
    return Math_SinFloat(x);
}

void CreditsScreen_StartBatterMotion(u8 *arg0, int arg1, float arg2) {
    *(float *)(arg0 + 0x55694) = arg2;
    *(void **)(arg0 + 0x55680) = fn_1_B9BD0(arg0 + 0x533B0);
    Anim_SetMotion(*(void **)(arg0 + 0x55680), 0x9d5, *(void **)(arg0 + 0x55684 + arg1 * 4), 0, 2);
    Anim_SetMirrored(*(void **)(arg0 + 0x55680), 1);
    Anim_UpdateBlend(*(void **)(arg0 + 0x55680), 0);
    MenuBatterModel_PlaceBat(arg0 + 0x533B0);
}

void CreditsScreen_CalcCurvePoint(void *, f32, void *, void *, void *, void *, void *);
void CreditsScreen_MoveItemOnCurve(void *arg0, u8 *arg1, u8 *arg2) {
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (arg1[0xF67] == 0) {
        *(f32 *)(arg1 + 0xE6C) = *(f32 *)(arg2 + 0xC);
        *(f32 *)(arg1 + 0xE70) = *(f32 *)(arg2 + 0x10);
        Math_CopyVec4_F118(arg1 + 0xE80, arg1 + 0x100);
        Vec_Add(d, arg1 + 0x100, arg2 + 0x30);
        Math_CopyVec4_F118(arg1 + 0xE90, d);
        Math_CopyVec4_F118(arg1 + 0xEA0, arg2 + 0x40);
        Math_CopyVec4_F118(arg1 + 0xEB0, arg2 + 0x50);
        *(f32 *)(arg1 + 0xE0C) = 0.0f;
        arg1[0xF67] = 1;
    }
    *(f32 *)(arg1 + 0xE0C) = *(f32 *)(arg1 + 0xE0C) + *(f32 *)(arg1 + 0xE6C);
    CreditsScreen_CalcCurvePoint(c, *(f32 *)(arg1 + 0xE0C), arg0, arg1 + 0xE80, arg1 + 0xE90, arg1 + 0xEA0, arg1 + 0xEB0);
    Math_CopyVec4_F118(arg1 + 0x100, c);
    Vec_Add(a, arg1 + 0x100, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(arg1, b);
}

#pragma opt_propagation off
#pragma fp_contract off
#pragma cplusplus on
/* a + b and a * s give a whole point back; the last sum is written straight into the caller's object */
typedef FQuat2AB260 (*PointAdd2BFEFC)(const FQuat2AB260 &, const FQuat2AB260 &);
typedef FQuat2AB260 (*PointMul2BFEFC)(const FQuat2AB260 &, f32);
typedef void (*PointAddTo2BFEFC)(void *, const FQuat2AB260 &, const FQuat2AB260 &);
#pragma fp_contract off
/* point at time t of the curve that goes from p0 to p1 leaving with speed m0 and arriving with speed m1 */
extern "C" void CreditsScreen_CalcCurvePoint(void *arg0, f32 t, void *unused, void *p0, void *p1, void *m0, void *m1) {
    f32 t2 = t * t;
    f32 t3 = t * t2;
    ((PointAddTo2BFEFC)Vec_Add)(arg0,
        ((PointAdd2BFEFC)Vec_Add)(
            ((PointAdd2BFEFC)Vec_Add)(
                ((PointMul2BFEFC)Vec_Scale2)(*(FQuat2AB260 *)p0, 1.0f + (2.0f * t3 - 3.0f * t2)),
                ((PointMul2BFEFC)Vec_Scale2)(*(FQuat2AB260 *)p1, -2.0f * t3 + 3.0f * t2)),
            ((PointMul2BFEFC)Vec_Scale2)(*(FQuat2AB260 *)m0, t + (t3 - 2.0f * t2))),
        ((PointMul2BFEFC)Vec_Scale2)(*(FQuat2AB260 *)m1, t3 - t2));
}
#pragma fp_contract reset
#pragma cplusplus reset

extern void *Vec_NormalizeSelf(void *);
extern void Vec_ScaleSelf(void *, f32);
void CreditsScreen_MoveItemOnCircle(void *arg0, u8 *arg1, u8 *arg2) {
    f32 e[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (arg1[0xF67] == 0) {
        *(f32 *)(arg1 + 0xECC) = *(f32 *)(arg2 + 0xC);
        Math_CopyVec4_F118(arg1 + 0xEE0, arg2 + 0x20);
        *(f32 *)(arg1 + 0xED0) = *(f32 *)(arg2 + 0x10);
        Vec_Add(d, arg1 + 0x100, arg2 + 0x20);
        Math_CopyVec4_F118(arg1 + 0xEF0, d);
        *(f32 *)(arg1 + 0xE0C) = 0.0f;
        arg1[0xF67] = 1;
    }
    Math_ClearVec4(e);
    Vec_Subtract(c, arg1 + 0x100, arg1 + 0xEF0);
    Math_CopyVec4_F118(e, c);
    Math_CopyVec4_F118(e, Vec_NormalizeSelf(e));
    Vec_ScaleSelf(e, *(f32 *)(arg1 + 0xED0));
    *(f32 *)(arg1 + 0x100) = *(f32 *)(arg1 + 0x100) + e[1];
    *(f32 *)(arg1 + 0x104) = *(f32 *)(arg1 + 0x104) + -e[0];
    Vec_Add(a, arg1 + 0x100, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(arg1, b);
    *(f32 *)(arg1 + 0xE0C) = *(f32 *)(arg1 + 0xE0C) + *(f32 *)(arg1 + 0xECC);
}

void CreditsScreen_BlendPoints(void *, void *, f32, void *, void *);
void CreditsScreen_MoveItemOnLine(void *arg0, u8 *arg1, u8 *arg2) {
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (arg1[0xF67] == 0) {
        *(f32 *)(arg1 + 0xF0C) = *(f32 *)(arg2 + 0xC);
        Math_CopyVec4_F118(arg1 + 0xF20, arg1 + 0x100);
        Math_CopyVec4_F118(arg1 + 0xF40, arg2 + 0x40);
        Vec_Add(d, arg1 + 0x100, arg1 + 0xF40);
        Math_CopyVec4_F118(arg1 + 0xF30, d);
        *(f32 *)(arg1 + 0xF10) = *(f32 *)(arg2 + 0x10);
        *(f32 *)(arg1 + 0xE0C) = 0.0f;
        arg1[0xF67] = 1;
    }
    *(f32 *)(arg1 + 0xE0C) = *(f32 *)(arg1 + 0xE0C) + *(f32 *)(arg1 + 0xF0C);
    CreditsScreen_BlendPoints(c, arg0, *(f32 *)(arg1 + 0xE0C), arg1 + 0xF20, arg1 + 0xF30);
    Math_CopyVec4_F118(arg1 + 0x100, c);
    Vec_Add(a, arg1 + 0x100, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(arg1, b);
}

#pragma fp_contract reset
#pragma opt_propagation reset
extern const f32 lbl_1_rodata_240EC;
void CreditsScreen_BlendPoints(void *dst, void *unused, f32 t, void *a, void *b)
{
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    Vec_Scale(tmp0, t, b);
    Vec_Scale(tmp1, 1.0f - t, a);
    Vec_Add(dst, tmp1, tmp0);
}

void CreditsScreen_HoldItem(void *arg0, u8 *arg1, u8 *arg2) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (arg1[0xF67] == 0) {
        *(f32 *)(arg1 + 0xE0C) = 0.0f;
        arg1[0xF67] = 1;
        *(f32 *)(arg1 + 0xE4C) = *(f32 *)(arg2 + 0xC);
    }
    *(f32 *)(arg1 + 0xE0C) = *(f32 *)(arg1 + 0xE0C) + *(f32 *)(arg1 + 0xE4C);
    Vec_Add(a, arg1 + 0x100, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(arg1, b);
}

#pragma cplusplus on
extern "C" void Node3D_SetScale(void *, void *);
extern "C" void CreditsScreen_PutItem(void *arg0, u8 *arg1, u8 *arg2) {
    u8 *p;
    s32 i;
    Math_CopyVec4_F118(arg1 + 0x100, arg2 + 0x20);
    Vec_AddSelf(arg1 + 0x100, arg1 + 0xDE0);
    Node3D_SetPosition(arg1, (f32 *)(arg1 + 0x100));
    *(f32 *)(arg1 + 0xE0C) = 1.0f;
    if (*(u8 *)(arg1 + 0xF63) != 0) {
        p = arg1 + 0x230;
        for (i = 0; i < 12; i++) {
            Node3D_SetPosition(p, (f32 *)(arg1 + 0x100));
            Node3D_SetRotation(p, arg1 + 0x120);
            Node3D_SetScale(p, arg1 + 0x130);
            ((VObj2B485C *)p)->vf10(1);
            p += 0xF0;
        }
    }
}
#pragma cplusplus on
extern "C" void fn_1_2B9FB0(void *arg0, s32 arg1, void *arg2);
extern "C" u8 *CreditsScreen_FindFreeModel(u8 *arg0);
extern "C" f32 Random_GetFloatRange_800195E4(f32, f32);
#pragma fp_contract off
extern "C" void CreditsScreen_StartItemEffect(void *arg0, u8 *arg1, u8 *arg2) {
    f32 a1[4] __attribute__((aligned(16)));
    f32 a2[4] __attribute__((aligned(16)));
    f32 b1[4] __attribute__((aligned(16)));
    f32 b2[4] __attribute__((aligned(16)));
    f32 b3[4] __attribute__((aligned(16)));
    f32 c1[4] __attribute__((aligned(16)));
    f32 c2[4] __attribute__((aligned(16)));
    f32 d1[4] __attribute__((aligned(16)));
    f32 e1[4] __attribute__((aligned(16)));
    f32 e2[4] __attribute__((aligned(16)));
    u32 i;

    switch (M2C_FIELD(arg1, u32 *, 0xF54)) {
    case 0:
        break;
    case 6:
        M2C_FIELD(arg1, s32 *, 0xE10) = 35;
        break;
    case 3:
        fn_1_2B9FB0(arg0, 0, arg1);
        break;
    case 1:
    case 4:
    case 5:
        M2C_FIELD(arg1, f32 *, 0xE00) = 0.7f;
        break;
    case 15:
    case 16:
    case 17:
        M2C_FIELD(arg1, f32 *, 0xE00) = 3.5f;
        break;
    case 7:
        M2C_FIELD(arg1, f32 *, 0xE00) = 4.0f;
        Vec_Scale2(a1, arg2 + 0x160, 0.75f);
        Math_CopyVec4_F118(arg1 + 0x110, a1);
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 1) {
            M2C_FIELD(arg1, f32 *, 0x110) *= -1.0f;
        }
        M2C_FIELD(arg1, f32 *, 0x114) += 7.0f;
        M2C_FIELD(arg1, f32 *, 0x118) = -15.0f;
        arg1[0xF61] = 0;
        Math_CopyVec4_F118(arg1 + 0xDC0, Math_SetVec4(a2, 0.3f, 0.45f, 0.6f));
        break;
    case 8:
        M2C_FIELD(arg1, f32 *, 0xE00) = 4.0f;
        Vec_Scale2(b1, arg2 + 0x160, 0.75f);
        Math_CopyVec4_F118(arg1 + 0x110, b1);
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 1) {
            M2C_FIELD(arg1, f32 *, 0x110) *= -1.0f;
        }
        M2C_FIELD(arg1, f32 *, 0x114) += 7.0f;
        M2C_FIELD(arg1, f32 *, 0x118) = -30.0f;
        arg1[0xF61] = 0;
        if (M2C_FIELD(arg2, f32 *, 0x164) > 0.0f) {
            Math_CopyVec4_F118(arg1 + 0xDC0, Math_SetVec4(b2, 0.0f, 0.0f, 0.65f));
        } else {
            Math_CopyVec4_F118(arg1 + 0xDC0, Math_SetVec4(b3, 0.0f, 0.0f, -0.65f));
        }
        break;
    case 9:
        Sound_PlayEffect(Engine_GetSound(), 0x2061);
        M2C_FIELD(arg1, f32 *, 0xE00) = 4.0f;
        Vec_Scale2(c1, arg2 + 0x160, 0.75f);
        Math_CopyVec4_F118(arg1 + 0x110, c1);
        M2C_FIELD(arg1, f32 *, 0x110) *= -1.0f;
        M2C_FIELD(arg1, f32 *, 0x114) *= -1.0f;
        M2C_FIELD(arg1, f32 *, 0x114) -= 7.0f;
        M2C_FIELD(arg1, f32 *, 0x118) = -30.0f;
        arg1[0xF61] = 0;
        Math_CopyVec4_F118(arg1 + 0xDC0, Math_SetVec4(c2, 0.0f, 0.0f, 0.0f));
        break;
    case 10:
        Sound_PlayEffect(Engine_GetSound(), 0x2062);
        M2C_FIELD(arg1, f32 *, 0xE00) = 4.0f;
        Math_CopyVec4_F118(arg1 + 0x110, arg2 + 0x160);
        M2C_FIELD(arg1, f32 *, 0x118) = -20.0f;
        Math_CopyVec4_F118(arg1 + 0xDC0, Math_SetVec4(d1, 0.0f, 0.0f, 0.0f));
        arg1[0xF61] = 0;
        break;
    case 11:
        Vec_Add(e1, arg2 + 0x160, Math_SetVec4(e2, 0.0f, 20.0f, 0.0f));
        Math_CopyVec4_F118(arg1 + 0x110, e1);
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 1) {
            M2C_FIELD(arg1, f32 *, 0x110) *= -1.0f;
        }
        M2C_FIELD(arg1, f32 *, 0x118) = -60.0f;
        arg1[0xF61] = 0;
        break;
    case 12:
        arg1[0xF62] = 1;
        M2C_FIELD(arg1, s32 *, 0xE10) = 35;
        break;
    case 13:
        arg1[0xF61] = 0;
        M2C_FIELD(arg1, s32 *, 0xE18) = 128;
        break;
    case 14:
        arg1[0xF61] = 0;
        M2C_FIELD(arg1, s32 *, 0xE18) = 0;
        break;
    case 2:
        for (i = 0; i < 30; i++) {
            u8 *p = CreditsScreen_FindFreeModel((u8 *)arg0);
            if (p != 0) {
                Math_CopyVec4_F118(p + 0x140, arg1 + 0x100);
                M2C_FIELD(p, f32 *, 0x160) = Random_GetFloatRange_800195E4(-5.0f, 5.0f);
                M2C_FIELD(p, f32 *, 0x164) = Random_GetFloatRange_800195E4(0.0f, 10.0f);
                M2C_FIELD(p, f32 *, 0x168) = Random_GetFloatRange_800195E4(0.0f, 20.0f);
                p[0x185] = 1;
                p[0x184] = 1;
                ((VObj2B485C *)p)->vf10(1);
                Node_SetAlpha(p, 1.0f);
                M2C_FIELD(p, s32 *, 0x180) = 0;
            }
        }
        break;
    }
    if (M2C_FIELD(arg1, s32 *, 0xE2C) != 7) {
        fn_1_2B9FB0(arg0, 0, arg1);
        fn_1_2B9FB0(arg0, 3, arg1);
        if (M2C_FIELD(arg1, s32 *, 0xE2C) != 8) {
            fn_1_2B9FB0(arg0, M2C_FIELD(arg1, s32 *, 0xE2C), arg1);
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


extern "C" void CreditsScreen_PulseItem(void *, u8 *);
extern "C" void CreditsScreen_SquashItem(void *, u8 *);
extern "C" void CreditsScreen_BounceItemAway(void *, u8 *);
extern "C" void CreditsScreen_DropItemFlat(void *, u8 *);
extern "C" void CreditsScreen_DropItemOnEdge(void *, u8 *);
extern "C" void CreditsScreen_FlyItemUp(void *, u8 *);
extern "C" void CreditsScreen_FlyItemUp_2C1474(void *, u8 *);
extern "C" void CreditsScreen_SpinItem(void *, u8 *, u32);
extern "C" void CreditsScreen_FlattenItem(void *, u8 *);
extern "C" void CreditsScreen_EndItem(void *, void *);
extern "C" void CreditsScreen_SwellItem(void *, u8 *);
extern "C" void CreditsScreen_UpdateItemEffect(void *arg0, u8 *arg1, u32 arg2) {
    if (arg1[0xF65] != 0) {
        CreditsScreen_PulseItem(arg0, arg1);
    }
    if (arg1[0xF64] != 0) {
        CreditsScreen_SquashItem(arg0, arg1);
    }
    if (arg1[0xF62] != 0) {
        switch (arg2) {
        case 6:
            CreditsScreen_SquashItem(arg0, arg1);
            break;
        case 1:
        case 4:
        case 5:
        case 15:
        case 16:
        case 17:
            CreditsScreen_SpinItem(arg0, arg1, arg2);
            break;
        case 7:
            CreditsScreen_DropItemFlat(arg0, arg1);
            break;
        case 8:
            CreditsScreen_DropItemOnEdge(arg0, arg1);
            break;
        case 9:
            CreditsScreen_FlyItemUp(arg0, arg1);
            break;
        case 10:
            CreditsScreen_FlyItemUp_2C1474(arg0, arg1);
            break;
        case 11:
            CreditsScreen_BounceItemAway(arg0, arg1);
            break;
        case 12:
            CreditsScreen_FlattenItem(arg0, arg1);
            break;
        case 13:
            CreditsScreen_EndItem(arg0, arg1);
            break;
        case 14:
            CreditsScreen_SwellItem(arg0, arg1);
            break;
        case 0:
        case 2:
        case 3:
            break;
        }
    }
}

extern const f32 lbl_1_rodata_2418C;
extern "C" void CreditsScreen_PulseItem(void *arg0, u8 *arg1) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    s32 n = *(s32 *)(arg1 + 0xE14) + 1;
    *(s32 *)(arg1 + 0xE14) = n;
    if (n < 0x60) {
        if (n % 16 / 8 == 0) {
            Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4(a, 1.0f, 1.0f, 1.0f));
        } else {
            Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4(b, 1.2f, 1.2f, 1.0f));
        }
    } else {
        Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4(c, 1.0f, 1.0f, 1.0f));
        arg1[0xF65] = 0;
    }
}

#pragma cplusplus reset
f32 fn_1_18A9D0(f32 arg0);
#pragma fp_contract off
void CreditsScreen_SquashItem(void *arg0, u8 *arg1) {
    f32 c[4] __attribute__((aligned(16)));
    f32 t;
    s32 n;

    M2C_FIELD(arg1, f32 *, 0xDB0) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xDB4) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xDB8) = 0.0f;
    n = --M2C_FIELD(arg1, s32 *, 0xE10);
    if (n >= 26) {
        t = 3.1415927f * (35.0f - (f32)n) / 9.0f;
        M2C_FIELD(arg1, f32 *, 0x130) = 1.0f + Math_SinFloat(t);
        M2C_FIELD(arg1, f32 *, 0x134) = 0.5f + fn_1_18A9D0(0.5f * Math_CosFloat(t));
        M2C_FIELD(arg1, f32 *, 0x138) = 1.0f;
    } else if (n >= 16) {
        t = 3.1415927f * (25.0f - (f32)n) / 9.0f;
        M2C_FIELD(arg1, f32 *, 0x130) = 0.5f + fn_1_18A9D0(0.5f * Math_CosFloat(t));
        M2C_FIELD(arg1, f32 *, 0x134) = 1.0f + Math_SinFloat(t);
        M2C_FIELD(arg1, f32 *, 0x138) = 1.0f;
    } else if (n <= 0) {
        M2C_FIELD(arg1, f32 *, 0xDB0) = 0.0f;
        arg1[0xF64] = 0;
        Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4(c, 1.0f, 1.0f, 1.0f));
    }
    Node3D_SetScale(arg1, arg1 + 0x130);
}
#pragma fp_contract reset


#pragma fp_contract off
void CreditsScreen_BounceItemAway(void *arg0, u8 *arg1) {
    Fly2BFA9C *p = (Fly2BFA9C *)arg1;
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (p->pos[2] < -6000.0f) {
        CreditsScreen_RemoveItem(arg0, p);
    } else {
        Vec_AddSelf(p->pos, p->speed);
        Vec_AddSelf(p->speed, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
        if (p->pos[1] - 0.04f * p->pos[2] < -20.0f) {
            p->speed[1] *= -0.7f;
            p->pos[1] = -20.0f + 0.04f * p->pos[2];
        }
        p->rot[2] += 0.3f;
        if (p->rot[2] > 3.1415927f) {
            p->rot[2] -= 3.1415927f;
        }
    }
    Vec_Add(a, p->pos, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(p, b);
    Node3D_SetRotation(p, p->rot);
}
#pragma fp_contract reset
extern void Screen_SetQuadAlpha(void *, f32);
extern f32 Vec_GetLength(void *);
/* adds the spin to the turn angles and brings each one back into -PI..PI */
#define TURN_2C0DC4(o) \
    Vec_AddSelf(o + 0x120, o + 0xDC0); \
    if (M2C_FIELD(o, f32 *, 0x120) > 3.1415927f) M2C_FIELD(o, f32 *, 0x120) -= 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x124) > 3.1415927f) M2C_FIELD(o, f32 *, 0x124) -= 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x128) > 3.1415927f) M2C_FIELD(o, f32 *, 0x128) -= 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x120) < -3.1415927f) M2C_FIELD(o, f32 *, 0x120) += 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x124) < -3.1415927f) M2C_FIELD(o, f32 *, 0x124) += 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x128) < -3.1415927f) M2C_FIELD(o, f32 *, 0x128) += 3.1415927f;
#pragma fp_contract off
void CreditsScreen_DropItemFlat(void *arg0, u8 *arg1) {
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 t;

    if (M2C_FIELD(arg1, f32 *, 0x104) - 0.04f * M2C_FIELD(arg1, f32 *, 0x108) < -20.0f) {
        if (fn_1_18A9D0(M2C_FIELD(arg1, f32 *, 0x114)) > 3.0f) {
            Sound_PlayEffect(Engine_GetSound(), 0x205F);
        }
        Vec_ScaleSelf(arg1 + 0xDC0, -0.8f);
        if (Vec_GetLength(arg1 + 0xDC0) < 0.2f) {
            Math_CopyVec4_F118(arg1 + 0x110, Math_SetVec4(d, 0.0f, 0.0f, 0.0f));
            M2C_FIELD(arg1, f32 *, 0x120) = 1.4922565f;
            M2C_FIELD(arg1, f32 *, 0x128) = 0.0f;
            t = fn_1_18A9D0(M2C_FIELD(arg1, f32 *, 0xDC0));
            if (t < 0.1f) {
                t = 0.1f;
            }
            if (M2C_FIELD(arg1, f32 *, 0x124) > 0.0f) {
                if (M2C_FIELD(arg1, f32 *, 0x124) > 3.1415927f * t) {
                    M2C_FIELD(arg1, f32 *, 0x124) = 3.1415927f * t;
                }
                if (M2C_FIELD(arg1, f32 *, 0x124) < 3.1415927f * (1.0f - t)) {
                    M2C_FIELD(arg1, f32 *, 0x124) = 3.1415927f * (1.0f - t);
                }
            } else {
                if (M2C_FIELD(arg1, f32 *, 0x124) < -3.1415927f * t) {
                    M2C_FIELD(arg1, f32 *, 0x124) = -3.1415927f * t;
                }
                if (M2C_FIELD(arg1, f32 *, 0x124) > -3.1415927f * (1.0f - t)) {
                    M2C_FIELD(arg1, f32 *, 0x124) = -3.1415927f * (1.0f - t);
                }
            }
            M2C_FIELD(arg1, f32 *, 0xE00) -= 0.05f;
            if (M2C_FIELD(arg1, f32 *, 0xE00) <= 0.0f) {
                CreditsScreen_RemoveItem(arg0, arg1);
                return;
            }
            Screen_SetQuadAlpha(*(void **)(arg1 + 0xF0), M2C_FIELD(arg1, f32 *, 0xE00));
        } else {
            M2C_FIELD(arg1, f32 *, 0x114) *= -0.3f;
            M2C_FIELD(arg1, f32 *, 0x104) = -20.0f + 0.04f * M2C_FIELD(arg1, f32 *, 0x108);
        }
    } else {
        Vec_AddSelf(arg1 + 0x100, arg1 + 0x110);
        Vec_AddSelf(arg1 + 0x110, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
        TURN_2C0DC4(arg1)
    }
    Vec_Add(a, arg1 + 0x100, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(arg1, b);
    Node3D_SetRotation(arg1, arg1 + 0x120);
}
#pragma fp_contract reset
#pragma fp_contract off
void CreditsScreen_DropItemOnEdge(void *arg0, u8 *arg1) {
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (M2C_FIELD(arg1, f32 *, 0x104) - 0.04f * M2C_FIELD(arg1, f32 *, 0x108) < -20.0f) {
        if (fn_1_18A9D0(M2C_FIELD(arg1, f32 *, 0x114)) > 0.0f) {
            Sound_PlayEffect(Engine_GetSound(), 0x2060);
        }
        Math_CopyVec4_F118(arg1 + 0x110, Math_SetVec4(d, 0.0f, 0.0f, 0.0f));
        M2C_FIELD(arg1, f32 *, 0x120) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x124) = 0.0f;
        if (M2C_FIELD(arg1, f32 *, 0xDC8) > 0.0f) {
            if (M2C_FIELD(arg1, f32 *, 0x128) < 1.2566371f) {
                M2C_FIELD(arg1, f32 *, 0x128) = 1.2566371f;
            }
            if (M2C_FIELD(arg1, f32 *, 0x128) > 1.4137167f) {
                M2C_FIELD(arg1, f32 *, 0x128) = 1.4137167f;
            }
        } else {
            if (M2C_FIELD(arg1, f32 *, 0x128) < 1.7278761f) {
                M2C_FIELD(arg1, f32 *, 0x128) = 1.7278761f;
            }
            if (M2C_FIELD(arg1, f32 *, 0x128) > 1.8849558f) {
                M2C_FIELD(arg1, f32 *, 0x128) = 1.8849558f;
            }
        }
        M2C_FIELD(arg1, f32 *, 0xE00) -= 0.05f;
        if (M2C_FIELD(arg1, f32 *, 0xE00) <= 0.0f) {
            CreditsScreen_RemoveItem(arg0, arg1);
            return;
        }
        if (M2C_FIELD(arg1, f32 *, 0xE00) > 1.0f) {
            Screen_SetQuadAlpha(*(void **)(arg1 + 0xF0), 1.0f);
        } else if (M2C_FIELD(arg1, f32 *, 0xE00) > 0.0f) {
            Screen_SetQuadAlpha(*(void **)(arg1 + 0xF0), M2C_FIELD(arg1, f32 *, 0xE00));
        } else {
            Screen_SetQuadAlpha(*(void **)(arg1 + 0xF0), 0.0f);
        }
    } else {
        Vec_AddSelf(arg1 + 0x100, arg1 + 0x110);
        Vec_AddSelf(arg1 + 0x110, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
        TURN_2C0DC4(arg1)
    }
    Vec_Add(a, arg1 + 0x100, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(arg1, b);
    Node3D_SetRotation(arg1, arg1 + 0x120);
}
#pragma fp_contract reset



void CreditsScreen_FlyItemUp(void *arg0, u8 *arg1) {
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    Vec_AddSelf(arg1 + 0x100, arg1 + 0x110);
    Vec_SubtractSelf(arg1 + 0x110, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
    M2C_FIELD(arg1, f32 *, 0x128) += 0.05f;
    if (M2C_FIELD(arg1, f32 *, 0x128) > 1.5707964f) {
        M2C_FIELD(arg1, f32 *, 0x128) = 1.5707964f;
    }
    if (M2C_FIELD(arg1, f32 *, 0x128) > 3.1415927f) {
        M2C_FIELD(arg1, f32 *, 0x128) -= 3.1415927f;
    }
    if (M2C_FIELD(arg1, f32 *, 0x128) < -3.1415927f) {
        M2C_FIELD(arg1, f32 *, 0x128) += 3.1415927f;
    }
    Vec_Add(a, arg1 + 0x100, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(arg1, b);
    Node3D_SetRotation(arg1, arg1 + 0x120);
    if (M2C_FIELD(arg1, f32 *, 0x104) > 1000.0f) {
        CreditsScreen_RemoveItem(arg0, arg1);
    }
}

void CreditsScreen_FlyItemUp_2C1474(void *arg0, u8 *arg1) {
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    Vec_AddSelf(arg1 + 0x100, arg1 + 0x110);
    Vec_SubtractSelf(arg1 + 0x110, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
    M2C_FIELD(arg1, f32 *, 0x128) += 0.05f;
    if (M2C_FIELD(arg1, f32 *, 0x128) > 1.5707964f) {
        M2C_FIELD(arg1, f32 *, 0x128) = 1.5707964f;
    }
    if (M2C_FIELD(arg1, f32 *, 0x128) > 3.1415927f) {
        M2C_FIELD(arg1, f32 *, 0x128) -= 3.1415927f;
    }
    if (M2C_FIELD(arg1, f32 *, 0x128) < -3.1415927f) {
        M2C_FIELD(arg1, f32 *, 0x128) += 3.1415927f;
    }
    Vec_Add(a, arg1 + 0x100, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(arg1, b);
    Node3D_SetRotation(arg1, arg1 + 0x120);
    if (M2C_FIELD(arg1, f32 *, 0x104) > 1000.0f) {
        CreditsScreen_RemoveItem(arg0, arg1);
    }
}
extern void Node3D_AddRotationX(void *, f32);
extern f32 *Node3D_GetRotation(void *);
extern void Node3D_SetRotationX(void *, f32);
#pragma ppc_iro_level 0
void CreditsScreen_SpinItem(void *arg0, u8 *arg1, u32 arg2) {
    f32 v;

    switch (arg2) {
    case 1:
    case 15:
        Node3D_AddRotationX(arg1, M2C_FIELD(arg1, f32 *, 0xE00));
        break;
    case 4:
    case 16:
        Node3D_AddRotationY(arg1, M2C_FIELD(arg1, f32 *, 0xE00));
        break;
    case 5:
    case 17:
        Node3D_AddRotationZ(arg1, M2C_FIELD(arg1, f32 *, 0xE00));
        break;
    case 0:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        break;
    }
    switch (arg2) {
    case 1:
    case 15:
        v = Node3D_GetRotation(arg1)[0];
        break;
    case 4:
    case 16:
        v = Node3D_GetRotation(arg1)[1];
        break;
    case 5:
    case 17:
        v = Node3D_GetRotation(arg1)[2];
        break;
    case 0:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        break;
    }
    if (M2C_FIELD(arg1, f32 *, 0xE00) < 0.19999999f) {
        if (v > -0.4f && v < 0.0f) {
            arg1[0xF62] = 0;
            switch (arg2) {
            case 1:
            case 15:
                Node3D_SetRotationX(arg1, 0.0f);
                M2C_FIELD(arg1, f32 *, 0x120) = Node3D_GetRotation(arg1)[0];
                break;
            case 4:
            case 16:
                Node3D_SetRotationY(arg1, 0.0f);
                M2C_FIELD(arg1, f32 *, 0x124) = Node3D_GetRotation(arg1)[1];
                break;
            case 5:
            case 17:
                Node3D_SetRotationZ(arg1, 0.0f);
                M2C_FIELD(arg1, f32 *, 0x128) = Node3D_GetRotation(arg1)[2];
                break;
            case 0:
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
                break;
            }
        }
    } else {
        M2C_FIELD(arg1, f32 *, 0xE00) -= 0.02f;
    }
}
#pragma ppc_iro_level reset
f32 CreditsScreen_CalcProgress(void *arg0, f32 x, f32 lo, f32 hi);
#pragma fp_contract off
void CreditsScreen_FlattenItem(void *arg0, u8 *arg1) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 u, t, v;
    s32 n = --M2C_FIELD(arg1, s32 *, 0xE10);

    if (n >= 26) {
        t = 1.5707964f * CreditsScreen_CalcProgress(arg0, n, 35.0f, 26.0f);
        u = 0.1f + fn_1_18A9D0(0.9f * Math_CosFloat(t));
        Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4(b, 1.0f + 5.0f * Math_SinFloat(t), u, 1.0f));
        Node3D_SetScale(arg1, arg1 + 0x130);
    } else if (n >= 16) {
        v = 1.5707964f * CreditsScreen_CalcProgress(arg0, n, 25.0f, 16.0f);
        Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4(a, 0.1f + 5.9f * Math_CosFloat(v), 0.1f, 1.0f));
        Node3D_SetScale(arg1, arg1 + 0x130);
    } else if (n >= 8) {
        CreditsScreen_RemoveItem(arg0, arg1);
    }
}
#pragma fp_contract reset



f32 CreditsScreen_CalcProgress(void *arg0, f32 x, f32 lo, f32 hi) {
    return (x - lo) / (hi - lo);
}

void CreditsScreen_EndItem(void *arg0, void *arg1) {
    CreditsScreen_RemoveItem(arg0, arg1);
}

#pragma fp_contract off
void CreditsScreen_SwellItem(void *arg0, u8 *arg1) {
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 scale;

    if (++M2C_FIELD(arg1, s32 *, 0xE18) < 120) {
        scale = 1.0f + 1.5f * ((f32)M2C_FIELD(arg1, s32 *, 0xE18) / 120.0f);
        Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4(c, scale, scale, 1.0f));
        M2C_FIELD(arg1, f32 *, 0x100) += Random_GetFloatRange_800195E4(-2.0f, 2.0f);
        M2C_FIELD(arg1, f32 *, 0x104) += Random_GetFloatRange_800195E4(-2.0f, 2.0f);
    } else {
        fn_1_2B9FB0(arg0, 3, arg1);
        CreditsScreen_RemoveItem(arg0, arg1);
        return;
    }
    M2C_FIELD(arg1, f32 *, 0xE08) += 0.1f;
    M2C_FIELD(arg1, f32 *, 0xDF4) = 10.0f * Math_SinFloat_2BFD3C(M2C_FIELD(arg1, f32 *, 0xE08));
    Node3D_SetScale(arg1, arg1 + 0x130);
    Vec_Add(a, arg1 + 0x100, arg1 + 0xDF0);
    Vec_Add(b, a, arg1 + 0xDB0);
    Node3D_SetPosition(arg1, b);
}
#pragma fp_contract reset
extern void *CreditsCurveMove_Create(void *);
extern void *CreditsCircleMove_Create(void *);
extern void *CreditsLineMove_Create(void *);
void *CreditsPutMove_Create(u8 *);
void CreditsHoldMove_Copy(S2C23C8 *__restrict arg0, S2C23C8 *__restrict arg1);
s32 CreditsScreen_FadeItemAtSides(void *arg0, u8 *arg1);
void CreditsScreen_PopItem(void *arg0, u8 *arg1);
extern f32 *Node3D_GetPosition(void *);
extern void TexQuad_SetColor(void *, f32, f32, f32, f32);
/* one step of a script: its kind, the movement that goes with it, and up to four points */
typedef struct Step2C1A28 {
    /* 00 */ s32 kind;
    /* 04 */ s32 move;
    /* 08 */ s32 unk8;
    /* 0C */ f32 rate;
    /* 10 */ f32 rate2;
    /* 14 */ f32 a[3];
    /* 20 */ f32 b[3];
    /* 2C */ f32 c[3];
    /* 38 */ f32 d[3];
} Step2C1A28;
typedef struct Curve2C1A28 {
    /* 00 */ s32 kind;
    /* 04 */ s32 move;
    /* 08 */ s32 unk8;
    /* 0C */ f32 rate;
    /* 10 */ f32 rate2;
    /* 20 */ FQuat2AB260 p[4];
} Curve2C1A28;
typedef struct Line2C1A28 {
    /* 00 */ s32 kind;
    /* 04 */ s32 move;
    /* 08 */ s32 unk8;
    /* 0C */ f32 rate;
    /* 10 */ f32 rate2;
    /* 20 */ FQuat2AB260 p[3];
} Line2C1A28;
typedef struct Push2C1A28 {
    /* 00 */ s32 kind;
    /* 04 */ s32 move;
    /* 08 */ s32 unk8;
    /* 0C */ f32 rate;
    /* 10 */ f32 rate2;
    /* 20 */ FQuat2AB260 p[2];
} Push2C1A28;
typedef struct Put2C1A28 {
    /* 00 */ s32 kind[4];
    /* 10 */ s32 unk10[4];
    /* 20 */ FQuat2AB260 p[1];
} Put2C1A28;
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
void CreditsScreen_UpdateItem(void *arg0, u8 *arg1) {
    Curve2C1A28 curve;
    Line2C1A28 line;
    Push2C1A28 push;
    Put2C1A28 put;
    S2C23C8 wait;
    FQuat2AB260 q1b0, q1a0, q190, q180, q170, q160, q150, q140, q130, q120, q110, q100, qf0, qe0, qd0, qc0, qb0, qa0, q90, q80, q70, q60, q50, q40, q30, q20, q10;
    Step2C1A28 *list;
    Step2C1A28 *step;
    f32 r, v;

    if (arg1[0xF60] == 0) {
        return;
    }
    list = *(Step2C1A28 **)&((u8 *)arg0 + 0x50000 + M2C_FIELD(arg1, s32 *, 0xE30) * 4)[0x60B8];
    step = &list[M2C_FIELD(arg1, s32 *, 0xE38)];
    if (step->kind == 9) {
        step = &list[(s32)step->a[0]];
    }
    CreditsScreen_UpdateItemEffect(arg0, arg1, M2C_FIELD(arg1, u32 *, 0xF54));
    if (arg1[0xF61] == 0) {
        return;
    }
    CreditsScreen_SwayItem(arg0, (Fly2BFA9C *)arg1, step->move);
    switch ((u32)step->kind) {
    case 6:
        CreditsScreen_PopItem(arg0, arg1);
        if (arg1[0xF68] == 0) {
            M2C_FIELD(arg1, f32 *, 0x128) = M2C_FIELD(arg1, f32 *, 0xDE0);
            arg1[0xF68] = 1;
        }
        Math_ClearVec4(&q1b0);
        M2C_FIELD(arg1, f32 *, 0x120) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x124) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x128) += 0.0001f * (f32)M2C_FIELD(arg1, s32 *, 0xE3C);
        if (M2C_FIELD(arg1, f32 *, 0x128) > 6.2831855f) {
            M2C_FIELD(arg1, f32 *, 0x128) -= 6.2831855f;
        }
        if (M2C_FIELD(arg1, s32 *, 0xE34) == 0x1A3) {
            Math_CopyVec4_F118(&q1b0, Math_SetVec4((f32 *)&q1a0, 0.0f, 0.0f, 0.42920363f));
        } else {
            Vec_Add(&q190, Math_SetVec4((f32 *)&q180, 0.0f, 0.0f, -1.5707964f), arg1 + 0x120);
            Math_CopyVec4_F118(&q1b0, &q190);
        }
        if (q1b0.z > 3.1415927f) {
            q1b0.z -= 6.2831855f;
        }
        if (q1b0.z < -3.1415927f) {
            q1b0.z += 6.2831855f;
        }
        Node3D_SetRotation(arg1, &q1b0);
        r = M2C_FIELD(arg1, f32 *, 0xDE4) * Math_CosFloat(M2C_FIELD(arg1, f32 *, 0x128));
        Vec_Add(&q170, Math_SetVec4((f32 *)&q160, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&q150, 0.0f, -5.0f, 0.0f));
        v = q170.x;
        M2C_FIELD(arg1, f32 *, 0x100) = 3.0f + v + r;
        r = M2C_FIELD(arg1, f32 *, 0xDE4) * Math_SinFloat(M2C_FIELD(arg1, f32 *, 0x128));
        Vec_Add(&q140, Math_SetVec4((f32 *)&q130, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&q120, 0.0f, -5.0f, 0.0f));
        M2C_FIELD(arg1, f32 *, 0x104) = q140.y + r;
        M2C_FIELD(arg1, f32 *, 0x108) = M2C_FIELD(arg1, f32 *, 0xDE8);
        Node3D_SetPosition(arg1, (f32 *)(arg1 + 0x100));
        break;
    case 5:
        CreditsScreen_PopItem(arg0, arg1);
        if (arg1[0xF68] == 0) {
            M2C_FIELD(arg1, f32 *, 0x120) = M2C_FIELD(arg1, f32 *, 0xDE0);
            M2C_FIELD(arg1, f32 *, 0x128) = M2C_FIELD(arg1, f32 *, 0xDE8);
            arg1[0xF68] = 1;
        }
        M2C_FIELD(arg1, f32 *, 0x120) = M2C_FIELD(arg1, f32 *, 0x120) + 0.0001f * (f32)M2C_FIELD(arg1, s32 *, 0xE3C);
        M2C_FIELD(arg1, f32 *, 0x124) = 0.0f;
        if (M2C_FIELD(arg1, f32 *, 0x120) > 6.2831855f) {
            M2C_FIELD(arg1, f32 *, 0x120) -= 6.2831855f;
        }
        Node3D_SetRotation(arg1, Math_SetVec4((f32 *)&q110, 1.5707964f + -M2C_FIELD(arg1, f32 *, 0x120), 0.0f, -M2C_FIELD(arg1, f32 *, 0x128)));
        Vec_Add(&q100, Math_SetVec4((f32 *)&qf0, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&qe0, 0.0f, -5.0f, 0.0f));
        M2C_FIELD(arg1, f32 *, 0x100) = q100.x;
        Vec_Add(&qd0, Math_SetVec4((f32 *)&qc0, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&qb0, 0.0f, -5.0f, 0.0f));
        M2C_FIELD(arg1, f32 *, 0x104) = qd0.y;
        Vec_Add(&qa0, Math_SetVec4((f32 *)&q90, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&q80, 0.0f, -5.0f, 0.0f));
        M2C_FIELD(arg1, f32 *, 0x108) = qa0.z;
        M2C_FIELD(arg1, f32 *, 0x100) += M2C_FIELD(arg1, f32 *, 0xDE4) * Math_SinFloat(M2C_FIELD(arg1, f32 *, 0x128));
        M2C_FIELD(arg1, f32 *, 0x104) += M2C_FIELD(arg1, f32 *, 0xDE4) * Math_SinFloat(M2C_FIELD(arg1, f32 *, 0x120)) * Math_CosFloat(M2C_FIELD(arg1, f32 *, 0x128));
        M2C_FIELD(arg1, f32 *, 0x108) += M2C_FIELD(arg1, f32 *, 0xDE4) * Math_CosFloat(M2C_FIELD(arg1, f32 *, 0x120));
        Node3D_SetPosition(arg1, (f32 *)(arg1 + 0x100));
        if (M2C_FIELD(arg1, void **, 0xD70) != 0) {
            f32 t = (Node3D_GetPosition(arg1)[2] - 10.0f) / 10.0f;
            if (t > 1.0f) {
                t = 1.0f;
            }
            if (t < 0.0f) {
                t = 0.0f;
            }
            TexQuad_SetColor(M2C_FIELD(arg1, void **, 0xD70), 0.0f, 0.0f, 0.0f, 0.4f * t);
        }
        break;
    case 4:
        CreditsCurveMove_Create(&curve);
        curve.kind = step->kind;
        curve.rate = step->rate;
        curve.rate2 = step->rate2;
        curve.p[0].x = step->a[0];
        curve.p[0].y = step->a[1];
        curve.p[0].z = step->a[2];
        curve.p[1].x = step->b[0];
        curve.p[1].y = step->b[1];
        curve.p[1].z = step->b[2];
        curve.p[2].x = step->c[0];
        curve.p[2].y = step->c[1];
        curve.p[2].z = step->c[2];
        curve.p[3].x = step->d[0];
        curve.p[3].y = step->d[1];
        curve.p[3].z = step->d[2];
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 1) {
            curve.p[0].x *= -1.0f;
            curve.p[1].x *= -1.0f;
            curve.p[2].x *= -1.0f;
            curve.p[3].x *= -1.0f;
        }
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 0x10) {
            curve.p[0].y = -curve.p[0].y + Math_SetVec4((f32 *)&q70, 0.0f, 112.5f, -1500.0f)[1];
            curve.p[1].y = -curve.p[1].y + Math_SetVec4((f32 *)&q60, 0.0f, 112.5f, -1500.0f)[1];
            curve.p[2].y = -curve.p[2].y + Math_SetVec4((f32 *)&q50, 0.0f, 112.5f, -1500.0f)[1];
            curve.p[3].y = -curve.p[3].y + Math_SetVec4((f32 *)&q40, 0.0f, 112.5f, -1500.0f)[1];
        }
        CreditsScreen_MoveItemOnCurve(arg0, arg1, (u8 *)&curve);
        break;
    case 3:
        CreditsCircleMove_Create(&push);
        push.kind = step->kind;
        push.rate = step->rate;
        push.rate2 = step->rate2;
        push.p[0].x = step->a[0];
        push.p[0].y = step->a[1];
        push.p[0].z = step->a[2];
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 1) {
            push.p[0].x *= -1.0f;
        }
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 0x10) {
            push.p[0].y = -push.p[0].y + Math_SetVec4((f32 *)&q30, 0.0f, 112.5f, -1500.0f)[1];
        }
        CreditsScreen_MoveItemOnCircle(arg0, arg1, (u8 *)&push);
        break;
    case 1:
    default:
        CreditsHoldMove_Copy(&wait, (S2C23C8 *)step);
        CreditsScreen_HoldItem(arg0, arg1, (u8 *)&wait);
        break;
    case 2:
        CreditsLineMove_Create(&line);
        line.kind = step->kind;
        line.rate = step->rate;
        line.rate2 = step->rate2;
        line.p[2].x = step->c[0];
        line.p[2].y = step->c[1];
        line.p[2].z = step->c[2];
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 1) {
            line.p[2].x *= -1.0f;
        }
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 0x10) {
            line.p[2].y = -line.p[2].y + Math_SetVec4((f32 *)&q20, 0.0f, 112.5f, -1500.0f)[1];
        }
        CreditsScreen_MoveItemOnLine(arg0, arg1, (u8 *)&line);
        break;
    case 0:
        CreditsPutMove_Create((u8 *)&put);
        put.p[0].x = step->a[0];
        put.p[0].y = step->a[1];
        put.p[0].z = step->a[2];
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 1) {
            put.p[0].x *= -1.0f;
        }
        if (M2C_FIELD(arg1, s32 *, 0xE24) & 0x10) {
            put.p[0].y = -put.p[0].y + Math_SetVec4((f32 *)&q10, 0.0f, 112.5f, -1500.0f)[1];
        }
        CreditsScreen_PutItem(arg0, arg1, (u8 *)&put);
        break;
    case 7:
        CreditsScreen_RemoveItem(arg0, arg1);
        return;
    }
    if (0 <= M2C_FIELD(arg1, s32 *, 0xE34) && M2C_FIELD(arg1, s32 *, 0xE34) <= 0x18D && M2C_FIELD(arg1, s32 *, 0xE30) != 0x29 && M2C_FIELD(arg1, s32 *, 0xE30) != 0x2A) {
        CreditsScreen_FadeItemAtSides(arg0, arg1);
    }
    Node3D_SetScale(arg1, arg1 + 0x130);
    if (M2C_FIELD(arg1, f32 *, 0xE0C) >= 1.0f) {
        M2C_FIELD(arg1, s32 *, 0xE38)++;
        M2C_FIELD(arg1, f32 *, 0xE0C) = 0.0f;
        arg1[0xF67] = 0;
    }
}
#pragma fp_contract reset
#pragma opt_optimizecontrolflow reset

extern void *CreditsCurveMove_Create(void *);
void *CreditsCurveMove_Create(void *arg0) {
    Math_ClearVec4((char *)arg0 + 0x20);
    Math_ClearVec4((char *)arg0 + 0x30);
    Math_ClearVec4((char *)arg0 + 0x40);
    Math_ClearVec4((char *)arg0 + 0x50);
    return arg0;
}

extern void *CreditsCircleMove_Create(void *);
void *CreditsCircleMove_Create(void *arg0) {
    Math_ClearVec4((char *)arg0 + 0x20);
    Math_ClearVec4((char *)arg0 + 0x30);
    return arg0;
}

void CreditsHoldMove_Copy(S2C23C8 *__restrict arg0, S2C23C8 *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
}

extern void *CreditsLineMove_Create(void *);
void *CreditsLineMove_Create(void *arg0) {
    Math_ClearVec4((char *)arg0 + 0x20);
    Math_ClearVec4((char *)arg0 + 0x30);
    Math_ClearVec4((char *)arg0 + 0x40);
    return arg0;
}

void *CreditsPutMove_Create(u8 *arg0) {
    Math_ClearVec4(arg0 + 0x20);
    return arg0;
}

#pragma cplusplus on
#pragma cplusplus on
#pragma ppc_iro_level 0
extern "C" s32 CreditsScreen_FadeItemAtSides(void *arg0, u8 *arg1) {
    extern f32 CreditsScreen_CalcFade(f32, f32, f32);
    extern void Screen_SetQuadAlpha(void *, f32);
    f32 r[4];
    f32 base = -120.0f;

    switch (*(s32 *)(arg1 + 0xE34)) {
    case 0x15A:
        base += -80.0f;
        break;
    case 0x15B:
        base += 80.0f;
        break;
    case 0x188:
    case 0x189:
    case 0x18A:
    case 0x18B:
    case 0x18C:
    case 0x18D:
        base = -60.0f;
        break;
    case 0x185:
    case 0x186:
    case 0x187:
        base = 0.0f;
        break;
    }
    r[0] = 150.0f + base;
    r[1] = 50.0f + base;
    r[2] = base - 50.0f;
    r[3] = base - 150.0f;
    if (*(f32 *)(arg1 + 0x100) >= r[1]) {
        Screen_SetQuadAlpha(*(void **)(arg1 + 0xF0), CreditsScreen_CalcFade(*(f32 *)(arg1 + 0x100), r[0], r[1]));
        return 1;
    }
    if (*(f32 *)(arg1 + 0x100) <= r[2]) {
        Screen_SetQuadAlpha(*(void **)(arg1 + 0xF0), CreditsScreen_CalcFade(*(f32 *)(arg1 + 0x100), r[3], r[2]));
        return 1;
    }
    Screen_SetQuadAlpha(*(void **)(arg1 + 0xF0), 1.0f);
    return 0;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus reset
f32 CreditsScreen_CalcFade(f32 value, f32 start, f32 end) {
    f32 t = (value - start) / (end - start);
    if (t > 1.0f) {
        t = 1.0f;
    }
    if (t < 0.0f) {
        t = 0.0f;
    }
    return t;
}

void CreditsScreen_TurnGlobe(void *arg0, u8 *arg1) {

    M2C_FIELD(arg1, f32 *, 0x150) += -0.002f;
    if (M2C_FIELD(arg1, f32 *, 0x150) > 3.1415927f) {
        M2C_FIELD(arg1, f32 *, 0x150) -= 6.2831855f;
    }
    if (M2C_FIELD(arg1, f32 *, 0x150) < -3.1415927f) {
        M2C_FIELD(arg1, f32 *, 0x150) += 6.2831855f;
    }
    Node3D_SetRotation(arg1, arg1 + 0x150);
}
#pragma fp_contract off
void CreditsScreen_PopItem(void *arg0, u8 *arg1) {
    FQuat2AB260 a;
    FQuat2AB260 b1;
    FQuat2AB260 b2;
    FQuat2AB260 b;
    FQuat2AB260 c;
    FQuat2AB260 d1;
    FQuat2AB260 d2;
    FQuat2AB260 d;
    f32 t, v;

    switch (M2C_FIELD(arg1, s32 *, 0xF58)) {
    case 0:
        Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4((f32 *)&a, 0.0f, 0.0f, 1.0f));
        M2C_FIELD(arg1, s32 *, 0xF58) = 1;
        M2C_FIELD(arg1, f32 *, 0xF5C) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xE0C) = 0.0f;
        break;
    case 1:
        M2C_FIELD(arg1, f32 *, 0xF5C) += 0.05f;
        t = 1.0f + 1.2f * Math_CosFloat(M2C_FIELD(arg1, f32 *, 0xF5C));
        v = Math_SinFloat(M2C_FIELD(arg1, f32 *, 0xF5C));
        v *= t;
        /* these seven kinds change both ways, the others only the height */
        if (M2C_FIELD(arg1, u32 *, 0xE34) - 0x18E <= 6) {
            Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4((f32 *)&b1, v, v, 0.0f));
        } else {
            Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4((f32 *)&b2, 1.0f, v, 0.0f));
        }
        if (M2C_FIELD(arg1, f32 *, 0xF5C) >= 1.5707964f) {
            M2C_FIELD(arg1, f32 *, 0xF5C) = 1.5707964f;
            Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4((f32 *)&b, 1.0f, 1.0f, 1.0f));
            M2C_FIELD(arg1, s32 *, 0xF58) = 2;
        }
        break;
    case 2:
        M2C_FIELD(arg1, f32 *, 0xE0C) += 1.0f / (f32)M2C_FIELD(arg1, s32 *, 0xE20);
        if (M2C_FIELD(arg1, f32 *, 0xE0C) >= 1.0f) {
            M2C_FIELD(arg1, f32 *, 0xE0C) = 0.0f;
            M2C_FIELD(arg1, s32 *, 0xF58) = 3;
        }
        break;
    case 3:
        Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4((f32 *)&c, 1.0f, 1.0f, 1.0f));
        M2C_FIELD(arg1, s32 *, 0xF58) = 4;
        M2C_FIELD(arg1, f32 *, 0xF5C) = 1.5707964f;
        break;
    case 4:
        M2C_FIELD(arg1, f32 *, 0xF5C) -= 0.05f;
        t = 1.0f + 1.2f * Math_CosFloat(M2C_FIELD(arg1, f32 *, 0xF5C));
        v = Math_SinFloat(M2C_FIELD(arg1, f32 *, 0xF5C));
        v *= t;
        /* these seven kinds change both ways, the others only the height */
        if (M2C_FIELD(arg1, u32 *, 0xE34) - 0x18E <= 6) {
            Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4((f32 *)&d1, v, v, 0.0f));
        } else {
            Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4((f32 *)&d2, 1.0f, v, 0.0f));
        }
        if (M2C_FIELD(arg1, f32 *, 0xF5C) <= 0.0f) {
            M2C_FIELD(arg1, f32 *, 0xF5C) = 0.0f;
            Math_CopyVec4_F118(arg1 + 0x130, Math_SetVec4((f32 *)&d, 0.0f, 0.0f, 0.0f));
            M2C_FIELD(arg1, s32 *, 0xF58) = 5;
        }
        break;
    case 5:
        M2C_FIELD(arg1, s32 *, 0xE38)++;
        M2C_FIELD(arg1, f32 *, 0xE0C) = 0.0f;
        arg1[0xF67] = 0;
        break;
    }
}
#pragma fp_contract reset


extern u8 lbl_1_data_72F38[];

#pragma cplusplus on
extern "C" void *SavedPlayerBrowser_Create(void *);
extern "C" void *SavedPlayerBrowser_New(void *arg0) {
    VObj2B3214 *p = (VObj2B3214 *)Memory_New(0xF70);
    if (p != 0) {
        p = (VObj2B3214 *)SavedPlayerBrowser_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    p->vf20(arg0, -1);
    return p;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

const f32 lbl_1_rodata_24230[2] = { 3.0f, 0.0f };
