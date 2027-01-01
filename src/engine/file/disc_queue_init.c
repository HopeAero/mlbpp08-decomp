// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 unk10[0x10];
} UnkBss80236600;
extern UnkBss80236600 gReflectionColor;
extern s32 lbl_8031AA78;
extern const f32 lbl_8031B9AC;

#pragma opt_common_subs off
void fn_8000DC78(void) {
    UnkBss80236600 *p = &gReflectionColor;
    f32 v;
    lbl_8031AA78 = 0x23D;
    v = lbl_8031B9AC;
    p->unkC = v;
    p->unk8 = v;
    p->unk4 = v;
    gReflectionColor.unk0 = v;
}
#pragma opt_common_subs reset

__declspec(section ".ctors") static void (*const fn_8000DC78_ctor)(void) = fn_8000DC78;
