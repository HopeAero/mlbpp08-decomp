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
extern void *lbl_1_data_53358[];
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
extern void Pane_Destroy(void *, s32);
extern void Memory_DeleteArray(void *);
extern void *Player_GetSavedName(void *);
extern void SuccessMateRow_DrawAbilities(u8 *arg0, s32 arg1);
extern void Pane_SetRoot(void *, int);
extern void SuccessMateRow_DrawBatting(void *, s32);
extern void SuccessMateRow_DrawPitching(void *, s32);
extern s32 sprintf(char *, const char *, ...);
extern s32 Pitch_KmhToMph(u8);
extern u8 Player_GetSkinColor(void *);
extern u8 Player_GetRecordTeam(void *);
extern void Picture_LoadKeepTextures(void *, s32, s32);
extern void Player_SetMainPosition(void *, s32);
extern void Player_SetSavedName(void *, void *);
extern s32 Player_GetAbilityLevel(void *, s32);
extern u16 SuccessMate_GetCharacter(u8 *arg0);
extern u8 SuccessMate_GetCondition(u8 *arg0);
extern void *Memory_NewArray(s32);
extern void *AbilityPlate_New(void *);
extern void *PositionBadge_New(void *);
extern void FormIcon_SetPlaying(void *, s32);
extern void *PlayerPlate_New(void *, s32);
extern void *FormIcon_New(void *, void *);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
u32 lbl_1_data_53030[6] = {
    0x4000D694, 0x4000D694, 0x4000D694, 0x4000D6DC, 0x4000D6DC, 0x4000D6DC,
};
u32 lbl_1_data_53048[6] = {
    0x4000D694, 0x4000D6DC, 0x4000D724, 0x4000D694, 0x4000D6DC, 0x4000D694,
};
u32 lbl_1_data_53060[8] = {
    0x4000F29C, 0x4000F2E4, 0x4000F32C, 0x4000F374, 0x4000F3BC, 0x4000F404,
    0x4000F44C, 0x0,
};
u32 lbl_1_data_53080[4] = {
    0x4000F4DC, 0x4000F524, 0x4000F56C, 0x4000F5B4,
};
u32 lbl_1_data_53090[10] = {
    0x4000F618, 0x4000D76C, 0x4000D7B4, 0x4000D7FC, 0x4000D844, 0x4000D88C,
    0x4000D8D4, 0x4000D91C, 0x4000D964, 0x4000D9AC,
};
static struct { u8 kind; s32 id; u32 pic; } lbl_1_data_530B8[8] = {
    { 0x48, 0x2, 0x4000C6E8 }, { 0x48, 0x6, 0x4000C7A0 },
    { 0x48, 0x7, 0x4000C858 }, { 0x48, 0x8, 0x4000C910 },
    { 0x43, 0x9, 0x4001D560 }, { 0x43, 0xA, 0x4001D618 },
    { 0x43, 0x2, 0x4001D3F0 }, { 0x43, 0x6, 0x4001D4A8 },
};
u32 lbl_1_data_53118[12][2] = {
    0x4000C9C8, 0x4001D6D0, 0x4000CA80, 0x4001D788, 0x4000CB38, 0x4001D840,
    0x4000CD60, 0x4001DA68, 0x4000CBF0, 0x4001D8F8, 0x4000CCA8, 0x4001D9B0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
};
u32 lbl_1_data_53178[6] = {
    0x4000ED28, 0x4000ED8C, 0x4000EDF0, 0x4000EE54, 0x4000EEB8, 0x4000EF38,
};
u32 lbl_1_data_53190[6] = {
    0x4000EFB8, 0x4000F038, 0x4000F0B8, 0x4000F138, 0x4000F1B8, 0x4000F254,
};
u32 lbl_1_data_531A8[40] = {
    0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x7, 0x8, 0x12, 0x13, 0x14, 0x15,
    0x16, 0x17, 0x24, 0x19, 0x1A, 0x1B,
    0x1C, 0x1D, 0x1E, 0x20, 0x21, 0x22,
    0x23, 0x25, 0x28, 0x2C, 0x2D, 0x26,
    0x2B, 0x27, 0x31, 0x32, 0x33, 0x29,
    0x18, 0x1F, 0x0, 0x0,
};
u32 lbl_1_data_53248[32] = {
    0x46, 0x9, 0xA, 0xB, 0xC, 0xD,
    0xE, 0xF, 0x10, 0x11, 0x47, 0x34,
    0x35, 0x37, 0x3B, 0x3D, 0x3E, 0x3F,
    0x40, 0x41, 0x44, 0x45, 0x48, 0x49,
    0x36, 0x38, 0x39, 0x3A, 0x42, 0x43,
    0x3C, 0x0,
};
static u32 *s532C8[2] = {
    lbl_1_data_53248, lbl_1_data_531A8,
};
static u32 s532D0[26] = {
    0x4A, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F,
    0x50, 0x51, 0x52, 0x53, 0x54, 0x55,
    0x56, 0x57, 0x58, 0x2E, 0x2F, 0x30,
    0x2A, 0x59, 0x5A, 0x5B, 0x5C, 0x5F,
    0x60, 0x0,
};
s16 lbl_1_data_53338[4] = { 0x11B, 0x11B, 0x11B, -1 };
const u8 lbl_1_rodata_18508[6][2] = { { 1, 7 }, { 2, 8 }, { 3, 9 }, { 4, 10 }, { 5, 11 }, { 6, 12 } };
const u8 lbl_1_rodata_18514[6][2] = { { 1, 7 }, { 6, 12 }, { 5, 11 }, { 4, 10 }, { 3, 9 }, { 2, 8 } };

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
extern s32 Ability_GetLetter(s32, u16);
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
extern "C" void SuccessMateRow_ShowPlayer(void *arg0, void *src, s32 kind);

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
extern s32 *lbl_1_data_532C8[];
extern s32 lbl_1_data_532D0[];
#pragma use_lmw_stmw on
/* Collects the special abilities that stand out in a team mate. */
extern "C" s32 SuccessMateRow_ListAbilities(void *arg0, void *obj, s32 *out1, s32 *out2, s32 max, s32 flag) {
    s32 kind;
    s32 i;
    s32 count;
    s32 id;
    s32 r;

    kind = Player_GetMainPosition(obj) != 1;
    i = 0;
    count = 0;
next:
    {
        s32 *const *list = &lbl_1_data_532C8[kind];
        s32 n = count;

        while ((*list)[i] != 0) {
            id = ((const s32 *)*list)[i];
            r = Player_GetAbilityLevel(obj, id);
            if (flag == 0) {
                switch (id) {
                case 0x1f: case 0x36: case 0x38: case 0x39: case 0x3a: case 0x3c: case 0x42: case 0x43: case 0x48: case 0x49:
                    i++;
                    count = n;
                    goto next;   /* FAKEMATCH: two loop heads and a jump back to the outer one are proved by the original; that it was
                                    written as a goto is a guess (every form without it leaves one test too many) */
                }
            }
            if ((flag != 0 && r != 3) || (flag == 0 && r > 3)) {
                out1[n] = (*list)[i];
                out2[n] = r;
                n++;
            }
            if (n == max) {
                break;
            }
            i++;
        }
        count = n;
    }
    if (flag != 0 && count < max) {
        for (i = 0; lbl_1_data_532D0[i] != 0; i++) {
            r = Player_GetAbilityLevel(obj, lbl_1_data_532D0[i]);
            if (r != 3) {
                out1[count] = lbl_1_data_532D0[i];
                out2[count] = r;
                count++;
            }
            if (count == max) {
                break;
            }
        }
    }
    return count;
}
#pragma use_lmw_stmw reset

extern "C" void Pane_SetX(void *, f32);

#pragma opt_common_subs off
#pragma cplusplus on
/* Prepares one row of the list with a copy of the team mate. */
extern "C" void * SuccessMateRow_Create(void * arg0, s32 src_, s32 kind, s32 unused, s32 mii_) {
    void * src = (void *)src_;
    void * mii = (void *)mii_;
    Pane_Create(arg0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_53358);
    SuccessMate_Create((s32)((u8 *)arg0 + 0x104));
    *(void **)((u8 *)arg0 + 0xDC) = mii;
    SuccessMateRow_Init(arg0);
    *(s32 *)((u8 *)arg0 + 0x208) = kind;
    SuccessMate_Copy((u8 *)arg0 + 0x104, (u8 *)src);
    ((u8 *)arg0)[0x230] = 0;
    ((u8 *)arg0)[0xFC] = *Text_GetLanguage();
    SuccessMateRow_Build(arg0);
    return arg0;
}
#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma fp_contract reset
/* Prepares the record of a team mate. */
s32 SuccessMate_Create(s32 arg0) {
    M2C_UNK SuccessPlayer_Create();
    SuccessPlayer_Create();
    return arg0;
}

/* Prepares the part of the record that the player and his mates share. */
s32 SuccessPlayer_Create(s32 arg0) {
    M2C_UNK Player_Create();
    Player_Create();
    return arg0;
}

extern void Player_Destroy(void*, int);
extern void Memory_Delete(void*);
/* Destroys the shared part of the record. */
void* SuccessPlayer_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        Player_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Destroys the record of a team mate. */
void* SuccessMate_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        SuccessPlayer_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *SuccessPlayer_Copy(void *, void *);
/* Copies the record of a team mate. */
void *SuccessMate_Copy(u8 *arg0, u8 *arg1) {
    SuccessPlayer_Copy(arg0, arg1);
    arg0[0xFF] = arg1[0xFF];
    *(u16 *)(arg0 + 0x100) = *(u16 *)(arg1 + 0x100);
    return arg0;
}

/* Copies the shared part of the record: abilities, condition and vitality. */
void *SuccessPlayer_Copy(void *arg0, void *arg1) {
#define D(T, o) *(T *)((u8 *)arg0 + o) = *(T *)((u8 *)arg1 + o)
    Player_Copy(arg0);
    D(u16, 0xE4);
    D(u8, 0xE6);
    D(s16, 0xE8);
    D(s16, 0xEA);
    D(u16, 0xEC);
    D(u16, 0xEE);
    D(u16, 0xF0);
    D(u16, 0xF2);
    D(u16, 0xF4);
    D(u16, 0xF6);
    D(u16, 0xF8);
    D(u16, 0xFA);
    D(u16, 0xFC);
    D(u8, 0xFE);
    return arg0;
}

/* Clears the parts of a row. */
void SuccessMateRow_Init(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[0x20C / 4] = 0;
    p[0x214 / 4] = 0;
    p[0x218 / 4] = 0;
    p[0x21C / 4] = 0;
    p[0x220 / 4] = 0;
    p[0x224 / 4] = 0;
    p[0x228 / 4] = 0;
    p[0x22C / 4] = 0;
    p[0xE0 / 4] = 0;
    p[0xE4 / 4] = 0;
    p[0xE8 / 4] = 0;
    p[0xF0 / 4] = 0;
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Destroys a row of the list. */
extern "C" void *SuccessMateRow_Destroy(void *arg0, s32 arg1) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44(void *) = 0; virtual void v48() = 0; virtual void v4C(void *, s32, s32) = 0;
    };
    typedef struct {
        void *vt; u8 a[0xD8]; void *xDC; V *xE0, *xE4, *xE8, *xEC[1], *xF0; s32 *xF4, *xF8; u8 xFC; u8 b[3]; s32 x100; u8 x104[0x104]; s32 x208; V *x20C, *x210, *x214, *x218[6]; u8 x230;
    } S;

    s32 off;
    s32 i;
    s32 j;
    s32 joff;
    if (arg0 != 0) {
        ((S *)arg0)->vt = ((u8 *)lbl_1_data_53358);
        if (((S *)arg0)->xF4 != 0) {
            Memory_DeleteArray(((S *)arg0)->xF4);
            ((S *)arg0)->xF4 = 0;
        }
        if (((S *)arg0)->xF8 != 0) {
            Memory_DeleteArray(((S *)arg0)->xF8);
            ((S *)arg0)->xF8 = 0;
        }
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            if (*(V **)((u8 *)arg0 + off + 0x218) != 0) {
                V *o = *(V **)((u8 *)arg0 + off + 0x218);
                if (o != 0) {
                    o->v08(1);
                }
                *(V **)((u8 *)arg0 + off + 0x218) = 0;
            }
        }
        if (((S *)arg0)->x214 != 0) {
            V *o = ((S *)arg0)->x214;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->x214 = 0;
        }
        if (((S *)arg0)->x210 != 0) {
            V *o = ((S *)arg0)->x210;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->x210 = 0;
        }
        if (((S *)arg0)->x20C != 0) {
            V *o = ((S *)arg0)->x20C;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->x20C = 0;
        }
        if (((S *)arg0)->xF0 != 0) {
            V *o = ((S *)arg0)->xF0;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->xF0 = 0;
        }
        for (j = 0, joff = 0; j < ((S *)arg0)->x100; joff += 4, j++) {
            if (*(V **)((u8 *)arg0 + joff + 0xEC) != 0) {
                V *o = *(V **)((u8 *)arg0 + joff + 0xEC);
                if (o != 0) {
                    o->v08(1);
                }
                *(V **)((u8 *)arg0 + joff + 0xEC) = 0;
            }
        }
        if (((S *)arg0)->xE0 != 0) {
            V *o = ((S *)arg0)->xE0;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->xE0 = 0;
        }
        if (((S *)arg0)->xE4 != 0) {
            V *o = ((S *)arg0)->xE4;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->xE4 = 0;
        }
        if (((S *)arg0)->xE8 != 0) {
            V *o = ((S *)arg0)->xE8;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->xE8 = 0;
        }
        SuccessMate_Destroy(((S *)arg0)->x104, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset


#pragma use_lmw_stmw on
/* Makes a row of the list for a team mate. */
void *SuccessMateRow_New(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern void *SuccessMateRow_Create(void *, s32, s32, s32, s32);
    extern void Screen_AttachNode(void *, s32);
    void *p = Memory_New(0x240);
    if (p != 0) {
        p = SuccessMateRow_Create(p, arg0, arg1, arg2, arg3);
    }
    if (p != 0 && arg2 != 0) {
        Screen_AttachNode(p, arg2);
    }
    return p;
}
#pragma use_lmw_stmw reset
#pragma cplusplus on
/* Builds the row: name, face of his condition, position and six ability plates. */
extern "C" void SuccessMateRow_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44(void *) = 0; virtual void v48() = 0; virtual void v4C(void *, s32, s32) = 0;
    };
    typedef struct {
        void *vt; u8 a[0xD8]; void *xDC; V *xE0, *xE4, *xE8, *xEC, *xF0; s32 *xF4, *xF8; u8 xFC; u8 b[3]; s32 x100; u8 x104[0x104]; s32 x208; V *x20C, *x210, *x214, *x218[6]; u8 x230;
    } S;
    s32 i;
    s32 j;
    u8 n;
    S *p = (S *)arg0;
    s32 x;
    p->x100 = 0;
    p->xF0 = (V *)Picture_AddEmpty(p);
    Pane_SetRoot(p->xF0, 0);
    Picture_Load(p->xF0, 0x10AF, 0x4000E1B4);
    p->xE4 = (V *)SurfBuilder_Create(0x40);
    p->xE8 = (V *)Picture_AddEmpty(p);
    Pane_SetRoot(p->xE8, 0);
    p->x20C = (V *)PlayerPlate_New(p, 1);
    Player_GetSavedName(p->x104);
    if (SuccessMate_IsUsed(p->x104) != 0 && Player_GetMainPosition(p->x104) != 0) {
        p->x20C->v44(p->x104);
        Pane_SetRoot(p->x20C, 0);
        Pane_SetPosXY(p->x20C, 32.0f, 5.0f);
        n = SuccessMate_GetCondition(p->x104);
        if (n > 4) {
            n = 4;
        }
        p->x210 = (V *)FormIcon_New(p, p->xDC);
        FormIcon_SetPicture(p->x210, n);
        FormIcon_SetPlaying(p->x210, 1);
        Pane_SetRoot(p->x210, 0);
        Pane_SetPosXY(p->x210, 107.0f, 39.0f);
        p->x214 = (V *)PositionBadge_New(p);
        PositionBadge_SetPosition(p->x214, Player_GetMainPosition(p->x104));
        Pane_SetRoot(p->x214, 0);
        Pane_SetPosXY(p->x214, 33.0f, 39.0f);
        for (i = 0; i < 3; i++) {
            p->x218[i] = (V *)AbilityPlate_New(p);
            Pane_SetRoot(p->x218[i], 0);
            Pane_SetPosXY(p->x218[i], (f32)(i * 99 + 0x87), 5.0f);
        }
        for (i = 3; i < 6; i++) {
            p->x218[i] = (V *)AbilityPlate_New(p);
            Pane_SetRoot(p->x218[i], 0);
            Pane_SetPosXY(p->x218[i], (f32)(s32)((u32)(i - 3) * 99 + 0x87), 37.0f);
        }
        p->xF4 = (s32 *)Memory_NewArray(4);
        p->xF8 = (s32 *)Memory_NewArray(8);
    }
}
#pragma cplusplus reset

extern void *SuccessMateRow_Create(void *, s32, s32, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern s32 SuccessPlayer_Create(s32 arg0);
extern void* SuccessMate_Destroy(void* arg0, int arg1);
extern void* SuccessPlayer_Destroy(void* arg0, int arg1);
/* Gives the condition of a team mate or of the player. */
u8 SuccessMate_GetCondition(u8 *arg0) {
    return arg0[0xE6];
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
/* Shows a team mate in the row with one of the three kinds of data. */
extern "C" void SuccessMateRow_ShowPlayer(void *arg0, void *src, s32 kind) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44(void *) = 0; virtual void v48() = 0; virtual void v4C(void *, s32, s32) = 0;
    };
    typedef struct {
        void *vt; u8 a[0xD8]; void *xDC; V *xE0, *xE4, *xE8, *xEC, *xF0; s32 *xF4, *xF8; u8 xFC; u8 b[3]; s32 x100; u8 x104[0x104]; s32 x208; V *x20C, *x210, *x214, *x218[6]; u8 x230;
    } S;
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
    Vec v;
    S *p = (S *)arg0;
    s32 i;
    s32 off;
    s32 found;
    void *s;
    u8 n;
    u8 m;
    Math_ClearVec4(&v);
    SuccessMate_Copy(p->x104, (u8 *)src);
    p->x208 = kind;
    s = Player_GetSavedName(p->x104);
    if (SuccessMate_IsUsed(p->x104) == 0) {
        Player_SetSavedName(p->x104, lbl_1_data_53338);
        Player_SetMainPosition(p->x104, 5);
        p->x20C->v4C(lbl_1_data_53338, 3, 6);
    } else if (Player_GetMainPosition(p->x104) == 0) {
        Player_SetMainPosition(p->x104, 5);
        p->x20C->v4C(s, 3, 6);
    } else {
        p->x20C->v44(p->x104);
    }
    m = SuccessMate_GetCondition(p->x104);
    if (m > 4) {
        m = 4;
    }
    FormIcon_SetPicture(p->x210, m);
    PositionBadge_SetPosition(p->x214, Player_GetMainPosition(p->x104));
    for (i = 0, off = 0; i < 6; i++, off += 4) {
        (*(V **)((u8 *)p + off + 0x218))->v10(0);
    }
    if (p->xE0 != 0) {
        V *o = p->xE0;
        if (o != 0) {
            o->v08(1);
        }
        p->xE0 = 0;
    }
    p->xE0 = (V *)SurfBuilder_Create(0x40);
    switch (p->x208) {
    case 0:
        SuccessMateRow_DrawPitching(p, (s32)p->xE0);
        break;
    case 1:
        SuccessMateRow_DrawBatting(p, (s32)p->xE0);
        break;
    case 2:
        SuccessMateRow_DrawAbilities((u8 *)p, (s32)p->xE0);
        break;
    }
    n = Player_GetThrowingHand(p->x104) * 3 + Player_GetBattingSide(p->x104);
    if (n > 5) {
        n = 0;
    }
    SurfBuilder_AddFromFileAt((s32)p->xE0, 0x10AF, lbl_1_data_53030[n], 0x41, 0x28);
    SurfBuilder_AddFromFileAt((s32)p->xE0, 0x10AF, lbl_1_data_53048[n], 0x54, 0x28);
    Picture_LoadKeepTextures(p->xF0, 0x10AF, SurfBuilder_Build((s32)p->xE0, 1));
    found = 0;
    SurfBuilder_Clear(p->xE4);
    if (Player_GetRecordTeam(p->x104) == 0x43) {
        p->x230 = 1;
    } else if (Player_GetRecordTeam(p->x104) == 0x48) {
        p->x230 = 0;
    }
    if (p->x230 != 0) {
        Layout_LoadPoint(&v, 0x10AE, 0x4001D090);
    } else {
        Layout_LoadPoint(&v, 0x10AE, 0x4000C390);
    }
    v.x -= 44.0f;
    v.y -= 104.0f;
    if (SuccessMate_GetCharacter(p->x104) == 0x27 || SuccessMate_GetCharacter(p->x104) == 0x26 || SuccessMate_GetCharacter(p->x104) >= 0x42) {
        found = 1;
    }
    if (found != 0) {
        n = Player_GetSkinColor(p->x104);
        SurfBuilder_AddGroupAt((s32)p->xE4, 0x10AE, lbl_1_data_53118[n][p->x230], v.x, v.y);
    } else {
        for (i = 0; i < 8; i++) {
            if (lbl_1_data_530B8[i].kind == Player_GetRecordTeam(p->x104) && lbl_1_data_530B8[i].id == SuccessMate_GetCharacter(p->x104)) {
                SurfBuilder_AddGroupAt((s32)p->xE4, 0x10AE, lbl_1_data_530B8[i].pic, v.x, v.y);
                break;
            }
        }
    }
    Picture_SetData((s32)p->xE8, SurfBuilder_Build((s32)p->xE4, 1));
    p->xF8[0] = 1;
    p->xF8[1] = (s32)p->xF4;
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset


/* Gives the number of the character a team mate is. */
u16 SuccessMate_GetCharacter(u8 *arg0) {
    return *(u16 *)(arg0 + 0xE4);
}
#pragma cplusplus on
#pragma dont_reuse_strings on
#pragma use_lmw_stmw on
/* Draws speed, control, stamina and breaking balls of a pitcher. */
extern "C" void SuccessMateRow_DrawPitching(void *arg0, s32 pic) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44(void *) = 0; virtual void v48() = 0; virtual void v4C(void *, s32, s32) = 0;
    };
    typedef struct {
        void *vt; u8 a[0xD8]; void *xDC; V *xE0, *xE4, *xE8, *xEC, *xF0; s32 *xF4, *xF8; u8 xFC; u8 b[3]; s32 x100; u8 x104[0x104]; s32 x208; V *x20C, *x210, *x214, *x218[6]; u8 x230;
    } S;
    u8 buf[64];
    S *p = (S *)arg0;
    s32 y;
    u8 c;
    s32 a;
    s32 d;
    u32 k;
    s32 b;
    s32 i;
    u8 *s;
    s32 j;
    s32 x;
    SurfBuilder_AddFromFileAt(pic, 0x10AF, 0x4000E5F0, 0x1D, 0);
    d = Pitch_KmhToMph(Player_GetPitchSpeed(p->x104));
    sprintf((char *)buf, "%3d", (u8)d);
    s = buf;
    for (i = 0; i < 3; s++, i++) {
        x = i * 12;
        if (*s != ' ') {
            d = *s - '0';
            SurfBuilder_AddFromFileAt(pic, 0x10AF, lbl_1_data_53090[d], x + 0x88, 0x1E);
        }
    }
    SurfBuilder_AddFromFileAt(pic, 0x10AF, lbl_1_data_53060[Ability_GetLetter(3, Player_GetControl(p->x104))], 0xBE, 0x22);
    k = Ability_GetLetter(4, Player_GetStamina(p->x104));
    SurfBuilder_AddFromFileAt(pic, 0x10AF, lbl_1_data_53060[k], 0xE8, 0x22);
    sprintf((char *)buf, "%1d", Player_GetPitchLevel(p->x104, 7));
    for (i = 0; i < 6; i++) {
        if (Player_GetThrowingHand(p->x104) == 1) {
            a = Player_GetPitchLevel(p->x104, lbl_1_rodata_18508[i][0]);
            b = Player_GetPitchLevel(p->x104, lbl_1_rodata_18508[i][1]);
        } else {
            a = Player_GetPitchLevel(p->x104, lbl_1_rodata_18514[i][0]);
            b = Player_GetPitchLevel(p->x104, lbl_1_rodata_18514[i][1]);
        }
        if (i != 0 && b > 0) {
            sprintf((char *)buf, "%02d", b + a * 10);
            SurfBuilder_AddFromFileAt(pic, 0x10AF, lbl_1_data_53190[i], 0x1E, 0);
        } else {
            if (i == 0) {
                a = b;
                if (a > 3) {
                    a = 3;
                }
            }
            sprintf((char *)buf, "%2d", a);
            SurfBuilder_AddFromFileAt(pic, 0x10AF, lbl_1_data_53178[i], 0x1E, 0);
        }
        s = buf;
        x = 0;
        for (j = 0; j < 2; j++, s++) {
            if (*s != ' ') {
                d = *s - '0';
                SurfBuilder_AddFromFileAt(pic, 0x10AF, lbl_1_data_53090[d], x + (i * 28 + 0x10C), 0x20);
                x += 15;
            } else {
                x += 7;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_reuse_strings reset
#pragma cplusplus reset
#pragma dont_reuse_strings on
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off
/* Draws trajectory and the six batting and fielding letters. */
void SuccessMateRow_DrawBatting(void *arg0, s32 pic) {
    u8 buf[64];
    u8 *self = (u8 *)arg0;
    s32 i;
    s32 n;
    s32 v = 0;
    SurfBuilder_AddFromFileAt(pic, 0x10AF, 0x4000E3A0, 0x1D, 0);
    n = Player_GetTrajectory(self + 0x104);
    sprintf((char *)buf, "%1d", n + 1);
    SurfBuilder_AddFromFileAt(pic, 0x10AF, lbl_1_data_53090[buf[0] - '0'], 0x9E, 0x20);
    if ((u32)n > 3) {
        n = 0;
    }
    SurfBuilder_AddFromFileAt(pic, 0x10AF, lbl_1_data_53080[n], 0x88, 0x22);
    for (i = 0; i < 6; i++) {
        if (i == 0) goto c0;
        if (i == 1) goto c1;
        if (i == 2) goto c2;
        if (i == 3) goto c3;
        if (i == 4) goto c4;
        if (i == 5) goto c5;
        goto done;
    c0:
        v = Ability_GetLetter(2, Player_GetContact(self + 0x104));
        n = 0xBE;
        goto done;
    c1:
        v = Ability_GetLetter(0, Player_GetPower(self + 0x104));
        n = 0xE8;
        goto done;
    c2:
        v = Ability_GetLetter(1, Player_GetRunSpeed(self + 0x104));
        n = 0x112;
        goto done;
    c3:
        v = Ability_GetLetter(1, Player_GetArmStrength(self + 0x104));
        n = 0x13C;
        goto done;
    c4:
        v = Ability_GetLetter(1, Player_GetFielding(self + 0x104));
        n = 0x166;
        goto done;
    c5:
        v = Ability_GetLetter(1, Player_GetErrorResistance(self + 0x104));
        n = 0x190;
        goto done;
    done:
        ((void (*)(s32, s32, s32, s32, s32))SurfBuilder_AddFromFileAt)(pic, 0x10AF, lbl_1_data_53060[v], n, 0x23);
    }
}
#pragma opt_optimizecontrolflow reset
#pragma use_lmw_stmw reset
#pragma dont_reuse_strings reset



#pragma cplusplus on
#pragma use_lmw_stmw on
/* Draws up to six special abilities of the team mate. */
extern "C" void SuccessMateRow_DrawAbilities(u8 *arg0, s32 arg1) {
    s32 i;
    s32 count;
    s32 arr1[6];
    s32 arr2[6];

    SurfBuilder_AddFromFileAt(arg1, 0x10AF, 0x4000E734, 0x1D, 0);
    for (i = 0; i < 6; i++) {
        (*(V1FC75C **)(arg0 + i * 4 + 0x218))->vf10(0);
    }
    count = SuccessMateRow_ListAbilities(arg0, arg0 + 0x104, arr1, arr2, 6, 1);
    for (i = 0; i < count; i++) {
        AbilityPlate_Show(*(s32 *)(arg0 + i * 4 + 0x218), arr1[i], (u8)arr2[i], 0, 0);
        (*(V1FC75C **)(arg0 + i * 4 + 0x218))->vf10(1);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void PointsScreen_Create(void *);
extern u8 lbl_1_data_53398[];
extern void *lbl_1_data_53358[];
extern f32 lbl_1_rodata_18550;
extern void Fade_StartUncover(void);
extern void Player_Copy(void *);
extern void Pane_Create(void *);
extern u8 *Text_GetLanguage(void);
extern void SuccessMateRow_Build(void *);

extern void Screen_AttachNodeAt(void);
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
const f32 lbl_1_rodata_18548[2] = { 0.0f, 1.0f };
void *lbl_1_data_53358[16] = {
    0, 0, (void *)SuccessMateRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
