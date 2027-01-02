/* HomeRunMode, HomeRunMenu and HomeRunSave. Code from 0x32DC50 to 0x330F84 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/replay_overlay.h"
#include "game/match/match_setup.h"
#include "game/match/result_scene.h"
#include "engine/file/file_data.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/display_style_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_pack.h"
#include "game/roster/player_sheet.h"
#include "game/roster/player_table.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/number_text.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/match/hud/formation_menu.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_info_menus.h"
#include "game/save/save_jobs.h"
#include "game/save/saved_player_browser.h"
#include "game/ui/blinker.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

/* Home Run Menu: 0x3DB0 bytes. */
typedef struct HomeRunMenu {
    u8 pad0[0x2938];
    /* 2938 */ void *mainSavePort;
    /* 293C */ s32 unk293C;
    /* 2940 */ s32 unk2940;
    /* 2944 */ u32 unk2944;
    /* 2948 */ s32 unk2948;
    /* 294C */ u8 pad294C[0x4];
    /* 2950 */ u8 obj2950[0x300];
    /* 2C50 */ void *unk2C50;
    /* 2C54 */ void *unk2C54;
    /* 2C58 */ void *unk2C58;
    /* 2C5C */ u8 pad2C5C[0x4];
    /* 2C60 */ u8 obj2C60[0x500];
    /* 3160 */ u8 obj3160[0x100];
    /* 3260 */ u8 obj3260[0x100];
    /* 3360 */ u8 obj3360[0x100];
    /* 3460 */ u8 obj3460[0x100];
    /* 3560 */ u8 obj3560[0x100];
    /* 3660 */ u8 picture1[0x200];
    /* 3860 */ u8 obj3860[0x100];
    /* 3960 */ u8 obj3960[0x100];
    /* 3A60 */ u8 picture2[0x100];
    /* 3B60 */ u8 picture3[0x100];
    /* 3C60 */ u8 picture4[0x114];
    /* 3D74 */ s32 unk3D74;
    /* 3D78 */ s32 unk3D78;
    /* 3D7C */ s32 unk3D7C;
    /* 3D80 */ s32 unk3D80;
    /* 3D84 */ s32 unk3D84;
    /* 3D88 */ u8 obj3D88[0x8];
    /* 3D90 */ u8 obj3D90[0x8];
    /* 3D98 */ s32 unk3D98;
    /* 3D9C */ s32 unk3D9C;
    /* 3DA0 */ void *yesNoWindow1;
    /* 3DA4 */ void *yesNoWindow2;
    u8 pad3DA8[0x8];
} HomeRunMenu;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *HomeRunMenu_Destroy(void *, s32);
void *HomeRunMenu_New(void *);
void HomeRunMenu_Update(u8 *);
void HomeRunMenu_UpdateSave(u8 *);
u8 *HomeRunMode_GetClubPointsRow(s32);
u8 *HomeRunMode_GetClubRow(s32);
u8 *HomeRunMode_GetPlayerData(void);
u8 *HomeRunMode_GetPointsRow(s32);
void HomeRunMode_ReadPlayer(void *, s32, s32);
void HomeRunMode_SetPlayer(s32, s32, void *);
void HomeRunMode_StartTry(void);
void HomeRunSave_Unpack(void);
void fn_1_32EF40(s32 *);
void fn_1_32EF54(void);
void fn_1_32FB94(void *);
void fn_1_32FC68(u8);
void fn_1_330540(u8 *);
void fn_1_330554(void *);
#ifdef __cplusplus
}
#endif
extern int fn_1_32EEF0(u8 c);
extern int fn_1_32EEA0(u8 c);
extern u8* gHomeRunMode[];

static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
#pragma cplusplus on
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
#pragma cplusplus on
extern "C" {
u8 lbl_1_bss_12080;
u8 lbl_1_bss_12084[0x139A]; /* the records of the home run mode, packed to be saved */
}
#pragma cplusplus reset
#pragma cplusplus on
class V330554 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
#pragma cplusplus reset
extern unsigned char fn_1_33040C(unsigned char *p);
extern void *MainSavePort_New(void *, s32);
extern void HomeRunMenu_BuildParts(void *);
extern void *HomeRunMenu_Create(void *);
#pragma cplusplus on
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *ModelNode_Init(void *obj);
static inline void *NewModel315FE8(void) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = ModelNode_Init(p);
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void __construct_array(void *, void *, void *, s32, s32);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern __declspec(section ".data") u32 lbl_1_bss_11F1C;
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);

#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

static inline s32 Digits2E15DC(s32 x) {
    return (x / 10 >= 1) + 1;
}

#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *PlayerTable_GetById();

void *Roster_GetTeamSlot(u32 arg0, u32 arg1);

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern s8 *gGameState;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern u8 *gAtBat;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
typedef void (Obj3032BC::*Pmf3032BC)();
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma pool_data on

#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

extern "C" {
#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
typedef void (Base30C208::*BaseFn30C208)();
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma optimization_level reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma fp_contract on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *gField;

static inline void SetResA31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].a = res;
}
static inline void SetResB31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].b = res;
}
#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off
static inline void Init3241D4(void) {
    s32 i;
    ((MatchState *)gMatch)->unk1E = 0;
    ((MatchState *)gMatch)->unk1F = 0;
    for (i = 0; i < 5; i++) {
        ((MatchState *)gMatch)->lastResults[i] = 0xFF;
        ((MatchState *)gMatch)->lastRuns[i] = 0;
        ((MatchState *)gMatch)->lastPitchers[i] = 0xFF;
    }
}

#pragma dont_inline reset
#pragma dont_inline off
static inline void Init324300(void) {
    s32 i;
    ((MatchState *)gMatch)->unk1E = 0;
    ((MatchState *)gMatch)->unk1F = 0;
    for (i = 0; i < 5; i++) {
        ((MatchState *)gMatch)->lastResults[i] = 0xFF;
        ((MatchState *)gMatch)->lastRuns[i] = 0;
        ((MatchState *)gMatch)->lastPitchers[i] = 0xFF;
    }
}

#pragma dont_inline reset

#pragma cplusplus on
#ifndef VT327B3C_DEFINED
#endif
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

static inline u8 *GetTableEntry328CA4(u8 *table, s32 index) {
    return table + index * 6;
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma legacy_struct_alignment on
#define G gMatch
#define CFG ((u8 *)gGameState)

#undef G
#undef CFG
#pragma legacy_struct_alignment reset

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop

/* Fills a slot from the team member at batting-order position `order`. */
static inline void SetSlotFromOrder(u8 *dst, u8 *team, s32 order) {
    Match_FillSlot(dst, team, ((MatchTeam *)team)->rows[order].player);
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop

extern s32 Match_IsLeagueMode(void);
extern s32 Season_IsAllStarDay(void *);
extern u8 *gMatchSeasonTotals;

static inline s32 IsOffline32BA68(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
        return 1;
    }
    return 0;
}

static inline s32 HasBonus32BA68(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            return 0;
        }
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*(s32 *)League_GetSaveData() == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}

#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B2D4(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B2D4(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*(s32 *)League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma always_inline reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B464(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B464(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*(s32 *)League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma always_inline reset
#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Season_IsAllStarDay(void *);
static inline Team_32BBE0 *T_32BBE0(s32 side) { return (Team_32BBE0 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BBE0(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BBE0(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*(s32 *)League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Season_IsAllStarDay(void *);
static inline Team_32BDB8 *T_32BDB8(s32 side) { return (Team_32BDB8 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BDB8(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BDB8(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*(s32 *)League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma pop

#pragma opt_propagation off
#pragma dont_inline off
static inline u8 Clamp32BF94(u8 v, u8 lo, u8 hi) {
    if (v < lo) {
        v = lo;
    }
    if (v > hi) {
        v = hi;
    }
    return v;
}
static inline s32 Get32BF94(u8 *p, s32 v) {
    if (v != 0) {
        v = p[Clamp32BF94(v, 1, 9) + 0x62];
    }
    return v;
}

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

s32 (ResultScene_NeedsLook)(u8 *arg0, void *arg1);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V32CD84;
#define GL32CD84 ((MatchState *)gMatch)
#define CAM32CD84(off) (*(f32 *)((u8 *)gField + (off)))

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline off
#pragma cplusplus on
inline void Call32D2FC(void *o) { ((V32D2FC *)o)->vf10(1); }
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma function_align 4

extern void *Player_Copy(void *, void *);
extern void Player_Unpack(void *, void *);
extern void Player_ReadRosterEntry(void *, void *);

/* Reads a player for Home Run mode: from a club, the Arrange teams or the ones made by the user. */
void HomeRunMode_ReadPlayer(void *arg0, s32 arg1, s32 arg2) {
    s32 count;

    Player_Create(arg0);
    memset(arg0, 0, 0xE4);
    if (arg1 >= 0xA6 && arg1 <= 0xAA) {
        Player_Copy(arg0, gMatch + 0xECD0 + (arg2 + (arg1 - 0xA6) * 0x28) * 0xE4);
    } else if (arg1 >= 0x9C && arg1 <= 0x9F) {
        count = Roster_CountTeamPlayers(0);
        arg2 += (arg1 - 0x9C) * 0x28;
        if (arg2 < count) {
            Player_Unpack(arg0, PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(0, arg2)));
            Player_ReadRosterEntry(arg0, Roster_GetTeamSlot(0, (s16)arg2));
        } else {
            Player_SetSavedNameLetter(arg0, 0, 0xFFFF);
        }
    } else {
        Player_Unpack(arg0, PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(arg1, arg2)));
        Player_ReadRosterEntry(arg0, Roster_GetTeamSlot((u8)arg1, (s16)arg2));
    }
}

#pragma function_align reset
typedef struct S32DD94 { u8 pad0; u8 b1; u8 b2; u8 pad3; u16 h4; u16 pad6; u32 w8; u32 wC; u32 w10; } S32DD94;
/* Packs the progress of Home Run mode in the saved bytes. */
void HomeRunSave_PackSettings(u8 *buf, S32DD94 *s, u16 *pos) {
    buf[*pos] = s->b1;
    (*pos)++;
    buf[*pos] = s->b2;
    (*pos)++;
    buf[*pos] = s->h4;
    (*pos)++;
    buf[*pos] = (u32)s->h4 >> 8;
    (*pos)++;
    buf[*pos] = s->w8;
    (*pos)++;
    buf[*pos] = s->w8 >> 8;
    (*pos)++;
    buf[*pos] = s->wC;
    (*pos)++;
    buf[*pos] = s->wC >> 8;
    (*pos)++;
    buf[*pos] = ((s->w8 >> 16) & 0xFF) | (((s->wC >> 16) & 0xFF) << 4);
    (*pos)++;
    buf[*pos] = s->w10;
    (*pos)++;
    buf[*pos] = s->w10 >> 8;
    (*pos)++;
    buf[*pos] = s->w10 >> 16;
    (*pos)++;
    buf[*pos] = s->w10 >> 24;
    (*pos)++;
}
typedef struct S32DEF8 { u8 b0; u8 b1; u8 b2; u8 b3; u16 h4; u16 h6; u32 w8; u32 wC; u32 w10; } S32DEF8;
/* Reads the progress of Home Run mode from the saved bytes. */
void HomeRunSave_UnpackSettings(u8 *buf, S32DEF8 *s, u16 *pos) {
    s->b1 = buf[*pos];
    (*pos)++;
    s->b2 = buf[*pos];
    (*pos)++;
    s->h4 = buf[*pos];
    (*pos)++;
    s->h4 = s->h4 | (buf[*pos] << 8);
    (*pos)++;
    s->w8 = buf[*pos];
    (*pos)++;
    s->w8 |= buf[*pos] << 8;
    (*pos)++;
    s->wC = buf[*pos];
    (*pos)++;
    s->wC |= buf[*pos] << 8;
    (*pos)++;
    s->w8 |= (buf[*pos] & 0xF) << 16;
    s->wC |= (buf[*pos] & 0xF0) << 12;
    (*pos)++;
    s->w10 = buf[*pos];
    (*pos)++;
    s->w10 |= buf[*pos] << 8;
    (*pos)++;
    s->w10 |= buf[*pos] << 16;
    (*pos)++;
    s->w10 |= buf[*pos] << 24;
    (*pos)++;
}
typedef struct {
    u8 b0;
    u8 b1;
    u16 h[6];
    u16 g[4];
    u8 b16;
    u8 pad17;
    u16 h18;
    u8 b1a;
    u8 b1b;
    u8 b1c;
    u8 pad1d[3];
    u32 w20;
    u8 b24;
} S32E0A0;

/* Packs one record of Home Run mode in the saved bytes. */
void HomeRunSave_PackRecord(u8 *buf, S32E0A0 *s, u16 *pos) {
    s32 i;
    u32 v;
    u32 w;
    u32 mask;

    buf[*pos] = s->b1a; (*pos)++;
    buf[*pos] = s->b1b; (*pos)++;
    buf[*pos] = s->h[0]; *pos += 1;
    buf[*pos] = s->h[1]; *pos += 1;
    buf[*pos] = s->h[2]; *pos += 1;
    buf[*pos] = s->h[3]; *pos += 1;
    buf[*pos] = s->h[4]; *pos += 1;
    buf[*pos] = s->h[5]; *pos += 1;
    w = 0;
    for (i = 0; i < 6; i++) {
        w |= ((s->h[i] & 0x1F00) >> 8) << (i * 5);
    }
    for (i = 0, mask = 0xFF; i < 4; i++) {
        v = w & mask;
        mask <<= 8;
        v = v >> (i * 8);
        buf[*pos] = v;
        *pos += 1;
    }
    buf[*pos] = s->g[0]; (*pos)++;
    buf[*pos] = s->g[1]; (*pos)++;
    buf[*pos] = s->g[2]; (*pos)++;
    buf[*pos] = s->g[3]; (*pos)++;
    w = 0;
    for (i = 0; i < 4; i++) {
        w |= ((s->g[i] & 0x1F00) >> 8) << (i * 5);
    }
    buf[*pos] = w; (*pos)++;
    buf[*pos] = w >> 8; (*pos)++;
    buf[*pos] = s->w20; (*pos)++;
    buf[*pos] = s->w20 >> 8; (*pos)++;
    buf[*pos] = (s->w20 >> 16) & 0xF;
    buf[*pos] |= (s->b1c & 0xF) << 4; (*pos)++;
    buf[*pos] |= (s->b1c >> 4) & 3;
    buf[*pos] |= (fn_1_32EEA0(s->b1) & 0x3F) << 2; (*pos)++;
    buf[*pos] = s->h18; (*pos)++;
    buf[*pos] = (s->h18 >> 8) & 3;
    buf[*pos] |= (s->b16 & 0xF) << 2;
    buf[*pos] |= (s->b0 & 1) << 6;
    buf[*pos] |= (s->b24 & 1) << 7; (*pos)++;
    buf[*pos] = (s->b24 >> 1) & 3; (*pos)++;
}
typedef struct {
    u8 x0; u8 x1; u16 a[10]; u8 x16; u8 pad17; u16 x18; u8 x1a; u8 x1b; u8 x1c; u8 pad1d[3]; u32 x20; u8 x24;
} R32E44C;
/* Reads one record of Home Run mode from the saved bytes. */
void HomeRunSave_UnpackRecord(u8 *src, R32E44C *out, u16 *pos) {
    s32 i;
    u32 v;
    u32 m;
    u8 s;
    out->x1a = src[*pos]; (*pos)++;
    out->x1b = src[*pos]; (*pos)++;
    out->a[0] = src[*pos]; (*pos)++;
    out->a[1] = src[*pos]; (*pos)++;
    out->a[2] = src[*pos]; (*pos)++;
    out->a[3] = src[*pos]; (*pos)++;
    out->a[4] = src[*pos]; (*pos)++;
    out->a[5] = src[*pos]; (*pos)++;
    v = src[*pos]; (*pos)++;
    v |= src[*pos] << 8; (*pos)++;
    v |= src[*pos] << 16; (*pos)++;
    v |= src[*pos] << 24; (*pos)++;
    m = 0x1F;
    s = 0;
    for (i = 0; i < 10; i++) {
        out->a[i] |= ((v & m) >> s) << 8;
        m <<= 5;
        s += 5;
    }
    out->a[6] = src[*pos]; (*pos)++;
    out->a[7] = src[*pos]; (*pos)++;
    out->a[8] = src[*pos]; (*pos)++;
    out->a[9] = src[*pos]; (*pos)++;
    v = src[*pos]; (*pos)++;
    v |= src[*pos] << 8; (*pos)++;
    m = 0x1F;
    s = 0;
    for (i = 0; i < 4; i++) {
        out->a[6 + i] |= ((v & m) >> s) << 8;
        m <<= 5;
        s += 5;
    }
    out->x20 = src[*pos]; (*pos)++;
    out->x20 |= src[*pos] << 8; (*pos)++;
    out->x20 |= (src[*pos] & 0xF) << 16;
    out->x1c = (src[*pos] >> 4) & 0xF; (*pos)++;
    out->x1c |= (src[*pos] & 3) << 4;
    out->x1 = fn_1_32EEF0((src[*pos] >> 2) & 0x3F);
    (*pos)++;
    out->x18 = src[*pos]; (*pos)++;
    out->x18 |= (src[*pos] & 3) << 8;
    out->x16 = (src[*pos] >> 2) & 0xF;
    out->x0 = (src[*pos] >> 6) & 1;
    out->x24 = (src[*pos] >> 7) & 1; (*pos)++;
    out->x24 |= (src[*pos] & 3) << 1; (*pos)++;
}
#pragma opt_common_subs reset
/* Packs all the records of Home Run mode, for both kinds of controller, to save them. */
void HomeRunSave_Pack(void) {
    u16 pos = 0;
    s32 i;
    s32 j;
    s32 n;
    u8 *p;

    for (n = 0; n < 0x139A; n++) {
        lbl_1_bss_12084[n] = 0;
    }
    for (i = 0; i < 11; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x1B8), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x348), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x910), &pos);
    }
    HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + 0xED8), &pos);
    HomeRunSave_PackSettings(lbl_1_bss_12084, (S32DD94 *)(gHomeRunMode[0] + 0xFEC), &pos);
    for (i = 0; i < 11; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x1014), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x11CC), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x135C), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x1924), &pos);
    }
    HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + 0x1EEC), &pos);
    HomeRunSave_PackSettings(lbl_1_bss_12084, (S32DD94 *)(gHomeRunMode[0] + 0x2000), &pos);
}

/* Reads all the records of Home Run mode when the game starts. */
void HomeRunSave_Unpack(void) {
    void fn_1_32EDE8(void);
    extern u8* gHomeRunMode[];
    u16 pos = 0;
    s32 i;
    for (i = 0; i < 11; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x1B8), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x348), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x910), &pos);
    }
    HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + 0xED8), &pos);
    HomeRunSave_UnpackSettings(lbl_1_bss_12084, (S32DEF8 *)(gHomeRunMode[0] + 0xFEC), &pos);
    for (i = 0; i < 11; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x1014), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x11CC), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x135C), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x1924), &pos);
    }
    HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + 0x1EEC), &pos);
    HomeRunSave_UnpackSettings(lbl_1_bss_12084, (S32DEF8 *)(gHomeRunMode[0] + 0x2000), &pos);
    fn_1_32EDE8();
}

void fn_1_32EDD4(void) {
    memset(lbl_1_bss_12084, 0, 0x139A);
}

extern u8* gHomeRunMode[];
extern void HomeRunMode_ClearMarks(void);
void fn_1_32EDE8(void) {
    HomeRunMode_ClearMarks();
}

/* Forgets which records are the last ones made. */
void HomeRunMode_ClearMarks(void) {
    u8 v = 0xFF;
    HomeRunMode_GetPlayerData()[1] = v;
    HomeRunMode_GetPlayerData()[2] = v;
    HomeRunMode_GetPlayerData()[4] = v;
    HomeRunMode_GetPlayerData()[5] = v;
    (*(u8**)&gHomeRunMode)[0x1F15] = v;
    (*(u8**)&gHomeRunMode)[0x1F16] = v;
    (*(u8**)&gHomeRunMode)[0x1F18] = v;
    (*(u8**)&gHomeRunMode)[0x1F19] = v;
}

/* Gives the player chosen in Home Run mode and the marks of his last records. */
u8* HomeRunMode_GetPlayerData(void) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + 0x1F14;
    }
    return gHomeRunMode[0] + 0xF00;
}

int fn_1_32EEA0(u8 c) {
    if (c >= 0x9C && c <= 0x9D) {
        return c - 0x7D;
    }
    if (c >= 0xA6 && c <= 0xAA) {
        return c - 0x85;
    }
    if (c >= 1 && c <= 0x1E) {
        return c;
    }
    return 1;
}

void fn_1_32EF58(void);
int fn_1_32EEF0(u8 c) {
    if (c >= 0x1F && c <= 0x20) {
        return c + 0x7D;
    }
    if (c >= 0x21 && c <= 0x26) {
        return c + 0x85;
    }
    if (c >= 1 && c <= 0x1E) {
        return c;
    }
    return 1;
}

void fn_1_32EF40(s32 *arg0) {
    ((GameState *)gGameState)->stadium = *arg0;
    fn_1_32EF58();
}

void fn_1_32EF54(void) {
    fn_1_32EF58();
}

void fn_1_32EF58(void) {
    extern u8 *gMatch;
    ((MatchState *)gMatch)->stadium = ((GameState *)gGameState)->stadium;
    (*(u8 **)&gHomeRunMode)[0x100E] = ((GameState *)gGameState)->stadium;
    (*(u8 **)&gHomeRunMode)[0xFEF] = ((GameState *)gGameState)->stadium;
}
#pragma opt_propagation off
typedef struct { u32 a : 3; u32 b : 2; u32 c : 4; u32 d : 1; u32 e : 1; u32 f : 2; u32 g : 1; u32 h : 1; u32 i : 1; u32 j : 3; u32 k : 6; u32 l : 1; u32 m : 6; } Flags32EF98;
/* Counts one more try and sets up the match of Home Run mode. */
void HomeRunMode_StartTry(void) {
    extern u8 *gHomeRunMode[];
    extern s8 *gGameState;
    extern u8 *gAtBat;
    u8 v; u8 on;
    Flags32EF98 *f;
    if (*(u16 *)(gHomeRunMode[0] + 0xFF0) < 0xFFFF) {
        (*(u16 *)(gHomeRunMode[0] + 0xFF0))++;
    }
    on = 1;
    ((GameState *)gGameState)->unk17 = on;
    v = ((GameState *)gGameState)->stadium - 1;
    HomeRunMode_GetRankingEntry(0xA)[0x1C] = v;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->a = on;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->b = 0;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->j = 0;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->c = 0;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->d = 0;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->e = 0;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->f = 0;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->g = 0;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->i = 0;
    ((Flags32EF98 *)((s8 *)&((GameState *)gGameState)->rules))->l = 0;
    ((AtBatState *)gAtBat)->mostHomeRuns = *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18);
    ((AtBatState *)gAtBat)->longestHomeRun = HomeRunMode_GetRanking()[0x1A];
    DisplayStyle_Reset();
}
#pragma opt_propagation reset
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct {
    void *x0;
    void *x4;
    void *x8;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 2;
    u32 f4 : 4;
    u32 b8 : 1;
    u32 f9 : 4;
    u32 b13 : 1;
    u32 rest : 18;
} Ent32F0E8;
typedef struct { u8 d[0xB0]; } Big32F0E8;
typedef struct { u32 a; u32 b; } Small32F0E8;
typedef struct { u8 x0; u8 x1; u16 a[10]; u8 x16; u8 pad17; u16 x18; u8 x1a; u8 x1b; u8 pad1c[4]; s32 x20; u8 x24; } Info32F0E8;
extern void *Lineup_GetPlayerInRow(s32, s16);
extern s32 Lineup_GetStarterCount(u8);
extern void Match_BuildMlbTeam(s32, u8);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);
extern u16 Player_GetSavedNameLetter(void *, s32);
extern u8 PackedPlayer_GetMainPosition(void *);
extern void Player_SetRecordTeam(void *, u8);
extern u8 Player_GetPower(void *);
extern void Lineup_InitRequest(void *);

/* the ten base values of the player go to the career record */
static inline void CopyValues32F0E8(void *arg2) {
    s32 i;
    for (i = 0; i < 10; i++) {
        u16 v = ((u16 (*)(void *, s32))Player_GetSavedNameLetter)(arg2, i);
        ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->a[i] = v;
    }
}
/* Chooses the batter of Home Run mode and prepares both teams with him. */
void HomeRunMode_SetPlayer(s32 arg0, s32 arg1, void *arg2) {
    s32 j;
    s32 n;
    s32 i;
    s32 h;

    HomeRunMode_GetPlayerData()[3] = arg0;
    Player_Copy(HomeRunMode_GetPlayerData() + 8, arg2);
    HomeRunMode_GetPlayerData()[0] = 1;
    HomeRunMode_GetCurrentResult()[6] = Player_GetId(arg2);
    HomeRunMode_GetCurrentResult()[9] = arg0;
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x0 = 1;
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x1 = arg0;
    CopyValues32F0E8(arg2);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x16 = Player_GetPlateBack(arg2);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x18 = ((AtBatState *)gAtBat)->homeRuns;
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x1a = ((AtBatState *)gAtBat)->longestToday;
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x1b = ((u8 (*)(void *))Player_GetPower)(arg2);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x20 = *(s32 *)HomeRunMode_GetCurrentResult();
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x24 = Player_GetOriginIcon(arg2);
    if (arg0 <= 0x1E) {
        Ent32F0E8 ents[44];
        Big32F0E8 big;
        Small32F0E8 small;
        u8 info[4];
        u8 *p;
        s32 i;

        Match_BuildMlbTeam(1, arg0);
        n = Roster_CountTeamPlayers(arg0);
        p = (u8 *)Lineup_GetPlayerInRow(0, arg1);
        memset(ents, 0, sizeof(ents));
        for (i = 0; i < n; i++) {
            ents[i].b0 = 1;
        }
        for (i = 0; i < n; i++) {
            h = Roster_GetTeamPlayerIdAt(arg0, i);
            if ((u16)h) {
                ents[i].x0 = Roster_GetTeamSlot((u8)arg0, (s16)i);
                ents[i].x4 = ((void *(*)(u16))PlayerTable_GetById)(h);
            }
        }
        ents[0].x8 = *(void **)(p + 0xC);
        Player_Pack(&big, ents[0].x8);
        Player_GetRoleSettings(&small, ents[0].x8);
        ents[0].x4 = &big;
        ents[0].x0 = &small;
        ents[0].b1 = 1;
        ents[0].f9 = 1;
        ents[0].b13 = 1;
        ents[0].f4 = PackedPlayer_GetMainPosition(ents[0].x4);
        ents[0].b8 = 1;
        Lineup_InitRequest(info);
        info[0] = ((MatchState *)gMatch)->teamData[0].unk6;
        info[1] = gMatch[0xF60];
        info[3] = 0;
        Match_BuildTeamFromList(0, ents, n, info);
        ((MatchState *)gMatch)->teamData[0].recordTeam = arg0;
        ((MatchState *)gMatch)->teamData[1].recordTeam = arg0;
    } else {
        Ent32F0E8 ents[44];
        Big32F0E8 big;
        Small32F0E8 small;
        u8 info[4];
        s32 i;

        Match_BuildMlbTeam(1, 1);
        n = Roster_CountTeamPlayers(1);
        memset(ents, 0, sizeof(ents));
        for (i = 0; i < n; i++) {
            ents[i].b0 = 1;
        }
        for (i = 0; i < n; i++) {
            h = Roster_GetTeamPlayerIdAt(1, i);
            if ((u16)h) {
                ents[i].x0 = Roster_GetTeamSlot(1, (s16)i);
                ents[i].x4 = ((void *(*)(u16))PlayerTable_GetById)(h);
            }
        }
        h = 0;
        if ((u32)(arg0 - 0x9C) <= 3) {
            j = arg1 + (arg0 - 0x9C) * 0x28;
            h = Roster_GetTeamPlayerIdAt(0, j);
            ents[0].x0 = Roster_GetTeamSlot(0, (s16)j);
            ents[0].x4 = ((void *(*)(u16))PlayerTable_GetById)(h);
            h = 0;
        } else if ((u32)(arg0 - 0xA6) <= 4) {
            ents[0].x8 = gMatch + 0x10000 + (arg1 + (arg0 - 0xA6) * 0x28) * 0xE4 - 0x1330;
            Player_Pack(&big, ents[0].x8);
            Player_GetRoleSettings(&small, ents[0].x8);
            ents[0].x4 = &big;
            ents[0].x0 = &small;
            h = ((s32 (*)(void *))Player_GetRecordTeam)(ents[0].x8);
        }
        ents[0].b1 = 1;
        ents[0].f9 = 1;
        ents[0].b13 = 1;
        ents[0].f4 = PackedPlayer_GetMainPosition(ents[0].x4);
        ents[0].b8 = 1;
        Lineup_InitRequest(info);
        info[0] = ((MatchState *)gMatch)->teamData[0].unk6;
        info[1] = gMatch[0xF60];
        info[3] = 0;
        Match_BuildTeamFromList(0, ents, n, info);
        for (i = 0; i < 2; i++) {
            u8 m = Lineup_GetStarterCount(i);
            s32 k;
            for (k = 0; k < m; k++) {
                Player_SetRecordTeam(*(void **)((u8 *)Lineup_GetPlayerInRow((u8)i, k) + 0xC), h);
            }
        }
        ((MatchState *)gMatch)->teamData[0].recordTeam = h;
        ((MatchState *)gMatch)->teamData[1].recordTeam = h;
    }
    *(s32 *)&((MatchState *)gMatch)->teamData[0].arrangeTeam = 0;
    *(s32 *)&((MatchState *)gMatch)->teamData[1].arrangeTeam = 0;
    ((GameState *)gGameState)->uniforms[0] = 0;
    ((GameState *)gGameState)->uniforms[1] = 0;
    HomeRunMode_GetSettings()[1] = arg0;
    HomeRunMode_GetSettings()[2] = arg1;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Creates the first screen of Home Run mode for the scene manager. */
void *HomeRunMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x3DB0, 1);
    if (p != 0) {
        p = HomeRunMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" u8 lbl_1_data_125D30[];
/* Starts the first screen of Home Run mode, with the cursor on the part he comes from. */
void * HomeRunMenu_Create(void * self_) {
    u8 * self = (u8 *)self_;
    ((s32 (*)(s32))MenuScreen_Create)((s32)(self));
    *(u8 **)self = lbl_1_data_125D30;
    ((HomeRunMenu *)self)->unk2940 = 0;
    *(s32 *)((u8 *)&((HomeRunMenu *)self)->unk2944) = 0;
    __construct_array(((HomeRunMenu *)self)->obj2950, Picture_Create, Picture_Destroy, 0x100, 3);
    __construct_array(((HomeRunMenu *)self)->obj2C60, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(((HomeRunMenu *)self)->obj3160, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(((HomeRunMenu *)self)->picture1, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(((HomeRunMenu *)self)->obj3860, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(((HomeRunMenu *)self)->picture2);
    Picture_Create(((HomeRunMenu *)self)->picture3);
    Picture_Create(((HomeRunMenu *)self)->picture4);
    switch (((s32 (*)(void *))Scene_GetPrevious)(Scene_GetManager())) {
    case 0x38:
        ((HomeRunMenu *)self)->unk2948 = 0;
        break;
    case 0x3B:
        ((HomeRunMenu *)self)->unk2948 = 1;
        break;
    case 0x27:
        ((HomeRunMenu *)self)->unk2948 = 4;
        break;
    default:
        ((HomeRunMenu *)self)->unk2948 = 0;
        break;
    }
    if (*HomeRunMode_GetRankingEntry(0) == 0) {
        HomeRunMode_GetPlayerData()[0] = 0;
        HomeRunMode_GetPlayerData()[1] = 0xFF;
        HomeRunMode_GetPlayerData()[2] = 0xFF;
        HomeRunMode_GetPlayerData()[3] = 0;
        HomeRunMode_GetPlayerData()[4] = 0xFF;
        HomeRunMode_GetPlayerData()[5] = 0xFF;
        Player_SetSavedNameLetter(HomeRunMode_GetPlayerData() + 8, 0, 0xFFFF);
        *(s32 *)((u8 *)&((HomeRunMenu *)self)->unk2944) |= 1;
    }
    ((GameState *)gGameState)->options[0].unk0 = (*HomeRunMode_GetSettings() >> 1) & 1;
    ((GameState *)gGameState)->options[0].unk2 = *HomeRunMode_GetSettings() & 1;
    *(s32 *)((u8 *)&((HomeRunMenu *)self)->unk2C50) = 0;
    *(s32 *)((u8 *)&((HomeRunMenu *)self)->unk2C54) = 0;
    *(s32 *)((u8 *)&((HomeRunMenu *)self)->unk2C58) = 0;
    ((HomeRunMenu *)self)->unk3D74 = 0;
    ((HomeRunMenu *)self)->unk3D78 = 0;
    ((HomeRunMenu *)self)->unk3D7C = 0;
    ((HomeRunMenu *)self)->unk3D80 = 0;
    ((HomeRunMenu *)self)->unk3D84 = 0;
    ((HomeRunMenu *)self)->unk3D98 = 0;
    ((HomeRunMenu *)self)->unk3D9C = 0;
    *(s32 *)((u8 *)&((HomeRunMenu *)self)->yesNoWindow1) = 0;
    *(s32 *)((u8 *)&((HomeRunMenu *)self)->yesNoWindow2) = 0;
    return self;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void __destroy_arr(void *, void *, s32, s32);
/* Deletes the first screen of Home Run mode. */
extern "C" void *HomeRunMenu_Destroy(void *arg0, s32 arg1) {
    long off;
    u32 i;
    u32 j;
    long off2;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = lbl_1_data_125D30;
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            ObjVt31F114 *q = *(ObjVt31F114 **)(self + off + 0x2C50);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + (u32)off + 0x2C50) = 0;
            }
        }
        for (j = 0, off2 = 0; j < 2; j++, off2 += 4) {
            ObjVt31F114 *q = *(ObjVt31F114 **)(self + off2 + 0x3DA0);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + (u32)off2 + 0x3DA0) = 0;
            }
        }
        Picture_Destroy(((HomeRunMenu *)self)->picture4, -1);
        Picture_Destroy(((HomeRunMenu *)self)->picture3, -1);
        Picture_Destroy(((HomeRunMenu *)self)->picture2, -1);
        __destroy_arr(((HomeRunMenu *)self)->obj3860, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((HomeRunMenu *)self)->picture1, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((HomeRunMenu *)self)->obj3160, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(((HomeRunMenu *)self)->obj2C60, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(((HomeRunMenu *)self)->obj2950, (void *)Picture_Destroy, 0x100, 3);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

const s32 file32FB94[1] = { FILE_env_homerun_mainmenu };
void fn_1_32FB94(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)file32FB94, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the first screen of Home Run mode. */
extern "C" void HomeRunMenu_BuildStep(V32FBDC *arg0) {
    arg0->vC0(0x1A1, 0);
    ((HomeRunMenu *)arg0)->mainSavePort = MainSavePort_New(arg0, 0);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    HomeRunMenu_BuildParts(arg0);
    fn_1_32FC68(0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

void fn_1_32FC68(u8 arg0) {
    lbl_1_bss_12080 = arg0;
}
int Node_IsVisible(void *);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
class A32FC74 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };
class B32FC74 { public: virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08(); virtual void m09(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void mC0(s32, s32); };
static inline void vA32FC74(void *o, s32 a) { ((A32FC74 *)o)->m2(a); }
static inline void vB32FC74(void *o, s32 a, s32 b) { ((B32FC74 *)o)->mC0(a, b); }
#pragma cplusplus reset
void Picture_SetPalettes(void *, void *);
void YesNoWindow_Open(void *, s32, s32);
/* Handles the first screen of Home Run mode: play, records, save, erase and options. */
void HomeRunMenu_Update(u8 *self) {
    s16 *p;
    Screen_Update(self);
    if (((u32)Engine_GetFrameCount() >> 3) & 1) {
        Picture_SetPalettes(((HomeRunMenu *)self)->picture4, ((HomeRunMenu *)self)->obj3D88);
    } else {
        Picture_SetPalettes(((HomeRunMenu *)self)->picture4, ((HomeRunMenu *)self)->obj3D90);
    }
    if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--((HomeRunMenu *)self)->unk2948 < 0) {
            ((HomeRunMenu *)self)->unk2948 = 4;
        }
        p = Layout_GetPlace(FILE_env_homerun_mainmenu, ((s32 *)((u8 *)&((HomeRunMenu *)self)->unk3D74))[((HomeRunMenu *)self)->unk2948]);
        Pane_SetPosXY(self + 0x3c60, p[0], p[1]);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++((HomeRunMenu *)self)->unk2948 >= 5) {
            ((HomeRunMenu *)self)->unk2948 = 0;
        }
        p = Layout_GetPlace(FILE_env_homerun_mainmenu, ((s32 *)((u8 *)&((HomeRunMenu *)self)->unk3D74))[((HomeRunMenu *)self)->unk2948]);
        Pane_SetPosXY(self + 0x3c60, p[0], p[1]);
    } else if (Input_IsAcceptPressed(0) != 0) {
        switch (((HomeRunMenu *)self)->unk2948) {
        case 0:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            vA32FC74(self + 0x3c60, 0);
            vB32FC74(self, 0x38, 0);
            Screen_SetState(self, 7);
            break;
        case 1:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            vA32FC74(self + 0x3c60, 0);
            vB32FC74(self, 0x3b, 0);
            Screen_SetState(self, 7);
            break;
        case 2:
            if (Node_IsVisible(((HomeRunMenu *)self)->obj3860) == 0) {
                ((HomeRunMenu *)self)->unk2940 = 1;
                ((HomeRunMenu *)self)->unk293C = 0;
                Screen_SetState(self, 0xf);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 3:
            if (Node_IsVisible(((HomeRunMenu *)self)->obj3960) == 0) {
                ((HomeRunMenu *)self)->unk293C = 3;
                YesNoWindow_Open(((HomeRunMenu *)self)->yesNoWindow2, 1, 1);
                Screen_SetState(self, 0xf);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 4:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            vA32FC74(self + 0x3c60, 0);
            if (Input_GetControllerType(0) == 0) {
                vB32FC74(self, 0x28, 0);
            } else {
                vB32FC74(self, 0x27, 0);
            }
            Screen_SetState(self, 7);
            break;
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (HomeRunMode_GetSettings()[0x14] != 0) {
            ((HomeRunMenu *)self)->unk2940 = 2;
            ((HomeRunMenu *)self)->unk293C = 0;
            YesNoWindow_Open(((HomeRunMenu *)self)->yesNoWindow1, 1, 1);
            Screen_SetState(self, 0xf);
        } else {
            vB32FC74(self, 0x1a1, 0);
            Screen_SetState(self, 7);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
typedef struct V3303DC V3303DC;
void fn_1_3303DC(V3303DC *arg0);
void HomeRunSave_Pack(void);
void fn_1_32EDD4(void);
void HomeRunMenu_ShadeOptions(u8 *);
void NumberText_SetValue(void *, s32, s32, s32);
/* Asks, saves or erases the records of Home Run mode. */
void HomeRunMenu_UpdateSave(u8 *self) {
    s16 *p;
    switch (((HomeRunMenu *)self)->unk293C) {
    case 0:
        if (YesNoWindow_IsWaiting(((HomeRunMenu *)self)->yesNoWindow1) == 0) {
            if (YesNoWindow_ReadAnswer(((HomeRunMenu *)self)->yesNoWindow1) != 0) {
                ((HomeRunMenu *)self)->unk293C = 1;
            } else {
                if (((HomeRunMenu *)self)->unk2940 == 2) {
                    Screen_SetState(self, 7);
                } else {
                    Screen_SetState(self, 6);
                }
                ((HomeRunMenu *)self)->unk2940 = 0;
            }
        }
        break;
    case 1:
        ((HomeRunMenu *)self)->unk293C = 2;
        HomeRunSave_Pack();
        MainSavePort_StartWrite(((HomeRunMenu *)self)->mainSavePort, 7, (void *)HomeRunSave_GetBuffer(), 0x149a);
        break;
    case 2:
        if (SavePort_IsBusy(((HomeRunMenu *)self)->mainSavePort) == 0) {
            if (((s32 (*)(void *))fn_1_3303DC)(((HomeRunMenu *)self)->mainSavePort) == 0) {
                HomeRunMode_GetSettings()[0x14] = 0;
                HomeRunMenu_ShadeOptions(self);
            }
            if (((HomeRunMenu *)self)->unk2940 == 2) {
                Screen_SetState(self, 7);
            } else {
                Screen_SetState(self, 6);
            }
            ((HomeRunMenu *)self)->unk2940 = 0;
        }
        break;
    case 3:
        if (YesNoWindow_IsWaiting(((HomeRunMenu *)self)->yesNoWindow2) == 0) {
            if (YesNoWindow_ReadAnswer(((HomeRunMenu *)self)->yesNoWindow2) != 0) {
                ((HomeRunMenu *)self)->unk293C = 4;
            } else {
                Screen_SetState(self, 6);
            }
        }
        break;
    case 4:
        memset(HomeRunMode_GetRankingEntry(0), 0, 0x1b8);
        memset(HomeRunMode_GetPointsRow(0), 0, 0x190);
        memset(HomeRunMode_GetClubRow(0), 0, 0x5c8);
        memset(HomeRunMode_GetClubPointsRow(0), 0, 0x5c8);
        memset(HomeRunMode_GetRanking(), 0, 0x28);
        memset(HomeRunMode_GetPlayerData(), 0, 0xec);
        memset(HomeRunMode_GetSettings(), 0, 0x18);
        memset(HomeRunMode_GetCurrentResult(), 0, 0x10);
        HomeRunMode_GetPlayerData()[1] = 0xff;
        HomeRunMode_GetPlayerData()[2] = 0xff;
        HomeRunMode_GetPlayerData()[4] = 0xff;
        HomeRunMode_GetPlayerData()[5] = 0xff;
        fn_1_32EDD4();
        ((AtBatState *)gAtBat)->mostHomeRuns = 0;
        ((AtBatState *)gAtBat)->longestHomeRun = 0;
        ((HomeRunMenu *)self)->unk2944 |= 3;
        ((HomeRunMenu *)self)->unk293C = 5;
        NumberText_SetValue(((HomeRunMenu *)self)->unk2C50, *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18), 1, 0);
        NumberText_SetValue(((HomeRunMenu *)self)->unk2C54, (s32)(3.2808f * (f32)HomeRunMode_GetRanking()[0x1a]), 1, 0);
        NumberText_SetValue(((HomeRunMenu *)self)->unk2C58, *(s32 *)(HomeRunMode_GetPointsRow(0) + 0x20), 1, 0);
        ((HomeRunMenu *)self)->unk2948 = 0;
        p = Layout_GetPlace(FILE_env_homerun_mainmenu, ((HomeRunMenu *)self)->unk3D74);
        Pane_SetPosXY(((HomeRunMenu *)self)->picture4, p[0], p[1]);
        HomeRunMode_GetSettings()[0x14] = 1;
        HomeRunMenu_ShadeOptions(self);
        break;
    case 5:
        Screen_SetState(self, 6);
        break;
    }
}

#pragma cplusplus on
extern "C" void fn_1_3303DC(V3303DC *arg0) {
    fn_1_33040C((unsigned char *)arg0->v68());
}
#pragma cplusplus reset

unsigned char fn_1_33040C(unsigned char *p) { return p[0xc]; }

/* Gives a row of the ranking by points of Home Run mode. */
u8* HomeRunMode_GetPointsRow(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + arg0 * 0x28 + 0x11CC;
    }
    return gHomeRunMode[0] + arg0 * 0x28 + 0x1B8;
}

/* Gives the most home runs hit with each club in Home Run mode. */
u8* HomeRunMode_GetClubRow(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + arg0 * 0x28 + 0x135C;
    }
    return gHomeRunMode[0] + arg0 * 0x28 + 0x348;
}

/* Gives the most points made with each club in Home Run mode. */
u8* HomeRunMode_GetClubPointsRow(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + arg0 * 0x28 + 0x1924;
    }
    return gHomeRunMode[0] + arg0 * 0x28 + 0x910;
}

#pragma cplusplus on
extern "C" void fn_1_330540(u8 *arg0) {
    ((V3186A8 *)(arg0 + 0x3C60))->vf10(1);
}

#pragma cplusplus on
extern "C" void fn_1_330554(void *arg0) {
    ((V330554 *)((u8 *)arg0 + 0x3C60))->v10(0);
}
#pragma cplusplus on
struct O330568 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct N330568 { s32 n; s32 *p; };
struct T330568 { s32 a; u16 h0, h1, h2, h3, h4, h5; s32 b, c, d; };
struct S330568 {
    u8 pad0[0x2948]; s32 x2948; u8 pad294c[4]; u8 x2950[3][0x100]; O330568 *x2c50[3]; u8 pad2c5c[4];
    u8 x2c60[5][0x100]; u8 x3160[5][0x100]; u8 x3660[2][0x100]; u8 x3860[2][0x100]; u8 x3a60[0x100]; u8 x3b60[0x100]; u8 x3c60[0x100];
    s32 x3d60[10]; N330568 x3d88[2]; s32 x3d98[2]; void *x3da0[2];
};
extern "C" {
 void Screen_AddHelpButton(void *, s32, s32); 
void NumberText_SetAlign(void *, s32); void *NumberText_CreateWithStyle(void *, void *, u8); void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
}
#define V(o) ((O330568 *)(o))
/* Builds the options and the best numbers of the first screen of Home Run mode. */
extern "C" void HomeRunMenu_BuildParts(void *self_) {
    S330568 *self = (S330568 *)self_;
    s32 a[13] = { 0x400000B0, 0x400000B4, 0x400000B8, 0x400000BC, 0x400000C0, 0x400000D0, 0x400000D4, 0x400000D8, 0x400000DC, 0x400000E0, 0x400000C4, 0x400000C8, 0x400000CC };
    s32 c[2] = { 0x40095400, 0x400C6980 };
    s32 b[12] = { 0x4000046C, 0x400956D4, 0x40000544, 0x40095740, 0x40095788, 0x400957D0, 0x40095844, 0x4009588C, 0x400958D4, 0x4009591C, 0x40095964, 0x40095A78 };
    T330568 st;
    u32 i;
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 0xF, 4);
    self->x3d60[0] = a[0];
    self->x3d60[1] = a[1];
    self->x3d60[2] = a[2];
    self->x3d60[3] = a[3];
    self->x3d60[4] = a[4];
    ((HomeRunMenu *)self)->unk3D74 = a[5];
    ((HomeRunMenu *)self)->unk3D78 = a[6];
    ((HomeRunMenu *)self)->unk3D7C = a[7];
    ((HomeRunMenu *)self)->unk3D80 = a[8];
    ((HomeRunMenu *)self)->unk3D84 = a[9];
    Screen_AddPicture(self, FILE_env_homerun_mainmenu, b[0], 1);
    Screen_AddTitle(self, FILE_env_homerun_mainmenu, b[1]);
    Screen_AddPicture(self, FILE_env_homerun_mainmenu, b[2], 1);
    for (i = 0; i < 3; i++) {
        Picture_Load(self->x2950[i], FILE_env_homerun_mainmenu, b[3 + i]);
        Screen_AttachNode(self->x2950[i], (void *)Screen_GetLayer(self, 0xA));
        Pane_SetRoot(self->x2950[i], 0);
        V(self->x2950[i])->vf10(1);
    }
    for (i = 0; i < 3; i++) V(self->x2950[i])->vf10(1);
    for (i = 0; i < 5; i++) {
        s16 *p = Layout_GetPlace(FILE_env_homerun_mainmenu, self->x3d60[i]);
        Picture_Load(self->x2c60[i], FILE_env_homerun_mainmenu, 0x400006B4);
        Screen_AttachNode(self->x2c60[i], (void *)Screen_GetLayer(self, 0xB));
        Pane_SetRoot(self->x2c60[i], 0);
        V(self->x2c60[i])->vf10(1);
        Pane_SetPosXY(self->x2c60[i], p[0], p[1]);
    }
    for (i = 0; i < 2; i++) {
        self->x3d98[i] = ((s32 (*)(s32, s32))FileData_LoadPalette)(FILE_env_homerun_mainmenu, c[i]);
        self->x3d88[i].n = 1;
        self->x3d88[i].p = &self->x3d98[i];
        Picture_SetPalettes(self->x3c60, &self->x3d88[i]);
    }
    for (i = 0; i < 5; i++) {
        if (Input_GetControllerType(0) == 0) {
            if (i == 4) Picture_Load(self->x3160[i], FILE_env_homerun_mainmenu, b[11]);
            else Picture_Load(self->x3160[i], FILE_env_homerun_mainmenu, b[6 + i]);
        } else {
            Picture_Load(self->x3160[i], FILE_env_homerun_mainmenu, b[6 + i]);
        }
        Screen_AttachNode(self->x3160[i], (void *)Screen_GetLayer(self, 0xB));
        Pane_SetRoot(self->x3160[i], 0);
        V(self->x3160[i])->vf10(1);
    }
    {
        s32 n = Input_GetControllerType(0);
        Picture_Load((u8 *)((HomeRunMenu *)self)->picture1, FILE_env_homerun_mainmenu, 0x400959AC);
        Picture_Load((u8 *)&((HomeRunMenu *)self)->picture1[256], FILE_env_homerun_mainmenu, 0x400959F4);
        for (i = 0; i < 2; i++) {
            Screen_AttachNode(self->x3660[i], (void *)Screen_GetLayer(self, 0xB));
            Pane_SetRoot(self->x3660[i], 0);
            if (n == 0) V(self->x3660[i])->vf10(0);
            else V(self->x3660[i])->vf10(1);
        }
    }
    Screen_AttachNode(self->x3b60, (void *)Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->x3b60, 0);
    V(self->x3b60)->vf10(1);
    s32 e[2] = { 2, 3 };
    for (i = 0; i < 2; i++) {
        s16 *p;
        Picture_Load(self->x3860[i], FILE_env_homerun_mainmenu, 0x400006FC);
        Pane_SetRoot(self->x3860[i], 0);
        Screen_AttachNode(self->x3860[i], self->x3a60);
        p = Layout_GetPlace(FILE_env_homerun_mainmenu, a[5 + e[i]]);
        Pane_SetPosXY(self->x3860[i], p[0], p[1]);
    }
    {
        s16 *p = Layout_GetPlace(FILE_env_homerun_mainmenu, self->x3d60[5 + ((HomeRunMenu *)self)->unk2948]);
        Screen_AttachNode(self->x3c60, self->x3a60);
        Picture_Load(self->x3c60, FILE_env_homerun_mainmenu, 0x400009C0);
        Pane_SetRoot(self->x3c60, 0);
        Node_SetAlpha(self->x3c60, 1.0f);
        Pane_SetPosXY(self->x3c60, p[0], p[1]);
        V(self->x3c60)->vf10(0);
    }
    Screen_AttachNode(self->x3a60, (void *)Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->x3a60, 0);
    V(self->x3a60)->vf10(1);
    HomeRunMenu_ShadeOptions((u8 *)self);
    st.a = FILE_env_homerun_mainmenu;
    st.h0 = 0;
    st.h1 = 0;
    st.h2 = 0x11;
    st.h3 = 0x1E;
    st.h4 = 0;
    st.h5 = 0;
    st.b = 0x400C0340;
    st.c = 0x400C4580;
    st.d = 0;
    s32 f[3] = { 5, 5, 6 };
    for (i = 0; i < 3; i++) {
        s16 *p;
        self->x2c50[i] = (O330568 *)NumberText_CreateWithStyle((void *)Screen_GetLayer(self, 0xD), &st, f[i]);
        Pane_SetRoot(self->x2c50[i], 0);
        NumberText_SetAlign(self->x2c50[i], 1);
        p = Layout_GetPlace(FILE_env_homerun_mainmenu, a[10 + i]);
        Pane_SetPosXY(self->x2c50[i], p[0], p[1]);
        self->x2c50[i]->vf10(1);
        Screen_AttachNode(self->x2c50[i], (void *)Screen_GetLayer(self, 0xA));
    }
    NumberText_SetValue(((O330568 *)((HomeRunMenu *)self)->unk2C50), *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18), 1, 0);
    NumberText_SetValue(((O330568 *)((HomeRunMenu *)self)->unk2C54), (s32)(3.2808f * HomeRunMode_GetRanking()[0x1A]), 1, 0);
    NumberText_SetValue(((O330568 *)((HomeRunMenu *)self)->unk2C58), *(s32 *)(HomeRunMode_GetPointsRow(0) + 0x20), 1, 0);
    for (i = 0; i < 3; i++) self->x2c50[i]->vf10(1);
    for (i = 0; i < 2; i++) self->x3da0[i] = YesNoWindow_Add((void *)Screen_GetLayer(self, 0xD), 1, 5, 0, 0);
    YesNoWindow_SetText(((HomeRunMenu *)self)->yesNoWindow1, HomeRunMenu_GetText(1), 1, 1, 0x19);
    YesNoWindow_SetText(((HomeRunMenu *)self)->yesNoWindow2, HomeRunMenu_GetText(0), 1, 1, 0x19);
}
#pragma cplusplus reset

extern "C" int Node_IsVisible(void *);
/* Darkens the options that cannot be used: save without changes and erase without records. */
extern "C" void HomeRunMenu_ShadeOptions(u8 *arg0) {
    ((V3186A8 *)(((HomeRunMenu *)arg0)->obj3860))->vf10(HomeRunMode_GetSettings()[0x14] == 0);
    ((V3186A8 *)(((HomeRunMenu *)arg0)->obj3960))->vf10(HomeRunMode_GetRanking()[0] == 0);
    Screen_AttachNode(((HomeRunMenu *)arg0)->obj3160, ((HomeRunMenu *)arg0)->picture2);
    Screen_AttachNode(((HomeRunMenu *)arg0)->obj3260, arg0 + 0x3A60);
    Screen_AttachNode(((HomeRunMenu *)arg0)->obj3560, arg0 + 0x3A60);
    if (Node_IsVisible(arg0 + 0x3860)) {
        Screen_AttachNode(((HomeRunMenu *)arg0)->obj3360, ((HomeRunMenu *)arg0)->picture3);
    } else {
        Screen_AttachNode(((HomeRunMenu *)arg0)->obj3360, arg0 + 0x3A60);
    }
    if (Node_IsVisible(arg0 + 0x3960)) {
        Screen_AttachNode(((HomeRunMenu *)arg0)->obj3460, ((HomeRunMenu *)arg0)->picture3);
    } else {
        Screen_AttachNode(((HomeRunMenu *)arg0)->obj3460, arg0 + 0x3A60);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
extern s32 Season_IsAllStarDay(void *);
