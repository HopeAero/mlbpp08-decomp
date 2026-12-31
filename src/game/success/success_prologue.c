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
static u32 s5A210[4] = {
    0x1048, 0x104F, 0x0, 0x0,
};
u32 lbl_1_data_5A220[4] = {
    0x400B167C, 0x400B16E8, 0x400B1754, 0x400B17C0,
};
u32 lbl_1_data_5A230[4] = {
    0x400B182C, 0x400B1898, 0x400B1904, 0x400B1970,
};
u32 lbl_1_data_5A240[5] = {
    0x400B19DC, 0x400B1A48, 0x400B1AB4, 0x400B1B20, 0x400B1B8C,
};
u32 lbl_1_data_5A254[3] = {
    0x400B1C44, 0x400B1CFC, 0x400B1D68,
};
u32 lbl_1_data_5A260[8] = {
    0x400B1150, 0x400B1154, 0x400B1158, 0x400B115C, 0x400B1160, 0x400B1164,
    0x400B1168, 0x400B116C,
};
u32 lbl_1_data_5A280[4][6] = {
    0x400113D8, 0x40011490, 0x40011548, 0x40011600, 0x400116B8, 0x40011770,
    0x400117B8, 0x40011800, 0x40011848, 0x40011890, 0x400118D8, 0x40011920,
    0x40011984, 0x400119E8, 0x40011A4C, 0x40011AB0, 0x40011B14, 0x40011B78,
    0x40011C14, 0x40011CB0, 0x40011D4C, 0x40011DE8, 0x40011E84, 0x40011F20,
};
extern s32 Layout_GetWidth(void);
extern void Quad_SetCornerColor(void *, s32, f32 *);
extern void Quad_SetRect(void *, void *);
extern f32 *Color_SetAlpha(f32 *, f32);
extern f32 *Color_Copy(f32 *, f32 *);
extern f32 *Math_SetFourFloats(f32 *, f32, f32, f32, f32);
extern u8 Player_GetSkinColor(void *);
extern void Node_SetAlphaTree(void *, f32);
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

extern void SuccessStatusPanel_DestroyParts(void *);

#pragma cplusplus on
extern "C" s32 SuccessState_Create(s32 arg0);

#pragma cplusplus reset

extern void Pane_SetY(void *, f32);
extern u8 Player_GetMainPosition(void *);

#pragma cplusplus on
extern "C" void SuccessStatusPanel_Refresh(void *);
extern "C" void SuccessStatusPanel_SnapValues(void *);

#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset


#pragma cplusplus on

void SuccessStatusPanel_ShowVitalityWarning(S1FC75C *);
extern "C" void Picture_SetClipSides(void *, s32, s32, s32, s32);

extern "C" {
}
extern "C" s32 FileData_LoadPalette(s32, s32);
extern "C" u8 Player_GetAptitude(u8 *, s32);

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" s32 SuccessStatusPanel_FindOtherPosition(void *arg0, s32 arg1, s32 arg2);
extern "C" const s16 lbl_1_rodata_185C0[];
extern "C" void SuccessStatusPanel_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s32 arg5);

#pragma cplusplus reset

#pragma use_lmw_stmw reset

extern "C" s32 *lbl_1_data_53F58[6];
extern "C" s32 *lbl_1_data_53F70[12];
extern "C" void SuccessStatusPanel_UpdatePitchColors(void *);
struct Obj1FDAE8 {
    u8 pad0[0xE4];
    VDel213ECC *res[12];
    VObj213ECCa *spr[12];
    u8 pad144[0xC];
    s16 y;
    u8 pad152[0x82];
    s8 count[12];
};

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void Pane_SetRoot(void *, int);
extern "C" void *AbilityPlate_New(void *);
extern "C" void *SuccessWindow_CreateText(void *, s32, s32, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void SuccessTabButtons_Place(void *, s32, void *, s32, s32, s32, s32);
extern "C" void SuccessAbilityList_ShowPage(u8 *);
extern "C" void SuccessAbilityList_LoadColors(u8 *);
extern "C" const f32 lbl_1_rodata_188E8;
extern "C" const f32 lbl_1_rodata_188EC;

extern "C" void AbilityPlate_Show(s32, s32, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void SuccessAbilityList_PlacePitchingCursor(u8 *);
extern "C" void SuccessAbilityList_PlaceBattingCursor(u8 *);
extern "C" void SuccessAbilityList_PlaceFieldingCursor(u8 *);
extern "C" void SuccessAbilityList_PlaceOtherCursor(u8 *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern s32 Traits_HasOppositeField(void *);

extern s32 Traits_HasHotHitter(void *);

extern s32 Traits_HasToughOut(void *);

extern s32 Traits_GetInfieldHit(void *);

extern s32 Traits_HasBackToBack(void *);

extern s32 Traits_HasFirstPitch(void *);

extern s32 Traits_HasTableSetter(void *);

int Traits_GetBasesLoaded(void *);

int Traits_GetWalkOff(void *);

extern s32 Traits_HasRallyHitter(void *);

void Player_HasPullHitterTrait(void *arg0, void *arg1);

extern s32 Traits_HasRefined(void *);

extern s8 Player_HasOppositeFieldTrait(void *arg0);
extern s8 Player_HasHotHitterTrait(void *arg0);
extern s8 Player_HasToughOutTrait(void *arg0);
extern s8 Player_GetInfieldHitTrait(void *arg0);
extern s8 Player_HasBackToBackTrait(void *arg0);
extern s8 Player_HasFirstPitchTrait(void *arg0);
extern s8 Player_HasTableSetterTrait(void *arg0);
extern u8 Player_GetBasesLoadedTrait(void *arg0);
extern u8 Player_GetWalkOffTrait(void *arg0);
extern s8 Player_HasRallyHitterTrait(void *arg0);
extern s8 Player_HasRefinedTrait(void *arg0);
extern void SuccessAbilityList_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
extern s32 SuccessState_Create(s32 arg0);

extern s32 Traits_HasPinchRunnerRole(void *);

extern s32 Traits_HasDefensiveSubRole(void *);

extern s32 Traits_HasDefensiveLiability(void *);

extern s32 Traits_HasPopularPitcher(void *);

extern s32 Traits_GetSwing(void *);

extern s32 Traits_GetPatience(void *);

extern s32 Traits_GetStealTactic(void *);

extern s32 Traits_HasAggressiveRunning(void *);

extern s32 Traits_HasAggressiveFielding(void *);

extern s32 Traits_GetPitchMix(void *);

extern s32 Traits_HasQuickTempo(void *);

extern s32 Traits_HasMoodMaker(void *);

extern s32 Traits_GetTeamMorale(void *);

extern s32 Traits_GetBuntTactic(void *);

extern s16 lbl_1_rodata_18968[][2];
extern s16 sPos18968_189F8[][2];
extern void SuccessAbilityList_PlacePlate(u8 *, s32, s32, s32, s16, s16);

extern void CursorFrame_SetSize(void *, f32, f32);
extern void SuccessAbilityList_PickDescription(void *);

extern s32 Traits_GetPinchPitching(void *);

extern s32 Traits_GetVersusLeftyBatter(void *);

extern s32 Traits_HasPoorSetPosition(void *);

extern s32 Traits_GetQuickRelease(void *);

extern s32 Traits_GetRecovery(void *);

extern s32 Traits_GetPitcherConsistency(void *);

extern s32 Traits_HasLowPitch(void *);

extern s32 Traits_GetHeavyBall(void *);

extern s32 Traits_GetSafePitch(void *);

extern s32 Traits_HasPoorCloser(void *);

extern s32 Traits_HasWild(void *);

extern s32 Traits_HasStrongFinisher(void *);

extern s32 Traits_HasSlowStarter(void *);

extern s32 Traits_HasDrK(void *);

extern s32 Traits_HasPickoff(void *);

extern s32 Traits_HasSameDelivery(void *);

extern s32 Traits_HasReflexes(void *);

extern s32 Traits_GetLuck(void *);

extern s32 Traits_HasIntimidatingPitcher(void *);

extern s32 Traits_HasGyroball(void *);

extern s32 Traits_HasNaturalCut(void *);

extern s32 Traits_HasCareless(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Traits_GetThrowing(void *);

extern s32 Traits_GetConsistency(void *);

extern s32 Traits_GetStealing(void *);

extern s32 Traits_GetBaseRunning(void *);

extern s32 Traits_HasGoldGlover(void *);

void Player_HasBarehandTrait(void *arg0, void *arg1);

extern s32 Traits_HasSpiderCatch(void *);

extern s32 Traits_HasErrorProne(void *);

extern s32 Traits_HasLaserBeam(void *);

void Player_HasPivotManTrait(void *arg0, void *arg1);

int Traits_GetHeadfirstSlide(void *);

extern s32 Traits_HasTackle(void *);

extern s32 Traits_HasBreakup(void *);

extern s32 Traits_HasTrashTalk(void *);

extern s32 Traits_HasBlocker(void *);
extern s16 sPos18968_18A88[][2];

extern void SuccessParam_SetTopSpeed(f32, void *, u8 *);
extern s8 Player_HasPinchRunnerTrait(void *arg0);
extern s8 Player_HasDefensiveSubTrait(void *arg0);
extern s8 Player_HasDefensiveLiabilityTrait(void *arg0);
extern s8 Player_HasPopularPitcherTrait(void *arg0);
extern s8 Player_GetSwingTrait(void *arg0);
extern s8 Player_GetPatienceTrait(void *arg0);
extern s8 Player_GetStealTacticTrait(void *arg0);
extern s8 Player_HasAggressiveRunningTrait(void *arg0);
extern s8 Player_HasAggressiveFieldingTrait(void *arg0);
extern s8 Player_GetPitchMixTrait(void *arg0);
extern s8 Player_HasQuickTempoTrait(void *arg0);
extern s8 Player_HasMoodMakerTrait(void *arg0);
extern s8 Player_GetTeamMoraleTrait(void *arg0);
extern s8 Player_GetBuntTacticTrait(void *arg0);
extern s8 Player_GetPinchPitchingTrait(void *arg0);
extern s8 Player_GetVersusLeftyBatterTrait(void *arg0);
extern s8 Player_HasPoorSetPositionTrait(void *arg0);
extern s8 Player_GetQuickReleaseTrait(void *arg0);
extern s8 Player_GetRecoveryTrait(void *arg0);
extern s8 Player_GetPitcherConsistencyTrait(void *arg0);
extern s8 Player_HasLowPitchTrait(void *arg0);
extern s8 Player_GetHeavyBallTrait(void *arg0);
extern s8 Player_GetSafePitchTrait(void *arg0);
extern s8 Player_HasPoorCloserTrait(void *arg0);
extern s8 Player_HasWildTrait(void *arg0);
extern s8 Player_HasStrongFinisherTrait(void *arg0);
extern s8 Player_HasSlowStarterTrait(void *arg0);
extern s8 Player_HasDrKTrait(void *arg0);
extern s8 Player_HasPickoffTrait(void *arg0);
extern s8 Player_HasSameDeliveryTrait(void *arg0);
extern s8 Player_HasReflexesTrait(void *arg0);
extern s8 Player_GetLuckTrait(void *arg0);
extern s8 Player_HasIntimidatingPitcherTrait(void *arg0);
extern s8 Player_HasGyroballTrait(void *arg0);
extern s8 Player_HasNaturalCutTrait(void *arg0);
extern s8 Player_HasCarelessTrait(void *arg0);
extern s8 Player_GetThrowingTrait(void *arg0);
extern s8 Player_GetConsistencyTrait(void *arg0);
extern s8 Player_GetStealingTrait(void *arg0);
extern s8 Player_GetBaseRunningTrait(void *arg0);
extern s8 Player_HasGoldGloverTrait(void *arg0);
extern s8 Player_HasSpiderCatchTrait(void *arg0);
extern s8 Player_HasErrorProneTrait(void *arg0);
extern s8 Player_HasLaserBeamTrait(void *arg0);
extern u8 Player_HasHeadfirstSlideTrait(void *arg0);
extern s8 Player_HasTackleTrait(void *arg0);
extern s8 Player_HasBreakupTrait(void *arg0);
extern s8 Player_HasTrashTalkTrait(void *arg0);
extern s8 Player_HasBlockerTrait(void *arg0);

extern s16 lbl_1_rodata_188F0[][2];
extern s32 Player_ChangeAbility(s32, u8 *, s32, s32);
extern s32 Player_RemoveAbility(s32, u8 *, s32);

extern s8 Player_GetClutchTrait(void *);
extern void Player_SetClutchTrait(void *, s8);
extern s8 Player_GetVersusLeftyTrait(void *);
extern void Player_SetVersusLeftyTrait(void *, s8);
extern s8 Player_GetInjuryTrait(void *);
extern void Player_SetInjuryTrait(void *, s8);
extern void Player_SetStealingTrait(void *, s8);
extern void Player_SetBaseRunningTrait(void *, s8);
extern void Player_SetThrowingTrait(void *, s8);
extern void Player_SetConsistencyTrait(u8 *, s8);
extern void Player_SetPitcherConsistencyTrait(void *, s8);
extern void Player_SetPinchPitchingTrait(void *, s8);
extern void Player_SetVersusLeftyBatterTrait(void *, s8);
extern void Player_SetPoorSetPositionTrait(void *, s8);
extern s8 Player_GetAfterHitTrait(void *);
extern void Player_SetAfterHitTrait(void *, s8);
extern s8 Player_GetFastballLifeTrait(void *);
extern void Player_SetFastballLifeTrait(void *, s8);
extern s8 Player_GetBreakingSpinTrait(void *);
extern void Player_SetBreakingSpinTrait(void *, s8);
extern void Player_SetQuickReleaseTrait(void *, s8);
extern void Player_SetRecoveryTrait(void *, s8);
extern s8 Player_HasHitForAvgTrait(void *);
extern void Player_SetHitForAvgTrait(void *, s8);
extern s8 Player_HasPowerHitterTrait(void *);
extern void Player_SetPowerHitterTrait(void *, s8);
extern s8 Player_HasSprayHitterTrait(void *);
extern void Player_SetSprayHitterTrait(void *, s8);
extern void Player_SetOppositeFieldTrait(void *, s8);
extern void Player_SetHotHitterTrait(void *, s8);
extern void Player_SetToughOutTrait(void *, s8);
extern s8 Player_GetBuntTrait(void *);
extern void Player_SetBuntTrait(void *, s8);
extern void Player_SetInfieldHitTrait(u8 *, s8);
extern void Player_SetBackToBackTrait(void *, s8);
extern void Player_SetFirstPitchTrait(void *, s8);
extern void Player_SetTableSetterTrait(void *, s8);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern void Player_SetTwoStrikeWeaknessTrait(void *, s8);
extern void Player_SetBasesLoadedTrait(void *, u8);
extern void Player_SetWalkOffTrait(void *, u8);
extern void Player_SetRallyHitterTrait(void *, s8);
extern s8 Player_HasPinchHitterTrait(void *);
extern void Player_SetPinchHitterTrait(void *, s8);
extern s8 Player_HasIntimidatingHitterTrait(void *);
extern void Player_SetIntimidatingHitterTrait(void *, s8);
extern void Player_SetRefinedTrait(void *, s8);
extern void Player_SetGoldGloverTrait(void *, s8);
extern void Player_SetBarehandTrait(void *, s32);
extern void Player_SetSpiderCatchTrait(void *, s8);
extern void Player_SetErrorProneTrait(void *, s8);
extern void Player_SetLaserBeamTrait(void *, s8);
extern void Player_SetPivotManTrait(void *, s32);
extern void Player_SetHeadfirstSlideTrait(void *, void *);
extern void Player_SetTackleTrait(void *, s8);
extern void Player_SetBreakupTrait(void *, s8);
extern void Player_SetTrashTalkTrait(void *, s8);
extern void Player_SetBlockerTrait(void *, s8);
extern s8 Player_GetCatcherTrait(void *);
extern void Player_SetCatcherTrait(void *, s8);
extern void Player_SetLowPitchTrait(void *, s8);
extern void Player_SetHeavyBallTrait(void *, s8);
extern void Player_SetSafePitchTrait(void *, s8);
extern u8 Player_GetPitcherRole(void *);
extern void Player_SetPitcherRole(void *, void *);
extern void Player_SetPopularPitcherTrait(void *, s8);
extern u8 fn_1_762E0(u8 *);
extern void fn_1_77ACC(void *, u8);
extern void Player_SetPoorCloserTrait(void *, s8);
extern void Player_SetWildTrait(void *, s8);
extern void Player_SetStrongFinisherTrait(void *, s8);
extern void Player_SetSlowStarterTrait(void *, s8);
extern void Player_SetDrKTrait(void *, s8);
extern void Player_SetPickoffTrait(void *, s8);
extern void Player_SetSameDeliveryTrait(void *, s8);
extern void Player_SetReflexesTrait(void *, s8);
extern void Player_SetLuckTrait(void *, s8);
extern s8 Player_HasShortTemperTrait(void *);
extern void Player_SetShortTemperTrait(void *, s8);
extern s8 Player_HasBattlerTrait(void *);
extern void Player_SetBattlerTrait(void *, s8);
extern s8 Player_HasPokerFaceTrait(void *);
extern void Player_SetPokerFaceTrait(void *, s8);
extern void Player_SetIntimidatingPitcherTrait(void *, s8);
extern void Player_SetGyroballTrait(void *, s8);
extern void Player_SetNaturalCutTrait(void *, s8);
extern void Player_SetCarelessTrait(void *, s8);
extern s8 Player_HasPopularBatterTrait(void *);
extern void Player_SetPopularBatterTrait(void *, s8);
extern void Player_SetSwingTrait(void *, s8);
extern void Player_SetPatienceTrait(void *, s8);
extern void Player_SetStealTacticTrait(void *, s8);
extern void Player_SetAggressiveRunningTrait(void *, s8);
extern void Player_SetAggressiveFieldingTrait(void *, s8);
extern void Player_SetPitchMixTrait(void *, s8);
extern void Player_SetQuickTempoTrait(void *, s8);
extern void Player_SetMoodMakerTrait(void *, s8);
extern void Player_SetTeamMoraleTrait(void *, s8);
extern void Player_SetBuntTacticTrait(void *, s8);
extern void Player_SetDayGameTrait(u8 *, s32);
extern void Player_SetRainTrait(void *, void *);
extern s8 Player_HasPinchHitterRole(void *);
extern void Player_SetPinchHitterRoleTrait(void *, s8);
extern void Player_SetPinchRunnerTrait(void *, s8);
extern void Player_SetDefensiveSubTrait(void *, s8);
extern void Player_SetDefensiveLiabilityTrait(void *, s8);
extern void Player_SetReachTrait(void *, s8);
extern u8 Player_GetSubPositionGrade(void *);
extern s8 fn_1_203828(void *);
extern void Player_SetPullHitterTrait(void *, s32);
extern void Player_GetDayGameTrait(void *, void *);
extern void Player_GetRainTrait(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void Traits_SetPullHitter(void *, s32);

void Player_GetDayGameTrait(void *arg0, void *arg1);

void Player_GetRainTrait(void *arg0, void *arg1);

extern s32 Traits_GetReach(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern u32 PitchingForm_GetKind(u16);
extern u16 Player_GetPitchingForm(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern const f32 lbl_1_rodata_18AF8;
extern const f32 lbl_1_rodata_18AFC;
extern const f32 lbl_1_rodata_18AF0[];
extern void Player_SetPitchSpeed(void *, u8);
extern s32 SuccessItem_GetEquippedBonus(void *, s32);

u8 SuccessEvent_IsFlagSet(s32);

void* SuccessBoostMenu_Get(void);
extern void* gSuccessBoostMenu[];
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

int fn_1_2054C0(void);
s32 SuccessBoostMenu_StartEntry(void *);
int SuccessBoostMenu_WaitEntry(void *);
int SuccessBoostMenu_WaitExit(void *);
s32 SuccessBoostMenu_UpdateUse(void *);
s32 SuccessBoostMenu_Finish(void *);
#pragma cplusplus on
class V205374 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 SuccessBoostMenu_Slide(void*, int);

extern u32 SuccessBoostMenu_Slide(void*, int);

extern void SuccessBoostMenu_DestroyParts(void *);
extern void FileList_Release(void *);
extern u8 lbl_1_bss_E854[4];
extern u8 lbl_1_data_553F8[4][9];
extern u32 SuccessAutoBoost_IsNewPitch(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
extern "C" void SuccessBoostMenu_UpdateScrollBar(void *);
extern "C" void SuccessBoostMenu_MoveOnGrid(u8 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma dont_inline reset

extern void SuccessBoostMenu_SaveTrial();
#pragma cplusplus on
extern "C" void SuccessBoostMenu_Undo(Unk205FD8 *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 Player_GetRoleAptitude(void *, u8);
extern u32 SuccessAutoBoost_PickPitchingAbility(void *);
extern void SuccessAutoBoost_PickPitchingBasic(void *);
extern u32 SuccessAutoBoost_PickBattingAbility(void *);
extern void SuccessAutoBoost_PickBattingBasic(void *);
extern s32 SuccessAutoBoost_Apply(void *);
void SuccessAutoBoost_RateBatting(s16 *);
void SuccessAutoBoost_RatePitching(s16 *);

s32 SuccessAutoBoost_PickBreakingBall(u8 *arg0);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 SuccessBoost_GetPitchType(u32);
#pragma dont_inline on

int SuccessAutoBoost_RateTrajectory(void *arg0, int arg1);
s32 SuccessAutoBoost_RateContact(void *arg0, s32 arg1);
s32 SuccessAutoBoost_RatePower(void *arg0, s32 arg1);

extern void Player_SetPitchType(void *, s32, s32);
extern void Player_SetPitchLevel(void *, u32, u32);

#pragma cplusplus on

#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 SuccessWindow_SetupShade();

extern u8 lbl_1_rodata_18B4C[];
extern u8 lbl_1_rodata_18B48[];
extern "C" void SuccessBoostMenu_BuildHighlight(Obj20ABB0 *obj);
extern "C" void SuccessBoostMenu_BuildScrollBar(u8 *arg0);

extern "C" s32 SuccessBoostMenu_CalcChance(u8 *, s32);

#pragma cplusplus on
extern "C" s32 SuccessBoostMenu_CompareSpecial(void *, s32);
extern "C" void SuccessBoostMenu_CompareBatting(void *arg0, s32 arg1);
extern "C" void SuccessBoostMenu_ComparePitching(void *, s32);
extern "C" void SuccessBoostMenu_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);

#pragma cplusplus reset

extern "C" void SuccessBoostMenu_DrawLine(void *, s32, s32, s32);

#pragma cplusplus reset

s32 SuccessBoost_IsSecondPitch(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void SuccessBoostMenu_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus reset

#pragma cplusplus reset

void SuccessBoostMenu_UpdateScrollBar(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern const f32 lbl_1_rodata_18B5C;
extern const f32 lbl_1_rodata_18B60;
#pragma cplusplus on

extern "C" s32 SuccessBoost_GetPitchSlot(u32 arg0);

extern "C" s32 Text_CountLetters(const u16 *);
extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

extern s8 lbl_1_bss_B934;
extern s8 lbl_1_bss_B938;
extern s16 lbl_1_bss_B93C;
extern s8 lbl_1_bss_B940;
extern s8 lbl_1_bss_B944;
extern s8 lbl_1_bss_B948;
extern s8 lbl_1_bss_B94C;
s32 SuccessBoostMenu_AddBonus(s32 idx, s32 a, s32 b, s32 c);

void SuccessGamble_DrawAnswers(void *);
extern u8 lbl_1_bss_B978[];

extern void* gSuccessGamble[];
extern void *Memory_New(s32);
extern void *SuccessGamble_Create(void *, s32);
extern void Task_Start(void *, void *, s32);

void* SuccessGamble_Get(void);
#pragma dont_inline on

#pragma dont_inline reset

struct Unk20CA1C;
int SuccessGamble_StartEntry(void *);
int SuccessGamble_WaitEntry(void *);
s32 SuccessGamble_UpdateUse(u8 *);
s32 SuccessGamble_UpdateExit(struct Unk20CA1C *);
int SuccessGamble_Finish(void *);
#pragma cplusplus on
class V20C7E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 SuccessGamble_Slide(void*, int);
extern void SuccessGamble_Build(void *);

#pragma cplusplus on
class V20C968 {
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
};
extern "C" {
s32 SuccessGamble_ReadButtons(u8 *);
void SuccessGamble_UpdateLights(void);
u32 SuccessGamble_UpdatePlay(void *);
void SuccessGamble_UpdateTopPicture(void *);
u32 SuccessGamble_Slide(void *, int);
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

extern s32 SuccessGamble_FadeMessage(void *);
extern void SuccessGamble_DrawAnswers(void *);
extern void Sound_Post(int);
typedef struct Unk20CA1C { u8 pad[0x1EE]; s16 f1EE; } Unk20CA1C;

extern void SuccessGamble_DestroyParts(void);

extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);
extern void SuccessGamble_MoveCursor(u8 *, s32);
extern s32 SuccessGamble_Confirm(u8 *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern u8 lbl_1_rodata_18C18[];

#pragma cplusplus reset

extern u8 lbl_1_data_599D8[];
extern void SuccessGamble_Init(void *);
extern u8 lbl_1_rodata_18B68[];
extern void *SuccessBoostMenu_Get(void);
extern u8 gSuccessBoostTable[];

#pragma cplusplus on
extern "C" s32 SuccessGamble_DrawChance(u8 *arg0, s32 slot, s32 val, s32 x, s32 y);
extern "C" void SuccessGamble_DrawPoints(u8 *p, s32 n, s32 x, s32 y, s32 side);
extern u8 framePictures_59B58[];
extern "C" s32 SuccessGamble_DrawName(u8 *p, s32 alt, s32 slot, s32 id, s32 a7, s32 x, s32 y, s32 on);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessGamble_DrawPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);

extern u8 digitPictures[];

extern "C" void SuccessGamble_ShowDigit(u8 *arg0, s32 slot, s32 resource, s32 x, s32 y);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern const f32 lbl_1_rodata_18C30;
extern const f32 lbl_1_rodata_18C34;

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
extern "C" void SuccessGamble_FillWheelPlace(void *, s32, s32);
#pragma function_align 4

#pragma pop

#pragma cplusplus on
extern u8 lbl_1_rodata_18C3C[];

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 modePictures[];
extern "C" const s16 textLefts[];

#pragma cplusplus reset

extern u8 Player_GetThrowingHand(u8 *);
extern u32 SuccessBoostMenu_IsOffered(u8 *, s32);
extern void SuccessBoostMenu_SortPages(u8 *);
extern const u8 lbl_1_rodata_18C50[];
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

extern s32 SuccessBoostMenu_CalcChance(u8 *, s32);

#pragma dont_inline on

extern void SuccessBoostMenu_LoadPitching(u8 *);
extern void SuccessBoostMenu_LoadBatting(u8 *);
extern void SuccessBoost_CalcTableCost(void *, s32);
extern u8 Player_GetTrajectory(u8 *);
extern u8 Player_GetContact(u8 *);
extern u8 Player_GetPower(u8 *);
extern u8 Player_GetRunSpeed(u8 *);
extern u8 Player_GetArmStrength(u8 *);
extern u8 Player_GetFielding(u8 *);
extern u8 Player_GetErrorResistance(u8 *);
extern s32 SuccessBoost_CalcPositionCost(void *, s32, u8 *);
extern s32 SuccessBoost_CalcPitchCost(s32, s32, u8 *);

#pragma cplusplus on
extern "C" void SuccessBoost_CalcTableCost(void *, s32);

#pragma cplusplus reset

#pragma dont_inline reset

extern void Player_SetAptitude(void *, u32, u32);
extern void *lbl_1_data_5A328[];

extern s8 lbl_1_bss_B983;

#pragma cplusplus on
extern "C" void SuccessBoostMenu_DrawGridCell(void *, s32, s32, s32, s32);
extern "C" s16 SuccessBoostMenu_GetGridPos(u8 *arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset

void SuccessBoostMenu_MoveOnPitchingGrid(u8 *arg0, s32 arg1);
void SuccessBoostMenu_MoveOnBattingGrid(u8 *arg0, s32 arg1);
void SuccessBoostMenu_MoveOnFieldingGrid(u8 *arg0, s32 arg1);
void SuccessBoostMenu_PlaceGridCursor(u8 *arg0);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

void* SuccessPrologue_Get(void);
extern void* gSuccessPrologue[];

extern void *lbl_1_data_5A30C[];
extern void SuccessPrologue_ResetFadeIn(void *);
extern void SuccessPrologue_ResetFadeOut(void *);
extern const f32 lbl_1_rodata_1A100;
extern const f32 lbl_1_rodata_1A104;

extern s32 SuccessParam_GetAbility(void *arg0, s32 arg1);

/* Sets the fade in back to its start. */
void SuccessPrologue_ResetFadeIn(void *arg0) {
    *(f32 *)((u8 *)arg0 + 0x1AC) = 0.0f;
}

/* Sets the fade out back to its start. */
void SuccessPrologue_ResetFadeOut(void *arg0) {
    *(f32 *)((u8 *)arg0 + 0x1B0) = 1.0f;
}

extern void SuccessPrologue_Build(void *);
/* Destroys the opening scene. */
void *SuccessPrologue_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gSuccessPrologue[0] = 0;
        Quad_Destroy((u8 *)arg0 + 0xA0, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SuccessPrologue_SetState(void *, s32);
s32 SuccessPrologue_LoadFiles(void *);
int SuccessPrologue_WaitFiles(void *);
s32 SuccessPrologue_StartSound(void *);
s32 SuccessPrologue_UpdatePages(void *);
s32 SuccessPrologue_StepFadeOut(void *);
s32 SuccessPrologue_Finish(void *);

void fn_1_212458(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* Runs the opening scene through its steps. */
void SuccessPrologue_Update(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x1A0)) {
    case 0:
        if (SuccessPrologue_LoadFiles(arg0)) {
            SuccessPrologue_SetState(arg0, 1);
        }
        break;
    case 1:
        if (SuccessPrologue_WaitFiles(arg0)) {
            SuccessPrologue_SetState(arg0, 2);
        }
        break;
    case 2:
        if (SuccessPrologue_StartSound(arg0)) {
            SuccessPrologue_SetState(arg0, 3);
        }
        break;
    case 3:
        if (SuccessPrologue_UpdatePages(arg0)) {
            SuccessPrologue_SetState(arg0, 4);
        }
        break;
    case 4:
        if (SuccessPrologue_StepFadeOut(arg0)) {
            SuccessPrologue_SetState(arg0, 5);
        }
        break;
    case 5:
        if (SuccessPrologue_Finish(arg0)) {
            SuccessPrologue_SetState(arg0, 6);
        }
        break;
    }
}

/* Sets the step of the opening scene. */
void SuccessPrologue_SetState(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1A0) = arg1;
}

extern void FileList_Load(void*);
/* Asks for the files of the opening scene. */
s32 SuccessPrologue_LoadFiles(void *arg0) {
    extern void FileList_Load(void *);
    extern u8 lbl_1_data_5A210[8];
    FileList_Load(lbl_1_data_5A210);
    return 1;
}

/* Waits for the files and builds the opening scene. */
int SuccessPrologue_WaitFiles(void *arg0) {
    if (FileList_IsLoaded(lbl_1_data_5A210) == 0) {
        return 0;
    }
    SuccessPrologue_Build(arg0);
    return 1;
}

/* Starts the sound of the opening scene. */
s32 SuccessPrologue_StartSound(void *arg0) {
    Sound_Post(0x3C32);
    return 1;
}
#pragma cplusplus on
extern "C" s32 SuccessPrologue_OpenCurtain(u8 *arg0);
extern "C" s32 SuccessPrologue_UpdateFadeOut(u8 *arg0);
extern "C" void SuccessPrologue_StartWait(u8 *arg0, s32 arg1);
extern "C" s32 SuccessPrologue_UpdateFadeIn(u8 *arg0);
extern "C" void SuccessPrologue_EndWait(u8 *arg0);
extern "C" s32 SuccessPrologue_UpdateWait(u8 *arg0, u32 arg1);
extern "C" s32 Input_IsFinishPressed(...);
extern "C" s32 Fade_IsRunning(void);
/* Shows the pages one after another; accept hurries and cancel skips it all. */
extern "C" s32 SuccessPrologue_UpdatePages(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x40]; void *x40[3]; V *x4C; u8 b[4]; s32 x54[4]; void *x64[4]; s32 x74; void *x78; void *x7C, *x80, *x84; void *x88[4]; u8 c[0x10C]; u32 x1A4; s32 x1A8; f32 x1AC, x1B0; u32 x1B4; } S;
    S *p = (S *)arg0;
    s32 a;
    s32 b;
    s32 y;
    if (Fade_IsRunning() != 0) {
        return 0;
    }
    if (Input_IsCancelPressed(0) != 0 || ((s32 (*)(s32))Input_IsFinishPressed)((s32)(0)) != 0) {
        return 1;
    }
    if (p->x1A8 == 4 || p->x1A8 == 5) {
        y = 400;
    } else {
        y = p->x1A8 == 6 ? 0 : 200;
    }
    switch (p->x1A4) {
    case 0:
        if (((s32 (*)(void *, s32))SuccessPrologue_UpdateWait)(p, y) != 0) {
            ((s32 (*)(s32))SuccessPrologue_EndWait)((s32)(p));
        }
        break;
    case 1:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x64[0], 1.0f);
            Node_SetAlphaTree(p->x88[0], 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(2));
        } else {
            Node_SetAlphaTree(p->x64[0], p->x1AC);
            Node_SetAlphaTree(p->x88[0], p->x1AC);
        }
        break;
    case 2:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x78, 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(3));
        } else {
            Node_SetAlphaTree(p->x78, p->x1AC);
        }
        break;
    case 3:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        b = ((s32 (*)(s32))SuccessPrologue_UpdateFadeOut)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
            b = 1;
        }
        if (a != 0) {
            Node_SetAlphaTree(p->x40[1], 1.0f);
        } else {
            Node_SetAlphaTree(p->x40[1], p->x1AC);
        }
        if (b != 0) {
            Node_SetAlphaTree(p->x40[0], 0.0f);
        } else {
            Node_SetAlphaTree(p->x40[0], p->x1B0);
        }
        if (a != 0 && b != 0) {
            SuccessPrologue_ResetFadeIn(p);
            SuccessPrologue_ResetFadeOut(p);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(4));
        }
        break;
    case 4:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        b = ((s32 (*)(s32))SuccessPrologue_UpdateFadeOut)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
            b = 1;
        }
        if (a != 0) {
            Node_SetAlphaTree(p->x40[2], 1.0f);
        } else {
            Node_SetAlphaTree(p->x40[2], p->x1AC);
        }
        if (b != 0) {
            Node_SetAlphaTree(p->x40[1], 0.0f);
        } else {
            Node_SetAlphaTree(p->x40[1], p->x1B0);
        }
        if (a != 0 && b != 0) {
            SuccessPrologue_ResetFadeIn(p);
            SuccessPrologue_ResetFadeOut(p);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(5));
        }
        break;
    case 5:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeOut)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeOut(p);
            Node_SetAlphaTree(p->x40[2], 0.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(6));
        } else {
            Node_SetAlphaTree(p->x40[2], p->x1B0);
        }
        break;
    case 6:
        p->x4C->v10(1);
        if (((s32 (*)(s32))SuccessPrologue_OpenCurtain)((s32)(p)) != 0) {
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(7));
        }
        break;
    case 7:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x7C, 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(8));
        } else {
            Node_SetAlphaTree(p->x7C, p->x1AC);
        }
        break;
    case 8:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x80, 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(9));
        } else {
            Node_SetAlphaTree(p->x80, p->x1AC);
        }
        break;
    case 9:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x84, 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(10));
        } else {
            Node_SetAlphaTree(p->x84, p->x1AC);
        }
        break;
    case 10:
        p->x1B4++;
        if (p->x1B4 > 120) {
            p->x1B4 = 0;
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(11));
            return 1;
        }
        break;
    }
    return 0;
}
#pragma cplusplus reset


/* Goes on with the next page after the pause. */
void SuccessPrologue_EndWait(u8 *arg0) {
    *(s32 *)(arg0 + 0x1A4) = *(s32 *)(arg0 + 0x1A8);
}

/* Starts a pause and notes which page follows. */
void SuccessPrologue_StartWait(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1A4) = 0;
    if (arg1 != 0) {
        *(s32 *)(arg0 + 0x1A8) = arg1;
    }
}

extern int Input_IsAcceptPressed(int);
extern void Fade_StartTo(f32);
extern void Fade_StartCover(void);
extern s32 Fade_IsRunning(void);
extern void Sound_Post(int);
extern void SuccessPrologue_DestroyParts(void *);
extern void FileList_Release(void *);
extern u8 lbl_1_data_5A210[8];
extern const f32 lbl_1_rodata_1A100;

void SuccessPrologue_FadeOut(void *arg0);

#pragma dont_inline on
/* Starts the final fade of the opening scene. */
s32 SuccessPrologue_StepFadeOut(void *arg0) {
    Input_IsAcceptPressed(0);
    SuccessPrologue_FadeOut(arg0);
    return 1;
}
#pragma dont_inline reset

/* Fades the screen out in three quarters of a second. */
void SuccessPrologue_FadeOut(void *arg0) {
    Fade_SetFrames(0x2D);
    Fade_StartTo(0.0f);
    Fade_StartCover();
}

/* Ends the opening scene when the screen is dark. */
s32 SuccessPrologue_Finish(void *arg0) {
    if (Fade_IsRunning() != 0) {
        return 0;
    }
    Sound_Post(0x407);
    fn_800224D4(arg0, 1);
    return 1;
}

/* Frees what the opening scene made. */
void SuccessPrologue_Release(void *arg0) {
    SuccessPrologue_DestroyParts(arg0);
    FileList_Release(lbl_1_data_5A210);
    gSuccessPrologue[0] = 0;
}
#pragma cplusplus on
extern "C" s32 Screen_GetHalfHeight(void);
extern "C" void *SuccessPrologue_CreateButton(void *arg0, void *arg1, void *arg2, void *arg3);
extern "C" void SuccessPrologue_AddPicture(void *arg0, s32 arg1, s32 arg2, void *arg3);
extern "C" void Layout_LoadPoint(f32 *, void *, void *);
extern "C" void Math_ClearVec4(f32 *);
#pragma fp_contract off
/* Builds the four pages of the opening scene, with the player's skin colour. */
extern "C" void SuccessPrologue_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { f32 v[4]; } __attribute__((aligned(16))) C4;
    typedef struct { u8 a[0x38]; void *x38, *x3C; void *x40[4]; u8 b[4]; s32 x54[4]; void *x64[4]; s32 x74; void *x78; void *x7C, *x80, *x84; void *x88[4]; u8 c[8]; u8 xA0[1]; } S;
    f32 a[4] __attribute__((aligned(16)));
    C4 rect, b0, a0, b1, a1, b2, a2, b3, a3;
    f32 r[4];
    s32 i;
    void *o;
    S *p = (S *)arg0;
    if (Fade_GetOpacity()) {
        Fade_SetFrames(0x2D);
        Fade_StartTo(0.0f);
        Fade_StartUncover();
    }
    Math_ClearVec4(a);
    o = Memory_New(0xE0);
    if (o != 0) {
        o = ((void *(*)(void *))Pane_Create)(o);
    }
    p->x3C = o;
    Screen_AttachNode(p->x3C, (s32)p->x38);
    Pane_SetRoot(p->x3C, 1);
    for (i = 0; i < 4; i++) {
        o = Memory_New(0xE0);
        if (o != 0) {
            o = ((void *(*)(void *))Pane_Create)(o);
        }
        p->x40[i] = o;
        Screen_AttachNode(p->x40[i], (s32)p->x38);
        Pane_SetRoot(p->x40[i], 1);
    }
    for (i = 0; i < 4; i++) {
        p->x54[i] = (s32)SurfBuilder_Create(0x40);
    }
    Layout_LoadPoint(a, (void *)s5A210[0], (void *)lbl_1_data_5A260[0]);
    SuccessPrologue_AddPicture(p, p->x54[0], 0x400000CC, (void *)0);
    SuccessPrologue_AddPicture(p, p->x54[0], 0x400D2088, (void *)0);
    p->x64[0] = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[0], SurfBuilder_Build(p->x54[0], 1), 0);
    Pane_SetRoot(p->x64[0], 0);
    p->x88[0] = (void *)Picture_AddEmpty(p->x40[0]);
    Pane_SetRoot(p->x88[0], 0);
    Picture_Load(p->x88[0], s5A210[1], lbl_1_data_5A280[0][(u8)Player_GetSkinColor(lbl_1_bss_BA58) % 6]);
    p->x74 = (s32)SurfBuilder_Create(0x40);
    SuccessPrologue_AddPicture(p, p->x74, 0x400A0DA4, (void *)0);
    for (i = 0; i < 4; i++) {
        SurfBuilder_AddGroupAt(p->x74, s5A210[0], lbl_1_data_5A220[i], a[0], a[1] + 24.0f * (f32)i);
    }
    p->x78 = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[0], SurfBuilder_Build(p->x74, 1), 0);
    Pane_SetRoot(p->x78, 0);
    SuccessPrologue_AddPicture(p, p->x54[1], 0x4002040C, (void *)0);
    SuccessPrologue_AddPicture(p, p->x54[1], 0x400E23A8, (void *)0);
    for (i = 0; i < 4; i++) {
        SurfBuilder_AddGroupAt(p->x54[1], s5A210[0], lbl_1_data_5A230[i], a[0], a[1] + 24.0f * (f32)i);
    }
    p->x64[1] = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[1], SurfBuilder_Build(p->x54[1], 1), 0);
    Pane_SetRoot(p->x64[1], 0);
    p->x88[1] = (void *)Picture_AddEmpty(p->x40[1]);
    Pane_SetRoot(p->x88[1], 0);
    Picture_Load(p->x88[1], s5A210[1], lbl_1_data_5A280[1][(u8)Player_GetSkinColor(lbl_1_bss_BA58) % 6]);
    SuccessPrologue_AddPicture(p, p->x54[2], 0x4004074C, (void *)0);
    SuccessPrologue_AddPicture(p, p->x54[2], 0x400F26C8, (void *)0);
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddGroupAt(p->x54[2], s5A210[0], lbl_1_data_5A240[i], a[0], a[1] + 24.0f * (f32)i);
    }
    p->x64[2] = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[2], SurfBuilder_Build(p->x54[2], 1), 0);
    Pane_SetRoot(p->x64[2], 0);
    p->x88[2] = (void *)Picture_AddEmpty(p->x40[2]);
    Pane_SetRoot(p->x88[2], 0);
    Picture_Load(p->x88[2], s5A210[1], lbl_1_data_5A280[2][(u8)Player_GetSkinColor(lbl_1_bss_BA58) % 6]);
    SuccessPrologue_AddPicture(p, p->x54[3], 0x40060A8C, (void *)0);
    SuccessPrologue_AddPicture(p, p->x54[3], 0x401129E8, (void *)0);
    p->x64[3] = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[3], SurfBuilder_Build(p->x54[3], 1), 0);
    Pane_SetRoot(p->x64[3], 0);
    p->x88[3] = (void *)Picture_AddEmpty(p->x40[3]);
    Pane_SetRoot(p->x88[3], 0);
    Picture_Load(p->x88[3], s5A210[1], lbl_1_data_5A280[3][(u8)Player_GetSkinColor(lbl_1_bss_BA58) % 6]);
    p->x7C = SuccessPrologue_CreateButton(p, p->x40[3], (void *)lbl_1_data_5A254[0], (void *)lbl_1_data_5A260[5]);
    p->x80 = SuccessPrologue_CreateButton(p, p->x40[3], (void *)lbl_1_data_5A254[1], (void *)lbl_1_data_5A260[6]);
    p->x84 = SuccessPrologue_CreateButton(p, p->x40[3], (void *)lbl_1_data_5A254[2], (void *)lbl_1_data_5A260[7]);
    Screen_AttachNode(p->xA0, (s32)p->x3C);
    Quad_SetRect(p->xA0, Math_SetRect(rect.v, 0.0f, 0.0f, 512.0f, 448.0f));
    Color_Copy(b0.v, Math_SetFourFloats(a0.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->xA0, 0, Color_SetAlpha(b0.v, 1.0f));
    Color_Copy(b1.v, Math_SetFourFloats(a1.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->xA0, 1, Color_SetAlpha(b1.v, 1.0f));
    Color_Copy(b2.v, Math_SetFourFloats(a2.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->xA0, 2, Color_SetAlpha(b2.v, 1.0f));
    Color_Copy(b3.v, Math_SetFourFloats(a3.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->xA0, 3, Color_SetAlpha(b3.v, 1.0f));
    Node_SetAlphaTree(p->x64[0], 0.0f);
    Node_SetAlphaTree(p->x88[0], 0.0f);
    Node_SetAlphaTree(p->x78, 0.0f);
    Node_SetAlphaTree(p->x40[1], 0.0f);
    Node_SetAlphaTree(p->x40[2], 0.0f);
    Pane_SetRect(p->x40[3], Math_SetRect(r, 0.0f, (f32)Screen_GetHalfHeight(), (f32)Layout_GetWidth(), (f32)Screen_GetHalfHeight()));
    Pane_SetClipping(p->x40[3], 1);
    ((V *)p->x40[3])->v10(0);
    Node_SetAlphaTree(p->x7C, 0.0f);
    Node_SetAlphaTree(p->x80, 0.0f);
    if (p->x84 != 0) {
        Node_SetAlphaTree(p->x84, 0.0f);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


extern s32 Layout_GetHeight(void);
extern const f32 lbl_1_rodata_1A120;
extern const f32 lbl_1_rodata_1A104;
extern const f32 lbl_1_rodata_1A124;
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Button_Create(void);
extern void Button_SetPicture(void *, void *, void *);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);
/* Gives half the height of the screen. */
s32 Screen_GetHalfHeight(void) {
    return (s32)(0.5f * (f32)Layout_GetHeight());
}

/* Creates a picture of the opening scene at its layout place. */
void *SuccessPrologue_CreateButton(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 v[2] __attribute__((aligned(16)));
    void *r = Button_Create();
    Button_SetPicture(r, *(void **)lbl_1_data_5A210, arg2);
    if (arg3 != 0) {
        Math_ClearVec4(v);
        Layout_LoadPoint(v, *(void **)lbl_1_data_5A210, arg3);
        Pane_SetPosXY(r, v[0], v[1]);
    }
    return r;
}

/* Adds a picture of the opening scene, at a layout place when one is given. */
void SuccessPrologue_AddPicture(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    f32 v[2] __attribute__((aligned(16)));
    if (arg3 != 0) {
        Math_ClearVec4(v);
        Layout_LoadPoint(v, *(void **)lbl_1_data_5A210, arg3);
        SurfBuilder_AddGroupAt(arg1, *(s32 *)lbl_1_data_5A210, arg2, (s16)v[0], (s16)v[1]);
    } else {
        SurfBuilder_AddGroup(arg1, *(s32 *)lbl_1_data_5A210, arg2);
    }
}

#pragma cplusplus on
/* Deletes the pictures and texts of the opening scene. */
extern "C" void SuccessPrologue_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 a[0x3C]; V *root; V *w[4]; u8 b[4]; V *x[4]; V *y[4]; V *t1; V *t2; V *z[3]; V *u[4]; } S;
    S *p = (S *)arg0;
    s32 i;
    if (p->t1 != 0) {
        V *o = p->t1;
        if (o != 0) {
            o->v08(1);
        }
        p->t1 = 0;
    }
    if (p->t2 != 0) {
        V *o = p->t2;
        if (o != 0) {
            o->v08(1);
        }
        p->t2 = 0;
    }
    for (i = 0; i < 3; i++) {
        if (p->z[i] != 0) {
            V *o = p->z[i];
            if (o != 0) {
                o->v08(1);
            }
            p->z[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (p->x[i] != 0) {
            V *o = p->x[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x[i] = 0;
        }
        if (p->y[i] != 0) {
            V *o = p->y[i];
            if (o != 0) {
                o->v08(1);
            }
            p->y[i] = 0;
        }
        if (p->u[i] != 0) {
            V *o = p->u[i];
            if (o != 0) {
                o->v08(1);
            }
            p->u[i] = 0;
        }
        if (p->w[i] != 0) {
            V *o = p->w[i];
            if (o != 0) {
                o->v08(1);
            }
            p->w[i] = 0;
        }
    }
    if (p->root != 0) {
        V *o = p->root;
        if (o != 0) {
            o->v08(1);
        }
        p->root = 0;
    }
}
#pragma cplusplus reset

/* Makes the picture appear a little more and tells when it is complete. */
s32 SuccessPrologue_UpdateFadeIn(u8 *arg0) {
    s32 ret = 0;
    if (*(f32 *)(arg0 + 0x1AC) < 1.0f) {
        *(f32 *)(arg0 + 0x1AC) += 0.02f;
        if (*(f32 *)(arg0 + 0x1AC) > 1.0f) {
            *(f32 *)(arg0 + 0x1AC) = 1.0f;
            ret = 1;
        }
    } else {
        ret = 1;
    }
    return ret;
}

/* Makes the picture vanish a little more and tells when it is gone. */
s32 SuccessPrologue_UpdateFadeOut(u8 *arg0) {
    s32 ret = 0;
    f32 lim = 0.0f;
    f32 v = *(f32 *)(arg0 + 0x1B0);
    if (v > lim) {
        f32 n = v - 0.02f;
        *(f32 *)(arg0 + 0x1B0) = n;
        if (n < lim) {
            *(f32 *)(arg0 + 0x1B0) = lim;
            ret = 1;
        }
    } else {
        ret = 1;
    }
    return ret;
}

extern f32 *Pane_GetRect(void *);
extern s32 Layout_GetWidth(void);
extern const f32 lbl_1_rodata_1A128;
/* Opens the last page from the middle line up and down. */
s32 SuccessPrologue_OpenCurtain(u8 *arg0) {
    f32 buf[4];
    f32 y0 = Pane_GetRect(*(void **)(arg0 + 0x4C))[1] - 28.0f;
    f32 y1 = Pane_GetRect(*(void **)(arg0 + 0x4C))[3] + 28.0f;
    Pane_SetRect(*(void **)(arg0 + 0x4C), Math_SetRect(buf, 0.0f, y0, (f32)Layout_GetWidth(), y1));
    return y0 <= 0.0f;
}

/* Counts a pause, which a button can end. */
s32 SuccessPrologue_UpdateWait(u8 *arg0, u32 arg1) {
    if (Input_IsAcceptPressed(0) != 0) {
        *(u32 *)(arg0 + 0x1B8) = 0;
        return 1;
    }
    *(u32 *)(arg0 + 0x1B8) += 1;
    if (*(u32 *)(arg0 + 0x1B8) < arg1) {
        return 0;
    }
    *(u32 *)(arg0 + 0x1B8) = 0;
    return 1;
}

void *SuccessAssessmentPage_Create(void *arg0, void *arg1);
/* Opens the page with how the coach and the scout rate the player. */
void *SuccessAssessmentPage_Open(void *arg0, void *arg1) {
    void *obj;
    if (gSuccessAssessmentPage[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x128);
    if (obj != 0) {
        obj = SuccessAssessmentPage_Create(obj, arg1);
    }
    gSuccessAssessmentPage[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessAssessmentPage[0];
}

void* SuccessAssessmentPage_Get(void);
extern void* gSuccessAssessmentPage[];
/* Gives the assessment page if it is open. */
void* SuccessAssessmentPage_Get(void) { return gSuccessAssessmentPage[0]; }

#pragma cplusplus on
extern "C" u8 SuccessEvent_IsFlagSet(s32);
extern "C" void SuccessAssessmentPage_Init(u8 *);
extern "C" void *lbl_1_data_5A328[];
/* Prepares the assessment page. */
extern "C" void *SuccessAssessmentPage_Create(void *arg0, void *arg1) {
    SuccessBlinkWindow_Create(arg0);
    *(void **)((u8 *)arg0 + 0xEC) = arg1;
    *(void **)arg0 = lbl_1_data_5A328;
    *((u8 *)arg0 + 0x123) = SuccessEvent_IsFlagSet(0x23);
    *((u8 *)arg0 + 0x124) = SuccessEvent_IsFlagSet(0);
    SuccessAssessmentPage_Init((u8 *)arg0);
    ((struct Unk21E318 *)arg0)->vf1C(1);
    return arg0;
}
#pragma cplusplus reset

/* Destroys the assessment page. */
void* SuccessAssessmentPage_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessAssessmentPage[0] = 0;
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_213BB8(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Runs the assessment page through its steps. */
extern "C" void SuccessAssessmentPage_Update(void *arg0) {
    extern s32 SuccessAssessmentPage_StartEntry(void *);
    extern int SuccessAssessmentPage_WaitEntry(void *);
    extern s32 SuccessAssessmentPage_UpdateUse(u8 *);
    extern int SuccessAssessmentPage_WaitExit(void *);
    extern int SuccessAssessmentPage_Finish(void *);
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
    case 1:
        if ((u32)SuccessAssessmentPage_StartEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessAssessmentPage_WaitEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessAssessmentPage_UpdateUse((u8 *)arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessAssessmentPage_WaitExit(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessAssessmentPage_Finish(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

/* Builds the assessment page and starts sliding it in. */
s32 SuccessAssessmentPage_StartEntry(void *arg0) {
    if (SuccessDataMenu_Get() != 0) {
        if (SuccessDataMenu_IsEntryDone() == 0) {
            return 0;
        }
    }
    SuccessAssessmentPage_Build(arg0);
    SuccessAssessmentPage_Slide(arg0, 1);
    return 1;
}

extern u32 SuccessAssessmentPage_Slide(void*, int);
/* Waits until the assessment page has finished sliding in. */
int SuccessAssessmentPage_WaitEntry(void* arg0) {
    return SuccessAssessmentPage_Slide(arg0, 0) == 0;
}

#pragma cplusplus on
struct VObj_213DB8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void vf28();
};
extern "C" u32 SuccessAssessmentPage_Slide(void*, int);
/* Waits on the assessment page until it is told to close. */
extern "C" s32 SuccessAssessmentPage_UpdateUse(u8 *arg0) {
    if (arg0[0x122] != 0) {
        SuccessAssessmentPage_Slide(arg0, -1);
        return 1;
    }
    ((VObj_213DB8 *)arg0)->vf28();
    return 0;
}
#pragma cplusplus reset

extern u32 SuccessAssessmentPage_Slide(void*, int);
/* Waits until the assessment page has finished sliding out. */
int SuccessAssessmentPage_WaitExit(void* arg0) {
    return SuccessAssessmentPage_Slide(arg0, 0) == 0;
}

/* Ends the task of the assessment page. */
int SuccessAssessmentPage_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
    return 1;
}

extern void SuccessAssessmentPage_DestroyParts(char *);
/* Frees what the assessment page made. */
void SuccessAssessmentPage_Release(void) {
    extern void* gSuccessAssessmentPage[];
    ((void (*)(void))SuccessAssessmentPage_DestroyParts)();
    gSuccessAssessmentPage[0] = 0;
}

/* Asks the assessment page to close. */
s32 SuccessAssessmentPage_Close(u8 *arg0) {
    arg0[0x122] = 1;
    return 1;
}

/* Clears the parts of the assessment page. */
void SuccessAssessmentPage_Init(u8 *arg0) {
    *(s32 *)(arg0 + 0xF0) = 0;
    *(s32 *)(arg0 + 0xF4) = 0;
    *(s32 *)(arg0 + 0xF8) = 0;
    *(s32 *)(arg0 + 0xFC) = 0;
    *(s32 *)(arg0 + 0x100) = 0;
    *(s32 *)(arg0 + 0x104) = 0;
    *(s32 *)(arg0 + 0x108) = 0;
    *(s32 *)(arg0 + 0x10C) = 0;
    *(s32 *)(arg0 + 0x114) = 0;
    *(s32 *)(arg0 + 0x110) = 0;
    *(s32 *)(arg0 + 0x118) = 0;
    arg0[0x122] = 0;
}

#pragma cplusplus on
/* Deletes the pictures of the assessment page. */
extern "C" void SuccessAssessmentPage_DestroyParts(char *arg0) {
    VObj213ECCa *p;
    VDel213ECC *d;
    s32 i;
    char *q;
    p = *(VObj213ECCa **)(arg0 + 0xF0);
    if (p != 0) {
        if (p != 0) p->v10(0);
        ((VObj213ECCb *)arg0)->v2C();
        d = *(VDel213ECC **)(arg0 + 0xF4);
        if (d != 0) {
            if (d != 0) d->v08(1);
            *(void **)(arg0 + 0xF4) = 0;
        }
        q = arg0;
        for (i = 0; i < 2; i++) {
            d = *(VDel213ECC **)(q + 0x10C);
            if (d != 0) {
                if (d != 0) d->v08(1);
                *(void **)(q + 0x10C) = 0;
            }
            d = *(VDel213ECC **)(q + 0x114);
            if (d != 0) {
                if (d != 0) d->v08(1);
                *(void **)(q + 0x114) = 0;
            }
            q += 4;
        }
        q = arg0;
        for (i = 0; i < 5; i++) {
            d = *(VDel213ECC **)(q + 0xF8);
            if (d != 0) {
                if (d != 0) d->v08(1);
                *(void **)(q + 0xF8) = 0;
            }
            q += 4;
        }
        d = *(VDel213ECC **)(arg0 + 0xF0);
        if (d != 0) {
            if (d != 0) d->v08(1);
            *(void **)(arg0 + 0xF0) = 0;
        }
    }
}
#pragma cplusplus reset

extern const f32 lbl_1_rodata_1A138;
#pragma cplusplus on
struct VObj_214050 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};

extern "C" void SuccessBlinkWindow_BlinkCursor(void);
extern "C" void SuccessBlinkWindow_CreateCursor(void);
extern "C" void SuccessBlinkWindow_DestroyCursor(void);
extern "C" void SuccessBlinkWindow_InitBlinks(void);
extern "C" void SuccessBlinkWindow_IsBlinkOn(void);
extern "C" void SuccessBlinkWindow_SetBlinkGroup(void);
extern "C" void SuccessBlinkWindow_SetBlinkOn(void);
extern "C" void SuccessBlinkWindow_SetState(void);
extern "C" void SuccessBlinkWindow_StartBlink(void);
extern "C" void SuccessBlinkWindow_StartSlide(void);
extern "C" void SuccessBlinkWindow_StopBlink(void);
extern "C" void SuccessBlinkWindow_UpdateBlinks(void);
extern "C" void SuccessBlinkWindow_UpdateSlides(void);
extern "C" void fn_1_1EF9B0(void);
extern "C" void UpdateTask_TryCast(void);
void * lbl_1_data_5A30C[7] = {
    0, 0, (void *)SuccessPrologue_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_212458, (void *)SuccessPrologue_Update,
    (void *)SuccessPrologue_Release
};
void * lbl_1_data_5A328[22] = {
    0, 0, (void *)SuccessAssessmentPage_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_213BB8,
    (void *)SuccessAssessmentPage_Update, (void *)SuccessAssessmentPage_Release,
    (void *)SuccessBlinkWindow_SetState, (void *)SuccessBlinkWindow_CreateCursor, (void *)fn_1_1EF9B0,
    (void *)SuccessBlinkWindow_BlinkCursor, (void *)SuccessBlinkWindow_DestroyCursor,
    (void *)SuccessBlinkWindow_StartSlide, (void *)SuccessBlinkWindow_UpdateSlides,
    (void *)SuccessBlinkWindow_InitBlinks, (void *)SuccessBlinkWindow_SetBlinkGroup,
    (void *)SuccessBlinkWindow_StopBlink, (void *)SuccessBlinkWindow_SetBlinkOn,
    (void *)SuccessBlinkWindow_IsBlinkOn, (void *)SuccessBlinkWindow_StartBlink,
    (void *)SuccessBlinkWindow_UpdateBlinks, 0
};
void * gSuccessAssessmentPage[2];
