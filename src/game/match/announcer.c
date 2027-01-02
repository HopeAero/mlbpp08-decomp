/* Announcer, LineupColumn and LineupColumnRow. Code from 0x233AFC to 0x2351D8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/system/sound.h"
#include "game/arrange/player_pick_menu.h"
#include "game/arrange/strength_chart.h"
#include "game/life/life_player.h"
#include "game/practice/batting_practice_mode.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_sheet.h"
#include "game/save/save_block.h"
#include "game/season/schedule_maker.h"
#include "game/sound/commentary.h"
#include "game/ui/form_icon.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/menu/boot_scene.h"
#include "game/ui/batter_grade_row.h"
#include "engine/sound/sound_director.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

/* Lineup Column: 0x3C0 bytes. */
typedef struct LineupColumn {
    /* 000 */ void *vtable;
    u8 pad4[0xD8];
    /* 0DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    /* 00E8 */ u8 padE8[0x8];
    /* 00F0 */ u8 picture1[0x100];
    /* 01F0 */ u8 picture2[0x100];
    /* 02F0 */ u8 obj2F0[0x4];
    /* 02F4 */ u8 pad2F4[0xCC];
} LineupColumn;
typedef struct {
    void *number;
    void *name;
    void *value;
    void *icon;
    void *extra;
} Row234E14;
typedef struct {
    u8 unk0[0xDC];
    s32 count;
    void *res0;
    void *res1;
    u8 unkE8[8];
    u8 panel0[0x100];
    u8 panel1[0x100];
    Row234E14 rows[10];
} List234E14;

#pragma cplusplus on
class VObj234A74 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32, s32, s32);
};
#pragma cplusplus reset
extern void *lbl_1_data_612E0[];
s32 LineupColumnRow_Destroy(s32 arg0, int arg1);

void Pane_Draw(void *);
#pragma cplusplus on
extern "C" void Pane_Draw(void *);

extern "C" s32 Match_IsLifeMode(void);

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *PlayerPlate_New(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset




#pragma peephole off

#pragma peephole reset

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

/* Starts sliding an element in (mode 1) or out (mode 2) from one of the screen's edges. */

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction on
#pragma optimize_for_size off
#pragma dont_inline on

extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

void Announcer_Play(s32, s32);
void Announcer_IntroduceBatterBriefly(s32 *, void *);

#pragma dont_inline on

#pragma dont_inline reset

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[0x4 - 0x3];
    u8 unk4;
    u8 pad5[0x8 - 0x5];
    s32 unk8;
    u8 padC[0x1A - 0xC];
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 pad1D[0x2B - 0x1D];
    u8 unk2B;
    u8 pad2C[0x3B - 0x2C];
    u8 unk3B;
    u8 pad3C[0x9A - 0x3C];
    u8 unk9A;
    u8 pad9B[0x36C - 0x9B];
    f32 unk36C;
    f32 unk370;
    u8 pad374[0x3C8 - 0x374];
    u8 unk3C8;
    u8 pad3C9[0x19F10 - 0x3C9];
    void *unk19F10;
    u8 pad19F14[0x4];
    u8 *unk19F18;
    u8 pad19F1C[0x19F58 - 0x19F1C];
    s32 unk19F58;
    u8 pad19F5C[0x19F70 - 0x19F5C];
    s32 unk19F70;
    u8 pad19F74[0x19F88 - 0x19F74];
    s32 unk19F88;
    u8 pad19F8C[0x19FA0 - 0x19F8C];
    void *unk19FA0;
} Unk23483C;

/* the ballpark part of the crowd sound state (gSoundMatchSetup) */

/* the game situation part of the crowd sound state (gSoundSituation) */
extern u32 Match_GetBattingPlayer(void);
extern Unk23483C *gMatch;
extern u8 *gGameState;
extern u8 *gAtBat;
extern u8 Match_IsPinchHitterAtBat(void);
extern void Announcer_IntroduceBatter(void *, void *);
extern s32 Match_IsLifeMode(void);
extern u32 Rand_StepMatchSeed(void);
s32 Announcer_IsDayGame();
s32 Announcer_IsAllStarGame();

#pragma use_lmw_stmw on
#pragma opt_propagation off

/* lines of the announcer, by team or by number */
const s32 secondTeam233AFC[148] = {
    0x0, 0x150A3, 0x150A4, 0x150A5, 0x150A6, 0x150A7, 0x150A8, 0x150A9,
    0x150AA, 0x150AB, 0x150AC, 0x150AD, 0x150AE, 0x150AF, 0x150B0, 0x150B1,
    0x150B2, 0x150B3, 0x150B4, 0x150B5, 0x150B6, 0x150B7, 0x150B8, 0x150B9,
    0x150BA, 0x150BB, 0x150BC, 0x150BD, 0x150BE, 0x150BF, 0x150C0, 0x15024,
    0x15025, 0x150C3, 0x150C4, 0x150C5, 0x150C6, 0x150C7, 0x150C8, 0x150C9,
    0x150CA, 0x150CB, 0x150CC, 0x150DB, 0x150DC, 0x150DD, 0x150DE, 0x150DF,
    0x150E0, 0x150E1, 0x150E2, 0x150E3, 0x150E4, 0x150E5, 0x150E6, 0x150E7,
    0x150E8, 0x150E9, 0x150EA, 0x150EB, 0x150EC, 0x150ED, 0x150EE, 0x150EF,
    0x150F0, 0x150F1, 0x150F2, 0x150F3, 0x150F4, 0x150F5, 0x150F6, 0x150F7,
    0x150F8, 0x150F9, 0x150FA, 0x150FB, 0x150FC, 0x150FD, 0x150FE, 0x150FF,
    0x15100, 0x15101, 0x15102, 0x15103, 0x15104, 0x15105, 0x15106, 0x15107,
    0x15108, 0x15109, 0x15139, 0x1513A, 0x1513B, 0x1513C, 0x1513D, 0x1510A,
    0x1510B, 0x1510C, 0x1510D, 0x1510E, 0x1510F, 0x15110, 0x15111, 0x15112,
    0x15113, 0x15114, 0x15115, 0x15116, 0x15117, 0x15118, 0x15119, 0x1511A,
    0x1511B, 0x1511C, 0x1511D, 0x1511E, 0x1511F, 0x15120, 0x15121, 0x15122,
    0x15123, 0x15124, 0x15125, 0x15126, 0x15127, 0x15128, 0x15129, 0x1512A,
    0x1512B, 0x1512C, 0x1512D, 0x1512E, 0x1512F, 0x15130, 0x15131, 0x15132,
    0x15133, 0x15134, 0x15135, 0x15136, 0x15137, 0x15138, 0x150CD, 0x150CE,
    0x150CF, 0x150D0, 0x1513E, 0x0,
};
static const s32 firstTeam233AFC[148] = {
    0x0, 0x15006, 0x15007, 0x15008, 0x15009, 0x1500A, 0x1500B, 0x1500C,
    0x1500D, 0x1500E, 0x1500F, 0x15010, 0x15011, 0x15012, 0x15013, 0x15014,
    0x15015, 0x15016, 0x15017, 0x15018, 0x15019, 0x1501A, 0x1501B, 0x1501C,
    0x1501D, 0x1501E, 0x1501F, 0x15020, 0x15021, 0x15022, 0x15023, 0x15024,
    0x15025, 0x15026, 0x15027, 0x15028, 0x15029, 0x1502A, 0x1502B, 0x1502C,
    0x1502D, 0x1502E, 0x1502F, 0x1503E, 0x1503F, 0x15040, 0x15041, 0x15042,
    0x15043, 0x15044, 0x15045, 0x15046, 0x15047, 0x15048, 0x15049, 0x1504A,
    0x1504B, 0x1504C, 0x1504D, 0x1504E, 0x1504F, 0x15050, 0x15051, 0x15052,
    0x15053, 0x15054, 0x15055, 0x15056, 0x15057, 0x15058, 0x15059, 0x1505A,
    0x1505B, 0x1505C, 0x1505D, 0x1505E, 0x1505F, 0x15060, 0x15061, 0x15062,
    0x15063, 0x15064, 0x15065, 0x15066, 0x15067, 0x15068, 0x15069, 0x1506A,
    0x1506B, 0x1506C, 0x1509C, 0x1509D, 0x1509E, 0x1509F, 0x150A0, 0x1506D,
    0x1506E, 0x1506F, 0x15070, 0x15071, 0x15072, 0x15073, 0x15074, 0x15075,
    0x15076, 0x15077, 0x15078, 0x15079, 0x1507A, 0x1507B, 0x1507C, 0x1507D,
    0x1507E, 0x1507F, 0x15080, 0x15081, 0x15082, 0x15083, 0x15084, 0x15085,
    0x15086, 0x15087, 0x15088, 0x15089, 0x1508A, 0x1508B, 0x1508C, 0x1508D,
    0x1508E, 0x1508F, 0x15090, 0x15091, 0x15092, 0x15093, 0x15094, 0x15095,
    0x15096, 0x15097, 0x15098, 0x15099, 0x1509A, 0x1509B, 0x15030, 0x15031,
    0x15032, 0x15033, 0x0, 0x150A1,
};
const s32 lbl_1_rodata_1E9D8[148] = {
    0x0, 0x15141, 0x15142, 0x15143, 0x15144, 0x15145, 0x15146, 0x15147,
    0x15148, 0x15149, 0x1514A, 0x1514B, 0x1514C, 0x1514D, 0x1514E, 0x1514F,
    0x15150, 0x15151, 0x15152, 0x15153, 0x15154, 0x15155, 0x15156, 0x15157,
    0x15158, 0x15159, 0x1515A, 0x1515B, 0x1515C, 0x1515D, 0x1515E, 0x151DA,
    0x151DB, 0x1515F, 0x15160, 0x15161, 0x15162, 0x15163, 0x15164, 0x15165,
    0x15166, 0x15167, 0x15168, 0x15177, 0x15178, 0x15179, 0x1517A, 0x1517B,
    0x1517C, 0x1517D, 0x1517E, 0x1517F, 0x15180, 0x15181, 0x15182, 0x15183,
    0x15184, 0x15185, 0x15186, 0x15187, 0x15188, 0x15189, 0x1518A, 0x1518B,
    0x1518C, 0x1518D, 0x1518E, 0x1518F, 0x15190, 0x15191, 0x15192, 0x15193,
    0x15194, 0x15195, 0x15196, 0x15197, 0x15198, 0x15199, 0x1519A, 0x1519B,
    0x1519C, 0x1519D, 0x1519E, 0x1519F, 0x151A0, 0x151A1, 0x151A2, 0x151A3,
    0x151A4, 0x151A5, 0x151D5, 0x151D6, 0x151D7, 0x151D8, 0x151D9, 0x151A6,
    0x151A7, 0x151A8, 0x151A9, 0x151AA, 0x151AB, 0x151AC, 0x151AD, 0x151AE,
    0x151AF, 0x151B0, 0x151B1, 0x151B2, 0x151B3, 0x151B4, 0x151B5, 0x151B6,
    0x151B7, 0x151B8, 0x151B9, 0x151BA, 0x151BB, 0x151BC, 0x151BD, 0x151BE,
    0x151BF, 0x151C0, 0x151C1, 0x151C2, 0x151C3, 0x151C4, 0x151C5, 0x151C6,
    0x151C7, 0x151C8, 0x151C9, 0x151CA, 0x151CB, 0x151CC, 0x151CD, 0x151CE,
    0x151CF, 0x151D0, 0x151D1, 0x151D2, 0x151D3, 0x151D4, 0x15169, 0x1516A,
    0x1516B, 0x1516C, 0x151DC, 0x151DD,
};
static const s32 teamLineD233AFC[148] = {
    0x0, 0x151DE, 0x151DF, 0x151E0, 0x151E1, 0x151E2, 0x151E3, 0x151E4,
    0x151E5, 0x151E6, 0x151E7, 0x151E8, 0x151E9, 0x151EA, 0x151EB, 0x151EC,
    0x151ED, 0x151EE, 0x151EF, 0x151F0, 0x151F1, 0x151F2, 0x151F3, 0x151F4,
    0x151F5, 0x151F6, 0x151F7, 0x151F8, 0x151F9, 0x151FA, 0x151FB, 0x15277,
    0x15278, 0x151FC, 0x151FD, 0x151FE, 0x151FF, 0x15200, 0x15201, 0x15202,
    0x15203, 0x15204, 0x15205, 0x15214, 0x15215, 0x15216, 0x15217, 0x15218,
    0x15219, 0x1521A, 0x1521B, 0x1521C, 0x1521D, 0x1521E, 0x1521F, 0x15220,
    0x15221, 0x15222, 0x15223, 0x15224, 0x15225, 0x15226, 0x15227, 0x15228,
    0x15229, 0x1522A, 0x1522B, 0x1522C, 0x1522D, 0x1522E, 0x1522F, 0x15230,
    0x15231, 0x15232, 0x15233, 0x15234, 0x15235, 0x15236, 0x15237, 0x15238,
    0x15239, 0x1523A, 0x1523B, 0x1523C, 0x1523D, 0x1523E, 0x1523F, 0x15240,
    0x15241, 0x15242, 0x15272, 0x15273, 0x15274, 0x15275, 0x15276, 0x15243,
    0x15244, 0x15245, 0x15246, 0x15247, 0x15248, 0x15249, 0x1524A, 0x1524B,
    0x1524C, 0x1524D, 0x1524E, 0x1524F, 0x15250, 0x15251, 0x15252, 0x15253,
    0x15254, 0x15255, 0x15256, 0x15257, 0x15258, 0x15259, 0x1525A, 0x1525B,
    0x1525C, 0x1525D, 0x1525E, 0x1525F, 0x15260, 0x15261, 0x15262, 0x15263,
    0x15264, 0x15265, 0x15266, 0x15267, 0x15268, 0x15269, 0x1526A, 0x1526B,
    0x1526C, 0x1526D, 0x1526E, 0x1526F, 0x15270, 0x15271, 0x15206, 0x15207,
    0x15208, 0x15209, 0x15279, 0x1527A,
};
static const s32 digitLine233AFC[10] = {
    0x0, 0x1527C, 0x1527D, 0x1527E, 0x15321, 0x15322, 0x15323, 0x15324,
    0x15325, 0x15326,
};
const s32 lbl_1_rodata_1EEA0[10] = {
    0x15312, 0x152FF, 0x15300, 0x15301, 0x15302, 0x15303, 0x15304, 0x15305,
    0x15306, 0x15307,
};
const s32 lbl_1_rodata_1EEC8[10] = {
    0x1529B, 0x15292, 0x15293, 0x15294, 0x15295, 0x15296, 0x15297, 0x15298,
    0x15299, 0x1529A,
};
static const s32 closingLine233AFC[3] = {
    0x1531C, 0x1531D, 0x1531E,
};
void Announcer_IntroduceTeams(s32 arg0, void *arg1, void *arg2) {
    s32 intro = 0;
    s32 kind = 0;
    s32 link = 0;
    s32 first = 0;
    s32 second = 0;
    s32 closing = 0;
    s32 index;
    if (((s32 (*)(void))Match_IsLifeMode)() != 0 && ((s32 (*)(void))Life_IsPlayerInMinors)() != 0) {
        return;
    }
    if (arg1 != 0 && arg2 != 0) {
        intro = ((s32 (*)(s32))Announcer_IsDayGame)(arg0) != 0 ? 0x15002 : 0x15003;
        if (((GameState *)gGameState)->mode == 1 && ((s32 (*)(s32))Announcer_IsAllStarGame)(arg0) != 0) {
            kind = 0x15005;
        } else {
            kind = 0x15004;
        }
        link = 0x150A2;
        first = firstTeam233AFC[Team_GetVoiceNumber(arg1)];
        second = secondTeam233AFC[Team_GetVoiceNumber(arg2)];
        index = Rand_StepMatchSeed() % 3;
        closing = closingLine233AFC[index];
    }
    Announcer_Play(arg0, intro);
    Announcer_Play(arg0, kind);
    Announcer_Play(arg0, first);
    Announcer_Play(arg0, link);
    Announcer_Play(arg0, second);
    Announcer_Play(arg0, closing);
    Announcer_Play(arg0, 0x800);
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

void Announcer_IntroduceBatterBriefly(s32 *, void *);
s32 Announcer_IsDayGame(void) {
    return ((GameState *)gGameState)->night == 0;
}

void Announcer_CallNewBatter(u32 *arg0) {
    Announcer_Play((s32)arg0, 0x802);
    if (*arg0 == Player_GetId(((void *)((MatchState *)gMatch)->batter.who))) {
        return;
    }
    if (((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->plateAppearances != 0 || Match_IsPinchHitterAtBat() != 0) {
        Announcer_IntroduceBatterBriefly((s32 *)arg0, ((void *)((MatchState *)gMatch)->batter.who));
    } else {
        Announcer_IntroduceBatter(arg0, ((void *)((MatchState *)gMatch)->batter.who));
    }
}

extern u8 **lbl_1_bss_12068;
extern s32 Match_IsLifeMode(void);

extern s32 Announcer_GetNameVoice(s32, void *);
extern s32 Announcer_GetPositionVoice(s32, s32);
extern void Announcer_GetNumberVoices(void *, void *, s32 *, s32 *);
extern void Announcer_Play(s32, s32);
/* Makes the stadium announcer call the batter: position, number and full name. */
void Announcer_IntroduceBatter(void *arg0, void *arg1) {
    s32 b = 0;
    s32 a = 0;
    s32 ret = Announcer_GetNameVoice((s32)arg0, arg1);
    u8 *p = lbl_1_bss_12068[0];
    s32 ret2 = Announcer_GetPositionVoice((s32)arg0, (p + p[5] * 6)[9]);
    *(s32 *)arg0 = Player_GetId(arg1);
    Announcer_GetNumberVoices(arg0, arg1, &a, &b);
    Announcer_Play((s32)arg0, 0x15291);
    Announcer_Play((s32)arg0, a);
    Announcer_Play((s32)arg0, b);
    Announcer_Play((s32)arg0, ret);
    Announcer_Play((s32)arg0, ret2);
}

s32 Announcer_GetNameVoice(s32, void *);
void Announcer_GetNumberVoices(void *, void *, s32 *, s32 *);
void Announcer_Play(s32, s32);
void Announcer_CallSeventhInningStretch(s32);
void Announcer_IntroduceBatterBriefly(s32 *arg0, void *arg1) {
    s32 b = 0;
    s32 a = 0;
    s32 ret = Announcer_GetNameVoice((s32)arg0, arg1);
    *arg0 = Player_GetId(arg1);
    Announcer_GetNumberVoices(arg0, arg1, &a, &b);
    Announcer_Play((s32)arg0, 0x15291);
    Announcer_Play((s32)arg0, a);
    Announcer_Play((s32)arg0, b);
    Announcer_Play((s32)arg0, ret);
}

#pragma pool_data off
void Announcer_IntroducePitcher(s32 arg0, void *arg1, void *arg2) {
    if (Match_IsLifeMode() == 0 || Life_IsPlayerInMinors() == 0) {
        s32 b = 0;
        s32 a = 0;
        s32 v = ((s32 *)lbl_1_rodata_1E9D8)[Team_GetVoiceNumber(arg1)];
        s32 ret = Announcer_GetNameVoice(arg0, arg2);
        Announcer_GetNumberVoices((void *)arg0, arg2, &a, &b);
        Announcer_Play(arg0, 0x15140);
        Announcer_Play(arg0, v);
        Announcer_Play(arg0, 0x15291);
        Announcer_Play(arg0, a);
        Announcer_Play(arg0, b);
        Announcer_Play(arg0, ret);
        Announcer_Play(arg0, 0x814);
    }
}
#pragma pool_data reset

void Announcer_CallHalfInning(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    if (((MatchState *)gMatch)->inning == 7 && ((MatchState *)gMatch)->innings == 9 && ((MatchState *)gMatch)->bottom == 0) {
        Announcer_CallSeventhInningStretch(arg0);
    } else if (((MatchState *)gMatch)->inning == 1 && ((MatchState *)gMatch)->bottom == 0) {
        Announcer_Play(arg0, 0x1513F);
    }
    Announcer_Play(arg0, (((MatchState *)gMatch)->bottom + 0x850) + (((MatchState *)gMatch)->inning - 1) * 2);
}

void Announcer_CallSeventhInningStretch(s32 arg0) {
    Announcer_Play(arg0, 0x1531F);
    Announcer_Play(arg0, 0x15320);
    Announcer_Play(arg0, 0x3C98);
}

void Announcer_CallMatchEnd(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_Play(arg0, 0x82D);
}

void Announcer_Play(s32 arg0, s32 arg1);
void Announcer_CallOverFence(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_Play(arg0, 0x807);
}

#pragma use_lmw_stmw on
#pragma function_align 4
void Announcer_UpdateSituation(s32 arg0) {
    extern u8 **lbl_1_bss_12068;
    Unk2340D4 state = *(Unk2340D4 *)SoundDirector_GetSituation();
    u8 unk4;
    u8 unk5;
    u8 unk6;
    s16 unk8;
    s16 unkC;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 scene;

    state.unk0 = Player_GetVoiceKey(((void *)((MatchState *)gMatch)->batter.who));
    unk4 = ((MatchTeam *)lbl_1_bss_12068[0])->current;
    unk5 = 0;
    unk6 = 0;
    unk8 = ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->plateAppearances;
    unkC = ((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->hits;
    unk14 = (gAtBat + 0x38648)[Match_GetBattingPlayer()];
    unk15 = 0;
    unk16 = 0;
    if (Player_GetOrigin(((void *)((MatchState *)gMatch)->batter.who)) > 3) {
        unk5 = 1;
    }
    if (Player_HasPopularBatterTrait(((void *)((MatchState *)gMatch)->batter.who)) != 0) {
        unk6 = 1;
    }
    if (Player_GetOrigin(((void *)((MatchState *)gMatch)->fielder[0].who)) > 3) {
        unk15 = 1;
    }
    if (Player_HasPopularBatterTrait(((void *)((MatchState *)gMatch)->fielder[0].who)) != 0) {
        unk16 = 1;
    }
    state.unk24 = ((MatchState *)gMatch)->runner[1].who != 0;
    state.unk28 = ((MatchState *)gMatch)->runner[2].who != 0;
    state.unk2C = ((MatchState *)gMatch)->runner[3].who != 0;
    if (((MatchState *)gMatch)->unk2B == 1) {
        if (((AtBatState *)gAtBat)->view == 2) {
            scene = 5;
        } else {
            scene = 1;
        }
    } else if (((MatchState *)gMatch)->phase == 0) {
        scene = 0;
    } else if (((MatchState *)gMatch)->unk2B == 2) {
        scene = 2;
    } else {
        scene = ((MatchState *)gMatch)->phase == 5 ? 4 : 0;
    }
    state.unk4 = unk4;
    state.unk5 = unk5;
    state.unk6 = unk6;
    state.unk8 = unk8;
    state.unkC = unkC;
    state.unk14 = unk14;
    state.unk15 = unk15;
    state.unk16 = unk16;
    state.unk17 = ((MatchState *)gMatch)->strikes;
    state.unk18 = ((MatchState *)gMatch)->balls;
    state.unk19 = ((MatchState *)gMatch)->outs;
    state.unk1A = ((MatchTeam *)lbl_1_bss_12068[3])->runs;
    state.unk1B = ((MatchTeam *)lbl_1_bss_12068[2])->runs;
    state.unk1C = ((MatchState *)gMatch)->inning;
    state.unk20 = ((MatchState *)gMatch)->bottom;
    state.unk30 = scene;
    SoundDirector_SetSituation(&state);
}
#pragma function_align reset
#pragma use_lmw_stmw reset

void Announcer_UpdateMatchSetup(void *arg0) {
    Unk234340 state = *(Unk234340 *)SoundDirector_GetMatchSetup();
    Unk23483C *game = gMatch;
    u8 **teams = lbl_1_bss_12068;
    u32 kind;
    u8 id;

    state.unk0 = ((MatchState *)game)->stadium;
    id = teams[3][1];
    if (id <= 0x20) {
        state.unk4 = id;
    } else if (id >= 0x4D && id >= 0x50) {
        state.unk4 = id;
    } else {
        state.unk4 = 0;
    }
    id = teams[2][1];
    if (id <= 0x20) {
        state.unk8 = id;
    } else if (id >= 0x4D && id >= 0x50) {
        state.unk8 = id;
    } else {
        state.unk8 = 0;
    }
    if (((MatchState *)game)->atBatView % 2 != 0) {
        state.unk14 = 1;
    } else {
        state.unk14 = 0;
    }
    kind = (((GameState *)gGameState)->rules >> 19) & 3;
    if (kind == 0) {
        state.unk18 = 0;
    } else if (kind == 2) {
        state.unk18 = 1;
    } else if (kind == 1) {
        state.unk18 = 2;
    }
    SoundDirector_SetMatchSetup(&state);
}

s32 Announcer_GetNameVoice(s32 arg0, void *arg1) {
    return Voice_GetColorName(Player_GetVoiceKey(arg1));
}

extern u16 Player_GetUniformNumber(void *);


#pragma pool_data off
void Announcer_GetNumberVoices(void *arg0, void *arg1, s32 *first, s32 *second) {
    u32 number = Player_GetUniformNumber(arg1) & 0x3FF;
    u32 digits = (Player_GetUniformNumber(arg1) >> 10) & 0x3F;

    *first = 0;
    *second = 0;
    if (digits == 3) {
        u32 hundreds = number / 100;
        u32 rest = number % 100;
        if (number < 10) {
            switch (number) {
            case 0: *second = 0x15312; break;
            case 1: *second = 0x15313; break;
            case 2: *second = 0x15314; break;
            case 3: *second = 0x15315; break;
            case 4: *second = 0x15316; break;
            case 5: *second = 0x15317; break;
            case 6: *second = 0x15318; break;
            case 7: *second = 0x15319; break;
            case 8: *second = 0x1531A; break;
            case 9: *second = 0x1531B; break;
            }
        } else if (hundreds != 0 && rest == 0) {
            *first = ((s32 *)lbl_1_rodata_1EEA0)[hundreds % 10];
            *second = 0;
        } else {
            *first = ((s32 *)lbl_1_rodata_1EEC8)[hundreds % 10];
            *second = rest + 0x1529B;
        }
    } else if (digits == 2 && number < 10) {
        switch (number) {
        case 0: *second = 0x15308; break;
        case 1: *second = 0x15309; break;
        case 2: *second = 0x1530A; break;
        case 3: *second = 0x1530B; break;
        case 4: *second = 0x1530C; break;
        case 5: *second = 0x1530D; break;
        case 6: *second = 0x1530E; break;
        case 7: *second = 0x1530F; break;
        case 8: *second = 0x15310; break;
        case 9: *second = 0x15311; break;
        }
    } else {
        *first = 0;
        *second = number + 0x1529B;
    }
}
#pragma pool_data reset

s32 Announcer_GetPositionVoice(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 1: return 0x1527F;
    case 2: return 0x15280;
    case 3: return 0x15281;
    case 4: return 0x15282;
    case 5: return 0x15283;
    case 6: return 0x15284;
    case 7: return 0x15285;
    case 8: return 0x15286;
    case 9: return 0x15287;
    case 10: return 0x15288;
    }
    return 0;
}

s32 fn_1_234828(void *arg0) { return 0; }

void Announcer_ForgetBatter(s32 *arg0) {
    *arg0 = 0;
}

void fn_1_23483C(void) {
    Unk23483C *p = gMatch;
    f32 a;
    if (((MatchState *)p)->play != 0) return;
    if (((MatchState *)p)->fallZ > 0.0f) return;
    a = Math_GetAbsoluteFloat(((MatchState *)p)->fallX);
    if (a > Math_GetAbsoluteFloat(((MatchState *)p)->fallZ)) return;
    Sound_PostOrder(0x411, 3, 0, 0);
}

extern FieldPlay *gField;
void Announcer_PlayTrainStart(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_Play(arg0, 0x825);
}

void Announcer_PlayTrainEnd(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_Play(arg0, 0x826);
}

void Announcer_PlayFireworks(s32 arg0) {
    Announcer_Play(arg0, 0x824);
}

void Announcer_CallHitSign(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    if (gField->unkE8 == 0) {
        Announcer_Play(arg0, 0x806);
    } else {
        Announcer_Play(arg0, 0x80C);
    }
}

void Announcer_Play(s32 arg0, s32 arg1);
void Announcer_CallGreatCatch(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_Play(arg0, 0x811);
}

void Announcer_CallSafe(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    if (((MatchState *)gMatch)->play != 2) {
        return;
    }
    Announcer_Play(arg0, 0x823);
}

extern void Announcer_UpdateSituation(s32);
void Announcer_CallSideChange(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_UpdateSituation(arg0);
    Announcer_Play(arg0, 0x827);
}

void *LineupColumn_Create(void *);
void LineupColumnRow_Create(s32 *);
void Announcer_OpenSideChange(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_Play(arg0, 0x828);
}

void Announcer_CallRunsCard(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_Play(arg0, 0x822);
}

void Announcer_CallOuts(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    switch (((MatchState *)gMatch)->outs) {
    case 1: Announcer_Play(arg0, 0x80D); break;
    case 2: Announcer_Play(arg0, 0x80E); break;
    case 3: Announcer_Play(arg0, 0x80F); break;
    }
}

void Announcer_CallReachedBase(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    if (((MatchState *)gMatch)->play != 1) {
        return;
    }
    Announcer_Play(arg0, 0x809);
}


void Announcer_CallForcedRun(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_Play(arg0, 0x82C);
}

void Announcer_CallInjuredLeaving(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    Announcer_Play(arg0, 0x82A);
}

void Announcer_CallInjuriesDone(s32 arg0) {
    Announcer_Play(arg0, 0x82B);
}

/* Queues a line or an event of the match. Events: 0x800 teams introduced, 0x802 new batter, 0x806 hit, 0x807 ball over
   the fence, 0x808 run scored, 0x809 runner on base, 0x80C error or fielder's choice, 0x80D-0x80F outs 1-3, 0x811 great
   catch, 0x814 new pitcher, 0x823 safe, 0x824 fireworks, 0x825 and 0x826 Houston's train, 0x827 and 0x828 change of
   sides, 0x82B injuries shown, 0x82C run forced in, 0x82D end of the match, 0x850 on each half inning. */
void Announcer_Play(s32 arg0, s32 arg1) {
    Sound_PlayEffect(Engine_GetSound(), arg1);
}

s32 Announcer_IsAllStarGame(void) {
    s32 ret = 0;
    if (((GameState *)gGameState)->mode == 1 && Season_IsAllStarGame() != 0) {
        ret = 1;
    }
    return ret;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *LineupColumn_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    VObj234A74 *p = (VObj234A74 *)Memory_NewInHeap(0x3C0, 1);
    if (p != 0) {
        p = (VObj234A74 *)LineupColumn_Create(p);
    }
    Screen_AttachNode(p, arg0);
    p->vf3C(arg1, arg2, arg3);
    return p;
}

void *LineupColumn_Create(void *arg0) {
    LineupColumn *self = (LineupColumn *)arg0;
    Pane_Create(self);
    self->vtable = ((u8 *)lbl_1_data_612E0);
    Picture_Create(((LineupColumn *)self)->picture1);
    Picture_Create(((LineupColumn *)self)->picture2);
    __construct_array(((LineupColumn *)self)->obj2F0, LineupColumnRow_Create, LineupColumnRow_Destroy, 0x14, 0xA);
    self->unkE0 = 0;
    self->unkE4 = 0;
    self->unkDC = 0;
    return self;
}

void LineupColumnRow_Create(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void LineupColumnRow_Clear(void *);
s32 LineupColumnRow_Destroy(s32 arg0, int arg1);
s32 LineupColumnRow_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LineupColumnRow_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

typedef struct LineupColumnRow {
    /* 0000 */ void *unk0;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ void *unk10;
} LineupColumnRow;
#pragma cplusplus on
extern "C" void LineupColumnRow_Clear(void *arg0) {
    if (((VObj231348 *)((LineupColumnRow *)arg0)->unk0) != 0) {
        delete ((VObj231348 *)((LineupColumnRow *)arg0)->unk0);
        *(VObj231348 **)&((LineupColumnRow *)arg0)->unk0 = 0;
    }
    if (((VObj231348 *)((LineupColumnRow *)arg0)->unk4) != 0) {
        delete ((VObj231348 *)((LineupColumnRow *)arg0)->unk4);
        *(VObj231348 **)&((LineupColumnRow *)arg0)->unk4 = 0;
    }
    if (((VObj231348 *)((LineupColumnRow *)arg0)->unk8) != 0) {
        delete ((VObj231348 *)((LineupColumnRow *)arg0)->unk8);
        *(VObj231348 **)&((LineupColumnRow *)arg0)->unk8 = 0;
    }
    if (((VObj231348 *)((LineupColumnRow *)arg0)->unkC) != 0) {
        delete ((VObj231348 *)((LineupColumnRow *)arg0)->unkC);
        *(VObj231348 **)&((LineupColumnRow *)arg0)->unkC = 0;
    }
    if (((VObj231348 *)((LineupColumnRow *)arg0)->unk10) != 0) {
        delete ((VObj231348 *)((LineupColumnRow *)arg0)->unk10);
        *(VObj231348 **)&((LineupColumnRow *)arg0)->unk10 = 0;
    }
}

#pragma opt_strength_reduction off
extern "C" void *LineupColumn_Destroy(u8 *arg0, s32 arg1) {
    s32 off;
    s32 i;
    if (arg0 != 0) {
        ((LineupColumn *)arg0)->vtable = ((u8 *)lbl_1_data_612E0);
        if ((VObj231348 *)((LineupColumn *)arg0)->unkE0 != 0) {
            delete (VObj231348 *)((LineupColumn *)arg0)->unkE0;
            *(VObj231348 **)&((LineupColumn *)arg0)->unkE0 = 0;
        }
        if ((VObj231348 *)((LineupColumn *)arg0)->unkE4 != 0) {
            delete (VObj231348 *)((LineupColumn *)arg0)->unkE4;
            *(VObj231348 **)&((LineupColumn *)arg0)->unkE4 = 0;
        }
        for (i = 0, off = 0; i < 10; i++, off += 0x14) {
            LineupColumnRow_Clear(arg0 + off + 0x2F0);
        }
        __destroy_arr(((LineupColumn *)arg0)->obj2F0, (void *)LineupColumnRow_Destroy, 0x14, 0xA);
        Picture_Destroy(((LineupColumn *)arg0)->picture2, -1);
        Picture_Destroy(((LineupColumn *)arg0)->picture1, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma opt_strength_reduction on
extern "C" s16 PlayerPlate_GetWidth(void);
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *FormIcon_New(void *, s32);
extern "C" s32 lbl_1_data_612D8[];
extern "C" void LineupColumn_Build(List234E14 *list, s32 type, s32 wide, s32 extra);
extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);

extern "C" void LineupColumn_Build(List234E14 *list, s32 type, s32 wide, s32 extra) {
    f32 numberPos[4] __attribute__((aligned(16)));
    f32 namePos[4] __attribute__((aligned(16)));
    f32 valuePos[4] __attribute__((aligned(16)));

    list->count = wide ? 10 : 9;
    list->res0 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(list->res0, FILE_env_order_common, 0x400007CC);
    Screen_AttachNode(list->panel0, list);
    Pane_SetRoot(list->panel0, 0);
    Picture_SetData(list->panel0, SurfBuilder_Build(list->res0, 1));
    list->res1 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(list->res1, FILE_env_order_common, lbl_1_data_612D8[0]);
    Screen_AttachNode(list->panel1, list);
    Pane_SetRoot(list->panel1, 0);
    Picture_SetData(list->panel1, SurfBuilder_Build(list->res1, 1));

    Math_ClearVec4(numberPos);
    Math_ClearVec4(namePos);
    Math_ClearVec4(valuePos);
    Layout_LoadPoint(numberPos, FILE_env_order_common, 0x40000068);
    Layout_LoadPoint(namePos, FILE_env_order_common, 0x40000060);
    Layout_LoadPoint(valuePos, FILE_env_order_common, 0x40000064);

    for (s32 i = 0; i < list->count; i++) {
        f32 y = namePos[1] + (f32)(i * PlayerPlate_GetHeight());
        Row234E14 *row = &list->rows[i];

        row->number = NumberText_Create(list, 6, 0x10);
        Pane_SetRoot(row->number, 0);
        Pane_SetPosXY(row->number, numberPos[0], y);
        if (i == 9) {
            NumberText_SetSymbol(row->number, 10);
        } else {
            NumberText_SetValue(row->number, i + 1, 1, 0);
        }
        row->name = PlayerPlate_New(list, 1);
        Pane_SetRoot(row->name, 0);
        Pane_SetPosXY(row->name, namePos[0], y);
        row->icon = FormIcon_New(list, type);
        Pane_SetRoot(row->icon, 0);
        Pane_SetPosXY(row->icon, namePos[0] + (f32)PlayerPlate_GetWidth(), y);
        FormIcon_SetPicture(row->icon, 2);
        row->value = PositionBadge_New(list);
        Pane_SetRoot(row->value, 0);
        Pane_SetPosXY(row->value, valuePos[0], y);
        if (extra) {
            row->extra = WarmUpGauge_New(list);
            Pane_SetRoot(row->extra, 0);
            Pane_SetPosXY(row->extra, namePos[0] + (f32)PlayerPlate_GetWidth(), y);
            ((VObj22FCAC *)row->extra)->vf10(0);
        }
    }
}

#pragma opt_strength_reduction reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

s32* LineupColumn_GetRow();
s32 LineupColumn_GetPlate(void) {
    return LineupColumn_GetRow()[1];
}

s32 LineupColumn_GetPositionBadge(void) {
    return LineupColumn_GetRow()[2];
}

s32 LineupColumn_GetFormIcon(void) {
    return LineupColumn_GetRow()[3];
}

s32 LineupColumn_GetWarmUpGauge(void) {
    return LineupColumn_GetRow()[4];
}

u8 *LineupColumn_GetSecondPicture(u8 *arg0)
{
    return ((LineupColumn *)arg0)->picture2;
}

s32 *LineupColumn_GetRow(u8 *arg0, s32 arg1) {
    return (s32 *)(arg0 + arg1 * 0x14 + 0x2F0);
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma function_align 4
#pragma function_align reset

s32 lbl_1_data_612D8[2] = { 0x40000b04, 0 };
void *lbl_1_data_612E0[16] = {
    0, 0, (void *)LineupColumn_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LineupColumn_Build
};
