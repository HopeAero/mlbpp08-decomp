/* Functions from 0x00181F4C to 0x001A1B5C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* voice line of each name: with and without the pause */
const u32 voiceLinesA[298] = {
    0x0, 0x682A, 0x682B, 0x682C, 0x682D, 0x682E, 0x682F, 0x6830, 0x6831, 0x6832, 0x6833, 0x6834,
    0x6835, 0x6836, 0x6837, 0x6838, 0x6839, 0x683A, 0x683B, 0x683C, 0x683D, 0x683E, 0x683F, 0x6840,
    0x6841, 0x6842, 0x6843, 0x6844, 0x6845, 0x6846, 0x6847, 0x6848, 0x6849, 0x68B9, 0x68BA, 0x68BB,
    0x68BC, 0x68BD, 0x68BE, 0x68BF, 0x68C0, 0x68C1, 0x68C2, 0x6854, 0x6855, 0x6856, 0x6857, 0x6858,
    0x6859, 0x685A, 0x685B, 0x685C, 0x685D, 0x685E, 0x685F, 0x6860, 0x6861, 0x6862, 0x6863, 0x6864,
    0x6865, 0x6866, 0x6867, 0x6868, 0x6869, 0x686A, 0x686B, 0x686C, 0x686D, 0x686E, 0x686F, 0x6870,
    0x6871, 0x6872, 0x6873, 0x6874, 0x6875, 0x6876, 0x6877, 0x6878, 0x6879, 0x687A, 0x687B, 0x687C,
    0x687D, 0x687E, 0x687F, 0x6880, 0x6881, 0x6882, 0x68B2, 0x68B3, 0x68B4, 0x68B5, 0x68B6, 0x6883,
    0x6884, 0x6885, 0x6886, 0x6887, 0x6888, 0x6889, 0x688A, 0x688B, 0x688C, 0x688D, 0x688E, 0x688F,
    0x6890, 0x6891, 0x6892, 0x6893, 0x6894, 0x6895, 0x6896, 0x6897, 0x6898, 0x6899, 0x689A, 0x689B,
    0x689C, 0x689D, 0x689E, 0x689F, 0x68A0, 0x68A1, 0x68A2, 0x68A3, 0x68A4, 0x68A5, 0x68A6, 0x68A7,
    0x68A8, 0x68A9, 0x68AA, 0x68AB, 0x68AC, 0x68AD, 0x68AE, 0x68AF, 0x68B0, 0x68B1, 0x68C3, 0x68C4,
    0x68C5, 0x68C6, 0x68B7, 0x68B8, 0x1FFFF, 0x0, 0xF02A, 0xF02B, 0xF02C, 0xF02D, 0xF02E, 0xF02F,
    0xF030, 0xF031, 0xF032, 0xF033, 0xF034, 0xF035, 0xF036, 0xF037, 0xF038, 0xF039, 0xF03A, 0xF03B,
    0xF03C, 0xF03D, 0xF03E, 0xF03F, 0xF040, 0xF041, 0xF042, 0xF043, 0xF044, 0xF045, 0xF046, 0xF047,
    0xF048, 0xF049, 0xF04F, 0xF050, 0xF051, 0xF052, 0xF053, 0xF054, 0xF055, 0xF056, 0xF057, 0xF058,
    0xF067, 0xF068, 0xF069, 0xF06A, 0xF06B, 0xF06C, 0xF06D, 0xF06E, 0xF06F, 0xF070, 0xF071, 0xF072,
    0xF073, 0xF074, 0xF075, 0xF076, 0xF077, 0xF078, 0xF079, 0xF07A, 0xF07B, 0xF07C, 0xF07D, 0xF07E,
    0xF07F, 0xF080, 0xF081, 0xF082, 0xF083, 0xF084, 0xF085, 0xF086, 0xF087, 0xF088, 0xF089, 0xF08A,
    0xF08B, 0xF08C, 0xF08D, 0xF08E, 0xF08F, 0xF090, 0xF091, 0xF092, 0xF093, 0xF094, 0xF095, 0xF0C5,
    0xF0C6, 0xF0C7, 0xF0C8, 0xF0C9, 0xF096, 0xF097, 0xF098, 0xF099, 0xF09A, 0xF09B, 0xF09C, 0xF09D,
    0xF09E, 0xF09F, 0xF0A0, 0xF0A1, 0xF0A2, 0xF0A3, 0xF0A4, 0xF0A5, 0xF0A6, 0xF0A7, 0xF0A8, 0xF0A9,
    0xF0AA, 0xF0AB, 0xF0AC, 0xF0AD, 0xF0AE, 0xF0AF, 0xF0B0, 0xF0B1, 0xF0B2, 0xF0B3, 0xF0B4, 0xF0B5,
    0xF0B6, 0xF0B7, 0xF0B8, 0xF0B9, 0xF0BA, 0xF0BB, 0xF0BC, 0xF0BD, 0xF0BE, 0xF0BF, 0xF0C0, 0xF0C1,
    0xF0C2, 0xF0C3, 0xF0C4, 0xF059, 0xF05A, 0xF05B, 0xF05C, 0xF0CA, 0xF0CB, 0x1FFFF,
};
static const u32 voiceLinesB[298] = {
    0x0, 0x68C7, 0x68C8, 0x68C9, 0x68CA, 0x68CB, 0x68CC, 0x68CD, 0x68CE, 0x68CF, 0x68D0, 0x68D1,
    0x68D2, 0x68D3, 0x68D4, 0x68D5, 0x68D6, 0x68D7, 0x68D8, 0x68D9, 0x68DA, 0x68DB, 0x68DC, 0x68DD,
    0x68DE, 0x68DF, 0x68E0, 0x68E1, 0x68E2, 0x68E3, 0x68E4, 0x68E5, 0x68E6, 0x695F, 0x6960, 0x6961,
    0x6962, 0x6963, 0x6964, 0x6965, 0x6966, 0x6967, 0x6968, 0x68F1, 0x68F2, 0x68F3, 0x68F4, 0x68F5,
    0x68F6, 0x68F7, 0x68F8, 0x68F9, 0x68FA, 0x68FB, 0x68FC, 0x68FD, 0x68FE, 0x68FF, 0x6900, 0x6901,
    0x6902, 0x6903, 0x6904, 0x6905, 0x6906, 0x6907, 0x6908, 0x6909, 0x690A, 0x690B, 0x690C, 0x690D,
    0x690E, 0x690F, 0x6910, 0x6911, 0x6912, 0x6913, 0x6914, 0x6915, 0x6916, 0x6917, 0x6918, 0x6919,
    0x691A, 0x691B, 0x691C, 0x691D, 0x691E, 0x691F, 0x694F, 0x6950, 0x6951, 0x6952, 0x6953, 0x6920,
    0x6921, 0x6922, 0x6923, 0x6924, 0x6925, 0x6926, 0x6927, 0x6928, 0x6929, 0x692A, 0x692B, 0x692C,
    0x692D, 0x692E, 0x692F, 0x6930, 0x6931, 0x6932, 0x6933, 0x6934, 0x6935, 0x6936, 0x6937, 0x6938,
    0x6939, 0x693A, 0x693B, 0x693C, 0x693D, 0x693E, 0x693F, 0x6940, 0x6941, 0x6942, 0x6943, 0x6944,
    0x6945, 0x6946, 0x6947, 0x6948, 0x6949, 0x694A, 0x694B, 0x694C, 0x694D, 0x694E, 0x695B, 0x695C,
    0x695D, 0x695E, 0x6954, 0x6955, 0x1FFFF, 0x0, 0xF0CC, 0xF0CD, 0xF0CE, 0xF0CF, 0xF0D0, 0xF0D1,
    0xF0D2, 0xF0D3, 0xF0D4, 0xF0D5, 0xF0D6, 0xF0D7, 0xF0D8, 0xF0D9, 0xF0DA, 0xF0DB, 0xF0DC, 0xF0DD,
    0xF0DE, 0xF0DF, 0xF0E0, 0xF0E1, 0xF0E2, 0xF0E3, 0xF0E4, 0xF0E5, 0xF0E6, 0xF0E7, 0xF0E8, 0xF0E9,
    0xF0EA, 0xF0EB, 0xF0F5, 0xF0F6, 0xF0F7, 0xF0F8, 0xF0F9, 0xF0FA, 0xF0FB, 0xF0FC, 0xF0FD, 0xF0FE,
    0xF109, 0xF10A, 0xF10B, 0xF10C, 0xF10D, 0xF10E, 0xF10F, 0xF110, 0xF111, 0xF112, 0xF113, 0xF114,
    0xF115, 0xF116, 0xF117, 0xF118, 0xF119, 0xF11A, 0xF11B, 0xF11C, 0xF11D, 0xF11E, 0xF11F, 0xF120,
    0xF121, 0xF122, 0xF123, 0xF124, 0xF125, 0xF126, 0xF127, 0xF128, 0xF129, 0xF12A, 0xF12B, 0xF12C,
    0xF12D, 0xF12E, 0xF12F, 0xF130, 0xF131, 0xF132, 0xF133, 0xF134, 0xF135, 0xF136, 0xF137, 0xF167,
    0xF168, 0xF169, 0xF16A, 0xF16B, 0xF138, 0xF139, 0xF13A, 0xF13B, 0xF13C, 0xF13D, 0xF13E, 0xF13F,
    0xF140, 0xF141, 0xF142, 0xF143, 0xF144, 0xF145, 0xF146, 0xF147, 0xF148, 0xF149, 0xF14A, 0xF14B,
    0xF14C, 0xF14D, 0xF14E, 0xF14F, 0xF150, 0xF151, 0xF152, 0xF153, 0xF154, 0xF155, 0xF156, 0xF157,
    0xF158, 0xF159, 0xF15A, 0xF15B, 0xF15C, 0xF15D, 0xF15E, 0xF15F, 0xF160, 0xF161, 0xF162, 0xF163,
    0xF164, 0xF165, 0xF166, 0xF0F0, 0xF0F1, 0xF0F2, 0xF0F3, 0xF16C, 0xF16D, 0x1FFFF,
};
extern void Screen_DetachNode();
extern void ModelNode_Destroy();
extern void PieceMesh_Destroy();
extern void Node3D_Destroy();
extern void *lbl_1_data_3F4D0[];
extern s32 CommentaryFacts_WonPlayerOfMonth(void *, u16, u32, u32);
f32 fn_1_18AC10(void);
extern u8 fn_1_2B8E28(void);
extern const f32 lbl_1_rodata_13290[];
f32 CommentaryFacts_GetRightFieldMetres(void *a, int b);
f32 CommentaryFacts_GetLeftFieldMetres(void *a, int b);
f32 Commentary_GetLandingX(void);
int Commentary_GetStadium(void);
void *Commentary_GetFacts(u8 *arg0);
s32 fn_1_18A048(s32);
u32 fn_1_18A19C(int);
s32 Commentary_IsTeamCatchingUp(void *);
u32 fn_1_18A6AC(int);
s32 Commentary_IsRunnerIndex(u32);
f32 fn_1_189E3C(s32);
u32 fn_1_18A534(void);
extern s16 Commentary_GetFieldingLead();
s32 fn_1_18CE00(void);
s32 fn_1_18CE90();
s32 fn_1_18CF04();
f32 Commentary_GetBaseDistance();
extern const f32 lbl_1_rodata_132C0;
extern const f32 lbl_1_rodata_132C4;
s32 fn_1_189D7C(u32);
u32 fn_1_189DE4(s32);
extern s32 CommentaryFacts_GetRankedHomeRuns(void *, s32, s32);
extern s32 fn_1_18B118(void);
extern s32 fn_1_18A72C(void);
extern s32 fn_1_18A704();
s32 CommentaryFacts_IsFirstRoundGame(void *arg0);
s32 CommentaryFacts_IsSpringGame(void *arg0);
s32 CommentaryFacts_GetFirstRoundClincher(void *arg0, u32 arg1);
extern f32 fn_1_189AF0(int);
extern f32 fn_1_189A8C(int);
extern f32 fn_1_189B54(int);
extern f32 fn_1_189BB8(int);
extern f32 fn_1_18AB04(u8);
extern f32 fn_1_18AB1C(u8);
extern f32 Commentary_CalcAngle(s32, f32, f32);
extern f32 Math_Atan2(f32, f32);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern f32 lbl_1_rodata_132D0;
extern void *fn_1_1923E8(void *);
extern u32 fn_1_192414(void *);
extern s32 Commentary_IsBottomHalf(void);
extern s32 fn_1_19883C(void *);
extern f32 Commentary_GetSignedLandingDistance(void *, u8);
s32 Commentary_IsStarterInLog(s32, s32);
s32 Commentary_HasBattingTeamSubstituted(void *);
extern const f32 lbl_1_rodata_132A4;

typedef struct { s32 unk_0x0; s32 unk_0x4; s32 unk_0x8; } Entry3AFD0;
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
typedef struct { s32 unk_0x0; s32 unk_0x4; s32 unk_0x8; s32 unk_0xC; s32 unk_0x10; s32 unk_0x14; s32 unk_0x18; } Entry3BBD8;
typedef struct { void *vt; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; } Obj182094;
extern Entry3BBD8 gPitchingForms[];
extern Entry3AFD0 gBattingForms[];
extern Entry3B550 gBattingFormInfo[];
extern void *lbl_1_data_3F140[];
extern const f32 lbl_1_rodata_13E28;
extern const f32 lbl_1_rodata_132CC;
extern f32 fn_1_18949C(void);
extern f32 fn_1_18948C(void);
extern void *gField;
extern f32 lbl_1_rodata_132B0;
extern f32 lbl_1_rodata_132C8;
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Vec_Cross(f32 *, void *, void *);
s32 fn_1_18CE34(void);
s32 fn_1_18CDEC(void);
s32 fn_1_18CFB8(void);
extern s32 fn_1_189D0C(s32);
f32 fn_1_18A9D0(f32 arg0);
s32 CommentaryFacts_IsAllStarGame(void *arg0);
s32 CommentaryFacts_IsWorldSeriesGame(void *arg0);
s32 CommentaryFacts_CountWorldSeriesRun(void *arg0, void *arg1);
s32 CommentaryFacts_CountYearsSinceWorldSeries(void *arg0, void *arg1);
s32 CommentaryFacts_GetWorldSeriesWins(void *arg0, void *arg1);
extern u8 Trait_IsBasesLoadedActive(void);
extern u8 Trait_IsGrandSlamActive(void);
extern u32 fn_1_194CF0(void);
extern u32 fn_1_195818(u32);
extern u8 *Commentary_GetEntry(void *, s32);
extern s32 Commentary_IsBattingTeamCpu(void);
extern s32 Commentary_IsFieldingTeamCpu(void);
void Panel_PlacePiecesFromCorner(void *);
void LineScore_Refresh(void *);
extern u8 *gMatch;
void Panel_PlacePiecesFromCenter(void *);

void* Commentary_GetBattingTeam(void);
s32 Commentary_GetFirstTeam(void);
s32 Commentary_GetBatterSlot(void);
f32 Commentary_GetHitDistance(void);
u16 CommentaryFacts_GetBatterId(void);
int fn_1_18B0E0(void);
s32 Commentary_IsWalkPitch(void);
s32 Commentary_IsWalkAsked(void);
extern u32 fn_1_18AF44(void);
extern u32 CommentaryFacts_GetTeamLeague(void *, void *);
extern u32 CommentaryFacts_GetTeamDivision(void *, void *);
extern u8 fn_1_188E44(void);
extern s32 CommentaryFacts_GetDivisionClincher(void *, u32, u32);
extern s32 CommentaryFacts_IsMajorsHomeRunLeader(void *, u16, u32);
extern s32 CommentaryFacts_GetHomeRunRank(void *, u16, u32);
extern s32 CommentaryFacts_GetMonthHomeRuns(void *, u16);
extern void **lbl_1_bss_12068;
extern u8 lbl_1_data_3E060[];
extern u8 lbl_1_data_3D838[];
extern u8 lbl_1_data_3D848[];
extern u8 lbl_1_data_3D85C[];
extern void Commentary_AddPlayerName(void *arg0, void *arg1);
void *Commentary_PickPhraseOfList(void *arg0, void *arg1);
void *Commentary_Say(void *arg0, void *arg1);
extern s32 Commentary_GetPhraseOfList(void *arg0, u32 *arg1, s32 arg2);
extern s32 labs(s32 arg0);
extern u8 *gAtBat;
extern s8 Player_GetBuntTrait();
s8 Player_HasPopularBatterTrait(void *arg0);
u16 Commentary_CountFreeEntries(void *arg0);
void Commentary_QueuePhrase(void *arg0, s32 arg1);
void Commentary_QueueFullVoiceThenPhrase(void *arg0, s32 arg1, s32 arg2);
void Commentary_QueueLifeVoiceThenPhrase(void *arg0, s32 arg1, s32 arg2);
s32 Player_GetVoiceKey(s32 arg0);
int CommentaryFacts_IsLifeMode(void *arg0);
s32 fn_1_18DB98(s32 arg0);
extern s32 Voice_GetExcitedName(s32 arg0);
extern void Commentary_CancelQueue(void *);
extern void Sound_PlayEffect(s32, s32);
extern void Commentary_QueueLine(void);
void Commentary_QueuePhraseThenLifeVoice(void *arg0, s32 arg1, s32 arg2);
void Commentary_QueuePhraseThenFullVoice(void *arg0, s32 arg1, s32 arg2);
extern s32 Commentary_GetPlayerName(void *arg0, s32 arg1, s32 arg2);
s32 Commentary_GetTeamNameA(u8 *arg0, s32 arg1);
s32 Commentary_GetTeamNameB(u8 *arg0, s32 arg1);
s32 Commentary_GetTeamName(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
class Obj3BC0Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19D6C0Cls {
public:
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf50(f32 arg);
    f32 pad[0x4E];
    f32 unk_0x13C;
    f32 unk_0x140;
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19D660Cls {
public:
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf4C(f32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19F738Cls {
public:
    virtual void vf8(); virtual void vfC(); virtual void vf10(); virtual void vf14();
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
    virtual void vfC8(); virtual void vfCC();
    virtual void *vfD0();
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_13E88;
extern const f32 lbl_1_rodata_13E90;
typedef struct { void *pad[4]; void (*fn)(void *, s32); } VT1724;
extern void Node_SetAlphaTree(void *, f32);
extern void WiiRemoteMenu_AnimateCards(void *);
extern s32 Screen_IsEnterOver(void *);
extern s32 Engine_GetSound(void);
extern void Sound_PlayMusic(s32, s32, s32);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void MenuScreen_Build(void *);
extern void WiiRemoteMenu_BuildParts(void *);
extern void Screen_SetState(void *, s32);

extern void Memory_Delete(void);
extern s32 *FileData_GetAddress(s32, s32);
/* split prep: prototypes for functions defined before 0x1871F0 and used after it */
f32 Commentary_GetBallHeight(void);
s32 Commentary_GetHitLift(void);
f32 Commentary_GetHitSpeed(void);
int Commentary_LandsNearFence(u8 *arg0, f32 arg1);
f32 Commentary_GetLandingX(void);
void *Commentary_GetFacts(u8 *arg0);
int Commentary_GetStadium(void);
int Commentary_LandsPastFence(u8 *arg0, f32 arg1);
s32 Commentary_IsAtBat(void);
s32 Commentary_IsPitcherSteppingOff(void);
s32 Commentary_UsesFirstVoice(void *arg0);
s32 Commentary_GetBattingPlayer(void);
u32 Commentary_GetPlateAppearanceCount(u32 arg0);
s32 Commentary_HasRunnerTaggedUp(s32 arg0);
s32 Commentary_IsRunnerIndex(u32 arg0);
s32 Commentary_IsRunnerOnFirst(s32 arg0);
s32 Commentary_GetRunnerPlace(s32 arg0);
s32 Commentary_GetPlayerName(void *arg0, s32 arg1, s32 arg2);
void Commentary_AddPlayerName(void *arg0, void *arg1);
void *Commentary_Say(void *arg0, void *arg1);
void *Commentary_GetBattingTeam(void);
void *Commentary_GetFieldingTeam(void);
s32 Commentary_GetBatter(void);
s32 Commentary_GetPitcher(void);
s32 Commentary_IsBallHeld(void);
s32 Commentary_IsFoul(void);
s32 Commentary_HasFairMark(void);
s32 Commentary_IsOverFence(void);
s32 Commentary_HasBounced(void);
u8 Commentary_HasBatTouchedBall(void);
s32 Commentary_HasInfieldMoved(void);
s32 Commentary_IsOutfieldIn(void);
s32 Commentary_IsOutfieldDeep(void);
s32 Commentary_HasOutfieldMoved(void);
s32 Commentary_GetFirstTeam(void);
s32 Commentary_GetBatterSlot(void);
s32 Commentary_IsBottomHalf(void);
void *Commentary_GetVisitorTeam(void);
void *Commentary_GetHomeTeam(void);
void *Commentary_GetWinningTeam(void);
void *Commentary_GetLosingTeam(void);
s32 Commentary_HasPitchingHero(void);
u8 Commentary_GetPitchingHeroReason(void);
s32 Commentary_HasBattingHero(void);
u8 Commentary_GetBattingHeroReason(void);
void *Commentary_GetFielder(u32 arg0);
void *Commentary_GetChaserNumber(void);
s32 Commentary_GetRunner(void *arg0);
s32 Commentary_GetWinningPitcher(void);
s32 Commentary_GetLosingPitcher(void);
s32 Commentary_GetSavingPitcher(void);
s32 fn_1_186570();

extern void* gBatterSharedMotions[3];

#pragma dont_inline on

#pragma dont_inline reset

extern void Memory_Delete(void);

extern void* gBatterExtraMotions[3];

extern s32 *FileData_GetAddress(s32, s32);
extern void Task_Init(void *);
extern void *Commentary_Create(void *);
extern void Commentary_Reset(void *);
extern void Commentary_SetStep(void *, Entry3AFD0 *);

extern void* gCatcherMotions[3];

#pragma dont_inline on

extern Entry3BBD8 gPitchingFormInfo[];

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void* gPlateUmpireMotions[3];

extern f32 lbl_1_rodata_13298;
f32 CommentaryFacts_GetRightFieldMetres(void *a, int b);
f32 CommentaryFacts_GetLeftFieldMetres(void *a, int b);
f32 Commentary_GetLandingX(void);
int Commentary_GetStadium(void);

#pragma dont_inline on

extern u8 Commentary_IsNextReady(void *);
extern u16 Commentary_CanSendPhrase(void *);
extern s64 Commentary_TakeNext(void *);
extern s32 Commentary_IsAtBat(void);
extern s32 Commentary_IsPitcherSteppingOff(void);

extern void fn_1_188690(u8 *);

extern void CommentaryFacts_RefreshLeaders(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern s16 KssStream_GetPhraseDuration(void *);
extern u16 Sound_GetQueuedCount(s32);

s32 Commentary_GetPauseFrames(void *arg0, u32 arg1);
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
struct Obj1835F0 { char pad0[0x218]; void (Obj1835F0::*m218)(); };
#pragma cplusplus reset
extern int Commentary_OnStart(void *);
extern s32 Commentary_OnFrame(void *);
extern int Commentary_OnEnd(void *);
extern s32 fn_1_B84E0(void *);

#pragma dont_inline reset
s32 Commentary_UsesFirstVoice(void *arg0);
s32 Commentary_IsRunnerIndex(u32 arg0);
s32 Commentary_GetBattingPlayer(void);
u32 Commentary_GetPlateAppearanceCount(u32 arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *gMatch;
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

#pragma dont_inline on

#pragma dont_inline reset
void Commentary_QueuePhraseThenFullVoice(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Commentary_IsInfieldNormal(void);
extern s32 Commentary_HasInfieldMoved(void);
extern s32 Commentary_IsOutfieldIn(void);
extern s32 Commentary_IsOutfieldDeep(void);
extern s32 Commentary_HasOutfieldMoved(void);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_3DFA8[];

extern u8 lbl_1_data_3E060[];
void *Commentary_PickPhraseOfList(void *arg0, void *arg1);
void *Commentary_Say(void *arg0, void *arg1);
void fn_1_1954C4();

extern u8 lbl_1_data_3E070[];

extern s32 Commentary_HasPitchingHero(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
typedef struct E1871F0 { s32 id; s32 pad; f32 val; } E1871F0;

extern s32 Commentary_HasBattingHero(void);
extern s32 Commentary_HasPitchingHero(void);
extern u8 Commentary_GetPitchingHeroReason(void);

extern s32 Commentary_HasBattingHero(void);
extern u8 Commentary_GetBattingHeroReason(void);

extern s32 CommentaryFacts_GetChampionClincher(void *);
extern u16 MatchMember_GetId(void);
extern s32 Commentary_AreConditionsMet(void *, s32);
extern void *Commentary_KeepNames(void *, s32);
extern void fn_1_187AC0(void *, s32, s32);
extern void fn_1_1871F0(void *, s32);
void *Commentary_FindTeamPitcher(void *arg0, u8 *arg1);
extern s32 CommentaryFacts_IsTiedForWinsLead(void *, u16, u32);
extern s32 CommentaryFacts_IsWinsLeader(void *, u16, u32);
typedef struct S6_18872C { s32 w[6]; } S6_18872C;
typedef struct S24_18872C { s32 w[24]; } S24_18872C;
typedef struct T_18872C { s32 w[24]; s32 f60; s32 f64; S6_18872C sub; s32 f80; } T_18872C;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

extern s32 CommentaryFacts_GetChampionClincher(void *);
extern u16 MatchMember_GetId(void);
extern void *Commentary_KeepNames(void *, s32);
extern void fn_1_187AC0(void *, s32, s32);
extern void fn_1_1871F0(void *, s32);

s32 Commentary_GetFirstTeam(void);

#pragma dont_inline reset

s32 CommentaryFacts_LostLastWorldSeries(void *arg0, void *arg1);
#pragma dont_inline on

s32 CommentaryFacts_IsWildCardTeam(void *arg0, void *arg1);

void* Commentary_GetWinningTeam(void);
u8 fn_1_188E68(u8 *arg0);

s32 CommentaryFacts_IsChampionshipGame(void *arg0);
s32 CommentaryFacts_GetPennantClincher(void *arg0, u32 arg1);

extern u32 fn_1_188FA8(u32, u32);
s32 fn_1_188FE8(u32 arg0, u32 arg1);


extern f32 Commentary_GetFielderToLanding(void *, u8);
#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

extern f32 fn_1_1893DC(void *, f32, f32, f32, f32);

extern s32 fn_1_1893EC(void *);

s32 fn_1_1896C8(void *arg0);

int fn_1_18986C(void);
int fn_1_1898AC(void);
u32 fn_1_1898EC(void);
int fn_1_189788(int arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

u32 fn_1_189EEC(void);
s32 fn_1_189EFC(s32);
void *Commentary_GetFielder(u32);
s32 CommentaryFacts_HasStrongArm(void *, void *);
s32 fn_1_189FD8(void);

u32 fn_1_189DE4(s32);

s32 fn_1_18A038(void);

extern void *Commentary_GetChaserNumber();
extern s32 fn_1_189EFC(s32);
extern s32 fn_1_1896C8(void *);

#pragma dont_inline reset
void* Commentary_GetFieldingTeam(void);
extern u32 fn_1_18A1D0(void*, int);

u32 fn_1_18A2FC(int);

void* Commentary_GetBattingTeam(void);

extern f32 fn_1_18AB04(u8);
extern f32 fn_1_18AB1C(u8);

extern f32 fn_1_18AC10(void);

extern f32 Math_GetAbsoluteFloat(f32);
extern f32 fn_1_18949C(void);
extern f32 fn_1_18948C(void);
extern u8 *fn_1_18AA38(u8);
extern const f32 lbl_1_rodata_132CC;
u16 fn_1_18AA28(void);
f32 fn_1_18A9D0(f32 arg0);

extern f32 lbl_1_rodata_132D0;
extern f32 Commentary_CalcAngle(s32, f32, f32);

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop
extern s32 CommentaryFacts_CalcFielderRunAngle(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Rand_GetUpTo(s32);

extern void *Stadium_Get();
extern s32 Ballpark_GetHomeRunShow(void *);

extern void *Commentary_GetWinningTeam(void);

s32 fn_1_18B3A4(void);
u16 fn_1_18B3C4(void);
s32 Player_GetSeasonSaves(u16 arg0);

/* fn_1_18B9B8 uses the next float at pool offset 0x28. */

int fn_1_18B0E0(void);
int CommentaryFacts_IsRegularSeasonGame(void *arg0);
int CommentaryFacts_IsSeasonMode(void *arg0);
int CommentaryFacts_IsLifeMode(void *arg0);
u16 CommentaryFacts_GetBatterId(void);
int Player_GetCareerHomeRuns(u16 arg0);
u16 Life_GetPlayerId(void *arg0);
s32 Season_GetYearIndex(void);
int LifeStats_GetHomeRunsUpTo(s16 arg0);
#pragma dont_inline on

int fn_1_18B2B4(void);
int Player_GetCareerHits(u16 arg0);
int LifeStats_GetHitsUpTo(s16 arg0);

int fn_1_18C05C(void);
int Player_GetCareerRunsBattedIn(u16 arg0);
int LifeStats_GetRunsBattedInUpTo(s16 arg0);

int fn_1_18B2EC(void);
int Player_GetCareerDoubles(u16 arg0);
int LifeStats_GetDoublesUpTo(s16 arg0);

int fn_1_18B324(void);
int Player_GetCareerTriples(u16 arg0);
int LifeStats_GetTriplesUpTo(s16 arg0);

extern s32 fn_1_18B118(void);
unsigned int fn_1_18C2E0(u16 arg0);
int fn_1_18C314(void);
int LifeStats_GetBatterStrikeoutsUpTo(s16 arg0);

#pragma dont_inline reset

void* Player_GetCareerStats(void);
unsigned int fn_1_18C308(void* arg0);

int fn_1_18C410(void);
int Player_GetCareerSacrificeBunts(u16 arg0);
int LifeStats_GetSacrificeBuntsUpTo(s16 arg0);

#pragma use_lmw_stmw on

u8 *Record_GetCareerBatting(s32, s32);
s32 Record_IsActive(u8 *);

#pragma use_lmw_stmw reset

s32 fn_1_18CA8C(u32 arg0);
int fn_1_18CAF8(void *arg0);
s32 Ability_GetLetter(s32, u16);

int fn_1_18CACC(u32 arg0);

extern void *gField;
s32 fn_1_18CE34(void);
s32 fn_1_18CE50(void);
s32 fn_1_18CE6C(void);

s32 fn_1_18CEC4(void);
s32 fn_1_18CEE0(void);

s32 fn_1_18CF38(void);
s32 fn_1_18CF54(void);

s32 CommentaryFacts_IsChampionshipGame(void *arg0);
s32 CommentaryFacts_GetChampionshipWins(void *arg0, void *arg1);

s32 CommentaryFacts_IsFirstRoundGame(void *arg0);
s32 CommentaryFacts_GetFirstRoundWins(void *arg0, void *arg1);

s32 CommentaryFacts_CountPennantRun(void *arg0, void *arg1);

s32 CommentaryFacts_CountYearsSincePennant(void *arg0, void *arg1);

s32 CommentaryFacts_CountChampionshipRun(void *arg0, void *arg1);

s32 CommentaryFacts_CountYearsSinceChampionship(void *arg0, void *arg1);

s32 CommentaryFacts_CountPostseasonRun(void *arg0, void *arg1);

s32 CommentaryFacts_CountYearsSincePostseason(void *arg0, void *arg1);

extern s32 fn_1_18D68C(void);
extern u32 fn_1_18AF44(void);
extern u8 Commentary_IsPerfectGameOn(void);
extern u32 fn_1_18A534(void);
extern u8 Commentary_IsShutoutNearlyDone();
extern u8 fn_1_2B90E0(s32);
extern s32 fn_1_194868();

extern u8 Commentary_IsNoHitterOn(void);
extern s32 fn_1_18D7D4(void);

extern s16 Commentary_GetFieldingLead();
#pragma push
#pragma use_lmw_stmw on

#pragma pop
extern u32 fn_1_18A6AC(int);

void *fn_1_18DD5C(void);
s32 fn_1_18DD98(void);
u16 fn_1_18DDAC(u32 arg0);
u16 fn_1_18DD34(void);
u32 fn_1_18DCF0(u32 arg0);

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma optimize_for_size reset

u8 *fn_1_18DDE8(void *, u32);
u8 fn_1_18DEA8(u32 arg0);

#pragma optimize_for_size reset

#pragma optimize_for_size reset
extern u32 Match_GetBattingPlayer(void);
extern u32 Commentary_GetPlateAppearanceCount(u32);
extern u32 fn_1_188FA8(u32, u32);
extern void *fn_1_18DD5C(void);
extern u8 *fn_1_18DDE8(void *, u32);
extern u32 fn_1_18DE14(u32, u32);
extern u32 fn_1_18DF90(u32, u32);

extern u32 CommentaryFacts_GetTeamLeague(void *, void *);
extern s32 CommentaryFacts_IsMajorsWinsLeader(void *, u16, u32);
extern s32 CommentaryFacts_IsTiedForMajorsWinsLead(void *, u16, u32);
extern u16 fn_1_18CC88(void);

extern s32 CommentaryFacts_IsWinsLeader(void *, u16, u32);
extern s32 CommentaryFacts_IsTiedForWinsLead(void *, u16, u32);

#pragma optimize_for_size reset
extern int fn_1_18E2B0(void *, int);

extern s32 Season_GetYearIndex(void);
extern s32 LifeStats_GetSeasonAwards(s32);
int fn_1_18E314(void *arg0, int arg1);

s32 Commentary_IsPlayerAgainstCpu(void);
s32 fn_1_1921AC(void);
s32 CommentaryFacts_GetTeamVoice(void *, s32);
s32 CommentaryFacts_IsExhibitionMode(void *arg0);
s32 CommentaryFacts_IsPostseason(void *arg0);
s32 CommentaryFacts_IsSuccessMode(void *arg0);
s32 CommentaryFacts_IsOpeningGame(void *arg0);
s32 fn_1_26B92C(void *arg0);
s32 fn_1_2678A0(void *arg0);
s32 CommentaryFacts_IsLastSeasonGame(void *arg0);
int CommentaryFacts_IsLeagueMode(void *arg0);
extern s32 fn_1_19114C(void);
extern s32 fn_1_19116C(void);
extern s32 fn_1_191188(void);
extern s32 fn_1_1911A8(void);
extern s32 fn_1_1911C4(void);
extern s32 fn_1_1911E0(void);
extern u8 fn_1_191200(void);
extern s32 fn_1_191218(void);
extern s32 fn_1_191238(void);
extern BOOL fn_1_191254(void);
extern BOOL fn_1_191270(void);
extern s32 fn_1_19128C(void);
extern BOOL fn_1_1912A8(void);
extern s32 fn_1_1912C4(void);
extern s32 fn_1_19132C();
extern s32 fn_1_191364(void);
extern s32 fn_1_191384();
extern s32 fn_1_1913BC(void);
extern u8 fn_1_1913D8(void);
extern s32 fn_1_1913E8();
extern s32 fn_1_191418();
extern s32 fn_1_191448();
extern BOOL fn_1_191478(void);
extern BOOL fn_1_1914A8(void);
extern BOOL fn_1_1914D8(void);
extern s32 fn_1_191508(s32 arg0);
extern s32 fn_1_191564(s32 arg0);
extern s32 fn_1_1915C8(void);
extern s32 fn_1_1915E8();
extern s32 fn_1_191620();
extern s32 fn_1_191658(void);
extern s32 fn_1_191674(s32 arg0);
extern s32 fn_1_1916D8();
extern s32 fn_1_191704();
extern s32 fn_1_191730();
extern s32 fn_1_19175C(void);
extern s32 fn_1_191778(void);
extern u8 fn_1_191798(void);
extern s32 fn_1_1917A8(s32 arg0);
extern s32 fn_1_19180C(void);
extern s32 fn_1_191854(void);
extern s32 fn_1_19186C(void);
extern s32 fn_1_191888(void);
extern s32 fn_1_1918A4(void);
extern s32 fn_1_1918C0(void);
extern s32 fn_1_1918DC(void);
extern s32 fn_1_191900(void);
extern s32 fn_1_191920(s32 arg0);
extern s32 fn_1_191988(void);
extern s32 fn_1_1919A4(void);
extern u32 fn_1_1919C0(void);
extern u32 fn_1_1919D8(void);
extern unsigned int fn_1_1919F0();
extern u16 fn_1_191A24(void);
extern s32 fn_1_191A90(void);
extern s32 fn_1_191B64(void);
extern s32 fn_1_191B80(void);
extern s32 fn_1_191B9C(void);
extern s32 fn_1_191BBC(void);
extern s32 fn_1_191BE0(void);
extern s32 fn_1_191C04(void);
extern s32 fn_1_191C28(void);
extern s32 fn_1_191C4C(void);
extern s32 fn_1_191C70(void);
extern s32 fn_1_191C94(void);
extern s32 fn_1_191CC0(void);
extern s32 fn_1_191CE0(void);
extern s32 fn_1_191D00(void);
extern u32 fn_1_191D18(void);
extern u32 fn_1_191D30(void);
extern u8 fn_1_191D48(void);
extern s32 fn_1_191D60(void);
extern f32 fn_1_191D80(void);
extern f32 fn_1_191D94(void);
extern s8 Player_HasHitForAvgTrait(void *arg0);
extern u8 fn_1_191DD0(void);
extern s32 fn_1_191DE0(void);
extern s32 fn_1_191E2C(void);
extern s32 fn_1_191E4C(void);
extern s32 fn_1_191E6C(void);
extern s32 fn_1_191E94(void);
extern s8 Player_HasPinchHitterRole(void *arg0);
extern s8 Player_HasPinchHitterTrait(void *arg0);
extern s32 fn_1_191F5C(void);
extern s8 Player_HasPowerHitterTrait(void *arg0);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);
extern s32 fn_1_191FFC(void);
extern s32 fn_1_19204C(void);
extern s32 fn_1_192090(void);
extern s32 fn_1_1920B4(void);
extern s32 fn_1_192104(void);
extern s32 fn_1_192124(void);
extern s32 fn_1_192140(void);
extern s32 fn_1_19215C(void);
extern s32 fn_1_192178(void);
extern s32 fn_1_192190(void);
extern s32 fn_1_1921C8(void);
extern u8 fn_1_1921E0(u32 arg0);
extern s32 fn_1_19223C(void);
extern s8 Player_HasPokerFaceTrait(void *arg0);
extern s32 fn_1_192280(void);
extern s32 fn_1_1922EC(void);
extern s32 fn_1_192344(void);
extern s32 fn_1_192364(void *arg0);
extern s32 fn_1_192464(void);
extern s32 fn_1_192480(void);
extern s32 fn_1_19249C(void);
extern s32 fn_1_1924B8(void);
extern s32 fn_1_1924D4(void);
extern s32 fn_1_1924F8(void);
extern s32 fn_1_192514(void);
extern s32 fn_1_192534(void);
extern s32 fn_1_192554(void);
extern u32 fn_1_192574(void);
extern s32 fn_1_19258C(void);
extern u32 fn_1_1925AC(void);
extern u32 fn_1_1925C4(void);
extern s32 fn_1_1925DC(void);
extern s32 fn_1_192608(u32 arg0);
extern u32 fn_1_19263C(u32 arg0);
extern u8 fn_1_192698(s32 arg0);
extern s32 fn_1_1926AC(void);
extern u8 fn_1_1926C8(void *p);
extern s32 fn_1_1956FC(void *arg0);
extern s32 fn_1_195E40(s32 arg0);
extern s32 fn_1_195F14(void);
extern s32 Commentary_IsOnlyStarterWithoutHit(void *arg0);
extern s32 Commentary_IsOnlyBatterWithoutHit(void *arg0);
extern s32 Commentary_GetFullCountRunners(void);
extern u8 Commentary_HasStrikeoutInEveryInning(void);
extern u8 Commentary_HasScoredEveryInning(void);
extern s32 Commentary_IsCpuBattingAgainstPlayer(void);
extern s32 Commentary_IsTeamCpu(void *arg0, void *arg1);
extern s32 Commentary_IsBasesLoadedTraitOn(void);
extern u8 Commentary_GetEntryInning(void *arg0, s32 arg1);
extern s32 Commentary_GetRunnerName(void *arg0, void *arg1, s32 arg2);
extern s32 Commentary_GetPlayerNameThunk(void *arg0, s32 arg1, s32 arg2);
extern s32 Commentary_WasPreviousLongHomeRun(void *arg0);
extern s32 fn_1_198940(void);
extern s32 Commentary_HasHundredAtBats(void *arg0);
extern s32 Commentary_IsIntentionalWalk(void *arg0);
extern u8 Commentary_GetPitchZone(void);
extern u8 Commentary_GetPitchMissSide(void);
extern s32 Commentary_HasUnusedReliever();
extern s32 Commentary_IsNewPinchHitter(void *arg0);
extern s32 Commentary_IsBatterDebut(void *arg0);
extern s32 Commentary_WereEarlyRunsEnough(void);
extern s32 fn_1_191314(void);
extern s32 fn_1_1921AC(void);
extern void * Commentary_FindTeamPitcher(void *arg0, u8 *arg1);
extern s32 Commentary_IsStartingBatter(void *arg0, s32 arg1);
extern s32 Commentary_IsPlayerAgainstCpu(void);
extern s32 CommentaryFacts_IsRunsBattedInLeader(void *, u16, s32);
extern s32 CommentaryFacts_WonWinsTitle(void *, u16);
extern s32 CommentaryFacts_WonWinsTitle_269218(void *, u16);
extern s32 CommentaryFacts_LedInLosses(void *, u16);
extern s32 CommentaryFacts_WonEraTitle(void *, u16);
extern s32 fn_1_269230(void *, u16);
extern s32 CommentaryFacts_IsEraLeader(void *, u16, s32);
extern s32 CommentaryFacts_IsStrikeoutLeader(void *, u16, s32);
extern s32 CommentaryFacts_WonBestPitcherAward(void *, u16);
extern s32 fn_1_26C644(void *, u16);
extern s32 fn_1_26C6C8(void *, u16);
extern s32 CommentaryFacts_HoldsSeasonWinsRecord(void *, u16);
extern s32 CommentaryFacts_IsAverageLeader(void *, u16, s32);
extern s32 CommentaryFacts_IsSluggingLeader(void *, u16, s32);
extern s32 CommentaryFacts_IsOpsLeader(void *, u16, s32);
extern s32 CommentaryFacts_WonHomeRunTitle(void *, u16);
extern s32 CommentaryFacts_WonAverageTitle(void *, u16);
extern s32 CommentaryFacts_WonRunsBattedInTitle(void *, u16);
extern s32 CommentaryFacts_WonStealsTitle(void *, u16);
extern s32 CommentaryFacts_WonMvp(void *, u16);
extern s32 fn_1_26A020(void *, u16);
extern s32 CommentaryFacts_IsHitsLeader(void *, u16, s32);
extern s32 CommentaryFacts_IsMajorsHitsLeader(void *, u16, s32);
extern s32 CommentaryFacts_WonWeeklyAward(void *, u16);
extern s32 CommentaryFacts_WonRookieOfMonth(void *, u16, s32, s32);

s32 fn_1_191314(void);

extern s32 fn_1_186570();

void* Player_GetSeasonStatsById(void);
unsigned int fn_1_191A18(unsigned int* arg0);

u32 fn_1_191A7C(void);
extern u8 Player_GetMainPosition(s32);

extern u8 Player_GetPower(s32);

extern u8 fn_1_ECBC(void *arg0);

extern s32 Traits_HasHitForAvg(void *);

extern u8 *gAtBat;
extern s8 Player_GetBuntTrait();

extern s32 Traits_HasPopularBatter(void *);

extern s32 Traits_HasPinchHitterRole(void *);

extern s32 Traits_HasPinchHitter(void *);

s8 Player_HasSprayHitterTrait(void *arg0);

extern s32 Traits_HasPowerHitter(void *);

extern s32 Traits_HasTwoStrikeWeakness(void *);

extern s32 Traits_HasPokerFace(void *);

extern s16 *fn_1_1922D8(void);

extern s32 CommentaryFacts_GetWinStreak(void *, u8 *, s32);
extern s32 CommentaryFacts_GetLossStreak(void *, u8 *, s32);
extern s32 CommentaryFacts_GetDayOfMonth(void *);
extern s32 CommentaryFacts_GetFirstRoundGameNumber(void *);
extern s32 CommentaryFacts_GetChampionshipGameNumber(void *);
extern s32 CommentaryFacts_GetWorldSeriesGameNumber(void *);
extern s32 CommentaryFacts_GetYearIndex(void *);
extern s32 CommentaryFacts_GetMagicNumber(void *, void *);
extern s32 CommentaryFacts_GetSeriesWins(void *, void *);
u8 *fn_1_194708(void);
u16 fn_1_194718(void);
f32 Commentary_GetLandingAngle(s32);
u8 fn_1_194728(void);
u16 fn_1_194738(void);
s16 fn_1_194748(void);
u8 fn_1_19475C(void);
u8 fn_1_19477C(void);
u16 fn_1_19478C(u32);
u32 fn_1_1947B4(void);
u8 fn_1_1947C4(s32);
u8 fn_1_1947D8(void);
s32 fn_1_1947E8(void);
u8 fn_1_195D4C(s32, u8 *);
s32 fn_1_1948DC();
u8 fn_1_194950(void);
u32 Commentary_GetPreviousBatterResult(void);
extern s32 CommentaryFacts_CalcHitAngle(void *);
s16 fn_1_194960(void);
u8 fn_1_194970(u32, u32);
u8 fn_1_195F84(void *);
int fn_1_1949B0(void);
u16 fn_1_195B6C(s32, u8 *);
u16 fn_1_195C5C(s32, u8 *);
u32 Commentary_GetOutfieldHitZone(void *);
u32 fn_1_196150(void *);
u32 fn_1_196144(void *);
u8 Commentary_GetTeamInningRuns(void *, s32, s32);
u8 fn_1_1949F0(void);
u32 fn_1_19615C(void *);
u16 fn_1_195948(void);
s32 Commentary_CountHitsInRow(void);
u8 fn_1_194A00(void);
u8 fn_1_194A40(void);
u32 CommentaryFacts_GetHomeRuns(void *, u16);
s32 Commentary_GetHomeRunRuns(s32, u32);
s32 Commentary_CountHomeRunsToCenter(void *);
s32 Commentary_CountHomeRunsToLeft(void *);
s32 Commentary_CountHomeRunsToRight(void *);
s32 Commentary_CountBatterHomeRunsInRow(void);
u8 Commentary_CountHomeRunsInRow(void);
extern u16 CommentaryFacts_GetBatterLeadOffHomeRuns(void *);
extern u16 CommentaryFacts_GetBatterPinchHomeRuns(void *);
extern u16 CommentaryFacts_GetBatterGrandSlams(void *);
u8 fn_1_194A80(void);
u8 fn_1_194A90(void);
u32 Commentary_GetPitchNameCode(void *, u8);
u8 fn_1_194AA4(void);
u16 CommentaryFacts_GetAtBats(void *, u16);
u8 fn_1_194AE4(void);
u8 fn_1_194AF8(void);
u8 fn_1_194B0C(void);
u8 fn_1_194B20(void);
extern u32 CommentaryFacts_GetDivisionPlace(void *, s32);
extern s32 CommentaryFacts_GetGapToTeamAbove(void *, s32);
extern s32 CommentaryFacts_GetLeadOverNextTeam(void *, s32);
extern s32 fn_1_18B9B8(void *);
u8 fn_1_194BB4(void);
u8 fn_1_194BC8(void);
extern u8 Pitch_KmhToMph(u8);
int fn_1_194BDC(void);
extern s32 CommentaryFacts_GetProYears(void *, s32);
u8 Commentary_GetBatterLastRunCode(void *);
u16 Commentary_GetSwitchHitterChange(void *);
extern s8 Player_GetClutchTrait(s32);
u32 Commentary_GetHomeRunHittersCode(void *);
u8 Commentary_CountHundredRunsIn(u8 *, u8 *);
extern s32 CommentaryFacts_GetRunsBattedIn(void *, u16);
u16 fn_1_195A40(void *, s32);
int fn_1_194C20(void);
u16 Commentary_GetPreviousResult(void *, s8);
u16 Commentary_GetPreviousRunsIn(void *, s8);
extern u16 CommentaryFacts_GetAverage(void *, u16);
int fn_1_194C58(void);
s32 Commentary_GetPreviousBatter(s32, u8 *, s32);
u8 Commentary_GetMissingCycleHit(void *);
extern u16 CommentaryFacts_GetBatterWinningHomeRuns(void *);
extern u32 CommentaryFacts_GetAverageRank(void *, u16, u32);
extern u32 CommentaryFacts_GetRunsBattedInRank(void *, u16, u32);
extern u16 CommentaryFacts_GetBatterWinningHits(void *);
u16 Commentary_GetStarterFirstResult(void *);
extern u32 CommentaryFacts_CountRookieOfMonthAwards(void *, u16);
extern s32 fn_1_18C534(void *, s32);
extern s32 fn_1_18C804(void *, s32);
extern s32 CommentaryFacts_GetSeasonPitchingGames(void *, void *);
u8 fn_1_194C9C(void);
u16 fn_1_194CD0(void);
u16 fn_1_194CE0(void);
extern s32 CommentaryFacts_GetCareerWins(void *, u16);
extern s32 CommentaryFacts_GetCareerStrikeouts(void *, u16);
extern s32 CommentaryFacts_GetPitcher(void *, void *);
extern u32 CommentaryFacts_GetPitcherWins(void *, void *);
u8 fn_1_194D28(void);
u8 fn_1_194D68(void);
s32 fn_1_196220(void);
int fn_1_194DA8(u32);
extern u32 CommentaryFacts_GetSeasonSaves(void *, void *);
u8 fn_1_194E10(void *);
s8 Player_GetFastballLifeTrait(void *);
s8 Player_GetBreakingSpinTrait(void *);
u8 fn_1_194ED0(void);
extern u8 Player_GetPitchLevel(s32, u8);
s32 fn_1_195770(void);
u32 Commentary_GetPitcherHitBatters(void *);
extern u16 Player_GetEarnedRunAverage(s32);
extern u16 Player_GetBattingAverage(s32);
extern u32 LifeStats_GetScoringRunnersStat(s32, s16);
extern int Play_GetHomeRunKind(void);
#pragma fp_contract off

#pragma fp_contract reset

extern u32 fn_1_192414(void *);

int fn_1_194B34(void);

void* Commentary_GetLosingTeam(void);
int fn_1_194B74(void);

extern u8 Player_GetContact(s32);

extern u8 Player_GetRunSpeed(s32);

extern s32 Traits_GetFastballLife(void *);

extern s32 Traits_GetBreakingSpin(void *);

#define R(a, b) fn_1_1952FC(self, a, b)
#define S(a, b) fn_1_195368(self, a, b)
#define H(a) fn_1_1953DC(self, a)

#undef R
#undef S
#undef H


s32 Commentary_CheckCondition(void *arg0, u32 arg1);
void fn_1_19540C(u8 *arg0, s32 arg1, s32 arg2);

f32 fn_1_1926D0(void *arg0, u32 arg1);
void fn_1_1954B0(u8 *arg0, s32 arg1, s32 arg2);

void fn_1_194EE4(void *arg0);

s32 Commentary_IsStartingBatter(void *arg0, s32 arg1);

s32 fn_1_195884(u32 arg0);
u32 fn_1_1958EC(u32 arg0);

u32 fn_1_195998(void);
u32 fn_1_1959D0(void);
u32 fn_1_195A08(void);

u32 fn_1_196080(u32 arg0);
unsigned int Player_GetSeasonHittingStreak(void);
u8 CommentaryFacts_GetBatterHittingStreak(void *);
int CommentaryFacts_IsRegularSeasonGame(void *);
s32 fn_1_191A90(void);
s32 fn_1_1956C4(void *arg0);

unsigned int SeasonStats_GetHittingStreak(unsigned int* arg0);

unsigned int SeasonStats_GetHitlessRun(unsigned int* arg0);

extern u32 fn_1_196168(void *, s32, s32);


f32 Commentary_GetSignedLandingDistance(void *arg0, u8 arg1) {
    f32 d, c, b, a;
    s32 g;
    a = Commentary_GetFielderToLanding(arg0, arg1);
    b = fn_1_18AC10();
    c = Commentary_GetLandingX();
    d = fn_1_189AF0(arg1);
    g = fn_1_1893DC(arg0, fn_1_189A8C(arg1), d, c, b) > 0.0f;
    if (g) {
        a = -1.0f * a;
    }
    return a;
}

f32 Commentary_GetFielderToLanding(void *arg0, u8 arg1) {
    f32 d = 50.0f;
    f32 c;
    f32 b;
    f32 a;
    a = fn_1_18AC10();
    b = Commentary_GetLandingX();
    c = fn_1_189AF0(arg1);
    d = fn_1_189A8C(arg1);
    return Math_GetDistance(d, c, b, a);
}

f32 Commentary_CalcAngle(s32 arg0, f32 arg1, f32 arg2) {
    f32 r = Math_Atan2(arg1, Math_GetAbsoluteFloat(arg2));
    return 180.0f * r / 3.1415927f;
}

extern f64 atan2(f64);
f32 Math_Atan2(f32 arg0, f32 arg1) {
    return atan2(arg0);
}

extern f32 Commentary_GetLandingX(void);
extern f32 fn_1_18AC10(void);
extern f32 fn_1_189A8C(int);
extern u8 fn_1_2B8E28(void);
extern u8 fn_1_194728(void);
extern u8 fn_1_194A80(void);
f32 Commentary_GetLandingAngle(s32 arg0) {
    f32 a = fn_1_18AC10();
    f32 b = Commentary_GetLandingX();
    return Commentary_CalcAngle(arg0, b, a);
}

extern u8 fn_1_2B9024(s32);
extern s32 Commentary_IsRunnerInScoringPosition();
s32 Commentary_IsOnlyStarterWithoutHit(void *arg0) {
    s32 ret = 0;
    u32 i;
    if (fn_1_2B9024(0) == 0 && fn_1_1898EC() <= 7 && (u8)Commentary_IsRunnerInScoringPosition(arg0) == 0 && fn_1_18B2B4() == 0) {
        ret = 1;
        for (i = 0; i < 9; i++) {
            if (fn_1_1958EC((u16)i) != (u32)Commentary_GetBatterSlot()) {
                if (fn_1_195884((u16)i) != 0) {
                    if (*(u8 *)(fn_1_195884((u16)i) + 7) == 0) {
                        ret = 0;
                        break;
                    }
                } else {
                    ret = 0;
                    break;
                }
            }
        }
    }
    return ret;
}

s32 Commentary_IsOnlyBatterWithoutHit(void *arg0) {
    s32 ret = 0;
    s32 found = 0;
    u32 i;
    if (fn_1_2B9024(0) == 0 && fn_1_1898EC() <= 7 && (u8)Commentary_IsRunnerInScoringPosition(arg0) == 0 && fn_1_18B2B4() == 0) {
        ret = 1;
        for (i = 0; i < 9; i++) {
            if (fn_1_1958EC((u16)i) != (u32)Commentary_GetBatterSlot()) {
                if (fn_1_195884((u16)i) != 0) {
                    if (*(u8 *)(fn_1_195884((u16)i) + 7) == 0 && fn_1_19263C((u16)i) != 1) {
                        ret = 0;
                        break;
                    }
                    if (*(u8 *)(fn_1_195884((u16)i) + 7) == 0 && fn_1_19263C((u16)i) == 1) {
                        found = 1;
                    }
                } else {
                    ret = 0;
                    break;
                }
            }
        }
    }
    if (found == 0) {
        ret = 0;
    }
    return ret;
}

s32 Commentary_GetFullCountRunners(void) {
    s32 ret = 0;
    u8 v = fn_1_2B8E28();
    if (fn_1_18AF44() == 2 && ((u32 (*)(void))fn_1_194728)() == 2 && ((u32 (*)(void))fn_1_194A80)() == 3) {
        if (v == 5 || v == 8) {
            ret = 1;
        } else if (v == 2 || v == 6) {
            ret = 2;
        }
    }
    return ret;
}

extern u16 Commentary_GetStrikeoutInnings(void);
s32 Commentary_FindListEnd(void *arg0, u32 *arg1, u32 *arg2) {
    s32 r = 0;
    if (arg1 != 0) {
        while (*arg2 < 0x200) {
            if (arg1[*arg2] == 0x1FFFF) {
                r = 1;
                break;
            }
            (*arg2)++;
        }
    }
    return r;
}
#pragma use_lmw_stmw on
extern u32 Rand_StepMatchSeed(void);
void *Commentary_PickPhraseOfList(void *self, void *arg1) {
    u32 *list = (u32 *)arg1;
    u32 r = 0;
    s32 n = 0;
    u32 lim = 1;
    s32 done = 1;
    u32 pos = 0;
    u32 i;
    if (!Commentary_UsesFirstVoice(self)) lim = 2;
    if (list) {
        for (i = 0; i < lim; i++) {
            if (i) pos = n = pos + 1;
            done = !Commentary_FindListEnd(self, list, &pos);
        }
        if (done) pos = 0;
        if (pos) {
            if (n) {
                u32 x = Rand_StepMatchSeed();
                u32 m = pos - n;
                if (m) r = list[n + x % m];
            } else {
                r = list[Rand_StepMatchSeed() % pos];
            }
        }
    }
    return (void *)r;
}
#pragma use_lmw_stmw reset


#pragma optimize_for_size on
#pragma use_lmw_stmw on
s32 Commentary_GetPhraseOfList(void *arg0, u32 *arg1, s32 arg2) {
    u32 result = 0;
    u32 x = 0;
    u32 a = 0;
    u32 n = 1;
    s32 flag = 1;
    u32 i;
    u32 d;
    if (Commentary_UsesFirstVoice(arg0) == 0) {
        n = 2;
    }
    if (arg1 != 0) {
        for (i = 0; i < n; i++) {
            if (i != 0) {
                a = x + 1;
                x = a;
            }
            flag = Commentary_FindListEnd(arg0, arg1, &x) == 0;
        }
        if (flag != 0) {
            x = 0;
        }
        if (x != 0) {
            d = x - a;
            if (a != 0) {
                if (d != 0 && d > arg2) {
                    result = arg1[arg2 + a];
                }
            } else if (d > arg2) {
                result = arg1[arg2];
            }
        }
    }
    return result;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
u8 Commentary_IsPerfectGameOn(void) {
    u8 r = 0;
    if (fn_1_18A6AC(1) == 0xFF) {
        fn_1_18A72C();
        if ((u32)fn_1_18A704() != 0xFF) {
            if (fn_1_194868() == 0 && fn_1_1948DC() == 0 && fn_1_19180C() != 0 && fn_1_18986C() == 0 && fn_1_1949B0() == 0) {
                r = 1;
            }
        }
    }
    return r;
}

u8 Commentary_IsNoHitterOn(void) {
    u8 r = 0;
    if (fn_1_18A6AC(1) == 0xFF) {
        fn_1_18A72C();
        if ((u32)fn_1_18A704() != 0xFF) {
            if (fn_1_194868() == 0 && fn_1_1948DC() == 0 && fn_1_19180C() == 0 && fn_1_18986C() == 0 && fn_1_1949B0() == 0) {
                r = 1;
            }
        }
    }
    return r;
}

u8 Commentary_HasStrikeoutInEveryInning(void) {
    u8 r = 0;
    u16 mask = 0;
    u16 i;
    for (i = 0; i < fn_1_1898EC(); i++) {
        mask = mask | (1 << i);
    }
    if (fn_1_18A6AC(1) == 0xFF) {
        fn_1_18A72C();
        if ((u32)fn_1_18A704() != 0xFF) {
            mask <<= 1;
            if (mask == (mask & Commentary_GetStrikeoutInnings())) {
                r = 1;
            }
        }
    }
    return r;
}

u16 Commentary_GetStrikeoutInnings(void) {
    u16 var_r30 = 0;
    fn_1_18A72C();
    if ((u32)fn_1_18A704() < 0x28 && Commentary_GetFieldingTeam() != NULL) {
        u8 **p;
        fn_1_18A72C();
        p = (u8 **)((u8 *)Commentary_GetFieldingTeam() + fn_1_18A704() * 0x2C + 0x110);
        if (*p != NULL) {
            var_r30 = *(u32 *)(*p + 0x2C);
        }
    }
    return var_r30;
}

#pragma dont_inline on
#pragma ppc_iro_level 0
u32 Commentary_GetHitBases(u32 arg0, u32 arg1) {
    u32 ret = 0;
    if (arg1 <= 8) ret = 1;
    else if (arg1 >= 9 && arg1 <= 0x11) ret = 2;
    else if (arg1 >= 0x12 && arg1 <= 0x1A) ret = 3;
    else if (arg1 >= 0x1B && arg1 <= 0x1E) ret = 4;
    return ret;
}
#pragma ppc_iro_level reset
#pragma dont_inline reset

u32 Commentary_GetFirstRunCode(u32 arg0, u32 arg1, u32 arg2) {
    u32 ret = 0;
    switch (Commentary_GetHitBases(arg0, arg1)) {
    case 1: ret = 1; break;
    case 2: ret = 2; break;
    case 3: ret = 3; break;
    case 4:
        if (arg2 == 1) { ret = 4; }
        else if (arg2 == 2) { ret = 5; }
        else if (arg2 == 3) { ret = 6; }
        else if (arg2 == 4) { ret = 7; }
        break;
    }
    return ret;
}

u32 Commentary_GetTyingRunCode(u32 arg0, u32 arg1, u32 arg2) {
    u32 ret = 0;
    switch (Commentary_GetHitBases(arg0, arg1)) {
    case 1: ret = 8; break;
    case 2: ret = 9; break;
    case 3: ret = 0xA; break;
    case 4:
        if (arg2 == 1) { ret = 0xB; }
        else if (arg2 == 2) { ret = 0xC; }
        else if (arg2 == 3) { ret = 0xD; }
        else if (arg2 == 4) { ret = 0xE; }
        break;
    }
    return ret;
}

u32 Commentary_GetTieBreakingRunCode(u32 arg0, u32 arg1, u32 arg2) {
    u32 ret = 0;
    switch (Commentary_GetHitBases(arg0, arg1)) {
    case 1: ret = 0xF; break;
    case 2: ret = 0x10; break;
    case 3: ret = 0x11; break;
    case 4:
        if (arg2 == 1) { ret = 0x12; }
        else if (arg2 == 2) { ret = 0x13; }
        else if (arg2 == 3) { ret = 0x14; }
        else if (arg2 == 4) { ret = 0x15; }
        break;
    }
    return ret;
}

u32 Commentary_GetComebackRunCode(u32 arg0, u32 arg1, u32 arg2) {
    u32 ret = 0;
    switch (Commentary_GetHitBases(arg0, arg1)) {
    case 1: ret = 0x16; break;
    case 2: ret = 0x17; break;
    case 3: ret = 0x18; break;
    case 4:
        if (arg2 == 1) { ret = 0x19; }
        else if (arg2 == 2) { ret = 0x1A; }
        else if (arg2 == 3) { ret = 0x1B; }
        else if (arg2 == 4) { ret = 0x1C; }
        break;
    }
    return ret;
}

s32 Commentary_GetAddedRunCode(s32 arg0, s32 arg1, u32 arg2) {
    s32 ret = 0;
    switch (Commentary_GetHitBases(arg0, arg1)) {
    case 1: ret = 0x1D; break;
    case 2: ret = 0x1E; break;
    case 3: ret = 0x1F; break;
    case 4:
        if (arg2 == 1) {
            ret = 0x20;
        } else if (arg2 == 2) {
            ret = 0x21;
        } else if (arg2 == 3) {
            ret = 0x22;
        } else if (arg2 == 4) {
            ret = 0x23;
        }
        break;
    }
    return ret;
}
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
u8 Commentary_GetBatterLastRunCode(void * arg0_) {
    u32 arg0 = (u32)arg0_;
    u32 r;
    u32 n;
    s32 i;
    u32 t;
    u32 a;
    r = 0;
    a = arg0;
    t = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer());
    n = fn_1_18986C();
    if (n != 0 && t - 1 <= 0x61) {
        if (fn_1_18DF90(Match_GetBattingPlayer(), t - 1) == fn_1_1898EC()) {
            for (i = t - 1; i >= 0; i--) {
                u8 *p;
                t = 0;
                p = (u8 *)fn_1_188FE8(Match_GetBattingPlayer(), i);
                if (p[5] != 0xFF && p[0] == gMatch[0x19F08]) {
                    if (p[6] != 0 && p[5] <= 0x1E) {
                        u32 sum = 0;
                        s32 m;
                        u32 j;
                        m = p[4];
                        if (Commentary_IsBottomHalf() == 0 && m != 0) m--;
                        for (j = 1; j <= m; j++) sum += fn_1_18A19C(j);
                        if (sum == 0 && n == p[6]) r = Commentary_GetFirstRunCode(a, p[5], p[6]);
                        else if (sum != 0 && n == sum) r = Commentary_GetTyingRunCode(a, p[5], p[6]);
                        else if (sum != 0 && n > sum && sum == n - p[6]) r = Commentary_GetTieBreakingRunCode(a, p[5], p[6]);
                        else if (sum != 0 && n > sum && n - p[6] < sum) r = Commentary_GetComebackRunCode(a, p[5], p[6]);
                        else if (n > sum && n - p[6] > sum) r = Commentary_GetAddedRunCode(a, p[5], p[6]);
                        n -= p[6];
                        if (n == 0 || r != 0) t = 1;
                    } else {
                        t = 1;
                    }
                } else if (p[0] != gMatch[0x19F08] && p[6] != 0) {
                    n -= p[6];
                    if (n == 0) t = 1;
                }
                if (t) break;
            }
        }
    }
    return r;
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

int Commentary_IsPitchBreakingAway(void) {
    s32 Commentary_IsBattingLeft(void);
    s32 Commentary_IsPitcherLeftHanded(void);
    s32 Commentary_IsPitcherRightHanded(void);
    int ret = 0;
    if (fn_1_191D00()) {
        if (Commentary_IsPitcherRightHanded()) {
            if (fn_1_194A90() == 3 || fn_1_194A90() == 6 || fn_1_194A90() == 7 || fn_1_194A90() == 4 || fn_1_194A90() == 8 || fn_1_194A90() == 0xA || fn_1_194A90() == 5) ret = 1;
        } else if (Commentary_IsPitcherLeftHanded()) {
            if (fn_1_194A90() == 0x17 || fn_1_194A90() == 0x16 || fn_1_194A90() == 0xF || fn_1_194A90() == 0x18) ret = 1;
        }
    } else if (Commentary_IsBattingLeft()) {
        if (Commentary_IsPitcherRightHanded()) {
            if (fn_1_194A90() == 0x17 || fn_1_194A90() == 0x14 || fn_1_194A90() == 0x15 || fn_1_194A90() == 0xF || fn_1_194A90() == 0x18) ret = 1;
        } else if (Commentary_IsPitcherLeftHanded()) {
            if (fn_1_194A90() == 3 || fn_1_194A90() == 6 || fn_1_194A90() == 7 || fn_1_194A90() == 4 || fn_1_194A90() == 8 || fn_1_194A90() == 0xA || fn_1_194A90() == 5) ret = 1;
        }
    }
    return ret;
}


s32 Commentary_IsPitcherRightHanded(void) {
    return gMatch[0x19] == 0;
}

s32 Commentary_IsPitcherLeftHanded(void) {
    return gMatch[0x19] == 1;
}

s32 Commentary_IsBattingLeft(void) {
    return gMatch[0x18] == 1;
}
int Commentary_IsPitchNearTopSpeed(u8 *self, int x) {
    extern u8 CommentaryFacts_GetPitchSpeed(void *, s32);
    s32 ret = 0;
    if ((u16)(x - 0x50) <= 0x5A && Commentary_GetPitcher()) {
        if (CommentaryFacts_GetPitchSpeed(Commentary_GetFacts(self), Commentary_GetPitcher()) >= 0xA0) {
            if (x >= 0x96) ret = 1;
        } else if (CommentaryFacts_GetPitchSpeed(Commentary_GetFacts(self), Commentary_GetPitcher()) >= 0x96 && CommentaryFacts_GetPitchSpeed(Commentary_GetFacts(self), Commentary_GetPitcher()) <= 0x9F) {
            if (x >= 0x94) ret = 1;
        } else if (CommentaryFacts_GetPitchSpeed(Commentary_GetFacts(self), Commentary_GetPitcher()) >= 0x91 && CommentaryFacts_GetPitchSpeed(Commentary_GetFacts(self), Commentary_GetPitcher()) <= 0x95) {
            if (x >= 0x91) ret = 1;
        } else if (CommentaryFacts_GetPitchSpeed(Commentary_GetFacts(self), Commentary_GetPitcher()) == 0x8F || CommentaryFacts_GetPitchSpeed(Commentary_GetFacts(self), Commentary_GetPitcher()) == 0x90) {
            if (x >= 0x8F) ret = 1;
        }
    }
    return ret;
}


extern int CommentaryFacts_GetPitcherHitBatters(void *, void *);
extern int CommentaryFacts_GetMonth(void *);
u32 Commentary_GetPitcherHitBatters(void *arg0) {
    u16 c;
    u8 n;
    u32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) != 0 || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0)) != 0) {
            void *p = Commentary_GetFieldingTeam();
            c = CommentaryFacts_GetPitcherHitBatters(Commentary_GetFacts(arg0), p);
            n = CommentaryFacts_GetMonth(Commentary_GetFacts(arg0));
            if ((n == 4 && c >= 5) || (n == 5 && c >= 5) || (n == 6 && c >= 6) || (n == 7 && c >= 7) || (n == 8 && c >= 8)) {
                ret = c;
            }
        }
    }
    return ret;
}

u8 Commentary_HasScoredEveryInning(void) {
    u8 ret = 0;
    u8 i;
    if (fn_1_1898EC() >= 5 && fn_1_18986C() > fn_1_1898AC() && fn_1_18A2FC(fn_1_1898EC()) == 0) {
        ret = 1;
        for (i = 1; i < fn_1_1898EC(); i++) {
            if (fn_1_18A2FC(i) == 0) {
                ret = 0;
                break;
            }
        }
    }
    return ret;
}

s32 Commentary_IsCpuBattingAgainstPlayer(void) {
    s32 ret = 0;
    if (Commentary_IsBattingTeamCpu() != 0 && Commentary_IsFieldingTeamCpu() == 0) {
        ret = 1;
    }
    return ret;
}

s32 Commentary_IsBattingTeamCpu(void) {
    s32 ret = 0;
    if (gMatch != 0) {
        u8 *p = *(u8 **)(gMatch + 0x19EF0);
        if (p != 0) {
            ret = p[4] != 0;
        }
    }
    return ret;
}

s32 Commentary_IsFieldingTeamCpu(void) {
    extern u8 *gMatch;
    s32 ret = 0;
    if (gMatch != 0) {
        u8 *p = *(u8 **)(gMatch + 0x19EF4);
        if (p != 0) {
            ret = p[4] != 0;
        }
    }
    return ret;
}

s32 Commentary_IsTeamCpu(void *arg0, void *arg1) {
    s32 ret = 0;
    if (arg1 == 0) {
        return 0;
    }
    if (arg1 == Commentary_GetBattingTeam()) {
        if (Commentary_IsBattingTeamCpu() != 0) {
            ret = 1;
        }
    } else {
        if (Commentary_IsFieldingTeamCpu() != 0) {
            ret = 1;
        }
    }
    return ret;
}

s32 Commentary_IsBasesLoadedTraitOn(void) {
    s32 ret = 0;
    if (Trait_IsBasesLoadedActive() || Trait_IsGrandSlamActive()) {
        ret = 1;
    }
    return ret;
}

u16 Commentary_GetStarterFirstResult(void *arg0) {
    u16 ret = 0xFF;
    if (fn_1_194CF0() == 1 && fn_1_195818(0) != 0xFF && fn_1_195818(1) == 0xFF && (u8)fn_1_1956C4(arg0) != 0 && fn_1_191A90() == 0) {
        ret = fn_1_195818(0);
    }
    return ret;
}

s32 Commentary_IsBatterSwitchHitter(void);
s32 Commentary_IsLoggedBatter(s32 arg0, s32 arg1);
u32 Commentary_GetLoggedBattingSide(u32 arg0, u32 arg1);
u16 Commentary_GetSwitchHitterChange(void *arg0) {
    u16 ret = 0;
    u32 cur = 0;
    u32 kind = 0;
    u32 i;
    if (Commentary_IsBatterSwitchHitter() != 0 && fn_1_194CF0() >= 1 && (u8)fn_1_1956C4(arg0) != 0 && fn_1_191A90() == 0 && (fn_1_191D00() != 0 || Commentary_IsBattingLeft() != 0)) {
        cur = (u8)fn_1_191DD0();
        if (fn_1_188FA8(Match_GetBattingPlayer(), 99) == 0) {
            for (i = 0; i < 100; i++) {
                if (Commentary_IsLoggedBatter(Match_GetBattingPlayer(), 99 - (u16)i) != 0) {
                    if (ret == 0) {
                        kind = (u8)Commentary_GetLoggedBattingSide(Match_GetBattingPlayer(), (u16)i);
                        if (kind == cur) {
                            ret = 1;
                        } else {
                            ret = 2;
                        }
                    } else if (ret == 2) {
                        if (kind != Commentary_GetLoggedBattingSide(Match_GetBattingPlayer(), (u16)i)) {
                            ret = 4;
                            break;
                        }
                    }
                }
            }
        }
    }
    if (ret == 2) {
        ret += (u8)cur;
    } else if (ret == 4) {
        ret += (u8)cur;
    }
    return ret;
}

s32 Commentary_IsBatterSwitchHitter(void) {
    s32 ret = 0;
    if (Commentary_GetBatter() != 0) {
        ret = (u8)Player_GetBattingSide(Commentary_GetBatter()) == 2;
    }
    return ret;
}

s32 Commentary_IsLoggedBatter(s32 arg0, s32 arg1) {
    s32 ret = 0;
    if ((u32)arg0 < 2 && (u32)arg1 < 100) {
        ret = Commentary_GetBatterSlot() == gAtBat[arg0 * 0x2BC + arg1 * 7 + 0x37CEC];
    }
    return ret;
}

u32 Commentary_GetLoggedBattingSide(u32 arg0, u32 arg1) {
    u8 var_r0 = 3;
    if (arg0 < 2 && arg1 < 100) {
        var_r0 = gAtBat[arg0 * 0x2BC + arg1 * 7 + 0x37CEE];
    }
    return var_r0;
}
#pragma opt_propagation off
int Commentary_GetPitchEdge() {
    f32 x = fn_1_191D80();
    f32 y = fn_1_191D94();
    f32 mx = 3.5f;
    f32 my = 3.9666665f;
    if (x > 5.25f || x < -5.25f || y > 16.21739f || y < 4.3173904f) {
        if (x > 10.75f || x < -10.75f || y > 20.21739f || y < 0.31739044f) {
            return 2;
        }
        if (x > 6.85f || x < -6.85f || y > 17.61739f || y < 2.9173903f) {
            return 0;
        }
        return 3;
    }
    if (x > 3.65f || x < -3.65f || y > 14.81739f || y < 5.7173905f) {
        if ((x < 5.25f - mx && x > -5.25f + mx)
            || (y < 16.21739f - my && y > 4.3173904f + my)
            || (x > 3.65f && y > 14.81739f)
            || (x > 3.65f && y < 5.7173905f)
            || (x < -3.65f && y > 14.81739f)
            || (x < -3.65f && y < 5.7173905f)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
#pragma opt_propagation reset


extern u16 fn_1_2B8F00(void);
s32 Commentary_HasEntry(void *arg0, s32 arg1);
u32 Commentary_GetEntryPlayer(void *arg0, s32 arg1);
u32 Commentary_GetEntryInningAt(void *arg0, s32 arg1);
u8 Commentary_GetEntryInning(void *arg0, s32 arg1) {
    u8 res = 0xFF;
    u8 team;
    u8 id;
    u16 i = fn_1_2B8F00();
    if (arg1 == 0) {
        team = Match_GetBattingPlayer();
        id = Commentary_GetBatterSlot();
    } else {
        team = fn_1_18A72C();
        id = fn_1_191A7C();
    }
    for (; i < 40; i++) {
        if (Commentary_HasEntry((void *)team, i) == 0) break;
        if (id == Commentary_GetEntryPlayer((void *)team, i)) {
            res = i;
            break;
        }
    }
    if (res != 0xFF) {
        return Commentary_GetEntryInningAt((void *)team, res);
    }
    return 0xFF;
}

s32 Commentary_HasEntry(void *arg0, s32 arg1) {
    s32 ret = 0;
    if (Commentary_GetEntry(arg0, arg1) != 0) {
        ret = Commentary_GetEntry(arg0, arg1)[5] != 0xFF;
    }
    return ret;
}

u8 *Commentary_GetEntry(void *arg0, s32 arg1) {
    u8 *ret = 0;
    if ((u32)arg0 < 2 && (u32)arg1 < 40) {
        ret = gAtBat + 0x30000 + (u32)arg0 * 0x118 + arg1 * 7 + 0x8264;
    }
    return ret;
}

u32 Commentary_GetEntryPlayer(void *arg0, s32 arg1) {
    u8 ret = 0xFF;
    if (Commentary_GetEntry(arg0, arg1) != 0) {
        ret = Commentary_GetEntry(arg0, arg1)[0];
    }
    return ret;
}

u32 Commentary_GetEntryInningAt(void *arg0, s32 arg1) {
    u8 ret = 0;
    if (Commentary_GetEntry(arg0, arg1) != 0) {
        ret = Commentary_GetEntry(arg0, arg1)[4];
    }
    return ret;
}

extern s32 Commentary_GetRunner(void *arg0);
extern s32 Commentary_GetPlayerName(void *arg0, s32 arg1, s32 arg2);
extern s32 CommentaryFacts_GetTeamVoice(void *arg0, s32 arg1);
extern s32 Commentary_GetPhraseOfList(void *arg0, u32 *arg1, s32 arg2);
s32 Commentary_GetRunnerName(void *arg0, void *arg1, s32 arg2) {
    return Commentary_GetPlayerName(arg0, Commentary_GetRunner(arg1), arg2);
}

s32 Commentary_GetPlayerNameThunk(void *arg0, s32 arg1, s32 arg2) {
    return Commentary_GetPlayerName(arg0, arg1, arg2);
}

s32 Commentary_GetTeamNameA(u8 *arg0, s32 arg1) {
    return Commentary_GetPhraseOfList(arg0, (u32 *)voiceLinesA, CommentaryFacts_GetTeamVoice(Commentary_GetFacts(arg0), arg1));
}

s32 Commentary_GetTeamNameB(u8 *arg0, s32 arg1) {
    return Commentary_GetPhraseOfList(arg0, (u32 *)voiceLinesB, CommentaryFacts_GetTeamVoice(Commentary_GetFacts(arg0), arg1));
}

#pragma function_align 4
#pragma use_lmw_stmw on
void Commentary_CopyTeamName(u8 *arg0, u32 arg1) {
    u32 i;
    s32 j;
    u32 *tbl;
    if (arg1 != 0) {
        for (i = 0; i < 2; i++) {
            if (i == 0) {
                tbl = (u32 *)voiceLinesA;
            } else {
                tbl = (u32 *)voiceLinesB;
            }
            for (j = 0; j < 0x92; j++) {
                if (tbl[j] == 0x1FFFF) {
                    break;
                }
                if (arg1 == tbl[j]) {
                    *(s32 *)(arg0 + 0x320) = Commentary_GetPhraseOfList(arg0, tbl, j);
                    break;
                }
            }
        }
    }
}
#pragma function_align reset

extern s32 fn_1_18B118(void);
extern u8 *Commentary_GetEntry(void *, s32);
u16 Commentary_GetPreviousResult(void *arg0, s8 arg1) {
    u32 n;
    u16 ret = 0xFF;
    n = (u8)fn_1_194CF0();
    if (n > 8) {
        n = 8;
    }
    if (fn_1_194CF0() != 0 && arg1 > 0 && arg1 <= (s32)n) {
        n -= arg1;
        if (fn_1_195818(n) != 0xFF && (u8)fn_1_1956C4(arg0) != 0 && fn_1_191A90() == 0) {
            ret = fn_1_195818(n);
        }
    }
    return ret;
}

u32 Commentary_GetRunsInAt(u32 arg0);
u16 Commentary_GetPreviousRunsIn(void *arg0, s8 arg1) {
    u32 n;
    u16 ret = 0xFF;
    n = (u8)fn_1_194CF0();
    if (n > 8) {
        n = 8;
    }
    if (fn_1_194CF0() != 0 && arg1 > 0 && arg1 <= (s32)n) {
        n -= arg1;
        if (Commentary_GetRunsInAt(n) != 0xFF && (u8)fn_1_1956C4(arg0) != 0 && fn_1_191A90() == 0) {
            ret = Commentary_GetRunsInAt(n);
        }
    }
    return ret;
}

u32 Commentary_GetRunsInAt(u32 arg0) {
    u8 ret = 0;
    if (arg0 < 8 && fn_1_18B118() != 0) {
        ret = *(u8 *)(arg0 + fn_1_18B118() + 0x4A);
    }
    return ret;
}

s32 Commentary_WasPreviousHomeRun(void *arg0, s8 arg1) {
    if ((u16)Commentary_GetPreviousResult(arg0, arg1) >= 0x1B && (u16)Commentary_GetPreviousResult(arg0, arg1) <= 0x1E) {
        return 1;
    }
    return 0;
}

extern s32 Commentary_GetBatterSlot(void);
s32 Commentary_GetNotedDistance(u8 *arg0, s8 arg1, u8 arg2);
s32 Commentary_WasPreviousLongHomeRun(void *arg0) {
    if (Commentary_WasPreviousHomeRun(arg0, 1) != 0) {
        s32 side = Commentary_GetBattingTeam() != (void *)Commentary_GetFirstTeam();
        if ((u16)Commentary_GetNotedDistance(arg0, side, Commentary_GetBatterSlot()) >= 0x96) {
            return 1;
        }
    }
    return 0;
}

s32 Commentary_GetNotedDistance(u8 *arg0, s8 arg1, u8 arg2) {
    return ((f32 *)(arg0 + arg1 * 0xA0 + 0x3C))[arg2];
}

/* FAKEMATCH: the three numbers are the original's (0.3 0.7 27.0 stand here among the constants of the file) but no
   instruction of the game reads them: they belong to a function that nothing called and the linker dropped. Its body here
   is a guess. */
static f32 mix_1984D4(f32 first, f32 second) {
    return (first * 0.3f + second * 0.7f) / 27.0f;
}
extern f32 Math_GetDistance(f32, f32, f32, f32);
f32 Commentary_GetBaseDistance(void) {
    return Math_GetDistance(0.0f, 0.0f, 19.4f, -19.4f);
}

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0
#pragma global_optimizer off
u32 Commentary_GetPitchNameCode(void * self_, u8 x_) {
    s32 Commentary_GetOwnPitchName(void);
    u8 * self = (u8 *)self_;
    u32 x = (u32)x_;
    extern int fn_1_268BAC(void *, int);
    extern int fn_1_268BB8(void *, int);
    extern int fn_1_268BC4(void *, int);
    extern int fn_1_268BD0(void *, int);
    extern int CommentaryFacts_IsTwoSeamName(void *, int);
    extern int fn_1_268BE8(void *, int);
    extern int fn_1_268BDC(void *, int);
    extern int fn_1_268C00(void *, int);
    extern int CommentaryFacts_IsMirageKnuckleName(void *, int);
    extern int CommentaryFacts_IsShakerName(void *, int);
    extern int CommentaryFacts_IsWhipName(void *, int);
    if (x == 0x1C) {
        if (fn_1_268BAC(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x1A;
        if (fn_1_268BB8(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x1B;
        if (fn_1_268BC4(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x1C;
        if (fn_1_268BD0(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x1D;
        if (CommentaryFacts_IsTwoSeamName(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 2;
        if (fn_1_268BE8(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x1E;
        if (fn_1_268BDC(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x1F;
        if (fn_1_268C00(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x20;
        if (CommentaryFacts_IsMirageKnuckleName(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x21;
        if (CommentaryFacts_IsShakerName(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x22;
        if (CommentaryFacts_IsWhipName(Commentary_GetFacts(self), Commentary_GetOwnPitchName())) return 0x23;
        return 0x24;
    } else if (x == 0x1B) {
        return 1;
    }
    return x == 0x1A ? 1 : x;
}
#pragma global_optimizer reset
#pragma ppc_iro_level reset

extern char *Player_GetOwnPitchName(char *);
extern f32 fn_1_189AF0(int);
extern f32 Commentary_GetFielderHeight(int);
s32 Commentary_GetOwnPitchName(void) {
    s32 var_r31 = 0;
    if (Commentary_GetPitcher() != 0) {
        var_r31 = (s32)Player_GetOwnPitchName((char *)Commentary_GetPitcher());
    }
    return var_r31;
}

char *Player_GetOwnPitchName(char *arg0) {
    return arg0 + 0xB5;
}

u8 Commentary_GetTeamInningRuns(void *arg0, s32 arg1, s32 arg2) {
    return *(u8 *)(arg1 + arg2 + 0x806);
}

typedef struct Obj198760 {
    u8 pad0[0x340];
    f32 unk340[9];
    f32 unk364[9];
    f32 unk388[9];
} Obj198760;
void Commentary_KeepFielderPlace(u8 *arg0, u32 arg1) {
    Obj198760 *s = (Obj198760 *)arg0;
    if (arg1 < 9) {
        s32 m = arg1 + 1;
        s32 off = (u8)arg1 * 4;
        *(f32 *)(arg0 + 0x340 + off) = fn_1_189A8C(m);
        *(f32 *)(arg0 + 0x364 + off) = fn_1_189AF0(m);
        *(f32 *)(arg0 + 0x388 + off) = Commentary_GetFielderHeight(m);
    }
}

f32 Commentary_GetFielderHeight(int arg0) {
    extern s32 fn_1_186570();
    f32 var_f31;
    var_f31 = 0.0f;
    if (fn_1_186570() != 0) {
        var_f31 = ((f32 *)((u8 *)gField + arg0 * 0x150))[0x60];
    }
    return var_f31;
}

s32 fn_1_19883C(void *arg0) {
    s32 i;
    for (i = 1; i < 7; i++) {
        if (Commentary_GetSignedLandingDistance(arg0, i) < 0.0f) {
            return 0;
        }
    }
    return 1;
}

s32 fn_1_1988B4(arg0)
void *arg0;
{
    s32 i;
    if (fn_1_19883C(arg0) == 0) {
        return 0;
    }
    for (i = 7; i < 10; i++) {
        if (Commentary_GetSignedLandingDistance(arg0, i) > 0.0f) {
            return 0;
        }
    }
    return 1;
}

s32 fn_1_198940(void) {
    f32 a;
    if (fn_1_1988B4() != 0 && Commentary_GetHitLift() >= 30) {
        a = fn_1_18AC10();
        if ((s8)Ball_IsFoulPoint(Commentary_GetLandingX(), a) == 0 && fn_1_194718() > fn_1_18AA28()) {
            return 1;
        }
    }
    return 0;
}

extern s32 fn_1_19883C(void *);
extern f32 Commentary_GetSignedLandingDistance(void *, u8);
u8 Commentary_GetPreviousOrder(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return 8;
    }
    return arg1 - 1;
}

s32 Commentary_GetPreviousBatter(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *e;
    if (arg1 == 0) {
        return 0;
    }
    e = arg1 + Commentary_GetPreviousOrder(arg0, arg2) * 6;
    return *(s32 *)(arg1 + e[8] * 0x2c + 0x104);
}

extern int CommentaryFacts_IsSeasonMode(void *arg0);
extern int CommentaryFacts_IsLeagueMode(void *arg0);
extern u8 Player_GetSeasonRunsBattedIn(u16 arg0);
u8 Commentary_CountHundredRunsIn(u8 *arg0, u8 *arg1) {
    u8 *p;
    u8 n = 0;
    u32 i;
    u8 *rec;
    int v;
    if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) == 0 && CommentaryFacts_IsLeagueMode(Commentary_GetFacts(arg0)) == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    for (i = 0; i < 0x28; i++) {
        rec = arg1 + (u8)i * 0x2C;
        if (rec[0xFA] != 0xFF) {
            p = *(u8 **)(rec + 0x10C);
            v = Player_GetSeasonRunsBattedIn(*(u16 *)(rec + 0xF8));
            if (p != 0 && p[0xB] + v >= 100) {
                n++;
            }
        }
    }
    return n;
}
extern s32 Commentary_HasHitWallOnFly(void);
u32 Commentary_GetOutfieldHitZone(void *self_) {
    u32 result = 0;
    u8 t;
    u8 *self = (u8 *)self_;
    f32 f;
    t = fn_1_18A038();
    f = Commentary_GetLandingAngle((s32)self);
    if (t < 7) {
        return 0;
    }
    if (fn_1_1915C8()) {
        return 0;
    }
    if (Commentary_HasHitWallOnFly()) {
        if ((f32)((s32 (*)(void))fn_1_194748)() <= 7.0f && (f32)((s32 (*)(void))fn_1_194748)() >= -7.0f) {
            result = 0x10;
        } else if ((f32)((s32 (*)(void))fn_1_194748)() > 7.0f) {
            result = 0x11;
        } else {
            result = 0xf;
        }
    } else if (f > -20.0f && f < -10.0f && (u8)(t + 0xf9) <= 1) {
        if (self[0x188]) {
            result = 9;
        } else {
            result = 4;
        }
    } else if (f < 20.0f && f > 10.0f && (u8)(t + 0xf8) <= 1) {
        if (self[0x188]) {
            result = 10;
        } else {
            result = 5;
        }
    } else if (*(u32 *)(self + 0x3ac) == 5) {
        result = 0xb;
    } else if (*(u32 *)(self + 0x3ac) == 3) {
        result = 0xc;
    } else if (*(u32 *)(self + 0x3ac) == 7 || (f <= -38.0f && f >= -45.0f && Commentary_GetHitLift() >= 0 && t == 7)) {
        result = 0xd;
    } else if (*(u32 *)(self + 0x3ac) == 9 || (f >= 38.0f && f <= 45.0f && Commentary_GetHitLift() >= 0 && t == 9)) {
        result = 0xe;
    } else if (t == 8) {
        if (self[0x188]) {
            result = 7;
        } else {
            result = 2;
        }
    } else if (t == 7) {
        if (self[0x188]) {
            result = 6;
        } else {
            result = 1;
        }
    } else if (t == 9) {
        result = 3;
        if (self[0x188]) {
            result = 8;
        }
    }
    return result;
}


extern int CommentaryFacts_IsRegularSeasonGame(void *);
extern u16 CommentaryFacts_GetAtBats(void *, u16);
s32 Commentary_HasHitWallOnFly(void) {
    return ((u8 *)gField)[0x271] != 0;
}

s32 Commentary_HasHundredAtBats(void *arg0) {
    s32 ret = 0;
    u16 a;
    u16 b;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
        a = ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0));
        b = CommentaryFacts_GetAtBats(Commentary_GetFacts(arg0), a);
        if (b != 0xFFFF && b >= 100) {
            ret = 1;
        }
    }
    return ret;
}

s32 Commentary_IsIntentionalWalk(void *arg0) {
    s32 ret = 0;
    if (Commentary_IsWalkPitch() != 0) {
        ret = 1;
    } else if (((u32 (*)(void))fn_1_194A80)() == 4 && ((s32 (*)(void *))Commentary_IsWalkAsked)(arg0) != 0 && fn_1_1919C0() == 0) {
        ret = 1;
    }
    return ret;
}

extern s32 Commentary_IsIntentionalWalkOn(void);
extern s32 Commentary_IsPitchoutAsked(void);
s32 Commentary_IsWalkPitch(void) {
    extern u8 *gAtBat;
    s32 ret = 0;
    if (gAtBat[0x37859] == 0xFF && gAtBat[0x37857] != 0) {
        ret = 1;
    }
    return ret;
}

s32 Commentary_IsWalkAsked(void) {
    s32 ret = 0;
    if (Commentary_IsIntentionalWalkOn() != 0 || Commentary_IsPitchoutAsked() != 0) {
        ret = 1;
    }
    return ret;
}

s32 Commentary_IsIntentionalWalkOn(void) {
    extern u8 *gAtBat;
    return gAtBat[0x37857];
}

s32 Commentary_IsPitchoutAsked(void) {
    extern u8 *gAtBat;
    return gAtBat[0x37732];
}
#pragma dont_inline off
#pragma inline_depth(8)
static inline u32 kind198FB4(u8 *p) {
    return p[0x37] != 0 ? p[0x37] : ((u32 (*)(s32))fn_1_19263C)(fn_1_191B24());
}
void Commentary_UpdateBigMoment(u8 *arg0) {
    void Commentary_ClearBigMoment(u8 *arg0);
    void Commentary_SetBigMoment(u8 *arg0);
    u32 kind;
    u8 *p = (u8 *)((s32 (*)(s32))fn_1_195884)(fn_1_191B24());
    kind = 0;
    if (p) kind = (u8)kind198FB4(p);
    if (fn_1_18AF44() == 1 && ((s16 (*)(u8 *))Commentary_GetFieldingLead)(arg0) > 0 && fn_1_1898EC() >= fn_1_18A534()) {
        Commentary_SetBigMoment(arg0);
    } else if (((s16 (*)(u8 *))Commentary_GetFieldingLead)(arg0) >= 9 || ((s16 (*)(u8 *))Commentary_GetFieldingLead)(arg0) <= -9) {
        Commentary_ClearBigMoment(arg0);
    } else if ((fn_1_18CEE0() || fn_1_18CF54()) && kind == 0xB) {
        Commentary_SetBigMoment(arg0);
    } else if (fn_1_18CF54() && fn_1_18AF44() < 2 && (((s16 (*)(u8 *))Commentary_GetFieldingLead)(arg0) == 0 || ((s16 (*)(u8 *))Commentary_GetFieldingLead)(arg0) == 1)) {
        Commentary_SetBigMoment(arg0);
    } else if (fn_1_18CE6C() && fn_1_18CEE0() && fn_1_18CF54() && fn_1_18AF44() < 2 &&
               (Ability_GetLetter(0, fn_1_191AE0()) <= 2 || Ability_GetLetter(2, fn_1_194BDC()) <= 2)) {
        Commentary_SetBigMoment(arg0);
    } else if (Ability_GetLetter(0, fn_1_191AE0()) > 2 && Ability_GetLetter(2, fn_1_194BDC()) > 2) {
        goto L;
    } else if ((fn_1_18CE6C() || fn_1_18CEE0()) && fn_1_1898EC() + 4 > fn_1_18A534()) {
        Commentary_SetBigMoment(arg0);
    } else {
        Commentary_ClearBigMoment(arg0);
    }
    return;
L:
    Commentary_ClearBigMoment(arg0);
}
#pragma inline_depth(smart)
#pragma dont_inline reset


void Commentary_SetBigMoment(u8 *arg0) {
    arg0[0x35] = 1;
}

void Commentary_ClearBigMoment(u8 *arg0) {
    arg0[0x35] = 0;
}

u8 Commentary_GetPitchZone(void) {
    s32 x = 1;
    f32 dx = 3.5f;
    s32 y = 3;
    f32 dy = 3.9666665f;
    if (fn_1_191D80() > 5.25f - dx) {
        if (fn_1_191D00()) {
            x = 2;
        } else {
            x = 0;
        }
    } else if (fn_1_191D80() < -5.25f + dx) {
        x = fn_1_191D00() ? 0 : 2;
    }
    if (fn_1_191D94() > 16.21739f - dy) {
        y = 0;
    } else if (fn_1_191D94() < 4.3173904f + dy) {
        y = 6;
    }
    return x + y;
}

#pragma dont_inline on
u8 Commentary_GetPitchMissSide(void) {
    s32 x = 1;
    s32 y = 3;
    if (fn_1_191D80() > 5.25f) {
        if (fn_1_191D00()) {
            x = 2;
        } else {
            x = 0;
        }
    } else if (fn_1_191D80() < -5.25f) {
        x = fn_1_191D00() ? 0 : 2;
    }
    if (fn_1_191D94() > 16.21739f) {
        y = 0;
    } else if (fn_1_191D94() < 4.3173904f) {
        y = 6;
    }
    return x + y;
}
#pragma dont_inline reset

u8 Commentary_IsShutoutNearlyDone(void *arg0) {
    u8 ret = 0;
    if (fn_1_1898EC() >= fn_1_18A534() && fn_1_1898EC() >= 9 && Commentary_GetFieldingLead(arg0) > 0 && fn_1_18986C() == 0 && fn_1_2B90E0(1) != 0 && fn_1_194868() == 0) {
        ret = 1;
    }
    return ret;
}

extern u8 *Commentary_GetPreviousPitcher();
u8 Commentary_GetNotedPitcher(u8 *arg0, s32 arg1);
void *Commentary_GetFieldingRow(u32 arg0);
void Commentary_AddPreviousPitcherName(void *arg0) {
    if (Commentary_GetPreviousPitcher(arg0) != 0) {
        Commentary_AddPlayerName(arg0, *(void **)(Commentary_GetPreviousPitcher(arg0) + 0xC));
    }
}

u8 *Commentary_GetPreviousPitcher(u8 *arg0) {
    u8 idx;
    if (Commentary_GetFieldingTeam() == (void *)Commentary_GetFirstTeam()) {
        idx = Commentary_GetNotedPitcher(arg0, 0);
    } else {
        idx = Commentary_GetNotedPitcher(arg0, 1);
    }
    if (idx == fn_1_191A7C()) {
        return 0;
    }
    if (idx < 40) {
        return Commentary_GetFieldingRow(idx);
    }
    return 0;
}

u8 Commentary_GetNotedPitcher(u8 *arg0, s32 arg1) {
    return arg0[arg1 + 0x17C];
}

void *Commentary_GetFieldingRow(u32 arg0) {
    void *ret = 0;
    if (arg0 < 40 && Commentary_GetFieldingTeam() != 0) {
        ret = (u8 *)Commentary_GetFieldingTeam() + 0xF8 + arg0 * 0x2C;
    }
    return ret;
}

u16 fn_1_2B8F24(s32);
u16 fn_1_2B8F9C(s32);
u8 Commentary_CountUnusedRelievers(void *arg0, u32 arg1) {
    u8 count = 0;
    u16 i;
    u16 end;
    if (arg1 == 0) {
        i = fn_1_2B8F24(0);
        end = fn_1_2B8F9C(0);
    } else {
        i = fn_1_2B8F24(1);
        end = fn_1_2B8F9C(1);
    }
    for (; i < end; i++) {
        if (arg1 == 0) {
            if (Commentary_IsBattingRowUsed(i) == 0) {
                count++;
            }
        } else if (arg1 == 1) {
            if (Commentary_IsFieldingRowUsed(i) == 0) {
                count++;
            }
        }
    }
    return count;
}

int Commentary_IsBattingRowUsed(int arg0) { return Commentary_IsRowUsed(Commentary_GetBattingTeam(), arg0); }

int Commentary_IsRowUsed(u8 *arg0, u32 arg1) {
    int ret = 0;
    if (arg1 < 40 && arg0 != 0) {
        ret = arg0[arg1 * 6 + 7] & 1;
    }
    return ret;
}

int Commentary_IsFieldingRowUsed(int arg0) { return Commentary_IsRowUsed(Commentary_GetFieldingTeam(), arg0); }

extern u8 Commentary_CountUnusedRelievers();
s32 Commentary_HasUnusedReliever(void) {
    return Commentary_CountUnusedRelievers() >= 1;
}
void Commentary_NoteMenBeforeChange(u8 *self) {
    void Commentary_NoteThirdBase(u8 *arg0, u8 arg1);
    void Commentary_NoteSecondBase(u8 *arg0, u8 arg1);
    void Commentary_NoteFirstBase(u8 *arg0, u8 arg1);
    void Commentary_NotePitcher(u8 *arg0, s32 arg1, u8 arg2);
    s32 Commentary_IsPitcherPinchRunner(void);
    s32 Commentary_IsPitcherPinchHitter(void);
    s32 Commentary_IsRunnerPitcher(void *arg0);
    if (!Commentary_IsPitcherPinchHitter() && !Commentary_IsPitcherPinchRunner()) {
        if ((u32)Commentary_GetFieldingTeam() == Commentary_GetFirstTeam()) ((s32 (*)())Commentary_NotePitcher)(self, 0, (u8)fn_1_191A7C());
        else ((s32 (*)())Commentary_NotePitcher)(self, 1, (u8)fn_1_191A7C());
    }
    if (fn_1_191A90()) {
        if ((u32)Commentary_GetBattingTeam() == Commentary_GetFirstTeam()) ((s32 (*)())Commentary_NotePitcher)(self, 0, (u8)Commentary_GetBatterSlot());
        else ((s32 (*)())Commentary_NotePitcher)(self, 1, (u8)Commentary_GetBatterSlot());
    }
    if (((s32 (*)(s32))Commentary_IsRunnerPitcher)(1)) {
        if ((u32)Commentary_GetBattingTeam() == Commentary_GetFirstTeam()) ((s32 (*)())Commentary_NotePitcher)(self, 0, (u8)fn_1_18CACC(1));
        else ((s32 (*)())Commentary_NotePitcher)(self, 1, (u8)fn_1_18CACC(1));
    } else if (((s32 (*)(s32))Commentary_IsRunnerPitcher)(2)) {
        if ((u32)Commentary_GetBattingTeam() == Commentary_GetFirstTeam()) ((s32 (*)())Commentary_NotePitcher)(self, 0, (u8)fn_1_18CACC(2));
        else ((s32 (*)())Commentary_NotePitcher)(self, 1, (u8)fn_1_18CACC(2));
    } else if (((s32 (*)(s32))Commentary_IsRunnerPitcher)(3)) {
        if ((u32)Commentary_GetBattingTeam() == Commentary_GetFirstTeam()) ((s32 (*)())Commentary_NotePitcher)(self, 0, (u8)fn_1_18CACC(3));
        else ((s32 (*)())Commentary_NotePitcher)(self, 1, (u8)fn_1_18CACC(3));
    }
    Commentary_NoteFirstBase(self, (u8)fn_1_18CACC(1));
    Commentary_NoteSecondBase(self, (u8)fn_1_18CACC(2));
    Commentary_NoteThirdBase(self, (u8)fn_1_18CACC(3));
}


extern void *Commentary_GetPitcherRecord(void);
s32 Commentary_IsPitcherPinchHitter(void) {
    s32 ret = 0;
    if (Commentary_GetPitcherRecord() != 0) {
        ret = *((u8 *)Commentary_GetPitcherRecord() + 0x37) == 0xB;
    }
    return ret;
}

void *Commentary_GetPitcherRecord(void) {
    return *(void **)(gMatch + 0x19FA8);
}

s32 Commentary_IsPitcherPinchRunner(void) {
    s32 ret = 0;
    if (Commentary_GetPitcherRecord() != 0) {
        ret = *((u8 *)Commentary_GetPitcherRecord() + 0x37) == 0xC;
    }
    return ret;
}

extern void *fn_1_1923E8(void *);
void Commentary_NotePitcher(u8 *arg0, s32 arg1, u8 arg2) {
    *(arg0 + arg1 + 0x17C) = arg2;
}

s32 Commentary_IsRunnerPitcher(void *arg0) {
    s32 ret = 0;
    if (fn_1_1923E8(arg0) != 0) {
        ret = *((u8 *)fn_1_1923E8(arg0) + 0x37) == 1;
    }
    return ret;
}

void Commentary_NoteFirstBase(u8 *arg0, u8 arg1) {
    arg0[0x17E] = arg1;
}

void Commentary_NoteSecondBase(u8 *arg0, u8 arg1) {
    arg0[0x17F] = arg1;
}

void Commentary_NoteThirdBase(u8 *arg0, u8 arg1) {
    arg0[0x180] = arg1;
}

s32 Commentary_IsRunnerInScoringPosition(void) {
    s32 r = 0;
    u8 v = fn_1_2B8E28() + 0xFD;
    if (v <= 5) {
        r = 1;
    }
    return r;
}

void *Commentary_FindTeamPitcher(void *arg0, u8 *arg1) {
    void *r = 0;
    u8 *e;
    u8 i;
    for (i = 0; i < 40; i++) {
        e = arg1 + i * 6;
        if (e[9] == 1) {
            r = arg1 + e[8] * 0x2C + 0xF8;
            break;
        }
    }
    return r;
}

extern u8 Commentary_CountHomeRunsInRow(void);
extern u8 Commentary_AreHomeRunsEqual(void *, s32, s32);
s32 Commentary_CountHomeRunsToCenter(void *arg0) {
    s32 r = 0;
    u8 k = Commentary_CountHomeRunsInRow();
    if (k == 1) {
        if (Commentary_AreHomeRunsEqual(arg0, 2, 0x1C) != 0) {
            r = 2;
        }
    } else if (k == 2) {
        if (Commentary_AreHomeRunsEqual(arg0, 3, 0x1C) != 0) {
            r = 3;
        }
    } else if (k == 3) {
        if (Commentary_AreHomeRunsEqual(arg0, 4, 0x1C) != 0) {
            r = 4;
        }
    } else if (k == 4) {
        if (Commentary_AreHomeRunsEqual(arg0, 5, 0x1C) != 0) {
            r = 5;
        }
    }
    return r;
}

s32 Commentary_CountHomeRunsToLeft(void *arg0) {
    s32 r = 0;
    u8 k = Commentary_CountHomeRunsInRow();
    if (k == 1) {
        if (Commentary_AreHomeRunsEqual(arg0, 2, 0x1B) != 0) {
            r = 2;
        }
    } else if (k == 2) {
        if (Commentary_AreHomeRunsEqual(arg0, 3, 0x1B) != 0) {
            r = 3;
        }
    } else if (k == 3) {
        if (Commentary_AreHomeRunsEqual(arg0, 4, 0x1B) != 0) {
            r = 4;
        }
    } else if (k == 4) {
        if (Commentary_AreHomeRunsEqual(arg0, 5, 0x1B) != 0) {
            r = 5;
        }
    }
    return r;
}

s32 Commentary_CountHomeRunsToRight(void *arg0) {
    s32 r = 0;
    u8 k = Commentary_CountHomeRunsInRow();
    if (k == 1) {
        if (Commentary_AreHomeRunsEqual(arg0, 2, 0x1D) != 0) {
            r = 2;
        }
    } else if (k == 2) {
        if (Commentary_AreHomeRunsEqual(arg0, 3, 0x1D) != 0) {
            r = 3;
        }
    } else if (k == 3) {
        if (Commentary_AreHomeRunsEqual(arg0, 4, 0x1D) != 0) {
            r = 4;
        }
    } else if (k == 4) {
        if (Commentary_AreHomeRunsEqual(arg0, 5, 0x1D) != 0) {
            r = 5;
        }
    }
    return r;
}
#define F(i) ((u32 (*)(s32))fn_1_1947C4)(i)
#define H(i) (F(i) == 0x1B || F(i) == 0x1C || F(i) == 0x1D)
u8 Commentary_CountHomeRunsInRow(void) {

    s32 r = 0;
    if (H(0) && H(1) && H(2) && H(3) && !H(4)) {
        r = 4;
    } else if (H(0) && H(1) && H(2) && !H(3)) {
        r = 3;
    } else if (H(0) && H(1) && !H(2)) {
        r = 2;
    } else if (H(0) && !H(1)) {
        r = 1;
    }
    return r;
}
#undef H
#undef F


u32 Commentary_GetHitOutfielder(void);
u8 Commentary_AreHomeRunsEqual(void *arg0, s32 arg1, s32 arg2) {
    u8 r = 0;
    switch (arg1) {
    case 2:
        if (arg2 == Commentary_GetHitOutfielder() + 0x14 && arg2 == ((u32 (*)(s32))fn_1_1947C4)(0) &&
            arg2 != ((u32 (*)(s32))fn_1_1947C4)(1)) {
            r = 1;
        }
        break;
    case 3:
        if (arg2 == Commentary_GetHitOutfielder() + 0x14 && arg2 == ((u32 (*)(s32))fn_1_1947C4)(0) &&
            arg2 == ((u32 (*)(s32))fn_1_1947C4)(1) && arg2 != ((u32 (*)(s32))fn_1_1947C4)(2)) {
            r = 1;
        }
        break;
    case 4:
        if (arg2 == Commentary_GetHitOutfielder() + 0x14 && arg2 == ((u32 (*)(s32))fn_1_1947C4)(0) &&
            arg2 == ((u32 (*)(s32))fn_1_1947C4)(1) && arg2 == ((u32 (*)(s32))fn_1_1947C4)(2) &&
            arg2 != ((u32 (*)(s32))fn_1_1947C4)(3)) {
            r = 1;
        }
        break;
    case 5:
        if (arg2 == Commentary_GetHitOutfielder() + 0x14 && arg2 == ((u32 (*)(s32))fn_1_1947C4)(0) &&
            arg2 == ((u32 (*)(s32))fn_1_1947C4)(1) && arg2 == ((u32 (*)(s32))fn_1_1947C4)(2) &&
            arg2 == ((u32 (*)(s32))fn_1_1947C4)(3) && arg2 != ((u32 (*)(s32))fn_1_1947C4)(4)) {
            r = 1;
        }
        break;
    }
    return r;
}

u32 Commentary_GetHitOutfielder(void) {
    extern void *gField;
    return ((u8 *)gField)[0x48];
}

s32 Commentary_GetHomeRunRuns(s32 arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 & 1) {
        return 1;
    }
    if (arg1 & 2) {
        return 2;
    }
    if (arg1 & 4) {
        return 3;
    }
    if (arg1 & 8) {
        r = 4;
    }
    return r;
}

void *Commentary_StopTalking(void *arg0) {
    return Commentary_Say(arg0, (void *)0x1021);
}

void Commentary_CountBallPastOutfielder(u8 *arg0) {
    u8 v = (u8)Commentary_GetChaserNumber();
    if (v >= 7) {
        f32 f = fn_1_189AF0(v);
        if (fn_1_18949C() < f) {
            *(s32 *)(arg0 + 0x18C) += 1;
            return;
        }
    }
    *(s32 *)(arg0 + 0x18C) = 0;
}

u32 Commentary_GetMercyLead(void);
u32 Commentary_GetLastExtraInning(void);
int Commentary_IsMatchDecided(void) {
    int result = 0;
    s16 deficit;
    s16 lead;

    lead = fn_1_18986C() - fn_1_1898AC();
    deficit = fn_1_1898AC() - fn_1_18986C();
    if (fn_1_1898EC() < fn_1_18A534() && Commentary_GetMercyLead() != 0 && Commentary_IsBottomHalf() != 0) {
        if (lead >= Commentary_GetMercyLead()) {
            result = 1;
        } else if (deficit >= Commentary_GetMercyLead() && fn_1_18AF44() == 3) {
            result = 1;
        }
    }
    if (fn_1_1898EC() >= fn_1_18A534() && Commentary_IsBottomHalf() != 0 && lead > 0) {
        result = 1;
    }
    if (fn_1_18AF44() == 3) {
        if (fn_1_1898EC() >= Commentary_GetLastExtraInning() && deficit == 0 && Commentary_IsBottomHalf() != 0) {
            result = 1;
        } else if (fn_1_1898EC() >= fn_1_18A534() && deficit > 0) {
            result = 1;
        }
    }
    return result;
}

s32 Commentary_IsStarterInLog(s32, s32);
s32 Commentary_HasBattingTeamSubstituted(void *);
u32 Commentary_GetMercyLead(void) {
    return gMatch[0x27];
}

u32 Commentary_GetLastExtraInning(void) {
    return gMatch[0x28];
}

s16 Commentary_GetFieldingLead(void) {
    s32 diff = 0;
    if (gMatch != 0) {
        u8 *a = *(u8 **)(gMatch + 0x20000 - 0x6110);
        if (a != 0) {
            u8 *b = *(u8 **)(gMatch + 0x20000 - 0x610C);
            if (b != 0) {
                diff = b[0x803] - a[0x803];
            }
        }
    }
    return diff;
}

s32 Commentary_IsNewPinchHitter(void *arg0) {
    s32 ret = 0;
    if (fn_1_18B118() != 0) {
        ret = 0;
        if (*(u8 *)(fn_1_18B118() + 0x36) == 0xB && *(u8 *)(fn_1_18B118() + 0x37) == 0xB && *(u8 *)(fn_1_18B118() + 0x6) == 0) {
            ret = 1;
        }
    }
    return ret;
}
u8 Commentary_GetMissingCycleHit(void * unused0) {

    s32 r = 0;
    u16 a = fn_1_18B2B4();
    u16 b = fn_1_18B2EC();
    u16 c = fn_1_18B324();
    u16 d = fn_1_18B0E0();
    s32 x = a - b - c - d;
    u32 e = x >= 0 ? (u16)x : 0;
    if (!(u16)e && b >= 1 && c >= 1 && d >= 1) r = 1;
    else if ((u16)e >= 1 && !b && c >= 1 && d >= 1) r = 2;
    else if ((u16)e >= 1 && b >= 1 && !c && d >= 1) r = 3;
    else if ((u16)e >= 1 && b >= 1 && c >= 1 && !d) r = 4;
    return r;
}


extern int CommentaryFacts_IsFirstYearPlayer(void *, s32);
extern int CommentaryFacts_GetPlateAppearances(void *, u16);
s32 Commentary_IsBatterDebut(void *arg0) {
    s32 p;
    u16 c;
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
        if (CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) != 0 || CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0)) != 0) {
            p = Commentary_GetBatter();
            if (CommentaryFacts_IsFirstYearPlayer(Commentary_GetFacts(arg0), p) != 0) {
                c = ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0));
                if (CommentaryFacts_GetPlateAppearances(Commentary_GetFacts(arg0), c) == 0) {
                    ret = 1;
                }
            }
        }
    }
    return ret;
}

s32 Commentary_IsStartingBatter(void *arg0, s32 arg1) {
    s32 ret = 0;
    if (Commentary_IsStarterInLog(Commentary_GetBattingPlayer(), arg1) != 0) {
        ret = 1;
    } else if (fn_1_1898EC() == 1 && fn_1_1947B4() <= 8 && Commentary_IsNewPinchHitter(arg0) == 0) {
        if (Commentary_IsBottomHalf() == 0) {
            ret = 1;
        } else if ((u8)Commentary_HasBattingTeamSubstituted(arg0) == 0) {
            ret = 1;
        }
    }
    return ret;
}

s32 Commentary_IsStarterInLog(s32 arg0, s32 arg1) {
    s32 ret = 0;
    if ((u32)arg0 < 2 && (u32)arg1 < 9) {
        ret = Commentary_GetBatterSlot() == gAtBat[arg0 * 0x2BC + arg1 * 7 + 0x37CEC];
    }
    return ret;
}

s32 Commentary_CountBatterHomeRunsInRow(void) {
    s32 count = 0;
    u32 i;
    for (i = 0; i < 8; i++) {
        u8 v = fn_1_195818(i);
        if ((u8)(v + 0xE5) <= 3) {
            count++;
        } else if (v < 0x8D) {
            count = 0;
        } else if (v == 0xFF) {
            break;
        }
    }
    return count;
}

s32 Commentary_CountHitsInRow(void) {
    s32 count = 0;
    u32 n = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer());
    s32 i;
    if (n < 1) return 0;
    if (n >= 99) return 0;
    for (i = n - 1; i >= 0; i--) {
        u32 a = fn_1_1898EC();
        u32 b = fn_1_18DF90(Match_GetBattingPlayer(), i);
        if (b != a) break;
        if (fn_1_188FA8(Match_GetBattingPlayer(), i) > 0x1E) break;
        count++;
    }
    return count;
}

s32 Commentary_HasBattingTeamSubstituted(void *arg0) {
    s32 ret = 0;
    u32 i;
    for (i = 0; i < 40; i++) {
        if (Commentary_IsBattingRowUsed((u16)i) != 0) {
            ret = 1;
        }
    }
    return ret;
}

void Commentary_NoteInjuryEnd(u8 *arg0) {
    arg0[0x1D5] = 0;
    arg0[0x1D6] = 0;
}

u32 Commentary_GetPreviousBatterResult(void) {
    u32 ret = 0xFF;
    u32 n = Commentary_GetPlateAppearanceCount(Match_GetBattingPlayer());
    if (n - 1 <= 0x61) {
        u32 a = fn_1_1898EC();
        u32 b = fn_1_18DF90(Match_GetBattingPlayer(), n - 1);
        if (b == a) {
            ret = fn_1_188FA8(Match_GetBattingPlayer(), n - 1);
        }
    }
    return ret;
}

extern s32 Commentary_CountHittersOfTens(u8 *arg0, u8 *arg1, u32 arg2);
#pragma use_lmw_stmw on
u32 Commentary_GetHomeRunHittersCode(void *arg0) {
    u32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0))) {
        u32 a = Commentary_CountHittersOfTens(arg0, Commentary_GetBattingTeam(), 30);
        u32 b = Commentary_CountHittersOfTens(arg0, Commentary_GetBattingTeam(), 40);
        u32 c = Commentary_CountHittersOfTens(arg0, Commentary_GetBattingTeam(), 50);
        u32 v = CommentaryFacts_GetHomeRuns(Commentary_GetFacts(arg0), ((u16 (*)(void *))CommentaryFacts_GetBatterId)(Commentary_GetFacts(arg0)));
        if (v >= 50) {
            switch (c) {
            case 2:
                ret = 3;
                break;
            case 3:
                ret = 6;
                break;
            }
        } else if (v >= 40 && v < 50) {
            switch (b) {
            case 2:
                ret = 2;
                break;
            case 3:
                ret = 5;
                break;
            }
        } else if (v >= 30 && v < 40) {
            switch (a) {
            case 2:
                ret = 1;
                break;
            case 3:
                ret = 4;
                break;
            }
        }
    }
    return ret;
}
#pragma use_lmw_stmw reset

extern u16 CommentaryFacts_GetMemberId(void *, void *);
extern u32 CommentaryFacts_GetHomeRuns(void *, u16);
#pragma use_lmw_stmw on
s32 Commentary_CountHittersOfTens(u8 *arg0, u8 *arg1, u32 arg2) {
    u8 *p = arg1 + 0xF8;
    u32 t = arg2 / 10;
    s32 count = 0;
    u32 i;
    for (i = 0; i < 40; i++) {
        u16 v = CommentaryFacts_GetMemberId(Commentary_GetFacts(arg0), p);
        if (t == CommentaryFacts_GetHomeRuns(Commentary_GetFacts(arg0), v) / 10) {
            count++;
        }
        p += 0x2C;
    }
    return count;
}

s32 Commentary_WereEarlyRunsEnough(void) {
    s32 ret = 0;
    u8 *a = (u8 *)Commentary_GetWinningTeam();
    u8 *b = (u8 *)Commentary_GetLosingTeam();
    u8 sum;
    if (a == 0) {
        return 0;
    }
    if (fn_1_18A534() < 9) {
        return 0;
    }
    if (a[0x803] != 1 && a[0x803] != 2 && b[0x803] != 0) {
        return 0;
    }
    if (b[0x803] != 0) {
        return 0;
    }
    sum = a[0x807] + a[0x808] + a[0x809];
    if (sum == a[0x803]) {
        ret = 1;
    }
    return ret;
}
#pragma use_lmw_stmw on
/* Do the two sides, added up one step at a time, change the lead more often than half the steps? */
int Commentary_IsSeesawMatch(int arg0, int count) {
    void Commentary_GetHomeInningRuns(int arg0);
    void Commentary_GetVisitorInningRuns(int arg0);
    static u8 lbl_1_bss_92A0; /* changes of the lead */
    u32 a;
    u32 b;
    s32 leader;
    s8 i;
    a = 0;
    lbl_1_bss_92A0 = 0;
    b = 0;
    leader = 0xFF;
    for (i = 1; i <= count; i++) {
        a = (u8)(a + ((s32 (*)())Commentary_GetVisitorInningRuns)(i));
        if (leader != 0 && a > b) {
            lbl_1_bss_92A0++;
            leader = 0;
        }
        if ((s32)a > (s32)(b + 2)) {
            return 0;
        }
        b = (u8)(b + ((s32 (*)())Commentary_GetHomeInningRuns)(i));
        if ((u32)leader != 1 && a < b) {
            lbl_1_bss_92A0++;
            leader = 1;
        }
        if ((s32)b > (s32)(a + 2)) {
            return 0;
        }
    }
    return lbl_1_bss_92A0 > (count >> 1 & 0x7F);
}
#pragma use_lmw_stmw reset


void* Commentary_GetVisitorTeam(void);
void Commentary_GetVisitorInningRuns(int arg0) { fn_1_18A1D0(Commentary_GetVisitorTeam(), arg0); }

void* Commentary_GetHomeTeam(void);
void Commentary_GetHomeInningRuns(int arg0) { fn_1_18A1D0(Commentary_GetHomeTeam(), arg0); }

s32 Commentary_IsTeamCatchingUp(void *arg0) {
    s32 result = 1;
    u32 count = 0;
    u32 i;

    if (fn_1_1898EC() >= 6 && fn_1_1898EC() <= 8) {
        if ((u32)fn_1_18986C() < fn_1_18A19C(1) + fn_1_18A19C(2) && fn_1_1898AC() - fn_1_18986C() <= 2) {
            for (i = 1; i <= fn_1_1898EC(); i++) {
                if (i == 1 || i == 2) {
                    if (fn_1_18A2FC(i) != 0) {
                        result = 0;
                        break;
                    }
                } else {
                    if (fn_1_18A19C(i) != 0) {
                        result = 0;
                        break;
                    }
                    if (fn_1_18A2FC(i) >= 3) {
                        result = 0;
                        break;
                    }
                    if (fn_1_18A2FC(i) >= 1 && fn_1_18A2FC(i) <= 2) {
                        count++;
                    }
                }
            }
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    if (count <= 2) {
        result = 0;
    }
    return result;
}

s32 Commentary_IsPlayerAgainstCpu(void) {
    s32 ret = 0;
    if ((Commentary_IsBattingTeamCpu() == 0 && Commentary_IsFieldingTeamCpu() != 0) || (Commentary_IsBattingTeamCpu() != 0 && Commentary_IsFieldingTeamCpu() == 0)) {
        ret = 1;
    }
    return ret;
}

void *Commentary_FindTeamPitcherPlayer(void *arg0, u8 *arg1) {
    void *r = 0;
    u8 *e;
    u8 i;
    if (arg1 == 0) {
        return r;
    }
    for (i = 0; i < 40; i++) {
        e = arg1 + i * 6;
        if (e[9] == 1) {
            r = *(void **)(arg1 + e[8] * 0x2C + 0x104);
            break;
        }
    }
    return r;
}

s32 Commentary_GetNicknameLine(s32 unused, s32 arg1);
s32 Commentary_GetLifeNickname(void *arg0, void *arg1) {
    void *q = (void *)CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0));
    if (q != 0) {
        u16 a = Life_GetPlayerId(q);
        Commentary_GetFacts(arg0);
        if (a == CommentaryFacts_GetBatterId()) {
            Commentary_GetNicknameLine((s32)arg0, (s32)arg1);
        }
    }
    return 0;
}

s32 Commentary_GetNicknameLine(s32 unused, s32 arg1) {
    extern const s32 lbl_1_rodata_13CE8[];
    extern const s32 lbl_1_rodata_13D6C[];
    s32 idx = Life_GetNickname();
    if (arg1 != 0) {
        return lbl_1_rodata_13CE8[idx];
    }
    return lbl_1_rodata_13D6C[idx];
}

void *Memory_NewInHeap(s32, s32);
void *LineScore_Create(void *, s32, s32, s32, f32, f32);
#pragma cplusplus on
class VDel19B398 {
public:
    virtual void vf08(s32);
};
struct Obj19B398 {
    void *vt;
    u8 pad4[0x1DC];
    VDel19B398 *unk1E0;
    u8 pad1E4[0x10C];
    VDel19B398 *unk2F0;
    VDel19B398 *unk2F4;
    VDel19B398 *unk2F8;
    VDel19B398 *unk2FC;
    VDel19B398 *unk300;
    VDel19B398 *unk304;
    u8 pad308[0x1C];
    VDel19B398 *unk324[10];
    u8 pad34C[0x1C];
    VDel19B398 *unk368[13];
    VDel19B398 *unk39C[13];
    VDel19B398 *unk3D0[10];
    VDel19B398 *unk3F8[10];
    VDel19B398 *unk420;
};
class Obj19B128Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, s32);
};
extern "C" void *LineScore_Add(void *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    void *p = Memory_NewInHeap(0x5A0, 1);
    if (p != 0) {
        p = LineScore_Create(p, arg1, arg2, 0, arg3, arg4);
    }
    if (p == 0) {
        return 0;
    }
    ((Obj19B128Cls *)p)->vf20(arg0, -1);
    return p;
}

#pragma cplusplus on
#pragma use_lmw_stmw on

const s32 lbl_1_rodata_13CE8[33] = {
    0, 27930, 27931, 27932, 27933, 27934, 27935, 27936, 27937, 27938, 27939, 27940, 27941, 27942, 27943, 27944,
    27945, 27946, 27947, 27948, 27949, 27950, 27951, 27952, 27953, 27954, 27955, 27956, 27957, 27960, 27961, 27962,
    27963
};
const s32 lbl_1_rodata_13D6C[39] = {
    0, 62873, 62874, 62875, 62876, 62877, 62878, 62879, 62880, 62881, 62882, 62883, 62884, 62885, 62886, 62887,
    62888, 62889, 62890, 62891, 62892, 62893, 62894, 62895, 62896, 62897, 62898, 62899, 62900, 62903, 62904, 62905,
    62906, 0x3fcccccd, 0x3fb33333, 0x40b00000, 0x40800000, 0x3fcccccd, 0x3fb33333
};
u32 gRemoteShake[2];
