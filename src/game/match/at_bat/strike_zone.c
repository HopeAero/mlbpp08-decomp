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
extern s32 Screen_GetSlideEdge(s32 *);
int fn_1_230680(int *);
extern void *Picture_ResolveData(s32, u32);
extern u32 Picture_ResolveTextures(s32, u32);
extern u32 Picture_ResolvePalettes(s32, u32);
extern u32 *FileData_GetAddress(s32, s32);
typedef struct { f32 x, y, z; } Vec22B888;
extern void DressedModel_Create(void*);

void* Scene_GetManager(void);
typedef struct { s32 a, b, c; } Data60090;
extern Data60090 lbl_1_data_60090[4];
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

#pragma cplusplus on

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

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Ptmf22C26C {
    u8 pad[0x8ac];
    void (Ptmf22C26C::*pmf)();
};

#pragma cplusplus reset

#pragma opt_propagation off

#pragma cplusplus on
extern "C" void BatModel_SetOpacity(void *, f32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" s32 lbl_1_data_60058[];
extern "C" const f32 lbl_1_rodata_1AC9C;

#pragma cplusplus on
extern "C" const f32 lbl_1_rodata_1ACA0;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation reset

#pragma cplusplus on
extern "C" void TeamSelectBat_UpdateOpacity(u8 *arg0, s32 arg1);

#pragma cplusplus reset

extern void BatModel_SetOpacity(void *, f32);
extern void Node_SetAlpha(void *, f32);
#pragma cplusplus on
#pragma dont_inline on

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

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void *lbl_1_data_60170[];
extern void KeyboardScreen_Create(void *);
extern void ListCursor_Create(void *);
extern void PictureList_Create(void *);
u8 *NameList_Create(u8 *);
void NameKeyboard_SetListName(u8 *, void *);
void *NameList_Destroy(u8 *, int);
extern void PictureList_Destroy(void *, int);
extern void ListCursor_Destroy(void *, int);
extern void KeyboardScreen_Destroy(void *, int);

extern void fn_1_16070(void *, s32);
#pragma cplusplus on
class VObj22D118 {
public:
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
    virtual void vC8(); virtual void vCC(); virtual void *vfD0();
};
extern "C" void KeyboardScreen_Init(void *);

#pragma cplusplus on
extern "C" void KeyboardScreen_Release(void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_1ACB8[68];
void Scene_SetFiles(void *, void *, s32);

void NameKeyboard_DrawCursor(void *);
void MenuScreen_Refresh(void *);

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *fn_1_CA6F4(void *);
extern s32 Keyboard_IsShowingVariants(void *);
extern void Keyboard_SetLetterSet(void *, s32);
extern void NameKeyboard_SetFocus(void *, s32);

extern s32 TextField_GetCursor(s32);
extern void TextField_EraseAt(s32, s32);
extern void TextField_CursorLeft(s32);
extern void NameKeyboard_ShowText(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void NameKeyboard_SelectText(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

extern void Screen_AddTitle(void *, s32, u32);

#pragma cplusplus on
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void PlayerPlate_SetBackVisible(void *, s32);

#pragma cplusplus reset

extern void *Screen_GetLayer(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void ListCursor_InitLine(void *, s32, s32, s32);
#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern "C" void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern "C" void Picture_SetData(void *, void *);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void ScrollBar_SetPosition(void *, s32, s32);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Keyboard_ShowFrame(void *, s32);
extern "C" void fn_1_CC690(void *, s32);
extern "C" void Keyboard_ShowCursors(void *, s32);
extern "C" void TextField_ShowCursor(s32, s32);
extern "C" void fn_1_E4188(s32, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void NameList_ShowCursor(fn_1_22FC58_Holder *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void fn_1_E4000(void *, void *);
extern "C" void NameKeyboard_SetListName(u8 *, void *);
extern "C" s32 Text_IsAllIcons(u16 *);
#pragma cplusplus on

#pragma cplusplus reset

extern "C" s32 Text_GetEndLength(u16 *);
extern "C" void *memcpy(void *, const void *, u32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

extern s32 Text_HasSpecialLetters(u16 *);
extern s32 Text_HasSmallSymbols(u16 *);
extern s32 Text_IsAllIcons(u16 *);
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
class V22FB8C { public: virtual void vf08(int); };
#pragma cplusplus reset
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void NodeGroup_Destroy(void *, s32);
extern void Memory_Delete(void *);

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

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Pane_Create(void *);
void Picture_Create(void *);
void NodeGroup_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class fn_1_22FC58_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int arg);
};

struct fn_1_22FC58_Holder {
    char pad[0xE0];
    fn_1_22FC58_Obj *obj;
};

#pragma cplusplus reset

extern void *Button_Create(void *, s32);
extern void *Button_GetPictures(void);
extern void PictureGroup_SetRoot(void *, s32);
extern void *lbl_1_data_60368[];
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern f32 Node_GetAlpha(void *);
extern void Node_SetAlphaTree(void *, f32);
extern const f32 lbl_1_rodata_1ADB8;
extern const f32 lbl_1_rodata_1ADBC;

extern void* lbl_1_data_60378[68];

extern u8 lbl_1_data_60410[];
extern void ScreenBase_Create(void *);
extern void Scene_Init(void *);
extern void Scene_Destroy(void *, s32);
extern void Camera_Create(void *);
extern void Camera_Destroy(void *, s32);
extern void Fader_Create(void *);
extern void *SlideGroup_Create(L5B898_Obj *);
extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Fader_Destroy(void *, s32);
extern "C" void ScreenBase_Destroy(void *, s32);
extern "C" void *SlideGroup_Destroy(void *, int);
struct S230068 { u8 pad[0x28F0]; VObj231348 *slots[14]; };
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *GameRoot_GetScreenLayer(void);
extern "C" void *Math_SetVec4(void *, f32, f32, f32);
extern "C" void Camera_SetLookAt(void *, void *, void *, void *);
extern "C" void Camera_SetFov(void *, f32);

#pragma cplusplus reset

void Screen_CompilePictures(void *);

s32 Screen_RunEnter(void *);
s32 fn_1_1310C(void *self);
void SlideGroup_Update(s32 self);
void SlideGroup_Clear(void *self);

#pragma cplusplus on
extern "C" s32 Screen_RunLeave(void *self);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Screen_GetSlideEdge(s32 *arg0);
extern "C" void SlideGroup_Add(void *arg0, void *arg1);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

s32 fn_1_1310C(void *self);
void SlideGroup_Update(s32 self);
void SlideGroup_Clear(void *self);
void Scene_RequestChange(void *, s32);
void Scene_RequestReplace(void *, s32);
void Scene_RequestNoHistory(void *, s32);
#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 fn_1_1310C(void *self);
extern "C" void SlideGroup_Update(s32 self);
extern "C" void SlideGroup_Clear(void *self);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ScreenBase_ShowSheetLayer(void);
extern "C" void ScreenBase_HideSheetLayer(void);
extern "C" void ScreenBase_ShowMainLayers(void);
extern "C" s32 fn_1_E4DE8(void *);
extern "C" void Task_Update(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Screen_RunLeave();
extern void *Screen_GetPictureList(void *, s32);
extern void SurfBuilder_AddSurf(void *, s32);
extern void SurfBuilder_AddSurfAt(void *, s32, s16, s16);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);

extern void SurfBuilder_AddFromFile(void *, s32, s32);

extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern void SurfBuilder_AddSurf(void *, s32);
extern void SurfBuilder_AddSurfAt(void *, s32, s16, s16);
extern void *SurfBuilder_Create(s32);

extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma peephole off

#pragma peephole reset
void *SlidePieces_Create(void *);

extern unsigned char lbl_1_data_604F8[24];
void *SlidePieces_CreateEnd(void *);
void SlidePieces_InitLink(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void *SlidePieces_DestroyLink(void*, int);
extern void fn_1_23126C(void*);

#pragma dont_inline on

#pragma dont_inline reset

void SlidePieces_Clear(void *);
void SlidePieces_RemoveLast(void *);
void fn_1_2313DC(void *, void *);
void fn_1_2313CC(void *, void *);
int SlidePieces_AreDifferent(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

void fn_1_2313D4(int *, int);

#pragma dont_inline on

#pragma dont_inline reset

extern void SlideGroup_Clear(void *);
extern u8 lbl_1_data_604E0[12];
void *SlidePieces_Destroy(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

struct T231538Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void SlidePieces_CopyPlace(s32 *, s32 *);

#pragma cplusplus reset

extern s32 SlideGroup_HasPiece();
extern void SlideGroup_AddClippedParts(void *, s32, s32);
extern void Pane_MeasureTreeBox(void *, void *);
extern void SlideGroup_AddWithBox(void *, void *, void *);
extern void SlideGroup_InitPiece(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void SlideGroup_FindClippedParts(void *);
extern void *Pane_GetPos(void *);

struct Unk231790;
extern void SlideGroup_CopyBox(struct Unk231790 *, struct Unk231790 *);
extern void *SlideGroup_CreatePiece(void *);
extern void SlidePieces_Add(void *, void *);
extern s32 SlideGroup_HasPiece();

extern const f32 lbl_1_rodata_1B7E0;
extern void *Math_SetVec4(void *, f32, f32, f32);
extern struct Unk231790 *Math_SetIntRect(void *, s32, s32, s32, s32);
extern void ClippedParts_Clear(void *);

typedef struct Unk231790 {
    s32 unk0[4];
} Unk231790;

void ClippedParts_Clear(void *);
void ClippedParts_RemoveLast(void *);
void fn_1_231920(void *, void *);
void fn_1_231910(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void *ClippedParts_DestroyLink(void*, int);
extern void fn_1_2318F0(void*);

extern void Memory_Delete(void *);

void fn_1_231918(int *, int);

#pragma dont_inline on

#pragma dont_inline reset

extern unsigned char lbl_1_data_60538[24];
void *ClippedParts_CreateEnd(void *);
void ClippedParts_InitLink(void *);

#pragma dont_inline on

#pragma dont_inline reset
void SlidePieces_Add(void *, void *);
void *SlidePieces_CreateLink(void *, void *);

extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
#pragma dont_inline on

extern void Vec_Subtract(f32 *, void *, void *);
void *SlideGroup_DestroyPiece(void *, s32);
#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

/* Starts sliding an element in (mode 1) or out (mode 2) from one of the screen's edges. */
#pragma push
#pragma ppc_iro_level 0
#pragma optimize_for_size on

#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
u32 *SlideGroup_FindPiece(s32, u32);
#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction on
#pragma optimize_for_size off
#pragma dont_inline on

extern void *gPaneTypeId;
extern s32 Pane_IsRoot(void *);
extern s32 Pane_IsClipping(void *);
extern s32 Node_GetChild(s32, s32);
extern s32 Node_CountChildren(s32);
#pragma cplusplus on

#pragma cplusplus reset

void ClippedParts_Add(void *, void *);
void *ClippedParts_CreateLink(void *, void *);

extern void Pane_MoveRect(void *, f32, f32);
extern void ClippedParts_ClearPlace(s32 *);
extern void ClippedParts_SetPlace(s32 *, s32 *);
extern s32 *ClippedParts_GetEntry(void *);
extern void ClippedParts_MoveNext(s32 *, s32 *, int);
#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct T232854Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void ClippedParts_CopyPlace(s32 *, s32 *);

#pragma cplusplus reset

extern u8 *Text_GetLanguage(void);
extern void *Text_GetAbilityHelpByNumber(s32);

extern void* lbl_1_data_60568[68];

#pragma cplusplus on

#pragma cplusplus on
extern "C" u8 lbl_1_data_60A70[];

#pragma cplusplus reset

#pragma cplusplus reset
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
void *AbilityPlate_Create(void *);
extern void Task_Start(void *, void *, s32);

#pragma cplusplus on
/* The panel's tables (.data+0x60820): icon texts by id, label texts and animations by rank.
   TODO: icons from 0x80 on, and the three small tables, still need the original's values. */
extern "C" const s32 lbl_1_data_60820[];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

extern void *Picture_ResolveData(s32, u32);
extern u32 Picture_ResolveTextures(s32, u32);
extern u32 Picture_ResolvePalettes(s32, u32);
extern u32 *FileData_GetAddress(s32, s32);
/* one row of a picture layout: a texture and where it goes, or a pair of animations for the rows after it */
typedef struct {
    u32 texture;
    s32 x;
    s32 y;
    s32 flags;
} LayoutRow23306C;
extern void Pane_SetZ(void *, f32);
extern void Pane_SetScaleXY(void *, f32, f32);
extern void Picture_SetOwnTextures(void *, s32);
extern void Picture_SetOwnPalettes(void *, s32);
extern void Picture_SetTextures(void *, s32);
#pragma cplusplus on
class VObj23306C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
#pragma cplusplus reset
s32 Layout_CreatePictures(s32, s32, s32, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

/* the pictures of one entry: a resource file and the texture and palette of each kind */
typedef struct {
    s32 file;
    s32 iconImage;
    s32 iconPalette;
    s32 smallImage;
    s32 smallPalette;
    s32 largeImage;
    s32 largePalette;
} Picture233868;
typedef struct {
    u8 pad0[0x18];
    u8 unk18;
} MeshItem233868;
typedef struct {
    u8 pad0[0x18];
    MeshItem233868 *items;
} Mesh233868;
typedef struct {
    u8 pad0[0xDC];
    s32 kind;
    s32 id;
    u8 shown;
    u8 padE5[0x3];
    u16 *image;
    void *palette;
    Mesh233868 *mesh;
    u8 padF4[0xC];
    u8 sprite[0x100];
} Obj233868;
extern Picture233868 lbl_1_data_60DB8[40];
extern void *FileData_LoadTexture(s32, s32);
extern void Surf_SetTextures(void *, u32, void *);
extern void Surf_SetPalettes(void *, u32, void *);
extern void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
extern void Surf_SetQuadRect(void *, u32, s16, s16, s16, s16);

#pragma cplusplus on
extern "C" u8 *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void *gAnnouncer[];
void Announcer_Play(s32, s32);
u16 Player_GetId(void *);
void Announcer_IntroduceBatterBriefly(s32 *, void *);

#pragma dont_inline on

#pragma dont_inline reset

typedef struct {
    u8 inning;
    u8 unk1;
    u8 unk2;
    u8 pad3[0x4 - 0x3];
    u8 unk4;
    u8 pad5[0x8 - 0x5];
    s32 unk8;
    u8 padC[0x1A - 0xC];
    u8 strikes;
    u8 balls;
    u8 outs;
    u8 pad1D[0x2B - 0x1D];
    u8 unk2B;
    u8 pad2C[0x3B - 0x2C];
    u8 play;
    u8 pad3C[0x9A - 0x3C];
    u8 unk9A;
    u8 pad9B[0x36C - 0x9B];
    f32 fallX;
    f32 fallZ;
    u8 pad374[0x3C8 - 0x374];
    u8 unk3C8;
    u8 pad3C9[0x19F10 - 0x3C9];
    void *batter;
    u8 pad19F14[0x4];
    u8 *unk19F18;
    u8 pad19F1C[0x19F58 - 0x19F1C];
    s32 unk19F58;
    u8 pad19F5C[0x19F70 - 0x19F5C];
    s32 unk19F70;
    u8 pad19F74[0x19F88 - 0x19F74];
    s32 unk19F88;
    u8 pad19F8C[0x19FA0 - 0x19F8C];
    void *pitcher;
} Unk23483C;

/* the ballpark part of the crowd sound state (gSoundMatchSetup) */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Unk234340;

/* the game situation part of the crowd sound state (gSoundSituation) */
typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 unk30;
    u8 pad31[0x50 - 0x31];
} Unk2340D4;
extern Unk234340 *SoundDirector_GetMatchSetup(void);
extern void SoundDirector_SetMatchSetup(Unk234340 *);
extern Unk2340D4 *SoundDirector_GetSituation(void);
extern void SoundDirector_SetSituation(Unk2340D4 *);
extern u32 Match_GetBattingPlayer(void);
extern u8 Player_GetOrigin(void *);
extern s8 Player_HasPopularBatterTrait(void *);
extern Unk23483C *gMatch;
extern u8 *gGameState;
extern u8 *gAtBat;
extern void PieceMesh_Init(void *);
extern void Node_SetAlpha(void *, f32);
extern void StrikeZone_DrawFrame(void *, void *, s32);
extern u8 Match_IsPinchHitterAtBat(void);
extern void Announcer_IntroduceBatter(void *, void *);
extern s32 Match_IsLifeMode(void);
extern s32 Life_IsPlayerInMinors(void);
extern s32 Team_GetVoiceNumber(void *);
extern u32 Rand_StepMatchSeed(void);
s32 Announcer_IsDayGame();
s32 Announcer_IsAllStarGame();
extern const s32 secondTeam233AFC[];

void* Announcer_Get(void);
extern void* gAnnouncer[];

#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

void Announcer_IntroduceBatterBriefly(s32 *, void *);

extern u8 **lbl_1_bss_12068;
extern s32 Match_IsLifeMode(void);
extern s32 Life_IsPlayerInMinors(void);
extern s32 Team_GetVoiceNumber(void *);
extern s32 lbl_1_rodata_1E9D8[];
extern s32 Announcer_GetNameVoice(s32, void *);
extern s32 Announcer_GetPositionVoice(s32, s32);
extern u16 Player_GetId(void *);
extern void Announcer_GetNumberVoices(void *, void *, s32 *, s32 *);
extern void Announcer_Play(s32, s32);

s32 Announcer_GetNameVoice(s32, void *);
u16 Player_GetId(void *);
void Announcer_GetNumberVoices(void *, void *, s32 *, s32 *);
void Announcer_Play(s32, s32);
void Announcer_CallSeventhInningStretch(s32);

void Announcer_Play(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset

extern u32 Player_GetVoiceKey(void *arg0);
extern s32 Voice_GetColorName(u32);

extern u16 Player_GetUniformNumber(void *);
extern const s32 lbl_1_rodata_1EEA0[10];
extern const s32 lbl_1_rodata_1EEC8[13];

extern f32 lbl_1_rodata_1EEFC;
extern f32 Math_GetAbsoluteFloat(f32);
extern void Sound_PostOrder(s32, s32, s32, s32);

extern u8 *gField;

void Announcer_Play(s32 arg0, s32 arg1);

extern void Announcer_UpdateSituation(s32);

void Screen_AttachNode(void *, void *);
void *LineupColumn_Create(void *);
void LineupColumnRow_Create(s32 *);
void __construct_array(void *, void *, void *, s32, s32);

extern u8 *gGameState;
extern s32 Season_IsAllStarGame(void);

extern void* Engine_GetSound(void);
extern void Sound_PlayEffect(void*, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void LineupColumnRow_Clear(void *);
s32 LineupColumnRow_Destroy(s32 arg0, int arg1);

#pragma cplusplus on

static inline void *Elem234CEC(void *p, s32 i) {
    return (u8 *)p + i * 0x14 + 0x2F0;
}

#pragma opt_strength_reduction off

#pragma opt_strength_reduction on
extern "C" s16 PlayerPlate_GetWidth(void);
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *FormIcon_New(void *, s32);
extern "C" void FormIcon_SetPicture(void *, s32);
extern "C" void *PositionBadge_New(void *);
extern "C" void *WarmUpGauge_New(void *);
extern "C" s32 lbl_1_data_612D8[];

#pragma opt_strength_reduction reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

s32* LineupColumn_GetRow();

extern void *lbl_1_data_61320[];
extern void Memory_DeleteArray();

#pragma cplusplus on

extern "C" void *Memory_NewArrayInHeap(s32, s32);

#pragma cplusplus reset
void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
#pragma use_lmw_stmw on

void StretchBar_Layout(void *);

#pragma use_lmw_stmw reset

extern void StretchBar_Layout(void *);

#pragma function_align 4

#pragma function_align reset

void *fn_1_2359B4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)(arg0 + 0x0) = arg1;
    *(s32 *)(arg0 + 0x4) = arg2;
    PieceMesh_Init(arg0 + 0x8);
    ModelNode_Init(arg0 + 0x20);
    PieceMesh_Init(arg0 + 0x130);
    ModelNode_Init(arg0 + 0x150);
    *(s32 *)(arg0 + 0x260) = arg3;
    arg0[0x264] = 0;
    *(s32 *)(arg0 + 0x268) = 0;
    *(s32 *)(arg0 + 0x26C) = 0;
    arg0[0x270] = 1;
    return arg0;
}

extern void ModelNode_Destroy(void *, s32);
extern void PieceMesh_Destroy(void *, s32);
void *fn_1_235A30(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelNode_Destroy((char *)arg0 + 0x150, -1);
        PieceMesh_Destroy((char *)arg0 + 0x130, -1);
        ModelNode_Destroy((char *)arg0 + 0x20, -1);
        PieceMesh_Destroy((char *)arg0 + 0x8, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void Node3D_SetPosition(void *, s32);
void fn_1_235AB0(void *arg0, s32 arg1) {
    Node3D_SetPosition((char *)arg0 + 0x20, arg1);
    Node3D_SetPosition((char *)arg0 + 0x150, arg1);
}

#pragma cplusplus on
extern "C" void fn_1_235AF8(u8 *arg0, s32 arg1) {
    arg0[0x270] = arg1;
    if (arg1 != 0) {
        return;
    }
    ((VObj231524 *)(arg0 + 0x20))->vf10();
}

/* corner of a square; only x, y and z are copied by an assignment */
struct Vec_235EE4 {
    f32 x, y, z, w;
    Vec_235EE4() {}
    Vec_235EE4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
    Vec_235EE4 &operator=(const Vec_235EE4 &o) { x = o.x; y = o.y; z = o.z; return *this; }
} __attribute__((aligned(16)));
struct Shade_235EE4 {
    f32 r, g, b, a;
    Shade_235EE4 &operator=(const f32 *o) { r = o[0]; g = o[1]; b = o[2]; a = o[3]; return *this; }
};
typedef Shade_235EE4 Colour_235EE4 __attribute__((aligned(16)));
struct Vertex_235EE4 {
    Vec_235EE4 pos;
    Vec_235EE4 normal;
    Colour_235EE4 colour;           /* 0x20 */
    f32 u, v;                       /* 0x30 */
};
s32 fadeWait_235EE4 = 60;
f32 fadeStep_235EE4 = 0.06f;
static f32 fadeStart_235EE4 = 0.3f;
/* width of the border on each side, for each kind of box */
f32 borders_235EE4[4][4] __attribute__((aligned(16))) = {
    { 0.1f, 0.08f, 0.1f, 0.12f },
    { 0.08f, 0.08f, 0.08f, 0.1f },
    { 0.1f, 0.1f, 0.1f, 0.15f },
    { 0.1f, 0.1f, 0.15f, 0.12f },
};

f32 lbl_1_data_613B0 = 0.1f;
static f32 borderColour_235EE4[4] = { 1.0f, 0.0f, 0.0f, 1.0f };
static f32 hotColour_235EE4[4] = { 1.0f, 0.3f, 0.1f, 0.6f };
static f32 coldColour_235EE4[4] = { 0.1f, 0.1f, 1.0f, 0.5f };
/* the corners of the strike zone: right-handed, middle, left-handed batter, and the fixed one */
Vec_235EE4 lbl_1_bss_E870[4] = {
    Vec_235EE4(3.15407f, 2.94819f, 0.0f), Vec_235EE4(3.15407f, -2.95072f, 0.0f),
    Vec_235EE4(-2.64023f, -2.95072f, 0.0f), Vec_235EE4(-2.64023f, 2.94819f, 0.0f),
};
Vec_235EE4 lbl_1_bss_E8B0[4] = {
    Vec_235EE4(3.19517f, 2.90243f, 0.0f), Vec_235EE4(3.19517f, -2.93185f, 0.0f),
    Vec_235EE4(-2.65484f, -2.93185f, 0.0f), Vec_235EE4(-2.65484f, 2.90243f, 0.0f),
};
Vec_235EE4 lbl_1_bss_E8F0[4] = {
    Vec_235EE4(3.16582f, 2.96968f, 0.0f), Vec_235EE4(3.16582f, -2.96219f, 0.0f),
    Vec_235EE4(-2.63274f, -2.96219f, 0.0f), Vec_235EE4(-2.63274f, 2.96968f, 0.0f),
};
Vec_235EE4 lbl_1_bss_E930[4] = {
    Vec_235EE4(3.06677f, 2.86983f, 0.0f), Vec_235EE4(3.06677f, -2.89957f, 0.0f),
    Vec_235EE4(-2.5736f, -2.89957f, 0.0f), Vec_235EE4(-2.5736f, 2.86983f, 0.0f),
};

extern "C" void Node3D_SetChanged(void *, s32);
#pragma cplusplus on
extern "C" void fn_1_236258(void *);
extern "C" void fn_1_235B18(u8 *arg0, void *arg1) {
    fn_1_236258(arg0);
    if (gAtBat[0x37568] == 7) {
        s32 wait = fadeWait_235EE4;
        if (arg0[0x264] == 0) {
            *(s32 *)(arg0 + 0x268) = wait;
            arg0[0x264] = 1;
        }
    }
    if ((arg0[0x174] >> 6) & 1) {
        Node3D_SetChanged(arg0 + 0x150, 0);
        Node3D_SetLocalMatrix(arg0 + 0x150, arg1);
    }
    if ((arg0[0x44] >> 6) & 1) {
        if (arg0[0x264] != 0) {
            s32 count = *(s32 *)(arg0 + 0x268);
            if (count == 0) {
                f32 rest = Node_GetAlpha(arg0 + 0x20) - fadeStep_235EE4;
                if (rest < 0.0f) {
                    Node_SetAlpha(arg0 + 0x20, 1.0f);
                    ((VObj231058 *)(arg0 + 0x20))->vf10(0);
                } else {
                    Node_SetAlpha(arg0 + 0x20, rest);
                }
            } else {
                *(s32 *)(arg0 + 0x268) = count - 1;
            }
        }
        Node3D_SetChanged(arg0 + 0x20, 0);
        Node3D_SetLocalMatrix(arg0 + 0x20, arg1);
    }
}
#pragma cplusplus reset

extern "C" void fn_1_235C4C(u8 *arg0, u32 arg1) {
    if (arg0[0x270] == 0) {
        return;
    }
    if (arg1 != 0 && gMatch->unk9A != 0) {
        return;
    }
    if (arg1 != 0) {
        gMatch->unk9A = 1;
    }
    if (arg1 != ((arg0[0x44] >> 6) & 1)) {
        Node_SetAlpha(arg0 + 0x20, 1.0f);
        ((VObj231058 *)(arg0 + 0x20))->vf10(arg1);
        arg0[0x264] = 0;
    }
}

#pragma cplusplus on
extern "C" void PieceMesh_SetPieceCount(void *, s32);
extern "C" void Node3D_SetPosition(void *, s32);
extern "C" void ModelNode_SetShader(void *, void *);
extern "C" void *PieceMesh_GetPiece(void *, s32);
extern "C" void MeshPiece_SetTexture(void *, s32);
extern "C" void MeshPiece_AllocVertices(void *, s32, s32);
extern "C" void *NullTextures_Get(void);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void fn_1_235EE4(void *);
#pragma cplusplus on
extern "C" void fn_1_235D00(u8 *arg0) {
    f32 backColor[4] __attribute__((aligned(16)));
    f32 frontColor[4] __attribute__((aligned(16)));
    f32 *color;
    void *node;

    PieceMesh_SetPieceCount(arg0 + 0x130, 1);
    Screen_AttachNode(arg0 + 0x150, *(void **)arg0);
    color = backColor;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node3D_SetPosition(arg0 + 0x150, (s32)color);
    ModelNode_SetShader(arg0 + 0x150, arg0 + 0x130);
    node = PieceMesh_GetPiece(arg0 + 0x130, 0);
    MeshPiece_SetTexture(node, 0);
    MeshPiece_AllocVertices(node, 0, 0x14);
    MeshPiece_SetTexture(node, -1);

    PieceMesh_SetPieceCount(arg0 + 0x8, 1);
    Screen_AttachNode(arg0 + 0x20, *(void **)(arg0 + 4));
    color = frontColor;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node3D_SetPosition(arg0 + 0x20, (s32)color);
    ModelNode_SetShader(arg0 + 0x20, arg0 + 0x8);
    node = PieceMesh_GetPiece(arg0 + 0x8, 0);
    MeshPiece_SetTexture(node, 0);
    MeshPiece_AllocVertices(node, 0, 0x38);
    MeshPiece_SetTexture(node, -1);

    ModelNode_SetRenderState(arg0 + 0x150, *(void **)(arg0 + 0x260));
    ModelNode_SetRenderState(arg0 + 0x20, *(void **)(arg0 + 0x260));
    VObj22FCAC *anim = (VObj22FCAC *)NullTextures_Get();
    ModelNode_SetTextureSet(arg0 + 0x150, anim);
    ModelNode_SetTextureSet(arg0 + 0x20, anim);
    if (anim != 0) {
        anim->vf08();
    }
    fn_1_235EE4(arg0);
    fn_1_236258(arg0);
    ((VObj22FCAC *)(arg0 + 0x150))->vf10(0);
    ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
}
#pragma cplusplus reset

extern "C" void fn_1_235EE4(void *arg0) {
    switch (gAtBat[0x375D8]) {
    case 0:
        switch ((s8)gGameState[0x155]) {
        case 0: StrikeZone_DrawFrame(arg0, lbl_1_bss_E870, 0); break;
        case 1: StrikeZone_DrawFrame(arg0, lbl_1_bss_E8B0, 1); break;
        case 2: StrikeZone_DrawFrame(arg0, lbl_1_bss_E8F0, 2); break;
        default: StrikeZone_DrawFrame(arg0, lbl_1_bss_E8B0, 1); break;
        }
        break;
    case 1: StrikeZone_DrawFrame(arg0, lbl_1_bss_E930, 3); break;
    default: StrikeZone_DrawFrame(arg0, lbl_1_bss_E8B0, 1); break;
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
u8 SCGetAspectRatio(void);
void MeshPiece_Reset(void *);
void MeshPiece_Build(void *);
void fn_1_2369A4(void *, void *, Vec_235EE4, f32, f32, s32);
}
/* draws the border of the box */
extern "C" void StrikeZone_DrawFrame(void *arg0, void *arg1, s32 kind) {
    Vec_235EE4 *box = (Vec_235EE4 *)arg1;
    if (SCGetAspectRatio() != 1) {
        borders_235EE4[0][3] = 0.1f;
        borders_235EE4[2][3] = 0.12f;
        borders_235EE4[3][2] = 0.15f;
        borders_235EE4[3][3] = 0.12f;
    } else {
        borders_235EE4[0][3] = 0.12f;
        borders_235EE4[2][3] = 0.15f;
        borders_235EE4[3][2] = 0.17f;
        borders_235EE4[3][3] = 0.17f;
    }
    void *shape = PieceMesh_GetPiece((u8 *)arg0 + 0x130, 0);
    MeshPiece_Reset(shape);
    f32 width = borders_235EE4[kind][3] + (box[0].x - box[2].x + borders_235EE4[kind][2]);
    f32 height = borders_235EE4[kind][1] + (box[0].y - box[2].y + borders_235EE4[kind][0]);
    fn_1_2369A4(arg0, shape, Vec_235EE4(box[0].x + borders_235EE4[kind][2], box[0].y + borders_235EE4[kind][0], 0.0f), width, borders_235EE4[kind][0], 0);
    fn_1_2369A4(arg0, shape, Vec_235EE4(box[1].x + borders_235EE4[kind][2], box[1].y, 0.0f), width, borders_235EE4[kind][1], 0);
    fn_1_2369A4(arg0, shape, Vec_235EE4(box[0].x + borders_235EE4[kind][2], box[0].y + borders_235EE4[kind][0], 0.0f), borders_235EE4[kind][2], height, 0);
    fn_1_2369A4(arg0, shape, Vec_235EE4(box[3].x, box[3].y + borders_235EE4[kind][0], 0.0f), borders_235EE4[kind][3], height, 0);
    MeshPiece_Build(shape);
}
#pragma dont_inline reset
#pragma cplusplus reset


extern "C" void fn_1_23630C(void *, void *, f32);
extern "C" void fn_1_23630C(void *, void *, f32);
extern "C" void fn_1_236258(void *arg0) {
    switch (gAtBat[0x375D8]) {
    case 0:
        switch ((s8)gGameState[0x155]) {
        case 0: fn_1_23630C(arg0, lbl_1_bss_E870, lbl_1_data_613B0); break;
        case 1: fn_1_23630C(arg0, lbl_1_bss_E8B0, lbl_1_data_613B0); break;
        case 2: fn_1_23630C(arg0, lbl_1_bss_E8F0, lbl_1_data_613B0); break;
        default: fn_1_23630C(arg0, lbl_1_bss_E8B0, lbl_1_data_613B0); break;
        }
        break;
    case 1: fn_1_23630C(arg0, lbl_1_bss_E930, lbl_1_data_613B0); break;
    default: fn_1_23630C(arg0, lbl_1_bss_E8B0, lbl_1_data_613B0); break;
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
extern "C" void MeshPiece_AddVertex(void *, const Vertex_235EE4 *);
extern "C" s32 Trait_IsHotZone(u8, s32);
/* draws the nine cells of the zone: the lines between them, then the hot and the cold ones */
extern "C" void fn_1_23630C(void *arg0, void *arg1, f32 gap) {
    Vec_235EE4 *box = (Vec_235EE4 *)arg1;
    void *shape = PieceMesh_GetPiece((u8 *)arg0 + 8, 0);
    MeshPiece_Reset(shape);
    f32 width = (box[0].x - box[2].x - 2.0f * gap) / 3.0f;
    f32 height = (box[0].y - box[2].y - 2.0f * gap) / 3.0f;
    Vertex_235EE4 vertex;
    vertex.colour.r = 1.0f;
    vertex.colour.g = 1.0f;
    vertex.colour.b = 1.0f;
    vertex.colour.a = 0.2f;
    vertex.pos = Vec_235EE4(box[0].x - width, box[0].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x - width, box[1].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x - width - gap, box[2].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x - width - gap, box[3].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(gap + (box[2].x + width), box[0].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(gap + (box[2].x + width), box[1].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x + width, box[2].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x + width, box[3].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x, box[0].y - height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x, box[0].y - height - gap, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x, box[0].y - height - gap, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x, box[0].y - height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x, gap + (box[1].y + height), 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x, box[1].y + height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x, box[1].y + height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x, gap + (box[1].y + height), 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    for (s32 row = 0; row < 3; row++) {
        for (s32 column = 0; column < 3; column++) {
            s32 cell = 2 - column + row * 3;
            s32 hot = Trait_IsHotZone(cell, 1);
            s32 cold = Trait_IsHotZone(cell, 0);
            /* the original passes the width twice */
            if (hot) {
                fn_1_2369A4(arg0, shape, Vec_235EE4(box[0].x - column * (width + gap), box[0].y - row * (height + gap), 0.0f), width, width, 1);
            } else if (cold) {
                fn_1_2369A4(arg0, shape, Vec_235EE4(box[0].x - column * (width + gap), box[0].y - row * (height + gap), 0.0f), width, width, 2);
            }
        }
    }
    MeshPiece_Build(shape);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void MeshPiece_AddVertex(void *, const Vertex_235EE4 *);
/* a rectangle whose top right corner is at `corner` */
extern "C" void fn_1_2369A4(void *, void *shape, Vec_235EE4 corner, f32 width, f32 height, s32 kind) {
    Vertex_235EE4 vertex;
    if (kind == 0) {
        vertex.colour = borderColour_235EE4;
    } else if (kind == 1) {
        vertex.colour = hotColour_235EE4;
    } else if (kind == 2) {
        vertex.colour = coldColour_235EE4;
    }
    vertex.pos = Vec_235EE4(corner.x - width, corner.y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(corner.x - width, corner.y - height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(corner.x, corner.y - height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(corner.x, corner.y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
}
#pragma cplusplus reset
#pragma dont_inline off



