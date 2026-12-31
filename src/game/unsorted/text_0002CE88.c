// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    u8 pad0[4];
    u8 reg0[0xC];
    u8 obj0[0x2448];
    u8 reg1[0x10];
    u8 obj1[0x2448];
} Bss_2CE88;
extern Bss_2CE88 gEditedArrangeSlot;

extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);

extern void fn_1_2CF18(void *, int);
extern void __register_global_object(void *, void *, void *);


extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
extern void fn_1_2CF18(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __register_global_object(void *, void *, void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
struct R2CE88 { u8 d[0xC]; };
struct O2CE88 { O2CE88(){} u8 d[0x2450 - 8]; };
static u8 sHead2CE88[4];
static R2CE88 r0;
static O2CE88 o0;
static R2CE88 r1;
static O2CE88 o1;
#pragma use_lmw_stmw on
extern "C" void fn_1_2CE88(void) {
    __construct_array(o0.d + 0x7C, Player_Create, Player_Destroy, 0xE4, 0x28);
    __register_global_object(&o0, fn_1_2CF18, &r0);
    __construct_array(o1.d + 0x7C, Player_Create, Player_Destroy, 0xE4, 0x28);
    __register_global_object(&o1, fn_1_2CF18, &r1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
