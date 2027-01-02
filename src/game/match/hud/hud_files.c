/* QuickPlay, Match and ArrangeRecord. Code from 0x9CB24 to 0x9D8A4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/hud/types.h"
#include "engine/system/engine.h"
#include "game/menu/boot_scene.h"
#include "game/mii/mii.h"
#include "game/stadium/stadium_map_picture.h"
#include "game/success/success_congrats.h"
#include "engine/gfx/file_loader.h"
#include "game/match/match_setup.h"
#include "game/menu/team_setup_scene.h"
#include "game/arrange/arrange_team.h"
#include "game/roster/player_code.h"
#include "game/stadium/ballpark.h"
#include "game/ui/team_logo.h"
#include "game/match/game_state.h"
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
extern s32 Match_IsHomeRunMode(void);
extern u8 *gGameState;
extern s32 lbl_1_bss_12060;
extern s32 lbl_1_bss_12064;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
extern "C" s32 Match_IsSuccessMode(void);
#pragma cplusplus reset
extern void *lbl_1_data_A700[];
extern MatchState *gMatch;
extern u8 *gGameState;
extern s32 Team_GetNameFile(u8 *);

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

extern s32 Match_IsHomeRunMode(void);

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

extern void FileLoader_Release(void *, s32);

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

#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
#pragma cplusplus reset

#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)

#pragma inline_depth(8)
#pragma fp_contract off

#pragma fp_contract reset
#pragma inline_depth(8)
#pragma fp_contract off

#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

const s32 lbl_1_rodata_9510[82] = {
    0, FILE_env_teamname01, FILE_env_teamname02, FILE_env_teamname03, FILE_env_teamname04, FILE_env_teamname05,
    FILE_env_teamname06, FILE_env_teamname07, FILE_env_teamname08, FILE_env_teamname09, FILE_env_teamname10,
    FILE_env_teamname11, FILE_env_teamname12, FILE_env_teamname13, FILE_env_teamname14, FILE_env_teamname15,
    FILE_env_teamname16, FILE_env_teamname17, FILE_env_teamname18, FILE_env_teamname19, FILE_env_teamname20,
    FILE_env_teamname21, FILE_env_teamname22, FILE_env_teamname23, FILE_env_teamname24, FILE_env_teamname25,
    FILE_env_teamname26, FILE_env_teamname27, FILE_env_teamname28, FILE_env_teamname29, FILE_env_teamname30,
    FILE_env_teamname31, FILE_env_teamname32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, FILE_env_teamname41, FILE_env_teamname42, FILE_env_teamname43, FILE_env_teamname44,
    FILE_env_teamname45, FILE_env_teamname46, FILE_env_teamname47, FILE_env_teamname48, FILE_env_teamname49,
    FILE_env_teamname50, FILE_env_mii_teamname01, FILE_env_mii_teamname02, FILE_env_mii_teamname03,
    FILE_env_mii_teamname04, 0
};
const s32 lbl_1_rodata_9658[30] = {
    FILE_env_teamname_aaa01, FILE_env_teamname_aaa02, FILE_env_teamname_aaa03, FILE_env_teamname_aaa04,
    FILE_env_teamname_aaa05, FILE_env_teamname_aaa06, FILE_env_teamname_aaa07, FILE_env_teamname_aaa08,
    FILE_env_teamname_aaa09, FILE_env_teamname_aaa10, FILE_env_teamname_aaa11, FILE_env_teamname_aaa12,
    FILE_env_teamname_aaa13, FILE_env_teamname_aaa14, FILE_env_teamname_aaa15, FILE_env_teamname_aaa16,
    FILE_env_teamname_aaa17, FILE_env_teamname_aaa18, FILE_env_teamname_aaa19, FILE_env_teamname_aaa20,
    FILE_env_teamname_aaa21, FILE_env_teamname_aaa22, FILE_env_teamname_aaa23, FILE_env_teamname_aaa24,
    FILE_env_teamname_aaa25, FILE_env_teamname_aaa26, FILE_env_teamname_aaa27, FILE_env_teamname_aaa28,
    FILE_env_teamname_aaa29, FILE_env_teamname_aaa30
};
const s32 lbl_1_rodata_96D0[10] = { FILE_env_common, FILE_env_game, FILE_env_arrange_teamflag, FILE_env_teamname,
    FILE_env_team_logo_bg, FILE_env_replay_catchy, FILE_env_scoreboard, FILE_env_game_batter_result,
    FILE_env_ability_chr, 0 };
/* Asks for the files with the pictures drawn over a match, by mode, practice, stadium and teams. */
void Match_RequestHudFiles(void) {
    extern s32 Match_IsHomeRunMode(void);
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLifeMode(void);
    extern u32 Match_GetTeamEmblemFile(s32);
    extern void Match_RequestTeamNameFiles(void);
    u32 a;
    u32 b;

    ((s32 (*)())Scene_SetFiles)(((s32 (*)())Scene_GetManager)(), lbl_1_rodata_96D0, 0);
    if (Match_IsHomeRunMode() != 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_homerun_game);
    } else if ((((GameState *)gGameState)->mode == 3 || ((GameState *)gGameState)->mode == 4) && ((GameState *)gGameState)->practiceKind == 2) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_camp_fielding);
    } else if ((((GameState *)gGameState)->mode == 3 || ((GameState *)gGameState)->mode == 4) && ((GameState *)gGameState)->practiceKind == 1) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_camp_pitching);
    } else if ((((GameState *)gGameState)->mode == 3 || ((GameState *)gGameState)->mode == 4) && ((GameState *)gGameState)->practiceKind == 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_camp_batting);
    } else if ((((GameState *)gGameState)->mode == 3 || ((GameState *)gGameState)->mode == 4) && ((GameState *)gGameState)->practiceKind == 3) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_camp_running);
    }
    Match_RequestTeamNameFiles();
    ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), lbl_1_data_A700[gMatch->stadium]);
    Text_GetLanguage();
    ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_game_mlb);
    if (Match_IsSuccessMode() != 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_thought_reading);
    }
    if (Match_IsLifeMode() != 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_game_season_info);
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_record_count_down);
    }
    if (Match_IsSeasonMode() != 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_game_season_info);
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_record_count_down);
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_chara_cheer);
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_common_pawa_code);
    }
    if (Input_GetControllerType(0) == 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_game_remopawa);
    }
    if (gMatch->isDemo == 1) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_playdemo);
    }
    if (Match_IsHomeRunMode() == 0) {
        a = Match_GetTeamEmblemFile(0);
        b = Match_GetTeamEmblemFile(1);
        if (a == b) {
            ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), a);
        } else {
            ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), a);
            ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), b);
        }
        if (Team_IsMii(gMatch->teamData[0].team) != 0 || Team_IsMii(gMatch->teamData[1].team) != 0) {
            ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), FILE_env_arrange_logo13);
        }
    }
}

/* Frees every file but the common ones of the panels of a match. */
void Match_KeepOnlyHudFiles(void) {
    extern void fn_1_DA884(void *, void *, s32);
    fn_1_DA884(Scene_GetManager(), (void *)lbl_1_rodata_96D0, 0);
}

extern int ArrangeRecord_HasFlag(u8 *, u32);
#pragma optimization_level 1
/* Tells which file has the emblem of a team in the match. */
u32 Match_GetTeamEmblemFile(s32 arg0) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsLifeMode(void);
    extern u32 Season_GetMatchTeamLogoFile(u8 *);
    u8 *base = ((u8 *)gMatch) + arg0 * 0x89C;
    u8 *p = base + 0x6D8;
    void *q;
    u32 r;
    if (Match_IsLeagueMode() != 0 || Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        return Season_GetMatchTeamLogoFile(p);
    }
    q = *(void **)(p + 0x894);
    if (q != 0 && fn_1_9CE74(q) != 0) {
        r = (u32)TeamLogo_GetFile((u8)p[0]);
        return r;
    }
    r = (u32)TeamLogo_GetFile((u8)(*(u8 *)p));
    return r;
}
#pragma optimization_level reset

int fn_1_9CE74(void *arg0) {
    return ArrangeRecord_HasFlag(arg0, 2);
}

/* Tells whether a team made in Arrange has one of its marks on: own name, logo, uniform and so on. */
int ArrangeRecord_HasFlag(u8 *arg0, u32 arg1) {
    return (arg0[0x1B] & arg1) != 0;
}

extern const s32 lbl_1_rodata_9510[82];
extern const s32 lbl_1_rodata_9658[30];
int fn_1_9CFF0(u8 *arg0);

/* Tells which file has the small diagram of the bases of the chosen stadium. */
void *Stadium_GetRunnerDiagramFile(void) {
    return lbl_1_data_A700[(s8)((GameState *)gGameState)->stadium];
}

/* Tells which file has the written name of a team, used over the match. */
s32 Team_GetNameFile(u8 *arg0) {
    s32 team = ((MatchTeam *)arg0)->recordTeam;
    u8 *owner;
    if (team < 1) {
        team = 1;
    }
    owner = ((MatchTeam *)arg0)->arrangeTeam;
    if (owner != 0) {
        if (fn_1_9CFF0(owner)) {
            return FILE_env_arrange_teamlogo;
        }
        if (Team_IsMlb(team) || Team_IsSuccess(team) || Team_IsMii(team)) {
            return lbl_1_rodata_9510[team];
        }
        if (Team_IsMinorLeague(team)) {
            s32 index = team - 0x5D;
            return lbl_1_rodata_9658[index];
        }
        return FILE_env_teamname01;
    }
    if (Team_IsMlb(team) || Team_IsSuccess(team) || Team_IsMii(team)) {
        return lbl_1_rodata_9510[team];
    }
    if (Team_IsMinorLeague(team)) {
        s32 index = team - 0x5D;
        return lbl_1_rodata_9658[index];
    }
    return FILE_env_teamname01;
}
#pragma dont_inline on
int fn_1_9CFF0(u8 *arg0) {
    return ArrangeRecord_HasFlag(arg0, 0x10);
}
#pragma dont_inline reset

/* Asks for the files with the written names of both teams. */
void Match_RequestTeamNameFiles(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        Scene_AddFile(Scene_GetManager(), Team_GetNameFile((u8 *)&gMatch->teamData[i]));
    }
}

/* Asks for the next group of files of the quick play screen. */
void QuickPlay_RequestFiles(s32 arg0) {
    extern u8 lbl_1_bss_78B0;
    extern s32 lbl_1_bss_78C0[2];
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsLifeMode(void);
    extern void QuickPlay_RequestStadium(s32);
    extern s32 FileLoader_RequestList(void *, const s32 *);
    s32 *lists = (s32 *)lbl_1_data_A700;
    s32 id;

    switch (lbl_1_bss_78B0) {
    case 0:
        FileLoader_RequestList(Engine_GetFiles(), &lists[0x2A]);
        break;
    case 1:
        if (Match_IsSeasonMode() != 0) {
            FileLoader_RequestList(Engine_GetFiles(), &lists[0x36]);
        } else if (Match_IsSuccessMode() != 0) {
            FileLoader_RequestList(Engine_GetFiles(), lbl_1_bss_78C0);
        } else if (Match_IsLifeMode() != 0) {
            FileLoader_RequestList(Engine_GetFiles(), &lists[0x44]);
            id = StadiumPreview_GetFile((*(s8 *)&((GameState *)gGameState)->stadium));
            FileLoader_Request(Engine_GetFiles(), id);
        } else if (Match_IsLeagueMode() != 0) {
            FileLoader_RequestList(Engine_GetFiles(), &lists[0x48]);
        }
        break;
    case 2:
        FileLoader_RequestList(Engine_GetFiles(), &lists[0x4C]);
        break;
    case 3:
        QuickPlay_RequestStadium(arg0);
        break;
    }
}

/* Asks for the ball park of a quick match, only its walls, in Season and League. */
void QuickPlay_RequestStadium(s32 arg0) {
    extern u8* gGameState;
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern void Ballpark_Create(s32, s32, s32);
    s32 x = *(s8 *)&((GameState *)gGameState)->stadium;
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0) {
        Ballpark_Create(arg0, 1, -1);
        Ballpark_Request((void *)Stadium_Get(), x, 0);
    }
}

/* Waits for the group of files that was asked for and goes on to the next one. */
s32 QuickPlay_UpdateLoading(s32 arg0) {
    extern u8 lbl_1_bss_78B0;
    extern s32 lbl_1_bss_78C0[2];
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsLifeMode(void);
    extern s32 QuickPlay_StartAfterLoading(s32);
    s32 *lists = (s32 *)lbl_1_data_A700;
    s32 done = 0;
    s32 id;

    switch (lbl_1_bss_78B0) {
    case 0:
        done = FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x2A]);
        break;
    case 1:
        if (Match_IsSeasonMode() != 0) {
            done = FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x36]);
        } else if (Match_IsSuccessMode() != 0) {
            done = FileLoader_AreLoaded(Engine_GetFiles(), lbl_1_bss_78C0);
        } else if (Match_IsLifeMode() != 0) {
            done = 0;
            if (FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x44]) != 0) {
                id = StadiumPreview_GetFile((*(s8 *)&((GameState *)gGameState)->stadium));
                if (FileLoader_IsLoaded(Engine_GetFiles(), id) != 0) {
                    done = 1;
                }
            }
        } else if (Match_IsLeagueMode() != 0) {
            done = FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x48]);
        }
        break;
    case 2:
        done = FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x4C]);
        break;
    case 3:
        done = QuickPlay_StartAfterLoading(arg0);
        break;
    }
    if (done != 0) {
        lbl_1_bss_78B0++;
    }
    return done;
}

/* When the ball park is ready, starts the quick match. */
s32 QuickPlay_StartAfterLoading(s32 arg0) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 fn_1_9D474(void *);
    extern void QuickPlay_StartMatch(void);
    s32 ok = 1;
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0) {
        if (fn_1_9D474((void *)Stadium_Get()) != 4) {
            ok = 0;
        } else if (fn_1_9D474((void *)Stadium_Get()) == 4) {
            Ballpark_IsReady((void *)Stadium_Get(), 0);
        }
    }
    if (ok != 0) {
        switch (arg0) {
        case 0:
            QuickPlay_StartMatch();
            Match_Start();
            gMatch->unk88 = 1;
            gMatch->stadium = ((GameState *)gGameState)->stadium;
            Match_RefreshPlace();
            break;
        case 2:
            QuickPlay_StartMatch();
            Match_Start();
            gMatch->unk88 = 2;
            gMatch->stadium = ((GameState *)gGameState)->stadium;
            Match_RefreshPlace();
            break;
        }
        return 1;
    }
    return 0;
}

s32 fn_1_9D474(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

/* Tells whether all the groups of files of quick play are in, and starts the count again. */
s32 QuickPlay_IsLoaded(void) {
    extern u8 lbl_1_bss_78B0;
    if (lbl_1_bss_78B0 == 4) {
        lbl_1_bss_78B0 = 0;
        return 1;
    }
    return 0;
}

#pragma opt_lifetimes off
#pragma opt_common_subs off
/* Lets go of the files of the panels and team emblems when the match ends. */
void Match_ReleaseHudFiles(void) {
    extern u32 lbl_1_bss_78B8[2];
    extern s32 lbl_1_bss_78C0[2];
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsLifeMode(void);
    extern void FileLoader_ReleaseList(void *, intptr_t);
    s32 *lists = (s32 *)lbl_1_data_A700;
    s32 id;
    u32 *ids;
    u32 first;

    FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x2A]);
    FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x4C]);
    if (Match_IsSeasonMode() != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x36]);
    } else if (Match_IsSuccessMode() != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)lbl_1_bss_78C0);
    } else if (Match_IsLifeMode() != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x44]);
        id = StadiumPreview_GetFile((*(s8 *)&((GameState *)gGameState)->stadium));
        FileLoader_Release(Engine_GetFiles(), id);
    } else if (Match_IsLeagueMode() != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x48]);
    }
    ids = lbl_1_bss_78B8;
    first = ids[0];
    if (first == ids[1]) {
        FileLoader_Release(Engine_GetFiles(), first);
    } else {
        FileLoader_Release(Engine_GetFiles(), first);
        FileLoader_Release(Engine_GetFiles(), ids[1]);
    }
    if ((Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0) && (s32)Stadium_Get() != 0) {
        Ballpark_FreeStadium((void *)Stadium_Get());
    }
}
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
void* QuickPlay_GetButtonFile(void);
extern void* lbl_1_data_A7A8[];
/* Tells which file has the pictures of the buttons of the quick play screen. */
void* QuickPlay_GetButtonFile(void) { return lbl_1_data_A7A8[0]; }

/* Tells which picture the big button of the quick play screen has: pressed, up or resting. */
s32 QuickPlay_GetButtonPicture(u8 arg0) {
    extern s32 lbl_1_data_A8C0[8];
    return lbl_1_data_A8C0[arg0];
}

#pragma optimization_level 1
#pragma optimization_level reset

/* Asks for the files with the emblems of both teams. */
void Match_LoadTeamEmblems(void) {
    extern u32 lbl_1_bss_78B8[2];
    extern u32 Match_GetTeamEmblemFile(s32);
    extern int FileLoader_Request(void*, int);
    lbl_1_bss_78B8[0] = Match_GetTeamEmblemFile(0);
    lbl_1_bss_78B8[1] = Match_GetTeamEmblemFile(1);
    if (lbl_1_bss_78B8[0] == lbl_1_bss_78B8[1]) {
        FileLoader_Request(Engine_GetFiles(), lbl_1_bss_78B8[0]);
    } else {
        FileLoader_Request(Engine_GetFiles(), lbl_1_bss_78B8[0]);
        FileLoader_Request(Engine_GetFiles(), lbl_1_bss_78B8[1]);
    }
}
extern s32 lbl_1_data_A830[];
typedef struct { s32 a[2]; } P9D690;
s32 MiniMan_GetUniformFile(s32);
s32 MiniMan_GetOtherUniformFile();

/* Makes the list of the files of the stadium and the emblems of both teams for quick play. */
void QuickPlay_ListTeamFiles(void) {
    s32 Match_IsLeagueMode(void);
    s32 Match_IsSeasonMode(void);
    s32 Match_IsLifeMode(void);
    u8 n;
    s32 team;
    s32 i;
    u32 j;
    u32 a, b;
    P9D690 in;
    s32 out[2];

    ((s32 (*)())Text_GetLanguage)();
    lbl_1_data_A830[0] = FILE_env_game_mlb;
    n = 1;
    if (Match_IsSuccessMode()) {
        team = SuccessMatch_GetStadium();
    } else {
        team = *(s8 *)&((GameState *)gGameState)->stadium;
    }
    if (((s32 (*)())Match_IsLifeMode)()) {
        lbl_1_data_A830[1] = 0;
    } else {
        lbl_1_data_A830[n++] = Stadium_GetMapFile(team, ((GameState *)gGameState)->night);
    }
    if (((s32 (*)())Match_IsSeasonMode)() || ((s32 (*)())Match_IsLeagueMode)()) {
        in.a[0] = lbl_1_bss_12060;
        in.a[1] = lbl_1_bss_12064;
        for (i = 0; i < 2; i++) {
            out[i] = Match_GetIconTeam((u8 *)in.a[i]);
        }
        if (Team_IsAllStar(out[0]) || Team_IsAllStar(out[1])) {
            for (j = 0; j < 0x1E; j++) {
                lbl_1_data_A830[n++] = MiniMan_GetUniformFile(j + 1);
            }
            lbl_1_data_A830[n++] = MiniMan_GetOtherUniformFile(((s32 (*)())Match_IsSeasonMode)());
        } else {
            a = MiniMan_GetUniformFile(out[0]);
            b = MiniMan_GetUniformFile(out[1]);
            lbl_1_data_A830[n++] = a;
            if (a != b) {
                lbl_1_data_A830[n++] = b;
            }
        }
        if (((s32 (*)(s32))Team_IsArrange)(out[0]) || ((s32 (*)(s32))Team_IsArrange)(out[1]) || Team_IsExpansion(out[0]) ||
            Team_IsExpansion(out[1])) {
            lbl_1_data_A830[n++] = MiniMan_GetOtherUniformFile();
        }
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(8)
#pragma dont_inline off
#pragma cplusplus on
struct EdgeSpot { EdgePoint at; } __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma opt_propagation off
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern MatchState *gMatch;
extern u8 *gGameState;
#pragma push
#pragma function_align 4
extern MatchState *gMatch;
#pragma cplusplus on

void * lbl_1_data_A700[42] = {
    0, (void *)FILE_env_game_runner01, (void *)FILE_env_game_runner02, (void *)FILE_env_game_runner03,
    (void *)FILE_env_game_runner04, (void *)FILE_env_game_runner05, (void *)FILE_env_game_runner06,
    (void *)FILE_env_game_runner07, (void *)FILE_env_game_runner08, (void *)FILE_env_game_runner09,
    (void *)FILE_env_game_runner10, (void *)FILE_env_game_runner11, (void *)FILE_env_game_runner12,
    (void *)FILE_env_game_runner13, (void *)FILE_env_game_runner14, (void *)FILE_env_game_runner15,
    (void *)FILE_env_game_runner16, (void *)FILE_env_game_runner17, (void *)FILE_env_game_runner18,
    (void *)FILE_env_game_runner19, (void *)FILE_env_game_runner20, (void *)FILE_env_game_runner21,
    (void *)FILE_env_game_runner22, (void *)FILE_env_game_runner23, (void *)FILE_env_game_runner24,
    (void *)FILE_env_game_runner25, (void *)FILE_env_game_runner26, (void *)FILE_env_game_runner27,
    (void *)FILE_env_game_runner28, (void *)FILE_env_game_runner29, (void *)FILE_env_game_runner30,
    (void *)FILE_env_game_runner31, (void *)FILE_env_game_runner32, (void *)FILE_env_game_runner33,
    (void *)FILE_env_game_runner34, (void *)FILE_env_game_runner35, (void *)FILE_env_game_runner36,
    (void *)FILE_env_game_runner100, (void *)FILE_env_game_runner35, (void *)FILE_env_game_runner36,
    (void *)FILE_env_game_runner98, (void *)FILE_env_game_runner99
};
void * lbl_1_data_A7A8[34] = {
    (void *)FILE_season_speed_game_wii, (void *)FILE_env_game, (void *)FILE_env_game_batter_result,
    (void *)FILE_env_scoreboard, (void *)FILE_env_team_logo_bg, 0, (void *)0x1f, (void *)0x647, (void *)0x463,
    (void *)0x134, (void *)0x219, 0, (void *)FILE_season_speed_game_common, (void *)FILE_env_fast,
    (void *)FILE_season_turn, (void *)FILE_season_pawa_code, (void *)FILE_env_ability_chr, (void *)FILE_env_common,
    (void *)FILE_env_ability_block, (void *)FILE_env_ability_plate, (void *)FILE_env_sbo_count,
    (void *)FILE_env_arrange_teamflag, (void *)FILE_env_menu_common, (void *)FILE_env_special_ability, 0, 0,
    (void *)FILE_env_menu_common, (void *)FILE_mylife_high_speed_game, (void *)FILE_mylife_high_speed_game_plate, 0,
    (void *)FILE_season_speed_game_common, (void *)FILE_env_arrange_teamflag, (void *)FILE_env_fast, 0
};
s32 lbl_1_data_A830[36] = {
    FILE_env_game_mlb, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_A8C0[8] = { 0x400038f8, 0x40003994, 0x40003418, 0x400012e8, 0x400013d8, 0x400014ac, 0x40001580, 0 };
u8 lbl_1_bss_78B0;
u32 lbl_1_bss_78B8[2];
s32 lbl_1_bss_78C0[2];
