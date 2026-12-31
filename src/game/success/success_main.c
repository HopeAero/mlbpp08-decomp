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
extern const u16 lbl_1_rodata_172F0[];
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

extern const u8 lbl_1_rodata_1731C[];
extern const u8 lbl_1_rodata_17340[];
extern const u8 lbl_1_rodata_17368[];
extern const u8 lbl_1_rodata_17390[];
extern const u8 lbl_1_rodata_173B0[];
extern const u8 lbl_1_rodata_173C8[];
extern const u8 lbl_1_rodata_173E0[];
extern const u8 lbl_1_rodata_17404[];
extern const u8 lbl_1_rodata_17418[];
extern const u8 lbl_1_rodata_17420[];
extern const u8 lbl_1_rodata_17428[];
extern const u8 lbl_1_rodata_1745C[];
extern const u8 lbl_1_rodata_174A0[];
extern const u8 lbl_1_rodata_174D8[];
extern const u8 lbl_1_rodata_17510[];
extern const u8 lbl_1_rodata_17550[];
extern const u8 lbl_1_rodata_17584[];
extern const u8 lbl_1_rodata_175B8[];
extern const u8 lbl_1_rodata_175EC[];
extern const u8 lbl_1_rodata_17624[];
extern const u8 lbl_1_rodata_17660[];
extern const u8 lbl_1_rodata_17688[];
extern const u8 lbl_1_rodata_176B0[];
extern const u8 lbl_1_rodata_176E0[];
extern const u8 lbl_1_rodata_17718[];
extern const u8 lbl_1_rodata_17750[];
extern const u8 lbl_1_rodata_17770[];
extern const u8 lbl_1_rodata_17798[];
extern const u8 lbl_1_rodata_177C4[];
extern const u8 lbl_1_rodata_177F0[];
extern const u8 lbl_1_rodata_17818[];
s32 lbl_1_data_463C8[2] = { 0x40134c40, 0x401349c0 };
u8 lbl_1_data_463D0[16] = { 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
Data463E0Entry gSuccessCommandTable[32] = {
    { { 0x40, 0x13, 0x34, 0xd0, 0x40, 0x13, 0x95, 0x54, 0x40, 0x0, 0x7, 0xf4 }, (void *)lbl_1_rodata_172F0, 0x0 },
    { { 0x40, 0x13, 0x3f, 0xe0, 0x40, 0x13, 0x95, 0xc0, 0x40, 0x0, 0x8, 0x60 }, (void *)lbl_1_rodata_1731C, 0x0 },
    { { 0x40, 0x13, 0x3f, 0xe0, 0x40, 0x13, 0x96, 0x2c, 0x40, 0x0, 0x8, 0xcc }, (void *)lbl_1_rodata_17340, 0x0 },
    { { 0x40, 0x13, 0x3c, 0x30, 0x40, 0x13, 0x96, 0x98, 0x40, 0x0, 0x9, 0x38 }, (void *)lbl_1_rodata_17368, 0x0 },
    { { 0x40, 0x13, 0x3c, 0x30, 0x40, 0x13, 0x97, 0x4, 0x40, 0x0, 0x9, 0xa4 }, (void *)lbl_1_rodata_17390, 0x0 },
    { { 0x40, 0x13, 0x3c, 0x30, 0x40, 0x13, 0x97, 0x70, 0x40, 0x0, 0xa, 0x10 }, (void *)lbl_1_rodata_173B0, 0x0 },
    { { 0x40, 0x13, 0x3c, 0x30, 0x40, 0x13, 0x97, 0xdc, 0x40, 0x0, 0xa, 0x7c }, (void *)lbl_1_rodata_173C8, 0x0 },
    { { 0x40, 0x13, 0x3c, 0x30, 0x40, 0x13, 0x98, 0x48, 0x40, 0x0, 0xa, 0xe8 }, (void *)lbl_1_rodata_173E0, 0x0 },
    { { 0x40, 0x13, 0x3c, 0x30, 0x40, 0x13, 0x98, 0x48, 0x40, 0x0, 0xa, 0xe8 }, (void *)lbl_1_rodata_17404, 0x0 },
    { { 0x40, 0x13, 0x47, 0x40, 0x40, 0x13, 0x98, 0xb4, 0x40, 0x0, 0xb, 0x54 }, (void *)lbl_1_rodata_17418, 0x0 },
    { { 0x40, 0x13, 0x47, 0x40, 0x40, 0x13, 0x99, 0x20, 0x40, 0x0, 0xb, 0xc0 }, (void *)lbl_1_rodata_17420, 0x0 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x99, 0x8c, 0x40, 0x0, 0xc, 0x2c }, (void *)lbl_1_rodata_17428, 0x10000 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x99, 0xf8, 0x40, 0x0, 0xc, 0x98 }, (void *)lbl_1_rodata_1745C, 0x20000 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x9a, 0x64, 0x40, 0x0, 0xd, 0x4 }, (void *)lbl_1_rodata_174A0, 0x10000 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x9b, 0x3c, 0x40, 0x0, 0xd, 0xdc }, (void *)lbl_1_rodata_174D8, 0x30000 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x9a, 0xd0, 0x40, 0x0, 0xd, 0x70 }, (void *)lbl_1_rodata_17510, 0x20000 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x99, 0x8c, 0x40, 0x0, 0xc, 0x2c }, (void *)lbl_1_rodata_17550, 0x10000 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x9b, 0xa8, 0x40, 0x0, 0xe, 0x48 }, (void *)lbl_1_rodata_17584, 0x20000 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x9c, 0x80, 0x40, 0x0, 0xf, 0x20 }, (void *)lbl_1_rodata_175B8, 0x30000 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x9b, 0x3c, 0x40, 0x0, 0xd, 0xdc }, (void *)lbl_1_rodata_175EC, 0x30000 },
    { { 0x40, 0x13, 0x43, 0x90, 0x40, 0x13, 0x9c, 0x14, 0x40, 0x0, 0xe, 0xb4 }, (void *)lbl_1_rodata_17624, 0x30000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0x9c, 0xec, 0x40, 0x0, 0xf, 0x8c }, (void *)lbl_1_rodata_17660, 0x70000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0x9f, 0xe0, 0x40, 0x0, 0x12, 0x80 }, (void *)lbl_1_rodata_17688, 0x80000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0x9d, 0x58, 0x40, 0x0, 0xf, 0xf8 }, (void *)lbl_1_rodata_176B0, 0x90000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0x9d, 0xc4, 0x40, 0x0, 0x10, 0x64 }, (void *)lbl_1_rodata_176E0, 0xa0000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0x9e, 0x9c, 0x40, 0x0, 0x11, 0x3c }, (void *)lbl_1_rodata_17718, 0xc0000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0x9f, 0x8, 0x40, 0x0, 0x11, 0xa8 }, (void *)lbl_1_rodata_17750, 0xd0000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0xa1, 0x90, 0x40, 0x0, 0x14, 0x30 }, (void *)lbl_1_rodata_17770, 0xe0000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0xa1, 0x24, 0x40, 0x0, 0x13, 0xc4 }, (void *)lbl_1_rodata_17798, 0xf0000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0xa0, 0xb8, 0x40, 0x0, 0x13, 0x58 }, (void *)lbl_1_rodata_177C4, 0x100000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0x9f, 0x74, 0x40, 0x0, 0x12, 0x14 }, (void *)lbl_1_rodata_177F0, 0x110000 },
    { { 0x40, 0x13, 0x38, 0x80, 0x40, 0x13, 0xa0, 0x4c, 0x40, 0x0, 0x12, 0xec }, (void *)lbl_1_rodata_17818, 0x120000 }
};
s32 lbl_1_data_46660[12] = { 0x40020aac, 0x0, 0x0, 0x40020b10, 0x0, 0x0, 0x40020b74, 0x0, 0x0, 0x0, 0x0, 0x0 };
s32 lbl_1_data_46690[52] = { 0x40020aac, 0x40020b10, 0x40020b74, 0x40020bbc, 0x40020c20, 0x40020c84, 0x40020ce8, 0x40020d30, 0x40020d78, 0x40020dc0, 0x40020e08, 0x40020e50, 0x40020ed0, 0x40020f50, 0x40020fb4, 0x40020ffc, 0x40021044, 0x4002108c, 0x400210d4, 0x4002111c, 0x40021164, 0x400211ac, 0x400211f4, 0x4002123c, 0x400212a0, 0x40021304, 0x4002134c, 0x40021404, 0x400214bc, 0x40021574, 0x4002162c, 0x40021674, 0x400216bc, 0x40021704, 0x4002174c, 0x400217b0, 0x400217f8, 0x40021840, 0x40021888, 0x400218d0, 0x40021918, 0x40021960, 0x400219a8, 0x400219f0, 0x40021a38, 0x40021a80, 0x40021ae4, 0x40021b48, 0x40021b90, 0x40021bd8, 0x40021c3c, 0x40021ca0 };
s32 lbl_1_data_46760[52] = { 0x4002cc6c, 0x4002ccd0, 0x4002cd34, 0x4002cd7c, 0x4002cde0, 0x4002ce44, 0x4002cea8, 0x4002cef0, 0x4002cf38, 0x4002cf80, 0x4002cfc8, 0x4002d010, 0x4002d090, 0x4002d110, 0x4002d174, 0x4002d1bc, 0x4002d204, 0x4002d24c, 0x4002d294, 0x4002d2dc, 0x4002d324, 0x4002d36c, 0x4002d3b4, 0x4002d3fc, 0x4002d460, 0x4002d4c4, 0x4002d50c, 0x4002d5c4, 0x4002d67c, 0x4002d734, 0x4002d7ec, 0x4002d834, 0x4002d87c, 0x4002d8c4, 0x4002d90c, 0x4002d970, 0x4002d9b8, 0x4002da00, 0x4002da48, 0x4002da90, 0x4002dad8, 0x4002db20, 0x4002db68, 0x4002dbb0, 0x4002dbf8, 0x4002dc40, 0x4002dca4, 0x4002dd08, 0x4002dd50, 0x4002dd98, 0x4002ddfc, 0x4002de60 };
s32 lbl_1_data_46830[20] = { 0x4000ee54, 0x4000eec0, 0x4000ef2c, 0x4000ef98, 0x4000f004, 0x4000f070, 0x4000f0dc, 0x4000f124, 0x4000f16c, 0x4000f1b4, 0x4000f1fc, 0x4000f244, 0x4000f37c, 0x4000f3c4, 0x4000f434, 0x4000f47c, 0x4000f4ec, 0x4000f534, 0x4000f5a4, 0x4000f5ec };
s32 lbl_1_data_46880[12] = { 0x4012e0c8, 0x4012e134, 0x4012e1a0, 0x4012e20c, 0x4012e278, 0x4012e2e4, 0x4012e350, 0x4012e3bc, 0x4012e428, 0x4012e494, 0x4012e500, 0x0 };
s32 lbl_1_data_468B0[14] = { 0x4012dedc, 0x4012dec8, 0x4012dec4, 0x4012dec0, 0x4012dec0, 0x4012ded8, 0x4012dee0, 0x4012def0, 0x4012def0, 0x4012def0, 0x4012def0, 0x4012def0, 0x4012df0c, 0x4012ded0 };
s32 lbl_1_data_468E8[36] = { 0x40018078, 0x400180c0, 0x40017f10, 0x40017f58, 0x40017fa0, 0x40017fe8, 0x40018030, 0x400182ac, 0x400182f4, 0x40018144, 0x4001818c, 0x400181d4, 0x4001821c, 0x40018264, 0x400184e0, 0x40018528, 0x40018378, 0x400183c0, 0x40018408, 0x40018450, 0x40018498, 0x400185ac, 0x40018618, 0x40018684, 0x400186f0, 0x4001875c, 0x400187c8, 0x40018834, 0x400188a0, 0x4001890c, 0x40018978, 0x400189e4, 0x40018a50, 0x40018abc, 0x40018b04, 0x0 };
s32 lbl_1_data_46978[6] = { 0x400179b0, 0x400179b8, 0x400179c4, 0x400179b4, 0x400179bc, 0x400179c0 };
#pragma cplusplus on
struct Text1C710C { u32 id; f32 x; f32 y; };
/* Text lists of the window, one per kind, ended by id 0 (.data+0x46990). */
Text1C710C lbl_1_data_46990[2][4] = {
    { { 0x400000CC }, { 0x40000114 }, { 0x4000015C }, { 0 } },
    { { 0x400000CC }, { 0x40000114 }, { 0x4000015C }, { 0 } },
};
/* Same for the first slot (.data+0x469F0). */
Text1C710C lbl_1_data_469F0[2][6] = {
    { { 0x4001C5D0 }, { 0x4001C618 }, { 0x4001C688 }, { 0x4001C6F4 }, { 0x4001C760 }, { 0 } },
    { { 0x4001C5D0 }, { 0x4001C618 }, { 0x4001C688 }, { 0x4001C6F4 }, { 0x4001C760 }, { 0 } },
};
u8 lbl_1_data_46A80[68] = { 0x03, 0x3C, 0x00, 0x04, 0x03, 0x00, 0x05, 0x03, 0x00, 0x06, 0x03, 0x00, 0x0E, 0x0C, 0x00, 0x0F, 0x0C, 0x00, 0x10, 0x0C, 0x00, 0x11, 0x0C, 0x00, 0x12, 0x0C, 0x00, 0x13, 0x0C, 0x00, 0x14, 0x0C, 0x00, 0x15, 0x0C, 0x00, 0x16, 0x0C, 0x00, 0x17, 0x0C, 0x00, 0x18, 0x0C, 0x00, 0x19, 0x0C, 0x00, 0x1A, 0x1E, 0x00, 0x00, 0x07, 0x00, 0x03, 0x08, 0x00, 0x03, 0x09, 0x00, 0x03, 0x0A, 0x0C, 0x03, 0x0B, 0x0D, 0x1E, 0x00 };
#pragma cplusplus reset
/* Tells where on the map a command is done. */
s32 SuccessMain_GetCommandPlace(u8 *arg0, s32 idx) {
    u16 r = *(u16 *)&((u8 *)gSuccessCommandTable + 0x10)[(idx - 1) * 0x14];
    if ((u32)(idx - 12) <= 9 && Success_GetTeamFaceSet(*(void **)(gMatch + 0x1A0AC)) == 0x36) {
        switch (r) {
        case 1: r = 4; break;
        case 2: r = 5; break;
        case 3: r = 6; break;
        }
    }
    return r;
}
#pragma opt_lifetimes reset
void SuccessMap_Hide(void *, s32);
void SuccessDate_Hide(u8 *);
/* Takes the map and the date away before opening a screen. */
void SuccessMain_HideParts(u8 *arg0) {
    lbl_1_bss_BA58[0x138] |= 0x40;
    SuccessMap_Hide(*(void **)(arg0 + 0x5C), 0);
    SuccessDate_Hide(*(u8 **)(arg0 + 0x5C));
}

void SuccessMap_Show(void *, s32);
void SuccessDate_Show(u8 *);
/* Brings the map and the date back after a screen. */
void SuccessMain_ShowParts(u8 *arg0) {
    SuccessMap_Show(*(void **)(arg0 + 0x5C), 0);
    SuccessDate_Show(*(u8 **)(arg0 + 0x5C));
    ((struct Flags1BC *)&lbl_1_bss_BA58[0x138])->b1 = 0;
}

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
/* Takes one of the commands of the week and tells if the week is over. */
extern "C" s32 SuccessMain_SpendCommand(void *arg0) {
    q1C34F0::lbl_1_bss_BA58.unk2C4D++;
    q1C34F0::lbl_1_bss_BA58.unk2C4B -= 10;
    if ((s8)q1C34F0::lbl_1_bss_BA58.unk2C4B < 0) {
        q1C34F0::lbl_1_bss_BA58.unk2C4B = 0;
    }
    q1C34F0::lbl_1_bss_BA58.unk109 = 0;
    SuccessEvent_MarkPlaces();
    if ((s8)q1C34F0::lbl_1_bss_BA58.unk2C4B < 10) {
        q1C34F0::lbl_1_bss_BA58.unk2C4D = 0;
        SuccessMain_RefreshCommandGauge(arg0, 0);
        return 3;
    }
    return 2;
}

#pragma cplusplus on
/* Goes on to the next week: gives new commands, moves the date and looks if the story is over. */
extern "C" s32 SuccessMain_StartNextWeek(void *self) {
    u8 *arg0 = (u8 *)self;
    if ((s8)arg0[0x31A] == 0) {
        s8 stamina = q1C34F0::lbl_1_bss_BA58.unk2C4B;
        s32 recovery = (q1C34F0::lbl_1_bss_BA58.unk2C4C + 20) / 20;
        q1C34F0::lbl_1_bss_BA58.unk2C4B = recovery + stamina + 10;
        if (q1C34F0::lbl_1_bss_BA58.unk2C30 != 0) {
            q1C34F0::lbl_1_bss_BA58.unk2C4B += 3;
        }
        if (q1C34F0::lbl_1_bss_BA58.unk2C4B > 30) {
            q1C34F0::lbl_1_bss_BA58.unk2C4B = 30;
        }
        q1C34F0::lbl_1_bss_BA58.week++;
        if (q1C34F0::lbl_1_bss_BA58.week > 4) {
            q1C34F0::lbl_1_bss_BA58.week = 1;
            q1C34F0::lbl_1_bss_BA58.month++;
            if (q1C34F0::lbl_1_bss_BA58.month > 12) {
                q1C34F0::lbl_1_bss_BA58.month = 1;
                if (q1C34F0::lbl_1_bss_BA58.year < 2) {
                    q1C34F0::lbl_1_bss_BA58.year++;
                }
            }
        }
        SuccessMain_CheckEnding(arg0);
        if ((s8)arg0[0x318] != 0) {
            return 1;
        }
        Success_StartWeek();
        SuccessMain_StartWeekPicture(arg0);
        arg0[0x31A]++;
    } else if (SuccessMain_GetWeekPictureStep(arg0) <= 0) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

extern u8 lbl_1_bss_BA58[];
#pragma cplusplus reset
#pragma opt_propagation reset

/* Decides if the story ends this week, and well or badly. */
void SuccessMain_CheckEnding(u8 *p) {
    if (lbl_1_bss_BA58[0x2C48] >= 2 && lbl_1_bss_BA58[0x2C49] >= 9 && lbl_1_bss_BA58[0x2C4A] >= 3) {
        if (*(s16 *)(lbl_1_bss_BA58 + 0x2A32) >= 0x50) {
            p[0x318] = 1;
        } else {
            p[0x318] = 2;
        }
    } else if (lbl_1_bss_BA58[0x2C48] >= 2 && lbl_1_bss_BA58[0x2C49] == 8 && lbl_1_bss_BA58[0x2C4A] == 2 && (((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xC) == 0 || lbl_1_bss_BA58[0xFE] != 2)) {
        if (*(s16 *)(lbl_1_bss_BA58 + 0x2A32) >= 0x50) {
            p[0x318] = 1;
        } else {
            p[0x318] = 2;
        }
    } else if (lbl_1_bss_BA58[0x2C48] == 1 && lbl_1_bss_BA58[0x2C49] == 0xC && lbl_1_bss_BA58[0x2C4A] == 1 && *(s16 *)(lbl_1_bss_BA58 + 0x2A32) < 0x28) {
        p[0x318] = 2;
    }
    if ((s8)p[0x318] != 0) {
        lbl_1_bss_BA58[0x13B] = p[0x318];
    }
}

/* Leaves the parts of the main screen empty. */
void SuccessMain_Init(void *self) {
    Flags1C3834 *p = self;
    s32 i;
    for (i = 0; i < 45; i++) {
        p->w64[i] = 0;
    }
    p->w128 = 0;
    p->unk31b_2 = 0;
    p->w12c = 0;
    p->w14c = 0;
    p->w150 = 0;
    p->w154 = 0;
    for (i = 0; i < 7; i++) {
        p->w130[i] = 0;
    }
    for (i = 0; i < 13; i++) {
        p->w158[i] = 0;
    }
    p->b31c = 0;
    p->h31e = 0;
    p->b31d = 0;
    p->h320 = 0;
    for (i = 0; i < 15; i++) {
        p->b118[i] = 0;
    }
}
#pragma cplusplus on
/* Deletes the drawings of the main screen. */
extern "C" void SuccessMain_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { u8 a[0x3C]; s32 x3C; u8 b[0x24]; V *x64[15]; V *xA0[15]; V *xDC[15]; u8 c[0x10]; V *x128, *x12C, *x130, *x134, *x138[2], *x140, *x144, *x148, *x14C, *x150, *x154, *x158, *x15C[3], *x168, *x16C[2], *x174, *x178, *x17C[2], *x184[2]; } S;
    S *p = (S *)arg0;
    s32 i;
    if (p->x3C == 0) {
        return;
    }
    ((V *)p)->v2C();
    for (i = 0; i < 2; i++) {
        if (p->x184[i] != 0) {
            V *o = p->x184[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x184[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x17C[i] != 0) {
            V *o = p->x17C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x17C[i] = 0;
        }
    }
    if (p->x178 != 0) {
        V *o = p->x178;
        if (o != 0) {
            o->v08(1);
        }
        p->x178 = 0;
    }
    if (p->x174 != 0) {
        V *o = p->x174;
        if (o != 0) {
            o->v08(1);
        }
        p->x174 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (p->x16C[i] != 0) {
            V *o = p->x16C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x16C[i] = 0;
        }
    }
    if (p->x168 != 0) {
        V *o = p->x168;
        if (o != 0) {
            o->v08(1);
        }
        p->x168 = 0;
    }
    for (i = 0; i < 3; i++) {
        if (p->x15C[i] != 0) {
            V *o = p->x15C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x15C[i] = 0;
        }
    }
    if (p->x158 != 0) {
        V *o = p->x158;
        if (o != 0) {
            o->v08(1);
        }
        p->x158 = 0;
    }
    if (p->x148 != 0) {
        V *o = p->x148;
        if (o != 0) {
            o->v08(1);
        }
        p->x148 = 0;
    }
    if (p->x144 != 0) {
        V *o = p->x144;
        if (o != 0) {
            o->v08(1);
        }
        p->x144 = 0;
    }
    if (p->x140 != 0) {
        V *o = p->x140;
        if (o != 0) {
            o->v08(1);
        }
        p->x140 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (p->x138[i] != 0) {
            V *o = p->x138[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x138[i] = 0;
        }
    }
    if (p->x134 != 0) {
        V *o = p->x134;
        if (o != 0) {
            o->v08(1);
        }
        p->x134 = 0;
    }
    if (p->x130 != 0) {
        V *o = p->x130;
        if (o != 0) {
            o->v08(1);
        }
        p->x130 = 0;
    }
    if (p->x154 != 0) {
        V *o = p->x154;
        if (o != 0) {
            o->v08(1);
        }
        p->x154 = 0;
    }
    if (p->x150 != 0) {
        V *o = p->x150;
        if (o != 0) {
            o->v08(1);
        }
        p->x150 = 0;
    }
    if (p->x14C != 0) {
        V *o = p->x14C;
        if (o != 0) {
            o->v08(1);
        }
        p->x14C = 0;
    }
    if (p->x12C != 0) {
        V *o = p->x12C;
        if (o != 0) {
            o->v08(1);
        }
        p->x12C = 0;
    }
    if (p->x128 != 0) {
        V *o = p->x128;
        if (o != 0) {
            o->v08(1);
        }
        p->x128 = 0;
    }
    for (i = 0; i < 15; i++) {
        if (p->xDC[i] != 0) {
            V *o = p->xDC[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xDC[i] = 0;
        }
    }
    for (i = 0; i < 15; i++) {
        if (p->xA0[i] != 0) {
            V *o = p->xA0[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xA0[i] = 0;
        }
    }
    for (i = 0; i < 15; i++) {
        if (p->x64[i] != 0) {
            V *o = p->x64[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x64[i] = 0;
        }
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SuccessMain_BuildInjuryPanel(u8 *arg0);
extern "C" void SuccessMain_BuildCommandGauge(u8 *arg0);
extern "C" void SuccessMain_InitIcons(u8 *arg0);
extern "C" void SuccessMain_HideFigure(u8 *arg0);
extern s32 lbl_1_data_46660[];
#pragma dont_inline on
struct Obj1C5FEC;
extern "C" void SuccessMain_BuildMiniMap(Obj1C5FEC *arg0);
const u16 lbl_1_rodata_172F0[22] = {
    220, 255, 273, 252, 265, 254, 256, 0, 271, 259, 256, 0, 238, 254, 259, 256,
    255, 272, 263, 256, 4, 65535
};
const u8 lbl_1_rodata_1731C[36] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 1, 15, 1, 13, 0, 252, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_17340[40] = {
    0, 227, 1, 0, 0, 252, 0, 255, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 1, 18, 1, 3, 1, 0, 1,
    13, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17368[40] = {
    0, 228, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 0, 0, 252, 1, 15, 1, 15, 1, 13, 1, 4, 0, 253, 1, 16, 1, 15,
    1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17390[32] = {
    0, 240, 1, 15, 1, 4, 1, 7, 1, 4, 1, 21, 1, 0, 0, 0, 1, 4, 1, 15, 1, 0, 1, 8, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_173B0[24] = {
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 2, 1, 0, 0, 252, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_173C8[24] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_173E0[36] = {
    0, 220, 0, 255, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255,
    255, 0, 0
};
const u8 lbl_1_rodata_17404[20] = { 0, 239, 1, 0, 1, 14, 1, 15, 0, 0, 0, 222, 1, 10, 1, 8, 255, 255, 0, 0 };
const u8 lbl_1_rodata_17418[8] = { 0, 244, 1, 0, 1, 14, 255, 255 };
const u8 lbl_1_rodata_17420[8] = { 0, 233, 1, 10, 255, 255, 0, 0 };
const u8 lbl_1_rodata_17428[52] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 239, 1,
    13, 0, 252, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1745C[68] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 239, 1, 10, 1, 11, 0, 0, 0, 235, 1, 4, 1, 15, 0,
    254, 1, 3, 0, 0, 0, 238, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0, 0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1,
    0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_174A0[56] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 220, 0, 254, 0, 254, 1, 16, 1, 13, 0, 252, 0, 254,
    1, 20, 0, 0, 0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_174D8[56] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0,
    0, 0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_17510[64] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 221, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0,
    0, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17550[52] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 239, 1,
    13, 0, 252, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_17584[52] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 221, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0,
    0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_175B8[52] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 237, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0,
    235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_175EC[54] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0,
    0, 0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17624[60] = {
    0, 222, 1, 10, 1, 9, 0, 255, 1, 16, 0, 254, 1, 15, 0, 0, 0, 231, 1, 10, 1, 9, 1, 2, 0, 0, 0, 239, 1, 3, 1, 13,
    1, 10, 1, 18, 1, 14, 0, 0, 0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17660[40] = {
    0, 241, 1, 4, 1, 14, 1, 4, 1, 15, 0, 0, 0, 221, 1, 4, 1, 14, 1, 10, 1, 9, 0, 38, 1, 14, 0, 0, 1, 14, 1, 3, 1,
    10, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17688[40] = {
    0, 226, 1, 10, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 227, 1, 10, 1, 14, 1, 11, 1, 4, 1, 15, 0,
    252, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_176B0[48] = {
    0, 238, 1, 15, 1, 10, 1, 11, 0, 0, 0, 253, 1, 20, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252, 1,
    6, 1, 3, 1, 10, 1, 16, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_176E0[56] = {
    0, 223, 1, 13, 1, 10, 1, 11, 0, 0, 0, 253, 1, 20, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 10, 1, 15, 0, 255, 1,
    10, 1, 2, 0, 0, 1, 14, 1, 3, 1, 10, 1, 11, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_17718[56] = {
    0, 227, 1, 0, 0, 252, 0, 255, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1,
    13, 1, 0, 1, 14, 1, 15, 0, 252, 1, 16, 1, 13, 0, 252, 1, 9, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17750[32] = {
    0, 227, 1, 4, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_17770[40] = {
    0, 222, 1, 3, 1, 0, 0, 254, 1, 6, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 0, 252, 1, 6,
    1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17798[44] = {
    0, 241, 1, 4, 1, 14, 1, 4, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 10, 1, 16, 1, 9, 1, 15, 0, 252, 1, 4,
    1, 9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_177C4[44] = {
    0, 226, 1, 10, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 0, 0, 231, 1, 10, 1, 10, 1, 6, 1, 10, 1, 16, 1, 15, 0, 0, 0,
    252, 1, 13, 1, 0, 0, 252, 0, 4, 255, 255
};
const u8 lbl_1_rodata_177F0[40] = {
    0, 238, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 0, 0, 1, 4, 1, 9, 1, 15, 1, 10, 0, 0, 1, 15, 1, 10, 1, 18, 1, 9, 0, 4,
    255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_17818[40] = {
    0, 222, 1, 3, 1, 0, 0, 254, 1, 6, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0, 1, 17, 1, 4, 0, 254, 1, 4, 1, 9, 0, 252, 1,
    2, 1, 0, 0, 4, 255, 255
};

/* Creates the drawings of the main screen. */
extern "C" void SuccessMain_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(void *, s32) = 0;
    };
    typedef struct { u8 a[0xA0]; void *a0[15]; void *dc[15]; u8 b[0x20]; void *x138[2]; } S;
    s32 i;
    void *g;
    S *p = (S *)arg0;
    s32 j;
    s32 k;
    g = (void *)SuccessStage_GetCommandLayer(*(void **)((u8 *)p + 0x5C));
    *(void **)((u8 *)p + 0x128) = (void *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)((u8 *)p + 0x128), 0xEF5, 0x4002DE14);
    *(void **)((u8 *)p + 0x12C) = (void *)Picture_AddFromImage(g, (void *)SurfBuilder_Build(*(void **)((u8 *)p + 0x128), 1), 0);
    (*(V **)((u8 *)p + 0x12C))->v10(0);
    *(s16 *)((u8 *)p + 0x322) = 0;
    *(void **)((u8 *)p + 0x130) = (void *)SurfBuilder_Create(0x40);
    fn_1_1F044C(*(void **)((u8 *)p + 0x130), 0x1049, (u8 *)lbl_1_data_46660);
    *(void **)((u8 *)p + 0x134) = (void *)Picture_AddFromImage(g, (void *)SurfBuilder_Build(*(void **)((u8 *)p + 0x130), 1), 0);
    for (i = 0; i < 2; i++) {
        p->x138[i] = (void *)Picture_AddEmpty(g);
    }
    *(s16 *)((u8 *)p + 0x324) = 0;
    ((s32 (*)(s32))SuccessMain_HideFigure)((s32)(p));
    *(void **)((u8 *)p + 0x148) = (void *)Picture_AddEmpty(g);
    *(void **)((u8 *)p + 0x144) = (void *)Picture_AddEmpty(g);
    *(s16 *)((u8 *)p + 0x326) = 0;
    ((u8 *)p)[0x310] = 0;
    *(f32 *)((u8 *)p + 0x314) = 0.0f;
    *(void **)((u8 *)p + 0x14C) = (void *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)((u8 *)p + 0x14C), 0xEF5, 0x4003F4A4);
    *(void **)((u8 *)p + 0x150) = (void *)Picture_AddFromImage(g, (void *)SurfBuilder_Build(*(void **)((u8 *)p + 0x14C), 1), 0);
    (*(V **)((u8 *)p + 0x150))->v10(0);
    *(void **)((u8 *)p + 0x154) = (void *)SuccessWindow_CreateText(g, 0x16, 0x16, 0);
    Pane_SetRoot(*(void **)((u8 *)p + 0x154), 1);
    for (j = 0; j < 15; j++) {
        p->a0[j] = (void *)Picture_AddEmpty(g);
    }
    ((V *)p)->v20(g, *(s8 *)((u8 *)p + 0x301));
    SuccessMain_HideCursor(p);
    for (k = 0; k < 15; k++) {
        p->dc[k] = (void *)Picture_AddEmpty(g);
    }
    ((s32 (*)(s32))SuccessMain_InitIcons)((s32)(p));
    SuccessMain_BuildMiniMap((Obj1C5FEC *)p);
    ((s32 (*)(s32))SuccessMain_BuildCommandGauge)((s32)(p));
    ((s32 (*)(s32))SuccessMain_BuildInjuryPanel)((s32)(p));
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Fades and moves the parts of the main screen every frame. */
s32 SuccessMain_UpdateParts(void * p_) {
    void SuccessMain_UpdateInjuryPanel(u8 *arg0);
    void SuccessMain_DarkenForSubmenu(u8 *arg0);
    u8 * p = (u8 *)p_;
    typedef struct { u8 a : 1; u8 b : 7; } F;
    s32 r;
    if (((F *)(p + 0x31B))->a) {
        if ((s8)p[0x31C] <= 0) {
            p[0x31C] = 2;
        }
        if ((s32)p[0x300] == 1 && (s32)(p + (s8)p[0x301] * 12)[0x198] != 1) {
            if ((s8)p[0x31D] <= 0) {
                p[0x31D] = 2;
            }
        } else if ((s8)p[0x31D] >= 1) {
            *(s8 *)(p + 0x31D) = -1;
        }
    } else {
        if ((s8)p[0x31C] >= 1) {
            *(s8 *)(p + 0x31C) = -1;
        }
        if ((s8)p[0x31D] >= 1) {
            *(s8 *)(p + 0x31D) = -1;
        }
    }
    if ((s8)p[0x31C] == -1) {
        *(s16 *)(p + 0x31E) -= 0x20;
        if (*(s16 *)(p + 0x31E) <= 0) {
            *(s16 *)(p + 0x31E) = 0;
            p[0x31C] = 0;
        }
    } else if ((s8)p[0x31C] == 2) {
        *(s16 *)(p + 0x31E) += 0x20;
        if (*(s16 *)(p + 0x31E) >= 0xFF) {
            *(s16 *)(p + 0x31E) = 0xFF;
            p[0x31C] = 1;
        }
    }
    if ((s8)p[0x31D] == -1) {
        *(s16 *)(p + 0x320) -= 0x20;
        if (*(s16 *)(p + 0x320) <= 0) {
            *(s16 *)(p + 0x320) = 0;
            p[0x31D] = 0;
        }
    } else if ((s8)p[0x31D] == 2) {
        *(s16 *)(p + 0x320) += 0x20;
        if (*(s16 *)(p + 0x320) >= 0xFF) {
            *(s16 *)(p + 0x320) = 0xFF;
            p[0x31D] = 1;
        }
    }
    r = SuccessMain_UpdateIcons(p);
    SuccessMain_DarkenForSubmenu(p);
    SuccessMain_UpdateFigure(p);
    SuccessMain_UpdateWaitingSign(p);
    SuccessMain_UpdateNameBanner(p);
    SuccessMain_UpdateCommandGauge(p);
    SuccessMain_UpdateMiniMap(p);
    SuccessMain_UpdateInjuryPanel(p);
    return r;
}

#pragma cplusplus on
/* Darkens what is behind the second menu. */
extern "C" void SuccessMain_DarkenForSubmenu(u8 *arg0) {
    s32 show = 0;
    if ((s8)arg0[0x31D] != 0 && SuccessWipe_GetStep(*(s8 **)(arg0 + 0x5C)) != -1) {
        s16 a = *(s16 *)(arg0 + 0x320);
        if (*(s16 *)(arg0 + 0x322) != a) {
            *(s16 *)(arg0 + 0x322) = a;
            Node_SetAlpha(*(void **)(arg0 + 0x12C), (f32)a / 255.0f);
        }
        if (*(s16 *)(arg0 + 0x322) != 0) {
            show = 1;
        }
    }
    (*(V1B2C8C **)(arg0 + 0x12C))->vf10(show);
}

extern u8 Player_GetSkinColor(void *arg0);
extern "C" void SuccessMain_SetFigurePicture(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 lbl_1_data_463C8[];
#pragma opt_propagation off
/* Moves the little figure of the player; when he is tired he moves another way. */
extern "C" void SuccessMain_UpdateFigure(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x5C]; void *g; u8 b[0xD4]; V *x134; V *x138[2]; u8 c[0x1DB]; u8 f0 : 1; u8 out : 1; u8 on : 1; u8 cl : 1; u8 f3 : 4; u8 c2; s8 mode; u8 d[2]; s16 goal; u8 e[2]; s16 al; u8 f[2]; s8 tm, st; } S;
    typedef struct { s8 a, b, c; } R;
    u8 *T = (u8 *)lbl_1_data_463C8;
    R *t;
    s32 k;
    s32 i;
    s32 id;
    s32 q;
    s8 w;
    S *p = (S *)arg0;
    if (p->mode == 0 && !p->on) {
        ((s32 (*)(s32))SuccessMain_HideFigure)((s32)(p));
        return;
    }
    if (p->on && ((s32 (*)(s32))SuccessWipe_GetStep)((s32)(p->g)) == -1) {
        ((s32 (*)(s32))SuccessMain_HideFigure)((s32)(p));
        return;
    }
    if (!p->on) {
        p->tm = 0;
        p->st = -1;
        p->on = 1;
        p->cl = 0;
        p->x134->v10(1);
    }
    if (p->out && !p->cl) {
        p->cl = 1;
        p->tm = 0;
        p->st = -1;
        p->al = 0xFF;
    }
    if (!p->cl && p->al != p->goal) {
        p->al = p->goal;
        Picture_SetAlpha(p->x134, p->goal / 2);
        for (i = 0; i < 2; i++) {
            Picture_SetAlpha(p->x138[i], p->al);
        }
        if (p->al == 0) {
            p->on = 0;
            return;
        }
    }
    k = Success_GetTeamFaceSet(*(void **)(gMatch + 0x1A0AC)) == 0x36;
    p->tm--;
    if (p->tm <= 0) {
        p->st++;
        if (!p->cl) {
            if (*(s16 *)(lbl_1_bss_BA58 + 0xE8) < 30) {
                p->st %= 13;
                t = (R *)(T + 0x6C4);
                p->tm = t[p->st].b;
                id = t[p->st].a;
            } else {
                p->st %= 4;
                t = (R *)(T + 0x6B8);
                p->tm = t[p->st].b;
                if (p->st == 0) {
                    p->tm = p->tm + Rand_Range(60);
                }
                w = p->st;
                q = w;
                t = (R *)(T + 0x6B8);
                id = t[q].a;
            }
            ((s32 (*)(s32, s32, s32, s32))SuccessMain_SetFigurePicture)((s32)(p), (s32)(k), (s32)(0), (s32)(id));
        } else {
            if (p->st >= 5) {
                ((s32 (*)(s32))SuccessMain_HideFigure)((s32)(p));
                return;
            }
            T += 0x6EC;
            p->tm = ((R *)T)[p->st].c;
            id = (s8)T[p->st * 3];
            ((s32 (*)(s32, s32, s32, s32))SuccessMain_SetFigurePicture)((s32)(p), (s32)(k), (s32)(0), (s32)(id));
            id = ((R *)T)[p->st].b;
            if (id != 0) {
                ((s32 (*)(s32, s32, s32, s32))SuccessMain_SetFigurePicture)((s32)(p), (s32)(k), (s32)(1), (s32)(id));
            } else {
                p->x138[1]->v10(0);
            }
        }
    }
}
#pragma opt_propagation reset

/* Changes the picture of the little figure, with the player's skin colour. */
extern "C" void SuccessMain_SetFigurePicture(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = *(void **)(arg0 + arg2 * 4 + 0x138);
    u8 v;
    Picture_Load(p, 0x1049, arg1 != 0 ? lbl_1_data_46760[arg3] : lbl_1_data_46690[arg3]);
    switch (Player_GetSkinColor(lbl_1_bss_BA58)) {
    default:
        v = 0;
        break;
    case 1:
        v = 1;
        break;
    case 2:
        v = 2;
        break;
    case 3:
        v = 5;
        break;
    case 4:
        v = 3;
        break;
    case 5:
        v = 4;
        break;
    }
    if (arg2 == 0) {
        Picture_SetPaletteOffset(p, v);
    }
    Picture_SetAlpha(p, *(s16 *)(arg0 + 0x324));
    ((V1B2C8C *)p)->vf10(1);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Hides the little figure of the player. */
extern "C" void SuccessMain_HideFigure(u8 *arg0) {
    int i;
    u8 *p = arg0;
    ((struct Flags31B_20 *)(arg0 + 0x31B))->f = 0;
    (*(V1B2C8C **)(arg0 + 0x134))->vf10(0);
    for (i = 0; i < 2; i++) {
        (*(V1B2C8C **)(p + 0x138))->vf10(0);
        p += 4;
    }
}

#pragma cplusplus on
extern "C" void SuccessMain_AddWaitingPicture(u8 *arg0, s32 arg1, s32 arg2);
extern "C" s32 SuccessMain_GetWaitingPicture(s32 arg0, u32 arg1);
extern "C" s32 SuccessMain_GetMarkedPlace(u8 *arg0);
/* Shows the head of who is waiting at the marked place, if something will happen there. */
extern "C" void SuccessMain_UpdateWaitingSign(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x140]; V *spr; V *w; V *w2; u8 b[0x1CF]; u8 f0 : 4; u8 on : 1; u8 f5 : 3; u8 c; s8 mode; u8 d[2]; s16 al; u8 e[4]; s16 cur; } S;
    s32 ok;
    S *p = (S *)arg0;
    s32 upd;
    s32 id;
    if (p->mode == 0) {
        p->on = 0;
        p->w->v10(0);
    } else {
        ok = 1;
        upd = 0;
        if (p->on == 0) {
            u8 c;
            id = ((s32 (*)(s32))SuccessMain_GetMarkedPlace)((s32)(p));
            c = lbl_1_bss_BA58[id + 0x112];
            if (c == 0) {
                ok = 0;
            }
            if (c != 0) {
                id = ((s32 (*)(s32, s32))SuccessMain_GetWaitingPicture)((s32)(p), (s32)(c));
            }
            if (ok != 0) {
                s32 k;
                p->on = 1;
                if (p->spr != 0) {
                    V *o = p->spr;
                    if (o != 0) {
                        o->v08(1);
                    }
                    p->spr = 0;
                }
                p->spr = (V *)SurfBuilder_Create(0x40);
                k = Success_GetTeamFaceSet(*(void **)(gMatch + 0x1A0AC)) == 0x36;
                Picture_Load(p->w2, 0x1049, ((s32 *)lbl_1_data_46690)[27]);
                Pane_SetPosXY(p->w2, 160.0f, 192.0f);
                p->w2->v10(1);
                ((s32 (*)(s32, s32, s32))SuccessMain_AddWaitingPicture)((s32)(p), (s32)(k), (s32)(0x1C));
                ((s32 (*)(s32, s32, s32))SuccessMain_AddWaitingPicture)((s32)(p), (s32)(k), (s32)(id));
                Picture_SetData(p->w, (void *)SurfBuilder_Build(p->spr, 1));
                p->w->v10(1);
                upd = 1;
            }
        }
        if (p->mode == -1) {
            upd = 1;
            p->cur = p->al;
        } else if (ok == 0) {
            if (p->cur > 0) {
                p->cur -= 0x40;
                if (p->cur < 0) {
                    p->cur = 0;
                }
                upd = 1;
            } else {
                p->w->v10(0);
                p->w2->v10(0);
            }
        } else if (p->cur < 0xFF) {
            if (p->mode == 2) {
                p->cur += 0x20;
            } else {
                p->cur += 0x40;
            }
            if (p->cur >= 0xFF) {
                p->cur = 0xFF;
            }
            upd = 1;
        }
        if (upd != 0) {
            Picture_SetAlpha(p->w, p->cur);
            Picture_SetAlpha(p->w2, p->cur / 2);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
/* Adds a picture to the sign of who is waiting. */
void SuccessMain_AddWaitingPicture(u8 *arg0, s32 arg1, s32 arg2) {
    SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0x140), 0x1049,
                arg1 != 0 ? lbl_1_data_46760[arg2] : lbl_1_data_46690[arg2],
                0xA0, 0xC0);
}

/* Gives the head picture for the one who is waiting. */
s32 SuccessMain_GetWaitingPicture(s32 arg0, u32 arg1) {
    switch (arg1) {
    case 19: return 0x20;
    case 21: return 0x21;
    case 17: return 0x22;
    case 6:
    case 56: return 0x23;
    case 57: return 0x24;
    case 27: return 0x25;
    case 11: return 0x26;
    case 12: return 0x27;
    case 13: return 0x28;
    case 50: return 0x29;
    case 52: return 0x2A;
    case 48: return 0x2B;
    case 49: return 0x2C;
    case 38:
    case 39: return 0x2D;
    case 7:
    case 10: return 0x2E;
    case 8:
    case 9: return 0x2F;
    case 2:
    case 55: return 0x30;
    case 26: return 0x31;
    case 53: return 0x32;
    case 18: return 0x33;
    }
    return 0x1F;
}

#pragma inline_depth(0)
/* Writes what the marked command does. */
void SuccessMain_ShowCommandName(u8 *arg0) {
    s32 idx = SuccessMain_GetMarkedCommand(arg0) - 1;
    SuccessWindow_ShowText(*(void **)(arg0 + 0x154), gSuccessCommandTable[idx].unkC, 0x2E, 0x5C);
    (*(struct fn_1_1C50C8_child **)(arg0 + 0x154))->vf10(1);
}

#pragma cplusplus on
/* Opens and closes the strip with the name of the command. */
extern "C" void SuccessMain_UpdateNameBanner(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x150]; V *x150, *x154; u8 b[0x1AE]; s8 x306, x307; u8 c[8]; s8 x310; u8 d[3]; f32 x314; u8 e[3]; u8 x31B_7 : 1, x31B : 7; } S;
    S *p = (S *)arg0;
    s32 on;
    s32 chg;
    if (!p->x31B_7 || (p->x306 | p->x307) != 0) {
        if (p->x310 >= 1) {
            p->x310 = -1;
        }
    } else if (p->x310 <= 0) {
        p->x310 = 2;
    }
    chg = 0;
    if (p->x310 == -1) {
        p->x314 -= 0.25f;
        if (p->x314 <= 0.0f) {
            p->x314 = 0.0f;
            ((void (*)(void *, f32))Pane_SetX)(p->x150, 0.0f);
            p->x310 = 0;
        } else {
            p->x154->v10(0);
            chg = 1;
        }
    } else if (p->x310 == 2) {
        p->x314 += 0.25f;
        if (p->x314 >= 1.0f) {
            p->x314 = 1.0f;
            p->x310 = 1;
            SuccessMain_ShowCommandName((u8 *)p);
        }
        chg = 1;
    }
    if (chg != 0) {
        Pane_SetScaleXY(p->x150, p->x314, 0.95f);
        Pane_SetPosXY(p->x150, 20.0f * (1.0f - p->x314), 3.0f);
    }
    on = p->x310 != 0;
    p->x150->v10(on);
    if (on == 0) {
        p->x154->v10(0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Makes the cursor of the commands blink, or hides it when nothing can be chosen. */
extern "C" void SuccessMain_BlinkCursor(u8 *arg0) {
    int i;
    u8 *p = arg0;
    if (*(s8 *)(arg0 + 0x340) != 0 ||
        !((struct Flags31B_80 *)(arg0 + 0x31B))->f ||
        arg0[0x305] != 0 ||
        (*(s8 *)(arg0 + 0x306) | *(s8 *)(arg0 + 0x307)) != 0) {
        arg0[0x41] = 9;
        (*(V1B2C8C **)(arg0 + 0x3C))->vf10(0);
        for (i = 0; i < 15; i++) {
            (*(V1B2C8C **)(p + 0xDC))->vf10(0);
            p += 4;
        }
    } else {
        arg0[0x41] = arg0[0x41] + 1;
        if ((s8)arg0[0x41] >= 9) {
            arg0[0x41] = 0;
            arg0[0x42] ^= 1;
            ((V1BF694 *)arg0)->vf24();
        }
    }
}

extern s32 lbl_1_data_463C8[];
#pragma cplusplus on

/* Draws the cursor on the marked command. */
extern "C" void SuccessMain_DrawCursor(u8 *arg0) {
    Del1C4F54 *obj = *(Del1C4F54 **)(arg0 + 0x38);
    s32 idx;
    s32 sel;
    u8 *p;
    s32 i;
    if (obj != 0) {
        delete obj;
        *(void **)(arg0 + 0x38) = 0;
    }
    *(void **)(arg0 + 0x38) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x38), 0x103D, lbl_1_data_463C8[(s8)arg0[0x42]]);
    Picture_SetData(*(void **)(arg0 + 0x3C), SurfBuilder_Build(*(void **)(arg0 + 0x38), 1));
    sel = (s8)arg0[0x40];
    if (*(s8 *)(arg0 + 0x300) == 1) {
        sel += 1;
    }
    Pane_SetPosXY(*(void **)(arg0 + 0x3C), (f32)(sel * 0x3C + 0x12), 21.0f);
    (*(fn_1_1C50C8_child **)(arg0 + 0x3C))->vf10(1);
    if (*(s32 *)(arg0 + 0xDC) != 0) {
        idx = SuccessMain_GetMarkedCommand(arg0);
        p = arg0;
        for (i = 0; i < 15; i++) {
            (*(fn_1_1C50C8_child **)(p + 0xDC))->vf10(arg0[i + 0x118] == idx);
            p += 4;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(smart)
/* Hides the cursor of the commands. */
void SuccessMain_HideCursor(void *arg0) {
    struct fn_1_1C50C8_child *c = ((struct fn_1_1C50C8_cls *)arg0)->child;
    if (c != 0) {
        c->vf10(0);
    }
}


/* Leaves the fifteen icons of the menu without a command. */
void SuccessMain_InitIcons(u8 *arg0) {
    fn_1_1C50EC_ent *e = (fn_1_1C50EC_ent *)(arg0 + 0x24C);
    s32 i;
    for (i = 0; i < 15; i++) {
        e[i].a = 0;
        e[i].b = 0;
        e[i].c = 0;
    }
}

#pragma cplusplus on
extern "C" void SuccessMain_DrawIcon(void *arg0, s32 kind, s32 slot, s32 idx);
extern "C" s32 SuccessMain_TakeNextIcon(void *arg0, s32 arg1, s32 arg2);
/* Moves the icons of the commands and tells if they are still moving. */
extern "C" s32 SuccessMain_UpdateIcons(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xA0]; V *w[15]; u8 b[0x224]; s8 mode; s8 k1; s8 k2; s8 n1; s8 n2; u8 state; s8 f306; s8 f307; s16 pos; } S;
    S *p = (S *)arg0;
    s32 slot;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    p->f307 = 0;
    p->f306 = 0;
    p->pos = 0;
    for (i = 0, slot = 14; i < p->n1; i++) {
        ((s32 (*)(s32, s32, s32, s32))SuccessMain_DrawIcon)((s32)(p), (s32)(0), (s32)(slot--), (s32)(SuccessMain_TakeNextIcon(p, p->n1, p->k1)));
    }
    if ((s32)((u8 *)p)[0x300] == 1 && p->f306 == 0) {
        for (j = 1, k = 13; j < p->n1; k--, j++) {
            p->w[k]->v10(0);
        }
    }
    p->pos = 0;
    for (m = 0; m < p->n2; m++) {
        ((s32 (*)(s32, s32, s32, s32))SuccessMain_DrawIcon)((s32)(p), (s32)(1), (s32)(slot--), (s32)(SuccessMain_TakeNextIcon(p, p->n2, p->k2)));
    }
    for (; slot >= 0; slot--) {
        p->w[slot]->v10(0);
    }
    if ((p->f306 | p->f307) != 0) {
        if (p->state == 3 && p->f306 == 0) {
            p->state = 4;
        } else if (p->state == 5 && p->f307 == 0) {
            p->state = 2;
        }
        return 1;
    }
    if (p->state == 6) {
        p->n1 = 0;
        p->n2 = 0;
    } else {
        p->state = 0;
        if (p->mode == 0) {
            p->n2 = 0;
        }
    }
    return 0;
}
#pragma cplusplus reset

/* Chooses the next icon to draw, the marked one first. */
s32 SuccessMain_TakeNextIcon(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < arg1; i++) {
        if (!(*(u16 *)((u8 *)arg0 + 0x308) & (1 << i)) && i == arg2) {
            *(u16 *)((u8 *)arg0 + 0x308) = *(u16 *)((u8 *)arg0 + 0x308) | (1 << i);
            return i;
        }
    }
    for (i = 0; i < arg1; i++) {
        if (!(*(u16 *)((u8 *)arg0 + 0x308) & (1 << i))) {
            *(u16 *)((u8 *)arg0 + 0x308) = *(u16 *)((u8 *)arg0 + 0x308) | (1 << i);
            return i;
        }
    }
    return -1;
}
#pragma cplusplus on
extern "C" s32 SurfBuilder_AddFromFile(...);
extern "C" s32 SuccessMain_MoveIcon(u8 *arg0, s32 arg1, s16 *arg2);
/* Draws the icon of a command at its place. */
extern "C" void SuccessMain_DrawIcon(void *arg0, s32 kind, s32 slot, s32 idx) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { s8 id; s16 x, y; u8 r[6]; } E;
    typedef struct { u32 a, b, c, d, e; } D;
    typedef struct { u8 a[0x64]; V *x64[15]; V *xA0[15]; V *xDC[15]; u8 x118[0x80]; E x198[8]; E x1F8[7]; E cur[15]; u8 b[6]; u8 x306, x307; } S;
    E *c = &((S *)arg0)->cur[slot];
    E *e;
    S *p = (S *)arg0;
    s32 i;
    if (kind == 0) {
        e = &p->x198[idx];
    } else {
        e = &p->x1F8[idx];
    }
    if ((u32)((s32 (*)(s32, s32, s32))SuccessMain_MoveIcon)((s32)(p), (s32)(kind), (s32)(e)) == 1) {
        if (kind == 0) {
            p->x306++;
        } else {
            p->x307++;
        }
    }
    if (c->id != e->id) {
        D *d;
        c->id = e->id;
        d = &((D *)gSuccessCommandTable)[c->id - 1];
        if (p->x64[slot] != 0) {
            V *o = p->x64[slot];
            if (o != 0) {
                o->v08(1);
            }
            p->x64[slot] = 0;
        }
        p->x64[slot] = (V *)SurfBuilder_Create(0x40);
        ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x64[slot]), (s32)(0x103D), (s32)(d->a));
        ((s32 (*)(s32, s32, s32))SurfBuilder_AddFromFile)((s32)((s32)p->x64[slot]), (s32)(0x103D), (s32)(d->b));
        ((s32 (*)(s32, s32, s32, s32, s32))SurfBuilder_AddFromFileAt)((s32)((s32)p->x64[slot]), (s32)(0x103D), (s32)(d->c), (s32)(-1), (s32)(-2));
        ((s32 (*)(s32, s32))Picture_SetData)((s32)((s32)p->xA0[slot]), (s32)(((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x64[slot]), (s32)(1))));
        Picture_Load(p->xDC[slot], 0x103D, d->c);
        p->xDC[slot]->v10(0);
        for (i = 0; i < 15; i++) {
            if (c->id == p->x118[i]) {
                p->x118[i] = 0;
            }
        }
        p->x118[slot] = c->id;
        c->y = -1;
    }
    if (c->x != e->x || c->y != e->y) {
        c->x = e->x;
        c->y = e->y;
        Pane_SetPosXY(p->xA0[slot], (f32)c->x, (f32)c->y);
        Pane_SetPosXY(p->xDC[slot], (f32)(c->x - 5), (f32)(c->y + 28));
    }
    p->xA0[slot]->v10(1);
}
#pragma cplusplus reset


/* Starts sliding the icons of both menus to their new places. */
void SuccessMain_SlideIcons(u8 *arg0, s32 arg1) {
    s32 i;
    arg0[0x305] = arg1;
    for (i = 0; i < *(s8 *)(arg0 + 0x303); i++) {
        SuccessMain_SetIconGoal(arg0, 0, i);
    }
    for (i = 0; i < *(s8 *)(arg0 + 0x304); i++) {
        SuccessMain_SetIconGoal(arg0, 1, i);
    }
}

/* Sets where an icon has to go and how fast. */
void SuccessMain_SetIconGoal(u8 *arg0, s32 arg1, s32 arg2) {
    s16 *entry;
    s16 current;
    s16 target;
    s32 step;

    if (arg1 == 0) {
        entry = (s16 *)(arg0 + arg2 * 12 + 0x198);
    } else {
        entry = (s16 *)(arg0 + arg2 * 12 + 0x1F8);
    }

    if (arg0[0x305] == 6) {
        entry[3] = -60;
    } else if (arg0[0x305] != 3) {
        if (arg1 == 0) {
            entry[3] = arg2 * 60 + 18;
        } else {
            entry[3] = 18;
        }
    } else {
        if (arg1 == 0) {
            entry[3] = 18;
        } else {
            entry[3] = arg2 * 60 + 78;
        }
    }

    target = entry[3];
    current = entry[1];
    if (current != target) {
        step = target - current;
        if (step < 0) {
            step = -step;
        }
        step /= 10;
        if (step <= 0) {
            step = 1;
        }
        entry[4] = step;
    }
    entry[5] = 0;
}

/* Moves an icon towards its place. */
s32 SuccessMain_MoveIcon(u8 *arg0, s32 arg1, s16 *arg2) {
    s32 ret;
    s16 target;
    s16 cur;
    if (arg1 == 0 && arg0[0x305] == 5) {
        return 1;
    }
    if (arg1 == 1 && arg0[0x305] == 3) {
        return 1;
    }
    if (arg2[5] > 0) {
        arg2[5] = arg2[5] - 1;
        return 1;
    }
    target = arg2[3];
    ret = 0;
    cur = arg2[1];
    if (cur < target) {
        arg2[1] = cur + arg2[4];
        if (arg2[1] > target) {
            arg2[1] = target;
        }
        ret = 1;
    } else if (cur > target) {
        arg2[1] = cur - arg2[4];
        if (arg2[1] < target) {
            arg2[1] = target;
        }
        ret = 1;
    }
    return ret;
}

#pragma cplusplus on
/* Creates the gauge with the commands left this week. */
extern "C" void SuccessMain_BuildCommandGauge(u8 *arg0) {
    s32 i;
    s16 *position;
    void *tmp = (void *)SuccessStage_GetCommandLayer(*(void **)(arg0 + 0x5C));
    for (i = 0; i < 3; i++) {
        *(void **)(arg0 + i * 4 + 0x15C) = Picture_AddEmpty(tmp);
        Pane_SetRoot(*(void **)(arg0 + i * 4 + 0x15C), 1);
    }
    position = Layout_GetPlace(0x103D, 0x4000EA30);
    Picture_SetClipSides(*(void **)(arg0 + 0x160), position[0] + 2, -1, -1, -1);
    *(u16 *)(arg0 + 0x32A) = 0;
    SuccessMain_RefreshCommandGauge(arg0, 0);
    for (i = 0; i < 3; i++) {
        ((V1B2C8C *)*(void **)(arg0 + i * 4 + 0x15C))->vf10(0);
    }
}

#pragma cplusplus on
extern "C" void SuccessMain_PlaceCommandGauge(u8 *arg0);
extern "C" void SuccessMain_AddGaugePicture(u8 *arg0, s32 arg1);
extern "C" void SuccessMain_SetGaugePicture(u8 *arg0, s32 arg1, s32 arg2);
/* Sets the gauge to the commands left this week, with a sound when it changes. */
extern "C" void SuccessMain_RefreshCommandGauge(void *arg0, s32 mode) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x158]; V *text; u8 b[8]; V *win; u8 c[0x1C4]; s16 now; s16 shown; u8 d[3]; } S;
    s32 k;
    s32 i;
    s32 hp;
    ((u8 *)arg0)[0x331] = 0;
    ((u8 *)arg0)[0x332] = 0;
    ((s32 (*)(s32, s32, s32))SuccessMain_SetGaugePicture)((s32)(arg0), (s32)(0), (s32)(0));
    ((S *)arg0)->now = (s8)lbl_1_bss_BA58[0x2C4B] * 6;
    if (((S *)arg0)->now != 0) {
        ((S *)arg0)->now += 2;
    }
    if (((S *)arg0)->text != 0) {
        V *o = ((S *)arg0)->text;
        if (o != 0) {
            o->v08(1);
        }
        ((S *)arg0)->text = 0;
    }
    ((S *)arg0)->text = (V *)SurfBuilder_Create(0x40);
    for (i = 0; i < 6; i++) {
        ((s32 (*)(s32, s32))SuccessMain_AddGaugePicture)((s32)(arg0), (s32)(i + 6));
    }
    hp = (s8)lbl_1_bss_BA58[0x2C4B];
    if (hp < 20) {
        k = 0;
    } else {
        k = hp < 30 ? 1 : 2;
    }
    for (i = 0; i < 2; i++) {
        ((s32 (*)(s32, s32))SuccessMain_AddGaugePicture)((s32)(arg0), (s32)(k * 2 + 12 + i));
    }
    Picture_SetData(((S *)arg0)->win, SurfBuilder_Build(((S *)arg0)->text, 1));
    ((S *)arg0)->win->v10(1);
    ((s32 (*)(s32))SuccessMain_PlaceCommandGauge)((s32)(arg0));
    if (mode == 0) {
        ((u8 *)arg0)[0x330] = 0;
        ((S *)arg0)->shown = ((S *)arg0)->now;
        ((s32 (*)(s32, s32, s32))SuccessMain_SetGaugePicture)((s32)(arg0), (s32)(1), (s32)(2));
    } else if (((S *)arg0)->shown < ((S *)arg0)->now) {
        Sound_Post(0x23C6);
    } else if (((S *)arg0)->shown > ((S *)arg0)->now) {
        Sound_Post(0x23C7);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Changes one of the pictures of the gauge of weekly commands. */
extern "C" void SuccessMain_SetGaugePicture(u8 *arg0, s32 arg1, s32 arg2) {
    V1B2C8C *p = *(V1B2C8C **)(arg0 + arg1 * 4 + 0x15C);
    Picture_Load(p, 0x103D, lbl_1_data_46830[arg2]);
    p->vf10(1);
}
#pragma cplusplus reset

/* Adds a picture to the bar of the gauge of weekly commands. */
void SuccessMain_AddGaugePicture(u8 *arg0, s32 arg1) {
    s16 x = 0;
    s16 y = 0;
    if (arg1 >= 12) {
        x = 20;
        y = 2;
    }
    SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0x158), 0x103D, lbl_1_data_46830[arg1], x, y);
}

#pragma cplusplus on
/* Puts the gauge of weekly commands at its place with the bar at its length. */
extern "C" void SuccessMain_PlaceCommandGauge(u8 *arg0) {
    s16 *position = Layout_GetPlace(0x103D, 0x4000EA30);
    s32 i;
    for (i = 0; i < 3; i++) {
        s32 x = position[0];
        s32 y = position[1] - 3;
        if (i == 1) {
            y += 4;
            x = x + *(s16 *)(arg0 + 0x32E) - 0xB2;
        } else if (i == 0) {
            if (*(s8 *)(arg0 + 0x332) != 0) {
                x -= 6;
                y -= 3;
            }
        }
        Pane_SetPosXY(*(void **)(arg0 + i * 4 + 0x15C), (f32)x, (f32)y);
        ((V1B2C8C *)*(void **)(arg0 + i * 4 + 0x15C))->vf10(1);
    }
}

#pragma cplusplus on
/* Moves the gauge of weekly commands little by little to its value and makes it blink when full. */
extern "C" void SuccessMain_UpdateCommandGauge(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x5C]; void *x5C; u8 b[0xFC]; V *w[3]; u8 c[0x1B4]; s8 on; u8 d; s16 fade; u8 e[0xA]; s16 cur; s16 goal; s16 val; s8 frame; s8 tick; s8 blink; } S;
    s32 moved;
    s32 upd;
    S *p = (S *)arg0;
    s32 i;
    s32 vis;
    s32 j;
    s32 b;
    moved = 0;
    if (p->val < p->goal) {
        p->val++;
        moved = 1;
    } else if (p->val > p->goal) {
        p->val--;
        moved = 1;
    }
    if (moved != 0) {
        if (p->val == p->goal) {
            p->frame = 0;
        } else if (p->val & 1) {
            p->frame = (p->frame + 1) & 3;
        } else {
            moved = 0;
        }
        if (moved != 0) {
            ((s32 (*)(s32, s32, s32))SuccessMain_SetGaugePicture)((s32)(p), (s32)(1), (s32)(p->frame + 2));
            Picture_SetAlpha(p->w[1], p->cur);
        }
    }
    upd = 0;
    if (p->val >= 0x78) {
        p->tick++;
        if (p->tick > 13) {
            p->tick = 0;
            upd = 1;
            p->blink ^= 1;
        }
    } else if (p->blink != 0) {
        p->blink = 0;
        upd = 1;
    }
    if (upd != 0) {
        ((s32 (*)(s32, s32, s32))SuccessMain_SetGaugePicture)((s32)(p), (s32)(0), (s32)(p->blink));
        Picture_SetAlpha(p->w[0], p->cur);
    }
    if (SuccessStage_GetFade(p->x5C) == 1) {
        for (i = 0; i < 3; i++) {
            p->w[i]->v10(0);
        }
    } else {
        vis = 0;
        if (p->on != 0) {
            if (p->cur != p->fade) {
                p->cur = p->fade;
                for (j = 0; j < 3; j++) {
                    Picture_SetAlpha(p->w[j], p->cur);
                }
            }
            if (p->cur != 0) {
                vis = 1;
            }
        }
        for (b = 0; b < 3; b++) {
            p->w[b]->v10(vis);
        }
        if (vis != 0 && (moved | upd) != 0) {
            ((s32 (*)(s32))SuccessMain_PlaceCommandGauge)((s32)(p));
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Changes one of the pictures of the small map. */
void SuccessMain_SetMiniMapPicture(u8 *arg0, s32 arg1, s32 arg2) {
    Picture_Load(*(void **)(arg0 + arg1 * 4 + 0x16C), 0x103D, lbl_1_data_46880[arg2]);
}

/* Adds a picture to the small map. */
void SuccessMain_AddMiniMapPicture(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0x168), 0x103D, lbl_1_data_46880[arg1], (s16)arg2, (s16)arg3);
}

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_propagation off
/* Shows the small map and makes the marked place blink. */
extern "C" void SuccessMain_UpdateMiniMap(void *arg0) {
    extern void SuccessMain_DrawMiniMap(u8 *);
    extern s16 *SuccessMain_GetMiniMapPos(void *, s32);
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x16C]; V *w[2]; u8 b[0x1A9]; s8 mode; u8 c[2]; s16 fade; u8 d[0x11]; s8 on; s8 tick; u8 frame; s16 shown; s8 kind; } S;
    S *p = (S *)arg0;
    s32 i;
    s32 vis;
    s16 *xy;
    s32 x;
    s32 y;
    if (p->mode == 0 && p->on == 0) {
        return;
    }
    vis = 0;
    if (p->mode == 0) {
        p->on = 0;
    } else {
        if (p->mode == 2 && p->on == 0) {
            p->on = 1;
            SuccessMain_DrawMiniMap((u8 *)p);
        }
        if (p->on != 0) {
            if (p->shown != p->fade) {
                p->shown = p->fade;
                for (i = 0; i < 2; i++) {
                    Picture_SetAlpha(p->w[i], p->shown);
                }
            }
            if (p->shown != 0) {
                vis = 1;
            }
        }
    }
    p->w[0]->v10(vis);
    if (vis == 0) {
        p->w[1]->v10(0);
        return;
    }
    p->tick++;
    if (p->tick >= 14) {
        p->tick = 0;
        p->frame ^= 1;
        if ((s8)p->frame == 0) {
            p->w[1]->v10(0);
        } else {
            SuccessMain_SetMiniMapPicture((u8 *)p, 1, (p->kind >= 12) ? 9 : 10);
            Picture_SetAlpha(p->w[1], p->shown);
            xy = SuccessMain_GetMiniMapPos(p, p->kind);
            x = xy[0] - 8;
            y = xy[1] - 0x3E;
            Pane_SetPosXY(p->w[1], (f32)x, (f32)y);
            p->w[1]->v10(1);
        }
    }
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset

extern s32 lbl_1_data_468B0[14];
extern s16 lbl_1_bss_9398[4];
/* Gives the place of a point on the small map. */
s16 *SuccessMain_GetMiniMapPos(void *unused, s32 index)
{
    s16 *position = Layout_GetPlace(0x103D, lbl_1_data_468B0[index]);

    lbl_1_bss_9398[0] = position[0];
    lbl_1_bss_9398[1] = position[1];

    switch (index) {
    case 4:
        lbl_1_bss_9398[0] -= 2;
        lbl_1_bss_9398[1] -= 6;
        break;
    case 7:
        lbl_1_bss_9398[0] -= 4;
        lbl_1_bss_9398[1] -= 12;
        break;
    case 8:
        lbl_1_bss_9398[1] -= 12;
        break;
    case 9:
        lbl_1_bss_9398[0] -= 10;
        lbl_1_bss_9398[1] -= 6;
        break;
    case 10:
        lbl_1_bss_9398[0] += 4;
        break;
    case 11:
        lbl_1_bss_9398[0] += 6;
        lbl_1_bss_9398[1] -= 18;
        break;
    }

    return lbl_1_bss_9398;
}

#pragma inline_depth(0)
/* Marks on the small map the place of the command under the cursor. */
void SuccessMain_MarkMiniMapPlace(u8 *arg0) {
    u8 val;
    switch (SuccessMain_GetMarkedPlace(arg0)) {
    default:
    case 0:
        val = 0;
        break;
    case 1:
    case 2:
    case 3:
        val = 12;
        break;
    case 4:
    case 5:
    case 6:
        val = 13;
        break;
    case 11:
    case 17:
        val = 7;
        break;
    case 9:
        val = 8;
        break;
    case 10:
        val = 9;
        break;
    case 12:
        val = 10;
        break;
    case 7:
        val = 11;
        break;
    case 13:
        val = 1;
        break;
    case 14:
        val = 2;
        break;
    case 15:
        val = 3;
        break;
    case 16:
        val = 4;
        break;
    case 8:
        val = 5;
        break;
    case 18:
        val = 6;
        break;
    }
    arg0[0x338] = val;
    arg0[0x334] = 100;
    arg0[0x335] = 0;
}

/* Tells whether a point of the small map can be visited this week. */
s32 SuccessMain_IsPlaceOffered(u8 *arg0, u32 arg1) {
    s32 target;
    s32 i;
    switch (arg1) {
    default:
        return 1;
    case 1:
        target = 0xD;
        break;
    case 2:
        target = 0xE;
        break;
    case 3:
        target = 0xF;
        break;
    case 4:
        target = 0x10;
        break;
    case 5:
        target = 8;
        break;
    case 6:
        target = 0x12;
        break;
    case 7:
        target = 0x11;
        break;
    case 8:
        target = 9;
        break;
    case 9:
        target = 0xA;
        break;
    case 10:
        target = 0xC;
        break;
    case 11:
        target = 7;
        break;
    case 12:
    case 13:
        return 1;
    }
    for (i = 0; i < (s8)arg0[0x304]; i++) {
        if (target == SuccessMain_GetCommandPlace(arg0, *(s8 *)(arg0 + i * 0xC + 0x1F8))) {
            return 1;
        }
    }
    return 0;
}

s32 SuccessMain_IsEventWaiting(void *arg0, s32 arg1);
/* Tells whether something will happen at a point of the small map. */
s32 SuccessMain_HasPlaceEvent(u8 *arg0, s32 arg1) {
    s32 result = 0;

    switch (arg1) {
    case 1:
        result = SuccessMain_IsEventWaiting(arg0, 0xD);
        break;
    case 2:
        result = SuccessMain_IsEventWaiting(arg0, 0xE);
        break;
    case 3:
        result = SuccessMain_IsEventWaiting(arg0, 0xF);
        break;
    case 4:
        result = SuccessMain_IsEventWaiting(arg0, 0x10);
        break;
    case 5:
        result = SuccessMain_IsEventWaiting(arg0, 8);
        break;
    case 6:
        result = SuccessMain_IsEventWaiting(arg0, 0x12);
        break;
    case 7:
        result = SuccessMain_IsEventWaiting(arg0, 0x11);
        break;
    case 8:
        result = SuccessMain_IsEventWaiting(arg0, 9);
        break;
    case 9:
        result = SuccessMain_IsEventWaiting(arg0, 0xA);
        break;
    case 10:
        result = SuccessMain_IsEventWaiting(arg0, 0xC);
        break;
    case 11:
        result = SuccessMain_IsEventWaiting(arg0, 7);
        break;
    case 12:
        if (lbl_1_bss_BA58[0x113] != 0) {
            result = 1;
        }
        if (lbl_1_bss_BA58[0x114] != 0) {
            result = 1;
        }
        if (lbl_1_bss_BA58[0x115] != 0) {
            result = 1;
        }
        break;
    case 13:
        if (lbl_1_bss_BA58[0x116] != 0) {
            result = 1;
        }
        if (lbl_1_bss_BA58[0x117] != 0) {
            result = 1;
        }
        if (lbl_1_bss_BA58[0x118] != 0) {
            result = 1;
        }
        break;
    }
    return result;
}

#pragma inline_depth(smart)
/* Tells whether something will happen at a place that can be visited. */
s32 SuccessMain_IsEventWaiting(void *arg0, s32 arg1) {
    if ((*(u32 *)((u8 *)arg0 + 0x30C) & (1 << arg1)) && lbl_1_bss_BA58[0x112 + arg1] != 0) {
        return 1;
    }
    return 0;
}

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
/* Creates the small map of the second menu. */
extern "C" void SuccessMain_BuildMiniMap(Obj1C5FEC *arg0) {
    void *tmp = (void *)SuccessStage_GetCommandLayer(arg0->unk5C);
    for (s32 i = 0; i < 2; i++) {
        arg0->unk16C[i] = (void *)Picture_AddEmpty(tmp);
    }
    for (s32 i = 0; i < 2; i++) {
        ((V1B2C8C *)arg0->unk16C[i])->vf10(1);
    }
    arg0->unk333 = 0;
    arg0->unk336 = 0;
    arg0->unk335 = 0;
    arg0->unk334 = 0;
    arg0->unk338 = 0;
}

#pragma cplusplus on
#pragma dont_inline on
/* Draws the small map with the places to go and marks where something will happen. */
extern "C" void SuccessMain_DrawMiniMap(u8 *arg0) {
    extern void *SurfBuilder_Create(s32);
    extern void *SurfBuilder_Build(void *, s32);
    extern void Picture_SetData(void *, void *);
    extern void Pane_SetPosXY(void *, f32, f32);
    extern s32 Success_GetTeamFaceSet(void *);
    extern void SuccessMain_AddMiniMapPicture(u8 *, s32, s32, s32);
    extern s32 SuccessMain_IsPlaceOffered(u8 *, u32);
    extern s32 SuccessMain_HasPlaceEvent(u8 *, s32);
    extern s16 *SuccessMain_GetMiniMapPos(void *, s32);
    extern const f32 lbl_1_rodata_17840;
    extern u8 *gMatch;
    VObjDel44E4D4 *obj = *(VObjDel44E4D4 **)(arg0 + 0x168);
    s32 idx;
    s32 kind;
    s32 i;

    if (obj != 0) {
        delete obj;
        *(VObjDel44E4D4 **)(arg0 + 0x168) = 0;
    }
    *(void **)(arg0 + 0x168) = SurfBuilder_Create(0x40);
    SuccessMain_AddMiniMapPicture(arg0, 0, 0, 0);
    for (i = 0; i < 13; i++) {
        if (SuccessMain_IsPlaceOffered(arg0, i)) {
            s16 *pos;
            idx = i;
            if (i == 12 && Success_GetTeamFaceSet(*(void **)(gMatch + 0x1A0AC)) == 0x36) {
                idx = 13;
            }
            if (idx != 0) {
                if (SuccessMain_HasPlaceEvent(arg0, idx)) {
                    kind = 3;
                } else {
                    kind = 1;
                }
            } else {
                kind = 4;
            }
            pos = SuccessMain_GetMiniMapPos(arg0, idx);
            SuccessMain_AddMiniMapPicture(arg0, kind, pos[0], pos[1]);
        }
    }
    Picture_SetData(*(void **)(arg0 + 0x16C), SurfBuilder_Build(*(void **)(arg0 + 0x168), 1));
    Pane_SetPosXY(*(void **)(arg0 + 0x16C), 0.0f, -54.0f);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Creates the panel with the training level and the injury rate. */
extern "C" void SuccessMain_BuildInjuryPanel(u8 *arg0) {
    V1B2C8C *p = (V1B2C8C *)Picture_AddEmpty((void *)SuccessStage_GetCommandLayer(*(void **)(arg0 + 0x5C)));
    *(V1B2C8C **)(arg0 + 0x178) = p;
    p->vf10(1);
    arg0[0x339] = 0;
    *(u16 *)(arg0 + 0x33A) = 0;
}

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_propagation off
/* Shows the level of the marked practice and the chance of an injury. */
extern "C" void SuccessMain_DrawInjuryPanel(void *p) {
    extern void *SurfBuilder_Create(s32);
    extern void *SurfBuilder_Build(void *, s32);
    extern void Picture_SetData(void *, void *);
    extern void Pane_SetPosXY(void *, f32, f32);
    extern s32 SuccessMain_GetMarkedCommand(u8 *);
    extern void SuccessTraining_UpdateInjuryRate(s32);
    extern void SuccessMain_AddInjuryPicture(u8 *, s32, s32, s32, s32);
    extern const f32 lbl_1_rodata_17840;
    extern u8 lbl_1_data_463D0[16];
    u8 *arg0 = (u8 *)p;

    if ((s8)arg0[0x31D] != 0 || (s8)arg0[0x339] != 0) {
        VObjDel44E4D4 *obj = *(VObjDel44E4D4 **)(arg0 + 0x174);
        s32 kind;
        const u8 *rounds;
        s32 first;
        s32 digit;
        s32 i;

        if (obj != 0) {
            delete obj;
            *(VObjDel44E4D4 **)(arg0 + 0x174) = 0;
        }
        *(void **)(arg0 + 0x174) = SurfBuilder_Create(0x40);
        kind = SuccessMain_GetMarkedCommand(arg0);
        rounds = lbl_1_data_463D0;
        lbl_1_bss_BA58[0x156] = *(u8 *)(kind + (s32)rounds - 12);
        SuccessTraining_UpdateInjuryRate(lbl_1_bss_BA58[0x156]);
        if (*(s16 *)(lbl_1_bss_BA58 + 0x2CF2) <= 5) {
            first = 0;
        } else if (*(s16 *)(lbl_1_bss_BA58 + 0x2CF2) <= 15) {
            first = 7;
        } else {
            first = 14;
        }
        for (i = 0; i < 7; i++) {
            SuccessMain_AddInjuryPicture(arg0, first + i, -1, 0, 0);
        }
        SuccessMain_AddInjuryPicture(arg0, 0x15, 0, 0, 0);
        SuccessMain_AddInjuryPicture(arg0, 0x16, 1, 0, 0);
        SuccessMain_AddInjuryPicture(arg0, 0x17, 2, 0, 0);
        digit = lbl_1_bss_BA58[0x156];
        digit = (s8)(lbl_1_bss_BA58 + digit % 5)[0x159] + 1;
        digit = digit % 10;
        SuccessMain_AddInjuryPicture(arg0, digit + 0x18, 3, 0, 0);
        digit = *(s16 *)(lbl_1_bss_BA58 + 0x2CF2) / 10;
        if (digit != 0) {
            SuccessMain_AddInjuryPicture(arg0, digit + 0x18, 4, 0, 0);
            if (digit == 9) {
                SuccessMain_AddInjuryPicture(arg0, digit + 0x19, 4, 0, 0);
            }
        }
        digit = *(s16 *)(lbl_1_bss_BA58 + 0x2CF2) % 10;
        SuccessMain_AddInjuryPicture(arg0, digit + 0x18, 5, 0, 0);
        if (digit == 9) {
            SuccessMain_AddInjuryPicture(arg0, digit + 0x19, 5, 0, 0);
        }
        Picture_SetData(*(void **)(arg0 + 0x178), SurfBuilder_Build(*(void **)(arg0 + 0x174), 1));
        Pane_SetPosXY(*(void **)(arg0 + 0x178), 0.0f, 0.0f);
    }
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset

extern s32 lbl_1_data_46978[];
extern s32 lbl_1_data_468E8[];
/* Adds a picture or a digit to the injury panel. */
extern "C" void SuccessMain_AddInjuryPicture(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s16 zero[2];
    s16 *position;

    if (arg2 == -1) {
        zero[0] = 0;
        zero[1] = 0;
        position = zero;
    } else {
        position = Layout_GetPlace(0x103D, lbl_1_data_46978[arg2]);
    }

    SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0x174), 0x103D, lbl_1_data_468E8[arg1],
                position[0] + arg3, position[1] + arg4);
    if (arg1 == 0x21) {
        SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0x174), 0x103D, lbl_1_data_468E8[0x22],
                    position[0] + arg3, position[1] + arg4);
    }
}

extern "C" void SuccessMain_DrawInjuryPanel(void *);
#pragma dont_inline on
/* Shows the injury panel only when a practice is marked. */
extern "C" void SuccessMain_UpdateInjuryPanel(u8 *arg0) {
    s32 show;

    if ((s8)arg0[0x31D] == 0 && (s8)arg0[0x339] == 0) {
        return;
    }

    show = 0;
    if ((s8)arg0[0x31D] == 0) {
        arg0[0x339] = 0;
    } else {
        s32 r = SuccessMain_GetMarkedCommand(arg0);
        if ((s8)arg0[0x31D] == 2 && (s8)arg0[0x339] == 0 && r >= 12 && r <= 21) {
            arg0[0x339] = 1;
            SuccessMain_DrawInjuryPanel(arg0);
        }
        if ((s8)arg0[0x339] != 0) {
            s16 v = *(s16 *)(arg0 + 0x320);
            if (*(s16 *)(arg0 + 0x33A) != v) {
                *(s16 *)(arg0 + 0x33A) = v;
                Picture_SetAlpha(*(void **)(arg0 + 0x178), v);
            }
            if (*(s16 *)(arg0 + 0x33A) != 0) {
                show = 1;
            }
        }
    }

    (*(V1B2C8C **)(arg0 + 0x178))->vf10(show);
}
#pragma dont_inline reset
extern "C" s32 Success_GetTeamFaceSet(void *);
/* Starts the picture that announces the next week. */
extern "C" void SuccessMain_StartWeekPicture(u8 *arg0) {
    arg0[0x33C] = 1;
    if (Success_GetTeamFaceSet(*(void **)(gMatch + 0x1A0AC)) == 0x36) {
        arg0[0x33D] = 1;
    } else {
        arg0[0x33D] = 0;
    }
}

#pragma cplusplus reset

/* Tells how the picture of the next week is going. */
s32 SuccessMain_GetWeekPictureStep(void *arg0) {
    s8 state = M2C_FIELD(arg0, s8 *, 0x33C);
    if (state < 15) {
        return state != 0;
    }
    return -1;
}

#pragma cplusplus on
extern "C" void FileList_Release(void *);
extern "C" s32 SuccessBackground_IsChanging(void *arg0);
extern "C" s32 SuccessBackground_IsSetByEvent(void *arg0);
extern const u8 lbl_1_rodata_17878[];
extern "C" void SuccessStage_HoldFade(u8 *arg0, u8 arg1);
extern "C" void SuccessDate_Draw(void *, s32);
extern "C" void SuccessMain_BuildWeekPicture(void *arg0, s32 arg1);
/* Fades the picture of the next week in, changes the date and fades it out. */
extern "C" void SuccessMain_UpdateWeekPicture(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x5C]; void *g; u8 b[0x11C]; V *x17C[2]; V *x184[2]; u8 c[0x1B0]; s8 st; s8 no; s16 al; } S;
    typedef struct { u8 a[8]; } R;
    S *p = (S *)arg0;
    s32 i;
    s32 j;
    switch (p->st) {
    case 0:
        break;
    case 1:
        ((s32 (*)(s32, s32))SuccessMain_BuildWeekPicture)((s32)(p), (s32)(0));
        SuccessDate_Draw(p->g, 1);
        p->st++;
        break;
    case 2:
        p->al += 0x11;
        if (p->al >= 0xFF) {
            p->al = 0xFF;
            ((s32 (*)(s32, s32))SuccessStage_HoldFade)((s32)(p->g), (s32)(0));
            p->st++;
        }
        Picture_SetAlpha(p->x184[0], p->al);
        break;
    case 3:
        FileList_Load((void *)&((R *)lbl_1_rodata_17878)[p->no]);
        p->st++;
        break;
    case 4:
        ((s32 (*)(s32, s32))SuccessStage_HoldFade)((s32)(p->g), (s32)(1));
        if (FileList_IsLoaded((void *)&((R *)lbl_1_rodata_17878)[p->no]) != 0) {
            ((s32 (*)(s32, s32))SuccessMain_BuildWeekPicture)((s32)(p), (s32)(1));
            p->st++;
        }
        break;
    case 5:
        p->al += 0x11;
        if (p->al >= 0xFF) {
            p->al = 0xFF;
            p->st++;
        }
        Picture_SetAlpha(p->x184[1], p->al);
        break;
    default:
        p->st++;
        break;
    case 0x2D:
        if (SuccessBackground_IsSetByEvent(p->g) != 0) {
            p->st++;
        }
        break;
    case 0x2E:
        if ((u32)SuccessBackground_IsChanging(p->g) != 1) {
            p->st++;
        }
        break;
    case 0x2F:
        p->al -= 0x11;
        if (p->al <= 0) {
            for (i = 0; i < 2; i++) {
                if (p->x184[i] != 0) {
                    V *o = p->x184[i];
                    if (o != 0) {
                        o->v08(1);
                    }
                    p->x184[i] = 0;
                }
                if (p->x17C[i] != 0) {
                    V *o = p->x17C[i];
                    if (o != 0) {
                        o->v08(1);
                    }
                    p->x17C[i] = 0;
                }
            }
            FileList_Release((void *)&((R *)lbl_1_rodata_17878)[p->no]);
            p->st = 0;
        } else {
            for (j = 0; j < 2; j++) {
                Picture_SetAlpha(p->x184[j], p->al);
            }
        }
        break;
    }
}

#pragma cplusplus on
extern "C" void Picture_SetPalettes(void *, void *);
struct Data1C710C { u8 a[0x5C8]; u8 name[2][0x30]; u8 name2[2][0x48]; u8 b[0x8A0 - 0x6B8]; u32 tbl[2][6]; };
struct Res1C710C { u32 id; u32 x4; };
/* Animations picked at random for the second slot (.data+0x46C68). */
u32 anims46C68[2][6] = {
    { 0x40004600, 0x40004820, 0x40004A40, 0x400050A0, 0x40004C60, 0x40004E80 },
    { 0x40004600, 0x40004820, 0x40004A40, 0x400050A0, 0x40004C60, 0x40004E80 },
};
#pragma dont_inline on
#pragma opt_propagation off
/* Creates the background or the player of the picture of the next week. */
extern "C" void SuccessMain_BuildWeekPicture(void *arg0, s32 arg1) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { s32 count; u32 *list; } Bind;
    typedef struct { u8 a[0x5C]; void *g; u8 b[0x11C]; void *x17C[2]; V *x184[2]; Bind bind; u32 ids[1]; u8 c[0x1A4]; s8 st; s8 no; s16 al; } S;
    S *p = (S *)arg0;
    void *g = SuccessStage_GetScreenLayer(p->g);

    p->x17C[arg1] = SurfBuilder_Create(0x40);
    if (arg1 == 0) {
        fn_1_1F044C(p->x17C[0], 0x103D, (u8 *)lbl_1_data_469F0[p->no]);
    } else {
        fn_1_1F044C(p->x17C[1], ((Res1C710C *)lbl_1_rodata_17878)[p->no].id, (u8 *)lbl_1_data_46990[p->no]);
    }
    p->x184[arg1] = (V *)Picture_AddFromImage(g, (void *)SurfBuilder_Build(p->x17C[arg1], 1), 0);
    if (arg1 != 0) {
        s32 k = Player_GetSkinColor(lbl_1_bss_BA58) % 6;
        p->ids[0] = FileData_LoadPalette(((Res1C710C *)lbl_1_rodata_17878)[p->no].id, anims46C68[p->no][k]);
        p->bind.count = 1;
        p->bind.list = p->ids;
        Picture_SetPalettes(p->x184[arg1], &p->bind);
    }
    V *w = p->x184[arg1];
    p->al = 0;
    Picture_SetAlpha(w, 0);
    w->v10(1);
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Opens the Adjust settings screen of Success. */
void *SuccessSettings_Open(void *arg0, void *arg1) {
    void *p;
    if (gSuccessSettings != 0) {
        return 0;
    }
    p = Memory_New(0x1D0);
    if (p != 0) {
        p = SuccessSettings_Create(p, arg1);
    }
    gSuccessSettings = p;
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return gSuccessSettings;
}

void* SuccessSettings_Get(void);
/* Gives the settings screen of Success, if it is open. */
void* SuccessSettings_Get(void) { return gSuccessSettings; }

const u8 lbl_1_rodata_17878[24] = { 0, 0, 16, 134, 0, 0, 0, 0, 0, 0, 16, 135, 0, 0, 0, 0, 0, 17, 0, 10, 0, 0, 0, 0 };
void * gSuccessSettings;
s16 lbl_1_bss_9398[4];
