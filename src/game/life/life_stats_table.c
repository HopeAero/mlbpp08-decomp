/* LifeStatsTable, LifeStatsKind and LifeStatsGrid. Code from 0x40B230 to 0x40B9B0 of ovl_main. */
#include "common.h"
#include "game/life/life_stats_grid_data.h"
#include "game/roster/offset_of.h"
#include "game/life/life_stats_table_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/life/life_career_card.h"
#include "game/life/life_retirement_scene.h"
#include "game/life/life_player.h"
#include "game/life/life_stats_grid.h"
#include "game/ui/form_icon.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/screen.h"
extern void UpdateTask_End_4B1C(void *);
extern void *lbl_1_data_13355C[];
void LifeStatsKind_Clear(void *arg0);
extern void *Pane_Create(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void *Pane_Destroy(void *, s32);
#include "pair.h"

extern s32 Pane_SetPosXY(void*);
extern u16 Life_GetPlayerId();

extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V409E38;
extern "C" void Pane_SetPos(void *, void *);
extern "C" void *Pane_GetPos(void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40A054;
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, void *);
#define P40A054(o) (*(void **)(self + (o)))
#define B40A054(o) (*(u8 *)(self + (o)))
#define F40A054(o) (*(f32 *)(self + (o)))
#define FormIcon_SetForm ((void (*)(void *, u8))FormIcon_SetForm)
#define Pane_SetPos ((void (*)(void *, void *))Pane_SetPos)

#undef P40A054
#undef B40A054
#undef F40A054
#undef FormIcon_SetForm
#undef Pane_SetPos

#pragma cplusplus reset

void *LifeStatsTable_Create(void *);
void LifeStatsTable_SetKind(void *arg0, void *arg1);

#pragma cplusplus on
class B230Obj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void v38(void *);
};

/* Creates one table of the player's stats with its title. */
extern "C" B230Obj *LifeStatsTable_New(void *arg0, void *arg1, void *arg2) {
    B230Obj *p = (B230Obj *)Memory_New(0x220);
    if (p != 0) {
        p = (B230Obj *)LifeStatsTable_Create(p);
    }
    Task_Start(p, arg0, -1);
    LifeStatsTable_SetKind(p, arg2);
    p->v38(arg1);
    return p;
}

/* Starts one table of the player's stats. */
void *LifeStatsTable_Create(void *arg0) {
    void *p = arg0;
    UpdateTask_Create(p);
    *(void * *)&((LifeStatsTable *)p)->task.vtbl = (void *)((u8 *)lbl_1_data_13355C);
    Pane_Create(&((LifeStatsTable *)p)->pane40);
    ((LifeStatsTable *)p)->lifeStatsTitle = 0;
    ((LifeStatsTable *)p)->unk124 = 0;
    Pane_Create(&((LifeStatsTable *)p)->pane130);
    ((LifeStatsTable *)p)->height = 0;
    ((LifeStatsTable *)p)->unk214 = 0;
    LifeStatsKind_Clear((u8 *)&((LifeStatsTable *)p)->unk218);
    return p;
}
#pragma cplusplus reset

/* Empties the choice of which table of stats is wanted. */
void LifeStatsKind_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

/* Deletes one table of the player's stats. */
void *LifeStatsTable_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Pane_Destroy(&((LifeStatsTable *)arg0)->pane130, -1);
        Pane_Destroy(&((LifeStatsTable *)arg0)->pane40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
class VObj40B3C0 {
public:
    virtual ~VObj40B3C0();
};

/* Frees the title of a table of stats. */
extern "C" void LifeStatsTable_Release(void *arg0) {
    VObj40B3C0 *o = ((VObj40B3C0 *)((LifeStatsTable *)arg0)->lifeStatsTitle);
    if (o != 0) {
        delete o;
        ((LifeStatsTable *)arg0)->lifeStatsTitle = 0;
    }
    UpdateTask_End_4B1C(arg0);
}

class VObj40B424 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset

extern void fn_1_32EB0(void *);

void LifeStatsTable_Update(void *arg0) {
    fn_1_32EB0(arg0);
}

#pragma cplusplus on
/* Shows or hides a table of stats. */
extern "C" void LifeStatsTable_Show(void *arg0, s32 arg1) {
    ((VObj40B424 *)(&((LifeStatsTable *)arg0)->pane40))->vf10(arg1);
}
#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);

/* Puts a table of stats in front of or behind the other pictures. */
void LifeStatsTable_SetLevel(void* arg0, s32 arg1) {
    Pane_SetRoot(&((LifeStatsTable *)arg0)->pane40, arg1);
}

/* Puts a table of stats in its place. */
s32 LifeStatsTable_SetPos(void* arg0) {
    return Pane_SetPosXY(&((LifeStatsTable *)arg0)->pane40);
}

extern void Pane_SetPos(void *, void *);

void LifeStatsTable_SetPoint(void* arg0, void *arg1) {
    Pane_SetPos(&((LifeStatsTable *)arg0)->pane40, arg1);
}

extern void *Pane_GetPos(void *);

s32 LifeStatsTable_GetPoint(void* arg0) {
    return (s32)Pane_GetPos(&((LifeStatsTable *)arg0)->pane40);
}

extern s32 Pane_GetX(void*);

s32 LifeStatsTable_GetX(void* arg0) {
    return Pane_GetX(&((LifeStatsTable *)arg0)->pane40);
}

extern s32 Pane_GetY(void*);

s32 LifeStatsTable_GetY(void* arg0) {
    return Pane_GetY(&((LifeStatsTable *)arg0)->pane40);
}

/* Tells how tall a table of stats is. */
void *LifeStatsTable_GetHeight(void *arg0) {
    return ((LifeStatsTable *)arg0)->height;
}

/* Tells how many lines a table of stats has. */
void *LifeStatsTable_GetLineCount(u8 *arg0) {
    return *(void **)((u8 *)&((LifeStatsTable *)arg0)->unk214);
}

/* Gives one line of a table of stats. */
void *LifeStatsTable_GetLine(u8 *arg0, s32 arg1, u32 arg2) {
    if (arg2 == 0) {
        return ((LifeStatsTable *)arg0)->lifeStatsTitle;
    }
    if (arg2 == ((u32)((LifeStatsTable *)arg0)->unk214) - 1) {
        return (&((LifeStatsTable *)arg0)->pane130);
    }
    return LifeStatsGrid_GetLine(((LifeStatsTable *)arg0)->unk124, arg1, arg2 - 1);
}

#pragma cplusplus on
static inline void vA40B4AC(void *p, s32 a) { ((Obj40B4AC *)p)->f1C(a); }

static inline void vB40B4AC(void *p, P40B4AC *v) { ((Obj40B4AC *)p)->f28(v->x, v->y); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40B4AC;
typedef struct { s32 a; s32 b; u8 c; u8 d[2]; u8 e; u8 f; u8 pad[0x33]; } __attribute__((aligned(16))) Arg40B4AC;
void *LifeStatsGrid_InitSetup(u8 *arg0);
s32 LifeStatsTable_GetLayout(void *arg0, u32 arg1);
void SeasonLayout_GetPicturePosition(void *, s32, void *);
void Pane_SetRoot(void *, s32);
extern void *lbl_1_data_1334F8;

/* Builds a table of stats for a pitcher or a batter and works out its height. */
#pragma ppc_iro_level 0
#pragma function_align 4
void LifeStatsTable_Build(u8 *self, s32 arg1) {
    Arg40B4AC s;
    Vec40B4AC pos;
    Vec40B4AC off;
    void *o;
    s32 add;
    u8 i;

    Math_ClearVec4(&pos);
    Screen_AttachNode(&((LifeStatsTable *)self)->pane40, (void *)arg1);
    Pane_SetRoot(&((LifeStatsTable *)self)->pane40, 0);
    ((LifeStatsTable *)self)->lifeStatsTitle = LifeStatsTitle_New(&((LifeStatsTable *)self)->pane40, ((LifeStatsTable *)self)->unk218);
    Pane_SetRoot(((LifeStatsTable *)self)->lifeStatsTitle, 0);
    *(s32 *)&((LifeStatsTable *)self)->height = 0x29;
    (((LifeStatsTable *)self)->unk214)++;
    LifeStatsGrid_InitSetup((u8 *)&s);
    s.a = LifeStatsTable_GetLayout(self, ((u32)((LifeStatsTable *)self)->unk218));
    if (Life_IsPitcher() != 0) {
        s.b = 2;
    } else {
        s.b = 1;
    }
    if (s.a == 0xB || s.a == 0x14 || s.a == 0x15) {
        s.c = 1;
    } else {
        s.c = 0;
    }
    s.e = 5;
    s.f = 0x1F;
    o = LifeStatsGrid_New(self, &((LifeStatsTable *)self)->pane40, &s);
    ((LifeStatsTable *)self)->unk124 = o;
    vA40B4AC(o, 0);
    SeasonLayout_GetPicturePosition(&off, FILE_mylife_myrecord, lbl_1_data_1334F8);
    Math_CopyVec4_F118(&pos, &off);
    o = ((LifeStatsTable *)self)->unk124;
    vB40B4AC(o, (P40B4AC *)&pos);
    ((LifeStatsTable *)self)->unk214 += LifeStatsGrid_GetLineCount(((LifeStatsTable *)self)->unk124);
    for (i = 0; i < (u32)(((LifeStatsTable *)self)->unk214 - 1); i++) {
        add = i == 0 ? 0x20 : 0x1C;
        *(s32 *)&((LifeStatsTable *)self)->height += add;
    }
    (((LifeStatsTable *)self)->unk214)++;
    *(s32 *)&((LifeStatsTable *)self)->height += 0x1C;
    Screen_AttachNode(&((LifeStatsTable *)self)->pane130, (void *)((&((LifeStatsTable *)self)->pane40)));
    Pane_SetRoot(&((LifeStatsTable *)self)->pane130, 0);
}

extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
#pragma ppc_iro_level reset
#pragma function_align reset

void *LifeStatsGrid_InitSetup(u8 *arg0) {
    f32 screen[4];
    f32 rect1[4];
    f32 rect2[4];
    *(s32 *)(arg0 + 0) = 0;
    *(s32 *)(arg0 + 4) = 1;
    arg0[OFFSET_OF(LifeStatsGrid, task.unk4[4])] = 0;
    arg0[OFFSET_OF(LifeStatsGrid, task.unk4[5])] = 0;
    arg0[OFFSET_OF(LifeStatsGrid, task.unk4[6])] = 0;
    arg0[OFFSET_OF(LifeStatsGrid, task.unk4[7])] = 0;
    arg0[OFFSET_OF(LifeStatsGrid, task.unk4[8])] = 0;
    Math_ClearRect(arg0 + OFFSET_OF(LifeStatsGrid, task.unk4[12]));
    Math_ClearRect(arg0 + OFFSET_OF(LifeStatsGrid, task.unk4[28]));
    Math_ClearRect(arg0 + OFFSET_OF(LifeStatsGrid, task.unk4[44]));
    Math_CopyVec4(arg0 + OFFSET_OF(LifeStatsGrid, task.unk4[12]), Math_SetRect(screen, 0.0f, 0.0f, (f32)Layout_GetWidth(), (f32)Layout_GetHeight()));
    Math_CopyVec4(arg0 + OFFSET_OF(LifeStatsGrid, task.unk4[28]), Math_SetRect(rect1, 0.0f, 0.0f, 0.0f, 0.0f));
    Math_CopyVec4(arg0 + OFFSET_OF(LifeStatsGrid, task.unk4[44]), Math_SetRect(rect2, 0.0f, 0.0f, 0.0f, 0.0f));
    return arg0;
}
void LifeStatsKind_Copy(void *__restrict arg0, void *__restrict arg1);

/* Tells a table of stats which one it is. */
#pragma peephole off
void LifeStatsTable_SetKind(void *arg0, void *arg1) {
    LifeStatsKind_Copy((u8 *)&((LifeStatsTable *)arg0)->unk218, arg1);
}

/* Copies the choice of a table of stats. */
void LifeStatsKind_Copy(void *__restrict arg0, void *__restrict arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
void PlayerTable_GetById(u16);

void * lbl_1_data_1334F8 = (void *)0x400321f4;

/* Chooses which columns a table of stats has, by its kind and whether he is a pitcher. */
#pragma peephole reset
s32 LifeStatsTable_GetLayout(void *arg0, u32 arg1) {
    PlayerTable_GetById(Life_GetPlayerId(arg0));
    if (Life_IsPitcher() != 0) {
        switch (arg1) {
        case 1: return 3;
        case 2: return 4;
        case 4: return 5;
        case 6: return 6;
        case 7: return 7;
        case 8: return 8;
        case 9: return 9;
        case 10: return 10;
        case 11: return 0x14;
        default: return 0;
        }
    } else {
        switch (arg1) {
        case 0: return 0xB;
        case 1: return 0xC;
        case 2: return 0xD;
        case 3: return 0xE;
        case 5: return 0xF;
        case 7: return 0x10;
        case 8: return 0x11;
        case 9: return 0x12;
        case 10: return 0x13;
        case 11: return 0x15;
        default: return 0;
        }
    }
}

/* Creates the card of a finished career: name, birth date, position and teams. */
void *LifeCareerCard_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == NULL) return NULL;
    p = Memory_New(0x8B0);
    if (p != NULL) p = LifeCareerCard_Create(p);
    if (p == NULL) return NULL;
    Screen_AttachNode(p, (void *)arg0);
    LifeCareerCard_InitValues(p, arg1);
    LifeCareerCard_BuildParts(p);
    return p;
}

void *lbl_1_data_13355C[15] = {
    0, 0, (void *)LifeStatsTable_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeStatsTable_Update,
    (void *)LifeStatsTable_Release, (void *)LifeStatsTable_SetLevel, (void *)LifeStatsTable_Show,
    (void *)LifeStatsTable_SetPoint, (void *)LifeStatsTable_SetPos, (void *)LifeStatsTable_GetPoint, (void *)LifeStatsTable_GetX,
    (void *)LifeStatsTable_GetY, (void *)LifeStatsTable_Build
};
