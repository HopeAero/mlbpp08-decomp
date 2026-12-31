/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
u32 lbl_1_data_40EC8[4] = {
    0x40000068, 0x4000006C, 0x40000070, 0x40000074,
};
u32 lbl_1_data_40ED8[6] = {
    0x40000078, 0x4000007C, 0x40000080, 0x40000084, 0x40000088, 0x4000008C,
};
u32 lbl_1_data_40EF0[2] = {
    0x40000060, 0x40000064,
};

extern void Pane_SetScaleX(void *, f32);
extern void InningBoard_SetNumber(void *arg0, u32 i, s32 j, u32 n, u32 big);
extern void InningBoard_SetHeading(void *arg0, s32 i, u32 n);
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
extern void *lbl_1_data_40EF8[];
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
extern void *lbl_1_data_40F58[];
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
void InningBoard_Refresh(void *);
/* Creates the pictures, logos and numbers of the board with the innings. */
void InningBoard_Build(void *arg0) {
    typedef struct { s32 file; s16 a, b, c, d, e, f; u32 g, h; s32 i; } Spec;
    typedef struct { u8 a[0x38]; void *x38; u8 b[4]; f32 x40, x44; u8 x48; u8 c[7]; u8 x50[0xE0]; void *x130; u8 d[0xC]; u8 x140[0x100]; void *x240[2]; Spec x248; void *x264[10]; Spec x28C; void *x2A8[13]; void *x2DC[13]; f32 x310, x314, x318, x31C, x320, x324, x328, x32C, x330, x334, x338, x33C, x340, x344; } S;
    S *p = (S *)arg0;
    u8 *team[2];
    s16 *pos;
    s32 i;
    u8 c;
    s32 j;
    s32 k;
    Screen_AttachNode(p->x50, (s32)p->x38);
    Pane_SetX(p->x50, p->x40);
    Pane_SetY(p->x50, p->x44);
    p->x130 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)())SurfBuilder_AddGroup)((s32)p->x130, 0xD5, 0x40000A44);
    ((s32 (*)())SurfBuilder_AddGroup)((s32)p->x130, 0xD5, 0x400012D4);
    ((s32 (*)())SurfBuilder_AddGroup)((s32)p->x130, 0xD5, 0x4000121C);
    Screen_AttachNode(p->x140, (s32)p->x50);
    Pane_SetRoot(p->x140, 0);
    ((s32 (*)())Picture_SetData)((s32)p->x140, ((s32 (*)())SurfBuilder_Build)((s32)p->x130, 1));
    team[0] = *(u8 **)(gMatch + 0x19EF8);
    team[1] = *(u8 **)(gMatch + 0x19EFC);
    for (i = 0; i < 2; i++) {
        if (p->x48 != 0) {
            p->x240[i] = (void *)TeamLogo_CreateOtherIn(p->x50);
        } else {
            p->x240[i] = (void *)TeamLogo_CreateIn(p->x50);
        }
        Pane_SetRoot(p->x240[i], 0);
        TeamLogo_SetKind(p->x240[i], 3);
        pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EF0[i]);
        Pane_SetPosXY(p->x240[i], (f32)pos[0], (f32)pos[1]);
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            SeasonTeamLogo_SetMatchTeam(p->x240[i], team[i]);
        } else {
            c = team[i][0];
            TeamLogo_SetTeam(p->x240[i], c);
            if (Team_IsArrange(c) != 0) {
                TeamLogo_ShowArrangeTeam(p->x240[i], Arrange_BuildMatchTeam(team[i]));
            }
        }
    }
    p->x248.file = 0xD5;
    p->x248.a = 0;
    p->x248.b = 0x42;
    p->x248.c = 12;
    p->x248.d = 11;
    p->x248.e = 0;
    p->x248.f = 1;
    p->x248.g = 0x40001D60;
    p->x248.h = 0x40009FA0;
    p->x248.i = 0;
    for (j = 0; j < 10; j++) {
        p->x264[j] = (void *)NumberText_CreateWithStyle(p->x50, &p->x248, 2);
        Pane_SetRoot(p->x264[j], 0);
        NumberText_SetAlign(p->x264[j], 1);
    }
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EC8[0]);
    p->x310 = (f32)pos[0];
    p->x318 = (f32)pos[1];
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EC8[1]);
    p->x320 = (f32)pos[0] - p->x310;
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EC8[2]);
    p->x314 = (f32)pos[0];
    p->x31C = (f32)pos[1];
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EC8[3]);
    p->x324 = (f32)pos[0] - p->x314;
    p->x28C.file = 0xD5;
    p->x28C.a = 0;
    p->x28C.b = 0x4D;
    p->x28C.c = 20;
    p->x28C.d = 32;
    p->x28C.e = 0;
    p->x28C.f = -7;
    p->x28C.g = 0x40001D60;
    p->x28C.h = 0x40009FA0;
    p->x28C.i = 0;
    for (k = 0; k < 13; k++) {
        p->x2A8[k] = (void *)NumberText_CreateWithStyle(p->x50, &p->x28C, 3);
        Pane_SetRoot(p->x2A8[k], 0);
        NumberText_SetAlign(p->x2A8[k], 1);
        p->x2DC[k] = (void *)NumberText_CreateWithStyle(p->x50, &p->x28C, 3);
        Pane_SetRoot(p->x2DC[k], 0);
        NumberText_SetAlign(p->x2DC[k], 1);
    }
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[0]);
    p->x328 = (f32)pos[0];
    p->x330 = (f32)pos[1];
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[1]);
    p->x338 = (f32)pos[0] - p->x328;
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[2]);
    p->x340 = (f32)pos[1] - p->x330;
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[3]);
    p->x32C = (f32)pos[0];
    p->x334 = (f32)pos[1];
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[4]);
    p->x33C = (f32)pos[0] - p->x32C;
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[5]);
    p->x344 = (f32)pos[1] - p->x334;
    InningBoard_Refresh(p);
}

#pragma cplusplus on

/* Shows or hides the board with the innings. */
extern "C" void InningBoard_Show(u8 *arg0, int arg1) {
    arg0[0x3C] = arg1;
    ((V1B3314 *)(arg0 + 0x50))->vf10(arg1);
}
#pragma cplusplus reset
void fn_1_1B332C(void *arg0) {
    Pane_SetRoot((u8 *)arg0 + 0x50);
}
#pragma use_lmw_stmw on
#pragma cplusplus  on
class V1B3334 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void T1B3334(void *o, s32 x) { ((V1B3334 *)o)->v10(x); }
#pragma cplusplus reset
typedef struct { u8 a[0x264]; void *head[10]; u8 b[0x1C]; void *w[2][13]; } S1B3334;
/* Fills the board: runs of each inning, total runs, hits and errors of both teams. */
void InningBoard_Refresh(void *arg0) {
    s32 j;
    u16 n;
    s32 k;
    u8 last;
    s32 i;
    u16 m;
    S1B3334 *p = (S1B3334 *)arg0;
    for (k = 0; k <= 9; k++) {
        T1B3334(p->head[k], 0);
    }
    for (k = 0; k <= 9; k++) {
        T1B3334(p->w[0][k], 0);
        T1B3334(p->w[1][k], 0);
    }
    n = gMatch[0] > 10 ? gMatch[0] - 10 : 10;
    for (j = 0; j < n; j++) {
        if (gMatch[0] <= 10) {
            if (j == 9 && gMatch[0] != 10) {
                break;
            }
            T1B3334(p->head[j], 1);
            InningBoard_SetHeading(p, j, (u16)(j + 1));
        } else {
            T1B3334(p->head[j], 1);
            InningBoard_SetHeading(p, j, (u16)(j + 11));
        }
    }
    InningBoard_SetNumber(p, 0, 10, (*(u8 **)(gMatch + 0x19EF8))[2051], 0);
    InningBoard_SetNumber(p, 1, 10, (*(u8 **)(gMatch + 0x19EFC))[2051], 0);
    InningBoard_SetNumber(p, 0, 11, (*(u8 **)(gMatch + 0x19EF8))[2052], 0);
    InningBoard_SetNumber(p, 1, 11, (*(u8 **)(gMatch + 0x19EFC))[2052], 0);
    InningBoard_SetNumber(p, 0, 12, (*(u8 **)(gMatch + 0x19EF8))[2053], 0);
    InningBoard_SetNumber(p, 1, 12, (*(u8 **)(gMatch + 0x19EFC))[2053], 0);
    last = 0;
    for (i = 0; i < n; i++) {
        if (gMatch[0] <= 10) {
            if (i >= gMatch[0]) {
                break;
            }
            T1B3334(p->w[0][i], 1);
            InningBoard_SetNumber(p, 0, i, (*(u8 **)(gMatch + 0x19EF8))[i + 0x807], 0);
            last = (*(u8 **)(gMatch + 0x19EF8))[i + 0x807];
            if (i < gMatch[0] - 1 || gMatch[2] == 1) {
                T1B3334(p->w[1][i], 1);
                InningBoard_SetNumber(p, 1, i, (*(u8 **)(gMatch + 0x19EFC))[i + 0x807], 0);
                last = (*(u8 **)(gMatch + 0x19EFC))[i + 0x807];
            }
        } else {
            T1B3334(p->w[0][i], 1);
            InningBoard_SetNumber(p, 0, i, (*(u8 **)(gMatch + 0x19EF8))[i + 0x811], 0);
            last = (*(u8 **)(gMatch + 0x19EF8))[i + 0x811];
            if (i < n - 1 || gMatch[2] == 1) {
                T1B3334(p->w[1][i], 1);
                InningBoard_SetNumber(p, 1, i, (*(u8 **)(gMatch + 0x19EFC))[i + 0x811], 0);
                last = (*(u8 **)(gMatch + 0x19EFC))[i + 0x811];
            }
        }
    }
    if ((gMatch[0x5F] != 0 && (*(u8 **)(gMatch + 0x19EFC))[0x803] > (*(u8 **)(gMatch + 0x19EF8))[0x803]) || ((*(u8 **)(gMatch + 0x19EFC))[0x803] > (*(u8 **)(gMatch + 0x19EF8))[0x803] && (Match_IsSuccessMode() != 0 || Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) && gMatch[0x88] != 0 && gMatch[0x84] == 0xFF)) {
            i = (u16)(gMatch[0] > 10 ? gMatch[0] - 10 : gMatch[0]) - 1;
            T1B3334(p->w[1][i], 1);
            if (gMatch[2] == 0) {
                InningBoard_SetNumber(p, 1, i, 0, 1);
            } else {
                InningBoard_SetNumber(p, 1, i, last, 0);
            }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma fp_contract off
/* Writes the number of an inning at the top of its column. */
void InningBoard_SetHeading(void *arg0, s32 i, u32 n) {
    typedef struct { u8 a[0x264]; void *w[43]; f32 x310, x314, x318, x31C, x320, x324; } S;
    S *p = (S *)arg0;
    u16 v = n > 99 ? 99 : n;
    ((s32 (*)())NumberText_SetValue)(p->w[i], v, 1, 0);
    if (v < 10) {
        Pane_SetX(p->w[i], p->x310 + p->x320 * (f32)i);
        Pane_SetY(p->w[i], p->x318);
    } else {
        Pane_SetX(p->w[i], p->x314 + p->x324 * (f32)i);
        Pane_SetY(p->w[i], p->x31C);
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* Writes a number of the board in its row and column. */
void InningBoard_SetNumber(void *arg0, u32 i, s32 j, u32 n, u32 big) {
    typedef struct { u8 a[0x2A8]; void *w[2][13]; u8 b[0x18]; f32 x328, x32C, x330, x334, x338, x33C, x340, x344; } S;
    S *p = (S *)arg0;
    u16 v = n > 99 ? 99 : n;
    if (big == 1) {
        if (v == 0) {
            NumberText_SetSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x328 + p->x338 * (f32)j);
            Pane_SetY(p->w[i][j], p->x330 + p->x340 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 1.0f);
        } else if (v < 10) {
            ((s32 (*)())NumberText_SetValue)(p->w[i][j], v, 1, 0);
            NumberText_AddSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j);
            Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 1.0f);
        } else {
            ((s32 (*)())NumberText_SetValue)(p->w[i][j], v, 1, 0);
            NumberText_AddSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j);
            Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 0.7f);
        }
    } else if (v < 10) {
        ((s32 (*)())NumberText_SetValue)(p->w[i][j], v, 1, 0);
        Pane_SetX(p->w[i][j], p->x328 + p->x338 * (f32)j);
        Pane_SetY(p->w[i][j], p->x330 + p->x340 * (f32)i);
        Pane_SetScaleX(p->w[i][j], 1.0f);
    } else {
        ((s32 (*)())NumberText_SetValue)(p->w[i][j], v, 1, 0);
        Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j - 1.0f);
        Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
        Pane_SetScaleX(p->w[i][j], 0.9f);
    }
}
#pragma fp_contract reset



/* Sets up the base of a job done step by step. */
void *StepTask_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_40F58);
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    return arg0;
}

extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
/* Frees the base of a job done step by step. */
void* StepTask_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Sends the job back to its first step. */
void StepTask_Restart(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
}

/* Closes the part the job had opened. */
void StepTask_Release(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        Task_Kill(M2C_FIELD(arg0, s32 *, 0x3C));
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}

#pragma cplusplus on
extern "C" void InningBoard_Destroy(void);
extern "C" void InningBoard_Update(void);
extern "C" void StepTask_Resume(Obj1B0E9C *arg0);
extern "C" void StepTask_Suspend(B4054Cls *arg0);
extern "C" void StepTask_Update(B4054Cls *self);
extern "C" void StepTask_WaitFade(void *arg0);
extern "C" int fn_1_1B3F0C(void);
extern "C" void fn_1_1B3F14(u8 *arg0);
extern "C" void fn_1_1B3F20(void *arg0);
extern "C" void fn_1_1B3F2C(void *arg0);
extern "C" void fn_1_1B3F38(void *arg0);
extern "C" void fn_1_1B3F80(void);
extern "C" void fn_1_1B3F84(void *arg0);
extern "C" void fn_1_1B3F90(void *arg0);
extern "C" void fn_1_1B3F9C(void);
extern "C" void fn_1_1B3FA0(void *arg0);
extern "C" void fn_1_1B3FF4(void);
extern "C" void fn_1_1B3FF8(fn_1_1B9E18_cls *arg0, void *arg1);
extern "C" void fn_1_1B40A0(void);
extern "C" void fn_1_1B40A4(void);
extern "C" void fn_1_1B40A8(void);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void fn_1_FFA40(void);
extern "C" void fn_1_FFA44(void);
extern "C" void fn_1_FFA48(void);
extern "C" void fn_1_FFA4C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void *, void *);
void *lbl_1_data_40EF8[8] = {
    0, 0, (void *)InningBoard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InningBoard_Update,
    (void *)UpdateTask_End_4B1C, 0
};

/* Does this frame's work according to the step the job is in. */
extern "C" void StepTask_Update(B4054Cls *self) {
    switch (self->state) {
    case 1:
        self->v24();
        break;
    case 2:
        self->v28();
        break;
    case 3:
        self->v2C();
        break;
    case 4:
        self->v30();
        self->v60();
        break;
    case 5:
        self->v34();
        break;
    case 6:
        self->v38();
        break;
    case 7:
        self->v3C();
        break;
    case 8:
        self->v40();
        break;
    case 9:
        self->v44();
        ((u8 *)self)[0x40] = 1;
        break;
    case 10:
        self->v4C();
        break;
    case 11:
        self->v50();
        break;
    case 12:
        self->v54();
        break;
    case 13:
        self->v58();
        break;
    case 14:
        self->v5C();
        break;
    case 15:
        self->v48();
        break;
    }
}
#pragma cplusplus reset

int fn_1_1B3F0C(void) { return 1; }

void fn_1_1B3F14(u8 *arg0) {
    *(s32 *)(arg0 + 0x38) = 2;
}

void fn_1_1B3F20(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 3;
}

void fn_1_1B3F2C(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 4;
}

void fn_1_1B3F38(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 5;
}

/* Waits until the fade of the screen ends and goes to the next step. */
void StepTask_WaitFade(void *arg0) {
    if (Fade_IsRunning() == 0) {
        *(s32 *)((u8 *)arg0 + 0x38) = 6;
    }
}

void fn_1_1B3F80(void) {
}

void fn_1_1B3F84(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 9;
}

void fn_1_1B3F90(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 9;
}

void fn_1_1B3F9C(void) {
}

void fn_1_1B3FA0(void *arg0) {
    extern void Task_Update(s32);
    Task_Update(*(s32 *)((u8 *)arg0 + 0x3C));
}

#pragma cplusplus on
/* Goes on with the job after a stop. */
extern "C" void StepTask_Resume(Obj1B0E9C *arg0) {
    fn_800224E4(arg0, 0);
    *(s32 *)((u8 *)arg0 + 0x38) = 6;
    arg0->vf68();
}
#pragma cplusplus reset
void fn_1_1B3FF4(void) {
}

#pragma cplusplus on
extern "C" void UpdateTask_OnMessage(void *, void *);
extern "C" void fn_1_1B3FF8(fn_1_1B9E18_cls *arg0, void *arg1) {
    if (*(s32 *)((u8 *)arg1 + 4) == 1) {
        arg0->vf1C();
    }
    UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus reset

void fn_800224E4(void *, int);
#pragma cplusplus on
/* Stops the job while something else is on. */
extern "C" void StepTask_Suspend(B4054Cls *arg0) {
    fn_800224E4(arg0, 1);
    arg0->vf68();
    arg0->state = 10;
}
#pragma cplusplus reset
void fn_1_1B40A0(void) {
}

void fn_1_1B40A4(void) {
}

void fn_1_1B40A8(void) {
}

extern void Quad_Destroy(void *, int);
/* Frees the dark sheet laid over the screen. */
s32 ScreenShade_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Quad_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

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

void *lbl_1_data_40F58[30] = {
    0, 0, (void *)StepTask_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1B3FF8, (void *)StepTask_Update,
    (void *)StepTask_Release, (void *)StepTask_Restart, (void *)fn_1_1B3F0C, (void *)fn_1_1B3F14,
    (void *)fn_1_1B3F20, (void *)fn_1_1B3F2C, (void *)fn_1_1B3F38, (void *)StepTask_WaitFade, (void *)fn_1_1B3F80,
    (void *)fn_1_1B3F84, (void *)fn_1_1B3F90, (void *)fn_1_1B3F9C, (void *)fn_1_1B3FF4, (void *)fn_1_1B3FA0,
    (void *)StepTask_Resume, (void *)fn_1_FFA4C, (void *)fn_1_FFA48, (void *)fn_1_FFA44, (void *)fn_1_FFA40,
    (void *)StepTask_Suspend, (void *)fn_1_1B40A0, (void *)fn_1_1B40A4, (void *)fn_1_1B40A8, 0
};
