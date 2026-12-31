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
extern void *lbl_1_data_5F864[];
extern void *lbl_1_data_5F870[];
extern struct Unk12 lbl_1_data_5F7A0;
extern struct Unk12 lbl_1_data_5F788;
extern void *lbl_1_data_5F87C[];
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
extern void Popup_Open(s32, s32, s32, s32, s32);
extern s32 Popup_Get(void);
extern s32 SavePort_GetResult(void *);
extern s32 SavePort_IsBusy(void *);
extern s32 SuccessResume_Get(void);
extern void Memory_Clear(void *, u32);
extern u32 strlen(const char *);
extern int sprintf(char *, const char *, ...);
extern s32 gSuccessFreePitchers;
extern s32 gSuccessFreeBatters;
extern void SuccessResume_SetQuestion(void *, s32);
extern void *SuccessResume_Open(void *, void *);
extern void fn_80010CB8(void *, s32);
extern void *PadManager_GetMergedPad(void *, s32);
extern void *Engine_GetPad(void);
extern struct Unk12 lbl_1_data_5F834;
extern struct Unk12 lbl_1_data_5F81C;
extern struct Unk12 lbl_1_data_5F810;
extern void BlinkPicture_Hide(void *);
extern void *BlinkPicture_New(void *, void *, s32, s32, s32, s32, s32, f32, f32);
extern struct Unk12 lbl_1_data_5F7D0;
extern struct Unk12 lbl_1_data_5F7C4;
extern struct Unk12 lbl_1_data_5F7B8;
extern struct Unk12 lbl_1_data_5F7AC;
struct Unk12;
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

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_5B120[];
extern u32 lbl_1_data_5B154[];
extern f32 lbl_1_rodata_1A4E8;
extern s16 SuccessWindow_FadeShade(s32, void *, s32, s16, f32);

extern u32 lbl_1_data_5B178[];

extern s16 lbl_1_data_5B268[];
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

extern "C" void SuccessShop_DrawMoneyDigit(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s8 SuccessShop_ReadAnswer(void *);
extern "C" void SuccessShop_BlinkAnswerMark(u8 *);
#pragma cplusplus on

extern "C" int Input_IsAcceptPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsRightPressed(int);
extern "C" int Input_IsLeftPressed(int);
extern "C" void Sound_Post(int);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *SuccessEndMenu_Get(void);
extern "C" void SuccessShop_StockGear(void *);
extern "C" void SuccessShop_StockItems(Obj221F54 *);
extern "C" void SuccessShop_Reset(Obj221F54 *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern u8 lbl_1_rodata_1ABB4[];
extern "C" void SuccessShop_AddGearToStock(void *arg0, s32 idx);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void SuccessShop_ClearBought(void *);
#pragma dont_inline on
#pragma optimize_for_size on

#pragma dont_inline on
#pragma optimize_for_size on

#pragma dont_inline on
#pragma optimize_for_size off

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma function_align 4

extern s32 SuccessShop_CanTrade(Obj221F54 *arg0, s32 arg1);

#pragma use_lmw_stmw on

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

#pragma peephole off

#pragma peephole reset

extern s32 SuccessItem_FindFreeSlot(void *, s32);
extern s32 SuccessItem_CountBag(void *);
extern s32 SuccessShop_GetBuyPrice(void *, s32);

extern s32 SuccessItem_GetPrice(void *, s32, s32);

extern s32 SuccessItem_GetResalePrice(void *, s32);

extern void Picture_Destroy(void *, int);

#pragma cplusplus on
extern "C" s32 Screen_DetachNode(...);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SuccessStart_ShowMark(u8 *arg0);
extern "C" u8 *fn_1_2239F0(u8 *arg0);
/* Builds the start screen; shows it complete when coming back to it. */
extern "C" void SuccessStart_Build(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; u8 g[0x208]; s32 xEB0;
    } S;
    S *p = (S *)arg0;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    Screen_AttachNode(&p->x40, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    p->x38 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(p->x38, 0xBDB, 0x4000009C);
    Picture_Load(&p->x40, 0xBDB, SurfBuilder_Build(p->x38, 1));
    Screen_AttachNode(&p->x150, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    p->x140 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x40040550);
    Picture_Load(&p->x150, 0xBDB, SurfBuilder_Build(p->x140, 1));
    ((V *)&p->x150)->v10(0);
    Screen_AttachNode(&p->x260, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    p->x250 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(p->x250, 0xBDB, 0x40080C24);
    SurfBuilder_AddFromFile(p->x250, 0xBDB, 0x40080C90);
    SurfBuilder_AddFromFile(p->x250, 0xBDB, 0x40080CFC);
    SurfBuilder_AddFromFile(p->x250, 0xBDB, 0x40080D68);
    Picture_Load(&p->x260, 0xBDB, SurfBuilder_Build(p->x250, 1));
    Node_SetAlpha(&p->x260, 0.0f);
    ((V *)&p->x260)->v10(0);
    Screen_AttachNode(&p->x370, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    p->x360 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(p->x360, 0xBDB, 0x40040694);
    SurfBuilder_AddGroup(p->x360, 0xBDB, 0x40040880);
    Picture_Load(&p->x370, 0xBDB, SurfBuilder_Build(p->x360, 1));
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&p->x480[i], (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
        p->x470[i] = SurfBuilder_Create(0x40);
    }
    SurfBuilder_AddGroup(p->x470[0], 0xBDB, 0x400C11CC);
    SurfBuilder_AddGroup(p->x470[1], 0xBDB, 0x400C1284);
    SurfBuilder_AddGroup(p->x470[2], 0xBDB, 0x400C12F0);
    SurfBuilder_AddGroup(p->x470[2], 0xBDB, 0x400D2204);
    for (i = 0; i < 3; i++) {
        Picture_Load(&p->x480[i], 0xBDB, SurfBuilder_Build(p->x470[i], 1));
        ((V *)&p->x480[i])->v10(0);
    }
    Screen_AttachNode(&p->x790, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    p->x780 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(p->x780, 0xBDB, 0x400D1AC4);
    Picture_Load(&p->x790, 0xBDB, SurfBuilder_Build(p->x780, 1));
    ((V *)&p->x790)->v10(0);
    for (j = 0; j < 4; j++) {
        Screen_AttachNode(&p->x8A0[j], (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
        p->x890[j] = SurfBuilder_Create(0x40);
    }
    SurfBuilder_AddGroup(p->x890[0], 0xBDB, 0x400D1C64);
    SurfBuilder_AddGroup(p->x890[1], 0xBDB, 0x400D1BAC);
    SurfBuilder_AddGroup(p->x890[2], 0xBDB, 0x400D1DD4);
    SurfBuilder_AddGroup(p->x890[3], 0xBDB, 0x400D1D1C);
    for (k = 0; k < 4; k++) {
        Picture_Load(&p->x8A0[k], 0xBDB, SurfBuilder_Build(p->x890[k], 1));
        ((V *)&p->x8A0[k])->v10(0);
    }
    p->xCA0 = BlinkPicture_New(p, *(u8 **)(gMatch + 0x1A0AC) + 0x380, 0xBDB, 0x400D1E8C, 0x400D1F44, 8, 0, 0.0f, 0.0f);
    BlinkPicture_Hide(p->xCA0);
    Pane_SetRoot(fn_1_2239F0((u8 *)p->xCA0), 1);
    p->xCA4 = BlinkPicture_New(p, *(u8 **)(gMatch + 0x1A0AC) + 0x380, 0xBDB, 0x400D1FFC, 0x400D20B4, 8, 0, 0.0f, 0.0f);
    BlinkPicture_Hide(p->xCA4);
    Pane_SetRoot(fn_1_2239F0((u8 *)p->xCA4), 1);
    if (p->xEB0 != 0) {
        struct Unk12 s;
        ((V *)&p->x260)->v10(1);
        Node_SetAlpha(&p->x260, 1.0f);
        for (l = 0; l < 3; l++) {
            ((V *)&p->x480[l])->v10(1);
        }
        Node_SetAlpha(&p->x480[0], 0.2f);
        Node_SetAlpha(&p->x480[1], 0.5f);
        Node_SetAlpha(&p->x480[2], 0.7f);
        ((V *)&p->x790)->v10(1);
        ((V *)&p->x8A0[1])->v10(1);
        ((V *)&p->x8A0[2])->v10(1);
        SuccessStart_ShowMark((u8 *)p->xCA0);
        s = lbl_1_data_5F7AC;
        SuccessStart_SetStep((u8 *)p, &s);
    } else {
        struct Unk12 s;
        Sound_Post(0x3C31);
        s = lbl_1_data_5F7B8;
        SuccessStart_SetStep((u8 *)p, &s);
    }
}
#pragma cplusplus reset


#pragma dont_inline on

u8 *fn_1_2239F0(u8 *arg0) {
    return arg0 + 0x130;
}

/* Shows the moving mark beside an option. */
void SuccessStart_ShowMark(u8 *arg0) {
    arg0[0x244] = 1;
}
extern u8 lbl_1_data_5F6F0[];
extern u8 lbl_1_data_5F700[];
extern void SuccessStart_LoadFiles();
extern void SuccessStart_StepWaitFiles(u8 *);
void SuccessStart_Build(u8 *);
void SuccessStart_StepDrawFreePlaces(u8 *);
void SuccessStart_StepIntro(u8 *);
/* the movie of the title: name, extension, device and how to read it */
static char sMovieName[] = "pawameja3";
static char *sMovie = sMovieName;
static char sMovieExt[] = ".dat";
static char *sExt[2] = { sMovieExt, 0 };
static char sDevice[] = "pm3usma";
static char *sDev = sDevice;
static s32 sCard[9] = { 0xD0400, 0xD0000, 0xD0000, 0xD4000, 0x8051001, 4, 0, 0, 0 };
static s32 sTitleFiles[2] = { 0xBDB, 0 };
static u32 sDigits5F738[10] = {
    0x400D2240, 0x400D2288, 0x400D22D0, 0x400D2318, 0x400D2360, 0x400D23A8,
    0x400D23F0, 0x400D2438, 0x400D2480, 0x400D24C8,
};
static u32 sDigits5F760[10] = {
    0x400D2558, 0x400D25A0, 0x400D25E8, 0x400D2630, 0x400D2678, 0x400D26C0,
    0x400D2708, 0x400D2750, 0x400D2798, 0x400D27E0,
};
static u32 sStates5F788[21] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_LoadFiles, 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepWaitFiles,
    0x0, 0xFFFFFFFF, (u32)SuccessStart_Build, 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces,
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepIntro, 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces,
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces,
};
#pragma cplusplus on
/* Brings in the title piece by piece; a button skips it. */
extern "C" void SuccessStart_StepIntro(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; u8 g[0x208]; s32 xEB0, xEB4; s32 xEB8, xEBC;
    } S;
    S *p = (S *)arg0;
    s32 i;
    if (Input_IsAcceptPressed(0) != 0) {
        p->xEB8 = 7;
    }
    switch (p->xEB8) {
    case 0:
        if (p->xEBC >= 10) {
            ((V *)&p->x150)->v10(1);
            p->xEB8++;
        }
        break;
    case 1:
        if (p->xEBC >= 20) {
            SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x40040550);
            SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x400405BC);
            Picture_Load(&p->x150, 0xBDB, SurfBuilder_Build(p->x140, 1));
            p->xEB8++;
        }
        break;
    case 2:
        if (p->xEBC >= 30) {
            SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x40040550);
            SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x400405BC);
            SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x40040628);
            Picture_Load(&p->x150, 0xBDB, SurfBuilder_Build(p->x140, 1));
            p->xEB8++;
        }
        break;
    case 3:
        if (p->xEBC >= 40) {
            SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x40040550);
            SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x400405BC);
            SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x40040628);
            SurfBuilder_AddFromFile(p->x140, 0xBDB, 0x40040700);
            Picture_Load(&p->x150, 0xBDB, SurfBuilder_Build(p->x140, 1));
            p->xEB8++;
        }
        break;
    case 4:
        if (p->xEBC >= 60) {
            ((V *)&p->x260)->v10(1);
            p->xEB8++;
        }
        break;
    case 5:
        if (p->xEBC >= 0x46) {
            Node_SetAlpha(&p->x260, 1.0f);
            p->xEB8++;
        } else {
            Node_SetAlpha(&p->x260, 0.1f * (f32)(p->xEBC - 0x3C));
        }
        break;
    case 6:
        if (p->xEBC >= 0x64) {
            struct Unk12 s;
            for (i = 0; i < 3; i++) {
                ((V *)&p->x480[i])->v10(1);
            }
            Node_SetAlpha(&p->x480[0], 0.2f);
            Node_SetAlpha(&p->x480[1], 0.5f);
            Node_SetAlpha(&p->x480[2], 0.7f);
            ((V *)&p->x790)->v10(1);
            ((V *)&p->x8A0[1])->v10(1);
            ((V *)&p->x8A0[2])->v10(1);
            SuccessStart_ShowMark((u8 *)p->xCA0);
            s = lbl_1_data_5F7C4;
            SuccessStart_SetStep((u8 *)p, &s);
        }
        break;
    case 7: {
            struct Unk12 s;
            ((V *)&p->x260)->v10(1);
            Node_SetAlpha(&p->x260, 1.0f);
            for (i = 0; i < 3; i++) {
                ((V *)&p->x480[i])->v10(1);
            }
            Node_SetAlpha(&p->x480[0], 0.2f);
            Node_SetAlpha(&p->x480[1], 0.5f);
            Node_SetAlpha(&p->x480[2], 0.7f);
            ((V *)&p->x790)->v10(1);
            ((V *)&p->x8A0[1])->v10(1);
            ((V *)&p->x8A0[2])->v10(1);
            SuccessStart_ShowMark((u8 *)p->xCA0);
            s = lbl_1_data_5F7D0;
            SuccessStart_SetStep((u8 *)p, &s);
        }
        break;
    }
    p->xEBC++;
}
#pragma cplusplus reset
void SuccessStart_StepMenu(u8 *);
static u32 sState5F7FC[3] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepMenu,
};
static char sFormat5F808[4] = "%d";
static char sFormat5F80C[4] = "%d";
#pragma cplusplus on
/* Draws how many batters and pitchers can still be created. */
extern "C" void SuccessStart_StepDrawFreePlaces(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; s32 xCA8, xCAC; P xCB0, xDB0; s32 xEB0, xEB4; s32 xEB8, xEBC; s32 xEC0; void *xEC4;
    } S;
    S *p = (S *)arg0;
    char buf[5];
    struct Unk12 s;
    Sound_Post(0x3C31);
    if (p->xCA8 != 0) {
        V *o = (V *)p->xCA8;
        if (o != 0) {
            o->v08(1);
        }
        p->xCA8 = 0;
    }
    p->xCA8 = SurfBuilder_Create(0x40);
    Memory_Clear(buf, 5);
    sprintf(buf, sFormat5F808, gSuccessFreeBatters);
    switch (strlen(buf)) {
    case 3: {
        s16 *pos;
        pos = Layout_GetPlace(0xBDB, 0x400D1470);
        SurfBuilder_AddFromFileAt(p->xCA8, 0xBDB, sDigits5F760[buf[0] - '0'], pos[0] - 6, pos[1]);
        pos = Layout_GetPlace(0xBDB, 0x400D1474);
        SurfBuilder_AddFromFileAt(p->xCA8, 0xBDB, sDigits5F760[buf[1] - '0'], pos[0] - 6, pos[1]);
        pos = Layout_GetPlace(0xBDB, 0x400D1478);
        SurfBuilder_AddFromFileAt(p->xCA8, 0xBDB, sDigits5F760[buf[2] - '0'], pos[0] - 6, pos[1]);
        break;
    }
    case 2: {
        s16 *pos;
        pos = Layout_GetPlace(0xBDB, 0x400D1474);
        SurfBuilder_AddFromFileAt(p->xCA8, 0xBDB, sDigits5F760[buf[0] - '0'], pos[0] - 6, pos[1]);
        pos = Layout_GetPlace(0xBDB, 0x400D1478);
        SurfBuilder_AddFromFileAt(p->xCA8, 0xBDB, sDigits5F760[buf[1] - '0'], pos[0] - 6, pos[1]);
        break;
    }
    case 1: {
        s16 *pos;
        pos = Layout_GetPlace(0xBDB, 0x400D1478);
        SurfBuilder_AddFromFileAt(p->xCA8, 0xBDB, sDigits5F760[buf[0] - '0'], pos[0] - 6, pos[1]);
        break;
    }
    }
    Screen_AttachNode(&p->xCB0, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    Picture_Load(&p->xCB0, 0xBDB, SurfBuilder_Build(p->xCA8, 1));
    if (p->xCAC != 0) {
        V *o = (V *)p->xCAC;
        if (o != 0) {
            o->v08(1);
        }
        p->xCAC = 0;
    }
    p->xCAC = SurfBuilder_Create(0x40);
    Memory_Clear(buf, 5);
    sprintf(buf, sFormat5F80C, gSuccessFreePitchers);
    switch (strlen(buf)) {
    case 2: {
        s16 *pos;
        pos = Layout_GetPlace(0xBDB, 0x400D147C);
        SurfBuilder_AddFromFileAt(p->xCAC, 0xBDB, sDigits5F738[buf[0] - '0'], pos[0], pos[1]);
        pos = Layout_GetPlace(0xBDB, 0x400D1480);
        SurfBuilder_AddFromFileAt(p->xCAC, 0xBDB, sDigits5F738[buf[1] - '0'], pos[0], pos[1]);
        break;
    }
    case 1: {
        s16 *pos;
        pos = Layout_GetPlace(0xBDB, 0x400D1480);
        SurfBuilder_AddFromFileAt(p->xCAC, 0xBDB, sDigits5F738[buf[0] - '0'], pos[0], pos[1]);
        break;
    }
    }
    Screen_AttachNode(&p->xDB0, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    Picture_Load(&p->xDB0, 0xBDB, SurfBuilder_Build(p->xCAC, 1));
    p->xEBC = 0;
    s = *(struct Unk12 *)sState5F7FC;
    SuccessStart_SetStep(arg0, &s);
}
#pragma cplusplus reset
#pragma cplusplus on
/* Reads the choice: play the story, type a player's password, or leave. */
extern "C" void SuccessStart_StepMenu(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; s32 xCA8, xCAC; P xCB0, xDB0; s32 xEB0, xEB4; s32 xEB8, xEBC; s32 xEC0; void *xEC4;
    } S;
    S *p = (S *)arg0;
    s32 n;
    if (SuccessResume_Get() != 0) {
        return;
    }
    if (Input_IsUpPressed(0) != 0) {
        if (p->xEC0 == 1) {
            p->xEC0 = 0;
            ((V *)&p->x8A0[1])->v10(1);
            ((V *)&p->x8A0[3])->v10(0);
            ((V *)&p->x8A0[2])->v10(1);
            ((V *)&p->x8A0[0])->v10(0);
            SuccessStart_ShowMark((u8 *)p->xCA0);
            BlinkPicture_Hide(p->xCA4);
            Sound_Post(0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (p->xEC0 == 0) {
            p->xEC0 = 1;
            ((V *)&p->x8A0[3])->v10(1);
            ((V *)&p->x8A0[1])->v10(0);
            ((V *)&p->x8A0[0])->v10(1);
            ((V *)&p->x8A0[2])->v10(0);
            SuccessStart_ShowMark((u8 *)p->xCA4);
            BlinkPicture_Hide(p->xCA0);
            Sound_Post(0x1000);
        }
    }
    if (Input_IsAcceptPressed(0) != 0) {
        switch (p->xEC0) {
        case 0:
            if (gSuccessFreeBatters > 0 && gSuccessFreePitchers > 0) {
                struct Unk12 s;
                Sound_Post(0x1001);
                SuccessSavePort_StartQuietRead(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8), 8, *(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), 0x2D68);
                s = lbl_1_data_5F810;
                SuccessStart_SetStep((u8 *)p, &s);
            } else {
                struct Unk12 s;
                Sound_Post(0x1003);
                if (gSuccessFreeBatters == 0) {
                    Popup_Open(Popup_Get(), 0x5C, 0, 0, 1);
                } else {
                    Popup_Open(Popup_Get(), 0x5D, 0, 0, 1);
                }
                s = lbl_1_data_5F81C;
                SuccessStart_SetStep((u8 *)p, &s);
            }
            return;
        case 1:
            gSuccessPhase = 0xB;
            break;
        }
        Sound_Post(0x1001);
        fn_800224D4(p, 1);
        return;
    }
    if (Input_IsCancelPressed(0) != 0) {
        gSuccessPhase = 3;
        Sound_Post(0x1002);
        fn_800224D4(p, 1);
        return;
    }
    p->xEBC++;
    if (p->xEBC >= 0xB4) {
        n = p->xEBC - 0xB4;
        if (n < 5) {
            Pane_SetPosXY(&p->x790, 0.0f, (f32)(n * 2));
        } else if (n < 0xF) {
            Pane_SetPosXY(&p->x790, 0.0f, (f32)((n - 5) * 2 - 10));
        } else if (n < 0x14) {
            Pane_SetPosXY(&p->x790, 0.0f, (f32)(10 - (n - 0xF) * 2));
        } else {
            p->xEBC = 0;
            Pane_SetPosXY(&p->x790, 0.0f, 0.0f);
        }
    } else {
        Pane_SetPosXY(&p->x790, 0.0f, 0.0f);
    }
}
#pragma cplusplus reset




/* Waits for the notice that there is no room to be closed. */
void SuccessStart_StepWaitNotice(u8 *arg0) {
    extern struct Unk12 lbl_1_data_5F828;
    extern u8 *gMatch;
    s32 fn_1_B8908(void);
    s32 SavePort_IsBusy(void *);
    s32 Popup_Get(void);
    struct Unk12 s;
    Popup_Get();
    if (fn_1_B8908() == 0 && SavePort_IsBusy(*(void **)(*(u8 **)(gMatch + 0x20000 - 0x5F54) + 0x9F8)) == 0) {
        s = lbl_1_data_5F828;
        SuccessStart_SetStep(arg0, &s);
    }
}
#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
/* Looks for a story in progress: asks what to do with it, or starts a new one. */
extern "C" void SuccessStart_StepCheckSave(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30(s32, s32, s32, s32) = 0; virtual s32 v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40(void *) = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; s32 xCA8, xCAC; P xCB0, xDB0; s32 xEB0, xEB4; s32 xEB8, xEBC; s32 xEC0; void *xEC4;
    } S;
    S *p = (S *)arg0;
    if (SavePort_IsBusy(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8)) == 0) {
        if (SavePort_GetResult(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8)) == 1) {
            memcpy(lbl_1_bss_E7B0, *(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), 0x10);
            memcpy(lbl_1_bss_BA58, *(u8 **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160) + 0x10, 0x2D58);
            if (lbl_1_bss_E7B0[7] != 0) {
                fn_80010CB8(PadManager_GetMergedPad(Engine_GetPad(), 0), 1);
            } else {
                ((V *)PadManager_GetMergedPad(Engine_GetPad(), 0))->v5C(0);
            }
            if (SuccessMate_IsUsed(lbl_1_bss_BA58) == 0) {
                Memory_Clear(lbl_1_bss_BA58, 0x2D58);
                gSuccessPhase = 9;
                fn_800224D4(p, 1);
            } else {
                struct Unk12 s;
                BlinkPicture_Hide(p->xCA0);
                BlinkPicture_Hide(p->xCA4);
                p->xEC4 = SuccessResume_Open(p, *(u8 **)(gMatch + 0x1A0AC) + 0x380);
                SuccessResume_SetQuestion(p->xEC4, 2);
                s = lbl_1_data_5F834;
                SuccessStart_SetStep((u8 *)p, &s);
            }
        } else {
            Memory_Clear(lbl_1_bss_BA58, 0x2D58);
            gSuccessPhase = 9;
            fn_800224D4(p, 1);
        }
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 SuccessResume_Get(void);
extern "C" s32 SuccessResume_GetAnswer(void);
extern "C" void BlinkPicture_Show(void *);
extern "C" {
void SuccessStart_StepDrawFreePlaces(u8 *);
void SuccessStart_StepWaitNotice(u8 *arg0);
void SuccessStart_StepCheckSave(u8 *);
void SuccessStart_StepAnswerResume(u8 *arg0);
void SuccessStart_StepResume(void *arg0);
void SuccessStart_StepEraseSave(u8 *arg0);
}
static u32 sStates5F810[12] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepCheckSave, 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepWaitNotice,
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces, 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepAnswerResume,
};
static u32 sState5F840[3] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepResume,
};
static u32 sState5F84C[3] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepEraseSave,
};
static u32 sState5F858[3] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces,
};
/* Takes the answer: go on with the story, start over, or go back. */
extern "C" void SuccessStart_StepAnswerResume(u8 *arg0) {
    if (SuccessResume_Get() == 0) {
        s32 r = SuccessResume_GetAnswer();
        if (r == 0) {
            struct Unk12 s = *(struct Unk12 *)sState5F840;
            SuccessStart_SetStep(arg0, &s);
        } else if (r == 1) {
            struct Unk12 s = *(struct Unk12 *)sState5F84C;
            SuccessStart_SetStep(arg0, &s);
        } else {
            struct Unk12 s;
            BlinkPicture_Show(*(void **)(arg0 + 0xCA0));
            s = *(struct Unk12 *)sState5F858;
            SuccessStart_SetStep(arg0, &s);
        }
    }
}
#pragma cplusplus reset
extern void fn_800224D4(void *, int);
/* Goes on with the saved story. */
void SuccessStart_StepResume(void *arg0) {
    gSuccessPhase = 4;
    fn_800224D4(arg0, 1);
}

/* Erases the saved story to start a new one. */
void SuccessStart_StepEraseSave(u8 *arg0) {
    extern void Memory_Clear(void *, u32);
    extern void SuccessSavePort_StartWrite(void *, s32, void *, s32);
    struct Unk12 params;

    Memory_Clear(lbl_1_bss_BA58, 0x2D58);
    memcpy(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), lbl_1_bss_E7B0, 0x10);
    memcpy(*(u8 **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160) + 0x10, lbl_1_bss_BA58, 0x2D58);
    SuccessSavePort_StartWrite(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8), 8,
               *(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), 0x2D68);
    params = (*(struct Unk12 *)lbl_1_data_5F864);
    SuccessStart_SetStep(arg0, &params);
}

extern s32 SavePort_IsBusy(void *);
extern s32 SavePort_GetResult(void *);
extern void Memory_Clear(void *, u32);
/* Waits for the save to be written and starts a new story. */
void SuccessStart_StepWaitErase(u8 *arg0) {
    extern void BlinkPicture_Show(void *);
    struct Unk12 params;

    if (SavePort_IsBusy(*(void **)(*(u8 **)(gMatch + 0x20000 - 0x5F54) + 0x9F8)) == 0) {
        if (SavePort_GetResult(*(void **)(*(u8 **)(gMatch + 0x20000 - 0x5F54) + 0x9F8)) == 1) {
            Memory_Clear(lbl_1_bss_BA58, 0x2D58);
            gSuccessPhase = 9;
            fn_800224D4(arg0, 1);
        } else {
            BlinkPicture_Show(*(void **)(arg0 + 0xCA0));
            params = (*(struct Unk12 *)lbl_1_data_5F870);
            SuccessStart_SetStep(arg0, &params);
        }
    }
}

#pragma cplusplus on
/* Runs the current step of the start screen. */
extern "C" void SuccessStart_Update(Obj224B80 *self) {
    (self->*self->mEC8)();
}
#pragma cplusplus reset

#pragma function_align reset
#pragma use_lmw_stmw reset


extern void SuccessStart_Destroy(void);
extern void SuccessStart_ForgetChild(void);
extern void SuccessStart_Release(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_5F864[3] = { 0, (void *)0xffffffff, (void *)SuccessStart_StepWaitErase };
void *lbl_1_data_5F870[3] = { 0, (void *)0xffffffff, (void *)SuccessStart_StepDrawFreePlaces };
void *lbl_1_data_5F87C[7] = {
    0, 0, (void *)SuccessStart_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessStart_ForgetChild,
    (void *)SuccessStart_Update, (void *)SuccessStart_Release
};
