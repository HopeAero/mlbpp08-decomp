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
extern __declspec(section ".rodata") s32 lbl_1_rodata_24310[];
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

float CreditsDaylight_GetTime(u8 *arg0);

s32 CreditsScreen_BuildTextItem(void *, u32, u8 *);
s32 CreditsScreen_BuildPictureItem(void *, u32, s32, u8 *);
#pragma function_align 4
#pragma cplusplus on

#pragma cplusplus reset
#pragma function_align reset

void CreditsScreen_CalcCurvePoint(void *, f32, void *, void *, void *, void *, void *);

#pragma opt_propagation off
#pragma fp_contract off

extern void *Vec_NormalizeSelf(void *);
extern void Vec_ScaleSelf(void *, f32);

void CreditsScreen_BlendPoints(void *, void *, f32, void *, void *);

#pragma fp_contract reset
#pragma opt_propagation reset
extern const f32 lbl_1_rodata_240EC;

#pragma cplusplus on
extern "C" void Node3D_SetScale(void *, void *);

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

extern const f32 lbl_1_rodata_2418C;

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset
extern void *CreditsCurveMove_Create(void *);

extern void *CreditsCircleMove_Create(void *);

extern void *CreditsLineMove_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset
#pragma optimization_level 3
#pragma opt_common_subs off
typedef struct E2C2980 { s32 a, b; } E2C2980;
typedef struct S2C2980 { void *vt; u8 pad0[0xD8]; s32 xDC[70]; u8 pad1[0x208 - 0xDC - 0x118]; s32 x208; u8 pad2[0x278 - 0x20C]; u8 x278; s32 x27C; s32 x280; u8 pad3[0x2C4 - 0x284]; f32 x2C4, x2C8; s32 x2CC; u8 pad4[0xC]; f32 x2DC; s32 x2E0[4]; s32 x2F0; u8 pad5[0x920 - 0x2F4]; E2C2980 x920[200]; u8 xF60; } S2C2980;
/* Initializes the scrollable four-column custom player browser widget. */
void * SavedPlayerBrowser_Create(void * self_) {
    S2C2980 * self = (S2C2980 *)self_;
    extern void *lbl_1_data_72F38[];
    s32 i;
    Pane_Create(self);
    self->vt = ((u8 *)lbl_1_data_72F38);
    ListCursor_Create((u8 *)self + 0x20C);
    Pane_Create((u8 *)self + 0x300);
    Pane_Create((u8 *)self + 0x3E0);
    Pane_Create((u8 *)self + 0x4C0);
    __construct_array((u8 *)self + 0x5A0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 4);
    self->x2F0 = 0;
    self->xF60 = 0;
    for (i = 0; i < 70; i++) self->xDC[i] = 0;
    for (i = 0; i < 4; i++) self->x2E0[i] = 0;
    ListCursor_SetOrientation((u8 *)self + 0x20C, 1);
    fn_1_8216C((u8 *)self + 0x20C, 0);
    ListCursor_SetVerticalMode((u8 *)self + 0x20C, 2);
    ListCursor_SetHorizontalMode((u8 *)self + 0x20C, 0);
    ListCursor_SetVerticalMode((u8 *)self + 0x20C, 2);
    fn_1_C7D24((u8 *)self + 0x20C, 2);
    fn_1_C7D2C((u8 *)self + 0x20C, 2);
    ListCursor_SetCount((u8 *)self + 0x20C, 0x28);
    ListCursor_SetColumns((u8 *)self + 0x20C, 4);
    ListCursor_SetIndex((u8 *)self + 0x20C, 0);
    self->x208 = 0;
    self->x27C = 0;
    self->x2CC = 0;
    self->x280 = 0;
    self->x2DC = 0.0f;
    self->x2C4 = 0.0f;
    self->x2C8 = 0.0f;
    self->x278 = 0;
    for (i = 0; i < 200; i++) self->x920[i].a = 0;
    return self;
}
#pragma opt_common_subs reset
#pragma optimization_level reset


extern void *lbl_1_data_72F38[];

#pragma cplusplus on
extern "C" void *SavedPlayerBrowser_Create(void *);

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

/* Destroys the custom player browser widget and frees its player plates. */
extern "C" void *SavedPlayerBrowser_Destroy(void *arg0, int arg1) {
    s32 off2;
    s32 j;
    s32 i;
    s32 off;
    u8 *q;
    VDelObj *p;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_72F38);
        for (i = 0, off = 0; i < 0x46; i++, off += 4) {
            q = (u8 *)arg0 + off;
            p = *(VDelObj **)(q + 0xDC);
            if (p != 0) {
                if (p != 0) {
                    if (p != 0) {
                        p->vf08(1);
                    }
                    q = (u8 *)arg0 + off;
                    *(VDelObj **)(q + 0xDC) = 0;
                }
            }
        }
        for (j = 0, off2 = 0; j < 4; j++, off2 += 4) {
            q = (u8 *)arg0 + off2;
            p = *(VDelObj **)(q + 0x2E0);
            if (p != 0) {
                if (p != 0) {
                    if (p != 0) {
                        p->vf08(1);
                    }
                    q = (u8 *)arg0 + off2;
                    *(VDelObj **)(q + 0x2E0) = 0;
                }
            }
        }
        __destroy_arr((u8 *)arg0 + 0x5A0, (void *)Pane_Destroy, 0xE0, 4);
        Pane_Destroy((u8 *)arg0 + 0x4C0, -1);
        Pane_Destroy((u8 *)arg0 + 0x3E0, -1);
        Pane_Destroy((u8 *)arg0 + 0x300, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x20C, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
/* Initializes the custom player browser by triggering its build hook. */
extern "C" void SavedPlayerBrowser_Init(Unk2C2D7C *self) { self->vf54(); }

/* Advances the custom player browser according to its current state. */
extern "C" void SavedPlayerBrowser_Update(Unk2C2D7C *self) {
    switch (self->unk2F0) {
    case 0:
        self->vf40();
        self->unkF60 = 0;
        break;
    case 1:
        self->vf44();
        break;
    case 2:
        self->vf48();
        break;
    }
}
#pragma cplusplus reset
void ScrollBar_SetCount();
void ScrollBar_SetPageRows();
void ListCursor_GetPreviousIndex();
s32 ListCursor_IsAtBottom();
#pragma cplusplus  on
#pragma dont_inline off
#pragma inline_depth(8)
class V2C2E24 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void V10_2C2E24(void *p, s32 n) { ((V2C2E24 *)p)->v10(n); }
#pragma cplusplus reset
#define I(o) (*(s32 *)(self + (o)))
#define F(o) (*(f32 *)(self + (o)))
#define X (self + 0x20C)
#pragma fp_contract off
/* Handles cursor navigation, smooth vertical scrolling, and exit input in the custom player browser. */
void SavedPlayerBrowser_UpdateInput(u8 *self) {
    u16 top;
    s32 page;
    f32 y;
    V10_2C2E24(*(void **)(self + 0x2E0), 1);
    page = ListCursor_GetCount(X) / 4;
    ListCursor_GetIndex(X);
    if (ListCursor_GetCount(X) > page * 4) {
        page++;
    }
    top = I(0x27C);
    ((void (*)(void *, s32))ScrollBar_SetCount)(*(void **)(self + 0x1F4), page);
    ((void (*)(void *, s32))ScrollBar_SetPageRows)(*(void **)(self + 0x1F4), 3);
    if (top + 2 < page) {
        ScrollBar_SetPosition(*(void **)(self + 0x1F4), top + 2, 0);
    }
    if (self[0x278] != 0) {
        f32 v = Pane_GetY(self + 0x4C0);
        f32 t = -((f32)I(0x27C) * F(0x2DC));
        if (v < t) {
            y = 8.0f + v;
            y = y < t ? y : t;
        } else {
            y = v - 8.0f;
            y = y > t ? y : t;
        }
        if (y == t) {
            Pane_SetY(self + 0x4C0, -F(0x2DC));
            SavedPlayerBrowser_RefreshPlates(self);
            SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
            self[0x278] = 0;
        }
        Pane_SetY(self + 0x4C0, y);
        return;
    }
    if (Input_IsRightPressed(0)) {
        ListCursor_MoveRight(X);
        SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0)) {
        ListCursor_MoveLeft(X);
        SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsUpPressed(0)) {
        s32 a = ListCursor_GetIndex(X);
        ListCursor_MoveUp(X);
        if (a != ListCursor_GetIndex(X)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (I(0x208) == 0) {
                self[0x278] = 1;
                if (I(0x27C) != 0) {
                    I(0x27C)--;
                }
                if (I(0x2CC) != 0) {
                    I(0x2CC)--;
                }
            } else if (I(0x208) > 0) {
                I(0x208)--;
            }
            SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
        }
    } else if (Input_IsDownPressed(0)) {
        if (((s32 (*)(void *))ListCursor_IsAtBottom)(X) == 0) {
            s32 b;
            ListCursor_GetIndex(X);
            b = ListCursor_GetIndex(X);
            ListCursor_MoveDown(X);
            ListCursor_GetIndex(X);
            ((void (*)(void *))ListCursor_GetPreviousIndex)(X);
            if (b != ListCursor_GetIndex(X)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                if (I(0x208) == 2) {
                    self[0x278] = 1;
                    I(0x27C)++;
                    I(0x2CC)++;
                } else if (I(0x208) < 2) {
                    I(0x208)++;
                }
                SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
            }
        }
    } else if (Input_IsAcceptPressed(0)) {
        I(0x2F0) = 2;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        V10_2C2E24(*(void **)(self + 0x2E0), 0);
        I(0x2F0) = 2;
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    I(0x1F8) = ListCursor_GetIndex(X);
    Pane_SetPosXY(*(void **)(self + 0x2E0), F(0x284) + ListCursor_GetColumn(X) * 0x62, F(0x294) + F(0x2DC) * I(0x208));
}
#pragma fp_contract reset
#undef I
#undef F
#undef X
#pragma inline_depth(smart)
#pragma dont_inline reset


void fn_1_2C2E14(void) {}

/* Switches the custom player browser into its interactive browsing state. */
void SavedPlayerBrowser_StartInput(void *arg0) { M2C_FIELD(arg0, s32 *, 0x2F0) = 1; }

#pragma cplusplus on
extern "C" void PlayerSheet_SetVisible(void *, s32);
extern "C" void ScrollBar_Show(void *, s32);
/* Hides the custom player browser and marks it as finished. */
extern "C" void SavedPlayerBrowser_Close(u8 *arg0) {
    u8 *p;
    s32 i;
    *(u8 *)(arg0 + 0xF60) = 1;
    PlayerSheet_SetVisible(*(void **)(arg0 + 0x2F4), 0);
    (*(VDelObj **)(arg0 + 0x2E0))->vf10(0);
    ScrollBar_Show(*(void **)(arg0 + 0x1F4), 0);
    p = arg0;
    for (i = 0; i < 0x46; i++, p += 4) {
        (*(VDelObj **)(p + 0xDC))->vf10(0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Runs one update frame of the custom player browser and reports whether it has closed. */
extern "C" u8 SavedPlayerBrowser_Step(ObjA8F60 *arg0) {
    arg0->vf4C();
    return ((u8 *)arg0)[0xF60];
}

#pragma cplusplus on
#pragma optimization_level 4
typedef struct { s32 a; s32 b; } Ent2C333C;
typedef struct { u8 pad[0x920]; Ent2C333C e[200]; } Obj2C333C;
/* Resets scroll and selection state and reveals the custom player browser. */
extern "C" void SavedPlayerBrowser_Open(u8 *arg0)
{
  extern void PlayerSheet_SetVisible(void *, s32);
  extern void ScrollBar_Show(void *, s32);
  extern void ListCursor_SetIndex(void *, s32);
  extern void Pane_SetY(void *, f32);
  extern void Pane_SetPosXY(void *, f32, f32);
  extern void PlayerSheet_SetInputLocked(void *, s32);
  u8 *p;
  s32 i;
  arg0[0xF60] = 0;
  PlayerSheet_SetVisible(*((void **) (arg0 + 0x2F4)), 1);
  *((s32 *) (arg0 + 0x2F0)) = 0;
  (*((VObj2B485C **) (arg0 + 0x2E0)))->vf10(1);
  ScrollBar_Show(*((void **) (arg0 + 0x1F4)), 1);
  *((s32 *) (arg0 + 0x208)) = 0;
  *((s32 *) (arg0 + 0x27C)) = 0;
  *((s32 *) (arg0 + 0x2CC)) = 0;
  *((s32 *) (arg0 + 0x280)) = 0;
  arg0[0x278] = 0;
  ListCursor_SetIndex(arg0 + 0x20C, 0);
  Pane_SetY(arg0 + 0x4C0, 0.0f);
  p = arg0;
  for (i = 0; i < 70; i++, p += 4)
  {
    (*((VObj2B485C **) (p + 0xDC)))->vf10(1);
  }
  PlayerSheet_SetInputLocked(*((void **) (arg0 + 0x2F4)), 0);
  for (i = 0; i < 200; i++)
  {
    ((Obj2C333C *)arg0)->e[i].a = 0;
    ((Obj2C333C *)arg0)->e[i].b = -1;
  }
  Pane_SetPosXY(*((void **) (arg0 + 0x2E0)), *((f32 *) (arg0 + 0x284)), *((f32 *) (arg0 + 0x294)));
}
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Loads a list of custom players into the browser and resets the cursor to the top. */
void SavedPlayerBrowser_SetPlayers(u8 *arg0, s32 arg1, s32 arg2) {
    f32 f = 0.0f;
    *(s32 *)(arg0 + 0x208) = 0;
    *(s32 *)(arg0 + 0x27C) = 0;
    *(s32 *)(arg0 + 0x2CC) = 0;
    *(s32 *)(arg0 + 0x280) = 0;
    *(f32 *)(arg0 + 0x2C4) = f;
    *(f32 *)(arg0 + 0x2C8) = f;
    arg0[0x278] = 0;
    ListCursor_SetIndex(arg0 + 0x20C, 0);
    Pane_SetY(arg0 + 0x4C0, 0.0f);
    SavedPlayerBrowser_CollectUsed(arg0, arg1, arg2);
    SavedPlayerBrowser_Reload(arg0, arg1, arg2);
}
#pragma cplusplus on
class V2C3530 { public:
    virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(const u16 *, s32, s32); };
static inline void V17_2C3530(void *p, const u16 *a) { ((V2C3530 *)p)->v17(a, 0, 6); }
static inline void V2_2C3530(void *p, s32 a) { ((V2C3530 *)p)->v2(a); }
#pragma cplusplus reset
#pragma legacy_struct_alignment on
typedef struct { u16 a[6]; } T2C3530;
__declspec(section ".rodata") static T2C3530 tbl2C3530 = { { 0xdf, 0x110, 0x108, 0x108, 0x114, 0xffff } };
typedef struct { u8 b[0x10]; } B2C3530;
typedef struct {
    u8 pad0[0xdc];
    void *mDC[70];
    void *m1F4;
    u8 pad1F8[0x208 - 0x1F8];
    s32 m208;
    u8 m20C[0x284 - 0x20C];
    f32 m284;
    u8 pad288[0x294 - 0x288];
    f32 m294;
    u8 pad298[0x2d0 - 0x298];
    f32 m2D0;
    f32 m2D4;
    f32 m2D8;
    f32 m2DC;
    void *m2E0;
    u8 pad2E4[0x2F4 - 0x2E4];
    void *m2F4;
    u8 pad2F8[8];
    u8 m300[0xE0];
    u8 m3E0[0xE0];
    u8 m4C0[0xE0];
    u8 m5A0[0xE0];
} S2C3530;
void *PlayerSheet_CreateIn();
void PlayerSheet_SetInputLocked(void *, s32);
void *PlayerSheet_GetNode(void *);
void PlayerSheet_SetAllowPageSwitch(u8 *, u8);
void Pane_SetRoot(void *, s32);
void ScrollBar_SetPos(void *, f32, f32);
void Pane_ShowIfOnScreen(void *, f32);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
/* Builds the player sheet, clipped four-column grid of player plates, scroll bar, and cursor. */
void SavedPlayerBrowser_Build(S2C3530 *self, void *arg1) {
    s32 i;
    T2C3530 ids;
    B2C3530 buf;
    s16 *p;
    Screen_AttachNode(self->m300, self);
    Pane_SetRoot(self->m300, 0);
    Screen_AttachNode(self->m5A0, self);
    Pane_SetRoot(self->m5A0, 0);
    PlayerSheet_SetFilled(self->m2F4 = PlayerSheet_CreateIn(arg1, self->m300), 0);
    PlayerSheet_SetInputLocked(self->m2F4, 1);
    PlayerSheet_SetAllowPageSwitch((u8 *)self->m2F4, 1);
    Pane_SetRoot(PlayerSheet_GetNode(self->m2F4), 1);
    PlayerSheet_SetVisible(self->m2F4, 0);
    fn_1_DB74(self->m2F4, 0);
    Screen_AttachNode(self->m3E0, self->m300);
    Pane_SetRoot(self->m3E0, 0);
    Pane_SetClipping(self->m3E0, 1);
    Pane_SetRectTransformed(self->m3E0, 1);
    Pane_SetTreeRect(self->m3E0, Math_SetRect(&buf, 0.0f, 320.0f, 512.0f, 410.0f));
    Screen_AttachNode(self->m4C0, self->m3E0);
    Pane_SetRoot(self->m4C0, 0);
    p = (s16 *)FileData_GetAddress(0x60e, 0x4001d0fc);
    self->m2D0 = p[0];
    self->m2D4 = p[1];
    p = (s16 *)FileData_GetAddress(0x60e, 0x4001d100);
    self->m2D8 = p[0] - self->m2D0;
    p = (s16 *)FileData_GetAddress(0x60e, 0x4001d104);
    self->m2DC = p[1] - self->m2D4;
    {
        ids = tbl2C3530;
        for (i = 0; i < 70; i++) {
            Pane_SetRoot(self->mDC[i] = PlayerPlate_New(self->m4C0, 1), 0);
            Pane_SetX(self->mDC[i], self->m2D0 + (f32)(i % 4) * self->m2D8);
            Pane_SetY(self->mDC[i], self->m2D4 + (f32)(i / 4) * self->m2DC);
            V17_2C3530(self->mDC[i], &ids.a[0]);
            Pane_ShowIfOnScreen(self->mDC[i], 0.0f);
            V2_2C3530(self->mDC[i], 0);
        }
    }
    self->m1F4 = ScrollBar_Add(arg1, self->m3E0, 0, 0, 0, 0x58, 0, 0, 0.125f);
    p = Layout_GetPlace(0x60e, 0x4001d108);
    Pane_SetRoot(fn_1_10D1C(self->m1F4), 0);
    ScrollBar_Show(self->m1F4, 0);
    ScrollBar_SetPos(self->m1F4, p[0], p[1]);
    self->m2E0 = CursorFrame_New(self->m5A0, 0);
    CursorFrame_SetSize(self->m2E0, 98.0f, 28.0f);
    Pane_SetRoot(self->m2E0, 0);
    V2_2C3530(self->m2E0, 0);
    CursorFrame_SetKind(self->m2E0, 0);
    p = Layout_GetPlace(0x60e, 0x4001d0fc);
    self->m284 = p[0];
    self->m294 = p[1];
    Pane_SetPosXY(self->m2E0, self->m284 + (f32)(ListCursor_GetColumn(self->m20C) * 0x62), self->m294 + self->m2DC * (f32)self->m208);
}
#pragma fp_contract reset
#pragma legacy_struct_alignment reset


/* Enables or disables interactive page switching on a player detail sheet. */
void PlayerSheet_SetAllowPageSwitch(u8 *arg0, u8 arg1) {
    arg0[0x42] = arg1;
}

#pragma push
#pragma opt_unroll_loops on
/* Scans a player array and collects every occupied player into the browser entry list. */
void SavedPlayerBrowser_CollectUsed(void *a0, s32 arg1, s32 arg2) {
    Fn2C39ACS *arg0 = a0;
    s32 p;
    s32 i;
    s32 n;
    arg0->count = 0;
    p = arg1;
    for (i = 0; i < arg2; i++) {
        if (Player_IsUsed((void *)p) != 0) {
            arg0->tbl[arg0->count].a = p;
            arg0->tbl[arg0->count].b = i;
            arg0->count++;
        }
        p += 0xe4;
    }
    n = (arg0->count / 4) * 4;
    if (n != arg0->count) {
        n += 4;
    }
    ListCursor_SetCount(&arg0->list[0], n > 12 ? n : 12);
    arg0->units = ListCursor_GetCount(&arg0->list[0]) / 4;
    if (arg0->units * 4 != ListCursor_GetCount(&arg0->list[0])) {
        arg0->units++;
    }
    for (i = arg0->count; i < 200; i++) {
        arg0->tbl[i].a = 0;
        arg0->tbl[i].b = -1;
    }
}
#pragma pop

/* Resets the visible top row, sorts the collected custom players, and refreshes the grid and detail sheet. */
void SavedPlayerBrowser_Reload(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x27C) = 0;
    *(s32 *)(arg0 + 0x208) = 0;
    ListCursor_SetIndex(arg0 + 0x20C, *(s32 *)(arg0 + 0x208) * 4 + ListCursor_GetColumn(arg0 + 0x20C));
    SavedPlayerBrowser_CollectUsed(arg0, arg1, arg2);
    SavedPlayerBrowser_SortPlayers(arg0);
    SavedPlayerBrowser_RefreshPlates(arg0);
    SavedPlayerBrowser_ShowSelected(arg0, ListCursor_GetIndex(arg0 + 0x20C));
}

/* Displays the currently highlighted custom player on the embedded player detail sheet. */
void SavedPlayerBrowser_ShowSelected(u8 *arg0, s32 arg1) {
    if (arg1 >= 200 || *(s32 *)(arg0 + arg1 * 8 + 0x920) == 0) {
        PlayerSheet_SetFilled(*(void **)(arg0 + 0x2F4), 0);
    } else {
        PlayerSheet_SetFilled(*(void **)(arg0 + 0x2F4), 1);
        PlayerSheet_ShowPlayer(*(void **)(arg0 + 0x2F4), *(void **)(arg0 + arg1 * 8 + 0x920));
    }
}
typedef struct { u8 pad[0x920]; Pair8 e[200]; } Obj2C3CF8;
/* Orders custom players in the browser with pitchers first and then by original slot order. */
void SavedPlayerBrowser_SortPlayers(void *self_) {
    void PlayerEntryPair_Swap(Pair8 *arg0, void *arg1);
    s32 Player_GetMainPosition();
    Pair8 *e = ((Obj2C3CF8 *)self_)->e;
    Obj2C3CF8 *self = (Obj2C3CF8 *)self_;
    s32 j;
    s32 i;
    for (i = 0; i < 199; i++) {
        if (!self->e[i].a || (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[i].a) != 1) {
            for (j = i + 1; j < 200; j++) {
                if (self->e[j].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[j].a) == 1) {
                    PlayerEntryPair_Swap(&e[i], &self->e[j]);
                }
            }
        }
    }
    for (j = 0; j < 200; j++) {
        if (self->e[j].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[j].a) == 1) {
            for (i = j + 1; i < 200; i++) {
                if (self->e[i].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[i].a) == 1 && self->e[j].b > self->e[i].b) {
                    PlayerEntryPair_Swap(&e[j], &self->e[i]);
                }
            }
        }
    }
    {
    s32 j; s32 i;
    for (j = 0; j < 200; j++) {
        if (self->e[j].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[j].a) != 1) {
            for (i = j + 1; i < 200; i++) {
                if (self->e[i].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[i].a) != 1 && self->e[j].b > self->e[i].b) {
                    PlayerEntryPair_Swap(&e[j], &self->e[i]);
                }
            }
        }
    }
    }
}


extern void PlayerEntryPair_Copy(void *, void *);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetTreeRect(void *, void *);
/* Swaps two player pointer and index pairs in the browser list. */
void PlayerEntryPair_Swap(Pair8 *arg0, void *arg1) {
    Pair8 tmp = *arg0;
    PlayerEntryPair_Copy(arg0, arg1);
    PlayerEntryPair_Copy(arg1, &tmp);
}

#pragma scheduling off
/* Copies one player pointer and index pair. */
void PlayerEntryPair_Copy(void *arg0, void *arg1) {
    *(Unk2C3F2C *)arg0 = *(Unk2C3F2C *)arg1;
}

extern void SavedPlayerBrowser_ResetClip(u8 *);
#pragma cplusplus on
#pragma scheduling on
/* Updates the visible player name plates from the current browser list and resets the clip area. */
extern "C" void SavedPlayerBrowser_RefreshPlates(void *arg0) {
    u8 *base = (u8 *)arg0;
    s32 i;

    for (i = 0; i < 70; i++) {
        (*(VDelObj **)(base + i * 4 + 0xDC))->vf10(0);
    }

    for (i = 0; i < 70; i++) {
        s32 value = *(s32 *)(base + i * 8 + 0x920);
        if (value != 0) {
            (*(V2A7E40 **)(base + i * 4 + 0xDC))->vf44(value);
            (*(VDelObj **)(base + i * 4 + 0xDC))->vf10(1);
        } else {
            (*(VDelObj **)(base + i * 4 + 0xDC))->vf10(0);
        }
    }
    SavedPlayerBrowser_ResetClip(base);
}
#pragma scheduling off
#pragma cplusplus reset

#pragma scheduling 750
typedef struct { u8 b[16]; } B2C402C;
/* Resets the clipping rectangle of the custom player browser grid. */
void SavedPlayerBrowser_ResetClip(u8 *arg0) {
    B2C402C a;
    B2C402C b;
    Pane_SetTreeRect(arg0 + 0x3E0, Math_SetRect(&a, 0.0f, 320.0f, 512.0f, 440.0f));
    Pane_SetTreeRect(arg0 + 0x3E0, Math_SetRect(&b, 0.0f, 320.0f, 512.0f, 410.0f));
}
#pragma scheduling reset

/* Reads the teams of Arrange when a saved game is loaded. */
void SaveScreen_UnpackArrangeTeams(void) { Arrange_UnpackTeams(); }

/* Unpacks all custom players from the loaded save data into memory. */
void SaveScreen_UnpackCustomPlayers(void) { SavedPlayers_UnpackAllToMatch(); }

#pragma scheduling reset

/* Copies and unpacks the Home Run Derby save section into memory. */
void SaveScreen_UnpackHomeRun(u8 *arg0) {
    extern void *memcpy(void *, const void *, unsigned long);
    extern u8 *HomeRunSave_GetBuffer(void);
    extern void HomeRunSave_Unpack(void);
    memcpy(HomeRunSave_GetBuffer(), arg0, 0x149A);
    HomeRunSave_Unpack();
}

extern u8 lbl_1_bss_12084[36];
/* Returns the global buffer that holds packed Home Run Derby save data. */
u8 *HomeRunSave_GetBuffer(void) {
    extern u8 lbl_1_bss_12084[36];
    return lbl_1_bss_12084;
}

extern void SaveScreen_UnpackExtras(void *);
extern u8 *SaveScreen_GetSystemBuffer(void);
extern void *memcpy(void *, const void *, u32);
extern void CardCollection_Unpack(void);
/* Unpacks the general system settings section from loaded save data into memory. */
void SaveScreen_UnpackSystemData(u8 *arg0) {
    SaveScreen_UnpackExtras(arg0);
    memcpy(SaveScreen_GetSystemBuffer(), arg0 + 0x34, 0x136);
    CardCollection_Unpack();
}

extern u8 gPackedCardStates[36];
/* Returns the global buffer that holds the loaded general system save data. */
u8 *SaveScreen_GetSystemBuffer(void) {
    extern u8 gPackedCardStates[36];
    return gPackedCardStates;
}

void* Save_ResetUnlockedExtras(void);
extern void CardCollection_Reset(void*);
/* Resets the general system settings section when the loaded save block is empty. */
void SaveScreen_ResetSystemData(void) { CardCollection_Reset(Save_ResetUnlockedExtras()); }

/* Unpacks all player profiles from the loaded save data into the profile table. */
void SaveScreen_UnpackProfiles(void *arg0) {
    void ProfileSaveJob_UnpackAll(void *);
    ProfileSaveJob_UnpackAll(arg0);
}

/* Creates the full save-data reload menu screen. */
void *SaveLoadMenu_New(void *arg0) {
    extern void* Memory_New(u32);
    void *SaveLoadMenu_Create(void *);
    extern void* Task_Start(void*, void*, s32);
    void *p = Memory_New(0xD2940);
    if (p != 0) {
        p = SaveLoadMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *memset(void *, int, u32);
extern void MenuScreen_Create(void *);
extern void MenuScreen_Init(void *);
extern void fn_1_16070(void *, int);
extern void fn_1_CC7C8(void *, int);
extern void fn_1_E4D1C(void *);
extern void fn_1_2C4440(void *);
extern s32 MenuSavePort_New(void *, int);
extern u8 lbl_1_data_72FE0[224];
/* Initializes the save-data reload menu screen and clears its full-save buffer. */
void *SaveLoadMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_72FE0;
    M2C_FIELD(arg0, s32 *, 0x2938) = 0;
    memset((u8 *)arg0 + 0x2940, 0, 0xD0000);
    return arg0;
}

/* Destroys the save-data reload menu screen. */
void* SaveLoadMenu_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct Obj2C4290 {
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
/* Initializes the save-data reload menu screen and resets screen display flags. */
extern "C" void SaveLoadMenu_Init(Obj2C4290 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset
void fn_1_2C42F4(void *arg0) {
    fn_1_E4D1C(arg0);
}

extern const s32 lbl_1_rodata_24270[];
/* Requests the resource file needed by the save-data reload screen. */
void SaveLoadMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_24270), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the save-data reload screen and creates its save job. */
void SaveLoadMenu_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    fn_1_2C4440(arg0);
    M2C_FIELD(arg0, s32 *, 0x293C) = MenuSavePort_New(arg0, 0);
    Screen_SetState(arg0, 5);
}

/* Updates the state machine of the save-data reload screen each frame. */
void SaveLoadMenu_Update(void *arg0) {
    void Screen_Update(void *);
    void SaveLoadMenu_OpenConfirm(void *);
    void SaveLoadMenu_WaitConfirm(void *);
    void SaveLoadMenu_WaitLoad(void *);
    void Scene_RequestChange(void *, s32);
    s32 done;
    Screen_Update(arg0);
    done = 0;
    switch (M2C_FIELD(arg0, s32 *, 0x2938)) {
    case 0:
        SaveLoadMenu_OpenConfirm(arg0);
        break;
    case 1:
        SaveLoadMenu_WaitConfirm(arg0);
        break;
    case 3:
        SaveLoadMenu_WaitLoad(arg0);
        break;
    case 4:
        done = 1;
        break;
    }
    if (done) {
        Scene_RequestChange(Scene_GetManager(), 0x1A1);
        Screen_SetState(arg0, 8);
    }
}

void fn_1_2C4438(void) {}

void fn_1_2C443C(void) {}

void fn_1_2C4440(void *arg0) {
}

/* Opens the confirmation dialog asking whether to reload saved data. */
void SaveLoadMenu_OpenConfirm(void *arg0) {
    u8 *p = arg0;
    if (SavePort_IsBusy(*(int *)(p + 0x293C)) == 0) {
        Popup_Get();
        if (fn_1_B8908() == 0) {
            Popup_Open(Popup_Get(), 0x5F, 0, 0, 1);
            *(s32 *)(p + 0x2938) = 1;
        }
    }
}

/* Waits for the user's answer to the reload confirmation dialog and starts reading the save file. */
void SaveLoadMenu_WaitConfirm(void *arg0) {
    u8 *p = arg0;
    Popup_Get();
    if (fn_1_B8908() == 0) {
        Popup_Get();
        if (Popup_IsAccepted() != 0) {
            MenuSavePort_StartReadAll(*(int *)(p + 0x293C), p + 0x2940, 0xD0000);
            *(s32 *)(p + 0x2938) = 3;
        } else {
            *(s32 *)(p + 0x2938) = 4;
        }
    }
}

typedef struct {
    int id;
    void (*setup)(void *);
    void (*update)(void);
} Entry_2C4650;

extern const Entry_2C4650 lbl_1_rodata_24274[13];

static inline const Entry_2C4650 *findEntry_2C4650(int id) {
    int i;
    for (i = 0; i < 13; i++) {
        if (lbl_1_rodata_24274[i].id == id) {
            return &lbl_1_rodata_24274[i];
        }
    }
    return 0;
}

void SaveLoadMenu_UnpackSection(u8 *self, int id);

/* Waits for the save file read to finish and unpacks all sections on success. */
void SaveLoadMenu_WaitLoad(void *arg0) {
    u8 *p = arg0;
    if (SavePort_IsBusy(*(int *)(p + 0x293C)) == 0) {
        Popup_Get();
        if (fn_1_B8908() == 0) {
            switch (SavePort_GetResult(*(int *)(p + 0x293C))) {
            case 1:
                SaveLoadMenu_UnpackAll(p);
                *(s32 *)(p + 0x2938) = 4;
                break;
            case 2:
                *(s32 *)(p + 0x2938) = 4;
                break;
            }
        }
    }
}

/* Unpacks every section in the reloaded save file in table order. */
int SaveLoadMenu_UnpackAll(void *arg0) {
    struct T2C4598 buf;
    u32 i;
    buf = (*(struct T2C4598 *)lbl_1_rodata_24310);
    for (i = 0; i < 13; i++) {
        SaveLoadMenu_UnpackSection(arg0, buf.w[i]);
    }
}

extern s32 *Save_GetSection(s32);
extern s32 Memory_IsAllZero(u8 *, u32);
#pragma function_align 4
/* Unpacks a single save section or runs its reset handler if the section is empty. */
void SaveLoadMenu_UnpackSection(u8 *self, int id) {
    typedef struct {
        u8 pad[0x2940];
        u8 data[1];
    } Work;
    u8 *p;
    BOOL first = 0;
    const Entry_2C4650 *entry;
    int i;

    p = &((Work *)self)->data[*Save_GetSection(id)];
    if (Memory_IsAllZero(p, Save_GetSection(id)[1]) == 0) {
        first = 1;
    }
    entry = 0;
    for (i = 0; i < 13; i++) {
        if (lbl_1_rodata_24274[i].id == id) {
            entry = &lbl_1_rodata_24274[i];
            break;
        }
    }
    if (entry != 0) {
        if (first) {
            if (entry->setup != 0) {
                entry->setup(p);
            }
        } else {
            if (entry->update != 0) {
                entry->update();
            }
        }
    }
}
#pragma function_align reset
#pragma cplusplus on
struct VObj2A8F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(); virtual int vf2C();
};
struct Obj2A8F60 {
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
    VObj2A8F60 *obj;
};
#pragma cplusplus reset

typedef void (*VF0)(void *);
typedef void (*VF2)(void *, s32, s32);
typedef s32 (*VFI)(void *);
extern void Arrange_ClearSlots(void);
extern void ProfileTable_ClearAll(void);
extern void Screen_AttachNodeAt(void);
extern void DisplayStyle_ResetSaved(void);
extern void DisplayStyle_Restore(void);
extern void SoundOptions_Reset(void);
extern void SoundOptions_Load(void);
extern void PracticeOptions_Unpack(void);
extern void PracticeOptions_Reset(void);
extern void fn_1_758334(void);
extern void SaveScreen_UnpackMatchOptions(void);
extern void SaveScreen_ResetMatchOptions(void);
extern void fn_1_B8EA0(void);
extern void fn_1_B8EB8(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const s32 lbl_1_rodata_24270[1] = { 0 };
const Entry_2C4650 lbl_1_rodata_24274[13] = {
    { 0, 0, 0 },
    { 1, (void *)SaveScreen_UnpackSystemData, (void *)SaveScreen_ResetSystemData },
    { 2, (void *)SaveScreen_UnpackArrangeTeams, (void *)Arrange_ClearSlots },
    { 3, (void *)fn_1_758334, (void *)SaveScreen_ResetMatchOptions },
    { 5, (void *)SoundOptions_Load, (void *)SoundOptions_Reset },
    { 6, (void *)DisplayStyle_Restore, (void *)DisplayStyle_ResetSaved },
    { 7, (void *)SaveScreen_UnpackHomeRun, 0 },
    { 8, 0, 0 },
    { 9, (void *)SaveScreen_UnpackCustomPlayers, 0 },
    { 10, (void *)PracticeOptions_Unpack, (void *)PracticeOptions_Reset },
    { 11, (void *)SaveScreen_UnpackMatchOptions, (void *)SaveScreen_ResetMatchOptions },
    { 12, (void *)SaveScreen_UnpackProfiles, (void *)ProfileTable_ClearAll },
    { 13, (void *)fn_1_B8EA0, (void *)fn_1_B8EB8 }
};
void *lbl_1_data_72F38[22] = {
    0, 0, (void *)SavedPlayerBrowser_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)SavedPlayerBrowser_Init, (void *)SavedPlayerBrowser_StartInput, (void *)SavedPlayerBrowser_UpdateInput,
    (void *)SavedPlayerBrowser_Close, (void *)SavedPlayerBrowser_Update, (void *)fn_1_2C2E14,
    (void *)SavedPlayerBrowser_Build
};

__declspec(section ".rodata") s32 lbl_1_rodata_24310[14] = { 0, 1, 2, 3, 5, 6, 7, 8, 9, 10, 11, 12, 13, 0 };
