/* LifeZoneChart and LifeAgent. Code from 0x400B98 to 0x4012FC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/life/life_school_panel.h"
#include "game/roster/player_card.h"
#include "game/season/condition_and_rotation.h"
#include "game/ui/scroll_window.h"
#include "engine/file/file_data.h"

/* 0x2A0 bytes */
typedef struct LifeZoneChart {
    /* 000 */ UpdateTask task;
    /* 038 */ void *unk38;
    /* 03C */ u8 unk3C;
    /* 040 */ s32 unk40;
    /* 044 */ u8 pad44[0xC];
    /* 050 */ Pane pane;
    /* 12C */ u8 pad12C[0x4];
    /* 130 */ void *unk130;
    /* 134 */ void *unk134;
    /* 138 */ s32 unk138[9];
    /* 15C */ s32 unk15C[2];
    /* 164 */ u8 pad164[0x2C];
    /* 190 */ Picture picture;
    /* 284 */ u8 pad284[0x1C];
} LifeZoneChart;

extern void Window_SetImmediateDraw(void *, s32);
extern void Window_AddText(void *, s32, u32, s32, u32);
extern void *lbl_1_data_132470[];
void *LifeZoneChart_Create(void *arg0);
extern void PitchChart_AttachTo(void *, void *);
typedef struct Panel400ED8 Panel400ED8;
extern void LifeZoneChart_Build(Panel400ED8 *, void *, void *);
extern void LifeZoneChart_ShowSide(void *, s32);
extern void Picture_SetPalettes(void *, void *);

extern s32 Pane_SetPos();
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

typedef struct Date401 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
} Date401;
typedef struct Entry401 {
    u8 date[3];
    u8 a[3];
    u8 b[3];
} Entry401;
extern s8 lbl_1_bss_13680;
extern Date401 lbl_1_bss_13684;
extern const u8 gLifeAgents[];
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

extern void Window_SetImmediateDraw(void *, s32);
extern void Window_AddText(void *, s32, u32, s32, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

s32 Pane_SetPos(void *);

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimization_level 3

#pragma optimization_level reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract off

#pragma fp_contract reset
#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract off

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma fp_contract off

#pragma fp_contract on

#pragma cplusplus on

#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth()
#pragma dont_inline reset
#pragma function_align reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma function_align 4
#pragma function_align reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimization_level 1
#pragma scheduling off
#pragma peephole off

#pragma peephole reset
#pragma scheduling reset
#pragma optimization_level reset

#pragma cplusplus on
#pragma dont_inline off
#pragma optimize_for_size on
#pragma use_lmw_stmw off
#pragma always_inline on

#pragma always_inline reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(8)
#pragma dont_inline off
#pragma optimization_level 3
#pragma optimization_level reset
#pragma dont_inline reset
#pragma inline_depth(smart)

void *LifeZoneChart_New(void *arg0, void *arg1, void *arg2) {
    void *p;
    if (arg1 == 0) return 0;
    p = Memory_NewInHeap(0x2A0, 1);
    if (p != 0) p = LifeZoneChart_Create(p);
    if (p == 0) return 0;
    PitchChart_AttachTo(p, arg0);
    LifeZoneChart_Build(p, arg1, arg2);
    return p;
}

void *LifeZoneChart_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_132470);
    *(s32 *)((u8 *)&((LifeZoneChart *)p)->unk38) = 0;
    ((LifeZoneChart *)p)->unk3C = 0;
    ((LifeZoneChart *)p)->unk40 = 0;
    Pane_Create(&((LifeZoneChart *)p)->pane);
    *(s32 *)((u8 *)&((LifeZoneChart *)p)->unk130) = 0;
    *(s32 *)((u8 *)&((LifeZoneChart *)p)->unk134) = 0;
    Picture_Create(&((LifeZoneChart *)p)->picture);
    for (i = 0; i < 9; i++) {
        ((s32 *)(((LifeZoneChart *)p)->unk138))[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        ((s32 *)(((LifeZoneChart *)p)->unk15C))[i] = 0;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeZoneChart_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 off;
    s32 i;
    if (arg0 != 0) {
        VObjDel44E4D4 *obj = ((VObjDel44E4D4 *)((LifeZoneChart *)self)->unk130);
        *(void **)self = ((u8 *)lbl_1_data_132470);
        if (obj != 0) {
            delete obj;
            *(VObjDel44E4D4 **)((u8 *)&((LifeZoneChart *)self)->unk130) = 0;
        }
        obj = ((VObjDel44E4D4 *)((LifeZoneChart *)self)->unk134);
        if (obj != 0) {
            delete obj;
            *(VObjDel44E4D4 **)((u8 *)&((LifeZoneChart *)self)->unk134) = 0;
        }
        for (i = 0, off = 0; i < 9; i++, off += 4) {
            obj = *(VObjDel44E4D4 **)(self + off + OFFSET_OF(LifeZoneChart, unk138));
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)(self + (u32)off + OFFSET_OF(LifeZoneChart, unk138)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            obj = *(VObjDel44E4D4 **)(self + off + OFFSET_OF(LifeZoneChart, unk15C));
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)(self + (u32)off + OFFSET_OF(LifeZoneChart, unk15C)) = 0;
            }
        }
        Picture_Destroy(&((LifeZoneChart *)self)->picture, -1);
        Pane_Destroy(&((LifeZoneChart *)self)->pane, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void LifeZoneChart_Update(LifeZoneChart *self) {
    if (*(u8 *)((u8 *)self + OFFSET_OF(LifeZoneChart, unk3C)) != 1 && ((*(u32 *)(((u8 *)self->unk38) + 0x68) >> 16) & 3) == 2) {
        if (self->unk40 >= 0x78) {
            self->unk40 = 0;
        }
        LifeZoneChart_ShowSide((u8 *)self, self->unk40 / 60);
        self->unk40 += 1;
    }
}

typedef struct { s32 n; void *p; } Frames400ED8;
#pragma dont_inline off
#pragma auto_inline on
#pragma cplusplus on
struct Picture400ED8 { virtual void v08(); virtual void v0C(); virtual void setMode(int); };
static inline void setPictureMode400ED8(Picture400ED8 *self, int mode) { self->setMode(mode); }
#pragma cplusplus reset
struct Panel400ED8 {
    u8 pad0[0x50];
    u8 layer[0xE0];
    void *window;
    void *message;
    void *digit[9];
    void *arrow[2];
    Frames400ED8 icon[3];
    s32 iconTex[3];
};
s32 frameTex400ED8 = 0x40025E48;
s32 titleTex400ED8 = 0x400262D0;
s32 digitTex400ED8[10] = { 0x4002630C, 0x40026354, 0x4002639C, 0x400263E4, 0x4002642C, 0x40026474, 0x400264BC, 0x40026504, 0x4002654C, 0 };
s32 arrowTex400ED8[2] = { 0x40025E84, 0x40025ECC };
s32 messageTex400ED8 = 0x40025FB8;
s32 iconTex400ED8[3] = { 0x400970E0, 0x40097300, 0x4002BBA0 };

void LifeZoneChart_Build(Panel400ED8 *self, void *arg1, void *arg2) {
    s32 i;

    Screen_AttachNode(self->layer, arg1);
    Pane_SetRoot(self->layer, 0);
    self->window = (void *)Window_New(self->layer);
    Window_SetImmediateDraw(self->window, 0);
    Pane_SetRoot(self->window, 0);
    Window_AddText(self->window, FILE_mylife_ability_experience, frameTex400ED8, 0, 0);
    Window_AddText(self->window, FILE_mylife_ability_experience, titleTex400ED8, 0, 0);
    Window_FlushBatch(self->window);
    for (i = 0; i < 9; i++) {
        self->digit[i] = Picture_AddFromFile(self->layer, FILE_mylife_ability_experience, digitTex400ED8[i], 0);
        Pane_SetRoot(self->digit[i], 0);
        setPictureMode400ED8(self->digit[i], 1);
    }
    for (i = 0; i < 3; i++) {
        self->iconTex[i] = (s32)FileData_LoadPalette(FILE_env_ability_plate, iconTex400ED8[i]);
        self->icon[i].n = 1;
        self->icon[i].p = &self->iconTex[i];
    }
    for (i = 0; i < 2; i++) {
        self->arrow[i] = Picture_AddFromFile(self->layer, FILE_mylife_ability_experience, arrowTex400ED8[i], 0);
        Pane_SetRoot(self->arrow[i], 0);
    }
    if (arg2 == NULL) {
        self->message = PaletteWindow_New(self->layer);
        Pane_SetRoot(self->message, 0);
        Window_SetImmediateDraw(self->message, 0);
        Window_AddText(self->message, FILE_mylife_ability_experience, messageTex400ED8, 0, 0);
        Window_FlushBatch(self->message);
    }
}
#pragma auto_inline reset
#pragma dont_inline reset

extern void LifeZoneChart_ShowSide(void *, s32);
void LifeZoneChart_SetPlayer(LifeZoneChart *self, u8 *arg1) {
    s32 v;
    self->unk38 = arg1;
    v = (*(u32 *)(arg1 + 0x68) >> 16) & 3;
    if (v == 2) {
        v = 0;
    }
    LifeZoneChart_ShowSide((u8 *)self, v);
}
#pragma cplusplus on
struct V4010C0 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct A4010C0 { u32 : 27; s32 a : 2; s32 b : 2; u32 : 1; };
struct B4010C0 { s32 a : 2; s32 b : 2; s32 c : 2; s32 d : 2; s32 e : 2; s32 f : 2; s32 g : 2; };
struct D4010C0 { u8 pad[0x64]; A4010C0 w64; B4010C0 w68; };
struct S4010C0 {
    u8 pad0[0x38];
    D4010C0 *data;
    u8 pad1[0x138 - 0x3C];
    V4010C0 *obj[9];
    V4010C0 *o15c;
    V4010C0 *o160;
    u8 names[4][8];
};
#pragma opt_propagation off
extern "C" void LifeZoneChart_ShowSide(void *arg0, s32 side) {
    S4010C0 *self = (S4010C0 *)arg0;
    s32 v[9];
    s32 i;
    D4010C0 *d = self->data;
    v[3] = d->w64.b;
    v[4] = d->w68.c;
    v[5] = d->w68.f;
    if (side == 0) {
        v[0] = d->w64.a;
        v[6] = d->w68.a;
        v[1] = d->w68.b;
        v[7] = d->w68.d;
        v[2] = d->w68.e;
        v[8] = d->w68.g;
    } else {
        v[6] = d->w64.a;
        v[0] = d->w68.a;
        v[7] = d->w68.b;
        v[1] = d->w68.d;
        v[8] = d->w68.e;
        v[2] = d->w68.g;
    }
    for (i = 0; i < 9; i++) {
        Picture_SetPalettes(self->obj[i], self->names[v[i] + 1]);
        self->obj[i]->v10(1);
    }
    self->o15c->v10(!side);
    self->o160->v10(side == 1);
}
#pragma cplusplus reset
#pragma opt_propagation reset

void LifeZoneChart_SetPos(void *arg0, void *arg1) {
    Pane_SetPos(&((LifeZoneChart *)arg0)->pane);
}

void LifeAgent_GetName(int arg0) {
    LifeText_GetName(3, arg0);
}

Date401 *LifeAgent_GetBirthDate(int arg0) {
    Entry401 *entry;
    if (!lbl_1_bss_13680) {
        lbl_1_bss_13684.year = 0;
        lbl_1_bss_13684.month = 0;
        lbl_1_bss_13684.day = 0;
        lbl_1_bss_13680 = 1;
    }
    entry = &((Entry401 *)gLifeAgents)[arg0];
    lbl_1_bss_13684.year = entry->date[0];
    lbl_1_bss_13684.month = entry->date[1];
    lbl_1_bss_13684.day = entry->date[2];
    return &lbl_1_bss_13684;
}

u8 LifeAgent_GetOfferChance(int arg0, int arg1) {
    Entry401 *entry = &((Entry401 *)gLifeAgents)[arg0];
    return entry->a[arg1];
}

u8 LifeAgent_GetOfferRate(int arg0, int arg1) {
    Entry401 *entry = &((Entry401 *)gLifeAgents)[arg0];
    return entry->b[arg1];
}

#pragma scheduling reset

#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline on

const u8 gLifeAgents[48] = {
    64, 2, 16, 20, 60, 20, 110, 100, 90, 67, 7, 7, 5, 40, 55, 200, 100, 80, 70, 5, 30, 33, 34, 33, 120, 100, 80, 80,
    10, 31, 50, 20, 30, 180, 100, 70, 60, 1, 30, 33, 34, 33, 110, 100, 70, 0, 0, 0
};

#pragma auto_inline reset
#pragma dont_inline reset
#pragma opt_propagation reset

void *lbl_1_data_132470[26] = {
    0, 0, (void *)LifeZoneChart_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeZoneChart_Update, (void *)UpdateTask_End_4B1C, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
Date401 lbl_1_bss_13684;
s8 lbl_1_bss_13680;
