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


extern void *lbl_1_data_5FFF8[];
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
extern Data60090 lbl_1_data_60090[4];
extern void *lbl_1_data_5FF5C[];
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
f32 lbl_1_data_5FF0C = -0.25f;
f32 lbl_1_data_5FF10 = -0.015f;
f32 lbl_1_data_5FF14 = 0.063f;
f32 lbl_1_data_5FF18 = -0.95f;
void SeasonMessageWindow_StartSlide(u8 *);
void SeasonMessageWindow_UpdateSlide(u8 *);
#define STEP(fn) { 0, -1, (s32)fn }
static f32 s_5FF1C = 0.5f;
Data60090 lbl_1_data_5FF20 = STEP(SeasonMessageWindow_StartSlide);
static Data60090 s_5FF2C = STEP(SeasonMessageWindow_StartSlide);
Data60090 lbl_1_data_5FF38 = STEP(SeasonMessageWindow_StartSlide);
Data60090 lbl_1_data_5FF44 = STEP(SeasonMessageWindow_UpdateSlide);
Data60090 lbl_1_data_5FF50 = STEP(SeasonMessageWindow_StartSlide);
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
extern "C" void *SeasonMessageWindow_New(void *arg0) {
    u8 *obj = (u8 *)Memory_NewInHeap(0x110, 1);

    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_5FF5C);
        *(Data60090 *)(obj + 0xDC) = lbl_1_data_5FF2C[0];
        *(void **)(obj + 0xE8) = 0;
        *(void **)(obj + 0xF4) = 0;
        *(s32 *)(obj + 0xF8) = 1;
        *(f32 *)(obj + 0xFC) = 0.0f;
        *(f32 *)(obj + 0x100) = lbl_1_data_5FF1C[0];
        *(void **)(obj + 0xEC) = 0;
        *(void **)(obj + 0xF0) = 0;
    }

    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        SeasonMessageWindow_Build(obj);
    }
    return obj;
}

extern "C" void *Node_AddChild(void);
extern "C" void *Window_New(void *);
extern "C" void Window_AddText(void *, s32, u32, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 Match_IsLifeMode(void);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
extern const f32 lbl_1_rodata_1AC7C;
extern "C" void SeasonMessageWindow_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    u32 *tbl = (u32 *)&lbl_1_data_5FF00;
    void **p;
    s32 i;
    *(void **)(self + 0xE8) = Node_AddChild();
    Pane_SetPosXY(*(void **)(self + 0xE8), (-10.0f), 0.0f);
    p = (void **)arg0;
    for (i = 0; i < 2; i++) {
        p[0xEC / 4] = Window_New(*(void **)(self + 0xE8));
        if (Match_IsLifeMode()) {
            Window_AddText(p[0xEC / 4], 0xA69, tbl[2], 0, 0);
        } else {
            Window_AddText(p[0xEC / 4], 0xA69, tbl[1], 0, 0);
        }
        p++;
    }
    ((VObj22E214 *)*(void **)(self + 0xF0))->vf10(0);
    *(void **)(self + 0xF4) = Picture_AddFromFile(*(void **)(self + 0xE8), 0xA69, tbl[0], 0);
}

extern "C" void SeasonMessageWindow_Draw(Ptmf22B770 *arg0) {
    Pane_Draw(arg0);
    (arg0->*(arg0->pmf))();
}

extern "C" void SeasonMessageWindow_StartSlide(u8 *arg0) {
    *(f32 *)(arg0 + 0xfc) = lbl_1_data_5FF18;
    if (*(f32 *)(arg0 + 0xfc) < lbl_1_data_5FF0C) {
        *(f32 *)(arg0 + 0xfc) += lbl_1_data_5FF14 + lbl_1_data_5FF10;
    } else {
        *(f32 *)(arg0 + 0xfc) += lbl_1_data_5FF14;
    }
    Pane_AddX(*(void **)(arg0 + 0xf4), *(f32 *)(arg0 + 0xfc));
    if (Pane_GetX(*(void **)(arg0 + 0xf4)) >= 0.0f) {
        Pane_SetX(*(void **)(arg0 + 0xf4), 0.0f);
        *(Data60090 *)(arg0 + 0xdc) = lbl_1_data_5FF38;
    }
    *(Data60090 *)(arg0 + 0xdc) = lbl_1_data_5FF44;
}

#pragma cplusplus reset
void SeasonMessageWindow_UpdateSlide(u8 *arg0) {
    if (*(f32 *)(arg0 + 0xfc) < lbl_1_data_5FF0C) {
        *(f32 *)(arg0 + 0xfc) += lbl_1_data_5FF14 + lbl_1_data_5FF10;
    } else {
        *(f32 *)(arg0 + 0xfc) += lbl_1_data_5FF14;
    }
    Pane_AddX(*(void **)(arg0 + 0xf4), *(f32 *)(arg0 + 0xfc));
    if (Pane_GetX(*(void **)(arg0 + 0xf4)) >= 0.0f) {
        Pane_SetX(*(void **)(arg0 + 0xf4), 0.0f);
        *(Data60090 *)(arg0 + 0xdc) = lbl_1_data_5FF50;
    }
}

void fn_1_22B944(void) {}

void fn_1_22B948(void) {}

u32* TeamSelectFigure_Create(u32* arg0) {
    DressedModel_Create(arg0);
    *arg0 = (u32)((u8 *)lbl_1_data_5FFF8);
    return arg0;
}

extern void DressedModel_Destroy(void*, int);
extern void Memory_Delete(void*);
void* TeamSelectFigure_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        DressedModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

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
s32 TeamSelectFigure_Init(u8 *arg0, s32 arg1, s32 arg2) {
    Model_Init(arg0, arg2);
    Model_SetLoadsOwnFiles(arg0, 1);
    TeamSelectFigure_SetRole(arg0, arg1);
    switch (*(s32 *)(arg0 + 0x1C1C)) {
    case 0:
        Model_SetDetail(arg0, 0);
        Model_SetRoleAndGear(arg0, 1);
        Model_SetUniform(arg0, Look_GetSpecialUniform(2, 0));
        Model_SetExpression(arg0, 0);
        Model_SetFace(arg0, 0xF6);
        Model_SetAccessory2(arg0, 1);
        Model_SetAccessory1(arg0, 1);
        Model_SetNumber(arg0, -1, -1, -1);
        break;
    case 1:
        Model_SetDetail(arg0, 0);
        Model_SetRoleAndGear(arg0, 2);
        Model_SetUniform(arg0, Look_GetSpecialUniform(2, 0));
        Model_SetExpression(arg0, 0);
        Model_SetFace(arg0, 0xF6);
        Model_SetSkinColor(arg0, 7);
        Model_SetAccessory2(arg0, 1);
        Model_SetAccessory1(arg0, 1);
        Model_SetNumber(arg0, -1, -1, -1);
        break;
    }
    Model_DressPlayer(arg0);
    Model_SetShiny(arg0, 1);
    Model_SetShadowMode(arg0, 0);
    return 1;
}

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
void TeamSelectFigure_SetLook(void *arg0, void *arg1, s32 arg2) {
    TeamSelectFigure_SetRole(arg0, lbl_1_rodata_1AC80[M2C_FIELD(arg1, s32 *, 4)]);
    Model_SetSide(arg0, M2C_FIELD(arg1, s32 *, 0x10));
    Model_SetFace(arg0, 0xf6);
    Model_SetExpression(arg0, M2C_FIELD(arg1, s32 *, 0x28));
    Model_SetSkinColor(arg0, M2C_FIELD(arg1, s32 *, 0x24));
    Model_SetAccessory1(arg0, M2C_FIELD(arg1, s32 *, 0x14));
    Model_SetAccessory2(arg0, M2C_FIELD(arg1, s32 *, 0x18));
    Model_SetGloveColor(arg0, M2C_FIELD(arg1, s32 *, 0x20));
    if (arg2 == 0) {
        Model_SetMii(arg0, 0);
    }
}

void TeamSelectFigure_SetMiiLook(void *arg0, void *arg1, s32 arg2) {
    TeamSelectFigure_SetLook(arg0, arg1, 1);
    Model_SetMii(arg0, MiiTeams_GetDefaultMii(MiiTeams_GetBuilder(), arg2));
}
#pragma dont_inline reset

extern void Model_SetRoleAndGear(void *, s32);
extern void Model_SetCatcherGear(void *, s32);
extern void Model_SetMittShape(void *, s32);
void TeamSelectFigure_SetRole(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        Model_SetRoleAndGear(arg0, 1);
        break;
    case 1:
        Model_SetRoleAndGear(arg0, 2);
        break;
    case 2:
        Model_SetRoleAndGear(arg0, 3);
        Model_SetCatcherGear(arg0, 1);
        Model_SetMittShape(arg0, 1);
        break;
    case 3:
        Model_SetRoleAndGear(arg0, 3);
        Model_SetCatcherGear(arg0, 2);
        Model_SetMittShape(arg0, 1);
        break;
    case 4:
        Model_SetRoleAndGear(arg0, 4);
        break;
    case 5:
        Model_SetRoleAndGear(arg0, 5);
        break;
    }
    *(s32 *)((u8 *)arg0 + 0x1C1C) = arg1;
}

#pragma dont_inline on
void TeamSelectFigure_SetMotion(void *arg0, void *arg1) {
    void *p = (u8 *)arg0 + 0x250;
    Anim_SetMotion(p, 0x10f2, lbl_1_data_5FFE0[M2C_FIELD(arg1, s32 *, 0x30)], 0, 2);
    Anim_SetFrame(p, 0, 2, M2C_FIELD(arg1, f32 *, 8));
    Anim_SetMirrored(p, M2C_FIELD(arg1, u8 *, 0xc));
}

void TeamSelectFigure_FadeToMotion(void *arg0, void *arg1, f32 arg2) {
    void *p = (u8 *)arg0 + 0x250;
    Anim_FadeToMotion(p, 0x10f2, lbl_1_data_5FFEC[M2C_FIELD(arg1, s32 *, 0x30)], 2);
    Anim_SetFrame(p, 0, 2, M2C_FIELD(arg1, f32 *, 8));
    Anim_SetMirrored(p, M2C_FIELD(arg1, u8 *, 0xc));
}
#pragma dont_inline reset

extern void Anim_UpdateBlend(void *, s32);
extern void BatModel_Create(void *);
extern void ModelNode_Init(void *);
extern void *lbl_1_data_600C0[];
extern const f32 lbl_1_rodata_1AC98[];
#pragma dont_inline on
void TeamSelectFigure_UpdateMotion(u8 *arg0) {
    Anim_UpdateBlend(arg0 + 0x250, 0);
}

s32 TeamSelectFigure_IsBatter(u8 *arg0) {
    return *(s32 *)(arg0 + 0x1C1C) == 0;
}
#pragma dont_inline reset

s32 TeamSelectFigure_HoldsBat(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x1C1C);
    s32 r = 1;
    if (v != 0 && v != 4) {
        r = 0;
    }
    return r;
}
extern void *lbl_1_data_5FF5C[];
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
extern "C" void *SeasonMessageWindow_Destroy(Obj22B4A8 *self, s32 flags) {
    if (self != 0) {
        s32 off;
        s32 i;
        *(void **)self = ((u8 *)lbl_1_data_5FF5C);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(V22B4A8 **)((char *)self + off + 0xEC) != 0) {
                if (*(V22B4A8 **)((char *)self + off + 0xEC) != 0) {
                    (*(V22B4A8 **)((char *)self + off + 0xEC))->vf08(1);
                }
                *(V22B4A8 **)((char *)self->arr + off) = 0;
            }
        }
        if (self->a != 0) {
            if (self->a != 0) {
                self->a->vf08(1);
            }
            self->a = 0;
        }
        if (self->b != 0) {
            if (self->b != 0) {
                self->b->vf08(1);
            }
            self->b = 0;
        }
        Pane_Destroy(self, 0);
        if (flags > 0) Memory_Delete(self);
    }
    return self;
}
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

extern "C" void DressedModel_IsShadowOn(void);
extern "C" void DressedModel_SetVisible(void);
extern "C" void Model_GetShadowHeight(void);
extern "C" void Model_IsShadowShown(void);
extern "C" void Model_IsVisible(void);
extern "C" void Model_Refresh(void);
extern "C" void Model_SetShadowDirection(void);
extern "C" void Model_SetShadowHeight(void);
extern "C" void Model_SetShadowVisible(void);
extern "C" void Model_ShowShadow(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_114574(void);
extern "C" void fn_1_114578(void);
extern "C" void fn_1_11457C(void);
extern "C" void fn_1_DD6A4(void);
extern "C" void Node_QueryType(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_Update(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const s32 lbl_1_rodata_1AC80[6] = { 0, 1, 2, 4, 5, 0 };
void *lbl_1_data_5FF5C[33] = {
    0, 0, (void *)SeasonMessageWindow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonMessageWindow_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0
};
s32 lbl_1_data_5FFE0[3] = { 0x40008144, 0x40009264, 0x40008f24 };
s32 lbl_1_data_5FFEC[3] = { 0x40008144, 0x40009264, 0x40008f24 };
void *lbl_1_data_5FFF8[24] = {
    0, 0, (void *)TeamSelectFigure_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible, (void *)Model_Refresh,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible, (void *)DressedModel_IsShadowOn,
    (void *)TeamSelectFigure_Init, 0
};
