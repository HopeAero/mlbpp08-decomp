// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Seg60C988 { s32 start, end, len, base, unk10, scale; } Seg60C988;
extern Seg60C988 gSalaryByValue[6];

static inline void SetSeg60C988(Seg60C988 *p, s32 start, s32 end, s32 base, s32 top, s32 scale) {
    p->start = start;
    p->end = end;
    p->base = base;
    p->unk10 = top;
    p->len = end - start;
    p->scale = scale;
}

#pragma optimize_for_size off
#pragma use_lmw_stmw on
#pragma push
#pragma optimize_for_size off
#pragma use_lmw_stmw on
void Contract_InitSalaryByValue(void) {
    Seg60C988 *t = gSalaryByValue;
    t->start = 0;
    t->end = 250;
    t->base = 390;
    t->unk10 = 1000;
    t->len = t->end - t->start;
    t->scale = 610;
    t++;
    t->start = t[-1].end;
    t->end = 300;
    t->base = t[-1].unk10;
    t->unk10 = 2000;
    t->len = t->end - t->start;
    t->scale = 1000;
    t++;
    t->start = t[-1].end;
    t->end = 350;
    t->base = t[-1].unk10;
    t->unk10 = 4000;
    t->len = t->end - t->start;
    t->scale = 2000;
    t++;
    t->start = t[-1].end;
    t->end = 400;
    t->base = t[-1].unk10;
    t->unk10 = 6500;
    t->len = t->end - t->start;
    t->scale = 2500;
    t++;
    t->start = t[-1].end;
    t->end = 450;
    t->base = t[-1].unk10;
    t->unk10 = 10000;
    t->len = t->end - t->start;
    t->scale = 3500;
    t++;
    t->start = t[-1].end;
    t->end = 500;
    t->base = t[-1].unk10;
    t->unk10 = 15000;
    t->len = t->end - t->start;
    t->scale = 5000;
}
#pragma pop
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_60C988_ctor)(void) = Contract_InitSalaryByValue;
#pragma force_active reset
