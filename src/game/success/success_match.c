/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
struct Obj215A88;

extern void *SuccessEndMenu_Get(void);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

extern void Picture_SetAlpha(void *, s32);
extern int Input_IsCancelPressed(int);
extern s32 SuccessPlaceMenu_MoveIcon(void *arg0, s16 *arg1);
extern s32 Success_GetTeamFaceSet(void *);
extern void SuccessBoostMenu_Confirm(void);
extern u8 lbl_1_rodata_18B20[];
extern void SuccessBoostMenu_BuildLeaveQuestion(u8 *arg0);
extern void SuccessBoostMenu_DrawPitchingRow(void *, s32);
extern s32 SurfBuilder_Clear();
extern void SuccessAbilityList_ShowPage(u8 *);
extern u8 NameScreen_IsDone(void *);
extern void SuccessPlaceMenu_ShowSelected(struct Obj215A88 *);
extern void *SkillStrip_Refresh(void *, s32);
extern s32 fn_1_8D1DC(s32);
extern void SuccessVersus_DrawSituation(void *);
extern void SuccessVersus_FadeSituation(void *);
extern s32 SuccessShop_FindGearToEquip(void *);
extern void SuccessShop_Ask(u8 *, s32);
extern s32 SuccessEquipList_Open();
extern s32 SuccessEquipList_Get(void);
extern const f32 lbl_1_rodata_1A488;
extern s32 gSuccessPhase;
#pragma cplusplus on
struct Obj224B80 {
    u8 pad0[0xEC8];
    void (Obj224B80::*mEC8)();
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj213ECCa { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct VObj213ECCb { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); };
struct VDel213ECC { virtual void v08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct VObj214AF8a { virtual void v08(int); virtual void v0C(); virtual void v10(int); };
struct VObj214AF8s { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); };
#pragma cplusplus reset
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
struct Unk12 { s32 a; s32 b; s32 c; };
extern struct Unk12 lbl_1_data_5F794;
extern s32 SuccessSavePort_StartQuietRead(void *, s32, void *, s32);
void SuccessStart_SetStep(u8 *arg0, struct Unk12 *arg1);
extern struct Unk12 lbl_1_data_5F864;
extern struct Unk12 lbl_1_data_5F870;
extern struct Unk12 lbl_1_data_5F7A0;
extern struct Unk12 lbl_1_data_5F788;
extern u8 lbl_1_data_5F87C[28];
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern u8 lbl_1_data_5F730[88];
extern u8 lbl_1_data_5F6E0[];
extern u8 lbl_1_bss_E7B0[];
extern void *lbl_1_data_53AD0[];
extern void SuccessItem_ShowIconAt(void *, s32, s32, s32, s32);
extern s32 lbl_1_data_5B860[];
extern void SurfBuilder_AddFromFile(s32, s32, s32);
extern s32 lbl_1_data_5B808[];
extern s32 lbl_1_data_5A7A0[];
extern void *SuccessStage_GetWindowLayer(void *);
extern s32 lbl_1_data_59800[];
extern const f32 lbl_1_rodata_18B64;
extern const f32 lbl_1_rodata_18B50;
extern const f32 lbl_1_rodata_18B54;
extern u8 lbl_1_data_599BC[];
extern s32 lbl_1_data_598D8[];
extern s32 lbl_1_data_59990[];
extern void SuccessBoostMenu_DrawPlate(void *, s32, s32, s32, s32, s32);
extern void SuccessBoostMenu_DrawNamePicture(void *, s32, s32, void *, s32, s32, s32);
extern s32 *lbl_1_data_53D38[];
extern void *SuccessStage_Get(void);
extern void SuccessStatusPanel_Build(void *);
extern s32 lbl_1_data_53AF0[];
extern void Player_Destroy(void *, int);
extern void __destroy_arr(void *, void (*)(void *, int), u32, u32);
extern void Picture_Load(void *, s32, u32);
extern void Picture_SetPaletteOffset(void *, u8);
void SuccessBoostMenu_SortPage(u8 *, s32);
extern s32 SuccessBoostMenu_TakeNextSorted(u8 *, s32, s32);
extern int Input_IsAcceptPressed(int);
extern void *Picture_AddEmpty(void *);
extern void SuccessShop_UpdateScrollBar(void *);
extern void SuccessShop_DrawArrows(void *);
extern u32 lbl_1_data_5B178[];
extern s32 SuccessAutoBoost_RateLevel();
extern u8 Player_GetTrajectory(u8 *);
extern u8 Player_GetContact(u8 *);
extern u8 Player_GetPower(u8 *);
extern u8 Player_GetRunSpeed(u8 *);
extern u8 Player_GetArmStrength(u8 *);
extern u8 Player_GetFielding(u8 *);
extern u8 Player_GetErrorResistance(u8 *);
extern u8 Player_GetPitchSpeed(void *);
extern u8 Player_GetControl(void *);
extern u8 Player_GetStamina(void *);
void SuccessBoostMenu_DrawArrows(void *);
void SuccessBoostMenu_DrawDigits();
extern s32 SuccessAutoBoost_RateSpeed(void *, int);
extern s32 SuccessAutoBoost_RateControl(void *, int);
extern s32 SuccessAutoBoost_RateStamina(void *, int);
extern s32 SuccessMatchReview_GetAbilityMessage(void *, u32);
extern s32 SuccessAutoBoost_Pay(s16 *, s32, s32);
extern s16 SuccessAutoBoost_RateBreakingBalls(void *);
extern int SuccessAutoBoost_FindNextPitch(void *, int);
extern u8 Player_GetPitchLevel(void *, int);
extern u8 Player_GetPitchType(void *, int);
extern u8 lbl_1_data_5A210[8];
extern u8 lbl_1_rodata_18B68[];
extern u8 gSuccessBoostTable[];
extern void SuccessGamble_Init(void *);
extern u8 lbl_1_data_599D8[];
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void FormIcon_SetPicture(void *, s32);
extern const f32 lbl_1_rodata_18588[];
extern void* gSuccessAssessmentPage[];
extern void Memory_Delete(void *);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Slide_Destroy(void *, s32);
extern void SlideGroup_Destroy(void *, s32);
extern void SlideGroup_Create(void *, void *);
extern const u8 lbl_1_rodata_19EF8[];
extern s8 lbl_1_bss_B95C[];
extern s8 lbl_1_bss_B983;
extern s16 gSuccessBoostCosts[];
extern void SuccessBoostMenu_ApplyAbility(void *);
extern void Sound_Post(int);
extern void Slide_Create(void *);
extern void SuccessMateList_Init(void *);
extern void SuccessMateList_SetState(void *, s32);
extern u8 lbl_1_data_53010[32];
extern void SuccessStatusPanel_DrawMoney(void *);
extern void SuccessStatusPanel_DrawVitality(void *);
typedef struct S1FC624 { u8 pad[0x8C]; s32 target; s32 cur; } S1FC624;
extern void Fade_SetFrames(int);
extern void Pane_Create(void *);
extern u8 lbl_1_data_53358[];
extern void Player_Copy(void *);
extern u8 *Text_GetLanguage(void);
extern void SuccessMateRow_Build(void *);
extern s32 SuccessMate_Create(s32);
extern void SuccessMateRow_Init(void *);
extern void *SuccessMate_Copy(u8 *, u8 *);
extern void *SuccessPlayer_Copy(void *, void *);
extern s32 SuccessMateRow_ListAbilities(void *, void *, s32 *, s32 *, s32, s32);
extern void AbilityPlate_Show(s32, s32, s32, s32, s32);
extern const f32 lbl_1_rodata_188DC;
extern u32 boardPictures_59AC0[38];
typedef struct Obj20E510 {
    u8 pad0[0x104];
    void *unk104;
    u8 pad108[0x88];
    void *unk190[2];
    void *unk198[8];
    u8 pad1B8[0x55];
    u8 unk20D;
    u16 unk20E;
} Obj20E510;
extern const f32 lbl_1_rodata_18C38;
extern const f32 lbl_1_rodata_1A4FC[3];
#pragma cplusplus on
class V1FC75C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct VObj_1FE2B0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};
struct Obj20ABB0 {
    u8 pad0[0xA0];
    void *unkA0;
    u8 padA4[0x12C];
    V1FC75C *unk1D0[2];
    s8 unk1D8, unk1D9, unk1DA, unk1DB;
    u8 pad1DC[4];
    f32 unk1E0;
    u8 pad1E4[0x657];
    s8 unk83B;
};

extern "C" void SuccessBoostMenu_ShowHighlight(Obj20ABB0 *);
#pragma cplusplus reset
extern void SuccessBoostMenu_DrawHighlight(void *, s32);
extern const f32 lbl_1_rodata_18B38[];
extern const f32 lbl_1_rodata_18B58;
extern s32 SuccessItem_Remove(void *, s32, s32);
extern s32 SuccessItem_FindGearSlot(void *, s32, s32);
extern void SuccessItem_Equip(void *, s32, s32);

typedef struct S1FC75C {
    u8 pad[0x78];
    void *obj;
    u8 pad2[0x94 - 0x7C];
    s8 targetVolume;
    s8 volume;
    s8 counter;
    s8 flag;
} S1FC75C;
extern void SuccessStatusPanel_ShowVitalityWarning(S1FC75C *);
extern void Picture_SetClipSides(void *, s32, s32, s32, s32);

typedef struct VT2149E4 { char pad[0x28]; void (*vf28)(void *); } VT2149E4;
typedef struct Obj2149E4 { VT2149E4 *vt; } Obj2149E4;
extern u32 SuccessShop_Slide(void*, int);
s32 SuccessVersus_LoadFiles(void *);
s32 SuccessVersus_WaitFiles(void *);
s32 SuccessVersus_UpdateEntry(void);
s32 SuccessVersus_UpdateUse(void *);
s32 SuccessVersus_UpdateExit(void *);
int SuccessVersus_Finish(void *);
#pragma cplusplus on
class V21B7A8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class V21E470 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset
extern int SurfBuilder_Create(int);
extern void SurfBuilder_AddGroup(int, int, int);
extern int Picture_AddFromImage(int, int, int);
extern s32 lbl_1_bss_B9B8[2];

typedef struct Obj1FAE0C {
    void **vtbl;
    u8 pad4[0x238 - 4];
    s8 f238;
    u8 pad239;
    u8 f23A;
    u8 f23B;
    u8 pad23C[8];
    s32 f244;
} Obj1FAE0C;
extern void SuccessAbilityList_MoveCursor(void *, s32);
extern s32 lbl_1_bss_B9B0[2];
extern void* gSuccessPlaceMenu[];
extern void *SuccessPlaceMenu_Create(void *);
extern int SuccessPlaceMenu_Finish(void *);
extern s32 SuccessPlaceMenu_StartEntry(void *);
extern s32 SuccessPlaceMenu_UpdateUse(void *);
extern s32 SuccessPlaceMenu_UpdateExit(void *);
#pragma cplusplus on
class V2156E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset
extern u8 lbl_1_data_5A4B4[];
#pragma cplusplus on
struct V1FAE0C {
    virtual void vf8(); virtual void vfC();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual int vf1C();
    virtual void vf20(); virtual void vf24();
    u8 pad4[0x238 - 4];
    s8 f238;
    u8 pad239;
    u8 f23A;
    u8 f23B;
    u8 pad23C[8];
    s32 f244;
};
struct V21DA9C {
    virtual void vf8(); virtual void vfC();
    virtual void vf10(int); virtual void vf14();
};
struct V21558C {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
    virtual void vf20(); virtual void vf24(); virtual void vf28();
};
#pragma cplusplus reset
void* SuccessPitcherMenu_Create(void* arg0);
extern void *lbl_1_data_53A78[];
extern void* gSuccessAbilityList[];
extern void SuccessBlinkWindow_Create(void *);
extern void SuccessAbilityList_Init(void *);
extern void *SuccessAbilityList_Create(void *, void *);
extern u32 lbl_1_data_543A0[6];
extern u32 lbl_1_data_543B8[42];
extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern void SuccessWindow_ShowText(void *, s32, s32, s32);
extern f32 lbl_1_rodata_1A4E8;
extern s16 SuccessWindow_FadeShade(s32, void *, s32, s16, f32);
extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
extern s16 *Layout_GetPlace(s32, s32);
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(s32, s32);

typedef struct ItemPair221F54 {
    u8 a;
    u8 b;
} ItemPair221F54;

typedef struct Obj221F54 {
    u8 pad0[0x64];
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    u8 pad74[0xFE - 0x74];
    s8 fFE[6];
    u8 f104;
    u8 f105;
    u8 pad106;
    s8 f107;
    u8 pad108[4];
    s32 f10C;
    s32 f110;
    s32 f114;
    s32 f118;
    s32 f11C;
    ItemPair221F54 f120[0x80];
    u8 f220[6];
    ItemPair221F54 f226[6][0x100];
    u8 fE26[6][0x100];
} Obj221F54;

extern u8 lbl_1_bss_E850[];
extern void SuccessShop_BackupItems(void *);
extern void SuccessShop_RestoreItems(void *);
extern u8 SuccessItem_CountGear(void *, int);
extern u32 SuccessItem_IsOwned(void *, int);
extern u8 SuccessItem_CountInBag(void *, int);
extern s32 SuccessItem_FindFreeSlot(void *, s32);
extern s32 SuccessItem_CountBag(void *);
extern void SuccessShop_FillBuyPage(Obj221F54 *, s32);
extern u8 lbl_1_data_5B898[];
extern void SuccessShop_FillEndingPage(Obj221F54 *, s32);
extern void SuccessShop_FillSellPage(void *, int);
#include "item_data.h"
extern void Player_Create(void *);
extern u8 Player_GetRecordTeam(void *);
extern void *memset(void *, int, u32);
extern void SuccessMatch_SetupRules(void);
extern u8 SuccessMatch_GetTeamStadium(u8);
extern void *SuccessState_Destroy(void *arg0, int arg1);
extern void SuccessMatch_SetPlayerControl(u8 *p);
extern void SuccessMatch_SetupRivals(void);
extern void *SuccessState_Copy(void *, void *);
extern void SuccessParam_ApplyGear(void *, void *);
extern s32 Player_IsUsed(void *);
extern void *Lineup_FindPlayerByPosition(s32, s16);
extern void *Lineup_GetPlayerInRow(s32, s16);
extern void Match_BuildTeamFromList(s32, void *, u16, void *);
extern void Memory_Clear(void *, s32);
extern void Lineup_InitRequest(void *);
extern void NameScreen_GetShownName(void *, void *);
extern void NameScreen_GetLastName(void *, void *);
extern void NameScreen_GetFirstName(void *, void *);
extern u8 SuccessMate_GetCondition(u8 *arg0);
extern u8 lbl_1_bss_E854[];
extern s32 lbl_1_data_53C2C;
extern f32 lbl_1_data_54070[];
extern f32 lbl_1_data_54088[];
extern u8 lbl_1_data_540A0[][0xC0];
extern s32 SuccessStatusPanel_AddBonus(s8 *obj, s32 idx, s32 a, s32 b, s32 c);
extern void SuccessStatusPanel_UpdateAutoHide(void *);
extern void SuccessStatusPanel_DrawPositions(u8 *);
extern void SuccessStatusPanel_DrawPitching(void *);
extern void SuccessStatusPanel_DrawBatting(void *);
extern void SuccessDate_SetHeight(void *, s32, s32);
extern s32 SuccessMain_GetMenuKind(void *);
extern void *SuccessMain_Get(void);
extern void SuccessStatusPanel_DrawPitchPicture(u8 *arg0, s32 arg1);
extern void SuccessStatusPanel_DrawPitchName(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void SuccessStatusPanel_DrawPitchArrow(u8 *arg0, s32 arg1);
extern u8 Player_GetThrowingHand(u8 *);
extern u8 lbl_1_bss_E854[];
extern s8 Player_GetVersusLeftyTrait(void *);
extern s8 Player_GetClutchTrait(void *);
extern s8 Player_HasIntimidatingHitterTrait(void *);
extern s8 Player_HasPinchHitterTrait(void *);
extern s8 Player_HasSprayHitterTrait(void *);
extern s8 Player_HasPowerHitterTrait(void *);
extern s8 Player_HasHitForAvgTrait(void *);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern s8 Player_GetBuntTrait(void *);
extern void SuccessAbilityList_PlaceOtherCursor(u8 *);
extern void SuccessAbilityList_PlaceFieldingCursor(u8 *);
extern void SuccessAbilityList_PlaceBattingCursor(u8 *);
extern void SuccessAbilityList_PlacePitchingCursor(u8 *);
extern void Player_HasPullHitterTrait(void *arg0, void *arg1);
extern u8 SuccessParam_GetTopSpeedMph(void *arg0, u8 *arg1);
extern u8 Ability_GetLetter(s32, u16);
extern s32 lbl_1_data_53C2C;
extern void SuccessStatusPanel_DrawNumber(void *arg0, s32 a, s32 v, s32 w, s32 x, s32 y, s32 d);
extern void SuccessWindow_DrawPictureList(void *, s32, s32, void *);
extern u32 SuccessParam_GetBattingForm(void);
extern u32 SuccessParam_GetPitchingForm(void *);
extern void SuccessAbilityList_DrawOtherPage(void *);
extern void SuccessAbilityList_DrawFieldingPage(void *);
extern void SuccessAbilityList_DrawPitchingPage(void *);
extern void SuccessAbilityList_DrawBattingPage(u8 *arg0);
extern void SuccessAbilityList_MoveCursor(void *, s32);
extern void SuccessStatusPanel_SetView(void *, s32);
extern void *SuccessStatusPanel_Get(void);
extern void Picture_SetPalettes(void *, void *);
extern u8 *Picture_GetData(void *);
extern f32 Math_SinFloat(f32);
extern f32 lbl_1_data_54070[];
extern f32 lbl_1_data_54088[];
extern u8 lbl_1_data_540A0[][0xC0];
extern void SuccessWindow_DrawButton(s32, void *, s32, s32);
extern void SuccessWindow_DrawPictureList(void *, s32, s32, void *);
extern void SuccessAutoBoost_RaisePitch(void *arg0, s32 slot, u32 id);
extern s32 SuccessBoostMenu_AddBonus(s32 idx, s32 a, s32 b, s32 c);
extern u8 lbl_1_bss_B978[];
extern u8 lbl_1_bss_B958[];
extern u8 lbl_1_bss_B954[];
extern u8 lbl_1_bss_B950[];
extern u8 SuccessParam_GetTopSpeedMph(void *arg0, u8 *arg1);
extern void SuccessBoostMenu_DrawPoints(int a, int b, int n, int base, int x, int y);
extern void SuccessBoostMenu_PickDescription(u8 *p);
extern void SuccessBoostMenu_DrawComparison(void *arg0);
extern void SuccessBoostMenu_RateSelected(u8 *p);
extern void SuccessBoostMenu_DrawLine(void *, s32, s32, s32);
extern void SuccessBoostMenu_DrawGrid(void *arg0);
extern void SuccessBoostMenu_DrawList(u8 *arg0);
extern void SuccessBoostMenu_PlaceGridCursor(u8 *arg0);
extern u8 lbl_1_data_59458[][0x9C];
extern u8 Player_GetSubPositionGrade(void *);
extern void SuccessBoostMenu_MoveCursor(void *, s32);
extern s8 Player_GetCatcherTrait(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void PositionBadge_SetPosition(void *, u8);
extern u32 SuccessMate_IsUsed(void *);
extern ItemData5EB70 gSuccessItemTable[];
extern s32 Rand_Range(s32);
extern void SuccessShop_SetInStock(void *, s32);
extern s32 SuccessShop_IsInStock(void *, s32);
#pragma cplusplus on
struct Unk1FEB54 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
extern void Player_SetBattingAverage(void *, u32);
extern void Player_SetEarnedRunAverage(void *, u32);
extern void Player_SetRunsBattedIn(void *, u32);
extern void Player_SetHomeRuns(void *, u32);
extern s16 lbl_1_rodata_188F0[][2];
extern s16 lbl_1_rodata_18968[][2];
extern void SuccessAbilityList_PlacePlate(u8 *, s32, s32, s32, s16, s16);
extern s32 lbl_1_data_54460[];
extern s32 lbl_1_data_54480[];
extern u8 Player_GetBattingSide(void *);
extern s32 Text_GetAbilityHelp(u8, u8);
void SuccessAbilityList_DrawHittingZone(u8 *, s32);
void SuccessAbilityList_DrawBattingPlates(u8 *);
extern u16 lbl_1_bss_93F0;
extern s16 lbl_1_bss_93F2;
extern void* SuccessGamble_Get(void);
extern u32 SuccessBoostMenu_IsGambleReady(u8 *);
extern s32 SuccessGamble_Open(void *, s32);
extern s32 fn_1_1CBA60(void);
extern s32 fn_1_1CBA58(void);
extern void Fade_StartTo(f32);
extern void *SuccessPreMatchMenu_Create(void *);
extern void Match_SetMenuSide(s32);
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern s32 SuccessOrderBoard_Slide(void *, s32);
extern int FileList_IsLoaded(void *);
extern void SuccessOrderBoard_Build(void *);
extern void Quad_Destroy(void *, s32);
extern void Quad_Create(void *, void *);
extern void SuccessOrderBoard_Init(void *);
extern void *gSuccessOrderBoard[];
extern void *gSuccessVersus[];
extern u8 lbl_1_bss_E7C0[];
extern u8 lbl_1_bss_E820[];
typedef struct Unk5A510 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Unk5A510;
extern Unk5A510 lbl_1_data_5A510[];
extern void Node_SetAlpha(void *, f32);
extern u8 lbl_1_rodata_1A448[16];
extern u8 lbl_1_rodata_1A458[2][8];
extern void *SuccessVersus_Create(void *, s32, s32, s32, s32, s32, s32, s32);
extern void *TeamLogo_GetFile(void *);
extern void *TeamWordmark_GetFile(void *);
extern void FileLoader_Request(void *, void *);
extern void FileLoader_Release(void *, void *);
extern void SuccessVersus_DestroyParts(void *);
M2C_UNK SuccessVersus_UpdateParts(void *);
extern u8 *gMatch;
typedef struct S21B8F4Sub {
    void *unk0;
    u8 pad4[0xC];
} S21B8F4Sub;
typedef struct S21B8F4 {
    u8 pad0[0x160];
    void *unk160[2];
    u8 pad168[0xC];
    S21B8F4Sub unk174[2];
    u8 pad194[0x31];
    u8 unk1C5;
    u8 pad1C6[0xE];
    void *unk1D4[2];
} S21B8F4;
extern u8 lbl_1_rodata_1A3E8[8];
extern u8 lbl_1_data_5A950[];
extern void *SuccessOrderBoard_Create(void *, void *);
extern void PreMatchMenu_Create(void *);
extern f32 Fade_GetOpacity(void);
extern void *lbl_1_data_53668[];
extern const s32 lbl_1_rodata_18580[];
extern u8 lbl_1_bss_B9E4[28];


#pragma cplusplus on
struct Obj1F73C8 {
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
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC();
};
#pragma cplusplus reset

#pragma cplusplus on
struct Unk21E318 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(int);
};
#pragma cplusplus reset

#pragma cplusplus on
struct Unk205FD8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};
#pragma cplusplus reset
extern s32 SuccessBoostMenu_GetAbility(void *, s32);
extern void SuccessBoostMenu_ResetTrial(void *);
extern void SuccessBoostMenu_ScrollToAbility(void *, s32);
extern void SuccessBoostMenu_Refresh(void *, s32);
typedef struct Unk217Bss {
    u8 m00[0x1C];
    u8 m1C[0x1C];
    u8 m38[0x14];
} Unk217Bss;
extern Unk217Bss lbl_1_bss_B9C8;
extern u8 lbl_1_rodata_1A3D0[8];
extern void *Engine_GetFiles(void);
extern s32 FileLoader_RequestList(void *, void *);
extern void NameKeyboard_GetText(void *, s32, void *);
extern void NameKeyboard_SetText(void *, s32, void *);
extern void NameScreen_FillMissing(void *);
extern void FileLoader_ReleaseList(void *, void *);
extern void NameKeyboard_Release(void *);
extern void NameKeyboard_Init(void *);
extern void NameKeyboard_Create(void *);
extern u8 lbl_1_data_5A858[];
extern u8 lbl_1_bss_BA00[20];
extern void *lbl_1_data_53858[];
extern void PitcherMenu_Create(void*);
#pragma cplusplus on
struct Unk21F478 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};
#pragma cplusplus reset

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

extern void *lbl_1_data_534D8[];
extern void FielderMenu_Create(void*);

void* SuccessMateList_Get(void);
extern void* gSuccessMateList[];
extern void *SuccessMateList_Create(void *, s32);
extern const f32 lbl_1_rodata_184B0[];
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetRect(void *, void *);
extern void Pane_SetClipping(void *, s32);

extern void Slide_Destroy(void *, s32);
extern void SlideGroup_Destroy(void *, s32);
extern void SlideGroup_Create(void *, void *);
extern void Slide_Create(void *);
extern void SuccessMateList_Init(void *);
extern void SuccessMateList_SetState(void *, s32);
extern u8 lbl_1_data_53010[32];

int fn_1_1F46B8(void);
int fn_1_1F46C0(void);
int SuccessMateList_Build(void);
s32 SuccessMateList_ShowArrows(u8 *arg0);
void SuccessMateList_ReadButtons(u8 *arg0);
int SuccessMateList_IsScrollDone(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma cplusplus on
extern "C" s32 Task_Kill(...);
extern "C" s32 SuccessTabButtons_Remove(...);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 SuccessMateRow_ShowPlayer();

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

class V1F5838 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" void Pane_SetX(void *, f32);

#pragma cplusplus reset

#pragma fp_contract reset

extern void Player_Destroy(void*, int);
extern void Memory_Delete(void*);

#pragma dont_inline on

void *SuccessPlayer_Copy(void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void *SuccessMateRow_Create(void *, s32, s32, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern s32 SuccessPlayer_Create(s32 arg0);
extern void* SuccessMate_Destroy(void* arg0, int arg1);
extern void* SuccessPlayer_Destroy(void* arg0, int arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void PointsScreen_Create(void *);
extern void *lbl_1_data_53398[];
extern u8 lbl_1_data_53358[];
extern f32 lbl_1_rodata_18550[2];
extern void Fade_StartUncover(void);
extern void Player_Copy(void *);
extern void Pane_Create(void *);
extern u8 *Text_GetLanguage(void);
extern void SuccessMateRow_Build(void *);

/* Prepares the points screen shown when a story ends. */
void *SuccessPoints_Create(void *arg0) {
    PointsScreen_Create(arg0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_53398);
    if (Fade_GetOpacity() != lbl_1_rodata_18550[0]) {
        Fade_SetFrames(0x1E);
        Fade_StartTo(lbl_1_rodata_18550[0]);
        Fade_StartUncover();
    }
    return arg0;
}

#pragma dont_inline reset

extern void PointsScreen_Destroy(void*, int);
/* Destroys the points screen of Success. */
void* SuccessPoints_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        PointsScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the points screen of Success. */
void *SuccessPoints_New(void *arg0) {
    extern void *Memory_New(s32);
    extern void Task_Start(void *, void *, s32);
    extern void *SuccessPoints_Create(void *);
    void *p = Memory_New(0x3C60);
    if (p != 0) {
        p = SuccessPoints_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *SuccessPoints_Create(void *);
extern void UpdateTask_Create(void *);
extern void *lbl_1_data_534B8[];
/* Gives the points won with the story. */
u16 SuccessPoints_GetPoints(void) {
    return *(u16 *)(lbl_1_bss_BA58 + 0x2CAE);
}

#pragma cplusplus on
/* Goes to the main menu when the points screen ends. */
extern "C" void SuccessPoints_GoToMainMenu(Obj1F73C8 *arg0) {
    arg0->vfC0(5, 0);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Prepares the step where the new player is given his names. */
void *SuccessNameEntry_Create(void *arg0, s32 arg1) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_534B8);
    *(s32 *)((u8 *)arg0 + 0x3C) = arg1;
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
    *(s32 *)((u8 *)arg0 + 0x44) = 0;
    lbl_1_bss_BA58[0x138] |= 0x40;
    return arg0;
}
#pragma dont_inline reset

extern void *NameScreen_New(void *);
extern void *Player_GetFirstName(void *);
extern void *Player_GetLastName(void *);
extern void *Player_GetSavedName(void *);
extern s32 gSuccessNameEntry[2];
extern void UpdateTask_Destroy(void*, int);
/* Destroys the name entry step. */
void* SuccessNameEntry_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessNameEntry[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void NameScreen_SetFirstName(void *, void *);
void NameScreen_SetLastName(void *, void *);
void NameScreen_SetShownName(void *, void *);
/* Makes the name entry step of a new player. */
void SuccessNameEntry_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x48);
    if (p != 0) {
        p = SuccessNameEntry_Create(p, (s32)arg1);
    }
    gSuccessNameEntry[0] = (s32)p;
    if (p != 0) {
        gSuccessNameEntry[0] = (s32)((void *(*)(void *, void *, s32))Task_Start)(p, arg0, -1);
    }
}

/* Opens the name screen with the names the player has now. */
void SuccessNameEntry_OpenKeyboard(void *arg0) {
    *(void **)((u8 *)arg0 + 0x44) = NameScreen_New(arg0);
    NameScreen_SetFirstName(*(void **)((u8 *)arg0 + 0x44), Player_GetFirstName(lbl_1_bss_BA58));
    NameScreen_SetLastName(*(void **)((u8 *)arg0 + 0x44), Player_GetLastName(lbl_1_bss_BA58));
    NameScreen_SetShownName(*(void **)((u8 *)arg0 + 0x44), Player_GetSavedName(lbl_1_bss_BA58));
}
#pragma dont_inline on
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void PasswordPlayersMenu_BuildStep(void);
extern void PasswordPlayersMenu_HidePassword(void);
extern void PasswordPlayersMenu_Init(void);
extern void PasswordPlayersMenu_ShowPassword(void);
extern void PasswordPlayersMenu_SlideAbilityHelpIn(void);
extern void PasswordPlayersMenu_SlideAbilityHelpOut(void);
extern void PasswordPlayersMenu_SlideActionsIn(void);
extern void PasswordPlayersMenu_SlideActionsOut(void);
extern void PasswordPlayersMenu_SlideListIn(void);
extern void PasswordPlayersMenu_SlideListOut(void);
extern void PasswordPlayersMenu_Update(void);
extern void PasswordPlayersMenu_UpdateAbilityHelp(void);
extern void PasswordPlayersMenu_UpdateActions(void);
extern void PasswordPlayersMenu_UpdateDelete(void);
extern void PasswordPlayersMenu_UpdateExit(void);
extern void PasswordPlayersMenu_UpdateList(void);
extern void PasswordPlayersMenu_UpdateLoad(void);
extern void PasswordPlayersMenu_UpdatePassword(void);
extern void PointsScreen_Build(void);
extern void PointsScreen_EndEnter(void);
extern void PointsScreen_LoadFiles(void);
extern void PointsScreen_StartBuild(void);
extern void PointsScreen_Update(void);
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
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void* SuccessAbilityList_Destroy(void* arg0, int arg1);
extern void SuccessAbilityList_DrawCursor(void);
extern void SuccessAbilityList_Release(void *arg0);
extern void SuccessAbilityList_Update(void *arg0);
extern void SuccessBlinkWindow_BlinkCursor(void);
extern void SuccessBlinkWindow_CreateCursor(void);
extern void SuccessBlinkWindow_DestroyCursor(void);
extern void SuccessBlinkWindow_InitBlinks(void);
extern void SuccessBlinkWindow_IsBlinkOn(void);
extern void SuccessBlinkWindow_SetBlinkGroup(void);
extern void SuccessBlinkWindow_SetBlinkOn(void);
extern void SuccessBlinkWindow_SetState(void);
extern void SuccessBlinkWindow_StartBlink(void);
extern void SuccessBlinkWindow_StartSlide(void);
extern void SuccessBlinkWindow_StopBlink(void);
extern void SuccessBlinkWindow_UpdateBlinks(void);
extern void SuccessBlinkWindow_UpdateSlides(void);
extern void SuccessNameEntry_Update(void *arg0);
extern void* SuccessPasswordInput_Destroy(void* arg0, int arg1);
extern void* SuccessStatusPanel_Destroy(void* arg0, int arg1);
extern void SuccessStatusPanel_ForgetChild(void *arg0, void *arg1);
extern void SuccessStatusPanel_Release(void *arg0);
extern void SuccessStatusPanel_Update(void *arg0);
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
extern void fn_1_1F71C8(void);
extern void fn_1_1F71CC(void *arg0, void *arg1);
extern void fn_1_1FA580(void *arg0);
extern void fn_1_1FA588(void);
extern void fn_1_1FA74C(void *arg0, void *arg1);
extern void fn_1_230DD0(void);
extern void fn_1_2CDC7C(void);
extern void fn_1_2CDDDC(void);
extern void fn_1_2CDDE0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E1C94(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_53398[58] = {
    0, 0, (void *)SuccessPoints_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PointsScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)PointsScreen_StartBuild, (void *)PointsScreen_Build,
    (void *)Screen_UpdateEnter, (void *)PointsScreen_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PointsScreen_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_E1C94, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SuccessPoints_GetPoints,
    (void *)SuccessPoints_GoToMainMenu, 0
};

/* Opens the name screen, waits for it and keeps the names. */
void SuccessNameEntry_Update(void *arg0) {
    void fn_800224D4(void*, int);
    void *NameScreen_GetAnswer(void *arg0);
    typedef struct { u8 a[0x38]; s32 st; u8 b[8]; void *x44; } S;
    S *p = (S *)arg0;
    switch (p->st) {
    case 1:
        SuccessNameEntry_OpenKeyboard(p);
        p->st = 2;
        break;
    case 2:
        p->st = 3;
        break;
    case 3:
        p->st = 7;
        break;
    case 7:
        p->st = 8;
        break;
    case 8:
        if (((s32 (*)(void *))NameScreen_IsDone)(p->x44) != 0) {
            NameScreen_GetFirstName(p->x44, Player_GetFirstName(lbl_1_bss_BA58));
            NameScreen_GetLastName(p->x44, Player_GetLastName(lbl_1_bss_BA58));
            NameScreen_GetShownName(p->x44, Player_GetSavedName(lbl_1_bss_BA58));
            if ((s32)NameScreen_GetAnswer(p->x44) == 1) {
                p->st = 12;
            } else if ((s32)NameScreen_GetAnswer(p->x44) == 2) {
                p->st = 10;
            }
            if (p->x44 != 0) {
                ((s32 (*)(void *))Task_Kill)(p->x44);
                p->x44 = 0;
            }
        }
        break;
    case 10:
        p->st = 11;
        break;
    case 11:
        p->st = 13;
        break;
    case 13:
        gSuccessPhase = 2;
        ((s32 (*)())fn_800224D4)(p, 1);
        break;
    case 12:
        gSuccessPhase = 10;
        ((s32 (*)())fn_800224D4)(p, 1);
        break;
    }
}
#pragma dont_inline reset


/* Tells whether the names were accepted or cancelled. */
void *NameScreen_GetAnswer(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x2F00);
}

void fn_1_1F71C8(void) {
}

void fn_1_1F71CC(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void UpdateTask_OnMessage(void *, void *);
    fn_1_B84E0(arg1);
    UpdateTask_OnMessage(arg0, arg1);
}

/* Makes the screen to change batters and fielders in a Success match. */
void *SuccessFielderMenu_New(void *arg0) {
    extern void *Memory_New(s32);
    extern void Task_Start(void *, void *, s32);
    extern void *SuccessFielderMenu_Create(void *);
    void *p = Memory_New(0x3260);
    if (p != 0) {
        p = SuccessFielderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the screen to change batters and fielders in a Success match. */
void* SuccessFielderMenu_Create(void* arg0) {
    void** self = arg0;
    FielderMenu_Create(self);
    *self = (u8 *)lbl_1_data_534D8;
    return self;
}

extern void FielderMenu_Destroy(void*, int);
#pragma dont_inline on
/* Destroys the screen to change batters and fielders in a Success match. */
void* SuccessFielderMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        FielderMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *Memory_New(s32);
void Task_Start(void *, void *, s32);
void *SuccessFielderMenu_Create(void *);
void fn_1_1F7344(u8 *, u8);
void fn_1_1F7308(void *arg0) {
    void FielderMenu_Init(void *);
    void *FielderMenu_GetOptionFlags(void *);
    FielderMenu_Init(arg0);
    fn_1_1F7344((u8 *)FielderMenu_GetOptionFlags(arg0), 0);
}

void fn_1_1F7344(u8 *arg0, u8 arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Goes to the order or the pitcher screen when a tab is chosen. */
extern "C" s32 SuccessFielderMenu_ChangePage(Obj1F73C8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x135, 2);
        break;
    case 1:
        arg0->vfC0(0x137, 2);
        break;
    case 2:
        return 0;
    }
    return 1;
}

#pragma cplusplus on
/* Goes back to the order screen. */
extern "C" s32 SuccessFielderMenu_GoBack(Obj1F73C8 *arg0) {
    arg0->vfC0(0x135, 2);
    return 1;
}
extern "C" u8 *gGameState[];
extern "C" s32 SuccessState_Create(s32);
extern "C" s32 Player_GetId(...);
#pragma use_lmw_stmw on
/* sends the match the list of the players a scout can see, then the player himself, and keeps the line-up it answers */
extern "C" void SuccessMatch_SetupTeams(void) {
    typedef struct { u8 a[0xE4]; u16 kind; u8 b[0x1E]; } Player1F7400;
    typedef struct { u8 a[0xFE]; u8 mode; u8 b[0x40]; u8 x13F; u8 team[0x27]; u8 x167[9]; u8 x170[12]; Player1F7400 list[40]; u8 d[0x33C]; } Career1F7400;
    typedef struct { u8 a[3]; u8 x3; u8 used[9]; u8 b[3]; } Header1F7400;
    typedef struct { u32 x0, x4; void *who; u32 e0 : 1, e1 : 1, t0 : 1, t1 : 1, pos : 4, use : 1, f9 : 5, lv : 4, on : 1, k : 3, m : 5, one : 1, f28 : 4; } Record1F7400;
    typedef struct { u8 a[0xC]; void *xC; } Slot1F7400;
    Header1F7400 hdr;
    Record1F7400 recs[40];
    Career1F7400 tmp;
    s32 n;
    s32 place;
    s32 i;
    s32 j;
    u8 *used;
    Player1F7400 *player;
    Slot1F7400 *slot;
    u32 team;
    u8 mode;
    Lineup_InitRequest(&hdr);
    Memory_Clear(recs, sizeof(recs));
    hdr.x3 = 1;
    ((u8 **)gGameState)[0][0x10] = 0;
    for (i = 0; i < 9; i++) {
        hdr.used[i] = 0;
    }
    n = 0;
    for (place = 0; place < 40; place++) {
        player = &((Player1F7400 *)(lbl_1_bss_BA58 + 0x17C))[place];
        if (SuccessMate_IsUsed(player) == 0) {
            continue;
        }
        switch (*(u16 *)(lbl_1_bss_BA58 + place * 0x104 + 0x260)) {
        case 2:
            if (lbl_1_bss_BA58[0xFE] == 0) {
                continue;
            }
            if (lbl_1_bss_BA58[0xFE] == 1) {
                recs[n].one = 1;
            } else if (Player_GetMainPosition(lbl_1_bss_BA58) != 8) {
                recs[n].t0 = 1;
                recs[n].t1 = 1;
                recs[n].pos = 8;
                recs[n].use = 1;
                hdr.used[7] = 1;
            } else {
                recs[n].t0 = 1;
                recs[n].t1 = 1;
                recs[n].pos = 9;
                recs[n].use = 1;
                hdr.used[8] = 1;
            }
            break;
        case 6:
            if (lbl_1_bss_BA58[0xFE] == 1) {
                recs[n].one = 1;
            } else if (Player_GetMainPosition(lbl_1_bss_BA58) != 1) {
                recs[n].t0 = 1;
                recs[n].t1 = 1;
                recs[n].pos = 1;
                recs[n].use = 1;
                hdr.used[0] = 1;
            }
            break;
        case 7:
            if (lbl_1_bss_BA58[0xFE] == 2) {
                if (Player_GetMainPosition(lbl_1_bss_BA58) != Player_GetMainPosition(player)) {
                    recs[n].t0 = 1;
                    recs[n].t1 = 1;
                    recs[n].pos = Player_GetMainPosition(player);
                    recs[n].use = 1;
                    used = hdr.used;
                    used[Player_GetMainPosition(player) - 1] = 1;
                } else {
                    recs[n].t0 = 1;
                    recs[n].t1 = 1;
                    recs[n].pos = 9;
                    recs[n].use = 1;
                    hdr.used[8] = 1;
                }
            } else {
                recs[n].t0 = 1;
                recs[n].t1 = 1;
                recs[n].pos = Player_GetMainPosition(player);
                recs[n].use = 1;
                used = hdr.used;
                used[Player_GetMainPosition(player) - 1] = 1;
            }
            break;
        case 8:
            if (lbl_1_bss_BA58[0xFE] == 2) {
                if (Player_GetMainPosition(lbl_1_bss_BA58) != Player_GetMainPosition(player)) {
                    recs[n].t0 = 1;
                    recs[n].t1 = 1;
                    recs[n].pos = Player_GetMainPosition(player);
                    recs[n].use = 1;
                    used = hdr.used;
                    used[Player_GetMainPosition(player) - 1] = 1;
                } else {
                    recs[n].t0 = 1;
                    recs[n].t1 = 1;
                    recs[n].pos = 3;
                    recs[n].use = 1;
                    hdr.used[2] = 1;
                }
            } else {
                recs[n].t0 = 1;
                recs[n].t1 = 1;
                recs[n].pos = Player_GetMainPosition(player);
                recs[n].use = 1;
                used = hdr.used;
                used[Player_GetMainPosition(player) - 1] = 1;
            }
            break;
        case 9:
            if (lbl_1_bss_BA58[0xFE] == 2) {
                if (Player_GetMainPosition(lbl_1_bss_BA58) != Player_GetMainPosition(player)) {
                    recs[n].t0 = 1;
                    recs[n].t1 = 1;
                    recs[n].pos = Player_GetMainPosition(player);
                    recs[n].use = 1;
                    used = hdr.used;
                    used[Player_GetMainPosition(player) - 1] = 1;
                } else {
                    recs[n].t0 = 1;
                    recs[n].t1 = 1;
                    recs[n].pos = 5;
                    recs[n].use = 1;
                    hdr.used[4] = 1;
                }
            } else {
                recs[n].t0 = 1;
                recs[n].t1 = 1;
                recs[n].pos = Player_GetMainPosition(player);
                recs[n].use = 1;
                used = hdr.used;
                used[Player_GetMainPosition(player) - 1] = 1;
            }
            break;
        case 10:
            if (lbl_1_bss_BA58[0xFE] == 2) {
                if (Player_GetMainPosition(lbl_1_bss_BA58) != Player_GetMainPosition(player)) {
                    recs[n].t0 = 1;
                    recs[n].t1 = 1;
                    recs[n].pos = Player_GetMainPosition(player);
                    recs[n].use = 1;
                    used = hdr.used;
                    used[Player_GetMainPosition(player) - 1] = 1;
                } else {
                    recs[n].t0 = 1;
                    recs[n].t1 = 1;
                    recs[n].pos = 7;
                    recs[n].use = 1;
                    hdr.used[6] = 1;
                }
            } else {
                recs[n].t0 = 1;
                recs[n].t1 = 1;
                recs[n].pos = Player_GetMainPosition(player);
                recs[n].use = 1;
                used = hdr.used;
                used[Player_GetMainPosition(player) - 1] = 1;
            }
            break;
        }
        recs[n].who = player;
        recs[n].e0 = 1;
        recs[n].e1 = 1;
        n++;
    }
    SuccessState_Create((s32)&tmp);
    SuccessState_Copy(&tmp, lbl_1_bss_BA58);
    SuccessParam_ApplyGear(lbl_1_bss_E854, &tmp);
    recs[n].who = &tmp;
    recs[n].lv = SuccessMate_GetCondition(lbl_1_bss_BA58);
    recs[n].on = 1;
    mode = lbl_1_bss_BA58[0xFE];
    if (mode != 0) {
        recs[n].e0 = 1;
        recs[n].e1 = 1;
    }
    if (mode == 2) {
        if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
            recs[n].t0 = 1;
            recs[n].t1 = 1;
        } else {
            recs[n].pos = Player_GetMainPosition(lbl_1_bss_BA58);
            recs[n].t0 = 1;
            recs[n].t1 = 1;
            recs[n].use = 1;
        }
    } else if (mode == 1) {
        recs[n].one = 1;
        if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
            recs[n].k = 2;
            recs[n].m = 6;
        } else {
            recs[n].k = 1;
            recs[n].m = 6;
        }
    }
    if (lbl_1_bss_BA58[0xFE] == 1) {
        for (i = 0; i < n + 1; i++) {
            if (Player_IsUsed(recs[i].who) != 0 && ((u8 *)hdr.used)[Player_GetMainPosition(recs[i].who) - 1] == 0) {
                recs[i].t0 = 1;
                recs[i].t1 = 1;
                recs[i].pos = Player_GetMainPosition(recs[i].who);
                recs[i].use = 1;
                ((u8 *)hdr.used)[Player_GetMainPosition(recs[i].who) - 1] = 1;
            }
        }
    }
    Match_BuildTeamFromList(0, recs, n + 1, &hdr);
    for (i = 0; i < 9; i++) {
        slot = (Slot1F7400 *)Lineup_GetPlayerInRow(0, i);
        if (((u16 (*)(void *))Player_GetId)(slot->xC) == 0xFA1) {
            ((Career1F7400 *)lbl_1_bss_BA58)->x167[i] = 0;
        } else {
            for (j = 0; j < 40; j++) {
                if (((u16 (*)(void *))Player_GetId)(slot->xC) == ((u16 (*)(void *))Player_GetId)(&((Player1F7400 *)(lbl_1_bss_BA58 + 0x17C))[j])) {
                    ((Career1F7400 *)lbl_1_bss_BA58)->x167[i] = j + 1;
                    break;
                }
            }
        }
    }
    for (i = 1; i <= 9; i++) {
        slot = (Slot1F7400 *)Lineup_FindPlayerByPosition(0, i);
        if (((u16 (*)(void *))Player_GetId)(slot->xC) == 0xFA1) {
            ((Career1F7400 *)lbl_1_bss_BA58)->x170[i] = 0;
        } else {
            for (j = 0; j < 40; j++) {
                if (((u16 (*)(void *))Player_GetId)(slot->xC) == ((u16 (*)(void *))Player_GetId)(&((Player1F7400 *)(lbl_1_bss_BA58 + 0x17C))[j])) {
                    ((Career1F7400 *)lbl_1_bss_BA58)->x170[i] = j + 1;
                    break;
                }
            }
        }
    }
    SuccessMatch_SetPlayerControl((u8 *)recs);
    team = ((Career1F7400 *)lbl_1_bss_BA58)->x13F;
    if ((team >= 0x44 && team <= 0x47) || (team >= 0x49 && team <= 0x4C)) {
        SuccessMatch_SetupRivals();
    }
    SuccessState_Destroy(&tmp, -1);
}
#pragma use_lmw_stmw reset


extern "C" void __construct_array(void *, s32 (*)(s32), void *(*)(void *, int), u32, u32);
/* Prepares a whole Success game record: the player and his 40 mates. */
extern "C" s32 SuccessState_Create(s32 arg0) {
    SuccessPlayer_Create(arg0);
    __construct_array((u8 *)arg0 + 0x17C, SuccessMate_Create, SuccessMate_Destroy, 0x104, 0x28);
    return arg0;
}

/* Destroys a whole Success game record. */
extern "C" void *SuccessState_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x17C, (void (*)(void *, int))SuccessMate_Destroy, 0x104, 0x28);
        SuccessPlayer_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma legacy_struct_alignment on
#pragma cplusplus off
typedef struct { u32 v[125]; } Words125_1F7CFC;
typedef struct { u16 v[5]; } Halves5_1F7CFC;
typedef struct { u16 v[9]; } Halves9_1F7CFC;
typedef struct { u32 v[16]; } Longs16_1F7CFC;
typedef struct { u8 v[9]; } Bytes9_1F7CFC;
typedef struct { u8 v[17]; } Bytes17_1F7CFC;
typedef struct { u8 v[9]; u8 last; } Rec10_1F7CFC;
typedef struct { Rec10_1F7CFC r[2]; } Recs_1F7CFC;
#pragma cplusplus reset
/* Copies a whole Success game: player, mates, items, dates and progress. */
extern "C" void *SuccessState_Copy(void *dst, void *src) {
    u8 *s = (u8 *)src;
    u8 *d = (u8 *)dst;
    SuccessPlayer_Copy(d, s);
    *(u32 *)(d + 0x100) = *(u32 *)(s + 0x100);
    *(u16 *)(d + 0x104) = *(u16 *)(s + 0x104);
    *(u8 *)(d + 0x106) = *(u8 *)(s + 0x106);
    *(u8 *)(d + 0x107) = *(u8 *)(s + 0x107);
    *(u8 *)(d + 0x108) = *(u8 *)(s + 0x108);
    *(Bytes9_1F7CFC *)(d + 0x109) = *(Bytes9_1F7CFC *)(s + 0x109);
    *(Bytes17_1F7CFC *)(d + 0x112) = *(Bytes17_1F7CFC *)(s + 0x112);
    *(u8 *)(d + 0x123) = *(u8 *)(s + 0x123);
    *(u8 *)(d + 0x124) = *(u8 *)(s + 0x124);
    *(Bytes17_1F7CFC *)(d + 0x125) = *(Bytes17_1F7CFC *)(s + 0x125);
    *(u8 *)(d + 0x136) = *(u8 *)(s + 0x136);
    *(u8 *)(d + 0x137) = *(u8 *)(s + 0x137);
    *(u8 *)(d + 0x138) = *(u8 *)(s + 0x138);
    *(u8 *)(d + 0x139) = *(u8 *)(s + 0x139);
    *(u8 *)(d + 0x13a) = *(u8 *)(s + 0x13a);
    *(u8 *)(d + 0x13b) = *(u8 *)(s + 0x13b);
    *(u8 *)(d + 0x13c) = *(u8 *)(s + 0x13c);
    *(u8 *)(d + 0x13d) = *(u8 *)(s + 0x13d);
    *(u8 *)(d + 0x13e) = *(u8 *)(s + 0x13e);
    *(u8 *)(d + 0x13f) = *(u8 *)(s + 0x13f);
    *(u8 *)(d + 0x140) = *(u8 *)(s + 0x140);
    *(u8 *)(d + 0x141) = *(u8 *)(s + 0x141);
    *(u8 *)(d + 0x142) = *(u8 *)(s + 0x142);
    *(u8 *)(d + 0x143) = *(u8 *)(s + 0x143);
    *(s16 *)(d + 0x144) = *(s16 *)(s + 0x144);
    *(Bytes17_1F7CFC *)(d + 0x146) = *(Bytes17_1F7CFC *)(s + 0x146);
    *(u8 *)(d + 0x157) = *(u8 *)(s + 0x157);
    *(u8 *)(d + 0x158) = *(u8 *)(s + 0x158);
    *(u8 *)(d + 0x159) = *(u8 *)(s + 0x159);
    *(u8 *)(d + 0x15a) = *(u8 *)(s + 0x15a);
    *(u8 *)(d + 0x15b) = *(u8 *)(s + 0x15b);
    *(u8 *)(d + 0x15c) = *(u8 *)(s + 0x15c);
    *(u8 *)(d + 0x15d) = *(u8 *)(s + 0x15d);
    *(u8 *)(d + 0x15e) = *(u8 *)(s + 0x15e);
    *(u8 *)(d + 0x15f) = *(u8 *)(s + 0x15f);
    *(u8 *)(d + 0x160) = *(u8 *)(s + 0x160);
    *(u8 *)(d + 0x161) = *(u8 *)(s + 0x161);
    *(u8 *)(d + 0x162) = *(u8 *)(s + 0x162);
    *(u8 *)(d + 0x163) = *(u8 *)(s + 0x163);
    *(u8 *)(d + 0x164) = *(u8 *)(s + 0x164);
    *(u8 *)(d + 0x165) = *(u8 *)(s + 0x165);
    *(u8 *)(d + 0x166) = *(u8 *)(s + 0x166);
    *(Rec10_1F7CFC *)(d + 0x167) = *(Rec10_1F7CFC *)(s + 0x167);
    *(Rec10_1F7CFC *)(d + 0x171) = *(Rec10_1F7CFC *)(s + 0x171);
    {
        u8 *end;
        u8 *a;
        u8 *b;
        a = d + 0x17C;
        b = s + 0x17C;
        end = d + 0x2A1C;
        do {
            SuccessMate_Copy(a, b);
            a += 0x104;
            b += 0x104;
        } while (a < end);
    }
    *(u8 *)(d + 0x2A1C) = *(u8 *)(s + 0x2A1C);
    *(u8 *)(d + 0x2a1d) = *(u8 *)(s + 0x2a1d);
    *(s16 *)(d + 0x2a1e) = *(s16 *)(s + 0x2a1e);
    *(s16 *)(d + 0x2a20) = *(s16 *)(s + 0x2a20);
    *(s16 *)(d + 0x2a22) = *(s16 *)(s + 0x2a22);
    *(s16 *)(d + 0x2a24) = *(s16 *)(s + 0x2a24);
    *(s16 *)(d + 0x2a26) = *(s16 *)(s + 0x2a26);
    *(f32 *)(d + 0x2a28) = *(f32 *)(s + 0x2a28);
    *(u8 *)(d + 0x2a2c) = *(u8 *)(s + 0x2a2c);
    *(u8 *)(d + 0x2a2d) = *(u8 *)(s + 0x2a2d);
    *(u8 *)(d + 0x2a2e) = *(u8 *)(s + 0x2a2e);
    *(s16 *)(d + 0x2a30) = *(s16 *)(s + 0x2a30);
    *(s16 *)(d + 0x2a32) = *(s16 *)(s + 0x2a32);
    *(s16 *)(d + 0x2a34) = *(s16 *)(s + 0x2a34);
    *(Halves9_1F7CFC *)(d + 0x2A36) = *(Halves9_1F7CFC *)(s + 0x2A36);
    *(u16 *)(d + 0x2a48) = *(u16 *)(s + 0x2a48);
    *(s16 *)(d + 0x2a4a) = *(s16 *)(s + 0x2a4a);
    *(u8 *)(d + 0x2a4c) = *(u8 *)(s + 0x2a4c);
    *(u8 *)(d + 0x2a4d) = *(u8 *)(s + 0x2a4d);
    *(u8 *)(d + 0x2a4e) = *(u8 *)(s + 0x2a4e);
    *(u8 *)(d + 0x2a4f) = *(u8 *)(s + 0x2a4f);
    *(u8 *)(d + 0x2a50) = *(u8 *)(s + 0x2a50);
    *(Words125_1F7CFC *)(d + 0x2A54) = *(Words125_1F7CFC *)(s + 0x2A54);
    *(u8 *)(d + 0x2c48) = *(u8 *)(s + 0x2c48);
    *(u8 *)(d + 0x2c49) = *(u8 *)(s + 0x2c49);
    *(u8 *)(d + 0x2c4a) = *(u8 *)(s + 0x2c4a);
    *(u8 *)(d + 0x2c4b) = *(u8 *)(s + 0x2c4b);
    *(u8 *)(d + 0x2c4c) = *(u8 *)(s + 0x2c4c);
    *(u8 *)(d + 0x2c4d) = *(u8 *)(s + 0x2c4d);
    *(u32 *)(d + 0x2c50) = *(u32 *)(s + 0x2c50);
    *(u16 *)(d + 0x2c54) = *(u16 *)(s + 0x2c54);
    *(u16 *)(d + 0x2c56) = *(u16 *)(s + 0x2c56);
    *(u16 *)(d + 0x2c58) = *(u16 *)(s + 0x2c58);
    *(u16 *)(d + 0x2c5a) = *(u16 *)(s + 0x2c5a);
    *(u16 *)(d + 0x2c5c) = *(u16 *)(s + 0x2c5c);
    *(u16 *)(d + 0x2c5e) = *(u16 *)(s + 0x2c5e);
    *(u16 *)(d + 0x2c60) = *(u16 *)(s + 0x2c60);
    *(u16 *)(d + 0x2c62) = *(u16 *)(s + 0x2c62);
    *(u16 *)(d + 0x2c64) = *(u16 *)(s + 0x2c64);
    *(u16 *)(d + 0x2c66) = *(u16 *)(s + 0x2c66);
    *(u16 *)(d + 0x2c68) = *(u16 *)(s + 0x2c68);
    *(Halves5_1F7CFC *)(d + 0x2C6A) = *(Halves5_1F7CFC *)(s + 0x2C6A);
    *(u16 *)(d + 0x2c74) = *(u16 *)(s + 0x2c74);
    *(u16 *)(d + 0x2c76) = *(u16 *)(s + 0x2c76);
    *(u16 *)(d + 0x2c78) = *(u16 *)(s + 0x2c78);
    *(u16 *)(d + 0x2c7a) = *(u16 *)(s + 0x2c7a);
    *(u16 *)(d + 0x2c7c) = *(u16 *)(s + 0x2c7c);
    *(u16 *)(d + 0x2c7e) = *(u16 *)(s + 0x2c7e);
    *(u8 *)(d + 0x2c80) = *(u8 *)(s + 0x2c80);
    *(u8 *)(d + 0x2c81) = *(u8 *)(s + 0x2c81);
    *(u8 *)(d + 0x2c82) = *(u8 *)(s + 0x2c82);
    *(u8 *)(d + 0x2c83) = *(u8 *)(s + 0x2c83);
    *(u8 *)(d + 0x2c84) = *(u8 *)(s + 0x2c84);
    *(u8 *)(d + 0x2c85) = *(u8 *)(s + 0x2c85);
    *(u8 *)(d + 0x2c86) = *(u8 *)(s + 0x2c86);
    *(u8 *)(d + 0x2c87) = *(u8 *)(s + 0x2c87);
    *(u8 *)(d + 0x2c88) = *(u8 *)(s + 0x2c88);
    *(u8 *)(d + 0x2c89) = *(u8 *)(s + 0x2c89);
    *(u8 *)(d + 0x2c8a) = *(u8 *)(s + 0x2c8a);
    *(u8 *)(d + 0x2c8b) = *(u8 *)(s + 0x2c8b);
    *(u8 *)(d + 0x2c8c) = *(u8 *)(s + 0x2c8c);
    *(u8 *)(d + 0x2c8d) = *(u8 *)(s + 0x2c8d);
    *(u16 *)(d + 0x2c8e) = *(u16 *)(s + 0x2c8e);
    *(u16 *)(d + 0x2c90) = *(u16 *)(s + 0x2c90);
    *(u16 *)(d + 0x2c92) = *(u16 *)(s + 0x2c92);
    *(u16 *)(d + 0x2c94) = *(u16 *)(s + 0x2c94);
    *(u16 *)(d + 0x2c96) = *(u16 *)(s + 0x2c96);
    *(u16 *)(d + 0x2c98) = *(u16 *)(s + 0x2c98);
    *(u16 *)(d + 0x2c9a) = *(u16 *)(s + 0x2c9a);
    *(u16 *)(d + 0x2c9c) = *(u16 *)(s + 0x2c9c);
    *(u16 *)(d + 0x2c9e) = *(u16 *)(s + 0x2c9e);
    *(u16 *)(d + 0x2ca0) = *(u16 *)(s + 0x2ca0);
    *(u16 *)(d + 0x2ca2) = *(u16 *)(s + 0x2ca2);
    *(u16 *)(d + 0x2ca4) = *(u16 *)(s + 0x2ca4);
    *(u16 *)(d + 0x2ca6) = *(u16 *)(s + 0x2ca6);
    *(u16 *)(d + 0x2ca8) = *(u16 *)(s + 0x2ca8);
    *(u16 *)(d + 0x2caa) = *(u16 *)(s + 0x2caa);
    *(u16 *)(d + 0x2cac) = *(u16 *)(s + 0x2cac);
    *(u16 *)(d + 0x2cae) = *(u16 *)(s + 0x2cae);
    *(Longs16_1F7CFC *)(d + 0x2CB0) = *(Longs16_1F7CFC *)(s + 0x2CB0);
    *(s16 *)(d + 0x2cf0) = *(s16 *)(s + 0x2cf0);
    *(s16 *)(d + 0x2cf2) = *(s16 *)(s + 0x2cf2);
    *(u8 *)(d + 0x2cf4) = *(u8 *)(s + 0x2cf4);
    *(Bytes9_1F7CFC *)(d + 0x2CF5) = *(Bytes9_1F7CFC *)(s + 0x2CF5);
    *(u8 *)(d + 0x2cfe) = *(u8 *)(s + 0x2cfe);
    *(u8 *)(d + 0x2cff) = *(u8 *)(s + 0x2cff);
    *(u8 *)(d + 0x2d00) = *(u8 *)(s + 0x2d00);
    *(u8 *)(d + 0x2d01) = *(u8 *)(s + 0x2d01);
    *(u8 *)(d + 0x2d02) = *(u8 *)(s + 0x2d02);
    *(u8 *)(d + 0x2d03) = *(u8 *)(s + 0x2d03);
    *(u8 *)(d + 0x2d04) = *(u8 *)(s + 0x2d04);
    *(u8 *)(d + 0x2d05) = *(u8 *)(s + 0x2d05);
    *(u8 *)(d + 0x2d06) = *(u8 *)(s + 0x2d06);
    *(u8 *)(d + 0x2d07) = *(u8 *)(s + 0x2d07);
    *(u8 *)(d + 0x2d08) = *(u8 *)(s + 0x2d08);
    *(u8 *)(d + 0x2d09) = *(u8 *)(s + 0x2d09);
    *(s16 *)(d + 0x2d0a) = *(s16 *)(s + 0x2d0a);
    *(u8 *)(d + 0x2d0c) = *(u8 *)(s + 0x2d0c);
    *(u8 *)(d + 0x2d0d) = *(u8 *)(s + 0x2d0d);
    *(s16 *)(d + 0x2d0e) = *(s16 *)(s + 0x2d0e);
    *(u8 *)(d + 0x2d10) = *(u8 *)(s + 0x2d10);
    *(u8 *)(d + 0x2d11) = *(u8 *)(s + 0x2d11);
    *(s16 *)(d + 0x2d12) = *(s16 *)(s + 0x2d12);
    *(u8 *)(d + 0x2d14) = *(u8 *)(s + 0x2d14);
    *(u8 *)(d + 0x2d15) = *(u8 *)(s + 0x2d15);
    *(u8 *)(d + 0x2d16) = *(u8 *)(s + 0x2d16);
    *(u8 *)(d + 0x2d17) = *(u8 *)(s + 0x2d17);
    *(u8 *)(d + 0x2d18) = *(u8 *)(s + 0x2d18);
    *(u8 *)(d + 0x2d19) = *(u8 *)(s + 0x2d19);
    *(u8 *)(d + 0x2d1a) = *(u8 *)(s + 0x2d1a);
    *(s16 *)(d + 0x2d1c) = *(s16 *)(s + 0x2d1c);
    *(s16 *)(d + 0x2d1e) = *(s16 *)(s + 0x2d1e);
    *(s16 *)(d + 0x2d20) = *(s16 *)(s + 0x2d20);
    *(s16 *)(d + 0x2d22) = *(s16 *)(s + 0x2d22);
    *(u8 *)(d + 0x2d24) = *(u8 *)(s + 0x2d24);
    *(u8 *)(d + 0x2d25) = *(u8 *)(s + 0x2d25);
    *(s16 *)(d + 0x2d26) = *(s16 *)(s + 0x2d26);
    *(s16 *)(d + 0x2d28) = *(s16 *)(s + 0x2d28);
    *(s16 *)(d + 0x2d2a) = *(s16 *)(s + 0x2d2a);
    *(s16 *)(d + 0x2d2c) = *(s16 *)(s + 0x2d2c);
    *(s16 *)(d + 0x2d2e) = *(s16 *)(s + 0x2d2e);
    *(s16 *)(d + 0x2d30) = *(s16 *)(s + 0x2d30);
    *(s16 *)(d + 0x2d32) = *(s16 *)(s + 0x2d32);
    *(s16 *)(d + 0x2d34) = *(s16 *)(s + 0x2d34);
    *(s16 *)(d + 0x2d36) = *(s16 *)(s + 0x2d36);
    *(s16 *)(d + 0x2d38) = *(s16 *)(s + 0x2d38);
    *(s16 *)(d + 0x2d3a) = *(s16 *)(s + 0x2d3a);
    *(s16 *)(d + 0x2d3c) = *(s16 *)(s + 0x2d3c);
    *(s16 *)(d + 0x2d3e) = *(s16 *)(s + 0x2d3e);
    *(s16 *)(d + 0x2d40) = *(s16 *)(s + 0x2d40);
    *(s16 *)(d + 0x2d42) = *(s16 *)(s + 0x2d42);
    *(s16 *)(d + 0x2d44) = *(s16 *)(s + 0x2d44);
    *(s16 *)(d + 0x2d46) = *(s16 *)(s + 0x2d46);
    *(s16 *)(d + 0x2d48) = *(s16 *)(s + 0x2d48);
    *(s16 *)(d + 0x2d4a) = *(s16 *)(s + 0x2d4a);
    *(s16 *)(d + 0x2d4c) = *(s16 *)(s + 0x2d4c);
    *(s16 *)(d + 0x2d4e) = *(s16 *)(s + 0x2d4e);
    *(s16 *)(d + 0x2d50) = *(s16 *)(s + 0x2d50);
    *(u32 *)(d + 0x2d54) = *(u32 *)(s + 0x2d54);
    return d;
}

#pragma legacy_struct_alignment reset
#pragma cplusplus on
extern "C" void __register_global_object(void *, void *, void *);
extern "C" void SuccessMatch_DestroyRivals(void);
extern "C" void SuccessMatch_RollStats(u8 *);
extern "C" void Player_SetSkinColor(void *, u32);
extern "C" s32 Player_GetSkinColor(void *);
extern "C" void Player_SetOrigin(void *, u32);
extern "C" void Player_SetMainPosition(void *, u32);
extern "C" void *FileData_GetAddress(s32, s32);
extern "C" s32 SuccessEvent_IsFlagSet(s32);
extern "C" u32 PackedPlayer_GetMainPosition(void *);
extern "C" void Player_Unpack(void *, void *);
extern "C" void Player_SetId(void *, u16);
extern "C" s32 NamePool_CountNames(s32, s32);
extern "C" void SuccessMates_ListFreeNames(void *, s32, s32);
extern "C" s32 ShortBag_GetCount(void *);
extern "C" void SuccessMatch_ListFreeNumbers(void *, void *, s32);
extern "C" void *ShortBag_CreateCopy(void *, void *);
extern "C" s32 ShortBag_PickRandom(void *);
extern "C" s32 Player_GetId(...);
extern "C" void *ShortBag_Destroy(void *, int);
extern "C" void SuccessMates_RollPlayer(void *, u8, u8, u16, u16, u16);
extern "C" void ShortBag_Remove(void *, void *, u16);
extern "C" void *ShortBag_Assign(void *, void *);
extern "C" void Player_SetFace(void *, s32);
extern "C" void Player_SetHairStyle(void *, u32);
extern "C" void Player_SetRecordTeam(void *, u32);
extern "C" void fn_1_7750(void *, u8);
#pragma use_lmw_stmw on

__declspec(section ".rodata") f32 lbl_1_rodata_18550[2] = { 0.0f, 0.0f };
typedef struct { u8 b[0xE4]; } Player1F86A4;
static u8 sSquadNode[12];
static s8 sSquadInit;
static Player1F86A4 sSquad[40];
#pragma legacy_struct_alignment on
/* Makes the rival team of the match from its data, filling the gaps with ordinary players. */
extern "C" void SuccessMatch_SetupRivals(void) {
    typedef struct { u8 b[0xB0]; } Preset;
    typedef struct { s32 w[6]; } List;
    typedef struct { u32 used : 1; u32 named : 1; u32 field : 1; u32 set : 1; u32 pos : 4; u32 posSet : 1; u32 order : 4; u32 orderSet : 1; u32 form : 4; u32 formSet : 1; u32 rest : 13; } Flags;
    typedef struct { u8 a[8]; void *player; Flags f; } Entry;
    Entry entries[40];
    u8 positions[40] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 7, 8, 8, 9, 9 };
    List faces;
    List voices;
    List a1, a2, a3, a4, a5, a6;
    u8 head[8];
    s32 kind;
    s32 end;
    s32 i4;
    Preset *q;
    Player1F86A4 *p2;
    Player1F86A4 *p5;
    s32 start;
    s32 i3;
    s32 voice;
    s32 i;
    Preset *presets;
    Entry *e;
    s32 j;
    s32 count;
    s32 i5;
    s32 n;
    s32 i2;
    s32 face;
    Lineup_InitRequest(head);
    Memory_Clear(entries, 0x280);
    head[3] = 1;
    if (!sSquadInit) {
        __construct_array(sSquad, (s32 (*)(s32))Player_Create, (void *(*)(void *, int))Player_Destroy, 0xE4, 40);
        __register_global_object(0, (void *)SuccessMatch_DestroyRivals, sSquadNode);
        sSquadInit = 1;
    }
    Memory_Clear(sSquad, 0x23A0);
    for (i = 0; i < 40; i++) {
        if (positions[i] == 0) {
            Player_SetOrigin(&sSquad[i], 0);
        } else {
            Player_SetMainPosition(&sSquad[i], positions[i]);
        }
    }
    switch (lbl_1_bss_BA58[0x2C48]) {
    case 1:
        presets = ((Preset (*)[10])FileData_GetAddress(0xBE6, 0x400001F8))[lbl_1_bss_BA58[0x13F] - 0x49];
        break;
    case 2:
        presets = ((Preset (*)[10])FileData_GetAddress(0xBE9, 0x400001F8))[lbl_1_bss_BA58[0x13F] - 0x44];
        if (SuccessEvent_IsFlagSet(0xC)) {
            presets += 10;
        }
        break;
    }
    q = presets;
    for (j = 0; j < 10; j++, presets++, q++) {
        p2 = sSquad;
        for (i2 = 0; i2 < 40; i2++, p2++) {
            if (Player_IsUsed(p2) == 0 && (u8)Player_GetMainPosition(p2) == (u8)PackedPlayer_GetMainPosition(presets)) {
                Player_Unpack(&sSquad[i2], q);
                if (((u16 (*)(void *))Player_GetId)(&sSquad[i2]) >= 0xFD9) {
                    Player_SetId(&sSquad[i2], (u16)(j + 0xFDA));
                }
                break;
            }
        }
    }
    n = NamePool_CountNames(*(s32 *)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F4), 0);
    if (n > 100) {
        start = Rand_Range(n / 100 - 1) * 100;
        end = start + 99;
    } else {
        start = 0;
        end = n - 1;
    }
    SuccessMates_ListFreeNames(&faces, start, end);
    ShortBag_GetCount(&faces);
    SuccessMatch_ListFreeNumbers(&voices, sSquad, 40);
    ShortBag_GetCount(&voices);
    for (i3 = 0; i3 < 40; i3++) {
        if (Player_IsUsed(&sSquad[i3]) == 0) {
            if ((u8)Player_GetMainPosition(&sSquad[i3]) == 0) {
                Player_SetOrigin(&sSquad[i3], 0);
            } else {
                ShortBag_CreateCopy(&a1, &faces);
                face = ShortBag_PickRandom(&a1);
                ShortBag_Destroy(&a1, -1);
                ShortBag_CreateCopy(&a2, &voices);
                voice = ShortBag_PickRandom(&a2);
                ShortBag_Destroy(&a2, -1);
                SuccessMates_RollPlayer(&sSquad[i3], lbl_1_bss_BA58[0x13F], Player_GetMainPosition(&sSquad[i3]), (u16)voice, (u16)(i3 + 0xFE4), (u16)face);
                ShortBag_CreateCopy(&a3, &faces);
                ShortBag_Remove(&a4, &a3, (u16)face);
                ShortBag_Assign(&faces, &a4);
                ShortBag_Destroy(&a4, -1);
                ShortBag_Destroy(&a3, -1);
                ShortBag_CreateCopy(&a5, &voices);
                ShortBag_Remove(&a6, &a5, (u16)voice);
                ShortBag_Assign(&voices, &a6);
                ShortBag_Destroy(&a6, -1);
                ShortBag_Destroy(&a5, -1);
                Player_SetFace(&sSquad[i3], 0xDF);
                Player_SetHairStyle(&sSquad[i3], 0);
            }
        }
    }
    for (i4 = 0; i4 < 40; i4++) {
        Player_SetRecordTeam(&sSquad[i4], lbl_1_bss_BA58[0x13F]);
        fn_1_7750(&sSquad[i4], 0);
    }
    count = 0;
    p5 = sSquad;
    e = entries;
    for (i5 = 0; i5 < 40; i5++, p5++) {
        if (Player_IsUsed(p5)) {
            SuccessMatch_RollStats((u8 *)p5);
            e->player = p5;
            e->f.used = 1;
            e->f.named = 1;
            switch (((u16 (*)(void *))Player_GetId)(p5)) {
            case 0xFA3:
                kind = Player_GetSkinColor(lbl_1_bss_BA58);
                Player_SetSkinColor(p5, (u8)kind);
            case 0xFA4:
            case 0xFAA:
                e->f.form = Rand_Range(2);
                e->f.formSet = 1;
            case 0xFAB: case 0xFAC: case 0xFAD: case 0xFAE: case 0xFAF: case 0xFB0:
                e->f.field = 1;
                e->f.set = 1;
                e->f.pos = 1;
                e->f.posSet = 1;
                break;
            default:
                if (((u16 (*)(void *))Player_GetId)(p5) <= 0xFE3 && (u8)Player_GetMainPosition(p5) != 1) {
                    e->f.field = 1;
                    e->f.set = 1;
                    e->f.pos = Player_GetMainPosition(p5);
                    e->f.posSet = 1;
                }
                break;
            }
            e++;
            count++;
        }
    }
    Match_BuildTeamFromList(1, entries, (u16)count, head);
    ShortBag_Destroy(&voices, -1);
    ShortBag_Destroy(&faces, -1);
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset



#pragma cplusplus on
/* Destroys the rival team when the game closes. */
extern "C" void SuccessMatch_DestroyRivals(void) {
    __destroy_arr(sSquad, Player_Destroy, 0xE4, 0x28);
}

extern "C" s32 Player_GetId(...);
extern u8 lbl_1_bss_E858[];
/* Notes what part the player takes in the match: starter or not, on the mound or at bat. */
extern "C" void SuccessMatch_SetPlayerControl(u8 *p) {
    typedef struct { u16 a : 3; u16 b : 1; u16 c : 1; u16 d : 2; u16 e : 2; u16 f : 1; u16 g : 1; u16 h : 5; u8 first; u8 last; } S;
    s32 on;
    s32 i;
    ((S *)&lbl_1_bss_E858)->a = 0;
    if ((u8)Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        on = lbl_1_bss_BA58[0xFE];
        if (on != 0) {
            ((S *)&lbl_1_bss_E858)->b = 1;
        } else {
            ((S *)&lbl_1_bss_E858)->b = 0;
        }
        ((S *)&lbl_1_bss_E858)->c = 0;
        ((S *)&lbl_1_bss_E858)->d = 2;
        ((S *)&lbl_1_bss_E858)->e = 0;
        ((S *)&lbl_1_bss_E858)->f = 1;
        ((S *)&lbl_1_bss_E858)->g = 0;
    } else {
        ((S *)&lbl_1_bss_E858)->b = 0;
        on = lbl_1_bss_BA58[0xFE];
        if (on != 0) {
            ((S *)&lbl_1_bss_E858)->c = 1;
        } else {
            ((S *)&lbl_1_bss_E858)->c = 0;
        }
        ((S *)&lbl_1_bss_E858)->d = 0;
        ((S *)&lbl_1_bss_E858)->e = 0;
        ((S *)&lbl_1_bss_E858)->f = 0;
        ((S *)&lbl_1_bss_E858)->g = 1;
    }
    if (on != 0) {
        for (i = 0; i < 40; i++) {
            if (p != 0 && *(void **)(p + 8) != 0 && (u16)((s32 (*)(void *))Player_GetId)(*(void **)(p + 8)) == 0xFA1) {
                ((S *)&lbl_1_bss_E858)->first = i;
                ((S *)&lbl_1_bss_E858)->last = i;
                break;
            }
            p += 0x10;
        }
    }
}
extern "C" u8 *gGameState[];
extern "C" u16 SuccessMatch_IsAtHome(void);
extern "C" s32 PadManager_IsMotorEnabled(s32);
extern "C" s32 Engine_GetPad(void);
extern "C" u8 MatchOptions_PackDifficulty(s32, s32);
#pragma opt_propagation off
typedef struct { u32 a : 15; u32 b15 : 1; u32 c : 3; u32 d : 5; u32 b24 : 1; u32 b25 : 1; u32 b26 : 1; u32 e : 5; } Flags1F8F20;
#define P (gGameState[0])
#define F (*(Flags1F8F20 *)(P + 0x14C))
#define B lbl_1_bss_BA58
#pragma use_lmw_stmw on
#pragma opt_common_subs off
void *lbl_1_data_534B8[8] = {
    0, 0, (void *)SuccessNameEntry_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1F71CC,
    (void *)SuccessNameEntry_Update, (void *)fn_1_1F71C8, 0
};


extern "C" void FielderMenu_Release();
extern "C" void FielderMenu_LoadFiles();
extern "C" void FielderMenu_Build();
extern "C" void FielderMenu_Update();
extern "C" void LineupMenu_UpdateSheet();
extern "C" void FielderMenu_Refresh();
extern "C" void fn_1_17308();
extern "C" void fn_1_F68F0();
extern "C" void LineupMenu_BuildParts();
extern "C" void LineupMenu_GetSide();
extern "C" void LineupMenu_GetTeam();
extern "C" void FielderMenu_SetupMarks();
extern "C" void FielderMenu_BuildParts();
extern "C" void FielderMenu_FillLists();
extern "C" void FielderMenu_DrawCursor();
extern "C" void FielderMenu_BuildTopButtons();
extern "C" void FielderMenu_UpdateTopButtons();
extern "C" void FielderMenu_UpdateList();
extern "C" void FielderMenu_ApplySwap();
extern "C" void FielderMenu_GetFocusedPlayer();
extern "C" void FielderMenu_GetPickedPlayer();
extern "C" void FielderMenu_CanSwapPositions();
extern "C" void FielderMenu_CanSwapPlayers();
extern "C" void FielderMenu_MoveUp();
extern "C" void FielderMenu_MoveDown();
extern "C" void FielderMenu_MoveLeft();
extern "C" void FielderMenu_MoveRight();
extern "C" void FielderMenu_PressAccept();
extern "C" void FielderMenu_PressCancel();
extern "C" void fn_1_ED098();
extern "C" void FielderMenu_EndScroll();
extern "C" void FielderMenu_CanScrollUp();
extern "C" void FielderMenu_CanScrollDown();
extern "C" void FielderMenu_ClampBenchRow();

void *lbl_1_data_534D8[80] = {
    0, 0, (void *)SuccessFielderMenu_Destroy,
    (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)FielderMenu_Release, (void *)fn_1_1F7308, (void *)Screen_AreFilesReady,
    (void *)FielderMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)FielderMenu_Build, (void *)Screen_UpdateEnter, (void *)FielderMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)fn_1_14348, (void *)fn_1_14344, (void *)FielderMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)SuccessFielderMenu_ChangePage, (void *)SuccessFielderMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    (void *)FielderMenu_SetupMarks, (void *)FielderMenu_BuildParts, (void *)FielderMenu_FillLists,
    (void *)FielderMenu_DrawCursor, (void *)FielderMenu_BuildTopButtons, (void *)FielderMenu_UpdateTopButtons,
    (void *)FielderMenu_UpdateList, (void *)FielderMenu_ApplySwap, (void *)FielderMenu_GetFocusedPlayer,
    (void *)FielderMenu_GetPickedPlayer, (void *)FielderMenu_CanSwapPositions, (void *)FielderMenu_CanSwapPlayers,
    (void *)FielderMenu_MoveUp, (void *)FielderMenu_MoveDown, (void *)FielderMenu_MoveLeft,
    (void *)FielderMenu_MoveRight, (void *)FielderMenu_PressAccept, (void *)FielderMenu_PressCancel,
    (void *)fn_1_ED098, (void *)FielderMenu_EndScroll, (void *)FielderMenu_CanScrollUp,
    (void *)FielderMenu_CanScrollDown, (void *)FielderMenu_ClampBenchRow
};

/* Sets the match: the rival, the stadium, the innings and how strong the machine plays. */
extern "C" void SuccessMatch_SetupRules(void) {
    extern u8 *lbl_1_bss_1205C;
    extern u8 *lbl_1_bss_12060;
    extern u8 *lbl_1_bss_12064;
    extern u8 *lbl_1_bss_12068;
    extern u8 *lbl_1_bss_2311C;
    u8 tail[2];
    u8 mid[2];
    u8 lead[2];
    s32 i;
    s32 third;
    s32 second;
    s32 first;
    u8 v;
    switch ((s8)B[0x2D1A]) {
    case 6: B[0x13F] = 0x49; break;
    case 7: B[0x13F] = 0x4A; break;
    case 8: B[0x13F] = 0x4B; break;
    case 9: B[0x13F] = 0x4C; break;
    case 1: B[0x13F] = 0x44; break;
    case 2: B[0x13F] = 0x45; break;
    case 3: B[0x13F] = 0x46; break;
    case 4: B[0x13F] = 0x47; break;
    }
    B[0x143] = 0;
    B[0x140] = 0;
    B[0x166] = SuccessMatch_GetTeamStadium((u8)Player_GetRecordTeam(B));
    *(s32 *)(gMatch + 0xF6C) = 0;
    *(s32 *)(gMatch + 0x1808) = 0;
    P[0x12] = B[0x143];
    P[0x1F] = B[0x166];
    P[0x10] = 0;
    F.b15 = 0;
    F.c = 0;
    P[0xE] = 0;
    *(u16 *)(P + 4) = SuccessMatch_IsAtHome();
    *(u16 *)(P + 6) = 0;
    F.b25 = 0;
    F.b26 = 0;
    v = Player_GetRecordTeam(B);
    gMatch[0x6D8] = v;
    gMatch[0x6D9] = v;
    P[0x13] = v;
    v = B[0x13F];
    gMatch[0xF74] = v;
    gMatch[0xF75] = v;
    P[0x14] = v;
    Memory_Clear(P + 0x22, 0x19);
    Memory_Clear(P + 0x3B, 0x19);
    third = 0;
    first = 2;
    second = 2;
    if (P[0x2B8] == 2) {
        lbl_1_bss_E7B0[6] = 0;
        lbl_1_bss_E7B0[7] = 0;
    } else if (PadManager_IsMotorEnabled(Engine_GetPad()) == 0) {
        lbl_1_bss_E7B0[6] = 0;
        lbl_1_bss_E7B0[7] = 0;
    }
    P[0x30] = 0;
    P[0x31] = 1;
    P[0x32] = 0;
    P[0x2E] = 0;
    P[0x2F] = 0;
    P[0x22] = lbl_1_bss_E7B0[4];
    P[0x23] = lbl_1_bss_E7B0[5];
    P[0x24] = lbl_1_bss_E7B0[6];
    P[0x33] = lbl_1_bss_E7B0[8];
    P[0x47] = 0;
    P[0x48] = 0;
    P[0x49] = 0;
    P[0x4A] = 2;
    P[0x4B] = 0;
    F.b24 = 1;
    if ((u8)(B[0x13E] + 0xFE) <= 1) {
        F.b24 = 0;
    }
    if ((s32)B[0x13E] == 1) {
        u8 c = B[0x2C48];
        lead[0] = 1;
        mid[0] = 1;
        tail[0] = 2;
        switch (c) {
        case 1: lead[1] = 0; mid[1] = 0; tail[1] = 0; break;
        case 2: lead[1] = 1; mid[1] = 1; tail[1] = 1; break;
        }
    }
    for (i = 0; i < 2; i++) {
        switch ((u8)(i == 0 ? Player_GetRecordTeam(B) : B[0x13F])) {
        case 0x43: lead[i] = 3; mid[i] = 3; tail[i] = 3; break;
        case 0x44: mid[i] = 4; lead[i] = 2; tail[i] = 2; break;
        case 0x45: lead[i] = 4; mid[i] = 2; tail[i] = 2; break;
        case 0x46: lead[i] = 3; mid[i] = 3; tail[i] = 3; break;
        case 0x47: lead[i] = 4; mid[i] = 4; tail[i] = 4; break;
        case 0x48: lead[i] = 2; mid[i] = 2; tail[i] = 2; break;
        case 0x49: lead[i] = 1; tail[i] = 1; mid[i] = 2; break;
        case 0x4A: lead[i] = 1; mid[i] = 1; tail[i] = 1; break;
        case 0x4B: lead[i] = 1; mid[i] = 1; tail[i] = 2; break;
        case 0x4C: lead[i] = 3; mid[i] = 3; tail[i] = 3; break;
        }
    }
    if (fn_1_1CBA60() || fn_1_1CBA58()) {
        first = 0;
        second = 0;
        third = 0;
    }
    if (SuccessItem_IsOwned(lbl_1_bss_E850, 0x50)) {
        P[0x2E] = 2;
        second = 2;
        third = 2;
        P[0x39] = 2;
        if (Player_GetMainPosition(B) == 1 && mid[1] != 0) {
            mid[1]--;
        }
    }
    P[0x25] = third;
    P[0x26] = 4;
    P[0x27] = second;
    P[0x28] = tail[0];
    P[0x29] = 0;
    P[0x2A] = mid[0];
    P[0x2B] = 0;
    P[0x2C] = lead[0];
    P[0x2D] = MatchOptions_PackDifficulty(first, 4);
    P[0x3E] = 2;
    P[0x3F] = 4;
    P[0x40] = 2;
    P[0x41] = tail[1];
    P[0x42] = 2;
    P[0x43] = mid[1];
    P[0x44] = 2;
    P[0x45] = lead[1];
    P[0x46] = MatchOptions_PackDifficulty(2, 4);
    lbl_1_bss_1205C = gMatch;
    lbl_1_bss_12068 = gMatch + 0x20000 - 0x6110;
    lbl_1_bss_12060 = gMatch + 0x6D8;
    lbl_1_bss_12064 = gMatch + 0xF74;
    {
        u8 *state = P;
        lbl_1_bss_2311C = state;
        state[0x299] = 0;
    }
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#undef P
#undef F
#undef B
#pragma opt_propagation reset


#pragma cplusplus on
/* Makes up a batting average and an earned run average for a rival. */
extern "C" void SuccessMatch_RollStats(u8 *arg0) {
    if (lbl_1_bss_BA58[0x13E] == 1 && lbl_1_bss_BA58[0x2C49] == 4) {
        Player_SetBattingAverage(arg0, 0x3FF);
        Player_SetEarnedRunAverage(arg0, 0x3FFF);
    } else {
        u16 value;
        switch (Player_GetContact(arg0)) {
        case 6:
        case 7:
            value = Rand_Range(50) + 0x140;
            break;
        case 4:
        case 5:
            value = Rand_Range(30) + 0x122;
            break;
        default:
            value = Rand_Range(90) + 0xBE;
            break;
        }
        Player_SetBattingAverage(arg0, value);
        if (Player_GetMainPosition(arg0) == 1) {
            Player_SetEarnedRunAverage(arg0, (u16)(Rand_Range(400) + 50));
        } else {
            Player_SetEarnedRunAverage(arg0, 0);
        }
    }
    Player_SetRunsBattedIn(arg0, 0x3FF);
    Player_SetHomeRuns(arg0, 0x3FF);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma push
#pragma function_align 4
#pragma use_lmw_stmw on
/* Prepares a practice on the field between the player and a team mate. */
extern "C" void SuccessMatch_SetupPractice(void) {
    extern u8 *gGameState[];
    typedef struct { u8 a[0xE4]; u16 kind; u8 xE6; u8 b[0x1D]; } P;
    typedef struct { u8 a[3]; u8 x3; } H;
    typedef struct { u8 a[0xE4]; } T;
    typedef struct { u32 x0, x4; void *who; u32 e0 : 1, e1 : 1, t0 : 1, t1 : 1, pos : 4, use : 1, cl : 4, f13 : 1, lv : 4, on : 1, k : 3, m : 5, one : 1, f28 : 4; } R;
    R recs[40];
    T tmp;
    T other;
    H hdr;
    s32 n;
    s32 i;
    u32 want;
    lbl_1_bss_BA58[0x13E] = 3;
    lbl_1_bss_BA58[0x166] = SuccessMatch_GetTeamStadium(Player_GetRecordTeam(lbl_1_bss_BA58));
    *(s16 *)(lbl_1_bss_BA58 + 0x2CF0) = lbl_1_bss_BA58[0x13F];
    lbl_1_bss_BA58[0x13F] = Player_GetRecordTeam(lbl_1_bss_BA58);
    lbl_1_bss_BA58[0x140] = 0;
    SuccessMatch_SetupRules();
    lbl_1_bss_BA58[0x13C] = 2;
    gMatch[0x1A0B4] = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        gMatch[0x1A0B3] = 1;
        *(s16 *)(((u8 **)gGameState)[0] + 0x138) = 1;
    } else {
        gMatch[0x1A0B3] = 0;
        *(s16 *)(((u8 **)gGameState)[0] + 0x138) = 0;
    }
    gMatch[0x1A0B4] = 0;
    Lineup_InitRequest(&hdr);
    memset(recs, 0, sizeof(recs));
    hdr.x3 = 1;
    n = 0;
    for (i = 0; i < 40; i++) {
        if (SuccessMate_IsUsed(&((P *)&lbl_1_bss_BA58[0x17C])[i]) != 0) {
            recs[n].who = &((P *)&lbl_1_bss_BA58[0x17C])[i];
            recs[n].e0 = 1;
            recs[n].e1 = 1;
            recs[n].lv = 2;
            recs[n].on = 1;
            n++;
        }
    }
    Player_Create(&tmp);
    ((void (*)(void *, void *))Player_Copy)(&tmp, lbl_1_bss_BA58);
    recs[n].who = &tmp;
    recs[n].e0 = 1;
    recs[n].e1 = 1;
    recs[n].t0 = 1;
    recs[n].t1 = 1;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        recs[n].pos = 1;
        recs[n].pos = 1;
    }
    recs[n].cl = 1;
    recs[n].f13 = 1;
    recs[n].lv = lbl_1_bss_BA58[0xE6];
    recs[n].on = 1;
    Match_BuildTeamFromList(0, recs, n + 1, &hdr);
    Player_Create(&other);
    want = Player_GetMainPosition(lbl_1_bss_BA58) == 1 ? 2 : 6;
    for (i = 0; i < 40; i++) {
        if (want == *(u16 *)(lbl_1_bss_BA58 + i * 0x104 + 0x260)) {
            recs[n].who = &((P *)&lbl_1_bss_BA58[0x17C])[i];
            recs[n].e0 = 1;
            recs[n].e1 = 1;
            recs[n].t0 = 1;
            recs[n].t1 = 1;
            if (Player_GetMainPosition(lbl_1_bss_BA58) != 1) {
                recs[n].pos = 1;
                recs[n].pos = 1;
            }
            recs[n].cl = 1;
            recs[n].f13 = 1;
            recs[n].lv = *(lbl_1_bss_BA58 + i * 0x104 + 0x262);
            recs[n].on = 1;
            break;
        }
    }
    Match_BuildTeamFromList(1, recs, n + 1, &hdr);
    Player_Destroy(&other, -1);
    Player_Destroy(&tmp, -1);
}
#pragma use_lmw_stmw reset
#pragma pop
#pragma push
#pragma function_align 4
#pragma use_lmw_stmw on
/* Prepares a one-inning challenge between the player and a team mate. */
extern "C" void SuccessMatch_SetupChallenge(void) {
    extern u8 *gGameState[];
    typedef struct { u8 a[0xE4]; u16 kind; u8 xE6; u8 b[0x1D]; } P;
    typedef struct { u8 a[3]; u8 x3; } H;
    typedef struct { u8 a[0xE4]; } T;
    typedef struct { u32 x0, x4; void *who; u32 e0 : 1, e1 : 1, t0 : 1, t1 : 1, pos : 4, use : 1, cl : 4, f13 : 1, lv : 4, on : 1, k : 3, m : 5, one : 1, f28 : 4; } R;
    R recs[40];
    T tmp;
    T other;
    H hdr;
    s32 n;
    s32 i;
    u32 want;
    lbl_1_bss_BA58[0x13E] = 2;
    lbl_1_bss_BA58[0x166] = SuccessMatch_GetTeamStadium(Player_GetRecordTeam(lbl_1_bss_BA58));
    *(s16 *)(lbl_1_bss_BA58 + 0x2CF0) = lbl_1_bss_BA58[0x13F];
    lbl_1_bss_BA58[0x13F] = Player_GetRecordTeam(lbl_1_bss_BA58);
    lbl_1_bss_BA58[0x140] = 0;
    SuccessMatch_SetupRules();
    lbl_1_bss_BA58[0x13C] = 3;
    *(s16 *)(((u8 **)gGameState)[0] + 0x138) = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        gMatch[0x1A0B3] = 1;
    } else {
        gMatch[0x1A0B3] = 0;
    }
    gMatch[0x1A0B4] = 0;
    Lineup_InitRequest(&hdr);
    memset(recs, 0, sizeof(recs));
    hdr.x3 = 1;
    n = 0;
    for (i = 0; i < 40; i++) {
        if (*(u16 *)(lbl_1_bss_BA58 + i * 0x104 + 0x260) != 0) {
            recs[n].who = &((P *)&lbl_1_bss_BA58[0x17C])[i];
            recs[n].e0 = 1;
            recs[n].e1 = 1;
            recs[n].lv = 2;
            recs[n].on = 1;
            n++;
        }
    }
    Player_Create(&tmp);
    ((void (*)(void *, void *))Player_Copy)(&tmp, lbl_1_bss_BA58);
    recs[n].who = &tmp;
    recs[n].e0 = 1;
    recs[n].e1 = 1;
    recs[n].t0 = 1;
    recs[n].t1 = 1;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        recs[n].pos = 1;
        recs[n].pos = 1;
    }
    recs[n].cl = 1;
    recs[n].f13 = 1;
    recs[n].lv = lbl_1_bss_BA58[0xE6];
    recs[n].on = 1;
    Match_BuildTeamFromList(0, recs, n + 1, &hdr);
    Player_Create(&other);
    want = Player_GetMainPosition(lbl_1_bss_BA58) == 1 ? 2 : 6;
    for (i = 0; i < 40; i++) {
        if (want == *(u16 *)(lbl_1_bss_BA58 + i * 0x104 + 0x260)) {
            recs[n].who = &((P *)&lbl_1_bss_BA58[0x17C])[i];
            recs[n].e0 = 1;
            recs[n].e1 = 1;
            recs[n].t0 = 1;
            recs[n].t1 = 1;
            if (Player_GetMainPosition(lbl_1_bss_BA58) != 1) {
                recs[n].pos = 1;
                recs[n].pos = 1;
            }
            recs[n].cl = 1;
            recs[n].f13 = 1;
            recs[n].lv = *(lbl_1_bss_BA58 + i * 0x104 + 0x262);
            recs[n].on = 1;
            break;
        }
    }
    Match_BuildTeamFromList(1, recs, n + 1, &hdr);
    Player_Destroy(&other, -1);
    Player_Destroy(&tmp, -1);
}
#pragma use_lmw_stmw reset
#pragma pop


/* Makes the menu shown before going to the field in a Success match. */
extern "C" void *SuccessPreMatchMenu_New(void *arg0) {
    void *p = Memory_New(0x3180);
    if (p != 0) {
        p = SuccessPreMatchMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the menu before a Success match. */
extern "C" void *SuccessPreMatchMenu_Create(void *arg0) {
    PreMatchMenu_Create(arg0);
    *(u8 **)arg0 = (u8 *)lbl_1_data_53668;
    if (Fade_GetOpacity() != (*(const f32 *)lbl_1_rodata_18580)) {
        Fade_StartTo((*(const f32 *)lbl_1_rodata_18580));
    }
    return arg0;
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern void PreMatchMenu_Destroy(void*, int);
/* Destroys the menu before a Success match. */
void* SuccessPreMatchMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        PreMatchMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_1F9DE4(void *arg0) {
    extern void PreMatchMenu_Init(void *);
    extern void *PreMatchMenu_GetFlags(void *);
    extern void PreMatchMenu_SetOptionsButtonVisible(void *, s32);
    extern void PreMatchMenu_SetPresetIconVisible(void *, s32);
    PreMatchMenu_Init(arg0);
    if (fn_1_1CBA60() != 0 || fn_1_1CBA58() != 0) {
        PreMatchMenu_SetOptionsButtonVisible(PreMatchMenu_GetFlags(arg0), 0);
        PreMatchMenu_SetPresetIconVisible(PreMatchMenu_GetFlags(arg0), 0);
    }
}

extern void MenuScreen_Refresh(void);
extern s32 fn_1_1CBA60(void);
extern s32 fn_1_1CBA58(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayMusic(void *, s32, s32);
void fn_1_1F9E48(void) {
    MenuScreen_Refresh();
    if (fn_1_1CBA60() != 0 || fn_1_1CBA58() != 0) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C54, 0);
    }
}

extern void Fade_CoverWith(s32, s32, s32, s32);
#pragma cplusplus on
/* Does what was chosen: play, see the order or change the settings. */
extern "C" s32 SuccessPreMatchMenu_SelectOption(Obj1F73C8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x199, 0);
        Fade_CoverWith(0x1E, 0, 0, 0);
        break;
    case 1:
        arg0->vfC0(0x135, 0);
        Match_SetMenuSide(0);
        break;
    case 2:
        if (fn_1_1CBA60() != 0 || fn_1_1CBA58() != 0) {
            return 0;
        }
        arg0->vfC0(0x12, 0);
        break;
    }
    return 1;
}
#pragma cplusplus reset

extern void *Scene_GetManager(void);
extern void Scene_ForgetAfter(void *, s32);
s32 fn_1_1F9F68(void) {
    Scene_ForgetAfter(Scene_GetManager(), 0x138);
    return 0;
}

extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
void fn_1_1F9F94(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpButton(arg0, 0xF, 4);
}

Unk8003E330 *SuccessOrderMenu_Create(Unk8003E330 *);
/* Makes the screen with the order of both teams in a Success match. */
void *SuccessOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x4040);
    if (p != 0) {
        p = SuccessOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_53760[];
extern void OrderMenu_Create(void*);
/* Prepares the order screen of a Success match. */
Unk8003E330* SuccessOrderMenu_Create(Unk8003E330* arg0) {
    register void* table;
    register Unk8003E330* self = arg0;
    OrderMenu_Create(self);
    table = (u8 *)lbl_1_data_53760;
    self->unk0 = table;
    return self;
}

extern void OrderMenu_Destroy(void*, int);
/* Destroys the order screen of a Success match. */
void* SuccessOrderMenu_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        OrderMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_1FA0C8(void *arg0) {
    void OrderMenu_Init(void *);
    void *OrderMenu_GetFlags(void *);
    void OrderMenu_SetMinorsTabVisible(void *, s32);
    OrderMenu_Init(arg0);
    OrderMenu_SetMinorsTabVisible(OrderMenu_GetFlags(arg0), 0);
}

#pragma cplusplus on
extern "C" s32 Match_GetMenuSide(void);
extern "C" void Match_SwitchMenuSide(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" u32 Input_GetControllerType(s32);
extern "C" s32 Match_GetControlMode(void);
/* Goes to the other side, the match, the fielders, the pitchers or the controls. */
extern "C" s32 SuccessOrderMenu_SelectOption(Obj1F73C8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (Match_GetMenuSide() == 0) {
            arg0->vfC0(0x135, 2);
        } else {
            arg0->vfC0(0x1A1, 0);
        }
        Match_SwitchMenuSide();
        break;
    case 1:
        arg0->vfC0(0x136, 2);
        break;
    case 2:
        arg0->vfC0(0x137, 2);
        break;
    case 4:
        if (Match_IsLifeMode() == 0 && Input_GetControllerType(0) != 0) {
            if (Match_GetControlMode() == 1 || (Match_GetControlMode() == 0 && Match_GetMenuSide() == 0)) {
                arg0->vfC0(0x13, 0);
            } else {
                return 0;
            }
        } else {
            return 0;
        }
        break;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Goes back from the order screen. */
extern "C" s32 SuccessOrderMenu_GoBack(Obj1F73C8 *arg0) {
    if (arg0->vfDC() == 0) {
        arg0->vfC0(0x1A1, 0);
    } else {
        Match_SetMenuSide(0);
        arg0->vfC0(0x135, 2);
    }
    return 1;
}
#pragma cplusplus reset

/* Makes the screen to change the pitcher in a Success match. */
void *SuccessPitcherMenu_New(void *arg0) {
    void *p = Memory_New(0x31B0);
    if (p != NULL) {
        p = SuccessPitcherMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the pitcher screen of a Success match. */
void* SuccessPitcherMenu_Create(void* arg0) {
    void* table;
    void* result = arg0;
    PitcherMenu_Create(result);
    table = (u8 *)lbl_1_data_53858;
    *(void**)result = table;
    return result;
}

extern void PitcherMenu_Destroy(void*, int);
/* Destroys the pitcher screen of a Success match. */
void* SuccessPitcherMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        PitcherMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_1FA404(u8 *arg0, u8 arg1);
void PitcherMenu_Init(void *);
u8 *PitcherMenu_GetOptionFlags(void *);
#pragma dont_inline on
void fn_1_1FA3C8(void *arg0) {
    PitcherMenu_Init(arg0);
    fn_1_1FA404(PitcherMenu_GetOptionFlags(arg0), 0);
}
#pragma dont_inline reset

void fn_1_1FA404(u8 *arg0, u8 arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Goes to the order or the fielders screen when a tab is chosen. */
extern "C" s32 SuccessPitcherMenu_ChangePage(Obj1F73C8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x135, 2);
        break;
    case 1:
        arg0->vfC0(0x136, 2);
        break;
    case 2:
        return 0;
    }
    return 1;
}
/* Goes back to the order screen. */
extern "C" s32 SuccessPitcherMenu_GoBack(Obj1F73C8 *arg0) {
    arg0->vfC0(0x135, 2);
    return 1;
}
#pragma cplusplus reset

extern void *Memory_NewInHeap(s32, s32);
Unk8003E330 *SuccessPasswordInput_Create(Unk8003E330 *);
/* Makes the screen to type a player's password inside Success. */
u8 *SuccessPasswordInput_New(void *arg0) {
    u8 *p = Memory_NewInHeap(0x258E0, 1);
    if (p != 0) {
        p = (u8 *)SuccessPasswordInput_Create((Unk8003E330 *)p);
    }
    if (p == 0) {
        return 0;
    }
    p[0x258D3] = 0;
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_53858[];
extern void PitcherMenu_Create(void*);

extern void *lbl_1_data_53960[];
extern void PasswordPlayersMenu_Create(void*);
/* Prepares the screen to type a player's password inside Success. */
Unk8003E330* SuccessPasswordInput_Create(Unk8003E330* arg0) {
    PasswordPlayersMenu_Create(arg0);
    ((Unk8003E330*)arg0)->unk0 = &((u8 *)lbl_1_data_53960)[0];
    return arg0;
}

extern void Screen_SetState(void *, int);
void fn_1_1FA580(void *arg0) {
    Screen_SetState(arg0, 2);
}

void fn_1_1FA588(void) {
}

extern void PasswordPlayersMenu_Destroy(void*, int);
#pragma dont_inline on
/* Destroys the password screen of Success. */
void* SuccessPasswordInput_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        PasswordPlayersMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Opens the page with all the abilities of the player. */
void *SuccessAbilityList_Open(void *arg0, void *arg1) {
    void *obj;
    if (gSuccessAbilityList[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x24C);
    if (obj != 0) {
        obj = SuccessAbilityList_Create(obj, arg1);
    }
    gSuccessAbilityList[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessAbilityList[0];
}

void* SuccessAbilityList_Get(void);
extern void* gSuccessAbilityList[];
/* Gives the page of abilities if it is open. */
void* SuccessAbilityList_Get(void) { return gSuccessAbilityList[0]; }

/* Prepares the page of abilities. */
void *SuccessAbilityList_Create(void *arg0, void *arg1) {
    SuccessBlinkWindow_Create(arg0);
    *(void **)((u8 *)arg0 + 0xEC) = arg1;
    *(void **)arg0 = ((u8 *)lbl_1_data_53A78);
    SuccessAbilityList_Init(arg0);
    ((struct Unk21E318 *)arg0)->vf1C(1);
    return arg0;
}

extern void SuccessBlinkWindow_Destroy(void*, int);
/* Destroys the page of abilities. */
void* SuccessAbilityList_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessAbilityList[0] = 0;
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_1FA74C(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

extern s32 SuccessDataMenu_Get(void);
extern s32 SuccessDataMenu_IsEntryDone(void);
extern u32 SuccessAssessmentPage_Slide(void*, int);
extern void SuccessAssessmentPage_Build(void *);
extern void SuccessAbilityList_Build(void *);
extern u32 SuccessAbilityList_Slide(void *, int);
extern s32 SuccessAbilityList_ReadButtons(u8 *);
extern void SuccessAbilityList_UpdateDescription(void *);
extern void SuccessAbilityList_UpdateSwitchHitter(void *);
extern void SuccessAbilityList_Init(void *);
extern void *lbl_1_data_53A78[];
extern void *SuccessAbilityList_Create(void *, void *);
s32 SuccessAbilityList_StartEntry(void *);
int SuccessAbilityList_WaitEntry(void *);
s32 SuccessAbilityList_UpdateUse(void *);
int SuccessAbilityList_WaitExit(void *);
int SuccessAbilityList_Finish(void *);
#pragma cplusplus on
class V1FA7A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
/* Runs the page of abilities through its steps. */
extern "C" void SuccessAbilityList_Update(void *arg0) {
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
    case 1:
        if ((u32)SuccessAbilityList_StartEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessAbilityList_WaitEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessAbilityList_UpdateUse(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessAbilityList_WaitExit(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessAbilityList_Finish(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

/* Builds the page of abilities and starts sliding it in. */
s32 SuccessAbilityList_StartEntry(void *arg0) {
    if (SuccessDataMenu_Get() != 0) {
        if (SuccessDataMenu_IsEntryDone() == 0) {
            return 0;
        }
    }
    SuccessAbilityList_Build(arg0);
    SuccessAbilityList_Slide(arg0, 1);
    return 1;
}

extern u32 SuccessAbilityList_Slide(void*, int);
/* Waits until the page of abilities has finished sliding in. */
int SuccessAbilityList_WaitEntry(void* arg0) {
    return SuccessAbilityList_Slide(arg0, 0) == 0;
}

/* One frame of use of the page of abilities. */
s32 SuccessAbilityList_UpdateUse(void *arg0) {
    if (*(u8 *)((u8 *)arg0 + 0x23A) != 0 || SuccessAbilityList_ReadButtons(arg0) != 0) {
        SuccessAbilityList_Slide(arg0, -1);
        return 1;
    }
    SuccessAbilityList_UpdateDescription(arg0);
    SuccessAbilityList_UpdateSwitchHitter(arg0);
    return 0;
}

/* Waits until the page of abilities has finished sliding out. */
int SuccessAbilityList_WaitExit(void* arg0) {
    return SuccessAbilityList_Slide(arg0, 0) == 0;
}

extern void fn_800224D4(void*, int);
/* Ends the task of the page of abilities. */
int SuccessAbilityList_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
    return 1;
}

extern void SuccessAbilityList_DestroyParts(void *);
/* Frees what the page of abilities made. */
void SuccessAbilityList_Release(void *arg0) {
    extern void* gSuccessAbilityList[];
    extern void SuccessAbilityList_DestroyParts(void *);
    SuccessAbilityList_DestroyParts(arg0);
    gSuccessAbilityList[0] = 0;
}

#pragma cplusplus on
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsPreviousTabPressed(int);
extern "C" int Input_IsNextTabPressed(int);
extern "C" s32 fn_1_1FAE04(void);
/* Reads the buttons on the page of abilities. */
extern "C" s32 SuccessAbilityList_ReadButtons(u8 *p) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
    };
    if (Input_IsAcceptPressed(0) != 0) {
        return ((s32 (*)(s32))fn_1_1FAE04)((s32)(p));
    }
    if (Input_IsNextTabPressed(0) != 0) {
        if (p[0x23B] != 0) {
            (p + *(s8 *)(p + 0xF4))[0x1E4] = p[0x3C];
        }
        p[0xF4]++;
        if (*(s8 *)(p + 0xF4) >= 4) {
            p[0xF4] = 0;
        }
        SuccessAbilityList_ShowPage(p);
        Sound_Post(0x1004);
        ((V *)p)->v24();
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        if (p[0x23B] != 0) {
            (p + *(s8 *)(p + 0xF4))[0x1E4] = p[0x3C];
        }
        p[0xF4]--;
        if (*(s8 *)(p + 0xF4) < 0) {
            p[0xF4] = 3;
        }
        SuccessAbilityList_ShowPage(p);
        Sound_Post(0x1004);
        ((V *)p)->v24();
    } else if (Input_IsUpPressed(0) != 0) {
        SuccessAbilityList_MoveCursor(p, 3);
    } else if (Input_IsDownPressed(0) != 0) {
        SuccessAbilityList_MoveCursor(p, 4);
    } else if (Input_IsRightPressed(0) != 0) {
        SuccessAbilityList_MoveCursor(p, 1);
    } else if (Input_IsLeftPressed(0) != 0) {
        SuccessAbilityList_MoveCursor(p, 2);
    }
    return 0;
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 SuccessDataMenu_SetActive(...);
extern "C" s32 SuccessAbilityList_MoveOnOther(...);
extern "C" s32 SuccessAbilityList_MoveOnFielding(...);
extern "C" s32 SuccessAbilityList_MoveOnBatting(...);
extern "C" s32 SuccessAbilityList_MoveOnPitching(...);
#pragma cplusplus on
/* Moves the cursor over the ability plates, or gives it back to the tabs above. */
extern "C" void SuccessAbilityList_MoveCursor(void *arg0, s32 dir) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0;
    };
    typedef struct { u8 a[0x3C]; s8 x3C; u8 b[0xB7]; s8 xF4; u8 c[0xEF]; s8 x1E4[4]; struct { u8 a, b; } x1E8[40]; s8 x238; u8 d[2]; u8 x23B; } S;
    S *p;
    s8 pos;
    u8 cur;
    s32 old;
    s32 n;
    s32 r;
    s8 sel;
    void *o;
    p = (S *)arg0;
    if (p->x23B == 0 && dir != 0) {
        return;
    }
    if (p->x23B > 1) {
        p->x23B--;
        return;
    }
    cur = p->x3C;
    old = (s8)cur;
    switch (p->xF4) {
    case 0: n = 0x20; break;
    case 1: n = 0x1A; break;
    case 2: n = 0x17; break;
    case 3: n = 0x1E; break;
    }
    if (p->x238 == 0) {
        return;
    }
    if (dir == 0) {
        p->x3C = 0;
        return;
    }
    if (p->x238 == 1) {
        for (p->x3C = 0; (pos = p->x3C) < n; p->x3C++) {
            if (p->x1E8[pos].a != 0) {
                break;
            }
            
        }
        if (pos >= n) {
            p->x3C = 0;
        }
        cur = p->x3C;
        if (old != (s8)cur) return;
    }
    {
        sel = (s8)cur;
        r = 1;
        switch (p->xF4) {
        case 0: r = ((s32 (*)(void *, s32))SuccessAbilityList_MoveOnPitching)(p, dir); break;
        case 1: r = ((s32 (*)(void *, s32))SuccessAbilityList_MoveOnBatting)(p, dir); break;
        case 2: r = ((s32 (*)(void *, s32))SuccessAbilityList_MoveOnFielding)(p, dir); break;
        case 3: r = ((s32 (*)(void *, s32))SuccessAbilityList_MoveOnOther)(p, dir); break;
        }
        if (r == 0) {
            o = ((void *(*)(void))SuccessDataMenu_Get)();
            if (o != 0) {
                ((void (*)(void *, s32))SuccessDataMenu_SetActive)(o, 1);
            }
            p->x1E4[p->xF4] = sel;
            p->x23B = 0;
            ((V *)p)->v24();
            Sound_Post(0x1000);
        } else if (old != p->x3C) {
            Sound_Post(0x1000);
            ((V *)p)->v24();
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset


s32 fn_1_1FAE04(void) { return 0; }

#pragma cplusplus on
/* Gives the cursor to the page, takes it away, or closes the page. */
extern "C" s32 SuccessAbilityList_SetFocus(V1FAE0C *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->f23B = 0;
        arg0->vf24();
    } else if (arg1 == 1) {
        if (arg0->f238 == 0) {
            return 0;
        }
        SuccessAbilityList_MoveCursor(arg0, 0);
        arg0->f23B = 2;
        arg0->f244 = 0;
        arg0->vf24();
    } else if (arg1 == 2) {
        arg0->f23A = 1;
    }
    return 1;
}
#pragma cplusplus reset
/* Tells whether the page of abilities has finished coming in. */
s32 SuccessAbilityList_IsReady(u8 *arg0) {
    return *(s8 *)(arg0 + 0x35) >= 3;
}

/* Opens the panel at the bottom with vitality, money, motivation and abilities. */
void *SuccessStatusPanel_Open(void *arg0) {
    extern void *Memory_NewInHeap(s32, s32);
    extern void Task_Start(void *, void *, s32);
    extern void *SuccessStatusPanel_Create(void *);
    extern void *gSuccessStatusPanel[];
    if (gSuccessStatusPanel[0] != 0) {
        return 0;
    }
    {
        void *p = Memory_NewInHeap(0x1EC, 1);
        if (p != 0) {
            p = SuccessStatusPanel_Create(p);
        }
        gSuccessStatusPanel[0] = p;
        if (p != 0) {
            Task_Start(p, arg0, -1);
        }
    }
    return gSuccessStatusPanel[0];
}

void* SuccessStatusPanel_Get(void);
extern void* gSuccessStatusPanel[];
#pragma dont_inline on
/* Gives the status panel if it is open. */
void* SuccessStatusPanel_Get(void) { return gSuccessStatusPanel[0]; }

/* Prepares the status panel. */
void *SuccessStatusPanel_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_53AD0);
    *(void **)((u8 *)arg0 + 0x38) = SuccessStage_Get();
    *((u8 *)arg0 + 0x3C) = 0;
    SuccessStatusPanel_Build(arg0);
    return arg0;
}

#pragma dont_inline reset

/* Destroys the status panel. */
void* SuccessStatusPanel_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessStatusPanel[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Notes that the condition face of the panel is gone. */
void SuccessStatusPanel_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == *(void **)((u8 *)arg0 + 0x84)) {
            *(void **)((u8 *)arg0 + 0x84) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* One frame of the status panel: buttons, vitality, money, colours and movement. */
void SuccessStatusPanel_Update(void *arg0) {
    extern void SuccessStatusPanel_ReadButtons(void *);
    extern void SuccessStatusPanel_UpdateMoney(S1FC624 *);
    extern void SuccessStatusPanel_UpdateVitality(void *);
    extern void SuccessStatusPanel_UpdatePitchColors(void *);
    extern void SuccessStatusPanel_UpdateMove(void *);
    if (M2C_FIELD(arg0, s8 *, 0x3C)) {
        SuccessStatusPanel_ReadButtons(arg0);
        SuccessStatusPanel_UpdateVitality(arg0);
        SuccessStatusPanel_UpdateMoney(arg0);
        SuccessStatusPanel_UpdatePitchColors(arg0);
        SuccessStatusPanel_UpdateMove(arg0);
    }
}

extern void SuccessStatusPanel_DestroyParts(void *);
/* Frees what the status panel made. */
void SuccessStatusPanel_Release(void *arg0) {
    extern void* gSuccessStatusPanel[];
    extern void SuccessStatusPanel_DestroyParts(void *);
    SuccessStatusPanel_DestroyParts(arg0);
    gSuccessStatusPanel[0] = 0;
}

/* Changes between pitching and batting abilities with the minus button. */
void SuccessStatusPanel_ReadButtons(void *arg0) {
    extern s32 SuccessStatusPanel_CanFlip(void *);
    extern void SuccessStatusPanel_DrawAbilities(void *);
    extern void Sound_Post(int);
    extern s32 Input_IsHeld(s32, s32);
    extern u8 *gGameState[];
    s8 v = *(s8 *)((u8 *)arg0 + 0x3D);
    if (v != 0) {
        *(u8 *)((u8 *)arg0 + 0x3D) = v - 1;
    } else if (*(s32 *)((u8 *)arg0 + 0x40) >= 3) {
        if (SuccessStatusPanel_CanFlip(arg0) != 0) {
            if (*(s32 *)((u8 *)arg0 + 0x48) == 1) {
                *(s32 *)((u8 *)arg0 + 0x48) = 0;
            } else {
                *(s32 *)((u8 *)arg0 + 0x48) = 1;
            }
            SuccessStatusPanel_DrawAbilities(arg0);
            Sound_Post(0x1004);
        }
    } else if (gGameState[0][0x2B8] == 3) {
        Input_IsHeld(0, 0xB);
    } else {
        Input_IsHeld(0, 0xC);
    }
}

/* Tells whether the panel can change side now. */
s32 SuccessStatusPanel_CanFlip(void *arg0) {
    extern s32 Input_IsMinusPressed(s32);
    extern void *SuccessShop_Get(void);
    extern void *SuccessBoostMenu_Get(void);
    if (Input_IsMinusPressed(0) == 0) {
        return 0;
    }
    if (*(s32 *)((u8 *)arg0 + 0x40) == 0) {
        if (SuccessShop_Get() != 0 || SuccessBoostMenu_Get() != 0) {
            return 0;
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 SuccessState_Create(s32 arg0);

const s32 lbl_1_rodata_18580[2] = { 0, 0 };

extern "C" void PreMatchMenu_Release();
extern "C" void PreMatchMenu_LoadFiles();
extern "C" void PreMatchMenu_Build();
extern "C" void PreMatchMenu_Update();
extern "C" void PreMatchMenu_BuildParts();
extern "C" void PreMatchMenu_BuildButtons();
extern "C" void PreMatchMenu_FillLineups();
extern "C" void PreMatchMenu_PlayCancelSound();
extern "C" void OrderMenu_Release();
extern "C" void OrderMenu_LoadFiles();
extern "C" void OrderMenu_Build();
extern "C" void OrderMenu_Update();
extern "C" void OrderMenu_Refresh();
extern "C" void OrderMenu_BuildParts();
extern "C" void OrderMenu_FillLists();
extern "C" void OrderMenu_DrawCursor();
extern "C" void OrderMenu_IsCpuSide();
extern "C" void OrderMenu_BuildHelp();
extern "C" void PitcherMenu_Release();
extern "C" void PitcherMenu_LoadFiles();
extern "C" void PitcherMenu_Build();
extern "C" void PitcherMenu_Update();
extern "C" void PitcherMenu_Refresh();
extern "C" void PitcherMenu_BuildParts();
extern "C" void PitcherMenu_FillList();
extern "C" void PitcherMenu_DrawCursor();
extern "C" void PitcherMenu_BuildTopButtons();
extern "C" void PitcherMenu_BuildRows();
extern "C" void PitcherMenu_UpdateTopButtons();
extern "C" void PitcherMenu_UpdateList();
extern "C" void PitcherMenu_FillRow();

void *lbl_1_data_53668[62] = {
    0, 0, (void *)SuccessPreMatchMenu_Destroy,
    (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PreMatchMenu_Release, (void *)fn_1_1F9DE4, (void *)Screen_AreFilesReady,
    (void *)PreMatchMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PreMatchMenu_Build, (void *)Screen_UpdateEnter, (void *)PreMatchMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_1F9E48,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)SuccessPreMatchMenu_SelectOption, (void *)fn_1_1F9F68,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    (void *)fn_1_1F9F94, (void *)PreMatchMenu_BuildParts, (void *)PreMatchMenu_BuildButtons,
    (void *)PreMatchMenu_FillLineups, (void *)PreMatchMenu_PlayCancelSound
};

void *lbl_1_data_53760[62] = {
    0, 0, (void *)SuccessOrderMenu_Destroy,
    (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)OrderMenu_Release, (void *)fn_1_1FA0C8, (void *)Screen_AreFilesReady,
    (void *)OrderMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)OrderMenu_Build, (void *)Screen_UpdateEnter, (void *)OrderMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)fn_1_14348, (void *)fn_1_14344, (void *)OrderMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)SuccessOrderMenu_SelectOption, (void *)SuccessOrderMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    (void *)OrderMenu_BuildParts, (void *)OrderMenu_FillLists, (void *)OrderMenu_DrawCursor,
    (void *)OrderMenu_IsCpuSide, (void *)OrderMenu_BuildHelp
};

void *lbl_1_data_53858[66] = {
    0, 0, (void *)SuccessPitcherMenu_Destroy,
    (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitcherMenu_Release, (void *)fn_1_1FA3C8, (void *)Screen_AreFilesReady,
    (void *)PitcherMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PitcherMenu_Build, (void *)Screen_UpdateEnter, (void *)PitcherMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)fn_1_14348, (void *)fn_1_14344, (void *)PitcherMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)SuccessPitcherMenu_ChangePage, (void *)SuccessPitcherMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    (void *)PitcherMenu_BuildParts, (void *)PitcherMenu_FillList, (void *)PitcherMenu_DrawCursor,
    (void *)PitcherMenu_BuildTopButtons, (void *)PitcherMenu_BuildRows, (void *)PitcherMenu_UpdateTopButtons,
    (void *)PitcherMenu_UpdateList, (void *)PitcherMenu_FillRow, 0
};

void *lbl_1_data_53960[70] = {
    0, 0, (void *)SuccessPasswordInput_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_2CDC7C, (void *)PasswordPlayersMenu_Init, (void *)Screen_AreFilesReady,
    (void *)fn_1_1FA580, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PasswordPlayersMenu_BuildStep,
    (void *)Screen_UpdateEnter, (void *)PasswordPlayersMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_2CDDDC, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_2CDDE0, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)fn_1_1FA588,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)PasswordPlayersMenu_SlideListIn, (void *)PasswordPlayersMenu_UpdateList,
    (void *)PasswordPlayersMenu_SlideListOut, (void *)PasswordPlayersMenu_SlideActionsIn,
    (void *)PasswordPlayersMenu_UpdateActions, (void *)PasswordPlayersMenu_SlideActionsOut,
    (void *)PasswordPlayersMenu_SlideAbilityHelpIn, (void *)PasswordPlayersMenu_UpdateAbilityHelp,
    (void *)PasswordPlayersMenu_SlideAbilityHelpOut, (void *)PasswordPlayersMenu_ShowPassword,
    (void *)PasswordPlayersMenu_UpdatePassword, (void *)PasswordPlayersMenu_HidePassword,
    (void *)PasswordPlayersMenu_UpdateDelete, (void *)PasswordPlayersMenu_UpdateLoad,
    (void *)PasswordPlayersMenu_UpdateExit
};
void *lbl_1_data_53A78[22] = {
    0, 0, (void *)SuccessAbilityList_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1FA74C,
    (void *)SuccessAbilityList_Update, (void *)SuccessAbilityList_Release, (void *)SuccessBlinkWindow_SetState,
    (void *)SuccessBlinkWindow_CreateCursor, (void *)SuccessAbilityList_DrawCursor,
    (void *)SuccessBlinkWindow_BlinkCursor, (void *)SuccessBlinkWindow_DestroyCursor,
    (void *)SuccessBlinkWindow_StartSlide, (void *)SuccessBlinkWindow_UpdateSlides,
    (void *)SuccessBlinkWindow_InitBlinks, (void *)SuccessBlinkWindow_SetBlinkGroup,
    (void *)SuccessBlinkWindow_StopBlink, (void *)SuccessBlinkWindow_SetBlinkOn,
    (void *)SuccessBlinkWindow_IsBlinkOn, (void *)SuccessBlinkWindow_StartBlink,
    (void *)SuccessBlinkWindow_UpdateBlinks, 0
};
void *lbl_1_data_53AD0[8] = {
    0, 0, (void *)SuccessStatusPanel_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessStatusPanel_ForgetChild,
    (void *)SuccessStatusPanel_Update, (void *)SuccessStatusPanel_Release, 0
};
void * gSuccessAbilityList[2];
void * gSuccessStatusPanel[2];

s32 gSuccessNameEntry[2];
