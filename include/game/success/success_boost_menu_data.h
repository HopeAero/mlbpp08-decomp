/* What a SuccessBoostMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_BOOST_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_BOOST_MENU_DATA_H

#include "common.h"

/* Success Boost Menu: 0x3594 bytes. */
typedef struct SuccessBoostMenu {
    /* 0000 */ void *vtable;
    u8 pad4[0x31];
    /* 0035 */ s8 unk35;
    u8 pad36[0xA];
    /* 0040 */ s8 unk40;
    u8 pad41[0x15];
    /* 0056 */ s16 unk56;
    u8 pad58[0x4];
    /* 005C */ s32 unk5C;
    /* 0060 */ void *unk60;
    /* 0064 */ void *unk64;
    /* 0068 */ u8 unk68;
    u8 pad69[0xB];
    /* 0074 */ s8 unk74;
    /* 0075 */ s8 unk75;
    /* 0076 */ u8 unk76;
    /* 0077 */ u8 unk77;
    /* 0078 */ u8 unk78;
    /* 0079 */ u8 unk79;
    u8 pad7A[0x26];
    /* 00A0 */ void *unkA0;
    u8 padA4[0x24];
    /* 00C8 */ u16 unkC8;
    u8 padCA[0x8E];
    /* 0158 */ s8 unk158;
    /* 0159 */ u8 unk159;
    u8 pad15A[0x2];
    /* 015C */ s32 surfBuilder15C;
    /* 0160 */ s32 unk160;
    u8 pad164[0xC];
    /* 0170 */ s32 surfBuilder170;
    /* 0174 */ void *unk174;
    /* 0178 */ void *unk178;
    /* 017C */ u8 unk17C;
    /* 017D */ u8 unk17D;
    u8 pad17E[0x2];
    /* 0180 */ s32 unk180;
    /* 0184 */ u32 unk184;
    /* 0188 */ void *unk188;
    u8 pad18C[0x10];
    /* 019C */ s8 unk19C;
    u8 pad19D[0x7];
    /* 01A4 */ s32 unk1A4;
    u8 pad1A8[0x4];
    /* 01AC */ s32 unk1AC;
    /* 01B0 */ u8 unk1B0;
    /* 01B1 */ u8 unk1B1;
    u8 pad1B2[0x2];
    /* 01B4 */ f32 unk1B4;
    u8 pad1B8[0xC];
    /* 01C4 */ s8 unk1C4;
    u8 pad1C5[0x16];
    /* 01DB */ u8 unk1DB;
    /* 01DC */ u8 unk1DC;
    u8 pad1DD[0x1];
    /* 01DE */ u16 unk1DE;
    u8 pad1E0[0x4];
    /* 01E4 */ u8 unk1E4;
    /* 01E5 */ u8 unk1E5;
    u8 pad1E6[0x636];
    /* 081C */ u32 unk81C;
    /* 0820 */ u32 unk820;
    /* 0824 */ u32 unk824;
    u8 pad828[0x10];
    /* 0838 */ u8 unk838;
    /* 0839 */ u8 unk839;
    /* 083A */ u8 unk83A;
    /* 083B */ s8 unk83B;
    u8 pad83C[0x2A1E];
    /* 325A */ s16 unk325A;
    /* 325C */ s16 unk325C;
    /* 325E */ s16 unk325E;
    /* 3260 */ s16 unk3260;
    /* 3262 */ s16 unk3262;
    u8 pad3264[0x330];
} SuccessBoostMenu;

#endif
