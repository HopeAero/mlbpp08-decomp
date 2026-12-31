/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Packs this screen loads (0 ends the list). */
const u32 packs_2A1114[12] = { 0x1f, 0x647, 0x495, 0x69b, 0x689, 0x134, 0x687, 0xbdd, 0x219, 0x29f, 0x7bf, 0x0 };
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

/* Creates the fielding and defense practice lineup and positions screen. */
void *PracticeDefenseMenu_New(void *arg0) {
    extern void *PracticeDefenseMenu_Create(void *);
    void *p = Memory_NewInHeap(0x3B70, 1);
    if (p != 0) {
        p = PracticeDefenseMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" {
extern void *Picture_Create(void *);
extern void *Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void MenuScreen_Create(void *);
extern void MenuScreen_Destroy(void *, int);
extern void ListCursor_Destroy(void *, s32);
extern void ListCursor_Create(void *);
extern void *lbl_1_data_6ECF0[];
void Match_UseLoadedTeams(void);
u8 Lineup_GetStarterCount(s32 team);
u8 Lineup_GetFirstStarter(s32 team);
u8 Lineup_GetBenchCount(s32 team);
u8 Lineup_GetFirstBench(s32 team);
u8 Lineup_GetRelieverCount(s32 team);
u8 Lineup_GetMinorFielderCount(s32 team);
u8 Lineup_GetFirstMinorFielder(s32 team);
u8 Lineup_GetMinorPitcherCount(s32 team);
u8 Lineup_GetFirstMinorPitcher(s32 team);
void ListCursor_SetVerticalMode(void *, s32);
void ListCursor_SetHorizontalMode(void *, s32);
void fn_1_8215C(void *, s32);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
void fn_1_C7D24(void *, s32);
void fn_1_C7D2C(void *, s32);
void fn_1_C7D34(void *, s32);
void fn_1_C7D3C(void *, s32);
void ListCursor_SetScrollByLine(void *, s32);
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma opt_unroll_loops on
/* things the screen draws: made by other files, freed through their own destructor */
struct Part_2A0560 {
    virtual ~Part_2A0560();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h); virtual void setTeam(s32 team); virtual void setPlayer(void *player);
};
struct Base_2A0560 {
    void *vtable;
    u8 pad4[0x2934];
    inline Base_2A0560() { MenuScreen_Create(this); vtable = ((u8 *)lbl_1_data_6ECF0); }
    inline ~Base_2A0560() {}
};
struct Node_2A0560 {
    u8 data[0xE0];
    inline Node_2A0560() { Pane_Create(this); }
    inline ~Node_2A0560() {}
};
struct Image_2A0560 {
    u8 data[0x100];
    inline Image_2A0560() { Picture_Create(this); }
    inline ~Image_2A0560() {}
};
struct ImagePair_2A0560 {
    u8 item[2][0x100];
    inline ImagePair_2A0560() { __construct_array(this, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2); }
    inline ~ImagePair_2A0560() {}
};
/* a list the cursor walks: the names are guesses, the calls belong to another file */
struct List_2A0560 {
    u8 data[0x6C];
};
struct Lists_2A0560 {
    List_2A0560 item[2][5];
    inline Lists_2A0560() { __construct_array(this, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 10); }
    inline ~Lists_2A0560() {}
};
/* change of the starting order: the nine starters, the bench and the pitchers.
   "row" is the list the cursor is in: 0 the title, 1 the starters, 2 their positions, 3 the bench, 4 the pitchers */
struct Screen_2A0560 : public Base_2A0560 {
    Part_2A0560 *title;             /* 0x2938 */
    Part_2A0560 *logo;              /* 0x293C */
    Node_2A0560 clip0, clip1;       /* 0x2940 */
    Node_2A0560 page0, page1;       /* 0x2B00 */
    Node_2A0560 cards0, cards1;     /* 0x2CC0 */
    Node_2A0560 cursorClip;         /* 0x2E80 */
    Node_2A0560 cursorRoot;         /* 0x2F60 */
    Part_2A0560 *header;            /* 0x3040 */
    Part_2A0560 *texture[2];        /* 0x3044 */
    u8 pad304C[4];
    ImagePair_2A0560 pageImage;     /* 0x3050 */
    Image_2A0560 back;              /* 0x3250 */
    ImagePair_2A0560 unk3350;
    Part_2A0560 *starterCard[9];    /* 0x3550 */
    Part_2A0560 *benchCard[17];     /* 0x3574 */
    Part_2A0560 *pitcherCard[19];   /* 0x35B8 */
    Part_2A0560 *position[9];       /* 0x3604 */
    void *benchBar;                 /* 0x3628 */
    void *pitcherBar;               /* 0x362C */
    Part_2A0560 *arrow[2];          /* 0x3630 */
    Part_2A0560 *button[2];         /* 0x3638 */
    void *detail[2];                /* 0x3640 */
    Part_2A0560 *detailFrame[2];    /* 0x3648 */
    Part_2A0560 *cursor[2];         /* 0x3650 */
    s32 starters;                   /* 0x3658 */
    s32 benchers;                   /* 0x365C */
    s32 pitchers;                   /* 0x3660 */
    s16 starter[9];                 /* 0x3664 */
    s16 bench[17];                  /* 0x3676 */
    s16 pitcher[19];                /* 0x3698 */
    u8 pad36BE[2];
    Lists_2A0560 list;              /* 0x36C0 */
    s32 side;                       /* 0x3AF8 */
    s32 row;                        /* 0x3AFC */
    s32 pickedRow;                  /* 0x3B00 */
    s32 picking;                    /* 0x3B04 */
    f32 x[5];                       /* 0x3B08 */
    f32 y[5];                       /* 0x3B1C */
    f32 stepX[5];                   /* 0x3B30 */
    f32 stepY[5];                   /* 0x3B44 */
    u8 moving[4];                   /* 0x3B58 */
    f32 speed[2];                   /* 0x3B5C */
    f32 target[2];                  /* 0x3B64 */
    u8 hasDetail;                   /* 0x3B6C */
    inline Screen_2A0560(List_2A0560 *&cur);
    inline ~Screen_2A0560() {}
};
/* positions and textures inside the screen's pack */
u32 arrowPos_2A302C[2] = { 0x400E5338, 0x400E533C };
u32 arrowPosB_2A302C[2] = { 0x400E5340, 0x400E5344 };
u32 detailPos_2A302C[2] = { 0x400E5358, 0x400E535C };
u32 pageTexture_2A302C[2][15] = {
    { 0x400E5EB8, 0x400E5F00, 0x400E5F48, 0x400E5F90, 0x400E5FD8, 0x400E6020, 0x400E6068, 0x400E60B0,
      0x400E60F8, 0x400E6140, 0x400E6634, 0x400E5DB4, 0x400E5DFC, 0x400E5E44, 0x400E66C4 },
    { 0x400E62D4, 0x400E631C, 0x400E6364, 0x400E63AC, 0x400E63F4, 0x400E643C, 0x400E6484, 0x400E64CC,
      0x400E6514, 0x400E655C, 0x400E65EC, 0x400E61D0, 0x400E6218, 0x400E6260, 0x400E667C },
};
u8 rowHasDetail_2A302C[5] = { 0, 1, 1, 1, 1 };
inline Screen_2A0560::Screen_2A0560(List_2A0560 *&cur) : title(0), logo(0), header(0), benchBar(0), pitcherBar(0), starters(0), benchers(0), pitchers(0) {
    s32 i;
    s16 first;
    s16 last;
    pickedRow = 6;
    side = 0;
    row = 0;
    picking = 0;
    for (i = 0; i < 9; i++) {
        starterCard[i] = 0;
        position[i] = 0;
        starter[i] = 0;
    }
    for (i = 0; i < 17; i++) {
        benchCard[i] = 0;
        bench[i] = 0;
    }
    for (i = 0; i < 19; i++) {
        pitcherCard[i] = 0;
        pitcher[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        detail[i] = 0;
        detailFrame[i] = 0;
        cursor[i] = 0;
    }
    x[5] = 0.0f;
    y[5] = 0.0f;
    stepX[5] = 0.0f;
    stepY[5] = 0.0f;
    for (i = 0; i < 2; i++) {
        moving[i] = 0;
        speed[i] = 0.0f;
        target[i] = 0.0f;
    }
    for (i = 0; i < 2; i++) {
        texture[i] = 0;
        arrow[i] = 0;
    }
    Match_UseLoadedTeams();
    first = Lineup_GetFirstStarter(0);
    for (i = 0; i < Lineup_GetStarterCount(0); i++) {
        starter[i] = first + i;
        starters++;
    }
    first = Lineup_GetFirstBench(0);
    last = Lineup_GetFirstReliever(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetBenchCount(0) + Lineup_GetRelieverCount(0); i++) {
        if (benchers >= 17) break;
        bench[i] = last + i;
        benchers++;
    }
    first = Lineup_GetFirstMinorFielder(0);
    last = Lineup_GetFirstMinorPitcher(0);
    if (first <= last && Lineup_GetMinorFielderCount(0)) last = first;
    for (i = 0; i < Lineup_GetMinorFielderCount(0) + Lineup_GetMinorPitcherCount(0); i++) {
        if (pitchers >= 19) break;
        pitcher[i] = last + i;
        pitchers++;
    }
    for (i = 0; i < 2; i++) {
        ListCursor_SetOrientation(&list.item[i][0], 1);
        cur = &list.item[i][0];
        ListCursor_SetVerticalMode(cur, 0);
        ListCursor_SetHorizontalMode(cur, 2);
        ListCursor_SetCount(cur, 1);
        ListCursor_SetColumns(&list.item[i][0], 1);
        ListCursor_SetIndex(&list.item[i][0], 0);
        ListCursor_SetOrientation(&list.item[i][1], 0);
        cur = &list.item[i][1];
        ListCursor_SetVerticalMode(cur, 0);
        ListCursor_SetHorizontalMode(cur, 0);
        ListCursor_SetCount(cur, starters);
        ListCursor_SetColumns(&list.item[i][1], 9);
        ListCursor_SetIndex(&list.item[i][1], 0);
        ListCursor_SetOrientation(&list.item[i][2], 0);
        cur = &list.item[i][2];
        ListCursor_SetVerticalMode(cur, 0);
        ListCursor_SetHorizontalMode(cur, 0);
        ListCursor_SetCount(cur, starters);
        ListCursor_SetColumns(&list.item[i][2], 9);
        ListCursor_SetIndex(&list.item[i][2], 0);
        if (benchers != 0) {
            ListCursor_SetOrientation(&list.item[i][3], 1);
            fn_1_8216C(&list.item[i][3], 0);
            cur = &list.item[i][3];
            fn_1_C7D24(cur, 2);
            fn_1_C7D2C(cur, 2);
            fn_1_C7D34(cur, 2);
            fn_1_C7D3C(cur, 2);
            fn_1_8215C(cur, 1);
            ListCursor_SetScrollByLine(cur, 1);
            ListCursor_SetCount(cur, benchers);
            ListCursor_SetColumns(&list.item[i][3], 3);
            ListCursor_SetVisibleColumns(&list.item[i][3], 3);
            if (benchers >= 15) ListCursor_SetVisibleRows(&list.item[i][3], 5);
            else ListCursor_SetVisibleRows(&list.item[i][3], (benchers - 1) / 3 + 1);
            ListCursor_SetIndex(&list.item[i][3], 0);
        }
        if (pitchers != 0) {
            ListCursor_SetOrientation(&list.item[i][4], 1);
            fn_1_8216C(&list.item[i][4], 0);
            cur = &list.item[i][4];
            fn_1_C7D24(cur, 2);
            fn_1_C7D2C(cur, 2);
            fn_1_C7D34(cur, 2);
            fn_1_C7D3C(cur, 2);
            fn_1_8215C(cur, 1);
            ListCursor_SetScrollByLine(cur, 1);
            ListCursor_SetCount(cur, pitchers);
            ListCursor_SetColumns(&list.item[i][4], 3);
            ListCursor_SetVisibleColumns(&list.item[i][4], 3);
            if (pitchers >= 15) ListCursor_SetVisibleRows(&list.item[i][4], 5);
            else ListCursor_SetVisibleRows(&list.item[i][4], (pitchers - 1) / 3 + 1);
            ListCursor_SetIndex(&list.item[i][4], 0);
        }
    }
    side = benchers == 0;
}
/* Sets up the defense practice lineup screen with starters, positions, bench, and minor league grids. */
extern "C" void *PracticeDefenseMenu_Create(void *arg0) {
    List_2A0560 *cur;
    ((Screen_2A0560 *)arg0)->__ct(cur);
    return arg0;
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
#define FREE_2A0D08(part) if ((part) != 0) { delete (part); (part) = 0; }
/* frees entry "off" of one of the screen's tables; the entry's address is worked out again after the call */
#define AT_2A0D08(table) ((Screen_2A0560 *)p)->table[0]
#define FREE_AT_2A0D08(off, none, table) if (AT_2A0D08(table) != 0) { delete AT_2A0D08(table); p = (u8 *)self + off; AT_2A0D08(table) = none; }
/* Cleans up the defense practice lineup screen and all of its plates, badges, and cursors. */
extern "C" void *PracticeDefenseMenu_Destroy(Screen_2A0560 *self, s32 arg1) {
    u8 *p;
    s32 off;
    s32 pairOff;
    Part_2A0560 *none;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 n;
    if (self != 0) {
        self->vtable = ((u8 *)lbl_1_data_6ECF0);
        FREE_2A0D08(self->title)
        FREE_2A0D08(self->header)
        FREE_2A0D08(self->logo)
        for (i = 0, pairOff = 0, none = 0; i < 2; i++, pairOff += 4) {
            p = (u8 *)self + pairOff;
            FREE_AT_2A0D08(pairOff, none, texture)
            FREE_AT_2A0D08(pairOff, none, arrow)
            FREE_AT_2A0D08(pairOff, none, button)
        }
        for (j = 0, off = 0, none = 0; j < 9; j++, off += 4) {
            p = (u8 *)self + off;
            FREE_AT_2A0D08(off, none, starterCard)
            FREE_AT_2A0D08(off, none, position)
        }
        for (k = 0, off = 0, none = 0; k < 17; k++, off += 4) {
            p = (u8 *)self + off;
            FREE_AT_2A0D08(off, none, benchCard)
        }
        for (m = 0, off = 0, none = 0; m < 19; m++, off += 4) {
            p = (u8 *)self + off;
            FREE_AT_2A0D08(off, none, pitcherCard)
        }
        for (n = 0, off = 0, none = 0; n < 2; n++, off += 4) {
            p = (u8 *)self + off;
            FREE_AT_2A0D08(off, none, detailFrame)
            FREE_AT_2A0D08(off, none, cursor)
        }
        __destroy_arr(&self->list, (void *)ListCursor_Destroy, 0x6C, 10);
        __destroy_arr(&self->unk3350, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(&self->back, -1);
        __destroy_arr(&self->pageImage, (void *)Picture_Destroy, 0x100, 2);
        Pane_Destroy(&self->cursorRoot, -1);
        Pane_Destroy(&self->cursorClip, -1);
        Pane_Destroy(&self->cards1, -1);
        Pane_Destroy(&self->cards0, -1);
        Pane_Destroy(&self->page1, -1);
        Pane_Destroy(&self->page0, -1);
        Pane_Destroy(&self->clip1, -1);
        Pane_Destroy(&self->clip0, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset



#pragma cplusplus on
/* Initializes the defense practice lineup screen and enables its background. */
extern "C" void PracticeDefenseMenu_Init(VObj2A50DC *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

/* Loads the graphics archive for the defense practice lineup screen. */
void PracticeDefenseMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (u8 *)packs_2A1114, 1);
    Screen_SetState(arg0, 2);
}

extern void PracticeDefenseMenu_Build(void *);
/* Builds the defense practice lineup screen, hides the loading sign, and opens it. */
void PracticeDefenseMenu_BuildStep(void *arg0) {
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    PracticeDefenseMenu_Build(arg0);
    LoadingSign_Show(0);
    Screen_SetState(arg0, 5);
}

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
/* Handles switching reserve pages, swapping players or defensive positions, and starting defense practice. */
void PracticeDefenseMenu_Update(u8 *p) {
    s32 changed, i, limit;
    u8 *obj;
    s16 *pos;
    void *item;
    Screen_Update(p);
    changed = 0;
    if ((u32)((*(s32 *)(p + 0x3B00)) - 3) <= 1) {
        Pane_SetClipping(p + 0x2E80, 1);
        Pane_SetX((*(void * *)(p + 0x3650)), ((f32 *)(p + 0x3B08))[*(s32 *)(p + 0x3B00)] + (f32)(((f32 *)(p + 0x3B30))[*(s32 *)(p + 0x3B00)] * ListCursor_GetColumn(p + (*(s32 *)(p + 0x3B00)) * 0x6C + 0x36C0)));
        Pane_SetY((*(void * *)(p + 0x3650)), ((f32 *)(p + 0x3B1C))[*(s32 *)(p + 0x3B00)] + (f32)(((f32 *)(p + 0x3B44))[*(s32 *)(p + 0x3B00)] * ListCursor_GetRow(p + (*(s32 *)(p + 0x3B00)) * 0x6C + 0x36C0)));
        if ((*(s32 *)(p + 0x3B00)) == 3) {
            Pane_SetX(p + 0x2F60, Pane_GetX(p + 0x2CC0));
            Pane_SetY(p + 0x2F60, Pane_GetY(p + 0x2CC0));
        } else if ((*(s32 *)(p + 0x3B00)) == 4) {
            Pane_SetX(p + 0x2F60, Pane_GetX(p + 0x2DA0));
            Pane_SetY(p + 0x2F60, Pane_GetY(p + 0x2DA0));
        }
    } else {
        Pane_SetPosXY(p + 0x2F60, 0.0f, 0.0f);
        Pane_SetClipping(p + 0x2E80, 0);
    }
    if (p[(*(s32 *)(p + 0x3AF8)) + 0x3B58]) {
{
u8 * obj;
        obj = (*(s32 *)(p + 0x3AF8)) == 0 ? p + 0x2CC0 : p + 0x2DA0;
        if (((f32 *)(p + 0x3B64))[*(s32 *)(p + 0x3AF8)] != Pane_GetY(obj)) {
            Pane_AddY(obj, ((f32 *)(p + 0x3B5C))[*(s32 *)(p + 0x3AF8)]);
            i = (*(s32 *)(p + 0x3AF8));
            if (((f32 *)(p + 0x3B5C))[i] > 0.0f) {
                if (Pane_GetY(obj) > ((f32 *)(p + 0x3B64))[i])
                    Pane_SetY(obj, ((f32 *)(p + 0x3B64))[i]);
            } else if (((f32 *)(p + 0x3B5C))[i] < 0.0f) {
                if (Pane_GetY(obj) < ((f32 *)(p + 0x3B64))[i])
                    Pane_SetY(obj, ((f32 *)(p + 0x3B64))[i]);
            }
        }
        i = (*(s32 *)(p + 0x3AF8));
        if (((f32 *)(p + 0x3B64))[i] == Pane_GetY(obj))
            p[i + 0x3B58] = 0;
        return;
}
    }
    if (Input_IsPreviousTabPressed(0)) {
        if ((*(s32 *)(p + 0x365C)) && (*(s32 *)(p + 0x3660)) && (*(s32 *)(p + 0x3AF8)) != 0 && (*(s32 *)(p + 0x3B04)) != 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (*(s32 *)(p + 0x3AF8)) = 0;
            ((struct VDelObj *)(p + 0x2B00))->vf10(1);
            ((struct VDelObj *)(p + 0x2BE0))->vf10(0);
            if ((*(s32 *)(p + 0x3AFC)) == 4) (*(s32 *)(p + 0x3AFC)) = 3;
            ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][3], 0);
            ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][4], 0);
            Pane_SetY(p + 0x2CC0, 0.0f);
{
u8 * obj;
            obj = ((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][3];
            if (ListCursor_GetCount(obj) > 15)
                ScrollBar_SetPosition((*(void * *)(p + 0x3628)), ListCursor_GetFirstRow(obj) + ListCursor_GetVisibleRows(obj) - 1, 0);
            changed = 1;
            PracticeDefenseMenu_StartScroll(p, (*(s32 *)(p + 0x3AF8)), 0.125f);
}
        }
    }
    else if (Input_IsNextTabPressed(0)) {
        if ((*(s32 *)(p + 0x365C)) && (*(s32 *)(p + 0x3660)) && (*(s32 *)(p + 0x3AF8)) != 1 && (*(s32 *)(p + 0x3B04)) != 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (*(s32 *)(p + 0x3AF8)) = 1;
            ((struct VDelObj *)(p + 0x2B00))->vf10(0);
            ((struct VDelObj *)(p + 0x2BE0))->vf10(1);
            if ((*(s32 *)(p + 0x3AFC)) == 3) (*(s32 *)(p + 0x3AFC)) = 4;
            ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][3], 0);
            ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][4], 0);
            Pane_SetY(p + 0x2DA0, 0.0f);
{
u8 * obj;
            obj = ((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][4];
            if (ListCursor_GetCount(obj) > 15)
                ScrollBar_SetPosition((*(void * *)(p + 0x362C)), ListCursor_GetFirstRow(obj) + ListCursor_GetVisibleRows(obj) - 1, 0);
            changed = 1;
            PracticeDefenseMenu_StartScroll(p, (*(s32 *)(p + 0x3AF8)), 0.125f);
}
        }
    }
    else if (Input_IsRightPressed(0)) {
        if ((*(s32 *)(p + 0x3AFC)) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            i = ListCursor_GetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
            if ((*(s32 *)(p + 0x3B00)) == 6) {
                (*(s32 *)(p + 0x3AFC)) = 2;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i);
            } else {
{
u32 next;
                next = (*(s32 *)(p + 0x3AF8)) == 0 ? ROW2A_LEFT : ROW2A_RIGHT;
                i = ListCursor_GetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
                if (i - 4 < 0)
                    i = ListCursor_GetFirstRow(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][next]) * 3;
                else
                    i = (i - 4 + ListCursor_GetFirstRow(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][next])) * 3;
                limit = ListCursor_GetColumnBottom(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][next], 0);
                (*(s32 *)(p + 0x3AFC)) = next;
                if (i <= limit) ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i);
                else ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], limit);
                PracticeDefenseMenu_StartScroll(p, (*(s32 *)(p + 0x3AF8)), 0.125f);
}
            }
        } else if ((*(s32 *)(p + 0x3AFC)) == 2) {
            if ((*(s32 *)(p + 0x3B00)) != 2) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
{
u32 next;
                next = (*(s32 *)(p + 0x3AF8)) == 0 ? ROW2A_LEFT : ROW2A_RIGHT;
                i = ListCursor_GetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
                if (i - 4 < 0)
                    i = ListCursor_GetFirstRow(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][next]) * 3;
                else
                    i = (i - 4 + ListCursor_GetFirstRow(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][next])) * 3;
                limit = ListCursor_GetColumnBottom(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][next], 0);
                (*(s32 *)(p + 0x3AFC)) = next;
                if (i <= limit) ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i);
                else ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], limit);
                PracticeDefenseMenu_StartScroll(p, (*(s32 *)(p + 0x3AF8)), 0.125f);
}
            }
        } else if ((*(s32 *)(p + 0x3AFC)) == 3) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveRight(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
            if (ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                i = fn_1_83590(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
                if (i > 4) i = 4;
                (*(s32 *)(p + 0x3AFC)) = 1;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i + 4);
            }
        } else if ((*(s32 *)(p + 0x3AFC)) == 4) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveRight(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
            if (ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                i = fn_1_83590(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
                if (i > 4) i = 4;
                (*(s32 *)(p + 0x3AFC)) = 1;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i + 4);
            }
        } else if (ListCursor_GetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        changed = 1;
    }
    else if (Input_IsLeftPressed(0)) {
        i = ListCursor_GetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
        if ((*(s32 *)(p + 0x3AFC)) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            i = ListCursor_GetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
{
u32 next;
            next = (*(s32 *)(p + 0x3AF8)) == 0 ? ROW2A_LEFT : ROW2A_RIGHT;
            if (i - 4 < 0)
                i = ListCursor_GetFirstRow(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][next]) * 3 + 2;
            else
                i = (i - 4 + ListCursor_GetFirstRow(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][next])) * 3 + 2;
            limit = ListCursor_GetCount(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][next]) - 1;
            (*(s32 *)(p + 0x3AFC)) = next;
            if (i <= limit) ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i);
            else if (limit <= 2) ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], limit);
            else ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], ListCursor_GetColumnBottom(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 2));
            PracticeDefenseMenu_StartScroll(p, (*(s32 *)(p + 0x3AF8)), 0.125f);
}
        } else if ((*(s32 *)(p + 0x3AFC)) == 2) {
            if ((*(s32 *)(p + 0x3B00)) != 2) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                (*(s32 *)(p + 0x3AFC)) = 1;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i);
            }
        } else if ((*(s32 *)(p + 0x3AFC)) == 3) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveLeft(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
            if (ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                i = fn_1_83590(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
                if (i > 4) i = 4;
{
u32 next;
                next = (*(s32 *)(p + 0x3B00)) == 6 ? ROW2A_TAB : ROW2A_LIST;
                (*(s32 *)(p + 0x3AFC)) = next;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i + 4);
}
            }
        } else if ((*(s32 *)(p + 0x3AFC)) == 4) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveLeft(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
            if (ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                i = fn_1_83590(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
                if (i > 4) i = 4;
{
u32 next;
                next = (*(s32 *)(p + 0x3B00)) == 6 ? ROW2A_TAB : ROW2A_LIST;
                (*(s32 *)(p + 0x3AFC)) = next;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i + 4);
}
            }
        } else if (i != ListCursor_GetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        changed = 1;
    }
    else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
        if ((*(s32 *)(p + 0x3AFC)) == 1) {
            if ((*(s32 *)(p + 0x3B04)) == 0 && ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                (*(s32 *)(p + 0x3AFC)) = 0;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if ((*(s32 *)(p + 0x3AFC)) == 2) {
            if ((*(s32 *)(p + 0x3B04)) == 0 && ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                (*(s32 *)(p + 0x3AFC)) = 0;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if ((*(s32 *)(p + 0x3AFC)) == 3) {
            if ((*(s32 *)(p + 0x3B04)) == 0 && ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                (*(s32 *)(p + 0x3AFC)) = 0;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                if ((*(s32 *)(p + 0x3B04)) != 1 || !ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                    PracticeDefenseMenu_StartScroll(p, (*(s32 *)(p + 0x3AF8)), 0.125f);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else if ((*(s32 *)(p + 0x3AFC)) == 4) {
            if ((*(s32 *)(p + 0x3B04)) == 0 && ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                (*(s32 *)(p + 0x3AFC)) = 0;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                if ((*(s32 *)(p + 0x3B04)) != 1 || !ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                    PracticeDefenseMenu_StartScroll(p, (*(s32 *)(p + 0x3AF8)), 0.125f);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else {
            (*(s32 *)(p + 0x3AFC)) = 1;
            ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 8);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        changed = 1;
    }
    else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
        if ((*(s32 *)(p + 0x3AFC)) == 1) {
            if ((*(s32 *)(p + 0x3B04)) == 0 && ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                (*(s32 *)(p + 0x3AFC)) = 0;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if ((*(s32 *)(p + 0x3AFC)) == 2) {
            if ((*(s32 *)(p + 0x3B04)) == 0 && ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                (*(s32 *)(p + 0x3AFC)) = 0;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if ((*(s32 *)(p + 0x3AFC)) == 3) {
            if ((*(s32 *)(p + 0x3B04)) == 0 && ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                (*(s32 *)(p + 0x3AFC)) = 0;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                if ((*(s32 *)(p + 0x3B04)) != 1 || !ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                    PracticeDefenseMenu_StartScroll(p, (*(s32 *)(p + 0x3AF8)), 0.125f);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else if ((*(s32 *)(p + 0x3AFC)) == 4) {
            if ((*(s32 *)(p + 0x3B04)) == 0 && ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                (*(s32 *)(p + 0x3AFC)) = 0;
                ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                if ((*(s32 *)(p + 0x3B04)) != 1 || !ListCursor_DidMove(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))])) {
                    PracticeDefenseMenu_StartScroll(p, (*(s32 *)(p + 0x3AF8)), 0.125f);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else {
            (*(s32 *)(p + 0x3AFC)) = 1;
            ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        changed = 1;
    }
    else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if ((*(s32 *)(p + 0x3AFC)) == 0) {
            ((struct VObj2A11C0 *)p)->vfC0(0x199, 0);
            Screen_SetState(p, 7);
        } else if ((*(s32 *)(p + 0x3B04)) == 0) {
            CursorFrame_SetStill(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], 1);
{
u8 * obj;
            obj = ((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))];
            i = PracticeDefenseMenu_GetLineupRow(p, (*(s32 *)(p + 0x3AFC)), ListCursor_GetIndex(obj));
            PlayerCard_SetPlayer((*(void * *)(p + 0x3640)), PracticeDefenseMenu_GetPlayerData(p, i));
            PlayerCard_SetSideByPosition((*(void * *)(p + 0x3640)));
            (*(s32 *)(p + 0x3B04)) = 1;
            ((struct VDelObj *)((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))])->vf10(1);
            ListCursor_CopyPlace(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], obj);
            (*(s32 *)(p + 0x3B00)) = (*(s32 *)(p + 0x3AFC));
            ListCursor_CopyPlace(p + 0x3A20, p + 0x3804);
            ListCursor_CopyPlace(p + 0x3A8C, p + 0x3870);
}
        } else if ((*(s32 *)(p + 0x3B04)) == 1) {
            i = ListCursor_GetIndex(p + (*(u32 *)(p + 0x3AFC)) * 0x6C + 0x38DC);
            PracticeDefenseMenu_SwapSlots(p, (*(s32 *)(p + 0x3B00)), ListCursor_GetIndex(p + (*(s32 *)(p + 0x3B00)) * 0x6C + 0x36C0), (*(s32 *)(p + 0x3AFC)), i);
            ((struct VDelObj *)((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))])->vf10(0);
            i = ListCursor_GetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]);
            (*(s32 *)(p + 0x3B04)) = 0;
            CursorFrame_SetStill(((void **)(p + 0x3650))[*(s32 *)(p + 0x3B04)], 0);
            ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], i);
            (*(s32 *)(p + 0x3B00)) = 6;
            ListCursor_CopyPlace(p + 0x3804, p + 0x3A20);
            ListCursor_CopyPlace(p + 0x3870, p + 0x3A8C);
        }
        changed = 1;
    }
    else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (!(*(s32 *)(p + 0x3AFC))) {
            ((struct VObj2A11C0 *)p)->vfC0(0x1A1, 0);
            Screen_SetState(p, 7);
        } else if ((*(s32 *)(p + 0x3B04)) == 0) {
            (*(s32 *)(p + 0x3AFC)) = 0;
            ListCursor_SetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], 0);
            (*(s32 *)(p + 0x3B00)) = 6;
        } else if ((*(s32 *)(p + 0x3B04)) == 1) {
            ((struct VDelObj *)((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))])->vf10(0);
{
u8 * obj;
            obj = ((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))];
            (*(s32 *)(p + 0x3B04)) = 0;
            ListCursor_CopyPlace(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))], obj);
            CursorFrame_SetStill(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], 0);
            (*(s32 *)(p + 0x3B00)) = 6;
            ListCursor_CopyPlace(p + 0x3804, p + 0x3A20);
            ListCursor_CopyPlace(p + 0x3870, p + 0x3A8C);
}
        }
        changed = 1;
    }
    else if (Input_IsDataPressed(0) && (*(u8 *)(p + 0x3B6C))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        i = PracticeDefenseMenu_GetLineupRow(p, (*(s32 *)(p + 0x3AFC)), ListCursor_GetIndex(((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))]));
        item = (void *)PracticeDefenseMenu_GetPlayerData(p, i);
        if (item && Player_IsUsed(item)) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(p), item);
            ((struct VObj2A11C0 *)p)->vf64();
        }
    }
    if (!changed) return;
{
u8 * obj;
    obj = ((u8 (*)[5][0x6C])(p + 0x36C0))[(*(s32 *)(p + 0x3B04))][(*(s32 *)(p + 0x3AFC))];
    if ((*(s32 *)(p + 0x3AFC)) == 1) {
        Pane_SetX(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], ((f32 *)(p + 0x3B08))[*(s32 *)(p + 0x3AFC)] + (f32)(((f32 *)(p + 0x3B30))[*(s32 *)(p + 0x3AFC)] * ListCursor_GetColumn(obj)));
        Pane_SetY(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], ((f32 *)(p + 0x3B1C))[*(s32 *)(p + 0x3AFC)] + (f32)(((f32 *)(p + 0x3B44))[*(s32 *)(p + 0x3AFC)] * ListCursor_GetRow(obj)));
        CursorFrame_SetSizeKind(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], 1);
        i = PracticeDefenseMenu_GetLineupRow(p, (*(s32 *)(p + 0x3AFC)), ListCursor_GetIndex(obj));
        PlayerCard_SetPlayer((*(void * *)(p + 0x3644)), PracticeDefenseMenu_GetPlayerData(p, i));
        PlayerCard_SetSideByPosition((*(void * *)(p + 0x3644)));
    } else if ((*(s32 *)(p + 0x3AFC)) == 2) {
        pos = Layout_GetPlace(0x495, 0x400E5324);
        Pane_SetX(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], pos[0]);
        Pane_SetY(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], pos[1] + ListCursor_GetRow(obj) * (s16)PlayerPlate_GetHeight());
        CursorFrame_SetSize(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], 26.0f, 28.0f);
        i = PracticeDefenseMenu_GetLineupRow(p, (*(s32 *)(p + 0x3AFC)), ListCursor_GetIndex(obj));
        PlayerCard_SetPlayer((*(void * *)(p + 0x3644)), PracticeDefenseMenu_GetPlayerData(p, i));
        PlayerCard_SetSideByPosition((*(void * *)(p + 0x3644)));
    } else if ((*(s32 *)(p + 0x3AFC)) == 3) {
        Pane_SetX(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], ((f32 *)(p + 0x3B08))[*(s32 *)(p + 0x3AFC)] + (f32)(((f32 *)(p + 0x3B30))[*(s32 *)(p + 0x3AFC)] * ListCursor_GetVisibleColumn(obj)));
        Pane_SetY(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], ((f32 *)(p + 0x3B1C))[*(s32 *)(p + 0x3AFC)] + (f32)(((f32 *)(p + 0x3B44))[*(s32 *)(p + 0x3AFC)] * ListCursor_GetVisibleRow(obj)));
        CursorFrame_SetSizeKind(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], 1);
        i = PracticeDefenseMenu_GetLineupRow(p, (*(s32 *)(p + 0x3AFC)), ListCursor_GetIndex(obj));
        PlayerCard_SetPlayer((*(void * *)(p + 0x3644)), PracticeDefenseMenu_GetPlayerData(p, i));
        PlayerCard_SetSideByPosition((*(void * *)(p + 0x3644)));
        if (ListCursor_GetCount(obj) > 15)
            ScrollBar_SetPosition((*(void * *)(p + 0x3628)), ListCursor_GetFirstRow(obj) + ListCursor_GetVisibleRows(obj) - 1, 0);
    } else if ((*(s32 *)(p + 0x3AFC)) == 4) {
        Pane_SetX(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], ((f32 *)(p + 0x3B08))[*(s32 *)(p + 0x3AFC)] + (f32)(((f32 *)(p + 0x3B30))[*(s32 *)(p + 0x3AFC)] * ListCursor_GetVisibleColumn(obj)));
        Pane_SetY(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], ((f32 *)(p + 0x3B1C))[*(s32 *)(p + 0x3AFC)] + (f32)(((f32 *)(p + 0x3B44))[*(s32 *)(p + 0x3AFC)] * ListCursor_GetVisibleRow(obj)));
        CursorFrame_SetSizeKind(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], 1);
        i = PracticeDefenseMenu_GetLineupRow(p, (*(s32 *)(p + 0x3AFC)), ListCursor_GetIndex(obj));
        PlayerCard_SetPlayer((*(void * *)(p + 0x3644)), PracticeDefenseMenu_GetPlayerData(p, i));
        PlayerCard_SetSideByPosition((*(void * *)(p + 0x3644)));
        if (ListCursor_GetCount(obj) > 15)
            ScrollBar_SetPosition((*(void * *)(p + 0x362C)), ListCursor_GetFirstRow(obj) + ListCursor_GetVisibleRows(obj) - 1, 0);
    } else {
        Pane_SetX(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], ((f32 *)(p + 0x3B08))[*(s32 *)(p + 0x3AFC)] + (f32)(((f32 *)(p + 0x3B30))[*(s32 *)(p + 0x3AFC)] * ListCursor_GetColumn(obj)));
        Pane_SetY(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], ((f32 *)(p + 0x3B1C))[*(s32 *)(p + 0x3AFC)] + (f32)(((f32 *)(p + 0x3B44))[*(s32 *)(p + 0x3AFC)] * ListCursor_GetRow(obj)));
        CursorFrame_SetSizeKind(((void **)(p + 0x3650))[(*(s32 *)(p + 0x3B04))], 6);
        PlayerCard_SetVisible((*(void * *)(p + 0x3640)), 0);
        PlayerCard_SetVisible((*(void * *)(p + 0x3644)), 0);
    }
    if ((*(s32 *)(p + 0x3B00)) == 6) {
        if ((*(s32 *)(p + 0x3AFC)) == 1) {
            CursorFrame_SetSize((*(void * *)(p + 0x3650)), 124.0f, 28.0f);
            CursorFrame_SetSize((*(void * *)(p + 0x3654)), 124.0f, 28.0f);
        }
    } else if ((*(s32 *)(p + 0x3B00)) == 1) {
        if ((*(s32 *)(p + 0x3AFC)) == 1) {
            CursorFrame_SetSize((*(void * *)(p + 0x3650)), 124.0f, 28.0f);
            CursorFrame_SetSize((*(void * *)(p + 0x3654)), 124.0f, 28.0f);
        } else {
            CursorFrame_SetSize((*(void * *)(p + 0x3650)), 96.0f, 28.0f);
            CursorFrame_SetSize((*(void * *)(p + 0x3654)), 96.0f, 28.0f);
        }
    } else if ((u32)((*(s32 *)(p + 0x3B00)) - 3) <= 1) {
        CursorFrame_SetSize((*(void * *)(p + 0x3650)), 96.0f, 28.0f);
        CursorFrame_SetSize((*(void * *)(p + 0x3654)), 96.0f, 28.0f);
    }
    if ((*(s32 *)(p + 0x3AFC))) {
        if ((*(s32 *)(p + 0x3B00)) == 6) {
            PlayerCard_SetVisible((*(void * *)(p + 0x3640)), 0);
            PlayerCard_SetVisible((*(void * *)(p + 0x3644)), 1);
        } else {
            PlayerCard_SetVisible((*(void * *)(p + 0x3640)), 1);
            PlayerCard_SetVisible((*(void * *)(p + 0x3644)), 1);
        }
    } else {
        PlayerCard_SetVisible((*(void * *)(p + 0x3640)), 0);
        PlayerCard_SetVisible((*(void * *)(p + 0x3644)), 0);
    }
    if ((*(s32 *)(p + 0x365C)) && (*(s32 *)(p + 0x3660))) {
        if ((*(s32 *)(p + 0x3B00)) != 6) {
            ((struct VDelObj *)(*(void * *)(p + 0x3630)))->vf10(0);
            ((struct VDelObj *)(*(void * *)(p + 0x3634)))->vf10(0);
            ((struct VDelObj *)(*(void * *)(p + 0x3638)))->vf10(0);
            ((struct VDelObj *)(*(void * *)(p + 0x363C)))->vf10(0);
        } else {
            ((struct VDelObj *)(*(void * *)(p + 0x3630)))->vf10(1);
            ((struct VDelObj *)(*(void * *)(p + 0x3634)))->vf10(1);
            ((struct VDelObj *)(*(void * *)(p + 0x3638)))->vf10(1);
            ((struct VDelObj *)(*(void * *)(p + 0x363C)))->vf10(1);
        }
    }
    if ((*(u8 *)(p + 0x3B6C)) != rowHasDetail_2A302C[(*(s32 *)(p + 0x3AFC))])
        (*(u8 *)(p + 0x3B6C)) = rowHasDetail_2A302C[(*(s32 *)(p + 0x3AFC))];
}
}

/* Plays the screen open sound and shows the primary selection cursor. */
void PracticeDefenseMenu_OnOpen(u8 *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    (*(struct VDelObj **)(arg0 + 0x3650))->vf10(1);
    (*(struct VDelObj **)(arg0 + 0x3654))->vf10(0);
}

/* Hides both selection cursors when leaving the defense practice lineup screen. */
void PracticeDefenseMenu_OnClose(u8 *arg0) {
    (*(struct VDelObj **)(arg0 + 0x3650))->vf10(0);
    (*(struct VDelObj **)(arg0 + 0x3654))->vf10(0);
}
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
u8 *Match_GetPracticeSettings(void);
void Screen_AddTitle(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Pane_SetRoot(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
s32 Match_GetTeam(s32);
void *TeamCell_Create(void *, s32, s32);
s32 Team_IsArrange(s32);
s32 Arrange_GetTeam(s32);
void Screen_AttachNode(void *, void *);
s32 Picture_Load(void *, s32, s32);
void Screen_AddHelpItem(void *, s32);
s32 PlayerPlate_GetWidth(void);
s32 PlayerPlate_GetHeight(void);
void *PlayerPlate_New(void *, s32);
void *PositionBadge_New(void *);
void PositionBadge_SetPosition(void *, u8);
s32 PracticeDefenseMenu_GetLineupRow(u8 *, int, int);
s32 PracticeDefenseMenu_GetPlayerData(void *, s16);
u8 PracticeDefenseMenu_GetRowPosition(void *, s16);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetTreeRect(void *, void *);
void *Math_SetRect(void *, f32, f32, f32, f32);
s32 ListCursor_CountRows(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
void *ButtonPicture_New(void *);
void ButtonPicture_SetButton(void *, s32, s32);
s32 Input_IsWiiRemote(s32);
void *Screen_CreateButtonIcon(void *, s32);
void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
void *PlayerCard_GetNode(void *);
void PlayerCard_SetPos(void *, f32, f32);
void PlayerCard_SetVisible(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetStill(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
s32 ListCursor_GetColumn(void *);
s32 ListCursor_GetRow(void *);
}
struct Rect_2A302C { f32 left, top, right, bottom; };
/* builds every part of the screen */
extern "C" void PracticeDefenseMenu_Build(void *arg0) {
    Screen_2A0560 *self = (Screen_2A0560 *)arg0;
    u16 mode;
    s16 *pos;
    s16 *shift;
    s32 i;
    s32 side;
    s32 id;
    void *player;
    List_2A0560 *list;
    mode = *(u16 *)(Match_GetPracticeSettings() + 6);
    if (mode == 2) {
        Screen_AddTitle(self, 0x495, 0x400E67A8);
    } else if (mode == 5) {
        Screen_AddTitle(self, 0x495, 0x400E6984);
        Screen_AddTitle(self, 0x495, 0x400E69CC);
    }
    self->title = (Part_2A0560 *)Screen_CreatePanel(Screen_GetLayer(self, 12), 4);
    Pane_SetRoot(self->title, 0);
    self->title->setSize(78.0f, 65.0f);
    pos = Layout_GetPlace(0x495, 0x400E5310);
    Pane_SetPosXY(self->title, pos[0], pos[1]);
    self->logo = (Part_2A0560 *)TeamCell_Create(Screen_GetLayer(self, 12), Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0))) self->logo->setTeam(Arrange_GetTeam(Match_GetTeam(0)));
    {
        f32 x = pos[0];
        f32 y = pos[1];
        shift = Layout_GetPlace(0x1F, 0x40091500);
        Pane_SetPosXY(self->logo, x + shift[0], y + shift[1]);
    }
    Pane_SetRoot(self->logo, 0);
    Screen_AttachNode(&self->back, Screen_GetLayer(self, 12));
    Pane_SetRoot(&self->back, 0);
    Picture_Load(&self->back, 0x495, 0x400E673C);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);

    /* the starters and their positions */
    pos = Layout_GetPlace(0x495, 0x400E5320);
    self->x[1] = pos[0];
    self->y[1] = pos[1];
    self->stepX[1] = (s16)PlayerPlate_GetWidth();
    self->stepY[1] = (s16)PlayerPlate_GetHeight();
    self->header = (Part_2A0560 *)Screen_CreatePanel(Screen_GetLayer(self, 10), 0);
    Pane_SetRoot(self->header, 0);
    self->header->setSize(144.0f, 312.0f);
    pos = Layout_GetPlace(0x495, 0x400E5314);
    Pane_SetPosXY(self->header, pos[0], pos[1]);
    pos = Layout_GetPlace(0x495, 0x400E5324);
    for (i = 0; i < self->starters; i++) {
        id = PracticeDefenseMenu_GetLineupRow((u8 *)self, 1, i);
        player = (void *)PracticeDefenseMenu_GetPlayerData(self, id);
        self->starterCard[i] = (Part_2A0560 *)PlayerPlate_New(Screen_GetLayer(self, 10), 1);
        Pane_SetRoot(self->starterCard[i], 0);
        self->starterCard[i]->setPlayer(player);
        Pane_SetX(self->starterCard[i], self->x[1]);
        Pane_SetY(self->starterCard[i], self->y[1] + self->stepY[1] * i);
        self->position[i] = (Part_2A0560 *)PositionBadge_New(Screen_GetLayer(self, 10));
        Pane_SetRoot(self->position[i], 0);
        PositionBadge_SetPosition(self->position[i], PracticeDefenseMenu_GetRowPosition(self, i));
        Pane_SetPosXY(self->position[i], pos[0], pos[1] + i * (s16)PlayerPlate_GetHeight());
    }
    pos = Layout_GetPlace(0x495, 0x400E5348);
    self->x[3] = pos[0];
    self->y[3] = pos[1];
    pos = Layout_GetPlace(0x495, 0x400E534C);
    self->stepX[3] = pos[0] - self->x[3];
    self->stepY[3] = (s16)PlayerPlate_GetHeight();
    self->x[4] = self->x[3];
    self->y[4] = self->y[3];
    self->stepX[4] = self->stepX[3];
    self->stepY[4] = self->stepY[3];

    /* the bench */
    Screen_AttachNode(&self->page0, Screen_GetLayer(self, 9));
    Pane_SetRoot(&self->page0, 0);
    self->texture[0] = (Part_2A0560 *)SurfBuilder_Create(0x40);
    for (i = 0; i < 15; i++) {
        SurfBuilder_AddFromFile(self->texture[0], 0x495, pageTexture_2A302C[0][i]);
    }
    Screen_AttachNode(&self->pageImage.item[0], &self->page0);
    Pane_SetRoot(&self->pageImage.item[0], 0);
    Picture_SetData(&self->pageImage.item[0], SurfBuilder_Build(self->texture[0], 1));
    Screen_AttachNode(&self->clip0, &self->page0);
    Pane_SetRoot(&self->clip0, 0);
    Pane_SetClipping(&self->clip0, 1);
    Pane_SetRectTransformed(&self->clip0, 1);
    {
        Rect_2A302C area;
        Pane_SetTreeRect(&self->clip0, Math_SetRect(&area, self->x[3], self->y[3],
            self->x[3] + 2.0f * self->stepX[3] + (s16)PlayerPlate_GetWidth(), self->y[3] + 4.0f * self->stepY[3] + (s16)PlayerPlate_GetHeight()));
    }
    Screen_AttachNode(&self->cards0, &self->clip0);
    Pane_SetRoot(&self->cards0, 0);
    for (i = 0; i < self->benchers; i++) {
        id = PracticeDefenseMenu_GetLineupRow((u8 *)self, 3, i);
        player = (void *)PracticeDefenseMenu_GetPlayerData(self, id);
        self->benchCard[i] = (Part_2A0560 *)PlayerPlate_New(&self->cards0, 1);
        Pane_SetRoot(self->benchCard[i], 0);
        self->benchCard[i]->setPlayer(player);
        Pane_SetX(self->benchCard[i], self->x[3] + self->stepX[3] * (i % 3));
        Pane_SetY(self->benchCard[i], self->y[3] + self->stepY[3] * (i / 3));
    }
    self->benchBar = ScrollBar_Add(self, &self->page0, ListCursor_CountRows(&self->list.item[0][3], 0), 5, 0, (s16)PlayerPlate_GetHeight() * 5, 0, 0, 0.6f);
    Pane_SetRoot(fn_1_10D1C(self->benchBar), 0);
    pos = Layout_GetPlace(0x495, 0x400E5350);
    ScrollBar_SetPos(self->benchBar, pos[0], pos[1]);

    /* the pitchers */
    Screen_AttachNode(&self->page1, Screen_GetLayer(self, 10));
    Pane_SetRoot(&self->page1, 0);
    self->texture[1] = (Part_2A0560 *)SurfBuilder_Create(0x40);
    for (i = 0; i < 15; i++) {
        SurfBuilder_AddFromFile(self->texture[1], 0x495, pageTexture_2A302C[1][i]);
    }
    Screen_AttachNode(&self->pageImage.item[1], &self->page1);
    Pane_SetRoot(&self->pageImage.item[1], 0);
    Picture_SetData(&self->pageImage.item[1], SurfBuilder_Build(self->texture[1], 1));
    Screen_AttachNode(&self->clip1, &self->page1);
    Pane_SetRoot(&self->clip1, 0);
    Pane_SetClipping(&self->clip1, 1);
    Pane_SetRectTransformed(&self->clip1, 1);
    {
        Rect_2A302C area;
        Pane_SetTreeRect(&self->clip1, Math_SetRect(&area, self->x[3], self->y[3],
            self->x[3] + 2.0f * self->stepX[3] + (s16)PlayerPlate_GetWidth(), self->y[3] + 4.0f * self->stepY[3] + (s16)PlayerPlate_GetHeight()));
    }
    Screen_AttachNode(&self->cards1, &self->clip1);
    Pane_SetRoot(&self->cards1, 0);
    for (i = 0; i < self->pitchers; i++) {
        id = PracticeDefenseMenu_GetLineupRow((u8 *)self, 4, i);
        player = (void *)PracticeDefenseMenu_GetPlayerData(self, id);
        self->pitcherCard[i] = (Part_2A0560 *)PlayerPlate_New(&self->cards1, 1);
        Pane_SetRoot(self->pitcherCard[i], 0);
        self->pitcherCard[i]->setPlayer(player);
        Pane_SetX(self->pitcherCard[i], self->x[4] + self->stepX[4] * (i % 3));
        Pane_SetY(self->pitcherCard[i], self->y[4] + self->stepY[4] * (i / 3));
    }
    self->pitcherBar = ScrollBar_Add(self, &self->page1, ListCursor_CountRows(&self->list.item[0][4], 0), 5, 0, (s16)PlayerPlate_GetHeight() * 5, 0, 0, 0.6f);
    Pane_SetRoot(fn_1_10D1C(self->pitcherBar), 0);
    pos = Layout_GetPlace(0x495, 0x400E5350);
    ScrollBar_SetPos(self->pitcherBar, pos[0], pos[1]);

    /* the arrows and buttons that change page */
    self->arrow[0] = (Part_2A0560 *)ButtonPicture_New(&self->page1);
    self->arrow[1] = (Part_2A0560 *)ButtonPicture_New(&self->page0);
    for (i = 0; i < 2; i++) {
        Pane_SetRoot(self->arrow[i], 0);
        if (Input_IsWiiRemote(0) == 0) pos = Layout_GetPlace(0x495, arrowPos_2A302C[i]);
        else pos = Layout_GetPlace(0x495, arrowPosB_2A302C[i]);
        Pane_SetPosXY(self->arrow[i], pos[0], pos[1]);
    }
    ButtonPicture_SetButton(self->arrow[0], 4, 0);
    ButtonPicture_SetButton(self->arrow[1], 5, 0);
    self->button[0] = (Part_2A0560 *)Screen_CreateButtonIcon(&self->page1, 0);
    Pane_SetRoot(self->button[0], 0);
    if (Input_IsWiiRemote(0) == 0) pos = Layout_GetPlace(0x495, 0x400E5328);
    else pos = Layout_GetPlace(0x495, 0x400E5330);
    Pane_SetPosXY(self->button[0], pos[0], pos[1]);
    self->button[1] = (Part_2A0560 *)Screen_CreateButtonIcon(&self->page0, 1);
    Pane_SetRoot(self->button[1], 0);
    if (Input_IsWiiRemote(0) == 0) pos = Layout_GetPlace(0x495, 0x400E532C);
    else pos = Layout_GetPlace(0x495, 0x400E5334);
    Pane_SetPosXY(self->button[1], pos[0], pos[1]);

    /* the two player details and the cursors */
    for (side = 0; side < 2; side++) {
        self->detail[side] = PlayerCard_CreateIn(self, Screen_GetLayer(self, 13), 0, 0, 0);
        Pane_SetRoot(PlayerCard_GetNode(self->detail[side]), 0);
        pos = Layout_GetPlace(0x495, detailPos_2A302C[side]);
        PlayerCard_SetPos(self->detail[side], pos[0], pos[1]);
        PlayerCard_SetVisible(self->detail[side], 0);
        self->detailFrame[side] = (Part_2A0560 *)CursorFrame_New(PlayerCard_GetNode(self->detail[side]), 7);
        Pane_SetRoot(self->detailFrame[side], 0);
        CursorFrame_SetStill(self->detailFrame[side], side == 0);
    }
    self->x[0] = Pane_GetX(&self->back);
    self->y[0] = Pane_GetY(&self->back);
    self->stepX[0] = 65.0f;
    self->stepY[0] = 45.0f;
    Screen_AttachNode(&self->cursorClip, Screen_GetLayer(self, 13));
    Pane_SetRoot(&self->cursorClip, 0);
    Pane_SetClipping(&self->cursorClip, 0);
    Pane_SetRectTransformed(&self->cursorClip, 1);
    {
        Rect_2A302C area;
        Pane_SetTreeRect(&self->cursorClip, Math_SetRect(&area, self->x[3] - 5.0f, self->y[3] - 5.0f,
            5.0f + (self->x[3] + 2.0f * self->stepX[3] + (s16)PlayerPlate_GetWidth()), 5.0f + (self->y[3] + 4.0f * self->stepY[3] + (s16)PlayerPlate_GetHeight())));
    }
    Screen_AttachNode(&self->cursorRoot, &self->cursorClip);
    Pane_SetRoot(&self->cursorRoot, 0);
    self->cursor[0] = (Part_2A0560 *)CursorFrame_New(&self->cursorRoot, 0);
    Pane_SetRoot(self->cursor[0], 0);
    self->cursor[0]->show(0);
    self->cursor[1] = (Part_2A0560 *)CursorFrame_New(Screen_GetLayer(self, 13), 0);
    Pane_SetRoot(self->cursor[1], 0);
    self->cursor[1]->show(0);

    if (self->benchers == 0 || self->pitchers == 0) {
        self->arrow[0]->show(0);
        self->arrow[1]->show(0);
        self->button[0]->show(0);
        self->button[1]->show(0);
    } else {
        self->arrow[0]->show(1);
        self->arrow[1]->show(1);
        self->button[0]->show(1);
        self->button[1]->show(1);
    }
    if (self->side == 0) {
        ((Part_2A0560 *)&self->page0)->show(1);
        ((Part_2A0560 *)&self->page1)->show(0);
    } else {
        ((Part_2A0560 *)&self->page0)->show(0);
        ((Part_2A0560 *)&self->page1)->show(1);
    }
    list = &self->list.item[self->picking][self->row];
    Pane_SetX(self->cursor[self->picking], self->x[self->row] + self->stepX[self->row] * ListCursor_GetColumn(list));
    Pane_SetY(self->cursor[self->picking], self->y[self->row] + self->stepY[self->row] * ListCursor_GetRow(list));
    CursorFrame_SetSizeKind(self->cursor[self->picking], 6);
    self->hasDetail = rowHasDetail_2A302C[self->row];
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Gets the player plate widget for a given section and slot on the defense practice screen. */
s32 PracticeDefenseMenu_GetPlate(u8 *arg0, int arg1, int arg2) {
    if (arg1 == 1) return *(s32 *)(arg0 + arg2 * 4 + 0x3550);
    if (arg1 == 3) return *(s32 *)(arg0 + arg2 * 4 + 0x3574);
    if (arg1 == 4) return *(s32 *)(arg0 + arg2 * 4 + 0x35B8);
    return 0;
}

/* Gets the lineup row index stored in a given section and slot of the defense practice screen. */
s32 PracticeDefenseMenu_GetLineupRow(u8 *arg0, int arg1, int arg2) {
    if (arg1 == 1 || arg1 == 2) return *(s16 *)(arg0 + arg2 * 2 + 0x3664);
    if (arg1 == 3) return *(s16 *)(arg0 + arg2 * 2 + 0x3676);
    if (arg1 == 4) return *(s16 *)(arg0 + arg2 * 2 + 0x3698);
    return 0;
}

/* Gets the player record for a lineup row on the defense practice screen. */
s32 PracticeDefenseMenu_GetPlayerData(void *arg0, s16 arg1) {
    return M2C_FIELD(Lineup_GetPlayerInRow(0, arg1), s32 *, 0xC);
}

u8 *Lineup_GetRow(s32, s16);
void *PracticeOrderMenu_Create(void *);
/* Gets the defensive position code assigned to a lineup row. */
u8 PracticeDefenseMenu_GetRowPosition(void *arg0, s16 arg1) {
    return Lineup_GetRow(0, arg1)[2];
}
#pragma cplusplus on
extern "C" {
extern s32 PracticeDefenseMenu_GetPlate(u8 *, int, int);
extern s32 PracticeDefenseMenu_GetLineupRow(u8 *, int, int);
extern s32 PracticeDefenseMenu_GetPlayerData(void *, s16);
extern u8 PracticeDefenseMenu_GetRowPosition(void *, s16);
extern void Lineup_SwapPlayers(s32, s16, s16, s32);
extern void Lineup_SwapRowPositions(s32, s16, s16, s32);
extern void PositionBadge_SetPosition(void *, u8);
}
#pragma use_lmw_stmw on
/* swaps two players, and shows the change on their cards; row 2 swaps only their positions */
extern "C" void PracticeDefenseMenu_SwapSlots(void *screen, s32 rowA, s32 entryA, s32 rowB, s32 entryB) {
    u8 *arg0 = (u8 *)screen;
    Screen_2A0560 *self = (Screen_2A0560 *)screen;
    s32 a = PracticeDefenseMenu_GetLineupRow(arg0, rowA, entryA);
    s32 b = PracticeDefenseMenu_GetLineupRow(arg0, rowB, entryB);
    if (rowA != 2 && rowB != 2) {
        Lineup_SwapPlayers(0, a, b, 0);
        ((Part_2A0560 *)PracticeDefenseMenu_GetPlate(arg0, rowA, entryA))->setPlayer((void *)PracticeDefenseMenu_GetPlayerData(arg0, a));
        ((Part_2A0560 *)PracticeDefenseMenu_GetPlate(arg0, rowB, entryB))->setPlayer((void *)PracticeDefenseMenu_GetPlayerData(arg0, b));
        if (rowA == 1 && rowB == 1) {
            Lineup_SwapRowPositions(0, a, b, 0);
            PositionBadge_SetPosition(self->position[entryA], PracticeDefenseMenu_GetRowPosition(arg0, a));
            PositionBadge_SetPosition(self->position[entryB], PracticeDefenseMenu_GetRowPosition(arg0, b));
        }
    } else {
        Lineup_SwapRowPositions(0, a, b, 0);
        PositionBadge_SetPosition(self->position[entryA], PracticeDefenseMenu_GetRowPosition(arg0, a));
        PositionBadge_SetPosition(self->position[entryB], PracticeDefenseMenu_GetRowPosition(arg0, b));
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma scheduling 750
/* Starts smoothly scrolling either the bench or minor league player grid. */
extern "C" void PracticeDefenseMenu_StartScroll(u8 *arg0, s32 arg1, f32 arg2) {
    S2A4444 *self = (S2A4444 *)arg0;
    u8 *p;
    u8 *q;
    f32 f;
    if (arg1 == 0) {
        p = ((u8 (*)[5][0x6C])(arg0 + 0x36C0))[*(s32 *)(arg0 + 0x3B04)][3];
        q = arg0 + 0x2CC0;
    } else {
        p = ((u8 (*)[5][0x6C])(arg0 + 0x36C0))[*(s32 *)(arg0 + 0x3B04)][4];
        q = arg0 + 0x2DA0;
    }
    f = Pane_GetY(q);
    self->y[arg1] = -(ListCursor_GetFirstRow(p) * (s16)PlayerPlate_GetHeight());
    self->x[arg1] = arg2 * (self->y[arg1] - f);
    self->flag[arg1] = true;
}
#pragma scheduling reset
#pragma cplusplus reset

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
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_6ECF0[56] = {
    0, 0, (void *)PracticeDefenseMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)PracticeDefenseMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PracticeDefenseMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PracticeDefenseMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)PracticeDefenseMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PracticeDefenseMenu_OnOpen, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PracticeDefenseMenu_OnClose, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
