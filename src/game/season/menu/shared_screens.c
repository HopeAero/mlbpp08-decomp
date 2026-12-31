/* Functions from 0x005C6D04 to 0x005E5DE0 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*ScreenCallback)(void);

extern s32 lbl_1_data_150CB0;
struct Rod8 { void *e[2]; };

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
s32 AwardScore_CalcRookie(void *arg0, void *arg1);
#pragma cplusplus on
class Obj5DC3EC { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32); virtual void vf40(s32);
};
#pragma cplusplus reset
extern s32 lbl_1_data_151348[4];
extern void Screen_AddTitle(void *, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *StandingsHeading_New(void);
extern void *StandingsTable_New(void *, void *);
extern void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
s32 Season_GetUserDivision(void);
s32 Season_GetUserLeague(void);
#pragma cplusplus on
extern "C" void LeagueStandingsMenu_ShowTabHeading(void *);
extern "C" void LeagueStandingsMenu_FillTable(void *);
#pragma cplusplus reset
/* Draft class generation (Draft_CreateProspects): what PlayerGenerator_CreatePlayer makes a prospect from. */
typedef struct DraftGen {
    int a;
    int b;
    int cat;
    unsigned char flag;
    unsigned char x;
    unsigned char r;
    unsigned char one;
} DraftGen;
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct CObj53EA30 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(s32); virtual s32 vf14(u16); };
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
typedef struct { u32 a, b, c; } Pmf5C9D58;
extern ScreenCallback lbl_1_data_151150[];
extern s32 Season_GetCalendar(void);
extern void *SeasonMessage_GetQueue(void);
extern void *MessageQueue_GetFirstId(void);
extern s32 MessageQueue_GetFirstKind(void);
extern void SpeechWindows_Open(void *, void *, s32, s32);
extern s32 SpeechWindows_MustLeave(void *);
extern s32 SpeechWindows_IsEmpty(void *);
extern void MessageQueue_RemoveFirst(void);
extern void *TalkLog_Get(void);
extern void TalkLog_ClearWindow(void *);
extern void TalkLog_SetActive(void *, s32);
extern void Screen_Update(void *);
#pragma cplusplus on
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
struct Obj5DAE4C {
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
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void *vf174();
    virtual void *vf178(); virtual void *vf17C(); virtual void *vf180(); virtual void vf184();
    virtual void vf188(); virtual void vf18C(); virtual void vf190(); virtual void vf194();
    virtual void vf198(); virtual s32 vf19C(); virtual void vf1A0();
    char pad4[0x2B94]; void *m2B98; void *m2B9C; void *m2BA0; void *m2BA4; s32 m2BA8; void *m2BAC; void *m2BB0; void *m2BB4;
};
typedef void (Obj5DAE4C::*Obj5DAE4CFn)();
extern s32 lbl_1_data_150E48[];
#pragma cplusplus reset
#pragma cplusplus on
class VObj5DAC68 { public: virtual void vf08(s32); };
class VObj5DB024 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); virtual s32 vf24(); };
struct Unk5E2F60;
extern "C" void fn_1_5E3538(struct Unk5E2F60 *);
extern "C" void MessageQueue_Clear(void);
class Obj5DB024 { public:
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
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual s32 vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void vf174();
    virtual void vf178(); virtual void vf17C(); virtual void vf180(); virtual void vf184();
    virtual void vf188(); virtual void vf18C(); virtual void vf190(); virtual void vf194();
    virtual void vf198(); virtual void vf19C(); virtual void vf1A0();
    char pad4[0x2BA0]; VObj5DB024 *m2BA4; s32 m2BA8; void *m2BAC; void *m2BB0;
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj5D1604 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32, s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class Cls5E53C8 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(s32); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160();
};
#pragma cplusplus reset
extern void Sound_PlayMusic(void *, s32, s32);
extern s32 Season_CalcOffsetDate(s32, s32);
s32 PageArrows_GetIndex(void *);
void StandingsTable_Fill();
extern s32 Season_IsEventDay(s32, s32, u32);
typedef struct { u8 d[0x2370]; } Obj5CB9E0Body;
typedef struct { u8 a; u8 b; u8 pad[2]; Obj5CB9E0Body body; } Obj5CB9E0Data;
static inline void copyData5CB9E0(Obj5CB9E0Data *dst, const Obj5CB9E0Data *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->body = src->body;
}
s32 Season_GetYearIndex(void);
extern s32 lbl_1_bss_2096C;
#pragma cplusplus on
class Cls5C9A74 {
public:
    virtual void vf08(int);
};
class Cls5C9B70 {
public:
    virtual ~Cls5C9B70();
};
#pragma cplusplus reset
extern s32 lbl_1_data_151448[4];
void Math_ClearVec4(void *);
#pragma cplusplus on
class Obj5DCA60 { public:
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
    virtual void vfE8(); virtual void vfEC(); virtual void *vfF0(); virtual void *vfF4(void *, s32);
};
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void BracketMenu_ShowRoundPicture(void *);
extern "C" void BracketScreen_AddSimulatorMarks(void *, void *);
extern "C" void BracketScreen_ShowWholeBracket(void *);
extern "C" s32 lbl_1_data_151458[2];
#pragma cplusplus reset
s32 Postseason_GetRound(void);
s32 Postseason_IsSeriesClosed(s32);
void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class Cls5D928C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int, int); };
#pragma cplusplus reset

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
static inline void fn_1_5D454C_set(fn_1_1B812C_vec *dst, fn_1_1B812C_vec *src) { *dst = *src; }
extern void Memory_Delete(void *);

static inline f32 fn_1_5D4A7C_min(f32 a, f32 b) {
    return (a > b) ? b : a;
}
extern void *Season_GetOptions(void);
extern void *Screen_GetLayer(void *, int);
extern void *SeasonPicture_New(void *, void *);
extern void *Season_GetUserTeam(void);
extern const u8 lbl_1_rodata_3D108[8]; /* 90, 95, 100, 105, 110 */
extern const u8 lbl_1_rodata_3D110[6]; /* 110, 105, 100, 95, 90 */
extern s32 Player_GetTeam(s32);
extern void SeasonPicture_SetKind(void *, void *, void *);
extern void SeasonPicture_SetVisible(void *, int);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern u32 SeasonOptionBits_IsDraftOn(u32 *);
extern u32 SeasonOptionBits_AreFreeAgentsOn(u32 *);
extern s32 Season_PickDayEvent(void *);
extern void *SeasonScreen_FinishWithSound(void *, int, u32);
extern void *SeasonPicture_GetFile(void *);
extern void Scene_AddFile(void *, void *);
extern const s32 lbl_1_rodata_3D4E0[];
extern void *fn_1_E4D1C(void *);
extern void fn_1_16070(void *, int);
extern void SeasonScreen_Build(void *);
#pragma cplusplus on
class Obj5E0628 {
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
class Obj5D3D7C;
typedef void (Obj5D3D7C::*Obj5D3D7CFn)();
class Obj5D3D7C {
public:
    char pad[0x38];
    Obj5D3D7CFn pmf;
    char pad2[0x16C - 0x38 - 12];
    char sub[4];
};
#pragma cplusplus reset

#pragma cplusplus on
class Obj5D644C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void *vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual u32 *vf30();
    virtual void vf34();
    virtual u32 *vf38();
};
class Obj5D64D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual u32 *vf30(s32);
    virtual u32 *vf34();
    virtual u32 *vf38();
};
class Obj5DA610 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
    virtual s32 vfF4(); virtual void vfF8();
};
extern "C" void *AllStarHeaderHolder_Get(void *);
extern "C" void AllStarHeader_ShowVoteStage(void *, s32);
#pragma cplusplus reset

extern void *Memory_New(s32);

#pragma cplusplus on
class Obj5DD5F0 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual s32 vf118();
};
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Unk5DD540_vec;
extern void *lbl_1_data_1517F8[];
extern void *lbl_1_data_1516C0[];
extern void *lbl_1_data_1516CC[];
extern void *lbl_1_data_1516E4[];
extern void *lbl_1_data_1517C8[];
typedef struct {
    u8 pad0[0x2CCC];
    Unk5DD540_vec vec;
    u8 pad1[0x2CEC - 0x2CCC - 12];
    s32 unk2CEC;
    u8 unk2CF0[1];
} Unk5DDD88_Obj;
extern void *lbl_1_data_1517B0[];
extern void *lbl_1_data_1517BC[];
extern void SkipMessageWindow_SetText(s32, s32);
extern void Window_StartOpening(s32);
extern s32 *IntListIter_Get(void **);
extern int IntList_PopBack(void *);
extern int IntList_IsEmpty(void *);
extern void IntList_Last(void *, void *);
void IntListIter_Set(void *, s32, s32);
int IntList_RemoveLast(void *);
s32 *IntList_GetAt(void *, u32);
extern void *lbl_1_data_1517D4[];
extern void *lbl_1_data_1517E0[];
extern void *lbl_1_data_1517EC[];
extern void *lbl_1_data_15178C[];
extern void *lbl_1_data_151744[];
extern Unk5DD540_vec lbl_1_data_151750;
extern Unk5DD540_vec lbl_1_data_151738;
s32 PlayoffSkipMenu_ShowUserResult(void *);
s32 BracketScreen_IsSecondFadeDone(void *);
void BracketScreen_SkipSimulation(void *);
extern s32 fn_1_20F14(void *);
extern void *Schedule_GetSlot(s32, s32);
extern s32 Schedule_IsGameState(void *, s32);
#pragma cplusplus on
class Obj5DDF38 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual s32 vf5C(); virtual void vf60();
};
#pragma cplusplus reset
extern s32 Scene_AreFilesLoaded(void *);
extern void *BracketMenu_GetParkFiles(void *);
extern s32 TodayParkPicture_AddTodaysFiles(void *);
extern s32 BracketScreen_IsSimulatorIdle(void *);
extern void BracketScreen_StartMoves(void *);

extern Unk8003E330* AllStarVoteMenu_Create(Unk8003E330*);

extern void Task_Start(void *, s32, s32);
#pragma cplusplus on
class Obj5DB7E4 {
public:
    u8 pad[0x2B98];
    void (Obj5DB7E4::*pmf)();
};
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Raise boost when crossing 3 (x1.75) or 6 (x1.20) years of service, then
   scale it by the current-salary band table (gSalaryRaises). */
extern u16 Contract_GetPastServiceTime(void *);

/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on

#pragma dont_inline reset

/* Pitcher raise percent: sum of the season stat grades, adjusted by
   Contract_CalcTeamRate (mirrored around 100 when the sum is negative), then
   Contract_ScaleByAtBats, bonuses, and the cap curve with rating range +-400. */
extern s8 Contract_GradeAtBats(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

/* Salary cap curve (Contract_CalcRaiseFromScore). lbl_1_data_150420 is the start of this
   code's .data; the original addresses it as one block, so the curve
   points are reached as offsets from it. */
typedef struct SalaryCurveData {
    s32 other[0x1F];    /* 0x00: lbl_1_data_150420 .. 150498[0] */
    s32 lowSalary[2];   /* 0x7C: 2000, 4000 */
    s32 highSalary[2];  /* 0x84: 4000, 12000 */
    s32 floorRate;      /* 0x8C: 40 */
} SalaryCurveData;
extern const s32 lbl_1_rodata_3D154; /* 500 */
extern const s32 lbl_1_rodata_3D158; /* 250 */
extern const s32 lbl_1_rodata_3D15C; /* 150 */
extern const s32 lbl_1_rodata_3D160; /* 100 */
extern const s32 lbl_1_rodata_3D164; /* 100 */

extern void *Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);

#pragma dont_inline on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size on
#pragma cplusplus on
/* The object BracketSegment_New allocates. */
struct Obj5C9D58 {
    void *vtbl;
    u8 pad4[0xD8];
    Pmf5C9D58 state;
    u8 padE8[8];
    f32 color[4];
    s32 unk100;
    void *items[2];
    u8 pad10C[4];
    f32 from[2];
    f32 to[2];
    f32 unk120;
    u8 unk124;
};
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_propagation off

#pragma opt_propagation reset
extern void *Node_AddChild();
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *PlayerFilter_Get(void);
static inline void refresh5CACD0(void *self) { ((VObj5D1604 *)self)->vf10(); }
static inline s32 wantsTeam5CACD0(s32 team) { return ((CObj53EA30 *)PlayerFilter_Get())->vf10(team); }
#pragma cplusplus reset
/* The list helpers are only declared, not defined, ahead of this function. */
extern void FreeAgentMarket_PlanTeamOffers(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
/* Start of the CPU market: clears the market and the 32 team offer tables,
   then counts, for each year y below the horizon (seasons left, at most 5),
   how many players reach free agency within y years (plus the free-agent
   pool, team 0x20, for y > 0) and keeps only the new ones per year:
   these are the per-length quotas that FreeAgentMarket_HasYearRoom compares with 500. */
extern s32 **Season_GetTeamList();
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma dont_inline reset

/* Free-agent market: every player of every team who becomes a free agent
   this winter (Contract_WillBeFreeAgent with 0 years) gets a market row with his
   requested salary and a CPU contract length (Contract_PickYears). */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

s32 Season_GetYearIndex(void);

#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(1000)

/* CPU re-signing of the players kept by ContractRenewal_PrepareTeam (list at +0x9588) when
   there are more than 3: sort them by valuation (key 0x18), split them into
   three groups by the percentages at lbl_1_rodata_3D338, drop one random
   player from 1..3 of the groups, and give the rest the requested salary
   and a CPU contract length (Contract_PickYears). */
extern u32 ShortBag_GetCount(void *);
extern void ShortBag_Add(void *, void *);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Team contract pass (CPU and user): each player with 0 years left gets his
   requested salary from Contract_CalcAskingSalary (others keep the current one). Players
   who become free agents are kept on a list unless the team would fall below
   1 pitcher / 9 position players (ContractRenewal_CanLosePlayer); when the mode says the team
   re-signs him, the salary is applied and the CPU length from Contract_PickYears. */
extern void ShortBag_Add(void *, void *);
extern void *PlayerFilter_Get(void);
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on
#pragma scheduling 7400

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

u32 Season_GetToday(void);
#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
extern "C" s32 Season_IsDayInRange(u32 *, u32);

#pragma cplusplus reset

extern void *PlayerFilter_Get(void);

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma dont_inline on
/* Is day `arg1` inside the tramo {first, last} (days of the year, gSeasonPeriods)? A tramo with
 * first >= last wraps the new year: first..Dec 31 and Jan 1..last. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
static inline s32 Obj5D64D4_findIdx(Obj5D64D4 *obj, u32 v) {
    s32 i;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(obj->vf30(i + 0x10), v) != 0) {
            return i;
        }
    }
    return 12;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
static inline s32 Obj5D64D4_find12(Obj5D64D4 *obj, u32 v) {
    s32 i;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(obj->vf30(i + 0x10), v) != 0) {
            return i;
        }
    }
    return 12;
}

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

extern "C" u32 Season_GetToday(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Season_IsRuleDay(s32, s32, u32);
extern "C" s32 Schedule_IsGameState(void *, s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus reset
s32 Season_IsStartOfMonth(s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

extern "C" s32 Season_IsInPeriod(Obj5D644C *arg0, s32 unused, u32 arg2);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

u32 Season_GetToday(void);
s32 Season_IsStartOfMonth(s32 p, s32 arg1, s32 arg2);
#pragma push
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma pop

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Season_IsRuleDay(s32, s32, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size off
#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(1000)
#pragma cplusplus reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *AllStarVoteMenu_Destroy(void *, int);

extern void *AllStarVoteMenu_Release();
#pragma cplusplus on
extern "C" void AllStarVoteMenu_Build(struct S5DA0F8 *);
#pragma cplusplus reset
extern void AllStarVoteMenu_Update(u8 *);
extern int AllStarVoteMenu_UpdatePanels(u8 *);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
#pragma dont_inline on

void AllStarTeamMenu_RequestFiles(void) {
    extern const s32 lbl_1_rodata_3D430[];
    void AllStarVoteMenu_RequestFiles();
    void fn_1_DA864(void *, void *);
    AllStarVoteMenu_RequestFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_3D430));
}

void AllStarTeamMenu_Build(void *a) { ((void (*)(void *))AllStarVoteMenu_Build)(a); }

void AllStarTeamMenu_Update(u8 *arg0) { AllStarVoteMenu_Update(arg0); }
#pragma dont_inline reset

s32 AllStarTeamMenu_GetVoteStage(void) {
    return 8;
}

s32 AllStarTeamMenu_GetVotePhase(void) { return 0; }

s32 AllStarTeamMenu_HasExtraText(void) { return 0; }

extern ScreenCallback lbl_1_data_150CD0[];
extern void AllStarTeamPanel_New(void);
extern void *SeasonScreen_Create(void *);
extern void SeasonScreen_Destroy(void *, int);
extern void WindowHolder_Init(void *, int);
extern void WindowHolder_Destroy(void *, int);
extern void HelpArrowsHolder_Init(int *, int);
extern void *HelpArrowsHolder_Destroy(void *, int);
extern void AllStarPanelHolder_Init(int *, int);
extern void *AllStarPanelHolder_Destroy(void *, int);
extern void TeamPanelHolder_Init(int *, int);
extern void *TeamPanelHolder_Destroy(void *, int);
extern void AllStarHeaderHolder_Init(int *, int);
extern void *AllStarHeaderHolder_Destroy(void *, int);
extern void AllStarPanelHolder_InitElement(int *);

#pragma dont_inline on
void AllStarTeamMenu_CreatePanel(void) { AllStarTeamPanel_New(); }

Unk8003E330* AllStarVoteMenu_Create(Unk8003E330* arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_150CD0);
    WindowHolder_Init((u8 *)arg0 + 0x2B98, 0);
    AllStarHeaderHolder_Init((int *)((u8 *)arg0 + 0x2B9C), 0);
    TeamPanelHolder_Init((int *)((u8 *)arg0 + 0x2BA0), 0);
    __construct_array((u8 *)arg0 + 0x2BA4, AllStarPanelHolder_InitElement, AllStarPanelHolder_Destroy, 4, 2);
    HelpArrowsHolder_Init((int *)((u8 *)arg0 + 0x2BAC), 0);
    return arg0;
}

void AllStarPanelHolder_InitElement(int *arg0) { AllStarPanelHolder_Init(arg0, 0); }

void *AllStarVoteMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        HelpArrowsHolder_Destroy((u8 *)arg0 + 0x2BAC, -1);
        __destroy_arr((u8 *)arg0 + 0x2BA4, AllStarPanelHolder_Destroy, 4, 2);
        TeamPanelHolder_Destroy((u8 *)arg0 + 0x2BA0, -1);
        AllStarHeaderHolder_Destroy((u8 *)arg0 + 0x2B9C, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0x2B98, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void *AllStarVoteMenu_New(s32 arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = AllStarVoteMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void *AllStarVoteMenu_Release(void *arg0) {
    return fn_1_E4D1C(arg0);
}

#pragma cplusplus on
extern "C" void AllStarVoteMenu_Init(Obj5E0628 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
void AllStarVoteMenu_RequestFiles(void *arg0) {
    extern struct Rod8 lbl_1_rodata_3D448;
    extern const s32 lbl_1_rodata_3D438[];
    extern void *TeamWordmark_GetSeasonFile(void *, s32);
    extern void *Season_GetTeamLogoFile(void *, s32);
    extern void SeasonScreen_RequestCommonFiles(void *);
    struct Rod8 s = lbl_1_rodata_3D448;
    void **p;
    s32 i;
    void *r;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3D438), 1);
    p = s.e;
    for (i = 0; i < 2; i++) {
        r = TeamWordmark_GetSeasonFile(*p, 0);
        Scene_AddFile(Scene_GetManager(), r);
        r = Season_GetTeamLogoFile(*p, 0);
        Scene_AddFile(Scene_GetManager(), r);
        p++;
    }
    SeasonScreen_RequestCommonFiles(arg0);
}
#pragma cplusplus on
#pragma opt_common_subs off
struct P5DA0F8 {
    virtual void p8();
    virtual void pC();
    virtual void v10(int);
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
    virtual void v3C(s32, s32);
};
struct Q5DA0F8 {
    virtual void p8();
    virtual void pC();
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
    virtual void v3C(s32);
};
struct S5DA0F8 {
    virtual void p8();
    virtual void pC();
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
    virtual void * vF0(void *);
    virtual void pF4();
    virtual void pF8();
    virtual s32 vFC();
};
extern "C" {
void WindowHolder_Set(void *, void *); void *WindowHolder_Access(void *); void *Window_New(void *); void Window_AddText(void *, s32, s32, s32, s32);
void *AllStarHeader_New(void *); void *SeasonHelpArrows_New(void *); void PageArrows_MoveIconsToLayout(void *, s32, void *); void SeasonHelpArrows_SetButtonPositions(void *, s32, void *);
void *DriftingTeamMark_New(void *); void DriftingTeamMark_PlaceMarks(void *, s32, void *); void *AllStarPanel_GetScrollList(void *);
}

s32 lbl_1_data_150CB0 = 0x40000684;
static s32 a25DA0F8 = 0x400006F0;
static s32 b5DA0F8[2] = { 0x400000AC, 0x400000B0 };
static s32 c5DA0F8[2] = { 0x40000094, 0x40000098 };
static s32 d5DA0F8[2] = { 0x4000009C, 0x400000A0 };
extern "C" void AllStarHeaderHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void HelpArrowsHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void *HelpArrowsHolder_Get(void *arg0);
extern "C" void TeamPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void *TeamPanelHolder_Get(void *arg0);
extern "C" void AllStarPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int AllStarPanelHolder_Access(int* arg0);
extern "C" void AllStarVoteMenu_ShowVoteStage(Obj5DA610 *arg0, s32 arg1);
extern "C" void AllStarVoteMenu_ShowSelectedLeague(u8 *arg0);
extern "C" int AllStarPanelHolder_Get(int *arg0);
extern "C" void AllStarVoteMenu_Build(S5DA0F8 *self) {
    SeasonScreen_Build(self);
    (WindowHolder_Set)((u8 *)self + 0x2b98, (void *)(Window_New)((Screen_GetLayer)(self, 1)));
    (Pane_SetRoot)((void *)(WindowHolder_Access)((u8 *)self + 0x2b98), 0);
    (Window_AddText)((void *)(WindowHolder_Access)((u8 *)self + 0x2b98), 0x9d2, lbl_1_data_150CB0, 0, 0);
    if (self->vFC()) {
        (Window_AddText)((void *)(WindowHolder_Access)((u8 *)self + 0x2b98), 0x9d2, a25DA0F8, 0, 0);
    }
    (AllStarHeaderHolder_Set)((VObjDel44E4D4 **)((u8 *)self + 0x2b9c), (VObjDel44E4D4 *)(AllStarHeader_New)((Screen_GetLayer)(self, 1)));
    (Pane_SetRoot)((void *)(AllStarHeaderHolder_Get)((u8 *)self + 0x2b9c), 0);
    (HelpArrowsHolder_Set)((VObjDel44E4D4 **)((u8 *)self + 0x2bac), (VObjDel44E4D4 *)(SeasonHelpArrows_New)((Screen_GetLayer)(self, 1)));
    (Pane_SetRoot)((void *)(HelpArrowsHolder_Get)((u8 *)self + 0x2bac), 0);
    (PageArrows_MoveIconsToLayout)((void *)(HelpArrowsHolder_Get)((u8 *)self + 0x2bac), 0x9d2, c5DA0F8);
    (SeasonHelpArrows_SetButtonPositions)((void *)(HelpArrowsHolder_Get)((u8 *)self + 0x2bac), 0x9d2, d5DA0F8);
    ((Q5DA0F8 *)(HelpArrowsHolder_Get)((u8 *)self + 0x2bac))->v3C(2);
    (TeamPanelHolder_Set)((VObjDel44E4D4 **)((u8 *)self + 0x2ba0), (VObjDel44E4D4 *)(DriftingTeamMark_New)((Screen_GetLayer)(self, 4)));
    (Pane_SetRoot)((void *)(TeamPanelHolder_Get)((u8 *)self + 0x2ba0), 0);
    (DriftingTeamMark_PlaceMarks)((void *)(TeamPanelHolder_Get)((u8 *)self + 0x2ba0), 0x9d2, b5DA0F8);
    s32 *slot = (s32 *)((u8 *)self + 0x2ba4);
    for (s32 i = 0; i < 2; i++) {
        void *q = self->vF0((Screen_GetLayer)(self, 4));
        (AllStarPanelHolder_Set)((VObjDel44E4D4 **)(&slot[i]), (VObjDel44E4D4 *)q);
        P5DA0F8 *p = (P5DA0F8 *)(AllStarPanelHolder_Access)((int *)(&slot[i]));
        (Pane_SetRoot)(p, 0);
        p->v3C(i, (s32)((void *(*)(void *, s32))AllStarVoteMenu_ShowVoteStage)(self, i));
        p->v10(0);
    }
    AllStarVoteMenu_ShowSelectedLeague((u8 *)self);
    for (s32 j = 0; j < 2; j++) {
        SeasonScreen_RegisterDisplayPicture(self, (void *)(AllStarPanel_GetScrollList)((void *)(AllStarPanelHolder_Get)((int *)(&slot[j]))), 1);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset

extern void *AllStarPanel_New(void *, void *);
void *AllStarVoteMenu_CreatePanel(void *arg0, void *arg1) {
    return AllStarPanel_New(arg0, arg1);
}

#pragma cplusplus on
extern "C" void *HelpArrowsHolder_Get(void *);
extern "C" void AllStarVoteMenu_ShowSelectedLeague(u8 *);
extern "C" void AllStarVoteMenu_Update(u8 *arg0) {
    s32 done;
    Screen_Update(arg0);
    if (AllStarVoteMenu_UpdatePanels(arg0) == 0) {
        done = 0;
        if (Input_IsNextTabPressed(0) != 0) {
            ((Cls5E53C8 *)HelpArrowsHolder_Get(arg0 + 0x2BAC))->vf48();
            done = 1;
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            ((Cls5E53C8 *)HelpArrowsHolder_Get(arg0 + 0x2BAC))->vf44();
            done = 1;
        } else if (Input_IsAcceptPressed(0) != 0) {
            SeasonScreen_FinishWithSound(arg0, 1, 1);
            return;
        } else if (Input_IsCancelPressed(0) != 0) {
            SeasonScreen_FinishWithSound(arg0, 0, 1);
            return;
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
        if (done != 0) {
            AllStarVoteMenu_ShowSelectedLeague(arg0);
        }
    }
}
#pragma cplusplus reset

extern int AllStarPanel_IsSliding(int);
int AllStarPanelHolder_Get_5DA918(int *);
int AllStarVoteMenu_UpdatePanels(u8 *arg0) {
    int *p = (int *)(arg0 + 0x2BA4);
    int result = 0;
    int i;
    for (i = 0; i < 2; i++) {
        if (AllStarPanel_IsSliding(AllStarPanelHolder_Get_5DA918(p))) {
            result = 1;
        }
        p++;
    }
    return result;
}

int AllStarPanelHolder_Get(int *);
#pragma cplusplus on
extern "C" void AllStarVoteMenu_ShowVoteStage(Obj5DA610 *arg0, s32 arg1);
extern "C" void AllStarHeader_ShowLeague(void *, s32);
extern "C" void *TeamPanelHolder_Get(void *arg0);
extern "C" void DriftingTeamMark_SetTeam(void *, s32);
extern "C" void AllStarPanel_SetInputEnabled(void *, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
extern "C" void AllStarVoteMenu_ShowSelectedLeague(u8 *arg0) {
    int *p;
    s32 sel;
    s32 i;
    sel = PageArrows_GetIndex(HelpArrowsHolder_Get(arg0 + 0x2BAC));
    AllStarVoteMenu_ShowVoteStage((Obj5DA610 *)arg0, sel);
    AllStarHeader_ShowLeague(AllStarHeaderHolder_Get(arg0 + 0x2B9C), sel);
    p = (int *)(arg0 + 0x2BA4);
    for (i = 0; i < 2; i++) {
        if (i == PageArrows_GetIndex(HelpArrowsHolder_Get(arg0 + 0x2BAC))) {
            ((CObj53EA30 *)AllStarPanelHolder_Get(&p[i]))->vf10(1);
        } else {
            ((CObj53EA30 *)AllStarPanelHolder_Get(&p[i]))->vf10(0);
        }
    }
    if (sel == 0) {
        DriftingTeamMark_SetTeam(TeamPanelHolder_Get(arg0 + 0x2BA0), 0x21);
    } else {
        DriftingTeamMark_SetTeam(TeamPanelHolder_Get(arg0 + 0x2BA0), 0x25);
    }
    for (i = 0; i < 2; i++) {
        if (i == sel) {
            AllStarPanel_SetInputEnabled((void *)AllStarPanelHolder_Get(&p[i]), 1);
        } else {
            AllStarPanel_SetInputEnabled((void *)AllStarPanelHolder_Get(&p[i]), 0);
        }
    }
}

#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *TeamPanelHolder_Get(void *);
extern "C" void AllStarVoteMenu_ShowVoteStage(Obj5DA610 *arg0, s32 arg1) {
    s32 v = arg0->vfF4();
    AllStarHeader_ShowVoteStage(AllStarHeaderHolder_Get((u8 *)arg0 + 0x2B9C), v);
    arg0->vfF8();
}

#pragma function_align 4
#pragma use_lmw_stmw on
extern "C" s32 AllStarVoteMenu_GetVoteStage(void *arg0, s32 arg1) {
    struct Ent { s32 v[3]; };
    struct Tbl { struct Ent e[11]; };
    extern const s32 lbl_1_rodata_3D450[];
    extern u32 Season_GetToday(void);
    struct Tbl t;
    s32 cur;
    s32 res;
    s32 best;
    s32 i;
    cur = Season_GetToday();
    t = (*(struct Tbl *)lbl_1_rodata_3D450);
    res = 9;
    best = -1;
    for (i = 0; i < 11; i++) {
        s32 d = Season_CalcOffsetDate(Season_GetCalendar(), t.e[i].v[arg1]);
        if (d >= best && cur >= d) {
            res = t.e[i].v[2];
            best = d;
        }
    }
    return res;
}
#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

s32 AllStarVoteMenu_GetVotePhase(void) {
    s32 a = Season_GetToday();
    s32 r = 0;
    if (a >= Season_CalcOffsetDate(Season_GetCalendar(), 0xC)) {
        r = 1;
    }
    if (a >= Season_CalcOffsetDate(Season_GetCalendar(), 0x11)) {
        r = 2;
    }
    return r;
}

int AllStarVoteMenu_HasExtraText(void) { return 1; }

void HelpArrowsHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *HelpArrowsHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * HelpArrowsHolder_Access(void *arg0);
extern "C" void * HelpArrowsHolder_Get(void *arg0) { return HelpArrowsHolder_Access(arg0); }
extern "C" void *HelpArrowsHolder_Access(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void HelpArrowsHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void AllStarPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *AllStarPanelHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *TalkScreenBase_Create(void *);
extern ScreenCallback lbl_1_data_150E84[];
int AllStarPanelHolder_Get(int *arg0) {
    return AllStarPanelHolder_Access(arg0);
}

int AllStarPanelHolder_Get_5DA918(int *arg0) {
    return AllStarPanelHolder_Access_5DA924(arg0);
}

int AllStarPanelHolder_Access(int* arg0) { return *arg0; }

int AllStarPanelHolder_Access_5DA924(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void AllStarPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void TeamPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *TeamPanelHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * TeamPanelHolder_Access(void *arg0);
extern "C" void * TeamPanelHolder_Get(void *arg0) { return TeamPanelHolder_Access(arg0); }
extern "C" void *TeamPanelHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TeamPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void AllStarHeaderHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *AllStarHeaderHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * AllStarHeaderHolder_Access(void *arg0);
extern "C" void * AllStarHeaderHolder_Get(void *arg0) { return AllStarHeaderHolder_Access(arg0); }
extern "C" void *AllStarHeaderHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void AllStarHeaderHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void *TalkScreen_Create(void *arg0) {
    TalkScreenBase_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_150E84);
    M2C_FIELD(arg0, s32 *, 0x2BA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B98) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA0) = 0;
    return arg0;
}

extern void TalkScreenBase_Destroy(void *, int);
s32 TalkScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkScreenBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern s32 TalkScreen_CheckMessagesLeft(void *);
void TalkScreen_Init(void *arg0) {
    if (TalkScreen_CheckMessagesLeft(arg0) != 0) {
        SeasonScreen_Init(arg0);
    }
}

#pragma cplusplus on
extern "C" void TalkScreen_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 3; i++) {
        VObj5DAC68 *o = *(VObj5DAC68 **)(arg0 + 0x2B98);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj5DAC68 **)(arg0 + 0x2B98) = 0;
        }
        arg0 += 4;
    }
    if (TalkLog_Get() != 0) {
        TalkLog_ClearWindow(TalkLog_Get());
        TalkLog_SetActive(TalkLog_Get(), 0);
    }
}

#pragma cplusplus on
extern "C" void *GameRoot_GetFrontLayer(void);
extern "C" void *fn_1_2AB800(void);
extern "C" void *TalkLog_GetOrCreate(void *, void *);
extern "C" void TalkLog_SetWindow(void *, s32);
extern "C" void MessageQueue_PutNextFirst(void *);
extern "C" void MessageQueue_SortById(void *);
extern "C" void TalkScreen_Build(Obj5DAE4C *arg0) {
    SeasonScreen_Build(arg0);
    arg0->m2B98 = Node_AddChild(Screen_GetLayer(arg0, 1));
    arg0->m2B9C = Node_AddChild(Screen_GetLayer(arg0, 1));
    arg0->m2BA0 = Node_AddChild(arg0->m2B9C);
    arg0->m2BB4 = arg0->vf174();
    arg0->m2BB0 = arg0->vf178();
    arg0->vf184();
    arg0->m2BA4 = arg0->vf17C();
    arg0->m2BAC = arg0->vf180();
    if (TalkLog_Get() == 0) {
        TalkLog_GetOrCreate(fn_1_2AB800(), GameRoot_GetFrontLayer());
    }
    TalkLog_SetActive(TalkLog_Get(), 1);
    TalkLog_SetWindow(TalkLog_Get(), (s32)arg0->m2BA4);
    MessageQueue_PutNextFirst(SeasonMessage_GetQueue());
    if (arg0->vf19C() != 0) {
        MessageQueue_SortById(SeasonMessage_GetQueue());
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
void TalkScreen_StartEnter(u8 *arg0) {
    *(s32 *)(arg0 + 0x2BA8) = 1;
}

#pragma cplusplus on
extern "C" void TalkScreen_Update(Obj5DAE4C *arg0) {
    Screen_Update(arg0);
    (arg0->*((Obj5DAE4CFn *)lbl_1_data_150E48)[arg0->m2BA8])();
}
#pragma cplusplus reset

int TalkScreen_StepNone(void) { return 1; }

#pragma cplusplus on
extern "C" s32 TalkScreen_StepShowMessage(Obj5DAE4C *arg0) {
    void *a;
    s32 b;
    if (TalkScreen_CheckMessagesLeft(arg0) == 0) {
        return 0;
    }
    arg0->vfDC();
    SeasonMessage_GetQueue();
    a = MessageQueue_GetFirstId();
    SeasonMessage_GetQueue();
    b = MessageQueue_GetFirstKind();
    SpeechWindows_Open(arg0->m2BAC, a, b, 1);
    arg0->m2BA8 = 2;
    return 1;
}

extern "C" s32 TalkScreen_StepWaitMessage(Obj5DAE4C *arg0) {
    if (SpeechWindows_MustLeave(arg0->m2BAC) != 0) {
        SeasonMessage_GetQueue();
        MessageQueue_RemoveFirst();
        arg0->vf1A0();
        return 1;
    }
    if (SpeechWindows_IsEmpty(arg0->m2BAC) == 0) {
        return 0;
    }
    arg0->m2BA8 = 3;
    return 1;
}

extern "C" s32 TalkScreen_StepNextMessage(Obj5DB024 *arg0) {
    SeasonMessage_GetQueue();
    MessageQueue_RemoveFirst();
    if (TalkScreen_CheckMessagesLeft(arg0) == 0) {
        return 0;
    }
    arg0->m2BA4->vf1C();
    arg0->m2BA8 = 4;
    return 1;
}

extern "C" s32 TalkScreen_StepRepeat(Obj5DAE4C *arg0) {
    arg0->m2BA8 = 1;
    return 1;
}

extern "C" s32 TalkScreen_CheckMessagesLeft(void *p) {
    Obj5DB024 *arg0 = (Obj5DB024 *)p;
    if (((VObj5DB024 *)SeasonMessage_GetQueue())->vf24() != 0) {
        return 1;
    }
    if (arg0->m2BB0 != 0) {
        fn_1_5E3538((Unk5E2F60 *)arg0->m2BB0);
    }
    arg0->vf1A0();
    SeasonMessage_GetQueue();
    MessageQueue_Clear();
    return 0;
}

#pragma cplusplus reset

s32 fn_1_85C1C(s32 arg0);
s32 Fade_SetSeconds(f32 arg0);
s32 Fade_SetColorVector(void *arg0);
s32 Fade_StartUncover(void);
void TalkScreen_SetFade(void *arg0, f32 arg1, void *arg2);

s32 TalkScreen_IsShowingMessage(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x2ba8) == 2;
}

#pragma dont_inline on
void TalkScreen_SetFade(void *arg0, f32 arg1, void *arg2) {
    fn_1_85C1C(*(s32 *)((u8 *)arg0 + 0x2b98));
    Fade_SetSeconds(arg1);
    Fade_SetColorVector(arg2);
}
#pragma dont_inline reset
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
extern void Screen_StartBuild(void);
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
extern void SeasonScreen_FinishPictureBuild(void *);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_Refresh(void *);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void *fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void *fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void fn_1_41D028(void);
extern void fn_1_41D02C(void);
extern void fn_1_41D030(void);
extern void fn_1_41D034(void);
extern void fn_1_41D03C(void);
extern void fn_1_41D044(void);
extern void fn_1_41D048(void);
extern void fn_1_41D04C(void);
extern void fn_1_41D050(void);
extern void fn_1_41D054(void);
extern void fn_1_41D058(void);
extern void fn_1_41D05C(void);
extern void fn_1_41D060(void);
extern void fn_1_41D064(void);
extern void fn_1_41D068(void);
extern void fn_1_41D06C(void);
extern void SeasonScreen_UpdateSceneAudio(void *);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void TalkScreen_FadeIn(void *arg0, void *arg1, f32 arg2);
extern void TalkScreen_FadeOut(void *arg0, void *arg1, f32 arg2);
extern void TalkScreen_StartCall(void *arg0);
extern void TalkScreen_EndCall(void *arg0);
extern void TalkScreen_IsCallDone(void *arg0);
extern void TalkScreen_PushInsert(void *arg0);
extern void TalkScreen_CloseInsert(void *arg0);
extern void TalkScreen_TurnInsertPage(void *arg0);
extern void TalkScreen_IsInsertIdle(void *arg0);
extern void TalkScreen_NeedsInsertAccept(void *arg0);
extern void TalkScreen_HasMoreInsertPages(void *arg0);
extern void TalkScreen_RemoveInsertNow(void *arg0);
extern void TalkScreen_SetPlace(void);
extern void fn_1_5DB1B4(void);
extern void TalkScreen_SetSpeaker(void);
extern void TalkScreen_ShowSpeaker(void);
extern void DayEventScreen_StepWaitOpen(void *arg0);
extern void DayEventScreen_StepShow(void *arg0);
extern void DayEventScreen_StepWaitClose(void *arg0);
extern s32 CalendarBaseMenu_Destroy(s32 arg0, int arg1);
extern void CalendarBaseMenu_Release(void *arg0);
extern void CalendarBaseMenu_RequestFiles(void *arg0);
extern void CalendarBaseMenu_Build(void *arg0);
extern void CalendarBaseMenu_Update(void *arg0);
extern void CalendarBaseMenu_ShowGamesHelp(void *arg0);
extern s32 LeagueStandingsMenu_Destroy(s32 arg0, int arg1);
extern void LeagueStandingsMenu_Release(void *arg0);
extern void LeagueStandingsMenu_RequestFiles(void *arg0);
extern void LeagueStandingsMenu_Build(u8 *arg0);
extern void LeagueStandingsMenu_StartEnter(void *arg0);
extern void LeagueStandingsMenu_StartLeave(void *arg0);
extern void LeagueStandingsMenu_Update(u8 *arg0);
extern void *IntList_Destroy(register void *arg0, register int arg1);
extern void *IntList_Free(void *, int);
extern void *IntList_DestroyBlock(void *, s32);
extern void PlayoffSkipMenu_StepRequestParks(void *arg0);
extern void PlayoffSkipMenu_StepWaitParks(void *arg0);
extern void PlayoffSkipMenu_StepFreeParks(void *arg0);
extern void PlayoffSkipMenu_StepBegin(void *arg0);
extern void PlayoffSkipMenu_StepWaitBegin(void *arg0);
extern void PlayoffSkipMenu_StepWaitFirstFade(void *arg0);
extern void PlayoffSkipMenu_StepWaitMoves(void *arg0);
extern void PlayoffSkipMenu_StepWaitFadeAndMoves(void *arg0);
extern void PlayoffSkipMenu_StepRefreshBracket(void *arg0);
extern void PlayoffSkipMenu_StepWaitSecondFade(void *arg0);
extern void PlayoffSkipMenu_StepCheckUserResult(void *arg0);
extern void PlayoffSkipMenu_StepWaitResultOpen(void *arg0);
extern void PlayoffSkipMenu_StepShowResult(u8 *arg0);
extern void PlayoffSkipMenu_StepWaitResultClosed(void *arg0);
extern void PlayoffSkipMenu_StepWaitDayAdvance(void *arg0);
extern void PlayoffSkipMenu_StepCheckEvents(void *arg0);
extern void PlayoffSkipMenu_StepNextMessage(Unk5DDD88_Obj *arg0);
extern void PlayoffSkipMenu_StepWaitWindowOpen(void *arg0);
extern void PlayoffSkipMenu_StepShowMessage(void *arg0);
extern void PlayoffSkipMenu_StepWaitWindowClosed(Unk5DDD88_Obj *arg0);
extern void PlayoffSkipMenu_StepBeginDay(void *arg0);
extern void fn_1_5F0FBC(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_3D430[2] = { 0, 0 };
const s32 lbl_1_rodata_3D438[4] = { 132, 2514, 0, 0 };
__declspec(section ".rodata") struct Rod8 lbl_1_rodata_3D448 = { { (void*)0x21, (void*)0x25 } };
const s32 lbl_1_rodata_3D450[34] = {
    1, 6, 0, 2, 7, 1, 3, 8, 2, 4, 9, 3, 5, 10, 4, 13, 13, 5, 14, 14, 5, 15, 15, 5, 16, 16, 5, 17, 17, 6, 12, 12, 7,
    0
};
extern void fn_1_442318(void);
extern void fn_1_442320(void);
extern void fn_1_442324(void);
extern void fn_1_44232C(void);
extern void fn_1_4425DC(void);
extern s32 DayEventScreen_Destroy(s32 arg0, int arg1);
extern void *DayEventScreen_Release(void *arg0);
extern void DayEventScreen_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void DayEventScreen_Build(struct Obj5E0628 *arg0);
#pragma cplusplus reset
extern void DayEventScreen_Refresh(void *arg0);
extern void DayEventScreen_PlayEventMusic(void *arg0);
#pragma cplusplus on
extern "C" void DayEventScreen_Update(struct Obj5DB7E4 *arg0);
#pragma cplusplus reset
extern s32 DayGamesMenu_Destroy(s32 arg0, int arg1);
extern void DayGamesMenu_Release(void *arg0);
extern void DayGamesMenu_RequestFiles(void *arg0);
extern void DayGamesMenu_Build(void *arg0);
extern void DayGamesMenu_FinishPictureBuild(void *arg0);
#pragma cplusplus on
extern "C" void DayGamesMenu_Refresh(struct Obj5DBC58 *arg0);
#pragma cplusplus reset
extern void fn_1_5DBCA4(void *arg0);
#pragma cplusplus on
extern "C" void DayGamesMenu_Update(struct Obj5DBC58 *arg0);
#pragma cplusplus reset
extern void DayGamesMenu_Finish(void *arg0, u32 arg1);
extern s32 fn_1_5DBD80(void);
extern void *BracketMenu_Destroy(void *arg0, s32 arg1);
extern void BracketMenu_Release(void *arg0);
extern void BracketMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void BracketMenu_Build(struct Obj5DCA60 *arg0);
#pragma cplusplus reset
extern void BracketMenu_Update(void *arg0);
extern s32 fn_1_5DCC40(void);
extern s32 PlayoffDayMenu_Destroy(s32 arg0, int arg1);
extern void PlayoffDayMenu_Release(void *arg0);
extern void PlayoffDayMenu_RequestFiles(void *arg0);
extern void PlayoffDayMenu_Build(u8 *arg0);
#pragma cplusplus on
extern "C" void PlayoffDayMenu_Update(struct Obj5DD454 *arg0);
extern "C" void PlayoffDayMenu_StartDay(struct Obj5DD5F0 *arg0);
#pragma cplusplus reset
extern void PlayoffDayMenu_StepWaitAccept(void *arg0);
extern void PlayoffDayMenu_StartFades(void *arg0);
extern int fn_1_5DCFB4(void);
extern void *PlayoffSkipMenu_Destroy(void *, int);
extern void PlayoffSkipMenu_Release(void *);
extern void PlayoffSkipMenu_RequestFiles(void *arg0);
extern void PlayoffSkipMenu_Build(u8 *);
extern void PlayoffSkipMenu_Refresh(void *arg0);
#pragma cplusplus on
extern "C" void PlayoffSkipMenu_Update(struct Obj5DD454 *arg0);
#pragma cplusplus reset
extern void PlayoffSkipMenu_StartFades(void *);
extern void PlayoffSkipMenu_StartDay(void *arg0);
extern void PlayoffSkipMenu_StepAdvanceDay(void *arg0);
extern s32 fn_1_5DE0BC(void);
#pragma cplusplus on
extern "C" void PlayoffSkipMenu_StepCheckEnd(struct Obj5DD5F0 *arg0);
#pragma cplusplus reset

void TalkScreen_FadeIn(void *arg0, void *arg1, f32 arg2) {
    *(f32 *)((u8 *)arg1 + 0xc) = 1.0f;
    TalkScreen_SetFade(arg0, arg2, arg1);
    Fade_StartUncover();
}

s32 Fade_StartCover(void);
void TalkScreen_FadeOut(void *arg0, void *arg1, f32 arg2) {
    *(f32 *)((u8 *)arg1 + 0xc) = 0.0f;
    TalkScreen_SetFade(arg0, arg2, arg1);
    Fade_StartCover();
}

void TalkScreen_StartCall(void *arg0) {
    extern void TalkCalls_Start(s32);
    TalkCalls_Start(M2C_FIELD(arg0, s32 *, 0x2BB4));
}

void TalkCalls_End(s32);
void TalkScreen_EndCall(void *arg0) {
    extern void TalkCalls_End(s32);
    TalkCalls_End(M2C_FIELD(arg0, s32 *, 0x2BB4));
}

void TalkCalls_IsDone(s32);
void TalkScreen_IsCallDone(void *arg0) {
    extern void TalkCalls_IsDone(s32);
    TalkCalls_IsDone(M2C_FIELD(arg0, s32 *, 0x2BB4));
}

void InsertHost_Push(struct Unk5E2F60 *, void *);
void TalkCalls_Start(s32);
void TalkScreen_PushInsert(void *arg0) {
    ((void (*)(s32))InsertHost_Push)(M2C_FIELD(arg0, s32 *, 0x2BB0));
}

void InsertHost_Close(s32);
void TalkScreen_CloseInsert(void *arg0) {
    InsertHost_Close(M2C_FIELD(arg0, s32 *, 0x2BB0));
}

void InsertHost_TurnPage(s32);
void TalkScreen_TurnInsertPage(void *arg0) {
    InsertHost_TurnPage(M2C_FIELD(arg0, s32 *, 0x2BB0));
}

int InsertHost_IsIdle(s32);
void TalkScreen_IsInsertIdle(void *arg0) {
    InsertHost_IsIdle(M2C_FIELD(arg0, s32 *, 0x2BB0));
}

int InsertHost_NeedsAccept(s32);
void TalkScreen_NeedsInsertAccept(void *arg0) {
    InsertHost_NeedsAccept(M2C_FIELD(arg0, s32 *, 0x2BB0));
}

int InsertHost_HasMorePages(s32);
void TalkScreen_HasMoreInsertPages(void *arg0) {
    InsertHost_HasMorePages(M2C_FIELD(arg0, s32 *, 0x2BB0));
}

void InsertHost_RemoveTopNow(s32);
void TalkScreen_RemoveInsertNow(void *arg0) {
    InsertHost_RemoveTopNow(M2C_FIELD(arg0, s32 *, 0x2BB0));
}

void TalkScreen_SetPlace(void) {
}

void fn_1_5DB1B4(void) {
}

void TalkScreen_SetSpeaker(void) {
}

void TalkScreen_ShowSpeaker(void) {
}

void *DayEventScreen_Create(u8 *arg0) {
    typedef struct { s32 a, b, c; } Words3;
    extern ScreenCallback lbl_1_data_151050[];
    extern void *lbl_1_data_151028[];
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_151050);
    *(Words3 *)(arg0 + 0x2B98) = (*(Words3 *)lbl_1_data_151028);
    *(s32 *)(arg0 + 0x2BA4) = 0;
    *(s32 *)(arg0 + 0x2BA8) = 0x12;
    *(s32 *)(arg0 + 0x2BAC) = 0;
    *(s16 *)(arg0 + 0x2BB0) = 0;
    return arg0;
}

s32 DayEventScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *DayEventScreen_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = DayEventScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, (s32)arg0, -1);
    }
    return p;
}
#pragma dont_inline reset
extern ScreenCallback lbl_1_data_151050[];
void *DayEventScreen_Release(void *arg0) {
    return fn_1_E4D1C(arg0);
}
typedef struct S5DB2F4 { u8 p0[0x2ba8]; s32 x2ba8; u8 p1[4]; u16 x2bb0; } S5DB2F4;
#define C5DB2F4(f) ((s32 (*)(void))f)
#define set_5DB2F4(k, m) { self->x2ba8 = k; self->x2bb0 = m; }
/* Chooses which special event is shown today, such as the draft or the winter meetings. */
s32 Season_PickDayEvent(void *arg0) {
    void SeasonOptions_AreFreeAgentsOn(void);
    s32 Match_IsSeasonMode();
    s32 Draft_WasHeld();
    void SeasonOptions_IsDraftOn(void);
    s32 SpringCamp_GetSite();
    s32 SeasonOptions_IsImprovementOn();
    s32 Season_FindOpeningDay();
    S5DB2F4 *self = (S5DB2F4 *)arg0;
    s32 team;
    s32 cur;

    self->x2ba8 = 0x12;
    team = Season_GetToday();
    if (((s32 (*)(s32, s32))Season_FindOpeningDay)(2, 3) == (s32)Season_GetToday()) {
        set_5DB2F4(0, 0x3c0f);
    } else if (Season_IsEventDay(Season_GetCalendar(), 0, team)) {
        if (Season_GetUserLeague() == 0) {
            self->x2ba8 = 1;
        } else {
            self->x2ba8 = 2;
        }
        self->x2bb0 = 0x3c1b;
    } else if (Season_IsEventDay(Season_GetCalendar(), 5, team)) {
        if (Season_GetUserLeague() == 0) {
            self->x2ba8 = 3;
        } else {
            self->x2ba8 = 4;
        }
        self->x2bb0 = 0x3c1c;
    } else if (Season_IsEventDay(Season_GetCalendar(), 0xc, team)) {
        set_5DB2F4(5, 0x3c1e);
    } else if (C5DB2F4(SeasonOptions_IsImprovementOn)() && Season_IsEventDay(Season_GetCalendar(), 0x1f, team)) {
        set_5DB2F4(8, 0x3c15);
    } else if (Season_IsStartOfMonth(Season_GetCalendar(), 3, team)) {
        switch (((s32 (*)(void *))SpringCamp_GetSite)(Season_GetUserTeam())) {
        case 2:
            self->x2ba8 = 6;
            break;
        case 3:
            self->x2ba8 = 7;
            break;
        }
        self->x2bb0 = 0x3c15;
    } else if (Season_IsEventDay(Season_GetCalendar(), 0x17, team)) {
        set_5DB2F4(0xd, 0x3c19);
    } else if (Season_IsRuleDay(Season_GetCalendar(), 1, team)) {
        set_5DB2F4(9, 0x3c0f);
    } else if (Season_IsRuleDay(Season_GetCalendar(), 0, team) && C5DB2F4(SeasonOptions_IsDraftOn)() && !C5DB2F4(Draft_WasHeld)()) {
        if (C5DB2F4(Match_IsSeasonMode)()) {
            set_5DB2F4(0xa, 0x3c17);
        }
    } else if (Season_IsEventDay(Season_GetCalendar(), 0x3a, team)) {
        set_5DB2F4(0xb, 0x3c0f);
    }
    if (Season_GetYearIndex() < lbl_1_bss_2096C - 1) {
        if (Season_IsEventDay(Season_GetCalendar(), 0x18, team)) {
            set_5DB2F4(0xc, 0x3c19);
        } else if (C5DB2F4(SeasonOptions_AreFreeAgentsOn)() && Season_IsEventDay(Season_GetCalendar(), 0x1c, team)) {
            set_5DB2F4(0xe, 0x3c19);
        }
    }
    return self->x2ba8 != 0x12;
}
#undef C5DB2F4
#undef set_5DB2F4

void SeasonOptions_IsDraftOn(void) {
    SeasonOptionBits_IsDraftOn(Season_GetOptions());
}

u32 SeasonOptionBits_IsDraftOn(u32 *arg0) {
    return (*arg0 >> 29) & 1;
}

void SeasonOptions_AreFreeAgentsOn(void) { SeasonOptionBits_AreFreeAgentsOn(Season_GetOptions()); }

u32 SeasonOptionBits_AreFreeAgentsOn(u32 *arg0) {
    return (*arg0 >> 30) & 1;
}

void DayEventScreen_RequestFiles(void *arg0) {
    void *p;
    if (Season_PickDayEvent(arg0) == 0) {
        SeasonScreen_FinishWithSound(arg0, 2, 0);
    } else {
        fn_1_230268(arg0);
        Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3D4E0), 1);
        p = SeasonPicture_GetFile(*(void **)((u8 *)arg0 + 0x2BA8));
        Scene_AddFile(Scene_GetManager(), p);
    }
}

extern void SeasonScreen_Refresh(void *);
extern void SeasonScreen_UpdateSceneAudio(void *);
extern void SeasonPicture_StartEnter(void *);
extern s32 SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern s32 Input_IsAcceptPressed(s32);
struct Rod12b { u32 a, b, c; };
extern void *lbl_1_data_151034[];
extern void *lbl_1_data_151040[];

#pragma cplusplus on
extern "C" void DayEventScreen_Build(Obj5E0628 *arg0) {
    fn_1_16070(arg0->vfD0(), 0);
    SeasonScreen_Build(arg0);
    void *p = SeasonPicture_New(arg0, Screen_GetLayer(arg0, 2));
    *(void **)((u8 *)arg0 + 0x2BA4) = p;
    SeasonPicture_SetKind(*(void **)((u8 *)arg0 + 0x2BA4), *(void **)((u8 *)arg0 + 0x2BA8), Season_GetUserTeam());
    SeasonPicture_SetVisible(*(void **)((u8 *)arg0 + 0x2BA4), 0);
}

extern "C" void DayEventScreen_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    SeasonPicture_SetVisible(*(void **)((u8 *)arg0 + 0x2BA4), 1);
    SeasonPicture_StartEnter(*(void **)((u8 *)arg0 + 0x2BA4));
}

extern "C" void DayEventScreen_PlayEventMusic(void *arg0) {
    SeasonScreen_UpdateSceneAudio(arg0);
    Sound_PlayMusic(Engine_GetSound(), *(u16 *)((u8 *)arg0 + 0x2BB0), 0);
}

#pragma cplusplus on
extern "C" void DayEventScreen_Update(Obj5DB7E4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern "C" void DayEventScreen_StepWaitOpen(void *arg0) {
    if (SeasonPicture_IsMoving(*(void **)((u8 *)arg0 + 0x2BA4)) == 0) {
        *(struct Rod12b *)((u8 *)arg0 + 0x2B98) = (*(struct Rod12b *)lbl_1_data_151034);
    }
}

extern "C" void DayEventScreen_StepShow(void *arg0) {
    s32 v = *(s32 *)((u8 *)arg0 + 0x2BAC) + 1;
    *(s32 *)((u8 *)arg0 + 0x2BAC) = v;
    if (v >= 0x1E0 || Input_IsAcceptPressed(0) != 0) {
        SeasonPicture_StartLeave(*(void **)((u8 *)arg0 + 0x2BA4));
        *(struct Rod12b *)((u8 *)arg0 + 0x2B98) = (*(struct Rod12b *)lbl_1_data_151040);
    }
}

extern "C" void DayEventScreen_StepWaitClose(void *arg0) {
    if (SeasonPicture_IsMoving(*(void **)((u8 *)arg0 + 0x2BA4)) == 0) {
        SeasonPicture_SetVisible(*(void **)((u8 *)arg0 + 0x2BA4), 0);
        SeasonScreen_FinishWithSound(arg0, 2, 0);
    }
}

extern "C" void *DayGamesMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_151150);
    *(int *)(p + 0x2B98) = 0;
    *(int *)(p + 0x2B9C) = 0;
    *(int *)(p + 0x2BA0) = 0;
    *(u8 *)(p + 0x2BA4) = 1;
    *(u8 *)(p + 0x2BA5) = 1;
    *(u8 *)(p + 0x2BA6) = 0;
    return arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
class Obj5DBC58 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual u32 vfF0(); virtual void vfF4(int);
};
extern "C" void SeasonScreen_Refresh(void *);
extern "C" void DayGamesBoard_StartSimulation(void *, u32);
extern "C" s32 SeasonSceneAudio_TryPlayHomeMusic(void *);
extern "C" void SeasonScreen_UpdateSceneAudio(void *);
extern "C" void Screen_Update(void *);
extern "C" int DayGamesBoard_IsSimulationIdle(void *);
extern "C" void DayGamesMenu_ShowAcceptHelp(Obj5DBC58 *, int);
extern "C" s32 Input_IsAcceptPressed(s32);
class Obj5DBED8 {
public:
    virtual ~Obj5DBED8();
};
#pragma cplusplus reset

struct Rod12 { u32 a, b, c; };
extern __declspec(section ".rodata") s32 lbl_1_rodata_3D508[];
extern ScreenCallback lbl_1_data_151358[];
extern void *StandingsTable_GetList(void *);
extern void *StandingsTable_GetHeading(void *);
extern void SeasonScreen_AddListTransition(void *, void *, s32);
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern void DayGamesBoard_SetDate(void *);
extern void *SeasonHelpSet_GetCalendarGames(void);
extern void SeasonScreen_AddConfiguredHelpButtons(void *, void *);
extern void CalendarBaseMenu_ShowGamesPicture(void *, s32);
#pragma cplusplus on
class VObj5DC190 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
};
#pragma cplusplus reset
extern void StandingsHeading_SetDivision(void *, int, int);
#pragma cplusplus on
class VObj5DC998 { public:
    virtual ~VObj5DC998();
};
#pragma cplusplus reset
s32 DayGamesMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void DayGamesMenu_Release(void *arg0) {
    Obj5DBED8 *p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2BA0);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2BA0) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_3D4F8[];
void SeasonScreen_RequestCommonFiles(void *);
void DayGamesMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3D4F8), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Screen_AddTitleAt(void *, s32, s32, f32, f32);
extern "C" void *DayGamesBoard_New(void *, void *, void *, u8);
extern "C" void *AcceptPrompt_New(void *, void *);
extern "C" void AcceptPrompt_SetRoot(void *, s32);
extern "C" void AcceptPrompt_SetDrawPass(void *, s32);
extern "C" void AcceptPrompt_SetPos(void *, void *);
extern "C" void DayGamesMenu_Build(void *arg0) {
    extern s32 lbl_1_data_151140[];
    void AcceptPrompt_SetVisible(void *, int);
    s32 *tbl = lbl_1_data_151140;
    u8 *self = (u8 *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    void *a;
    SeasonScreen_Build(arg0);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x698, tbl[1]);
    Screen_AddTitleAt(arg0, 0x698, tbl[0], pos[0], pos[1]);
    a = Memory_New(0xE0);
    if (a != 0) {
        a = Pane_Create(a);
    }
    *(void **)(self + 0x2BA0) = a;
    Screen_AttachNode(*(void **)(self + 0x2BA0), Screen_GetLayer(arg0, 0xC));
    Layout_LoadPoint(pos, 0x698, tbl[2]);
    Pane_SetPos(*(void **)(self + 0x2BA0), pos);
    Pane_SetPos(Screen_GetLayer(arg0, 0xA), pos);
    Pane_SetPos(Screen_GetLayer(arg0, 9), pos);
    *(void **)(self + 0x2B9C) = DayGamesBoard_New(arg0, Screen_GetLayer(arg0, 0xA), Screen_GetLayer(arg0, 9), 1);
    ((void (*)(void *, u32))DayGamesBoard_SetDate)(*(void **)(self + 0x2B9C), Season_GetToday());
    *(void **)(self + 0x2B98) = AcceptPrompt_New(Screen_GetLayer(arg0, 0xD), arg0);
    AcceptPrompt_SetRoot(*(void **)(self + 0x2B98), 0);
    AcceptPrompt_SetVisible(*(void **)(self + 0x2B98), 0);
    AcceptPrompt_SetDrawPass(*(void **)(self + 0x2B98), 8);
    SeasonLayout_GetPicturePosition(pos2, 0x698, tbl[3]);
    AcceptPrompt_SetPos(*(void **)(self + 0x2B98), pos2);
}
#pragma cplusplus reset

void Screen_ClearHelpBar(void *);
void DayGamesMenu_FinishPictureBuild(void *arg0) {
    SeasonScreen_FinishPictureBuild(arg0);
    Screen_ClearHelpBar(arg0);
}

#pragma cplusplus on
extern "C" void DayGamesMenu_Refresh(Obj5DBC58 *arg0) {
    SeasonScreen_Refresh(arg0);
    DayGamesBoard_StartSimulation(*(void **)((u8 *)arg0 + 0x2B9C), arg0->vfF0());
}

extern "C" void fn_1_5DBCA4(void *arg0) {
    if (SeasonSceneAudio_TryPlayHomeMusic(arg0) == 0) {
        SeasonScreen_UpdateSceneAudio(arg0);
    }
}

extern "C" void DayGamesMenu_Update(Obj5DBC58 *arg0) {
    Screen_Update(arg0);
    if (*((u8 *)arg0 + 0x2BA4) != 0 && DayGamesBoard_IsSimulationIdle(*(void **)((u8 *)arg0 + 0x2B9C)) != 0) {
        if (*((u8 *)arg0 + 0x2BA5) != 0) {
            DayGamesMenu_ShowAcceptHelp(arg0, 1);
            if (Input_IsAcceptPressed(0) == 0) {
                return;
            }
        }
        arg0->vfF4(1);
        DayGamesMenu_ShowAcceptHelp(arg0, 0);
    }
}
#pragma cplusplus reset

void DayGamesMenu_Finish(void *arg0, u32 arg1) {
    SeasonScreen_FinishWithSound(arg0, 2, arg1);
}

s32 fn_1_5DBD80(void) {
    return 2;
}

void DayGamesMenu_SetAutoLeave(void *arg0, u8 arg1) {
    *((u8 *)arg0 + 0x2BA4) = arg1;
}

void *DayGamesMenu_GetGameList(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x2B9C);
}

void DayGamesMenu_SetWaitAccept(void *arg0, u8 arg1) {
    *((u8 *)arg0 + 0x2BA5) = arg1;
}

extern ScreenCallback lbl_1_data_151254[];
void AcceptPrompt_SetVisible(void *, int);
void Screen_FinishHelpBar(void *);
#pragma cplusplus on
extern "C" void DayGamesMenu_ShowAcceptHelp(Obj5DBC58 *arg0, int arg1) {
    AcceptPrompt_SetVisible(*(void **)((u8 *)arg0 + 0x2B98), 0);
    if (arg1 != 0 && *((u8 *)arg0 + 0x2BA6) == 0) {
        Screen_ClearHelpBar(arg0);
        arg0->vfE4();
        Screen_FinishHelpBar(arg0);
        *((u8 *)arg0 + 0x2BA6) = 1;
    }
    if (arg1 == 0) {
        *((u8 *)arg0 + 0x2BA6) = 0;
        Screen_ClearHelpBar(arg0);
    }
}
#pragma cplusplus reset

void *CalendarBaseMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_151254);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    return arg0;
}

s32 CalendarBaseMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void CalendarBaseMenu_Release(void *arg0) {
    Obj5DBED8 *p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2BA0);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2BA0) = 0;
    }
    p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2B9C);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2B9C) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_3D500[];
void CalendarBaseMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3D500), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *fn_1_CC724(void *);
extern "C" void CalendarBaseMenu_ShowGamesPane(void *arg0, int unused);
extern "C" void CalendarBaseMenu_Build(void *arg0) {
    extern s32 lbl_1_data_151248[];
    s32 *tbl = lbl_1_data_151248;
    u8 *self = (u8 *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    void *a;
    SeasonScreen_Build(arg0);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x698, tbl[1]);
    *(void **)(self + 0x2BA0) = Picture_AddFromFile(Screen_GetLayer(arg0, 7), 0x698, tbl[0], tbl[1]);
    ((Obj5DBC58 *)arg0)->vfF0();
    a = Memory_New(0xE0);
    if (a != 0) {
        a = Pane_Create(a);
    }
    *(void **)(self + 0x2B9C) = a;
    Screen_AttachNode(*(void **)(self + 0x2B9C), fn_1_CC724(arg0));
    Pane_SetRoot(*(void **)(self + 0x2B9C), 0);
    Layout_LoadPoint(pos, 0x698, tbl[2]);
    Screen_AttachNode(Screen_GetLayer(arg0, 0xA), *(void **)(self + 0x2B9C));
    Screen_AttachNode(Screen_GetLayer(arg0, 9), *(void **)(self + 0x2B9C));
    Pane_SetPos(Screen_GetLayer(arg0, 0xA), pos);
    Pane_SetPos(Screen_GetLayer(arg0, 9), pos);
    *(void **)(self + 0x2B98) = DayGamesBoard_New(arg0, Screen_GetLayer(arg0, 0xA), Screen_GetLayer(arg0, 9), 0);
    CalendarBaseMenu_ShowGamesPane(arg0, 0);
}
#pragma cplusplus reset

void CalendarBaseMenu_FillDayGames(void *arg0) {
    DayGamesBoard_SetDate(*(void **)((u8 *)arg0 + 0x2B98));
}

void CalendarBaseMenu_ShowGamesHelp(void *arg0) {
    Screen_ClearHelpBar(arg0);
    SeasonScreen_AddConfiguredHelpButtons(arg0, SeasonHelpSet_GetCalendarGames());
    Screen_FinishHelpBar(arg0);
    CalendarBaseMenu_ShowGamesPicture(arg0, 1);
}

#pragma cplusplus on
class Obj5DC174 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
};
#pragma dont_inline on
extern "C" void CalendarBaseMenu_ShowGamesPane(void *arg0, int unused) {
    (*(Obj5DC174 **)((u8 *)arg0 + 0x2B9C))->vf10();
}
#pragma dont_inline reset
#pragma cplusplus reset

extern int Node_IsVisible(void *);
extern s32 Input_IsCancelPressed(s32);
extern void Screen_Update(void *);
void CalendarBaseMenu_Update(void *arg0) {
    Screen_Update(arg0);
    if (Node_IsVisible(*(void **)((u8 *)arg0 + 0x2B9C)) != 0 && Input_IsCancelPressed(0) != 0) {
        CalendarBaseMenu_ShowGamesPane(arg0, 0);
    }
}

s32 LeagueStandingsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueStandingsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_151358);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA0) = 0;
    return arg0;
}
#pragma dont_inline on
void *LeagueStandingsMenu_New(s32 arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LeagueStandingsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void LeagueStandingsMenu_Release(void *arg0) {
    Obj5DBED8 *p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2B98);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2B98) = 0;
    }
    p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2B9C);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2B9C) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CalendarBaseMenu_ShowGamesPicture(void *arg0, s32 arg1) {
    (*(VObj5DC190 **)((u8 *)arg0 + 0x2BA0))->vf10();
}
#pragma cplusplus reset

void LeagueStandingsMenu_RequestFiles(void *arg0) {
    struct Rod12 s = (*(struct Rod12 *)lbl_1_rodata_3D508);
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
extern "C" void LeagueStandingsMenu_Build(u8 *arg0) {
    s32 *t = lbl_1_data_151348;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 n;
    void *p;
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xD2F, t[0]);
    p = Memory_New(0xE0);
    if (p != 0) {
        p = Pane_Create(p);
    }
    *(void **)(arg0 + 0x2B98) = p;
    Screen_AttachNode(*(void **)(arg0 + 0x2B98), Screen_GetLayer(arg0, 0));
    Pane_SetRoot(*(void **)(arg0 + 0x2B98), 0);
    SeasonLayout_GetPicturePosition(a, 0xD2F, t[2]);
    Pane_SetPos(*(void **)(arg0 + 0x2B98), a);
    Screen_GetLayer(arg0, 5);
    *(void **)(arg0 + 0x2B9C) = StandingsHeading_New();
    Pane_SetRoot(*(void **)(arg0 + 0x2B9C), 0);
    SeasonLayout_GetPicturePosition(b, 0xD2F, t[1]);
    Pane_SetPos(*(void **)(arg0 + 0x2B9C), b);
    (*(Obj5DC3EC **)(arg0 + 0x2B9C))->vf3C(9);
    n = Season_GetUserLeague();
    (*(Obj5DC3EC **)(arg0 + 0x2B9C))->vf40((s32)((s32 *)Season_GetUserDivision() + n));
    *(void **)(arg0 + 0x2BA0) = StandingsTable_New(arg0, *(void **)(arg0 + 0x2B98));
    LeagueStandingsMenu_ShowTabHeading(arg0);
    LeagueStandingsMenu_FillTable(arg0);
    SeasonScreen_RegisterDisplayPicture(arg0, StandingsTable_GetList(*(void **)(arg0 + 0x2BA0)), 0);
}
#pragma cplusplus reset

void LeagueStandingsMenu_StartEnter(void *arg0) {
    void *p;
    fn_1_14340(arg0);
    SeasonScreen_AddListTransition(arg0, StandingsTable_GetList(*(void **)((u8 *)arg0 + 0x2BA0)), 1);
    p = StandingsTable_GetHeading(*(void **)((u8 *)arg0 + 0x2BA0));
    SlideGroup_Add(Screen_GetTransitions(arg0), p);
    p = StandingsTable_GetHeading(*(void **)((u8 *)arg0 + 0x2BA0));
    SlideGroup_Start(Screen_GetTransitions(arg0), p, 1, 2, 0, 5);
}

void LeagueStandingsMenu_StartLeave(void *arg0) {
    void *p;
    fn_1_14330(arg0);
    SeasonScreen_AddListTransition(arg0, StandingsTable_GetList(*(void **)((u8 *)arg0 + 0x2BA0)), 2);
    p = StandingsTable_GetHeading(*(void **)((u8 *)arg0 + 0x2BA0));
    SlideGroup_Add(Screen_GetTransitions(arg0), p);
    p = StandingsTable_GetHeading(*(void **)((u8 *)arg0 + 0x2BA0));
    SlideGroup_Start(Screen_GetTransitions(arg0), p, 2, 2, 0, 5);
}

#pragma cplusplus on
extern "C" s32 fn_1_60642C(void *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void LeagueStandingsMenu_ShowTabHeading(void *);
extern "C" void LeagueStandingsMenu_FillTable(void *);
extern "C" void LeagueStandingsMenu_Update(u8 *arg0) {
    s32 done;
    Screen_Update(arg0);
    if (fn_1_60642C(*(void **)(arg0 + 0x2BA0)) == 0) {
        done = 0;
        if (Input_IsPreviousTabPressed(0) != 0) {
            (*(Cls5E53C8 **)(arg0 + 0x2B9C))->vf44();
            done = 1;
        } else if (Input_IsNextTabPressed(0) != 0) {
            (*(Cls5E53C8 **)(arg0 + 0x2B9C))->vf48();
            done = 1;
        } else if (Input_IsAcceptPressed(0) != 0) {
            SeasonScreen_FinishWithSound(arg0, 1, 1);
            return;
        } else if (Input_IsCancelPressed(0) != 0) {
            SeasonScreen_FinishWithSound(arg0, 0, 1);
            return;
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
        if (done != 0) {
            LeagueStandingsMenu_ShowTabHeading(arg0);
            LeagueStandingsMenu_FillTable(arg0);
        }
    }
}
#pragma cplusplus reset

void LeagueStandingsMenu_ShowTabHeading(void *arg0) {
    s32 n = PageArrows_GetIndex(*(void **)((u8 *)arg0 + 0x2B9C));
    int a, b;
    if (n <= 3) {
        b = n;
        a = 0;
    } else if (n <= 7) {
        b = n - 4;
        a = 1;
    } else {
        b = 3;
        a = 2;
    }
    StandingsHeading_SetDivision(*(void **)((u8 *)arg0 + 0x2B9C), a, b);
}

void LeagueStandingsMenu_FillTable(void *arg0) {
    s32 n = PageArrows_GetIndex(M2C_FIELD(arg0, void **, 0x2B9C));
    s32 q = n / 4;
    StandingsTable_Fill(M2C_FIELD(arg0, void **, 0x2BA0), q, n - q * 4);
}

extern void *lbl_1_data_151558[];
extern ScreenCallback lbl_1_data_151460[];
void *IntList_Create(void *);
void *IntList_Init(void *);
#pragma dont_inline on
void *BracketMenu_Create(void *arg0) {
    u8 *p = arg0;
    SeasonScreen_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_151460);
    IntList_Create(p + 0x2B98);
    *(int *)(p + 0x2CB8) = 0;
    *(int *)(p + 0x2CBC) = 0;
    *(u8 *)(p + 0x2CC0) = 1;
    return arg0;
}

#pragma dont_inline on
void *IntList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_151558);
    IntList_Init(arg0);
    return arg0;
}
#pragma dont_inline reset

void *IntList_Free(void *, int);
#pragma dont_inline on
void *IntList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        IntList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

void *BracketMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        IntList_Destroy((u8 *)arg0 + 0x2B98, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void BracketMenu_Release(void *arg0) {
    VObj5DC998 *p = *(VObj5DC998 **)((u8 *)arg0 + 0x2CBC);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2CBC) = 0;
    }
    fn_1_E4D1C(arg0);
}

extern "C" void BracketMenu_RequestFiles(void *arg0) {
    struct Rod12c { u32 a, b, c; };
    extern s32 lbl_1_rodata_3D518[];
    struct Rod12c s = (*(struct Rod12c *)lbl_1_rodata_3D518);
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    TodayParkPicture_AddTodaysFiles((u8 *)arg0 + 0x2B98);
}

#pragma cplusplus on
extern "C" void BracketMenu_Build(Obj5DCA60 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    SeasonScreen_Build(arg0);
    Math_ClearVec4(a);
    SeasonLayout_GetPicturePosition(b, 0x714, lbl_1_data_151458[0]);
    Math_CopyVec4_F118(a, b);
    *(void **)((u8 *)arg0 + 0x2CBC) = Picture_AddFromFileAt(Screen_GetLayer(arg0, 7), 0x714, lbl_1_data_151448[1], a[0], a[1]);
    Picture_SetAutoPos(*(void **)((u8 *)arg0 + 0x2CBC), 0);
    BracketMenu_ShowRoundPicture(arg0);
    *(void **)((u8 *)arg0 + 0x2CB8) = arg0->vfF4(Screen_GetLayer(arg0, 1), *((u8 *)arg0 + 0x2CC0) == 0);
    BracketScreen_AddSimulatorMarks(*(void **)((u8 *)arg0 + 0x2CB8), arg0->vfF0());
    if (*((u8 *)arg0 + 0x2CC0) != 0) {
        BracketScreen_ShowWholeBracket(*(void **)((u8 *)arg0 + 0x2CB8));
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 Input_IsCancelPressed(s32);
#pragma dont_inline on
void BracketMenu_Update(void *arg0) {
    Screen_Update(arg0);
    if (*(u8 *)((char *)arg0 + 0x2cc0) != 0 && Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void BracketMenu_ShowRoundPicture(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(v);
    i = Postseason_GetRound();
    if (Postseason_IsSeriesClosed(6) != 0) {
        i = 3;
    }
    Picture_Load(*(void **)((char *)arg0 + 0x2cbc), 0x714, lbl_1_data_151448[i]);
}
#pragma dont_inline reset

s32 fn_1_5DCC40(void) {
    return 2;
}

extern void *lbl_1_data_151564[];
void *IntList_Init(void *);
void *IntList_InitBlock(void *);
void *IntList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_151564);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    IntList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int IntList_Clear(void *);
void *IntList_DestroyBlock(void *, s32);
void *IntList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_151564);
        IntList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        IntList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" int IntList_Clear(void *arg0) {
    Cls5C9A74 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Cls5C9A74 **)((char *)arg0 + 0x14);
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
#pragma dont_inline reset
#pragma cplusplus reset

extern void *lbl_1_data_151570[];
void *IntList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_151570);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *IntList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Cls5C9B70 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_151570);
        p = *(Cls5C9B70 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(Cls5C9B70 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

extern ScreenCallback lbl_1_data_151580[];
extern void *PlayoffSkipMenu_Create(void*);
Unk8003E330* PlayoffDayMenu_Create(register Unk8003E330* arg0) {
    PlayoffSkipMenu_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_151580);
    return arg0;
}

extern void *PlayoffSkipMenu_Destroy(void *, int);
s32 PlayoffDayMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlayoffSkipMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void fn_1_DA864(void *, void *);
extern void BracketMenu_RequestFiles(void *);
extern void BracketMenu_Release(void *);
extern void *Season_GetTeamLogoFile(void *, s32);
extern __declspec(section ".rodata") struct Rod12 lbl_1_rodata_3D530;
extern void PlayoffSkipMenu_Release(void *);
void PlayoffDayMenu_Release(void *arg0) {
    PlayoffSkipMenu_Release(arg0);
}

void PlayoffDayMenu_RequestFiles(void *arg0) {
    extern const s32 lbl_1_rodata_3D528[];
    void PlayoffSkipMenu_RequestFiles(void *);
    void fn_1_DA864(void *, void *);
    PlayoffSkipMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_3D528));
}

extern void PlayoffSkipMenu_Build(u8 *);
void PlayoffDayMenu_Build(u8 *arg0) {
    PlayoffSkipMenu_Build(arg0);
}

void PlayoffDayMenu_Finish(void *arg0, u32 arg1) {
    SeasonScreen_FinishWithSound(arg0, 2, arg1);
}

int fn_1_5DCFB4(void) { return 1; }

extern void PlayoffSkipMenu_ShowAcceptPrompt(void *);
extern s32 Input_IsAcceptPressed(s32);
#pragma dont_inline on
void PlayoffDayMenu_StepWaitAccept(void *arg0) {
    ((void (*)(void *, int))PlayoffSkipMenu_ShowAcceptPrompt)(arg0, 1);
    if (Input_IsAcceptPressed(0) != 0) {
        ((void (*)(void *, int))PlayoffSkipMenu_ShowAcceptPrompt)(arg0, 0);
        PlayoffDayMenu_Finish(arg0, 1);
    }
}
#pragma dont_inline reset

extern void *BracketMenu_GetBracket(void *);
extern void PlayoffSkipMenu_StartFades(void *);
extern void BracketScreen_AreSimulatedGamesDone(void *);
#pragma cplusplus on
extern "C" void *BracketMenu_GetBracket(void *);
#pragma scheduling off
extern "C" void PlayoffDayMenu_StartFades(void *arg0) {
    PlayoffSkipMenu_StartFades(arg0);
    BracketScreen_AreSimulatedGamesDone(BracketMenu_GetBracket(arg0));
}
#pragma scheduling reset
extern "C" void *BracketMenu_GetBracket(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x2CB8);
}

#pragma cplusplus reset
extern ScreenCallback lbl_1_data_15181C[];
extern void *lbl_1_data_1516B4[];
void *PlayoffSkipMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    BracketMenu_Create(arg0);
    *(void **)p = ((u32 *)lbl_1_data_15181C);
    *(s32 *)(p + 0x2CC4) = 0;
    *(s32 *)(p + 0x2CC8) = 0;
    *(Unk5DD540_vec *)(p + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1516B4);
    *(s32 *)(p + 0x2CD8) = 0;
    *(s32 *)(p + 0x2CDC) = 0;
    *(s32 *)(p + 0x2CE0) = 0;
    *(s32 *)(p + 0x2CE4) = 0;
    *(s32 *)(p + 0x2CE8) = 0;
    *(s32 *)(p + 0x2CEC) = 0;
    IntList_Create(p + 0x2CF0);
    *(s32 *)(p + 0x2E10) = 0;
    *(s32 *)(p + 0x2E14) = 0;
    *(u8 *)(p + 0x2E18) = 0;
    *(u8 *)(p + 0x2E19) = 0;
    *(u8 *)(p + 0x2E1A) = 0;
    return arg0;
}

void *PlayoffSkipMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        IntList_Destroy((u8 *)arg0 + 0x2CF0, -1);
        ((void *(*)(void *, int))BracketMenu_Destroy)(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void PlayoffSkipMenu_Release(void *arg0) {
    Obj5DBED8 *p;
    p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2CEC);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2CEC) = 0;
    }
    p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2CC8);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2CC8) = 0;
    }
    p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2CC4);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2CC4) = 0;
    }
    BracketMenu_Release(arg0);
}

void PlayoffSkipMenu_RequestFiles(void *arg0) {
    struct Rod12 s = lbl_1_rodata_3D530;
    void *p;
    BracketMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
    p = Season_GetTeamLogoFile(Season_GetUserTeam(), 0);
    Scene_AddFile(Scene_GetManager(), p);
}

#pragma cplusplus reset
#pragma cplusplus on
class V5DD1E8 { public:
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
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual s32 vfF8();
    virtual s32 vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10C();
    virtual s32 vf110();
    virtual void vf114();
    virtual void vf118();
    virtual s32 vf11C();
};
extern "C" void BracketMenu_SetShowWhole(void *, u8);
extern "C" s32 PlayoffSkipMenu_IsTodayUnplayed(void);
extern "C" void BracketLines_Hide(void *);
extern "C" void *fn_1_61A6E8(void *);
extern "C" void Node_SetChildrenDrawPass(void *, s32);
extern "C" void *SkipMessageWindow_New(void *, void *, s32, void *);
extern "C" void SeasonLayout_GetPictureSpanByPair(void *, s32, void *);
extern "C" void Vec_Divide(f32 *, void *, f32);
extern "C" void Pane_AddPos(void *, void *);
extern "C" void Node_SetDrawPassTree(void *, s32);
extern "C" void DayAdvance_FlushMessages();
extern "C" s32 lbl_1_data_1516A8[];
extern "C" s32 lbl_1_data_1516B0[];
extern "C" void *PostseasonResultBanner_New(void *arg0, s32 arg1, s32 arg2);
extern "C" void PostseasonResultBanner_SetNumberShown(u8 *arg0, u8 arg1);
const s32 lbl_1_rodata_3D4E0[6] = { 2329, 2942, 2945, 2944, 0, 0 };
const s32 lbl_1_rodata_3D4F8[2] = { 1688, 0 };
const s32 lbl_1_rodata_3D500[2] = { 1688, 0 };
__declspec(section ".rodata") s32 lbl_1_rodata_3D508[4] = { 41, 3375, 0, 0 };
__declspec(section ".rodata") s32 lbl_1_rodata_3D518[4] = { 120, 1812, 0, 0 };
const s32 lbl_1_rodata_3D528[2] = { 0, 0 };

__declspec(section ".rodata") struct Rod12 lbl_1_rodata_3D530 = { 2783, 1688, 0 };

extern "C" void PlayoffSkipMenu_Build(u8 *me) {
    f32 a[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    void *p;
    BracketMenu_SetShowWhole(me, 0);
    BracketMenu_Build((Obj5DCA60 *)me);
    if (PlayoffSkipMenu_IsTodayUnplayed() && Season_IsEventDay(Season_GetCalendar(), 0, Season_GetToday())) {
        BracketLines_Hide(BracketMenu_GetBracket(me));
    }
    p = fn_1_61A6E8(((void *(*)(void *, s32))Screen_GetLayer)(me, 0xD));
    *(void **)(me + 0x2CC8) = p;
    Pane_SetRoot(p, 0);
    *(s32 *)(me + 0x2CDC) = ((V5DD1E8 *)me)->vfF8();
    *(s32 *)(me + 0x2CE0) = ((V5DD1E8 *)me)->vfFC();
    *(void **)(me + 0x2CC4) = Node_AddChild(((void *(*)(void *, s32))Screen_GetLayer)(me, 0xD));
    *(void **)(me + 0x2CE4) = ((void *(*)(void *, void *, void *))PostseasonResultBanner_New)(me, *(void **)(me + 0x2CC4), Season_GetUserTeam());
    Node_SetChildrenDrawPass(*(void **)(me + 0x2CC4), 8);
    ((void (*)(u8 *, s32))PostseasonResultBanner_SetNumberShown)(*(u8 **)(me + 0x2CE4), ((V5DD1E8 *)me)->vf110());
    p = SkipMessageWindow_New(me, ((void *(*)(void *, s32))Screen_GetLayer)(me, 0xD), 1, 0);
    *(void **)(me + 0x2CEC) = p;
    Pane_SetRoot(p, 0);
    SeasonLayout_GetPicturePosition(a, 0x714, lbl_1_data_1516A8[0]);
    Pane_SetPos(*(void **)(me + 0x2CEC), a);
    SeasonLayout_GetPictureSpanByPair(b, 0x714, lbl_1_data_1516A8);
    Vec_Divide(c, b, 2.0f);
    Pane_AddPos(*(void **)(me + 0x2CEC), c);
    Node_SetDrawPassTree(*(void **)(me + 0x2CEC), 8);
    p = AcceptPrompt_New(((void *(*)(void *, s32))Screen_GetLayer)(me, 0xD), me);
    *(void **)(me + 0x2CD8) = p;
    AcceptPrompt_SetRoot(p, 0);
    SeasonLayout_GetPicturePosition(d, 0x714, lbl_1_data_1516B0[0]);
    AcceptPrompt_SetPos(*(void **)(me + 0x2CD8), d);
    AcceptPrompt_SetVisible(*(void **)(me + 0x2CD8), 0);
    *(u32 *)(me + 0x2E14) = Season_GetToday();
    ((void (*)(s32, s32))DayAdvance_FlushMessages)(*(s32 *)(me + 0x2CDC), ((V5DD1E8 *)me)->vf11C());
}
#pragma cplusplus reset

extern void BracketMenu_RequestFiles(void *);
extern void BracketMenu_Release(void *);
extern __declspec(section ".rodata") struct Rod12 lbl_1_rodata_3D530;
void BracketMenu_SetShowWhole(void *arg0, u8 arg1) {
    *(u8 *)((u8 *)arg0 + 0x2CC0) = arg1;
}

extern void *lbl_1_data_151714[];
extern void *lbl_1_data_151720[];
extern s32 BracketScreen_AreMovesRunning(void *);
extern s32 PlayoffSkipMenu_IsTodayUnplayed(void);
extern void fn_1_61A828(s32, s32);
void PlayoffSkipMenu_ShowAcceptPrompt(void *arg0) { ((void (*)(void *))AcceptPrompt_SetVisible)(*(void **)((u8 *)arg0 + 0x2CD8)); }

void PlayoffSkipMenu_BeginDay(void *);
void SeasonScreen_Refresh(void *);
void PlayoffSkipMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    PlayoffSkipMenu_BeginDay(arg0);
}

#pragma cplusplus on
class Obj5DD454 {
public:
    u8 pad0[0x2CC8];
    s32 unk2CC8;
    void (Obj5DD454::*pmf)();
    u8 pad1[0x2E14 - 0x2CD8];
    s32 unk2E14;
    u8 unk2E18;
    u8 unk2E19;
    u8 unk2E1A;
};
extern "C" void BracketMenu_Update(void *);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Season_GetSkipTarget(void);
extern "C" void SkipTarget_SetDay(void *, s32);
extern "C" void BracketScreen_ShowStopMark(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 PassingPicture_IsMoving(s32);
#pragma dont_inline on
extern "C" void PlayoffSkipMenu_Update(Obj5DD454 *arg0) {
    BracketMenu_Update(arg0);
    if (arg0->unk2E1A != 0 && Input_IsCancelPressed(0) != 0 && arg0->unk2E19 == 0) {
        SkipTarget_SetDay(Season_GetSkipTarget(), arg0->unk2E14);
        BracketScreen_ShowStopMark(((void *(*)(void *))BracketMenu_GetBracket)(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        arg0->unk2E19 = 1;
    }
    if (PassingPicture_IsMoving(arg0->unk2CC8) == 0) {
        (arg0->*(arg0->pmf))();
    }
}
#pragma dont_inline reset
extern "C" void PlayoffDayMenu_Update(Obj5DD454 *arg0) {
    PlayoffSkipMenu_Update(arg0);
}
#pragma cplusplus reset

void PlayoffSkipMenu_StepRequestParks(void *arg0) {
    TodayParkPicture_AddTodaysFiles(BracketMenu_GetParkFiles(arg0));
    *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1516C0);
}

void *BracketMenu_GetParkFiles(void *arg0) {
    return (char *)arg0 + 0x2B98;
}

void PlayoffSkipMenu_StepWaitParks(void *arg0) {
    if (Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1516CC);
    }
}

extern void *lbl_1_data_1516D8[];
extern s32 TodayParkPicture_FreeOthers(void *);
#pragma dont_inline on
void PlayoffSkipMenu_StepFreeParks(void *arg0) {
    if (TodayParkPicture_FreeOthers(BracketMenu_GetParkFiles(arg0)) != 0) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1516D8);
    }
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void PlayoffSkipMenu_StartMoves(Obj5DD5F0 *arg0) {
    if (BracketScreen_IsSimulatorIdle(((void *(*)(void *))BracketMenu_GetBracket)(arg0)) != 0) {
        BracketScreen_StartMoves(((void *(*)(void *))BracketMenu_GetBracket)(arg0));
        arg0->vf108();
        *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1516E4);
    }
}
#pragma dont_inline reset
extern "C" void PlayoffDayMenu_StartDay(Obj5DD5F0 *arg0) {
    PlayoffSkipMenu_StartMoves(arg0);
}
#pragma cplusplus reset
extern void BracketScreen_StartFades(void*);
void PlayoffSkipMenu_StartFades(void *arg0) { BracketScreen_StartFades(((void *(*)(void *))BracketMenu_GetBracket)(arg0)); }

extern void *lbl_1_data_1516F0[];
extern void fn_1_62FAEC(s32);
void PlayoffSkipMenu_StepBegin(void *arg0) {
    fn_1_62FAEC(*(s32 *)((char *)arg0 + 0x2CE0));
    *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1516F0);
}

extern Unk5DD540_vec lbl_1_data_1516FC;
extern s32 fn_1_62FAF8(s32);
void PlayoffSkipMenu_StepWaitBegin(void *arg0) {
    if (fn_1_62FAF8(*(s32 *)((char *)arg0 + 0x2CE0)) == 0) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = lbl_1_data_1516FC;
    }
}

void PlayoffSkipMenu_StartDay(void *arg0) {
    *(u8 *)((u8 *)arg0 + 0x2E1A) = 1;
    *(u32 *)((u8 *)arg0 + 0x2E14) = Season_GetToday();
    PlayoffSkipMenu_StartMoves(arg0);
}

extern void *lbl_1_data_151708[];
extern s32 BracketScreen_IsFirstFadeDone(void *);
void PlayoffSkipMenu_StepWaitFirstFade(void *arg0) {
    if (BracketScreen_IsFirstFadeDone(((void *(*)(void *))BracketMenu_GetBracket)(arg0)) != 0) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_151708);
    }
}

void PlayoffSkipMenu_StepWaitMoves(void *arg0) {
    if (BracketScreen_AreMovesRunning(((void *(*)(void *))BracketMenu_GetBracket)(arg0)) == 0) {
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_151714);
    }
}

void PlayoffSkipMenu_StepWaitFadeAndMoves(void *arg0) {
    if (BracketScreen_IsFirstFadeDone(((void *(*)(void *))BracketMenu_GetBracket)(arg0)) != 0) {
        if (BracketScreen_AreMovesRunning(((void *(*)(void *))BracketMenu_GetBracket)(arg0)) == 0) {
            if (PlayoffSkipMenu_IsTodayUnplayed() != 0) {
                u32 v = Season_GetToday();
                if (Season_IsEventDay(Season_GetCalendar(), 0, v) != 0) {
                    fn_1_61A828(*(s32 *)((u8 *)arg0 + 0x2CC8), 0);
                }
            }
            *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_151720);
        }
    }
}

extern void BracketScreen_Refresh(void *, int);
extern void *lbl_1_data_15172C[];
extern void *CalendarBaseMenu_Create(void *);
extern s32 CalendarBaseMenu_Destroy(s32, int);
void PlayoffSkipMenu_StepRefreshBracket(void *arg0) {
    BracketScreen_Refresh(((void *(*)(void *))BracketMenu_GetBracket)(arg0), 1);
    BracketScreen_StartFades(((void *(*)(void *))BracketMenu_GetBracket)(arg0));
    *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_15172C);
}

void PlayoffSkipMenu_StepWaitSecondFade(void *arg0) {
    if (BracketScreen_IsSecondFadeDone(((void *(*)(void *))BracketMenu_GetBracket)(arg0)) != 0) {
        BracketScreen_SkipSimulation(((void *(*)(void *))BracketMenu_GetBracket)(arg0));
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = lbl_1_data_151738;
    }
}

void PlayoffSkipMenu_StepCheckUserResult(void *arg0) {
    if (PlayoffSkipMenu_ShowUserResult(arg0) != 0) {
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_151744);
    } else {
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = lbl_1_data_151750;
    }
}

extern s32 Schedule_HasTeamGame(void *, s32);
extern s32 Postseason_GetTeamResult(s32, s32);
void PostseasonResultBanner_Show(void *arg0);
s32 PlayoffSkipMenu_ShowUserResult(void *arg0) {
    s32 team = (s32)Season_GetUserTeam();
    s32 id = Season_GetToday();
    if (Season_IsInPeriod((void *)Season_GetCalendar(), 0xE, id) == 0) {
        return 0;
    }
    if (Schedule_HasTeamGame((void *)id, team) == 0) {
        return 0;
    }
    switch (Postseason_GetTeamResult(Season_GetYearIndex(), team)) {
    case 0:
        ((void (*)(void *, s32, s32))PostseasonResultBanner_Show)(*(void **)((u8 *)arg0 + 0x2CE4), 3, ((struct Obj5DB024 *)arg0)->vf10C());
        return 1;
    case 1:
        ((void (*)(void *, s32, s32))PostseasonResultBanner_Show)(*(void **)((u8 *)arg0 + 0x2CE4), 2, 0);
        return 1;
    case 2:
        ((void (*)(void *, s32, s32))PostseasonResultBanner_Show)(*(void **)((u8 *)arg0 + 0x2CE4), 0, 0);
        return 1;
    case 3:
        ((void (*)(void *, s32, s32))PostseasonResultBanner_Show)(*(void **)((u8 *)arg0 + 0x2CE4), 1, 0);
        return 1;
    }
    return 0;
}

extern void *lbl_1_data_15175C[];
extern void *lbl_1_data_151768[];
extern Unk5DD540_vec lbl_1_data_151774;
extern void *lbl_1_data_151780[];
void PlayoffSkipMenu_StepWaitResultOpen(void *arg0) {
    if (PostseasonResultBanner_IsShown(*(void **)((char *)arg0 + 0x2CE4)) != 0) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_15175C);
    }
}

void PlayoffSkipMenu_StepShowResult(u8 *arg0) {
    if (Input_IsAcceptPressed(0) != 0 || (*(s32 *)(arg0 + 0x2CE8) += 1) >= 0x12C) {
        *(Unk5DD540_vec *)(arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_151768);
        *(s32 *)(arg0 + 0x2CE8) = 0;
        PostseasonResultBanner_Close(*(void **)(arg0 + 0x2CE4));
    }
}

void PlayoffSkipMenu_StepWaitResultClosed(void *arg0) {
    if (PostseasonResultBanner_GetStep(*(void **)((char *)arg0 + 0x2CE4)) == 0) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = lbl_1_data_151774;
    }
}

#pragma cplusplus on
extern "C" void PlayoffSkipMenu_StepAdvanceDay(void *arg0) {
    ((Cls5D928C *)*(void **)((char *)arg0 + 0x2CDC))->vf1C(1, 1);
    *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_151780);
}
#pragma cplusplus reset

void PlayoffSkipMenu_StepWaitDayAdvance(void *arg0) {
    s32 DayAdvance_IsActive(void *);
    if (DayAdvance_IsActive(*(void **)((u8 *)arg0 + 0x2CDC)) == 0) {
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_15178C);
    }
}

extern void *lbl_1_data_151798[];
extern void *lbl_1_data_1517A4[];
void *Season_GetChangeFlags(void);
s32 DayEvents_HasAnyUser(void *);
void DayEvents_Clear(void *);
u8 DayEvents_ListUserMessages(void *, u8 *, void *);
void PlayoffSkipMenu_StepCheckEvents(void *arg0) {
    u8 flag;
    if (DayEvents_HasAnyUser(Season_GetChangeFlags()) != 0) {
        flag = 0;
        *((u8 *)arg0 + 0x2E18) = DayEvents_ListUserMessages(*(void **)((u8 *)arg0 + 0x2CEC), &flag, (u8 *)arg0 + 0x2CF0);
        if (flag != 0) {
            DayEvents_Clear(Season_GetChangeFlags());
            *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_151798);
            return;
        }
    }
    *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1517A4);
}

void PlayoffSkipMenu_StepNextMessage(Unk5DDD88_Obj *arg0) {
    void *it[2];
    if (IntList_IsEmpty(&arg0->unk2CF0)) {
        arg0->vec = (*(Unk5DD540_vec *)lbl_1_data_1517B0);
    } else {
        IntList_Last(it, &arg0->unk2CF0);
        SkipMessageWindow_SetText(arg0->unk2CEC, *IntListIter_Get(it));
        Window_StartOpening(arg0->unk2CEC);
        IntList_PopBack(&arg0->unk2CF0);
        arg0->vec = (*(Unk5DD540_vec *)lbl_1_data_1517BC);
    }
}

int IntList_GetCount(int *);
void IntList_End(void *, void *);
void IntListIter_Set(void *, s32, s32);
int IntList_GetSize(int *arg0) { return IntList_GetCount(arg0); }

void IntList_Last(void *arg0, void *arg1) {
    if (IntList_IsEmpty(arg1)) {
        IntList_End(arg0, arg1);
    } else {
        IntListIter_Set(arg0, IntList_GetSize(arg1) - 1, (s32)arg1);
    }
}

int IntList_IsEmpty(void *arg0) { return !IntList_GetSize(arg0); }

void IntList_End(void *, void *);
void IntList_End(void *arg0, void *arg1) {
    IntListIter_Set(arg0, IntList_GetSize(arg1), (s32)arg1);
}

void IntListIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

s32 *IntListIter_Get(void **arg0) {
    return IntList_GetAt(arg0[1], (u32)arg0[0]);
}

int IntList_PopBack(void *arg0) {
    return IntList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void PlayoffSkipMenu_StepWaitWindowOpen(void *arg0) {
    if (M2C_FIELD(arg0, Obj5DDF38 **, 0x2CEC)->vf5C() != 0) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1517C8);
    }
}

extern "C" void PlayoffSkipMenu_StepShowMessage(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0 || (*(s32 *)((char *)arg0 + 0x2E10) += 1) >= 0x78) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1517D4);
        *(s32 *)((char *)arg0 + 0x2E10) = 0;
        M2C_FIELD(arg0, Obj5DDF38 **, 0x2CEC)->vf60();
    }
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
}
#pragma cplusplus reset

void PlayoffSkipMenu_StepWaitWindowClosed(Unk5DDD88_Obj *arg0) {
    if (fn_1_20F14((void *)arg0->unk2CEC)) {
        if (IntList_IsEmpty(&arg0->unk2CF0) == 0) {
            arg0->vec = (*(Unk5DD540_vec *)lbl_1_data_1517E0);
        } else {
            arg0->vec = (*(Unk5DD540_vec *)lbl_1_data_1517EC);
        }
    }
}

extern s32 Schedule_IsGameState(void *, s32);
s32 fn_1_5DE0BC(void) { return 7; }

#pragma cplusplus on
extern "C" s32 SkipTarget_IsPassed(void *);
#pragma cplusplus on
extern "C" void PlayoffSkipMenu_StepCheckEnd(Obj5DD5F0 *arg0) {
    s32 v;
    *((u8 *)arg0 + 0x2E1A) = 0;
    v = Season_IsInPeriod((Obj5D644C *)Season_GetCalendar(), 0xE, Season_GetToday());
    if (arg0->vf118() != 0) {
        arg0->vf114();
        SeasonScreen_FinishWithSound(arg0, 2, 1);
        return;
    }
    if (v == 0 || SkipTarget_IsPassed(Season_GetSkipTarget()) != 0 || *((u8 *)arg0 + 0x2E18) != 0) {
        arg0->vf114();
        SeasonScreen_FinishWithSound(arg0, 2, 1);
    } else {
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_1517F8);
    }
}
#pragma cplusplus reset

s32 PlayoffSkipMenu_IsTodayUnplayed(void) {
    return Schedule_IsGameState(Schedule_GetSlot(Season_GetToday(), 0), 2) == 0;
}

#pragma cplusplus reset

void PlayoffSkipMenu_BeginDay(void *);
void BracketMenu_ShowRoundPicture(void *);
void PlayoffSkipMenu_StepBeginDay(void *arg0) {
    BracketMenu_ShowRoundPicture(arg0);
    PlayoffSkipMenu_BeginDay(arg0);
}

extern void DayAdvance_FlushMessages();
extern s32 BracketScreen_BeginDay(void *);
extern void *lbl_1_data_151804[];
extern void *lbl_1_data_151810[];
void PlayoffSkipMenu_BeginDay(void *arg0) {
    DayAdvance_FlushMessages(*(void **)((u8 *)arg0 + 0x2CDC), 0);
    if (BracketScreen_BeginDay(((void *(*)(void *))BracketMenu_GetBracket)(arg0)) == 0 && PlayoffSkipMenu_IsTodayUnplayed() != 0) {
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_151804);
    } else {
        BracketScreen_Refresh(((void *(*)(void *))BracketMenu_GetBracket)(arg0), 1);
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2CCC) = (*(Unk5DD540_vec *)lbl_1_data_151810);
    }
    BracketScreen_StartFades(((void *(*)(void *))BracketMenu_GetBracket)(arg0));
    if (PlayoffSkipMenu_IsTodayUnplayed() != 0) {
        u32 v = Season_GetToday();
        if (Season_IsEventDay(Season_GetCalendar(), 5, v) != 0) {
            fn_1_61A828(*(s32 *)((u8 *)arg0 + 0x2CC8), 1);
        } else {
            v = Season_GetToday();
            if (Season_IsEventDay(Season_GetCalendar(), 0xC, v) != 0) {
                fn_1_61A828(*(s32 *)((u8 *)arg0 + 0x2CC8), 2);
            }
        }
    }
}

int IntList_DropLastBlock(void *);
int IntList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        IntList_DropLastBlock(arg0);
    }
    return 1;
}

s32 *IntList_GetAt(void *, u32);
s32 *IntList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int IntList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int IntList_DropLastBlock(void *arg0) {
    DCF0Obj *node = M2C_FIELD(arg0, DCF0Obj **, 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    M2C_FIELD(arg0, s32 *, 0xc) = 0x3f;
    M2C_FIELD(arg0, s32 *, 8) -= 1;
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
class Obj5DBC58;

#pragma cplusplus reset

ScreenCallback lbl_1_data_150CD0[94] = {
    0, 0, (ScreenCallback)AllStarVoteMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)AllStarVoteMenu_Release, (ScreenCallback)AllStarVoteMenu_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)AllStarVoteMenu_RequestFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)AllStarVoteMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)AllStarVoteMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)SeasonScreen_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)AllStarVoteMenu_CreatePanel, (ScreenCallback)AllStarVoteMenu_GetVoteStage,
    (ScreenCallback)AllStarVoteMenu_GetVotePhase, (ScreenCallback)AllStarVoteMenu_HasExtraText, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
s32 lbl_1_data_150E48[15] = { 0, 392, 0, 0, 396, 0, 0, 400, 0, 0, 404, 0, 0, 408, 0 };
ScreenCallback lbl_1_data_150E84[105] = {
    0, 0, (ScreenCallback)TalkScreen_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)TalkScreen_Release, (ScreenCallback)TalkScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)fn_1_230268, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)TalkScreen_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)TalkScreen_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)TalkScreen_StartEnter, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)TalkScreen_ShowSpeaker, (ScreenCallback)fn_1_41D068,
    (ScreenCallback)TalkScreen_SetSpeaker, (ScreenCallback)fn_1_5DB1B4, (ScreenCallback)fn_1_41D064,
    (ScreenCallback)fn_1_41D060, (ScreenCallback)fn_1_41D05C, (ScreenCallback)TalkScreen_SetPlace,
    (ScreenCallback)fn_1_41D058, (ScreenCallback)fn_1_41D054, (ScreenCallback)fn_1_41D050,
    (ScreenCallback)fn_1_41D04C, (ScreenCallback)TalkScreen_FadeIn, (ScreenCallback)TalkScreen_FadeOut,
    (ScreenCallback)TalkScreen_StartCall, (ScreenCallback)TalkScreen_PushInsert, (ScreenCallback)TalkScreen_CloseInsert,
    (ScreenCallback)TalkScreen_TurnInsertPage, (ScreenCallback)fn_1_41D048, (ScreenCallback)fn_1_41D044,
    (ScreenCallback)fn_1_41D03C, (ScreenCallback)fn_1_41D034, (ScreenCallback)TalkScreen_RemoveInsertNow,
    (ScreenCallback)TalkScreen_IsInsertIdle, (ScreenCallback)TalkScreen_HasMoreInsertPages, (ScreenCallback)TalkScreen_NeedsInsertAccept,
    (ScreenCallback)TalkScreen_EndCall, (ScreenCallback)TalkScreen_IsCallDone, (ScreenCallback)fn_1_41D030,
    (ScreenCallback)TalkScreen_IsShowingMessage, (ScreenCallback)fn_1_41D02C, (ScreenCallback)fn_1_41D028,
    (ScreenCallback)fn_1_5F0FBC, 0, 0, 0, 0, (ScreenCallback)fn_1_41D06C, (ScreenCallback)TalkScreen_StepNone,
    (ScreenCallback)TalkScreen_StepShowMessage, (ScreenCallback)TalkScreen_StepWaitMessage, (ScreenCallback)TalkScreen_StepNextMessage,
    (ScreenCallback)TalkScreen_StepRepeat, 0, 0,
};
void *lbl_1_data_151028[3] = { 0, (void *)0xffffffff, (void *)DayEventScreen_StepWaitOpen };
void *lbl_1_data_151034[3] = { 0, (void *)0xffffffff, (void *)DayEventScreen_StepShow };
void *lbl_1_data_151040[4] = { 0, (void *)0xffffffff, (void *)DayEventScreen_StepWaitClose, 0 };
ScreenCallback lbl_1_data_151050[60] = {
    0, 0, (ScreenCallback)DayEventScreen_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)DayEventScreen_Release, (ScreenCallback)SeasonScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)DayEventScreen_RequestFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)DayEventScreen_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)DayEventScreen_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)DayEventScreen_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)DayEventScreen_PlayEventMusic, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode,
};
s32 lbl_1_data_151140[4] = { 0x4000015c, 0x40000040, 0x40000044, 0x40000050 };
ScreenCallback lbl_1_data_151150[62] = {
    0, 0, (ScreenCallback)DayGamesMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)DayGamesMenu_Release, (ScreenCallback)SeasonScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)DayGamesMenu_RequestFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)DayGamesMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)DayGamesMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn, (ScreenCallback)DayGamesMenu_FinishPictureBuild,
    (ScreenCallback)MenuScreen_OpenSheet, (ScreenCallback)MenuScreen_ShowSheet,
    (ScreenCallback)MenuScreen_HideSheet, (ScreenCallback)Screen_ShowMainLayers,
    (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume, (ScreenCallback)ScreenBase_OnSuspend,
    (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348, (ScreenCallback)fn_1_14344,
    (ScreenCallback)DayGamesMenu_Refresh, (ScreenCallback)Screen_StartSlideIn, (ScreenCallback)fn_1_14340,
    (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver, (ScreenCallback)fn_1_17308,
    (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334, (ScreenCallback)Screen_StartSlideOut,
    (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver, (ScreenCallback)fn_1_14328,
    (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene, (ScreenCallback)fn_1_14320,
    (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C, (ScreenCallback)fn_1_10CA0,
    (ScreenCallback)MenuScreen_BuildBackground, (ScreenCallback)MenuScreen_BuildParts,
    (ScreenCallback)fn_1_5DBCA4, (ScreenCallback)fn_1_34748, (ScreenCallback)SeasonScreen_BuildSceneHelp,
    (ScreenCallback)SeasonScreen_HasSceneHelpMode, (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)fn_1_5DBD80,
    (ScreenCallback)DayGamesMenu_Finish,
};
s32 lbl_1_data_151248[3] = { 0x40000114, 0x40000040, 0x40000044 };
ScreenCallback lbl_1_data_151254[61] = {
    0, 0, (ScreenCallback)CalendarBaseMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)CalendarBaseMenu_Release, (ScreenCallback)SeasonScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)CalendarBaseMenu_RequestFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)CalendarBaseMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)CalendarBaseMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)SeasonScreen_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)CalendarBaseMenu_ShowGamesHelp,
};
s32 lbl_1_data_151348[4] = { 0x4000876c, 0x400086e0, 0x400086e4, 0 };
ScreenCallback lbl_1_data_151358[60] = {
    0, 0, (ScreenCallback)LeagueStandingsMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)LeagueStandingsMenu_Release, (ScreenCallback)SeasonScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)LeagueStandingsMenu_RequestFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)LeagueStandingsMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)LeagueStandingsMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)SeasonScreen_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)LeagueStandingsMenu_StartEnter, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)LeagueStandingsMenu_StartLeave, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode,
};
s32 lbl_1_data_151448[4] = { 0x40009258, 0x40009210, 0x400091c8, 0x40009180 };
s32 lbl_1_data_151458[2] = { 0x40008380, 0 };
ScreenCallback lbl_1_data_151460[62] = {
    0, 0, (ScreenCallback)BracketMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)BracketMenu_Release, (ScreenCallback)SeasonScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)BracketMenu_RequestFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)BracketMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)BracketMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)SeasonScreen_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)fn_1_5DCC40, 0,
};
void *lbl_1_data_151558[3] = { 0, 0, (void *)IntList_Destroy };
void *lbl_1_data_151564[3] = { 0, 0, (void *)IntList_Free };
void *lbl_1_data_151570[4] = { 0, 0, (void *)IntList_DestroyBlock, 0 };
ScreenCallback lbl_1_data_151580[74] = {
    0, 0, (ScreenCallback)PlayoffDayMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)PlayoffDayMenu_Release, (ScreenCallback)SeasonScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)PlayoffDayMenu_RequestFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)PlayoffDayMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)PlayoffDayMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)PlayoffSkipMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)fn_1_5DCC40, 0, 0, 0, (ScreenCallback)PlayoffDayMenu_StartDay,
    (ScreenCallback)PlayoffDayMenu_StepWaitAccept, (ScreenCallback)PlayoffDayMenu_StartFades, (ScreenCallback)fn_1_442324,
    (ScreenCallback)fn_1_5DCFB4, (ScreenCallback)fn_1_442320, (ScreenCallback)fn_1_442318,
    (ScreenCallback)fn_1_44232C, (ScreenCallback)fn_1_5DE0BC, 0,
};
s32 lbl_1_data_1516A8[2] = { 0x400084cc, 0x400084d0 };
s32 lbl_1_data_1516B0[1] = { 0x400084d8 };
void *lbl_1_data_1516B4[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepBegin };
void *lbl_1_data_1516C0[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitParks };
void *lbl_1_data_1516CC[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepBeginDay };
void *lbl_1_data_1516D8[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepRequestParks };
void *lbl_1_data_1516E4[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitFirstFade };
void *lbl_1_data_1516F0[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitBegin };
Unk5DD540_vec lbl_1_data_1516FC = { 0, 256, 0 };
void *lbl_1_data_151708[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitMoves };
void *lbl_1_data_151714[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepCheckUserResult };
void *lbl_1_data_151720[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepRefreshBracket };
void *lbl_1_data_15172C[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitSecondFade };
Unk5DD540_vec lbl_1_data_151738 = { 0, 256, 0 };
void *lbl_1_data_151744[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitResultOpen };
Unk5DD540_vec lbl_1_data_151750 = { 0, 260, 0 };
void *lbl_1_data_15175C[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepShowResult };
void *lbl_1_data_151768[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitResultClosed };
Unk5DD540_vec lbl_1_data_151774 = { 0, 260, 0 };
void *lbl_1_data_151780[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitDayAdvance };
void *lbl_1_data_15178C[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepCheckEvents };
void *lbl_1_data_151798[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepNextMessage };
void *lbl_1_data_1517A4[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepCheckEnd };
void *lbl_1_data_1517B0[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepCheckEnd };
void *lbl_1_data_1517BC[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitWindowOpen };
void *lbl_1_data_1517C8[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepShowMessage };
void *lbl_1_data_1517D4[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitWindowClosed };
void *lbl_1_data_1517E0[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepNextMessage };
void *lbl_1_data_1517EC[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepCheckEnd };
void *lbl_1_data_1517F8[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepFreeParks };
void *lbl_1_data_151804[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitFadeAndMoves };
void *lbl_1_data_151810[3] = { 0, (void *)0xffffffff, (void *)PlayoffSkipMenu_StepWaitSecondFade };
ScreenCallback lbl_1_data_15181C[73] = {
    0, 0, (ScreenCallback)PlayoffSkipMenu_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)Screen_ForgetChild,
    (ScreenCallback)Screen_RunState, (ScreenCallback)PlayoffSkipMenu_Release, (ScreenCallback)SeasonScreen_Init,
    (ScreenCallback)SeasonScreen_AreFilesReady, (ScreenCallback)PlayoffSkipMenu_RequestFiles, (ScreenCallback)Screen_WaitFiles,
    (ScreenCallback)Screen_StartBuild, (ScreenCallback)PlayoffSkipMenu_Build, (ScreenCallback)Screen_UpdateEnter,
    (ScreenCallback)PlayoffSkipMenu_Update, (ScreenCallback)SeasonScreen_UpdateLeave, (ScreenCallback)ScreenBase_UpdateDone,
    (ScreenCallback)ScreenBase_UpdateExtraState, (ScreenCallback)Screen_UpdateSheet, (ScreenCallback)Screen_EndSheet,
    (ScreenCallback)SeasonScreen_UpdateHelpOverlay, (ScreenCallback)Screen_UpdateHide,
    (ScreenCallback)fn_1_230DD0, (ScreenCallback)Screen_UpdateReturn,
    (ScreenCallback)SeasonScreen_FinishPictureBuild, (ScreenCallback)MenuScreen_OpenSheet,
    (ScreenCallback)MenuScreen_ShowSheet, (ScreenCallback)MenuScreen_HideSheet,
    (ScreenCallback)Screen_ShowMainLayers, (ScreenCallback)Screen_Suspend, (ScreenCallback)Screen_Resume,
    (ScreenCallback)ScreenBase_OnSuspend, (ScreenCallback)ScreenBase_OnResume, (ScreenCallback)fn_1_14348,
    (ScreenCallback)fn_1_14344, (ScreenCallback)PlayoffSkipMenu_Refresh, (ScreenCallback)Screen_StartSlideIn,
    (ScreenCallback)fn_1_14340, (ScreenCallback)fn_1_1433C, (ScreenCallback)Screen_IsEnterOver,
    (ScreenCallback)fn_1_17308, (ScreenCallback)fn_1_14338, (ScreenCallback)fn_1_14334,
    (ScreenCallback)Screen_StartSlideOut, (ScreenCallback)fn_1_14330, (ScreenCallback)Screen_IsLeaveOver,
    (ScreenCallback)fn_1_14328, (ScreenCallback)Screen_GoBack, (ScreenCallback)Screen_SetNextScene,
    (ScreenCallback)fn_1_14320, (ScreenCallback)Screen_GoToNextScene, (ScreenCallback)fn_1_1431C,
    (ScreenCallback)fn_1_10CA0, (ScreenCallback)MenuScreen_BuildBackground,
    (ScreenCallback)MenuScreen_BuildParts, (ScreenCallback)SeasonScreen_UpdateSceneAudio, (ScreenCallback)fn_1_34748,
    (ScreenCallback)SeasonScreen_BuildSceneHelp, (ScreenCallback)SeasonScreen_HasSceneHelpMode,
    (ScreenCallback)SeasonScreen_GetSceneHelpMode, (ScreenCallback)fn_1_5DCC40, 0, 0, 0, (ScreenCallback)PlayoffSkipMenu_StartDay,
    (ScreenCallback)PlayoffSkipMenu_StepAdvanceDay, (ScreenCallback)PlayoffSkipMenu_StartFades, (ScreenCallback)fn_1_442324,
    (ScreenCallback)fn_1_5DCFB4, (ScreenCallback)fn_1_442320, (ScreenCallback)fn_1_442318,
    (ScreenCallback)fn_1_4425DC, (ScreenCallback)fn_1_5DE0BC,
};
