/* Scoreboard. Code from 0xAE214 to 0xB0708 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "game/screen.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/hud/injury_banner.h"
#include "game/match/hud/scoreboard.h"
#include "game/arrange/arrange_team.h"
#include "game/menu/boot_scene.h"
#include "game/roster/player_code.h"
#include "game/system/mode_loader.h"
#include "game/ui/number_text.h"
#include "game/ui/team_logo.h"
#include "engine/file/surf_builder.h"
#include "game/season/ui/season_team_logo.h"
#include "game/match/at_bat/at_bat_state.h"
void fn_1_A433C(u8 *arg0, u16 arg1);
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void __construct_array(void *, void *, void *, s32, s32);
extern s32 MatchLoad_IsInQuickPlay(void);
extern s32 MatchLoad_Get();
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
extern "C" s32 SuccessMatch_IsChallenge(void);
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
#pragma cplusplus reset
extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern MatchState *gMatch;
extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Match_IsLifeMode(void);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern void NumberText_SetAlign(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off

#pragma schedule reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma scheduling off

#pragma pop

#pragma push
#pragma scheduling off

#pragma pop

#pragma scheduling off

#pragma scheduling reset

#pragma schedule off

#pragma schedule reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling off
#pragma optimization_level 2

#pragma pop

/* Steps of this scene; the first call fills in their member pointers. */

#pragma cplusplus on
class VDelAE368 {
public:
    virtual ~VDelAE368();
};
extern "C" void *lbl_1_data_D930[];
#pragma cplusplus reset

#pragma use_lmw_stmw on

typedef struct Scoreboard {
    /* 0000 */ void *unk0;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ u8 obj10[0xE0];
    /* 00F0 */ u8 objF0[0xE0];
    /* 01D0 */ void *unk1D0;
    /* 01D4 */ void *unk1D4;
    /* 01D8 */ u8 pad1D8[0x8];
    /* 01E0 */ u8 picture1[0x100];
    /* 02E0 */ u8 picture2[0x100];
    /* 03E0 */ void *unk3E0;
    /* 03E4 */ u8 pad3E4[0xC];
    /* 03F0 */ u8 picture3[0x100];
    /* 04F0 */ s32 unk4F0;
    /* 04F4 */ s32 unk4F4;
    /* 04F8 */ u8 pad4F8[0x8];
    /* 0500 */ u8 picture4[0x100];
    /* 0600 */ s32 unk600;
    /* 0604 */ s32 unk604;
    /* 0608 */ u8 pad608[0x8];
    /* 0610 */ u8 obj610[0x200];
    /* 0810 */ u8 obj810[0x300];
    /* 0B10 */ u8 objB10[0x200];
    /* 0D10 */ void *unkD10;
    /* 0D14 */ u8 padD14[0xC];
    /* 0D20 */ u8 picture5[0x100];
    /* 0E20 */ u8 objE20[0x100];
    /* 0F20 */ u8 objF20[0x100];
    /* 1020 */ u8 obj1020[0x100];
    /* 1120 */ void *unk1120;
    /* 1124 */ s32 unk1124;
    /* 1128 */ s32 unk1128;
} Scoreboard;
/* Prepares the empty small scoreboard. */
void *Scoreboard_Create(void *arg0, void *arg1, void *arg2, void *arg3) {
    u8 *p = (u8 *)arg0;
    *(void **)p = lbl_1_data_D930;
    ((Scoreboard *)p)->unk4 = arg1;
    ((Scoreboard *)p)->unk8 = arg2;
    Pane_Create(((Scoreboard *)p)->obj10);
    Pane_Create(((Scoreboard *)p)->objF0);
    *(s32 *)((u8 *)&((Scoreboard *)p)->unk1D0) = 0;
    *(s32 *)((u8 *)&((Scoreboard *)p)->unk1D4) = 0;
    Picture_Create(((Scoreboard *)p)->picture1);
    Picture_Create(((Scoreboard *)p)->picture2);
    *(s32 *)((u8 *)&((Scoreboard *)p)->unk3E0) = 0;
    Picture_Create(((Scoreboard *)p)->picture3);
    Picture_Create(((Scoreboard *)p)->picture4);
    __construct_array(((Scoreboard *)p)->obj610, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((Scoreboard *)p)->obj810, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(((Scoreboard *)p)->objB10, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    *(s32 *)((u8 *)&((Scoreboard *)p)->unkD10) = 0;
    Picture_Create(((Scoreboard *)p)->picture5);
    __construct_array(((Scoreboard *)p)->objE20, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    *(s32 *)((u8 *)&((Scoreboard *)p)->unk1120) = 0;
    ((Scoreboard *)p)->unk1124 = 0;
    ((Scoreboard *)p)->unk1128 = 0;
    p[0x112C] = 0xFF;
    p[0x112D] = 0xFF;
    p[0x112E] = 0xFF;
    p[0x112F] = 0xFF;
    p[0x1130] = 0xFF;
    p[0x1131] = 0xFF;
    p[0x1132] = 0xFF;
    p[0x1133] = 0xFF;
    p[0x1134] = 0xFF;
    p[0x1135] = 0xFF;
    p[0x1136] = 0xFF;
    p[0x1137] = 0xFF;
    p[0x1138] = 0xFF;
    p[0x1139] = 0xFF;
    p[0x113A] = (u32)arg3;
    ((Scoreboard *)p)->unk4F0 = 0;
    ((Scoreboard *)p)->unk4F4 = 0;
    ((Scoreboard *)p)->unk600 = 0;
    ((Scoreboard *)p)->unk604 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees the small scoreboard. */
extern "C" void *Scoreboard_Destroy(u8 *arg0, s32 arg1) {
    u32 off;
    s32 i;
    s32 j;
    u32 off2;

    if (arg0 != 0) {
        *(void ***)&((Scoreboard *)arg0)->unk0 = lbl_1_data_D930;
        if (((VDelAE368 *)((Scoreboard *)arg0)->unk1D0) != 0) {
            delete ((VDelAE368 *)((Scoreboard *)arg0)->unk1D0);
            *(VDelAE368 **)&((Scoreboard *)arg0)->unk1D0 = 0;
        }
        if (((VDelAE368 *)((Scoreboard *)arg0)->unk1D4) != 0) {
            delete ((VDelAE368 *)((Scoreboard *)arg0)->unk1D4);
            *(VDelAE368 **)&((Scoreboard *)arg0)->unk1D4 = 0;
        }
        if (((VDelAE368 *)((Scoreboard *)arg0)->unk3E0) != 0) {
            delete ((VDelAE368 *)((Scoreboard *)arg0)->unk3E0);
            *(VDelAE368 **)&((Scoreboard *)arg0)->unk3E0 = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            VDelAE368 *o = *(VDelAE368 **)(arg0 + off + 0x4F0);
            if (o != 0) {
                delete o;
                *(VDelAE368 **)(arg0 + (s32)off + 0x4F0) = 0;
            }
        }
        for (j = 0, off2 = 0; j < 2; j++, off2 += 4) {
            VDelAE368 *o = *(VDelAE368 **)(arg0 + off2 + 0x600);
            if (o != 0) {
                delete o;
                *(VDelAE368 **)(arg0 + (s32)off2 + 0x600) = 0;
            }
        }
        if (((VDelAE368 *)((Scoreboard *)arg0)->unkD10) != 0) {
            delete ((VDelAE368 *)((Scoreboard *)arg0)->unkD10);
            *(VDelAE368 **)&((Scoreboard *)arg0)->unkD10 = 0;
        }
        Scoreboard_FreeWindPanel(arg0);
        __destroy_arr(((Scoreboard *)arg0)->objE20, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(((Scoreboard *)arg0)->picture5, -1);
        __destroy_arr(((Scoreboard *)arg0)->objB10, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((Scoreboard *)arg0)->obj810, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(((Scoreboard *)arg0)->obj610, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(((Scoreboard *)arg0)->picture4, -1);
        Picture_Destroy(((Scoreboard *)arg0)->picture3, -1);
        Picture_Destroy(((Scoreboard *)arg0)->picture2, -1);
        Picture_Destroy(((Scoreboard *)arg0)->picture1, -1);
        Pane_Destroy(((Scoreboard *)arg0)->objF0, -1);
        Pane_Destroy(((Scoreboard *)arg0)->obj10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
class VDelAE5B8 {
public:
    virtual ~VDelAE5B8();
};
class VObjAF18C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
/* Frees the wind sign that hangs from the scoreboard. */
extern "C" void Scoreboard_FreeWindPanel(u8 *arg0) {
    VDelAE5B8 *p = ((VDelAE5B8 *)((Scoreboard *)arg0)->unk1120);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(VDelAE5B8 **)&((Scoreboard *)arg0)->unk1120 = 0;
        }
        *(VDelAE5B8 **)&((Scoreboard *)arg0)->unk1120 = 0;
    }
}
/* images of the scoreboard: an image and its place, or both with their own file; a list ends with 0 */
typedef struct { s32 image; s32 place; } ImageAt_AE61C;
typedef struct { s32 imageFile; s32 image; s32 placeFile; s32 place; } FileImageAt_AE61C;
ImageAt_AE61C s_board_AE61C[14] = {
    { 0x40008304, 0 },
    { 0x400082BC, 0 },
    { 0x4000834C, 0 },
    { 0x40008498, 0x40006548 },
    { 0x400084E0, 0x4000654C },
    { 0x40008528, 0x40006550 },
    { 0x40008AF4, 0x4000653C },
    { 0x40008B3C, 0x4000653C },
    { 0x40008B84, 0x4000653C },
    { 0x40008BF8, 0x40006540 },
    { 0x40008C40, 0x40006540 },
    { 0x40008BF8, 0x40006544 },
    { 0x40008C40, 0x40006544 },
    { 0, 0 },
};
ImageAt_AE61C s_boardAlt_AE61C[14] = {
    { 0x40008304, 0 },
    { 0x400082BC, 0 },
    { 0x4000834C, 0 },
    { 0x40008498, 0x40006548 },
    { 0x400084E0, 0x4000654C },
    { 0x40008528, 0x40006550 },
    { 0x40008AF4, 0x4000653C },
    { 0x40008B3C, 0x4000653C },
    { 0x40008B84, 0x4000653C },
    { 0x40008BF8, 0x40006540 },
    { 0x40008C40, 0x40006540 },
    { 0x40008BF8, 0x40006544 },
    { 0x40008C40, 0x40006544 },
    { 0, 0 },
};
/* 1st, 2nd, 3rd and the rest */
s32 s_ordinal_AE61C[4] = { 0x400085F0, 0x40008638, 0x40008680, 0x400085A8 };
ImageAt_AE61C s_small_AE61C[17] = {
    { 0x40049124, 0 },
    { 0x4004916C, 0 },
    { 0x4004949C, 0 },
    { 0x400494E4, 0 },
    { 0x4004952C, 0 },
    { 0x400491DC, 0x40048980 },
    { 0x40049224, 0x40048984 },
    { 0x4004926C, 0x40048988 },
    { 0x400492E0, 0x4004898C },
    { 0x40049328, 0x4004898C },
    { 0x40049370, 0x4004898C },
    { 0x400493E4, 0x40048990 },
    { 0x4004942C, 0x40048990 },
    { 0x400493E4, 0x40048994 },
    { 0x4004942C, 0x40048994 },
    { 0x400495A0, 0 },
    { 0, 0 },
};
ImageAt_AE61C s_smallAlt_AE61C[17] = {
    { 0x40049124, 0 },
    { 0x4004916C, 0 },
    { 0x4004949C, 0 },
    { 0x400494E4, 0 },
    { 0x4004952C, 0 },
    { 0x400491DC, 0x40048980 },
    { 0x40049224, 0x40048984 },
    { 0x4004926C, 0x40048988 },
    { 0x400492E0, 0x4004898C },
    { 0x40049328, 0x4004898C },
    { 0x40049370, 0x4004898C },
    { 0x400493E4, 0x40048990 },
    { 0x4004942C, 0x40048990 },
    { 0x400493E4, 0x40048994 },
    { 0x4004942C, 0x40048994 },
    { 0x400495A0, 0 },
    { 0, 0 },
};
s32 s_ordinalSmall_AE61C[4] = { 0x40049678, 0x400496C0, 0x40049708, 0x40049630 };
ImageAt_AE61C s_wide_AE61C[17] = {
    { 0x4000A3DC, 0 },
    { 0x4000A424, 0 },
    { 0x4000A494, 0 },
    { 0x4000A4DC, 0 },
    { 0x4000A524, 0 },
    { 0x400491DC, 0x4000660C },
    { 0x40049224, 0x40006610 },
    { 0x4004926C, 0x40006614 },
    { 0x400492E0, 0x40006618 },
    { 0x40049328, 0x40006618 },
    { 0x40049370, 0x40006618 },
    { 0x400493E4, 0x4000661C },
    { 0x4004942C, 0x4000661C },
    { 0x400493E4, 0x40006620 },
    { 0x4004942C, 0x40006620 },
    { 0x4000A6B8, 0 },
    { 0, 0 },
};
ImageAt_AE61C s_wideAlt_AE61C[17] = {
    { 0x4000A3DC, 0 },
    { 0x4000A424, 0 },
    { 0x4000A494, 0 },
    { 0x4000A4DC, 0 },
    { 0x4000A524, 0 },
    { 0x400491DC, 0x4000660C },
    { 0x40049224, 0x40006610 },
    { 0x4004926C, 0x40006614 },
    { 0x400492E0, 0x40006618 },
    { 0x40049328, 0x40006618 },
    { 0x40049370, 0x40006618 },
    { 0x400493E4, 0x4000661C },
    { 0x4004942C, 0x4000661C },
    { 0x400493E4, 0x40006620 },
    { 0x4004942C, 0x40006620 },
    { 0x4000A6B8, 0 },
    { 0, 0 },
};
s32 s_ordinalWide_AE61C[4] = { 0x4000A5E0, 0x4000A628, 0x4000A670, 0x4000A598 };
ImageAt_AE61C s_practice_AE61C[17] = {
    { 0x40008828, 0 },
    { 0x40008870, 0 },
    { 0x400088B8, 0 },
    { 0x40008900, 0 },
    { 0x40008948, 0 },
    { 0x40008990, 0 },
    { 0x400089D8, 0 },
    { 0x40008A20, 0 },
    { 0x40008A68, 0 },
    { 0x40008498, 0x4000656C },
    { 0x400084E0, 0x40006570 },
    { 0x40008AF4, 0x40006564 },
    { 0x40008B3C, 0x40006564 },
    { 0x40008B84, 0x40006564 },
    { 0x40008BF8, 0x40006568 },
    { 0x40008C40, 0x40006568 },
    { 0, 0 },
};
ImageAt_AE61C s_practiceAlt_AE61C[17] = {
    { 0x40008828, 0 },
    { 0x40008870, 0 },
    { 0x400088B8, 0 },
    { 0x40008900, 0 },
    { 0x40008948, 0 },
    { 0x40008990, 0 },
    { 0x400089D8, 0 },
    { 0x40008A20, 0 },
    { 0x40008A68, 0 },
    { 0x40008498, 0x4000656C },
    { 0x400084E0, 0x40006570 },
    { 0x40008AF4, 0x40006564 },
    { 0x40008B3C, 0x40006564 },
    { 0x40008B84, 0x40006564 },
    { 0x40008BF8, 0x40006568 },
    { 0x40008C40, 0x40006568 },
    { 0, 0 },
};
FileImageAt_AE61C s_contest_AE61C[17] = {
    { FILE_env_camp_batting, 0x40001BE8, 0, 0 },
    { FILE_env_camp_batting, 0x40001C30, 0, 0 },
    { FILE_env_camp_batting, 0x40001C78, 0, 0 },
    { FILE_env_camp_batting, 0x40001CC0, 0, 0 },
    { FILE_env_camp_batting, 0x40001D08, 0, 0 },
    { FILE_env_camp_batting, 0x40001D50, 0, 0 },
    { FILE_env_camp_batting, 0x40001D98, 0, 0 },
    { FILE_env_camp_batting, 0x40001DE0, 0, 0 },
    { FILE_env_camp_batting, 0x40001E28, 0, 0 },
    { FILE_env_game, 0x400084E0, FILE_env_camp_batting, 0x40000134 },
    { FILE_env_game, 0x40008498, FILE_env_camp_batting, 0x40000130 },
    { FILE_env_game, 0x40008BF8, FILE_env_camp_batting, 0x40000128 },
    { FILE_env_game, 0x40008C40, FILE_env_camp_batting, 0x40000128 },
    { FILE_env_game, 0x40008AF4, FILE_env_camp_batting, 0x4000012C },
    { FILE_env_game, 0x40008B3C, FILE_env_camp_batting, 0x4000012C },
    { FILE_env_game, 0x40008B84, FILE_env_camp_batting, 0x4000012C },
    { 0, 0, 0, 0 },
};
FileImageAt_AE61C s_contestAlt_AE61C[17] = {
    { FILE_env_camp_batting, 0x40001BE8, 0, 0 },
    { FILE_env_camp_batting, 0x40001C30, 0, 0 },
    { FILE_env_camp_batting, 0x40001C78, 0, 0 },
    { FILE_env_camp_batting, 0x40001CC0, 0, 0 },
    { FILE_env_camp_batting, 0x40001D08, 0, 0 },
    { FILE_env_camp_batting, 0x40001D50, 0, 0 },
    { FILE_env_camp_batting, 0x40001D98, 0, 0 },
    { FILE_env_camp_batting, 0x40001DE0, 0, 0 },
    { FILE_env_camp_batting, 0x40001E28, 0, 0 },
    { FILE_env_game, 0x40008498, FILE_env_camp_batting, 0x40000134 },
    { FILE_env_game, 0x400084E0, FILE_env_camp_batting, 0x40000130 },
    { FILE_env_game, 0x40008AF4, FILE_env_camp_batting, 0x40000128 },
    { FILE_env_game, 0x40008B3C, FILE_env_camp_batting, 0x40000128 },
    { FILE_env_game, 0x40008B84, FILE_env_camp_batting, 0x40000128 },
    { FILE_env_game, 0x40008BF8, FILE_env_camp_batting, 0x4000012C },
    { FILE_env_game, 0x40008C40, FILE_env_camp_batting, 0x4000012C },
    { 0, 0, 0, 0 },
};
/* top and bottom of the inning, and their places */
s32 s_half_AE61C[2] = { 0x400086C8, 0x40008710 };
s32 s_halfPlace_AE61C = 0x40006524;
s32 s_halfPlaceSmall_AE61C = 0x400489B4;
s32 s_halfPlaceWide_AE61C = 0x40006650;
s32 s_arrowPlace_AE61C[2] = { 0x4000651C, 0x40006520 };
s32 s_arrowPlaceSmall_AE61C[2] = { 0x400489A8, 0x400489AC };
s32 s_arrowPlaceWide_AE61C[2] = { 0x40006644, 0x40006648 };
/* place of the first lamp of each row, for the two orders of the count */
s32 s_lamps_AE61C[2][3] = {
    { 0x40006540, 0x4000653C, 0x40006544 },
    { 0x40006540, 0x4000653C, 0x40006544 },
};
s32 s_lampsSmall_AE61C[2][3] = {
    { 0x40048990, 0x4004898C, 0x40048994 },
    { 0x40048990, 0x4004898C, 0x40048994 },
};
s32 s_lampsPractice_AE61C[2][3] = {
    { 0x40006568, 0x40006564, 0 },
    { 0x40006568, 0x40006564, 0 },
};
s32 s_lampsContest_AE61C[2][3] = {
    { 0x4000012C, 0x40000128, 0 },
    { 0x4000012C, 0x40000128, 0 },
};
s32 s_lampsWide_AE61C[2][3] = {
    { 0x4000661C, 0x40006618, 0x40006620 },
    { 0x4000661C, 0x40006618, 0x40006620 },
};
#pragma cplusplus on
struct Object_AE61C {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32 on);
};
typedef struct { u8 body[0x100]; } Sprite_AE61C;
typedef struct { u8 body[0xE0]; } Layer_AE61C;
/* the scoreboard shown during the game */
typedef struct {
    void *vtable;
    void *owner;
    void *parent;
    u8 unkC[4];
    Layer_AE61C root;
    Layer_AE61C board;
    void *image;
    void *imageSmall;
    u8 unk1D8[8];
    Sprite_AE61C back;
    Sprite_AE61C ordinal;
    Object_AE61C *inningNumber;
    u8 unk3E4[0xC];
    Sprite_AE61C half;
    void *score[2];
    u8 unk4F8[8];
    Sprite_AE61C arrow;
    Object_AE61C *teamMark[2];
    u8 unk608[8];
    Sprite_AE61C lampsA[2];
    Sprite_AE61C lampsB[3];
    Sprite_AE61C lampsC[2];
    void *baseImage;
    u8 unkD14[0xC];
    Sprite_AE61C bases;
    Sprite_AE61C runner[3];
    Object_AE61C *windPanel;
    void *awayTeam;
    void *homeTeam;
    u8 inning;
    u8 isBottom;
    u8 unk112E;
    u8 windSpeed;
    u8 windDirection;
    u8 countA;
    u8 countB;
    u8 countC;
    u8 runs[2];
    u8 onBase[3];
    u8 view;
    u8 unk113A;
} Board_AE61C;
#define SPRITE_AE61C(p) ((Object_AE61C *)(p))
#define PLACE_AE61C(object, file, id) \
    at = Layout_GetPlace(file, id); \
    Pane_SetPosXY(object, at[0], at[1])
extern "C" {
s32 Practice_IsFullBatting(void);
s32 Practice_IsFullPitching(void);
void WindPanel_SetWind(void *, s32, s32);
void Scoreboard_RefreshLamps(void *);
void Scoreboard_SetRuns(u8 *, s32, u32, s32, s32);
void Scoreboard_SetLamp(void *, s32, u8 *, s16 *, s32);
void Scoreboard_SetBases(u8 *, s32, s32, s32, s32);
}
/* writes the state of the game on the scoreboard */
extern "C" void Scoreboard_SetState(Board_AE61C *self, void *arg1, void *arg2, u8 inning, u8 isBottom, u8 arg5, u8 arg6, u8 arg7,
                           u8 countA, u8 countB, u8 countC, u8 runsAway, u8 runsHome, u8 onFirst, u8 onSecond, u8 onThird, u8 view) {
    s16 *at;
    self->awayTeam = arg1;
    self->homeTeam = arg2;
    self->inning = inning > 99 ? 99 : inning;
    self->isBottom = isBottom;
    self->unk112E = arg5;
    self->windSpeed = arg6 > 4 ? 4 : arg6;
    arg7 = arg7 > 7 ? 0 : arg7;
    self->countA = countA;
    self->countB = countB;
    self->countC = countC;
    self->runs[0] = runsAway > 99 ? 99 : runsAway;
    self->runs[1] = runsHome > 99 ? 99 : runsHome;
    self->onBase[0] = onFirst;
    self->onBase[1] = onSecond;
    self->onBase[2] = onThird;
    self->view = view;
    NumberText_SetValue(self->inningNumber, self->inning, 1, 0);
    Picture_Load(&self->half, FILE_env_game, s_half_AE61C[self->isBottom]);
    Scoreboard_RefreshLamps(self);
    Scoreboard_SetBases((u8 *)self, 0, 0, 0, 0);
    self->windPanel->show(arg6 != 0);
    if (self->windSpeed != arg6 || self->windDirection != arg7) {
        WindPanel_SetWind(self->windPanel, arg6, arg7);
    }
    if (SuccessMatch_IsChallenge()) {
        self->inningNumber->show(0);
        SPRITE_AE61C(&self->half)->show(0);
        SPRITE_AE61C(&self->arrow)->show(0);
        Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
        PLACE_AE61C(&self->board, FILE_env_camp_batting, 0x40000124);
    } else if (Practice_IsFullBatting() || Practice_IsFullPitching()) {
        self->inningNumber->show(0);
        SPRITE_AE61C(&self->half)->show(0);
        SPRITE_AE61C(&self->arrow)->show(0);
        Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
        PLACE_AE61C(&self->board, FILE_env_game, 0x40006554);
        PLACE_AE61C(self->teamMark[0], FILE_env_game, 0x40006558);
        Scoreboard_SetRuns((u8 *)self, 0, self->runs[0], 0x4000655C, 0x40006560);
    } else {
        MatchLoad_Get();
        if (MatchLoad_IsInQuickPlay()) {
            Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
            PLACE_AE61C(&self->board, FILE_env_game, 0x40006664);
            PLACE_AE61C(self->inningNumber, FILE_env_game, 0x4000664C);
            PLACE_AE61C(&self->half, FILE_env_game, s_halfPlaceWide_AE61C);
            PLACE_AE61C(self->teamMark[0], FILE_env_game, 0x4000663C);
            PLACE_AE61C(self->teamMark[1], FILE_env_game, 0x40006640);
            Picture_Load(&self->arrow, FILE_env_game, 0x400087A0);
            PLACE_AE61C(&self->arrow, FILE_env_game, s_arrowPlaceWide_AE61C[self->isBottom]);
            Scoreboard_SetRuns((u8 *)self, 0, self->runs[0], 0x40006654, 0x40006658);
            Scoreboard_SetRuns((u8 *)self, 1, self->runs[1], 0x40006660, 0x4000665C);
            switch (inning) {
            case 1:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinalWide_AE61C[0]);
                break;
            case 2:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinalWide_AE61C[1]);
                break;
            case 3:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinalWide_AE61C[2]);
                break;
            default:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinalWide_AE61C[3]);
                break;
            }
            self->windPanel->show(0);
        } else if (self->view == 2) {
            Picture_SetData(&self->back, SurfBuilder_Build(self->imageSmall, 1));
            PLACE_AE61C(&self->board, FILE_env_game, 0x400489C8);
            PLACE_AE61C(self->inningNumber, FILE_env_game, 0x400489B0);
            PLACE_AE61C(&self->half, FILE_env_game, s_halfPlaceSmall_AE61C);
            PLACE_AE61C(self->teamMark[0], FILE_env_game, 0x400489A0);
            PLACE_AE61C(self->teamMark[1], FILE_env_game, 0x400489A4);
            Picture_Load(&self->arrow, FILE_env_game, 0x400495E8);
            PLACE_AE61C(&self->arrow, FILE_env_game, s_arrowPlaceSmall_AE61C[self->isBottom]);
            Scoreboard_SetRuns((u8 *)self, 0, self->runs[0], 0x400489B8, 0x400489BC);
            Scoreboard_SetRuns((u8 *)self, 1, self->runs[1], 0x400489C0, 0x400489C4);
            switch (inning) {
            case 1:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinalSmall_AE61C[0]);
                break;
            case 2:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinalSmall_AE61C[1]);
                break;
            case 3:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinalSmall_AE61C[2]);
                break;
            default:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinalSmall_AE61C[3]);
                break;
            }
            Scoreboard_SetBases((u8 *)self, 1, self->onBase[0] != 0, self->onBase[1] != 0, self->onBase[2] != 0);
            self->windPanel->show(0);
        } else {
            Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
            PLACE_AE61C(&self->board, FILE_env_game, 0x40006510);
            PLACE_AE61C(self->inningNumber, FILE_env_game, 0x40006528);
            PLACE_AE61C(&self->half, FILE_env_game, s_halfPlace_AE61C);
            PLACE_AE61C(self->teamMark[0], FILE_env_game, 0x40006514);
            PLACE_AE61C(self->teamMark[1], FILE_env_game, 0x40006518);
            Picture_Load(&self->arrow, FILE_env_game, 0x40008758);
            PLACE_AE61C(&self->arrow, FILE_env_game, s_arrowPlace_AE61C[self->isBottom]);
            Scoreboard_SetRuns((u8 *)self, 0, self->runs[0], 0x4000652C, 0x40006534);
            Scoreboard_SetRuns((u8 *)self, 1, self->runs[1], 0x40006530, 0x40006538);
            switch (inning) {
            case 1:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinal_AE61C[0]);
                break;
            case 2:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinal_AE61C[1]);
                break;
            case 3:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinal_AE61C[2]);
                break;
            default:
                Picture_Load(&self->ordinal, FILE_env_game, s_ordinal_AE61C[3]);
                break;
            }
        }
    }
    SPRITE_AE61C(&self->root)->show(1);
    self->windSpeed = arg6;
    self->windDirection = arg7;
}
#pragma cplusplus reset

/* Hides the wind sign of the scoreboard in the view from behind the pitcher. */
extern "C" void Scoreboard_UpdateView(u8 *arg0, u8 arg1) {
    if (arg0[0x113A] == 1) {
        arg0[0x1139] = arg1;
    }
    if (arg0[0x1139] == 2) {
        (((VObjAF18C *)((Scoreboard *)arg0)->unk1120))->vf10(0);
    } else {
        (((VObjAF18C *)((Scoreboard *)arg0)->unk1120))->vf10(1);
    }
}
#pragma cplusplus reset

void fn_1_AF1D8(void *arg0) {
}

#pragma cplusplus on
/* Shows or hides the small scoreboard. */
extern "C" void Scoreboard_SetVisible(void *arg0) {
    ((VCallObjB0660 *)(((Scoreboard *)arg0)->obj10))->vf10();
}
#pragma cplusplus on
extern "C" {
s32 TeamLogo_ShowArrangeTeam(void *, void *);
void *WindPanel_New(void *, void *);
s32 MatchLoad_IsOnField(void);
}
#define ADD_IMAGES_AF1EC(table, target) \
    for (i = 0; table[i].image != 0; i++) { \
        if (table[i].place != 0) { \
            SurfBuilder_AddFromFileAtPlace(target, FILE_env_game, table[i].image, FILE_env_game, table[i].place); \
        } else { \
            SurfBuilder_AddFromFile(target, FILE_env_game, table[i].image); \
        } \
    }
#define ADD_FILE_IMAGES_AF1EC(table, target) \
    for (i = 0; table[i].image != 0; i++) { \
        if (table[i].place != 0) { \
            SurfBuilder_AddFromFileAtPlace(target, table[i].imageFile, table[i].image, table[i].placeFile, table[i].place); \
        } else { \
            SurfBuilder_AddFromFile(target, table[i].imageFile, table[i].image); \
        } \
    }
#pragma opt_common_subs off
/* builds the scoreboard: background, inning, teams, lamps of the count, runners and wind sign */
extern "C" void Scoreboard_Build(void *arg0) {
    Board_AE61C *self = (Board_AE61C *)arg0;
    s16 *at;
    s32 i;
    Screen_AttachNode(&self->root, (void *)self->parent);
    Screen_AttachNode(&self->board, (void *)&self->root);
    Pane_SetRoot(&self->board, 0);
    PLACE_AE61C(&self->board, FILE_env_game, 0x40006510);
    Screen_AttachNode(&self->back, (void *)&self->board);
    Pane_SetRoot(&self->back, 0);
    if (Practice_IsFullBatting() || Practice_IsFullPitching()) {
        self->image = SurfBuilder_Create(0x40);
        if (*(s8 *)Text_GetLanguage() == 0) {
            ADD_IMAGES_AF1EC(s_practice_AE61C, self->image)
        } else {
            ADD_IMAGES_AF1EC(s_practiceAlt_AE61C, self->image)
        }
    } else if (SuccessMatch_IsChallenge()) {
        self->image = SurfBuilder_Create(0x40);
        if (*(s8 *)Text_GetLanguage() == 0) {
            ADD_FILE_IMAGES_AF1EC(s_contest_AE61C, self->image)
        } else {
            ADD_FILE_IMAGES_AF1EC(s_contestAlt_AE61C, self->image)
        }
    } else {
        MatchLoad_Get();
        if (MatchLoad_IsOnField()) {
            self->image = SurfBuilder_Create(0x40);
            if (*(s8 *)Text_GetLanguage() == 0) {
                ADD_IMAGES_AF1EC(s_board_AE61C, self->image)
            } else {
                ADD_IMAGES_AF1EC(s_boardAlt_AE61C, self->image)
            }
            self->imageSmall = SurfBuilder_Create(0x40);
            if (*(s8 *)Text_GetLanguage() == 0) {
                ADD_IMAGES_AF1EC(s_small_AE61C, self->imageSmall)
            } else {
                ADD_IMAGES_AF1EC(s_smallAlt_AE61C, self->imageSmall)
            }
        } else {
            self->image = SurfBuilder_Create(0x40);
            if (*(s8 *)Text_GetLanguage() == 0) {
                ADD_IMAGES_AF1EC(s_wide_AE61C, self->image)
            } else {
                ADD_IMAGES_AF1EC(s_wideAlt_AE61C, self->image)
            }
        }
    }
    Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
    Screen_AttachNode(&self->ordinal, (void *)&self->back);
    Pane_SetRoot(&self->ordinal, 0);
    u8 *team[2] = { gMatch->away, gMatch->home };
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        for (i = 0; i < 2; i++) {
            self->teamMark[i] = (Object_AE61C *)TeamLogo_CreateOtherIn(&self->board);
            TeamLogo_SetKind(self->teamMark[i], 3);
            SeasonTeamLogo_SetMatchTeam(self->teamMark[i], team[i]);
        }
    } else {
        for (i = 0; i < 2; i++) {
            u8 id = *team[i];
            if (Team_IsArrange(id)) {
                self->teamMark[i] = (Object_AE61C *)TeamLogo_CreateOtherIn(&self->board);
                TeamLogo_SetTeam(self->teamMark[i], id);
                TeamLogo_SetKind(self->teamMark[i], 3);
                TeamLogo_ShowArrangeTeam(self->teamMark[i], (void *)Arrange_BuildMatchTeam(team[i]));
            } else {
                self->teamMark[i] = (Object_AE61C *)TeamLogo_CreateOtherFor(&self->board, id, 3);
            }
        }
    }
    Pane_SetRoot(self->teamMark[0], 0);
    Pane_SetRoot(self->teamMark[1], 0);
    if (Practice_IsFullBatting()) {
        self->teamMark[1]->show(0);
    } else if (Practice_IsFullPitching()) {
        self->teamMark[1]->show(0);
    } else if (SuccessMatch_IsChallenge()) {
        self->teamMark[0]->show(0);
        self->teamMark[1]->show(0);
    }
    self->inningNumber = (Object_AE61C *)NumberText_Create(&self->board, 2, 2);
    Pane_SetRoot(self->inningNumber, 0);
    NumberText_SetAlign(self->inningNumber, 1);
    NumberText_SetColor(self->inningNumber, 3);
    PLACE_AE61C(self->inningNumber, FILE_env_game, 0x40006528);
    Screen_AttachNode(&self->half, (void *)&self->board);
    Picture_SetAutoPos(&self->half, 0);
    Pane_SetRoot(&self->half, 0);
    Picture_Load(&self->half, FILE_env_game, s_half_AE61C[0]);
    PLACE_AE61C(&self->half, FILE_env_game, s_halfPlace_AE61C);
    for (i = 0; i < 2; i++) {
        self->score[i] = NumberText_Create(&self->board, 7, 2);
        Pane_SetRoot(self->score[i], 0);
        Picture_SetLinearFilter(self->score[i], 1);
        NumberText_SetAlign(self->score[i], 1);
    }
    Screen_AttachNode(&self->arrow, (void *)&self->board);
    Pane_SetRoot(&self->arrow, 0);
    Picture_Load(&self->arrow, FILE_env_game, 0x40008758);
    PLACE_AE61C(&self->arrow, FILE_env_game, s_arrowPlace_AE61C[0]);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->lampsA[i], (void *)&self->board);
        Pane_SetRoot(&self->lampsA[i], 0);
        Picture_Load(&self->lampsA[i], FILE_env_game, 0x400083C0);
        at = Layout_GetPlace(FILE_env_game, s_lamps_AE61C[*(s8 *)Text_GetLanguage()][0]);
        Pane_SetPosXY(&self->lampsA[i], at[0] + i * 13, at[1]);
    }
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->lampsB[i], (void *)&self->board);
        Pane_SetRoot(&self->lampsB[i], 0);
        Picture_Load(&self->lampsB[i], FILE_env_game, 0x40008408);
        at = Layout_GetPlace(FILE_env_game, s_lamps_AE61C[*(s8 *)Text_GetLanguage()][1]);
        Pane_SetPosXY(&self->lampsB[i], at[0] + i * 13, at[1]);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->lampsC[i], (void *)&self->board);
        Pane_SetRoot(&self->lampsC[i], 0);
        Picture_Load(&self->lampsC[i], FILE_env_game, 0x40008450);
        at = Layout_GetPlace(FILE_env_game, s_lamps_AE61C[*(s8 *)Text_GetLanguage()][2]);
        Pane_SetPosXY(&self->lampsC[i], at[0] + i * 13, at[1]);
    }
    self->baseImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->baseImage, FILE_env_game, 0x40049AFC);
    Screen_AttachNode(&self->bases, (void *)&self->board);
    Picture_SetData(&self->bases, SurfBuilder_Build(self->baseImage, 1));
    PLACE_AE61C(&self->bases, FILE_env_game, 0x400489D8);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->runner[i], (void *)&self->bases);
        Picture_Load(&self->runner[i], FILE_env_game, 0x40049B38);
    }
    PLACE_AE61C(&self->runner[0], FILE_env_game, 0x400489CC);
    PLACE_AE61C(&self->runner[1], FILE_env_game, 0x400489D0);
    PLACE_AE61C(&self->runner[2], FILE_env_game, 0x400489D4);
    self->windPanel = (Object_AE61C *)WindPanel_New(&self->board, self->owner);
    if (((AtBatState *)gAtBat)->view == 1) {
        if (Input_GetControllerType(0) == 0) {
            at = Layout_GetPlace(FILE_env_game, 0x40049BDC);
        } else {
            at = Layout_GetPlace(FILE_env_game, 0x40049BD8);
        }
    } else {
        at = Layout_GetPlace(FILE_env_game, 0x400065D0);
    }
    Pane_SetPosXY(self->windPanel, at[0], at[1]);
    self->windPanel->show(0);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
/* Writes the runs of one team on the small scoreboard, closer together from ten on. */
extern "C" void Scoreboard_SetRuns(u8 *arg0, s32 index, u32 value, s32 msg, s32 overMsg) {
    s16 *xy;

    if (value < 10) {
        xy = Layout_GetPlace(FILE_env_game, msg);
        Pane_SetPosXY(((void **)((u8 *)&((Scoreboard *)arg0)->unk4F0))[index], xy[0], xy[1]);
        fn_1_A4334(((void **)((u8 *)&((Scoreboard *)arg0)->unk4F0))[index], 0x1B);
        fn_1_A433C(((u8 **)((u8 *)&((Scoreboard *)arg0)->unk4F0))[index], 0x1B);
        NumberText_SetValue(((void **)((u8 *)&((Scoreboard *)arg0)->unk4F0))[index], value, 1, 0);
    } else {
        xy = Layout_GetPlace(FILE_env_game, overMsg);
        Pane_SetPosXY(((void **)((u8 *)&((Scoreboard *)arg0)->unk4F0))[index], xy[0], xy[1]);
        fn_1_A4334(((void **)((u8 *)&((Scoreboard *)arg0)->unk4F0))[index], 0x11);
        fn_1_A433C(((u8 **)((u8 *)&((Scoreboard *)arg0)->unk4F0))[index], 0xE);
        NumberText_SetValue(((void **)((u8 *)&((Scoreboard *)arg0)->unk4F0))[index], value, 1, 0);
    }
}
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
/* lights the first lamps of a row */
#define LAMPS_AFFC4(table, column, file, lamps, count, n) \
    for (s32 i = 0; i < n; i++) { \
        Scoreboard_SetLamp(self, i, (u8 *)self->lamps, Layout_GetPlace(file, table[*(s8 *)Text_GetLanguage()][column]), self->count >= i + 1); \
    }
/* the lamps of the count; which row is which depends on the language */
extern "C" void Scoreboard_RefreshLamps(void *arg0) {
    Board_AE61C *self = (Board_AE61C *)arg0;
    for (s32 i = 0; i < 2; i++) {
        SPRITE_AE61C(&self->lampsA[i])->show(0);
    }
    for (s32 i = 0; i < 3; i++) {
        SPRITE_AE61C(&self->lampsB[i])->show(0);
    }
    for (s32 i = 0; i < 2; i++) {
        SPRITE_AE61C(&self->lampsC[i])->show(0);
    }
    if (SuccessMatch_IsChallenge()) {
        LAMPS_AFFC4(s_lampsContest_AE61C, 0, FILE_env_camp_batting, lampsA, countA, 2)
        LAMPS_AFFC4(s_lampsContest_AE61C, 1, FILE_env_camp_batting, lampsB, countB, 3)
    } else if (Practice_IsFullBatting() || Practice_IsFullPitching()) {
        LAMPS_AFFC4(s_lampsPractice_AE61C, 0, FILE_env_game, lampsA, countA, 2)
        LAMPS_AFFC4(s_lampsPractice_AE61C, 1, FILE_env_game, lampsB, countB, 3)
    } else {
        MatchLoad_Get();
        if (MatchLoad_IsInQuickPlay()) {
            LAMPS_AFFC4(s_lampsWide_AE61C, 0, FILE_env_game, lampsA, countA, 2)
            LAMPS_AFFC4(s_lampsWide_AE61C, 1, FILE_env_game, lampsB, countB, 3)
            LAMPS_AFFC4(s_lampsWide_AE61C, 2, FILE_env_game, lampsC, countC, 2)
        } else if (self->view == 2) {
            LAMPS_AFFC4(s_lampsSmall_AE61C, 0, FILE_env_game, lampsA, countA, 2)
            LAMPS_AFFC4(s_lampsSmall_AE61C, 1, FILE_env_game, lampsB, countB, 3)
            LAMPS_AFFC4(s_lampsSmall_AE61C, 2, FILE_env_game, lampsC, countC, 2)
        } else {
            LAMPS_AFFC4(s_lamps_AE61C, 0, FILE_env_game, lampsA, countA, 2)
            LAMPS_AFFC4(s_lamps_AE61C, 1, FILE_env_game, lampsB, countB, 3)
            LAMPS_AFFC4(s_lamps_AE61C, 2, FILE_env_game, lampsC, countC, 2)
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Lights or turns off one lamp of a row of the small scoreboard. */
extern "C" void Scoreboard_SetLamp(void *arg0, s32 arg1, u8 *arg2, s16 *arg3, s32 arg4) {
    VCallObjB05B8 *obj = (VCallObjB05B8 *)(arg2 + arg1 * 0x100);
    obj->vf10(arg4);
    Pane_SetPosXY(obj, (f32)(arg3[0] + arg1 * 13), (f32)arg3[1]);
}

/* Shows the little diamond of the small scoreboard with the bases that are taken. */
extern "C" void Scoreboard_SetBases(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((VCallObjB0660 *)(((Scoreboard *)arg0)->picture5))->vf10();
    ((VCallObjB05B8 *)(((Scoreboard *)arg0)->objE20))->vf10(arg2);
    ((VCallObjB05B8 *)(((Scoreboard *)arg0)->objF20))->vf10(arg3);
    ((VCallObjB05B8 *)(((Scoreboard *)arg0)->obj1020))->vf10(arg4);
}
#pragma cplusplus reset

void * lbl_1_data_D930[4] = { 0, 0, (void *)Scoreboard_Destroy, 0 };
