/* BattingPracticePanel. Code from 0x92194 to 0x93130 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/at_bat/bat.h"
#include "game/match/hud/batting_practice_panel.h"
#include "game/roster/player_card.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/number_text.h"
#include "game/match/at_bat/at_bat_state.h"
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
extern "C" s32 SuccessMatch_IsBattingPractice(void);
extern "C" s32 SuccessMatch_GetPracticeCount(void);
extern "C" void BattingPracticePanel_Refresh(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshPoints(u8 *arg0);
extern "C" void fn_1_92CA0(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshTiming(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshSeconds(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshContact(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshDistance(u8 *arg0);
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
extern void *lbl_1_data_99E8[];
void BattingPracticePanel_FreeParts(void *);
void BattingPracticePanel_Build(void *);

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

#pragma cplusplus on
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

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

typedef struct BattingPracticePanel {
    /* 000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    /* 003C */ s32 unk3C;
    /* 040 */ void *images;
    /* 0044 */ u8 pad44[0xC];
    /* 050 */ u8 base[0x100]; /* Sprite */
    /* 150 */ void *speed;
    /* 154 */ void *label[3];
    /* 160 */ void *counter;
    /* 0164 */ u8 pad164[0xC];
    /* 170 */ u8 gauge[0x100]; /* Sprite */
    /* 270 */ u8 mark[0x100]; /* Sprite */
    /* 0370 */ u8 picture[0x4];
} BattingPracticePanel;
/* Prepares the empty panel of batting practice. */
void *BattingPracticePanel_Create(void *arg0, s32 arg1, s32 arg2) {
    UpdateTask_Create(arg0);
    ((BattingPracticePanel *)arg0)->unk0 = ((char *)lbl_1_data_99E8);
    ((BattingPracticePanel *)arg0)->unk38 = arg1;
    ((BattingPracticePanel *)arg0)->unk3C = arg2;
    ((BattingPracticePanel *)arg0)->images = 0;
    Picture_Create(((BattingPracticePanel *)arg0)->base);
    *(s32 *)&((BattingPracticePanel *)arg0)->speed = 0;
    *(s32 *)&((BattingPracticePanel *)arg0)->counter = 0;
    Picture_Create(((BattingPracticePanel *)arg0)->gauge);
    Picture_Create(((BattingPracticePanel *)arg0)->mark);
    Picture_Create(((BattingPracticePanel *)arg0)->picture);
    ((BattingPracticePanel *)arg0)->label[0] = 0;
    *(s32 *)&((BattingPracticePanel *)arg0)->label[1] = 0;
    ((BattingPracticePanel *)arg0)->label[2] = 0;
    BattingPracticePanel_Build(arg0);
    return arg0;
}

/* Frees the panel of batting practice. */
void *BattingPracticePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((BattingPracticePanel *)arg0)->unk0 = ((char *)lbl_1_data_99E8);
        BattingPracticePanel_FreeParts(arg0);
        Picture_Destroy(((BattingPracticePanel *)arg0)->picture, -1);
        Picture_Destroy(((BattingPracticePanel *)arg0)->mark, -1);
        Picture_Destroy(((BattingPracticePanel *)arg0)->gauge, -1);
        Picture_Destroy(((BattingPracticePanel *)arg0)->base, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void BattingPracticePanel_Refresh(u8 *arg0);
void fn_1_922D8(u8 *arg0) {
    BattingPracticePanel_Refresh(arg0);
}
#pragma cplusplus on
#pragma dont_inline on
class Sprite922DC { public: virtual void f8(); virtual void fC(); virtual void f10(s32); u8 pad[0xfc]; };
typedef struct { s32 pack; u16 a, b, digitW, digitH, e, f; s32 g, h, i; } CounterParam922DC;
typedef struct {
    u8 pad0[0x38];
    void *parent;
    s32 unk3C;
    void *images;
    u8 pad44[0x50 - 0x44];
    Sprite922DC base;
    Sprite922DC *speed;
    Sprite922DC *label[3];
    Sprite922DC *counter;
    u8 pad164[0x170 - 0x164];
    Sprite922DC gauge;
    Sprite922DC mark;
    Sprite922DC frame;
    CounterParam922DC prm;
} Panel922DC;
extern "C" {
void NumberText_SetAlign(void *, s32);
u8 fn_1_92910(u8 *);
void fn_1_92918(u8 *, int);
int NumberText_CreateWithStyle(void *, void *, s32);
}
/* Creates the numbers, the timing bar and the words of the panel of batting practice. */
extern "C" void BattingPracticePanel_Build(void *arg0) {
    Panel922DC *self = (Panel922DC *)arg0;
    s16 *pos;
    s32 i;
    ((BattingPracticePanel *)self)->images = SurfBuilder_Create(0x40);
    if (!SuccessMatch_IsChallenge()) {
        SurfBuilder_AddGroupAtPlace(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x40001288, FILE_env_camp_batting, 0x400000fc);
        if (Match_IsSuccessMode() && SuccessMatch_IsBattingPractice()) SurfBuilder_AddFromFile(((void *)((BattingPracticePanel *)self)->images),
            FILE_env_camp_batting, 0x400013c8);
        else SurfBuilder_AddFromFile(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x400012c4);
        SurfBuilder_AddFromFile(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x4000130c);
        SurfBuilder_AddFromFile(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x40001354);
    }
    if (!SuccessMatch_IsChallenge() && !SuccessMatch_IsTraining()) {
        SurfBuilder_AddGroupAtPlace(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x40000fbc, FILE_env_camp_batting, 0x40000118);
        SurfBuilder_AddGroupAtPlace(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x400016c4, FILE_env_camp_batting, 0x40000108);
        SurfBuilder_AddFromFile(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x40001700);
        SurfBuilder_AddFromFile(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x40001aa4);
        SurfBuilder_AddFromFile(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x40001b10);
        SurfBuilder_AddFromFile(((void *)((BattingPracticePanel *)self)->images), FILE_env_camp_batting, 0x40001b7c);
    }
    Screen_AttachNode((Sprite922DC *)((BattingPracticePanel *)self)->base, (void *)(void *)((BattingPracticePanel *)self)->unk38);
    Picture_SetAutoPos(&self->base, 0);
    if (((s32 (*)(u8 *))fn_1_92910)((u8 *)(void *)((BattingPracticePanel *)self)->images)) Picture_SetData(&self->base, SurfBuilder_Build(((void *)((BattingPracticePanel *)self)->images), 1));
    else self->base.f10(0);
    *(Sprite922DC **)&((BattingPracticePanel *)self)->speed = (Sprite922DC *)NumberText_Create(((void *)((BattingPracticePanel *)self)->unk38), 2, 3);
    NumberText_SetAlign(((Sprite922DC *)((BattingPracticePanel *)self)->speed), 1);
    NumberText_SetColor(((Sprite922DC *)((BattingPracticePanel *)self)->speed), 3);
    pos = Layout_GetPlace(FILE_env_camp_batting, 0x40000110);
    Pane_SetPosXY(((Sprite922DC *)((BattingPracticePanel *)self)->speed), (f32)pos[0], (f32)pos[1]);
    for (i = 0; i < 3; i++) {
        self->label[i] = (Sprite922DC *)NumberText_Create(((void *)((BattingPracticePanel *)self)->unk38), 7, 2);
        Picture_SetLinearFilter(self->label[i], 1);
        NumberText_SetSpacing(self->label[i], -5);
        Pane_SetScaleX(self->label[i], 0.8f);
        NumberText_SetAlign(self->label[i], 1);
        if (SuccessMatch_IsChallenge()) self->label[i]->f10(0);
    }
    pos = Layout_GetPlace(FILE_env_camp_batting, 0x400000f0);
    Pane_SetPosXY(((Sprite922DC *)((BattingPracticePanel *)self)->label[0]), (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(FILE_env_camp_batting, 0x400000f4);
    Pane_SetPosXY(((Sprite922DC *)((BattingPracticePanel *)self)->label[1]), (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(FILE_env_camp_batting, 0x400000f8);
    Pane_SetPosXY(((Sprite922DC *)((BattingPracticePanel *)self)->label[2]), (f32)pos[0], (f32)pos[1]);
    self->prm.pack = FILE_env_camp_batting;
    self->prm.a = 0;
    self->prm.b = 0xa6;
    self->prm.digitW = 0xa;
    self->prm.digitH = 0x10;
    self->prm.e = 4;
    self->prm.f = 0;
    self->prm.g = 0x4000b5a0;
    self->prm.h = 0x400137e0;
    self->prm.i = 0;
    *(Sprite922DC **)&((BattingPracticePanel *)self)->counter = (Sprite922DC *)NumberText_CreateWithStyle(((void *)((BattingPracticePanel *)self)->unk38), &self->prm, 5);
    NumberText_SetAlign(((Sprite922DC *)((BattingPracticePanel *)self)->counter), 1);
    fn_1_92918((u8 *)(Sprite922DC *)((BattingPracticePanel *)self)->counter, 1);
    pos = Layout_GetPlace(FILE_env_camp_batting, 0x4000010c);
    Pane_SetPosXY(((Sprite922DC *)((BattingPracticePanel *)self)->counter), (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) ((Sprite922DC *)((BattingPracticePanel *)self)->counter)->f10(0);
    Screen_AttachNode((Sprite922DC *)((BattingPracticePanel *)self)->gauge, (void *)(void *)((BattingPracticePanel *)self)->unk38);
    Picture_SetAutoPos(&self->gauge, 0);
    Picture_Load(&self->gauge, FILE_env_camp_batting, 0x40001a38);
    pos = Layout_GetPlace(FILE_env_camp_batting, 0x40000114);
    Pane_SetPosXY(&self->gauge, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->gauge.f10(0);
    Screen_AttachNode((Sprite922DC *)((BattingPracticePanel *)self)->mark, (void *)(void *)((BattingPracticePanel *)self)->unk38);
    Picture_SetAutoPos(&self->mark, 0);
    pos = Layout_GetPlace(FILE_env_camp_batting, 0x40000100);
    Pane_SetPosXY(&self->mark, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->mark.f10(0);
    Screen_AttachNode((Sprite922DC *)((BattingPracticePanel *)self)->picture, (void *)(void *)((BattingPracticePanel *)self)->unk38);
    Picture_SetAutoPos(&self->frame, 0);
    pos = Layout_GetPlace(FILE_env_camp_batting, 0x40000104);
    Pane_SetPosXY(&self->frame, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->frame.f10(0);
}
#pragma dont_inline reset
#pragma cplusplus reset

u8 fn_1_92910(u8 *arg0) {
    return arg0[0x1CD];
}

void fn_1_92918(u8 *arg0, int arg1) {
    struct { u8 pad[0xF4]; u8 a : 1; u8 b : 7; } *p = (void *)arg0;
    p->a = arg1;
}

#pragma cplusplus on
/* Frees the pictures and numbers of the panel of batting practice. */
extern "C" void BattingPracticePanel_FreeParts(void *self) {
    VCallObj96324 *p;
    char *q;
    s32 i;
    char *arg0 = (char *)self;
    p = (VCallObj96324 *)((BattingPracticePanel *)arg0)->images;
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((BattingPracticePanel *)arg0)->images = 0;
    }
    p = ((VCallObj96324 *)((BattingPracticePanel *)arg0)->speed);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((BattingPracticePanel *)arg0)->speed = 0;
    }
    q = arg0;
    for (i = 0; i < 3; i++) {
        p = *(VCallObj96324 **)(q + 0x154);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x154) = 0;
        }
        q += 4;
    }
    p = ((VCallObj96324 *)((BattingPracticePanel *)arg0)->counter);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((BattingPracticePanel *)arg0)->counter = 0;
    }
}

/* Writes the best score, the points, the pitches left and how the swing went. */
extern "C" void BattingPracticePanel_Refresh(u8 *arg0) {
    u16 v;

    if (SuccessMatch_IsChallenge() == 0) {
        if (Match_IsSuccessMode() != 0 && SuccessMatch_IsBattingPractice() != 0) {
            v = SuccessMatch_GetPracticeCount() > 99 ? 99 : SuccessMatch_GetPracticeCount();
        } else {
            v = ((AtBatState *)gAtBat)->bestBattingPoints > 99 ? 99 : ((AtBatState *)gAtBat)->bestBattingPoints;
        }
        NumberText_SetValue(((void *)((BattingPracticePanel *)arg0)->label[0]), v, 1, 0);
        BattingPracticePanel_RefreshPoints(arg0);
        NumberText_SetValue(((void *)((BattingPracticePanel *)arg0)->label[2]), (u16)(((AtBatState *)gAtBat)->practicePitches > 99 ? 99 : ((AtBatState *)gAtBat)->practicePitches), 1, 0);
    }
    fn_1_92CA0(arg0);
    if (SuccessMatch_IsChallenge() == 0 && SuccessMatch_IsTraining() == 0) {
        BattingPracticePanel_RefreshDistance(arg0);
        BattingPracticePanel_RefreshTiming(arg0);
        BattingPracticePanel_RefreshSeconds(arg0);
        BattingPracticePanel_RefreshContact(arg0);
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Writes the points of batting practice, blinking when some are won or lost. */
extern "C" void BattingPracticePanel_RefreshPoints(u8 *arg0) {
    u8 *p = gAtBat;
    s32 flag = 0;
    u16 v;

    if (((AtBatState *)p)->state == 0xB && (s8)((AtBatState *)p)->lastPracticePoints > 0) {
        flag = 1;
    }
    if (flag) {
        v = (s8)((AtBatState *)p)->lastPracticePoints;
    } else {
        s16 n = ((AtBatState *)p)->practicePoints;
        v = n > 0 ? (u16)n : 0;
    }
    NumberText_SetValue(((BattingPracticePanel *)arg0)->label[1], (u16)(v > 99 ? 99 : v), 1, 0);
    (*(VCallObjA9020 **)(arg0 + 0x158))->vf10(1);
    if (flag == 1 && (((AtBatState *)gAtBat)->step & 8)) {
        (*(VCallObjA9020 **)(arg0 + 0x158))->vf10(0);
    } else if (((AtBatState *)gAtBat)->state == 0xD && (((AtBatState *)gAtBat)->step & 8) && ((AtBatState *)gAtBat)->step < 0x3C) {
        (*(VCallObjA9020 **)(arg0 + 0x158))->vf10(0);
    }
}
#pragma cplusplus reset

void fn_1_92CA0(u8 *arg0) {
}
#pragma fp_contract off
#pragma cplusplus on
struct V92CA4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void vis92CA4(void *o, int v) { ((V92CA4 *)o)->vf10(v); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
/* Moves the pointer of the timing bar and shows one of five words, from early to late. */
void BattingPracticePanel_RefreshTiming(u8 *arg0) {
    s32 v;
    u32 c;
    s8 b = Pitch_GetInsideOutside();
    u8 *g;
    s8 n;
    f32 f;
    u8 mode;

    g = gAtBat;
    v = 0xF; if ((c = ((AtBatState *)g)->unk376AE) <= 0xF) v = c - b; n = v;
    f = n;
    if (((AtBatState *)g)->phase < 2) {
        f = 1.0f;
    } else if (((AtBatState *)g)->phase == 4) {
        f = 15.0f;
    } else if (n < 1) {
        f = 1.0f;
    } else if (n > 0xF) {
        f = 15.0f;
    }
    Pane_SetY(((BattingPracticePanel *)arg0)->gauge, 13.0f + 8.066667f * f);
    mode = ((AtBatState *)gAtBat)->state;
    if (mode <= 1) {
        vis92CA4(((BattingPracticePanel *)arg0)->mark, 0);
    } else if (mode == 7) {
        if (((AtBatState *)gAtBat)->step > 0x18 || ((AtBatState *)gAtBat)->pitchZ > 25.0f ||
            ((AtBatState *)gAtBat)->foulTip == 1) {
            vis92CA4(((BattingPracticePanel *)arg0)->mark, 1);
            if (n < 3) {
                Picture_Load(arg0 + 0x270, FILE_env_camp_batting, 0x400018D4);
            } else if (n < 7) {
                Picture_Load(arg0 + 0x270, FILE_env_camp_batting, 0x4000191C);
            } else if (n < 9) {
                Picture_Load(arg0 + 0x270, FILE_env_camp_batting, 0x400017FC);
            } else if (n < 0xB) {
                Picture_Load(arg0 + 0x270, FILE_env_camp_batting, 0x4000188C);
            } else {
                Picture_Load(arg0 + 0x270, FILE_env_camp_batting, 0x40001844);
            }
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma fp_contract reset

/* Writes by how many seconds the swing was early or late, with four decimals. */
void BattingPracticePanel_RefreshSeconds(u8 *arg0) {
    f32 t = (f32)Pitch_GetInsideOutside() / 60.0f;
    u8 *p = gAtBat;
    s32 v = (s16)(10000.0f * (((AtBatState *)p)->swingSeconds + t));
    if (v >= 0x2710) {
        v = 0x270F;
    } else if (v <= -0x2710) {
        v = -0x270F;
    }
    if (((AtBatState *)p)->state > 3) {
        NumberText_SetValue(((BattingPracticePanel *)arg0)->counter, v, 4, 0);
    } else {
        NumberText_SetValue(((BattingPracticePanel *)arg0)->counter, 0, 4, 0);
    }
}

#pragma cplusplus on
/* Shows the word for a perfect or a good contact. */
extern "C" void BattingPracticePanel_RefreshContact(u8 *arg0) {
    u8 *p = gAtBat;
    u8 flags;
    if (((AtBatState *)p)->state != 0xB) {
        ((VCallObjA9020 *)(((BattingPracticePanel *)arg0)->picture))->vf10(0);
    } else {
        flags = ((AtBatState *)p)->hitFlags & 7;
        ((VCallObjA9020 *)(((BattingPracticePanel *)arg0)->picture))->vf10(1);
        if (flags & 1) {
            Picture_Load(arg0 + 0x370, FILE_env_camp_batting, 0x4000176C);
        } else if (flags & 2) {
            Picture_Load(arg0 + 0x370, FILE_env_camp_batting, 0x400017B4);
        } else {
            ((VCallObjA9020 *)(arg0 + 0x370))->vf10(0);
        }
    }
}
#pragma cplusplus reset

/* Writes how far the ball went, in feet. */
void BattingPracticePanel_RefreshDistance(u8 *arg0) {
    u8 *p;
    u8 mode;
    u16 a;
    u16 v;
    NumberText_SetValue(((BattingPracticePanel *)arg0)->speed, 0, 1, 0);
    p = gAtBat;
    mode = ((AtBatState *)p)->state;
    if (mode == 1 || mode == 0xB) {
        a = ((AtBatState *)p)->hitDistance > 999.0f ? 999 : (u16)((AtBatState *)p)->hitDistance;
        v = 3.2808f * a;
        NumberText_SetValue(((BattingPracticePanel *)arg0)->speed, (u16)(v > 999 ? 999 : v), 1, 0);
    }
}

void *lbl_1_data_99E8[8] = {
    0, 0, (void *)BattingPracticePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_922D8,
    (void *)UpdateTask_End_4B1C, 0
};
