/* PinchRunnerMenu, PitchingSubMenu and PinchRunnerBaseSlot. Code from 0x252E20 to 0x254D1C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/menu/offense_sub_menu.h"
#include "game/match/menu/pitching_sub_menu.h"
#include "game/arrange/batting_order_menu.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/menu/fielder_menu.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_game_over.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "game/roster/pitch_chart.h"
#include "game/match/menu/pitching_sub_menu_data.h"

void *DefenseSubMenu_Create(void *);
void *PitchingSubGroupHeader_Create(void *);
void *PitchingSubWarmupSlot_Create(void *);
void *PitchingSubWarmupSlot_Destroy(void *, int);
void *PitchingSubGroupHeader_Destroy(register void *, register int);
extern u8 lbl_1_data_64D48[440];
void *Match_GetRules(void);

#ifdef __cplusplus
extern "C" {
#endif
u8 MatchSub_GetBenchCount(void);
u8 MatchSub_GetBenchRow(u8);
void OffenseSubMenu_FillRow(void *, void *, void *);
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

static inline void fn_1_254354_set(void *arg0, s32 arg1) {
    Picture_SetAutoPos(arg0, 0);
    Picture_SetData(arg0, (void *)arg1);
}

void *OffenseSubMenu_Init(void);
void *Match_GetBattingTeam(void *);
void MatchSub_BuildBenchList(void *, s32);

#pragma cplusplus on

extern "C" s32 OffenseSubMenu_SelectOption(VObj251F60 *);

extern "C" {
extern s32 Screen_GetLayer(void *, s32);
}
#pragma cplusplus on

#pragma cplusplus on
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void fn_1_82174(void *, s32);
extern "C" void ListCursor_DisableEntry(void *, s32);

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
s32 MatchSub_HasRunnerOnBase(s32);
u8 MatchSub_GetRunnerRow(u32);
void PinchRunnerMenu_FillBaseSlot(void *, void *, void *);

void ListCursor_SetIndex(void *, s32);
void PinchRunnerPick_Set(void *, s32);
void PinchRunnerPick_Clear(void *);
#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" u8 MatchSub_GetBenchRow(u8);

#pragma cplusplus reset

u8 MatchSub_GetBenchRow(u8);
void *Match_GetRowPlayer(void *, u8);
s32 Match_GetGameMode(void);
s32 Contract_GetYearsWithTeam(void *);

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
typedef struct PinchRunnerMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x313C];
    /* 3140 */ u8 picture[0x100];
    /* 3240 */ u8 obj3240[0x1C];
    /* 325C */ u8 listCursor[0x6C];
    /* 32C8 */ s32 unk32C8;
    /* 32CC */ s32 unk32CC;
    /* 32D0 */ s32 unk32D0;
    /* 32D4 */ s32 unk32D4;
    /* 32D8 */ u8 pad32D8[0x168];
    /* 3440 */ u8 obj3440[0xE8];
    /* 3528 */ s32 unk3528;
    /* 352C */ u8 obj352C[0x24];
    /* 3550 */ void *unk3550;
    /* 3554 */ u8 pad3554[0x68C];
    /* 3BE0 */ s32 unk3BE0;
    /* 3BE4 */ u8 pinchRunnerPick[0x4];
} PinchRunnerMenu;
/* Initializes the in-match pinch runner selection screen object. */
void *PinchRunnerMenu_Create(void *arg0) {
    OffenseSubMenu_Create(arg0);
    ((PinchRunnerMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_64BF8);
    __construct_array((u8 *)&((PinchRunnerMenu *)arg0)->unk3550, PinchRunnerBaseSlot_Create, PinchRunnerBaseSlot_Destroy, 0x230, 3);
    PinchRunnerPick_Init(((PinchRunnerMenu *)arg0)->pinchRunnerPick);
    ((PinchRunnerMenu *)arg0)->unk3BE0 = 0;
    return arg0;
}

typedef struct PinchRunnerBaseSlot {
    /* 0000 */ s32 unk0;
    /* 0004 */ u8 pad4[0xC];
    /* 0010 */ u8 picture1[0x100];
    /* 0110 */ u8 picture2[0x100];
    /* 0210 */ u8 obj210[0x10];
    /* 0220 */ u8 unk220;
} PinchRunnerBaseSlot;
/* Initializes one base runner display slot (1st, 2nd, or 3rd base) on the pinch runner screen. */
void *PinchRunnerBaseSlot_Create(void *arg0) {
    Picture_Create(((PinchRunnerBaseSlot *)arg0)->picture1);
    Picture_Create(((PinchRunnerBaseSlot *)arg0)->picture2);
    Math_ClearVec4(((PinchRunnerBaseSlot *)arg0)->obj210);
    ((PinchRunnerBaseSlot *)arg0)->unk0 = 0;
    ((PinchRunnerBaseSlot *)arg0)->unk220 = 0;
    return arg0;
}

typedef struct PinchRunnerPick {
    /* 0000 */ s32 unk0;
    /* 0004 */ u8 pad4[0x4];
    /* 0008 */ u8 unk8;
} PinchRunnerPick;
/* Initializes the picked base-runner selection state on the pinch runner screen. */
void PinchRunnerPick_Init(void *arg0) {
    ((PinchRunnerPick *)arg0)->unk0 = 0;
    ((PinchRunnerPick *)arg0)->unk8 = 0;
}

/* Destroys a base runner display slot on the pinch runner screen. */
void *PinchRunnerBaseSlot_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((PinchRunnerBaseSlot *)arg0)->picture2, -1);
        Picture_Destroy(((PinchRunnerBaseSlot *)arg0)->picture1, -1);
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
        __destroy_arr((u8 *)&((PinchRunnerMenu *)arg0)->unk3550, PinchRunnerBaseSlot_Destroy, 0x230, 3);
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
        VObj251F60 *o = ((VObj251F60 *)((PinchRunnerMenu *)p)->unk3550);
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
    if (((PinchRunnerMenu *)arg0)->unk32D4 != 0) {
        p = (u8 *)&((PinchRunnerMenu *)arg0)->unk3550;
        for (i = 0; i < 3; i++) {
            if (PinchRunnerBaseSlot_IsOccupied(p) != 0) {
                ((PinchRunnerMenu *)arg0)->unk32CC = i;
                ((PinchRunnerMenu *)arg0)->unk32C8 = 1;
                ((PinchRunnerMenu *)arg0)->unk3BE0 = 0;
                arg0->vF0();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                return;
            }
            p += 0x230;
        }
    }
}

extern "C" s32 MatchSub_HasPinchRunners(void);
extern "C" void PinchRunnerBaseSlot_SetVisible(void *, s32);
extern "C" void PinchRunnerBaseSlot_SetPlayer(void *, void *);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
/* Checks whether a base runner slot currently holds a runner on base. */
extern "C" s32 PinchRunnerBaseSlot_IsOccupied(void *arg0) {
    return ((PinchRunnerBaseSlot *)arg0)->unk220;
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
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *Picture_ResolveData(s32, uintptr_t);
/* Builds the bench list, base diamond graphics, and three base runner slots for the pinch runner screen. */
extern "C" void PinchRunnerMenu_BuildParts(void *arg0) {
    SlotMenu252E54 *self = (SlotMenu252E54 *)arg0;
    u32 *tbl = lbl_1_data_64BA0;
    s32 i;
    OffenseSubMenu_BuildParts(arg0);
    Screen_AddPictureGroup(arg0, FILE_env_time_offense, tbl[0], 1);
    Screen_AddPictureGroup(arg0, FILE_env_time_offense, tbl[1], 5);
    Screen_AddPictureGroup(arg0, FILE_env_time_offense, tbl[2], 5);
    Screen_AddPictureGroup(arg0, FILE_env_time_offense, tbl[3], 5);
    Screen_AddPicture(arg0, FILE_env_time_offense, tbl[4], 5);
    Screen_AddPicture(arg0, FILE_env_time_offense, tbl[5], 5);
    Screen_AddPicture(arg0, FILE_env_time_offense, tbl[6], 5);
    Screen_AddPicture(arg0, FILE_env_time_offense, tbl[7], 5);
    Screen_AddPicture(arg0, FILE_env_time_offense, tbl[8], 5);
    Screen_AddPicture(arg0, FILE_env_time_offense, tbl[9], 5);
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
        Layout_LoadPoint(facePos, FILE_env_time_offense, names[i][0]);
        Layout_LoadPoint(markPos, FILE_env_time_offense, names[i][1]);
        Layout_LoadPoint(self->rows[i].pos, FILE_env_time_offense, names[i][2]);
        face = PlayerPlate_New((void *)Screen_GetLayer(arg0, 0xC), 1);
        Pane_SetRoot(face, 0);
        Pane_SetPosXY(face, facePos[0], facePos[1]);
        self->rows[i].face = face;
        sprite = self->rows[i].icon;
        Screen_AttachNode(sprite, (void *)Screen_GetLayer(arg0, 0xC));
        Pane_SetRoot(sprite, 0);
        Picture_SetData(sprite, (void *)Picture_ResolveData(FILE_env_time_offense, icons[i]));
        sprite = self->rows[i].mark;
        Screen_AttachNode(sprite, (void *)Screen_GetLayer(arg0, 0xC));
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
    if (((*(u32 *)Match_GetRules() >> 6) & 1) == 0) {
        Layout_LoadPoint(pos[0], FILE_env_time_offense, 0x40000150);
        Layout_LoadPoint(pos[1], FILE_env_time_offense, 0x40000154);
        Layout_LoadPoint(pos[2], FILE_env_time_offense, 0x40000158);
        Layout_LoadPoint(pos[3], FILE_env_time_offense, 0x4000015C);
        Layout_LoadPoint(pos[5], FILE_env_time_offense, 0x40000160);
        ids[0] = 6;
        ids[1] = 3;
        ids[2] = 7;
        ids[3] = 9;
        ids[4] = 0x14;
        ids[5] = 1;
    } else {
        Layout_LoadPoint(pos[0], FILE_env_time_offense, 0x40000190);
        Layout_LoadPoint(pos[1], FILE_env_time_offense, 0x40000194);
        Layout_LoadPoint(pos[2], FILE_env_time_offense, 0x40000198);
        Layout_LoadPoint(pos[3], FILE_env_time_offense, 0x4000019C);
        Layout_LoadPoint(pos[4], FILE_env_time_offense, 0x400001A0);
        Layout_LoadPoint(pos[5], FILE_env_time_offense, 0x400001A4);
        ids[0] = 6;
        ids[1] = 3;
        ids[2] = 7;
        ids[3] = 9;
        ids[4] = 8;
        ids[5] = 1;
    }
    for (i = 0; i < 6; i++) {
        void *image;
        Screen_AttachNode(self + 0x2B40 + i * 0x100, (void *)Screen_GetLayer(arg0, 0xC));
        Pane_SetRoot(self + 0x2B40 + i * 0x100, 0);
        image = PauseLineup_GetButtonPicture(ids[i]);
        if (image != 0) {
            Picture_SetData(self + 0x2B40 + i * 0x100, (void *)image);
            Pane_SetPosXY(self + 0x2B40 + i * 0x100, pos[i][0], pos[i][1]);
        } else {
            ((VObj2543C8 *)(self + 0x2B40 + i * 0x100))->v10(0);
        }
    }
    Screen_AttachNode(((PinchRunnerMenu *)self)->picture, (void *)Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(((PinchRunnerMenu *)self)->picture, 0);
    Picture_SetData(((PinchRunnerMenu *)self)->picture, (void *)PauseLineup_GetButtonPicture(0xA));
    Pane_SetPosXY(((PinchRunnerMenu *)self)->picture, pos[5][0], pos[5][1]);
    if (MatchSub_HasPinchRunners() != 0) {
        OffenseSubMenu_SetResetEnabled(arg0, 1);
    } else {
        OffenseSubMenu_SetResetEnabled(arg0, 0);
    }
    ListCursor_InitLine(((PinchRunnerMenu *)self)->listCursor, 6, 1, 0);
    if (((*(u32 *)Match_GetRules() >> 6) & 1) == 0) {
        fn_1_82174(((PinchRunnerMenu *)self)->listCursor, 0);
        ListCursor_DisableEntry(((PinchRunnerMenu *)self)->listCursor, 4);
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
    p = (u8 *)&((PinchRunnerMenu *)self)->unk3550;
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
        OffenseSubMenu_FillRow(self, (void *)self->m_list.v14(i), (void *)b);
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

extern "C" void MatchSub_UndoPinchRunners(void *);
/* Undoes all pending pinch-runner substitutions and resets the bench scroll position. */
extern "C" void PinchRunnerMenu_ResetChanges(VObj251F60 *arg0) {
    MatchSub_UndoPinchRunners(arg0);
    if (((PinchRunnerMenu *)arg0)->unk3528 > 0) {
        ((PinchRunnerMenu *)arg0)->unk3528 = 0;
        Pane_SetY(((PinchRunnerMenu *)arg0)->obj3440, 0.0f);
    }
    OffenseSubMenu_SetResetEnabled(arg0, 0);
    arg0->vEC();
}

#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus  on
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
    A5_2539B8(((PinchRunnerMenu *)self)->obj3240, 0);
    for (i = 0; i < ((PinchRunnerMenu *)self)->unk32D4; i++) {
        Oe_2539B8(A3_2539B8(((PinchRunnerMenu *)self)->obj352C, i), 0);
    }
    state = ((PinchRunnerMenu *)self)->unk32C8;
    if (state == 0) {
        o = A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 0);
        O2_2539B8(o, 1);
        CursorFrame_SetSize(o, 62.0f, 45.0f);
        Pane_GetWorldPos((f32 *)&b, self + ListCursor_GetIndex(((PinchRunnerMenu *)self)->listCursor) * 0x100 + 0x2B40);
        Math_CopyVec4_F118(&a, &b);
        Pane_SetPosXY(o, a.x, a.y);
    } else if (state == 1) {
        if (((PinchRunnerMenu *)self)->unk3BE0 == 0) {
            Math_CopyVec4_F118(&a, self + ((PinchRunnerMenu *)self)->unk32CC * 0x230 + 0x3760);
            O2_2539B8(A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 2), 1);
            CursorFrame_SetSize(A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 2), 135.0f, 64.0f);
            Pane_SetPosXY(A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 2), a.x, a.y);
        } else if (((PinchRunnerMenu *)self)->unk3BE0 == 1) {
            if (((s32 (*)(u8 *))PinchRunnerPick_IsActive)(((PinchRunnerMenu *)self)->pinchRunnerPick)) {
                Math_CopyVec4_F118(&a, self + PinchRunnerPick_GetSlot((int *)(((PinchRunnerMenu *)self)->pinchRunnerPick)) * 0x230 + 0x3760);
                O2_2539B8(A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 1), 1);
                CursorFrame_SetSize(A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 1), 135.0f, 64.0f);
                Pane_SetPosXY(A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 1), a.x, a.y);
            }
            o = A3_2539B8(((PinchRunnerMenu *)self)->obj352C, ((PinchRunnerMenu *)self)->unk3528 + ((PinchRunnerMenu *)self)->unk32D0);
            Oe_2539B8(o, 1);
            Pane_GetWorldPos((f32 *)&c, o);
            Math_CopyVec4_F118(&a, &c);
            O2_2539B8(A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 2), 1);
            CursorFrame_SetSizeKind(A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 2), 4);
            Pane_SetPosXY(A3_2539B8(((PinchRunnerMenu *)self)->obj3240, 2), a.x, a.y);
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
    s32 old = ((PinchRunnerMenu *)arg0)->unk32D0;
    if (((PinchRunnerMenu *)arg0)->unk3BE0 == 0) {
        ((PinchRunnerMenu *)arg0)->unk32C8 = 0;
        ListCursor_SetIndex(((PinchRunnerMenu *)arg0)->listCursor, 0);
    } else if (((PinchRunnerMenu *)arg0)->unk3BE0 == 1) {
        if (OffenseSubMenu_CanScrollUp(arg0) != 0 && ((PinchRunnerMenu *)arg0)->unk32D0 == 1) {
            OffenseSubMenu_ScrollUp(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (((PinchRunnerMenu *)arg0)->unk32D0 > 0) {
            ((PinchRunnerMenu *)arg0)->unk32D0 = ((PinchRunnerMenu *)arg0)->unk32D0 - 1;
        } else {
            ((PinchRunnerMenu *)arg0)->unk32D0 = ((PinchRunnerMenu *)arg0)->unk32D4 - 1;
            if (OffenseSubMenu_CanScrollDown(arg0) != 0 && ((PinchRunnerMenu *)arg0)->unk32D0 >= 8) {
                ((PinchRunnerMenu *)arg0)->unk32D0 = 6;
            }
        }
    }
    if (old != ((PinchRunnerMenu *)arg0)->unk32D0 || ((PinchRunnerMenu *)arg0)->unk32C8 == 0) {
        arg0->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Moves the cursor down through the pinch-runner bench list, scrolling when needed. */
extern "C" void PinchRunnerMenu_MoveDown(VObj251F60 *arg0) {
    if (((PinchRunnerMenu *)arg0)->unk3BE0 == 1) {
        s32 old = ((PinchRunnerMenu *)arg0)->unk32D0;
        if (OffenseSubMenu_CanScrollDown(arg0) != 0 && ((PinchRunnerMenu *)arg0)->unk32D0 == 6) {
            OffenseSubMenu_ScrollDown(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (((PinchRunnerMenu *)arg0)->unk32D0 + ((PinchRunnerMenu *)arg0)->unk3528 < ((PinchRunnerMenu *)arg0)->unk32D4 - 1) {
            ((PinchRunnerMenu *)arg0)->unk32D0 = ((PinchRunnerMenu *)arg0)->unk32D0 + 1;
        } else {
            ((PinchRunnerMenu *)arg0)->unk32D0 = 0;
            if (OffenseSubMenu_CanScrollUp(arg0) != 0) {
                ((PinchRunnerMenu *)arg0)->unk32D0 = 1;
            }
        }
        if (old != ((PinchRunnerMenu *)arg0)->unk32D0 || ((PinchRunnerMenu *)arg0)->unk32C8 == 0) {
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
    if (((PinchRunnerMenu *)arg0)->unk3BE0 == 0) {
        i = ((PinchRunnerMenu *)arg0)->unk32CC;
        for (i--, p = (u8 *)arg0 + 0x3550 + i * 0x230; i >= 0; i--) {
            if (PinchRunnerBaseSlot_IsOccupied(p) != 0) {
                ((PinchRunnerMenu *)arg0)->unk32CC = i;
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
    if (((PinchRunnerMenu *)arg0)->unk3BE0 == 0) {
        i = ((PinchRunnerMenu *)arg0)->unk32CC;
        for (i++, p = (u8 *)arg0 + 0x3550 + i * 0x230; i < 3; i++) {
            if (PinchRunnerBaseSlot_IsOccupied(p) != 0) {
                ((PinchRunnerMenu *)arg0)->unk32CC = i;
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
    if (((PinchRunnerMenu *)arg0)->unk3BE0 == 0) {
        if (arg0->v128(((PinchRunnerMenu *)arg0)->unk32CC) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            PinchRunnerPick_Set(((PinchRunnerMenu *)arg0)->pinchRunnerPick, ((PinchRunnerMenu *)arg0)->unk32CC);
            ((PinchRunnerMenu *)arg0)->unk3BE0 = 1;
            ((PinchRunnerMenu *)arg0)->unk32D0 = 0;
            if (OffenseSubMenu_CanScrollUp(arg0) != 0) {
                ((PinchRunnerMenu *)arg0)->unk32D0 = 1;
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else if (((PinchRunnerMenu *)arg0)->unk3BE0 == 1) {
        if (arg0->v11C() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            arg0->vEC();
            OffenseSubMenu_SetResetEnabled(arg0, 1);
            PinchRunnerPick_Clear(((PinchRunnerMenu *)arg0)->pinchRunnerPick);
            ((PinchRunnerMenu *)arg0)->unk32C8 = 0;
            ListCursor_SetIndex(((PinchRunnerMenu *)arg0)->listCursor, 0);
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
    ((PinchRunnerPick *)arg0)->unk0 = arg1;
    ((PinchRunnerPick *)arg0)->unk8 = 1;
}

#pragma dont_inline on
/* Clears the active picked base-runner selection. */
void PinchRunnerPick_Clear(void *arg0) {
    ((PinchRunnerPick *)arg0)->unk8 = 0;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Drops the picked base runner or returns focus from base selection to the top tabs. */
extern "C" void PinchRunnerMenu_PressCancel(VObj251F60 *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    if (((PinchRunnerMenu *)arg0)->unk3BE0 == 0) {
        ((PinchRunnerMenu *)arg0)->unk32C8 = 0;
        ListCursor_SetIndex(((PinchRunnerMenu *)arg0)->listCursor, 0);
    } else if (((PinchRunnerMenu *)arg0)->unk3BE0 == 1) {
        ((PinchRunnerMenu *)arg0)->unk3BE0 = 0;
        PinchRunnerPick_Clear(((PinchRunnerMenu *)arg0)->pinchRunnerPick);
    }
    arg0->vF0();
}

extern "C" u8 MatchSub_GetRunnerRow(u32);
extern "C" void MatchSub_ApplyPinchRunner(s32, u8);
#pragma dont_inline on
/* Checks eligibility and substitutes the highlighted bench player as pinch runner for the picked base. */
extern "C" s32 PinchRunnerMenu_TrySub(VObj251F60 *arg0) {
    s32 a = PinchRunnerMenu_SlotToBase(PinchRunnerPick_GetSlot((int *)(((PinchRunnerMenu *)arg0)->pinchRunnerPick)));
    u8 b = MatchSub_GetBenchRow(((PinchRunnerMenu *)arg0)->unk32D0 + ((PinchRunnerMenu *)arg0)->unk3528);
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
#pragma dont_inline on
/* Checks whether the picked base runner can legally be replaced. */
void PinchRunnerMenu_CanSub(void *arg0) {
    MatchSub_CanRunnerBeReplaced(PinchRunnerMenu_SlotToBase(PinchRunnerPick_GetSlot((int *)(((PinchRunnerMenu *)arg0)->pinchRunnerPick))));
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
        void setImage(s32 image) { Picture_SetData(this, (void *)image); }
    };
    struct Cell {
        VObj251F60 *owner;
        u8 pad4[0x10C];
        Sprite sprite;
    };
    Cell *cell = (Cell *)arg0;
    s32 image;
    cell->owner->v44();
    image = (s32)GradeIcon_GetPicture((u32)((void *)GradeIcon_GetPlayerPicture(arg1, 2)));
    cell->sprite.setAnimation(0);
    cell->sprite.setImage(image);
}

/* Shows or hides a base runner slot and sets its occupied status. */
extern "C" void PinchRunnerBaseSlot_SetVisible(void *arg0, s32 arg1) {
    ((PinchRunnerBaseSlot *)arg0)->unk220 = arg1;
    ((VObj251F60 *)((PinchRunnerBaseSlot *)arg0)->unk0)->v10();
    ((VObj2543C8 *)(((PinchRunnerBaseSlot *)arg0)->picture2))->v10(arg1);
    ((VObj2543C8 *)(((PinchRunnerBaseSlot *)arg0)->picture1))->v10(arg1);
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
    if (((PinchRunnerMenu *)arg0)->unk3BE0 == 0) {
        v = MatchSub_GetRunnerRow(PinchRunnerMenu_SlotToBase(((PinchRunnerMenu *)arg0)->unk32CC));
    } else if (((PinchRunnerMenu *)arg0)->unk3BE0 == 1) {
        v = MatchSub_GetBenchRow(((PinchRunnerMenu *)arg0)->unk32D0 + ((PinchRunnerMenu *)arg0)->unk3528);
    }
    p = Match_GetRowPlayer(p, v);
    c = 0;
    if (Match_GetGameMode() == 1) {
        c = Contract_GetYearsWithTeam((void *)(*(u16 *)p));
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
    ((PitchingSubMenu *)arg0)->unk0 = lbl_1_data_64D48;
    __construct_array(((PitchingSubMenu *)arg0)->obj3960, PitchingSubGroupHeader_Create, PitchingSubGroupHeader_Destroy, 0x110, 2);
    __construct_array(((PitchingSubMenu *)arg0)->obj3B90, PitchingSubWarmupSlot_Create, PitchingSubWarmupSlot_Destroy, 0xF0, 2);
    ((PitchingSubMenu *)arg0)->flags[0] = 0;
    if (Match_GetGameMode() == 1 || Match_GetGameMode() == 2) {
        ((PitchingSubMenu *)arg0)->flags[0] = 1;
    }
    ((PitchingSubMenu *)arg0)->flags[1] = 0;
    ((PitchingSubMenu *)arg0)->flags[2] = (*(u32 *)Match_GetRules() >> 6) & 1;
    ((PitchingSubMenu *)arg0)->unk3B88 = 0;
    ((PitchingSubMenu *)arg0)->unk3B84 = ((((PitchingSubMenu *)arg0)->flags[2]) ? 7 : 10);
    LineupPick_Set(((PitchingSubMenu *)arg0)->lineupPick, 0, 2);
    LineupPick_Clear(((PitchingSubMenu *)arg0)->lineupPick);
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

typedef struct PitchingSubWarmupSlot {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ void *unkE8;
    /* 00EC */ u8 unkEC;
    /* 00ED */ u8 unkED;
} PitchingSubWarmupSlot;
/* Initializes one of the two warm-up bullpen pitcher rows shown on the pitching change screen. */
void *PitchingSubWarmupSlot_Create(void *arg0) {
    Pane_Create(arg0);
    *(s32 *)&((PitchingSubWarmupSlot *)arg0)->unkE0 = 0;
    *(s32 *)&((PitchingSubWarmupSlot *)arg0)->unkE4 = 0;
    *(s32 *)&((PitchingSubWarmupSlot *)arg0)->unkE8 = 0;
    ((PitchingSubWarmupSlot *)arg0)->unkEC = 0;
    ((PitchingSubWarmupSlot *)arg0)->unkED = 0;
    return arg0;
}

void PitchingSubWarmupSlot_Release(void *);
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
    p = ((VObj251F60 *)((PitchingSubWarmupSlot *)arg0)->unkE0);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObj251F60 **)&((PitchingSubWarmupSlot *)arg0)->unkE0 = 0;
    }
    p = ((VObj251F60 *)((PitchingSubWarmupSlot *)arg0)->unkE4);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObj251F60 **)&((PitchingSubWarmupSlot *)arg0)->unkE4 = 0;
    }
    p = ((VObj251F60 *)((PitchingSubWarmupSlot *)arg0)->unkE8);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObj251F60 **)&((PitchingSubWarmupSlot *)arg0)->unkE8 = 0;
    }
}
#pragma cplusplus reset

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
void *DefenseSubMenu_Destroy(void *, s32);
void DefenseSubMenu_Init(void *);
/* Destroys the in-match pitching substitution screen. */
void *PitchingSubMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((PitchingSubMenu *)arg0)->obj3B90, PitchingSubWarmupSlot_Destroy, 0xF0, 2);
        __destroy_arr(((PitchingSubMenu *)arg0)->obj3960, PitchingSubGroupHeader_Destroy, 0x110, 2);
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
void *Match_GetFieldingTeam(void);
void *fn_1_1B450(void *);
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
extern "C" void Screen_AddHelpButton(void *, s32, s32);
extern "C" void *Match_GetRules(void);
extern "C" void Screen_SetState(void *, s32);
/* Finishes building the pitching change screen and adds context-sensitive help prompts. */
extern "C" void PitchingSubMenu_Build(VObj251F60 *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    if ((*(u32 *)Match_GetRules() >> 6) & 1) {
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

extern "C" void LineupMenu_BuildParts(void *);
extern "C" u8 LineupMenu_GetTeam(void *);
extern "C" void LineupMenu_UpdateSheet(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void *fn_1_10CA0(void *);
extern "C" s32 fn_1_14320(void *);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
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
