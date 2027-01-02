/* CreditsScreen, CreditsDaylight and CreditsCurveMove. Code from 0x2BF1E4 to 0x2C2980 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/quick_play/mini_match_state.h"
#include "game/ui/credits_circle_move_data.h"
#include "game/ui/credits_curve_move_data.h"
#include "game/ui/credits_daylight_data.h"
#include "game/ui/credits_item_data.h"
#include "game/ui/credits_line_move_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/match/game_root.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/hud/replay_wipe.h"
#include "game/match/hud/runner_boxes.h"
#include "engine/gfx/random.h"
#include "engine/math/vec.h"
#include "engine/scene/node3d.h"
#include "game/model/model.h"
#include "game/roster/player_sheet.h"
#include "game/save/saved_player_browser.h"
#include "game/sound/commentary.h"
#include "game/ui/credits_build.h"
#include "game/ui/batter_grade_row.h"
#include "engine/sound/sound_director.h"
#include "game/anim/anim.h"
#include "game/ui/credits_screen_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
f32 Math_SinFloat_2BFD3C(f32);
void *SavedPlayerBrowser_New(void *);
#ifdef __cplusplus
}
#endif
/* Packs this screen loads (0 ends the list). */
enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern void Vec_Scale(void *, f32, void *);
extern void Vec_Add(void *, void *, void *);
extern void *Vec_AddSelf(void *, void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void Node3D_SetPosition(void *, void *);
extern void Node3D_SetRotation(void *, void *);
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
typedef struct S2C23C8 { s32 a, b, c; f32 d, e; } S2C23C8;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

extern void Vec_Subtract(void *, void *, void *);

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

extern "C" {
}

#pragma cplusplus on
extern "C" void *Vec_NormalizeSelf(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

u32 CreditsDaylight_GetDay(void *arg0);

extern void Math_CopyFourFloats(void *, void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void CreditsScreen_StartBatterMotion(u8 *arg0, int arg1, float arg2);
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

s32 CreditsScreen_AddItem(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
void CreditsDaylight_SetTarget(u8 *arg0, u32 arg1, u32 arg2, u32 arg3);
int CreditsScreen_StartLeaving(u8 *p);
int CreditsScreen_StartShadeFade(u8 *p);
/* one entry of the scene's script: when it happens, what it is and where */
typedef struct Cue2BF1E4 {
    /* 00 */ s32 time;
    /* 04 */ s32 unk4;
    /* 08 */ s32 flags;
    /* 0C */ s32 id;
    /* 10 */ s32 unk10;
    /* 14 */ s32 unk14;
    /* 18 */ s32 unk18;
    /* 1C */ s32 unk1C;
    /* 20 */ f32 pos[3];
} Cue2BF1E4;
/* the step functions the scene goes on with */
typedef struct Next2BF1E4 { s32 a, b; int (*fn)(u8 *); } Next2BF1E4;
/* a flying object of the scene */
typedef struct Fly2BF1E4 {
    u8 pad0[0xE20];
    /* E20 */ s32 unkE20;
    u8 padE24[0xF60 - 0xE24];
    /* F60 */ u8 used;
    u8 padF61[0xF70 - 0xF61];
} Fly2BF1E4;
typedef struct Scene2BF1E4 {
    u8 pad0[0x3E40 - 0x0];
    /* 3E40 */ Fly2BF1E4 fly[60];
    u8 pad3DC80[0x3ECD4 - 0x3DC80];
    /* 3ECD4 */ u8 unk3ECD4;
    /* 3ECD5 */ u8 unk3ECD5;
    u8 pad3ECD6[0x3ECD9 - 0x3ECD6];
    /* 3ECD9 */ u8 unk3ECD9;
    u8 pad3ECDA[0x3ECF0 - 0x3ECDA];
    /* 3ECF0 */ f32 unk3ECF0;
    u8 pad3ECF4[0x519E4 - 0x3ECF4];
    /* 519E4 */ s32 secondRange;
    u8 pad519E8[0x51A04 - 0x519E8];
    /* 51A04 */ u8 unk51A04[0x14];
    u8 pad51A18[0x55698 - 0x51A18];
    /* 55698 */ u8 unk55698;
    u8 pad55699[0x55F10 - 0x55699];
    /* 55F10 */ u8 unk55F10[0x40];
    u8 pad55F50[0x560A0 - 0x55F50];
    /* 560A0 */ Cue2BF1E4 *cues;
    /* 560A4 */ s32 cueAt;
    /* 560A8 */ s32 frame;
    u8 pad560AC[0x5624C - 0x560AC];
    /* 5624C */ s32 unk5624C;
    /* 56250 */ s32 unk56250;
    u8 pad56254[0x5625C - 0x56254];
    /* 5625C */ s32 unk5625C;
    u8 pad56260[0x56278 - 0x56260];
    /* 56278 */ s32 unk56278;
    u8 pad5627C[0x59DC0 - 0x5627C];
    /* 59DC0 */ u8 unk59DC0[0x10];
    u8 pad59DD0[0x5A0DC - 0x59DD0];
    /* 5A0DC */ s32 unk5A0DC;
    /* 5A0E0 */ s32 unk5A0E0;
    /* 5A0E4 */ s32 unk5A0E4;
    u8 pad5A0E8[0x5A0EB - 0x5A0E8];
    /* 5A0EB */ u8 unk5A0EB;
    u8 pad5A0EC[0x5A0F8 - 0x5A0EC];
    /* 5A0F8 */ Next2BF1E4 unk5A0F8;
    /* 5A104 */ Next2BF1E4 unk5A104;
} Scene2BF1E4;
#define CUE2BF1E4 self->cues[self->cueAt]
Next2BF1E4 next1_72B80 = { 0, -1, CreditsScreen_StartLeaving };
Next2BF1E4 next2_72B8C = { 0, -1, CreditsScreen_StartShadeFade };
Next2BF1E4 next3_72B98 = { 0, -1, CreditsScreen_StartShadeFade };
Next2BF1E4 next4_72BA4 = { 0, -1, CreditsScreen_StartShadeFade };
#pragma ppc_iro_level 0
#pragma function_align 4
void CreditsScreen_RunCues(u8 *arg0) {
    Scene2BF1E4 *self = (Scene2BF1E4 *)arg0;
    FQuat2AB260 pos;
    FQuat2AB260 c1;
    FQuat2AB260 c2;
    FQuat2AB260 c3;
    FQuat2AB260 up;
    s32 i;
    s32 n;
    s32 m;

    for (;;) {
        if (CUE2BF1E4.time != self->frame) {
            break;
        }
        switch (CUE2BF1E4.id) {
        case 0xFFD0:
            self->secondRange = Random_GetSecondRange(0, 1);
            break;
        case 0xFFD1:
            self->secondRange = 2;
            break;
        case 0xFFD2:
            self->secondRange = 0;
            break;
        case 0xFFD3:
            self->secondRange = 1;
            break;
        case 0xFFDF:
            self->secondRange = -1;
            break;
        case 0xFFF9:
            CreditsDaylight_SetTarget(self->unk51A04, 7, 0, 0);
            CreditsDaylight_SetSpeed(self->unk51A04, 30.0f);
            break;
        case 0xFFFB:
            CreditsDaylight_SetTarget(self->unk51A04, 16, 0, 0);
            CreditsDaylight_SetSpeed(self->unk51A04, 30.0f);
            break;
        case 0xFFFC:
            CreditsDaylight_SetTarget(self->unk51A04, 18, 0, 0);
            CreditsDaylight_SetSpeed(self->unk51A04, 30.0f);
            break;
        case 0xFFFD:
            CreditsDaylight_SetTarget(self->unk51A04, 5, 0, 0);
            CreditsDaylight_SetSpeed(self->unk51A04, 30.0f);
            break;
        case 0xFF87:
            self->unk5A0EB = 1;
            break;
        case 0xFF88:
            self->unk56278 = 1;
            break;
        case 0xFF89:
            self->unk56278 = 2;
            break;
        case 0xFF95:
            self->frame = 0;
            self->cueAt = self->unk5A0DC;
            break;
        case 0xFF96:
            self->frame = 0;
            self->cueAt = self->unk5A0E4;
            break;
        case 0xFF97:
            if (self->unk3ECD9 == 0) {
                self->frame = 0;
                self->cueAt = self->unk5A0E0;
            }
            break;
        case 0xFFFE:
            self->cueAt = 0;
            return;
        case 0xFFFF:
            LoadingSign_Show(1);
            self->unk5A104 = next1_72B80;
            self->unk3ECF0 = 0.0f;
            self->cueAt = 0;
            self->unk3ECD4 = 0;
            return;
        case 0xFFE0:
            self->unk5624C = 0;
            self->unk55698 = 0;
            break;
        case 0xFFE1:
            self->unk5624C = 3;
            break;
        case 0xFFC2:
            self->unk5625C = 0;
            break;
        case 0xFFC3:
            self->unk5625C = 2;
            break;
        case 0xFFE2:
            self->unk56250 = 1;
            break;
        case 0xFFE3:
            self->unk56250 = 4;
            break;
        case 0xFFE4:
            self->unk56250 = 6;
            break;
        case 0xFF80:
            self->unk5A0F8 = next2_72B8C;
            Math_CopyFourFloats(self->unk59DC0, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.5f));
            break;
        case 0xFF81:
            self->unk5A0F8 = next3_72B98;
            Math_CopyFourFloats(self->unk59DC0, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.0f));
            break;
        case 0xFF82:
            self->unk5A0F8 = next4_72BA4;
            Math_CopyFourFloats(self->unk59DC0, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 1.0f));
            break;
        case 0xFF83:
            n = 0;
            for (i = 0; i < 60; i++) {
                if (self->fly[i].used != 0) {
                    self->fly[i].unkE20 = n;
                    n += 5;
                }
            }
            break;
        case 0xFF84:
            CreditsScreen_SetGlobeTexture((int)arg0, 0, self->unk55F10);
            break;
        case 0xFF85:
            CreditsScreen_SetGlobeTexture((int)arg0, 1, self->unk55F10);
            break;
        case 0xFF86:
            CreditsScreen_SetGlobeTexture((int)arg0, 2, self->unk55F10);
            break;
        case 0xFFA0:
            if (self->unk3ECD5 == 0) {
                Sound_PlayMusic(Engine_GetSound(), 0x3C20, 0);
            }
            break;
        case 0xFFA1:
            if (self->unk3ECD5 == 0) {
                Sound_PlayMusic(Engine_GetSound(), 0x3C59, 0);
            }
            break;
        case 0xFFA2:
            if (self->unk3ECD5 == 0) {
                Sound_PlayMusic(Engine_GetSound(), 0x3C46, 0);
            }
            break;
        case 0xFFA3:
            if (self->unk3ECD5 == 0) {
                Sound_FadeOutMusic(Engine_GetSound(), 0x407);
            }
            break;
        case 0xFFA4:
            if (self->unk3ECD5 == 0) {
                Sound_FadeOutMusic(Engine_GetSound(), 0x408);
            }
            break;
        case 0xFFA5:
            if (self->unk3ECD5 == 0) {
                Sound_FadeOutMusic(Engine_GetSound(), 0x409);
            }
            break;
        case 0xFFB0:
        case 0xFFB1:
        case 0xFFB2:
        case 0xFFB3:
        case 0xFFB4:
        case 0xFFB5:
        case 0xFFB6:
        case 0xFFB7:
        case 0xFFB8:
            m = CUE2BF1E4.id - 0xFFB0;
            M2C_FIELD(arg0 + m * 0x130, s32 *, OFFSET_OF(CreditsScreen, creditsCuedPictures[268])) = 1;
            break;
        case 0xFF90:
        case 0xFF91:
        case 0xFF92:
        case 0xFF93:
        case 0xFF94:
        case 0xFFC0:
        case 0xFFC1:
        case 0xFFFA:
            break;
        default:
            Math_ClearVec4(&pos);
            pos.x = CUE2BF1E4.pos[0];
            pos.y = CUE2BF1E4.pos[1];
            pos.z = CUE2BF1E4.pos[2];
            if (CUE2BF1E4.flags & 0x10) {
                pos.y = -pos.y + Math_SetVec4((f32 *)&up, 0.0f, 112.5f, -1500.0f)[1];
            }
            ((s32 (*)(u8 *, u32, s32, s32, FQuat2AB260, s32, s32, s32, s32))CreditsScreen_AddItem)(arg0, CUE2BF1E4.id, CUE2BF1E4.unk4, CUE2BF1E4.unk14, pos, CUE2BF1E4.flags, CUE2BF1E4.unk18, CUE2BF1E4.unk1C, CUE2BF1E4.unk10);
            break;
        }
        if (CUE2BF1E4.id == 0xFFFE || CUE2BF1E4.id == 0xFFFF) {
            continue;
        }
        self->cueAt++;
        self->frame = 0;
    }
    self->frame++;
}
#pragma function_align reset
#pragma ppc_iro_level reset

float CreditsDaylight_GetTime(u8 *arg0);

#pragma fp_contract off
void CreditsDaylight_SetTarget(u8 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    ((CreditsDaylight *)arg0)->unkC = (f32)arg3 + (60.0f * (f32)arg2 + (3600.0f * (f32)arg1 + 86400.0f * (f32)CreditsDaylight_GetDay(arg0)));
    if (((CreditsDaylight *)arg0)->unkC < CreditsDaylight_GetTime(arg0)) {
        ((CreditsDaylight *)arg0)->unkC += 86400.0f;
    }
    ((CreditsDaylight *)arg0)->unk10 = 1;
}
#pragma fp_contract reset

float CreditsDaylight_GetTime(u8 *arg0) {
    return *(float *)&((CreditsDaylight *)arg0)->time;
}

s32 CreditsScreen_BuildTextItem(void *, u32, u8 *);
s32 CreditsScreen_BuildPictureItem(void *, u32, s32, u8 *);
#pragma function_align 4
#pragma cplusplus on
extern "C" s32 CreditsScreen_AddItem(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *obj = (u8 *)((CreditsScreen *)arg0)->creditsItems;
    s32 i;
    for (i = 0; i < 60; i++, obj += 0xF70) {
        if (((CreditsItem *)obj)->unkF60 == 0) {
            if (arg1 - 0x18E <= 0x25) {
                CreditsScreen_BuildPictureItem(arg0, arg1, arg8, obj);
            } else if (arg1 <= 0x18D) {
                CreditsScreen_BuildTextItem(arg0, arg1, obj);
            }
            ((CreditsItem *)obj)->unkE38 = 0;
            ((CreditsItem *)obj)->unkF67 = 0;
            ((CreditsItem *)obj)->unkE30 = arg2;
            ((CreditsItem *)obj)->unkE34 = arg1;
            ((CreditsItem *)obj)->unkE2C = arg3;
            Math_CopyVec4_F118(((CreditsItem *)obj)->objDF0, Math_SetVec4(v, 0.0f, 0.0f, 0.0f));
            ((CreditsItem *)obj)->unkE08 = 0.0f;
            Node3D_SetPosition(obj, (f32 *)&((CreditsItem *)obj)->sprite.unk100);
            ((VObj2B485C *)obj)->vf10(1);
            Math_CopyVec4_F118(&((CreditsItem *)obj)->unkDE0, arg4);
            ((CreditsItem *)obj)->unkE24 = arg5;
            ((CreditsItem *)obj)->unkE20 = arg6;
            ((CreditsItem *)obj)->unkE3C = arg7;
            ((CreditsItem *)obj)->unkF54 = arg8;
            return i;
        }
    }
    return -1;
}
#pragma cplusplus reset
#pragma function_align reset
extern void Vec_Scale2(void *, void *, f32);
/* one flying object of the scene: position, three turn angles, and the state of its movement */
typedef struct Fly2BFA9C {
    u8 pad0[0x100];
    /* 100 */ f32 pos[4];
    /* 110 */ f32 speed[4];
    /* 120 */ f32 rot[4];
    u8 pad130[0xDF4 - 0x130];
    /* DF4 */ f32 unkDF4;
    u8 padDF8[0xE04 - 0xDF8];
    /* E04 */ f32 unkE04;
    /* E08 */ f32 unkE08;
    u8 padE0C[0xE24 - 0xE0C];
    /* E24 */ s32 unkE24;
    u8 padE28[0xF62 - 0xE28];
    /* F62 */ u8 unkF62;
} Fly2BFA9C;
extern void Node3D_SetRotationY(void *, f32);
extern void Node3D_SetRotationZ(void *, f32);
extern void Node3D_AddRotationY(void *, f32);
/* sets one tilt angle, brought back into -PI..PI */
#define WRAP_2BFA9C(o, i, v) \
    o->rot[i] = v; \
    if (o->rot[i] < -3.1415927f) { \
        o->rot[i] += 3.1415927f; \
    } \
    if (o->rot[i] > 3.1415927f) { \
        o->rot[i] -= 3.1415927f; \
    }
void CreditsScreen_SwayItem(void *arg0, Fly2BFA9C *arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        arg1->unkE08 += 0.13f;
        arg1->unkDF4 = 10.0f * Math_SinFloat_2BFD3C(arg1->unkE08);
        break;
    case 3:
        if (arg1->unkF62 == 0) {
            if (arg1->unkE24 != 0) {
                arg1->unkE04 -= 0.1f;
            } else {
                arg1->unkE04 += 0.1f;
            }
            WRAP_2BFA9C(arg1, 1, 0.5f * Math_SinFloat_2BFD3C(0.5f * arg1->unkE04));
            Node3D_SetRotationY(arg1, arg1->rot[1]);
        }
        break;
    case 4:
        if (arg1->unkF62 == 0) {
            if (arg1->unkE24 != 0) {
                arg1->unkE04 -= 0.1f;
            } else {
                arg1->unkE04 += 0.1f;
            }
            WRAP_2BFA9C(arg1, 1, 0.5f * Math_SinFloat_2BFD3C(0.7f * arg1->unkE04));
            Node3D_SetRotationY(arg1, arg1->rot[1]);
            WRAP_2BFA9C(arg1, 2, 0.05f * Math_SinFloat_2BFD3C(0.7f * arg1->unkE04));
            Node3D_SetRotationZ(arg1, arg1->rot[2]);
        }
        arg1->unkE08 += 0.13f;
        arg1->unkDF4 = 10.0f * Math_SinFloat_2BFD3C(arg1->unkE08);
        break;
    case 5:
        arg1->unkE08 += 0.1f;
        if (arg1->unkE08 < 600.0f) {
            Node3D_AddRotationY(arg1, 0.02f);
        } else if (arg1->unkE08 < 1200.0f) {
            Node3D_AddRotationZ(arg1, 0.02f);
        } else if (arg1->unkE08 < 1800.0f) {
            Node3D_AddRotationY(arg1, 0.02f);
            Node3D_AddRotationZ(arg1, 0.02f);
        } else {
            arg1->unkE08 = 0.0f;
        }
        break;
    }
}

f32 Math_SinFloat_2BFD3C(f32 x) {
    return Math_SinFloat(x);
}

void CreditsScreen_StartBatterMotion(u8 *arg0, int arg1, float arg2) {
    *(float *)&((CreditsScreen *)arg0)->unk55694 = arg2;
    ((CreditsScreen *)arg0)->unk55680 = fn_1_B9BD0(&((CreditsScreen *)arg0)->menuBatterModel);
    Anim_SetMotion(*(void **)(arg0 + OFFSET_OF(CreditsScreen, unk55680)), FILE_env_credit, (s32)(*(void **)(arg0 + OFFSET_OF(CreditsScreen, unk55684) + arg1 * 4)), 0, 2);
    Anim_SetMirrored(*(void **)(arg0 + OFFSET_OF(CreditsScreen, unk55680)), 1);
    Anim_UpdateBlend(*(void **)(arg0 + OFFSET_OF(CreditsScreen, unk55680)), 0);
    MenuBatterModel_PlaceBat(arg0 + OFFSET_OF(CreditsScreen, menuBatterModel));
}

void CreditsScreen_CalcCurvePoint(void *, f32, void *, void *, void *, void *, void *);
void CreditsScreen_MoveItemOnCurve(void *arg0, u8 *arg1, u8 *arg2) {
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (((CreditsItem *)arg1)->unkF67 == 0) {
        *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsCurveMove.unkC)) = *(f32 *)(arg2 + 0xC);
        *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsCurveMove.unk10)) = *(f32 *)(arg2 + 0x10);
        Math_CopyVec4_F118(((CreditsItem *)arg1)->creditsCurveMove.obj20, &((CreditsItem *)arg1)->sprite.unk100);
        Vec_Add(d, &((CreditsItem *)arg1)->sprite.unk100, arg2 + 0x30);
        Math_CopyVec4_F118(((CreditsItem *)arg1)->creditsCurveMove.obj30, d);
        Math_CopyVec4_F118(((CreditsItem *)arg1)->creditsCurveMove.obj40, arg2 + 0x40);
        Math_CopyVec4_F118(((CreditsItem *)arg1)->creditsCurveMove.obj50, arg2 + 0x50);
        ((CreditsItem *)arg1)->unkE0C = 0.0f;
        ((CreditsItem *)arg1)->unkF67 = 1;
    }
    ((CreditsItem *)arg1)->unkE0C = ((CreditsItem *)arg1)->unkE0C + *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsCurveMove.unkC));
    CreditsScreen_CalcCurvePoint(c, ((CreditsItem *)arg1)->unkE0C, arg0, ((CreditsItem *)arg1)->creditsCurveMove.obj20, ((CreditsItem *)arg1)->creditsCurveMove.obj30, ((CreditsItem *)arg1)->creditsCurveMove.obj40, ((CreditsItem *)arg1)->creditsCurveMove.obj50);
    Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk100, c);
    Vec_Add(a, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(arg1, b);
}

#pragma opt_propagation off
#pragma fp_contract off
#pragma cplusplus on
/* a + b and a * s give a whole point back; the last sum is written straight into the caller's object */
typedef FQuat2AB260 (*PointAdd2BFEFC)(const FQuat2AB260 &, const FQuat2AB260 &);
typedef FQuat2AB260 (*PointMul2BFEFC)(const FQuat2AB260 &, f32);
typedef void (*PointAddTo2BFEFC)(void *, const FQuat2AB260 &, const FQuat2AB260 &);
#pragma fp_contract off
/* point at time t of the curve that goes from p0 to p1 leaving with speed m0 and arriving with speed m1 */
extern "C" void CreditsScreen_CalcCurvePoint(void *arg0, f32 t, void *unused, void *p0, void *p1, void *m0, void *m1) {
    f32 t2 = t * t;
    f32 t3 = t * t2;
    ((PointAddTo2BFEFC)Vec_Add)(arg0,
        ((PointAdd2BFEFC)Vec_Add)(
            ((PointAdd2BFEFC)Vec_Add)(
                ((PointMul2BFEFC)Vec_Scale2)(*(FQuat2AB260 *)p0, 1.0f + (2.0f * t3 - 3.0f * t2)),
                ((PointMul2BFEFC)Vec_Scale2)(*(FQuat2AB260 *)p1, -2.0f * t3 + 3.0f * t2)),
            ((PointMul2BFEFC)Vec_Scale2)(*(FQuat2AB260 *)m0, t + (t3 - 2.0f * t2))),
        ((PointMul2BFEFC)Vec_Scale2)(*(FQuat2AB260 *)m1, t3 - t2));
}
#pragma fp_contract reset
#pragma cplusplus reset

extern void *Vec_NormalizeSelf(void *);
extern void Vec_ScaleSelf(void *, f32);
void CreditsScreen_MoveItemOnCircle(void *arg0, u8 *arg1, u8 *arg2) {
    f32 e[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (((CreditsItem *)arg1)->unkF67 == 0) {
        *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsCircleMove.unkC)) = *(f32 *)(arg2 + 0xC);
        Math_CopyVec4_F118(((CreditsItem *)arg1)->creditsCircleMove.obj20, arg2 + 0x20);
        *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsCircleMove.unk10)) = *(f32 *)(arg2 + 0x10);
        Vec_Add(d, &((CreditsItem *)arg1)->sprite.unk100, arg2 + 0x20);
        Math_CopyVec4_F118(((CreditsItem *)arg1)->creditsCircleMove.obj30, d);
        ((CreditsItem *)arg1)->unkE0C = 0.0f;
        ((CreditsItem *)arg1)->unkF67 = 1;
    }
    Math_ClearVec4(e);
    Vec_Subtract(c, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->creditsCircleMove.obj30);
    Math_CopyVec4_F118(e, c);
    Math_CopyVec4_F118(e, Vec_NormalizeSelf(e));
    Vec_ScaleSelf(e, *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsCircleMove.unk10)));
    ((CreditsItem *)arg1)->sprite.unk100 = ((CreditsItem *)arg1)->sprite.unk100 + e[1];
    ((CreditsItem *)arg1)->sprite.unk104 = ((CreditsItem *)arg1)->sprite.unk104 + -e[0];
    Vec_Add(a, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(arg1, b);
    ((CreditsItem *)arg1)->unkE0C = ((CreditsItem *)arg1)->unkE0C + *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsCircleMove.unkC));
}

void CreditsScreen_BlendPoints(void *, void *, f32, void *, void *);
void CreditsScreen_MoveItemOnLine(void *arg0, u8 *arg1, u8 *arg2) {
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (((CreditsItem *)arg1)->unkF67 == 0) {
        *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsLineMove.unkC)) = *(f32 *)(arg2 + 0xC);
        Math_CopyVec4_F118(((CreditsItem *)arg1)->creditsLineMove.obj20, &((CreditsItem *)arg1)->sprite.unk100);
        Math_CopyVec4_F118(((CreditsItem *)arg1)->creditsLineMove.obj40, arg2 + 0x40);
        Vec_Add(d, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->creditsLineMove.obj40);
        Math_CopyVec4_F118(((CreditsItem *)arg1)->creditsLineMove.obj30, d);
        *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsLineMove.unk10)) = *(f32 *)(arg2 + 0x10);
        ((CreditsItem *)arg1)->unkE0C = 0.0f;
        ((CreditsItem *)arg1)->unkF67 = 1;
    }
    ((CreditsItem *)arg1)->unkE0C = ((CreditsItem *)arg1)->unkE0C + *(f32 *)(arg1 + OFFSET_OF(CreditsItem, creditsLineMove.unkC));
    CreditsScreen_BlendPoints(c, arg0, ((CreditsItem *)arg1)->unkE0C, ((CreditsItem *)arg1)->creditsLineMove.obj20, ((CreditsItem *)arg1)->creditsLineMove.obj30);
    Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk100, c);
    Vec_Add(a, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(arg1, b);
}

#pragma fp_contract reset
#pragma opt_propagation reset
void CreditsScreen_BlendPoints(void *dst, void *unused, f32 t, void *a, void *b)
{
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    Vec_Scale(tmp0, t, b);
    Vec_Scale(tmp1, 1.0f - t, a);
    Vec_Add(dst, tmp1, tmp0);
}

void CreditsScreen_HoldItem(void *arg0, u8 *arg1, u8 *arg2) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (((CreditsItem *)arg1)->unkF67 == 0) {
        ((CreditsItem *)arg1)->unkE0C = 0.0f;
        ((CreditsItem *)arg1)->unkF67 = 1;
        ((CreditsItem *)arg1)->unkE4C = *(f32 *)(arg2 + 0xC);
    }
    ((CreditsItem *)arg1)->unkE0C = ((CreditsItem *)arg1)->unkE0C + ((CreditsItem *)arg1)->unkE4C;
    Vec_Add(a, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(arg1, b);
}

#pragma cplusplus on
extern "C" void Node3D_SetScale(void *, void *);
extern "C" void CreditsScreen_PutItem(void *arg0, u8 *arg1, u8 *arg2) {
    u8 *p;
    s32 i;
    Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk100, arg2 + 0x20);
    Vec_AddSelf(arg1 + OFFSET_OF(CreditsItem, sprite.unk100), &((CreditsItem *)arg1)->unkDE0);
    Node3D_SetPosition(arg1, (f32 *)(arg1 + OFFSET_OF(CreditsItem, sprite.unk100)));
    ((CreditsItem *)arg1)->unkE0C = 1.0f;
    if (((CreditsItem *)arg1)->unkF63 != 0) {
        p = (u8 *)((CreditsItem *)arg1)->node230;
        for (i = 0; i < 12; i++) {
            Node3D_SetPosition(p, (f32 *)(arg1 + OFFSET_OF(CreditsItem, sprite.unk100)));
            Node3D_SetRotation(p, arg1 + OFFSET_OF(CreditsItem, sprite.unk120));
            Node3D_SetScale(p, arg1 + OFFSET_OF(CreditsItem, sprite.unk130));
            ((VObj2B485C *)p)->vf10(1);
            p += 0xF0;
        }
    }
}
#pragma cplusplus on
extern "C" u8 *CreditsScreen_FindFreeModel(u8 *arg0);
#pragma fp_contract off
extern "C" void CreditsScreen_StartItemEffect(void *arg0, u8 *arg1, u8 *arg2) {
    f32 a1[4] __attribute__((aligned(16)));
    f32 a2[4] __attribute__((aligned(16)));
    f32 b1[4] __attribute__((aligned(16)));
    f32 b2[4] __attribute__((aligned(16)));
    f32 b3[4] __attribute__((aligned(16)));
    f32 c1[4] __attribute__((aligned(16)));
    f32 c2[4] __attribute__((aligned(16)));
    f32 d1[4] __attribute__((aligned(16)));
    f32 e1[4] __attribute__((aligned(16)));
    f32 e2[4] __attribute__((aligned(16)));
    u32 i;

    switch (((CreditsItem *)arg1)->unkF54) {
    case 0:
        break;
    case 6:
        ((CreditsItem *)arg1)->unkE10 = 35;
        break;
    case 3:
        fn_1_2B9FB0(arg0, 0, arg1);
        break;
    case 1:
    case 4:
    case 5:
        ((CreditsItem *)arg1)->unkE00 = 0.7f;
        break;
    case 15:
    case 16:
    case 17:
        ((CreditsItem *)arg1)->unkE00 = 3.5f;
        break;
    case 7:
        ((CreditsItem *)arg1)->unkE00 = 4.0f;
        Vec_Scale2(a1, arg2 + 0x160, 0.75f);
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk110, a1);
        if (((CreditsItem *)arg1)->unkE24 & 1) {
            ((CreditsItem *)arg1)->sprite.unk110 *= -1.0f;
        }
        ((CreditsItem *)arg1)->sprite.unk114 += 7.0f;
        ((CreditsItem *)arg1)->sprite.unk118 = -15.0f;
        ((CreditsItem *)arg1)->unkF61 = 0;
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->unkDC0, Math_SetVec4(a2, 0.3f, 0.45f, 0.6f));
        break;
    case 8:
        ((CreditsItem *)arg1)->unkE00 = 4.0f;
        Vec_Scale2(b1, arg2 + 0x160, 0.75f);
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk110, b1);
        if (((CreditsItem *)arg1)->unkE24 & 1) {
            ((CreditsItem *)arg1)->sprite.unk110 *= -1.0f;
        }
        ((CreditsItem *)arg1)->sprite.unk114 += 7.0f;
        ((CreditsItem *)arg1)->sprite.unk118 = -30.0f;
        ((CreditsItem *)arg1)->unkF61 = 0;
        if (M2C_FIELD(arg2, f32 *, 0x164) > 0.0f) {
            Math_CopyVec4_F118(&((CreditsItem *)arg1)->unkDC0, Math_SetVec4(b2, 0.0f, 0.0f, 0.65f));
        } else {
            Math_CopyVec4_F118(&((CreditsItem *)arg1)->unkDC0, Math_SetVec4(b3, 0.0f, 0.0f, -0.65f));
        }
        break;
    case 9:
        Sound_PlayEffect(Engine_GetSound(), 0x2061);
        ((CreditsItem *)arg1)->unkE00 = 4.0f;
        Vec_Scale2(c1, arg2 + 0x160, 0.75f);
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk110, c1);
        ((CreditsItem *)arg1)->sprite.unk110 *= -1.0f;
        ((CreditsItem *)arg1)->sprite.unk114 *= -1.0f;
        ((CreditsItem *)arg1)->sprite.unk114 -= 7.0f;
        ((CreditsItem *)arg1)->sprite.unk118 = -30.0f;
        ((CreditsItem *)arg1)->unkF61 = 0;
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->unkDC0, Math_SetVec4(c2, 0.0f, 0.0f, 0.0f));
        break;
    case 10:
        Sound_PlayEffect(Engine_GetSound(), 0x2062);
        ((CreditsItem *)arg1)->unkE00 = 4.0f;
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk110, arg2 + 0x160);
        ((CreditsItem *)arg1)->sprite.unk118 = -20.0f;
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->unkDC0, Math_SetVec4(d1, 0.0f, 0.0f, 0.0f));
        ((CreditsItem *)arg1)->unkF61 = 0;
        break;
    case 11:
        Vec_Add(e1, arg2 + 0x160, Math_SetVec4(e2, 0.0f, 20.0f, 0.0f));
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk110, e1);
        if (((CreditsItem *)arg1)->unkE24 & 1) {
            ((CreditsItem *)arg1)->sprite.unk110 *= -1.0f;
        }
        ((CreditsItem *)arg1)->sprite.unk118 = -60.0f;
        ((CreditsItem *)arg1)->unkF61 = 0;
        break;
    case 12:
        ((CreditsItem *)arg1)->unkF62 = 1;
        ((CreditsItem *)arg1)->unkE10 = 35;
        break;
    case 13:
        ((CreditsItem *)arg1)->unkF61 = 0;
        ((CreditsItem *)arg1)->unkE18 = 128;
        break;
    case 14:
        ((CreditsItem *)arg1)->unkF61 = 0;
        ((CreditsItem *)arg1)->unkE18 = 0;
        break;
    case 2:
        for (i = 0; i < 30; i++) {
            u8 *p = CreditsScreen_FindFreeModel((u8 *)arg0);
            if (p != 0) {
                Math_CopyVec4_F118(p + 0x140, &((CreditsItem *)arg1)->sprite.unk100);
                M2C_FIELD(p, f32 *, 0x160) = Random_GetFloatRange_800195E4(-5.0f, 5.0f);
                M2C_FIELD(p, f32 *, 0x164) = Random_GetFloatRange_800195E4(0.0f, 10.0f);
                M2C_FIELD(p, f32 *, 0x168) = Random_GetFloatRange_800195E4(0.0f, 20.0f);
                p[0x185] = 1;
                p[0x184] = 1;
                ((VObj2B485C *)p)->vf10(1);
                Node_SetAlpha(p, 1.0f);
                M2C_FIELD(p, s32 *, 0x180) = 0;
            }
        }
        break;
    }
    if (((CreditsItem *)arg1)->unkE2C != 7) {
        fn_1_2B9FB0(arg0, 0, arg1);
        fn_1_2B9FB0(arg0, 3, arg1);
        if (((CreditsItem *)arg1)->unkE2C != 8) {
            fn_1_2B9FB0(arg0, ((CreditsItem *)arg1)->unkE2C, arg1);
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

extern "C" void CreditsScreen_PulseItem(void *, u8 *);
extern "C" void CreditsScreen_SquashItem(void *, u8 *);
extern "C" void CreditsScreen_BounceItemAway(void *, u8 *);
extern "C" void CreditsScreen_DropItemFlat(void *, u8 *);
extern "C" void CreditsScreen_DropItemOnEdge(void *, u8 *);
extern "C" void CreditsScreen_FlyItemUp(void *, u8 *);
extern "C" void CreditsScreen_FlyItemUp_2C1474(void *, u8 *);
extern "C" void CreditsScreen_SpinItem(void *, u8 *, u32);
extern "C" void CreditsScreen_FlattenItem(void *, u8 *);
extern "C" void CreditsScreen_EndItem(void *, void *);
extern "C" void CreditsScreen_SwellItem(void *, u8 *);
extern "C" void CreditsScreen_UpdateItemEffect(void *arg0, u8 *arg1, u32 arg2) {
    if (((CreditsItem *)arg1)->unkF65 != 0) {
        CreditsScreen_PulseItem(arg0, arg1);
    }
    if (((CreditsItem *)arg1)->unkF64 != 0) {
        CreditsScreen_SquashItem(arg0, arg1);
    }
    if (((CreditsItem *)arg1)->unkF62 != 0) {
        switch (arg2) {
        case 6:
            CreditsScreen_SquashItem(arg0, arg1);
            break;
        case 1:
        case 4:
        case 5:
        case 15:
        case 16:
        case 17:
            CreditsScreen_SpinItem(arg0, arg1, arg2);
            break;
        case 7:
            CreditsScreen_DropItemFlat(arg0, arg1);
            break;
        case 8:
            CreditsScreen_DropItemOnEdge(arg0, arg1);
            break;
        case 9:
            CreditsScreen_FlyItemUp(arg0, arg1);
            break;
        case 10:
            CreditsScreen_FlyItemUp_2C1474(arg0, arg1);
            break;
        case 11:
            CreditsScreen_BounceItemAway(arg0, arg1);
            break;
        case 12:
            CreditsScreen_FlattenItem(arg0, arg1);
            break;
        case 13:
            CreditsScreen_EndItem(arg0, arg1);
            break;
        case 14:
            CreditsScreen_SwellItem(arg0, arg1);
            break;
        case 0:
        case 2:
        case 3:
            break;
        }
    }
}

extern "C" void CreditsScreen_PulseItem(void *arg0, u8 *arg1) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    s32 n = ((CreditsItem *)arg1)->unkE14 + 1;
    ((CreditsItem *)arg1)->unkE14 = n;
    if (n < 0x60) {
        if (n % 16 / 8 == 0) {
            Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4(a, 1.0f, 1.0f, 1.0f));
        } else {
            Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4(b, 1.2f, 1.2f, 1.0f));
        }
    } else {
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4(c, 1.0f, 1.0f, 1.0f));
        ((CreditsItem *)arg1)->unkF65 = 0;
    }
}

#pragma cplusplus reset
#pragma fp_contract off
void CreditsScreen_SquashItem(void *arg0, u8 *arg1) {
    f32 c[4] __attribute__((aligned(16)));
    f32 t;
    s32 n;

    ((CreditsItem *)arg1)->unkDB0 = 0.0f;
    ((CreditsItem *)arg1)->unkDB4 = 0.0f;
    ((CreditsItem *)arg1)->unkDB8 = 0.0f;
    n = --((CreditsItem *)arg1)->unkE10;
    if (n >= 26) {
        t = 3.1415927f * (35.0f - (f32)n) / 9.0f;
        ((CreditsItem *)arg1)->sprite.unk130 = 1.0f + Math_SinFloat(t);
        ((CreditsItem *)arg1)->unk134 = 0.5f + fn_1_18A9D0(0.5f * Math_CosFloat(t));
        ((CreditsItem *)arg1)->unk138 = 1.0f;
    } else if (n >= 16) {
        t = 3.1415927f * (25.0f - (f32)n) / 9.0f;
        ((CreditsItem *)arg1)->sprite.unk130 = 0.5f + fn_1_18A9D0(0.5f * Math_CosFloat(t));
        ((CreditsItem *)arg1)->unk134 = 1.0f + Math_SinFloat(t);
        ((CreditsItem *)arg1)->unk138 = 1.0f;
    } else if (n <= 0) {
        ((CreditsItem *)arg1)->unkDB0 = 0.0f;
        ((CreditsItem *)arg1)->unkF64 = 0;
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4(c, 1.0f, 1.0f, 1.0f));
    }
    Node3D_SetScale(arg1, &((CreditsItem *)arg1)->sprite.unk130);
}
#pragma fp_contract reset

#pragma fp_contract off
void CreditsScreen_BounceItemAway(void *arg0, u8 *arg1) {
    Fly2BFA9C *p = (Fly2BFA9C *)arg1;
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (p->pos[2] < -6000.0f) {
        CreditsScreen_RemoveItem(arg0, p);
    } else {
        Vec_AddSelf(p->pos, p->speed);
        Vec_AddSelf(p->speed, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
        if (p->pos[1] - 0.04f * p->pos[2] < -20.0f) {
            p->speed[1] *= -0.7f;
            p->pos[1] = -20.0f + 0.04f * p->pos[2];
        }
        p->rot[2] += 0.3f;
        if (p->rot[2] > 3.1415927f) {
            p->rot[2] -= 3.1415927f;
        }
    }
    Vec_Add(a, p->pos, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(p, b);
    Node3D_SetRotation(p, p->rot);
}
#pragma fp_contract reset
extern void Screen_SetQuadAlpha(void *, f32);
extern f32 Vec_GetLength(void *);
/* adds the spin to the turn angles and brings each one back into -PI..PI */
#define TURN_2C0DC4(o) \
    Vec_AddSelf(o + 0x120, o + 0xDC0); \
    if (M2C_FIELD(o, f32 *, 0x120) > 3.1415927f) M2C_FIELD(o, f32 *, 0x120) -= 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x124) > 3.1415927f) M2C_FIELD(o, f32 *, 0x124) -= 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x128) > 3.1415927f) M2C_FIELD(o, f32 *, 0x128) -= 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x120) < -3.1415927f) M2C_FIELD(o, f32 *, 0x120) += 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x124) < -3.1415927f) M2C_FIELD(o, f32 *, 0x124) += 3.1415927f; \
    if (M2C_FIELD(o, f32 *, 0x128) < -3.1415927f) M2C_FIELD(o, f32 *, 0x128) += 3.1415927f;
#pragma fp_contract off
void CreditsScreen_DropItemFlat(void *arg0, u8 *arg1) {
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 t;

    if (((CreditsItem *)arg1)->sprite.unk104 - 0.04f * ((CreditsItem *)arg1)->sprite.unk108 < -20.0f) {
        if (fn_1_18A9D0(((CreditsItem *)arg1)->sprite.unk114) > 3.0f) {
            Sound_PlayEffect(Engine_GetSound(), 0x205F);
        }
        Vec_ScaleSelf(&((CreditsItem *)arg1)->unkDC0, -0.8f);
        if (Vec_GetLength(&((CreditsItem *)arg1)->unkDC0) < 0.2f) {
            Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk110, Math_SetVec4(d, 0.0f, 0.0f, 0.0f));
            ((CreditsItem *)arg1)->sprite.unk120 = 1.4922565f;
            ((CreditsItem *)arg1)->sprite.unk128 = 0.0f;
            t = fn_1_18A9D0(((CreditsItem *)arg1)->unkDC0);
            if (t < 0.1f) {
                t = 0.1f;
            }
            if (((CreditsItem *)arg1)->sprite.unk124 > 0.0f) {
                if (((CreditsItem *)arg1)->sprite.unk124 > 3.1415927f * t) {
                    ((CreditsItem *)arg1)->sprite.unk124 = 3.1415927f * t;
                }
                if (((CreditsItem *)arg1)->sprite.unk124 < 3.1415927f * (1.0f - t)) {
                    ((CreditsItem *)arg1)->sprite.unk124 = 3.1415927f * (1.0f - t);
                }
            } else {
                if (((CreditsItem *)arg1)->sprite.unk124 < -3.1415927f * t) {
                    ((CreditsItem *)arg1)->sprite.unk124 = -3.1415927f * t;
                }
                if (((CreditsItem *)arg1)->sprite.unk124 > -3.1415927f * (1.0f - t)) {
                    ((CreditsItem *)arg1)->sprite.unk124 = -3.1415927f * (1.0f - t);
                }
            }
            ((CreditsItem *)arg1)->unkE00 -= 0.05f;
            if (((CreditsItem *)arg1)->unkE00 <= 0.0f) {
                CreditsScreen_RemoveItem(arg0, arg1);
                return;
            }
            Screen_SetQuadAlpha(((CreditsItem *)arg1)->sprite.unkF0, ((CreditsItem *)arg1)->unkE00);
        } else {
            ((CreditsItem *)arg1)->sprite.unk114 *= -0.3f;
            ((CreditsItem *)arg1)->sprite.unk104 = -20.0f + 0.04f * ((CreditsItem *)arg1)->sprite.unk108;
        }
    } else {
        Vec_AddSelf(&((CreditsItem *)arg1)->sprite.unk100, &((CreditsItem *)arg1)->sprite.unk110);
        Vec_AddSelf(&((CreditsItem *)arg1)->sprite.unk110, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
        TURN_2C0DC4(arg1)
    }
    Vec_Add(a, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(arg1, b);
    Node3D_SetRotation(arg1, &((CreditsItem *)arg1)->sprite.unk120);
}
#pragma fp_contract reset
#pragma fp_contract off
void CreditsScreen_DropItemOnEdge(void *arg0, u8 *arg1) {
    f32 d[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    if (((CreditsItem *)arg1)->sprite.unk104 - 0.04f * ((CreditsItem *)arg1)->sprite.unk108 < -20.0f) {
        if (fn_1_18A9D0(((CreditsItem *)arg1)->sprite.unk114) > 0.0f) {
            Sound_PlayEffect(Engine_GetSound(), 0x2060);
        }
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk110, Math_SetVec4(d, 0.0f, 0.0f, 0.0f));
        ((CreditsItem *)arg1)->sprite.unk120 = 0.0f;
        ((CreditsItem *)arg1)->sprite.unk124 = 0.0f;
        if (((CreditsItem *)arg1)->unkDC8 > 0.0f) {
            if (((CreditsItem *)arg1)->sprite.unk128 < 1.2566371f) {
                ((CreditsItem *)arg1)->sprite.unk128 = 1.2566371f;
            }
            if (((CreditsItem *)arg1)->sprite.unk128 > 1.4137167f) {
                ((CreditsItem *)arg1)->sprite.unk128 = 1.4137167f;
            }
        } else {
            if (((CreditsItem *)arg1)->sprite.unk128 < 1.7278761f) {
                ((CreditsItem *)arg1)->sprite.unk128 = 1.7278761f;
            }
            if (((CreditsItem *)arg1)->sprite.unk128 > 1.8849558f) {
                ((CreditsItem *)arg1)->sprite.unk128 = 1.8849558f;
            }
        }
        ((CreditsItem *)arg1)->unkE00 -= 0.05f;
        if (((CreditsItem *)arg1)->unkE00 <= 0.0f) {
            CreditsScreen_RemoveItem(arg0, arg1);
            return;
        }
        if (((CreditsItem *)arg1)->unkE00 > 1.0f) {
            Screen_SetQuadAlpha(((CreditsItem *)arg1)->sprite.unkF0, 1.0f);
        } else if (((CreditsItem *)arg1)->unkE00 > 0.0f) {
            Screen_SetQuadAlpha(((CreditsItem *)arg1)->sprite.unkF0, ((CreditsItem *)arg1)->unkE00);
        } else {
            Screen_SetQuadAlpha(((CreditsItem *)arg1)->sprite.unkF0, 0.0f);
        }
    } else {
        Vec_AddSelf(&((CreditsItem *)arg1)->sprite.unk100, &((CreditsItem *)arg1)->sprite.unk110);
        Vec_AddSelf(&((CreditsItem *)arg1)->sprite.unk110, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
        TURN_2C0DC4(arg1)
    }
    Vec_Add(a, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(arg1, b);
    Node3D_SetRotation(arg1, &((CreditsItem *)arg1)->sprite.unk120);
}
#pragma fp_contract reset

void CreditsScreen_FlyItemUp(void *arg0, u8 *arg1) {
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    Vec_AddSelf(&((CreditsItem *)arg1)->sprite.unk100, &((CreditsItem *)arg1)->sprite.unk110);
    Vec_SubtractSelf(&((CreditsItem *)arg1)->sprite.unk110, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
    ((CreditsItem *)arg1)->sprite.unk128 += 0.05f;
    if (((CreditsItem *)arg1)->sprite.unk128 > 1.5707964f) {
        ((CreditsItem *)arg1)->sprite.unk128 = 1.5707964f;
    }
    if (((CreditsItem *)arg1)->sprite.unk128 > 3.1415927f) {
        ((CreditsItem *)arg1)->sprite.unk128 -= 3.1415927f;
    }
    if (((CreditsItem *)arg1)->sprite.unk128 < -3.1415927f) {
        ((CreditsItem *)arg1)->sprite.unk128 += 3.1415927f;
    }
    Vec_Add(a, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(arg1, b);
    Node3D_SetRotation(arg1, &((CreditsItem *)arg1)->sprite.unk120);
    if (((CreditsItem *)arg1)->sprite.unk104 > 1000.0f) {
        CreditsScreen_RemoveItem(arg0, arg1);
    }
}

void CreditsScreen_FlyItemUp_2C1474(void *arg0, u8 *arg1) {
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));

    Vec_AddSelf(&((CreditsItem *)arg1)->sprite.unk100, &((CreditsItem *)arg1)->sprite.unk110);
    Vec_SubtractSelf(&((CreditsItem *)arg1)->sprite.unk110, Math_SetVec4(c, 0.0f, -0.48f, 0.0f));
    ((CreditsItem *)arg1)->sprite.unk128 += 0.05f;
    if (((CreditsItem *)arg1)->sprite.unk128 > 1.5707964f) {
        ((CreditsItem *)arg1)->sprite.unk128 = 1.5707964f;
    }
    if (((CreditsItem *)arg1)->sprite.unk128 > 3.1415927f) {
        ((CreditsItem *)arg1)->sprite.unk128 -= 3.1415927f;
    }
    if (((CreditsItem *)arg1)->sprite.unk128 < -3.1415927f) {
        ((CreditsItem *)arg1)->sprite.unk128 += 3.1415927f;
    }
    Vec_Add(a, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(arg1, b);
    Node3D_SetRotation(arg1, &((CreditsItem *)arg1)->sprite.unk120);
    if (((CreditsItem *)arg1)->sprite.unk104 > 1000.0f) {
        CreditsScreen_RemoveItem(arg0, arg1);
    }
}
extern f32 *Node3D_GetRotation(void *);
extern void Node3D_SetRotationX(void *, f32);
#pragma ppc_iro_level 0
void CreditsScreen_SpinItem(void *arg0, u8 *arg1, u32 arg2) {
    f32 v;

    switch (arg2) {
    case 1:
    case 15:
        Node3D_AddRotationX(arg1, ((CreditsItem *)arg1)->unkE00);
        break;
    case 4:
    case 16:
        Node3D_AddRotationY(arg1, ((CreditsItem *)arg1)->unkE00);
        break;
    case 5:
    case 17:
        Node3D_AddRotationZ(arg1, ((CreditsItem *)arg1)->unkE00);
        break;
    case 0:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        break;
    }
    switch (arg2) {
    case 1:
    case 15:
        v = Node3D_GetRotation(arg1)[0];
        break;
    case 4:
    case 16:
        v = Node3D_GetRotation(arg1)[1];
        break;
    case 5:
    case 17:
        v = Node3D_GetRotation(arg1)[2];
        break;
    case 0:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        break;
    }
    if (((CreditsItem *)arg1)->unkE00 < 0.19999999f) {
        if (v > -0.4f && v < 0.0f) {
            ((CreditsItem *)arg1)->unkF62 = 0;
            switch (arg2) {
            case 1:
            case 15:
                Node3D_SetRotationX(arg1, 0.0f);
                ((CreditsItem *)arg1)->sprite.unk120 = Node3D_GetRotation(arg1)[0];
                break;
            case 4:
            case 16:
                Node3D_SetRotationY(arg1, 0.0f);
                ((CreditsItem *)arg1)->sprite.unk124 = Node3D_GetRotation(arg1)[1];
                break;
            case 5:
            case 17:
                Node3D_SetRotationZ(arg1, 0.0f);
                ((CreditsItem *)arg1)->sprite.unk128 = Node3D_GetRotation(arg1)[2];
                break;
            case 0:
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
                break;
            }
        }
    } else {
        ((CreditsItem *)arg1)->unkE00 -= 0.02f;
    }
}
#pragma ppc_iro_level reset
f32 CreditsScreen_CalcProgress(void *arg0, f32 x, f32 lo, f32 hi);
#pragma fp_contract off
void CreditsScreen_FlattenItem(void *arg0, u8 *arg1) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 u, t, v;
    s32 n = --((CreditsItem *)arg1)->unkE10;

    if (n >= 26) {
        t = 1.5707964f * CreditsScreen_CalcProgress(arg0, n, 35.0f, 26.0f);
        u = 0.1f + fn_1_18A9D0(0.9f * Math_CosFloat(t));
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4(b, 1.0f + 5.0f * Math_SinFloat(t), u, 1.0f));
        Node3D_SetScale(arg1, &((CreditsItem *)arg1)->sprite.unk130);
    } else if (n >= 16) {
        v = 1.5707964f * CreditsScreen_CalcProgress(arg0, n, 25.0f, 16.0f);
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4(a, 0.1f + 5.9f * Math_CosFloat(v), 0.1f, 1.0f));
        Node3D_SetScale(arg1, &((CreditsItem *)arg1)->sprite.unk130);
    } else if (n >= 8) {
        CreditsScreen_RemoveItem(arg0, arg1);
    }
}
#pragma fp_contract reset

f32 CreditsScreen_CalcProgress(void *arg0, f32 x, f32 lo, f32 hi) {
    return (x - lo) / (hi - lo);
}

void CreditsScreen_EndItem(void *arg0, void *arg1) {
    CreditsScreen_RemoveItem(arg0, arg1);
}

#pragma fp_contract off
void CreditsScreen_SwellItem(void *arg0, u8 *arg1) {
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 scale;

    if (++((CreditsItem *)arg1)->unkE18 < 120) {
        scale = 1.0f + 1.5f * ((f32)((CreditsItem *)arg1)->unkE18 / 120.0f);
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4(c, scale, scale, 1.0f));
        ((CreditsItem *)arg1)->sprite.unk100 += Random_GetFloatRange_800195E4(-2.0f, 2.0f);
        ((CreditsItem *)arg1)->sprite.unk104 += Random_GetFloatRange_800195E4(-2.0f, 2.0f);
    } else {
        fn_1_2B9FB0(arg0, 3, arg1);
        CreditsScreen_RemoveItem(arg0, arg1);
        return;
    }
    ((CreditsItem *)arg1)->unkE08 += 0.1f;
    ((CreditsItem *)arg1)->unkDF4 = 10.0f * Math_SinFloat_2BFD3C(((CreditsItem *)arg1)->unkE08);
    Node3D_SetScale(arg1, &((CreditsItem *)arg1)->sprite.unk130);
    Vec_Add(a, &((CreditsItem *)arg1)->sprite.unk100, ((CreditsItem *)arg1)->objDF0);
    Vec_Add(b, a, &((CreditsItem *)arg1)->unkDB0);
    Node3D_SetPosition(arg1, b);
}
#pragma fp_contract reset
extern void *CreditsCurveMove_Create(void *);
extern void *CreditsCircleMove_Create(void *);
extern void *CreditsLineMove_Create(void *);
void *CreditsPutMove_Create(u8 *);
void CreditsHoldMove_Copy(S2C23C8 *__restrict arg0, S2C23C8 *__restrict arg1);
s32 CreditsScreen_FadeItemAtSides(void *arg0, u8 *arg1);
void CreditsScreen_PopItem(void *arg0, u8 *arg1);
extern f32 *Node3D_GetPosition(void *);
/* one step of a script: its kind, the movement that goes with it, and up to four points */
typedef struct Step2C1A28 {
    /* 00 */ s32 kind;
    /* 04 */ s32 move;
    /* 08 */ s32 unk8;
    /* 0C */ f32 rate;
    /* 10 */ f32 rate2;
    /* 14 */ f32 a[3];
    /* 20 */ f32 b[3];
    /* 2C */ f32 c[3];
    /* 38 */ f32 d[3];
} Step2C1A28;
typedef struct Curve2C1A28 {
    /* 00 */ s32 kind;
    /* 04 */ s32 move;
    /* 08 */ s32 unk8;
    /* 0C */ f32 rate;
    /* 10 */ f32 rate2;
    /* 20 */ FQuat2AB260 p[4];
} Curve2C1A28;
typedef struct Line2C1A28 {
    /* 00 */ s32 kind;
    /* 04 */ s32 move;
    /* 08 */ s32 unk8;
    /* 0C */ f32 rate;
    /* 10 */ f32 rate2;
    /* 20 */ FQuat2AB260 p[3];
} Line2C1A28;
typedef struct Push2C1A28 {
    /* 00 */ s32 kind;
    /* 04 */ s32 move;
    /* 08 */ s32 unk8;
    /* 0C */ f32 rate;
    /* 10 */ f32 rate2;
    /* 20 */ FQuat2AB260 p[2];
} Push2C1A28;
typedef struct Put2C1A28 {
    /* 00 */ s32 kind[4];
    /* 10 */ s32 unk10[4];
    /* 20 */ FQuat2AB260 p[1];
} Put2C1A28;
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
void CreditsScreen_UpdateItem(void *arg0, u8 *arg1) {
    Curve2C1A28 curve;
    Line2C1A28 line;
    Push2C1A28 push;
    Put2C1A28 put;
    S2C23C8 wait;
    FQuat2AB260 q1b0, q1a0, q190, q180, q170, q160, q150, q140, q130, q120, q110, q100, qf0, qe0, qd0, qc0, qb0, qa0, q90, q80, q70, q60, q50, q40, q30, q20, q10;
    Step2C1A28 *list;
    Step2C1A28 *step;
    f32 r, v;

    if (((CreditsItem *)arg1)->unkF60 == 0) {
        return;
    }
    list = *(Step2C1A28 **)&((u8 *)&((CreditsScreen *)arg0)->creditsColoredSprites4FCE0[1].obj150[M2C_FIELD(arg1, s32 *, OFFSET_OF(CreditsItem, unkE30)) * 4])[0x60B8];
    step = &list[((CreditsItem *)arg1)->unkE38];
    if (step->kind == 9) {
        step = &list[(s32)step->a[0]];
    }
    CreditsScreen_UpdateItemEffect(arg0, arg1, ((CreditsItem *)arg1)->unkF54);
    if (((CreditsItem *)arg1)->unkF61 == 0) {
        return;
    }
    CreditsScreen_SwayItem(arg0, (Fly2BFA9C *)arg1, step->move);
    switch ((u32)step->kind) {
    case 6:
        CreditsScreen_PopItem(arg0, arg1);
        if (((CreditsItem *)arg1)->unkF68 == 0) {
            ((CreditsItem *)arg1)->sprite.unk128 = ((CreditsItem *)arg1)->unkDE0;
            ((CreditsItem *)arg1)->unkF68 = 1;
        }
        Math_ClearVec4(&q1b0);
        M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk120)) = 0.0f;
        ((CreditsItem *)arg1)->sprite.unk124 = 0.0f;
        ((CreditsItem *)arg1)->sprite.unk128 += 0.0001f * (f32)((CreditsItem *)arg1)->unkE3C;
        if (((CreditsItem *)arg1)->sprite.unk128 > 6.2831855f) {
            ((CreditsItem *)arg1)->sprite.unk128 -= 6.2831855f;
        }
        if (((CreditsItem *)arg1)->unkE34 == 0x1A3) {
            Math_CopyVec4_F118(&q1b0, Math_SetVec4((f32 *)&q1a0, 0.0f, 0.0f, 0.42920363f));
        } else {
            Vec_Add(&q190, Math_SetVec4((f32 *)&q180, 0.0f, 0.0f, -1.5707964f), (u8 *)&((CreditsItem *)arg1)->sprite.unk120);
            Math_CopyVec4_F118(&q1b0, &q190);
        }
        if (q1b0.z > 3.1415927f) {
            q1b0.z -= 6.2831855f;
        }
        if (q1b0.z < -3.1415927f) {
            q1b0.z += 6.2831855f;
        }
        Node3D_SetRotation(arg1, &q1b0);
        r = ((CreditsItem *)arg1)->unkDE4 * Math_CosFloat(((CreditsItem *)arg1)->sprite.unk128);
        Vec_Add(&q170, Math_SetVec4((f32 *)&q160, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&q150, 0.0f, -5.0f, 0.0f));
        v = q170.x;
        M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk100)) = 3.0f + v + r;
        r = ((CreditsItem *)arg1)->unkDE4 * Math_SinFloat(((CreditsItem *)arg1)->sprite.unk128);
        Vec_Add(&q140, Math_SetVec4((f32 *)&q130, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&q120, 0.0f, -5.0f, 0.0f));
        ((CreditsItem *)arg1)->sprite.unk104 = q140.y + r;
        ((CreditsItem *)arg1)->sprite.unk108 = ((CreditsItem *)arg1)->unkDE8;
        Node3D_SetPosition(arg1, (f32 *)(arg1 + OFFSET_OF(CreditsItem, sprite.unk100)));
        break;
    case 5:
        CreditsScreen_PopItem(arg0, arg1);
        if (((CreditsItem *)arg1)->unkF68 == 0) {
            M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk120)) = ((CreditsItem *)arg1)->unkDE0;
            ((CreditsItem *)arg1)->sprite.unk128 = ((CreditsItem *)arg1)->unkDE8;
            ((CreditsItem *)arg1)->unkF68 = 1;
        }
        M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk120)) = M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk120)) + 0.0001f * (f32)((CreditsItem *)arg1)->unkE3C;
        ((CreditsItem *)arg1)->sprite.unk124 = 0.0f;
        if (M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk120)) > 6.2831855f) {
            M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk120)) -= 6.2831855f;
        }
        Node3D_SetRotation(arg1, Math_SetVec4((f32 *)&q110, 1.5707964f + -M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk120)), 0.0f, -((CreditsItem *)arg1)->sprite.unk128));
        Vec_Add(&q100, Math_SetVec4((f32 *)&qf0, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&qe0, 0.0f, -5.0f, 0.0f));
        M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk100)) = q100.x;
        Vec_Add(&qd0, Math_SetVec4((f32 *)&qc0, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&qb0, 0.0f, -5.0f, 0.0f));
        ((CreditsItem *)arg1)->sprite.unk104 = qd0.y;
        Vec_Add(&qa0, Math_SetVec4((f32 *)&q90, 10.0f, -48.0f, 0.0f), Math_SetVec4((f32 *)&q80, 0.0f, -5.0f, 0.0f));
        ((CreditsItem *)arg1)->sprite.unk108 = qa0.z;
        M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk100)) += ((CreditsItem *)arg1)->unkDE4 * Math_SinFloat(((CreditsItem *)arg1)->sprite.unk128);
        ((CreditsItem *)arg1)->sprite.unk104 += ((CreditsItem *)arg1)->unkDE4 * Math_SinFloat(M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk120))) * Math_CosFloat(((CreditsItem *)arg1)->sprite.unk128);
        ((CreditsItem *)arg1)->sprite.unk108 += ((CreditsItem *)arg1)->unkDE4 * Math_CosFloat(M2C_FIELD(arg1, f32 *, OFFSET_OF(CreditsItem, sprite.unk120)));
        Node3D_SetPosition(arg1, (f32 *)(arg1 + OFFSET_OF(CreditsItem, sprite.unk100)));
        if (((CreditsItem *)arg1)->unkD70 != 0) {
            f32 t = (Node3D_GetPosition(arg1)[2] - 10.0f) / 10.0f;
            if (t > 1.0f) {
                t = 1.0f;
            }
            if (t < 0.0f) {
                t = 0.0f;
            }
            TexQuad_SetColor(((CreditsItem *)arg1)->unkD70, 0.0f, 0.0f, 0.0f, 0.4f * t);
        }
        break;
    case 4:
        CreditsCurveMove_Create(&curve);
        curve.kind = step->kind;
        curve.rate = step->rate;
        curve.rate2 = step->rate2;
        curve.p[0].x = step->a[0];
        curve.p[0].y = step->a[1];
        curve.p[0].z = step->a[2];
        curve.p[1].x = step->b[0];
        curve.p[1].y = step->b[1];
        curve.p[1].z = step->b[2];
        curve.p[2].x = step->c[0];
        curve.p[2].y = step->c[1];
        curve.p[2].z = step->c[2];
        curve.p[3].x = step->d[0];
        curve.p[3].y = step->d[1];
        curve.p[3].z = step->d[2];
        if (((CreditsItem *)arg1)->unkE24 & 1) {
            curve.p[0].x *= -1.0f;
            curve.p[1].x *= -1.0f;
            curve.p[2].x *= -1.0f;
            curve.p[3].x *= -1.0f;
        }
        if (((CreditsItem *)arg1)->unkE24 & 0x10) {
            curve.p[0].y = -curve.p[0].y + Math_SetVec4((f32 *)&q70, 0.0f, 112.5f, -1500.0f)[1];
            curve.p[1].y = -curve.p[1].y + Math_SetVec4((f32 *)&q60, 0.0f, 112.5f, -1500.0f)[1];
            curve.p[2].y = -curve.p[2].y + Math_SetVec4((f32 *)&q50, 0.0f, 112.5f, -1500.0f)[1];
            curve.p[3].y = -curve.p[3].y + Math_SetVec4((f32 *)&q40, 0.0f, 112.5f, -1500.0f)[1];
        }
        CreditsScreen_MoveItemOnCurve(arg0, arg1, (u8 *)&curve);
        break;
    case 3:
        CreditsCircleMove_Create(&push);
        push.kind = step->kind;
        push.rate = step->rate;
        push.rate2 = step->rate2;
        push.p[0].x = step->a[0];
        push.p[0].y = step->a[1];
        push.p[0].z = step->a[2];
        if (((CreditsItem *)arg1)->unkE24 & 1) {
            push.p[0].x *= -1.0f;
        }
        if (((CreditsItem *)arg1)->unkE24 & 0x10) {
            push.p[0].y = -push.p[0].y + Math_SetVec4((f32 *)&q30, 0.0f, 112.5f, -1500.0f)[1];
        }
        CreditsScreen_MoveItemOnCircle(arg0, arg1, (u8 *)&push);
        break;
    case 1:
    default:
        CreditsHoldMove_Copy(&wait, (S2C23C8 *)step);
        CreditsScreen_HoldItem(arg0, arg1, (u8 *)&wait);
        break;
    case 2:
        CreditsLineMove_Create(&line);
        line.kind = step->kind;
        line.rate = step->rate;
        line.rate2 = step->rate2;
        line.p[2].x = step->c[0];
        line.p[2].y = step->c[1];
        line.p[2].z = step->c[2];
        if (((CreditsItem *)arg1)->unkE24 & 1) {
            line.p[2].x *= -1.0f;
        }
        if (((CreditsItem *)arg1)->unkE24 & 0x10) {
            line.p[2].y = -line.p[2].y + Math_SetVec4((f32 *)&q20, 0.0f, 112.5f, -1500.0f)[1];
        }
        CreditsScreen_MoveItemOnLine(arg0, arg1, (u8 *)&line);
        break;
    case 0:
        CreditsPutMove_Create((u8 *)&put);
        put.p[0].x = step->a[0];
        put.p[0].y = step->a[1];
        put.p[0].z = step->a[2];
        if (((CreditsItem *)arg1)->unkE24 & 1) {
            put.p[0].x *= -1.0f;
        }
        if (((CreditsItem *)arg1)->unkE24 & 0x10) {
            put.p[0].y = -put.p[0].y + Math_SetVec4((f32 *)&q10, 0.0f, 112.5f, -1500.0f)[1];
        }
        CreditsScreen_PutItem(arg0, arg1, (u8 *)&put);
        break;
    case 7:
        CreditsScreen_RemoveItem(arg0, arg1);
        return;
    }
    if (0 <= ((CreditsItem *)arg1)->unkE34 && ((CreditsItem *)arg1)->unkE34 <= 0x18D && ((CreditsItem *)arg1)->unkE30 != 0x29 && ((CreditsItem *)arg1)->unkE30 != 0x2A) {
        CreditsScreen_FadeItemAtSides(arg0, arg1);
    }
    Node3D_SetScale(arg1, &((CreditsItem *)arg1)->sprite.unk130);
    if (((CreditsItem *)arg1)->unkE0C >= 1.0f) {
        ((CreditsItem *)arg1)->unkE38++;
        ((CreditsItem *)arg1)->unkE0C = 0.0f;
        ((CreditsItem *)arg1)->unkF67 = 0;
    }
}
#pragma fp_contract reset
#pragma opt_optimizecontrolflow reset

extern void *CreditsCurveMove_Create(void *);
void *CreditsCurveMove_Create(void *arg0) {
    Math_ClearVec4(((CreditsCurveMove *)arg0)->obj20);
    Math_ClearVec4(((CreditsCurveMove *)arg0)->obj30);
    Math_ClearVec4(((CreditsCurveMove *)arg0)->obj40);
    Math_ClearVec4(((CreditsCurveMove *)arg0)->obj50);
    return arg0;
}

extern void *CreditsCircleMove_Create(void *);
void *CreditsCircleMove_Create(void *arg0) {
    Math_ClearVec4(((CreditsCircleMove *)arg0)->obj20);
    Math_ClearVec4(((CreditsCircleMove *)arg0)->obj30);
    return arg0;
}

void CreditsHoldMove_Copy(S2C23C8 *__restrict arg0, S2C23C8 *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
}

extern void *CreditsLineMove_Create(void *);
void *CreditsLineMove_Create(void *arg0) {
    Math_ClearVec4(((CreditsLineMove *)arg0)->obj20);
    Math_ClearVec4(((CreditsLineMove *)arg0)->obj30);
    Math_ClearVec4(((CreditsLineMove *)arg0)->obj40);
    return arg0;
}

typedef struct CreditsPutMove {
    /* 00 */ u8 pad0[0x20];
    /* 20 */ u8 obj20[4];
} CreditsPutMove;

void *CreditsPutMove_Create(u8 *arg0) {
    Math_ClearVec4(((CreditsPutMove *)arg0)->obj20);
    return arg0;
}

#pragma cplusplus on
#pragma cplusplus on
#pragma ppc_iro_level 0
extern "C" s32 CreditsScreen_FadeItemAtSides(void *arg0, u8 *arg1) {
    extern f32 CreditsScreen_CalcFade(f32, f32, f32);
    extern void Screen_SetQuadAlpha(void *, f32);
    f32 r[4];
    f32 base = -120.0f;

    switch (((CreditsItem *)arg1)->unkE34) {
    case 0x15A:
        base += -80.0f;
        break;
    case 0x15B:
        base += 80.0f;
        break;
    case 0x188:
    case 0x189:
    case 0x18A:
    case 0x18B:
    case 0x18C:
    case 0x18D:
        base = -60.0f;
        break;
    case 0x185:
    case 0x186:
    case 0x187:
        base = 0.0f;
        break;
    }
    r[0] = 150.0f + base;
    r[1] = 50.0f + base;
    r[2] = base - 50.0f;
    r[3] = base - 150.0f;
    if (((CreditsItem *)arg1)->sprite.unk100 >= r[1]) {
        Screen_SetQuadAlpha(((CreditsItem *)arg1)->sprite.unkF0, CreditsScreen_CalcFade(((CreditsItem *)arg1)->sprite.unk100, r[0], r[1]));
        return 1;
    }
    if (((CreditsItem *)arg1)->sprite.unk100 <= r[2]) {
        Screen_SetQuadAlpha(((CreditsItem *)arg1)->sprite.unkF0, CreditsScreen_CalcFade(((CreditsItem *)arg1)->sprite.unk100, r[3], r[2]));
        return 1;
    }
    Screen_SetQuadAlpha(((CreditsItem *)arg1)->sprite.unkF0, 1.0f);
    return 0;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus reset
f32 CreditsScreen_CalcFade(f32 value, f32 start, f32 end) {
    f32 t = (value - start) / (end - start);
    if (t > 1.0f) {
        t = 1.0f;
    }
    if (t < 0.0f) {
        t = 0.0f;
    }
    return t;
}

void CreditsScreen_TurnGlobe(void *arg0, u8 *arg1) {

    M2C_FIELD(arg1, f32 *, 0x150) += -0.002f;
    if (M2C_FIELD(arg1, f32 *, 0x150) > 3.1415927f) {
        M2C_FIELD(arg1, f32 *, 0x150) -= 6.2831855f;
    }
    if (M2C_FIELD(arg1, f32 *, 0x150) < -3.1415927f) {
        M2C_FIELD(arg1, f32 *, 0x150) += 6.2831855f;
    }
    Node3D_SetRotation(arg1, arg1 + 0x150);
}
#pragma fp_contract off
void CreditsScreen_PopItem(void *arg0, u8 *arg1) {
    FQuat2AB260 a;
    FQuat2AB260 b1;
    FQuat2AB260 b2;
    FQuat2AB260 b;
    FQuat2AB260 c;
    FQuat2AB260 d1;
    FQuat2AB260 d2;
    FQuat2AB260 d;
    f32 t, v;

    switch (((CreditsItem *)arg1)->unkF58) {
    case 0:
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4((f32 *)&a, 0.0f, 0.0f, 1.0f));
        ((CreditsItem *)arg1)->unkF58 = 1;
        ((CreditsItem *)arg1)->unkF5C = 0.0f;
        ((CreditsItem *)arg1)->unkE0C = 0.0f;
        break;
    case 1:
        ((CreditsItem *)arg1)->unkF5C += 0.05f;
        t = 1.0f + 1.2f * Math_CosFloat(((CreditsItem *)arg1)->unkF5C);
        v = Math_SinFloat(((CreditsItem *)arg1)->unkF5C);
        v *= t;
        /* these seven kinds change both ways, the others only the height */
        if ((u32)((CreditsItem *)arg1)->unkE34 - 0x18E <= 6) {
            Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4((f32 *)&b1, v, v, 0.0f));
        } else {
            Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4((f32 *)&b2, 1.0f, v, 0.0f));
        }
        if (((CreditsItem *)arg1)->unkF5C >= 1.5707964f) {
            ((CreditsItem *)arg1)->unkF5C = 1.5707964f;
            Math_CopyVec4_F118(arg1 + OFFSET_OF(CreditsItem, sprite.unk130), Math_SetVec4((f32 *)&b, 1.0f, 1.0f, 1.0f));
            ((CreditsItem *)arg1)->unkF58 = 2;
        }
        break;
    case 2:
        ((CreditsItem *)arg1)->unkE0C += 1.0f / (f32)((CreditsItem *)arg1)->unkE20;
        if (((CreditsItem *)arg1)->unkE0C >= 1.0f) {
            ((CreditsItem *)arg1)->unkE0C = 0.0f;
            ((CreditsItem *)arg1)->unkF58 = 3;
        }
        break;
    case 3:
        Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4((f32 *)&c, 1.0f, 1.0f, 1.0f));
        ((CreditsItem *)arg1)->unkF58 = 4;
        ((CreditsItem *)arg1)->unkF5C = 1.5707964f;
        break;
    case 4:
        ((CreditsItem *)arg1)->unkF5C -= 0.05f;
        t = 1.0f + 1.2f * Math_CosFloat(((CreditsItem *)arg1)->unkF5C);
        v = Math_SinFloat(((CreditsItem *)arg1)->unkF5C);
        v *= t;
        /* these seven kinds change both ways, the others only the height */
        if ((u32)((CreditsItem *)arg1)->unkE34 - 0x18E <= 6) {
            Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4((f32 *)&d1, v, v, 0.0f));
        } else {
            Math_CopyVec4_F118(&((CreditsItem *)arg1)->sprite.unk130, Math_SetVec4((f32 *)&d2, 1.0f, v, 0.0f));
        }
        if (((CreditsItem *)arg1)->unkF5C <= 0.0f) {
            ((CreditsItem *)arg1)->unkF5C = 0.0f;
            Math_CopyVec4_F118(arg1 + OFFSET_OF(CreditsItem, sprite.unk130), Math_SetVec4((f32 *)&d, 0.0f, 0.0f, 0.0f));
            ((CreditsItem *)arg1)->unkF58 = 5;
        }
        break;
    case 5:
        ((CreditsItem *)arg1)->unkE38++;
        ((CreditsItem *)arg1)->unkE0C = 0.0f;
        ((CreditsItem *)arg1)->unkF67 = 0;
        break;
    }
}
#pragma fp_contract reset

#pragma cplusplus on
extern "C" void *SavedPlayerBrowser_New(void *arg0) {
    VObj2B3214 *p = (VObj2B3214 *)Memory_New(0xF70);
    if (p != 0) {
        p = (VObj2B3214 *)SavedPlayerBrowser_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    p->vf20(arg0, -1);
    return p;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

const f32 lbl_1_rodata_24230[2] = { 3.0f, 0.0f };
