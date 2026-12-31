/* Functions from 0x00050FD8 to 0x000578B8 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VObj56B50 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); char pad[0xFC]; };
struct Own56B50 { char pad[0x35C0]; VObj56B50 e[12]; };
struct VObj53388 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); };
extern "C" void Math_ClearVec4(void *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
#pragma cplusplus reset

typedef struct Fn53FC0Struct {
    s32 a;
    s32 b;
    s32 c;
    s16 d;
    s16 e;
    s16 f;
    s16 g;
    u16 h;
    u16 i;
    s32 j;
    s32 k;
    s32 l;
    s32 m;
    s32 n;
} Fn53FC0Struct;

#pragma cplusplus on
struct VObjDel575FC { virtual void v08(s32); };
class VObjC0_50 {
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
struct VObj541F4 {
    virtual void vf08(s32);
};
struct VObj53484 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
};
struct VObj532A4 {
    virtual void vf08(s32);
};
struct VObj52164 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct Slot56004 { s32 f0; VObj52164 *o1; VObj52164 *o2; u8 pad[0x24]; };
struct VObj5398C {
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
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
};
struct VObj52108 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
};
struct VObj55498 {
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
};
struct VObjD0_50 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
struct VObj5309C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
#pragma cplusplus reset

extern void* lbl_1_data_4CD0[16];
/* message ids, one per position shown in the list */
extern s32 s_positionText[32] ;
extern void* lbl_1_data_50D8[26];
void* Pane_Create(void*);
void* WindowHandler_Create(void*);
void* Picture_Create(void*);
void* ListCursor_Create(void*);
f32 Pane_GetY(void*);
s32 ListCursor_GetFirstRow(void*);
void Pane_AddY(void*);
void* Memory_New(s32);
void* LineTypeWindow_Init(void*);
void Screen_AttachNode(void*, void*);
extern void* lbl_1_data_4FA8[16];
void Picture_Destroy(void*, s32);
void Pane_Destroy(void*, s32);
void Memory_Delete(void*);
void* UniformRow_Create(void*, s32);
s32 FileData_LoadPalette(s32, s32);
void Picture_SetPalettes(void*, void*);
void UniformRow_ClearPalette(void*);
void Math_CopyPoint(f32 *__restrict, f32 *__restrict);
void NumberText_SetValue(void *, s32, s32, s32);
void *UniformEditor_Create(void *);
void Task_Start(void *, void *, s32);
typedef struct Tbl3740 { u32 v[12]; } Tbl3740;
s32 UniformEditor_GetRow(void*);
void UniformEditor_SetTurnTarget(int*, int);
void Vec_Subtract(f32*, void*, void*);
f32 Vec_GetLength(f32*);
void UniformRow_SetNone(void*);
void MenuScreen_Init(void *);
void fn_1_16070(void *, s32);
extern void* lbl_1_data_5060[30];
extern void* lbl_1_data_5140[8];
void* ColorWindow_Create(void*);
s32 ListCursor_GetIndex(void*);
s32 fn_1_26080(s32);
s32 fn_1_26044(s32);
void Picture_SetAutoPos(void*, s32);
void Picture_Load(void*, s32, s32);
void Pane_GetWorldPos(void*, void*);
void Pane_SetPosXY(void*, f32, f32);
void* Memory_NewInHeap(s32, s32);
void* TeamFlag_Create(void*, s32);
void UniformEditor_DressFigures(void *, int);
void TeamInitial_SetLetter(void*);
void TeamInitial_SetColor(void*, u32);
typedef struct Ids513BC { s32 v[32]; } Ids513BC;
extern const Ids513BC lbl_1_rodata_3518;
typedef struct Ids542A4 { s32 v[9]; } Ids542A4;
void TeamFlag_SetCapColor(void *arg0, u32 arg1);
void TeamFlag_SetMode(void *, s32);
void TeamFlag_SetLetter(void *arg0, s32 arg1, u32 arg2);
extern void* lbl_1_data_4FE8[30];
/* files loaded for this screen, zero at the end */
static const s32 s_fileIds[4] = { 0x1F, 0x93B, 0x94C, 0 };
/* text of the question asked before leaving, 0xFFFF at the end */
static const u16 s_confirmText[16] = { 0xDE, 0xFC, 0x109, 0xFE, 0x100, 0x107, 0, 0xFE, 0x103, 0xFC, 0x109, 0x102, 0x100, 0x10E, 8, 0xFFFF };
void Math_ClearVec4(void *);
void *ColorCell_Create(void *);
void UniformPainter_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void ListCursor_Destroy(void *, s32);
void MenuScreen_Destroy(void *, s32);
void Model_LoadFiles(void *, s32);
void *ModelFiles_Get(void);

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void *TeamInitial_CreateIn(void *, s32);
extern "C" void *TeamLogo_CreateOtherIn(void *);
extern "C" void *TeamLogo_CreateIn(void *);
extern "C" void TeamLogo_SetKind(void *, s32);
extern "C" void Pane_SetPos(void *, f32 *);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

s32 Team_IsMlb(s32);
void TeamLogo_SetTeam(void *, s32);
void TeamFlag_SetMode(void *, s32);

s32 Arrange_IsTeamUnedited(u8 *);
void TeamFlag_ShowRecord(void *arg0, u8 *arg1);
#pragma dont_inline on

void TeamFlag_SetCapFromUniform(void *, u8 *);

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 TeamFlag_GetMode(void *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

struct HomeStadiumScene *HomeStadiumMenu_Create(struct HomeStadiumScene *);
void Task_Start(void*, void*, s32);

#pragma cplusplus on
struct HsObj { virtual ~HsObj(); };
#pragma cplusplus reset
/* Arrange > Original Team > HOME STADIUM (scene 0x5C; MLB Life Expansion Team too), 0x55B0 bytes */
typedef struct HomeStadiumScene {
    u8 base[0x2938];          /* 0x0000 scene base (MenuScreen_Create), vtable lbl_1_data_4DD8 */
    void *bg;                 /* 0x2938 background object */
    u8 pad293C[4];            /* 0x293C */
    u8 rootNode[0xE0];        /* 0x2940 node */
    u8 listNode[0xE0];        /* 0x2A20 node holding the rows */
    void *scrollBar;          /* 0x2B00 */
    u8 pad2B04[0xC];          /* 0x2B04 */
    u8 scroller[0x80];        /* 0x2B10 scroll animator (Slide_Create) */
    u8 scrolling;             /* 0x2B90 */
    u8 pad2B91[3];            /* 0x2B91 */
    s32 preload;              /* 0x2B94 next menu pack to preload */
    s16 rowX;                 /* 0x2B98 */
    s16 rowY;                 /* 0x2B9A */
    s16 rowDX;                /* 0x2B9C column step */
    s16 rowDY;                /* 0x2B9E row step */
    s16 cursorX;              /* 0x2BA0 */
    s16 cursorY;              /* 0x2BA2 */
    s16 cursorDX;             /* 0x2BA4 */
    s16 cursorDY;             /* 0x2BA6 */
    s16 count;                /* 0x2BA8 entries in list */
    u8 pad2BAA[2];            /* 0x2BAA */
    void *view;               /* 0x2BAC stadium picture (StadiumPicture_New) */
    struct HsObj *rows[38];           /* 0x2BB0 row buttons */
    u8 pad2C48[8];            /* 0x2C48 */
    u8 names[38][0x100];      /* 0x2C50 name nodes */
    s32 list[38];             /* 0x5250 stadium numbers */
    u8 loaded[38];            /* 0x52E8 menu pack requested, by stadium */
    u8 active;                /* 0x530E */
    u8 pad530F;               /* 0x530F */
    s32 shown;                /* 0x5310 stadium drawn in the view */
    void *labels;             /* 0x5314 */
    u8 pad5318[8];            /* 0x5318 */
    u8 labelNode[0x100];      /* 0x5320 */
    u8 roofNode[0x100];       /* 0x5420 */
    struct HsObj *nums[5];            /* 0x5520 number widgets (fences) */
    u8 flag5534;              /* 0x5534 */
    u8 pad5535[3];            /* 0x5535 */
    u8 cursor[0x6C];          /* 0x5538 list widget */
    void *arrow;              /* 0x55A4 */
    s32 state;                /* 0x55A8 */
    u8 pad55AC[4];            /* 0x55AC */
} HomeStadiumScene;

void MenuScreen_Create(void *);
void Slide_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
s32 Match_GetGameMode(void);
u8 *Arrange_GetEditedSlot(void);
u8 *HomeRunMode_GetSettings(void);
s32 HomeStadiumMenu_GetClub(void *, s32);
s32 Save_IsUnlocked(s32);
s32 Team_GetHomeStadium(s32);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetVerticalMode(void *, s32);
void ListCursor_SetHorizontalMode(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetScrollByLine(void *, s32);
void ListCursor_SetIndex(void *, s32);
extern void *lbl_1_data_4DD8[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void Slide_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
/* hypothesis: the target loops keep an offset IV and re-add the base (99.0% with these two
   pragmas, 92.3% without); left: register choice of the loop offset vs the zero constant */
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

void fn_1_E4D1C(void);
void* Scene_GetManager(void);
void Scene_SetFiles(void*, const void*, s32);
void Scene_AddFile(void*, s32);
s32 Scene_AreFilesLoaded(void*);
s32 Scene_IsFileLoaded(void*, s32);
void StadiumPicture_Show(void*, s32, s32);
extern s32 lbl_1_data_4D10[38];
void Screen_WaitFiles(void*);
void HomeStadiumMenu_DrawPhoto(void*, s32, s32);
void Screen_SetState(void*, s32);

void MenuScreen_Build(void *);
void Screen_AddHelpItem(void *, s32);
s32 Scene_GetPrevious(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveRight(void *);
void HomeStadiumMenu_PlaceList(s32);
s32 ListCursor_GetVisibleRow(void *);
s32 ListCursor_GetVisibleColumn(void *);
s32 ListCursor_GetVisibleRows(void *);
void ScrollBar_SetPosition(void *, s32, s32);
void HomeStadiumMenu_DrawDimensions(HomeStadiumScene *);
#pragma cplusplus on
struct VObjHsScene {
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
    virtual void vfD8(); virtual void vfDC();
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void Screen_UpdateLeave(void *);

void Screen_Update(void *);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_DidWrap(u8 *);
s32 Match_IsArrangeMode(void);
s32 Match_IsSeasonMode(void);
void Match_SetStadium(s32);
u8 *HomeRunMode_GetCurrentResult(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void HomeStadiumMenu_ScrollList(u8 *);
#pragma cplusplus on
#pragma dont_inline on
struct VObjHsInput {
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
    virtual s32 vfB8(s32); virtual s32 vfBC();
};

#pragma dont_inline reset
#pragma cplusplus reset

extern void MenuScreen_Refresh(void);
extern void fn_1_14344(void);

#pragma cplusplus on

#pragma cplusplus reset

s32 Screen_GetLayer(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
f32 *Math_SetRect(f32 *, f32, f32, f32, f32);
void Pane_SetTreeRect(void *, f32 *);
void *Button_Create(void *, void *);
void Button_SetPicture(void *, s32, s32);
s32 TeamPanel_GetStadiumPicture(s32);
s32 ListCursor_CountRows(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPosX(void *, f32);
void ScrollBar_SetPosY(void *, f32);
void ScrollBar_Show(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void *StadiumPicture_New(void *);
void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetAlign(void *, s32);
extern s32 lbl_1_data_4DBC[5];
extern s32 lbl_1_data_4DA8[5];
#pragma cplusplus on

#pragma cplusplus reset

/* stadium info table lbl_1_data_60AB0 (16 bytes per stadium) */
s32 Stadium_GetDimensionKind(s32);
u16 Stadium_GetLeftFieldDistance(s32, s32);
u16 Stadium_GetLeftCenterDistance(s32, s32);
u16 Stadium_GetCenterFieldDistance(s32, s32);
u16 Stadium_GetRightCenterDistance(s32, s32);
u16 Stadium_GetRightFieldDistance(s32, s32);
extern s32 lbl_1_data_4DD0[2];
#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

/* Gives the colour entry of one of the 32 colours of the uniforms. */
void *ColorWindow_GetColorItem(s32 arg0) {
    return (void *)s_positionText[arg0];
}
#pragma dont_inline reset

/* Starts the base of the small windows of the uniform editor: line type and colour. */
s32 UniformWindow_Create(s32 arg0) {
    Pane_Create((void*)arg0);
    WindowHandler_Create((void*)(arg0 + 0xDC));
    *(void***)arg0 = lbl_1_data_50D8;
    *(void***)(arg0 + 0xDC) = &lbl_1_data_50D8[15];
    Picture_Create((void*)(arg0 + 0xF0));
    ListCursor_Create((void*)(arg0 + 0x1F0));
    *(s32*)(arg0 + 0xE4) = 0;
    *(s32*)(arg0 + 0xE0) = 0;
    return arg0;
}

/* Prepares the part through which the uniform editor talks to its small windows. */
void* WindowHandler_Create(void* arg0) {
    *(void***)arg0 = lbl_1_data_5140;
    return arg0;
}

#pragma cplusplus on
/* Frees the base of the small windows of the uniform editor. */
extern "C" void *UniformWindow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj532A4 *p = *(VObj532A4 **)(arg0 + 0xE4);
        *(void ***)arg0 = lbl_1_data_50D8;
        *(void ***)(arg0 + 0xDC) = &lbl_1_data_50D8[15];

        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)(arg0 + 0xE4) = 0;
        }
        p = *(VObj532A4 **)(arg0 + 0xE0);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)(arg0 + 0xE0) = 0;
        }
        ListCursor_Destroy(arg0 + 0x1F0, -1);
        Picture_Destroy(arg0 + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Creates the panel and the title of a small window of the uniform editor. */
extern "C" void UniformWindow_Build(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0x94C, 0x40000148);
    *(void **)(arg0 + 0xE0) = Screen_CreatePanel(arg0, 0);
    Pane_SetRoot(*(void **)(arg0 + 0xE0), 0);
    Panel_SetPalette(*(void **)(arg0 + 0xE0), 3);
    ((VObj53388 *)*(void **)(arg0 + 0xE0))->vf3C(314.0f, 151.0f);
    Pane_SetPosXY(*(void **)(arg0 + 0xE0), v[0], v[1]);
    *(void **)(arg0 + 0xE4) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0xE4), 0x94C, 0x400028E4);
    Screen_AttachNode(arg0 + 0xF0, arg0);
    Pane_SetRoot(arg0 + 0xF0, 0);
    Picture_SetData(arg0 + 0xF0, SurfBuilder_Build(*(void **)(arg0 + 0xE4), 1));
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Opens the window that chooses the type of line on the uniform. */
extern "C" void* LineTypeWindow_Create(void* arg0) {
    void* p = Memory_New(0x480);
    if (p != 0) {
        p = LineTypeWindow_Init(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj53484 *)p)->vf60();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
/* Prepares the empty window of the line type. */
void* LineTypeWindow_Init(void* arg0) {
    UniformWindow_Create((s32)arg0);
    *(void***)arg0 = lbl_1_data_5060;
    *(void***)((u8*)arg0 + 0xDC) = &lbl_1_data_5060[15];
    *(s32*)((u8*)arg0 + 0x25C) = 0;
    *(s32*)((u8*)arg0 + 0x260) = 0;
    Picture_Create((u8*)arg0 + 0x270);
    Picture_Create((u8*)arg0 + 0x370);
    *(s32*)((u8*)arg0 + 0x470) = 0;
    *(s32*)((u8*)arg0 + 0x474) = 0;
    *(s32*)((u8*)arg0 + 0x478) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Frees the window of the line type. */
extern "C" void *LineTypeWindow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj532A4 *p;
        s32 off;
        s32 i;
        *(void ***)arg0 = lbl_1_data_5060;
        *(void ***)(arg0 + 0xDC) = &lbl_1_data_5060[15];
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            p = *(VObj532A4 **)(arg0 + off + 0x470);
            if (p != 0) {
                if (p != 0) {
                    p->vf08(1);
                }
                *(VObj532A4 **)(arg0 + off + 0x470) = 0;
            }
        }
        p = *(VObj532A4 **)(arg0 + 0x25C);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)(arg0 + 0x25C) = 0;
        }
        p = *(VObj532A4 **)(arg0 + 0x260);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)(arg0 + 0x260) = 0;
        }
        Picture_Destroy(arg0 + 0x370, -1);
        Picture_Destroy(arg0 + 0x270, -1);
        UniformWindow_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
/* GUESS: never called, only its two constants are left in the file */
static f32 clampUnit(f32 v) {
    if (v < 0.0f) return 0.0f;
    if (v > 1.0f) return 1.0f;
    return v;
}
/* Builds the window with the three types of line of a uniform. */
extern "C" void LineTypeWindow_Build(u8 *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;

    UniformWindow_Build(arg0);
    Math_ClearVec4(pos);
    s32 ids[3] = { 0x40000154, 0x40000158, 0x4000015C };
    for (i = 0; i < 3; i++) {
        Layout_LoadPoint(pos, 0x94C, ids[i]);
        *(void **)(arg0 + i * 4 + 0x470) = Screen_CreatePanel(arg0, 1);
        Pane_SetRoot(*(void **)(arg0 + i * 4 + 0x470), 0);
        ((VObj53388 *)*(void **)(arg0 + i * 4 + 0x470))->vf3C(91.0f, 90.0f);
        Pane_SetPosXY(*(void **)(arg0 + i * 4 + 0x470), pos[0], pos[1]);
    }
    *(void **)(arg0 + 0x25C) = SurfBuilder_Create(0x40);
    f32 textPos[4] __attribute__((aligned(16)));
    Math_ClearVec4(textPos);
    Layout_LoadPoint(textPos, 0x94C, 0x400001CC);
    SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0x25C), 0x93B, fn_1_26080(1), (s16)textPos[0], (s16)textPos[1]);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x25C), 0x94C, 0x40001D34);
    Screen_AttachNode(arg0 + 0x270, arg0);
    Pane_SetRoot(arg0 + 0x270, 0);
    Picture_SetData(arg0 + 0x270, SurfBuilder_Build(*(void **)(arg0 + 0x25C), 1));
    f32 unused[4] __attribute__((aligned(16)));
    Math_ClearVec4(unused);
    Layout_LoadPoint(textPos, 0x94C, 0x400001D4);
    Screen_AttachNode(arg0 + 0x370, arg0);
    Pane_SetRoot(arg0 + 0x370, 0);
    Picture_Load(arg0 + 0x370, 0x93B, fn_1_26044(0));
    Pane_SetPosXY(arg0 + 0x370, textPos[0], textPos[1]);
    *(void **)(arg0 + 0x260) = CursorFrame_New(arg0, 6);
    Pane_SetRoot(*(void **)(arg0 + 0x260), 0);
    ((VObj52164 *)*(void **)(arg0 + 0x260))->vf10(0);
    CursorFrame_SetSize(*(void **)(arg0 + 0x260), 91.0f, 90.0f);
    ListCursor_InitLine(arg0 + 0x1F0, 3, 1, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Shows the name of the chosen line type and moves the cursor to it. */
void LineTypeWindow_Refresh(u8* arg0) {
    f32 buf[2] __attribute__((aligned(16)));
    s32 tbl[3];
    u8 idx = ListCursor_GetIndex(arg0 + 0x1F0);
    tbl[0] = fn_1_26080(2);
    tbl[1] = fn_1_26044(0);
    tbl[2] = fn_1_26044(1);
    Picture_SetAutoPos(arg0 + 0x370, 0);
    Picture_Load(arg0 + 0x370, 0x93B, tbl[idx]);
    Pane_GetWorldPos(buf, *(void**)(arg0 + 0x470 + idx * 4));
    Pane_SetPosXY(*(void**)(arg0 + 0x260), buf[0], buf[1]);
}

#pragma cplusplus on
#pragma dont_inline on
/* Creates the window that chooses a colour of the uniform and hangs it from the screen. */
extern "C" void* ColorWindow_CreateIn(void* arg0) {
    void* p = Memory_New(0xD80);
    if (p != 0) {
        p = ColorWindow_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj5398C*)p)->vf60();
    }
    return p;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Prepares the empty colour window, with 32 places. */
void *ColorWindow_Create(void *arg0) {
    u8 *end;
    u8 *p;
    UniformWindow_Create((s32)arg0);
    *(void ***)arg0 = lbl_1_data_4FE8;
    *(void ***)((u8 *)arg0 + 0xDC) = &lbl_1_data_4FE8[15];
    *(s32 *)((u8 *)arg0 + 0x25C) = 0;
    *(s32 *)((u8 *)arg0 + 0x260) = 0;
    Picture_Create((u8 *)arg0 + 0x270);
    *(s32 *)((u8 *)arg0 + 0x370) = 0;
    p = (u8 *)arg0 + 0x380;
    end = (u8 *)arg0 + 0xD80;
    do {
        ColorCell_Create(p);
        p += 0x50;
    } while (p < end);
    return arg0;
}
#pragma dont_inline reset
/* Prepares an empty place of the colour window. */
void *ColorCell_Create(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x34) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x40);
    return arg0;
}

#pragma cplusplus on
/* Frees the colour window. */
extern "C" void *ColorWindow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj532A4 *p = *(VObj532A4 **)(arg0 + 0x25C);
        *(void ***)arg0 = lbl_1_data_4FE8;
        *(void ***)(arg0 + 0xDC) = &lbl_1_data_4FE8[15];

        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)(arg0 + 0x25C) = 0;
        }
        p = *(VObj532A4 **)(arg0 + 0x260);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)(arg0 + 0x260) = 0;
        }
        p = *(VObj532A4 **)(arg0 + 0x370);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)(arg0 + 0x370) = 0;
        }
        Picture_Destroy(arg0 + 0x270, -1);
        UniformWindow_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off
typedef struct Mark53BCC {
    u8 sprite[0x20];
    void *text;     /* 0x20 */
    u8 pad24[8];
    s32 count;      /* 0x2C */
    s32 *ids;       /* 0x30 */
    s32 id;         /* 0x34 */
    u8 pad38[8];
    f32 pos[4];     /* 0x40 */
} Mark53BCC;
extern "C" void *ColorNumberLabel_Create(void *);
extern "C" void SurfBuilder_AddSurfAt(void *, void *, s16, s16);
extern "C" void *Picture_ResolveData(s32, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void Picture_CopyDrawInfo(Fn53FC0Struct *, Fn53FC0Struct *__restrict);
extern "C" void ColorNumberLabel_SetNumber(void *, s32);
/* Builds the colour window: 32 colours, the number and the cursor. */
extern "C" void ColorWindow_Build(u8 *arg0) {
    f32 first[4] __attribute__((aligned(16)));
    f32 nextColumn[4] __attribute__((aligned(16)));
    f32 nextRow[4] __attribute__((aligned(16)));
    f32 textOffset[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 cursor[4] __attribute__((aligned(16)));
    s32 i;

    UniformWindow_Build(arg0);
    *(void **)(arg0 + 0x260) = SurfBuilder_Create(0x40);
    Math_ClearVec4(first);
    Math_ClearVec4(nextColumn);
    Math_ClearVec4(nextRow);
    Math_ClearVec4(textOffset);
    Layout_LoadPoint(first, 0x94C, 0x40000190);
    Layout_LoadPoint(nextColumn, 0x94C, 0x40000194);
    Layout_LoadPoint(nextRow, 0x94C, 0x40000198);
    Layout_LoadPoint(textOffset, 0x94C, 0x400001A0);
    f32 stepX = nextColumn[0] - first[0];
    f32 stepY = nextRow[1] - first[1];
    for (i = 0; i < 32; i++) {
        f32 x = first[0] + (f32)(i / 4) * stepX;
        f32 y = first[1] + (f32)(i % 4) * stepY;
        Mark53BCC *mark = (Mark53BCC *)(arg0 + 0x380 + i * 0x50);
        SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0x260), 0x94C, 0x40001C00, (s16)x, (s16)y);
        mark->pos[0] = 3.0f + x;
        mark->pos[1] = 2.0f + y;
        mark->id = FileData_LoadPalette(0x94C, (s32)ColorWindow_GetColorItem(i));
        mark->count = 1;
        mark->ids = &mark->id;
        Picture_CopyDrawInfo((Fn53FC0Struct *)mark, (Fn53FC0Struct *)Picture_ResolveData(0x94C, 0x40001B94));
        mark->text = &mark->count;
        SurfBuilder_AddSurfAt(*(void **)(arg0 + 0x260), mark, (s16)(x + textOffset[0]), (s16)(y + textOffset[1]));
    }
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x94C, 0x400001C8);
    SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0x260), 0x93B, fn_1_26080(0), (s16)pos[0], (s16)pos[1]);
    Screen_AttachNode(arg0 + 0x270, arg0);
    Pane_SetRoot(arg0 + 0x270, 0);
    Picture_SetData(arg0 + 0x270, SurfBuilder_Build(*(void **)(arg0 + 0x260), 1));
    Math_ClearVec4(cursor);
    Layout_LoadPoint(cursor, 0x94C, 0x400001D0);
    *(void **)(arg0 + 0x370) = ColorNumberLabel_Create(arg0);
    Pane_SetRoot(*(void **)(arg0 + 0x370), 0);
    Pane_SetPosXY(*(void **)(arg0 + 0x370), cursor[0], cursor[1]);
    ColorNumberLabel_SetNumber(*(void **)(arg0 + 0x370), 1);
    *(void **)(arg0 + 0x25C) = CursorFrame_New(arg0, 6);
    CursorFrame_SetKind(*(void **)(arg0 + 0x25C), 2);
    Pane_SetRoot(*(void **)(arg0 + 0x25C), 0);
    CursorFrame_SetSize(*(void **)(arg0 + 0x25C), 28.0f, 22.0f);
    ((VObj52164 *)*(void **)(arg0 + 0x25C))->vf10(0);
    ListCursor_SetOrientation(arg0 + 0x1F0, 0);
    ListCursor_SetCount(arg0 + 0x1F0, 0x20);
    ListCursor_SetColumns(arg0 + 0x1F0, 4);
}
#pragma fp_contract on
#pragma dont_inline reset
#pragma cplusplus reset

/* Copies the data with which a small picture is drawn. */
void Picture_CopyDrawInfo(Fn53FC0Struct* arg0, Fn53FC0Struct* __restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
    arg0->f = arg1->f;
    arg0->g = arg1->g;
    arg0->h = arg1->h;
    arg0->i = arg1->i;
    arg0->j = arg1->j;
    arg0->k = arg1->k;
    arg0->l = arg1->l;
    arg0->m = arg1->m;
    arg0->n = arg1->n;
}

/* Shows the number of the colour under the cursor and moves the cursor to it. */
void ColorWindow_Refresh(u8* arg0) {
    f32 buf[2] __attribute__((aligned(16)));
    u8 idx = ListCursor_GetIndex(arg0 + 0x1f0);
    ColorNumberLabel_SetNumber(*(void**)(arg0 + 0x370), idx + 1);
    Math_CopyPoint(buf, (f32*)(arg0 + 0x3c0 + idx * 0x50));
    Pane_SetPosXY(*(void**)(arg0 + 0x25c), buf[0], buf[1]);
}

/* Copies a point. */
void Math_CopyPoint(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
}

#pragma cplusplus on
/* Creates one of the nine colour lines of the HOME or ROAD panel. */
extern "C" void* UniformRow_CreateIn(void* arg0, s32 arg1) {
    void* p = Memory_New(0x310);
    if (p != 0) {
        p = UniformRow_Create(p, arg1);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj55498 *)p)->vf3C();
        UniformRow_SetNone(p);
    }
    return p;
}
#pragma cplusplus reset
/* Prepares an empty colour line of the panel. */
void* UniformRow_Create(void* arg0, s32 arg1) {
    Pane_Create(arg0);
    *(void***)arg0 = lbl_1_data_4FA8;
    *(s32*)((u8*)arg0 + 0xE0) = 0;
    Picture_Create((u8*)arg0 + 0xF0);
    Picture_Create((u8*)arg0 + 0x1F0);
    UniformRow_ClearPalette((u8*)arg0 + 0x2F0);
    UniformRow_ClearPalette((u8*)arg0 + 0x2FC);
    *(s32*)((u8*)arg0 + 0xDC) = arg1;
    return arg0;
}

/* Empties the place of a palette of a colour line. */
void UniformRow_ClearPalette(void* arg0) {
    *(s32*)((u8*)arg0 + 8) = 0;
}

#pragma cplusplus on
/* Frees a colour line of the panel. */
extern "C" void* UniformRow_Destroy(void* arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj541F4 *obj = *(VObj541F4 **)((u8*)arg0 + 0xE0);
        *(void***)arg0 = lbl_1_data_4FA8;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void**)((u8*)arg0 + 0xE0) = 0;
        }
        Picture_Destroy((u8*)arg0 + 0x1F0, -1);
        Picture_Destroy((u8*)arg0 + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Creates the name of the piece, the sample of its colour and its number. */
extern "C" void UniformRow_Build(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    Ids542A4 ids = { { 0x40043C58, 0x40043CA0, 0x40043CE8, 0x40043D30, 0x40043D78, 0x40043DC0, 0x40043E08, 0x40043E50, 0x40043E98 } };
    Screen_AttachNode(arg0 + 0xF0, arg0);
    Pane_SetRoot(arg0 + 0xF0, 0);
    Picture_Load(arg0 + 0xF0, 0x94C, ids.v[*(s32 *)(arg0 + 0xDC)]);
    *(s32 *)(arg0 + 0x2F8) = FileData_LoadPalette(0x94C, 0x40032DA0);
    *(s32 *)(arg0 + 0x2F0) = 1;
    *(void **)(arg0 + 0x2F4) = arg0 + 0x2F8;
    Picture_SetPalettes(arg0 + 0xF0, arg0 + 0x2F0);
    Layout_LoadPoint(v, 0x94C, 0x4000018C);
    Screen_AttachNode(arg0 + 0x1F0, arg0);
    Pane_SetRoot(arg0 + 0x1F0, 0);
    Picture_Load(arg0 + 0x1F0, 0x94C, 0x40001B28);
    Pane_SetPosXY(arg0 + 0x1F0, v[0], v[1]);
    *(s32 *)(arg0 + 0x304) = FileData_LoadPalette(0x94C, (s32)ColorWindow_GetColorItem(0));
    *(s32 *)(arg0 + 0x2FC) = 1;
    *(void **)(arg0 + 0x300) = arg0 + 0x304;
    Picture_SetPalettes(arg0 + 0x1F0, arg0 + 0x2FC);
    Layout_LoadPoint(v, 0x94C, 0x40000184);
    *(void **)(arg0 + 0xE0) = NumberText_Create(arg0, 1, 0x10);
    Pane_SetRoot(*(void **)(arg0 + 0xE0), 0);
    NumberText_SetAlign(*(void **)(arg0 + 0xE0), 1);
    Pane_SetPosXY(*(void **)(arg0 + 0xE0), v[0], v[1]);
    NumberText_SetValue(*(void **)(arg0 + 0xE0), 0, 1, 0);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Lights up the line of the piece the cursor is on. */
void UniformRow_SetHighlighted(u8* arg0, s32 arg1) {
    *(s32*)(arg0 + 0x2f8) = FileData_LoadPalette(0x94c, arg1 != 0 ? 0x400745c0 : 0x40032da0);
    Picture_SetPalettes(arg0 + 0xf0, arg0 + 0x2f0);
}

#pragma dont_inline on
#pragma cplusplus on
/* Shows the colour of a piece and its number, from 1. */
extern "C" void UniformRow_SetColor(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    *(s32 *)(p + 0x304) = FileData_LoadPalette(0x94C, (s32)ColorWindow_GetColorItem(arg1));
    Picture_SetPalettes(p + 0x1F0, p + 0x2FC);
    (*(VObj52164 **)(p + 0xE0))->vf10(1);
    NumberText_SetValue(*(void **)(p + 0xE0), (u8)arg1 + 1, 1, 0);
}

/* Leaves a line without number, for a team that still wears its club's uniform. */
extern "C" void UniformRow_SetNone(void *arg0) {
    u8 *p = (u8 *)arg0;
    UniformRow_SetColor(p, 0);
    (*(VObj52164 **)(p + 0xE0))->vf10(0);
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Creates the Uniform screen for the scene manager. */
void *UniformEditor_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x7CF0);
    if (p != 0) {
        p = UniformEditor_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern s32 UniformEditor_CreateTrial(s32);
extern void UniformSidePanel_Create(void *);
extern void UniformEditor_ClearCameraTarget(s32 *);
extern void *UniformBackground_Create(void *);
extern void UniformEditor_LoadTeam(void *);
extern void UniformPainter_Create(void *);
extern void ModelFiles_CreateMemory(void *, s32, s32);
extern void *lbl_1_data_5160[];
/* Prepares the Uniform screen with a trial copy of the team's uniforms. */
void *UniformEditor_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *it;
    u8 *end1;
    MenuScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_5160);
    ListCursor_Create(p + 0x2940);
    __construct_array(p + 0x29C0, Picture_Create, Picture_Destroy, 0x100, 0xC);
    __construct_array(p + 0x35C0, Picture_Create, Picture_Destroy, 0x100, 0xC);
    UniformBackground_Create(p + 0x41D0);
    Pane_Create(p + 0x4780);
    UniformEditor_CreateTrial((s32)(p + 0x486C));
    it = p + 0x4898;
    end1 = p + 0x48F8;
    do {
        UniformSidePanel_Create(it);
        it += 0x30;
    } while (it < end1);
    do {
        UniformEditor_ClearCameraTarget((s32 *)end1);
        end1 += 4;
    } while (end1 < p + 0x4900);
    UniformPainter_Create(p + 0x4908);
    *(s32 *)(p + 0x41C0) = 0;
    *(s32 *)(p + 0x29B4) = 0;
    *(s32 *)(p + 0x29AC) = 0;
    *(s32 *)(p + 0x29B0) = 0;
    *(s32 *)(p + 0x4860) = 0;
    *(s32 *)(p + 0x4864) = 0;
    *(s32 *)(p + 0x4868) = 0;
    *(s32 *)(p + 0x29B8) = 0;
    *(s32 *)(p + 0x487C) = 0;
    *(u8 *)(p + 0x41C4) = 0;
    *(s32 *)(p + 0x4770) = 0;
    *(s32 *)(p + 0x4878) = 0;
    *(s32 *)(p + 0x2938) = 0;
    *(s32 *)(p + 0x293C) = 0;
    *(s32 *)(p + 0x4900) = 0;
    *(s32 *)(p + 0x4904) = 0;
    UniformEditor_LoadTeam(arg0);
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
    return arg0;
}

extern void *memset(void *, int, unsigned long);

/* Prepares the place that keeps a uniform while a window is open. */
s32 UniformEditor_CreateTrial(s32 arg0) {
    M2C_UNK UniformEditor_ClearTrial();
    UniformEditor_ClearTrial();
    return arg0;
}

/* Forgets the uniform kept while a window is open. */
M2C_UNK UniformEditor_ClearTrial(u8 *arg0) {
    arg0[0] = 0;
    memset(arg0 + 1, 0, 10);
}

extern void *memset(void *, int, unsigned long);
void *Scene_Init(void *);
void *Camera_Create(void *);
void Camera_Destroy(void *, s32);
void Scene_Destroy(void *, s32);
/* Prepares the empty HOME or ROAD panel. */
void UniformSidePanel_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
}

#pragma dont_inline reset

/* Starts a figure without a place to turn to. */
void UniformEditor_ClearCameraTarget(s32 *arg0) {
    *arg0 = 0;
}

/* Prepares the camera and the picture that slides behind the figures. */
void *UniformBackground_Create(void *arg0) {
    Scene_Init(arg0);
    Camera_Create((u8 *)arg0 + 0x100);
    Pane_Create((u8 *)arg0 + 0x3C0);
    Picture_Create((u8 *)arg0 + 0x4A0);
    return arg0;
}

/* Frees the picture that slides behind the figures. */
u8 *UniformBackground_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(arg0 + 0x4A0, -1);
        Pane_Destroy(arg0 + 0x3C0, -1);
        Camera_Destroy(arg0 + 0x100, -1);
        Scene_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Destroys the Uniform screen. */
void *UniformEditor_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        UniformPainter_Destroy((u8 *)arg0 + 0x4908, -1);
        Pane_Destroy((u8 *)arg0 + 0x4780, -1);
        UniformBackground_Destroy((u8 *)arg0 + 0x41D0, -1);
        __destroy_arr((u8 *)arg0 + 0x35C0, Picture_Destroy, 0x100, 0xC);
        __destroy_arr((u8 *)arg0 + 0x29C0, Picture_Destroy, 0x100, 0xC);
        ListCursor_Destroy((u8 *)arg0 + 0x2940, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Gets the Uniform screen ready before its files load. */
extern "C" void UniformEditor_Init(VObjD0_50 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void UniformSidePanel_Release(void *);
static const u8 s_rowEnabled[3][12] = {
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1 },
};
extern "C" void Task_Kill(void *);
extern "C" void ModelFiles_ReleaseList(void *, s32);
extern "C" s32 ModelFiles_HasMemory(void *);
extern "C" void ModelFiles_ReleaseMemory(void *);
struct Obj549A8 { virtual ~Obj549A8(); };
/* Frees the parts and the figures of the Uniform screen when it closes. */
extern "C" void UniformEditor_Release(u8 *arg0) {
    s32 i;
    if (*(Obj549A8 **)(arg0 + 0x29B4) != 0) {
        delete *(Obj549A8 **)(arg0 + 0x29B4);
        *(Obj549A8 **)(arg0 + 0x29B4) = 0;
    }
    if (*(Obj549A8 **)(arg0 + 0x29AC) != 0) {
        delete *(Obj549A8 **)(arg0 + 0x29AC);
        *(Obj549A8 **)(arg0 + 0x29AC) = 0;
    }
    if (*(Obj549A8 **)(arg0 + 0x29B0) != 0) {
        delete *(Obj549A8 **)(arg0 + 0x29B0);
        *(Obj549A8 **)(arg0 + 0x29B0) = 0;
    }
    if (*(Obj549A8 **)(arg0 + 0x4860) != 0) {
        delete *(Obj549A8 **)(arg0 + 0x4860);
        *(Obj549A8 **)(arg0 + 0x4860) = 0;
    }
    if (*(Obj549A8 **)(arg0 + 0x4864) != 0) {
        delete *(Obj549A8 **)(arg0 + 0x4864);
        *(Obj549A8 **)(arg0 + 0x4864) = 0;
    }
    if (*(Obj549A8 **)(arg0 + 0x29B8) != 0) {
        delete *(Obj549A8 **)(arg0 + 0x29B8);
        *(Obj549A8 **)(arg0 + 0x29B8) = 0;
    }
    if (*(Obj549A8 **)(arg0 + 0x4770) != 0) {
        delete *(Obj549A8 **)(arg0 + 0x4770);
        *(Obj549A8 **)(arg0 + 0x4770) = 0;
    }
    if (*(Obj549A8 **)(arg0 + 0x4878) != 0) {
        delete *(Obj549A8 **)(arg0 + 0x4878);
        *(Obj549A8 **)(arg0 + 0x4878) = 0;
    }
    for (i = 0; i < 2; i++) {
        if (*(Obj549A8 **)(arg0 + i * 4 + 0x2938) != 0) {
            delete *(Obj549A8 **)(arg0 + i * 4 + 0x2938);
            *(Obj549A8 **)(arg0 + i * 4 + 0x2938) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        UniformSidePanel_Release(arg0 + 0x4898 + i * 0x30);
    }
    for (i = 0; i < 2; i++) {
        if (*(void **)(arg0 + i * 4 + 0x4900) != 0) {
            Task_Kill(*(void **)(arg0 + i * 4 + 0x4900));
            *(void **)(arg0 + i * 4 + 0x4900) = 0;
        }
    }
    if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseMemory(ModelFiles_Get());
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 7);
    ((void (*)(void *))fn_1_E4D1C)(arg0);
}
#pragma cplusplus reset


/* Asks for the files and the models of the Uniform screen. */
void UniformEditor_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)s_fileIds, 1);
    Model_LoadFiles(ModelFiles_Get(), 7);
    Screen_SetState(arg0, 2);
}

#pragma dont_inline reset
s32 Screen_AreFilesReady(void);
void *ModelFiles_Get(void);
s32 ModelFiles_IsListReady(void *, s32);
/* Tells whether the files and models of the Uniform screen are loaded. */
s32 UniformEditor_AreFilesReady(void) {
    if (Screen_AreFilesReady() != 0 && ModelFiles_IsListReady(ModelFiles_Get(), 7) != 0) {
        return 1;
    }
    return 0;
}

void *UniformView_GetModel(void *);
s32 Model_IsFaceSet(void *);
s32 Model_IsUniformSet(void *);
void Screen_UpdateEnter(void *);
/* Waits until the two figures have face and uniform before the screen comes in. */
void UniformEditor_WaitFigures(void *arg0) {
    if (Model_IsFaceSet(UniformView_GetModel(*(void **)((char *)arg0 + 0x4900))) != 0
        && Model_IsUniformSet(UniformView_GetModel(*(void **)((char *)arg0 + 0x4900))) != 0
        && Model_IsFaceSet(UniformView_GetModel(*(void **)((char *)arg0 + 0x4904))) != 0
        && Model_IsUniformSet(UniformView_GetModel(*(void **)((char *)arg0 + 0x4904))) != 0) {
        Screen_UpdateEnter(arg0);
    }
}

void MenuScreen_Build(void *);
void Screen_AddHelpItem(void *, s32);
typedef struct Panel55C1C {
    u8 pad0[0x2938];
    void *icons[2];
} Panel55C1C;
void UniformEditor_BuildParts(void *);
void UniformEditor_DrawAll(void *);
/* The step in which the Uniform screen is built. */
void UniformEditor_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    UniformEditor_BuildParts(arg0);
    UniformEditor_DrawAll(arg0);
    Screen_SetState(arg0, 5);
}

void UniformEditor_DrawCursors(void *);
void UniformView_Show(void *, s32);
/* Draws the cursors of the Uniform screen again and shows the figures. */
void UniformEditor_Refresh(u8 *arg0) {
    MenuScreen_Refresh();
    UniformEditor_DrawCursors(arg0);
    UniformView_Show(*(void **)(arg0 + 0x4900), 1);
    UniformView_Show(*(void **)(arg0 + 0x4904), 1);
}

void fn_1_17308(void *);
void fn_1_14330(void *);
void fn_1_14340(void *);
void SlideGroup_Add(void *, void *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void Screen_Update(void *);
void UniformEditor_UpdateRows(void *);
void UniformEditor_UpdateWindow(void *);
void UniformEditor_WaitWindowIn(u8 *);
void UniformEditor_WaitWindowOut(u8 *);
void UniformEditor_WaitResetAnswer(u8 *);
void UniformEditor_WaitLeaveAnswer(u8 *);
void UniformEditor_TurnFigures(void *);
void CursorFrame_SetStill(void *, s32);
void *Screen_GetTransitions(void *);
void SlideGroup_Clear(void *);
/* Hides the figures when the Uniform screen starts to leave. */
void UniformEditor_HideFigures(u8 *arg0) {
    fn_1_17308(arg0);
    UniformView_Show(*(void **)(arg0 + 0x4900), 0);
    UniformView_Show(*(void **)(arg0 + 0x4904), 0);
}

#pragma cplusplus on
/* Slides in the picture behind the figures. */
extern "C" void UniformEditor_SlideBackgroundIn(u8 *arg0) {
    fn_1_14340(arg0);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x4590);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x4590, 1, 3, 0, 5);
    ((VObj52164 *)(arg0 + 0x4670))->vf10(1);
}
#pragma cplusplus reset

/* Slides out the picture behind the figures. */
void UniformEditor_SlideBackgroundOut(u8 *arg0) {
    fn_1_14330(arg0);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x4590);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x4590, 2, 3, 0, 5);
}

/* One frame of the Uniform screen, according to what is open: the rows or a window. */
void UniformEditor_Update(u8 *arg0) {
    Screen_Update(arg0);
    switch (*(s32 *)(arg0 + 0x41C0)) {
    case 0:
        UniformEditor_UpdateRows(arg0);
        break;
    case 2:
        UniformEditor_UpdateWindow(arg0);
        break;
    case 1:
        UniformEditor_WaitWindowIn(arg0);
        break;
    case 3:
        UniformEditor_WaitWindowOut(arg0);
        break;
    case 4:
        UniformEditor_WaitResetAnswer(arg0);
        break;
    case 5:
        UniformEditor_WaitLeaveAnswer(arg0);
        break;
    }
    UniformEditor_TurnFigures(arg0);
}
#pragma cplusplus on
struct Screen54FA4 {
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
    virtual s32 vB8(s32); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC();
};
extern "C" void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void UniformEditor_OpenWindow(u8 *);
extern "C" void UniformEditor_OnRowChanged(void *);
extern "C" void UniformEditor_OnSideChanged(void *);
extern "C" s32 UniformEditor_IsRowActive(u8 *, s32);
/* Handles the buttons on the twelve rows: moves, changes between HOME and ROAD, opens a window or resets. */
extern "C" void UniformEditor_UpdateRows(void *self) {
    s32 row = UniformEditor_GetRow(self);
    if (Input_IsAcceptPressed(0) != 0) {
        if (row == 0) {
            if (((Screen54FA4 *)self)->vB8(ListCursor_GetIndex((u8 *)self + 0x2940)) != 0) {
                ((Screen54FA4 *)self)->vDC();
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(self, 7);
            }
        } else if (row == 11) {
            if (((u8 *)self)[0x41C4] != 0) {
                YesNoWindow_SetText(*(void **)((u8 *)self + 0x4878), (void *)s_confirmText, 1, 0, 0x19);
                (*(VObj52164 **)((u8 *)self + 0x4878))->vf10(1);
                YesNoWindow_Open(*(void **)((u8 *)self + 0x4878), 1, 1);
                *(s32 *)((u8 *)self + 0x41C0) = 4;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (UniformEditor_IsRowActive((u8 *)self, row) != 0) {
            UniformEditor_OpenWindow((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        YesNoWindow_SetText(*(void **)((u8 *)self + 0x4878), (void *)s_confirmText, 1, 0, 0x19);
        (*(VObj52164 **)((u8 *)self + 0x4878))->vf10(1);
        YesNoWindow_Open(*(void **)((u8 *)self + 0x4878), 1, 1);
        *(s32 *)((u8 *)self + 0x41C0) = 5;
    } else if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp((u8 *)self + 0x2940);
        UniformEditor_OnRowChanged(self);
        UniformEditor_DrawCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown((u8 *)self + 0x2940);
        UniformEditor_OnRowChanged(self);
        UniformEditor_DrawCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        if (*(s32 *)((u8 *)self + 0x487C) == 1) {
            *(s32 *)((u8 *)self + 0x487C) = 0;
            UniformEditor_OnSideChanged(self);
            UniformEditor_DrawCursors(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    } else if (Input_IsNextTabPressed(0) != 0) {
        if (*(s32 *)((u8 *)self + 0x487C) == 0) {
            *(s32 *)((u8 *)self + 0x487C) = 1;
            UniformEditor_OnSideChanged(self);
            UniformEditor_DrawCursors(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct V55250 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void *v1C(); };
extern "C" void UniformEditor_ConfirmWindow(u8 *);
extern "C" void UniformEditor_CancelWindow(u8 *);
extern "C" void UniformEditor_PreviewChoice(u8 *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#define OBJ55250(s) (*(V55250 **)((s) + 0x4868))
/* Handles the buttons while a window of the uniform editor is open. */
void UniformEditor_UpdateWindow(void * self_) {
    u8 * self = (u8 *)self_;
    if (Input_IsAcceptPressed(0) != 0) {
        UniformEditor_ConfirmWindow(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        UniformEditor_CancelWindow(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(OBJ55250(self)->v1C()) != 0) {
            OBJ55250(self)->v18();
            UniformEditor_PreviewChoice(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(OBJ55250(self)->v1C()) != 0) {
            OBJ55250(self)->v18();
            UniformEditor_PreviewChoice(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(OBJ55250(self)->v1C()) != 0) {
            OBJ55250(self)->v18();
            UniformEditor_PreviewChoice(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(OBJ55250(self)->v1C()) != 0) {
            OBJ55250(self)->v18();
            UniformEditor_PreviewChoice(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}
#undef OBJ55250
#pragma cplusplus reset


s32 YesNoWindow_IsWaiting(void *);
s32 YesNoWindow_ReadAnswer(void *);
void UniformEditor_Undo(void *);
void *Screen_GetTransitions(void *);
void SlideGroup_Update(void *);
s32 SlideGroup_IsOver(void *);
void SlideGroup_Clear(void *);
void UniformEditor_StartWindow(u8 *arg0);

/* Waits for the answer to the question of undoing the uniform, and undoes it if it is yes. */
void UniformEditor_WaitResetAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x4878)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x4878)) != 0) {
            UniformEditor_Undo(arg0);
            *(s32 *)(arg0 + 0x41C0) = 0;
        } else {
            *(s32 *)(arg0 + 0x41C0) = 0;
        }
    }
}

#pragma cplusplus on
/* Waits for the answer to the question of leaving the Uniform screen. */
extern "C" void UniformEditor_WaitLeaveAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x4878)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x4878)) != 0) {
            ((VObj55498 *)arg0)->vfBC();
            Screen_SetState(arg0, 7);
        } else {
            *(s32 *)(arg0 + 0x41C0) = 0;
        }
    }
}
#pragma cplusplus reset

/* Waits until the small window has slid in. */
void UniformEditor_WaitWindowIn(u8 *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        UniformEditor_StartWindow(arg0);
    }
}

void UniformEditor_EndWindow(u8 *arg0);
/* Waits until the small window has slid out. */
void UniformEditor_WaitWindowOut(u8 *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        UniformEditor_EndWindow(arg0);
    }
}

#pragma cplusplus on
/* Gives the control to the small window that has just come in. */
extern "C" void UniformEditor_StartWindow(u8 *arg0) {
    SlideGroup_Clear(Screen_GetTransitions(arg0));
    (*(VObj5398C **)(arg0 + 0x4868))->vf0C();
    (*(VObj5398C **)(arg0 + 0x4868))->vf18();
    *(s32 *)(arg0 + 0x41C0) = 2;
}

#pragma cplusplus on
/* Hides the small window and gives the control back to the rows. */
extern "C" void UniformEditor_EndWindow(u8 *arg0) {
    SlideGroup_Clear(Screen_GetTransitions(arg0));
    (*(VObj5398C **)(arg0 + 0x4868))->vf14();
    *(VObj5398C **)(arg0 + 0x4868) = 0;
    CursorFrame_SetStill(*(void **)(arg0 + 0x2938), 0);
    CursorFrame_SetStill(*(void **)(arg0 + 0x293C), 0);
    *(s32 *)(arg0 + 0x41C0) = 0;
}
#pragma cplusplus on
#pragma dont_inline on
struct Panel55674 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void *vf1C();
};
struct Frame55674 { u8 pad[0xDC]; };
struct Window55674 : Frame55674, Panel55674 {};
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void *Screen_GetTransitions(void *);
extern "C" u32 UniformEditor_GetPieceOfRow(void *, s32);
extern "C" s32 UniformEditor_IsLineTypeRow(void *);
extern "C" void *UniformEditor_GetSideChoices(void *, s32);
extern "C" u8 Uniform_GetPieceColor(void *, u8 *, s32);
extern "C" u8 Uniform_GetLineType(void *, u8 *);
extern "C" void Uniform_CopyChoices(u8 *, u8 *__restrict);
/* Opens the window of the chosen row of the uniform: line type or colour. */
extern "C" void UniformEditor_OpenWindow(u8 *arg0) {
    u8 value;
    CursorFrame_SetStill(*(void **)(arg0 + 0x2938), 1);
    CursorFrame_SetStill(*(void **)(arg0 + 0x293C), 1);
    Pane_SetPosXY(arg0 + 0x4780, 0.0f, 0.0f);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x4780);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x4780, 1, 3, 1, 5);
    value = 0;
    switch (UniformEditor_IsLineTypeRow(arg0)) {
    case 0:
        *(Panel55674 **)(arg0 + 0x4868) = *(Window55674 **)(arg0 + 0x4864);
        value = Uniform_GetPieceColor(arg0, (u8 *)UniformEditor_GetSideChoices(arg0, *(s32 *)(arg0 + 0x487C)), UniformEditor_GetPieceOfRow(arg0, UniformEditor_GetRow(arg0)));
        break;
    case 1:
        *(Panel55674 **)(arg0 + 0x4868) = *(Window55674 **)(arg0 + 0x4860);
        value = Uniform_GetLineType(arg0, (u8 *)UniformEditor_GetSideChoices(arg0, *(s32 *)(arg0 + 0x487C)));
        break;
    }
    ListCursor_SetIndex((*(Panel55674 **)(arg0 + 0x4868))->vf1C(), value);
    (*(Panel55674 **)(arg0 + 0x4868))->vf18();
    (*(Panel55674 **)(arg0 + 0x4868))->vf08();
    UniformEditor_ClearTrial(arg0 + 0x486C);
    Uniform_CopyChoices(arg0 + 0x486D, (u8 *)UniformEditor_GetSideChoices(arg0, *(s32 *)(arg0 + 0x487C)));
    arg0[0x486C] = arg0[0x4880];
    *(s32 *)(arg0 + 0x41C0) = 1;
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on
/* Copies the choices of one uniform. */
extern "C" void Uniform_CopyChoices(u8 *arg0, u8 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
    arg0[7] = arg1[7];
    arg0[8] = arg1[8];
    arg0[9] = arg1[9];
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
/* Starts to slide the small window out and puts the figures in the uniform chosen. */
extern "C" void UniformEditor_CloseWindow(u8 *arg0) {
    UniformEditor_DressFigures(arg0, (arg0[0x4880] >> 2) & 1);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x4780);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x4780, 2, 3, 1, 5);
    *(s32 *)(arg0 + 0x41C0) = 3;
    (*(VObj5398C **)(arg0 + 0x4868))->vf10();
}

#pragma cplusplus on
extern "C" s32 UniformEditor_IsLineTypeRow(void *);
extern "C" u32 UniformEditor_GetPieceOfRow(void *, s32);
extern "C" void *UniformEditor_GetSideChoices(void *, s32);
extern "C" void Uniform_SetLineType(void *, u8 *, u8);
extern "C" void Uniform_SetPieceColor(void *, u8 *, s32, u8);
extern "C" void UniformEditor_DrawColors(void *);
extern "C" void UniformEditor_DrawSideColors(u8 *, s32);
extern "C" void UniformEditor_DrawGreyRows(void *);
/* Accepts the choice of the open window in the uniform editor. */
extern "C" void UniformEditor_ConfirmWindow(u8 *arg0) {
    u8 sel = ListCursor_GetIndex((void *)(s32)(*(VObj52108 **)(arg0 + 0x4868))->vf1C());
    switch (UniformEditor_IsLineTypeRow(arg0)) {
    case 0: {
        s32 idx = UniformEditor_GetPieceOfRow(arg0, UniformEditor_GetRow(arg0));
        if (idx != 0xFF) {
            Uniform_SetPieceColor(arg0, (u8 *)UniformEditor_GetSideChoices(arg0, *(s32 *)(arg0 + 0x487C)), idx, sel);
        }
        break;
    }
    case 1:
        Uniform_SetLineType(arg0, (u8 *)UniformEditor_GetSideChoices(arg0, *(s32 *)(arg0 + 0x487C)), sel);
        break;
    }
    arg0[0x41C4] = 1;
    arg0[0x4880] |= 4;
    if (!(arg0[0x486C] & 4)) {
        UniformEditor_DrawColors(arg0);
    } else {
        UniformEditor_DrawSideColors(arg0, *(s32 *)(arg0 + 0x487C));
    }
    UniformEditor_DrawGreyRows(arg0);
    UniformEditor_CloseWindow(arg0);
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void Uniform_CopyChoices(u8 *, u8 *);
void UniformEditor_CloseWindow(u8 *);
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
u8 *Arrange_GetEditedSlot(void);
s32 Screen_GetLayer(void *, s32);
void *HelpBox_New(s32, s32, s32);
void Pane_SetRoot(void *, s32);
void HelpBox_SetLines(void *, s32);
void HelpBox_SetLineSpacing(void *, s32);
void UniformEditor_DrawGreyRows(void *);
s32 UniformEditor_IsRowActive(u8 *arg0, s32 arg1);
s32 UniformEditor_IsLineTypeRow(void *);
u32 UniformEditor_GetPieceOfRow(void *, s32);
void *UniformEditor_GetSideChoices(void *, s32);
void Uniform_SetLineType(void *, u8 *, u8);
void Uniform_SetPieceColor(void *, u8 *, s32, u8);
/* Leaves the open window and puts the uniform back as it was. */
void UniformEditor_CancelWindow(u8 *arg0) {
    Uniform_CopyChoices(arg0 + *(s32 *)(arg0 + 0x487C) * 10 + 0x4881, arg0 + 0x486D);
    arg0[0x4880] = arg0[0x486C];
    UniformEditor_DrawGreyRows(arg0);
    UniformEditor_CloseWindow(arg0);
}

#pragma cplusplus on
/* Tries on the uniform what the cursor of the window is on. */
extern "C" void UniformEditor_PreviewChoice(u8 *arg0) {
    u8 sel = ListCursor_GetIndex((void *)(s32)(*(VObj52108 **)(arg0 + 0x4868))->vf1C());
    switch (UniformEditor_IsLineTypeRow(arg0)) {
    case 0: {
        s32 idx = UniformEditor_GetPieceOfRow(arg0, UniformEditor_GetRow(arg0));
        if (idx != 0xFF) {
            Uniform_SetPieceColor(arg0, (u8 *)UniformEditor_GetSideChoices(arg0, *(s32 *)(arg0 + 0x487C)), idx, sel);
            arg0[0x4880] |= 4;
        }
        break;
    }
    case 1:
        Uniform_SetLineType(arg0, (u8 *)UniformEditor_GetSideChoices(arg0, *(s32 *)(arg0 + 0x487C)), sel);
        arg0[0x4880] |= 4;
        UniformEditor_DrawGreyRows(arg0);
        break;
    }
    UniformEditor_DressFigures(arg0, (arg0[0x4880] >> 2) & 1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Leaves the Uniform screen. */
extern "C" int UniformEditor_SelectOption(void *arg0) {
    ((VObjC0_50 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

u8 *Arrange_GetEditedRecord(void);
/* Keeps the edited home and road uniforms in the team. */
void UniformEditor_Confirm(u8 *arg0) {
    u8 *src;
    u8 *dst;
    s32 i;
    if (arg0[0x41C4] != 0) {
        u8 *p = Arrange_GetEditedRecord();
        p[0x1B] = arg0[0x4880];
        dst = p + 0x1C;
        src = arg0 + 0x4881;
        for (i = 0; i < 2; i++) {
            Uniform_CopyChoices(dst, src);
            src += 10;
            dst += 10;
        }
    }
}

#pragma cplusplus on
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void UniformEditor_BuildPanels(u8 *);
extern "C" void UniformEditor_BuildWindows(u8 *);
extern "C" void UniformEditor_BuildBackground(u8 *);
extern "C" void UniformEditor_BuildSidePanels(u8 *);
extern "C" void UniformEditor_BuildRows(u8 *);
extern "C" void UniformEditor_BuildHelp(void *);
extern "C" void UniformEditor_BuildFigures(u8 *);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
/* Creates everything seen on the Uniform screen. */
extern "C" void UniformEditor_BuildParts(void *arg0) {
    s32 i;

    UniformEditor_BuildPanels((u8 *)arg0);
    Screen_AddPictureGroup(arg0, 0x94C, 0x40002540, 9);
    Screen_AddPictureGroup(arg0, 0x94C, 0x400025AC, 9);
    Screen_AddPictureGroup(arg0, 0x94C, 0x40001E38, 9);
    Screen_AddPictureGroup(arg0, 0x94C, 0x40002208, 9);
    Screen_AddPicture(arg0, 0x94C, 0x40043B14, 0xA);
    Screen_AddPicture(arg0, 0x94C, 0x40043B80, 9);
    Screen_AddPicture(arg0, 0x94C, 0x40043BEC, 9);
    UniformEditor_BuildSidePanels((u8 *)arg0);
    UniformEditor_BuildRows((u8 *)arg0);
    UniformEditor_BuildHelp(arg0);
    for (i = 0; i < 2; i++) {
        enum Layer { WINDOWS = 9, PANELS = 10 };
        ((Panel55C1C *)arg0)->icons[i] = CursorFrame_New((void *)Screen_GetLayer(arg0, i == 0 ? PANELS : WINDOWS), 6);
        Pane_SetRoot(((Panel55C1C *)arg0)->icons[i], 0);
        ((VObj52164 *)((Panel55C1C *)arg0)->icons[i])->vf10(0);
    }
    CursorFrame_SetSize(((Panel55C1C *)arg0)->icons[0], 136.0f, 24.0f);
    CursorFrame_SetSize(((Panel55C1C *)arg0)->icons[1], 161.0f, 329.0f);
    UniformEditor_BuildWindows((u8 *)arg0);
    UniformEditor_BuildFigures((u8 *)arg0);
    UniformEditor_BuildBackground((u8 *)arg0);
    *(void **)((u8 *)arg0 + 0x4878) = YesNoWindow_Add((u8 *)arg0 + 0x4590, 1, 5, 0, 0);
    YesNoWindow_SetText(*(void **)((u8 *)arg0 + 0x4878), (void *)s_confirmText, 1, 1, 0x19);
    ((VObj52164 *)*(void **)((u8 *)arg0 + 0x4878))->vf10(0);
    fn_1_4C488(*(void **)((u8 *)arg0 + 0x4878), 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *GameRoot_GetScreenLayer(void);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
/* Creates the picture that slides behind the figures. */
extern "C" void UniformEditor_BuildBackground(u8 *arg0) {
    Screen_AttachNode(arg0 + 0x41D0, GameRoot_GetScreenLayer());
    Screen_AttachNode(arg0 + 0x42D0, arg0 + 0x41D0);
    Screen_AttachNode(arg0 + 0x4590, arg0 + 0x41D0);
    *(void **)(arg0 + 0x4770) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x4770), 0x94C, 0x40002104);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x4770), 0x94C, 0x400024D4);
    Screen_AttachNode(arg0 + 0x4670, (void *)Screen_GetLayer(arg0, 9));
    Pane_SetRoot(arg0 + 0x4670, 0);
    ((VObj52164 *)(arg0 + 0x4670))->vf10(0);
    Picture_SetData(arg0 + 0x4670, SurfBuilder_Build(*(void **)(arg0 + 0x4770), 1));
}

#pragma cplusplus on
extern "C" void Math_CopyVec4_F118(void *, f32 *);
/* Puts one cursor on the chosen row and another on HOME or ROAD. */
extern "C" void UniformEditor_DrawCursors(void *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;

    (*(VObj52164 **)(p + 0x2938))->vf10(1);
    (*(VObj52164 **)(p + 0x293C))->vf10(1);
    Math_ClearVec4(pos);
    Pane_GetWorldPos(v1, p + (ListCursor_GetIndex(p + 0x2940) << 8) + 0x29C0);
    Math_CopyVec4_F118(pos, v1);
    Pane_SetPosXY(*(void **)(p + 0x2938), pos[0], pos[1]);
    Pane_GetWorldPos(v2, *(void **)(p + *(s32 *)(p + 0x487C) * 0x30 + 0x4898));
    Math_CopyVec4_F118(pos, v2);
    Pane_SetPosXY(*(void **)(p + 0x293C), pos[0], pos[1]);
}
#pragma cplusplus reset

#pragma cplusplus reset

void UniformEditor_DrawSidePanels(void *);
void UniformEditor_DrawColors(void *);
void UniformEditor_DrawHelp(void *);
void UniformEditor_DressFigures(void *, int);
/* Draws the panels, the rows, the help and the figures of the Uniform screen. */
void UniformEditor_DrawAll(void *arg0) {
    UniformEditor_DrawSidePanels(arg0);
    UniformEditor_DrawColors(arg0);
    UniformEditor_DrawGreyRows(arg0);
    UniformEditor_DrawHelp(arg0);
    UniformEditor_DressFigures(arg0, (((u8 *)arg0)[0x4880] >> 2) & 1);
}

void UniformSidePanel_ClearHighlight(void **);
void UniformRow_SetHighlighted(u8 *, s32);
s32 UniformSidePanel_GetRow(s32 *, s32);
u32 UniformEditor_GetPieceOfRow(void *, s32);
#pragma cplusplus on
#pragma dont_inline on
typedef struct Row56004 {
    VObj52164 *title;
    VObj52164 *mark;
    VObj52164 *icon;
    void *lines[9];
} Row56004;
typedef struct Screen56004 {
    u8 pad0[0x487C];
    s32 side;             /* 0x487C */
    u8 pad4880[0x18];
    Row56004 rows[2];     /* 0x4898 */
} Screen56004;
/* Shows which of the two panels is in use and lights up the line of the chosen piece. */
extern "C" void UniformEditor_DrawSidePanels(void *arg0) {
    Screen56004 *self = (Screen56004 *)arg0;
    s32 i;
    Row56004 *row;
    s32 line;
    for (i = 0; i < 2; i++) {
        self->rows[i].mark->vf10(0);
        self->rows[i].icon->vf10(0);
        UniformSidePanel_ClearHighlight((void **)&self->rows[i]);
    }
    row = &self->rows[self->side];
    row->mark->vf10(1);
    row->icon->vf10(1);
    line = UniformEditor_GetPieceOfRow(arg0, UniformEditor_GetRow(arg0));
    if (line != 0xFF) {
        UniformRow_SetHighlighted((u8 *)UniformSidePanel_GetRow((s32 *)row, line), 1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives one of the nine colour lines of a panel. */
s32 UniformSidePanel_GetRow(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 3];
}

void UniformEditor_StartTurn(void *);
/* Draws again what depends on the row: help, lit line and turn of the figure. */
void UniformEditor_OnRowChanged(void *arg0) {
    UniformEditor_DrawHelp(arg0);
    UniformEditor_DrawSidePanels(arg0);
    UniformEditor_StartTurn(arg0);
}

/* Draws again what depends on HOME or ROAD: panels, grey rows and turn of the figure. */
void UniformEditor_OnSideChanged(void *arg0) {
    UniformEditor_DrawSidePanels(arg0);
    UniformEditor_DrawGreyRows(arg0);
    UniformEditor_StartTurn(arg0);
}

#pragma cplusplus on
/* Creates the panels of the Uniform screen. */
extern "C" void UniformEditor_BuildPanels(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0x94C, 0x40000140);
    *(void **)(arg0 + 0x29AC) = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 3), 0);
    Pane_SetRoot(*(void **)(arg0 + 0x29AC), 0);
    ((VObj53388 *)*(void **)(arg0 + 0x29AC))->vf3C(148.0f, 345.0f);
    Pane_SetPosXY(*(void **)(arg0 + 0x29AC), v[0], v[1]);
    Layout_LoadPoint(v, 0x94C, 0x40000144);
    *(void **)(arg0 + 0x29B0) = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 2), 0);
    Pane_SetRoot(*(void **)(arg0 + 0x29B0), 0);
    ((VObj53388 *)*(void **)(arg0 + 0x29B0))->vf3C(346.0f, 345.0f);
    Pane_SetPosXY(*(void **)(arg0 + 0x29B0), v[0], v[1]);
}
#pragma use_lmw_stmw on
struct O562A8 { u8 x[0x100]; };
struct V562A8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Pane_SetPos(void *, f32 *);
extern "C" s32 Pane_GetPos(void *);
extern "C" void Picture_SetData(void *, void *);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
typedef struct { s32 v[12]; } Table562A8;
__declspec(section ".rodata") static Table562A8 lbl_1_rodata_36A8 = { {0x40043764, 0x400437AC, 0x400437F4, 0x4004383C, 0x40043884, 0x400438CC, 0x40043914, 0x4004395C, 0x400439A4, 0x400439EC, 0x40043A34, 0x40043A7C} };
/* Builds the twelve rows of the Uniform screen. */
extern "C" void UniformEditor_BuildRows(u8 *self) {
    O562A8 *a;
    void *res;
    void *tex;
    s32 i;
    O562A8 *b;
    res = (void *)Screen_GetLayer(self, 0xA);
    Table562A8 ids = lbl_1_rodata_36A8;
    a = (O562A8 *)(self + 0x29C0);
    for (i = 0; i < 12; i++) {
        Screen_AttachNode(&a[i], res);
        Pane_SetRoot(&a[i], 0);
        Picture_Load(&a[i], 0x94C, ids.v[i]);
    }
    *(void **)(self + 0x29B8) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x29B8), 0x94C, 0x40002618);
    tex = SurfBuilder_Build(*(void **)(self + 0x29B8), 1);
    b = (O562A8 *)(self + 0x35C0);
    for (s32 j = 0; j < 12; j++) {
        Screen_AttachNode(&b[j], res);
        Pane_SetRoot(&b[j], 0);
        Picture_SetData(&b[j], tex);
        Pane_SetPos(&b[j], (f32 *)Pane_GetPos(&a[j]));
        ((V562A8 *)&b[j])->v10(0);
    }
    ListCursor_InitLine(self + 0x2940, 0xC, 0, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off
typedef struct Row56438 {
    void *title;      /* 0x00 */
    void *mark;       /* 0x04 */
    void *icon;       /* 0x08 */
    void *lines[9];   /* 0x0C */
} Row56438;
extern "C" s32 Input_IsWiiRemote(s32);
extern "C" void *Screen_CreateButtonIcon(s32, s32);
extern "C" void *ButtonPicture_New(s32);
extern "C" void ButtonPicture_SetButton(void *, s32, s32);
struct Vec56438 { f32 v[4] __attribute__((aligned(16))); Vec56438() {} };
/* Builds the HOME and ROAD panels of the Uniform screen. */
extern "C" void UniformEditor_BuildSidePanels(u8 *arg0) {
    s32 ids[2][7] = {
        { 0x4000014C, 0x40000170, 0x40000178, 0x40000160, 0x40000168, 0x400001B8, 0x400001BC },
        { 0x40000150, 0x40000174, 0x4000017C, 0x40000164, 0x4000016C, 0x400001C0, 0x400001C4 },
    };
    s32 i;

    Input_IsWiiRemote(0);
    for (i = 0; i < 2; i++) {
        Row56438 *row = (Row56438 *)(arg0 + 0x4898 + i * 0x30);
        s32 *id = ids[i];
        f32 titlePos[4] __attribute__((aligned(16)));
        f32 iconPos[4] __attribute__((aligned(16)));
        f32 markPos[4] __attribute__((aligned(16)));
        f32 linePos[4] __attribute__((aligned(16)));
        f32 nextLine[4] __attribute__((aligned(16)));
        s32 icon;

        Math_ClearVec4(titlePos);
        Layout_LoadPoint(titlePos, 0x94C, id[0]);
        row->title = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 2), 1);
        Pane_SetRoot(row->title, 0);
        ((VObj53388 *)row->title)->vf3C(161.0f, 329.0f);
        Pane_SetPosXY(row->title, titlePos[0], titlePos[1]);
        Math_ClearVec4(iconPos);
        Math_ClearVec4(markPos);
        if (Input_IsWiiRemote(0) == 1) {
            Layout_LoadPoint(iconPos, 0x94C, id[2]);
            Layout_LoadPoint(markPos, 0x94C, id[4]);
            if (i == 0) {
                icon = 9;
            } else {
                icon = 8;
            }
        } else {
            Layout_LoadPoint(iconPos, 0x94C, id[1]);
            Layout_LoadPoint(markPos, 0x94C, id[3]);
            if (i == 0) {
                icon = 1;
            } else {
                icon = 0;
            }
        }
        row->icon = Screen_CreateButtonIcon(Screen_GetLayer(arg0, 9), icon);
        Pane_SetRoot(row->icon, 0);
        Pane_SetPosXY(row->icon, iconPos[0], iconPos[1]);
        row->mark = ButtonPicture_New(Screen_GetLayer(arg0, 9));
        Pane_SetRoot(row->mark, 0);
        ButtonPicture_SetButton(row->mark, i == 0 ? 5 : 4, 0);
        Pane_SetPosXY(row->mark, markPos[0], markPos[1]);
        Math_ClearVec4(linePos);
        Math_ClearVec4(nextLine);
        Layout_LoadPoint(linePos, 0x94C, id[5]);
        Layout_LoadPoint(nextLine, 0x94C, id[6]);
        f32 step = nextLine[1] - linePos[1];
        for (s32 j = 0; j < 9; j++) {
            void *line = UniformRow_CreateIn((void *)Screen_GetLayer(arg0, 9), j);
            Pane_SetRoot(line, 0);
            Pane_SetPosXY(line, linePos[0], linePos[1] + (f32)j * step);
            UniformRow_SetHighlighted((u8 *)line, 0);
            row->lines[j] = line;
        }
    }
}
#pragma fp_contract on
#pragma dont_inline reset
#pragma cplusplus reset



#pragma cplusplus on
/* Creates the two small windows of the Uniform screen, hidden: line type and colour. */
extern "C" void UniformEditor_BuildWindows(u8 *arg0) {
    Screen_AttachNode(arg0 + 0x4780, (void *)Screen_GetLayer(arg0, 9));
    Pane_SetRoot(arg0 + 0x4780, 0);
    *(void **)(arg0 + 0x4860) = LineTypeWindow_Create(arg0 + 0x4780);
    Pane_SetRoot(*(void **)(arg0 + 0x4860), 0);
    ((VObj52164 *)*(void **)(arg0 + 0x4860))->vf10(0);
    *(void **)(arg0 + 0x4864) = ColorWindow_CreateIn(arg0 + 0x4780);
    Pane_SetRoot(*(void **)(arg0 + 0x4864), 0);
    ((VObj52164 *)*(void **)(arg0 + 0x4864))->vf10(0);
    SlideGroup_Clear(Screen_GetTransitions(arg0));
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x4780);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x4780, 2, 3, 1, 1);
    SlideGroup_Update(Screen_GetTransitions(arg0));
    SlideGroup_Clear(Screen_GetTransitions(arg0));
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x4780);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Creates the help line of the Uniform screen. */
void UniformEditor_BuildHelp(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x94C, 0x400001B4);
    M2C_FIELD(arg0, void **, 0x29B4) = HelpBox_New(Screen_GetLayer(arg0, 4), 0x100, 0x30);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x29B4), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x29B4), pos[0], pos[1]);
    HelpBox_SetLines(M2C_FIELD(arg0, void **, 0x29B4), 1);
    HelpBox_SetLineSpacing(M2C_FIELD(arg0, void **, 0x29B4), -10);
}
#pragma use_lmw_stmw on
extern s32 UniformEditor_GetRow(void *);
extern s32 UniformEditor_IsLineTypeRow(void *);
extern s32 UniformEditor_IsRowActive(u8 *, s32);
extern s32 Arrange_GetHelpText(s32);
extern void HelpBox_SetTextY(void *, s32);
extern void HelpBox_SetText(void *, s32);
typedef struct Table56920_1 { s32 v[12]; } Table56920_1;
__declspec(section ".rodata") static Table56920_1 lbl_1_rodata_3710 = { {22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33} };
/* Changes the help line for the row or the window that is open. */
void UniformEditor_DrawHelp(void *arg0) {
    u8 *self = arg0;
    Table56920_1 ids = lbl_1_rodata_3710;
    s32 text = 0;
    s32 sel = UniformEditor_GetRow(self);
    switch (*(s32 *)(self + 0x41C0)) {
    case 0:
        if (sel == 0 || sel == 11) {
            text = Arrange_GetHelpText(ids.v[sel]);
        } else {
            if (UniformEditor_IsRowActive(self, sel) != 0) {
                text = Arrange_GetHelpText(ids.v[sel]);
            } else {
                text = Arrange_GetHelpText(34);
            }
            if ((u32)(sel - 6) <= 1) {
                HelpBox_SetTextY(*(void **)(self + 0x29B4), 5);
            } else {
                HelpBox_SetTextY(*(void **)(self + 0x29B4), 15);
            }
        }
        break;
    case 2:
        switch (UniformEditor_IsLineTypeRow(self)) {
        case 0:
            text = Arrange_GetHelpText(35);
            break;
        case 1:
            text = Arrange_GetHelpText(36);
            break;
        }
        break;
    }
    if (text != 0) {
        HelpBox_SetText(*(void **)(self + 0x29B4), text);
    }
}
#pragma use_lmw_stmw reset


/* Reads the uniforms of the edited team into the Uniform screen. */
void UniformEditor_LoadTeam(void *arg0) {
    u8 *self = arg0;
    u8 *src;
    u8 *dst;
    s32 i;
    u8 *p;
    self[0x41C4] = 0;
    p = Arrange_GetEditedSlot();
    self[0x4880] = p[0x5D];
    src = p + 0x5E;
    dst = self + 0x4881;
    for (i = 0; i < 2; i++) {
        Uniform_CopyChoices(dst, src);
        src += 10;
        dst += 10;
    }
}

void UniformEditor_LoadTeam(void *);
#pragma dont_inline on
/* Gives the trial copy the uniforms the team has and draws all again. */
void UniformEditor_Undo(void *arg0) {
    UniformEditor_LoadTeam(arg0);
    UniformEditor_DrawAll(arg0);
}

#pragma cplusplus on
#pragma opt_strength_reduction off
/* Greys the rows that cannot be used with the present line type. */
extern "C" void UniformEditor_DrawGreyRows(void *arg0) {
    s32 off;
    s32 i;
    s32 v;
    Own56B50 *o = (Own56B50 *)arg0;
    for (i = 0; i < 12; i++) {
        if (i == 11) {
            v = ((u8 *)arg0)[0x41C4];
        } else {
            v = UniformEditor_IsRowActive((u8 *)arg0, i);
        }
        o->e[i].vf10(v == 0);
    }
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
u8 *Arrange_GetEditedSlot(void);
s32 Screen_GetLayer(void *, s32);
void *HelpBox_New(s32, s32, s32);
void Pane_SetRoot(void *, s32);
void HelpBox_SetLines(void *, s32);
void HelpBox_SetLineSpacing(void *, s32);
s32 UniformEditor_IsRowActive(u8 *arg0, s32 arg1);
/* Tells whether a row can be used with the line type of the uniform. */
s32 UniformEditor_IsRowActive(u8 *arg0, s32 arg1) {
    return s_rowEnabled[(arg0 + *(s32 *)(arg0 + 0x487C) * 10)[0x4885]][arg1] != 0;
}

/* Tells whether the cursor is on the row of the line type. */
s32 UniformEditor_IsLineTypeRow(void *arg0)
{
    return UniformEditor_GetRow(arg0) == 9;
}

/* Tells which of the twelve rows the cursor is on. */
s32 UniformEditor_GetRow(void *arg0)
{
    return ListCursor_GetIndex((u8 *)arg0 + 0x2940);
}

/* Gives the choices of the home or road uniform being edited. */
void *UniformEditor_GetSideChoices(void *arg0, s32 arg1)
{
    return (u8 *)arg0 + arg1 * 10 + 0x4881;
}

/* Tells which coloured piece of the uniform a row changes; OK, line type and reset have none. */
u32 UniformEditor_GetPieceOfRow(void *arg0, s32 arg1)
{
    Tbl3740 t = { { 0xFF, 0, 1, 2, 3, 4, 5, 6, 7, 0xFF, 8, 0xFF } };
    return t.v[arg1];
}

#pragma dont_inline on
void UniformEditor_DrawSideColors(u8 *arg0, s32 arg1);
/* Writes the colours of both uniforms in their panels. */
void UniformEditor_DrawColors(void *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        UniformEditor_DrawSideColors(arg0, i);
    }
}

void UniformSidePanel_SetColors(void **arg0, u8 *arg1);
/* Writes the nine colours of one uniform in its panel, or none if the team wears its club's. */
void UniformEditor_DrawSideColors(u8 *arg0, s32 arg1) {
    s32 i;
    if (!(arg0[0x4880] & 4)) {
        for (i = 0; i < 9; i++) {
            UniformRow_SetNone((void *)UniformSidePanel_GetRow((s32 *)(arg0 + 0x4898 + arg1 * 0x30), i));
        }
    } else {
        UniformSidePanel_SetColors((void **)(arg0 + 0x4898 + arg1 * 0x30), UniformEditor_GetSideChoices(arg0, arg1));
    }
}

#pragma dont_inline on
/* Sets the type of line of a uniform: none, piping or stripes. */
void Uniform_SetLineType(void *arg0, u8 *arg1, u8 arg2) {
    arg1[4] = arg2;
}

#pragma dont_inline on
/* Tells the type of line of a uniform. */
u8 Uniform_GetLineType(void *arg0, u8 *arg1) {
    return arg1[4];
}
#pragma dont_inline reset

void Vec_ScaleSelf(f32 *, f32);
void Vec_Add(f32 *, void *, f32 *);
void Math_CopyVec4_F118(void *, f32 *);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AttachNodeAt(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern u8 *UniformWindow_GetList(u8 *arg0);
extern void UniformWindow_GetListThunk(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
s32 s_positionText[32] = {
    0x40032ea0, 0x40074600, 0x40074640, 0x40074680, 0x400746c0, 0x40074700, 0x40074740, 0x40074780, 0x400747c0,
    0x40074800, 0x40074840, 0x40074880, 0x400748c0, 0x40074900, 0x40074940, 0x40074980, 0x400749c0, 0x40074a00,
    0x40074a40, 0x40074a80, 0x40074ac0, 0x40074b00, 0x40074b40, 0x40074b80, 0x40074bc0, 0x40074c00, 0x40074c40,
    0x40074c80, 0x40074cc0, 0x40074d00, 0x40074d40, 0x40074d80
};

/* Sets the colour of one of the nine pieces of a uniform. */
void Uniform_SetPieceColor(void *arg0, u8 *arg1, s32 arg2, u8 arg3) {
    switch (arg2) {
        case 0: arg1[5] = arg3; break;
        case 1: arg1[6] = arg3; break;
        case 2: arg1[0] = arg3; break;
        case 3: arg1[7] = arg3; break;
        case 4: arg1[1] = arg3; break;
        case 5: arg1[2] = arg3; break;
        case 6: arg1[8] = arg3; break;
        case 7: arg1[9] = arg3; break;
        case 8: arg1[3] = arg3; break;
    }
}

/* Tells the colour of one of the nine pieces of a uniform. */
u8 Uniform_GetPieceColor(void *arg0, u8 *arg1, s32 arg2) {
    switch (arg2) {
        case 0: return arg1[5];
        case 1: return arg1[6];
        case 2: return arg1[0];
        case 3: return arg1[7];
        case 4: return arg1[1];
        case 5: return arg1[2];
        case 6: return arg1[8];
        case 7: return arg1[9];
        case 8: return arg1[3];
    }
    return 0;
}
/* camera for each line of the list: height and distance of the point looked at, height of the model, turn */
static const f32 s_cameraTargets[12][4] = {
    { 1.5f, 140.0f, 0.0f, 0.0f },
    { 7.2f, 70.0f, 7.2f, 0.0f },
    { 7.2f, 70.0f, 7.2f, 0.0f },
    { 6.0f, 59.0f, 9.0f, 0.0f },
    { 0.0f, 65.0f, 0.0f, 0.0f },
    { 2.8f, 38.0f, 2.8f, 0.0f },
    { 2.8f, 38.0f, 2.8f, 0.0f },
    { 2.8f, 38.0f, 2.8f, 3.1415927f },
    { 2.8f, 38.0f, 2.8f, 3.1415927f },
    { 2.8f, 38.0f, 2.8f, 0.0f },
    { 2.8f, 38.0f, 2.8f, 0.0f },
    { 1.5f, 140.0f, 0.0f, 0.0f },
};
typedef struct Screen56EAC {
    u8 pad0[0x48F8];
    f32 *targets[2];   /* 0x48F8: where the camera of each model goes, 0 when it is already there */
    void *models[2];   /* 0x4900 */
} Screen56EAC;
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void *Engine_GetGraphics(void);
extern "C" s32 Screen_GetPixelWidth(void *);
extern "C" s32 Screen_GetPixelHeight(void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void *GameRoot_GetScreenLayer(void);
extern "C" void *UniformView_Create(void *);
extern "C" void UniformView_Show(void *, s32);
extern "C" f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern "C" void *fn_1_46D38(void *);
extern "C" void *UniformView_GetModel(void *);
extern "C" void Model_SetRotation(void *, void *);
extern "C" void Camera_SetEye(void *, f32 *);
extern "C" void Camera_SetOffset(void *, f32, f32);
extern "C" void Camera_SetScissor(void *, void *);
extern "C" void UniformPainter_Load(void *, s32);
extern "C" void UniformEditor_DressFigures(void *, int);
extern u8 lbl_1_bss_72D0[16];
extern u8 lbl_1_bss_72E0[16];
/* Creates the two figures that wear the home and road uniforms. */
extern "C" void UniformEditor_BuildFigures(u8 *arg0) {
    f32 scaleX = (f32)Layout_GetWidth() / (f32)Screen_GetPixelWidth(Engine_GetGraphics());
    f32 scaleY = (f32)Layout_GetHeight() / (f32)Screen_GetPixelHeight(Engine_GetGraphics());
    f32 leftX = -9.0f * scaleX;
    f32 rightX = 158.0f * scaleX;
    f32 y = -50.0f * scaleY;
    void *scene = GameRoot_GetScreenLayer();
    for (s32 i = 0; i < 2; i++) {
        Vec56438 turn;
        void *model = UniformView_Create(scene);
        ((Screen56EAC *)arg0)->models[i] = model;
        UniformView_Show(model, 0);
        Model_SetRotation(UniformView_GetModel(model), Math_SetVec4(turn.v, 0.13962634f, 0.0f, 0.0f));
    }
    Vec56438 left;
    Vec56438 right;
    Camera_SetEye(fn_1_46D38(*(void **)(arg0 + 0x4900)), Math_SetVec4(left.v, 0.0f, 1.5f, 140.0f));
    Camera_SetEye(fn_1_46D38(*(void **)(arg0 + 0x4904)), Math_SetVec4(right.v, 0.0f, 1.5f, 140.0f));
    Camera_SetOffset(fn_1_46D38(*(void **)(arg0 + 0x4900)), leftX, y);
    Camera_SetOffset(fn_1_46D38(*(void **)(arg0 + 0x4904)), rightX, y);
    Camera_SetScissor(fn_1_46D38(*(void **)(arg0 + 0x4900)), lbl_1_bss_72D0);
    Camera_SetScissor(fn_1_46D38(*(void **)(arg0 + 0x4904)), lbl_1_bss_72E0);
    UniformPainter_Load(arg0 + 0x4908, 1);
    u8 *settings = Arrange_GetEditedSlot();
    UniformEditor_DressFigures(arg0, (settings[0x5D] >> 2) & 1);
}
#pragma pop
#pragma cplusplus reset

#pragma legacy_struct_alignment on
typedef struct { u16 v[28]; } B570E8;
extern u8 *Arrange_GetEditedSlot(void);
extern void Uniform_CopyChoices(u8 *, u8 *__restrict);
extern void Uniform_BuildEdited(void *);
extern void *UniformPainter_Get(void);
extern s32 UniformPainter_GetUniform(void *, s32);
extern s32 Uniform_GetClubUniform(s32, s32);
extern void *UniformView_GetModel(void *);
extern void Model_SetUniform(void *, s32);
/* Paints the trial uniforms and puts them on the figures, or gives them those of the club. */
void UniformEditor_DressFigures(void * arg0, int arg1_) {
    s32 arg1 = (s32)arg1_;
    u8 *self = arg0;
    B570E8 buf;
    s32 i;
    if (arg1 != 0) {
        buf = *(B570E8 *)(Arrange_GetEditedSlot() + 0x42);
        for (i = 0; i < 2; i++) {
            Uniform_CopyChoices((u8 *)&buf + 0x1C + i * 10, self + 0x4881 + i * 10);
        }
        Uniform_BuildEdited(&buf);
        Model_SetUniform(UniformView_GetModel(*(void **)(self + 0x4900)), UniformPainter_GetUniform(UniformPainter_Get(), 0));
        Model_SetUniform(UniformView_GetModel(*(void **)(self + 0x4904)), UniformPainter_GetUniform(UniformPainter_Get(), 1));
    } else {
        s32 k = Arrange_GetEditedSlot()[2] - 1;
        Model_SetUniform(UniformView_GetModel(*(void **)(self + 0x4900)), Uniform_GetClubUniform(k, 0));
        Model_SetUniform(UniformView_GetModel(*(void **)(self + 0x4904)), Uniform_GetClubUniform(k, 1));
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void UniformEditor_EndTurn(s32 *);
extern "C" void Math_LerpPoint(void *, void *, void *, f32);
extern "C" s32 Math_ArePointsEqual(void *, void *);
extern "C" f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern "C" void *fn_1_46D38(void *);
extern "C" void *Model_GetRotation(void *);
extern "C" void Model_SetRotation(void *, void *);
extern "C" void Camera_SetEye(void *, f32 *);
extern "C" f32 *Camera_GetEye(void *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" f32 *Camera_GetTarget(void *);
/* Turns the figures little by little to show the piece of the chosen row. */
extern "C" void UniformEditor_TurnFigures(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 done;
    f32 *target;
    s32 i;
    for (i = 0; i < 2; i++) {
        f32 **slot = &((Screen56EAC *)arg0)->targets[i];
        target = *slot;
        if (target != 0) {
            Vec56438 eyeTo;
            Vec56438 lookTo;
            Vec56438 turnTo;
            Vec56438 eye;
            Vec56438 look;
            Vec56438 turn;
            void *model = ((Screen56EAC *)arg0)->models[i];
            void *camera;
            Math_SetVec4(eyeTo.v, 0.0f, target[0], target[1]);
            Math_SetVec4(lookTo.v, 0.0f, target[2], 0.0f);
            Math_SetVec4(turnTo.v, 0.13962634f, target[3], 0.0f);
            Math_ClearVec4(eye.v);
            Math_ClearVec4(look.v);
            Math_ClearVec4(turn.v);
            done = 1;
            camera = fn_1_46D38(model);
            Math_LerpPoint(eye.v, Camera_GetEye(camera), eyeTo.v, 0.3f);
            Math_LerpPoint(look.v, Camera_GetTarget(camera), lookTo.v, 0.3f);
            Math_LerpPoint(turn.v, Model_GetRotation(UniformView_GetModel(model)), turnTo.v, 0.3f);
            if (Math_ArePointsEqual(eye.v, eyeTo.v) != 0) {
                Camera_SetEye(camera, eyeTo.v);
            } else {
                Camera_SetEye(camera, eye.v);
                done = 0;
            }
            if (Math_ArePointsEqual(look.v, lookTo.v) != 0) {
                Camera_SetTarget(camera, lookTo.v);
            } else {
                Camera_SetTarget(camera, look.v);
                done = 0;
            }
            if (Math_ArePointsEqual(turn.v, turnTo.v) != 0) {
                Model_SetRotation(UniformView_GetModel(model), turnTo.v);
            } else {
                Model_SetRotation(UniformView_GetModel(model), turn.v);
                done = 0;
            }
            if (done != 0) {
                UniformEditor_EndTurn((s32 *)slot);
            }
        }
    }
}
#pragma pop
#pragma cplusplus reset



/* Gives a point part of the way between two others. */
void Math_LerpPoint(void *arg0, void *arg1, void *arg2, f32 arg3) {
    f32 v2[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    Vec_Subtract(v2, arg2, arg1);
    Vec_ScaleSelf(v2, arg3);
    Vec_Add(v1, arg1, v2);
    Math_CopyVec4_F118(arg0, v1);
}

/* Tells whether two points are practically the same. */
s32 Math_ArePointsEqual(void *arg0, void *arg1)
{
    f32 v[4] __attribute__((aligned(16)));

    Vec_Subtract(v, arg1, arg0);
    return Vec_GetLength(v) <= 0.001f;
}

#pragma dont_inline reset

/* Notes that a figure has finished turning. */
void UniformEditor_EndTurn(s32 *arg0) {
    *arg0 = 0;
}

/* Starts to turn a figure to the view of the chosen row. */
void UniformEditor_StartTurn(void *arg0)
{
    s32 offset = UniformEditor_GetRow(arg0) * 16;

    UniformEditor_SetTurnTarget((int *)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x487C) * 4 + 0x48F8), (int)((u8 *)s_cameraTargets + offset));
}

/* Notes to which view a figure has to turn. */
void UniformEditor_SetTurnTarget(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Frees the title and the nine lines of the HOME or ROAD panel. */
extern "C" void UniformSidePanel_Release(void *arg0) {
    s32 i;
    u8 *self = (u8 *)arg0;
    VObjDel575FC *p;
    p = *(VObjDel575FC **)(self + 0x0);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel575FC **)(self + 0x0) = 0;
    }
    p = *(VObjDel575FC **)(self + 0x4);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel575FC **)(self + 0x4) = 0;
    }
    p = *(VObjDel575FC **)(self + 0x8);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel575FC **)(self + 0x8) = 0;
    }
    for (i = 0; i < 9; i++) {
        p = *(VObjDel575FC **)(self + 0xC);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel575FC **)(self + 0xC) = 0;
        }
        self += 4;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
/* Turns off the light of the nine lines of a panel. */
void UniformSidePanel_ClearHighlight(void **arg0)
{
    s32 i;

    for (i = 0; i < 9; i++) {
        UniformRow_SetHighlighted(arg0[i + 3], 0);
    }
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
/* Writes the nine colours of a uniform in the lines of a panel. */
void UniformSidePanel_SetColors(void **arg0, u8 *arg1)
{
    s32 i;

    for (i = 0; i < 9; i++) {
        u8 value = 0;

        switch (i) {
        case 0:
            value = arg1[5];
            break;
        case 1:
            value = arg1[6];
            break;
        case 2:
            value = arg1[0];
            break;
        case 3:
            value = arg1[7];
            break;
        case 4:
            value = arg1[1];
            break;
        case 5:
            value = arg1[2];
            break;
        case 6:
            value = arg1[8];
            break;
        case 7:
            value = arg1[9];
            break;
        case 8:
            value = arg1[3];
            break;
        }
        UniformRow_SetColor(arg0[i + 3], value);
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Shows the colour window. */
extern "C" void ColorWindow_Show(VObj52164 *arg0)
{
    arg0->vf10(1);
}

/* Shows the cursor of the colour window. */
extern "C" void ColorWindow_ShowCursor(u8 *arg0)
{
    (*(VObj52164 **)(arg0 + 0x25C))->vf10(1);
}
/* Hides the cursor of the colour window. */
extern "C" void ColorWindow_HideCursor(u8 *arg0)
{
    (*(VObj52164 **)(arg0 + 0x25C))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the colour window. */
extern "C" void ColorWindow_Hide(VObj52164 *arg0) {
    arg0->vf10(0);
}
#pragma cplusplus reset
/* Gives the list of a small window of the uniform editor. */
u8 *UniformWindow_GetList(u8 *arg0)
{
    return arg0 + 0x1F0;
}

s32 UniformEditor_GetRow(void *);
void Vec_Subtract(f32 *, void *, void *);
f32 Vec_GetLength(f32 *);
#pragma cplusplus on
/* Shows the window of the line type. */
extern "C" void LineTypeWindow_Show(VObj52164 *arg0)
{
    arg0->vf10(1);
}
/* Shows the cursor of the line type window. */
extern "C" void LineTypeWindow_ShowCursor(void **arg0)
{
    ((VObj52164 *)arg0[0x98])->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the cursor of the line type window. */
extern "C" void LineTypeWindow_HideCursor(u8 *arg0)
{
    (*(VObj52164 **)(arg0 + 0x260))->vf10(0);
}

/* Hides the window of the line type. */
extern "C" void LineTypeWindow_Hide(VObj52164 *arg0) {
    arg0->vf10(0);
}

#pragma cplusplus reset

const f32 lbl_1_rodata_3850[8] = { 176.0f, 50.0f, 316.0f, 187.0f, 343.0f, 483.0f, 3.0f, 2.0f };
void * lbl_1_data_4FA8[16] = {
    0, 0, (void *)UniformRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)UniformRow_Build
};
extern void ColorWindow_ShowThunk(void);
extern void ColorWindow_ShowCursorThunk(void);
extern void ColorWindow_HideCursorThunk(void);
extern void ColorWindow_HideThunk(void);
extern void ColorWindow_RefreshThunk(void);
void * lbl_1_data_4FE8[30] = {
    0, 0, (void *)ColorWindow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0,
    (void *)ColorWindow_ShowThunk, (void *)ColorWindow_ShowCursorThunk, (void *)ColorWindow_HideCursorThunk,
    (void *)ColorWindow_HideThunk, (void *)ColorWindow_RefreshThunk, (void *)UniformWindow_GetListThunk,
    (void *)UniformWindow_GetList, (void *)ColorWindow_Build, (void *)ColorWindow_Show,
    (void *)ColorWindow_ShowCursor, (void *)ColorWindow_HideCursor, (void *)ColorWindow_Hide,
    (void *)ColorWindow_Refresh
};
extern void LineTypeWindow_ShowThunk(void);
extern void LineTypeWindow_ShowCursorThunk(void);
extern void LineTypeWindow_HideCursorThunk(void);
extern void LineTypeWindow_HideThunk(void);
extern void LineTypeWindow_RefreshFromList(void);
void * lbl_1_data_5060[30] = {
    0, 0, (void *)LineTypeWindow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0,
    (void *)LineTypeWindow_ShowThunk, (void *)LineTypeWindow_ShowCursorThunk,
    (void *)LineTypeWindow_HideCursorThunk, (void *)LineTypeWindow_HideThunk,
    (void *)LineTypeWindow_RefreshFromList, (void *)UniformWindow_GetListThunk, (void *)UniformWindow_GetList,
    (void *)LineTypeWindow_Build, (void *)LineTypeWindow_Show, (void *)LineTypeWindow_ShowCursor,
    (void *)LineTypeWindow_HideCursor, (void *)LineTypeWindow_Hide, (void *)LineTypeWindow_Refresh
};
void * lbl_1_data_50D8[26] = {
    0, 0, (void *)UniformWindow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0,
    (void *)UniformWindow_GetListThunk, (void *)UniformWindow_GetList, (void *)UniformWindow_Build, 0
};
#pragma explicit_zero_data on
void * lbl_1_data_5140[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_5160[56] = {
    0, 0, (void *)UniformEditor_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)UniformEditor_Release, (void *)UniformEditor_Init, (void *)UniformEditor_AreFilesReady,
    (void *)UniformEditor_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)UniformEditor_BuildStep, (void *)UniformEditor_WaitFigures, (void *)UniformEditor_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)UniformEditor_Refresh, (void *)Screen_StartSlideIn,
    (void *)UniformEditor_SlideBackgroundIn, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)UniformEditor_HideFigures, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)UniformEditor_SlideBackgroundOut, (void *)Screen_IsLeaveOver, (void *)UniformEditor_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)UniformEditor_Confirm
};

extern void ColorWindow_HideCursorThunk(void);
extern void ColorWindow_HideThunk(void);
extern void ColorWindow_RefreshThunk(void);
extern void ColorWindow_ShowCursorThunk(void);
extern void ColorWindow_ShowThunk(void);
extern void LineTypeWindow_HideCursorThunk(void);
extern void LineTypeWindow_HideThunk(void);
extern void LineTypeWindow_RefreshFromList(void);
extern void LineTypeWindow_ShowCursorThunk(void);
extern void LineTypeWindow_ShowThunk(void);
extern void * lbl_1_data_4FE8[30] ;
extern void * lbl_1_data_5060[30] ;

