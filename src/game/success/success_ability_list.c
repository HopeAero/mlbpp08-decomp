/* SuccessAbilityList, Player and SuccessStatusPanel. Code from 0x1FCD38 to 0x1FFB94 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/player.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/success/types.h"
#include "engine/2d/pane.h"
#include "game/menu/ability_plate.h"
#include "game/model/plate_group.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/success/success_auto_boost.h"
#include "game/success/success_match.h"
#include "game/success/success_stage.h"
#include "game/success/success_status_panel.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/stretch_frame.h"
#include "game/match/at_bat/broken_bat.h"
#include "engine/2d/picture.h"
#include "engine/file/file_data.h"
#include "engine/file/surf_builder.h"
#include "game/success/success_window.h"
#include "game/success/success_ability_list_data.h"
#include "game/success/success_status_panel_data.h"

/* a picture and the place where it is drawn */

extern void SuccessAbilityList_ShowPage(u8 *);
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern s32 *lbl_1_data_53D38[];
extern u8 Player_GetPower(void *);
extern u8 Player_GetRunSpeed(void *);
extern u8 Player_GetFielding(void *);
extern u8 Player_GetPitchSpeed(void *);
extern u8 Player_GetPitchType(void *, int);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void AbilityPlate_Show(s32, s32, s32, s32, s32);

extern void SuccessAbilityList_Init(void *);
extern u32 lbl_1_data_543A0[6];
extern u32 lbl_1_data_543B8[42];

#include "item_data.h"
extern s32 SuccessStatusPanel_AddBonus(s8 *obj, s32 idx, s32 a, s32 b, s32 c);
extern void SuccessStatusPanel_DrawPositions(u8 *);
extern void SuccessStatusPanel_DrawPitching(void *);
extern void SuccessStatusPanel_DrawBatting(void *);
extern void SuccessStatusPanel_DrawPitchPicture(u8 *arg0, s32 arg1);
extern void SuccessStatusPanel_DrawPitchName(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void SuccessStatusPanel_DrawPitchArrow(u8 *arg0, s32 arg1);
extern u8 Player_GetThrowingHand(void *);
extern u8 lbl_1_bss_E854[];
extern s8 Player_GetVersusLeftyTrait(void *);
extern s8 Player_GetClutchTrait(void *);
extern void SuccessAbilityList_PlaceBattingCursor(u8 *);
extern void Player_HasPullHitterTrait(void *arg0, void *arg1);
extern u8 Ability_GetLetter(s32, u16);
extern s32 lbl_1_data_53C2C;
extern void SuccessStatusPanel_DrawNumber(void *arg0, s32 a, s32 v, s32 w, s32 x, s32 y, s32 d);
extern void SuccessAbilityList_DrawBattingPage(u8 *arg0);
extern void Picture_SetPalettes(void *, void *);
extern u8 *Picture_GetData(void *);
extern f32 lbl_1_data_54070[];
extern f32 lbl_1_data_54088[];
extern PictureAt lbl_1_data_540A0[64];
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
extern const s16 lbl_1_rodata_188F0[][2];
extern void SuccessAbilityList_PlacePlate(u8 *, s32, s32, s32, s16, s16);
extern void *lbl_1_data_54460[];
extern s32 lbl_1_data_54480[];
extern u8 Player_GetBattingSide(void *);
extern s32 Text_GetAbilityHelp(u8, u8);
void SuccessAbilityList_DrawHittingZone(u8 *, s32);
void SuccessAbilityList_DrawBattingPlates(u8 *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma cplusplus on
extern "C" void SuccessTabButtons_Remove(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void SuccessAbilityList_Build(void *);
extern u32 SuccessAbilityList_Slide(void *, int);
extern void SuccessAbilityList_UpdateDescription(void *);
extern void SuccessAbilityList_UpdateSwitchHitter(void *);
extern void SuccessAbilityList_Init(void *);

extern u32 SuccessAbilityList_Slide(void*, int);

extern void SuccessAbilityList_DestroyParts(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);
#pragma cplusplus reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on

extern "C" {
s32 lbl_1_data_53B48[2][6] = {
    { 0x4000158C, 0x400032CC, 0x4000367C, 0x40003A2C, 0x40003DDC, 0x40004568 },
    { 0x4000158C, 0x4000193C, 0x40001CEC, 0x4000209C, 0x4000244C, 0x40002F1C },
};
s32 lbl_1_data_53B78[45] = {
    0x4000CEA0, 0x4000CF0C, 0x4000CF78, 0x4000CFE4, 0x4000D050, 0x4000D0BC, 0x4000D128, 0x4000D194,
    0x4000D200, 0x4000D26C, 0x4000D2D8, 0x4000D344, 0x4000D3B0, 0x4000D41C, 0x4000D488, 0x4000D4F4,
    0x4000D560, 0x4000D5CC, 0x4000D638, 0x4000D6A4, 0x4000D710, 0x4000D77C, 0x40011B10, 0x40011B7C,
    0x40011BE8, 0x40011C54, 0x40011CC0, 0x40011D2C, 0x40011D98, 0x40011E04, 0x40011E70, 0x40011EDC,
    0x40011FB4, 0x40011F48, 0x4002DFCC, 0x4002E038, 0x4002E0A4, 0x4002E110, 0x4002E17C, 0x4002E1E8,
    0x4002E254, 0x4002DE1C, 0x4002DE88, 0x4002DEF4, 0x4002DF60,
};
s32 lbl_1_data_53C2C = 0x40016C08;
s32 lbl_1_data_53C30[8] = { 0x40017184, 0x400171CC, 0x40017214, 0x4001725C, 0x400172A4, 0x400172EC, 0x40017334, 0 };
s32 lbl_1_data_53C50[4] = { 0x4001737C, 0x400173C4, 0x4001740C, 0 };
s32 lbl_1_data_53C60[8] = { 0x40016E6C, 0x40016EB4, 0x40016EFC, 0x40016F44, 0x40016F8C, 0x40016FD4, 0x4001701C, 0 };
s32 lbl_1_data_53C80[4] = { 0x40017064, 0x400170AC, 0x400170F4, 0 };
s32 lbl_1_data_53C90[8] = { 0x40016C74, 0x40016CBC, 0x40016D04, 0x40016D4C, 0x40016D94, 0x40016DDC, 0x40016E24, 0 };
s32 lbl_1_data_53CB0[2] = { 0x4001713C, 0 };
s32 lbl_1_data_53CB8[8] = { 0x400186D4, 0x4001871C, 0x40018764, 0x400187AC, 0x400187F4, 0x4001883C, 0x40018884, 0 };
s32 lbl_1_data_53CD8[4] = { 0x400185FC, 0x40018644, 0x4001868C, 0 };
s32 lbl_1_data_53CE8[8] = { 0x400180EC, 0x40018134, 0x4001817C, 0x400181C4, 0x4001820C, 0x40018254, 0x4001829C, 0 };
s32 lbl_1_data_53D08[4] = { 0x4001832C, 0x40018374, 0x400183BC, 0 };
s32 lbl_1_data_53D18[8] = { 0x40018404, 0x4001844C, 0x40018494, 0x400184DC, 0x40018524, 0x4001856C, 0x400185B4, 0 };
s32 *lbl_1_data_53D38[12] = {
    lbl_1_data_53CB0, lbl_1_data_53C30, lbl_1_data_53C50, lbl_1_data_53C60, lbl_1_data_53C80, lbl_1_data_53C90,
    lbl_1_data_53CB0, lbl_1_data_53CB8, lbl_1_data_53CD8, lbl_1_data_53CE8, lbl_1_data_53D08, lbl_1_data_53D18,
};
s32 lbl_1_data_53D68[8] = { 0x40017AFC, 0x40017AB4, 0x40017A6C, 0x40017A24, 0x400179DC, 0x40017994, 0x4001794C, 0 };
s32 lbl_1_data_53D88[8] = { 0x40018068, 0x40018020, 0x40017FD8, 0x40017F90, 0x40017F48, 0x40017F00, 0x40017EB8, 0 };
s32 lbl_1_data_53DA8[8] = { 0x40017694, 0x4001764C, 0x40017604, 0x400175BC, 0x40017574, 0x4001752C, 0x400174E4, 0 };
s32 lbl_1_data_53DC8[8] = { 0x40017E34, 0x40017DEC, 0x40017DA4, 0x40017D5C, 0x40017D14, 0x40017CCC, 0x40017C84, 0 };
s32 lbl_1_data_53DE8[8] = { 0x400178C8, 0x40017880, 0x40017838, 0x400177F0, 0x400177A8, 0x40017760, 0x40017718, 0 };
s32 lbl_1_data_53E08[8] = { 0x4001954C, 0x400194BC, 0x4001942C, 0x4001939C, 0x4001930C, 0x4001927C, 0x400191EC, 0 };
s32 lbl_1_data_53E28[8] = { 0x40019EE0, 0x40019E50, 0x40019DC0, 0x40019D30, 0x40019CA0, 0x40019C10, 0x40019B80, 0 };
s32 lbl_1_data_53E48[8] = { 0x40018CBC, 0x40018C2C, 0x40018B9C, 0x40018B0C, 0x40018A7C, 0x400189EC, 0x4001895C, 0 };
s32 lbl_1_data_53E68[8] = { 0x40019A98, 0x40019A08, 0x40019978, 0x400198E8, 0x40019858, 0x400197C8, 0x40019738, 0 };
s32 lbl_1_data_53E88[8] = { 0x40019104, 0x40019074, 0x40018FE4, 0x40018F54, 0x40018EC4, 0x40018E34, 0x40018DA4, 0 };
s32 lbl_1_data_53EA8[4] = { 0x400196C4, 0x4001967C, 0x40019634, 0 };
s32 lbl_1_data_53EB8[8] = { 0x40019594, 0x40019504, 0x40019474, 0x400193E4, 0x40019354, 0x400192C4, 0x40019234, 0 };
s32 lbl_1_data_53ED8[8] = { 0x40019F28, 0x40019E98, 0x40019E08, 0x40019D78, 0x40019CE8, 0x40019C58, 0x40019BC8, 0 };
s32 lbl_1_data_53EF8[8] = { 0x40018D04, 0x40018C74, 0x40018BE4, 0x40018B54, 0x40018AC4, 0x40018A34, 0x400189A4, 0 };
s32 lbl_1_data_53F18[8] = { 0x40019AE0, 0x40019A50, 0x400199C0, 0x40019930, 0x400198A0, 0x40019810, 0x40019780, 0 };
s32 lbl_1_data_53F38[8] = { 0x4001914C, 0x400190BC, 0x4001902C, 0x40018F9C, 0x40018F0C, 0x40018E7C, 0x40018DEC, 0 };
s32 *lbl_1_data_53F58[6] = {
    0, lbl_1_data_53D68, lbl_1_data_53D88, lbl_1_data_53DA8, lbl_1_data_53DC8, lbl_1_data_53DE8,
};
s32 *lbl_1_data_53F70[12] = {
    0, lbl_1_data_53E08, lbl_1_data_53E28, lbl_1_data_53E48, lbl_1_data_53E68, lbl_1_data_53E88,
    lbl_1_data_53EA8, lbl_1_data_53EB8, lbl_1_data_53ED8, lbl_1_data_53EF8, lbl_1_data_53F18, lbl_1_data_53F38,
};
s32 lbl_1_data_53FA0[6] = { 0, 0x400131E0, 0x400131E4, 0x400131DC, 0x400131D8, 0x400131D4 };
s32 lbl_1_data_53FB8[12] = {
    0, 0x400131E0, 0x400131E4, 0x400131DC, 0x400131D8, 0x400131D4,
    0x400131D0, 0x400131F0, 0x400131F8, 0x400131EC, 0x400131F4, 0x400131E8,
};
s32 lbl_1_data_53FE8[29] = {
    0x4001A938, 0x4001A938, 0x4001A980, 0x4001A8F0, 0x4001A9C8, 0x4001AD28, 0x4001AD70, 0x4001ADB8,
    0x4001AE00, 0x4001AF68, 0x4001AFB0, 0x4001AAE8, 0x4001AB30, 0x4001AC08, 0x4001AC50, 0x4001ABC0,
    0x4001AC98, 0x4001AB78, 0x4001ACE0, 0x4001AE90, 0x4001AF20, 0x4001AED8, 0x4001AA10, 0x4001AA58,
    0x4001AAA0, 0x4001AFF8, 0x4001A938, 0x4001AFF8, 0,
};
s32 lbl_1_data_5405C[5] = { 0x40013080, 0x40031E80, 0x40031EC0, 0x40031F00, 0x40031F40 };
}

extern "C" u8 Player_GetAptitude(void *, s32);

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" s32 SuccessStatusPanel_FindOtherPosition(void *arg0, s32 arg1, s32 arg2);
static const s16 lbl_1_rodata_185C0[4] = { 0x178, 0x1A7, 0x1D3, 0 };
static const f32 pi185C0[1] = { 3.1415927f };

/* Draws the main position of the player and up to two more. */
extern "C" void SuccessStatusPanel_DrawPositions(u8 *arg0) {
    s32 i;
    s32 count;

    ((SuccessStatusPanel *)arg0)->unk1AC[0] = Player_GetMainPosition(lbl_1_bss_BA58);
    ((SuccessStatusPanel *)arg0)->unk1AC[1] = SuccessStatusPanel_FindOtherPosition(arg0, ((SuccessStatusPanel *)arg0)->unk1AC[0], 0);
    ((SuccessStatusPanel *)arg0)->unk1AC[2] = SuccessStatusPanel_FindOtherPosition(arg0, ((SuccessStatusPanel *)arg0)->unk1AC[0], ((SuccessStatusPanel *)arg0)->unk1AC[1]);
    count = 0;
    for (i = 0; i < 3; i++) {
        if (arg0[i + OFFSET_OF(SuccessStatusPanel, unk1AC)] != 0) {
            count++;
        }
    }
    if (count == 0) {
        count++;
    }
    for (i = 0; i < count; i++) {
        s32 pos = arg0[i + OFFSET_OF(SuccessStatusPanel, unk1AC)];
        if (pos < 1 || pos > 9) {
            pos = 9;
        }
        pos--;
        if (i != 0) {
            pos += 11;
        }
        SuccessStatusPanel_DrawSymbol(arg0, 0, pos, lbl_1_rodata_185C0[i], 0x154, 0);
    }
}
#pragma cplusplus reset

/* Finds the best position of the player besides the ones given. */
extern "C" s32 SuccessStatusPanel_FindOtherPosition(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 res;
    s32 best;
    best = 0;
    res = 0;
    for (i = 1; i <= 9; i++) {
        if (i != arg1 && i != arg2) {
            u8 v = Player_GetAptitude(lbl_1_bss_BA58, (u8)i);
            if (v > best) {
                res = i;
                best = v;
            }
        }
    }
    if (best < 4) {
        res = 0;
    }
    return res;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
/* Draws an ability number with its plate, in the colour of its bonus. */
void SuccessStatusPanel_DrawNumber(void *arg0, s32 a, s32 v, s32 w, s32 x, s32 y, s32 d) {
    s32 st;
    s32 i;
    if (w != 0) {
        if (d < 0) {
            st = 3;
        } else {
            if (d > 0) {
                st = 2;
            } else {
                st = 1;
            }
        }
        SuccessStatusPanel_DrawPlate((u8 *)arg0, st, x - w, 0);
    }
    if (v < 0) {
        v = 0;
    } else if (v > 999) {
        v = 999;
    }
    if (v < 10) {
        st = 0;
        x += 0xD;
        if (w != 0 && ((SuccessStatusPanel *)arg0)->unk14D == 0) {
            x += 1;
        }
    } else if (v < 100) {
        st = 0x10;
        x += 0x13;
        if (w != 0 && ((SuccessStatusPanel *)arg0)->unk14D == 0) {
            x += 2;
        }
    } else {
        if (((SuccessStatusPanel *)arg0)->unk14D == 0) {
            st = 0xD;
            x += 0x1A;
        } else {
            st = 0xA;
            x += 0x14;
        }
        if (((SuccessStatusPanel *)arg0)->unk14D == 0) {
            x -= 1;
        }
    }
    for (i = 0; i < 3; i++) {
        if (i == 0 || v != 0) {
            ((void (*)(void *, s32, s32, s32, s32, s32))SuccessStatusPanel_DrawSymbol)(arg0, a, v % 10 + 0x16, x, y, d);
            x -= st;
            v /= 10;
        }
    }
}
#pragma use_lmw_stmw reset

/* Draws trajectory, contact, power, speed, arm, fielding and error resistance. */
void SuccessStatusPanel_DrawBatting(void *arg0) {
    typedef struct {
        u8 a[0x14D]; u8 x14D; u8 b[2]; s16 x150; u8 c[0x5D]; s8 x1AF, x1B0; u8 x1B1; s16 x1B2; u8 x1B4; s8 x1B5; u8 x1B6; s8 x1B7; u8 x1B8; s8 x1B9; u8 x1BA; s8 x1BB; u8 x1BC; u8 d; s16 x1BE, x1C0; u8 x1C2, e; s16 x1C4; u8 x1C6; s8 x1C7[7]; s8 x1CE[13]; s8 x1DB[5]; u8 g; s8 x1E1, x1E2, x1E3, x1E4, x1E5, x1E6, x1E7, x1E8, x1E9, x1EA;
    } S;
    s32 x;
    S *p = (S *)arg0;
    p->x1AF = Player_GetTrajectory(lbl_1_bss_BA58);
    p->x1AF = SuccessStatusPanel_AddBonus((s8 *)p, 3, p->x1AF, 0, 3);
    p->x1B0 = Player_GetContact(lbl_1_bss_BA58);
    p->x1B0 = SuccessStatusPanel_AddBonus((s8 *)p, 1, p->x1B0, 1, 15);
    p->x1B1 = Ability_GetLetter(2, p->x1B0);
    p->x1B2 = Player_GetPower(lbl_1_bss_BA58);
    p->x1B2 = SuccessStatusPanel_AddBonus((s8 *)p, 2, p->x1B2, 0, 255);
    p->x1B4 = Ability_GetLetter(0, p->x1B2);
    p->x1B5 = Player_GetRunSpeed(lbl_1_bss_BA58);
    p->x1B5 = SuccessStatusPanel_AddBonus((s8 *)p, 4, p->x1B5, 1, 15);
    p->x1B6 = Ability_GetLetter(1, p->x1B5);
    p->x1B7 = Player_GetArmStrength(lbl_1_bss_BA58);
    p->x1B7 = SuccessStatusPanel_AddBonus((s8 *)p, 5, p->x1B7, 1, 15);
    p->x1B8 = Ability_GetLetter(1, p->x1B7);
    p->x1B9 = Player_GetFielding(lbl_1_bss_BA58);
    p->x1B9 = SuccessStatusPanel_AddBonus((s8 *)p, 6, p->x1B9, 1, 15);
    p->x1BA = Ability_GetLetter(1, p->x1B9);
    p->x1BB = Player_GetErrorResistance(lbl_1_bss_BA58);
    p->x1BB = SuccessStatusPanel_AddBonus((s8 *)p, 7, p->x1BB, 1, 15);
    p->x1BC = Ability_GetLetter(1, p->x1BB);
    ((void (*)(void *, s32, s32, s32, s32, s32))SuccessStatusPanel_DrawSymbol)(p, 1, p->x1AF + 0x29, 0x54, 0x195, 0);
    x = 0x8C;
    if (p->x1B0 < 10) {
        x = 0x8F;
    }
    ((void (*)(void *, s32, s32, s32, s32, s32))SuccessStatusPanel_DrawSymbol)(p, 1, p->x1B1 + 0x22, x, 0x195, 0);
    x = 0xC8;
    if (p->x1B2 < 10) {
        x = 0xCB;
    } else if (p->x1B2 >= 100) {
        x = 0xC6;
    }
    ((void (*)(void *, s32, s32, s32, s32, s32))SuccessStatusPanel_DrawSymbol)(p, 1, p->x1B4 + 0x22, x, 0x195, 0);
    x = 0x104;
    if (p->x1B5 < 10) {
        x = 0x107;
    }
    ((void (*)(void *, s32, s32, s32, s32, s32))SuccessStatusPanel_DrawSymbol)(p, 1, p->x1B6 + 0x22, x, 0x195, 0);
    x = 0x140;
    if (p->x1B7 < 10) {
        x = 0x143;
    }
    ((void (*)(void *, s32, s32, s32, s32, s32))SuccessStatusPanel_DrawSymbol)(p, 1, p->x1B8 + 0x22, x, 0x195, 0);
    x = 0x17C;
    if (p->x1B9 < 10) {
        x = 0x17F;
    }
    ((void (*)(void *, s32, s32, s32, s32, s32))SuccessStatusPanel_DrawSymbol)(p, 1, p->x1BA + 0x22, x, 0x195, 0);
    x = 0x1B8;
    if (p->x1BB < 10) {
        x = 0x1BB;
    }
    ((void (*)(void *, s32, s32, s32, s32, s32))SuccessStatusPanel_DrawSymbol)(p, 1, p->x1BC + 0x22, x, 0x195, 0);
    SuccessStatusPanel_DrawNumber(p, 2, p->x1AF + 1, 0x5F, 0x5F, 0x195, p->x1E3);
    SuccessStatusPanel_DrawNumber(p, 3, p->x1B0, 0x5F, 0x9B, 0x195, p->x1E1);
    SuccessStatusPanel_DrawNumber(p, 4, p->x1B2, 0x5F, 0xD7, 0x195, p->x1E2);
    SuccessStatusPanel_DrawNumber(p, 5, p->x1B5, 0x5F, 0x113, 0x195, p->x1E4);
    SuccessStatusPanel_DrawNumber(p, 6, p->x1B7, 0x5F, 0x14F, 0x195, p->x1E5);
    SuccessStatusPanel_DrawNumber(p, 7, p->x1B9, 0x5F, 0x18B, 0x195, p->x1E6);
    SuccessStatusPanel_DrawNumber(p, 8, p->x1BB, 0x5F, 0x1C7, 0x195, p->x1E7);
}

/* Adds the gear bonus to an ability within its limits. */
extern "C" s32 SuccessStatusPanel_AddBonus(s8 *obj, s32 idx, s32 a, s32 b, s32 c) {
    s8 v = (obj + idx)[0x1E0];
    if (v < 0) {
        if (a <= b) (obj + idx)[0x1E0] = 0;
    } else if (v > 0) {
        if (a >= c) (obj + idx)[0x1E0] = 0;
    }
    {
        s32 r = a + (obj + idx)[0x1E0];
        if (r < b) return b;
        if (r > c) return c;
        return r;
    }
}

extern "C" s32 *lbl_1_data_53F58[6];
extern "C" s32 *lbl_1_data_53F70[12];
extern "C" void SuccessStatusPanel_UpdatePitchColors(void *);
struct Obj1FDAE8 {
    u8 pad0[0xE4];
    VDel213ECC *res[12];
    VObj213ECCa *spr[12];
    u8 pad144[0xC];
    s16 y;
    u8 pad152[0x82];
    s8 count[12];
};
#pragma use_lmw_stmw on
extern "C" void SuccessStatusPanel_DrawPitchLevel(Obj1FDAE8 *, s32, s32);
/* Draws top speed, control, stamina and the breaking balls. */
void SuccessStatusPanel_DrawPitching(void * self_) {
    u8 *p;
    s32 i;
    s32 n;
    s32 k;
    s32 j;
    s32 c;
    s32 kind;
    s32 v;
    s32 pos;
    u8 *self = (u8 *)self_;

    ((SuccessStatusPanel *)self)->unk1BE = ((s32 (*)(void *, void *))SuccessParam_GetTopSpeedMph)(lbl_1_bss_E854, lbl_1_bss_BA58);
    if ((u32)(Player_GetPitchSpeed(lbl_1_bss_BA58) - 0x51) > 0x58) {
        ((SuccessStatusPanel *)self)->unk1E8 = 0;
    }
    v = Player_GetControl(lbl_1_bss_BA58);
    ((SuccessStatusPanel *)self)->unk1C0 = v;
    ((SuccessStatusPanel *)self)->unk1C0 = SuccessStatusPanel_AddBonus((s8 *)self, 10, v, 0, 0xff);
    ((SuccessStatusPanel *)self)->unk1C2 = Ability_GetLetter(3, ((SuccessStatusPanel *)self)->unk1C0);
    v = Player_GetStamina(lbl_1_bss_BA58);
    ((SuccessStatusPanel *)self)->unk1C4 = v;
    ((SuccessStatusPanel *)self)->unk1C4 = SuccessStatusPanel_AddBonus((s8 *)self, 9, v, 0, 0xff);
    ((SuccessStatusPanel *)self)->unk1C6 = Ability_GetLetter(4, ((SuccessStatusPanel *)self)->unk1C4);
    for (n = 1; n < 13; n++) {
        *(s8 *)(self + n + OFFSET_OF(SuccessStatusPanel, unk1C7)) = Player_GetPitchLevel(lbl_1_bss_BA58, (u8)n);
    }
    if (*(s8 *)(self + OFFSET_OF(SuccessStatusPanel, unk1C7[7])) > 3) {
        *(s8 *)(self + OFFSET_OF(SuccessStatusPanel, unk1C7[7])) = 3;
    }
    ((SuccessStatusPanel *)self)->unk150 = 0x14e;
    if (*(s8 *)(self + OFFSET_OF(SuccessStatusPanel, unk1C7[7])) != 0) {
        ((SuccessStatusPanel *)self)->unk150 = 0x156;
    }
    kind = 0x94;
    if (((SuccessStatusPanel *)self)->unk1C0 < 10) {
        kind = 0x96;
    } else if (((SuccessStatusPanel *)self)->unk1C0 >= 100) {
        kind = 0x92;
    }
    SuccessStatusPanel_DrawSymbol(self, 1, (u8)((SuccessStatusPanel *)self)->unk1C2 + 0x22, kind, 0x195, 0);
    kind = 0xd8;
    if (((SuccessStatusPanel *)self)->unk1C4 < 10) {
        kind = 0xda;
    } else if (((SuccessStatusPanel *)self)->unk1C4 >= 100) {
        kind = 0xd6;
    }
    SuccessStatusPanel_DrawSymbol(self, 1, (u8)((SuccessStatusPanel *)self)->unk1C6 + 0x22, kind, 0x195, 0);
    SuccessStatusPanel_DrawNumber(self, 2, ((SuccessStatusPanel *)self)->unk1BE, 0x58, 0x58, 0x195, ((SuccessStatusPanel *)self)->unk1E8);
    SuccessStatusPanel_DrawSymbol(self, 2, 0x20, 0x76, 0x1a3, ((SuccessStatusPanel *)self)->unk1E8);
    SuccessStatusPanel_DrawNumber(self, 3, ((SuccessStatusPanel *)self)->unk1C0, 0x60, 0xa4, 0x195, ((SuccessStatusPanel *)self)->unk1EA);
    SuccessStatusPanel_DrawNumber(self, 4, ((SuccessStatusPanel *)self)->unk1C4, 0x60, 0xe8, 0x195, ((SuccessStatusPanel *)self)->unk1E9);
    k = Player_GetThrowingHand(lbl_1_bss_BA58) & 1;
    for (i = 1; i <= 6; i++) {
        j = i - 1;
        if (j != 0 && k != 0) {
            pos = 6 - j;
        } else {
            pos = j;
        }
        p = self + i;
        if (*(s8 *)(p + OFFSET_OF(SuccessStatusPanel, unk1C7[6])) != 0) {
            SuccessStatusPanel_DrawPitchArrow(self, pos + 6);
            if (j != 0 && *(s8 *)(p + OFFSET_OF(SuccessStatusPanel, unk1C7)) != 0) {
                c = Player_GetPitchType(lbl_1_bss_BA58, (u8)i) - 1;
                if (c < 0) {
                    c = 0;
                }
                SuccessStatusPanel_DrawPitchName(self, 6, pos + 0x64, c);
                SuccessStatusPanel_DrawPitchLevel((Obj1FDAE8 *)self, pos + 0x64, *(s8 *)(p + OFFSET_OF(SuccessStatusPanel, unk1C7)));
            }
            if (*(s8 *)(p + OFFSET_OF(SuccessStatusPanel, unk1C7[6])) != 0) {
                c = Player_GetPitchType(lbl_1_bss_BA58, (u8)(i + 6)) - 1;
                if (c < 0) {
                    c = 0;
                }
                SuccessStatusPanel_DrawPitchName(self, 7, pos + 6, c);
                SuccessStatusPanel_DrawPitchLevel((Obj1FDAE8 *)self, pos + 0x6a, *(s8 *)(p + OFFSET_OF(SuccessStatusPanel, unk1C7[6])));
            }
        } else if (j != 0) {
            SuccessStatusPanel_DrawPitchArrow(self, k != 0 ? (j = 6 - j) : j);
            if (*(s8 *)(p + OFFSET_OF(SuccessStatusPanel, unk1C7)) != 0) {
                c = Player_GetPitchType(lbl_1_bss_BA58, (u8)i);
                c--;
                if (c < 0) {
                    c = 0;
                }
                SuccessStatusPanel_DrawPitchName(self, 6, pos, c);
                SuccessStatusPanel_DrawPitchLevel((Obj1FDAE8 *)self, pos, *(s8 *)(p + OFFSET_OF(SuccessStatusPanel, unk1C7)));
            }
        }
    }
    ((SuccessStatusPanel *)self)->unk150 -= 6;
    SuccessStatusPanel_DrawPitchPicture(self, lbl_1_data_53C2C);
}
#pragma use_lmw_stmw reset

/* Draws one picture of the breaking ball chart. */
extern "C" void SuccessStatusPanel_DrawPitchPicture(u8 *arg0, s32 arg1) {
    SurfBuilder_AddFromFileAt((void *)(((SuccessStatusPanel *)arg0)->unk9C[5]), FILE_ScsParamPlate, arg1, 0x148,
        ((SuccessStatusPanel *)arg0)->unk150);
    ((SuccessStatusPanel *)arg0)->unk14E |= 0x20;
}

#pragma use_lmw_stmw on
/* Draws the empty arrow of one direction of break. */
extern "C" void SuccessStatusPanel_DrawPitchArrow(u8 *arg0, s32 arg1) {
    s32 i = 0;
    do {
        s32 value = lbl_1_data_53D38[arg1][i++];
        if (value == 0) break;
        SuccessStatusPanel_DrawPitchPicture(arg0, value);
    } while (i < 8);
}

/* Draws the name of a breaking ball beside its arrow. */
extern "C" void SuccessStatusPanel_DrawPitchName(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 id;
    s16 *pos;
    if (arg1 == 6) {
        (arg0 + arg1)[0x144] = 4;
        if (arg2 < 100) {
            id = lbl_1_data_53FA0[arg2];
        } else {
            id = lbl_1_data_53FB8[arg2 % 100];
        }
    } else {
        id = lbl_1_data_53FB8[arg2 % 100];
    }
    pos = Layout_GetPlace(FILE_ScsParamPlate, id);
    if (arg3 >= 28) {
        arg3 = 27;
    }
    SurfBuilder_AddFromFileAt((void *)(((SuccessStatusPanel *)arg0)->unk9C[arg1]), FILE_ScsParamPlate, lbl_1_data_53FE8[arg3],
        pos[0] + 0x149, ((SuccessStatusPanel *)arg0)->unk150 + pos[1]);
    ((SuccessStatusPanel *)arg0)->unk14E |= 1 << arg1;
}

/* Fills the arrow of a breaking ball by its level. */
extern "C" void SuccessStatusPanel_DrawPitchLevel(Obj1FDAE8 *self, s32 idx, s32 count) {
    s32 *ids;
    s32 i;
    if (idx < 100) {
        ids = lbl_1_data_53F58[idx];
    } else {
        idx -= 100;
        ids = lbl_1_data_53F70[idx];
    }
    if (idx < 12) {
        self->count[idx] = count;
        VDel213ECC *d = self->res[idx];
        if (d != 0) {
            if (d != 0) d->v08(1);
            self->res[idx] = 0;
        }
        self->res[idx] = (VDel213ECC *)SurfBuilder_Create(0x40);
        i = 0;
        while (i < count) {
            if (ids[i] == 0) break;
            SurfBuilder_AddFromFileAt((void *)self->res[idx], FILE_ScsParamPlate, ids[i++], 0x148, self->y);
        }
        if (i != 0) {
            Picture_SetData((void *)self->spr[idx], (void *)((s32)SurfBuilder_Build((void *)self->res[idx], 1)));
            self->spr[idx]->v10(1);
            SuccessStatusPanel_UpdatePitchColors(self);
        }
    }
}
#pragma fp_contract off
struct S1FDC20 { u8 pad0[0x114]; void *h[12]; u8 pad144[9]; u8 f14D; u8 pad14E[6]; f32 t[7]; u8 pad170[0x64]; s8 n[12]; };
/* Makes the filled arrows shine in a wave. */
void SuccessStatusPanel_UpdatePitchColors(void *self) {
//PERM
    s32 b;
    s32 g;
    s32 g2;
    f32 t;
    s32 r2;
    s32 b2;
    s32 i;
    s32 j2;
    s32 j;
    s32 r;
    struct S1FDC20 *S;
    u8 *p;
//END
    S = (struct S1FDC20 *)self;
    if (((SuccessStatusPanel *)self)->unk14D != 1) {
        for (i = 0; i < 7; i++) {
            t = S->t[i] - 0.05f;
            if (t < 0.0f) {
                t = pi185C0[0];
            }
            S->t[i] = t;
            r = lbl_1_data_54088[0] + (lbl_1_data_54088[3] - lbl_1_data_54088[0]) * Math_SinFloat(S->t[i]);
            g = lbl_1_data_54088[1] + (lbl_1_data_54088[4] - lbl_1_data_54088[1]) * Math_SinFloat(S->t[i]);
            b = lbl_1_data_54088[2] + (lbl_1_data_54088[5] - lbl_1_data_54088[2]) * Math_SinFloat(S->t[i]);
            for (j = 1; j < 6; j++) {
                if (S->n[j] != 0) {
                    p = Picture_GetData(S->h[j]);
                    if (p != 0 && i < S->n[j]) {
                        (*(u8 **)(p + 0x18) + i * 0x1C)[0x14] = r;
                        (*(u8 **)(p + 0x18) + i * 0x1C)[0x15] = g;
                        (*(u8 **)(p + 0x18) + i * 0x1C)[0x16] = b;
                    }
                }
            }
            r2 = lbl_1_data_54070[0] + (lbl_1_data_54070[3] - lbl_1_data_54070[0]) * Math_SinFloat(S->t[i]);
            g2 = lbl_1_data_54070[1] + (lbl_1_data_54070[4] - lbl_1_data_54070[1]) * Math_SinFloat(S->t[i]);
            b2 = lbl_1_data_54070[2] + (lbl_1_data_54070[5] - lbl_1_data_54070[2]) * Math_SinFloat(S->t[i]);
            for (j2 = 6; j2 < 12; j2++) {
                if (S->n[j2] != 0) {
                    p = Picture_GetData(S->h[j2]);
                    if (p != 0 && i < S->n[j2]) {
                        (*(u8 **)(p + 0x18) + i * 0x1C)[0x14] = r2;
                        (*(u8 **)(p + 0x18) + i * 0x1C)[0x15] = g2;
                        (*(u8 **)(p + 0x18) + i * 0x1C)[0x16] = b2;
                    }
                }
            }
        }
    }
}
#pragma fp_contract reset

/* Clears the page of abilities and chooses its first tab by the position. */
void SuccessAbilityList_Init(void *arg0) {
    typedef struct {
        u8 a[0xF0]; s32 xF0; s8 xF4; u8 b[3]; s32 xF8, xFC; s32 x100[6]; s32 x118[6]; u8 c[0x24]; s32 x154[32]; s32 x1D4[3]; s32 x1E0; s8 x1E4[4]; struct { u8 a, b; } x1E8[40]; s8 x238, x239, x23A, x23B, x23C; u8 d[7]; s32 x244; s8 x248;
    } S;
    s32 i;
    S *p = (S *)arg0;
    p->xF8 = 0;
    p->xFC = 0;
    for (i = 0; i < 6; i++) {
        p->x100[i] = 0;
    }
    for (i = 0; i < 6; i++) {
        p->x118[i] = 0;
    }
    for (i = 0; i < 32; i++) {
        p->x154[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        p->x1D4[i] = 0;
    }
    p->x1E0 = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        p->xF0 = 1;
    } else {
        p->xF0 = 0;
    }
    if (p->xF0 == 0) {
        p->xF4 = 1;
    } else {
        p->xF4 = 0;
    }
    for (i = 0; i < 4; i++) {
        p->x1E4[i] = -1;
    }
    p->x23B = 0;
    p->x23C = 0;
    p->x244 = 0;
    p->x248 = 0;
    p->x23A = 0;
    for (i = 0; i < 40; i++) {
        p->x1E8[i].a = 0;
        p->x1E8[i].b = 0;
    }
    p->x238 = 0;
    p->x239 = 0;
}

#pragma cplusplus on
/* Deletes the windows, plates and texts of the page of abilities. */
extern "C" void SuccessAbilityList_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 a[0xF8]; V *f8, *fc; V *x100[6]; V *x118[6]; u8 b[0x24]; V *x154[32]; V *x1D4, *x1D8, *x1DC, *x1E0; } S;
    s32 i;
    s32 j;
    s32 k;
    S *p = (S *)arg0;
    void *g;
    if (p->fc != 0) {
        g = ((void *(*)(void))SuccessStage_Get)();
        if (g != 0) {
            ((void (*)(void *, s32))SuccessTabButtons_Remove)(g, 0);
        }
        if (p->x1E0 != 0) {
            V *o = p->x1E0;
            if (o != 0) {
                o->v08(1);
            }
            p->x1E0 = 0;
        }
        if (p->x1DC != 0) {
            V *o = p->x1DC;
            if (o != 0) {
                o->v08(1);
            }
            p->x1DC = 0;
        }
        if (p->x1D8 != 0) {
            V *o = p->x1D8;
            if (o != 0) {
                o->v08(1);
            }
            p->x1D8 = 0;
        }
        if (p->x1D4 != 0) {
            V *o = p->x1D4;
            if (o != 0) {
                o->v08(1);
            }
            p->x1D4 = 0;
        }
        for (i = 0; i < 32; i++) {
            if (p->x154[i] != 0) {
                V *o = p->x154[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x154[i] = 0;
            }
        }
        for (j = 0; j < 6; j++) {
            if (p->x118[j] != 0) {
                V *o = p->x118[j];
                if (o != 0) {
                    o->v08(1);
                }
                p->x118[j] = 0;
            }
        }
        for (k = 0; k < 6; k++) {
            if (p->x100[k] != 0) {
                V *o = p->x100[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->x100[k] = 0;
            }
        }
        if (p->fc != 0) {
            V *o = p->fc;
            if (o != 0) {
                o->v08(1);
            }
            p->fc = 0;
        }
        if (p->f8 != 0) {
            V *o = p->f8;
            if (o != 0) {
                o->v08(1);
            }
            p->f8 = 0;
        }
        g = ((void *(*)(void))SuccessStatusPanel_Get)();
        if (g != 0) {
            SuccessStatusPanel_Refresh(g);
        }
    }
}
#pragma cplusplus reset
extern const u8 lbl_1_rodata_185D8[80];
extern const u8 lbl_1_rodata_18628[48];
extern const u8 lbl_1_rodata_18658[88];
extern const u8 lbl_1_rodata_186B0[80];
extern const u8 lbl_1_rodata_18700[56];
extern const u8 lbl_1_rodata_18738[52];
extern const u8 lbl_1_rodata_1876C[182];
extern const u8 lbl_1_rodata_18824[182];
const u8 lbl_1_rodata_185D8[80] = { /* Sleep deprived, trouble falling asleep. */
    0, 238, 1, 7, 1, 0, 1, 0, 1, 11, 0, 0, 0, 255, 1, 0, 1, 11, 1, 13, 1, 4, 1, 17, 1, 0, 0, 255, 0, 3, 0, 0, 1, 15,
    1, 13, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 0, 0, 1, 1, 0, 252, 1, 7, 1, 7, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 14,
    1, 7, 1, 0, 1, 0, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_18628[48] = { /* Slacks off in practice. */
    0, 238, 1, 7, 0, 252, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 1, 1, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 13, 0,
    252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_18658[88] = { /* Bad toothaches, can't focus in practice. */
    0, 221, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 1, 10, 1, 15, 1, 3, 0, 252, 0, 254, 1, 3, 1, 0, 1, 14, 0, 3, 0, 0,
    0, 254, 0, 252, 1, 9, 0, 38, 1, 15, 0, 0, 1, 1, 1, 10, 0, 254, 1, 16, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 1,
    13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_186B0[80] = { /* Bad nail pain, can't focus in practice. */
    0, 221, 0, 252, 0, 255, 0, 0, 1, 9, 0, 252, 1, 4, 1, 7, 0, 0, 1, 11, 0, 252, 1, 4, 1, 9, 0, 3, 0, 0, 0, 254, 0,
    252, 1, 9, 0, 38, 1, 15, 0, 0, 1, 1, 1, 10, 0, 254, 1, 16, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252,
    0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_18700[56] = { /* Abilities improve quickly. */
    0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0,
    0, 0, 1, 12, 1, 16, 1, 4, 0, 254, 1, 6, 1, 7, 1, 20, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_18738[52] = { /* Abilities improve slowly. */
    0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0,
    0, 0, 1, 14, 1, 7, 1, 10, 1, 18, 1, 7, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1876C[182] = { /* Hurts during practice.  May heal naturally, or deteriorate. */
    0, 227, 1, 16, 1, 13, 1, 15, 1, 14, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0,
    254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 232, 0, 252, 1, 20, 0, 0, 1, 3, 1, 0, 0, 252, 1, 7, 0, 0, 1, 9, 0, 252, 1, 15, 1, 16, 1, 13, 0,
    252, 1, 7, 1, 7, 1, 20, 0, 3, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 0, 1, 15, 1, 0, 1, 13, 1, 4, 1, 10, 1, 13, 0,
    252, 1, 15, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_18824[182] = { /* Hurts during practice.  May heal naturally, or deteriorate. */
    0, 227, 1, 16, 1, 13, 1, 15, 1, 14, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0,
    254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 232, 0, 252, 1, 20, 0, 0, 1, 3, 1, 0, 0, 252, 1, 7, 0, 0, 1, 9, 0, 252, 1, 15, 1, 16, 1, 13, 0,
    252, 1, 7, 1, 7, 1, 20, 0, 3, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 0, 1, 15, 1, 0, 1, 13, 1, 4, 1, 10, 1, 13, 0,
    252, 1, 15, 1, 0, 0, 4, 255, 255
};

const f32 kAbilitySlideY[1] = { 0.0f };

/* Slides the page of abilities in or out sideways. */
extern "C" u32 SuccessAbilityList_Slide(void *arg0, int arg1) {
    s32 r;
    void *p;
    if (arg1 != 0) {
        if (arg1 == 1) {
            ((VObj_1FE2B0 *)arg0)->vf30(3, 0x200, 0, 0x40);
        } else {
            ((VObj_1FE2B0 *)arg0)->vf30(3, 0, -0x200, 0x40);
        }
    }
    r = ((VObj_1FE2B0 *)arg0)->vf34();
    p = ((SuccessAbilityList *)arg0)->unkFC;
    if (p != 0) {
        Pane_SetPosXY(p, *(s16 *)((u8 *)((SuccessAbilityList *)arg0) + OFFSET_OF(SuccessAbilityList, window.slides[3].current)), kAbilitySlideY[0]);
    }
    return r != 0;
}

extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void SuccessTabButtons_Place(void *, s32, void *, s32, s32, s32, s32);
extern "C" void SuccessAbilityList_ShowPage(u8 *);
extern "C" void SuccessAbilityList_LoadColors(u8 *);
/* Builds the page: background, 32 ability plates, cursor and the description. */
extern "C" void SuccessAbilityList_Build(void *self) {
    struct Obj1FE398 {
        u8 pad_0[0x3C];
        u8 unk_3C;
        u8 pad_3D;
        u8 unk_3E;
        u8 pad_3F[0xAD];
        void *unk_EC;
        u8 pad_F0[0xC];
        void *unk_FC;
        u8 pad_100[0x18];
        void *unk_118[6];
        u8 pad_130[0x24];
        void *unk_154[32];
        u8 pad_1D4[4];
        void *unk_1D8;
        void *unk_1DC;
        void *unk_1E0;
    };
    s32 i;
    Obj1FE398 *p = (Obj1FE398 *)self;
    void *q;

    p->unk_FC = Picture_AddEmpty(p->unk_EC);
    Pane_SetRoot(p->unk_FC, 1);
    for (i = 0; i < 6; i++) {
        p->unk_118[i] = Picture_AddEmpty(p->unk_FC);
        Pane_SetRoot(p->unk_118[i], 0);
    }
    for (i = 0; i < 32; i++) {
        p->unk_154[i] = AbilityPlate_New(p->unk_FC);
        Pane_SetRoot(p->unk_154[i], 0);
    }
    p->unk_1D8 = Picture_AddEmpty(p->unk_FC);
    p->unk_1DC = SuccessWindow_CreateText(p->unk_FC, 0x42, 0x16, 0);
    p->unk_1E0 = CursorFrame_New(p->unk_FC, 0);
    Pane_SetRoot(p->unk_1E0, 0);
    CursorFrame_SetSize(p->unk_1E0, 122.0f, 28.0f);
    CursorFrame_SetKind(p->unk_1E0, 0);
    p->unk_3C = 0;
    p->unk_3E = 0;
    ((VObj_1FE2B0 *)p)->vf24();
    q = SuccessStage_Get();
    if (q != 0) {
        SuccessTabButtons_Place(q, 0, p->unk_FC, 0x1A, 0x48, 0x1CC, 0x48);
    }
    SuccessAbilityList_LoadColors((u8 *)p);
    SuccessAbilityList_ShowPage((u8 *)p);
}

/* Gets the three colour animations of the hitting zone. */
extern "C" void SuccessAbilityList_LoadColors(u8 *arg0) {
    s32 *a = (s32 *)arg0;
    u8 *q = arg0;
    s32 *b = (s32 *)((SuccessAbilityList *)arg0)->obj148;
    s32 i;
    for (i = 0; i < 3; i++) {
        a[0x52] = (s32)FileData_LoadPalette(FILE_ScsPmPlayer, lbl_1_data_54480[i]);
        a++;
        *(s32 *)(q + OFFSET_OF(SuccessAbilityList, unk100[12])) = 1;
        *(s32 **)(q + OFFSET_OF(SuccessAbilityList, unk100[13])) = b;
        q += 8;
        b++;
    }
}
#pragma cplusplus on
extern "C" void SuccessAbilityList_ShowLayer(u8 *arg0, s32 arg1);
extern u8 *gGameState[];
extern "C" void SuccessAbilityList_DrawAtLayout(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
/* Draws one of the four pages: pitching, batting, fielding or other. */
extern "C" void SuccessAbilityList_ShowPage(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x3C]; s8 x3C; u8 b[0xB7]; s8 xF4; u8 c[3]; V *xF8, *xFC; V *x100[6]; V *x118[6]; struct { u8 a[8]; } x130[3]; u8 d[5]; u8 x14D; u8 e[6]; V *x154[32]; u8 f[0x10]; s8 x1E4[4]; struct { u8 a, b; } x1E8[40]; u8 x238, x239;
    } S;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 id;
    void *g;
    S *p = (S *)arg0;
    if (p->xF8 != 0) {
        V *o = p->xF8;
        if (o != 0) {
            o->v08(1);
        }
        p->xF8 = 0;
    }
    p->xF8 = (V *)SurfBuilder_Create(0x40);
    SuccessWindow_DrawPictureList(p->xFC, (s32)p->xF8, FILE_ScsPmPlayer, ((u8 (*)[0xC0])lbl_1_data_540A0)[p->xF4]);
    for (i = 0; i < 6; i++) {
        p->x118[i]->v10(0);
        if (p->x100[i] != 0) {
            V *o = p->x100[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x100[i] = 0;
        }
        p->x100[i] = (V *)SurfBuilder_Create(0x40);
    }
    SuccessAbilityList_DrawAtLayout((u8 *)p, 0, ((SuccessState *)lbl_1_bss_BA58)->unk2A1C % 10 + 2, 0x400106DC);
    n = (u8)Player_GetThrowingHand(lbl_1_bss_BA58) * 3;
    n += (u8)Player_GetBattingSide(lbl_1_bss_BA58);
    SuccessAbilityList_DrawAtLayout((u8 *)p, 0, n + 12, 0x400106D4);
    if (p->xF4 == 0) {
        id = (s32)SuccessParam_GetPitchingForm(lbl_1_bss_E854) % 6;
        id += 0x12;
    } else {
        id = ((s32 (*)(void *))SuccessParam_GetBattingForm)(lbl_1_bss_E854) % 9;
        id += 0x18;
    }
    SuccessAbilityList_DrawAtLayout((u8 *)p, 0, id, 0x400106D8);
    if ((*(u8 **)&gGameState)[0x2B8] <= 1) {
        SurfBuilder_AddFromFileAt((void *)p->x100[0], FILE_ScsButton, ((s32 (*)(s32))SuccessWindow_GetButtonPicture)((s32)(0)), 0x15, 0x48);
        SurfBuilder_AddFromFileAt((void *)p->x100[0], FILE_ScsButton,
            ((s32 (*)(s32))SuccessWindow_GetButtonPicture)((s32)(1)), 0x1CF, 0x48);
    } else {
        SurfBuilder_AddFromFileAt((void *)p->x100[0], FILE_ScsButton, ((s32 (*)(s32))SuccessWindow_GetButtonPicture)((s32)(0)), 0x1A, 0x48);
        SurfBuilder_AddFromFileAt((void *)p->x100[0], FILE_ScsButton,
            ((s32 (*)(s32))SuccessWindow_GetButtonPicture)((s32)(1)), 0x1CC, 0x48);
    }
    SuccessAbilityList_ShowLayer((u8 *)p, 0);
    for (j = 0; j < 40; j++) {
        p->x1E8[j].a = 0;
        p->x1E8[j].b = 0;
    }
    p->x238 = 0;
    p->x239 = 0;
    for (k = 0; k < 32; k++) {
        p->x154[k]->v10(0);
    }
    switch (p->xF4) {
    case 0:
        SuccessAbilityList_DrawPitchingPage(p);
        break;
    case 1:
        SuccessAbilityList_DrawBattingPage((u8 *)p);
        break;
    case 2:
        SuccessAbilityList_DrawFieldingPage(p);
        break;
    case 3:
        SuccessAbilityList_DrawOtherPage(p);
        break;
    }
    g = SuccessStatusPanel_Get();
    if (g != 0) {
        if (p->xF4 == 0) {
            SuccessStatusPanel_SetView(g, 2);
        } else {
            SuccessStatusPanel_SetView(g, 1);
        }
    }
    p->x3C = p->x1E4[p->xF4];
    if (p->x3C == -1) {
        SuccessAbilityList_MoveCursor(p, 0);
    }
}
#pragma cplusplus reset

extern "C" void AbilityPlate_Show(s32, s32, s32, s32, s32);
/* Shows an ability plate at its place. */
extern "C" void SuccessAbilityList_PlacePlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5) {
    s32 flag;
    if (arg3 != 0 && arg2 <= 17) {
        flag = 1;
    } else {
        flag = 0;
    }
    Unk1FEB54 *p = ((Unk1FEB54 *)((SuccessAbilityList *)arg0)->unk154[arg1]);
    AbilityPlate_Show((s32)p, arg2, (u8)arg3, flag, 0);
    Pane_SetPosXY(p, (f32)arg4, (f32)arg5);
    p->vf10(1);
}

#pragma cplusplus reset
/* Draws one picture of its own set on a layer. */
void SuccessAbilityList_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddGroupAt((void *)(((SuccessAbilityList *)arg0)->unk100[arg1]), FILE_ScsPmPlayer, lbl_1_data_543A0[arg2], arg3, arg4);
}

/* Draws one picture of the common set on a layer. */
void SuccessAbilityList_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddGroupAt((void *)(((SuccessAbilityList *)arg0)->unk100[arg1]), FILE_ScsDispBase1, lbl_1_data_543A0[arg2], arg3, arg4);
}

/* Draws a small piece of its own set on a layer. */
void SuccessAbilityList_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddFromFileAt((void *)(((SuccessAbilityList *)arg0)->unk100[arg1]), FILE_ScsPmPlayer, lbl_1_data_543B8[arg2], arg3, arg4);
}

/* Draws the plate of an illness or a growth type. */
void SuccessAbilityList_DrawStatePlate(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddFromFileAt((void *)(((SuccessAbilityList *)arg0)->unk100[arg1]), FILE_ScsDispBase1, lbl_1_data_543B8[arg2], arg3, arg4);
}

/* Draws a small piece at a place of the layout. */
void SuccessAbilityList_DrawAtLayout(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 *p = Layout_GetPlace(FILE_ScsPmPlayer, arg3);
    SurfBuilder_AddFromFileAt((void *)(((SuccessAbilityList *)arg0)->unk100[arg1]), FILE_ScsPmPlayer, lbl_1_data_543B8[arg2], p[0], p[1]);
}

#pragma cplusplus on
/* Puts what was drawn on a layer in its window and shows it. */
extern "C" void SuccessAbilityList_ShowLayer(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1 * 4;
    Picture_SetData((void *)(((SuccessAbilityList *)arg0)->unk100[arg1 + 6]), (void *)((s32)SurfBuilder_Build((void *)(((SuccessAbilityList *)arg0)->unk100[arg1]), 1)));
    ((Unk1FEB54 *)((void *)((SuccessAbilityList *)arg0)->unk100[arg1 + 6]))->vf10(1);
}

extern "C" void SuccessAbilityList_PlaceBattingCursor(u8 *);
#pragma cplusplus on
/* Draws the cursor over the ability being pointed at. */
extern "C" void SuccessAbilityList_DrawCursor(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xF4]; s8 xF4; u8 b[0xEB]; V *x1E0; u8 c[0x54]; s8 x238; u8 d[2]; u8 x23B; } S;
    s32 on;
    S *p = (S *)arg0;
    if (p->x238 == 0 || p->x23B == 0) {
        on = 0;
    } else {
        switch (p->xF4) {
        case 0: SuccessAbilityList_PlacePitchingCursor((u8 *)p); break;
        case 1: SuccessAbilityList_PlaceBattingCursor((u8 *)p); break;
        case 2: SuccessAbilityList_PlaceFieldingCursor((u8 *)p); break;
        case 3: SuccessAbilityList_PlaceOtherCursor((u8 *)p); break;
        }
        on = 1;
    }
    p->x1E0->v10(on);
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Chooses the description of the ability being pointed at. */
void SuccessAbilityList_PickDescription(void *arg0) {
    u8 *p = (u8 *)arg0 + ((SuccessAbilityList *)arg0)->window.unk3C * 2;
    u8 a = p[0x1E8];
    s32 b;
    if (a == 0) {
        ((SuccessAbilityList *)arg0)->unk240 = 0;
        ((SuccessAbilityList *)arg0)->unk244 = 0;
        return;
    }
    b = *(s8 *)(p + 0x1E9);
    if (b == 0x7F) {
        *(s32 *)&((SuccessAbilityList *)arg0)->unk240 = ((s32 *)lbl_1_data_54460)[a - 1];
    } else if (a != 0 && b != 3 && (u32)(a - 1) <= 0x83) {
        *(s32 *)&((SuccessAbilityList *)arg0)->unk240 = Text_GetAbilityHelp(a, b);
    } else {
        ((SuccessAbilityList *)arg0)->unk240 = 0;
        ((SuccessAbilityList *)arg0)->unk244 = 0;
    }
}

#pragma cplusplus on
/* Shows the description when the ability pointed at changes. */
extern "C" void SuccessAbilityList_UpdateDescription(void *self) {
    u8 *arg0 = (u8 *)self;
    if (((SuccessAbilityList *)arg0)->unk23B == 0 || ((u8 (*)[2])(((SuccessAbilityList *)arg0)->obj1E8))[(s8)arg0[0x3C]][0] == 0 || ((SuccessAbilityList *)arg0)->unk240 == 0 || (s8)arg0[0x238] == 0) {
        ((SuccessAbilityList *)arg0)->unk23C = 0;
        (((V1FC75C *)((SuccessAbilityList *)arg0)->unk1D8))->vf10(0);
        (((V1FC75C *)((SuccessAbilityList *)arg0)->unk1DC))->vf10(0);
    } else if ((u32)((SuccessAbilityList *)arg0)->unk244 != (u32)((SuccessAbilityList *)arg0)->unk240) {
        s32 len;
        s32 wide;
        S1FC120Obj *obj;
        void *mgr;
        ((SuccessAbilityList *)arg0)->unk244 = (u32)((SuccessAbilityList *)arg0)->unk240;
        len = Text_CountLetters(((SuccessAbilityList *)arg0)->unk240);
        wide = len > 0x6E ? 2 : len > 0x37;
        obj = ((S1FC120Obj *)((SuccessAbilityList *)arg0)->surfBuilder);
        if (obj != 0) {
            delete obj;
            ((SuccessAbilityList *)arg0)->surfBuilder = 0;
        }
        *(s32 *)&((SuccessAbilityList *)arg0)->surfBuilder = (s32)SurfBuilder_Create(0x40);
        mgr = SuccessStage_Get();
        if (mgr != 0) {
            SuccessWindow_SetHelpBox(mgr, ((SuccessAbilityList *)arg0)->unk1D8, ((SuccessAbilityList *)arg0)->surfBuilder, wide, 0xE, 0x13E);
        }
        SuccessWindow_ShowText(((SuccessAbilityList *)arg0)->unk1DC, (void *)((s32)((SuccessAbilityList *)arg0)->unk240), 0x26, 0x14F - wide);
    }
}
#pragma cplusplus reset

/* Draws the batting page: hitting zone and batting abilities. */
void SuccessAbilityList_DrawBattingPage(u8 *arg0) {
    ((SuccessAbilityList *)arg0)->unk249 = Player_GetBattingSide(lbl_1_bss_BA58);
    if (((SuccessAbilityList *)arg0)->unk249 >= 2) {
        ((SuccessAbilityList *)arg0)->unk249 = 0;
        ((SuccessAbilityList *)arg0)->unk248 = 1;
        ((SuccessAbilityList *)arg0)->unk24A = 0;
    } else {
        ((SuccessAbilityList *)arg0)->unk248 = 0;
    }
    SuccessAbilityList_DrawHittingZone(arg0, ((SuccessAbilityList *)arg0)->unk249);
    SuccessAbilityList_DrawBattingPlates(arg0);
}

#pragma cplusplus on
/* For a switch hitter, shows his left and right hitting zones in turn. */
extern "C" void SuccessAbilityList_UpdateSwitchHitter(void *arg)
{
    u8 *entry;
    s32 i;
    u8 *arg0 = (u8 *)arg;

    if (((SuccessAbilityList *)arg0)->unkF4 != 1 || (s8)arg0[0x248] == 0) {
        return;
    }
    ((SuccessAbilityList *)arg0)->unk24A = ((SuccessAbilityList *)arg0)->unk24A + 1;
    if ((s8)((SuccessAbilityList *)arg0)->unk24A < 45) {
        return;
    }

    ((SuccessAbilityList *)arg0)->unk24A = 0;
    *(u8 *)&((SuccessAbilityList *)arg0)->unk249 ^= 1;
    entry = ((SuccessAbilityList *)arg0)->window.task.unk4;
    for (i = 1; i <= 4; i++) {
        (*(Unk1FEB54 **)(entry + 0x118))->vf10(0);
        S1FC120Obj *obj = *(S1FC120Obj **)(entry + 0x100);
        if (obj != 0) {
            delete obj;
            *(S1FC120Obj **)(entry + 0x100) = 0;
        }
        *(s32 *)(entry + 0x100) = (s32)SurfBuilder_Create(0x40);
        entry += 4;
    }
    SuccessAbilityList_DrawHittingZone(arg0, ((SuccessAbilityList *)arg0)->unk249);
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on
f32 lbl_1_data_54070[6] = { 50.0f, 249.0f, 250.0f, 68.0f, 104.0f, 255.0f };
f32 lbl_1_data_54088[6] = { 248.0f, 248.0f, 0.0f, 255.0f, 60.0f, 60.0f };
PictureAt lbl_1_data_540A0[64] = {
    { 0x40011DE0, 0.0f, 0.0f }, { 0x40013344, 0.0f, 0.0f }, { 0x40011EE4, 0.0f, 0.0f },
    { 0x400133B0, 0.0f, 0.0f }, { 0x40011FE8, 0.0f, 0.0f }, { 0x4001341C, 0.0f, 0.0f },
    { 0x4001326C, 0.0f, 0.0f }, { 0x40011CDC, 0.0f, 0.0f }, { 0x400132D8, 0.0f, 0.0f },
    { 0x40012430, 0.0f, 0.0f }, { 0x40013044, 0.0f, 0.0f }, { 0x40013994, 0.0f, 0.0f },
    { 0, 0.0f, 0.0f }, { 0, 0.0f, 0.0f }, { 0, 0.0f, 0.0f },
    { 0, 0.0f, 0.0f }, { 0x40011CDC, 0.0f, 0.0f }, { 0x400132D8, 0.0f, 0.0f },
    { 0x40011EE4, 0.0f, 0.0f }, { 0x400133B0, 0.0f, 0.0f }, { 0x40011FE8, 0.0f, 0.0f },
    { 0x4001341C, 0.0f, 0.0f }, { 0x4001326C, 0.0f, 0.0f }, { 0x40011DE0, 0.0f, 0.0f },
    { 0x40013344, 0.0f, 0.0f }, { 0x40012878, 0.0f, 0.0f }, { 0x400130B0, 0.0f, 0.0f },
    { 0x40013F0C, 0.0f, 0.0f }, { 0x400150C4, 0.0f, -7.0f }, { 0x4001517C, 0.0f, -7.0f },
    { 0x400153FC, 0.0f, -7.0f }, { 0, 0.0f, 0.0f }, { 0x40011CDC, 0.0f, 0.0f },
    { 0x400132D8, 0.0f, 0.0f }, { 0x40011DE0, 0.0f, 0.0f }, { 0x40013344, 0.0f, 0.0f },
    { 0x40011FE8, 0.0f, 0.0f }, { 0x4001341C, 0.0f, 0.0f }, { 0x4001326C, 0.0f, 0.0f },
    { 0x40011EE4, 0.0f, 0.0f }, { 0x400133B0, 0.0f, 0.0f }, { 0x40012CC0, 0.0f, 0.0f },
    { 0x4001311C, 0.0f, 0.0f }, { 0x40014484, 0.0f, 0.0f }, { 0, 0.0f, 0.0f },
    { 0, 0.0f, 0.0f }, { 0, 0.0f, 0.0f }, { 0, 0.0f, 0.0f },
    { 0x40011CDC, 0.0f, 0.0f }, { 0x400132D8, 0.0f, 0.0f }, { 0x40011DE0, 0.0f, 0.0f },
    { 0x40013344, 0.0f, 0.0f }, { 0x40011EE4, 0.0f, 0.0f }, { 0x400133B0, 0.0f, 0.0f },
    { 0x4001326C, 0.0f, 0.0f }, { 0x40011FE8, 0.0f, 0.0f }, { 0x4001341C, 0.0f, 0.0f },
    { 0x40012FD8, 0.0f, 0.0f }, { 0x400149FC, 0.0f, 0.0f }, { 0x400157A0, 0.0f, 0.0f },
    { 0x40015858, 0.0f, 0.0f }, { 0, 0.0f, 0.0f }, { 0, 0.0f, 0.0f },
    { 0, 0.0f, 0.0f }
};
u32 lbl_1_data_543A0[6] = { 0x40046b5c, 0x40046bc8, 0x40015468, 0x400154d4, 0x4000061c, 0 };
u32 lbl_1_data_543B8[42] = {
    0x40030960, 0x400309cc, 0x40030b70, 0x40030cd8, 0x40030c48, 0x40030c90, 0x40030c00, 0x40030d20, 0x40030d68,
    0x40030db0, 0x40030df8, 0x40030c00, 0x400391d0, 0x400392a8, 0x400392f0, 0x40039218, 0x40039260, 0x40039338,
    0x4003d8e4, 0x4003d92c, 0x4003d974, 0x4003d9bc, 0x4003da04, 0x4003da4c, 0x4003da94, 0x4003dadc, 0x4003db24,
    0x4003db6c, 0x4003dbb4, 0x4003dbfc, 0x4003dc44, 0x4003dc8c, 0x4003dcd4, 0x400003a4, 0x400003ec, 0x4000023c,
    0x40000284, 0x400002cc, 0x40000314, 0x4000035c, 0x40000434, 0x4000047c
};
void *lbl_1_data_54460[8] = {
    (void *)&lbl_1_rodata_18700, (void *)&lbl_1_rodata_18738, (void *)&lbl_1_rodata_185D8,
    (void *)&lbl_1_rodata_18628, (void *)&lbl_1_rodata_18658, (void *)&lbl_1_rodata_186B0,
    (void *)&lbl_1_rodata_1876C, (void *)&lbl_1_rodata_18824
};
s32 lbl_1_data_54480[4] = { 0x4002dfc0, 0x40046de0, 0x40047000, 0 };

/* Draws the nine squares where the player hits well or badly. */
extern "C" void SuccessAbilityList_DrawHittingZone(u8 *arg0, s32 mode) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x3C]; s8 x3C; u8 b[0xB7]; s8 xF4; u8 c[3]; V *xF8, *xFC; V *x100[6]; V *x118[6]; struct { u8 a[8]; } x130[3]; u8 d[5]; u8 x14D; u8 e[6]; V *x154[32]; u8 f[0x10]; s8 x1E4[4]; struct { u8 a, b; } x1E8[40]; u8 x238, x239;
    } S;
    s16 *pos[3];
    s32 i;
    s32 t;
    s32 bx;
    s32 by;
    s32 x0;
    s32 y0;
    s32 dx;
    s32 dy;
    s32 bits;
    s32 k;
    s32 v;
    for (i = 0; i < 3; i++) {
        if (i == 0) {
            pos[i] = (s16 *)0x400308D0;
        } else if (i == 1) {
            pos[i] = (s16 *)0x400308D8;
        } else {
            pos[i] = (s16 *)0x400308D4;
        }
        pos[i] = Layout_GetPlace(FILE_ScsPmPlayer, (s32)pos[i]);
    }
    x0 = pos[0][0];
    y0 = pos[0][1];
    dx = pos[1][0] - x0;
    dy = pos[2][1] - y0;
    pos[0] = Layout_GetPlace(FILE_ScsPmPlayer, 0x400106C8);
    bx = x0 + pos[0][0];
    by = y0 + pos[0][1] - 7;
    if (mode == 0) {
        ((void (*)(void *, s32, s32, s32, s32))SuccessAbilityList_DrawPicture)(arg0, 1, 2, 0, -7);
    } else if (mode == 1) {
        ((void (*)(void *, s32, s32, s32, s32))SuccessAbilityList_DrawPicture)(arg0, 1, 3, 0, -7);
    }
    bits = 0;
    ((void (*)(void *, s32, s32, s32, s32))SuccessAbilityList_DrawSymbol)(arg0, 1, 0, bx - 3, by - 3);
    bits |= 2;
    for (i = 0; i < 9; i++) {
        if (mode == 0) {
            k = i;
        } else {
            k = 2 - i % 3;
            k += i / 3 * 3;
        }
        switch ((u32)k) {
        default: v = ((s32 (*)(s32))Player_GetZoneUpIn)((s32)(lbl_1_bss_BA58)); break;
        case 1: v = ((s32 (*)(s32))Player_GetZoneUp)((s32)(lbl_1_bss_BA58)); break;
        case 2: v = ((s32 (*)(s32))Player_GetZoneUpAway)((s32)(lbl_1_bss_BA58)); break;
        case 3: v = ((s32 (*)(s32))Player_GetZoneIn)((s32)(lbl_1_bss_BA58)); break;
        case 4: v = ((s32 (*)(s32))Player_GetZoneMiddle)((s32)(lbl_1_bss_BA58)); break;
        case 5: v = ((s32 (*)(s32))Player_GetZoneAway)((s32)(lbl_1_bss_BA58)); break;
        case 6: v = ((s32 (*)(s32))Player_GetZoneDownIn)((s32)(lbl_1_bss_BA58)); break;
        case 7: v = ((s32 (*)(s32))Player_GetZoneDown)((s32)(lbl_1_bss_BA58)); break;
        case 8: v = ((s32 (*)(s32))Player_GetZoneDownAway)((s32)(lbl_1_bss_BA58)); break;
        }
        if (v == 0) {
            t = 4;
        } else {
            t = v == 1 ? 2 : 3;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessAbilityList_DrawSymbol)(arg0, t, 1, bx + dx * (i % 3), by + dy * (i / 3));
        bits |= 1 << t;
    }
    for (i = 1; i <= 4; i++) {
        if (bits & (1 << i)) {
            V *w = ((S *)arg0)->x118[i];
            Picture_SetData((void *)w, (void *)((s32)SurfBuilder_Build((void *)((s32)((S *)arg0)->x100[i]), 1)));
            if (i != 1) {
                Picture_SetPalettes(w, (u8 *)arg0 + (i - 2) * 8 + OFFSET_OF(SuccessAbilityList, unk100[12]));
            }
            w->v10(1);
        }
    }
}
#pragma cplusplus reset

/* Draws the batting abilities of the player. */
void SuccessAbilityList_DrawBattingPlates(u8 *arg0) {
    void SuccessAbilityList_AddBattingPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    s8 Player_HasRefinedTrait(void *arg0);
    s8 Player_HasRallyHitterTrait(void *arg0);
    u8 Player_GetWalkOffTrait(void *arg0);
    u8 Player_GetBasesLoadedTrait(void *arg0);
    s8 Player_HasTableSetterTrait(void *arg0);
    s8 Player_HasFirstPitchTrait(void *arg0);
    s8 Player_HasBackToBackTrait(void *arg0);
    s8 Player_GetInfieldHitTrait(void *arg0);
    s8 Player_HasToughOutTrait(void *arg0);
    s8 Player_HasHotHitterTrait(void *arg0);
    s8 Player_HasOppositeFieldTrait(void *arg0);
    s32 m = 0;
    s32 n = 0;
    s32 k;
    s32 v;
    u8 *p = (u8 *)arg0;
    SuccessAbilityList_AddBattingPlate(p, m++, 1, (s8)Player_GetClutchTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 2, (s8)Player_GetVersusLeftyTrait(lbl_1_bss_BA58) + 3, n++);
    while (n < 6) {
        SuccessAbilityList_AddBattingPlate(p, m++, 0, 3, n++);
    }
    SuccessAbilityList_AddBattingPlate(p, m++, 0x12, (s8)Player_HasHitForAvgTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x13, (s8)Player_HasPowerHitterTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x14, (s8)Player_HasSprayHitterTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x15, (s8)Player_HasOppositeFieldTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x16, (s8)Player_HasHotHitterTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x17, (s8)Player_HasToughOutTrait(lbl_1_bss_BA58) != 0, n++);
    v = (s8)Player_GetBuntTrait(lbl_1_bss_BA58);
    SuccessAbilityList_AddBattingPlate(p, m++, v == 2 ? 0x19 : 0x18, v != 0, n++);
    v = (s8)Player_GetInfieldHitTrait(lbl_1_bss_BA58);
    SuccessAbilityList_AddBattingPlate(p, m++, v == 2 ? 0x1B : 0x1A, v != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x1c, (s8)Player_HasBackToBackTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x1d, (s8)Player_HasFirstPitchTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x1e, (s8)Player_HasTableSetterTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x1f, (s8)Player_HasTwoStrikeWeaknessTrait(lbl_1_bss_BA58) != 0, n++);
    v = (u8)Player_GetBasesLoadedTrait(lbl_1_bss_BA58);
    k = 0x20;
    if (v >= 2) {
        k = 0x80;
    }
    SuccessAbilityList_AddBattingPlate(p, m++, k, v != 0, n++);
    v = (u8)Player_GetWalkOffTrait(lbl_1_bss_BA58);
    k = 0x21;
    if (v >= 2) {
        k = 0x81;
    }
    SuccessAbilityList_AddBattingPlate(p, m++, k, v != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x22, (s8)Player_HasRallyHitterTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x23, (s8)Player_HasPinchHitterTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x24, (s8)Player_HasIntimidatingHitterTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x25, ((s32 (*)(void *))Player_HasPullHitterTrait)(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddBattingPlate(p, m++, 0x26, (s8)Player_HasRefinedTrait(lbl_1_bss_BA58) != 0, n++);
    while (n < 0x1A) {
        SuccessAbilityList_AddBattingPlate(p, m++, 0, 0, n++);
    }
    if ((s8)p[0x239] != 0) {
        SuccessAbilityList_ShowLayer(p, 5);
    }
}

extern s32 Traits_HasOppositeField(void *);
/* Tells whether the player is good at hitting to the opposite field. */
s8 Player_HasOppositeFieldTrait(void *arg0) {
    return Traits_HasOppositeField(((Player *)arg0)->traits);
}

extern s32 Traits_HasHotHitter(void *);
/* Tells whether the player heats up with each hit. */
s8 Player_HasHotHitterTrait(void *arg0) {
    return Traits_HasHotHitter(((Player *)arg0)->traits);
}

extern s32 Traits_HasToughOut(void *);
/* Tells whether the player has excellent bat control. */
s8 Player_HasToughOutTrait(void *arg0) {
    return Traits_HasToughOut(((Player *)arg0)->traits);
}

extern s32 Traits_GetInfieldHit(void *);
/* Tells how fast the player leaves home plate: normal, fast or very fast. */
s8 Player_GetInfieldHitTrait(void *arg0) {
    return Traits_GetInfieldHit(((Player *)arg0)->traits);
}

extern s32 Traits_HasBackToBack(void *);
/* Tells whether the player hits well after the previous batter got a hit. */
s8 Player_HasBackToBackTrait(void *arg0) {
    return Traits_HasBackToBack(((Player *)arg0)->traits);
}

extern s32 Traits_HasFirstPitch(void *);
/* Tells whether the player is good against the first pitch. */
s8 Player_HasFirstPitchTrait(void *arg0) {
    return Traits_HasFirstPitch(((Player *)arg0)->traits);
}

extern s32 Traits_HasTableSetter(void *);
/* Tells whether the player is good at getting on base. */
s8 Player_HasTableSetterTrait(void *arg0) {
    return Traits_HasTableSetter(((Player *)arg0)->traits);
}

int Traits_GetBasesLoaded(void *);
/* Tells how the player hits with the bases loaded. */
u8 Player_GetBasesLoadedTrait(void *arg0) {
    return Traits_GetBasesLoaded(((Player *)arg0)->traits);
}

int Traits_GetWalkOff(void *);
/* Tells how the player hits when he can end the game. */
u8 Player_GetWalkOffTrait(void *arg0) {
    return Traits_GetWalkOff(((Player *)arg0)->traits);
}

extern s32 Traits_HasRallyHitter(void *);
/* Tells whether the player hits well when his team is losing. */
s8 Player_HasRallyHitterTrait(void *arg0) {
    return Traits_HasRallyHitter(((Player *)arg0)->traits);
}

void Player_HasPullHitterTrait(void *arg0, void *arg1);
/* Tells whether the player often pulls the ball. */
void Player_HasPullHitterTrait(void *arg0, void *arg1) {
    Traits_HasPullHitter((s32)((Player *)arg0)->traits, arg1);
}

extern s32 Traits_HasRefined(void *);
/* Tells whether the player is a smart hitter with a great swing. */
s8 Player_HasRefinedTrait(void *arg0) {
    return Traits_HasRefined(((Player *)arg0)->traits);
}

/* Adds one ability, or an empty place, to the batting page. */
void SuccessAbilityList_AddBattingPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg3 != 0) {
        SuccessAbilityList_PlacePlate(arg0, arg1, arg2, arg3, lbl_1_rodata_188F0[arg4][0], lbl_1_rodata_188F0[arg4][1]);
        arg0[arg4 * 2 + OFFSET_OF(SuccessAbilityList, obj1E8)] = arg2;
        arg0[arg4 * 2 + OFFSET_OF(SuccessAbilityList, obj1E8[1])] = arg3;
    } else {
        SuccessAbilityList_DrawFramePicture(arg0, 5, 4, lbl_1_rodata_188F0[arg4][0], lbl_1_rodata_188F0[arg4][1]);
        ((SuccessAbilityList *)arg0)->unk239++;
    }
    ((SuccessAbilityList *)arg0)->unk238++;
}

/* Moves the cursor on the batting page. */
s32 SuccessAbilityList_MoveOnBatting(s8 *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
        (*(u8 *)&((SuccessAbilityList *)arg0)->window.unk3C)++;
        if (((SuccessAbilityList *)arg0)->window.unk3C >= 26) {
            ((SuccessAbilityList *)arg0)->window.unk3C = 0;
        }
        break;
    case 2:
        (*(u8 *)&((SuccessAbilityList *)arg0)->window.unk3C)--;
        if (((SuccessAbilityList *)arg0)->window.unk3C < 0) {
            ((SuccessAbilityList *)arg0)->window.unk3C = 25;
        }
        break;
    case 3:
        switch (((SuccessAbilityList *)arg0)->window.unk3C) {
        case 0:
        case 1:
            return 0;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            *(u8 *)&((SuccessAbilityList *)arg0)->window.unk3C -= 2;
            break;
        case 8:
            *(u8 *)&((SuccessAbilityList *)arg0)->window.unk3C -= 3;
            break;
        case 9:
        case 10:
            *(u8 *)&((SuccessAbilityList *)arg0)->window.unk3C += 15;
            break;
        default:
            *(u8 *)&((SuccessAbilityList *)arg0)->window.unk3C -= 5;
            break;
        }
        break;
    case 4:
        switch (((SuccessAbilityList *)arg0)->window.unk3C) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            *(u8 *)&((SuccessAbilityList *)arg0)->window.unk3C += 2;
            break;
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
            return 0;
        default:
            *(u8 *)&((SuccessAbilityList *)arg0)->window.unk3C += 5;
            break;
        }
        break;
    }
    return 1;
}

/* Places the cursor on the batting page. */
void SuccessAbilityList_PlaceBattingCursor(u8 *arg0);

extern s8 Player_HasOppositeFieldTrait(void *arg0);
extern s8 Player_HasHotHitterTrait(void *arg0);
extern s8 Player_HasToughOutTrait(void *arg0);
extern s8 Player_GetInfieldHitTrait(void *arg0);
extern s8 Player_HasBackToBackTrait(void *arg0);
extern s8 Player_HasFirstPitchTrait(void *arg0);
extern s8 Player_HasTableSetterTrait(void *arg0);
extern u8 Player_GetBasesLoadedTrait(void *arg0);
extern u8 Player_GetWalkOffTrait(void *arg0);
extern s8 Player_HasRallyHitterTrait(void *arg0);
extern s8 Player_HasRefinedTrait(void *arg0);
extern void SuccessAbilityList_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);

const s16 lbl_1_rodata_188F0[26][2] = {
    { 10, 109 },
    { 133, 109 },
    { 10, 139 },
    { 133, 139 },
    { 10, 169 },
    { 133, 169 },
    { 10, 201 },
    { 108, 201 },
    { 206, 201 },
    { 304, 201 },
    { 402, 201 },
    { 10, 230 },
    { 108, 230 },
    { 206, 230 },
    { 304, 230 },
    { 402, 230 },
    { 10, 259 },
    { 108, 259 },
    { 206, 259 },
    { 304, 259 },
    { 402, 259 },
    { 10, 288 },
    { 108, 288 },
    { 206, 288 },
    { 304, 288 },
    { 402, 288 }
};
