// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern f32 gMtxZero[3][4];
extern f32 gMtxIdentity[3][4];
extern const f32 kMtxZero;
extern const f32 kMtxOne;

void Mtx_InitConstants(void);
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_80060A40_ctor)(void) = Mtx_InitConstants;
#pragma force_active reset

void Mtx_InitConstants(void) {
    gMtxZero[0][0] = kMtxZero;
    gMtxZero[0][1] = kMtxZero;
    gMtxZero[0][2] = kMtxZero;
    gMtxZero[0][3] = kMtxZero;
    gMtxZero[1][0] = kMtxZero;
    gMtxZero[1][1] = kMtxZero;
    gMtxZero[1][2] = kMtxZero;
    gMtxZero[1][3] = kMtxZero;
    gMtxZero[2][0] = kMtxZero;
    gMtxZero[2][1] = kMtxZero;
    gMtxZero[2][2] = kMtxZero;
    gMtxZero[2][3] = kMtxZero;
    gMtxIdentity[0][0] = kMtxOne;
    gMtxIdentity[0][1] = kMtxZero;
    gMtxIdentity[0][2] = kMtxZero;
    gMtxIdentity[0][3] = kMtxZero;
    gMtxIdentity[1][0] = kMtxZero;
    gMtxIdentity[1][1] = kMtxOne;
    gMtxIdentity[1][2] = kMtxZero;
    gMtxIdentity[1][3] = kMtxZero;
    gMtxIdentity[2][0] = kMtxZero;
    gMtxIdentity[2][1] = kMtxZero;
    gMtxIdentity[2][2] = kMtxOne;
    gMtxIdentity[2][3] = kMtxZero;
}
