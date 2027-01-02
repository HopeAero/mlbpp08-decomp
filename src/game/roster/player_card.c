/* Traits, Player and PlayerCard. Code from 0x0 to 0x4C08 of ovl_main. */
#include "common.h"
#include "game/roster/pitch_chart_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/roster/packed_player_data.h"
#include "game/roster/player_traits.h"
#include "game/roster/player.h"
#include "game/roster/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/confetti.h"
#include "game/ui/number_text.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/screen.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"

u8 Player_GetMainPosition(s32 arg0);
void Pane_SetRoot(void *arg0, s32 arg1);

typedef struct UnkBits_1_B44 {
    u32 pad[3];
    u32 wild : 1;
    u32 unk0_1 : 7;
    s32 pokerFace : 1;
    u32 unk0_9 : 1;
    u32 unk0_10 : 2;
    u32 careless : 1;
    u32 unk0_13 : 19;
} UnkBits_1_B44;

typedef struct UnkBits_1_1804_Entry {
    u8 kind : 5;
    u8 level : 3;
} UnkBits_1_1804_Entry;

typedef struct UnkBits_1_1804 {
    u8 unk0[0xa8];
    UnkBits_1_1804_Entry pitches[13]; /* by slot 1-12 */
} UnkBits_1_1804;

#pragma cplusplus on
struct VObjAE8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(u8);
    virtual void vf0C();
    virtual void vf08();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf44(s32);
};
struct VObjFF8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32);
};
struct Obj3F64 {
    u8 pad0[0x36];
    u8 visible;
    u8 inputLocked;
    u8 pad38[4];
    void *controller;
    s32 hasContractPage;
    s32 side;
    s32 page;
    s32 player;
    u8 pad50[0xae8 - 0x50];
    VObjAE8* nameplate;
};
#pragma cplusplus reset
void *Pane_SetPosXY(void *);
void PitchChart_AttachTo(void *, s32);
void PlayerCard_ShowPage(void *, s32, s32);
void* ModeMatch_Get(void);
s8 Injury_GetLoweredPitcherAbilities(void *);
s8 Injury_GetLoweredBatterAbilities(void *);
extern s32 lbl_1_data_300[2];
void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
struct V42A8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(u8);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(s32, s32);
};
struct Obj42A8 {
    u8 pad0[0x36];
    u8 visible;
    u8 pad37[0x4C - 0x37];
    s32 player;
    u8 pad50[0x140 - 0x50];
    s32 unk140;
    u32 proYears;
    s32 yearsWithTeam;
    s32 salary;
    u8 isRookie;
    u8 pad151[0xC24 - 0x151];
    V42A8 *firstNameText;
    V42A8 *lastNameText;
    u8 padC2C[4];
    u8 rookieIcon[0x100];
    V42A8 *unkD30;
    V42A8 *proYearsNumber;
    V42A8 *yearsWithTeamNumber;
    V42A8 *salaryNumber;
};
#pragma cplusplus reset
void Player_ClearAbilities(void *);
#pragma push
#pragma optimize_for_size on
#pragma push
typedef struct UnkBits_1_0Full {
    u32 popularBatter : 1;
    u32 pinchHitterRole : 1;
    u32 defensiveSubRole : 1;
    u32 pinchRunnerRole : 1;
    s32 swing : 2;
    u32 defensiveLiability : 1;
    s32 patience : 2;
    u32 hotHitter : 1;
    u32 backToBack : 1;
    u32 toughOut : 1;
    u32 goldGlover : 1;
    u32 rallyHitter : 1;
    u32 oppositeField : 1;
    u32 sprayHitter : 1;
    u32 walkOff : 2;
    u32 hitForAvg : 1;
    u32 powerHitter : 1;
    u32 bunt : 2;
    u32 basesLoaded : 2;
    u32 pinchHitter : 1;
    u32 twoStrikeWeakness : 1;
    u32 firstPitch : 1;
    u32 trashTalk : 1;
    u32 barehand : 1;
    u32 pullHitter : 1;
    s32 stealing : 2;
    u32 tackle : 1;
    u32 aggressiveRunning : 1;
    s32 baseRunning : 2;
    u32 headfirstSlide : 2;
    u32 ownManner : 1;
    s32 throwing : 2;
    u32 blocker : 1;
    s32 stealTactic : 2;
    u32 intimidatingHitter : 1;
    s32 teamMorale : 2;
    u32 moodMaker : 1;
    s32 injury : 2;
    s32 consistency : 2;
    s32 reach : 2;
    u32 errorProne : 1;
    s32 buntTactic : 2;
    u32 tableSetter : 1;
    u32 breakup : 1;
    u32 laserBeam : 1;
    u32 refined : 1;
    u32 aggressiveFielding : 1;
    u32 spiderCatch : 1;
    u32 pivotMan : 1;
    s32 dayGame : 2;
    s32 rain : 2;
    s32 nightGame : 2;
    u32 infieldHit : 2;
    u32 goodEye : 1;
    u32 popularPitcher : 1;
    s32 pitchMix : 2;
    u32 battler : 1;
    u32 quickTempo : 1;
    s32 afterHit : 2;
    s32 pinchPitching : 2;
    u32 poorSetPosition : 1;
    u32 slowStarter : 1;
    u32 poorCloser : 1;
    s32 heavyBall : 2;
    s32 luck : 2;
    u32 gyroball : 1;
    s32 recovery : 2;
    u32 strongFinisher : 1;
    u32 pickoff : 1;
    u32 reflexes : 1;
    u32 shortTemper : 1;
    u32 wild : 1;
    s32 pitcherConsistency : 2;
    s32 versusLeftyBatter : 2;
    u32 intimidatingPitcher : 1;
    s32 safePitch : 2;
    s32 pokerFace : 1;
    s32 quickRelease : 2;
    u32 naturalCut : 1;
    u32 careless : 1;
    s32 breakingSpin : 2;
    u32 lowPitch : 1;
    s32 fastballLife : 2;
    u32 sameDelivery : 1;
    u32 drK : 1;
    u32 unkC_20 : 6;
    u32 pitcherRole : 4;
    u32 unkC_30 : 2;
} UnkBits_1_0Full;
/* Sets every special ability of a player to its neutral value. */
void Player_ClearAbilities(void * p_) {
    UnkBits_1_0Full * p = (UnkBits_1_0Full *)p_;
    p->popularBatter = 0;
    p->pinchHitterRole = 0;
    p->defensiveSubRole = 0;
    p->pinchRunnerRole = 0;
    p->swing = 0;
    p->defensiveLiability = 0;
    p->patience = 0;
    p->hotHitter = 0;
    p->backToBack = 0;
    p->toughOut = 0;
    p->goldGlover = 0;
    p->rallyHitter = 0;
    p->oppositeField = 0;
    p->sprayHitter = 0;
    p->walkOff = 0;
    p->hitForAvg = 0;
    p->powerHitter = 0;
    p->bunt = 0;
    p->basesLoaded = 0;
    p->pinchHitter = 0;
    p->twoStrikeWeakness = 0;
    p->firstPitch = 0;
    p->trashTalk = 0;
    p->barehand = 0;
    p->pullHitter = 0;
    p->stealing = 0;
    p->tackle = 0;
    p->aggressiveRunning = 0;
    p->baseRunning = 0;
    p->headfirstSlide = 0;
    p->ownManner = 0;
    p->throwing = 0;
    p->blocker = 0;
    p->stealTactic = 0;
    p->intimidatingHitter = 0;
    p->teamMorale = 0;
    p->moodMaker = 0;
    p->injury = 0;
    p->consistency = 0;
    p->reach = 0;
    p->errorProne = 0;
    p->buntTactic = 0;
    p->tableSetter = 0;
    p->breakup = 0;
    p->laserBeam = 0;
    p->refined = 0;
    p->aggressiveFielding = 0;
    p->spiderCatch = 0;
    p->pivotMan = 0;
    p->dayGame = 0;
    p->rain = 0;
    p->nightGame = 0;
    p->infieldHit = 0;
    p->goodEye = 0;
    p->popularPitcher = 0;
    p->pitchMix = 0;
    p->battler = 0;
    p->quickTempo = 0;
    p->afterHit = 0;
    p->pinchPitching = 0;
    p->poorSetPosition = 0;
    p->slowStarter = 0;
    p->poorCloser = 0;
    p->heavyBall = 0;
    p->luck = 0;
    p->gyroball = 0;
    p->recovery = 0;
    p->strongFinisher = 0;
    p->pickoff = 0;
    p->reflexes = 0;
    p->shortTemper = 0;
    p->wild = 0;
    p->pitcherConsistency = 0;
    p->versusLeftyBatter = 0;
    p->intimidatingPitcher = 0;
    p->safePitch = 0;
    p->pokerFace = 0;
    p->quickRelease = 0;
    p->naturalCut = 0;
    p->careless = 0;
    p->breakingSpin = 0;
    p->lowPitch = 0;
    p->fastballLife = 0;
    p->sameDelivery = 0;
    p->drK = 0;
    p->unkC_20 = 0;
    p->pitcherRole = 5;
}
#pragma pop
#pragma scheduling reset
#pragma pop
/* Frees the block of traits of a player. */
int Traits_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Tells how much the condition changes what the player does. */
s32 Traits_GetConsistency(PlayerTraits *p) {
    return p->consistency;
}

/* Sets how much the condition changes what the player does. */
void Traits_SetConsistency(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->consistency = arg1;
}

/* Tells whether the player is good at getting on base. */
s32 Traits_HasTableSetter(PlayerTraits *p) {
    return p->tableSetter;
}

/* Sets whether the player is good at getting on base. */
void Traits_SetTableSetter(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->tableSetter = v;
}

/* Tells whether the player lifts or lowers the morale of the team. */
s32 Traits_GetTeamMorale(PlayerTraits *p) {
    return p->teamMorale;
}

/* Sets whether the player lifts or lowers the morale of the team. */
void Traits_SetTeamMorale(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->teamMorale = arg1;
}

/* Tells whether the player's batting changes the mood of the team. */
s32 Traits_HasMoodMaker(PlayerTraits *p) {
    return p->moodMaker;
}

/* Sets whether the player's batting changes the mood of the team. */
void Traits_SetMoodMaker(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->moodMaker = v;
}

/* Tells whether the player hits well when his team is losing. */
s32 Traits_HasRallyHitter(PlayerTraits *p) {
    return p->rallyHitter;
}

/* Sets whether the player hits well when his team is losing. */
void Traits_SetRallyHitter(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->rallyHitter = v;
}

/* Tells whether the player heats up with each hit. */
u32 Traits_HasHotHitter(PlayerTraits *arg0) {
    return arg0->hotHitter;
}

/* Sets whether the player heats up with each hit. */
void Traits_SetHotHitter(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->hotHitter = arg1;
}

/* Tells whether the player hits well after the previous batter got a hit. */
u32 Traits_HasBackToBack(PlayerTraits *arg0) {
    return arg0->backToBack;
}

/* Sets whether the player hits well after the previous batter got a hit. */
void Traits_SetBackToBack(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->backToBack = arg1;
}

/* Tells whether the player has excellent bat control. */
u32 Traits_HasToughOut(PlayerTraits *p) {
    return p->toughOut;
}

/* Sets whether the player has excellent bat control. */
void Traits_SetToughOut(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->toughOut = v;
}

/* Tells whether the player is good at hitting to the opposite field. */
u32 Traits_HasOppositeField(PlayerTraits *p) {
    return p->oppositeField;
}

/* Sets whether the player is good at hitting to the opposite field. */
void Traits_SetOppositeField(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->oppositeField = v;
}

/* Tells whether the player hits well to all fields. */
u32 Traits_HasSprayHitter(PlayerTraits *arg0) {
    return arg0->sprayHitter;
}

/* Sets whether the player hits well to all fields. */
void Traits_SetSprayHitter(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->sprayHitter = arg1;
}

/* Tells how fast the player leaves home plate: normal, fast or very fast. */
s32 Traits_GetInfieldHit(PlayerTraits *arg0) {
    return arg0->infieldHit;
}

/* Sets how fast the player leaves home plate: normal, fast or very fast. */
void Traits_SetInfieldHit(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    arg0->infieldHit = arg1;
}

/* Tells whether the player gets many hits. */
u32 Traits_HasHitForAvg(PlayerTraits *p) {
    return p->hitForAvg;
}

/* Sets whether the player gets many hits. */
void Traits_SetHitForAvg(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->hitForAvg = v;
}

/* Tells whether the player gets many home runs. */
u32 Traits_HasPowerHitter(PlayerTraits *p) {
    return p->powerHitter;
}

/* Sets whether the player gets many home runs. */
void Traits_SetPowerHitter(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->powerHitter = v;
}

/* Tells whether the player is a good pinch hitter. */
s32 Traits_HasPinchHitter(PlayerTraits *arg0) {
    return arg0->pinchHitter;
}

/* Sets whether the player is a good pinch hitter. */
void Traits_SetPinchHitter(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->pinchHitter = arg1;
}

/* Tells whether the player bats poorly with two strikes. */
u32 Traits_HasTwoStrikeWeakness(PlayerTraits *arg0) {
    return arg0->twoStrikeWeakness;
}

/* Sets whether the player bats poorly with two strikes. */
void Traits_SetTwoStrikeWeakness(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->twoStrikeWeakness = arg1;
}

/* Tells whether the player is good against the first pitch. */
s32 Traits_HasFirstPitch(PlayerTraits *arg0) {
    return arg0->firstPitch;
}

/* Sets whether the player is good against the first pitch. */
void Traits_SetFirstPitch(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->firstPitch = arg1;
}

/* Tells how well the player bunts: normal, good or great. */
s32 Traits_GetBunt(PlayerTraits *arg0) {
    return arg0->bunt;
}

/* Sets how well the player bunts: normal, good or great. */
void Traits_SetBunt(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    arg0->bunt = arg1;
}

/* Tells how the player hits when he can end the game. */
s32 Traits_GetWalkOff(PlayerTraits *arg0) {
    return arg0->walkOff;
}

/* Sets how the player hits when he can end the game. */
void Traits_SetWalkOff(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 3) {
        arg1 = 3;
    }
    arg0->walkOff = arg1;
}

/* Tells how the player hits with the bases loaded. */
s32 Traits_GetBasesLoaded(PlayerTraits *arg0) {
    return arg0->basesLoaded;
}

/* Sets how the player hits with the bases loaded. */
void Traits_SetBasesLoaded(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 3) {
        arg1 = 3;
    }
    arg0->basesLoaded = arg1;
}

/* Tells whether the player is a smart hitter with a great swing. */
s32 Traits_HasRefined(PlayerTraits *arg0) {
    return arg0->refined;
}

/* Sets whether the player is a smart hitter with a great swing. */
void Traits_SetRefined(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->refined = arg1;
}

/* Tells whether the player makes pitchers nervous. */
u32 Traits_HasIntimidatingHitter(PlayerTraits *arg0) {
    return arg0->intimidatingHitter;
}

/* Sets whether the player makes pitchers nervous. */
void Traits_SetIntimidatingHitter(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->intimidatingHitter = arg1;
}

/* Tells how good the player is at stealing bases. */
s32 Traits_GetStealing(PlayerTraits *arg0) {
    return arg0->stealing;
}

/* Sets how good the player is at stealing bases. */
void Traits_SetStealing(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->stealing = arg1;
}

/* Tells how good the player is at running the bases. */
s32 Traits_GetBaseRunning(PlayerTraits *p) {
    return p->baseRunning;
}

/* Sets how good the player is at running the bases. */
void Traits_SetBaseRunning(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->baseRunning = arg1;
}

/* Tells on which bases the player slides headfirst: first base, the others, or both. */
s32 Traits_GetHeadfirstSlide(PlayerTraits *arg0) {
    return arg0->headfirstSlide;
}

/* Sets on which bases the player slides headfirst: first base, the others, or both. */
void Traits_SetHeadfirstSlide(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 3) {
        arg1 = 3;
    }
    arg0->headfirstSlide = arg1;
}

/* Tells whether the player runs into the catcher to score. */
s32 Traits_HasTackle(PlayerTraits *arg0) {
    return arg0->tackle;
}

/* Sets whether the player runs into the catcher to score. */
void Traits_SetTackle(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->tackle = arg1;
}

/* Tells whether the player breaks up double plays. */
s32 Traits_HasBreakup(PlayerTraits *p) {
    return p->breakup;
}

/* Sets whether the player breaks up double plays. */
void Traits_SetBreakup(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->breakup = v;
}

/* Tells how accurate the player's throws are. */
s32 Traits_GetThrowing(PlayerTraits *p) {
    return p->throwing;
}

/* Sets how accurate the player's throws are. */
void Traits_SetThrowing(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->throwing = arg1;
}

/* Tells whether the player throws low and fast from the outfield. */
s32 Traits_HasLaserBeam(PlayerTraits *arg0) {
    return arg0->laserBeam;
}

/* Sets whether the player throws low and fast from the outfield. */
void Traits_SetLaserBeam(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->laserBeam = arg1;
}

/* Tells whether the player is a top class fielder. */
s32 Traits_HasGoldGlover(PlayerTraits *arg0) {
    return arg0->goldGlover;
}

/* Sets whether the player is a top class fielder. */
void Traits_SetGoldGlover(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->goldGlover = arg1;
}

/* Tells whether the player can climb the outfield wall. */
u32 Traits_HasSpiderCatch(PlayerTraits *arg0) {
    return arg0->spiderCatch;
}

/* Sets whether the player can climb the outfield wall. */
void Traits_SetSpiderCatch(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->spiderCatch = arg1;
}

/* Tells whether the player makes errors under pressure. */
s32 Traits_HasErrorProne(PlayerTraits *arg0) {
    return arg0->errorProne;
}

/* Sets whether the player makes errors under pressure. */
void Traits_SetErrorProne(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->errorProne = arg1;
}

/* Tells whether the catcher protects the plate well. */
s32 Traits_HasBlocker(PlayerTraits *arg0) {
    return arg0->blocker;
}

/* Sets whether the catcher protects the plate well. */
void Traits_SetBlocker(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->blocker = arg1;
}

/* Tells whether the catcher unsettles hitters with his comments. */
s32 Traits_HasTrashTalk(PlayerTraits *arg0) {
    return arg0->trashTalk;
}

/* Sets whether the catcher unsettles hitters with his comments. */
void Traits_SetTrashTalk(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->trashTalk = arg1;
}

/* Tells whether the player reaches farther or less far than normal for a ball; the game never shows it. */
s32 Traits_GetReach(PlayerTraits *arg0) {
    return arg0->reach;
}

/* Sets whether the player reaches farther or less far than normal for a ball; the game never shows it. */
void Traits_SetReach(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->reach = arg1;
}

/* Tells whether the player bunts to advance runners or never does. */
s32 Traits_GetBuntTactic(PlayerTraits *arg0) {
    return arg0->buntTactic;
}

/* Sets whether the player bunts to advance runners or never does. */
void Traits_SetBuntTactic(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->buntTactic = arg1;
}

/* Tells whether the player often swings for power or for contact. */
s32 Traits_GetSwing(PlayerTraits *arg0) {
    return arg0->swing;
}

/* Sets whether the player often swings for power or for contact. */
void Traits_SetSwing(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->swing = arg1;
}

/* Tells whether the player swings from the first pitch or waits for his pitch. */
s32 Traits_GetPatience(PlayerTraits *arg0) {
    return arg0->patience;
}

/* Sets whether the player swings from the first pitch or waits for his pitch. */
void Traits_SetPatience(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->patience = arg1;
}

/* Tells whether the player steals often or seldom. */
s32 Traits_GetStealTactic(PlayerTraits *arg0) {
    return arg0->stealTactic;
}

/* Sets whether the player steals often or seldom. */
void Traits_SetStealTactic(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->stealTactic = arg1;
}

/* Tells whether the player runs the bases aggressively. */
s32 Traits_HasAggressiveRunning(PlayerTraits *arg0) {
    return arg0->aggressiveRunning;
}

/* Sets whether the player runs the bases aggressively. */
void Traits_SetAggressiveRunning(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->aggressiveRunning = arg1;
}

/* Tells whether the player fields aggressively. */
s32 Traits_HasAggressiveFielding(PlayerTraits *arg0) {
    return arg0->aggressiveFielding;
}

/* Sets whether the player fields aggressively. */
void Traits_SetAggressiveFielding(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->aggressiveFielding = arg1;
}

/* Tells whether a player who does not pitch is a favourite of the fans. */
s32 Traits_HasPopularBatter(PlayerTraits *arg0) {
    return arg0->popularBatter;
}

/* Sets whether a player who does not pitch is a favourite of the fans. */
void Traits_SetPopularBatter(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->popularBatter = arg1;
}

/* Tells whether the player has his own way of standing and walking off, instead of a random one. */
s32 Traits_HasOwnManner(PlayerTraits *arg0) {
    return arg0->ownManner;
}

/* Sets whether the player has his own way of standing and walking off, instead of a random one. */
void Traits_SetOwnManner(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->ownManner = arg1;
}

/* Tells how fast the pitcher recovers from being tired. */
s32 Traits_GetRecovery(PlayerTraits *arg0) {
    return arg0->recovery;
}

/* Sets how fast the pitcher recovers from being tired. */
void Traits_SetRecovery(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->recovery = arg1;
}

/* Tells how much the condition changes what the pitcher does. */
s32 Traits_GetPitcherConsistency(PlayerTraits *arg0) {
    return arg0->pitcherConsistency;
}

/* Sets how much the condition changes what the pitcher does. */
void Traits_SetPitcherConsistency(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->pitcherConsistency = arg1;
}

/* Tells whether a pitcher throws a heavy ball, hard to hit far, or a light one. */
s32 Traits_GetHeavyBall(PlayerTraits *arg0) {
    return arg0->heavyBall;
}

/* Sets whether a pitcher throws a heavy ball, hard to hit far, or a light one. */
void Traits_SetHeavyBall(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->heavyBall = arg1;
}

/* Tells whether a badly thrown pitch tends to miss the middle or go right there. */
s32 Traits_GetSafePitch(PlayerTraits *arg0) {
    return arg0->safePitch;
}

/* Sets whether a badly thrown pitch tends to miss the middle or go right there. */
void Traits_SetSafePitch(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->safePitch = arg1;
}

/* Tells how much spin the pitcher's breaking balls have. */
s32 Traits_GetBreakingSpin(PlayerTraits *arg0) {
    return arg0->breakingSpin;
}

/* Sets how much spin the pitcher's breaking balls have. */
void Traits_SetBreakingSpin(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->breakingSpin = arg1;
}

/* Tells how much life the pitcher's fastball has. */
s32 Traits_GetFastballLife(PlayerTraits *p) {
    return p->fastballLife;
}

/* Sets how much life the pitcher's fastball has. */
void Traits_SetFastballLife(PlayerTraits *p, s32 v) {
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    p->fastballLife = v;
}

/* Tells whether the pitcher's ball spins like a gyroscope. */
s32 Traits_HasGyroball(PlayerTraits *p) {
    return p->gyroball;
}

/* Sets whether the pitcher's ball spins like a gyroscope. */
void Traits_SetGyroball(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->gyroball = v;
}

/* Tells whether the pitcher's fastball sometimes turns inside or outside. */
s32 Traits_HasNaturalCut(PlayerTraits *p) {
    return p->naturalCut;
}

/* Sets whether the pitcher's fastball sometimes turns inside or outside. */
void Traits_SetNaturalCut(PlayerTraits *p, u32 v) {
    if (v > 1) {
        v = 1;
    }
    p->naturalCut = v;
}

/* Tells how the pitcher does with runners in scoring position. */
s32 Traits_GetPinchPitching(PlayerTraits *o) { return o->pinchPitching; }

/* Sets how the pitcher does with runners in scoring position. */
void Traits_SetPinchPitching(PlayerTraits *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->pinchPitching = v; }

/* Tells how the player pitches after giving up a hit. */
s32 Traits_GetAfterHit(PlayerTraits *o) { return o->afterHit; }

/* Sets how the player pitches after giving up a hit. */
void Traits_SetAfterHit(PlayerTraits *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->afterHit = v; }

/* Tells whether the pitcher tends to win or to lose games by luck. */
s32 Traits_GetLuck(PlayerTraits *arg0) {
    return arg0->luck;
}

/* Sets whether the pitcher tends to win or to lose games by luck. */
void Traits_SetLuck(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->luck = arg1;
}

/* Tells how quick the pitcher delivers with runners on. */
s32 Traits_GetQuickRelease(PlayerTraits *arg0) {
    return arg0->quickRelease;
}

/* Sets how quick the pitcher delivers with runners on. */
void Traits_SetQuickRelease(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->quickRelease = arg1;
}

/* Tells how the pitcher does against left-handed batters. */
s32 Traits_GetVersusLeftyBatter(PlayerTraits *o) { return o->versusLeftyBatter; }

/* Sets how the pitcher does against left-handed batters. */
void Traits_SetVersusLeftyBatter(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->versusLeftyBatter = arg1;
}

/* Tells whether the pitcher does badly with runners on base. */
s32 Traits_HasPoorSetPosition(PlayerTraits *arg0) {
    return arg0->poorSetPosition;
}

/* Sets whether the pitcher does badly with runners on base. */
void Traits_SetPoorSetPosition(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->poorSetPosition = arg1;
}

/* Tells whether a pitcher is good at throwing to the bases. */
s32 Traits_HasPickoff(PlayerTraits *arg0) {
    return arg0->pickoff;
}

/* Sets whether a pitcher is good at throwing to the bases. */
void Traits_SetPickoff(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->pickoff = arg1; }

/* Tells whether the pitcher's motion hides what he throws. */
s32 Traits_HasSameDelivery(PlayerTraits *arg0) { return arg0->sameDelivery; }

/* Sets whether the pitcher's motion hides what he throws. */
void Traits_SetSameDelivery(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->sameDelivery = arg1; }

/* Tells whether the pitcher controls low pitches well. */
s32 Traits_HasLowPitch(PlayerTraits *arg0) { return arg0->lowPitch; }

/* Sets whether the pitcher controls low pitches well. */
void Traits_SetLowPitch(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->lowPitch = arg1; }

/* Tells whether the pitcher does well with two strikes. */
s32 Traits_HasDrK(PlayerTraits *arg0) { return arg0->drK; }

/* Sets whether the pitcher does well with two strikes. */
void Traits_SetDrK(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->drK = arg1; }

/* Tells whether the pitcher walks many batters. */
s32 Traits_HasWild(PlayerTraits *arg0) { return arg0->wild; }

/* Sets whether the pitcher walks many batters. */
void Traits_SetWild(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->wild = arg1;
}

/* Tells whether the pitcher relaxes too much against weak batters. */
s32 Traits_HasCareless(PlayerTraits *arg0) {
    return arg0->careless;
}

/* Sets whether the pitcher relaxes too much against weak batters. */
void Traits_SetCareless(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->careless = arg1;
}

/* Tells whether the player shows no tiredness or feelings. */
s32 Traits_HasPokerFace(UnkBits_1_B44* arg0) {
    return arg0->pokerFace != 0;
}

/* Sets whether the player shows no tiredness or feelings. */
void Traits_SetPokerFace(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->pokerFace = arg1; }

/* Tells whether the pitcher makes batters nervous. */
s32 Traits_HasIntimidatingPitcher(PlayerTraits *arg0) { return arg0->intimidatingPitcher; }

/* Sets whether the pitcher makes batters nervous. */
void Traits_SetIntimidatingPitcher(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->intimidatingPitcher = arg1; }

/* Tells whether the player pitches full of fighting spirit. */
u32 Traits_HasBattler(PlayerTraits *arg0) { return arg0->battler; }

/* Sets whether the player pitches full of fighting spirit. */
void Traits_SetBattler(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->battler = arg1; }

/* Tells whether the player loses his cool when he is hit. */
s32 Traits_HasShortTemper(PlayerTraits *arg0) { return arg0->shortTemper; }

/* Sets whether the player loses his cool when he is hit. */
void Traits_SetShortTemper(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->shortTemper = arg1; }

/* Tells whether the pitcher is slow at getting going. */
u32 Traits_HasSlowStarter(PlayerTraits *arg0) { return arg0->slowStarter; }

/* Sets whether the pitcher is slow at getting going. */
void Traits_SetSlowStarter(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->slowStarter = arg1; }

/* Tells whether the pitcher does well in the late innings. */
s32 Traits_HasStrongFinisher(PlayerTraits *arg0) { return arg0->strongFinisher; }

/* Sets whether the pitcher does well in the late innings. */
void Traits_SetStrongFinisher(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->strongFinisher = arg1; }

/* Tells whether the pitcher does badly when closing out a game. */
s32 Traits_HasPoorCloser(PlayerTraits *arg0) { return arg0->poorCloser; }

/* Sets whether the pitcher does badly when closing out a game. */
void Traits_SetPoorCloser(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->poorCloser = arg1; }

/* Tells whether the pitcher fields well the balls hit back to him. */
s32 Traits_HasReflexes(PlayerTraits *arg0) { return arg0->reflexes; }

/* Sets whether the pitcher fields well the balls hit back to him. */
void Traits_SetReflexes(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->reflexes = arg1; }

/* Tells whether the pitcher throws mostly fastballs or mostly breaking balls. */
s32 Traits_GetPitchMix(PlayerTraits *arg0) { return arg0->pitchMix; }

/* Sets whether the pitcher throws mostly fastballs or mostly breaking balls. */
void Traits_SetPitchMix(PlayerTraits *arg0, s32 arg1) { if (arg1 < -1) arg1 = -1; if (arg1 > 1) arg1 = 1; arg0->pitchMix = arg1; }

/* Tells whether the pitcher works at a quick tempo. */
s32 Traits_HasQuickTempo(PlayerTraits *arg0) { return arg0->quickTempo; }

/* Sets whether the pitcher works at a quick tempo. */
void Traits_SetQuickTempo(PlayerTraits *arg0, u32 arg1) { if (arg1 > 1) arg1 = 1; arg0->quickTempo = arg1; }

/* Tells whether the pitcher is a favourite of the fans. */
s32 Traits_HasPopularPitcher(PlayerTraits *arg0) { return arg0->popularPitcher; }

/* Sets whether the pitcher is a favourite of the fans. */
void Traits_SetPopularPitcher(PlayerTraits *p, u32 v) {
    if (v > 1) v = 1;
    p->popularPitcher = v;
}

/* Tells the usual job of a pitcher: starter, reliever, closer and so on. */
u32 Traits_GetPitcherRole(PlayerTraits *p) {
    return p->pitcherRole;
}

/* Sets the usual job of a pitcher: starter, reliever, closer and so on. */
void Traits_SetPitcherRole(PlayerTraits *p, void *v_) {
    u32 v = (u32)v_;
    if (v > 7) v = 7;
    p->pitcherRole = v;
}

/* Tells whether the player turns double plays easily. */
u32 Traits_HasPivotMan(u32 *arg0) {
    return arg0[1] & 1;
}

/* Sets whether the player turns double plays easily. */
void Traits_SetPivotMan(u32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0[1] |= 1;
    } else {
        arg0[1] &= ~1;
    }
}

/* Tells whether the player is good at catching barehanded. */
s32 Traits_HasBarehand(PlayerTraits *arg0) {
    return arg0->barehand;
}

/* Sets whether the player is good at catching barehanded. */
void Traits_SetBarehand(u32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        *arg0 |= 8;
    } else {
        *arg0 &= ~8;
    }
}

/* Tells whether the player is better or worse in day games. */
s32 Traits_GetDayGame(PlayerTraits *p) {
    return p->dayGame;
}

/* Sets whether the player is better or worse in day games. */
void Traits_SetDayGame(PlayerTraits *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->dayGame = v; }

/* Tells whether the player is better or worse in night games. */
s32 Traits_GetNightGame(PlayerTraits *o) { return o->nightGame; }

/* Sets whether the player is better or worse in night games. */
void Traits_SetNightGame(PlayerTraits *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->nightGame = v; }

/* Tells whether the player is better or worse in the rain. */
s32 Traits_GetRain(PlayerTraits *arg0) {
    return arg0->rain;
}

/* Sets whether the player is better or worse in the rain. */
void Traits_SetRain(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->rain = arg1;
}

/* Tells whether the player often pulls the ball. */
s32 Traits_HasPullHitter(PlayerTraits *arg0) {
    return arg0->pullHitter;
}

/* Sets whether the player often pulls the ball. */
void Traits_SetPullHitter(u32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        *arg0 |= 4;
    } else {
        *arg0 &= ~4;
    }
}

/* Gives how easily the player gets hurt. */
s32 Traits_GetInjury(PlayerTraits *arg0) {
    return arg0->injury;
}

/* Gives how easily the player gets hurt. */
void Traits_SetInjury(PlayerTraits *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->injury = arg1;
}

/* Tells whether the player is used as a pinch hitter. */
u32 Traits_HasPinchHitterRole(PlayerTraits *arg0) {
    return arg0->pinchHitterRole;
}

/* Sets whether the player is used as a pinch hitter. */
void Traits_SetPinchHitterRole(u32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        *arg0 |= 0x40000000;
    } else {
        *arg0 &= ~0x40000000;
    }
}

/* Tells whether the player is used as a defensive replacement. */
u32 Traits_HasDefensiveSubRole(PlayerTraits *arg0) {
    return arg0->defensiveSubRole;
}

/* Sets whether the player is used as a defensive replacement. */
void Traits_SetDefensiveSubRole(u32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        *arg0 |= 0x20000000;
    } else {
        *arg0 &= ~0x20000000;
    }
}

/* Tells whether the player is used as a pinch runner. */
u32 Traits_HasPinchRunnerRole(PlayerTraits *arg0) {
    return arg0->pinchRunnerRole;
}

/* Sets whether the player is used as a pinch runner. */
void Traits_SetPinchRunnerRole(u32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        *arg0 |= 0x10000000;
    } else {
        *arg0 &= ~0x10000000;
    }
}

/* Tells whether the player is a liability on defense. */
s32 Traits_HasDefensiveLiability(PlayerTraits *arg0) {
    return arg0->defensiveLiability;
}

/* Sets whether the player is a liability on defense. */
void Traits_SetDefensiveLiability(u32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        *arg0 |= 0x02000000;
    } else {
        *arg0 &= ~0x02000000;
    }
}

/* Tells whether the player tells balls from strikes well. */
u32 Traits_HasGoodEye(PlayerTraits *arg0) {
    return arg0->goodEye;
}

/* Sets whether the player tells balls from strikes well. */
void Traits_SetGoodEye(PlayerTraits *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->goodEye = arg1;
}

void* PlayerCard_Create(void *, s32, s32, s32);
void PitchChart_AttachTo(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Creates the small card with a player's abilities and hangs it from a screen. */
extern "C" void* PlayerCard_CreateIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    VObjFF8* p;
    if (arg1 == 0) {
        return NULL;
    }
    p = (VObjFF8*)Memory_NewInHeap(0xD40, 1);
    if (p != NULL) {
        p = (VObjFF8*)PlayerCard_Create(p, arg2, arg3, arg4);
    }
    if (p == NULL) {
        return NULL;
    }
    PitchChart_AttachTo(p, arg0);
    p->vf1C(arg1);
    return p;
}
#pragma push
#pragma ppc_iro_level 1
#pragma cplusplus on
#pragma dont_inline on
struct UnkBits_1_1804;
extern "C" {
void *Text_GetLanguage(void);
extern void *lbl_1_data_308[];
}
typedef struct S10A4 { u8 pad[0x134]; u8 rank[12]; } S10A4;
typedef struct A10A4 { s32 v[5]; } A10A4;
typedef struct B10A4 { s32 v[7]; } B10A4;
typedef struct PlayerCard {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0x31];
    /* 0035 */ u8 unk35;
    /* 0036 */ u8 unk36;
    /* 0037 */ u8 pad37[0x1];
    /* 0038 */ u8 obj38[0x4];
    /* 003C */ s32 unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    /* 004C */ s32 unk4C;
    /* 0050 */ u8 obj50[0xF0];
    /* 0140 */ u32 unk140;
    /* 0144 */ u32 unk144;
    /* 0148 */ u32 unk148;
    /* 014C */ u32 unk14C;
    /* 0150 */ u8 pad150[0x20];
    /* 0170 */ void *unk170;
    /* 0174 */ s32 unk174;
    /* 0178 */ void *unk178;
    /* 017C */ void *unk17C;
    /* 0180 */ s32 unk180;
    /* 0184 */ void *unk184;
    /* 0188 */ void *unk188;
    /* 018C */ void *unk18C;
    /* 0190 */ u8 obj190[0x100];
    /* 0290 */ u8 obj290[0x100];
    /* 0390 */ u8 obj390[0x100];
    /* 0490 */ u8 obj490[0x100];
    /* 0590 */ u8 obj590[0x100];
    /* 0690 */ u8 obj690[0x100];
    /* 0790 */ u8 obj790[0x100];
    /* 0890 */ s32 unk890;
    /* 0894 */ s32 unk894;
    /* 0898 */ u8 pad898[0x8];
    /* 08A0 */ u8 obj8A0[0x100];
    /* 09A0 */ u8 obj9A0[0x100];
    /* 0AA0 */ s32 unkAA0;
    /* 0AA4 */ s32 unkAA4;
    /* 0AA8 */ s32 unkAA8;
    /* 0AAC */ void *unkAAC;
    /* 0AB0 */ s32 unkAB0;
    /* 0AB4 */ s32 unkAB4;
    /* 0AB8 */ s32 unkAB8;
    /* 0ABC */ s32 unkABC;
    /* 0AC0 */ s32 unkAC0;
    /* 0AC4 */ s32 unkAC4;
    /* 0AC8 */ s32 unkAC8;
    /* 0ACC */ s32 unkACC;
    /* 0AD0 */ s32 unkAD0;
    /* 0AD4 */ s32 unkAD4;
    /* 0AD8 */ s32 unkAD8;
    /* 0ADC */ s32 unkADC;
    /* 0AE0 */ s32 unkAE0;
    /* 0AE4 */ s32 unkAE4;
    /* 0AE8 */ void *unkAE8;
    /* 0AEC */ void *unkAEC;
    /* 0AF0 */ void *unkAF0;
    /* 0AF4 */ s32 unkAF4;
    /* 0AF8 */ s32 unkAF8;
    /* 0AFC */ s32 unkAFC;
    /* 0B00 */ s32 unkB00;
    /* 0B04 */ s32 unkB04;
    /* 0B08 */ s32 unkB08;
    /* 0B0C */ s32 unkB0C;
    /* 0B10 */ s32 unkB10;
    /* 0B14 */ s32 unkB14;
    /* 0B18 */ u8 padB18[0x8];
    /* 0B20 */ u8 objB20[0x100];
    /* 0C20 */ void *unkC20;
    /* 0C24 */ void *unkC24;
    /* 0C28 */ void *unkC28;
    /* 0C2C */ u8 padC2C[0x4];
    /* 0C30 */ u8 objC30[0x100];
    /* 0D30 */ void *unkD30;
    /* 0D34 */ void *unkD34;
    /* 0D38 */ void *unkD38;
    /* 0D3C */ void *unkD3C;
} PlayerCard;
extern "C" void *Player_Create(void *arg0);
extern "C" void *memset(void *, int, unsigned long);
extern "C" void Player_SetMainPosition(void *arg0, u32 arg1);
extern "C" void Player_SetHomeRuns(void *, u16);
extern "C" void Player_SetRunsBattedIn(void *, u16);
extern "C" void Player_SetTrajectory(void *arg0, u32 arg1);
extern "C" void Player_SetUniformNumber(void *arg0, u16 arg1);
extern "C" void Player_SetThrowingHand(void *arg0, u32 arg1);
extern "C" void Player_SetBattingSide(void *arg0, u32 arg1);
extern "C" void Player_SetPitchingForm(void *arg0, u32 arg1);
extern "C" void Player_SetBattingForm(void *arg0, u32 arg1);
extern "C" void Player_SetSampleContact(void *arg0, u32 arg1);
extern "C" void Player_SetPower(void *arg0, u8 arg1);
extern "C" void Player_SetRunSpeed(void *arg0, u32 arg1);
extern "C" void Player_SetArmStrength(void *arg0, u32 arg1);
extern "C" void Player_SetFielding(void *arg0, u32 arg1);
extern "C" void Player_SetAptitude(void *arg0, u32 arg1, u32 arg2);
extern "C" void Player_SetPitchLevel(UnkBits_1_1804 *arg0, u32 arg1, u32 arg2);
extern "C" u8 Player_GetBattingSide(u8 *arg0);
extern "C" void Player_SetZoneUpLeft(u8 *arg0, s32 arg1, u32 arg2);
extern "C" void Player_SetZoneUp(u8 *arg0, s32 arg1);
extern "C" void Player_SetZoneUpRight(u8 *arg0, s32 arg1, u32 arg2);
extern "C" void Player_SetZoneLeft(u8 *arg0, s32 arg1, u32 arg2);
extern "C" void Player_SetZoneMiddle(u8 *arg0, s32 arg1);
extern "C" void Player_SetZoneRight(u8 *arg0, s32 arg1, u32 arg2);
extern "C" void Player_SetZoneDownLeft(u8 *arg0, s32 arg1, u32 arg2);
extern "C" void Player_SetZoneDown(u8 *arg0, s32 arg1);
extern "C" void Player_SetZoneDownRight(u8 *arg0, s32 arg1, u32 arg2);
extern "C" void Pitch_CopySlot(u8 *arg0, u8 *arg1);
/* Makes an empty player card, with a blank sample player inside. */
extern "C" void *PlayerCard_Create(void *self, s32 a, s32 b, s32 c) {
    s32 i;
    UpdateTask_Create(self);
    ((PlayerCard *)self)->unk0 = ((u8 *)lbl_1_data_308);
    ((PlayerCard *)self)->unk35 = 1;
    ((u8 *)self)[0x36] = 1; ((u8 *)self)[0x37] = 0; ((u8 *)self)[0x38] = 1;
    ((PlayerCard *)self)->unk3C = 0;
    ((PlayerCard *)self)->unk40 = a;
    ((PlayerCard *)self)->unk44 = b;
    ((PlayerCard *)self)->unk48 = c;
    ((PlayerCard *)self)->unk4C = 0;
    Player_Create(((PlayerCard *)self)->obj50);
    *(s32 *)((u8 *)&((PlayerCard *)self)->unk140) = 0;
    *(s32 *)((u8 *)&((PlayerCard *)self)->unk144) = 0;
    *(s32 *)((u8 *)&((PlayerCard *)self)->unk148) = 0;
    *(s32 *)((u8 *)&((PlayerCard *)self)->unk14C) = 0;
    ((u8 *)self)[0x150] = 0; ((u8 *)self)[0x151] = 0; ((u8 *)self)[0x152] = 0;
    ((u8 *)self)[0x153] = *(u8 *)Text_GetLanguage();
    *(s32 *)((u8 *)&((PlayerCard *)self)->unk170) = 0;
    ((PlayerCard *)self)->unk174 = 0;
    *(s32 *)((u8 *)&((PlayerCard *)self)->unk178) = 0;
    ((PlayerCard *)self)->unk180 = 0;
    *(s32 *)((u8 *)&((PlayerCard *)self)->unk184) = 0;
    *(s32 *)((u8 *)&((PlayerCard *)self)->unk18C) = 0;
    Picture_Create(((PlayerCard *)self)->obj190);
    Picture_Create(((PlayerCard *)self)->obj290);
    Picture_Create(((PlayerCard *)self)->obj390);
    Picture_Create(((PlayerCard *)self)->obj490);
    Picture_Create(((PlayerCard *)self)->obj590);
    Picture_Create(((PlayerCard *)self)->obj690);
    Picture_Create(((PlayerCard *)self)->obj790);
    ((PlayerCard *)self)->unk890 = 0; ((PlayerCard *)self)->unk894 = 0;
    Picture_Create(((PlayerCard *)self)->obj8A0); Picture_Create(((PlayerCard *)self)->obj9A0);
    *(s32 *)((u8 *)&((PlayerCard *)self)->unkAAC) = 0;
    ((PlayerCard *)self)->unkACC = 0;
    ((PlayerCard *)self)->unkAD0 = 0;
    ((PlayerCard *)self)->unkAD4 = 0;
    ((PlayerCard *)self)->unkAD8 = 0;
    *(s32 *)((u8 *)&((PlayerCard *)self)->unkAE8) = 0;
    *(s32 *)((u8 *)&((PlayerCard *)self)->unkAEC) = 0;
    *(s32 *)((u8 *)&((PlayerCard *)self)->unkAF0) = 0;
    Picture_Create(((PlayerCard *)self)->objB20); *(s32 *)((u8 *)&((PlayerCard *)self)->unkC20) = 0; Picture_Create(((PlayerCard *)self)->objC30);
    ((PlayerCard *)self)->unkAA0 = 0;
    ((PlayerCard *)self)->unkAA4 = 0;
    ((PlayerCard *)self)->unkAA8 = 0;
    ((PlayerCard *)self)->unkAB0 = 0;
    ((PlayerCard *)self)->unkAB4 = 0;
    ((PlayerCard *)self)->unkAB8 = 0;
    ((PlayerCard *)self)->unkABC = 0;
    ((PlayerCard *)self)->unkAC0 = 0;
    ((PlayerCard *)self)->unkAC4 = 0;
    ((PlayerCard *)self)->unkAC8 = 0;
    ((PlayerCard *)self)->unkADC = 0;
    ((PlayerCard *)self)->unkAE0 = 0;
    ((PlayerCard *)self)->unkAE4 = 0;
    ((PlayerCard *)self)->unkAF4 = 0;
    ((PlayerCard *)self)->unkAF8 = 0;
    ((PlayerCard *)self)->unkAFC = 0;
    ((PlayerCard *)self)->unkB00 = 0;
    ((PlayerCard *)self)->unkB04 = 0;
    ((PlayerCard *)self)->unkB08 = 0;
    ((PlayerCard *)self)->unkB0C = 0;
    ((PlayerCard *)self)->unkB10 = 0;
    ((PlayerCard *)self)->unkB14 = 0;
    memset(((PlayerCard *)self)->obj50, 0, 0xe4);
    if (((PlayerCard *)self)->unk4C == 0) {
        A10A4 x = { { 0, 0, 0, 0, 0 } };
        B10A4 y = { { 0, 0, 0, 0, 0, 0, 0 } };
        B10A4 z = { { 0, 0, 0, 0, 0, 0, 0 } };
        Player_SetSavedName(((PlayerCard *)self)->obj50, &x); Player_SetFirstName(((PlayerCard *)self)->obj50, &y); Player_SetLastName(((PlayerCard *)self)->obj50, &z);
        Player_SetMainPosition(((PlayerCard *)self)->obj50, 1);
        Player_SetHomeRuns(((PlayerCard *)self)->obj50, 0xa);
        Player_SetRunsBattedIn(((PlayerCard *)self)->obj50, 0x12);
        Player_SetTrajectory(((PlayerCard *)self)->obj50, 2);
        Player_SetUniformNumber(((PlayerCard *)self)->obj50, 0xfff);
        Player_SetThrowingHand(((PlayerCard *)self)->obj50, 0);
        Player_SetBattingSide(((PlayerCard *)self)->obj50, 0);
        Player_SetPitchingForm(((PlayerCard *)self)->obj50, 0x4a);
        Player_SetBattingForm(((PlayerCard *)self)->obj50, 0);
        Player_SetSampleContact(((PlayerCard *)self)->obj50, 1);
        Player_SetPower(((PlayerCard *)self)->obj50, 0);
        Player_SetRunSpeed(((PlayerCard *)self)->obj50, 1);
        Player_SetArmStrength(((PlayerCard *)self)->obj50, 1);
        Player_SetFielding(((PlayerCard *)self)->obj50, 1);
        Player_SetAptitude(((PlayerCard *)self)->obj50, 1, 0);
        Player_SetAptitude(((PlayerCard *)self)->obj50, 2, 0);
        Player_SetAptitude(((PlayerCard *)self)->obj50, 3, 0);
        Player_SetAptitude(((PlayerCard *)self)->obj50, 4, 0);
        Player_SetAptitude(((PlayerCard *)self)->obj50, 5, 0);
        Player_SetAptitude(((PlayerCard *)self)->obj50, 6, 0);
        Player_SetAptitude(((PlayerCard *)self)->obj50, 7, 0);
        Player_SetAptitude(((PlayerCard *)self)->obj50, 8, 0);
        Player_SetAptitude(((PlayerCard *)self)->obj50, 9, 0);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 1, 1);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 2, 3);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 3, 6);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 4, 0xc);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 5, 0x14);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 6, 0x17);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 7, 2);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 8, 5);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 9, 0xb);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 10, 0xf);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 11, 0x15);
        Player_SetPitchType(((PlayerCard *)self)->obj50, 12, 0x19);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 1, 3);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 2, 4);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 3, 0);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 4, 3);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 5, 2);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 6, 0);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 7, 2);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 8, 1);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 9, 0);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 10, 3);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 11, 3);
        Player_SetPitchLevel((struct UnkBits_1_1804 *)(((PlayerCard *)self)->obj50), 12, 0);
        Player_SetZoneUpLeft(((PlayerCard *)self)->obj50, 1, Player_GetBattingSide(((PlayerCard *)self)->obj50));
        Player_SetZoneUp(((PlayerCard *)self)->obj50, 0);
        Player_SetZoneUpRight(((PlayerCard *)self)->obj50, 1, Player_GetBattingSide(((PlayerCard *)self)->obj50));
        Player_SetZoneLeft(((PlayerCard *)self)->obj50, 1, Player_GetBattingSide(((PlayerCard *)self)->obj50));
        Player_SetZoneMiddle(((PlayerCard *)self)->obj50, 0);
        Player_SetZoneRight(((PlayerCard *)self)->obj50, 0, Player_GetBattingSide(((PlayerCard *)self)->obj50));
        Player_SetZoneDownLeft(((PlayerCard *)self)->obj50, 0, Player_GetBattingSide(((PlayerCard *)self)->obj50));
        Player_SetZoneDown(((PlayerCard *)self)->obj50, 0);
        Player_SetZoneDownRight(((PlayerCard *)self)->obj50, 1, Player_GetBattingSide(((PlayerCard *)self)->obj50));
        *(u8 **)((u8 *)&((PlayerCard *)self)->unk4C) = ((PlayerCard *)self)->obj50;
    }
    for (i = 0; i < 0xc; i++) {
        Pitch_CopySlot(&((S10A4 *)self)->rank[i], &((S10A4 *)self)->rank[i]);
    }
    return self;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma pop

/* Sets a player's main position, 1 pitcher to 9 right field, 10 designated hitter. */
extern "C" void Player_SetMainPosition(void *arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 10) {
        arg1 = 10;
    }
    ((Player *)arg0)->mainPosition = arg1;
}

/* Sets the home runs a player hit last season. */
extern "C" void Player_SetHomeRuns(void *arg0, u16 arg1) {
    Player *self = (Player *)arg0;
    if (arg1 == 0x3FF) {
        self->homeRuns = 0x3FF;
    } else if (arg1 <= 0x3E7) {
        self->homeRuns = arg1;
    } else {
        self->homeRuns = 0x3E7;
    }
}

/* Sets the runs a player batted in last season. */
extern "C" void Player_SetRunsBattedIn(void *arg0, u16 arg1) {
    Player *self = (Player *)arg0;
    if (arg1 == 0x3FF) {
        self->runsBattedIn = 0x3FF;
    } else if (arg1 <= 0x3E7) {
        self->runsBattedIn = arg1;
    } else {
        self->runsBattedIn = 0x3E7;
    }
}

/* Sets how high a batter tends to hit the ball, from 1 to 4. */
extern "C" void Player_SetTrajectory(void *arg0, u32 arg1) {
    if (arg1 > 3) {
        arg1 = 3;
    }
    ((Player *)arg0)->trajectory = arg1;
}

/* Sets the number on a player's back and how many digits it is written with. */
extern "C" void Player_SetUniformNumber(void *arg0, u16 arg1) {
    ((Player *)arg0)->uniformNumber = arg1;
}

/* Sets which hand a player throws with. */
extern "C" void Player_SetThrowingHand(void *arg0, u32 arg1) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    ((Player *)arg0)->throwingHand = arg1;
}

/* Sets which side a player bats from: right, left or both. */
extern "C" void Player_SetBattingSide(void *arg0, u32 arg1) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    ((Player *)arg0)->battingSide = arg1;
}

/* Sets a player's pitching form. */
extern "C" void Player_SetPitchingForm(void *arg0, u32 arg1) {
    if (arg1 > 0x7E) {
        arg1 = 0x7E;
    }
    ((Player *)arg0)->pitchingForm = arg1;
}

/* Sets a player's batting stance. */
extern "C" void Player_SetBattingForm(void *arg0, u32 arg1) {
    if (arg1 > 0x74) {
        arg1 = 0x74;
    }
    ((Player *)arg0)->battingForm = arg1;
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
/* Sets the contact of the sample player of the card, from a value between 1 and 7. */
void Player_SetSampleContact(void *arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 7) {
        arg1 = 7;
    }
    ((Player *)arg0)->contact = arg1 << 1;
}

/* Sets a player's power, 0 to 255. */
void Player_SetPower(void *arg0, u8 arg1) {
    ((Player *)arg0)->power = arg1;
}

/* Sets a player's running speed, 1 to 15. */
void Player_SetRunSpeed(void *arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 15) {
        arg1 = 15;
    }
    ((Player *)arg0)->runSpeed = arg1;
}

/* Sets a player's arm strength, 1 to 15. */
void Player_SetArmStrength(void *arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 15) {
        arg1 = 15;
    }
    ((Player *)arg0)->armStrength = arg1;
}

/* Sets a player's fielding, 1 to 15. */
void Player_SetFielding(void *arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 15) {
        arg1 = 15;
    }
    ((Player *)arg0)->fielding = arg1;
}

/* Sets how well a player handles a position, 0 to 7. */
void Player_SetAptitude(void *arg0, u32 arg1, u32 arg2) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 9) {
        arg1 = 9;
    }
    if (arg2 > 7) {
        arg2 = 7;
    }
    ((u8 *)arg0)[arg1 + 0x62] = arg2;
}

void Player_SetZoneUpAway(u8 *arg0, s32 arg1);
void Player_SetZoneUpIn(u8 *arg0, s32 arg1);
/* Sets how good one of a pitcher's pitches is, 0 to 7. */
void Player_SetPitchLevel(UnkBits_1_1804 *arg0, u32 arg1, u32 arg2) {
    if (arg1 > 12) {
        arg1 = 12;
    }
    if (arg2 > 7) {
        arg2 = 7;
    }
    if (arg1 != 0) {
        ((UnkBits_1_1804_Entry *)((Player *)arg0)->shortName)[arg1 + 0xa8].level = arg2;
    }
}

/* Sets how well a batter hits up and to the left of the screen, whichever side he bats from. */
void Player_SetZoneUpLeft(u8 *arg0, s32 arg1, u32 arg2) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    if (arg2 == 1) {
        Player_SetZoneUpAway(arg0, arg1);
    } else {
        Player_SetZoneUpIn(arg0, arg1);
    }
}

/* Sets how well a batter hits high and away pitches: bad, normal or good. */
void Player_SetZoneUpAway(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    ((Player *)arg0)->hotZones[2] = arg1;
}

/* Sets how well a batter hits high and inside pitches: bad, normal or good. */
void Player_SetZoneUpIn(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    ((Player *)arg0)->hotZones[0] = arg1;
}

/* Tells which side a player bats from: right, left or both. */
u8 Player_GetBattingSide(u8 *arg0) {
    return ((Player *)arg0)->battingSide;
}

/* Sets how well a batter hits high pitches over the middle. */
void Player_SetZoneUp(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    ((Player *)arg0)->hotZones[1] = arg1;
}

#pragma dont_inline on
/* Sets how well a batter hits up and to the right of the screen, whichever side he bats from. */
void Player_SetZoneUpRight(u8 *arg0, s32 arg1, u32 arg2) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    if (arg2 == 1) {
        Player_SetZoneUpIn(arg0, arg1);
    } else {
        Player_SetZoneUpAway(arg0, arg1);
    }
}
#pragma dont_inline reset

void Player_SetZoneAway(u8 *arg0, s32 arg1);
void Player_SetZoneIn(u8 *arg0, s32 arg1);
/* Sets how well a batter hits at middle height to the left of the screen, whichever side he bats from. */
void Player_SetZoneLeft(u8 *arg0, s32 arg1, u32 arg2) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    if (arg2 == 1) {
        Player_SetZoneAway(arg0, arg1);
    } else {
        Player_SetZoneIn(arg0, arg1);
    }
}

/* Sets how well a batter hits outside pitches at middle height. */
void Player_SetZoneAway(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    ((Player *)arg0)->hotZones[5] = arg1;
}

/* Sets how well a batter hits inside pitches at middle height. */
void Player_SetZoneIn(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    ((Player *)arg0)->hotZones[3] = arg1;
}

/* Sets how well a batter hits pitches down the middle. */
void Player_SetZoneMiddle(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    ((Player *)arg0)->hotZones[4] = arg1;
}

void Player_SetZoneIn(u8 *arg0, s32 arg1);
#pragma dont_inline on
/* Sets how well a batter hits at middle height to the right of the screen, whichever side he bats from. */
void Player_SetZoneRight(u8 *arg0, s32 arg1, u32 arg2) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    if (arg2 == 1) {
        Player_SetZoneIn(arg0, arg1);
    } else {
        Player_SetZoneAway(arg0, arg1);
    }
}
#pragma dont_inline reset

void Player_SetZoneDownAway(u8 *arg0, s32 arg1);
void Player_SetZoneDownIn(u8 *arg0, s32 arg1);
/* Sets how well a batter hits down and to the left of the screen, whichever side he bats from. */
void Player_SetZoneDownLeft(u8 *arg0, s32 arg1, u32 arg2) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    if (arg2 == 1) {
        Player_SetZoneDownAway(arg0, arg1);
    } else {
        Player_SetZoneDownIn(arg0, arg1);
    }
}

/* Sets how well a batter hits low and away pitches. */
void Player_SetZoneDownAway(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    ((Player *)arg0)->hotZones[8] = arg1;
}

/* Sets how well a batter hits low and inside pitches. */
void Player_SetZoneDownIn(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    ((Player *)arg0)->hotZones[6] = arg1;
}

/* Sets how well a batter hits low pitches over the middle. */
void Player_SetZoneDown(u8 *arg0, s32 arg1) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    ((Player *)arg0)->hotZones[7] = arg1;
}

void Player_SetZoneDownIn(u8 *arg0, s32 arg1);
void Player_SetZoneDownAway(u8 *arg0, s32 arg1);
#pragma dont_inline on
/* Sets how well a batter hits down and to the right of the screen, whichever side he bats from. */
void Player_SetZoneDownRight(u8 *arg0, s32 arg1, u32 arg2) {
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    if (arg2 == 1) {
        Player_SetZoneDownIn(arg0, arg1);
    } else {
        Player_SetZoneDownAway(arg0, arg1);
    }
}
#pragma dont_inline reset

/* Copies one of a pitcher's pitches: its type and its level. */
void Pitch_CopySlot(u8 *arg0, u8 *arg1) {
    *arg0 = *arg1;
}

#pragma dont_inline on
/* Prepares an empty player. */
void *Player_Create(void *arg0) {
    Player_ClearAbilities((u8 *)((Player *)arg0)->traits);
    return arg0;
}

/* Frees a player. */
void *Player_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Traits_Destroy((int)((u8 *)((Player *)arg0)->traits), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus  on
#pragma dont_inline on
class V1AEC { public: virtual ~V1AEC(); };
extern "C" {
void *Player_Destroy(void *arg0, int arg1);
}
#define P(o) (*(V1AEC **)(self + (o)))
#define D(o) if (P(o)) { delete P(o); P(o) = 0; }
#define L(o, n) { s32 i; s32 off; for (i = 0, off = 0; i < (n); i++, off += 4) { if (*(V1AEC **)(self + off + (o))) { delete *(V1AEC **)(self + off + (o)); *(V1AEC **)(self + off + (o)) = 0; } } }
#define L0(o, n) { s32 off; s32 i; for (i = 0, off = 0; i < (n); i++, off += 4) { if (*(V1AEC **)(self + off + (o))) { delete *(V1AEC **)(self + off + (o)); *(V1AEC **)(self + off + (o)) = 0; } } }
/* Frees the player card and all its parts. */
extern "C" void *PlayerCard_Destroy(u8 *self, s32 flag) {
    if (self) {
        ((PlayerCard *)self)->unk0 = ((u8 *)lbl_1_data_308);
        D(0x170)
        D(0x174)
        D(0x178)
        D(0x17c)
        D(0x180)
        D(0x184)
        D(0x188)
        D(0x18c)
        D(0x890)
        D(0x894)
        L0(0xaa0, 3) L(0xab0, 7) L(0xadc, 3)
        D(0xacc)
        D(0xad0)
        D(0xad4)
        D(0xad8)
        D(0xae8)
        L(0xaf4, 9)
        D(0xaec)
        D(0xaf0)
        D(0xc20)
        D(0xc24)
        D(0xc28)
        D(0xd30)
        D(0xd34)
        D(0xd38)
        D(0xd3c)
        Picture_Destroy(((PlayerCard *)self)->objC30, -1);
        Picture_Destroy(((PlayerCard *)self)->objB20, -1);
        Picture_Destroy(((PlayerCard *)self)->obj9A0, -1);
        Picture_Destroy(((PlayerCard *)self)->obj8A0, -1);
        Picture_Destroy(((PlayerCard *)self)->obj790, -1);
        Picture_Destroy(((PlayerCard *)self)->obj690, -1);
        Picture_Destroy(((PlayerCard *)self)->obj590, -1);
        Picture_Destroy(((PlayerCard *)self)->obj490, -1);
        Picture_Destroy(((PlayerCard *)self)->obj390, -1);
        Picture_Destroy(((PlayerCard *)self)->obj290, -1);
        Picture_Destroy(((PlayerCard *)self)->obj190, -1);
        Player_Destroy(((PlayerCard *)self)->obj50, -1);
        UpdateTask_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}
#undef P
#undef D
#undef L
#undef L0
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset

#pragma cplusplus on
/* Turns the page of the player card when the user presses minus. */
extern "C" void PlayerCard_Update(Obj3F64 *arg0) {
    extern s32 Input_IsMinusPressed(void *);
    extern void PitchChart_SetStopped(void *, u8);
    if (Input_IsMinusPressed(arg0->controller) != 0 &&
        arg0->inputLocked != 1) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        if (arg0->hasContractPage == 0) {
            s32 next = arg0->page + 1;
            if (next > 1) next = 0;
            arg0->page = next;
        } else {
            s32 next = arg0->page + 1;
            if (next > 2) next = 0;
            arg0->page = next;
        }
        PlayerCard_ShowPage(arg0, arg0->side, arg0->page);
    }
    PitchChart_SetStopped(((PlayerCard *)arg0)->unkAAC, 1);
    if (arg0->visible != 0 &&
        arg0->side == 0 &&
        arg0->page == 0) {
        PitchChart_SetStopped(((PlayerCard *)arg0)->unkAAC, 0);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Stops or lets run the changing colours of the pitch figure. */
void PitchChart_SetStopped(void *arg0, u8 arg1) { *(((PitchChart *)arg0)->obj35) = arg1; }

extern void *LayerGroup_GetLayer(void *, s32);
void PlayerCard_BuildPitching(void *, void *);
void PlayerCard_BuildPitcherProfile(void *, void *);
void PlayerCard_BuildPitcherContract(void *, void *);
void PlayerCard_BuildBatting(void *, void *);
void PlayerCard_BuildBatterProfile(void *, void *);
void PlayerCard_BuildBatterContract(void *, void *);
void PlayerCard_BuildNameplate(void *, void *);
void PlayerCard_BuildProfile(void *, void *);
void PlayerCard_BuildContract(void *, void *);
/* Builds all the parts of the player card, page by page. */
void PlayerCard_Build(u8 *arg0, void *arg1) {
    ((PlayerCard *)arg0)->unk170 = LayerGroup_New(arg1, 9);
    PlayerCard_BuildPitching(arg0, LayerGroup_GetLayer(((PlayerCard *)arg0)->unk170, 0));
    PlayerCard_BuildPitcherProfile(arg0, LayerGroup_GetLayer(((PlayerCard *)arg0)->unk170, 1));
    PlayerCard_BuildPitcherContract(arg0, LayerGroup_GetLayer(((PlayerCard *)arg0)->unk170, 2));
    PlayerCard_BuildBatting(arg0, LayerGroup_GetLayer(((PlayerCard *)arg0)->unk170, 3));
    PlayerCard_BuildBatterProfile(arg0, LayerGroup_GetLayer(((PlayerCard *)arg0)->unk170, 4));
    PlayerCard_BuildBatterContract(arg0, LayerGroup_GetLayer(((PlayerCard *)arg0)->unk170, 5));
    PlayerCard_BuildNameplate(arg0, LayerGroup_GetLayer(((PlayerCard *)arg0)->unk170, 6));
    PlayerCard_BuildProfile(arg0, LayerGroup_GetLayer(((PlayerCard *)arg0)->unk170, 7));
    PlayerCard_BuildContract(arg0, LayerGroup_GetLayer(((PlayerCard *)arg0)->unk170, 8));
    PlayerCard_ShowPage(arg0, ((PlayerCard *)arg0)->unk44, ((PlayerCard *)arg0)->unk48);
}

typedef struct UnkBits_1_2714 {
    u8 pad0[0xF4];
    u32 unkF4_0 : 18;
    u32 align : 8;
    u32 unkF4_26 : 6;
} UnkBits_1_2714;
#pragma push
#pragma opt_common_subs off
void NumberText_SetAlign(UnkBits_1_2714 *arg0, u32 arg1);
s32 Input_GetControllerType(s32);
typedef struct { u8 pad[0xAA0]; void *aa0[3]; } S2330;
static s32 pitcherMsg_2330[22] = { 0x40000A40, 0x40000A88, 0x40000AD0, 0x40000B18, 0x40000B60, 0x40000BA8, 0x40000BF0, 0x40000C38, 0x40000C80, 0x40000CC8, 0x40000D10, 0x40000DA4, 0x40000DEC, 0x40000E34, 0x40000EA8, 0x40000F38, 0x4000178C, 0x40000FAC, 0x40000FF4, 0x4000103C, 0, 0 };
s32 lbl_1_data_58[14] = { 0x4001AB64, 0x4001ABAC, 0x4001ABF4, 0x4001AC3C, 0x4001AC84, 0x4001AD14, 0x4001AB1C, 0x4001AAD4, 0x4001ACCC, 0x4001B6FC, 0x4001ADA0, 0x4001ADE8, 0x4001AE30, 0 };
s32 lbl_1_data_90[26] = { 0x4001C6EC, 0x4001C734, 0x4001C77C, 0x4001C7C4, 0x4001C80C, 0x4001C89C, 0x4001C6A4, 0x4001C65C, 0x4001C854, 0x4001B6FC, 0x4001CFE4, 0x4001D174, 0x4001CBEC, 0x4001C928, 0x4001C970, 0x4001C9B8, 0x4001CA00, 0x4001CA48, 0x4001CA90, 0x4001CAD8, 0x4001CE90, 0x4001CE48, 0x4001CED8, 0x4001CF20, 0x4001CF68, 0 };
static s32 batterMsg_2A48[32] = { 0x4001DADC, 0x4001DB24, 0x4001DB6C, 0x4001DBB4, 0x4001DBFC, 0x4001DC44, 0x4001DC8C, 0x4001DCD4, 0x4001DD1C, 0x4001DD64, 0x4001DDAC, 0x4001DE40, 0x4001DFA8, 0x4001DE88, 0x4001DED0, 0x4001DF18, 0x4001DF60, 0x4001E028, 0x4001E0B8, 0x4001E6E4, 0x4001E36C, 0x4001E204, 0x4001E3FC, 0x4001E294, 0x4001E24C, 0x4001E1BC, 0x4001E2DC, 0x4001E12C, 0x4001E174, 0x4001E324, 0x4001E3B4, 0 };
s32 lbl_1_data_178[14] = { 0x4001EE9C, 0x4001EF2C, 0x4001EF74, 0x4001EFBC, 0x4001F004, 0x4001F04C, 0x4001EEE4, 0x4001EE54, 0x4001F094, 0x4001F3C0, 0x4001F120, 0x4001F168, 0x4001F1B0, 0 };
s32 lbl_1_data_1B0[26] = { 0x4001FEF4, 0x4001FF3C, 0x4001FF84, 0x4001FFCC, 0x40020014, 0x400200A4, 0x4001FEAC, 0x4001FE64, 0x4002005C, 0x4001F3C0, 0x40020650, 0x40020728, 0x400203F4, 0x400201C0, 0x40020208, 0x40020250, 0x40020298, 0x400202E0, 0x40020178, 0x40020130, 0x4001CE90, 0x4001CE48, 0x4001CED8, 0x4001CF20, 0x4001CF68, 0 };
s32 lbl_1_data_218[7] = { 0x4001B0AC, 0x4001B0F4, 0x4001B13C, 0x4001B184, 0x4001B1FC, 0x4001B040, 0 };
s32 lbl_1_data_234[11] = { 0x40001288, 0x40001168, 0x40001360, 0x40001240, 0x400012D0, 0x400011B0, 0x40001318, 0x400011F8, 0, 0, 0 };
s32 lbl_1_data_260[2][4] = { { 0x400014C0, 0x40001430, 0x400013E8, 0x40001478 }, { 0x400014C0, 0x40001430, 0x400013E8, 0x40001478 } };
s32 lbl_1_data_280[9] = { 0x4001B244, 0x4001B31C, 0x4001B364, 0x4001B28C, 0x4001B2D4, 0x4001B3AC, 0, 0, 0 };
s32 lbl_1_data_2A4[9] = { 0x40019DB8, 0x40019DBC, 0x40019DC0, 0x40019DC4, 0x40019DC8, 0x40019DCC, 0x40019DD0, 0x40019DD4, 0x40019DD8 };
static s32 gradePos_2330[3] = { 0x400000D0, 0x400000D4, 0x400000F0 };
static s32 gradePos_2A48[7] = { 0x4001D250, 0x4001D254, 0x4001D258, 0x4001D25C, 0x4001D260, 0x4001D26C, 0x4001D264 };
static s32 extraPos_2A48[4] = { 0x4001D270, 0x4001D274, 0x4001D278, 0 };

#define OBJ(o) (*(void **)((u8 *)self + (o)))
#define SETPOS(obj, v) ((void (*)(void *, f32, f32))Pane_SetPosXY)(obj, (v)[0], (v)[1])
/* Builds the pitching page of the player card. */
void PlayerCard_BuildPitching(void *self, void *parent) {
    s16 *v;
    s32 i;
    s32 *p;
    OBJ(0x174) = SurfBuilder_Create(0x40);
    for (p = pitcherMsg_2330; (i = *p) != 0; p++) {
        SurfBuilder_AddFromFile(OBJ(0x174), FILE_env_ability_block, i);
    }
    if (Input_GetControllerType(((PlayerCard *)self)->unk3C) == 3) {
        SurfBuilder_AddFromFile(OBJ(0x174), FILE_env_ability_block, 0x40001538);
        SurfBuilder_AddFromFile(OBJ(0x174), FILE_env_ability_block, 0x40001580);
        SurfBuilder_AddFromFile(OBJ(0x174), FILE_env_ability_block, 0x400015C8);
        SurfBuilder_AddFromFile(OBJ(0x174), FILE_env_ability_block, 0x40001610);
        SurfBuilder_AddFromFile(OBJ(0x174), FILE_env_ability_block, 0x40001658);
        SurfBuilder_AddFromFile(OBJ(0x174), FILE_env_ability_block, 0x400016A0);
    } else {
        SurfBuilder_AddFromFile(OBJ(0x174), FILE_env_ability_block, 0x40001720);
    }
    SurfBuilder_AddFromFile(OBJ(0x174), FILE_env_ability_block, 0x400010F8);
    Screen_AttachNode(((PlayerCard *)self)->obj190, parent);
    Pane_SetRoot(((PlayerCard *)self)->obj190, 0);
    Picture_SetData(((PlayerCard *)self)->obj190, (void *)((s32)SurfBuilder_Build((void *)OBJ(0x174), 1)));
    OBJ(0x890) = NumberText_Create(parent, 1, 5);
    Pane_SetRoot(OBJ(0x890), 0);
    NumberText_SetAlign((UnkBits_1_2714 *)OBJ(0x890), 1);
    NumberText_SetColor(OBJ(0x890), 3);
    v = Layout_GetPlace(FILE_env_ability_block, 0x400000D8);
    SETPOS(OBJ(0x890), v);
    OBJ(0x894) = NumberText_Create(parent, 1, 3);
    Pane_SetRoot(OBJ(0x894), 0);
    NumberText_SetAlign((UnkBits_1_2714 *)OBJ(0x894), 1);
    NumberText_SetColor(OBJ(0x894), 3);
    v = Layout_GetPlace(FILE_env_ability_block, 0x400000DC);
    SETPOS(OBJ(0x894), v);
    Screen_AttachNode(((PlayerCard *)self)->obj8A0, parent);
    Pane_SetRoot(((PlayerCard *)self)->obj8A0, 0);
    Picture_SetAutoPos(((PlayerCard *)self)->obj8A0, 0);
    v = Layout_GetPlace(FILE_env_ability_block, 0x400000E4);
    SETPOS(((PlayerCard *)self)->obj8A0, v);
    Screen_AttachNode(((PlayerCard *)self)->obj9A0, parent);
    Pane_SetRoot(((PlayerCard *)self)->obj9A0, 0);
    Picture_SetAutoPos(((PlayerCard *)self)->obj9A0, 0);
    v = Layout_GetPlace(FILE_env_ability_block, 0x400000E8);
    SETPOS(((PlayerCard *)self)->obj9A0, v);
    for (i = 0; i < 3; i++) {
        ((S2330 *)self)->aa0[i] = GradeIcon_CreateIn(parent);
        Pane_SetRoot(((S2330 *)self)->aa0[i], 0);
        v = Layout_GetPlace(FILE_env_ability_block, gradePos_2330[i]);
        SETPOS(((S2330 *)self)->aa0[i], v);
    }
    OBJ(0xAAC) = PitchChart_CreateIn(self, parent);
    v = Layout_GetPlace(FILE_env_ability_block, 0x400000EC);
    PitchChart_SetPos(OBJ(0xAAC), v[0], v[1]);
}
#undef OBJ
#undef SETPOS

#pragma pop

/* Sets whether a number is lined up to the left, to the right or centred. */
void NumberText_SetAlign(UnkBits_1_2714 *arg0, u32 arg1) {
    arg0->align = arg1;
    NumberText_PlaceDigits(arg0);
}
/* Builds the background of the second page of a pitcher's card. */
void PlayerCard_BuildPitcherProfile(void *self_, void *arg) {
    s32 Input_GetControllerType(s32);
    u8 *self = (u8 *)self_;
    s32 *p;
    ((PlayerCard *)self)->unk178 = SurfBuilder_Create(0x40);
    for (p = lbl_1_data_58; *p != 0; p++) {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, *p);
    }
    if (((s32 (*)())Input_GetControllerType)(((PlayerCard *)self)->unk3C) == 3) {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001B768);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001AEEC);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001B7B0);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001B7F8);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001B840);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001B888);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001B8D0);
    } else {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001BCD4);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001BD1C);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001BD64);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001BC68);
    }
    if (((PlayerCard *)self)->unk40 == 0) {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001AF34);
    } else {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk178, FILE_env_ability_block, 0x4001AFC4);
    }
    Screen_AttachNode(((PlayerCard *)self)->obj290, arg);
    Pane_SetRoot((u8 *)&((PlayerCard *)self)->unk0 + OFFSET_OF(PlayerCard, obj290), 0);
    Picture_SetData(self + OFFSET_OF(PlayerCard, obj290), (void *)((s32)SurfBuilder_Build((void *)((s32)((PlayerCard *)self)->unk178), 1)));
}
/* Builds the background of the contract page of a pitcher's card. */
void PlayerCard_BuildPitcherContract(void *self_, void *arg) {
    s32 Input_GetControllerType(s32);
    u8 *self = (u8 *)self_;
    s32 *p;
    ((PlayerCard *)self)->unk17C = SurfBuilder_Create(0x40);
    for (p = lbl_1_data_90; *p != 0; p++) {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, *p);
    }
    if (((s32 (*)())Input_GetControllerType)(((PlayerCard *)self)->unk3C) == 3) {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001CC60);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001CBA4);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001CBEC);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001CCA8);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001CCF0);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001CD38);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001CD80);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001CDC8);
    } else {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001BD1C);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001BD64);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x4001CBEC);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk17C, FILE_env_ability_block, 0x40001720);
    }
    Screen_AttachNode(((PlayerCard *)self)->obj390, arg);
    Pane_SetRoot((u8 *)&((PlayerCard *)self)->unk0 + OFFSET_OF(PlayerCard, obj390), 0);
    Picture_SetData(self + OFFSET_OF(PlayerCard, obj390), (void *)((s32)SurfBuilder_Build((void *)((s32)((PlayerCard *)self)->unk17C), 1)));
}
void NumberText_SetAlign(UnkBits_1_2714 *arg0, u32 arg1);
s32 Input_GetControllerType(s32);
typedef struct { u8 pad[0xAB0]; void *a[7]; void *x[4]; void *b[3]; } S2A48;
#define OBJ(o) (*(void **)((u8 *)self + (o)))
#define SETPOS(obj, v) ((void (*)(void *, f32, f32))Pane_SetPosXY)(obj, (v)[0], (v)[1])
#pragma dont_inline on
#pragma push
#pragma opt_common_subs off
/* Builds the batting page of the player card. */
void PlayerCard_BuildBatting(void *self, void *parent) {
    s16 *v;
    s32 msg;
    s32 i;
    OBJ(0x180) = SurfBuilder_Create(0x40);
    for (i = 0; (msg = batterMsg_2A48[i]) != 0; i++) {
        SurfBuilder_AddFromFile(OBJ(0x180), FILE_env_ability_block, msg);
    }
    if (Input_GetControllerType(((PlayerCard *)self)->unk3C) == 3) {
        SurfBuilder_AddFromFile(OBJ(0x180), FILE_env_ability_block, 0x4001E490);
        SurfBuilder_AddFromFile(OBJ(0x180), FILE_env_ability_block, 0x4001E4D8);
        SurfBuilder_AddFromFile(OBJ(0x180), FILE_env_ability_block, 0x4001E520);
        SurfBuilder_AddFromFile(OBJ(0x180), FILE_env_ability_block, 0x4001E568);
        SurfBuilder_AddFromFile(OBJ(0x180), FILE_env_ability_block, 0x4001E5B0);
        SurfBuilder_AddFromFile(OBJ(0x180), FILE_env_ability_block, 0x4001E5F8);
    } else {
        SurfBuilder_AddFromFile(OBJ(0x180), FILE_env_ability_block, 0x4001E678);
    }
    Screen_AttachNode(((PlayerCard *)self)->obj490, parent);
    Pane_SetRoot(((PlayerCard *)self)->obj490, 0);
    Picture_SetData(((PlayerCard *)self)->obj490, (void *)((s32)SurfBuilder_Build((void *)OBJ(0x180), 1)));
    for (i = 0; i < 7; i++) {
        ((S2A48 *)self)->a[i] = GradeIcon_CreateIn(parent);
        Pane_SetRoot(((S2A48 *)self)->a[i], 0);
        v = Layout_GetPlace(FILE_env_ability_block, gradePos_2A48[i]);
        SETPOS(((S2A48 *)self)->a[i], v);
    }
    OBJ(0xACC) = NumberText_Create(parent, 2, 3);
    Pane_SetRoot(OBJ(0xACC), 0);
    NumberText_SetAlign((UnkBits_1_2714 *)OBJ(0xACC), 1);
    NumberText_SetColor(OBJ(0xACC), 3);
    v = Layout_GetPlace(FILE_env_ability_block, 0x4001D240);
    SETPOS(OBJ(0xACC), v);
    OBJ(0xAD0) = NumberText_Create(parent, 2, 4);
    Pane_SetRoot(OBJ(0xAD0), 0);
    NumberText_SetAlign((UnkBits_1_2714 *)OBJ(0xAD0), 1);
    NumberText_SetColor(OBJ(0xAD0), 3);
    v = Layout_GetPlace(FILE_env_ability_block, 0x4001D244);
    SETPOS(OBJ(0xAD0), v);
    OBJ(0xAD4) = NumberText_Create(parent, 2, 3);
    Pane_SetRoot(OBJ(0xAD4), 0);
    NumberText_SetAlign((UnkBits_1_2714 *)OBJ(0xAD4), 1);
    NumberText_SetColor(OBJ(0xAD4), 3);
    v = Layout_GetPlace(FILE_env_ability_block, 0x4001D248);
    SETPOS(OBJ(0xAD4), v);
    OBJ(0xAD8) = NumberText_Create(parent, 2, 3);
    Pane_SetRoot(OBJ(0xAD8), 0);
    NumberText_SetAlign((UnkBits_1_2714 *)OBJ(0xAD8), 1);
    NumberText_SetColor(OBJ(0xAD8), 3);
    v = Layout_GetPlace(FILE_env_ability_block, 0x4001D24C);
    SETPOS(OBJ(0xAD8), v);
    for (i = 0; i < 3; i++) {
        ((S2A48 *)self)->b[i] = GradeIcon_CreateIn(parent);
        Pane_SetRoot(((S2A48 *)self)->b[i], 0);
        v = Layout_GetPlace(FILE_env_ability_block, extraPos_2A48[i]);
        SETPOS(((S2A48 *)self)->b[i], v);
    }
}
#pragma pop
#pragma dont_inline reset
#undef OBJ
#undef SETPOS

/* Builds the background of the second page of a batter's card. */
void PlayerCard_BuildBatterProfile(void *self_, void *arg) {
    s32 Input_GetControllerType(s32);
    u8 *self = (u8 *)self_;
    s32 *p;
    ((PlayerCard *)self)->unk184 = SurfBuilder_Create(0x40);
    for (p = lbl_1_data_178; *p != 0; p++) {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, *p);
    }
    if (((s32 (*)())Input_GetControllerType)(((PlayerCard *)self)->unk3C) == 3) {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F42C);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F26C);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F474);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F4BC);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F504);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F54C);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F594);
    } else {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F710);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F680);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F6C8);
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F614);
    }
    if (((PlayerCard *)self)->unk40 == 0) {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F2B4);
    } else {
        ((s32 (*)())SurfBuilder_AddFromFile)(((PlayerCard *)self)->unk184, FILE_env_ability_block, 0x4001F344);
    }
    Screen_AttachNode(((PlayerCard *)self)->obj590, arg);
    Pane_SetRoot((u8 *)&((PlayerCard *)self)->unk0 + OFFSET_OF(PlayerCard, obj590), 0);
    Picture_SetData(self + OFFSET_OF(PlayerCard, obj590), (void *)((s32)SurfBuilder_Build((void *)((s32)((PlayerCard *)self)->unk184), 1)));
}

extern s32 Input_GetControllerType(s32);
/* Builds the background of the contract page of a batter's card. */
void PlayerCard_BuildBatterContract(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    s32 *p;

    ((PlayerCard *)self)->unk188 = SurfBuilder_Create(0x40);
    for (p = lbl_1_data_1B0; *p != 0; p++) {
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, *p);
    }

    if (Input_GetControllerType(((PlayerCard *)self)->unk3C) == 3) {
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x40020468);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x400203AC);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x400203F4);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x400204B0);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x400204F8);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x40020540);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x40020588);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x400205D0);
    } else {
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x4001F6C8);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x4001F710);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x400203F4);
        SurfBuilder_AddFromFile(((PlayerCard *)self)->unk188, FILE_env_ability_block, 0x400206BC);
    }

    Screen_AttachNode(((PlayerCard *)self)->obj690, arg1);
    Pane_SetRoot((u8 *)&((PlayerCard *)self)->unk0 + OFFSET_OF(PlayerCard, obj690), 0);
    Picture_SetData(self + OFFSET_OF(PlayerCard, obj690), (void *)((s32)SurfBuilder_Build((void *)(*(s32 *)((u8 *)&((PlayerCard *)self)->unk188)), 1)));
}

void *PlayerPlate_New(void *, s32);
/* Builds the nameplate of the player card. */
void PlayerCard_BuildNameplate(void *arg0, void *arg1) {
    s16 *v;
    void (*setPos)(void *, f32, f32) = (void (*)(void *, f32, f32))Pane_SetPosXY;
    ((PlayerCard *)arg0)->unkAE8 = PlayerPlate_New(arg1, 1);
    Pane_SetRoot(((PlayerCard *)arg0)->unkAE8, 0);
    v = Layout_GetPlace(FILE_env_ability_block, 0x400000E0);
    setPos(((PlayerCard *)arg0)->unkAE8, v[0], v[1]);
}
#pragma opt_common_subs off
void *(Label_Add)(void *, s32, u16); void (Label_SetFont)(void *, s32); void (Text_SetLetterSpacing)(void *, s32);
void *(NumberText_Create)(void *, s32, s32); void (NumberText_SetColor)(void *, s32);
extern s32 lbl_1_rodata_14CE8;
/* Builds the names, the nine positions and the number of the second page of the card. */
void PlayerCard_BuildProfile(void *self_, void *obj) {

    s32 *q; s32 n; s16 *p; s32 i; s32 v;
    ((PlayerCard *)self_)->unk18C = SurfBuilder_Create(0x40);
    for (q = lbl_1_data_218; (v = *q) != 0; q++) {
        SurfBuilder_AddFromFile(((PlayerCard *)self_)->unk18C, FILE_env_ability_block, v);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(((PlayerCard *)self_)->obj790, obj);
    Pane_SetRoot(((PlayerCard *)self_)->obj790, 0);
    Picture_SetData(((PlayerCard *)self_)->obj790, (void *)((s32)SurfBuilder_Build((void *)((s32)((PlayerCard *)self_)->unk18C), 1)));
    n = lbl_1_rodata_14CE8;
    ((PlayerCard *)self_)->unkAEC = Label_Add(obj, 0xE, n);
    Pane_SetRoot(((PlayerCard *)self_)->unkAEC, 0);
    Label_SetFont(((PlayerCard *)self_)->unkAEC, 1);
    Text_SetLetterSpacing(((PlayerCard *)self_)->unkAEC, -2);
    p = Layout_GetPlace(FILE_env_ability_block, 0x40019DDC);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self_)->unkAEC, p[0], p[1]);
    ((PlayerCard *)self_)->unkAF0 = Label_Add(obj, 0xE, n);
    Pane_SetRoot(((PlayerCard *)self_)->unkAF0, 0);
    Label_SetFont(((PlayerCard *)self_)->unkAF0, 1);
    Text_SetLetterSpacing(((PlayerCard *)self_)->unkAF0, -2);
    p = Layout_GetPlace(FILE_env_ability_block, 0x40019DE0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self_)->unkAF0, p[0], p[1]);
    for (i = 0; i < 9; i++) {
        *(void * *)((u8 *)&((PlayerCard *)self_)->unk0 + i * 4 + OFFSET_OF(PlayerCard, unkAF4)) = GradeIcon_CreateIn(obj);
        Pane_SetRoot(*(void * *)((u8 *)&((PlayerCard *)self_)->unk0 + i * 4 + OFFSET_OF(PlayerCard, unkAF4)), 0);
        p = Layout_GetPlace(FILE_env_ability_block, lbl_1_data_2A4[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void * *)((u8 *)&((PlayerCard *)self_)->unk0 + i * 4 + OFFSET_OF(PlayerCard, unkAF4)), p[0], p[1]);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(((PlayerCard *)self_)->objB20, obj);
    Pane_SetRoot(((PlayerCard *)self_)->objB20, 0);
    Picture_SetAutoPos(((PlayerCard *)self_)->objB20, 0);
    p = Layout_GetPlace(FILE_env_ability_block, 0x40019DB4);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self_)->objB20, p[0], p[1]);
    ((PlayerCard *)self_)->unkC20 = NumberText_Create(obj, 2, 3);
    Pane_SetRoot(((PlayerCard *)self_)->unkC20, 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(((PlayerCard *)self_)->unkC20, 1);
    NumberText_SetColor(((PlayerCard *)self_)->unkC20, 3);
    p = Layout_GetPlace(FILE_env_ability_block, 0x40019DB0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self_)->unkC20, p[0], p[1]);
}
#pragma opt_common_subs reset

void *(Label_Add)(void *, s32, u16); void (Label_SetFont)(void *, s32); void (Text_SetLetterSpacing)(void *, s32);
void *(NumberText_Create)(void *, s32, s32); void (NumberText_SetColor)(void *, s32);
/* Builds the names and the contract numbers of the third page of the card. */
void PlayerCard_BuildContract(void * self_, void * obj) {
    u8 * self = (u8 *)self_;
    s32 n = lbl_1_rodata_14CE8;
    s16 *p;
    ((PlayerCard *)self)->unkC24 = Label_Add(obj, 0xE, n);
    Pane_SetRoot(((PlayerCard *)self)->unkC24, 0);
    Label_SetFont(((PlayerCard *)self)->unkC24, 1);
    Text_SetLetterSpacing(((PlayerCard *)self)->unkC24, -2);
    p = Layout_GetPlace(FILE_env_ability_block, 0x40019DDC);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self)->unkC24, p[0], p[1]);
    ((PlayerCard *)self)->unkC28 = Label_Add(obj, 0xE, n);
    Pane_SetRoot(((PlayerCard *)self)->unkC28, 0);
    Label_SetFont(((PlayerCard *)self)->unkC28, 1);
    Text_SetLetterSpacing(((PlayerCard *)self)->unkC28, -2);
    p = Layout_GetPlace(FILE_env_ability_block, 0x40019DE0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self)->unkC28, p[0], p[1]);
    ((void (*)(void *, void *))Screen_AttachNode)(((PlayerCard *)self)->objC30, obj);
    Picture_SetAutoPos((u8 *)&((PlayerCard *)self)->unk0 + OFFSET_OF(PlayerCard, objC30), 0);
    Pane_SetRoot(self + OFFSET_OF(PlayerCard, objC30), 0);
    p = Layout_GetPlace(FILE_env_ability_block, 0x4001BE78);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + OFFSET_OF(PlayerCard, objC30), p[0], p[1]);
    ((PlayerCard *)self)->unkD30 = NumberText_Create(obj, 1, 3);
    Pane_SetRoot(((PlayerCard *)self)->unkD30, 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(((PlayerCard *)self)->unkD30, 1);
    NumberText_SetColor(((PlayerCard *)self)->unkD30, 3);
    p = Layout_GetPlace(FILE_env_ability_block, 0x4001BE68);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self)->unkD30, p[0], p[1]);
    ((PlayerCard *)self)->unkD34 = NumberText_Create(obj, 1, 2);
    Pane_SetRoot(((PlayerCard *)self)->unkD34, 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(((PlayerCard *)self)->unkD34, 1);
    NumberText_SetColor(((PlayerCard *)self)->unkD34, 3);
    p = Layout_GetPlace(FILE_env_ability_block, 0x4001BE6C);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self)->unkD34, p[0], p[1]);
    ((PlayerCard *)self)->unkD38 = NumberText_Create(obj, 1, 2);
    Pane_SetRoot(((PlayerCard *)self)->unkD38, 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(((PlayerCard *)self)->unkD38, 1);
    NumberText_SetColor(((PlayerCard *)self)->unkD38, 3);
    p = Layout_GetPlace(FILE_env_ability_block, 0x4001BE70);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self)->unkD38, p[0], p[1]);
    ((PlayerCard *)self)->unkD3C = NumberText_Create(obj, 1, 6);
    Pane_SetRoot(((PlayerCard *)self)->unkD3C, 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(((PlayerCard *)self)->unkD3C, 1);
    NumberText_SetColor(((PlayerCard *)self)->unkD3C, 3);
    p = Layout_GetPlace(FILE_env_ability_block, 0x4001BE74);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PlayerCard *)self)->unkD3C, p[0], p[1]);
}
#pragma cplusplus on
#pragma opt_lifetimes off
struct O3884 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S3884 { u8 pad0[0x36]; u8 m36; u8 pad1[0x4C - 0x37]; u8 *m4c; u8 pad2[0x152 - 0x50]; u8 m152; u8 m153; u8 pad3[0x890 - 0x154]; O3884 *m890; O3884 *m894; u8 pad4[8]; u8 m8a0[0x100]; u8 m9a0[0x100]; O3884 *maa0[3]; void *maac; };
extern "C" u32 Player_GetEarnedRunAverage(u8 *);
extern "C" u8 Player_GetPitchSpeed(u8 *);
extern "C" u16 Player_GetPitchingForm(u8 *);
extern "C" u8 Player_GetThrowingHand(u8 *);
extern "C" u8 Player_GetRoleAptitude(u8 *, u32);
extern "C" s32 PitchingForm_GetKind(u16);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" u32 Pitch_KmhToMph(u8);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
/* Fills the pitching page: ERA, top speed, control, stamina, form, role and pitches. */
extern "C" void PlayerCard_DrawPitching(S3884 *self) {
    s32 i;
    self->m890->v10(self->m36);
    self->m894->v10(self->m36);
    ((O3884 *)self->m9a0)->v10(self->m36);
    ((O3884 *)self->m8a0)->v10(self->m36);
    for (i = 0; i < 3; i++) {
        self->maa0[i]->v10(self->m36);
    }
    PitchChart_SetVisible(self->maac, self->m36);
    if (self->m36 != 0) {
        u32 v = Player_GetEarnedRunAverage(self->m4c);
        NumberText_SetEra(self->m890, v, 0);
        u32 w = Pitch_KmhToMph(Player_GetPitchSpeed(self->m4c));
        NumberText_SetValue(self->m894, (u8)w, 1, 0);
        if (self->m152 & 1) {
            NumberText_SetColor(self->m894, 1);
        } else {
            NumberText_SetColor(self->m894, 3);
        }
        s8 n = PitchingForm_GetKind(Player_GetPitchingForm(self->m4c));
        n = n * 2;
        n = n + Player_GetThrowingHand(self->m4c);
        if (0 > n || 11 < n) {
            n = 0;
        }
        Picture_Load(self->m8a0, FILE_env_ability_block, lbl_1_data_234[n]);
        if (Player_GetRoleAptitude(self->m4c, 0)) {
            Picture_Load(self->m9a0, FILE_env_ability_block, lbl_1_data_260[self->m153][0]);
        } else if (Player_GetRoleAptitude(self->m4c, 1)) {
            Picture_Load(self->m9a0, FILE_env_ability_block, lbl_1_data_260[self->m153][1]);
        } else if (Player_GetRoleAptitude(self->m4c, 2)) {
            Picture_Load(self->m9a0, FILE_env_ability_block, lbl_1_data_260[self->m153][2]);
        } else {
            Picture_Load(self->m9a0, FILE_env_ability_block, lbl_1_data_260[self->m153][3]);
        }
        if (self->m152 & 2) {
            GradeIcon_SetPicture(self->maa0[0], 0x23);
        } else {
            GradeIcon_ShowPlayerValue(self->maa0[0], self->m4c, 6);
        }
        if (self->m152 & 4) {
            GradeIcon_SetPicture(self->maa0[1], 0x23);
        } else {
            GradeIcon_ShowPlayerValue(self->maa0[1], self->m4c, 7);
        }
        if (self->m152 & 8) {
            self->maa0[2]->v10(1);
            GradeIcon_SetPicture(self->maa0[2], 0x23);
        } else {
            self->maa0[2]->v10(0);
        }
        PitchChart_SetPlayer(self->maac, self->m4c);
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

/* Tells a pitcher's earned run average of last season. */
u32 Player_GetEarnedRunAverage(u8 *arg0) {
    u32 v = ((Player *)arg0)->earnedRunAverage;
    if (v > 0x3FFF) {
        return 0x3FFE;
    }
    return v;
}

/* Tells how fast a pitcher throws, in km/h. */
u8 Player_GetPitchSpeed(u8 *arg0) {
    return ((Player *)arg0)->pitchSpeed;
}

/* Tells a player's pitching form. */
u16 Player_GetPitchingForm(u8 *arg0) {
    return ((Player *)arg0)->pitchingForm;
}

/* Tells which hand a player throws with. */
u8 Player_GetThrowingHand(u8 *arg0) {
    return ((Player *)arg0)->throwingHand;
}

/* Tells how well a pitcher does as a starter, a reliever or a closer. */
u8 Player_GetRoleAptitude(u8 *arg0, u32 arg1) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    return *(u8 *)(arg1 + (s32)arg0 + OFFSET_OF(Player, starterAptitude));
}

void PlayerCard_DrawPitcherProfile(void) {
}

void PlayerCard_DrawPitcherContract(void) {
}
#pragma cplusplus on
extern "C" u32 Player_GetRunsBattedIn(u8 *arg0);
extern "C" u32 Player_GetHomeRuns(u8 *arg0);
extern "C" u16 Player_GetBattingAverage(u8 *arg0);
extern "C" u8 Player_GetTrajectory(u8 *arg0);
struct V3BFC { virtual void vf08(); virtual void vf0C(); virtual void vf10(u8); };
struct S3BFC {
    u8 p0[0x36];
    u8 visible;
    u8 p37[0x4C - 0x37];
    u8 *player;
    u8 p50[0x151 - 0x50];
    u8 flags;
    u8 p152[0xAB0 - 0x152];
    V3BFC *a[7];
    V3BFC *items_[4];
    V3BFC *tail[3];

};
/* Fills the batting page: ability letters, trajectory, average, home runs, runs batted in and positions. */
extern "C" void PlayerCard_DrawBatting(u8 *self_) {
    S3BFC *self = (S3BFC *)self_;
    s32 i;
    u16 v;
    for (i = 0; i < 7; i++) self->a[i]->vf10(self->visible);
    for (i = 0; i < 3; i++) self->tail[i]->vf10(self->visible);
    self->items_[0]->vf10(self->visible);
    self->items_[1]->vf10(self->visible);
    self->items_[2]->vf10(self->visible);
    self->items_[3]->vf10(self->visible);
    if (self->visible == 0) return;
    if (self->flags & 1) GradeIcon_SetPicture(self->a[0], 0x23); else GradeIcon_ShowPlayerValue(self->a[0], self->player, 0);
    if (self->flags & 2) GradeIcon_SetPicture(self->a[1], 0x23); else GradeIcon_ShowPlayerValue(self->a[1], self->player, 1);
    if (self->flags & 4) GradeIcon_SetPicture(self->a[2], 0x23); else GradeIcon_ShowPlayerValue(self->a[2], self->player, 2);
    if (self->flags & 8) GradeIcon_SetPicture(self->a[3], 0x23); else GradeIcon_ShowPlayerValue(self->a[3], self->player, 3);
    if (self->flags & 0x10) GradeIcon_SetPicture(self->a[4], 0x23); else GradeIcon_ShowPlayerValue(self->a[4], self->player, 4);
    GradeIcon_ShowPlayerValue(self->a[5], self->player, 0xC);
    GradeIcon_ShowPlayerValue(self->a[6], self->player, 5);
    NumberText_SetValue(self->items_[0], (Player_GetTrajectory(self->player) > 3 ? 3 : Player_GetTrajectory(self->player)) + 1, 1, 0);
    NumberText_SetAverage(self->items_[1], Player_GetBattingAverage(self->player), 0);
    v = Player_GetHomeRuns(self->player);
    if (v >= 0x3FF) NumberText_SetValue(self->items_[2], 0x3E7, 1, 1); else NumberText_SetValue(self->items_[2], v, 1, 0);
    v = Player_GetRunsBattedIn(self->player);
    if (v >= 0x3FF) NumberText_SetValue(self->items_[3], 0x3E7, 1, 1); else NumberText_SetValue(self->items_[3], v, 1, 0);
    GradeIcon_ShowPlayerValue(self->tail[0], self->player, 0xD);
    GradeIcon_ShowPlayerValue(self->tail[1], self->player, 0xE);
    GradeIcon_ShowPlayerValue(self->tail[2], self->player, 0xF);
}
#pragma cplusplus reset

void *memset(void *, int, unsigned long);
void Player_Unpack(void *, void *);
void Player_ReadRosterEntry(void *, void *);
u8 Player_GetProYears(Player *);
u8 Player_IsRookie(Player *);
/* Tells how high a batter tends to hit the ball. */
u8 Player_GetTrajectory(u8 *arg0) {
    return ((Player *)arg0)->trajectory;
}

/* Tells a player's batting average of last season, in thousandths. */
u16 Player_GetBattingAverage(u8 *arg0) {
    return ((Player *)arg0)->battingAverage;
}

/* Tells how many home runs a player hit last season. */
u32 Player_GetHomeRuns(u8 *arg0) {
    u32 v = ((Player *)arg0)->homeRuns;
    if (v == 0x3FF) {
        return 0x3FF;
    }
    if (v > 0x3E7) {
        return 0x3E7;
    }
    return v;
}

/* Tells how many runs a player batted in last season. */
u32 Player_GetRunsBattedIn(u8 *arg0) {
    u32 v = ((Player *)arg0)->runsBattedIn;
    if (v == 0x3FF) {
        return 0x3FF;
    }
    if (v > 0x3E7) {
        return 0x3E7;
    }
    return v;
}

void PlayerCard_DrawBatterProfile(void) {
}

void PlayerCard_DrawBatterContract(void) {
}

#pragma cplusplus on
/* Shows the player's name on the plate of the card. */
extern "C" void PlayerCard_DrawNameplate(Obj3F64* arg0) {
    arg0->nameplate->vf10(arg0->visible);
    if (arg0->visible != 0) {
        arg0->nameplate->vf44(arg0->player);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" u16 Player_GetUniformNumber(u8* arg0);
extern "C" u8 Player_GetAptitude(u8* arg0, s32 arg1);
extern const s32 lbl_1_rodata_8[];
extern "C" u8* Player_GetLastName(u8* arg0);
extern "C" s32 Player_GetFirstName(s32 arg0);
#pragma dont_inline on
struct V3FC8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(u8 *, s32); };
struct Tab3FC8 { s32 v[8]; };
struct S3FC8 {
    u8 p0[0x36];
    u8 visible;
    u8 p37[0x4C - 0x37];
    u8 *player;
    u8 p50[0xAEC - 0x50];
    V3FC8 *a, *b;
    V3FC8 *c[9];
    u8 pB18[8];
    V3FC8 obj;
    u8 pB24[0xC20 - 0xB24];
    V3FC8 *d;
};
/* Fills the second page of the card: full name, how well he plays each position, hands and number. */
extern "C" void PlayerCard_DrawProfile(u8 *self_) {
    S3FC8 *self = (S3FC8 *)self_;
    s32 i;
    u16 v;
    self->a->vf10(self->visible);
    self->b->vf10(self->visible);
    for (i = 0; i < 9; i++) self->c[i]->vf10(self->visible);
    self->obj.vf10(self->visible);
    self->d->vf10(self->visible);
    if (self->visible == 0) return;
    self->a->vf3C((u8 *)Player_GetFirstName((s32)self->player), 0xE);
    self->b->vf3C(Player_GetLastName(self->player), 0xE);
    Tab3FC8 t = *(const Tab3FC8 *)((u8 *)lbl_1_rodata_8);
    for (i = 0; i < 9; i++) {
        GradeIcon_SetPicture(self->c[i], t.v[Player_GetAptitude(self->player, (u8)(i + 1))]);
    }
    Picture_Load(&self->obj, FILE_env_ability_block,
        lbl_1_data_280[Player_GetThrowingHand(self->player) * 3 + Player_GetBattingSide(self->player)]);
    self->d->vf10(1);
    v = Player_GetUniformNumber(self->player);
    if (v >= 0xFFF) NumberText_SetValue(self->d, 0x3E7, 1, 1);
    else if (v >= 0xC00) NumberText_SetValue(self->d, v & 0x3FF, 3, 0);
    else if (v >= 0x800) NumberText_SetValue(self->d, v & 0x3FF, 2, 0);
    else if (v >= 0x400) NumberText_SetValue(self->d, v & 0x3FF, 1, 0);
    else self->d->vf10(0);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives a player's first name. */
s32 Player_GetFirstName(s32 arg0) {
    return arg0 + OFFSET_OF(Player, firstName);
}

/* Gives a player's last name. */
u8* Player_GetLastName(u8* arg0) {
    return (u8 *)((Player *)arg0)->lastName;
}

/* Tells how well a player handles a position, 0 to 7. */
u8 Player_GetAptitude(u8* arg0, s32 arg1) {
    if ((u32)arg1 < 1) {
        arg1 = 1;
    }
    if ((u32)arg1 > 9) {
        arg1 = 9;
    }
    return *(u8*)(arg1 + (s32)arg0 + OFFSET_OF(Player, mainPosition));
}

/* Tells the number on a player's back, with how many digits it has. */
u16 Player_GetUniformNumber(u8* arg0) {
    return *(u16*)&((Player *)arg0)->uniformNumber;
}

#pragma cplusplus on
#pragma dont_inline on
/* Fills the third page of the card: status, years and salary. */
extern "C" void PlayerCard_DrawContract(Obj42A8 *arg0) {
    arg0->firstNameText->vf10(arg0->visible);
    arg0->lastNameText->vf10(arg0->visible);
    ((V42A8 *)arg0->rookieIcon)->vf10(arg0->visible);
    arg0->unkD30->vf10(arg0->visible);
    arg0->proYearsNumber->vf10(arg0->visible);
    arg0->yearsWithTeamNumber->vf10(arg0->visible);
    arg0->salaryNumber->vf10(arg0->visible);
    if (arg0->visible != 0) {
        arg0->firstNameText->vf3C(Player_GetFirstName(arg0->player), 0xE);
        arg0->lastNameText->vf3C((s32)Player_GetLastName((u8 *)arg0->player), 0xE);
        Picture_Load(arg0->rookieIcon, FILE_env_ability_block, lbl_1_data_300[arg0->isRookie]);
        NumberText_SetValue(arg0->unkD30, arg0->unk140, 1, 0);
        if (arg0->proYears == 0) {
            NumberText_SetValue(arg0->proYearsNumber, 0, 1, 1);
        } else if (arg0->proYears > 99) {
            NumberText_SetValue(arg0->proYearsNumber, 99, 1, 0);
        } else {
            NumberText_SetValue(arg0->proYearsNumber, arg0->proYears, 1, 0);
        }
        NumberText_SetValue(arg0->yearsWithTeamNumber, arg0->yearsWithTeam, 1, 0);
        NumberText_SetValue(arg0->salaryNumber, arg0->salary, 1, 0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
struct V447C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void PlayerCard_DrawBatting(u8 *);
/* Shows one page of the card, for a pitcher or for a batter, and hides the others. */
extern "C" void PlayerCard_ShowPage(void *self, s32 side, s32 kind) {
    for (s32 i = 0; i < 9; i++) {
        ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, (u8)i))->vf10(0);
    }
    if (((u8 *)self)[0x38] != 0) {
    switch (kind) {
    case 0:
        if (side == 0) {
            ((void (*)(void *))PlayerCard_DrawPitching)(self);
            ((void (*)(void *))PlayerCard_DrawNameplate)(self);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 0))->vf10(1);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 6))->vf10(1);
        } else {
            PlayerCard_DrawBatting((u8 *)self);
            ((void (*)(void *))PlayerCard_DrawNameplate)(self);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 3))->vf10(1);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 6))->vf10(1);
        }
        break;
    case 1:
        if (side == 0) {
            ((void (*)(void *))PlayerCard_DrawPitcherProfile)(self);
            ((void (*)(void *))PlayerCard_DrawProfile)(self);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 1))->vf10(1);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 7))->vf10(1);
        } else {
            ((void (*)(void *))PlayerCard_DrawBatterProfile)(self);
            ((void (*)(void *))PlayerCard_DrawProfile)(self);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 4))->vf10(1);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 7))->vf10(1);
        }
        break;
    case 2:
        if (side == 0) {
            ((void (*)(void *))PlayerCard_DrawPitcherContract)(self);
            ((void (*)(void *))PlayerCard_DrawContract)(self);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 2))->vf10(1);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 8))->vf10(1);
        } else {
            ((void (*)(void *))PlayerCard_DrawBatterContract)(self);
            ((void (*)(void *))PlayerCard_DrawContract)(self);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 5))->vf10(1);
            ((V447C *)LayerGroup_GetLayer(((PlayerCard *)self)->unk170, 8))->vf10(1);
        }
        break;
    }
    }
}
#pragma cplusplus reset
#pragma pop

/* Chooses whether the card shows the player as a pitcher or as a batter. */
void PlayerCard_SetSide(u8 *arg0, s32 arg1) {
    if (((PlayerCard *)arg0)->unk44 == arg1) {
        return;
    }
    ((PlayerCard *)arg0)->unk44 = arg1;
    PlayerCard_ShowPage(arg0, arg1, ((PlayerCard *)arg0)->unk48);
}

void PlayerCard_SetSide(u8 *arg0, s32 arg1);

/* Shows the card as a pitcher's or a batter's by the player's main position. */
void PlayerCard_SetSideByPosition(u8 *arg0) {
    PlayerCard_SetSide(arg0, (u8)Player_GetMainPosition(((PlayerCard *)arg0)->unk4C) != 1);
}

#pragma dont_inline on
/* Tells a player's main position; 1 is a pitcher. */
u8 Player_GetMainPosition(s32 arg0) {
    return *(u8 *)&((Player *)arg0)->mainPosition;
}
#pragma dont_inline reset

/* Goes to a page of the player card. */
void PlayerCard_SetPage(void *arg0, s32 arg1) {
    if (((PlayerCard *)arg0)->unk48 == arg1) {
        return;
    }
    ((PlayerCard *)arg0)->unk48 = arg1;
    PlayerCard_ShowPage(arg0, ((PlayerCard *)arg0)->unk44, arg1);
}

u16 Player_GetSavedNameLetter(u16 *arg0, s32 arg1);
void PlayerCard_SetVisible(void *arg0, s32 arg1);
#pragma dont_inline on
/* Gives the card the player to show, and hides it if the place is empty. */
void PlayerCard_SetPlayer(u8 *arg0, void *arg1) {
    *(void **)((u8 *)&((PlayerCard *)arg0)->unk4C) = arg1;
    arg0[0x38] = Player_GetSavedNameLetter(arg1, 0) != 0xFFFF;
    arg0[0x151] = 0;
    arg0[0x152] = 0;
    PlayerCard_SetVisible(arg0, arg0[0x35]);
    PlayerCard_ShowPage(arg0, ((PlayerCard *)arg0)->unk44, ((PlayerCard *)arg0)->unk48);
}
#pragma dont_inline reset

/* Gives one letter of a player's short name. */
u16 Player_GetSavedNameLetter(u16 *arg0, s32 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 9) {
        arg1 = 9;
    }
    return arg0[arg1];
}

/* Unpacks a stored player with his role marks and shows him on the card. */
void PlayerCard_SetPackedPlayer(u8 *arg0, void *arg1, void *arg2) {
    memset(((PlayerCard *)arg0)->obj50, 0, 0xE4);
    Player_Unpack((u8 *)&((PlayerCard *)arg0)->unk0 + OFFSET_OF(PlayerCard, obj50), arg1);
    Player_ReadRosterEntry(arg0 + OFFSET_OF(PlayerCard, obj50), arg2);
    PlayerCard_SetPlayer(arg0, arg0 + OFFSET_OF(PlayerCard, obj50));
}

/* Shows a player on the card with his contract: years and salary. */
void PlayerCard_SetPlayerWithContract(u8 *arg0, void *arg1, u32 arg2, u32 arg3, u32 arg4) {
    ((PlayerCard *)arg0)->unk140 = arg2;
    ((PlayerCard *)arg0)->unk144 = Player_GetProYears(arg1);
    ((PlayerCard *)arg0)->unk148 = arg3;
    ((PlayerCard *)arg0)->unk14C = arg4;
    arg0[0x150] = Player_IsRookie(arg1);
    PlayerCard_SetPlayer(arg0, arg1);
}

#pragma dont_inline on
/* Tells how many years a player has been a professional. */
u8 Player_GetProYears(Player *self) {
    return self->proYears;
}

/* Tells whether a player is a rookie. */
u8 Player_IsRookie(Player *self) {
    return (self->isRookie >> 3) & 1;
}
#pragma dont_inline reset

u8 PackedPlayer_GetProYears(PackedPlayer *);
s8 PackedPlayer_IsRookie(PackedPlayer *);
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Unpacks a stored player and shows him on the card with his contract. */
void PlayerCard_SetPackedPlayerWithContract(u8 *arg0, void *arg1, void *arg2, u32 arg3, u32 arg4, u32 arg5) {
    ((PlayerCard *)arg0)->unk140 = arg3;
    ((PlayerCard *)arg0)->unk144 = PackedPlayer_GetProYears(arg1);
    ((PlayerCard *)arg0)->unk148 = arg4;
    ((PlayerCard *)arg0)->unk14C = arg5;
    arg0[0x150] = PackedPlayer_IsRookie(arg1) != 0;
    memset(((PlayerCard *)arg0)->obj50, 0, 0xE4);
    Player_Unpack((u8 *)&((PlayerCard *)arg0)->unk0 + OFFSET_OF(PlayerCard, obj50), arg1);
    Player_ReadRosterEntry(arg0 + OFFSET_OF(PlayerCard, obj50), arg2);
    PlayerCard_SetPlayerWithContract(arg0, arg0 + OFFSET_OF(PlayerCard, obj50), arg3, arg4, arg5);
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on
/* Reads how many years a player has been a professional from his stored record. */
u8 PackedPlayer_GetProYears(PackedPlayer *arg0) {
    return arg0->proYears;
}

/* Tells whether a stored player is a rookie. */
s8 PackedPlayer_IsRookie(PackedPlayer *p) {
    return p->rookie;
}
#pragma dont_inline reset

typedef struct { u8 pad[0x44]; s32 x44; s32 x48; u8 pad2[0x105]; s8 a151; s8 a152; } O4A50;
/* Marks on the card the abilities that an injury lowers. */
void PlayerCard_SetInjury(O4A50 *self, void *arg1) {
    if (ModeMatch_Get() != 0) {
        ModeMatch_Get();
        self->a152 = Injury_GetLoweredPitcherAbilities(arg1);
        ModeMatch_Get();
        self->a151 = Injury_GetLoweredBatterAbilities(arg1);
    }
    PlayerCard_ShowPage(self, self->x44, self->x48);
}

/* Shows or hides the data of the card, leaving its frame. */
void PlayerCard_SetFilled(void *arg0, u8 arg1) {
    if (((PlayerCard *)arg0)->unk36 != arg1) {
        ((PlayerCard *)arg0)->unk36 = arg1;
        PlayerCard_ShowPage(arg0, ((PlayerCard *)arg0)->unk44, ((PlayerCard *)arg0)->unk48);
    }
    return;
}

#pragma cplusplus on
/* Shows or hides the player card. */
extern "C" void PlayerCard_SetVisible(void *arg0, s32 arg1) {
    *((u8 *)&((PlayerCard *)arg0)->unk35) = arg1;
    ((Unk4AE0Cls *)((PlayerCard *)arg0)->unk170)->vf10(((u8)arg1 & *(((PlayerCard *)arg0)->obj38)) != 0);
}
#pragma cplusplus reset

/* Puts the player card at a place on the screen. */
void *PlayerCard_SetPos(void *arg0, f32 arg1, f32 arg2) {
    return Pane_SetPosXY(((PlayerCard *)arg0)->unk170);
}

void UpdateTask_End_4B1C(void) {
}

void* ModeMatch_Get(void);
extern void* gModeMatch[];
#pragma dont_inline on
void* ModeMatch_Get(void) { return gModeMatch[0]; }
#pragma dont_inline reset

/* Hangs a piece of a screen from another, so they move and draw together. */
void Screen_AttachNode(void *arg0, void *arg1) {
    void *var_r3;

    if (arg1 != 0 && (u32)arg1 != (u32)arg0) {
        if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
            Screen_DetachNode(arg0);
        }
        M2C_FIELD(arg0, void **, 0x14) = arg1;
        var_r3 = M2C_FIELD(arg1, void **, 0x20);
        if (var_r3 == NULL) {
            M2C_FIELD(arg1, void **, 0x20) = arg0;
        } else {
            while (M2C_FIELD(var_r3, void **, 0x18) != NULL) {
                var_r3 = M2C_FIELD(var_r3, void **, 0x18);
            }
            M2C_FIELD(var_r3, void **, 0x18) = arg0;
            M2C_FIELD(arg0, void **, 0x1C) = var_r3;
        }
    }
}

/* Takes a part off the part it hangs from. */
void Screen_DetachNode(void *arg0) {
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    temp_r5 = M2C_FIELD(arg0, void **, 0x1C);
    temp_r4 = M2C_FIELD(arg0, void **, 0x18);
    temp_r6 = M2C_FIELD(arg0, void **, 0x14);
    if ((s32)temp_r5 != 0) {
        M2C_FIELD(temp_r5, void **, 0x18) = temp_r4;
        if ((s32)temp_r4 != 0) {
            M2C_FIELD(temp_r4, void **, 0x1C) = temp_r5;
        }
    } else if ((s32)temp_r6 != 0) {
        M2C_FIELD(temp_r6, void **, 0x20) = temp_r4;
        if ((s32)temp_r4 != 0) {
            M2C_FIELD(temp_r4, void **, 0x1C) = temp_r5;
        }
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, void **, 0x1C) = NULL;
    M2C_FIELD(arg0, void **, 0x18) = NULL;
}

#pragma dont_inline on

const s32 lbl_1_rodata_8[8] = { 12, 12, 11, 10, 9, 8, 7, 6 };
s32 lbl_1_data_300[2] = { 0x4001d050, 0x4001d098 };
void *lbl_1_data_308[8] = {
    0, 0, (void *)PlayerCard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PlayerCard_Update,
    (void *)UpdateTask_End_4B1C, (void *)PlayerCard_Build
};
