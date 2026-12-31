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
extern void *lbl_1_data_5F794[];
extern s32 SuccessSavePort_StartQuietRead(void *, s32, void *, s32);
void SuccessStart_SetStep(u8 *arg0, struct Unk12 *arg1);
extern struct Unk12 lbl_1_data_5F864;
extern struct Unk12 lbl_1_data_5F870;
extern struct Unk12 lbl_1_data_5F7A0;
extern void *lbl_1_data_5F788[];
extern u8 lbl_1_data_5F87C[28];
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern u32 lbl_1_data_5F730[];

extern u8 lbl_1_bss_E7B0[];
extern u8 lbl_1_data_53AD0[32];
extern void SuccessItem_ShowIconAt(void *, s32, s32, s32, s32);
extern s32 lbl_1_data_5B860[];
extern void SurfBuilder_AddFromFile(s32, s32, s32);
extern void *lbl_1_data_5B808[];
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
    u8 f1426[3][5];
    u8 f1435[12];
    s8 f1441;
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
const s16 sTable1A4C0[4] = { 0xDD, 0x110, 0x114, -1 };
const s16 sTable1A4C8[5] = { 0xEE, 0x100, 0x107, 0x107, -1 };
extern void Picture_SetClipSides(void *, s32, s32, s32, s32);
extern void SuccessShop_DrawBonus(void *, s32, s32, s32, s32, s32);
extern s16 *Layout_GetArea(s32, s32);
extern f32 SuccessParam_GetTopSpeed(void *, void *);
extern u8 lbl_1_bss_E850[];
extern u8 lbl_1_bss_E854[];
extern s16 lbl_1_data_5B298[];
extern s16 lbl_1_data_5B288[];
extern void SuccessWindow_DrawPictureList(void *, s32, s32, void *);
extern void SuccessShop_DrawLine(void *, s32);
extern void SuccessWindow_DrawButton(s32, void *, s32, s32);
extern s32 Player_IsUsed(void *);
extern s32 lbl_1_bss_93B8;
extern s32 gSuccessFreeBatters;
extern s32 gSuccessFreePitchers;
extern void SuccessWindow_AddTitleBar(void *, void *);
void SuccessShop_DrawMoney(u8 *, s32, s32, s32, s32);
void SuccessShop_DrawButtons(u8 *);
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
extern s32 SuccessItem_FindGearSlot(void *, s32, s32);
typedef struct Rec221F54 {
    u8 isNew : 1;
    u8 id : 7;
    u8 pad1[8];
} Rec221F54;
typedef struct Save221F54 {
    u8 pad0[0x2A5C];
    Rec221F54 recs[5];
} Save221F54;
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

extern void SuccessPrologue_Build(void *);

void SuccessPrologue_SetState(void *, s32);
s32 SuccessPrologue_LoadFiles(void *);
int SuccessPrologue_WaitFiles(void *);
s32 SuccessPrologue_StartSound(void *);
s32 SuccessPrologue_UpdatePages(void *);
s32 SuccessPrologue_StepFadeOut(void *);
s32 SuccessPrologue_Finish(void *);

extern void FileList_Load(void*);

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

#pragma dont_inline reset

extern s32 Layout_GetHeight(void);
extern const f32 lbl_1_rodata_1A120;
extern const f32 lbl_1_rodata_1A104;
extern const f32 lbl_1_rodata_1A124;
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Button_Create(void);
extern void Button_SetPicture(void *, void *, void *);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern f32 *Pane_GetRect(void *);
extern s32 Layout_GetWidth(void);
extern const f32 lbl_1_rodata_1A128;

void *SuccessAssessmentPage_Create(void *arg0, void *arg1);

void* SuccessAssessmentPage_Get(void);
extern void* gSuccessAssessmentPage[];

#pragma cplusplus on
extern "C" u8 SuccessEvent_IsFlagSet(s32);
extern "C" void SuccessAssessmentPage_Init(u8 *);
extern "C" void *lbl_1_data_5A328[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 SuccessAssessmentPage_Slide(void*, int);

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

#pragma cplusplus reset

extern u32 SuccessAssessmentPage_Slide(void*, int);

extern void SuccessAssessmentPage_DestroyParts(char *);

#pragma cplusplus on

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

#pragma cplusplus reset

void* SuccessLovePage_Get(void);
extern void* gSuccessLovePage[];

extern void SuccessBlinkWindow_Create(void *);
extern s32 SuccessLovePage_IsFirstGirlKnown(void);
extern u8 SuccessEvent_IsFlagSet(s32);
extern void SuccessLovePage_Init(void *);
extern u8 lbl_1_data_5A3C0[];
extern s32 SuccessLovePage_IsFirstGirlKnown();
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SuccessLovePage_Build(void *);
extern u32 SuccessLovePage_Slide(void *, int);

extern u32 SuccessLovePage_Slide(void*, int);

#pragma cplusplus on

#pragma cplusplus reset
extern u32 SuccessLovePage_Slide(void*, int);

extern void SuccessLovePage_DestroyParts(u8 *);

#pragma cplusplus on

#pragma cplusplus reset
extern const f32 lbl_1_rodata_1A168;
#pragma cplusplus on

#pragma cplusplus reset

extern s32 lbl_1_bss_B9B0[2];

extern u8 lbl_1_data_5A4B4[];
#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset

extern u8 lbl_1_data_5A498[];
extern u8 lbl_1_bss_B9BC;

extern s32 lbl_1_bss_B9B8[2];

void* SuccessPlaceMenu_Get(void);
extern void* gSuccessPlaceMenu[];

extern void SuccessWindow_Destroy(void*, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

typedef struct Item215A88 {
    s8 unk0;
    u8 pad1;
    s16 unk2;
    s16 unk4;
    u8 pad6[6];
} Item215A88;

typedef struct Obj215A88 {
    u8 pad0[0x40];
    s8 unk40;
    u8 pad41[0x1B];
    void *unk5C;
    u8 pad60[0x94];
    void *unkF4[2];
    Item215A88 unkFC[8];
    u8 pad15C[0x60];
    s8 unk1BC;
    s8 unk1BD;
    u8 unk1BE;
    u8 pad1BF[0xF];
    s16 unk1CE;
    u8 unk1D0;
    u8 pad1D1[9];
    u8 unk1DA;
    u8 unk1DB;
    u8 unk1DC;
    u8 pad1DD;
    u16 unk1DE;
    u8 unk1E0;
} Obj215A88;

extern void SuccessPlaceMenu_PickMapPoint(void *);
extern void SuccessMap_CenterOn(void *, s32, s32);
void SuccessPlaceMenu_StartIcons(void *arg0, s8 arg1);
s32 SuccessPlaceMenu_GetSelected(Obj215A88 *arg0);
extern s32 lbl_1_data_5A508[];

extern void SuccessPlaceMenu_DestroyParts(void *);

extern s16 lbl_1_bss_93F8;
extern s16 lbl_1_bss_93FA;
extern s16 lbl_1_bss_93FC;
extern s16 lbl_1_bss_93FE;
extern s16 lbl_1_bss_9400;
extern s16 lbl_1_bss_9402;
extern s16 lbl_1_bss_9404;
extern s16 lbl_1_bss_9406;
extern void SuccessPlaceMenu_AddPlace(Obj215A88 *, s32);

extern s32 SuccessPlaceMenu_Select(Obj215A88 *);
extern s32 fn_1_215D04(void *);
extern void SuccessPlaceMenu_MoveCursor(u8 *, s32);

#pragma cplusplus on
extern "C" void SuccessPlaceMenu_DrawDescription(u8 *);
extern "C" void SuccessPlaceMenu_ShowSelected(Obj215A88 *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

s32 SuccessPlaceMenu_UpdateIcons(void *);
void SuccessPlaceMenu_UpdateBackground(u8 *);
void SuccessPlaceMenu_UpdatePlayer(void *);
void SuccessPlaceMenu_UpdateDescription(void *);
void SuccessPlaceMenu_UpdateMap(void *);

#pragma cplusplus on

extern u8 lbl_1_data_5A7FC[];
extern "C" s32 SuccessWipe_GetStep(...);
extern "C" void SuccessPlaceMenu_DrawPlayer(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 lbl_1_data_5A7F0[];
extern "C" void SuccessPlaceMenu_HidePlayer(u8 *arg0);

#pragma cplusplus on
extern "C" u32 lbl_1_data_5A6D0[];
extern "C" u32 lbl_1_data_5A600[];
extern "C" u8 Player_GetSkinColor(void *);
extern "C" void Picture_SetAlpha(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

s32 SuccessPlaceMenu_TakeNextIcon(void *arg0, s32 arg1, s32 arg2);
void SuccessPlaceMenu_DrawIcon(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on

#pragma cplusplus reset

#pragma function_align 4

#pragma cplusplus on

#pragma cplusplus reset

#pragma function_align reset
void SuccessPlaceMenu_SetIconGoal(void *arg0, s32 arg1);

#pragma cplusplus on

extern s32 lbl_1_data_5A7CC[];
#pragma cplusplus on
extern "C" s32 Success_GetTeamFaceSet(void *);
extern "C" void SuccessPlaceMenu_AddMapMark(u8 *arg0, s32 arg1, s16 *arg2);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void NameKeyboard_Destroy(void*, int);
#pragma dont_inline on

extern void FileLoader_ReleaseList(void *, void *);
extern void NameKeyboard_Release(void *);
extern void NameKeyboard_Init(void *);

extern void NameKeyboard_GetText(void *, s32, void *);
extern void NameKeyboard_SetText(void *, s32, void *);
extern void NameScreen_FillMissing(void *);

extern void *Engine_GetFiles(void);
extern s32 FileLoader_AreLoaded(void *, void *);
extern u8 lbl_1_rodata_1A3D0[8];

extern u8 lbl_1_bss_B9E4[28];

typedef struct S217B1C_14 { u8 b[0x14]; } S217B1C_14;
typedef struct S217B1C_1C { u8 b[0x1c]; } S217B1C_1C;
extern int NameKeyboard_HasText(void *, int);
extern int NameKeyboard_IsPlainText(void *, int);
extern int fn_1_22FA40(void *);
extern s16 Player_GetVoiceKey(void *);
void NameScreen_PickRealPlayer(void *arg0, void *arg1);

extern M2C_UNK Player_Create();

extern s32 Random_GetBelow(s32);
extern s32 Roster_CountTeamPlayers(u8);
extern s32 Roster_GetTeamPlayerIdAt(u8, s32);
extern void *PlayerTable_GetById(u16);
extern s32 Roster_GetTeamSlot(u8, s32);
extern void Player_Unpack(void *, void *);
extern void Player_ReadRosterEntry(void *, s32);
extern s32 fn_1_2EB364_(void);

Unk8003E330 *NameScreen_Create(Unk8003E330 *);

void* SuccessOrderBoard_Get(void);
extern void* gSuccessOrderBoard[];

#pragma cplusplus on

#pragma cplusplus reset

extern s32 SuccessOrderBoard_FadeBackground(void *, s32);
extern s32 SuccessOrderBoard_Slide(void *, s32);
extern s32 SuccessOrderBoard_ReadButtons(void *);

#pragma cplusplus on
class V2185E8 {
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
s32 SuccessOrderBoard_ReadButtons(void *);
s32 SuccessOrderBoard_Slide(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

extern void SuccessOrderBoard_DestroyParts(void *);
extern u8 lbl_1_rodata_1A3E8[8];

s32 SuccessOrderBoard_Confirm(void *);
s32 Input_IsHeld(s32, s32);
void ScrollBar_SetPosition(void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern u8 lbl_1_rodata_1A400[];

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 PlayerPlate_ChooseBack();

#pragma cplusplus reset


extern void SuccessMatchReview_LearnAbilities(void *);
extern u16 SuccessMatchReview_UpdateHittingZones(void *);
extern s32 SuccessMatchReview_CalcOpinion(void *);
extern void SuccessMatchReview_CalcExperience(void *);
extern void SuccessMatchReview_CopyPitcherBatting(void *);
s32 SuccessMatchReview_DidPlay(void);
void SuccessMatchReview_CheckBrokenBat(void);
void SuccessMatchReview_FillPitchingText(void);
void SuccessMatchReview_FillBattingText(void);

extern u8 lbl_1_data_5A9C0[];

void* SuccessVersus_Get(void);
extern void* gSuccessVersus[];

#pragma cplusplus on
extern "C" void SuccessVersus_Init(u8 *arg0);
extern "C" s32 SuccessVersus_GetTitle(void *arg0);
extern u8 lbl_1_data_5AC7C[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 FileLoader_IsLoaded(void *, void *);
extern void SuccessVersus_Build(void *);

#pragma dont_inline reset

typedef struct Obj21BD70 {
    u8 pad0[0x19A];
    s8 unk19A;
    u8 pad19B[7];
    s16 unk1A2;
    u8 pad1A4;
    s8 unk1A5;
    u8 pad1A6[0xA];
    s8 unk1B0;
    s16 timer;
    u8 pad1B4[4];
    s32 state;
} Obj21BD70;

#pragma cplusplus on

#pragma cplusplus reset

#pragma function_align 4

#pragma cplusplus on
extern "C" void fn_1_21D0B8(void *arg0, s32 arg1);
extern "C" s32 SkillStrip_New(...);
extern "C" s32 MatchLoad_Get(...);
extern "C" s32 SkillStrip_SetVisible(...);

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma function_align reset

extern int FileList_IsLoaded(void *);
extern void SuccessShop_Build(void *);
extern void *TeamLogo_CreateFor(void *, void *, int);
extern void Pane_SetRoot(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_5ACD0[];
extern s32 Picture_AddFromFile(s32, s32, u32, u32);
extern void SurfBuilder_AddFromFileAtPlace(s32, s32, u32, s32, u32);

extern s32 Fade_UncoverFrom(void *, s32, s32, s32);

void* SuccessShop_Get(void);
extern void* gSuccessShop[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SuccessShop_LoadFiles(void *);
extern "C" int SuccessShop_StartEntry(void *);
extern "C" int SuccessShop_WaitEntry(void *);
extern "C" int SuccessShop_UpdateUse(void *);
extern "C" int SuccessShop_WaitExit(void *);
extern "C" int SuccessShop_Finish(void *);

#pragma cplusplus reset

extern s32 SuccessShop_FadeBackground(void*);
extern u32 SuccessShop_Slide(void*, int);

#pragma cplusplus on
extern "C" s32 SuccessShop_ReadButtons(u8 *arg0);
extern "C" s32 SuccessShop_UpdateEquipOffer(u8 *arg0);
extern "C" void SuccessShop_BlinkArrows(void *arg0);
extern "C" void SuccessShop_UpdateQuestion(u8 *arg0);

#pragma cplusplus reset

extern s32 SuccessShop_Cancel(u8 *);
extern s32 SuccessShop_Select(u8 *);
extern void SuccessShop_ChangePage(u8 *);
extern void SuccessShop_MoveCursor(u8 *, s32);

#pragma cplusplus on
extern "C" void SuccessShop_Refresh(void *, s32);

#pragma cplusplus reset

extern void SuccessShop_DrawDescription(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessShop_BuildAnswerMark(u8 *arg0);
extern u8 lbl_1_rodata_1A4D8[];
extern u8 lbl_1_rodata_1A4D4[];
extern "C" void SuccessShop_BuildScrollBar(void *arg0);
extern "C" s32 SuccessWindow_SetupShade();

/* Builds the windows, icons and texts of the shop. */
extern "C" void SuccessShop_Build(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(s32, s32) = 0;
    };
    typedef struct { s32 a, b; } Pair;
    typedef struct { u8 a[0x5C]; s32 font; u8 b[0x34]; s32 w[8]; u8 c[4]; Pair num[3]; u8 d[0x10]; s32 page; s32 cam; s16 pos; u8 on; u8 e; s32 hand; } S;
    S *p = (S *)arg0;
    s32 i;
    s32 m;
    Pair *q;
    p->pos = 0;
    if (SuccessEndMenu_Get() == 0) {
        s32 o = ((s32 (*)(s32, s32))Memory_NewInHeap)((s32)(0x100), (s32)(1));
        if (o != 0) {
            o = ((s32 (*)(s32))Quad_Create)((s32)(o));
        }
        p->cam = o;
        ((s32 (*)(s32, s32, s32, s32))SuccessWindow_SetupShade)((s32)(p->font), (s32)(o), (s32)(0x200), (s32)(0x1C0));
        p->on = 1;
    }
    for (i = 0; i < 5; i++) {
        if (i == 0) {
            p->w[0] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->font));
            ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->w[0]), (s32)(1));
        } else {
            p->w[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
        }
    }
    q = p->num;
    for (i = 0; i < 3; i++, q++) {
        q->a = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
        q->b = ((s32 (*)(s32, s32, s32, s32))SuccessWindow_CreateText)((s32)(p->w[0]), (s32)(0x10), (s32)(0x10), (s32)(0));
    }
    for (i = 5; i < 8; i++) {
        p->w[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
    }
    p->page = ((s32 (*)(s32, s32, s32, s32))SuccessWindow_CreateText)((s32)(p->w[0]), (s32)(0x2A), (s32)(0x15), (s32)(0));
    m = ((s32 (*)(void))SuccessStage_Get)();
    if (m != 0) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32, s32))SuccessTabButtons_Place)((s32)(m), (s32)(0), (s32)(p->w[0]), (s32)(0x1E), (s32)(0x4C), (s32)(0x1CA), (s32)(0x4C));
    }
    SuccessShop_BuildScrollBar(p);
    p->hand = ((s32 (*)(s32, s32))CursorFrame_New)((s32)(p->w[0]), (s32)(0));
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->hand), (s32)(0));
    ((s32 (*)(s32, f32, f32))CursorFrame_SetSize)((s32)(p->hand), 63.0f, 45.0f);
    ((s32 (*)(s32, s32))CursorFrame_SetKind)((s32)(p->hand), (s32)(0));
    ((V *)p)->v20(p->w[0], 0);
    ((s32 (*)(s32))SuccessShop_BuildAnswerMark)((s32)(p));
    SuccessShop_Refresh(p, 0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Slides the shop in or out. */
extern "C" u32 SuccessShop_Slide(void *arg0, int arg1) {
    s32 r;
    if (arg1 != 0) {
        if (arg1 == 1) {
            ((VObj_214050 *)arg0)->vf30(0, -0x190, 0, 0x30);
        } else {
            ((VObj_214050 *)arg0)->vf30(0, 0, -0x190, 0x30);
        }
    }
    r = ((VObj_214050 *)arg0)->vf34();
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x94), 0.0f, *(s16 *)((u8 *)arg0 + 0x44));
    return r != 0;
}
#pragma cplusplus reset

/* Darkens or clears the background behind the shop. */
s32 SuccessShop_FadeBackground(void *p) {
    u8 *arg0 = (u8 *)p;
    s16 v;
    switch (*(s8 *)(arg0 + 0xEA)) {
    case 0:
        return 0;
    case 1: {
        f32 f = 0.6f;
        v = SuccessWindow_FadeShade(0, *(void **)(arg0 + 0xE4), 0x33, *(s16 *)(arg0 + 0xE8), f);
        *(s16 *)(arg0 + 0xE8) = v;
        if (v >= 0xFF) {
            *(s8 *)(arg0 + 0xEA) = 0;
        }
        break;
    }
    case 2: {
        f32 f = 0.6f;
        v = SuccessWindow_FadeShade(1, *(void **)(arg0 + 0xE4), 0x33, *(s16 *)(arg0 + 0xE8), f);
        *(s16 *)(arg0 + 0xE8) = v;
        if (v == 0) {
            *(s8 *)(arg0 + 0xEA) = 0;
        }
        break;
    }
    }
    return 1;
}
u32 sTable5AEB0[63] = {
    0x40021490, 0x0, 0x0, 0x40021548, 0x0, 0x0,
    0x40038A9C, 0x0, 0x0, 0x40038C84, 0x0, 0x0,
    0x40038E6C, 0x0, 0x0, 0x40039054, 0x0, 0x0,
    0x4003923C, 0x0, 0x0, 0x40039424, 0x0, 0x0,
    0x40001AA0, 0x0, 0x0, 0x40001DC0, 0x0, 0x0,
    0x40001B0C, 0x0, 0x0, 0x40001DC0, 0x42800000, 0x0,
    0x40001B78, 0x0, 0x0, 0x40001DC0, 0x43000000, 0x0,
    0x40001BE4, 0x0, 0x0, 0x40001DC0, 0x43400000, 0x0,
    0x40001C50, 0x0, 0x0, 0x40001DC0, 0x43800000, 0x0,
    0x40001CBC, 0x0, 0x0, 0x40001DC0, 0x43A00000, 0x0,
    0x0, 0x0, 0x0,
};
static u32 sTable5AFAC[21] = {
    0x400011BC, 0x0, 0x0, 0x4003B6E8, 0x0, 0x0,
    0x4000208C, 0x0, 0x0, 0x4000208C, 0x0, 0x42800000,
    0x4000208C, 0x0, 0x43000000, 0x4000208C, 0x0, 0x43400000,
    0x0, 0x0, 0x0,
};
static u32 sTable5B000[6][12] = {
    { 0x40036D5C, 0x0, 0x0, 0x40001AA0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x400372D4, 0x0, 0x0, 0x40001B0C, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x4003784C, 0x0, 0x0, 0x40001B78, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x40037DC4, 0x0, 0x0, 0x40001BE4, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x4003833C, 0x0, 0x0, 0x40001C50, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x400388B4, 0x0, 0x0, 0x40001CBC, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
};
#pragma cplusplus on
/* Draws the goods, prices and money of the shop. */
extern "C" void SuccessShop_Refresh(void *arg0, s32 mode) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *a, *b; } W;
    typedef struct {
        u8 a[0x40]; u8 x40; u8 b[0x23]; s32 x64; u8 c[4]; s32 x6C; s32 x70; s32 x74[8]; V *x94[8]; u16 xB4; u8 e[2]; W xB8[3]; u8 f[0x2D]; s8 xFD; s8 xFE[9]; s8 x107; u8 g[0xC]; s32 x114; u8 h[4]; s32 x11C; struct { u8 n, m; } x120[1];
    } S;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    void *g;
    S *p = (S *)arg0;
    if (mode == 0) {
        for (i = 0; i <= 2; i++) {
            if (p->x74[i] != 0) {
                V *o = (V *)p->x74[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x74[i] = 0;
            }
            p->x74[i] = (s32)SurfBuilder_Create(0x40);
        }
        g = SuccessStage_Get();
        if (g != 0) {
            SuccessWindow_AddTitleBar(g, (void *)p->x74[0]);
        }
        SuccessWindow_DrawButton(0, (void *)p->x74[0], 0x1E, 0x4C);
        SuccessWindow_DrawButton(1, (void *)p->x74[0], 0x1CA, 0x4C);
        SuccessWindow_DrawPictureList(p->x94[0], p->x74[0], 0x10F3, sTable5AEB0);
        SuccessWindow_DrawPictureList(p->x94[1], p->x74[1], 0x10F3, sTable5B000[p->x107]);
        SuccessWindow_DrawPictureList(p->x94[2], p->x74[2], 0x10F3, sTable5AFAC);
    }
    SuccessShop_DrawButtons((u8 *)p);
    p->xB4 = 0;
    for (j = 3; j < 6; j++) {
        p->x94[j]->v10(0);
        if (p->x74[j] != 0) {
            V *o = (V *)p->x74[j];
            if (o != 0) {
                o->v08(1);
            }
            p->x74[j] = 0;
        }
        p->x74[j] = (s32)SurfBuilder_Create(0x40);
    }
    for (k = 0; k < 3; k++) {
        SuccessShop_DrawLine(p, k);
    }
    SuccessShop_DrawDescription(p);
    ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoney)(p, 4, p->x11C, 0x166, 0x77);
    for (l = 3; l < 6; l++) {
        if (p->xB4 & (1 << l)) {
            Picture_SetData((s32)p->x94[l], SurfBuilder_Build(p->x74[l], 1));
            p->x94[l]->v10(1);
        }
    }
}
#pragma cplusplus reset


extern u32 lbl_1_data_5B120[];
extern u32 lbl_1_data_5B154[];
extern f32 lbl_1_rodata_1A4E8;
extern s16 SuccessWindow_FadeShade(s32, void *, s32, s16, f32);
/* Draws one picture of its own set on a layer of the shop. */
void SuccessShop_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)(arg0 + 0xB4);
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x74 + arg1 * 4), 0x10F3, lbl_1_data_5B120[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

extern u32 lbl_1_data_5B178[];
/* Draws a digit or small sign on a layer of the shop. */
void SuccessShop_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)(arg0 + 0xB4);
    SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + 0x74 + arg1 * 4), 0x10F3, lbl_1_data_5B178[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

/* Draws one picture of the common set on a layer of the shop. */
void SuccessShop_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)(arg0 + 0xB4);
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x74 + arg1 * 4), 0xEF5, lbl_1_data_5B154[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

extern s16 lbl_1_data_5B268[][2];
#pragma cplusplus on
#pragma dont_inline on
/* Draws the buttons buy, sell, undo and done. */
extern "C" void SuccessShop_DrawButtons(u8 *arg0) {
    S1FC120Obj *obj = *(S1FC120Obj **)(arg0 + 0x8C);
    s32 base;
    s16 x;
    if (obj != 0) {
        delete obj;
        *(S1FC120Obj **)(arg0 + 0x8C) = 0;
    }
    *(s32 *)(arg0 + 0x8C) = SurfBuilder_Create(0x40);
    if (*(s32 *)(arg0 + 0x6C) == 0) {
        base = 0;
        x = 0x2F;
    } else {
        base = 1;
        x = 0x75;
    }
    SuccessShop_DrawSymbol(arg0, 6, base, 0, 0);
    SuccessShop_DrawSymbol(arg0, 6, base + 0x3A, 0, 0);
    SuccessShop_DrawPicture(arg0, 6, 0xB, x, 0xF);
    if (arg0[0x104] + arg0[0x105] == 0) {
        SuccessShop_DrawPicture(arg0, 6, 2, lbl_1_data_5B268[4][0], lbl_1_data_5B268[4][1]);
    }
    SuccessShop_DrawPicture(arg0, 6, 6, 0, 0);
    SuccessShop_DrawPicture(arg0, 6, 7, 0, 0);
    Picture_SetData(*(s32 *)(arg0 + 0xAC), SurfBuilder_Build(*(s32 *)(arg0 + 0x8C), 1));
    (*(V21DA9C **)(arg0 + 0xAC))->vf10(1);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 SuccessShop_GetEntrySlot(Obj221F54 *arg0, s32 arg1);
extern "C" void SuccessShop_ShowHelp(u8 *arg0, s32 arg1);
extern "C" u8 SuccessShop_GetEntryItem(Obj221F54 *arg0, s32 arg1);
/* Draws what the item pointed at does, or what the button is for. */
extern "C" void SuccessShop_DrawDescription(void *arg0) {
    typedef struct { u8 a; u8 kind[4]; s8 val[4]; } E;
    typedef struct { s32 a; s16 *b; s32 c, d; } I;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x38]; s32 x38; V *x3C; s8 x40, x41, x42; u8 b[0x25]; s8 x68; u8 c[3]; s32 x6C; u8 d[0x20]; s32 x90; u8 e[0x1C]; V *xB0; u8 f[0x24]; void *xD8; u8 g[4]; V *xE0; u8 h[8]; V *xEC; u8 i[0xC]; s8 xFC, xFD, xFE[9]; s8 x107, x108, x109; u8 j[0x116]; s8 x220[1];
    } S;
    typedef struct { u8 a[0x2A5C]; u8 x2A5C[5][9]; u8 x2A89[5][9]; u8 x2AB6[5][9]; u8 b[0x33]; u8 x2B16[11][9]; u8 x2B79[12][9]; u8 x2BE5[8][9]; } G;
    s32 id = 0;
    E *r;
    s32 i;
    s16 *t = 0;
    s32 n;
    s32 v;
    s32 k;
    if (((S *)arg0)->x40 == 3) {
        t = lbl_1_data_5B288;
    } else if (((S *)arg0)->x40 == 4) {
        t = lbl_1_data_5B298;
    } else if (((S *)arg0)->x40 == 5) {
        t = (s16 *)sTable1A4C0;
    } else if (((S *)arg0)->x40 == 6) {
        t = (s16 *)sTable1A4C8;
    } else {
        id = ((s32 (*)(void *, s32))SuccessShop_GetEntryItem)(arg0, ((S *)arg0)->x40);
        if (id >= 0x29) {
            {
                s32 m = id - 1;
                I *e = (I *)gSuccessItemTable;
                t = e[m].b;
            }
        }
    }
    if (t != 0) {
        SuccessShop_ShowHelp((u8 *)arg0, (s32)t);
    } else {
        ((S *)arg0)->xE0->v10(0);
        if (((S *)arg0)->x90 != 0) {
            V *o = (V *)((S *)arg0)->x90;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->x90 = 0;
        }
        ((S *)arg0)->x90 = (s32)SurfBuilder_Create(0x40);
        SuccessShop_DrawSymbol((u8 *)arg0, 7, 0x16, 0x20, 0x178);
        if (((S *)arg0)->x6C == 0) {
            if (id < 0xC) {
                r = (E *)((G *)lbl_1_bss_BA58)->x2B16[id - 1];
            } else if (id < 0x18) {
                r = (E *)((G *)lbl_1_bss_BA58)->x2B79[id - 0xC];
            } else {
                r = (E *)((G *)lbl_1_bss_BA58)->x2BE5[id - 0x18];
            }
        } else {
            n = ((s32 (*)(void *, s32))SuccessShop_GetEntrySlot)(arg0, ((S *)arg0)->x40);
            if (id < 0xC) {
                r = (E *)((G *)lbl_1_bss_BA58)->x2A5C[n];
            } else if (id < 0x18) {
                r = (E *)((G *)lbl_1_bss_BA58)->x2A89[n];
            } else {
                r = (E *)((G *)lbl_1_bss_BA58)->x2AB6[n];
            }
        }
        for (i = 0; i < 3; i++) {
            v = r->val[i];
            if (v != 0 && r->kind[i] == 8) {
                k = SuccessParam_GetTopSpeed(lbl_1_bss_E854, lbl_1_bss_BA58);
                k += (f32)SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 8);
                if (id == lbl_1_bss_BA58[0x2A54] || id == lbl_1_bss_BA58[0x2A56] || id == lbl_1_bss_BA58[0x2A58]) {
                    k -= v;
                }
                n = k + v;
                k /= 1.609344f;
                n /= 1.609344f;
                v = (u8)n - (u8)k;
                if (v > 2) {
                    v = 2;
                } else if (v < -2) {
                    v = -2;
                }
            }
            SuccessShop_DrawBonus(arg0, i, r->kind[i], v, 0x80, 0x178);
        }
        Picture_SetData((s32)((S *)arg0)->xB0, SurfBuilder_Build(((S *)arg0)->x90, 1));
        ((S *)arg0)->xB0->v10(1);
    }
}
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
/* Writes a text in the box below. */
extern "C" void SuccessShop_ShowHelp(u8 *arg0, s32 arg1) {
    SuccessWindow_ShowText(*(void **)(arg0 + 0xE0), arg1, 0x23, 0x167);
    (*(V21DA9C **)(arg0 + 0xB0))->vf10(0);
}

#pragma use_lmw_stmw on
extern "C" void SuccessStart_LoadFiles(u8 *arg0);
extern "C" void SuccessStart_StepWaitFiles(u8 *arg0);

extern u8 lbl_1_data_5B2D4[20];
extern u8 lbl_1_data_5B2E8[164];
extern u8 lbl_1_data_5B38C[164];
extern u8 lbl_1_data_5B430[164];
extern u8 lbl_1_data_5B4D4[164];
extern u8 lbl_1_data_5B578[164];
extern u8 lbl_1_data_5B61C[164];
extern u8 lbl_1_data_5B6C0[164];
extern u8 lbl_1_data_5B764[164];
u32 lbl_1_data_5B120[13] = {
    0x400016bc, 0x4000143c, 0x400017c0, 0x40002690, 0x40002410, 0x40002794, 0x40002898, 0x40002904, 0x40018198,
    0x4001829c, 0x400183a0, 0x40002a08, 0x40002190
};
u32 lbl_1_data_5B154[9] = {
    0x40042824, 0x40042aa4, 0x40042d70, 0x4004303c, 0x400422d8, 0x4004200c, 0x400425a4, 0x40041d40, 0x40041a74
};
u32 lbl_1_data_5B178[60] = {
    0x400018fc, 0x40001844, 0x4003b9ac, 0x4003b724, 0x4003b790, 0x4003b868, 0x4003b8d4, 0x40013070, 0x400130dc,
    0x40013148, 0x400131b4, 0x40013220, 0x4001328c, 0x400132f8, 0x40013364, 0x400133d0, 0x4001343c, 0x400134a8,
    0x40013514, 0x40013658, 0x40013580, 0x400135ec, 0x40018064, 0x400186d0, 0x4001873c, 0x400187a8, 0x400183dc,
    0x40018448, 0x400184b4, 0x40018520, 0x4001858c, 0x400185f8, 0x40018664, 0x40018814, 0x40018880, 0x400188ec,
    0x40018958, 0x400189c4, 0x40018a30, 0x40018a9c, 0x40018b08, 0x40018b74, 0x40018be0, 0x40018c4c, 0x40018cb8,
    0x40018d24, 0x40018d90, 0x40018dfc, 0x40018e68, 0x40018ed4, 0x40018f40, 0x40018fac, 0x40019018, 0x40019084,
    0x400190f0, 0x4003ba84, 0x4003b7fc, 0x4003b940, 0x400018b4, 0x400017fc
};
s16 lbl_1_data_5B268[8][2] = {
    { 0, 0 },
    { 0, 64 },
    { 0, 128 },
    { 0, 0 },
    { 0, 48 },
    { 48, 13 },
    { 119, 13 },
    { 0, 0 }
};
s16 lbl_1_data_5B288[8] = { 234, 230, 6, 0, 224, 265, 255, -1 };
s16 lbl_1_data_5B298[30] = {
    222, 252, 265, 254, 256, 263, 6, 0, 237, 256, 270, 256, 271, -1, 233, 266, 0, 260, 271, 256, 264, 270, 0, 266,
    274, 265, 256, 255, -1, 0
};
u8 lbl_1_data_5B2D4[20] = { 6, 24, 7, 33, 10, 1, 1, 64, 1, 27, 1, 99, 1, 108, 1, 50, 255, 255, 0, 0 };
u8 lbl_1_data_5B2E8[164] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_5B38C[164] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 0, 253, 0, 252, 1, 15, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255
};
u8 lbl_1_data_5B430[164] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_5B4D4[164] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 2, 1, 7, 1, 10, 1, 17, 1, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255
};
u8 lbl_1_data_5B578[164] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_5B61C[164] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 14, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255
};
u8 lbl_1_data_5B6C0[164] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_5B764[164] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 18, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 1, 14,
    0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255
};
void *lbl_1_data_5B808[10] = {
    (void *)&lbl_1_data_5B2D4, (void *)&lbl_1_data_5B2D4, (void *)&lbl_1_data_5B2E8, (void *)&lbl_1_data_5B430,
    (void *)&lbl_1_data_5B578, (void *)&lbl_1_data_5B6C0, (void *)&lbl_1_data_5B38C, (void *)&lbl_1_data_5B4D4,
    (void *)&lbl_1_data_5B61C, (void *)&lbl_1_data_5B764
};

/* Draws one bonus of a piece of gear. */
void SuccessShop_DrawBonus(void *arg0, s32 side, s32 kind, s32 n, s32 x, s32 y) {
    s32 id = kind;
    s32 m = n;
    s32 pic;
    if (m < 0) {
        m = -m;
    }
    if (m > 99) {
        m = 99;
    }
    x += side * 0x5D;
    if (n > 0) {
        pic = 8;
    } else if (n < 0) {
        pic = 9;
    } else {
        pic = 10;
    }
    ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawPicture)(arg0, 7, pic, x, y);
    if (n != 0) {
        switch (id) {
        case 0:
        case 1:
        default:
            id = 0x1B;
            break;
        case 2:
            id = 0x1C;
            break;
        case 3:
            id = 0x1A;
            break;
        case 4:
            id = 0x1D;
            break;
        case 5:
            id = 0x1E;
            break;
        case 6:
            id = 0x1F;
            break;
        case 7:
            id = 0x20;
            break;
        case 8:
            id = 0x17;
            break;
        case 9:
            id = 0x19;
            break;
        case 10:
            id = 0x18;
            break;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawSymbol)(arg0, 7, id, x, y);
        if (n > 0) {
            id = 0x21;
        } else if (n < 0) {
            id = 0x22;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawSymbol)(arg0, 7, id, x, y);
        id = 0x23;
        x += 0x3E;
        if (m >= 10) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawSymbol)(arg0, 7, m / 10 + (id = 0x2D), x + 1, y + 4);
            x += 10;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawSymbol)(arg0, 7, id + m % 10, x, y + 4);
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline reset
extern "C" s32 SuccessShop_CheckBuy(Obj221F54 *arg0, s32 arg1);
extern "C" s32 SuccessShop_CheckSell(Obj221F54 *arg0, s32 arg1, s32 arg2);
extern "C" s32 SuccessShop_GetSellPrice(void *arg0, s32 arg1);
extern "C" s32 SuccessShop_GetBuyPrice(void *arg0, s32 arg1);
/* Draws one item for sale: icon, name, price, how many and why it cannot be traded. */
extern "C" void SuccessShop_DrawLine(void *arg0, s32 i) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *a, *b; } W;
    typedef struct {
        u8 a[0x40]; u8 x40; u8 b[0x23]; s32 x64; u8 c[4]; s32 x6C; s32 x70; s32 x74[8]; V *x94[8]; u16 xB4; u8 e[2]; W xB8[3]; u8 f[0x2D]; s8 xFD; s8 xFE[9]; s8 x107; u8 g[0xC]; s32 x114; u8 h[4]; s32 x11C; struct { u8 n, m; } x120[1];
    } S;
    typedef struct { s32 a, b, c, d; } I;
    s32 y;
    s32 id = ((s32 (*)(s32, s32))SuccessShop_GetEntryItem)((s32)(arg0), (s32)(i));
    s32 n = ((s32 (*)(s32, s32))SuccessShop_GetEntrySlot)((s32)(arg0), (s32)(i));
    S *p = (S *)arg0;
    W *w = &p->xB8[i];
    s32 k;
    s32 c;
    s32 t;
    if (id == 0) {
        w->a->v10(0);
        w->b->v10(0);
        return;
    }
    y = i * 0x40;
    if (id < 0x29) {
        c = 8;
    } else {
        if (id < 0x50) {
            c = 4;
        } else {
            c = 5;
        }
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawFramePicture)((s32)(arg0), (s32)(3), (s32)(c), (s32)(0x58), (s32)((y + 0xA7)));
    SuccessItem_ShowIconAt(w->a, id, 1, 0x5A, (y + 0xA9));
    {
        I *e = (I *)gSuccessItemTable;
        s32 m = id - 1;
        t = e[m].a;
    }
    if (Text_CountLetters((const u16 *)t) < 0x18) {
        c = 2;
    } else {
        c = 3;
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawFramePicture)((s32)(arg0), (s32)(3), (s32)(c), (s32)(0x84), (s32)(y + 0xA7));
    SuccessWindow_ShowText(w->b, t, 0x91, (y + 0xAF));
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawPicture)((s32)(arg0), (s32)(3), (s32)(0xC), (s32)(0), (s32)(y));
    if (p->x6C == 0) {
        c = SuccessShop_GetBuyPrice(arg0, id);
    } else {
        c = SuccessShop_GetSellPrice(arg0, id);
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawMoney)((s32)(arg0), (s32)(3), (s32)(c), (s32)(0x167), (s32)(y + 0xA5));
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(3), (s32)(7), (s32)(0), (s32)(y));
    if (p->x6C == 1 && id < 0x29) {
        if (((s32 (*)(s32, s32, s32))SuccessShop_CheckSell)((s32)(arg0), (s32)(id), (s32)(n)) != 0) {
            k = 0;
        } else {
            k = 1;
        }
    } else {
        k = p->x120[id].n;
        if (k > 0x63) {
            k = 0x63;
        }
    }
    s32 x = 0;
    if (k >= 10) {
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(3), (s32)(k / 10 + 8), (s32)(0), (s32)(y));
        x = 10;
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(3), (s32)(k % 10 + 8), (s32)(x), (s32)(y));
    n = p->x6C == 0 ? ((s32 (*)(s32, s32))SuccessShop_CheckBuy)((s32)(arg0), (s32)(id)) : ((s32 (*)(s32, s32, s32))SuccessShop_CheckSell)((s32)(arg0), (s32)(id), (s32)(n));
    if (n != 0) {
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawPicture)((s32)(arg0), (s32)(5), (s32)(5), (s32)(0), (s32)(y));
        if (n == 2) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(5), (s32)(0x14), (s32)(0), (s32)(y));
        } else if (n == 3) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(5), (s32)(0x13), (s32)(0), (s32)(y));
        }
    }
}


/* Shows the icon of an item at a place. */
extern "C" void SuccessItem_ShowIcon(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    SuccessItem_ShowIconAt(arg0, arg1, 1, arg2, arg3);
}

/* Shows the icon of an item, in the colours it has on the player. */
extern "C" void SuccessItem_ShowIconAt(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s32 lbl_1_data_5F3E8[][2];
    extern s32 lbl_1_data_5F538[];
    s32 a;
    s32 b;
    s32 c;
    if (arg1 == 0 || arg1 >= 0x80) {
        arg1 = 1;
    }
    if (arg1 < 0x29) {
        a = 0xC11;
        b = lbl_1_data_5F3E8[(u32)(arg1 - 1)][0];
        if (arg2 == 0 || arg1 >= 0xC) {
            c = ((s8 *)lbl_1_data_5F3E8)[(u32)(arg1 - 1) * 8 + 4];
        } else {
            c = ((s8 *)lbl_1_data_5F3E8)[(u32)(arg1 - 1) * 8 + 5];
        }
    } else {
        a = 0xC13;
        b = lbl_1_data_5F538[(u32)(arg1 - 0x29)];
        c = 0;
    }
    Picture_Load(arg0, a, b);
    Picture_SetPaletteOffset(arg0, c);
    Pane_SetPosXY(arg0, (f32)arg3, (f32)arg4);
    ((V21DA9C *)arg0)->vf10(1);
}

/* Adds the icon of an item to a drawing. */
extern "C" void SuccessItem_AddIcon(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_1_data_5F3E8[][2];
    extern s32 lbl_1_data_5F538[];
    extern void *SuccessEndMenu_Get(void);
    s32 a;
    s32 b;
    if (arg0 == 0 || arg0 >= 0x80) {
        arg0 = 1;
    }
    if (arg0 < 0xC && SuccessEndMenu_Get() != 0) {
        a = 0xC11;
        b = lbl_1_data_5F3E8[(u32)(arg0 - 1)][0];
    } else if (arg0 < 0x29) {
        a = 0xC11;
        b = lbl_1_data_5F3E8[(u32)(arg0 - 1)][0];
    } else {
        a = 0xC13;
        b = lbl_1_data_5F538[(u32)(arg0 - 0x29)];
    }
    SurfBuilder_AddFromFileAt(arg1, a, b, arg2, arg3);
}

extern "C" void SuccessShop_DrawMoneyDigit(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
#pragma use_lmw_stmw on
/* Draws an amount of money with its comma. */
extern "C" void SuccessShop_DrawMoney(u8 *p, s32 slot, s32 v, s32 x, s32 y) {
    s32 neg;
    s32 px;
    s32 i;
    ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoneyDigit)(p, 4, 0xB, x, y);
    neg = 0;
    v = v < 0 ? -v : v;
    if (v > 999999) {
        v = 999999;
    }
    px = x + 0x56;
    for (i = 0; i < 7; i++) {
        if (i == 3 && v >= 1) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoneyDigit)(p, 4, 0xA, px + 3, y);
            px -= 6;
        } else if (i == 0 || v != 0) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoneyDigit)(p, 4, v % 10, px, y);
            px -= 0xD;
            v /= 10;
        } else if (neg == 0 && *(s32 *)(p + 0x11C) < 0) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoneyDigit)(p, 4, 0xC, px + 2, y);
            neg = 1;
        }
    }
    *(u16 *)(p + 0xB4) |= 1 << slot;
}
#pragma use_lmw_stmw reset

/* Draws one digit or sign of an amount of money. */
extern "C" void SuccessShop_DrawMoneyDigit(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + arg1 * 4 + 0x74), 0x109B, lbl_1_data_5B860[arg2], arg3, arg4);
}

/* Builds the arrows and the scroll bar of the shop. */
extern "C" void SuccessShop_BuildScrollBar(void *arg0) {
    u8 *cursor;
    s32 i;
    u8 *self = (u8 *)arg0;
    self[0xDD] = 0;
    self[0xDC] = 0;
    self[0xFC] = 0;
    for (i = 0, cursor = self; i < 2; ++i, cursor += sizeof(void *)) {
        *(void **)(cursor + 0xD0) = Picture_AddEmpty(*(void **)(self + 0x94));
    }
    *(void **)(self + 0xD8) = Picture_AddEmpty(*(void **)(self + 0x94));
    SuccessShop_DrawArrows(self);
    SuccessShop_UpdateScrollBar(self);
}

/* Makes the arrows of the shop blink. */
extern "C" void SuccessShop_BlinkArrows(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 v = self[0xDC] + 1;
    self[0xDC] = v;
    if ((s8)v >= 0xE) {
        self[0xDC] = 0;
        self[0xDD] ^= 1;
        SuccessShop_DrawArrows(self);
    }
}


/* Draws the arrows, dimmed when there is nothing to scroll. */
extern "C" void SuccessShop_DrawArrows(void *arg0) {
    s32 j;
    u8 *q = (u8 *)arg0;
    s32 i;
    u8 *self = (u8 *)arg0;
    for (i = 0, j = 3; i < 2; i++, j += 2, q += 4) {
        s32 idx;
        if (*(s8 *)(self + 0xFC) <= 1) {
            idx = i + 0x38;
        } else {
            idx = *(s8 *)(self + 0xDD) + j;
        }
        Picture_Load(*(void **)(q + 0xD0), 0x10F3, lbl_1_data_5B178[idx]);
    }
}
/* Sets the size and place of the scroll bar. */
extern "C" void SuccessShop_UpdateScrollBar(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x38]; s32 x38; V *x3C; s8 x40, x41, x42; u8 b[0x25]; s8 x68; u8 c[3]; s32 x6C; u8 d[0x20]; s32 x90; u8 e[0x1C]; V *xB0; u8 f[0x24]; void *xD8; u8 g[4]; V *xE0; u8 h[8]; V *xEC; u8 i[0xC]; s8 xFC, xFD, xFE[9]; s8 x107, x108, x109; u8 j[0x116]; s8 x220[1];
    } S;
    S *p = (S *)arg0;
    f32 h;
    f32 y;
    f32 e;
    s16 *pos = Layout_GetArea(0x10F3, 0x4003B3F0);
    p->xFC = p->x220[p->x107];
    if (p->xFC <= 3) {
        p->xFC = 1;
    }
    Picture_Load(p->xD8, 0x10F3, lbl_1_data_5B178[p->xFC <= 1 ? 0x37 : 2]);
    h = 149.0f / (f32)p->xFC;
    if (p->xFC > 1) {
        y = h * (f32)(p->xFD + p->xFE[p->x107]);
    } else {
        y = 0.0f;
    }
    if (h < 5.0f) {
        h = 5.0f;
    }
    e = y + h;
    if (e > 150.0f) {
        e = 150.0f;
    }
    Picture_SetClipSides(p->xD8, -1, (s32)((f32)pos[1] + y), -1, (s32)((f32)pos[1] + e));
    SuccessShop_DrawArrows(p);
}
/* Draws the cursor of the shop. */
extern "C" void SuccessShop_DrawCursor(void *arg0) {
    typedef struct { s16 x, y; } XY;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x38]; s32 x38; V *x3C; s8 x40, x41, x42; u8 b[0x25]; s8 x68; u8 c[3]; s32 x6C; u8 d[0x20]; s32 x90; u8 e[0x1C]; V *xB0; u8 f[0x24]; void *xD8; u8 g[4]; V *xE0; u8 h[8]; V *xEC; u8 i[0xC]; s8 xFC, xFD, xFE[9]; s8 x107, x108, x109; u8 j[0x116]; s8 x220[1];
    } S;
    S *p = (S *)arg0;
    s32 on = 0;
    s32 a = 0;
    if (p->x40 < 5) {
        a = p->x40 < 3 ? 3 : 0;
        if (p->x109 == 0 && p->x68 == 0) {
            a += p->x42;
        }
        if (p->x38 != 0) {
            V *o = (V *)p->x38;
            if (o != 0) {
                o->v08(1);
            }
            p->x38 = 0;
        }
        p->x38 = (s32)SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(p->x38, 0x10F3, lbl_1_data_5B120[a]);
        Picture_SetData((s32)p->x3C, SurfBuilder_Build(p->x38, 1));
        Pane_SetPosXY(p->x3C, (f32)lbl_1_data_5B268[p->x40][0], (f32)lbl_1_data_5B268[p->x40][1]);
        a = 1;
    } else {
        Pane_SetPosXY(p->xEC, (f32)lbl_1_data_5B268[p->x40][0], (f32)lbl_1_data_5B268[p->x40][1]);
        on = 1;
    }
    p->x3C->v10(a);
    p->xEC->v10(on);
}

/* Builds the mark for yes or no in the shop's questions. */
extern "C" void SuccessShop_BuildAnswerMark(u8 *arg0) {
    *(void **)(arg0 + 0xF4) = Picture_AddEmpty(*(void **)(arg0 + 0x94));
    *(s32 *)(arg0 + 0xF0) = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(*(s32 *)(arg0 + 0xF0), 0xEF5, 0x4000C704);
    Picture_SetData(*(s32 *)(arg0 + 0xF4), SurfBuilder_Build(*(s32 *)(arg0 + 0xF0), 1));
    (*(V21DA9C **)(arg0 + 0xF4))->vf10(0);
    arg0[0xF8] = 0;
    arg0[0xFB] = 0;
    arg0[0xFA] = 0;
    arg0[0x109] = 0;
}

/* Shows a question or notice in the box below. */
extern "C" void SuccessShop_Ask(u8 *arg0, s32 arg1) {
    arg0[0x108] = arg1;
    arg0[0x109] = 1;
    SuccessShop_ShowHelp(arg0, ((s32 *)lbl_1_data_5B808)[arg1]);
    arg0[0xF8] = 1;
    arg0[0xF9] = 0;
}

#pragma cplusplus on
extern "C" s8 SuccessShop_ReadAnswer(void *);
extern "C" void SuccessShop_BlinkAnswerMark(u8 *);
#pragma cplusplus on
/* Runs the question of the shop and blinks its mark. */
extern "C" void SuccessShop_UpdateQuestion(u8 *arg0) {
    s8 state = *(s8 *)(arg0 + 0x109);
    if (state == 0) {
        return;
    }
    if (state == 1) {
        *(s8 *)(arg0 + 0x10A) = SuccessShop_ReadAnswer(arg0);
        if (*(s8 *)(arg0 + 0x10A) != 0) {
            if (arg0[0x108] < 2) {
                *(s8 *)(arg0 + 0x10A) = 1;
            }
            arg0[0xF8] = 0;
            arg0[0xFA] = 11;
            *(s8 *)(arg0 + 0x109) += 1;
        }
    } else if (state == 2) {
        (*(V1FC75C **)(arg0 + 0xE0))->vf10(0);
        *(s8 *)(arg0 + 0x109) = 0;
    }
    *(s8 *)(arg0 + 0xFA) = *(s8 *)(arg0 + 0xFA) + 1;
    if (*(s8 *)(arg0 + 0xFA) >= 11) {
        *(s8 *)(arg0 + 0xFA) = 0;
        arg0[0xFB] ^= 1;
    }
    SuccessShop_BlinkAnswerMark(arg0);
}

extern "C" int Input_IsAcceptPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsRightPressed(int);
extern "C" int Input_IsLeftPressed(int);
extern "C" void Sound_Post(int);
/* Reads the yes or no of the shop's question. */
extern "C" s8 SuccessShop_ReadAnswer(void *arg) {
    u8 *arg0 = (u8 *)arg;
    if (arg0[0x108] < 2) {
        if (Input_IsAcceptPressed(0) != 0) {
            Sound_Post(0x1001);
            return 1;
        }
        if (Input_IsCancelPressed(0) != 0) {
            Sound_Post(0x1002);
            return 1;
        }
    } else {
        if (Input_IsAcceptPressed(0) != 0) {
            Sound_Post(0x1001);
            if (((s8 *)arg0)[0xF9] != 0) {
                return -1;
            }
            return 1;
        }
        if (Input_IsCancelPressed(0) != 0) {
            Sound_Post(0x1002);
            return -1;
        }
        if (Input_IsRightPressed(0) != 0) {
            if (((s8 *)arg0)[0xF9] == 0) {
                s8 cur;
                Sound_Post(0x1000);
                cur = *(s8 *)(arg0 + 0xF9);
                *(s8 *)(arg0 + 0xFB) = 1;
                *(s8 *)(arg0 + 0xF9) = cur ^ 1;
                SuccessShop_BlinkAnswerMark(arg0);
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            if (((s8 *)arg0)[0xF9] != 0) {
                s8 cur;
                Sound_Post(0x1000);
                cur = *(s8 *)(arg0 + 0xF9);
                *(s8 *)(arg0 + 0xFB) = 1;
                *(s8 *)(arg0 + 0xF9) = cur ^ 1;
                SuccessShop_BlinkAnswerMark(arg0);
            }
        }
    }
    return 0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the mark on yes or no. */
extern "C" void SuccessShop_BlinkAnswerMark(u8 *arg0) {
    s32 on;
    if (*(s8 *)(arg0 + 0xF8) != 0 && *(s8 *)(arg0 + 0xFB) != 0) {
        Pane_SetPosXY(*(void **)(arg0 + 0xF4), (f32)(*(s8 *)(arg0 + 0xF9) * 0x52 + 0x27), 368.0f);
        on = 1;
    } else {
        on = 0;
    }
    (*(V1FC75C **)(arg0 + 0xF4))->vf10(on);
}

#pragma cplusplus on
extern "C" void *SuccessEndMenu_Get(void);
extern "C" void SuccessShop_StockGear(void *);
extern "C" void SuccessShop_StockItems(Obj221F54 *);
extern "C" void SuccessShop_Reset(Obj221F54 *, s32);
#pragma cplusplus on
/* Chooses the goods of the visit and opens the list. */
extern "C" void SuccessShop_Prepare(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *a, *b; } W;
    typedef struct {
        u8 a[0x40]; u8 x40; u8 b[0x23]; s32 x64; u8 c[4]; s32 x6C; s32 x70; s32 x74[8]; V *x94[8]; u16 xB4; u8 e[2]; W xB8[3]; u8 f[0x2D]; s8 xFD; s8 xFE[9]; s8 x107; u8 g[0xC]; s32 x114; u8 h[4]; s32 x11C; struct { u8 n, m; } x120[1];
    } S;
    S *p = (S *)arg0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        p->x70 = 1;
    } else {
        p->x70 = 0;
    }
    p->x107 = 0;
    p->x40 = 0;
    p->xFD = 0;
    for (s32 i = 0; i < 6; i++) {
        p->xFE[i] = 0;
    }
    p->x64 = (s32)SuccessEndMenu_Get();
    for (s32 j = 0; j < 5; j++) {
        ((s32 *)(lbl_1_bss_BA58 + 0x2B00))[j] = 0;
    }
    SuccessShop_StockGear(p);
    SuccessShop_StockItems((Obj221F54 *)p);
    SuccessShop_Reset((Obj221F54 *)p, 0);
    *(s16 *)(lbl_1_bss_BA58 + 0x2D32) = 0;
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
/* Marks an item as for sale in this visit. */
void SuccessShop_SetInStock(void *arg0, s32 arg1) {
    u32 bit = 1U << (arg1 % 32);
    s32 word = arg1 / 32;
    u32 *words = (u32 *)(lbl_1_bss_BA58 + 0x2B00);
    words[word] = words[word] | bit;
}

/* Tells whether an item is for sale in this visit. */
s32 SuccessShop_IsInStock(void *arg0, s32 arg1) {
    s32 word = arg1 / 32;
    return (*(u32 *)(lbl_1_bss_BA58 + word * 4 + 0x2B00) & (1 << (arg1 % 32))) != 0;
}

#pragma cplusplus on
extern const u8 lbl_1_rodata_1ABB4[];
extern "C" void SuccessShop_AddGearToStock(void *arg0, s32 idx);
/* Draws by luck which bats, gloves and spikes the shop has, at least one of each. */
extern "C" void SuccessShop_StockGear(void *arg0) {
    typedef struct { u8 a[0xA]; u16 fl; u8 b[2]; s16 pct; } E;
    E *e;
    u8 *p = (u8 *)arg0;
    s32 i;
    s32 n;
    s32 pct;
    for (i = 0; i < 25; i++) {
        s32 id = lbl_1_rodata_1ABB4[i];
        e = &((E *)gSuccessItemTable)[id - 1];
        if (!(e->fl & 1)) {
            if (*(s32 *)(p + 0x64) != 0) {
                SuccessShop_AddGearToStock(p, id);
            } else {
                pct = e->pct;
                if (Rand_Range(99) < pct) {
                    SuccessShop_AddGearToStock(p, lbl_1_rodata_1ABB4[i]);
                }
            }
        }
    }
    n = 0;
    for (i = 0; i < 9; i++) {
        if (SuccessShop_IsInStock(p, lbl_1_rodata_1ABB4[i]) != 0) {
            n++;
        }
    }
    if (n == 0) {
        SuccessShop_AddGearToStock(p, 2);
    }
    n = 0;
    for (i = 9; i < 18; i++) {
        if (SuccessShop_IsInStock(p, lbl_1_rodata_1ABB4[i]) != 0) {
            n++;
        }
    }
    if (n == 0) {
        SuccessShop_AddGearToStock(p, 13);
    }
    n = 0;
    for (i = 18; i < 25; i++) {
        if (SuccessShop_IsInStock(p, lbl_1_rodata_1ABB4[i]) != 0) {
            n++;
        }
    }
    if (n == 0) {
        SuccessShop_AddGearToStock(p, 26);
    }
}
#pragma cplusplus reset

/* Puts a piece of gear for sale with its bonuses. */
extern "C" void SuccessShop_AddGearToStock(void *arg0, s32 idx) {
    typedef struct { u8 pitcher : 1; u8 id : 7; u8 a[4]; u8 b[4]; } Rec221B98;
    typedef struct { u8 a[4]; u8 b[4]; } Src221B98;
    typedef struct { u8 pad[0x2B16]; Rec221B98 first[11]; Rec221B98 second[12]; Rec221B98 third[1]; } State221B98;
    extern u8 lbl_1_bss_BA58[];
    extern Src221B98 *SuccessItem_GetBaseBonus(s32);
    s32 first;
    Src221B98 *src;
    s32 i;
    SuccessShop_SetInStock(arg0, idx);
    first = 0;
    if (idx < 12) {
        first = 1;
    }
    Rec221B98 *rec;
    if (idx < 12) {
        rec = &((State221B98 *)lbl_1_bss_BA58)->first[idx - 1];
    } else if (idx < 24) {
        rec = &((State221B98 *)lbl_1_bss_BA58)->second[idx - 12];
    } else {
        rec = &((State221B98 *)lbl_1_bss_BA58)->third[idx - 24];
    }
    src = SuccessItem_GetBaseBonus(idx);
    rec->id = idx;
    rec->pitcher = first;
    for (i = 0; i < 4; i++) {
        rec->a[i] = src->a[i];
        rec->b[i] = src->b[i];
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Draws by luck which other items the shop has. */
void SuccessShop_StockItems(Obj221F54 *arg0) {
    u32 add;
    s32 rate;
    s32 i;

    for (i = 0x29; i < 0x80; i++) {
        if (gSuccessItemTable[i - 1].fA & 1) {
            add = 0;
        } else if (arg0->f64 != 0) {
            add = 1;
        } else {
            add = 0;
            rate = 1;
            switch (i) {
            case 0x56:
            case 0x57:
            case 0x58:
            case 0x59:
                if (arg0->f70 == 1) {
                    rate = 0;
                }
                break;
            case 0x5E:
            case 0x5F:
            case 0x3C:
                if (arg0->f70 == 0) {
                    rate = 0;
                }
                break;
            }
            if (rate != 0) {
                rate = gSuccessItemTable[i - 1].fE;
            }
            if (rate != 0) {
                if (rate < 99) {
                    if (Rand_Range(99) < rate) {
                        add = 1;
                    }
                } else {
                    add = 1;
                }
            }
        }
        if (add == 1) {
            SuccessShop_SetInStock(arg0, i);
        }
    }
    for (i = 0x29; i < 0x80; i++) {
        if (SuccessShop_IsInStock(arg0, i) != 0) {
            break;
        }
    }
    if (i >= 0x80) {
        SuccessShop_SetInStock(arg0, 0x29);
    }
}
#pragma use_lmw_stmw reset

extern void SuccessShop_ClearBought(void *);
#pragma dont_inline on
#pragma optimize_for_size on
/* Keeps a copy of everything the player has, to be able to undo. */
void SuccessShop_BackupItems(void *arg0) {
    u8 *dst = (u8 *)arg0 + 0x1444;
    u8 *src = lbl_1_bss_BA58 + 0x2A54;
    s32 i;
    for (i = 0; i < 50; i++) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
        dst[6] = src[6];
        dst[7] = src[7];
        dst[8] = src[8];
        dst[9] = src[9];
        src += 10;
        dst += 10;
    }
    SuccessShop_ClearBought(arg0);
}

#pragma dont_inline on
#pragma optimize_for_size on
/* Gives back everything the player had before trading. */
void SuccessShop_RestoreItems(void *arg0) {
    u8 *src = (u8 *)arg0 + 0x1444;
    u8 *dst = lbl_1_bss_BA58 + 0x2A54;
    s32 i;

    for (i = 0; i < 50; i++) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
        dst[6] = src[6];
        dst[7] = src[7];
        dst[8] = src[8];
        dst[9] = src[9];
        src += 10;
        dst += 10;
    }
    SuccessShop_ClearBought(arg0);
}

#pragma dont_inline on
#pragma optimize_for_size off
/* Forgets what was bought in this visit. */
void SuccessShop_ClearBought(void *arg0) {
    s32 i;
    for (i = 0; i < 28; i++) {
        ((u8 *)arg0)[0x1426 + i] = 0;
    }
}
#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma function_align 4
/* Starts the trade, undoes it, or makes the lists again after changing between buy and sell. */
void SuccessShop_Reset(Obj221F54 *arg0, s32 arg1) {
    s32 j;
    s32 k;
    s32 count;

    if (arg1 == 0) {
        SuccessShop_BackupItems(arg0);
    } else if (arg1 == 1) {
        SuccessShop_RestoreItems(arg0);
    }
    if (arg1 != 2) {
        arg0->f104 = 0;
        arg0->f105 = 0;
        arg0->f10C = *(s32 *)(lbl_1_bss_BA58 + 0x2C50);
        arg0->f110 = 0;
        arg0->f114 = 0;
        arg0->f118 = 0;
        arg0->f11C = *(s32 *)(lbl_1_bss_BA58 + 0x2C50);
    }
    for (j = 0; j < 0x80; j++) {
        arg0->f120[j].a = 0;
        arg0->f120[j].b = 0;
    }
    for (k = 0; k < 6; k++) {
        for (j = 0; j < 0x100; j++) {
            arg0->f226[k][j].a = 0;
            arg0->fE26[k][j] = 0;
        }
        arg0->f220[k] = 0;
    }
    for (j = 1; j < 0xC; j++) {
        arg0->f120[j].a = SuccessItem_CountGear(lbl_1_bss_E850, j);
    }
    for (j = 0xC; j < 0x18; j++) {
        arg0->f120[j].a = SuccessItem_CountGear(lbl_1_bss_E850, j);
    }
    for (j = 0x18; j < 0x20; j++) {
        arg0->f120[j].a = SuccessItem_CountGear(lbl_1_bss_E850, j);
    }
    for (j = 0x20; j < 0x29; j++) {
        if (SuccessItem_IsOwned(lbl_1_bss_E850, j) == 1) {
            arg0->f120[j].a = 1;
        }
    }
    for (j = 0x29; j < 0x50; j++) {
        arg0->f120[j].a = SuccessItem_CountInBag(lbl_1_bss_E850, j);
    }
    for (j = 0x50; j < 0x72; j++) {
        arg0->f120[j].a = SuccessItem_CountInBag(lbl_1_bss_E850, j);
    }
    count = 0;
    for (k = 1; k < 6; k++) {
        if (arg0->f6C == 0) {
            if (arg0->f64 != 0) {
                SuccessShop_FillEndingPage(arg0, k);
            } else {
                SuccessShop_FillBuyPage(arg0, k);
            }
        } else {
            SuccessShop_FillSellPage(arg0, k);
        }
        for (j = 0; j < 0x100; j++) {
            if (arg0->f226[k][j].a == 0) {
                break;
            }
            arg0->f226[0][count].a = arg0->f226[k][j].a;
            arg0->f226[0][count].b = arg0->f226[k][j].b;
            arg0->fE26[0][count] = arg0->fE26[k][j];
            count++;
        }
    }
    arg0->f226[0][count].a = 0;
    arg0->f220[0] = count;
}

extern s32 SuccessShop_CanTrade(Obj221F54 *arg0, s32 arg1);
/* Lists the goods of one kind that are for sale. */
void SuccessShop_FillBuyPage(Obj221F54 *arg0, s32 arg1) {
    u8 *table = lbl_1_data_5B898;
    s32 max;
    u8 *list;
    s32 id;
    s32 count;
    s32 i;

    switch (arg1) {
    case 0:
        return;
    case 1:
        list = table + 0x3AC8;
        max = 11;
        break;
    case 2:
        max = 12;
        if (arg0->f70 == 0) {
            list = table + 0x3B44;
        } else {
            list = table + 0x3AD4;
        }
        break;
    case 3:
        max = 8;
        if (arg0->f70 == 0) {
            list = table + 0x3B48;
        } else {
            list = table + 0x3AE0;
        }
        break;
    case 4:
        list = table + 0x3AE8;
        max = 39;
        break;
    case 5:
        max = 34;
        list = table + 0x3B10;
        break;
    }
    count = 0;
    for (i = 0; i < max; i++) {
        id = *list++;
        if (id == 0) {
            break;
        }
        if (SuccessShop_CanTrade(arg0, id) != 0 && count < 0xFF) {
            arg0->f226[arg1][count].a = id;
            arg0->f226[arg1][count].b = 0;
            count++;
        }
    }
    arg0->f226[arg1][count].a = 0;
    arg0->f220[arg1] = count;
}

#pragma use_lmw_stmw on
/* Lists the goods of one kind in the last shop of the story. */
void SuccessShop_FillEndingPage(Obj221F54 *arg0, s32 arg1) {
    u8 *tables = lbl_1_data_5B898;
    s32 end;
    u8 *ids;
    u8 id;
    s32 count;
    s32 i;

    switch (arg1) {
    case 0:
        return;
    case 1:
        ids = tables + 0x3E08;
        end = 11;
        break;
    case 2:
        end = 12;
        if (arg0->f70 == 0) {
            ids = tables + 0x3E34;
        } else {
            ids = tables + 0x3E14;
        }
        break;
    case 3:
        end = 8;
        if (arg0->f70 == 0) {
            ids = tables + 0x3E3C;
        } else {
            ids = tables + 0x3E20;
        }
        break;
    case 4:
        ids = tables + 0x3E28;
        end = 39;
        break;
    case 5:
        end = 34;
        ids = tables + 0x3E30;
        break;
    }
    count = 0;
    for (i = 0; i < end; i++) {
        id = *ids++;
        if (id == 0) {
            break;
        }
        if (SuccessShop_CanTrade(arg0, id) != 0 && count < 0xFF) {
            arg0->f226[arg1][count].a = id;
            arg0->f226[arg1][count].b = 0;
            count++;
        }
    }
    arg0->f226[arg1][count].a = 0;
    arg0->f220[arg1] = count;
}
#pragma use_lmw_stmw reset

extern s32 SuccessShop_AddSellEntries();
typedef struct {
    u8 pad0[0x220];
    u8 count[6];
    u8 list[6][0x100][2];
} Unk22264C;
typedef struct {
    u8 id;
    u8 flag;
} Unk22264CEntry;
typedef struct {
    u8 pad0[0x220];
    u8 count[6];
    Unk22264CEntry list[6][0x100];
} Unk22264CB;
extern s32 SuccessShop_AddSellEntries(void *arg0, s32 arg1, s32 arg2, s32 count);
/* Lists what the player can sell of one kind. */
void SuccessShop_FillSellPage(void *arg0, int arg1) {
    s32 end;
    s32 i;
    s32 r;
    switch (arg1) {
    case 0:
        return;
    case 1:
        i = 1;
        end = 12;
        break;
    case 2:
        i = 12;
        end = 24;
        break;
    case 3:
        i = 24;
        end = 32;
        break;
    case 4:
        i = 41;
        end = 80;
        break;
    case 5:
        i = 80;
        end = 114;
        break;
    }
    r = 0;
    for (; i < end; i++) {
        r = SuccessShop_AddSellEntries(arg0, arg1, i, r);
    }
        (*(u8 (*)[0x100][2])(((Unk22264C *)arg0)->list[arg1]))[r][0] = 0;
    ((Unk22264C *)arg0)->count[arg1] = r;
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Adds to the list every copy of an item that can be sold, but not what was just bought. */
s32 SuccessShop_AddSellEntries(void *arg0, s32 arg1, s32 arg2, s32 count) {
    Obj221F54 *rowBase;
    s32 i;
    s32 used;
    s32 left;
    s32 row;
    s32 which;
    s32 n;
    Obj221F54 *p = (Obj221F54 *)arg0;

    if (p->f120[arg2].a == 0 || SuccessShop_CanTrade(p, arg2) == 0) {
        return count;
    }
    row = arg1 - 1;
    if (row >= 0 && row < 3) {
        for (i = 0; i < p->f120[arg2].a; i++) {
            rowBase = (Obj221F54 *)((u8 *)p + row * sizeof(p->f1426[0]));
            which = SuccessItem_FindGearSlot(lbl_1_bss_E850, arg2, i);
            if (rowBase->f1426[0][which] == 0) {
                p->f226[arg1][count].a = arg2;
                p->f226[arg1][count].b = which;
                p->fE26[arg1][count] = arg1 == 1 ? ((Save221F54 *)lbl_1_bss_BA58)->recs[(s8)p->f226[arg1][count].b].isNew : 0;
                count++;
            }
        }
    } else {
        n = p->f1441;
        left = p->f120[arg2].a;
        used = 0;
        for (i = 0; i < n; i++) {
            if (arg2 == p->f1435[i]) {
                used++;
            }
        }
        left -= used;
        if (left < 0) {
            left = 0;
        }
        p->f120[arg2].a = left;
        if (left != 0) {
            p->f226[arg1][count].a = arg2;
            p->f226[arg1][count].b = 0;
            p->fE26[arg1][count] = 0;
            count++;
        }
    }
    return count;
}
#pragma pop

#pragma peephole off
#pragma peephole on
/* Settles the money and notes how much was spent. */
void SuccessShop_Pay(void *arg0) {
    typedef struct { u8 a[0x2C50]; s32 x2C50; u8 b[0xDE]; s16 x2D32; } G;
    u8 *p = (u8 *)arg0;
    if (((G *)lbl_1_bss_BA58)->x2C50 != *(s32 *)(p + 0x11C)) {
        ((G *)lbl_1_bss_BA58)->x2C50 = *(s32 *)(p + 0x11C);
    }
    *(s16 *)(lbl_1_bss_BA58 + 0x2D32) = *(s32 *)(p + 0x114);
}
#pragma peephole reset
#pragma peephole reset
/* Gives the item at a line of the list. */
u8 SuccessShop_GetEntryItem(Obj221F54 *arg0, s32 arg1) {
    if (arg1 >= 3) {
        return 0;
    }
    return arg0->f226[arg0->f107][arg1 + arg0->fFE[arg0->f107]].a;
}

/* Gives in which place the player keeps the gear at a line of the list. */
s32 SuccessShop_GetEntrySlot(Obj221F54 *arg0, s32 arg1) {
    if (arg1 >= 3) {
        return 0;
    }
    return *(s8 *)&arg0->f226[arg0->f107][arg1 + arg0->fFE[arg0->f107]].b;
}

/* Tells whether an item is for sale, or whether the shop buys it. */
s32 SuccessShop_CanTrade(Obj221F54 *arg0, s32 arg1) {
    if (arg0->f6C == 0) {
        return SuccessShop_IsInStock(arg0, arg1);
    }
    return (gSuccessItemTable[(u32)(arg1 - 1)].fA & 2) ? 0 : 1;
}

extern s32 SuccessItem_FindFreeSlot(void *, s32);
extern s32 SuccessItem_CountBag(void *);
extern s32 SuccessShop_GetBuyPrice(void *, s32);
/* Tells whether an item can be bought, or why not. */
s32 SuccessShop_CheckBuy(Obj221F54 *arg0, s32 arg1) {
    ItemData5EB70 *item = &gSuccessItemTable[(u32)(arg1 - 1)];
    if (arg0->f120[arg1].a == 1 && arg0->f120[arg1].a >= item->f9) {
        return 2;
    }
    if (arg1 < 0x29) {
        if (arg0->f120[arg1].b != 0) {
            return 2;
        }
        if (SuccessItem_FindFreeSlot(lbl_1_bss_E850, arg1) < 0) {
            return 3;
        }
    } else {
        if (SuccessItem_CountBag(lbl_1_bss_E850) >= 0xC) {
            return 3;
        }
    }
    if (arg0->f11C < SuccessShop_GetBuyPrice(arg0, arg1)) {
        return 1;
    }
    return 0;
}

extern s32 SuccessItem_GetPrice(void *, s32, s32);
/* Gives the price of an item, a tenth less with the coupon. */
s32 SuccessShop_GetBuyPrice(void *arg0, s32 arg1) {
    s32 val = SuccessItem_GetPrice(lbl_1_bss_E850, arg1, 0);
    if ((lbl_1_bss_BA58[0x2C2D] >> 4) & 1) {
        val -= (val + 5) / 10;
    }
    return val;
}

/* Tells whether an item cannot be sold because it is no longer there. */
s32 SuccessShop_CheckSell(Obj221F54 *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0xC) {
        if (lbl_1_bss_BA58[arg2 * 9 + 0x2A5C] == 0) {
            return 1;
        }
    } else if (arg1 < 0x18) {
        if (lbl_1_bss_BA58[arg2 * 9 + 0x2A89] == 0) {
            return 1;
        }
    } else if (arg1 < 0x29) {
        if (lbl_1_bss_BA58[arg2 * 9 + 0x2AB6] == 0) {
            return 1;
        }
    }
    return arg0->f120[arg1].a == 0;
}

extern s32 SuccessItem_GetResalePrice(void *, s32);
/* Gives what the shop pays for an item: half its price. */
s32 SuccessShop_GetSellPrice(void *arg0, s32 arg1) {
    s32 val = (SuccessItem_GetResalePrice(lbl_1_bss_E850, arg1) * 50) / 100;
    if (val < 1) {
        val = 1;
    }
    return val;
}

/* Notes that a mark or window of the start screen is gone. */
void SuccessStart_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = ((void *(*)(void))Task_GetCaller)();
        if (p == M2C_FIELD(arg0, void **, 0xCA0)) {
            M2C_FIELD(arg0, void **, 0xCA0) = 0;
        }
        if (p == M2C_FIELD(arg0, void **, 0xCA4)) {
            M2C_FIELD(arg0, void **, 0xCA4) = 0;
        }
        if (p == M2C_FIELD(arg0, void **, 0xEC4)) {
            M2C_FIELD(arg0, void **, 0xEC4) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* Prepares the start screen of Success. */
void *SuccessStart_Create(void *arg0, s32 arg1) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = lbl_1_data_5F87C;
    Picture_Create((u8 *)arg0 + 0x40);
    Picture_Create((u8 *)arg0 + 0x150);
    Picture_Create((u8 *)arg0 + 0x260);
    Picture_Create((u8 *)arg0 + 0x370);
    __construct_array((u8 *)arg0 + 0x480, (s32 (*)(s32))Picture_Create, (void *(*)(void *, int))Picture_Destroy, 0x100, 3);
    Picture_Create((u8 *)arg0 + 0x790);
    __construct_array((u8 *)arg0 + 0x8A0, (s32 (*)(s32))Picture_Create, (void *(*)(void *, int))Picture_Destroy, 0x100, 4);
    Picture_Create((u8 *)arg0 + 0xCB0);
    Picture_Create((u8 *)arg0 + 0xDB0);
    *(s32 *)((u8 *)arg0 + 0xEB0) = arg1;
    *(struct Unk12 *)((u8 *)arg0 + 0xEC8) = (*(struct Unk12 *)lbl_1_data_5F788);
    return arg0;
}

extern void Picture_Destroy(void *, int);
/* Destroys the start screen of Success. */
void *SuccessStart_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0xDB0, -1);
        Picture_Destroy((u8 *)arg0 + 0xCB0, -1);
        __destroy_arr((u8 *)arg0 + 0x8A0, Picture_Destroy, 0x100, 4);
        Picture_Destroy((u8 *)arg0 + 0x790, -1);
        __destroy_arr((u8 *)arg0 + 0x480, Picture_Destroy, 0x100, 3);
        Picture_Destroy((u8 *)arg0 + 0x370, -1);
        Picture_Destroy((u8 *)arg0 + 0x260, -1);
        Picture_Destroy((u8 *)arg0 + 0x150, -1);
        Picture_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 Screen_DetachNode(...);
/* Frees what the start screen made and its files. */
extern "C" void SuccessStart_Release(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 b[0x100]; } B;
    typedef struct { u8 a[0x38]; V *x38; u8 a1[4]; B x40; V *x140; u8 a2[0xC]; B x150; V *x250; u8 a3[0xC]; B x260; V *x360; u8 a4[0xC]; B x370; V *x470[3]; u8 a5[4]; B x480[3]; V *x780; u8 a6[0xC]; B x790; V *x890[4]; B x8A0[4]; void *xCA0, *xCA4; V *xCA8, *xCAC; B xCB0; B xDB0; } S;
    s32 i, j;
    S *p = (S *)arg0;
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x40));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x150));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x260));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x370));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x790));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->xCB0));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->xDB0));
    if (p->x38 != 0) {
        V *o = p->x38;
        if (o != 0) {
            o->v08(1);
        }
        p->x38 = 0;
    }
    if (p->x140 != 0) {
        V *o = p->x140;
        if (o != 0) {
            o->v08(1);
        }
        p->x140 = 0;
    }
    if (p->x250 != 0) {
        V *o = p->x250;
        if (o != 0) {
            o->v08(1);
        }
        p->x250 = 0;
    }
    if (p->x360 != 0) {
        V *o = p->x360;
        if (o != 0) {
            o->v08(1);
        }
        p->x360 = 0;
    }
    if (p->x780 != 0) {
        V *o = p->x780;
        if (o != 0) {
            o->v08(1);
        }
        p->x780 = 0;
    }
    if (p->xCA8 != 0) {
        V *o = p->xCA8;
        if (o != 0) {
            o->v08(1);
        }
        p->xCA8 = 0;
    }
    if (p->xCAC != 0) {
        V *o = p->xCAC;
        if (o != 0) {
            o->v08(1);
        }
        p->xCAC = 0;
    }
    for (i = 0; i < 3; i++) {
        ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x480[i]));
        if (p->x470[i] != 0) {
            V *o = p->x470[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x470[i] = 0;
        }
    }
    for (j = 0; j < 4; j++) {
        ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x8A0[j]));
        if (p->x890[j] != 0) {
            V *o = p->x890[j];
            if (o != 0) {
                o->v08(1);
            }
            p->x890[j] = 0;
        }
    }
    if (p->xCA0 != 0) {
        ((void (*)(void *))Task_Kill)(p->xCA0);
        p->xCA0 = 0;
    }
    if (p->xCA4 != 0) {
        ((void (*)(void *))Task_Kill)(p->xCA4);
        p->xCA4 = 0;
    }
    FileLoader_ReleaseList(Engine_GetFiles(), (void *)lbl_1_data_5F730);
}
#pragma cplusplus reset
/* Counts how many more batters and pitchers can be created. */
void SuccessStart_CountFreePlaces(void *arg0) {
    s32 t;
    s32 a = 0;
    s32 b = 0;
    s32 i;
    for (i = 0; i < 200; i++) {
        if (Player_IsUsed(gMatch + 0xECD0 + i * 0xE4) != 0) {
            t = Player_GetMainPosition(gMatch + 0xECD0 + i * 0xE4) == 1;
            if (t) {
                b++;
            }
            if (!t) {
                a++;
            }
        }
    }
    lbl_1_bss_93B8 = 200 - (a + b);
    gSuccessFreeBatters = 110 - a;
    if (gSuccessFreeBatters > 110) {
        gSuccessFreeBatters = 110;
    }
    if (gSuccessFreeBatters < 0) {
        gSuccessFreeBatters = 0;
    }
    gSuccessFreePitchers = 90 - b;
    if (gSuccessFreePitchers > 90) {
        gSuccessFreePitchers = 90;
    }
    if (gSuccessFreePitchers < 0) {
        gSuccessFreePitchers = 0;
    }
}


/* Asks for the files and reads the created players of the save. */
void SuccessStart_LoadFiles(u8 *arg0) {
    struct Unk12 params;
    u8 *p;
    *(s32 *)(arg0 + 0xCA0) = 0;
    *(s32 *)(arg0 + 0xCA4) = 0;
    *(s32 *)(arg0 + 0xEC4) = 0;
    *(s32 *)(arg0 + 0xCA8) = 0;
    *(s32 *)(arg0 + 0xCAC) = 0;
    *(s32 *)(arg0 + 0xEBC) = 0;
    *(s32 *)(arg0 + 0xEB8) = 0;
    *(s32 *)(arg0 + 0xEC0) = 0;
    *(s32 *)(arg0 + 0x38) = 0;
    *(s32 *)(arg0 + 0x140) = 0;
    *(s32 *)(arg0 + 0x250) = 0;
    *(s32 *)(arg0 + 0x360) = 0;
    *(s32 *)(arg0 + 0x780) = 0;
    *(s32 *)(arg0 + 0x470) = 0;
    *(s32 *)(arg0 + 0x474) = 0;
    *(s32 *)(arg0 + 0x478) = 0;
    *(s32 *)(arg0 + 0x890) = 0;
    *(s32 *)(arg0 + 0x894) = 0;
    *(s32 *)(arg0 + 0x898) = 0;
    *(s32 *)(arg0 + 0x89C) = 0;
    if (FileLoader_RequestList(Engine_GetFiles(), lbl_1_data_5F730) == 0) {
        fn_800224D4(arg0, 1);
    } else {
        p = *(u8 **)(gMatch + 0x20000 - 0x5F54);
        SuccessSavePort_StartQuietRead(*(void **)(p + 0x9F8), 9, *(void **)(p + 0x160), 0x10000 - 0x63C0);
        *(s32 *)(arg0 + 0xEB4) = 0;
        params = (*(struct Unk12 *)lbl_1_data_5F794);
        SuccessStart_SetStep(arg0, &params);
    }
}

#pragma dont_inline on
/* Sets the function the start screen runs every frame. */
void SuccessStart_SetStep(u8 *__restrict arg0, struct Unk12 *__restrict arg1) {
    struct Unk12 *__restrict dst = (struct Unk12 *)(arg0 + 0xEC8);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
}

/* Waits for the save and the files, then counts the free places. */
void SuccessStart_StepWaitFiles(u8 *arg0) {
    s32 SavePort_IsBusy(void *);
    s32 SavePort_GetResult(void *);
    void SavedPlayers_UnpackArray(void *, void *, s32);
    void SuccessStart_CountFreePlaces(void *);
    void LoadingSign_Show(s32);
    struct Unk12 params;

    if (SavePort_IsBusy(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8)) == 0) {
        if (SavePort_GetResult(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8)) == 1) {
            SavedPlayers_UnpackArray(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), gMatch + 0xECD0, 0xC8);
        }
        SuccessStart_CountFreePlaces(arg0);
        if (FileLoader_AreLoaded(Engine_GetFiles(), lbl_1_data_5F730) != 0) {
            LoadingSign_Show(0);
            *(s32 *)(arg0 + 0xEBC) = 0;
            params = lbl_1_data_5F7A0;
            SuccessStart_SetStep(arg0, &params);
        }
    }
}

const f32 lbl_1_rodata_1A500[2] = { 150.0f, 0.0f };
const u8 lbl_1_rodata_1A508[24] = {
    0, 222, 1, 3, 1, 0, 0, 252, 1, 11, 0, 0, 0, 221, 0, 252, 1, 15, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1A520[24] = {
    0, 222, 1, 3, 1, 0, 0, 252, 1, 11, 0, 0, 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 255, 255
};
const u8 lbl_1_rodata_1A538[32] = {
    0, 222, 1, 3, 1, 0, 0, 252, 1, 11, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1A558[16] = { 0, 221, 0, 252, 1, 15, 0, 0, 0, 242, 0, 252, 1, 19, 255, 255 };
const u8 lbl_1_rodata_1A568[20] = { 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 0, 242, 0, 252, 1, 19, 255, 255 };
const u8 lbl_1_rodata_1A57C[22] = { 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 0, 0, 0, 242, 0, 252, 1, 19, 255, 255 };
const u8 lbl_1_rodata_1A594[28] = {
    0, 220, 0, 254, 1, 15, 1, 4, 1, 17, 1, 0, 0, 0, 0, 223, 1, 13, 1, 4, 1, 9, 1, 6, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A5B0[40] = {
    0, 222, 0, 252, 1, 13, 1, 13, 1, 20, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 0, 222, 1, 3, 1, 10, 0, 254, 1, 10, 1, 7,
    0, 252, 1, 15, 1, 0, 255, 255
};
const u8 lbl_1_rodata_1A5D8[148] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 8, 1, 10, 1, 15, 1, 4, 1, 17, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 228, 1, 9, 1, 5, 1, 16, 1, 13, 1, 4, 1, 0, 1, 14, 0, 0, 1, 3, 1, 0, 0, 252, 1, 7, 0, 0, 1, 1, 0, 252, 1, 14,
    1, 15, 1, 0, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1A66C[78] = {
    0, 220, 1, 17, 1, 10, 1, 4, 0, 255, 0, 0, 1, 7, 1, 10, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 0, 1, 19, 1, 11, 1, 0,
    1, 13, 1, 4, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 0, 255, 1, 16, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 9, 1, 5, 1,
    16, 1, 13, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1A6BC[108] = {
    0, 228, 1, 15, 1, 0, 1, 8, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 0, 254, 1, 3,
    1, 0, 0, 252, 1, 11, 1, 0, 1, 13, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15,
    0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 3, 1, 10, 1, 11,
    0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A728[76] = {
    0, 229, 1, 0, 1, 18, 1, 0, 1, 7, 1, 13, 1, 20, 0, 0, 1, 2, 1, 4, 1, 13, 1, 7, 1, 14, 0, 0, 1, 18, 1, 10, 1, 16,
    1, 7, 0, 255, 0, 0, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17,
    1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A774[76] = {
    0, 222, 1, 16, 1, 15, 1, 0, 0, 0, 1, 15, 1, 10, 1, 20, 0, 0, 1, 2, 1, 4, 1, 13, 1, 7, 1, 14, 0, 0, 1, 18, 1, 10,
    1, 16, 1, 7, 0, 255, 0, 0, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 254, 1, 0, 1, 4,
    1, 17, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1A7C0[84] = {
    0, 231, 1, 16, 1, 19, 1, 16, 1, 13, 1, 20, 0, 0, 1, 4, 1, 15, 1, 0, 1, 8, 0, 0, 1, 2, 1, 4, 1, 13, 1, 7, 1, 14,
    0, 0, 1, 18, 1, 10, 1, 16, 1, 7, 0, 255, 0, 0, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0,
    0, 254, 1, 0, 1, 4, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A814[204] = {
    0, 223, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0,
    0, 255, 1, 4, 0, 254, 1, 15, 1, 14, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 9, 1, 0, 1, 9, 1, 15, 1, 14, 0, 38, 0,
    0, 0, 252, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254,
    1, 3, 0, 60, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2,
    0, 7, 0, 0, 0, 252, 1, 7, 1, 15, 1, 3, 1, 10, 1, 16, 1, 2, 1, 3, 0, 3, 0, 0, 1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0,
    0, 1, 14, 1, 10, 1, 8, 1, 0, 1, 15, 1, 4, 1, 8, 1, 0, 1, 14, 0, 0, 1, 18, 1, 13, 1, 10, 1, 9, 1, 2, 0, 4, 255,
    255
};
const u8 lbl_1_rodata_1A8E0[152] = {
    0, 244, 1, 10, 1, 16, 1, 13, 0, 0, 1, 2, 1, 4, 1, 13, 1, 7, 1, 1, 1, 13, 1, 4, 1, 0, 1, 9, 0, 255, 0, 0, 1, 18,
    1, 4, 1, 7, 1, 7, 0, 0, 1, 7, 1, 4, 1, 6, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 1,
    9, 0, 255, 0, 0, 0, 254, 1, 10, 1, 8, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 10, 1,
    1, 1, 15, 1, 0, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1A978[80] = {
    0, 235, 1, 13, 1, 10, 1, 17, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 0, 228,
    1, 15, 1, 0, 1, 8, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 238, 1, 6, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253,
    1, 10, 1, 10, 1, 14, 1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A9C8[172] = {
    0, 235, 1, 13, 1, 10, 1, 17, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 0, 228,
    1, 15, 1, 0, 1, 8, 0, 0, 0, 239, 1, 10, 1, 11, 0, 0, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 0, 238, 1, 11, 1,
    0, 1, 0, 0, 255, 0, 0, 0, 41, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 42, 0, 0, 1, 10, 1, 13,
    0, 0, 0, 0, 0, 0, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 41, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 1, 0, 1, 13, 1, 14, 0, 42, 0, 0, 0, 238, 1, 6, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 10, 1, 10, 1, 14, 1, 15,
    0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1AA74[78] = {
    0, 235, 1, 13, 1, 10, 1, 17, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 0, 228,
    1, 15, 1, 0, 1, 8, 0, 0, 0, 238, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0, 0, 238, 1, 6, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253,
    1, 10, 1, 10, 1, 14, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1AAC4[46] = {
    0, 226, 1, 4, 1, 17, 1, 0, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 0, 224, 1, 9,
    1, 0, 1, 13, 1, 2, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1AAF4[190] = {
    0, 225, 1, 10, 1, 13, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 222, 0, 252,
    1, 13, 1, 13, 1, 20, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 1, 18, 1,
    4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 13, 1, 0, 1, 14, 1, 15, 1, 10, 1, 13, 1, 0, 0, 255, 0, 0, 1, 12, 1,
    16, 1, 4, 0, 254, 1, 6, 1, 7, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1ABB4[28] = {
    2, 3, 4, 5, 6, 7, 8, 9, 10, 13, 14, 15, 16, 17, 18, 19, 20, 21, 25, 26, 27, 28, 29, 30, 31, 0, 0, 0
};
s32 lbl_1_data_5B860[14] = {
    0x400309a8, 0x40030a14, 0x40030a80, 0x40030aec, 0x40030b58, 0x40030bc4, 0x40030c30, 0x40030c9c, 0x40030d08,
    0x40030d74, 0x4003093c, 0x400307f8, 0x40030864, 0x400308d0
};
u8 lbl_1_data_5B898[32] = {
    0, 234, 1, 9, 0, 0, 0, 225, 1, 4, 1, 13, 1, 0, 0, 0, 0, 220, 1, 13, 0, 254, 1, 3, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5B8B8[24] = { 0, 221, 1, 10, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 0, 220, 1, 13, 0, 254, 1, 3, 255, 255 };
u8 lbl_1_data_5B8D0[24] = { 0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 1, 4, 1, 2, 1, 3, 1, 15, 1, 20, 255, 255, 0, 0 };
u8 lbl_1_data_5B8E8[16] = { 0, 241, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0 };
u8 lbl_1_data_5B8F8[16] = { 0, 242, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0 };
u8 lbl_1_data_5B908[16] = { 0, 243, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0 };
u8 lbl_1_data_5B918[32] = {
    0, 237, 1, 4, 0, 253, 0, 253, 1, 4, 1, 0, 0, 0, 0, 226, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5B938[24] = { 0, 227, 1, 4, 1, 15, 1, 2, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 0, 205, 255, 255 };
u8 lbl_1_data_5B950[24] = { 0, 228, 1, 8, 1, 11, 0, 252, 0, 254, 1, 15, 0, 0, 0, 237, 1, 4, 1, 14, 1, 0, 255, 255 };
u8 lbl_1_data_5B968[28] = {
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 221, 0, 252, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5B984[28] = {
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 255, 255
};
u8 lbl_1_data_5B9A0[36] = {
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 0, 235, 1, 13, 1,
    10, 255, 255
};
u8 lbl_1_data_5B9C4[36] = {
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 232, 1, 4, 1, 15, 1, 15, 0, 0, 0, 235, 1, 13, 1, 10,
    255, 255, 0, 0
};
u8 lbl_1_data_5B9E8[20] = { 0, 220, 1, 4, 1, 8, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0 };
u8 lbl_1_data_5B9FC[28] = {
    0, 235, 1, 0, 1, 13, 1, 1, 1, 0, 0, 254, 1, 15, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5BA18[24] = { 0, 227, 1, 0, 0, 252, 1, 17, 1, 20, 1, 18, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 255, 255 };
u8 lbl_1_data_5BA30[28] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 223, 1, 10, 0, 254, 1, 15, 1, 10, 1, 13, 0, 0, 0, 230, 255, 255, 0, 0
};
u8 lbl_1_data_5BA4C[20] = { 0, 220, 0, 254, 1, 0, 0, 0, 0, 238, 1, 15, 1, 16, 0, 255, 255, 255, 0, 0 };
u8 lbl_1_data_5BA60[32] = {
    0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 0, 227, 1, 0, 0, 252, 1, 13, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5BA80[24] = { 0, 237, 1, 0, 1, 19, 0, 38, 1, 14, 0, 0, 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 255, 255 };
u8 lbl_1_data_5BA98[24] = { 0, 232, 0, 252, 1, 13, 1, 6, 0, 38, 1, 14, 0, 0, 0, 232, 1, 4, 1, 15, 1, 15, 255, 255 };
u8 lbl_1_data_5BAB0[20] = { 0, 239, 1, 13, 1, 4, 0, 0, 0, 225, 0, 252, 1, 9, 1, 2, 1, 14, 255, 255 };
u8 lbl_1_data_5BAC4[36] = {
    0, 220, 0, 254, 0, 254, 1, 0, 1, 7, 1, 0, 1, 13, 0, 252, 1, 15, 1, 10, 1, 13, 0, 0, 0, 238, 1, 10, 1, 7, 1, 0,
    1, 14, 255, 255
};
u8 lbl_1_data_5BAE8[32] = {
    0, 238, 1, 10, 1, 7, 1, 0, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 220, 1, 9, 1, 2, 1, 0, 1, 7, 1, 14, 255, 255
};
u8 lbl_1_data_5BB08[32] = {
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 255, 255, 0, 0
};
u8 lbl_1_data_5BB28[36] = {
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 0, 0, 0, 205,
    255, 255, 0, 0
};
u8 lbl_1_data_5BB4C[28] = {
    0, 225, 0, 252, 1, 7, 0, 254, 1, 10, 1, 9, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 255, 255
};
u8 lbl_1_data_5BB68[32] = {
    0, 238, 1, 15, 1, 0, 1, 0, 1, 7, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5BB88[32] = {
    0, 242, 1, 3, 1, 4, 1, 15, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255
};
u8 lbl_1_data_5BBA8[36] = {
    0, 234, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255,
    255, 255, 0, 0
};
u8 lbl_1_data_5BBCC[28] = {
    0, 237, 1, 0, 0, 255, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255
};
u8 lbl_1_data_5BBE8[32] = {
    0, 226, 1, 13, 0, 252, 1, 20, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255,
    0, 0
};
u8 lbl_1_data_5BC08[32] = {
    0, 221, 1, 7, 1, 16, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_5BC28[44] = {
    0, 231, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 221, 1, 7, 1, 16, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0,
    253, 0, 252, 1, 9, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_5BC54[36] = {
    0, 244, 1, 0, 1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255,
    255, 255, 0, 0
};
u8 lbl_1_data_5BC78[32] = {
    0, 221, 1, 7, 0, 252, 0, 254, 1, 6, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255,
    255
};
u8 lbl_1_data_5BC98[32] = {
    0, 235, 1, 4, 1, 9, 1, 6, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_5BCB8[16] = { 0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 255, 255 };
u8 lbl_1_data_5BCC8[24] = {
    0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 223, 0, 243, 255, 255, 0, 0
};
u8 lbl_1_data_5BCE0[32] = {
    0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7,
    255, 255
};
u8 lbl_1_data_5BD00[32] = {
    0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 221, 1, 16, 1, 4, 1, 7, 0, 255, 1, 0, 1, 13,
    255, 255
};
u8 lbl_1_data_5BD20[40] = {
    0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 221, 1, 16, 1, 4, 1, 7, 0, 255, 1, 0, 1, 13, 0,
    0, 0, 223, 0, 243, 255, 255, 0, 0
};
u8 lbl_1_data_5BD48[40] = {
    0, 221, 0, 252, 1, 15, 0, 29, 1, 14, 1, 3, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 10, 1, 18, 1, 0, 1, 7,
    255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5BD70[32] = {
    0, 238, 1, 3, 1, 16, 1, 1, 1, 1, 1, 7, 1, 0, 0, 0, 0, 242, 1, 3, 1, 4, 1, 14, 1, 15, 1, 7, 1, 0, 255, 255
};
u8 lbl_1_data_5BD90[60] = {
    0, 231, 1, 0, 1, 2, 1, 0, 1, 9, 0, 255, 0, 252, 1, 13, 1, 20, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1,
    14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 221, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1, 7, 1, 7, 255, 255
};
u8 lbl_1_data_5BDCC[44] = {
    0, 222, 1, 3, 1, 10, 0, 254, 1, 10, 1, 7, 0, 252, 1, 15, 1, 0, 0, 0, 0, 238, 1, 11, 1, 10, 1, 9, 1, 2, 1, 0, 0,
    0, 0, 222, 0, 252, 1, 6, 1, 0, 255, 255
};
u8 lbl_1_data_5BDF8[48] = {
    0, 228, 1, 9, 1, 17, 1, 4, 1, 9, 0, 254, 1, 4, 0, 253, 1, 7, 1, 0, 0, 0, 0, 222, 1, 3, 1, 10, 0, 254, 1, 10, 1,
    7, 0, 252, 1, 15, 1, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5BE28[32] = {
    0, 238, 1, 3, 1, 4, 1, 9, 1, 20, 0, 0, 0, 225, 1, 13, 0, 252, 1, 2, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 255, 255
};
u8 lbl_1_data_5BE48[40] = {
    0, 221, 1, 10, 1, 10, 1, 14, 1, 15, 1, 0, 1, 13, 0, 0, 0, 238, 1, 16, 1, 11, 1, 11, 1, 7, 1, 0, 1, 8, 1, 0, 1,
    9, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5BE70[56] = {
    0, 227, 0, 29, 0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 221, 1, 10, 1, 9, 1, 16, 1, 14,
    0, 0, 0, 238, 1, 16, 1, 11, 1, 11, 1, 7, 1, 0, 1, 8, 1, 0, 1, 9, 1, 15, 255, 255
};
u8 lbl_1_data_5BEA8[40] = {
    0, 241, 1, 4, 1, 14, 1, 4, 1, 10, 1, 9, 0, 0, 0, 238, 1, 16, 1, 11, 1, 11, 1, 7, 1, 0, 1, 8, 1, 0, 1, 9, 1, 15,
    255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5BED0[40] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 238, 1, 16, 1, 11, 1, 11, 1, 7, 1, 0, 1, 8, 1,
    0, 1, 9, 1, 15, 255, 255
};
u8 lbl_1_data_5BEF8[48] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 254, 1, 13, 1, 0, 1, 15, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 227, 1,
    4, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 255, 255, 0, 0
};
u8 lbl_1_data_5BF28[48] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 254, 1, 13, 1, 0, 1, 15, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 223, 1,
    0, 1, 1, 1, 0, 1, 9, 1, 14, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5BF58[48] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 254, 1, 13, 1, 0, 1, 15, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 235, 1,
    4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255
};
u8 lbl_1_data_5BF88[32] = {
    0, 223, 1, 4, 1, 14, 0, 254, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 0, 222, 1, 10, 1, 16, 1, 11, 1, 10, 1, 9, 255, 255
};
u8 lbl_1_data_5BFA8[28] = {
    0, 233, 0, 252, 1, 4, 1, 7, 0, 254, 0, 252, 1, 13, 1, 0, 0, 0, 0, 238, 1, 0, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5BFC4[28] = {
    0, 238, 1, 16, 1, 13, 1, 11, 1, 13, 1, 4, 1, 14, 1, 0, 0, 0, 0, 221, 0, 252, 1, 2, 255, 255, 0, 0
};
u8 lbl_1_data_5BFE0[28] = {
    0, 227, 1, 0, 0, 252, 1, 13, 1, 15, 0, 0, 0, 235, 1, 0, 1, 9, 0, 255, 0, 252, 1, 9, 1, 15, 255, 255
};
u8 lbl_1_data_5BFFC[22] = { 0, 226, 1, 4, 0, 252, 1, 9, 1, 15, 0, 0, 0, 221, 1, 0, 0, 252, 1, 13, 255, 255 };
u8 lbl_1_data_5C014[30] = {
    0, 235, 1, 13, 1, 4, 0, 254, 1, 0, 1, 20, 0, 0, 0, 227, 0, 252, 1, 9, 0, 255, 0, 253, 0, 252, 1, 2, 255, 255
};
u8 lbl_1_data_5C034[46] = {
    0, 238, 1, 0, 1, 7, 1, 1, 0, 29, 0, 254, 1, 10, 1, 8, 1, 11, 1, 10, 1, 14, 1, 0, 0, 255, 0, 0, 0, 231, 1, 10, 1,
    17, 1, 0, 0, 0, 0, 234, 0, 255, 1, 0, 255, 255
};
u8 lbl_1_data_5C064[28] = {
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 235, 0, 252, 1, 11, 1, 0, 1, 13, 255, 255
};
u8 lbl_1_data_5C080[40] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 228, 0, 0, 0, 231, 1, 10, 1, 17, 1,
    0, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_5C0A8[36] = {
    0, 220, 1, 16, 1, 15, 1, 10, 1, 2, 1, 13, 0, 252, 1, 11, 1, 3, 1, 0, 0, 255, 0, 0, 0, 221, 0, 252, 1, 7, 1, 7,
    255, 255, 0, 0
};
u8 lbl_1_data_5C0CC[20] = { 0, 222, 1, 10, 1, 8, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 255, 255, 0, 0 };
u8 lbl_1_data_5C0E0[24] = { 0, 235, 0, 252, 1, 4, 1, 9, 1, 6, 1, 4, 1, 7, 1, 7, 1, 0, 1, 13, 255, 255, 0, 0 };
u8 lbl_1_data_5C0F8[32] = {
    0, 222, 1, 10, 1, 16, 1, 13, 0, 252, 1, 2, 1, 0, 0, 0, 0, 221, 1, 10, 1, 10, 1, 14, 1, 15, 1, 0, 1, 13, 255, 255
};
u8 lbl_1_data_5C118[44] = {
    0, 228, 1, 9, 1, 14, 1, 11, 1, 4, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 232, 1, 0, 0, 255, 1, 4, 0,
    254, 1, 4, 1, 9, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5C144[36] = {
    0, 227, 1, 0, 0, 252, 0, 255, 0, 0, 0, 238, 1, 15, 1, 13, 0, 252, 1, 4, 1, 2, 1, 3, 1, 15, 1, 0, 1, 9, 1, 0, 1,
    13, 255, 255
};
u8 lbl_1_data_5C168[12] = { 0, 222, 0, 252, 1, 9, 0, 255, 1, 20, 255, 255 };
u8 lbl_1_data_5C174[30] = {
    0, 237, 1, 10, 1, 10, 1, 6, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 222, 1, 3, 0, 252, 1, 13, 1, 8, 255, 255
};
u8 lbl_1_data_5C194[36] = {
    0, 226, 1, 13, 0, 252, 0, 255, 1, 16, 0, 252, 1, 15, 1, 0, 0, 38, 1, 14, 0, 0, 0, 222, 1, 3, 0, 252, 1, 13, 1,
    8, 255, 255, 0, 0
};
u8 lbl_1_data_5C1B8[48] = {
    0, 237, 1, 0, 1, 2, 0, 0, 0, 228, 1, 9, 1, 14, 1, 16, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 0, 222, 1, 10, 1,
    9, 1, 15, 1, 13, 0, 252, 0, 254, 1, 15, 0, 0, 255, 255
};
u8 lbl_1_data_5C1E8[48] = {
    0, 238, 1, 11, 1, 0, 0, 254, 0, 0, 0, 228, 1, 9, 1, 14, 1, 16, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 0, 222,
    1, 10, 1, 9, 1, 15, 1, 13, 0, 252, 0, 254, 1, 15, 255, 255
};
u8 lbl_1_data_5C218[56] = {
    0, 238, 1, 16, 0, 253, 1, 14, 1, 15, 0, 0, 0, 228, 1, 9, 1, 14, 1, 16, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0,
    0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 0, 252, 0, 254, 1, 15, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5C250[8] = { 0, 228, 0, 234, 0, 240, 255, 255 };
u8 lbl_1_data_5C258[24] = { 0, 238, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 255, 255, 0, 0 };
u8 lbl_1_data_5C270[28] = {
    0, 238, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 0, 0, 0, 205, 255, 255, 0, 0
};
u8 lbl_1_data_5C28C[28] = {
    0, 220, 1, 9, 1, 6, 1, 7, 1, 0, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5C2A8[32] = {
    0, 220, 1, 9, 1, 6, 1, 7, 1, 0, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 205, 255, 255, 0, 0
};
u8 lbl_1_data_5C2C8[24] = { 0, 225, 1, 10, 0, 254, 1, 16, 1, 14, 0, 0, 0, 238, 1, 15, 1, 10, 1, 9, 1, 0, 255, 255 };
u8 lbl_1_data_5C2E0[28] = {
    0, 225, 1, 10, 0, 254, 1, 16, 1, 14, 0, 0, 0, 238, 1, 15, 1, 10, 1, 9, 1, 0, 0, 0, 0, 205, 255, 255
};
u8 lbl_1_data_5C2FC[46] = {
    0, 222, 1, 10, 1, 9, 0, 254, 1, 0, 1, 9, 1, 15, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 224, 0, 252,
    1, 13, 1, 11, 1, 7, 1, 16, 1, 2, 1, 14, 255, 255
};
u8 lbl_1_data_5C32C[52] = {
    0, 222, 1, 10, 1, 9, 0, 254, 1, 0, 1, 9, 1, 15, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 224, 0, 252,
    1, 13, 1, 11, 1, 7, 1, 16, 1, 2, 1, 14, 0, 0, 0, 205, 255, 255, 0, 0
};
u8 lbl_1_data_5C360[48] = {
    0, 232, 1, 16, 1, 7, 1, 15, 1, 4, 0, 29, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 0, 238, 1, 11, 1, 4, 1, 9, 0,
    0, 0, 221, 0, 252, 1, 7, 1, 7, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5C390[48] = {
    0, 232, 1, 16, 1, 7, 1, 15, 1, 4, 0, 29, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 0, 238, 1, 11, 1, 4, 1, 9, 0,
    0, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 0, 205, 255, 255
};
u8 lbl_1_data_5C3C0[32] = {
    0, 235, 1, 14, 1, 20, 0, 254, 1, 3, 1, 4, 0, 254, 0, 0, 0, 226, 1, 10, 1, 2, 1, 2, 1, 7, 1, 0, 1, 14, 255, 255
};
u8 lbl_1_data_5C3E0[48] = {
    0, 238, 1, 16, 1, 11, 1, 0, 1, 13, 0, 0, 0, 237, 1, 10, 1, 8, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 0, 233, 1, 0, 0,
    254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5C410[40] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254,
    1, 0, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5C438[40] = {
    0, 235, 1, 13, 1, 10, 1, 15, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0,
    252, 0, 254, 1, 0, 255, 255
};
u8 lbl_1_data_5C460[40] = {
    0, 222, 1, 10, 1, 16, 1, 13, 0, 252, 1, 2, 1, 0, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0,
    255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5C488[40] = {
    0, 220, 1, 9, 1, 15, 1, 4, 0, 29, 1, 14, 1, 7, 1, 10, 1, 15, 1, 3, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0,
    252, 0, 254, 1, 0, 255, 255
};
u8 lbl_1_data_5C4B0[44] = {
    0, 220, 1, 9, 1, 15, 1, 4, 0, 29, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 20, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7,
    0, 252, 0, 254, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5C4DC[46] = {
    0, 232, 1, 4, 1, 9, 0, 255, 0, 0, 0, 239, 1, 13, 0, 252, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 233, 1, 0, 0,
    254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0, 255, 255
};
u8 lbl_1_data_5C50C[44] = {
    0, 235, 1, 10, 1, 15, 0, 29, 1, 10, 1, 1, 0, 29, 0, 226, 1, 10, 1, 7, 0, 255, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6,
    1, 7, 0, 252, 0, 254, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5C538[36] = {
    0, 235, 1, 13, 1, 4, 1, 9, 0, 254, 1, 0, 0, 38, 1, 14, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254,
    1, 0, 255, 255
};
u8 lbl_1_data_5C55C[36] = {
    0, 225, 1, 10, 1, 13, 1, 15, 1, 16, 1, 9, 1, 0, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0,
    255, 255, 0, 0
};
u8 lbl_1_data_5C580[40] = {
    0, 226, 1, 10, 0, 255, 0, 255, 1, 0, 1, 14, 1, 14, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0,
    255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5C5A8[32] = {
    0, 239, 1, 10, 1, 16, 1, 13, 1, 8, 0, 252, 1, 7, 1, 4, 1, 9, 1, 0, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 255, 255
};
u8 lbl_1_data_5C5C8[40] = {
    0, 238, 1, 7, 1, 0, 1, 0, 1, 11, 0, 0, 0, 239, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 235, 1, 4, 1, 7, 1, 7, 1, 10,
    1, 18, 255, 255, 0, 0
};
u8 lbl_1_data_5C5F0[28] = {
    0, 226, 1, 16, 1, 9, 0, 255, 1, 0, 1, 13, 0, 0, 0, 237, 1, 10, 0, 253, 1, 10, 1, 15, 1, 14, 255, 255
};
u8 lbl_1_data_5C60C[30] = {
    0, 226, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 255, 255
};
u8 lbl_1_data_5C62C[36] = {
    0, 226, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 0, 239, 1, 4, 0, 254, 1, 6, 1, 0, 1, 15,
    255, 255, 0, 0
};
u8 lbl_1_data_5C650[28] = {
    0, 222, 1, 3, 0, 252, 1, 8, 1, 11, 1, 4, 1, 10, 1, 9, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 255, 255
};
u8 lbl_1_data_5C66C[44] = {
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 232, 0, 252, 1, 15, 1, 3, 0, 0, 0, 235, 1, 13, 1, 10, 0,
    253, 1, 7, 1, 0, 1, 8, 1, 14, 255, 255
};
u8 lbl_1_data_5C698[60] = {
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 232, 0, 252, 1, 15, 1, 3, 0, 0, 0, 235, 1, 13, 1, 10, 0,
    253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0
};
u8 lbl_1_data_5C6D4[44] = {
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 235, 1, 13, 1, 10, 0, 253, 1, 7, 1, 0, 1, 8, 0, 0, 0,
    238, 1, 15, 0, 252, 0, 254, 1, 6, 255, 255
};
u8 lbl_1_data_5C700[60] = {
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 235, 1, 13, 1, 10, 0, 253, 1, 7, 1, 0, 1, 8, 0, 0, 0,
    238, 1, 15, 0, 252, 0, 254, 1, 6, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0
};
u8 lbl_1_data_5C73C[52] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 13, 1, 10, 1, 1, 1, 0, 1, 14, 1, 14, 1, 10, 1, 13, 0, 38, 1, 14, 0, 0, 0,
    227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1, 6, 255, 255, 0, 0
};
u8 lbl_1_data_5C770[64] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 13, 1, 10, 1, 1, 1, 0, 1, 14, 1, 14, 1, 10, 1, 13, 0, 38, 1, 14, 0, 0, 0,
    227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1, 6, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255
};
u8 lbl_1_data_5C7B0[36] = {
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1,
    6, 255, 255
};
u8 lbl_1_data_5C7D4[52] = {
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1,
    6, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0
};
u8 lbl_1_data_5C808[24] = { 0, 226, 0, 252, 1, 8, 1, 0, 0, 0, 0, 239, 1, 4, 0, 254, 1, 6, 1, 0, 1, 15, 255, 255 };
u8 lbl_1_data_5C820[28] = {
    0, 238, 0, 252, 1, 13, 0, 252, 1, 3, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C83C[28] = {
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C858[28] = {
    0, 221, 1, 0, 0, 254, 1, 6, 1, 20, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C874[30] = {
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C894[28] = {
    0, 220, 1, 7, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C8B0[32] = {
    0, 225, 0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 0, 4, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5C8D0[32] = {
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_5C8F0[32] = {
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_5C910[68] = {
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253,
    1, 16, 1, 15, 0, 0, 0, 222, 0, 234, 0, 233, 0, 0, 0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14,
    0, 4, 255, 255
};
u8 lbl_1_data_5C954[30] = {
    0, 222, 0, 234, 0, 233, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5C974[30] = {
    0, 222, 0, 234, 0, 233, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5C994[68] = {
    0, 235, 0, 242, 0, 237, 0, 0, 0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253,
    1, 16, 1, 15, 0, 0, 0, 222, 0, 234, 0, 233, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14,
    0, 4, 255, 255
};
u8 lbl_1_data_5C9D8[32] = {
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_5C9F8[32] = {
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_5CA18[60] = {
    0, 235, 0, 242, 0, 237, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 13, 0, 252, 1, 5, 1, 0, 0, 254, 1, 15, 1,
    10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5CA54[36] = {
    0, 222, 0, 234, 0, 233, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0,
    0, 0, 0, 0
};
u8 lbl_1_data_5CA78[32] = {
    0, 225, 0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 1, 2, 1, 7, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_5CA98[28] = {
    0, 225, 0, 231, 0, 223, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CAB4[46] = {
    0, 225, 0, 231, 0, 223, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 224, 0, 0, 0, 237, 0, 224, 0, 238, 0, 0, 1, 4, 1,
    8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_5CAE4[28] = {
    0, 225, 0, 231, 0, 223, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CB00[32] = {
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255,
    255
};
u8 lbl_1_data_5CB20[32] = {
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255,
    255
};
u8 lbl_1_data_5CB40[96] = {
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 238, 0, 239, 0, 220, 0, 232, 0, 0, 0, 255,
    1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 0, 239, 0, 234, 0, 235,
    0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255,
    0, 0
};
u8 lbl_1_data_5CBA0[32] = {
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255,
    255
};
u8 lbl_1_data_5CBC0[76] = {
    0, 239, 0, 234, 0, 235, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1,
    0, 1, 14, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 0, 255, 1, 0, 0, 254, 1,
    13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_5CC0C[52] = {
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 238, 0, 239, 0, 220, 0, 232, 0, 0, 1, 4, 1,
    9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CC40[48] = {
    0, 225, 0, 231, 0, 223, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 224, 0, 0, 0, 237, 0, 224, 0, 238, 0, 0, 1, 4, 1,
    8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CC70[48] = {
    0, 225, 0, 231, 0, 223, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 224, 0, 0, 0, 237, 0, 224, 0, 238, 0, 0, 1, 4, 1,
    8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CCA0[36] = {
    0, 225, 0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 0, 4, 255,
    255, 0, 0
};
u8 lbl_1_data_5CCC4[52] = {
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 238, 0, 239, 0, 220, 0, 232, 0, 0, 1, 4, 1,
    9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CCF8[40] = {
    0, 239, 0, 234, 0, 235, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1,
    0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CD20[32] = {
    0, 238, 0, 239, 0, 220, 0, 232, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255,
    255
};
u8 lbl_1_data_5CD40[40] = {
    0, 237, 0, 240, 0, 233, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1,
    0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CD68[52] = {
    0, 237, 0, 240, 0, 233, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 225, 0, 231, 0, 223,
    0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CD9C[38] = {
    0, 237, 0, 240, 0, 233, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1,
    0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5CDC4[76] = {
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253,
    1, 16, 1, 15, 0, 0, 0, 237, 0, 240, 0, 233, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 0, 255, 1, 0, 0, 254, 1, 13, 1,
    0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5CE10[36] = {
    0, 242, 1, 3, 1, 4, 1, 15, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4,
    255, 255, 0, 0
};
u8 lbl_1_data_5CE34[36] = {
    0, 234, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255,
    0, 4, 255, 255
};
u8 lbl_1_data_5CE58[32] = {
    0, 237, 1, 0, 0, 255, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4, 255, 255, 0,
    0
};
u8 lbl_1_data_5CE78[32] = {
    0, 226, 1, 13, 0, 252, 1, 20, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4, 255,
    255
};
u8 lbl_1_data_5CE98[32] = {
    0, 221, 1, 7, 1, 16, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_5CEB8[44] = {
    0, 231, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 221, 1, 7, 1, 16, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0,
    253, 0, 252, 1, 9, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_5CEE4[36] = {
    0, 244, 1, 0, 1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255,
    0, 4, 255, 255
};
u8 lbl_1_data_5CF08[40] = {
    0, 221, 1, 7, 0, 252, 0, 254, 1, 6, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4,
    255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5CF30[32] = {
    0, 235, 1, 4, 1, 9, 1, 6, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_5CF50[56] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0,
    1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CF88[56] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0,
    0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CFC0[68] = {
    0, 232, 0, 252, 1, 19, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 4, 1, 9, 0, 254, 1,
    13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 4, 255, 255,
    0, 0
};
u8 lbl_1_data_5D004[60] = {
    0, 232, 0, 252, 1, 19, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 4, 1, 9, 0, 254, 1,
    13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_5D040[92] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 1, 11, 1, 0, 0, 255, 0, 0, 1, 18, 1, 10, 1, 10, 0, 255, 1, 0, 1, 9, 0, 0, 0,
    253, 0, 252, 1, 15, 0, 0, 1, 14, 1, 0, 1, 7, 0, 255, 1, 10, 1, 8, 0, 0, 0, 253, 1, 13, 1, 0, 0, 252, 1, 6, 1,
    14, 0, 0, 1, 4, 1, 9, 0, 0, 0, 252, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D09C[44] = {
    0, 237, 1, 0, 1, 14, 1, 3, 1, 16, 1, 1, 1, 1, 1, 7, 1, 0, 0, 0, 0, 225, 0, 252, 1, 15, 1, 0, 0, 0, 0, 222, 0,
    252, 1, 13, 0, 255, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5D0C8[152] = {
    0, 220, 0, 254, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 227, 1, 4, 1,
    15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 10, 1, 13, 0, 0, 0, 227, 1, 4, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 220,
    1, 17, 1, 2, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 225, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 1, 10, 1, 13,
    0, 0, 0, 238, 1, 11, 1, 4, 1, 9, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D160[160] = {
    0, 232, 1, 10, 1, 13, 1, 0, 0, 0, 1, 0, 1, 19, 1, 11, 1, 0, 1, 13, 1, 4, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 13,
    1, 0, 0, 254, 0, 38, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15, 0, 0, 1, 11, 1, 13, 0, 252, 0,
    254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 232, 0, 252, 1, 20, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 0,
    239, 1, 10, 1, 10, 1, 15, 1, 3, 0, 0, 0, 223, 1, 0, 0, 254, 0, 252, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D200[160] = {
    0, 240, 1, 9, 1, 7, 1, 4, 1, 6, 1, 0, 1, 7, 1, 20, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 1, 4, 1,
    9, 1, 5, 1, 16, 1, 13, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15, 0, 0, 1, 11, 1, 13, 0,
    252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 232, 0, 252, 1, 20, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 0, 239,
    1, 10, 1, 10, 1, 15, 1, 3, 0, 0, 0, 223, 1, 0, 0, 254, 0, 252, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D2A0[140] = {
    0, 224, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 0, 252, 1, 21, 1, 21, 1, 7, 1, 0, 0,
    0, 1, 14, 0, 254, 1, 10, 1, 16, 1, 15, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 8, 0, 252, 1, 9, 0, 252, 1,
    2, 1, 0, 1, 13, 1, 14, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 1, 10, 1, 13, 1, 15, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0,
    0, 4, 255, 255
};
u8 lbl_1_data_5D32C[132] = {
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 9, 1, 7, 1, 20, 0, 0, 0, 252, 0, 0, 1, 7,
    1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D3B0[208] = {
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 0, 227, 1, 20, 1, 11, 1, 0, 1, 13, 0, 0, 0, 237, 1, 0, 0, 254, 1, 10, 1, 17,
    1, 0, 1, 13, 1, 20, 0, 0, 0, 221, 1, 10, 1, 9, 1, 16, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 252, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 1, 19, 1, 11, 0, 252, 1, 9, 0, 255, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 227, 1, 20,
    1, 11, 1, 0, 1, 13, 0, 0, 0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 221, 1, 10, 1, 9, 1,
    16, 1, 14, 0, 0, 1, 4, 1, 14, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 16, 1,
    14, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D480[120] = {
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 1, 17, 1, 4, 1, 0, 1, 18, 0, 0, 0, 227, 1, 20, 1, 11, 1, 0, 1, 13, 0, 0, 0,
    237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 221, 1, 10, 1, 9, 1, 16, 1, 14, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 1, 2, 0, 252, 1, 16, 1, 2, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D4F8[84] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 13, 0, 252, 1, 15, 1, 0, 0, 0, 1, 4, 1, 9, 0,
    254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 4, 1, 9, 0, 0, 1, 3, 1,
    10, 1, 14, 1, 11, 1, 4, 1, 15, 0, 252, 1, 7, 0, 4, 255, 255
};
u8 lbl_1_data_5D54C[76] = {
    0, 220, 0, 254, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9,
    1, 2, 0, 0, 0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1,
    20, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5D598[72] = {
    0, 220, 0, 254, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 0, 0, 252, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9,
    1, 2, 0, 0, 0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1,
    20, 0, 4, 255, 255
};
u8 lbl_1_data_5D5E0[72] = {
    0, 220, 0, 254, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1,
    9, 1, 2, 0, 0, 0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15,
    1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D628[108] = {
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 1, 11, 1, 13, 1, 10, 1, 15, 1, 0, 0, 254, 1, 15, 1, 14, 0, 0, 0, 252, 1, 2, 0,
    252, 1, 4, 1, 9, 1, 14, 1, 15, 0, 0, 0, 221, 1, 13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 0, 0, 233, 0, 252, 1, 4, 1, 7,
    1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D694[60] = {
    0, 221, 1, 0, 0, 0, 1, 1, 1, 16, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 0, 1, 0, 0, 0, 1, 18, 1, 3, 0, 252,
    1, 15, 0, 38, 1, 14, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_5D6D0[88] = {
    0, 237, 1, 0, 0, 252, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 1, 14, 1, 0, 0, 0, 1, 14, 1, 11, 1, 0, 0, 254, 1, 4, 0,
    252, 1, 7, 0, 0, 1, 18, 1, 10, 1, 13, 0, 255, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 14, 1, 3, 1, 0, 0, 38,
    1, 7, 1, 7, 0, 0, 1, 8, 1, 0, 1, 7, 1, 15, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5D728[96] = {
    0, 235, 0, 252, 1, 11, 1, 0, 1, 13, 0, 0, 1, 0, 1, 19, 1, 11, 1, 7, 0, 252, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0,
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 254, 1, 10, 1, 9, 1, 5, 1, 0, 0, 254, 1, 15, 1, 16, 1,
    13, 1, 0, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 1, 10, 1, 13, 1, 0, 1, 8, 0, 4, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5D788[80] = {
    0, 220, 1, 7, 0, 253, 1, 16, 1, 8, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 11, 1, 3, 1, 10, 1, 15, 1, 10, 1,
    14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 15, 0, 252, 1, 6, 1, 0, 1, 9, 0, 0, 0, 253, 1, 20, 0,
    0, 0, 238, 0, 252, 1, 13, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_5D7D8[76] = {
    0, 222, 1, 10, 1, 8, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 0, 252, 1, 15, 1, 4, 1, 17, 1, 0, 0, 0, 1, 14, 1, 4, 1, 2,
    1, 9, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 221, 1, 0, 0,
    254, 1, 6, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D824[132] = {
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 1, 5, 0, 252, 1, 8, 1, 8, 1, 0, 0, 255, 0, 0, 1, 1, 1, 4, 1, 9, 1, 2, 1, 0, 1,
    13, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 1, 13, 1, 16, 1, 4, 1, 14, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 3, 1, 0, 0, 252, 1, 7, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 1, 0, 1, 13, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D8A8[32] = {
    0, 222, 1, 16, 1, 13, 1, 0, 1, 14, 0, 0, 0, 239, 1, 4, 1, 8, 1, 4, 0, 255, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D8C8[32] = {
    0, 222, 1, 16, 1, 13, 1, 0, 1, 14, 0, 0, 0, 231, 0, 252, 1, 21, 1, 4, 1, 9, 1, 0, 1, 14, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5D8E8[40] = {
    0, 222, 1, 16, 1, 13, 1, 0, 1, 14, 0, 0, 0, 231, 1, 10, 1, 17, 1, 0, 1, 14, 1, 4, 0, 254, 1, 6, 1, 9, 1, 0, 1,
    14, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5D910[56] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D948[184] = {
    0, 242, 1, 3, 1, 0, 1, 9, 0, 0, 0, 221, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 14, 0, 0, 1, 10,
    1, 9, 0, 0, 0, 231, 1, 10, 0, 254, 1, 6, 0, 29, 0, 234, 1, 9, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 221,
    0, 252, 1, 14, 1, 0, 0, 0, 0, 237, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0,
    225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 0, 220, 1,
    16, 1, 15, 1, 10, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DA00[68] = {
    0, 238, 1, 15, 1, 16, 0, 255, 1, 20, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 1, 0, 0, 254, 1, 10, 1, 8, 1, 0, 1, 14, 0,
    0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 0, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 4, 1, 17, 1, 0, 0, 4, 255, 255, 0,
    0
};
u8 lbl_1_data_5DA44[68] = {
    0, 237, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17, 1, 0, 0, 0, 1, 8, 1, 10, 1, 9, 1, 0, 1, 20, 0, 0, 1, 18, 1, 3, 1, 4, 1,
    7, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 3, 1, 10, 1, 14, 1, 11, 1, 4, 1, 15, 0, 252, 1, 7, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DA88[84] = {
    0, 237, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17, 1, 0, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0,
    1, 8, 1, 10, 1, 9, 1, 0, 1, 20, 0, 0, 1, 18, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 3, 1, 10, 1, 14,
    1, 11, 1, 4, 1, 15, 0, 252, 1, 7, 0, 4, 255, 255
};
u8 lbl_1_data_5DADC[76] = {
    0, 227, 1, 0, 1, 7, 1, 11, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0,
    0, 0, 1, 4, 1, 9, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 0, 255, 0, 0, 1, 14, 1, 4, 1, 15, 1, 16, 0, 252, 1, 15, 1,
    4, 1, 10, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_5DB28[72] = {
    0, 235, 1, 13, 1, 10, 1, 10, 1, 1, 0, 0, 1, 10, 1, 1, 0, 0, 0, 255, 1, 0, 0, 253, 1, 15, 0, 4, 0, 0, 0, 232, 0,
    252, 1, 6, 1, 0, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 7, 1, 10, 1, 10, 1, 6, 0, 0, 0, 253, 0, 252, 0, 255,
    0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DB70[180] = {
    0, 228, 1, 9, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15,
    1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238,
    1, 15, 1, 13, 1, 0, 1, 9, 1, 2, 1, 15, 1, 3, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 204,
    0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0,
    59, 0, 205, 0, 4, 255, 255
};
u8 lbl_1_data_5DC24[180] = {
    0, 228, 1, 9, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15,
    1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238,
    1, 15, 1, 13, 1, 0, 1, 9, 1, 2, 1, 15, 1, 3, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 205,
    0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0,
    59, 0, 207, 0, 4, 255, 255
};
u8 lbl_1_data_5DCD8[184] = {
    0, 228, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11,
    1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236,
    1, 16, 1, 4, 0, 254, 1, 6, 1, 9, 1, 0, 1, 14, 1, 14, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59,
    0, 204, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0,
    0, 0, 59, 0, 205, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DD90[184] = {
    0, 228, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11,
    1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236,
    1, 16, 1, 4, 0, 254, 1, 6, 1, 9, 1, 0, 1, 14, 1, 14, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59,
    0, 205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0,
    0, 0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DE48[184] = {
    0, 228, 1, 9, 0, 0, 1, 15, 1, 0, 0, 254, 1, 3, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 1, 11, 1, 13, 0, 252, 0,
    254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 239,
    1, 0, 0, 254, 1, 3, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59,
    0, 204, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0,
    0, 0, 59, 0, 205, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DF00[184] = {
    0, 228, 1, 9, 0, 0, 1, 15, 1, 0, 0, 254, 1, 3, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 1, 11, 1, 13, 0, 252, 0,
    254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 239,
    1, 0, 0, 254, 1, 3, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59,
    0, 205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0,
    0, 0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DFB8[184] = {
    0, 228, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 1, 0,
    1, 9, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0,
    204, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0,
    0, 59, 0, 205, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E070[184] = {
    0, 228, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 1, 0,
    1, 9, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0,
    205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0,
    0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E128[192] = {
    0, 228, 1, 9, 0, 0, 0, 253, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0,
    1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    221, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 0, 235, 1, 10, 1, 4,
    1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 204, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0, 59, 0, 205, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E1E8[192] = {
    0, 228, 1, 9, 0, 0, 0, 253, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0,
    1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    221, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 0, 235, 1, 10, 1, 4,
    1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E2A8[80] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 1, 18, 1, 0, 1,
    0, 1, 6, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5E2F8[64] = {
    0, 235, 1, 13, 1, 0, 1, 17, 1, 0, 1, 9, 1, 15, 1, 14, 0, 0, 1, 7, 1, 4, 1, 8, 0, 253, 1, 14, 0, 0, 1, 1, 1, 13,
    1, 10, 1, 8, 0, 0, 1, 2, 1, 4, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1, 16, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_5E338[52] = {
    0, 233, 1, 10, 1, 15, 0, 0, 0, 252, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 0, 0, 253, 1, 20, 0, 0, 0,
    239, 1, 4, 1, 8, 1, 4, 0, 255, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5E36C[52] = {
    0, 233, 1, 10, 1, 15, 0, 0, 0, 252, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 0, 0, 253, 1, 20, 0, 0, 0,
    231, 0, 252, 1, 21, 1, 4, 1, 9, 1, 0, 1, 14, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5E3A0[76] = {
    0, 222, 1, 3, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 20, 0, 0,
    0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1,
    7, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E3EC[52] = {
    0, 237, 1, 0, 1, 15, 0, 252, 1, 4, 1, 9, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 13,
    0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E420[68] = {
    0, 225, 1, 4, 1, 9, 0, 255, 0, 0, 1, 8, 1, 10, 1, 9, 1, 0, 1, 20, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 10, 0, 254,
    1, 6, 1, 0, 1, 15, 1, 14, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 1, 15, 1, 4, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E464[52] = {
    0, 224, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 0, 1, 14, 1,
    14, 0, 0, 1, 14, 0, 254, 1, 10, 1, 16, 1, 15, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5E498[32] = {
    0, 231, 1, 16, 0, 254, 1, 6, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E4B8[48] = {
    0, 231, 1, 16, 0, 254, 1, 6, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 1, 14, 0, 0, 1, 2, 1, 13, 1, 0,
    0, 252, 1, 15, 1, 7, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E4E8[88] = {
    0, 228, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 241, 1, 4, 1, 15, 0,
    252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 1, 13, 1, 0, 0, 255, 1, 16, 0, 254, 1,
    0, 0, 255, 0, 0, 0, 253, 1, 20, 0, 0, 0, 204, 0, 203, 0, 82, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E540[72] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 17, 1, 4, 1, 15, 0,
    252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 13, 1, 0, 1, 14, 1, 15, 1, 4, 1, 9, 1, 2,
    0, 4, 255, 255
};
u8 lbl_1_data_5E588[84] = {
    0, 228, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 0, 254, 1, 0,
    0, 0, 1, 10, 1, 1, 0, 0, 0, 255, 1, 13, 0, 252, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 252, 1, 13, 1, 17, 1,
    4, 1, 9, 0, 0, 0, 222, 0, 252, 1, 13, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E5DC[84] = {
    0, 226, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 0, 29, 0, 240, 1, 11, 0, 0, 1, 9, 1, 10, 1, 18, 0, 0, 1, 10, 1, 9, 0,
    0, 0, 221, 1, 10, 1, 10, 1, 14, 1, 15, 0, 0, 0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 0,
    1, 14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E630[152] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 4, 0, 254, 1, 6, 1, 0, 1, 15, 0, 0, 1, 10, 1, 9, 0, 254, 1, 0, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 2, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13,
    1, 0, 0, 252, 1, 14, 1, 0, 0, 255, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 0, 1, 14, 0, 0, 1,
    14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_5E6C8[172] = {
    0, 228, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 220, 1, 7,
    1, 7, 0, 0, 1, 11, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0,
    252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E774[100] = {
    0, 232, 0, 252, 1, 15, 1, 3, 0, 0, 1, 11, 1, 13, 1, 10, 0, 253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 1, 8, 0, 252, 0,
    255, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 4, 0, 0, 0, 238, 1, 10, 1, 8, 1, 0, 1,
    15, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 16, 0, 255, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E7D8[72] = {
    0, 232, 0, 252, 1, 15, 1, 3, 0, 0, 1, 11, 1, 13, 1, 10, 0, 253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 1, 8, 0, 252, 0,
    255, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 4, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1,
    0, 0, 42, 255, 255
};
u8 lbl_1_data_5E820[144] = {
    0, 238, 1, 15, 0, 252, 0, 254, 1, 6, 0, 0, 1, 10, 1, 1, 0, 0, 1, 8, 0, 252, 1, 15, 1, 3, 0, 0, 1, 11, 1, 13, 1,
    10, 0, 253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 1, 8, 0, 252, 0, 255, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 0, 220, 1, 9,
    1, 9, 1, 4, 1, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 238, 1, 10, 1, 8, 1, 0, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 16, 0,
    255, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5E8B0[96] = {
    0, 238, 1, 15, 0, 252, 0, 254, 1, 6, 0, 0, 1, 10, 1, 1, 0, 0, 1, 8, 0, 252, 1, 15, 1, 3, 0, 0, 1, 11, 1, 13, 1,
    10, 0, 253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 1, 8, 0, 252, 0, 255, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 0, 220, 1, 9,
    1, 9, 1, 4, 1, 0, 0, 4, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5E910[144] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 13, 1, 10, 1, 1, 1, 0, 1, 14, 1, 14, 1, 10, 1, 13, 0, 38, 1, 14, 0, 0, 1,
    3, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1, 6, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238,
    1, 10, 1, 8, 1, 0, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 16, 0, 255, 1, 20,
    0, 4, 255, 255
};
u8 lbl_1_data_5E9A0[144] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 13, 1, 10, 1, 1, 1, 0, 1, 14, 1, 14, 1, 10, 1, 13, 0, 38, 1, 14, 0, 0, 1,
    3, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1, 6, 0, 4, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 228, 1, 15, 0, 38, 1, 14, 0, 0, 0, 252, 1, 7, 1, 13, 1, 0, 0, 252, 0, 255, 1, 20, 0, 0, 0, 255, 1, 10, 1, 9,
    1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5EA30[48] = {
    0, 220, 1, 14, 1, 14, 1, 4, 1, 2, 1, 9, 1, 8, 1, 0, 1, 9, 1, 15, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 232,
    0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_5EA60[52] = {
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1,
    6, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0
};
u8 lbl_1_data_5EA94[36] = {
    0, 226, 1, 10, 0, 0, 1, 18, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 0, 252, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4,
    255, 255, 0, 0
};
u8 lbl_1_data_5EAB8[36] = {
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 238, 0, 252, 1, 13, 0, 252, 1, 3,
    0, 4, 255, 255
};
u8 lbl_1_data_5EADC[36] = {
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 4,
    255, 255
};
u8 lbl_1_data_5EB00[36] = {
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 221, 1, 0, 0, 254, 1, 6, 1, 20, 0,
    4, 255, 255
};
u8 lbl_1_data_5EB24[38] = {
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 244, 0, 252, 1, 13, 0, 253, 1, 0,
    1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_5EB4C[36] = {
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 220, 1, 7, 1, 17, 1, 4, 1, 9, 0, 4,
    255, 255
};
ItemData5EB70 gSuccessItemTable[] = {
    { (const char *)lbl_1_rodata_1A508, (const char *)lbl_1_data_5C8B0, 0, 5, 3, 100, 0 },
    { (const char *)lbl_1_data_5B898, (const char *)lbl_1_data_5C8D0, 0, 5, 0, 600, 100 },
    { (const char *)lbl_1_data_5B8B8, (const char *)lbl_1_data_5C8F0, 0, 5, 0, 900, 50 },
    { (const char *)lbl_1_data_5B8D0, (const char *)lbl_1_data_5C910, 0, 5, 0, 1050, 30 },
    { (const char *)lbl_1_data_5B8E8, (const char *)lbl_1_data_5C954, 0, 5, 0, 600, 100 },
    { (const char *)lbl_1_data_5B8F8, (const char *)lbl_1_data_5C974, 0, 5, 0, 1050, 50 },
    { (const char *)lbl_1_data_5B908, (const char *)lbl_1_data_5C994, 0, 5, 0, 900, 30 },
    { (const char *)lbl_1_data_5B918, (const char *)lbl_1_data_5C9D8, 0, 5, 0, 300, 100 },
    { (const char *)lbl_1_data_5B938, (const char *)lbl_1_data_5C9F8, 0, 5, 0, 450, 30 },
    { (const char *)lbl_1_data_5B950, (const char *)lbl_1_data_5CA18, 0, 5, 0, 750, 30 },
    { (const char *)lbl_1_data_5B968, (const char *)lbl_1_data_5CA54, 0, 5, 1, 10, 0 },
    { (const char *)lbl_1_rodata_1A520, (const char *)lbl_1_data_5CA78, 1, 5, 3, 100, 0 },
    { (const char *)lbl_1_data_5B984, (const char *)lbl_1_data_5CA98, 1, 5, 0, 600, 100 },
    { (const char *)lbl_1_data_5B9A0, (const char *)lbl_1_data_5CAB4, 1, 5, 0, 1050, 30 },
    { (const char *)lbl_1_data_5B9C4, (const char *)lbl_1_data_5CAE4, 1, 5, 0, 1200, 30 },
    { (const char *)lbl_1_data_5B9E8, (const char *)lbl_1_data_5CB00, 1, 5, 0, 600, 30 },
    { (const char *)lbl_1_data_5B9FC, (const char *)lbl_1_data_5CB20, 1, 5, 0, 900, 30 },
    { (const char *)lbl_1_data_5BA18, (const char *)lbl_1_data_5CB40, 1, 5, 0, 750, 100 },
    { (const char *)lbl_1_data_5BA30, (const char *)lbl_1_data_5CBA0, 1, 5, 0, 750, 30 },
    { (const char *)lbl_1_data_5BA4C, (const char *)lbl_1_data_5CBC0, 1, 5, 0, 1050, 30 },
    { (const char *)lbl_1_data_5BA60, (const char *)lbl_1_data_5CC0C, 1, 5, 0, 1050, 100 },
    { (const char *)lbl_1_data_5BA80, (const char *)lbl_1_data_5CC40, 1, 5, 1, 100, 0 },
    { (const char *)lbl_1_data_5BA98, (const char *)lbl_1_data_5CC70, 1, 5, 1, 100, 0 },
    { (const char *)lbl_1_rodata_1A538, (const char *)lbl_1_data_5CCA0, 2, 5, 3, 100, 0 },
    { (const char *)lbl_1_data_5BAB0, (const char *)lbl_1_data_5CCC4, 2, 5, 0, 750, 100 },
    { (const char *)lbl_1_data_5BAC4, (const char *)lbl_1_data_5CCF8, 2, 5, 0, 900, 30 },
    { (const char *)lbl_1_data_5BAE8, (const char *)lbl_1_data_5CD20, 2, 5, 0, 750, 30 },
    { (const char *)lbl_1_data_5BB08, (const char *)lbl_1_data_5CD40, 2, 5, 0, 750, 100 },
    { (const char *)lbl_1_data_5BB28, (const char *)lbl_1_data_5CD68, 2, 5, 0, 1350, 10 },
    { (const char *)lbl_1_data_5BB4C, (const char *)lbl_1_data_5CD9C, 2, 5, 0, 1200, 10 },
    { (const char *)lbl_1_data_5BB68, (const char *)lbl_1_data_5CDC4, 2, 5, 0, 600, 30 },
    { (const char *)lbl_1_data_5BB88, (const char *)lbl_1_data_5CE10, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BBA8, (const char *)lbl_1_data_5CE34, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BBCC, (const char *)lbl_1_data_5CE58, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BBE8, (const char *)lbl_1_data_5CE78, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC08, (const char *)lbl_1_data_5CE98, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC28, (const char *)lbl_1_data_5CEB8, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC54, (const char *)lbl_1_data_5CEE4, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC78, (const char *)lbl_1_data_5CF08, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC98, (const char *)lbl_1_data_5CF30, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BCB8, (const char *)lbl_1_data_5CF50, 4, 12, 0, 60, 100 },
    { (const char *)lbl_1_data_5BCC8, (const char *)lbl_1_data_5CF88, 4, 12, 0, 120, 60 },
    { (const char *)lbl_1_data_5BCE0, (const char *)lbl_1_rodata_1A5D8, 4, 12, 0, 90, 30 },
    { (const char *)lbl_1_data_5BD00, (const char *)lbl_1_data_5CFC0, 4, 12, 1, 90, 30 },
    { (const char *)lbl_1_data_5BD20, (const char *)lbl_1_data_5D004, 4, 12, 1, 150, 30 },
    { (const char *)lbl_1_data_5BD48, (const char *)lbl_1_data_5D040, 4, 12, 0, 150, 50 },
    { (const char *)lbl_1_data_5BD70, (const char *)lbl_1_data_5D09C, 4, 12, 1, 300, 50 },
    { (const char *)lbl_1_data_5BD90, (const char *)lbl_1_data_5D0C8, 4, 12, 3, 1000, 0 },
    { (const char *)lbl_1_data_5BDCC, (const char *)lbl_1_data_5D160, 4, 12, 0, 60, 80 },
    { (const char *)lbl_1_data_5BDF8, (const char *)lbl_1_data_5D200, 4, 12, 0, 90, 40 },
    { (const char *)lbl_1_data_5BE28, (const char *)lbl_1_data_5D2A0, 4, 12, 0, 50, 100 },
    { (const char *)lbl_1_data_5BE48, (const char *)lbl_1_data_5D32C, 4, 12, 0, 90, 50 },
    { (const char *)lbl_1_data_5BE70, (const char *)lbl_1_data_5D3B0, 4, 12, 1, 90, 30 },
    { (const char *)lbl_1_data_5BEA8, (const char *)lbl_1_data_5D480, 4, 12, 1, 90, 30 },
    { (const char *)lbl_1_data_5BED0, (const char *)lbl_1_data_5D4F8, 4, 12, 1, 60, 20 },
    { (const char *)lbl_1_data_5BEF8, (const char *)lbl_1_data_5D54C, 4, 12, 1, 600, 0 },
    { (const char *)lbl_1_data_5BF28, (const char *)lbl_1_data_5D598, 4, 12, 1, 600, 0 },
    { (const char *)lbl_1_data_5BF58, (const char *)lbl_1_data_5D5E0, 4, 12, 1, 600, 0 },
    { (const char *)lbl_1_data_5BF88, (const char *)lbl_1_rodata_1A6BC, 4, 12, 1, 30, 0 },
    { (const char *)lbl_1_data_5BFA8, (const char *)lbl_1_data_5D628, 4, 12, 0, 150, 80 },
    { (const char *)lbl_1_data_5BFC4, (const char *)lbl_1_data_5D694, 4, 12, 0, 600, 0 },
    { (const char *)lbl_1_data_5BFE0, (const char *)lbl_1_rodata_1A728, 4, 12, 0, 450, 100 },
    { (const char *)lbl_1_data_5BFFC, (const char *)lbl_1_rodata_1A774, 4, 12, 0, 600, 100 },
    { (const char *)lbl_1_data_5C014, (const char *)lbl_1_rodata_1A7C0, 4, 12, 0, 750, 100 },
    { (const char *)lbl_1_data_5C034, (const char *)lbl_1_data_5D6D0, 4, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C064, (const char *)lbl_1_data_5D728, 4, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C080, (const char *)lbl_1_data_5D788, 4, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C0A8, (const char *)lbl_1_data_5D7D8, 4, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C0CC, (const char *)lbl_1_data_5D824, 4, 12, 0, 30, 80 },
    { (const char *)lbl_1_data_5C0E0, (const char *)lbl_1_rodata_1A66C, 4, 12, 0, 45, 100 },
    { (const char *)lbl_1_data_5C0F8, (const char *)lbl_1_data_5D8A8, 4, 12, 1, 60, 40 },
    { (const char *)lbl_1_data_5C118, (const char *)lbl_1_data_5D8C8, 4, 12, 0, 60, 50 },
    { (const char *)lbl_1_data_5C144, (const char *)lbl_1_data_5D8E8, 4, 12, 1, 60, 40 },
    { (const char *)lbl_1_data_5C168, (const char *)lbl_1_data_5D910, 4, 12, 0, 5, 100 },
    { (const char *)lbl_1_rodata_1A558, (const char *)lbl_1_rodata_1A978, 4, 12, 0, 600, 20 },
    { (const char *)lbl_1_rodata_1A568, (const char *)lbl_1_rodata_1A9C8, 4, 12, 0, 600, 20 },
    { (const char *)lbl_1_rodata_1A57C, (const char *)lbl_1_rodata_1AA74, 4, 12, 0, 600, 20 },
    { (const char *)lbl_1_rodata_1A594, (const char *)lbl_1_rodata_1AAC4, 4, 12, 0, 80, 80 },
    { (const char *)lbl_1_rodata_1A5B0, (const char *)lbl_1_rodata_1AAF4, 4, 12, 0, 50, 80 },
    { (const char *)lbl_1_data_5C174, (const char *)lbl_1_data_5D948, 5, 12, 0, 30, 100 },
    { (const char *)lbl_1_data_5C194, (const char *)lbl_1_data_5DA00, 5, 12, 1, 150, 30 },
    { (const char *)lbl_1_data_5C1B8, (const char *)lbl_1_data_5DA44, 5, 12, 3, 150, 0 },
    { (const char *)lbl_1_data_5C1E8, (const char *)lbl_1_data_5DA88, 5, 12, 3, 210, 0 },
    { (const char *)lbl_1_data_5C218, (const char *)lbl_1_data_5DADC, 5, 12, 3, 300, 0 },
    { (const char *)lbl_1_data_5C250, (const char *)lbl_1_data_5DB28, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C258, (const char *)lbl_1_data_5DB70, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C270, (const char *)lbl_1_data_5DC24, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C28C, (const char *)lbl_1_data_5DCD8, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C2A8, (const char *)lbl_1_data_5DD90, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C2C8, (const char *)lbl_1_data_5DE48, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C2E0, (const char *)lbl_1_data_5DF00, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C2FC, (const char *)lbl_1_data_5DFB8, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C32C, (const char *)lbl_1_data_5E070, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C360, (const char *)lbl_1_data_5E128, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C390, (const char *)lbl_1_data_5E1E8, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C3C0, (const char *)lbl_1_rodata_1A814, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C3E0, (const char *)lbl_1_rodata_1A8E0, 5, 12, 0, 300, 50 },
    { (const char *)lbl_1_data_5C410, (const char *)lbl_1_data_5E2A8, 5, 12, 0, 450, 50 },
    { (const char *)lbl_1_data_5C438, (const char *)lbl_1_data_5E2F8, 5, 12, 1, 300, 10 },
    { (const char *)lbl_1_data_5C460, (const char *)lbl_1_data_5E338, 5, 12, 1, 450, 10 },
    { (const char *)lbl_1_data_5C488, (const char *)lbl_1_data_5E36C, 5, 12, 0, 450, 50 },
    { (const char *)lbl_1_data_5C4B0, (const char *)lbl_1_data_5E3A0, 5, 12, 0, 450, 50 },
    { (const char *)lbl_1_data_5C4DC, (const char *)lbl_1_data_5E3EC, 5, 12, 1, 600, 10 },
    { (const char *)lbl_1_data_5C50C, (const char *)lbl_1_data_5E420, 5, 12, 1, 300, 10 },
    { (const char *)lbl_1_data_5C538, (const char *)lbl_1_data_5E464, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C55C, (const char *)lbl_1_data_5E498, 5, 12, 1, 300, 10 },
    { (const char *)lbl_1_data_5C580, (const char *)lbl_1_data_5E4B8, 5, 12, 1, 450, 10 },
    { (const char *)lbl_1_data_5C5A8, (const char *)lbl_1_data_5E4E8, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C5C8, (const char *)lbl_1_data_5E540, 5, 12, 1, 450, 0 },
    { (const char *)lbl_1_data_5C5F0, (const char *)lbl_1_data_5E588, 5, 12, 1, 100, 0 },
    { (const char *)lbl_1_data_5C60C, (const char *)lbl_1_data_5E5DC, 5, 12, 1, 1500, 0 },
    { (const char *)lbl_1_data_5C62C, (const char *)lbl_1_data_5E630, 5, 12, 0, 90, 100 },
    { (const char *)lbl_1_data_5C650, (const char *)lbl_1_data_5E6C8, 5, 12, 1, 1000, 0 },
    { (const char *)lbl_1_data_5C66C, (const char *)lbl_1_data_5E774, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C698, (const char *)lbl_1_data_5E7D8, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C6D4, (const char *)lbl_1_data_5E820, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C700, (const char *)lbl_1_data_5E8B0, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C73C, (const char *)lbl_1_data_5E910, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C770, (const char *)lbl_1_data_5E9A0, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C7B0, (const char *)lbl_1_data_5EA30, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C7D4, (const char *)lbl_1_data_5EA60, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C808, (const char *)lbl_1_data_5EA94, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C820, (const char *)lbl_1_data_5EAB8, 5, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C83C, (const char *)lbl_1_data_5EADC, 5, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C858, (const char *)lbl_1_data_5EB00, 5, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C874, (const char *)lbl_1_data_5EB24, 5, 12, 1, 1, 0 },
    { (const char *)lbl_1_data_5C894, (const char *)lbl_1_data_5EB4C, 5, 12, 1, 30, 0 },
};
u8 lbl_1_data_5F360[] = {
    2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 0, 0, 13, 14, 15, 16,
    17, 18, 19, 20, 21, 22, 23, 0, 25, 26, 27, 28, 29, 30, 31, 0,
    41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56,
    57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72,
    73, 74, 75, 76, 77, 78, 79, 0, 80, 81, 82, 83, 84, 85, 86, 87,
    88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103,
    104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119,
    120, 121, 122, 123, 124, 125, 126, 127, 0, 0, 0, 0, 13, 14, 15, 0,
    28, 29, 30, 31, 0, 0, 0, 0,
};
s32 lbl_1_data_5F3E8[42][2] = {
    { 0x400062f8, 0x1000000 },
    { 0x40006388, 0x9010000 },
    { 0x40006388, 0xa020000 },
    { 0x40006388, 0xb030000 },
    { 0x40006340, 0x8050000 },
    { 0x40006340, 0x9000000 },
    { 0x40006340, 0xa070000 },
    { 0x40006340, 0xb010000 },
    { 0x40006388, 0x8020000 },
    { 0x40006388, 0x9030000 },
    { 0x40006340, 0xa050000 },
    { 0x400063d0, 0 },
    { 0x40006418, 0x4000000 },
    { 0x40006460, 0x1000000 },
    { 0x400064f0, 0x1000000 },
    { 0x40006418, 0x3000000 },
    { 0x40006460, 0x2000000 },
    { 0x40006418, 0x5000000 },
    { 0x40006460, 0x1000000 },
    { 0x40006418, 0x3000000 },
    { 0x40006460, 0x5000000 },
    { 0x400064a8, 0x2000000 },
    { 0x400064f0, 0x5000000 },
    { 0x40006538, 0 },
    { 0x40006580, 0 },
    { 0x400065c8, 0 },
    { 0x40006610, 0 },
    { 0x40006658, 0 },
    { 0x40006658, 0x1000000 },
    { 0x400066a0, 0 },
    { 0x400066e8, 0 },
    { 0x40006730, 0 },
    { 0x40006730, 0x1000000 },
    { 0x40006730, 0x2000000 },
    { 0x40006730, 0x3000000 },
    { 0x40006730, 0x4000000 },
    { 0x40006730, 0x5000000 },
    { 0x40006730, 0x6000000 },
    { 0x40006730, 0x7000000 },
    { 0x40006730, 0x8000000 },
    { 0x40006268, 0 },
    { 0x400062b0, 0 }
};
s32 lbl_1_data_5F538[106] = {
    0x40014ac4, 0x40014b0c, 0x40014b54, 0x40014b9c, 0x40014be4, 0x40014c2c, 0x40014c74, 0x40014cbc, 0x40014d04,
    0x40014d4c, 0x40014d94, 0x40014ddc, 0x40014e24, 0x40014e6c, 0x40014eb4, 0x40014efc, 0x40014f44, 0x40014f8c,
    0x40014fd4, 0x4001501c, 0x40015064, 0x400150ac, 0x400150f4, 0x4001513c, 0x40015184, 0x400151cc, 0x40015214,
    0x4001525c, 0x400152a4, 0x400152ec, 0x40015334, 0x4001537c, 0x400153c4, 0x4001540c, 0x4001621c, 0x40016264,
    0x400162ac, 0x400162f4, 0x4001633c, 0x40015454, 0x4001549c, 0x400154e4, 0x4001552c, 0x40015574, 0x400155bc,
    0x40015604, 0x4001564c, 0x40015694, 0x400156dc, 0x40015724, 0x4001576c, 0x400157b4, 0x400157fc, 0x40015844,
    0x4001588c, 0x400158d4, 0x4001591c, 0x40015964, 0x400159ac, 0x400159f4, 0x40015a3c, 0x40015a84, 0x40015acc,
    0x40015b14, 0x40015b5c, 0x40015ba4, 0x40015bec, 0x40015c34, 0x40015c7c, 0x40015cc4, 0x40015d0c, 0x40015d54,
    0x40015d9c, 0x40015de4, 0x40015e2c, 0x40015f94, 0x40015fdc, 0x40015e74, 0x40015ebc, 0x40015f04, 0x40015f4c,
    0x40016024, 0x4001606c, 0x400160b4, 0x400160fc, 0x40016144, 0x4001618c, 0x400161d4, 0x40014a34, 0x40014a7c,
    0x2030405, 0x6070809, 0xa0b0000, 0xd0e0f10, 0x11121314, 0x15000000, 0x191a1b1c, 0x1d1e1f00, 0x3d4b4c4d, 0,
    0x70000000, 0xd0e0f16, 0x17000000, 0x1c1d1e1f, 0, 0
};
typedef struct {
    char text[12];
    const char *name;
} SuccessFileName5F6E0;
extern SuccessFileName5F6E0 lbl_1_data_5F6E0;
extern char lbl_1_data_5F6F0[5];
extern char *lbl_1_data_5F6F8[2];
typedef struct {
    char text[8];
    const char *name;
    u32 values[9];
} SuccessFileName5F700;
extern SuccessFileName5F700 lbl_1_data_5F700;
