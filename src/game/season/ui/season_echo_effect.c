/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
struct Sub57191C { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); };
struct Obj57191C {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    char pad[0xE0]; Sub57191C *mE4; s32 mE8; Sub57191C *mEC; s32 mF0;
};
class Cls572EA4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(); virtual void vf48(); virtual void vf4C();
};
extern "C" void SeasonAnimatedPicture_StartAnimation(Obj57191C *);
extern "C" void SeasonAnimatedPicture_Finish(u8 *);
extern "C" f32 TimedValue_GetProgress(u8 *);
#pragma cplusplus reset
void *SeasonAnimatedPicture_Init(void *);
extern s32 PitchingRecord_GetHitBatters(void *);
extern s32 PitchingRecord_GetWalks(void *);
extern s32 PitchingRecord_GetWildPitches(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern void *SeasonAnimatedPicture_GetLayoutId(void *);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
extern void MatchStat_Get(void *, s32);
extern s32 PitchingRecord_GetOuts(void *);
extern s32 lbl_1_data_14A7F8[2];
extern s32 lbl_1_data_14A800[3];
extern void (*gDerivedMatchStats[4])(void *, s32);
typedef struct { s32 a, b, c; } Words3_5739;
extern f32 TimedValue_GetCurrentValue(void *);
extern void *SeasonAnimatedPicture_GetPicture(void *);
extern void Node_SetAlpha(void *, f32);
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}
extern void Pane_SetScaleXY(f32, f32);
extern s32 __cvt_fp2unsigned(f32);
#pragma cplusplus on
class Unk573B00 {
public:
    virtual void vf08();
    virtual void vf0C(s32, f32);
};
class Unk573A64 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14();
};
class Unk573174A {
public:
    virtual void vf08(f32, f32, f32);
};
class Unk573174B {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern s32 lbl_1_data_14A80C;
extern void *lbl_1_data_14A85C[];
class Unk5732E4A {
public:
    virtual void vf08();
    virtual void vf0C(f32);
};
class Unk5732E4B {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(f32);
    virtual void vf18(void *);
};
#pragma cplusplus reset

extern void *lbl_1_data_14A868[];
extern void *SeasonAnimatedPicture_Destroy(void *, int);
extern void SeasonAnimatedPicture_BuildDefault(void *);
extern void *Picture_AddEmpty(void *);
extern void *RenderState_GetAdditive(void);
extern void Picture_SetRenderState(void *, void *);
extern void SeasonAnimatedPicture_UpdateIdle(void *);
extern void SeasonAnimatedPicture_Update(void *);
extern void *SeasonAnimatedPicture_GetTimer();
extern void Memory_Delete(void *);
void *Memory_New(u32);
#pragma cplusplus on
class Unk53CD88 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual s32 vf28();
};
extern "C" Unk53CD88 *SeasonAnimatedPicture_GetFader(void *);
#pragma cplusplus reset
typedef struct Words3_573264 { s32 a, b, c; } Words3_573264;
extern void *lbl_1_data_14A850[];
#pragma cplusplus on
class Unk56093C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Unk56AF50 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(void *);
    virtual void *vf28();
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class Vt56E490Dtor {
public:
    virtual void vf08(s32);
};
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
class Unk572FA4 {
public:
    char pad[0xFC];
    void (Unk572FA4::*cb)();
};
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Load(void *, s32, s32);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

void *Memory_New(u32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 Player_GetConditionData();
extern u8 Condition_GetInjury();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct { s32 d, v; void (*fn)(); } Pmf12;
void SeasonEchoEffect_StepIdle(void);
void SeasonEchoEffect_StepGrowEcho(void *);
void SeasonEchoEffect_StepStartEcho(void *);
void SeasonEchoEffect_StepFadeOut(u8 *);
static s32 s_572DA8_ids[2] = { 0x4000055C, 0x40000514 };
static s32 s_572DA8_sideIds[2] = { 0x40000044, 0x40000054 };
s32 lbl_1_data_14A808 = 15;
static s32 s_572DA8_wait = 25;
s32 lbl_1_data_14A810 = 1;
f32 lbl_1_data_14A814 = 6.0f;
f32 lbl_1_data_14A818 = 1.0f;
f32 lbl_1_data_14A81C = 1.3f;
static Pmf12 s_572DA8_init = { 0, -1, SeasonEchoEffect_StepIdle };
Pmf12 lbl_1_data_14A82C = { 0, -1, (void (*)())SeasonEchoEffect_StepFadeOut };
Pmf12 lbl_1_data_14A838 = { 0, -1, (void (*)())SeasonEchoEffect_StepStartEcho };
Pmf12 lbl_1_data_14A844 = { 0, -1, (void (*)())SeasonEchoEffect_StepGrowEcho };

void *SeasonEchoEffect_Create(u8 *arg0) {
    typedef struct { s32 a, b, c; } Words3;
    extern void *lbl_1_data_14A868[];
    extern Words3 lbl_1_data_14A820;
    SeasonAnimatedPicture_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14A868);
    *(Words3 *)(arg0 + 0xFC) = lbl_1_data_14A820;
    *(s32 *)(arg0 + 0x108) = 0;
    *(s32 *)(arg0 + 0x10C) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonEchoEffect_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Vt56E490Dtor *obj = *(Vt56E490Dtor **)((u8 *)arg0 + 0x108);
        *(void **)arg0 = ((u8 *)lbl_1_data_14A868);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x108) = 0;
        }
        SeasonAnimatedPicture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
extern "C" void *SeasonEchoEffect_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = SeasonEchoEffect_Create((u8 *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((Cls572EA4 *)p)->vf4C();
    }
    return p;
}
#pragma dont_inline reset
extern "C" void SeasonEchoEffect_Build(void *arg0) {
    Unk56093C *p;
    Unk56093C *q;
    SeasonAnimatedPicture_BuildDefault(arg0);
    p = (Unk56093C *)Picture_AddEmpty(arg0);
    *(Unk56093C **)((u8 *)arg0 + 0x108) = p;
    p->vf10(0);
    q = (Unk56093C *)RenderState_GetAdditive();
    Picture_SetRenderState(*(void **)((u8 *)arg0 + 0x108), q);
    if (q != 0) {
        q->vf08();
    }
}
#pragma cplusplus reset

void SeasonEchoEffect_UpdateIdle(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}

#pragma cplusplus on
extern "C" void SeasonEchoEffect_Update(Unk572FA4 *arg0) {
    SeasonAnimatedPicture_Update(arg0);
    ((Unk56AF50 *)SeasonAnimatedPicture_GetTimer(arg0))->vf10();
    (arg0->*(arg0->cb))();
}

extern "C" void SeasonEchoEffect_StepIdle(void) {
}

extern "C" void SeasonEchoEffect_StepGrowEcho(void *arg0) {
    f32 scale = TimedValue_GetCurrentValue(SeasonAnimatedPicture_GetTimer(arg0));
    ((void (*)(void *, f32, f32))Pane_SetScaleXY)(*(void **)((u8 *)arg0 + 0x108), scale, scale);
    Node_SetAlpha(*(void **)((u8 *)arg0 + 0x108), 1.0f - TimedValue_GetProgress((u8 *)SeasonAnimatedPicture_GetTimer(arg0)));
    if (((Unk573A64 *)SeasonAnimatedPicture_GetTimer(arg0))->vf14() == 0) {
        if (*(s32 *)((u8 *)arg0 + 0x10C) >= lbl_1_data_14A810) {
            s32 frames = __cvt_fp2unsigned(lbl_1_data_14A814);
            ((Unk573B00 *)SeasonAnimatedPicture_GetFader(arg0))->vf0C(frames, 0.0f);
            *(Pmf12 *)((u8 *)arg0 + 0xFC) = lbl_1_data_14A82C;
        } else {
            ((Unk5732E4A *)SeasonAnimatedPicture_GetTimer(arg0))->vf0C((f32)s_572DA8_wait);
            *(Pmf12 *)((u8 *)arg0 + 0xFC) = lbl_1_data_14A838;
        }
        ((Unk573174B *)*(void **)((u8 *)arg0 + 0x108))->vf10(0);
        Picture_Load(SeasonAnimatedPicture_GetPicture(arg0), 0xD43, s_572DA8_ids[0]);
    }
}

extern "C" void SeasonEchoEffect_StepStartEcho(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x10C) += 1;
    ((Unk573174A *)SeasonAnimatedPicture_GetTimer(arg0))->vf08(lbl_1_data_14A818, lbl_1_data_14A81C, (f32)lbl_1_data_14A808);
    *(Pmf12 *)((u8 *)arg0 + 0xFC) = lbl_1_data_14A844;
    Picture_Load(SeasonAnimatedPicture_GetPicture(arg0), 0xD43, s_572DA8_ids[1]);
    ((void (*)(void *, f32, f32))Pane_SetScaleXY)(*(void **)((u8 *)arg0 + 0x108), lbl_1_data_14A818, lbl_1_data_14A818);
    Node_SetAlpha(*(void **)((u8 *)arg0 + 0x108), 1.0f);
    ((Unk573174B *)*(void **)((u8 *)arg0 + 0x108))->vf10(1);
}

extern "C" void SeasonEchoEffect_StepFadeOut(u8 *arg0) {
    SeasonAnimatedPicture_GetFader(arg0)->vf1C();
    if (SeasonAnimatedPicture_GetFader(arg0)->vf28() == 0) {
        SeasonAnimatedPicture_Finish(arg0);
        *(Words3_573264 *)(arg0 + 0xFC) = (*(Words3_573264 *)lbl_1_data_14A850);
    }
}

#pragma cplusplus on
extern "C" void SeasonEchoEffect_StartAnimation(void *arg0) {
    ((void (*)(void *))SeasonAnimatedPicture_StartAnimation)(arg0);
    ((Unk573174B *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    ((Unk5732E4A *)SeasonAnimatedPicture_GetTimer(arg0))->vf0C((f32)lbl_1_data_14A80C);
    {
        void *t = SeasonAnimatedPicture_GetPicture(arg0);
        ((Unk5732E4B *)SeasonAnimatedPicture_GetFader(arg0))->vf18(t);
    }
    ((Unk5732E4B *)SeasonAnimatedPicture_GetFader(arg0))->vf14(1.0f);
    Node_SetAlpha(*(void **)((u8 *)arg0 + 0x108), 1.0f);
    ((Unk573174B *)*(void **)((u8 *)arg0 + 0x108))->vf10(0);
    *(s32 *)((u8 *)arg0 + 0x10C) = 0;
    *(Words3_5739 *)((u8 *)arg0 + 0xFC) = (*(Words3_5739 *)lbl_1_data_14A85C);
}
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec573404;
extern "C" void SeasonEchoEffect_PlaceSelectedArtwork(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, 0xD43, lbl_1_data_14A7F8[0], lbl_1_data_14A800[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    Picture_Load(*(void **)((u8 *)arg0 + 0x108), 0xD43, lbl_1_data_14A7F8[1]);
    Vec573404 buf;
    SeasonLayout_GetPicturePosition(&buf, SeasonAnimatedPicture_GetLayoutId(arg0), lbl_1_data_14A800[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x108), &buf);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
void **MatchRosterBase_Create(void **arg0) {
    extern void *lbl_1_data_14A8C8[];
    *arg0 = ((unsigned char *)lbl_1_data_14A8C8);
    return arg0;
}

int MatchRosterBase_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

s32 MatchPlayer_GetBattingStats(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

 int MatchPlayer_GetPitchingStats(void *p) { return *(int *)((char *)p + 0x18); }

extern u8 MatchTeam_GetSeasonTeam(u8 *);
extern u16 MatchTeam_GetPlayerId(u8 *, s32);
extern s32 Player_GetConditionData(void);
extern u8 Condition_GetInjury(void);
void MatchTeam_LoadInjuries(u8 *arg0) {
    u8 *p;
    s32 i;
    u16 n;
    MatchTeam_GetSeasonTeam(arg0);
    p = arg0;
    for (i = 0; i < 40; i++) {
        n = MatchTeam_GetPlayerId(arg0, i);
        if (n != 0 && ((s32 (*)(u16))Player_GetConditionData)(n) != 0) {
            p[0xFE] = Condition_GetInjury();
        }
        p += 0x2C;
    }
}

#pragma opt_propagation off
s32 BattingRecord_CountGreatPlays(u8 *arg0) {
    u8 *p;
    s32 r;
    u8 a;
    p = *(u8 **)(arg0 + 0x14);
    r = 0;
    a = p[0x40];
    if ((u8)(a + 0xFF) <= 0x13) {
        r++;
    }
    a = p[0x41];
    if ((u8)(a + 0xFF) <= 0x13) {
        r++;
    }
    return r;
}
#pragma opt_propagation reset
void MatchStat_GetExtended(void *arg0, s32 arg1) {
    if (arg1 < 0x6B) {
        MatchStat_Get(arg0, arg1);
    } else {
        u32 i = arg1 - 0x6B;
        ((void (*)(void *))gDerivedMatchStats[i])(arg0);
    }
}

s32 BattingRecord_GetSteals(void *arg0);
s32 BattingRecord_GetStealTries(void *arg0);
s32 BattingRecord_GetCaughtStealing(void *arg0) {
    return BattingRecord_GetStealTries(arg0) - BattingRecord_GetSteals(arg0);
}

typedef struct PlayerFlags57363C {
    u8 unk0;
    u8 unk1_7 : 1;
    u8 unk1_6 : 1;
    u8 unk1_0 : 6;
} PlayerFlags57363C;
typedef struct Player57363C {
    u8 pad0[0x18];
    PlayerFlags57363C *flags;
} Player57363C;
s32 PitchingRecord_GetInningsPoints(const Player57363C *arg0) {
    s32 r;
    if (arg0->flags->unk1_6) {
        return PitchingRecord_GetOuts((void *)arg0) / 3 - 5;
    }
    r = PitchingRecord_GetOuts((void *)arg0) / 3;
    return (r < 3) ? r : 3;
}
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
s32 PitchingRecord_GetControlPoints(void *arg0) {
    s32 a = PitchingRecord_GetOuts(arg0) / 3;
    s32 b = PitchingRecord_GetHitBatters(arg0);
    s32 c = PitchingRecord_GetWalks(arg0);
    s32 d = PitchingRecord_GetWildPitches(arg0);
    return a / 2 - (d + c + b);
}

u8 MatchTeam_GetSeasonTeam(u8 *arg0) {
    if (arg0 != 0) {
        return arg0[3];
    }
    return 0;
}

u16 MatchTeam_GetPlayerId(u8 *arg0, s32 arg1) {
    return *(u16 *)(arg0 + arg1 * 0x2C + 0xF8);
}

void *MatchTeam_GetPlayer(void *arg0, int arg1) {
    return (u8 *)arg0 + arg1 * 0x2C + 0xF8;
}

extern void Screen_AttachNodeAt(void);
extern void SeasonAnimatedPicture_Build(void);
extern void SeasonAnimatedPicture_Draw(void);
extern void SeasonAnimatedPicture_IsPlaying(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_14A850[3] = { 0, (void *)0xffffffff, (void *)SeasonEchoEffect_StepIdle };
void *lbl_1_data_14A85C[3] = { 0, (void *)0xffffffff, (void *)SeasonEchoEffect_StepStartEcho };
void *lbl_1_data_14A868[24] = {
    0, 0, (void *)SeasonEchoEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonEchoEffect_UpdateIdle, (void *)SeasonEchoEffect_Update,
    (void *)SeasonEchoEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonEchoEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonEchoEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
void *lbl_1_data_14A8C8[4] = { 0, 0, (void *)MatchRosterBase_Destroy, 0 };
void (*gDerivedMatchStats[4])(void *, s32) = {
    (void (*)(void *, s32))BattingRecord_GetCaughtStealing, (void (*)(void *, s32))PitchingRecord_GetInningsPoints, (void (*)(void *, s32))PitchingRecord_GetControlPoints, 0
};
