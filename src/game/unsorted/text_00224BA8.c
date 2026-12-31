// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
static const char *s1_5F6EC = "pawameja3";
static const char *s2_5F6F8 = ".dat";
static const char *s3_5F708 = "pm3usma";
struct S5F70C {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
static S5F70C g5F70C = { 0x000d0400, 0x000d0000, 0x000d0000, 0x000d4000, 0x08051001, 0x00000004, 0, 0, 0 };
extern "C" void fn_1_224BA8(void) {
    g5F70C.a = s1_5F6EC;
    g5F70C.b = s3_5F708;
    g5F70C.c = s2_5F6F8;
}
__declspec(section ".ctors") static void (*const fn_1_224BA8_ctor)(void) = fn_1_224BA8;
#pragma cplusplus reset
