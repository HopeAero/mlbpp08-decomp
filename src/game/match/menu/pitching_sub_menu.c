/* Functions from 0x00251F60 to 0x002579D0 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct Obj256B2C {
    u8 pad0[0x31BC];
    u8 unk31BC[4];
} Obj256B2C;
typedef struct VObj255F8C {
    void **vtbl;
} VObj255F8C;
#pragma cplusplus on
class VObj255F8Cv {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *);
};
#pragma cplusplus reset
s32 LineupPick_IsActive(void *);
s32 LineupPick_GetColumn(void *);
void FielderMenu_RefreshCards(void *);
void *LineupColumn_GetPlate(void *, s32);
void Pane_SetClipping(void *, s32);
s32 LineupPick_GetIndex(void *);
void LineupPick_Set(void *, s32, s32);
void LineupPick_Clear(void *);
s32 PitchingSubMenu_CountScrolledRelievers(void *);
void *DefenseSubMenu_Create(void *);
void *PitchingSubGroupHeader_Create(void *);
void *PitchingSubWarmupSlot_Create(void *);
void *PitchingSubWarmupSlot_Destroy(void *, int);
void *PitchingSubGroupHeader_Destroy(register void *, register int);
extern void *lbl_1_data_64D48[];
u32 *Match_GetRules(void);
u8 *Match_GetChangeState(void);
void DefenseSubMenu_SetResetEnabled(void *, int);

#pragma cplusplus on
class VObj251F60 {
public:
    virtual void v08(s32); virtual void v0C(); virtual void v10(); virtual void v14();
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
    virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual s32 v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual s32 v11C(); virtual s32 v120(u8, u8);
    virtual void v124(); virtual s32 v128(s32); virtual void v12C(); virtual void v130(); virtual s32 v134(); virtual s32 v138();
    virtual void v13C(); virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14C();
};
class VObj252698 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 v14(s32);
    virtual void v18(); virtual void v1C(s32);
};
class VObj2543C8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
class VObj2527D4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(s32);
};
class VObj252274 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset

#pragma cplusplus on
struct Obj256F9C_Sub {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(int, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
struct Obj256F9C {
    u8 pad0[0x30B0];
    u8 unk30B0[0x3194 - 0x30B0];
    s32 unk3194;
    s32 unk3198;
    u8 pad1[0x31A0 - 0x319C];
    s32 unk31A0;
    u8 pad2[0x31D0 - 0x31A4];
    Obj256F9C_Sub sub;
    u8 pad3[0x3B84 - 0x31D4];
    s32 unk3B84;
};
#pragma cplusplus reset
extern u8 lbl_1_data_64A78[296];
#pragma cplusplus on
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
struct Area2579D0 {
    f32 left, top, right, bottom;
    Area2579D0(f32 l, f32 t, f32 r, f32 b) { Math_SetRect(this, l, t, r, b); }
};
/* the two sizes of the list's window and the height of a line: set by the start-up code that the compiler writes (2579D0) */
static const Area2579D0 lbl_1_bss_E9E0(197.0f, 111.0f, 344.0f, 390.0f);
static const Area2579D0 lbl_1_bss_E9F0(197.0f, 195.0f, 344.0f, 390.0f);
static const f32 lbl_1_bss_EA00 = (f32)PlayerPlate_GetHeight();
#pragma cplusplus reset
s32 ScrollBar_GetCount(void *);
#ifdef __cplusplus
extern "C" {
#endif
u8 fn_1_7DAA8(void *);
u8 MatchSub_GetBenchCount(void);
u8 MatchSub_GetBenchRow(u8);
void OffenseSubMenu_FillRow(void *, s32, u8);
s32 ScrollBar_SetCount(void *, s32);
#ifdef __cplusplus
}
#endif

typedef struct SlotRow252E54 {
    void *face;
    u8 pad4[0xC];
    u8 icon[0x100];
    u8 mark[0x100];
    f32 pos[4];
    u8 visible;
    u8 pad221[0xF];
} SlotRow252E54;
typedef struct SlotMenu252E54 {
    u8 pad0[0x3550];
    SlotRow252E54 rows[3];
} SlotMenu252E54;

typedef struct Obj254354 {
    void *unk0;
    u8 pad4[0x10C];
    u8 unk110[0x100];
} Obj254354;

void Picture_SetAutoPos(void *, s32);
void Picture_SetData(void *, s32);
static inline void fn_1_254354_set(void *arg0, s32 arg1) {
    Picture_SetAutoPos(arg0, 0);
    Picture_SetData(arg0, arg1);
}

extern void OffenseSubMenu_Destroy(void*, int);
extern void Memory_Delete(void*);
void OffenseSubMenu_Create(void *);
void *OffenseSubMenu_Init(void);
void *Match_GetBattingTeam(void *);
void MatchSub_BuildBenchList(void *, s32);
void OffenseSubMenu_Release(void *);
s32 OffenseSubMenu_CanScrollDown(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void *Memory_New(u32);
void *PinchHitterMenu_Create(void *);
void Task_Start(void *, void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 OffenseSubMenu_CanScrollUp(void *);

extern "C" s32 OffenseSubMenu_SelectOption(VObj251F60 *);

extern "C" {
extern u32 lbl_1_data_64A68[4];
extern const f32 lbl_1_rodata_20560;
extern const f32 lbl_1_rodata_20564;
extern void OffenseSubMenu_BuildParts(void *);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void *Screen_GetLayer(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *OffenseRow_New(void *, void *);
extern void Screen_AddPicture(void *, s32, u32, s32);
}
#pragma cplusplus on

#pragma cplusplus on
extern "C" void *PauseLineup_GetButtonPicture(s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void fn_1_82174(void *, s32);
extern "C" void ListCursor_DisableEntry(void *, s32);
extern "C" void OffenseSubMenu_SetResetEnabled(void *, int);
extern "C" s32 MatchSub_HasPinchHitter();

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct Fn2537CCS {
    u8 pad0[0x32D4];
    s32 count;
    u8 pad1[0x3520 - 0x32D8];
    void *m_3520;
    u8 pad2[0x352C - 0x3524];
    VObj252698 m_list;
};
#pragma cplusplus reset
s32 MatchSub_HasPinchHitter();
s32 MatchSub_HasRunnerOnBase(s32);
u8 MatchSub_GetRunnerRow(s32);
void PinchRunnerMenu_FillBaseSlot(void *, void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_20568[6];
void MatchSub_UndoPinchHitter(void *);
void Pane_SetY(void *, f32);
void OffenseSubMenu_SetResetEnabled(void *, int);
void ListCursor_SetIndex(void *, s32);
void PinchRunnerPick_Set(void *, s32);
void PinchRunnerPick_Clear(void *);
#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void Pane_GetWorldPos(void *, void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
#pragma dont_inline on
extern "C" void Math_ClearVec4(void *p);
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void OffenseSubMenu_ScrollUp(void *);
#pragma cplusplus on

extern "C" void OffenseSubMenu_ScrollDown(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" u8 MatchSub_GetBenchRow(u8);
extern "C" u8 fn_1_7DAA8(void *);
extern "C" void MatchSub_ApplyPinchHitter(u8);

#pragma cplusplus reset

s32 MatchSub_CanPinchHit(void *);
s32 MatchSub_CanBenchPlayerEnter(s32);

u8 MatchSub_GetBenchRow(u8);
void *Match_GetRowPlayer(void *, u8);
s32 Match_GetGameMode(void);
s32 Contract_GetYearsWithTeam(u16);
void OffenseSubMenu_ShowSheetForPlayer(void *, void *, int);

#pragma dont_inline on

#pragma dont_inline reset

void *PinchRunnerMenu_Create(void *arg0);

extern u8 lbl_1_data_64BF8[304];
extern void __construct_array(void *, void *, void *, s32, s32);
void *PinchRunnerBaseSlot_Create(void *);
void PinchRunnerPick_Init(void *);
void *PinchRunnerBaseSlot_Destroy(void *, int);

void *Picture_Create(void *);
void Math_ClearVec4(void *);

void *Picture_Destroy(void *, int);

extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

s32 PinchRunnerBaseSlot_IsOccupied(void *);
#pragma cplusplus on

extern "C" s32 OffenseSubMenu_SelectOption(VObj251F60 *);
extern "C" s32 MatchSub_HasPinchRunners();
extern "C" void PinchRunnerBaseSlot_SetVisible(void *, s32);
extern "C" void PinchRunnerBaseSlot_SetPlayer(void *, void *);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);

extern "C" u32 lbl_1_data_64BA0[22];
extern "C" void Screen_AddPictureGroup(void *, s32, u32, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *Picture_ResolveData(s32, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_2058C[6];
void MatchSub_UndoPinchRunners(void *);

#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus  on
struct O2539B8 { virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual void ve(s32); };
struct A2539B8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual O2539B8 *v3(s32); virtual void v4(); virtual void v5(s32); };
static inline void A5_2539B8(void *a, s32 n) { ((A2539B8 *)a)->v5(n); }
static inline void *A3_2539B8(void *a, s32 n) { return ((A2539B8 *)a)->v3(n); }
static inline void O2_2539B8(void *o, s32 n) { ((O2539B8 *)o)->v2(n); }
static inline void Oe_2539B8(void *o, s32 n) { ((O2539B8 *)o)->ve(n); }
#pragma cplusplus off
typedef struct V2539B8 { f32 x, y, z, w; } V2539B8 __attribute__((aligned(16)));
u8 PinchRunnerPick_IsActive(u8 *arg0);

#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" u8 MatchSub_GetRunnerRow(s32);
extern "C" void MatchSub_ApplyPinchRunner(s32, u8);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

void MatchSub_CanRunnerBeReplaced(s32);
s32 MatchSub_CanPinchRun(s32);
void *GradeIcon_GetPlayerPicture(void *, s32);
s32 GradeIcon_GetPicture(void *);
void Picture_SetAutoPos(void *, s32);
void Picture_SetData(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void *PitchingSubMenu_Create(void *);

#pragma opt_common_subs off

#pragma opt_common_subs reset

void *Pane_Create(void *);

void PitchingSubWarmupSlot_Release(void *);
void *Pane_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

void *Picture_Destroy(void *, int);

void *PitchingSubWarmupSlot_Destroy(void *, int);
void DefenseSubMenu_Destroy(void *, s32);
void DefenseSubMenu_Init(void *);

void DefenseSubMenu_SetupFlags(void *);
void *Match_GetFieldingTeam();
void *fn_1_1B450(void *);
void fn_1_1B460(void *, s32);

#pragma cplusplus on
extern "C" void DefenseSubMenu_Release(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LineupMenu_Build(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddHelpButton(void *, s32, s32);
extern "C" u32 *Match_GetRules(void);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

void DefenseSubMenu_Update(void *);

#pragma cplusplus on
extern "C" s32 PitchingSubMenu_CountVisibleRelievers(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 DefenseSubMenu_SelectOption(VObj251F60 *);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Match_IsDhUsed(void);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s16 PlayerPlate_GetHeight(void);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PitchingSubMenu_ApplyGaugeMode(void *, s32);
#pragma cplusplus reset
struct Pr254D1C { s32 a[2]; };
#pragma cplusplus on
#pragma opt_common_subs off
#pragma dont_inline on
#pragma opt_strength_reduction off
#pragma legacy_struct_alignment on
struct V254D1C { f32 x, y; } __attribute__((aligned(16)));
struct C254D1C { u16 a, b; };
__declspec(section ".rodata") static C254D1C lbl_1_rodata_205B0 = { 0, 0xffff };
struct A254D1C { u8 s[0x100]; void *p; u8 pad[0xc]; };
struct B254D1C { u8 s[0xe0]; void *p0, *p1, *p2; u8 pad[4]; };
struct Self254D1C { u8 pad0[0x3960]; A254D1C a[2]; u8 flags[4]; s32 n; u8 pad1[8]; B254D1C b[2]; };
struct Tb254D1C { s32 a[5]; };
struct S254D1C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(); };
struct P254D1C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
struct M254D1C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct L254D1C { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); virtual void *vf14(int); virtual void vf18(); virtual void vf1C(int); };
extern "C" {
void *fn_1_10D1C(void *);
void *ScrollBar_Add(void *, f32, void *, s32, s32, s32, s32, s32, s32);
void ScrollBar_SetPos(void *, f32, f32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetRect(void *, void *);
void *LineupColumn_New(void *, void *, s32, u8);
void *LineupColumn_GetSecondPicture(void *);
void PlayerPlate_SetName(void *, void *);
void PlayerPlate_SetBack(void *, s32);
void PlayerPlate_SetForm(void *, s32);
s16 PlayerPlate_GetWidth(void);
void *FormIcon_New(void *, void *);
void *WarmUpGauge_New(void *);
void Pane_SetX(void *, f32);
void *PlayerRow_New(void *, void *, s32, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetStill(void *, s32);
void *LineupMenu_GetTeamLogo(void *);
}
s32 lbl_1_data_64D28 = 0x40012E30;
s32 lbl_1_data_64D2C = 0x40012FCC;
s32 lbl_1_data_64D30 = 0x4001363C;
s32 lbl_1_data_64D34 = 0x400137D8;
s32 lbl_1_data_64D38 = 0x40013304;
s32 lbl_1_data_64D3C = 0x400134A0;
s32 lbl_1_data_64D40 = 0x40013168;
s32 lbl_1_data_64D44 = 0x40012C94;
/* Builds the lineup board, optional warm-up slots, 40 reliever rows, group headers, scrollbar, and cursors. */
extern "C" void PitchingSubMenu_BuildParts(u8 *self) {
    Self254D1C *me = (Self254D1C *)self;
    Match_GetFieldingTeam();
    V254D1C a;
    Math_ClearVec4(&a);
    V254D1C b;
    Math_ClearVec4(&b);
    f32 px;
    if (self[0x3b80]) {
        Screen_AddPictureGroup(self, 0x6af, lbl_1_data_64D40, 9);
        Layout_LoadPoint(&a, 0x6af, 0x40010be8);
        Layout_LoadPoint(&b, 0x6af, 0x40010bec);
        px = 170.0f;
    } else if (self[0x3b82]) {
        Screen_AddPictureGroup(self, 0x6af, lbl_1_data_64D38, 9);
        Screen_AddPictureGroup(self, 0x6af, lbl_1_data_64D3C, 9);
        Layout_LoadPoint(&a, 0x6af, 0x40010c14);
        Layout_LoadPoint(&b, 0x6af, 0x40010c18);
        px = 150.0f;
    } else {
        Screen_AddPictureGroup(self, 0x6af, lbl_1_data_64D44, 9);
        Layout_LoadPoint(&a, 0x6af, 0x40010bdc);
        Layout_LoadPoint(&b, 0x6af, 0x40010be0);
        px = 150.0f;
    }
    V254D1C c;
    Math_ClearVec4(&c);
    Layout_LoadPoint(&c, 0x6af, 0x40010bb8);
    Screen_AttachNode(self + 0x2ef0, Screen_GetLayer(self, 2));
    Pane_SetRoot(self + 0x2ef0, 0);
    *(void **)(self + 0x3190) = Screen_CreatePanel(self + 0x2ef0, 0);
    Pane_SetRoot(*(void **)(self + 0x3190), 0);
    (*(P254D1C **)(self + 0x3190))->vf3C(px, 328.0f);
    Pane_SetPosXY(*(void **)(self + 0x3190), c.x, c.y);
    *(void **)(self + 0x3194) = ScrollBar_Add(self, 0.125f, self + 0x2ef0, 0x28, *(s32 *)(self + 0x3b84), *(s32 *)(self + 0x3b84) - 1, (s32)(b.y - a.y), 0, 0);
    Pane_SetRoot(fn_1_10D1C(*(void **)(self + 0x3194)), 0);
    ScrollBar_SetPos(*(void **)(self + 0x3194), a.x, a.y);
    Screen_AttachNode(self + 0x2fd0, self + 0x2ef0);
    Pane_SetRoot(self + 0x2fd0, 0);
    if (self[0x3b82]) {
        Pane_SetRect(self + 0x2fd0, (void *)&lbl_1_bss_E9F0);
    } else {
        Pane_SetRect(self + 0x2fd0, (void *)&lbl_1_bss_E9E0);
    }
    Pane_SetRectTransformed(self + 0x2fd0, 1);
    Pane_SetClipping(self + 0x2fd0, 1);
    Screen_AttachNode(self + 0x30b0, self + 0x2fd0);
    Pane_SetRoot(self + 0x30b0, 0);
    V254D1C d;
    Math_ClearVec4(&d);
    Layout_LoadPoint(&d, 0x6af, 0x40010bb4);
    *(void **)(self + 0x2b34) = LineupColumn_New(Screen_GetLayer(self, 0xa), self, Match_IsDhUsed(), self[0x3b82]);
    Pane_SetRoot(*(void **)(self + 0x2b34), 0);
    Pane_SetPosXY(*(void **)(self + 0x2b34), d.x, d.y);
    ((M254D1C *)LineupColumn_GetSecondPicture(*(void **)(self + 0x2b34)))->vf10(0);
    if (self[0x3b82]) {
        C254D1C col = lbl_1_rodata_205B0;
        V254D1C e;
        Math_ClearVec4(&e);
        Layout_LoadPoint(&e, 0x6af, 0x40010bbc);
        e.y -= (f32)PlayerPlate_GetHeight();
        for (s32 i = 0; i < 2; i++) {
            Screen_AttachNode(me->b[i].s, Screen_GetLayer(self, 9));
            Pane_SetRoot(me->b[i].s, 0);
            Pane_SetPosXY(me->b[i].s, e.x, e.y + (f32)(i * PlayerPlate_GetHeight()));
            me->b[i].p0 = PlayerPlate_New(me->b[i].s, 1);
            Pane_SetRoot(me->b[i].p0, 0);
            PlayerPlate_SetName(me->b[i].p0, &col);
            PlayerPlate_SetBack(me->b[i].p0, 0xf);
            PlayerPlate_SetForm(me->b[i].p0, 6);
            me->b[i].p1 = FormIcon_New(me->b[i].s, self);
            Pane_SetRoot(me->b[i].p1, 0);
            Pane_SetX(me->b[i].p1, (f32)PlayerPlate_GetWidth());
            ((M254D1C *)me->b[i].p1)->vf10(0);
            me->b[i].p2 = WarmUpGauge_New(me->b[i].s);
            Pane_SetRoot(me->b[i].p2, 0);
            Pane_SetX(me->b[i].p2, (f32)PlayerPlate_GetWidth());
            ((M254D1C *)me->b[i].p2)->vf10(0);
        }
    }
    s32 n = 0;
    if (self[0x3b80]) {
        n = 4;
    } else if (self[0x3b82]) {
        n = 5;
    }
    V254D1C f;
    Math_ClearVec4(&f);
    if (self[0x3b82]) {
        Layout_LoadPoint(&f, 0x6af, 0x40010c1c);
    } else {
        Layout_LoadPoint(&f, 0x6af, 0x40010bbc);
    }
    for (s32 i = 0; i < 0x28; i++) {
        void *p = PlayerRow_New(self + 0x30b0, self, n, 1);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, f.x, f.y + (f32)(i * PlayerPlate_GetHeight()));
        ((L254D1C *)(self + 0x2e40))->vf10(p);
    }
    PitchingSubMenu_ApplyGaugeMode(self, self[0x3b81]);
    s32 v[2] __attribute__((aligned(8)));
    if (self[0x3b82] == 0) {
        v[0] = lbl_1_data_64D28;
        v[1] = lbl_1_data_64D2C;
    } else {
        v[0] = lbl_1_data_64D30;
        v[1] = lbl_1_data_64D34;
    }
    for (s32 i = 0; i < 2; i++) {
        void *p = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(p, 0x6af, v[i]);
        me->a[i].p = p;
        Screen_AttachNode(me->a[i].s, self + 0x30b0);
        Pane_SetRoot(me->a[i].s, 0);
        Picture_SetData(me->a[i].s, (s32)SurfBuilder_Build(p, 1));
    }
    ((S254D1C *)self)->vfF4();
    Tb254D1C k = { { 6, 1, 1, 2, 2 } };
    for (s32 i = 0; i < 5; i++) {
        void *q = CursorFrame_New(Screen_GetLayer(self, 0xc), k.a[i]);
        Pane_SetRoot(q, 0);
        ((L254D1C *)(self + 0x2e5c))->vf10(q);
    }
    CursorFrame_SetStill(((L254D1C *)(self + 0x2e5c))->vf14(1), 1);
    CursorFrame_SetStill(((L254D1C *)(self + 0x2e5c))->vf14(3), 1);
    ((L254D1C *)(self + 0x2e5c))->vf1C(0);
    if (self[0x3b80]) {
        void *w = LineupMenu_GetTeamLogo(self);
        V254D1C g;
        Math_ClearVec4(&g);
        Layout_LoadPoint(&g, 0x6af, 0x40010bf0);
        Pane_SetPosXY(w, g.x, g.y);
    }
}
#pragma legacy_struct_alignment reset
#pragma opt_strength_reduction reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void fn_1_14348(void *);
extern "C" s32 PitchingSubMenu_IsForcedChange(void *);

#pragma cplusplus on
extern "C" void MatchSub_FadeIfLeaving(void);

/* Builds the top navigation tabs for the pitching change screen, enabling bullpen tab when rules allow. */
extern "C" void PitchingSubMenu_BuildTopButtons(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 pos[6][4] __attribute__((aligned(16)));
    s32 ids[6];
    s32 i;
    Math_ClearVec4(pos[0]);
    Math_ClearVec4(pos[1]);
    Math_ClearVec4(pos[2]);
    Math_ClearVec4(pos[3]);
    Math_ClearVec4(pos[4]);
    Math_ClearVec4(pos[5]);
    if (M2C_FIELD(self, u8 *, 0x3B82) != 0) {
        Layout_LoadPoint(pos[0], 0x6AF, 0x40010BFC);
        Layout_LoadPoint(pos[1], 0x6AF, 0x40010C00);
        Layout_LoadPoint(pos[2], 0x6AF, 0x40010C04);
        Layout_LoadPoint(pos[3], 0x6AF, 0x40010C08);
        Layout_LoadPoint(pos[4], 0x6AF, 0x40010C0C);
        Layout_LoadPoint(pos[5], 0x6AF, 0x40010C10);
        ids[0] = 6;
        ids[1] = 2;
        ids[2] = 7;
        ids[3] = 9;
        ids[4] = 8;
        ids[5] = 1;
    } else {
        Layout_LoadPoint(pos[0], 0x6AF, 0x40010BC0);
        Layout_LoadPoint(pos[1], 0x6AF, 0x40010BC4);
        Layout_LoadPoint(pos[2], 0x6AF, 0x40010BC8);
        Layout_LoadPoint(pos[3], 0x6AF, 0x40010BCC);
        Layout_LoadPoint(pos[5], 0x6AF, 0x40010BD0);
        ids[0] = 6;
        ids[1] = 2;
        ids[2] = 7;
        ids[3] = 9;
        ids[4] = 0x14;
        ids[5] = 1;
    }
    for (i = 0; i < 6; i++) {
        void *image;
        Screen_AttachNode(self + 0x3260 + i * 0x100, Screen_GetLayer(arg0, 0xC));
        Pane_SetRoot(self + 0x3260 + i * 0x100, 0);
        image = PauseLineup_GetButtonPicture(ids[i]);
        if (image != 0) {
            Picture_SetData(self + 0x3260 + i * 0x100, (s32)image);
            Pane_SetPosXY(self + 0x3260 + i * 0x100, pos[i][0], pos[i][1]);
        } else {
            ((VObj2543C8 *)(self + 0x3260 + i * 0x100))->v10(0);
        }
    }
    Screen_AttachNode(self + 0x3860, Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(self + 0x3860, 0);
    Picture_SetData(self + 0x3860, (s32)PauseLineup_GetButtonPicture(0xA));
    Pane_SetPosXY(self + 0x3860, pos[5][0], pos[5][1]);
    if (Match_GetChangeState()[0xA5] != 0 || Match_GetChangeState()[0xA6] != 0) {
        DefenseSubMenu_SetResetEnabled(arg0, 1);
    } else {
        DefenseSubMenu_SetResetEnabled(arg0, 0);
    }
    ListCursor_InitLine(self + 0x2E78, 6, 1, 0);
    if (M2C_FIELD(self, u8 *, 0x3B82) == 0) {
        fn_1_82174(self + 0x2E78, 0);
        ListCursor_DisableEntry(self + 0x2E78, 4);
    }
}
#pragma cplusplus on
#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *p) { f32 *v = (f32 *)p; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma dont_inline on
class O25580C { public: virtual void f8(); virtual void fC(); virtual void f10(s32); virtual void *f14(s32); virtual void f18(); virtual void f1C(s32); virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44(void *); };
typedef struct { u16 a, b; } C25580C;
__declspec(section ".rodata") static C25580C lbl_1_rodata_205E8 = { 0, 0xFFFF };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V25580C;
typedef struct { void *p0, *p1, *p2; u8 c, d; u8 pad[0xf0 - 14]; } S25580C;
extern "C" {

void Layout_LoadPoint(void *, s32, u32);
s32 MatchSub_GetRelieverGroupBRow(u8);
s32 MatchSub_GetRelieverGroupARow(u8);
void PitchingSubMenu_PlaceGroupHeaders(u8 *arg0);
void PitchingSubMenu_ApplyGaugeMode(void *arg0, s32 arg1);
void ScrollBar_SetPosition(s32, s32, s32);
void PitchingSubMenu_FillRelieverRow(u8 *arg0, VObj255F8Cv *arg1, u8 arg2, f32 farg0);
}
#define I(o) (*(s32 *)(self + (o)))
#define U(o) (*(u8 *)(self + (o)))
#define P(o) (*(void **)(self + (o)))
#define OBJ(o) ((O25580C *)P(o))
struct X25580C { u8 pad[0x3c70]; S25580C e[2]; };
#define EL(i) (&((X25580C *)self)->e[i])
#define H ((O25580C *)(self + 0x2e40))
extern "C" void MatchSub_BuildRelieverLists(void *team);
extern "C" u8 Lineup_CountStarters(void *arg0);
extern "C" u8 Match_GetRowPosition(void *, u8);
extern "C" s32 Match_GetRowForm(void *, void *);
extern "C" void PositionBadge_SetPosition(void *arg0, s32 arg1);
extern "C" void *LineupColumn_GetPositionBadge(void *, s32);
extern "C" void FormIcon_SetPicture(void *, u8);
extern "C" void *LineupColumn_GetFormIcon(void *, s32);
extern "C" void *LineupColumn_GetWarmUpGauge(void *, s32);
extern "C" void WarmUpGauge_SetValue(s32, s32);
extern "C" u8 Match_CountTeamRelievers(void *arg0);
extern "C" u8 Match_GetRelieverRow(void *arg0, u8 arg1);
extern "C" u8 Match_GetRowMark(void *arg0, u16 arg1);
extern "C" u8 MatchSub_GetRelieverGroupACount(void);
extern "C" u8 MatchSub_GetRelieverGroupBCount(void);
extern "C" u8 Player_GetThrowingHand(void *arg0);
extern "C" void Pane_AddY(void *, f32);
struct Player25580C { u8 pad0[0xC]; void *face; u16 *form; };
struct Screen25580C {
    u8 pad0[0x2B34];
    void *order;
    u8 pad2B38[0x2E40 - 0x2B38];
    O25580C rows;
    u8 pad2E44[0x30B0 - 0x2E44];
    u8 cursor[0x3194 - 0x30B0];
    s32 scroll;
    s32 top;
    u8 pad319C[0x31AC - 0x319C];
    s32 orderCount;
    u8 pad31B0[0x31B8 - 0x31B0];
    s32 rowCount;
    u8 pad31BC[0x3A64 - 0x31BC];
    s32 pitcherCount;
    u8 pad3A68[0x3B74 - 0x3A68];
    s32 batterCount;
    u8 pad3B78[0x3B81 - 0x3B78];
    u8 mode;
    u8 replacing;
    u8 pad3B83;
    s32 visible;
    u8 pad3B88[0x3C70 - 0x3B88];
    S25580C chosen[2];
    u8 pad3E50[8];
};
#define PLAYER(i) ((Player25580C *)Match_GetRowPlayer(team, i))
#define FORM(i) (((u8 (*)(void *, u8))Match_GetRowForm)(team, i))
static inline s32 SideOf25580C(const u8 *team, u8 id) {
    s32 side = -1;
    u8 number = team[id * 6 + 8];
    if (team[0x801] == number) side = 0;
    else if (team[0x802] == number) side = 1;
    return side;
}
#pragma dont_inline off
/* Populates starters, active warm-up pitchers, and the two-group reliever list (excluding warming pitchers). */
extern "C" void PitchingSubMenu_FillLists(u8 *self_) {
    Screen25580C *self = (Screen25580C *)self_;
    u8 *team = (u8 *)Match_GetFieldingTeam();
    s32 line;
    s32 pitchers;
    MatchSub_BuildRelieverLists(team);
    self->orderCount = Lineup_CountStarters(team);
    for (s32 i = 0; i < self->orderCount; i++) {
        void *name = ((void *(*)(void *, u8))Match_MakeRowDisplayPlayer)(team, i);
        Player25580C *player = PLAYER(i);
        u8 position = Match_GetRowPosition(team, i);
        s32 form = FORM(i);
        ((O25580C *)LineupColumn_GetPlate(self->order, i))->f44(name);
        PositionBadge_SetPosition(LineupColumn_GetPositionBadge(self->order, i), position);
        FormIcon_SetPicture(LineupColumn_GetFormIcon(self->order, i), form);
        if (LineupColumn_GetWarmUpGauge(self->order, i) != 0) {
            ((void (*)(void *, s32))WarmUpGauge_SetValue)(LineupColumn_GetWarmUpGauge(self->order, i), player->form[1]);
        }
    }
    if (self->replacing) {
        C25580C colour = lbl_1_rodata_205E8;
        for (s32 i = 0; i < 2; i++) {
            PlayerPlate_SetName(self->chosen[i].p0, &colour);
            PlayerPlate_SetBack(self->chosen[i].p0, 0xF);
            PlayerPlate_SetForm(self->chosen[i].p0, 6);
            ((O25580C *)self->chosen[i].p1)->f10(0);
            ((O25580C *)self->chosen[i].p2)->f10(0);
            self->chosen[i].c = 0xFF;
            self->chosen[i].d = 0;
        }
        s32 count = Match_CountTeamRelievers(team);
        for (s32 n = 0; n < count; n++) {
            u8 id = ((u8 (*)(void *, s32))Match_GetRelieverRow)(team, n);
            if (!(Match_GetRowMark(team, id) & 1) && !(Match_GetRowMark(team, id) & 2)) {
                Player25580C *player = PLAYER(id);
                s32 form = FORM(id);
                s32 side = SideOf25580C(team, id);
                if (side != -1) {
                    ((O25580C *)self->chosen[side].p0)->f44(player->face);
                    FormIcon_SetPicture(self->chosen[side].p1, form);
                    ((void (*)(void *, s32))WarmUpGauge_SetValue)(self->chosen[side].p2, player->form[1]);
                    self->chosen[side].c = id;
                    self->chosen[side].d = 1;
                }
            }
        }
    }
    self->rows.f1C(0);
    V25580C pos;
    Math_ClearVec4(&pos);
    if (self->replacing) {
        Layout_LoadPoint(&pos, 0x6AF, 0x40010C1C);
    } else {
        Layout_LoadPoint(&pos, 0x6AF, 0x40010BBC);
    }
    self->pitcherCount = MatchSub_GetRelieverGroupACount();
    self->batterCount = MatchSub_GetRelieverGroupBCount();
    if (self->replacing) {
        for (s32 i = 0; i < 2; i++) {
            if (self->chosen[i].d) {
                if (!Player_GetThrowingHand(PLAYER(self->chosen[i].c)->face)) {
                    self->pitcherCount--;
                } else {
                    self->batterCount--;
                }
            }
        }
    }
    self->rowCount = self->pitcherCount + self->batterCount;
    s32 row = 0;
    for (s32 n = 0; n < MatchSub_GetRelieverGroupACount(); n++) {
        u8 id = ((u8 (*)(u8))MatchSub_GetRelieverGroupARow)(n);
        if (!self->replacing || (id != self->chosen[0].c && id != self->chosen[1].c)) {
            PitchingSubMenu_FillRelieverRow(self_, (VObj255F8Cv *)self->rows.f14(row), id, pos.y + (f32)(row * PlayerPlate_GetHeight()));
            self_[row + 0x3D70] = n;
            row++;
        }
    }
    pitchers = self->pitcherCount;
    line = 0;
    f32 below = (f32)(pitchers * PlayerPlate_GetHeight());
    if (pitchers > 0) {
        below += lbl_1_bss_EA00;
    }
    for (s32 n = 0; n < MatchSub_GetRelieverGroupBCount(); n++) {
        u8 id = ((u8 (*)(u8))MatchSub_GetRelieverGroupBRow)(n);
        if (!self->replacing || (id != self->chosen[0].c && id != self->chosen[1].c)) {
            PitchingSubMenu_FillRelieverRow(self_, (VObj255F8Cv *)self->rows.f14(self->pitcherCount + line), ((u8 (*)(u8))MatchSub_GetRelieverGroupBRow)(n), pos.y + below + (f32)(line * PlayerPlate_GetHeight()));
            self_[line + self->pitcherCount + 0x3D70] = n;
            line++;
        }
    }
    s32 total = self->rowCount;
    if (self->pitcherCount > 0) total++;
    if (self->batterCount > 0) total++;
    ScrollBar_SetCount((void *)self->scroll, total);
    if (self->top > 0 && total - self->top < self->visible) {
        self->top--;
        Pane_AddY(self->cursor, PlayerPlate_GetHeight());
        ScrollBar_SetPosition(self->scroll, self->top + self->visible - 1, 0);
    }
    PitchingSubMenu_PlaceGroupHeaders(self_);
    PitchingSubMenu_ApplyGaugeMode(self, self->mode);
}
#undef PLAYER
#undef FORM

#pragma dont_inline reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma legacy_struct_alignment reset


extern "C" void *Pane_GetPos(void *);
extern "C" void Pane_SetPos(void *, f32 *);
extern "C" void Math_CopyPoint(f32 *, void *);
extern "C" void Pane_AddY(void *, f32);
extern "C" s16 PlayerPlate_GetHeight(void);
#pragma cplusplus on
/* Shows or hides the two reliever group headers and positions the second header below the first group. */
extern "C" void PitchingSubMenu_PlaceGroupHeaders(u8 *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    u8 *obj;
    u8 *p;
    s32 i;
    f32 v;
    s32 n;

    Math_CopyPoint(pos, Pane_GetPos(arg0 + 0x3960));
    Pane_SetPos(arg0 + 0x3A70, pos);
    p = arg0;
    obj = arg0 + 0x3960;
    for (i = 0; i < 2; i++) {
        if (M2C_FIELD(p, s32 *, 0x3A64) > 0) {
            ((VObj2543C8 *)obj)->v10(1);
        } else {
            ((VObj2543C8 *)obj)->v10(0);
        }
        obj += 0x110;
        p += 0x110;
    }
    p = (u8 *)M2C_FIELD(arg0, s32 *, 0x3A64);
    v = (s32)p * PlayerPlate_GetHeight();
    if ((s32)p > 0) {
        v += lbl_1_bss_EA00;
    }
    Pane_AddY(arg0 + 0x3A70, v);
}
#pragma cplusplus reset

extern "C" void Pane_SetY(void *, f32);
#pragma use_lmw_stmw on
extern "C" VObj255F8Cv *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" s32 PlayerRow_GetWarmUpGauge(void *);
extern "C" s32 PlayerRow_GetStaminaBar(void *);
extern "C" s32 Match_GetRowForm(void *, void *);
extern "C" u8 Match_GetRowPlayerIndex(void *, u8);
extern "C" void FormIcon_SetPicture(void *, u8);
extern "C" void WarmUpGauge_SetValue(s32, s32);
extern "C" void StaminaBar_SetFatigue(s32, s32);
/* Fills one reliever list row with player name, condition icon, warm-up gauge, and optional stamina bar. */
extern "C" void PitchingSubMenu_FillRelieverRow(u8 *arg0, VObj255F8Cv *arg1, u8 arg2, f32 farg0) {
    u8 *p = (u8 *)Match_GetFieldingTeam();
    u8 c;
    arg1->v10(1);
    Pane_SetY(arg1, farg0);
    void *r = Match_MakeRowDisplayPlayer(p, (void *)arg2);
    PlayerRow_GetPlate(arg1)->v44(r);
    c = Match_GetRowForm(p, (void *)arg2);
    FormIcon_SetPicture(PlayerRow_GetFormIcon(arg1), c);
    if (PlayerRow_GetWarmUpGauge(arg1) != 0) {
        u8 *q = (u8 *)Match_GetRowPlayer(p, arg2);
        WarmUpGauge_SetValue(PlayerRow_GetWarmUpGauge(arg1), *(u16 *)(*(u8 **)(q + 0x10) + 2));
    }
    if (arg0[0x3B80] != 0) {
        u8 d = Match_GetRowPlayerIndex(p, arg2);
        StaminaBar_SetFatigue(PlayerRow_GetStaminaBar(arg1), **(u8 **)(p + d * 0x2C + 0x110));
    }
}

#pragma cplusplus on
/* Positions the active and held selection cursor frames across tabs, starters, warm-up slots, and relievers. */
extern "C" void PitchingSubMenu_DrawCursor(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    f32 e[4] __attribute__((aligned(16)));
    f32 f[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    ((VObj252698 *)(self + 0x2E5C))->v1C(0);
    if (M2C_FIELD(self, s32 *, 0x31A0) == 0) {
        VObj2543C8 *cursor = (VObj2543C8 *)((VObj252698 *)(self + 0x2E5C))->v14(0);
        cursor->v10(1);
        CursorFrame_SetSize(cursor, 62.0f, 45.0f);
        Pane_GetWorldPos(a, self + 0x3260 + ListCursor_GetIndex(self + 0x2E78) * 0x100);
        Math_CopyVec4_F118(pos, a);
        Pane_SetPosXY(cursor, pos[0], pos[1]);
    } else if (M2C_FIELD(self, s32 *, 0x31A0) == 1) {
        if (LineupPick_IsActive(self + 0x31BC) != 0) {
            if (LineupPick_GetColumn(self + 0x31BC) == 3) {
                Pane_GetWorldPos(b, self + 0x3B90 + M2C_FIELD(self, s32 *, 0x3B88) * 0xF0);
                Math_CopyVec4_F118(pos, b);
                ((VObj2543C8 *)((VObj252698 *)(self + 0x2E5C))->v14(1))->v10(1);
                CursorFrame_SetSizeKind((void *)((VObj252698 *)(self + 0x2E5C))->v14(1), 4);
                Pane_SetClipping((void *)((VObj252698 *)(self + 0x2E5C))->v14(1), 1);
                Pane_SetPosXY((void *)((VObj252698 *)(self + 0x2E5C))->v14(1), pos[0], pos[1]);
            } else if (LineupPick_GetColumn(self + 0x31BC) == 2) {
                Pane_GetWorldPos(c, PlayerRow_GetPlate((void *)((VObj252698 *)(self + 0x2E40))->v14(LineupPick_GetIndex(self + 0x31BC))));
                Math_CopyVec4_F118(pos, c);
                ((VObj2543C8 *)((VObj252698 *)(self + 0x2E5C))->v14(1))->v10(1);
                CursorFrame_SetSizeKind((void *)((VObj252698 *)(self + 0x2E5C))->v14(1), 4);
                Pane_SetClipping((void *)((VObj252698 *)(self + 0x2E5C))->v14(1), 1);
                Pane_SetPosXY((void *)((VObj252698 *)(self + 0x2E5C))->v14(1), pos[0], pos[1]);
            }
        }
        if (M2C_FIELD(self, s32 *, 0x31A4) == 0) {
            ((VObj2543C8 *)((VObj252698 *)(self + 0x2E5C))->v14(2))->v10(1);
            CursorFrame_SetSizeKind((void *)((VObj252698 *)(self + 0x2E5C))->v14(2), 5);
            Pane_GetWorldPos(d, LineupColumn_GetPlate(M2C_FIELD(self, void **, 0x2B34), M2C_FIELD(self, s32 *, 0x31A8)));
            Math_CopyVec4_F118(pos, d);
            Pane_SetPosXY((void *)((VObj252698 *)(self + 0x2E5C))->v14(2), pos[0], pos[1]);
        } else if (M2C_FIELD(self, s32 *, 0x31A4) == 4) {
            ((VObj2543C8 *)((VObj252698 *)(self + 0x2E5C))->v14(2))->v10(1);
            if (*(self + M2C_FIELD(self, s32 *, 0x3B88) * 0xF0 + 0x3C7D) != 0) {
                CursorFrame_SetSizeKind((void *)((VObj252698 *)(self + 0x2E5C))->v14(2), 4);
            } else {
                CursorFrame_SetSizeKind((void *)((VObj252698 *)(self + 0x2E5C))->v14(2), 1);
            }
            Pane_GetWorldPos(e, self + 0x3B90 + M2C_FIELD(self, s32 *, 0x3B88) * 0xF0);
            Math_CopyVec4_F118(pos, e);
            Pane_SetPosXY((void *)((VObj252698 *)(self + 0x2E5C))->v14(2), pos[0], pos[1]);
        } else {
            s32 index;
            ((VObj2543C8 *)((VObj252698 *)(self + 0x2E5C))->v14(2))->v10(1);
            CursorFrame_SetSizeKind((void *)((VObj252698 *)(self + 0x2E5C))->v14(2), 4);
            index = M2C_FIELD(self, s32 *, 0x31A8) + PitchingSubMenu_CountScrolledRelievers(self);
            Pane_GetWorldPos(f, (void *)((VObj252698 *)(self + 0x2E40))->v14(index));
            Math_CopyVec4_F118(pos, f);
            Pane_SetPosXY((void *)((VObj252698 *)(self + 0x2E5C))->v14(2), pos[0], pos[1]);
        }
    }
    FielderMenu_RefreshCards(self);
}
#pragma cplusplus reset

/* Moves the cursor up through relievers, warm-up slots, or starters on the pitching change screen. */
extern "C" void PitchingSubMenu_MoveUp(VObj251F60 *arg0) {
    s32 old = M2C_FIELD(arg0, s32 *, 0x31A8);
    if (M2C_FIELD(arg0, s32 *, 0x31A4) == 4) {
        if (M2C_FIELD(arg0, s32 *, 0x3B88) == 0) {
            M2C_FIELD(arg0, s32 *, 0x31A0) = 0;
            ListCursor_SetIndex((u8 *)arg0 + 0x2E78, 0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x3B88) = 0;
        }
        old = -1;
    } else if (M2C_FIELD(arg0, s32 *, 0x31A4) == 2) {
        if (arg0->v134() != 0 && M2C_FIELD(arg0, s32 *, 0x31A8) == 1) {
            if (M2C_FIELD(arg0, s32 *, 0x3198) == 1) {
                M2C_FIELD(arg0, s32 *, 0x31A8) = M2C_FIELD(arg0, s32 *, 0x31A8) - 1;
            }
            arg0->v14C();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x31A8) > 0) {
            M2C_FIELD(arg0, s32 *, 0x31A8) = M2C_FIELD(arg0, s32 *, 0x31A8) - 1;
        } else if (M2C_FIELD(arg0, u8 *, 0x3B82) == 0) {
            M2C_FIELD(arg0, s32 *, 0x31A0) = 0;
            ListCursor_SetIndex((u8 *)arg0 + 0x2E78, 0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x31A4) = 4;
            M2C_FIELD(arg0, s32 *, 0x3B88) = 1;
        }
    } else {
        if ((M2C_FIELD(arg0, s32 *, 0x31A8) = old - 1) < 0) {
            M2C_FIELD(arg0, s32 *, 0x31A8) = M2C_FIELD(arg0, s32 *, 0x31AC) - 1;
        }
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x31A8) || M2C_FIELD(arg0, s32 *, 0x31A0) == 0 || M2C_FIELD(arg0, s32 *, 0x31A4) == 4) {
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 PitchingSubMenu_CountVisibleLines(void *);
extern "C" void PitchingSubMenu_BuildRowMap(void *, u8 *);
extern "C" void PitchingSubMenu_ScrollDownExtra(Obj256F9C *, s32);
/* Moves the cursor down through warm-up slots, relievers, or starters on the pitching change screen. */
extern "C" void PitchingSubMenu_MoveDown(VObj251F60 *arg0) {
    s32 old = M2C_FIELD(arg0, s32 *, 0x31A8);
    if (M2C_FIELD(arg0, s32 *, 0x31A4) == 4) {
        if (M2C_FIELD(arg0, s32 *, 0x3B88) == 1) {
            if (M2C_FIELD(arg0, s32 *, 0x31B8) == 0) {
                M2C_FIELD(arg0, s32 *, 0x31A0) = 0;
                ListCursor_SetIndex((u8 *)arg0 + 0x2E78, 0);
            } else {
                M2C_FIELD(arg0, s32 *, 0x31A4) = 2;
                if (arg0->v134() != 0) {
                    M2C_FIELD(arg0, s32 *, 0x31A8) = 1;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x31A8) = 0;
                }
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x3B88) = 1;
        }
        old = -1;
    } else if (M2C_FIELD(arg0, s32 *, 0x31A4) == 2) {
        s32 count = PitchingSubMenu_CountVisibleRelievers(arg0);
        s32 scroll = 0;
        s32 extra = 0;
        if (arg0->v138() != 0) {
            s32 total = PitchingSubMenu_CountVisibleLines(arg0);
            if (M2C_FIELD(arg0, s32 *, 0x31A8) == count - 2) {
                scroll = 1;
            } else if (M2C_FIELD(arg0, s32 *, 0x31A8) == total - 2) {
                u8 buf[42] = {0};
                u8 *end;
                PitchingSubMenu_BuildRowMap(arg0, buf);
                end = buf + (M2C_FIELD(arg0, s32 *, 0x3198) + M2C_FIELD(arg0, s32 *, 0x3B84));
                if (end[-1] == 1) {
                    M2C_FIELD(arg0, s32 *, 0x3198) = M2C_FIELD(arg0, s32 *, 0x3198) + 1;
                    M2C_FIELD(arg0, s32 *, 0x31A8) = M2C_FIELD(arg0, s32 *, 0x31A8) - 1;
                    extra = 1;
                }
                scroll = 1;
            }
            if (scroll != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x3198) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x31A8) = M2C_FIELD(arg0, s32 *, 0x31A8) + 1;
                }
                PitchingSubMenu_ScrollDownExtra((Obj256F9C *)arg0, extra);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                return;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x31A8) = M2C_FIELD(arg0, s32 *, 0x31A8) + 1;
        if (M2C_FIELD(arg0, s32 *, 0x31A8) + PitchingSubMenu_CountScrolledRelievers(arg0) > M2C_FIELD(arg0, s32 *, 0x31B8) - 1) {
            M2C_FIELD(arg0, s32 *, 0x31A0) = 0;
            ListCursor_SetIndex((u8 *)arg0 + 0x2E78, 0);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x31A4) == 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x31A8) = old + 1) > M2C_FIELD(arg0, s32 *, 0x31AC) - 1) {
            M2C_FIELD(arg0, s32 *, 0x31A8) = 0;
        }
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x31A8) || M2C_FIELD(arg0, s32 *, 0x31A0) == 0 || M2C_FIELD(arg0, s32 *, 0x31A4) == 4) {
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset
void PitchingSubMenu_ApplyGaugeMode(void *, s32);
void *LineupColumn_GetFormIcon(void *, s32);
void *LineupColumn_GetWarmUpGauge(void *, s32);
s32 MatchSub_GetRelieverGroupARow(u8);
s32 MatchSub_GetRelieverGroupBRow(u8);
void fn_1_256988(void) {
}

void fn_1_25698C(void) {
}

#pragma cplusplus on
extern "C" void DefenseSubMenu_SetResetEnabled(void *, int);
extern "C" u8 Match_FindTeamPitcherRow(void *);
#pragma opt_common_subs off
/* Picks a reliever or warm-up pitcher, or completes the pitching change onto the chosen lineup slot. */
extern "C" void PitchingSubMenu_PressAccept(VObj251F60 *arg0) {
    void *p = Match_GetFieldingTeam();
    if (LineupPick_IsActive((u8 *)arg0 + 0x31BC) != 0) {
        if (arg0->v100() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            arg0->vEC();
            LineupPick_Set((u8 *)arg0 + 0x31BC, 0, 2);
            LineupPick_Clear((u8 *)arg0 + 0x31BC);
            DefenseSubMenu_SetResetEnabled(arg0, 1);
            M2C_FIELD(arg0, s32 *, 0x31A0) = 0;
            ListCursor_SetIndex((u8 *)arg0 + 0x2E78, 0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x3B8C) = M2C_FIELD(arg0, s32 *, 0x31A4);
        if (M2C_FIELD(arg0, s32 *, 0x31A4) == 4) {
            if (*((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x3B88) * 0xF0 + 0x3C7D) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x100A);
                LineupPick_Set((u8 *)arg0 + 0x31BC, M2C_FIELD(arg0, s32 *, 0x3B88), 3);
                M2C_FIELD(arg0, s32 *, 0x31A4) = 0;
                M2C_FIELD(arg0, s32 *, 0x31A8) = Match_FindTeamPitcherRow(p);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x31A4) == 2) {
            s32 index;
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            index = M2C_FIELD(arg0, s32 *, 0x31A8) + PitchingSubMenu_CountScrolledRelievers(arg0);
            LineupPick_Set((u8 *)arg0 + 0x31BC, index, 2);
            M2C_FIELD(arg0, s32 *, 0x31A4) = 0;
            M2C_FIELD(arg0, s32 *, 0x31A8) = Match_FindTeamPitcherRow(p);
        }
    }
    arg0->vF0();
}

/* Drops the picked reliever back to its original list or returns focus to the top tabs. */
extern "C" void PitchingSubMenu_PressCancel(VObj251F60 *arg0) {
    if (LineupPick_IsActive((u8 *)arg0 + 0x31BC) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (M2C_FIELD(arg0, s32 *, 0x3B8C) == 2) {
            M2C_FIELD(arg0, s32 *, 0x31A4) = 2;
            M2C_FIELD(arg0, s32 *, 0x31A8) = LineupPick_GetIndex((u8 *)arg0 + 0x31BC) - PitchingSubMenu_CountScrolledRelievers(arg0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x31A4) = 4;
            M2C_FIELD(arg0, s32 *, 0x31A8) = LineupPick_GetIndex((u8 *)arg0 + 0x31BC);
        }
        LineupPick_Set((u8 *)arg0 + 0x31BC, 0, 2);
        LineupPick_Clear((u8 *)arg0 + 0x31BC);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        M2C_FIELD(arg0, s32 *, 0x31A0) = 0;
        ListCursor_SetIndex((u8 *)arg0 + 0x2E78, 0);
    }
    arg0->vF0();
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
/* Toggles between showing condition icons and warm-up gauges on the pitching change screen. */
extern "C" void PitchingSubMenu_ToggleGaugeMode(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3B82) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        M2C_FIELD(arg0, bool *, 0x3B81) ^= 1;
        PitchingSubMenu_ApplyGaugeMode(arg0, M2C_FIELD(arg0, bool *, 0x3B81));
    }
}
#pragma cplusplus reset

void *Match_GetFieldingTeam(void *);
s32 MatchSub_IsPitcherLocked(void);
s32 MatchSub_HasPitchingChange(void);
s32 Match_IsDhUsed(void);
u8 Match_GetRowPosition(void *, u8);
s32 LineupPick_GetIndex(void *);
s32 LineupPick_GetColumn(void *);
s32 PitchingSubMenu_GetRelieverRow(void *, s32);
void MatchSub_ApplyPitchingChange(u8, u8);
u8 Match_GetRowPlayerIndex(void *, u8);
s32 PitchingSubMenu_CanSub(void *arg0, u8 arg1, u8 arg2);
void PitchingSubMenu_BuildRowMap(void *arg0, u8 *buf);
/* Checks rules and substitutes the picked reliever into the chosen starting lineup slot. */
s32 PitchingSubMenu_TrySub(void *arg0) {
    u8 a;
    s32 b;
    Match_GetFieldingTeam(arg0);
    a = M2C_FIELD(arg0, s32 *, 0x31A8);
    b = PitchingSubMenu_GetRelieverRow(arg0, LineupPick_GetIndex((u8 *)arg0 + 0x31BC));
    if (PitchingSubMenu_CanSub(arg0, a, b) != 0) {
        MatchSub_ApplyPitchingChange(a, b);
        return 1;
    }
    return 0;
}

/* Checks whether a pitching change into the chosen lineup slot is allowed by match rules. */
s32 PitchingSubMenu_CanSub(void *arg0, u8 arg1, u8 arg2) {
    void *p = Match_GetFieldingTeam(arg0);
    s32 ret = 1;
    if (MatchSub_IsPitcherLocked() != 0) {
        ret = 0;
    } else if (Match_IsDhUsed() != 0) {
        if (Match_GetRowPosition(p, arg1) == 1) {
            if (MatchSub_HasPitchingChange() != 0) {
                ret = 0;
            }
        } else {
            ret = 0;
        }
    } else if (MatchSub_HasPitchingChange() != 0) {
        ret = 0;
    }
    return ret;
}

extern const f32 lbl_1_rodata_205E0[2];
void MatchSub_UndoPitchingChange(void *);
void MatchSub_UndoBullpenAndSubs(void);
void DefenseSubMenu_SetResetEnabled(void *, int);
#pragma cplusplus on
/* Undoes pending pitching and bullpen changes and resets the reliever list scroll position. */
extern "C" void PitchingSubMenu_ResetChanges(VObj251F60 *arg0) {
    MatchSub_UndoPitchingChange(arg0);
    MatchSub_UndoBullpenAndSubs();
    if (M2C_FIELD(arg0, s32 *, 0x3198) > 0) {
        M2C_FIELD(arg0, s32 *, 0x3198) = 0;
        Pane_SetY((u8 *)arg0 + 0x30B0, lbl_1_rodata_205E0[0]);
    }
    DefenseSubMenu_SetResetEnabled(arg0, 0);
    arg0->vEC();
}
#pragma cplusplus reset

s32 PitchingSubMenu_CountScrolledRelievers(void *arg0);
/* Returns the player index currently highlighted on the pitching change screen. */
s32 PitchingSubMenu_GetFocusedPlayer(void *arg0) {
    void *p = Match_GetFieldingTeam(arg0);
    s32 ret = -1;
    if (M2C_FIELD(arg0, s32 *, 0x31A0) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x31A4) == 0) {
            ret = Match_GetRowPlayerIndex(p, M2C_FIELD(arg0, s32 *, 0x31A8));
        } else if (M2C_FIELD(arg0, s32 *, 0x31A4) == 4) {
            if (*((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x3B88) * 0xF0 + 0x3C7D) != 0) {
                ret = Match_GetRowPlayerIndex(p, *((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x3B88) * 0xF0 + 0x3C7C));
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x31A4) == 2) {
            s32 idx = M2C_FIELD(arg0, s32 *, 0x31A8) + PitchingSubMenu_CountScrolledRelievers(arg0);
            idx = PitchingSubMenu_GetRelieverRow(arg0, idx);
            ret = Match_GetRowPlayerIndex(p, idx);
        }
    }
    return ret;
}

#pragma opt_common_subs off
/* Returns the player index currently picked up for a pitching change. */
s32 PitchingSubMenu_GetPickedPlayer(void *arg0) {
    void *p = Match_GetFieldingTeam(arg0);
    s32 ret = -1;
    if (LineupPick_GetColumn((u8 *)arg0 + 0x31BC) == 3) {
        ret = Match_GetRowPlayerIndex(p, *((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x3B88) * 0xF0 + 0x3C7C));
    } else if (LineupPick_GetColumn((u8 *)arg0 + 0x31BC) == 2) {
        s32 idx = PitchingSubMenu_GetRelieverRow(arg0, LineupPick_GetIndex((u8 *)arg0 + 0x31BC));
        ret = Match_GetRowPlayerIndex(p, idx);
    }
    return ret;
}

extern s16 PlayerPlate_GetHeight(void);
extern void ScrollBar_SetPosition(s32, s32, s32);
#pragma cplusplus on
/* Scrolls the pitching change reliever list up by one row. */
extern "C" void PitchingSubMenu_ScrollUp(Obj256F9C *self) {
    f32 v = (f32)PlayerPlate_GetHeight();
    self->sub.vf28();
    self->sub.vf10(8, lbl_1_rodata_205E0[0], v);
    self->sub.vf18(self->unk30B0);
    self->unk3198--;
    ScrollBar_SetPosition(self->unk3194, self->unk3198 + self->unk3B84 - 1, 0);
    self->unk31A0 = 2;
}

/* Scrolls the pitching change reliever list down by one row. */
extern "C" void PitchingSubMenu_ScrollDown(Obj256F9C *self) {
    f32 v = (f32)(-PlayerPlate_GetHeight());
    self->sub.vf28();
    self->sub.vf10(8, lbl_1_rodata_205E0[0], v);
    self->sub.vf18(self->unk30B0);
    self->unk3198++;
    ScrollBar_SetPosition(self->unk3194, self->unk3198 + self->unk3B84 - 1, 0);
    self->unk31A0 = 2;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Maps a warm-up slot or reliever list index to its team roster row index. */
extern "C" s32 PitchingSubMenu_GetRelieverRow(void *arg0, s32 arg1) {
    s32 ret = 0;
    if (LineupPick_GetColumn((u8 *)arg0 + 0x31BC) == 3) {
        ret = *((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x3B88) * 0xF0 + 0x3C7C);
    } else if (LineupPick_GetColumn((u8 *)arg0 + 0x31BC) == 2) {
        if (arg1 < M2C_FIELD(arg0, s32 *, 0x3A64)) {
            ret = MatchSub_GetRelieverGroupARow(*(u8 *)((u32)arg0 + arg1 + 0x3D70));
        } else {
            ret = MatchSub_GetRelieverGroupBRow(*(u8 *)((u32)arg0 + arg1 + 0x3D70));
        }
    }
    return ret;
}

/* Builds a 42-slot layout map marking group headers (1) and reliever rows (2) in the scrollable list. */
extern "C" void PitchingSubMenu_BuildRowMap(void *arg0, u8 *buf) {
    s32 left = M2C_FIELD(arg0, s32 *, 0x31B8);
    s32 i;
    for (i = 0; i < 42; i++) {
        if (left == 0) {
            break;
        }
        if (i == 0) {
            buf[i] = 1;
        } else {
            s32 first = M2C_FIELD(arg0, s32 *, 0x3A64);
            s32 second = M2C_FIELD(arg0, s32 *, 0x3B74);
            if (first > 0 && second > 0) {
                if (i == first + 1) {
                    buf[i] = 1;
                } else {
                    buf[i] = 2;
                    left--;
                }
            } else {
                buf[i] = 2;
                left--;
            }
        }
    }
}

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma dont_inline on
/* Counts how many reliever rows (excluding headers) appear inside the visible scroll window. */
s32 PitchingSubMenu_CountVisibleRelievers(void *arg0) {
    u8 buf[42] = {0};
    s32 cnt;
    s32 i;

    PitchingSubMenu_BuildRowMap(arg0, buf);
    cnt = 0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3B84); i++) {
        s32 idx = i + M2C_FIELD(arg0, s32 *, 0x3198);
        if (buf[idx] == 0) {
            break;
        }
        if (buf[idx] == 2) {
            cnt++;
        }
    }
    return cnt;
}
#pragma dont_inline reset

extern void PitchingSubMenu_BuildRowMap(void *arg0, u8 *buf);
extern s32 PitchingSubMenu_CountVisibleRelievers(void *arg0);
extern u8 *Match_GetChangeState(void);
/* Counts total visible lines (both headers and reliever rows) inside the visible scroll window. */
s32 PitchingSubMenu_CountVisibleLines(void *arg0) {
    u8 buf[42] = {0};
    s32 cnt;
    s32 i;

    PitchingSubMenu_BuildRowMap(arg0, buf);
    cnt = 0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3B84); i++) {
        s32 idx = i + M2C_FIELD(arg0, s32 *, 0x3198);
        if (buf[idx] == 0) {
            break;
        }
        if (buf[idx] == 1 || buf[idx] == 2) {
            cnt++;
        }
    }
    return cnt;
}

#pragma dont_inline on
/* Counts how many reliever rows have scrolled above the top of the visible window. */
s32 PitchingSubMenu_CountScrolledRelievers(void *arg0) {
    s32 cnt;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x3198) == 0) {
        return 0;
    }
    {
        u8 buf[42] = {0};
        PitchingSubMenu_BuildRowMap(arg0, buf);
        cnt = 0;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3198); i++) {
            if (buf[i] == 2) {
                cnt++;
            }
        }
    }
    return cnt;
}
#pragma dont_inline reset

/* Checks whether more reliever rows exist below the visible scroll window. */
s32 PitchingSubMenu_CanScrollDown(void *arg0) {
    return PitchingSubMenu_CountScrolledRelievers(arg0) + PitchingSubMenu_CountVisibleRelievers(arg0) < M2C_FIELD(arg0, s32 *, 0x31B8);
}

#pragma cplusplus on
/* Scrolls the reliever list down by one row plus an optional group-header gap. */
extern "C" void PitchingSubMenu_ScrollDownExtra(Obj256F9C *self, s32 arg1) {
    f32 v = (f32)(-PlayerPlate_GetHeight());
    s32 n;
    if (arg1 != 0) {
        v -= lbl_1_bss_EA00;
    }
    self->sub.vf28();
    self->sub.vf10(8, lbl_1_rodata_205E0[0], v);
    self->sub.vf18(self->unk30B0);
    n = ++self->unk3198 + self->unk3B84;
    if (n <= ScrollBar_GetCount((void *)self->unk3194) - 1) {
        ScrollBar_SetPosition(self->unk3194, self->unk3198 + self->unk3B84 - 1, 0);
    } else {
        ScrollBar_SetPosition(self->unk3194, ScrollBar_GetCount((void *)self->unk3194) - 1, 0);
    }
    self->unk31A0 = 2;
}
#pragma cplusplus reset

/* Returns the total item count configured on a scroll bar. */
s32 ScrollBar_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

/* Checks whether the pitching change screen was opened due to a mandatory pitcher replacement. */
s32 PitchingSubMenu_IsForcedChange(void *arg0) {
    if (Match_GetChangeState()[0xC6] != 0 && M2C_FIELD(arg0, s32 *, 0x31B8) > 0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants on
#pragma opt_lifetimes off
/* Switches starter, warm-up, and reliever rows between showing condition icons and warm-up gauges. */
extern "C" void PitchingSubMenu_ApplyGaugeMode(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 i;
    void *team = Match_GetFieldingTeam(arg0);

    for (i = 0; i < 10; i++) {
        u8 state = Match_GetRowPosition(team, i);
        if (LineupColumn_GetFormIcon(M2C_FIELD(self, void **, 0x2B34), i) != 0) {
            ((VObj2543C8 *)LineupColumn_GetFormIcon(M2C_FIELD(self, void **, 0x2B34), i))->v10(1);
        }
        if (LineupColumn_GetWarmUpGauge(M2C_FIELD(self, void **, 0x2B34), i) != 0) {
            ((VObj2543C8 *)LineupColumn_GetWarmUpGauge(M2C_FIELD(self, void **, 0x2B34), i))->v10(0);
        }
        if (state == 1 && arg1 != 0) {
            if (LineupColumn_GetFormIcon(M2C_FIELD(self, void **, 0x2B34), i) != 0) {
                ((VObj2543C8 *)LineupColumn_GetFormIcon(M2C_FIELD(self, void **, 0x2B34), i))->v10(0);
            }
            if (LineupColumn_GetWarmUpGauge(M2C_FIELD(self, void **, 0x2B34), i) != 0) {
                ((VObj2543C8 *)LineupColumn_GetWarmUpGauge(M2C_FIELD(self, void **, 0x2B34), i))->v10(1);
            }
        }
    }
    if (M2C_FIELD(self, u8 *, 0x3B82) != 0) {
        for (i = 0; i < 2; i++) {
            u8 *slot = self + i * 0xF0;
            if (slot[0x3C7D] != 0) {
                M2C_FIELD(slot, VObj2543C8 **, 0x3C74)->v10(!arg1);
                M2C_FIELD(slot, VObj2543C8 **, 0x3C78)->v10(arg1);
            } else {
                M2C_FIELD(slot, VObj2543C8 **, 0x3C74)->v10(0);
                M2C_FIELD(slot, VObj2543C8 **, 0x3C78)->v10(0);
            }
        }
    }
    for (i = 0; i < 40; i++) {
        if (((VObj252698 *)(self + 0x2E40))->v14(i) != 0) {
            if (PlayerRow_GetFormIcon((void *)((VObj252698 *)(self + 0x2E40))->v14(i)) != 0) {
                ((VObj2543C8 *)PlayerRow_GetFormIcon((void *)((VObj252698 *)(self + 0x2E40))->v14(i)))->v10(!arg1);
            }
            if (PlayerRow_GetWarmUpGauge((void *)((VObj252698 *)(self + 0x2E40))->v14(i)) != 0) {
                ((VObj2543C8 *)PlayerRow_GetWarmUpGauge((void *)((VObj252698 *)(self + 0x2E40))->v14(i)))->v10(arg1);
            }
        }
    }
}
#pragma opt_lifetimes reset
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void DefenseSubMenu_GoBack(void);
extern void DefenseSubMenu_LoadFiles(void);
extern void DefenseSubMenu_Refresh(void);
extern void DefenseSubMenu_StartBuild(void);
extern void DefenseSubMenu_UpdateTopButtons(void);
extern void FielderMenu_CanScrollUp(void);
extern void FielderMenu_CanSwapPlayers(void);
extern void FielderMenu_CanSwapPositions(void);
extern void FielderMenu_ClampBenchRow(void);
extern void FielderMenu_EndScroll(void);
extern void FielderMenu_UpdateList(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void PitchingSubMenu_AfterEnter(void);
extern void PitchingSubMenu_Build(void);
extern void PitchingSubMenu_Destroy(void);
extern void PitchingSubMenu_EnterFromBottom(void);
extern void PitchingSubMenu_EnterFromTop(void);
extern void PitchingSubMenu_Init(void);
extern void PitchingSubMenu_OnLeave(void);
extern void PitchingSubMenu_Release(void);
extern void PitchingSubMenu_SelectOption(void);
extern void PitchingSubMenu_SetupFlags(void);
extern void PitchingSubMenu_Update(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_64D48[110] = {
    0, 0, (void *)PitchingSubMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitchingSubMenu_Release, (void *)PitchingSubMenu_Init, (void *)Screen_AreFilesReady,
    (void *)DefenseSubMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)DefenseSubMenu_StartBuild,
    (void *)PitchingSubMenu_Build, (void *)Screen_UpdateEnter, (void *)PitchingSubMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)PitchingSubMenu_AfterEnter, (void *)fn_1_14344, (void *)DefenseSubMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)PitchingSubMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)PitchingSubMenu_SelectOption,
    (void *)DefenseSubMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts,
    (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)PitchingSubMenu_SetupFlags,
    (void *)PitchingSubMenu_BuildParts, (void *)PitchingSubMenu_FillLists, (void *)PitchingSubMenu_DrawCursor,
    (void *)PitchingSubMenu_BuildTopButtons, (void *)DefenseSubMenu_UpdateTopButtons,
    (void *)FielderMenu_UpdateList, (void *)PitchingSubMenu_TrySub, (void *)PitchingSubMenu_GetFocusedPlayer,
    (void *)PitchingSubMenu_GetPickedPlayer, (void *)FielderMenu_CanSwapPositions,
    (void *)FielderMenu_CanSwapPlayers, (void *)PitchingSubMenu_MoveUp, (void *)PitchingSubMenu_MoveDown,
    (void *)fn_1_25698C, (void *)fn_1_256988, (void *)PitchingSubMenu_PressAccept,
    (void *)PitchingSubMenu_PressCancel, (void *)PitchingSubMenu_ToggleGaugeMode, (void *)FielderMenu_EndScroll,
    (void *)FielderMenu_CanScrollUp, (void *)PitchingSubMenu_CanScrollDown, (void *)FielderMenu_ClampBenchRow,
    (void *)PitchingSubMenu_EnterFromBottom, (void *)PitchingSubMenu_EnterFromTop,
    (void *)PitchingSubMenu_ResetChanges, (void *)PitchingSubMenu_ScrollUp, (void *)PitchingSubMenu_ScrollDown, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u32 lbl_1_bss_EA28[4];
u32 lbl_1_bss_EA18[4];
u32 lbl_1_bss_EA08[4];
