/* Functions from 0x80087D10 to 0x80087DFC, found by decomp-toolkit. */
#include "common.h"

extern u8 lbl_802140C8[];
s32 RFLiGetUseDeluxTex(void);


s32 RFLiGetLastReason(void);


void RFLiSetFileBroken(s32 arg0);


u8 *fn_80087DF0(void) {
    extern u8 lbl_802140C8[];
    return lbl_802140C8;
}

u8 lbl_802140C8[16] = { 47, 82, 70, 76, 95, 82, 101, 115, 46, 100, 97, 116, 0, 0, 0, 0 };
char lbl_802140D8[32] = "/shared2/FaceLib/RFL_Res.dat";
char lbl_802140F8[36] = "/shared2/menu/FaceLib/RFL_DB.dat";
char lbl_8021411C[36] = "/shared2/menu/FaceLib/RFL_Res.dat";
char lbl_80214140[16] = "/shared2/menu";
char lbl_80214150[24] = "/shared2/menu/FaceLib";
