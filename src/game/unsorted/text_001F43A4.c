// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/roster/pitch_list.h"

extern f32 lbl_1_bss_9540[];

static const char *s1_52BA4 = "pawameja3";
static const char *s2_52BB0 = ".dat";
static const char *s3_52BC0 = "pm3usma";
typedef struct {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
} S52BC4;
static S52BC4 g52BC4 = { 0x000d0400, 0x000d0000, 0x000d0000, 0x000d4000, 0x08051001, 0x00000004, 0, 0, 0 };

void fn_1_1F43A4(void) {
    g52BC4.a = s1_52BA4;
    g52BC4.b = s3_52BC0;
    g52BC4.c = s2_52BB0;
    Math_SetFourOnes(lbl_1_bss_9540);
}
__declspec(section ".ctors") static void (*const fn_1_1F43A4_ctor)(void) = fn_1_1F43A4;
