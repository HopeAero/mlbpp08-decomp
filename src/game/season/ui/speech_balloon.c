/* SpeechBalloon. Code from 0x5A7108 to 0x5A7490 of ovl_main. */
#include "common.h"
#include "game/season/speech_balloon_data.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "engine/scene/node.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "game/season/team_news.h"
#include "game/ui/text_window.h"

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];
extern __declspec(section ".data") s32 gGameModeParts;
extern int lbl_1_data_14DE60[];
extern int lbl_1_data_14DE78[];
extern int lbl_1_data_14DE90[];
const struct { int *p; int n; } lbl_1_rodata_3C578[4] = { { lbl_1_data_14DE60, 5 }, { lbl_1_data_14DE60, 5 }, { lbl_1_data_14DE78, 6 }, { lbl_1_data_14DE90, 3 } };
#pragma cplusplus on
typedef void (Obj5A7008::*Obj5A7008Fn)();
extern void *lbl_1_data_14DEC8[];
#pragma cplusplus reset
extern void *lbl_1_data_14DEE0[];
extern f32 lbl_1_data_14DEB8[4];
extern f32 lbl_1_data_14DEB4;
#pragma scheduling 7450
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma push
#pragma opt_strength_reduction off

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma fp_contract off
extern "C" f64 sin(f64);
extern "C" f64 cos(f64);
extern f32 lbl_1_data_14DEB0;
extern u32 lbl_1_bss_1ED30[];
extern "C" void SpeechBalloon_StepPulse(u8 *self) {
    s32 n = ++((SpeechBalloon *)self)->unkE8;
    f32 t;
    f32 v = 0.0f;
    t = (f32)n / (f32)*(s32 *)&((SpeechBalloon *)self)->unkE4;
    if (((u8 *)lbl_1_bss_1ED30)[0]) {
        v = lbl_1_data_14DEB4 + (lbl_1_data_14DEB0 - lbl_1_data_14DEB4) * (f32)((f64 (*)(f64))sin)(3.1415927f * t);
    } else {
        v = (f32)((f64 (*)(f64))cos)(3.1415927f * t + 4.712389f);
        v = lbl_1_data_14DEB4 + v * (lbl_1_data_14DEB0 - lbl_1_data_14DEB4);
    }
    Pane_SetScaleXY(((SpeechBalloon *)self)->unkF4, v, v);
    if (((f32 (*)(void *))Pane_GetScaleX)(((SpeechBalloon *)self)->unkF4) <= lbl_1_data_14DEB4) {
        Pane_SetScaleXY(((SpeechBalloon *)self)->unkF4, lbl_1_data_14DEB4, lbl_1_data_14DEB4);
        ((SpeechBalloon *)self)->unkE8 = 0;
        if (((SpeechBalloon *)self)->unkF0 && !TextWindow_IsInState(((SpeechBalloon *)self)->unkF0, 1)) {
            ((SpeechBalloon *)self)->unk108 = 0;
        } else if (!((SpeechBalloon *)self)->unkEC || ((SpeechBalloon *)self)->unkE0 == 1) {
            ((SpeechBalloon *)self)->unk108 = 0;
        }
    }
}
#pragma fp_contract reset

extern "C" void SpeechBalloon_StopPulse(void *arg0) {
    Pane_SetScaleXY(((SpeechBalloon *)arg0)->unkF4, lbl_1_data_14DEB4, lbl_1_data_14DEB4);
    ((SpeechBalloon *)arg0)->unk108 = 0;
}

extern "C" void SpeechBalloon_StepWait(void *arg0) {
    void *p = ((SpeechBalloon *)arg0)->unkF0;
    if (p != 0 && TextWindow_IsInState(p, 1) != 0) {
        if (((VObj5A6F90 *)arg0)->vf44() == 0) {
            ((SpeechBalloon *)arg0)->unkE8 = 0;
            ((SpeechBalloon *)arg0)->unk108 = 1;
        }
    }
}

#pragma dont_inline reset
#pragma cplusplus reset

s32 SpeechBalloon_IsBusy(void) { return 0; }

extern s32 lbl_1_data_14DEA0[4];
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SpeechBalloon_SetKind(Obj5A7008 *arg0, u32 arg1) {
    f32 pos[4] __attribute__((aligned(16)));
    Obj5A7008 *p = arg0;
    u32 i;
    for (i = 0; i < 4; i++) {
        if (i == arg1) {
            p->mF8[0]->vf10(1);
        } else {
            p->mF8[0]->vf10(0);
        }
        p = (Obj5A7008 *)((u8 *)p + 4);
    }
    if ((s32)arg1 == 1) {
        ((SpeechBalloon *)arg0)->unk10C = 0;
        ((SpeechBalloon *)arg0)->unkE4 = (s32)lbl_1_data_14DEB8[0];
    } else {
        ((SpeechBalloon *)arg0)->unk10C = 1;
        ((SpeechBalloon *)arg0)->unkE4 = (s32)lbl_1_data_14DEB8[1];
    }
    SeasonLayout_GetPicturePosition(pos, FILE_season_parts_character_spout, lbl_1_data_14DEA0[arg1]);
    Pane_SetPos(arg0->mF4, pos);
}
#pragma cplusplus reset

void SpeechBalloon_SetMessage(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    *(s32 *)&((SpeechBalloon *)arg0)->unkF0 = arg1;
}

void SpeechBalloon_SetPulseSpeed(void *arg0, s32 arg1) {
    ((SpeechBalloon *)arg0)->unk10C = arg1;
    ((SpeechBalloon *)arg0)->unkE4 = (s32)lbl_1_data_14DEB8[arg1];
}

#pragma cplusplus on

extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
s32 lbl_1_data_14DEA0[4] = { 0x40000070, 0x40000070, 0x40000074, 0x40020e00 };
f32 lbl_1_data_14DEB0 = 1.015f;
f32 lbl_1_data_14DEB4 = 1.0f;
f32 lbl_1_data_14DEB8[4] = { 50.0f, 40.0f, 30.0f, 0.0f };
void *lbl_1_data_14DEC8[6] = {
    0, (void *)0xffffffff, (void *)SpeechBalloon_StepWait, 0, (void *)0xffffffff, (void *)SpeechBalloon_StepPulse
};
void *lbl_1_data_14DEE0[18] = {
    0, 0, (void *)SpeechBalloon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SpeechBalloon_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SpeechBalloon_SetKind, (void *)SpeechBalloon_Build,
    (void *)SpeechBalloon_IsBusy
};
u32 lbl_1_bss_1ED30[4];
