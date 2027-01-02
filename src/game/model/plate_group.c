/* Functions from 0x0017B1A0 to 0x00181CE0 of ovl_main: the players around the plate (batter, pitcher, catcher and umpire),
   what each one does every frame, their hands and the catcher's glove. The constants follow the order of this file. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/model/plate_group_data.h"
#include "game/roster/player.h"
#include "game/match/match_state.h"
#include "engine/memory.h"
#include "game/match/hud/runner_boxes.h"
#include "game/match/state/exhibition_match_state.h"
#include "engine/math/vec.h"
#include "engine/system/sound.h"
#include "game/arrange/strength_chart.h"
#include "game/edit/looks_editor.h"
#include "game/model/model.h"
#include "game/model/model_files.h"
#include "game/model/model_set.h"
#include "game/roster/player_code.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/points_screen.h"
#include "game/anim/anim.h"
#include "game/match/match_setup.h"
#include "game/mii/mii_teams.h"
#include "game/profile/profile_match.h"
#include "game/roster/player_card.h"
#include "game/ui/batter_grade_row.h"
#include "game/anim/batter_anim.h"
#include "game/anim/catcher_anim.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/match_load.h"
#include "game/roster/player_sheet.h"
#include "game/ui/blinker.h"
#define FAR 0x30000
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
u8 Match_GetBattingPlayer(void);
f32 PitcherAnim_GetReleaseFrame(void *);
void *PlateGroup_Create(void *);
void PlateGroup_GetBatter(void);
void *PlateGroup_GetCatcher(void *);
void *PlateGroup_GetPitcher(void *);
void *PlateGroup_GetPitcherAnim(void *);
void *PlateGroup_GetUmpire(void *);
void PlateGroup_PlaceBatter(u8 *);
void PlateGroup_PlacePitcher(u8 *);
s8 Player_GetBuntTrait(void *);
s8 Player_HasSprayHitterTrait(void *);
u8 fn_1_17C268(void);
#ifdef __cplusplus
}
#endif

extern s32 PitcherAnim_Start(void *, s32);
extern void PitcherAnim_Update(void *);
extern MatchState *gMatch;
extern void PitcherAnim_SetModel(void *, void *, void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
extern void Anim_SetMoverMirrored(void *, s32);
extern void Look_DressForMatch(void *, void *, void *);
extern void Model_SetGloveColor(void *, s32);
static inline void wrap19(f32 *p, f32 *c) {
    if (*p > c[3]) {
        *p = *p - c[0x4A];
    } else if (*p < c[0x4B]) {
        *p = *p + c[0x4A];
    }
}
extern s32 UmpireAnim_Destroy(s32, s32);
extern void *UmpireAnim_Create(void *);
extern u8 *gAtBat;
extern s32 PlateGroup_GetDeliveryStage();
extern s32 PitcherAnim_GetMotion(void *);
extern s32 PitcherAnim_IsFromStretch(void *);
extern void PitcherAnim_GetForm(void *);
extern f32 PitchingForm_GetSetReleaseFrame(void);
extern f32 PitchingForm_GetReleaseFrame(void);
extern u32 BattingForm_GetFlags(void);
typedef struct Unk7730Owner {
    u8 pad[0x7730];
    u8 batterAnim[4];
} Unk7730Owner;
f32 PlateGroup_GetSwingHeight(void *arg0);
f32 PlateGroup_GetSwingSpeed(void *arg0);
f32 PlateGroup_GetSwingDelay(void *arg0);
void PlateGroup_StartCatch(u8 *);
void PlateGroup_StartPitcherStepOff(u8 *);
void PlateGroup_StartCatcherThrow(u8 *, s32);
void PlateGroup_DecideRunnerLook(u8 *);
s32 abs(s32);
u8 Catcher_GetPitchStep(s32);
u8 Pitch_IsPitchout(void);
s32 PitchingForm_GetNumber(void *);
s32 PitchingForm_GetFlags(s32);
u8 Player_GetRunSpeed(void *);
s32 PlateGroup_IsPitchStarted(u8 *);
s32 PlateGroup_GetHitSide(u8 *);
s32 PlateGroup_IsBigHit(u8 *);
s32 PlateGroup_IsPitchInside(u8 *);
s32 PlateGroup_IsReachingOutside(u8 *);
s32 PlateGroup_IsReachingLow(u8 *);
s32 PlateGroup_IsFullFinish(u8 *);
s32 PlateGroup_IsLowHitFinish(u8 *);
void Input_StartRumble(s32, s32, s32, s32);
s32 PlateGroup_PickHomeRunPose(u8 *);
s8 fn_1_17C240(void *);
void PlateGroup_StartBunt(Unk7730Owner *arg0);

#pragma fp_contract off

#pragma peephole reset

#pragma fp_contract off

#pragma fp_contract reset


/* Builds the group of players around the plate: batter, pitcher, catcher and umpire. */
void *PlateGroup_Create(void *arg0) {
    u8 *p = arg0;
    PlateBatterModel_Create(arg0);
    PlatePitcherModel_Create(&((PlateGroup *)p)->platePitcherModel);
    PlateCatcherModel_Create(&((PlateGroup *)p)->plateCatcherModel);
    PlateUmpireModel_Create(&((PlateGroup *)p)->plateUmpireModel);
    BatterAnim_Create(((PlateGroup *)p)->batterAnim);
    PitcherAnim_Create(&((PlateGroup *)p)->pitcherAnim);
    CatcherAnim_Create(((PlateGroup *)p)->catcherAnim);
    UmpireAnim_Create(((PlateGroup *)p)->umpireAnim);
    ((PlateGroup *)p)->unk78FC = 0;
    ((PlateGroup *)p)->unk7900 = 0;
    ((PlateGroup *)p)->unk7904 = 0;
    ((PlateGroup *)p)->unk7908 = 0;
    ((PlateGroup *)p)->unk790C = 0;
    ((PlateGroup *)p)->unk7910 = 0;
    ((PlateGroup *)p)->unk7914 = 0;
    ((PlateGroup *)p)->unk7918 = 0.0f;
    ((PlateGroup *)p)->windupKind = 0;
    return arg0;
}

/* Destroys the four people around the plate and what moves them. */
void *PlateGroup_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        UmpireAnim_Destroy((s32)(((PlateGroup *)arg0)->umpireAnim), -1);
        CatcherAnim_Destroy((s32)(((PlateGroup *)arg0)->catcherAnim), -1);
        PitcherAnim_Destroy((s32)(&((PlateGroup *)arg0)->pitcherAnim), -1);
        BatterAnim_Destroy(((PlateGroup *)arg0)->batterAnim, -1);
        PlateUmpireModel_Destroy(&((PlateGroup *)arg0)->plateUmpireModel, -1);
        PlateCatcherModel_Destroy(&((PlateGroup *)arg0)->plateCatcherModel, -1);
        PlatePitcherModel_Destroy(&((PlateGroup *)arg0)->platePitcherModel, -1);
        PlateBatterModel_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
extern "C" {
void *MatchCrew_GetHomeUmpire(void *);
void PlateGroup_PlaceCatcher(u8 *);
void PlateGroup_PlaceUmpire(u8 *);
void PlateGroup_StartPitcherWait(u8 *);
s32 Bases_CountOccupied(void);
void PitcherAnim_SetFromStretch(void *, s32);
void Look_DressForMatch(void *, void *, void *);
}
struct Body17B2E8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(void *, s32);
};
/* Readies the players around the plate: batter, pitcher, catcher and umpire, all hidden until the play. */
extern "C" s32 PlateGroup_Init(u8 *p, void *skin) {
    s32 who;
    who = (s32)MatchLoad_GetCrew((void *)MatchLoad_Get());
    PlateCatcherModel_Init(&((PlateGroup *)p)->plateCatcherModel, skin);
    CatcherAnim_SetModel(((PlateGroup *)p)->catcherAnim, p + OFFSET_OF(PlateGroup, plateCatcherModel), (void *)((s32)MotionFiles_GetCatcherMotions(MotionFiles_Get())));
    PlateGroup_PlaceCatcher(p);
    CatcherAnim_Start(p + OFFSET_OF(PlateGroup, catcherAnim), 0);
    CatcherAnim_Update(p + OFFSET_OF(PlateGroup, catcherAnim));
    ((Body17B2E8 *)(p + OFFSET_OF(PlateGroup, plateCatcherModel)))->vf10(0);
    ((Body17B2E8 *)p)->vf58(skin, 1);
    PlateGroup_PlaceBatter(p);
    BatterAnim_Start(((PlateGroup *)p)->batterAnim, 1);
    BatterAnim_Update(p + OFFSET_OF(PlateGroup, batterAnim));
    PlateBatterModel_PlaceBat(p);
    ((Body17B2E8 *)p)->vf10(0);
    PlatePitcherModel_Init(&((PlateGroup *)p)->platePitcherModel, skin);
    PlateGroup_PlacePitcher(p);
    if (Bases_CountOccupied()) {
        PitcherAnim_SetFromStretch(&((PlateGroup *)p)->pitcherAnim, 1);
    } else {
        PitcherAnim_SetFromStretch(&((PlateGroup *)p)->pitcherAnim, 0);
    }
    PlateGroup_StartPitcherWait(p);
    ((Body17B2E8 *)(p + OFFSET_OF(PlateGroup, platePitcherModel)))->vf10(0);
    PlateUmpireModel_Init(&((PlateGroup *)p)->plateUmpireModel, skin);
    UmpireAnim_SetModel(((PlateGroup *)p)->umpireAnim, p + OFFSET_OF(PlateGroup, plateUmpireModel), (void *)((s32)MotionFiles_GetUmpireMotions(MotionFiles_Get())));
    PlateGroup_PlaceUmpire(p);
    UmpireAnim_Start(p + OFFSET_OF(PlateGroup, umpireAnim), 0);
    UmpireAnim_Update(p + OFFSET_OF(PlateGroup, umpireAnim));
    Look_DressForMatch(p + OFFSET_OF(PlateGroup, plateUmpireModel), MatchCrew_GetHomeUmpire((void *)who), 0);
    ((Body17B2E8 *)(p + OFFSET_OF(PlateGroup, plateUmpireModel)))->vf10(0);
    return 1;
}
#pragma cplusplus reset

/* Gives the figure of the batter of the at-bat. */
void PlateGroup_GetBatter(void) {
}

/* Gives the figure of the pitcher of the at-bat. */
void *PlateGroup_GetPitcher(void *arg0) {
    return (&((PlateGroup *)arg0)->platePitcherModel);
}

/* Gives the figure of the catcher of the at-bat. */
void *PlateGroup_GetCatcher(void *arg0) {
    return (&((PlateGroup *)arg0)->plateCatcherModel);
}

/* Gives the figure of the umpire behind the plate. */
void *PlateGroup_GetUmpire(void *arg0) {
    return (&((PlateGroup *)arg0)->plateUmpireModel);
}

/* Gives what moves the batter of the at-bat. */
void *PlateGroup_GetBatterAnim(void *arg0) {
    return ((PlateGroup *)arg0)->batterAnim;
}

/* Gives what moves the pitcher of the at-bat. */
void *PlateGroup_GetPitcherAnim(void *arg0) {
    return (&((PlateGroup *)arg0)->pitcherAnim);
}
#pragma cplusplus on
extern "C" {
void PlateGroup_SetBatFade(u8 *);
void Model_SetPosition(void *, void *);
void Model_SetRotation(void *, void *);
void Anim_SetMoverMirrored(void *, s32);
}
#define GAME_17B4DC(at) (*(u8 **)(((u8 *)gMatch) + (at)))
/* Puts the batter on their side of the plate, facing it, with their own look and bat. */
extern "C" void PlateGroup_PlaceBatter(u8 *p) {
    BatterAnim_SetModel(((PlateGroup *)p)->batterAnim, p, (s32)MotionFiles_GetBattingForm(MotionFiles_Get(), GAME_17B4DC(0x19EF0)[5]), (s32)MotionFiles_GetBatterShared(MotionFiles_Get()), (s32)MotionFiles_GetBatterExtra(MotionFiles_Get()), PlateBatterModel_GetBat(p));
    PlateGroup_SetBatFade(p);
    if (gMatch->leftBatter == 0) {
        f32 at[4] __attribute__((aligned(16)));
        f32 turn[4] __attribute__((aligned(16)));
        Model_SetPosition(p, Math_SetVec4(at, -11.6875f, 0.0f, 1.0f));
        Model_SetRotation(p, Math_SetVec4(turn, 0.0f, 3.1415927f, 0.0f));
        PlateBatterModel_SetSide(p, 0);
        Anim_SetMoverMirrored(((PlateGroup *)p)->batterAnim, 0);
    } else {
        f32 at[4] __attribute__((aligned(16)));
        f32 turn[4] __attribute__((aligned(16)));
        Model_SetPosition(p, Math_SetVec4(at, 11.6875f, 0.0f, 1.0f));
        Model_SetRotation(p, Math_SetVec4(turn, 0.0f, 3.1415927f, 0.0f));
        PlateBatterModel_SetSide(p, 1);
        Anim_SetMoverMirrored(((PlateGroup *)p)->batterAnim, 1);
    }
    Look_DressForMatch(p, GAME_17B4DC(0x19F10), GAME_17B4DC(0x19EF0));
    PlateBatterModel_SetBatType(p, Look_GetBatModel(GAME_17B4DC(0x19F10)));
    BatModel_MakeWhole(PlateBatterModel_GetBat(p));
    {
        f32 none[4] __attribute__((aligned(16)));
        Anim_SetHeadTurn(fn_1_B9BD0(p), Math_SetVec4(none, 0.0f, 0.0f, 0.0f));
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void PitcherAnim_SetModel(void *, void *, void *);
void Model_SetAccessory1(void *, s32);
void Model_SetAccessory2(void *, s32);
f32 Field_GetMoundHeight(s32);
void Model_SetGloveColor(void *, s32);
}
#define GAME_17B6B4(at) (*(u8 **)(((u8 *)gMatch) + (at)))
/* Puts the pitcher on the mound, at the height the ground has there. */
extern "C" void PlateGroup_PlacePitcher(u8 *p) {
    PitcherAnim_SetModel(&((PlateGroup *)p)->pitcherAnim, &((PlateGroup *)p)->platePitcherModel, MotionFiles_GetPitchingForm(MotionFiles_Get(), 0));
    if (gMatch->leftPitcher == 0) {
        f32 at[4] __attribute__((aligned(16)));
        Model_SetPosition(&((PlateGroup *)p)->platePitcherModel, Math_SetVec4(at, 0.0f, 10.26739f * Field_GetMoundHeight((s32)AtBatScene_Get()), -189.33069f));
        Model_SetSide(&((PlateGroup *)p)->platePitcherModel, 0);
        Anim_SetMoverMirrored(&((PlateGroup *)p)->pitcherAnim, 0);
    } else {
        f32 at[4] __attribute__((aligned(16)));
        Model_SetPosition(&((PlateGroup *)p)->platePitcherModel, Math_SetVec4(at, 0.0f, 10.26739f * Field_GetMoundHeight((s32)AtBatScene_Get()), -189.33069f));
        Model_SetSide(&((PlateGroup *)p)->platePitcherModel, 1);
        Anim_SetMoverMirrored(&((PlateGroup *)p)->pitcherAnim, 1);
    }
    ((PlateGroup *)p)->unk78FC = 0;
    Look_DressForMatch(&((PlateGroup *)p)->platePitcherModel, GAME_17B6B4(0x19FA0), GAME_17B6B4(0x19EF4));
    Model_SetGloveColor(&((PlateGroup *)p)->platePitcherModel, Look_GetGloveModel(GAME_17B6B4(0x19FA0)));
    {
        f32 none[4] __attribute__((aligned(16)));
        Anim_SetHeadTurn(fn_1_B9BD0(&((PlateGroup *)p)->platePitcherModel), Math_SetVec4(none, 0.0f, 0.0f, 0.0f));
    }
    Model_SetAccessory1(&((PlateGroup *)p)->platePitcherModel, 0);
    Model_SetAccessory2(&((PlateGroup *)p)->platePitcherModel, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
u8 Player_GetThrowingHand(void *);
}
#define GAME_17B840(at) (*(u8 **)(((u8 *)gMatch) + (at)))
/* Puts the catcher behind the plate, facing the field, with the glove on their own hand. */
extern "C" void PlateGroup_PlaceCatcher(u8 *p) {
    {
        f32 at[4] __attribute__((aligned(16)));
        Model_SetPosition(&((PlateGroup *)p)->plateCatcherModel, Math_SetVec4(at, 0.0f, 0.0f, 20.53478f));
    }
    {
        f32 turn[4] __attribute__((aligned(16)));
        Model_SetRotation(&((PlateGroup *)p)->plateCatcherModel, Math_SetVec4(turn, 0.0f, 3.1415927f, 0.0f));
    }
    if (Player_GetThrowingHand(GAME_17B840(0x19FB8)) == 0) {
        PlateCatcherModel_SetSide(&((PlateGroup *)p)->plateCatcherModel, 0);
        Anim_SetMoverMirrored(((PlateGroup *)p)->catcherAnim, 0);
    } else {
        PlateCatcherModel_SetSide(&((PlateGroup *)p)->plateCatcherModel, 1);
        Anim_SetMoverMirrored(((PlateGroup *)p)->catcherAnim, 1);
    }
    Look_DressForMatch(&((PlateGroup *)p)->plateCatcherModel, GAME_17B840(0x19FB8), GAME_17B840(0x19EF4));
    Model_SetGloveColor(&((PlateGroup *)p)->plateCatcherModel, Look_GetGloveModel(GAME_17B840(0x19FB8)));
    Model_SetCatcherGear(&((PlateGroup *)p)->plateCatcherModel, Look_GetCatcherGear(GAME_17B840(0x19FB8)));
    {
        f32 none[4] __attribute__((aligned(16)));
        Anim_SetHeadTurn(fn_1_B9BD0(&((PlateGroup *)p)->plateCatcherModel), Math_SetVec4(none, 0.0f, 0.0f, 0.0f));
    }
}
#pragma cplusplus reset

extern f32 Field_GetMoundHeight(s32);
extern void Anim_SetMoverMirrored(void *, s32);
extern void Look_DressForMatch(void *, void *, void *);
extern void Model_SetGloveColor(void *, s32);
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
#pragma opt_loop_invariants off
#pragma optimization_level 3
extern u8 Player_GetThrowingHand(void *);
extern void Model_SetRotation(void *, void *);
extern void *MatchCrew_GetHomeUmpire(void *);
extern void Model_SetUniform(void *, void *);
#pragma dont_inline on
/* Puts the umpire behind the catcher, with the umpires' suit and a blank face. */
void PlateGroup_PlaceUmpire(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    f32 u[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));
    s32 x = (s32)MatchLoad_GetCrew((void *)MatchLoad_Get());
    Model_SetPosition(&((PlateGroup *)arg0)->plateUmpireModel, Math_SetVec4(v, 0.0f, 0.0f, 30.53478f));
    Model_SetRotation(&((PlateGroup *)arg0)->plateUmpireModel, Math_SetVec4(u, 0.0f, 3.1415927f, 0.0f));
    Model_SetSide(&((PlateGroup *)arg0)->plateUmpireModel, 0);
    Anim_SetMoverMirrored(((PlateGroup *)arg0)->umpireAnim, 0);
    Look_DressForMatch(&((PlateGroup *)arg0)->plateUmpireModel, MatchCrew_GetHomeUmpire((void *)x), 0);
    Model_SetFace(&((PlateGroup *)arg0)->plateUmpireModel, 0xF6);
    Model_SetUniform(&((PlateGroup *)arg0)->plateUmpireModel, Look_GetSpecialUniform(0, 0));
    Anim_SetHeadTurn(fn_1_B9BD0(&((PlateGroup *)arg0)->plateUmpireModel), Math_SetVec4(w, 0.0f, 0.0f, 0.0f));
}
#pragma dont_inline reset
extern s8 fn_1_17C240(void *arg0);
extern s32 PlateGroup_IsPitchStarted(u8 *who);
extern s32 PlateGroup_GetHitSide(u8 *who);
extern s32 PlateGroup_IsBigHit(u8 *who);
extern s32 PlateGroup_IsPitchInside(u8 *who);
extern s32 PlateGroup_IsFullFinish(u8 *who);
extern s32 PlateGroup_IsLowHitFinish(u8 *who);
extern f32 PlateGroup_GetBuntHeight(void *arg0);
/* One frame of the batter: waits, takes stance, picks a gesture, a bunt or a swing, and sets how fast each one goes. */
void PlateGroup_UpdateBatter(u8 *p) {
    if ((void *)gMatch->batter.who == 0) {
        return;
    }
    switch (BatterAnim_GetMotion(((PlateGroup *)p)->batterAnim)) {
    case 1:
    case 2:
        if (PlateGroup_IsPitchStarted(p) != 0) {
            BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 3);
        }
        break;
    case 3:
        if (PitcherAnim_GetMotion(&((PlateGroup *)p)->pitcherAnim) == 3) {
            BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 4);
        }
        break;
    case 5:
        if (((AtBatState *)gAtBat)->swingStep == 8) {
            if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, batterAnim)) != 0 && ((AtBatState *)gAtBat)->powerSwing != 0) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x13);
            }
        } else if (BatterAnim_IsContactFrame(p + OFFSET_OF(PlateGroup, batterAnim)) != 0) {
            if (gMatch->hitSide != 0 && gMatch->hitSide != 5) {
                break;
            }
            if (PlateGroup_GetHitSide(p) == 1 && ((AtBatState *)gAtBat)->unk3768A != 0 && PlateGroup_IsBigHit(p) == 0) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 7);
            } else if (PlateGroup_GetHitSide(p) == 2 && ((AtBatState *)gAtBat)->unk3768A != 0 && Player_HasSprayHitterTrait((void *)gMatch->batter.who) <= 0) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 8);
            } else if (PlateGroup_IsPitchInside(p) != 0 && ((AtBatState *)gAtBat)->unk3768A == 0 && ((AtBatState *)gAtBat)->unk376AE < 8 && ((AtBatState *)gAtBat)->unk376AE > 1) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 9);
            } else if (((AtBatState *)gAtBat)->unk3768A == 0 && PlateGroup_IsReachingOutside(p) != 0 && ((AtBatState *)gAtBat)->unk376AE >= 2) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 10);
            } else if (((AtBatState *)gAtBat)->unk3768A == 0 && PlateGroup_IsReachingLow(p) != 0) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 14);
            }
        } else if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, batterAnim)) != 0) {
            if (gMatch->hitSide != 0 && gMatch->hitSide != 5) {
                BatterAnim_SetHomeRunPose(p + OFFSET_OF(PlateGroup, batterAnim), PlateGroup_PickHomeRunPose(p));
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x35);
            } else if (((AtBatState *)gAtBat)->unk3767B & 1) {
                if (Rand_Range(1) != 0) {
                    BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x16);
                } else {
                    BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x17);
                }
            } else if (((AtBatState *)gAtBat)->brokenBat != 0 && !(((AtBatState *)gAtBat)->unk3767B & 1)) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x15);
            } else if (((AtBatState *)gAtBat)->swingStep == 0x14) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 12);
            } else if (((AtBatState *)gAtBat)->swingStep == 0x13) {
                switch (fn_1_17C240((void *)gMatch->batter.who) != 0 ? 0 : Rand_Range(2)) {
                case 0:
                    BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 13);
                    break;
                case 1:
                    BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x25);
                    break;
                case 2:
                    BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x26);
                    break;
                }
            } else if (((AtBatState *)gAtBat)->swingStep == 0x12) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x18);
            } else if (((AtBatState *)gAtBat)->swingStep == 11) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 15);
            } else if (PlateGroup_IsBigHit(p) != 0) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x11);
            } else if (((AtBatState *)gAtBat)->unk3768A != 0 && ((AtBatState *)gAtBat)->cursorOnBall != 0 && PlateGroup_IsFullFinish(p) != 0) {
                if (PlateGroup_IsFullFinish(p) == 2) {
                    BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x11);
                } else {
                    BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x10);
                }
            } else if (((AtBatState *)gAtBat)->powerSwing != 0) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x13);
            }
        } else if (BatterAnim_IsBeforeContact(p + OFFSET_OF(PlateGroup, batterAnim)) == 0 && !(((AtBatState *)gAtBat)->swingMarks & 0x10) && !(((AtBatState *)gAtBat)->swingMarks & 8)
            && (u32)(((AtBatState *)gAtBat)->batterState - 1) <= 1) {
            BatterAnim_SetRate(p + OFFSET_OF(PlateGroup, batterAnim), 1.0f);
        }
        break;
    case 19:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, batterAnim)) != 0 && ((AtBatState *)gAtBat)->unk3768A == 0 && ((AtBatState *)gAtBat)->swingStep == 11) {
            BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x14);
            if (((AtBatState *)gAtBat)->phase < 1) {
                BatterAnim_SetDelay(p + OFFSET_OF(PlateGroup, batterAnim), 8);
            } else {
                BatterAnim_SetDelay(p + OFFSET_OF(PlateGroup, batterAnim), 0);
            }
        }
        break;
    case 7:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, batterAnim)) == 0) {
            if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) > 3.5f && ((AtBatState *)gAtBat)->unk3768A == 0) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 9);
            } else if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) > 4.0f && PlateGroup_IsLowHitFinish(p) != 0 && ((AtBatState *)gAtBat)->cursorOnBall != 0 && ((AtBatState *)gAtBat)->unk3768A != 0) {
                BatterAnim_Start(p + OFFSET_OF(PlateGroup, batterAnim), 0x12);
            }
        }
        break;
    case 39:
        if (((AtBatState *)gAtBat)->swingStep == 9) {
            BatterAnim_SetRate(p + OFFSET_OF(PlateGroup, batterAnim), 1.0f);
        } else {
            BatterAnim_SetRate(p + OFFSET_OF(PlateGroup, batterAnim), 0.0f);
        }
        break;
    case 24:
        if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) > 12.5f && Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) < 13.5f) {
            Input_StartRumble(100, 3, 5, fn_1_17C268());
            Sound_Post(0x2016);
        }
        break;
    case 40:
    case 42: {
        f32 rate;
        if (Player_GetBuntTrait((void *)gMatch->batter.who) == 2) {
            rate = 2.5f;
        } else if (Player_GetBuntTrait((void *)gMatch->batter.who) == 1) {
            rate = 2.0f;
        } else {
            rate = 1.5f;
        }
        if (((AtBatState *)gAtBat)->phase != 0) {
            rate += 0.5f;
        }
        rate *= 0.75f;
        BatterAnim_SetRate(p + OFFSET_OF(PlateGroup, batterAnim), rate);
        break;
    }
    case 41:
        BatterAnim_SetReach(p + OFFSET_OF(PlateGroup, batterAnim), 0.0f, PlateGroup_GetBuntHeight(p));
        break;
    }
    BatterAnim_Update(p + OFFSET_OF(PlateGroup, batterAnim));
    PlateBatterModel_PlaceBat(p);
}

#pragma optimization_level reset
#pragma opt_loop_invariants reset
extern s32 Traits_HasSprayHitter(void *);
/* Tells whether the player hits well to all fields. */
s8 Player_HasSprayHitterTrait(void *arg0) {
    return Traits_HasSprayHitter(((Player *)arg0)->traits);
}

s8 fn_1_17C240(void *arg0) {
    return Traits_HasOwnManner(((Player *)arg0)->traits);
}

u8 fn_1_17C268(void) {
    return Match_GetBattingPlayer();
}

extern MatchState *gMatch;
/* Tells which of the two people playing has the team at bat. */
u8 Match_GetBattingPlayer(void) {
    return gMatch->unk3 ^ gMatch->bottom;
}

extern s32 Traits_GetBunt(void *);
/* Tells how well the player bunts: normal, good or great. */
s8 Player_GetBuntTrait(void *arg0) {
    return Traits_GetBunt(((Player *)arg0)->traits);
}
extern void PitcherAnim_SetDeliveryRate(void *, f32);
extern s32 PlateGroup_GetReleaseStage(u8 *arg0);
extern void PlateGroup_StartDelivery(u8 *arg0);
/* One frame of the pitcher: waits between signs, follows the pitch and goes back to waiting when each move ends. */
s32 fn_1_1801B8(void);
/* Moves the pitcher for one frame: waits, takes the sign and throws. */
void PlateGroup_UpdatePitcher(u8 *p) {
    if ((void *)gMatch->fielder[0].who == 0) {
        return;
    }
    if (Bases_CountOccupied()) {
        PitcherAnim_SetFromStretch(&((PlateGroup *)p)->pitcherAnim, 1);
    } else {
        PitcherAnim_SetFromStretch(&((PlateGroup *)p)->pitcherAnim, 0);
    }
    switch (PitcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
    case 0:
        if (((PlateGroup *)p)->unk78FC > 0) {
            ((PlateGroup *)p)->unk78FC -= 1;
            PitcherAnim_Update(p + OFFSET_OF(PlateGroup, pitcherAnim));
            return;
        }
        ((PlateGroup *)p)->unk78FC = Rand_RangeFromMatch(150) + 10;
        if (((AtBatState *)gAtBat)->state == 10) {
            PlateGroup_DecideRunnerLook(p);
        }
        break;
    case 2:
        if (PlateGroup_GetReleaseStage(p) == 1 && ((AtBatState *)gAtBat)->releaseDelay != 0) {
            PitcherAnim_SetDeliveryRate(p + OFFSET_OF(PlateGroup, pitcherAnim), 0.0f);
            ((AtBatState *)gAtBat)->releaseDelay--;
        } else if (((s32 (*)(u8 *))fn_1_1801B8)(p)) {
            PitcherAnim_SetDeliveryRate(p + OFFSET_OF(PlateGroup, pitcherAnim), 0.5f);
        } else if (Trait_IsPitchHidden() == 0 && Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, pitcherAnim)) >= PitcherAnim_GetReleaseFrame(p) - 2.5f
                   && Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, pitcherAnim)) < PitcherAnim_GetReleaseFrame(p) && ((AtBatState *)gAtBat)->view != 2) {
            PitcherAnim_SetDeliveryRate(p + OFFSET_OF(PlateGroup, pitcherAnim), 0.5f);
        } else {
            PitcherAnim_SetDeliveryRate(p + OFFSET_OF(PlateGroup, pitcherAnim), 1.0f);
        }
        break;
    case 3:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 9:
    case 10:
    case 11:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 33:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
            PitcherAnim_SetFromStretch(p + OFFSET_OF(PlateGroup, pitcherAnim), 1);
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 7:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 8:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 27:
    case 28:
    case 29:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 26:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 25:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 21:
        if (((AtBatState *)gAtBat)->pressure == 0) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 22:
        if (((AtBatState *)gAtBat)->pressure == 0) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    case 24:
        if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, pitcherAnim))) {
            if (((AtBatState *)gAtBat)->phase == 1) {
                PlateGroup_StartDelivery(p);
            } else {
                PlateGroup_StartPitcherWait(p);
            }
        }
        break;
    case 23:
        if (((AtBatState *)gAtBat)->pressure == 0) {
            PlateGroup_StartPitcherWait(p);
        }
        break;
    }
    PitcherAnim_Update(p + OFFSET_OF(PlateGroup, pitcherAnim));
}
extern BOOL AtBatScene_IsBatterIntroOn(u8 *);
extern void PlateGroup_NotifyCatcher(u8 *, s32);
typedef struct Spot4 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Spot4;
/* One frame of the catcher: gestures while waiting, gets ready with the pitch and moves the glove to it. */
void PlateGroup_UpdateCatcher(u8 *p) {
    if (((AtBatState *)gAtBat)->phase == 0) {
        Spot4 at;
        Model_SetPosition(&((PlateGroup *)p)->plateCatcherModel, Math_SetVec4(&at.x, 0.0f, 0.0f, 20.53478f));
        ((PlateGroup *)p)->unk7900 = 0;
        ((PlateGroup *)p)->unk7904 = 0;
        ((PlateGroup *)p)->unk7908 = 0;
        ((PlateGroup *)p)->unk790C = 0;
        if (*(u16 *)(gMatch->fielder[0].record + 4) == 0 && ((PlateGroup *)p)->unk7910 == 0 && Practice_IsPitching() == 0
            && ((AtBatState *)gAtBat)->warmUp == 0 && ((AtBatState *)gAtBat)->state == 6) {
            if (Rand_Range(1) != 0) {
                PlateGroup_NotifyCatcher(p, 8);
            } else {
                PlateGroup_NotifyCatcher(p, 9);
            }
            ((PlateGroup *)p)->unk7910 = 1;
        } else if ((gMatch->fielder[0].record)[0x11] == 3 && ((PlateGroup *)p)->unk7910 == 0 && Practice_IsPitching() == 0
            && ((AtBatState *)gAtBat)->warmUp == 0 && ((AtBatState *)gAtBat)->state == 6) {
            PlateGroup_NotifyCatcher(p, 10);
            ((PlateGroup *)p)->unk7910 = 1;
        } else if (((PlateGroup *)p)->unk7910 == 0 && CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) != 4 && CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) != 5 && ((AtBatState *)gAtBat)->state == 6
            && Player_GetCatcherTrait((void *)gMatch->fielder[1].who) > 2 && AtBatScene_IsBatterIntroOn((u8 *)AtBatScene_Get()) == 0) {
            ((PlateGroup *)p)->unk7910 = 1;
            PlateGroup_NotifyCatcher(p, 7);
        } else if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 4 || CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) == 5) {
            if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, catcherAnim)) != 0) {
                PlateGroup_NotifyCatcher(p, 0);
            }
        } else if (CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) == 12 || CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) == 13 || CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) == 14) {
            if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, catcherAnim)) != 0) {
                PlateGroup_NotifyCatcher(p, 2);
            }
        } else if (CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) != 4 && CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) != 5 && CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) != 3) {
            PlateGroup_NotifyCatcher(p, 0);
        }
        PlateCatcherModel_OpenMitt(p + OFFSET_OF(PlateGroup, plateCatcherModel));
    } else if (((AtBatState *)gAtBat)->phase == 1) {
        switch (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim)) {
        case 0:
        case 4:
        case 5:
            if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, catcherAnim)) != 0) {
                PlateGroup_NotifyCatcher(p, 1);
            }
            break;
        case 1:
        case 2:
            if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, catcherAnim)) != 0) {
                PlateGroup_NotifyCatcher(p, 1);
            }
            break;
        case 12:
        case 13:
        case 14:
            if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, catcherAnim)) != 0) {
                PlateGroup_NotifyCatcher(p, 1);
            }
            break;
        }
        ((PlateGroup *)p)->unk7910 = 0;
        if (((PlateGroup *)p)->unk790C > 12) {
            PlateCatcherModel_OpenMitt(&((PlateGroup *)p)->plateCatcherModel);
        }
        ((PlateGroup *)p)->unk790C += 1;
    } else if (((AtBatState *)gAtBat)->phase == 2) {
        if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 8 || CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) == 9) {
            if (Anim_IsMoverMotionOver(p + OFFSET_OF(PlateGroup, catcherAnim)) != 0 && ((AtBatState *)gAtBat)->frame < ((AtBatState *)gAtBat)->frameTotal / 2) {
                PlateGroup_NotifyCatcher(p, 5);
            }
        } else if (CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) != 6 && CatcherAnim_GetMotion(p + OFFSET_OF(PlateGroup, catcherAnim)) != 7 && (u32)Engine_GetFrameCount() % 3 == 0
            && ((AtBatState *)gAtBat)->frame < ((AtBatState *)gAtBat)->frameTotal / 2) {
            PlateGroup_NotifyCatcher(p, 5);
        }
    } else if (((AtBatState *)gAtBat)->phase == 3) {
        PlateGroup_NotifyCatcher(p, 5);
    } else if (((AtBatState *)gAtBat)->phase == 4) {
        PlateGroup_NotifyCatcher(p, 5);
        PlateCatcherModel_CloseMitt(&((PlateGroup *)p)->plateCatcherModel);
    }
    CatcherAnim_Update(((PlateGroup *)p)->catcherAnim);
}

/* Whether the presentation of the batter is still going on. */
BOOL AtBatScene_IsBatterIntroOn(u8 *arg0) {
    return *(s32 *)(arg0 + 0x78) != 0;
}

/* One frame of the umpire behind the plate: after a gesture goes back to his resting pose. */
void PlateGroup_UpdateUmpire(u8 *arg0) {
    s32 state = UmpireAnim_GetMotion(((PlateGroup *)arg0)->umpireAnim);
    if ((u32)(state - 6) <= 1 || state == 2 || state == 4) {
        if (Anim_IsMoverMotionOver(arg0 + OFFSET_OF(PlateGroup, umpireAnim)) != 0) {
            UmpireAnim_Start(arg0 + OFFSET_OF(PlateGroup, umpireAnim), 0);
        }
    }
    UmpireAnim_Update(arg0 + OFFSET_OF(PlateGroup, umpireAnim));
}
extern void Model_SetExpression(void *, s32);
/* Picks the look on the batter's face for what he is doing. */
void PlateGroup_PickBatterFace(u8 *p) {
    if (((AtBatState *)gAtBat)->powerSwing != 0) {
        Model_SetExpression(p, 3);
    } else {
        Model_SetExpression(p, 13);
    }
    switch (BatterAnim_GetMotion(((PlateGroup *)p)->batterAnim)) {
    case 0:
        Model_SetExpression(p, 0);
        break;
    case 25:
    case 26:
        Model_SetExpression(p, 3);
        break;
    case 3:
    case 43:
    case 44:
    case 46:
    case 52:
        if (((AtBatState *)gAtBat)->phase == 4) {
            if (gMatch->leftBatter != 0) {
                Model_SetExpression(p, 1);
            } else {
                Model_SetExpression(p, 2);
            }
        }
        break;
    case 10:
    case 16:
        if (gMatch->leftBatter != 0) {
            Model_SetExpression(p, 1);
        } else {
            Model_SetExpression(p, 2);
        }
        break;
    case 48:
    case 49:
        if (gMatch->leftBatter != 0) {
            Model_SetExpression(p, 1);
        } else {
            Model_SetExpression(p, 2);
        }
        break;
    case 13:
        if (gMatch->leftBatter != 0) {
            Model_SetExpression(p, 6);
        } else {
            Model_SetExpression(p, 5);
        }
        break;
    case 14:
        Model_SetExpression(p, 7);
        break;
    case 28:
        Model_SetExpression(p, 7);
        break;
    case 29:
    case 30:
        if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) < 31.0f) {
            Model_SetExpression(p, 7);
        } else {
            Model_SetExpression(p, 9);
        }
        break;
    case 31:
    case 32:
    case 33:
        if (gMatch->leftBatter != 0) {
            Model_SetExpression(p, 5);
        } else {
            Model_SetExpression(p, 6);
        }
        break;
    case 24:
        Model_SetExpression(p, 9);
        break;
    case 34:
        if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) < 31.0f) {
            Model_SetExpression(p, 3);
        } else if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) < 71.0f) {
            Model_SetExpression(p, 10);
        } else {
            if (gMatch->leftBatter != 0) {
                Model_SetExpression(p, 5);
            } else {
                Model_SetExpression(p, 6);
            }
        }
        break;
    case 35:
        if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) < 40.0f) {
            if (gMatch->leftBatter != 0) {
                Model_SetExpression(p, 2);
            } else {
                Model_SetExpression(p, 1);
            }
        } else if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) < 75.0f) {
            Model_SetExpression(p, 10);
        } else {
            Model_SetExpression(p, 4);
        }
        break;
    case 36:
    case 37:
        Model_SetExpression(p, 3);
        break;
    case 38:
        if (gMatch->leftBatter != 0) {
            Model_SetExpression(p, 5);
        } else {
            Model_SetExpression(p, 6);
        }
        break;
    case 23:
        if (gMatch->leftBatter != 0) {
            Model_SetExpression(p, 5);
        } else {
            Model_SetExpression(p, 6);
        }
        break;
    case 22:
        if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, batterAnim)) <= 5.0f) {
            Model_SetExpression(p, 7);
        } else {
            if (gMatch->leftBatter != 0) {
                Model_SetExpression(p, 5);
            } else {
                Model_SetExpression(p, 6);
            }
        }
        break;
    case 21:
        if (gMatch->leftBatter != 0) {
            Model_SetExpression(p, 6);
        } else {
            Model_SetExpression(p, 5);
        }
        break;
    case 27:
        break;
    default:
        if (((AtBatState *)gAtBat)->powerSwing != 0) {
            Model_SetExpression(p, 3);
        } else {
            Model_SetExpression(p, 13);
        }
        break;
    }
}
extern void Model_SetSkinColor(void *, s32);
/* Picks the look on the pitcher's face for what he is doing. */
void PlateGroup_PickPitcherFace(u8 *p) {
    u32 now;
    Model_SetSkinColor(&((PlateGroup *)p)->platePitcherModel, (s32)Look_GetSkinPalette(Player_GetSkinColor((void *)gMatch->fielder[0].who)));
    if (((AtBatState *)gAtBat)->pressure == 3) {
        now = PitcherAnim_GetMotion(&((PlateGroup *)p)->pitcherAnim);
        if (now - 13 <= 7 || now <= 3) {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 4);
        } else {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 9);
        }
        return;
    }
    Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 13);
    switch (PitcherAnim_GetMotion(&((PlateGroup *)p)->pitcherAnim)) {
    case 12:
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 4);
        break;
    case 7:
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 0);
        break;
    case 2: {
        f32 end = 2.0f + PitcherAnim_GetReleaseFrame(p);
        if (Anim_GetControllerFrame(((PlateGroup *)p)->batterAnim) < end) {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 3);
        }
        break;
    }
    case 5:
    case 6:
    case 9:
    case 33:
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 3);
        break;
    case 10:
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 10);
        break;
    case 11:
        switch (Player_GetSkinColor((void *)gMatch->fielder[0].who)) {
        case 0:
        case 1:
        case 2:
        case 3:
            Model_SetSkinColor(p + OFFSET_OF(PlateGroup, platePitcherModel), 12);
            break;
        case 4:
        case 5:
            Model_SetSkinColor(p + OFFSET_OF(PlateGroup, platePitcherModel), 13);
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            Model_SetSkinColor(p + OFFSET_OF(PlateGroup, platePitcherModel), 14);
            break;
        case 10:
        case 11:
            Model_SetSkinColor(p + OFFSET_OF(PlateGroup, platePitcherModel), 15);
            break;
        }
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 8);
        break;
    case 17:
    case 27:
        if (gMatch->leftPitcher != 0) {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 2);
        } else {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 1);
        }
        break;
    case 18:
    case 29:
        if (gMatch->leftPitcher != 0) {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 1);
        } else {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 2);
        }
        break;
    case 16:
        if (gMatch->leftPitcher != 0) {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 1);
        } else {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 2);
        }
        break;
    case 22:
    case 23:
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 9);
        break;
    case 21:
        if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, pitcherAnim)) <= 23.0f) {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 9);
        } else if (Anim_GetControllerFrame(p + OFFSET_OF(PlateGroup, pitcherAnim)) <= 34.0f) {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 7);
        } else {
            Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 0);
        }
        break;
    case 25:
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 4);
        break;
    case 34:
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 0);
        break;
    case 30:
    case 31:
    case 32:
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 3);
        break;
    case 4:
        break;
    default:
        Model_SetExpression(p + OFFSET_OF(PlateGroup, platePitcherModel), 13);
        break;
    }
}

void PlateGroup_StartSwing(Unk7730Owner *arg0);
void PlateGroup_StartBatterAlert(Unk7730Owner *arg0);
void PlateGroup_StartBatterSettle(Unk7730Owner *arg0);
void PlateGroup_StartStance(u8 *arg0);
void PlateGroup_StartContact(Unk7730Owner *arg0);
void fn_1_17E8DC(void *arg0);
void fn_1_17E8E0(void);
void PlateGroup_StartMissFall(Unk7730Owner *arg0);
void PlateGroup_StartStrikeoutFinish(Unk7730Owner *arg0);
void PlateGroup_StartSwingReturn(u8 *arg0);
void PlateGroup_StartFoulPain(u8 *arg0);
void PlateGroup_StartHitByPitch(void *arg0);
void PlateGroup_StartDodge(u8 *arg0);
void PlateGroup_StartBatterRecenter(u8 *arg0);
void PlateGroup_StartCloseStrike(u8 *arg0);
void PlateGroup_StartCalledStrikeout(void *arg0);
void PlateGroup_StartShowBunt(void *arg0);
void PlateGroup_StartDragBunt(Unk7730Owner *arg0);
void PlateGroup_StartRunAfterBunt(void *arg0);
void PlateGroup_StartDragBuntRun(Unk7730Owner *arg0);
void PlateGroup_StartBuntPullBack(u8 *arg0);
void PlateGroup_StartFungo(u8 *arg0);
void PlateGroup_StartBluffBunt(u8 *arg0);
void PlateGroup_StartSwingAfterBluff(Unk7730Owner *arg0);
void PlateGroup_StartBluffContact(u8 *arg0);
void PlateGroup_StartCatcherRest(u8 *arg0);
void PlateGroup_StartCatcherWatchPole(u8 *arg0);
void PlateGroup_StartCatcherReady(u8 *arg0);
void PlateGroup_StartCatcherSquat(u8 *arg0);
void PlateGroup_SetCatcherSpot(void *arg0);
void CatcherGlove_MoveToBall(u8 *);
void PlateGroup_StartCatcherSign(void *arg0);
void PlateGroup_StartCatcherGreetA(u8 *arg0);
void PlateGroup_StartCatcherGreetB(u8 *arg0);
void PlateGroup_StartCatcherCalm(u8 *arg0);
void fn_1_181084(u8 *arg0);
void PlateGroup_StartCatcherLunge(void *arg0);
void fn_1_181238(u8 *arg0);
void PlateGroup_StartCatcherBlock(void *arg0);

#pragma opt_common_subs off
/* Gives the catcher his expression: a worried one when the ball gets away or he is hit by a foul. */
void PlateGroup_PickCatcherFace(u8 *arg0) {
    if (gMatch->play == 6 || gMatch->play == 7
        || (((AtBatState *)gAtBat)->phase > 2 && (((AtBatState *)gAtBat)->pitchFlags & 0x22))
        || (((AtBatState *)gAtBat)->phase > 2
            && (0.0f != ((AtBatState *)gAtBat)->gloveX || 0.0f != ((AtBatState *)gAtBat)->gloveY)
            && ((AtBatState *)gAtBat)->hitDistance > 90.0f)) {
        Model_SetExpression(&((PlateGroup *)arg0)->plateCatcherModel, 7);
    } else {
        Model_SetExpression(&((PlateGroup *)arg0)->plateCatcherModel, 0);
    }
}

/* Gives the umpire his expression by the call he is making. */
void PlateGroup_PickUmpireFace(u8 *arg0) {
    switch (UmpireAnim_GetMotion(((PlateGroup *)arg0)->umpireAnim)) {
    case 7:
        Model_SetExpression(&((PlateGroup *)arg0)->plateUmpireModel, 10);
        break;
    case 8:
        Model_SetExpression(&((PlateGroup *)arg0)->plateUmpireModel, 3);
        break;
    default:
        Model_SetExpression(&((PlateGroup *)arg0)->plateUmpireModel, 0);
        break;
    }
}

/* Passes a message of the play to the batter: stance, swing, bunt, dodge, hit by pitch. */
void PlateGroup_NotifyBatter(void *arg0, u32 arg1) {
    switch (arg1) {
    case 8:
    case 9:
        PlateGroup_StartSwing(arg0);
        break;
    case 12:
        PlateGroup_StartBatterAlert(arg0);
        break;
    case 13:
        PlateGroup_StartBatterSettle(arg0);
        break;
    case 1:
        PlateGroup_StartStance(arg0);
        break;
    case 2:
        PlateGroup_StartSwing(arg0);
        break;
    case 31:
    case 32:
    case 33:
        PlateGroup_StartContact(arg0);
        break;
    case 34:
        fn_1_17E8DC(arg0);
        break;
    case 3:
        fn_1_17E8E0();
        break;
    case 18:
        PlateGroup_StartMissFall(arg0);
        break;
    case 19:
        PlateGroup_StartStrikeoutFinish(arg0);
        break;
    case 20:
        fn_1_17E8E0();
        break;
    case 11:
        PlateGroup_StartSwingReturn(arg0);
        break;
    case 23:
        PlateGroup_StartFoulPain(arg0);
        break;
    case 21:
        PlateGroup_StartHitByPitch(arg0);
        break;
    case 22:
        PlateGroup_StartDodge(arg0);
        break;
    case 24:
        PlateGroup_StartBatterRecenter(arg0);
        break;
    case 25:
        PlateGroup_StartCloseStrike(arg0);
        break;
    case 26:
        PlateGroup_StartCalledStrikeout(arg0);
        break;
    case 7:
        PlateGroup_StartShowBunt(arg0);
        break;
    case 14:
        PlateGroup_StartBunt(arg0);
        break;
    case 17:
        PlateGroup_StartDragBunt(arg0);
        break;
    case 15:
        PlateGroup_StartRunAfterBunt(arg0);
        break;
    case 16:
        PlateGroup_StartDragBuntRun(arg0);
        break;
    case 27:
        PlateGroup_StartBuntPullBack(arg0);
        break;
    case 35:
        PlateGroup_StartFungo(arg0);
        break;
    case 28:
        PlateGroup_StartBluffBunt(arg0);
        break;
    case 29:
        PlateGroup_StartSwingAfterBluff(arg0);
        break;
    case 30:
        PlateGroup_StartBluffContact(arg0);
        break;
    }
}
extern void PlateGroup_StartPitcherRecover(u8 *arg0);
extern void fn_1_17F640(u8 *arg0);
extern void PlateGroup_StartPickoffGloveSide(u8 *arg0);
extern void PlateGroup_StartPickoffToSecond(u8 *arg0);
extern void PlateGroup_StartPickoffArmSide(u8 *arg0);
extern void PlateGroup_StartPitcherCloseBall(u8 *arg0);
extern void PlateGroup_StartPitcherStrikeoutJoy(u8 *arg0);
extern void PlateGroup_StartPitcherWalkDismay(u8 *arg0);
extern void PlateGroup_StartPitcherAnger(u8 *arg0);
extern void PlateGroup_StartPitcherRegret(u8 *arg0);
extern void PlateGroup_StartPitcherFidget(u8 *arg0);
extern void PlateGroup_StartPitcherWatchHit(u8 *arg0, s32 arg1);
extern void PlateGroup_StartPitcherWatchPopup(u8 *arg0);
extern void PlateGroup_StartPitcherVictory(u8 *arg0);
extern void PlateGroup_StartPitcherWarmUp(u8 *arg0);
/* Passes what happens in the play to the pitcher and to the others around the plate. */
void PlateGroup_NotifyPitcher(u8 *p, u32 what) {
    if (Bases_CountOccupied()) {
        PitcherAnim_SetFromStretch(&((PlateGroup *)p)->pitcherAnim, 1);
    } else {
        PitcherAnim_SetFromStretch(&((PlateGroup *)p)->pitcherAnim, 0);
    }
    switch (what) {
    case 1:
        PlateGroup_StartPitcherWait(p);
        break;
    case 2:
        PlateGroup_StartDelivery(p);
        break;
    case 23: {
        u8 now = ((AtBatState *)gAtBat)->swingMarks;
        if (now == 0x40 || now == 0x80 || now == 0x20) {
            PitcherAnim_SetFromStretch(&((PlateGroup *)p)->pitcherAnim, 1);
        }
        PlateGroup_StartPitcherRecover(p);
        break;
    }
    case 3:
        fn_1_17F640(p);
        break;
    case 4:
        PlateGroup_StartPitcherStepOff(p);
        break;
    case 6: {
        u8 kind = ((AtBatState *)gAtBat)->mode;
        if (kind == 1) {
            if (gMatch->leftPitcher != 0) {
                PlateGroup_StartPickoffArmSide(p);
            } else {
                PlateGroup_StartPickoffGloveSide(p);
            }
        } else if (kind == 2) {
            PlateGroup_StartPickoffToSecond(p);
        } else if (kind == 3) {
            if (gMatch->leftPitcher != 0) {
                PlateGroup_StartPickoffGloveSide(p);
            } else {
                PlateGroup_StartPickoffArmSide(p);
            }
        }
        break;
    }
    case 7:
        PlateGroup_StartPitcherCloseBall(p);
        break;
    case 10:
        PlateGroup_StartPitcherStrikeoutJoy(p);
        break;
    case 11:
        PlateGroup_StartPitcherWalkDismay(p);
        break;
    case 12:
        PlateGroup_StartPitcherAnger(p);
        break;
    case 13:
        PlateGroup_StartPitcherRegret(p);
        break;
    case 14:
        PlateGroup_StartPitcherFidget(p);
        break;
    case 16:
        PlateGroup_StartPitcherWatchHit(p, 1);
        break;
    case 17:
        PlateGroup_StartPitcherWatchHit(p, 3);
        break;
    case 15:
        PlateGroup_StartPitcherWatchHit(p, 0);
        break;
    case 18:
        PlateGroup_StartPitcherWatchHit(p, 4);
        break;
    case 19:
        PlateGroup_StartPitcherWatchHit(p, 5);
        break;
    case 20:
        PlateGroup_StartPitcherWatchHit(p, 6);
        break;
    case 21:
        PlateGroup_StartPitcherWatchPopup(p);
        break;
    case 22:
        PlateGroup_StartPitcherVictory(p);
        break;
    case 25:
        PlateGroup_StartPitcherWarmUp(p);
        break;
    }
}

/* Passes a message of the play to the catcher: rest, sign, move to the ball, catch, block or throw. */
void PlateGroup_NotifyCatcher(u8 *arg0, s32 arg1) {
    if (arg1 == ((PlateGroup *)arg0)->unk7914 && arg1 != 0 && arg1 != 5) {
        return;
    }
    ((PlateGroup *)arg0)->unk7914 = arg1;
    switch (arg1) {
    case 0:
        PlateGroup_StartCatcherRest(arg0);
        break;
    case 1:
        PlateGroup_StartCatcherReady(arg0);
        break;
    case 2:
        PlateGroup_StartCatcherSquat(arg0);
        break;
    case 3:
        PlateGroup_SetCatcherSpot(arg0);
        break;
    case 5:
        CatcherGlove_MoveToBall(arg0);
        break;
    case 6:
        PlateGroup_StartCatch(arg0);
        break;
    case 7:
        PlateGroup_StartCatcherSign(arg0);
        break;
    case 8:
        PlateGroup_StartCatcherGreetA(arg0);
        break;
    case 9:
        PlateGroup_StartCatcherGreetB(arg0);
        break;
    case 10:
        PlateGroup_StartCatcherCalm(arg0);
        break;
    case 11:
        fn_1_181084(arg0);
        break;
    case 12:
        PlateGroup_StartCatcherLunge(arg0);
        break;
    case 13:
        fn_1_181238(arg0);
        break;
    case 14:
        PlateGroup_StartCatcherBlock(arg0);
        break;
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
        PlateGroup_StartCatcherThrow(arg0, arg1);
        break;
    case 24:
        PlateGroup_StartCatcherWatchPole(arg0);
        break;
    }
}
/* Passes a message of the play to the umpire. */
void PlateGroup_NotifyUmpire(u8 *p, s32 what) {
    switch (what) {
    case 0:
        UmpireAnim_Start(((PlateGroup *)p)->umpireAnim, 0);
        return;
    case 1:
        if (gMatch->strikes == 3 && gMatch->outs == 2) {
            UmpireAnim_Start(((PlateGroup *)p)->umpireAnim, 8);
        } else {
            UmpireAnim_Start(((PlateGroup *)p)->umpireAnim, 1);
        }
        return;
    case 2:
        if (((AtBatState *)gAtBat)->zone == 3) {
            UmpireAnim_Start(((PlateGroup *)p)->umpireAnim, 7);
        } else {
            UmpireAnim_Start(((PlateGroup *)p)->umpireAnim, 3);
        }
        return;
    case 3:
        UmpireAnim_Start(((PlateGroup *)p)->umpireAnim, 5);
        return;
    case 4:
        UmpireAnim_Start(((PlateGroup *)p)->umpireAnim, 9);
        return;
    case 5:
        UmpireAnim_Start(((PlateGroup *)p)->umpireAnim, 10);
        return;
    }
}

#pragma dont_inline on
/* Whether the batter is dodging the pitch, so he cannot swing or bunt. */
s32 PlateGroup_IsBatterDodging(u8 *arg0) {
    if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x1F || BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x20 || BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x21) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

/* Whether the pitch that hit the batter has hurt him. */
s32 PlateGroup_IsBatterHurt(void) {
    return ((AtBatState *)gAtBat)->batterHurt != 0;
}

/* Whether the pitcher is already throwing and the ball has not arrived. */
s32 PlateGroup_IsPitchStarted(u8 *who) {
    if (PlateGroup_GetDeliveryStage() == 2 && ((AtBatState *)gAtBat)->phase <= 2) {
        return 1;
    }
    return 0;
}

/* Tells whether the pitcher waits, is throwing or is doing something else. */
s32 PlateGroup_GetDeliveryStage(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) == 0 || PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) == 1) {
        return 1;
    }
    return PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) == 2 ? 2 : 0;
}

#pragma dont_inline on
/* Tells whether the pitcher is letting go of the ball at this moment or has already done it. */
s32 PlateGroup_GetReleaseStage(u8 *arg0) {
    f32 a;
    f32 b;
    if (PlateGroup_GetDeliveryStage(arg0) == 2) {
        a = Anim_GetControllerFrame(&((PlateGroup *)arg0)->pitcherAnim);
        b = PitcherAnim_GetReleaseFrame(arg0);
        if (a >= b && ((AtBatState *)gAtBat)->phase == 1) {
            return 1;
        }
        if (a > b) {
            return 2;
        }
    }
    return 0;
}
#pragma dont_inline reset
/* Makes the batter follow with his eyes a long ball that goes near the pole. */
void PlateGroup_StartBatterWatchPole(u8 *arg0) {
    BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x36);
}

/* Whether the motion of the batter has ended. */
s32 PlateGroup_IsBatterMotionDone(u8 *arg0) {
    return Anim_IsMoverMotionOver(((PlateGroup *)arg0)->batterAnim);
}
extern void LooseBat_SetPosition(void *arg0, void *arg1, f32 x, f32 y, f32 z);
extern void Node3D_SetChanged(void *, int);
/* Takes the bat out of the hands: puts it where the play says and turns it to where the batter let go of it. */
void PlateGroup_ReleaseBat(u8 *p) {
    u8 *bat;
    f32 at[4] __attribute__((aligned(16)));
    if (((AtBatState *)gAtBat)->brokenBat == 0) {
        return;
    }
    if (((AtBatState *)gAtBat)->brokenBat == 2) {
        BatModel_SetState(PlateBatterModel_GetBat(p), 2);
        return;
    }
    bat = (u8 *)BatModel_GetBrokenPiece(PlateBatterModel_GetBat(p));
    BatModel_SetState(PlateBatterModel_GetBat(p), 1);
    Math_CopyVec4_F118(bat + 0x50, Math_SetVec4(at, 0.0f, 0.0f, 0.0f));
    LooseBat_SetPosition(p, bat, ((AtBatState *)gAtBat)->looseBatX, ((AtBatState *)gAtBat)->looseBatY, ((AtBatState *)gAtBat)->looseBatZ);
    if (gMatch->leftBatter != 0) {
        ((PlateGroup *)p)->unk7918 = 180.0f - ((AtBatState *)gAtBat)->batAngle;
        if (((PlateGroup *)p)->unk7918 > 180.0f) {
            ((PlateGroup *)p)->unk7918 -= 360.0f;
        }
    } else {
        ((PlateGroup *)p)->unk7918 = ((AtBatState *)gAtBat)->batAngle;
    }
    *(f32 *)(bat + 0x58) = 3.1415927f * ((PlateGroup *)p)->unk7918 / 180.0f;
    Node3D_SetChanged(bat, 1);
    BatModel_UpdateBrokenShadow(PlateBatterModel_GetBat(p));
}
extern void LooseBat_Turn(void *arg0, f32 *arg1, f32 a, f32 b, f32 c2);
/* Moves the loose bat with the play every frame. */
void PlateGroup_MoveLooseBat(u8 *p) {
    u8 *bat;
    if (((AtBatState *)gAtBat)->brokenBat != 0 && ((AtBatState *)gAtBat)->brokenBat != 2) {
        bat = (u8 *)BatModel_GetBrokenPiece(PlateBatterModel_GetBat(p));
        *(f32 *)(bat + 0x58) = 3.1415927f * ((PlateGroup *)p)->unk7918 / 180.0f;
        LooseBat_Turn(p, (f32 *)bat, 0.0f, 0.0f, 3.1415927f * ((AtBatState *)gAtBat)->looseBatTurn / 180.0f);
        LooseBat_SetPosition(p, bat, ((AtBatState *)gAtBat)->looseBatX, ((AtBatState *)gAtBat)->looseBatY, ((AtBatState *)gAtBat)->looseBatZ);
        Node3D_SetChanged(bat, 1);
        BatModel_UpdateBrokenShadow(PlateBatterModel_GetBat(p));
    }
}

/* Tells on which frame of his motion the pitcher lets the ball go. */
f32 PitcherAnim_GetReleaseFrame(void *a0) {
    u8 *arg0 = a0;
    if (PitcherAnim_IsFromStretch(&((PlateGroup *)arg0)->pitcherAnim) != 0) {
        PitcherAnim_GetForm(&((PlateGroup *)arg0)->pitcherAnim);
        return PitchingForm_GetSetReleaseFrame();
    }
    PitcherAnim_GetForm(&((PlateGroup *)arg0)->pitcherAnim);
    return PitchingForm_GetReleaseFrame();
}

/* Tells which of the four ways of winding up the pitcher is using. */
s32 PlateGroup_GetWindupKind(u8 *arg0) {
    return ((PlateGroup *)arg0)->windupKind;
}

/* Starts the motion of the batter for his presentation. */
void PlateGroup_StartBatterIntro(u8 *arg0) {
    BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x3A);
}

/* Lets the bat become see-through in the stances in which it covers the view from behind. */
void PlateGroup_SetBatFade(u8 *arg0) {
    if (((AtBatState *)gAtBat)->view == 0) {
        BatterAnim_GetForm(((PlateGroup *)arg0)->batterAnim);
        switch (BattingForm_GetFlags() & 0xF000) {
        case 0x1000:
            BatterAnim_SetSeeThrough(((PlateGroup *)arg0)->batterAnim, 1, 0);
            break;
        case 0x2000:
            BatterAnim_SetSeeThrough(((PlateGroup *)arg0)->batterAnim, 1, 1);
            break;
        default:
            BatterAnim_SetSeeThrough(((PlateGroup *)arg0)->batterAnim, 0, 0);
            break;
        }
    } else {
        BatterAnim_SetSeeThrough(((PlateGroup *)arg0)->batterAnim, 0, 0);
    }
}

/* Tells whether the hit goes to the batter's pulling side, to the other one or to the middle. */
s32 PlateGroup_GetHitSide(u8 *who) {
    u8 *p = gAtBat;
    if (p[OFFSET_OF(AtBatState, foulTip)] != 0 || (p[OFFSET_OF(AtBatState, unk3767B)] & 1) || p[OFFSET_OF(AtBatState, brokenBat)] != 0) {
        return 0;
    }
    if (gMatch->leftBatter == 0) {
        if (*(s16 *)(p + OFFSET_OF(AtBatState, hitDirection)) > 20) {
            return *(s16 *)(p + OFFSET_OF(AtBatState, hitLift)) > 55 ? 0 : 2;
        }
        if (*(s16 *)(p + OFFSET_OF(AtBatState, hitDirection)) < -20) {
            return 1;
        }
    } else {
        if (*(s16 *)(p + OFFSET_OF(AtBatState, hitDirection)) > 20) {
            return 1;
        }
        if (*(s16 *)(p + OFFSET_OF(AtBatState, hitDirection)) < -20) {
            return *(s16 *)(p + OFFSET_OF(AtBatState, hitLift)) > 55 ? 0 : 2;
        }
    }
    return 0;
}

extern u8 Player_GetMainPosition(s32);
/* Whether the batter has just made a powerful, clean and long hit. */
s32 PlateGroup_IsBigHit(u8 *who) {
    if (Practice_IsBatting() == 0 && SuccessMatch_IsSpecialNow() == 0 && ((AtBatState *)gAtBat)->contactQuality == 1
        && (((AtBatState *)gAtBat)->hitFlags & 9) && ((AtBatState *)gAtBat)->hitDistance > 120.0f) {
        return 1;
    }
    return 0;
}

/* Whether the pitch comes close to the batter's body. */
s32 PlateGroup_IsPitchInside(u8 *who) {
    u8 *p = gAtBat;
    if (p[OFFSET_OF(AtBatState, phase)] != 2 && p[OFFSET_OF(AtBatState, phase)] != 3) {
        return 0;
    }
    if (gMatch->leftBatter != 0) {
        if (*(f32 *)(p + OFFSET_OF(AtBatState, targetX)) >= 1.75f) {
            return 1;
        }
    } else if (*(f32 *)(p + OFFSET_OF(AtBatState, targetX)) <= -1.75f) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
/* Whether the batter stretches for a pitch far outside. */
extern "C" s32 PlateGroup_IsReachingOutside(u8 *who) {
    u8 *play = gAtBat;
    u8 *game;
    if (play[OFFSET_OF(AtBatState, phase)] != 2 && play[OFFSET_OF(AtBatState, phase)] != 3) {
        return 0;
    }
    game = ((u8 *)gMatch);
    if ((*(u8 **)(game + 0x19EF0))[4] == 0) {
        if (game[0x18] != 0) {
            if ((*(u32 *)(play + OFFSET_OF(AtBatState, batterHeld)) & 4) && *(f32 *)(play + OFFSET_OF(AtBatState, targetX)) <= -3.25f) {
                return 1;
            }
        } else {
            if ((*(u32 *)(play + OFFSET_OF(AtBatState, batterHeld)) & 8) && *(f32 *)(play + OFFSET_OF(AtBatState, targetX)) >= 3.25f) {
                return 1;
            }
        }
    } else {
        if (game[0x18] != 0) {
            if (*(f32 *)(play + OFFSET_OF(AtBatState, targetX)) >= -8.25f && *(f32 *)(play + OFFSET_OF(AtBatState, targetX)) <= -3.25f) {
                return 1;
            }
        } else {
            if (*(f32 *)(play + OFFSET_OF(AtBatState, targetX)) <= 8.25f && *(f32 *)(play + OFFSET_OF(AtBatState, targetX)) >= 3.25f) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma cplusplus reset
/* Whether the pitch is about to reach the batter with a swing asked for. */
s32 PlateGroup_IsReachingLow(u8 *who) {
    u8 *play = gAtBat;
    u32 kind;
    if (play[OFFSET_OF(AtBatState, phase)] != 2 && play[OFFSET_OF(AtBatState, phase)] != 3) {
        return 0;
    }
    kind = play[OFFSET_OF(AtBatState, pitchSlot)];
    if ((kind >= 3 && kind <= 5) || (kind >= 9 && kind <= 11)) {
        if ((gMatch->teams[0])[4] == 0) {
            if (*(u32 *)(play + OFFSET_OF(AtBatState, batterHeld)) & 2) {
                f32 *ball = (f32 *)&((AtBatState *)gAtBat)->targetY;
                f32 *hit = (f32 *)&((AtBatState *)gAtBat)->cursorY;
                if (*hit - *ball < 3.5f && *(const f32 *)hit - *ball > 0.0f) {
                    return 1;
                }
            }
        } else {
            f32 at = *(f32 *)(play + OFFSET_OF(AtBatState, cursorY));
            if (at < 9.0f) {
                f32 far = at - ((AtBatState *)gAtBat)->targetY;
                if (far < 3.2f && far > 0.0f) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

/* Whether the batter ends his swing with the full motion: not when he hits to the opposite side, nor pitchers who
   bat badly. */
s32 PlateGroup_IsFullFinish(u8 *who) {
    if (Practice_IsBatting() != 0 || Match_IsHomeRunMode() != 0 || SuccessMatch_IsSpecialNow() != 0) {
        return 0;
    }
    if (Player_GetMainPosition(*(s32 *)(((u8 *)gMatch) + 0x19F10)) == 1 && Player_GetContact((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x19F10))) <= 4) {
        return 0;
    }
    if (gMatch->leftBatter == 0) {
        if (((AtBatState *)gAtBat)->hitDirection <= 20) {
            return 1;
        }
    } else {
        if (((AtBatState *)gAtBat)->hitDirection >= -20) {
            return 1;
        }
    }
    return 0;
}

/* Whether the batter can end his swing with the motion for hits that do not go very high. */
s32 PlateGroup_IsLowHitFinish(u8 *who) {
    if (Practice_IsBatting() != 0 || Match_IsHomeRunMode() != 0 || SuccessMatch_IsSpecialNow() != 0) {
        return 0;
    }
    if (Player_GetMainPosition(*(s32 *)(((u8 *)gMatch) + 0x19F10)) == 1 && Player_GetContact((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x19F10))) <= 4) {
        return 0;
    }
    if (((AtBatState *)gAtBat)->hitLift > 40) {
        return 0;
    }
    return 1;
}

#pragma dont_inline on
/* Works out how high or low the swing has to go, from where the cursor is. */
f32 PlateGroup_GetSwingHeight(void *arg0) {
    f32 r;
    f32 v;
    f32 zero;
    f32 max;
    v = ((AtBatState *)gAtBat)->cursorY;
    v -= 12.6483755f;
    zero = 0.0f;
    if (zero == v) {
        r = zero;
    } else if (v > zero) {
        max = 54.0f;
        r = v * max / 3.5690145f;
        if (r > max) {
            r = max;
        }
    } else {
        max = 90.0f;
        r = v * max / 8.330985f;
        if (r < -max) {
            r = -max;
        }
    }
    return r / 100.0f;
}

/* Works out how high or low the bat has to be in a bunt, from where the cursor is. */
f32 PlateGroup_GetBuntHeight(void *arg0) {
    f32 max = 90.0f;
    f32 v = ((AtBatState *)gAtBat)->cursorY - 10.26739f;
    v *= max;
    v /= 5.95f;
    if (v > max) {
        v = max;
    }
    if (v < -max) {
        v = -max;
    }
    return v / 100.0f;
}
#pragma dont_inline reset
/* How fast the swing goes when the batter started it early: the earlier, the faster. */
f32 PlateGroup_GetSwingSpeed(void *arg0) {
    f32 rate;
    u8 *play = (u8 *)gAtBat + FAR;   /* the fields of AtBatState from there on */
    if (*(s32 *)(play + (OFFSET_OF(AtBatState, frame) - FAR)) < 0) {
        return 1.0f;
    }
    if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) > 0.0f && *(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) <= 0.1f) {
        return 1.0f;
    }
    if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) < 0.0f && *(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) >= -0.1f) {
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) <= -0.09166667f) {
            rate = 1.75f;
            return rate;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) <= -0.075f) {
            rate = 1.625f;
            return rate;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) <= -0.058333334f) {
            rate = 1.5f;
            return rate;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) <= -0.041666668f) {
            rate = 1.375f;
            return rate;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) <= -0.025f) {
            rate = 1.25f;
            return rate;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) <= -0.008333334f) {
            rate = 1.125f;
            return rate;
        }
        rate = 1.0f;
        return rate;
    }
    return 1.0f;
}
/* Tells how many frames the swing is held back so that the bat meets the ball. */
f32 PlateGroup_GetSwingDelay(void *arg0) {
    f32 skip;
    u8 *play = (u8 *)gAtBat + FAR;   /* the fields of AtBatState from there on */
    if (*(s32 *)(play + (OFFSET_OF(AtBatState, frame) - FAR)) < 0) {
        return 0.0f;
    }
    if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) > 0.0f && *(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) <= 0.1f) {
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) >= 0.09166667f) {
            skip = 6.0f;
            return skip;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) >= 0.075f) {
            skip = 5.0f;
            return skip;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) >= 0.058333334f) {
            skip = 4.0f;
            return skip;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) >= 0.041666668f) {
            skip = 3.0f;
            return skip;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) >= 0.025f) {
            skip = 2.0f;
            return skip;
        }
        if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) >= 0.008333334f) {
            skip = 1.0f;
            return skip;
        }
        skip = 0.0f;
        return skip;
    }
    if (*(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) < 0.0f && *(f32 *)(play + (OFFSET_OF(AtBatState, swingSeconds) - FAR)) >= -0.1f) {
        return 0.0f;
    }
    return 0.0f;
}

/* Starts the swing of the batter towards the cursor, with the speed his timing asks for. */
void PlateGroup_StartSwing(Unk7730Owner *arg0) {
    f32 temp;
    if (BatterAnim_GetMotion(arg0->batterAnim) != 5) {
        BatterAnim_Start(arg0->batterAnim, 5);
        temp = PlateGroup_GetSwingHeight(arg0);
        BatterAnim_SetReach(arg0->batterAnim, 0.5139f * ((AtBatState *)gAtBat)->cursorX, temp);
        BatterAnim_SetRate(arg0->batterAnim, PlateGroup_GetSwingSpeed(arg0));
        BatterAnim_SetDelay(arg0->batterAnim, (s32)PlateGroup_GetSwingDelay(arg0));
        BatterAnim_Update(arg0->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Makes the batter get ready because the pitcher is already throwing. */
void PlateGroup_StartBatterAlert(Unk7730Owner *arg0) {
    if (BatterAnim_GetMotion(arg0->batterAnim) != 3) {
        BatterAnim_Start(arg0->batterAnim, 3);
        BatterAnim_Update(arg0->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Makes the batter go through the gestures of settling into the box. */
void PlateGroup_StartBatterSettle(Unk7730Owner *arg0) {
    BatterAnim_Start(arg0->batterAnim, 0);
    BatterAnim_Update(arg0->batterAnim);
    PlateBatterModel_PlaceBat(arg0);
}

/* Puts the batter in his stance, waiting for the pitch. */
void PlateGroup_StartStance(u8 *arg0) {
    s32 v = BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim);
    if ((u32)(v - 0x38) > 1) {
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 1);
        BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Goes on with the swing from the moment the bat meets the ball. */
void PlateGroup_StartContact(Unk7730Owner *arg0) {
    f32 temp;
    BatterAnim_Start(arg0->batterAnim, 6);
    temp = PlateGroup_GetSwingHeight(arg0);
    BatterAnim_SetReach(arg0->batterAnim, 0.5139f * ((AtBatState *)gAtBat)->cursorX, temp);
    BatterAnim_SetDelay(arg0->batterAnim, 2);
    BatterAnim_Update(arg0->batterAnim);
    PlateBatterModel_PlaceBat(arg0);
}

f32 PlateGroup_GetSwingHeight(void *arg0);
void fn_1_17E8DC(void *arg0) {
    PlateGroup_StartBunt(arg0);
}

void fn_1_17E8E0(void) {}

/* Makes the batter fall down after missing. */
void PlateGroup_StartMissFall(Unk7730Owner *arg0) {
    if (BatterAnim_GetMotion(arg0->batterAnim) != 0x18) {
        BatterAnim_Start(arg0->batterAnim, 0x18);
        BatterAnim_Update(arg0->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Ends the swing of a batter who has just struck out. */
void PlateGroup_StartStrikeoutFinish(Unk7730Owner *arg0) {
    if (BatterAnim_GetMotion(arg0->batterAnim) != 0xd) {
        BatterAnim_Start(arg0->batterAnim, 0xd);
        BatterAnim_Update(arg0->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Brings the batter back to his stance after a swing. */
void PlateGroup_StartSwingReturn(u8 *arg0) {
    if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) != 0xF) {
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0xF);
        BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Makes the batter complain after hitting himself with a foul. */
void PlateGroup_StartFoulPain(u8 *arg0) {
    if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x16 || BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x17) {
        return;
    }
    if (Rand_Range(1) != 0) {
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x16);
    } else {
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x17);
    }
    BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
    PlateBatterModel_PlaceBat(arg0);
}

/* Makes the batter react to the pitch that hit him, and decides whether it hurts him. */
void PlateGroup_StartHitByPitch(void *arg0) {
    u8 *self = arg0;
    s32 flag;

    if (BatterAnim_GetMotion(((PlateGroup *)self)->batterAnim) == 0x1C || BatterAnim_GetMotion(((PlateGroup *)self)->batterAnim) == 0x1D
        || BatterAnim_GetMotion(((PlateGroup *)self)->batterAnim) == 0x1E) {
        return;
    }
    flag = 0;
    if (Injury_CanBatterBeHurt() == 1 && Rand_Range(4) == 0) {
        flag = 1;
    }
    ((AtBatState *)gAtBat)->batterHurt = flag;
    if (gMatch->inning == 1) {
        ((AtBatState *)gAtBat)->batterHurt = 0;
    }
    if (gMatch->runner[1].player != 0xFF && gMatch->runner[2].player != 0xFF && gMatch->runner[3].player != 0xFF) {
        ((AtBatState *)gAtBat)->batterHurt = 0;
    }
    if (((AtBatState *)gAtBat)->batterHurt != 0 || ((AtBatState *)gAtBat)->swingMarks == 0x40) {
        BatterAnim_Start(((PlateGroup *)self)->batterAnim, 0x1C);
    } else if (((AtBatState *)gAtBat)->swingMarks == 0x80) {
        BatterAnim_Start(((PlateGroup *)self)->batterAnim, 0x1E);
    } else {
        BatterAnim_Start(((PlateGroup *)self)->batterAnim, 0x1D);
    }
    BatterAnim_Update(((PlateGroup *)self)->batterAnim);
    PlateBatterModel_PlaceBat(self);
}

/* Makes the batter dodge a pitch that comes close to him, high or low. */
void PlateGroup_StartDodge(u8 *arg0) {
    if (PlateGroup_IsBatterDodging(arg0) == 0) {
        if (((AtBatState *)gAtBat)->pitchY > 6.0f) {
            BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x1F);
        } else {
            BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x20);
        }
        BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Makes the batter go back to the centre of his box. */
void PlateGroup_StartBatterRecenter(u8 *arg0) {
    if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) != 0x1B) {
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x1B);
        BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Makes the batter react to a strike at the edge that he let go. */
void PlateGroup_StartCloseStrike(u8 *arg0) {
    if (PlateGroup_IsBatterDodging(arg0) != 0) {
        return;
    }
    if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x19 || BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x22 ||
        BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x23 || BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x24) {
        return;
    }
    BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x19);
    BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
    PlateBatterModel_PlaceBat(arg0);
}

#pragma dont_inline on
/* Makes the batter react to being struck out without swinging. */
void PlateGroup_StartCalledStrikeout(void *arg0) {
    u8 *p = arg0;
    if (PlateGroup_IsBatterDodging(p) != 0) {
        return;
    }
    if (BatterAnim_GetMotion(((PlateGroup *)p)->batterAnim) == 0x22 || BatterAnim_GetMotion(((PlateGroup *)p)->batterAnim) == 0x23 ||
        BatterAnim_GetMotion(((PlateGroup *)p)->batterAnim) == 0x24) {
        return;
    }
    if (((AtBatState *)gAtBat)->zone == 1 && fn_1_17C240((void *)gMatch->batter.who) == 0) {
        BatterAnim_Start(((PlateGroup *)p)->batterAnim, 0x24);
    } else {
        switch (Rand_Range(1)) {
        case 0:
            BatterAnim_Start(((PlateGroup *)p)->batterAnim, 0x22);
            break;
        case 1:
            BatterAnim_Start(((PlateGroup *)p)->batterAnim, 0x23);
            break;
        }
    }
    BatterAnim_Update(((PlateGroup *)p)->batterAnim);
    PlateBatterModel_PlaceBat(p);
}
#pragma dont_inline reset
/* Makes the batter show the bunt, faster if it is a drag bunt. */
void PlateGroup_StartShowBunt(void *arg0) {
    s32 temp;
    if (((AtBatState *)gAtBat)->buntKind != 3) {
        if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x28) {
            return;
        }
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x28);
    } else {
        temp = ((AtBatState *)gAtBat)->frame;
        if ((u32)(temp - 8) <= 1) {
            BatterAnim_SetRate(((PlateGroup *)arg0)->batterAnim, 20.0f / (f32)temp);
        } else {
            BatterAnim_SetRate(((PlateGroup *)arg0)->batterAnim, 2.0f);
        }
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x29);
        BatterAnim_SetBuntSide(((PlateGroup *)arg0)->batterAnim, ((AtBatState *)gAtBat)->buntAngle);
    }
    BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
    PlateBatterModel_PlaceBat(arg0);
}

/* Makes the batter put the bat to the ball in a bunt. */
void PlateGroup_StartBunt(Unk7730Owner *arg0) {
    BatterAnim_Start(arg0->batterAnim, 0x2C);
    BatterAnim_SetBuntSide(arg0->batterAnim, ((AtBatState *)gAtBat)->buntAngle);
    BatterAnim_SetReach(arg0->batterAnim, 0.0f, PlateGroup_GetBuntHeight(arg0));
    BatterAnim_Update(arg0->batterAnim);
    PlateBatterModel_PlaceBat(arg0);
}

/* Makes the batter put the bat to the ball in a drag bunt. */
void PlateGroup_StartDragBunt(Unk7730Owner *arg0) {
    BatterAnim_Start(arg0->batterAnim, 0x2D);
    BatterAnim_SetBuntSide(arg0->batterAnim, ((AtBatState *)gAtBat)->buntAngle);
    BatterAnim_SetReach(arg0->batterAnim, 0.0f, PlateGroup_GetBuntHeight(arg0));
    BatterAnim_Update(arg0->batterAnim);
    PlateBatterModel_PlaceBat(arg0);
}

/* Makes the batter start running after the bunt. */
void PlateGroup_StartRunAfterBunt(void *arg0) {
    if (((AtBatState *)gAtBat)->buntKind == 4) {
        if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x2E) {
            return;
        }
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x2E);
        BatterAnim_SetBuntSide(((PlateGroup *)arg0)->batterAnim, ((AtBatState *)gAtBat)->buntAngle);
        BatterAnim_SetReach(((PlateGroup *)arg0)->batterAnim, 0.0f, PlateGroup_GetBuntHeight(arg0));
    } else if (((AtBatState *)gAtBat)->buntKind == 3) {
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x2F);
        BatterAnim_SetBuntSide(((PlateGroup *)arg0)->batterAnim, ((AtBatState *)gAtBat)->buntAngle);
    }
    BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
    PlateBatterModel_PlaceBat(arg0);
}

/* Makes the batter start running while he makes a drag bunt. */
void PlateGroup_StartDragBuntRun(Unk7730Owner *arg0) {
    if (((AtBatState *)gAtBat)->buntKind == 3) {
        BatterAnim_Start(arg0->batterAnim, 0x30);
        BatterAnim_SetBuntSide(arg0->batterAnim, ((AtBatState *)gAtBat)->buntAngle);
        BatterAnim_SetReach(arg0->batterAnim, 0.0f, PlateGroup_GetBuntHeight(arg0));
        BatterAnim_Update(arg0->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Makes the batter pull the bat back from the bunt. */
void PlateGroup_StartBuntPullBack(u8 *arg0) {
    if (((AtBatState *)gAtBat)->buntKind == 6 || ((AtBatState *)gAtBat)->fakeBunt == 1) {
        if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x2B) {
            return;
        }
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x2B);
    } else {
        if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x2A) {
            return;
        }
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x2A);
    }
    BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
    PlateBatterModel_PlaceBat(arg0);
}

/* Makes the batter hit the ball of the fielding practice. */
void PlateGroup_StartFungo(u8 *arg0) {
    if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) != 0x27) {
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x27);
        BatterAnim_SetDelay(((PlateGroup *)arg0)->batterAnim, 2);
        BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Starts a swing after having shown a false bunt. */
void PlateGroup_StartSwingAfterBluff(Unk7730Owner *arg0) {
    f32 temp;
    if (BatterAnim_GetMotion(arg0->batterAnim) != 0x32) {
        BatterAnim_Start(arg0->batterAnim, 0x32);
        temp = PlateGroup_GetSwingHeight(arg0);
        BatterAnim_SetReach(arg0->batterAnim, 0.0f, temp);
        BatterAnim_SetRate(arg0->batterAnim, 0.125f + PlateGroup_GetSwingSpeed(arg0));
        BatterAnim_SetDelay(arg0->batterAnim, (s32)PlateGroup_GetSwingDelay(arg0));
        BatterAnim_Update(arg0->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Makes the batter pull back from a false bunt, ready to swing. */
void PlateGroup_StartBluffBunt(u8 *arg0) {
    if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) != 0x34) {
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x34);
        BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

/* Goes on with the swing that followed a false bunt from the moment it meets the ball. */
void PlateGroup_StartBluffContact(u8 *arg0) {
    if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) != 0x33) {
        BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x33);
        BatterAnim_Update(((PlateGroup *)arg0)->batterAnim);
        PlateBatterModel_PlaceBat(arg0);
    }
}

extern void Pitcher_CalcPressure(void *);
#pragma dont_inline on
/* Puts the pitcher in his waiting pose: calm, under one of three levels of pressure or tired. */
void PlateGroup_StartPitcherWait(u8 *arg0) {
    void PlateGroup_StartPitcherTired(u8 *);
    Pitcher_CalcPressure(arg0);
    if (*(u8 *)(gMatch->fielder[0].record + 0x19) == 0 || Trait_HasPokerFace() != 0) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0);
    } else if ((((AtBatState *)gAtBat)->pressure != 0 && Player_HasShortTemperTrait((void *)gMatch->fielder[0].who) == 0) ||
               ((AtBatState *)gAtBat)->pressure == 3) {
        if (((AtBatState *)gAtBat)->pressure == 1) {
            PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x15);
        } else if (((AtBatState *)gAtBat)->pressure == 2) {
            PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x16);
        } else {
            PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x17);
        }
    } else {
        s16 v = **(s16 **)(((u8 *)gMatch) + 0x19FA4);
        if (v > 0) {
            PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0);
        } else if (v <= -50) {
            PlateGroup_StartPitcherTired(arg0);
        } else {
            PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0);
        }
    }
    PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
}
#pragma dont_inline reset

extern s32 PlateGroup_PickWindupKind(void *);
extern void PitcherAnim_SetModel(void *, void *, void *);
/* Starts the pitcher's throwing motion. */
void PlateGroup_StartDelivery(u8 *arg0) {
    if (*(s32 *)(((u8 *)gMatch) + 0x19FA0) != 0) {
        ((PlateGroup *)arg0)->unk78FC = 0;
        if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 1) {
            if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) == 0x17) {
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x18);
            } else {
                PitcherAnim_SetModel(&((PlateGroup *)arg0)->pitcherAnim, &((PlateGroup *)arg0)->platePitcherModel, MotionFiles_GetPitchingForm(MotionFiles_Get(), PlateGroup_PickWindupKind(arg0)));
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 1);
                PitcherAnim_SetDeliveryRate(&((PlateGroup *)arg0)->pitcherAnim, 1.0f);
                PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
                if (BatterAnim_GetMotion(((PlateGroup *)arg0)->batterAnim) == 0x38) {
                    BatterAnim_Start(((PlateGroup *)arg0)->batterAnim, 0x39);
                }
            }
        }
    }
}

/* Makes the pitcher recover after the pitch. */
void PlateGroup_StartPitcherRecover(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 3) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 3);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

void fn_1_17F640(u8 *arg0) {
    ((PlateGroup *)arg0)->unk78FC = 0;
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 8) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 8);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}
/* The pitcher looks down or shakes it off when things go badly for them; otherwise goes back to the resting pose. */
void PlateGroup_StartPitcherStepOff(u8 *p) {
    ((PlateGroup *)p)->unk78FC = 0;
    if ((((AtBatState *)gAtBat)->pressure != 0 && Trait_HasPokerFace() == 0 && Player_HasShortTemperTrait((void *)gMatch->fielder[0].who) == 0)
        || (**(s16 **)(((u8 *)gMatch) + 0x19FA4) <= -50 && Trait_HasPokerFace() == 0)) {
        if (PitcherAnim_GetMotion(&((PlateGroup *)p)->pitcherAnim) == 0x19 || PitcherAnim_GetMotion(&((PlateGroup *)p)->pitcherAnim) == 0x1A) {
            return;
        }
        if (((AtBatState *)gAtBat)->pressure == 3) {
            PitcherAnim_Start(&((PlateGroup *)p)->pitcherAnim, 0x1A);
            PitcherAnim_Update(&((PlateGroup *)p)->pitcherAnim);
            return;
        }
        if (((AtBatState *)gAtBat)->pressure == 2) {
            PitcherAnim_Start(&((PlateGroup *)p)->pitcherAnim, 0x19);
            PitcherAnim_Update(&((PlateGroup *)p)->pitcherAnim);
            return;
        }
        if (PitcherAnim_GetMotion(&((PlateGroup *)p)->pitcherAnim) == 12) {
            PitcherAnim_Start(&((PlateGroup *)p)->pitcherAnim, 0x19);
            PitcherAnim_Update(&((PlateGroup *)p)->pitcherAnim);
            return;
        }
    }
    if (PitcherAnim_GetMotion(&((PlateGroup *)p)->pitcherAnim) != 7) {
        PitcherAnim_Start(&((PlateGroup *)p)->pitcherAnim, 7);
        PitcherAnim_Update(&((PlateGroup *)p)->pitcherAnim);
    }
}

/* Makes the pitcher throw to the base on his glove side: first for a right-hander, third for a left-hander. */
void PlateGroup_StartPickoffGloveSide(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 0x1E) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x1E);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
        ((PlateGroup *)arg0)->unk78FC = 0;
    }
}

/* Makes the pitcher turn and throw to second base. */
void PlateGroup_StartPickoffToSecond(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 0x1F) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x1F);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
        ((PlateGroup *)arg0)->unk78FC = 0;
    }
}

/* Makes the pitcher throw to the base on his arm side: third for a right-hander, first for a left-hander. */
void PlateGroup_StartPickoffArmSide(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 0x20) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x20);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
        ((PlateGroup *)arg0)->unk78FC = 0;
    }
}

/* Makes the pitcher react to a ball that just missed the zone. */
void PlateGroup_StartPitcherCloseBall(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 4) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 4);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

/* Makes the pitcher celebrate the strikeout that ends the half inning, more strongly if he is a battler. */
void PlateGroup_StartPitcherStrikeoutJoy(u8 *arg0) {
    if (Trait_HasPokerFace() == 0 && Trait_IsBattlerActive() != 0) {
        if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) == 6) {
            return;
        }
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 6);
    } else {
        if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) == 5) {
            return;
        }
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 5);
    }
    PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
}

/* Makes the pitcher regret having given a walk. */
void PlateGroup_StartPitcherWalkDismay(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 0x21) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x21);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

/* Makes a pitcher with a short temper show that he is losing it. */
void PlateGroup_StartPitcherAnger(u8 *arg0) {
    ((PlateGroup *)arg0)->unk78FC = 0;
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 0xB) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0xB);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

/* Puts the pitcher in the waiting pose of someone exhausted. */
void PlateGroup_StartPitcherTired(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 0xC) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0xC);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

/* Makes the pitcher take a moment after having let a batter reach base. */
void PlateGroup_StartPitcherRegret(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 9) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 9);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

/* Makes the pitcher do a small gesture while he waits. */
void PlateGroup_StartPitcherFidget(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 0xA) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0xA);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

/* Makes the pitcher react to where the hit goes: turns to one side, dodges it or looks back at it. */
void PlateGroup_StartPitcherWatchHit(u8 *arg0, s32 arg1) {
    if (*(s32 *)(((u8 *)gMatch) + 0x19FA0) != 0 && ((AtBatState *)gAtBat)->pressure != 3) {
        switch (arg1) {
        case 0:
            PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0xD);
            break;
        case 1:
            if (gMatch->leftPitcher == 0) {
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0xE);
            } else {
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0xF);
            }
            break;
        case 3:
            if (gMatch->leftPitcher == 0) {
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0xF);
            } else {
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0xE);
            }
            break;
        case 4:
            PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x10);
            break;
        case 5:
            if (gMatch->leftPitcher == 0) {
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x11);
            } else {
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x12);
            }
            break;
        case 6:
            if (gMatch->leftPitcher == 0) {
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x12);
            } else {
                PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x11);
            }
            break;
        }
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

/* Makes the pitcher look up at a ball that goes very high near him. */
void PlateGroup_StartPitcherWatchPopup(u8 *arg0) {
    if (((AtBatState *)gAtBat)->pressure != 3) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x13);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

/* Makes the pitcher celebrate the strikeout that wins the match. */
void PlateGroup_StartPitcherVictory(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 0x22) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x22);
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}

/* Starts the warm-up throws of a new pitcher. */
void PlateGroup_StartPitcherWarmUp(u8 *arg0) {
    if (PitcherAnim_GetMotion(&((PlateGroup *)arg0)->pitcherAnim) != 0x23 && PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x23) != 0) {
        PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    }
}
extern void PlateGroup_StartLookAtThird(u8 *);
extern void PlateGroup_StartLookAtSecond(u8 *);
extern void PlateGroup_StartLookAtFirst(u8 *);
/* Whether the pitcher glances at a runner before throwing, and at which one: by the bases taken, the outs and how fast they are. */
#pragma opt_lifetimes off
/* Decides whether the pitcher looks at a runner before throwing, and at which one. */
void PlateGroup_DecideRunnerLook(u8 *p) {
    s16 dice;
    u8 third;
    u8 second;
    u8 *play;
    dice = Rand_RangeFromMatch(400);
    play = gAtBat;
    third = play[OFFSET_OF(AtBatState, man[2])];
    if (third != 0 && play[OFFSET_OF(AtBatState, man[1])] != 0 && play[OFFSET_OF(AtBatState, man)] != 0) {
        dice = dice - Player_GetRunSpeed(gMatch->runner[3].who) * 2;
        if (dice < 10) {
            PlateGroup_StartLookAtThird(p);
        }
    } else if (third != 0 && play[OFFSET_OF(AtBatState, man[1])] != 0) {
        dice = dice - Player_GetRunSpeed(gMatch->runner[3].who) * 2;
        if (gMatch->outs < 2) {
            dice -= 20;
        }
        if (dice < 10) {
            PlateGroup_StartLookAtThird(p);
        } else if (dice < 15) {
            PlateGroup_StartLookAtSecond(p);
        }
    } else if ((second = play[OFFSET_OF(AtBatState, man[1])]) != 0 && play[OFFSET_OF(AtBatState, man)] != 0) {
        dice = dice - Player_GetRunSpeed(gMatch->runner[2].who) * 2;
        if (gMatch->outs < 2) {
            dice -= 10;
        }
        if (dice < 30) {
            PlateGroup_StartLookAtSecond(p);
        } else if (dice < 35) {
            PlateGroup_StartLookAtFirst(p);
        }
    } else if (third != 0 && play[OFFSET_OF(AtBatState, man)] != 0) {
        if (gMatch->outs < 2) {
            dice = dice - Player_GetRunSpeed(gMatch->runner[3].who) * 2;
        } else {
            dice = dice - Player_GetRunSpeed(gMatch->runner[1].who) * 2;
        }
        if (gMatch->outs < 2) {
            dice -= 10;
        }
        if (dice < 30) {
            PlateGroup_StartLookAtThird(p);
        } else if (dice < 60) {
            PlateGroup_StartLookAtFirst(p);
        }
    } else if (third != 0) {
        dice = dice - Player_GetRunSpeed(gMatch->runner[3].who) * 2;
        if (gMatch->outs < 2) {
            dice -= 25;
        }
        if (dice < 5) {
            PlateGroup_StartLookAtThird(p);
        }
    } else if (second != 0) {
        dice = dice - Player_GetRunSpeed(gMatch->runner[2].who) * 2;
        if (dice < 30) {
            PlateGroup_StartLookAtSecond(p);
        }
    } else if (play[OFFSET_OF(AtBatState, man)] != 0) {
        dice = dice - Player_GetRunSpeed(gMatch->runner[1].who) * 2;
        if (dice < 50) {
            PlateGroup_StartLookAtFirst(p);
        }
    }
}
#pragma opt_lifetimes reset

/* Makes the pitcher look at the runner on first. */
void PlateGroup_StartLookAtFirst(u8 *arg0) {
    if (gMatch->leftPitcher != 0) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x1D);
    } else {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x1B);
    }
    PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    ((PlateGroup *)arg0)->unk78FC = 0;
}

/* Makes the pitcher look at the runner on second. */
void PlateGroup_StartLookAtSecond(u8 *arg0) {
    PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x1C);
    PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    ((PlateGroup *)arg0)->unk78FC = 0;
}

/* Makes the pitcher look at the runner on third. */
void PlateGroup_StartLookAtThird(u8 *arg0) {
    if (gMatch->leftPitcher != 0) {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x1B);
    } else {
        PitcherAnim_Start(&((PlateGroup *)arg0)->pitcherAnim, 0x1D);
    }
    PitcherAnim_Update(&((PlateGroup *)arg0)->pitcherAnim);
    ((PlateGroup *)arg0)->unk78FC = 0;
}

s32 fn_1_1801B8(void) { return 0; }
#pragma cplusplus on
struct Reach4 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));
/* The nine corners of each part of the catcher's reach: standing, low and stretched out. */
static Reach4 sReachMid[9];
static Reach4 sReachLow[9];
static Reach4 sReachFar[9];
extern "C" {
s32 AtBatScene_GetObject(void *, u8);
}
/* Which of the ten zones of the catcher's reach the pitch goes to; `stance` moves the middle to one side. */
extern "C" u8 CatcherGlove_PickZone(u8 *p, s32 stance) {
    u8 zone;
    Reach4 ball;
    f32 side, low, x, y;
    Math_ClearVec4(&ball);
    if ((s32)AtBatScene_Get() != 0) {
        Math_CopyVec4_F118(&ball, (u8 *)AtBatScene_GetObject((void *)AtBatScene_Get(), 0) + 0x40);
    } else {
        Vec4_Set(&ball, 0.0f, 0.0f, 0.0f, 1.0f);
    }
    side = 0.0f;
    low = 0.47285464f;
    if (stance == 1) {
        side = 0.37750536f;
    } else if (stance == 3) {
        side = -0.37750536f;
    }
    if (((AtBatState *)gAtBat)->phase >= 4) {
        x = ball.x / 5.2764115f - side;
        y = ball.y / 5.2764115f - low - sReachMid[4].y;
    } else {
        x = ((AtBatState *)gAtBat)->targetX / 10.26739f - side;
        y = ((AtBatState *)gAtBat)->targetY / 10.26739f - 1.0f;
    }
    if (x > sReachMid[0].x && ((AtBatState *)gAtBat)->phase >= 3) {
        if (y >= 0.0f) {
            zone = 6;
        } else {
            zone = 7;
        }
    } else if (x < sReachMid[2].x && ((AtBatState *)gAtBat)->phase >= 3) {
        if (y >= 0.0f) {
            zone = 8;
        } else {
            zone = 9;
        }
    } else if (x >= 0.0f) {
        if (y >= 0.0f) {
            zone = 0;
        } else if (((AtBatState *)gAtBat)->pitchFlags & 0x11) {
            zone = 4;
        } else {
            zone = 2;
        }
    } else if (y >= 0.0f) {
        zone = 1;
    } else if (((AtBatState *)gAtBat)->pitchFlags & 0x11) {
        return 5;
    } else {
        zone = 3;
    }
    return zone;
}
#pragma cplusplus reset
#pragma auto_inline off
/* Gives one of the objects of the at-bat scene, such as the ball. */
s32 AtBatScene_GetObject(void *arg0, u8 arg1) {
    return *(s32 *)((u8 *)arg0 + (arg1 << 2) + 0xC0);
}
#pragma auto_inline reset
#pragma cplusplus on
static inline f32 Share(f32 part, f32 whole) {
    if (0.0f == whole) {
        return 0.0f;
    }
    return part / whole;
}
/* How far to the side the glove goes inside its zone, from 0 to 1. */
extern "C" f32 CatcherGlove_CalcSide(u8 *p, s32 zone, s32 stance) {
    Reach4 ball;
    f32 side, x, part;
    Math_ClearVec4(&ball);
    if ((s32)AtBatScene_Get() != 0) {
        Math_CopyVec4_F118(&ball, (u8 *)AtBatScene_GetObject((void *)AtBatScene_Get(), 0) + 0x40);
    } else {
        Vec4_Set(&ball, 0.0f, 0.0f, 0.0f, 1.0f);
    }
    side = 0.0f;
    if (stance == 1) {
        side = 0.37750536f;
    } else if (stance == 3) {
        side = -0.37750536f;
    }
    if (((AtBatState *)gAtBat)->phase >= 4) {
        x = ball.x / 5.2764115f - side;
    } else {
        x = ((AtBatState *)gAtBat)->targetX / 10.26739f - side;
    }
    switch (zone) {
    case 0:
    case 2:
        part = Share(x, sReachMid[0].x - sReachMid[1].x);
        break;
    case 1:
    case 3:
        part = Share(x, sReachMid[2].x - sReachMid[1].x);
        break;
    case 4:
        part = Share(x, sReachLow[0].x - sReachLow[1].x);
        break;
    case 5:
        part = Share(x, sReachLow[2].x - sReachLow[1].x);
        break;
    case 6:
    case 7:
        part = Share(x, sReachFar[0].x - sReachFar[1].x);
        break;
    case 8:
    case 9:
        part = Share(x, sReachFar[2].x - sReachFar[1].x);
        break;
    }
    if (part < 0.0f) {
        part *= -1.0f;
    }
    if (part > 1.0f) {
        part = 1.0f;
    }
    return part;
}
#pragma cplusplus reset
#pragma cplusplus on
/* How far up or down the glove goes inside its zone, from 0 to 1. */
extern "C" f32 CatcherGlove_CalcHeight(u8 *p, s32 zone) {
    Reach4 ball;
    f32 low, y, part;
    Math_ClearVec4(&ball);
    if ((s32)AtBatScene_Get() != 0) {
        Math_CopyVec4_F118(&ball, (u8 *)AtBatScene_GetObject((void *)AtBatScene_Get(), 0) + 0x40);
    } else {
        Vec4_Set(&ball, 0.0f, 0.0f, 0.0f, 1.0f);
    }
    low = 0.47285464f;
    if (((AtBatState *)gAtBat)->phase >= 4) {
        y = ball.y / 5.2764115f - low - sReachMid[4].y;
    } else {
        y = ((AtBatState *)gAtBat)->targetY / 10.26739f - 1.0f;
    }
    switch (zone) {
    case 0:
    case 1:
        part = Share(y, sReachMid[1].y - sReachMid[4].y);
        break;
    case 2:
    case 3:
        part = Share(y, sReachMid[7].y - sReachMid[4].y);
        break;
    case 4:
    case 5:
        part = Share(y, sReachLow[7].y - sReachLow[4].y);
        break;
    case 6:
    case 8:
        part = Share(y, sReachFar[1].y - sReachFar[4].y);
        break;
    case 7:
    case 9:
        part = Share(y, sReachFar[7].y - sReachFar[4].y);
        break;
    }
    if (part < 0.0f) {
        part *= -1.0f;
    }
    if (part > 1.0f) {
        part = 1.0f;
    }
    return part;
}
#pragma cplusplus reset

/* Puts the catcher in his resting squat. */
void PlateGroup_StartCatcherRest(u8 *arg0) {
    if (CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 0) {
        return;
    }
    CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 0);
    CatcherAnim_Update(((PlateGroup *)arg0)->catcherAnim);
}

/* Makes the catcher follow a long ball that goes near the pole. */
void PlateGroup_StartCatcherWatchPole(u8 *arg0) {
    if (CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 0x20) {
        return;
    }
    CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 0x20);
    CatcherAnim_Update(((PlateGroup *)arg0)->catcherAnim);
}

/* Makes the catcher get ready while the pitcher winds up. */
void PlateGroup_StartCatcherReady(u8 *arg0) {
    if (CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 1 || CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 2) {
        return;
    }
    if (Rand_Range(1) != 0) {
        CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 1);
    } else {
        CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 2);
    }
    CatcherAnim_Update(((PlateGroup *)arg0)->catcherAnim);
}

/* Puts the catcher back in his squat after a gesture. */
void PlateGroup_StartCatcherSquat(u8 *arg0) {
    if (CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 3) {
        return;
    }
    CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 3);
    CatcherAnim_Update(((PlateGroup *)arg0)->catcherAnim);
}
/* The catcher shows where they want the pitch: moves to one side, to the other or stays in the middle. */
void PlateGroup_SetCatcherSpot(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 spot = Catcher_GetPitchStep(0);
    u8 left = Player_GetThrowingHand((void *)gMatch->fielder[1].who);
    if (Pitch_IsPitchout() != 0 && ((AtBatState *)gAtBat)->pitchKind == 1 && ((AtBatState *)gAtBat)->intentionalBall != 0) {
        if (gMatch->leftBatter == 0) {
            if (left == 0) {
                if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 6) {
                    return;
                }
                CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 6);
            } else {
                if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 7) {
                    return;
                }
                CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 7);
            }
        } else {
            if (left == 0) {
                if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 7) {
                    return;
                }
                CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 7);
            } else {
                if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 6) {
                    return;
                }
                CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 6);
            }
        }
        ((PlateGroup *)p)->unk7900 = 2;
        return;
    }
    if (spot <= 1) {
        if (left == 0) {
            if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 9) {
                return;
            }
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 9);
        } else {
            if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 8) {
                return;
            }
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 8);
        }
        ((PlateGroup *)p)->unk7900 = 3;
    } else if (spot >= 9) {
        if (left == 0) {
            if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 8) {
                return;
            }
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 8);
        } else {
            if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 9) {
                return;
            }
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 9);
        }
        ((PlateGroup *)p)->unk7900 = 1;
    } else {
        if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 3) {
            return;
        }
        CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 3);
    }
    CatcherAnim_Update(((PlateGroup *)p)->catcherAnim);
}
#pragma cplusplus on
extern "C" {
}
typedef struct CatcherGlove {
    /* 0000 */ u8 pad0[0x3ED0];
    /* 3ED0 */ u8 obj3ED0[0x396C];
    /* 783C */ u8 obj783C[0xC4];
    /* 7900 */ s32 unk7900;
} CatcherGlove;
/* Moves the catcher's glove after the pitch: picks the zone and how far into it, and only starts again if it changed. */
extern "C" void CatcherGlove_MoveToBall(u8 *p) {
    s32 zone;
    u8 left;
    f32 x, y;
    if (((CatcherGlove *)p)->unk7900 == 2) {
        return;
    }
    if (((AtBatState *)gAtBat)->unk3768A != 0 && !(((AtBatState *)gAtBat)->swingMarks & 2)) {
        return;
    }
    if ((((CatcherGlove *)p)->unk7900 == 1 || ((CatcherGlove *)p)->unk7900 == 3) && ((PlateGroup *)p)->unk7904 == 0) {
        Reach4 hand;
        Math_ClearVec4(&hand);
        {
            Reach4 now;
            Model_GetBonePosition(&now, ((CatcherGlove *)p)->obj3ED0, 6);
            Math_CopyVec4_F118(&hand, &now);
        }
        {
            f32 at[4] __attribute__((aligned(16)));
            Model_SetPosition(((CatcherGlove *)p)->obj3ED0, Math_SetVec4(at, hand.x, 0.0f, 20.53478f));
        }
        ((PlateGroup *)p)->unk7904 = 1;
    }
    left = Player_GetThrowingHand((void *)gMatch->fielder[1].who);
    zone = CatcherGlove_PickZone(p, ((CatcherGlove *)p)->unk7900);
    x = CatcherGlove_CalcSide(p, zone, ((CatcherGlove *)p)->unk7900);
    y = CatcherGlove_CalcHeight(p, zone);
    if (left == 0) {
        Anim_SetMoverMirrored(((CatcherGlove *)p)->obj783C, 0);
    } else {
        Anim_SetMoverMirrored(((CatcherGlove *)p)->obj783C, 1);
    }
    CatcherAnim_Start(((CatcherGlove *)p)->obj783C, 10);
    if (zone != CatcherAnim_GetZone(((CatcherGlove *)p)->obj783C) || Math_GetAbsoluteFloat(x - CatcherAnim_GetGloveSide(((CatcherGlove *)p)->obj783C)) > 0.02f || Math_GetAbsoluteFloat(y - CatcherAnim_GetGloveHeight(((CatcherGlove *)p)->obj783C)) > 0.02f) {
        CatcherAnim_SetZone(((CatcherGlove *)p)->obj783C, zone);
        CatcherAnim_SetGloveSide(((CatcherGlove *)p)->obj783C, x);
        CatcherAnim_SetGloveHeight(((CatcherGlove *)p)->obj783C, y);
    }
    CatcherAnim_Update(((CatcherGlove *)p)->obj783C);
}
#pragma cplusplus reset
#pragma cplusplus on
/* The catch: the glove closes where the ball arrives. */
extern "C" void PlateGroup_StartCatch(u8 *p) {
    s32 zone;
    u8 left;
    f32 x, y;
    if (((PlateGroup *)p)->unk7900 == 2) {
        return;
    }
    if (((AtBatState *)gAtBat)->unk3768A != 0) {
        return;
    }
    left = Player_GetThrowingHand((void *)gMatch->fielder[1].who);
    zone = CatcherGlove_PickZone(p, ((PlateGroup *)p)->unk7900);
    x = CatcherGlove_CalcSide(p, zone, ((PlateGroup *)p)->unk7900);
    y = CatcherGlove_CalcHeight(p, zone);
    if (left == 0) {
        Anim_SetMoverMirrored(((PlateGroup *)p)->catcherAnim, 0);
    } else {
        Anim_SetMoverMirrored(((PlateGroup *)p)->catcherAnim, 1);
    }
    CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 11);
    CatcherAnim_SetZone(((PlateGroup *)p)->catcherAnim, zone);
    CatcherAnim_SetGloveSide(((PlateGroup *)p)->catcherAnim, x);
    CatcherAnim_SetGloveHeight(((PlateGroup *)p)->catcherAnim, y);
    CatcherAnim_Update(((PlateGroup *)p)->catcherAnim);
}
#pragma cplusplus reset

/* Makes a good catcher give a signal before the pitch, by the side of the batter. */
void PlateGroup_StartCatcherSign(void *arg0) {
    u8 *p = arg0;
    if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 4 || CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 5) {
        return;
    }
    if (Model_GetSide((u8 *)&((PlateGroup *)p)->plateCatcherModel) == 0) {
        if (gMatch->leftBatter == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 4);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 5);
        }
    } else {
        if (gMatch->leftBatter == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 5);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 4);
        }
    }
    CatcherAnim_Update(((PlateGroup *)p)->catcherAnim);
}

/* Makes the catcher encourage a pitcher who has not thrown yet, in one of two ways. */
void PlateGroup_StartCatcherGreetA(u8 *arg0) {
    if (CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 12) {
        return;
    }
    CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 12);
    CatcherAnim_Update(((PlateGroup *)arg0)->catcherAnim);
}

/* Makes the catcher encourage a pitcher who has not thrown yet, in the other way. */
void PlateGroup_StartCatcherGreetB(u8 *arg0) {
    if (CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 13) {
        return;
    }
    CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 13);
    CatcherAnim_Update(((PlateGroup *)arg0)->catcherAnim);
}

/* Makes the catcher calm a pitcher who has already given three walks. */
void PlateGroup_StartCatcherCalm(u8 *arg0) {
    if (CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 14) {
        return;
    }
    CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 14);
    CatcherAnim_Update(((PlateGroup *)arg0)->catcherAnim);
}

void fn_1_181084(u8 *arg0) {
    if (CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 15) {
        return;
    }
    CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 15);
    CatcherAnim_Update(((PlateGroup *)arg0)->catcherAnim);
}

/* Throws the catcher after a ball that goes to one of the four corners. */
void PlateGroup_StartCatcherLunge(void *arg0) {
    u8 *self = arg0;
    u8 *p;

    if (CatcherAnim_GetMotion(((PlateGroup *)self)->catcherAnim) == 0x10 || CatcherAnim_GetMotion(((PlateGroup *)self)->catcherAnim) == 0x11
        || CatcherAnim_GetMotion(((PlateGroup *)self)->catcherAnim) == 0x12 || CatcherAnim_GetMotion(((PlateGroup *)self)->catcherAnim) == 0x13) {
        return;
    }
    p = gAtBat;
    if (*(f32 *)(p + OFFSET_OF(AtBatState, ballX)) > 0.0f) {
        if (*(f32 *)(p + OFFSET_OF(AtBatState, ballY)) > 0.0f) {
            if (Model_GetSide((u8 *)&((PlateGroup *)self)->plateCatcherModel) == 0) {
                CatcherAnim_Start(((PlateGroup *)self)->catcherAnim, 0x10);
            } else {
                CatcherAnim_Start(((PlateGroup *)self)->catcherAnim, 0x11);
            }
        } else {
            if (Model_GetSide((u8 *)&((PlateGroup *)self)->plateCatcherModel) == 0) {
                CatcherAnim_Start(((PlateGroup *)self)->catcherAnim, 0x12);
            } else {
                CatcherAnim_Start(((PlateGroup *)self)->catcherAnim, 0x13);
            }
        }
    } else {
        if (*(f32 *)(p + OFFSET_OF(AtBatState, ballY)) > 0.0f) {
            if (Model_GetSide((u8 *)&((PlateGroup *)self)->plateCatcherModel) == 0) {
                CatcherAnim_Start(((PlateGroup *)self)->catcherAnim, 0x11);
            } else {
                CatcherAnim_Start(((PlateGroup *)self)->catcherAnim, 0x10);
            }
        } else {
            if (Model_GetSide((u8 *)&((PlateGroup *)self)->plateCatcherModel) == 0) {
                CatcherAnim_Start(((PlateGroup *)self)->catcherAnim, 0x13);
            } else {
                CatcherAnim_Start(((PlateGroup *)self)->catcherAnim, 0x12);
            }
        }
    }
    CatcherAnim_Update(((PlateGroup *)self)->catcherAnim);
}

extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void Node3D_SetPosition(void *, void *);
void fn_1_181238(u8 *arg0) {
    if (CatcherAnim_GetMotion(((PlateGroup *)arg0)->catcherAnim) == 20) {
        return;
    }
    CatcherAnim_Start(((PlateGroup *)arg0)->catcherAnim, 20);
    CatcherAnim_Update(((PlateGroup *)arg0)->catcherAnim);
}

extern void Model_SetPosition(void *, void *);
/* Makes the catcher move sideways to stop the ball with his body. */
void PlateGroup_StartCatcherBlock(void *arg0) {
    u8 *p = arg0;
    f32 v[4] __attribute__((aligned(16)));
    f32 buf[4] __attribute__((aligned(16)));
    f32 res[4] __attribute__((aligned(16)));
    if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 0x15 || CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) == 0x16) {
        return;
    }
    if (((PlateGroup *)p)->unk7900 == 1 || ((PlateGroup *)p)->unk7900 == 3) {
        Math_ClearVec4(v);
        Model_GetBonePosition(buf, &((PlateGroup *)p)->plateCatcherModel, 6);
        Math_CopyVec4_F118(v, buf);
        Model_SetPosition(&((PlateGroup *)p)->plateCatcherModel, Math_SetVec4(res, v[0], 0.0f, 20.53478f));
    }
    if (((AtBatState *)gAtBat)->ballX > 0.0f) {
        if (Model_GetSide((u8 *)&((PlateGroup *)p)->plateCatcherModel) == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x15);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x16);
        }
    } else {
        if (Model_GetSide((u8 *)&((PlateGroup *)p)->plateCatcherModel) == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x16);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x15);
        }
    }
    CatcherAnim_Update(((PlateGroup *)p)->catcherAnim);
}
/* The catcher's throw to a base, by the message of the play; left-handed catchers use the mirrored one. */
void PlateGroup_StartCatcherThrow(u8 *p, s32 what) {
    if (CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) >= 0x17 && CatcherAnim_GetMotion(((PlateGroup *)p)->catcherAnim) <= 0x1F) {
        return;
    }
    switch (what) {
    case 15:
        if (Model_GetSide((u8 *)&((PlateGroup *)p)->plateCatcherModel) == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x17);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x19);
        }
        break;
    case 16:
        CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x18);
        break;
    case 17:
        if (Model_GetSide((u8 *)&((PlateGroup *)p)->plateCatcherModel) == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x19);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x17);
        }
        break;
    case 18:
        if (Model_GetSide((u8 *)&((PlateGroup *)p)->plateCatcherModel) == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1A);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1C);
        }
        break;
    case 19:
        CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1B);
        break;
    case 20:
        if (Model_GetSide((u8 *)&((PlateGroup *)p)->plateCatcherModel) == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1C);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1A);
        }
        break;
    case 21:
        if (Model_GetSide((u8 *)&((PlateGroup *)p)->plateCatcherModel) == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1D);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1F);
        }
        break;
    case 22:
        CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1E);
        break;
    case 23:
        if (Model_GetSide((u8 *)&((PlateGroup *)p)->plateCatcherModel) == 0) {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1F);
        } else {
            CatcherAnim_Start(((PlateGroup *)p)->catcherAnim, 0x1D);
        }
        break;
    }
    CatcherAnim_Update(((PlateGroup *)p)->catcherAnim);
}
extern u8 **lbl_1_bss_12068;
/* Which celebration the batter does after a home run, by the inning, the score and the runners. */
typedef struct { u8 pad[0x37B90]; struct { u8 on; u8 pad[0x27]; } base[3]; } Play181590;
typedef struct { u8 pad[0x803]; u8 runs; } Team181590;
#define PLAY181590 ((Play181590 *)gAtBat)
#define TEAM181590 ((Team181590 **)lbl_1_bss_12068)
/* Picks how the batter celebrates his home run: by how much it means and to which side it went. */
s32 PlateGroup_PickHomeRunPose(u8 *p) {
    u8 last;
    u8 inning;
    u8 mercy;
    u8 *game;
    s32 ours;
    s32 theirs;
    s32 runs;
    s32 i;
    Team181590 **teams = TEAM181590; ours = teams[0]->runs; theirs = teams[1]->runs;
        runs = 1; for (i = 0; i < 3; i++) { if (PLAY181590->base[i].on != 0) { runs++; } }

    game = ((u8 *)gMatch);
    last = game[1];
    inning = game[0];
    if ((inning >= last && game[2] != 0 && theirs < ours + runs)
        || ((mercy = game[0x27]) != 0 && inning < last && game[2] != 0 && ours + runs - theirs >= mercy)) {
        switch (game[0x3AE]) {
        case 1:
        case 3:
            switch (Rand_GetUpTo(2)) {
            case 0:
                return 6;
            case 1:
                return 8;
            }
            break;
        case 2:
        case 4:
            switch (Rand_GetUpTo(2)) {
            case 0:
                return 1;
            case 1:
                return 3;
            }
            break;
        }
    }
    game = ((u8 *)gMatch);
    last = game[1];
    inning = game[0];
    if (inning > (last + 1) / 2 && theirs >= ours && theirs <= ours + runs) {
        switch (gMatch->hitSide) {
        case 1:
        case 3:
            switch (Rand_GetUpTo(3)) {
            case 0:
                return 5;
            case 1:
                return 6;
            case 2:
                return 8;
            }
            break;
        case 2:
        case 4:
            switch (Rand_GetUpTo(3)) {
            case 0:
                return 0;
            case 1:
                return 1;
            case 2:
                return 3;
            }
            break;
        }
    }
    game = ((u8 *)gMatch);
    last = game[1];
    inning = game[0];
    if (inning <= (last + 1) / 2 && theirs >= ours && theirs <= ours + runs) {
        switch (gMatch->hitSide) {
        case 1:
        case 3:
            switch (Rand_GetUpTo(3)) {
            case 0:
                return 7;
            case 1:
                return 9;
            case 2:
                return 5;
            }
            break;
        case 2:
        case 4:
            switch (Rand_GetUpTo(3)) {
            case 0:
                return 2;
            case 1:
                return 4;
            case 2:
                return 0;
            }
            break;
        }
    }
    if (abs(ours + runs - theirs) <= 3) {
        switch (gMatch->hitSide) {
        case 1:
        case 3:
            switch (Rand_GetUpTo(3)) {
            case 0:
                return 7;
            case 1:
                return 9;
            case 2:
                return 5;
            }
            break;
        case 2:
        case 4:
            switch (Rand_GetUpTo(3)) {
            case 0:
                return 2;
            case 1:
                return 4;
            case 2:
                return 0;
            }
            break;
        }
    }
    switch (gMatch->hitSide) {
    case 1:
    case 3:
        switch (Rand_GetUpTo(2)) {
        case 0:
            return 7;
        case 1:
            return 9;
        }
        break;
    case 2:
    case 4:
        switch (Rand_GetUpTo(2)) {
        case 0:
            return 2;
        case 1:
            return 4;
        }
        break;
    }
    return 0;
}

/* Puts the bat the batter has let go in its place. */
void LooseBat_SetPosition(void *arg0, void *arg1, f32 x, f32 y, f32 z) {
    f32 v[4] __attribute__((aligned(16)));
    Node3D_SetPosition(arg1, Math_SetVec4(v, 0.5139f * x, 0.5139f * y, 0.5139f * z));
}
/* Turns the loose bat by three angles, kept between -PI and PI. */
void LooseBat_Turn(void *arg0, f32 *bat, f32 x, f32 y, f32 z) {
    bat[20] += x;
    bat[21] += y;
    bat[22] += z;
    if (bat[20] > 3.1415927f) {
        bat[20] -= 6.2831855f;
    } else if (bat[20] < -3.1415927f) {
        bat[20] += 6.2831855f;
    }
    if (bat[21] > 3.1415927f) {
        bat[21] -= 6.2831855f;
    } else if (bat[21] < -3.1415927f) {
        bat[21] += 6.2831855f;
    }
    if (bat[22] > 3.1415927f) {
        bat[22] -= 6.2831855f;
    } else if (bat[22] < -3.1415927f) {
        bat[22] += 6.2831855f;
    }
    Node3D_SetChanged(bat, 1);
}
/* Picks one of the four ways the pitcher's windup can go, by the kind of delivery and the pitch chosen. */
s32 PlateGroup_PickWindupKind(void *arg0) {
    u8 *p = (u8 *)arg0;
    u32 kind = PitchingForm_GetFlags(PitchingForm_GetNumber(MotionFiles_GetPitchingForm(MotionFiles_Get(), 0))) & 0xF0;
    s32 pick = 0;
    if (kind != 0x10 && kind != 0x20) {
        ((PlateGroup *)p)->windupKind = 0;
        return 0;
    }
    switch (PitchingForm_GetNumber(MotionFiles_GetPitchingForm(MotionFiles_Get(), 0))) {
    case 0x72: {
        u8 pitch = ((AtBatState *)gAtBat)->pitchKind;
        if ((pitch >= 1 && pitch <= 5) || (pitch >= 0x17 && pitch <= 0x19) || (pitch >= 0x12 && pitch <= 0x13) || pitch == 0x10) {
            if (Rand_Range(99) < 50) {
                pick = 0;
            } else {
                pick = 2;
            }
        } else {
            if (Rand_Range(99) < 50) {
                pick = 1;
            } else {
                pick = 3;
            }
        }
        break;
    }
    case 0x76: {
        u8 pitch = ((AtBatState *)gAtBat)->pitchKind;
        pick = 1;
        if (pitch >= 1 && pitch <= 2) {
            if (Rand_Range(99) < 25) {
                pick = 0;
            }
        }
        break;
    }
    default:
        switch (kind & 0xF0) {
        case 0x10:
            pick = Rand_Range(1);
            break;
        case 0x20:
            pick = Rand_Range(3);
            break;
        }
        break;
    }
    ((PlateGroup *)p)->windupKind = pick;
    return pick;
}
/* from text_00181CE0 */
void CatcherGlove_InitReach(void) {
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachMid[0], 0.8367387f, 1.1091652f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachMid[1], 0.0f, 1.1091652f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachMid[2], -0.8367387f, 1.1091652f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachMid[3], 0.8367387f, 0.5253941f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachMid[4], 0.0f, 0.5253941f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachMid[5], -0.8367387f, 0.5253941f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachMid[6], 0.8367387f, 0.058377117f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachMid[7], 0.0f, 0.058377117f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachMid[8], -0.8367387f, 0.058377117f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachLow[0], 0.8367387f, 1.1091652f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachLow[1], 0.0f, 1.1091652f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachLow[2], -0.8367387f, 1.1091652f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachLow[3], 0.8367387f, 0.5253941f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachLow[4], 0.0f, 0.5253941f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachLow[5], -0.8367387f, 0.5253941f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachLow[6], 0.8367387f, -0.058377117f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachLow[7], 0.0f, -0.058377117f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachLow[8], -0.8367387f, -0.058377117f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachFar[0], 2.1404943f, 1.1091652f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachFar[1], 0.0f, 1.1091652f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachFar[2], -2.1404943f, 1.1091652f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachFar[3], 2.1404943f, 0.5253941f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachFar[4], 0.0f, 0.5253941f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachFar[5], -2.1404943f, 0.5253941f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachFar[6], 2.1404943f, -0.058377117f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachFar[7], 0.0f, -0.058377117f, 0.0f);
    ((void (*)(void *, f32, f32, f32))Math_SetVec4)(&sReachFar[8], -2.1404943f, -0.058377117f, 0.0f);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const CatcherGlove_InitReach_ctor)(void) = CatcherGlove_InitReach;
#pragma force_active reset

