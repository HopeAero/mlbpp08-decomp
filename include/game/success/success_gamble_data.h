/* What a SuccessGamble has. */
#ifndef GAME_SUCCESS_SUCCESS_GAMBLE_DATA_H
#define GAME_SUCCESS_SUCCESS_GAMBLE_DATA_H

#include "common.h"
#include "game/success/success_blink_window_data.h"
#include "game/success/success_state_data.h"

/* Success Gamble: 0x29C bytes. */
typedef struct SuccessGamble {
    /* 000 */ SuccessBlinkWindow window;
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ u8 unkF8;
    /* 0FC */ void *unkFC;
    /* 100 */ void *unk100;
    /* 104 */ void *unk104;
    /* 108 */ void *unk108;
    /* 10C */ s32 unk10C;
    /* 110 */ void *unk110;
    /* 114 */ void *unk114;
    /* 118 */ s32 unk118;
    /* 11C */ s32 unk11C;
    /* 120 */ s32 unk120;
    /* 124 */ void *picture;
    /* 128 */ void *unk128;
    /* 12C */ void *unk12C;
    /* 130 */ s32 unk130;
    /* 134 */ s32 unk134;
    /* 138 */ s32 unk138;
    /* 13C */ s32 unk13C;
    /* 140 */ s32 unk140;
    /* 144 */ s32 unk144;
    /* 148 */ s32 unk148;
    /* 14C */ s32 unk14C;
    /* 150 */ s32 unk150;
    /* 154 */ s32 unk154;
    /* 158 */ s32 unk158;
    /* 15C */ s32 unk15C;
    /* 160 */ s32 unk160;
    /* 164 */ s32 unk164;
    /* 168 */ s32 unk168;
    /* 16C */ s32 unk16C;
    /* 170 */ s32 unk170;
    /* 174 */ s32 unk174;
    /* 178 */ s32 unk178;
    /* 17C */ s32 unk17C;
    /* 180 */ void *unk180;
    /* 184 */ s32 unk184;
    /* 188 */ s32 unk188;
    /* 18C */ void *unk18C;
    /* 190 */ void *unk190[2];
    /* 198 */ void *unk198[8];
    /* 1B8 */ void *unk1B8;
    /* 1BC */ void *empty1BC;
    /* 1C0 */ s32 unk1C0;
    /* 1C4 */ s32 unk1C4;
    /* 1C8 */ s32 unk1C8;
    /* 1CC */ s32 unk1CC;
    /* 1D0 */ s32 unk1D0;
    /* 1D4 */ s32 unk1D4;
    /* 1D8 */ s32 unk1D8;
    /* 1DC */ s32 unk1DC;
    /* 1E0 */ s32 unk1E0;
    /* 1E4 */ s32 unk1E4;
    /* 1E8 */ s32 unk1E8;
    /* 1EC */ s8 unk1EC;
    /* 1ED */ s8 unk1ED;
    /* 1EE */ s16 unk1EE;
    /* 1F0 */ s32 surfBuilder;
    /* 1F4 */ void *empty1F4;
    /* 1F8 */ void *text;
    /* 1FC */ void *unk1FC;
    /* 200 */ s32 unk200;
    /* 204 */ u8 unk204;
    /* 206 */ s16 unk206;
    /* 208 */ s16 unk208;
    /* 20A */ u16 unk20A;
    /* 20C */ u8 unk20C;
    /* 20D */ u8 unk20D;
    /* 20E */ u16 unk20E;
    /* 210 */ u16 unk210;
    /* 212 */ u8 pad212[0x20];
    /* 232 */ s16 unk232;
    /* 234 */ u8 unk234;
    /* 235 */ u8 unk235;
    /* 236 */ s8 unk236;
    /* 237 */ u8 pad237[0x605];
    /* 83C */ SuccessState successState;
} SuccessGamble;

#endif
