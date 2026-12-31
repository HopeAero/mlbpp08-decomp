/* Functions from 0x00419B5C to 0x00421114 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void LifeTalkScreen_ChangeFigure(u8 *self, s32 idx);
typedef struct S41CDF4 { u32 a; u32 b; u8 c; u32 d; u8 e; u8 f; u32 g, h, i, j, k, l, m; } S41CDF4;
typedef struct S41CF84 { u8 a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, aA, aB, aC, aD, aE, aF; u32 a10; u8 a14; } S41CF84;
typedef struct VT41DCBC { u8 pad[8]; void (*f08)(void *, s32); } VT41DCBC;
typedef struct VO41DCBC { VT41DCBC *vt; } VO41DCBC;
extern void fn_1_E4D1C(void *);
#pragma cplusplus on
class VObjDel41DCBC { public: virtual void v08(s32); };
struct D6A40_Del { virtual ~D6A40_Del(); };
struct D890C_Holder { D6A40_Del *object; };
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
typedef struct S371C { int pad; int a[3]; int n; } S371C;
typedef struct VObj41C { struct VT41C *vt; u8 pad[0x2DC0 - 4]; s32 i2DC0; s32 i2DC4; } VObj41C;
struct VT41C { u8 pad[0xF0]; void (*f0)(VObj41C *, s32); };
#pragma cplusplus on
class Cls41C348 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(s32, s32); virtual void vfF4();
    virtual void vfF8(s32, s32);
};
class Cls41AD74 : public Cls41C348 { public:
    virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128();
    virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C(); virtual void vf140();
    virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154(); virtual void vf158();
    virtual void vf15C(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16C(); virtual void vf170();
    virtual void vf174(); virtual void vf178(); virtual void vf17C(); virtual void vf180(); virtual void vf184(); virtual void vf188();
    virtual void vf18C(); virtual void vf190(); virtual void vf194(); virtual void vf198(); virtual void vf19C(); virtual void vf1A0();
    virtual void vf1A4(); virtual void vf1A8();
};
class Cls41C35C { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset


typedef struct Unk41AD74 {
    u8 unk0[0x50];
    s32 unk50;
    u8 unk54[4];
} Unk41AD74;
extern s32 optionSounds41AD[5];
extern s32 lbl_1_data_134A78[];
void *SeasonScreen_Create(void *);
typedef struct S41C600 { s32 a[3]; s32 b; } S41C600;
typedef struct V41C600 { s32 x, y, z; } V41C600;
typedef struct E41C600 { V41C600 v; s32 w; } E41C600;
extern const S41C600 lbl_1_rodata_2A0C0[3];
extern const s32 pageFiles41C470[2];
extern s32 fileList41C470;
void LifeStepStack_Run(void *, void *, s32);
void *CharacterViews_Create(void *, s32);
void LifeMenu_GetBackdrop(void);
s32 LifeBackdrop_GetFile(void);
void LifeStepStack_GoNext(void *);
typedef struct S41C3 { s32 a, b, c; } S41C3;
typedef struct S41C4 { S41C3 v; s32 w; } S41C4;
typedef struct S41C2 { s32 a, b; } S41C2;
static inline void S41C2_pick(s32 *dst, S41C2 *t, s32 i) { *dst = ((s32 *)t)[i]; }
extern const Unk41AD74 lbl_1_rodata_29FF8;
typedef struct VT41AD74 { u8 pad[0x1A8]; void (*f1A8)(void *); } VT41AD74;
typedef struct VO41AD74 { VT41AD74 *vt; } VO41AD74;
void *Memory_New(u32);
void *LifeTalkScreen_Create(void *);
void LifeTalkScreen_LoadFigure(u8 *);
typedef struct S41C5 { S41C600 e[5]; } S41C5;
extern const S41C5 lbl_1_rodata_2A070;
typedef struct S41C6 { S41C3 v[5]; } S41C6;
void LifeTalkScreen_CreateFigure(u8 *);
void LifeTalkScreen_LoadFigureFiles(u8 *);
void LifeTalkScreen_BuildFigure(u8 *);
void fn_1_41CCE4(void);
void fn_1_41CCE8(void);

/* The switch in LifeTalkScreen_ShowSpeaker supplies the 33 case addresses when recovered. */

void Task_Start(void *, void *, s32);
void TalkScreen_Release(void *);
void Screen_StartBuild(void *);
s32 Life_GetAgent(void *);
s32 LifeStoryPicture_GetFile(s32);
void fn_1_230268(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
typedef struct Unk41DDA0Vt { u8 pad[0x10]; void (*fn10)(void *, s32); } Unk41DDA0Vt;
typedef struct Unk41DDA0Obj { Unk41DDA0Vt *vt; } Unk41DDA0Obj;

void SeasonScreen_Refresh(void *);
void fn_1_17308(void *);
void Screen_SetState(void *, int);
void SeasonScreen_Build(void);
extern u8 pageFiles419F5C[32];
void *Life_GetPlayerTeam(void);
void *Season_GetTeamStadium(void);
void TodayParkPicture_AddFile(void);
u16 Life_GetHistoryCount(void);
void LifeCareerRoll_Build(void *);
void Scene_HideBackground(void);
extern void LifeStepStack_GoNext(void *);
extern void LifeStepStack_GoNextOuter(void *);
extern void CharacterViews_LoadFiles(void *);
extern int CharacterViews_WaitFiles(void *);
extern void SeasonScreen_Destroy(void *, int);
void *LifeFamilyMenu_Create(void *);
void *LifeTalkCalls_New(void *);
void Pane_AddY(void *, f32);
typedef struct VT41A { u8 pad[0x10]; void (*f10)(void *, s32); } VT41A;
#pragma cplusplus on
struct C41Show { virtual void v0(); virtual void v1(); virtual void show(s32); };
#pragma cplusplus reset
typedef struct VO41A { VT41A *vt; } VO41A;
extern void Memory_Delete(void *);
void *LifeCareerRoll_Create(void *);
f32 Pane_GetY(void *);
void Pane_SetY(void *, f32);
void fn_1_41AAB8(void *, u8 *);

#pragma use_lmw_stmw on
#pragma cplusplus on
struct Del419D48 { virtual ~Del419D48(); };
struct S419D48 {
    u8 pad0[0x2C14];
    Del419D48 *p2c14, *p2c18, *p2c1c;
    u8 pad1[0x3260 - 0x2C20];
    Del419D48 *a[16][5];
    Del419D48 *b[16][5];
    Del419D48 *c[16];
    Del419D48 *d[16];
    Del419D48 *p3560, *p3564;
    u8 pad2[4];
    Del419D48 *p356c;
};
#define DEL419D48(x) if (x) { delete x; x = 0; }

#undef DEL419D48
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddEmpty(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *TodayParkPicture_New(void *);
extern "C" void TodayParkPicture_Show(void *, s32, s32);
extern "C" void *ScreenShade_Add(void *);
extern "C" void *Life_GetHistoryEntry(s32);
extern "C" u16 LifeCareerRoll_BuildLines(void *, u16, s32);
extern "C" void LifeCareerRoll_BuildStats(u8 *);
extern "C" void LifeCareerRoll_ShowStats(u8 *);
extern "C" void LifeCareerRoll_BuildEndSign(u8 *);
extern "C" void LifeCareerRoll_ShowEndSign(u8 *);

#pragma cplusplus reset
extern u32 lbl_1_data_134A70;
void *Screen_GetLayer(void *, s32);
void *Picture_AddEmpty(void *);
void Pane_SetRoot(void *, s32);
void *LifeProfileSheet_New(void *, s32);
void SeasonLayout_GetPicturePosition(f32 *, s32, u32);
void Pane_SetPosXY(void *, f32, f32);
void Math_CopyPoint(void *, void *);

#pragma cplusplus on
struct C41B { virtual void p0(); virtual void p1(); virtual void s2(s32); virtual void p3(); virtual void p4(); virtual void s5(s32); virtual void p6(); virtual void p7(); virtual void s8(f32, f32); virtual void v0(s32); virtual void v1(s32); virtual void v2(f32, f32); };
extern "C" void LifeStatsKind_Clear(void *);
extern "C" void *LifeStatsTable_New(void *, void *, void *);

extern "C" u32 rowStep41A3A8;
extern "C" s32 LifeStatsTable_GetHeight(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct C41A { virtual void v0(); virtual void v1(); virtual void v2(s32); };
extern "C" void LifeCareerRoll_BuildEndSign(u8 *arg0);

extern "C" void LifeCareerRoll_ShowEndSign(u8 *arg0);

#pragma cplusplus reset

extern void *TalkScreen_Create(void *);
extern void PanelHolder_Init(void *, int);
extern void HelpBoxHolder_Init(void *, int);
extern void LifePlayerBoxHolder_Init(void *, int);
extern void Picture_Create(void *);
extern void Pane_Create(void *);
extern void LifeStepStack_Create(s32 *);
extern void LifeStepStack_SetOwner(int *, int);
extern void LifeStoryPictureHolder_Init(int *, int);
extern void LifeBackdropHolder_Init(int *, int);
extern void LifeTalkFaceHolder_Init(int *, int);
extern void LifeNamePlateHolder_Init(int *, int);
extern void LifePortraitFrameHolder_Init(int *, int);
extern void BigTextHolder_Init(int *, int);
extern u8 lbl_1_data_134C80[];

extern void LifeStatus_ReleaseTeam(void);
extern int LifeStepStack_Destroy(int, int);
extern void Pane_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void *LifeStoryPictureHolder_Destroy(void *, int);
extern void *LifeBackdropHolder_Destroy(void *, int);
extern void *LifeTalkFaceHolder_Destroy(void *, int);
extern void *LifeNamePlateHolder_Destroy(void *, int);
extern void LifePlayerBoxHolder_Destroy(void *, int);
extern void *LifePortraitFrameHolder_Destroy(void *, int);
extern void HelpBoxHolder_Destroy(void *, int);
extern void *BigTextHolder_Destroy(void *, int);
extern void PanelHolder_Destroy(void *, int);
extern void TalkScreen_Destroy(void *, int);

extern u8 lbl_1_bss_1D580[8];
void LifeStatus_ReleaseTeam(void);

#pragma cplusplus on
#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset

void LifeTalkInserts_New(void *, s32, s32);
void *LifeTalkCalls_New(void *);
void *SpeechWindows_New(void *);
void SpeechWindows_SetScreen(void *, void *, s32);
void Pane_AddY(void *, f32);

extern void *SeasonMessage_Add(void *, s32, s32, s32, s32);
extern void TextWindow_SetCursorEnabled(void *, s32);
extern void TextWindow_SetPosXY(void *, f32, f32);
extern void TextWindow_SetLineHeight(void *, s32, void *);
extern s16 *Layout_GetPlace(s32, s32);
void *SeasonMessage_Add(void *, s32, s32, s32, s32);
void TextWindow_SetCursorEnabled(void *, s32);
void TextWindow_SetPosXY(void *, f32, f32);
void TextWindow_SetLineHeight(void *, s32, void *);
s16 *Layout_GetPlace(s32, s32);

/* A screen position packed as x in the high half and y in the low half. */
typedef struct PackedPos {
    s16 x;
    s16 y;
} PackedPos;

extern void *CharacterViews_GetView(void *, s32);
extern void *LifePortraitFrameHolder_Get(void *);
extern u8 Player_GetRecordTeam(void *);
extern void Player_SetRecordTeam(void *, s32);

void PackedDate_Clear(u32 *arg0);
void LifeContactInfo_Clear(u8 *self);

typedef void (*Fn41C31C)(VObj41C *, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset
extern void fn_1_41C318(void);

#pragma cplusplus on

extern "C" s32 LifeSeason_GetDayPart(void);
extern "C" void *Life_GetHouse(void);
extern "C" s32 LifeBackdrop_FindHouse(void *, s32);
extern "C" void LifeBackdrop_SetPicture(void *, s32);
extern "C" void LifeStoryPicture_SetPicture(void *, s32);
extern "C" void *LifeStoryPictureHolder_Get(void *);
extern "C" void *LifeBackdropHolder_Get(void *);

#pragma cplusplus reset

#pragma c99 on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma c99 reset

extern void LifeStepStack_Run(void *, void *, s32);
extern void *CharacterViews_Create(void *, s32);
extern void LifeMenu_GetBackdrop(void);
extern s32 LifeBackdrop_GetFile(void);
extern const S41C600 lbl_1_rodata_2A0C0[3];
extern const s32 pageFiles41C470[2];
extern s32 fileList41C470;
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma dont_inline on
typedef struct { u8 b[0xE4]; } R41C88C;
int CharacterView_SetVisible();
#pragma cplusplus on
class V41C88C { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4C();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual void p5C();
    virtual void p60();
    virtual void p64();
    virtual void p68();
    virtual void p6C();
    virtual void p70();
    virtual void p74();
    virtual void p78();
    virtual void p7C();
    virtual void p80();
    virtual void p84();
    virtual void p88();
    virtual void p8C();
    virtual void p90();
    virtual void p94();
    virtual void p98();
    virtual void p9C();
    virtual void pA0();
    virtual void pA4();
    virtual void pA8();
    virtual void pAC();
    virtual void pB0();
    virtual void pB4();
    virtual void pB8();
    virtual void pBC();
    virtual void pC0();
    virtual void pC4();
    virtual void pC8();
    virtual void pCC();
    virtual void pD0();
    virtual void pD4();
    virtual void pD8();
    virtual void pDC();
    virtual void pE0();
    virtual void pE4();
    virtual void pE8();
    virtual void pEC();
    virtual void pF0();
    virtual void pF4();
    virtual void pF8();
    virtual void pFC();
    virtual void p100();
    virtual void p104();
    virtual void p108();
    virtual void p10C();
    virtual void p110();
    virtual void p114();
    virtual void p118();
    virtual void p11C();
    virtual void p120();
    virtual void p124();
    virtual void p128();
    virtual void p12C();
    virtual void p130();
    virtual void p134();
    virtual void p138();
    virtual void p13C();
    virtual void p140();
    virtual void p144();
    virtual void p148();
    virtual void p14C();
    virtual void p150();
    virtual void p154();
    virtual void p158();
    virtual void p15C();
    virtual void p160();
    virtual void p164();
    virtual void p168();
    virtual void p16C();
    virtual void p170();
    virtual void p174();
    virtual void p178();
    virtual void p17C();
    virtual void p180();
    virtual void p184();
    virtual void p188();
    virtual void p18C();
    virtual void p190();
    virtual void p194();
    virtual void p198();
    virtual void p19C();
    virtual void p1A0();
    virtual void v1A4(void *, void *);
};
extern "C" {
void *CharacterViews_GetView(void *, s32);
void Player_Create(void *);
void Player_Destroy(void *, s32);
void *PlayerTable_GetById(u16);
void Player_Unpack(void *, void *);
s32 Life_GetPlayerId(void);
u8 *LifeSeason_GetTeamState(void);
s32 LifeSeason_GetOakley(void);
s32 Roster_IsPlayerInMajors(u16);
u8 Player_GetRecordTeam(void *);
void Player_SetLevel(void *, u32);
void Player_SetRecordTeam(void *, s32);
void CharacterView_SetPose(void *, s32, void *);
s32 fn_1_16EA4(void *);
void Player_SetSkinColor(void *, s32);
void Player_SetUniformNumber(void *, s32);
void *MessageQueue_GetDetails(void *);
void *SeasonMessage_GetQueue(void);
}

#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern s32 Life_GetPlayerId(void);
extern void *PlayerTable_GetById(u16);
extern void *Season_GetMode(void);
extern u8 Season_GetTeamOfPlayer(u16);
extern s32 Life_GetShownCondition(void);
extern u8 Life_GetConditionTrend(void);
extern s32 Roster_IsPlayerInMajors(u16);
extern u8 Life_GetEnergy(void);
extern u8 Life_GetFatigue(void);
extern s32 Life_GetMoney(void);
extern void *Season_GetCalendar(void);
extern s32 Season_GetYear(void *);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
extern s32 Season_GetWeekday(void *);
extern struct S1D550 lbl_1_bss_1D550;
extern void LifeStatus_Copy(S41CDF4 *dst, const S41CDF4 *src);
#pragma cplusplus on
class V41CCEC { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 v8(); };

#pragma cplusplus reset

typedef struct S1D550 { u8 pad0[4]; u32 unk4; u8 pad8[9]; u8 unk11; u8 pad12[0x1E]; } S1D550;
extern S1D550 lbl_1_bss_1D550;
s32 Season_GetClubId(u32);
u8 Player_GetRecordTeam(void *);
u8 *Life_GetOldTeamState(void);
void TeamStaffLook_Copy(S41CF84 *dst, const S41CF84 *src);
void Player_SetLevel(void *, u32);
void Player_SetRecordTeam(void *, s32);

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

extern void LifeStepStack_GoNext(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus on

extern "C" void *LifePortraitFrameHolder_Get(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

s32 mainFile41D = 4011;
static s32 itemFile41D = 4012;
static s32 tabFile41D = 4015;
static s32 digitFile41D = 4013;
static s32 helpFile41D = 4053;
s32 frameFile41D = 836;
static s32 faceFile41D = 3994;
static s32 commonFile41D = 1110;
s32 screenFiles41D[11] = { 31, 1607 };
u32 backTex41D = 0x40000448;
u32 frameTex41D = 0x4004A35C;
static u32 rowPos41D[3] = { 0x400000A4, 0x400000A8, 0x400000AC };
static u32 linePos41D[6] = { 0x400000B4, 0x400000B8, 0x400000BC, 0x400000B4, 0x400000B8, 0x400000BC };
static u32 tabsPos41D = 0x400000B0;
static u32 titlePos41D = 0x400000C4;
static u32 tabPos41D[2] = { 0x40000050, 0x40000054 };
static u32 leftPos41D = 0x4000006C;
static u32 middlePos41D = 0x40000070;
static u32 rightPos41D = 0x40000084;
static u32 sidePos41D = 0x40000088;
static u32 digitPos41D[4] = { 0x40000070, 0x40000078, 0x40000080, 0x40000088 };
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
/* Creates the screen where the family of a real player is set. */
void *LifeFamilyMenu_New(void *arg0) {
    void *p = Memory_New(0x3160);
    if (p != 0) {
        p = LifeFamilyMenu_Create(p);
    }
    if (p == 0) return 0;
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_134ED8[];
void __construct_array(void *, void *, void *, s32, s32);
void LifeFamilyCardHolder_InitNull(int *);
void *LifeFamilyCardHolder_Destroy(void *, int);
void LifeFacePickerHolder_Init(int *, int);
void LifeDateFrameHolder_Init(int *, int);
/* Starts the screen where the family of a real player is set. */
void *LifeFamilyMenu_Create(void *arg) {
    u8 *arg0 = (u8 *)arg;
    u8 *end, *p;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_134ED8);
    Math_ClearVec4(arg0 + 0x2BD0);
    Math_ClearVec4(arg0 + 0x2BE0);
    p = arg0 + 0x2BF0;
    end = arg0 + 0x2C50;
    do { Math_ClearVec4(p); p += 0x10; } while (p < end);
    p = end;
    end = arg0 + 0x2C80;
    do { Math_ClearVec4(p); p += 0x10; } while (p < end);
    p = end;
    end = arg0 + 0x2D20;
    do { Math_ClearVec4(p); p += 0x10; } while (p < end);
    p = end;
    end = arg0 + 0x2D80;
    do { Math_ClearVec4(p); p += 0x10; } while (p < end);
    p = end;
    end = arg0 + 0x2DE0;
    do { Math_ClearVec4(p); p += 0x10; } while (p < end);
    p = end;
    end = arg0 + 0x2F60;
    do { Math_ClearVec4(p); p += 0x10; } while (p < end);
    ListCursor_Create(end);
    ListCursor_Create(arg0 + 0x2FCC);
    ListCursor_Create(arg0 + 0x3038);
    ListCursor_Create(arg0 + 0x30A4);
    *(s32 *)(arg0 + 0x3110) = 0;
    *(s32 *)(arg0 + 0x3124) = 0;
    *(s32 *)(arg0 + 0x3128) = 0;
    *(s32 *)(arg0 + 0x312C) = 0;
    *(s32 *)(arg0 + 0x3130) = 0;
    LifeDateFrameHolder_Init((int *)(arg0 + 0x3134), 0);
    LifeFacePickerHolder_Init((int *)(arg0 + 0x3138), 0);
    __construct_array(arg0 + 0x313C, LifeFamilyCardHolder_InitNull, LifeFamilyCardHolder_Destroy, 4, 6);
    return arg0;
}

extern void LifeFamilyCardHolder_Init(int *, int);
extern void *LifeFamilyCardHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *LifeFacePickerHolder_Destroy(void *, int);
extern void *LifeDateFrameHolder_Destroy(void *, int);
extern void ListCursor_Destroy(void *, s32);
extern void SeasonScreen_Init(void *);
extern s32 NamePool_New(void *);
extern s32 Life_GetFamilyMember(u16);
extern void LifeFamilyMenu_CountChildren(void *);
extern void *LifeFamilyMenu_Create(void *);
/* Leaves empty the place for the card of a person of the family. */
void LifeFamilyCardHolder_InitNull(int *arg0) {
    LifeFamilyCardHolder_Init(arg0, 0);
}

/* Deletes the screen where the family of a real player is set. */
void *LifeFamilyMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x313C, LifeFamilyCardHolder_Destroy, 4, 6);
        LifeFacePickerHolder_Destroy((u8 *)arg0 + 0x3138, -1);
        LifeDateFrameHolder_Destroy((u8 *)arg0 + 0x3134, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x30A4, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x3038, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2FCC, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2F60, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Takes the six persons of the family and gets ready to invent names. */
void LifeFamilyMenu_Init(u8 *arg0) {
    u32 i;
    SeasonScreen_Init(arg0);
    if (*(s32 *)(arg0 + 0x3110) == 0) {
        *(s32 *)(arg0 + 0x3110) = NamePool_New(arg0);
        arg0[0x2BBC] = 0;
        arg0[0x2BBD] = 1;
        arg0[0x2BBE] = 0;
        arg0[0x2BBF] = 0;
        arg0[0x2BC0] = 0;
        arg0[0x2BC1] = 0;
        for (i = 0; i < 6; i++) {
            *(s32 *)(arg0 + 0x2B98 + (u16)i * 4) = Life_GetFamilyMember(i);
        }
        LifeFamilyMenu_CountChildren(arg0);
    }
}

#pragma cplusplus on
/* Frees everything the screen where the family of a real player is set built. */
extern "C" void LifeFamilyMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel41DCBC *p = *(VObjDel41DCBC **)(self + 0x3124);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel41DCBC **)(self + 0x3124) = 0;
    }
    p = *(VObjDel41DCBC **)(self + 0x3128);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel41DCBC **)(self + 0x3128) = 0;
    }
    p = *(VObjDel41DCBC **)(self + 0x312C);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel41DCBC **)(self + 0x312C) = 0;
    }
    p = *(VObjDel41DCBC **)(self + 0x3130);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel41DCBC **)(self + 0x3130) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

void fn_1_14348(void *);
s32 Scene_GetPrevious(void);
void LifeFamilyMenu_FillDefaults(void *);
void LifeFamilyMenu_BuildParts(void *);
void Screen_SetState(void *, int);
void SeasonScreen_Build(void);
void Screen_Update(void *);
void LifeFamilyMenu_UpdateOk(void *);
void LifeFamilyMenu_UpdateDate(void *);
void LifeFamilyMenu_UpdateFacePicker(void *);
void LifeFamilyMenu_UpdateWifeRow(void *);
void LifeFamilyMenu_UpdateChildRows(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void ListCursor_SetIndex(void *, s32);
void CursorFrame_SetStill(void *, s32);
void LifeFamilyMenu_ShowDateNumbers(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
extern u16 lbl_1_bss_1D588;
#pragma cplusplus on
class VObj41F350 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
void LifeFamilyMenu_PlaceCursors(u8 *);
#pragma cplusplus on
class Unk41DDA0Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void fn_1_14348(void *);
/* Hides the cursor while the screen where the family of a real player is set comes in. */
extern "C" void LifeFamilyMenu_OnEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(Unk41DDA0Cls **)(arg0 + 0x3124))->vf10(0);
}

void SeasonScreen_Refresh(void *);
/* Ends the entrance of the screen of the family; the cursor appears with the first frame. */
extern "C" void LifeFamilyMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Unk41DDA0Cls **)(arg0 + 0x3124))->vf10(0);
}

void fn_1_17308(void *);
/* Hides the cursor when the screen where the family of a real player is set leaves. */
extern "C" void LifeFamilyMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(Unk41DDA0Cls **)(arg0 + 0x3124))->vf10(0);
}

#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
/* Asks for the files of the screen where the family of a real player is set. */
void LifeFamilyMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), screenFiles41D, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen where the family of a real player is set when its files are in. */
void LifeFamilyMenu_BuildStep(void *arg0) {
    SeasonScreen_Build();
    Scene_GetManager();
    if (Scene_GetPrevious() == 0x144) {
        LifeFamilyMenu_FillDefaults(arg0);
    }
    LifeFamilyMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

/* Runs one frame of the screen of the family, by the part that has the buttons. */
void LifeFamilyMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (arg0[0x2BBC] != 0) {
        LifeFamilyMenu_UpdateOk(arg0);
    } else if (arg0[0x2BC1] != 0) {
        LifeFamilyMenu_UpdateDate(arg0);
    } else if (arg0[0x2BBE] != 0) {
        LifeFamilyMenu_UpdateFacePicker(arg0);
    } else if (arg0[0x2BBD] != 0) {
        LifeFamilyMenu_UpdateWifeRow(arg0);
    } else {
        LifeFamilyMenu_UpdateChildRows(arg0);
    }
    LifeFamilyMenu_PlaceCursors((u8 *)arg0);
}

/* Counts the boys and the girls of the family. */
void LifeFamilyMenu_CountChildren(void *arg0) {
    u8 *p = arg0;
    u32 i;
    *(u16 *)(p + 0x2BB4) = 0;
    *(u16 *)(p + 0x2BB6) = 0;
    for (i = 0; i < 6; i++) {
        if (*(s32 *)Life_GetFamilyMember(i) == 2) {
            (*(u16 *)(p + 0x2BB6))++;
        }
    }
    for (i = 0; i < 6; i++) {
        if (*(s32 *)Life_GetFamilyMember(i) == 1) {
            (*(u16 *)(p + 0x2BB4))++;
        }
    }
    *(u16 *)(p + 0x2BB0) = (*(u16 *)(p + 0x2BB4) + *(u16 *)(p + 0x2BB6)) + 1;
    if (*(u16 *)(p + 0x2BB4) + *(u16 *)(p + 0x2BB6) == 0) {
        p[0x2BC0] = 1;
    }
}
#pragma function_align 4
typedef struct {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
} Date41E064;
typedef struct {
    Date41E064 date;
    s32 v[5];
} D41E064;
typedef struct {
    s32 type;
    u8 pad4[0x18];
    u8 b1c;
    u8 b1d;
} E41E064;
typedef struct {
    u8 p0[0x2B98];
    E41E064 *p[6];
    u16 n2bb0;
    u16 n2bb2;
    u16 n2bb4;
    u16 n2bb6;
    u16 n2bb8;
    u8 p1[0x3110 - 0x2BBA];
    void *p3110;
} S41E064;
static inline Date41E064 Fix41E064(Date41E064 t, S41E064 *self, s32 month, s32 day) {
    u16 lim = 0x7D8 - (t.year + 0x76C);
    if (self->n2bb8 < lim && self->n2bb8 != 0) t.year = 0x6C - self->n2bb8;
    t.month = month;
    t.day = day;
    return t;
}
extern void NamePool_PickPitchName(void *, s32, void *);
/* Gives the family its first birth dates, faces and names. */
void LifeFamilyMenu_FillDefaults(void *self_) {
    void LifeFamilyMenu_SortChildren(void *);
    void LifeFamilyMenu_MixSkin(void *arg0);
    void LifeFamilyMenu_CalcChildAgeLimit(u8 *self);
    void PackedDate_Copy(s32 *arg0, s32 *arg1);
    s32 NamePool_IsReady(void *arg0);
    S41E064 *self = (S41E064 *)self_;
    D41E064 d;
    s32 n;
    u16 i;
    PackedDate_Clear((u32 *)&d);
    d.v[0] = 0;
    d.v[1] = 0;
    d.v[2] = 0;
    d.v[3] = 0;
    d.v[4] = 0;
    d.date.year = 0x53;
    d.date.month = 7;
    d.date.day = 0x1D;
    PackedDate_Copy((s32 *)((u8 *)self->p[0] + 0x18), (s32 *)&d);
    LifeFamilyMenu_CalcChildAgeLimit((u8 *)self);
    d.date.year = 0x67;
    d.date = Fix41E064(d.date, self, 2, 5);
    PackedDate_Copy((s32 *)((u8 *)self->p[1] + 0x18), (s32 *)&d);
    d.date.year = 0x68;
    d.date = Fix41E064(d.date, self, 4, 0xC);
    PackedDate_Copy((s32 *)((u8 *)self->p[2] + 0x18), (s32 *)&d);
    d.date.year = 0x69;
    d.date = Fix41E064(d.date, self, 7, 0xD);
    PackedDate_Copy((s32 *)((u8 *)self->p[3] + 0x18), (s32 *)&d);
    d.date.year = 0x6A;
    d.date.month = 9;
    d.date.day = 0x14;
    PackedDate_Copy((s32 *)((u8 *)self->p[4] + 0x18), (s32 *)&d);
    d.date.year = 0x6B;
    d.date.month = 0xC;
    d.date.day = 0xD;
    PackedDate_Copy((s32 *)((u8 *)self->p[5] + 0x18), (s32 *)&d);
    self->p[0]->b1c = 0;
    LifeFamilyMenu_MixSkin(self);
    self->p[0]->b1d = 0;
    n = 0;
    if (self->n2bb4 != 0) {
        for (i = 1; i <= self->n2bb4; i++)
            self->p[i]->b1d = n++;
    }
    n = 0;
    if (self->n2bb6 != 0) {
        for (i = 1; i <= self->n2bb6; i++)
            self->p[i + self->n2bb4]->b1d = n++;
    }
    LifeFamilyMenu_SortChildren(self);
    if (NamePool_IsReady(self->p3110) != 0) {
        for (i = 0; i < self->n2bb0; i++) {
            if (self->p[i]->type == 2 || self->p[i]->type == 3) {
                NamePool_PickPitchName(self->p3110, 0, d.v);
            } else if (self->p[i]->type == 1) {
                NamePool_PickPitchName(self->p3110, 1, d.v);
            }
            memcpy((u8 *)self->p[i] + 4, d.v, 0x14);
        }
    }
}

#pragma function_align reset


/* Tells whether the names to choose from are loaded. */
s32 NamePool_IsReady(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x38) - 2) == 0;
}
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma opt_common_subs off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V41E3C8;
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
typedef struct { u8 pad0[0x2D80]; V41E3C8 line[6]; V41E3C8 digit[6][4]; } Places41E3C8;
/* reads the places of the pictures of the screen and works out the rows that are not in the file */
extern "C" void LifeFamilyMenu_CalcPlaces(u8 *self)
{
    V41E3C8 a;
    V41E3C8 b;
    V41E3C8 c;
    V41E3C8 d;
    V41E3C8 at;
    V41E3C8 step;
    u32 k;
    u32 i;
    u32 m;
    u32 j;

    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Math_ClearVec4(&at);
    Math_ClearVec4(&step);
    Layout_LoadPoint(self + 0x2BD0, mainFile41D, titlePos41D);
    Layout_LoadPoint(&a, mainFile41D, rowPos41D[0]);
    Layout_LoadPoint(&b, mainFile41D, rowPos41D[1]);
    Layout_LoadPoint(&c, mainFile41D, rowPos41D[2]);
    Math_CopyVec4_F118(self + 0x2BF0, &a);
    {
        V41E3C8 t;
        Vec_Subtract(&t, &c, &b);
        Math_CopyVec4_F118(&step, &t);
    }
    Math_CopyVec4_F118(&at, &b);
    for (i = 1; i < 6; i++) {
        Math_CopyVec4_F118(self + (u16)i * 0x10 + 0x2BF0, &at);
        at.y += step.y;
    }
    Layout_LoadPoint(&b, itemFile41D, leftPos41D);
    Layout_LoadPoint(&c, itemFile41D, middlePos41D);
    Layout_LoadPoint(&d, itemFile41D, rightPos41D);
    {
        V41E3C8 t;
        Vec_Add(&t, self + 0x2BF0, &b);
        Math_CopyVec4_F118(self + 0x2C50, &t);
    }
    {
        V41E3C8 t;
        Vec_Add(&t, self + 0x2BF0, &c);
        Math_CopyVec4_F118(self + 0x2C60, &t);
    }
    {
        V41E3C8 t;
        Vec_Add(&t, self + 0x2BF0, &d);
        Math_CopyVec4_F118(self + 0x2C70, &t);
    }
    step.x = d.x - c.x;
    step.y = *(f32 *)(self + 0x2C14) - *(f32 *)(self + 0x2C04);
    {
        V41E3C8 t;
        Vec_Add(&t, self + 0x2C00, &c);
        Math_CopyVec4_F118(&at, &t);
    }
    for (i = 0; i < 10; i++) {
        Math_CopyVec4_F118(self + (u16)i * 0x10 + 0x2C80, &at);
        at.x += step.x;
        if ((u16)i % 2 == 1) {
            at.x = *(f32 *)(self + 0x2C00) + c.x;
            at.y += step.y;
        }
    }
    Layout_LoadPoint(&a, tabFile41D, tabPos41D[0]);
    Layout_LoadPoint(&b, tabFile41D, tabPos41D[1]);
    Layout_LoadPoint(self + 0x2BE0, mainFile41D, tabsPos41D);
    {
        V41E3C8 t;
        Vec_Add(&t, &a, self + 0x2BE0);
        Math_CopyVec4_F118(&at, &t);
    }
    {
        V41E3C8 t;
        Vec_Subtract(&t, &b, &a);
        Math_CopyVec4_F118(&step, &t);
    }
    for (i = 0; i < 6; i++) {
        Math_CopyVec4_F118(self + (u16)i * 0x10 + 0x2D20, &at);
        at.x += step.x;
    }
    for (k = 0; k < 6; k++) {
        Layout_LoadPoint(&((Places41E3C8 *)self)->line[(u16)k], mainFile41D, linePos41D[(u16)k]);
    }
    for (m = 0; m < 6; m++) {
        for (j = 0; j < 4; j++) {
            V41E3C8 t;
            Layout_LoadPoint(&at, digitFile41D, digitPos41D[(u16)j]);
            Vec_Add(&t, &at, &((Places41E3C8 *)self)->line[(u16)m]);
            Math_CopyVec4_F118(&((Places41E3C8 *)self)->digit[(u16)m][(u16)j], &t);
        }
    }
}
#pragma opt_common_subs reset
#pragma ppc_iro_level reset
#pragma cplusplus reset


/* Copies a date kept in a few bits. */
void PackedDate_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_C7D34(void *, s32);
extern void fn_1_C7D3C(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void fn_1_C7D24(void *, s32);
extern void fn_1_C7D2C(void *, s32);
#pragma scheduling on
/* Prepares the four choices: the wife's row, the faces, the children's rows and the digits of a date. */
void LifeFamilyMenu_InitCursors(void *arg0) {
    u8 *p = arg0;

    ListCursor_SetOrientation(p + 0x2F60, 1);
    fn_1_C7D34(p + 0x2F60, 0);
    fn_1_C7D3C(p + 0x2F60, 0);
    ListCursor_SetCount(p + 0x2F60, 3);
    ListCursor_SetColumns(p + 0x2F60, 3);
    ListCursor_SetIndex(p + 0x2F60, 0);

    ListCursor_SetOrientation(p + 0x2FCC, 1);
    fn_1_C7D34(p + 0x2FCC, 0);
    fn_1_C7D3C(p + 0x2FCC, 0);
    ListCursor_SetCount(p + 0x2FCC, 6);
    ListCursor_SetColumns(p + 0x2FCC, 6);
    ListCursor_SetIndex(p + 0x2FCC, 0);

    if (p[0x2BC0] == 0) {
        *(u16 *)(p + 0x2BB2) = (*(u16 *)(p + 0x2BB0) - 1) * 2;
        ListCursor_SetOrientation(p + 0x3038, 1);
        fn_1_C7D24(p + 0x3038, 1);
        fn_1_C7D2C(p + 0x3038, 1);
        ListCursor_SetCount(p + 0x3038, *(u16 *)(p + 0x2BB2));
        ListCursor_SetColumns(p + 0x3038, 2);
        ListCursor_SetIndex(p + 0x3038, 0);
    }

    ListCursor_SetOrientation(p + 0x30A4, 1);
    fn_1_C7D34(p + 0x30A4, 0);
    fn_1_C7D3C(p + 0x30A4, 0);
    ListCursor_SetCount(p + 0x30A4, 6);
    ListCursor_SetColumns(p + 0x30A4, 6);
    ListCursor_SetIndex(p + 0x30A4, 0);
}
#pragma scheduling reset

extern void LifeFamilyMenu_InitCursors(void *);
extern void LifeFamilyMenu_CalcPlaces(u8 *);
extern void LifeFamilyMenu_BuildBack(void *);
extern void LifeFamilyMenu_BuildOkButton(void *);
extern void LifeFamilyMenu_BuildCards(void *);
extern void LifeFamilyMenu_BuildDateFrame(void *);
extern void LifeFamilyMenu_BuildFacePicker(void *);
extern void LifeFamilyMenu_BuildDateNumbers(void *);
extern void LifeFamilyMenu_BuildCursors(void *);
/* Builds the parts of the screen of the family. */
void LifeFamilyMenu_BuildParts(void *arg0) {
    LifeFamilyMenu_InitCursors(arg0);
    LifeFamilyMenu_CalcPlaces(arg0);
    LifeFamilyMenu_BuildBack(arg0);
    LifeFamilyMenu_BuildOkButton(arg0);
    LifeFamilyMenu_BuildCards(arg0);
    LifeFamilyMenu_BuildDateFrame(arg0);
    LifeFamilyMenu_BuildFacePicker(arg0);
    LifeFamilyMenu_BuildDateNumbers(arg0);
    LifeFamilyMenu_BuildCursors(arg0);
}

#pragma cplusplus on
extern "C" void Picture_Load(void *, u32, u32);
/* Adds the picture behind the screen of the family. */
extern "C" void LifeFamilyMenu_BuildBack(void *arg0) {
    Unk41DDA0Cls *obj = (Unk41DDA0Cls *)Picture_AddEmpty(Screen_GetLayer(arg0, 8));
    *(Unk41DDA0Cls **)((u8 *)arg0 + 0x312C) = obj;
    Picture_Load(obj, mainFile41D, backTex41D);
    (*(Unk41DDA0Cls **)((u8 *)arg0 + 0x312C))->vf10(1);
}

extern "C" void Pane_SetPos(void *, void *);
/* Adds the button that accepts the family. */
extern "C" void LifeFamilyMenu_BuildOkButton(void *arg0) {
    Unk41DDA0Cls *obj = (Unk41DDA0Cls *)Picture_AddEmpty(Screen_GetLayer(arg0, 8));
    *(Unk41DDA0Cls **)((u8 *)arg0 + 0x3130) = obj;
    Picture_Load(obj, frameFile41D, frameTex41D);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x3130), (u8 *)arg0 + 0x2BD0);
    (*(Unk41DDA0Cls **)((u8 *)arg0 + 0x3130))->vf10(1);
}

extern "C" void *LifeFamilyCard_New(void *, s32);
extern "C" void LifeFamilyCardHolder_Set(void *, void *);
extern "C" void *LifeFamilyCardHolder_Get(void *);
#pragma cplusplus on
/* Adds a card for each person of the family. */
extern "C" void LifeFamilyMenu_BuildCards(void *arg0) {
    u8 *slot;
    u16 i;
    u8 *base = (u8 *)arg0;
    for (i = 0; i < *(u16 *)(base + 0x2BB0); i++) {
        slot = base + 0x313C + i * 4;
        LifeFamilyCardHolder_Set(slot, LifeFamilyCard_New(Screen_GetLayer(arg0, 8), *(s32 *)(base + 0x2B98 + i * 4)));
        Pane_SetPos(LifeFamilyCardHolder_Get(slot), base + 0x2BF0 + i * 0x10);
        ((Unk41DDA0Cls *)LifeFamilyCardHolder_Get(slot))->vf10(1);
    }
}

#pragma cplusplus on
extern "C" void *LifeFamilyPanel_New(void);
extern "C" void LifeDateFrameHolder_Set(void *, void *);
extern "C" void *LifeDateFrameHolder_Get(void *);
#pragma cplusplus on
/* Adds the frame of the birth date that is being changed. */
extern "C" void LifeFamilyMenu_BuildDateFrame(void *arg0) {
    u8 *base = (u8 *)arg0;
    Screen_GetLayer(arg0, 10);
    LifeDateFrameHolder_Set(base + 0x3134, LifeFamilyPanel_New());
    Pane_SetPos(LifeDateFrameHolder_Get(base + 0x3134), base + 0x2D80);
    ((Unk41DDA0Cls *)LifeDateFrameHolder_Get(base + 0x3134))->vf10(0);
}
extern "C" int NumberSpinner_SetValue();
extern "C" int SeasonNumberSpinner_SetValueRange();
extern "C" s32 fn_1_404828(...);
extern "C" int NumberSpinner_GetNode();
extern "C" s32 NumberSpinner_New(...);
typedef struct { u32 year : 8; u32 month : 4; u32 day : 5; u32 rest : 15; } Date41EB28;
class Obj41EB28 { public: virtual void vf08(); virtual void vf0c(); virtual void vf10(s32); };
/* Adds the four numbers of a birth date: year, month, day and age. */
extern "C" void LifeFamilyMenu_BuildDateNumbers(void *self_) {
    u8 *self = (u8 *)self_;
    Date41EB28 date;
    ((void (*)(Date41EB28 *))PackedDate_Clear)(&date);
    ((void (*)(Date41EB28 *, void *))PackedDate_Copy)(&date, *(u8 **)(self + 0x2B98) + 0x18);
    *(s32 *)(self + 0x3114) = ((s32 (*)(void *, void *, s32, s32, s32))NumberSpinner_New)(self, Screen_GetLayer(self, 0xD), 4, 0, 0);
    Pane_SetRoot((void *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3114)), 0);
    Pane_SetPos((void *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3114)), self + 0x2E10);
    ((Obj41EB28 *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3114)))->vf10(0);
    ((void (*)(s32, s32))fn_1_404828)(*(s32 *)(self + 0x3114), 1);
    ((void (*)(s32, s32, s32))SeasonNumberSpinner_SetValueRange)(*(s32 *)(self + 0x3114), 0x7D7, 0x76C);
    ((void (*)(s32, s32))NumberSpinner_SetValue)(*(s32 *)(self + 0x3114), date.year + 0x76C);
    *(s32 *)(self + 0x3118) = ((s32 (*)(void *, void *, s32, s32, s32))NumberSpinner_New)(self, Screen_GetLayer(self, 0xD), 2, 0, 0);
    Pane_SetRoot((void *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3118)), 0);
    Pane_SetPos((void *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3118)), self + 0x2E00);
    ((Obj41EB28 *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3118)))->vf10(0);
    ((void (*)(s32, s32, s32))SeasonNumberSpinner_SetValueRange)(*(s32 *)(self + 0x3118), 0xC, 1);
    ((void (*)(s32, s32))NumberSpinner_SetValue)(*(s32 *)(self + 0x3118), date.month);
    ((void (*)(s32, s32))fn_1_404828)(*(s32 *)(self + 0x3118), 1);
    *(s32 *)(self + 0x311C) = ((s32 (*)(void *, void *, s32, s32, s32))NumberSpinner_New)(self, Screen_GetLayer(self, 0xD), 2, 0, 0);
    Pane_SetRoot((void *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x311C)), 0);
    Pane_SetPos((void *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x311C)), self + 0x2DF0);
    ((Obj41EB28 *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x311C)))->vf10(0);
    ((void (*)(s32, s32, s32))SeasonNumberSpinner_SetValueRange)(*(s32 *)(self + 0x311C), 0x1F, 1);
    ((void (*)(s32, s32))NumberSpinner_SetValue)(*(s32 *)(self + 0x311C), date.day);
    ((void (*)(s32, s32))fn_1_404828)(*(s32 *)(self + 0x311C), 1);
    *(s32 *)(self + 0x3120) = ((s32 (*)(void *, void *, s32, s32, s32))NumberSpinner_New)(self, Screen_GetLayer(self, 0xD), 2, 0, 0);
    Pane_SetRoot((void *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3120)), 0);
    Pane_SetPos((void *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3120)), self + 0x2DE0);
    ((Obj41EB28 *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3120)))->vf10(0);
    ((void (*)(s32, s32, s32))SeasonNumberSpinner_SetValueRange)(*(s32 *)(self + 0x3120), 0x2D, 0x19);
    ((void (*)(s32, s32))NumberSpinner_SetValue)(*(s32 *)(self + 0x3120), 0x7D7 - (date.year + 0x76C));
    ((void (*)(s32, s32))fn_1_404828)(*(s32 *)(self + 0x3120), 1);
}


#pragma cplusplus on
extern "C" void *LifeFacePicker_New(void);
extern "C" void LifeFacePickerHolder_Set(void *, void *);
extern "C" void *LifeFacePickerHolder_Get(void *);
/* Adds the strip with the six faces of the wife. */
extern "C" void LifeFamilyMenu_BuildFacePicker(void *arg0) {
    u8 *base = (u8 *)arg0;
    Screen_GetLayer(arg0, 11);
    LifeFacePickerHolder_Set(base + 0x3138, LifeFacePicker_New());
    Pane_SetPos(LifeFacePickerHolder_Get(base + 0x3138), base + 0x2BE0);
    ((Unk41DDA0Cls *)LifeFacePickerHolder_Get(base + 0x3138))->vf10(0);
}

extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern const f32 lbl_1_rodata_2A0F8;
extern const f32 lbl_1_rodata_2A0FC;
/* Adds the cursor of the rows and the one of the faces. */
extern "C" void LifeFamilyMenu_BuildCursors(void *arg0) {
    Unk41DDA0Cls *obj = (Unk41DDA0Cls *)CursorFrame_New(Screen_GetLayer(arg0, 0xC), 0);
    *(Unk41DDA0Cls **)((u8 *)arg0 + 0x3124) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x3124), (u8 *)arg0 + 0x2C50);
    CursorFrame_SetSize(*(void **)((u8 *)arg0 + 0x3124), 46.0f, 46.0f);
    (*(Unk41DDA0Cls **)((u8 *)arg0 + 0x3124))->vf10(1);
    obj = (Unk41DDA0Cls *)CursorFrame_New(Screen_GetLayer(arg0, 0xC), 0);
    *(Unk41DDA0Cls **)((u8 *)arg0 + 0x3128) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x3128), (u8 *)arg0 + 0x2D20);
    CursorFrame_SetSize(*(void **)((u8 *)arg0 + 0x3128), 60.0f, 60.0f);
    (*(Unk41DDA0Cls **)((u8 *)arg0 + 0x3128))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
class V41EEE4 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
/* Puts the cursors in place, with the size of what is chosen. */
extern "C" void LifeFamilyMenu_PlaceCursors(u8 *self) {
    extern s32 ListCursor_GetIndex(void *);
    extern void CursorFrame_SetSize(void *, f32, f32);
    if (self[0x2bbd] != 0) {
        Pane_SetPos(*(void **)(self + 0x3124), self + ListCursor_GetIndex(self + 0x2f60) * 0x10 + 0x2c50);
        switch (ListCursor_GetIndex(self + 0x2f60)) {
        case 0: CursorFrame_SetSize(*(void **)(self + 0x3124), 46.0f, 46.0f); break;
        case 1: CursorFrame_SetSize(*(void **)(self + 0x3124), 98.0f, 30.0f); break;
        case 2: CursorFrame_SetSize(*(void **)(self + 0x3124), 254.0f, 28.0f); break;
        }
    } else if (self[0x2bbf] != 0) {
        Pane_SetPos(*(void **)(self + 0x3124), self + ListCursor_GetIndex(self + 0x3038) * 0x10 + 0x2c80);
        if (ListCursor_GetIndex(self + 0x3038) % 2 == 1) CursorFrame_SetSize(*(void **)(self + 0x3124), 254.0f, 28.0f);
        else CursorFrame_SetSize(*(void **)(self + 0x3124), 98.0f, 30.0f);
    } else if (self[0x2bbc] != 0) {
        Pane_SetPos(*(void **)(self + 0x3124), self + 0x2bd0);
        CursorFrame_SetSize(*(void **)(self + 0x3124), 65.0f, 45.0f);
    }
    Pane_SetPos(*(void **)(self + 0x3128), self + ListCursor_GetIndex(self + 0x2fcc) * 0x10 + 0x2d20);
    (*(V41EEE4 **)(self + 0x3124))->v10(1);
}
#pragma cplusplus reset

#pragma dont_inline on
typedef struct { u32 year : 8, month : 4, day : 5, rest : 15; } D41F070;
extern void PackedDate_CopyFrom(s32 *arg0, s32 *arg1);
extern void Pane_SetPos(void *, void *);
extern void LifeFamilyMenu_CalcChildAgeLimit(u8 *self);
extern int NumberSpinner_GetValue();
extern int NumberSpinner_GetNode();
extern int NumberSpinner_SetValue();
extern int SeasonNumberSpinner_SetValueRange();
#pragma cplusplus on
class V41F070 { public: virtual void v0(); virtual void v1(); virtual void v2(s32); };
struct E41F070 { u8 a[0x10], b[0x10], c[0x10], d[0x10]; };
struct S41F070 { u8 pad[0x2DE0]; E41F070 e[1]; };
/* Shows the birth date of a person to change it. */
void LifeFamilyMenu_ShowDateNumbers(void * self_, s32 idx_) {
    u8 * self = (u8 *)self_;
    u32 idx = (u32)idx_;
    D41F070 d;
    if (self[0x2BBF]) {
        LifeFamilyMenu_CalcChildAgeLimit(self);
        SeasonNumberSpinner_SetValueRange(*(void **)(self + 0x3120), *(u16 *)(self + 0x2BB8), 0);
    } else {
        SeasonNumberSpinner_SetValueRange(*(void **)(self + 0x3120), 0x2D, 0x13);
    }
    PackedDate_CopyFrom((s32 *)&d, (s32 *)(*(u8 **)(self + (u16)idx * 4 + 0x2B98) + 0x18));
    NumberSpinner_SetValue(*(void **)(self + 0x3118), d.month);
    Pane_SetPos((void *)NumberSpinner_GetNode(*(void **)(self + 0x3118)), ((S41F070 *)self)->e[(u16)idx].c);
    ((V41F070 *)NumberSpinner_GetNode(*(void **)(self + 0x3118)))->v2(1);
    NumberSpinner_SetValue(*(void **)(self + 0x311C), d.day);
    Pane_SetPos((void *)NumberSpinner_GetNode(*(void **)(self + 0x311C)), ((S41F070 *)self)->e[(u16)idx].b);
    ((V41F070 *)NumberSpinner_GetNode(*(void **)(self + 0x311C)))->v2(1);
    NumberSpinner_SetValue(*(void **)(self + 0x3120), 0x7D7 - (d.year + 0x76C));
    Pane_SetPos((void *)NumberSpinner_GetNode(*(void **)(self + 0x3120)), ((S41F070 *)self)->e[(u16)idx].a);
    ((V41F070 *)NumberSpinner_GetNode(*(void **)(self + 0x3120)))->v2(1);
    NumberSpinner_SetValue(*(void **)(self + 0x3114), 0x7D7 - NumberSpinner_GetValue(*(void **)(self + 0x3120)));
    Pane_SetPos((void *)NumberSpinner_GetNode(*(void **)(self + 0x3114)), ((S41F070 *)self)->e[(u16)idx].d);
    ((V41F070 *)NumberSpinner_GetNode(*(void **)(self + 0x3114)))->v2(1);
}
#pragma cplusplus reset
#pragma dont_inline reset


/* Copies a date kept in a few bits, for the screens that only read it. */
void PackedDate_CopyFrom(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Handles the button that accepts the family. */
extern "C" void LifeFamilyMenu_UpdateOk(void *arg0) {
    u8 *p = (u8 *)arg0;

    if (Input_IsUpPressed(0)) {
        if (p[0x2BC0] == 0) {
            ListCursor_SetIndex(p + 0x3038, *(u16 *)(p + 0x2BB2) - 1);
            p[0x2BBC] = 0;
            p[0x2BBF] = 1;
        } else {
            p[0x2BBC] = 0;
            p[0x2BBD] = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        p[0x2BBC] = 0;
        p[0x2BBD] = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((VObj41F350 *)arg0)->vfC0(0x146, 0);
        Screen_SetState(p, 7);
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((VObj41F350 *)arg0)->vfC0(0x1a1, 0);
        Screen_SetState(p, 7);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
/* Handles the wife's row: her face, her name and her birthday. */
extern "C" void LifeFamilyMenu_UpdateWifeRow(void *arg0) {
    u8 *p = (u8 *)arg0;

    if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(p + 0x2F60);
        p[0x2BBD] = 0;
        p[0x2BBC] = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(p + 0x2F60);
        if (p[0x2BC0] == 0) {
            if (ListCursor_GetIndex(p + 0x2F60) == 0 || ListCursor_GetIndex(p + 0x2F60) == 1) {
                ListCursor_SetIndex(p + 0x3038, 0);
            } else if (ListCursor_GetIndex(p + 0x2F60) == 2) {
                ListCursor_SetIndex(p + 0x3038, 1);
            }
            p[0x2BBD] = 0;
            p[0x2BBF] = 1;
        } else {
            p[0x2BBD] = 0;
            p[0x2BBC] = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(p + 0x2F60)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(p + 0x2F60)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        switch (ListCursor_GetIndex(p + 0x2F60)) {
        case 0:
            p[0x2BBE] = 1;
            p[0x2BBD] = 0;
            CursorFrame_SetStill(*(void **)(p + 0x3124), 1);
            (*(Unk41DDA0Cls **)(p + 0x3128))->vf10(1);
            ((Unk41DDA0Cls *)LifeFacePickerHolder_Get(p + 0x3138))->vf10(1);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        case 1:
            lbl_1_bss_1D588 = 0;
            ((VObj41F350 *)arg0)->vfC0(0x149, 0);
            Screen_SetState(p, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        case 2:
            Pane_SetPos(LifeDateFrameHolder_Get(p + 0x3134), p + 0x2D80);
            ((Unk41DDA0Cls *)LifeDateFrameHolder_Get(p + 0x3134))->vf10(1);
            LifeFamilyMenu_ShowDateNumbers(p, 0);
            p[0x2BC1] = 1;
            CursorFrame_SetStill(*(void **)(p + 0x3124), 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((VObj41F350 *)arg0)->vfC0(0x1a1, 0);
        Screen_SetState(p, 7);
    }
}

#pragma cplusplus on
extern "C" void LifeFamilyMenu_MixSkin(void *self);
extern "C" void LifeFamilyMenu_RefreshCards(u8 *self);
/* Lets the user choose the wife's face and gives the children a skin between both parents. */
extern "C" void LifeFamilyMenu_UpdateFacePicker(void *arg0) {
    u8 *p = (u8 *)arg0;

    if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(p + 0x2FCC)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(p + 0x2FCC)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        (*(u8 **)(p + 0x2B98))[0x1C] = ListCursor_GetIndex(p + 0x2FCC);
        LifeFamilyMenu_MixSkin(p);
        LifeFamilyMenu_RefreshCards(p);
        p[0x2BBE] = 0;
        p[0x2BBD] = 1;
        CursorFrame_SetStill(*(void **)(p + 0x3124), 0);
        (*(Unk41DDA0Cls **)(p + 0x3128))->vf10(0);
        ((Unk41DDA0Cls *)LifeFacePickerHolder_Get(p + 0x3138))->vf10(0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        p[0x2BBE] = 0;
        p[0x2BBD] = 1;
        CursorFrame_SetStill(*(void **)(p + 0x3124), 0);
        (*(Unk41DDA0Cls **)(p + 0x3128))->vf10(0);
        ((Unk41DDA0Cls *)LifeFacePickerHolder_Get(p + 0x3138))->vf10(0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma push
#pragma cplusplus on
class V41F7B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
class O41F7B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(s32, s32);
};
extern "C" {
void Screen_SetState(void *, int);
void LifeFamilyMenu_ShowDateNumbers(void *self_, s32 idx_);
void LifeFamilyMenu_UpdateTwoChildRows(void *);
void *LifeDateFrameHolder_Get(void *);
void CursorFrame_SetStill(void *, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_GetIndex(void *);
s32 ListCursor_GetPreviousIndex(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Pane_SetPos(void *, void *);
void Sound_PlayEffect(void *, s32);
extern u16 lbl_1_bss_1D588;
/* Handles the rows of the children: name and birthday. */
void LifeFamilyMenu_UpdateChildRows(void * self_) {
    u8 * self = (u8 *)self_;
    if (*(u16 *)(self + 0x2BB2) == 4) {
        LifeFamilyMenu_UpdateTwoChildRows(self);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(self + 0x3038);
        if (*(u16 *)(self + 0x2BB2) == 2) {
            if (ListCursor_GetIndex(self + 0x3038) == 0) {
                ListCursor_SetIndex(self + 0x2F60, 1);
                ListCursor_SetIndex(self + 0x3038, 0);
                self[0x2BBD] = 1;
                self[0x2BBF] = 0;
            } else if (ListCursor_GetIndex(self + 0x3038) == 1) {
                ListCursor_SetIndex(self + 0x2F60, 2);
                ListCursor_SetIndex(self + 0x3038, 1);
                self[0x2BBD] = 1;
                self[0x2BBF] = 0;
            }
        } else if (*(u16 *)(self + 0x2BB2) > 4) {
            if (ListCursor_GetPreviousIndex(self + 0x3038) == 0) {
                self[0x2BBD] = 1;
                self[0x2BBF] = 0;
            } else if (ListCursor_GetPreviousIndex(self + 0x3038) == 1) {
                ListCursor_SetIndex(self + 0x2F60, 2);
                ListCursor_SetIndex(self + 0x3038, 1);
                self[0x2BBD] = 1;
                self[0x2BBF] = 0;
            }
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        u16 u;
        s32 n;
        ListCursor_MoveDown(self + 0x3038);
        u = *(u16 *)(self + 0x2BB2);
        if (u == 2) {
            n = u - 2;
            if (n == ListCursor_GetIndex(self + 0x3038)) {
                ListCursor_SetIndex(self + 0x3038, n);
                self[0x2BBC] = 1;
                self[0x2BBF] = 0;
            } else {
                n = *(u16 *)(self + 0x2BB2) - 1;
                if (n == ListCursor_GetIndex(self + 0x3038)) {
                    ListCursor_SetIndex(self + 0x3038, n);
                    self[0x2BBC] = 1;
                    self[0x2BBF] = 0;
                }
            }
        } else if (u > 4) {
            n = u - 2;
            if (n == ListCursor_GetPreviousIndex(self + 0x3038)) {
                ListCursor_SetIndex(self + 0x3038, n);
                self[0x2BBC] = 1;
                self[0x2BBF] = 0;
            } else {
                n = *(u16 *)(self + 0x2BB2) - 1;
                if (n == ListCursor_GetPreviousIndex(self + 0x3038)) {
                    ListCursor_SetIndex(self + 0x3038, n);
                    self[0x2BBC] = 1;
                    self[0x2BBF] = 0;
                }
            }
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(self + 0x3038)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(self + 0x3038)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        lbl_1_bss_1D588 = ListCursor_GetIndex(self + 0x3038) / 2 + 1;
        if (ListCursor_GetIndex(self + 0x3038) % 2 == 0) {
            ((O41F7B0 *)self)->vC0(0x149, 0);
            Screen_SetState(self, 7);
        } else {
            Pane_SetPos(LifeDateFrameHolder_Get(self + 0x3134), self + lbl_1_bss_1D588 * 16 + 0x2D80);
            ((V41F7B0 *)LifeDateFrameHolder_Get(self + 0x3134))->v10(1);
            LifeFamilyMenu_ShowDateNumbers(self, lbl_1_bss_1D588);
            self[0x2BC1] = 1;
            CursorFrame_SetStill(*(void **)(self + 0x3124), 1);
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((O41F7B0 *)self)->vC0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
}
}
#pragma pop
#pragma push
#pragma cplusplus  on
#pragma inline_depth(8)
class V41FB98 {
public:
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void p29();
    virtual void p30();
    virtual void p31();
    virtual void p32();
    virtual void p33();
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void vC0(s32, s32);
};
class W41FB98 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void vC041FB98(void *p, s32 a, s32 b) { ((V41FB98 *)p)->vC0(a, b); }
static inline void v1041FB98(void *p, s32 a) { ((W41FB98 *)p)->v10(a); }
/* Handles the rows of the children when there are just two. */
void LifeFamilyMenu_UpdateTwoChildRows(void * self_) {
    u8 * self = (u8 *)self_;
    extern s32 Input_IsUpPressed(s32);
    extern s32 Input_IsDownPressed(s32);
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    extern s32 ListCursor_MoveLeft(void *);
    extern s32 ListCursor_MoveRight(void *);
    extern u16 lbl_1_bss_1D588;
    if (ListCursor_GetIndex(self + 0x3038) == 0) {
        if (Input_IsUpPressed(0) != 0) {
            ListCursor_SetIndex(self + 0x2f60, 1);
            self[0x2bbd] = 1;
            self[0x2bbf] = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            ListCursor_MoveDown(self + 0x3038);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsLeftPressed(0) != 0) {
            if (ListCursor_MoveLeft(self + 0x3038) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsRightPressed(0) != 0) {
            if (ListCursor_MoveRight(self + 0x3038) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsAcceptPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            lbl_1_bss_1D588 = ListCursor_GetIndex(self + 0x3038) / 2 + 1;
            vC041FB98(self, 0x149, 0);
            Screen_SetState(self, 7);
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            vC041FB98(self, 0x1a1, 0);
            Screen_SetState(self, 7);
        }
    } else if (ListCursor_GetIndex(self + 0x3038) == 1) {
        if (Input_IsUpPressed(0) != 0) {
            ListCursor_SetIndex(self + 0x2f60, 2);
            self[0x2bbd] = 1;
            self[0x2bbf] = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveDown(self + 0x3038);
        } else if (Input_IsLeftPressed(0) != 0) {
            if (ListCursor_MoveLeft(self + 0x3038) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsRightPressed(0) != 0) {
            if (ListCursor_MoveRight(self + 0x3038) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsAcceptPressed(0) != 0) {
            lbl_1_bss_1D588 = ListCursor_GetIndex(self + 0x3038) / 2 + 1;
            Pane_SetPos(LifeDateFrameHolder_Get(self + 0x3134), self + lbl_1_bss_1D588 * 0x10 + 0x2d80);
            v1041FB98(LifeDateFrameHolder_Get(self + 0x3134), 1);
            LifeFamilyMenu_ShowDateNumbers(self, lbl_1_bss_1D588);
            self[0x2bc1] = 1;
            CursorFrame_SetStill(*(void **)(self + 0x3124), 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            vC041FB98(self, 0x1a1, 0);
            Screen_SetState(self, 7);
        }
    } else if (ListCursor_GetIndex(self + 0x3038) == 2) {
        if (Input_IsUpPressed(0) != 0) {
            ListCursor_MoveUp(self + 0x3038);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            self[0x2bbc] = 1;
            self[0x2bbf] = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsLeftPressed(0) != 0) {
            if (ListCursor_MoveLeft(self + 0x3038) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsRightPressed(0) != 0) {
            if (ListCursor_MoveRight(self + 0x3038) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsAcceptPressed(0) != 0) {
            lbl_1_bss_1D588 = ListCursor_GetIndex(self + 0x3038) / 2 + 1;
            vC041FB98(self, 0x149, 0);
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            vC041FB98(self, 0x1a1, 0);
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (ListCursor_GetIndex(self + 0x3038) == 3) {
        if (Input_IsUpPressed(0) != 0) {
            ListCursor_MoveUp(self + 0x3038);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            self[0x2bbc] = 1;
            self[0x2bbf] = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsLeftPressed(0) != 0) {
            if (ListCursor_MoveLeft(self + 0x3038) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsRightPressed(0) != 0) {
            if (ListCursor_MoveRight(self + 0x3038) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsAcceptPressed(0) != 0) {
            lbl_1_bss_1D588 = ListCursor_GetIndex(self + 0x3038) / 2 + 1;
            Pane_SetPos(LifeDateFrameHolder_Get(self + 0x3134), self + lbl_1_bss_1D588 * 0x10 + 0x2d80);
            v1041FB98(LifeDateFrameHolder_Get(self + 0x3134), 1);
            LifeFamilyMenu_ShowDateNumbers(self, lbl_1_bss_1D588);
            self[0x2bc1] = 1;
            CursorFrame_SetStill(*(void **)(self + 0x3124), 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            vC041FB98(self, 0x1a1, 0);
            Screen_SetState(self, 7);
        }
    }
}
#pragma inline_depth(smart)
#pragma pop


#pragma dont_inline on
void LifeFamilyMenu_KeepDate(u8 *self);
void LifeFamilyMenu_UpdateDateDigit(void *arg0);
s32 Input_IsFinishPressed(s32);
#pragma cplusplus on
class Obj42021C { public: virtual void vf08(); virtual void vf0c(); virtual void vf10(s32); };
/* Handles the change of a birth date and closes it when accepted or cancelled. */
void LifeFamilyMenu_UpdateDate(void * self_) {
    u8 * self = (u8 *)self_;
    if (((s32 (*)(s32))Input_IsUpPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(self + 0x30A4)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(self + 0x30A4)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        LifeFamilyMenu_KeepDate(self);
((Obj42021C *)LifeDateFrameHolder_Get(self + 0x3134))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3114)))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x311C)))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3118)))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3120)))->vf10(0);
self[0x2BC1] = 0;
CursorFrame_SetStill(*(void **)(self + 0x3124), 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsFinishPressed(0)) {
        LifeFamilyMenu_KeepDate(self);
((Obj42021C *)LifeDateFrameHolder_Get(self + 0x3134))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3114)))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x311C)))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3118)))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3120)))->vf10(0);
self[0x2BC1] = 0;
CursorFrame_SetStill(*(void **)(self + 0x3124), 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
((Obj42021C *)LifeDateFrameHolder_Get(self + 0x3134))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3114)))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x311C)))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3118)))->vf10(0);
((Obj42021C *)((s32 (*)(s32))NumberSpinner_GetNode)(*(s32 *)(self + 0x3120)))->vf10(0);
self[0x2BC1] = 0;
CursorFrame_SetStill(*(void **)(self + 0x3124), 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    LifeFamilyMenu_UpdateDateDigit(self);
}
#pragma cplusplus reset
#pragma dont_inline reset


/* Gives the buttons to the number of the chosen digit and works out the year from the age. */
void LifeFamilyMenu_UpdateDateDigit(void *arg0) {
    u16 m;
    s32 a;
    s32 b;
    m = ListCursor_GetIndex((u8 *)arg0 + 0x30A4);
    if (m <= 1) {
        SeasonNumberSpinner_RefreshDigitCursor(M2C_FIELD(arg0, void **, 0x3120));
        SeasonNumberSpinner_ResetDigitCursor(M2C_FIELD(arg0, void **, 0x3120), (u8)(m == 1));
    } else if (m <= 3) {
        SeasonNumberSpinner_RefreshDigitCursor(M2C_FIELD(arg0, void **, 0x3118));
        SeasonNumberSpinner_ResetDigitCursor(M2C_FIELD(arg0, void **, 0x3118), (u8)(m == 3));
    } else {
        SeasonNumberSpinner_RefreshDigitCursor(M2C_FIELD(arg0, void **, 0x311C));
        SeasonNumberSpinner_ResetDigitCursor(M2C_FIELD(arg0, void **, 0x311C), (u8)(m == 5));
    }
    a = NumberSpinner_GetValue(M2C_FIELD(arg0, void **, 0x3114));
    b = NumberSpinner_GetValue(M2C_FIELD(arg0, void **, 0x3118));
    SeasonNumberSpinner_SetValueRange(M2C_FIELD(arg0, void **, 0x3118), 12, 1);
    SeasonNumberSpinner_SetValueRange(M2C_FIELD(arg0, void **, 0x311C), Season_GetDaysInMonth(Season_GetCalendar(), a, b), 1);
    NumberSpinner_SetValue(M2C_FIELD(arg0, void **, 0x3114), 2007 - NumberSpinner_GetValue(M2C_FIELD(arg0, void **, 0x3120)));
}
#pragma function_align 4
#pragma dont_inline on
#pragma opt_strength_reduction off
#pragma ppc_iro_level 0
typedef struct { u32 year : 8, month : 4, day : 5, rest : 15; } D420644;
extern void PackedDate_Clear(u32 *arg0);
extern void PackedDate_Copy(s32 *arg0, s32 *arg1);
extern s32 LifeFamilyDate_CalcAge(D420644);
extern void *Life_GetNewPlayer(void);
extern u16 PackedPlayer_GetBirthYear(void *);
extern s32 PackedPlayer_GetBirthMonth(void *);
extern s32 PackedPlayer_GetBirthDay(void *);
/* Works out how old the children can be, by the ages of the wife and the player. */
void LifeFamilyMenu_CalcChildAgeLimit(u8 *self) {
    D420644 d;
    s32 a = 0;
    s32 b = 0;
    s32 i;
    s32 n;
    void *p;
    PackedDate_Clear((u32 *)&d);
    PackedDate_Copy((s32 *)&d, (s32 *)(*(u8 **)(self + 0x2B98) + 0x18));
    n = LifeFamilyDate_CalcAge(d);
    for (i = 0x13; i < n; i++) a++;
    p = Life_GetNewPlayer();
    d.year = PackedPlayer_GetBirthYear(p) - 1900;
    d.month = PackedPlayer_GetBirthMonth(p);
    d.day = PackedPlayer_GetBirthDay(p);
    n = LifeFamilyDate_CalcAge(d);
    for (i = 0x13; i < n; i++) b++;
    if (a < b) {
        *(s16 *)(self + 0x2BB8) = a;
    } else {
        *(s16 *)(self + 0x2BB8) = b;
    }
}
#pragma ppc_iro_level reset
#pragma opt_strength_reduction reset
#pragma dont_inline reset
#pragma function_align reset
#pragma dont_inline on
typedef struct { u32 year : 8, month : 4, day : 5, rest : 15; } D420784;
typedef struct { u8 pad[0x18]; D420784 date; } P420784;
extern void PackedDate_Clear(u32 *arg0);
extern void PackedDate_Copy(s32 *arg0, s32 *arg1);
extern s32 LifeFamilyDate_CalcAge();
extern int NumberSpinner_GetValue();
extern int SeasonNumberSpinner_SetValueRange();
extern void LifeFamilyMenu_CalcChildAgeLimit(u8 *self);
extern void LifeFamilyMenu_SortChildren(void *);
extern void LifeFamilyMenu_RefreshCards(u8 *arg0);
extern u16 lbl_1_bss_1D588;
/* Keeps the birth date just written and corrects the children who would be too old. */
void LifeFamilyMenu_KeepDate(u8 *self) {
    D420784 d;
    PackedDate_Clear((u32 *)&d);
    d.year = NumberSpinner_GetValue(*(void **)(self + 0x3114)) - 1900;
    d.month = NumberSpinner_GetValue(*(void **)(self + 0x3118));
    d.day = NumberSpinner_GetValue(*(void **)(self + 0x311C));
    if (self[0x2BBD]) {
        u16 i;
        PackedDate_Copy((s32 *)&(*(P420784 **)(self + 0x2B98))->date, (s32 *)&d);
        LifeFamilyMenu_CalcChildAgeLimit(self);
        SeasonNumberSpinner_SetValueRange(*(void **)(self + 0x3120), *(u16 *)(self + 0x2BB8), 0);
        for (i = 1; i < 6; i++) {
            P420784 **pp = (P420784 **)(self + 0x2B98) + i;
            s32 n = LifeFamilyDate_CalcAge((*pp)->date);
            if (*(u16 *)(self + 0x2BB8) <= n) {
                (*pp)->date.year = 107 - *(u16 *)(self + 0x2BB8);
            }
        }
    } else if (self[0x2BBF]) {
        PackedDate_Copy((s32 *)&((P420784 **)(self + 0x2B98))[lbl_1_bss_1D588]->date, (s32 *)&d);
    }
    ((void (*)(void *))LifeFamilyMenu_SortChildren)(self);
    LifeFamilyMenu_RefreshCards(self);
}
#pragma dont_inline reset
#pragma function_align 4
typedef struct { u32 a : 8; u32 b : 4; u32 c : 5; u32 rest : 15; } F4208C4;
typedef struct { s32 type; u8 pad[0x14]; F4208C4 f; u8 pad1C; u8 rank; } E4208C4;
typedef struct { u8 pad[0x2B98]; E4208C4 *e[6]; u16 n2bb0; u16 pad2; u16 n; u16 m; } S4208C4;

/* Puts the order of birth of the boys and of the girls right. */
void LifeFamilyMenu_SortChildren(void *self) {
    S4208C4 *p = (S4208C4 *)self;
    u16 i;
    u16 j;
    if (p->n > 1) {
        for (i = 0; i < p->n; i++) {
            for (j = i + 1; j < p->n + 1; j++) {
                if (p->e[i]->type == 1) {
                    if (p->e[j]->type == 1) {
                        if (p->e[i]->f.a == p->e[j]->f.a) {
                            if (p->e[i]->f.b == p->e[j]->f.b) {
                                if (p->e[i]->f.c != p->e[j]->f.c) {
                                    if (p->e[i]->f.c > p->e[j]->f.c) {
                                        if (p->e[i]->rank < p->e[j]->rank) {
                                            u8 t = p->e[i]->rank;
                                            p->e[i]->rank = p->e[j]->rank;
                                            p->e[j]->rank = t;
                                        }
                                    }
                                }
                            } else if (p->e[i]->f.b > p->e[j]->f.b) {
                                if (p->e[i]->rank < p->e[j]->rank) {
                                    u8 t = p->e[i]->rank;
                                    p->e[i]->rank = p->e[j]->rank;
                                    p->e[j]->rank = t;
                                }
                            }
                        } else if (p->e[i]->f.a > p->e[j]->f.a) {
                            if (p->e[i]->rank < p->e[j]->rank) {
                                u8 t = p->e[i]->rank;
                                p->e[i]->rank = p->e[j]->rank;
                                p->e[j]->rank = t;
                            }
                        }
                    }
                }
            }
        }
        for (i = 0; i < p->n; i++) {
            for (j = i + 1; j < p->n + 1; j++) {
                if (p->e[i]->type == 1) {
                    if (p->e[j]->type == 1) {
                        if (p->e[i]->f.a == p->e[j]->f.a) {
                            if (p->e[i]->f.b == p->e[j]->f.b) {
                                if (p->e[i]->f.c != p->e[j]->f.c) {
                                    if (p->e[i]->f.c < p->e[j]->f.c) {
                                        if (p->e[i]->rank > p->e[j]->rank) {
                                            u8 t = p->e[i]->rank;
                                            p->e[i]->rank = p->e[j]->rank;
                                            p->e[j]->rank = t;
                                        }
                                    }
                                }
                            } else if (p->e[i]->f.b < p->e[j]->f.b) {
                                if (p->e[i]->rank > p->e[j]->rank) {
                                    u8 t = p->e[i]->rank;
                                    p->e[i]->rank = p->e[j]->rank;
                                    p->e[j]->rank = t;
                                }
                            }
                        } else if (p->e[i]->f.a < p->e[j]->f.a) {
                            if (p->e[i]->rank > p->e[j]->rank) {
                                u8 t = p->e[i]->rank;
                                p->e[i]->rank = p->e[j]->rank;
                                p->e[j]->rank = t;
                            }
                        }
                    }
                }
            }
        }
    }
    if (p->m > 1) {
        for (i = p->n + 1; i < p->n2bb0 - 1; i++) {
            for (j = i + 1; j < p->n2bb0; j++) {
                if (p->e[i]->type == 2) {
                    if (p->e[j]->type == 2) {
                        if (p->e[i]->f.a == p->e[j]->f.a) {
                            if (p->e[i]->f.b == p->e[j]->f.b) {
                                if (p->e[i]->f.c != p->e[j]->f.c) {
                                    if (p->e[i]->f.c > p->e[j]->f.c) {
                                        if (p->e[i]->rank < p->e[j]->rank) {
                                            u8 t = p->e[i]->rank;
                                            p->e[i]->rank = p->e[j]->rank;
                                            p->e[j]->rank = t;
                                        }
                                    }
                                }
                            } else if (p->e[i]->f.b > p->e[j]->f.b) {
                                if (p->e[i]->rank < p->e[j]->rank) {
                                    u8 t = p->e[i]->rank;
                                    p->e[i]->rank = p->e[j]->rank;
                                    p->e[j]->rank = t;
                                }
                            }
                        } else if (p->e[i]->f.a > p->e[j]->f.a) {
                            if (p->e[i]->rank < p->e[j]->rank) {
                                u8 t = p->e[i]->rank;
                                p->e[i]->rank = p->e[j]->rank;
                                p->e[j]->rank = t;
                            }
                        }
                    }
                }
            }
        }
        for (i = p->n + 1; i < p->n2bb0 - 1; i++) {
            for (j = i + 1; j < p->n2bb0; j++) {
                if (p->e[i]->type == 2) {
                    if (p->e[j]->type == 2) {
                        if (p->e[i]->f.a == p->e[j]->f.a) {
                            if (p->e[i]->f.b == p->e[j]->f.b) {
                                if (p->e[i]->f.c != p->e[j]->f.c) {
                                    if (p->e[i]->f.c < p->e[j]->f.c) {
                                        if (p->e[i]->rank > p->e[j]->rank) {
                                            u8 t = p->e[i]->rank;
                                            p->e[i]->rank = p->e[j]->rank;
                                            p->e[j]->rank = t;
                                        }
                                    }
                                }
                            } else if (p->e[i]->f.b < p->e[j]->f.b) {
                                if (p->e[i]->rank > p->e[j]->rank) {
                                    u8 t = p->e[i]->rank;
                                    p->e[i]->rank = p->e[j]->rank;
                                    p->e[j]->rank = t;
                                }
                            }
                        } else if (p->e[i]->f.a < p->e[j]->f.a) {
                            if (p->e[i]->rank > p->e[j]->rank) {
                                u8 t = p->e[i]->rank;
                                p->e[i]->rank = p->e[j]->rank;
                                p->e[j]->rank = t;
                            }
                        }
                    }
                }
            }
        }
    }
}

#pragma function_align reset




extern void *Life_GetNewPlayer(void);
extern u8 PackedPlayer_GetSkinColor(void *);
#pragma use_lmw_stmw on
/* Gives each child a skin colour halfway between the wife's and the player's. */
void LifeFamilyMenu_MixSkin(void *arg0) {
    u8 *base = (u8 *)arg0;
    u8 *slot;
    void *r;
    u16 i;
    r = Life_GetNewPlayer();
    for (i = 1; i < *(u16 *)(base + 0x2BB0); i++) {
        slot = base + i * 4;
        *(u8 *)(*(u8 **)(slot + 0x2B98) + 0x1C) = (*(u8 *)(*(u8 **)(base + 0x2B98) + 0x1C) + (u8)PackedPlayer_GetSkinColor(r) % 6) / 2;
        if (*(u8 *)(*(u8 **)(slot + 0x2B98) + 0x1C) > 5) {
            *(u8 *)(*(u8 **)(slot + 0x2B98) + 0x1C) = 5;
        }
    }
}
#pragma use_lmw_stmw reset
extern void *LifeFamilyCardHolder_Get(void *);
extern void LifeFamilyCard_Refresh(void *, void *);
/* Writes again the cards of all the family. */
void LifeFamilyMenu_RefreshCards(u8 *arg0) {
    u16 i;
    for (i = 0; i < *(u16 *)(arg0 + 0x2BB0); i++) {
        void **slots = (void **)(arg0 + 0x2B98);
        LifeFamilyCard_Refresh(LifeFamilyCardHolder_Get(arg0 + 0x313C + i * 4), *(void **)((u8 *)slots + i * 4));
    }
}

/* Keeps the card of a person of the family in an empty place. */
void LifeFamilyCardHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the card of a person of the family that a screen keeps. */
extern "C" void *LifeFamilyCardHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeFamilyCardHolder_Access(void *arg0);
/* Gives the kept card of a person of the family. */
extern "C" void * LifeFamilyCardHolder_Get(void *arg0) { return LifeFamilyCardHolder_Access(arg0); }
/* Reads the kept card of a person of the family. */
extern "C" void *LifeFamilyCardHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new card of a person of the family and deletes the old one. */
extern "C" void LifeFamilyCardHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the strip of faces to choose in an empty place. */
void LifeFacePickerHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the strip of faces to choose that a screen keeps. */
extern "C" void *LifeFacePickerHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void * LifeFacePickerHolder_Access(void *arg0);
/* Gives the kept strip of faces to choose. */
extern "C" void * LifeFacePickerHolder_Get(void *arg0) { return LifeFacePickerHolder_Access(arg0); }
/* Reads the kept strip of faces to choose. */
extern "C" void *LifeFacePickerHolder_Access(void *arg0) { return *(void **)arg0; }
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new strip of faces to choose and deletes the old one. */
extern "C" void LifeFacePickerHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the frame of a birth date being changed in an empty place. */
void LifeDateFrameHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the frame of a birth date being changed that a screen keeps. */
extern "C" void *LifeDateFrameHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeDateFrameHolder_Access(void *arg0);
/* Gives the kept frame of a birth date being changed. */
extern "C" void * LifeDateFrameHolder_Get(void *arg0) { return LifeDateFrameHolder_Access(arg0); }
/* Reads the kept frame of a birth date being changed. */
extern "C" void *LifeDateFrameHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new frame of a birth date being changed and deletes the old one. */
extern "C" void LifeDateFrameHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset


extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_134ED8[60] = {
    0, 0, (void *)LifeFamilyMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeFamilyMenu_Release, (void *)LifeFamilyMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeFamilyMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeFamilyMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeFamilyMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeFamilyMenu_OnEnter, (void *)fn_1_14344, (void *)LifeFamilyMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeFamilyMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode
};
