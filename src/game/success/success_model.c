/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void * SuccessModel_Open(void *, s32, s32, void *);
extern void * SuccessLooksEditor_Open(void *);
extern void *SuccessDataMenu_Open(void *, void *);
extern void SuccessModel_ReadLooks(u8 *);
extern void SuccessModel_RunLoading(void *);
extern void SuccessModel_Build(u8 *);
extern void SuccessModel_WaitReady(u8 *);
extern void SuccessModel_Refresh(u8 *);
extern void fn_1_1D32A0(void);
extern void SuccessModel_LoadFiles(u8 *);
extern void SuccessModel_WaitFiles(u8 *);
extern void SuccessModel_EndLoading();
extern void SuccessEndMenu_ShowName(void *);
#pragma dont_reuse_strings on
typedef struct { s32 delta; s32 vt; void (*fn)(void *); } MethodConst;
typedef struct { MethodConst f; char *name; } StateRow;
static MethodConst sStateA0 = { 0, -1, (void (*)(void *))SuccessModel_ReadLooks };
static MethodConst sStateA1 = { 0, -1, (void (*)(void *))SuccessModel_RunLoading };
static MethodConst sStateA2 = { 0, -1, (void (*)(void *))SuccessModel_Build };
static MethodConst sStateA3 = { 0, -1, (void (*)(void *))SuccessModel_WaitReady };
static MethodConst sStateA4 = { 0, -1, (void (*)(void *))SuccessModel_Refresh };
static MethodConst sStateA5 = { 0, -1, (void (*)(void *))fn_1_1D32A0 };
extern StateRow lbl_1_data_48BA0[6];
static StateRow sTableA[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static MethodConst sStateA2_0 = { 0, -1, (void (*)(void *))SuccessModel_ReadLooks };
static MethodConst sStateA2_1 = { 0, -1, (void (*)(void *))SuccessModel_RunLoading };
static MethodConst sStateA2_2 = { 0, -1, (void (*)(void *))SuccessModel_Build };
static MethodConst sStateA2_3 = { 0, -1, (void (*)(void *))SuccessModel_WaitReady };
static MethodConst sStateA2_4 = { 0, -1, (void (*)(void *))SuccessModel_Refresh };
static MethodConst sStateA2_5 = { 0, -1, (void (*)(void *))fn_1_1D32A0 };
static StateRow sTableB[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static MethodConst sStateB0 = { 0, -1, (void (*)(void *))SuccessModel_LoadFiles };
static MethodConst sStateB1 = { 0, -1, (void (*)(void *))SuccessModel_WaitFiles };
static MethodConst sStateB2 = { 0, -1, (void (*)(void *))SuccessModel_EndLoading };
#pragma dont_reuse_strings reset
void *SuccessTalk_Get(void);
void SuccessWipe_Place(u8 *arg0);
extern void SuccessMain_PickOutings(void *);
extern s32 SuccessCharMake_ListFormGroups(u8 *arg0);
extern s16 lbl_1_bss_93F0;
extern s16 lbl_1_bss_93EE;
extern int SuccessCharMake_DrawOptions();
extern void SuccessMap_Scroll(u8 *arg0, s32 arg1);
extern void SuccessMap_Place(u8 *arg0, s32 arg1);
extern u32 SuccessAbilityList_SetFocus(void *, s32);
#pragma cplusplus on
struct VObj1C0FEC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};
#pragma cplusplus reset
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern const f32 lbl_1_rodata_17840;
extern void SuccessMain_UpdateFigure(void *);
extern void SuccessFaces_Show(void *, s32, s32, s32, s32, s32);
extern void *SuccessPage_CreateButton(void *, void *, void *, u32, s32);
extern void SuccessMain_UpdateWaitingSign(void *);
extern void SuccessCharMake_OpenPage(void *);
extern void SuccessMain_UpdateWeekPicture(void *);
extern void fn_1_1F044C(void *, s32, void *);
extern void SuccessCharMake_ShowPosition(void *, s32);
extern s32 SuccessMain_UpdateIcons(void *);
extern void SuccessMain_UpdateCommandGauge(void *);
extern void SuccessMain_UpdateMiniMap(void *);
extern void *SuccessWindow_CreateText(void *, s32, s32, s32);
extern s32 Player_GetFace();
extern f32 lbl_1_rodata_172C8;
extern void Pane_SetPosXY(void *, f32, f32);
extern void UpdateTask_Create(void *);
extern u8 lbl_1_data_40EF8[];
extern void InningBoard_Build(void *);
typedef struct { char pad[0x6500]; int arr[3]; int idx; } Fn1D2270S;
#pragma cplusplus on
struct VObj1C068C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28();
};
#pragma cplusplus reset
extern const f32 scenes17900[];
extern f32 lbl_1_rodata_17958[];
extern s16 lbl_1_bss_93F6;
extern void Pane_SetScaleXY(void *, f32, f32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SuccessMap_CenterOn(void *, s32, s32);
void SuccessStage_DestroyParts(void *);
extern u8 gSuccessTrainingTable[];
extern s32 SuccessTraining_CalcInjuryRate(s32);
s32 SuccessTraining_CanGetHurt(void);
extern u8 scenes17890[24];
extern void FileList_Load(void *);
extern s32 lbl_1_data_46880[12];
extern s32 lbl_1_data_48150[3][2];
extern s32 lbl_1_data_46830[20];
extern void Picture_Load(void *, s32, s32);
extern u8 lbl_1_data_46390[];
extern u8 lbl_1_data_46250[];
extern void SuccessMain_Init(void *);
typedef struct Flags1C3834 {
    u8 pad0[0x64];
    s32 w64[45];
    u8 b118[15];
    u8 pad127;
    s32 w128;
    s32 w12c;
    s32 w130[7];
    s32 w14c;
    s32 w150;
    s32 w154;
    s32 w158[13];
    u8 pad18c[0x31b - 0x18c];
    u8 unk31b_0 : 2;
    u8 unk31b_2 : 1;
    u8 unk31b_3 : 5;
    u8 b31c;
    u8 b31d;
    s16 h31e;
    s16 h320;
} Flags1C3834;
extern void SuccessWindow_AddTitleBar(void *, void *);
extern u16 gSuccessCommand;
extern s32 SuccessWipe_GetStep(s8 *);
extern const f32 lbl_1_rodata_17844;
extern f64 lbl_1_rodata_17848;
struct Flags31B_80 { u8 f : 1; u8 rest : 7; };
struct Flags31B_20 { u8 a : 2; u8 f : 1; u8 b : 5; };
struct Flags31B { u8 a : 2; u8 m : 4; u8 d : 1; u8 e : 1; };
extern u8 lbl_1_bss_BA58[];
extern void SuccessEvent_MarkPlaces(void);
extern void SuccessMain_RefreshCommandGauge(void *, s32);
extern void Picture_SetClipSides(void *, s32, s32, s32, s32);
s32 SuccessStage_GetCommandLayer(void *);
void *SuccessStage_Get(void);
void SlideList_SetPlace(int *, int);
extern void *lbl_1_data_48D20[];
extern void SuccessWindow_Create(void *, void *);
extern void SuccessEndMenu_Init(void *);
extern void Task_Kill(s32);
extern void Memory_Delete(void *);
extern void UpdateTask_Destroy(void *, int);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void Picture_SetAlpha(void *, s32);
extern u8 lbl_1_data_48110[];
extern u8 lbl_1_data_4809C[];
extern u8 lbl_1_data_4B3F0[];
extern u8 lbl_1_data_4B2F8[];
extern void Picture_SetPaletteOffset(void *, s32);
int SuccessFaces_GetSkinPalette(void *);
extern void *gSuccessSettings[];
extern void *SuccessSettings_Create(void *, void *);
void SuccessEndMenu_DrawAge(u8 *);
void SuccessEndMenu_DrawMajorYears(u8 *);
typedef struct VtObjA { struct { void *a; void *b; void *c; void *d; void (*vf10)(void *, s32); } *vt; } VtObjA;
#pragma cplusplus on
struct V1CE0EC { virtual ~V1CE0EC(); };
struct O1CE0EC { u8 pad[0x20C]; V1CE0EC *p20C; V1CE0EC *p210; };
#pragma cplusplus reset
#pragma cplusplus on
struct V1BF694 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V1B2C8C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct V1D3C0C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int); };
#pragma cplusplus reset
extern u8 lbl_1_data_454D8[];
extern void *Slide_Create(void *);
extern u8 lbl_1_data_4550C[12];
extern void *SlideList_CreateEndNode(void *);
void *SlideList_Create(void *);
#pragma cplusplus on
struct V1B975C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
#pragma cplusplus reset
extern void Math_ClearVec4(void *);
#pragma cplusplus on
struct VObj1B12D4 {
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
    virtual void vfB8(int); virtual void vfBC();
    virtual void vfC0(void *, int);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
    virtual s32 vfF4(); virtual s32 vfF8();
};
#pragma cplusplus reset
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveRight(void *);
extern s32 ListCursor_GetIndex(void *);
#pragma cplusplus on
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void *Screen_CreatePanel(s32, s32);
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
extern "C" void MatchResult_ShowScore(u8 *);
extern "C" const f32 lbl_1_rodata_14608;
extern "C" const f32 lbl_1_rodata_1460C;
struct V1B1344Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern u16 lbl_1_rodata_14CEE;
extern const u16 lbl_1_rodata_14CF0;
extern const u16 lbl_1_rodata_14CF2;
extern const u16 lbl_1_rodata_14CF4;
extern int Text_GetLength(u8 *, u16 *);
extern void Label_PlaceLetters(void *, void *, s32);
extern f32 lbl_1_rodata_14D00[2];
extern u8 lbl_1_data_44FB0[];
extern s32 gTextCount;
extern void Picture_SetLinearFilter(void *, s32);
extern void SuccessWindow_Destroy(void *, int);
struct Flags1BC { u8 pad : 1; u8 b1 : 1; u8 rest : 6; };
struct Flags138 { u8 pad : 2; u8 b2 : 1; u8 rest : 5; };
struct Flags2C2D { u8 pad : 1; u8 b : 2; u8 rest : 5; };
struct Flags58 { u8 a : 8; };
extern s32 gSuccessPhase;
extern s32 gSuccessCharMake[2];
extern void *lbl_1_data_458D0;
extern void *SuccessCharMake_Create(void *, void *);
#pragma cplusplus on
struct B96Node { virtual void vf08(int); };
#pragma cplusplus reset
void SlideList_Clear(void *);
typedef struct E14D28 { s32 w[12]; } E14D28;
typedef struct VObj1BA8B4 { struct { void *a; void *b; void *c; void *d; void (*vf10)(void *); } *vt; } VObj1BA8B4;
extern E14D28 lbl_1_rodata_14D28[];
#pragma cplusplus on
struct CObj1BA8B4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
#pragma cplusplus reset
#pragma cplusplus on
struct VObj1CD934 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct VObj1CCB34 { virtual ~VObj1CCB34(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern u8 *gGameState;
#pragma cplusplus on
struct V1BB438 { virtual void vf08(); virtual void vf0C(); virtual void vf10(f32, u32, f32); virtual void vf14(); virtual void vf18(void *x = 0); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
#pragma cplusplus reset
#pragma cplusplus on
struct E1BB438 { void *a; u8 pad4; u8 flag; u8 pad6[2]; };
struct O1BB438 { u8 pad0[4]; E1BB438 e[6]; u8 pad34[12]; V1BB438 sub; };
#pragma cplusplus reset
extern const f32 lbl_1_rodata_14DD0[2];
extern u32 __cvt_fp2unsigned(f32);
s32 SuccessSettings_Slide(u8 *arg0);
extern void Engine_GetPad(void);
extern s32 PadManager_IsMotorEnabled(void);
extern void SuccessSettings_PlaceCursor(void *);
typedef struct B4054Obj B4054Obj;
typedef struct B4054VT { char pad[0x68]; void (*f68)(B4054Obj *); } B4054VT;
struct B4054Obj { B4054VT *vt; char pad[0x34]; int state; };
#pragma cplusplus on
class B4054Cls {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void vf68();
    char pad[0x34];
    int state;
};
#pragma cplusplus reset
extern void fn_800224E4(void *, int);
extern u32 lbl_1_rodata_14CC8[8];
extern u32 FileData_LoadPalette(int, u32);
extern void Node_SetAlpha(void *, f32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Picture_SetData(void *, void *);
extern const f32 lbl_1_rodata_14D08;
extern const f32 lbl_1_rodata_14D0C;
extern s32 Layout_CopyPoint(f32 *, s16 *);
extern void Pane_SetPos(void *, f32 *);
extern u8 lbl_1_bss_E7B0[16];
typedef struct {
    char pad[0x2B40];
    char m2B40[0xF0];
    char m2C30[0xD0];
    char m2D00[0x540];
    char m3240[4];
} fn_1_1B07EC_obj;
void *SuccessSettings_OpenSaveQuestion(void *arg0);
void* SuccessSettings_GetSaveQuestion(void);
int SuccessSettings_WasSaveCancelled(void);
extern void Pane_SetRoot();
extern void TableSlide_SetPart(void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u32 SuccessEndMenu_Slide(void *, int);
extern u8 lbl_1_data_45518[24];
extern void *TextWindow_GetTeamName(void *, u32);
extern void *TextWindow_GetPlayerName(void *, int);
extern void TextWindow_WritePlayerName(void *, void *, int);
extern u16 Life_GetPlayerId(void);
#pragma cplusplus on
struct V1C2EBC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
#pragma cplusplus reset
typedef struct V1C0D20Vt { u8 pad[0x24]; void (*f24)(void *); } V1C0D20Vt;
typedef struct V1C0D20 { V1C0D20Vt *vt; u8 pad[0x38]; u8 f3C; u8 pad2[0xDF]; u8 f11C; u8 pad3; u8 f11E; } V1C0D20;
extern void *Season_GetUserTeam(void);
extern u32 ShopItem_GetPitchingForm(void *);
extern u32 ShopItem_GetBattingForm(void *);
extern void Player_SetPitchingForm(void *, s32);
extern void Player_SetBattingForm(void *, s32);
extern s32 SuccessCharMake_GetFormGroup(s32, s32);
extern u16 lbl_1_data_45728[];
extern int Save_IsUnlocked(int);

extern u8 *gMatch;
extern u8 lbl_1_rodata_14DD8[8];
extern void *Engine_GetFiles(void);
extern void Screen_SetState(void *, int);
extern void FileLoader_RequestList(void *, void *);
extern void FileLoader_ReleaseList(void *, void *);
extern void LooksEditor_Destroy(void *, int);
extern void LooksEditor_Build(void *);
extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *CountPanel_Create(void *, s32);
extern void CountPanel_Build(void *);
extern void Pane_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void Pane_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void ListCursor_Destroy(void *, int);
void *ResultSide_Destroy(void *, s32);
void *ResultSide_Create(void *);
void *ResultNumber_Create(void *);
extern void ResultScreen_Destroy(void *, int);
void* SuccessResume_Get(void);
void* SuccessEndMenu_Get(void);
extern u8 lbl_1_data_45578[224];
extern u8 lbl_1_rodata_172B0[24];
extern u32 SuccessDataMenu_Slide(void*, int);
extern void LooksEditor_Create(void*);
extern void TextWindow_TypeLetters();
extern void* SeasonMessage_GetQueue(void);
extern u8* MessageQueue_GetDetails(void*);
extern void* Text_GetEnglishWord(s32, s32);
extern s32 TextWindow_WriteText(void*, void*, void*);
extern void** IconHolder_Access(void*);
extern void TextWindow_StartPage(void*);
typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
#pragma cplusplus on
struct fn_1_1BE5A8_obj {
    virtual void vf08(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
struct fn_1_1C50C8_child {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
struct fn_1_1C50C8_cls {
    char pad[0x3C];
    fn_1_1C50C8_child *child;
};
struct Del1C4F54 {
    virtual ~Del1C4F54();
};
#pragma cplusplus reset
typedef struct {
    u8 a;
    u16 b;
    u16 c;
    u8 pad[6];
} fn_1_1C50EC_ent;

#pragma cplusplus on
struct MenuStateObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32 arg);
    u8 pad[0x31];
    s8 state;
};
#pragma cplusplus reset

#pragma cplusplus on
struct fn_1_1D379C_child {
    virtual void vf08(s32 arg);
};
struct fn_1_1D379C_cls {
    char pad[0x25C];
    fn_1_1D379C_child *child;
};
struct fn_1_1D379C_obj {
    virtual ~fn_1_1D379C_obj();
};
struct fn_1_1D379C_cls2 {
    char pad[0x25C];
    fn_1_1D379C_obj *child;
};
extern "C" void Screen_DetachNode(void *);
#pragma cplusplus reset

typedef struct { u8 pad[0xC]; void *unkC; u32 unk10; } Data463E0Entry;
extern Data463E0Entry gSuccessCommandTable[32];
extern s32 Success_GetTeamFaceSet(void *);
extern s32 lbl_1_data_46760[52];
extern s32 lbl_1_data_46690[52];
extern void SuccessWindow_ShowText(void *, void *, s32, s32);
extern void *lbl_1_data_48F50[8];
extern void SuccessMain_SetIconGoal(u8 *, s32, s32);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern s32 SuccessMain_GetMarkedCommand(u8 *);

extern u8 lbl_1_data_47248[16];
extern u8 lbl_1_data_47298[48];
extern u8 lbl_1_bss_E850[4];
extern void *gSuccessCongrats[];
extern void SuccessPage_Create(void *, void *, void *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern s32 SuccessItem_IsOwned(void *, int);
extern s32 Rand_Range(s32);
extern void *SuccessCongrats_Create(void *, void *, u8);
extern void SuccessCongrats_SetStep(void *, void *);
extern f32 lbl_1_rodata_14D1C;
extern f32 lbl_1_rodata_14D18;
extern s32 titlePos47140[11];
extern s32 cursorPos470E8[22];
extern void *PictureGroup_FindPicture(void *, s32, s32);
extern void *Button_GetPictures(void *);
extern void StretchFrame_SetPosVector(void *, void *);
extern void StretchFrame_SetInnerSize(void *, f32, f32);
extern void *Math_SetPoint(void *, f32, f32);
extern s32 gSuccessGameOver[2];
extern u8 lbl_1_bss_BA58[232];
extern u8 SuccessEvent_IsFlagSet(s32);
extern u8 lbl_1_data_45658[16];
extern u8 lbl_1_data_456C8[48];
extern f32 lbl_1_rodata_14DF8;
void SuccessGameOver_SetStep(void *arg0, s32 arg1);
void SuccessGameOver_SetPicture(void *arg0, s32 arg1);
void *SuccessGameOver_Create(void *arg0, void *arg1);
#pragma cplusplus on
struct fn_1_1B9E18_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual s32 vf2C();
    char pad[0x1C];
    f32 f20;
    f32 f24;
    s32 f28;
    char pad2[1];
    u8 f2D;
    u8 f2E;
    char pad3[1];
    u8 f30[0x44];
};
struct fn_1_1BB2E8_sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(u32, f32, f32);
    virtual void vf14();
    virtual void vf18(s32);
    virtual s32 vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
};
struct fn_1_1BB2E8_cls {
    char pad[0x40];
    fn_1_1BB2E8_sub sub;
};
#pragma cplusplus reset

void fn_1_14348(void *);
s32 Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, s32);
extern void ResultScreen_Init(void *);
extern void ResultScreen_Release(void *);
extern void *ResultScreen_GetTeamSide(void *, s32);
extern s32 TeamLogo_GetMatchFile(s32, s32);
extern void *Scene_GetManager(void);
extern void Scene_SetFiles(void *, void *, s32);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void Screen_AddTitle(void *, s32, s32);
extern void MenuScreen_Refresh(void *);
struct Rod32_145D8 { s32 w[8]; };
extern struct Rod32_145D8 lbl_1_rodata_145D8;
extern struct Rod32_145D8 lbl_1_rodata_14C88;
extern u8 lbl_1_data_44F68[72];
extern void Memory_DeleteArray(void *);
extern void *TextBase_Destroy(void *, s32);
#pragma cplusplus on
struct VObj1B1FFC {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, s32);
};
#pragma cplusplus reset
extern s32 lbl_1_data_40AC0[10];
#pragma cplusplus on
class Obj1B0E9C {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(s32 arg); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj1B0498 {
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
    virtual s32 vfE8(); virtual s32 vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual s32 vfF8(); virtual s32 vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C();
    char pad[0x2B3C - 4];
    u8 unk2B3C;
};
#pragma cplusplus reset
extern void LineupMenu_Update(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsMinusPressed_7A500(s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_SetState(void *, int);
extern void LineupMenu_Build(void *);
extern void *TableSlide_Destroy(void *, s32);
extern void ResultScreen_Create(void *);
extern void *TableSlide_Create(void *);
extern u8 lbl_1_data_45568[16];
extern void TableSlide_InitPart(void *);
extern void Slide_SetForgetsAtEnd(void *, u8);
extern void TableSlide_SetFixedAcross(u8 *, int, u8);
extern void TableSlide_SetFixedDown(u8 *, int, u8);
extern u8 lbl_1_data_409B0[272];

#pragma cplusplus on
struct Obj1B03AC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4();
};

#pragma cplusplus reset

void MenuScreen_Refresh(void *);

#pragma cplusplus on

#pragma cplusplus reset

void fn_1_17308(void *);
s32 Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern void *MatchResult_Create(void *);
extern void Picture_Create(void *);
extern void TableSlide_SetPart(void *, s32, s32);

extern u8 lbl_1_data_40AE8[256];
extern void ListCursor_Create(void *);
extern u8 *Match_GetHomeTeam(void);
extern u8 *Match_GetAwayTeam(void);
extern void Match_SetMenuSide(s32);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
struct V1B2794 { virtual void vf08(); virtual void vf0C(); virtual void vf10(bool); };
struct V1B3314 { virtual void vf08(); virtual void vf0C(); virtual void vf10(u8); };

#pragma cplusplus on
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" const f32 lbl_1_rodata_145D0[];
struct S3i_1B1700 { s32 a; s32 b; s32 c; };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

typedef struct V1B1700 { s32 a; s32 b; s32 c; } V1B1700;
#pragma cplusplus on
extern "C" void *CursorFrame_New(s32, s32);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void ListCursor_SetIndex(void *, s32);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MatchResult_DrawTeamScore(void *, int, int, int);
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset
extern s32 gRetiredNumbers[];
extern "C" s32 gRetiredNumbers[];

#pragma cplusplus reset

extern u8 lbl_1_data_40E88[64];
#pragma cplusplus on
class VDel1B2154 { public: virtual void vf08(s32); };
#pragma cplusplus reset

extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" void *InningBoard_Create(void *, s32, f32, f32, s32);
extern "C" void NumberText_SetValue(void *, void *, s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset
extern void Pane_SetRoot();
extern void Task_Kill(s32);
extern u8 lbl_1_data_40F58[120];
typedef void (*fn_1_1B3314_func)(void *, u8);

#pragma cplusplus on
struct fn_1_1B4D8C_cls {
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
    virtual void vf38_();
    virtual void vf38(s32 a, s32 b);
    char pad[0x138];
    s32 f13C;
};
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void UpdateTask_OnMessage(void *, void *);

#pragma cplusplus reset

void fn_800224E4(void *, int);
#pragma cplusplus on

#pragma cplusplus reset

extern void Quad_Destroy(void *, int);

#pragma cplusplus on
class V1B4104 { public:
virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
extern void *Quad_Create(void *);
extern void Quad_SetDefaultRenderState(void *);
extern u8 lbl_1_data_40FD0[64];
extern const f32 lbl_1_rodata_14C08;
#pragma cplusplus on

#pragma cplusplus reset
extern s32 Layout_GetWidth();
extern s32 Layout_GetHeight();
extern void Quad_SetRect(void *, f32 *);
extern void Quad_SetCornerColor(void *, s32, f32 *);

#pragma cplusplus reset

extern void DeferredFree_Add(void *);
extern u8 lbl_1_data_44F18[80];
extern u8 lbl_1_data_41010[15620];
extern u8 lbl_1_data_44D14[516];
extern void *FileData_GetAddress(s32, s32);
void *Memory_NewArray(s32);
void BigText_SetSize(void *, s32);
typedef struct { void *a; void *b; } Ent1B4740;
static inline void Clr1B4740(void **pp) {
    *pp = 0;
}

typedef struct { u8 pad0[0x180]; Ent1B4740 ents[2]; } Obj1B4740;

extern void *BigText_Create(void *, s32);
extern void *Label_SetFont(void *, s32);
extern void *TextBase_Create(u8 *);
#pragma cplusplus on
struct V1B68B0 {
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44(s32, s32);
};
struct V1B4550 {
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44(s32, s32);
};
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void BigText_PaintLetters(u8 *, u16 *, s32);
extern "C" const u16 lbl_1_rodata_14CEC;
extern "C" u8 lbl_1_data_790E0[];
extern "C" u8 lbl_1_data_742A0[];

#pragma cplusplus reset

typedef void (*fn_1_1B4D8C_func)(void *, s32, s32);
#pragma cplusplus on

extern "C" void DCStoreRange(void *, u32);
#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off

#pragma pop
extern "C" void Text_LoadCommonColors(u8 *);

#pragma cplusplus on

#pragma cplusplus reset

extern "C" u8 lbl_1_data_44F68[72];
extern "C" void Memory_DeleteArray(void *);

extern "C" s32 FileData_LoadTexture();
#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void *memset(void *, int, unsigned long);
extern void *Picture_ResolveData();

#pragma dont_inline on

#pragma scheduling reset
extern void *IconHolder_Destroy(struct VObjDel44E4D4 **, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Memory_DestroyHolder(void *, int);
extern void SeasonMessage_Build(void *, void *);
extern void TextWindow_Create(void *);
extern u8 lbl_1_data_45400[216];
void IconHolder_Init(int *, int);
void NodeHolder_Init(int *, int);
void IconHolder_Clear(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct fn_1_1B7F64_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
extern "C" void NodeHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
extern "C" void IconHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
extern "C" int NodeHolder_Access(int *);
extern "C" int NodeHolder_Get(int *);
extern "C" VObjDel44E4D4 *ButtonPicture_New(void *);
extern "C" s32 lbl_1_data_44FF8;
extern "C" s32 lbl_1_data_44FFC[2];
#pragma cplusplus reset
#pragma dont_inline on

#pragma peephole off

#pragma cplusplus on

#pragma cplusplus reset

#pragma peephole reset
extern void TextWindow_Update();
extern void TextWindow_End();

#pragma dont_inline reset

#pragma cplusplus on

extern void TextWindow_StartText(void*);

struct fn_1_1B8064_cls {};
typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
typedef struct {
    fn_1_1B8064_pmf pmf;
    u8 ret;
    u8 restore;
    u8 pad[6];
} fn_1_1B8064_entry;
extern "C" fn_1_1B8064_entry lbl_1_data_45004[];
extern "C" fn_1_1B8064_pmf fn_1_1B812C(fn_1_1B8064_entry *arg0);

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern s32 SeasonMessage_DrawIcon(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern s32 TextWindow_SetColor(void *arg0, int arg1);

extern s32 TextWindow_WriteNumber(void*, u32, void*);

extern s32 TextWindow_WriteOrdinal(void*, u32, void*);

extern s32 TextWindow_WriteInnings(void*, u32, void*);

extern s32 TextWindow_WriteMonth(void*, u32, void*);

extern void **SlideList_CreateNodeBase(void **);
extern void *SlideList_InitEntry(u8 *);

extern s32 TextWindow_WriteAverage(void*, s32, s32, u32, void*);

extern s32 TextWindow_WriteEarnedRunAverage(void*, u32, void*);
extern void *TextWindow_GetInjuryName(void *, int);
extern u32 *Player_GetConditionData(int);
int IconHolder_Get(int *);
int NodeHolder_Get(int *);

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *Memory_NewInHeap(s32, s32);
extern void *ScrollBar_Create(void *, f32, void *, void *, void *, void *, void *, void *, void *);
extern void Math_CopyPoint(void *, void *);
extern u8 lbl_1_data_45518[24];
extern void *SlideList_DestroyNodeBase(void*, int);
void *SlideList_CopyEntry(void *, void *);
extern void SlideList_FreeNode(void*);
#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_4550C[12];

#pragma dont_inline on

#pragma dont_inline reset

void SlideList_Clear(void *);
void SlideList_RemoveLast(void *);
void SlideList_GetEnd(void *, void *);
void SlideList_GetFirst(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *SlideList_Destroy(void *, int);
extern "C" void Memory_Delete(void *);

#pragma dont_inline reset
#pragma cplusplus reset

void *Pane_GetPos(void *);
void Math_CopyVec4_F118(void *, void *);
void *SlideList_GetEntry(void *);
void *SlideList_MoveNext(void *);
void *SlideList_InitEntry(u8 *);
void SlideList_Add();
#pragma cplusplus on
struct V1B9804 { virtual void vf08(); virtual void vf0C(); virtual void vf10(f32, f32, void *); };
struct V1B9928 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
struct V1B99C8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
struct V1B99DC { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

typedef struct { s32 w[8]; } __attribute__((aligned(16))) E1B9A98;
void *SlideList_CreateNode(void **, E1B9A98);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern void *Memory_NewInHeap(s32, s32);
extern void *ScrollBar_Create(void *, f32, void *, void *, void *, void *, void *, void *, void *);
extern void Math_CopyPoint(void *, void *);
extern u8 lbl_1_data_45518[24];
#pragma use_lmw_stmw on

extern u8 lbl_1_data_45548[];
#pragma cplusplus on

#pragma cplusplus reset

s32 ScrollBar_Resize(void *, s32);

extern void ButtonIcon_SetFrame(void *, s32);
extern void Player_CreateCopy(void *, void *);

f32 Pane_SetX(void *);

f32 Pane_SetY(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

void *Slide_Destroy(void *, s32);
void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void* Memory_New(u32);
void *SuccessLooksEditor_Create(void *);
extern void* Task_Start(void*, void*, s32);
int fn_1_1310C(void *);

extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);
extern u8 lbl_1_rodata_14DD8[8];

extern void FileLoader_RequestList(void *, void *);
extern void FileLoader_ReleaseList(void *, void *);
extern void LooksEditor_Destroy(void *, int);
extern void LooksEditor_Build(void *);
extern void LooksEditor_Update(void);
extern void Memory_Delete(void *);

extern u8 Player_Copy(void *);
u8 SuccessLooksEditor_LoadPlayer(void *arg0);

extern void *lbl_1_data_458D0;
extern void *SuccessCharMake_Create(void *, void *);

extern u8 lbl_1_data_45658[16];
extern u8 lbl_1_data_456C8[48];
extern f32 lbl_1_rodata_14DF8;
void SuccessGameOver_SetStep(void *arg0, s32 arg1);
void SuccessGameOver_SetPicture(void *arg0, s32 arg1);
void *SuccessGameOver_Create(void *arg0, void *arg1);

extern s32 gSuccessGameOver[2];
extern void Sound_Post(s32);
extern int SuccessGameOver_PlayPictures(void);
extern void SuccessPage_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Node_SetAlphaTree(...);
extern "C" u8 Player_GetSkinColor(void *arg0);
extern u8 lbl_1_data_45668[];
extern "C" s32 SuccessPage_AddPicture(...);
extern "C" s32 SuccessPage_GetLayer(void *arg0);
extern "C" void Fade_StartUncover(void);
extern "C" void Fade_StartTo(f32);
extern "C" void Fade_SetFrames(s32);
extern u8 lbl_1_rodata_14E08[];
extern "C" f32 Fade_GetOpacity(void);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Player_SetBirthDay(...);
extern "C" s32 Player_SetBirthMonth(...);
extern "C" s32 Player_SetBirthYear(...);
extern "C" s32 Player_SetUniformNumber(...);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessCharMake_ListForms(u8 *arg0, s32 arg1);

extern "C" void Player_SetBeard(u8 *, s32);
extern "C" void Player_SetHairColor(u8 *, s32);
extern "C" void Player_SetHairStyle(u8 *, s32);
extern "C" void Player_SetFace(u8 *, s32);
extern "C" void fn_1_779FC(u8 *, s32);
extern "C" void Player_SetAccessory2(u8 *, s32);
extern "C" void Player_SetAccessory1(u8 *, s32);
extern "C" void Player_SetGloveColor(u8 *, s32);
extern "C" void Player_SetBatType(u8 *, s32);
extern "C" void Player_SetRecordTeam(u8 *, s32);
extern "C" void Player_SetMainPosition(u8 *, s32);
extern "C" void Player_SetThrowingHand(u8 *, s32);
extern "C" void Player_SetBattingSide(u8 *, s32);
extern "C" void Player_SetSkinColor(u8 *, s32);
extern "C" void Player_SetBeardColor(u8 *, s32);
extern "C" void Player_SetGlassesColor(u8 *, s32);
extern "C" void Player_SetEarringSide(u8 *, s32);
extern "C" void Player_SetEarringColor(u8 *, s32);
extern "C" void Player_SetRoleAptitude(u8 *, u8, u8);
extern "C" void Player_SetAptitude(u8 *, u8, u8);
extern "C" void SuccessCharMake_Init(void *);
extern "C" s32 Team_GetByListPlace(s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SuccessCharMake_LoadFiles(void *);
extern "C" s32 SuccessCharMake_StartEntry(void *);
extern "C" s32 SuccessCharMake_WaitEntry(void *);
extern "C" s32 SuccessCharMake_UpdateUse(void *);
extern "C" s32 SuccessCharMake_WaitExit(void *);
extern "C" s32 SuccessCharMake_Close(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 SuccessCharMake_Accept(void *);
extern s32 SuccessCharMake_GoBack(void *);
extern void SuccessCharMake_MoveCursor(void *, s32);

#pragma cplusplus on
extern "C" void SuccessCharMake_DrawScrollBar(void *);
extern "C" void SuccessCharMake_DrawLeagueMark(u8 *arg0, s32 arg1);
extern "C" void SuccessCharMake_TryBattingForm(s8 *arg0, s32 arg1);
extern "C" void SuccessCharMake_TryPitchingForm(s8 *arg0, s32 arg1);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern u8 lbl_1_rodata_14E20[];
extern "C" s32 Player_SetPitcherRole(...);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

typedef struct { u16 first; u16 num; u16 def; } Entry1BD9E8;
typedef struct { u8 pad[0x1C4]; u8 list[0x80]; s8 count; } Obj1BD9E8;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s16 *Layout_GetPlace(s32, s32);
extern u8 lbl_1_data_45BB8[];
extern "C" void SuccessModel_SetSlide(u8 *arg0, s32 arg1);
extern u8 lbl_1_rodata_17170[];

#pragma cplusplus on
extern "C" void SuccessCharMake_BuildScrollBar(u8 *arg0);
extern "C" void SuccessCharMake_BuildOptions(void *arg0);
extern "C" void SuccessCharMake_BuildAnswers(u8 *arg0);
extern "C" s32 PlayerPlate_New(...);
extern "C" void SuccessCharMake_AddPlacedPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
extern "C" void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern "C" s32 SuccessWindow_DrawPictureList(...);
extern u8 lbl_1_data_45908[];

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_data_459E0[];
extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
#pragma dont_inline on

extern u8 lbl_1_data_45A58[];
extern u16 lbl_1_data_45728[];
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern int Save_IsUnlocked(int);
extern void SuccessCharMake_DrawArrows(void *);
extern void SuccessCharMake_DrawScrollBar(void *);

#pragma dont_inline reset

extern void SuccessCharMake_AddPlacedPicture(u8 *, s32, s32, s16, s16);
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *Picture_AddEmpty(void *);
extern void SuccessCharMake_DrawAnswerTitles(void *, s32);
extern void SuccessCharMake_RefreshAnswers(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void fn_1_1BF06C(u8 *arg0);
extern "C" s32 SuccessCharMake_GetFormNumber(s8 *arg0);
extern "C" s32 SuccessCharMake_WriteAnswer(...);
#pragma dont_inline on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void Picture_SetAlpha(void *, s32);

extern void* gSuccessDataMenu[];
void *SuccessDataMenu_Create(void *arg0, void *arg1);

void* SuccessDataMenu_Get(void);
extern void* gSuccessDataMenu[];

#pragma cplusplus on

#pragma cplusplus reset
extern void SuccessBlinkWindow_Destroy(void*, int);

#pragma cplusplus on
extern "C" int SuccessDataMenu_StartFiles(void *);
extern "C" int SuccessDataMenu_StartEntry(void *);
extern "C" int SuccessDataMenu_WaitEntry(u8 *);
extern "C" int SuccessDataMenu_UpdateUse(void *);
extern "C" int SuccessDataMenu_WaitExit(void *);
extern "C" int SuccessDataMenu_Close(void *);

#pragma cplusplus reset
extern int FileList_IsLoaded(void*);
extern void fn_800224D4(void*, int);
extern int SuccessDataMenu_ChangePage(void*);
extern int SuccessDataMenu_ReadButtons(void*);
extern void SuccessDataMenu_ClosePage(void*);
extern void SuccessDataMenu_SlideMates(void*);
extern int SuccessAbilityList_IsReady(void*);
extern void FileList_Load(void*);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Sound_Post(s32);
extern void SuccessDataMenu_PlaceMark(void *, s32);

extern void* gSuccessMain[];
extern s16 *Layout_GetPlace(s32, s32);
void *SuccessMain_Create(void *);
extern void *SuccessAbilityList_Open(void *, void *);
extern void *SuccessMateList_Open(void *, void *);
extern void *SuccessAssessmentPage_Open(void *, void *);
extern void *SuccessLovePage_Open(void *, void *);
extern s32 SuccessStatusPanel_Get();
M2C_UNK SuccessStatusPanel_Close();

#pragma cplusplus on

extern "C" s32 SuccessMateList_SetX(void *, s32);

#pragma cplusplus on

extern u8 lbl_1_data_46260[];
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" s32 SuccessDataMenu_GetNameSpacing(void *arg0);

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

void* SuccessMain_Get(void);
extern void* gSuccessMain[];

void *SuccessStage_Get(void);

extern void SuccessWindow_Destroy(void*, int);

extern f32 Fade_GetOpacity(void);
extern void Fade_SetFrames(s32);
extern void Fade_StartTo(f32);
extern void Fade_StartUncover(void);
extern s32 SuccessStage_IsReady(void *);
extern void SuccessMap_Show(void *, s32);
extern void SuccessDate_Show(u8 *);
extern void SuccessMain_Build(void *);
extern void SuccessMain_ShowAbilityPlate(void *);
extern void SuccessMain_StartIntro(void *, u8);
extern void Success_PlayMusic(void);
extern const f32 lbl_1_rodata_172E8;
extern s32 SuccessMain_StartEntry(void *);
extern s32 SuccessMain_RunWeek(void *);
extern s32 SuccessMain_UpdateExit(void *);
extern void SuccessMap_HideAtExit(void *, s32);
extern s32 SuccessStage_GetFade(void *);
extern void SuccessDate_Hide(u8 *);
extern void SuccessMain_HideAbilityPlate();
extern void SuccessMain_GoToMatch();
extern int SuccessMain_Close(void *);
extern s32 SuccessMain_UpdateParts(void *);
#pragma cplusplus on
struct V1C1D68 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 SuccessStatusPanel_Open(void *);
extern void SuccessStatusPanel_Show(void);
extern u8 lbl_1_bss_BA58[232];
extern s32 gSuccessPhase;
extern void Sound_Post(s32);
extern void SuccessMain_HideCursor(void *);

extern void SuccessMain_DestroyParts(void *);

extern s32 SuccessStatusPanel_Get();

#pragma function_align 4

#pragma dont_inline on

extern s32 Input_IsLogHeld(void);
extern s32 Input_IsFinishPressed(s32);
extern s32 SuccessMain_SelectCommand(struct V1C2EBC *);
extern s32 SuccessMain_GoBack(struct V1C2EBC *);
extern void SuccessMain_MoveCursor(struct V1C2EBC *, s32);

#pragma cplusplus on
extern "C" void Sound_Post(s32);
extern "C" void SuccessMain_ShowCommandName(u8 *);
extern "C" void SuccessMain_ShowPlaceOnMap(u8 *);
extern "C" void SuccessMain_DrawInjuryPanel(void *arg0);

#pragma cplusplus reset
extern s32 SuccessMain_CloseSubmenu(u8 *);
extern void SuccessMain_ShowCommandName(u8 *);
extern void SuccessMain_ListSubcommands(u8 *);
extern void SuccessMain_SlideIcons(u8 *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

void SuccessMap_Hide(void *, s32);
void SuccessDate_Hide(u8 *);

void SuccessMap_Show(void *, s32);
void SuccessDate_Show(u8 *);

extern void SuccessEvent_MarkPlaces(void);
extern void SuccessMain_RefreshCommandGauge(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SuccessMain_BuildInjuryPanel(u8 *arg0);
extern "C" void SuccessMain_BuildCommandGauge(u8 *arg0);
extern "C" void SuccessMain_InitIcons(u8 *arg0);
extern "C" void SuccessMain_HideFigure(u8 *arg0);
extern u8 lbl_1_data_46660[];
#pragma dont_inline on
struct Obj1C5FEC;
extern "C" void SuccessMain_BuildMiniMap(Obj1C5FEC *arg0);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

extern u8 Player_GetSkinColor(void *arg0);
extern "C" void SuccessMain_SetFigurePicture(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 lbl_1_data_463C8[];
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void SuccessMain_AddWaitingPicture(u8 *arg0, s32 arg1, s32 arg2);
extern u8 lbl_1_rodata_17854[];
extern u8 lbl_1_rodata_17850[];
extern "C" s32 SuccessMain_GetWaitingPicture(s32 arg0, u32 arg1);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma cplusplus on

extern s32 lbl_1_data_463C8[];
extern const f32 lbl_1_rodata_1786C;
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(smart)

#pragma cplusplus on
extern "C" void SuccessMain_DrawIcon(void *arg0, s32 kind, s32 slot, s32 idx);
extern "C" s32 SuccessMain_TakeNextIcon(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SurfBuilder_AddFromFile(...);
extern "C" s32 SuccessMain_MoveIcon(u8 *arg0, s32 arg1, s16 *arg2);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void SuccessMain_PlaceCommandGauge(u8 *arg0);
extern "C" void SuccessMain_AddGaugePicture(u8 *arg0, s32 arg1);
extern "C" void SuccessMain_SetGaugePicture(u8 *arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_468B0[14];
extern s16 lbl_1_bss_9398[4];

#pragma inline_depth(0)

s32 SuccessMain_IsEventWaiting(void *arg0, s32 arg1);

#pragma inline_depth(smart)

typedef struct Obj1C5FEC {
    u8 pad00[0x5C];
    void *unk5C;
    u8 pad60[0x16C - 0x60];
    void *unk16C[2];
    u8 pad174[0x333 - 0x174];
    u8 unk333;
    u8 unk334;
    u8 unk335;
    u16 unk336;
    u8 unk338;
} Obj1C5FEC;

s32 SuccessStage_GetCommandLayer(void *);
#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 lbl_1_data_46978[];
extern s32 lbl_1_data_468E8[];

extern "C" void SuccessMain_DrawInjuryPanel(void *);
#pragma dont_inline on

#pragma dont_inline reset
extern "C" s32 Success_GetTeamFaceSet(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void FileList_Release(void *);
extern "C" s32 SuccessBackground_IsChanging(void *arg0);
extern "C" s32 SuccessBackground_IsSetByEvent(void *arg0);
extern u8 lbl_1_rodata_17878[];
extern "C" void SuccessStage_HoldFade(u8 *arg0, u8 arg1);
extern "C" void SuccessDate_Draw(void *, s32);
extern "C" s32 SuccessMain_BuildWeekPicture(...);

#pragma cplusplus reset

void* SuccessSettings_Get(void);
extern void* gSuccessSettings[];

#pragma dont_inline on

#pragma dont_inline reset

extern void SuccessSettings_Build(void *);
extern void SuccessSettings_LoadFiles(void *);
extern void SuccessSettings_BuildWhenLoaded(void *);
extern void SuccessSettings_WaitEntry(void *);
extern void SuccessSettings_UpdateUse(void *);
extern void SuccessSettings_StartExit(void *);
extern void SuccessSettings_WaitExit(void *);

#pragma cplusplus on

#pragma cplusplus reset

struct Data46C98 {
    u8 pad0[0x3D8];
    const u16 *unk3D8[14];
    void *unk410[16];
    s32 unk450[22];
};
extern struct Data46C98 lbl_1_data_46C98;
extern s32 Text_CountLetters(const u16 *);
extern void Button_SetPicture(void *, s32, void *);
void SuccessSettings_DrawHelp(u8 *);
extern void Node_SetAlpha(void *, f32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" u32 SuccessSettings_Select(u8 *, s32);
extern "C" void SuccessSettings_MoveCursor(u8 *, s32);
extern "C" void SuccessSettings_DrawValues(u8 *);
class Gauge1C89A8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

#pragma cplusplus on
extern "C" s32 fn_80010CB8(...);
extern "C" s32 PadManager_GetMergedPad(...);

#pragma cplusplus reset

#pragma cplusplus reset

extern void *SuccessSaveTask_Create(void);
void *SuccessSettings_OpenSaveQuestion(void *arg0);
extern void *SuccessQuitTask_Create(void);
void *SuccessSettings_OpenQuitQuestion();
void *SuccessSettings_GetSaveQuestion(void);
void *SuccessSettings_GetQuitQuestion(void);
extern u8 *gGameState;
extern u8 lbl_1_bss_E7B0[16];

void* SuccessSettings_GetSaveQuestion(void);
extern void* lbl_1_bss_B9B0[];

extern u8 lbl_1_bss_B9B4[8];
int SuccessSettings_WasSaveCancelled(void);

void* SuccessSettings_GetQuitQuestion(void);
extern void* lbl_1_bss_B9B8[];

extern u8 lbl_1_bss_B9BC[8];
int SuccessSettings_WasQuitCancelled(void);

extern void *SuccessQuitTask_Create(void);
extern void *SuccessTraining_Create(void *);
extern void *lbl_1_data_471B0[];

void* SuccessTraining_Get(void);
extern void* gSuccessTraining[];

extern u32 SuccessTraining_Play(void *);

s32 SuccessTraining_RollSlacking(void);
void SuccessTraining_Run(u8 *arg0);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 Traits_GetInjury(void *);

s32 SuccessTraining_PickInjury(void *);

s32 SuccessTraining_CanGetHurt(void);

void* SuccessCongrats_Get(void);
extern void* gSuccessCongrats[];

extern u8 lbl_1_data_47248[16];
extern u8 lbl_1_data_47298[48];
extern u8 lbl_1_bss_E850[4];
extern void *gSuccessCongrats[];
extern void SuccessPage_Create(void *, void *, void *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern s32 SuccessItem_IsOwned(void *, int);
extern s32 Rand_Range(s32);
extern void *SuccessCongrats_Create(void *, void *, u8);

#pragma cplusplus on
extern "C" void *SuccessPage_CreateButton(void *, void *, void *, u32, s32);
extern "C" void *lbl_1_data_47258[6];
extern "C" void SuccessCongrats_Show(u8 *, int);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *SuccessControlMenu_Create();

extern u8 lbl_1_data_472C8[224];
extern void ControlMenu_Create(void*);

extern void Screen_SetState(void *, int);

extern s32 lbl_1_data_473BC[];
extern void *FileData_GetAddress(s32, s32);

extern void ControlMenu_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 Player_GetMainPosition(void *);
static inline s32 fn_1_1CBA84_isMode34(void) {
    return lbl_1_bss_BA58[0x13E] == 3 || lbl_1_bss_BA58[0x13E] == 4;
}

extern u8 lbl_1_bss_E858[36];

extern u8 lbl_1_bss_BA58[];
s32 SuccessMatch_IsAtHome(void);
u16 Player_GetId(void *arg0);

extern void *SuccessBackground_Create(void *);
extern void *SuccessFaceFiles_Create(void *);

extern u8 lbl_1_bss_9539[8];
int SuccessMatch_IsStarted(void);

void* SuccessStage_Get(void);
extern void* gSuccessStage[];

void* SuccessBackground_Get(void);
extern void* lbl_1_bss_BA40[];
#pragma dont_inline on

#pragma dont_inline reset

void* SuccessFaceFiles_Get(void);
extern void* lbl_1_bss_9500[];
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" int FileList_IsLoaded(void *);
extern "C" void *Engine_GetFiles(void);
extern "C" s32 FileLoader_IsBusy(void *);
extern "C" void LoadingSign_Show(s32);
extern "C" s32 SuccessMap_Update(u8 *, s32);
extern "C" s32 SuccessDate_Update(void *);
extern "C" void SuccessLog_Update(u8 *);
extern "C" void SuccessBackground_Update(u8 *);
extern "C" void SuccessStreaks_Update(u8 *);
extern "C" void SuccessFaces_Update(u8 *);
extern "C" void SuccessMark_Update(u8 *);
extern "C" void SuccessWipe_Update(u8 *);
extern "C" void SuccessStage_UpdateFade(u8 *);
extern "C" void SuccessTabButtons_Blink(u8 *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SuccessWipe_Animate(u8 *arg0, s32 arg1);

#pragma cplusplus reset

extern f32 lbl_1_rodata_17958[];
extern void Pane_SetScaleXY(void *, f32, f32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern s16 lbl_1_bss_93F6;
void *SuccessBackground_Get(void);
void *SuccessFaceFiles_Get(void);
void SuccessStage_DestroyParts(void *);
#pragma fp_contract off
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void fn_1_1F044C(void *, s32, void *);
extern "C" void *SurfBuilder_Build(void *, s32);

#pragma cplusplus reset

#pragma fp_contract reset

extern void *SuccessStage_GetDateLayer(void *);
extern void SuccessDate_Draw(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

/* A two-frame blinking sprite; five-word entries from +0x20C. */
struct Blink1CE170 {
    struct V1CE0EC *sprite;
    void *layer;
    s16 x[2];
    s16 y[2];
    u8 count;
    s8 frame;
};
extern s32 lbl_1_data_48120[4];

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void SuccessEndMenu_DrawNumber(void *);
extern void SuccessEndMenu_DrawBirthday(void *);
extern void SuccessEndMenu_ClearPicture(u8 *, s32, s32, s16, s16);
#pragma cplusplus on

extern "C" void SuccessWindow_SetupShade(void *, void *, s32, s32);
extern "C" void *SuccessWindow_CreateText(void *, s32, s32, s32);
extern "C" void SuccessLog_DrawArrows(void *log);
extern "C" void SuccessLog_DrawBar(void *log);
#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void SuccessLog_Scroll(void *);
extern "C" void SuccessLog_Fill(u8 *arg0);
extern u8 lbl_1_rodata_17A20[];
extern "C" s32 SuccessWindow_FadeShade();

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

void SuccessLog_DrawLine(u8 *, s32, s32, s32);

extern const u16 lbl_1_rodata_14CF4;
typedef struct {
    u8 pad0[0x238];
    void *entries[15];
    u8 pad274[0x14];
    u16 names[100][59];
    s16 count;
    u8 pad30A2[4];
    s16 id;
    s16 cur;
    s16 next;
    s16 scroll;
} Log1CEC80;

#pragma cplusplus on

#pragma cplusplus reset
void SuccessLog_AddLine(void *, u16 *, s32);
void SuccessLog_DrawArrows(void *);

#pragma dont_inline on

#pragma cplusplus on

extern "C" void Picture_SetClipSides(void *, s32, s32, s32, s32);

#pragma cplusplus reset

void SuccessFaces_Reset(u8 *arg0);

#pragma cplusplus on
extern "C" void SuccessFaces_Hide(u8 *arg0, s32 arg1);

#pragma cplusplus reset

void SuccessBackground_StartChange(void *, s32);
#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SuccessBackground_Draw(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" u8 SuccessBackground_IsLoading(u8* arg0);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SuccessBackground_GetPicture(void *, s32);
extern "C" s32 SuccessBackground_GetFile(void *, s32);
extern "C" s32 lbl_1_data_48AF0[];
extern "C" const f32 lbl_1_rodata_17A48;

#pragma cplusplus reset

s32 FileLoader_IsBusy(void *);

void *SuccessTalk_Get(void);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
extern "C" u8 Picture_GetPaletteOffset(void *);
extern "C" const f32 lbl_1_rodata_17A4C;
extern "C" const f32 lbl_1_rodata_17A50;

#pragma cplusplus reset

u8 Player_GetSkinColor(void *arg0);
void SuccessFaces_ClearEntry(u8 *arg0, u8 *arg1);

extern u32 SuccessFaces_GetActualCharacter(u8 *arg0, u32 arg1);
extern u32 SuccessFaceFiles_IsLoaded(void *arg0, s32 arg1);
extern s32 SuccessFaceFiles_HasRoom(void *arg0);
extern s32 SuccessFaceFiles_GetAt(void *arg0, s32 arg1);
extern s32 SuccessFaces_IsNeeded(u8 *arg0, s32 arg1, s32 arg2);
extern void SuccessFaces_Hide(u8 *arg0, s32 arg1);
extern void SuccessFaceFiles_Unload(void *arg0, s32 arg1);
extern void SuccessFaceFiles_Load(void *arg0, s32 arg1);
#pragma use_lmw_stmw on

u32 SuccessFaces_GetActualCharacter(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

extern s16 stopX1D0174[6];

extern s32 SuccessFaceFiles_IsLoading(void *);
extern s32 SuccessFaces_TakeNext(void *);
extern void SuccessFaces_Draw(void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void SuccessFaces_Move(void *arg0, u8 *arg1);

#pragma cplusplus reset

typedef struct {
    u8 flag;
    u8 pad1[5];
    s16 a;
    s16 pad2;
    s16 b;
    u8 pad3[8];
} Slot1D0AA0;

typedef struct {
    u8 pad[0x11C];
    Slot1D0AA0 slot[4];
} Obj1D0AA0;

#pragma function_align 4

extern const s16 markPos1D0CD4[2][4][2];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *SuccessModel_Create(void *, s32, s32, void *);
extern u16 *Player_GetSavedName(void *);
extern u16 *Text_GetShortenedName(u16 *, u16, s32);

extern u8 lbl_1_bss_93EC;
extern void *SuccessTalk_Open(void *, void *);

extern void *lbl_1_data_48CAC[];
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void AmbientLight_Init(void *);
extern s32 DirectionalLight_Init(s32, int);
extern s32 DirectionalLight_Destroy(s32, int);
extern void Node_Init(void *);
extern void ModelSet_Create(void *);
extern void MenuBatterModel_Create(void *);
extern void MenuBatterAnim_Create(void *);
extern void MenuPitcherAnim_Create(void *);

extern void *SuccessDataMenu_Open(void *arg0, void *arg1);
extern void *SuccessLooksEditor_Open(void *arg0);
extern void *SuccessModel_Open(void *arg0, s32 arg1, s32 arg2, void *arg3);

#pragma push
#pragma opt_propagation off
/* Sets up the model of the player: camera, lights, a pitcher and a batter. */
void *SuccessModel_Create(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 *p;
    s32 none;
    s32 zero;
    UpdateTask_Create(arg0);
    p = (u8 *)arg0;
    *(void **)p = &(*(void * *)lbl_1_data_48CAC);
    Scene_Init(p + 0x50);
    Camera_Create(p + 0x150);
    AmbientLight_Init(p + 0x410);
    __construct_array(p + 0x450, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 2);
    Node_Init(p + 0x510);
    ModelSet_Create(p + 0x550);
    MenuBatterModel_Create(p + 0x1EE0);
    MenuBatterModel_Create(p + 0x4170);
    MenuBatterAnim_Create(p + 0x6400);
    MenuPitcherAnim_Create(p + 0x6468);
    zero = 0;
    none = -1;
    *(s32 *)(p + 0x650C) = none;
    *(s32 *)(p + 0x6500) = zero;
    *(s32 *)(p + 0x6510) = none;
    *(s32 *)(p + 0x651C) = zero;
    *(s32 *)(p + 0x6528) = none;
    *(s32 *)(p + 0x6504) = zero;
    *(s32 *)(p + 0x6514) = none;
    *(s32 *)(p + 0x6520) = zero;
    *(s32 *)(p + 0x652C) = none;
    *(s32 *)(p + 0x6508) = zero;
    *(s32 *)(p + 0x6518) = none;
    *(s32 *)(p + 0x6524) = zero;
    *(s32 *)(p + 0x6530) = none;
    *(s32 *)(p + 0x38) = arg1;
    *(s32 *)(p + 0x3C) = arg2;
    *(void **)(p + 0x40) = arg3;
    *(u8 *)(p + 0x64F4) = 0;
    *(void **)(p + 0x64FC) = arg0;
    return arg0;
}
#pragma pop
extern void *MenuPitcherAnim_Destroy(void *, int);
extern void *MenuBatterAnim_Destroy(void *, int);
extern void *MenuBatterModel_Destroy(u8 *, int);
extern void ModelSet_Destroy(void *, s32);
extern void *Node_Destroy(void *, s32);
extern s32 DirectionalLight_Destroy(s32, int);
extern s32 AmbientLight_Destroy(s32, int);
extern s32 Camera_Destroy(s32, int);
extern void *Scene_Destroy(void *, s32);
/* Frees the model of the player. */
void *SuccessModel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        MenuPitcherAnim_Destroy((u8 *)arg0 + 0x6468, -1);
        MenuBatterAnim_Destroy((u8 *)arg0 + 0x6400, -1);
        MenuBatterModel_Destroy((u8 *)arg0 + 0x4170, -1);
        MenuBatterModel_Destroy((u8 *)arg0 + 0x1EE0, -1);
        ModelSet_Destroy((u8 *)arg0 + 0x550, -1);
        Node_Destroy((u8 *)arg0 + 0x510, -1);
        __destroy_arr((u8 *)arg0 + 0x450, DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy((s32)((u8 *)arg0 + 0x410), -1);
        Camera_Destroy((s32)((u8 *)arg0 + 0x150), -1);
        Scene_Destroy((u8 *)arg0 + 0x50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
extern s8 lbl_1_bss_93D0;
/* Takes the model through its steps: files, build, wait, movement. */
extern "C" void SuccessModel_Update(void *arg0) {
    class T { public: s32 x; };
    typedef void (T::*PMF)();
    typedef struct { PMF f; char *name; } Ent;
    typedef struct { u8 pad[0x64FC]; T *obj; s32 next[3]; s32 depth; s32 cur[3]; Ent *tbl[3]; s32 cnt[3]; } M;
    M *m = (M *)arg0;
    Ent *t;
    Ent *e;
    s32 c;
    if (!lbl_1_bss_93D0) {
        ((Ent *)lbl_1_data_48BA0)[0].f = *(PMF *)&sStateA0;
        ((Ent *)lbl_1_data_48BA0)[1].f = *(PMF *)&sStateA1;
        ((Ent *)lbl_1_data_48BA0)[2].f = *(PMF *)&sStateA2;
        ((Ent *)lbl_1_data_48BA0)[3].f = *(PMF *)&sStateA3;
        ((Ent *)lbl_1_data_48BA0)[4].f = *(PMF *)&sStateA4;
        ((Ent *)lbl_1_data_48BA0)[5].f = *(PMF *)&sStateA5;
        lbl_1_bss_93D0 = 1;
    }
    t = (Ent *)lbl_1_data_48BA0;
    m->depth++;
    c = m->next[m->depth];
    m->cur[m->depth] = c;
    e = &t[c];
    m->tbl[m->depth] = t;
    m->cnt[m->depth] = 6;
    (m->obj->*(e->f))();
    m->cur[m->depth] = -1;
    m->tbl[m->depth] = 0;
    m->cnt[m->depth] = -1;
    m->depth--;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *ModelFiles_Get();
extern void *ModelFiles_HasMemory(void *);
extern void ModelFiles_ReleaseMemory(void *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void *MotionFiles_HasMemory(void *);
extern void MotionFiles_ReleaseMemory(void *);
extern void *MotionFiles_Get(void);
/* Lets go of the files of the model. */
void SuccessModel_Release(void) {
    if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseMemory(ModelFiles_Get());
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 3);
    if (MotionFiles_HasMemory(MotionFiles_Get()) != 0) {
        MotionFiles_ReleaseMemory(MotionFiles_Get());
    }
}

extern void ModelFiles_CreateMemory();
extern void MotionFiles_CreateMemory();
/* Takes the looks of the player and corrects the ones out of range. */
void SuccessModel_ReadLooks(u8 *arg0) {
    s32 i;
    *(s32 *)(arg0 + 0x64D4) = *(s32 *)(*(u8 **)(arg0 + 0x40) + 0xE0);
    if (*(s32 *)(arg0 + 0x64D4) >= 0xF7) {
        *(s32 *)(arg0 + 0x64D4) = 0xF6;
    }
    *(s8 *)(arg0 + 0x64D8) = (*(u8 **)(arg0 + 0x40))[0xD6] - 1;
    if ((u8)(arg0[0x64D8] + 1) > 0x15) {
        *(s8 *)(arg0 + 0x64D8) = -1;
    }
    arg0[0x64D9] = (*(u8 **)(arg0 + 0x40))[0xD7];
    if (arg0[0x64D9] > 0xD) {
        arg0[0x64D9] = 0;
    }
    *(s8 *)(arg0 + 0x64DA) = (*(u8 **)(arg0 + 0x40))[0xD8] - 1;
    if ((u8)(arg0[0x64DA] + 1) > 0x1C) {
        *(s8 *)(arg0 + 0x64DA) = -1;
    }
    arg0[0x64DB] = (*(u8 **)(arg0 + 0x40))[0xD9];
    if (arg0[0x64DB] > 0xD) {
        arg0[0x64DB] = 0;
    }
    *(s8 *)(arg0 + 0x64DE) = (*(u8 **)(arg0 + 0x40))[0xDC] - 1;
    if ((u8)(arg0[0x64DE] + 1) > 0xE) {
        *(s8 *)(arg0 + 0x64DE) = -1;
    }
    arg0[0x64DF] = (*(u8 **)(arg0 + 0x40))[0xDD];
    if (arg0[0x64DF] > 0xE) {
        arg0[0x64DF] = 0;
    }
    arg0[0x64DC] = (*(u8 **)(arg0 + 0x40))[0xDA];
    if (arg0[0x64DC] > 3) {
        arg0[0x64DC] = 0;
    }
    arg0[0x64DD] = (*(u8 **)(arg0 + 0x40))[0xDB];
    if (arg0[0x64DD] > 9) {
        arg0[0x64DD] = 0;
    }
    arg0[0x64E0] = (*(u8 **)(arg0 + 0x40))[0x56];
    arg0[0x64E1] = (*(u8 **)(arg0 + 0x40))[0x70];
    arg0[0x64E2] = (*(u8 **)(arg0 + 0x40))[0x6F];
    arg0[0x64E3] = (*(u8 **)(arg0 + 0x40))[0x62];
    *(u16 *)(arg0 + 0x64E4) = *(u16 *)(*(u8 **)(arg0 + 0x40) + 0x5E);
    *(u16 *)(arg0 + 0x64E6) = *(u16 *)(*(u8 **)(arg0 + 0x40) + 0x5C);
    arg0[0x64E8] = (*(u8 **)(arg0 + 0x40))[0x54];
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
    MotionFiles_CreateMemory(MotionFiles_Get(), 0, 1, 4);
    *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
    for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
        *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
    }
}
#pragma cplusplus on
extern s8 lbl_1_bss_93D1;
/* Runs the steps that load the files of the model. */
extern "C" void SuccessModel_RunLoading(void *arg0) {
    class T { public: s32 x; };
    typedef void (T::*PMF)();
    typedef struct { PMF f; char *name; } Ent;
    typedef struct { u8 pad[0x64FC]; T *obj; s32 next[3]; s32 depth; s32 cur[3]; Ent *tbl[3]; s32 cnt[3]; } M;
    M *m = (M *)arg0;
    Ent *t;
    Ent *e;
    s32 c;
    if (!lbl_1_bss_93D1) {
        ((Ent *)sTableB)[0].f = *(PMF *)&sStateB0;
        ((Ent *)sTableB)[1].f = *(PMF *)&sStateB1;
        ((Ent *)sTableB)[2].f = *(PMF *)&sStateB2;
        lbl_1_bss_93D1 = 1;
    }
    t = (Ent *)sTableB;
    m->depth++;
    c = m->next[m->depth];
    m->cur[m->depth] = c;
    e = &t[c];
    m->tbl[m->depth] = t;
    m->cnt[m->depth] = 3;
    (m->obj->*(e->f))();
    m->cur[m->depth] = -1;
    m->tbl[m->depth] = 0;
    m->cnt[m->depth] = -1;
    m->depth--;
}
#pragma cplusplus reset


extern void Model_LoadFiles(void *, s32);
/* Asks for the files with the player models. */
void SuccessModel_LoadFiles(u8 *arg0) {
    s32 i;
    Model_LoadFiles(ModelFiles_Get(), 3);
    *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
    for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
        *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
    }
}

extern s32 ModelFiles_IsListReady(void *, s32);
/* Waits until the files of the model are there. */
void SuccessModel_WaitFiles(u8 *arg0) {
    s32 i;
    if (ModelFiles_IsListReady(ModelFiles_Get(), 3)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
        for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
            *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
        }
    }
}

extern const f32 lbl_1_rodata_17AC0[];
#pragma cplusplus on
/* The player model (drawn at a place, lit, shown or hidden) as the uniform screen uses it. */
struct Actor1D2390 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(f32); virtual void vf48(); virtual void vf4C(f32 *);
    virtual void vf50(s32); virtual void vf54(); virtual void vf58(void *);
};
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
static inline f32 *setVec1D2390(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}
#pragma pop
extern void MenuBatterAnim_Update(void *);
extern void MenuPitcherAnim_Update(void *);
/* A picture number, or 0 when there is no such picture. */
#pragma push
#pragma dont_inline off
static inline s32 checkNo1D2DD4(s32 no, u32 count) {
    if ((u32)no >= count) {
        no = 0;
    }
    return no;
}
#pragma pop
/* Uniform number (1-30) to the picture that shows it. */
static const u8 sNumber1D2390[30] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14,
    15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29,
};
/* Where the two players stand (x, y) in each kind of screen. */
const f32 sPlace1D2390[2][2] = {
    { 19.0f, 6.0f },
    { 23.0f, 3.0f },
};

/* Ends the loading and goes on to build the model. */
void SuccessModel_EndLoading(Fn1D2270S *p) {
    int i;
    p->arr[p->idx - 1]++;
    for (i = p->idx; i < 3; i++) {
        p->arr[i] = 0;
    }
}

#pragma dont_inline off
#pragma cplusplus on
extern "C" void Camera_SetMode(void *, s32);
extern "C" void Camera_SetEye(void *, f32 *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetUp(void *, f32 *);
extern "C" void Camera_SetFov(void *, f32);
extern "C" void Node_SetColor(void *, f32 *);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void Vec_NormalizeSelf(void *);
extern "C" void ModelSet_Init(void *, void *, s32);
extern "C" void Model_SetLoadsOwnFiles(void *, s32);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetFieldRole(void *, s32);
extern "C" void Model_SetSkinColor(void *, s32);
extern "C" void Model_SetFace(void *, s32);
extern "C" void Model_SetExpression(void *, s32);
extern "C" void Model_SetHairStyle(void *, s32);
extern "C" void Model_SetHairColor(void *, s32);
extern "C" void Model_SetBeard(void *, s32);
extern "C" void Model_SetBeardColor(void *, s32);
extern "C" void Model_SetGlasses(void *, s32);
extern "C" void Model_SetGlassesColor(void *, s32);
extern "C" void Model_SetEarringSide(void *, s32);
extern "C" void Model_SetEarringColor(void *, s32);
extern "C" u8 *Uniform_GetSuccessUniform(s32, s32);
extern "C" u8 *Uniform_GetClubUniform(s32, s32);
extern "C" void Model_SetUniform(void *, u8 *);
extern "C" void Model_SetAccessory2(void *, s32);
extern "C" void Model_SetAccessory1(void *, s32);
extern "C" void MenuBatterModel_SetBatType(void *, s32);
extern "C" void Model_SetGloveColor(void *, s32);
extern "C" void MenuBatterAnim_SetModel(void *, void *);
extern "C" void MenuPitcherAnim_SetModel(void *, void *);
extern "C" void Anim_SetMoverMirrored(void *, s32);
extern "C" void MenuBatterModel_SetSide(void *, s32);
extern "C" void MenuBatterAnim_SetForm(void *, s32, s32);
extern "C" void MenuBatterAnim_StartDemo(void *);
extern "C" void MenuPitcherAnim_SetForm(void *, s32, s32);
extern "C" void MenuPitcherAnim_StartDemo(void *);
/* Builds the pitcher and the batter with the player's looks, and the camera and lights. */
extern "C" void SuccessModel_Build(u8 *arg0) {
    f32 eye[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 up[4] __attribute__((aligned(16)));
    f32 ambient[4] __attribute__((aligned(16)));
    f32 color0[4] __attribute__((aligned(16)));
    f32 color1[4] __attribute__((aligned(16)));
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));
    f32 rot0[4] __attribute__((aligned(16)));
    f32 rot1[4] __attribute__((aligned(16)));
    s32 i;
    s32 n;

    *(f32 *)(arg0 + 0x64F8) = 30.0f;
    Screen_AttachNode(arg0 + 0x50, *(s32 *)(arg0 + 0x38));
    Screen_AttachNode(arg0 + 0x150, (s32)(arg0 + 0x50));
    Camera_SetMode(arg0 + 0x150, 1);
    Camera_SetEye(arg0 + 0x150, setVec1D2390(eye, sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], 2.0f + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 120.0f, 1.0f));
    Camera_SetTarget(arg0 + 0x150, setVec1D2390(at, 0.0f, 10.0f, 0.0f, 1.0f));
    Camera_SetUp(arg0 + 0x150, setVec1D2390(up, 0.0f, 1.0f, 0.0f, 1.0f));
    Camera_SetFov(arg0 + 0x150, 0.38397247f);
    Screen_AttachNode(arg0 + 0x410, (s32)(arg0 + 0x50));
    Node_SetColor(arg0 + 0x410, setVec1D2390(ambient, 0.63f, 0.63f, 0.63f, 1.0f));
    Screen_AttachNode(arg0 + 0x450, (s32)(arg0 + 0x50));
    Node_SetColor(arg0 + 0x450, setVec1D2390(color0, 0.4f, 0.4f, 0.4f, 1.0f));
    Vec4_Set(arg0 + 0x490, -0.37f, -0.81f, -0.46f, 1.0f);
    Vec_NormalizeSelf(arg0 + 0x490);
    Screen_AttachNode(arg0 + 0x4B0, (s32)(arg0 + 0x50));
    Node_SetColor(arg0 + 0x4B0, setVec1D2390(color1, 0.35f, 0.35f, 0.35f, 1.0f));
    Vec4_Set(arg0 + 0x4F0, -0.23f, -0.4f, -0.89f, 1.0f);
    Vec_NormalizeSelf(arg0 + 0x4F0);
    Screen_AttachNode(arg0 + 0x510, (s32)(arg0 + 0x50));
    ModelSet_Init(arg0 + 0x550, arg0 + 0x510, 0);

    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf58(arg0 + 0x550);
    Model_SetLoadsOwnFiles(arg0 + 0x1EE0, 1);
    Model_SetPosition(arg0 + 0x1EE0, setVec1D2390(pos0, *(f32 *)(arg0 + 0x64F8) + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 0.0f, 1.0f));
    Model_SetFieldRole(arg0 + 0x1EE0, 1);
    Model_SetSkinColor(arg0 + 0x1EE0, arg0[0x64E0]);
    Model_SetFace(arg0 + 0x1EE0, *(s32 *)(arg0 + 0x64D4));
    Model_SetExpression(arg0 + 0x1EE0, 0);
    Model_SetHairStyle(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64D8));
    Model_SetHairColor(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64D9));
    Model_SetBeard(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DA));
    Model_SetBeardColor(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DB));
    Model_SetGlasses(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DE));
    Model_SetGlassesColor(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DF));
    Model_SetEarringSide(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DC));
    Model_SetEarringColor(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DD));

    ((Actor1D2390 *)(arg0 + 0x4170))->vf58(arg0 + 0x550);
    Model_SetLoadsOwnFiles(arg0 + 0x4170, 1);
    Model_SetPosition(arg0 + 0x4170, setVec1D2390(pos1, *(f32 *)(arg0 + 0x64F8) + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 0.0f, 1.0f));
    Model_SetFieldRole(arg0 + 0x4170, 2);
    Model_SetSkinColor(arg0 + 0x4170, arg0[0x64E0]);
    Model_SetFace(arg0 + 0x4170, *(s32 *)(arg0 + 0x64D4));
    Model_SetExpression(arg0 + 0x4170, 0);
    Model_SetHairStyle(arg0 + 0x4170, *(s8 *)(arg0 + 0x64D8));
    Model_SetHairColor(arg0 + 0x4170, *(s8 *)(arg0 + 0x64D9));
    Model_SetBeard(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DA));
    Model_SetBeardColor(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DB));
    Model_SetGlasses(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DE));
    Model_SetGlassesColor(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DF));
    Model_SetEarringSide(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DC));
    Model_SetEarringColor(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DD));

    if (*(s32 *)(arg0 + 0x3C) == 0) {
        Model_SetUniform(arg0 + 0x1EE0, Uniform_GetSuccessUniform(5, 0));
        Model_SetUniform(arg0 + 0x4170, Uniform_GetSuccessUniform(5, 0));
    } else {
        n = arg0[0x64E8] - 1;
        if (n < 0 || n >= 30) {
            n = 0;
        }
        Model_SetUniform(arg0 + 0x1EE0, Uniform_GetClubUniform(sNumber1D2390[n], 0));
        Model_SetUniform(arg0 + 0x4170, Uniform_GetClubUniform(sNumber1D2390[n], 0));
    }

    arg0[0x64E9] = (*(u8 **)(arg0 + 0x40))[0x5A];
    if (arg0[0x64E9] >= 11) {
        arg0[0x64E9] = 0;
    }
    Model_SetAccessory2(arg0 + 0x1EE0, arg0[0x64E9]);
    Model_SetAccessory2(arg0 + 0x4170, arg0[0x64E9]);
    arg0[0x64EA] = (*(u8 **)(arg0 + 0x40))[0x59];
    if (arg0[0x64EA] >= 11) {
        arg0[0x64EA] = 0;
    }
    Model_SetAccessory1(arg0 + 0x1EE0, arg0[0x64EA]);
    Model_SetAccessory1(arg0 + 0x4170, arg0[0x64EA]);
    arg0[0x64EB] = (*(u8 **)(arg0 + 0x40))[0x57];
    if (arg0[0x64EB] >= 13) {
        arg0[0x64EB] = 0;
    }
    MenuBatterModel_SetBatType(arg0 + 0x1EE0, arg0[0x64EB]);
    arg0[0x64EC] = (*(u8 **)(arg0 + 0x40))[0x58];
    if (arg0[0x64EC] >= 7) {
        arg0[0x64EC] = 0;
    }
    Model_SetGloveColor(arg0 + 0x4170, arg0[0x64EC]);
    MenuBatterAnim_SetModel(arg0 + 0x6400, arg0 + 0x1EE0);
    MenuPitcherAnim_SetModel(arg0 + 0x6468, arg0 + 0x4170);

    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf44(sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1] - 0.2f);
    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf4C(setVec1D2390(rot0, 0.0f, -0.01f, 0.013f, 1.0f));
    if (!(arg0[0x64E1] & 1)) {
        Anim_SetMoverMirrored(arg0 + 0x6400, 0);
        MenuBatterModel_SetSide(arg0 + 0x1EE0, 0);
    } else {
        Anim_SetMoverMirrored(arg0 + 0x6400, 1);
        MenuBatterModel_SetSide(arg0 + 0x1EE0, 1);
    }
    if (*(u16 *)(arg0 + 0x64E6) >= 0x75) {
        *(u16 *)(arg0 + 0x64E6) = 0;
    }
    MenuBatterAnim_SetForm(arg0 + 0x6400, *(u16 *)(arg0 + 0x64E6), 0);
    MenuBatterAnim_StartDemo(arg0 + 0x6400);
    if (arg0[0x64E3] == 1) {
        n = 0;
    } else {
        n = 1;
    }
    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf10(n);
    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf50(n);

    ((Actor1D2390 *)(arg0 + 0x4170))->vf44(sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1] - 0.2f);
    ((Actor1D2390 *)(arg0 + 0x4170))->vf4C(setVec1D2390(rot1, 0.0f, -0.01f, 0.018f, 1.0f));
    if (arg0[0x64E2] == 0) {
        Anim_SetMoverMirrored(arg0 + 0x6468, 0);
        MenuBatterModel_SetSide(arg0 + 0x4170, 0);
    } else {
        Anim_SetMoverMirrored(arg0 + 0x6468, 1);
        MenuBatterModel_SetSide(arg0 + 0x4170, 1);
    }
    if (*(u16 *)(arg0 + 0x64E4) >= 0x7F) {
        *(u16 *)(arg0 + 0x64E4) = 0;
    }
    MenuPitcherAnim_SetForm(arg0 + 0x6468, *(u16 *)(arg0 + 0x64E4), 0);
    MenuPitcherAnim_StartDemo(arg0 + 0x6468);
    if (arg0[0x64E3] == 1) {
        n = 1;
    } else {
        n = 0;
    }
    ((Actor1D2390 *)(arg0 + 0x4170))->vf10(n);
    ((Actor1D2390 *)(arg0 + 0x4170))->vf50(n);

    *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
    for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
        *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
    }
}
#pragma cplusplus reset

/* Waits until both models and their movements are ready. */
void SuccessModel_WaitReady(u8 *arg0) {
    s32 i;
    MenuBatterAnim_Update(arg0 + 0x6400);
    MenuPitcherAnim_Update(arg0 + 0x6468);
    if (Model_IsFaceSet(arg0 + 0x1EE0) != 0 && Model_IsUniformSet(arg0 + 0x1EE0) != 0
        && Model_IsFaceSet(arg0 + 0x4170) != 0 && Model_IsUniformSet(arg0 + 0x4170) != 0
        && MenuBatterAnim_IsLoaded(arg0 + 0x6400) != 0 && MenuPitcherAnim_IsLoaded(arg0 + 0x6468) != 0) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
        for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
            *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
        }
    }
}

#pragma cplusplus on
extern "C" s32 MenuBatterAnim_IsDemoOver(void *);
extern "C" s32 Anim_IsMoverMirrored(void *);
extern "C" void MenuBatterAnim_RepeatOtherSide(void *);
extern "C" void MenuBatterAnim_RepeatFromStance(void *);
extern "C" s32 MenuPitcherAnim_IsDemoOver(void *);
/* Keeps the model the same as the player: skin, uniform, gear, hand and form. */
extern "C" void SuccessModel_Refresh(u8 *arg0) {
    u8 *p;
    u8 view;
    u8 bats;
    u8 throws;
    u16 ball;
    u16 bat;
    u8 number;
    u8 color;

    if (*(s8 *)(arg0 + 0x64F4) < 10) {
        *(s8 *)(arg0 + 0x64F4) += 1;
    }
    p = *(u8 **)(arg0 + 0x40);
    color = p[0x56];
    ball = *(u16 *)(p + 0x5E);
    bat = *(u16 *)(p + 0x5C);
    throws = p[0x70];
    bats = p[0x6F];
    view = p[0x62];
    number = p[0x54];

    if (arg0[0x64E0] != color) {
        u8 c;
        arg0[0x64E0] = color;
        c = color % 6;
        Model_SetSkinColor(arg0 + 0x1EE0, c);
        Model_SetSkinColor(arg0 + 0x4170, c);
    }
    if (arg0[0x64E8] != number) {
        arg0[0x64E8] = number;
        if (*(s32 *)(arg0 + 0x3C) == 0) {
            Model_SetUniform(arg0 + 0x1EE0, Uniform_GetSuccessUniform(5, 0));
            Model_SetUniform(arg0 + 0x4170, Uniform_GetSuccessUniform(5, 0));
        } else {
            u32 n = number - 1;
            if (n > 29) {
                n = 0;
            }
            number = ((const u8 *)lbl_1_rodata_17AC0)[n];
            Model_SetUniform(arg0 + 0x1EE0, Uniform_GetClubUniform(number, 0));
            Model_SetUniform(arg0 + 0x4170, Uniform_GetClubUniform(number, 0));
        }
    }
    if (arg0[0x64E3] != view) {
        if (view == 1) {
            MenuPitcherAnim_StartDemo(arg0 + 0x6468);
            ((Actor1D2390 *)(arg0 + 0x1EE0))->vf10(0);
            ((Actor1D2390 *)(arg0 + 0x1EE0))->vf50(0);
            ((Actor1D2390 *)(arg0 + 0x4170))->vf10(1);
            ((Actor1D2390 *)(arg0 + 0x4170))->vf50(1);
        } else if (arg0[0x64E3] == 1) {
            MenuBatterAnim_StartDemo(arg0 + 0x6400);
            ((Actor1D2390 *)(arg0 + 0x1EE0))->vf10(1);
            ((Actor1D2390 *)(arg0 + 0x1EE0))->vf50(1);
            ((Actor1D2390 *)(arg0 + 0x4170))->vf10(0);
            ((Actor1D2390 *)(arg0 + 0x4170))->vf50(0);
        }
        arg0[0x64E3] = view;
    }
    if (*(s32 *)(arg0 + 0x3C) == 1) {
        u8 *q = *(u8 **)(arg0 + 0x40);
        s32 a;
        s32 b;
        s32 c;
        s32 d;
        a = q[0x5A];
        if (q[0x5A] >= 11) {
            a = 0;
        }
        b = q[0x59];
        if (q[0x59] >= 11) {
            b = 0;
        }
        c = q[0x57];
        if (q[0x57] >= 13) {
            c = 0;
        }
        d = q[0x58];
        if (q[0x58] >= 7) {
            d = 0;
        }
        if (arg0[0x64E9] != (u8)a) {
            arg0[0x64E9] = a;
            Model_SetAccessory2(arg0 + 0x1EE0, (u8)a);
            Model_SetAccessory2(arg0 + 0x4170, (u8)a);
        }
        if (arg0[0x64EA] != (u8)b) {
            arg0[0x64EA] = b;
            Model_SetAccessory1(arg0 + 0x1EE0, (u8)b);
            Model_SetAccessory1(arg0 + 0x4170, (u8)b);
        }
        if (arg0[0x64EB] != (u8)c) {
            arg0[0x64EB] = c;
            MenuBatterModel_SetBatType(arg0 + 0x1EE0, (u8)c);
        }
        if (arg0[0x64EC] != (u8)d) {
            arg0[0x64EC] = d;
            Model_SetGloveColor(arg0 + 0x4170, (u8)d);
        }
    }
    if (view != 1) {
        MenuBatterAnim_Update(arg0 + 0x6400);
        if (MenuBatterAnim_IsDemoOver(arg0 + 0x6400) != 0) {
            if (arg0[0x64E1] == 2) {
                if (Anim_IsMoverMirrored(arg0 + 0x6400) == 0) {
                    Anim_SetMoverMirrored(arg0 + 0x6400, 1);
                    MenuBatterModel_SetSide(arg0 + 0x1EE0, 1);
                } else {
                    Anim_SetMoverMirrored(arg0 + 0x6400, 0);
                    MenuBatterModel_SetSide(arg0 + 0x1EE0, 0);
                }
                MenuBatterAnim_RepeatOtherSide(arg0 + 0x6400);
            }
            MenuBatterAnim_RepeatFromStance(arg0 + 0x6400);
        }
        if (arg0[0x64E1] != throws) {
            arg0[0x64E1] = throws;
            if (throws != 2) {
                if (throws == 0) {
                    Anim_SetMoverMirrored(arg0 + 0x6400, 0);
                    MenuBatterModel_SetSide(arg0 + 0x1EE0, 0);
                } else {
                    Anim_SetMoverMirrored(arg0 + 0x6400, 1);
                    MenuBatterModel_SetSide(arg0 + 0x1EE0, 1);
                }
                MenuBatterAnim_RepeatOtherSide(arg0 + 0x6400);
            }
        }
        if (*(u16 *)(arg0 + 0x64E6) != bat) {
            *(u16 *)(arg0 + 0x64E6) = bat;
            bat = checkNo1D2DD4(bat, 0x75);
            MenuBatterAnim_SetForm(arg0 + 0x6400, bat, 0);
            MenuBatterAnim_StartDemo(arg0 + 0x6400);
        }
    } else {
        MenuPitcherAnim_Update(arg0 + 0x6468);
        if (MenuPitcherAnim_IsDemoOver(arg0 + 0x6468) != 0) {
            MenuPitcherAnim_StartDemo(arg0 + 0x6468);
        }
        if (arg0[0x64E2] != bats) {
            arg0[0x64E2] = bats;
            if (bats == 0) {
                Anim_SetMoverMirrored(arg0 + 0x6468, 0);
                MenuBatterModel_SetSide(arg0 + 0x4170, 0);
            } else {
                Anim_SetMoverMirrored(arg0 + 0x6468, 1);
                MenuBatterModel_SetSide(arg0 + 0x4170, 1);
            }
            MenuPitcherAnim_StartDemo(arg0 + 0x6468);
        }
        if (*(u16 *)(arg0 + 0x64E4) != ball) {
            *(u16 *)(arg0 + 0x64E4) = ball;
            ball = checkNo1D2DD4(ball, 0x7F);
            MenuPitcherAnim_SetForm(arg0 + 0x6468, ball, 0);
            MenuPitcherAnim_StartDemo(arg0 + 0x6468);
        }
    }
}
#pragma cplusplus reset

void fn_1_1D32A0(void) {
}

#pragma dont_inline on
/* Tells whether the model can be seen. */
s32 SuccessModel_IsReady(void *obj) {
    return *(s8 *)((u8 *)obj + 0x64F4);
}

extern const f32 lbl_1_rodata_17AC0[];
extern void Model_SetPosition(void *, void *);
#pragma dont_inline off
#pragma cplusplus on
/* Moves the model together with the part of the screen it belongs to. */
extern "C" void SuccessModel_SetSlide(u8 *arg0, s32 arg1) {
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));

    *(f32 *)(arg0 + 0x64F8) = (30.0f * (f32)arg1) / 256.0f;
    Model_SetPosition(arg0 + 0x1EE0, setVec1D2390(pos0, *(f32 *)(arg0 + 0x64F8) + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 0.0f, 1.0f));
    Model_SetPosition(arg0 + 0x4170, setVec1D2390(pos1, *(f32 *)(arg0 + 0x64F8) + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 0.0f, 1.0f));
}
#pragma cplusplus reset
#pragma dont_inline reset

extern void *lbl_1_data_48CC8[];
extern f32 Pane_GetWorldX(void *);
extern f32 Pane_GetWorldY(void *);
/* Makes a picture that changes between two pictures of a file. */
void *BlinkPicture_CreateFromPictures(u8 *arg0, void *parent, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 x, f32 y, s32 arg8) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_48CC8);
    Pane_Create(arg0 + 0x40);
    *(s32 *)(arg0 + 0x120) = arg3;
    *(s32 *)(arg0 + 0x124) = arg4;
    Picture_Create(arg0 + 0x130);
    *(s32 *)(arg0 + 0x230) = arg2;
    *(s32 *)(arg0 + 0x234) = arg5;
    *(f32 *)(arg0 + 0x238) = x;
    *(f32 *)(arg0 + 0x23C) = y;
    arg0[0x24C] = arg8;
    if (parent == 0) {
        Screen_AttachNode(arg0 + 0x40, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    } else {
        Screen_AttachNode(arg0 + 0x40, (s32)parent);
    }
    Pane_SetRoot(arg0 + 0x40, 0);
    Screen_AttachNode(arg0 + 0x130, (s32)(arg0 + 0x40));
    Pane_SetRoot(arg0 + 0x130, 0);
    Picture_Load(arg0 + 0x130, arg2, arg3);
    if (arg0[0x24C] != 0) {
        *(f32 *)(arg0 + 0x250) = Pane_GetWorldX(arg0 + 0x40);
        *(f32 *)(arg0 + 0x254) = Pane_GetWorldY(arg0 + 0x40);
    } else {
        *(f32 *)(arg0 + 0x250) = *(f32 *)(arg0 + 0x254) = 0.0f;
    }
    Pane_SetPosXY(arg0 + 0x130, *(f32 *)(arg0 + 0x238) - *(f32 *)(arg0 + 0x250), *(f32 *)(arg0 + 0x23C) - *(f32 *)(arg0 + 0x254));
    *(s32 *)(arg0 + 0x240) = 0;
    arg0[0x245] = 1;
    arg0[0x244] = 1;
    *(s32 *)(arg0 + 0x25C) = 0;
    return arg0;
}

/* Makes a picture that changes between two groups of pictures of a file. */
void *BlinkPicture_CreateFromLayouts(u8 *arg0, void *parent, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 x, f32 y, s32 arg8) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_48CC8);
    Pane_Create(arg0 + 0x40);
    *(s32 *)(arg0 + 0x128) = arg3;
    *(s32 *)(arg0 + 0x12C) = arg4;
    Picture_Create(arg0 + 0x130);
    *(s32 *)(arg0 + 0x230) = arg2;
    *(s32 *)(arg0 + 0x234) = arg5;
    *(f32 *)(arg0 + 0x238) = x;
    *(f32 *)(arg0 + 0x23C) = y;
    arg0[0x24C] = arg8;
    if (parent == 0) {
        Screen_AttachNode(arg0 + 0x40, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    } else {
        Screen_AttachNode(arg0 + 0x40, (s32)parent);
    }
    Pane_SetRoot(arg0 + 0x40, 0);
    Screen_AttachNode(arg0 + 0x130, (s32)(arg0 + 0x40));
    *(void **)(arg0 + 0x25C) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x25C), arg2, arg3);
    Picture_Load(arg0 + 0x130, arg2, (s32)SurfBuilder_Build(*(void **)(arg0 + 0x25C), 1));
    Pane_SetRoot(arg0 + 0x130, 0);
    if (arg0[0x24C] != 0) {
        *(f32 *)(arg0 + 0x250) = Pane_GetWorldX(arg0 + 0x40);
        *(f32 *)(arg0 + 0x254) = Pane_GetWorldY(arg0 + 0x40);
    } else {
        *(f32 *)(arg0 + 0x250) = *(f32 *)(arg0 + 0x254) = 0.0f;
    }
    Pane_SetPosXY(arg0 + 0x130, *(f32 *)(arg0 + 0x238) - *(f32 *)(arg0 + 0x250), *(f32 *)(arg0 + 0x23C) - *(f32 *)(arg0 + 0x254));
    *(s32 *)(arg0 + 0x240) = 0;
    arg0[0x245] = 1;
    arg0[0x244] = 1;
    return arg0;
}

#pragma dont_inline reset

extern void Picture_Destroy(void *, int);
extern void Pane_Destroy(void *, int);
extern void *SuccessEndMenu_Create(void *, void *);
/* Frees a picture that changes between two. */
void *BlinkPicture_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x130, -1);
        Pane_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_1D3754(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void UpdateTask_OnMessage(void *, void *);
    fn_1_B84E0(arg1);
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Deletes the parts of a picture that changes between two. */
extern "C" void BlinkPicture_Release(fn_1_1D379C_cls2 *arg0) {
    if (arg0->child != 0) {
        delete arg0->child;
        arg0->child = 0;
    }
    Screen_DetachNode((u8 *)arg0 + 0x130);
    Screen_DetachNode((u8 *)arg0 + 0x40);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Picture_LoadKeepTextures(...);
/* Changes from one picture to the other every so many frames. */
extern "C" void BlinkPicture_Update(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x120]; s32 x120, x124, x128, x12C; u8 x130[0x100]; s32 x230, x234; f32 x238, x23C; s32 x240; u8 x244, x245; s32 x248; u8 b[4]; f32 x250, x254; u8 c[4]; void *x25C; } S;
    S *p = (S *)arg0;
    if (p->x244 != 0) {
        ((V *)p->x130)->v10(1);
    } else {
        ((V *)p->x130)->v10(0);
    }
    if (p->x25C != 0) {
        if (p->x245 != 0) {
            p->x240++;
            if (p->x240 < p->x234) {
                ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x128));
                Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else if (p->x240 == p->x234 * 2) {
                p->x240 = 0;
                ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x128));
                Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else {
                ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x12C));
                Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            }
        } else if (p->x248 == 0) {
            ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x128));
            Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        } else {
            ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x12C));
            Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        }
    } else {
        if (p->x245 != 0) {
            p->x240++;
            if (p->x240 < p->x234) {
                ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x120));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else if (p->x240 == p->x234 * 2) {
                p->x240 = 0;
                ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x120));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else {
                ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x124));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            }
        } else if (p->x248 == 0) {
            ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x120));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        } else {
            ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x124));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        }
    }
}
#pragma cplusplus reset


/* Opens the last menu of Success, where the finished player gets his last touches. */
void *SuccessEndMenu_Open(void *arg0, void *arg1) {
    extern void *gSuccessEndMenu[];
    extern void *SuccessEndMenu_Create(void *, void *);
    void *obj;
    if (gSuccessEndMenu[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x15C);
    if (obj != 0) {
        obj = SuccessEndMenu_Create(obj, arg1);
    }
    gSuccessEndMenu[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessEndMenu[0];
}

void* SuccessEndMenu_Get(void);
extern void* gSuccessEndMenu[];
#pragma cplusplus on
/* Sets up the last menu of Success. */
extern "C" void *SuccessEndMenu_Create(void *arg0, void *arg) {
    SuccessWindow_Create(arg0, arg);
    *(void **)arg0 = ((u8 *)lbl_1_data_48D20);
    *(void **)((u8 *)arg0 + 0x5C) = arg;
    *(s32 *)((u8 *)arg0 + 0x60) = 0;
    *((u8 *)arg0 + 0x108) = 0;
    *(s32 *)((u8 *)arg0 + 0x10C) = 0;
    *(s32 *)((u8 *)arg0 + 0x110) = 0;
    *(s32 *)((u8 *)arg0 + 0x114) = 0;
    *(s32 *)((u8 *)arg0 + 0x118) = 0;
    *(s32 *)((u8 *)arg0 + 0x11C) = 0;
    *(s32 *)((u8 *)arg0 + 0x124) = 0;
    SuccessEndMenu_Init(arg0);
    ((V1D3C0C *)arg0)->vf1C(0);
    return arg0;
}
#pragma cplusplus reset
/* Gives the last menu of Success, if it is open. */
void* SuccessEndMenu_Get(void) { return gSuccessEndMenu[0]; }

/* Closes the last menu of Success. */
void *SuccessEndMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_48D20);
        gSuccessEndMenu[0] = 0;
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            Task_Kill(M2C_FIELD(arg0, s32 *, 0x60));
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
        }
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets a screen it opened when that one closes. */
void SuccessEndMenu_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == *(void **)((u8 *)arg0 + 0x10C)) {
            *(void **)((u8 *)arg0 + 0x10C) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x110)) {
            *(void **)((u8 *)arg0 + 0x110) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x114)) {
            *(void **)((u8 *)arg0 + 0x114) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x118)) {
            *(void **)((u8 *)arg0 + 0x118) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x11C)) {
            *(void **)((u8 *)arg0 + 0x11C) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x60)) {
            *(void **)((u8 *)arg0 + 0x60) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x124)) {
            *(void **)((u8 *)arg0 + 0x124) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

s32 SuccessEndMenu_LoadFiles(void *);
extern s32 SuccessEndMenu_StartEntry(void *);
s32 SuccessEndMenu_WaitEntry(void *);
int SuccessEndMenu_WaitExit(void *);
s32 SuccessEndMenu_Close(void *);
#pragma cplusplus on
extern "C" s32 SuccessEndMenu_UpdateUse(u8 *);
/* Takes the last menu through its steps. */
extern "C" void SuccessEndMenu_Update(MenuStateObj *arg0) {
    switch (arg0->state) {
    case 0:
        if ((u32)SuccessEndMenu_LoadFiles(arg0) == 1) arg0->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessEndMenu_StartEntry(arg0) == 1) arg0->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessEndMenu_WaitEntry(arg0) == 1) arg0->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessEndMenu_UpdateUse((u8 *)arg0) == 1) arg0->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessEndMenu_WaitExit(arg0) == 1) arg0->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessEndMenu_Close(arg0) == 1) arg0->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

/* Asks for the files of the last menu. */
s32 SuccessEndMenu_LoadFiles(void *arg0) {
    extern void FileList_Load(void *);
    extern const s32 lbl_1_rodata_17B58[];
    FileList_Load(((u8 *)lbl_1_rodata_17B58));
    return 1;
}

/* Builds the last menu with the model of the player and starts bringing it in. */
s32 SuccessEndMenu_StartEntry(void *arg0) {
    extern int FileList_IsLoaded(void *);
    extern void SuccessEndMenu_Build(void *, s32);
    extern void *SuccessModel_Open(void *, s32, s32, void *);
    extern u32 SuccessEndMenu_Slide(void *, int);
    extern void Sound_Post(s32);
    extern const s32 lbl_1_rodata_17B58[];
    extern u8 lbl_1_bss_BA58[232];
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_17B58)) == 0) {
        return 0;
    }
    SuccessEndMenu_Build(arg0, 0);
    M2C_FIELD(arg0, void **, 0x60) = SuccessModel_Open(arg0, M2C_FIELD(arg0, s32 *, 0x68), 1, lbl_1_bss_BA58);
    SuccessEndMenu_Slide(arg0, 1);
    Sound_Post(0x3C58);
    return 1;
}

/* Waits until the model is ready and the menu has come in. */
s32 SuccessEndMenu_WaitEntry(void *arg0) {
    extern s32 SuccessModel_IsReady(void *);
    if (M2C_FIELD(arg0, void **, 0x60) != 0 && SuccessModel_IsReady(M2C_FIELD(arg0, void **, 0x60)) == 0) {
        return 0;
    }
    if (SuccessEndMenu_Slide(arg0, 0) == 0) {
        return 1;
    }
    return 0;
}

extern s32 SuccessEndMenu_ReadButtons(void *);
extern void SuccessEndMenu_UpdateDigitCursor(void *);
extern void SuccessEndMenu_RunOption(void *);
extern void fn_1_1D6388(void *);
extern void SuccessEndMenu_UpdateItemKind(void *);
#pragma cplusplus on
/* Runs the last menu or the option that is open. */
extern "C" s32 SuccessEndMenu_UpdateUse(u8 *arg0) {
    if ((s8)arg0[0x108] == 0) {
        if (SuccessEndMenu_ReadButtons(arg0) != 0) {
            SuccessEndMenu_Slide(arg0, -1);
            return 1;
        }
        SuccessEndMenu_UpdateDigitCursor(arg0);
    } else {
        SuccessEndMenu_RunOption(arg0);
        if ((s32)arg0[0x40] == 4) {
            return 0;
        }
    }
    fn_1_1D6388(arg0);
    ((fn_1_1B4D8C_cls *)arg0)->vf28();
    SuccessEndMenu_UpdateItemKind(arg0);
    return 0;
}
#pragma cplusplus reset

extern u32 SuccessEndMenu_Slide(void*, int);
/* Waits until the last menu has gone. */
int SuccessEndMenu_WaitExit(void* arg0) {
    return SuccessEndMenu_Slide(arg0, 0) == 0;
}

/* Closes the last menu and goes on to the next phase. */
s32 SuccessEndMenu_Close(void *arg0) {
    extern void fn_800224D4(void *, int);
    extern s32 gSuccessPhase;
    fn_800224D4(arg0, 1);
    gSuccessPhase = 0xD;
    return 1;
}

/* Lets go of the parts and files of the last menu. */
void SuccessEndMenu_Release(void *arg0) {
    extern void SuccessEndMenu_DestroyParts(void *);
    extern void FileList_Release(void *);
    extern const s32 lbl_1_rodata_17B58[];
    extern void *gSuccessEndMenu[];
    SuccessEndMenu_DestroyParts(arg0);
    FileList_Release(((u8 *)lbl_1_rodata_17B58));
    gSuccessEndMenu[0] = 0;
}

extern s32 SuccessEndMenu_Select(void *);
extern void SuccessEndMenu_GoBackField(void *);
extern void SuccessEndMenu_MoveCursor(void *, s32);
/* Reads the buttons of the last menu. */
s32 SuccessEndMenu_ReadButtons(void *arg0) {
    if (Input_IsAcceptPressed(0)) {
        return SuccessEndMenu_Select(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        SuccessEndMenu_GoBackField(arg0);
    } else if (Input_IsUpPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 2);
    }
    return 0;
}

extern void SuccessEndMenu_EditProfile(void *, s32);
extern void SuccessEndMenu_ShowHelp(u8 *);
#pragma cplusplus on
extern "C" s32 Player_SetUniformNumber(...);
extern "C" void SuccessEndMenu_DrawProfile(void *arg);
/* Moves the cursor among the seven options, or inside the profile. */
extern "C" void SuccessEndMenu_MoveCursor(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    s32 old;

    if ((s8)arg0[0x14C] != 0) {
        SuccessEndMenu_EditProfile(p, arg1);
        return;
    }

    old = (s8)arg0[0x40];
    switch (arg1) {
    case 1:
        if (old == 3 || old == 5) {
            SuccessEndMenu_Select(p);
        }
        break;
    case 3:
        arg0[0x40]--;
        if ((s8)arg0[0x40] < 0) {
            arg0[0x40] = 6;
        }
        break;
    case 4:
        arg0[0x40]++;
        if ((s8)arg0[0x40] >= 7) {
            arg0[0x40] = 0;
        }
        break;
    }

    if (old != (s8)arg0[0x40]) {
        Sound_Post(0x1000);
        ((V1BF694 *)p)->vf24();
        SuccessEndMenu_ShowHelp(arg0);
    }
}

extern "C" void SuccessEndMenu_ChangeMajorYears(void *, s32);
extern "C" void SuccessEndMenu_ChangeBirthday(s8 *arg0, s8 arg1);
extern "C" void SuccessEndMenu_ChangeAge(void *arg0, s32 d);
extern "C" void SuccessEndMenu_ChangeNumber(void *arg0, s32 dir);
extern const u8 lbl_1_rodata_17B64[];
/* Changes the profile line that is open: uniform number, age, birthday or years in the Majors. */
extern "C" void SuccessEndMenu_EditProfile(void *arg0, s32 cmd) {
    typedef struct { u8 a[0x144]; u16 no; s8 x146, x147, x148; u8 b; s16 x14A; s8 x14C; u8 c; s8 pos; } S;
    s8 c = ((S *)arg0)->pos;
    s32 old = c;
    S *p = (S *)arg0;
    s32 a;
    s32 b;
    switch (cmd) {
    case 1:
        if (p->x14C == 3) {
            if (old == 0) {
                p->pos = 2;
            }
        } else if (old < ((s8 *)lbl_1_rodata_17B64)[p->x14C] - 1) {
            p->pos = c + 1;
        }
        break;
    case 2:
        if (p->x14C == 3) {
            if (old != 0) {
                p->pos = 0;
            }
        } else if (p->x14C == 4) {
            if (p->x146 - 0x13 >= 10 && old != 0) {
                p->pos = 0;
            }
        } else if (old != 0) {
            p->pos = c - 1;
        }
        break;
    case 3:
        switch (p->x14C) {
        case 1:
            a = p->no;
            SuccessEndMenu_ChangeNumber(p, 1);
            b = p->no;
            break;
        case 2:
            a = p->x146;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeAge)((s32)(p), (s32)(1));
            b = p->x146;
            break;
        case 3:
            a = p->x147 * 32;
            a += p->x148;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeBirthday)((s32)(p), (s32)(1));
            b = p->x147 * 32;
            b += p->x148;
            break;
        case 4:
            a = p->x14A;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeMajorYears)((s32)(p), (s32)(1));
            b = p->x14A;
            break;
        }
        if (a != b) {
            Sound_Post(0x1004);
        } else {
            Sound_Post(0x1003);
        }
        break;
    case 4:
        switch (p->x14C) {
        case 1:
            a = p->no;
            SuccessEndMenu_ChangeNumber(p, -1);
            b = p->no;
            break;
        case 2:
            a = p->x146;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeAge)((s32)(p), (s32)(-1));
            b = p->x146;
            break;
        case 3:
            a = p->x147 * 32;
            a += p->x148;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeBirthday)((s32)(p), (s32)(-1));
            b = p->x147 * 32;
            b += p->x148;
            break;
        case 4:
            a = p->x14A;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeMajorYears)((s32)(p), (s32)(-1));
            b = p->x14A;
            break;
        }
        if (a != b) {
            Sound_Post(0x1004);
        } else {
            Sound_Post(0x1003);
        }
        break;
    }
    if (old != p->pos) {
        Sound_Post(0x1000);
    }
}

#pragma opt_lifetimes off
/* Changes a digit of the uniform number, which can have one to three. */
extern "C" void SuccessEndMenu_ChangeNumber(void *arg0, s32 dir) {
    typedef struct { u8 a[0x144]; u16 no; u8 b[8]; s8 pos; } S;
    S *p = (S *)arg0;
    s32 digits;
    s32 n;
    s32 d;
    digits = (u32)p->no >> 10;
    if (digits <= 0) {
        digits = 1;
    } else if (digits > 3) {
        digits = 3;
    }
    n = p->no % 1024;
    if (n > 999U) {
        n = 1;
    }
    d = n;
    if (p->pos == 0) {
        if (digits == 3) {
            d = n / 100;
            d = d % 10;
            n -= d * 100;
            d += dir;
            if (d < 0 || d > 9) {
                d = 0;
                digits--;
            }
        } else {
            digits = 3;
            d = dir == 1 ? 0 : 9;
        }
        n += d * 100;
    } else if (p->pos == 1) {
        if (digits >= 2) {
            d = n / 10;
            d %= 10;
            n -= d * 10;
            d += dir;
            if (digits == 2 && (d < 0 || d == 10)) {
                d = 0;
                digits--;
            } else if (d < 0) {
                d = 9;
            } else if (d > 9) {
                d = 0;
            }
        } else if (digits == 1) {
            digits = 2;
            d = dir == 1 ? 0 : 9;
        }
        n += d * 10;
    } else if (p->pos == 2) {
        d = n % 10;
        n -= d;
        d += dir;
        if (d < 0) {
            d = 9;
        } else if (d > 9) {
            d = 0;
        }
        n += d;
    } else {
        return;
    }
    p->no = ((digits & 0x3F) << 10) | n;
    ((void (*)(u8 *, s32))Player_SetUniformNumber)(lbl_1_bss_BA58, p->no);
    SuccessEndMenu_DrawProfile(p);
}

#pragma cplusplus on
extern "C" s32 SuccessEndMenu_GetMonthDays(void *);
#pragma opt_propagation off
/* Changes the player's age, from 19 to 50. */
extern "C" void SuccessEndMenu_ChangeAge(void *arg0, s32 dir) {
    typedef struct { u8 a[0x146]; s8 x146; s8 x147; s8 x148; u8 b; s16 x14A; u8 c[2]; s8 pos; } S;
    S *p = (S *)arg0;
    s8 cur = p->x146;
    s32 n = cur;
    s32 d;

    if (p->pos == 0) {
        d = n / 10;
        d %= 10;
        n -= d * 10;
        d += dir;
        if (d < 0) {
            d = 9;
        } else if (d > 9) {
            d = 0;
        }
        n += d * 10;
    } else if (p->pos == 1) {
        d = n % 10;
        n -= d;
        d += dir;
        if (d < 0) {
            d = 9;
        } else if (d > 9) {
            d = 0;
        }
        n += d;
    } else {
        return;
    }
    if (n < 0x13) {
        n = 0x13;
    } else if (n > 0x32) {
        n = 0x32;
    }
    p->x146 = n;
    if (p->x147 == 2 && p->x148 == 0x1D) {
        s32 maxDay = SuccessEndMenu_GetMonthDays(p);
        if (p->x148 > maxDay) {
            p->x148 = maxDay;
        }
    }
    if (p->x14A > p->x146 - 0x13) {
        p->x14A = p->x146 - 0x13;
    }
    SuccessEndMenu_DrawProfile(p);
}
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma opt_lifetimes reset

#pragma cplusplus reset

/* Changes the month or the day of the birthday. */
void SuccessEndMenu_ChangeBirthday(s8 *arg0, s8 arg1) {
    s32 SuccessEndMenu_GetMonthDays(void *);
    void SuccessEndMenu_DrawProfile(void *);
    if (arg0[0x14E] == 0) {
        s32 maxDay;
        arg0[0x147] += arg1;
        if (arg0[0x147] < 1) {
            arg0[0x147] = 12;
        } else if (arg0[0x147] > 12) {
            arg0[0x147] = 1;
        }
        maxDay = SuccessEndMenu_GetMonthDays(arg0);
        if (arg0[0x148] > maxDay) {
            arg0[0x148] = maxDay;
        }
    } else {
        s32 maxDay;
        arg0[0x148] += arg1;
        maxDay = SuccessEndMenu_GetMonthDays(arg0);
        if (arg0[0x148] < 1) {
            arg0[0x148] = maxDay;
        } else if (arg0[0x148] > maxDay) {
            arg0[0x148] = 1;
        }
    }
    SuccessEndMenu_DrawProfile(arg0);
}

#pragma ppc_iro_level 0
extern void SuccessEndMenu_DrawCursor(void);
extern void SuccessWindow_BlinkCursor(void);
extern void SuccessWindow_CreateCursor(void);
extern void SuccessWindow_DestroyCursor(void);
extern void SuccessWindow_SetState(void);
extern void SuccessWindow_StartSlide(void);
extern void SuccessWindow_UpdateSlides(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_48CAC[7] = {
    0, 0, (void *)SuccessModel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SuccessModel_Update,
    (void *)SuccessModel_Release
};
void *lbl_1_data_48CC8[8] = {
    0, 0, (void *)BlinkPicture_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1D3754, (void *)BlinkPicture_Update,
    (void *)BlinkPicture_Release, 0
};

/* Tells how many days the month of the birthday has. */
s32 SuccessEndMenu_GetMonthDays(void *arg0) {
    switch (M2C_FIELD(arg0, s8 *, 0x147)) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        return 0x1F;
    case 2:
        if ((2007 - M2C_FIELD(arg0, s8 *, 0x146)) & 3) {
            return 0x1C;
        }
        return 0x1D;
    case 4: case 6: case 9: case 11:
        return 0x1E;
    }
}
#pragma ppc_iro_level reset

#pragma opt_lifetimes off
/* Changes the years in the Majors, no more than the age allows. */
void SuccessEndMenu_ChangeMajorYears(void *arg0, s32 dir) {
    typedef struct { u8 a[0x146]; s8 x146; u8 b[3]; s16 x14A; u8 c[2]; s8 pos; } S;
    S *p = (S *)arg0;
    s32 v = p->x14A;
    s32 n;
    s32 d;
    s32 m;
    if (p->pos == 0) {
        d = v / 10;
        n = v - d * 10;
        d += dir;
        if (d < 0) {
            d = 6;
        } else if (d > 6) {
            d = 0;
        }
        n += d * 10;
    } else if (p->pos == 1) {
        d = v;
        d %= 10;
        n = v - d;
        d += dir;
        if (v < 60) {
            if (d < 0) {
                d = 9;
            } else if (d > 9) {
                d = 0;
            }
        } else if (d < 0) {
            d = 3;
        } else if (d > 3) {
            d = 0;
        }
        n += d;
    } else {
        return;
    }
    if (n < 0) {
        n = 0;
    } else {
        m = p->x146 - 0x13;
        if (n > m) {
            n = m;
        }
    }
    p->x14A = n;
    SuccessEndMenu_DrawProfile(p);
}
#pragma opt_lifetimes reset

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 Player_SetId(...);
extern "C" s32 Player_SetProYears(...);
extern "C" s32 Player_SetBirthDay(...);
extern "C" s32 Player_SetBirthMonth(...);
extern "C" s32 Player_SetBirthYear(...);
extern "C" s32 Player_SetUniformNumber(...);
extern "C" s32 SuccessParam_ApplyGear(...);
extern u8 lbl_1_bss_E854[];
extern "C" void SuccessEndMenu_DrawProfile(void *arg);
extern "C" s32 SuccessShop_Get(...);
extern "C" s32 SuccessBoostMenu_Get(...);
/* Opens the marked option, or ends and writes the profile in the player. */
extern "C" s32 SuccessEndMenu_Select(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
    };
    u8 *p = (u8 *)arg0;
    switch (*(s8 *)(p + 0x40)) {
    case 0:
        if (SuccessDataMenu_Get() == 0) {
            p[0x108] = 1;
        }
        break;
    case 1:
        if (((s32 (*)(void))SuccessBoostMenu_Get)() == 0) {
            p[0x108] = 1;
        }
        break;
    case 2:
        if (((s32 (*)(void))SuccessShop_Get)() == 0) {
            p[0x108] = 1;
        }
        break;
    case 3:
    case 4:
        p[0x108] = 1;
        break;
    case 5:
        p[0x14C] = (s8)(u8)(p[0x14C] + 1) % 5;
        ((V *)p)->v24();
        SuccessEndMenu_DrawProfile(p);
        Sound_Post(0x1001);
        break;
    case 6:
        ((s32 (*)(s32, s32))SuccessParam_ApplyGear)((s32)(&lbl_1_bss_E854), (s32)(lbl_1_bss_BA58));
        if (*(u16 *)(p + 0x144) < 0x400 || *(u16 *)(p + 0x144) > 0xFE7) {
            *(u16 *)(p + 0x144) = 0x401;
        }
        ((s32 (*)(s32, s32))Player_SetUniformNumber)((s32)(lbl_1_bss_BA58), (s32)(*(u16 *)(p + 0x144)));
        ((void (*)(void *, u16))Player_SetBirthYear)(lbl_1_bss_BA58, (2007 - *(s8 *)(p + 0x146)));
        ((void (*)(void *, u16))Player_SetBirthMonth)(lbl_1_bss_BA58, *(s8 *)(p + 0x147));
        ((void (*)(void *, u16))Player_SetBirthDay)(lbl_1_bss_BA58, *(s8 *)(p + 0x148));
        ((void (*)(void *, u8))Player_SetProYears)(lbl_1_bss_BA58, *(s16 *)(p + 0x14A));
        if (Player_GetFace(lbl_1_bss_BA58) == 0xF6u) {
            ((s32 (*)(s32, s32))Player_SetId)((s32)(lbl_1_bss_BA58), (s32)(0xFA1));
        } else {
            ((s32 (*)(s32, s32))Player_SetId)((s32)(lbl_1_bss_BA58), (s32)(0x1068));
        }
        Sound_Post(0x1001);
        return 1;
    }
    if (*(s8 *)(p + 0x108) != 0) {
        ((V *)p)->v24();
        Sound_Post(0x1001);
    }
    return 0;
}
#pragma cplusplus reset
#pragma pop

/* Goes back to the profile line before. */
void SuccessEndMenu_GoBackField(void *arg0) {
    extern void SuccessEndMenu_DrawProfile(void *);
    extern void Sound_Post(s32);
    if ((s32)M2C_FIELD(arg0, u8 *, 0x40) == 5 && M2C_FIELD(arg0, s8 *, 0x14C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x14C) -= 1;
        SuccessEndMenu_DrawProfile(arg0);
        Sound_Post(0x1002);
    }
}
#pragma dont_inline on
/* Runs the option that is open and brings the menu back when it closes. */
void SuccessEndMenu_RunOption(void *arg0) {
    s32 SuccessEndMenu_ChooseItemKind(u8 *arg0);
    s32 SuccessEndMenu_RunLooks(u8 *p);
    s32 SuccessShop_Open();
    s32 SuccessBoostMenu_Open();
    typedef struct { u8 a[0x40]; s8 x40; u8 b[0x1B]; void *x5C; u8 c[0xA8]; s8 x108, x109; s32 x10C, x110, x114, x118, x11C; u8 d[0x34]; s8 x154, x155, x156, x157, x158; } S;
    s32 busy = 1;
    S *p = (S *)arg0;
    s32 r;
    void *o;
    switch (p->x40) {
    case 0:
        if (p->x108 == 1) {
            SuccessEndMenu_Slide(p, -1);
            p->x108++;
        } else if (p->x108 == 2) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o == 0) {
                o = ((void *(*)(void *))SuccessStatusPanel_Open)(p);
            }
            ((void (*)(void *))SuccessStatusPanel_Show)(o);
            p->x10C = ((s32 (*)())SuccessDataMenu_Open)(p, p->x5C);
            p->x108++;
        } else if (p->x108 == 3) {
            if (SuccessDataMenu_Get() != 0) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o != 0) {
                ((void (*)(void *))SuccessStatusPanel_Close)(o);
            }
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            busy = 0;
        }
        break;
    case 1:
        if (p->x108 == 1) {
            SuccessEndMenu_Slide(p, -1);
            p->x108++;
        } else if (p->x108 == 2) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            p->x110 = ((s32 (*)(void *, void *))SuccessBoostMenu_Open)(p, p->x5C);
            p->x108++;
        } else if (p->x108 == 3) {
            if (((s32 (*)(void))SuccessBoostMenu_Get)() != 0) {
                break;
            }
            SuccessEndMenu_ShowName(p);
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            busy = 0;
        }
        break;
    case 2:
        if (p->x108 == 1) {
            SuccessEndMenu_Slide(p, -1);
            p->x108++;
        } else if (p->x108 == 2) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            p->x114 = ((s32 (*)(void *, void *, s32))SuccessShop_Open)(p, p->x5C, 0);
            p->x108++;
        } else if (p->x108 == 3) {
            if (((s32 (*)(void))SuccessShop_Get)() != 0) {
                break;
            }
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            busy = 0;
        }
        break;
    case 3:
        if (p->x108 == 1) {
            p->x154 = 1;
            p->x155 = 0;
            p->x156 = 100;
            p->x108++;
        } else if (p->x108 == 2) {
            r = ((s32 (*)())SuccessEndMenu_ChooseItemKind)(p);
            if (r == 1) {
                SuccessEndMenu_Slide(p, -1);
                p->x108++;
            } else if (r == -1) {
                p->x154 = 0;
                busy = 0;
            }
        } else if (p->x108 == 3) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            if (SuccessEquipMenu_Get() != 0) {
                break;
            }
            if (SuccessItemMenu_Get() != 0) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o == 0) {
                o = ((void *(*)(void *))SuccessStatusPanel_Open)(p);
            }
            ((void (*)(void *))SuccessStatusPanel_Show)(o);
            if (p->x155 != 0) {
                p->x118 = SuccessEquipMenu_Open(p, p->x5C);
            } else {
                p->x11C = SuccessItemMenu_Open(p, p->x5C, 4);
            }
            p->x108++;
        } else if (p->x108 == 4) {
            if (p->x155 != 0) {
                r = SuccessEquipMenu_Get();
            } else {
                r = SuccessItemMenu_Get();
            }
            if (r != 0) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o != 0) {
                ((void (*)(void *))SuccessStatusPanel_Close)(o);
            }
            p->x158 = 0;
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            p->x108 = 2;
        }
        break;
    case 4:
        if (p->x108 == 1) {
            p->x109 = 0;
            p->x108++;
        } else {
            busy = ((s32 (*)())SuccessEndMenu_RunLooks)(p);
        }
        break;
    default:
        busy = 0;
        break;
    }
    if (busy == 0) {
        p->x108 = 0;
    }
}
#pragma dont_inline reset


#pragma push
#pragma dont_inline on
/* Opens the appearance screen and takes the new looks. */
s32 SuccessEndMenu_RunLooks(u8 *p) {
    void Player_Destroy(void *, int);
    void SuccessEndMenu_Build(void *, s32);
    void SuccessEndMenu_DestroyParts(void *);
    u8 buf[0xE4];
    s32 n;
    switch (*(s8 *)(p + 0x109)) {
    case 0:
        SuccessEndMenu_Slide(p, -1);
        p[0x109]++;
        break;
    case 1:
        if (SuccessEndMenu_Slide(p, 0) != 1u) {
            if (*(void **)(p + 0x60) != 0) {
                ((s32 (*)())Task_Kill)(*(void **)(p + 0x60));
                *(s32 *)(p + 0x60) = 0;
            }
            ((s32 (*)())SuccessEndMenu_DestroyParts)(p);
            n = Player_GetFace(lbl_1_bss_BA58);
            if (n >= 0xF7) {
                n = 0;
            }
            Player_SetFace(lbl_1_bss_BA58, n);
            p[0x109]++;
        }
        break;
    case 2:
        *(s32 *)(p + 0x124) = ((s32 (*)())SuccessLooksEditor_Open)();
        ((s32 (*)())SuccessLooksEditor_LoadPlayer)(*(s32 *)(p + 0x124), lbl_1_bss_BA58);
        p[0x109]++;
        break;
    case 3:
        n = SuccessLooksEditor_GetResult(*(void **)(p + 0x124));
        if (n != 0) {
            if (n > 0) {
                SuccessLooksEditor_CopyPlayer(buf, *(void **)(p + 0x124));
                memcpy(lbl_1_bss_BA58, buf, 0xE4);
                ((s32 (*)())Player_Destroy)(buf, -1);
            }
            if (*(void **)(p + 0x124) != 0) {
                ((s32 (*)())Task_Kill)(*(void **)(p + 0x124));
                *(s32 *)(p + 0x124) = 0;
            }
            p[0x109]++;
        }
        break;
    case 4:
        p[0x109]++;
        ((s32 (*)())SuccessEndMenu_Build)(p, 4);
        *(s32 *)(p + 0x60) = ((s32 (*)())SuccessModel_Open)(p, *(s32 *)(p + 0x68), 1, lbl_1_bss_BA58);
        SuccessEndMenu_Slide(p, 1);
        p[0x109]++;
        break;
    case 6:
        if (*(void **)(p + 0x60) != 0 && SuccessModel_IsReady(*(void **)(p + 0x60)) == 0) {
            break;
        }
        return SuccessEndMenu_Slide(p, 0);
    }
    return 1;
}
#pragma pop

/* Asks whether to change the items or the gear. */
s32 SuccessEndMenu_ChooseItemKind(u8 *arg0) {
    s32 cursor;

    if (*(s16 *)(arg0 + 0x15A) < 0xFF) {
        return 0;
    }
    cursor = *(s8 *)(arg0 + 0x155);
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_Post(0x1001);
        arg0[0x157] = 1;
        arg0[0x156] = 0x64;
        arg0[0x158] = 0x3C;
        return 1;
    }
    if (Input_IsCancelPressed(0) != 0 || Input_IsLeftPressed(0) != 0) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsUpPressed(0) != 0) {
        if (*(s8 *)(arg0 + 0x155) != 0) {
            *(s8 *)(arg0 + 0x155) -= 1;
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (*(s8 *)(arg0 + 0x155) == 0) {
            *(s8 *)(arg0 + 0x155) += 1;
        }
    }
    if (cursor != *(s8 *)(arg0 + 0x155)) {
        Sound_Post(0x1000);
        arg0[0x156] = 0x64;
    }
    return 0;
}

/* Prepares the last menu: club, number, age 22 and the hand of the player. */
void SuccessEndMenu_Init(void *arg0) {
    typedef struct { u8 a[0x40]; u8 x40; u8 b[0x23]; void *win[2]; void *x[11]; void *y[11]; u8 c[4]; void *c8, *cc, *d0; u8 d[0x20]; void *z[2]; u8 e[0x2C]; s16 day; s8 x12A; u8 f[0x19]; u16 no; u8 x146, x147, x148; u8 g; s16 x14A; u8 x14C, x14D; } S;
    S *p = (S *)arg0;
    s32 i;
    s16 d;
    u16 no;
    s32 r;
    for (i = 0; i < 2; i++) {
        p->win[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        p->x[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        p->y[i] = 0;
    }
    p->c8 = 0;
    p->cc = 0;
    p->d0 = 0;
    for (i = 0; i < 2; i++) {
        p->z[i] = 0;
    }
    p->day = lbl_1_bss_BA58[0x2A2D];
    if (p->day < 1 || p->day > 30) {
        p->day = 1;
    }
    d = p->day - 1;
    d %= 30;
    p->day = d + 1;
    Player_SetRecordTeam(lbl_1_bss_BA58, (u8)p->day);
    p->no = no = Player_GetUniformNumber(lbl_1_bss_BA58);
    if (no < 0x400 || no > 0xFE7) {
        p->no = 0x83D;
        ((void (*)(u8 *, s32))Player_SetUniformNumber)(lbl_1_bss_BA58, 0x83D);
    }
    p->x146 = 0x16;
    p->x147 = 1;
    p->x148 = 1;
    p->x14A = 0;
    p->x14D = 0;
    p->x14C = 0;
    switch ((u8)Player_GetBatType(lbl_1_bss_BA58)) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6:
        r = -1;
        break;
    case 7:
        r = 3;
        break;
    case 8:
        r = 6;
        break;
    case 9:
    case 10:
        r = 1;
        break;
    default:
        r = 0;
        break;
    }
    if (r >= 0) {
        Player_SetBatType(lbl_1_bss_BA58, (u8)r);
    }
    for (i = 0; i < 5; i++) {
        if (lbl_1_bss_BA58[0x2A5C + i * 9] != 0) {
            lbl_1_bss_BA58[0x2A5C + i * 9] |= 0x80;
        }
    }
    lbl_1_bss_BA58[0x2A5A] = 0;
    p->x40 = 0;
    p->x12A = -1;
}

#pragma push
#pragma cplusplus on
/* Deletes the drawings of the last menu. */
extern "C" void SuccessEndMenu_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { u8 a[0x64]; V *win[2]; V *x[11]; V *y[11]; u8 b[4]; V *c8, *cc, *d0; u8 c[0x20]; V *z[2]; } S;
    s32 i;
    S *p = (S *)arg0;
    if (p->win[0] != 0) {
        for (i = 0; i < 2; i++) {
            if (p->win[i] != 0) {
                p->win[i]->v10(0);
            }
        }
        ((V *)arg0)->v2C();
        for (i = 0; i < 2; i++) {
            if (p->z[i] != 0) {
                V *o = p->z[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->z[i] = 0;
            }
        }
        if (p->d0 != 0) {
            V *o = p->d0;
            if (o != 0) {
                o->v08(1);
            }
            p->d0 = 0;
        }
        if (p->cc != 0) {
            V *o = p->cc;
            if (o != 0) {
                o->v08(1);
            }
            p->cc = 0;
        }
        if (p->c8 != 0) {
            V *o = p->c8;
            if (o != 0) {
                o->v08(1);
            }
            p->c8 = 0;
        }
        for (i = 0; i < 11; i++) {
            if (p->y[i] != 0) {
                V *o = p->y[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->y[i] = 0;
            }
        }
        for (i = 0; i < 11; i++) {
            if (p->x[i] != 0) {
                V *o = p->x[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x[i] = 0;
            }
        }
        for (i = 0; i < 2; i++) {
            if (p->win[i] != 0) {
                V *o = p->win[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->win[i] = 0;
            }
        }
    }
}
#pragma pop

/* Texts drawn on the profile screen: message id and position, ended by id 0. */
typedef struct { s32 id; f32 x; f32 y; } TextPos1D5CF4;

#pragma cplusplus on
extern "C" s16 *Layout_GetArea(s32, u32);
#pragma opt_common_subs off

const s32 lbl_1_rodata_17B50[2] = { 0, 0 };
const s32 lbl_1_rodata_17B58[3] = { 4354, 1671, 0 };
const u8 lbl_1_rodata_17B64[12] = { 0, 3, 2, 4, 2, 0, 0, 0, 0, 0, 0, 0 };
const u8 lbl_1_rodata_17B70[44] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1,
    4, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_17B9C[62] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 11, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 0, 252, 1,
    4, 1, 14, 1, 0, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17BDC[46] = {
    0, 235, 1, 16, 1, 13, 0, 254, 1, 3, 0, 252, 1, 14, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 1, 1, 1, 16, 1, 7, 0, 0, 1,
    4, 1, 15, 1, 0, 1, 8, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17C0C[44] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 4, 1, 15, 1, 0, 1, 8, 1, 14, 0, 0, 1, 4, 1, 9, 0, 29, 1, 16, 1,
    14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_17C38[56] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 0,
    252, 1, 11, 1, 11, 1, 0, 0, 252, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17C70[100] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 255, 0, 252,
    1, 15, 0, 252, 0, 0, 1, 14, 1, 16, 0, 254, 1, 3, 0, 0, 0, 252, 1, 14, 0, 0, 0, 252, 1, 2, 1, 0, 0, 3, 0, 0, 1,
    16, 1, 9, 1, 4, 1, 1, 1, 10, 1, 13, 1, 8, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_17CD4[76] = {
    0, 224, 1, 19, 1, 4, 1, 15, 0, 0, 1, 14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 0, 0, 252, 1, 1, 1, 15, 1, 0, 1,
    13, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 0, 254, 1, 3, 1, 10, 1, 4, 0,
    254, 1, 0, 1, 14, 0, 4, 255, 255
};
void *lbl_1_data_48D20[14] = {
    0, 0, (void *)SuccessEndMenu_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessEndMenu_ForgetChild,
    (void *)SuccessEndMenu_Update, (void *)SuccessEndMenu_Release, (void *)SuccessWindow_SetState,
    (void *)SuccessWindow_CreateCursor, (void *)SuccessEndMenu_DrawCursor, (void *)SuccessWindow_BlinkCursor,
    (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide, (void *)SuccessWindow_UpdateSlides
};
s8 lbl_1_bss_93D0;
s8 lbl_1_bss_93D1;
void * gSuccessEndMenu[2];
