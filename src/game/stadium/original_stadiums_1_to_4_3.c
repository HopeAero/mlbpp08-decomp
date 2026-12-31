/* Functions from 0x00704D18 to 0x00705100 of ovl_main. */
#include "common.h"


/* raise a part's height (+0x44) by step, and report once it reaches limit */

extern void Stadium_HideUnseenParts(void *);
extern s32 Memory_New(s32);
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
extern s32 Task_Start(s32, s32, s32);
extern void Stadium_Create(void *, s32);
extern f32 *PlayCamera_GetPlace(void *, f32 *, u8);
extern void PlayCamera_SetPlace(void *, s32, f32 *);
extern void Stadium_Build();
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Stadium_SetAtBatView(void *);
extern void PlayCamera_StartHomeRunTrot(void *);
extern void PlayCamera_UpdateHomeRunTrot(void *);
extern void Stadium_Release(void *);


#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset


#pragma fp_contract off

#pragma fp_contract reset

extern void Stadium_RequestFiles(void *);
extern void Stadium_Build();


#pragma dont_inline on


#pragma dont_inline off


#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset


#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);

#pragma pop


#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayCamera_StartHomeRunTrot(void *);
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
#pragma cplusplus reset


#pragma dont_inline off

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset


#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma cplusplus on

#pragma dont_inline off


#pragma dont_inline reset

#pragma cplusplus reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif
extern "C" void Stadium_HideUnseenParts(void *);
extern "C" void Stadium_Update(void *);


#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Stadium_HideUnseenParts(void *);
#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset


extern "C" void Stadium_HideUnseenParts(void *);


#pragma cplusplus on
extern "C" {
extern void PlayCamera_UpdateHomeRunTrot(void *);
}
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus reset


extern void *lbl_1_data_166620[];
/* Creates the invented stadium of file org03 when that stadium is chosen. */
s32 Org03Stadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_166620);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_166620) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Removes the invented stadium of file org03 from memory. */
s32 Org03Stadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_704E04(s32 arg0, s32 arg1) {
    return Org03Stadium_Destroy(arg0 - 0x40, arg1);
}

/* Creates the invented stadium of file org04 when that stadium is chosen. */
s32 Org04Stadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    extern void *lbl_1_data_166738[];
    f32 v[4] __attribute__((aligned(16)));
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_166738);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_166738) + 0x1C;
        v[2] = 0.0f;
        v[1] = 0.0f;
        v[0] = 0.0f;
        v[3] = 1.0f;
        PlayCamera_GetPlace((u8 *)result + 0x40, v, 11);
        v[2] = 110.0f;
        PlayCamera_SetPlace((u8 *)result + 0x40, 11, v);
        PlayCamera_GetPlace((u8 *)result + 0x40, v, 12);
        v[2] = 110.0f;
        PlayCamera_SetPlace((u8 *)result + 0x40, 12, v);
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}
#pragma dont_inline on
extern u8 lbl_1_data_1666D0[];
typedef struct { u8 pad[0x64]; s32 kind; } C704F10;
typedef struct { u8 pad[0x50]; u16 flags; u8 pad52; u8 slot; } I704F10;
typedef struct {
    u8 pad0[0x5f0]; void **parts; u8 pad1[0x600 - 0x5f4]; s32 numParts; u8 pad2[0x698 - 0x604]; C704F10 *sky; u8 pad3[0x6b4 - 0x69c]; I704F10 *entries;
} S704F10;
typedef struct { f32 r, g, b, a; } V704F10 __attribute__((aligned(16)));
extern void Sky_SetTimeOfDay();
extern void Sky_GetOutsideTint();
extern void Node_SetColor();
extern s32 Org04Stadium_Destroy(s32 arg0, int arg1);
extern void Org04Stadium_TintBySky(S704F10 *p, s32 a1, s32 a2, u8 *c);
extern void PlayCamera_LimitBehindHome(void);
extern void PlayCamera_StartBaserunningView(void);
extern void PlayCamera_StartHighView(void);
extern void PlayCamera_StartHomeRunMode(void);
extern void PlayCamera_StartInjuryView(void);
extern void PlayCamera_StartTelevisionView(void);
extern void PlayCamera_StartTurningView(void);
extern void Stadium_ChangeWind(void);
extern void Stadium_CreateCrowd(void);
extern void Stadium_CreateVideoBoard(void);
extern void Stadium_RunStep(void);
extern void Stadium_SetClosedRoofLights(void);
extern void Stadium_SetFloodlightsByTime(void);
extern void Stadium_SetLampGlowByTime(void);
extern void Stadium_SetPieceDrawMode(void);
extern void Stadium_SetShadowsByTime(void);
extern void Stadium_TintBySky(void);
extern void Stadium_UpdateScoreboard(void);
extern void Stadium_WaitFiles(void);
extern void fn_1_537C5C(void);
extern void fn_1_6E5AC4(void);
extern void fn_1_6E5ACC(void);
extern void fn_1_6E5CE8(void);
extern void fn_1_6E5CEC(void);
extern void fn_1_6E82F4(void);
extern s32 fn_1_7050F8(s32 arg0, s32 arg1);
extern void UpdateTask_TryCast(void);

/* Gives the sky of the invented stadium of file org04 its colours, with a tint of its own for the scenery outside. */
void Org04Stadium_TintBySky(S704F10 *p, s32 a1, s32 a2, u8 *c) {
    V704F10 b;
    V704F10 a;
    s32 i;
    b.r = 1.0f; b.g = 1.0f; b.b = 1.0f; b.a = 1.0f;
    a.r = 1.0f; a.g = 1.0f; a.b = 1.0f; a.a = 1.0f;
    if (p->sky != 0) {
        s32 idx;
        Sky_SetTimeOfDay(p->sky, a1, a2, c[0], c[2]);
        Sky_GetOutsideTint(p->sky, &b);
        idx = p->sky->kind;
        a.r = ((u8 (*)[3])lbl_1_data_1666D0)[idx][0] / 255.0f;
        a.g = ((u8 (*)[3])lbl_1_data_1666D0)[idx][1] / 255.0f;
        a.b = ((u8 (*)[3])lbl_1_data_1666D0)[idx][2] / 255.0f;
    }
    for (i = 0; i < p->numParts; i++) {
        I704F10 *e = &p->entries[i];
        if ((s32)e->slot == 1) Node_SetColor(p->parts[i], &a);
        else if (e->flags & 0x2000) Node_SetColor(p->parts[i], &b);
    }
}
#pragma dont_inline reset


/* Removes the invented stadium of file org04 from memory. */
s32 Org04Stadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 fn_1_7050F8(s32 arg0, s32 arg1) {
    return Org04Stadium_Destroy(arg0 - 0x40, arg1);
}

void *lbl_1_data_166620[44] = {
    0, 0, (void *)Org03Stadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_704E04, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
u8 lbl_1_data_1666D0[104] = {
    200, 200, 200, 116, 116, 116, 130, 130, 130, 196, 196, 196, 176, 176, 176, 168, 150, 150, 151, 126, 126, 141,
    113, 106, 130, 107, 93, 121, 98, 84, 111, 88, 74, 100, 77, 63, 95, 72, 58, 126, 101, 80, 114, 89, 68, 81, 75,
    72, 70, 69, 69, 56, 54, 54, 49, 45, 45, 41, 41, 41, 100, 100, 100, 94, 94, 94, 89, 89, 89, 78, 78, 78, 67, 67,
    67, 53, 53, 53, 48, 48, 48, 75, 75, 75, 67, 67, 67, 72, 72, 72, 62, 62, 62, 55, 55, 55, 50, 50, 50, 44, 44, 44,
    0, 0
};
void *lbl_1_data_166738[44] = {
    0, 0, (void *)Org04Stadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_7050F8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Org04Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
