/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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

/* Sets up the settings screen of Success and corrects the options the controller does not allow. */
void *SuccessSettings_Create(void *arg0, void *arg1) {
    void SuccessSettings_SetStep(void *arg0, s32 arg1);
    extern void *lbl_1_data_47190[];
    typedef struct { void *vt; u8 a[0x34]; void *x38; void *w[24]; u8 b[4]; u8 xA0[0x104]; s32 x1A4, st; s8 x1AC, x1AD; u8 c[2]; s32 x1B0; u8 d[4]; s32 x1B8; s16 x1BC; u8 e[6]; s32 x1C4; } S;
    S *p = (S *)arg0;
    s32 i;
    UpdateTask_Create(p);
    p->vt = (void *)((u8 *)lbl_1_data_47190);
    Quad_Create(p->xA0);
    lbl_1_bss_BA58[0x138] |= 0x40;
    p->x38 = arg1;
    p->x1B0 = 0;
    p->x1B8 = 0;
    p->x1BC = -0x140;
    p->st = 0;
    if (gGameState[0x2B8] >= 2 && gGameState[0x2B8] <= 3) {
        lbl_1_bss_E7B0[5] = gGameState[0x23];
    } else {
        lbl_1_bss_E7B0[5] = 1;
    }
    if (gGameState[0x2B8] == 2) {
        lbl_1_bss_E7B0[6] = 0;
        lbl_1_bss_E7B0[7] = 0;
    } else if (gGameState[0x2B8] != 3 && ((s32 (*)())PadManager_IsMotorEnabled)(((s32 (*)())Engine_GetPad)()) == 0) {
        lbl_1_bss_E7B0[6] = 0;
        lbl_1_bss_E7B0[7] = 0;
    }
    if (lbl_1_bss_E7B0[5] == 0) {
        lbl_1_bss_E7B0[8] = 1;
    }
    p->x1C4 = Player_GetVoiceKey(lbl_1_bss_BA58);
    p->w[0] = 0;
    p->w[1] = 0;
    p->w[2] = 0;
    p->w[3] = 0;
    p->w[4] = 0;
    p->w[5] = 0;
    p->w[6] = 0;
    p->w[7] = 0;
    p->w[8] = 0;
    p->w[9] = 0;
    p->w[10] = 0;
    p->w[11] = 0;
    p->w[12] = 0;
    p->w[13] = 0;
    p->w[14] = 0;
    p->w[15] = 0;
    p->w[16] = 0;
    p->w[17] = 0;
    p->w[18] = 0;
    p->w[19] = 0;
    p->w[20] = 0;
    p->w[21] = 0;
    p->w[22] = 0;
    p->w[23] = 0;
    SuccessSettings_SetStep(p, 0);
    p->x1A4 = 0;
    p->x1AC = 0;
    p->x1AD = 0;
    return p;
}

#pragma dont_inline on
/* Sets the step of the settings screen. */
void SuccessSettings_SetStep(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1A0) = arg1;
}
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
/* Closes the settings screen of Success. */
void *SuccessSettings_Destroy(void *arg0, s32 arg1) {
    extern void Quad_Destroy(void *, int);
    extern void UpdateTask_Destroy(void *, int);
    if (arg0 != 0) {
        gSuccessSettings = 0;
        Quad_Destroy((u8 *)arg0 + 0xA0, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets a window it opened when that one closes. */
void SuccessSettings_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == *(void **)((u8 *)arg0 + 0x3C)) {
            *(void **)((u8 *)arg0 + 0x3C) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x40)) {
            *(void **)((u8 *)arg0 + 0x40) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x44)) {
            *(void **)((u8 *)arg0 + 0x44) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x48)) {
            *(void **)((u8 *)arg0 + 0x48) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* Takes the settings screen through its steps. */
void SuccessSettings_Update(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x1A0)) {
    case 0: SuccessSettings_LoadFiles(arg0); break;
    case 1: SuccessSettings_BuildWhenLoaded(arg0); break;
    case 2: SuccessSettings_WaitEntry(arg0); break;
    case 3: SuccessSettings_UpdateUse(arg0); break;
    case 4: SuccessSettings_StartExit(arg0); break;
    case 5: SuccessSettings_WaitExit(arg0); break;
    }
}


/* what the menu says about each entry, in the letters of the game */
u16 lbl_1_data_46C98[27] = {
    0xED, 0x100, 0x10F, 0x110, 0x10D, 0x109, 0x0, 0x10F, 0x10A, 0x0, 0x10B, 0x10D,
    0x100, 0x111, 0x104, 0x10A, 0x110, 0x10E, 0x0, 0x10E, 0xFE, 0x10D, 0x100, 0x100,
    0x109, 0x4, 0xFFFF,
};
u16 help46CD0[98] = {
    0xEE, 0xFC, 0x111, 0x100, 0x0, 0xFC, 0x109, 0xFF, 0x0, 0x100, 0x113, 0x104,
    0x10F, 0x4, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0xEB, 0x10D, 0x100, 0x111, 0x104,
    0x10A, 0x110, 0x10E, 0x107, 0x114, 0x0, 0x10E, 0xFC, 0x111, 0x100, 0xFF, 0x0,
    0xFF, 0xFC, 0x10F, 0xFC, 0x0, 0x112, 0x104, 0x107, 0x107, 0x0, 0xFD, 0x100,
    0x0, 0x10A, 0x111, 0x100, 0x10D, 0x112, 0x10D, 0x104, 0x10F, 0x10F, 0x100, 0x109,
    0x4, 0xFFFF,
};
u16 help46D94[34] = {
    0xEC, 0x110, 0x104, 0x10F, 0x0, 0xEE, 0x110, 0xFE, 0xFE, 0x100, 0x10E, 0x10E,
    0x0, 0xE8, 0x10A, 0xFF, 0x100, 0x0, 0xFC, 0x109, 0xFF, 0x0, 0x100, 0x113,
    0x104, 0x10F, 0x4, 0x0, 0x0, 0x0, 0xFFFF, 0x0, 0x0, 0x0,
};
u16 help46DD8[28] = {
    0xDE, 0x103, 0xFC, 0x109, 0x102, 0x100, 0x0, 0xFE, 0x10A, 0x109, 0x10F, 0x10D,
    0x10A, 0x107, 0x107, 0x100, 0x10D, 0x0, 0x10E, 0x100, 0x10F, 0x10F, 0x104, 0x109,
    0x102, 0x10E, 0x4, 0xFFFF,
};
u16 help46E10[56] = {
    0xEE, 0x100, 0x107, 0x100, 0xFE, 0x10F, 0x0, 0xFE, 0x10A, 0x109, 0x10F, 0x10D,
    0x10A, 0x107, 0x10E, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x102, 0xFC, 0x108, 0x100,
    0x0, 0x10E, 0x112, 0x100, 0x100, 0x10F, 0x10E, 0x10B, 0x10A, 0x10F, 0x0, 0xFC,
    0x109, 0xFF, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x104, 0x109, 0x102, 0x0,
    0xFE, 0x110, 0x10D, 0x10E, 0x10A, 0x10D, 0x4, 0xFFFF,
};
u16 lbl_1_data_46E80[87] = {
    0xEE, 0x100, 0x10F, 0x0, 0xFE, 0x10A, 0x109, 0x10F, 0x10D, 0x10A, 0x107, 0x107,
    0x100, 0x10D, 0x0, 0xFD, 0x100, 0x103, 0xFC, 0x111, 0x104, 0x10A, 0x10D, 0x0,
    0xFF, 0x110, 0x10D, 0x104, 0x109, 0x102, 0x0, 0xE0, 0x111, 0x100, 0x109, 0x10F,
    0x10E, 0x4, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0xEE, 0x100, 0x10B, 0xFC, 0x10D,
    0xFC, 0x10F, 0x100, 0x0, 0x101, 0x10D, 0x10A, 0x108, 0x0, 0x104, 0x109, 0x1D,
    0x102, 0xFC, 0x108, 0x100, 0x0, 0x10E, 0x100, 0x10F, 0x10F, 0x104, 0x109, 0x102,
    0x10E, 0x4, 0xFFFF,
};
u16 help46F30[24] = {
    0xDC, 0x10E, 0x10E, 0x104, 0x102, 0x109, 0x0, 0x10B, 0x107, 0xFC, 0x114, 0x100,
    0x10D, 0x0, 0x111, 0x10A, 0x104, 0xFE, 0x100, 0x10E, 0x4, 0xFFFF, 0x0, 0x0,
};
u16 lbl_1_data_46F60[24] = {
    0xEE, 0x103, 0x10A, 0x10D, 0x10F, 0x100, 0x109, 0x0, 0xE0, 0x111, 0x100, 0x109,
    0x10F, 0x0, 0x108, 0x100, 0x10E, 0x10E, 0xFC, 0x102, 0x100, 0x10E, 0x4, 0xFFFF,
};
u16 help46F90[111] = {
    0xEF, 0x10A, 0x102, 0x102, 0x107, 0x100, 0x0, 0x10F, 0x103, 0x100, 0x0, 0xDC,
    0xFD, 0x104, 0x107, 0x104, 0x10F, 0x114, 0x0, 0xEB, 0x107, 0xFC, 0x10F, 0x100,
    0x0, 0xDF, 0x104, 0x10E, 0x10B, 0x107, 0xFC, 0x114, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x10A, 0x109, 0x0, 0x10F, 0x103,
    0x100, 0x0, 0xE8, 0xFC, 0x104, 0x109, 0x0, 0xEE, 0xFE, 0x10D, 0x100, 0x100,
    0x109, 0x0, 0x10A, 0x109, 0x0, 0xFC, 0x109, 0xFF, 0x0, 0x10A, 0x101, 0x101,
    0x4, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0xFFFF,
};
u16 *helps47070[9] = {
    lbl_1_data_46C98, help46CD0, help46D94, help46DD8, help46E10, help46F30, help46F90, lbl_1_data_46E80, lbl_1_data_46F60,
};
s32 titles47094[3] = { 0x400007B8, 0x40000DC8, 0x40000EA0 };
s32 cursor470A0[2] = { 0x40000FA4, 0 };
s32 frames470A8[2] = { 0x4003F770, 0x4003FA3C };
s32 labels470B0[7] = {
    0x40000FE0, 0x40001148, 0x40001190, 0x40001268, 0x400014A8, 0x40001418, 0x400014A8,
};
s32 labelPos470CC[7] = {
    0x400000AC, 0x400000B0, 0x40000098, 0x4000009C, 0x400000A0, 0x400000A4, 0x400000A8,
};
s32 cursorPos470E8[6] = {
    0x400000BC, 0x400000C0, 0x400000C4, 0x400000C8, 0x400000CC, 0x400000D0,
};
s32 helpPos47100[2] = { 0x400000B8, 0 };
s32 lbl_1_data_47108[2] = { 0x40000FE0, 0x40001028 };
s32 lbl_1_data_47110[2] = { 0x40001148, 0x40001100 };
s32 lbl_1_data_47118[2] = { 0x40001190, 0x400011D8 };
s32 lbl_1_data_47120[2] = { 0x40001268, 0x40001220 };
s32 lbl_1_data_47128[2] = { 0x400014A8, 0x40001460 };
s32 lbl_1_data_47130[2] = { 0x40001418, 0x400013D0 };
s32 lbl_1_data_47138[2] = { 0x400014A8, 0x40001460 };
s32 titlePos47140[4] = { 0x400006A4, 0x400006EC, 0x40000734, 0 };
s32 modes47150[6] = {
    0x40000C84, 0x40000F78, 0x4000C328, 0x4000C544, 0x40015948, 0x400158DC,
};
s32 modePos47168[1] = { 0x400000B4 };
/* the scenes this menu needs in memory */
const s32 scenes17890[6] = { 0x1088, 0xEF5, 0x12D, 0x10E5, 0xD96, 0 };
const s32 scenes178A8[3] = { 0xBD1, 0x203, 0 };
/* Asks for the files of the settings screen. */
void SuccessSettings_LoadFiles(void *arg0) {
    FileList_Load((void *)scenes17890);
    SuccessSettings_SetStep(arg0, 1);
}

/* Builds the settings screen once its files are there. */
void SuccessSettings_BuildWhenLoaded(void *arg0) {
    if ((u32)FileList_IsLoaded((void *)scenes17890) == 1) {
        SuccessSettings_Build(arg0);
        SuccessSettings_SetStep(arg0, 2);
    }
}

/* Waits until the settings screen has come in. */
void SuccessSettings_WaitEntry(void *arg0) {
    if (SuccessSettings_Slide(arg0) == 0) {
        SuccessSettings_SetStep(arg0, 3);
    }
}

/* Runs the option that is open, or the list of options. */
void SuccessSettings_UpdateUse(void *arg0) {
    u32 SuccessSettings_ReadButtons(void *);
    void SuccessSettings_UpdateCursor(u8 *);
    s32 SuccessSettings_RunSave(u8 *);
    s32 SuccessSettings_RunQuit(u8 *);
    s32 SuccessSettings_RunControls(u8 *);
    s32 SuccessSettings_RunVoice(u8 *);
    void SuccessSettings_FadeShade(u8 *);
    void SuccessSettings_StartOption(u8 *, s32);
    s32 result = 0;
    switch (M2C_FIELD(arg0, s32 *, 0x1A4)) {
    case 0:
        if (SuccessSettings_ReadButtons(arg0) == 1) {
            result = 1;
        }
        SuccessSettings_UpdateCursor(arg0);
        break;
    case 1:
        result = SuccessSettings_RunSave(arg0);
        break;
    case 2:
        result = SuccessSettings_RunQuit(arg0);
        break;
    case 3:
        if (SuccessSettings_RunControls(arg0)) {
            result = -1;
        }
        break;
    case 4:
        if (SuccessSettings_RunVoice(arg0)) {
            result = -1;
        }
        break;
    }
    SuccessSettings_FadeShade(arg0);
    if (result == -1) {
        SuccessSettings_StartOption(arg0, 0);
    } else if (result != 0) {
        SuccessSettings_SetStep(arg0, 4);
    }
}

/* Goes into one of the options. */
void SuccessSettings_StartOption(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1A4) = arg1;
    *(s32 *)(arg0 + 0x1A8) = 0;
}

/* Starts taking the settings screen away. */
void SuccessSettings_StartExit(void *arg0) {
    *(s16 *)((u8 *)arg0 + 0x1BC) = -0x30;
    SuccessSettings_SetStep(arg0, 5);
}

/* Waits until the screen has gone and chooses the next phase. */
void SuccessSettings_WaitExit(void *arg0)
{
  if (((u32) SuccessSettings_Slide(arg0)) != 1)
  {
    fn_800224D4(arg0, 1);
    gSuccessPhase = (((s8) ((u8 *) arg0)[0x1AC]) != 0) ? (3) : (4);
  }
}

#pragma opt_propagation off
#pragma cplusplus on
struct G1C7894 { u8 pad[0x138]; u8 pad0 : 1; u8 b1 : 1; u8 rest : 6; };
namespace q1C7894 { extern "C" struct G1C7894 lbl_1_bss_BA58; }
extern "C" int FileList_IsLoaded(void *);
extern "C" void FileList_Release(void *);
extern "C" void SuccessSettings_DestroyParts(void *);
/* Lets go of the parts and files of the settings screen. */
extern "C" void SuccessSettings_Release(void) {
    ((void (*)(void))SuccessSettings_DestroyParts)();
    if ((u32)FileList_IsLoaded((void *)scenes178A8) == 1) {
        FileList_Release((void *)scenes178A8);
    }
    FileList_Release((void *)scenes17890);
    q1C7894::lbl_1_bss_BA58.b1 = 0;
    gSuccessSettings = 0;
}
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
/* Creates the drawings of the settings screen. */
extern "C" void SuccessSettings_Build(Screen1C7904 *p) {
    typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
    V4 pos, end, delta, d1, d2, rect, c1, k1, c2, k2, c3, k3, c4, k4;
    void *layer;
    void *mgr;
    s32 i;

    Math_ClearVec4(pos.v);
    Math_ClearVec4(end.v);
    Math_ClearVec4(delta.v);
    layer = Memory_New(0xE0);
    if (layer != 0) {
        layer = ((void *(*)(void *))Pane_Create)(layer);
    }
    p->layer = (Part1C7904 *)layer;
    Screen_AttachNode(p->layer, p->parent);
    Pane_SetRoot(p->layer, 1);
    p->res = SurfBuilder_Create(0x40);
    mgr = SuccessStage_Get();
    if (mgr != 0 && p->res != 0) {
        SuccessWindow_AddTitleBar(mgr, p->res);
    }
    p->panel = Picture_AddEmpty(p->layer);
    if (p->panel != 0) {
        Picture_SetData(p->panel, SurfBuilder_Build(p->res, 1));
    }
    for (i = 0; i < 3; i++) {
        p->titles[i] = Button_Create(p, p->layer);
        Button_SetPicture(p->titles[i], 0x1088, (void *)titles47094[i]);
        Pane_SetRoot(p->titles[i], 0);
    }
    for (i = 0; i < 7; i++) {
        p->labels[i] = Picture_AddEmpty(p->layer);
        Picture_Load(p->labels[i], 0x1088, labels470B0[i]);
        Layout_LoadPoint(pos.v, 0x1088, labelPos470CC[i]);
        Pane_SetPos(p->labels[i], pos.v);
    }
    p->mode = Button_Create(p, p->layer);
    Button_SetPicture(p->mode, 0x10E5, (void *)modes47150[SuccessSettings_GetControllerPicture(p)]);
    Pane_SetRoot(p->mode, 0);
    Layout_LoadPoint(pos.v, 0x1088, modePos47168[0]);
    Pane_SetPos(p->mode, pos.v);

    p->cursor = (Part1C7904 *)Button_Create(p, p->layer);
    Button_SetPicture(p->cursor, 0x1088, (void *)cursor470A0[0]);
    Pane_SetRoot(p->cursor, 0);
    if (*(s32 *)&lbl_1_bss_E7B0[0xC] != 0) {
        p->cursor->vf10(0);
    }

    p->arrows[0] = (Part1C7904 *)Button_Create(p, p->layer);
    Layout_LoadPoint(pos.v, 0x1088, cursorPos470E8[5]);
    Layout_LoadPoint(end.v, 0x1088, cursorPos470E8[1]);
    Vec_Subtract(d1.v, pos.v, end.v);
    Math_CopyVec4_F118(delta.v, d1.v);
    Button_SetPicture(p->arrows[0], 0x1088, (void *)cursor470A0[0]);
    Pane_AddY(p->arrows[0], -delta.v[1]);
    Pane_SetRoot(p->arrows[0], 0);
    if (SuccessSettings_IsCursorOptionLocked(p) == 0) {
        p->arrows[0]->vf10(0);
    }

    p->arrows[1] = (Part1C7904 *)Button_Create(p, p->layer);
    Layout_LoadPoint(pos.v, 0x1088, cursorPos470E8[5]);
    Layout_LoadPoint(end.v, 0x1088, cursorPos470E8[4]);
    Vec_Subtract(d2.v, pos.v, end.v);
    Math_CopyVec4_F118(delta.v, d2.v);
    Button_SetPicture(p->arrows[1], 0x1088, (void *)cursor470A0[0]);
    Pane_AddY(p->arrows[1], -delta.v[1]);
    Pane_SetRoot(p->arrows[1], 0);
    if (SuccessSettings_IsVibrationLocked(p) == 0) {
        p->arrows[1]->vf10(0);
    }

    p->highlight = StretchFrame_New(p->layer, 0);
    Pane_SetRoot(p->highlight, 0);
    SuccessSettings_InitCursor((u8 *)p);
    p->frame = Button_Create(p, p->layer);
    Button_SetPicture(p->frame, 0xEF5, (void *)frames470A8[1]);
    Pane_SetRoot(p->frame, 0);
    p->text = SuccessWindow_CreateText(p->layer, 0x2C, 0x16, 1);
    Pane_SetRoot(p->text, 0);
    SuccessSettings_DrawHelp((u8 *)p);
    SuccessSettings_DrawValues((u8 *)p);

    Screen_AttachNode(p->fade, (s32)p->layer);
    Quad_SetRect(p->fade, (f32 *)Math_SetRect(rect.v, 0.0f, 0.0f, 512.0f, 448.0f));
    Color_Copy(c1.v, Math_SetFourFloats(k1.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->fade, 0, (f32 *)Color_SetAlpha(c1.v, 1.0f));
    Color_Copy(c2.v, Math_SetFourFloats(k2.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->fade, 1, (f32 *)Color_SetAlpha(c2.v, 1.0f));
    Color_Copy(c3.v, Math_SetFourFloats(k3.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->fade, 2, (f32 *)Color_SetAlpha(c3.v, 1.0f));
    Color_Copy(c4.v, Math_SetFourFloats(k4.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->fade, 3, (f32 *)Color_SetAlpha(c4.v, 1.0f));
    Node_SetAlpha(p->fade, 0.0f);
    p->fadeLevel = 0;
    p->fadeDir = 0;
    SuccessSettings_Slide((u8 *)p);
    p->layer->vf10(1);
}
#pragma cplusplus reset

void SuccessSettings_DestroyParts(void *);

#pragma cplusplus on
/* Deletes the drawings of the settings screen. */
extern "C" void SuccessSettings_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x4C]; V *x4C, *x50, *x54; V *x58[3]; V *x64, *x68, *x6C, *x70; V *x74[7]; V *x90, *x94, *x98; } S;
    s32 i, j;
    S *p = (S *)arg0;
    if (p->x4C != 0) {
        if (p->x4C != 0) {
            p->x4C->v10(0);
        }
        if (p->x98 != 0) {
            V *o = p->x98;
            if (o != 0) {
                o->v08(1);
            }
            p->x98 = 0;
        }
        if (p->x70 != 0) {
            V *o = p->x70;
            if (o != 0) {
                o->v08(1);
            }
            p->x70 = 0;
        }
        if (p->x94 != 0) {
            V *o = p->x94;
            if (o != 0) {
                o->v08(1);
            }
            p->x94 = 0;
        }
        if (p->x90 != 0) {
            V *o = p->x90;
            if (o != 0) {
                o->v08(1);
            }
            p->x90 = 0;
        }
        for (i = 0; i < 7; i++) {
            if (p->x74[i] != 0) {
                V *o = p->x74[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x74[i] = 0;
            }
        }
        if (p->x6C != 0) {
            V *o = p->x6C;
            if (o != 0) {
                o->v08(1);
            }
            p->x6C = 0;
        }
        if (p->x68 != 0) {
            V *o = p->x68;
            if (o != 0) {
                o->v08(1);
            }
            p->x68 = 0;
        }
        if (p->x64 != 0) {
            V *o = p->x64;
            if (o != 0) {
                o->v08(1);
            }
            p->x64 = 0;
        }
        for (j = 0; j < 3; j++) {
            if (p->x58[j] != 0) {
                V *o = p->x58[j];
                if (o != 0) {
                    o->v08(1);
                }
                p->x58[j] = 0;
            }
        }
        if (p->x50 != 0) {
            V *o = p->x50;
            if (o != 0) {
                o->v08(1);
            }
            p->x50 = 0;
        }
        if (p->x54 != 0) {
            V *o = p->x54;
            if (o != 0) {
                o->v08(1);
            }
            p->x54 = 0;
        }
        if (p->x4C != 0) {
            V *o = p->x4C;
            if (o != 0) {
                o->v08(1);
            }
            p->x4C = 0;
        }
    }
}
#pragma cplusplus reset

/* Slides the settings screen in or out. */
s32 SuccessSettings_Slide(u8 *arg0) {
    s32 done = 1;
    s16 *p = (s16 *)(arg0 + 0x1bc);
    if (*(s32 *)(arg0 + 0x1a0) <= 2) {
        *p += 0x30;
        if (*p >= 0) {
            *p = 0;
            done = 0;
        }
    } else {
        *p -= 0x30;
        if (*p <= -0x140) {
            *p = -0x140;
            done = 0;
        }
    }
    Pane_SetPosXY(*(void **)(arg0 + 0x4c), 0.0f, (f32)*p);
    return done;
}

/* Darkens or clears what is behind an option that is open. */
void SuccessSettings_FadeShade(u8 *arg0) {
    s8 mode = *(s8 *)(arg0 + 0x1c0);
    if (mode == 0) {
        return;
    }
    {
        if (mode > 0) {
            *(s16 *)(arg0 + 0x1be) += 0x19;
            if (*(s16 *)(arg0 + 0x1be) >= 0xff) {
                *(s16 *)(arg0 + 0x1be) = 0xff;
                *(s8 *)(arg0 + 0x1c0) = 0;
            }
        } else {
            *(s16 *)(arg0 + 0x1be) -= 0x19;
            if (*(s16 *)(arg0 + 0x1be) <= 0) {
                *(s16 *)(arg0 + 0x1be) = 0;
                *(s8 *)(arg0 + 0x1c0) = 0;
            }
        }
    }
    Node_SetAlpha(arg0 + 0xa0, 0.6f * (*(s16 *)(arg0 + 0x1be) / 256.0f));
}


extern s32 Text_CountLetters(const u16 *);
extern void Button_SetPicture(void *, s32, void *);
void SuccessSettings_DrawHelp(u8 *);
extern void Node_SetAlpha(void *, f32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma dont_inline on
/* Writes the help text again. */
void SuccessSettings_RefreshHelp(void *arg0) { SuccessSettings_DrawHelp(arg0); }

#pragma cplusplus on
#pragma cplusplus on
/* Shows the present value of each setting. */
extern "C" void SuccessSettings_DrawValues(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x68]; V *x68, *x6C, *x70; void *x74[7]; void *x90; u8 b[0x130]; s32 x1C4; } S;
    typedef struct { u8 b0 : 1; u8 b1 : 7; } Flags;
    f32 v[4] __attribute__((aligned(16)));
    S *p = (S *)arg0;
    s32 on;

    Math_ClearVec4(v);
    Picture_Load(p->x74[0], 0x1088, lbl_1_data_47108[lbl_1_bss_E7B0[4]]);
    Layout_LoadPoint(v, 0x1088, labelPos470CC[0]);
    Pane_SetPos(p->x74[0], v);
    Button_SetPicture(p->x90, 0x10E5, (void *)modes47150[SuccessSettings_GetControllerPicture(p)]);
    Picture_Load(p->x74[1], 0x1088, lbl_1_data_47110[lbl_1_bss_E7B0[6]]);
    Layout_LoadPoint(v, 0x1088, labelPos470CC[1]);
    Pane_SetPos(p->x74[1], v);
    if (p->x68 != 0) {
        if (SuccessSettings_IsCursorOptionLocked(p)) {
            p->x68->v10(1);
        } else {
            p->x68->v10(0);
        }
    }
    if (lbl_1_bss_E7B0[8] > 1) {
        if (lbl_1_bss_E7B0[5] == 0) {
            lbl_1_bss_E7B0[8] = 1;
        } else {
            lbl_1_bss_E7B0[8] = 0;
        }
    }
    Picture_Load(p->x74[2], 0x1088, lbl_1_data_47118[lbl_1_bss_E7B0[8]]);
    Layout_LoadPoint(v, 0x1088, labelPos470CC[2]);
    Pane_SetPos(p->x74[2], v);
    on = 0;
    if (p->x1C4 != 0) {
        on = 1;
    }
    Picture_Load(p->x74[3], 0x1088, lbl_1_data_47120[on]);
    Layout_LoadPoint(v, 0x1088, labelPos470CC[3]);
    Pane_SetPos(p->x74[3], v);
    Picture_Load(p->x74[4], 0x1088, lbl_1_data_47128[((Flags *)&lbl_1_bss_BA58[0x138])->b0]);
    Layout_LoadPoint(v, 0x1088, labelPos470CC[4]);
    Pane_SetPos(p->x74[4], v);
    Picture_Load(p->x74[5], 0x1088, lbl_1_data_47130[lbl_1_bss_E7B0[7]]);
    Layout_LoadPoint(v, 0x1088, labelPos470CC[5]);
    Pane_SetPos(p->x74[5], v);
    if (p->x6C != 0) {
        if (SuccessSettings_IsVibrationLocked(p)) {
            p->x6C->v10(1);
        } else {
            p->x6C->v10(0);
        }
    }
    Picture_Load(p->x74[6], 0x1088, lbl_1_data_47138[lbl_1_bss_BA58[0x106]]);
    Layout_LoadPoint(v, 0x1088, labelPos470CC[6]);
    Pane_SetPos(p->x74[6], v);
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Tells whether the way to move the cursor in matches cannot be changed with this controller. */
s32 SuccessSettings_IsCursorOptionLocked(void *arg0) { return lbl_1_bss_E7B0[5] == 0; }

/* Tells whether the vibration cannot be turned on with this controller. */
s32 SuccessSettings_IsVibrationLocked(void *arg0) {
    if (gGameState[0x2B8] == 3) {
        return 0;
    }
    Engine_GetPad();
    if (PadManager_IsMotorEnabled() == 0 || gGameState[0x2B8] == 2) {
        return 1;
    }
    return 0;
}

/* Writes the help of the marked option, in a small or a big box. */
void SuccessSettings_DrawHelp(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    const u16 *entries = helps47070[*(s32 *)(arg0 + 0x1B0)];
    if (Text_CountLetters(entries) <= 0x37) {
        arg0[0x1AD] = 0;
    } else {
        arg0[0x1AD] = 1;
    }
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0x1088, helpPos47100[0]);
    Button_SetPicture(*(void **)(arg0 + 0x70), 0xEF5, (void *)frames470A8[arg0[0x1AD]]);
    Pane_SetPos(*(void **)(arg0 + 0x70), v);
    v[0] += 24.0f;
    v[1] += 16.0f;
    SuccessWindow_ShowText(*(void **)(arg0 + 0x98), (void *)entries, (s32)v[0], (s32)v[1]);
    Pane_SetPos(*(void **)(arg0 + 0x98), v);
}

#pragma dont_inline reset

/* Puts the cursor at the start. */
void SuccessSettings_InitCursor(u8 *arg0) {
    *(s32 *)(arg0 + 0x1B4) = 0;
    SuccessSettings_PlaceCursor(arg0);
}

/* Moves the cursor among the buttons above and the options below. */
void SuccessSettings_MoveCursor(u8 *arg0, s32 dir) {
    s32 old = *(s32 *)(arg0 + 0x1B0);
    switch (dir) {
    case 1:
        if (old < 2) {
            *(s32 *)(arg0 + 0x1B0) = old + 1;
        } else if (old == 2) {
            *(s32 *)(arg0 + 0x1B0) = 0;
        }
        break;
    case 2:
        if (old == 0) {
            *(s32 *)(arg0 + 0x1B0) = 2;
        } else if (old <= 2) {
            *(s32 *)(arg0 + 0x1B0) = old - 1;
        }
        break;
    case 3:
        if (old <= 2) {
            *(s32 *)(arg0 + 0x1B0) = 8;
        } else if (old == 3) {
            *(s32 *)(arg0 + 0x1B0) = 0;
        } else {
            *(s32 *)(arg0 + 0x1B0) = old - 1;
        }
        break;
    case 4:
        if (old <= 2) {
            *(s32 *)(arg0 + 0x1B0) = 3;
        } else if (old < 8) {
            *(s32 *)(arg0 + 0x1B0) = old + 1;
        } else {
            *(s32 *)(arg0 + 0x1B0) = 0;
        }
        break;
    }
    SuccessSettings_PlaceCursor(arg0);
    SuccessSettings_RefreshHelp(arg0);
    if (old != *(s32 *)(arg0 + 0x1B0)) {
        Sound_Post(0x1000);
    }
}

/* Places the cursor again every few frames. */
void SuccessSettings_UpdateCursor(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x1B4) + 1;
    *(s32 *)(arg0 + 0x1B4) = n;
    if (n >= 9) {
        *(s32 *)(arg0 + 0x1B4) = 0;
        SuccessSettings_PlaceCursor(arg0);
        return;
    }
}


/* Puts the cursor frame on the marked option with its size. */
void SuccessSettings_PlaceCursor(void *arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    f32 v[4] __attribute__((aligned(16)));
    s32 n;
    f32 a, b;
    Math_ClearVec4(v);
    n = *(s32 *)(arg0 + 0x1B0);
    if (n < 3) {
        a = 101.0f;
        b = 44.0f;
        Math_CopyVec4_F118(v, Pane_GetPos(PictureGroup_FindPicture(Button_GetPictures(*(void **)(arg0 + 0x58)), 0x1088, titlePos47140[n])));
    } else {
        a = 224.0f;
        b = 32.0f;
        Layout_LoadPoint(v, 0x1088, cursorPos470E8[n - 3]);
    }
    StretchFrame_SetPosVector(*(void **)(arg0 + 0x94), v);
    StretchFrame_SetInnerSize(*(void **)(arg0 + 0x94), a, b);
}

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
/* Reads the buttons of the settings screen. */
u32 SuccessSettings_ReadButtons(void *arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (Input_IsAcceptPressed(0)) {
        return SuccessSettings_Select(arg0, 1);
    }
    if (Input_IsUpPressed(0)) {
        SuccessSettings_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessSettings_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessSettings_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessSettings_MoveCursor(arg0, 2);
    } else if ((*(s32 *)(arg0 + 0x1B4) & 3) == 0) {
        Engine_GetPad();
        if (PadManager_IsMotorEnabled() == 0 && gGameState[0x2B8] != 3
            && lbl_1_bss_E7B0[6] + lbl_1_bss_E7B0[7] != 0) {
            lbl_1_bss_E7B0[6] = 0;
            lbl_1_bss_E7B0[7] = 0;
            SuccessSettings_RefreshHelp(arg0);
            SuccessSettings_DrawValues(arg0);
        }
        if (*(Gauge1C89A8 **)(arg0 + 0x6C) != 0) {
            if (SuccessSettings_IsVibrationLocked(arg0)) {
                (*(Gauge1C89A8 **)(arg0 + 0x6C))->vf10(1);
            } else {
                (*(Gauge1C89A8 **)(arg0 + 0x6C))->vf10(0);
            }
        }
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_80010CB8(...);
extern "C" s32 PadManager_GetMergedPad(...);
/* Changes the marked setting or opens its window. */
u32 SuccessSettings_Select(u8 * arg0_, s32 unused1) {
    void * arg0 = (void *)arg0_;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
        virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C(s32) = 0;
    };
    typedef struct { u8 a[0x1B0]; u32 sel; s32 r; s32 dirty; } S;
    typedef struct { u8 a : 1; u8 b : 7; } B;
    typedef struct { bool a : 1; bool b : 1; } BB;
    S *p = (S *)arg0;
    switch (p->sel) {
    case 0:
        Sound_Post(0x1001);
        return 1;
    case 1:
        Sound_Post(0x1001);
        ((s32 (*)(s32, s32))SuccessSettings_StartOption)((s32)(p), (s32)(1));
        break;
    case 2:
        Sound_Post(0x1001);
        ((s32 (*)(s32, s32))SuccessSettings_StartOption)((s32)(p), (s32)(2));
        break;
    case 3:
        Sound_Post(0x1001);
        ((s32 (*)(s32, s32))SuccessSettings_StartOption)((s32)(p), (s32)(3));
        break;
    case 4:
        if (lbl_1_bss_E7B0[5] != 0) {
            Sound_Post(0x1004);
            lbl_1_bss_E7B0[8] = (lbl_1_bss_E7B0[8] ^ 1) & 1;
            SuccessSettings_RefreshHelp(p);
            ((s32 (*)(s32))SuccessSettings_DrawValues)((s32)(p));
            p->dirty = 1;
        } else {
            Sound_Post(0x1003);
        }
        break;
    case 7:
        if (gGameState[0x2B8] != 2) {
            if (((s32 (*)(s32))PadManager_IsMotorEnabled)((s32)(((s32 (*)(void))Engine_GetPad)())) == 0 && gGameState[0x2B8] != 3) {
                Sound_Post(0x1003);
                lbl_1_bss_E7B0[6] = 0;
                lbl_1_bss_E7B0[7] = 0;
            } else {
                Sound_Post(0x1004);
                lbl_1_bss_E7B0[7] = (lbl_1_bss_E7B0[7] ^ 1) & 1;
                if (lbl_1_bss_E7B0[7] != 0) {
                    ((s32 (*)(s32, s32))fn_80010CB8)((s32)(((s32 (*)(s32, s32))PadManager_GetMergedPad)((s32)(((s32 (*)(void))Engine_GetPad)()), (s32)(0))), (s32)(1));
                    ((V *)((s32 (*)(s32, s32))PadManager_GetMergedPad)((s32)(((s32 (*)(void))Engine_GetPad)()), (s32)(0)))->v5C(5);
                } else {
                    ((V *)((s32 (*)(s32, s32))PadManager_GetMergedPad)((s32)(((s32 (*)(void))Engine_GetPad)()), (s32)(0)))->v5C(0);
                    ((s32 (*)(s32, s32))fn_80010CB8)((s32)(((s32 (*)(s32, s32))PadManager_GetMergedPad)((s32)(((s32 (*)(void))Engine_GetPad)()), (s32)(0))), (s32)(0));
                }
                p->dirty = 1;
            }
            SuccessSettings_RefreshHelp(p);
            ((s32 (*)(s32))SuccessSettings_DrawValues)((s32)(p));
        } else {
            Sound_Post(0x1003);
        }
        break;
    case 5:
        Sound_Post(0x1001);
        p->dirty = 1;
        ((s32 (*)(s32, s32))SuccessSettings_StartOption)((s32)(p), (s32)(4));
        break;
    case 8:
        if (*(s32 *)(lbl_1_bss_E7B0 + 0xC) != 0) {
            Sound_Post(0x1004);
            lbl_1_bss_BA58[0x106] = (lbl_1_bss_BA58[0x106] ^ 1) & 1;
            SuccessSettings_RefreshHelp(p);
            ((s32 (*)(s32))SuccessSettings_DrawValues)((s32)(p));
            p->dirty = 1;
        } else {
            Sound_Post(0x1003);
        }
        break;
    case 6:
        Sound_Post(0x1004);
        ((B *)(lbl_1_bss_BA58 + 0x138))->a = ((B *)(lbl_1_bss_BA58 + 0x138))->a ^= 1;
        SuccessSettings_RefreshHelp(p);
        ((s32 (*)(s32))SuccessSettings_DrawValues)((s32)(p));
        break;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Runs the question of saving and leaving. */
s32 SuccessSettings_RunSave(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1A8) == 0) {
        M2C_FIELD(arg0, void **, 0x44) = SuccessSettings_OpenSaveQuestion(arg0);
        M2C_FIELD(arg0, s32 *, 0x1A8) += 1;
    } else if (SuccessSettings_GetSaveQuestion() == 0) {
        if ((u32)SuccessSettings_WasSaveCancelled() == 1) {
            return -1;
        }
        arg0[0x1AC] = 1;
        return 1;
    }
    return 0;
}

extern void *SuccessSaveTask_Create(void);
void *SuccessSettings_OpenSaveQuestion(void *arg0);
extern void *SuccessQuitTask_Create(void);
void *SuccessSettings_OpenQuitQuestion();
void *SuccessSettings_GetSaveQuestion(void);
void *SuccessSettings_GetQuitQuestion(void);
extern u8 *gGameState;
extern u8 lbl_1_bss_E7B0[16];
/* Opens the window that saves the game and leaves. */
void *SuccessSettings_OpenSaveQuestion(void *arg0) {
    void *p = Memory_New(0x3C);
    if (p != 0) {
        p = SuccessSaveTask_Create();
    }
    Task_Start(p, arg0, -1);
    return p;
}

void* SuccessSettings_GetSaveQuestion(void);
extern void* lbl_1_bss_B9B0[];
/* Gives the window of saving, if it is open. */
void* SuccessSettings_GetSaveQuestion(void) { return lbl_1_bss_B9B0[0]; }

extern u8 lbl_1_bss_B9B4[8];
int SuccessSettings_WasSaveCancelled(void);
/* Tells whether the player went back in the window of saving. */
int SuccessSettings_WasSaveCancelled(void) {
    return lbl_1_bss_B9B4[0];
}

/* Runs the question of quitting Success. */
s32 SuccessSettings_RunQuit(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1A8) == 0) {
        M2C_FIELD(arg0, void **, 0x48) = SuccessSettings_OpenQuitQuestion();
        M2C_FIELD(arg0, s32 *, 0x1A8) += 1;
    } else if (SuccessSettings_GetQuitQuestion() == 0) {
        if ((u32)SuccessSettings_WasQuitCancelled() == 1) {
            return -1;
        }
        arg0[0x1AC] = 1;
        return 1;
    }
    return 0;
}

/* Opens the window that quits Success. */
void *SuccessSettings_OpenQuitQuestion(void *arg0) {
    void *p = Memory_New(0x3C);
    if (p != 0) {
        p = SuccessQuitTask_Create();
    }
    Task_Start(p, arg0, -1);
    return p;
}

void* SuccessSettings_GetQuitQuestion(void);
extern void* lbl_1_bss_B9B8[];
/* Gives the window of quitting, if it is open. */
void* SuccessSettings_GetQuitQuestion(void) { return lbl_1_bss_B9B8[0]; }

extern u8 lbl_1_bss_B9BC[8];
int SuccessSettings_WasQuitCancelled(void);
/* Tells whether the player went back in the window of quitting. */
int SuccessSettings_WasQuitCancelled(void) {
    return lbl_1_bss_B9BC[0];
}

/* Opens the controller settings and takes their changes when they close. */
s32 SuccessSettings_RunControls(u8 * arg0_) {
    void *SuccessControlMenu_Open(void *arg0, int arg1);
    void * arg0 = (void *)arg0_;
    typedef struct { u8 a[0x38]; s32 x38; void *x3C; u8 b[0x168]; s32 st; u8 c[0x14]; s8 x1C0; } S;
    S *p = (S *)arg0;
    if (p->st == 0) {
        p->x3C = (void *)SuccessControlMenu_Open(p, p->x38);
        p->x1C0 = 1;
        p->st++;
    } else if (p->st == 1) {
        p->st++;
    } else if (p->st == 2) {
        if (fn_1_CC7D0(p->x3C) != 0) {
            if (p->x3C != 0) {
                ((s32 (*)())Task_Kill)(p->x3C);
                p->x3C = 0;
            }
            if (gGameState[0x2B8] >= 2 && gGameState[0x2B8] <= 3) {
                lbl_1_bss_E7B0[5] = gGameState[0x23];
            } else {
                lbl_1_bss_E7B0[5] = 1;
            }
            if (((s32 (*)())PadManager_IsMotorEnabled)(((s32 (*)())Engine_GetPad)()) == 0) {
                lbl_1_bss_E7B0[6] = 0;
                lbl_1_bss_E7B0[7] = 0;
            }
            if (gGameState[0x2B8] == 2) {
                lbl_1_bss_E7B0[6] = 0;
                lbl_1_bss_E7B0[7] = 0;
            }
            if (lbl_1_bss_E7B0[5] == 0) {
                lbl_1_bss_E7B0[8] = 1;
            }
            SuccessSettings_RefreshHelp(p);
            ((s32 (*)())SuccessSettings_DrawValues)(p);
            p->x1C0 = -1;
            p->st++;
        }
    } else {
        return 1;
    }
    return 0;
}

/* Opens the choice of the player's voice and keeps the one chosen. */
s32 SuccessSettings_RunVoice(u8 *arg0) {
    extern s32 VoiceMenu_New(void *, s32);
    extern void VoiceMenu_OpenWithDefault(s32, s32, s32);
    extern s32 VoiceMenu_GetVoice(s32);
    extern void Player_SetVoiceKey(void *, s32);
    extern void SuccessSettings_DrawValues(u8 *);
    extern void FileList_Release(void *);
    extern u8 VoiceMenu_IsOpen(void *);
    if (*(s32 *)(arg0 + 0x1A8) == 0) {
        FileList_Load((void *)scenes178A8);
        *(s32 *)(arg0 + 0x1A8) += 1;
    } else if (*(s32 *)(arg0 + 0x1A8) == 1) {
        if (FileList_IsLoaded((void *)scenes178A8) == 0) {
            return 0;
        }
        *(s32 *)(arg0 + 0x40) = VoiceMenu_New(arg0, *(s32 *)(arg0 + 0x38));
        VoiceMenu_OpenWithDefault(*(s32 *)(arg0 + 0x40), *(s32 *)(arg0 + 0x1C4), *(s32 *)(arg0 + 0x1C4));
        *(s8 *)(arg0 + 0x1C0) = 1;
        *(s32 *)(arg0 + 0x1A8) += 1;
    } else if (*(s32 *)(arg0 + 0x1A8) == 2) {
        *(s32 *)(arg0 + 0x1A8) += 1;
    } else if (*(s32 *)(arg0 + 0x1A8) == 3) {
        if (((s32 (*)(s32))VoiceMenu_IsOpen)(*(s32 *)(arg0 + 0x40)) == 0) {
            *(s32 *)(arg0 + 0x1C4) = VoiceMenu_GetVoice(*(s32 *)(arg0 + 0x40));
            Player_SetVoiceKey(lbl_1_bss_BA58, *(s32 *)(arg0 + 0x1C4));
            if (*(s32 *)(arg0 + 0x40) != 0) {
                Task_Kill(*(s32 *)(arg0 + 0x40));
                *(s32 *)(arg0 + 0x40) = 0;
            }
            SuccessSettings_RefreshHelp(arg0);
            SuccessSettings_DrawValues(arg0);
            *(s8 *)(arg0 + 0x1C0) = -1;
            FileList_Release((void *)scenes178A8);
            *(s32 *)(arg0 + 0x1A8) += 1;
        }
    } else {
        return 1;
    }
    return 0;
}

/* Tells whether the voice menu is still open. */
u8 VoiceMenu_IsOpen(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x50);
}

/* Tells which controller picture to show. */
u32 SuccessSettings_GetControllerPicture(void *arg0) {
    u32 r = 1;
    u32 v = gGameState[0x2B8];
    if (v > 1) {
        switch (v) {
        case 2:
            if (lbl_1_bss_E7B0[5] != 0) {
                r = 3;
            } else {
                r = 2;
            }
            break;
        case 3:
            if (lbl_1_bss_E7B0[5] != 0) {
                r = 5;
            } else {
                r = 4;
            }
            break;
        }
    } else {
        r = lbl_1_bss_E7B0[5] != 0;
    }
    return r;
}

extern void *SuccessQuitTask_Create(void);
extern void *SuccessTraining_Create(void *);
extern void *lbl_1_data_471B0[];
/* Starts a training session of Success. */
void *SuccessTraining_Open(void *arg0) {
    extern void *gSuccessTraining[];
    void *obj;
    if (gSuccessTraining[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x64);
    if (obj != 0) {
        obj = SuccessTraining_Create(obj);
    }
    gSuccessTraining[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessTraining[0];
}

void* SuccessTraining_Get(void);
extern void* gSuccessTraining[];
/* Gives the training session, if there is one. */
void* SuccessTraining_Get(void) { return gSuccessTraining[0]; }

/* Sets up a training session. */
void *SuccessTraining_Create(void *arg0) {
    extern void UpdateTask_Create(void *);
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0x0) = lbl_1_data_471B0;
    M2C_FIELD(arg0, u8 *, 0x40) = 0;
    M2C_FIELD(arg0, u8 *, 0x41) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return arg0;
}

/* Frees the training session. */
void* SuccessTraining_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessTraining[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets the window of the points when it closes. */
void SuccessTraining_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (Task_GetCaller() == M2C_FIELD(arg0, void **, 0x38)) {
            M2C_FIELD(arg0, void **, 0x38) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

extern u32 SuccessTraining_Play(void *);
/* Runs the training session and closes it at the end. */
void SuccessTraining_Update(void *arg0) {
    if (SuccessTraining_Play(arg0) == 1) {
        fn_800224D4(arg0, 1);
    }
}

/* Works out the training, plays its scene and shows the points won. */
u32 SuccessTraining_Play(void *arg0) {
    void SuccessTraining_Start(u8 *);
    void SuccessTraining_StartScene(u8 *);
    void *SuccessStage_GetScreenLayer(void *);
    void *TrainingCards_Open(void *, void *, void *);
    s32 TrainingCards_Get(void);
    void *SuccessTalk_Get(void);
    u8 *p = (u8 *)arg0;
    if ((s8)p[0x40] == 0) {
        lbl_1_bss_BA58[0x138] |= 0x40;
        SuccessTraining_Start(p);
        SuccessTraining_StartScene(p);
        if (((struct Flags138 *)&lbl_1_bss_BA58[0x138])->b2 == 0) {
            *(void **)(p + 0x38) = TrainingCards_Open(p, SuccessStage_GetScreenLayer(SuccessStage_Get()), p + 0x58);
        }
        p[0x40] = p[0x40] + 1;
    } else if (TrainingCards_Get() == 0) {
        ((struct Flags1BC *)&lbl_1_bss_BA58[0x138])->b1 = 0;
        if (SuccessTalk_Get() == 0) {
            return 1;
        }
    }
    return 0;
}

/* Closes the window of the points. */
void SuccessTraining_Release(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        Task_Kill(M2C_FIELD(arg0, s32 *, 0x38));
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    gSuccessTraining[0] = 0;
}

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
/* Starts the training scene and tells it what happened. */
extern "C" void SuccessTraining_StartScene(u8 *arg0) {
    s32 slot;
    lbl_1_bss_93EE = 0;
    if (q1C9638::lbl_1_bss_BA58.unk138.b2) {
        lbl_1_bss_93EE |= 1;
    } else {
        q1C9638::lbl_1_bss_BA58.unk107 = 1;
    }
    if (q1C9638::lbl_1_bss_BA58.unk2A1D != 0) {
        lbl_1_bss_93EE |= 2;
    }
    if (*(s8 *)(arg0 + 0x56) != 0) {
        lbl_1_bss_93EE |= 4;
    }
    if (q1C9638::lbl_1_bss_BA58.used[q1C9638::lbl_1_bss_BA58.no] != 0) {
        lbl_1_bss_93EE |= 8;
    }
    if (q1C9638::lbl_1_bss_BA58.unk2C49 >= 2 && q1C9638::lbl_1_bss_BA58.unk2C49 <= 11) {
        s32 rate = q1C9638::lbl_1_bss_BA58.unk159[q1C9638::lbl_1_bss_BA58.day % 5];
        if (Rand_Range(99) < rate * 10) {
            lbl_1_bss_93EE |= 0x10;
        }
        lbl_1_bss_93EE |= 0x20;
    }
    slot = q1C9638::lbl_1_bss_BA58.day;
    slot %= 5;
    if (q1C9638::lbl_1_bss_BA58.unk15E[slot] >= 30) {
        slot = 1 << slot;
        if ((q1C9638::lbl_1_bss_BA58.unk165 & slot) == 0) {
            q1C9638::lbl_1_bss_BA58.unk165 = q1C9638::lbl_1_bss_BA58.unk165 | slot;
            lbl_1_bss_93EE |= 0x40;
        }
    }
    lbl_1_bss_93F0 = *(s8 *)(arg0 + 0x57);
    q1C9638::lbl_1_bss_BA58.unk107 = 1;
    SuccessStage_PlayEvent(SuccessStage_Get(), (void *)0x381);
    arg0[0x41] = 1;
}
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
#pragma cplusplus on
struct S1C98EC;
extern "C" void SuccessTraining_Run(S1C98EC *);
#pragma cplusplus reset

#pragma opt_propagation off
#pragma cplusplus on
/* Clears the results and works out the training, unless the player slacks off. */
extern "C" void SuccessTraining_Start(u8 *arg0) {
    arg0[0x59] = 0;
    ((struct Flags58 *)&arg0[0x58])->a = 0;
    arg0[0x5A] = 0;
    arg0[0x5B] = 0;
    arg0[0x5C] = 0;
    arg0[0x5D] = 0;
    arg0[0x5E] = 0;
    arg0[0x5F] = 0;
    arg0[0x60] = 0;
    arg0[0x61] = 0;
    arg0[0x62] = 0;
    arg0[0x63] = 0;
    q1C9824::lbl_1_bss_BA58.unk2A1D = 0;
    q1C9824::lbl_1_bss_BA58.unk138.b2 = 0;
    arg0[0x57] = 0;
    arg0[0x56] = 0;
    if ((u32)SuccessTraining_RollSlacking() == 1) {
        q1C9824::lbl_1_bss_BA58.unk157 = 0;
        q1C9824::lbl_1_bss_BA58.unk158 = 0;
    } else {
        SuccessTraining_Run((S1C98EC *)arg0);
    }
    q1C9824::lbl_1_bss_BA58.unk2C2D.b = 0;
}
extern u8 lbl_1_bss_BA58[];
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus on
extern "C" {
void SuccessTraining_RollRecovery(u8 *);
s32 SuccessTraining_CalcVitalityLoss(void *, s32, s32);
s32 SuccessTraining_AddBonusPoints(void *, s32, s32, s32);
s32 SuccessTraining_CalcAilmentLoss(void *, s32, s32, s32);
void SuccessTraining_UpdateInjuryRate(s32);
s32 SuccessTraining_RollInjury(void *);
s32 Rand_Range(s32);
}
typedef struct { u8 level : 5; u8 f4 : 1; u8 f2 : 1; u8 f1 : 1; } B1C98EC;
typedef struct { s8 b0, b1, b2, b3, b4, b5, b6, b7; } E1C98EC;
struct S1C98EC { u8 pad[0x42]; s16 s0, s1, s2, s3, s4; s16 t[5]; u8 pad2[2]; u8 flags; u8 x59; u8 a[5]; u8 b[5]; };
struct G1C98EC {
    u8 p0[0xe8]; s16 score; u8 p1[0x111 - 0xea]; s8 turn; u8 m112[0x156 - 0x112]; u8 kind; s8 runA; s8 runB; s8 levels[5]; s8 counts[5]; u8 p2[0x2a1e - 0x163];
    s16 add0, add1, add2, add4, add3; u8 p3[0x2a2c - 0x2a28]; s8 luck; u8 p4[0x2c4a - 0x2a2d]; u8 mode; u8 p5[2]; s8 base; u8 p6[0x2cf2 - 0x2c4e]; s16 rate;
};
namespace q1C98EC { extern "C" G1C98EC lbl_1_bss_BA58; }
#define G q1C98EC::lbl_1_bss_BA58
/* Works out how a training session of Success mode turned out: how many of the five parts went well and the points
   won. */
extern "C" void SuccessTraining_Run(S1C98EC *self) {
    s32 i;
    E1C98EC *e;
    s32 v;
    s32 level;
    s32 bonus;
    s32 n;
    s32 k;
    SuccessTraining_UpdateInjuryRate(G.kind);
    if (G.mode == 4) self->flags |= 2;
    if (G.m112[G.turn] != 0) self->flags |= 1;
    e = &((E1C98EC *)gSuccessTrainingTable)[G.kind];
    self->x59 = SuccessTraining_CalcVitalityLoss(self, G.kind, ((E1C98EC *)gSuccessTrainingTable)[G.kind].b0);
    G.score += (s8)self->x59;
    if (G.score < 0) G.score = 0;
    level = 0;
    if (Rand_Range(0x63) >= G.rate) {
        s32 th;
        level = G.base;
        if (level < 0) {
            level = 0;
        } else if (level > 2) {
            level = 2;
        }
        th = e->b6 + G.luck * 2;
        for (s32 j = level; j < 5; j++) {
            if (Rand_Range(0x63) < th) level++;
        }
        if (level == 0) level++;
    }
    if (level == 0 && (u32)SuccessTraining_RollInjury(self) == 1) {
        if (G.rate >= 0x63) self->flags |= 4;
        G.runA = 0;
        G.runB = 0;
        return;
    }
    if (level == 0) level++;
    k = G.kind % 5;
    G.counts[k]++;
    if (G.counts[k] % 5 == 0 || level == 5) {
        if (G.levels[k] < 8) {
            G.levels[k]++;
            self->pad2[0] = 1;
        }
    }
    SuccessTraining_RollRecovery((u8 *)self);
    ((B1C98EC *)&self->flags)->level = level;
    self->s0 = 0;
    self->s1 = 0;
    self->s2 = 0;
    self->s3 = 0;
    self->s4 = e->b5;
    for (i = 0; i < level; i++) {
        self->s0 = self->s0 + e->b1 / 5;
        self->s1 = self->s1 + e->b2 / 5;
        self->s2 = self->s2 + e->b3 / 5;
        self->s3 = self->s3 + e->b4 / 5;
    }
    for (n = 0; n <= 4; n++) {
        s32 w;
        v = SuccessTraining_AddBonusPoints(self, G.kind, n, (&self->s0)[n]);
        if (v != 0 && level == 5) {
            bonus = v / 10;
            if (bonus == 0) bonus = 1;
            v += bonus;
        }
        if (v > 0x63) v = 0x63;
        w = SuccessTraining_CalcAilmentLoss(self, G.kind, n, v);
        (&self->s0)[n] = v + w;
        self->t[n] = w;
    }
    self->a[0] = self->s0;
    self->a[1] = self->s1;
    self->a[2] = self->s2;
    self->a[3] = self->s3;
    self->a[4] = self->s4;
    self->b[0] = self->t[0];
    self->b[1] = self->t[1];
    self->b[2] = self->t[2];
    self->b[3] = self->t[3];
    self->b[4] = self->t[4];
    G.add0 += (s8)self->a[0];
    G.add1 += (s8)self->a[1];
    G.add2 += (s8)self->a[2];
    G.add3 += (s8)self->a[3];
    G.add4 += (s8)self->a[4];
    self->a[0] = self->a[0] - self->b[0];
    self->a[1] = self->a[1] - self->b[1];
    self->a[2] = self->a[2] - self->b[2];
    self->a[3] = self->a[3] - self->b[3];
    self->a[4] = self->a[4] - self->b[4];
    switch (G.kind) {
    case 0:
    case 1:
    case 5:
    case 6:
        if (G.runA < 10) G.runA++;
        G.runB = 0;
        break;
    case 2:
    case 3:
    case 4:
    case 7:
    case 8:
        if (G.runB < 10) G.runB++;
        G.runA = 0;
        break;
    default:
        G.runA = 0;
        G.runB = 0;
        break;
    }
}
#pragma cplusplus reset


/* Works out how much vitality a practice takes, less what the items save. */
s32 SuccessTraining_CalcVitalityLoss(void *arg0, s32 k, s32 v) {
    typedef struct { u32 a : 22, b : 3, c : 7; } B;
    s32 neg = -v;
    if (k == 6 && ((s8 (*)[8])gSuccessTrainingTable)[k][1] != 0) {
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 86) == 1) {
            v -= 2;
        }
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 87) == 1) {
            v -= 4;
        }
    }
    if (k == 7 && ((s8 (*)[8])gSuccessTrainingTable)[k][2] != 0) {
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 88) == 1) {
            v -= 2;
        }
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 89) == 1) {
            v -= 4;
        }
    }
    if (((k >= 2 && k <= 4) || (k >= 7 && k <= 8)) && ((s8 (*)[8])gSuccessTrainingTable)[k][3] != 0) {
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 90) == 1) {
            v -= 2;
        }
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 91) == 1) {
            v -= 4;
        }
    }
    if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 92) == 1) {
        v -= 2;
    }
    if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 93) == 1) {
        v -= 4;
    }
    if (((s8 (*)[8])gSuccessTrainingTable)[k][4] != 0) {
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 94) == 1) {
            v -= 2;
        }
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 95) == 1) {
            v -= 4;
        }
    }
    if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x71) == 1) {
        v -= 4;
    }
    if (((B *)(lbl_1_bss_BA58 + 0x2C2C))->b != 0) {
        v += neg * 20 / 100;
    }
    if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x6C) == 1) {
        v += neg * 10 / 100;
    }
    if (*(s16 *)(lbl_1_bss_BA58 + 0xE8) + v < 0) {
        v = -*(s16 *)(lbl_1_bss_BA58 + 0xE8);
    } else if (v > 0) {
        v = 0;
    }
    return v;
}
#pragma use_lmw_stmw on
/* Raises the points won in a practice by the items, the training level and other helps. */
s32 SuccessTraining_AddBonusPoints(void *arg0, s32 kind, s32 type, s32 pts) {
    typedef struct { u8 a : 1, b : 1, c : 6; } B;
    typedef struct { u8 a[0x58]; u8 a0 : 6, up : 1, last : 1; } S;
    S *p = (S *)arg0;
    s32 bonus;
    s32 v;
    s32 t;
    if (pts <= 0 && type != 4) {
        return pts;
    }
    bonus = 0;
    if (((B *)&lbl_1_bss_BA58[0x2C2D])->b != 0) {
        bonus = 3;
    }
    if (kind == 6 && type == 0) {
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x56) == 1) {
            bonus += 1;
        }
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x57) == 1) {
            bonus += 2;
        }
    }
    if (kind == 7 && type == 1) {
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x58) == 1) {
            bonus += 1;
        }
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x59) == 1) {
            bonus += 2;
        }
    }
    if (type == 4) {
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x5C) == 1) {
            bonus += 1;
        }
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x5D) == 1) {
            bonus += 2;
        }
    }
    if (type == 3) {
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x5E) == 1) {
            bonus += 1;
        }
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x5F) == 1) {
            bonus += 2;
        }
    }
    if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x71) == 1) {
        bonus += 2;
    }
    if ((kind >= 2 && kind <= 4) || (kind >= 7 && kind <= 8)) {
        if (type >= 2 && type <= 3) {
            v = (s8)lbl_1_bss_BA58[0x158];
            if (v != 0) {
                if (v > 10) {
                    v = 10;
                }
                t = pts * v * 10 / 100;
                if (t == 0) {
                    t++;
                }
                bonus += t;
            }
        }
        if (type == 2) {
            if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x5A) == 1) {
                bonus += 1;
            }
            if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x5B) == 1) {
                bonus += 2;
            }
        }
    }
    v = (s8)lbl_1_bss_BA58[kind % 5 + 0x159];
    if (v < 0) {
        v = 0;
    } else if (v > 9) {
        v = 9;
    }
    if (v != 0) {
        t = pts * v * 5 / 100;
        if (t == 0) {
            t = 1;
        }
        bonus += t;
    }
    if (p->up) {
        t = pts * 10 / 100;
        if (t == 0) {
            t = 1;
        }
        bonus += t;
    }
    if (p->last) {
        t = pts * 10 / 100;
        if (t == 0) {
            t = 1;
        }
        bonus += t;
    }
    t = pts + bonus;
    if (pts != 0 && t <= 0) {
        return 1;
    }
    if (t > 100) {
        return 100;
    }
    return t;
}
#pragma use_lmw_stmw reset


/* Works out how many points are lost in a practice for being hurt or ill. */
s32 SuccessTraining_CalcAilmentLoss(void *arg0, s32 a, s32 kind, s32 n) {
    s32 SuccessTraining_IsNailHurting(void *arg0, s32 arg1);
    extern u8 lbl_1_bss_BA58[];
    typedef struct { u8 x : 1; u8 half : 1; u8 y : 2; u8 a8 : 1; u8 a4 : 1; u8 a2 : 1; u8 a1 : 1; } F;
    typedef struct { u32 a : 6; u32 b : 3; u32 c : 23; } L;
    s32 left;
    if (n < 2) {
        return 0;
    }
    left = n;
    if (((F *)(lbl_1_bss_BA58 + 0x13A))->a4 || ((F *)(lbl_1_bss_BA58 + 0x13A))->a8) {
        if (((L *)(lbl_1_bss_BA58 + 0x2C30))->b == 0) {
            s32 pct = 0;
            s32 d;
            if (((F *)(lbl_1_bss_BA58 + 0x13A))->a2) {
                pct = 50;
            } else if (((F *)(lbl_1_bss_BA58 + 0x13A))->a8) {
                pct = 20;
            }
            if (((F *)(lbl_1_bss_BA58 + 0x13A))->a1) {
                pct += 50;
            } else if (((F *)(lbl_1_bss_BA58 + 0x13A))->a4) {
                pct += 20;
            }
            if (pct > 90) {
                pct = 90;
            }
            d = n * pct / 100;
            if (d == 0) {
                d = 1;
            }
            left = n - d;
        } else if (kind == 4) {
            left = n - n * 30 / 100;
        }
    }
    if (SuccessTraining_IsNailHurting(arg0, a) == 1u) {
        left /= 2;
    }
    if (((F *)(lbl_1_bss_BA58 + 0x13A))->half && kind == 0) {
        left /= 2;
    }
    if (n != 0 && left == 0) {
        left = 1;
    }
    return left - n;
}

/* Tells whether a broken nail hurts in a practice. */
s32 SuccessTraining_IsNailHurting(void *arg0, s32 arg1) {
    if (((lbl_1_bss_BA58[0x13A] >> 5) & 1) == 0) {
        return 0;
    }
    switch (arg1) {
    case 1:
    case 2:
    case 4:
        return 1;
    default:
        return 0;
    }
}

/* Works out and keeps the chance of an injury in a practice. */
void SuccessTraining_UpdateInjuryRate(s32 arg0) {
    s8 *p = (s8 *)(gSuccessTrainingTable + arg0 * 8);
    s16 v = SuccessTraining_CalcInjuryRate(p[7]);
    *(s16 *)(lbl_1_bss_BA58 + 0x2CF2) = v;
    if (v >= 0x63 && SuccessTraining_CanGetHurt() == 0) {
        *(s16 *)(lbl_1_bss_BA58 + 0x2CF2) = 0x45;
    }
}
/* Works out the chance of an injury from how tired the player is. */
s32 SuccessTraining_CalcInjuryRate(s32 n) {
    s8 Player_GetInjuryTrait(void *arg0);
    typedef struct { u8 a : 2, b : 1, c : 5; } B;
    s32 v;
    if (*(s16 *)(lbl_1_bss_BA58 + 0xE8) >= 90 || ((B *)&lbl_1_bss_BA58[0x2C2D])->b != 0) {
        return 0;
    }
    if (n >= 100) {
        return 99;
    }
    if ((u32)((s32 (*)())SuccessTraining_CanGetHurt)(n) == 1 && *(s16 *)(lbl_1_bss_BA58 + 0xE8) == 0) {
        return 99;
    }
    v = -(s8)Player_GetInjuryTrait(lbl_1_bss_BA58);
    v *= (n + 5) / 10;
    v += n;
    if (v < 0) {
        v = 0;
    } else {
        v *= 90 - *(s16 *)(lbl_1_bss_BA58 + 0xE8);
        v /= *(s16 *)(lbl_1_bss_BA58 + 0xE8) + 100;
        if ((u32)SuccessItem_IsOwned(lbl_1_bss_E850, 0x66) == 1) {
            v -= 3;
        }
        if (v < 0) {
            v = 0;
        } else if (v > 99) {
            v = 99;
        }
    }
    return v;
}


extern s32 Traits_GetInjury(void *);
/* Gives how easily the player gets hurt. */
s8 Player_GetInjuryTrait(void *arg0) {
    return Traits_GetInjury((u8 *)arg0 + 0x7C);
}

s32 SuccessTraining_PickInjury(void *);
/* Makes the accident of a practice: a jammed finger, a bruise, a broken nail or nothing more than a fright. */
s32 SuccessTraining_RollInjury(void *arg0) {
    u8 count;
    u8 *state;
    s32 mode;

    if (SuccessTraining_CanGetHurt() == 0) {
        return 0;
    }
    mode = SuccessTraining_PickInjury(arg0);
    switch (mode) {
    case 1:
        if ((lbl_1_bss_BA58[0x13a] >> 3) & 1) {
            mode = 0;
        }
        break;
    case 2:
        if ((lbl_1_bss_BA58[0x13a] >> 2) & 1) {
            mode = 0;
        }
        break;
    case 3:
        if ((lbl_1_bss_BA58[0x13a] >> 5) & 1) {
            mode = 0;
        }
        break;
    }
    if (mode == 0) {
        mode = 4;
    }
    state = lbl_1_bss_BA58;
    count = state[0x163] + 1;
    state[0x2a1d] = mode;
    state[0x163] = count;
    return 1;
}

/* Tells whether there can be injuries; not in the first month. */
s32 SuccessTraining_CanGetHurt(void) {
    if (lbl_1_bss_BA58[0x2C48] == 1 && lbl_1_bss_BA58[0x2C49] == 2) {
        return 0;
    }
    return 1;
}

s32 SuccessTraining_CanGetHurt(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_47190[8] = {
    0, 0, (void *)SuccessSettings_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessSettings_ForgetChild,
    (void *)SuccessSettings_Update, (void *)SuccessSettings_Release, 0
};
void * lbl_1_data_471B0[8] = {
    0, 0, (void *)SuccessTraining_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessTraining_ForgetChild,
    (void *)SuccessTraining_Update, (void *)SuccessTraining_Release, 0
};
u8 gSuccessTrainingTable[80] = {
    231, 30, 0, 0, 0, 3, 50, 25, 231, 20, 0, 15, 0, 2, 40, 25, 236, 0, 0, 30, 0, 2, 50, 20, 231, 0, 5, 25, 0, 0, 45,
    25, 226, 0, 0, 5, 20, 3, 40, 30, 231, 30, 0, 0, 0, 3, 50, 25, 236, 10, 0, 20, 0, 0, 45, 20, 231, 0, 30, 0, 0, 2,
    40, 25, 226, 0, 5, 25, 0, 3, 40, 30, 236, 15, 0, 10, 0, 2, 50, 20
};

/* Chooses which injury a practice can cause. */
s32 SuccessTraining_PickInjury(void *arg0) {
    s32 r = 0;
    switch (*(u8 *)(lbl_1_bss_BA58 + 0x156)) {
    case 0:
        r = 2; break;
    case 3:
        if (Rand_Range(99) < 50) r = 1; else r = 2;
        break;
    case 1:
    case 2:
    case 4:
        if (!((*(u32 *)(lbl_1_bss_BA58 + 0x2C30) >> 26) & 7)) r = 3;
        break;
    case 5:
    case 6:
    case 7:
        r = 2; break;
    case 8:
        if (Rand_Range(99) < 50) r = 1; else r = 2;
        break;
    case 9: r = 1; break;
    }
    return r;
}

#pragma opt_propagation off
#pragma cplusplus on
struct S1CAE78 { u8 pad[0x138]; u8 f138; u8 pad139; u8 f13A; u8 pad13B[0x29]; u8 f164; };
namespace q1CAE78 { extern "C" struct S1CAE78 lbl_1_bss_BA58; }
/* Decides whether a lazy player slacks off instead of training. */
extern "C" s32 SuccessTraining_RollSlacking(void) {
    struct S1CAE78 *p = &q1CAE78::lbl_1_bss_BA58;
    if (((p->f13A >> 4) & 1) != 0 && SuccessItem_IsOwned(lbl_1_bss_E850, 0x65) == 0 && Rand_Range(0x63) < 0x21) {
        p->f138 |= 0x20;
        p->f164++;
        return 1;
    }
    return 0;
}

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
/* Decides whether training with an injury makes it better or worse. */
extern "C" void SuccessTraining_RollRecovery(u8 *arg0) {
    s32 chance = 50;

    if (q1CAEFC::lbl_1_bss_BA58.unk2C2C.b != 0) {
        chance = 60;
    }
    if (q1CAEFC::lbl_1_bss_BA58.unk2C30.c != 0) {
        chance += 10;
    }
    if (q1CAEFC::lbl_1_bss_BA58.unk2C30.b != 0) {
        chance -= 10;
    }
    if (q1CAEFC::lbl_1_bss_BA58.unk13A.b8) {
        if (!q1CAEFC::lbl_1_bss_BA58.unk13A.b2) {
            if (Rand_Range(99) < chance) {
                q1CAEFC::lbl_1_bss_BA58.unk2A1D = 0;
                q1CAEFC::lbl_1_bss_BA58.unk13A.b8 = 0;
                q1CAEFC::lbl_1_bss_BA58.unk13A.b2 = 0;
                arg0[0x57] = 10;
            } else {
                q1CAEFC::lbl_1_bss_BA58.unk13A.b2 = 1;
                arg0[0x57] = 12;
            }
        } else if (Rand_Range(99) < chance) {
            q1CAEFC::lbl_1_bss_BA58.unk13A.b2 = 0;
            arg0[0x57] = 11;
        }
    } else if (q1CAEFC::lbl_1_bss_BA58.unk13A.b4) {
        if (!q1CAEFC::lbl_1_bss_BA58.unk13A.b1) {
            if (Rand_Range(99) < chance) {
                q1CAEFC::lbl_1_bss_BA58.unk2A1D = 0;
                q1CAEFC::lbl_1_bss_BA58.unk13A.b4 = 0;
                q1CAEFC::lbl_1_bss_BA58.unk13A.b1 = 0;
                arg0[0x57] = 13;
            } else {
                q1CAEFC::lbl_1_bss_BA58.unk13A.b1 = 1;
                arg0[0x57] = 15;
            }
        } else if (Rand_Range(99) < chance) {
            q1CAEFC::lbl_1_bss_BA58.unk13A.b1 = 0;
            arg0[0x57] = 14;
        }
    }
}

#pragma cplusplus reset
#pragma opt_propagation reset
/* Opens the congratulations of Success. */
void *SuccessCongrats_Open(void *arg0, void *arg1, u8 arg2) {
    void *p;
    if (gSuccessCongrats[0] != 0) {
        return 0;
    }
    p = Memory_New(0x5C);
    if (p != 0) {
        p = SuccessCongrats_Create(p, arg1, arg2);
    }
    gSuccessCongrats[0] = p;
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return gSuccessCongrats[0];
}

void* SuccessCongrats_Get(void);
extern void* gSuccessCongrats[];
/* Gives the congratulations scene, if it is open. */
void* SuccessCongrats_Get(void) { return gSuccessCongrats[0]; }

u32 gSuccessFreePitchers[2];
u32 gSuccessFreeBatters;
u32 lbl_1_bss_93B8;
void * gSuccessCongrats[2];
void * gSuccessTraining[2];
