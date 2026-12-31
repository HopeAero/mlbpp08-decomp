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

extern s32 lbl_1_data_47248[];
extern void *lbl_1_data_47298[];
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

/* Sets up the congratulations. */
void *SuccessCongrats_Create(void *arg0, void *arg1, u8 arg2) {
    u32 *self = arg0;
    SuccessPage_Create(arg0, arg1, ((u8 *)lbl_1_data_47248));
    *self = (u32)((u8 *)lbl_1_data_47298);
    ((u8 *)arg0)[0x58] = arg2;
    self[0x44 / 4] = 0;
    self[0x48 / 4] = 0;
    self[0x4C / 4] = 0;
    self[0x50 / 4] = 0;
    SuccessCongrats_SetStep(arg0, 0);
    return arg0;
}

extern s32 lbl_1_data_47248[];
extern void *lbl_1_data_47298[];
extern u8 lbl_1_bss_E850[4];
extern void *gSuccessCongrats[];
extern void SuccessPage_Create(void *, void *, void *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern s32 SuccessItem_IsOwned(void *, int);
extern s32 Rand_Range(s32);
extern void *SuccessCongrats_Create(void *, void *, u8);
/* Sets the step of the congratulations. */
void SuccessCongrats_SetStep(void *arg0, void *arg1) {
    ((void **)arg0)[0x54 / 4] = arg1;
}

/* Closes the congratulations. */
void* SuccessCongrats_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessCongrats[0] = 0;
        SuccessPage_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline on
void SuccessCongrats_Show(u8 *, int);
typedef struct { f32 r, g, b, a; } __attribute__((aligned(16))) C1CB218;
extern s32 Fade_SetColorVector(void *arg0);
extern s32 Fade_SetOpacity(void);
extern s32 Fade_SetSeconds(void);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) O1CB218;
#define FADE(col, a, b, c, d) Math_CopyFourFloats(&o, Math_SetFourFloats(&col, a, a, a, a)); ((void (*)(void *))Fade_SetColorVector)(&o); ((void (*)(f32))Fade_SetOpacity)(b); ((void (*)(f32))Fade_SetSeconds)(c); Fade_StartTo(d);
extern void Math_SetFourOnes(void *arg0);
extern void ControlMenu_Build(void);
extern void ControlMenu_Confirm(void);
extern void ControlMenu_Update(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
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
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SuccessCongrats_Build(u8 *arg0);
extern void SuccessCongrats_DestroyParts(u8 *arg0);
extern void SuccessCongrats_Release(void);
extern s32 SuccessCongrats_Update(u8 *self);
extern void* SuccessControlMenu_Destroy(void* arg0, int arg1);
extern void SuccessControlMenu_LoadFiles(void *arg0);
extern void SuccessPage_Release(void);
extern void SuccessPage_Update(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_1CB89C(void);
extern void fn_1_1F1530(void);
extern void fn_1_1F1700(void);
extern void fn_1_230DD0(void);
extern void fn_1_2B22C8(void);
extern void fn_1_2B22CC(void);
extern void fn_1_2B22D0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
s32 lbl_1_data_47248[4] = { 4173, 4177, 0, 0 };
void * lbl_1_data_47258[6] = {
    (void *)0x40009194, (void *)0x400091f8, (void *)0x4000925c, (void *)0x400092c0, (void *)0x40009324,
    (void *)0x40009388
};

/* Shows the congratulations with fades until the player presses a button. */
s32 SuccessCongrats_Update(u8 *self) {
    O1CB218 o;
    C1CB218 c0, c2, c5, c7;
    ((void (*)(void *))Math_SetFourOnes)(&o);
    if (*(s32 *)(self + 0x54) > 4 && Input_IsAcceptPressed(0)) return 1;
    switch (*(u32 *)(self + 0x54)) {
    case 0:
        FADE(c0, 1.0f, 0.0f, 0.25f, 0.0f)
        Fade_StartCover();
        SuccessCongrats_SetStep(self, (void *)1);
        break;
    case 1:
        if (Fade_IsRunning()) return 0;
        SuccessCongrats_SetStep(self, (void *)2);
        break;
    case 2:
        FADE(c2, 1.0f, 1.0f, 0.25f, 1.0f)
        Fade_StartUncover();
        SuccessCongrats_Show(self, 1);
        SuccessCongrats_SetStep(self, (void *)3);
        break;
    case 3:
        if (Fade_IsRunning()) return 0;
        SuccessCongrats_SetStep(self, (void *)4);
        break;
    case 4:
        if (Input_IsAcceptPressed(0)) SuccessCongrats_SetStep(self, (void *)5);
        break;
    case 5:
        FADE(c5, 0.0f, 0.0f, 0.25f, 0.0f)
        Fade_StartCover();
        SuccessCongrats_SetStep(self, (void *)6);
        break;
    case 6:
        if (Fade_IsRunning()) return 0;
        SuccessCongrats_Show(self, 0);
        SuccessCongrats_SetStep(self, (void *)7);
        break;
    case 7:
        FADE(c7, 0.0f, 1.0f, 0.25f, 1.0f)
        Fade_StartUncover();
        SuccessCongrats_SetStep(self, (void *)8);
        break;
    case 8:
        if (Fade_IsRunning()) return 0;
        SuccessCongrats_SetStep(self, (void *)9);
        break;
    case 9:
        return 1;
    }
    return 0;
}
#pragma dont_inline reset


#pragma cplusplus on
extern "C" void *SuccessPage_CreateButton(void *, void *, void *, u32, s32);
extern "C" void *lbl_1_data_47258[6];
extern "C" void SuccessCongrats_Show(u8 *, int);
extern "C" void *Picture_AddFromFile(void *arg0, void *arg1, void *arg2, s16 *arg3);
#pragma dont_inline on
/* Creates the pictures of the congratulations and starts their music. */
extern "C" void SuccessCongrats_Build(u8 *arg0) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        p = ((void *(*)(void *))Pane_Create)(p);
    }
    *(void **)(arg0 + 0x44) = p;
    Screen_AttachNode(*(void **)(arg0 + 0x44), SuccessPage_GetLayer(arg0));
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0x44), 1);
    if (arg0[0x58] != 0) {
        *(void **)(arg0 + 0x48) = SuccessPage_CreateButton(arg0, ((void **)((u8 *)lbl_1_data_47248))[0], *(void **)(arg0 + 0x44), 0x40000110, 0);
    } else {
        *(void **)(arg0 + 0x48) = SuccessPage_CreateButton(arg0, ((void **)((u8 *)lbl_1_data_47248))[0], *(void **)(arg0 + 0x44), 0x4000017C, 0);
    }
    *(void **)(arg0 + 0x4C) = SuccessPage_CreateButton(arg0, ((void **)((u8 *)lbl_1_data_47248))[0], *(void **)(arg0 + 0x44), 0x40080704, 0);
    *(void **)(arg0 + 0x50) = Picture_AddFromFile(*(void **)(arg0 + 0x44), ((void **)((u8 *)lbl_1_data_47248))[1], lbl_1_data_47258[Player_GetSkinColor(lbl_1_bss_BA58) % 6], 0);
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0x50), 0);
    SuccessCongrats_Show(arg0, 0);
    Sound_Post(0x3C4D);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the pictures of the congratulations. */
extern "C" void SuccessCongrats_Show(u8 *arg0, int arg1) {
    V1BF694 *a = *(V1BF694 **)(arg0 + 0x48);
    if (a != 0) {
        a->vf10();
    }
    V1B2C8C *b = *(V1B2C8C **)(arg0 + 0x4C);
    if (b != 0) {
        b->vf10(arg1);
    }
    b = *(V1B2C8C **)(arg0 + 0x50);
    if (b != 0) {
        b->vf10(arg1);
    }
}
#pragma cplusplus reset

/* Stops the music of the congratulations. */
void SuccessCongrats_Release(void) {
    extern void Sound_Post(s32);
    Sound_Post(0x407);
    gSuccessCongrats[0] = 0;
}

#pragma cplusplus on
/* Deletes the pictures of the congratulations. */
extern "C" void SuccessCongrats_DestroyParts(u8 *arg0) {
    if (*(V1CE0EC **)(arg0 + 0x50) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x50);
        *(V1CE0EC **)(arg0 + 0x50) = 0;
    }
    if (*(V1CE0EC **)(arg0 + 0x4C) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x4C);
        *(V1CE0EC **)(arg0 + 0x4C) = 0;
    }
    if (*(V1CE0EC **)(arg0 + 0x48) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x48);
        *(V1CE0EC **)(arg0 + 0x48) = 0;
    }
    if (*(V1CE0EC **)(arg0 + 0x44) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x44);
        *(V1CE0EC **)(arg0 + 0x44) = 0;
    }
}
#pragma cplusplus reset

void *SuccessControlMenu_Create();
/* Opens the controller settings from Success. */
void *SuccessControlMenu_Open(void *arg0, int arg1) {
    void *p = Memory_New(0x3F80);
    if (p != 0) {
        p = SuccessControlMenu_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_472C8[];
extern void ControlMenu_Create(void*);
/* Sets up the controller settings of Success. */
void* SuccessControlMenu_Create(void* arg0) {
    u32* self = arg0;
    ControlMenu_Create(self);
    *self = (u32)((u8 *)lbl_1_data_472C8);
    return self;
}

extern void Screen_SetState(void *, int);
/* Skips the loading: its files are already there. */
void SuccessControlMenu_LoadFiles(void *arg0) {
    Screen_SetState(arg0, 2);
}

extern s32 lbl_1_data_473BC[];
extern void *FileData_GetAddress(s32, s32);
void fn_1_1CB89C(void) {
}

extern void ControlMenu_Destroy(void*, int);
/* Closes the controller settings of Success. */
void* SuccessControlMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { ControlMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Gives the stored record of one of the fixed characters of the first or second team. */
void SuccessMates_GetStoryRecord(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0x48:
        FileData_GetAddress(0xBE4, lbl_1_data_473BC[arg0] * 0xB0 + 0x400001F8);
        break;
    case 0x43:
        FileData_GetAddress(0xBE4, lbl_1_data_473BC[arg0] * 0xB0 + 0x40000698);
        break;
    }
}


/* Gives the stadium of the team the player is in. */
s32 SuccessMatch_GetStadium(void) {
    s32 ret;
    switch (Player_GetRecordTeam(lbl_1_bss_BA58) & 0xFF) {
    case 0x48:
        ret = 0x26;
        break;
    case 0x43:
        ret = 0x27;
        break;
    }
    return ret;
}

/* Gives the home stadium of a Success team. */
s32 SuccessMatch_GetTeamStadium(s32 arg0) {
    s32 ret = 0x26;
    switch (arg0) {
    case 0x43:
        ret = 0x27;
        break;
    case 0x48:
        ret = 0x26;
        break;
    }
    return ret;
}

/* Tells what kind of match or practice is being played in Success. */
u8 SuccessMatch_GetKind(void) {
    extern u8 lbl_1_bss_BA58[232];
    return lbl_1_bss_BA58[0x13E];
}

/* Tells if the match is one of the September ones of the first or second year. */
u8 SuccessMatch_GetOccasion(void *arg0) {
    extern int SuccessMatch_GetSeriesGame(void *);
    return SuccessMatch_GetSeriesGame(arg0);
}

/* Gives the team the player faces. */
u8 SuccessMatch_GetRival(void) {
    extern u8 lbl_1_bss_BA58[232];
    return lbl_1_bss_BA58[0x13F];
}

/* Gives the team the player is in. */
u8 SuccessMatch_GetOwnTeam(void) {
    extern u8 lbl_1_bss_BA58[232];
    extern int Player_GetRecordTeam(void *);
    return Player_GetRecordTeam(lbl_1_bss_BA58);
}

#pragma dont_inline on
/* Tells whether the player's team is the home team. */
s32 SuccessMatch_IsAtHome(void) {
    return lbl_1_bss_BA58[0x140] == 0;
}
#pragma dont_inline reset

u8 fn_1_1CBA58(void) {
    return SuccessEvent_IsFlagSet(0xC);
}

extern u8 Player_GetMainPosition(void *);
static inline s32 fn_1_1CBA84_isMode34(void) {
    return lbl_1_bss_BA58[0x13E] == 3 || lbl_1_bss_BA58[0x13E] == 4;
}

s32 fn_1_1CBA60(void) {
    M2C_UNK Match_IsSuccessMode();
    Match_IsSuccessMode();
    return 0;
}

/* Tells whether it is the batting practice of Success. */
s32 SuccessMatch_IsBattingPractice(void) {
    s32 ret = 0;
    if (fn_1_1CBA84_isMode34() && Player_GetMainPosition(lbl_1_bss_BA58) != 1) {
        ret = 1;
    }
    return ret;
}

/* Tells whether it is the pitching practice of Success. */
s32 SuccessMatch_IsPitchingPractice(void) {
    s32 ret = 0;
    if (fn_1_1CBA84_isMode34() && Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        ret = 1;
    }
    return ret;
}

/* Tells whether a match or practice of any kind is set. */
s32 SuccessMatch_IsAnyKind(void) {
    extern u8 lbl_1_bss_BA58[232];
    return lbl_1_bss_BA58[0x13E] >= 1u;
}

/* Tells whether it is one of the special matches or practices of Success. */
s32 SuccessMatch_IsSpecialKind(void) {
    extern u8 lbl_1_bss_BA58[232];
    s32 r = 0;
    if ((u8)(lbl_1_bss_BA58[0x13E] + 0xFE) <= 2) {
        r = 1;
    }
    return r;
}

extern u8 lbl_1_bss_E858[36];
/* Gives what the player chose to play himself in a Success match. */
u8 *SuccessMatch_GetPlayChoices(void) {
    extern u8 lbl_1_bss_E858[36];
    return lbl_1_bss_E858;
}

/* Gives the runs of the rival team. */
u8 SuccessMatch_GetRivalScore(void) {
    if (SuccessMatch_IsAtHome() != 0) {
        return gMatch[0xEDB];
    }
    return gMatch[0x1777];
}

/* Gives the runs of the player's team. */
u8 SuccessMatch_GetOwnScore(void) {
    if (SuccessMatch_IsAtHome() != 0) {
        return gMatch[0x1777];
    }
    return gMatch[0xEDB];
}

extern u8 lbl_1_bss_BA58[];
s32 SuccessMatch_IsAtHome(void);
u16 Player_GetId(void *arg0);
/* Gives the number shown in the batting and pitching practices. */
s16 SuccessMatch_GetPracticeCount(void) {
    return *(s16 *)(lbl_1_bss_BA58 + 0x144);
}

/* Finds a player of the team by his number: oneself or one of the forty mates. */
u8 *SuccessMates_FindPlayer(u32 arg0) {
    u8 *p;
    u8 *result = 0;
    s32 i;
    if (arg0 == 0xFA1) {
        result = lbl_1_bss_BA58;
    } else {
        p = lbl_1_bss_BA58 + 0x17C;
        for (i = 0; i < 0x28; i++) {
            if (arg0 == Player_GetId(p)) {
                result = ((u8 (*)[0x104])(lbl_1_bss_BA58 + 0x17C))[i];
                break;
            }
            p += 0x104;
        }
    }
    return result;
}

/* Tells whether the player has the Rookie's Charm. */
void SuccessItem_HasRookieCharm(void) {
    extern u8 lbl_1_bss_E850[4];
    extern s32 SuccessItem_IsOwned(void *, int);
    SuccessItem_IsOwned(lbl_1_bss_E850, 0x50);
}

extern void *SuccessBackground_Create(void *);
extern void *SuccessFaceFiles_Create(void *);
/* Tells whether the player has the Psychic Goggles. */
s32 SuccessItem_HasPsychicGoggles(void) {
    return SuccessItem_IsOwned(lbl_1_bss_E850, 0x60);
}

extern u8 lbl_1_bss_9539[8];
int SuccessMatch_IsStarted(void);
/* Tells whether the game went from the story to a match. */
int SuccessMatch_IsStarted(void) {
    return lbl_1_bss_9539[0];
}

void *lbl_1_data_47298[12] = {
    0, 0, (void *)SuccessCongrats_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1F1530, (void *)SuccessPage_Update,
    (void *)SuccessPage_Release, (void *)SuccessCongrats_Update, (void *)SuccessCongrats_Build, (void *)fn_1_1F1700,
    (void *)SuccessCongrats_Release, (void *)SuccessCongrats_DestroyParts
};
void *lbl_1_data_472C8[56] = {
    0, 0, (void *)SuccessControlMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady,
    (void *)SuccessControlMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)ControlMenu_Build, (void *)Screen_UpdateEnter, (void *)ControlMenu_Update, (void *)Screen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ControlMenu_Confirm, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_2B22C8,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_2B22CC, (void *)fn_1_14338, (void *)fn_1_2B22D0, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)fn_1_1CB89C, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
u8 lbl_1_data_473A8[12] = { 9, 10, 11, 12, 20, 27, 33, 39, 40, 41, 0, 0 };
u8 lbl_1_data_473B4[6] = { 0, 1, 18, 22, 28, 36 };
s32 lbl_1_data_473BC[11] = { -1, -1, 0, -1, -1, -1, 1, 2, 3, 2, 3 };
u8 lbl_1_data_473E8[2520] = {
    2, 6, 20, 30, 2, 4, 7, 9, 4, 8, 0, 1, 100, 125, 15, 85, 135, 148, 0, 2, 0, 2, 0, 2, 0, 0, 0, 0, 4, 9, 20, 60, 4,
    8, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 70, 4, 8, 4, 8, 4, 8, 1, 3, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4,
    8, 4, 8, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 2, 0, 0, 0,
    0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 1, 3, 40, 80, 1, 3, 7, 10, 3, 6, 2, 3, 100, 120, 40, 85, 130, 145, 0, 2, 0, 2, 0, 2, 0, 0, 0,
    0, 2, 4, 60, 90, 1, 3, 5, 8, 4, 6, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 3, 80, 120, 2, 3,
    4, 8, 1, 3, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 80, 100, 2, 5, 3, 8, 2, 4, 2, 3, 0, 0,
    0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 3, 80, 120, 3, 5, 4, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 2, 4, 80, 100, 3, 5, 4, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2,
    3, 80, 120, 2, 3, 4, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 80, 120, 3, 6, 4, 8,
    2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 80, 120, 2, 4, 5, 8, 2, 4, 2, 3, 0, 0, 0, 0,
    80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 3, 0, 30, 4, 6, 10, 15, 3, 5, 0, 1, 120, 155, 80, 110, 140, 150, 0, 2,
    0, 2, 0, 2, 0, 0, 0, 0, 2, 4, 20, 45, 5, 7, 10, 15, 5, 7, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 4, 20, 50, 5, 7, 8, 15, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 40, 7, 9,
    8, 15, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 50, 6, 8, 8, 15, 4, 6, 1, 2, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 40, 6, 8, 8, 15, 4, 7, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 45, 6, 8, 8, 15, 3, 5, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    2, 4, 20, 45, 6, 8, 8, 15, 3, 5, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 45, 6, 8, 8,
    15, 3, 5, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 7, 0, 40, 5, 7, 6, 7, 2, 4, 0, 1, 100, 125,
    40, 85, 130, 145, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4,
    8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0,
    0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 9,
    30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 8, 30, 50, 6, 8, 8, 12, 6,
    10, 0, 1, 115, 150, 80, 95, 140, 155, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 7, 12, 70, 120, 7, 12, 8, 12, 6, 10, 0, 2,
    0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 6, 10, 4, 8, 2, 3, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 6, 10, 6, 10, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 8, 12, 6, 10, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12,
    70, 120, 7, 12, 8, 12, 6, 10, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 8,
    12, 6, 10, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 8, 12, 6, 10, 1, 2, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 8, 12, 6, 10, 1, 2, 0, 0, 0, 0, 80, 80, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 10, 20, 2, 4, 7, 9, 4, 8, 0, 1, 100, 125, 15, 85, 130, 140, 0, 2, 0, 2, 0, 2,
    0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20,
    50, 4, 6, 4, 6, 4, 6, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1,
    2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1, 3, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4,
    6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1, 2, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 8, 0, 30, 3, 5, 7, 9, 4, 6, 0, 1, 100, 125, 40, 85, 130, 140,
    0, 2, 0, 2, 0, 2, 0, 1, 0, 0, 8, 14, 30, 65, 3, 5, 5, 7, 5, 7, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 8, 14, 30, 80, 3, 5, 2, 4, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 60, 5,
    7, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 70, 3, 5, 5, 7, 4, 6, 1, 3, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 60, 5, 7, 5, 7, 5, 7, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 65, 4, 6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    8, 14, 30, 65, 5, 7, 5, 7, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 65, 4, 6, 5,
    6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 3, 0, 30, 10, 15, 7, 9, 2, 4, 1, 2, 100,
    125, 40, 85, 130, 140, 0, 2, 0, 2, 0, 2, 0, 1, 0, 0, 2, 5, 50, 85, 12, 15, 6, 8, 4, 6, 1, 3, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 100, 12, 15, 4, 6, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 2, 5, 50, 80, 12, 15, 6, 8, 3, 5, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 90,
    12, 15, 6, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 80, 12, 15, 6, 8, 4, 6, 2,
    3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 12, 15, 5, 7, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 12, 15, 6, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 2, 5, 50, 85, 12, 15, 6, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 3, 0, 30,
    3, 5, 7, 9, 8, 14, 0, 1, 110, 135, 30, 85, 130, 142, 0, 3, 0, 3, 0, 3, 0, 2, 0, 2, 2, 5, 50, 85, 3, 5, 5, 7, 8,
    14, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 100, 3, 5, 2, 4, 8, 14, 2, 3, 0, 0, 0, 0,
    80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 80, 3, 5, 4, 6, 8, 14, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 2, 5, 50, 90, 3, 5, 5, 7, 8, 14, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5,
    50, 80, 3, 5, 5, 7, 8, 14, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 3, 5, 4, 6, 8,
    14, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 3, 5, 5, 7, 8, 14, 1, 2, 0, 0, 0, 0,
    80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 3, 5, 5, 7, 8, 14, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 3, 0, 30, 3, 5, 7, 9, 4, 6, 0, 1, 110, 135, 30, 85, 135, 148, 0, 3, 0, 3, 0, 3, 0, 2, 0, 2, 2,
    5, 50, 85, 3, 5, 5, 7, 5, 7, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 100, 3, 5, 2, 4,
    2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 80, 5, 7, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0,
    80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 90, 3, 5, 5, 7, 4, 6, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 2, 5, 50, 80, 5, 7, 5, 7, 5, 7, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50,
    85, 4, 6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 5, 7, 5, 7, 4, 6, 1,
    2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 4, 6, 5, 7, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_47DC0[252] = {
    1, 2, 10, 20, 2, 7, 7, 9, 4, 8, 0, 0, 80, 100, 15, 45, 125, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 35, 55, 2,
    5, 3, 4, 2, 4, 0, 0, 20, 30, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 3, 40, 60, 2, 5, 1, 3, 1, 4, 0, 1,
    15, 20, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 35, 45, 2, 5, 1, 3, 2, 4, 0, 0, 20, 25, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 40, 50, 2, 5, 3, 4, 1, 3, 0, 0, 20, 25, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 2, 35, 50, 2, 5, 2, 3, 2, 4, 0, 0, 20, 25, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 40, 55,
    2, 5, 2, 3, 2, 3, 0, 0, 20, 40, 0, 10, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 40, 55, 2, 5, 2, 3, 2, 3, 0,
    0, 20, 40, 0, 10, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 40, 55, 2, 5, 2, 3, 2, 3, 0, 0, 20, 40, 0, 10, 80,
    80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_47EBC[252] = {
    2, 2, 20, 30, 6, 7, 7, 9, 7, 9, 0, 0, 120, 120, 15, 45, 135, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6,
    8, 6, 8, 6, 8, 0, 1, 20, 30, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6, 8, 6, 8, 6, 8, 0, 1,
    15, 20, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 65, 75, 6, 8, 6, 8, 6, 9, 0, 1, 20, 25, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6, 8, 6, 8, 6, 8, 0, 1, 20, 25, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 6, 8, 65, 75, 6, 8, 6, 8, 6, 9, 0, 1, 20, 25, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80,
    6, 8, 6, 8, 6, 8, 0, 1, 20, 40, 0, 10, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6, 8, 6, 8, 6, 8, 0,
    1, 20, 40, 0, 10, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6, 8, 6, 8, 6, 7, 0, 1, 20, 40, 0, 10, 80,
    80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
