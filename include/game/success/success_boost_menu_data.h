/* What a SuccessBoostMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_BOOST_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_BOOST_MENU_DATA_H

#include "common.h"
#include "game/success/success_state_data.h"
#include "game/success/success_window_data.h"

/* Success Boost Menu: 0x3594 bytes. */
/* 0x3594 bytes */
typedef struct SuccessBoostMenu {
    /* 0000 */ SuccessWindow window;
    /* 005C */ void *unk5C;
    /* 0060 */ void *successGamble;
    /* 0064 */ void *unk64;
    /* 0068 */ u8 unk68;
    /* 006C */ s32 unk6C;
    /* 0070 */ s32 unk70;
    /* 0074 */ s8 unk74;
    /* 0075 */ s8 unk75;
    /* 0076 */ u8 unk76;
    /* 0077 */ u8 unk77;
    /* 0078 */ u8 unk78;
    /* 0079 */ u8 unk79;
    /* 007C */ s32 unk7C[19];
    /* 00C8 */ u16 unkC8;
    /* 00CC */ s32 unkCC;
    /* 00D0 */ s32 unkD0;
    /* 00D4 */ s32 unkD4;
    /* 00D8 */ s32 unkD8;
    /* 00DC */ s32 unkDC;
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ s32 unkF0;
    /* 00F4 */ s32 unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ s32 unkFC;
    /* 0100 */ s32 unk100;
    /* 0104 */ s32 unk104;
    /* 0108 */ s32 unk108;
    /* 010C */ s32 unk10C;
    /* 0110 */ s32 unk110;
    /* 0114 */ s32 unk114;
    /* 0118 */ s32 unk118;
    /* 011C */ s32 unk11C;
    /* 0120 */ s32 unk120;
    /* 0124 */ s32 unk124;
    /* 0128 */ s32 unk128;
    /* 012C */ s32 unk12C;
    /* 0130 */ s32 unk130;
    /* 0134 */ s32 unk134;
    /* 0138 */ s32 unk138;
    /* 013C */ s32 unk13C;
    /* 0140 */ s32 unk140;
    /* 0144 */ s32 unk144;
    /* 0148 */ s32 unk148;
    /* 014C */ s32 unk14C;
    /* 0150 */ s32 unk150;
    /* 0154 */ s32 unk154;
    /* 0158 */ s8 unk158;
    /* 0159 */ u8 unk159;
    /* 015C */ s32 surfBuilder15C;
    /* 0160 */ void *unk160;
    /* 0164 */ s32 unk164;
    /* 0168 */ u8 pad168[0x8];
    /* 0170 */ s32 surfBuilder170;
    /* 0174 */ void *unk174;
    /* 0178 */ void *unk178;
    /* 017C */ u8 unk17C;
    /* 017D */ u8 unk17D;
    /* 0180 */ u16 *unk180;
    /* 0184 */ u32 unk184;
    /* 0188 */ void *unk188;
    /* 018C */ s32 unk18C;
    /* 0190 */ s32 unk190;
    /* 0194 */ s32 unk194;
    /* 0198 */ s32 unk198;
    /* 019C */ s8 unk19C;
    /* 019D */ u8 unk19D;
    /* 01A0 */ s32 unk1A0[2];
    /* 01A8 */ void *pictures[2];
    /* 01B0 */ u8 unk1B0;
    /* 01B1 */ u8 unk1B1;
    /* 01B4 */ f32 unk1B4;
    /* 01B8 */ u8 unk1B8[6];
    /* 01BE */ u8 unk1BE[6];
    /* 01C4 */ s8 unk1C4;
    /* 01C8 */ s32 unk1C8;
    /* 01CC */ s32 unk1CC;
    /* 01D0 */ void *unk1D0[2];
    /* 01D8 */ u8 pad1D8[0x3];
    /* 01DB */ u8 unk1DB;
    /* 01DC */ u8 unk1DC;
    /* 01DE */ u16 unk1DE;
    /* 01E0 */ u8 pad1E0[0x4];
    /* 01E4 */ u8 unk1E4;
    /* 01E5 */ u8 unk1E5;
    /* 01E6 */ u8 unk1E6;
    /* 01E7 */ u8 pad1E7[0x62F];
    /* 0816 */ s8 unk816[6];
    /* 081C */ u32 unk81C;
    /* 0820 */ u32 unk820;
    /* 0824 */ u32 unk824;
    /* 0828 */ u8 unk828[2];
    /* 082A */ u8 unk82A[2];
    /* 082C */ u8 unk82C[2];
    /* 082E */ u8 unk82E[2];
    /* 0830 */ u8 unk830[2];
    /* 0832 */ u8 unk832[2];
    /* 0834 */ u8 unk834[2];
    /* 0836 */ u8 unk836[2];
    /* 0838 */ u8 unk838;
    /* 0839 */ u8 unk839;
    /* 083A */ u8 unk83A;
    /* 083B */ s8 unk83B;
    /* 083C */ SuccessState successState;
} SuccessBoostMenu;

#endif
