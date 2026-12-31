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
extern const struct Rod32_145D8 lbl_1_rodata_14C88;
extern void *lbl_1_data_44F68[];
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
extern void *lbl_1_data_44F18[];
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

/* Starts darkening or clearing the screen, from one strength to another in some frames. */
void ScreenShade_Fade(f32 *o, s32 a, f32 x, f32 y) {
    f32 t[4] __attribute__((aligned(16)));
    s32 i;
    f64 w = x;
    f32 x3, x2, x1, x0;
    x0 = o[0x100 / 4]; x1 = o[0x104 / 4]; x2 = o[0x108 / 4]; x3 = o[0x10c / 4];
    t[0] = x0; t[1] = x1; t[2] = x2; t[3] = x3;
    o[0x120 / 4] = x0; o[0x124 / 4] = x1; o[0x128 / 4] = x2;
    o[0x110 / 4] = x0; o[0x114 / 4] = x1; o[0x118 / 4] = x2;
    o[0x11c / 4] = x;
    o[0x12c / 4] = y;
    *(s32 *)&o[0x134 / 4] = a;
    *(s32 *)&o[0x130 / 4] = 0;
    o[0x100 / 4] = x0; o[0x104 / 4] = x1; o[0x108 / 4] = x2;
    o[0x10c / 4] = w;
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(o, i, &o[0x100 / 4]);
    }
    *(u8 *)&o[0x138 / 4] = 1;
}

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
/* Makes a text with big letters and puts it on a screen. */
extern "C" void *BigText_Add(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p = Memory_New(0x1D0);
    if (p != 0) {
        p = BigText_Create(p, arg4);
    }
    if (p != 0) {
        if (arg3 != 1) {
            M2C_FIELD(p, s32 *, 0x17C) = 1;
        } else {
            M2C_FIELD(p, s32 *, 0x17C) = 2;
        }
        if (((V1B4550 *)p)->vf44(arg1, arg2) == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((V1B4550 *)p)->vf08(1);
                }
            }
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(p, arg0);
        }
    }
    return p;
}

/* Sets up a text with big letters. */
void *BigText_Create(void *arg0, s32 arg1) {
    TextBase_Create((u8 *)arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_44F18);
    *(s32 *)((u8 *)arg0 + 0x194) = arg1;
    *(s32 *)((u8 *)arg0 + 0x198) = 0;
    *(void **)((u8 *)arg0 + 0x19C) = (arg1 == 1) ? (void *)FileData_GetAddress(0xED7, 0x40000020) : (void *)lbl_1_data_41010;
    *(void **)((u8 *)arg0 + 0x1A0) = (arg1 == 1) ? 0 : lbl_1_data_44D14;
    *(s32 *)((u8 *)arg0 + 0x1A4) = 3;
    *(u8 *)((u8 *)arg0 + 0x1A8) = 0;
    *(s16 *)((u8 *)arg0 + 0x1AA) = 0x1A;
    *(s16 *)((u8 *)arg0 + 0x1AC) = 0x20;
    *(s16 *)((u8 *)arg0 + 0x1AE) = 0;
    *(s16 *)((u8 *)arg0 + 0x1B0) = 0;
    *(s16 *)((u8 *)arg0 + 0x1B2) = 0;
    *(s32 *)((u8 *)arg0 + 0x1B4) = 0;
    *(s32 *)((u8 *)arg0 + 0x1B8) = 0;
    *(s32 *)((u8 *)arg0 + 0x1BC) = 0;
    *(s32 *)((u8 *)arg0 + 0x178) = 0;
    *(s32 *)((u8 *)arg0 + 0x17C) = 1;
    *(s32 *)((u8 *)arg0 + 0x180) = 0;
    *(s32 *)((u8 *)arg0 + 0x184) = 0;
    *(s32 *)((u8 *)arg0 + 0x188) = 0;
    *(s32 *)((u8 *)arg0 + 0x18C) = 0;
    *(u8 *)((u8 *)arg0 + 0x190) = 0;
    *(u8 *)((u8 *)arg0 + 0x1C0) = 0;
    *(s32 *)((u8 *)arg0 + 0x1C4) = 0;
    *(void **)((u8 *)arg0 + 0x1BC) = Memory_NewArray(0x200);
    BigText_SetSize(arg0, 3);
    return arg0;
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Frees a text with big letters. */
void *BigText_Destroy(void *arg0, s32 arg1) {
    u32 i;
    long off;
    register u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_44F18);
        if (M2C_FIELD(arg0, void **, 0x1C4) != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void **, 0x1C4));
            M2C_FIELD(arg0, void **, 0x1C4) = 0;
        }
        if (M2C_FIELD(arg0, void **, 0x1BC) != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void **, 0x1BC));
            M2C_FIELD(arg0, void **, 0x1BC) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 8) {
            void **pp;
            u8 *q = self + off;
            pp = (void **)(q + 0x180);
            if (*(void **)(q + 0x180) != 0) {
                if (*(void **)(q + 0x180) != 0) {
                    DeferredFree_Add(*(void **)(q + 0x180));
                    q = self + off;
                    *(void **)(q + 0x180) = 0;
                    pp = (void **)(q + 0x180);
                }
                *pp = 0;
                *(void **)(q + 0x184) = 0;
            }
        }
        TextBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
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
/* Gets the memory for a text of up to so many letters. */
extern "C" s32 BigText_Allocate(void *arg0, s32 n, s16 kind) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0;
    };
    typedef struct { u32 sig; s32 size; s32 r; s16 w, h, x, y; s32 r2; void *a, *b, *c; } H;
    typedef struct { void *a, *b; } Buf;
    typedef struct { s16 a, b; s32 c; u8 r[0x1C]; } Row;
    typedef struct { u8 a[0x40]; f32 w, h; u8 b[0xAC]; H hd; u8 c[8]; struct { s32 n; void *p; } t0; struct { s32 r; void *p; } t1; void *x130; s32 *x134; void *x138; s32 n; u8 d[8]; s16 kind; u8 e[0x32]; u32 cnt; Buf buf[3]; s32 rows; u8 f[0x24]; u8 x1C0; u8 g[3]; Row *x1C4; } S;
    S *p = (S *)arg0;
    s32 k;
    s32 i;
    s32 j;
    s32 size;
    p->n = n;
    p->kind = kind;
    if (n > 0x200) {
        return 0;
    }
    p->rows = (n + 15) / 16;
    for (i = 0; i < 2u; i++) {
        if (p->buf[i].a != 0) {
            if (p->buf[i].a != 0) {
                DeferredFree_Add(p->buf[i].a);
                p->buf[i].a = 0;
            }
            p->buf[i].a = 0;
            p->buf[i].b = 0;
        }
    }
    if (p->n == 6) {
        for (j = 0; j < p->cnt; j++) {
            p->buf[j].a = (void *)Heap_Alloc(&gMem2Heap, 0x1000, 0x20);
            memset(p->buf[j].a, 0, 0x1000);
            p->buf[j].b = p->buf[j].a;
        }
        p->x1C0 = 1;
    } else {
        size = p->rows << 13;
        for (k = 0; k < p->cnt; k++) {
            p->buf[k].a = (void *)Heap_Alloc(&gMem2Heap, size, 0x20);
            if (p->buf[k].a == 0) {
                return 0;
            }
            memset(p->buf[k].a, 0, size);
            p->buf[k].b = p->buf[k].a;
        }
        p->x1C0 = 0;
    }
    if (p->x134 != 0) {
        Memory_DeleteArray(p->x134);
        p->x134 = 0;
    }
    p->x134 = (s32 *)Memory_NewArray((p->rows + 1) * 4);
    if (p->x134 == 0) {
        return 0;
    }
    memset(p->x134, 0, (p->rows + 1) * 4);
    if (p->x1C4 != 0) {
        Memory_DeleteArray(p->x1C4);
        p->x1C4 = 0;
    }
    p->x1C4 = (Row *)Memory_NewArray((p->rows + 1) * 0x24);
    if (p->x1C4 == 0) {
        return 0;
    }
    memset(p->x1C4, 0, (p->rows + 1) * 0x24);
    for (k = 0; (u32)k < (u32)(p->rows + 1); k++) {
        p->x1C4[k].b = 0x80;
        p->x1C4[k].a = 0x80;
        p->x1C4[k].c = 8;
    }
    if (p->x138 != 0) {
        Memory_DeleteArray(p->x138);
        p->x138 = 0;
    }
    p->x138 = (void *)Memory_NewArray(0x20);
    if (p->x138 == 0) {
        return 0;
    }
    memset(p->x138, 0, 0x20);
    ((V *)p)->v48();
    if (p->x130 != 0) {
        Memory_DeleteArray(p->x130);
        p->x130 = 0;
    }
    p->x130 = (void *)Memory_NewArray((p->n + 1) * 0x1C);
    if (p->x130 == 0) {
        return 0;
    }
    memset(p->x130, 0, (p->n + 1) * 0x1C);
    memset(&p->hd, 0, 0x2C);
    memset(&p->t0, 0, 8);
    memset(&p->t1, 0, 8);
    p->hd.sig = 0x53555246;
    p->hd.size = 0x2C;
    p->hd.w = (s32)p->w;
    p->hd.h = (s32)p->h;
    p->hd.x = 100;
    p->hd.y = 100;
    p->hd.a = p->x130;
    p->hd.b = &p->t0;
    p->hd.c = &p->t1;
    p->t0.n = 0;
    p->t0.p = p->x134;
    p->t1.p = p->x138;
    Picture_SetData(p, &p->hd);
    return 1;
}
extern "C" void Picture_Draw(void *);
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

/* Draws the text and changes to the other page of letters if it was rewritten. */
void BigText_Draw(void *arg0) {
    Picture_Draw(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x190) != 0) {
        M2C_FIELD(arg0, u32 *, 0x178) += 1;
        if (M2C_FIELD(arg0, u32 *, 0x178) >= M2C_FIELD(arg0, u32 *, 0x17C)) {
            M2C_FIELD(arg0, u32 *, 0x178) = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x190) = 0;
    }
}

#pragma cplusplus on
extern "C" void BigText_PaintLetters(u8 *, u16 *, s32);
extern "C" const u16 lbl_1_rodata_14CEC;
extern "C" u8 lbl_1_data_790E0[];
extern "C" u8 lbl_1_data_742A0[];
#pragma ppc_iro_level 0
/* Writes a text of up to so many letters. */
extern "C" s32 BigText_SetLetters(u8 *arg0, u16 *arg1, u32 arg2) {
    struct Obj1B4C4C {
        u8 pad0[0x194];
        s32 f194;
        s32 f198;
        u8 *f19C;
        u8 *f1A0;
        u8 pad1A4[4];
        u8 f1A8;
        u8 pad1A9[0xB];
        u8 *f1B4;
        void *f1B8;
    };
    Obj1B4C4C *self = (Obj1B4C4C *)arg0;
    s32 len = Text_GetLength(arg0, arg1);
    s32 rows;
    u16 m;
    len = ((u32)len < arg2) ? len : arg2;
    if (len == -1) {
        return -1;
    }
    rows = (len + 15) / 16;
    m = *arg1 & lbl_1_rodata_14CF4;
    self->f198 = rows;
    if (m < lbl_1_rodata_14CEE || m >= lbl_1_rodata_14CEC) {
        self->f1B4 = self->f19C + 4;
        self->f1B8 = (self->f194 == 1) ? FileData_GetAddress(0xED7, 0x40003D40) : (void *)lbl_1_data_790E0;
        self->f1A8 = 0;
    } else {
        self->f1B4 = self->f1A0 + 4;
        self->f1B8 = (self->f194 == 1) ? NULL : (void *)lbl_1_data_742A0;
        self->f1A8 = 1;
    }
    BigText_PaintLetters(arg0, arg1, len);
    return len;
}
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
/* Writes a whole text. */
extern "C" void BigText_SetText(fn_1_1B4D8C_cls *arg0, s32 arg1) {
    arg0->vf38(arg1, arg0->f13C);
}

/* Chooses the size of the letters. */
extern "C" void BigText_SetSize(void *p_, s32 k) {
    typedef struct { u8 a[0x14C]; s32 x, y; u8 b[0x40]; s32 mode; u8 c[0xC]; s32 kind; u8 d[2]; s16 w, h; } S;
    S *p = (S *)p_;
    if (p->mode == 1) {
        p->w = 0x15;
        p->h = 0x1A;
        p->x = -3;
        p->y = -3;
        return;
    }
    p->kind = k;
    switch (k) {
    case 3:
        p->w = 0x19;
        p->h = 0x1E;
        p->x = -4;
        p->y = 0;
        break;
    case 4:
        p->w = 0x1A;
        p->h = 0x1E;
        p->x = 0;
        p->y = 0;
        break;
    case 5:
        p->w = 0x15;
        p->h = 0x1A;
        p->x = -2;
        p->y = 0;
        break;
    case 6:
        p->w = 0x16;
        p->h = 0x1E;
        p->x = 0;
        p->y = 0;
        break;
    case 7:
        p->w = 0x12;
        p->h = 0x1E;
        p->x = 0;
        p->y = 0;
        break;
    case 8:
        p->w = 0x12;
        p->x = 0;
        p->y = 0;
        break;
    }
}

#pragma fp_contract off
#pragma opt_common_subs off
// glyph sizes of the fonts of this file (its first constants)
const s32 lbl_1_rodata_14C20[19] = { 26, 32, 25, 30, 21, 26, 21, 26, 18, 16, 18, 22, 11, 28, 4, 4, 16, 64, 128 };
typedef struct {
    s32 x0;
    s16 left, top, right, bottom;
    s16 u0, v0, u1, v1;
    u8 color[4];
    u8 page;
    u8 palette;
    u8 pad[2];
} Quad_1B4EC4;
typedef struct { s16 a, b; s32 c; u8 *image; u8 r[0x18]; } Page_1B4EC4;
typedef struct { u8 *mem; u8 *image; } Buffer_1B4EC4;
typedef struct {
    u8 a[0x10A];
    u16 quadCount;
    u8 b[0x120 - 0x10C];
    s32 pageCount;
    u8 c[0x130 - 0x124];
    Quad_1B4EC4 *quads;
    Page_1B4EC4 **pageList;
    u8 d[0x140 - 0x138];
    f32 originX, originY;
    u16 columns;
    u8 e[2];
    s32 spacing, leading;
    u8 f[0x178 - 0x154];
    s32 current;
    s32 bufferCount;
    Buffer_1B4EC4 buffers[2];
    u8 changed;
    u8 g[3];
    s32 mode;
    s32 pages;
    u8 h[8];
    s32 kind;
    u8 kanji;
    u8 i;
    u16 width, height;
    u16 textWidth, lineHeight, rows;
    u8 *offsets;
    u8 *glyphs;
    u8 *work;
    u8 tileMode;
    u8 k[3];
    Page_1B4EC4 *pageData;
} Self_1B4EC4;
static inline u8 *Image_1B4EC4(Self_1B4EC4 *self, s32 page) {
    return self->buffers[self->current].image + page * 0x2000;
}
static inline u8 *Line_1B4EC4(Self_1B4EC4 *self, s32 page, s32 at) {
    return self->buffers[self->current].image + page * 0x2000 + at;
}
static inline u8 *Work_1B4EC4(Self_1B4EC4 *self, s32 at) {
    return self->work + at;
}
/* Paints each letter in the picture and places it on its line. */
extern "C" void BigText_PaintLetters(u8 *arg0, u16 *text, s32 length) {
    u8 buffer[0x2000];
    Self_1B4EC4 *self = (Self_1B4EC4 *)arg0;
    u16 *src = text;
    s32 page;
    s32 i;
    s32 palette;
    s32 column;
    s32 row;
    s32 half;
    s32 line;
    s32 cellX;
    s32 cellY;
    u16 code;
    u8 *entry;
    u32 offset;
    Quad_1B4EC4 *quad;

    Text_ClearColors(arg0);
    self->quadCount = length;
    self->pageCount = self->pages;
    s32 width = lbl_1_rodata_14CF8;
    s32 height = lbl_1_rodata_14CFC;
    row = 0;
    column = 0;
    for (page = 0; page < self->pages; page++) {
        TexSet_InvalidateAll_80053914(Gfx_GetTextures(Engine_GetGraphics()), (self->buffers[self->current].image + page * 0x2000));
        self->pageList[page] = &self->pageData[page];
        self->pageData[page].image = (self->buffers[self->current].image + page * 0x2000);
        for (i = 0; i < 16; i++) {
            half = 0;
            code = *src++;
            palette = code >> 13;
            code &= 0x1FFF;
            if (self->kanji != 0) {
                if (code == 0) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    palette = 0;
                } else {
                    if (code & lbl_1_rodata_14CEE) {
                        code -= lbl_1_rodata_14CEE;
                    }
                    entry = self->offsets + code * 4;
                    offset = entry[0] | (entry[1] << 8) | (entry[2] << 16) | (entry[3] << 24);
                    Glyph_Unpack((u8 *)(offset + (u32)self->glyphs), self->work, 26, 32);
                    for (line = 0; line < 32; line++) {
                        u8 *dst = self->buffers[self->current].image + page * 0x2000;
                        dst += i / 4 * 0x800 + i % 4 * 16 + line * 64;
                        memcpy(dst, self->work + line * 16, 16);
                    }
                }
                quad = &self->quads[page * 16 + i];
                quad->page = page;
                quad->palette = Text_UseColor(arg0, palette);
                quad->left = (f32)(-width / 2 + column * 22) - self->originX - 4.0f;
                quad->top = (f32)(-height / 2 + row * 32) - self->originY;
                quad->right = quad->left + 26;
                quad->bottom = quad->top + self->height;
                quad->u0 = i % 4 * 32;
                quad->v0 = i / 4 * 32;
                quad->u1 = quad->u0 + 26;
                quad->v1 = quad->v0 + 32;
                quad->color[0] = 0xFF;
                quad->color[1] = 0xFF;
                quad->color[2] = 0xFF;
                quad->color[3] = 0xFF;
            } else {
                s32 advance;
                s32 lineHeight;
                if (code == 0 && self->kind == 3) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    palette = 0;
                } else if (lbl_1_rodata_14CF0 == (cellX = lbl_1_rodata_14CF0 & code) && self->kind == 3) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    half = 1;
                    palette = 0;
                } else if (code == 0 && self->kind != 3) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    half = 1;
                    palette = 0;
                } else if (lbl_1_rodata_14CF0 == cellX && self->kind != 3) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    half = 1;
                    palette = 0;
                } else if (lbl_1_rodata_14CF2 == (lbl_1_rodata_14CF2 & code)) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    column = -1;
                    palette = 0;
                    row++;
                } else {
                    if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & code)) {
                        return;
                    }
                    if (code >= lbl_1_rodata_14CEC) {
                        code -= lbl_1_rodata_14CEC;
                        half = 1;
                    }
                    entry = self->offsets + code * 4;
                    offset = entry[0] | (entry[1] << 8) | (entry[2] << 16) | (entry[3] << 24);
                    offset += (u32)self->glyphs;
                    if (half != 0) {
                        Glyph_Unpack((u8 *)offset, self->work, 16, 32);
                    } else {
                        Glyph_Unpack((u8 *)offset, self->work, 26, 32);
                    }
                    for (line = 0; line < 32; line++) {
                        u8 *dst = self->buffers[self->current].image + page * 0x2000;
                        dst += i / 4 * 0x800 + i % 4 * 16 + line * 64;
                        memcpy(dst, self->work + line * 16, 16);
                    }
                }
                quad = &self->quads[page * 16 + i];
                quad->page = page;
                quad->palette = Text_UseColor(arg0, palette);
                quad->color[3] = 0xFF;
                quad->color[2] = 0xFF;
                quad->color[1] = 0xFF;
                quad->color[0] = 0xFF;
                advance = self->width + self->spacing;
                lineHeight = self->height + self->leading;
                if (half != 0) {
                    quad->left = (f32)-(width / 2) + (f32)column * (0.5f + (f32)advance) - self->originX - 1.0f;
                    quad->right = quad->left + self->width - 1u;
                } else {
                    quad->left = (f32)(column * advance - width / 2) - self->originX - 1.0f;
                    quad->right = quad->left + self->width - 1u;
                }
                quad->top = (f32)(-height / 2 + row * lineHeight) - self->originY;
                quad->bottom = quad->top + self->height;
                quad->u0 = i % 4 * 32;
                quad->v0 = i / 4 * 32;
                if (self->mode == 1) {
                    quad->u1 = quad->u0 + 21;
                    quad->v1 = quad->v0 + 26;
                } else if (half != 0) {
                    quad->u1 = quad->u0 + 16;
                    quad->v1 = quad->v0 + 32;
                } else {
                    quad->u1 = quad->u0 + 26;
                    quad->v1 = quad->v0 + 32;
                }
            }
            if (--length == 0) {
                break;
            }
            if (++column >= self->columns) {
                column = 0;
                row++;
            }
        }
        memcpy(buffer, (self->buffers[self->current].image + page * 0x2000), 0x2000);
        Image_ConvertToTiles(arg0, buffer, (self->buffers[self->current].image + page * 0x2000), self->tileMode);
    }
    self->textWidth = (column + 1) * (self->width + self->spacing);
    self->lineHeight = self->height;
    self->rows = row + 1;
    self->pageList[self->pages] = 0;
    self->changed = 1;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on
/* Makes the drawing of a letter smaller, mixing the points. */
extern "C" void Glyph_Shrink(u8 (*image)[32], s32 srcH, s32 srcW, s32 dstH, s32 dstW) {
    u8 work[32][32];
    s32 x;
    s32 y;
    s32 stepX = srcW * 10 / dstW;
    s32 stepY = srcH * 10 / dstH;
    s32 posY;
    s32 posX;

    for (x = 0; x < 32; x++) {
        for (y = 0; y < 32; y++) {
            work[y][x] = image[y][x];
        }
    }
    for (x = 0, posX = 0; x < dstW; x++, posX += stepX) {
        s32 fracX = posX % 10;
        s32 col = posX / 10;
        for (y = 0, posY = 0; y < dstH; y++, posY += stepY) {
            s32 fracY = posY % 10;
            s32 row = posY / 10;
            u32 p00 = work[row][col];
            u32 p10 = work[row + 1][col];
            u32 p01 = work[row][col + 1];
            u32 p11 = work[row + 1][col + 1];
            u32 sum = p00 * ((9 - fracY) * (9 - fracX));
            sum += p10 * (fracY * (9 - fracX));
            sum += p01 * ((9 - fracY) * fracX);
            sum += p11 * (fracY * fracX);
            image[y][x] = (sum + 40) / 81;
        }
        for (y = dstH; y < 32; y++) {
            image[y][x] = 0;
        }
    }
    for (x = dstW; x < 32; x++) {
        for (y = 0; y < 32; y++) {
            image[y][x] = 0;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0
/* Finds the packed drawing of a letter. */
extern "C" u8 *Glyph_Find(u16 code, s32 mode) {
    u16 index = code & 0x1FFF;
    u8 *wide = (mode == 1) ? (u8 *)FileData_GetAddress(0xED7, 0x40000020) : lbl_1_data_41010;
    u8 *narrow = (mode == 1) ? (u8 *)0 : lbl_1_data_44D14;
    u8 *offsets;
    u8 *glyphs;
    u8 *entry;
    u32 offset;

    if (index < lbl_1_rodata_14CEE || index >= lbl_1_rodata_14CEC) {
        if (index >= lbl_1_rodata_14CEC) {
            index -= lbl_1_rodata_14CEC;
        }
        offsets = wide + 4;
        glyphs = (mode == 1) ? (u8 *)FileData_GetAddress(0xED7, 0x40003D40) : lbl_1_data_790E0;
        entry = offsets + index * 4;
        offset = entry[0] | (entry[1] << 8) | (entry[2] << 16) | (entry[3] << 24);
    } else {
        offsets = narrow + 4;
        glyphs = (mode == 1) ? (u8 *)0 : lbl_1_data_742A0;
        index -= lbl_1_rodata_14CEE;
        entry = offsets + index * 4;
        offset = entry[0] | (entry[1] << 8) | (entry[2] << 16) | (entry[3] << 24);
    }
    return (u8 *)(offset + (u32)glyphs);
}

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on
/* Unpacks the drawing of a letter. */
extern "C" u8 *Glyph_Unpack(u8 *src, u8 *dst, s32 width, s32 height) {
#define NEXT_BIT(v) \
    v = (lbl_1_rodata_14C80[bitPos] & bits[bytePos]) != 0; \
    bitPos++; \
    if (bitPos > 7) { \
        bitPos = 0; \
        bytePos++; \
    }
    u8 tile[32][32];
    u8 counts[11];
    u8 values[11];
    u8 *bits = src + 1;
    s32 bitPos = 0;
    s32 bytePos = 0;
    s32 run;
    s32 len;
    u8 *start = dst;
    s32 row;
    s32 col;
    s32 i;

    src = bits + src[0];
    for (i = 0; i < 11; i++) {
        counts[i] = 0;
    }
    for (row = 0; row < 28; row++) {
        for (col = 0; col < 11; col++) {
            if (counts[col] == 0) {
                s32 bit;
                NEXT_BIT(bit);
                if (bit != 0) {
                    s32 value;
                    NEXT_BIT(bit);
                    run = bit << 1;
                    NEXT_BIT(bit);
                    run += bit;
                    if (run == 0) {
                        NEXT_BIT(bit);
                        run = (bit << 3) + 4;
                        NEXT_BIT(bit);
                        run += bit << 2;
                        NEXT_BIT(bit);
                        run += bit << 1;
                        NEXT_BIT(bit);
                        run += bit;
                    }
                    NEXT_BIT(bit);
                    len = bit << 1;
                    NEXT_BIT(bit);
                    len += bit;
                    if (len == 0) {
                        NEXT_BIT(bit);
                        len = (bit << 3) + 4;
                        NEXT_BIT(bit);
                        len += bit << 2;
                        NEXT_BIT(bit);
                        len += bit << 1;
                        NEXT_BIT(bit);
                        len += bit;
                    }
                    value = *src++;
                    for (i = 0; i < run; i++) {
                        if (col + i >= 11) {
                            break;
                        }
                        counts[col + i] = len;
                        values[col + i] = value;
                    }
                    counts[col]--;
                    *dst++ = values[col];
                } else {
                    *dst++ = *src++;
                }
            } else {
                counts[col]--;
                *dst++ = values[col];
            }
        }
        for (i = 0; i < 5; i++) {
            *dst++ = 0;
        }
    }
    for (row = 0; row < 4; row++) {
        for (i = 0; i < 16; i++) {
            *dst++ = 0;
        }
    }
    if (width == 26 && height == 32) {
        return src;
    }
    dst = start;
    for (row = 0; row < 32; row++) {
        for (col = 0; col < 16; col++) {
            s32 pixels = *start++;
            tile[col << 1][row] = (pixels >> 4) & 0xFF;
            tile[(col << 1) + 1][row] = pixels & 0xF;
        }
    }
    Glyph_Shrink(tile, 26, 32, width, height);
    for (row = 0; row < 32; row++) {
        for (col = 0; col < 16; col++) {
            *dst++ = (tile[(col << 1) + 1][row] & 0xF) + (tile[col << 1][row] << 4);
        }
    }
    return src;
#undef NEXT_BIT
}
#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset

extern "C" void DCStoreRange(void *, u32);
#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off
/* Reorders a picture into the blocks the console draws from. */
extern "C" void Image_ConvertToTiles(void *self, u8 *src, u8 *dst, u32 mode) {
    u32 base;
    s32 offset;
    s32 line;
    s32 height = 0x80;
    s32 ofs, x, y, i, k;
    u8 *row;
    u8 *out;
    if (mode == 1) {
        height = 0x40;
    }
    out = dst;
    for (y = 0; y < height; y += 8) {
        for (x = 0, ofs = 0; x < 0x80; x += 8, ofs += 4) {
            base = ofs + (u32)src;
            for (i = 0; i < 8; i++) {
                line = y + i;
                offset = line * 0x40;
                for (k = 0; k < 4; k++) {
                    row = (u8 *)(offset + base);
                    *out++ = row[k];
                }
            }
        }
    }
    DCStoreRange(dst, 0x2000);
}
#pragma pop
extern "C" void Text_LoadCommonColors(u8 *);
/* Loads the eight colour sets of the text. */
extern "C" void BigText_LoadColors(u8 *arg0) {
    struct Rod32_145D8 t;
    u32 *src;
    u32 *dst;
    u32 i;
    if (*(s32 *)(arg0 + 0x194) == 0) {
        Text_LoadCommonColors(arg0);
        return;
    }
    t = lbl_1_rodata_14C88;
    src = (u32 *)t.w;
    dst = (u32 *)arg0;
    for (i = 0; i < 8; i++) {
        u32 v = *src;
        dst[0x158 / 4] = v;
        dst[0x158 / 4] = FileData_LoadPalette(0xED7, v);
        src++;
        dst++;
    }
}

#pragma cplusplus on
/* Makes a line of text and puts it on a screen. */
extern "C" void *Label_Add(s32 arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x190);
    if (p != 0) {
        TextBase_Create((u8 *)p);
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_1_data_44F68);
        M2C_FIELD(p, s16 *, 0x178) = 0;
        M2C_FIELD(p, s16 *, 0x17A) = 0;
        M2C_FIELD(p, s16 *, 0x17C) = 0xE;
        M2C_FIELD(p, s16 *, 0x17E) = 0x1C;
        M2C_FIELD(p, s32 *, 0x180) = 0;
        M2C_FIELD(p, s32 *, 0x184) = 0;
        M2C_FIELD(p, s16 *, 0x188) = 0;
        M2C_FIELD(p, s16 *, 0x18A) = 0;
        M2C_FIELD(p, s16 *, 0x18C) = 0;
        Label_SetFont(p, 0);
    }
    if (p != 0) {
        if (((V1B68B0 *)p)->vf44(arg1, arg2) == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((V1B68B0 *)p)->vf08(1);
                }
            }
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(p, arg0);
        }
    }
    return p;
}
#pragma cplusplus reset

extern "C" void *lbl_1_data_44F68[];
extern "C" void Memory_DeleteArray(void *);
/* Frees a line of text. */
extern "C" void *Label_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_44F68);
        if (*(void **)((u8 *)arg0 + 0x130) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x130));
            *(void **)((u8 *)arg0 + 0x130) = 0;
        }
        if (*(void **)((u8 *)arg0 + 0x134) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x134));
            *(void **)((u8 *)arg0 + 0x134) = 0;
        }
        if (*(void **)((u8 *)arg0 + 0x138) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x138));
            *(void **)((u8 *)arg0 + 0x138) = 0;
        }
        TextBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
extern "C" s32 FileData_LoadTexture();
#pragma push
#pragma ppc_iro_level 0
/* Gets the memory for a line of up to so many letters and its letter pictures. */
extern "C" s32 Label_Allocate(void *arg0, s32 n, s16 kind) {
    extern void *memset(void *, int, unsigned long);
    typedef struct { u32 sig; s32 size; s32 r; s16 w, h, x, y; s32 r2; void *a, *b, *c; } H;
    typedef struct { u8 a[0x40]; f32 w, h; u8 b[0xAC]; H hd; u8 c[8]; struct { s32 n; void *p; } t0; struct { s32 r; void *p; } t1; void *x130; s32 *x134; void *x138; s32 n; u8 d[8]; s16 kind; u8 e[0x36]; s32 mode; } S;
    S *p = (S *)arg0;
    s32 k;
    p->n = n;
    p->kind = kind;
    if (n > 0x200) {
        return 0;
    }
    if (p->x134 != 0) {
        Memory_DeleteArray(p->x134);
        p->x134 = 0;
    }
    p->x134 = (s32 *)Memory_NewArray(0xC);
    if (p->x134 == 0) {
        return 0;
    }
    memset(p->x134, 0, 0xC);
    if (p->x138 != 0) {
        Memory_DeleteArray(p->x138);
        p->x138 = 0;
    }
    p->x138 = (void *)Memory_NewArray(0x20);
    if (p->x138 == 0) {
        return 0;
    }
    memset(p->x138, 0, 0x20);
    if (p->x134 != 0) {
        switch (p->mode) {
        case 0:
            (void)p;
        default:
            p->x134[0] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x1F), (s32)(0x40000020));
            p->x134[1] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x1F), (s32)(0x40020060));
            p->x134[2] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x1F), (s32)(0x400300A0));
            break;
        case 1:
            p->x134[0] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x647), (s32)(0x40000020));
            break;
        case 2:
            p->x134[0] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x647), (s32)(0x40010060));
            p->x134[1] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x647), (s32)(0x400500A0));
            break;
        }
    }
    ((s32 (*)(s32))Text_LoadCommonColors)((s32)(p));
    if (p->x130 != 0) {
        Memory_DeleteArray(p->x130);
        p->x130 = 0;
    }
    p->x130 = (void *)Memory_NewArray((p->n + 1) * 0x1C);
    if (p->x130 == 0) {
        return 0;
    }
    memset(p->x130, 0, (p->n + 1) * 0x1C);
    memset(&p->hd, 0, 0x2C);
    memset(&p->t0, 0, 8);
    memset(&p->t1, 0, 8);
    p->hd.sig = 0x53555246;
    p->hd.size = 0x2C;
    p->hd.w = (s32)p->w;
    p->hd.h = (s32)p->h;
    p->hd.x = 100;
    p->hd.y = 100;
    p->hd.a = p->x130;
    p->hd.b = &p->t0;
    p->hd.c = &p->t1;
    p->t0.n = 3;
    p->t0.p = p->x134;
    p->t1.p = p->x138;
    Picture_SetData(p, &p->hd);
    return 1;
}
#pragma pop

extern "C" void Label_SetLetters(void);
extern "C" void Label_SetText(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Text_Draw(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
const u8 lbl_1_rodata_14C80[8] = { 128, 64, 32, 16, 8, 4, 2, 1 };
const struct Rod32_145D8 lbl_1_rodata_14C88 = {
    { 0x40068260, 0x400682a0, 0x400682e0, 0x40068320, 0x40068360, 0x400683a0, 0x400683e0, 0x40068420 }
};
u8 lbl_1_data_41010[15620] = {
#include "assets/lbl_1_data_41010.inc"
};
u8 lbl_1_data_44D14[516] = {
#include "assets/lbl_1_data_44D14.inc"
};
void *lbl_1_data_44F18[20] = {
    0, 0, (void *)BigText_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)BigText_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)BigText_SetLetters,
    (void *)BigText_SetText, (void *)BigText_Allocate, (void *)BigText_LoadColors, 0
};
void *lbl_1_data_44F68[18] = {
    0, 0, (void *)Label_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Text_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)Label_SetLetters, (void *)Label_SetText,
    (void *)Label_Allocate
};
