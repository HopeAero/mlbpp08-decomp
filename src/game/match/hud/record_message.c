/* RecordMessage. Code from 0xB31A0 to 0xB3FAC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "game/system/mode_loader.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/roster/player_code.h"
extern void RecordMessage_AddText(u8 *arg0, u16 *arg1);
extern void *memset(void *, int, u32);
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
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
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
extern MatchState *gMatch;
extern void *lbl_1_data_EBE8[];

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

extern const u16 lbl_1_rodata_14CF4;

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

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *HelpBox_New(void *, s32, s32);

typedef struct { u16 v[11]; } DigitsB3CD8;
typedef struct { u16 v[2]; } SignB3CD8;
__declspec(section ".rodata") static DigitsB3CD8 lbl_1_rodata_99D0 = { 0xCB, 0xCC, 0xCD, 0xCE, 0xCF, 0xD0, 0xD1, 0xD2, 0xD3, 0xD4, 0xFFFF };
__declspec(section ".rodata") static SignB3CD8 lbl_1_rodata_99E8 = { 0x1B, 0xFFFF };
/* Creates the message of the scene of a record. */
void *RecordMessage_New(void *arg0) {
    typedef struct {
        void *vtable;
        u8 unk4[0xDC];
        u8 group[0xE0];
        u16 text[256];
        u16 length;
        void *label;
        u8 unk3C8[8];
        u8 unk3D0[0x100];
    } ObjB31A0;
    ObjB31A0 *p = Memory_New(sizeof(ObjB31A0));
    s16 *pos;
    s32 i;

    if (p != 0) {
        Pane_Create(p);
        p->vtable = ((u8 *)lbl_1_data_EBE8);
        Pane_Create(p->group);
        p->length = 0;
        p->label = 0;
        Picture_Create(p->unk3D0);
        for (i = 0; i < 256; i++) {
            p->text[i] = 0xFFFF;
        }
        p->length = 0;
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, (void *)arg0);
    Screen_AttachNode(p->group, (void *)arg0);
    p->label = HelpBox_New(p->group, 0x100, 0x100);
    Pane_SetRoot(p->label, 0);
    HelpBox_SetLines(p->label, 2);
    pos = Layout_GetPlace(FILE_demo_record, 0x40000FC0);
    Pane_SetPosXY(p->label, (f32)pos[0], (f32)pos[1]);
    Screen_AttachNode(p->unk3D0, (void *)p->group);
    Pane_SetRoot(p->unk3D0, 0);
    Picture_Load(p->unk3D0, FILE_demo_record, 0x4000104C);
    return p;
}

typedef struct RecordMessage {
    /* 000 */ void *unk0;
    u8 pad4[0xDC];
    /* 00E0 */ u8 objE0[0xE0];
    /* 1C0 */ u16 text[256];
    /* 3C0 */ u16 length;
    /* 03C2 */ u8 pad3C2[0x2];
    /* 03C4 */ void *unk3C4;
    /* 03C8 */ u8 pad3C8[0x8];
    /* 03D0 */ u8 picture[0x4];
} RecordMessage;
#pragma cplusplus on
/* Frees the message of a record. */
extern "C" void *RecordMessage_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = ((VCallObj96324 *)((RecordMessage *)arg0)->unk3C4);
        ((RecordMessage *)arg0)->unk0 = ((u8 *)lbl_1_data_EBE8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((RecordMessage *)arg0)->unk3C4 = 0;
        }
        Picture_Destroy(((RecordMessage *)arg0)->picture, -1);
        Pane_Destroy(((RecordMessage *)arg0)->objE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_lifetimes off
extern "C" void RecordMessage_AddPlayerName(void *);
extern "C" void RecordMessage_AddNumber(void *, s32);
extern "C" void HelpBox_SetText(void *, void *);
extern "C" const u16 lbl_1_rodata_14CF2;
typedef struct { u8 p[0x1C0]; u16 t[256]; } OB3434;
static u16 msgSpace[] = { 0x0, 0xFFFF };
static u16 msgHitsForTheCycleToday[] = { 0x103, 0x104, 0x10F, 0x10E, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x10F, 0x103, 0x100, 0x0, 0xFE, 0x114, 0xFE, 0x107, 0x100, 0x0, 0x10F, 0x10A, 0xFF, 0xFC, 0x114, 0x9, 0xFFFF }; /* hits for the cycle today! */
static u16 msgHasGotten50HomersAnd50StealsInThe[] = { 0x103, 0xFC, 0x10E, 0x0, 0x102, 0x10A, 0x10F, 0x10F, 0x100, 0x109, 0x0, 0xD0, 0xCB, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x10D, 0x10E, 0x0, 0xFC, 0x109, 0xFF, 0x0, 0xD0, 0xCB, 0x0, 0x10E, 0x10F, 0x100, 0xFC, 0x107, 0x10E, 0x0, 0x104, 0x109, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x10E, 0xFC, 0x108, 0x100, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x9, 0xFFFF }; /* has gotten 50 homers and 50 steals in the same season! */
static u16 msgHasGotten40HomersAnd50StealsInThe[] = { 0x103, 0xFC, 0x10E, 0x0, 0x102, 0x10A, 0x10F, 0x10F, 0x100, 0x109, 0x0, 0xCF, 0xCB, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x10D, 0x10E, 0x0, 0xFC, 0x109, 0xFF, 0x0, 0xD0, 0xCB, 0x0, 0x10E, 0x10F, 0x100, 0xFC, 0x107, 0x10E, 0x0, 0x104, 0x109, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x10E, 0xFC, 0x108, 0x100, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x9, 0xFFFF }; /* has gotten 40 homers and 50 steals in the same season! */
static u16 msgHasGotten40HomersAnd40StealsInThe[] = { 0x103, 0xFC, 0x10E, 0x0, 0x102, 0x10A, 0x10F, 0x10F, 0x100, 0x109, 0x0, 0xCF, 0xCB, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x10D, 0x10E, 0x0, 0xFC, 0x109, 0xFF, 0x0, 0xCF, 0xCB, 0x0, 0x10E, 0x10F, 0x100, 0xFC, 0x107, 0x10E, 0x0, 0x104, 0x109, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x10E, 0xFC, 0x108, 0x100, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x9, 0xFFFF }; /* has gotten 40 homers and 40 steals in the same season! */
static u16 msgHasGotten30HomersAnd40StealsInThe[] = { 0x103, 0xFC, 0x10E, 0x0, 0x102, 0x10A, 0x10F, 0x10F, 0x100, 0x109, 0x0, 0xCE, 0xCB, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x10D, 0x10E, 0x0, 0xFC, 0x109, 0xFF, 0x0, 0xCF, 0xCB, 0x0, 0x10E, 0x10F, 0x100, 0xFC, 0x107, 0x10E, 0x0, 0x104, 0x109, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x10E, 0xFC, 0x108, 0x100, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x9, 0xFFFF }; /* has gotten 30 homers and 40 steals in the same season! */
static u16 msgHasGotten30HomersAnd30StealsInThe[] = { 0x103, 0xFC, 0x10E, 0x0, 0x102, 0x10A, 0x10F, 0x10F, 0x100, 0x109, 0x0, 0xCE, 0xCB, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x10D, 0x10E, 0x0, 0xFC, 0x109, 0xFF, 0x0, 0xCE, 0xCB, 0x0, 0x10E, 0x10F, 0x100, 0xFC, 0x107, 0x10E, 0x0, 0x104, 0x109, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x10E, 0xFC, 0x108, 0x100, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x9, 0xFFFF }; /* has gotten 30 homers and 30 steals in the same season! */
static u16 msgReachedThe[] = { 0x10D, 0x100, 0xFC, 0xFE, 0x103, 0x100, 0xFF, 0x0, 0x10F, 0x103, 0x100, 0x0, 0xFFFF }; /* reached the */
static u16 msgThStrikeoutOfHisCareer[] = { 0x10F, 0x103, 0x0, 0x10E, 0x10F, 0x10D, 0x104, 0x106, 0x100, 0x10A, 0x110, 0x10F, 0x0, 0x10A, 0x101, 0x0, 0x103, 0x104, 0x10E, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x9, 0xFFFF }; /* th strikeout of his career! */
static u16 msgThRbiOfHisCareer[] = { 0x10F, 0x103, 0x0, 0xED, 0xDD, 0xE4, 0x0, 0x10A, 0x101, 0x0, 0x103, 0x104, 0x10E, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x9, 0xFFFF }; /* th RBI of his career! */
static u16 msgThHomeRunOfHisCareer[] = { 0x10F, 0x103, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x0, 0x10A, 0x101, 0x0, 0x103, 0x104, 0x10E, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x9, 0xFFFF }; /* th home run of his career! */
static u16 msgThHitOfHisCareer[] = { 0x10F, 0x103, 0x0, 0x103, 0x104, 0x10F, 0x0, 0x10A, 0x101, 0x0, 0x103, 0x104, 0x10E, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x9, 0xFFFF }; /* th hit of his career! */
static u16 msgTheRecordForMost[] = { 0xEF, 0x103, 0x100, 0x0, 0x10D, 0x100, 0xFE, 0x10A, 0x10D, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x108, 0x10A, 0x10E, 0x10F, 0x0, 0xFFFF }; /* The record for most */
static u16 msgStrikeoutsInASeasonHasBeenTied[] = { 0x10E, 0x10F, 0x10D, 0x104, 0x106, 0x100, 0x10A, 0x110, 0x10F, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* strikeouts in a season has been tied */
static u16 msgRbisInASeasonHasBeenTied[] = { 0xED, 0xDD, 0xE4, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* RBIs in a season has been tied */
static u16 msgTriplesInASeasonHasBeenTied[] = { 0x10F, 0x10D, 0x104, 0x10B, 0x107, 0x100, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* triples in a season has been tied */
static u16 msgDoublesInASeasonHasBeenTied[] = { 0xFF, 0x10A, 0x110, 0xFD, 0x107, 0x100, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* doubles in a season has been tied */
static u16 msgHitsInASeasonHasBeenTied[] = { 0x103, 0x104, 0x10F, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* hits in a season has been tied */
static u16 msgPinchHitHomeRunsInASeasonHasBeen[] = { 0x10B, 0x104, 0x109, 0xFE, 0x103, 0x0, 0x103, 0x104, 0x10F, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* pinch hit home runs in a season has been tied */
static u16 msgGrandSlamsInASeasonHasBeenTied[] = { 0x102, 0x10D, 0xFC, 0x109, 0xFF, 0x0, 0x10E, 0x107, 0xFC, 0x108, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* grand slams in a season has been tied */
static u16 msgHomeRunsInASeasonHasBeenTied[] = { 0x103, 0x10A, 0x108, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* home runs in a season has been tied */
static u16 msgStrikeoutsInACareerHasBeenTied[] = { 0x10E, 0x10F, 0x10D, 0x104, 0x106, 0x100, 0x10A, 0x110, 0x10F, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* strikeouts in a career has been tied */
static u16 msgRbisInACareerHasBeenTied[] = { 0xED, 0xDD, 0xE4, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* RBIs in a career has been tied */
static u16 msgTriplesInACareerHasBeenTied[] = { 0x10F, 0x10D, 0x104, 0x10B, 0x107, 0x100, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* triples in a career has been tied */
static u16 msgDoublesInACareerHasBeenTied[] = { 0xFF, 0x10A, 0x110, 0xFD, 0x107, 0x100, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* doubles in a career has been tied */
static u16 msgHitsInACareerHasBeenTied[] = { 0x103, 0x104, 0x10F, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* hits in a career has been tied */
static u16 msgPinchHitHomeRunsInACareerHasBeen[] = { 0x10B, 0x104, 0x109, 0xFE, 0x103, 0x0, 0x103, 0x104, 0x10F, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* pinch hit home runs in a career has been tied */
static u16 msgGrandSlamsInACareerHasBeenTied[] = { 0x102, 0x10D, 0xFC, 0x109, 0xFF, 0x0, 0x10E, 0x107, 0xFC, 0x108, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* grand slams in a career has been tied */
static u16 msgHomeRunsInACareerHasBeenTied[] = { 0x103, 0x10A, 0x108, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0x10F, 0x104, 0x100, 0xFF, 0xFFFF }; /* home runs in a career has been tied */
static u16 msgStrikeoutsInASeasonHasBeenBroken[] = { 0x10E, 0x10F, 0x10D, 0x104, 0x106, 0x100, 0x10A, 0x110, 0x10F, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* strikeouts in a season has been broken */
static u16 msgRbisInASeasonHasBeenBroken[] = { 0xED, 0xDD, 0xE4, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* RBIs in a season has been broken */
static u16 msgTriplesInASeasonHasBeenBroken[] = { 0x10F, 0x10D, 0x104, 0x10B, 0x107, 0x100, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* triples in a season has been broken */
static u16 msgDoublesInASeasonHasBeenBroken[] = { 0xFF, 0x10A, 0x110, 0xFD, 0x107, 0x100, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* doubles in a season has been broken */
static u16 msgHitsInASeasonHasBeenBroken[] = { 0x103, 0x104, 0x10F, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* hits in a season has been broken */
static u16 msgPinchHitHomeRunsInASeasonHasBeen2[] = { 0x10B, 0x104, 0x109, 0xFE, 0x103, 0x0, 0x103, 0x104, 0x10F, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* pinch hit home runs in a season has been broken */
static u16 msgGrandSlamsInASeasonHasBeenBroken[] = { 0x102, 0x10D, 0xFC, 0x109, 0xFF, 0x0, 0x10E, 0x107, 0xFC, 0x108, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* grand slams in a season has been broken */
static u16 msgHomeRunsInASeasonHasBeenBroken[] = { 0x103, 0x10A, 0x108, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0x10E, 0x100, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* home runs in a season has been broken */
static u16 msgStrikeoutsInACareerHasBeenBroken[] = { 0x10E, 0x10F, 0x10D, 0x104, 0x106, 0x100, 0x10A, 0x110, 0x10F, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* strikeouts in a career has been broken */
static u16 msgRbisInACareerHasBeenBroken[] = { 0xED, 0xDD, 0xE4, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* RBIs in a career has been broken */
static u16 msgTriplesInACareerHasBeenBroken[] = { 0x10F, 0x10D, 0x104, 0x10B, 0x107, 0x100, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* triples in a career has been broken */
static u16 msgDoublesInACareerHasBeenBroken[] = { 0xFF, 0x10A, 0x110, 0xFD, 0x107, 0x100, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* doubles in a career has been broken */
static u16 msgHitsInACareerHasBeenBroken[] = { 0x103, 0x104, 0x10F, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* hits in a career has been broken */
static u16 msgPinchHitHomeRunsInACareerHasBeen2[] = { 0x10B, 0x104, 0x109, 0xFE, 0x103, 0x0, 0x103, 0x104, 0x10F, 0x0, 0x103, 0x10A, 0x108, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* pinch hit home runs in a career has been broken */
static u16 msgGrandSlamsInACareerHasBeenBroken[] = { 0x102, 0x10D, 0xFC, 0x109, 0xFF, 0x0, 0x10E, 0x107, 0xFC, 0x108, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* grand slams in a career has been broken */
static u16 msgHomeRunsInACareerHasBeenBroken[] = { 0x103, 0x10A, 0x108, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x10E, 0x0, 0x104, 0x109, 0x0, 0xFC, 0x0, 0xFE, 0xFC, 0x10D, 0x100, 0x100, 0x10D, 0x0, 0x103, 0xFC, 0x10E, 0x0, 0xFD, 0x100, 0x100, 0x109, 0x0, 0xFD, 0x10D, 0x10A, 0x106, 0x100, 0x109, 0xFFFF }; /* home runs in a career has been broken */
static u16 msgBy[] = { 0x0, 0xFD, 0x114, 0x0, 0xFFFF }; /*  by */
static u16 msgPeriod[] = { 0x9, 0xFFFF };

/* Writes which record or milestone the player has just reached: the cycle, 40 home runs and 40 steals and so on. */
extern "C" void RecordMessage_Write(u8 *self)
{
    u16 buf[256];
    u32 width;
    s32 last;
    s32 i;
    s32 j;
    s32 n;

    switch (gMatch->unk90) {
    case 1:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgHitsForTheCycleToday);
        break;
    case 2:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgHasGotten50HomersAnd50StealsInThe);
        break;
    case 3:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgHasGotten40HomersAnd50StealsInThe);
        break;
    case 4:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgHasGotten40HomersAnd40StealsInThe);
        break;
    case 5:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgHasGotten30HomersAnd40StealsInThe);
        break;
    case 6:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgHasGotten30HomersAnd30StealsInThe);
        break;
    case 7:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgReachedThe);
        RecordMessage_AddNumber(self, gMatch->unk92);
        RecordMessage_AddText(self, msgThStrikeoutOfHisCareer);
        break;
    case 8:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgReachedThe);
        RecordMessage_AddNumber(self, gMatch->unk92);
        RecordMessage_AddText(self, msgThRbiOfHisCareer);
        break;
    case 9:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgReachedThe);
        RecordMessage_AddNumber(self, gMatch->unk92);
        RecordMessage_AddText(self, msgThHomeRunOfHisCareer);
        break;
    case 10:
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgSpace);
        RecordMessage_AddText(self, msgReachedThe);
        RecordMessage_AddNumber(self, gMatch->unk92);
        RecordMessage_AddText(self, msgThHitOfHisCareer);
        break;
    case 11:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgStrikeoutsInASeasonHasBeenTied);
        break;
    case 12:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgRbisInASeasonHasBeenTied);
        break;
    case 13:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgTriplesInASeasonHasBeenTied);
        break;
    case 14:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgDoublesInASeasonHasBeenTied);
        break;
    case 15:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgHitsInASeasonHasBeenTied);
        break;
    case 16:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgPinchHitHomeRunsInASeasonHasBeen);
        break;
    case 17:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgGrandSlamsInASeasonHasBeenTied);
        break;
    case 18:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgHomeRunsInASeasonHasBeenTied);
        break;
    case 19:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgStrikeoutsInACareerHasBeenTied);
        break;
    case 20:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgRbisInACareerHasBeenTied);
        break;
    case 21:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgTriplesInACareerHasBeenTied);
        break;
    case 22:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgDoublesInACareerHasBeenTied);
        break;
    case 23:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgHitsInACareerHasBeenTied);
        break;
    case 24:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgPinchHitHomeRunsInACareerHasBeen);
        break;
    case 25:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgGrandSlamsInACareerHasBeenTied);
        break;
    case 26:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgHomeRunsInACareerHasBeenTied);
        break;
    case 27:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgStrikeoutsInASeasonHasBeenBroken);
        break;
    case 28:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgRbisInASeasonHasBeenBroken);
        break;
    case 29:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgTriplesInASeasonHasBeenBroken);
        break;
    case 30:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgDoublesInASeasonHasBeenBroken);
        break;
    case 31:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgHitsInASeasonHasBeenBroken);
        break;
    case 32:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgPinchHitHomeRunsInASeasonHasBeen2);
        break;
    case 33:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgGrandSlamsInASeasonHasBeenBroken);
        break;
    case 34:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgHomeRunsInASeasonHasBeenBroken);
        break;
    case 35:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgStrikeoutsInACareerHasBeenBroken);
        break;
    case 36:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgRbisInACareerHasBeenBroken);
        break;
    case 37:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgTriplesInACareerHasBeenBroken);
        break;
    case 38:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgDoublesInACareerHasBeenBroken);
        break;
    case 39:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgHitsInACareerHasBeenBroken);
        break;
    case 40:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgPinchHitHomeRunsInACareerHasBeen2);
        break;
    case 41:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgGrandSlamsInACareerHasBeenBroken);
        break;
    case 42:
        RecordMessage_AddText(self, msgTheRecordForMost);
        RecordMessage_AddText(self, msgHomeRunsInACareerHasBeenBroken);
        break;
    }
    if ((u32)(gMatch->unk90 - 0xB) <= 0x1F) {
        RecordMessage_AddText(self, msgBy);
        RecordMessage_AddPlayerName(self);
        RecordMessage_AddText(self, msgPeriod);
    }
    
    width = 0;
    last = 0;
    for (i = 0; i < 0x100; i++) {
        buf[i] = ((RecordMessage *)self)->text[i];
    }
    for (i = 0; i < 0x100; i++) {
        u16 c = buf[i];
        if ((lbl_1_rodata_14CF4 & c) != lbl_1_rodata_14CF4) {
            if (c == 0) {
                if (width > 380.0f) {
                    break;
                }
                last = i;
            }
            width = (u16)(width + (s32)Font_GetLetterWidth(0, c));
        }
    }
    if (width > 380.0f) {
        n = 0;
        for (j = 0; j <= last; j++, n++) {
            u16 c = buf[j];
            if ((lbl_1_rodata_14CF4 & c) == lbl_1_rodata_14CF4) {
                break;
            }
            if (n >= 0x100) {
                break;
            }
            ((RecordMessage *)self)->text[n] = c;
        }
        ((RecordMessage *)self)->text[n] = lbl_1_rodata_14CF2;
        n++;
        for (;;) {
            u16 c = buf[j];
            if ((lbl_1_rodata_14CF4 & c) == lbl_1_rodata_14CF4) {
                break;
            }
            if (n >= 0x100) {
                break;
            }
            ((RecordMessage *)self)->text[n] = c;
            j++;
            n++;
        }
    }
    HelpBox_SetText(((RecordMessage *)self)->unk3C4, ((RecordMessage *)self)->text);
}
#pragma opt_lifetimes reset
extern "C" const u16 lbl_1_rodata_14CEE;
typedef struct { u8 pad0[0x1C0]; u16 text[256]; u16 length; } MessageB31A0;
static inline void addTextB3B98(MessageB31A0 *self, u16 *src)
{
    while (*src != 0xFFFF) {
        ((RecordMessage *)self)->text[((RecordMessage *)self)->length] = *src;
        src++;
        ((RecordMessage *)self)->length++;
    }
}
static inline void addNameB3B98(MessageB31A0 *self, u16 *name)
{
    s32 i;
    for (i = 0; i < 10; i++) {
        if (name[i] == 0 || (lbl_1_rodata_14CF2 & name[i]) == lbl_1_rodata_14CF2) {
            break;
        }
        ((RecordMessage *)self)->text[((RecordMessage *)self)->length] = name[i];
        ((RecordMessage *)self)->length++;
    }
}
/* adds the name of the message: a full text, or up to ten characters */
#pragma opt_propagation off
/* Adds the name of the player to the message of a record. */
extern "C" void RecordMessage_AddPlayerName(void *arg0)
{
    MessageB31A0 *self = (MessageB31A0 *)arg0;
    u16 *name;
    u8 *match;
    u16 mask;

    mask = lbl_1_rodata_14CEE;
    match = ((u8 *)gMatch);
    name = (u16 *)((MatchState *)match)->unk94;
    if ((mask & name[0]) == lbl_1_rodata_14CEE) {
        addTextB3B98(self, (u16 *)Text_GetShortenedName((u16 *)name));
    } else {
        addNameB3B98(self, name);
    }
}
#pragma opt_propagation reset

/* Adds a piece of text to the message of a record. */
extern "C" void RecordMessage_AddText(u8 *arg0, u16 *arg1) {
    while (*arg1 != 0xFFFF) {
        ((RecordMessage *)arg0)->text[((RecordMessage *)arg0)->length] = *arg1;
        arg1++;
        ((RecordMessage *)arg0)->length = ((RecordMessage *)arg0)->length + 1;
    }
}
extern "C" int sprintf(char *, const char *, ...);
extern "C" u32 strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" u16 gNumberText[];
typedef struct { u16 v[32]; } __attribute__((aligned(8))) CharsB3CD8;
typedef struct { char v[128]; } __attribute__((aligned(8))) TextB3CD8;
#pragma explicit_zero_data on
extern s32 lbl_1_data_EC24[];
#pragma explicit_zero_data reset
extern char numberFormatB3CD8[] ;
#pragma legacy_struct_alignment on
static inline void appendCharsB3CD8(u16 *dst, u16 *text, s32 count)
{
    u16 *src = text;
    s32 n = count;
    s32 len = 0;
    while (dst[len] != 0xFFFF) {
        len++;
    }
    while (*src != 0xFFFF) {
        dst[len++] = *src++;
        if (--n <= 0) {
            break;
        }
    }
    dst[len] = 0xFFFF;
}
/* adds a number to the message, digit by digit */
extern "C" void RecordMessage_AddNumber(void *arg0, s32 value)
{
    MessageB31A0 *self = (MessageB31A0 *)arg0;
    DigitsB3CD8 digits = lbl_1_rodata_99D0;
    CharsB3CD8 reversed;
    s32 count;
    s32 i;

    memset(gNumberText, 0xFFFF, 0x20);
    memset(reversed.v, 0xFFFF, 0x20);
    if (value < 0) {
        SignB3CD8 minus = lbl_1_rodata_99E8;
        u16 *src = minus.v;
        u16 *dst = gNumberText;
        while (*src != 0xFFFF) {
            *dst++ = *src++;
        }
        *dst = 0xFFFF;
        value = -value;
    }
    {
        TextB3CD8 text = { { 0 } };
        sprintf(text.v, numberFormatB3CD8, value);
        count = strlen(text.v);
        strcpy(text.v, ((char *)lbl_1_data_EC24));
    }
    for (i = 0; i < count; i++) {
        appendCharsB3CD8(reversed.v, &digits.v[value % 10], 1);
        value /= 10;
    }
    for (i = count - 1; i >= 0; i--) {
        appendCharsB3CD8(gNumberText, &reversed.v[i], 1);
    }
    RecordMessage_AddText((u8 *)self, gNumberText);
}
#pragma legacy_struct_alignment reset

extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_EBE8[15] = {
    0, 0, (void *)RecordMessage_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
#pragma explicit_zero_data on
s32 lbl_1_data_EC24[1] = { 0 };
#pragma explicit_zero_data reset
char numberFormatB3CD8[3] = "%d";
