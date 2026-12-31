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
typedef struct { u8 pad[0xA8]; s32 tbl[2]; f32 a; f32 b; } Rodata2DD8;
extern const Rodata2DD8 lbl_1_rodata_2DD8;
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
extern "C" void Math_ClearVec4(void *);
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
extern "C" void LogoLetters_SetText(void *, const u16 *);

}
#pragma opt_optimizecontrolflow reset

extern s32 TextField_TypeChar(void *, s32);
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
void LogoLetters_ShowRecord(void *, const u8 *);
void LogoLetters_SetLetters(void *, const u8 *);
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

/* Destroys the drawing of the letters of a logo. */
extern "C" void *LogoLetters_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel41418 *obj = M2C_FIELD(arg0, VObjDel41418 **, 0xDC);
        *(void **)arg0 = lbl_1_data_42F8;
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            M2C_FIELD(arg0, VObjDel41418 **, 0xDC) = 0;
        }
        Pane_Destroy((u8 *)arg0 + 0x210, -1);
        Sprite_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
/* Name plate of a player: the plate of each length of name, the shift of each letter (style, number of letters - 1, letter) and the place of the plate and of the name for each style. */
static u32 plateTex44[12] = { 0x400080A0, 0x400080E0, 0x40008120, 0x40008160, 0x400081A0, 0x400081E0, 0x40008220, 0x40008260, 0x400082A0, 0x400082E0, 0x40008320, 0x40008360 };
static s32 letterShift44[3][7][7] = {
    { { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 } },
    { { -6, 0, 0, 0, 0, 0, 0 }, { -6, -6, 0, 0, 0, 0, 0 }, { -5, -6, -5, 0, 0, 0, 0 }, { -4, -6, -6, -4, 0, 0, 0 }, { 0, -5, -6, -5, 0, 0, 0 }, { 3, -3, -6, -6, -3, 3, 0 }, { 7, 0, -5, -6, -5, 0, 7 } },
    { { -10, 0, 0, 0, 0, 0, 0 }, { -8, -12, 0, 0, 0, 0, 0 }, { -6, -10, -13, 0, 0, 0, 0 }, { -4, -8, -12, -15, 0, 0, 0 }, { 0, -6, -10, -13, -15, 0, 0 }, { 3, -3, -8, -12, -14, -15, 0 }, { 8, 0, -6, -10, -13, -15, -16 } }
};
static s32 plateUv44[3][2] = { { 182, 40 }, { 317, 40 }, { 0, 80 } };
static s32 plateSize44[3][2] = { { 135, 40 }, { 145, 40 }, { 156, 48 } };
static s32 platePos44[3] = { 0x40008394, 0x40008398, 0x4000839C };
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Rec44970 { s32 a, b, c, d; u16 e, f, g, h, i, j;
    inline void Set(const Rec44970 &o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g; h = o.h; i = o.i; j = o.j; } };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec44970;
extern "C" {
void Screen_AttachNode(void *, void *);
void Layout_LoadPoint(void *, s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void *, s32);
void Sprite_LoadImage(void *, s32, void *);
void *LogoText_CreateIn(void *, s32, u16);
void Text_SetLetterSpacing(void *, s32);
}
extern const s32 lbl_1_rodata_14CE8;
/* Creates the plate and the seven letters of a written logo. */
extern "C" void LogoLetters_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    Vec44970 v;
    v.x = v.y = v.z = 0.0f;
    v.w = 1.0f;
    Screen_AttachNode(self + 0x210, self);
    Pane_SetRoot(self + 0x210, 0);
    *(s32 *)(self + 0x20C) = 1;
    Pane_SetPosXY(self + 0x210, -79.0f, -43.0f);
    Layout_LoadPoint(&v, 0x21A, platePos44[self[0x2F4]]);
    static Rec44970 info = { 0x53505244, 0x1C, 0x40000020, 0x400080A0, 0, 0, plateUv44[self[0x2F4]][0], plateUv44[self[0x2F4]][1], plateSize44[self[0x2F4]][0], plateSize44[self[0x2F4]][1] };
    ((Rec44970 *)(self + 0x1F0))->Set(info);
    Screen_AttachNode(self + 0xE0, self + 0x210);
    Pane_SetRoot(self + 0xE0, 0);
    Pane_SetPosXY(self + 0xE0, v.x, v.y);
    Sprite_LoadImage(self + 0xE0, 0x21A, self + 0x1F0);
    Layout_LoadPoint(&v, 0x21A, 0x40008390);
    *(void **)(self + 0xDC) = LogoText_CreateIn(self + 0x210, 7, lbl_1_rodata_14CE8);
    Pane_SetRoot(*(void **)(self + 0xDC), 0);
    Pane_SetPosXY(*(void **)(self + 0xDC), v.x, v.y);
    (*(u8 **)(self + 0xDC))[0x190] = 1;
    Text_SetLetterSpacing(*(void **)(self + 0xDC), -4);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
extern void LogoLetters_Arrange(void *);
#pragma cplusplus on
class Obj44B70 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void Set(const u16 *s);
};
/* Changes the logo from a text of the keyboard, up to seven letters. */
extern "C" void LogoLetters_SetText(void *self, const u16 *s) {
    u32 buf[4];
    s32 found = 0;
    s32 i;
    for (i = 0; i < 7; i++) {
        if (s[i] == 0xFFFF) { found = 1; break; }
    }
    if (found) {
        (*(Obj44B70 **)((u8 *)self + 0xDC))->Set(s);
    } else {
        buf[0] = 0; buf[1] = 0; buf[2] = 0; buf[3] = 0;
        memcpy(buf, s, 0xE);
        ((u16 *)buf)[7] = 0xFFFF;
        (*(Obj44B70 **)((u8 *)self + 0xDC))->Set((const u16 *)buf);
    }
    LogoLetters_Arrange(self);
}
#pragma cplusplus reset



void LogoText_SetLetters(void *, void *);
void LogoLetters_Arrange(void *);
/* Changes the logo from the letters kept in the team, up to seven. */
void LogoLetters_SetLetters(void *arg0, const u8 *arg1)
{
    s32 terminated = 0;
    s32 i;
    for (i = 0; i < 7; i++) {
        if (arg1[i] == 0xFF) {
            terminated = 1;
            break;
        }
    }
    if (terminated) {
        LogoText_SetLetters(*(void **)((u8 *)arg0 + 0xDC), (void *)arg1);
    } else {
        u8 buf[8] = { 0 };
        memcpy(buf, arg1, 7);
        buf[7] = 0xFF;
        LogoText_SetLetters(*(void **)((u8 *)arg0 + 0xDC), buf);
    }
    LogoLetters_Arrange(arg0);
}

void LogoText_SetColor(void *, s32);
/* Shows the logo of a team from its look: underline, letters and colour. */
void LogoLetters_ShowRecord(void *arg0, const u8 *arg1) {
    s32 length;
    M2C_FIELD(arg0, u8 *, 0x2F4) = arg1[0x14];
    LogoLetters_SetLetters(arg0, arg1 + 0x30);
    length = arg1[0x19];
    M2C_FIELD(arg0, s32 *, 0x2F0) = length;
    LogoText_SetColor(M2C_FIELD(arg0, void **, 0xDC), length);
    M2C_FIELD(arg0, s32 *, 0x1FC) = plateTex44[length];
    Sprite_LoadImage((u8 *)arg0 + 0xE0, 0x21A, (u8 *)arg0 + 0x1F0);
}

/* Changes the colour of a written logo. */
void LogoLetters_SetColor(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2F0) = arg1;
    LogoText_SetColor(M2C_FIELD(arg0, void **, 0xDC), arg1);
    M2C_FIELD(arg0, s32 *, 0x1FC) = plateTex44[arg1];
    Sprite_LoadImage((u8 *)arg0 + 0xE0, 0x21A, (u8 *)arg0 + 0x1F0);
}
#pragma opt_propagation off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec44E70;
typedef struct { u8 pad[0xDC]; u8 *dc; u8 padE0[0x204 - 0xE0]; s16 s204, s206, s208, s20A; u8 pad20C[0x2F4 - 0x20C]; u8 v; } Self44E70;
extern void Pane_SetX(void *, f32);
extern void LogoText_SetLetterY(void *, u8, s32);
/* Centres the letters of a logo and moves them to follow the shape of its underline. */
void LogoLetters_Arrange(void *arg0) {
    Self44E70 *self = (Self44E70 *)arg0;
    Vec44E70 v;
    s32 n;
    s32 i;
    s32 m;
    v.x = v.y = v.z = 0.0f;
    v.w = 1.0f;
    Pane_SetX(self->dc, (f32)((0x9F - *(s32 *)(self->dc + 0x18C)) / 2 - 1));
    self->s204 = plateUv44[self->v][0];
    self->s206 = plateUv44[self->v][1];
    self->s208 = plateSize44[self->v][0];
    self->s20A = plateSize44[self->v][1];
    Layout_LoadPoint(&v, 0x21A, platePos44[self->v]);
    Pane_SetPosXY((u8 *)self + 0xE0, v.x, v.y);
    n = *(u16 *)(self->dc + 0x10A);
    m = n - 1;
    for (i = 0; i < n; i++) {
        LogoText_SetLetterY(self->dc, i, letterShift44[self->v][m][i]);
    }
}
#pragma ppc_iro_level reset
#pragma opt_propagation reset


/* Places the word of the team logo for the plain or the framed view. */
void LogoLetters_SetMode(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20C) = arg1;
    if (arg1 == 0) {
        Pane_SetPosXY((u8 *)arg0 + 0x210, 0.0f, 0.0f);
    } else if (arg1 == 1) {
        Pane_SetPosXY((u8 *)arg0 + 0x210, -79.0f, -43.0f);
    }
}

void Pane_Create(void *);
void Sprite_Create(void *);
void Screen_AttachNode(void *, void *);
void LogoLetters_Build(void *);
void *OriginalTeamMenu_Create(void *);
extern void *lbl_1_data_42F8[];

/* Creates the drawing of the letters of a team logo, with its underline. */
void *LogoLetters_Create(void *arg0) {
    void *p = Memory_NewInHeap(0x300, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = lbl_1_data_42F8;
        M2C_FIELD(p, s32 *, 0xDC) = 0;
        Sprite_Create((u8 *)p + 0xE0);
        M2C_FIELD(p, s32 *, 0x20C) = 1;
        Pane_Create((u8 *)p + 0x210);
        M2C_FIELD(p, s32 *, 0x2F0) = 0;
        M2C_FIELD(p, u8 *, 0x2F4) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        LogoLetters_Build(p);
        Pane_SetRoot(p, 0);
    }
    return p;
}

/* Creates the Original Team screen for the scene manager. */
void *OriginalTeamMenu_New(void *arg0) {
    void *p = Memory_New(0x74B0);
    if (p != 0) {
        p = OriginalTeamMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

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

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void * lbl_1_data_42F8[16] = {
    0, 0, (void *)LogoLetters_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
