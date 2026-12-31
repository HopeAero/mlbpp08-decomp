#include <types.h>

extern s32 lbl_8031AA20[];

int rand(void) {
    (*(unsigned long *)lbl_8031AA20) = (*(unsigned long *)lbl_8031AA20) * 1103515245 + 12345;
    return ((*(unsigned long *)lbl_8031AA20) >> 16) & 0x7FFF;
}

void srand(unsigned int seed) {
    (*(unsigned long *)lbl_8031AA20) = seed;
}

s32 lbl_8031AA20[2] = { 1, 0 };
