/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"

/* No function reads these numbers. */
const s32 lbl_1_rodata_145A0[3] = { 359, 5, 59 };
const f32 lbl_1_rodata_145AC[9] = { 107.0f, 0.0f, 141.0f, -3.0f, 199.0f, 25.0f, 190.0f, 2.0f, 0.0f };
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
extern void *lbl_1_data_409B0[];
/* Sets up the base of the screens with the players' numbers after a match. */
void *BoxScore_Create(void *arg0) {
    ResultScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_409B0);
    Pane_Create((u8 *)arg0 + 0x2B40);
    TableSlide_Create((u8 *)arg0 + 0x2C30);
    __construct_array((u8 *)arg0 + 0x2D00, Pane_Create, Pane_Destroy, 0xE0, 6);
    __construct_array((u8 *)arg0 + 0x3240, Pane_Create, Pane_Destroy, 0xE0, 6);
    *(s32 *)((u8 *)arg0 + 0x2C20) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C24) = 0;
    *(s32 *)((u8 *)arg0 + 0x2CF0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2CF4) = 0;
    *(s32 *)((u8 *)arg0 + 0x2CF8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2CFC) = 0;
    return arg0;
}

/* Frees the base of the screens with the players' numbers after a match. */
void *BoxScore_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x3240, Pane_Destroy, 0xE0, 6);
        __destroy_arr((u8 *)arg0 + 0x2D00, Pane_Destroy, 0xE0, 6);
        TableSlide_Destroy((u8 *)arg0 + 0x2C30, -1);
        Pane_Destroy((u8 *)arg0 + 0x2B40, -1);
        ResultScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Asks for the files of the after-match numbers screen. */
void BoxScore_Init(void *arg0) { ResultScreen_Init(arg0); }

/* Lets go of the parts of the after-match numbers screen. */
void BoxScore_Release(void *arg0) { ResultScreen_Release(arg0); }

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
/* Builds the after-match numbers screen and makes it ready for use. */
extern "C" void BoxScore_Build(Obj1B03AC *arg0) {
    LineupMenu_Build(arg0);
    arg0->vE4();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

/* Puts the table on the layer it belongs to while the screen comes in. */
void BoxScore_PlaceTable(void *arg0) {
    fn_1_14348(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B3C) != 0) {
        Screen_AttachNode((char *)arg0 + 0x2B40, Screen_GetLayer(arg0, 9));
    } else {
        Screen_AttachNode((char *)arg0 + 0x2B40, Screen_GetLayer(arg0, 11));
    }
}

void MenuScreen_Refresh(void *);
/* Redraws the after-match numbers screen once it has come in. */
void BoxScore_Refresh(u8 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0[0x2B3C] = 0;
}

#pragma cplusplus on
/* Reads the buttons of the after-match numbers screen: move the table, change tab, accept or go back. */
extern "C" void BoxScore_Update(Obj1B0498 *arg0) {
    LineupMenu_Update(arg0);
    if (arg0->vfFC() == 0) {
        if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
            if (arg0->vfE8() != 0) {
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsCancelPressed(0) != 0 || Input_IsCancelPressed(1) != 0) {
            if (arg0->vfEC() != 0) {
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        } else if (Input_IsLeftPressed(0) != 0 || Input_IsLeftPressed(1) != 0) {
            arg0->vf10C();
        } else if (Input_IsRightPressed(0) != 0 || Input_IsRightPressed(1) != 0) {
            arg0->vf108();
        } else if (Input_IsUpPressed(0) != 0 || Input_IsUpPressed(1) != 0) {
            arg0->vf100();
        } else if (Input_IsDownPressed(0) != 0 || Input_IsDownPressed(1) != 0) {
            arg0->vf104();
        } else if (Input_IsPreviousTabPressed(0) != 0 || Input_IsPreviousTabPressed(1) != 0) {
            arg0->vfF0();
        } else if (Input_IsNextTabPressed(0) != 0 || Input_IsNextTabPressed(1) != 0) {
            arg0->vfF4();
        } else if (Input_IsMinusPressed_7A500(0) != 0 || Input_IsMinusPressed_7A500(1) != 0) {
            if (arg0->vfF8() != 0) {
                arg0->unk2B3C = 1;
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        }
    }
}
#pragma cplusplus reset

s32 fn_1_1B073C(void) { return 0; }

void fn_1_1B0744(void) {}

void fn_1_1B0748(void) {}

void fn_1_1B074C(void) {}

void fn_1_1B0750(void) {
}

s32 fn_1_1B0754(void) { return 0; }

void fn_1_17308(void *);
s32 Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, s32);
/* Puts the table on the layer it belongs to while the screen leaves. */
void BoxScore_PlaceTableForExit(void *arg0) {
    fn_1_17308(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B3C) != 0) {
        Screen_AttachNode((char *)arg0 + 0x2B40, Screen_GetLayer(arg0, 9));
    } else {
        Screen_AttachNode((char *)arg0 + 0x2B40, Screen_GetLayer(arg0, 11));
    }
}

#pragma cplusplus on
/* Does what the accept button asks on the after-match numbers screen. */
extern "C" void BoxScore_Accept(Obj1B0E9C *arg0) {
    arg0->vfB0(0);
}

/* Does what the back button asks on the after-match numbers screen. */
extern "C" void BoxScore_Cancel(Obj1B0E9C *arg0) {
    arg0->vfB4();
}
#pragma cplusplus reset

/* Hangs the six pairs of column groups on the table and gives them to the scroll. */
void BoxScore_BuildColumns(void *arg0) {
    fn_1_1B07EC_obj *o = arg0;
    char *p;
    char *q;
    s32 i;
    Screen_AttachNode(o->m2B40, Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(o->m2B40, 0);
    p = o->m3240;
    q = o->m2D00;
    for (i = 0; i < 6; i++, p += 0xE0, q += 0xE0) {
        Screen_AttachNode(p, (s32)o->m2B40);
        Pane_SetRoot(p, 0);
        Screen_AttachNode(q, (s32)p);
        Pane_SetRoot(q, 0);
        TableSlide_SetPart(o->m2C30, (s32)q, i);
    }
}

extern void *MatchResult_Create(void *);
extern void Picture_Create(void *);
extern void TableSlide_SetPart(void *, s32, s32);
/* Opens the screen with the final score after a match. */
void *MatchResult_Open(void *arg0) {
    void *p = Memory_New(0x3300);
    if (p != 0) {
        p = MatchResult_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern u8 lbl_1_data_40AE8[256];
extern void ListCursor_Create(void *);
extern u8 *Match_GetHomeTeam(void);
extern u8 *Match_GetAwayTeam(void);
extern void Match_SetMenuSide(s32);
/* Sets up the final score screen: cursor, the two sides and their teams. */
void *MatchResult_Create(void *arg0) {
    u8 *end;
    u8 *p;
    ResultScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_40AE8;
    ListCursor_Create((u8 *)arg0 + 0x2B48);
    __construct_array((u8 *)arg0 + 0x2BC0, ResultSide_Create, ResultSide_Destroy, 0x2F0, 2);
    p = (u8 *)arg0 + 0x31A0;
    end = (u8 *)arg0 + 0x31D0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    ResultNumber_Create(end);
    *(s32 *)((u8 *)arg0 + 0x2B40) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B44) = 0;
    *(s32 *)((u8 *)arg0 + 0x2CA8) = *Match_GetHomeTeam();
    *(s32 *)((u8 *)arg0 + 0x2F98) = *Match_GetAwayTeam();
    Match_SetMenuSide(0);
    return arg0;
}

/* Prepares one side of the final score screen: a place for its logo and two digits. */
void *ResultSide_Create(void *arg0) {
    Pane_Create(arg0);
    __construct_array((u8 *)arg0 + 0xF0, Picture_Create, Picture_Destroy, 0x100, 2);
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    return arg0;
}

/* Prepares the extra number of the final score screen. */
void *ResultNumber_Create(void *arg0) {
    Pane_Create((char *)arg0 + 0x10);
    *(u8 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 0xF0) = 0;
    *(s32 *)((char *)arg0 + 0xF4) = 0;
    *(s32 *)((char *)arg0 + 0xF8) = 0;
    return arg0;
}

/* Frees one side of the final score screen. */
void *ResultSide_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr((u8 *)arg0 + 0xF0, Picture_Destroy, 0x100, 2);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Frees the extra number of the final score screen. */
void *ResultNumber_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Pane_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Frees the final score screen. */
void *MatchResult_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        ResultNumber_Destroy((u8 *)arg0 + 0x31D0, -1);
        __destroy_arr((u8 *)arg0 + 0x2BC0, ResultSide_Destroy, 0x2F0, 2);
        ListCursor_Destroy((u8 *)arg0 + 0x2B48, -1);
        ResultScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Asks for the files of the final score screen. */
void MatchResult_Init(void *arg0) { ResultScreen_Init(arg0); }

#pragma cplusplus on
/* Lets go of the pictures of the final score screen. */
extern "C" void MatchResult_Release(u8 *arg0) {
    s32 i;
    if (*(V1CE0EC **)(arg0 + 0x2B40) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x2B40);
        *(V1CE0EC **)(arg0 + 0x2B40) = 0;
    }
    if (*(V1CE0EC **)(arg0 + 0x2B44) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x2B44);
        *(V1CE0EC **)(arg0 + 0x2B44) = 0;
    }
    for (i = 0; i < 2; i++) {
        if (*(V1CE0EC **)(arg0 + i * 0x2F0 + 0x2CA0) != 0) {
            delete *(V1CE0EC **)(arg0 + i * 0x2F0 + 0x2CA0);
            *(V1CE0EC **)(arg0 + i * 0x2F0 + 0x2CA0) = 0;
        }
        if (*(V1CE0EC **)(arg0 + i * 0x2F0 + 0x2CA4) != 0) {
            delete *(V1CE0EC **)(arg0 + i * 0x2F0 + 0x2CA4);
            *(V1CE0EC **)(arg0 + i * 0x2F0 + 0x2CA4) = 0;
        }
    }
    if (*(V1CE0EC **)(arg0 + 0x32C0) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x32C0);
        *(V1CE0EC **)(arg0 + 0x32C0) = 0;
    }
    for (i = 0; i < 2; i++) {
        if (*(V1CE0EC **)(arg0 + i * 4 + 0x32C4) != 0) {
            delete *(V1CE0EC **)(arg0 + i * 4 + 0x32C4);
            *(V1CE0EC **)(arg0 + i * 4 + 0x32C4) = 0;
        }
    }
    ResultScreen_Release(arg0);
}
#pragma cplusplus reset

extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void BoxScore_OnNextTab(void);
extern void BoxScore_OnPreviousTab(void);
extern void ResultScreen_BuildParts(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_409B0[68] = {
    0, 0, (void *)BoxScore_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)BoxScore_Release, (void *)BoxScore_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)BoxScore_Build, (void *)Screen_UpdateEnter,
    (void *)BoxScore_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)BoxScore_PlaceTable, (void *)fn_1_14344, (void *)BoxScore_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)BoxScore_PlaceTableForExit, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)BoxScore_BuildColumns, (void *)BoxScore_Accept, (void *)BoxScore_Cancel,
    (void *)BoxScore_OnPreviousTab, (void *)BoxScore_OnNextTab, (void *)fn_1_1B0754, (void *)fn_1_1B073C, (void *)fn_1_1B074C,
    (void *)fn_1_1B0750, (void *)fn_1_1B0748, (void *)fn_1_1B0744
};
