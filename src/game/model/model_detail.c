// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern f32 lbl_1_bss_8398;
extern f32 lbl_1_bss_839C;

f32 sWide_24AF8 = 600.0f;
static f32 sHigh = 400.0f;
static f32 sScale = 0.43633232f;
/* When the game loads, works out the two distances at which the characters lose detail. */
void ModelDetail_InitLimits(void) {
    lbl_1_bss_8398 = sWide_24AF8 * sScale;
    lbl_1_bss_839C = sHigh * sScale;
}
__declspec(section ".ctors") static void (*const ModelDetail_InitLimits_ctor)(void) = ModelDetail_InitLimits;


extern void ModelDetail_Destroy(void);
extern void ModelDetail_RunStep(void);
extern void ModelDetail_UpdateAll(void);
extern void fn_1_156788(void);
extern void fn_1_15678C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern s32 lbl_1_data_24B1C[1];
extern s32 lbl_1_data_24B20[2];
void *lbl_1_data_24B04[3] = { 0, (void *)0xffffffff, (void *)fn_1_15678C };
void *lbl_1_data_24B10[3] = { 0, (void *)0xffffffff, (void *)ModelDetail_UpdateAll };
#pragma explicit_zero_data on
s32 lbl_1_data_24B1C[1] = { 0 };
s32 lbl_1_data_24B20[2] = { 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_24B28[14] = {
    0, 0, 0, (void *)&lbl_1_data_24B1C, 0, 0, 0, (void *)&lbl_1_data_24B20, 0, (void *)0xffffffff,
    (void *)fn_1_15678C, 0, (void *)0xffffffff, (void *)ModelDetail_UpdateAll
};
void *lbl_1_data_24B60[10] = {
    0, 0, (void *)ModelDetail_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ModelDetail_RunStep,
    (void *)fn_1_156788, 0, 0, 0
};
