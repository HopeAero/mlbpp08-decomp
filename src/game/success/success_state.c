/* Functions from 0x00224BD0 to 0x0022B43C of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);
extern void Pane_SetPos(void *, f32 *);
extern void Pane_SetScaleX(void *, f32);
extern void Pane_AddX(void *, f32);
void* TrainingCards_Get(void);
extern void *memset(void *, int, unsigned long);

extern s32 lbl_1_bss_BA40[];
void SuccessBackground_ReleaseSlot(void *, u8);
extern const f32 lbl_1_rodata_1AC00;
extern const f32 lbl_1_rodata_1AC68;
extern const f32 lbl_1_rodata_1AC6C;

extern const f32 lbl_1_rodata_1AC44;
extern const f32 lbl_1_rodata_1AC48;
extern const f32 lbl_1_rodata_1AC4C;
extern const f32 lbl_1_rodata_1AC50;
extern const f32 lbl_1_rodata_1ABFC;
extern const f32 lbl_1_rodata_1AC08;
extern const f32 lbl_1_rodata_1AC54;
extern const f32 lbl_1_rodata_1AC18;
extern void Pane_SetScaleXY(void *, f32, f32);
typedef void (*VFn)(void *, s32);
#pragma cplusplus on
class V228A_A { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
class V228A_D { public: virtual void vf08(s32); };
class V228A_B { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class V226668 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); };
#pragma cplusplus reset
struct BA58Flags13A { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; };

extern void* lbl_1_bss_BA30[];
extern u8 lbl_1_data_5FAF0[];
static s32 sceneFiles_227468[4] = { 0x1017, 0x10B6, 0, 0 };
static s32 capJoints_227468[5][2][2] = { { { 0x40001F8C, 0x4000318C }, { 0x40001780, 0x40002980 } }, { { 0x40002128, 0x40003328 }, { 0x4000191C, 0x40002B1C } }, { { 0x400022C4, 0x400034C4 }, { 0x40001AB8, 0x40002CB8 } }, { { 0x400025FC, 0x400037FC }, { 0x40001C54, 0x40002E54 } }, { { 0x40002460, 0x40003660 }, { 0x40001DF0, 0x40002FF0 } } };
static s32 crownJoints_227468[3] = { 0x4005438C, 0x40054490, 0x40054594 };
static s32 iconPlates_227468[3] = { 0x4005F77C, 0x4005F834, 0x4005F8EC };
static s32 iconPictures_227468[6] = { 0x4005FB74, 0x4005FA30, 0x4005FA9C, 0x4005FB08, 0x4005FB74, 0 };
static s32 iconJoints_227468[4] = { 0x4005F440, 0x4005F444, 0x4005F448, 0 };
static s32 rowJoints_227468[4] = { 0x40063D20, 0x40063D24, 0x40063D28, 0 };
static s32 teamPictures_227468[6] = { 0x400649F0, 0x400649F0, 0x40064A5C, 0x40064AC8, 0x40064B34, 0x40064BA0 };
static s32 teamJoints_227468[4] = { 0x40064880, 0x40064884, 0x40064888, 0 };
static s32 digitPictures_227468[12] = { 0x4005CF00, 0x4005CF6C, 0x4005CFD8, 0x4005D044, 0x4005D0B0, 0x4005D11C, 0x4005D188, 0x4005D1F4, 0x4005D260, 0x4005D2CC, 0x4005CE28, 0x4005CE94 };
static s32 scoreJoints_227468[4] = { 0x40064400, 0x40064408, 0x40064410, 0 };
static s32 digitJoints_227468[3][4] = { { 0x4005CAE0, 0x4005CAE4, 0x4005CAE8, 0x4005CAEC }, { 0x4005CAF0, 0x4005CAF4, 0x4005CAF8, 0x4005CAFC }, { 0x4005CB00, 0x4005CB04, 0x4005CB08, 0x4005CB0C } };
static void *ballJoints_227468[6] = { (void *)0x40043CA0, (void *)0x40043CA8, (void *)0x40043CB0, (void *)0x40043CB8, (void *)0x40043CC0, 0 };
static s32 tbl22A[10] = { 0x40064800, 0x4006F020, 0x4006F060, 0x4006F0A0, 0x4006F0E0, 0x4006F120, 0x4006F160, 0x4006F1E0, 0x4006F220, 0x4006F1A0 };
extern s32 trophyArchives[34];
extern const f32 lbl_1_rodata_1ABF0;
extern const f32 lbl_1_rodata_1ABF4;
extern u8 lbl_1_data_5FEE0[];
extern s32 lbl_1_data_5FD58[];
extern s32 lbl_1_bss_BA38[];
extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *TrainingCards_Create(void *, void *, void *);
extern u8 *gMatch;
extern u16 lbl_1_bss_9534;


extern void *memcpy(void *, const void *, unsigned long);
extern s32 Success_FindFreeCreatedSlot(void *);
extern void Player_SetRecordTeam(void *, s32);
extern void SuccessMates_CreateSecondTeam(void);
extern void SuccessMates_RollConditions(void);
extern void SuccessParam_StartWeek(void *);
extern void SuccessItem_CountDownEffects(void *);
extern void Sound_Post(s32);
extern void fn_800224D4(void *, s32);
extern void TrainingCards_SetFailureSignVisible(u8 *, s32);
extern void TrainingCards_PulseFailureSign(u8 *);
extern s32 Engine_GetPad(void);
extern s32 PadManager_IsMotorEnabled(void);
extern void Input_StartRumbleWithStrength(s32, s32, f32);
extern s32 Input_IsAcceptPressed(s32);

extern const f32 lbl_1_rodata_1AC14;
extern s32 TrainingCards_LowerGauge(void *, s32);
extern void TrainingCards_SetRowsVisible(void *, s32);
extern void TrainingCards_SetNumbersVisible(void *, s32);
extern s32 TrainingCards_FillGauge(void *, s32);
extern void TrainingCards_RefreshStatus();
#pragma cplusplus on
class Obj226210 { public: virtual ~Obj226210(); };
#pragma cplusplus reset
#pragma dont_inline on
extern s32 Rand_Range(s32);
extern void SuccessMate_Grow(void *);
s32 Math_IntPower_224CE4(s32 base, s32 exp);

#pragma opt_propagation off
u8 Player_GetMainPosition(void *);
u8 Player_GetArmStrength(void *);
u8 Player_GetPower(void *);
u8 Player_GetContact(void *);
u8 Player_GetRunSpeed(void *);
u8 Player_GetFielding(void *);
u8 Player_GetPitchSpeed(void *);
u8 Player_GetControl(void *);
u8 Player_GetStamina(void *);
void Player_SetArmStrength(void *, u8);
void Player_SetPower(void *, u8);
void Player_SetContact(void *, u8);
void Player_SetRunSpeed(void *, u8);
void Player_SetFielding(void *, u8);
void Player_SetPitchSpeed(void *, u8);
void Player_SetControl(void *, u8);
void Player_SetStamina(void *, u8);
u8 Player_GetPitchLevel(void *, u8);
void Player_SetPitchLevel(void *, u8, u8);

#pragma opt_propagation reset

#pragma dont_inline off
static inline s32 fn_1_225154_RandRange(s32 lo, s32 hi) {
    s32 range = hi - lo;
    if (range == 0) {
        return lo;
    }
    return lo + Rand_Range(range);
}

#pragma dont_inline reset
extern u8 lbl_1_data_473A8[];
extern u8 lbl_1_data_473B4[];
extern u8 lbl_1_data_473E8[][9][28];
void Player_SetMainPosition(void *, s32);
void Player_SetTrajectory(void *, u8);
void Player_SetUniformNumber(void *, s32);
void Player_SetThrowingHand(void *, s32);
void Player_SetBattingSide(void *, s32);
void Player_SetPitchingForm(void *, s32);
void Player_SetBattingForm(void *, s32);
void Player_SetAptitude(void *, s32, s32);
void Player_SetSkinColor(void *, s32);
void Player_SetLevel(void *, s32);
void Player_SetPitchType(void *, s32, s32);
void Player_SetSavedName(void *, void *);
void Player_SetLastName(void *, void *);
u8 Player_GetAptitude(void *, u8);
void Player_SetErrorResistance(void *, s32);
void Player_SetBatType(void *, u8);
void Player_SetGloveColor(void *, u8);
void Player_SetVersusLeftyTrait(void *, s32);
void Player_SetClutchTrait(void *, s32);
void Player_SetCatcherTrait(void *, s32);
void Player_SetOwnPitchType(void *, s32);
void Player_SetVoiceKey(void *, s32);
s32 NamePool_GetName(s32, s32, s32, void *, void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct Slots225D74 { u8 pad[0x17C]; struct { u8 d[0x104]; } s[1]; } Slots225D74;
#pragma use_lmw_stmw on
typedef struct It225D74 { u8 d[0x18]; } It225D74;
typedef struct Small225D74 { u8 d[8]; } Small225D74;
extern void ShortBag_CreateCopy(void *, void *);
extern u16 ShortBag_PickRandom(void *);
extern void ShortBag_Destroy(void *, s32);

#pragma use_lmw_stmw reset


extern u8 Player_GetMainPosition(void *);
extern s32 Player_IsUsed(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* lbl_1_bss_BA58 as the structure it is: the byte array above makes every store look like it could change it */
typedef struct {
    u8 pad0[0xFE];
    u8 unkFE;
    u8 padFF[0x139 - 0xFF];
    u8 unk139_0 : 4;
    u8 unk139_4 : 1;
    u8 unk139_5 : 3;
    u8 pad13A[0x13D - 0x13A];
    u8 unk13D;
    u8 unk13E;
    u8 pad13F[0x141 - 0x13F];
    u8 unk141;
    u8 unk142;
    u8 pad143[0x2C48 - 0x143];
    u8 unk2C48;
    u8 unk2C49;
    u8 unk2C4A;
    u8 pad2C4B[0x2D58 - 0x2C4B];
} StateBA58;
#pragma cplusplus on
namespace qBA58 { extern "C" StateBA58 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus on
extern "C" BOOL fn_1_226284(void);

#pragma cplusplus reset

#pragma dont_inline reset

extern s32 SuccessMatch_IsAtHome(void);
extern u8 SuccessMatch_GetOwnTeam(void);
extern u8 SuccessMatch_GetRival(void);
extern u8 SuccessMatch_GetRivalScore(void);
extern u8 SuccessMatch_GetOwnScore(void);
#pragma cplusplus on

#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CF0;

extern u8 lbl_1_data_5F898[];
void ShortBag_Create(void *);
void ShortBag_Add(void *, void *);
s32 SuccessMate_IsUsed(u8 *);
void ShortBag_CreateCopy(void *, void *);
u16 ShortBag_PickRandom(void *);
void SuccessMate_SetCondition(void *, u8);
void ShortBag_Destroy(void *, s32);

#pragma cplusplus on
extern "C" void Pane_Create(void *);
extern "C" void *Picture_Create(void *);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void TrainingCard_Build(void *);

#pragma cplusplus reset

extern void Screen_DetachNode(void *);
extern void Picture_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
extern u8 lbl_1_data_5FAF0[];
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
class Trophy3D { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" {
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Create(u32);
extern void SurfBuilder_AddGroup(int, int, int);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void Picture_SetPaletteOffset(void *, u8);
extern void Layout_LoadPoint(f32 *, void *, void *);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Pane_SetPos(void *, f32 *);

extern s32 trophyArchives[];
}

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma cplusplus on
extern "C" void SurfBuilder_Clear(void *);

#pragma cplusplus reset

#pragma dont_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset


extern s32 FileList_IsLoaded(void *);
extern void TrainingCards_Build(u8 *);
void TrainingCards_SetWaitStep(u8 *arg0, s32 arg1);

#pragma dont_inline reset

extern void *lbl_1_data_5FD38[];
extern const f32 lbl_1_rodata_1AC04;
extern void UpdateTask_Create(void *);
void TrainingCards_DealCards(u8 *);
void TrainingCards_CopyResult(u8 *, u8 *);
s32 TrainingCards_ListAilments(u8 *);
s32 TrainingCards_ListPoints(void *);
void TrainingCards_SetFlipStep(u8 *, s32);
void TrainingCards_SetWaitStep(u8 *, s32);
void TrainingCards_SetStep(u8 *, s32);
void TrainingCards_SetLastCardStep(u8 *, s32);
typedef struct {
    void *numberAnim;
    void *number;
    void *scoreAnimA;
    void *scoreA;
    void *scoreAnimB;
    void *scoreB;
    void *digitAnim;
    void *digits;
    s8 used;
    u8 value;
    u8 pad22[0x22];
} TeamRow_227468;
typedef struct {
    void *vtable;
    u8 pad4[0x34];
    void *balls[5];
    void *parent;
    void *root;
    void *x54;
    void *x58;
    void *x5C;
    void *iconAnim;
    void *icons;
    void *x68;
    void *x6C;
    TeamRow_227468 rows[3];
    void *x13C;
    void *x140;
    void *x144;
    void *x148;
    s32 x14C;
    u8 x150[0x14];
    s32 x164;
    u8 x168[8];
    s32 state;
    s32 x174;
    s32 x178;
    s32 x17C;
    s32 iconKind[3];
    s32 iconCount;
    u8 settings[12];
    s8 wins;
    u8 pad19D[0x1BC - 0x19D];
    s32 x1BC;
    s32 x1C0;
    s32 x1C4;
    s32 x1C8;
    u8 x1CC;
    u8 x1CD;
    f32 ballWidth;
    f32 rowWidth;
    f32 x1D8;
    f32 x1DC;
    f32 x1E0;
    f32 x1E4;
    f32 x1E8;
    s32 x1EC;
    s32 x1F0;
    f32 x1F4;
    f32 x1F8;
    f32 x1FC;
    f32 x200;
    f32 x204;
    f32 x208;
    s32 x20C;
    u8 x210;
    f32 x220[4] __attribute__((aligned(16)));
    f32 x230[4];
    f32 x240[4];
    f32 x250[4];
    u8 x260[8];
    s32 x268;
    f32 x26C;
    s32 x270;
    s32 x274;
    u8 x278;
    u8 x279;
    u8 x27A;
    u8 x27B;
    u8 x27C;
    u8 x27D;
} Scene_227468;

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *TrainingCards_Create(void *, void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 TrainingCards_LoadFiles(void *);
extern s32 TrainingCards_WaitFiles(u8 *);
extern s32 TrainingCards_WaitStart(u8 *);
extern s32 TrainingCards_FlipCards(u8 *);
extern s32 TrainingCards_PlayLastCard(u8 *);
extern int TrainingCards_EndLastCard(void);
extern s32 TrainingCards_FillGauges(void *);
extern s32 TrainingCards_LowerGauges(void *);
extern s32 TrainingCards_ShowFailure(u8 *);
extern s32 TrainingCards_FadeOut(u8 *);
extern s32 TrainingCards_Close(u8 *);
extern s32 TrainingCards_HasLosses(u8 *);
extern void TrainingCards_UpdateBonusSign(u8 *);
#pragma dont_inline on

#pragma dont_inline reset

extern void FileList_Load(void*);

extern const f32 lbl_1_rodata_1AC0C;
extern s32 TrainingCards_NarrowCard(u8 *, s32, f32);
extern s32 TrainingCards_WidenCard(u8 *, s32, f32);

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

extern void fn_800224D4(void *, s32);
extern void TrainingCards_SetFailureSignVisible(u8 *, s32);
extern void TrainingCards_PulseFailureSign(u8 *);
extern s32 Engine_GetPad(void);
extern s32 PadManager_IsMotorEnabled(void);
extern void Input_StartRumbleWithStrength(s32, s32, f32);
extern s32 Input_IsAcceptPressed(s32);

extern const f32 lbl_1_rodata_1AC14;
extern s32 TrainingCards_LowerGauge(void *, s32);
extern void TrainingCards_SetRowsVisible(void *, s32);
extern void TrainingCards_SetNumbersVisible(void *, s32);
extern s32 TrainingCards_FillGauge(void *, s32);
extern void TrainingCards_RefreshStatus();

extern void Node_SetChildrenAlpha(void *, f32);

extern void TrainingCards_DestroyParts(void *);
extern void FileList_Release(void *);

#pragma cplusplus on
#pragma fp_contract off
#pragma ppc_iro_level 0
typedef struct { u8 pad : 6; u8 silver : 1; u8 gold : 1; } Flags_228110;
extern "C" const f32 lbl_1_rodata_1AC1C;
extern "C" const f32 lbl_1_rodata_1AC20;
extern "C" const f32 lbl_1_rodata_1AC24;
extern "C" const f32 lbl_1_rodata_1AC28;
extern "C" const f32 lbl_1_rodata_1AC2C;
extern "C" const f32 lbl_1_rodata_1AC30;
extern "C" const s16 lbl_1_rodata_1ABF8;
extern "C" const s16 lbl_1_rodata_1ABFA;
extern "C" void *Picture_AddFromImage(void *, void *, s32);
extern "C" s32 Screen_GetHalfHeight(void);
extern "C" s32 Screen_GetHalfWidth(void);
extern "C" void *TrainingCards_CreateButton(void *, void *, void *, void *);
extern "C" void TrainingCards_AddPicture(void *, s32, s32, void *);
extern "C" void TrainingCards_GetOffset(void *, f32 *, f32 *, f32 *);
extern "C" void TrainingCards_SetRowsVisible(void *, s32);
extern "C" void TrainingCards_SetNumbersVisible(void *, s32);
extern "C" void TrainingCards_DrawPoints(Scene_227468 *, u8, s32);
extern "C" void TrainingCards_CreateCards(u8 *);
extern "C" f32 TrainingCards_MeasureCard(void *);
extern "C" f32 TrainingCards_MeasureGauge(void *);
extern "C" s32 TrainingCards_HasBonus(u8 *);
extern "C" void TrainingCards_LoadPalette(void *, s32 *, s32);
extern "C" u8 Player_GetMainPosition(void *);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
class Part_228110 { public: virtual void v08(); virtual void v0C(); virtual void show(s32); };
typedef struct { f32 x; f32 y; } __attribute__((aligned(16))) Point_228110;

#pragma ppc_iro_level reset
#pragma fp_contract reset
#pragma cplusplus reset


extern s32 Layout_GetWidth(void);
extern const f32 lbl_1_rodata_1AC40;

#pragma cplusplus on
extern "C" void Sound_Post(s32);

#pragma cplusplus reset

#pragma cplusplus on
struct V228AF8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" s32 TrainingCards_HasLosses(u8 *);
extern "C" s32 TrainingCards_HasBonus(u8 *);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern const f32 lbl_1_rodata_1AC54;
extern const f32 lbl_1_rodata_1AC58;
extern const f32 lbl_1_rodata_1AC5C;
extern const f32 lbl_1_rodata_1AC60;

#pragma cplusplus reset



extern void Pane_SetPosXY(void *, f32, f32);
extern void *Button_Create(void);
extern void Button_SetPicture(void *, void *, void *);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);

extern void SurfBuilder_AddGroup(int, int, int);
extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
class D228DC8 { public: virtual ~D228DC8(); };
struct G228DC8 { D228DC8 *p[8]; u8 pad[0x24]; };
struct S228DC8 { u8 pad0[0x38]; D228DC8 *a[5]; u8 pad4c[4]; D228DC8 *x50, *x54, *x58, *x5c, *x60, *x64, *x68, *x6c; G228DC8 g[3]; D228DC8 *x13c, *x140, *x144, *x148; };

#pragma cplusplus reset


extern const f32 lbl_1_rodata_1AC44;
extern const f32 lbl_1_rodata_1AC48;
extern const f32 lbl_1_rodata_1AC4C;
extern const f32 lbl_1_rodata_1AC50;
extern const f32 lbl_1_rodata_1ABFC;
extern const f32 lbl_1_rodata_1AC08;
extern const f32 lbl_1_rodata_1AC54;
extern const f32 lbl_1_rodata_1AC18;
extern void Pane_SetScaleXY(void *, f32, f32);
extern void Sound_Post(s32);


#pragma cplusplus on

#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void *Picture_AddFromImage(void *, void *, s32);
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" void TrainingCards_LoadPalette(void *, s32 *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_Clear(void *);

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
extern "C" s32 Rand_Range(s32);
extern "C" s32 Random_GetBelow(s32);
struct S2295D8 { u8 pad0[0x19C]; s8 a; s8 b; u8 pad1[2]; s32 r[5]; u8 pad2[0x1CC - 0x1B4]; u8 x; u8 y; };

#pragma use_lmw_stmw reset


extern "C" u8 SuccessEvent_IsFlagSet(s32);
extern "C" void *TrainingCard_New(void *arg0, u8 *arg1);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Pane_SetPos(void *, f32 *);
extern void Pane_SetRotZ(void *, f32);
extern void TrainingCard_ShowResult(void *);
s32 TrainingCard_IsFaceDown(u8 *arg0);

#pragma dont_inline reset

s32 TrainingCard_IsSuccessShown(s32 arg0);

extern void TrainingCard_SetBackVisible(void *, s32);
extern void TrainingCard_SetFaceVisible(void *, s32);
extern void Pane_SetX(void *, f32);
extern const f32 lbl_1_rodata_1AC00;
extern const f32 lbl_1_rodata_1AC10;
extern const f32 lbl_1_rodata_1AC64;
extern void TrainingCards_GetOffset(void *arg0, f32 *out, f32 *a, f32 *b);

extern void Pane_SetScaleX(void *, f32);
extern void TrainingCards_CenterTurningCard(u8 *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
extern s32 TrainingCards_NarrowLastCard(u8 *, f32, f32);
extern s32 TrainingCards_WidenLastCard(u8 *, f32, f32);
extern s32 TrainingCard_IsFaceDown(u8 *);
extern void TrainingCard_ShowSuccess(u8 *);
extern void TrainingCard_ShowFailure(u8 *);
extern void TrainingCard_TurnFaceDown(void *);
extern void TrainingCards_CenterTurningCard(u8 *, s32, s32);
extern void Sound_Post(s32);
extern void Pane_SetScaleX(void *, f32);
extern s32 Random_GetBelow(s32);
extern const f32 lbl_1_rodata_1AC00;
extern const f32 lbl_1_rodata_1AC08;
extern const f32 lbl_1_rodata_1AC10;
extern const f32 lbl_1_rodata_1AC18;

#pragma dont_inline reset


extern s32 Random_GetBelow(s32);

#pragma dont_inline on
#pragma opt_optimizecontrolflow off
extern const f32 lbl_1_rodata_1AC04;

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

extern void Vec_Subtract(f32 *, void *, void *);
extern void Math_CopyVec4_F118(void *, f32 *);
extern void Vec_Divide(f32 *, void *, f32);

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V22A684;
extern void Pane_SetRotZ(void *, f32);
extern void Pane_SetScaleXY(void *, f32, f32);
extern void Vec_Scale2(void *, void *, f32);
extern void Pane_AddPos(void *, void *);
extern void Pane_AddScaleXY(void *, f32, f32);
extern f32 Math_DegreesToRadians(f32);
extern void Pane_AddRotZ(void *, f32);
extern const f32 lbl_1_rodata_1AC00;
extern const f32 lbl_1_rodata_1AC10;

typedef struct { u8 kind; s8 lv; u8 b2; s8 bonus; f32 x; f32 y; u8 rest[0x38]; } E22AC78;
typedef struct {
    u8 pad0[0x90];
    E22AC78 e[3];
    u8 pad1[0x190 - 0x90 - 3 * 0x44];
    u8 lvl : 5;
    u8 flag : 1;
    u8 rest : 2;
    u8 pad2;
    s8 v192, v193, v194, v195, v196, b197, b198, b199, b19a, b19b;
    s8 x19c;
    u8 x19d;
} S22AC78;
#pragma opt_propagation off
typedef struct {
    void *p7C; u8 pad80[4]; void *p84; u8 pad88[0x91 - 0x88]; s8 b91; s8 b92; s8 b93; f32 f94; f32 f98;
    u8 f9C[4]; u8 fA0[8]; u8 fA8[4]; u8 fAC[0x14];
} E22A;
typedef struct { u8 pad0[0x7C]; E22A e[3]; u8 pad148[0x1D4 - 0x148]; f32 f1D4; f32 f1D8; } S22A;
typedef struct { u8 b[0x10]; } B22A;
void *Math_SetRect(void *, f32, f32, f32, f32);
#pragma pool_data off

#pragma pool_data reset
#pragma opt_propagation reset
#pragma pool_data off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma pool_data reset


extern u8 abs(s32);
extern const f32 lbl_1_rodata_1AC00;
#define SET22AC78(K, V, B) \
    s->e[n].kind = K; \
    s->e[n].lv = V; \
    if (s->e[n].lv > 99) { \
        s->e[n].lv = 99; \
    } \
    if (B != 0) { \
        s->e[n].bonus = abs(B); \
        if (s->e[n].bonus > s->e[n].lv) { \
            s->e[n].bonus = s->e[n].lv; \
        } \
    }

extern s32 FileData_LoadPalette(void *, s32);
extern void UpdateTask_Create(void *);
extern void *Engine_GetFiles(void);
extern s32 FileLoader_GetFileSize(void *, s32);
extern s32 FileLoader_RequestInto(void *, s32, s32, s32);
extern void FileLoader_Release(void *, s32);

extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);

#pragma use_lmw_stmw on

extern s32 FileLoader_IsLoaded(void *, s32);

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 lbl_1_data_5FD58[];
static inline void fn_1_22B3A8_SetDefaults(u8 *a, u8 *b) {
    *(s16 *)(a + 0x104) = 0;
    b[5] = 1;
}

/* The match's globals: this file defines them; the static initialiser fn_1_22B43C, right after, builds the first one. */
#pragma cplusplus on
extern "C" {
u8 lbl_1_bss_BA48[0x10];
u8 lbl_1_bss_BA58[0x2D58];
u8 lbl_1_bss_E7B0[0x10];
u8 lbl_1_bss_E7C0[0x5A];
u8 lbl_1_bss_E820[0x30];
u8 lbl_1_bss_E850[4];
u8 lbl_1_bss_E854[4];
u8 lbl_1_bss_E858[4];
}
#pragma cplusplus reset
void Success_ClearState(void) {
    memset(lbl_1_bss_BA58, 0, sizeof(lbl_1_bss_BA58));
    memset(lbl_1_bss_E7B0, 0, sizeof(lbl_1_bss_E7B0));
    memset(lbl_1_bss_E7C0, 0, sizeof(lbl_1_bss_E7C0));
    memset(lbl_1_bss_E820, 0, sizeof(lbl_1_bss_E820));
    memset(lbl_1_bss_E858, 0, sizeof(lbl_1_bss_E858));
    *(s16 *)(lbl_1_bss_BA58 + 0x104) = 0;
    lbl_1_bss_E7B0[5] = 1;
}

