// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
const char *lbl_1_data_164544 = "pawameja3";
const char *lbl_1_data_164550 = ".dat";
const char *lbl_1_data_164560 = "pm3usma";
struct S164564 {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
S164564 lbl_1_data_164564 = { 0x000d0400, 0x000d0000, 0x000d0000, 0x000d4000, 0x08051001, 0x00000004, 0, 0, 0 };
extern "C" void fn_1_6E0FD0(void);
__declspec(section ".ctors") static void (*const fn_1_6E0FD0_ctor)(void) = fn_1_6E0FD0;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_6E0FD0(void) {
    lbl_1_data_164564.a = lbl_1_data_164544;
    lbl_1_data_164564.b = lbl_1_data_164560;
    lbl_1_data_164564.c = lbl_1_data_164550;
}
#pragma cplusplus reset

extern void SaveJob_CancelCheck(void);
extern void SaveJob_Open(void);
extern void SaveJob_OpenForCheck(void);
extern void SaveJob_ResumeCheck(void);
extern void SaveJob_StartCheck(void);
extern void SaveJob_StartRead(void);
extern void SaveJob_StartWrite(void);
extern void SaveJob_Update(void);
extern void SaveJob_UpdateCheck(void);
extern void fn_1_2EA00(void);
extern void fn_1_2EA08(void);
extern void fn_1_2EA0C(void);
extern void fn_1_2EA14(void);
extern void fn_1_2EA44(void);
extern void fn_1_2EA54(void);
extern void fn_1_2EA5C(void);
extern void ExtrasSave_Destroy(void);
extern void ExtrasSave_Release(void);
extern void ExtrasSave_Write(void);
extern void ExtrasSave_Read(void);
extern void ExtrasSave_Close(void);
extern void ExtrasSave_PackBuffer(void);
extern void ExtrasSave_OnWriteDone(void);
extern void ExtrasSave_ClearBuffer(void);
extern void ExtrasSave_UnpackBuffer(void);
extern void ExtrasSave_QueueWrite(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_164588[30] = {
    0, 0, (void *)ExtrasSave_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SaveJob_Update,
    (void *)ExtrasSave_Release, (void *)ExtrasSave_Write, (void *)SaveJob_StartWrite, (void *)ExtrasSave_Read,
    (void *)SaveJob_StartRead, (void *)fn_1_2EA5C, (void *)fn_1_2EA54, (void *)fn_1_2EA44, (void *)fn_1_2EA14,
    (void *)fn_1_2EA0C, (void *)SaveJob_Open, (void *)ExtrasSave_Close, (void *)ExtrasSave_PackBuffer, (void *)ExtrasSave_OnWriteDone,
    (void *)fn_1_2EA08, (void *)ExtrasSave_ClearBuffer, (void *)ExtrasSave_UnpackBuffer, (void *)fn_1_2EA00, (void *)SaveJob_OpenForCheck,
    (void *)SaveJob_UpdateCheck, (void *)SaveJob_StartCheck, (void *)SaveJob_CancelCheck,
    (void *)SaveJob_ResumeCheck, (void *)ExtrasSave_QueueWrite
};
