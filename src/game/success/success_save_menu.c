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
extern StateRow lbl_1_data_48BA0[6];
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
extern u8 lbl_1_data_48D20[];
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

extern void *lbl_1_data_48CAC;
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

#pragma cplusplus on
#pragma use_lmw_stmw on
extern s8 lbl_1_bss_93D0;

#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *ModelFiles_Get();
extern void *ModelFiles_HasMemory(void *);
extern void ModelFiles_ReleaseMemory(void *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void *MotionFiles_HasMemory(void *);
extern void MotionFiles_ReleaseMemory(void *);
extern void *MotionFiles_Get(void);

extern void ModelFiles_CreateMemory();
extern void MotionFiles_CreateMemory();

#pragma cplusplus on
extern s8 lbl_1_bss_93D1;

#pragma cplusplus reset


extern void Model_LoadFiles(void *, s32);

extern s32 ModelFiles_IsListReady(void *, s32);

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
/* Where the two players stand (x, y) in each kind of screen. */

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

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 MenuBatterAnim_IsDemoOver(void *);
extern "C" s32 Anim_IsMoverMirrored(void *);
extern "C" void MenuBatterAnim_RepeatOtherSide(void *);
extern "C" void MenuBatterAnim_RepeatFromStance(void *);
extern "C" s32 MenuPitcherAnim_IsDemoOver(void *);

#pragma cplusplus reset

#pragma dont_inline on

extern const f32 lbl_1_rodata_17AC0[];
extern void Model_SetPosition(void *, void *);
#pragma dont_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

extern u8 lbl_1_data_48CC8[];
extern f32 Pane_GetWorldX(void *);
extern f32 Pane_GetWorldY(void *);

#pragma dont_inline reset

extern void Picture_Destroy(void *, int);
extern void Pane_Destroy(void *, int);
extern void *SuccessEndMenu_Create(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Picture_LoadKeepTextures(...);

#pragma cplusplus reset

void* SuccessEndMenu_Get(void);
extern void* gSuccessEndMenu[];
#pragma cplusplus on

#pragma cplusplus reset

s32 SuccessEndMenu_LoadFiles(void *);
extern s32 SuccessEndMenu_StartEntry(void *);
s32 SuccessEndMenu_WaitEntry(void *);
int SuccessEndMenu_WaitExit(void *);
s32 SuccessEndMenu_Close(void *);
#pragma cplusplus on
extern "C" s32 SuccessEndMenu_UpdateUse(u8 *);

#pragma cplusplus reset

extern s32 SuccessEndMenu_ReadButtons(void *);
extern void SuccessEndMenu_UpdateDigitCursor(void *);
extern void SuccessEndMenu_RunOption(void *);
extern void fn_1_1D6388(void *);
extern void SuccessEndMenu_UpdateItemKind(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern u32 SuccessEndMenu_Slide(void*, int);

extern s32 SuccessEndMenu_Select(void *);
extern void SuccessEndMenu_GoBackField(void *);
extern void SuccessEndMenu_MoveCursor(void *, s32);

extern void SuccessEndMenu_EditProfile(void *, s32);
extern void SuccessEndMenu_ShowHelp(u8 *);
#pragma cplusplus on
extern "C" s32 Player_SetUniformNumber(...);
extern "C" void SuccessEndMenu_DrawProfile(void *arg);

extern "C" void SuccessEndMenu_ChangeMajorYears(void *, s32);
extern "C" void SuccessEndMenu_ChangeBirthday(s8 *arg0, s8 arg1);
extern "C" void SuccessEndMenu_ChangeAge(void *arg0, s32 d);
extern "C" void SuccessEndMenu_ChangeNumber(void *arg0, s32 dir);
extern u8 lbl_1_rodata_17B64[];

#pragma opt_lifetimes off

#pragma cplusplus on
extern "C" s32 SuccessEndMenu_GetMonthDays(void *);
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma opt_lifetimes reset

#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma opt_lifetimes off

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

#pragma cplusplus reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline reset


#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma cplusplus on

#pragma pop

/* Texts drawn on the profile screen: message id and position, ended by id 0. */
typedef struct { s32 id; f32 x; f32 y; } TextPos1D5CF4;

#pragma cplusplus on
extern "C" s16 *Layout_GetArea(s32, u32);
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);
extern "C" void *TeamLogo_CreateFor(void *, s32, s32);
extern "C" void SuccessEndMenu_AddPicture(u8 *, s32, s32, s32, s32);
extern "C" void SuccessEndMenu_ReplacePicture(u8 *, s32, s32, s32, s32);
extern "C" void SuccessEndMenu_ShowHelp(u8 *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct fn_1_1D6078_cls {
    virtual ~fn_1_1D6078_cls();
};

#pragma cplusplus reset

extern u8 lbl_1_data_48E60[];
#pragma dont_inline on

extern u8 lbl_1_data_48E94[];

#pragma opt_common_subs off

#pragma cplusplus on
extern "C" const f32 lbl_1_rodata_17D38;
extern "C" const f32 lbl_1_rodata_17D3C;

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void SuccessEndMenu_DrawValue(void *, s32, s32, s32);

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
/* Cursor positions: one row per screen, four places of (x, y). */
extern "C" const s16 lbl_1_rodata_17D40[5][4][2];

#pragma cplusplus reset

#pragma cplusplus on
extern "C" const f32 lbl_1_rodata_17D90;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Player_Destroy(void *, int);
extern void StepState_Destroy(void *, int);
extern void MenuScreen_Destroy(void *, int);
#pragma cplusplus on
class VDel1D704C { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern void *MenuScreen_Create(void *);
extern void *StepState_Create(void *);
extern f32 Fade_GetOpacity(void);
extern void Fade_SetFrames(s32);
extern void Fade_StartTo(f32);
extern void Fade_StartUncover(void);
extern void *lbl_1_data_49010[];
extern const f32 lbl_1_rodata_17D98;

extern void *SuccessSaveMenu_Create(void *, s32);

/* Sets up the screen to keep the player made in Success. */
void *SuccessSaveMenu_Create(void *arg, s32 side) {
    u8 *obj = (u8 *)arg;

    MenuScreen_Create(obj);
    StepState_Create(obj + 0x2938);
    *(void **)(obj + 0x0) = ((u8 *)lbl_1_data_49010);
    *(void **)(obj + 0x2938) = ((u8 *)lbl_1_data_49010) + 0xDC;
    obj[0x2944] = side;
    ListCursor_Create(obj + 0x2948);
    obj[0x29B4] = 0;
    Player_CreateCopy(obj + 0x29B8, (gMatch + 0x10000) + obj[0x2944] * 0xE4 - 0x1330);
    Picture_Create(obj + 0x2AA0);
    Picture_Create(obj + 0x2BA0);
    *(s32 *)(obj + 0x2CA0) = 0;
    *(s32 *)(obj + 0x2CA4) = 0;
    *(s32 *)(obj + 0x2CA8) = 0;
    *(s32 *)(obj + 0x2CAC) = 0;
    *(s32 *)(obj + 0x2CB0) = 0;
    if (lbl_1_rodata_17D98 != Fade_GetOpacity()) {
        Fade_SetFrames(30);
        Fade_StartTo(lbl_1_rodata_17D98);
        Fade_StartUncover();
    }
    ListCursor_InitLine(obj + 0x2948, 3, 1, 0);
    return obj;
}

#pragma cplusplus on
/* Closes the screen to keep the player. */
extern "C" void *SuccessSaveMenu_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel1D704C *a = *(VDel1D704C **)(arg0 + 0x2CA0);
        *(void **)arg0 = ((u8 *)lbl_1_data_49010);
        *(void **)(arg0 + 0x2938) = ((u8 *)lbl_1_data_49010) + 0xDC;
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(VDel1D704C **)(arg0 + 0x2CA0) = 0;
        }
        VDel1D704C *b = *(VDel1D704C **)(arg0 + 0x2CA8);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(VDel1D704C **)(arg0 + 0x2CA8) = 0;
        }
        VDel1D704C *c = *(VDel1D704C **)(arg0 + 0x2CAC);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(VDel1D704C **)(arg0 + 0x2CAC) = 0;
        }
        Picture_Destroy(arg0 + 0x2BA0, -1);
        Picture_Destroy(arg0 + 0x2AA0, -1);
        Player_Destroy(arg0 + 0x29B8, -1);
        ListCursor_Destroy(arg0 + 0x2948, -1);
        StepState_Destroy(arg0 + 0x2938, 0);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void MenuScreen_Build(void *);
extern void SuccessSaveMenu_BuildParts(void *);
extern int fn_1_8B374(void *);
extern void SuccessSaveMenu_ReadButtons(void *);
extern void SuccessSaveMenu_UpdateSaving(void *);
extern void SuccessSaveMenu_UpdatePassword(void *);
extern void SuccessSaveMenu_UpdateQuestion(void *);
extern void PlayerSheet_SetInputLocked(void *, int);
/* Builds the screen to keep the player and makes it ready. */
void SuccessSaveMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    SuccessSaveMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

/* Runs the option that is open: the menu, saving, the password or the question before leaving. */
void SuccessSaveMenu_Update(u8 *arg0) {
    switch (fn_1_8B374(arg0 + 0x2938)) {
    case 0:
        SuccessSaveMenu_ReadButtons(arg0);
        break;
    case 1:
        SuccessSaveMenu_UpdateSaving(arg0);
        break;
    case 2:
        SuccessSaveMenu_UpdatePassword(arg0);
        break;
    case 3:
        SuccessSaveMenu_UpdateQuestion(arg0);
        break;
    }
}

/* Turns the player's card on once the screen has come in. */
void SuccessSaveMenu_Refresh(u8 *arg0) {
    PlayerSheet_SetInputLocked(*(void **)(arg0 + 0x2ca4), 0);
}

/* Turns the player's card off when the screen starts to leave. */
void SuccessSaveMenu_StopCard(u8 *arg0) {
    PlayerSheet_SetInputLocked(*(void **)(arg0 + 0x2ca4), 1);
}
#pragma cplusplus on
extern "C" s32 CursorFrame_FitPictureFromFile(...);
extern u32 lbl_1_data_48F70[];
extern "C" void Screen_FinishHelpBar(void *);
extern "C" void Screen_ClearHelpBar(void *);
extern "C" void StepState_Set(void *, s32);
extern "C" s32 PlayerSaveList_StartSave(...);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" s32 Screen_Update(...);
/* Reads the buttons: save the player, see his password or leave. */
extern "C" void SuccessSaveMenu_ReadButtons(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x2938]; u8 x2938[0x10]; u8 x2948[0x6C]; u8 x29B4; u8 b[3]; u8 x29B8[0xE8]; u8 x2AA0[0x100]; u8 x2BA0[0x100]; V *x2CA0; void *x2CA4; u8 c[8]; void *x2CB0; } S;
    s32 moved = 0;
    S *p = (S *)arg0;
    ((s32 (*)(s32))Screen_Update)((s32)(p));
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(p->x2948);
        moved = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(p->x2948);
        moved = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(p->x2948) == 0) {
            if (p->x29B4 != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                CursorFrame_SetStill(p->x2CA0, 1);
                ((s32 (*)(s32, s32))PlayerSaveList_StartSave)((s32)(p->x2CB0), (s32)(p->x29B8));
                StepState_Set(p->x2938, 1);
            }
        } else if (ListCursor_GetIndex(p->x2948) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_ClearHelpBar(p);
            Screen_AddHelpItem(p, 0);
            Screen_AddHelpItem(p, 1);
            Screen_FinishHelpBar(p);
            PlayerSheet_SetInputLocked(p->x2CA4, 1);
            p->x2CA0->v10(0);
            StepState_Set(p->x2938, 2);
        } else if (ListCursor_GetIndex(p->x2948) == 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (p->x29B4 != 0) {
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                p->x2CA0->v10(0);
                Screen_SetState(p, 7);
            } else {
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                CursorFrame_SetStill(p->x2CA0, 1);
                StepState_Set(p->x2938, 3);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(p->x2948) == 2) {
            if (p->x29B4 != 0) {
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                p->x2CA0->v10(0);
                Screen_SetState(p, 7);
            } else {
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                CursorFrame_SetStill(p->x2CA0, 1);
                StepState_Set(p->x2938, 3);
            }
        } else {
            ListCursor_SetIndex(p->x2948, 2);
            moved = 1;
        }
    }
    if (moved != 0) {
        ((s32 (*)(s32, s32, s32, s32))CursorFrame_FitPictureFromFile)((s32)(p->x2CA0), (s32)(0x5E2), (s32)(((u32 *)((u8 *)lbl_1_data_48F70))[ListCursor_GetIndex(p->x2948)]), (s32)(1));
    }
    ((V *)p->x2AA0)->v10(p->x29B4);
    ((V *)p->x2BA0)->v10(p->x29B4 == 0);
}
#pragma cplusplus reset


extern void CursorFrame_SetStill(void *, s32);
extern void StepState_Set(void *, s32);
int PlayerSaveList_IsDone(void *arg0);
int PlayerSaveList_WasSaved(void *arg0);
/* Waits for the saving and remembers that the player was saved. */
void SuccessSaveMenu_UpdateSaving(void *arg0) {
    if (PlayerSaveList_IsDone(*(void **)((char *)arg0 + 0x2CB0))) {
        if (PlayerSaveList_WasSaved(*(void **)((char *)arg0 + 0x2CB0))) {
            *(u8 *)((char *)arg0 + 0x29B4) = 1;
        }
        CursorFrame_SetStill(*(void **)((char *)arg0 + 0x2CA0), 0);
        PlayerSheet_SetInputLocked(*(void **)((char *)arg0 + 0x2CA4), 0);
        StepState_Set((char *)arg0 + 0x2938, 0);
    }
}

/* Tells whether the window that saves a player has ended. */
int PlayerSaveList_IsDone(void *arg0) {
    return *(u8 *)((char *)arg0 + 0x14EAC);
}

/* Tells whether the player was saved in that window. */
int PlayerSaveList_WasSaved(void *arg0) {
    return *(u8 *)((char *)arg0 + 0x14EAD);
}

extern void Screen_ClearHelpBar(void *);
extern void Screen_FinishHelpBar(void *);
#pragma cplusplus on
/* Shows the player's password until a button is pressed. */
extern "C" void SuccessSaveMenu_UpdatePassword(void *arg0) {
    s32 done = 0;
    (*(fn_1_1C50C8_child **)((u8 *)arg0 + 0x2CA8))->vf10(1);
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        done = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        done = 1;
    }
    if (done) {
        Screen_ClearHelpBar(arg0);
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpButton(arg0, 0xF, 4);
        Screen_FinishHelpBar(arg0);
        (*(fn_1_1C50C8_child **)((u8 *)arg0 + 0x2CA8))->vf10(0);
        PlayerSheet_SetInputLocked(*(void **)((u8 *)arg0 + 0x2CA4), 0);
        (*(fn_1_1C50C8_child **)((u8 *)arg0 + 0x2CA0))->vf10(1);
        StepState_Set((u8 *)arg0 + 0x2938, 0);
    }
}

#pragma cplusplus on
extern "C" s32 fn_1_8B58C(void *);
extern "C" void StepState_GoToNextPart(s32 *);
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 YesNoWindow_ReadAnswer(void *);
extern "C" void PlayerSheet_SetInputLocked(void *, int);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void StepState_Set(void *, s32);
/* Asks if the player really wants to leave without saving. */
extern "C" void SuccessSaveMenu_UpdateQuestion(void *arg0) {
    u8 *obj = (u8 *)arg0;
    switch (fn_1_8B58C(obj + 0x2938)) {
    case 0:
        (*(V1B2C8C **)(obj + 0x2CAC))->vf10(1);
        YesNoWindow_Open(*(void **)(obj + 0x2CAC), 1, 1);
        StepState_GoToNextPart((s32 *)(obj + 0x2938));
        break;
    case 1:
        if (YesNoWindow_IsWaiting(*(void **)(obj + 0x2CAC)) == 0) {
            (*(V1B2C8C **)(obj + 0x2CAC))->vf10(0);
            if (YesNoWindow_ReadAnswer(*(void **)(obj + 0x2CAC)) != 0) {
                memset((gMatch + 0x10000) + obj[0x2944] * 0xE4 - 0x1330, 0, 0xE4);
                PlayerSheet_SetInputLocked(*(void **)(obj + 0x2CA4), 1);
                (*(V1B2C8C **)(obj + 0x2CA0))->vf10(0);
                Screen_SetState(obj, 7);
            } else {
                PlayerSheet_SetInputLocked(*(void **)(obj + 0x2CA4), 0);
                CursorFrame_SetStill(*(void **)(obj + 0x2CA0), 0);
                StepState_Set(obj + 0x2938, 0);
            }
        }
        break;
    }
}

#pragma cplusplus on
extern "C" void fn_1_E5030(void *, s32, s32);
extern "C" void *PlayerSheet_CreateIn(void *, s32);
extern "C" void *PlayerSheet_GetNode(void *);
extern "C" void PlayerSheet_SetPos(void *, f32, f32);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" void PlayerSheet_GoToOwnPage(void *);
extern "C" void *PasswordGrid_New(s32);
extern "C" void PasswordGrid_ShowPlayer(void *, void *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void *YesNoWindow_Add(s32, s32, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
extern "C" void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern "C" void *PlayerSaveList_New(void *, s32);
extern u16 lbl_1_data_48F7C[];
/* Creates the player's card, options, password and question of the screen. */
extern "C" void SuccessSaveMenu_BuildParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x2938]; u8 x2938[0x10]; u8 x2948[0x6C]; u8 x29B4; u8 b[3]; u8 x29B8[0xE8]; u8 x2AA0[0x100]; u8 x2BA0[0x100]; V *x2CA0; void *x2CA4; V *x2CA8; V *x2CAC; void *x2CB0; } S;
    S *p = (S *)arg0;
    s16 *pos;
    f32 rect[4];

    Screen_AddHelpItem(p, 0);
    Screen_AddHelpItem(p, 1);
    Screen_AddHelpButton(p, 0xF, 4);
    fn_1_E5030(p, 0x5E2, 0x40020B24);

    Screen_AttachNode(p->x2AA0, Screen_GetLayer(p, 7));
    Pane_SetRoot(p->x2AA0, 0);
    Picture_Load(p->x2AA0, 0x5E2, 0x40000440);
    pos = (s16 *)FileData_GetAddress(0x5E2, 0x40000074);
    Pane_SetPosXY(p->x2AA0, (f32)pos[0], (f32)pos[1]);
    ((V *)p->x2AA0)->v10(0);

    Screen_AttachNode(p->x2BA0, Screen_GetLayer(p, 5));
    Pane_SetRoot(p->x2BA0, 0);
    Picture_Load(p->x2BA0, 0x5E2, 0x40020BCC);

    p->x2CA0 = (V *)CursorFrame_New(Screen_GetLayer(p, 0xC), 0);
    Pane_SetRoot(p->x2CA0, 0);
    ((s32 (*)(s32, s32, s32, s32))CursorFrame_FitPictureFromFile)((s32)(p->x2CA0), (s32)(0x5E2), (s32)(((u32 *)((u8 *)lbl_1_data_48F70))[ListCursor_GetIndex(p->x2948)]), (s32)(1));

    p->x2CA4 = PlayerSheet_CreateIn(p, Screen_GetLayer(p, 4));
    Pane_SetRoot(PlayerSheet_GetNode(p->x2CA4), 0);
    pos = (s16 *)FileData_GetAddress(0x5E2, 0x40000070);
    PlayerSheet_SetPos(p->x2CA4, (f32)pos[0], (f32)pos[1]);
    PlayerSheet_ShowPlayer(p->x2CA4, p->x29B8);
    PlayerSheet_GoToOwnPage(p->x2CA4);
    PlayerSheet_SetInputLocked(p->x2CA4, 1);

    p->x2CA8 = (V *)PasswordGrid_New(Screen_GetLayer(p, 0xB));
    Pane_SetRoot(p->x2CA8, 0);
    PasswordGrid_ShowPlayer(p->x2CA8, p->x29B8);
    pos = (s16 *)FileData_GetAddress(0x5E2, 0x40000080);
    Pane_SetPosXY(p->x2CA8, (f32)pos[0], (f32)pos[1]);
    p->x2CA8->v10(0);
    Pane_SetClipping(p->x2CA8, 1);
    Pane_SetRect(p->x2CA8, Math_SetRect(rect, 0.0f, 0.0f, 512.0f, 415.0f));

    p->x2CAC = (V *)YesNoWindow_Add(Screen_GetLayer(p, 0xD), 1, 5, 0, 0);
    fn_1_4C488(p->x2CAC, 0);
    YesNoWindow_SetText(p->x2CAC, ((u8 *)lbl_1_data_48F7C), 1, 0, 0x19);
    p->x2CAC->v10(0);

    p->x2CB0 = PlayerSaveList_New(p, Screen_GetLayer(p, 0xD));
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_1_1D7B90(void) {
}
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus reset

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_Init(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_1D7BAC(void);
extern "C" void fn_1_230268(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_E4D1C(void);
extern "C" void UpdateTask_TryCast(void);
u32 lbl_1_data_48F70[3] = { 0x40020A58, 0x40020AA0, 0x40020AE8 };
u16 lbl_1_data_48F7C[74] = {
    240, 265, 270, 252, 273, 256, 255, 0, 222, 269, 256, 252, 271, 256, 255, 0, 235, 263, 252, 276, 256, 269, 0,
    255, 252, 271, 252, 0, 274, 260, 263, 263, 0, 253, 256, 0, 263, 266, 270, 271, 4, 0, 220, 269, 256, 0, 276, 266,
    272, 0, 270, 272, 269, 256, 0, 276, 266, 272, 0, 274, 252, 265, 271, 0, 271, 266, 0, 256, 275, 260, 271, 8,
    65535, 0
};
void *lbl_1_data_49010[58] = {
    0, 0, (void *)SuccessSaveMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SuccessSaveMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SuccessSaveMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SuccessSaveMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)SuccessSaveMenu_StopCard, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)fn_1_1D7B90, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0, 0, (void *)fn_1_1D7BAC
};
