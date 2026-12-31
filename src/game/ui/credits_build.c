/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Packs this screen loads (0 ends the list). */
extern const u32 packs_2A1114[12];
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
extern s32 lbl_1_data_6E6F0[] ;
extern s32 styleTexture29F474[] ;
static s32 panelIds298F54[] = {
    0x400BADF4, 0x400BADF8
};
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
extern s32 lbl_1_data_6E718[] ;
static u8 order298F54[2][6] = {
    {1, 2, 5, 4, 3, 0}, {1, 2, 5, 4, 3, 0}
};
extern u8 lbl_1_data_6E79C[] ;
extern f32 lbl_1_data_6E7A8[][2] ;
extern f32 lbl_1_data_6E820[] ;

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
#pragma cplusplus on
/* A position, a size or a colour, always on a 16 byte boundary. */
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4_2B917C;
extern "C" {
extern void Screen_Build(void *);
extern void *GameRoot_GetScreenLayer(void);
extern void CreditsScreen_BuildLights(u8 *, s32);
extern void Camera_SetLookAt(void *, void *, void *, void *);
extern void CreditsScreen_LoadTimeline(u8 *);
extern void CreditsDaylight_SetHour(void *, f32);
extern void CreditsDaylight_SetSpeed(void *, f32);
extern void fn_1_2B9774(void);
extern void CreditsScreen_BuildSky(u8 *, u8 *);
extern void CreditsScreen_BuildShade(u8 *);
extern void CreditsScreen_BuildTitle(u8 *);
extern void CreditsScreen_BuildBands(u8 *);
extern void CreditsScreen_BuildBatter(u8 *, s32, s32);
extern void CreditsScreen_PlaceGlobe(void *, VDelObj *);
extern s32 VIEnableDimming(s32);
extern int Screen_SetState(void *, s32);
}
#define SET_2B917C(dst, tmp, x, y, z) ((void (*)(void *, void *))Math_CopyVec4_F118)(dst, Math_SetVec4(tmp.v, x, y, z))

/* Prepares the screen: its three cameras, the layers that use each one, the background, and the player model of the current mode. */
extern "C" void CreditsScreen_Build(u8 *self) {
    Vec4_2B917C unused;
    Vec4_2B917C eye;
    Vec4_2B917C target;
    Vec4_2B917C up;
    Vec4_2B917C t0, t1, t2, t3, t4, t5, t6, t7, t8;

    Math_ClearVec4(&unused);
    Math_ClearVec4(&eye);
    Math_ClearVec4(&target);
    Math_ClearVec4(&up);
    Screen_Build(self);
    CreditsScreen_LoadTimeline(self);
    Screen_AttachNode(self + 0x2930, GameRoot_GetScreenLayer());
    CreditsScreen_BuildLights(self, 0x35);
    SET_2B917C(self + 0x3AF0, t0, -12.6f, 16.2f, 214.0f);
    SET_2B917C(&target, t1, -12.6f, 16.2f, 1.0f);
    SET_2B917C(&up, t2, 0.0f, 1.0f, 0.0f);
    Screen_AttachNode(self + 0x2A30, self + 0x2930);
    Camera_SetLookAt(self + 0x2A30, self + 0x3AF0, &target, &up);
    SET_2B917C(&eye, t3, -12.6f, 16.2f, 214.0f);
    SET_2B917C(&target, t4, -12.6f, 16.2f, 1.0f);
    SET_2B917C(&up, t5, 0.0f, 1.0f, 0.0f);
    Screen_AttachNode(self + 0x2CF0, self + 0x2930);
    Camera_SetLookAt(self + 0x2CF0, &eye, &target, &up);
    Screen_AttachNode(self + 0x2FB0, GameRoot_GetScreenLayer());
    Screen_AttachNode(self + 0x30B0, self + 0x2FB0);
    SET_2B917C(&eye, t6, 0.0f, 50.0f, 400.0f);
    SET_2B917C(&target, t7, 0.0f, 50.0f, -2000.0f);
    SET_2B917C(&up, t8, 0.0f, 1.0f, 0.0f);
    Camera_SetLookAt(self + 0x30B0, &eye, &target, &up);
    Screen_AttachNode(self + 0x3370, self + 0x2A30);
    Screen_AttachNode(self + 0x3550, self + 0x2A30);
    Screen_AttachNode(self + 0x3460, self + 0x2CF0);
    Screen_AttachNode(self + 0x3640, self + 0x2CF0);
    Screen_AttachNode(self + 0x3730, self + 0x2CF0);
    Screen_AttachNode(self + 0x3820, self + 0x30B0);
    Screen_AttachNode(self + 0x3910, self + 0x30B0);
    CreditsScreen_BuildSky(self, self + 0x3B00);
    CreditsScreen_BuildShade(self);
    ((void (*)(void *, void *, void *))CreditsScreen_PlaceGlobe)(self, self + 0x55F10, self + 0x3460);
    switch (Scene_GetPrevious(Scene_GetManager())) {
        case 0x197:
            CreditsScreen_BuildBatter(self, 2, *(s32 *)(self + 0x56248));
            break;
        case 0x130:
        case 0xD1:
            CreditsScreen_BuildBatter(self, 0, *(s32 *)(self + 0x56248));
            break;
        default:
            CreditsScreen_BuildBatter(self, 1, *(s32 *)(self + 0x56248));
            break;
    }
    ((void (*)(void *))fn_1_2B9774)(self);
    CreditsScreen_BuildTitle(self);
    CreditsScreen_BuildBands(self);
    CreditsDaylight_SetHour(self + 0x51A04, 7.0f);
    CreditsDaylight_SetSpeed(self + 0x51A04, 0.0f);
    VIEnableDimming(0);
    Screen_SetState(self, 5);
}
#undef SET_2B917C
#pragma cplusplus reset


extern u8 fn_1_2B8F7C(void *);
extern u8 Lineup_GetRelieverCount(u8);
extern u8 Lineup_GetFirstReliever(u8);
extern u8 Lineup_GetFirstSubstitute(u8);
extern u8 Lineup_GetSubstituteCount(u8);

void CreditsDaylight_SetHour(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 8) = 3600.0f * farg0;
}

void CreditsDaylight_SetSpeed(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 4) = farg0;
}

extern u32 lbl_1_data_72750[];
void CreditsScreen_LoadTimeline(u8 *self) {
    u8 *p;
    u32 i;
    *(void **)(self + 0x560A0) = FileData_GetAddress(0xC1D, 0x40005864);
    memset(self + 0x560B8, 0, 0x64);
    p = self;
    for (i = 0; i < 0x2C; i++, p += 4) {
        *(void **)(p + 0x560B8) = FileData_GetAddress(0xC1D, lbl_1_data_72750[i]);
    }
    *(void **)(self + 0x560AC) = FileData_GetAddress(0xC1D, 0x400054E0);
    *(void **)(self + 0x560B0) = FileData_GetAddress(0xC1D, 0x40005608);
    *(void **)(self + 0x560B4) = FileData_GetAddress(0xC1D, 0x40005730);
}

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
#pragma cplusplus on
class C2B95D0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2B95D0;
extern "C" void Math_ClearRect(void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void Node_SetDrawPass(void *, int);
extern "C" void CreditsScreen_BuildSky(u8 *self, u8 *o) {
    V2B95D0 v;
    V2B95D0 c0;
    V2B95D0 c1;
    V2B95D0 c2;
    V2B95D0 c3;
    Math_ClearRect(&v);
    v.v[0] = 0.0f;
    v.v[1] = 0.0f;
    v.v[2] = Layout_GetWidth();
    v.v[3] = Layout_GetHeight();
    Screen_AttachNode(o, self + 0x3370);
    Pane_SetClipping(o, 1);
    Quad_SetRect(o, &v);
    Pane_SetX(o, 0.0f);
    Pane_SetY(o, 0.0f);
    Quad_SetCornerColor(o, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 0.0f));
    Quad_SetCornerColor(o, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.0f));
    Quad_SetCornerColor(o, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.0f));
    Quad_SetCornerColor(o, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 0.0f));
    ((C2B95D0 *)o)->v10(1);
    Node_SetDrawPass(o, 5);
}
#pragma cplusplus reset


extern u8 Match_GetBattingPlayer(void);
extern u8 fn_1_18A72C(void);
extern u8 **lbl_1_bss_12068;
extern f32 lbl_1_rodata_23D5C;
void fn_1_2B9774(void) {
}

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
extern "C" void CreditsScreen_BuildTitle(u8 *arg0) {
    *(u32 *)(arg0 + 0x3D00) = FileData_LoadTexture(0x9d5, 0x40076F80);
    *(u32 *)(arg0 + 0x3D04) = FileData_LoadPalette(0x9d5, 0x400871C0);
    *(u32 *)(arg0 + 0x3D08) = Surf_Create(1, (u32 *)(arg0 + 0x3D00), 1, (u32 *)(arg0 + 0x3D04), 1);
    Picture_SetPieceArea(*(u32 *)(arg0 + 0x3D08), 0, 0, 0, 0, 0x200, 0x50, 0);
    Screen_AttachNode(arg0 + 0x3C00, arg0 + 0x3910);
    Node_SetDrawPass(arg0 + 0x3C00, 9);
    Pane_SetRoot(arg0 + 0x3C00, 0);
    Picture_SetData(arg0 + 0x3C00, (void *)fn_1_B9BC8(*(u32 *)(arg0 + 0x3D08)));
    Pane_SetY(arg0 + 0x3C00, (f32)((Layout_GetHeight() - 0x50) / 2));
    ((VObj2B485C *)(arg0 + 0x3C00))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
class C2B9890 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2B9890;
extern "C" void Math_ClearRect(void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void Node_SetDrawPass(void *, int);
extern "C" void CreditsScreen_BuildShade(u8 *self) {
    V2B9890 v;
    V2B9890 c0;
    V2B9890 c1;
    V2B9890 c2;
    V2B9890 c3;
    Math_ClearRect(&v);
    v.v[0] = 0.0f;
    v.v[1] = 0.0f;
    v.v[2] = Layout_GetWidth();
    v.v[3] = Layout_GetHeight();
    Screen_AttachNode(self + 0x59C90, self + 0x3910);
    Pane_SetClipping(self + 0x59C90, 1);
    Quad_SetRect(self + 0x59C90, &v);
    Pane_SetX(self + 0x59C90, 0.0f);
    Pane_SetY(self + 0x59C90, 0.0f);
    Quad_SetCornerColor(self + 0x59C90, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(self + 0x59C90, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(self + 0x59C90, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(self + 0x59C90, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 1.0f));
    ((C2B9890 *)(self + 0x59C90))->v10(1);
    Node_SetDrawPass(self + 0x59C90, 9);
}
#pragma cplusplus reset
#pragma cplusplus on
class Panel2B9A6C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4_2B9A6C;
/* The three full-screen panels: the whole picture (clear), the top band and the picture without it (white). */
extern "C" void CreditsScreen_BuildBands(u8 *self) {
    Vec4_2B9A6C area[3];
    s32 i;
    f32 band;

    Math_ClearRect(&area[0]);
    Math_ClearRect(&area[1]);
    Math_ClearRect(&area[2]);
    band = 24.0f;
    area[0].v[0] = 0.0f;
    area[0].v[1] = 0.0f;
    area[0].v[2] = Layout_GetWidth();
    area[0].v[3] = Layout_GetHeight();
    area[1].v[0] = 0.0f;
    area[1].v[2] = Layout_GetWidth();
    area[1].v[1] = 0.0f;
    area[1].v[3] = band;
    area[2].v[0] = 0.0f;
    area[2].v[1] = Layout_GetHeight() - band;
    area[2].v[2] = Layout_GetWidth();
    area[2].v[3] = Layout_GetHeight();
    for (i = 0; i < 3; i++) {
        u8 *panel = self + 0x59DD0 + i * 0x100;
        Screen_AttachNode(panel, self + 0x3910);
        Pane_SetClipping(panel, 1);
        Quad_SetRect(panel, &area[i]);
        Pane_SetX(panel, 0.0f);
        Pane_SetY(panel, 0.0f);
        switch (i) {
            case 0: {
                Vec4_2B9A6C c0, c1, c2, c3;
                Quad_SetCornerColor(panel, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 0.0f));
                Quad_SetCornerColor(panel, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.0f));
                Quad_SetCornerColor(panel, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.0f));
                Quad_SetCornerColor(panel, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 0.0f));
                break;
            }
            case 1: {
                Vec4_2B9A6C c0, c1, c2, c3;
                Quad_SetCornerColor(panel, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 1.0f));
                break;
            }
            case 2: {
                Vec4_2B9A6C c0, c1, c2, c3;
                Quad_SetCornerColor(panel, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 1.0f));
                break;
            }
        }
        ((Panel2B9A6C *)panel)->v10(0);
        Node_SetDrawPass(panel, 9);
    }
}
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
extern "C" void CreditsScreen_RemoveItem(void *arg0, void *p) {
    Obj2B9E48Owner *arg1 = (Obj2B9E48Owner *)p;
    if (arg1->m_F0 != 0) {
        if (arg1->m_F0 != 0) {
            delete arg1->m_F0;
            arg1->m_F0 = 0;
        }
        arg1->m_F0 = 0;
    }
    if (arg1->m_D70 != 0) {
        if (arg1->m_D70 != 0) {
            delete arg1->m_D70;
            arg1->m_D70 = 0;
        }
        arg1->m_D70 = 0;
    }
    arg1->m_F60 = 0;
    arg1->vf1(0);
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" int CreditsScreen_GetBatterUniform(u8 *arg0, int arg1) {
    u8 buf[0xDC];
    int r;
    u8 b;
    int a;
    if (arg1 == 0x197) {
        Player_Create(buf);
        a = Life_GetPlayerRecord();
        b = PackedPlayer_GetRecordTeam((Bits50x *)a);
        Player_Unpack(buf, a);
        Look_DressForClub(arg0 + 0x533B0, buf, 0);
        r = Uniform_GetClubUniform(b - 1, 0);
        Player_Destroy(buf, -1);
        return r;
    }
    return Uniform_GetSuccessUniform(1, 1);
}
#pragma cplusplus reset
#pragma dont_inline reset

void fn_1_2B9FAC(void) {
}

void fn_1_2B9FB0(void *arg0, s32 arg1, void *arg2) {
}
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4_2B9FB4;
/* A picture inside a line of text (a button, a stick, a team mark). */
struct TextIcon_2B9FB4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
    u8 pad4[0xF0 - 4];
    void *quad;                 /* 0xF0 */
    u8 padF4[0x100 - 0xF4];
    f32 position[4];            /* 0x100 */
    u8 pad110[0x10];
    f32 rotation[4];            /* 0x120 */
    f32 scale[4];               /* 0x130 */
    u8 pad140[0xD70 - 0x140];
    s32 unkD70;
    u8 padD74[0xDA4 - 0xD74];
    s32 palette;                /* 0xDA4 */
    s32 shownPalette;           /* 0xDA8 */
    u8 padDAC[4];
    f32 unkDB0[4];
    u8 padDC0[0x20];
    f32 unkDE0[4];
    u8 padDF0[0x14];
    f32 phase;                  /* 0xE04 */
    f32 unkE08;
    f32 unkE0C;
    s32 unkE10;
    s32 unkE14;
    u8 padE18[4];
    s32 unkE1C;
    u8 padE20[4];
    s32 unkE24;
    u8 padE28[0xF58 - 0xE28];
    s32 unkF58;
    f32 unkF5C;
    u8 unkF60;
    u8 unkF61;
    u8 unkF62;
    u8 unkF63;
    u8 unkF64;
    u8 unkF65;
    u8 unkF66;
    u8 unkF67;
    u8 unkF68;
};
extern "C" {
extern u32 lbl_1_data_72800[];
extern u32 lbl_1_data_7284C[];
extern void Node3D_SetScale(void *, void *);
extern void *TexQuad_New(void *, u32, s32, s32, Vec4_2B9FB4, Vec4_2B9FB4, Vec4_2B9FB4, Vec4_2B9FB4);
extern void TexQuad_SetIgnoreParent(void *, s32);
extern void TexQuad_Show(void *, s32);
extern void TexQuad_SetSize(void *, f32, f32);
extern void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
}
#define SET_2B9FB4(dst, tmp, x, y, z) ((void (*)(void *, void *))Math_CopyVec4_F118)(dst, Math_SetVec4(tmp.v, x, y, z))
#pragma dont_inline off
struct NewColour_2B9FB4 { f32 v[4]; NewColour_2B9FB4() {} } __attribute__((aligned(16)));
#define WHITE_2B9FB4 (*((Vec4_2B9FB4 *(*)(const NewColour_2B9FB4 &, f32, f32, f32, f32))Math_SetFourFloats)(NewColour_2B9FB4(), 1.0f, 1.0f, 1.0f, 1.0f))

#pragma function_align 4
/* Makes the picture number `id`: finds its sheet, cuts it out of there and gives it its size. */
extern "C" int CreditsScreen_BuildTextItem(u8 *self, s32 id, TextIcon_2B9FB4 *icon) {
    s32 perSheet[19] = { 34, 34, 34, 34, 25, 25, 25, 25, 25, 25, 25, 25, 25, 25, 1, 2, 2, 1, 6 };
    s32 sheet = 0;
    s32 index = id;
    while (index >= perSheet[sheet]) {
        index -= perSheet[sheet];
        sheet++;
    }
    f32 size[19][2] = {
        { 256.0f, 30.0f }, { 256.0f, 30.0f }, { 256.0f, 30.0f }, { 256.0f, 30.0f }, { 256.0f, 40.0f },
        { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f },
        { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 128.0f, 128.0f },
        { 256.0f, 128.0f }, { 256.0f, 128.0f }, { 256.0f, 128.0f }, { 512.0f, 0.0f },
    };
    s32 top;
    s32 right = size[sheet][0];
    top = index * size[sheet][1];
    s32 bottom = top + size[sheet][1];
    s32 width = size[sheet][0];
    s32 height = size[sheet][1];
    if (sheet == 18) {
        s32 heights[6] = { 97, 93, 73, 45, 59, 81 };
        s32 tops[6] = { 0, 97, 190, 263, 308, 367 };
        height = heights[index];
        top = tops[index];
        bottom = top + height;
    }
    if (id >= 0x185 && id <= 0x186) {
        width *= 1.25f;
        height *= 1.25f;
    }
    if (id >= 0 && id <= 0x65) {
        width *= 1.15f;
        height *= 1.15f;
    }
    Vec4_2B9FB4 t0, t1, t2, t3, t4, t5;
    icon->unkF60 = 1;
    icon->unkF61 = 1;
    icon->unkF62 = 0;
    icon->unkF65 = 0;
    icon->unkF66 = 0;
    icon->unkF64 = 0;
    icon->unkF68 = 0;
    icon->unkE14 = 0;
    icon->unkE1C = 0;
    icon->unkE10 = 0;
    SET_2B9FB4(icon->position, t0, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->rotation, t1, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->unkDE0, t2, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->unkDB0, t3, 0.0f, 0.0f, 0.0f);
    icon->unkE24 = 0;
    icon->unkE08 = 0.0f;
    icon->phase = Random_GetFloatRange_800195E4(-5.0f, 5.0f);
    if (id >= 0x182 && id <= 0x18D) {
        SET_2B9FB4(icon->scale, t4, 1.1764705f, 1.0f, 1.0f);
    } else {
        SET_2B9FB4(icon->scale, t5, 1.0f, 1.0f, 1.0f);
    }
    u32 texture = FileData_LoadTexture(0x9D5, lbl_1_data_72800[sheet]);
    icon->shownPalette = icon->palette = FileData_LoadPalette(0x9D5, lbl_1_data_7284C[sheet]);
    icon->quad = TexQuad_New(icon, texture, icon->palette, 0x10, WHITE_2B9FB4, WHITE_2B9FB4, WHITE_2B9FB4, WHITE_2B9FB4);
    TexQuad_SetIgnoreParent(icon->quad, 0);
    TexQuad_Show(icon->quad, 1);
    TexQuad_SetSize(icon->quad, width, height);
    TexQuad_SetTexelRect(icon->quad, 0, top, right, bottom);
    icon->vf10(1);
    Screen_AttachNode(icon, self + 0x3820);
    Node3D_SetPosition(icon, icon->position);
    Node3D_SetScale(icon, icon->scale);
    Node3D_SetRotation(icon, icon->rotation);
    return 1;
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct IconFile_2BA534 { s32 width; s32 height; s32 file; };
struct IconRect_2BA534 { u8 pad0[0xC]; s16 left; s16 top; s16 right; s16 bottom; };
struct IconPart_2BA534 { s32 unk0; u32 *image; };
struct IconSheet_2BA534 {
    u8 pad0[0x18];
    IconRect_2BA534 *rect;      /* 0x18 */
    IconPart_2BA534 *texture;   /* 0x1C */
    IconPart_2BA534 *palette;   /* 0x20 */
};
extern "C" {
extern IconFile_2BA534 lbl_1_data_72588[];
extern void *Picture_ResolveData(s32, s32);
extern void RenderState_SetLighting(void *, s32);
extern void RenderState_SetBlend(void *, s32);
extern void RenderState_SetDepthTest(void *, s32);
extern void RenderState_SetDepthWrite(void *, s32);
extern void *TexQuad_GetRenderState(void *);
extern void *TexQuad_GetModel(void *);
}
#pragma dont_inline off
/* Makes the picture number `id` (0x18E on) from its own file, at `percent` of its size. */
extern "C" int CreditsScreen_BuildPictureItem(u8 *self, s32 id, s32 percent, TextIcon_2B9FB4 *icon) {
    IconFile_2BA534 *file = &lbl_1_data_72588[id - 0x18E];
    Vec4_2B9FB4 t0, t1, t2, t3, t4;
    IconSheet_2BA534 *sheet;
    IconRect_2BA534 *rect;
    u32 texture;
    s32 format;
    f32 scale;

    icon->unkF60 = 1;
    icon->unkF61 = 1;
    icon->unkF62 = 0;
    icon->unkF65 = 0;
    icon->unkF66 = 0;
    icon->unkF64 = 0;
    icon->unkE14 = 0;
    icon->unkE1C = 0;
    icon->unkE10 = 0;
    SET_2B9FB4(icon->position, t0, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->rotation, t1, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->unkDE0, t2, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->unkDB0, t3, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->scale, t4, 1.0f, 1.0f, 1.0f);
    icon->unkE24 = 0;
    icon->unkE08 = 0.0f;
    icon->phase = Random_GetFloatRange_800195E4(-5.0f, 5.0f);
    icon->unkF68 = 0;
    icon->unkF58 = 0;
    icon->unkF5C = 0.0f;
    icon->unkE0C = 0.0f;
    sheet = (IconSheet_2BA534 *)Picture_ResolveData(0x9D5, file->file);
    texture = *sheet->texture->image;
    icon->shownPalette = icon->palette = *sheet->palette->image;
    format = 0x22;
    if (id >= 0x18E && id <= 0x194) {
        format = 0x12;
    }
    icon->quad = TexQuad_New(icon, texture, icon->palette, format, WHITE_2B9FB4, WHITE_2B9FB4, WHITE_2B9FB4, WHITE_2B9FB4);
    TexQuad_SetIgnoreParent(icon->quad, 0);
    TexQuad_Show(icon->quad, 1);
    scale = percent / 100.0f;
    TexQuad_SetSize(icon->quad, file->width * scale, file->height * scale);
    if (id == 0x1A4) {
        rect = sheet->rect;
        TexQuad_SetTexelRect(icon->quad, rect->right, rect->top + 1, rect->left, rect->bottom);
    } else {
        rect = sheet->rect;
        TexQuad_SetTexelRect(icon->quad, rect->left, rect->top + 1, rect->right, rect->bottom);
    }
    if (id >= 0x18E && id <= 0x1AA) {
        Node_SetDrawPass(TexQuad_GetModel(icon->quad), 8);
        Screen_AttachNode(icon, self + 0x3550);
    } else {
        RenderState_SetLighting(TexQuad_GetRenderState(icon->quad), 0);
        RenderState_SetDepthTest(TexQuad_GetRenderState(icon->quad), 1);
        RenderState_SetDepthWrite(TexQuad_GetRenderState(icon->quad), 1);
        RenderState_SetBlend(TexQuad_GetRenderState(icon->quad), 1);
        Node_SetDrawPass(TexQuad_GetModel(icon->quad), 8);
        Screen_AttachNode(icon, self + 0x3460);
    }
    icon->vf10(1);
    Node3D_SetPosition(icon, icon->position);
    Node3D_SetScale(icon, icon->scale);
    Node3D_SetRotation(icon, icon->rotation);
    icon->unkD70 = 0;
    return 1;
}
#pragma dont_inline reset
#undef WHITE_2B9FB4
#undef SET_2B9FB4
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4_2BA978;
/* The player's model: loads itself from its description. */
struct Model_2BA978 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(void *);
};
extern "C" {
extern void ModelSet_Init(void *, void *, s32);
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
extern void Model_SetScale(void *, void *);
extern void Model_SetFieldRole(void *, s32);
extern void MenuBatterModel_SetSide(void *, s32);
extern void Model_SetGloveShape(void *, s32);
extern void Model_SetExpression(void *, s32);
extern void Model_SetSkinColor(void *, s32);
extern void Model_SetFace(void *, s32);
extern void Model_SetUniform(void *, s32);
extern void Model_SetLoadsOwnFiles(void *, s32);
extern s32 Look_GetSpecialUniform(s32, s32);
extern void CreditsScreen_StartBatterMotion(u8 *, int, float);
}
/* Puts the player model in the scene and dresses it for the mode: 2 the created player, 0 and 1 a sample one. */
extern "C" void CreditsScreen_BuildBatter(u8 *self, s32 kind, s32 unused) {
    Screen_AttachNode(self + 0x55640, self + 0x3730);
    ModelSet_Init(self + 0x51A20, self + 0x55640, 0);
    ((Model_2BA978 *)(self + 0x533B0))->vf58(self + 0x51A20);
    Vec4_2BA978 position, scale, rotation;
    Model_SetPosition(self + 0x533B0, Math_SetVec4(position.v, 10.0f, 0.6f, 0.0f));
    Model_SetScale(self + 0x533B0, Math_SetVec4(scale.v, 1.0f, 1.0f, 1.0f));
    Model_SetRotation(self + 0x533B0, Math_SetVec4(rotation.v, 0.0f, 0.0f, 0.0f));
    Model_SetFieldRole(self + 0x533B0, 2);
    Model_SetGloveShape(self + 0x533B0, 0);
    MenuBatterModel_SetSide(self + 0x533B0, 1);
    ((Model_2BA978 *)(self + 0x533B0))->vf10(0);
    Model_SetLoadsOwnFiles(self + 0x533B0, 1);
    switch (kind) {
        case 2: {
            u8 player[0xE4];
            Player_Create(player);
            Player_Unpack(player, Life_GetPlayerRecord());
            Look_DressForClub(self + 0x533B0, player, 0);
            Player_Destroy(player, -1);
            break;
        }
        case 0:
            *(s32 *)(self + 0x5569C) = Look_GetSpecialUniform(7, 0);
            Model_SetSkinColor(self + 0x533B0, 0);
            Model_SetFace(self + 0x533B0, 0xF6);
            Model_SetExpression(self + 0x533B0, 0);
            break;
        default:
            *(s32 *)(self + 0x5569C) = Look_GetSpecialUniform(5, 0);
            Model_SetSkinColor(self + 0x533B0, 0);
            Model_SetFace(self + 0x533B0, 0xF6);
            Model_SetExpression(self + 0x533B0, 0);
            break;
    }
    Model_SetUniform(self + 0x533B0, *(s32 *)(self + 0x5569C));
    *(f32 *)(self + 0x55694) = 0.5f;
    *(u32 *)(self + 0x55684) = 0x40072CC4;
    *(u32 *)(self + 0x55688) = 0x40073844;
    *(u32 *)(self + 0x5568C) = 0x40075144;
    *(u32 *)(self + 0x55690) = 0x40076924;
    CreditsScreen_StartBatterMotion(self, 0, *(f32 *)(self + 0x55694));
    *(s32 *)(self + 0x56274) = 1;
    *(s32 *)(self + 0x56278) = 5;
}
#pragma cplusplus reset




extern f32 lbl_1_rodata_23D38[];
extern void CreditsScreen_BuildGlobe(void *, u8 *, void *);
extern void Node3D_SetUniformScale(void *, f32);
#pragma cplusplus on
extern "C" void CreditsScreen_PlaceGlobe(void *arg0, VDelObj *arg1) {
    f32 v[4] __attribute__((aligned(16)));
    ((void (*)(void *))CreditsScreen_BuildGlobe)(arg0);
    Node3D_SetUniformScale(arg1, 1.0f);
    Node3D_SetPosition(arg1, Math_SetVec4(v, 10.0f, -48.0f, 0.0f));
    arg1->vf10(0);
}

extern "C" {
struct Rod12_2BACA4 { u32 v[3]; };
__declspec(section ".rodata") static Rod12_2BACA4 textures_2BACA4 = { 0x400709C0, 0x40071C00, 0x40072460 };
__declspec(section ".rodata") static Rod12_2BACA4 palettes_2BACA4 = { 0x400709E4, 0x40071C24, 0x40072484 };
extern u32 FileData_LoadPalette(int, u32);
extern u32 FileData_LoadTexture(int, u32);
extern void TextureSwap_SetPictures(void *, void *, int);
extern void TextureSwap_SetPalettes(void *, void *, int);
}
extern "C" void CreditsScreen_SetGlobeTexture(int arg0, u8 arg1, u8 *arg2) {
    Rod12_2BACA4 b = textures_2BACA4;
    Rod12_2BACA4 a = palettes_2BACA4;
    *(u32 *)(arg2 + 0x130) = FileData_LoadPalette(0x9d5, a.v[arg1]);
    *(u32 *)(arg2 + 0x134) = FileData_LoadTexture(0x9d5, b.v[arg1]);
    TextureSwap_SetPictures(arg2 + 0x110, arg2 + 0x134, 1);
    TextureSwap_SetPalettes(arg2 + 0x110, arg2 + 0x130, 1);
}
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, s32);
extern "C" void RenderState_SetCulling(void *, s32);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void RenderState_SetDepthTest(void *, s32);
extern "C" void RenderState_SetDepthWrite(void *, s32);
extern "C" void SceneObject_SetShape(void *, s32, s32);
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void *TextureSet_Create(void);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void TextureSet_AddHook(void *, void *);
extern "C" void *Node3D_GetPosition(void *);
struct V2BAD58 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct F2BAD58 { f32 v[4]; } __attribute__((aligned(16)));
extern "C" void CreditsScreen_BuildGlobe(void *self, u8 *arg1, void *arg2) {
    void *o = RenderState_Create();
    RenderState_SetLighting(o, 1);
    RenderState_SetCulling(o, 1);
    RenderState_SetBlend(o, 1);
    RenderState_SetDepthTest(o, 1);
    RenderState_SetDepthWrite(o, 1);
    Screen_AttachNode(arg1, arg2);
    SceneObject_SetShape(arg1, 0x9D5, 0x4006AA30);
    ((V2BAD58 *)arg1)->vf10(0);
    Node3D_SetChanged(arg1, 1);
    ModelNode_SetRenderState(arg1, o);
    {
        F2BAD58 a, b, c;
        void *p;
        Node3D_SetPosition(arg1, Math_SetVec4(a.v, 0.0f, 0.0f, 0.0f));
        Node_SetAlpha(arg1, 1.0f);
        ((void (*)(void *, s32, void *))CreditsScreen_SetGlobeTexture)(self, 0, arg1);
        p = TextureSet_Create();
        ModelNode_SetTextureSet(arg1, p);
        TextureSet_AddHook(p, arg1 + 0x110);
        if (p) ((V2BAD58 *)p)->vf08();
        ((void (*)(void *, void *))Math_CopyVec4_F118)(arg1 + 0x140, Node3D_GetPosition(arg1));
        ((void (*)(void *, void *))Math_CopyVec4_F118)(arg1 + 0x160, Math_SetVec4(b.v, 0.0f, 0.0f, 0.0f));
        ((void (*)(void *, void *))Math_CopyVec4_F118)(arg1 + 0x150, Math_SetVec4(c.v, 0.0f, 0.0f, 0.0f));
    }
    *(u8 *)(arg1 + 0x185) = 0;
    *(u8 *)(arg1 + 0x184) = 0;
    *(s32 *)(arg1 + 0x180) = 0;
    *(f32 *)(arg1 + 0x18C) = 0.0f;
    if (o) ((V2BAD58 *)o)->vf08();
}


#pragma cplusplus on
extern "C" void Node_SetColor(s32);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void *Vec_NormalizeSelf(void *);
extern "C" void Screen_DetachNode(void *);
#pragma cplusplus on
/* Sets the scene's lights from setting number `index` of the light file: a header word, then five colours for each setting. */
extern "C" void CreditsScreen_BuildLights(u8 *self, s32 index) {
    V2B9890 a, b, c, d, e;
    f32 *set;
    void *light;
    u32 i;

    set = (f32 *)FileData_GetAddress(0xBFF, 0x40000020) + index * 15;
    ((void (*)(void *, void *))Node_SetColor)(self + 0x39F0, Math_SetFourFloats(&a, set[1], set[2], set[3], 1.0f));
    Screen_AttachNode(self + 0x3A30, self + 0x2930);
    ((void (*)(void *, void *))Node_SetColor)(self + 0x3A30, Math_SetFourFloats(&b, set[4], set[5], set[6], 1.0f));
    Vec4_Set(self + 0x3A70, set[7], set[8], set[9], 1.0f);
    Vec_NormalizeSelf(self + 0x3A70);
    ((void (*)(void *, void *))Node_SetColor)(self + 0x3A90, Math_SetFourFloats(&c, set[10], set[11], set[12], 1.0f));
    Vec4_Set(self + 0x3AD0, set[13], set[14], set[15], 1.0f);
    Vec_NormalizeSelf(self + 0x3AD0);
    Screen_AttachNode(self + 0x39F0, self + 0x2930);
    ((void (*)(void *, void *))Node_SetColor)(self + 0x39F0, Math_SetFourFloats(&d, 0.63f, 0.63f, 0.63f, 1.0f));
    for (i = 0, light = self + 0x3A30; i < 2; i++, *(u8 **)&light += 0x60) {
        Screen_DetachNode(light);
        Screen_AttachNode(light, self + 0x2930);
        ((void (*)(void *, void *))Node_SetColor)(light, Math_SetFourFloats(&e, 0.4f, 0.4f, 0.4f, 1.0f));
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

extern void *CreditsScreen_Create(void *);
extern "C" void *CreditsScreen_New(void *arg0) {
    void *p = Memory_NewInHeap(0x60000 - 0x5EF0, 1);
    if (p != 0) {
        p = CreditsScreen_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

IconFile_2BA534 lbl_1_data_72588[38] = {
    { 16, 16, 0x40000fc4 },
    { 16, 16, 0x4000100c },
    { 16, 16, 0x40000f7c },
    { 26, 19, 0x40000bf8 },
    { 26, 7, 0x40000c40 },
    { 26, 16, 0x40000c88 },
    { 26, 7, 0x40000cd0 },
    { 26, 26, 0x40000aa8 },
    { 26, 26, 0x40000af0 },
    { 26, 26, 0x40000b38 },
    { 26, 26, 0x40000b80 },
    { 19, 22, 0x40001650 },
    { 26, 17, 0x40001080 },
    { 26, 17, 0x400010c8 },
    { 26, 17, 0x40001110 },
    { 26, 17, 0x40001158 },
    { 26, 18, 0x400012d4 },
    { 26, 18, 0x4000131c },
    { 26, 19, 0x40001364 },
    { 26, 19, 0x400013ac },
    { 33, 30, 0x400015c0 },
    { 19, 30, 0x40001608 },
    { 19, 30, 0x40001608 },
    { 10, 9, 0x40000d48 },
    { 16, 9, 0x40000d90 },
    { 26, 12, 0x400011a0 },
    { 26, 12, 0x400011e8 },
    { 18, 10, 0x400013f4 },
    { 18, 10, 0x4000143c },
    { 26, 52, 0x40001268 },
    { 23, 26, 0x400014bc },
    { 17, 26, 0x40001504 },
    { 12, 26, 0x4000154c },
    { 4, 10, 0x40000e68 },
    { 8, 10, 0x40000eb0 },
    { 10, 10, 0x40000ef8 },
    { 14, 10, 0x40000dd8 },
    { 14, 10, 0x40000e20 }
};
u32 lbl_1_data_72750[44] = {
    0x40000020, 0x40000174, 0x400002c8, 0x4000041c, 0x40000790, 0x400008e4, 0x40000ac0, 0x40000dac, 0x40000f88,
    0x400013c8, 0x4000140c, 0x40001450, 0x40001808, 0x400018d4, 0x400019a0, 0x400020cc, 0x4000250c, 0x400025d8,
    0x40002770, 0x40002908, 0x40002c7c, 0x40002dd0, 0x40002ff0, 0x40003ba0, 0x40003cf4, 0x40003e48, 0x40003f9c,
    0x400040f0, 0x40004178, 0x40004200, 0x40004354, 0x400045fc, 0x400044a8, 0x40004750, 0x400048a4, 0x400049f8,
    0x40004b4c, 0x40004ca0, 0x40004df4, 0x40004f48, 0x4000509c, 0x400051f0, 0x400052bc, 0x400053cc
};
u32 lbl_1_data_72800[19] = {
    0x400d3540, 0x400f35c0, 0x40113640, 0x401336c0, 0x40134740, 0x401547c0, 0x40174840, 0x401948c0, 0x401b4940,
    0x401d49c0, 0x401f4a40, 0x40214ac0, 0x40234b40, 0x40254bc0, 0x40264c40, 0x40266cc0, 0x400c7440, 0x400cf4c0,
    0x400871e0
};
u32 lbl_1_data_7284C[19] = {
    0x400f35a0, 0x40113620, 0x401336a0, 0x40134720, 0x401547a0, 0x40174820, 0x401948a0, 0x401b4920, 0x401d49a0,
    0x401f4a20, 0x40214aa0, 0x40234b20, 0x40254ba0, 0x40264c20, 0x40266ca0, 0x40276f00, 0x400cf4a0, 0x400d3520,
    0x400c7420
};
