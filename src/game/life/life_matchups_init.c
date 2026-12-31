// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    u8 reg[0x10];
    u8 obj[0xA0];
} GlobalObj_1DCC8;

extern void IdList_Create(void *);
extern void IdList_Destroy(void *, s32);
extern void __register_global_object(void *, void *, void *);
static u8 reg0[0x10], obj0[0xA0];
static u8 reg1[0x10], obj1[0xA0];
static u8 reg2[0x10], obj2[0xA0];
static u8 reg3[0x10], obj3[0xA0];

#pragma cplusplus on
struct R4BD2E4 { u8 d[0x10]; };
struct O4BD2E4 { O4BD2E4(){} u8 d[0xA0]; };
R4BD2E4 lbl_1_bss_1DCC8;
static O4BD2E4 o0;
static R4BD2E4 r1;
static O4BD2E4 o1;
static R4BD2E4 r2;
static O4BD2E4 o2;
static R4BD2E4 r3;
static O4BD2E4 o3;
extern "C" void LifeMatchups_InitStatics(void) {
    IdList_Create(&o0); __register_global_object(&o0, IdList_Destroy, &lbl_1_bss_1DCC8);
    IdList_Create(&o1); __register_global_object(&o1, IdList_Destroy, &r1);
    IdList_Create(&o2); __register_global_object(&o2, IdList_Destroy, &r2);
    IdList_Create(&o3); __register_global_object(&o3, IdList_Destroy, &r3);
}
#pragma cplusplus reset

u32 lbl_1_bss_1DCD8[44];
u32 lbl_1_bss_1DD88[44];
u32 lbl_1_bss_1DE38[44];
u32 lbl_1_bss_1DEE8[42];
