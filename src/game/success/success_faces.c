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
extern u8 lbl_1_data_48130[];
extern u32 Success_LoadHeroFaces(void *);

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

/* Puts a background on the stage. */
extern "C" void SuccessBackground_Draw(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    V1B2C8C *p;
    arg0[0x105] = arg0[0x105] | (arg1 << 1);
    p = *(V1B2C8C **)(arg0 + arg1 * 4 + 0x5C);
    if (arg2 >= 0x31 && arg2 <= 0x34) {
        Picture_Load(p, 0xEF5, lbl_1_data_48AF0[(u32)(arg2 - 0x31)]);
    } else {
        Picture_Load(p, SuccessBackground_GetFile(*(void **)(arg0 + 0xFC), arg3), SuccessBackground_GetPicture(*(void **)(arg0 + 0xFC), arg3));
    }
    Pane_SetPosXY(p, 0.0f, 0.0f);
    p->vf10(1);
}
#pragma cplusplus reset

s32 FileLoader_IsBusy(void *);
/* Tells whether the background is changing or files are being loaded. */
s32 SuccessBackground_IsChanging(void *arg0)
{
    if (*(s8 *)((u8 *)arg0 + 0x104) != 0 || FileLoader_IsBusy(Engine_GetFiles()) != 0) {
        return 1;
    }
    return 0;
}

void *SuccessTalk_Get(void);
/* Tells whether the scene that is on has already put a background. */
s32 SuccessBackground_IsSetByEvent(void *arg0) {
    if (SuccessTalk_Get() != 0) {
        return *(s8 *)((u8 *)arg0 + 0x104) | *(s16 *)((u8 *)arg0 + 0x10A);
    }
    return -1;
}

/* Starts or ends the moving coloured streaks behind the characters of a scene. */
void SuccessStreaks_Set(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        arg2 %= 5;
        arg0[0x116] = 1;
        arg0[0x117] = arg2;
    } else {
        arg0[0x116] = 20;
    }
    arg0[0x118] = 0;
    arg0[0x119] = 0;
}

#pragma opt_propagation off
/* Opens the coloured streaks, keeps them moving and closes them. */
void SuccessStreaks_Update(u8 * arg0_) {
    void SuccessStreaks_Draw(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
    extern u8 lbl_1_data_48168[];
    void * arg0 = (void *)arg0_;
    typedef struct { u8 a[0x116]; s8 st; u8 on; s8 tick; s8 no; } S;
    typedef struct { u8 a[0x998]; s32 t0[6]; s32 t1[6]; s32 t2[3]; } T9;
    u8 *d = (u8 *)lbl_1_data_48168;
    S *p = (S *)arg0;
    s32 i;
    s32 *t1;
    s32 *t0;
    s32 k;
    s8 q;
    s32 *t2;
    switch (p->st) {
    default:
        p->st = 0;
        break;
    case 1:
        p->tick++;
        if (p->tick & 1) {
            t1 = (s32 *)(d + 0x9B0);
            t0 = (s32 *)(d + 0x998);
            k = p->no * 4;
            ((s32 (*)())SuccessStreaks_Draw)(p, 0, *(s32 *)((u8 *)t0 + k), *(s32 *)((u8 *)t1 + k) != 0 ? p->on : 0);
            t1 = (s32 *)(d + 0x9B0);
            ((s32 (*)())SuccessStreaks_Draw)(p, 1, t1[p->no], 0);
            p->no++;
            if (p->no >= 6) {
                p->tick = 0;
                p->no = 0;
                p->st = 10;
            }
        }
        break;
    case 10:
        p->tick--;
        if (p->tick < 0) {
            p->tick = 15;
            t2 = (s32 *)(d + 0x9C8);
            ((s32 (*)())SuccessStreaks_Draw)(p, 1, t2[p->no], 0);
            p->no++;
            p->no %= 3;
        }
        break;
    case 20:
        p->tick++;
        if (p->tick & 1) {
            t1 = (s32 *)(d + 0x9B0);
            t0 = (s32 *)(d + 0x998);
            q = p->no;
            k = q;
            ((s32 (*)())SuccessStreaks_Draw)(p, 0, t0[5 - k], t1[k] != 0 ? p->on : 0);
            t1 = (s32 *)(d + 0x9B0);
            ((s32 (*)())SuccessStreaks_Draw)(p, 1, t1[5 - p->no], 0);
            p->no++;
            if (p->no >= 6) {
                for (i = 0; i < 2; i++) {
                    ((s32 (*)())SuccessStreaks_Draw)(p, i, 0, 0);
                }
                p->st = 0;
            }
        }
        break;
    }
}
#pragma opt_propagation reset

#pragma cplusplus on
extern "C" u8 Picture_GetPaletteOffset(void *);
extern "C" const f32 lbl_1_rodata_17A4C;
extern "C" const f32 lbl_1_rodata_17A50;
/* Draws one of the two parts of the coloured streaks. */
extern "C" void SuccessStreaks_Draw(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    V1B2C8C *p = *(V1B2C8C **)(arg0 + arg1 * 4 + 0x64);
    int flag;
    if (arg2 != 0) {
        u8 value = Picture_GetPaletteOffset(p);
        if (value != 0 && value != arg3) {
            Picture_SetData(p, 0);
            Picture_SetPaletteOffset(p, 0);
        }
        Picture_Load(p, 0x1049, arg2);
        Pane_SetPosXY(p, 416.0f, 240.0f);
        Picture_SetPaletteOffset(p, (u8)arg3);
        flag = 1;
    } else {
        flag = 0;
    }
    p->vf10(flag);
}
#pragma cplusplus reset

/* Tells whether the coloured streaks are still opening. */
int SuccessStreaks_IsOpening(u8 *arg0) {
    if ((s32)arg0[0x116] == 1 && (s8)arg0[0x119] < 5) {
        return 1;
    }
    return 0;
}

u8 Player_GetSkinColor(void *arg0);
void SuccessFaces_ClearEntry(u8 *arg0, u8 *arg1);
/* Takes a character off the stage. */
void SuccessFaces_Remove(u8 *arg0, int arg1) {
    int i;
    u8 *p;
    for (i = 0, p = arg0 + 0x11A; i < 4; i++, p += 0x14) {
        if (p[2] == arg1) {
            SuccessFaces_ClearEntry(arg0, p);
            break;
        }
    }
    for (i = 0, p = arg0 + 0x16A; i < 4; i++, p += 0x14) {
        if (p[2] == arg1) {
            SuccessFaces_ClearEntry(arg0, p);
            break;
        }
    }
}

extern u32 SuccessFaces_GetActualCharacter(u8 *arg0, u32 arg1);
extern u32 SuccessFaceFiles_IsLoaded(void *arg0, s32 arg1);
extern s32 SuccessFaceFiles_HasRoom(void *arg0);
extern s32 SuccessFaceFiles_GetAt(void *arg0, s32 arg1);
extern s32 SuccessFaces_IsNeeded(u8 *arg0, s32 arg1, s32 arg2);
extern void SuccessFaces_Hide(u8 *arg0, s32 arg1);
extern void SuccessFaceFiles_Unload(void *arg0, s32 arg1);
extern void SuccessFaceFiles_Load(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
/* Loads the file of a character, freeing the one of another that is not needed. */
void SuccessFaces_Load(u8 *arg0, s32 arg1, s32 arg2) {
    s32 id;
    s32 i;
    s32 id2;
    s32 j;
    u8 cur;

    if (arg2 == 1 || arg2 == 0x36) {
        return;
    }
    arg2 = SuccessFaces_GetActualCharacter(arg0, arg2);
    if (SuccessFaceFiles_IsLoaded(*(void **)(arg0 + 0x100), arg2) == 1) {
        return;
    }
    if (SuccessFaceFiles_HasRoom(*(void **)(arg0 + 0x100)) == 0) {
        for (i = 5; i >= 0; i--) {
            id = SuccessFaceFiles_GetAt(*(void **)(arg0 + 0x100), i);
            if (SuccessFaces_IsNeeded(arg0, 0, id) == 0) {
                SuccessFaces_Hide(arg0, id);
                SuccessFaceFiles_Unload(*(void **)(arg0 + 0x100), id);
                break;
            }
        }
        if (i < 0) {
            for (j = 5; j >= 0; j--) {
                id2 = SuccessFaceFiles_GetAt(*(void **)(arg0 + 0x100), j);
                if (SuccessFaces_IsNeeded(arg0, 1, id2) == 0) {
                    SuccessFaces_Hide(arg0, id2);
                    SuccessFaceFiles_Unload(*(void **)(arg0 + 0x100), id2);
                    break;
                }
            }
            if (j < 0) {
                return;
            }
        }
    }
    if (arg1 != 0) {
        cur = arg0[0x1C4];
        (arg0 + 0x1BE)[(s8)cur] = arg2;
        arg0[0x1C4] = (s8)(u8)(cur + 1) % 6;
    }
    SuccessFaceFiles_Load(*(void **)(arg0 + 0x100), arg2);
    arg0[0x1C6] |= 1;
}

u32 SuccessFaces_GetActualCharacter(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on
/* Tells whether a character is on the stage or will come soon. */
s32 SuccessFaces_IsNeeded(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < 4; i++) {
        s32 id = SuccessFaces_GetActualCharacter(arg0, arg0[i * 0x14 + 0x11C]);
        if (id == arg2) {
            return 1;
        }
        if (arg2 == arg0[i + 0x1BA]) {
            return 1;
        }
    }
    if (arg1 != 0) {
        return 0;
    }
    for (i = 0; i < 6; i++) {
        if (arg2 == arg0[i + 0x1BE]) {
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

/* Takes all the characters off, and can leave only the player. */
void SuccessFaces_Clear(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *p = arg0 + 0x11A;
    for (i = 0; i < 4; i++) {
        SuccessFaces_ClearEntry(arg0, p);
        p += 0x14;
    }
    p = arg0 + 0x16A;
    for (i = 0; i < 4; i++) {
        SuccessFaces_ClearEntry(arg0, p);
        p += 0x14;
    }
    if (arg1 != 0) {
        SuccessFaces_Show(arg0, 1, 0, 0, 1, 0);
    }
}

/* Sets which character takes one of the four open parts of a scene. */
void SuccessFaces_SetStandIn(u8 *arg0, s32 arg1, u8 arg2) {
    *(u8 *)(arg0 + arg1 + 0x1C7) = arg2;
}

void fn_1_1CFD60(u8 *arg0, s32 arg1, u8 arg2) {
    arg0[arg1 + 0x1CB] = arg2;
}

/* Tells which open part a character number stands for. */
s32 SuccessFaces_GetStandInPart(u8 *arg0, u32 arg1) {
    s32 ret = -1;
    u32 x = arg1 - 0x3E;
    if (x <= 3) {
        ret = (s32)x % 4;
    }
    return ret;
}

/* Gives the real character behind a number of the scene. */
u32 SuccessFaces_GetActualCharacter(u8 *arg0, u32 arg1) {
    u32 ret = arg1;
    s32 idx = SuccessFaces_GetStandInPart(arg0, arg1);
    if (idx != -1) {
        ret = *(u8 *)(arg0 + idx + 0x1C7);
    }
    return ret;
}

/* Puts a character on the stage with a face, a pose and a place. */
void SuccessFaces_Show(void *arg0, s32 id, s32 a, s32 b, s32 c, s32 d) {
    void SuccessFaces_SetPlace(void *arg0, u8 *p, s32 mode, s32 idx, s32 reset);
    extern u8 lbl_1_data_48168[];
    typedef struct { u8 r0, k, no; s8 a, b, c; u8 r1[14]; } E;
    typedef struct { u8 a[0x11A]; E e[4]; u8 b[0x5C]; u8 fl; u8 c[4]; s8 t[8]; } S;
    E *e;
    s32 i;
    s32 r;
    if (id == 0) {
        return;
    }
    SuccessFaces_Load(arg0, 0, id);
    for (i = 0; i < 4; i++) {
                e = &((S *)arg0)->e[i];
        if (e->no == id) {
            break;
        }
    }
    if (i >= 4) {
        for (i = 0; i < 4; i++) {
                e = &((S *)arg0)->e[i];
            if (e->no == 0) {
                break;
            }
        }
        if (i >= 4) {
            for (i = 0; i < 4; i++) {
                e = &((S *)arg0)->e[i];
                if (e->k == 5) {
                    break;
                }
            }
            if (i >= 4) {
                for (i = 0; i < 4; i++) {
                e = &((S *)arg0)->e[i];
                    if (e->k == 0) {
                        break;
                    }
                }
            }
            if (i >= 4) {
                e = &((S *)arg0)->e[3];
            }
        }
        SuccessFaces_Hide(arg0, SuccessFaces_GetActualCharacter(arg0, e->no));
        ((s32 (*)())SuccessFaces_ClearEntry)(arg0, e);
    }
    e->no = id;
    i = SuccessFaces_GetActualCharacter(arg0, id) - 1;
    i = a + i * 0x28;
    e->a = ((s8 *)lbl_1_data_48168)[i];
    if (b >= 0) {
        e->b = b;
    }
    ((s32 (*)())SuccessFaces_SetPlace)(arg0, e, b, c, d);
    switch (e->no) {
    case 0x01:
    case 0x36:
    case 0x1C:
        switch (a) {
        case 0x1B:
            e->c = 7;
            break;
        case 0x1D:
            e->c = 6;
            break;
        default:
            e->c = SuccessFaces_GetSkinPalette(arg0);
            break;
        }
        break;
    case 3:
    case 4:
        e->c = SuccessFaces_GetSkinPalette(arg0);
        break;
    default:
        r = SuccessFaces_GetStandInPart(arg0, e->no);
        if (r != -1) {
            e->c = ((S *)((u8 *)arg0 + r))->t[0];
        } else {
            e->c = 0;
        }
        break;
    }
    if (e->no == 1 || e->no == 0x36) {
        if ((u32)Success_LoadHeroFaces(*(void **)(gMatch + 0x1A0AC)) == 1) {
            ((S *)arg0)->fl |= 2;
        }
    }
}

/* Gives the colour set of one's own player by his skin colour. */
int SuccessFaces_GetSkinPalette(void *arg0) {
    int r;
    switch (Player_GetSkinColor(lbl_1_bss_BA58)) {
    default: r = 0; break;
    case 1: r = 1; break;
    case 2: r = 2; break;
    case 3: r = 5; break;
    case 4: r = 3; break;
    case 5: r = 4; break;
    }
    return r;
}

const s16 stopX1D0174[6] = { -88, 88, 168, 344, 424, 600 };
/* Sends a character to one of the six places of the stage. */
void SuccessFaces_SetPlace(void *arg0, u8 *p, s32 mode, s32 idx, s32 reset) {
    s16 cur;
    s16 target;
    s32 step;

    if (idx < 0) {
        return;
    }
    idx %= 6;
    p[1] = idx;
    if (reset == 0) {
        *(s16 *)(p + 8) = stopX1D0174[idx];
    } else if (*(s16 *)(p + 8) == 0) {
        if (mode == 0) {
            *(s16 *)(p + 8) = -0x58;
        } else if (mode == 1) {
            *(s16 *)(p + 8) = 600;
        }
    }
    cur = *(s16 *)(p + 8);
    target = stopX1D0174[idx];
    *(s16 *)(p + 0xC) = target;
    if (cur != target) {
        step = target - cur;
        step = step < 0 ? -step : step;
        step /= (s8)p[6];
        if (step <= 0) {
            step = 1;
        }
        *(s16 *)(p + 0x10) = step;
    }
}

extern s32 SuccessFaceFiles_IsLoading(void *);
extern s32 SuccessFaces_TakeNext(void *);
extern void SuccessFaces_Draw(void *, s32, s32);

#pragma cplusplus on
/* Draws the characters in order when their files are ready. */
extern "C" void SuccessFaces_Update(u8 *arg0) {
    s32 i;
    if (arg0[0x1C6] & 2) {
        if (FileLoader_IsBusy(Engine_GetFiles()) != 0) {
            return;
        }
        arg0[0x1C6] ^= 2;
    }
    if (SuccessFaceFiles_IsLoading(*(void **)(arg0 + 0x100)) != 0) {
        return;
    }
    arg0[0x1C6] = 0;
    arg0[0x1C5] = 0;
    for (i = 3; i >= 0; i--) {
        s32 res = SuccessFaces_TakeNext(arg0);
        if (res >= 0) {
            SuccessFaces_Draw(arg0, i, res);
        } else {
            arg0[0x1BA + i] = 0;
            (*(V1B2C8C **)(arg0 + i * 4 + 0x6C))->vf10(0);
        }
    }
}
#pragma cplusplus reset

/* Tells whether the file of a character is being loaded. */
s32 SuccessFaceFiles_IsLoading(void* arg0) {
    return *(u8*)((u8*)arg0 + 0x54);
}

#pragma cplusplus on
extern "C" s32 SuccessFaces_TakeNext(void *arg0);

#pragma opt_common_subs off
/* Chooses the next character to draw, by who is in front. */
s32 SuccessFaces_TakeNext(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 best_idx = -1;
    s32 best_val = -1;
    s32 i;
    for (i = 0; i < 4; i++) {
        if ((p[0x1C5] & (1 << i)) == 0 && p[0x11C + i * 0x14] != 0) {
            s32 val = p[0x11A + i * 0x14];
            if (val > best_val) {
                best_idx = i;
                best_val = val;
            }
        }
    }
    if (best_idx >= 0) {
        p[0x1C5] = p[0x1C5] | (1 << best_idx);
    }
    return best_idx;
}
#pragma opt_common_subs reset
extern "C" void SuccessFaces_Move(void *arg0, u8 *arg1);
/* Draws a character with his face and pose at his place. */
extern "C" void SuccessFaces_Draw(void *arg0, s32 i, s32 k) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 r0[2]; u8 no; s8 a, b, c; u8 r1[2]; s16 x, y; u8 r2[8]; } E;
    typedef struct { u8 a[0x6C]; V *w[4]; u8 b[0x7E]; s16 al; u8 c[0x1E]; E e[4]; E s[4]; u8 st[4]; } S;
    V *w = ((S *)arg0)->w[i];
    E *e = &((S *)arg0)->e[k];
    E *s;
    s32 n;
    s32 id;
    u8 v;
    n = ((s32 (*)(s32, s32))SuccessFaces_GetActualCharacter)((s32)(arg0), (s32)(e->no));
    id = 0;
    if (n != 0) {
        s32 q = n - 1;
        id = ((s32 *)lbl_1_data_4B2F8)[q];
    }
    if (n == 0 || id == 0) {
        w->v10(0);
        return;
    }
    ((s32 (*)(s32, s32))SuccessFaces_Move)((s32)(arg0), (s32)(e));
    s = &((S *)arg0)->s[i];
    if (s->no != n || s->a != e->a || s->b != e->b || s->c != e->c) {
        ((S *)((u8 *)arg0 + i))->st[0] = n;
        s->no = n;
        s->a = e->a;
        s->b = e->b;
        s->c = e->c;
        v = Picture_GetPaletteOffset(w);
        if (v != 0 && v != s->c * 16) {
            Picture_SetData(w, 0);
            Picture_SetPaletteOffset(w, 0);
        }
        {
            s32 q = n - 1;
            Picture_Load(w, id, ((s32 (*)[0x50])lbl_1_data_4B3F0)[q][s->b + s->a * 2]);
        }
        Picture_SetPaletteOffset(w, (u8)(s->c << 4));
        Picture_SetAlpha(w, ((S *)arg0)->al);
        w->v10(1);
        s->y = -1;
        if ((e->no == 1 || e->no == 0x36) && (s32)((u8 *)e)[3] == 0xC) {
            Sound_Post(0x2333);
        }
    }
    if (s->x != e->x || s->y != e->y) {
        s->x = e->x;
        s->y = e->y;
        Pane_SetPosXY(w, (f32)s->x, (f32)s->y);
    }
}

/* Hides the drawing of a character. */
extern "C" void SuccessFaces_Hide(u8 *arg0, s32 arg1) {
    u8 *q;
    s32 i;
    if (arg1 != 0) {
        q = arg0;
        for (i = 0; i < 4; i++) {
            if (arg1 == arg0[0x1BA + i]) {
                arg0[0x1BA + i] = 0;
                (*(V1B2C8C **)(q + 0x6C))->vf10(0);
            }
            q += 4;
        }
    }
}
#pragma cplusplus reset

/* Moves a character towards his place. */
void SuccessFaces_Move(void *arg0, u8 *arg1) {
    s16 tx = *(s16 *)(arg1 + 0xC);
    s16 cx = *(s16 *)(arg1 + 0x8);
    s16 ty;
    s16 cy;
    if (cx < tx) {
        *(s16 *)(arg1 + 0x8) = cx + *(s16 *)(arg1 + 0x10);
        if (*(s16 *)(arg1 + 0x8) > tx) {
            *(s16 *)(arg1 + 0x8) = tx;
        }
    } else if (cx > tx) {
        *(s16 *)(arg1 + 0x8) = cx - *(s16 *)(arg1 + 0x10);
        if (*(s16 *)(arg1 + 0x8) < tx) {
            *(s16 *)(arg1 + 0x8) = tx;
        }
    }
    ty = *(s16 *)(arg1 + 0xE);
    cy = *(s16 *)(arg1 + 0xA);
    if (cy < ty) {
        *(s16 *)(arg1 + 0xA) = cy + *(s16 *)(arg1 + 0x12);
        if (*(s16 *)(arg1 + 0xA) > ty) {
            *(s16 *)(arg1 + 0xA) = ty;
        }
    } else if (cy > ty) {
        *(s16 *)(arg1 + 0xA) = cy - *(s16 *)(arg1 + 0x12);
        if (*(s16 *)(arg1 + 0xA) < ty) {
            *(s16 *)(arg1 + 0xA) = ty;
        }
    }
}

/* Tells whether some character of the scene is not ready yet. */
s32 SuccessFaces_AreLoading(void *arg0)
{
    if (*(u8 *)((u8 *)arg0 + 0x1C6) != 0 && SuccessFaceFiles_IsLoading(*(void **)((u8 *)arg0 + 0x100)) != 0) {
        return 1;
    }
    return 0;
}

/* Puts a character in front of the others. */
void SuccessFaces_BringToFront(u8 *arg0, s32 id) {
    typedef struct { u8 pri; u8 b; u8 id; u8 c[17]; } E;
    typedef struct { u8 a[0x11A]; E e[4]; } S;
    S *p = (S *)arg0;
    E *e = p->e;
    s32 lo = 0xFF;
    s32 hi = 0;
    s32 i;
    for (i = 0; i < 4; i++, e++) {
        if (e->id != 0 && e->id != id) {
            if (e->pri > hi) {
                hi = e->pri;
            }
            if (e->pri < lo) {
                lo = e->pri;
            }
        }
    }
    hi++;
    hi -= lo;
    if (hi > 0xFF) {
        hi = 0xFF;
    }
    e = p->e;
    for (i = 0; i < 4; i++, e++) {
        if (e->id != 0) {
            if (e->id == id) {
                e->pri = hi;
            } else {
                e->pri = e->pri - lo;
            }
        }
    }
}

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

/* Finds in which of the four entries a character is. */
s32 SuccessFaces_Find(u8 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (arg1 == arg0[i * 0x14 + 0x11C])
            return i;
    }
    return -1;
}

/* Tells in which place of the stage a character is. */
s32 SuccessFaces_GetPlaceOf(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (arg1 == p[0x11C]) {
            return arg0[i * 0x14 + 0x11B];
        }
        p += 0x14;
    }
    return -1;
}

/* Tells the place of the character of an entry. */
s32 SuccessFaces_GetPlaceOfEntry(void *arg0, s32 index) {
    u8 *entry = (u8 *)arg0 + (index % 4) * 0x14;
    if (entry[0x11C] != 0) {
        return entry[0x11B];
    }
    return -1;
}

#pragma function_align 4
/* Tells which character is at a place of the stage. */
s32 SuccessFaces_GetAtPlace(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    arg1 %= 6;
    for (i = 0; i < 4; i++) {
        if (arg1 == p[0x11B]) {
            return arg0[i * 0x14 + 0x11C];
        }
        p += 0x14;
    }
    return -1;
}
/* Tells whether some character is still moving. */
s32 SuccessFaces_AreMoving(u8 *arg0) {
    u8 *slot = arg0 + 0x11A;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (slot[2] != 0 && *(s16 *)(slot + 8) != *(s16 *)(slot + 0xC)) {
            return 1;
        }
        slot += 0x14;
    }
    return 0;
}

/* Sends a character to another height. */
void SuccessFaces_MoveVertically(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx = SuccessFaces_Find(arg0, arg1);
    if (idx != -1) {
        s32 v = 0x140 - arg2;
        u8 *p;
        s16 sv;
        s32 old;
        s32 d;
        if (v < -0x7FFF) {
            v = -0x7FFF;
        } else if (v > 0x7FFF) {
            v = 0x7FFF;
        }
        sv = v;
        p = arg0 + idx * 0x14;
        *(s16 *)(p + 0x128) = v;
        old = *(s16 *)(p + 0x124);
        if (old != sv) {
            d = sv - old;
            if (d < 0) {
                d = -d;
            }
            d /= (s8)p[0x120];
            if (d <= 0) {
                d = 1;
            }
            *(s16 *)(p + 0x12C) = d;
        }
    }
}

/* Sets in how many frames a character gets to his place. */
void SuccessFaces_SetSpeed(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx = SuccessFaces_Find(arg0, arg1);
    if (idx != -1) {
        arg2 += 6;
        if (arg2 < 1) {
            arg2 = 1;
        } else if (arg2 > 0x7F) {
            arg2 = 0x7F;
        }
        arg0[idx * 0x14 + 0x120] = arg2;
    }
}

/* Starts the little sign of feeling next to a character. */
void SuccessMark_Start(u8 *arg0, s32 arg1, s32 arg2) {
    u8 t = arg1 - 0x10000 + 0xEF4;
    arg0[0x1D0] = (s8)t % 7;
    arg0[0x1D1] = (SuccessFaces_GetPlaceOf(arg0, arg2) - 1) & 3;
    arg0[0x1D2] = 0;
    arg0[0x1D3] = 0;
    arg0[0x1CF] = 1;
}
const s16 markPos1D0CD4[2][4][2] = { { { 156, 184 }, { 236, 184 }, { 272, 184 }, { 352, 184 } }, { { 52, 208 }, { 132, 208 }, { 384, 208 }, { 464, 208 } } };
#pragma cplusplus on
#pragma fp_contract off
struct O1D0CD4 { virtual ~O1D0CD4(); virtual void m0C(); virtual void m10(s32); };
extern "C" void SuccessMark_Draw(u8 *arg0, s32 arg1, s32 arg2, f32 alpha, f32 scale);
struct S1D0CD4 { u8 pad[0x4c]; void *x4c; u8 pad1[0x7c - 0x50]; O1D0CD4 *a[2]; u8 pad2[0x1cf - 0x84]; u8 state; s8 kind, sub, t; };
#define SPRITE(n, id, al, sc) SuccessMark_Draw((u8 *)self, n, id, al, sc)
extern "C" f64 sin(f64);
extern "C" void Pane_AddPosXY(void *, f32, f32);
/* Moves the little sign of feeling next to a character, with its sound. */
extern "C" void SuccessMark_Update(u8 *self_) {
    s32 snd;
    S1D0CD4 *self = (S1D0CD4 *)self_;

    if ((s8)self->state == 0) return;
    snd = 0;
    if ((s8)(s32)self->state == 1) {
        for (s32 i = 0; i < 2; i++) self->a[i] = (O1D0CD4 *)Picture_AddEmpty(self->x4c);
    }
    switch (self->kind) {
    case 0:
        if ((s32)self->state == 1) {
            snd = 0x232a;
            if (self->sub < 2) {
                SPRITE(0, 0x40009688, 1.0f, 1.0f);
                SPRITE(1, 0x400097d0, 1.0f, 1.0f);
            } else {
                SPRITE(0, 0x40009740, 1.0f, 1.0f);
                SPRITE(1, 0x40009788, 1.0f, 1.0f);
            }
        } else {
            if (self->t > 0x13) self->state = 0;
        }
        break;
    case 1:
        if ((s32)self->state == 1) {
            snd = 0x232b;
            if (self->sub < 2) SPRITE(0, 0x4000998c, 1.0f, 0.5f);
            else SPRITE(0, 0x400099d4, 1.0f, 1.0f);
        } else {
            s32 t = self->t;
            if (t < 5) {
                f32 s = 0.5 + 0.3 * t;
                ((void (*)(void *, f32, f32))Pane_SetScaleXY)(self->a[0], s, s);
            } else if (t < 15) {
                ((void (*)(void *, f32, f32))Pane_SetScaleXY)(self->a[0], 1.0f, 1.0f);
            } else {
                self->state = 0;
            }
        }
        break;
    case 2:
        if ((s32)self->state == 1) {
            snd = 0x225f;
            SPRITE(0, 0x40009818, 0.0f, 1.0f);
        } else {
            s32 t = self->t;
            f32 a;
            if (t < 5) a = (f32)t / 5.0f;
            else if (t < 10) a = 1.0f;
            else if (t < 15) a = (f32)(15 - t) / 5.0f;
            else { self->state = 0; break; }
            Node_SetAlpha(self->a[0], a);
        }
        break;
    case 3:
        if ((s32)self->state == 1) {
            snd = 0x225e;
            SPRITE(0, 0x40009ed4, 0.0f, 1.0f);
        } else {
            s32 t = self->t;
            f32 a;
            if (t < 10) a = (f32)t / 10.0f;
            else if (t < 20) a = 1.0f;
            else if (t < 30) a = (f32)(30 - t) / 10.0f;
            else { self->state = 0; break; }
            ((void (*)(void *, f32, f32))Pane_AddPosXY)(self->a[0], 2.0 * ((f64 (*)(f64))sin)(0.20943951 * self->t), -1.0f);
            Node_SetAlpha(self->a[0], a);
        }
        break;
    case 4:
        if ((s32)self->state == 1) {
            snd = 0x232c;
            SPRITE(0, 0x400098a8, 1.0f, 1.0f);
            SPRITE(1, 0x40009944, 1.0f, 1.0f);
            self->a[1]->m10(0);
        } else {
            s32 t = self->t;
            if (t == 5) self->a[1]->m10(1);
            else if (t > 30) self->state = 0;
        }
        break;
    case 5:
        if ((s32)self->state == 1) {
            snd = 0x224f;
            SPRITE(0, 0x4000a050, 1.0f, 0.5f);
        } else {
            s32 t = self->t;
            f32 s;
            if (t < 5) s = 0.5 + 0.3 * t;
            else if (t == 5) s = 1.0f;
            else { self->state = 0; break; }
            ((void (*)(void *, f32, f32))Pane_SetScaleXY)(self->a[0], s, s);
        }
        break;
    case 6:
        if ((s32)self->state == 1) {
            snd = 0x224b;
            SPRITE(0, 0x40009860, 0.0f, 1.0f);
        } else {
            s32 t = self->t;
            f32 a;
            if (t < 10) a = (f32)t / 10.0f;
            else if (t < 20) a = 1.0f;
            else if (t < 30) a = (f32)(30 - t) / 10.0f;
            else { self->state = 0; break; }
            Node_SetAlpha(self->a[0], a);
            Pane_AddY(self->a[0], 1.0f);
        }
        break;
    }
    if (snd != 0) Sound_Post(snd);
    if ((s8)self->state == 0) {
        for (s32 i = 0; i < 2; i++) self->a[i]->m10(0);
        for (s32 i = 0; i < 2; i++) {
            if (self->a[i]) { delete self->a[i]; self->a[i] = 0; }
        }
    } else if ((s8)(s32)self->state == 1) {
        self->state++;
    } else if ((s8)self->state >= 2) {
        self->t++;
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


#pragma cplusplus on
/* Draws a picture of the little sign of feeling. */
extern "C" void SuccessMark_Draw(u8 *arg0, s32 arg1, s32 arg2, f32 alpha, f32 scale) {
    void *p = *(void **)(arg0 + arg1 * 4 + 0x7C);
    s32 visible;
    if (arg2 != 0) {
        s32 row = (s8)arg0[0x1D0] >= 5;
        s32 col;
        Picture_Load(p, 0x1049, arg2);
        col = (s8)arg0[0x1D1];
        Pane_SetPosXY(p, markPos1D0CD4[row][col][0], markPos1D0CD4[row][col][1]);
        Node_SetAlpha(p, alpha);
        Pane_SetScaleXY(p, scale, scale);
        visible = 1;
    } else {
        visible = 0;
    }
    ((V1B2C8C *)p)->vf10(visible);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Empties the stage of characters and stand-ins. */
extern "C" void SuccessFaces_Reset(u8 *arg0) {
    s32 i;
    u8 *p = arg0 + 0x11A;
    for (i = 0; i < 4; i++) {
        SuccessFaces_ClearEntry(arg0, p);
        p += 0x14;
    }
    p = arg0 + 0x16A;
    for (i = 0; i < 4; i++) {
        SuccessFaces_ClearEntry(arg0, p);
        p += 0x14;
    }
    arg0[0x1C6] = 0;
    arg0[0x1C7] = 0x26;
    arg0[0x1C8] = 0x26;
    arg0[0x1C9] = 0x26;
    arg0[0x1CA] = 0x26;
    arg0[0x1CB] = 0;
    arg0[0x1CC] = 0;
    arg0[0x1CD] = 0;
    arg0[0x1CE] = 0;
    for (i = 0; i < 4; i++) {
        arg0[i + 0x1BA] = 0;
        if (*(V1B2C8C **)(arg0 + i * 4 + 0x6C) != 0) {
            (*(V1B2C8C **)(arg0 + i * 4 + 0x6C))->vf10(0);
        }
    }
    arg0[0x1BE] = 0;
    arg0[0x1BF] = 0;
    arg0[0x1C0] = 0;
    arg0[0x1C1] = 0;
    arg0[0x1C2] = 0;
    arg0[0x1C3] = 0;
    arg0[0x1C4] = 0;
}
#pragma cplusplus reset

/* Empties the entry of a character. */
void SuccessFaces_ClearEntry(u8 *arg0, u8 *arg1) {
    arg1[0] = 0;
    arg1[1] = 0;
    arg1[2] = 0;
    arg1[3] = 0;
    arg1[4] = 0;
    arg1[5] = 0;
    arg1[6] = 6;
    *(u16 *)(arg1 + 8) = 0;
    *(u16 *)(arg1 + 0xA) = 0x140;
    *(u16 *)(arg1 + 0xC) = 0;
    *(u16 *)(arg1 + 0x10) = 0;
    *(u16 *)(arg1 + 0xE) = 0x140;
    *(u16 *)(arg1 + 0x12) = 0;
}

extern void *SuccessModel_Create(void *, s32, s32, void *);
extern u16 *Player_GetSavedName(void *);
extern u16 *Text_GetShortenedName(u16 *);

#pragma opt_strength_reduction off
/* Keeps the player's name to use it in the dialogue. */
void SuccessStage_KeepPlayerName(void *arg0) {
    typedef struct {
        u8 pad0[0x1D4];
        u16 name[21];
    } NameWindow;
    NameWindow *w = arg0;
    if (w->name[0] == 0) {
        u16 *src = Player_GetSavedName(lbl_1_bss_BA58);
        s32 max = 10;
        s32 cnt;
        s32 i;
        if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & *src)) {
            src = Text_GetShortenedName(src);
            max = 20;
        }
        cnt = 0;
        for (i = 0; i < max; i++) {
            u16 v = *src++;
            if (v == 0) {
                continue;
            }
            if (v == 0xFFFF) {
                break;
            }
            w->name[cnt] = v & 0xFFF;
            cnt++;
        }
        w->name[cnt] = lbl_1_rodata_14CF4;
    }
}
extern u8 lbl_1_bss_93EC;
#pragma opt_strength_reduction reset
extern void *SuccessTalk_Open(void *, void *);
/* Gives the player's name for the dialogue. */
void *SuccessStage_GetPlayerName(void *p) {
    return (u8 *)p + 0x1D4;
}

/* Plays an event of the story. */
void SuccessStage_PlayEvent(void *arg0, void *arg1) {
    lbl_1_bss_93EC = Player_GetMainPosition(lbl_1_bss_BA58);
    M2C_FIELD(arg0, void **, 0x3C) = SuccessTalk_Open(*(void **)(gMatch + 0x1A0AC), arg1);
}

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
/* Creates the model of the player seen while he is being made and at the end menu. */
void *SuccessModel_Open(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *p = Memory_New(0x6540);
    if (p != 0) {
        p = SuccessModel_Create(p, arg1, arg2, arg3);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *SuccessDataMenu_Open(void *arg0, void *arg1);
extern void *SuccessLooksEditor_Open(void *arg0);
extern void *SuccessModel_Open(void *arg0, s32 arg1, s32 arg2, void *arg3);

u8 lbl_1_data_48168[2440] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29,
    30, 31, 32, 33, 34, 0, 0, 0, 0, 39, 0, 1, 0, 3, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 19, 0, 21, 22, 0,
    24, 0, 0, 27, 0, 0, 0, 0, 0, 0, 34, 35, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4,
    5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 10, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0,
    0, 0, 0, 0, 0, 37, 38, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 4, 6, 0, 0, 9, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 37, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 27, 0, 0, 37, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4,
    5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34,
    0, 0, 38, 0, 0, 0, 0, 3, 0, 5, 0, 0, 0, 0, 0, 0, 12, 0, 0, 15, 0, 0, 0, 19, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 5, 6, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 0, 0, 0, 0, 0, 15, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 1, 0, 3, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 16, 0, 0, 19, 0, 21, 22, 0, 24, 0, 0, 27, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 1, 0, 3, 0, 5, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 19, 0, 21, 22, 0, 24, 0, 0, 27, 0, 0, 0, 0, 0, 0, 34, 35, 0, 0, 0, 0, 0, 1, 0, 3,
    4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 3, 4, 5, 6, 0, 0, 9, 10, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    37, 38, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0,
    3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0,
    0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19,
    20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25,
    26, 27, 28, 29, 30, 31, 32, 33, 34, 0, 0, 0, 0, 39, 0, 1, 0, 3, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0,
    19, 0, 21, 22, 0, 24, 0, 0, 27, 0, 0, 0, 0, 0, 0, 34, 35, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 5, 6, 7, 0, 0, 10,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4,
    5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0
};
s32 lbl_1_data_48AF0[20] = {
    0x4003eca0, 0x4003ec34, 0x4003ed0c, 0x4003ed78, 0x400147b8, 0x4001481c, 0x4001489c, 0x40014954, 0x40014ab4,
    0x40014db8, 0, 0, 0x4001585c, 0x400159f4, 0x40015b70, 0x40015110, 0x40015110, 0x40015414, 0x40015718, 0
};
