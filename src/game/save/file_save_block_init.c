// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
extern "C" const char *lbl_1_data_6BEC = "PAWAMAJOR3";
static const char *s1_6BF0 = "pawameja3";
static const char *s2_6C00 = ".dat";
static const char *s3_6C0C = "pm3usma";
struct S6C1C {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
S6C1C lbl_1_data_6C1C = { 0x000d0400, 0x000d0000, 0x000d0000, 0x000d4000, 0x08051001, 0x00000004, 0, 0, 0 };
extern "C" void fn_1_63E10(void);
__declspec(section ".ctors") static void (*const fn_1_63E10_ctor)(void) = fn_1_63E10;
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void fn_1_63E10(void) {
    lbl_1_data_6C1C.a = s1_6BF0;
    lbl_1_data_6C1C.b = s3_6C0C;
    lbl_1_data_6C1C.c = s2_6C00;
}
#pragma cplusplus reset

extern void SaveBlock_IsPartEmpty(void);
extern void fn_1_5FEFC(void);
extern void SaveBlock_GetData(void);
extern void FileSaveBlock_Destroy(void);
extern void FileSaveBlock_Init(void);
extern void FileSaveBlock_Prepare(void);
extern void fn_1_63790(void);
extern void FileSaveBlock_IsHeaderGood(void);
extern void FileSaveBlock_GetFileLayout(void);
extern void FileSaveBlock_FillHeader(void);
extern void FileSaveBlock_UseOwnLayout(void);
extern void FileSaveBlock_ClearRequest(void);
extern void FileSaveBlock_Reset(void);
extern void FileSaveBlock_GetHeader(void);
extern void FileSaveBlock_GetLayout(void);
void *lbl_1_data_6C40[26] = {
    0, 0, (void *)FileSaveBlock_Destroy, (void *)FileSaveBlock_Init, (void *)FileSaveBlock_Prepare, (void *)fn_1_5FEFC, (void *)FileSaveBlock_GetLayout, 0,
    (void *)SaveBlock_GetData, (void *)SaveBlock_IsPartEmpty, (void *)fn_1_63790, (void *)FileSaveBlock_IsHeaderGood, (void *)FileSaveBlock_GetHeader,
    (void *)FileSaveBlock_FillHeader, 0, 0, 0, (void *)FileSaveBlock_ClearRequest, (void *)FileSaveBlock_Reset, (void *)FileSaveBlock_GetFileLayout, 0, 0,
    (void *)FileSaveBlock_UseOwnLayout, 0, 0, 0
};
