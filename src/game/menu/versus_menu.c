/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
extern void *Match_GetCustomOptions(s32);
extern void *Match_GetCpuCustomOptions(void);
extern s32 Match_GetControlMode(void);
extern int Screen_SetState();
extern void VersusMenu_ResetSlides(char *arg0, s32 arg1);
extern void HelpBox_SetText(void *, void *);
extern void *lbl_1_data_169110[];
extern void *lbl_1_data_169120[];
#pragma cplusplus on
struct VDelObj75CB {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
extern "C" void VersusMenu_SlideAtLeftEdge(char *arg0, s32 arg1, VDelObj75CB *arg2);
extern "C" void VersusMenu_SlideAtRightEdge(char *arg0, s32 arg1, VDelObj75CB *arg2);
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
class Obj757964 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
extern "C" f32 Pane_GetY(void *);
extern "C" s32 ListCursor_GetFirstRow(void *);
#pragma cplusplus reset
extern void SlideGroup_ShowAll(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_AddFullScreen(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern void fn_1_DA8C8(void);


#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetDrawPass(void *, int);
extern s32 Pane_SetPosXY(void *);
extern s32 Input_GetControllerType(s32);
extern u8 *gMatch;
extern u8 *gGameState;


void* Scene_GetManager(void);
extern void Memory_Delete(void *);
void Scene_SetFiles(void *, void *, s32);
extern void StepState_Create(void *);
extern void StepState_Set(void *, s32);


extern void *Picture_Create(void);
extern void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, void *);


#pragma dont_inline on

#pragma dont_inline reset


extern u8 *gGameState;


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma inline_depth(reset)


#pragma dont_inline on

#pragma dont_inline reset


extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma optimize_for_size off

#pragma optimize_for_size reset


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

void* Engine_GetSound(void);
void Sound_PlayEffect(void*, s32);

#pragma inline_depth(0)

#pragma inline_depth(smart)


#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset


extern int Screen_SetState();

void *Text_GetMatchSetupText(u32 arg0);
void *ProfileTable_GetSideRecord(s32);
s32 ProfileRecord_IsUsed(void *);
s32 ProfileRecord_GetSlot(void *);

#pragma dont_inline on

#pragma dont_inline reset


extern void __construct_array(void *, void *, void *, s32, s32);


#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Engine_GetPad(void);
extern void **PadManager_GetGcPad(s32, s32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset

extern s32 Pane_SetPosXY(void*);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)


#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus reset


extern void __construct_array(void *, void *, void *, s32, s32);


#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
extern void Memory_Delete(void *);


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void MenuScreen_Build(void *);


typedef struct Slot758954 { u8 b[0x6C]; } Slot758954;
typedef struct Txt758954 { u8 b[0x100]; } Txt758954;
typedef struct Spr758954 { u8 b[0xE0]; } Spr758954;
typedef struct Win758954 { u8 b[0x80]; } Win758954;
/* The match screen object built by VersusMenu_Create. */
typedef struct Obj758954 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 pad4[0x2934];
    /* 0x2938 */ u8 f2938;
    /* 0x2939 */ u8 pad2939[3];
    /* 0x293C */ u8 f293C[0xC];
    /* 0x2948 */ s32 f2948;
    /* 0x294C */ s32 f294C[2];
    /* 0x2954 */ Slot758954 slot[2];
    /* 0x2A2C */ s32 f2A2C;
    /* 0x2A30 */ u8 f2A30[2];
    /* 0x2A32 */ u8 f2A32[2];
    /* 0x2A34 */ s32 f2A34[2];
    /* 0x2A3C */ s32 f2A3C;
    /* 0x2A40 */ f32 f2A40[2];
    /* 0x2A48 */ f32 f2A48[2];
    /* 0x2A50 */ f32 f2A50;
    /* 0x2A54 */ f32 f2A54[2];
    /* 0x2A5C */ f32 f2A5C[2];
    /* 0x2A64 */ u8 pad2A64[0xC];
    /* 0x2A70 */ Spr758954 f2A70[3];
    /* 0x2D10 */ Txt758954 f2D10;
    /* 0x2E10 */ Txt758954 f2E10;
    /* 0x2F10 */ Txt758954 f2F10[3];
    /* 0x3210 */ Spr758954 f3210[2];
    /* 0x33D0 */ union { Txt758954 f33D0[8]; Txt758954 f33D0Side[2][4]; };
    /* 0x3BD0 */ s32 f3BD0[4];
    /* 0x3BE0 */ Txt758954 f3BE0[2];
    /* 0x3DE0 */ s32 f3DE0[4];
    /* 0x3DF0 */ Txt758954 f3DF0[2];
    /* 0x3FF0 */ s32 f3FF0[2];
    /* 0x3FF8 */ s32 f3FF8[2];
    /* 0x4000 */ Txt758954 f4000[2];
    /* 0x4200 */ Spr758954 f4200[2];
    /* 0x43C0 */ Spr758954 f43C0[2];
    /* 0x4580 */ s32 f4580[4];
    /* 0x4590 */ Txt758954 f4590[2];
    /* 0x4790 */ Txt758954 f4790[2];
    /* 0x4990 */ Spr758954 f4990[2];
    /* 0x4B50 */ Spr758954 f4B50[2];
    /* 0x4D10 */ Win758954 f4D10[2];
    /* 0x4E10 */ s32 f4E10[2];
    /* 0x4E18 */ s32 f4E18[2];
    /* 0x4E20 */ Txt758954 f4E20[2];
    /* 0x5020 */ s32 f5020[2][5];
    /* 0x5048 */ s32 f5048[2][5];
    /* 0x5070 */ Txt758954 f5070[10];
    /* 0x5A70 */ s32 f5A70[2][5];
    /* 0x5A98 */ u8 pad5A98[8];
    /* 0x5AA0 */ union { Txt758954 f5AA0[10]; Txt758954 f5AA0Side[2][5]; };
    /* 0x64A0 */ s32 f64A0[4];
    /* 0x64B0 */ Txt758954 f64B0[2];
    /* 0x66B0 */ s32 f66B0;
    /* 0x66B4 */ u8 f66B4[0x40];
    /* 0x66F4 */ u8 f66F4[0x40];
    /* 0x6734 */ s32 f6734;
    /* 0x6738 */ s32 f6738[2];
    /* 0x6740 */ s32 f6740[2];
    /* 0x6748 */ u8 f6748[0x1C];
    /* 0x6764 */ s32 f6764;
    /* 0x6768 */ u8 f6768;
    /* 0x6769 */ u8 pad6769[3];
    /* 0x676C */ f32 f676C;
    /* 0x6770 */ s32 f6770;
    /* 0x6774 */ u8 pad6774[0xC];
    /* 0x6780 */ Spr758954 f6780;
    /* 0x6860 */ u8 f6860[0x100];
    /* 0x6960 */ s32 f6960[2];
} Obj758954;
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetScrollByLine(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern s32 Scene_GetPrevious(void *);
extern void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern void Node_SetAlphaTree(void *, f32);
extern void VersusMenu_StoreChoices(Obj758954 *);
extern void VersusMenu_PlaceCursor(void *, s32, s32, u8);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void ProfileTable_SetSideSlot(s32, s32);
extern s32 ListCursor_GetVisibleRows(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern s16 *Layout_GetPlace(s32 id, s32 key);
extern void VersusMenu_ClearMode(void);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 Label_GetWidth(void *);
extern void *ProfileTable_GetRecord(s32);
extern void *ProfileRecord_GetName(void *);
extern s32 Node_IsVisible(void *);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
u16 Label_GetHeight(u8 *);
/* Pane ids and positions of this screen, by player count (f2948), side or row. */
static u32 s_75AEF4_name0[4] = {0, 1, 2, 0};
static u32 s_75AEF4_name10[6] = {5, 3, 4, 6, 7, 8};
static void *s_75AEF4_bg[3] = {(void *)0x40001168, (void *)0x400011D4, (void *)0x40001168};
static void *s_75AEF4_overlay[3] = {(void *)0x400012AC, (void *)0x40001318, (void *)0x40001384};
static void *s_75AEF4_tabs[3] = {(void *)0x400013F0, (void *)0x40001438, (void *)0x40001480};
static s32 s_75AEF4_tabPosAlt[3] = {0x400001B0, 0x400001B4, 0x400001B8};
static s32 s_75AEF4_tabPos[4] = {0x400001BC, 0x400001C0, 0, 0};
static void *s_75AEF4_cols[4] = {(void *)0x400014F4, (void *)0x4000153C, (void *)0x40001584, (void *)0x400015F8};
static s32 s_75AEF4_colPos[2][4] = {{0x400001C4, 0x400001C8, 0x400001CC, 0x400001D0}, {0x400001D4, 0x400001D8, 0x400001DC, 0x400001E0}};
static s32 s_75AEF4_header[2][6] = {{0x4000173C, 0x40001784, 0x400017F4, 0x4000183C, 0x40001664, 0}, {0x40001984, 0x400019CC, 0x40001A3C, 0x40001A84, 0x400018AC, 0}};
static s32 s_75AEF4_listPos[2][2] = {{0x40000260, 0x40000264}, {0x40000268, 0x4000026C}};
static s32 s_75AEF4_frame[2] = {0x40000250, 0x4000025C};
s32 lbl_1_data_1691F0[5] = {0x40002144, 0x4000218C, 0x400021D4, 0x4000221C, 0x40002264};
static s32 s_75AEF4_cursorAlt[3] = {0x400001F8, 0x400001FC, 0x40000200};
static s32 s_75AEF4_cursor[4] = {0x4000022C, 0x40000230, 0, 0};
static s32 s_75AEF4_sideCursor[2][4] = {{0x40000204, 0x40000208, 0x4000020C, 0x40000210}, {0x40000214, 0x40000218, 0x4000021C, 0x40000220}};
static s32 s_75AEF4_rowPos[2][2] = {{0x40000248, 0x4000024C}, {0x40000254, 0x40000258}};
static s32 s_759A08_order[4] = {3, 2, 1, 0};
static u16 s_75AEF4_empty[8] = {0x00E9, 0x010A, 0, 0x00E1, 0x0104, 0x0107, 0x0100, 0xFFFF};
/* Packs this screen loads (0 ends the list). */
const s32 lbl_1_rodata_4D3E8[3] = { 0xD6, 0xD96, 0 };
#pragma cplusplus on
class Pane758954 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual s32 vf14(s32);
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
/* A scrolling list window: vf10 starts a move over n frames, vf2C is nonzero while it moves. */
class List758954 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual s32 vf2C();
};
/* The base screen: vfC0 switches to another state. */
class Screen758954 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
/* The object seen from a byte offset: its [0] fields are then the ones of that side. */
#define OBJ758954_AT(self, off) ((Obj758954 *)((u32)(self) + (off)))
#define SLOT758954_AT(self, off) ((Slot758954 *)((u32)(self)->slot + (off)))


extern void Memory_Delete(void*);
#pragma scheduling on


#pragma scheduling reset
extern const s32 lbl_1_rodata_4D3E8[3];

#pragma cplusplus on
extern "C" void MenuScreen_Create(void *);
extern "C" void *lbl_1_data_169270[];
extern "C" void ListCursor_Create(void);
extern "C" void ListCursor_Destroy(void);
extern "C" void Pane_Create(void *);
extern "C" void Pane_Destroy(void);
extern "C" void Picture_Destroy(void);
extern "C" void Slide_Create(void);
extern "C" void Slide_Destroy(void);
extern "C" void Picture_ClearDescription(void *);
extern "C" void SlideGroup_Create(void *);
extern "C" void Quad_Create(void *);
#pragma inline_depth(smart)
#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" Obj758954 *VersusMenu_Create(Obj758954 *self) {
    s32 off;
    s32 slotOff;
    s32 o4;
    s32 oSlot;
    s32 oRow;
    Slot758954 *slot;
    Obj758954 *word;
    Obj758954 *row;
    s32 *kind;
    u8 t0;
    Obj758954 *at;
    s32 side;
    s32 i;
    MenuScreen_Create(self);
    self->vtbl = ((u8 *)lbl_1_data_169270);
    self->f2938 = 0;
    StepState_Create(self->f293C);
    self->f2948 = Match_GetControlMode();
    __construct_array(self->slot, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    self->f2A2C = self->f2948 == 1;
    self->f2A50 = 0.0f;
    __construct_array(self->f2A70, Pane_Create, Pane_Destroy, 0xE0, 3);
    ((void( *)(void *))Picture_Create)(&self->f2D10);
    ((void( *)(void *))Picture_Create)(&self->f2E10);
    __construct_array(self->f2F10, Picture_Create, Picture_Destroy, 0x100, 3);
    __construct_array(self->f3210, Pane_Create, Pane_Destroy, 0xE0, 2);
    __construct_array(self->f33D0, (void *)Picture_Create, Picture_Destroy, 0x100, 8);
    __construct_array(self->f3BE0, (void *)Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->f3DF0, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->f4000, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->f4200, (void *)Pane_Create, Pane_Destroy, 0xE0, 2);
    __construct_array(self->f43C0, Pane_Create, Pane_Destroy, 0xE0, 2);
    __construct_array(self->f4590, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->f4790, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->f4990, Pane_Create, Pane_Destroy, 0xE0, 2);
    __construct_array(self->f4B50, Pane_Create, Pane_Destroy, 0xE0, 2);
    __construct_array(self->f4D10, (void *)Slide_Create, (void *)Slide_Destroy, 0x80, 2);
    __construct_array(self->f4E20, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->f5070, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 10);
    __construct_array(self->f5AA0, Picture_Create, Picture_Destroy, 0x100, 10);
    __construct_array(self->f64B0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    self->f66B0 = 0;
    Picture_ClearDescription(self->f66B4);
    Picture_ClearDescription(self->f66F4);
    self->f6734 = 0;
    SlideGroup_Create(self->f6748);
    self->f6768 = self->f6764 = 0;
    self->f676C = 0.0f;
    self->f6770 = 0;
    Pane_Create(&self->f6780);
    Quad_Create(self->f6860);
    StepState_Set(self->f293C, 1);
    for (i = 0, o4 = 0, oSlot = 0, oRow = 0; 2 > i; i++, o4 += 4, oSlot += 0x6C, oRow += 0x14) {
        OBJ758954_AT(self, o4)->f294C[0] = 0;
        ListCursor_SetOrientation(SLOT758954_AT(self, oSlot), 0);
        fn_1_8216C(SLOT758954_AT(self, oSlot), 0);
        slot = SLOT758954_AT(self, oSlot);
        ListCursor_SetScrollByLine(slot, 1);
        ListCursor_SetCount(slot, 6);
        ListCursor_SetColumns(SLOT758954_AT(self, oSlot), 6);
        ListCursor_SetVisibleColumns(SLOT758954_AT(self, oSlot), 1);
        ListCursor_SetVisibleRows(SLOT758954_AT(self, oSlot), 4);
        ListCursor_SetIndex(SLOT758954_AT(self, oSlot), 0);
        word = OBJ758954_AT(self, o4);
        row = OBJ758954_AT(self, oRow);
        OBJ758954_AT(self, i)->f2A32[0] = OBJ758954_AT(self, i)->f2A30[0] = 0;
        word->f2A48[0] = word->f2A40[0] = 0.0f;
        word->f2A5C[0] = word->f2A54[0] = 0.0f;
        word->f3BD0[0] = 0;
        word->f3FF0[0] = word->f3DE0[0] = 0;
        word->f4580[0] = word->f3FF8[0] = 0;
        word->f4E18[0] = word->f4E10[0] = 0;
        word->f64A0[0] = 0;
        word->f6740[0] = word->f6738[0] = 0;
        row->f5020[0][0] = 0;
        row->f5A70[0][0] = row->f5048[0][0] = 0;
        row->f5020[0][1] = 0;
        row->f5A70[0][1] = row->f5048[0][1] = 0;
        row->f5020[0][2] = 0;
        row->f5A70[0][2] = row->f5048[0][2] = 0;
        row->f5020[0][3] = 0;
        row->f5A70[0][3] = row->f5048[0][3] = 0;
        row->f5020[0][4] = 0;
        row->f5A70[0][4] = row->f5048[0][4] = 0;

        word->f6960[0] = 0;
    }
    self->f2A3C = 3;
    if (!Input_GetControllerType(0)) {
        self->f2A3C = 2;
    }
    for (side = 0, off = 0, slotOff = 0; side < 2; side++, off += 4, slotOff += 0x6C) {
        at = OBJ758954_AT(self, side);
        at->f2A30[0] = at->f2A32[0] = 0;
        t0 = gGameState[side + 0x1A];
        if (t0 < 4) {
            OBJ758954_AT(self, off)->f294C[0] = t0;
        } else {
            OBJ758954_AT(self, off)->f294C[0] = 1;
        }
        if (ProfileTable_GetSideRecord(side) != 0) {
            if (ProfileRecord_IsUsed(ProfileTable_GetSideRecord(side)) != 0) {
                kind = &OBJ758954_AT(self, off)->f2A34[0];
                *kind = ProfileRecord_GetSlot(ProfileTable_GetSideRecord(side));
                ListCursor_SetIndex(SLOT758954_AT(self, slotOff), *kind);
            } else {
                OBJ758954_AT(self, off)->f2A34[0] = 0xFF;
                ListCursor_SetIndex(SLOT758954_AT(self, slotOff), 5);
            }
        } else {
            OBJ758954_AT(self, off)->f2A34[0] = 0xFF;
            ListCursor_SetIndex(SLOT758954_AT(self, slotOff), 5);
        }
    }
    if (2 != self->f2948 && Scene_GetPrevious(Scene_GetManager()) == 8 && Input_GetControllerType(0) != 0) {
        self->f2938 = 1;
        StepState_Set(self->f293C, 4);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma inline_depth(reset)
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class O758 { public: virtual ~O758(); };
typedef struct S758EAC { void *vt; u8 p4[0x3bd0 - 4]; O758 *a3bd0[2]; u8 q0[0x3de0-0x3bd8]; O758 *a3de0[2]; u8 q1[0x3ff0-0x3de8]; O758 *a3ff0[2]; O758 *a3ff8[2]; u8 q2[0x4580-0x4000]; O758 *a4580[2]; u8 q3[0x4e18-0x4588]; O758 *a4e18[2]; u8 q4[0x5020-0x4e20]; O758 *a5020[2][5]; O758 *a5048[2][5]; u8 q5[0x5a70-0x5070]; O758 *a5a70[2][5]; u8 q6[0x64a0-0x5a98]; O758 *a64a0[2]; u8 q7[0x66b0-0x64a8]; O758 *p66b0; u8 q8[0x6734-0x66b4]; O758 *p6734; O758 *a6738[2]; O758 *a6740[2]; u8 q9[0x6960-0x6748]; O758 *a6960[2]; } S758EAC;
extern "C" void Screen_DetachNode(void *);
extern "C" void Quad_Destroy(void *, s32);
extern "C" void SlideGroup_Destroy(void *, s32);
extern "C" void StepState_Destroy(void *, s32);
extern "C" void MenuScreen_Destroy(void *, s32);
extern "C" void __destroy_arr(void *, void *, s32, s32);
/* Destructor: frees every part, then the members from the last to the first. */
extern "C" void *VersusMenu_Destroy(S758EAC *self, s32 arg1) {
    O758 *none;
    u8 *row;
    s32 off;
    s32 rowOff;
    s32 cellOff;
    u8 *part;
    u8 *again;
    s32 i;
    s32 j;
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_169270);
        Screen_DetachNode((u8 *)self + 0x6780);
        if (self->p66b0 != 0) {
            delete self->p66b0;
            self->p66b0 = 0;
        }
        if (self->p6734 != 0) {
            delete self->p6734;
            self->p6734 = 0;
        }
        for (i = 0, off = 0, rowOff = 0, none = 0; i < 2; i++, off += 4, rowOff += 0x14) {
            part = (u8 *)self + off;
            if (((S758EAC *)part)->a3bd0[0] != 0) {
                delete ((S758EAC *)part)->a3bd0[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a3bd0[0] = none;
            }
            if (((S758EAC *)part)->a3de0[0] != 0) {
                delete ((S758EAC *)part)->a3de0[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a3de0[0] = none;
            }
            if (((S758EAC *)part)->a3ff0[0] != 0) {
                delete ((S758EAC *)part)->a3ff0[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a3ff0[0] = none;
            }
            if (((S758EAC *)part)->a3ff8[0] != 0) {
                delete ((S758EAC *)part)->a3ff8[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a3ff8[0] = none;
            }
            if (((S758EAC *)part)->a4580[0] != 0) {
                delete ((S758EAC *)part)->a4580[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a4580[0] = none;
            }
            if (((S758EAC *)part)->a4e18[0] != 0) {
                delete ((S758EAC *)part)->a4e18[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a4e18[0] = none;
            }
            if (((S758EAC *)part)->a64a0[0] != 0) {
                delete ((S758EAC *)part)->a64a0[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a64a0[0] = none;
            }
            if (((S758EAC *)part)->a6738[0] != 0) {
                delete ((S758EAC *)part)->a6738[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a6738[0] = none;
            }
            if (((S758EAC *)part)->a6740[0] != 0) {
                delete ((S758EAC *)part)->a6740[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a6740[0] = none;
            }
            row = (u8 *)(rowOff + (u32)self);
            for (j = 0, cellOff = 0; j < 5; j++, cellOff += 4) {
                part = (u8 *)(cellOff + (u32)row);
                if (((S758EAC *)part)->a5020[0][0] != 0) {
                    delete ((S758EAC *)part)->a5020[0][0];
                    again = (u8 *)(rowOff + (u32)self);
                    part = (u8 *)(cellOff + (u32)again);
                    ((S758EAC *)part)->a5020[0][0] = none;
                }
                if (((S758EAC *)part)->a5048[0][0] != 0) {
                    delete ((S758EAC *)part)->a5048[0][0];
                    again = (u8 *)(rowOff + (u32)self);
                    part = (u8 *)(cellOff + (u32)again);
                    ((S758EAC *)part)->a5048[0][0] = none;
                }
                if (((S758EAC *)part)->a5a70[0][0] != 0) {
                    delete ((S758EAC *)part)->a5a70[0][0];
                    again = (u8 *)(rowOff + (u32)self);
                    part = (u8 *)(cellOff + (u32)again);
                    ((S758EAC *)part)->a5a70[0][0] = none;
                }
            }
            part = (u8 *)self + off;
            if (((S758EAC *)part)->a6960[0] != 0) {
                delete ((S758EAC *)part)->a6960[0];
                part = (u8 *)self + off;
                ((S758EAC *)part)->a6960[0] = none;
            }
        }
        Quad_Destroy((u8 *)self + 0x6860, -1);
        ((void (*)(void *, s32))Pane_Destroy)((u8 *)self + 0x6780, -1);
        SlideGroup_Destroy((u8 *)self + 0x6748, -1);
        __destroy_arr((u8 *)self + 0x64B0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)self + 0x5AA0, (void *)Picture_Destroy, 0x100, 10);
        __destroy_arr((u8 *)self + 0x5070, (void *)Picture_Destroy, 0x100, 10);
        __destroy_arr((u8 *)self + 0x4E20, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)self + 0x4D10, (void *)Slide_Destroy, 0x80, 2);
        __destroy_arr((u8 *)self + 0x4B50, (void *)Pane_Destroy, 0xE0, 2);
        __destroy_arr((u8 *)self + 0x4990, (void *)Pane_Destroy, 0xE0, 2);
        __destroy_arr((u8 *)self + 0x4790, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)self + 0x4590, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)self + 0x43C0, (void *)Pane_Destroy, 0xE0, 2);
        __destroy_arr((u8 *)self + 0x4200, (void *)Pane_Destroy, 0xE0, 2);
        __destroy_arr((u8 *)self + 0x4000, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)self + 0x3DF0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)self + 0x3BE0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)self + 0x33D0, (void *)Picture_Destroy, 0x100, 8);
        __destroy_arr((u8 *)self + 0x3210, (void *)Pane_Destroy, 0xE0, 2);
        __destroy_arr((u8 *)self + 0x2F10, (void *)Picture_Destroy, 0x100, 3);
        ((void (*)(void *, s32))Picture_Destroy)((u8 *)self + 0x2E10, -1);
        ((void (*)(void *, s32))Picture_Destroy)((u8 *)self + 0x2D10, -1);
        __destroy_arr((u8 *)self + 0x2A70, (void *)Pane_Destroy, 0xE0, 3);
        __destroy_arr((u8 *)self + 0x2954, (void *)ListCursor_Destroy, 0x6C, 2);
        StepState_Destroy((u8 *)self + 0x293C, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void VersusMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_4D3E8, 1);
    Screen_SetState(arg0, 2);
}

void VersusMenu_Build(void *arg0) {
    s32 fn_1_DA32C(void *);
    void Scene_ShowBackground(void *);
    extern void MenuScreen_Build(void *);
    void VersusMenu_BuildParts(Obj758954 *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    VersusMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

void Screen_Update(void *);
s32 fn_1_8B374(void *);
void VersusMenu_WaitModeSlide(void *);
void VersusMenu_UpdateModeChoice(void *);
void VersusMenu_StartSideSlide(void *);
void VersusMenu_WaitSideSlide(void *);
void VersusMenu_UpdateSideChoice(void *);
void VersusMenu_StartModeSlide(void *);
void VersusMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    switch (fn_1_8B374(arg0 + 0x293C)) {
    case 0:
        VersusMenu_WaitModeSlide(arg0);
        break;
    case 1:
        VersusMenu_UpdateModeChoice(arg0);
        break;
    case 2:
        VersusMenu_StartSideSlide(arg0);
        break;
    case 3:
        VersusMenu_WaitSideSlide(arg0);
        break;
    case 4:
        VersusMenu_UpdateSideChoice(arg0);
        break;
    case 5:
        VersusMenu_StartModeSlide(arg0);
        break;
    }
}

#pragma cplusplus on
extern "C" f32 Node_GetAlpha(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Sound_Post(s32);
extern "C" void **PadManager_GetMergedPad(s32, s32);
extern "C" s32 MergedPad_IsGcPadConnected(void *);
extern "C" s32 MergedPad_GetDeviceKind(void *);
extern "C" void Input_SetControllerType(s32, s32);
#pragma opt_common_subs off
extern "C" void VersusMenu_UpdateControllerJoin(Obj758954 *self) {
    f32 alpha;

    switch (self->f6764) {
    case 0:
        self->f676C = 0.0f;
        ((Pane758954 *)&self->f6780)->vf10(1);
        Node_SetAlphaTree(&self->f6780, 0.0f);
        ControllerPrompt_Show((void *)self->f6960[1], 1, self->f6770, 4, 2);
        self->f6764 = 1;
        break;
    case 1:
        alpha = 0.1f + Node_GetAlpha(&self->f6780);
        if (alpha > 1.0f) {
            alpha = 1.0f;
        }
        Node_SetAlphaTree(&self->f6780, alpha);
        if (alpha >= 1.0f) {
            self->f6764 = 2;
        }
        break;
    case 2:
        if (Input_IsAcceptPressed(1) != 0) {
            Sound_Post(0x1001);
            if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 1)) != 0) {
                if (((Pane758954 *)PadManager_GetGcPad(Engine_GetPad(), 1))->vf14(6) != 0) {
                    self->f6770 = 3;
                    goto picked;
                }
            }
            switch (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 1))) {
            case 1:
                self->f6770 = 0;
                break;
            case 2:
                self->f6770 = 1;
                break;
            case 3:
                self->f6770 = 2;
                break;
            default:
                self->f6770 = 6;
                break;
            }
        picked:
            if (Input_GetControllerType(0) == 0 && self->f6770 != 0) {
                ControllerPrompt_Show((void *)self->f6960[1], 1, self->f6770, 3, 2);
            } else if (Input_GetControllerType(0) != 0 && (self->f6770 == 0 || self->f6770 == 6)) {
                ControllerPrompt_Show((void *)self->f6960[1], 1, self->f6770, 2, 2);
            } else {
                ControllerPrompt_Show((void *)self->f6960[1], 1, self->f6770, 0, 2);
                self->f676C = 0.0f;
                self->f6768 = 0;
                self->f6764 = 3;
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            self->f6768 = 1;
            self->f6764 = 4;
        }
        break;
    case 3:
        if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
            self->f6764 = 4;
        }
        self->f676C += 1.0f;
        if (self->f676C > 30.0f) {
            self->f6764 = 4;
        }
        break;
    case 4:
        alpha = Node_GetAlpha(&self->f6780) - 0.1f;
        if (alpha < 0.0f) {
            alpha = 0.0f;
        }
        Node_SetAlphaTree(&self->f6780, alpha);
        if (alpha <= 0.0f) {
            ((Pane758954 *)&self->f6780)->vf10(0);
            if (self->f6768 != 0) {
                self->f6764 = 6;
            } else {
                self->f6764 = 5;
            }
        }
        break;
    case 5:
        Input_SetControllerType(1, self->f6770);
        if (Input_GetControllerType(0) == 0) {
            self->f294C[0] = 1;
            self->f294C[1] = 1;
            VersusMenu_StoreChoices(self);
            VersusMenu_PlaceCursor(self, 0, 0, 0);
            VersusMenu_PlaceCursor(self, 1, 0, 0);
            ((Screen758954 *)self)->vfC0(8, 0);
            Screen_SetState(self, 7);
        } else {
            self->f6764 = 0;
            Screen_SetState(self, 6);
            StepState_Set(self->f293C, 2);
        }
        break;
    case 6:
        VersusMenu_PlaceCursor(self, 0, 1, 0);
        VersusMenu_PlaceCursor(self, 1, 1, 0);
        self->f6764 = 0;
        Screen_SetState(self, 6);
        break;
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
void VersusMenu_PlaceCursor(void *, s32, s32, u8);
void VersusMenu_ShowCursors(u8 *arg0) {
    VersusMenu_PlaceCursor(arg0, 0, 1, arg0[0x2938]);
    VersusMenu_PlaceCursor(arg0, 1, 1, arg0[0x2938]);
}

void VersusMenu_HideCursors(void *arg0) {
    VersusMenu_PlaceCursor(arg0, 0, 0, 0);
    VersusMenu_PlaceCursor(arg0, 1, 0, 0);
}

void VersusMenu_StartSlideIn(Obj758954 *self) {
    extern void Screen_StartSlideIn(void);
    extern void *Screen_GetTransitions(void *);
    extern void SlideGroup_Clear(void *);
    extern s32 Screen_GetLayer(void *, s32);
    extern void SlideGroup_Add(void *, void *);
    extern s32 fn_1_1310C(void *);
    extern s32 lbl_1_data_169250[];
    s32 i;

    Screen_StartSlideIn();
    SlideGroup_Clear(Screen_GetTransitions(self));
    ((void (*)(s32, f32, f32))Pane_SetPosXY)(Screen_GetLayer(self, 6), 0.0f, 0.0f);
    ((void (*)(s32, f32, f32))Pane_SetPosXY)(Screen_GetLayer(self, 7), 0.0f, 0.0f);
    SlideGroup_Add(Screen_GetTransitions(self), (void *)Screen_GetLayer(self, 6));
    SlideGroup_Start(Screen_GetTransitions(self), (void *)Screen_GetLayer(self, 6), 1, 1, 0, 5);
    SlideGroup_Add(Screen_GetTransitions(self), (void *)Screen_GetLayer(self, 7));
    SlideGroup_Start(Screen_GetTransitions(self), (void *)Screen_GetLayer(self, 7), 1, 0, 0, 5);
    for (i = 0; i < 3; i++) {
        if (fn_1_1310C(self) == 14) {
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->f2A70[i], 0.0f, 0.0f);
        }
        SlideGroup_Add(Screen_GetTransitions(self), &self->f2A70[i]);
        SlideGroup_Start(Screen_GetTransitions(self), &self->f2A70[i], 1, lbl_1_data_169250[i], 0, 5);
    }
}

void VersusMenu_StartSlideOut(Obj758954 *self) {
    extern void Screen_StartSlideOut(void);
    extern void *Screen_GetTransitions(void *);
    extern void SlideGroup_Clear(void *);
    extern s32 Screen_GetLayer(void *, s32);
    extern void SlideGroup_Add(void *, void *);
    extern s32 lbl_1_data_169250[];
    s32 i;

    Screen_StartSlideOut();
    SlideGroup_Clear(Screen_GetTransitions(self));
    SlideGroup_Add(Screen_GetTransitions(self), (void *)Screen_GetLayer(self, 6));
    SlideGroup_Start(Screen_GetTransitions(self), (void *)Screen_GetLayer(self, 6), 2, 1, 0, 5);
    SlideGroup_Add(Screen_GetTransitions(self), (void *)Screen_GetLayer(self, 7));
    SlideGroup_Start(Screen_GetTransitions(self), (void *)Screen_GetLayer(self, 7), 2, 0, 0, 5);
    for (i = 0; i < 3; i++) {
        SlideGroup_Add(Screen_GetTransitions(self), &self->f2A70[i]);
        SlideGroup_Start(Screen_GetTransitions(self), &self->f2A70[i], 2, lbl_1_data_169250[i], 0, 5);
    }
}

void VersusMenu_WaitModeSlide(void *self) {
    char *arg0 = (char *)self;
    SlideGroup_Update(arg0 + 0x6748);
    if (SlideGroup_IsOver(arg0 + 0x6748) != 0) {
        VersusMenu_ResetSlides(arg0, 1);
        VersusMenu_PlaceCursor(arg0, 0, 1, 0);
        VersusMenu_PlaceCursor(arg0, 1, 1, 0);
        HelpBox_SetText(*(void **)(arg0 + 0x66B0), Text_GetMatchSetupText((u32)lbl_1_data_169110[*(s32 *)(arg0 + 0x2948)]));
        StepState_Set(arg0 + 0x293C, 1);
    }
}

#pragma cplusplus on
#pragma fp_contract off
extern "C" void VersusMenu_UpdateModeChoice(void *arg0) {
    Obj758954 *self = (Obj758954 *)arg0;
    s32 changed = 0;

    if (Input_IsUpPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--self->f2948 < 0) {
            self->f2948 = self->f2A3C - 1;
        }
        changed = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++self->f2948 > self->f2A3C - 1) {
            self->f2948 = 0;
        }
        changed = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        VersusMenu_PlaceCursor(self, 0, 0, 0);
        VersusMenu_PlaceCursor(self, 1, 0, 0);
        if (self->f2948 == 2) {
            VersusMenu_StoreChoices(self);
            ((VObjC0 *)self)->vfC0(8, 0);
            Screen_SetState(self, 7);
        } else {
            VersusMenu_ResetSlides((char *)self, 0);
            VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f2F10[0]);
            VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f2F10[1]);
            VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f2F10[2]);
            if (self->f2948 == 1) {
                VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)&self->f2E10);
            } else {
                ((Pane758954 *)&self->f2E10)->vf10(s_75AEF4_overlay[self->f2948] != 0);
            }
            self->f2A2C = self->f2948 == 1;
            if (self->f2948 == 1) {
                Screen_SetState(self, 15);
            } else if (Input_GetControllerType(0) == 0) {
                VersusMenu_StoreChoices(self);
                ((VObjC0 *)self)->vfC0(8, 0);
                Screen_SetState(self, 7);
            } else {
                StepState_Set(self->f293C, 2);
            }
        }
        if (self->f2948 == 0) {
            self->f2A34[1] = 0xFF;
            ProfileTable_SetSideSlot(1, 0xFF);
            ((Pane758954 *)self->f3FF0[1])->vf10(0);
            ((Pane758954 *)&self->f4000[1])->vf10(1);
            ListCursor_SetIndex(&self->slot[1], 5);
            Picture_Load(&self->f4790[1], 0xD6, (void *)0x400020D4);
            ScrollBar_SetPosition((void *)self->f4E10[1], ListCursor_GetFirstRow(&self->slot[1]) + ListCursor_GetVisibleRows(&self->slot[1]) - 1, 1);
            ((Obj757964 *)&self->f4D10[1])->vf10(8, 0.0f, -(56.0f * ListCursor_GetFirstRow(&self->slot[1])) - Pane_GetY(&self->f4E20[1]));
            ((Obj757964 *)&self->f4D10[1])->vf24();
        }
        gGameState[0x13] = 2;
        gGameState[0x14] = 0x1B;
        *(s16 *)(gGameState + 4) = 1;
        changed = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((void (*)(void *))VersusMenu_ClearMode)(self);
        VersusMenu_PlaceCursor(self, 0, 0, 0);
        VersusMenu_PlaceCursor(self, 1, 0, 0);
        ((VObjC0 *)self)->vfC0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
    if (changed != 0) {
        s16 *pos;
        if (Input_GetControllerType(0) == 0) {
            pos = Layout_GetPlace(0xD6, s_75AEF4_cursor[self->f2948]);
        } else {
            pos = Layout_GetPlace(0xD6, s_75AEF4_cursorAlt[self->f2948]);
        }
        ((void (*)(void *, f32, f32))Pane_SetPosXY)((void *)self->f6734, pos[0], pos[1]);
        ((Pane758954 *)&self->f2E10)->vf10(0);
        if (s_75AEF4_overlay[self->f2948] != 0) {
            Picture_Load(&self->f2E10, 0xD6, s_75AEF4_overlay[self->f2948]);
            ((Pane758954 *)&self->f2E10)->vf10(1);
        }
        Picture_Load(&self->f2D10, 0xD6, s_75AEF4_bg[self->f2948]);
        HelpBox_SetText((void *)self->f66B0, Text_GetMatchSetupText(s_75AEF4_name0[self->f2948]));
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

void VersusMenu_StartSideSlide(void *self) {
    char *arg0 = self;

    SlideGroup_Update(arg0 + 0x6748);
    if (SlideGroup_IsOver(arg0 + 0x6748) != 0) {
        VersusMenu_ResetSlides(arg0, 0);
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x33D0));
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x34D0));
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x35D0));
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x36D0));
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x3BE0));
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x3DF0));
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x4200));
        if (*(s32 *)(arg0 + 0x2948) == 1) {
            VersusMenu_SlideAtRightEdge(arg0, 1, (void *)(arg0 + 0x37D0));
            VersusMenu_SlideAtRightEdge(arg0, 1, (void *)(arg0 + 0x38D0));
            VersusMenu_SlideAtRightEdge(arg0, 1, (void *)(arg0 + 0x39D0));
            VersusMenu_SlideAtRightEdge(arg0, 1, (void *)(arg0 + 0x3AD0));
            VersusMenu_SlideAtRightEdge(arg0, 1, (void *)(arg0 + 0x3CE0));
            VersusMenu_SlideAtRightEdge(arg0, 1, (void *)(arg0 + 0x3EF0));
            VersusMenu_SlideAtRightEdge(arg0, 1, (void *)(arg0 + 0x42E0));
        }
        StepState_Set(arg0 + 0x293C, 3);
    }
}

void VersusMenu_WaitSideSlide(void *self) {
    char *arg0 = (char *)self;
    SlideGroup_Update(arg0 + 0x6748);
    if (SlideGroup_IsOver(arg0 + 0x6748) != 0) {
        VersusMenu_PlaceCursor(arg0, 0, 1, 1);
        VersusMenu_PlaceCursor(arg0, 1, 1, 1);
        if (*(s32 *)(arg0 + 0x2A2C) == 0) {
            HelpBox_SetText(*(void **)(arg0 + 0x66B0), Text_GetMatchSetupText((u32)lbl_1_data_169120[*(s32 *)(arg0 + 0x294C)]));
        } else {
            HelpBox_SetText(*(void **)(arg0 + 0x66B0), Text_GetMatchSetupText((u32)lbl_1_data_169120[4]));
        }
        StepState_Set(arg0 + 0x293C, 4);
    }
}

#pragma cplusplus on
#pragma fp_contract off
extern "C" void VersusMenu_UpdateSideChoice(void *arg0) {
    s32 i;
    void *team;
    u8 changed[2] = {0, 0};
    Obj758954 *self = (Obj758954 *)arg0;

    for (i = 0; i <= self->f2A2C; i++) {
        ((List758954 *)&self->f4D10[i])->vf1C();
        if (((List758954 *)&self->f4D10[i])->vf2C() == 0) {
            if (self->f2A30[i] == 0 && Input_IsUpPressed(i) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                if (self->f2A32[i] == 1) {
                    ListCursor_MoveUp(&self->slot[i]);
                    ScrollBar_SetPosition((void *)self->f4E10[i], ListCursor_GetFirstRow(&self->slot[i]) + ListCursor_GetVisibleRows(&self->slot[i]) - 1, 0);
                    ((List758954 *)&self->f4D10[i])->vf10(8, 0.0f, -(56.0f * ListCursor_GetFirstRow(&self->slot[i])) - Pane_GetY(&self->f4E20[i]));
                } else if (--self->f294C[i] < 0) {
                    self->f294C[i] = 4;
                }
                changed[i] = 1;
            } else if (self->f2A30[i] == 0 && Input_IsDownPressed(i) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                if (self->f2A32[i] == 1) {
                    ListCursor_MoveDown(&self->slot[i]);
                    ScrollBar_SetPosition((void *)self->f4E10[i], ListCursor_GetFirstRow(&self->slot[i]) + ListCursor_GetVisibleRows(&self->slot[i]) - 1, 0);
                    ((List758954 *)&self->f4D10[i])->vf10(8, 0.0f, -(56.0f * ListCursor_GetFirstRow(&self->slot[i])) - Pane_GetY(&self->f4E20[i]));
                } else if (++self->f294C[i] > 4) {
                    self->f294C[i] = 0;
                }
                changed[i] = 1;
            } else if (self->f2A30[i] == 0 && Input_IsAcceptPressed(i) != 0) {
                if (self->f294C[i] == 4) {
                    if (self->f2A32[i] == 1) {
                        if (ListCursor_GetIndex(&self->slot[i]) == 5) {
                            Sound_PlayEffect(Engine_GetSound(), 0x1001);
                            ProfileTable_SetSideSlot(i, 0xFF);
                            ((Pane758954 *)self->f3FF0[i])->vf10(0);
                            ((Pane758954 *)&self->f4000[i])->vf10(1);
                            self->f2A32[i] = 0;
                            ((Pane758954 *)&self->f4990[i])->vf10(0);
                            self->f2A34[i] = 0xFF;
                        } else {
                            team = ProfileTable_GetRecord(ListCursor_GetIndex(&self->slot[i]));
                            if (ProfileRecord_IsUsed(team) != 0) {
                                if ((i == 0 && self->f2A34[1] != ProfileRecord_GetSlot(team)) ||
                                    (i == 1 && self->f2A34[0] != ProfileRecord_GetSlot(team)) ||
                                    (self->f2A34[0] == 0xFF && self->f2A34[1] == 0xFF)) {
                                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                                    ProfileTable_SetSideSlot(i, ListCursor_GetIndex(&self->slot[i]));
                                    ((Pane758954 *)self->f3FF0[i])->vf40(ProfileRecord_GetName(team));
                                    ((Pane758954 *)self->f3FF0[i])->vf10(1);
                                    Pane_SetX((void *)self->f3FF0[i], self->f2A54[i] - 0.5f * Label_GetWidth((void *)self->f3FF0[i]));
                                    Pane_SetY((void *)self->f3FF0[i], self->f2A5C[i] - 0.5f * ((s32 (*)(void *))Label_GetHeight)((void *)self->f3FF0[i]));
                                    ((Pane758954 *)&self->f4000[i])->vf10(0);
                                    self->f2A32[i] = 0;
                                    ((Pane758954 *)&self->f4990[i])->vf10(0);
                                    self->f2A34[i] = ListCursor_GetIndex(&self->slot[i]);
                                } else {
                                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                                }
                            } else {
                                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                            }
                        }
                    } else {
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        self->f2A32[i] = 1;
                        ((Pane758954 *)&self->f4990[i])->vf10(1);
                    }
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    self->f2A30[i] = 1;
                    if (self->f2A30[0] != 0 && self->f2A30[self->f2A2C] != 0) {
                        VersusMenu_PlaceCursor(self, i, 0, 0);
                        VersusMenu_StoreChoices(self);
                        ((VObjC0 *)self)->vfC0(8, 0);
                        Screen_SetState(self, 7);
                    }
                }
                changed[i] = 1;
            } else if (Input_IsCancelPressed(i) != 0) {
                if (self->f2A32[i] == 1) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    self->f2A32[i] = 0;
                    ((Pane758954 *)&self->f4990[i])->vf10(0);
                    changed[i] = 1;
                    team = ProfileTable_GetSideRecord(i);
                    if (team != 0) {
                        ListCursor_SetIndex(&self->slot[i], ProfileRecord_GetSlot(team));
                    } else {
                        ListCursor_SetIndex(&self->slot[i], 5);
                    }
                    ScrollBar_SetPosition((void *)self->f4E10[i], ListCursor_GetFirstRow(&self->slot[i]) + ListCursor_GetVisibleRows(&self->slot[i]) - 1, 0);
                    ((List758954 *)&self->f4D10[i])->vf10(8, 0.0f, -(56.0f * ListCursor_GetFirstRow(&self->slot[i])) - Pane_GetY(&self->f4E20[i]));
                    ((List758954 *)&self->f4D10[i])->vf24();
                } else if (self->f2A30[i] == 1) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    self->f2A30[i] = 0;
                    changed[i] = 1;
                } else if (self->f2A30[0] == 0 && self->f2A30[self->f2A2C] == 0 && self->f2A32[0] == 0 && self->f2A32[self->f2A2C] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    VersusMenu_ResetSlides((char *)self, 0);
                    VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f33D0[0]);
                    VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f33D0[1]);
                    VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f33D0[2]);
                    VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f33D0[3]);
                    VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f3BE0[0]);
                    VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f3DF0[0]);
                    VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)&self->f4200[0]);
                    if (self->f2948 == 1) {
                        VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)&self->f33D0[4]);
                        VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)&self->f33D0[5]);
                        VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)&self->f33D0[6]);
                        VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)&self->f33D0[7]);
                        VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)&self->f3BE0[1]);
                        VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)&self->f3DF0[1]);
                        VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)&self->f4200[1]);
                    }
                    VersusMenu_PlaceCursor(self, i, 0, 0);
                    StepState_Set(self->f293C, 5);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            }
        }
        if (changed[i] != 0) {
            if (self->f2A32[i] == 1) {
                VersusMenu_PlaceCursor(self, i, 0, 1);
                ((Pane758954 *)&self->f43C0[i])->vf10(0);
            } else {
                VersusMenu_PlaceCursor(self, i, 1, 1);
                ((Pane758954 *)&self->f43C0[i])->vf10(1);
                if (ListCursor_GetIndex(&self->slot[i]) != 5) {
                    Picture_Load(&self->f4790[i], 0xD6, (void *)lbl_1_data_1691F0[ListCursor_GetIndex(&self->slot[i])]);
                    ((Pane758954 *)&self->f4790[i])->vf10(1);
                } else {
                    Picture_Load(&self->f4790[i], 0xD6, (void *)0x400020D4);
                }
            }
            ((Pane758954 *)&self->f3210[i])->vf10(Node_IsVisible(&self->f4990[i]) == 0);
            if (self->f2948 != 1) {
                HelpBox_SetText((void *)self->f66B0, Text_GetMatchSetupText(s_75AEF4_name10[self->f294C[0]]));
            }
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

u16 Label_GetHeight(u8 *arg0) {
    return *(u16 *)(arg0 + 0x18A);
}

void VersusMenu_StartModeSlide(void *self) {
    char *arg0 = (char *)self;
    SlideGroup_Update(arg0 + 0x6748);
    if (SlideGroup_IsOver(arg0 + 0x6748) != 0) {
        VersusMenu_ResetSlides(arg0, 0);
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x2F10));
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x3010));
        VersusMenu_SlideAtLeftEdge(arg0, 1, (void *)(arg0 + 0x3110));
        if (*(s32 *)(arg0 + 0x2948) == 1) {
            VersusMenu_SlideAtRightEdge(arg0, 1, (void *)(arg0 + 0x2E10));
        }
        StepState_Set(arg0 + 0x293C, 0);
    }
}

static u32 s_75AEF4_name0[4];
static u32 s_75AEF4_name10[6];
static void *s_75AEF4_bg[3];
static void *s_75AEF4_overlay[3];
static void *s_75AEF4_tabs[3];
static s32 s_75AEF4_tabPosAlt[3];
static s32 s_75AEF4_tabPos[4];
static void *s_75AEF4_cols[4];
static s32 s_75AEF4_colPos[2][4];
static s32 s_75AEF4_header[2][6];
static s32 s_75AEF4_listPos[2][2];
static s32 s_75AEF4_frame[2];
s32 lbl_1_data_1691F0[5];
static s32 s_75AEF4_cursorAlt[3];
static s32 s_75AEF4_cursor[4];
static s32 s_75AEF4_sideCursor[2][4];
static s32 s_75AEF4_rowPos[2][2];
static u16 s_75AEF4_empty[8];
#pragma cplusplus on
class Pane75AEF4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *); virtual void vf44(s32);
};
#pragma cplusplus reset
extern s16 *Layout_GetPlace(s32 id, s32 key);
extern void Screen_AddTitle(void *obj, s32, s32);
extern void *HelpBox_New(void *obj, s32, s32);
extern void HelpBox_SetLines(void *obj, s32);
extern void SurfBuilder_AddFromFileAtPlace(void *obj, s32, s32, s32, s32);
extern void *SurfBuilder_Create(s32 size);
extern void SurfBuilder_AddFromFile(void *obj, s32, s32);
extern void *SurfBuilder_Build(void *obj, s32);
extern void Picture_SetData(void *obj, void *);
extern s32 Screen_GetLayer(void *obj, s32);
extern void Pane_SetRoot(void *obj, s32);
extern void Screen_AddHelpItem(void *obj, s32);
extern void Screen_AddHelpButton(void *obj, s32, s32);
extern s32 lbl_1_rodata_14CE8;
extern void *Label_Add(void *, s32, u16);
extern void *ProfileTable_GetSideRecord(s32);
extern void *ProfileTable_GetRecord(s32);
extern void *ProfileRecord_GetName(void *);
extern void *CursorFrame_New(void *, s32);
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern void *ControllerPrompt_New(void *);
extern s16 *Layout_GetArea(s32, s32);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void *Engine_GetRootNode(void);
extern void Pane_SetY(void *, f32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetZ(void *, f32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void ScrollBar_SetPos(void *, f32, f32);
#pragma cplusplus on
#pragma fp_contract off
extern "C" s32 Label_GetWidth(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ProfileRecord_IsUsed(void *);
extern "C" void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void CursorFrame_SetOwnPicture(void *, void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
/* A 16-byte aligned vector (rectangle or colour). The alignment must sit on the type: on the locals it
   turns off loop strength reduction for the whole function. */
struct Vec4_75AEF4 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern "C" void SurfBuilder_AddGroupAtPlace(void *, s32, s32, s32, s32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" void VersusMenu_BuildParts(Obj758954 *self) {
    Vec4_75AEF4 bounds;
    Vec4_75AEF4 screen;
    Vec4_75AEF4 c0;
    Vec4_75AEF4 c1;
    Vec4_75AEF4 c2;
    Vec4_75AEF4 c3;
    f32 x[2], y[2], height[2];
    s16 *pos;
    s16 *rect;
    s32 size;

    for (s32 i = 0; i < 2; i++) {
        pos = Layout_GetPlace(214, s_75AEF4_rowPos[i][0]);
        x[i] = pos[0];
        y[i] = pos[1];
        height[i] = Layout_GetPlace(214, s_75AEF4_rowPos[i][1])[1] - y[i];
    }
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 16, 4);
    Screen_AddTitle(self, 214, 0x40001240);
    Screen_AttachNode(&self->f2D10, (void *)Screen_GetLayer(self, 1));
    Pane_SetRoot(&self->f2D10, 0);
    Picture_Load(&self->f2D10, 214, s_75AEF4_bg[self->f2948]);
    Screen_AttachNode(&self->f2A70[0], (void *)Screen_GetLayer(self, 12));
    Screen_AttachNode(&self->f2A70[1], (void *)Screen_GetLayer(self, 12));
    Screen_AttachNode(&self->f2A70[2], (void *)Screen_GetLayer(self, 12));
    Screen_AttachNode(&self->f2E10, &self->f2A70[0]);
    Pane_SetRoot(&self->f2E10, 0);
    if (s_75AEF4_overlay[self->f2948] != 0) {
        Picture_Load(&self->f2E10, 214, s_75AEF4_overlay[self->f2948]);
    }
    ((Pane75AEF4 *)&self->f2E10)->vf10(s_75AEF4_overlay[self->f2948] && (self->f2938 && self->f2948 != 1) != 0);
    self->f66B0 = (s32)HelpBox_New(&self->f2A70[2], 128, 60);
    Pane_SetRoot((void *)self->f66B0, 0);
    HelpBox_SetLines((void *)self->f66B0, 2);
    if (self->f2938 == 0) {
        HelpBox_SetText((void *)self->f66B0, Text_GetMatchSetupText(s_75AEF4_name0[self->f2948]));
    } else if (self->f2A2C == 0) {
        HelpBox_SetText((void *)self->f66B0, Text_GetMatchSetupText(s_75AEF4_name10[self->f294C[0]]));
    } else {
        HelpBox_SetText((void *)self->f66B0, Text_GetMatchSetupText(s_75AEF4_name10[4]));
    }
    pos = Layout_GetPlace(214, 0x400001F4);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)((void *)self->f66B0, pos[0], pos[1]);
    for (s32 i = 0; i < self->f2A3C; i++) {
        Screen_AttachNode(&self->f2F10[i], &self->f2A70[1]);
        Pane_SetRoot(&self->f2F10[i], 0);
        Picture_Load(&self->f2F10[i], 214, s_75AEF4_tabs[i]);
        if (Input_GetControllerType(0) == 0) {
            pos = Layout_GetPlace(214, s_75AEF4_tabPos[i]);
        } else {
            pos = Layout_GetPlace(214, s_75AEF4_tabPosAlt[i]);
        }
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->f2F10[i], pos[0], pos[1]);
        ((Pane75AEF4 *)&self->f2F10[i])->vf10(0);
    }
    for (s32 i = 0; i < 2; i++) {
        self->f3BD0[i] = (s32)SurfBuilder_Create(64);
        for (s32 j = 0; *(void **)&s_75AEF4_header[i][j] != 0; j++) {
            SurfBuilder_AddFromFile((void *)self->f3BD0[i], 214, s_75AEF4_header[i][j]);
        }
        if (i == 0) {
            SurfBuilder_AddFromFileAtPlace((void *)self->f3BD0[i], 0x647, 0x400AF160, 214, 0x400001EC);
        } else {
            SurfBuilder_AddFromFileAtPlace((void *)self->f3BD0[i], 0x647, 0x400AF1A8, 214, 0x400001F0);
        }
        Screen_AttachNode(&self->f3BE0[i], &self->f2A70[i == 0]);
        Pane_SetRoot(&self->f3BE0[i], 0);
        Picture_SetData(&self->f3BE0[i], SurfBuilder_Build((void *)self->f3BD0[i], 1));
        ((Pane75AEF4 *)&self->f3BE0[i])->vf10(0);
    }
    for (s32 i = 0; i < 2; i++) {
        Screen_AttachNode(&self->f3210[i], &self->f2A70[i == 0]);
        Pane_SetRoot(&self->f3210[i], 0);
        for (s32 j = 0; j < 4; j++) {
            Screen_AttachNode(&self->f33D0Side[i][j], &self->f3210[i]);
            Pane_SetRoot(&self->f33D0Side[i][j], 0);
            Picture_Load(&self->f33D0Side[i][j], 214, s_75AEF4_cols[j]);
            pos = Layout_GetPlace(214, s_75AEF4_colPos[i][j]);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->f33D0Side[i][j], pos[0], pos[1]);
            ((Pane75AEF4 *)&self->f33D0Side[i][j])->vf10(0);
        }
    }
    size = lbl_1_rodata_14CE8;
    for (s32 i = 0; i < 2; i++) {
        self->f3DE0[i] = (s32)SurfBuilder_Create(64);
        SurfBuilder_AddGroupAtPlace((void *)self->f3DE0[i], 214, 0x400023A8, 214, s_75AEF4_frame[i]);
        Screen_AttachNode(&self->f3DF0[i], &self->f2A70[i == 0]);
        Pane_SetRoot(&self->f3DF0[i], 0);
        Picture_SetData(&self->f3DF0[i], SurfBuilder_Build((void *)self->f3DE0[i], 1));
        ((Pane75AEF4 *)&self->f3DF0[i])->vf10(0);
        self->f3FF0[i] = (s32)Label_Add(&self->f3DF0[i], 128, size);
        Pane_SetRoot((void *)self->f3FF0[i], 0);
        if (ListCursor_GetIndex(&self->slot[i]) != 5) {
            ((Pane75AEF4 *)self->f3FF0[i])->vf40(ProfileRecord_GetName(ProfileTable_GetSideRecord(i)));
            ((Pane75AEF4 *)self->f3FF0[i])->vf10(1);
        } else {
            ((Pane75AEF4 *)self->f3FF0[i])->vf10(0);
        }
        pos = Layout_GetPlace(214, 0x40000234);
        self->f2A54[i] = pos[0] + x[i];
        self->f2A5C[i] = pos[1] + y[i] + 3.0f * height[i];
        Pane_SetX((void *)self->f3FF0[i], self->f2A54[i] - 0.5f * Label_GetWidth((void *)self->f3FF0[i]));
        Pane_SetY((void *)self->f3FF0[i], self->f2A5C[i] - 0.5f * ((s32 (*)(void *))Label_GetHeight)((void *)self->f3FF0[i]));
        self->f3FF8[i] = (s32)SurfBuilder_Create(64);
        SurfBuilder_AddGroupAt((void *)self->f3FF8[i], 214, 0x40002460, x[i], (y[i] + 3.0f * height[i]));
        Screen_AttachNode(&self->f4000[i], &self->f3DF0[i]);
        Pane_SetRoot(&self->f4000[i], 0);
        Picture_SetData(&self->f4000[i], SurfBuilder_Build((void *)self->f3FF8[i], 1));
        if (ListCursor_GetIndex(&self->slot[i]) != 5) {
            ((Pane75AEF4 *)&self->f4000[i])->vf10(0);
        }
    }
    rect = Layout_GetArea(214, 0x40000270);
    for (s32 i = 0; i < 2; i++) {
        Screen_AttachNode(&self->f4990[i], (void *)Screen_GetLayer(self, 13));
        Pane_SetRoot(&self->f4990[i], 0);
        ((Pane75AEF4 *)&self->f4990[i])->vf10(0);
        Pane_SetClipping(&self->f4990[i], 1);
        Pane_SetTreeRect(&self->f4990[i], Math_SetRect(&bounds, rect[0], rect[1], rect[0] + rect[2], rect[1] + rect[3]));
    }
    for (s32 i = 0; i < 2; i++) {
        f32 start = Layout_GetPlace(214, s_75AEF4_listPos[i][0])[1];
        f32 step = Layout_GetPlace(214, s_75AEF4_listPos[i][1])[1] - start;
        self->f4E10[i] = (s32)ScrollBar_Add(self, &self->f4990[i], 6, 4, ListCursor_GetIndex(&self->slot[i]), step, 0, 1, 0.125f);
        pos = Layout_GetPlace(214, s_75AEF4_listPos[i][0]);
        ScrollBar_SetPos((void *)self->f4E10[i], pos[0], pos[1]);
        self->f4E18[i] = (s32)SurfBuilder_Create(64);
        for (s32 j = 0; j <= 5; j++) {
            SurfBuilder_AddGroupAt((void *)self->f4E18[i], 214, 0x400023A8, x[i], (y[i] + j * height[i]));
        }
        SurfBuilder_AddGroupAt((void *)self->f4E18[i], 214, 0x40002460, x[i], (y[i] + 5.0f * height[i]));
        Screen_AttachNode(&self->f4E20[i], &self->f4990[i]);
        Pane_SetRoot(&self->f4E20[i], 0);
        Picture_SetData(&self->f4E20[i], SurfBuilder_Build((void *)self->f4E18[i], 1));
        for (s32 j = 0; j < 5; j++) {
            self->f5A70[i][j] = (s32)SurfBuilder_Create(64);
            SurfBuilder_AddGroupAt((void *)self->f5A70[i][j], 214, 0x40002564, x[i], (y[i] + j * height[i]));
            Screen_AttachNode(&self->f5AA0Side[i][j], &self->f4E20[i]);
            Pane_SetRoot(&self->f5AA0Side[i][j], 0);
            Picture_Load(&self->f5AA0Side[i][j], 214, SurfBuilder_Build((void *)self->f5A70[i][j], 1));
            if (ProfileRecord_IsUsed(ProfileTable_GetRecord(j)) != 0) {
                ((Pane75AEF4 *)&self->f5AA0Side[i][j])->vf10(0);
            } else {
                ((Pane75AEF4 *)&self->f5AA0Side[i][j])->vf10(1);
            }
        }
    }
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 5; j++) {
            void *team;
            self->f5020[i][j] = (s32)Label_Add(&self->f4E20[i], 128, size);
            Pane_SetRoot((void *)self->f5020[i][j], 0);
            team = ProfileTable_GetRecord(j);
            if (ProfileRecord_IsUsed(team) != 0) {
                ((Pane75AEF4 *)self->f5020[i][j])->vf40(ProfileRecord_GetName(team));
            } else {
                ((Pane75AEF4 *)self->f5020[i][j])->vf40(s_75AEF4_empty);
            }
            pos = Layout_GetPlace(214, 0x40000234);
            Pane_SetX((void *)self->f5020[i][j], x[i] + (pos[0] - 0.5f * Label_GetWidth((void *)self->f5020[i][j])));
            Pane_SetY((void *)self->f5020[i][j], j * height[i] + (y[i] + (pos[1] - 0.5f * ((s32 (*)(void *))Label_GetHeight)((void *)self->f5020[i][j]))));
        }
    }
    for (s32 i = 0; i < 2; i++) {
        self->f6740[i] = (s32)CursorFrame_New(&self->f4990[i], 0);
        Pane_SetRoot((void *)self->f6740[i], 0);
        CursorFrame_SetSize((void *)self->f6740[i], 228.0f, 42.0f);
        CursorFrame_SetKind((void *)self->f6740[i], 3);
    }
    for (s32 i = 0; i < 2; i++) {
        self->f64A0[i] = (s32)SurfBuilder_Create(64);
        for (s32 j = 0; j < 5; j++) {
            SurfBuilder_AddFromFileAt((void *)self->f64A0[i], 214, 0x4000208C, x[i], (y[i] + j * height[i]));
            pos = Layout_GetPlace(214, 0x40000238);
            SurfBuilder_AddFromFileAt((void *)self->f64A0[i], 214, lbl_1_data_1691F0[j], (pos[0] + x[i]), (pos[1] + (y[i] + j * height[i]) - 2.0f));
        }
        Screen_AttachNode(&self->f64B0[i], &self->f4990[i]);
        Pane_SetRoot(&self->f64B0[i], 0);
        Picture_SetData(&self->f64B0[i], SurfBuilder_Build((void *)self->f64A0[i], 1));
    }
    for (s32 i = 0; i < 2; i++) {
        ((Obj757964 *)&self->f4D10[i])->vf18(&self->f4E20[i]);
        ((Obj757964 *)&self->f4D10[i])->vf18(&self->f64B0[i]);
        ((Obj757964 *)&self->f4D10[i])->vf10(8, 0.0f, -(56.0f * ListCursor_GetFirstRow(&self->slot[i])));
        ((Obj757964 *)&self->f4D10[i])->vf24();
    }
    *(s32 *)((u8 *)self + 0x66b4) = 0xd6;
    *(s32 *)((u8 *)self + 0x66b8) = 0x40001af4;
    *(s32 *)((u8 *)self + 0x66bc) = 0x40001b3c;
    *(s32 *)((u8 *)self + 0x66c0) = 0x40001b84;
    *(s32 *)((u8 *)self + 0x66c4) = 0x40001bcc;
    *(s32 *)((u8 *)self + 0x66c8) = 0x40001c14;
    *(s32 *)((u8 *)self + 0x66cc) = 0x40001c5c;
    *(s32 *)((u8 *)self + 0x66d0) = 0x40001ca4;
    *(s32 *)((u8 *)self + 0x66d4) = 0x40001cec;
    *(s32 *)((u8 *)self + 0x66d8) = 0x40001d34;
    *(s32 *)((u8 *)self + 0x66dc) = 0x40151800;
    *(s32 *)((u8 *)self + 0x66e0) = 0x4014c8a0;
    *(s16 *)((u8 *)self + 0x66e4) = 6;
    *(s16 *)((u8 *)self + 0x66e6) = 6;
    self->f6734 = (s32)CursorFrame_New((void *)Screen_GetLayer(self, 13), 0);
    Pane_SetRoot((void *)self->f6734, 0);
    CursorFrame_SetOwnPicture((void *)self->f6734, self->f66B4);
    CursorFrame_SetSize((void *)self->f6734, 213.0f, 67.0f);
    ((Pane75AEF4 *)self->f6734)->vf10(0);
    if (Input_GetControllerType(0) == 0)
        pos = Layout_GetPlace(214, s_75AEF4_cursor[self->f2948]);
    else
        pos = Layout_GetPlace(214, s_75AEF4_cursorAlt[self->f2948]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)((void *)self->f6734, pos[0], pos[1]);
    *(s32 *)((u8 *)self + 0x66f4) = 0xd6;
    *(s32 *)((u8 *)self + 0x66f8) = 0x40001dc0;
    *(s32 *)((u8 *)self + 0x66fc) = 0x40001e08;
    *(s32 *)((u8 *)self + 0x6700) = 0x40001e50;
    *(s32 *)((u8 *)self + 0x6704) = 0x40001e98;
    *(s32 *)((u8 *)self + 0x6708) = 0x40001ee0;
    *(s32 *)((u8 *)self + 0x670c) = 0x40001f28;
    *(s32 *)((u8 *)self + 0x6710) = 0x40001f70;
    *(s32 *)((u8 *)self + 0x6714) = 0x40001fb8;
    *(s32 *)((u8 *)self + 0x6718) = 0x40002000;
    *(s32 *)((u8 *)self + 0x671c) = 0x40151840;
    *(s32 *)((u8 *)self + 0x6720) = 0x4014d120;
    *(s16 *)((u8 *)self + 0x6724) = 6;
    *(s16 *)((u8 *)self + 0x6726) = 6;
    for (s32 i = 0; i < 2; i++) {
        self->f6738[i] = (s32)CursorFrame_New((void *)Screen_GetLayer(self, 13), 0);
        Pane_SetRoot((void *)self->f6738[i], 0);
        CursorFrame_SetSize((void *)self->f6738[i], 196.0f, 34.0f);
        CursorFrame_SetOwnPicture((void *)self->f6738[i], self->f66F4);
        ((Pane75AEF4 *)self->f6738[i])->vf10(0);
        pos = Layout_GetPlace(214, s_75AEF4_sideCursor[i][self->f294C[i]]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)((void *)self->f6738[i], pos[0], pos[1]);
    }
    for (s32 i = 0; i < 2; i++) {
        Screen_AttachNode(&self->f4200[i], &self->f2A70[i == 0]);
        Pane_SetRoot(&self->f4200[i], 0);
        ((Pane75AEF4 *)&self->f4200[i])->vf10(0);
        Screen_AttachNode(&self->f43C0[i], &self->f4200[i]);
        Pane_SetRoot(&self->f43C0[i], 0);
        self->f4580[i] = (s32)SurfBuilder_Create(64);
        SurfBuilder_AddFromFileAtPlace((void *)self->f4580[i], 214, 0x4000208C, 214, s_75AEF4_frame[i]);
        Screen_AttachNode(&self->f4590[i], &self->f43C0[i]);
        Pane_SetRoot(&self->f4590[i], 0);
        Picture_SetData(&self->f4590[i], SurfBuilder_Build((void *)self->f4580[i], 1));
        Node_SetDrawPass(&self->f4590[i], 8);
        Pane_SetZ(&self->f4590[i], -100.0f);
        Screen_AttachNode(&self->f4790[i], &self->f43C0[i]);
        Pane_SetRoot(&self->f4790[i], 0);
        Picture_SetAutoPos(&self->f4790[i], 0);
        Node_SetDrawPass(&self->f4790[i], 8);
        Pane_SetZ(&self->f4790[i], -100.0f);
        pos = Layout_GetPlace(214, 0x40000238);
        Pane_SetX(&self->f4790[i], pos[0] + x[i]);
        Pane_SetY(&self->f4790[i], pos[1] + (y[i] + 3.0f * height[i]));
        if (ListCursor_GetIndex(&self->slot[i]) != 5) {
            Picture_Load(&self->f4790[i], 214, (void *)lbl_1_data_1691F0[ListCursor_GetIndex(&self->slot[i])]);
        } else {
            Picture_Load(&self->f4790[i], 214, (void *)0x400020D4);
        }
    }
    pos = Layout_GetPlace(214, 0x4000023C);
    self->f2A40[0] = pos[0];
    self->f2A48[0] = pos[1];
    pos = Layout_GetPlace(214, 0x40000244);
    self->f2A40[1] = pos[0];
    self->f2A48[1] = pos[1];
    pos = Layout_GetPlace(214, 0x40000240);
    self->f2A50 = pos[1] - self->f2A48[0];
    if (!self->f2938) {
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x2F10));
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x3010));
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x3110));
        if (self->f2948 == 1) {
            VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x2E10));
        } else {
            ((Pane75AEF4 *)((u8 *)self + 0x2E10))->vf10(s_75AEF4_overlay[self->f2948] != 0);
        }
    } else {
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x33D0));
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x34D0));
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x35D0));
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x36D0));
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x3BE0));
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x3DF0));
        VersusMenu_SlideAtLeftEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x4200));
        if (self->f2948 == 1) {
            VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x37D0));
            VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x38D0));
            VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x39D0));
            VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x3AD0));
            VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x3CE0));
            VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x3EF0));
            VersusMenu_SlideAtRightEdge((char *)self, 2, (VDelObj75CB *)((u8 *)self + 0x42E0));
        }
    }
    Screen_AttachNode(&self->f6780, Engine_GetRootNode());
    ((Pane75AEF4 *)(&self->f6780))->vf10(0);
    Screen_AttachNode(self->f6860, &self->f6780);
    Pane_SetRoot(self->f6860, 0);
    Quad_SetRect(self->f6860, Math_SetRect(&screen, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Quad_SetCornerColor(self->f6860, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(self->f6860, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(self->f6860, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(self->f6860, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 0.75f));
    for (s32 i = 0; i < 2; i++) {
        self->f6960[i] = (s32)ControllerPrompt_New(&self->f6780);
        Pane_SetRoot((void *)self->f6960[i], 0);
    }
    ControllerPrompt_Show((void *)self->f6960[0], 0, Input_GetControllerType(0), 1, 0);
}

#pragma cplusplus on
#pragma fp_contract off
extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" void CursorFrame_SetStill(void *, u8);
extern "C" s32 lbl_1_data_169220[2][4];
extern "C" void VersusMenu_PlaceCursor(void *arg0, s32 side, s32 show, u8 active) {
    Obj758954 *self = (Obj758954 *)arg0;

    if (active == 0) {
        ((Pane75AEF4 *)self->f6734)->vf10(show);
        ((Pane75AEF4 *)self->f6738[0])->vf10(0);
        ((Pane75AEF4 *)self->f6738[1])->vf10(0);
        return;
    }
    ((Pane75AEF4 *)self->f6734)->vf10(0);
    if (self->f2A32[side] == 1) {
        CursorFrame_SetKind((void *)self->f6738[side], 3);
        CursorFrame_SetSize((void *)self->f6738[side], 228.0f, 42.0f);
        Pane_SetX((void *)self->f6740[side], self->f2A40[side]);
        Pane_SetY((void *)self->f6740[side], self->f2A48[side] + self->f2A50 * ListCursor_GetVisibleRow(&self->slot[side]));
    } else {
        if (self->f294C[side] == 4) {
            CursorFrame_SetKind((void *)self->f6738[side], 3);
            CursorFrame_SetSize((void *)self->f6738[side], 228.0f, 42.0f);
            Pane_SetX((void *)self->f6738[side], self->f2A40[side]);
            Pane_SetY((void *)self->f6738[side], 3.0f * self->f2A50 + self->f2A48[side]);
        } else {
            s16 *pos;
            CursorFrame_SetOwnPicture((void *)self->f6738[side], self->f66F4);
            CursorFrame_SetSize((void *)self->f6738[side], 196.0f, 34.0f);
            ((Pane75AEF4 *)self->f6738[side])->vf10(show);
            pos = Layout_GetPlace(214, lbl_1_data_169220[side][self->f294C[side]]);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)((void *)self->f6738[side], pos[0], pos[1]);
        }
        CursorFrame_SetStill((void *)self->f6738[side], self->f2A30[side]);
    }
    if (side == 0) {
        ((Pane75AEF4 *)self->f6738[side])->vf10(show);
    } else {
        ((Pane75AEF4 *)self->f6738[side])->vf10(show != 0 && self->f2948 == 1);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void VersusMenu_SlideAtLeftEdge(char *arg0, s32 arg1, VDelObj75CB *arg2) {
    arg2->vf10(1);
    SlideGroup_AddFullScreen(arg0 + 0x6748, arg2);
    SlideGroup_Start(arg0 + 0x6748, arg2, arg1, 2, 0, 5);
}

#pragma cplusplus on
extern "C" void VersusMenu_SlideAtRightEdge(char *arg0, s32 arg1, VDelObj75CB *arg2) {
    arg2->vf10(1);
    SlideGroup_AddFullScreen(arg0 + 0x6748, arg2);
    SlideGroup_Start(arg0 + 0x6748, arg2, arg1, 3, 0, 5);
}
#pragma cplusplus reset

#pragma cplusplus reset

void VersusMenu_ResetSlides(char *arg0, s32 arg1) {
    SlideGroup_ShowAll(arg0 + 0x6748);
    SlideGroup_Reset(arg0 + 0x6748);
}

void VersusMenu_StoreChoices(Obj758954 *self) {
    gGameState[0xE] = self->f2948;
    gMatch[0x6D8] = 8;
    gMatch[0xF74] = 0x19;
    if (gGameState[0xE] == 2) {
        gGameState[0x1A] = 3;
        gGameState[0x1B] = 3;
        return;
    }
    if (self->f294C[0] < 4) {
        gGameState[0x1A] = self->f294C[0];
    } else {
        gGameState[0x1A] = 3;
    }
    if (self->f294C[1] < 4) {
        gGameState[0x1B] = self->f294C[1];
    } else {
        gGameState[0x1B] = 3;
    }
    if (gGameState[0x1A] == 2) {
        gGameState[0x25] = 8;
        gGameState[0x27] = 8;
        gGameState[0x2E] = 2;
    }
    if (gGameState[0x1B] == 2) {
        gGameState[0x3E] = 8;
        gGameState[0x40] = 8;
        gGameState[0x47] = 2;
    }
}

void VersusMenu_ClearMode(void) {
    Scene_GetManager();
    fn_1_DA8C8();
    gGameState[0xE] = 0;
}

void SaveScreen_UnpackMatchOptions(void *arg0) {
    typedef struct Rec25 { u8 b[25]; } Rec25;
    typedef struct Setup75CD48 { Rec25 side[2]; Rec25 rules; } Setup75CD48;
    extern void *Match_GetCustomOptions(s32);
    extern void *Match_GetCpuCustomOptions(void);
    Setup75CD48 *src = arg0;
    Rec25 *dst;
    s32 i;

    for (i = 0; i < 2; i++) {
        dst = Match_GetCustomOptions(i);
        dst->b[0] = src->side[i].b[0];
        dst->b[1] = src->side[i].b[1];
        dst->b[2] = src->side[i].b[2];
        dst->b[3] = src->side[i].b[3];
        dst->b[4] = src->side[i].b[4];
        dst->b[5] = src->side[i].b[5];
        dst->b[6] = src->side[i].b[6];
        dst->b[7] = src->side[i].b[7];
        dst->b[8] = src->side[i].b[8];
        dst->b[9] = src->side[i].b[9];
        dst->b[10] = src->side[i].b[10];
        dst->b[11] = src->side[i].b[11];
        dst->b[12] = src->side[i].b[12];
        dst->b[13] = src->side[i].b[13];
        dst->b[14] = src->side[i].b[14];
        dst->b[15] = src->side[i].b[15];
        dst->b[16] = src->side[i].b[16];
        dst->b[17] = src->side[i].b[17];
        dst->b[18] = src->side[i].b[18];
        dst->b[19] = src->side[i].b[19];
        dst->b[20] = src->side[i].b[20];
        dst->b[21] = src->side[i].b[21];
        dst->b[22] = src->side[i].b[22];
        dst->b[23] = src->side[i].b[23];
        dst->b[24] = src->side[i].b[24];
    }
    dst = Match_GetCpuCustomOptions();
    dst->b[0] = src->rules.b[0];
    dst->b[1] = src->rules.b[1];
    dst->b[2] = src->rules.b[2];
    dst->b[3] = src->rules.b[3];
    dst->b[4] = src->rules.b[4];
    dst->b[5] = src->rules.b[5];
    dst->b[6] = src->rules.b[6];
    dst->b[7] = src->rules.b[7];
    dst->b[8] = src->rules.b[8];
    dst->b[9] = src->rules.b[9];
    dst->b[10] = src->rules.b[10];
    dst->b[11] = src->rules.b[11];
    dst->b[12] = src->rules.b[12];
    dst->b[13] = src->rules.b[13];
    dst->b[14] = src->rules.b[14];
    dst->b[15] = src->rules.b[15];
    dst->b[16] = src->rules.b[16];
    dst->b[17] = src->rules.b[17];
    dst->b[18] = src->rules.b[18];
    dst->b[19] = src->rules.b[19];
    dst->b[20] = src->rules.b[20];
    dst->b[21] = src->rules.b[21];
    dst->b[22] = src->rules.b[22];
    dst->b[23] = src->rules.b[23];
    dst->b[24] = src->rules.b[24];
}

#pragma opt_lifetimes off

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
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_169270[58] = {
    0, 0, (void *)VersusMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)VersusMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)VersusMenu_Build, (void *)Screen_UpdateEnter,
    (void *)VersusMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)VersusMenu_UpdateControllerJoin,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)VersusMenu_ShowCursors, (void *)VersusMenu_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)VersusMenu_HideCursors, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)VersusMenu_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0, 0,
    0
};
