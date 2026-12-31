/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
typedef struct { s32 a, b, c; } Words3_5739;
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern void *PlayerTable_GetById(u32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
extern void fn_1_14348(void *);
void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);
#pragma cplusplus on
class Unk56AF50 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(void *);
    virtual void *vf28();
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern "C" Unk56AF50 *Season_GetMode(void);
extern "C" s32 Season_IsArrangePlace(void);
class Unk571Del {
public:
    virtual ~Unk571Del();
};
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset
void SeasonLayout_GetPicturePosition(void *, void *, s32);

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;

#pragma cplusplus on

extern "C" void Screen_UpdateHide(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_UpdateReturn(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

void *Memory_New(u32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset

#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Screen object that owns the widgets freed by SeasonTeamHistoryMenu_Release. */
struct Unk56D3FC {
    u8 pad0[0x2BE4];
    Unk571Del *cursor;
    Unk571Del *summaryValues[10];
    Unk571Del *winRateValues[8];
    Unk571Del *summaryWordmark;
    Unk571Del *winRateWordmark;
    s32 teamPicker;
    Unk571Del *pages[2];
    Unk571Del *tabs[2];
    Unk571Del *tabBacks[2];
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};
struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };
#define CUR (((T56E7FC *)self)->o[*(s32 *)(self + 0x2ba8)])

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

extern "C" void Pane_SetRoot(void *, s32);
struct Vec56EBA4 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, void *, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern void Picture_CalcPartRect(void *, void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonLayout_GetIntegerBounds();
s32 Rect_GetHeight(void *);
s32 Rect_GetWidth(void *);
void Math_SetPoint(void *, f32, f32);
void SeasonLayout_GetPictureSpan(void *, void *, s32, s32);

void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, void *, s32);
void Math_SetRect(void *, f32, f32, f32, f32);
s32 SeasonLayout_GetMarkerWidth(void *, s32, s32);
s32 SeasonLayout_GetMarkerHeight(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetColor(void *, s32);
void Pane_SetRoot(void *, s32);

/* Finds where a picture belongs on a Season screen. */
void SeasonLayout_GetPicturePosition(void *arg0, void *arg1, s32 arg2) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, arg1, arg2);
}

/* Finds the size between two picture markers supplied together. */
void SeasonLayout_GetPictureSpanByPair(void *arg0, void *arg1, s32 *arg2) {
    SeasonLayout_GetPictureSpan(arg0, arg1, arg2[0], arg2[1]);
}

const f32 lbl_1_rodata_39FE8[1] = { 0.0f };
/* Finds the width and height between two picture markers. */
void SeasonLayout_GetPictureSpan(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 buf[4];
    f32 y;
    SeasonLayout_GetIntegerBounds(buf);
    y = Rect_GetHeight(buf);
    Math_SetPoint(arg0, Rect_GetWidth(buf), y);
}

/* Builds integer picture bounds from a pair of markers. */
void SeasonLayout_GetIntegerBoundsByPair(void *arg0, void *arg1, s32 *arg2) {
    SeasonLayout_GetIntegerBounds(arg0, arg1, arg2[0], arg2[1]);
}

extern void Math_SetIntRect(void *, s32, s32, s32, s32);
/* Builds whole-pixel bounds between two layout markers. */
void SeasonLayout_GetIntegerBounds(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, arg1, arg2);
    Layout_LoadPoint(b, arg1, arg3);
    Math_SetIntRect(arg0, (s32)a[0], (s32)a[1], (s32)b[0], (s32)b[1]);
}

void SeasonLayout_GetPictureBounds(void *, void *, s32, s32);
/* Builds picture bounds from a pair of layout markers. */
void SeasonLayout_GetPictureBoundsByPair(void *arg0, void *arg1, s32 *arg2) {
    SeasonLayout_GetPictureBounds(arg0, arg1, arg2[0], arg2[1]);
}

/* Builds precise bounds between two layout markers. */
void SeasonLayout_GetPictureBounds(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, arg1, arg2);
    Layout_LoadPoint(b, arg1, arg3);
    Math_SetRect(arg0, a[0], a[1], b[0], b[1]);
}

/* Measures the horizontal distance between a pair of markers. */
s32 SeasonLayout_GetMarkerWidthByPair(void *arg0, s32 *arg1) {
    return SeasonLayout_GetMarkerWidth(arg0, arg1[0], arg1[1]);
}

/* Measures the horizontal distance between two layout markers. */
s32 SeasonLayout_GetMarkerWidth(void *arg0, s32 arg1, s32 arg2) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 d;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, arg0, arg1);
    Layout_LoadPoint(b, arg0, arg2);
    d = b[0] - a[0];
    return d >= lbl_1_rodata_39FE8[0] ? d : -d;
}

/* Measures the vertical distance between a pair of markers. */
s32 SeasonLayout_GetMarkerHeightByPair(void *arg0, s32 *arg1) {
    return SeasonLayout_GetMarkerHeight(arg0, arg1[0], arg1[1]);
}

/* Measures the vertical distance between two layout markers. */
s32 SeasonLayout_GetMarkerHeight(void *arg0, s32 arg1, s32 arg2) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 d;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, arg0, arg1);
    Layout_LoadPoint(b, arg0, arg2);
    d = b[1] - a[1];
    return d >= lbl_1_rodata_39FE8[0] ? d : -d;
}

/* Adds up the widths of the pictures in a strip. */
s32 SeasonLayout_MeasurePictureStripWidth(void *arg0) {
    s32 buf[4];
    s32 sum = 0;
    u32 i = 0;
    while (i < ((u16 *)arg0)[0xB]) {
        Picture_CalcPartRect(buf, arg0, i);
        sum += Rect_GetWidth(buf);
        i++;
    }
    return sum;
}

/* Measures the height of the first picture in the strip. */
s32 SeasonLayout_MeasureFirstPictureHeight(void *arg0) {
    s32 buf[4];
    Picture_CalcPartRect(buf, arg0, 0);
    return Rect_GetHeight(buf);
}
#pragma dont_inline on
/* Computes where to place a number over a strip of pictures. */
void SeasonLayout_CalcNumberOverlayPosition(f32 *out, void *p, u8 *obj, s32 n) {
    s16 NumberText_GetSpacing(u8 *arg0);
    s32 NumberText_GetDefaultSpacing();
    s32 NumberText_GetDigitSize();
    s16 a;
    s16 b;
    s16 hw = SeasonLayout_MeasurePictureStripWidth(p) / 2;
    s16 hh = SeasonLayout_MeasureFirstPictureHeight(p) / 2;
    s32 line;
    a = 0;
    b = 0;
    ((void (*)(void *, s16 *, s16 *))NumberText_GetDigitSize)(obj, &a, &b);
    a = NumberText_GetSpacing(obj);
    line = a / 2 * n;
    out[1] = hh + b / 2;
    {
        s32 t = -(((s16 (*)(void *))NumberText_GetDefaultSpacing)(obj) / 2);
        t += line;
        out[0] = hw + t + 1;
    }
}
#pragma dont_inline reset

s16 NumberText_GetSpacing(u8 *arg0) {
    return *(s16 *)(arg0 + 0x142);
}

#pragma fp_contract off
/* Finds where to place an item in a grid. */
void SeasonLayout_GetGridCellPosition(f32 *arg0, void *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    f32 origin[4] __attribute__((aligned(16)));
    f32 down[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    Math_ClearVec4(origin);
    Math_ClearVec4(down);
    Math_ClearVec4(right);
    Math_ClearVec4(arg0);
    Layout_LoadPoint(origin, arg1, arg2[0]);
    Layout_LoadPoint(right, arg1, arg2[1]);
    Layout_LoadPoint(down, arg1, arg2[2]);
    arg0[0] = origin[0] + (right[0] - origin[0]) * (arg3 % arg4);
    arg0[1] = origin[1] + (down[1] - origin[1]) * (arg3 / arg4);
}

/* Finds a grid cell by counting down each column first. */
void SeasonLayout_GetColumnFirstCellPosition(f32 *arg0, void *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    f32 origin[4] __attribute__((aligned(16)));
    f32 down[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    Math_ClearVec4(origin);
    Math_ClearVec4(down);
    Math_ClearVec4(right);
    Math_ClearVec4(arg0);
    Layout_LoadPoint(origin, arg1, arg2[0]);
    Layout_LoadPoint(right, arg1, arg2[1]);
    Layout_LoadPoint(down, arg1, arg2[2]);
    arg0[0] = origin[0] + (right[0] - origin[0]) * (arg3 / arg4);
    arg0[1] = origin[1] + (down[1] - origin[1]) * (arg3 % arg4);
}
#pragma fp_contract reset
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Tells whose logo or name to show for a team of the season: a club, its minor league team or an Arrange team. */
s32 Season_GetShownTeam(s32 self, s32 bits, s32 mode) {
    s32 ModeMatch_Get();
    s32 ModeMatch_UsesSeasonStats();
    s32 Season_GetClubId();
    s32 fn_1_CCBD8();
    s32 fn_1_9CFF0();
    s32 fn_1_9CE74();
    s32 Arrange_IsTeamUnedited();
    s32 Season_GetArrangeRecord();
    s32 x;
    s32 flag;
    if (Season_IsArrangePlace()) {
        s32 t = ((s32 (*)(s32))Season_GetArrangeRecord)(self);
        s32 hit = 0;
        if ((bits & 1) && !((s32 (*)(void))Arrange_IsTeamUnedited)()) {
            hit = 1;
        }
        if ((bits & 2) && ((s32 (*)(s32))fn_1_9CE74)(t)) {
            hit = 1;
        }
        if ((bits & 4) && ((s32 (*)(s32))fn_1_9CFF0)(t)) {
            hit = 1;
        }
        if ((bits & 8) && ((s32 (*)(s32))fn_1_CCBD8)(t)) {
            hit = 1;
        }
        if (!hit) {
            x = ((s32 (*)(s32))Season_GetClubId)(self);
        } else {
            x = 0x41;
        }
    } else {
        switch (self) {
        case 0x22:
            return 0x93;
        case 0x23:
            return 0x94;
        case 0x24:
            return 0x95;
        case 0x26:
            return 0x96;
        case 0x27:
            return 0x97;
        case 0x28:
            return 0x98;
        case 0x29:
            return 0x99;
        case 0x20:
            return 0x99;
        default:
            x = ((s32 (*)(s32))Season_GetClubId)(self);
            break;
        }
    }
    flag = 0;
    switch (mode) {
    case 2:
        flag = !((s32 (*)(s32))ModeMatch_UsesSeasonStats)(((s32 (*)(void))ModeMatch_Get)());
        break;
    case 1:
        flag = 1;
        break;
    }
    if (flag && (u32)(x - 1) <= 0x1d) {
        x += 0x5c;
    }
    return x;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
/* Creates a number label at a position from the layout. */
void *SeasonLayout_CreateNumberAtMarker(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = NumberText_Create(arg0, arg3, 0x10);
    f32 buf[4] __attribute__((aligned(16)));
    Pane_SetRoot(p, 0);
    NumberText_SetColor(p, 4);
    NumberText_SetAlign(p, 1);
    if (arg1 != 0) {
        SeasonLayout_GetPicturePosition(buf, (void *)arg1, arg2);
        Pane_SetPos(p, buf);
    }
    return p;
}
#pragma dont_inline reset
void Pane_SetRoot(void *, s32);
void *Picture_ResolveData(s32, s32);
/* Measures a source picture’s width and height in pixels. */
void SeasonLayout_GetPicturePixelSize(void *arg0, s32 arg1, s32 arg2) {
    s16 *r = *(s16 **)((u8 *)Picture_ResolveData(arg1, arg2) + 0x18);
    Math_SetPoint(arg0, (f32)(s16)(r[4] - r[2]), (f32)(s16)(r[5] - r[3]));
}

extern void *SeasonTeamVoiceMenu_Create(void *);
/* Opens the team voice editor in Season. */
void SeasonTeamVoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x11F00);
    if (p != 0) {
        p = SeasonTeamVoiceMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

extern void *lbl_1_data_149C48[64];
void VoiceTeamMenu_Create(void *, s32);
void VoiceTeamMenu_Destroy(void *, s32);
void Player_Create(void *);
void Player_Destroy(void *);
extern void *SeasonTeamVoiceMenu_Destroy(void *arg0, s32 arg1);
extern void UpdateTask_TryCast(void);
extern void Screen_ForgetChild(void);
extern void Screen_RunState(void);
extern void VoiceTeamMenu_Release(void);
extern void VoiceTeamMenu_Init(void);
extern void Screen_AreFilesReady(void);
extern void VoiceTeamMenu_LoadFiles(void);
extern void Screen_WaitFiles(void);
extern void Screen_StartBuild(void);
extern void VoiceTeamMenu_Build(void);
extern void Screen_UpdateEnter(void);
extern void VoiceTeamMenu_Update(void);
extern void Screen_UpdateLeave(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void LineupMenu_UpdateSheet(void);
extern void Screen_EndSheet(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void VoiceTeamMenu_UpdateHidden(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void MenuScreen_HideSheet(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_Suspend(void);
extern void Screen_Resume(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_14344(void);
extern void VoiceTeamMenu_Refresh(void);
extern void Screen_StartSlideIn(void);
extern void fn_1_14340(void);
extern void VoiceTeamMenu_ReturnFromVoiceMenu(void);
extern void Screen_IsEnterOver(void);
extern void VoiceTeamMenu_StartLeave(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void Screen_StartSlideOut(void);
extern void fn_1_14330(void);
extern void Screen_IsLeaveOver(void);
extern void VoiceTeamMenu_SelectOption(void);
extern void Screen_GoBack(void);
extern void Screen_SetNextScene(void);
extern void fn_1_14320(void);
extern void Screen_GoToNextScene(void);
extern void fn_1_F68F0(void);
extern void fn_1_10CA0(void);
extern void MenuScreen_BuildBackground(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void SeasonTeamVoiceMenu_LoadRosterCopies();
extern void VoiceTeamMenu_BuildButton(void);
extern void VoiceTeamMenu_Confirm(void);
extern void SeasonTeamVoiceMenu_ApplyVoiceEdits(void *arg0);
extern void VoiceTeamMenu_DiscardVoices(void);
extern void SeasonTeamVoiceMenu_ShowRosterPlayerCard(u8 *arg0, void *arg1, s32 arg2);
void *lbl_1_data_149C48[64] = {
    0, 0, (void *)SeasonTeamVoiceMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)VoiceTeamMenu_Release, (void *)VoiceTeamMenu_Init, (void *)Screen_AreFilesReady,
    (void *)VoiceTeamMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)VoiceTeamMenu_Build,
    (void *)Screen_UpdateEnter, (void *)VoiceTeamMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)VoiceTeamMenu_UpdateHidden, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)VoiceTeamMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)VoiceTeamMenu_ReturnFromVoiceMenu, (void *)Screen_IsEnterOver, (void *)VoiceTeamMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)VoiceTeamMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    (void *)SeasonTeamVoiceMenu_LoadRosterCopies, (void *)VoiceTeamMenu_BuildButton, (void *)VoiceTeamMenu_Confirm,
    (void *)SeasonTeamVoiceMenu_ApplyVoiceEdits, (void *)VoiceTeamMenu_DiscardVoices,
    (void *)SeasonTeamVoiceMenu_ShowRosterPlayerCard, 0
};

/* Prepares the Season team voice editor. */
void *SeasonTeamVoiceMenu_Create(void *arg0) {
    VoiceTeamMenu_Create(arg0, 3);
    *(void **)arg0 = lbl_1_data_149C48;
    __construct_array((u8 *)arg0 + 0xF76C, Player_Create, Player_Destroy, 0xE4, 0x2C);
    return arg0;
}

/* Cleans up the Season team voice editor. */
void *SeasonTeamVoiceMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0xF76C, Player_Destroy, 0xE4, 0x2C);
        VoiceTeamMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 Roster_CountPlayers(void *);
void PackedPlayer_SetVoiceKey(void *, void *);
void **SeasonTeamVoiceMenu_GetPlayerVoiceChoices(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
struct Vec56FEEC {
    void *mBegin;
    void *mEnd;
    int empty() const { return mBegin == mEnd; }
    void *begin() const { return mBegin; }
    void *const &rbegin() const { return mBegin; }
    void *const &rend() const { return mEnd; }
};
/* Applies edited voices to the players on the team. */
extern "C" void SeasonTeamVoiceMenu_ApplyVoiceEdits(void *arg0) {
    s32 n;
    u8 *p;
    s32 i;
    Vec56FEEC *v;
    n = Roster_CountPlayers(Season_GetMode()->vf28());
    p = (u8 *)arg0;
    for (i = 0; i < n; i++) {
        v = (Vec56FEEC *)SeasonTeamVoiceMenu_GetPlayerVoiceChoices(arg0, i);
        if (v->rbegin() != v->rend()) {
            PackedPlayer_SetVoiceKey(PlayerTable_GetById(*(u16 *)(p + 0x11E9C)), v->begin());
        }
        p += 2;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
class VObj570080 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(void *); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void *vf24(u32); };
#pragma cplusplus reset
extern s32 Roster_FindPlayer(void *, u32);
extern s32 Contract_GetYearsWithTeam(u32);
extern s32 Contract_GetSalary(void *);
extern void PlayerCard_SetPackedPlayerWithContract(void *, void *, void *, void *, u8, u16);
extern u8 Condition_GetInjuryType(u32 *);
extern void PlayerCard_SetInjury(void *, u8);
extern u8 PackedPlayer_GetMainPosition(void *);
extern void PlayerCard_SetSide(void *, s32);
extern s32 Player_GetConditionData();
extern u8 Condition_GetInjury();
void *VoiceChoiceList_GetAt(void *, s32);
/* Retrieves the voice choices stored for one player. */
void **SeasonTeamVoiceMenu_GetPlayerVoiceChoices(void *arg0, s32 arg1) {
    return VoiceChoiceList_GetAt((u8 *)arg0 + 0x3134, arg1);
}

extern u16 Roster_GetPlayerIdAt(void *, s32, s32);
extern void RosterSort_SortIdsByLevel(void *, s32, void *);
extern void *Roster_GetSlot(void *, s32);
extern void Player_UnpackWithRosterEntry(void *, void *, void *);
extern void VoiceTeamMenu_AddPlayer(void *, void *);
#pragma use_lmw_stmw on
typedef struct { u8 b[0xE4]; } Item56FF88;
typedef struct {
    u8 pad0[0xF76C];
    Item56FF88 items[44];
    u16 ids[1];
} Obj56FF88;
/* Loads the team and its voice choices in squad order. */
void SeasonTeamVoiceMenu_LoadRosterCopies(Obj56FF88 *self) {
    void *team;
    s32 n;
    s32 i;
    s32 j;

    team = Season_GetMode()->vf28();
    n = Roster_CountPlayers(team);
    for (i = 0; i < n; i++) {
        self->ids[i] = Roster_GetPlayerIdAt(team, i, 1);
    }
    RosterSort_SortIdsByLevel(self->ids, n, team);
    for (j = 0; j < n; j++) {
        void *info = PlayerTable_GetById(self->ids[j]);
        Player_UnpackWithRosterEntry(&self->items[j], Roster_GetSlot(team, j), info);
        VoiceTeamMenu_AddPlayer(self, (u8 *)self + 0xF76C + j * 0xE4);
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Shows the current player’s salary, time with the club and injury status. */
extern "C" void SeasonTeamVoiceMenu_ShowRosterPlayerCard(u8 *arg0, void *arg1, s32 arg2) {
    u32 id = *(u16 *)(arg0 + 0x11E9C + arg2 * 2);
    void *obj = ((VObj570080 *)Season_GetMode())->vf24(id);
    void *a = PlayerTable_GetById(id);
    void *b = Roster_GetSlot(obj, Roster_FindPlayer(obj, id));
    u32 *p = (u32 *)((u32 (*)(u32))Player_GetConditionData)(id);
    void *d = ((VObj570080 *)Season_GetMode())->vf10(a);
    u8 c = Contract_GetYearsWithTeam(id);
    PlayerCard_SetPackedPlayerWithContract(arg1, a, b, d, c, Contract_GetSalary((void *)id));
    if (Condition_GetInjuryType(p)) {
        u32 v = ((u32 (*)(u32 *))Condition_GetInjury)(p);
        PlayerCard_SetInjury(arg1, v);
    }
    if (PackedPlayer_GetMainPosition(a) == 1) {
        PlayerCard_SetSide(arg1, 0);
    } else {
        PlayerCard_SetSide(arg1, 1);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

