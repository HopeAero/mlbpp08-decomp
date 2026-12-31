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
extern u8 lbl_1_data_64D48[440];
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
extern void *lbl_1_data_64A78[];
extern f32 lbl_1_bss_EA00;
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
/* Creates the in-match pinch hitter selection screen. */
void *PinchHitterMenu_New(void *arg0) {
    void *p = Memory_New(0x3550);
    if (p != 0) {
        p = PinchHitterMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Initializes the in-match pinch hitter selection screen object. */
void *PinchHitterMenu_Create(void *arg0) {
    OffenseSubMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_64A78);
    M2C_FIELD(arg0, s32 *, 0x3548) = 0;
    M2C_FIELD(arg0, s32 *, 0x354C) = 0;
    return arg0;
}

/* Destroys the in-match pinch hitter selection screen. */
void* PinchHitterMenu_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        OffenseSubMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Initializes the pinch hitter screen and builds the available bench player list. */
void PinchHitterMenu_Init(void) {
    MatchSub_BuildBenchList(Match_GetBattingTeam(OffenseSubMenu_Init()), 1);
}

#pragma cplusplus on
/* Frees the current-batter panel and row widget on the pinch hitter screen. */
extern "C" void PinchHitterMenu_Release(void *arg0) {
    VObj251F60 *p;
    p = M2C_FIELD(arg0, VObj251F60 **, 0x3548);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        M2C_FIELD(arg0, VObj251F60 **, 0x3548) = 0;
    }
    p = M2C_FIELD(arg0, VObj251F60 **, 0x354C);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        M2C_FIELD(arg0, VObj251F60 **, 0x354C) = 0;
    }
    OffenseSubMenu_Release(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Moves focus from the top tabs to the bottom visible bench player on the pinch hitter screen. */
extern "C" void PinchHitterMenu_EnterFromBottom(VObj251F60 *arg0) {
    s32 n;
    if (M2C_FIELD(arg0, s32 *, 0x32D4) > 0) {
        n = M2C_FIELD(arg0, s32 *, 0x32D4) - 1;
        M2C_FIELD(arg0, s32 *, 0x32C8) = 1;
        M2C_FIELD(arg0, s32 *, 0x32D0) = 7;
        if (M2C_FIELD(arg0, s32 *, 0x32D0) >= n) {
            M2C_FIELD(arg0, s32 *, 0x32D0) = n;
        }
        if (OffenseSubMenu_CanScrollDown(arg0) != 0 && M2C_FIELD(arg0, s32 *, 0x32D0) >= 7) {
            M2C_FIELD(arg0, s32 *, 0x32D0) = 6;
        }
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

extern "C" s32 OffenseSubMenu_CanScrollUp(void *);
/* Moves focus from the top tabs to the top visible bench player on the pinch hitter screen. */
extern "C" void PinchHitterMenu_EnterFromTop(VObj251F60 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x32D4) > 0) {
        M2C_FIELD(arg0, s32 *, 0x32C8) = 1;
        M2C_FIELD(arg0, s32 *, 0x32D0) = 0;
        if (OffenseSubMenu_CanScrollUp(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x32D0) = 1;
        }
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

extern "C" s32 OffenseSubMenu_SelectOption(VObj251F60 *);
/* Routes a top tab choice on the pinch hitter screen, sending tab 1 to pinch runners. */
extern "C" s32 PinchHitterMenu_SelectOption(VObj251F60 *arg0, s32 arg1) {
    if (arg1 == 1) {
        arg0->vC0(0x1A, 0);
        return 1;
    }
    return OffenseSubMenu_SelectOption(arg0);
}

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
/* Builds the bench list plus the top panel showing the current batter at the plate. */
extern "C" void PinchHitterMenu_BuildParts(void *arg0) {
    u8 *self = (u8 *)arg0;
    u32 *tbl = lbl_1_data_64A68;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    OffenseSubMenu_BuildParts(arg0);
    Math_ClearVec4(a);
    Layout_LoadPoint(a, 0x6D8, tbl[0]);
    *(void **)(self + 0x3548) = Screen_CreatePanel(Screen_GetLayer(arg0, 5), 0);
    Pane_SetRoot(*(void **)(self + 0x3548), 0);
    ((VObj252274 *)*(void **)(self + 0x3548))->v3C(499.0f, 68.0f);
    Pane_SetPosXY(*(void **)(self + 0x3548), a[0], a[1]);
    Math_ClearVec4(b);
    Layout_LoadPoint(b, 0x6D8, tbl[1]);
    *(void **)(self + 0x354C) = OffenseRow_New(Screen_GetLayer(arg0, 0xC), arg0);
    Pane_SetRoot(*(void **)(self + 0x354C), 0);
    Pane_SetPosXY(*(void **)(self + 0x354C), b[0], b[1]);
    Screen_AddPicture(arg0, 0x6D8, tbl[2], 0xC);
    Screen_AddPicture(arg0, 0x6D8, tbl[3], 0xC);
}

#pragma cplusplus on
extern "C" void *PauseLineup_GetButtonPicture(s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void fn_1_82174(void *, s32);
extern "C" void ListCursor_DisableEntry(void *, s32);
extern "C" void OffenseSubMenu_SetResetEnabled(void *, int);
extern "C" s32 MatchSub_HasPinchHitter();
/* Builds the top navigation tabs for the pinch hitter screen. */
extern "C" void PinchHitterMenu_BuildTopButtons(void *arg0) {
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
    if (((*Match_GetRules() >> 6) & 1) == 0) {
        Layout_LoadPoint(pos[0], 0x6D8, 0x40000150);
        Layout_LoadPoint(pos[1], 0x6D8, 0x40000154);
        Layout_LoadPoint(pos[2], 0x6D8, 0x40000158);
        Layout_LoadPoint(pos[3], 0x6D8, 0x4000015C);
        Layout_LoadPoint(pos[5], 0x6D8, 0x40000160);
        ids[0] = 6;
        ids[1] = 4;
        ids[2] = 7;
        ids[3] = 9;
        ids[4] = 0x14;
        ids[5] = 1;
    } else {
        Layout_LoadPoint(pos[0], 0x6D8, 0x40000190);
        Layout_LoadPoint(pos[1], 0x6D8, 0x40000194);
        Layout_LoadPoint(pos[2], 0x6D8, 0x40000198);
        Layout_LoadPoint(pos[3], 0x6D8, 0x4000019C);
        Layout_LoadPoint(pos[4], 0x6D8, 0x400001A0);
        Layout_LoadPoint(pos[5], 0x6D8, 0x400001A4);
        ids[0] = 6;
        ids[1] = 4;
        ids[2] = 7;
        ids[3] = 9;
        ids[4] = 8;
        ids[5] = 1;
    }
    for (i = 0; i < 6; i++) {
        void *image;
        Screen_AttachNode(self + 0x2B40 + i * 0x100, Screen_GetLayer(arg0, 0xC));
        Pane_SetRoot(self + 0x2B40 + i * 0x100, 0);
        image = PauseLineup_GetButtonPicture(ids[i]);
        if (image != 0) {
            Picture_SetData(self + 0x2B40 + i * 0x100, (s32)image);
            Pane_SetPosXY(self + 0x2B40 + i * 0x100, pos[i][0], pos[i][1]);
        } else {
            ((VObj2543C8 *)(self + 0x2B40 + i * 0x100))->v10(0);
        }
    }
    Screen_AttachNode(self + 0x3140, Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(self + 0x3140, 0);
    Picture_SetData(self + 0x3140, (s32)PauseLineup_GetButtonPicture(0xA));
    Pane_SetPosXY(self + 0x3140, pos[5][0], pos[5][1]);
    if (MatchSub_HasPinchHitter() != 0) {
        OffenseSubMenu_SetResetEnabled(arg0, 1);
    } else {
        OffenseSubMenu_SetResetEnabled(arg0, 0);
    }
    ListCursor_InitLine(self + 0x325C, 6, 1, 0);
    if (((*Match_GetRules() >> 6) & 1) == 0) {
        fn_1_82174(self + 0x325C, 0);
        ListCursor_DisableEntry(self + 0x325C, 4);
    }
}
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
/* Checks whether a pinch hitter has been substituted in the current session. */
void PinchHitterMenu_HasChanges(void *arg0) {
    MatchSub_HasPinchHitter(arg0);
}

#pragma cplusplus on
/* Populates the current batter header row and the scrollable list of bench pinch-hit candidates. */
extern "C" void PinchHitterMenu_FillLists(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 i;
    void *p = Match_GetBattingTeam(arg0);
    OffenseSubMenu_FillRow(arg0, *(s32 *)(self + 0x354C), fn_1_7DAA8(p));
    ((VObj252698 *)(self + 0x352C))->v1C(0);
    *(s32 *)(self + 0x32D4) = MatchSub_GetBenchCount();
    for (i = 0; !(i >= *(s32 *)(self + 0x32D4)); i++) {
        u8 b = MatchSub_GetBenchRow(i);
        OffenseSubMenu_FillRow(arg0, ((VObj252698 *)(self + 0x352C))->v14(i), b);
    }
    ScrollBar_SetCount(*(void **)(self + 0x3520), *(s32 *)(self + 0x32D4));
}
#pragma cplusplus reset

extern const f32 lbl_1_rodata_20568[6];
void MatchSub_UndoPinchHitter(void *);
void Pane_SetY(void *, f32);
void OffenseSubMenu_SetResetEnabled(void *, int);
void ListCursor_SetIndex(void *, s32);
void PinchRunnerPick_Set(void *, s32);
void PinchRunnerPick_Clear(void *);
#pragma cplusplus on
/* Undoes a pending pinch-hitter substitution and resets the bench scroll position. */
extern "C" void PinchHitterMenu_ResetChanges(VObj251F60 *arg0) {
    MatchSub_UndoPinchHitter(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x3528) > 0) {
        M2C_FIELD(arg0, s32 *, 0x3528) = 0;
        Pane_SetY((u8 *)arg0 + 0x3440, 0.0f);
    }
    OffenseSubMenu_SetResetEnabled(arg0, 0);
    arg0->vEC();
}

#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void Pane_GetWorldPos(void *, void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *p) { f32 *v = (f32 *)p; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma dont_inline reset
/* Positions the cursor frame over the selected top tab or highlighted bench batter. */
extern "C" void PinchHitterMenu_DrawCursor(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(pos);
    ((VObj252698 *)(self + 0x3240))->v1C(0);
    for (i = 0; i < M2C_FIELD(self, s32 *, 0x32D4); i++) {
        ((VObj2527D4 *)((VObj252698 *)(self + 0x352C))->v14(i))->v40(0);
    }
    if (M2C_FIELD(self, s32 *, 0x32C8) == 0) {
        VObj2543C8 *cursor = (VObj2543C8 *)((VObj252698 *)(self + 0x3240))->v14(0);
        cursor->v10(1);
        CursorFrame_SetSize(cursor, 62.0f, 45.0f);
        Pane_GetWorldPos(a, self + 0x2B40 + ListCursor_GetIndex(self + 0x325C) * 0x100);
        Math_CopyVec4_F118(pos, a);
        Pane_SetPosXY(cursor, pos[0], pos[1]);
    } else if (M2C_FIELD(self, s32 *, 0x32C8) == 1) {
        VObj2527D4 *row = (VObj2527D4 *)((VObj252698 *)(self + 0x352C))->v14(M2C_FIELD(self, s32 *, 0x3528) + M2C_FIELD(self, s32 *, 0x32D0));
        row->v40(1);
        Pane_GetWorldPos(b, row);
        Math_CopyVec4_F118(pos, b);
        ((VObj2543C8 *)((VObj252698 *)(self + 0x3240))->v14(2))->v10(1);
        CursorFrame_SetSizeKind((void *)((VObj252698 *)(self + 0x3240))->v14(2), 4);
        CursorFrame_SetSize((void *)((VObj252698 *)(self + 0x3240))->v14(2), 120.0f, 28.0f);
        Pane_SetPosXY((void *)((VObj252698 *)(self + 0x3240))->v14(2), pos[0], pos[1]);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void OffenseSubMenu_ScrollUp(void *);
#pragma cplusplus on
/* Moves the cursor up through the pinch-hit bench list or back to the top tabs. */
extern "C" void PinchHitterMenu_MoveUp(VObj251F60 *arg0) {
    s32 old = M2C_FIELD(arg0, s32 *, 0x32D0);
    if (OffenseSubMenu_CanScrollUp(arg0) != 0 && M2C_FIELD(arg0, s32 *, 0x32D0) == 1) {
        OffenseSubMenu_ScrollUp(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x32D0) > 0) {
        M2C_FIELD(arg0, s32 *, 0x32D0) = M2C_FIELD(arg0, s32 *, 0x32D0) - 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x32C8) = 0;
        ListCursor_SetIndex((u8 *)arg0 + 0x325C, 0);
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x32D0) || M2C_FIELD(arg0, s32 *, 0x32C8) == 0) {
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

extern "C" void OffenseSubMenu_ScrollDown(void *);
/* Moves the cursor down through the pinch-hit bench list or wraps to the top tabs. */
extern "C" void PinchHitterMenu_MoveDown(VObj251F60 *arg0) {
    s32 old = M2C_FIELD(arg0, s32 *, 0x32D0);
    if (OffenseSubMenu_CanScrollDown(arg0) != 0 && M2C_FIELD(arg0, s32 *, 0x32D0) == 6) {
        OffenseSubMenu_ScrollDown(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x32D0) + M2C_FIELD(arg0, s32 *, 0x3528) < M2C_FIELD(arg0, s32 *, 0x32D4) - 1) {
        M2C_FIELD(arg0, s32 *, 0x32D0) = M2C_FIELD(arg0, s32 *, 0x32D0) + 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x32C8) = 0;
        ListCursor_SetIndex((u8 *)arg0 + 0x325C, 0);
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x32D0) || M2C_FIELD(arg0, s32 *, 0x32C8) == 0) {
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Confirms the selected bench player as pinch hitter and returns cursor focus to the top tabs. */
extern "C" void PinchHitterMenu_PressAccept(VObj251F60 *arg0) {
    Match_GetBattingTeam(arg0);
    if (arg0->v11C() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        arg0->vEC();
        OffenseSubMenu_SetResetEnabled(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0x32C8) = 0;
        ListCursor_SetIndex((u8 *)arg0 + 0x325C, 0);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
        return;
    }
    arg0->vF0();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Cancels out of the bench list back to the top tabs on the pinch hitter screen. */
extern "C" void PinchHitterMenu_PressCancel(VObj251F60 *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    M2C_FIELD(arg0, s32 *, 0x32C8) = 0;
    ListCursor_SetIndex((u8 *)arg0 + 0x325C, 0);
    arg0->vF0();
}

extern "C" u8 MatchSub_GetBenchRow(u8);
extern "C" u8 fn_1_7DAA8(void *);
extern "C" void MatchSub_ApplyPinchHitter(u8);
/* Checks eligibility and substitutes the highlighted bench player as pinch hitter. */
extern "C" s32 PinchHitterMenu_TrySub(VObj251F60 *arg0) {
    void *p = Match_GetBattingTeam(arg0);
    u8 b = MatchSub_GetBenchRow(M2C_FIELD(arg0, s32 *, 0x32D0) + M2C_FIELD(arg0, s32 *, 0x3528));
    if (arg0->v120(fn_1_7DAA8(p), b) != 0) {
        MatchSub_ApplyPinchHitter(b);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

s32 MatchSub_CanPinchHit(void *);
s32 MatchSub_CanBenchPlayerEnter(s32);
/* Checks whether the current batter can be pinch-hit and the chosen player is allowed to enter. */
s32 PinchHitterMenu_CanSub(void *arg0, s32 arg1) {
    if (MatchSub_CanPinchHit(Match_GetBattingTeam(arg0)) == 0) {
        return 0;
    }
    return MatchSub_CanBenchPlayerEnter(arg1);
}

u8 MatchSub_GetBenchRow(u8);
void *Match_GetRowPlayer(void *, u8);
s32 Match_GetGameMode(void);
s32 Contract_GetYearsWithTeam(u16);
void OffenseSubMenu_ShowSheetForPlayer(void *, void *, int);
/* Loads the highlighted bench player into the full player sheet overlay. */
void PinchHitterMenu_PrepareSheet(void *arg0) {
    void *p;
    u8 c;
    p = Match_GetBattingTeam(arg0);
    p = Match_GetRowPlayer(p, MatchSub_GetBenchRow(M2C_FIELD(arg0, s32 *, 0x32D0) + M2C_FIELD(arg0, s32 *, 0x3528)));
    c = 0;
    if (Match_GetGameMode() == 1) {
        c = Contract_GetYearsWithTeam(*(u16 *)p);
    }
    OffenseSubMenu_ShowSheetForPlayer(arg0, p, c);
}

#pragma dont_inline on

extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void OffenseSubMenu_Build(void);
extern void OffenseSubMenu_GoBack(void);
extern void OffenseSubMenu_LoadFiles(void);
extern void OffenseSubMenu_OnLeave(void);
extern void OffenseSubMenu_Refresh(void);
extern void OffenseSubMenu_StartBuild(void);
extern void OffenseSubMenu_Update(void);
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
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void fn_1_250FD0(void);
extern void fn_1_250FD4(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
u32 lbl_1_data_64A68[4] = { 0x400000c4, 0x400000cc, 0x40000828, 0x400007e0 };
void *lbl_1_data_64A78[74] = {
    0, 0, (void *)PinchHitterMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PinchHitterMenu_Release, (void *)PinchHitterMenu_Init, (void *)Screen_AreFilesReady,
    (void *)OffenseSubMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)OffenseSubMenu_StartBuild,
    (void *)OffenseSubMenu_Build, (void *)Screen_UpdateEnter, (void *)OffenseSubMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)OffenseSubMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)OffenseSubMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)PinchHitterMenu_SelectOption, (void *)OffenseSubMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)PinchHitterMenu_BuildParts, (void *)PinchHitterMenu_BuildTopButtons,
    (void *)PinchHitterMenu_FillLists, (void *)PinchHitterMenu_DrawCursor, (void *)PinchHitterMenu_EnterFromBottom,
    (void *)PinchHitterMenu_EnterFromTop, (void *)PinchHitterMenu_MoveUp, (void *)PinchHitterMenu_MoveDown,
    (void *)fn_1_250FD4, (void *)fn_1_250FD0, (void *)PinchHitterMenu_PressAccept,
    (void *)PinchHitterMenu_PressCancel, (void *)PinchHitterMenu_ResetChanges, (void *)PinchHitterMenu_HasChanges,
    (void *)PinchHitterMenu_TrySub, (void *)PinchHitterMenu_CanSub, (void *)PinchHitterMenu_PrepareSheet
};
