/* Functions from 0x000BABA0 to 0x000D14B4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void NumberText_SetValue(s32, s32, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gGameState[];
#pragma dont_inline on
#pragma cplusplus  on
extern "C" void NumberText_SetValue(s32, s32, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

extern void NumberText_SetValue(s32, s32, s32, s32);
#pragma scheduling reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void LineupIntro_DrawPlayers(char *arg0);

#pragma cplusplus on
struct VObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct VHolder { char pad[0x50]; VObj sub; };
#pragma function_align 4
typedef struct { u8 v[10]; } PlacesC4E84;
__declspec(section ".rodata") static PlacesC4E84 placesC4E84 = { { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
struct PartC4E84 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void setPlayer(void *player);
};
struct SlotC4E84 { u8 player; u8 place; u8 pad[4]; };
struct TeamPlayerC4E84 { void *player; u8 pad[0x28]; };
struct TeamC4E84 {
    u8 pad0[8];
    SlotC4E84 slot[42];
    TeamPlayerC4E84 player[1];
};
extern "C" void PositionBadge_SetPosition(void *, u8);
struct PanelC4E84 {
    u8 pad0[0xD30];
    void *number[10];
    PartC4E84 *part[10];
    void *mark[11];
    TeamC4E84 *team;
};
/* the ten places of the field: shows the player who has each one */

extern "C" void LineupIntro_DrawPlayers(char *self_) {
    PlacesC4E84 places = placesC4E84; s32 i; PanelC4E84 *self = (PanelC4E84 *)self_;
    for (i = 0; i < 10; i++) {
        u8 mode = (*(u8 **)gGameState)[0x10];
        if (mode == 0 && i == 9) {
            continue;
        }
        TeamC4E84 *team;
        s32 j;
        for (j = 0; j < 10; j++) {
            team = self->team;
            if (places.v[i] == team->slot[j].place) {
                void *player = team->player[team->slot[j].player].player;
                if (mode == 1 && i == 0) {
                    NumberText_SetSymbol(self->number[i], 10);
                } else {
                    NumberText_SetValue((s32)self->number[i], j + 1, 1, 0);
                }
                self->part[i]->setPlayer(player);
                PositionBadge_SetPosition(self->mark[i], self->team->slot[j].place);
                break;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma opt_loop_invariants reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset

/* Shows or hides the board of the line-up. */
extern "C" void LineupIntro_SetVisible(VHolder *arg0) {
    arg0->sub.vf10();
}

#pragma cplusplus reset

extern s32 Team_IsMlb(s32);
extern s32 Team_IsSuccess(s32);
extern s32 Team_IsMii(s32);
extern s32 Team_IsMinorLeague(s32);

s32 lbl_1_data_114C0[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11530[14][2] = { { 3, 3 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_115A0[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11610[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11680[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_116F0[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 7 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11760[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_117D0[14][2] = { { 5, 21 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_11840[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_118B0[14][2] = { { 6, 6 }, { 6, 6 }, { 6, 6 }, { 0, 0 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_11920[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_11990[14][2] = { { 21, 21 }, { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 } };
s32 lbl_1_data_11A00[14][2] = { { 9, 15 }, { 9, 9 }, { 3, 3 }, { 9, 15 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 9, 15 }, { 0, 0 } };
s32 lbl_1_data_11A70[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_11AE0[14][2] = { { 6, 6 }, { 6, 6 }, { 6, 6 }, { 0, 0 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_11B50[14][2] = { { 6, 21 }, { 6, 21 }, { 6, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 21 }, { 0, 0 } };
s32 lbl_1_data_11BC0[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11C30[14][2] = { { 6, 6 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 6, 6 }, { 0, 0 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_11CA0[14][2] = { { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11D10[14][2] = { { 21, 21 }, { 5, 5 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 } };
s32 lbl_1_data_11D80[14][2] = { { 6, 6 }, { 6, 6 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_11DF0[14][2] = { { 21, 21 }, { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 } };
s32 lbl_1_data_11E60[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_11ED0[14][2] = { { 5, 5 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_11F40[14][2] = { { 3, 3 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_11FB0[14][2] = { { 21, 21 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 } };
s32 lbl_1_data_12020[14][2] = { { 22, 22 }, { 22, 22 }, { 3, 3 }, { 22, 22 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 22, 22 }, { 0, 0 } };
s32 lbl_1_data_12090[14][2] = { { 3, 3 }, { 3, 3 }, { 3, 3 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_12100[14][2] = { { 6, 6 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_12170[14][2] = { { 5, 5 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 10, 10 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_121E0[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_12250[14][2] = { { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_122C0[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12330[14][2] = { { 0, 21 }, { 0, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_123A0[14][2] = { { 18, 17 }, { 18, 17 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12410[14][2] = { { 23, 21 }, { 23, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12480[14][2] = { { 13, 14 }, { 13, 14 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_124F0[14][2] = { { 21, 4 }, { 21, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12560[14][2] = { { 0, 6 }, { 0, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_125D0[14][2] = { { 19, 12 }, { 19, 12 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12640[14][2] = { { 28, 6 }, { 28, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_126B0[14][2] = { { 11, 11 }, { 11, 11 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12720[14][2] = { { 22, 22 }, { 22, 22 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12790[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12800[14][2] = { { 4, 19 }, { 19, 19 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12870[14][2] = { { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_128E0[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12950[14][2] = { { 5, 8 }, { 8, 8 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_129C0[14][2] = { { 4, 4 }, { 4, 7 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12A30[14][2] = { { 4, 0 }, { 4, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12AA0[14][2] = { { 5, 21 }, { 5, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12B10[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12B80[14][2] = { { 6, 6 }, { 6, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12BF0[14][2] = { { 5, 5 }, { 21, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12C60[14][2] = { { 21, 5 }, { 21, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12CD0[14][2] = { { 10, 10 }, { 10, 12 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12D40[14][2] = { { 5, 30 }, { 5, 30 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12DB0[14][2] = { { 5, 21 }, { 5, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12E20[14][2] = { { 5, 21 }, { 21, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12E90[14][2] = { { 4, 8 }, { 4, 8 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12F00[14][2] = { { 6, 19 }, { 6, 19 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12F70[14][2] = { { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12FE0[14][2] = { { 21, 1 }, { 5, 1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13050[14][2] = { { 6, 0 }, { 6, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_130C0[14][2] = { { 21, 4 }, { 4, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13130[14][2] = { { 22, 13 }, { 22, 13 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_131A0[14][2] = { { 5, 15 }, { 5, 15 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13210[14][2] = { { 4, 14 }, { 4, 14 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13280[14][2] = { { 21, 14 }, { 21, 14 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_132F0[14][2] = { { 22, 22 }, { 22, 22 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13360[14][2] = { { 26, 1 }, { 26, 1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_133D0[14][2] = { { 6, 6 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13440[14][2] = { { 5, 13 }, { 5, 13 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_134B0[14][2] = { { 4, 4 }, { 4, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
static s32 (*rowsById[94])[2] = { lbl_1_data_114C0, lbl_1_data_11530, lbl_1_data_115A0, lbl_1_data_11610, lbl_1_data_11680, lbl_1_data_116F0, lbl_1_data_11760, lbl_1_data_117D0, lbl_1_data_11840, lbl_1_data_118B0, lbl_1_data_11920, lbl_1_data_11990, lbl_1_data_11A00, lbl_1_data_11A70, lbl_1_data_11AE0, lbl_1_data_11B50, lbl_1_data_11BC0, lbl_1_data_11C30, lbl_1_data_11CA0, lbl_1_data_11D10, lbl_1_data_11D80, lbl_1_data_11DF0, lbl_1_data_11E60, lbl_1_data_11ED0, lbl_1_data_11F40, lbl_1_data_11FB0, lbl_1_data_12020, lbl_1_data_12090, lbl_1_data_12100, lbl_1_data_12170, lbl_1_data_121E0, lbl_1_data_12250, lbl_1_data_122C0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, lbl_1_data_12330, lbl_1_data_123A0, lbl_1_data_12410, lbl_1_data_12480, lbl_1_data_124F0, lbl_1_data_12560, lbl_1_data_125D0, lbl_1_data_12640, lbl_1_data_126B0, lbl_1_data_12720, 0, 0, 0, 0, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, 0 };
static s32 (*rowsByPlayer[30])[2] = { lbl_1_data_12800, lbl_1_data_12870, lbl_1_data_128E0, lbl_1_data_12950, lbl_1_data_129C0, lbl_1_data_12A30, lbl_1_data_12AA0, lbl_1_data_12B10, lbl_1_data_12B80, lbl_1_data_12BF0, lbl_1_data_12C60, lbl_1_data_12CD0, lbl_1_data_12D40, lbl_1_data_12DB0, lbl_1_data_12E20, lbl_1_data_12E90, lbl_1_data_12F00, lbl_1_data_12F70, lbl_1_data_12FE0, lbl_1_data_13050, lbl_1_data_130C0, lbl_1_data_13130, lbl_1_data_131A0, lbl_1_data_13210, lbl_1_data_13280, lbl_1_data_132F0, lbl_1_data_13360, lbl_1_data_133D0, lbl_1_data_13440, lbl_1_data_134B0 };
#pragma opt_propagation off
/* Tells which colour the cap of a runner's marker has, by his team and uniform. */
s32 Team_GetMarkerCapColor(s32 arg0, u8 arg1)
{
    s32 i;
    if (Team_IsMlb(arg0) || Team_IsSuccess(arg0) || Team_IsMii(arg0)) {
        return rowsById[arg0][arg1][0];
    }
    if (Team_IsMinorLeague(arg0)) {
        if (arg1 > 1) {
            arg1 = 1;
        }
        i = arg0 - 0x5D;
        return rowsByPlayer[i][arg1][0];
    }
    return lbl_1_data_114C0[arg1][0];
}
#pragma opt_propagation reset

#pragma opt_propagation off
#pragma opt_propagation off
/* Tells which colour the shirt of a runner's marker has, by his team and uniform. */
s32 Team_GetMarkerShirtColor(s32 arg0, u8 arg1)
{
    s32 i;
    if (Team_IsMlb(arg0) || Team_IsSuccess(arg0) || Team_IsMii(arg0)) {
        return rowsById[arg0][arg1][1];
    }
    if (Team_IsMinorLeague(arg0)) {
        if (arg1 > 1) {
            arg1 = 1;
        }
        i = arg0 - 0x5D;
        return rowsByPlayer[i][arg1][1];
    }
    return lbl_1_data_114C0[arg1][0];
}
#pragma opt_propagation reset
#pragma opt_propagation reset
