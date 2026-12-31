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
extern u8 lbl_1_data_53AD0[32];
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
extern u8 sSquad[];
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
extern u8 lbl_1_data_53A78[];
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
extern void *FormIcon_New(void *, void *);
extern void *PlayerPlate_New(void *, s32);
extern s16 *Layout_GetArea(s32, u32);
extern void Screen_DetachNode(void *);
extern void *SuccessStage_GetScreenLayer(void *);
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
extern u8 lbl_1_data_53668[];
extern const f32 lbl_1_rodata_18580;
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
static u8 s_217968_0[0x1C];
static u8 s_217968_1[0x1C];
static u8 s_217968_2[0x14];
extern u8 lbl_1_data_53858[264];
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

extern u8 lbl_1_data_534D8[320];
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
extern u8 lbl_1_data_53398[];
extern u8 lbl_1_data_53358[];
extern f32 lbl_1_rodata_18550;
extern void Fade_StartUncover(void);
extern void Player_Copy(void *);
extern void Pane_Create(void *);
extern u8 *Text_GetLanguage(void);
extern void SuccessMateRow_Build(void *);

#pragma dont_inline reset

extern void PointsScreen_Destroy(void*, int);

extern void *SuccessPoints_Create(void *);
extern void UpdateTask_Create(void *);
extern u8 lbl_1_data_534B8[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *NameScreen_New(void *);
extern void *Player_GetFirstName(void *);
extern void *Player_GetLastName(void *);
extern void *Player_GetSavedName(void *);
extern s32 gSuccessNameEntry[2];
extern void UpdateTask_Destroy(void*, int);

void NameScreen_SetFirstName(void *, void *);
void NameScreen_SetLastName(void *, void *);
void NameScreen_SetShownName(void *, void *);

extern void FielderMenu_Destroy(void*, int);
#pragma dont_inline on

void *Memory_New(s32);
void Task_Start(void *, void *, s32);
void *SuccessFielderMenu_Create(void *);
void fn_1_1F7344(u8 *, u8);

#pragma cplusplus on

#pragma cplusplus on

extern "C" void __construct_array(void *, s32 (*)(s32), void *(*)(void *, int), u32, u32);

#pragma cplusplus on

extern "C" s32 Player_GetId(...);
extern u8 lbl_1_bss_E858[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern void PreMatchMenu_Destroy(void*, int);

extern void MenuScreen_Refresh(void);
extern s32 fn_1_1CBA60(void);
extern s32 fn_1_1CBA58(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayMusic(void *, s32, s32);

extern void Fade_CoverWith(s32, s32, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

extern void *Scene_GetManager(void);
extern void Scene_ForgetAfter(void *, s32);

extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButton(void *, s32, s32);

Unk8003E330 *SuccessOrderMenu_Create(Unk8003E330 *);

extern u8 lbl_1_data_53760[104];
extern void OrderMenu_Create(void*);

extern void OrderMenu_Destroy(void*, int);

#pragma cplusplus on
extern "C" s32 Match_GetMenuSide(void);
extern "C" void Match_SwitchMenuSide(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" u32 Input_GetControllerType(s32);
extern "C" s32 Match_GetControlMode(void);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void PitcherMenu_Destroy(void*, int);

void fn_1_1FA404(u8 *arg0, u8 arg1);
void PitcherMenu_Init(void *);
u8 *PitcherMenu_GetOptionFlags(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *Memory_NewInHeap(s32, s32);
Unk8003E330 *SuccessPasswordInput_Create(Unk8003E330 *);

extern u8 lbl_1_data_53858[264];
extern void PitcherMenu_Create(void*);

extern u8 lbl_1_data_53960[280];
extern void PasswordPlayersMenu_Create(void*);

extern void Screen_SetState(void *, int);

extern void PasswordPlayersMenu_Destroy(void*, int);
#pragma dont_inline on

void* SuccessAbilityList_Get(void);
extern void* gSuccessAbilityList[];

extern void SuccessBlinkWindow_Destroy(void*, int);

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
extern u8 lbl_1_data_53A78[];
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

#pragma cplusplus reset

extern u32 SuccessAbilityList_Slide(void*, int);

extern void fn_800224D4(void*, int);

extern void SuccessAbilityList_DestroyParts(void *);

#pragma cplusplus on
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsPreviousTabPressed(int);
extern "C" int Input_IsNextTabPressed(int);
extern "C" s32 fn_1_1FAE04(void);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

void* SuccessStatusPanel_Get(void);
extern void* gSuccessStatusPanel[];
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void SuccessStatusPanel_Hide(void *arg0);
extern "C" void SuccessStatusPanel_LoadColors(u8 *arg0);
extern "C" s32 Pane_SetRoot(...);
/* Builds the parts of the status panel. */
extern "C" void SuccessStatusPanel_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x38]; void *x38; u8 b[0x20]; void *x5C; void *x60[3]; void *x6C[3]; void *x78; void *x7C; void *x80; void *x84; void *x88;
        u8 c[0xC]; s8 x98; u8 d[3]; void *x9C[9]; void *xC0[9]; void *xE4[12]; void *x114[12]; u8 e[0x10]; f32 x154[7];
    } S;
    S *p = (S *)arg0;
    s32 i;
    s16 *q;
    if (p->x38 != 0) {
        p->x5C = SuccessStage_GetScreenLayer(p->x38);
    } else {
        p->x5C = *(u8 **)(gMatch + 0x1A0AC) + 0x380;
    }
    for (i = 0; i < 9; i++) {
        p->x9C[i] = 0;
    }
    for (i = 0; i < 9; i++) {
        p->xC0[i] = 0;
    }
    for (i = 0; i < 12; i++) {
        p->xE4[i] = 0;
    }
    for (i = 0; i < 12; i++) {
        p->x114[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        p->x60[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        p->x6C[i] = 0;
    }
    p->x78 = 0;
    p->x7C = 0;
    p->x80 = 0;
    p->x84 = 0;
    p->x88 = 0;
    p->x6C[0] = Picture_AddEmpty(p->x5C);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x6C[0]), (s32)(1));
    for (i = 0; i < 9; i++) {
        p->xC0[i] = Picture_AddEmpty(p->x5C);
    }
    for (i = 0; i < 12; i++) {
        p->x114[i] = Picture_AddEmpty(p->x5C);
    }
    for (i = 1; i < 3; i++) {
        p->x6C[i] = Picture_AddEmpty(p->x5C);
    }
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x6C[1]), (s32)(1));
    p->x98 = -0x80;
    Screen_DetachNode(p->x6C[2]);
    Screen_AttachNode(p->x6C[2], (s32)p->x6C[1]);
    p->x78 = Picture_AddEmpty(p->x6C[1]);
    Picture_Load(p->x78, 0x109B, lbl_1_data_53AF0[21]);
    Pane_SetPosXY(p->x78, 64.0f, 357.0f);
    ((V *)p->x78)->v10(0);
    p->x7C = Picture_AddEmpty(p->x6C[1]);
    q = Layout_GetArea(0x109B, 0x400254EC);
    Picture_SetClipSides(p->x7C, q[0] + 8, -1, -1, -1);
    Picture_Load(p->x7C, 0x109B, lbl_1_data_53AF0[20]);
    Pane_SetPosXY(p->x7C, 64.0f, 357.0f);
    p->x80 = PlayerPlate_New(p->x6C[1], 1);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x80), (s32)(0));
    p->x84 = FormIcon_New(p->x5C, p);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x84), (s32)(0));
    p->x88 = FormIcon_New(p->x6C[0], p);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x88), (s32)(0));
    SuccessStatusPanel_LoadColors((u8 *)p);
    for (i = 0; i < 7; i++) {
        p->x154[i] = 3.1415927f * ((f32)i / 7.0f);
    }
    SuccessStatusPanel_Hide(p);
}
#pragma cplusplus reset


extern void SuccessStatusPanel_DestroyParts(void *);

#pragma cplusplus on
extern "C" s32 SuccessState_Create(s32 arg0);

/* Deletes the parts of the status panel. */
extern "C" void SuccessStatusPanel_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x60]; V *x60[3]; V *x6C[3]; V *x78, *x7C, *x80, *x84, *x88; u8 b[0x10]; V *x9C[9]; V *xC0[9]; V *xE4[12]; V *x114[12]; } S;
    s32 i;
    S *p = (S *)arg0;
    if (p->x88 != 0) {
        V *o = p->x88;
        if (o != 0) {
            o->v08(1);
        }
        p->x88 = 0;
    }
    if (p->x84 != 0) {
        V *o = p->x84;
        if (o != 0) {
            o->v08(1);
        }
        p->x84 = 0;
    }
    if (p->x80 != 0) {
        V *o = p->x80;
        if (o != 0) {
            o->v08(1);
        }
        p->x80 = 0;
    }
    if (p->x7C != 0) {
        V *o = p->x7C;
        if (o != 0) {
            o->v08(1);
        }
        p->x7C = 0;
    }
    if (p->x78 != 0) {
        V *o = p->x78;
        if (o != 0) {
            o->v08(1);
        }
        p->x78 = 0;
    }
    for (i = 0; i < 3; i++) {
        if (p->x6C[i] != 0) {
            V *o = p->x6C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x6C[i] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (p->x60[i] != 0) {
            V *o = p->x60[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x60[i] = 0;
        }
    }
    for (i = 0; i < 12; i++) {
        if (p->x114[i] != 0) {
            V *o = p->x114[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x114[i] = 0;
        }
    }
    for (i = 0; i < 12; i++) {
        if (p->xE4[i] != 0) {
            V *o = p->xE4[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xE4[i] = 0;
        }
    }
    for (i = 0; i < 9; i++) {
        if (p->xC0[i] != 0) {
            V *o = p->xC0[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xC0[i] = 0;
        }
    }
    for (i = 0; i < 9; i++) {
        if (p->x9C[i] != 0) {
            V *o = p->x9C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x9C[i] = 0;
        }
    }
}
#pragma cplusplus reset

extern void Pane_SetY(void *, f32);
extern u8 Player_GetMainPosition(void *);
/* Places the panel up or down. */
void SuccessStatusPanel_SetHeight(u8 *arg0, s32 arg1) {
    void *obj = *(void **)(arg0 + 0x5C);
    s32 v;
    if (obj != NULL) {
        v = *(s16 *)(arg0 + 0x56) + arg1;
        Pane_SetY(obj, (f32)v);
        if (*(s8 *)(arg0 + 0x54) == 0 && v > 0x40) {
            v = 0x40;
        }
        arg0[0x98] = v;
        Pane_SetY(*(void **)(arg0 + 0x70), (f32)v);
    }
}

#pragma cplusplus on
extern "C" void SuccessStatusPanel_Refresh(void *);
extern "C" void SuccessStatusPanel_SnapValues(void *);
/* Shows the panel with the values of the moment. */
extern "C" void SuccessStatusPanel_Show(u8 *arg0) {
    Unk1FEB54 *obj = *(Unk1FEB54 **)(arg0 + 0x5C);
    if (obj != NULL) {
        obj->vf10(1);
        if (*(s16 *)(arg0 + 0x56) != 0 && ((lbl_1_bss_BA58[0x138] >> 7) & 1)) {
            arg0[0x54] = 1;
        } else {
            arg0[0x54] = 0;
        }
        SuccessStatusPanel_Refresh(arg0);
        SuccessStatusPanel_SnapValues(arg0);
    }
}
#pragma cplusplus reset

/* Makes the panel go down and close. */
void SuccessStatusPanel_Close(u8 *arg0) {
    *(s8 *)(arg0 + 0x54) = -2;
}

#pragma push
#pragma dont_inline on
/* Raises or lowers the panel. */
void SuccessStatusPanel_UpdateMove(void * p_) {
    void SuccessStatusPanel_Hide(void *arg0);
    u8 * p = (u8 *)p_;
    if ((s8)p[0x54] == 0) {
        SuccessStatusPanel_UpdateAutoHide(p);
        if ((s8)p[0x99] != 0) {
            p[0x99] -= 8;
            if ((s8)p[0x99] < 8) {
                p[0x99] = 0;
            }
            Pane_SetY(*(void **)(p + 0x6C), (f32)(s8)p[0x99]);
        }
        return;
    }
    if ((s8)p[0x54] == 1) {
        *(s16 *)(p + 0x56) -= 14;
        if (*(s16 *)(p + 0x56) <= 0) {
            *(s16 *)(p + 0x56) = 0;
            p[0x54] = 0;
            *(s16 *)(p + 0x5A) = 0;
        }
        if ((s8)p[0x99] != 0) {
            p[0x99] -= 8;
            if ((s8)p[0x99] < 8) {
                p[0x99] = 0;
            }
            Pane_SetY(*(void **)(p + 0x6C), (f32)(s8)p[0x99]);
        }
    } else {
        if ((s8)p[0x99] < 0x40) {
            p[0x99] += 8;
            if ((s8)p[0x99] > 0x40) {
                p[0x99] = 0x40;
            }
            Pane_SetY(*(void **)(p + 0x6C), (f32)(s8)p[0x99]);
        }
        *(s16 *)(p + 0x56) += 14;
        if (*(s16 *)(p + 0x56) >= 0x80) {
            *(s16 *)(p + 0x56) = 0x80;
            if ((s8)p[0x54] == -2) {
                fn_800224D4(p, 1);
            } else {
                SuccessStatusPanel_Hide(p);
            }
            p[0x54] = 0;
            *(s16 *)(p + 0x5A) = 0;
            return;
        }
    }
    SuccessStatusPanel_SetHeight(p, 0);
}
#pragma pop
#pragma cplusplus on
extern "C" s32 Input_IsHeld(s32, s32);
/* Hides or shows the panel by itself when nothing is pressed for five seconds. */
extern "C" void SuccessStatusPanel_UpdateAutoHide(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a : 1, b : 7; } B8;
    typedef struct { u8 a[0x38]; void *x38; u8 b[0x18]; u8 x54; u8 c; s16 x56; s8 x58; u8 d; s16 x5A; V *x5C; u8 e[0x39]; u8 x99; } S;
    s32 on = 0;
    s32 i;
    s32 t;
    s32 chg;
    void *o;
    S *p = (S *)arg0;
    o = SuccessMain_Get();
    if (o != 0) {
        t = SuccessMain_GetMenuKind(o);
        if (t == 1 || t == 3) {
            on = 1;
        }
    }
    if (on != 0) {
        if (p->x5A < 300) {
            p->x5A++;
        }
        i = 0;
        do {
            if (Input_IsHeld(0, i++) != 0) {
                p->x5A = 0;
                break;
            }
        } while (i < 17);
    } else {
        p->x5A = 0;
        p->x58 = 1;
    }
    if (on != 0) {
        if (((B8 *)&lbl_1_bss_BA58[0x138])->a) {
            if (p->x5A >= 300) {
                p->x58 = -1;
            } else {
                p->x58 = 1;
            }
        } else if (Input_IsHeld(0, 12) != 0) {
            p->x58 = 1;
        } else if (p->x5A >= 300) {
            p->x58 = 1;
        } else if (p->x56 < 0x80) {
            p->x58 = -1;
        }
    }
    chg = 0;
    if (p->x58 == 1 && p->x56 != 0) {
        p->x56 -= 14;
        if (p->x56 <= 0) {
            p->x56 = 0;
        }
        chg = 1;
    } else if (p->x58 == -1 && p->x56 < 0x80) {
        p->x56 += 14;
        if (p->x56 >= 0x80) {
            p->x56 = 0x80;
        }
        chg = 1;
    }
    if (chg != 0) {
        ((s32 (*)(s32, s32))SuccessStatusPanel_SetHeight)((s32)(p), (s32)(0));
        SuccessDate_SetHeight(p->x38, 0, p->x56);
    }
}
#pragma cplusplus reset


/* Chooses the side of the abilities by the position of the player. */
void SuccessStatusPanel_ResetSide(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, u8 *, 0x4C) = 0;
    M2C_FIELD(arg0, u8 *, 0x3D) = 7;
}

#pragma dont_inline on
#pragma cplusplus on
#pragma cplusplus on
/* Leaves the panel hidden below at once. */
extern "C" void SuccessStatusPanel_Hide(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x38]; void *x38; u8 b[0x18]; u8 x54; u8 c; s16 x56; s8 x58; u8 d; s16 x5A; V *x5C; u8 e[0x39]; u8 x99; } S;
    S *p = (S *)arg0;
    if (p->x5C != 0) {
        p->x5C->v10(0);
        p->x54 = 0;
        p->x56 = 0x80;
        p->x99 = 0x40;
        ((s32 (*)(s32, s32))SuccessStatusPanel_SetHeight)((s32)(p), (s32)(0));
        p->x58 = -1;
        p->x5A = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
/* Shows the panel in place at once. */
extern "C" void SuccessStatusPanel_ShowAtOnce(u8 *arg0) {
    Unk1FEB54 *obj = *(Unk1FEB54 **)(arg0 + 0x5C);
    if (obj != NULL) {
        obj->vf10(1);
        arg0[0x54] = 0;
        *(s16 *)(arg0 + 0x56) = 0;
        arg0[0x99] = 0x40;
        SuccessStatusPanel_SetHeight(arg0, 0);
        SuccessStatusPanel_Refresh(arg0);
        SuccessStatusPanel_SnapValues(arg0);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
struct S1FC120Obj {
    virtual ~S1FC120Obj();
};
extern "C" void SuccessStatusPanel_DrawPicture(u8 *, s32, s32, s16, s16);
extern "C" void SuccessStatusPanel_DrawLabels(u8 *);
extern "C" void SuccessStatusPanel_DrawName(void *);
extern "C" void SuccessStatusPanel_DrawCondition(void *);
extern "C" s32 Text_CountLetters(const u16 *);
extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);
#pragma cplusplus reset

void SuccessStatusPanel_DrawAbilities(void *);
void SuccessStatusPanel_ResetSide(void *);
void SuccessStatusPanel_RefreshState(void *);
#pragma dont_inline on
/* Draws the panel again with the current values. */
void SuccessStatusPanel_Refresh(void *arg0) {
    SuccessStatusPanel_ResetSide(arg0);
    SuccessStatusPanel_DrawAbilities(arg0);
    SuccessStatusPanel_RefreshState(arg0);
}

/* Tells the panel which side to show: own choice, batting, pitching or both by the button. */
void SuccessStatusPanel_SetView(void *arg0, s32 arg1) {
    SuccessStatusPanel_ResetSide(arg0);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = arg1;
        if (arg1 >= 3) {
            if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
                M2C_FIELD(arg0, s32 *, 0x48) = 0;
            } else {
                M2C_FIELD(arg0, s32 *, 0x48) = 1;
            }
        }
    }
    SuccessStatusPanel_DrawAbilities(arg0);
    SuccessStatusPanel_RefreshState(arg0);
}

#pragma cplusplus on
/* Takes vitality and money of the player and draws name, face and frame. */
extern "C" void SuccessStatusPanel_RefreshState(void *arg) {
    u8 *arg0 = (u8 *)arg;
    arg0[0x3C] = 1;
    arg0[0x94] = *(s16 *)(lbl_1_bss_BA58 + 0xE8);
    *(s32 *)(arg0 + 0x8C) = *(s32 *)(lbl_1_bss_BA58 + 0x2C50);
    SuccessStatusPanel_DrawLabels(arg0);

    S1FC120Obj *obj = *(S1FC120Obj **)(arg0 + 0x60);
    if (obj != 0) {
        delete obj;
        *(S1FC120Obj **)(arg0 + 0x60) = 0;
    }
    *(s32 *)(arg0 + 0x60) = SurfBuilder_Create(0x40);
    SuccessStatusPanel_DrawPicture(arg0, 0, 0x13, 0x112, 0x180);
    Picture_SetData(*(s32 *)(arg0 + 0x6C), SurfBuilder_Build(*(s32 *)(arg0 + 0x60), 1));
    Pane_SetY(*(void **)(arg0 + 0x6C), (f32)(s8)arg0[0x99]);
    SuccessStatusPanel_DrawName(arg0);
    SuccessStatusPanel_DrawCondition(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Draws the fixed labels of the panel. */
extern "C" void SuccessStatusPanel_DrawLabels(u8 *arg0) {
    S1FC120Obj *obj = *(S1FC120Obj **)(arg0 + 0x64);
    s32 i;

    if (obj != 0) {
        delete obj;
        *(S1FC120Obj **)(arg0 + 0x64) = 0;
    }
    *(s32 *)(arg0 + 0x64) = SurfBuilder_Create(0x40);
    for (i = 0; i < 5; i++) {
        SuccessStatusPanel_DrawPicture(arg0, 1, i + 0xE, 8, 0x140);
    }
    Picture_SetData(*(s32 *)(arg0 + 0x70), SurfBuilder_Build(*(s32 *)(arg0 + 0x64), 1));
    Pane_SetY(*(void **)(arg0 + 0x70), (f32)(s8)arg0[0x98]);
}

#pragma cplusplus on
/* Draws the name of the player with the colour of his positions. */
void SuccessStatusPanel_DrawName(void * p_) {
    extern const u32 lbl_1_rodata_185A4[];
    extern const f32 lbl_1_rodata_185A0[];
    s32 PlayerPlate_ChooseBack();
    u8 Player_GetAptitude(u8 *, s32);
    u8 * p = (u8 *)p_;
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0;
        virtual void v44() = 0; virtual void v48() = 0; virtual void v4C(s32, s32, s32) = 0;
    };
    if (*(V **)(p + 0x80) != 0) {
        s32 v1;
        s32 v2;
        s32 v3;
        s32 v4;
        s32 v5;
        s32 v6;
        s32 v7;
        s32 v8;
        s32 v9;
        s32 sex;
        s32 name = ((s32 (*)(void *))Player_GetSavedName)(lbl_1_bss_BA58);
        v9 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 9);
        v8 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 8);
        v7 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 7);
        v6 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 6);
        v5 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 5);
        v4 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 4);
        v3 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 3);
        v2 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 2);
        v1 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 1);
        sex = ((s32 (*)(void *))Player_GetMainPosition)(lbl_1_bss_BA58);
        (*(V **)(p + 0x80))->v4C(name, ((s32 (*)(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8))PlayerPlate_ChooseBack)(sex, v1, v2, v3, v4, v5, v6, v7, v8, v9), 6);
        Pane_SetPosXY(*(V **)(p + 0x80), *(f32 *)((u8 *)lbl_1_rodata_185A0), *(f32 *)((u8 *)lbl_1_rodata_185A4));
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Draws the face that shows the player's condition. */
void SuccessStatusPanel_DrawCondition(void *arg0) {
    const f32 *coords;
    s32 mode;
    void *first;

    coords = lbl_1_rodata_18588;
    first = *(void **)((u8 *)arg0 + 0x84);
    if (first != 0) {
        switch (lbl_1_bss_BA58[0xe6]) {
        case 0:
            mode = 0;
            break;
        case 1:
            mode = 1;
            break;
        default:
            mode = 2;
            break;
        case 3:
            mode = 3;
            break;
        case 4:
            mode = 4;
            break;
        }
        FormIcon_SetPicture(first, mode);
        Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x84), coords[8], coords[9]);
        FormIcon_SetPicture(*(void **)((u8 *)arg0 + 0x88), mode);
        Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x88), coords[10], coords[11]);
    }
}

/* Sets the bar and the money to their final values without counting. */
void SuccessStatusPanel_SnapValues(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x97) = 0;
    M2C_FIELD(arg0, u8 *, 0x96) = 0;
    M2C_FIELD(arg0, u8 *, 0x94) = *(s16 *)(lbl_1_bss_BA58 + 0xE8);
    M2C_FIELD(arg0, u8 *, 0x95) = *(s16 *)(lbl_1_bss_BA58 + 0xE8);
    SuccessStatusPanel_ShowVitalityWarning(arg0);
    M2C_FIELD(arg0, s32 *, 0x8C) = *(s32 *)(lbl_1_bss_BA58 + 0x2C50);
    M2C_FIELD(arg0, s32 *, 0x90) = *(s32 *)(lbl_1_bss_BA58 + 0x2C50);
    SuccessStatusPanel_DrawMoney(arg0);
}
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Draws the money of the player with its comma. */
extern "C" void SuccessStatusPanel_DrawMoney(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x68]; V *x68; u8 b[8]; void *x74; u8 c[0x18]; s32 x90; } S;
    s32 i;
    s32 n;
    s32 x;
    s32 neg;
    if (((S *)arg0)->x68 != 0) {
        V *o = ((S *)arg0)->x68;
        if (o != 0) {
            o->v08(1);
        }
        ((S *)arg0)->x68 = 0;
    }
    ((S *)arg0)->x68 = (V *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessStatusPanel_DrawPicture)((s32)(arg0), (s32)(2), (s32)(0xB), (s32)(0xA2), (s32)(0x145));
    n = ((S *)arg0)->x90;
    if (n < 0) {
        n = -n;
    }
    neg = 0;
    if (n > 999999) {
        n = 999999;
    }
    x = 0xF8;
    for (i = 0; i < 7; i++) {
        if (i == 3 && n >= 1) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessStatusPanel_DrawPicture)((s32)(arg0), (s32)(2), (s32)(10), (s32)(x + 3), (s32)(0x145));
            x -= 6;
        } else if (i == 0 || n != 0) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessStatusPanel_DrawPicture)((s32)(arg0), (s32)(2), (s32)(n % 10), (s32)(x), (s32)(0x145));
            x -= 13;
            n /= 10;
        } else if (neg == 0 && ((S *)arg0)->x90 < 0) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessStatusPanel_DrawPicture)((s32)(arg0), (s32)(2), (s32)(12), (s32)(x + 2), (s32)(0x145));
            neg = 1;
        }
    }
    Picture_SetData((s32)((S *)arg0)->x74, SurfBuilder_Build((s32)((S *)arg0)->x68, 1));
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


/* Makes the money count up or down to its new value. */
void SuccessStatusPanel_UpdateMoney(S1FC624 *arg0) {
    if (arg0->cur < arg0->target) {
        arg0->cur += 5;
        if (arg0->cur > arg0->target) {
            arg0->cur = arg0->target;
        }
    } else if (arg0->cur > arg0->target) {
        arg0->cur -= 5;
        if (arg0->cur < arg0->target) {
            arg0->cur = arg0->target;
        }
    } else {
        return;
    }
    SuccessStatusPanel_DrawMoney(arg0);
}


#pragma cplusplus on
/* Makes the vitality bar grow or shrink, and blink when it is low. */
extern "C" void SuccessStatusPanel_UpdateVitality(void *arg0) {
    S1FC75C *state = (S1FC75C *)arg0;
    s8 target = state->targetVolume;
    s32 changed = 0;
    s8 volume = state->volume;

    if (volume < target) {
        state->volume = volume + 1;
        if (state->volume > target) {
            state->volume = target;
        }
        changed = 1;
    } else if (state->volume > state->targetVolume) {
        state->volume = volume - 1;
        if (state->volume < target) {
            state->volume = state->targetVolume;
        }
        changed = 1;
    }
    if (changed) {
        if (state->flag) {
            state->flag = 0;
            return SuccessStatusPanel_ShowVitalityWarning(state);
        }
        return SuccessStatusPanel_DrawVitality(state);
    }
    if (state->volume >= 25) {
        return ((V1FC75C *)state->obj)->vf10(0);
    }
    state->counter = state->counter + 1;
    if (state->counter < 14) {
        return;
    }
    state->counter = 0;
    state->flag ^= 1;
    return SuccessStatusPanel_ShowVitalityWarning(state);
}
#pragma cplusplus reset


#pragma cplusplus on
/* Shows or hides the low vitality warning and draws the bar. */
extern "C" void SuccessStatusPanel_ShowVitalityWarning(S1FC75C *arg0) {
    ((V1FC75C *)arg0->obj)->vf10(arg0->flag != 0);
    SuccessStatusPanel_DrawVitality(arg0);
}

void SuccessStatusPanel_ShowVitalityWarning(S1FC75C *);
extern "C" void Picture_SetClipSides(void *, s32, s32, s32, s32);
/* Draws the vitality bar at its length. */
extern "C" void SuccessStatusPanel_DrawVitality(void *arg0) {
    s8 vol = *((s8 *)arg0 + 0x95);
    s32 on;
    if (vol != 0) {
        Picture_SetClipSides(*(void **)((u8 *)arg0 + 0x7C), -1, -1, vol * 200 / 100 + 0x40, -1);
        on = 1;
    } else {
        on = 0;
    }
    (*(V1FC75C **)((u8 *)arg0 + 0x7C))->vf10(on);
}

/* Draws one small picture or digit on a layer of the panel. */
extern "C" void SuccessStatusPanel_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + arg1 * 4 + 0x60), 0x109B, lbl_1_data_53AF0[arg2], arg3, arg4);
}

extern "C" {
extern s32 lbl_1_data_53B48[2][6] ;
extern s32 lbl_1_data_53B78[45] ;
extern s32 lbl_1_data_5405C[5] ;
}
extern "C" void SuccessStatusPanel_DrawPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" s32 SuccessItem_GetEquippedBonus(...);
/* Draws the abilities of the player with what his gear adds. */
extern "C" void SuccessStatusPanel_DrawAbilities(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x40]; s32 x40; u8 b[4]; s32 x48; u8 c[4]; s32 x50; u8 d[0x48]; V *x9C[9]; V *xC0[9]; u8 e[0x30]; V *x114[12]; s8 x144[9]; u8 x14D; u16 x14E; u8 f[0x20]; struct { u8 a[8]; } x170[12]; u8 g[4]; s8 x1D4[12]; s8 x1E0[11]; } S;
    s32 i;
    s32 k;
    s32 v;
    S *p = (S *)arg0;
    for (i = 1; i <= 10; i++) {
        p->x1E0[i] = ((s32 (*)(s32, s32))SuccessItem_GetEquippedBonus)((s32)(lbl_1_bss_E850), (s32)(i));
    }
    if (p->x40 == 0) {
        if (p->x50 == 1) {
            p->x14D = 1;
        } else {
            p->x14D = 0;
        }
    } else if (p->x40 == 1) {
        p->x14D = 1;
    } else if (p->x40 == 2) {
        p->x14D = 0;
    } else if (p->x40 >= 3) {
        if (p->x48 == 1) {
            p->x14D = 1;
        } else {
            p->x14D = 0;
        }
    }
    for (i = 0; i < 12; i++) {
        p->x1D4[i] = 0;
        p->x114[i]->v10(0);
    }
    p->x14E = 0;
    for (i = 0; i < 9; i++) {
        p->xC0[i]->v10(0);
        if (p->x9C[i] != 0) {
            V *o = p->x9C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x9C[i] = 0;
        }
        p->x9C[i] = (V *)SurfBuilder_Create(0x40);
        p->x144[i] = 0;
    }
    SuccessStatusPanel_DrawPlate((u8 *)p, 0, 0, 0);
    if (p->x14D == 1) {
        SuccessStatusPanel_DrawBatting(p);
    } else {
        SuccessStatusPanel_DrawPitching(p);
    }
    SuccessStatusPanel_DrawPlate((u8 *)p, 5, 0, 0);
    if (p->x14D == 1) {
        SuccessStatusPanel_DrawPositions((u8 *)p);
    }
    v = (s8)lbl_1_bss_BA58[0x2A2C];
    if (v < 10) {
        SuccessStatusPanel_DrawNumber(p, 1, v, 0, 0x24, 0x194, 0);
    } else {
        SuccessStatusPanel_DrawNumber(p, 1, 1, 0, 0x1F, 0x194, 0);
        SuccessStatusPanel_DrawNumber(p, 1, (s8)lbl_1_bss_BA58[0x2A2C] % 10, 0, 0x29, 0x194, 0);
    }
    for (i = 0; i < 9; i++) {
        if (p->x14E & (1 << i)) {
            Picture_SetData((s32)p->xC0[i], SurfBuilder_Build((s32)p->x9C[i], 1));
            k = -1;
            if (p->x14D == 1) {
                if (i >= 2) {
                    k = (u8)p->x144[i];
                }
            } else if ((i >= 2 && i <= 4) || i == 6) {
                k = (u8)p->x144[i];
            }
            if (k != -1) {
                Picture_SetPalettes(p->xC0[i], (u8 *)p + k * 8 + 0x170);
            }
            p->xC0[i]->v10(1);
        }
    }
}

extern "C" s32 FileData_LoadPalette(s32, s32);
extern "C" u8 Player_GetAptitude(u8 *, s32);

/* Draws the plate behind the abilities. */
extern "C" void SuccessStatusPanel_DrawPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x9C), 0x109B, lbl_1_data_53B48[arg0[0x14D]][arg1], arg2, arg3);
    *(u16 *)(arg0 + 0x14E) |= 1;
}

/* Draws a digit, letter or position on a layer, coloured by the bonus. */
extern "C" void SuccessStatusPanel_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s32 arg5) {
    u16 *flags;
    SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + arg1 * 4 + 0x9C), 0x109B, lbl_1_data_53B78[arg2], arg3, arg4);
    if (arg1 > 1) {
        (arg0 + arg1)[0x144] = arg5 < 0 ? 3 : arg5 > 0;
    }
    flags = (u16 *)(arg0 + 0x14E);
    *flags = *flags | (1 << arg1);
}

#pragma use_lmw_stmw on
/* Gets the five colour animations of the numbers. */
extern "C" void SuccessStatusPanel_LoadColors(u8 *arg0) {
    s32 *a = (s32 *)arg0;
    u8 *q = arg0;
    s32 *b = (s32 *)(arg0 + 0x198);
    s32 i;
    for (i = 0; i < 5; i++) {
        a[0x66] = FileData_LoadPalette(0x109B, lbl_1_data_5405C[i]);
        a++;
        *(s32 *)(q + 0x170) = 1;
        *(s32 **)(q + 0x174) = b;
        q += 8;
        b++;
    }
}

#pragma cplusplus on
extern "C" s32 SuccessStatusPanel_FindOtherPosition(void *arg0, s32 arg1, s32 arg2);
extern "C" const s16 lbl_1_rodata_185C0[];
extern "C" void SuccessStatusPanel_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s32 arg5);

const f32 lbl_1_rodata_185A0[1] = { 10.0f };
const u32 lbl_1_rodata_185A4[7] = { 0x43a10000, 0x41a00000, 0x43c80000, 0x43910000, 0x43cb8000, 0x12c0000, 0 };
s32 lbl_1_data_53AF0[22] = {
    0x400309a8, 0x40030a14, 0x40030a80, 0x40030aec, 0x40030b58, 0x40030bc4, 0x40030c30, 0x40030c9c, 0x40030d08,
    0x40030d74, 0x4003093c, 0x400307f8, 0x40030864, 0x400308d0, 0x40025690, 0x400256d8, 0x40025720, 0x40025768,
    0x400257b0, 0x4002582c, 0x40025904, 0x40025898
};
