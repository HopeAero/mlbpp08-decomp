// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern f32 gMtxZero[3][4];
extern f32 gMtxIdentity[3][4];
extern const f32 lbl_8031C078;
extern const f32 lbl_8031C07C;

void Mtx_InitConstants(void);
__declspec(section ".ctors") static void (*const fn_80060A40_ctor)(void) = Mtx_InitConstants;

void Mtx_InitConstants(void) {
    gMtxZero[0][0] = lbl_8031C078;
    gMtxZero[0][1] = lbl_8031C078;
    gMtxZero[0][2] = lbl_8031C078;
    gMtxZero[0][3] = lbl_8031C078;
    gMtxZero[1][0] = lbl_8031C078;
    gMtxZero[1][1] = lbl_8031C078;
    gMtxZero[1][2] = lbl_8031C078;
    gMtxZero[1][3] = lbl_8031C078;
    gMtxZero[2][0] = lbl_8031C078;
    gMtxZero[2][1] = lbl_8031C078;
    gMtxZero[2][2] = lbl_8031C078;
    gMtxZero[2][3] = lbl_8031C078;
    gMtxIdentity[0][0] = lbl_8031C07C;
    gMtxIdentity[0][1] = lbl_8031C078;
    gMtxIdentity[0][2] = lbl_8031C078;
    gMtxIdentity[0][3] = lbl_8031C078;
    gMtxIdentity[1][0] = lbl_8031C078;
    gMtxIdentity[1][1] = lbl_8031C07C;
    gMtxIdentity[1][2] = lbl_8031C078;
    gMtxIdentity[1][3] = lbl_8031C078;
    gMtxIdentity[2][0] = lbl_8031C078;
    gMtxIdentity[2][1] = lbl_8031C078;
    gMtxIdentity[2][2] = lbl_8031C07C;
    gMtxIdentity[2][3] = lbl_8031C078;
}
