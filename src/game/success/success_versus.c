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
static u32 s5ACD0[8] = {
    0x10FB, 0x10FC, 0x400000A4, 0x400000A8, 0x40002794, 0x400026BC,
    0x400025E4, 0x40002650,
};
u32 lbl_1_data_5ACF0[6] = {
    0x40000B0C, 0x40000BC4, 0x40000C7C, 0x40000D80, 0x40000E84, 0x0,
};
static u32 s5AD08[6] = {
    0x4000182C, 0x400018E4, 0x40001A54, 0x40001AC0, 0x40001BC4, 0x40001C30,
};
static u32 s5AD20[2] = {
    0x40000248, 0x4000024C,
};
u32 lbl_1_data_5AD28[2] = {
    0x40001148, 0x40001100,
};
u32 lbl_1_data_5AD30[4] = {
    0x400012B0, 0x400012F8, 0x40001340, 0x40001268,
};
u32 lbl_1_data_5AD40[2] = {
    0x40000220, 0x0,
};
u32 lbl_1_data_5AD48[10] = {
    0x40001F84, 0x40001FCC, 0x40002014, 0x4000205C, 0x400020A4, 0x400020EC,
    0x40002134, 0x4000217C, 0x400021C4, 0x4000220C,
};
u32 lbl_1_data_5AD70[3] = {
    0x40000224, 0x4000022C, 0x40000228,
};
u32 lbl_1_data_5AD80[2] = {
    0x400016F8, 0x400016B0,
};
u32 lbl_1_data_5AD88[2] = {
    0x400001D4, 0x0,
};
u32 lbl_1_data_5AD90[10] = {
    0x400013E0, 0x40001428, 0x40001470, 0x400014B8, 0x40001500, 0x40001548,
    0x40001590, 0x400015D8, 0x40001620, 0x40001668,
};
u32 lbl_1_data_5ADB8[2] = {
    0x40000EC0, 0x40000F2C,
};
u32 lbl_1_data_5ADC0[2] = {
    0x400011D8, 0x40001220,
};
u32 lbl_1_data_5ADC8[3] = {
    0x400001D0, 0x40001190, 0x400001E0,
};
u32 lbl_1_data_5ADD4[3] = {
    0x40000F98, 0x40000FE0, 0x40001028,
};
u32 lbl_1_data_5ADE0[1] = {
    0x40000200,
};
u32 lbl_1_data_5ADE4[1] = {
    0x40001790,
};
u32 lbl_1_data_5ADE8[4] = {
    0x400010B8, 0x40001070, 0x400001E4, 0x400001E8,
};
u32 lbl_1_data_5ADF8[2] = {
    0x40001920, 0x0,
};
u32 lbl_1_data_5AE00[2] = {
    0x40000230, 0x40000234,
};
u32 lbl_1_data_5AE08[1] = {
    0x40001968,
};
u32 lbl_1_data_5AE0C[3] = {
    0x40000238, 0x4000023C, 0x40000240,
};
u32 lbl_1_data_5AE18[10] = {
    0x40001C6C, 0x40001CB4, 0x40001CFC, 0x40001D44, 0x40001D8C, 0x40001DD4,
    0x40001E1C, 0x40001E64, 0x40001EAC, 0x40001EF4,
};
u32 lbl_1_data_5AE40[6] = {
    0x40000204, 0x40000208, 0x40000210, 0x40000218, 0x4000020C, 0x40000214,
};
u32 lbl_1_data_5AE58[2] = {
    0x400001C8, 0x400001CC,
};
u32 lbl_1_data_5AE60[2] = {
    0x400001C0, 0x400001C4,
};
extern void SuccessVersus_MoveLogo(u8 *, s32, s32);
extern s32 SuccessVersus_GetLogoX(u8 *, s32);
extern u32 lbl_1_data_5AE70[];
extern u32 lbl_1_data_5AE68[];
extern void fn_1_23FABC(void *, s32, s32, s32);
extern void *TeamWordmark_CreateIn(void *, s32, s32);
extern f32 Pane_GetX(void *);
extern void *Pane_GetPos(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void Pane_SetScaleXY(void *, f32, f32);
extern void Pane_SetPos(void *, void *);
extern void Vec_AddSelf(void *, void *);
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

/* Builds all the parts of the versus screen. */
extern "C" void SuccessVersus_Build(void *a0) {
    extern void *Memory_New(s32);
    extern void Screen_AttachNode(void *, s32);
    extern void Pane_SetRoot(void *, int);
    extern void Picture_Load(void *, s32, u32);
    extern void Pane_SetPosXY(void *, f32, f32);
    extern void *Picture_AddEmpty(void *);
    extern void SuccessVersus_BuildTitle(void *);
    extern void SuccessVersus_BuildLogos(void *);
    extern void SuccessVersus_BuildVsSign(u8 *);
    extern void SuccessVersus_BuildTeams(void *);
    extern void SuccessVersus_BuildSituation(void *);
    extern void SuccessVersus_BuildScore(void *);
    extern u32 lbl_1_data_5ACD0[];
    extern u32 lbl_1_data_5ACD8[];
    u8 *arg0 = (u8 *)a0;
    s32 i;
    for (i = 0; i < 3; i++) {
        void *p = Memory_New(0xE0);
        if (p != 0) {
            p = ((void *(*)(void *))Pane_Create)(p);
        }
        *(void **)(arg0 + i * 4 + 0xF4) = p;
        if (i >= 2) {
            Screen_AttachNode(*(void **)(arg0 + i * 4 + 0xF4), *(s32 *)(arg0 + 0xF0));
        } else {
            Screen_AttachNode(*(void **)(arg0 + i * 4 + 0xF4), *(s32 *)(arg0 + 0xEC));
        }
        Pane_SetRoot(*(void **)(arg0 + i * 4 + 0xF4), 1);
    }
    void *child = Picture_AddEmpty(*(void **)(arg0 + 0xF4));
    *(void **)(arg0 + 0x168) = child;
    Picture_Load(child, lbl_1_data_5ACD0[arg0[0x1C5]], lbl_1_data_5ACD8[arg0[0x1C5]]);
    SuccessVersus_BuildTitle(arg0);
    SuccessVersus_BuildLogos(arg0);
    SuccessVersus_BuildVsSign(arg0);
    SuccessVersus_BuildTeams(arg0);
    SuccessVersus_BuildSituation(arg0);
    SuccessVersus_BuildScore(arg0);
    for (i = 0; i < 3; i++) {
        (*(V21DA9C **)(arg0 + i * 4 + 0xF4))->vf10(1);
    }
    Pane_SetPosXY(*(void **)(arg0 + 0xFC), 0.0f, 48.0f);
}

extern "C" void SurfBuilder_AddGroupAtPlace(int, int, int, int, int);
extern "C" u32 lbl_1_data_5AD08[];
extern "C" u32 lbl_1_data_5AD20[];
/* Builds the panel with inning, outs and bases. */
extern "C" void SuccessVersus_BuildSituation(u8 *arg0) {
    typedef struct { u8 a[0xFC]; s32 xFC; u8 b[0x1C]; s32 x11C; V21DA9C *x120; u8 c[4]; void *x128; void *x12C[2]; void *x134[3]; u8 d[0x62]; u16 x1A2; } S;
    s32 i;
    S *p = (S *)arg0;

    p->x11C = SurfBuilder_Create(0x40);
    for (i = 0; i < 6; i++) {
        if (i == 2 || i == 3) {
            SurfBuilder_AddGroupAtPlace(p->x11C, 0x1099, lbl_1_data_5AD08[i], 0x1099, lbl_1_data_5AD20[0]);
        } else if (i == 4 || i == 5) {
            SurfBuilder_AddGroupAtPlace(p->x11C, 0x1099, lbl_1_data_5AD08[i], 0x1099, lbl_1_data_5AD20[1]);
        } else {
            SurfBuilder_AddGroup(p->x11C, 0x1099, lbl_1_data_5AD08[i]);
        }
    }
    p->x120 = (V21DA9C *)Picture_AddFromImage(p->xFC, SurfBuilder_Build(p->x11C, 1), 0);
    p->x120->vf10(0);
    p->x128 = Picture_AddEmpty((void *)p->xFC);
    for (i = 0; i < 2; i++) {
        p->x12C[i] = Picture_AddEmpty((void *)p->xFC);
    }
    for (i = 0; i < 3; i++) {
        p->x134[i] = Picture_AddEmpty((void *)p->xFC);
    }
    if (fn_1_1CBA60() == 0) {
        Player_GetMainPosition(lbl_1_bss_BA58);
    }
    p->x1A2 = 0;
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 SkillStrip_SetVisible(...);
extern "C" void fn_1_21D0B8(void *arg0, s32 arg1);
extern "C" s32 SkillStrip_New(...);
extern "C" s32 MatchLoad_Get(...);
extern "C" void SurfBuilder_AddFromFileAtPlace(s32, s32, u32, s32, u32);
/* Draws the inning with its ending, the half, the outs and the runners. */
extern "C" void SuccessVersus_DrawSituation(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 i;
    S *p = (S *)arg0;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    if (p->x104 != 0) {
        p->x104->v10(1);
    }
    p->x120->v10(1);
    if (p->x1DC >= 1) {
        p->x124 = (V *)SurfBuilder_Create(0x40);
        if (p->x1DC < 10) {
            Layout_LoadPoint(a, (void *)0x1099, (void *)lbl_1_data_5AD70[0]);
            a[0] -= 12.0f;
            if (p->x1DC == 1) {
                a[0] += 4.0f;
            } else {
                a[0] += 2.0f;
            }
            a[1] -= 3.0f;
            SurfBuilder_AddFromFileAt((s32)p->x124, 0x1099, lbl_1_data_5AD48[p->x1DC], a[0], a[1]);
            Layout_LoadPoint(a, (void *)0x1099, (void *)0x40000250);
            a[0] -= 24.0f;
            if (p->x1DC < 4) {
                SurfBuilder_AddFromFileAt((s32)p->x124, 0x1099, lbl_1_data_5AD30[p->x1DC - 1], a[0], a[1]);
            } else {
                SurfBuilder_AddFromFileAt((s32)p->x124, 0x1099, lbl_1_data_5AD30[3], a[0], a[1]);
            }
        } else {
            SurfBuilder_AddFromFileAtPlace((s32)p->x124, 0x1099, lbl_1_data_5AD48[p->x1DC / 10], 0x1099, lbl_1_data_5AD70[1]);
            SurfBuilder_AddFromFileAtPlace((s32)p->x124, 0x1099, lbl_1_data_5AD48[p->x1DC % 10], 0x1099, lbl_1_data_5AD70[2]);
        }
        if (!p->x1DD || p->x1DD == 1) {
            SurfBuilder_AddFromFileAtPlace((s32)p->x124, 0x1099, lbl_1_data_5AD28[p->x1DD], 0x1099, lbl_1_data_5AD40[0]);
        }
        if (p->x128 != 0) {
            Picture_SetData((s32)p->x128, SurfBuilder_Build((s32)p->x124, 1));
        }
    }
    if (p->x1DE >= 0) {
        for (i = 0; i < 2; i++) {
            if (i < p->x1DE) {
                Picture_Load(p->x12C[i], 0x1099, lbl_1_data_5ADF8[0]);
                Layout_LoadPoint(a, (void *)0x1099, (void *)s5AD20[0]);
                Layout_LoadPoint(b, (void *)0x1099, (void *)lbl_1_data_5AE00[i]);
                Vec_AddSelf(a, b);
                Pane_SetPos(p->x12C[i], a);
            } else {
                p->x12C[i]->v10(0);
            }
        }
    } else {
        for (i = 0; i < 2; i++) {
            p->x12C[i]->v10(0);
        }
    }
    if (p->x1DF >= 0) {
        for (i = 0; i < 3; i++) {
            p->x134[i]->v10(0);
        }
        if (p->x1DF == 1 || p->x1DF == 4 || p->x1DF == 5 || p->x1DF == 7) {
            Picture_Load(p->x134[0], 0x1099, lbl_1_data_5AE08[0]);
            Layout_LoadPoint(a, (void *)0x1099, (void *)s5AD20[1]);
            Layout_LoadPoint(b, (void *)0x1099, (void *)lbl_1_data_5AE0C[0]);
            Vec_AddSelf(a, b);
            Pane_SetPos(p->x134[0], a);
            p->x134[0]->v10(1);
        }
        if (p->x1DF == 2 || p->x1DF == 4 || p->x1DF == 6 || p->x1DF == 7) {
            Picture_Load(p->x134[1], 0x1099, lbl_1_data_5AE08[0]);
            Layout_LoadPoint(a, (void *)0x1099, (void *)s5AD20[1]);
            Layout_LoadPoint(b, (void *)0x1099, (void *)lbl_1_data_5AE0C[1]);
            Vec_AddSelf(a, b);
            Pane_SetPos(p->x134[1], a);
            p->x134[1]->v10(1);
        }
        if (p->x1DF == 3 || p->x1DF == 5 || p->x1DF == 6 || p->x1DF == 7) {
            Picture_Load(p->x134[2], 0x1099, lbl_1_data_5AE08[0]);
            Layout_LoadPoint(a, (void *)0x1099, (void *)s5AD20[1]);
            Layout_LoadPoint(b, (void *)0x1099, (void *)lbl_1_data_5AE0C[2]);
            Vec_AddSelf(a, b);
            Pane_SetPos(p->x134[2], a);
            p->x134[2]->v10(1);
        }
    } else {
        for (i = 0; i < 3; i++) {
            p->x134[i]->v10(0);
        }
    }
    p->x1A4 = 0;
    i = 0;
    if (p->x140 != 0) {
        p->x140->v10(0);
        if (((s32 (*)(void))MatchLoad_Get)() != 0) {
            if (p->x15C == 0) {
                p->x15C = ((V *(*)(void *))SkillStrip_New)(p->xF4[2]);
            }
            if (p->x15C != 0) {
                if ((u32)i == 1) {
                    if (((s32 (*)(void))MatchLoad_Get)() != 0) {
                        fn_1_21D0B8(p, 0);
                    }
                } else {
                    ((void (*)(void *, s32))SkillStrip_SetVisible)(p->x15C, 0);
                }
            }
        }
    }
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(f32 *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset


#pragma function_align 4
s32 fn_1_21CE10(void) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        u8 id = (*(u8 **)(gMatch + 0x19F18) + i)[0x42];
        if (id == 0x8D) {
            return count;
        }
        if (id == 0xFF) {
            return count;
        }
        count++;
    }
    return count;
}

#pragma cplusplus on
extern "C" void fn_1_21D0B8(void *arg0, s32 arg1);
extern "C" s32 SkillStrip_New(...);
extern "C" s32 MatchLoad_Get(...);
extern "C" s32 SkillStrip_SetVisible(...);
/* Shows the panel of the moment with its current strength. */
extern "C" void SuccessVersus_FadeSituation(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xFC]; void *g; u8 b[4]; V *x104; u8 c[0x18]; V *x120; u8 d[4]; V *x128; V *x12C[2]; V *x134[3]; V *x140; u8 e[0x18]; void *x15C; u8 f[0x42]; s16 al; s8 x1A4; } S;
    s32 i, j, k, l;
    s32 r;
    s32 al;
    S *p = (S *)arg0;
    al = p->al;
    if (al == 0) {
        if (p->x104 != 0) {
            p->x104->v10(0);
        }
        p->x120->v10(0);
        p->x128->v10(0);
        for (i = 0; i < 2; i++) {
            p->x12C[i]->v10(0);
        }
        for (j = 0; j < 3; j++) {
            p->x134[j]->v10(0);
        }
        if (p->x140 != 0) {
            p->x140->v10(0);
            if (p->x15C != 0) {
                ((s32 (*)(s32, s32))SkillStrip_SetVisible)((s32)(p->x15C), (s32)(0));
            }
        }
    } else {
        if (p->x104 != 0) {
            Picture_SetAlpha(p->x104, al);
        }
        Picture_SetAlpha(p->x120, al);
        Picture_SetAlpha(p->x128, p->al);
        for (k = 0; k < 2; k++) {
            Picture_SetAlpha(p->x12C[k], p->al);
        }
        for (l = 0; l < 3; l++) {
            Picture_SetAlpha(p->x134[l], p->al);
        }
        if (p->x140 != 0) {
            r = (s32)((s32 (*)(s32))fn_1_21CE10)((s32)(p));
            if (p->al == 0xFF && p->x1A4 != 0 && ((s32 (*)(void))MatchLoad_Get)() != 0) {
                if (p->x15C == 0) {
                    p->x15C = (void *)((s32 (*)(s32))SkillStrip_New)((s32)(p->g));
                }
                fn_1_21D0B8(p, r);
            }
        }
    }
}
#pragma cplusplus reset

void fn_1_21D0B8(void *arg0, s32 arg1) {
    u8 *obj = (u8 *)arg0;
    s32 x;
    SkillStrip_Refresh(*(void **)(obj + 0x15C), 0);
    if (arg1 < 5) {
        x = 224;
    } else {
        x = 136;
        if (arg1 == 5) {
            x = 180;
        }
    }
    if (gMatch[0x18] != 0) {
        x -= 176;
    }
    Pane_SetPosXY((void *)fn_1_8D1DC(*(s32 *)(obj + 0x15C)), (f32)x, -112.0f);
}

#pragma dont_inline on
#pragma cplusplus on
/* Makes the panel of the moment appear or vanish. */
extern "C" void SuccessVersus_UpdateSituation(void *arg0) {
    u8 *obj = (u8 *)arg0;
    if (*(s32 *)(obj + 0x1B8) == 2) {
        (*(V21DA9C **)(obj + 0xF4))->vf10(0);
        if (*(s16 *)(obj + 0x1A2) < 255) {
            if (*(s16 *)(obj + 0x1A2) == 0) {
                SuccessVersus_DrawSituation(arg0);
            }
            *(s16 *)(obj + 0x1A2) += 24;
            if (*(s16 *)(obj + 0x1A2) > 255) {
                *(s16 *)(obj + 0x1A2) = 255;
            }
            SuccessVersus_FadeSituation(arg0);
        }
    } else if (*(s16 *)(obj + 0x1A2) != 0) {
        *(s16 *)(obj + 0x1A2) -= 24;
        if (*(s16 *)(obj + 0x1A2) < 0) {
            *(s16 *)(obj + 0x1A2) = 0;
        }
        SuccessVersus_FadeSituation(arg0);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma function_align reset
#pragma cplusplus on
extern "C" s32 Picture_AddFromFile(s32, s32, u32, u32);
/* Builds the word won, lost or draw and the two scores. */
extern "C" void SuccessVersus_BuildScore(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    s32 i;
    s32 n;
    S *p = (S *)arg0;
    if (p->x144 == 0) {
        p->x144 = (V *)Picture_AddFromFile((s32)p->xF4[0], 0x1099, lbl_1_data_5ADD4[p->x1CC], lbl_1_data_5ADE0[0]);
        p->x144->v10(0);
        for (i = 0; i < 2; i++) {
            p->x14C[i] = (V *)SurfBuilder_Create(0x40);
            n = p->x1CD[i];
            if (n > 99) {
                n = 99;
            }
            if (n >= 10) {
                SurfBuilder_AddFromFileAtPlace((s32)p->x14C[i], 0x1099, lbl_1_data_5AE18[n / 10], 0x1099, lbl_1_data_5AE40[i + 2]);
                SurfBuilder_AddFromFileAtPlace((s32)p->x14C[i], 0x1099, lbl_1_data_5AE18[n % 10], 0x1099, lbl_1_data_5AE40[i + 4]);
            } else {
                SurfBuilder_AddFromFileAtPlace((s32)p->x14C[i], 0x1099, lbl_1_data_5AE18[n % 10], 0x1099, lbl_1_data_5AE40[i]);
            }
            p->x154[i] = (V *)((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)p->xF4[0], SurfBuilder_Build((s32)p->x14C[i], 1), 0);
            p->x154[i]->v10(0);
        }
        p->x148 = (V *)Picture_AddFromFile((s32)p->xF4[0], 0x1099, lbl_1_data_5ADE4[0], 0);
        p->x148->v10(0);
        p->x1A5 = 0;
        p->x1B2 = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Brings in the word of the result and the scores from both sides. */
extern "C" void SuccessVersus_UpdateScore(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    f32 v[2][4] __attribute__((aligned(16)));
    s32 i;
    s32 n = 0;
    S *p = (S *)arg0;
    Math_ClearVec4(v[0]);
    Math_ClearVec4(v[1]);
    if (p->x1B8 == 3) {
        if (p->x1A5 == 0) {
            p->x1B2 = 0;
            Picture_SetAlpha(p->x144, p->x194);
            p->x1A8 = 3.0f;
            Pane_SetScaleXY(p->x144, p->x1A8, p->x1A8);
            p->x144->v10(1);
            p->x118->v10(0);
            p->x110->v10(0);
            for (i = 0; i < 2; i++) {
                Picture_SetAlpha(p->x154[i], p->x194);
                p->x154[i]->v10(1);
                Math_CopyVec4_F118(v[i], Pane_GetPos(p->x154[i]));
                if (i == 0) {
                    p->x1AC[i] = v[i][0] - 256.0f;
                } else {
                    p->x1AC[i] = 256.0f + v[i][0];
                }
            }
            if (p->x1CC == 0) {
                i = 0x3C55;
            } else if (p->x1CC == 1) {
                i = 0x3C57;
            } else {
                i = 0x3C56;
            }
            Sound_Post(i);
            p->x1A5++;
        } else if (p->x1A5 == 1) {
            if (p->x1A8 > 1.0f) {
                p->x1A8 = p->x1A8 - 0.2;
                if (p->x1A8 <= 1.0f) {
                    p->x1A8 = 1.0f;
                    Picture_SetAlpha(p->x148, p->x194);
                    p->x148->v10(1);
                }
                Pane_SetScaleXY(p->x144, p->x1A8, p->x1A8);
            }
            for (i = 0; i < 2; i++) {
                if ((f32)p->x1AC[i] < v[i][0]) {
                    p->x1AC[i] += 0x18;
                    if ((f32)p->x1AC[i] >= Pane_GetX(p->x154[i])) {
                        p->x1AC[i] = Pane_GetX(p->x154[i]);
                        n++;
                    }
                } else if ((f32)p->x1AC[i] > v[i][0]) {
                    p->x1AC[i] -= 0x18;
                    if ((f32)p->x1AC[i] <= Pane_GetX(p->x154[i])) {
                        p->x1AC[i] = Pane_GetX(p->x154[i]);
                        n++;
                    }
                }
            }
        }
        if (p->x1A5 < 2) {
            if (n >= 2) {
                p->x1A5 = 2;
            }
        } else if (p->x194 < 0xFF) {
            Picture_SetAlpha(p->x148, p->x194);
        }
    } else if (p->x1A5 != 0) {
        p->x144->v10(0);
        for (i = 0; i < 2; i++) {
            p->x154[i]->v10(0);
        }
        p->x148->v10(0);
        p->x1A5 = 0;
    }
}
#pragma cplusplus reset


/* Builds the title of the versus screen. */
void SuccessVersus_BuildTitle(void *arg0) {
    extern u32 lbl_1_data_5ACE0[];
    if (*(s32 *)((u8 *)arg0 + 0x1BC) < 4) {
        *(s32 *)((u8 *)arg0 + 0x100) = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(*(s32 *)((u8 *)arg0 + 0x100), 0x1099, lbl_1_data_5ACE0[*(s32 *)((u8 *)arg0 + 0x1BC)]);
        *(s32 *)((u8 *)arg0 + 0x104) = Picture_AddFromImage(*(s32 *)((u8 *)arg0 + 0xF8), SurfBuilder_Build(*(s32 *)((u8 *)arg0 + 0x100), 1), 0);
    }
}
#pragma cplusplus on
/* Builds the plates of the two teams with their names, the year and the stadium. */
extern "C" void SuccessVersus_BuildTeams(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    P4 a;
    s32 i;
    S *p = (S *)arg0;
    Math_ClearVec4(&a.x);
    p->x108 = (V *)SurfBuilder_Create(0x40);
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddGroup((int)p->x108, 0x1099, lbl_1_data_5ACF0[i]);
    }
    SurfBuilder_AddFromFileAtPlace((s32)p->x108, 0x1099, lbl_1_data_5AD80[p->x1C5 >= 2 ? 0 : p->x1C5], 0x1099, lbl_1_data_5AD88[0]);
    SurfBuilder_AddFromFileAtPlace((s32)p->x108, 0x1099, lbl_1_data_5ADC0[lbl_1_bss_BA58[0x2C48] != 1], 0x1099, lbl_1_data_5ADC8[0]);
    p->x10C = (V *)((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)p->xF4[0], SurfBuilder_Build((s32)p->x108, 1), 0);
    for (i = 0; i < 2; i++) {
        E *e = &p->x16C[i];
        e->a = (V *)Picture_AddFromFile((s32)p->xF4[0], 0x1099, lbl_1_data_5AD90[p->x1CF[i] >= 10 ? 0 : p->x1CF[i]], lbl_1_data_5AE58[i]);
        e->b = (V *)TeamWordmark_CreateIn(p->xF4[0], 3, 0);
        fn_1_23FABC(e->b, p->x1D4[i], 2, 3);
        Layout_LoadPoint(&a.x, (void *)0x1099, (void *)lbl_1_data_5AE60[i]);
        Pane_SetPos(e->b, &a);
        Pane_SetRoot(e->b, 0);
        e->d = (V *)Picture_AddFromFile((s32)p->xF4[0], 0x1099, lbl_1_data_5ADB8[i], 0);
    }
}
#pragma cplusplus reset


extern int FileList_IsLoaded(void *);
extern void SuccessShop_Build(void *);
extern void *TeamLogo_CreateFor(void *, void *, int);
extern void Pane_SetRoot(void *, int);

#pragma cplusplus on
/* Builds the logos of the two teams, hidden. */
extern "C" void SuccessVersus_BuildLogos(void *arg0) {
    s32 *p;
    s32 i;
    if (*(s32 *)((u8 *)arg0 + 0x18C) == 0) {
        p = (s32 *)arg0;
        for (i = 0; i < 2; i++) {
            V21DA9C *obj;
            obj = (V21DA9C *)TeamLogo_CreateFor(*(void **)((u8 *)arg0 + 0xF4), *(void **)((u8 *)p + 0x1D4), 2);
            *(void **)((u8 *)p + 0x18C) = obj;
            Pane_SetRoot(obj, 0);
            obj = *(V21DA9C **)((u8 *)p + 0x18C);
            obj->vf10(0);
            p++;
        }
        *(u16 *)((u8 *)arg0 + 0x194) = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Brings the logos in from the sides and takes them out. */
extern "C" void SuccessVersus_UpdateLogos(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    f32 a[4] __attribute__((aligned(16)));
    s32 i;
    s32 x;
    S *p = (S *)arg0;
    Math_ClearVec4(a);
    if (p->x1B8 == 0 || p->x1B8 == 3) {
        if (p->x194 == 0) {
            p->x194 = 0xFF;
            for (i = 0; i < 2; i++) {
                if (p->x1B8 == 0) {
                    Layout_LoadPoint(a, (void *)0x1099, (void *)lbl_1_data_5AE68[i]);
                } else {
                    Layout_LoadPoint(a, (void *)0x1099, (void *)lbl_1_data_5AE70[i]);
                }
                if (i == 0) {
                    p->x196[i] = a[0] - 256.0f;
                } else {
                    p->x196[i] = 256.0f + a[0];
                }
                Pane_SetPosXY(p->x18C[i], (f32)p->x196[i], a[1]);
                p->x18C[i]->v10(1);
            }
        } else {
            for (i = 0; i < 2; i++) {
                if (p->x1B8 == 0) {
                    Layout_LoadPoint(a, (void *)0x1099, (void *)lbl_1_data_5AE68[i]);
                } else {
                    Layout_LoadPoint(a, (void *)0x1099, (void *)lbl_1_data_5AE70[i]);
                }
                x = a[0];
                if (x != p->x196[i]) {
                    SuccessVersus_MoveLogo((u8 *)p, i, x);
                    if (p->x1B0 == 0 && x == p->x196[i]) {
                        p->x1B0 = 1;
                    }
                }
            }
        }
    } else if (p->x194 != 0) {
        p->x194 -= 0x18;
        if (p->x194 <= 0) {
            p->x194 = 0;
        }
        for (i = 0; i < 2; i++) {
            x = SuccessVersus_GetLogoX((u8 *)p, i);
            if (i == 0) {
                x -= 0x100;
            } else {
                x += 0x100;
            }
            if (x != p->x196[i]) {
                SuccessVersus_MoveLogo((u8 *)p, i, x);
                if (x == p->x196[i]) {
                    p->x18C[i]->v10(0);
                }
            }
        }
    }
}
#pragma cplusplus reset

/* where the first logo goes and how far the next one is */
typedef struct LogoPlace { s16 x; s16 step; } LogoPlace;
__declspec(section ".rodata") LogoPlace lbl_1_rodata_1A4A8[2] = { { 44, 280 }, { 24, 328 } };
/* Gives the place of a logo by the kind of screen. */
s32 SuccessVersus_GetLogoX(u8 *arg0, s32 arg1) {
    s32 i = *(s32 *)(arg0 + 0x1B8) != 0;
    return lbl_1_rodata_1A4A8[i].x + arg1 * lbl_1_rodata_1A4A8[i].step;
}

/* Moves a logo a step to its place. */
void SuccessVersus_MoveLogo(u8 *arg0, s32 arg1, s32 arg2) {
    extern void Pane_SetPosXY(void *, f32, f32);
    s16 *p = (s16 *)(arg0 + 0x196) + arg1;
    if (*p < arg2) {
        *p += 0x14;
        if (*p > arg2) *p = arg2;
    } else {
        *p -= 0x14;
        if (*p < arg2) *p = arg2;
    }
    Pane_SetPosXY(((void **)(arg0 + 0x18C))[arg1], (f32)*p, 96.0f);
}

extern u32 lbl_1_data_5ACD0[];
extern s32 Picture_AddFromFile(s32, s32, u32, u32);
extern void SurfBuilder_AddFromFileAtPlace(s32, s32, u32, s32, u32);
/* Builds the VS sign. */
void SuccessVersus_BuildVsSign(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    u32 *d = lbl_1_data_5ACD0;
    u32 *p1;
    u32 *p2;
    s32 i;
    Math_ClearVec4(v);
    *(s32 *)(arg0 + 0x110) = Picture_AddFromFile(*(s32 *)(arg0 + 0xF4), 0x1099, d[0x3F], d[0x40]);
    *(s32 *)(arg0 + 0x114) = SurfBuilder_Create(0x40);
    p2 = d + 0x48;
    p1 = d + 0x46;
    for (i = 0; i < 2; i++) {
        SurfBuilder_AddFromFileAtPlace(*(s32 *)(arg0 + 0x114), 0x1099, *p1, 0x1099, *p2);
        p2++;
        p1++;
    }
    *(s32 *)(arg0 + 0x118) = Picture_AddFromImage(*(s32 *)(arg0 + 0xF4), SurfBuilder_Build(*(s32 *)(arg0 + 0x114), 1), 0);
    arg0[0x19A] = 0;
    *(s16 *)(arg0 + 0x1A0) = 0;
    *(s16 *)(arg0 + 0x1B2) = 0;
}
#pragma cplusplus on
/* Makes the VS sign fall in from large to normal size. */
extern "C" void SuccessVersus_UpdateVsSign(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    S *p = (S *)arg0;
    if (p->x1B8 == 0) {
        if (p->x19A == 0) {
            p->x1B2 = 0;
            p->x19C = 3.0f;
            Picture_SetAlpha(p->x110, p->x194);
            Pane_SetScaleXY(p->x110, p->x19C, p->x19C);
            p->x110->v10(1);
            Sound_Post(0x3C53);
            p->x19A++;
        } else if (p->x19A == 1) {
            if (p->x19C > 1.0f) {
                p->x19C = p->x19C - 0.2;
                if (p->x19C <= 1.0f) {
                    p->x19C = 1.0f;
                    p->x19A++;
                }
                Pane_SetScaleXY(p->x110, p->x19C, p->x19C);
                Picture_SetAlpha(p->x110, p->x194);
            }
        } else if (p->x194 < 0xFF) {
            Picture_SetAlpha(p->x110, p->x194);
        }
    } else if (p->x19A != 0) {
        Picture_SetAlpha(p->x110, p->x194);
        if (p->x194 == 0) {
            p->x110->v10(0);
            p->x19A = 0;
        }
    }
}
#pragma cplusplus reset


extern s32 Fade_UncoverFrom(void *, s32, s32, s32);
/* Flashes the screen white when the logos meet. */
void SuccessVersus_UpdateFlash(void *arg0) {
    s8 *state = (s8 *)arg0 + 0x1B0;

    switch (*state) {
    case 1:
        Fade_CoverWith(15, 255, 255, 255);
        ++*state;
        break;
    case 2:
        if (Fade_IsRunning() == 0) {
            ++*state;
        }
        break;
    case 3:
        Fade_UncoverFrom((void *)25, 255, 255, 255);
        ++*state;
        break;
    case 4:
        if (Fade_IsRunning() == 0) {
            *state = 0;
        }
        break;
    }
}

/* Moves every part of the versus screen. */
M2C_UNK SuccessVersus_UpdateParts(void *arg0) {
    extern void SuccessVersus_UpdateLogos(void *);
    extern void SuccessVersus_UpdateVsSign(void *);
    extern void SuccessVersus_UpdateSituation(void *);
    extern void SuccessVersus_UpdateScore(void *);
    extern void SuccessVersus_UpdateFlash(void *);
    SuccessVersus_UpdateLogos(arg0);
    SuccessVersus_UpdateVsSign(arg0);
    SuccessVersus_UpdateSituation(arg0);
    SuccessVersus_UpdateScore(arg0);
    SuccessVersus_UpdateFlash(arg0);
}

/* Opens the shop. */
void *SuccessShop_Open(void *arg0, void *arg1, void *arg2) {
    extern void *gSuccessShop[];
    extern void *Memory_NewInHeap(s32, s32);
    extern void *SuccessShop_Create(void *, void *, void *);
    extern void Task_Start(void *, void *, s32);
    void *p;
    if (gSuccessShop[0] != 0) {
        return 0;
    }
    p = Memory_NewInHeap(0x1638, 1);
    if (p != 0) {
        p = SuccessShop_Create(p, arg1, arg2);
    }
    gSuccessShop[0] = p;
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return gSuccessShop[0];
}

void* SuccessShop_Get(void);
extern void* gSuccessShop[];
/* Gives the shop if it is open. */
void* SuccessShop_Get(void) { return gSuccessShop[0]; }

#pragma cplusplus on
/* Prepares the shop and what it has today. */
extern "C" void *SuccessShop_Create(void *arg0, void *arg1, void *arg2) {
    extern void SuccessWindow_Create(void *);
    extern void *lbl_1_data_5AE78[];
    extern void SuccessShop_Prepare(void *);
    extern void SuccessShop_Init(void *);
    SuccessWindow_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_5AE78);
    M2C_FIELD(arg0, void **, 0x5C) = arg1;
    M2C_FIELD(arg0, void **, 0x6C) = arg2;
    M2C_FIELD(arg0, u8 *, 0x68) = 0;
    SuccessShop_Prepare(arg0);
    SuccessShop_Init(arg0);
    ((Unk21E318 *)arg0)->vf1C(0);
    return arg0;
}
#pragma cplusplus reset
/* Destroys the shop. */
void* SuccessShop_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessShop[0] = 0;
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Notes that the list of gear it had opened is gone. */
void SuccessShop_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == M2C_FIELD(arg0, void **, 0x60)) {
            M2C_FIELD(arg0, void **, 0x60) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
extern "C" s32 SuccessShop_LoadFiles(void *);
extern "C" int SuccessShop_StartEntry(void *);
extern "C" int SuccessShop_WaitEntry(void *);
extern "C" int SuccessShop_UpdateUse(void *);
extern "C" int SuccessShop_WaitExit(void *);
extern "C" int SuccessShop_Finish(void *);
/* Runs the shop through its steps. */
extern "C" void SuccessShop_Update(void *arg0) {
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
    case 0:
        if ((u32)SuccessShop_LoadFiles(arg0) == 1) ((V21E470 *)arg0)->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessShop_StartEntry(arg0) == 1) ((V21E470 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessShop_WaitEntry(arg0) == 1) ((V21E470 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessShop_UpdateUse(arg0) == 1) ((V21E470 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessShop_WaitExit(arg0) == 1) ((V21E470 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessShop_Finish(arg0) == 1) ((V21E470 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

/* Asks for the files of the shop. */
s32 SuccessShop_LoadFiles(void *arg0) {
    extern void FileList_Load(void *);
    extern const s32 lbl_1_rodata_1A4B8[];
    FileList_Load(((u8 *)lbl_1_rodata_1A4B8));
    return 1;
}

/* Builds the shop and starts sliding it in. */
int SuccessShop_StartEntry(void *arg0) {
    extern const s32 lbl_1_rodata_1A4B8[];
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_1A4B8)) == 0) {
        return 0;
    }
    SuccessShop_Build(arg0);
    SuccessShop_Slide(arg0, 1);
    return 1;
}

extern s32 SuccessShop_FadeBackground(void*);
extern u32 SuccessShop_Slide(void*, int);
/* Waits until the shop and the shade behind it have finished coming in. */
int SuccessShop_WaitEntry(void *arg0) {
    if (SuccessShop_Slide(arg0, 0) == 0 && SuccessShop_FadeBackground(arg0) == 0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 SuccessShop_ReadButtons(u8 *arg0);
extern "C" s32 SuccessShop_UpdateEquipOffer(u8 *arg0);
extern "C" void SuccessShop_BlinkArrows(void *arg0);
extern "C" void SuccessShop_UpdateQuestion(u8 *arg0);
/* One frame of use; on leaving uses up the coupon and offers to put on the new gear. */
extern "C" int SuccessShop_UpdateUse(void *self) {
    u8 *arg0 = (u8 *)self;
    if ((s8)arg0[0x68] == 0) {
        if (SuccessShop_ReadButtons(arg0) != 0) {
            s32 pressed = 0;
            lbl_1_bss_BA58[0x2C2D] &= ~0x10;
            if (arg0[0x104] & 0xE) {
                pressed = 1;
            }
            if (arg0[0x105] & 0xE) {
                pressed = 1;
            }
            if (pressed != 0) {
                arg0[0x68] = 2;
                arg0[0x69] = 0;
            } else {
                arg0[0x68] += 1;
            }
        }
        SuccessShop_BlinkArrows(arg0);
    } else if ((s8)arg0[0x68] == 1) {
        SuccessShop_Slide(arg0, -1);
        if (*(s16 *)(arg0 + 0xE8) != 0) {
            arg0[0xEA] = 2;
        }
        return 1;
    } else {
        if (SuccessShop_UpdateEquipOffer(arg0) == 0) {
            arg0[0x68] = 1;
        }
    }
    SuccessShop_UpdateQuestion(arg0);
    ((V20C968 *)arg0)->vf28();
    return 0;
}
#pragma cplusplus reset

/* Waits until the shop and the shade behind it have finished going away. */
int SuccessShop_WaitExit(void *arg0) {
    if (SuccessShop_Slide(arg0, 0) == 0 && SuccessShop_FadeBackground(arg0) == 0) {
        return 1;
    }
    return 0;
}

/* Ends the task of the shop. */
int SuccessShop_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
    return 1;
}

/* Frees what the shop made and its files. */
void SuccessShop_Release(void *arg0) {
    extern void SuccessShop_DestroyParts(void *);
    extern void FileList_Release(void *);
    extern const s32 lbl_1_rodata_1A4B8[];
    extern void *gSuccessShop[];
    SuccessShop_DestroyParts(arg0);
    FileList_Release(((u8 *)lbl_1_rodata_1A4B8));
    gSuccessShop[0] = 0;
}

extern s32 SuccessShop_Cancel(u8 *);
extern s32 SuccessShop_Select(u8 *);
extern void SuccessShop_ChangePage(u8 *);
extern void SuccessShop_MoveCursor(u8 *, s32);
/* Reads the buttons of the shop. */
s32 SuccessShop_ReadButtons(u8 *arg0) {
    if (*(s8 *)(arg0 + 0x109) != 0) {
        return 0;
    }
    if (Input_IsAcceptPressed(0)) {
        return SuccessShop_Select(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        return SuccessShop_Cancel(arg0);
    }
    if (Input_IsNextTabPressed(0)) {
        ++arg0[0x107];
        if ((s8)arg0[0x107] >= 6) {
            arg0[0x107] = 0;
        }
        SuccessShop_ChangePage(arg0);
    } else if (Input_IsPreviousTabPressed(0)) {
        --arg0[0x107];
        if ((s8)arg0[0x107] < 0) {
            arg0[0x107] = 5;
        }
        SuccessShop_ChangePage(arg0);
    } else if (Input_IsUpPressed(0)) {
        SuccessShop_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessShop_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessShop_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessShop_MoveCursor(arg0, 2);
    }
    return 0;
}

#pragma cplusplus on
extern "C" void SuccessShop_Refresh(void *, s32);
/* Shows another kind of goods and keeps the cursor in place. */
extern "C" void SuccessShop_ChangePage(u8 *arg0) {
    extern void SuccessShop_DrawDescription(void *);
    s8 old;
    Sound_Post(0x1004);
    old = arg0[0x40];
    if (old >= (arg0 + 0x220)[(s8)arg0[0x107]]) {
        arg0[0x40] = (arg0 + 0x220)[(s8)arg0[0x107]] - 1;
        if ((s8)arg0[0x40] < 0) {
            arg0[0x40] = 0;
        }
    }
    if ((s8)arg0[0x40] < 3) {
        arg0[0xFD] = arg0[0x40];
        if ((arg0 + 0x220)[(s8)arg0[0x107]] == 0) {
            arg0[0x40] = 3;
            ((Unk21F478 *)arg0)->vf24();
        } else if (old != (s8)arg0[0x40]) {
            ((Unk21F478 *)arg0)->vf24();
        }
    } else if (old != (s8)arg0[0x40]) {
        ((Unk21F478 *)arg0)->vf24();
    }
    SuccessShop_Refresh(arg0, 0);
    SuccessShop_DrawDescription(arg0);
    SuccessShop_UpdateScrollBar(arg0);
}
#pragma cplusplus reset
#pragma function_align 4
#pragma cplusplus on
extern "C" void SuccessShop_DrawDescription(void *);
/* Page of the list: which cells hold something. */
struct Cell21EAD8 { u8 used, unk1; };
struct Screen21EAD8 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void Refresh();
    u8 pad4[0x3C];
    s8 col;
    u8 pad41[0x2B];
    s32 locked;
    u8 pad70[0x8D];
    s8 lastCol;
    s8 row[6];
    u8 left, right;
    u8 pad106;
    s8 page;
    u8 pad108[0x118];
    u8 count[6];
    Cell21EAD8 cells[6][256];
};
#pragma dont_inline on
/* Moves the cursor over the goods and the buttons, scrolling the list. */
extern "C" void SuccessShop_MoveCursor(u8 *self_, s32 dir) {
    s32 col, row;
    Screen21EAD8 *self = (Screen21EAD8 *)self_;
    col = self->col;
    row = self->row[self->page];
    switch (dir) {
    case 0:
        col = -1;
        break;
    case 1:
    case 2:
        if (col == 0) {
            self->col = 3;
        } else if (col < 3) {
            if (self->left + self->right != 0)
                self->col = 4;
            else
                self->col = 3;
        } else if (col == 3) {
            if (self->count[self->page] != 0)
                self->col = 0;
        } else if (col == 4) {
            if (self->cells[self->page][(u32)(row + 1)].used != 0)
                self->col = 1;
            else if (self->count[self->page] != 0)
                self->col = 0;
        }
        break;
    case 3:
        if (col + self->row[self->page] == 0 || col == 3) {
            if (self->locked == 0)
                self->col = 6;
            else
                self->col = 5;
        } else {
            s32 step = Input_IsHeld(0, 8) ? -4 : -1;
            if (self->col == 0) {
                s32 r = self->row[self->page];
                r += step;
                if (r < 0)
                    r = 0;
                self->row[self->page] = r;
            } else if (self->col < 3) {
                if (step == -4) {
                    s32 v = self->col + self->row[self->page] - 4;
                    if (v >= 0 && self->cells[self->page][v].used != 0) {
                        s32 r = self->row[self->page] - 4;
                        if (r < 0)
                            r = 0;
                        self->row[self->page] = r;
                        break;
                    }
                }
                self->col += step;
                if (self->col < 0) {
                    s32 c = self->col;
                    s32 r;
                    self->col = 0;
                    r = self->row[self->page];
                    r += c;
                    if (r < 0)
                        r = 0;
                    self->row[self->page] = r;
                }
            } else if (self->col == 4) {
                self->col = 3;
            }
        }
        break;
    case 4:
        if (self->col == 5 || self->col == 6) {
            if (self->count[self->page] != 0)
                self->col = 0;
            else
                self->col = 3;
        } else {
            s32 step = Input_IsHeld(0, 8) ? 4 : 1;
            if (self->col < 2) {
                s32 r;
                if (step == 4) {
                    s32 v = self->col + self->row[self->page] + 4;
                    if (v < self->count[self->page] && self->cells[self->page][v].used != 0) {
                        step = self->row[self->page] + 4;
                        while (step != 0 && self->cells[self->page][step + 3].used == 0)
                            step--;
                        self->row[self->page] = step;
                        break;
                    }
                }
                self->col += step;
                r = self->row[self->page];
                if (self->col >= 3) {
                    r = r + self->col - 3;
                    self->col = 2;
                    while (r != 0 && self->cells[self->page][r + self->col].used == 0)
                        r--;
                    self->row[self->page] = r;
                }
                while (self->col != 0 && self->cells[self->page][r + self->col].used == 0)
                    self->col--;
            } else if (self->col == 2) {
                s32 r = self->row[self->page];
                r += step;
                while (self->cells[self->page][self->col + r].used == 0)
                    r--;
                self->row[self->page] = r;
            } else if (self->col == 3) {
                if (self->left + self->right != 0)
                    self->col = 4;
            }
        }
        break;
    }
    if (col != self->col) {
        Sound_Post(0x1000);
        if (self->col < 3)
            self->lastCol = self->col;
        self->Refresh();
        SuccessShop_DrawDescription(self);
        SuccessShop_UpdateScrollBar(self);
        if (row != self->row[self->page])
            SuccessShop_Refresh(self, 1);
    } else if (row != self->row[self->page]) {
        Sound_Post(0x1000);
        SuccessShop_Refresh(self, 1);
        SuccessShop_UpdateScrollBar(self);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
extern "C" void SuccessShop_DrawDescription(void *);
class S21F034 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); };
extern "C" { void SuccessShop_Reset(void *, s32); void SuccessShop_Pay(void *); s32 SuccessShop_GetEntryItem(void *, s32); s32 SuccessShop_GetEntrySlot(void *, s8); s32 SuccessShop_CheckBuy(void *, s32); s32 SuccessShop_GetBuyPrice(void *, s32); s32 SuccessShop_CheckSell(void *, s32, s32); s32 SuccessShop_GetSellPrice(void *, s32); s32 SuccessItem_AddGearToSlot(void *, s32, s32, s32, s32, s32, s32, s32, s32); s32 SuccessItem_Add(void *, s32); }
#define W(o) (*(s32 *)(self + (o)))
#pragma dont_inline on
/* Buys or sells what is pointed at, undoes, changes between buying and selling, or finishes. */
extern "C" s32 SuccessShop_Select(u8 *self)
{
    u8 raw = self[0x40];
    s32 c = (s8)raw;
    if (c == 3) {
        void *p;
        Sound_Post(0x1001);
        SuccessShop_Pay(self);
        p = SuccessStatusPanel_Get();
        if (p) SuccessStatusPanel_Refresh(p);
        return 1;
    } else if (c == 4) {
        Sound_Post(0x1001);
        SuccessShop_Reset(self, 1);
        SuccessShop_Refresh(self, 1);
        return 0;
    } else if ((u8)(raw - 5) <= 1) {
        Sound_Post(0x1001);
        if ((s8)self[0x40] == 5) W(0x6C) = 0;
        else W(0x6C) = 1;
        SuccessShop_Reset(self, 2);
        {
            s32 p = (s8)self[0x107];
            self[0xFE] = 0;
            self[0xFF] = 0;
            self[0x100] = 0;
            self[0x101] = 0;
            self[0x102] = 0;
            self[0x103] = 0;
            if (self[0x226 + p * 512]) {
                self[0x40] = 0;
            } else if (W(0x6C) == 0) {
                self[0x40] = 6;
            } else {
                self[0x40] = 5;
            }
        }
        SuccessShop_Refresh(self, 0);
        ((S21F034 *)self)->v24();
        SuccessShop_DrawDescription(self);
        SuccessShop_UpdateScrollBar(self);
        return 0;
    } else {
        s32 r;
        s32 n;
        n = SuccessShop_GetEntryItem(self, c);
        if (W(0x6C) == 0) {
            r = SuccessShop_CheckBuy(self, n);
            if (r == 0) {
                if (n < 0x20) {
                    s32 i = SuccessItem_AddGearToSlot(lbl_1_bss_E850, n, n < 0xC, -1, 0, 0, -1, 0, 0);
                    s32 t = n < 0xC ? 0 : (n < 0x18 ? 1 : 2);
                    if (i < 5) (self + t * 5)[i + 0x1426] = 1;
                } else {
                    SuccessItem_Add(lbl_1_bss_E850, n);
                    {
                        u8 k = self[0x1441];
                        if ((s8)k < 0xC) {
                            (self + (s8)k)[0x1435] = n;
                            self[0x1441] = k + 1;
                        }
                    }
                }
                {
                    s32 d;
                    self[0x120 + n * 2]++;
                    self[0x121 + n * 2]++;
                    d = SuccessShop_GetBuyPrice(self, n);
                    W(0x110) -= d;
                    W(0x114) += d;
                    W(0x11C) -= d;
                }
            }
        } else {
            s32 kind = ((s32 (*)(void *, s32))SuccessShop_GetEntrySlot)(self, *(s8 *)(self + 0x40));
            r = SuccessShop_CheckSell(self, n, kind);
            if (r == 0) {
                s32 d;
                SuccessItem_Remove(lbl_1_bss_E850, n, kind);
                self[0x120 + n * 2]--;
                self[0x121 + n * 2]++;
                d = SuccessShop_GetSellPrice(self, n);
                W(0x110) += d;
                W(0x118) += d;
                W(0x11C) += d;
            }
        }
        if (r == 0) {
            s32 p;
            Sound_Post(0x1001);
            p = (s8)self[0x107];
            if (p == 0) {
                if (n < 0xC) self[0x104 + W(0x6C)] |= 2;
                else if (n < 0x18) self[0x104 + W(0x6C)] |= 4;
                else if (n < 0x20) self[0x104 + W(0x6C)] |= 8;
                else if (n < 0x50) self[0x104 + W(0x6C)] |= 0x10;
                else self[0x104 + W(0x6C)] |= 0x20;
            } else {
                self[0x104 + W(0x6C)] |= 1 << p;
            }
            SuccessShop_Refresh(self, 1);
        } else {
            Sound_Post(0x1003);
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset


extern void SuccessShop_DrawDescription(void *);
/* Takes the cursor to undo or to done. */
s32 SuccessShop_Cancel(u8 *arg0) {
    extern void SuccessShop_DrawDescription(void *);
    s8 old;
    Sound_Post(0x1002);
    old = arg0[0x40];
    if (arg0[0x104] + arg0[0x105] != 0) {
        if (old != 4) arg0[0x40] = 4;
        else arg0[0x40] = 3;
    } else {
        arg0[0x40] = 3;
    }
    if (old != (s8)arg0[0x40]) {
        ((struct Unk21F478 *)arg0)->vf24();
        SuccessShop_DrawDescription(arg0);
    }
    return 0;
}

/* Offers to put on the gear just bought, one kind at a time. */
s32 SuccessShop_UpdateEquipOffer(u8 *arg0) {
    u8 raw = arg0[0x69];
    s8 state = raw;
    if (state == 0) {
        s32 r;
        s32 x;
        do {
            r = SuccessShop_FindGearToEquip(arg0);
        } while (r == 0);
        if (r == -1) {
            return 0;
        }
        x = arg0[0x106] + 2;
        if (*(s32 *)(arg0 + 0x6C) == 1) {
            x += 4;
        }
        SuccessShop_Ask(arg0, x);
        arg0[0x69]++;
    } else if (state == 1) {
        if ((s8)arg0[0x109] == 0) {
            if ((s8)arg0[0x10A] == 1) {
                arg0[0x69] = raw + 1;
            } else {
                arg0[0x69] = 0;
            }
        }
    } else if (state == 2) {
        *(s32 *)(arg0 + 0x60) = SuccessEquipList_Open(arg0, *(s32 *)(arg0 + 0x5C), 1, arg0[0x106]);
        arg0[0x69]++;
    } else {
        if (SuccessEquipList_Get() == 0) {
            arg0[0x69] = 0;
        }
    }
    return 1;
}
/* Finds a kind of gear that was traded and puts the cheap one on if nothing is left. */
s32 SuccessShop_FindGearToEquip(void * p_) {
    u8 * p = (u8 *)p_;
    s32 i;
    s32 bit;
    s32 id;
    s32 n;
    s32 r;
    for (i = 1; i < 4; i++) {
        bit = 1 << i;
        if ((p[0x104] & bit) || (p[0x105] & bit)) {
            break;
        }
    }
    if (i >= 4) {
        return -1;
    }
    p[0x106] = i - 1;
    p[0x104] &= bit ^ 0xFF;
    if (!(p[0x105] & bit)) {
        return 1;
    }
    p[0x105] &= bit ^ 0xFF;
    id = 0;
    n = 0;
    switch (p[0x106]) {
    case 0:
        if (lbl_1_bss_BA58[0x2A54] == 0) {
            id = 1;
            n = SuccessItem_FindGearSlot(lbl_1_bss_E850, 1, 0);
        }
        break;
    case 1:
        if (lbl_1_bss_BA58[0x2A56] == 0) {
            id = 12;
            n = SuccessItem_FindGearSlot(lbl_1_bss_E850, 12, 0);
        }
        break;
    case 2:
        if (lbl_1_bss_BA58[0x2A58] == 0) {
            id = 24;
            n = SuccessItem_FindGearSlot(lbl_1_bss_E850, 24, 0);
        }
        break;
    }
    if (id != 0 && SuccessItem_IsOwned(lbl_1_bss_E850, id) == 1u) {
        SuccessItem_Equip(lbl_1_bss_E850, id, n);
    }
    r = SuccessItem_CountKind(lbl_1_bss_E850, p[0x106]);
    if (r == 0) {
        return 0;
    }
    return r >= 2;
}

/* Clears the parts of the shop. */
void SuccessShop_Init(void *arg0) {
    u8 *p = arg0;
    *(s32 *)(p + 0xE4) = 0;
    *(u8 *)(p + 0xEA) = 0;
    *(s32 *)(p + 0x74) = 0;
    *(s32 *)(p + 0x78) = 0;
    *(s32 *)(p + 0x7C) = 0;
    *(s32 *)(p + 0x80) = 0;
    *(s32 *)(p + 0x84) = 0;
    *(s32 *)(p + 0x88) = 0;
    *(s32 *)(p + 0x8C) = 0;
    *(s32 *)(p + 0x90) = 0;
    *(s32 *)(p + 0x94) = 0;
    *(s32 *)(p + 0x98) = 0;
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA0) = 0;
    *(s32 *)(p + 0xA4) = 0;
    *(s32 *)(p + 0xA8) = 0;
    *(s32 *)(p + 0xAC) = 0;
    *(s32 *)(p + 0xB0) = 0;
    *(s32 *)(p + 0xB8) = 0;
    *(s32 *)(p + 0xBC) = 0;
    *(s32 *)(p + 0xC0) = 0;
    *(s32 *)(p + 0xC4) = 0;
    *(s32 *)(p + 0xC8) = 0;
    *(s32 *)(p + 0xCC) = 0;
    *(s32 *)(p + 0xE0) = 0;
    *(s32 *)(p + 0xD0) = 0;
    *(s32 *)(p + 0xD4) = 0;
    *(s32 *)(p + 0xD8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xF0) = 0;
    *(s32 *)(p + 0xF4) = 0;
}

#pragma cplusplus on
/* Deletes the windows, icons and texts of the shop. */
extern "C" void SuccessShop_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
        typedef struct { u8 a[0x74]; V *x74[8]; V *x94[8]; u8 b[4]; V *e[3][2]; V *xD0[2]; V *xD8; u8 c[4]; V *xE0, *xE4; u8 d[4]; V *xEC, *xF0, *xF4; } S;
    s32 i, j, k, l;
    S *p = (S *)arg0;
    void *g;
    V *(*e)[2];
    if (p->x94[0] != 0) {
        g = ((void *(*)(void))SuccessStage_Get)();
        if (g != 0) {
            ((void (*)(void *, s32))SuccessTabButtons_Remove)(g, 0);
        }
        if (p->xF4 != 0) {
            V *o = p->xF4;
            if (o != 0) {
                o->v08(1);
            }
            p->xF4 = 0;
        }
        if (p->xF0 != 0) {
            V *o = p->xF0;
            if (o != 0) {
                o->v08(1);
            }
            p->xF0 = 0;
        }
        if (p->xEC != 0) {
            V *o = p->xEC;
            if (o != 0) {
                o->v08(1);
            }
            p->xEC = 0;
        }
        ((V *)p)->v2C();
        if (p->xD8 != 0) {
            V *o = p->xD8;
            if (o != 0) {
                o->v08(1);
            }
            p->xD8 = 0;
        }
        for (i = 0; i < 2; i++) {
            if (p->xD0[i] != 0) {
                V *o = p->xD0[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->xD0[i] = 0;
            }
        }
        if (p->xE0 != 0) {
            V *o = p->xE0;
            if (o != 0) {
                o->v08(1);
            }
            p->xE0 = 0;
        }
        e = p->e;
        for (j = 0; j < 3; j++, e++) {
            if (e[0][0] != 0) {
                V *o = e[0][0];
                if (o != 0) {
                    o->v08(1);
                }
                e[0][0] = 0;
            }
            if (e[0][1] != 0) {
                V *o = e[0][1];
                if (o != 0) {
                    o->v08(1);
                }
                e[0][1] = 0;
            }
        }
        for (k = 0; k < 8; k++) {
            if (p->x94[k] != 0) {
                V *o = p->x94[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->x94[k] = 0;
            }
        }
        for (l = 0; l < 8; l++) {
            if (p->x74[l] != 0) {
                V *o = p->x74[l];
                if (o != 0) {
                    o->v08(1);
                }
                p->x74[l] = 0;
            }
        }
        if (p->xE4 != 0) {
            V *o = p->xE4;
            if (o != 0) {
                o->v08(1);
            }
            p->xE4 = 0;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessShop_BuildAnswerMark(u8 *arg0);
extern u8 lbl_1_rodata_1A4D8[];
extern u8 lbl_1_rodata_1A4D4[];
extern "C" void SuccessShop_BuildScrollBar(void *arg0);
extern "C" s32 SuccessWindow_SetupShade();

extern "C" void SuccessShop_DrawCursor(void);
extern "C" void SuccessWindow_BlinkCursor(void);
extern "C" void SuccessWindow_CreateCursor(void);
extern "C" void SuccessWindow_DestroyCursor(void);
extern "C" void SuccessWindow_SetState(void);
extern "C" void SuccessWindow_StartSlide(void);
extern "C" void SuccessWindow_UpdateSlides(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_1A4B8[2] = { 4339, 0 };
u32 lbl_1_data_5AE68[2] = { 0x400001d8, 0x400001dc };
u32 lbl_1_data_5AE70[2] = { 0x400001f8, 0x400001fc };
void *lbl_1_data_5AE78[14] = {
    0, 0, (void *)SuccessShop_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessShop_ForgetChild,
    (void *)SuccessShop_Update, (void *)SuccessShop_Release, (void *)SuccessWindow_SetState,
    (void *)SuccessWindow_CreateCursor, (void *)SuccessShop_DrawCursor, (void *)SuccessWindow_BlinkCursor,
    (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide, (void *)SuccessWindow_UpdateSlides
};
void * gSuccessShop[2];
