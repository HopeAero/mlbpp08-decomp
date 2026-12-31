/* Functions from 0x00041298 to 0x00048D90 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
class V46924 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset
typedef struct { s32 a[2]; } Pair2DD8;
typedef struct { u16 a[10]; } Tbl2DD8;
void LogoTextMenu_SetOnKeyboard(void *, s32);
void Pane_Destroy(void *, s32);
void Camera_Destroy(void *, s32);
void Scene_Destroy(void *, s32);
void UniformPainter_Destroy(void *, s32);
void MenuScreen_Init(void *);
void fn_1_16070(void *, s32);
void OriginalTeamMenu_SetMode(int *, int);
void *OriginalTeamMenu_GetModeData(void *);
void *OriginalTeamBackground_Destroy(void *, s32);


void KeyboardScreen_Build(void *);
typedef struct { s32 a[3]; } Tbl2C94;
extern const Tbl2C94 lbl_1_rodata_2C94;
typedef struct { s32 a[4]; } Tbl2D50;
s32 Screen_GetLayer(void *, s32);
void Pane_SetRoot(void *, s32);
void Screen_AttachNode(void *, void *);
void *Picture_AddFromFile(s32, s32, s32, s32);
void ListCursor_InitLine(void *, s32, s32, s32);
void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class V41E48 { public: virtual void v0(); virtual void v1(); virtual void vf10(void *); virtual void v3(); };
class VObj41298 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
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
    virtual s32 vB8(s32); virtual s32 vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void *vD0(); virtual void vD4();
    virtual void vD8(); virtual s32 vDC(s32);
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC();
    virtual void vF0();
};
class VObjDel41418 { public: virtual void v08(s32); };
extern "C" s32 OriginalTeamMenu_HasClub(void *arg0);
extern "C" void OriginalTeamMenu_AskAccept(u8 *arg0);
extern "C" s32 Scene_GetCurrent(void *);
extern "C" void Scene_SaveCursor(void *, s32, s32);
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
void Screen_SetState(void *, s32);
void KeyboardScreen_Init(void *);
void MenuScreen_Refresh(void *);
void *fn_1_CA6F4(void *);
void KeyboardScreen_Update(void *);
void InitialMenu_UpdateButtons(void *);
s32 Keyboard_IsShowingVariants(void);
void InitialMenu_SetOnKeyboard(void *, s32);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void ListCursor_SetIndex(void *, s32);
void TeamPanel_SetName(void *, void *);
void TeamPanel_SetInitial(void *, s32);
void TeamPanel_SetInitialColor(void *, s32);
void TeamPanel_SetCity(void *, s32);
extern u8 *Arrange_GetEditedSlot(void);
void *fn_1_CA6FC(void *);
s32 TextField_GetChars(void *);
s32 TextField_GetCursor(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void TextField_EraseAt(void *, s32);
void TextField_CursorLeft(void *);
void fn_1_E4000(void *, void *);
void fn_1_CC690(void *, s32);
void Keyboard_SetLetterSet(void *, s32);

extern u8 lbl_1_rodata_2C50[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void KeyboardScreen_Create(void *);
void ListCursor_Create(void *);
void PictureList_Create(void *);
void Picture_Create(void *);
void Text_Copy(void *, u16 *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void PictureList_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void KeyboardScreen_Destroy(void *, s32);
void Memory_Delete(void *);
extern u8 lbl_1_data_3BF8[248];
extern u8 lbl_1_data_3E48[248];
void PageCounter_SetPage(void *, s32);
extern void *memcpy(void *, const void *, u32);
extern u16 lbl_1_rodata_2C70[2];
void *InitialMenu_Create(void *arg0);

extern void KeyboardScreen_Release(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void TeamPanel_ShowInitial(void *, u16);
extern "C" s32 KeyboardScreen_CompareText(u16 *a, u16 *b, s32 n);
extern "C" s32 Keyboard_GoToLastColumn(...);
extern "C" s32 Keyboard_GoToFirstColumn(...);
class S41698 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual s32 fB8(s32);
    virtual s32 fBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void fF0(); virtual void fF4();
};
class M41698 {
public:
    virtual void v08(); virtual void v0C(); virtual void f10(s32);
};
class N41698 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 f3C();
};
#pragma dont_inline off
static inline s32 FB8_41698(void *o, s32 a) { return ((S41698 *)o)->fB8(a); }
static inline s32 FBC_41698(void *o) { return ((S41698 *)o)->fBC(); }
static inline void FF0_41698(void *o) { ((S41698 *)o)->fF0(); }
static inline void FF4_41698(void *o) { ((S41698 *)o)->fF4(); }
static inline void M10_41698(void *o, s32 a) { ((M41698 *)o)->f10(a); }
static inline s32 N3C_41698(void *o) { return ((N41698 *)o)->f3C(); }
#pragma cplusplus reset
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset
#pragma cplusplus on

#pragma cplusplus reset

s32 TextField_TypeChar(void *, s32);
void TeamPanel_ShowInitial(void *, u16);
#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class C41BB8 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V41BB8 __attribute__((aligned(16)));
extern "C" {
void Layout_LoadPoint(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(s32, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Panel_SetPalette(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
s32 TeamPanel_CreateIn(...);
void KeyboardScreen_BuildParts(void *, s32, s32, s32, s32);
void InitialMenu_BuildButtons(u8 *arg0);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
extern u8 lbl_1_rodata_2C50[68];
#define F(o) (*(f32 *)(tbl + (o)))

}
#undef F
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
void Keyboard_ShowCursors(void *, s32);
#pragma cplusplus on
struct VObj41F54 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void *v14(s32);
};

#pragma cplusplus reset

void Keyboard_ShowFrame(void *, s32);
void CursorFrame_SetStill(void *, s32);
void Sprite_LoadImage(void *, s32, void *);
extern s32 *lbl_1_rodata_2CA0[2];
void TeamInitial_SetLetter(void *arg0, s32 arg1);

extern void Sprite_Destroy(void*, int);
extern void Memory_Delete(void*);

void *Memory_NewInHeap(u32, s32);
void *TeamInitial_Create(void *, s32);
#pragma cplusplus on
class VObj42410 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(void *, s32);
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

void *Memory_New(u32);
void *LogoTextMenu_Create(void *);
void Task_Start(void *, void *, s32);
void Picture_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void PictureList_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void KeyboardScreen_Destroy(void *, s32);
void Memory_Delete(void *);

#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void KeyboardScreen_Release(void *);

#pragma cplusplus reset

extern u8 screenFiles42[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct VObjDC {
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
    virtual void vfD8(); virtual s32 vfDC(s32);
};
extern "C" void LogoTextMenu_UpdateButtons(void *);
extern "C" void LogoTextMenu_ChangeUnderline(void *, u32);
extern "C" void LogoTextMenu_DeleteLetter(void *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsMinusPressed(s32);
extern "C" void TextField_CursorRight(void *);
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off
class V42AC4 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual s32 v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual s32 vB8(s32);
    virtual s32 vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
};
extern "C" {
extern "C" void Screen_SetState(void *, s32);
extern "C" s32 KeyboardScreen_CompareText(u16 *a, u16 *b, s32 n);
void (LogoTextMenu_DeleteLetter)(void *arg0);
void (LogoTextMenu_SetOnKeyboard)(void *arg0, s32 arg1);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" void *fn_1_CA6F4(void *);
extern "C" void *fn_1_CA6FC(void *);
extern "C" void fn_1_E4000(void *, void *);
extern "C" s32 TextField_GetChars(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void LogoLetters_SetText(void *, u16 *);

}
#pragma opt_optimizecontrolflow reset

extern s32 TextField_TypeChar(void *, s32);
extern "C" void LogoLetters_SetText(void *, u16 *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 *Arrange_GetEditedSlot(void);
void *fn_1_CA6FC(void *);
void *fn_1_CA6F4(void *);
s32 TextField_GetChars(void *);
s32 TextField_GetCursor(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void TextField_EraseAt(void *, s32);
void TextField_CursorLeft(void *);
void fn_1_E4000(void *, void *);
void LogoText_FromChars(void *, s32);
void LogoLetters_ShowRecord(void *, void *);
void LogoLetters_SetLetters(u8 *, u8 *);
void LogoLetters_SetColor(void *, s32);
void LogoTextMenu_SetOnKeyboard(void *, s32);
void fn_1_CC690(void *, s32);
void Keyboard_SetLetterSet(void *, s32);
void *memset(void *, int, unsigned long);

#pragma cplusplus on
class C431E4 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V431E4 __attribute__((aligned(16)));
extern "C" {
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(s32, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Panel_SetPalette(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void *LogoLetters_Create(void *arg0);
void LogoLetters_SetMode(void *arg0, s32 arg1);
void KeyboardScreen_BuildParts(void *, s32, s32, s32, s32);
void LogoTextMenu_BuildButtons(u8 *arg0);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Screen_AttachNode(void *, void *);
void Picture_SetData(void *, void *);
u8 *Arrange_GetEditedSlot(void);
void Picture_Load(void *, s32, s32);
void *PageCounter_New(void *, s32);
void PageCounter_SetColor(void *, s32);
void PageCounter_SetPartPos(void *, s32, f32, f32);
void PageCounter_SetPage(void *, s32);
void PageCounter_SetTotal(void *, s32);
void LogoTextMenu_ChangeUnderline(void *arg0, u32 arg1);
#define OB(o) (*(C431E4 **)(p + (o)))

}
#undef OB
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *LogoColorMenu_Create(void *arg0);

extern u8 lbl_1_data_3F40[224];
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void Picture_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);

void MenuScreen_Destroy(void *, s32);

extern u8 lbl_1_rodata_2D60[68];
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
class O43B64 { public: virtual ~O43B64(); };
struct S43B64 { u8 a[0x35D0]; O43B64 *many[0xC]; };
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

void MenuScreen_Build(void *);
void LogoColorMenu_Build(void *);
void LogoColorMenu_DrawPreview(void *arg0);

void LogoColorMenu_DrawCursor(void *);
void MenuScreen_Refresh(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void Screen_Update(void *);
#pragma cplusplus on
class Obj43E68 {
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
    virtual void vfD8(); virtual void vfDC();
};
#pragma cplusplus reset

s32 ListCursor_GetIndex(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 *Arrange_GetEditedRecord(void);
s32 LogoColorMenu_GetColor(void *arg0);

extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
s32 LogoColorMenu_GetColor(void *arg0);
void LogoColorMenu_DrawPreview(void *arg0);
#pragma cplusplus on
extern "C" void Pane_GetWorldPos(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 LogoColorMenu_GetColor(void *);
extern "C" void LogoColorMenu_DrawPreview(void *);

#pragma cplusplus reset
void ColorNumberLabel_SetNumber(void *, s32);

void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void *HelpBox_New(s32, s32, s32);
void Pane_SetRoot(void *, s32);
void HelpBox_SetLines(void *, s32);
void HelpBox_SetText(void *, void *);
void *Arrange_GetHelpText(s32);
#pragma cplusplus on
extern "C" void *Screen_CreatePanel(s32, s32);

#pragma cplusplus reset

extern void *lbl_1_data_42F8[];
#pragma cplusplus on

#pragma cplusplus reset

void LogoText_SetLetters(void *, void *);
void LogoLetters_Arrange(void *);

extern s32 plateTex44[];
void LogoText_SetColor(void *, s32);

extern const f32 lbl_1_rodata_2DC0[];

void Pane_Create(void *);
void Sprite_Create(void *);
void Screen_AttachNode(void *, void *);
void LogoLetters_Build(void *);
void *OriginalTeamMenu_Create(void *);
extern void *lbl_1_data_42F8[];

extern u8 lbl_1_data_4338[232];
#pragma cplusplus on
#pragma cplusplus on
extern "C" void ModelFiles_CreateMemory(void *, s32, s32);
extern "C" void *ModelFiles_Get(void);
extern "C" void Arrange_MarkIfChanged(void);
extern "C" void UniformPainter_Create(void *);
extern "C" void OriginalTeamMenu_ClearMode(void *arg0);
extern "C" void *OriginalTeamBackground_Create(void *arg0);
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma cplusplus reset

void Scene_Init(void *);
void Camera_Create(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

void Pane_Destroy(void *, s32);
void Camera_Destroy(void *, s32);
void Scene_Destroy(void *, s32);
void UniformPainter_Destroy(void *, s32);
void MenuScreen_Init(void *);
void fn_1_16070(void *, s32);
void OriginalTeamMenu_SetMode(int *, int);
void *OriginalTeamMenu_GetModeData(void *);

#pragma cplusplus on
extern "C" s32 ModelFiles_ReleaseList(...);
extern "C" s32 ModelFiles_ReleaseMemory(...);
extern "C" s32 ModelFiles_HasMemory(...);
extern "C" s32 Task_Kill(...);
class D454B8 {
public:
    virtual ~D454B8();
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Del454B8(void *p) { delete (D454B8 *)p; }
#pragma cplusplus reset

typedef struct S454B8 { u8 pad[0x3A98]; void *p[2]; } S454B8;

#pragma dont_inline reset

#pragma inline_depth reset

typedef struct { s32 v[9]; } Tbl45794;


s32 Screen_AreFilesReady(void);
void *ModelFiles_Get(void);
s32 ModelFiles_IsListReady(void *, s32);
void MenuScreen_Build(void *);
void OriginalTeamMenu_BuildParts(void *);
void *UniformView_GetModel(void *);
s32 Model_IsFaceSet(void *);
s32 Model_IsUniformSet(void *);
void Screen_UpdateEnter(void *);

void OriginalTeamMenu_DrawCursor(void *);
void UniformView_Show(void *, s32);
void fn_1_17308(void *);
void fn_1_14340(void *);
void fn_1_14330(void *);
void *Screen_GetTransitions(void *);
void SlideGroup_Add(void *, void *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
#pragma cplusplus on
class VObj45A44 {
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
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC();
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void Screen_Update(void *);
#pragma cplusplus on
extern "C" void OriginalTeamMenu_MoveCursor(VObj41298 *arg0);
extern "C" void OriginalTeamMenu_WaitLeaveAnswer(VObj41298 *arg0);
extern "C" void OriginalTeamMenu_WaitCancelAnswer(VObj41298 *arg0);

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void Arrange_KeepRecord(s32);
extern "C" void OriginalTeamMenu_AskCancel(u8 *);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" int OriginalTeamMenu_GetMode(int *);
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

s32 Scene_GetCurrent(void *);
s32 Scene_HasCursor(void *, s32);
s32 Scene_LoadCursor(void *, s32, s32);

#pragma cplusplus  on
class VObj45F14 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" {
s32 Screen_GetLayer(void *, s32);
void OriginalTeamMenu_BuildPanels(void *);
void *OriginalTeamMenu_GetModeData(void *);
int OriginalTeamMenu_GetMode(int *);
void Screen_AddPicture(void *, s32, s32, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void OriginalTeamMenu_BuildOptions(void *);
void OriginalTeamMenu_BuildTeam(u8 *);
void OriginalTeamMenu_BuildExpansionTitle(void *);
void OriginalTeamMenu_BuildFigures(void *);
void OriginalTeamMenu_BuildBackground(u8 *);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
void Pane_SetRoot(void *, s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void *Arrange_GetHelpText(s32);
void OriginalTeamMenu_DrawTeam(void *);
}

#pragma cplusplus reset


void *GameRoot_GetScreenLayer(void);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
#pragma cplusplus on

#pragma cplusplus on

typedef struct { s32 v[2][5]; } Tbl46330;

extern void *OriginalTeamMenu_GetModeData(void *);
extern int OriginalTeamMenu_GetMode(int *);
extern s32 OriginalTeamMenu_HasClub(void *);
extern void Picture_Load(void *, s32, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Pane_SetPos(void *, void *);
extern void *Pane_GetPos(void *);
extern void Picture_SetData(void *, void *);
extern void ListCursor_InitLine(void *, s32, s32, s32);
#pragma use_lmw_stmw on
class Spr46330 {
public:
    virtual void a(); virtual void b(); virtual void Show(s32 on);
    u8 pad[0x100 - 4];
};
struct S46330 {
    u8 a0[0x2940]; Spr46330 s1[5]; Spr46330 s2[5]; u8 a1[0x335C - 0x3340]; void *res;
};

#pragma use_lmw_stmw reset
extern "C" s32 TeamLogo_SetKind(...);
extern "C" s32 TeamLogo_CreateIn(...);
extern "C" s32 TeamMark_CreateIn(...);
extern "C" s32 TeamFlag_CreateIn(...);
extern "C" s32 fn_1_23FD4C(...);
extern "C" s32 Pane_SetScaleXY(...);
extern "C" s32 TeamWordmark_CreateIn(...);
extern "C" s32 TeamPanel_CreateIn(...);
class M464EC {
public:
    virtual void v08(); virtual void v0C(); virtual void f10(void *);
};
typedef struct V464EC { f32 x, y, z, w; } V464EC;
typedef struct I464EC { s32 a[3]; } I464EC;

#pragma cplusplus on
extern "C" void TeamPanel_DrawStadiumName(void *, s32);
extern "C" void TeamWordmark_RefreshArrangeTeam(void *, u8 *);
extern "C" void TeamMark_ShowRecord(void *, u8 *);
extern "C" void TeamMark_ShowTeam(void *, u8 *);
extern "C" void TeamFlag_ShowSlot(void *, u8 *);
extern "C" void TeamLogo_ShowArrangeTeam(void *, u8 *);
extern "C" void Pane_AddX(void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

s32 Team_IsExpansion(u8);
#pragma dont_inline on

void *Screen_CreatePanel(s32, s32);
void Screen_AddPicture(void *, s32, s32, s32);
void Screen_AddPictureAt(void *, s32, s32, s32, f32, f32);
#pragma cplusplus on
extern "C" void *Screen_CreatePanel(s32, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void Screen_AddPictureAt(void *, s32, s32, s32, f32, f32);
extern "C" int OriginalTeamMenu_GetExpansionNumber(int *);
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec46A68;
typedef struct { u8 pad[0x3A98]; void *a[2]; } S46A68;
extern "C" {
void *Engine_GetGraphics(void);
s32 Screen_GetPixelWidth(void *);
s32 Screen_GetPixelHeight(void *);
s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
void *GameRoot_GetScreenLayer(void);
void *UniformView_Create(void *);
void UniformView_Show(void *, s32);
void *UniformView_GetModel(void *);
void Model_SetRotation(void *, void *);
void *fn_1_46D38(void *);
void Camera_SetEye(void *, void *);
void Camera_SetOffset(void *, f32, f32);
void UniformPainter_Load(void *, s32);
u8 *Arrange_GetEditedSlot(void);
void *Uniform_BuildEdited(void *);
void *UniformPainter_Get(void);
void *UniformPainter_GetUniform(void *, s32);
void Model_SetUniform(void *, void *);
extern "C" void Math_SetVec4(f32 *arg0, f32 x, f32 y, f32 z);
void *Uniform_GetClubUniform(s32, s32);
}
#define VEC46 ((f32 *(*)(Vec46A68 *, f32, f32, f32))(Math_SetVec4))

#pragma cplusplus reset
#pragma opt_lifetimes reset

extern f32 lbl_1_rodata_2E3C;

extern u8 *Arrange_GetEditedRecord(void);
s32 Team_IsMlb(u8);
s32 Team_IsAllStar(u8);

void *Arrange_GetKeptRecord(s32);
void Arrange_CopyRecord(u8 *, void *);

/* The match settings: 0x37 bytes, copied field by field. */
typedef struct MatchState46E { u16 heads[10]; u8 values[35]; } MatchState46E;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 YesNoWindow_ReadAnswer(void *);

#pragma cplusplus reset

s32 Window_IsMoving(void *);
s32 YesNoWindow_GetAnswer(void *);

#pragma cplusplus on

#pragma cplusplus reset

void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void YesNoWindow_Open(void *, s32, s32);

void *TeamMarkMenu_Create(void *);

extern void *lbl_1_data_4430[];

#pragma dont_inline reset

#pragma scheduling reset
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
class O475A4 { public: virtual ~O475A4(); };
struct S475A4 { u8 a[0x2A38]; O475A4 *two[2]; u8 b[0x5650 - 0x2A40]; O475A4 *many[0x26]; };
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

extern u8 lbl_1_rodata_2EC0[68];

/* Asks for the files of the Team Mark screen. */
void TeamMarkMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_2EC0, 1);
    Screen_SetState(arg0, 2);
}

void TeamMarkMenu_Build(void *);
void TeamMarkMenu_Refresh(void *);
/* The step in which the Team Mark screen is built. */
void TeamMarkMenu_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    TeamMarkMenu_Build(arg0);
    TeamMarkMenu_Refresh(arg0);
    Screen_SetState(arg0, 5);
}

void MenuScreen_Refresh(void *);
/* Draws the Team Mark list again when the screen asks for it. */
void TeamMarkMenu_RefreshStep(void *arg0) {
    MenuScreen_Refresh(arg0);
    TeamMarkMenu_Refresh(arg0);
}
#pragma cplusplus on
extern "C" s32 TeamMarkMenu_MoveDown(void *arg0);
extern "C" s32 TeamMarkMenu_MoveUp(void *arg0);
extern "C" u8 TeamMarkMenu_GetMark(void *arg0);
class S47894 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual s32 fB8(s32);
    virtual s32 fBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void fDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void fF0(); virtual void fF4();
};
class M47894 {
public:
    virtual void v08(); virtual void v0C(); virtual void f10(s32);
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 FB8_47894(void *o, s32 a) { return ((S47894 *)o)->fB8(a); }
static inline s32 FBC_47894(void *o) { return ((S47894 *)o)->fBC(); }
static inline void FDC_47894(void *o) { ((S47894 *)o)->fDC(); }
static inline void M10_47894(void *o, s32 a) { ((M47894 *)o)->f10(a); }
#pragma cplusplus reset
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 Input_IsNextTabPressed(s32);

/* One frame of the Team Mark screen: moves through the marks, changes the colour, accepts or goes back. */
void TeamMarkMenu_Update(u8 *self) {
    s32 old;
    Screen_Update(self);
    if (Input_IsAcceptPressed(0) != 0) {
        if (FB8_47894(self, ListCursor_GetIndex(self + 0x293C)) != 0) {
            FDC_47894(self);
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            M10_47894(*(void **)(self + 0x2938), 0);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (FBC_47894(self) != 0) {
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            M10_47894(*(void **)(self + 0x2938), 0);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        ListCursor_MoveLeft(self + 0x293C);
        if (*(s32 *)(self + 0x2A18) == 1) {
            *(s32 *)(self + 0x2A18) = 0;
            TeamMarkMenu_Refresh(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (*(s32 *)(self + 0x2A18) == 0 && *(s32 *)(self + 0x2A1C) + *(s32 *)(self + 0x2A14) < 0x13) {
            *(s32 *)(self + 0x2A18) = 1;
            TeamMarkMenu_Refresh(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(0) != 0) {
        old = *(s32 *)(self + 0x2A1C) + *(s32 *)(self + 0x2A14);
        TeamMarkMenu_MoveUp(self);
        TeamMarkMenu_Refresh(self);
        if (old != *(s32 *)(self + 0x2A1C) + *(s32 *)(self + 0x2A14)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        old = *(s32 *)(self + 0x2A1C) + *(s32 *)(self + 0x2A14);
        TeamMarkMenu_MoveDown(self);
        TeamMarkMenu_Refresh(self);
        if (old != *(s32 *)(self + 0x2A1C) + *(s32 *)(self + 0x2A14)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        if (((s32 (*)(void *))TeamMarkMenu_GetMark)(self) < 0x18) {
            ListCursor_MoveLeft(self + 0x29A8);
            TeamMarkMenu_Refresh(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    } else if (Input_IsNextTabPressed(0) != 0) {
        if (((s32 (*)(void *))TeamMarkMenu_GetMark)(self) < 0x18) {
            ListCursor_MoveRight(self + 0x29A8);
            TeamMarkMenu_Refresh(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    }
}
#pragma dont_inline reset

#pragma inline_depth reset


#pragma cplusplus on
/* Goes back to the former screen after choosing a mark. */
extern "C" s32 TeamMarkMenu_SelectOption(VObjC0 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

u8 TeamMarkMenu_GetMark(void *);
u8 TeamMarkMenu_GetColor(void *);
/* Keeps the chosen mark and its colour in the team. */
void TeamMarkMenu_Confirm(void *arg0) {
    u8 *p = Arrange_GetEditedRecord();
    p[0x1B] |= 2;
    p[0x17] = TeamMarkMenu_GetMark(arg0);
    p[0x18] = TeamMarkMenu_GetColor(arg0);
}

/* Moves one row up in the list of team marks. */
s32 TeamMarkMenu_MoveUp(void *arg0) {
    s32 ret = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2A1C) > 0 && M2C_FIELD(arg0, s32 *, 0x2A14) == 1) {
        M2C_FIELD(arg0, s32 *, 0x2A1C)--;
        ret = 1;
    } else if (M2C_FIELD(arg0, s32 *, 0x2A14) > 0) {
        M2C_FIELD(arg0, s32 *, 0x2A14)--;
        ret = 1;
    }
    return ret;
}

extern u8 lbl_1_rodata_2F74[];
/* Moves one row down in the list of team marks. */
s32 TeamMarkMenu_MoveDown(void *arg0) {
    s32 a = M2C_FIELD(arg0, s32 *, 0x2A14);
    s32 b = M2C_FIELD(arg0, s32 *, 0x2A1C);
    s32 ret = 0;
    u16 total = b + a;
    if (b + a == 18 && a == 11) {
        return 0;
    }
    if (b + 12 < 19 && a == 10) {
        M2C_FIELD(arg0, s32 *, 0x2A1C)++;
        ret = 1;
    } else if (total < 19) {
        M2C_FIELD(arg0, s32 *, 0x2A14)++;
        ret = 1;
    }
    return ret;
}
#pragma cplusplus on
#pragma function_align 4
#pragma fp_contract off
class O47CAC { public: virtual void a(); virtual void b(); virtual void Show(s32 on); };
struct E47CAC : public O47CAC { u8 pad[0x100 - 4]; };
struct S47CAC {
    u8 p0[0x2938]; O47CAC *o2938; u8 p1[0x2A18 - 0x293C]; s32 x2A18; s32 x2A1C; s32 x2A20;
    u8 p2[0x2A30 - 0x2A24]; void *o2A30; void *o2A34; void *o2A38; void *o2A3C; void *o2A40; void *o2A44;
    u8 p3[0x3050 - 0x2A48]; E47CAC e[0x26]; O47CAC *o[0x26]; u8 p4[0x56F0 - 0x56E8];
    E47CAC e56F0; E47CAC e57F0; E47CAC e58F0;
};
struct I47CAC { u8 p[0x17]; u8 x17; u8 x18; u8 p19[2]; u8 x1B; };
extern "C" {

void TeamMarkMenu_BuildPanels(u8 *);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void *MarkNameLabel_Create(void *, s32);
void *Screen_CreateButtonIcon(void *, s32);
void *TeamMarkPicture_Create(void *, s32);
s32 TeamMark_CreateIn(...);
void *Input_GetButtonPicture(s32, s32);
s32 fn_1_26080(s32);
s32 Input_IsWiiRemote(s32);
s32 Match_IsSeasonMode(void);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
}
static const s32 list0_47CAC[6] = { 0x1F, 0x687, 0xBDD, 0x929, 0x93B, 0x219 };
const s32 lbl_1_rodata_2ED8[24] = { 0x158, 0x159, 0x15A, 0x15B, 0x15C, 0x15D, 0x15E, 0x15F, 0x160, 0x161, 0x162, 0x163, 0x164, 0x165, 0x166, 0x167, 0x168, 0x169, 0x16A, 0x16B, 0x16C, 0x16D, 0x16E, 0x16F };
const s32 lbl_1_rodata_2F38[15] = { 0xF05, 0xF06, 0xF07, 0xF08, 0xF09, 0xF0A, 0xF0B, 0xF0C, 0xF0D, 0xF0E, 0xF0F, 0xF10, 0xF11, 0xF12, 0 };
static const u8 tbl[0x26] = {
    0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F,
    0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x1B, 0x1C, 0x1D, 0x1F, 0x20, 0x22, 0x23, 0x18,
    0x19, 0x1A, 0x21, 0x24, 0x25, 0x1E };
s32 lbl_1_data_4420 = 0x400743B4;
s32 lbl_1_data_4424 = 0x4007446C;
s32 lbl_1_data_4428 = 0x400736DC;
s32 lbl_1_data_442C = 0x400736E0;
extern "C" s32 fn_1_26040(s32);
extern "C" void TeamMarkMenu_BuildHelp(void *arg0);
/* Builds the list of the 38 team marks, two per row, and puts the cursor on the one in use. */
extern "C" void TeamMarkMenu_Build(void *self) {
    S47CAC *s = (S47CAC *)self;
    u8 *b88;
    I47CAC *info;
    u16 n;
    s32 i;
    s32 r;
    s32 want;

    b88 = (u8 *)Arrange_GetEditedSlot();
    info = (I47CAC *)Arrange_GetEditedRecord();
    n = 0;
    want = info->x17;
    for (s32 i = 0; i < 0x26; i++) {
        if (tbl[i] == want) {
            n = i / 2;
            s->x2A18 = i % 2;
        }
    }
    for (i = 0; i < n; i++) {
        TeamMarkMenu_MoveDown(self);
    }
    ListCursor_SetIndex((u8 *)self + 0x29A8, info->x18);
    TeamMarkMenu_BuildPanels((u8 *)self);
    Screen_AddPictureGroup(self, 0x929, lbl_1_data_4420, 0xC);
    Screen_AddPictureGroup(self, 0x929, 0x40073FE4, 0xC);
    Screen_AddPictureGroup(self, 0x929, 0x400742B0, 0xC);
    Screen_AddPictureGroup(self, 0x929, lbl_1_data_4424, 0xC);
    f32 v1[2] __attribute__((aligned(16)));
    Math_ClearVec4(v1);
    r = fn_1_26080(0);
    Layout_LoadPoint(v1, 0x929, lbl_1_data_4428);
    Screen_AttachNode((u8 *)self + 0x2F50, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot((u8 *)self + 0x2F50, 0);
    Picture_Load((u8 *)self + 0x2F50, 0x93B, r);
    Pane_SetPosXY((u8 *)self + 0x2F50, v1[0], v1[1]);
    f32 v2[2] __attribute__((aligned(16)));
    Math_ClearVec4(v2);
    f32 v3[2] __attribute__((aligned(16)));
    Math_ClearVec4(v3);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(v2, 0x929, 0x400736A4);
        Layout_LoadPoint(v3, 0x929, 0x400736A8);
    } else {
        Layout_LoadPoint(v2, 0x929, 0x40073694);
        Layout_LoadPoint(v3, 0x929, 0x40073698);
    }
    Screen_AttachNode((u8 *)self + 0x2B50, (void *)Screen_GetLayer(self, 0xC));
    Picture_Load((u8 *)self + 0x2B50, 0x1F, (s32)Input_GetButtonPicture(4, 0));
    Pane_SetRoot((u8 *)self + 0x2B50, 0);
    Pane_SetPosXY((u8 *)self + 0x2B50, v2[0], v2[1]);
    Screen_AttachNode((u8 *)self + 0x2A50, (void *)Screen_GetLayer(self, 0xC));
    Picture_Load((u8 *)self + 0x2A50, 0x1F, (s32)Input_GetButtonPicture(5, 0));
    Pane_SetRoot((u8 *)self + 0x2A50, 0);
    Pane_SetPosXY((u8 *)self + 0x2A50, v3[0], v3[1]);
    f32 v4[2] __attribute__((aligned(16)));
    Math_ClearVec4(v4);
    f32 v5[2] __attribute__((aligned(16)));
    Math_ClearVec4(v5);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(v4, 0x929, 0x4007369C);
        Layout_LoadPoint(v5, 0x929, 0x400736A0);
    } else {
        Layout_LoadPoint(v4, 0x929, 0x4007368C);
        Layout_LoadPoint(v5, 0x929, 0x40073690);
    }
    s->o2A38 = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 0xC), 0);
    s->o2A3C = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 0xC), 1);
    Pane_SetRoot(s->o2A38, 0);
    Pane_SetRoot(s->o2A3C, 0);
    Pane_SetPosXY(s->o2A38, v4[0], v4[1]);
    Pane_SetPosXY(s->o2A3C, v5[0], v5[1]);
    f32 v6[2] __attribute__((aligned(16)));
    Math_ClearVec4(v6);
    Layout_LoadPoint(v6, 0x929, 0x400736D8);
    s->o2A30 = TeamMarkPicture_Create((void *)Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(s->o2A30, 0);
    Pane_SetPosXY(s->o2A30, v6[0], v6[1]);
    Pane_AddX(s->o2A30, -1.0f);
    Screen_AttachNode((u8 *)self + 0x2D50, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot((u8 *)self + 0x2D50, 0);
    Pane_SetPosXY((u8 *)self + 0x2D50, 0.0f, 0.0f);
    Screen_AttachNode((u8 *)self + 0x2E50, (u8 *)self + 0x2D50);
    Pane_SetRoot((u8 *)self + 0x2E50, 0);
    f32 v7[2] __attribute__((aligned(16)));
    Math_ClearVec4(v7);
    Layout_LoadPoint(v7, 0x929, 0x40073680);
    v6[0] = 0.0f;
    v6[1] = 0.0f;
    Pane_SetPosXY((u8 *)self + 0x2E50, v6[0], v6[1]);
    f32 v8[2] __attribute__((aligned(16)));
    Math_ClearVec4(v8);
    f32 v9[2] __attribute__((aligned(16)));
    Math_ClearVec4(v9);
    f32 v10[2] __attribute__((aligned(16)));
    Math_ClearVec4(v10);
    f32 v11[2] __attribute__((aligned(16)));
    Math_ClearVec4(v11);
    Layout_LoadPoint(v8, 0x929, 0x400736B8);
    Layout_LoadPoint(v9, 0x929, 0x400736BC);
    Layout_LoadPoint(v10, 0x929, 0x400736C0);
    Layout_LoadPoint(v11, 0x929, 0x400736C8);
    f32 dx = v9[0] - v8[0];
    f32 dy = v10[1] - v8[1];
    s->x2A20 = (s32)dy;
    for (s32 i = 0; i < 0x26; i++) {
        f32 x = v8[0] + (f32)(i % 2) * dx;
        f32 y = v8[1] + (f32)(i / 2) * dy;
        Screen_AttachNode(&s->e[i], (u8 *)self + 0x2E50);
        Pane_SetRoot(&s->e[i], 0);
        Picture_Load(&s->e[i], 0x929, 0x40073EB0);
        Pane_SetPosXY(&s->e[i], x, y);
        if (i >= 0x18) {
            s->e[i].Show(0);
        }
        x += v11[0];
        y += v11[1];
        s->o[i] = (O47CAC *)MarkNameLabel_Create((u8 *)self + 0x2E50, tbl[i]);
        Pane_SetRoot(s->o[i], 0);
        Pane_SetPosXY(s->o[i], x, y);
        if (i >= 0x18) {
            s->o[i]->Show(0);
        }
    }
    f32 v12[2] __attribute__((aligned(16)));
    Math_ClearVec4(v12);
    Layout_LoadPoint(v12, 0x929, lbl_1_data_442C);
    Screen_AttachNode((u8 *)self + 0x2C50, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot((u8 *)self + 0x2C50, 0);
    Picture_Load((u8 *)self + 0x2C50, 0x93B, fn_1_26040(0));
    Pane_SetPosXY((u8 *)self + 0x2C50, v12[0], v12[1]);
    f32 v13[2] __attribute__((aligned(16)));
    Math_ClearVec4(v13);
    Layout_LoadPoint(v13, 0x929, 0x400736AC);
    s->o2A40 = ((void *(*)(void *, s32))TeamMark_CreateIn)((void *)Screen_GetLayer(self, 0xC), -1);
    Pane_SetRoot(s->o2A40, 0);
    Pane_SetPosXY(s->o2A40, v13[0], v13[1]);
    if (Match_IsSeasonMode() != 0) {
        TeamMark_ShowRecord(s->o2A40, (u8 *)info);
    } else {
        TeamMark_ShowTeam(s->o2A40, b88);
    }
    Layout_LoadPoint(v1, 0x929, lbl_1_data_4428);
    Screen_AttachNode(&s->e56F0, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot(&s->e56F0, 0);
    Picture_Load(&s->e56F0, 0x93B, 0x400005D0);
    Pane_SetPosXY(&s->e56F0, 14.0f + v1[0], 1.0f + v1[1]);
    s->e56F0.Show(0);
    Screen_AttachNode(&s->e57F0, &s->e56F0);
    Pane_SetRoot(&s->e57F0, 0);
    Picture_Load(&s->e57F0, 0x93B, 0x400005D0);
    Pane_SetPosXY(&s->e57F0, 16.0f, 0.0f);
    s->e57F0.Show(1);
    Screen_AttachNode(&s->e58F0, &s->e56F0);
    Pane_SetRoot(&s->e58F0, 0);
    Picture_Load(&s->e58F0, 0x93B, 0x400005D0);
    Pane_SetPosXY(&s->e58F0, 32.0f, 0.0f);
    s->e58F0.Show(1);
    f32 v14[2] __attribute__((aligned(16)));
    Math_ClearVec4(v14);
    Layout_LoadPoint(v14, 0x929, 0x40073680);
    s->o2A44 = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 0xC), 0, 0xC, 0x11, 0x128, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(s->o2A44), 0);
    ScrollBar_SetPos(s->o2A44, v14[0], v14[1]);
    TeamMarkMenu_BuildHelp(self);
    s->o2938 = (O47CAC *)CursorFrame_New(Screen_GetLayer(self, 0xD), 6);
    Pane_SetRoot(s->o2938, 0);
    s->o2938->Show(0);
    CursorFrame_SetSize(s->o2938, 107.0f, 20.0f);
    ListCursor_SetOrientation((u8 *)self + 0x293C, 0);
    ListCursor_SetCount((u8 *)self + 0x293C, 0x26);
    ListCursor_SetColumns((u8 *)self + 0x293C, 0xC);
    ListCursor_InitLine((u8 *)self + 0x29A8, 4, 1, 0);
    if (!(info->x1B & 2)) {
        ListCursor_SetIndex((u8 *)self + 0x293C, 0);
        ListCursor_SetIndex((u8 *)self + 0x29A8, 0);
    } else {
        ListCursor_SetIndex((u8 *)self + 0x293C, info->x17);
        ListCursor_SetIndex((u8 *)self + 0x29A8, info->x18);
    }
}
#pragma fp_contract reset
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void ScrollBar_SetCount(void *, s32);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
class O4868C { public: virtual void a(); virtual void b(); virtual void Show(s32 on); };
struct E4868C : public O4868C { u8 pad[0x100 - 4]; };
struct S4868C {
    u8 p0[0x2938]; O4868C *o2938; u8 p1[0x2A14 - 0x293C]; s32 x2A14; s32 x2A18; s32 x2A1C; s32 x2A20;
    u8 p2[0x2A44 - 0x2A24]; void *o2A44; u8 p3[0x3050 - 0x2A48]; E4868C e[0x26]; O4868C *o[0x26];
};
extern "C" void TeamMarkMenu_DrawPreview(void *self);
/* Shows the twelve rows of marks that are seen and moves the highlight. */
extern "C" void TeamMarkMenu_Refresh(void *self) {
    S4868C *s = (S4868C *)self;
    f32 v[2] __attribute__((aligned(16)));
    s32 i;
    s32 j;
    s->o2938->Show(1);
    Math_ClearVec4(v);
    v[0] = 28.0f;
    v[1] = 60.0f;
    Pane_SetPosXY(s->o2938, v[0] + (f32)(s->x2A18 * 0x74), v[1] + (f32)(s->x2A20 * s->x2A14));
    for (i = 0; i < 0x26; i++) {
        s->e[i].Show(0);
        s->o[i]->Show(0);
    }
    for (i = s->x2A1C; i < s->x2A1C + 0xC; i++) {
        for (j = 0; j < 0xC; j++) { s32 m = j * 2;
            s->e[s->x2A1C * 2 + m].Show(1);
            s->e[s->x2A1C * 2 + m + 1].Show(1);
            s->o[s->x2A1C * 2 + m]->Show(1);
            s->o[s->x2A1C * 2 + m + 1]->Show(1);
        }
    }
    ScrollBar_SetCount(s->o2A44, 0x13);
    ScrollBar_SetPosition(s->o2A44, s->x2A1C + 0xB, 1);
    Pane_SetPosXY((u8 *)self + 0x2E50, 0.0f, (f32)(-(s->x2A1C * s->x2A20)));
    TeamMarkMenu_DrawPreview(self);
}
#pragma cplusplus reset


extern void TeamMarkPicture_SetMark(void *, s32);
extern void TeamMarkPicture_SetColor(void *, s32);
extern void TeamMark_SetMark(void *, s32);
extern void TeamMark_SetColor(void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern s32 fn_1_26040(s32);
#pragma cplusplus on
class O488F0 { public: virtual void a(); virtual void b(); virtual void Show(s32 on); };
/* Shows the chosen mark, with its colour, in the preview. */
extern "C" void TeamMarkMenu_DrawPreview(void *self) {
    u8 *s = (u8 *)self;
    s32 v = ((s32 (*)(void *))TeamMarkMenu_GetMark)(self);
    s32 w = ((s32 (*)(void *))TeamMarkMenu_GetColor)(self);
    TeamMarkPicture_SetMark(*(void **)(s + 0x2A30), v);
    TeamMarkPicture_SetColor(*(void **)(s + 0x2A30), w);
    TeamMark_SetMark(*(void **)(s + 0x2A40), v);
    TeamMark_SetColor(*(void **)(s + 0x2A40), w);
    Picture_SetAutoPos(s + 0x2C50, 0);
    if (v <= 0x17) {
        ((O488F0 *)(s + 0x2C50))->Show(1);
        Picture_Load(s + 0x2C50, 0x93B, fn_1_26040(w));
        ((O488F0 *)(s + 0x2F50))->Show(1);
        ((O488F0 *)(s + 0x2B50))->Show(1);
        ((O488F0 *)(s + 0x2A50))->Show(1);
        (*(O488F0 **)(s + 0x2A38))->Show(1);
        (*(O488F0 **)(s + 0x2A3C))->Show(1);
        ((O488F0 *)(s + 0x56F0))->Show(0);
    } else {
        ((O488F0 *)(s + 0x2C50))->Show(0);
        Picture_Load(s + 0x2C50, 0x93B, fn_1_26040(w));
        ((O488F0 *)(s + 0x2F50))->Show(0);
        ((O488F0 *)(s + 0x2B50))->Show(1);
        ((O488F0 *)(s + 0x2A50))->Show(1);
        (*(O488F0 **)(s + 0x2A38))->Show(0);
        (*(O488F0 **)(s + 0x2A3C))->Show(0);
        ((O488F0 *)(s + 0x56F0))->Show(1);
    }
}
#pragma cplusplus reset


u8 TeamMarkMenu_GetMarkAtCursor(void *);
/* Tells which mark is under the cursor. */
u8 TeamMarkMenu_GetMark(void *arg0) {
    return TeamMarkMenu_GetMarkAtCursor(arg0);
}

/* Tells which colour, A to D, is chosen for the mark. */
u8 TeamMarkMenu_GetColor(void *arg0) {
    TeamMarkMenu_GetMarkAtCursor(arg0);
    return lbl_1_rodata_2F74[ListCursor_GetIndex((u8 *)arg0 + 0x29A8)];
}

/* Works out which mark is in the place of the list where the cursor is. */
u8 TeamMarkMenu_GetMarkAtCursor(void *arg0) {
    return lbl_1_rodata_2F74[M2C_FIELD(arg0, s32 *, 0x2A1C) * 2 + M2C_FIELD(arg0, s32 *, 0x2A14) * 2 + M2C_FIELD(arg0, s32 *, 0x2A18)];
}

#pragma cplusplus on
/* Creates the three panels of the Team Mark screen. */
extern "C" void TeamMarkMenu_BuildPanels(u8 *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    u8 *c = lbl_1_rodata_2EC0;
    s32 base = Screen_GetLayer(arg0, 5);
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0x929, 0x40073680);
    *(void **)(arg0 + 0x2A24) = Screen_CreatePanel(Screen_GetLayer(arg0, 5), 0);
    Pane_SetRoot(*(void **)(arg0 + 0x2A24), 0);
    (*(V46924 **)(arg0 + 0x2A24))->v3C(*(f32 *)(c + 0x110), *(f32 *)(c + 0x114));
    Pane_SetPosXY(*(void **)(arg0 + 0x2A24), v[0], v[1]);
    Layout_LoadPoint(v, 0x929, 0x40073684);
    *(void **)(arg0 + 0x2A28) = Screen_CreatePanel(base, 0);
    Pane_SetRoot(*(void **)(arg0 + 0x2A28), 0);
    (*(V46924 **)(arg0 + 0x2A28))->v3C(*(f32 *)(c + 0x118), *(f32 *)(c + 0x11C));
    Pane_SetPosXY(*(void **)(arg0 + 0x2A28), v[0], v[1]);
    Layout_LoadPoint(v, 0x929, 0x40073688);
    *(void **)(arg0 + 0x2A2C) = Screen_CreatePanel(base, 1);
    Pane_SetRoot(*(void **)(arg0 + 0x2A2C), 0);
    (*(V46924 **)(arg0 + 0x2A2C))->v3C(*(f32 *)(c + 0x120), *(f32 *)(c + 0x124));
    Pane_SetPosXY(*(void **)(arg0 + 0x2A2C), v[0], v[1]);
}
#pragma cplusplus reset

/* Creates the help line of the Team Mark screen. */
void TeamMarkMenu_BuildHelp(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x929, 0x400736D0);
    M2C_FIELD(arg0, void **, 0x2A34) = HelpBox_New(Screen_GetLayer(arg0, 4), 0x100, 0x30);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x2A34), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2A34), pos[0], pos[1]);
    HelpBox_SetLines(M2C_FIELD(arg0, void **, 0x2A34), 1);
    HelpBox_SetText(M2C_FIELD(arg0, void **, 0x2A34), Arrange_GetHelpText(0x15));
}
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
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
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void TeamMarkMenu_Destroy(void);
extern void TeamMarkMenu_Init(void);
extern void TeamMarkMenu_Release(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_2FD0[12] = {
    486.0f, 294.0f, 466.0f, 48.0f, 224.0f, 284.0f, 50.0f, 512.0f, 350.0f, 1.0f, 2.0f, 0.0f
};
void *lbl_1_data_4430[56] = {
    0, 0, (void *)TeamMarkMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)TeamMarkMenu_Release, (void *)TeamMarkMenu_Init, (void *)Screen_AreFilesReady,
    (void *)TeamMarkMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)TeamMarkMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)TeamMarkMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)TeamMarkMenu_RefreshStep, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)TeamMarkMenu_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)TeamMarkMenu_Confirm
};
