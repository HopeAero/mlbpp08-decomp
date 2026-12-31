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
extern u8 lbl_1_data_64A78[296];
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

/* Converts a zero-based pinch-runner panel slot index into a 1-to-3 base number. */
s32 PinchRunnerMenu_SlotToBase(s32 arg0) {
    s32 table[3] = { 1, 2, 3 };
    return table[arg0];
}
#pragma cplusplus on
extern "C" __declspec(weak) void Math_ClearVec4(void *p) { f32 *v = (f32 *)p; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma cplusplus reset
#pragma dont_inline reset

void *PinchRunnerMenu_Create(void *arg0);
/* Creates the in-match pinch runner selection screen. */
void *PinchRunnerMenu_New(void *arg0) {
    void *p = Memory_New(0x3BF0);
    if (p != 0) {
        p = PinchRunnerMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_64BF8[];
extern void __construct_array(void *, void *, void *, s32, s32);
void *PinchRunnerBaseSlot_Create(void *);
void PinchRunnerPick_Init(void *);
void *PinchRunnerBaseSlot_Destroy(void *, int);
/* Initializes the in-match pinch runner selection screen object. */
void *PinchRunnerMenu_Create(void *arg0) {
    OffenseSubMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_64BF8);
    __construct_array((u8 *)arg0 + 0x3550, PinchRunnerBaseSlot_Create, PinchRunnerBaseSlot_Destroy, 0x230, 3);
    PinchRunnerPick_Init((u8 *)arg0 + 0x3BE4);
    M2C_FIELD(arg0, s32 *, 0x3BE0) = 0;
    return arg0;
}

void *Picture_Create(void *);
void Math_ClearVec4(void *);
/* Initializes one base runner display slot (1st, 2nd, or 3rd base) on the pinch runner screen. */
void *PinchRunnerBaseSlot_Create(void *arg0) {
    Picture_Create((u8 *)arg0 + 0x10);
    Picture_Create((u8 *)arg0 + 0x110);
    Math_ClearVec4((u8 *)arg0 + 0x210);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 0x220) = 0;
    return arg0;
}

/* Initializes the picked base-runner selection state on the pinch runner screen. */
void PinchRunnerPick_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 0;
}

void *Picture_Destroy(void *, int);
/* Destroys a base runner display slot on the pinch runner screen. */
void *PinchRunnerBaseSlot_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x110, -1);
        Picture_Destroy((u8 *)arg0 + 0x10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void __destroy_arr(void *, void *, s32, s32);
/* Destroys the in-match pinch runner selection screen. */
void *PinchRunnerMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x3550, PinchRunnerBaseSlot_Destroy, 0x230, 3);
        OffenseSubMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Initializes the pinch runner screen and builds the available bench player list. */
void PinchRunnerMenu_Init(void) {
    MatchSub_BuildBenchList(Match_GetBattingTeam(OffenseSubMenu_Init()), 1);
}

#pragma cplusplus on
/* Frees the three base-runner player plates and base resources on the pinch runner screen. */
extern "C" void PinchRunnerMenu_Release(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        VObj251F60 *o = M2C_FIELD(p, VObj251F60 **, 0x3550);
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            M2C_FIELD(p, VObj251F60 **, 0x3550) = 0;
        }
        p += 0x230;
    }
    OffenseSubMenu_Release(arg0);
}
#pragma cplusplus reset

void fn_1_253114(void) {
}

s32 PinchRunnerBaseSlot_IsOccupied(void *);
#pragma cplusplus on
/* Moves focus from the top tabs to the first occupied base on the pinch runner screen. */
extern "C" void PinchRunnerMenu_EnterFromTop(VObj251F60 *arg0) {
    u8 *p;
    s32 i;
    if (M2C_FIELD(arg0, s32 *, 0x32D4) != 0) {
        p = (u8 *)arg0 + 0x3550;
        for (i = 0; i < 3; i++) {
            if (PinchRunnerBaseSlot_IsOccupied(p) != 0) {
                M2C_FIELD(arg0, s32 *, 0x32CC) = i;
                M2C_FIELD(arg0, s32 *, 0x32C8) = 1;
                M2C_FIELD(arg0, s32 *, 0x3BE0) = 0;
                arg0->vF0();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                return;
            }
            p += 0x230;
        }
    }
}

extern "C" s32 OffenseSubMenu_SelectOption(VObj251F60 *);
extern "C" s32 MatchSub_HasPinchRunners();
extern "C" void PinchRunnerBaseSlot_SetVisible(void *, s32);
extern "C" void PinchRunnerBaseSlot_SetPlayer(void *, void *);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
/* Checks whether a base runner slot currently holds a runner on base. */
extern "C" s32 PinchRunnerBaseSlot_IsOccupied(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x220);
}

/* Routes a top tab choice on the pinch runner screen, sending tab 1 to pinch hitters. */
extern "C" s32 PinchRunnerMenu_SelectOption(VObj251F60 *arg0, s32 arg1) {
    if (arg1 == 1) {
        arg0->vC0(0x19, 0);
        return 1;
    }
    return OffenseSubMenu_SelectOption(arg0);
}

extern "C" u32 lbl_1_data_64BA0[22];
extern "C" void Screen_AddPictureGroup(void *, s32, u32, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *Picture_ResolveData(s32, u32);
/* Builds the bench list, base diamond graphics, and three base runner slots for the pinch runner screen. */
extern "C" void PinchRunnerMenu_BuildParts(void *arg0) {
    SlotMenu252E54 *self = (SlotMenu252E54 *)arg0;
    u32 *tbl = lbl_1_data_64BA0;
    s32 i;
    OffenseSubMenu_BuildParts(arg0);
    Screen_AddPictureGroup(arg0, 0x6D8, tbl[0], 1);
    Screen_AddPictureGroup(arg0, 0x6D8, tbl[1], 5);
    Screen_AddPictureGroup(arg0, 0x6D8, tbl[2], 5);
    Screen_AddPictureGroup(arg0, 0x6D8, tbl[3], 5);
    Screen_AddPicture(arg0, 0x6D8, tbl[4], 5);
    Screen_AddPicture(arg0, 0x6D8, tbl[5], 5);
    Screen_AddPicture(arg0, 0x6D8, tbl[6], 5);
    Screen_AddPicture(arg0, 0x6D8, tbl[7], 5);
    Screen_AddPicture(arg0, 0x6D8, tbl[8], 5);
    Screen_AddPicture(arg0, 0x6D8, tbl[9], 5);
    u32 names[3][3] = {
        { tbl[10], tbl[11], tbl[12] },
        { tbl[13], tbl[14], tbl[15] },
        { tbl[16], tbl[17], tbl[18] },
    };
    u32 icons[3] = { tbl[19], tbl[20], tbl[21] };
    for (i = 0; i < 3; i++) {
        f32 facePos[4] __attribute__((aligned(16)));
        f32 markPos[4] __attribute__((aligned(16)));
        void *face;
        u8 *sprite;
        Math_ClearVec4(facePos);
        Math_ClearVec4(markPos);
        Layout_LoadPoint(facePos, 0x6D8, names[i][0]);
        Layout_LoadPoint(markPos, 0x6D8, names[i][1]);
        Layout_LoadPoint(self->rows[i].pos, 0x6D8, names[i][2]);
        face = PlayerPlate_New(Screen_GetLayer(arg0, 0xC), 1);
        Pane_SetRoot(face, 0);
        Pane_SetPosXY(face, facePos[0], facePos[1]);
        self->rows[i].face = face;
        sprite = self->rows[i].icon;
        Screen_AttachNode(sprite, Screen_GetLayer(arg0, 0xC));
        Pane_SetRoot(sprite, 0);
        Picture_SetData(sprite, (s32)Picture_ResolveData(0x6D8, icons[i]));
        sprite = self->rows[i].mark;
        Screen_AttachNode(sprite, Screen_GetLayer(arg0, 0xC));
        Pane_SetRoot(sprite, 0);
        Pane_SetPosXY(sprite, markPos[0] + 2.0f, markPos[1]);
    }
}

/* Builds the top navigation tabs for the pinch runner screen. */
extern "C" void PinchRunnerMenu_BuildTopButtons(void *arg0) {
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
        ids[1] = 3;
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
        ids[1] = 3;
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
    if (MatchSub_HasPinchRunners() != 0) {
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

/* Checks whether any pinch-runner substitution is currently pending. */
extern "C" void PinchRunnerMenu_HasChanges(void *arg0) {
    MatchSub_HasPinchRunners();
}

#pragma cplusplus on
/* Populates the three base runner slots and the scrollable list of bench pinch-run candidates. */
extern "C" void PinchRunnerMenu_FillLists(Fn2537CCS *self) {
    u8 *p;
    s32 j;
    s32 v;
    s32 i;
    Match_GetBattingTeam(self);
    p = (u8 *)self + 0x3550;
    for (j = 0; j < 3; j++, p += 0x230) {
        PinchRunnerBaseSlot_SetVisible(p, 0);
        v = PinchRunnerMenu_SlotToBase(j);
        if (MatchSub_HasRunnerOnBase(v) != 0) {
            u8 b = MatchSub_GetRunnerRow(v);
            PinchRunnerMenu_FillBaseSlot(self, p, (void *)b);
        }
    }
    self->m_list.v1C(0);
    self->count = MatchSub_GetBenchCount();
    for (i = 0; i < self->count; i++) {
        u8 b = MatchSub_GetBenchRow(i);
        OffenseSubMenu_FillRow(self, self->m_list.v14(i), b);
    }
    ScrollBar_SetCount(self->m_3520, self->count);
}
#pragma cplusplus reset

/* Fills one base slot with the occupying runner's name and speed grade icon. */
extern "C" void PinchRunnerMenu_FillBaseSlot(void *arg0, void *arg1, void *arg2) {
    void *p = Match_GetBattingTeam(arg0);
    PinchRunnerBaseSlot_SetVisible(arg1, 1);
    PinchRunnerBaseSlot_SetPlayer(arg1, Match_MakeRowDisplayPlayer(p, arg2));
}

extern const f32 lbl_1_rodata_2058C[6];
void MatchSub_UndoPinchRunners(void *);
/* Undoes all pending pinch-runner substitutions and resets the bench scroll position. */
extern "C" void PinchRunnerMenu_ResetChanges(VObj251F60 *arg0) {
    MatchSub_UndoPinchRunners(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x3528) > 0) {
        M2C_FIELD(arg0, s32 *, 0x3528) = 0;
        Pane_SetY((u8 *)arg0 + 0x3440, lbl_1_rodata_2058C[0]);
    }
    OffenseSubMenu_SetResetEnabled(arg0, 0);
    arg0->vEC();
}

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
/* Positions the selection and held-base cursor frames on the pinch runner screen. */
void PinchRunnerMenu_DrawCursor(u8 *self) {
    V2539B8 a;
    V2539B8 b;
    V2539B8 c;
    s32 i;
    s32 state;
    void *o;
    Math_ClearVec4(&a);
    A5_2539B8(self + 0x3240, 0);
    for (i = 0; i < *(s32 *)(self + 0x32D4); i++) {
        Oe_2539B8(A3_2539B8(self + 0x352C, i), 0);
    }
    state = *(s32 *)(self + 0x32C8);
    if (state == 0) {
        o = A3_2539B8(self + 0x3240, 0);
        O2_2539B8(o, 1);
        CursorFrame_SetSize(o, 62.0f, 45.0f);
        Pane_GetWorldPos(&b, self + ListCursor_GetIndex(self + 0x325C) * 0x100 + 0x2B40);
        Math_CopyVec4_F118(&a, &b);
        Pane_SetPosXY(o, a.x, a.y);
    } else if (state == 1) {
        if (*(s32 *)(self + 0x3BE0) == 0) {
            Math_CopyVec4_F118(&a, self + *(s32 *)(self + 0x32CC) * 0x230 + 0x3760);
            O2_2539B8(A3_2539B8(self + 0x3240, 2), 1);
            CursorFrame_SetSize(A3_2539B8(self + 0x3240, 2), 135.0f, 64.0f);
            Pane_SetPosXY(A3_2539B8(self + 0x3240, 2), a.x, a.y);
        } else if (*(s32 *)(self + 0x3BE0) == 1) {
            if (((s32 (*)(u8 *))PinchRunnerPick_IsActive)(self + 0x3BE4)) {
                Math_CopyVec4_F118(&a, self + PinchRunnerPick_GetSlot((int *)(self + 0x3BE4)) * 0x230 + 0x3760);
                O2_2539B8(A3_2539B8(self + 0x3240, 1), 1);
                CursorFrame_SetSize(A3_2539B8(self + 0x3240, 1), 135.0f, 64.0f);
                Pane_SetPosXY(A3_2539B8(self + 0x3240, 1), a.x, a.y);
            }
            o = A3_2539B8(self + 0x352C, *(s32 *)(self + 0x3528) + *(s32 *)(self + 0x32D0));
            Oe_2539B8(o, 1);
            Pane_GetWorldPos(&c, o);
            Math_CopyVec4_F118(&a, &c);
            O2_2539B8(A3_2539B8(self + 0x3240, 2), 1);
            CursorFrame_SetSizeKind(A3_2539B8(self + 0x3240, 2), 4);
            Pane_SetPosXY(A3_2539B8(self + 0x3240, 2), a.x, a.y);
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)


/* Checks whether a base runner has been picked for replacement on the pinch runner screen. */
u8 PinchRunnerPick_IsActive(u8 *arg0) {
    return arg0[8];
}

/* Returns the picked base slot index (0 to 2) on the pinch runner screen. */
int PinchRunnerPick_GetSlot(int* arg0) { return *arg0; }

#pragma cplusplus on
/* Moves the cursor up in the pinch-runner bench list or from base selection back to top tabs. */
extern "C" void PinchRunnerMenu_MoveUp(VObj251F60 *arg0) {
    s32 old = M2C_FIELD(arg0, s32 *, 0x32D0);
    if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x32C8) = 0;
        ListCursor_SetIndex((u8 *)arg0 + 0x325C, 0);
    } else if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 1) {
        if (OffenseSubMenu_CanScrollUp(arg0) != 0 && M2C_FIELD(arg0, s32 *, 0x32D0) == 1) {
            OffenseSubMenu_ScrollUp(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x32D0) > 0) {
            M2C_FIELD(arg0, s32 *, 0x32D0) = M2C_FIELD(arg0, s32 *, 0x32D0) - 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x32D0) = M2C_FIELD(arg0, s32 *, 0x32D4) - 1;
            if (OffenseSubMenu_CanScrollDown(arg0) != 0 && M2C_FIELD(arg0, s32 *, 0x32D0) >= 8) {
                M2C_FIELD(arg0, s32 *, 0x32D0) = 6;
            }
        }
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x32D0) || M2C_FIELD(arg0, s32 *, 0x32C8) == 0) {
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Moves the cursor down through the pinch-runner bench list, scrolling when needed. */
extern "C" void PinchRunnerMenu_MoveDown(VObj251F60 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 1) {
        s32 old = M2C_FIELD(arg0, s32 *, 0x32D0);
        if (OffenseSubMenu_CanScrollDown(arg0) != 0 && M2C_FIELD(arg0, s32 *, 0x32D0) == 6) {
            OffenseSubMenu_ScrollDown(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x32D0) + M2C_FIELD(arg0, s32 *, 0x3528) < M2C_FIELD(arg0, s32 *, 0x32D4) - 1) {
            M2C_FIELD(arg0, s32 *, 0x32D0) = M2C_FIELD(arg0, s32 *, 0x32D0) + 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x32D0) = 0;
            if (OffenseSubMenu_CanScrollUp(arg0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x32D0) = 1;
            }
        }
        if (old != M2C_FIELD(arg0, s32 *, 0x32D0) || M2C_FIELD(arg0, s32 *, 0x32C8) == 0) {
            arg0->vF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Moves the base selection cursor to the previous occupied base on the pinch runner screen. */
extern "C" void PinchRunnerMenu_MoveLeft(VObj251F60 *arg0) {
    u8 *p;
    s32 i;
    if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 0) {
        i = M2C_FIELD(arg0, s32 *, 0x32CC);
        for (i--, p = (u8 *)arg0 + 0x3550 + i * 0x230; i >= 0; i--) {
            if (PinchRunnerBaseSlot_IsOccupied(p) != 0) {
                M2C_FIELD(arg0, s32 *, 0x32CC) = i;
                arg0->vF0();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                return;
            }
            p -= 0x230;
        }
    }
}

/* Moves the base selection cursor to the next occupied base on the pinch runner screen. */
extern "C" void PinchRunnerMenu_MoveRight(VObj251F60 *arg0) {
    u8 *p;
    s32 i;
    if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 0) {
        i = M2C_FIELD(arg0, s32 *, 0x32CC);
        for (i++, p = (u8 *)arg0 + 0x3550 + i * 0x230; i < 3; i++) {
            if (PinchRunnerBaseSlot_IsOccupied(p) != 0) {
                M2C_FIELD(arg0, s32 *, 0x32CC) = i;
                arg0->vF0();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                return;
            }
            p += 0x230;
        }
    }
}

#pragma cplusplus on
/* Picks the highlighted base runner or substitutes the chosen bench player onto that base. */
extern "C" void PinchRunnerMenu_PressAccept(VObj251F60 *arg0) {
    Match_GetBattingTeam(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 0) {
        if (arg0->v128(M2C_FIELD(arg0, s32 *, 0x32CC)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            PinchRunnerPick_Set((u8 *)arg0 + 0x3BE4, M2C_FIELD(arg0, s32 *, 0x32CC));
            M2C_FIELD(arg0, s32 *, 0x3BE0) = 1;
            M2C_FIELD(arg0, s32 *, 0x32D0) = 0;
            if (OffenseSubMenu_CanScrollUp(arg0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x32D0) = 1;
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 1) {
        if (arg0->v11C() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            arg0->vEC();
            OffenseSubMenu_SetResetEnabled(arg0, 1);
            PinchRunnerPick_Clear((u8 *)arg0 + 0x3BE4);
            M2C_FIELD(arg0, s32 *, 0x32C8) = 0;
            ListCursor_SetIndex((u8 *)arg0 + 0x325C, 0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    }
    arg0->vF0();
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

/* Records the picked base slot index and marks the pinch-runner pick as active. */
void PinchRunnerPick_Set(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, u8 *, 8) = 1;
}

#pragma dont_inline on
/* Clears the active picked base-runner selection. */
void PinchRunnerPick_Clear(void *arg0) {
    M2C_FIELD(arg0, u8 *, 8) = 0;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Drops the picked base runner or returns focus from base selection to the top tabs. */
extern "C" void PinchRunnerMenu_PressCancel(VObj251F60 *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x32C8) = 0;
        ListCursor_SetIndex((u8 *)arg0 + 0x325C, 0);
    } else if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 1) {
        M2C_FIELD(arg0, s32 *, 0x3BE0) = 0;
        PinchRunnerPick_Clear((u8 *)arg0 + 0x3BE4);
    }
    arg0->vF0();
}

extern "C" u8 MatchSub_GetRunnerRow(s32);
extern "C" void MatchSub_ApplyPinchRunner(s32, u8);
#pragma dont_inline on
/* Checks eligibility and substitutes the highlighted bench player as pinch runner for the picked base. */
extern "C" s32 PinchRunnerMenu_TrySub(VObj251F60 *arg0) {
    s32 a = PinchRunnerMenu_SlotToBase(PinchRunnerPick_GetSlot((int *)((u8 *)arg0 + 0x3BE4)));
    u8 b = MatchSub_GetBenchRow(M2C_FIELD(arg0, s32 *, 0x32D0) + M2C_FIELD(arg0, s32 *, 0x3528));
    if (arg0->v120(MatchSub_GetRunnerRow(a), b) != 0) {
        MatchSub_ApplyPinchRunner(a, b);
        return 1;
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset

void MatchSub_CanRunnerBeReplaced(s32);
s32 MatchSub_CanPinchRun(s32);
void *GradeIcon_GetPlayerPicture(void *, s32);
s32 GradeIcon_GetPicture(void *);
void Picture_SetAutoPos(void *, s32);
void Picture_SetData(void *, s32);
#pragma dont_inline on
/* Checks whether the picked base runner can legally be replaced. */
void PinchRunnerMenu_CanSub(void *arg0) {
    MatchSub_CanRunnerBeReplaced(PinchRunnerMenu_SlotToBase(PinchRunnerPick_GetSlot((int *)((u8 *)arg0 + 0x3BE4))));
}
#pragma dont_inline reset
/* Checks whether the runner on the highlighted base slot is eligible to be pinch-run for. */
s32 PinchRunnerMenu_CanPickBase(void *arg0, s32 arg1) {
    s32 v;
    switch (arg1) {
    case 0:
        v = 1;
        break;
    case 1:
        v = 2;
        break;
    case 2:
        v = 3;
        break;
    default:
        return 0;
    }
    return MatchSub_CanPinchRun(v);
}


#pragma cplusplus on
/* Displays a base runner's player plate and running speed grade icon in a base slot. */
extern "C" void PinchRunnerBaseSlot_SetPlayer(void *arg0, void *arg1) {
    struct Sprite {
        u8 pad0[0x110];
        void setAnimation(s32 id) { Picture_SetAutoPos(this, id); }
        void setImage(s32 image) { Picture_SetData(this, image); }
    };
    struct Cell {
        VObj251F60 *owner;
        u8 pad4[0x10C];
        Sprite sprite;
    };
    Cell *cell = (Cell *)arg0;
    s32 image;
    cell->owner->v44();
    image = GradeIcon_GetPicture(GradeIcon_GetPlayerPicture(arg1, 2));
    cell->sprite.setAnimation(0);
    cell->sprite.setImage(image);
}

/* Shows or hides a base runner slot and sets its occupied status. */
extern "C" void PinchRunnerBaseSlot_SetVisible(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x220) = arg1;
    M2C_FIELD(arg0, VObj251F60 **, 0)->v10();
    ((VObj2543C8 *)((u8 *)arg0 + 0x110))->v10(arg1);
    ((VObj2543C8 *)((u8 *)arg0 + 0x10))->v10(arg1);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Loads either the highlighted base runner or highlighted bench player into the full player sheet. */
void PinchRunnerMenu_PrepareSheet(void *arg0) {
    void *p;
    u8 v;
    u8 c;
    p = Match_GetBattingTeam(arg0);
    v = 0;
    if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 0) {
        v = MatchSub_GetRunnerRow(PinchRunnerMenu_SlotToBase(M2C_FIELD(arg0, s32 *, 0x32CC)));
    } else if (M2C_FIELD(arg0, s32 *, 0x3BE0) == 1) {
        v = MatchSub_GetBenchRow(M2C_FIELD(arg0, s32 *, 0x32D0) + M2C_FIELD(arg0, s32 *, 0x3528));
    }
    p = Match_GetRowPlayer(p, v);
    c = 0;
    if (Match_GetGameMode() == 1) {
        c = Contract_GetYearsWithTeam(*(u16 *)p);
    }
    OffenseSubMenu_ShowSheetForPlayer(arg0, p, c);
}
#pragma dont_inline reset

void *PitchingSubMenu_Create(void *);
/* Creates the in-match pitching substitution screen. */
void *PitchingSubMenu_New(void *arg0) {
    void *p = Memory_New(0x3DA0);
    if (p != 0) {
        p = PitchingSubMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma opt_common_subs off
/* Initializes the in-match pitching substitution screen object. */
void *PitchingSubMenu_Create(void *arg0) {
    DefenseSubMenu_Create(arg0);
    *(void **)arg0 = lbl_1_data_64D48;
    __construct_array((u8 *)arg0 + 0x3960, PitchingSubGroupHeader_Create, PitchingSubGroupHeader_Destroy, 0x110, 2);
    __construct_array((u8 *)arg0 + 0x3B90, PitchingSubWarmupSlot_Create, PitchingSubWarmupSlot_Destroy, 0xF0, 2);
    *(u8 *)((u8 *)arg0 + 0x3B80) = 0;
    if (Match_GetGameMode() == 1 || Match_GetGameMode() == 2) {
        *(u8 *)((u8 *)arg0 + 0x3B80) = 1;
    }
    *(u8 *)((u8 *)arg0 + 0x3B81) = 0;
    *(u8 *)((u8 *)arg0 + 0x3B82) = (*Match_GetRules() >> 6) & 1;
    *(s32 *)((u8 *)arg0 + 0x3B88) = 0;
    *(s32 *)((u8 *)arg0 + 0x3B84) = ((*(u8 *)((u8 *)arg0 + 0x3B82)) ? 7 : 10);
    LineupPick_Set((u8 *)arg0 + 0x31BC, 0, 2);
    LineupPick_Clear((u8 *)arg0 + 0x31BC);
    return arg0;
}
#pragma opt_common_subs reset
/* Initializes a group header sprite (righty/lefty or role divider) in the pitching change list. */
void *PitchingSubGroupHeader_Create(void *arg0) {
    Picture_Create(arg0);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    return arg0;
}

void *Pane_Create(void *);
/* Initializes one of the two warm-up bullpen pitcher rows shown on the pitching change screen. */
void *PitchingSubWarmupSlot_Create(void *arg0) {
    Pane_Create(arg0);
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, u8 *, 0xEC) = 0;
    M2C_FIELD(arg0, u8 *, 0xED) = 0;
    return arg0;
}

void PitchingSubWarmupSlot_Release(void *);
void *Pane_Destroy(void *, s32);
/* Destroys a warm-up bullpen pitcher row on the pitching change screen. */
void *PitchingSubWarmupSlot_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PitchingSubWarmupSlot_Release(arg0);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Deletes the player plate, condition icon, and warm-up gauge of a pitching change warm-up slot. */
extern "C" void PitchingSubWarmupSlot_Release(void *arg0) {
    VObj251F60 *p;
    p = M2C_FIELD(arg0, VObj251F60 **, 0xE0);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        M2C_FIELD(arg0, VObj251F60 **, 0xE0) = 0;
    }
    p = M2C_FIELD(arg0, VObj251F60 **, 0xE4);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        M2C_FIELD(arg0, VObj251F60 **, 0xE4) = 0;
    }
    p = M2C_FIELD(arg0, VObj251F60 **, 0xE8);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        M2C_FIELD(arg0, VObj251F60 **, 0xE8) = 0;
    }
}
#pragma cplusplus reset

void *Picture_Destroy(void *, int);
/* Destroys a reliever group header sprite on the pitching change screen. */
void *PitchingSubGroupHeader_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *PitchingSubWarmupSlot_Destroy(void *, int);
void DefenseSubMenu_Destroy(void *, s32);
void DefenseSubMenu_Init(void *);
/* Destroys the in-match pitching substitution screen. */
void *PitchingSubMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x3B90, PitchingSubWarmupSlot_Destroy, 0xF0, 2);
        __destroy_arr((u8 *)arg0 + 0x3960, PitchingSubGroupHeader_Destroy, 0x110, 2);
        DefenseSubMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Initializes the in-match pitching substitution screen. */
void PitchingSubMenu_Init(void *arg0) {
    DefenseSubMenu_Init(arg0);
}

void DefenseSubMenu_SetupFlags(void *);
void *Match_GetFieldingTeam();
void *fn_1_1B450(void *);
void fn_1_1B460(void *, s32);
/* Configures shared lineup flags and sets player cards to pitcher mode on the pitching change screen. */
void PitchingSubMenu_SetupFlags(void *arg0) {
    DefenseSubMenu_SetupFlags(arg0);
    fn_1_1B460(fn_1_1B450(arg0), 1);
}

#pragma cplusplus on
extern "C" void DefenseSubMenu_Release(void *);
/* Frees the group header textures and base resources of the pitching change screen. */
extern "C" void PitchingSubMenu_Release(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        VObj251F60 *o = M2C_FIELD(p, VObj251F60 **, 0x3A60);
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            M2C_FIELD(p, VObj251F60 **, 0x3A60) = 0;
        }
        p += 0x110;
    }
    Match_GetFieldingTeam();
    DefenseSubMenu_Release(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LineupMenu_Build(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddHelpButton(void *, s32, s32);
extern "C" u32 *Match_GetRules(void);
extern "C" void Screen_SetState(void *, s32);
/* Finishes building the pitching change screen and adds context-sensitive help prompts. */
extern "C" void PitchingSubMenu_Build(VObj251F60 *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    if ((*Match_GetRules() >> 6) & 1) {
        Screen_AddHelpButton(arg0, 2, 0x12);
    } else {
        Screen_AddHelpItem(arg0, 4);
    }
    arg0->vE8();
    arg0->vEC();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

void DefenseSubMenu_Update(void *);
/* Runs per-frame updates for the pitching change screen. */
void PitchingSubMenu_Update(void *arg0) {
    DefenseSubMenu_Update(arg0);
}

#pragma cplusplus on
extern "C" s32 PitchingSubMenu_CountVisibleRelievers(void *);
/* Moves focus from the top tabs to the bottom of the reliever list or warm-up slots. */
extern "C" void PitchingSubMenu_EnterFromBottom(VObj251F60 *arg0) {
    s32 n;
    if (M2C_FIELD(arg0, u8 *, 0x3B82) != 0 && M2C_FIELD(arg0, s32 *, 0x31B8) == 0) {
        M2C_FIELD(arg0, s32 *, 0x31A0) = 1;
        M2C_FIELD(arg0, s32 *, 0x31A8) = 0;
        M2C_FIELD(arg0, s32 *, 0x31A4) = 4;
        M2C_FIELD(arg0, s32 *, 0x3B88) = 1;
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (M2C_FIELD(arg0, s32 *, 0x31B8) > 0) {
        M2C_FIELD(arg0, s32 *, 0x31A0) = 1;
        M2C_FIELD(arg0, s32 *, 0x31A4) = 2;
        M2C_FIELD(arg0, s32 *, 0x31A8) = M2C_FIELD(arg0, s32 *, 0x3B84) - 1;
        n = PitchingSubMenu_CountVisibleRelievers(arg0);
        if (arg0->v138() != 0) {
            M2C_FIELD(arg0, s32 *, 0x31A8) = n - 2;
        } else {
            M2C_FIELD(arg0, s32 *, 0x31A8) = n - 1;
        }
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Moves focus from the top tabs to the top warm-up slot or first visible reliever row. */
extern "C" void PitchingSubMenu_EnterFromTop(VObj251F60 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3B82) != 0) {
        M2C_FIELD(arg0, s32 *, 0x31A0) = 1;
        M2C_FIELD(arg0, s32 *, 0x31A8) = 0;
        M2C_FIELD(arg0, s32 *, 0x31A4) = 4;
        M2C_FIELD(arg0, s32 *, 0x3B88) = 0;
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (M2C_FIELD(arg0, s32 *, 0x31B8) > 0) {
        M2C_FIELD(arg0, s32 *, 0x31A0) = 1;
        M2C_FIELD(arg0, s32 *, 0x31A8) = 0;
        M2C_FIELD(arg0, s32 *, 0x31A4) = 2;
        if (arg0->v134() != 0) {
            M2C_FIELD(arg0, s32 *, 0x31A8) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x31A8) = 0;
        }
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 DefenseSubMenu_SelectOption(VObj251F60 *);
/* Routes a top tab choice on the pitching change screen, sending tab 1 to fielding subs. */
extern "C" s32 PitchingSubMenu_SelectOption(VObj251F60 *arg0, s32 arg1) {
    if (arg1 == 1) {
        arg0->vC0(0x15, 0);
        return 1;
    }
    return DefenseSubMenu_SelectOption(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_14348(void *);
extern "C" s32 PitchingSubMenu_IsForcedChange(void *);
/* Jumps cursor focus straight into the reliever list when forced into a pitching change. */
extern "C" void PitchingSubMenu_AfterEnter(VObj251F60 *arg0) {
    fn_1_14348(arg0);
    if (PitchingSubMenu_IsForcedChange(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x31A0) = 1;
        M2C_FIELD(arg0, s32 *, 0x31A4) = 2;
        arg0->vF0();
    }
}

#pragma cplusplus on
extern "C" void MatchSub_FadeIfLeaving(void);
/* Starts a screen fade when leaving the pitching change screen back to the match. */
extern "C" void PitchingSubMenu_OnLeave(VObj251F60 *arg0) {
    arg0->vC4();
    MatchSub_FadeIfLeaving();
}

extern "C" void LineupMenu_BuildParts(void);
extern "C" void LineupMenu_GetSide(void);
extern "C" void LineupMenu_GetTeam(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void OffenseSubMenu_Build(void);
extern "C" void OffenseSubMenu_GoBack(void);
extern "C" void OffenseSubMenu_LoadFiles(void);
extern "C" void OffenseSubMenu_OnLeave(void);
extern "C" void OffenseSubMenu_Refresh(void);
extern "C" void OffenseSubMenu_StartBuild(void);
extern "C" void OffenseSubMenu_Update(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_F68F0(void);
extern "C" void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_205A8[2] = { 2.0f, 0.0f };
u32 lbl_1_data_64BA0[22] = {
    0x40000fc4, 0x400009f8, 0x40000afc, 0x40000c00, 0x40000c3c, 0x40000ccc, 0x40000d40, 0x40000dd0, 0x40000e44,
    0x40000ed4, 0x40000178, 0x4000017c, 0x40000174, 0x40000180, 0x40000184, 0x40000170, 0x40000188, 0x4000018c,
    0x4000016c, 0x40000c84, 0x40000d88, 0x40000e8c
};
void *lbl_1_data_64BF8[76] = {
    0, 0, (void *)PinchRunnerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PinchRunnerMenu_Release, (void *)PinchRunnerMenu_Init, (void *)Screen_AreFilesReady,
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
    (void *)PinchRunnerMenu_SelectOption, (void *)OffenseSubMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)PinchRunnerMenu_BuildParts, (void *)PinchRunnerMenu_BuildTopButtons,
    (void *)PinchRunnerMenu_FillLists, (void *)PinchRunnerMenu_DrawCursor, (void *)fn_1_253114,
    (void *)PinchRunnerMenu_EnterFromTop, (void *)PinchRunnerMenu_MoveUp, (void *)PinchRunnerMenu_MoveDown,
    (void *)PinchRunnerMenu_MoveLeft, (void *)PinchRunnerMenu_MoveRight, (void *)PinchRunnerMenu_PressAccept,
    (void *)PinchRunnerMenu_PressCancel, (void *)PinchRunnerMenu_ResetChanges, (void *)PinchRunnerMenu_HasChanges,
    (void *)PinchRunnerMenu_TrySub, (void *)PinchRunnerMenu_CanSub, (void *)PinchRunnerMenu_PrepareSheet,
    (void *)PinchRunnerMenu_CanPickBase, 0
};
