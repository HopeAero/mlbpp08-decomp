/* TrainingCards, SuccessBackground and Screen. Code from 0x2273C0 to 0x22B3A8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/success/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/gfx/file_loader.h"
#include "engine/gfx/random.h"
#include "engine/system/sound.h"
#include "game/roster/player_code.h"
#include "game/success/success_event.h"
#include "game/success/success_prologue.h"
#include "game/success/success_window.h"
#include "game/success/training_card.h"
#include "game/success/training_cards.h"
#include "game/system/mode_checks_and_memory.h"
#include "engine/2d/palette_anim.h"
#include "engine/math/vec.h"
#include "game/match/game_root.h"
#include "game/match/hud/wind_panel.h"
#include "game/success/success_match.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture_group.h"
#include "engine/file/file_data.h"
#include "engine/file/surf_builder.h"

/* Training Cards: 0x280 bytes. */
typedef struct TrainingCards {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ void *unk38;
    /* 003C */ u8 pad3C[0xC];
    /* 048 */ void *unk48;
    u8 pad4C[0x4];
    /* 050 */ void *unk50;
    /* 0054 */ void *unk54;
    /* 0058 */ u8 pad58[0xC];
    /* 0064 */ void *unk64;
    /* 0068 */ u8 pad68[0x24];
    /* 008C */ void *unk8C;
    /* 0090 */ s8 unk90;
    /* 0091 */ u8 pad91[0x2];
    /* 0093 */ s8 unk93;
    /* 0094 */ u8 pad94[0xAC];
    /* 0140 */ void *unk140;
    /* 144 */ s32 unk144;
    /* 148 */ void *unk148;
    u8 pad14C[0x24];
    /* 170 */ s32 unk170;
    /* 174 */ s32 unk174;
    /* 178 */ s32 unk178;
    /* 17C */ s32 unk17C;
    /* 180 */ s32 unk180;
    /* 184 */ s32 unk184;
    /* 188 */ s32 unk188;
    u8 pad18C[0x4];
    /* 190 */ u8 unk190;
    u8 pad191[0xB];
    /* 19C */ s8 unk19C;
    /* 19D */ u8 unk19D;
    u8 pad19E[0x16];
    /* 1B4 */ u8 unk1B4;
    /* 1B5 */ u8 unk1B5;
    /* 1B6 */ u8 unk1B6;
    /* 1B7 */ u8 unk1B7;
    /* 1B8 */ u8 unk1B8;
    /* 1B9 */ u8 unk1B9;
    u8 pad1BA[0x6];
    /* 1C0 */ s32 unk1C0;
    u8 pad1C4[0x8];
    /* 1CC */ u8 unk1CC;
    /* 1CD */ u8 unk1CD;
    u8 pad1CE[0x2];
    /* 1D0 */ f32 unk1D0;
    u8 pad1D4[0x8];
    /* 1DC */ f32 unk1DC;
    /* 1E0 */ f32 unk1E0;
    /* 1E4 */ f32 unk1E4;
    /* 1E8 */ f32 unk1E8;
    /* 1EC */ s32 unk1EC;
    /* 1F0 */ s32 unk1F0;
    /* 1F4 */ f32 unk1F4;
    /* 1F8 */ s32 unk1F8;
    /* 1FC */ f32 unk1FC;
    /* 200 */ f32 unk200;
    /* 204 */ f32 unk204;
    /* 208 */ f32 unk208;
    /* 20C */ u32 unk20C;
    /* 210 */ u8 unk210;
    /* 0211 */ u8 pad211[0xF];
    /* 0220 */ u8 obj220[0x4];
    /* 224 */ f32 unk224;
    u8 pad228[0x8];
    /* 230 */ f32 unk230;
    /* 234 */ f32 unk234;
    /* 0238 */ u8 pad238[0x8];
    /* 0240 */ u8 obj240[0x10];
    /* 0250 */ u8 obj250[0x14];
    /* 264 */ f32 unk264;
    /* 268 */ s32 unk268;
    /* 26C */ f32 unk26C;
    /* 270 */ u32 unk270;
    /* 274 */ u32 unk274;
    /* 278 */ u8 unk278;
    u8 pad279[0x1];
    /* 27A */ u8 unk27A;
    /* 27B */ u8 unk27B;
    /* 27C */ u8 unk27C;
    /* 27D */ u8 unk27D;
    u8 pad27E[0x2];
} TrainingCards;
#pragma merge_float_consts on

const volatile s16 lbl_1_rodata_1ABF8 = 8;
const volatile s16 lbl_1_rodata_1ABFA = 8;

extern void Pane_SetPos(void *, void *);
extern s32 lbl_1_bss_BA40[];
void SuccessBackground_ReleaseSlot(void *, u8);

struct BA58Flags13A { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; };
extern u8 lbl_1_bss_BA58[232];
extern void* lbl_1_bss_BA30[];
s32 sceneFiles_227468_5FB30[4] = { FILE_ScsTrCard, FILE_ScsTrPawa, 0, 0 };
static s32 capJoints_227468[5][2][2] = { { { 0x40001F8C, 0x4000318C }, { 0x40001780, 0x40002980 } }, { { 0x40002128, 0x40003328 }, { 0x4000191C, 0x40002B1C } }, { { 0x400022C4, 0x400034C4 }, { 0x40001AB8, 0x40002CB8 } }, { { 0x400025FC, 0x400037FC }, { 0x40001C54, 0x40002E54 } }, { { 0x40002460, 0x40003660 }, { 0x40001DF0, 0x40002FF0 } } };
static s32 crownJoints_227468[3] = { 0x4005438C, 0x40054490, 0x40054594 };
static s32 iconPlates_227468[3] = { 0x4005F77C, 0x4005F834, 0x4005F8EC };
static s32 iconPictures_227468[6] = { 0x4005FB74, 0x4005FA30, 0x4005FA9C, 0x4005FB08, 0x4005FB74, 0 };
static s32 iconJoints_227468[4] = { 0x4005F440, 0x4005F444, 0x4005F448, 0 };
static s32 rowJoints_227468[4] = { 0x40063D20, 0x40063D24, 0x40063D28, 0 };
static s32 teamPictures_227468[6] = { 0x400649F0, 0x400649F0, 0x40064A5C, 0x40064AC8, 0x40064B34, 0x40064BA0 };
static s32 teamJoints_227468[4] = { 0x40064880, 0x40064884, 0x40064888, 0 };
s32 digitPictures_227468_5FC08[12] = { 0x4005CF00, 0x4005CF6C, 0x4005CFD8, 0x4005D044, 0x4005D0B0, 0x4005D11C, 0x4005D188, 0x4005D1F4, 0x4005D260, 0x4005D2CC, 0x4005CE28, 0x4005CE94 };
static s32 scoreJoints_227468[4] = { 0x40064400, 0x40064408, 0x40064410, 0 };
extern s32 digitJoints_227468_5FC48[3][4] ;
extern void *ballJoints_227468_5FC78[6] ;
extern s32 tbl22A_5FC90[10] ;
extern void *lbl_1_data_5FEE0[];
extern s32 lbl_1_data_5FD58[];
extern s32 lbl_1_bss_BA38[];
void *TrainingCards_Create(void *, void *, void *);
extern void TrainingCards_SetFailureSignVisible(u8 *, s32);
extern void TrainingCards_PulseFailureSign(u8 *);
extern s32 PadManager_IsMotorEnabled(void);
extern s32 Input_IsAcceptPressed(s32);
extern u8 lbl_1_bss_E7B0[16];
extern s32 TrainingCards_LowerGauge(void *, s32);
extern void TrainingCards_SetRowsVisible(void *, s32);
extern void TrainingCards_SetNumbersVisible(void *, s32);
extern s32 TrainingCards_FillGauge(void *, s32);
extern void TrainingCards_RefreshStatus();
#pragma dont_inline on

#pragma opt_propagation off
u8 Player_GetMainPosition(void *);

#pragma opt_propagation reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 Player_GetMainPosition(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* lbl_1_bss_BA58 as the structure it is: the byte array above makes every store look like it could change it */
#pragma cplusplus on
namespace qBA58 { extern "C" StateBA58 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
extern void Vec_Subtract(void *, void *, void *);
extern void Pane_SetPos(void *, void *);
extern u8 lbl_1_bss_BA58[];
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern void TrainingCards_Build(u8 *);
void TrainingCards_SetWaitStep(u8 *arg0, s32 arg1);

#pragma dont_inline reset

void *TrainingCards_Open(void *arg0, void *arg1, void *arg2) {
    void *p;
    if (lbl_1_bss_BA30[0] != 0) {
        return 0;
    }
    p = Memory_New(0x280);
    if (p != 0) {
        p = TrainingCards_Create(p, arg1, arg2);
    }
    lbl_1_bss_BA30[0] = p;
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return lbl_1_bss_BA30[0];
}
extern void *lbl_1_data_5FD38[];
void TrainingCards_DealCards(u8 *);
void TrainingCards_CopyResult(u8 *, u8 *);
s32 TrainingCards_ListAilments(u8 *);
s32 TrainingCards_ListPoints(void *);
void TrainingCards_SetFlipStep(u8 *, s32);
void TrainingCards_SetWaitStep(u8 *, s32);
void TrainingCards_SetStep(u8 *, s32);
void TrainingCards_SetLastCardStep(u8 *, s32);
typedef struct {
    void *numberAnim;
    void *number;
    void *scoreAnimA;
    void *scoreA;
    void *scoreAnimB;
    void *scoreB;
    void *digitAnim;
    void *digits;
    s8 used;
    u8 value;
    u8 pad22[0x22];
} TeamRow_227468;
typedef struct {
    void *vtable;
    u8 pad4[0x34];
    void *balls[5];
    void *parent;
    void *root;
    void *x54;
    void *x58;
    void *x5C;
    void *iconAnim;
    void *icons;
    void *x68;
    void *x6C;
    TeamRow_227468 rows[3];
    void *x13C;
    void *x140;
    void *x144;
    void *x148;
    s32 x14C;
    u8 x150[0x14];
    s32 x164;
    u8 x168[8];
    s32 state;
    s32 x174;
    s32 x178;
    s32 x17C;
    s32 iconKind[3];
    s32 iconCount;
    u8 settings[12];
    s8 wins;
    u8 pad19D[0x1BC - 0x19D];
    s32 x1BC;
    s32 x1C0;
    s32 x1C4;
    s32 x1C8;
    u8 x1CC;
    u8 x1CD;
    f32 ballWidth;
    f32 rowWidth;
    f32 x1D8;
    f32 x1DC;
    f32 x1E0;
    f32 x1E4;
    f32 x1E8;
    s32 x1EC;
    s32 x1F0;
    f32 x1F4;
    f32 x1F8;
    f32 x1FC;
    f32 x200;
    f32 x204;
    f32 x208;
    s32 x20C;
    u8 x210;
    f32 x220[4] __attribute__((aligned(16)));
    f32 x230[4];
    f32 x240[4];
    f32 x250[4];
    u8 x260[8];
    s32 x268;
    f32 x26C;
    s32 x270;
    s32 x274;
    u8 x278;
    u8 x279;
    u8 x27A;
    u8 x27B;
    u8 x27C;
    u8 x27D;
} Scene_227468;

void* TrainingCards_Get(void) { return lbl_1_bss_BA30[0]; }

void *TrainingCards_Create(void *self, void *parent, void *settings) {
    s32 i;
    UpdateTask_Create(self);
    ((Scene_227468 *)self)->vtable = lbl_1_data_5FD38;
    Math_ClearVec4(((Scene_227468 *)self)->x220);
    Math_ClearVec4(((Scene_227468 *)self)->x230);
    Math_ClearVec4(((Scene_227468 *)self)->x240);
    Math_ClearVec4(((Scene_227468 *)self)->x250);
    ((Scene_227468 *)self)->parent = parent;
    TrainingCards_CopyResult(((Scene_227468 *)self)->settings, (u8 *)settings);
    for (i = 0; i < 5; i++) {
        ((Scene_227468 *)self)->balls[i] = 0;
    }
    ((Scene_227468 *)self)->root = 0;
    ((Scene_227468 *)self)->x54 = 0;
    ((Scene_227468 *)self)->x58 = 0;
    ((Scene_227468 *)self)->x5C = 0;
    ((Scene_227468 *)self)->iconAnim = 0;
    ((Scene_227468 *)self)->icons = 0;
    ((Scene_227468 *)self)->x68 = 0;
    ((Scene_227468 *)self)->x6C = 0;
    for (i = 0; i < 3; i++) {
        ((Scene_227468 *)self)->rows[i].numberAnim = 0;
        ((Scene_227468 *)self)->rows[i].number = 0;
        ((Scene_227468 *)self)->rows[i].scoreAnimA = 0;
        ((Scene_227468 *)self)->rows[i].scoreA = 0;
        ((Scene_227468 *)self)->rows[i].scoreAnimB = 0;
        ((Scene_227468 *)self)->rows[i].scoreB = 0;
        ((Scene_227468 *)self)->rows[i].digitAnim = 0;
        ((Scene_227468 *)self)->rows[i].digits = 0;
    }
    ((Scene_227468 *)self)->x13C = 0;
    ((Scene_227468 *)self)->x140 = 0;
    ((Scene_227468 *)self)->x144 = 0;
    ((Scene_227468 *)self)->x148 = 0;
    ((Scene_227468 *)self)->x1E0 = 1.0f;
    ((Scene_227468 *)self)->x1DC = 0.0f;
    ((Scene_227468 *)self)->x1E8 = 1.0f;
    ((Scene_227468 *)self)->x1E4 = 0.0f;
    ((Scene_227468 *)self)->x1BC = 0;
    ((Scene_227468 *)self)->x1C0 = 0;
    ((Scene_227468 *)self)->x1C4 = 0;
    ((Scene_227468 *)self)->x1C8 = 0;
    ((Scene_227468 *)self)->x1EC = 0;
    ((Scene_227468 *)self)->x1F0 = 0;
    ((Scene_227468 *)self)->x1F4 = 0.4f;
    ((Scene_227468 *)self)->x1FC = 1.0f;
    ((Scene_227468 *)self)->x200 = 0.1f;
    ((Scene_227468 *)self)->x204 = 1.0f;
    ((Scene_227468 *)self)->x208 = 0.1f;
    ((Scene_227468 *)self)->x20C = 0;
    ((Scene_227468 *)self)->x210 = 0;
    ((Scene_227468 *)self)->x270 = 0;
    ((Scene_227468 *)self)->x274 = 0;
    ((Scene_227468 *)self)->x268 = 0;
    ((Scene_227468 *)self)->x26C = 1.0f;
    ((Scene_227468 *)self)->x278 = 0;
    ((Scene_227468 *)self)->x279 = 0;
    ((Scene_227468 *)self)->x27A = 0;
    ((Scene_227468 *)self)->x27B = 1;
    ((Scene_227468 *)self)->x27C = 0;
    ((Scene_227468 *)self)->x27D = 1;
    ((Scene_227468 *)self)->iconCount = TrainingCards_ListAilments((u8 *)self);
    TrainingCards_ListPoints(self);
    TrainingCards_DealCards((u8 *)self);
    TrainingCards_SetFlipStep((u8 *)self, 0);
    TrainingCards_SetWaitStep((u8 *)self, 0);
    TrainingCards_SetStep((u8 *)self, 0);
    TrainingCards_SetLastCardStep((u8 *)self, 0);
    Sound_Post(0x40D);
    return self;
}

void *TrainingCards_Create(void *, void *, void *);
#pragma dont_inline on
void TrainingCards_SetFlipStep(u8 *arg0, s32 arg1) {
    ((TrainingCards *)arg0)->unk178 = arg1;
}
#pragma dont_inline reset

#pragma dont_inline on
void TrainingCards_SetWaitStep(u8 *arg0, s32 arg1) {
    ((TrainingCards *)arg0)->unk174 = arg1;
}
#pragma dont_inline reset
void TrainingCards_SetStep(u8 *arg0, s32 arg1) {
    ((TrainingCards *)arg0)->unk170 = arg1;
}

void TrainingCards_SetLastCardStep(u8 *arg0, s32 arg1) {
    ((TrainingCards *)arg0)->unk17C = arg1;
}

void TrainingCards_CopyResult(u8 *arg0, u8 *__restrict arg1) {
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
    arg0[10] = arg1[10];
    arg0[11] = arg1[11];
}

void* TrainingCards_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_BA30[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void TrainingCards_ForgetChild(void *arg0, void *arg1) {
    void Task_GetCaller(void);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

extern s32 TrainingCards_LoadFiles(void *);
extern s32 TrainingCards_WaitFiles(u8 *);
extern s32 TrainingCards_WaitStart(u8 *);
extern s32 TrainingCards_FlipCards(u8 *);
extern s32 TrainingCards_PlayLastCard(u8 *);
extern int TrainingCards_EndLastCard(void);
extern s32 TrainingCards_FillGauges(void *);
extern s32 TrainingCards_LowerGauges(void *);
extern s32 TrainingCards_ShowFailure(u8 *);
extern s32 TrainingCards_FadeOut(u8 *);
extern s32 TrainingCards_Close(u8 *);
extern s32 TrainingCards_HasLosses(u8 *);
extern void TrainingCards_UpdateBonusSign(u8 *);
#pragma dont_inline on
extern void TrainingCards_Update(u8 *arg0);
extern void TrainingCards_Release(void);
s32 digitJoints_227468_5FC48[3][4] = {
    { 0x4005cae0, 0x4005cae4, 0x4005cae8, 0x4005caec },
    { 0x4005caf0, 0x4005caf4, 0x4005caf8, 0x4005cafc },
    { 0x4005cb00, 0x4005cb04, 0x4005cb08, 0x4005cb0c }
};
void * ballJoints_227468_5FC78[6] = {
    (void *)0x40043ca0, (void *)0x40043ca8, (void *)0x40043cb0, (void *)0x40043cb8, (void *)0x40043cc0, 0
};
s32 tbl22A_5FC90[10] = {
    0x40064800, 0x4006f020, 0x4006f060, 0x4006f0a0, 0x4006f0e0, 0x4006f120, 0x4006f160, 0x4006f1e0, 0x4006f220,
    0x4006f1a0
};

void TrainingCards_Update(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;
    switch (self->unk170) {
    case 0:
        if (TrainingCards_LoadFiles((u8 *)self)) {
            TrainingCards_SetStep((u8 *)self, 1);
        }
        break;
    case 1:
        if (TrainingCards_WaitFiles((u8 *)self)) {
            TrainingCards_SetStep((u8 *)self, 2);
        }
        break;
    case 2:
        if (TrainingCards_WaitStart((u8 *)self)) {
            TrainingCards_SetStep((u8 *)self, 3);
        }
        break;
    case 3:
        if (TrainingCards_FlipCards((u8 *)self)) {
            if (self->unk1CC != 0) {
                Sound_Post(0x23B9);
                TrainingCards_SetStep((u8 *)self, 6);
            } else {
                Sound_Post(0x23CA);
                TrainingCards_SetStep((u8 *)self, 8);
            }
        }
        break;
    case 6:
        if (TrainingCards_PlayLastCard((u8 *)self)) {
            TrainingCards_SetFlipStep((u8 *)self, 0);
            TrainingCards_SetStep((u8 *)self, 7);
        }
        break;
    case 7:
        if (TrainingCards_EndLastCard()) {
            if (self->unk1CD == 0) {
                Sound_Post(0x23CA);
            }
            TrainingCards_SetStep((u8 *)self, 8);
        }
        break;
    case 8:
        if (TrainingCards_FillGauges((u8 *)self)) {
            if (TrainingCards_HasLosses((u8 *)self)) {
                TrainingCards_SetStep((u8 *)self, 9);
            } else if (self->unk1CD != 0) {
                TrainingCards_SetStep((u8 *)self, 10);
            } else {
                TrainingCards_SetStep((u8 *)self, 11);
            }
        }
        break;
    case 9:
        if (TrainingCards_LowerGauges((u8 *)self)) {
            if (self->unk1CD != 0) {
                TrainingCards_SetStep((u8 *)self, 10);
            } else {
                TrainingCards_SetStep((u8 *)self, 11);
            }
        }
        break;
    case 10:
        if (TrainingCards_ShowFailure((u8 *)self)) {
            TrainingCards_SetStep((u8 *)self, 11);
        }
        break;
    case 11:
        if (TrainingCards_FadeOut((u8 *)self)) {
            TrainingCards_SetStep((u8 *)self, 12);
        }
        break;
    case 12:
        if (TrainingCards_Close((u8 *)self)) {
            TrainingCards_SetStep((u8 *)self, 13);
        }
        break;
    }
    TrainingCards_UpdateBonusSign((u8 *)self);
}
#pragma dont_inline reset

s32 TrainingCards_LoadFiles(void *arg0) {
    FileList_Load(sceneFiles_227468_5FB30);
    return 1;
}

s32 TrainingCards_WaitFiles(u8 *arg0) {
    if (FileList_IsLoaded(sceneFiles_227468_5FB30) == 0) {
        return 0;
    }
    TrainingCards_Build(arg0);
    ((TrainingCards *)arg0)->unk278 = 1;
    return 1;
}

s32 TrainingCards_WaitStart(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;
    if (self->unk27A == 0) {
        return 0;
    }
    switch (self->unk174) {
    case 0:
        TrainingCards_SetWaitStep((u8 *)self, 1);
        break;
    case 1:
        return 1;
    }
    return 0;
}

extern s32 TrainingCards_NarrowCard(u8 *, s32, f32);
extern s32 TrainingCards_WidenCard(u8 *, s32, f32);
s32 TrainingCards_FlipCards(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;
    switch (self->unk178) {
    case 0:
        if (TrainingCards_NarrowCard((u8 *)self, self->unk1C0, 0.25f)) {
            TrainingCards_SetFlipStep((u8 *)self, 1);
        }
        break;
    case 1:
        if (TrainingCards_WidenCard((u8 *)self, self->unk1C0, 0.25f)) {
            self->unk1C0 += 1;
            if (self->unk1C0 >= 5 - self->unk1CC) {
                TrainingCards_SetFlipStep((u8 *)self, 2);
            } else {
                TrainingCards_SetFlipStep((u8 *)self, 0);
            }
        }
        break;
    case 2:
        TrainingCards_SetFlipStep((u8 *)self, 1);
        return 1;
    }
    return 0;
}

#pragma dont_inline reset
#pragma dont_inline on
s32 TrainingCards_PlayLastCard(u8 *self) {
    s32 TrainingCards_MoveLastCard(u8 *self, s32 dir);
    void TrainingCards_CalcLastCardPath(u8 *arg0);
    void TrainingCards_PlayResultSound(u8 *arg0);
    s32 TrainingCards_RevealLastCard(u8 *self);
    void TrainingCards_StartReveal(u8 *arg0);
    s32 TrainingCards_SpinLastCard(u8 *self, f32 step);
    void TrainingCards_FinishCards(u8 *arg0);
    if (((TrainingCards *)self)->unk27C != 0 && Input_IsAcceptPressed(0) != 0) {
        TrainingCards_FinishCards(self);
        return 1;
    }
    switch ((u32)((TrainingCards *)self)->unk17C) {
    case 0:
        TrainingCards_CalcLastCardPath(self);
        TrainingCards_SetLastCardStep(self, 1);
        break;
    case 1:
        if (TrainingCards_MoveLastCard(self, 1) != 0) TrainingCards_SetLastCardStep(self, 2);
        break;
    case 2:
        if (++((TrainingCards *)self)->unk274 > 0x14) {
            *(s32 *)((u8 *)&((TrainingCards *)self)->unk274) = 0;
            ((TrainingCards *)self)->unk1E8 = 2.0f;
            TrainingCards_SetLastCardStep(self, 4);
        }
        break;
    case 4:
        if (TrainingCards_SpinLastCard(self, ((TrainingCards *)self)->unk1F4) != 0) {
            ((s32 (*)())Random_GetBelow)(2);
            TrainingCards_SetLastCardStep(self, 5);
        }
        break;
    case 5:
        if (++((TrainingCards *)self)->unk274 > 0x28) {
            *(s32 *)((u8 *)&((TrainingCards *)self)->unk274) = 0;
            ((TrainingCards *)self)->unk1E8 = 2.0f;
            ((TrainingCards *)self)->unk1EC = 0;
            ((TrainingCards *)self)->unk1F0 = 0;
            TrainingCards_StartReveal(self);
            TrainingCards_SetLastCardStep(self, 12);
        }
        break;
    case 12:
        if (TrainingCards_RevealLastCard(self) != 0) {
            TrainingCards_PlayResultSound(self);
            TrainingCards_SetLastCardStep(self, 13);
        }
        break;
    case 13:
        if (++((TrainingCards *)self)->unk274 > 0x28) {
            *(s32 *)((u8 *)&((TrainingCards *)self)->unk274) = 0;
            TrainingCards_SetLastCardStep(self, 15);
        }
        break;
    case 15:
        if (TrainingCards_MoveLastCard(self, -1) != 0) {
            TrainingCards_FinishCards(self);
            TrainingCards_SetLastCardStep(self, 17);
        }
        break;
    case 17:
        if (++((TrainingCards *)self)->unk274 > 0x14) TrainingCards_SetLastCardStep(self, 18);
        break;
    case 18:
        *(s32 *)((u8 *)&((TrainingCards *)self)->unk274) = 0;
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

int TrainingCards_EndLastCard(void) { return 1; }

s32 TrainingCards_FillGauges(void *arg0) {
    s32 a;
    s32 b;
    s32 c;
    TrainingCards_SetRowsVisible(arg0, 1);
    TrainingCards_SetNumbersVisible(arg0, 1);
    a = TrainingCards_FillGauge(arg0, 0);
    b = TrainingCards_FillGauge(arg0, 1);
    c = TrainingCards_FillGauge(arg0, 2);
    TrainingCards_RefreshStatus(arg0);
    if (a != 0 && b != 0 && c != 0) {
        return 1;
    }
    return 0;
}

s32 TrainingCards_LowerGauges(void *arg0) {
    s32 a = TrainingCards_LowerGauge(arg0, 0);
    s32 b = TrainingCards_LowerGauge(arg0, 1);
    s32 c = TrainingCards_LowerGauge(arg0, 2);
    if (a != 0 && b != 0 && c != 0) {
        return 1;
    }
    return 0;
}

extern void TrainingCards_SetFailureSignVisible(u8 *, s32);
extern void TrainingCards_PulseFailureSign(u8 *);
extern s32 TrainingCards_LowerGauge(void *, s32);
extern void TrainingCards_SetRowsVisible(void *, s32);
extern void TrainingCards_SetNumbersVisible(void *, s32);
extern s32 TrainingCards_FillGauge(void *, s32);
extern void TrainingCards_RefreshStatus();
s32 TrainingCards_ShowFailure(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;
    if (self->unk270 == 0) {
        (self->unk270)++;
        TrainingCards_SetFailureSignVisible((u8 *)self, 1);
        if (lbl_1_bss_E7B0[7] != 0) {
            Engine_GetPad();
            if (PadManager_IsMotorEnabled() != 0) {
                Input_StartRumbleWithStrength(0, 0x1E, 0.2f);
            }
        }
    } else {
        if (++(self->unk270) > 30) {
            self->unk270 = 0;
            return 1;
        }
    }
    TrainingCards_PulseFailureSign((u8 *)self);
    return Input_IsAcceptPressed(0);
}

s32 TrainingCards_FadeOut(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;

    TrainingCards_PulseFailureSign((u8 *)self);
    if (Input_IsAcceptPressed(0) != 0) {
        self->unk270 += 90;
    }
    if (++(self->unk270) < 90) {
        return 0;
    }
    if (self->unk26C > 0.0f) {
        self->unk26C -= 0.05f;
        if (self->unk26C < 0.05f) {
            self->unk26C = 0.0f;
            Node_SetChildrenAlpha(self->unk50, 0.0f);
            return 1;
        }
        Node_SetChildrenAlpha(self->unk50, self->unk26C);
    } else {
        Node_SetChildrenAlpha(self->unk50, 0.0f);
        return 1;
    }
    return 0;
}

s32 TrainingCards_Close(u8 *arg0) {
    if (((TrainingCards *)arg0)->unk27B == 0) {
        return 0;
    }
    Sound_Post(0x40E);
    UpdateTask_SetFinished(arg0, 1);
    return 1;
}

extern void TrainingCards_DestroyParts(void *);
void TrainingCards_Release(void) {
    ((void (*)(void))TrainingCards_DestroyParts)();
    FileList_Release(sceneFiles_227468_5FB30);
    lbl_1_bss_BA30[0] = 0;
}
#pragma cplusplus on
#pragma fp_contract off
#pragma ppc_iro_level 0
typedef struct { u8 pad : 6; u8 silver : 1; u8 gold : 1; } Flags_228110;
extern "C" const volatile s16 lbl_1_rodata_1ABF8;
extern "C" const volatile s16 lbl_1_rodata_1ABFA;
extern "C" void *Picture_AddFromImage(void *, void *, s16 *);
extern "C" s32 Screen_GetHalfWidth(void);
extern "C" void *TrainingCards_CreateButton(void *, void *, void *, void *);
extern "C" void TrainingCards_AddPicture(void *, s32, s32, void *);
extern "C" void TrainingCards_GetOffset(void *, f32 *, f32 *, f32 *);
extern "C" void TrainingCards_SetRowsVisible(void *, s32);
extern "C" void TrainingCards_SetNumbersVisible(void *, s32);
extern "C" void TrainingCards_DrawPoints(Scene_227468 *, u8, s32);
extern "C" void TrainingCards_CreateCards(u8 *);
extern "C" f32 TrainingCards_MeasureCard(void *);
extern "C" f32 TrainingCards_MeasureGauge(void *);
extern "C" s32 TrainingCards_HasBonus(u8 *);
extern "C" void TrainingCards_LoadPalette(void *, s32 *, s32);
extern "C" u8 Player_GetMainPosition(void *);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
class Part_228110 { public: virtual void v08(); virtual void v0C(); virtual void show(s32); };
typedef struct { f32 x; f32 y; } __attribute__((aligned(16))) Point_228110;

extern "C" void TrainingCards_Build(u8 *self_) {
    Point_228110 a;
    Point_228110 b;
    Point_228110 step;
    Point_228110 pos;
    Point_228110 boxA;
    Point_228110 boxB;
    void *root;
    s32 kind;
    s32 i;
    Scene_227468 *self = (Scene_227468 *)self_;
    s32 away;
    s32 look;
    f32 y;
    Math_ClearVec4(&a.x);
    Math_ClearVec4(&b.x);
    Math_ClearVec4(&step.x);
    Math_ClearVec4(&pos.x);
    self->ballWidth = TrainingCards_MeasureCard(self);
    self->rowWidth = TrainingCards_MeasureGauge(self);
    root = Memory_New(0xE0);
    if (root != 0) {
        root = ((void *(*)(void *))Pane_Create)(root);
    }
    self->root = root;
    Screen_AttachNode(self->root, self->parent);
    Pane_SetRoot(self->root, 1);
    self->x54 = TrainingCards_CreateButton(self, self->root, (void *)0x40066DB0, 0);
    Node_SetAlphaTree(self->x54, 0.7f);
    y = Layout_GetHeight() / lbl_1_rodata_1ABFA;
    Pane_SetScaleXY(self->x54, Layout_GetWidth() / lbl_1_rodata_1ABF8, y);
    self->x58 = SurfBuilder_Create(0x40);
    look = lbl_1_bss_BA58[0x156] % 5;
    away = (Player_GetMainPosition(lbl_1_bss_BA58) == 1 ? 0 : 1) != 0;
    kind = TrainingCards_HasBonus((u8 *)self);
    TrainingCards_AddPicture(self, (s32)self->x58, capJoints_227468[look][away][kind], 0);
    self->x5C = Picture_AddFromImage(self->root, SurfBuilder_Build(self->x58, 1), 0);
    if (self->iconCount != 0) {
        self->iconAnim = SurfBuilder_Create(0x40);
        if (self->iconCount == 1) {
            TrainingCards_AddPicture(self, (s32)self->iconAnim, iconPlates_227468[1], 0);
            Layout_LoadPoint(&pos.x, (s32)sceneFiles_227468_5FB30[0], (s32)iconJoints_227468[1]);
            pos.y -= 3.0f;
            SurfBuilder_AddGroupAt((void *)self->iconAnim, sceneFiles_227468_5FB30[0], iconPictures_227468[self->iconKind[0]], (s16)pos.x, (s16)pos.y);
        } else {
            if (self->iconCount > 3) {
                self->iconCount = 3;
            }
            for (i = self->iconCount - 1; i >= 0; i--) {
                TrainingCards_AddPicture(self, (s32)self->iconAnim, iconPlates_227468[i], 0);
                Layout_LoadPoint(&pos.x, (s32)sceneFiles_227468_5FB30[0], (s32)iconJoints_227468[i]);
                pos.y -= (f32)(i * 3);
                SurfBuilder_AddGroupAt((void *)self->iconAnim, sceneFiles_227468_5FB30[0], iconPictures_227468[self->iconKind[i]], (s16)pos.x, (s16)pos.y);
            }
        }
        self->icons = Picture_AddFromImage(self->root, SurfBuilder_Build(self->iconAnim, 1), 0);
    }
    self->x68 = SurfBuilder_Create(0x40);
    TrainingCards_AddPicture(self, (s32)self->x68, 0x4005CDBC, 0);
    self->x6C = Picture_AddFromImage(self->root, SurfBuilder_Build(self->x68, 1), 0);
    Pane_SetRoot(self->x6C, 0);
    if (self->iconCount != 0) {
        TrainingCards_LoadPalette(self, &self->x164, 0x4006EFE0);
    } else {
        TrainingCards_LoadPalette(self, &self->x164, 0x4005F360);
    }
    Picture_SetPalettes(self->x6C, self->x168);
    for (i = 0; i < 3; i++) {
        if (self->rows[i].used != 0) {
            self->rows[i].numberAnim = SurfBuilder_Create(0x40);
            TrainingCards_AddPicture(self, (s32)self->rows[i].numberAnim, 0x40063F2C, (void *)rowJoints_227468[i]);
            TrainingCards_AddPicture(self, (s32)self->rows[i].numberAnim, teamPictures_227468[self->rows[i].used], (void *)teamJoints_227468[i]);
            self->rows[i].number = Picture_AddFromImage(self->root, SurfBuilder_Build(self->rows[i].numberAnim, 1), 0);
            self->rows[i].scoreAnimA = SurfBuilder_Create(0x40);
            TrainingCards_AddPicture(self, (s32)self->rows[i].scoreAnimA, 0x40064584, (void *)scoreJoints_227468[i]);
            self->rows[i].scoreA = Picture_AddFromImage(self->root, SurfBuilder_Build(self->rows[i].scoreAnimA, 1), 0);
            Pane_SetRoot(self->rows[i].scoreA, 0);
            self->rows[i].scoreAnimB = SurfBuilder_Create(0x40);
            TrainingCards_AddPicture(self, (s32)self->rows[i].scoreAnimB, 0x40064584, (void *)scoreJoints_227468[i]);
            self->rows[i].scoreB = Picture_AddFromImage(self->root, SurfBuilder_Build(self->rows[i].scoreAnimB, 1), 0);
            Pane_SetRoot(self->rows[i].scoreB, 0);
            Layout_LoadPoint(&a.x, (s32)sceneFiles_227468_5FB30[0], 0x40064400);
            Pane_SetRect(self->rows[i].scoreA, Math_SetRect(&boxA, a.x, 0.0f, a.x, 448.0f));
            Pane_SetRect(self->rows[i].scoreB, Math_SetRect(&boxB, a.x, 0.0f, a.x, 448.0f));
            self->x1D8 = a.x;
            Pane_SetClipping(self->rows[i].scoreA, 1);
            Pane_SetClipping(self->rows[i].scoreB, 1);
            TrainingCards_DrawPoints(self, self->rows[i].value, i);
            TrainingCards_SetNumbersVisible(self, 0);
        }
    }
    TrainingCards_SetRowsVisible(self, 0);
    TrainingCards_CreateCards((u8 *)self);
    if (kind != 0) {
        if (((Flags_228110 *)self->settings)->silver) {
            self->x148 = TrainingCards_CreateButton(self, self->root, (void *)crownJoints_227468[2], 0);
        } else {
            self->x148 = TrainingCards_CreateButton(self, self->root, (void *)crownJoints_227468[1], 0);
        }
        if (self->x148 != 0) {
            Pane_SetPosXY(self->x148, 428.0f, 56.0f);
        }
        if (self->icons != 0) {
            ((Part_228110 *)self->icons)->show(0);
        }
    }
    Layout_LoadPoint(&a.x, (s32)sceneFiles_227468_5FB30[0], 0x40066C80);
    Layout_LoadPoint(&b.x, (s32)sceneFiles_227468_5FB30[0], 0x40066C84);
    TrainingCards_GetOffset(self, &step.x, &b.x, &a.x);
    self->x13C = SurfBuilder_Create(0x40);
    for (i = 0; i < 17; i++) {
        SurfBuilder_AddGroupAt((void *)self->x13C, sceneFiles_227468_5FB30[0], 0x40066E68, (s16)(a.x + (f32)i * step.x), (s16)(a.y + (f32)i * step.y));
    }
    self->x140 = Picture_AddFromImage(self->root, SurfBuilder_Build(self->x13C, 1), 0);
    Node_SetAlpha(self->x140, 0.9f);
    self->x144 = TrainingCards_CreateButton(self, self->root, (void *)0x40066ED4, 0);
    y = Screen_GetHalfHeight();
    Pane_SetPosXY(self->x144, Screen_GetHalfWidth() + 8, y);
    TrainingCards_SetFailureSignVisible((u8 *)self, 0);
}
#pragma ppc_iro_level reset
#pragma fp_contract reset
#pragma cplusplus reset

s32 Screen_GetHalfWidth(void) {
    return (s32)(0.5f * (f32)Layout_GetWidth());
}

#pragma cplusplus on
extern "C" void TrainingCards_SetFailureSignVisible(u8 *arg0, s32 arg1) {
    V228A_A *a = ((V228A_A *)((TrainingCards *)arg0)->unk54);
    if (a != 0) {
        a->vf10();
    }
    V228A_B *b = ((V228A_B *)((TrainingCards *)arg0)->unk140);
    if (b != 0) {
        b->vf10(arg1);
    }
    b = *(V228A_B **)((u8 *)&((TrainingCards *)arg0)->unk144);
    if (b != 0) {
        b->vf10(arg1);
    }
    if (arg1 != 0) {
        Sound_Post(0x2265);
    }
}
#pragma cplusplus reset
void TrainingCards_PulseFailureSign(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;
    if (self->unk144 == 0) return;
    if (self->unk1CD == 0) return;
    if (self->unk1FC > 1.5f) {
        self->unk200 = (-0.05f);
    } else if (self->unk1FC > 1.3f) {
        self->unk200 = (-0.1f);
    } else if (self->unk1FC < 1.0f) {
        self->unk200 = 0.1f;
    } else if (self->unk1FC < 0.8f) {
        self->unk200 = 0.05f;
    }
    self->unk1FC = self->unk1FC + self->unk200;
    Pane_SetScaleXY(*(void **)((u8 *)&((TrainingCards *)self)->unk144), self->unk1FC, self->unk1FC);
}
#pragma cplusplus on
struct V228AF8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" s32 TrainingCards_HasLosses(u8 *);
extern "C" s32 TrainingCards_HasBonus(u8 *);
extern "C" void TrainingCards_UpdateBonusSign(u8 *self) {
    if ((u32)(((TrainingCards *)self)->unk170 - 3) <= 6 && ((TrainingCards *)self)->unk148 != 0 && TrainingCards_HasBonus(self) != 0) {
        if (((TrainingCards *)self)->unk210 != 0) {
            if (++((TrainingCards *)self)->unk20C > 6) {
                ((TrainingCards *)self)->unk20C = 0;
                ((TrainingCards *)self)->unk210 = 0;
            }
        } else {
            f32 f = ((TrainingCards *)self)->unk204;
            if (f > 1.25f) {
                ((TrainingCards *)self)->unk210 = 1;
                ((TrainingCards *)self)->unk208 = (-0.03f);
            } else if (f < 0.8f) {
                ((TrainingCards *)self)->unk210 = 1;
                ((TrainingCards *)self)->unk208 = 0.03f;
            }
            if (TrainingCards_HasLosses(self) != 0 && ((TrainingCards *)self)->unk170 >= 9) {
                (((V228AF8 *)((TrainingCards *)self)->unk148))->v10(0);
                if (((V228AF8 *)((TrainingCards *)self)->unk64) != 0) {
                    (((V228AF8 *)((TrainingCards *)self)->unk64))->v10(1);
                }
            } else {
                f32 g = ((TrainingCards *)self)->unk204 + ((TrainingCards *)self)->unk208;
                ((TrainingCards *)self)->unk204 = g;
                Pane_SetScaleXY(((TrainingCards *)self)->unk148, g, g);
            }
        }
    }
}
#pragma cplusplus reset

extern void *Button_Create(void);
void *TrainingCards_CreateButton(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 v[2] __attribute__((aligned(16)));
    void *r = Button_Create();
    Button_SetPicture(r, *(void **)sceneFiles_227468_5FB30, arg2);
    if (arg3 != 0) {
        Math_ClearVec4(v);
        Layout_LoadPoint(v, (s32)(*(void **)sceneFiles_227468_5FB30), (s32)arg3);
        Pane_SetPosXY(r, v[0], v[1]);
    }
    return r;
}

void TrainingCards_AddPicture(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    f32 v[2] __attribute__((aligned(16)));
    if (arg3 != 0) {
        Math_ClearVec4(v);
        Layout_LoadPoint(v, (s32)(*(void **)sceneFiles_227468_5FB30), (s32)arg3);
        SurfBuilder_AddGroupAt((void *)arg1, *(s32 *)sceneFiles_227468_5FB30, arg2, (s16)v[0], (s16)v[1]);
    } else {
        SurfBuilder_AddGroup((void *)arg1, *(s32 *)sceneFiles_227468_5FB30, arg2);
    }
}

#pragma dont_inline on
void TrainingCards_GetOffset(void *arg0, f32 *out, f32 *a, f32 *b) {
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
}
#pragma dont_inline reset
#pragma cplusplus on
class D228DC8 { public: virtual ~D228DC8(); };
struct G228DC8 { D228DC8 *p[8]; u8 pad[0x24]; };
struct S228DC8 { u8 pad0[0x38]; D228DC8 *a[5]; u8 pad4c[4]; D228DC8 *x50, *x54, *x58, *x5c, *x60, *x64, *x68, *x6c; G228DC8 g[3]; D228DC8 *x13c, *x140, *x144, *x148; };
extern "C" void TrainingCards_DestroyParts(void *self_) {
    S228DC8 *self = (S228DC8 *)self_;
    s32 i;
    if (self->x50) { delete self->x50; self->x50 = 0; }
    if (self->x54) { delete self->x54; self->x54 = 0; }
    if (self->x60) { delete self->x60; self->x60 = 0; }
    if (self->x64) { delete self->x64; self->x64 = 0; }
    if (self->x58) { delete self->x58; self->x58 = 0; }
    if (self->x5c) { delete self->x5c; self->x5c = 0; }
    if (self->x68) { delete self->x68; self->x68 = 0; }
    if (self->x6c) { delete self->x6c; self->x6c = 0; }
    for (i = 0; i < 3; i++) {
        if (self->g[i].p[0]) { delete self->g[i].p[0]; self->g[i].p[0] = 0; }
        if (self->g[i].p[1]) { delete self->g[i].p[1]; self->g[i].p[1] = 0; }
        if (self->g[i].p[2]) { delete self->g[i].p[2]; self->g[i].p[2] = 0; }
        if (self->g[i].p[3]) { delete self->g[i].p[3]; self->g[i].p[3] = 0; }
        if (self->g[i].p[4]) { delete self->g[i].p[4]; self->g[i].p[4] = 0; }
        if (self->g[i].p[5]) { delete self->g[i].p[5]; self->g[i].p[5] = 0; }
        if (self->g[i].p[6]) { delete self->g[i].p[6]; self->g[i].p[6] = 0; }
        if (self->g[i].p[7]) { delete self->g[i].p[7]; self->g[i].p[7] = 0; }
    }
    for (i = 0; i < 5; i++) { if (self->a[i]) { delete self->a[i]; self->a[i] = 0; } }
    if (self->x13c) { delete self->x13c; self->x13c = 0; }
    if (self->x140) { delete self->x140; self->x140 = 0; }
    if (self->x148) { delete self->x148; self->x148 = 0; }
    if (self->x144) { delete self->x144; self->x144 = 0; }
}
#pragma cplusplus reset

extern u8 lbl_1_bss_BA58[232];
s32 TrainingCards_ListAilments(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;
    s32 n = 0;
    self->unk180 = 0;
    self->unk184 = 0;
    self->unk188 = 0;
    if (((struct BA58Flags13A *)&lbl_1_bss_BA58[0x13A])->b1) {
        *(s32 *)((u8 *)self + 0x180 + n * 4) = 1;
        n++;
    }
    if (((struct BA58Flags13A *)&lbl_1_bss_BA58[0x13A])->b2) {
        *(s32 *)((u8 *)self + 0x180 + n * 4) = 2;
        n++;
    }
    if (((struct BA58Flags13A *)&lbl_1_bss_BA58[0x13A])->b4) {
        *(s32 *)((u8 *)self + 0x180 + n * 4) = 3;
        n++;
    }
    if (((struct BA58Flags13A *)&lbl_1_bss_BA58[0x13A])->b5) {
        if (n >= 3) return n;
        *(s32 *)((u8 *)self + 0x180 + n * 4) = 4;
        n++;
    }
    return n;
}

#pragma cplusplus on
extern "C" void TrainingCards_SetRowsVisible(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        if ((s8)p[0x90] != 0 && *(V228A_B **)(p + 0x74) != 0) {
            (*(V228A_B **)(p + 0x74))->vf10(arg1);
        }
        p += 0x44;
    }
}

extern "C" void TrainingCards_SetNumbersVisible(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        if (((V228A_B *)((TrainingCards *)p)->unk8C) != 0) {
            (((V228A_B *)((TrainingCards *)p)->unk8C))->vf10(arg1);
        }
        p += 0x44;
    }
}
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void TrainingCards_LoadPalette(void *, s32 *, s32);
extern "C" void TrainingCards_DrawPoints(Scene_227468 *self, u8 num, s32 idx) {
    s32 n;
    u8 hundreds;
    u8 tens;
    u8 ones;
    if (num != 0 && idx < 3 && self->root != 0) {
        hundreds = 0;
        tens = 0;
        if (self->rows[idx].digitAnim != 0) {
            SurfBuilder_Clear(self->rows[idx].digitAnim);
        } else {
            self->rows[idx].digitAnim = SurfBuilder_Create(0x40);
        }
        s32 *joints = digitJoints_227468_5FC48[idx];
        TrainingCards_AddPicture(self, (s32)self->rows[idx].digitAnim, 0x4005CE28, (void *)digitJoints_227468_5FC48[idx][0]);
        n = 1;
        if (num > 99) {
            hundreds = num / 100;
        }
        if (hundreds != 0) {
            TrainingCards_AddPicture(self, (s32)self->rows[idx].digitAnim, digitPictures_227468_5FC08[hundreds], (void *)joints[1]);
            n = 2;
        }
        if (num > 9) {
            tens = num % 100 / 10;
        }
        if (hundreds != 0 || tens != 0) {
            TrainingCards_AddPicture(self, (s32)self->rows[idx].digitAnim, digitPictures_227468_5FC08[tens], (void *)joints[n]);
            n++;
        }
        ones = num % 10;
        if (hundreds != 0 || tens != 0 || ones != 0) {
            TrainingCards_AddPicture(self, (s32)self->rows[idx].digitAnim, digitPictures_227468_5FC08[ones], (void *)joints[n]);
        }
        if (self->rows[idx].digits != 0) {
            Picture_SetData(self->rows[idx].digits, SurfBuilder_Build(self->rows[idx].digitAnim, 1));
        } else {
            self->rows[idx].digits = Picture_AddFromImage(self->root, SurfBuilder_Build(self->rows[idx].digitAnim, 1), 0);
        }
        if (self->iconCount != 0) {
            TrainingCards_LoadPalette(self, &self->x14C, 0x4006EFA0);
            Picture_SetPalettes(self->rows[idx].digits, self->x150);
        } else {
            TrainingCards_LoadPalette(self, &self->x14C, 0x4005F360);
            Picture_SetPalettes(self->rows[idx].digits, self->x150);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
struct S2295D8 { u8 pad0[0x19C]; s8 a; s8 b; u8 pad1[2]; s32 r[5]; u8 pad2[0x1CC - 0x1B4]; u8 x; u8 y; };
extern "C" void TrainingCards_DealCards(u8 *self) {
    s32 i;
    s32 m;
    s32 n;
    n = (s8)(u8)((TrainingCards *)self)->unk19C;
    m = 5 - n;
    ((TrainingCards *)self)->unk1CD = 0;
    ((TrainingCards *)self)->unk1CC = 0;
    if (n <= 0) {
        ((TrainingCards *)self)->unk1CD = 1;
        if (((TrainingCards *)self)->unk19D != 0) {
            ((TrainingCards *)self)->unk1CC = 0;
        } else {
            ((TrainingCards *)self)->unk1CC = 1;
        }
    } else if (n <= 1) {
        ((TrainingCards *)self)->unk1CC = 1;
    } else if (n >= 5) {
        if (Random_GetBelow(3) != 0) {
            ((TrainingCards *)self)->unk1CC = 1;
        } else {
            ((TrainingCards *)self)->unk1CC = 0;
        }
    } else if (n == 4) {
        if (Random_GetBelow(3) != 0) {
            ((TrainingCards *)self)->unk1CC = 0;
        } else {
            ((TrainingCards *)self)->unk1CC = 1;
        }
    } else {
        ((TrainingCards *)self)->unk1CD = 0;
        ((TrainingCards *)self)->unk1CC = 0;
    }
    for (i = 0; i < 5; i++) {
        if (((TrainingCards *)self)->unk19C == 5) {
            ((S2295D8 *)self)->r[i] = 0;
        } else if (((TrainingCards *)self)->unk19C == 0) {
            ((S2295D8 *)self)->r[i] = 1;
        } else if (((TrainingCards *)self)->unk19C == 1) {
            if (i == 4) {
                ((S2295D8 *)self)->r[i] = 0;
            } else {
                ((S2295D8 *)self)->r[i] = 1;
            }
        } else if (((TrainingCards *)self)->unk19C == 4) {
            if (i == 4) {
                ((S2295D8 *)self)->r[i] = 1;
            } else {
                ((S2295D8 *)self)->r[i] = 0;
            }
        } else if (n != 0 || m != 0) {
            if (n == 0) {
                ((S2295D8 *)self)->r[i] = 1;
                m--;
            } else if (m == 0) {
                ((S2295D8 *)self)->r[i] = 0;
                n--;
            } else if (Rand_Range(1) != 0) {
                ((S2295D8 *)self)->r[i] = 1;
                m--;
            } else {
                ((S2295D8 *)self)->r[i] = 0;
                n--;
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" void TrainingCards_CreateCards(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;
    typedef struct { u8 pad : 6; u8 b1 : 1; u8 b0 : 1; } Flags190;
    f32 v[4] __attribute__((aligned(16)));
    u8 *p;
    void **tbl;
    s32 i;
    s32 other;
    Math_ClearVec4(v);
    other = Player_GetMainPosition(lbl_1_bss_BA58) != 1;
    self->unk1B5 = other != 0;
    self->unk1B6 = SuccessEvent_IsFlagSet(0);
    self->unk1B8 = ((Flags190 *)((u8 *)&((TrainingCards *)self)->unk190))->b0 != 0;
    self->unk1B9 = ((Flags190 *)((u8 *)&((TrainingCards *)self)->unk190))->b1 != 0;
    tbl = ballJoints_227468_5FC78;
    p = ((u8 *)self);
    for (i = 0; i < 5; i++, p += 4, tbl++) {
        self->unk1B4 = i;
        self->unk1B7 = *(s32 *)(p + 0x1A0) != 0;
        Layout_LoadPoint(v, (s32)(*(void **)sceneFiles_227468_5FB30), (s32)*tbl);
        *(void **)(p + 0x38) = TrainingCard_New(self->unk50, (u8 *)&((TrainingCards *)self)->unk1B4);
        Pane_SetPos(*(void **)(p + 0x38), v);
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Pane_SetPos(void *, void *);
void TrainingCards_FinishCards(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *p;
    void **tbl;
    s32 i;
    Math_ClearVec4(v);
    tbl = ballJoints_227468_5FC78;
    p = arg0;
    for (i = 0; i < 5; i++, p += 4, tbl++) {
        if (((TrainingCards *)p)->unk38 != 0) {
            Layout_LoadPoint(v, (s32)(*(void **)sceneFiles_227468_5FB30), (s32)*tbl);
            Pane_SetPos(((TrainingCards *)p)->unk38, v);
            Pane_SetScaleXY(((TrainingCards *)p)->unk38, 1.0f, 1.0f);
            if (((TrainingCards *)arg0)->unk1CC != 0 && i == 4) {
                Pane_SetRotZ(((TrainingCards *)p)->unk38, 0.0f);
                if (TrainingCard_IsFaceDown(((u8 *)((TrainingCards *)p)->unk38)) != 0) {
                    TrainingCard_ShowResult(((TrainingCards *)p)->unk38);
                }
            }
        }
    }
}

f32 TrainingCards_MeasureCard(void *arg0) {
    f32 out[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(out);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (s32)(*(void **)sceneFiles_227468_5FB30), 0x40043CA0);
    Layout_LoadPoint(b, (s32)(*(void **)sceneFiles_227468_5FB30), 0x40043CA4);
    TrainingCards_GetOffset(arg0, out, b, a);
    return out[0];
}
#pragma dont_inline reset
f32 TrainingCards_MeasureGauge(void *arg0) {
    f32 out[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(out);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (s32)(*(void **)sceneFiles_227468_5FB30), 0x40064400);
    Layout_LoadPoint(b, (s32)(*(void **)sceneFiles_227468_5FB30), 0x40064404);
    TrainingCards_GetOffset(arg0, out, b, a);
    return out[0];
}

s32 TrainingCards_WidenCard(u8 *arg0, s32 arg1, f32 arg2) {
    TrainingCards *self = (TrainingCards *)arg0;
    f32 v[4] __attribute__((aligned(16)));
    f32 t;
    f32 rate;
    u8 *p;
    s32 off;
    if (arg1 >= 5) {
        return 1;
    }
    off = arg1 * 4;
    p = (u8 *)self + off;
    if (*(void **)(p + 0x38) == 0) {
        return 1;
    }
    Math_ClearVec4(v);
    t = self->unk1DC + arg2;
    self->unk1DC = t;
    if (t >= 1.0f) {
        self->unk1DC = 0.0f;
        Pane_SetScaleX(*(void **)(p + 0x38), 1.0f);
        Layout_LoadPoint(v, (s32)(*(void **)sceneFiles_227468_5FB30), (s32)(*(void **)((u8 *)ballJoints_227468_5FC78 + off)));
        Pane_SetPos(*(void **)(p + 0x38), v);
        if (TrainingCard_IsSuccessShown(*(s32 *)(p + 0x38)) != 0) {
            Sound_Post(0x23BA);
        } else {
            Sound_Post(0x23BC);
        }
        return 1;
    }
    Pane_SetScaleX(*(void **)(p + 0x38), t);
    rate = -self->unk1D0;
    rate *= arg2;
    rate *= 0.5f;
    Pane_AddX(*(void **)(p + 0x38), rate);
    return 0;
}

s32 TrainingCards_NarrowCard(u8 *arg0, s32 arg1, f32 arg2) {
    extern void TrainingCards_TurnCardUp(u8 *, s32);
    f32 t;
    f32 rate;
    u8 *p;
    if (arg1 >= 5) {
        return 1;
    }
    p = arg0 + arg1 * 4;
    if (*(void **)(p + 0x38) == 0) {
        return 1;
    }
    if (((TrainingCards *)arg0)->unk27D != 0) {
        ((TrainingCards *)arg0)->unk27D = 0;
        Sound_Post(0x23BE);
    }
    t = ((TrainingCards *)arg0)->unk1E0 - arg2;
    ((TrainingCards *)arg0)->unk1E0 = t;
    if (t <= 0.0f) {
        ((TrainingCards *)arg0)->unk1E0 = 1.0f;
        Pane_SetScaleX(*(void **)(p + 0x38), 0.0f);
        TrainingCards_TurnCardUp(arg0, arg1);
        ((TrainingCards *)arg0)->unk27D = 1;
        return 1;
    }
    Pane_SetScaleX(*(void **)(p + 0x38), t);
    rate = ((TrainingCards *)arg0)->unk1D0;
    rate *= arg2;
    rate *= 0.5f;
    Pane_AddX(*(void **)(p + 0x38), rate);
    return 0;
}

extern void TrainingCards_GetOffset(void *arg0, f32 *out, f32 *a, f32 *b);
void TrainingCards_TurnCardUp(u8 *arg0, s32 arg1) {
    if (arg1 < 5 && *(void **)(arg0 + arg1 * 4 + 0x38) != 0) {
        TrainingCard_SetBackVisible(*(void **)(arg0 + arg1 * 4 + 0x38), 0);
        TrainingCard_SetFaceVisible(*(void **)(arg0 + arg1 * 4 + 0x38), 1);
    }
}

extern void TrainingCards_CenterTurningCard(u8 *, s32, s32);
s32 TrainingCards_NarrowLastCard(u8 *arg0, f32 step, f32 limit) {
    TrainingCards *self = (TrainingCards *)arg0;
    f32 remaining;
    if (self->unk48 == 0) {
        return 1;
    }
    if (limit < 0.0f || limit > 2.0f) {
        limit = 0.0f;
    }
    remaining = self->unk1E8 - step;
    self->unk1E8 = remaining;
    if (remaining <= limit) {
        self->unk1E8 = limit;
        self->unk1E4 = self->unk1E8;
        Pane_SetScaleX(self->unk48, self->unk1E4);
        TrainingCards_CenterTurningCard((u8 *)self, 0, 4);
        return 1;
    }
    Pane_SetScaleX(self->unk48, remaining);
    TrainingCards_CenterTurningCard((u8 *)self, 0, 4);
    return 0;
}

#pragma dont_inline on
void TrainingCards_CenterTurningCard(u8 *arg0, s32 arg1, s32 arg2) {
    TrainingCards *self = (TrainingCards *)arg0;
    f32 f;
    f32 base;
    f32 size;
    f32 v;
    if (arg1 != 0) {
        f = self->unk1E4;
    } else {
        f = self->unk1E8;
    }
    if (f <= 0.0f) {
        f = 0.0f;
    }
    base = self->unk1D0;
    size = base * (2.0f - f);
    v = size;
    v *= 0.5f;
    v -= base;
    v += 256.0f;
    Pane_SetX(*(void **)((u8 *)self + arg2 * 4 + 0x38), v);
}

s32 TrainingCards_WidenLastCard(u8 *arg0, f32 step, f32 limit) {
    TrainingCards *self = (TrainingCards *)arg0;
    f32 cur;
    if (self->unk48 == 0) {
        return 1;
    }
    if (limit < 0.0f || limit > 2.0f) {
        limit = 1.0f;
    }
    if (self->unk48 == 0) {
        return 1;
    }
    cur = self->unk1E4 + step;
    self->unk1E4 = cur;
    if (cur >= limit) {
        self->unk1E4 = limit;
        self->unk1E8 = self->unk1E4;
        Pane_SetScaleX(self->unk48, limit);
        TrainingCards_CenterTurningCard((u8 *)self, 1, 4);
        return 1;
    }
    Pane_SetScaleX(self->unk48, cur);
    TrainingCards_CenterTurningCard((u8 *)self, 1, 4);
    return 0;
}

#pragma dont_inline reset
#pragma dont_inline on
extern s32 TrainingCards_NarrowLastCard(u8 *, f32, f32);
extern s32 TrainingCards_WidenLastCard(u8 *, f32, f32);
extern void TrainingCards_CenterTurningCard(u8 *, s32, s32);
s32 TrainingCards_SpinLastCard(u8 *self, f32 step) {
    u32 n;
    if (((TrainingCards *)self)->unk48 == 0) {
        return 1;
    }
    n = Random_GetBelow(6) + 7;
    if (step < 0.1f) {
        step = 0.1f;
    }
    switch (((TrainingCards *)self)->unk1EC) {
    case 0:
        if (TrainingCards_NarrowLastCard(self, step, 0.0f)) {
            ((TrainingCards *)self)->unk1EC = 1;
            if (TrainingCard_IsFaceDown((u8 *)((TrainingCards *)self)->unk48)) {
                if (Random_GetBelow(100) & 1) {
                    TrainingCard_ShowSuccess((u8 *)((TrainingCards *)self)->unk48);
                } else {
                    TrainingCard_ShowFailure((u8 *)((TrainingCards *)self)->unk48);
                }
            } else {
                TrainingCard_TurnFaceDown(((TrainingCards *)self)->unk48);
            }
            TrainingCards_CenterTurningCard(self, 0, 4);
            Sound_Post(0x23BE);
        }
        break;
    case 1:
        if (TrainingCards_WidenLastCard(self, step, 2.0f)) {
            ((TrainingCards *)self)->unk1EC = 0;
            if (++*(u32 *)((u8 *)&((TrainingCards *)self)->unk1F0) >= n) {
                ((TrainingCards *)self)->unk1EC = 2;
            }
            if (((TrainingCards *)self)->unk1F0 % 2 == 0) {
                ((TrainingCards *)self)->unk1F4 -= 0.05f;
            }
        }
        break;
    case 2:
        Pane_SetScaleX(((TrainingCards *)self)->unk48, 2.0f);
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

void TrainingCards_StartReveal(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;
    if ((u8 *)self->unk48 == 0) {
        self->unk1F8 = 3;
        return;
    }
    if (TrainingCard_IsFaceDown((u8 *)self->unk48) != 0) {
        self->unk1F8 = 0;
    } else if (TrainingCard_IsShowingResult((u8 *)self->unk48) != 0) {
        self->unk1F8 = 1;
        if ((Random_GetBelow(100) & 1) != 0) {
            self->unk1EC = 4;
            TrainingCards_CenterTurningCard((u8 *)self, 1, 4);
            Pane_SetScaleX(self->unk48, 2.0f);
        }
    } else {
        self->unk1F8 = 2;
    }
    TrainingCards_CenterTurningCard((u8 *)self, 0, 4);
}
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
s32 TrainingCards_RevealLastCard(u8 *self) {
    s32 state;
    if (*(s32 *)((u8 *)&((TrainingCards *)self)->unk48) == 0) {
        return 1;
    }
    state = ((TrainingCards *)self)->unk1F8;
    if (state == 0) {
        state = ((TrainingCards *)self)->unk1EC;
        if (state == 0) goto a0;
        if (state == 1) goto a1;
        if (state == 2) goto a2;
        goto done;
    a0:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 1;
            TrainingCard_ShowResult(((TrainingCards *)self)->unk48);
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    a1:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 2;
        }
        goto done;
    a2:
        TrainingCards_CenterTurningCard(self, 1, 4);
        return 1;
    } else if (state == 1) {
        state = ((TrainingCards *)self)->unk1EC;
        if (state == 0) goto b0;
        if (state == 1) goto b1;
        if (state == 2) goto b2;
        if (state == 3) goto b3;
        if (state == 4) goto b4;
        goto done;
    b0:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 1;
            TrainingCard_TurnFaceDown(((TrainingCards *)self)->unk48);
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    b1:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 2;
        }
        goto done;
    b2:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 3;
            TrainingCard_ShowResult(((TrainingCards *)self)->unk48);
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    b3:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 4;
        }
        goto done;
    b4:
        return 1;
    } else if (state == 2) {
        state = ((TrainingCards *)self)->unk1EC;
        if (state == 0) goto c0;
        if (state == 1) goto c1;
        if (state == 2) goto c2;
        if (state == 3) goto c3;
        if (state == 4) goto c4;
        goto done;
    c0:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 1;
            TrainingCard_TurnFaceDown(((TrainingCards *)self)->unk48);
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    c1:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 2;
        }
        goto done;
    c2:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 3;
            TrainingCard_ShowResult(((TrainingCards *)self)->unk48);
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    c3:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            ((TrainingCards *)self)->unk1EC = 4;
        }
        goto done;
    c4:
        TrainingCards_CenterTurningCard(self, 1, 4);
        return 1;
    } else {
        return 1;
    }
done:
    return 0;
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

void TrainingCards_PlayResultSound(u8 *arg0) {
    s32 obj;
    s8 kind;
    obj = *(s32 *)((u8 *)&((TrainingCards *)arg0)->unk48);
    if (obj != 0) {
        if (TrainingCard_IsSuccessShown(obj) != 0) {
            Sound_Post(0x23BB);
        } else {
            Sound_Post(0x23BD);
        }
        kind = ((TrainingCards *)arg0)->unk19C;
        if (kind == 5) {
            Sound_Post(0x23C8);
        } else if (kind == 0) {
            Sound_Post(0x23C9);
        }
    }
}

extern void Vec_Subtract(void *, void *, void *);

void TrainingCards_CalcLastCardPath(u8 *arg0) {
    TrainingCards *self = (TrainingCards *)arg0;
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 f;

    Layout_LoadPoint((f32 *)(((TrainingCards *)self)->obj220), (s32)(*(void **)sceneFiles_227468_5FB30), (s32)ballJoints_227468_5FC78[4]);
    f = 2.0f * self->unk1D0;
    f *= 0.5f;
    self->unk230 = 10.0f + (256.0f - f);
    self->unk234 = self->unk224 - 20.0f;
    Vec_Subtract(v1, (u8 *)&((TrainingCards *)self)->unk230, ((TrainingCards *)self)->obj220);
    Math_CopyVec4_F118(((TrainingCards *)self)->obj240, v1);
    Vec_Divide(v2, ((TrainingCards *)self)->obj240, 20.0f);
    Math_CopyVec4_F118(((TrainingCards *)self)->obj250, v2);
    self->unk264 = 0.05f;
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V22A684;
extern void Vec_Scale2(void *, void *, f32);
s32 TrainingCards_MoveLastCard(u8 *self, s32 dir) {
    V22A684 v;
    s32 sign;
    if (((TrainingCards *)self)->unk48 == 0) {
        return 1;
    }
    sign = 1;
    if (dir < 0) {
        sign = -1;
    }
    if (++((TrainingCards *)self)->unk268 >= 20) {
        ((TrainingCards *)self)->unk268 = 0;
        Pane_SetRotZ(((TrainingCards *)self)->unk48, 0.0f);
        Pane_SetScaleXY(((TrainingCards *)self)->unk48, 2.0f, 2.0f);
        return 1;
    }
    Vec_Scale2(&v, ((TrainingCards *)self)->obj250, (f32)sign);
    Pane_AddPos(((TrainingCards *)self)->unk48, &v);
    Pane_AddScaleXY(((TrainingCards *)self)->unk48, (f32)sign * ((TrainingCards *)self)->unk264, (f32)sign * ((TrainingCards *)self)->unk264);
    Pane_AddRotZ(((TrainingCards *)self)->unk48, Math_DegreesToRadians((f32)(-(sign * 19))));
    return 0;
}

f32 Math_DegreesToRadians(f32 arg0) {
    extern const f32 lbl_1_rodata_1AC70[];
    return lbl_1_rodata_1AC70[0] * arg0;
}

void TrainingCards_RefreshStatus(void) {
    M2C_UNK SuccessStatusPanel_Refresh();
    if (SuccessStatusPanel_Get() != 0) {
        SuccessStatusPanel_Refresh();
    }
}
typedef struct { u8 kind; s8 lv; u8 b2; s8 bonus; f32 x; f32 y; u8 rest[0x38]; } E22AC78;
typedef struct {
    u8 pad0[0x90];
    E22AC78 e[3];
    u8 pad1[0x190 - 0x90 - 3 * 0x44];
    u8 lvl : 5;
    u8 flag : 1;
    u8 rest : 2;
    u8 pad2;
    s8 v192, v193, v194, v195, v196, b197, b198, b199, b19a, b19b;
    s8 x19c;
    u8 x19d;
} S22AC78;
#pragma opt_propagation off
typedef struct {
    void *p7C; u8 pad80[4]; void *p84; u8 pad88[0x91 - 0x88]; s8 b91; s8 b92; s8 b93; f32 f94; f32 f98;
    u8 f9C[4]; u8 fA0[8]; u8 fA8[4]; u8 fAC[0x14];
} E22A;
typedef struct { u8 pad0[0x7C]; E22A e[3]; u8 pad148[0x1D4 - 0x148]; f32 f1D4; f32 f1D8; } S22A;
typedef struct { u8 b[0x10]; } B22A;
void *Math_SetRect(void *, f32, f32, f32, f32);
const f32 lbl_1_rodata_1AC70[1] = { 0.017453292f };

s32 TrainingCards_FillGauge(void *arg0, s32 arg1) {
    void TrainingCards_LoadPalette(void *arg0, s32 *arg1, s32 arg2);
    s32 idx = arg1;
    S22A *s = (S22A *)arg0;
    f32 step;
    s32 n;
    f32 v;
    B22A a;
    B22A b;
    if (idx >= 3) {
        return 1;
    }
    if (s->e[idx].p7C == 0) {
        return 1;
    }
    if (s->e[idx].p84 == 0) {
        return 1;
    }
    v = s->f1D4 * ((f32)s->e[idx].b91 / 99.0f);
    s->e[idx].f98 = v;
    step = v / (f32)s->e[idx].b91;
    if (v > s->e[idx].f94) {
        if (s->e[idx].b91 > s->e[idx].b92) {
            s->e[idx].b92++;
            TrainingCards_DrawPoints((Scene_227468 *)s, (u8)s->e[idx].b92, idx);
        } else {
            TrainingCards_DrawPoints((Scene_227468 *)s, (u8)s->e[idx].b91, idx);
        }
        s->e[idx].f94 += step;
        n = s->e[idx].b92 * 10 / 99;
        if (n > 9) {
            n = 9;
        }
        TrainingCards_LoadPalette(s, (s32 *)s->e[idx].f9C, tbl22A_5FC90[n]);
        Picture_SetPalettes(s->e[idx].p7C, s->e[idx].fA0);
        TrainingCards_LoadPalette(s, (s32 *)s->e[idx].fA8, tbl22A_5FC90[n]);
        Picture_SetPalettes(s->e[idx].p84, s->e[idx].fAC);
        if (s->e[idx].f94 > s->f1D4) {
            s->e[idx].f94 = s->f1D4;
        }
        Pane_SetRect(s->e[idx].p7C, Math_SetRect(&a, s->f1D8, 0.0f, s->f1D8 + s->e[idx].f94, 448.0f));
        Pane_SetRect(s->e[idx].p84, Math_SetRect(&b, s->f1D8, 0.0f, s->f1D8 + s->e[idx].f94, 448.0f));
        return 0;
    }
    TrainingCards_LoadPalette(s, (s32 *)s->e[idx].f9C, tbl22A_5FC90[9]);
    Picture_SetPalettes(s->e[idx].p7C, s->e[idx].fA0);
    TrainingCards_DrawPoints((Scene_227468 *)s, (u8)s->e[idx].b91, idx);
    return 1;
}
#pragma opt_propagation reset
#pragma opt_propagation off
s32 TrainingCards_LowerGauge(void *arg0, s32 arg1) {
    s32 idx = arg1;
    S22A *s = (S22A *)arg0;
    f32 v;
    f32 step;
    s8 n;
    s32 k;
    B22A a;
    if (idx >= 3) {
        return 1;
    }
    if (s->e[idx].p84 == 0) {
        return 1;
    }
    n = s->e[idx].b91 - s->e[idx].b93;
    if (n < 0) {
        n = 0;
    }
    v = s->f1D4 * ((f32)n / 99.0f);
    step = (s->e[idx].f94 - v) / (f32)s->e[idx].b93;
    if (v < s->e[idx].f98) {
        if (s->e[idx].b92 > n) {
            s->e[idx].b92--;
            TrainingCards_DrawPoints((Scene_227468 *)s, (u8)s->e[idx].b92, idx);
        } else {
            TrainingCards_DrawPoints((Scene_227468 *)s, (u8)n, idx);
        }
        s->e[idx].f98 -= step;
        if (s->e[idx].f98 < 0.0f) {
            s->e[idx].f98 = 0.0f;
        }
        k = s->e[idx].b92 * 10 / 99;
        if (k > 9) {
            k = 9;
        }
        TrainingCards_LoadPalette(s, (s32 *)s->e[idx].fA8, tbl22A_5FC90[k]);
        Picture_SetPalettes(s->e[idx].p84, s->e[idx].fAC);
        Pane_SetRect(s->e[idx].p84, Math_SetRect(&a, s->f1D8, 0.0f, s->f1D8 + s->e[idx].f98, 448.0f));
        return 0;
    }
    TrainingCards_DrawPoints((Scene_227468 *)s, (u8)n, idx);
    return 1;
}

#pragma opt_propagation reset

extern u8 abs(s32);
#define SET22AC78(K, V, B) \
    s->e[n].kind = K; \
    s->e[n].lv = V; \
    if (s->e[n].lv > 99) { \
        s->e[n].lv = 99; \
    } \
    if (B != 0) { \
        s->e[n].bonus = abs(B); \
        if (s->e[n].bonus > s->e[n].lv) { \
            s->e[n].bonus = s->e[n].lv; \
        } \
    }
s32 TrainingCards_ListPoints(void *self) {
    S22AC78 *s = (S22AC78 *)self;
    s32 n = 0;
    s32 i;

    for (i = 0; i < 3; i++) {
        s->e[i].kind = 0;
        s->e[i].lv = 0;
        s->e[i].b2 = 0;
        s->e[i].bonus = 0;
        s->e[i].x = 0.0f;
        s->e[i].y = 0.0f;
    }
    s->x19c = s->lvl;
    s->x19d = s->flag != 0;
    if (s->x19c != 0 && s->x19d != 0) {
        s->x19d = 0;
    }
    if (s->x19c > 5) {
        s->x19c = 5;
    }
    if (s->v192 != 0) {
        SET22AC78(1, s->v192, s->b197)
        n++;
    }
    if (s->v193 != 0) {
        SET22AC78(2, s->v193, s->b198)
        n++;
    }
    if (s->v194 != 0) {
        SET22AC78(3, s->v194, s->b199)
        n++;
    }
    if (n >= 3) {
        return n;
    }
    if (s->v195 != 0) {
        SET22AC78(4, s->v195, s->b19a)
        n++;
    }
    if (n >= 3) {
        return n;
    }
    if (s->v196 != 0) {
        SET22AC78(5, s->v196, s->b19b)
        n++;
    }
    return n;
}

s32 TrainingCards_HasLosses(u8 *arg0) {
    s32 ret = 0;
    s32 i;
    for (i = 0; i < 3; i++) {
        if (((TrainingCards *)arg0)->unk90 != 0 && ((TrainingCards *)arg0)->unk93 != 0) {
            ret = 1;
            break;
        }
        arg0 += 0x44;
    }
    return ret;
}

s32 TrainingCards_HasBonus(u8 *arg0) {
    u8 flags = ((TrainingCards *)arg0)->unk190;
    if (((flags >> 1) & 1) || (flags & 1)) {
        return 1;
    }
    return 0;
}

extern void FileLoader_Release(void *, s32);
void TrainingCards_LoadPalette(void *arg0, s32 *arg1, s32 arg2) {
    arg1[0] = (s32)FileData_LoadPalette((s32)(*(void **)sceneFiles_227468_5FB30), arg2);
    arg1[1] = 1;
    arg1[2] = (s32)arg1;
}

void *SuccessBackground_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5FEE0);
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
    *(s32 *)((u8 *)arg0 + 0x40) = 0;
    *(u8 *)((u8 *)arg0 + 0x44) = 0;
    return arg0;
}

void* SuccessBackground_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
s32 SuccessBackground_Request(void *arg0, s32 arg1, u8 arg2) {
    s32 *slot;
    s32 r;
    if (arg1 >= 0x35) {
        return 0;
    }
    if (arg1 != 0) {
        slot = &((s32 *)((u8 *)arg0 + 0x3C))[arg2];
        if (*slot != 0) {
            SuccessBackground_ReleaseSlot(arg0, arg2);
        }
        r = FileLoader_RequestInto(Engine_GetFiles(), lbl_1_data_5FD58[arg1 * 2], (void *)lbl_1_bss_BA38[arg2],
                        (void *)(FileLoader_GetFileSize(Engine_GetFiles(), lbl_1_data_5FD58[arg1 * 2])));
        *(s32 *)((u8 *)arg0 + 0x38) = lbl_1_bss_BA38[arg2];
        *slot = arg1;
        *((u8 *)arg0 + 0x44) = 1;
        return r;
    }
    return 0;
}

void SuccessBackground_CheckLoaded(u8 *arg0) {
    if (arg0[0x44] != 0) {
        s32 v0 = *(s32 *)(arg0 + 0x3C);
        s32 a;
        s32 v1;
        s32 b;
        if (v0 != 0) {
            a = 1;
        } else {
            a = FileLoader_IsLoaded(Engine_GetFiles(), lbl_1_data_5FD58[v0 * 2]) == 0;
        }
        v1 = *(s32 *)(arg0 + 0x40);
        if (v1 != 0) {
            b = 1;
        } else {
            b = FileLoader_IsLoaded(Engine_GetFiles(), lbl_1_data_5FD58[v1 * 2]) == 0;
        }
        if (a != 0 && b != 0) {
            arg0[0x44] = 0;
        }
    }
}

#pragma use_lmw_stmw reset

#pragma dont_inline on
void SuccessBackground_ReleaseSlot(void *arg0, u8 arg1) {
    u8 *p = (u8 *)arg0 + arg1 * 4;
    s32 v = *(s32 *)(p + 0x3C);
    if (v != 0) {
        FileLoader_Release(Engine_GetFiles(), lbl_1_data_5FD58[v * 2]);
        *(s32 *)((u8 *)arg0 + 0x38) = 0;
        *(s32 *)(p + 0x3C) = 0;
        *((u8 *)arg0 + 0x44) = 0;
    }
}
#pragma dont_inline reset

void SuccessBackground_Release(void *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (*(s32 *)(p + 0x3C) != 0) {
            SuccessBackground_ReleaseSlot(arg0, i);
        }
        p += 4;
    }
    lbl_1_bss_BA40[0] = 0;
}

s32 SuccessBackground_GetFile(void *arg0, s32 arg1) {
    return lbl_1_data_5FD58[arg1 * 2];
}

s32 SuccessBackground_GetPicture(void *arg0, s32 arg1) {
    return lbl_1_data_5FD58[arg1 * 2 + 1];
}

void * lbl_1_data_5FD38[8] = {
    0, 0, (void *)TrainingCards_Destroy, (void *)UpdateTask_TryCast, (void *)TrainingCards_ForgetChild, (void *)TrainingCards_Update, (void *)TrainingCards_Release, 0
};
s32 lbl_1_data_5FD58[98] = {
    0, 0, FILE_ScsBG01, 0x400306f4, FILE_ScsBG02, 0x400306f4, FILE_ScsBG03, 0x400306f4, FILE_ScsBG04, 0x400306f4,
    FILE_ScsBG05, 0x400306f4, FILE_ScsBG06, 0x400306f4, FILE_ScsBG07, 0x400306f4, FILE_ScsBG08, 0x400306f4,
    FILE_ScsBG09, 0x400306f4, FILE_ScsBG10, 0x400306f4, FILE_ScsBG11, 0x400306f4, FILE_ScsBG12, 0x400306f4,
    FILE_ScsBG13, 0x400306f4, FILE_ScsBG14, 0x400306f4, FILE_ScsBG15, 0x400306f4, FILE_ScsBG16, 0x400306f4,
    FILE_ScsBG17, 0x400306f4, FILE_ScsBG18, 0x400306f4, FILE_ScsBG19, 0x400306f4, FILE_ScsBG20, 0x400306f4,
    FILE_ScsBG21, 0x400306f4, FILE_ScsBG22, 0x400306f4, FILE_ScsBG23, 0x400306f4, FILE_ScsBG24, 0x400306f4,
    FILE_ScsBG25, 0x400306f4, FILE_ScsBG26, 0x400306f4, FILE_ScsBG27, 0x400306f4, FILE_ScsBG28, 0x400306f4,
    FILE_ScsBG29, 0x400306f4, FILE_ScsBG30, 0x400306f4, FILE_ScsBG31, 0x400306f4, FILE_ScsBG32, 0x400306f4,
    FILE_ScsBG33, 0x400306f4, FILE_ScsBG34, 0x400306f4, FILE_ScsBG35, 0x400306f4, FILE_ScsBG36, 0x400306f4,
    FILE_ScsBG37, 0x400306f4, FILE_ScsBG38, 0x400306f4, FILE_ScsBG39, 0x400306f4, FILE_ScsBG40, 0x400306f4,
    FILE_ScsBG45, 0x400306f4, FILE_ScsBG41, 0x400306f4, FILE_ScsBG42, 0x400306f4, FILE_ScsBG43, 0x400306f4,
    FILE_ScsBG44, 0x400306f4, FILE_ScsBG46, 0x400306f4, FILE_ScsBG47, 0x400306f4, FILE_ScsBG48,
    0x400306f4
};
s32 lbl_1_bss_BA40[2];
s32 lbl_1_bss_BA38[2];
void * lbl_1_bss_BA30[2];

void *lbl_1_data_5FEE0[8] = {
    0, 0, (void *)SuccessBackground_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SuccessBackground_CheckLoaded, (void *)SuccessBackground_Release, 0
};
