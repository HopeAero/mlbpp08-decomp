/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"

/* a picture and the place where it is drawn */
typedef struct PictureAt { u32 picture; f32 x; f32 y; } PictureAt;
extern s32 Slide_ReturnsAtEnd(u8 *);
void *SuccessTalk_Get(void);
void SuccessWipe_Place(u8 *arg0);
extern void SuccessMain_PickOutings(void *);
extern void SuccessCharMake_ListFormGroups(u8 *arg0);
extern s16 lbl_1_bss_93F0;
extern s16 lbl_1_bss_93EE;
extern void SuccessCharMake_DrawOptions(void *arg0, s32 arg1);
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
extern void SuccessMain_UpdateNameBanner(void *);
extern const f32 lbl_1_rodata_172F0[];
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
extern u32 lbl_1_data_48110[];
extern u32 lbl_1_data_4809C[];
extern u8 lbl_1_data_4B3F0[];
extern u8 lbl_1_data_4B2F8[];
extern void Picture_SetPaletteOffset(void *, s32);
int SuccessFaces_GetSkinPalette(void *);
extern void *gSuccessSettings;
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
extern const u16 lbl_1_rodata_14CEE;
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
extern u8 lbl_1_bss_BA58[];
extern u8 SuccessEvent_IsFlagSet(s32);
extern u8 lbl_1_data_45658[16];
extern u8 lbl_1_data_456C8[48];
/* Constants of the event sequence in SuccessGameOver_PlayPictures */
typedef struct { f32 one; f64 fadeOut; f32 zero; f32 speed; f64 fadeIn; } K1BBA64;
extern const K1BBA64 lbl_1_rodata_14DF8;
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

extern u8 gMem2Heap[32];
extern void *Heap_Alloc(void *, s32, s32);
extern void *memset(void *, int, unsigned long);
extern s32 BigText_Allocate(void *arg0, s32 n, s16 kind);
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

extern "C" void Picture_Draw(void *);
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void BigText_PaintLetters(u8 *, u16 *, s32);
extern "C" const u16 lbl_1_rodata_14CEC;
extern "C" u8 lbl_1_data_790E0[];
extern "C" u8 lbl_1_data_742A0[];
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
extern "C" s32 BigText_SetLetters(u8 *arg0, u16 *arg1, u32 arg2);
#pragma cplusplus reset

typedef void (*fn_1_1B4D8C_func)(void *, s32, s32);
extern const u8 lbl_1_rodata_14C80[8];
extern const s32 lbl_1_rodata_14CF8;
extern const s32 lbl_1_rodata_14CFC;
extern void *Engine_GetGraphics(void);
extern void *Gfx_GetTextures(void *);
extern void TexSet_InvalidateAll_80053914(void *, void *);
extern void *memcpy(void *, const void *, unsigned long);
#pragma cplusplus on
extern "C" void Text_ClearColors(u8 *arg0);
extern "C" u32 Text_UseColor(u8 *arg0, s32 arg1);
extern "C" u8 *Glyph_Unpack(u8 *src, u8 *dst, s32 width, s32 height);
extern "C" void Image_ConvertToTiles(void *self, u8 *src, u8 *dst, u32 mode);

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset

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

extern "C" void Text_ClearColors(u8 *arg0);
extern "C" u32 Text_UseColor(u8 *arg0, s32 arg1);
extern "C" s32 Label_GetLetterPage(u8 *arg0, s32 arg1);
extern "C" u16 Label_GetLetterPlace(u8 *arg0, u16 arg1);
extern "C" s32 Font_GetLetterMargin(s32 arg0, s32 arg1);
typedef struct {
    s32 x0;
    s16 left, top, right, bottom;
    s16 u0, v0, u1, v1;
    u8 color[4];
    u8 page;
    u8 palette;
    u8 pad[2];
} fn_1_1B6E08_quad;
typedef struct {
    u8 a[0x10A];
    u16 quadCount;
    u8 b[0x130 - 0x10C];
    fn_1_1B6E08_quad *quads;
    u8 c[0x148 - 0x134];
    u16 columns;
    u8 d[2];
    s32 spacing;
    s32 leading;
    u8 e[0x178 - 0x154];
    u16 glyphW, glyphH, cellW, cellH;
    s32 kind;
    s32 font;
    u16 width, height, rows;
} fn_1_1B6E08_self;
#pragma fp_contract off

extern "C" void Label_PlaceLetters(void *, void *, s32);
#pragma fp_contract reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void *memset(void *, int, unsigned long);
extern void *Picture_ResolveData();

void *Picture_AddFromImage(void *arg0, void *arg1, s16 *arg2);

/* the body of Picture_AddFromImage, inlined where the creator takes no colour */
static inline void *createTextInline(void *arg0, void *arg1, s16 *color) {
    f32 buf[4] __attribute__((aligned(16)));
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Picture_Create)(p);
    }
    Screen_AttachNode(p, (s32)arg0);
    Pane_SetRoot(p, 0);
    Picture_SetData(p, arg1);
    if (color != 0) {
        buf[0] = buf[1] = buf[2] = lbl_1_rodata_14D08;
        buf[3] = lbl_1_rodata_14D0C;
        Layout_CopyPoint(buf, color);
        Pane_SetPos(p, buf);
    }
    return p;
}

#pragma dont_inline off

#pragma dont_inline reset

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
#pragma peephole on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole reset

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
/* Copies the entry's handler to out; the caller passes the id too, but it isn't used. */
extern "C" void fn_1_1B812C(fn_1_1B8064_pmf *out, fn_1_1B8064_entry *entry, u16 id);
#pragma scheduling once
#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void ButtonPicture_SetButton(void *, s32, s32);
extern int IconHolder_Get(int *);
u16 Label_GetWidth(void *arg0);
#pragma cplusplus on
struct fn_1_1B8454_font {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *text);
};
extern "C" s32 Text_GetLetterSpacing(void *arg0);
static inline s32 fn_1_1B8454_width(void *text) {
    return ((s32 (*)(void *))Label_GetWidth)(text) + Text_GetLetterSpacing(text) - Text_GetLetterSpacing(text);
}
typedef struct {
    fn_1_1B8454_font *font;
    u16 x4;
    u16 text[1];
} fn_1_1B8454_line;
typedef struct {
    u8 pad0[0x1E4];
    fn_1_1B8454_line **lines;
    u8 pad1E8[0x1A80E - 0x1E8];
    u16 drawn;
    u8 pad1A810[0x1A83C - 0x1A810];
    u8 lineCount;
    u8 pad1A83D[0x1A848 - 0x1A83D];
    int icons[10];
    s32 iconCount;
} fn_1_1B8454_self;
typedef struct {
    s32 x;
    s32 y;
    f32 scale;
} fn_1_1B8454_layout;
static inline fn_1_1B8454_font *fn_1_1B8454_attach(fn_1_1B8454_self *self, void *icon, u16 line, fn_1_1B8454_layout *layout) {
    if (line >= self->lineCount) {
        line = self->lineCount - 1;
    }
    Pane_SetScaleXY(icon, layout->scale, layout->scale);
    fn_1_1B8454_font *font = self->lines[line]->font;
    Screen_AttachNode(icon, (s32)font);
    return font;
}
static inline void fn_1_1B8454_place(fn_1_1B8454_self *self, fn_1_1B8454_layout *layout, void *icon, s32 pos, s32 row) {
    fn_1_1B8454_font *font = fn_1_1B8454_attach(self, icon, row, layout);
    if (self->lines[row]->text[pos] != 0xFFFF) {
        self->lines[row]->text[pos + 1] = 0xFFFF;
    }
    font->vf40(self->lines[row]->text);
    Pane_SetPosXY(icon, (f32)(layout->x + fn_1_1B8454_width(font)), (f32)layout->y);
}
#pragma cplusplus reset
extern s32 SeasonMessage_DrawIcon(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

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

#pragma dont_inline on
#pragma cplusplus on
struct P1B9BFC {
    virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual s32 v2C() = 0;
    u8 pad4[0xC]; f32 v[4]; f32 f20; f32 f24; s32 f28; u8 f2C; u8 f2D; u8 f2E; u8 pad2F; u8 f30[0x20];
};
extern "C" void *Math_MixPoint(void *, void *, void *, f32);
extern "C" void *Vec_Add(void *, void *, void *);

#pragma cplusplus reset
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
extern u8 lbl_1_data_45548[];
void ScrollBar_Build(void *arg0);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset

extern u8 lbl_1_data_45548[];
#pragma cplusplus on

#pragma cplusplus reset
void ScrollBar_Update(void *arg0);

s32 ScrollBar_Resize(void *, s32);

extern void ButtonIcon_SetFrame(void *, s32);
extern void ButtonIcon_SetGrey(void *);
extern void Player_CreateCopy(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
extern void Surf_SetQuadRect(void *, s32, s16, s16, s16, s16);

typedef struct { s32 x, y, w, h; } BarRect14D28;
/* pieces of the scroll bar image: [vertical, horizontal][first end, middle, last end] */

f32 Pane_SetX(void *);

f32 Pane_SetY(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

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
void SuccessGameOver_SetStep(void *arg0, s32 arg1);
void SuccessGameOver_SetPicture(void *arg0, s32 arg1);
void *SuccessGameOver_Create(void *arg0, void *arg1);

extern s32 gSuccessGameOver[2];
extern void Sound_Post(s32);
extern int SuccessGameOver_PlayPictures(void *arg0);
extern void SuccessPage_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 Node_SetAlphaTree(...);
extern "C" u8 Player_GetSkinColor(void *arg0);
extern "C" void Fade_StartTo(f32);
extern "C" void Fade_SetFrames(s32);
extern "C" void Fade_StartCover(void);
extern "C" void Button_SetPicture(void *, s32, void *);
extern u8 lbl_1_data_45698[];
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Pane_AddX(void *, f32);

#pragma dont_inline reset
#pragma cplusplus reset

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

extern const s16 lbl_1_rodata_14E2C[14];
int SuccessCharMake_IsFormGroupUnlocked(void *arg0, int arg1);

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 PlayerPlate_ChooseBack(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
extern "C" u8 Player_GetAptitude(u8 *, s32);
extern "C" u8 Player_GetMainPosition(void *);
extern "C" u16 *Player_GetSavedName(void *);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void fn_1_1BF06C(u8 *arg0);
extern "C" s32 SuccessCharMake_GetFormNumber(s8 *arg0);
extern "C" void SuccessCharMake_WriteAnswer(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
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
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern u8 cursorPos14E48[];
extern "C" void Pane_SetScaleX(void *, f32);
/* Cursor position of each option, per screen kind (.rodata+0x14E48). */
/* Extra x of each option on screen kinds 1 and 2 (.rodata+0x151A8). */
/* Cursor sprite per screen kind (.rodata+0x17188). */
typedef struct { f32 scale; u16 base; s16 x; s16 y; } CursorKind17188;
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" s32 Font_GetLetterWidth(s32, u16);
extern "C" s32 SuccessCharMake_GetOptionText(void *arg0, s32 arg1);

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void Picture_SetAlpha(void *, s32);

s32 SuccessCharMake_GetFormName(void *arg0, s32 arg1, s32 arg2);
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation reset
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
struct Bits1C19D0 { u8 a : 1, b : 4, c : 1, d : 2; };
struct G1C19D0 {
    u8 pad0[0x108];
    u8 step;
    u8 unk109;
    u8 pad10A[0x2E];
    Bits1C19D0 unk138;
    Bits1C19D0 unk139;
    Bits1C19D0 unk13A;
    u8 pad13B[3];
    u8 unk13E;
    u8 pad13F[0x2B09];
    u8 unk2C48;
    u8 unk2C49;
    u8 unk2C4A;
    u8 unk2C4B;
    u8 unk2C4C;
    u8 unk2C4D;
};
namespace q1C19D0 { extern "C" struct G1C19D0 lbl_1_bss_BA58; }
extern "C" s32 SuccessMain_RunIntro(u8 *p);
extern "C" s32 SuccessMain_RunMenu(u8 *p);
extern "C" s32 SuccessMain_GetWeekPictureStep(void *arg0);
extern "C" s32 SuccessEvent_PlayFixed(s32);
extern "C" s32 Success_PickEvent(s32);
extern "C" s32 SuccessMain_StartNextWeek(void *arg0);
extern "C" s32 SuccessMain_SpendCommand(void *arg0);
extern "C" void SuccessStage_PlayEvent(void *arg0, void *arg1);
struct V1C1D68 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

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
struct Bits1C2CC0 { u8 a : 4; u8 on : 1; u8 b : 3; };

#pragma cplusplus reset
extern s32 SuccessMain_CloseSubmenu(u8 *);
extern void SuccessMain_ShowCommandName(u8 *);
extern void SuccessMain_ListSubcommands(u8 *);
extern void SuccessMain_SlideIcons(u8 *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
struct G1C306C {
    u8 pad0[0x111];
    u8 no;
    u8 used[0x44];
    u8 kind;
};
namespace q1C306C { extern "C" struct G1C306C lbl_1_bss_BA58; }
extern "C" s32 SuccessMain_GetCommandPlace(u8 *, s32);
extern "C" void SuccessMain_HideParts(u8 *arg0);
extern "C" void SuccessMain_ShowParts(u8 *arg0);
extern "C" s32 SuccessMain_SpendCommand(void *arg0);
extern "C" int SuccessStage_GetFaceLayer(void *arg0);
extern "C" void *SuccessStage_GetScreenLayer(void *arg0);
extern "C" void SuccessWipe_Start(u8 *arg0, u8 arg1);
extern "C" void *SuccessTraining_Open(void *arg0);
extern "C" void *SuccessTraining_Get(void);
extern "C" void SuccessStage_PlayEvent(void *arg0, void *arg1);
#pragma cplusplus reset

extern u8 lbl_1_data_463D0[16];
extern void *SuccessBoostMenu_Open(void *, s32);
extern void *SuccessBoostMenu_Get(void);
extern void *SuccessItemMenu_Open(void *, s32, s32);
extern void *SuccessItemMenu_Get(void);
extern void *SuccessEquipMenu_Open(void *, s32);
extern void *SuccessEquipMenu_Get(void);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
void SuccessMap_Hide(void *, s32);
void SuccessDate_Hide(u8 *);

void SuccessMap_Show(void *, s32);
void SuccessDate_Show(u8 *);

#pragma cplusplus on
struct G1C34F0 {
    u8 pad0[0x109];
    u8 unk109;
    u8 pad10A[0x2B26];
    u32 pad2C30 : 12;
    u32 unk2C30 : 3;
    u32 pad2C31 : 17;
    u8 pad2C34[0x14];
    u8 year;
    u8 month;
    u8 week;
    s8 unk2C4B;
    s8 unk2C4C;
    u8 unk2C4D;
};
extern "C" void SuccessMain_CheckEnding(u8 *p);
extern "C" void Success_StartWeek(void);
extern "C" void SuccessMain_StartWeekPicture(u8 *arg0);
extern "C" s32 SuccessMain_GetWeekPictureStep(void *arg0);
namespace q1C34F0 { extern "C" struct G1C34F0 lbl_1_bss_BA58; }
#pragma cplusplus reset
extern void SuccessEvent_MarkPlaces(void);
extern void SuccessMain_RefreshCommandGauge(void *, s32);

#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_bss_BA58[];
#pragma cplusplus reset
#pragma opt_propagation reset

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

#pragma cplusplus reset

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

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline reset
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

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_propagation off

#pragma opt_propagation reset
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
extern "C" void SuccessMain_BuildWeekPicture(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void Picture_SetPalettes(void *, void *);
struct Data1C710C { u8 a[0x5C8]; u8 name[2][0x30]; u8 name2[2][0x48]; u8 b[0x8A0 - 0x6B8]; u32 tbl[2][6]; };
struct Res1C710C { u32 id; u32 x4; };
struct Text1C710C { u32 id; f32 x; f32 y; };
/* Text lists of the window, one per kind, ended by id 0 (.data+0x46990). */
/* Same for the first slot (.data+0x469F0). */
/* Animations picked at random for the second slot (.data+0x46C68). */
#pragma dont_inline on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

void* SuccessSettings_Get(void);

#pragma dont_inline on

#pragma dont_inline reset

/* Text and position ids of this menu's parts, one table after another. */
struct Data46C98 {
    u8 pad0[0x3D8];
    const u16 *unk3D8[9];
    void *unk3FC[3];
    void *unk408[2];
    void *unk410[2];
    s32 unk418[7];
    s32 unk434[7];
    s32 unk450[8];
    s32 unk470[2];
    s32 unk478[2];
    s32 unk480[2];
    s32 unk488[2];
    s32 unk490[2];
    s32 unk498[2];
    s32 unk4A0[6];
    void *unk4B8[6];
    s32 unk4D0;
};
extern struct Data46C98 lbl_1_data_46C98;
/* The same tables as this menu's code uses them (.data+0x47094). */
void SuccessSettings_DrawValues(u8 *);
s32 SuccessSettings_IsCursorOptionLocked(void *);
s32 SuccessSettings_IsVibrationLocked(void *);
u32 SuccessSettings_GetControllerPicture(void *);
#pragma cplusplus on
class Part1C7904 {
public:
    virtual void vf08(s32) = 0;
    virtual void vf0C() = 0;
    virtual void vf10(s32) = 0;
};
/* The menu object SuccessSettings_Build fills in. */
struct Screen1C7904 {
    u8 pad0[0x38];
    s32 parent;
    u8 pad3C[0x10];
    Part1C7904 *layer;
    void *res;
    void *panel;
    void *titles[3];
    Part1C7904 *cursor;
    Part1C7904 *arrows[2];
    void *frame;
    void *labels[7];
    void *mode;
    void *highlight;
    void *text;
    u8 pad9C[4];
    u8 fade[0x11E];
    s16 fadeLevel;
    s8 fadeDir;
};
#pragma cplusplus reset
extern void SuccessSettings_Build(struct Screen1C7904 *);
extern void SuccessSettings_LoadFiles(void *);
extern void SuccessSettings_BuildWhenLoaded(void *);
extern void SuccessSettings_WaitEntry(void *);
extern void SuccessSettings_UpdateUse(void *);
extern void SuccessSettings_StartExit(void *);
extern void SuccessSettings_WaitExit(void *);

#pragma opt_propagation off
#pragma cplusplus on
struct G1C7894 { u8 pad[0x138]; u8 pad0 : 1; u8 b1 : 1; u8 rest : 6; };
namespace q1C7894 { extern "C" struct G1C7894 lbl_1_bss_BA58; }
extern "C" int FileList_IsLoaded(void *);
extern "C" void FileList_Release(void *);
extern "C" void SuccessSettings_DestroyParts(void *);

#pragma cplusplus reset
#pragma opt_propagation reset

s32 SuccessSettings_Slide(u8 *);
void SuccessSettings_InitCursor(u8 *);
void SuccessSettings_DrawHelp(u8 *);

#pragma cplusplus on
extern "C" void *Button_Create(void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Pane_AddY(void *, f32);
extern "C" void *StretchFrame_New(void *, s32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern "C" void *Color_Copy(void *, void *);
extern "C" void *Color_SetAlpha(void *, f32);
extern "C" s32 SuccessSettings_Slide(u8 *);
extern "C" void SuccessSettings_InitCursor(u8 *);
extern "C" void SuccessSettings_DrawHelp(u8 *);

#pragma cplusplus reset

void SuccessSettings_DestroyParts(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Text_CountLetters(const u16 *);
extern void Button_SetPicture(void *, s32, void *);
void SuccessSettings_DrawHelp(u8 *);
extern void Node_SetAlpha(void *, f32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus on
/* Success mode's global state, the fields SuccessTraining_StartScene uses. */
struct G1C9638 {
    u8 pad0[0x107];
    u8 unk107;
    u8 pad108[9];
    s8 no;
    u8 used[0x26];
    struct Flags138 unk138;
    u8 pad139[0x1D];
    u8 day;
    u8 pad157[2];
    s8 unk159[5];
    s8 unk15E[7];
    u8 unk165;
    u8 pad166[0x28B7];
    u8 unk2A1D;
    u8 pad2A1E[0x22B];
    u8 unk2C49;
};
namespace q1C9638 { extern "C" struct G1C9638 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_propagation reset

#pragma cplusplus on
struct G1C9824 {
    u8 pad0[0x138];
    struct Flags138 unk138;
    u8 pad139[0x1E];
    u8 unk157;
    u8 unk158;
    u8 pad159[0x28C4];
    u8 unk2A1D;
    u8 pad2A1E[0x20F];
    struct Flags2C2D unk2C2D;
};
namespace q1C9824 { extern "C" struct G1C9824 lbl_1_bss_BA58; }
#pragma cplusplus reset
s32 SuccessTraining_RollSlacking(void);
void SuccessTraining_Run(u8 *arg0);

#pragma opt_propagation off
#pragma cplusplus on

extern u8 lbl_1_bss_BA58[];
#pragma cplusplus reset
#pragma opt_propagation reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 Traits_GetInjury(void *);

s32 SuccessTraining_PickInjury(void *);

s32 SuccessTraining_CanGetHurt(void);

#pragma opt_propagation off
#pragma cplusplus on
struct S1CAE78 { u8 pad[0x138]; u8 f138; u8 pad139; u8 f13A; u8 pad13B[0x29]; u8 f164; };
namespace q1CAE78 { extern "C" struct S1CAE78 lbl_1_bss_BA58; }

#pragma opt_propagation reset
struct Flags13A { u8 a : 4; u8 b8 : 1; u8 b4 : 1; u8 b2 : 1; u8 b1 : 1; };
struct G1CAEFC {
    u8 pad0[0x13A];
    struct Flags13A unk13A;
    u8 pad13B[0x28E2];
    u8 unk2A1D;
    u8 pad2A1E[0x20E];
    struct { u32 a : 16; u32 b : 3; u32 c : 13; } unk2C2C;
    struct { u32 a : 6; u32 b : 3; u32 c : 3; u32 d : 20; } unk2C30;
};
namespace q1CAEFC { extern "C" struct G1CAEFC lbl_1_bss_BA58; }
extern "C" s32 Rand_Range(s32);

#pragma cplusplus reset
#pragma opt_propagation reset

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

#pragma dont_inline on
void SuccessCongrats_Show(u8 *, int);
typedef struct { f32 r, g, b, a; } __attribute__((aligned(16))) C1CB218;
extern s32 Fade_SetColorVector(void *arg0);
extern s32 Fade_SetOpacity(void);
extern s32 Fade_SetSeconds(void);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) O1CB218;
#define FADE(col, a, b, c, d) Math_CopyFourFloats(&o, Math_SetFourFloats(&col, a, a, a, a)); ((void (*)(void *))Fade_SetColorVector)(&o); ((void (*)(f32))Fade_SetOpacity)(b); ((void (*)(f32))Fade_SetSeconds)(c); Fade_StartTo(d);
extern void Math_SetFourOnes(void *arg0);

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void *SuccessPage_CreateButton(void *, void *, void *, u32, s32);
extern "C" void *lbl_1_data_47258[6];
extern "C" void SuccessCongrats_Show(u8 *, int);
extern "C" void *Picture_AddFromFile(void *arg0, void *arg1, void *arg2, s16 *arg3);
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

/* Creates the stage where the story is seen: background, characters, date, map and message log. */
void *SuccessStage_Open(void *arg0, void *arg1) {
    extern void *gSuccessStage[];
    extern void *Memory_NewInHeap(s32, s32);
    extern void *Task_Start(void *, void *, s32);
    extern void *SuccessStage_Create(void *, void *);
    void *obj;
    if (gSuccessStage[0] != 0) {
        return 0;
    }
    obj = Memory_NewInHeap(0x30D0, 1);
    if (obj != 0) {
        obj = SuccessStage_Create(obj, arg1);
    }
    gSuccessStage[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessStage[0];
}
typedef struct E1CBDD0 { u16 h; u8 p[0x74]; } E1CBDD0;
typedef struct S1CBDD0 {
    u8 *vt;
    u8 p0[0x34];
    s32 x38, x3C;
    u8 x40;
    u8 p1[0x5B];
    u8 x9C, x9D;
    u8 p2[0x26];
    u8 xC4, xC5;
    u8 p3[0x26];
    u8 xEC;
    u8 p4[0xB];
    u8 xF8;
    u8 p5[1];
    u16 xFA;
    void *xFC;
    void *x100;
    u8 x104, x105, x106;
    u8 p6[3];
    u16 x10A, x10C, x10E;
    u8 p7[6];
    u8 x116;
    u8 p8[0x1C6 - 0x117];
    u8 x1C6;
    u8 p9[8];
    u8 x1CF;
    u8 p10[4];
    u16 x1D4[22];
    u8 x200;
    u8 p11[0x288 - 0x201];
    E1CBDD0 e[100];
    u16 x30A0;
    u8 p13;
    u8 x30A3;
    u8 p14[2];
    s16 x30A6, x30A8;
} S1CBDD0;
extern void *lbl_1_data_48130[];
extern u32 Success_LoadHeroFaces(void *);
/* the scenes this screen needs in memory */
const s32 scenes17900[15] = { 0xEF5, 0x1049, 0x103D, 0x109B, 0x7BF, 0xC11, 0xC13, 0x10E5, 0x943, 0x941, 0x10BC, 0x10E8, 0x10F1, 0xEDF, 0 };
/* Sets up the stage: no background, no characters, empty log of 100 messages. */
void * SuccessStage_Create(void * self_, void * a_) {
    void SuccessFaces_Reset(u8 *arg0);
    void SuccessStage_Build(void *arg0);
    void *SuccessFaceFiles_Open(void *arg0);
    void* SuccessFaceFiles_Get(void);
    void *SuccessBackground_Open(void *arg0);
    void* SuccessBackground_Get(void);
    S1CBDD0 * self = (S1CBDD0 *)self_;
    s32 a = (s32)a_;
    s32 i;
    UpdateTask_Create(self);
    self->vt = ((u8 *)lbl_1_data_48130);
    self->x38 = a;
    self->x3C = 0;
    self->x40 = 0;
    self->xEC = 0;
    self->x9C = 0;
    self->x9D = 0;
    self->xC4 = 0;
    self->xC5 = 0;
    self->xF8 = 0;
    self->xFA = 0;
    self->x10E = 0;
    self->x10C = 0;
    self->x10A = 0;
    self->x106 = 0;
    self->x104 = 0;
    self->x105 = 0;
    self->x116 = 0;
    self->x1CF = 0;
    self->x200 = 0;
    self->x30A3 = 0;
    self->x30A8 = -1;
    self->x30A6 = -1;
    self->x30A0 = 0;
    for (i = 0; i < 100; i++) {
        self->e[i].h = lbl_1_rodata_14CF4;
    }
    for (i = 0; i < 22; i++) {
        self->x1D4[i] = 0;
    }
    self->xFC = ((void *(*)(void))SuccessBackground_Get)();
    if (self->xFC == 0) {
        self->xFC = ((void *(*)(void *))SuccessBackground_Open)(self);
    }
    self->x100 = ((void *(*)(void))SuccessFaceFiles_Get)();
    if (self->x100 == 0) {
        self->x100 = ((void *(*)(void *))SuccessFaceFiles_Open)(self);
    }
    SuccessStage_Build(self);
    SuccessFaces_Reset((u8 *)self);
    FileList_Load((void *)scenes17900);
    if (Success_LoadHeroFaces(*(void **)(gMatch + 0x20000 - 0x5F54)) == 1) {
        self->x1C6 |= 2;
    }
    return self;
}


void* SuccessStage_Get(void);
extern void* gSuccessStage[];
/* Gives the stage of the story. */
void* SuccessStage_Get(void) { return gSuccessStage[0]; }

void* SuccessBackground_Get(void);
extern void* lbl_1_bss_BA40[];
#pragma dont_inline on
/* Gives the loader of the backgrounds. */
void* SuccessBackground_Get(void) { return lbl_1_bss_BA40[0]; }
#pragma dont_inline reset

/* Creates the loader of the backgrounds. */
void *SuccessBackground_Open(void *arg0) {
    void *p = Memory_New(0x48);
    if (p != 0) {
        p = SuccessBackground_Create(p);
    }
    lbl_1_bss_BA40[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_BA40[0];
}

void* SuccessFaceFiles_Get(void);
extern void* lbl_1_bss_9500[];
#pragma dont_inline on
/* Gives the loader of the characters' files. */
void* SuccessFaceFiles_Get(void) { return lbl_1_bss_9500[0]; }
#pragma dont_inline reset

/* Creates the loader of the characters' files. */
void *SuccessFaceFiles_Open(void *arg0) {
    void *p = Memory_New(0x58);
    if (p != 0) {
        p = SuccessFaceFiles_Create(p);
    }
    lbl_1_bss_9500[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_9500[0];
}

/* Frees the stage of the story. */
void* SuccessStage_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessStage[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets the event or a loader when it closes. */
void SuccessStage_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == M2C_FIELD(arg0, void **, 0x3C)) {
            M2C_FIELD(arg0, void **, 0x3C) = 0;
        } else if (p == M2C_FIELD(arg0, void **, 0xFC)) {
            M2C_FIELD(arg0, void **, 0xFC) = 0;
        } else if (p == M2C_FIELD(arg0, void **, 0x100)) {
            M2C_FIELD(arg0, void **, 0x100) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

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
#pragma cplusplus on
/* Updates everything on the stage every frame. */
extern "C" void SuccessStage_Update(u8 *arg0) {
    s32 i;
    if (*(s8 *)(arg0 + 0x40) == 0) {
        if (FileList_IsLoaded((void *)scenes17900) == 0) {
            return;
        }
        if (arg0[0x1C6] & 2) {
            if (FileLoader_IsBusy(Engine_GetFiles()) != 0) {
                return;
            }
            arg0[0x1C6] ^= 2;
        }
        LoadingSign_Show(0);
        (*(s8 *)(arg0 + 0x40))++;
    }
    for (i = 0; i < 2; i++) {
        SuccessMap_Update(arg0, i);
    }
    SuccessDate_Update(arg0);
    SuccessLog_Update(arg0);
    SuccessBackground_Update(arg0);
    SuccessStreaks_Update(arg0);
    SuccessFaces_Update(arg0);
    SuccessMark_Update(arg0);
    SuccessWipe_Update(arg0);
    SuccessStage_UpdateFade(arg0);
    for (i = 0; i < 2; i++) {
        SuccessTabButtons_Blink(arg0, i);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Lets go of the parts and loaders of the stage. */
void SuccessStage_Release(u8 *arg0) {
    extern void FileList_Release(void *);
    extern s32 SuccessStatusPanel_Get();
    s32 r;
    SuccessStage_DestroyParts(arg0);
    if (SuccessFaceFiles_Get() != 0 && *(s32 *)(arg0 + 0x100) != 0) {
        Task_Kill(*(s32 *)(arg0 + 0x100));
        *(s32 *)(arg0 + 0x100) = 0;
    }
    if (SuccessBackground_Get() != 0 && *(s32 *)(arg0 + 0xFC) != 0) {
        Task_Kill(*(s32 *)(arg0 + 0xFC));
        *(s32 *)(arg0 + 0xFC) = 0;
    }
    r = SuccessStatusPanel_Get();
    if ((unsigned)r != 0 && r != 0) {
        Task_Kill(r);
    }
    FileList_Release((void *)scenes17900);
    gSuccessStage[0] = 0;
}

#pragma cplusplus on
/* Creates the six layers of the stage and its first drawings. */
extern "C" void SuccessStage_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 a[0x38]; s32 font; u8 b[8]; s32 page[6]; s32 a5C[2]; s32 a64[2]; s32 a6C[4]; s32 a7C, a80, a84, a88, a8C, a90, a94, a98; u8 c[0x20]; s32 aBC, aC0; u8 d[0x20]; s32 aE4, aE8; u8 e[0x120]; s32 a20C, a210; u8 f[0xC]; s32 a220, a224; u8 g[0xC]; s32 a234; V *a238[20]; } S;
    s32 i;
    S *p = (S *)arg0;
    for (i = 0; i < 6; i++) {
        p->page[i] = 0;
    }
    p->a94 = 0;
    p->a98 = 0;
    p->aBC = 0;
    p->aC0 = 0;
    p->a5C[0] = 0;
    p->a5C[1] = 0;
    p->a64[0] = 0;
    p->a64[1] = 0;
    for (i = 0; i < 4; i++) {
        p->a6C[i] = 0;
    }
    p->a7C = 0;
    p->a80 = 0;
    p->aE4 = 0;
    p->aE8 = 0;
    p->a84 = 0;
    p->a88 = 0;
    p->a8C = 0;
    p->a90 = 0;
    p->a234 = 0;
    for (i = 0; i < 20; i++) {
        p->a238[i] = 0;
    }
    p->a20C = 0;
    p->a210 = 0;
    p->a220 = 0;
    p->a224 = 0;
    for (i = 0; i < 6; i++) {
        s32 o = (s32)Memory_NewInHeap(0xE0, 1);
        if (o != 0) {
            o = (s32)((s32 (*)(s32))Pane_Create)((s32)(o));
        }
        p->page[i] = o;
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(o), (s32)(p->font));
        Pane_SetRoot(p->page[i], 1);
    }
    ((s32 (*)(s32, s32, s32, s32, s32))Picture_SetClipSides)((s32)(p->page[3]), (s32)(-1), (s32)(0xD), (s32)(-1), (s32)(0x91));
    p->a98 = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->page[0]));
    Pane_SetRoot(p->a98, 1);
    for (i = 0; i < 2; i++) {
        p->a5C[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->page[1]));
    }
    for (i = 0; i < 2; i++) {
        p->a64[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->page[1]));
    }
    for (i = 0; i < 4; i++) {
        p->a6C[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->page[2]));
    }
    p->a238[0] = (V *)((s32 (*)(s32, s32, s32, s32))SuccessWindow_CreateText)((s32)(p->page[5]), (s32)(0x3A), (s32)(0x3A), (s32)(0));
    if (p->a238[0] != 0) {
        V *o = p->a238[0];
        if (o != 0) {
            o->v08(1);
        }
        p->a238[0] = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Deletes the drawings of the stage. */
extern "C" void SuccessStage_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *a, *b; u8 c[0x20]; } E;
    typedef struct { V *a, *b; u8 c[0xC]; } F;
    typedef struct { u8 a[0x44]; V *x44[6]; V *x5C[2]; V *x64[2]; V *x6C[4]; V *x7C[2]; V *x84[2]; V *x8C[2]; E x94[2]; V *xE4, *xE8; u8 b[0x120]; F x20C[2]; V *x234; V *x238[15]; V *x274, *x278, *x27C[3]; } S;
    S *p = (S *)arg0;
    s32 i;
    if (p->x44[0] == 0) {
        return;
    }
    for (i = 0; i < 6; i++) {
        if (p->x44[i] != 0) {
            p->x44[i]->v10(0);
        }
    }
    for (i = 0; i < 2; i++) {
        F *f = &p->x20C[i];
        if (f->b != 0) {
            V *o = f->b;
            if (o != 0) {
                o->v08(1);
            }
            f->b = 0;
        }
        if (f->a != 0) {
            V *o = f->a;
            if (o != 0) {
                o->v08(1);
            }
            f->a = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (p->x27C[i] != 0) {
            V *o = p->x27C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x27C[i] = 0;
        }
    }
    if (p->x278 != 0) {
        V *o = p->x278;
        if (o != 0) {
            o->v08(1);
        }
        p->x278 = 0;
    }
    if (p->x274 != 0) {
        V *o = p->x274;
        if (o != 0) {
            o->v08(1);
        }
        p->x274 = 0;
    }
    for (i = 0; i < 15; i++) {
        if (p->x238[i] != 0) {
            V *o = p->x238[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x238[i] = 0;
        }
    }
    if (p->x234 != 0) {
        V *o = p->x234;
        if (o != 0) {
            o->v08(1);
        }
        p->x234 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (p->x8C[i] != 0) {
            V *o = p->x8C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x8C[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x84[i] != 0) {
            V *o = p->x84[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x84[i] = 0;
        }
    }
    if (p->xE8 != 0) {
        V *o = p->xE8;
        if (o != 0) {
            o->v08(1);
        }
        p->xE8 = 0;
    }
    if (p->xE4 != 0) {
        V *o = p->xE4;
        if (o != 0) {
            o->v08(1);
        }
        p->xE4 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (p->x7C[i] != 0) {
            V *o = p->x7C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x7C[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (p->x6C[i] != 0) {
            V *o = p->x6C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x6C[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x64[i] != 0) {
            V *o = p->x64[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x64[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x5C[i] != 0) {
            V *o = p->x5C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x5C[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        E *e = &p->x94[i];
        if (e->b != 0) {
            V *o = e->b;
            if (o != 0) {
                o->v08(1);
            }
            e->b = 0;
        }
        if (e->a != 0) {
            V *o = e->a;
            if (o != 0) {
                o->v08(1);
            }
            e->a = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        if (p->x44[i] != 0) {
            V *o = p->x44[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x44[i] = 0;
        }
    }
}
#pragma cplusplus reset


/* Tells whether the stage has its files. */
s32 SuccessStage_IsReady(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x40) != 0;
}

/* Gives the layer where the main screen draws. */
s32 SuccessStage_GetCommandLayer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

/* Gives the layer of the characters, where some screens open too. */
int SuccessStage_GetFaceLayer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

/* Gives the layer of the lines of dialogue. */
s32 SuccessStage_GetMessageLayer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50);
}

/* Gives the layer of the log, the map and the choices. */
void *SuccessStage_GetWindowLayer(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x58);
}

#pragma dont_inline on
/* Gives the layer where the date is drawn. */
void *SuccessStage_GetDateLayer(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x58);
}
#pragma dont_inline reset

/* Gives the layer for a screen that covers the stage. */
void *SuccessStage_GetScreenLayer(void *arg0) {
    if (SuccessResume_Get() != 0 || SuccessEndMenu_Get() != 0) {
        return *(u8 **)(gMatch + 0x1A0AC) + 0x380;
    }
    return M2C_FIELD(arg0, void **, 0x54);
}

/* Starts closing the screen with a shape that shrinks: a cap, a star, a circle. */
void SuccessWipe_Start(u8 *arg0, u8 arg1) {
    arg0[0x200] = arg1;
    arg0[0x201] = 0;
}

#pragma cplusplus on
extern "C" void SuccessWipe_Animate(u8 *arg0, s32 arg1);
/* Creates, moves and deletes the closing shape. */
extern "C" void SuccessWipe_Update(u8 *arg0) {
    s32 i;
    s32 j;
    s32 k;
    if (*(s8 *)(arg0 + 0x200) == 0) {
        return;
    }
    if (*(s8 *)(arg0 + 0x201) == 0) {
        for (i = 0; i < 2; i++) {
            *(void **)(arg0 + i * 4 + 0x84) = SurfBuilder_Create(0x40);
            *(void **)(arg0 + i * 4 + 0x8C) = Picture_AddEmpty(*(void **)(arg0 + 0x58));
        }
    }
    SuccessWipe_Animate(arg0, *(s8 *)(arg0 + 0x200) - 1);
    if (*(s8 *)(arg0 + 0x200) == 0 || *(s8 *)(arg0 + 0x201) == 0) {
        for (i = 0; i < 2; i++) {
            (*(VObj1CCB34 **)(arg0 + i * 4 + 0x8C))->vf10(0);
        }
        for (j = 0; j < 2; j++) {
            if (*(VObj1CCB34 **)(arg0 + j * 4 + 0x8C) != 0) {
                delete *(VObj1CCB34 **)(arg0 + j * 4 + 0x8C);
                *(VObj1CCB34 **)(arg0 + j * 4 + 0x8C) = 0;
            }
        }
        for (k = 0; k < 2; k++) {
            if (*(VObj1CCB34 **)(arg0 + k * 4 + 0x84) != 0) {
                delete *(VObj1CCB34 **)(arg0 + k * 4 + 0x84);
                *(VObj1CCB34 **)(arg0 + k * 4 + 0x84) = 0;
            }
        }
    }
}
#pragma cplusplus reset

/* Tells how the closing of the screen is going. */
s32 SuccessWipe_GetStep(s8 *arg0) {
    s32 value;
    if (arg0[0x200] == 0) {
        return 0;
    }
    value = arg0[0x201];
    if (value >= 6) {
        return -1;
    }
    return value;
}
#pragma cplusplus on
class V1CCCCC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
/* the two pictures of each sign */
extern s32 stickers1CCCCC[5][2] ;
struct S1CCCCC {
    u8 p0[0x88];
    void *x88;
    void *x8C;
    V1CCCCC *x90;
    u8 p1[0x104 - 0x94];
    s8 x104;
    u8 p2[0x200 - 0x105];
    u8 x200;
    s8 x201;
    u8 x202, x203;
    u16 x204;
    u8 p3[2];
    f32 x208;
};
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Sound_Post(s32);
extern "C" void SuccessWipe_SetPicture(u8 *arg0, s32 arg1);
extern "C" void* TrainingCards_Get(void);
extern "C" s32 SuccessFaces_AreLoading(void *arg0);
#pragma cplusplus on
extern "C" void UpdateTask_TryCast(void);
s32 stickers1CCCCC[5][2] = {
    { 0x4002e100, 0x4002e100 },
    { 0x4002e29c, 0x4002e438 },
    { 0x4002e620, 0x4002e620 },
    { 0x4002ea88, 0x4002ea88 },
    { 0x4002e808, 0x4002e808 }
};

/* Shrinks the shape, leaves the screen black and lets it be seen again when the scene is ready. */
extern "C" void SuccessWipe_Animate(u8 *arg0, s32 n) {
    S1CCCCC *self = (S1CCCCC *)arg0;
    s32 idx = n % 5;
    switch (self->x201) {
    case 0:
        self->x204 = 0xFF;
        self->x208 = 4.0f;
        ((void (*)(void *, s32))SuccessWipe_SetPicture)(self, stickers1CCCCC[idx][0]);
        Pane_SetScaleXY(self->x8C, self->x208, self->x208);
        SurfBuilder_AddGroup(self->x88, 0xEF5, stickers1CCCCC[idx == 1 ? 0 : idx][0]);
        Picture_SetData(self->x90, SurfBuilder_Build(self->x88, 1));
        self->x90->vf10(0);
        Sound_Post(0x23C1);
        self->x201++;
        break;
    case 1:
        self->x208 -= 0.2f;
        ((void (*)(void *))SuccessWipe_Place)(self);
        if (self->x208 <= 1.0f) {
            self->x90->vf10(1);
            self->x201++;
        }
        break;
    case 2:
        self->x208 -= 0.2f;
        if (self->x208 <= 0.35f) {
            self->x208 = 0.35f;
            self->x201 = 3;
        }
        ((void (*)(void *))SuccessWipe_Place)(self);
        break;
    case 3:
        self->x208 = 1.0f;
        ((void (*)(void *, s32))SuccessWipe_SetPicture)(self, 0x4002DE80);
        self->x90->vf10(0);
        self->x202 = 0;
        self->x201++;
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    default:
        self->x201++;
        break;
    case 9:
        if (((s32 (*)(void))TrainingCards_Get)() != 0) {
            if (self->x104 != 0) {
                self->x201++;
            } else if (++self->x202 >= 180) {
                self->x201++;
            }
        } else {
            self->x201++;
        }
        break;
    case 10:
        self->x202 = 0;
        self->x203 = 0;
        self->x201++;
    case 11:
        if (((s32 (*)(void *))SuccessFaces_AreLoading)(self) == 0 && ((s32 (*)(void *))SuccessBackground_IsChanging)(self) == 0) {
            if (self->x203 == 0) {
                self->x201++;
            } else if (++self->x202 >= 2) {
                self->x203 = 0;
            }
        } else {
            self->x202 = 0;
            self->x203++;
        }
        break;
    case 12:
        self->x208 = 0.35f;
        ((void (*)(void *, s32))SuccessWipe_SetPicture)(self, stickers1CCCCC[idx][1]);
        ((void (*)(void *))SuccessWipe_Place)(self);
        self->x90->vf10(1);
        Sound_Post(0x23C0);
        self->x201++;
        break;
    case 13:
        self->x208 += 0.2f;
        ((void (*)(void *))SuccessWipe_Place)(self);
        if (self->x208 >= 1.0f) {
            self->x90->vf10(0);
            self->x201++;
        }
        break;
    case 14:
        self->x208 += 0.2f;
        ((void (*)(void *))SuccessWipe_Place)(self);
        if (self->x208 >= 4.0f) {
            self->x200 = 0;
            self->x201 = 0;
        }
        break;
    }
}
#pragma cplusplus reset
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
/* Changes the shape that closes the screen. */
extern "C" void SuccessWipe_SetPicture(u8 *arg0, s32 arg1) {
    V1B2C8C *p = *(V1B2C8C **)(arg0 + 0x8C);
    int flag;
    if (arg1 != 0) {
        SurfBuilder_AddGroup(*(void **)(arg0 + 0x84), 0xEF5, arg1);
        Picture_SetData(p, SurfBuilder_Build(*(void **)(arg0 + 0x84), 1));
        SuccessWipe_Place(arg0);
        flag = 1;
    } else {
        flag = 0;
    }
    p->vf10(flag);
}
#pragma cplusplus reset

/* Centres the closing shape for its present size. */
void SuccessWipe_Place(u8 *arg0) {
    f32 dx = 512.0f * *(f32 *)(arg0 + 0x208);
    f32 dy;
    dx -= 512.0f;
    dx *= 0.5f;
    dy = 448.0f * *(f32 *)(arg0 + 0x208);
    dy -= 448.0f;
    dy *= 0.5f;
    Pane_SetPosXY(*(void **)(arg0 + 0x8C), -dx, -dy);
    Pane_SetScaleXY(*(void **)(arg0 + 0x8C), *(f32 *)(arg0 + 0x208), *(f32 *)(arg0 + 0x208));
}

#pragma cplusplus on
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void fn_1_1F044C(void *, s32, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
/* Shows the map of the town. */
extern "C" void SuccessMap_Show(void *self, s32 arg1) {
    extern PictureAt lbl_1_data_48020[4];
    u8 *arg0 = (u8 *)self;
    u8 *e = arg0 + arg1 * 0x28;

    switch (*(s8 *)(e + 0x9C)) {
    case 5 ... 0x7FFFFFFF:
        e[0x9C] = 3;
        e[0x9D] = 1;
        break;
    case 0:
        e[0x9C] = 1;
        e[0x9D] = 1;
        *(s16 *)(e + 0xA0) = 0;
        e[0x9E] = 0;
        if (*(void **)(e + 0x94) == 0) {
            if (*(void **)(e + 0x98) == 0) {
                *(void **)(e + 0x98) = Picture_AddEmpty(*(void **)(arg0 + 0x58));
                Pane_SetRoot(*(void **)(e + 0x98), 1);
            }
            if (*(void **)(e + 0x94) != 0) {
                delete *(VObjDel44E4D4 **)(e + 0x94);
                *(void **)(e + 0x94) = 0;
            }
            *(void **)(e + 0x94) = SurfBuilder_Create(0x40);
            fn_1_1F044C(*(void **)(e + 0x94), 0x103D, ((u8 *)lbl_1_data_48020));
            Picture_SetData(*(void **)(e + 0x98), SurfBuilder_Build(*(void **)(e + 0x94), 1));
            Picture_SetAlpha(*(void **)(e + 0x98), *(s16 *)(e + 0xA0));
            if (!((lbl_1_bss_BA58[0x138] >> 2) & 1) || lbl_1_bss_BA58[0x13E] != 0) {
                e[0x9E] = 1;
            }
        }
        break;
    }
}
#pragma cplusplus reset

#pragma fp_contract reset
/* Fades the map of the town out. */
void SuccessMap_Hide(void *arg0, s32 arg1) {
    ((u8 *)arg0 + arg1 * 0x28)[0x9C] = 5;
}

/* Fades the map out when its screen closes. */
void SuccessMap_HideAtExit(void *arg0, s32 arg1) {
    ((u8 *)arg0 + arg1 * 0x28)[0x9D] = 0;
    ((u8 *)arg0 + arg1 * 0x28)[0x9C] = 5;
}

extern void *SuccessStage_GetDateLayer(void *);
extern void SuccessDate_Draw(void *, s32);

#pragma cplusplus on
/* Fades and moves one of the maps. */
extern "C" s32 SuccessMap_Update(u8 * arg0_, s32 idx) {
    void * arg0 = (void *)arg0_;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *w; s8 st, x5, sub, x7; s16 al; u8 r[0x1E]; } E;
    typedef struct { u8 a[0x98]; E e[2]; u8 b[0x10]; s8 xF8; u8 c[0xB]; s8 x104; } S;
    s32 on = 0;
    S *p = (S *)arg0;
    E *e = &p->e[idx];
    switch (e->st) {
    default:
        return 0;
    case 1:
        SuccessMap_Place((u8 *)p, idx);
    case 2:
        if (e->sub == 1) {
            if (SuccessTalk_Get() != 0) {
                e->sub++;
            }
        } else if (e->sub == 2) {
            if (p->x104 != 0) {
                e->sub++;
            }
        } else if (e->sub == 3) {
            if (SuccessBackground_IsChanging(p) == 0) {
                e->sub = 0;
            }
        } else {
            e->st++;
        }
        break;
    case 3:
        if (p->xF8 != 1) {
            e->al += 16;
            if (e->al >= 0xFF) {
                e->al = 0xFF;
                e->st++;
            }
            on = 1;
        }
        break;
    case 4:
        SuccessMap_Scroll((u8 *)p, idx);
        break;
    case 5:
        e->al -= 16;
        if (e->al <= 0) {
            e->al = 0;
            e->st = 0;
            e->w->v10(0);
        } else {
            on = 1;
        }
        break;
    }
    if (on != 0) {
        Picture_SetAlpha(e->w, e->al);
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
/* Puts the map at once on its first place. */
extern "C" void SuccessMap_Place(u8 *arg0, s32 arg1) {
    u8 *e = arg0 + arg1 * 0x28;
    f32 z;
    SuccessMap_CenterOn(arg0, arg1, arg1 != 0 ? lbl_1_bss_93F6 : 0);
    *(f32 *)(e + 0xA4) = *(f32 *)(e + 0xAC);
    z = 0.0f;
    *(f32 *)(e + 0xA8) = *(f32 *)(e + 0xB0);
    *(f32 *)(e + 0xB8) = z;
    *(f32 *)(e + 0xB4) = z;
    Pane_SetPosXY(*(void **)(e + 0x98), *(f32 *)(e + 0xA4), *(f32 *)(e + 0xA8));
    (*(V1B2C8C **)(e + 0x98))->vf10(1);
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma fp_contract off
static inline f32 Clamp1CD52C(f32 v, f32 lo, f32 hi) {
    if (v > hi) {
        v = hi;
    } else if (v < lo) {
        v = lo;
    }
    return v;
}
typedef struct { f32 xA4, xA8, xAC, xB0, xB4, xB8; u8 q[0x28 - 0x18]; } Panel1CD52C;
typedef struct { u8 p[0xA4]; Panel1CD52C e[2]; } Screen1CD52C;
PictureAt lbl_1_data_48020[4] = {
    { 0x4006D358, -2.0f, 0.0f }, { 0x400AD878, 0.0f, 255.0f }, { 0x400EDB78, -2.0f, 510.0f },
    { 0, 0.0f, 0.0f }
};

/* Sets which place of the town the map has to centre on. */
void SuccessMap_CenterOn(void *self, s32 i, s32 kind) {
    Panel1CD52C *e = &((Screen1CD52C *)self)->e[i];
    f32 x;
    f32 y;
    switch (kind) {
    case 0:
        x = 262.0f;
        y = 218.0f;
        break;
    case 1:
        x = 0.0f;
        y = 263.0f;
        break;
    case 2:
        x = 201.0f;
        y = 304.0f;
        break;
    case 3:
        x = 74.0f;
        y = 296.0f;
        break;
    case 4:
        x = 324.0f;
        y = 157.0f;
        break;
    case 5:
        x = 548.0f;
        y = 183.0f;
        break;
    case 6:
        x = 480.0f;
        y = 105.0f;
        break;
    case 7:
        x = 381.0f;
        y = 257.0f;
        break;
    case 8:
        x = 139.0f;
        y = 239.0f;
        break;
    case 9:
        x = 351.0f;
        y = 287.0f;
        break;
    case 10:
        x = 301.0f;
        y = 317.0f;
        break;
    case 11:
        x = 390.0f;
        y = 341.0f;
        break;
    case 12:
        x = 371.0f;
        y = 347.0f;
        break;
    case 13:
        x = 266.0f;
        y = 123.0f;
        break;
    case 14:
        x = 165.0f;
        y = 90.0f;
        break;
    case 15:
        x = 75.0f;
        y = 145.0f;
        break;
    case 16:
        x = 65.0f;
        y = 113.0f;
        break;
    case 17:
        x = 331.0f;
        y = 287.0f;
        break;
    case 18:
        x = 279.0f;
        y = 258.0f;
        break;
    }
    {
        f32 ax;
        f32 ay;
        x = 896.0f * x / 512.0f;
        y = 768.0f * y / 448.0f;
        ax = Clamp1CD52C(256.0f - x, -382.0f, 0.0f);
        ay = Clamp1CD52C(224.0f - y, -320.0f, 0.0f);
        e->xAC = ax;
        e->xB0 = ay;
    }
    if (e->xAC != e->xA4) {
        e->xB4 = (e->xAC - e->xA4) / 9.0f;
        if (e->xAC > e->xA4) {
            if (e->xB4 < 1.0f) {
                e->xB4 = 1.0f;
            }
        } else {
            if (e->xB4 > -1.0f) {
                e->xB4 = -1.0f;
            }
        }
    } else {
        e->xB4 = 0.0f;
    }
    if (e->xB0 != e->xA8) {
        e->xB8 = (e->xB0 - e->xA8) / 9.0f;
        if (e->xB0 > e->xA8) {
            if (e->xB8 < 1.0f) {
                e->xB8 = 1.0f;
            }
        } else {
            if (e->xB8 > -1.0f) {
                e->xB8 = -1.0f;
            }
        }
    } else {
        e->xB8 = 0.0f;
    }
}
#pragma fp_contract reset


#pragma cplusplus on
#pragma cplusplus on
/* Moves the map towards its place. */
extern "C" void SuccessMap_Scroll(u8 *arg0, s32 arg1)
{
    u8 *e = arg0 + arg1 * 0x28;
    s32 moved = 0;
    f32 zeroX = 0.0f;
    f32 zeroY;

    if (*(f32 *)(e + 0xB4) != zeroX) {
        *(f32 *)(e + 0xA4) += *(f32 *)(e + 0xB4);
        if (*(f32 *)(e + 0xB4) > zeroX) {
            if (*(f32 *)(e + 0xA4) >= *(f32 *)(e + 0xAC)) {
                *(f32 *)(e + 0xA4) = *(f32 *)(e + 0xAC);
                *(f32 *)(e + 0xB4) = zeroX;
            }
        } else {
            if (*(f32 *)(e + 0xA4) <= *(f32 *)(e + 0xAC)) {
                *(f32 *)(e + 0xA4) = *(f32 *)(e + 0xAC);
                *(f32 *)(e + 0xB4) = zeroX;
            }
        }
        moved = 1;
    }

    zeroY = 0.0f;
    if (*(f32 *)(e + 0xB8) != zeroY) {
        *(f32 *)(e + 0xA8) += *(f32 *)(e + 0xB8);
        if (*(f32 *)(e + 0xB8) > zeroY) {
            if (*(f32 *)(e + 0xA8) >= *(f32 *)(e + 0xB0)) {
                *(f32 *)(e + 0xA8) = *(f32 *)(e + 0xB0);
                *(f32 *)(e + 0xB8) = zeroY;
            }
        } else {
            if (*(f32 *)(e + 0xA8) <= *(f32 *)(e + 0xB0)) {
                *(f32 *)(e + 0xA8) = *(f32 *)(e + 0xB0);
                *(f32 *)(e + 0xB8) = zeroY;
            }
        }
        moved = 1;
    }

    switch (moved) {
    case 0:
        return;
    default:
        return Pane_SetPosXY(*(void **)(e + 0x98), *(f32 *)(e + 0xA4), *(f32 *)(e + 0xA8));
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Shows the sign with the date of the story. */
void SuccessDate_Show(u8 *arg0) {
    s8 s = *(s8 *)(arg0 + 0xEC);
    if (s >= 5) {
        *(u8 *)(arg0 + 0xEC) = 3;
    } else if (*(void **)(arg0 + 0xE8) == 0 || s == 0) {
        *(u8 *)(arg0 + 0xEC) = 1;
        *(u16 *)(arg0 + 0xF0) = 0xC0;
        *(u16 *)(arg0 + 0xF4) = 8;
        *(u16 *)(arg0 + 0xF6) = 0x94;
        *(u16 *)(arg0 + 0xF2) = 0x94;
        *(void **)(arg0 + 0xE8) = Picture_AddEmpty(SuccessStage_GetDateLayer(arg0));
        Pane_SetRoot(*(void **)(arg0 + 0xE8), 1);
        SuccessDate_Draw(arg0, 0);
    }
}

#pragma cplusplus on
/* Takes the date sign away and deletes it. */
extern "C" void SuccessDate_Hide(u8 *arg0) {
    VObj1CD934 *o = *(VObj1CD934 **)(arg0 + 0xE8);
    if (o != 0) {
        *(u8 *)(arg0 + 0xEC) = 5;
        *(u16 *)(arg0 + 0xF4) = 0xC0;
        o->vf10(1);
        *(u8 *)(arg0 + 0xEF) = 1;
    }
}
#pragma cplusplus reset

/* Brings the date sign in again. */
void SuccessDate_SlideIn(u8 *arg0) {
    if (*(void **)(arg0 + 0xE8) != 0) {
        *(u8 *)(arg0 + 0xEC) = 1;
        *(u16 *)(arg0 + 0xF0) = 0xC0;
        *(u16 *)(arg0 + 0xF4) = 8;
        *(u16 *)(arg0 + 0xF6) = 0x94;
        *(u16 *)(arg0 + 0xF2) = 0x94;
    }
}

#pragma cplusplus on
/* Takes the date sign out but keeps it. */
extern "C" void SuccessDate_SlideOut(u8 *arg0) {
    VObj1CD934 *o = *(VObj1CD934 **)(arg0 + 0xE8);
    if (o != 0) {
        *(u8 *)(arg0 + 0xEC) = 5;
        *(u16 *)(arg0 + 0xF4) = 0xC0;
        o->vf10(1);
        *(u8 *)(arg0 + 0xEF) = 0;
    }
}

#pragma cplusplus reset
#pragma cplusplus on
class Obj1CDA30 {
public:
    virtual ~Obj1CDA30();
    virtual void fC();
    virtual void f10(s32 a);
};
static inline void del1CDA30(void *p) { delete (Obj1CDA30 *)p; }
static inline void show1CDA30(void *p, s32 a) { ((Obj1CDA30 *)p)->f10(a); }
#pragma cplusplus reset
void SuccessDate_AddPicture(u8 *arg0, s32 arg1, s32 arg2);
void *SurfBuilder_Create(s32);
void *SurfBuilder_Build(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Picture_SetData(void *, void *);
extern u8 lbl_1_bss_BA58[];
#define SELF_1CDA30 ((u8 *)arg0)
/* Draws the date: year, month and week. */
void SuccessDate_Draw(void *arg0, s32 kind) {
    s32 n;
    u8 *g;

    if (*(void **)(SELF_1CDA30 + 0xE8) != 0) {
        if (*(void **)(SELF_1CDA30 + 0xE4) != 0) {
            del1CDA30(*(void **)(SELF_1CDA30 + 0xE4));
            *(void **)(SELF_1CDA30 + 0xE4) = 0;
        }
        *(void **)(SELF_1CDA30 + 0xE4) = SurfBuilder_Create(0x40);
        SuccessDate_AddPicture(SELF_1CDA30, 0, 0);
        SuccessDate_AddPicture(SELF_1CDA30, 1, 0);
        SuccessDate_AddPicture(SELF_1CDA30, 2, 0);
        g = lbl_1_bss_BA58;
        n = ((g[0x2C48] - 1) & 1);
        n = n * 3 + 0x17;
        SuccessDate_AddPicture(SELF_1CDA30, n++, 1);
        SuccessDate_AddPicture(SELF_1CDA30, n++, 1);
        SuccessDate_AddPicture(SELF_1CDA30, n, 1);
        SuccessDate_AddPicture(SELF_1CDA30, (g[0x2C49] - 1) % 12 + 3, 2);
        n = ((g[0x2C4A] - 1) & 3) * 2 + 0xF;
        SuccessDate_AddPicture(SELF_1CDA30, n++, 3);
        SuccessDate_AddPicture(SELF_1CDA30, n, 3);
        Picture_SetData(*(void **)(SELF_1CDA30 + 0xE8), SurfBuilder_Build(*(void **)(SELF_1CDA30 + 0xE4), 1));
        Pane_SetPosXY(*(void **)(SELF_1CDA30 + 0xE8), (f32)*(s16 *)(SELF_1CDA30 + 0xF0), (f32)*(s16 *)(SELF_1CDA30 + 0xF2));
        show1CDA30(*(void **)(SELF_1CDA30 + 0xE8), 1);
        SELF_1CDA30[0xED] = kind;
        SELF_1CDA30[0xEE] = 0;
    }
}


/* Adds one of the pictures of the date sign. */
void SuccessDate_AddPicture(u8 *arg0, s32 arg1, s32 arg2) {
    s16 *p = Layout_GetPlace(0x103D, ((s32 *)((u8 *)lbl_1_data_48110))[arg2]);
    SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0xE4), 0x103D, ((s32 *)((u8 *)lbl_1_data_4809C))[arg1], p[0], p[1]);
}
#pragma cplusplus on
/* Slides the date sign and makes it blink when the date changes. */
extern "C" s32 SuccessDate_Update(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xE4]; V *xE4, *xE8; s8 xEC, xED, xEE, xEF; s16 xF0, xF2, xF4, xF6; s8 xF8; } S;
    S *p = (S *)arg0;
    if (p->xE8 == 0) {
        return 0;
    }
    switch (p->xEC) {
    default:
        return 0;
    case 1:
    case 2:
        p->xEC++;
        break;
    case 3:
        if (p->xF8 == 1) {
            break;
        }
        if (p->xF0 > p->xF4) {
            p->xF0 -= 20;
            if (p->xF0 < p->xF4) {
                p->xF0 = p->xF4;
            }
            ((s32 (*)(s32, f32))Pane_SetX)((s32)(p->xE8), (f32)p->xF0);
        }
        if (p->xF2 > p->xF6) {
            p->xF2 -= 20;
            if (p->xF2 < p->xF6) {
                p->xF2 = p->xF6;
            }
            ((s32 (*)(s32, f32))Pane_SetY)((s32)(p->xE8), (f32)p->xF2);
        }
        if (p->xF0 == p->xF4 && p->xF2 == p->xF6) {
            p->xEC++;
        }
        break;
    case 4:
        if (p->xED != 0) {
            p->xEE++;
            if (p->xEE >= 6) {
                p->xEE = 0;
                p->xED++;
                p->xE8->v10(p->xED & 1);
                if (p->xED == 9) {
                    p->xED = 0;
                }
            }
        }
        break;
    case 5:
        if (p->xF0 < p->xF4) {
            p->xF0 += 20;
            if (p->xF0 > p->xF4) {
                p->xF0 = p->xF4;
            }
            ((s32 (*)(s32, f32))Pane_SetX)((s32)(p->xE8), (f32)p->xF0);
        }
        if (p->xF2 < p->xF6) {
            p->xF2 += 20;
            if (p->xF2 > p->xF6) {
                p->xF2 = p->xF6;
            }
            ((s32 (*)(s32, f32))Pane_SetY)((s32)(p->xE8), (f32)p->xF2);
        }
        if (p->xF0 == p->xF4 && p->xF2 == p->xF6) {
            p->xEC = 0;
            if (p->xEF != 0) {
                if (p->xE8 != 0) {
                    V *o = p->xE8;
                    if (o != 0) {
                        o->v08(1);
                    }
                    p->xE8 = 0;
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
        break;
    }
    return 1;
}
#pragma cplusplus reset


/* Moves the date sign up or down to make room for the ability plate. */
void SuccessDate_SetHeight(u8 *arg0, s32 arg1, s32 arg2)
{
    f32 Pane_SetY(void *);
    void *obj = M2C_FIELD(arg0, void **, 0xE8);
    s16 value;

    if (obj != 0) {
        if (arg1 == 0) {
            if (arg2 < -16) {
                arg2 = -16;
            } else if (arg2 > 108) {
                arg2 = 108;
            }
            value = arg2 + 148;
            M2C_FIELD(arg0, s16 *, 0xF6) = value;
            M2C_FIELD(arg0, s16 *, 0xF2) = value;
            ((void (*)(void *, f32))Pane_SetY)(M2C_FIELD(arg0, void **, 0xE8), (f32)value);
        } else if (arg1 == 1) {
            value = arg2 + 148;
            M2C_FIELD(arg0, s16 *, 0xF2) = value;
            ((void (*)(void *, f32))Pane_SetY)(obj, (f32)value);
        } else {
            M2C_FIELD(arg0, s16 *, 0xF6) = arg2 + 148;
        }
    }
}

/* Puts the two buttons at the sides of the page names. */
void SuccessTabButtons_Place(u8 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 *p = arg0 + arg1 * 0x14;
    if (gGameState[0x2B8] <= 1) {
        *(s16 *)(p + 0x214) = arg3 - 0x12;
        *(s16 *)(p + 0x216) = arg5 + 0x21;
    } else {
        *(s16 *)(p + 0x214) = arg3 - 0xF;
        *(s16 *)(p + 0x216) = arg5 + 0x1D;
    }
    *(s16 *)(p + 0x218) = arg4 + 2;
    *(s16 *)(p + 0x21A) = arg6 + 2;
    *(void **)(p + 0x210) = Picture_AddEmpty(arg2);
    p[0x21C] = 0;
    p[0x21D] = 0;
}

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
/* Takes the two side buttons away. */
extern "C" void SuccessTabButtons_Remove(O1CE0EC *arg0, s32 arg1) {
    O1CE0EC *p = (O1CE0EC *)((u8 *)arg0 + arg1 * 0x14);
    if (p->p210 != 0) {
        delete p->p210;
        p->p210 = 0;
    }
    if (p->p20C != 0) {
        delete p->p20C;
        p->p20C = 0;
    }
}

#pragma cplusplus on
/* Makes the two side buttons blink. */
extern "C" void SuccessTabButtons_Blink(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1 * 0x14;
    Blink1CE170 *e = (Blink1CE170 *)(p + 0x20C);
    if (*(void **)(p + 0x210) != 0) {
        e->count++;
        if ((s8)e->count >= 15) {
            e->count = 0;
            e->frame ^= 1;
            if (e->sprite != 0) {
                delete e->sprite;
                e->sprite = 0;
            }
            e->sprite = (V1CE0EC *)SurfBuilder_Create(0x40);
            for (s32 i = 0; i < 2; i++) {
                SurfBuilder_AddFromFileAt(e->sprite, 0x10E5, lbl_1_data_48120[e->frame + i * 2], e->x[i], e->y[i]);
            }
            Picture_SetData(e->layer, SurfBuilder_Build(e->sprite, 1));
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

const f32 lbl_1_rodata_17A18[2] = { 9.0f, 0.0f };
u32 lbl_1_data_4809C[29] = {
    0x400096B0, 0x400096F8, 0x40009740, 0x4000A0DC, 0x4000A148, 0x4000A1B4, 0x4000A220, 0x4000A28C,
    0x4000A2F8, 0x4000A364, 0x4000A3D0, 0x4000A43C, 0x4000A4A8, 0x4000A514, 0x4000A580, 0x4000A5EC,
    0x4000A634, 0x4000A6A4, 0x4000A6EC, 0x4000A75C, 0x4000A7A4, 0x4000A814, 0x4000A85C, 0x40009ED4,
    0x40009F1C, 0x40009F64, 0x40009FD8, 0x4000A020, 0x4000A068
};
u32 lbl_1_data_48110[4] = { 0x40009600, 0x40009A70, 0x40009A74, 0x40009A78 };
s32 lbl_1_data_48120[4] = { 0x4001a050, 0x4001a0bc, 0x4001a128, 0x4001a194 };
void *lbl_1_data_48130[8] = {
    0, 0, (void *)SuccessStage_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessStage_ForgetChild,
    (void *)SuccessStage_Update, (void *)SuccessStage_Release, 0
};
void * gSuccessStage[2];
