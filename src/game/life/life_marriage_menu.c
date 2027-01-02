/* LifeMarriageMenu, LifeChildrenBoxHolder and LifeFamilyMember. Code from 0x421164 to 0x4231D8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_career.h"
#include "game/life/life_children_box.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/panel.h"

extern s32 lbl_1_data_134FD0[6];
extern void *LifeChildrenBoxHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonScreen_Init(void *);
extern void LifeFamilyMember_Clear(void *);
extern void *memset(void *, int, u32);
extern void LifeChildrenBoxHolder_Init(int *, int);
extern void LifeChildrenBoxHolder_InitNull(void *);
extern void __construct_array();
extern void *lbl_1_data_135048[];
#pragma cplusplus on
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset
#pragma cplusplus on
struct V421164 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern s32 Screen_GetLayer(void *, s32);
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
struct V421C1C {
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V4221B8 {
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
    virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32);
};
#pragma cplusplus reset
void Screen_SetState(void *, s32);
void *LifeMarriageMenu_Create(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);
void *LifeChildrenBoxHolder_Get(void *);
void Screen_Update(void *);
void LifeMarriageMenu_UpdateMarried(void *);
void LifeMarriageMenu_UpdateChildCount(void *);
void LifeMarriageMenu_UpdateChildKinds(void *);
void LifeMarriageMenu_PlaceCursors(void *);

/* Creates the screen that asks if the real player is married and how many children he has. */
void *LifeMarriageMenu_New(void *arg0) {
    void *obj = Memory_New(0x2E40);
    if (obj != 0) {
        obj = LifeMarriageMenu_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

/* 0x2E40 bytes */
typedef struct LifeMarriageMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ s32 *unk2B98;
    /* 2B9C */ s32 *unk2B9C;
    /* 2BA0 */ s32 *unk2BA0;
    /* 2BA4 */ s32 *unk2BA4;
    /* 2BA8 */ s32 *unk2BA8;
    /* 2BAC */ s32 *unk2BAC;
    /* 2BB0 */ u8 unk2BB0;
    /* 2BB1 */ u8 unk2BB1;
    /* 2BB2 */ u8 unk2BB2;
    /* 2BB3 */ u8 pad2BB3[0xD];
    /* 2BC0 */ ListCursor cursor2BC0;
    /* 2C2C */ u8 pad2C2C[0x14];
    /* 2C40 */ PaneVec unk2C40[6];
    /* 2CA0 */ ListCursor cursor2CA0;
    /* 2D0C */ ListCursor cursor2D0C;
    /* 2D78 */ ListCursor cursor2D78;
    /* 2DE4 */ void *unk2DE4;
    /* 2DE8 */ void *unk2DE8;
    /* 2DEC */ void *unk2DEC;
    /* 2DF0 */ void *unk2DF0;
    /* 2DF4 */ void *unk2DF4;
    /* 2DF8 */ void *pictures[4];
    /* 2E08 */ s32 unk2E08;
    /* 2E0C */ s32 unk2E0C;
    /* 2E10 */ s32 unk2E10;
    /* 2E14 */ s32 unk2E14;
    /* 2E18 */ s32 unk2E18;
    /* 2E1C */ s32 unk2E1C;
    /* 2E20 */ s32 unk2E20;
    /* 2E24 */ s32 unk2E24;
    /* 2E28 */ void *lifeChildrenBox2E28;
    /* 2E2C */ void *lifeChildrenBox2E2C;
    /* 2E30 */ void *lifeChildrenBox2E30;
    /* 2E34 */ void *lifeChildrenBox2E34;
    /* 2E38 */ void *lifeChildrenBox2E38;
    /* 2E3C */ u8 pad2E3C[0x4];
} LifeMarriageMenu;

/* Starts the screen that asks if the real player is married and how many children he has. */
void *LifeMarriageMenu_Create(void *a0) {
    u8 *p;
    u8 *mid;
    u8 *end;
    u8 *arg0 = (u8 *)a0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_135048);
    p = (u8 *)&((LifeMarriageMenu *)arg0)->cursor2BC0;
    mid = (u8 *)&((LifeMarriageMenu *)arg0)->cursor2BC0.perLine;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < mid);
    end = (u8 *)((LifeMarriageMenu *)arg0)->unk2C40;
    do {
        Math_ClearVec4(mid);
        mid += 0x10;
    } while (mid < end);
    p = (u8 *)&((LifeMarriageMenu *)arg0)->cursor2CA0;
    do {
        Math_ClearVec4(end);
        end += 0x10;
    } while (end < p);
    ListCursor_Create(p);
    ListCursor_Create(&((LifeMarriageMenu *)arg0)->cursor2D0C);
    ListCursor_Create(&((LifeMarriageMenu *)arg0)->cursor2D78);
    *(s32 *)((u8 *)&((LifeMarriageMenu *)arg0)->unk2DE4) = 0;
    *(s32 *)((u8 *)&((LifeMarriageMenu *)arg0)->unk2DE8) = 0;
    *(s32 *)((u8 *)&((LifeMarriageMenu *)arg0)->unk2DEC) = 0;
    *(s32 *)((u8 *)&((LifeMarriageMenu *)arg0)->unk2DF0) = 0;
    *(s32 *)((u8 *)&((LifeMarriageMenu *)arg0)->unk2DF4) = 0;
    __construct_array(&((LifeMarriageMenu *)arg0)->lifeChildrenBox2E28, LifeChildrenBoxHolder_InitNull, LifeChildrenBoxHolder_Destroy, 4, 5);
    ((LifeMarriageMenu *)arg0)->pictures[0] = 0;
    ((LifeMarriageMenu *)arg0)->pictures[1] = 0;
    ((LifeMarriageMenu *)arg0)->pictures[2] = 0;
    ((LifeMarriageMenu *)arg0)->pictures[3] = 0;
    ((LifeMarriageMenu *)arg0)->unk2E08 = 0;
    ((LifeMarriageMenu *)arg0)->unk2E0C = 0;
    ((LifeMarriageMenu *)arg0)->unk2E10 = 0;
    ((LifeMarriageMenu *)arg0)->unk2E14 = 0;
    ((LifeMarriageMenu *)arg0)->unk2E18 = 0;
    ((LifeMarriageMenu *)arg0)->unk2E1C = 0;
    ((LifeMarriageMenu *)arg0)->unk2E20 = 0;
    ((LifeMarriageMenu *)arg0)->unk2E24 = 0;
    return arg0;
}

/* Leaves empty the place for a box with the kinds of children. */
void LifeChildrenBoxHolder_InitNull(void *arg0) {
    LifeChildrenBoxHolder_Init(arg0, 0);
}

/* Deletes the screen that asks if the real player is married and how many children he has. */
void *LifeMarriageMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(&((LifeMarriageMenu *)arg0)->lifeChildrenBox2E28, LifeChildrenBoxHolder_Destroy, 4, 5);
        ListCursor_Destroy(&((LifeMarriageMenu *)arg0)->cursor2D78, -1);
        ListCursor_Destroy(&((LifeMarriageMenu *)arg0)->cursor2D0C, -1);
        ListCursor_Destroy(&((LifeMarriageMenu *)arg0)->cursor2CA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Empties the family before asking about it. */
void LifeMarriageMenu_Init(void *arg0) {
    u32 *slot;
    u32 i;
    SeasonScreen_Init(arg0);
    ((LifeMarriageMenu *)arg0)->unk2BB0 = 1;
    ((LifeMarriageMenu *)arg0)->unk2BB1 = 0;
    ((LifeMarriageMenu *)arg0)->unk2BB2 = 0;
    for (i = 0; i < 6; i++) {
        slot = (u32 *)((char *)arg0 + (u8)i * 4 + OFFSET_OF(LifeMarriageMenu, unk2B98));
        *slot = (u32)Life_GetFamilyMember((u8)i);
        LifeFamilyMember_Clear((void *)*slot);
    }
}

/* Empties a person of the family. */
void LifeFamilyMember_Clear(void *arg0) {
    *(s32 *)arg0 = 0;
    *(u8 *)((char *)arg0 + 0x1C) = 0;
    *(u8 *)((char *)arg0 + 0x1D) = 0;
    memset((char *)arg0 + 4, 0, 0x14);
}
#pragma cplusplus on
class V42142C { public: virtual ~V42142C(); };
struct S42142C {
    u8 pad[0x2de4];
    V42142C *a, *b, *c, *d, *e;
    V42142C *f[4];
    V42142C *g[2];
    V42142C *h[6];
};
#define KILL(x) if (x) { delete x; x = 0; }
/* Frees everything the screen that asks if the real player is married and how many children he has built. */
extern "C" void LifeMarriageMenu_Release(S42142C *self) {
    KILL(self->a)
    KILL(self->b)
    KILL(self->c)
    KILL(self->d)
    KILL(self->e)
    for (u32 i = 0; i < 4; i++) { KILL(self->f[(u8)i]) }
    for (u32 i = 0; i < 2; i++) { KILL(self->g[(u8)i]) }
    for (u32 i = 0; i < 6; i++) { KILL(self->h[(u8)i]) }
    ((s32 (*)(s32))fn_1_E4D1C)((s32)(self));
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the cursor while the screen that asks if the real player is married and how many children he has comes in. */
extern "C" void LifeMarriageMenu_OnEnter(char *arg0) {
    fn_1_14348(arg0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DEC))->vf10(0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DF0))->vf10(0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DF4))->vf10(0);
}

extern "C" void SeasonScreen_Refresh(void *);
/* Ends the entrance of the screen of the marriage; the cursors appear with the first frame. */
extern "C" void LifeMarriageMenu_EndEnter(char *arg0) {
    SeasonScreen_Refresh(arg0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DEC))->vf10(0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DF0))->vf10(0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DF4))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Hides the cursor when the screen that asks if the real player is married and how many children he has leaves. */
extern "C" void LifeMarriageMenu_OnLeave(char *arg0) {
    u32 i;
    fn_1_17308(arg0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DEC))->vf10(0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DF0))->vf10(0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DF4))->vf10(0);
    for (i = 0; i < 5; i++) {
        ((V421164 *)LifeChildrenBoxHolder_Get(arg0 + (u8)i * 4 + OFFSET_OF(LifeMarriageMenu, lifeChildrenBox2E28)))->vf10(0);
    }
}
#pragma cplusplus reset

/* Asks for the files of the screen that asks if the real player is married and how many children he has. */
void LifeMarriageMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_data_134FD0, 1);
    Screen_SetState(arg0, 2);
}

extern void SeasonScreen_Build(void *);
extern void LifeMarriageMenu_BuildParts(void *);
/* Builds the screen that asks if the real player is married and how many children he has when its files are in. */
void LifeMarriageMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeMarriageMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

/* Runs one frame: married or not, how many children, and boys or girls. */
void LifeMarriageMenu_Update(void *arg0) {
    Screen_Update(arg0);
    if (((LifeMarriageMenu *)arg0)->unk2BB0 != 0) {
        LifeMarriageMenu_UpdateMarried(arg0);
    } else if (((LifeMarriageMenu *)arg0)->unk2BB1 != 0) {
        LifeMarriageMenu_UpdateChildCount(arg0);
    } else {
        LifeMarriageMenu_UpdateChildKinds(arg0);
    }
    LifeMarriageMenu_PlaceCursors(arg0);
}
/* The files of the screen: the last two are the same as in the list, that the start-up code completes. */
s32 lbl_1_data_134FC8 = FILE_mylife_opening_family;
static s32 id1 = FILE_mylife_opening_family_sub;
#pragma cplusplus on
extern "C" s32 lbl_1_data_134FD0[6] = { 0x1F, 0x647, lbl_1_data_134FC8, id1, 0, 0 };
#pragma cplusplus reset
s32 lbl_1_data_134FE8[4] = { 0x40000448, 0x400004B4, 0x40000520, 0x40000568 };
static s32 tex6_421CA0[6] = { 0x40000690, 0x400006D8, 0x40000720, 0x40000768, 0x400007B0, 0x400007F8 };
static s32 tex2_421CA0[2] = { 0x400005D8, 0x40000620 };
static s32 s_rect0_421CA0[2] = { 0x40000080, 0x40000084 };
static s32 s_rect1_421CA0[2] = { 0x40000088, 0x4000008C };
static s32 a60_4218AC[2] = { 0x40000090, 0x40000094 };
static s32 a68_4218AC[2] = { 0x40000098, 0x4000009C };
s32 lbl_1_data_135038 = 0x400000A0;
static s32 a74_4218AC[3] = { 0x40000050, 0x40000054, 0x40000058 };
extern void Vec_Add(void *, void *, void *);
/* Works out where the options of the screen of the marriage go. */
void LifeMarriageMenu_CalcPlaces(void *self) {
    u32 i;
    u32 j;
    f32 pos[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 e[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    Math_ClearVec4(e);
    Math_ClearVec4(d);
    Layout_LoadPoint(&((LifeMarriageMenu *)self)->cursor2BC0, lbl_1_data_134FC8, a60_4218AC[0]);
    Layout_LoadPoint(&((LifeMarriageMenu *)self)->cursor2BC0.downMode, lbl_1_data_134FC8, a60_4218AC[1]);
    Layout_LoadPoint(a, lbl_1_data_134FC8, a68_4218AC[0]);
    Layout_LoadPoint(b, lbl_1_data_134FC8, a68_4218AC[1]);
    Math_CopyVec4_F118(pos, a);
    d[0] = b[0] - a[0];
    for (i = 0; i < 6; i++) {
        Math_CopyVec4_F118((u8 *)self + OFFSET_OF(LifeMarriageMenu, cursor2BC0.perLine) + (u8)i * 0x10, pos);
        pos[0] = pos[0] + d[0];
    }
    Layout_LoadPoint(a, id1, a74_4218AC[0]);
    Layout_LoadPoint(b, id1, a74_4218AC[1]);
    Layout_LoadPoint(c, id1, a74_4218AC[2]);
    Layout_LoadPoint(e, lbl_1_data_134FC8, lbl_1_data_135038);
    {
        f32 t[4] __attribute__((aligned(16)));
        Vec_Add(t, a, e);
        Math_CopyVec4_F118(pos, t);
    }
    d[0] = b[0] - a[0];
    d[1] = c[1] - a[1];
    for (j = 0; j < 3; j++) {
        Math_CopyVec4_F118(&((LifeMarriageMenu *)self)->unk2C40[(u8)j], pos);
        pos[0] = pos[0] + d[0];
    }
    {
        f32 u[4] __attribute__((aligned(16)));
        Vec_Add(u, a, e);
        Math_CopyVec4_F118(pos, u);
    }
    pos[1] = pos[1] + d[1];
    for (j = 3; j < 6; j++) {
        Math_CopyVec4_F118(&((LifeMarriageMenu *)self)->unk2C40[(u8)j], pos);
        pos[0] = pos[0] + d[0];
    }
}

/* Prepares the three choices of the screen of the marriage. */
void LifeMarriageMenu_InitCursors(void *arg0) {
    u8 *p = arg0;
    ListCursor_SetOrientation(&((LifeMarriageMenu *)p)->cursor2CA0, 1);
    ListCursor_SetCount(p + OFFSET_OF(LifeMarriageMenu, cursor2CA0), 2);
    ListCursor_SetColumns(p + OFFSET_OF(LifeMarriageMenu, cursor2CA0), 2);
    ListCursor_SetIndex(p + OFFSET_OF(LifeMarriageMenu, cursor2CA0), 0);
    ListCursor_SetOrientation(&((LifeMarriageMenu *)p)->cursor2D0C, 1);
    fn_1_C7D34(p + OFFSET_OF(LifeMarriageMenu, cursor2D0C), 0);
    fn_1_C7D3C(p + OFFSET_OF(LifeMarriageMenu, cursor2D0C), 0);
    ListCursor_SetCount(p + OFFSET_OF(LifeMarriageMenu, cursor2D0C), 6);
    ListCursor_SetColumns(p + OFFSET_OF(LifeMarriageMenu, cursor2D0C), 6);
    ListCursor_SetIndex(p + OFFSET_OF(LifeMarriageMenu, cursor2D0C), 0);
    ListCursor_SetOrientation(&((LifeMarriageMenu *)p)->cursor2D78, 1);
    fn_1_C7D34(p + OFFSET_OF(LifeMarriageMenu, cursor2D78), 1);
    fn_1_C7D3C(p + OFFSET_OF(LifeMarriageMenu, cursor2D78), 1);
    ListCursor_SetCount(p + OFFSET_OF(LifeMarriageMenu, cursor2D78), 6);
    ListCursor_SetColumns(p + OFFSET_OF(LifeMarriageMenu, cursor2D78), 3);
    ListCursor_SetIndex(p + OFFSET_OF(LifeMarriageMenu, cursor2D78), 0);
}

void LifeMarriageMenu_InitCursors(void *);
extern void LifeMarriageMenu_CalcPlaces(void *);
extern void LifeMarriageMenu_BuildLabels(void *);
extern void LifeMarriageMenu_BuildFrames(void *);
extern void LifeMarriageMenu_BuildChildrenBoxes(void *);
extern void LifeMarriageMenu_BuildOptions(void *);
extern void LifeMarriageMenu_BuildCursors(void *);
/* Builds the parts of the screen of the marriage. */
void LifeMarriageMenu_BuildParts(void *arg0) {
    LifeMarriageMenu_InitCursors(arg0);
    LifeMarriageMenu_CalcPlaces(arg0);
    LifeMarriageMenu_BuildLabels(arg0);
    LifeMarriageMenu_BuildFrames(arg0);
    LifeMarriageMenu_BuildChildrenBoxes(arg0);
    LifeMarriageMenu_BuildOptions(arg0);
    LifeMarriageMenu_BuildCursors(arg0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Adds the fixed texts of the screen of the marriage. */
extern "C" void LifeMarriageMenu_BuildLabels(void *arg0) {
    u8 *p;
    u8 i;
    for (i = 0; i < 4; i++) {
        p = (u8 *)arg0 + i * 4;
        *(void **)(p + OFFSET_OF(LifeMarriageMenu, pictures)) = Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
        Picture_Load(*(void **)(p + OFFSET_OF(LifeMarriageMenu, pictures)), lbl_1_data_134FC8, *(s32 *)((u8 *)lbl_1_data_134FE8 + i * 4));
        (*(V421C1C **)(p + OFFSET_OF(LifeMarriageMenu, pictures)))->v10(1);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma pool_data on
/* Adds the two frames of the screen of the marriage. */
extern "C" void LifeMarriageMenu_BuildFrames(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, lbl_1_data_134FC8, s_rect0_421CA0[0]);
    Layout_LoadPoint(b, lbl_1_data_134FC8, s_rect0_421CA0[1]);
    obj = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 8), 0);
    ((LifeMarriageMenu *)arg0)->unk2DE4 = obj;
    Pane_SetRoot(obj, 0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DE4))->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(((LifeMarriageMenu *)arg0)->unk2DE4, a);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DE4))->vf10(1);
    Layout_LoadPoint(a, lbl_1_data_134FC8, s_rect1_421CA0[0]);
    Layout_LoadPoint(b, lbl_1_data_134FC8, s_rect1_421CA0[1]);
    obj = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 8), 1);
    ((LifeMarriageMenu *)arg0)->unk2DE8 = obj;
    Pane_SetRoot(obj, 0);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DE8))->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(((LifeMarriageMenu *)arg0)->unk2DE8, a);
    (((V421164 *)((LifeMarriageMenu *)arg0)->unk2DE8))->vf10(1);
}
#pragma pool_data reset
#pragma cplusplus reset

typedef struct D421E20 { s32 a0; u8 pad4[0x2C]; s32 a30[6]; s32 a48[2]; } D421E20;
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Adds the pictures of yes and no and of the numbers of children, 0 to 5. */
extern "C" void LifeMarriageMenu_BuildOptions(void *arg0) {
    s32 *tbl;
    D421E20 *d;
    u32 off;
    u8 *p;
    u8 i;
    d = (D421E20 *)&lbl_1_data_134FC8;
    tbl = d->a48;
    for (i = 0; i < 2; i++) {
        off = i * 4;
        p = (u8 *)arg0 + off;
        *(void **)(p + OFFSET_OF(LifeMarriageMenu, unk2E08)) = Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
        Picture_Load(*(void **)(p + OFFSET_OF(LifeMarriageMenu, unk2E08)), d->a0, *(s32 *)((u8 *)tbl + off));
        Pane_SetPos(*(void **)(p + OFFSET_OF(LifeMarriageMenu, unk2E08)), (u8 *)arg0 + i * 16 + OFFSET_OF(LifeMarriageMenu, cursor2BC0));
        (*(V421C1C **)(p + OFFSET_OF(LifeMarriageMenu, unk2E08)))->v10(1);
    }
    {
        u8 j;
        u32 off2;
        u8 *q;
        s32 *tbl2;
        tbl2 = d->a30;
        for (j = 0; j < 6; j++) {
            off2 = j * 4;
            q = (u8 *)arg0 + off2;
            *(void **)(q + OFFSET_OF(LifeMarriageMenu, unk2E10)) = Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
            Picture_Load(*(void **)(q + OFFSET_OF(LifeMarriageMenu, unk2E10)), d->a0, *(s32 *)((u8 *)tbl2 + off2));
            Pane_SetPos(*(void **)(q + OFFSET_OF(LifeMarriageMenu, unk2E10)), (u8 *)arg0 + j * 16 + OFFSET_OF(LifeMarriageMenu, cursor2BC0.perLine));
            (*(V421C1C **)(q + OFFSET_OF(LifeMarriageMenu, unk2E10)))->v10(1);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void LifeChildrenBoxHolder_Set(void *, void *);
#pragma cplusplus on
/* Adds the five boxes with the combinations of boys and girls. */
extern "C" void LifeMarriageMenu_BuildChildrenBoxes(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *slot;
    u32 i;
    Math_ClearVec4(v);
    Layout_LoadPoint(v, lbl_1_data_134FC8, lbl_1_data_135038);
    for (i = 0; i < 5; i++) {
        slot = (u8 *)arg0 + OFFSET_OF(LifeMarriageMenu, lifeChildrenBox2E28) + (u8)i * 4;
        LifeChildrenBoxHolder_Set(slot, LifeChildrenBox_New((void *)Screen_GetLayer(arg0, 0xB), (u8)i + 1));
        Pane_SetPos(LifeChildrenBoxHolder_Get(slot), v);
        ((V421164 *)LifeChildrenBoxHolder_Get(slot))->vf10(0);
    }
}

extern "C" void CursorFrame_SetSize(void *, f32, f32);
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg0) {
    f32 *pos = (f32 *)arg0;
    pos[0] = pos[1] = pos[2] = 0.0f;
    pos[3] = 1.0f;
}

/* Adds the three cursors of the screen of the marriage. */
extern "C" void LifeMarriageMenu_BuildCursors(void *arg0) {
    u8 *p = (u8 *)arg0;
    void *obj = CursorFrame_New((void *)Screen_GetLayer(arg0, 0xD), 0);
    ((LifeMarriageMenu *)p)->unk2DEC = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(((LifeMarriageMenu *)p)->unk2DEC, &((LifeMarriageMenu *)p)->cursor2BC0);
    CursorFrame_SetSize(((LifeMarriageMenu *)p)->unk2DEC, 193.0f, 28.0f);
    (((V421164 *)((LifeMarriageMenu *)p)->unk2DEC))->vf10(0);
    obj = CursorFrame_New((void *)Screen_GetLayer(arg0, 0xD), 0);
    ((LifeMarriageMenu *)p)->unk2DF0 = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(((LifeMarriageMenu *)p)->unk2DF0, &((LifeMarriageMenu *)p)->cursor2BC0.perLine);
    CursorFrame_SetSize(((LifeMarriageMenu *)p)->unk2DF0, 72.0f, 28.0f);
    (((V421164 *)((LifeMarriageMenu *)p)->unk2DF0))->vf10(0);
    obj = CursorFrame_New((void *)Screen_GetLayer(arg0, 0xD), 0);
    ((LifeMarriageMenu *)p)->unk2DF4 = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(((LifeMarriageMenu *)p)->unk2DF4, ((LifeMarriageMenu *)p)->unk2C40);
    CursorFrame_SetSize(((LifeMarriageMenu *)p)->unk2DF4, 131.0f, 28.0f);
    (((V421164 *)((LifeMarriageMenu *)p)->unk2DF4))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Puts the three cursors on their options. */
extern "C" void LifeMarriageMenu_PlaceCursors(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_SetPos(((LifeMarriageMenu *)p)->unk2DEC, p + ListCursor_GetIndex(&((LifeMarriageMenu *)p)->cursor2CA0) * 16 + OFFSET_OF(LifeMarriageMenu, cursor2BC0));
    Pane_SetPos(((LifeMarriageMenu *)p)->unk2DF0, p + ListCursor_GetIndex(&((LifeMarriageMenu *)p)->cursor2D0C) * 16 + OFFSET_OF(LifeMarriageMenu, cursor2BC0.perLine));
    Pane_SetPos(((LifeMarriageMenu *)p)->unk2DF4, p + ListCursor_GetIndex(&((LifeMarriageMenu *)p)->cursor2D78) * 16 + OFFSET_OF(LifeMarriageMenu, unk2C40));
    (((V421164 *)((LifeMarriageMenu *)p)->unk2DEC))->vf10(1);
}

extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void CursorFrame_SetStill(void *, s32);
#pragma dont_inline on
#pragma cplusplus on
/* Asks whether the player is married; if not, the family stays empty. */
extern "C" void LifeMarriageMenu_UpdateMarried(void *arg0) {
    u8 *p = (u8 *)arg0;
    u32 *slot;
    u32 i;
    if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(&((LifeMarriageMenu *)p)->cursor2CA0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(&((LifeMarriageMenu *)p)->cursor2CA0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        switch (ListCursor_GetIndex(&((LifeMarriageMenu *)p)->cursor2CA0)) {
        case 0:
            *((LifeMarriageMenu *)p)->unk2B98 = 3;
            CursorFrame_SetStill(((LifeMarriageMenu *)p)->unk2DEC, 1);
            (((V4221B8 *)((LifeMarriageMenu *)p)->unk2DF0))->v10(1);
            ((LifeMarriageMenu *)p)->unk2BB0 = 0;
            ((LifeMarriageMenu *)p)->unk2BB1 = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        case 1:
            *((LifeMarriageMenu *)p)->unk2B98 = 0;
            *((LifeMarriageMenu *)p)->unk2B9C = 0;
            *((LifeMarriageMenu *)p)->unk2BA0 = 0;
            *((LifeMarriageMenu *)p)->unk2BA4 = 0;
            *((LifeMarriageMenu *)p)->unk2BA8 = 0;
            *((LifeMarriageMenu *)p)->unk2BAC = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((V4221B8 *)arg0)->vC0(0x146, 0);
            Screen_SetState(arg0, 7);
            break;
        }
    } else if (Input_IsCancelPressed(0)) {
        for (i = 0; i < 6; i++) {
            slot = (u32 *)(p + (u8)i * 4 + OFFSET_OF(LifeMarriageMenu, unk2B98));
            *slot = (u32)Life_GetFamilyMember((u8)i);
            LifeFamilyMember_Clear((void *)*slot);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((V4221B8 *)arg0)->vC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class V4223A4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
class O4223A4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(s32, s32);
};
extern "C" {
void Screen_SetState(void *, s32);
void *LifeChildrenBoxHolder_Get(void *);
void CursorFrame_SetStill(void *, s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
/* Asks how many children he has; with none it goes on to the family. */
void LifeMarriageMenu_UpdateChildCount(void * self_) {
    u8 * self = (u8 *)self_;
    if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(&((LifeMarriageMenu *)self)->cursor2D0C)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(&((LifeMarriageMenu *)self)->cursor2D0C)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        s32 n;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        n = ListCursor_GetIndex(&((LifeMarriageMenu *)self)->cursor2D0C);
        if (n == 0) goto l0;
        if (n == 1) goto l1;
        if (n == 2) goto l2;
        if (n == 3) goto l3;
        if (n == 4) goto l4;
        if (n == 5) goto l5;
        return;
    l0:
        CursorFrame_SetStill(((LifeMarriageMenu *)self)->unk2DF0, 1);
        ((O4223A4 *)self)->vC0(0x145, 0);
        Screen_SetState(self, 7);
        return;
    l1:
        ((V4223A4 *)LifeChildrenBoxHolder_Get(&((LifeMarriageMenu *)self)->lifeChildrenBox2E28))->v10(1);
        ((void (*)(void *, s32))ListCursor_SetCount)(&((LifeMarriageMenu *)self)->cursor2D78, 2);
        CursorFrame_SetStill(((LifeMarriageMenu *)self)->unk2DF0, 1);
        (((V4223A4 *)((LifeMarriageMenu *)self)->unk2DF4))->v10(1);
        ((LifeMarriageMenu *)self)->unk2BB1 = 0;
        ((LifeMarriageMenu *)self)->unk2BB2 = 1;
        return;
    l2:
        ((V4223A4 *)LifeChildrenBoxHolder_Get(&((LifeMarriageMenu *)self)->lifeChildrenBox2E2C))->v10(1);
        ((void (*)(void *, s32))ListCursor_SetCount)(&((LifeMarriageMenu *)self)->cursor2D78, 3);
        CursorFrame_SetStill(((LifeMarriageMenu *)self)->unk2DF0, 1);
        (((V4223A4 *)((LifeMarriageMenu *)self)->unk2DF4))->v10(1);
        ((LifeMarriageMenu *)self)->unk2BB1 = 0;
        ((LifeMarriageMenu *)self)->unk2BB2 = 1;
        return;
    l3:
        ((V4223A4 *)LifeChildrenBoxHolder_Get(&((LifeMarriageMenu *)self)->lifeChildrenBox2E30))->v10(1);
        ((void (*)(void *, s32))ListCursor_SetCount)(&((LifeMarriageMenu *)self)->cursor2D78, 4);
        CursorFrame_SetStill(((LifeMarriageMenu *)self)->unk2DF0, 1);
        (((V4223A4 *)((LifeMarriageMenu *)self)->unk2DF4))->v10(1);
        ((LifeMarriageMenu *)self)->unk2BB1 = 0;
        ((LifeMarriageMenu *)self)->unk2BB2 = 1;
        return;
    l4:
        ((V4223A4 *)LifeChildrenBoxHolder_Get(&((LifeMarriageMenu *)self)->lifeChildrenBox2E34))->v10(1);
        ((void (*)(void *, s32))ListCursor_SetCount)(&((LifeMarriageMenu *)self)->cursor2D78, 5);
        CursorFrame_SetStill(((LifeMarriageMenu *)self)->unk2DF0, 1);
        (((V4223A4 *)((LifeMarriageMenu *)self)->unk2DF4))->v10(1);
        ((LifeMarriageMenu *)self)->unk2BB1 = 0;
        ((LifeMarriageMenu *)self)->unk2BB2 = 1;
        return;
    l5:
        ((V4223A4 *)LifeChildrenBoxHolder_Get(&((LifeMarriageMenu *)self)->lifeChildrenBox2E38))->v10(1);
        ((void (*)(void *, s32))ListCursor_SetCount)(&((LifeMarriageMenu *)self)->cursor2D78, 6);
        CursorFrame_SetStill(((LifeMarriageMenu *)self)->unk2DF0, 1);
        (((V4223A4 *)((LifeMarriageMenu *)self)->unk2DF4))->v10(1);
        ((LifeMarriageMenu *)self)->unk2BB1 = 0;
        ((LifeMarriageMenu *)self)->unk2BB2 = 1;
        return;
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        CursorFrame_SetStill(((LifeMarriageMenu *)self)->unk2DEC, 0);
        (((V4223A4 *)((LifeMarriageMenu *)self)->unk2DF0))->v10(0);
        ((LifeMarriageMenu *)self)->unk2BB0 = 1;
        ((LifeMarriageMenu *)self)->unk2BB1 = 0;
    }
}
}
#pragma opt_optimizecontrolflow reset
#pragma pop
extern s32 ListCursor_MoveDown(void *);
extern void Input_IsDownPressed(void *);
extern s32 ListCursor_MoveUp(void *);
extern void Input_IsUpPressed(void *);
// x
#pragma cplusplus on
class V4226EC { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void m(s32, s32); };
class W4226EC { public: virtual void a(); virtual void b(); virtual void m(s32); };
static inline void Vc104226EC(void *p) { ((W4226EC *)p)->m(0); }
static inline void Vc04226EC(void *p) { ((V4226EC *)p)->m(0x145, 0); }
#pragma cplusplus reset
typedef struct S4226EC {
    void **vt; u8 p0[0x2b9c - 4]; s32 *x2b9c[5]; u8 p1[0x2bb1 - 0x2bb0]; u8 x2bb1, x2bb2; u8 p2[0x2d0c - 0x2bb3];
    u8 x2d0c[0x2d78 - 0x2d0c]; u8 x2d78[0x2df0 - 0x2d78]; void *x2df0; void **x2df4; u8 p3[0x2e28 - 0x2df8]; s32 x2e28[5];
} S4226EC;
static inline void End4226EC(S4226EC *self) {
    ((void (*)(void *, s32))CursorFrame_SetStill)(self->x2df4, 1);
    Vc04226EC(self);
    ((void (*)(void *, s32))Screen_SetState)(self, 7);
}
#define SND(id) ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), id)
#define I(f) ((s32 (*)(void *))f)
/* Asks how many are boys and how many girls, and goes on to the family. */
void LifeMarriageMenu_UpdateChildKinds(void *self_) {
    S4226EC *self = (S4226EC *)self_;
    u8 i;
    if (((s32 (*)(s32))Input_IsUpPressed)(0)) {
        if (I(ListCursor_MoveUp)(self->x2d78)) SND(0x1000);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(0)) {
        if (I(ListCursor_MoveDown)(self->x2d78)) SND(0x1000);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        if (I(ListCursor_MoveLeft)(self->x2d78)) SND(0x1000);
    } else if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        if (I(ListCursor_MoveRight)(self->x2d78)) SND(0x1000);
    } else if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        SND(0x1001);
        switch (I(ListCursor_GetIndex)(self->x2d78)) {
        case 0:
            switch (I(ListCursor_GetIndex)(self->x2d0c)) {
            case 1:
                *self->x2b9c[0] = 1;
                End4226EC(self);
                break;
            case 2:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                End4226EC(self);
                break;
            case 3:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                *self->x2b9c[2] = 1;
                End4226EC(self);
                break;
            case 4:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                *self->x2b9c[2] = 1;
                *self->x2b9c[3] = 1;
                End4226EC(self);
                break;
            case 5:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                *self->x2b9c[2] = 1;
                *self->x2b9c[3] = 1;
                *self->x2b9c[4] = 1;
                End4226EC(self);
                break;
            }
            break;
        case 1:
            switch (I(ListCursor_GetIndex)(self->x2d0c)) {
            case 1:
                *self->x2b9c[0] = 2;
                End4226EC(self);
                break;
            case 2:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 2;
                End4226EC(self);
                break;
            case 3:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                *self->x2b9c[2] = 2;
                End4226EC(self);
                break;
            case 4:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                *self->x2b9c[2] = 1;
                *self->x2b9c[3] = 2;
                End4226EC(self);
                break;
            case 5:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                *self->x2b9c[2] = 1;
                *self->x2b9c[3] = 1;
                *self->x2b9c[4] = 2;
                End4226EC(self);
                break;
            }
            break;
        case 2:
            switch (I(ListCursor_GetIndex)(self->x2d0c)) {
            case 2:
                *self->x2b9c[0] = 2;
                *self->x2b9c[1] = 2;
                End4226EC(self);
                break;
            case 3:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 2;
                *self->x2b9c[2] = 2;
                End4226EC(self);
                break;
            case 4:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                *self->x2b9c[2] = 2;
                *self->x2b9c[3] = 2;
                End4226EC(self);
                break;
            case 5:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                *self->x2b9c[2] = 1;
                *self->x2b9c[3] = 2;
                *self->x2b9c[4] = 2;
                End4226EC(self);
                break;
            }
            break;
        case 3:
            switch (I(ListCursor_GetIndex)(self->x2d0c)) {
            case 3:
                *self->x2b9c[0] = 2;
                *self->x2b9c[1] = 2;
                *self->x2b9c[2] = 2;
                End4226EC(self);
                break;
            case 4:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 2;
                *self->x2b9c[2] = 2;
                *self->x2b9c[3] = 2;
                End4226EC(self);
                break;
            case 5:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 1;
                *self->x2b9c[2] = 2;
                *self->x2b9c[3] = 2;
                *self->x2b9c[4] = 2;
                End4226EC(self);
                break;
            }
            break;
        case 4:
            switch (I(ListCursor_GetIndex)(self->x2d0c)) {
            case 4:
                *self->x2b9c[0] = 2;
                *self->x2b9c[1] = 2;
                *self->x2b9c[2] = 2;
                *self->x2b9c[3] = 2;
                End4226EC(self);
                break;
            case 5:
                *self->x2b9c[0] = 1;
                *self->x2b9c[1] = 2;
                *self->x2b9c[2] = 2;
                *self->x2b9c[3] = 2;
                *self->x2b9c[4] = 2;
                End4226EC(self);
                break;
            }
            break;
        case 5:
            *self->x2b9c[0] = 2;
            *self->x2b9c[1] = 2;
            *self->x2b9c[2] = 2;
            *self->x2b9c[3] = 2;
            *self->x2b9c[4] = 2;
            End4226EC(self);
            break;
        }
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        SND(0x1002);
        ((void (*)(void *, s32))CursorFrame_SetStill)(self->x2df0, 0);
        Vc104226EC(self->x2df4);
        self->x2bb1 = 1;
        self->x2bb2 = 0;
        *self->x2b9c[0] = 0;
        *self->x2b9c[1] = 0;
        *self->x2b9c[2] = 0;
        *self->x2b9c[3] = 0;
        *self->x2b9c[4] = 0;
        for (i = 0; i < 5; i++) {
            void *o = ((void *(*)(void *))LifeChildrenBoxHolder_Get)(&self->x2e28[i]);
            Vc104226EC(o);
        }
        ((void (*)(void *, s32))ListCursor_SetIndex)(self->x2d78, 0);
    }
}

typedef struct LifeChildrenBoxHolder {
    /* 00 */ void *unk0;
} LifeChildrenBoxHolder;

/* Keeps the box with the kinds of children in an empty place. */
void LifeChildrenBoxHolder_Init(int* arg0, int arg1) { *(int *)&((LifeChildrenBoxHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the box with the kinds of children that a screen keeps. */
extern "C" void *LifeChildrenBoxHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeChildrenBoxHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeChildrenBoxHolder_Access(void *arg0);
/* Gives the kept box with the kinds of children. */
extern "C" void * LifeChildrenBoxHolder_Get(void *arg0) { return LifeChildrenBoxHolder_Access(arg0); }
/* Reads the kept box with the kinds of children. */
extern "C" void *LifeChildrenBoxHolder_Access(void *arg0) { return ((LifeChildrenBoxHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new box with the kinds of children and deletes the old one. */
extern "C" void LifeChildrenBoxHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
void *lbl_1_data_135048[60] = {
    0, 0, (void *)LifeMarriageMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeMarriageMenu_Release, (void *)LifeMarriageMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeMarriageMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeMarriageMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeMarriageMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)LifeMarriageMenu_OnEnter, (void *)fn_1_14344,
    (void *)LifeMarriageMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeMarriageMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
