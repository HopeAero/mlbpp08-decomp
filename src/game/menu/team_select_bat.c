/* Functions from 0x0022B4A8 to 0x00236BB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct Ids22E55C {
    u32 values[4];
} Ids22E55C;
extern const Ids22E55C lbl_1_rodata_1AD88;
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlphaTree(void *, f32);
extern const f32 lbl_1_rodata_1ADB8;
extern const f32 lbl_1_rodata_1ADBC;
extern void *memset(void *, int, u32);
extern void *memcpy(void *, const void *, u32);
void Text_Copy(void *, void *);
s32 ListCursor_GetIndex(void *);
#pragma cplusplus on
class VNode232598 {
public:
    virtual void vf08();
    virtual s32 query(void *, void **);
};
class VObj22E37C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" const f32 lbl_1_rodata_1AD74;
extern "C" const f32 lbl_1_rodata_1AD78;
extern "C" const f32 lbl_1_rodata_1AD7C;
extern "C" const f32 lbl_1_rodata_1AD80;
extern "C" const f32 lbl_1_rodata_1AD84;
extern "C" const u32 lbl_1_rodata_14CE8;
class VObj22E214 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
class VObj22E214Self {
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
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
};
#pragma cplusplus reset
void NameKeyboard_BuildTexts(void *);
void NameKeyboard_BuildTabs(u8 *);
void NameKeyboard_BuildPanel(void *);
void NameKeyboard_BuildNameList(void *);
void NameKeyboard_BuildSideButtons(void *);
void *Screen_GetLayer(void *, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
extern const f32 lbl_1_rodata_1AD68;
extern const f32 lbl_1_rodata_1AD6C;
extern const f32 lbl_1_rodata_1AD70;
s32 fn_1_22FA40(void *);
s32 NameKeyboard_GetTextField(void *);
void TextField_TypeChar(s32, s32);
s32 fn_1_E44F8(s32);
void ListCursor_SetIndex(void *, s32);
void NameKeyboard_DrawCursor(void *);
void NameKeyboard_ShowSidePreview(void *);
void fn_1_22FB2C(void *);
void NameKeyboard_SetFocus(void *, s32);
s32 TextField_GetCursor(s32);
void NameKeyboard_ShowText(void *);
void *TextField_GetChars(s32);
extern void* Engine_GetSound(void);
extern void Sound_PlayEffect(void*, s32);
extern void StretchBar_SetPictures(void *, void *, void *, void *);
typedef struct {
    void *number;
    void *name;
    void *value;
    void *icon;
    void *extra;
} Row234E14;
typedef struct {
    u8 unk0[0xDC];
    s32 count;
    void *res0;
    void *res1;
    u8 unkE8[8];
    u8 panel0[0x100];
    u8 panel1[0x100];
    Row234E14 rows[10];
} List234E14;
typedef struct {
    u32 data;
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
    s16 unkC[4];
    u8 unk14[4];
    u8 idx0;
    u8 idx1;
} Surf2354D4Info;
typedef struct {
    u32 unk0;
    u32 *entries;
} Surf2354D4List;
typedef struct {
    u8 unk0[0x18];
    Surf2354D4Info *info;
    Surf2354D4List *list0;
    Surf2354D4List *list1;
} Surf2354D4Res;
typedef struct {
    u32 data;
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
    s16 unkC[4];
    u8 color[4];
    u8 unk18;
    u8 unk19;
} Surf2354D4Elem;
typedef struct {
    u8 unk0[0xF4];
    Surf2354D4Elem *elems;
    u8 unkF8[0x40];
    u32 entry0;
    u32 entry1;
    f32 width0;
    f32 height0;
    f32 width1;
    f32 height1;
    s32 axis;
    f32 scrollX;
    f32 scrollY;
    u8 dirty;
} Surf2354D4Obj;

extern void *FileData_LoadPalette(s32, s32);
extern s32 Node_IsVisible(void *);
extern void KeyboardScreen_PlaceCursorIcons(void *, s32);
extern void KeyboardScreen_PlaceButtonPictures(void *, s32);
extern const s32 lbl_1_rodata_1AD5C[3];
extern s32 lbl_1_data_60164[3];
extern void KeyboardScreen_CreatePanels(void *, void *, s32);
extern void KeyboardScreen_CreateKeyboard(void *, void *, s32);
extern void KeyboardScreen_CreateCursorIcons(void *, void *, s32);
extern void KeyboardScreen_CreateButtonPictures(void *, void *, s32);
extern void *KeyboardScreen_CreateTextField(void *, void *, s32, s32);
extern u8 lbl_1_data_60268[];
extern void Button_SetPicture(void *, s32, s32);
extern const f32 lbl_1_rodata_1ADB8;
extern const f32 lbl_1_rodata_1ADBC;
extern void Node_SetAlphaTree(void *, f32);
#pragma cplusplus on
class VObjC0_22 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(void *, int);
};
class VObj22F034 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
    virtual void vf44(); virtual void vf48(); virtual void vf4C(void *, s32, s32);
};
class VObj2308E4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual s32 vf28();
};
class VObj231524 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 *vf14();
};
class VObj231058 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
class VObj230B18 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual s32 vfC4();
};
class VObj230204 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C();
};
class VObj22E1A8 {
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
    virtual void vfE8(); virtual void vfEC();
};
class VObj22D454 {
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
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual s32 vfDC(s32);
};
struct fn_1_22FC58_Holder;
extern "C" void KeyboardScreen_Update(void *);
extern "C" void NameKeyboard_UpdateTabs(void *);
extern "C" void NameKeyboard_UpdateSideButtons(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" void NameKeyboard_SelectText(void *, s32);
extern "C" void NameKeyboard_EnableSideButton(u8 *, s32, s32);
extern "C" void NameKeyboard_KeepText(u8 *);
extern "C" void *fn_1_CA6F4(void *);
extern "C" s32 Keyboard_IsShowingVariants(void *);
extern "C" s32 NameKeyboard_UpdateNameList(void *);
extern "C" void NameList_HideCursor(fn_1_22FC58_Holder *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsFinishPressed(s32);
extern "C" void TextField_CursorLeft(s32);
extern "C" void TextField_CursorRight(s32);
extern "C" void NameKeyboard_DeleteLetter(void *);
extern "C" s32 NameKeyboard_CanFinish(u8 *);
extern "C" void NameKeyboard_Store(VObj22E1A8 *);
extern "C" void Screen_SetState(void *, s32);
struct VObj231348 {
    virtual ~VObj231348();
};
struct Ptmf22B770 {
    u8 pad[0xdc];
    void (Ptmf22B770::*pmf)();
};
class VObj22F968 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C();
};
class VObj22FCAC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
class VObj22F370 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual VObj22FCAC *vf14();
};
class VObj234A74 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32, s32, s32);
};
struct Obj22E768 {
    u8 pad[0x2C90];
    VObj22FCAC *unk2C90[3];
};
class VObj22ECD0Item {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(void *, s32, s32);
};
class VObj22ECD0List {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual VObj22ECD0Item *vf14(s32);
    virtual void vf18(); virtual void vf1C(s32);
};
#pragma cplusplus reset
extern void *lbl_1_data_600D0[];
extern u8 lbl_1_data_612E0[64];
s32 LineupColumnRow_Destroy(s32 arg0, int arg1);
extern const s32 lbl_1_rodata_1AC80[];
extern s32 lbl_1_data_5FFE0[];
extern s32 lbl_1_data_5FFEC[];
extern void Anim_FadeToMotion(void *, s32, s32, s32);
extern void ModelNode_Destroy(void *, s32);
extern void BatModel_Destroy(void *, s32);
extern void BatModel_SetType(void *, s32);
extern void BatModel_SetSide(void *, s32);
extern void Model_GetBoneTransform(void *, void *, s32);
extern void BatModel_SetTransform(void *, void *);
extern void Node3D_SetLocalMatrix(void *, void *);
extern s32 fn_1_B84E0(void *);
extern void UpdateTask_OnMessage(void *, void *);
extern void Screen_DetachNode(void *);
extern void ScreenBase_Release(void *);
extern void ScreenBase_Init(void);
extern void Screen_SetState(void *, s32);
typedef struct L5B898_Obj { void *vtbl; int list[8]; } L5B898_Obj;
extern u8 lbl_1_data_60510[24];
typedef struct { s32 v[4]; } Tbl1B7D0;
extern const Tbl1B7D0 lbl_1_rodata_1B7D0;
typedef struct { s32 kind; s32 column; } PanelSlot1B748;
/* lbl_1_rodata_1B748: the slots, then the floats their screen uses (+0x70) */
extern const PanelSlot1B748 s_1B748[14];
extern const f32 s_1B7B8[1];
extern const f32 s_1B7BC[1];
extern const f32 s_1B7C0[1];
extern const f32 s_1B7C4[1];
extern const f32 s_1B7C8[2];
void *SlidePieces_CreateEnd(void *);
extern u8 lbl_1_data_604E0[12];


extern u8 lbl_1_data_5FFF8[96];
extern s32 SlideGroup_IsOver(void *);
extern s32 *SlidePieces_GetEntry(void *);
typedef struct {
    void *unk0;
    u8 pad04[0x2C];
    s32 unk30;
    u8 pad34[0x0C];
    f32 unk40[4];
    s32 unk50;
    s32 unk54;
    u16 unk58;
    u16 unk5A;
    u8 pad5C[0x18];
    u8 unk74;
} S2322EC;
extern void SlideGroup_MovePiece();
extern void Pane_AddPosXY(void *, f32, f32);
extern void SlideGroup_MoveClipFrames(void *, s32, s32);
extern void Pane_SetPos(void *, f32 *);
extern void SlidePieces_MoveNext(void *, void *, s32);
extern u32 lbl_1_data_604EC[3];
void SlidePieces_Clear(void *);
void SlidePieces_ClearPlace(s32 *);
void SlidePieces_SetPlace(s32 *, s32 *);
typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
} Data60AB0;
extern Data60AB0 lbl_1_data_60AB0[40];
extern u8 lbl_1_data_61218[];
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern void SlideGroup_Add(void *, void *);
extern s32 Screen_GetSlideEdge(const s32 *);
int fn_1_230680(int *);
extern void *Picture_ResolveData(s32, u32);
extern u32 Picture_ResolveTextures(s32, u32);
extern u32 Picture_ResolvePalettes(s32, u32);
extern u32 *FileData_GetAddress(s32, s32);
typedef struct { f32 x, y, z; } Vec22B888;
extern void DressedModel_Create(void*);

void* Scene_GetManager(void);
typedef struct { s32 a, b, c; } Data60090;
extern void *lbl_1_data_60090[];
extern u8 lbl_1_data_5FF5C[];
extern Data60090 lbl_1_data_5FF2C[4];
extern f32 lbl_1_data_5FF1C[4];
extern void KeyboardScreen_Build(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, s32);
extern void Screen_AddHelpPicture(void *, s32, s32);
extern void NameKeyboard_BuildParts(void *);
extern void NameKeyboard_Start(void *);
extern void Scene_AreFilesLoaded(void*);
typedef struct {
    u8 unk0[0xc];
    f32 unkC;
    f32 unk10;
    f32 unk14;
    u8 unk18[0x50 - 0x18];
    Vec22B888 unk50;
} Data5FF00;
extern Data5FF00 lbl_1_data_5FF00;
static u32 s_5FF00[3] = { 0x4000030c, 0x40000440, 0x40000544 };
static f32 s_5FF0C = -0.25f;
static f32 s_5FF10 = -0.015f;
static f32 s_5FF14 = 0.063f;
static f32 s_5FF18 = -0.95f;
static u32 s_5FF1C[7] = { 0x3f000000, 0, 0xffffffff, 0, 0, 0xffffffff, 0 };
static Data60090 s_5FF38 = { 0, -1, 0 };
static Data60090 s_5FF44 = { 0, -1, 0 };
static Data60090 s_5FF50 = { 0, -1, 0 };
extern const f32 lbl_1_rodata_1AC78;
void Pane_Draw(void *);
void __ptmf_scall(void *);
void Pane_AddX(void *, f32);
f32 Pane_GetX(void *);
void Pane_SetX(void *, f32);
extern u8 lbl_1_data_60550[24];
extern u8 lbl_1_data_60528[16];
void *ClippedParts_CreateEnd(void *);
void *ClippedParts_DestroyEnd(void *, int);
extern void Math_ClearVec4(void *);
extern void NumberText_ClearBox(void *);
extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
void *ClippedParts_Create(void *);
#pragma cplusplus on
extern "C" void Pane_Draw(void *);
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" f32 Pane_GetY(void *);
extern "C" void *Picture_AddFromImageAt(void *, void *, f32, f32);
extern "C" void SeasonMessageWindow_Build(void *);
extern "C" int Memory_NewInHeap(s32, s32);
extern "C" void Pane_Create(void *);
extern "C" void Screen_AttachNode(void *, void *);

extern "C" void *Node_AddChild(void);
extern "C" void *Window_New(void *);
extern "C" void Window_AddText(void *, s32, u32, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 Match_IsLifeMode(void);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
extern const f32 lbl_1_rodata_1AC7C;

#pragma cplusplus reset

extern void DressedModel_Destroy(void*, int);
extern void Memory_Delete(void*);

extern void Model_Init();
extern void Model_SetLoadsOwnFiles();
extern void TeamSelectFigure_SetRole();
extern void Model_SetDetail();
extern void Model_SetRoleAndGear();
extern s32 Look_GetSpecialUniform();
extern void Model_SetUniform();
extern void Model_SetExpression();
extern void Model_SetFace();
extern void Model_SetAccessory2();
extern void Model_SetAccessory1();
extern void Model_SetNumber();
extern void Model_SetSkinColor();
extern void Model_DressPlayer();
extern void Model_SetShiny();
extern void Model_SetShadowMode();

void TeamSelectFigure_SetRole(void *, s32);
void Model_SetSide(void *, s32);
void Model_SetFace(void *, s32);
void Model_SetExpression(void *, s32);
void Model_SetSkinColor(void *, s32);
void Model_SetAccessory1(void *, s32);
void Model_SetAccessory2(void *, s32);
void Model_SetGloveColor(void *, s32);
void Model_SetMii(void *, s32);
void *MiiTeams_GetBuilder(void);
s32 MiiTeams_GetDefaultMii(void *, s32);
void Anim_SetMotion(void *, s32, s32, s32, s32);
void Anim_SetFrame(void *, s32, s32, f32);
void Anim_SetMirrored(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void Model_SetRoleAndGear(void *, s32);
extern void Model_SetCatcherGear(void *, s32);
extern void Model_SetMittShape(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void Anim_UpdateBlend(void *, s32);
extern void BatModel_Create(void *);
extern void ModelNode_Init(void *);
extern void *lbl_1_data_600C0[];
extern const f32 lbl_1_rodata_1AC98[];
#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_5FF5C[];
#pragma cplusplus on
class V22B4A8 { public: virtual void vf08(int); };
struct Obj22B4A8 {
    void *vt;
    u8 pad[0xE4];
    V22B4A8 *b;
    V22B4A8 *arr[2];
    V22B4A8 *a;
};
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
extern "C" void Pane_Destroy(void *, s32);

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 TeamSelectFigure_IsBatter(u8 *arg0);
extern "C" void TeamSelectFigure_SetLook(void *arg0, void *arg1, s32 arg2);
extern "C" void TeamSelectFigure_SetMotion(void *arg0, void *arg1);
extern "C" void TeamSelectFigure_FadeToMotion(void *arg0, void *arg1, f32 arg2);
extern "C" void TeamSelectFigure_SetMiiLook(void *arg0, void *arg1, s32 arg2);
extern "C" void TeamSelectFigure_UpdateMotion(u8 *arg0);
extern "C" s32 TeamSelectFigure_HoldsBat(u8 *arg0);

extern "C" void *TeamSelectBat_Create(u8 *arg0) {
    typedef void (Ptmf22B770::*Pmf)();
    *(void **)arg0 = lbl_1_data_600C0;
    *(s32 *)(arg0 + 4) = 0;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s32 *)(arg0 + 0x14) = 0;
    BatModel_Create(arg0 + 0x20);
    ModelNode_Init(arg0 + 0x680);
    ModelNode_Init(arg0 + 0x790);
    arg0[0x8A0] = 0;
    arg0[0x8A1] = 0;
    *(f32 *)(arg0 + 0x8A4) = 0.0f;
    *(f32 *)(arg0 + 0x8A8) = 0.0f;
    *(s32 *)(arg0 + 4) = 0;
    *(Pmf *)(arg0 + 0x8AC) = ((Pmf *)((Data60090 *)lbl_1_data_60090))[*(s32 *)(arg0 + 4)];
    return arg0;
}

extern "C" void *TeamSelectBat_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelNode_Destroy((u8 *)arg0 + 0x790, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x680, -1);
        BatModel_Destroy((u8 *)arg0 + 0x20, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void *ModelSet_GetBatLayer(void *);
extern "C" void BatModel_Attach(void *, void *, s32, s32);
extern "C" void BatModel_SetShadow(void *, s32);
extern "C" void *FileData_LoadModel(s32, u32);
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, s32);
extern "C" void RenderState_SetCulling(void *, s32);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void ModelNode_SetRenderState(void *, void *);
/* Readies the bat and two other objects held by the player shown while choosing teams. */
extern "C" void TeamSelectBat_Build(u8 *arg0, void *arg1, void *arg2, s32 arg3) {
    VObj22FCAC *anim;
    *(void **)(arg0 + 8) = arg2;
    BatModel_Attach(arg0 + 0x20, ModelSet_GetBatLayer(arg1), arg3, 1);
    BatModel_SetShadow(arg0 + 0x20, 0);

    Screen_AttachNode(arg0 + 0x680, ModelSet_GetBatLayer(arg1));
    ModelNode_SetModel(arg0 + 0x680, FileData_LoadModel(0x10F2, 0x40004E90));
    anim = (VObj22FCAC *)RenderState_Create();
    RenderState_SetLighting(anim, 1);
    RenderState_SetCulling(anim, 1);
    RenderState_SetBlend(anim, 1);
    ModelNode_SetRenderState(arg0 + 0x680, anim);
    if (anim != 0) {
        anim->vf08();
    }
    Node3D_SetChanged(arg0 + 0x680, 0);
    ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);

    Screen_AttachNode(arg0 + 0x790, ModelSet_GetBatLayer(arg1));
    ModelNode_SetModel(arg0 + 0x790, FileData_LoadModel(0x10F2, 0x4000384C));
    anim = (VObj22FCAC *)RenderState_Create();
    RenderState_SetLighting(anim, 1);
    RenderState_SetCulling(anim, 1);
    RenderState_SetBlend(anim, 1);
    ModelNode_SetRenderState(arg0 + 0x790, anim);
    if (anim != 0) {
        anim->vf08();
    }
    Node3D_SetChanged(arg0 + 0x790, 0);
    ((VObj22FCAC *)(arg0 + 0x790))->vf10(0);

    if (TeamSelectFigure_IsBatter(*(u8 **)(arg0 + 8)) == 0) {
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
}

extern "C" void TeamSelectBat_Reset(u8 *arg0) {
    *(s32 *)(arg0 + 0x18) = 0;
    BatModel_SetType(arg0 + 0x20, 0);
    BatModel_SetSide(arg0 + 0x20, 1);
    ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
}

extern "C" void TeamSelectBat_FollowHand(u8 *arg0) {
    u8 a[0x30];
    u8 b[0x30];
    u8 c[0x30];
    Model_GetBoneTransform(a, *(void **)(arg0 + 8), 0x12);
    BatModel_SetTransform(arg0 + 0x20, a);
    Model_GetBoneTransform(b, *(void **)(arg0 + 8), 0x12);
    Node3D_SetLocalMatrix(arg0 + 0x680, b);
    Model_GetBoneTransform(c, *(void **)(arg0 + 8), 0x12);
    Node3D_SetLocalMatrix(arg0 + 0x790, c);
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Ptmf22C26C {
    u8 pad[0x8ac];
    void (Ptmf22C26C::*pmf)();
};
extern "C" void TeamSelectBat_Update(Ptmf22C26C *arg0) {
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma opt_propagation off
void TeamSelectBat_Start(u8 *arg0) {
    s32 i = 1;
    Data60090 *p;
    s32 a;
    *(s32 *)(arg0 + 4) = i;
    p = &((Data60090 *)lbl_1_data_60090)[i];
    a = *(s32 *)((u8 *)((Data60090 *)lbl_1_data_60090) + i * 0xc);
    *(s32 *)(arg0 + 0x8b0) = p->b;
    *(s32 *)(arg0 + 0x8ac) = a;
    *(s32 *)(arg0 + 0x8b4) = p->c;
}

#pragma cplusplus on
extern "C" void BatModel_SetOpacity(void *, f32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" s32 lbl_1_data_60058[];
extern "C" const f32 lbl_1_rodata_1AC9C;
extern "C" void TeamSelectBat_ShowTeam(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    u8 *base;
    u8 *entry;
    *(s32 *)(arg0 + 0x14) = arg3 == 1 ? 0x44 : arg1;
    *(s32 *)(arg0 + 0x10) = arg2;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(arg0 + 0x680, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
    } else {
        BatModel_SetOpacity(arg0 + 0x20, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    entry = 0;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetLook(*(void **)(arg0 + 8), entry, 0);
    TeamSelectFigure_SetMotion(*(void **)(arg0 + 8), entry);
    arg0[0x8A0] = entry[0x2C];
    if (arg0[0x8A0] == 0) {
        *(f32 *)(arg0 + 0x8A4) = 0.0f;
    } else {
        *(f32 *)(arg0 + 0x8A4) = 1.0f;
    }
    if (*(s32 *)(arg0 + 0x14) == 0x44) {
        arg0[0x8A1] = 1;
    } else {
        arg0[0x8A1] = 0;
    }
    if (arg0[0x8A1] == 0) {
        *(f32 *)(arg0 + 0x8A8) = 0.0f;
    } else {
        *(f32 *)(arg0 + 0x8A8) = 1.0f;
    }
    *(s32 *)(arg0 + 0xC) = 0;
}

#pragma cplusplus on
extern "C" const f32 lbl_1_rodata_1ACA0;
extern "C" void TeamSelectBat_FadeToTeam(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    u8 *base;
    u8 *entry;
    s32 prev = *(s32 *)(arg0 + 0x14);
    *(s32 *)(arg0 + 0x14) = arg3 == 1 ? 0x44 : arg1;
    *(s32 *)(arg0 + 0x10) = arg2;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(arg0 + 0x680, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
    } else {
        BatModel_SetOpacity(arg0 + 0x20, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    entry = 0;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetLook(*(void **)(arg0 + 8), entry, 0);
    if (prev != *(s32 *)(arg0 + 0x14)) {
        TeamSelectFigure_FadeToMotion(*(void **)(arg0 + 8), entry, 15.0f);
        *(s32 *)(arg0 + 0xC) = 0xF;
    }
    if (*(s32 *)(arg0 + 0x14) == 0x44) {
        arg0[0x8A1] = 1;
    } else {
        arg0[0x8A1] = 0;
    }
}

#pragma cplusplus on
extern "C" void TeamSelectBat_ShowMiiTeam(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *base;
    u8 *entry;
    *(s32 *)(arg0 + 0x14) = arg1;
    *(s32 *)(arg0 + 0x10) = arg2;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(arg0 + 0x680, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
    } else {
        BatModel_SetOpacity(arg0 + 0x20, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    entry = 0;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetMiiLook(*(void **)(arg0 + 8), entry, arg3);
    TeamSelectFigure_SetMotion(*(void **)(arg0 + 8), entry);
    arg0[0x8A0] = entry[0x2C];
    if (arg0[0x8A0] == 0) {
        *(f32 *)(arg0 + 0x8A4) = 0.0f;
    } else {
        *(f32 *)(arg0 + 0x8A4) = 1.0f;
    }
    if (*(s32 *)(arg0 + 0x14) == 0x44) {
        arg0[0x8A1] = 1;
    } else {
        arg0[0x8A1] = 0;
    }
    if (arg0[0x8A1] == 0) {
        *(f32 *)(arg0 + 0x8A8) = 0.0f;
    } else {
        *(f32 *)(arg0 + 0x8A8) = 1.0f;
    }
    *(s32 *)(arg0 + 0xC) = 0;
}

#pragma cplusplus on
extern "C" void TeamSelectBat_FadeToMiiTeam(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *base;
    u8 *entry;
    s32 prev = *(s32 *)(arg0 + 0x14);
    *(s32 *)(arg0 + 0x10) = arg2;
    *(s32 *)(arg0 + 0x14) = arg1;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(arg0 + 0x680, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
    } else {
        BatModel_SetOpacity(arg0 + 0x20, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    entry = 0;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetMiiLook(*(void **)(arg0 + 8), entry, arg3);
    if (prev != *(s32 *)(arg0 + 0x14)) {
        TeamSelectFigure_FadeToMotion(*(void **)(arg0 + 8), entry, 15.0f);
        *(s32 *)(arg0 + 0xC) = 0xF;
    }
    if (*(s32 *)(arg0 + 0x14) == 0x44) {
        arg0[0x8A1] = 1;
    } else {
        arg0[0x8A1] = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation reset
void TeamSelectBat_ApplyLook(u8 *arg0) {
    extern s32 lbl_1_data_60058[];
    u8 *base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    u8 *entry = NULL;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetLook(*(void **)(arg0 + 8), entry, 0);
}

void TeamSelectBat_WaitStart(void) {
}

void TeamSelectBat_PoseFigure(u8 *arg0) {
    extern s32 lbl_1_data_60058[];
    u8 *base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    u8 *entry = NULL;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetLook(*(void **)(arg0 + 8), entry, 0);
    TeamSelectFigure_SetMotion(*(void **)(arg0 + 8), entry);
    *(s32 *)(arg0 + 4) = 2;
    *(Data60090 *)(arg0 + 0x8AC) = ((Data60090 *)lbl_1_data_60090)[*(s32 *)(arg0 + 4)];
}

#pragma cplusplus on
extern "C" void TeamSelectBat_UpdateOpacity(u8 *arg0, s32 arg1);
extern "C" void TeamSelectBat_UpdateFade(u8 *arg0) {
    s32 show = 1;
    if (*(s32 *)(arg0 + 0xC) > 0) {
        *(s32 *)(arg0 + 0xC) -= 1;
        if ((f32)*(s32 *)(arg0 + 0xC) >= 3.0f) {
            show = 0;
        }
    }
    TeamSelectBat_UpdateOpacity(arg0, show);
    if (arg0[0x8A1] != 0) {
        if (show != 0) {
            *(f32 *)(arg0 + 0x8A8) += 0.33333334f;
            if (*(f32 *)(arg0 + 0x8A8) > 1.0f) {
                *(f32 *)(arg0 + 0x8A8) = 1.0f;
            }
        } else {
            *(f32 *)(arg0 + 0x8A8) -= 0.33333334f;
            if (*(f32 *)(arg0 + 0x8A8) < 0.0f) {
                *(f32 *)(arg0 + 0x8A8) = 0.0f;
            }
        }
    } else {
        *(f32 *)(arg0 + 0x8A8) -= 0.33333334f;
        if (*(f32 *)(arg0 + 0x8A8) < 0.0f) {
            *(f32 *)(arg0 + 0x8A8) = 0.0f;
        }
    }
    Node_SetAlpha(arg0 + 0x790, *(f32 *)(arg0 + 0x8A8));
    if (*(f32 *)(arg0 + 0x8A8) > 0.0f) {
        ((VObj22FCAC *)(arg0 + 0x790))->vf10(1);
    } else {
        ((VObj22FCAC *)(arg0 + 0x790))->vf10(0);
    }
    TeamSelectFigure_UpdateMotion(*(u8 **)(arg0 + 8));
}
#pragma cplusplus reset

void fn_1_22CD74(void) {
}

extern void BatModel_SetOpacity(void *, f32);
extern void Node_SetAlpha(void *, f32);
#pragma cplusplus on
#pragma dont_inline on
extern "C" void TeamSelectBat_UpdateOpacity(u8 *arg0, s32 arg1) {
    const f32 (&data)[5] = (const f32 (&)[5])lbl_1_rodata_1AC98;
    if (arg0[0x8A0] != 0) {
        if (arg1 != 0) {
            *(f32 *)(arg0 + 0x8A4) += data[4];
            if (*(f32 *)(arg0 + 0x8A4) > data[1]) {
                *(f32 *)(arg0 + 0x8A4) = data[1];
            }
        } else {
            *(f32 *)(arg0 + 0x8A4) -= data[4];
            if (*(f32 *)(arg0 + 0x8A4) < data[0]) {
                *(f32 *)(arg0 + 0x8A4) = data[0];
            }
        }
    } else {
        *(f32 *)(arg0 + 0x8A4) -= data[4];
        if (*(f32 *)(arg0 + 0x8A4) < data[0]) {
            *(f32 *)(arg0 + 0x8A4) = data[0];
        }
    }
    if (TeamSelectFigure_HoldsBat(*(u8 **)(arg0 + 8)) != 0) {
        if (arg0[0x8A0] != 0 && arg1 != 0) {
            BatModel_SetType(arg0 + 0x20, *(s32 *)(arg0 + 0x18));
        }
        BatModel_SetOpacity(arg0 + 0x20, *(f32 *)(arg0 + 0x8A4));
        if (*(f32 *)(arg0 + 0x8A4) > data[0]) {
            ((VObj22FCAC *)(arg0 + 0x20))->vf10(1);
        } else {
            ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
        }
    } else {
        Node_SetAlpha(arg0 + 0x680, *(f32 *)(arg0 + 0x8A4));
        if (*(f32 *)(arg0 + 0x8A4) > data[0]) {
            ((VObj22FCAC *)(arg0 + 0x680))->vf10(1);
        } else {
            ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

s32 Text_HasOnlyIconCodes(u16 *p);
void *Memory_New(s32 arg0);
void *NameKeyboard_Create(void *arg0);
void Task_Start(void *arg0, void *arg1, s32 arg2);
void *AbilityPlate_Create(void *);
int Memory_NewInHeap(s32, s32);
#pragma cplusplus on
class Obj232A2C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void *, int);
};
#pragma cplusplus reset
#pragma dont_inline on

s32 lbl_1_data_60058[14] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 0 };
void *lbl_1_data_60090[12] = {
    0, (void *)0xffffffff, (void *)TeamSelectBat_WaitStart, 0, (void *)0xffffffff, (void *)TeamSelectBat_PoseFigure, 0, (void *)0xffffffff,
    (void *)TeamSelectBat_UpdateFade, 0, (void *)0xffffffff, (void *)fn_1_22CD74
};
void * lbl_1_data_600C0[4] = { 0, 0, (void *)TeamSelectBat_Destroy, 0 };
