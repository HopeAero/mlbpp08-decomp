/* Functions from 0x00224BD0 to 0x0022B43C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma merge_float_consts on

const volatile s16 lbl_1_rodata_1ABF8 = 8;
const volatile s16 lbl_1_rodata_1ABFA = 8;

extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);
extern void Pane_SetPos(void *, f32 *);
extern void Pane_SetScaleX(void *, f32);
extern void Pane_AddX(void *, f32);
void* TrainingCards_Get(void);
extern s32 lbl_1_bss_BA40[];
void SuccessBackground_ReleaseSlot(void *, u8);

extern void Pane_SetScaleXY(void *, f32, f32);
#pragma cplusplus on
class V228A_A { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
class V228A_B { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
struct BA58Flags13A { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; };
extern u8 lbl_1_bss_BA58[232];
extern void* lbl_1_bss_BA30[];
s32 sceneFiles_227468_5FB30[4] = { 0x1017, 0x10B6, 0, 0 };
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
extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *TrainingCards_Create(void *, void *, void *);
extern void Sound_Post(s32);
extern void fn_800224D4(void *, s32);
extern void TrainingCards_SetFailureSignVisible(u8 *, s32);
extern void TrainingCards_PulseFailureSign(u8 *);
extern s32 Engine_GetPad(void);
extern s32 PadManager_IsMotorEnabled(void);
extern void Input_StartRumbleWithStrength(s32, s32, f32);
extern s32 Input_IsAcceptPressed(s32);
extern u8 lbl_1_bss_E7B0[16];
extern s32 TrainingCards_LowerGauge(void *, s32);
extern void TrainingCards_SetRowsVisible(void *, s32);
extern void TrainingCards_SetNumbersVisible(void *, s32);
extern s32 TrainingCards_FillGauge(void *, s32);
extern void TrainingCards_RefreshStatus();
#pragma dont_inline on
extern s32 Rand_Range(s32);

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
typedef struct {
    u8 pad0[0xFE];
    u8 unkFE;
    u8 padFF[0x139 - 0xFF];
    u8 unk139_0 : 4;
    u8 unk139_4 : 1;
    u8 unk139_5 : 3;
    u8 pad13A[0x13D - 0x13A];
    u8 unk13D;
    u8 unk13E;
    u8 pad13F[0x141 - 0x13F];
    u8 unk141;
    u8 unk142;
    u8 pad143[0x2C48 - 0x143];
    u8 unk2C48;
    u8 unk2C49;
    u8 unk2C4A;
    u8 pad2C4B[0x2D58 - 0x2C4B];
} StateBA58;
#pragma cplusplus on
namespace qBA58 { extern "C" StateBA58 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline off


#pragma dont_inline reset


#pragma cplusplus on
extern "C" void Pane_Create(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Create(u32);
extern void SurfBuilder_AddGroup(int, int, int);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Layout_LoadPoint(f32 *, void *, void *);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Pane_SetPos(void *, f32 *);
extern u8 lbl_1_bss_BA58[];
}

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma cplusplus on
extern "C" void SurfBuilder_Clear(void *);

#pragma cplusplus reset

#pragma dont_inline off
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset


extern s32 FileList_IsLoaded(void *);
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
extern void UpdateTask_Create(void *);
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


void* TrainingCards_Get(void) { return lbl_1_bss_BA30[0]; }

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *TrainingCards_Create(void *, void *, void *);
#pragma dont_inline on
void TrainingCards_SetFlipStep(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x178) = arg1;
}
#pragma dont_inline reset

#pragma dont_inline on
void TrainingCards_SetWaitStep(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x174) = arg1;
}
#pragma dont_inline reset
void TrainingCards_SetStep(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x170) = arg1;
}

void TrainingCards_SetLastCardStep(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x17C) = arg1;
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
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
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
extern void UpdateTask_TryCast(void);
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
    switch (*(s32 *)(arg0 + 0x170)) {
    case 0:
        if (TrainingCards_LoadFiles(arg0)) {
            TrainingCards_SetStep(arg0, 1);
        }
        break;
    case 1:
        if (TrainingCards_WaitFiles(arg0)) {
            TrainingCards_SetStep(arg0, 2);
        }
        break;
    case 2:
        if (TrainingCards_WaitStart(arg0)) {
            TrainingCards_SetStep(arg0, 3);
        }
        break;
    case 3:
        if (TrainingCards_FlipCards(arg0)) {
            if (arg0[0x1CC] != 0) {
                Sound_Post(0x23B9);
                TrainingCards_SetStep(arg0, 6);
            } else {
                Sound_Post(0x23CA);
                TrainingCards_SetStep(arg0, 8);
            }
        }
        break;
    case 6:
        if (TrainingCards_PlayLastCard(arg0)) {
            TrainingCards_SetFlipStep(arg0, 0);
            TrainingCards_SetStep(arg0, 7);
        }
        break;
    case 7:
        if (TrainingCards_EndLastCard()) {
            if (arg0[0x1CD] == 0) {
                Sound_Post(0x23CA);
            }
            TrainingCards_SetStep(arg0, 8);
        }
        break;
    case 8:
        if (TrainingCards_FillGauges(arg0)) {
            if (TrainingCards_HasLosses(arg0)) {
                TrainingCards_SetStep(arg0, 9);
            } else if (arg0[0x1CD] != 0) {
                TrainingCards_SetStep(arg0, 10);
            } else {
                TrainingCards_SetStep(arg0, 11);
            }
        }
        break;
    case 9:
        if (TrainingCards_LowerGauges(arg0)) {
            if (arg0[0x1CD] != 0) {
                TrainingCards_SetStep(arg0, 10);
            } else {
                TrainingCards_SetStep(arg0, 11);
            }
        }
        break;
    case 10:
        if (TrainingCards_ShowFailure(arg0)) {
            TrainingCards_SetStep(arg0, 11);
        }
        break;
    case 11:
        if (TrainingCards_FadeOut(arg0)) {
            TrainingCards_SetStep(arg0, 12);
        }
        break;
    case 12:
        if (TrainingCards_Close(arg0)) {
            TrainingCards_SetStep(arg0, 13);
        }
        break;
    }
    TrainingCards_UpdateBonusSign(arg0);
}
#pragma dont_inline reset

extern void FileList_Load(void*);
s32 TrainingCards_LoadFiles(void *arg0) {
    extern void FileList_Load(void *);
    FileList_Load(sceneFiles_227468_5FB30);
    return 1;
}

s32 TrainingCards_WaitFiles(u8 *arg0) {
    if (FileList_IsLoaded(sceneFiles_227468_5FB30) == 0) {
        return 0;
    }
    TrainingCards_Build(arg0);
    arg0[0x278] = 1;
    return 1;
}

s32 TrainingCards_WaitStart(u8 *arg0) {
    if (arg0[0x27A] == 0) {
        return 0;
    }
    switch (*(s32 *)(arg0 + 0x174)) {
    case 0:
        TrainingCards_SetWaitStep(arg0, 1);
        break;
    case 1:
        return 1;
    }
    return 0;
}

extern s32 TrainingCards_NarrowCard(u8 *, s32, f32);
extern s32 TrainingCards_WidenCard(u8 *, s32, f32);
s32 TrainingCards_FlipCards(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x178)) {
    case 0:
        if (TrainingCards_NarrowCard(arg0, *(s32 *)(arg0 + 0x1C0), 0.25f)) {
            TrainingCards_SetFlipStep(arg0, 1);
        }
        break;
    case 1:
        if (TrainingCards_WidenCard(arg0, *(s32 *)(arg0 + 0x1C0), 0.25f)) {
            *(s32 *)(arg0 + 0x1C0) += 1;
            if (*(s32 *)(arg0 + 0x1C0) >= 5 - arg0[0x1CC]) {
                TrainingCards_SetFlipStep(arg0, 2);
            } else {
                TrainingCards_SetFlipStep(arg0, 0);
            }
        }
        break;
    case 2:
        TrainingCards_SetFlipStep(arg0, 1);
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
    s32 Random_GetBelow(s32);
    if (self[0x27c] != 0 && Input_IsAcceptPressed(0) != 0) {
        TrainingCards_FinishCards(self);
        return 1;
    }
    switch (*(u32 *)(self + 0x17c)) {
    case 0:
        TrainingCards_CalcLastCardPath(self);
        TrainingCards_SetLastCardStep(self, 1);
        break;
    case 1:
        if (TrainingCards_MoveLastCard(self, 1) != 0) TrainingCards_SetLastCardStep(self, 2);
        break;
    case 2:
        if (++*(u32 *)(self + 0x274) > 0x14) {
            *(s32 *)(self + 0x274) = 0;
            *(f32 *)(self + 0x1e8) = 2.0f;
            TrainingCards_SetLastCardStep(self, 4);
        }
        break;
    case 4:
        if (TrainingCards_SpinLastCard(self, *(f32 *)(self + 0x1f4)) != 0) {
            ((s32 (*)())Random_GetBelow)(2);
            TrainingCards_SetLastCardStep(self, 5);
        }
        break;
    case 5:
        if (++*(u32 *)(self + 0x274) > 0x28) {
            *(s32 *)(self + 0x274) = 0;
            *(f32 *)(self + 0x1e8) = 2.0f;
            *(s32 *)(self + 0x1ec) = 0;
            *(s32 *)(self + 0x1f0) = 0;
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
        if (++*(u32 *)(self + 0x274) > 0x28) {
            *(s32 *)(self + 0x274) = 0;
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
        if (++*(u32 *)(self + 0x274) > 0x14) TrainingCards_SetLastCardStep(self, 18);
        break;
    case 18:
        *(s32 *)(self + 0x274) = 0;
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

extern void fn_800224D4(void *, s32);
extern void TrainingCards_SetFailureSignVisible(u8 *, s32);
extern void TrainingCards_PulseFailureSign(u8 *);
extern s32 Engine_GetPad(void);
extern s32 PadManager_IsMotorEnabled(void);
extern void Input_StartRumbleWithStrength(s32, s32, f32);
extern s32 Input_IsAcceptPressed(s32);
extern u8 lbl_1_bss_E7B0[16];
extern s32 TrainingCards_LowerGauge(void *, s32);
extern void TrainingCards_SetRowsVisible(void *, s32);
extern void TrainingCards_SetNumbersVisible(void *, s32);
extern s32 TrainingCards_FillGauge(void *, s32);
extern void TrainingCards_RefreshStatus();
s32 TrainingCards_ShowFailure(u8 *arg0) {
    if (*(u32 *)(arg0 + 0x270) == 0) {
        (*(u32 *)(arg0 + 0x270))++;
        TrainingCards_SetFailureSignVisible(arg0, 1);
        if (lbl_1_bss_E7B0[7] != 0) {
            Engine_GetPad();
            if (PadManager_IsMotorEnabled() != 0) {
                Input_StartRumbleWithStrength(0, 0x1E, 0.2f);
            }
        }
    } else {
        if (++(*(u32 *)(arg0 + 0x270)) > 30) {
            *(u32 *)(arg0 + 0x270) = 0;
            return 1;
        }
    }
    TrainingCards_PulseFailureSign(arg0);
    return Input_IsAcceptPressed(0);
}

extern void Node_SetChildrenAlpha(void *, f32);
s32 TrainingCards_FadeOut(u8 *arg0) {

    TrainingCards_PulseFailureSign(arg0);
    if (Input_IsAcceptPressed(0) != 0) {
        *(u32 *)(arg0 + 0x270) += 90;
    }
    if (++(*(u32 *)(arg0 + 0x270)) < 90) {
        return 0;
    }
    if (*(f32 *)(arg0 + 0x26C) > 0.0f) {
        *(f32 *)(arg0 + 0x26C) -= 0.05f;
        if (*(f32 *)(arg0 + 0x26C) < 0.05f) {
            *(f32 *)(arg0 + 0x26C) = 0.0f;
            Node_SetChildrenAlpha(*(void **)(arg0 + 0x50), 0.0f);
            return 1;
        }
        Node_SetChildrenAlpha(*(void **)(arg0 + 0x50), *(f32 *)(arg0 + 0x26C));
    } else {
        Node_SetChildrenAlpha(*(void **)(arg0 + 0x50), 0.0f);
        return 1;
    }
    return 0;
}

s32 TrainingCards_Close(u8 *arg0) {
    if (arg0[0x27B] == 0) {
        return 0;
    }
    Sound_Post(0x40E);
    fn_800224D4(arg0, 1);
    return 1;
}

extern void TrainingCards_DestroyParts(void *);
extern void FileList_Release(void *);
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
extern "C" void *Picture_AddFromImage(void *, void *, s32);
extern "C" s32 Screen_GetHalfHeight(void);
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
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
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
            Layout_LoadPoint(&pos.x, (void *)sceneFiles_227468_5FB30[0], (void *)iconJoints_227468[1]);
            pos.y -= 3.0f;
            SurfBuilder_AddGroupAt((s32)self->iconAnim, sceneFiles_227468_5FB30[0], iconPictures_227468[self->iconKind[0]], (s16)pos.x, (s16)pos.y);
        } else {
            if (self->iconCount > 3) {
                self->iconCount = 3;
            }
            for (i = self->iconCount - 1; i >= 0; i--) {
                TrainingCards_AddPicture(self, (s32)self->iconAnim, iconPlates_227468[i], 0);
                Layout_LoadPoint(&pos.x, (void *)sceneFiles_227468_5FB30[0], (void *)iconJoints_227468[i]);
                pos.y -= (f32)(i * 3);
                SurfBuilder_AddGroupAt((s32)self->iconAnim, sceneFiles_227468_5FB30[0], iconPictures_227468[self->iconKind[i]], (s16)pos.x, (s16)pos.y);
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
            Layout_LoadPoint(&a.x, (void *)sceneFiles_227468_5FB30[0], (void *)0x40064400);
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
    Layout_LoadPoint(&a.x, (void *)sceneFiles_227468_5FB30[0], (void *)0x40066C80);
    Layout_LoadPoint(&b.x, (void *)sceneFiles_227468_5FB30[0], (void *)0x40066C84);
    TrainingCards_GetOffset(self, &step.x, &b.x, &a.x);
    self->x13C = SurfBuilder_Create(0x40);
    for (i = 0; i < 17; i++) {
        SurfBuilder_AddGroupAt((s32)self->x13C, sceneFiles_227468_5FB30[0], 0x40066E68, (s16)(a.x + (f32)i * step.x), (s16)(a.y + (f32)i * step.y));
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


extern s32 Layout_GetWidth(void);
s32 Screen_GetHalfWidth(void) {
    return (s32)(0.5f * (f32)Layout_GetWidth());
}

#pragma cplusplus on
extern "C" void Sound_Post(s32);
extern "C" void TrainingCards_SetFailureSignVisible(u8 *arg0, s32 arg1) {
    V228A_A *a = *(V228A_A **)(arg0 + 0x54);
    if (a != 0) {
        a->vf10();
    }
    V228A_B *b = *(V228A_B **)(arg0 + 0x140);
    if (b != 0) {
        b->vf10(arg1);
    }
    b = *(V228A_B **)(arg0 + 0x144);
    if (b != 0) {
        b->vf10(arg1);
    }
    if (arg1 != 0) {
        Sound_Post(0x2265);
    }
}
#pragma cplusplus reset
void TrainingCards_PulseFailureSign(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x144) == 0) return;
    if (arg0[0x1CD] == 0) return;
    if (*(f32 *)(arg0 + 0x1FC) > 1.5f) {
        *(f32 *)(arg0 + 0x200) = (-0.05f);
    } else if (*(f32 *)(arg0 + 0x1FC) > 1.3f) {
        *(f32 *)(arg0 + 0x200) = (-0.1f);
    } else if (*(f32 *)(arg0 + 0x1FC) < 1.0f) {
        *(f32 *)(arg0 + 0x200) = 0.1f;
    } else if (*(f32 *)(arg0 + 0x1FC) < 0.8f) {
        *(f32 *)(arg0 + 0x200) = 0.05f;
    }
    *(f32 *)(arg0 + 0x1FC) = *(f32 *)(arg0 + 0x1FC) + *(f32 *)(arg0 + 0x200);
    Pane_SetScaleXY(*(void **)(arg0 + 0x144), *(f32 *)(arg0 + 0x1FC), *(f32 *)(arg0 + 0x1FC));
}
#pragma cplusplus on
struct V228AF8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" s32 TrainingCards_HasLosses(u8 *);
extern "C" s32 TrainingCards_HasBonus(u8 *);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void TrainingCards_UpdateBonusSign(u8 *self) {
    if ((u32)(*(s32 *)(self + 0x170) - 3) <= 6 && *(void **)(self + 0x148) != 0 && TrainingCards_HasBonus(self) != 0) {
        if (self[0x210] != 0) {
            if (++*(u32 *)(self + 0x20C) > 6) {
                *(u32 *)(self + 0x20C) = 0;
                self[0x210] = 0;
            }
        } else {
            f32 f = *(f32 *)(self + 0x204);
            if (f > 1.25f) {
                self[0x210] = 1;
                *(f32 *)(self + 0x208) = (-0.03f);
            } else if (f < 0.8f) {
                self[0x210] = 1;
                *(f32 *)(self + 0x208) = 0.03f;
            }
            if (TrainingCards_HasLosses(self) != 0 && *(s32 *)(self + 0x170) >= 9) {
                (*(V228AF8 **)(self + 0x148))->v10(0);
                if (*(V228AF8 **)(self + 0x64) != 0) {
                    (*(V228AF8 **)(self + 0x64))->v10(1);
                }
            } else {
                f32 g = *(f32 *)(self + 0x204) + *(f32 *)(self + 0x208);
                *(f32 *)(self + 0x204) = g;
                Pane_SetScaleXY(*(void **)(self + 0x148), g, g);
            }
        }
    }
}
#pragma cplusplus reset


extern void Pane_SetPosXY(void *, f32, f32);
extern void *Button_Create(void);
extern void Button_SetPicture(void *, void *, void *);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);
void *TrainingCards_CreateButton(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 v[2] __attribute__((aligned(16)));
    void *r = Button_Create();
    Button_SetPicture(r, *(void **)sceneFiles_227468_5FB30, arg2);
    if (arg3 != 0) {
        Math_ClearVec4(v);
        Layout_LoadPoint(v, *(void **)sceneFiles_227468_5FB30, arg3);
        Pane_SetPosXY(r, v[0], v[1]);
    }
    return r;
}

extern void SurfBuilder_AddGroup(int, int, int);
extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
void TrainingCards_AddPicture(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    f32 v[2] __attribute__((aligned(16)));
    if (arg3 != 0) {
        Math_ClearVec4(v);
        Layout_LoadPoint(v, *(void **)sceneFiles_227468_5FB30, arg3);
        SurfBuilder_AddGroupAt(arg1, *(s32 *)sceneFiles_227468_5FB30, arg2, (s16)v[0], (s16)v[1]);
    } else {
        SurfBuilder_AddGroup(arg1, *(s32 *)sceneFiles_227468_5FB30, arg2);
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


extern void Pane_SetScaleXY(void *, f32, f32);
extern void Sound_Post(s32);
extern u8 lbl_1_bss_BA58[232];
s32 TrainingCards_ListAilments(u8 *arg0) {
    s32 n = 0;
    *(s32 *)(arg0 + 0x180) = 0;
    *(s32 *)(arg0 + 0x184) = 0;
    *(s32 *)(arg0 + 0x188) = 0;
    if (((struct BA58Flags13A *)&lbl_1_bss_BA58[0x13A])->b1) {
        *(s32 *)(arg0 + 0x180 + n * 4) = 1;
        n++;
    }
    if (((struct BA58Flags13A *)&lbl_1_bss_BA58[0x13A])->b2) {
        *(s32 *)(arg0 + 0x180 + n * 4) = 2;
        n++;
    }
    if (((struct BA58Flags13A *)&lbl_1_bss_BA58[0x13A])->b4) {
        *(s32 *)(arg0 + 0x180 + n * 4) = 3;
        n++;
    }
    if (((struct BA58Flags13A *)&lbl_1_bss_BA58[0x13A])->b5) {
        if (n >= 3) return n;
        *(s32 *)(arg0 + 0x180 + n * 4) = 4;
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
        if (*(V228A_B **)(p + 0x8C) != 0) {
            (*(V228A_B **)(p + 0x8C))->vf10(arg1);
        }
        p += 0x44;
    }
}
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void *Picture_AddFromImage(void *, void *, s32);
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" void TrainingCards_LoadPalette(void *, s32 *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_Clear(void *);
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
extern "C" s32 Rand_Range(s32);
extern "C" s32 Random_GetBelow(s32);
struct S2295D8 { u8 pad0[0x19C]; s8 a; s8 b; u8 pad1[2]; s32 r[5]; u8 pad2[0x1CC - 0x1B4]; u8 x; u8 y; };
extern "C" void TrainingCards_DealCards(u8 *self) {
    s32 i;
    s32 m;
    s32 n;
    n = (s8)self[0x19C];
    m = 5 - n;
    self[0x1CD] = 0;
    self[0x1CC] = 0;
    if (n <= 0) {
        self[0x1CD] = 1;
        if (self[0x19D] != 0) {
            self[0x1CC] = 0;
        } else {
            self[0x1CC] = 1;
        }
    } else if (n <= 1) {
        self[0x1CC] = 1;
    } else if (n >= 5) {
        if (Random_GetBelow(3) != 0) {
            self[0x1CC] = 1;
        } else {
            self[0x1CC] = 0;
        }
    } else if (n == 4) {
        if (Random_GetBelow(3) != 0) {
            self[0x1CC] = 0;
        } else {
            self[0x1CC] = 1;
        }
    } else {
        self[0x1CD] = 0;
        self[0x1CC] = 0;
    }
    for (i = 0; i < 5; i++) {
        if (*(s8 *)(self + 0x19C) == 5) {
            ((S2295D8 *)self)->r[i] = 0;
        } else if (*(s8 *)(self + 0x19C) == 0) {
            ((S2295D8 *)self)->r[i] = 1;
        } else if (*(s8 *)(self + 0x19C) == 1) {
            if (i == 4) {
                ((S2295D8 *)self)->r[i] = 0;
            } else {
                ((S2295D8 *)self)->r[i] = 1;
            }
        } else if (*(s8 *)(self + 0x19C) == 4) {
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


extern "C" u8 SuccessEvent_IsFlagSet(s32);
extern "C" void *TrainingCard_New(void *arg0, u8 *arg1);
#pragma use_lmw_stmw on
extern "C" void TrainingCards_CreateCards(u8 *arg0) {
    typedef struct { u8 pad : 6; u8 b1 : 1; u8 b0 : 1; } Flags190;
    f32 v[4] __attribute__((aligned(16)));
    u8 *p;
    void **tbl;
    s32 i;
    s32 other;
    Math_ClearVec4(v);
    other = Player_GetMainPosition(lbl_1_bss_BA58) != 1;
    arg0[0x1B5] = other != 0;
    arg0[0x1B6] = SuccessEvent_IsFlagSet(0);
    arg0[0x1B8] = ((Flags190 *)(arg0 + 0x190))->b0 != 0;
    arg0[0x1B9] = ((Flags190 *)(arg0 + 0x190))->b1 != 0;
    tbl = ballJoints_227468_5FC78;
    p = arg0;
    for (i = 0; i < 5; i++, p += 4, tbl++) {
        arg0[0x1B4] = i;
        arg0[0x1B7] = *(s32 *)(p + 0x1A0) != 0;
        Layout_LoadPoint(v, *(void **)sceneFiles_227468_5FB30, *tbl);
        *(void **)(p + 0x38) = TrainingCard_New(*(void **)(arg0 + 0x50), arg0 + 0x1B4);
        Pane_SetPos(*(void **)(p + 0x38), v);
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Pane_SetPos(void *, f32 *);
extern void Pane_SetRotZ(void *, f32);
extern void TrainingCard_ShowResult(void *);
s32 TrainingCard_IsFaceDown(u8 *arg0);
void TrainingCards_FinishCards(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *p;
    void **tbl;
    s32 i;
    Math_ClearVec4(v);
    tbl = ballJoints_227468_5FC78;
    p = arg0;
    for (i = 0; i < 5; i++, p += 4, tbl++) {
        if (*(void **)(p + 0x38) != 0) {
            Layout_LoadPoint(v, *(void **)sceneFiles_227468_5FB30, *tbl);
            Pane_SetPos(*(void **)(p + 0x38), v);
            Pane_SetScaleXY(*(void **)(p + 0x38), 1.0f, 1.0f);
            if (arg0[0x1CC] != 0 && i == 4) {
                Pane_SetRotZ(*(void **)(p + 0x38), 0.0f);
                if (TrainingCard_IsFaceDown(*(u8 **)(p + 0x38)) != 0) {
                    TrainingCard_ShowResult(*(void **)(p + 0x38));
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
    Layout_LoadPoint(a, *(void **)sceneFiles_227468_5FB30, (void *)0x40043CA0);
    Layout_LoadPoint(b, *(void **)sceneFiles_227468_5FB30, (void *)0x40043CA4);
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
    Layout_LoadPoint(a, *(void **)sceneFiles_227468_5FB30, (void *)0x40064400);
    Layout_LoadPoint(b, *(void **)sceneFiles_227468_5FB30, (void *)0x40064404);
    TrainingCards_GetOffset(arg0, out, b, a);
    return out[0];
}

s32 TrainingCard_IsSuccessShown(s32 arg0);
s32 TrainingCards_WidenCard(u8 *arg0, s32 arg1, f32 arg2) {
    f32 v[4] __attribute__((aligned(16)));
    f32 t;
    f32 rate;
    u8 *p;
    s32 off;
    if (arg1 >= 5) {
        return 1;
    }
    off = arg1 * 4;
    p = arg0 + off;
    if (*(void **)(p + 0x38) == 0) {
        return 1;
    }
    Math_ClearVec4(v);
    t = *(f32 *)(arg0 + 0x1DC) + arg2;
    *(f32 *)(arg0 + 0x1DC) = t;
    if (t >= 1.0f) {
        *(f32 *)(arg0 + 0x1DC) = 0.0f;
        Pane_SetScaleX(*(void **)(p + 0x38), 1.0f);
        Layout_LoadPoint(v, *(void **)sceneFiles_227468_5FB30, *(void **)((u8 *)ballJoints_227468_5FC78 + off));
        Pane_SetPos(*(void **)(p + 0x38), v);
        if (TrainingCard_IsSuccessShown(*(s32 *)(p + 0x38)) != 0) {
            Sound_Post(0x23BA);
        } else {
            Sound_Post(0x23BC);
        }
        return 1;
    }
    Pane_SetScaleX(*(void **)(p + 0x38), t);
    rate = -*(f32 *)(arg0 + 0x1D0);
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
    if (arg0[0x27D] != 0) {
        arg0[0x27D] = 0;
        Sound_Post(0x23BE);
    }
    t = *(f32 *)(arg0 + 0x1E0) - arg2;
    *(f32 *)(arg0 + 0x1E0) = t;
    if (t <= 0.0f) {
        *(f32 *)(arg0 + 0x1E0) = 1.0f;
        Pane_SetScaleX(*(void **)(p + 0x38), 0.0f);
        TrainingCards_TurnCardUp(arg0, arg1);
        arg0[0x27D] = 1;
        return 1;
    }
    Pane_SetScaleX(*(void **)(p + 0x38), t);
    rate = *(f32 *)(arg0 + 0x1D0);
    rate *= arg2;
    rate *= 0.5f;
    Pane_AddX(*(void **)(p + 0x38), rate);
    return 0;
}

extern void TrainingCard_SetBackVisible(void *, s32);
extern void TrainingCard_SetFaceVisible(void *, s32);
extern void Pane_SetX(void *, f32);
extern void TrainingCards_GetOffset(void *arg0, f32 *out, f32 *a, f32 *b);
void TrainingCards_TurnCardUp(u8 *arg0, s32 arg1) {
    if (arg1 < 5 && *(void **)(arg0 + arg1 * 4 + 0x38) != 0) {
        TrainingCard_SetBackVisible(*(void **)(arg0 + arg1 * 4 + 0x38), 0);
        TrainingCard_SetFaceVisible(*(void **)(arg0 + arg1 * 4 + 0x38), 1);
    }
}

extern void Pane_SetScaleX(void *, f32);
extern void TrainingCards_CenterTurningCard(u8 *, s32, s32);
s32 TrainingCards_NarrowLastCard(u8 *arg0, f32 step, f32 limit) {
    f32 remaining;
    if (*(void **)(arg0 + 0x48) == 0) {
        return 1;
    }
    if (limit < 0.0f || limit > 2.0f) {
        limit = 0.0f;
    }
    remaining = *(f32 *)(arg0 + 0x1E8) - step;
    *(f32 *)(arg0 + 0x1E8) = remaining;
    if (remaining <= limit) {
        *(f32 *)(arg0 + 0x1E8) = limit;
        *(f32 *)(arg0 + 0x1E4) = *(f32 *)(arg0 + 0x1E8);
        Pane_SetScaleX(*(void **)(arg0 + 0x48), *(f32 *)(arg0 + 0x1E4));
        TrainingCards_CenterTurningCard(arg0, 0, 4);
        return 1;
    }
    Pane_SetScaleX(*(void **)(arg0 + 0x48), remaining);
    TrainingCards_CenterTurningCard(arg0, 0, 4);
    return 0;
}

#pragma dont_inline on
void TrainingCards_CenterTurningCard(u8 *arg0, s32 arg1, s32 arg2) {
    f32 f;
    f32 base;
    f32 size;
    f32 v;
    if (arg1 != 0) {
        f = *(f32 *)(arg0 + 0x1E4);
    } else {
        f = *(f32 *)(arg0 + 0x1E8);
    }
    if (f <= 0.0f) {
        f = 0.0f;
    }
    base = *(f32 *)(arg0 + 0x1D0);
    size = base * (2.0f - f);
    v = size;
    v *= 0.5f;
    v -= base;
    v += 256.0f;
    Pane_SetX(*(void **)(arg0 + arg2 * 4 + 0x38), v);
}

s32 TrainingCards_WidenLastCard(u8 *arg0, f32 step, f32 limit) {
    f32 cur;
    if (*(void **)(arg0 + 0x48) == 0) {
        return 1;
    }
    if (limit < 0.0f || limit > 2.0f) {
        limit = 1.0f;
    }
    if (*(void **)(arg0 + 0x48) == 0) {
        return 1;
    }
    cur = *(f32 *)(arg0 + 0x1E4) + step;
    *(f32 *)(arg0 + 0x1E4) = cur;
    if (cur >= limit) {
        *(f32 *)(arg0 + 0x1E4) = limit;
        *(f32 *)(arg0 + 0x1E8) = *(f32 *)(arg0 + 0x1E4);
        Pane_SetScaleX(*(void **)(arg0 + 0x48), limit);
        TrainingCards_CenterTurningCard(arg0, 1, 4);
        return 1;
    }
    Pane_SetScaleX(*(void **)(arg0 + 0x48), cur);
    TrainingCards_CenterTurningCard(arg0, 1, 4);
    return 0;
}

#pragma dont_inline reset
#pragma dont_inline on
extern s32 TrainingCards_NarrowLastCard(u8 *, f32, f32);
extern s32 TrainingCards_WidenLastCard(u8 *, f32, f32);
extern s32 TrainingCard_IsFaceDown(u8 *);
extern void TrainingCard_ShowSuccess(u8 *);
extern void TrainingCard_ShowFailure(u8 *);
extern void TrainingCard_TurnFaceDown(void *);
extern void TrainingCards_CenterTurningCard(u8 *, s32, s32);
extern void Sound_Post(s32);
extern void Pane_SetScaleX(void *, f32);
extern s32 Random_GetBelow(s32);
s32 TrainingCards_SpinLastCard(u8 *self, f32 step) {
    u32 n;
    if (*(void **)(self + 0x48) == 0) {
        return 1;
    }
    n = Random_GetBelow(6) + 7;
    if (step < 0.1f) {
        step = 0.1f;
    }
    switch (*(s32 *)(self + 0x1EC)) {
    case 0:
        if (TrainingCards_NarrowLastCard(self, step, 0.0f)) {
            *(s32 *)(self + 0x1EC) = 1;
            if (TrainingCard_IsFaceDown(*(u8 **)(self + 0x48))) {
                if (Random_GetBelow(100) & 1) {
                    TrainingCard_ShowSuccess(*(u8 **)(self + 0x48));
                } else {
                    TrainingCard_ShowFailure(*(u8 **)(self + 0x48));
                }
            } else {
                TrainingCard_TurnFaceDown(*(void **)(self + 0x48));
            }
            TrainingCards_CenterTurningCard(self, 0, 4);
            Sound_Post(0x23BE);
        }
        break;
    case 1:
        if (TrainingCards_WidenLastCard(self, step, 2.0f)) {
            *(s32 *)(self + 0x1EC) = 0;
            if (++*(u32 *)(self + 0x1F0) >= n) {
                *(s32 *)(self + 0x1EC) = 2;
            }
            if (*(s32 *)(self + 0x1F0) % 2 == 0) {
                *(f32 *)(self + 0x1F4) -= 0.05f;
            }
        }
        break;
    case 2:
        Pane_SetScaleX(*(void **)(self + 0x48), 2.0f);
        return 1;
    }
    return 0;
}
#pragma dont_inline reset


extern s32 Random_GetBelow(s32);
void TrainingCards_StartReveal(u8 *arg0) {
    if (*(u8 **)(arg0 + 0x48) == 0) {
        *(s32 *)(arg0 + 0x1F8) = 3;
        return;
    }
    if (TrainingCard_IsFaceDown(*(u8 **)(arg0 + 0x48)) != 0) {
        *(s32 *)(arg0 + 0x1F8) = 0;
    } else if (TrainingCard_IsShowingResult(*(u8 **)(arg0 + 0x48)) != 0) {
        *(s32 *)(arg0 + 0x1F8) = 1;
        if ((Random_GetBelow(100) & 1) != 0) {
            *(s32 *)(arg0 + 0x1EC) = 4;
            TrainingCards_CenterTurningCard(arg0, 1, 4);
            Pane_SetScaleX(*(void **)(arg0 + 0x48), 2.0f);
        }
    } else {
        *(s32 *)(arg0 + 0x1F8) = 2;
    }
    TrainingCards_CenterTurningCard(arg0, 0, 4);
}
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
s32 TrainingCards_RevealLastCard(u8 *self) {
    s32 state;
    if (*(s32 *)(self + 0x48) == 0) {
        return 1;
    }
    state = *(s32 *)(self + 0x1F8);
    if (state == 0) {
        state = *(s32 *)(self + 0x1EC);
        if (state == 0) goto a0;
        if (state == 1) goto a1;
        if (state == 2) goto a2;
        goto done;
    a0:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 1;
            TrainingCard_ShowResult(*(void **)(self + 0x48));
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    a1:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 2;
        }
        goto done;
    a2:
        TrainingCards_CenterTurningCard(self, 1, 4);
        return 1;
    } else if (state == 1) {
        state = *(s32 *)(self + 0x1EC);
        if (state == 0) goto b0;
        if (state == 1) goto b1;
        if (state == 2) goto b2;
        if (state == 3) goto b3;
        if (state == 4) goto b4;
        goto done;
    b0:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 1;
            TrainingCard_TurnFaceDown(*(void **)(self + 0x48));
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    b1:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 2;
        }
        goto done;
    b2:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 3;
            TrainingCard_ShowResult(*(void **)(self + 0x48));
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    b3:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 4;
        }
        goto done;
    b4:
        return 1;
    } else if (state == 2) {
        state = *(s32 *)(self + 0x1EC);
        if (state == 0) goto c0;
        if (state == 1) goto c1;
        if (state == 2) goto c2;
        if (state == 3) goto c3;
        if (state == 4) goto c4;
        goto done;
    c0:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 1;
            TrainingCard_TurnFaceDown(*(void **)(self + 0x48));
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    c1:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 2;
        }
        goto done;
    c2:
        if (TrainingCards_NarrowLastCard(self, 0.4f, 0.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 3;
            TrainingCard_ShowResult(*(void **)(self + 0x48));
            TrainingCards_CenterTurningCard(self, 0, 4);
        }
        goto done;
    c3:
        if (TrainingCards_WidenLastCard(self, 0.4f, 2.0f) != 0) {
            *(s32 *)(self + 0x1EC) = 4;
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
    s32 TrainingCard_IsSuccessShown(s32);
    void Sound_Post(s32);
    s32 obj;
    s8 kind;
    obj = *(s32 *)(arg0 + 0x48);
    if (obj != 0) {
        if (TrainingCard_IsSuccessShown(obj) != 0) {
            Sound_Post(0x23BB);
        } else {
            Sound_Post(0x23BD);
        }
        kind = *(s8 *)(arg0 + 0x19C);
        if (kind == 5) {
            Sound_Post(0x23C8);
        } else if (kind == 0) {
            Sound_Post(0x23C9);
        }
    }
}

extern void Vec_Subtract(f32 *, void *, void *);
extern void Math_CopyVec4_F118(void *, f32 *);
extern void Vec_Divide(f32 *, void *, f32);


void TrainingCards_CalcLastCardPath(u8 *arg0) {
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 f;

    Layout_LoadPoint((f32 *)(arg0 + 0x220), *(void **)sceneFiles_227468_5FB30, ballJoints_227468_5FC78[4]);
    f = 2.0f * *(f32 *)(arg0 + 0x1D0);
    f *= 0.5f;
    *(f32 *)(arg0 + 0x230) = 10.0f + (256.0f - f);
    *(f32 *)(arg0 + 0x234) = *(f32 *)(arg0 + 0x224) - 20.0f;
    Vec_Subtract(v1, arg0 + 0x230, arg0 + 0x220);
    Math_CopyVec4_F118(arg0 + 0x240, v1);
    Vec_Divide(v2, arg0 + 0x240, 20.0f);
    Math_CopyVec4_F118(arg0 + 0x250, v2);
    *(f32 *)(arg0 + 0x264) = 0.05f;
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V22A684;
extern void Pane_SetRotZ(void *, f32);
extern void Pane_SetScaleXY(void *, f32, f32);
extern void Vec_Scale2(void *, void *, f32);
extern void Pane_AddPos(void *, void *);
extern void Pane_AddScaleXY(void *, f32, f32);
extern f32 Math_DegreesToRadians(f32);
extern void Pane_AddRotZ(void *, f32);
s32 TrainingCards_MoveLastCard(u8 *self, s32 dir) {
    V22A684 v;
    s32 sign;
    if (*(void **)(self + 0x48) == 0) {
        return 1;
    }
    sign = 1;
    if (dir < 0) {
        sign = -1;
    }
    if (++*(s32 *)(self + 0x268) >= 20) {
        *(s32 *)(self + 0x268) = 0;
        Pane_SetRotZ(*(void **)(self + 0x48), 0.0f);
        Pane_SetScaleXY(*(void **)(self + 0x48), 2.0f, 2.0f);
        return 1;
    }
    Vec_Scale2(&v, self + 0x250, (f32)sign);
    Pane_AddPos(*(void **)(self + 0x48), &v);
    Pane_AddScaleXY(*(void **)(self + 0x48), (f32)sign * *(f32 *)(self + 0x264), (f32)sign * *(f32 *)(self + 0x264));
    Pane_AddRotZ(*(void **)(self + 0x48), Math_DegreesToRadians((f32)(-(sign * 19))));
    return 0;
}


f32 Math_DegreesToRadians(f32 arg0) {
    extern const f32 lbl_1_rodata_1AC70[];
    return lbl_1_rodata_1AC70[0] * arg0;
}

void TrainingCards_RefreshStatus(void) {
    M2C_UNK SuccessStatusPanel_Refresh();
    s32 SuccessStatusPanel_Get();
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
        if (*(s8 *)(arg0 + 0x90) != 0 && *(s8 *)(arg0 + 0x93) != 0) {
            ret = 1;
            break;
        }
        arg0 += 0x44;
    }
    return ret;
}

s32 TrainingCards_HasBonus(u8 *arg0) {
    u8 flags = arg0[0x190];
    if (((flags >> 1) & 1) || (flags & 1)) {
        return 1;
    }
    return 0;
}

extern s32 FileData_LoadPalette(void *, s32);
extern void UpdateTask_Create(void *);
extern void *Engine_GetFiles(void);
extern s32 FileLoader_GetFileSize(void *, s32);
extern s32 FileLoader_RequestInto(void *, s32, s32, s32);
extern void FileLoader_Release(void *, s32);
void TrainingCards_LoadPalette(void *arg0, s32 *arg1, s32 arg2) {
    arg1[0] = FileData_LoadPalette(*(void **)sceneFiles_227468_5FB30, arg2);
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

extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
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
        r = FileLoader_RequestInto(Engine_GetFiles(), lbl_1_data_5FD58[arg1 * 2], lbl_1_bss_BA38[arg2],
                        FileLoader_GetFileSize(Engine_GetFiles(), lbl_1_data_5FD58[arg1 * 2]));
        *(s32 *)((u8 *)arg0 + 0x38) = lbl_1_bss_BA38[arg2];
        *slot = arg1;
        *((u8 *)arg0 + 0x44) = 1;
        return r;
    }
    return 0;
}

extern s32 FileLoader_IsLoaded(void *, s32);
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

extern s32 lbl_1_data_5FD58[];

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
    0, 0, 3902, 0x400306f4, 3903, 0x400306f4, 3904, 0x400306f4, 3905, 0x400306f4, 3906, 0x400306f4, 3907,
    0x400306f4, 3908, 0x400306f4, 3909, 0x400306f4, 3910, 0x400306f4, 3911, 0x400306f4, 3912, 0x400306f4, 3913,
    0x400306f4, 3914, 0x400306f4, 3915, 0x400306f4, 3916, 0x400306f4, 3917, 0x400306f4, 3918, 0x400306f4, 3919,
    0x400306f4, 3920, 0x400306f4, 3921, 0x400306f4, 3922, 0x400306f4, 3923, 0x400306f4, 3924, 0x400306f4, 3925,
    0x400306f4, 3926, 0x400306f4, 3927, 0x400306f4, 3928, 0x400306f4, 3929, 0x400306f4, 3930, 0x400306f4, 3931,
    0x400306f4, 3932, 0x400306f4, 3933, 0x400306f4, 3934, 0x400306f4, 3935, 0x400306f4, 3936, 0x400306f4, 3937,
    0x400306f4, 3938, 0x400306f4, 3939, 0x400306f4, 3940, 0x400306f4, 3941, 0x400306f4, 4165, 0x400306f4, 4161,
    0x400306f4, 4162, 0x400306f4, 4163, 0x400306f4, 4164, 0x400306f4, 4239, 0x400306f4, 4240, 0x400306f4, 4241,
    0x400306f4
};
s32 lbl_1_bss_BA40[2];
s32 lbl_1_bss_BA38[2];
void * lbl_1_bss_BA30[2];

extern void UpdateTask_OnMessage(void *, void *);
void *lbl_1_data_5FEE0[8] = {
    0, 0, (void *)SuccessBackground_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SuccessBackground_CheckLoaded, (void *)SuccessBackground_Release, 0
};
