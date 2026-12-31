/* Functions from 0x00048DB4 to 0x00050F38 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
class VDel50588 {
public:
    virtual ~VDel50588();
};
extern "C" void PickSide_Release(u8 *);
extern "C" void LineupMenu_Release(void *);
#pragma cplusplus reset
typedef struct {
    s32 resourceIds[38];
    s32 textures[38];
    s32 palettes[38][4];
} TexturePaletteTable49010;

typedef struct {
    u8 pad[0xDC];
    s32 resourceIndex;
    s32 unkE0;
    void *texture;
    s32 palettes[4];
    u32 *material;
} TexturePaletteState49010;

extern void *lbl_1_data_4510[68];
extern void *FileData_LoadTexture(s32, s32);
extern s32 FileData_LoadPalette(s32, s32);
extern void Surf_SetTextures(u32 *, u32, u32);
extern void Surf_SetPalettes(u32 *, u32, u32);
extern const f32 lbl_1_rodata_3470;
extern void Pane_SetPosXY(void *, f32, f32);
typedef struct { s32 v[8]; } Ids3410;
extern s32 Arrange_GetHelpText(s32);
extern void HelpBox_SetText(void *, s32);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, s32, u32);
extern void *Screen_GetLayer(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
#pragma cplusplus on
class V4C48C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3378[];
extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetLines(void *, s32);
typedef struct { s32 a[4]; } Tbl3368;
extern const Tbl3368 lbl_1_rodata_3368;
extern void *Picture_AddFromFile(s32, s32, s32, s32);
#pragma cplusplus on
class V4B470 { public: virtual void v0(); virtual void v1(); virtual void vf10(void *); virtual void v3(); };
#pragma cplusplus reset


extern void KeyboardScreen_Release(void *);
#pragma cplusplus on
class VObjDel4A8B4 { public: virtual void v08(s32); };
class VObj4D280 : public VObjDel4A8B4 {
public:
    virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual s32 v44(s32, s32);
};
#pragma cplusplus reset
extern void *NameText_Create(void *, s32);
extern void *lbl_1_data_4B18[];
#pragma cplusplus on
class VObj48DB4 {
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
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134();
    virtual void v138(); virtual void v13C(); virtual void v140(); virtual void v144();
    virtual void v148(); virtual void v14C(); virtual void v150(); virtual void v154();
    virtual s32 v158();
};
struct VObj4B584 {
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    virtual void *v14(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj4DA64 {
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
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134();
    virtual void v138(); virtual void v13C(); virtual void v140();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Pane_SetScaleXY(...);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Picture_Create(void *);
extern void *lbl_1_data_48A0[16];
extern "C" void Pane_Create(void *);
extern "C" void *Memory_NewInHeap(u32, s32);

struct Obj48DB4b {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(void *, s32);
    u8 pad4[0xD8];
    s32 resourceIndex;
    s32 unkE0;
    void *texture;
    s32 palettes[4];
    s32 material;
    u8 padFC[4];
    u8 picture[0x100];
};
extern "C" {
extern s32 Surf_Create(s32, void *, s32, void *, s32);
extern void Surf_SetAllQuads(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_SetLinearFilter(void *, s32);
extern void Picture_SetData(void *, void *);
}
#pragma opt_common_subs on
#pragma optimization_level 4
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma cplusplus reset

extern s32 TeamPicker_IsMoving(void *);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern void PlayerPickMenu_UpdateTeamButtons(void *);
extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void *fn_1_CA6F4(void *);
extern void Keyboard_ShowCursors(void *, s32);
extern void fn_1_CC690(void *, s32);
extern void *lbl_1_data_4920[62];
void KeyboardScreen_Create(void *);
void KeyboardScreen_Init(void *);
void KeyboardScreen_Build(void *);
void MenuScreen_Refresh(void *);
void ListCursor_Create(void *);
void PictureList_Create(void *);
void *Picture_Create(void *);
void Screen_AddHelpItem(void *, s32);
void Screen_SetState(void *, s32);
extern u8 *Arrange_GetEditedSlot(void);
extern void *memcpy(void *, const void *, u32);

extern void *lbl_1_data_48A0[16];
extern void *lbl_1_data_48E0[16];
extern void Pane_Create(void *);
extern void fn_1_16070(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(u32, s32);
extern void Screen_AttachNode(void *, void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void MenuScreen_Create(void *);
extern void PlayerList_Create(void *);
extern void PlayerList_Empty(void *);
extern void *lbl_1_data_4A30[];
extern void MenuScreen_Destroy(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

extern void* lbl_1_data_4510[68];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

extern "C" void Pane_SetRoot(void *, s32);
extern "C" s32 Pane_SetPos(void *, f32 *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" s32 TeamMark_GetBackground(void *);
extern "C" void TeamMark_BuildMark(u8 *);
extern "C" void TeamMark_BuildInitial(u8 *);
extern "C" void TeamMark_BuildLogo(u8 *);
extern "C" void TeamMark_BuildStateMark(u8 *);
extern "C" void TeamMark_BuildNumber(u8 *);
extern "C" void Math_ClearVec4(f32 *);
extern "C" void Layout_LoadPoint(f32 *, s32, u32);
extern "C" void TeamMark_ShowEmpty(u8 *, void *);

#pragma dont_inline reset
#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);
extern s32 Pane_SetPos();
void Picture_Load(void *, s32, s32);
void Picture_SetPalettes(void *, void *);
extern void Picture_SetAutoPos(void *, s32);

extern void *TeamInitial_CreateIn(void *, s32);

extern void *TeamLogo_CreateOtherIn(void *);
extern void *TeamLogo_CreateIn(void *);
extern void TeamLogo_SetKind(void *, s32);

extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetColor(void *, s32);

typedef struct Ids4987C { s32 v[4]; } Ids4987C;
extern const Ids4987C lbl_1_rodata_3020;
extern s32 FileData_LoadPalette(s32, s32);
s32 TeamMark_GetState(void *arg0);
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

void NumberText_SetValue(void *, void *, s32, s32);
void Picture_Load(void *, s32, s32);
void Picture_SetPalettes(void *, void *);
void TeamMark_SetMode(void *, s32);
typedef struct Ids4FA00 { s32 v[4]; } Ids4FA00;
extern const Ids4FA00 lbl_1_rodata_3498;
extern void ListCursor_InitLine(void *, s32, s32, s32);
#pragma cplusplus on
class VObj4FA00 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(void *);
};
#pragma cplusplus reset
typedef struct Ids49964 { s32 v[38]; } Ids49964;
extern const Ids49964 lbl_1_rodata_3030;

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern void TeamMark_SetMode(void *, s32);
extern s32 Team_IsMlb(void *);
extern void TeamLogo_SetTeam(void *, void *);
extern void TeamInitial_SetLetter(void *);
extern void TeamInitial_SetColor(void *, u32);
extern void TeamMark_SetNumber(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
struct VObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

extern "C" s32 Arrange_IsTeamUnedited(u8 *a);
extern "C" void TeamMark_SetColor(void *a, s32 b);

extern "C" void TeamMark_SetMark(void *, u32);
extern "C" void TeamMark_SetColor(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *TeamNameMenu_Create(u8 *arg0);

void Picture_Destroy(void *, s32);
void PictureList_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void KeyboardScreen_Destroy(void *, s32);
void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_3328[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void ListCursor_SetIndex(void *, s32);
extern s32 ListCursor_GetCount(void *);
extern const f32 lbl_1_rodata_3468;
void *fn_1_CA6FC(void *);
void *TextField_GetChars(void *);
s32 TeamNameMenu_IsLetter(u16);
void TeamPanel_SetName(void *, void *);
void TeamPanel_SetInitial(void *, s32);
void TeamPanel_SetInitialColor(void *, s32);
void TeamPanel_SetCity(void *, s32);
void fn_1_E4000(void *, void *);
void Keyboard_SetLetterSet(void *, s32);
void *Memory_New(u32);
void *TeamNameMarkMenu_Create(void *);
void Task_Start(void *, void *, s32);
void *fn_1_CA6F4(void *);
void TeamNameMenu_SetOnKeyboard(void *, s32);
s32 TextField_TypeChar(void *, s32);
s32 KeyboardScreen_CompareText(u16 *, u16 *, s32);
s32 TextField_GetCursor(void *);
void TextField_EraseAt(void *, s32);
void TextField_CursorLeft(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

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
extern "C" void KeyboardScreen_Update(void *);
extern "C" void TeamNameMenu_UpdateButtons(void *);
extern "C" s32 Keyboard_IsShowingVariants(void *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" void TextField_CursorRight(void *);
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void TeamNameMenu_DeleteLetter(void *);
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class V4ABA4 {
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
void Screen_SetState(void *, s32);
s32 KeyboardScreen_CompareText(u16 *a, u16 *b, s32 n);
void (TeamNameMenu_DeleteLetter)(void *arg0);
void (TeamNameMenu_SetOnKeyboard)(void *arg0, s32 arg1);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_GetIndex(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void *fn_1_CA6F4(void *);
void *fn_1_CA6FC(void *);
s32 Keyboard_GoToFirstColumn(void *);
s32 Keyboard_GoToLastColumn(void *);
void fn_1_E4000(void *, void *);
void * TextField_GetChars(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void TeamPanel_SetName(void *, void *);

}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void TeamNameMenu_BuildButtons(u8 *arg0);
class C4B1F0 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V4B1F0 __attribute__((aligned(16)));
extern "C" {
void Panel_SetPalette(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
s32 TeamPanel_CreateIn(...);
void KeyboardScreen_BuildParts(void *, s32, s32, s32, s32);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
#define F(o) (*(f32 *)(tbl + (o)))

}
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void Keyboard_ShowFrame(void *, s32);
void CursorFrame_SetStill(void *, s32);

#pragma cplusplus on
class VRet4B8EC {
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
    virtual void vC8(); virtual void vCC(); virtual void *vD0();
};
extern "C" void MenuScreen_Init(void *);

#pragma cplusplus reset
#pragma cplusplus on
struct D4B934 { virtual ~D4B934(); };
extern "C" void fn_1_E4D1C(void *);
#define DEL(o) if (*(D4B934 **)(self + o) != 0) { delete *(D4B934 **)(self + o); *(D4B934 **)(self + o) = 0; }

#undef DEL
#pragma cplusplus reset

#pragma dont_inline on
typedef struct { s32 v[9]; } Tbl4BBFC;
extern Tbl4BBFC t4BBFC;

#pragma dont_inline reset


void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void MenuScreen_Build(void *);
void TeamNameMarkMenu_Build(void *);

#pragma cplusplus on

#pragma cplusplus reset
extern void Screen_Update(void *);
extern void YesNoWindow_SetText(void *, const f32 *, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);
extern s32 TeamNameMarkMenu_IsChanged(void *);
extern s32 TeamNameMarkMenu_HasLogoText(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 ListCursor_GetIndex(void *);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_SetState(void *, s32);
#pragma cplusplus on
class O4BE40 { public:
    virtual void v0();
    virtual void v1();
    virtual void Show(s32 on);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual s32 M44(s32 k);
    virtual s32 M45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void M53();
    virtual void M54();
    virtual void v55();
    virtual void v56();
};

#pragma cplusplus reset


extern void Node_SetVisible(void *);

#pragma cplusplus on
extern "C" void Scene_SaveCursor(void *, s32, s32);

#pragma cplusplus reset
#pragma cplusplus on
struct Obj4C1EC { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct It4C1EC { u8 x[0x100]; };
#pragma cplusplus reset
static const u32 rd_4C1EC[17] = { 0x00DE00FC, 0x010900FE, 0x01000107, 0xFE, 0x010300FC, 0x01090102, 0x0100010E, 0x0008FFFF, 0x1F, 0x687, 0xBDD, 0x929, 0x93B, 0x21A, 0x219, 0x84, 0 };
extern u32 lbl_1_data_4A20;
extern s32 lbl_1_data_4A24[];
#pragma cplusplus on
extern "C" {
void *Screen_GetLayer(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void Screen_AddPictureAt(void *, s32, s32, s32, f32, f32);
s32 fn_1_26080(s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void YesNoWindow_SetText(void *, const f32 *, s32, s32, s32);
u8 *Arrange_GetEditedSlot(void);
void Screen_AttachNode(void *, void *);
void fn_1_4C488(void *, s32);
void TeamNameMarkMenu_BuildPanels(void *);
void TeamNameMarkMenu_BuildRows(void *);
void TeamNameMarkMenu_BuildHelp(void *);
void TeamNameMarkMenu_BuildPreview(u8 *);
void TeamNameMarkMenu_Refresh(void *);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
void Math_ClearVec4(f32 *);
void Pane_SetRoot(void *, s32);
void Picture_Load(void *, s32, s32);
void Layout_LoadPoint(f32 *, s32, u32);
extern const f32 lbl_1_rodata_3378[];
}
/* Builds the Team Name/Mark screen. */
extern "C" void TeamNameMarkMenu_Build(void *self_) {
    void *h;
    void *self = self_;
    h = Screen_GetLayer(self, 0xC);
    TeamNameMarkMenu_BuildPanels(self);
    Screen_AddPictureGroup(self, 0x929, 0x400014BC, 0xC);
    Screen_AddPictureGroup(self, 0x929, 0x400016A4, 0xC);
    Screen_AddPictureGroup(self, 0x929, 0x40001D40, 0xC);
    Screen_AddPictureGroup(self, 0x929, 0x40001970, 0xC);
    Screen_AddPictureGroup(self, 0x929, 0x40001C3C, 0xC);
    u8 *g = Arrange_GetEditedSlot();
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    s32 n = fn_1_26080(0);
    Layout_LoadPoint(a, 0x929, lbl_1_data_4A20);
    Screen_AddPictureAt(self, 0x93B, n, 0xC, a[0], a[1]);
    if ((s32)g[0x59] <= 0x17) {
        f32 b[4] __attribute__((aligned(16)));
        Math_ClearVec4(b);
        s32 m = fn_1_26080(0);
        Layout_LoadPoint(b, 0x929, (*(u32 *)lbl_1_data_4A24));
        Screen_AddPictureAt(self, 0x93B, m, 0xC, b[0], b[1]);
    }
    TeamNameMarkMenu_BuildRows(self);
    TeamNameMarkMenu_BuildPreview((u8 *)self);
    TeamNameMarkMenu_BuildHelp(self);
    s32 ids[3] = { 0x40042E90, 0x40042E48, 0x40042E00 };
    for (s32 i = 0; i < 3; i++) {
        Screen_AttachNode(((It4C1EC *)((u8 *)self + 0x3A40))[i].x, Screen_GetLayer(self, 0xC));
        Pane_SetRoot(((It4C1EC *)((u8 *)self + 0x3A40))[i].x, 0);
        Picture_Load(((It4C1EC *)((u8 *)self + 0x3A40))[i].x, 0x929, ids[i]);
    }
    *(void **)((u8 *)self + 0x2938) = CursorFrame_New((s32)h, 6);
    Pane_SetRoot(*(void **)((u8 *)self + 0x2938), 0);
    CursorFrame_SetSize(*(void **)((u8 *)self + 0x2938), 130.0f, 34.0f);
    (*(Obj4C1EC **)((u8 *)self + 0x2938))->v10(0);
    *(void **)((u8 *)self + 0x3DE0) = YesNoWindow_Add(Screen_GetLayer(self, 0xC), 1, 5, 0, 0);
    YesNoWindow_SetText(*(void **)((u8 *)self + 0x3DE0), (const f32 *)rd_4C1EC, 1, 1, 0x19);
    (*(Obj4C1EC **)((u8 *)self + 0x3DE0))->v10(0);
    fn_1_4C488(*(void **)((u8 *)self + 0x3DE0), 0);
    TeamNameMarkMenu_Refresh(self);
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(f32 *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset


s32 Scene_HasCursor(void *, s32);
s32 Scene_LoadCursor(void *, s32, s32);

extern void Pane_SetRoot(void *, s32);

void fn_1_4C488(void *arg0, s32 arg1) {
    Pane_SetRoot(arg0, arg1);
}

#pragma cplusplus on
#pragma dont_inline on
/* Creates the panels of the Team Name/Mark screen. */
extern "C" void TeamNameMarkMenu_BuildPanels(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    void *p = Screen_GetLayer(arg0, 5);
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0x929, 0x400000C0);
    M2C_FIELD(arg0, void **, 0x3D48) = Screen_CreatePanel(Screen_GetLayer(arg0, 5), 0);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x3D48), 0);
    M2C_FIELD(arg0, V4C48C **, 0x3D48)->v3C(496.0f, 345.0f);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x3D48), v[0], v[1]);
    Layout_LoadPoint(v, 0x929, 0x400000C4);
    M2C_FIELD(arg0, void **, 0x3D4C) = Screen_CreatePanel(p, 1);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x3D4C), 0);
    M2C_FIELD(arg0, V4C48C **, 0x3D4C)->v3C(142.0f, 325.0f);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x3D4C), v[0], v[1]);
    Layout_LoadPoint(v, 0x929, 0x400000C8);
    M2C_FIELD(arg0, void **, 0x3D50) = Screen_CreatePanel(p, 1);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x3D50), 0);
    M2C_FIELD(arg0, V4C48C **, 0x3D50)->v3C(157.0f, 57.0f);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x3D50), v[0], v[1]);
}
#pragma dont_inline reset
#pragma cplusplus reset
typedef struct { s32 v[8]; } Tbl4C600;
__declspec(section ".rodata") static Tbl4C600 lbl_1_rodata_33F0 = { { 0x40042B60, 0x40042C18, 0x40042C60, 0x40042CA8, 0x40042CF0, 0x40042D38, 0x40042D80, 0x40042BA8 } };
extern void Picture_Load(void *, s32, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void *Pane_GetPos(void *);
extern void Picture_SetData(void *, void *);
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern s32 TeamNameMarkMenu_IsChanged(void *);
extern s32 TeamNameMarkMenu_HasLogoText(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
class Spr4C600 {
public:
    virtual void a(); virtual void b(); virtual void Show(s32 on);
    u8 pad[0x100 - 4];
};
struct S4C600 {
    u8 a0[0x2940]; Spr4C600 s1[8]; Spr4C600 s2[8]; u8 a1[0x3D40 - 0x3940]; void *res;
};
/* Builds the eight options of Team Name/Mark and greys out those that cannot be used. */
extern "C" void TeamNameMarkMenu_BuildRows(void *self) {
    S4C600 *s = (S4C600 *)self;
    void *v = Screen_GetLayer(self, 0xC);

    Tbl4C600 t = lbl_1_rodata_33F0;
    s32 i;
    for (i = 0; i < 8; i++) {
        Screen_AttachNode(&s->s1[i], v);
        Pane_SetRoot(&s->s1[i], 0);
        Picture_Load(&s->s1[i], 0x929, t.v[i]);
    }
    s->res = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(s->res, 0x929, 0x400013B8);
    void *x = SurfBuilder_Build(s->res, 1);
    for (s32 j = 0; j < 8; j++) {
        Screen_AttachNode(&s->s2[j], v);
        Pane_SetRoot(&s->s2[j], 0);
        Picture_SetData(&s->s2[j], x);
        ((s32 (*)(s32, s32))Pane_SetPos)((s32)(&s->s2[j]), (s32)(Pane_GetPos(&s->s1[j])));
        s->s2[j].Show(0);
    }
    ((Spr4C600 *)((u8 *)self + 0x3840))->Show(!TeamNameMarkMenu_IsChanged(self));
    ((Spr4C600 *)((u8 *)self + 0x3740))->Show(!TeamNameMarkMenu_HasLogoText(self));
    ListCursor_InitLine((u8 *)self + 0x3D54, 8, 0, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
/* Creates the help line of the Team Name/Mark screen. */
void TeamNameMarkMenu_BuildHelp(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x929, 0x400000FC);
    *(void **)((u8 *)arg0 + 0x3D44) = HelpBox_New(Screen_GetLayer(arg0, 4), 0x100, 0x30);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x3D44), 0);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x3D44), pos[0], pos[1]);
    HelpBox_SetLines(*(void **)((u8 *)arg0 + 0x3D44), 1);
}
#pragma dont_inline reset

#pragma dont_inline on
typedef struct { s32 v[8]; } T4C84C;
__declspec(section ".rodata") static T4C84C lbl_1_rodata_3410 = { { 12, 13, 14, 15, 16, 17, 18, 19 } };
#pragma legacy_struct_alignment on
/* Changes the help line for the option under the cursor. */
void TeamNameMarkMenu_DrawHelp(void *arg0, s32 arg1) {
    T4C84C ids = lbl_1_rodata_3410;
    HelpBox_SetText(*(void **)((u8 *)arg0 + 0x3D44), Arrange_GetHelpText(ids.v[arg1]));
}
#pragma legacy_struct_alignment reset
#pragma dont_inline reset

extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
void TeamNameMarkMenu_Cancel(void *);
/* Waits for the answer to the question of undoing the changes, and undoes them if it is yes. */
void TeamNameMarkMenu_WaitAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x3DE0)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x3DE0)) != 0) {
            TeamNameMarkMenu_Cancel(arg0);
            *(s32 *)(arg0 + 0x3DE4) = 0;
        } else {
            *(s32 *)(arg0 + 0x3DE4) = 0;
        }
    }
}

extern u8 *Arrange_GetEditedSlot(void);
extern void Arrange_RestoreRecord(s32);
extern void TeamNameMarkMenu_Refresh(void *);
s32 TeamNameMarkMenu_IsChanged(void *arg0);
s32 TeamNameMarkMenu_HasLogoText(void *arg0);
#pragma cplusplus on
class VObj4CF14Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
extern "C" s32 NumberText_SetSpacing(...);
extern "C" s32 fn_1_26040(s32);
extern "C" s32 MarkNameLabel_Create(...);
extern "C" s32 Arrange_GetEditedRecord(...);
extern "C" s32 TeamFlag_CreateIn(...);
extern "C" s32 ColorNumberLabel_Create(...);
extern "C" s32 fn_1_23FD4C(...);
extern "C" s32 Pane_SetScaleXY(...);
extern "C" s32 TeamWordmark_CreateIn(...);
extern "C" s32 TeamPanel_CreateIn(...);
typedef struct { f32 x, y; } V4C938 __attribute__((aligned(16)));
extern "C" s32 lbl_1_data_4A18[];
#define SPR(off) (*(void **)(self + off))
#define PLACE(off) Pane_SetPosXY(SPR(off), v.x, v.y)
#define NEW(off, call) SPR(off) = (void *)(call); Pane_SetRoot(SPR(off), 0)
extern "C" void *TeamMark_CreateIn(void *arg0, s32 arg1);
#pragma dont_inline on
/* Builds the panel of Team Name/Mark with the name, city, logo, initial and mark. */
extern "C" void TeamNameMarkMenu_BuildPreview(u8 *self) {
    s32 *tbl = lbl_1_data_4A18;
    u8 *g = (u8 *)(Arrange_GetEditedSlot)();
    V4C938 v;
    void *h;
    f32 s;
    s32 id;
    Math_ClearVec4((f32 *)&v);
    h = (void *)(Screen_GetLayer)(self, 0xc);
    Layout_LoadPoint((f32 *)&v, 0x929, 0x400000e4);
    NEW(0x3ddc, ((s32 (*)(void *, s32, s32))TeamPanel_CreateIn)(h, 0, 1));
    PLACE(0x3ddc);
    s = 0.85f;
    Layout_LoadPoint((f32 *)&v, 0x929, 0x400000d4);
    NEW(0x3dd8, ((s32 (*)(void *, s32, s32))TeamWordmark_CreateIn)(h, 3, 1));
    PLACE(0x3dd8);
    ((void (*)(void *, f32, f32))Pane_SetScaleXY)(SPR(0x3dd8), s, s);
    ((void (*)(void *, s32))fn_1_23FD4C)(SPR(0x3dd8), 1);
    Layout_LoadPoint((f32 *)&v, 0x929, tbl[4]);
    NEW(0x3dc8, ((s32 (*)(void *))ColorNumberLabel_Create)(h));
    PLACE(0x3dc8);
    Layout_LoadPoint((f32 *)&v, 0x929, 0x400000cc);
    NEW(0x3dd0, ((s32 (*)(void *))TeamFlag_CreateIn)(h));
    PLACE(0x3dd0);
    Layout_LoadPoint((f32 *)&v, 0x929, 0x400000d0);
    NEW(0x3dd4, (TeamMark_CreateIn)(h, 0));
    PLACE(0x3dd4);
    if (g[0x5d] & 2) {
        Layout_LoadPoint((f32 *)&v, 0x929, 0x40000114);
    } else {
        Layout_LoadPoint((f32 *)&v, 0x929, 0x40000110);
    }
    SPR(0x3dc0) = (void *)(TeamLogo_CreateIn)(h);
    TeamLogo_SetKind(SPR(0x3dc0), 2);
    Pane_SetRoot(SPR(0x3dc0), 0);
    PLACE(0x3dc0);
    if (((u8 *(*)(void))Arrange_GetEditedRecord)()[0x17] <= 0x17) {
        tbl[0] = id = 0x40042820;
    } else {
        tbl[0] = id = 0x40042824;
    }
    Layout_LoadPoint((f32 *)&v, 0x929, id);
    NEW(0x3dcc, ((s32 (*)(void *, s32))MarkNameLabel_Create)(h, 0));
    PLACE(0x3dcc);
    Layout_LoadPoint((f32 *)&v, 0x929, tbl[1]);
    Screen_AttachNode(self + 0x3940, h);
    Pane_SetRoot(self + 0x3940, 0);
    Picture_Load(self + 0x3940, 0x93b, (fn_1_26040)(0));
    Pane_SetPosXY(self + 0x3940, v.x, v.y);
    NEW(0x3dc4, (NumberText_Create)(h, 0xb, 0x10));
    NumberText_SetAlign(SPR(0x3dc4), 0);
    ((void (*)(void *, s32))NumberText_SetSpacing)(SPR(0x3dc4), -5);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(SPR(0x3dc4), 0, 1, 1);
    PLACE(0x3dc4);
}
#pragma dont_inline reset


/* Undoes the changes made in Team Name/Mark. */
extern "C" void TeamNameMarkMenu_Cancel(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (Arrange_GetEditedSlot()[0x5D] != 0) {
        Arrange_RestoreRecord(1);
        TeamNameMarkMenu_Refresh(p);
        ((VObj4CF14Sub *)(p + 0x3840))->vf10(!TeamNameMarkMenu_IsChanged(p));
        ((VObj4CF14Sub *)(p + 0x3740))->vf10(!TeamNameMarkMenu_HasLogoText(p));
    }
}
extern u8 *Arrange_GetEditedSlot(void);
extern void Math_ClearVec4(f32 *);
extern void TeamPanel_SetName(void *, void *);
extern void TeamPanel_SetCity(void *, s32);
extern void TeamPanel_SetInitial(void *, s32);
extern void TeamPanel_SetInitialColor(void *, s32);
extern void TeamWordmark_RefreshArrangeTeam(void *, void *);
extern void ColorNumberLabel_SetNumber(void *, s32);
extern void ColorNumberLabel_SetNone(void *);
extern s32 Match_IsSeasonMode(void);
extern void TeamFlag_ShowRecord(void *, void *);
extern void TeamMark_ShowRecord(u8 *, u8 *);
extern void TeamFlag_ShowSlot(void *, void *);
extern void TeamMark_ShowTeam(u8 *, u8 *);
extern void Layout_LoadPoint(f32 *, s32, u32);
extern void TeamLogo_ShowArrangeTeam(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern s32 fn_1_26040(s32);
extern void MarkNameLabel_ShowTeam(void *, void *);
typedef struct { f32 x, y; } V4CCEC __attribute__((aligned(16)));
#pragma dont_inline on
class O4CCEC { public: virtual void a(); virtual void b(); virtual void Show(s32 on); };
/* Shows the present name, city, logo, initial and mark of the team in Team Name/Mark. */
extern "C" void TeamNameMarkMenu_Refresh(void *self) {
    u8 *s = (u8 *)self;
    u8 *p = Arrange_GetEditedSlot();
    u8 *q = p + 0x42;
    V4CCEC v;
    Math_ClearVec4((f32 *)&v);
    TeamPanel_SetName(*(void **)(s + 0x3DDC), q);
    TeamPanel_SetInitial(*(void **)(s + 0x3DDC), q[0x15]);
    TeamPanel_SetInitialColor(*(void **)(s + 0x3DDC), q[0x1C]);
    TeamPanel_SetCity(*(void **)(s + 0x3DDC), q[0x16]);
    TeamWordmark_RefreshArrangeTeam(*(void **)(s + 0x3DD8), p);
    if (q[0x1B] & 0x10) ColorNumberLabel_SetNumber(*(void **)(s + 0x3DC8), q[0x19] + 1);
    else ColorNumberLabel_SetNone(*(void **)(s + 0x3DC8));
    if (Match_IsSeasonMode()) {
        TeamFlag_ShowRecord(*(void **)(s + 0x3DD0), q);
        TeamMark_ShowRecord(*(u8 **)(s + 0x3DD4), q);
    } else {
        TeamFlag_ShowSlot(*(void **)(s + 0x3DD0), p);
        TeamMark_ShowTeam(*(u8 **)(s + 0x3DD4), p);
    }
    if (q[0x1B] & 2) Layout_LoadPoint((f32 *)&v, 0x929, 0x40000114);
    else Layout_LoadPoint((f32 *)&v, 0x929, 0x40000110);
    TeamLogo_ShowArrangeTeam(*(void **)(s + 0x3DC0), p);
    Pane_SetPosXY(*(void **)(s + 0x3DC0), v.x, v.y);
    if (q[0x1B] & 2) {
        u8 n = q[0x18];
        Picture_SetAutoPos(s + 0x3940, 0);
        Picture_Load(s + 0x3940, 0x93B, fn_1_26040(n));
        if ((s32)p[0x59] <= 0x17) ((O4CCEC *)(s + 0x3940))->Show(1);
        else ((O4CCEC *)(s + 0x3940))->Show(0);
        (*(O4CCEC **)(s + 0x3DC4))->Show(0);
    } else {
        ((O4CCEC *)(s + 0x3940))->Show(0);
        (*(O4CCEC **)(s + 0x3DC4))->Show(1);
    }
    MarkNameLabel_ShowTeam(*(void **)(s + 0x3DCC), q);
}
#pragma dont_inline reset


/* Puts the cursor on the chosen option and changes the help line. */
extern "C" void TeamNameMarkMenu_DrawCursor(void *arg0) {
    s32 idx;
    f32 v[2] __attribute__((aligned(16)));
    M2C_FIELD(arg0, VObj4CF14Sub **, 0x2938)->vf10(1);
    idx = ListCursor_GetIndex((u8 *)arg0 + 0x3D54);
    Pane_GetWorldPos(v, (u8 *)arg0 + (idx << 8) + 0x2940);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2938), v[0], v[1]);
    TeamNameMarkMenu_DrawHelp(arg0, idx);
}
#pragma cplusplus reset

extern u8 *Arrange_GetEditedSlot(void);
extern s32 Arrange_IsRecordChanged(s32);
extern void Arrange_RestoreRecord(s32);
extern void TeamNameMarkMenu_Refresh(void *);
extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void TeamNameMarkMenu_DrawHelp(void *, s32);
s32 TeamNameMarkMenu_IsChanged(void *arg0);
s32 TeamNameMarkMenu_HasLogoText(void *arg0);
/* Tells if something was changed in Team Name/Mark. */
s32 TeamNameMarkMenu_IsChanged(void *arg0) {
    return Arrange_IsRecordChanged(1);
}

/* Tells if the team has a logo written with letters. */
s32 TeamNameMarkMenu_HasLogoText(void *arg0) {
    return (Arrange_GetEditedSlot()[0x5D] >> 4) & 1;
}

extern void NameText_Destroy(void *, int);
extern void Memory_Delete(void *);
/* Frees the text with the name of a team. */
void *TeamNameText_Destroy(void *arg0, int arg1) {
    if (arg0) {
        NameText_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* Writes the name of a team in letters of the game, up to ten. */
void TeamNameText_SetText(void *self, const u16 *s) {
    s32 NameText_SetText();
    u16 buf[11];
    s32 found = 0;
    s32 i;
    for (i = 0; i < 10; i++) {
        if (s[i] == 0xFFFF) { found = 1; break; }
    }
    if (found) {
        ((s32 (*)())NameText_SetText)(self, s);
    } else {
        memcpy(buf, s, 0x14);
        buf[10] = 0xFFFF;
        ((s32 (*)())NameText_SetText)(self, buf);
    }
}


/* Writes a name kept with one byte per letter, up to ten. */
void TeamNameText_SetBytes(void *arg0, const u8 *arg1) {
    extern void NameText_SetBytes(void *, const u8 *);
    u8 buf[11];
    s32 i;
    s32 found = 0;

    for (i = 0; i < 10; i++) {
        if (arg1[i] == 0xFF) {
            found = 1;
            break;
        }
    }
    if (found != 0) {
        NameText_SetBytes(arg0, arg1);
    } else {
        memcpy(buf, arg1, 10);
        buf[10] = 0xFF;
        NameText_SetBytes(arg0, buf);
    }
}

#pragma cplusplus on
/* Creates the text with the name of a team and hangs it from a part of the screen. */
extern "C" void *TeamNameText_CreateIn(void *arg0, s32 arg1, s32 arg2) {
    VObj4D280 *p = (VObj4D280 *)Memory_NewInHeap(0x1B0, 1);

    if (p != 0) {
        NameText_Create(p, arg1);
        *(void **)p = ((u8 *)lbl_1_data_4B18);
    }
    if (p != 0) {
        if (p->v44(10, arg2) == 0) {
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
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

#pragma scheduling off

#pragma cplusplus on
class VRet48DB4 {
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
    virtual void vC8(); virtual void vCC(); virtual void *vD0();
};
#pragma cplusplus reset
extern void Node_SetVisible(void *);
extern void PlayerList_Destroy(void *, s32);
extern void NodeGroup_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
void *PickPage_Destroy(void *arg0, s32 arg1);
void fn_1_4D364(void *arg0) {
    Node_SetVisible(arg0);
}

#pragma scheduling reset
extern void LineupMenu_Create(void *);
extern void *lbl_1_data_4B68[];
extern void Slide_Create(void *);
extern void PickHold_Create(void *);
extern void *PickSide_Create(void *);
extern void *PickSide_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);

s32 lbl_1_data_4A18[2] = { 0x40042820, 0x40042828 };
u32 lbl_1_data_4A20 = 0x40042830;
s32 lbl_1_data_4A24[3] = { 0x40042834, 0x4004282c, 0 };

extern void TeamNameMarkMenu_Destroy(void);
extern void UpdateTask_TryCast(void);
extern void Screen_ForgetChild(void);
extern void Screen_RunState(void);
extern void TeamNameMarkMenu_Release(void);
extern void TeamNameMarkMenu_Init(void);
extern void Screen_AreFilesReady(void);
extern void TeamNameMarkMenu_LoadFiles(void);
extern void Screen_WaitFiles(void);
extern void Screen_StartBuild(void);
extern void TeamNameMarkMenu_BuildStep(void);
extern void Screen_UpdateEnter(void);
extern void TeamNameMarkMenu_Update(void);
extern void Screen_UpdateLeave(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void Screen_UpdateSheet(void);
extern void Screen_EndSheet(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void Screen_UpdateHide(void);
extern void fn_1_230DD0(void);
extern void Screen_UpdateReturn(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void MenuScreen_HideSheet(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_Suspend(void);
extern void Screen_Resume(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_14348(void);
extern void fn_1_14344(void);
extern void TeamNameMarkMenu_RefreshStep(void);
extern void Screen_StartSlideIn(void);
extern void fn_1_14340(void);
extern void fn_1_1433C(void);
extern void Screen_IsEnterOver(void);
extern void fn_1_17308(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void Screen_StartSlideOut(void);
extern void fn_1_14330(void);
extern void Screen_IsLeaveOver(void);
extern void TeamNameMarkMenu_SelectOption(void);
extern void Screen_GoBack(void);
extern void Screen_SetNextScene(void);
extern void fn_1_14320(void);
extern void Screen_GoToNextScene(void);
extern void fn_1_1431C(void);
extern void fn_1_10CA0(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void TeamNameMarkMenu_LoadCursor(void);
void *lbl_1_data_4A30[58] = {
    0, 0, (void *)TeamNameMarkMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void
    *)Screen_RunState, (void *)TeamNameMarkMenu_Release, (void *)TeamNameMarkMenu_Init, (void
    *)Screen_AreFilesReady, (void *)TeamNameMarkMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)TeamNameMarkMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)TeamNameMarkMenu_Update, (void
    *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void
    *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void
    *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void
    *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void
    *)TeamNameMarkMenu_RefreshStep, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void
    *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)TeamNameMarkMenu_SelectOption, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void
    *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void
    *)TeamNameMarkMenu_WaitAnswer, (void *)TeamNameMarkMenu_DrawCursor, (void *)TeamNameMarkMenu_LoadCursor
};

extern void Picture_TryCast(void);
extern void Pane_Draw(void);
extern void Pane_Update(void);
extern void Node_DrawEntry(void);
extern void Screen_AttachNodeAt(void);
extern void Node_DrawChildren(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Text_Draw(void);
extern void Pane_EndClip(void);
extern void Picture_GetLocalRect(void);
extern void fn_1_1B7688(void);
extern void NameText_Init(void);
void *lbl_1_data_4B18[20] = {
    0, 0, (void *)TeamNameText_Destroy, (void *)Picture_TryCast, (void *)fn_1_4D364, (void *)Pane_Draw, (void
    *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void
    *)Pane_ClearChanged, (void *)Text_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)fn_1_1B7688, (void
    *)TeamNameText_SetText, (void *)NameText_Init, (void *)TeamNameText_SetBytes, 0
};
const s32 lbl_1_rodata_3434 = 20;   /* no function of the file reads it */
