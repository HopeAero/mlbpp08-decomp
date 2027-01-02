/* CommentaryFacts, CommentaryTask and Commentary. Code from 0x267758 to 0x26EED4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/sound/types.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/math/vec.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary_facts.h"
#include "game/system/mode_checks_and_memory.h"
#include "engine/file/file_data.h"
#include "engine/gfx/file_loader.h"
#include "game/match/game_root.h"
#include "game/league/league_match_card.h"
#include "game/menu/ability_plate.h"
#include "game/menu/boot_scene.h"
#include "game/season/player_stat_records.h"
#include "game/season/team_score_list.h"
#include "game/season/trade.h"
#include "game/match/game_state.h"

#include "game/sound/commentary_task_data.h"
#include "game/sound/commentary_data.h"

extern void *gFirstCommentator;
extern void *gSecondCommentator;
extern void Commentary_Reset(void *);
extern u32 Rotation_GetPitcher(void *, s32);
extern s32 Commentary_GetPitcher(void);
extern u32 Player_GetSeasonHittingStreak(u16);
extern s32 CommentaryFacts_IsSpringGame(void *);
extern s32 CommentaryFacts_IsAllStarGame(void *);
extern int FileLoader_Request(void *, int);
extern void Task_Init(void *);
extern void CommentaryTask_Reset(void *);
extern s32 CommentaryTask_ResolveScript(void *, s32);
extern s32 gCommentaryScripts[];
extern void *lbl_1_data_65990[];
extern void *VoiceMenu_GetHelpText(s32 arg0);
typedef struct { s32 a, b, c; } Unk12_25E;
typedef struct { Unk12_25E e[19]; } Tbl26EB54;
extern const s32 gCommentaryIdleTalk[];
extern u8 *gAtBat;
extern u8 *gGameState;
s32 fn_1_268A50(void *arg0);
int League_IsSeasonKind(void);
extern s32 Commentary_GetFirstTeam(void);
extern s32 League_GetDay(void);
extern s32 League_IsSeasonOver(void);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLeagueMode(void *);
s32 CommentaryFacts_IsExhibitionMode(void *);
u32 Player_GetCareerWins(void *);
u32 Player_GetSeasonPitchingGames(u16);
extern void *SeasonMatch_GetDivisionClincher(void *, void *);
s32 CommentaryFacts_IsSuccessMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 CommentaryFacts_IsInterleagueGame(void *);
s32 CommentaryFacts_WonAward(void *, void *, s32);
s32 MonthlyAward_IsRookieWinner(s32, s32, void *);
u8 *Record_GetSeasonPitching(s32, s32);
s32 Record_IsActive(void *);
extern int Season_IsAllStarGame(void);
extern u8 *Commentary_GetBattingTeam(void);
u8 *Commentary_GetFieldingTeam(void);
s32 Season_GetRivalry(u8, u8);
void *Season_GetCalendar(void);
s32 Season_IsInPeriod(void *, s32, s32);
s32 fn_1_26B92C(void *);
s32 Season_IsPostseason(void *);
s32 CommentaryFacts_IsStatLeader(void *, void *, s32, void *);
s32 CommentaryFacts_IsMajorsStatLeader(void *, void *, s32, void *);
u32 CommentaryFacts_GetRankedValue(void *, void *, s32, s32);
extern s32 fn_1_295A40(void *, s32);
extern u8 *gMatch;
extern u8 **lbl_1_bss_12068;
extern u32 Schedule_CountSeriesGames(u8, u8);
extern void *League_GetSettings(void);
extern s32 CommentaryFacts_IsRegularSeasonGame(void *);
extern u16 Player_GetSeasonWins(u16 arg0);
u8 *CommentaryFacts_FindPitcher(int, u8 *);
s32 CommentaryFacts_IsStatLeader(void *, void *, s32, void *);
s32 CommentaryFacts_IsTiedForStatLead(void *, void *, s32, void *);
void *LeaderSnapshot_Get(void);
s32 LeaderSnapshot_GetRankedValue();
extern s32 CommentaryFacts_GetProYears(void *, void *);
extern s32 TeamRecord_GetWins(void *);
extern s32 LeagueTeam_GetWins(void *);

#pragma cplusplus on

typedef void (P25E::*P25EFn)(int);

extern "C" u32 __cvt_fp2unsigned(f32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

extern s32 Season_GetClubId(u32);
void* Player_GetSeasonStatsById(void);
extern u32 SeasonPitching_GetGames(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma function_align reset

#pragma peephole off

#pragma peephole reset
#define PITCHER_266FA8 ((Pitcher266FA8 *)gAtBat)
extern s32 Player_GetPitchSpeed(void *);

/* speed, control and pitch levels of the pitcher for this batter: his ratings, lowered by runs, pitches and fatigue */
#pragma fp_contract off
#pragma fp_contract reset

f32 CommentaryFacts_GetRightFieldMetres(void *arg0, void *arg1) {
    u16 v = Stadium_GetRightFieldDistance((s32)arg1, 0);
    return 0.3048f * (v / 10.0f);
}

f32 CommentaryFacts_GetLeftFieldMetres(void *arg0, void *arg1) {
    u16 v = Stadium_GetLeftFieldDistance((s32)arg1, 0);
    return 0.3048f * (v / 10.0f);
}

#pragma inline_depth (smart)
s32 CommentaryFacts_IsSeasonMode(void *arg0) {
    return ((GameState *)gGameState)->mode == 1;
}

s32 CommentaryFacts_IsLeagueMode(void *arg0) {
    return ((GameState *)gGameState)->mode == 2;
}

s32 CommentaryFacts_IsExhibitionMode(void *arg0) {
    return ((GameState *)gGameState)->mode == 0;
}

s32 CommentaryFacts_IsSuccessMode(void *arg0) {
    return ((GameState *)gGameState)->mode == 4;
}

s32 CommentaryFacts_IsLifeMode(void *arg0) {
    return ((GameState *)gGameState)->mode == 11;
}

s32 fn_1_2678A0(void *arg0) {
    return ((MatchState *)gMatch)->isDemo != 0;
}

s32 Season_IsSpringGame(void);
s32 CommentaryFacts_IsSpringGame(void *arg0) {
    if (CommentaryFacts_IsSeasonMode(arg0) == 0 && CommentaryFacts_IsLifeMode(arg0) == 0) {
        return 0;
    }
    return Season_IsSpringGame();
}

s32 Season_IsInterleagueGame(u8, u8);
s32 CommentaryFacts_IsInterleagueGame(void *arg0) {
    u8 b;
    if (CommentaryFacts_IsSeasonMode(arg0) == 0 && CommentaryFacts_IsLifeMode(arg0) == 0) {
        return 0;
    }
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() != 0) {
        b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
        return Season_IsInterleagueGame(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b);
    }
    return 0;
}

s32 CommentaryFacts_IsFirstMeeting(void *arg0) {
    extern s32 HeadToHead_GetWins(void *, s32);
    extern u8 LeagueHeadToHead_GetWins(s32, s32);
    s32 ret = 0;
    u8 b;
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() == 0) {
        return 0;
    }
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
        if (HeadToHead_GetWins((void *)(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam), b) == 0) {
            b = ((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam;
            if (HeadToHead_GetWins((void *)(((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam), b) == 0) {
                ret = 1;
            }
        }
    } else if (CommentaryFacts_IsLeagueMode(arg0) != 0) {
        b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
        if (LeagueHeadToHead_GetWins(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b) == 0) {
            b = ((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam;
            if (LeagueHeadToHead_GetWins(((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam, b) == 0) {
                ret = 1;
            }
        }
    }
    return ret;
}

s32 CommentaryFacts_IsNewYorkRivalry(void *arg0) {
    u8 b;
    s32 ret;
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() != 0) {
        ret = 0;
        if (CommentaryFacts_IsInterleagueGame(arg0) != 0) {
            b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
            if (Season_GetRivalry(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b) == 2) {
                ret = 1;
            }
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 CommentaryFacts_IsFloridaRivalry(void *arg0) {
    u8 b;
    s32 ret;
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() != 0) {
        ret = 0;
        if (CommentaryFacts_IsInterleagueGame(arg0) != 0) {
            b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
            if (Season_GetRivalry(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b) == 3) {
                ret = 1;
            }
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 CommentaryFacts_IsChicagoRivalry(void *arg0) {
    u8 b;
    s32 ret;
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() != 0) {
        ret = 0;
        if (CommentaryFacts_IsInterleagueGame(arg0) != 0) {
            b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
            if (Season_GetRivalry(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b) == 1) {
                ret = 1;
            }
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 CommentaryFacts_IsLosAngelesRivalry(void *arg0) {
    u8 b;
    s32 ret;
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() != 0) {
        ret = 0;
        if (CommentaryFacts_IsInterleagueGame(arg0) != 0) {
            b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
            if (Season_GetRivalry(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b) == 4) {
                ret = 1;
            }
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 CommentaryFacts_IsBayAreaRivalry(void *arg0) {
    u8 b;
    s32 ret;
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() != 0) {
        ret = 0;
        if (CommentaryFacts_IsInterleagueGame(arg0) != 0) {
            b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
            if (Season_GetRivalry(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b) == 5) {
                ret = 1;
            }
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 CommentaryFacts_IsTexasRivalry(void *arg0) {
    u8 b;
    s32 ret;
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() != 0) {
        ret = 0;
        if (CommentaryFacts_IsInterleagueGame(arg0) != 0) {
            b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
            if (Season_GetRivalry(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b) == 6) {
                ret = 1;
            }
        }
    } else {
        ret = 0;
    }
    return ret;
}

#pragma inline_depth (smart)

s32 CommentaryFacts_IsMissouriRivalry(void *arg0) {
    u8 b;
    s32 ret;
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() != 0) {
        ret = 0;
        if (CommentaryFacts_IsInterleagueGame(arg0) != 0) {
            b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
            if (Season_GetRivalry(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b) == 0) {
                ret = 1;
            }
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 CommentaryFacts_IsBeltwayRivalry(void *arg0) {
    u8 b;
    s32 ret;
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    if (Commentary_GetFieldingTeam() != 0) {
        ret = 0;
        if (CommentaryFacts_IsInterleagueGame(arg0) != 0) {
            b = ((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam;
            if (Season_GetRivalry(((MatchTeam *)Commentary_GetBattingTeam())->seasonTeam, b) == 7) {
                ret = 1;
            }
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 CommentaryFacts_IsAllStarGame(void *arg0) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && Season_IsAllStarGame() != 0) {
        ret = 1;
    }
    return ret;
}

extern int Season_IsWorldSeriesGame(void);
s32 CommentaryFacts_IsWorldSeriesGame(void *arg0) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && Season_IsWorldSeriesGame() != 0) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_IsPostseason(void *arg0) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && Season_IsPostseason(Season_GetCalendar()) != 0) {
        ret = 1;
    }
    return ret;
}

extern int Season_IsFirstRoundGame(void);
s32 CommentaryFacts_IsFirstRoundGame(void *arg0) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && Season_IsFirstRoundGame() != 0) {
        ret = 1;
    }
    return ret;
}

extern int Season_IsChampionshipGame(void);
s32 CommentaryFacts_IsChampionshipGame(void *arg0) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && Season_IsChampionshipGame() != 0) {
        ret = 1;
    }
    return ret;
}

extern s32 Season_IsEventDay(void *, s32, u32);
s32 CommentaryFacts_GetFirstRoundGameNumber(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsFirstRoundGame(arg0) != 0) {
        if (Season_IsEventDay(Season_GetCalendar(), 0, Season_GetToday()) != 0) {
            ret = 1;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 1, Season_GetToday()) != 0) {
            ret = 2;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 2, Season_GetToday()) != 0) {
            ret = 3;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 3, Season_GetToday()) != 0) {
            ret = 4;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 4, Season_GetToday()) != 0) {
            ret = 5;
        }
    }
    return ret;
}

s32 CommentaryFacts_GetChampionshipGameNumber(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsChampionshipGame(arg0) != 0) {
        if (Season_IsEventDay(Season_GetCalendar(), 5, Season_GetToday()) != 0) {
            ret = 1;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 6, Season_GetToday()) != 0) {
            ret = 2;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 7, Season_GetToday()) != 0) {
            ret = 3;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 8, Season_GetToday()) != 0) {
            ret = 4;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 9, Season_GetToday()) != 0) {
            ret = 5;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 10, Season_GetToday()) != 0) {
            ret = 6;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 11, Season_GetToday()) != 0) {
            ret = 7;
        }
    }
    return ret;
}

s32 CommentaryFacts_GetWorldSeriesGameNumber(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsWorldSeriesGame(arg0) != 0) {
        if (Season_IsEventDay(Season_GetCalendar(), 12, Season_GetToday()) != 0) {
            ret = 1;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 13, Season_GetToday()) != 0) {
            ret = 2;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 14, Season_GetToday()) != 0) {
            ret = 3;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 15, Season_GetToday()) != 0) {
            ret = 4;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 16, Season_GetToday()) != 0) {
            ret = 5;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 17, Season_GetToday()) != 0) {
            ret = 6;
        }
        if (Season_IsEventDay(Season_GetCalendar(), 18, Season_GetToday()) != 0) {
            ret = 7;
        }
    }
    return ret;
}

s32 CommentaryFacts_GetYearIndex(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0) {
        ret = Season_GetYearIndex();
    } else if (CommentaryFacts_IsLifeMode(arg0) != 0) {
        ret = Season_GetYearIndex();
    }
    return ret;
}

s32 CommentaryFacts_GetToday(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0) {
        ret = Season_GetToday();
    } else if (CommentaryFacts_IsLifeMode(arg0) != 0) {
        ret = Season_GetToday();
    }
    return ret;
}

s32 CommentaryFacts_GetMonth(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        Season_GetCalendar();
        ret = Season_GetMonth();
    }
    return ret;
}

s32 CommentaryFacts_GetDayOfMonth(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        Season_GetCalendar();
        ret = Season_GetDayOfMonth();
    }
    return ret;
}

s32 CommentaryFacts_GetWorldSeriesWins(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        ret = Postseason_GetTeamWinsNow(((MatchTeam *)arg1)->seasonTeam, 6);
    }
    return ret;
}

s32 CommentaryFacts_GetTeamLeague(void *, u8 *);
s32 CommentaryFacts_GetChampionshipWins(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        s32 r = CommentaryFacts_GetTeamLeague(arg0, arg1);
        s32 kind = 4;
        if (r == 1) {
            kind = 5;
        }
        ret = Postseason_GetTeamWinsNow(((MatchTeam *)arg1)->seasonTeam, kind);
    }
    return ret;
}
s32 CommentaryFacts_GetFirstRoundWins(void *arg0, u8 *arg1) {
    u8 fn_1_188E68(u8 *);
    extern s32 Postseason_GetSeriesTeam(s32, s32);
    extern s32 Postseason_GetWins(s32, s32);
    s32 v = 0;
    s32 t;
    if (arg1 != 0) {
        if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
            s32 b = 0;
            s32 r = CommentaryFacts_GetTeamLeague(arg0, arg1);
            s32 a = 0;
            if (r == 0) {
                v = Postseason_GetSeriesTeam(0, 0);
                t = ((s32 (*)(u8 *))fn_1_188E68)(arg1);
                if (t == v) {
                    a = 0;
                    b = 0;
                    goto done;
                }
                v = Postseason_GetSeriesTeam(0, 1);
                t = ((s32 (*)(u8 *))fn_1_188E68)(arg1);
                if (t == v) {
                    a = 0;
                    b = 1;
                    goto done;
                }
                v = Postseason_GetSeriesTeam(1, 0);
                t = ((s32 (*)(u8 *))fn_1_188E68)(arg1);
                if (t == v) {
                    a = 1;
                    b = 0;
                    goto done;
                }
                v = Postseason_GetSeriesTeam(1, 1);
                t = ((s32 (*)(u8 *))fn_1_188E68)(arg1);
                if (t == v) {
                    a = 1;
                    b = 1;
                }
            } else if (r == 1) {
                v = Postseason_GetSeriesTeam(2, 0);
                t = ((s32 (*)(u8 *))fn_1_188E68)(arg1);
                if (t == v) {
                    a = 2;
                    b = 0;
                    goto done;
                }
                v = Postseason_GetSeriesTeam(2, 1);
                t = ((s32 (*)(u8 *))fn_1_188E68)(arg1);
                if (t == v) {
                    a = 2;
                    b = 1;
                    goto done;
                }
                v = Postseason_GetSeriesTeam(3, 0);
                t = ((s32 (*)(u8 *))fn_1_188E68)(arg1);
                if (t == v) {
                    a = 3;
                    b = 0;
                    goto done;
                }
                v = Postseason_GetSeriesTeam(3, 1);
                t = ((s32 (*)(u8 *))fn_1_188E68)(arg1);
                if (t == v) {
                    a = 3;
                    b = 1;
                }
            }
        done:
            v = Postseason_GetWins(a, b);
        }
    }
    return v;
}

s32 CommentaryFacts_IsOpeningGame(void *arg0) {
    s32 ret = 0;
    s32 i;
    s32 n;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        if (fn_1_268A50(ModeMatch_Get()) != 0) {
            ret = CommentaryFacts_GetToday(arg0);
            ret = Team_IsFirstGame(Season_GetUserTeam(), ret);
        }
    } else if (CommentaryFacts_IsLeagueMode(arg0) != 0) {
        if (League_IsSeasonKind() != 0) {
            if (League_GetDay() == 0) {
                if (League_IsSeasonOver() == 0) {
                    if (fn_1_268A50(ModeMatch_Get()) != 0) {
                        n = League_GetMatchesPerDay();
                        for (i = 0; i < n; i++) {
                            if (League_IsMatchPlayed(i) != 0) {
                                return 0;
                            }
                        }
                        ret = 1;
                    }
                }
            }
        }
    }
    return ret;
}

s32 fn_1_268A50(void *arg0) {
    return *((u8 *)arg0 + 0x14);
}

int League_IsSeasonKind(void) {
    return !*(s32 *)fn_1_C4074();
}

s32 CommentaryFacts_IsLastSeasonGame(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        if (CommentaryFacts_IsPostseason(arg0) == 0) {
            if (fn_1_268A50(ModeMatch_Get()) != 0) {
                if (TeamRecord_GetGamesPlayed(*(u8 *)(Commentary_GetFirstTeam() + 3)) + 1 == 0xA2) {
                    ret = 1;
                }
            }
        }
    } else if (CommentaryFacts_IsLeagueMode(arg0) != 0) {
        if (League_IsSeasonKind() != 0) {
            if (League_GetDay() > 0) {
                if (League_IsSeasonOver() != 0) {
                    if (fn_1_268A50(ModeMatch_Get()) != 0) {
                        ret = 1;
                    }
                }
            }
        }
    }
    return ret;
}

s32 CommentaryFacts_HasStrongArm(void *a, void *b) {
    s32 r = 0;
    if (b != 0) {
        if (Player_GetArmStrength(b) >= 14) {
            r = 1;
        }
    }
    return r;
}

s32 fn_1_268BAC(void *a, void *b) { return fn_1_295A40(b, 0x1c); }

s32 fn_1_268BB8(void *a, void *b) { return fn_1_295A40(b, 0x1d); }

s32 fn_1_268BC4(void *a, void *b) { return fn_1_295A40(b, 0x1e); }

s32 fn_1_268BD0(void *a, void *b) { return fn_1_295A40(b, 0x1f); }

s32 fn_1_268BDC(void *a, void *b) { return fn_1_295A40(b, 0x21); }

s32 fn_1_268BE8(void *a, void *b) { return fn_1_295A40(b, 0x20); }

s32 CommentaryFacts_IsTwoSeamName(void *a, void *b) { return fn_1_295A40(b, 0x2); }

s32 fn_1_268C00(void *a, void *b) { return fn_1_295A40(b, 0x22); }

s32 Leaders_IsPlayerIn(s32, s32, void *);
s32 CommentaryFacts_IsMirageKnuckleName(void *a, void *b) { return fn_1_295A40(b, 0x23); }

s32 CommentaryFacts_IsShakerName(void *a, void *b) { return fn_1_295A40(b, 0x24); }

s32 CommentaryFacts_IsWhipName(void *a, void *b) { return fn_1_295A40(b, 0x25); }
extern void *CommentaryTask_Destroy(void *arg0, s32 arg1);
extern s32 CommentaryTask_OnMessage(u8 *arg0, void *arg1);
extern const u8 lbl_1_rodata_21B90[48];
extern const u8 lbl_1_rodata_21BC0[104];
extern const u8 lbl_1_rodata_21C28[88];
extern const u8 lbl_1_rodata_21C80[96];
extern const u8 lbl_1_rodata_21CE0[128];
extern const u8 lbl_1_rodata_21D60[72];
extern const u8 lbl_1_rodata_21DA8[32];
extern const u8 lbl_1_rodata_21DC8[36];
extern const u8 lbl_1_rodata_21DEC[52];
extern const u8 lbl_1_rodata_21E20[88];
extern const u8 lbl_1_rodata_21E78[64];

s32 CommentaryFacts_IsPitchInInnerThird(void *self, f32 x, s32 mode)
{
    s32 r = 0;
    if (mode == 0) {
        if (x <= (-1.75f)) r = 1;
    } else {
        if (x >= 1.75f) r = 1;
    }
    return r;
}

s32 CommentaryFacts_IsPitchInOuterThird(void *self, f32 x, s32 mode)
{
    s32 r = 0;
    if (mode == 0) {
        if (x >= 1.75f) r = 1;
    } else {
        if (x <= (-1.75f)) r = 1;
    }
    return r;
}

s32 CommentaryFacts_IsPitchInUpperThird(f32 x)
{
    return x > 12.250724f;
}

s32 CommentaryFacts_IsPitchInLowerThird(f32 x) { return x < 8.284057f; }

s32 CommentaryFacts_IsPitchInZone(void *self, f32 x, f32 y)
{
    s32 r = 0;
    if (y <= 16.21739f && y >= 4.3173904f && x <= 5.25f && x >= -5.25f) r = 1;
    return r;
}

s32 CommentaryFacts_IsPitchAboveZone(f32 x)
{
    return x > 16.21739f;
}

s32 CommentaryFacts_IsPitchBelowZone(f32 x) { return x < 4.3173904f; }

/* Tells whether the pitch passed off the plate on the batter's side. */
s32 Commentary_IsPitchInside(void *a, s32 flag, f32 x) {
    s32 r = 0;
    if (flag == 0) {
        if (x < -5.25f) r = 1;
    } else {
        if (x > 5.25f) r = 1;
    }
    return r;
}

s32 CommentaryFacts_IsPitchOutside(void *a, s32 flag, f32 x) {
    s32 r = 0;
    if (flag == 0) {
        if (x > 5.25f) r = 1;
    } else {
        if (x < -5.25f) r = 1;
    }
    return r;
}

const f32 lbl_1_rodata_21A88 = 300.0f;   /* no function of the file reads it */

s32 CommentaryFacts_IsFiveGameSeries(void *arg0) {
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        Schedule_CountSeriesGames(((MatchTeam *)lbl_1_bss_12068[2])->seasonTeam, ((MatchTeam *)lbl_1_bss_12068[3])->seasonTeam);
    }
    return 1;
}

s32 CommentaryFacts_IsFourGameSeries(void *arg0) {
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        Schedule_CountSeriesGames(((MatchTeam *)lbl_1_bss_12068[2])->seasonTeam, ((MatchTeam *)lbl_1_bss_12068[3])->seasonTeam);
    }
    return 1;
}

u8 LeagueSettings_GetSeriesLength(u8 *arg0);
s32 CommentaryFacts_IsThreeGameSeries(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        if (Schedule_CountSeriesGames(((MatchTeam *)lbl_1_bss_12068[2])->seasonTeam, ((MatchTeam *)lbl_1_bss_12068[3])->seasonTeam) == 3) {
            ret = 1;
        }
    } else if (CommentaryFacts_IsLeagueMode(arg0) != 0) {
        if (LeagueSettings_GetSeriesLength(League_GetSettings()) == 3) {
            ret = 1;
        }
    }
    return ret;
}

s32 Awards_IsWinner(s32, s32, void *);
s32 Schedule_CountSeriesWins(u8);
s32 Season_GetSeriesGamesPlayed(void);
s32 League_GetDay(void);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLeagueMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 CommentaryFacts_IsRegularSeasonGame(void *);
s32 CommentaryFacts_WonAward(void *, void *, s32);
s32 CommentaryFacts_WonTitle(void *, void *, s32);

u8 LeagueSettings_GetSeriesLength(u8 *arg0) {
    return arg0[1];
}

s32 CommentaryFacts_IsTwoGameSeries(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        if (Schedule_CountSeriesGames(((MatchTeam *)lbl_1_bss_12068[2])->seasonTeam, ((MatchTeam *)lbl_1_bss_12068[3])->seasonTeam) == 2) {
            ret = 1;
        }
    }
    return ret;
}

s32 CommentaryFacts_GetSeriesGameNumber(void *arg0, u32 arg1) {
    u32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        ret = (u8)Season_GetSeriesGamesPlayed() + 1;
        if (ret > arg1) {
            ret = 0;
        }
    } else if (CommentaryFacts_IsLeagueMode(arg0) != 0) {
        ret = League_GetSeriesGameNumber(League_GetDay(), (s32)League_GetMatchIndex());
    }
    return ret;
}

s32 CommentaryFacts_GetSeriesWins(void *arg0, u8 *arg1) {
    s32 ret = -1;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
            ret = Schedule_CountSeriesWins(arg1[3]);
        }
    }
    return ret;
}

s32 CommentaryFacts_WonAward(void *arg0, void *arg1, s32 arg2) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0) {
        ret = Awards_IsWinner(arg2, 0, arg1) || Awards_IsWinner(arg2, 1, arg1);
    }
    return ret;
}

s32 CommentaryFacts_WonAward(void *, void *, s32);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 fn_1_60B3EC(s32, void *);
#pragma dont_inline on
s32 CommentaryFacts_WonTitle(void *arg0, void *arg1, s32 arg2) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0) {
        ret = Leaders_IsPlayerIn(arg2, 0, arg1) || Leaders_IsPlayerIn(arg2, 1, arg1);
    }
    return ret;
}
#pragma dont_inline reset

void CommentaryFacts_WonWinsTitle(void *arg0, void *arg1) { CommentaryFacts_WonAward(arg0, arg1, 4); }

void CommentaryFacts_WonWinsTitle_269218(void *arg0, void *arg1) { CommentaryFacts_WonTitle(arg0, arg1, 4); }

void CommentaryFacts_LedInLosses(void *arg0, void *arg1) { CommentaryFacts_WonTitle(arg0, arg1, 5); }

void CommentaryFacts_WonEraTitle(void *arg0, void *arg1) { CommentaryFacts_WonTitle(arg0, arg1, 6); }

s32 fn_1_269230(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        if (fn_1_60B3EC(0, arg1) != 0 || fn_1_60B3EC(1, arg1) != 0) {
            ret = 1;
        }
    }
    return ret;
}

extern void LeaderSnapshot_SortCategory(void *, s32);
extern u16 LeaderSnapshot_GetRankedPlayer();
#pragma use_lmw_stmw on
s32 CommentaryFacts_IsStatLeader(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 result = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        void *p = (void *)LeaderSnapshot_Get();
        if (arg1 != 0 && p != 0) {
            LeaderSnapshot_SortCategory(p, arg2);
            if ((u32)arg1 == LeaderSnapshot_GetRankedPlayer(p, arg2, 0, arg3)) {
                if (arg2 != 0x23) {
                    if (LeaderSnapshot_GetRankedValue(p, arg2, 0, arg3) != 0) {
                        result = 1;
                    }
                } else if ((u32)LeaderSnapshot_GetRankedValue(p, arg2, 0, arg3) < 0x3E7) {
                    result = 1;
                }
            }
        }
    }
    return result;
}

extern s32 LeaderSnapshot_FindPlayerRank();
s32 CommentaryFacts_GetStatRank(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 result = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        void *p = (void *)LeaderSnapshot_Get();
        if (arg1 != 0 && p != 0) {
            LeaderSnapshot_SortCategory(p, arg2);
            if (LeaderSnapshot_FindPlayerRank(p, &result, arg2, arg1, arg3) != 0) {
                if (arg2 != 0x23) {
                    if (LeaderSnapshot_GetRankedValue(p, arg2, result, arg3) != 0) {
                        result++;
                    } else {
                        result = 0;
                    }
                } else if ((u32)LeaderSnapshot_GetRankedValue(p, arg2, result, arg3) < 0x3E7) {
                    result++;
                } else {
                    result = 0;
                }
            } else {
                result = 0;
            }
        }
    }
    return result;
}
#pragma use_lmw_stmw reset

u32 CommentaryFacts_GetRankedValue(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    u32 result = 0;
    void *p;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && (p = (void *)LeaderSnapshot_Get()) != 0 && arg2 != 0) {
        result = LeaderSnapshot_GetRankedValue(p, arg1, arg2 - 1, arg3);
    }
    return result;
}

s32 CommentaryFacts_IsEraLeader(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsStatLeader(arg0, arg1, 0x23, arg2);
}

s32 CommentaryFacts_IsStrikeoutLeader(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsStatLeader(arg0, arg1, 0x31, arg2);
}

#pragma use_lmw_stmw on
s32 CommentaryFacts_IsTiedForStatLead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 result = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        u32 a;
        u32 b;
        u32 c;
        result = CommentaryFacts_IsStatLeader(arg0, arg1, arg2, arg3);
        a = CommentaryFacts_GetRankedValue(arg0, (void *)arg2, 1, (s32)arg3);
        b = CommentaryFacts_GetRankedValue(arg0, (void *)arg2, 2, (s32)arg3);
        c = StatKind_GetSeasonValue(arg2, arg1);
        if (result == 0) {
            if (a == c) {
                result = 1;
            }
        } else if (a == b) {
            result = 1;
        }
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_propagation off
s32 CommentaryFacts_IsTiedForMajorsStatLead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 result = 0;
    if (CommentaryFacts_IsTiedForStatLead(arg0, arg1, arg2, arg3) != 0) {
        s32 inv = arg3 == 0;
        u32 y = CommentaryFacts_GetRankedValue(arg0, (void *)arg2, 1, (s32)arg3);
        if (y == CommentaryFacts_GetRankedValue(arg0, (void *)arg2, 1, inv)) {
            result = 1;
        }
    }
    return result;
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

s32 CommentaryFacts_IsMajorsHomeRunLeader(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsMajorsStatLeader(arg0, arg1, 6, arg2);
}

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_propagation off
s32 CommentaryFacts_IsMajorsStatLeader(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 result = 0;
    if (CommentaryFacts_IsStatLeader(arg0, arg1, arg2, arg3)) {
        s32 inv = arg3 == 0;
        u32 y = CommentaryFacts_GetRankedValue(arg0, (void *)arg2, 1, (s32)arg3);
        if (y > CommentaryFacts_GetRankedValue(arg0, (void *)arg2, 1, inv)) {
            result = 1;
        }
    }
    return result;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

s32 CommentaryFacts_IsAverageLeader(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsStatLeader(arg0, arg1, 0xF, arg2);
}

s32 CommentaryFacts_IsRunsBattedInLeader(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsStatLeader(arg0, arg1, 7, arg2);
}

s32 CommentaryFacts_IsSluggingLeader(void *arg0, void *arg1, void *arg2) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && CommentaryFacts_IsStatLeader(arg0, arg1, 0xE, arg2) != 0) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_IsStatLeader(void *, void *, s32, void *);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 CommentaryFacts_IsOpsLeader(void *arg0, void *arg1, void *arg2) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && CommentaryFacts_IsStatLeader(arg0, arg1, 0x1C, arg2) != 0) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_WonHomeRunTitle(void *arg0, void *arg1) {
    return CommentaryFacts_WonTitle(arg0, arg1, 1);
}

s32 CommentaryFacts_WonAverageTitle(void *arg0, void *arg1) {
    return CommentaryFacts_WonTitle(arg0, arg1, 0);
}

s32 CommentaryFacts_WonRunsBattedInTitle(void *arg0, void *arg1) {
    return CommentaryFacts_WonTitle(arg0, arg1, 2);
}

s32 CommentaryFacts_WonHomeRunTitle(void *, void *);
s32 CommentaryFacts_WonStealsTitle(void *arg0, void *arg1) {
    return CommentaryFacts_WonTitle(arg0, arg1, 3);
}

#pragma dont_inline on
s32 CommentaryFacts_WonHomeRunAndAverageTitles(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_WonHomeRunTitle(arg0, arg1) != 0 && CommentaryFacts_WonAverageTitle(arg0, arg1) != 0) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_WonHomeRunAndRunsBattedInTitles(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_WonHomeRunTitle(arg0, arg1) != 0 && CommentaryFacts_WonRunsBattedInTitle(arg0, arg1) != 0) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_WonAverageAndRunsBattedInTitles(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_WonAverageTitle(arg0, arg1) != 0 && CommentaryFacts_WonRunsBattedInTitle(arg0, arg1) != 0) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_WonTripleCrown(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_WonHomeRunTitle(arg0, arg1) != 0 && CommentaryFacts_WonAverageTitle(arg0, arg1) != 0 && CommentaryFacts_WonRunsBattedInTitle(arg0, arg1) != 0) {
        ret = 1;
    }
    return ret;
}

#pragma dont_inline reset

typedef struct L26A_Ent { u32 p0; u32 p1; s32 v[2]; s32 pad:25; s32 sel:3; s32 rest:4; } L26A_Ent;
extern void *Postseason_GetSeriesOfYear(u8, s32);

s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
extern s32 Team_GetLeague(void *);
extern s32 Team_GetDivision(void *);
s32 CommentaryFacts_GetTeamLeague(void *arg0, u8 *arg1) {
    s32 ret = 2;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        ret = Team_GetLeague((void *)((MatchTeam *)arg1)->seasonTeam);
    }
    return ret;
}

u32 CommentaryFacts_GetTeamDivision(void *arg0, u8 *arg1) {
    s32 ret = 3;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        ret = Team_GetDivision((void *)((MatchTeam *)arg1)->seasonTeam);
    }
    return ret;
}

s32 MonthlyAward_IsWinner(s32, s32, s32, u16);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
s32 CommentaryFacts_WonPlayerOfMonth(void *arg0, u16 arg1, u32 arg2, u32 arg3) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        s32 k = 6;
        switch (arg3) {
        case 4: k = 0; break;
        case 5: k = 1; break;
        case 6: k = 2; break;
        case 7: k = 3; break;
        case 8: k = 4; break;
        case 9: k = 5; break;
        }
        ret = MonthlyAward_IsWinner(k, 1, arg2, arg1);
    }
    return ret;
}

s32 CommentaryFacts_WonPitcherOfMonth(void *arg0, u16 arg1, s32 arg2, u32 arg3) {
    s32 result = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        s32 kind = 6;
        switch (arg3) {
        case 4: kind = 0; break;
        case 5: kind = 1; break;
        case 6: kind = 2; break;
        case 7: kind = 3; break;
        case 8: kind = 4; break;
        case 9: kind = 5; break;
        }
        result = MonthlyAward_IsWinner(kind, 0, arg2, arg1);
    }
    return result;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 CommentaryFacts_WonMonthlyAward(void *arg0, u16 arg1, u32 arg2, u32 arg3) {
    s32 ret = 0;
    if (CommentaryFacts_WonPlayerOfMonth(arg0, arg1, arg2, arg3) != 0 || CommentaryFacts_WonPitcherOfMonth(arg0, arg1, arg2, arg3) != 0) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_CountMonthlyAwardRun(void *arg0, u16 arg1) {
    s32 ret = 0;
    u32 i;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
            if ((u32)CommentaryFacts_GetMonth(arg0) > 4) {
                for (i = CommentaryFacts_GetMonth(arg0) - 1; i > 3; i--) {
                    if (CommentaryFacts_WonMonthlyAward(arg0, arg1, 0, i) == 0 && CommentaryFacts_WonMonthlyAward(arg0, arg1, 1, i) == 0) {
                        break;
                    }
                    ret++;
                }
            }
        }
    }
    return ret;
}

s32 CommentaryFacts_CountMonthsAwardedInBothLeagues(void *arg0, u16 arg1) {
    s32 count = 0;
    u32 i;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && (u32)CommentaryFacts_GetMonth(arg0) > 4) {
        for (i = CommentaryFacts_GetMonth(arg0) - 1; i > 3; i--) {
            if (CommentaryFacts_WonMonthlyAward(arg0, arg1, 0, i) != 0 && CommentaryFacts_WonMonthlyAward(arg0, arg1, 1, i) != 0) {
                count++;
            }
        }
    }
    return count;
}

#pragma use_lmw_stmw reset

s32 CommentaryFacts_IsStatLeader(void *, void *, s32, void *);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLeagueMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 Player_GetSeasonSaves(u16);
s32 fn_1_60B3E4(s32, void *);
s32 CommentaryFacts_IsWinsLeader(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsStatLeader(arg0, arg1, 0x21, arg2);
}

s32 CommentaryFacts_IsMajorsStatLeader(void *, void *, s32, void *);
s32 CommentaryFacts_IsMajorsWinsLeader(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsMajorsStatLeader(arg0, arg1, 0x21, arg2);
}

s32 CommentaryFacts_IsTiedForStatLead(void *, void *, s32, void *);
s32 CommentaryFacts_IsTiedForWinsLead(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsTiedForStatLead(arg0, arg1, 0x21, arg2);
}

s32 CommentaryFacts_IsTiedForMajorsStatLead(void *, void *, s32, void *);
s32 CommentaryFacts_IsTiedForMajorsWinsLead(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsTiedForMajorsStatLead(arg0, arg1, 0x21, arg2);
}

s32 CommentaryFacts_GetStatRank(void *, void *, s32, void *);
s32 CommentaryFacts_GetHomeRunRank(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_GetStatRank(arg0, arg1, 6, arg2);
}

u32 CommentaryFacts_GetAverageRank(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_GetStatRank(arg0, arg1, 0xF, arg2);
}

s32 CommentaryFacts_GetEraRank(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_GetStatRank(arg0, arg1, 0x23, arg2);
}

u32 CommentaryFacts_GetSeasonSaves(void *arg0, u16 *arg1) {
    if (CommentaryFacts_IsSeasonMode(arg0) == 0 && CommentaryFacts_IsLeagueMode(arg0) == 0 && CommentaryFacts_IsLifeMode(arg0) == 0) {
        return 0;
    }
    return Player_GetSeasonSaves(*arg1);
}

s32 CommentaryFacts_GetSeasonPitchingGames(void *arg0, u16 *arg1) {
    if (CommentaryFacts_IsSeasonMode(arg0) == 0 && CommentaryFacts_IsLeagueMode(arg0) == 0 && CommentaryFacts_IsLifeMode(arg0) == 0) {
        return 0;
    }
    return Player_GetSeasonPitchingGames(*arg1);
}

u32 Player_GetSeasonPitchingGames(u16 arg0) { return SeasonPitching_GetGames(Player_GetSeasonStatsById()); }

u32 SeasonPitching_GetGames(void *arg0) {
    return (((u32 *)arg0)[0] >> 2) & 0x3FF;
}

#pragma dont_inline on
s32 CommentaryFacts_WonMvp(void *arg0, void *arg1) {
    return CommentaryFacts_WonAward(arg0, arg1, 0);
}
#pragma dont_inline reset

s32 fn_1_26A020(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0) {
        ret = fn_1_60B3E4(0, arg1) || fn_1_60B3E4(1, arg1);
    }
    return ret;
}

void CommentaryFacts_GetDivisionClincher(void *arg0, void *arg1, void *arg2) { Season_GetClubId((u32)SeasonMatch_GetDivisionClincher(arg1, arg2)); }

extern s32 Postseason_GetQualifierNow(s32);
extern void *SeasonMatch_GetFirstRoundClincher(void *);
extern void *SeasonMatch_GetPennantClincher(void *);
extern void *Season_GetYear(void *);
void CommentaryFacts_GetFirstRoundClincher(void *arg0, void *arg1) { Season_GetClubId((u32)SeasonMatch_GetFirstRoundClincher(arg1)); }

void CommentaryFacts_GetPennantClincher(void *arg0, void *arg1) { Season_GetClubId((u32)SeasonMatch_GetPennantClincher(arg1)); }

void CommentaryFacts_GetChampionClincher(void *arg0) { Season_GetClubId((u32)((void *)SeasonMatch_GetChampionClincher())); }

s32 CommentaryFacts_CountWorldSeriesRun(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        ret = TeamHistory_CountWorldSeriesRun(arg1[3]);
    }
    return ret;
}

s32 CommentaryFacts_CountYearsSinceWorldSeries(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && arg1 != 0) {
        ret = TeamHistory_GetLastWorldSeries(arg1[3]);
        if (ret != 0) {
            ret = (s32)Season_GetYear(Season_GetCalendar()) - ret;
        }
    }
    return ret;
}

u8 fn_1_188E68(u8 *);
#pragma use_lmw_stmw on
s32 CommentaryFacts_LostLastWorldSeries(void *arg0, u8 *arg1) {
    s32 ret = 0;
    s32 x;
    s32 y;
    L26A_Ent *a;
    L26A_Ent *e;
    s32 m;
    if (arg1 == 0) {
        return 0;
    }
    x = CommentaryFacts_GetTeamLeague(arg0, arg1);
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        if (CommentaryFacts_GetYearIndex(arg0) != 0) {
            m = x;
            x = 5;
            if (m == 0) {
                x = 4;
            }
            a = Postseason_GetSeriesOfYear((u8)(CommentaryFacts_GetYearIndex(arg0) - 1), 6);
            e = Postseason_GetSeriesOfYear((u8)(CommentaryFacts_GetYearIndex(arg0) - 1), x);
            x = ((s32 (*)(void *))Season_GetClubId)((void *)e->v[e->sel]);
            y = ((s32 (*)(void *))Season_GetClubId)((void *)a->v[a->sel]);
        } else {
            m = x;
            x = 0x16;
            if (m == 0) {
                x = 6;
            }
            y = 6;
        }
        if (x == ((s32 (*)(u8 *))fn_1_188E68)(arg1) && y != ((s32 (*)(u8 *))fn_1_188E68)(arg1)) {
            ret = 1;
        }
    }
    return ret;
}
#pragma use_lmw_stmw reset

s32 CommentaryFacts_IsWildCardTeam(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && arg1 != 0) {
        if (arg1[3] == Postseason_GetQualifierNow(3) || arg1[3] == Postseason_GetQualifierNow(7)) {
            ret = 1;
        }
    }
    return ret;
}

s32 CommentaryFacts_CountPennantRun(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && arg1 != 0) {
        ret = TeamHistory_CountPennantRun(arg1[3]);
    }
    return ret;
}

s32 CommentaryFacts_CountYearsSincePennant(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && arg1 != 0) {
        ret = TeamHistory_GetLastPennant(arg1[3]);
        if (ret != 0) {
            ret = (s32)Season_GetYear(Season_GetCalendar()) - ret;
        }
    }
    return ret;
}

s32 CommentaryFacts_CountChampionshipRun(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && arg1 != 0) {
        ret = TeamHistory_CountChampionshipRun(arg1[3]);
    }
    return ret;
}

s32 CommentaryFacts_CountYearsSinceChampionship(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && arg1 != 0) {
        ret = TeamHistory_GetLastChampionship(arg1[3]);
        if (ret != 0) {
            ret = (s32)Season_GetYear(Season_GetCalendar()) - ret;
        }
    }
    return ret;
}

s32 CommentaryFacts_GetWinStreak(void *arg0, u8 *arg1, s32 arg2) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) == 0 || arg1 == 0) {
        return 0;
    }
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        if (TeamRecord_IsOnWinStreak(((MatchTeam *)arg1)->seasonTeam) != 0) {
            ret = TeamRecord_GetStreak(((MatchTeam *)arg1)->seasonTeam);
        }
    } else if (CommentaryFacts_IsLeagueMode(arg0) != 0) {
        if (LeagueTeam_IsOnWinStreak(((MatchTeam *)arg1)->seasonTeam) != 0) {
            ret = LeagueTeam_GetStreak(((MatchTeam *)arg1)->seasonTeam);
        }
    }
    if (arg2 != 0) {
        ret++;
    }
    return ret;
}

s32 CommentaryFacts_GetLossStreak(void *arg0, u8 *arg1, s32 arg2) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) == 0 || arg1 == 0) {
        return 0;
    }
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        if (TeamRecord_IsOnLossStreak(arg1[3]) != 0) {
            ret = TeamRecord_GetStreak(arg1[3]);
        }
    } else if (CommentaryFacts_IsLeagueMode(arg0) != 0) {
        if (LeagueTeam_IsOnLossStreak(arg1[3]) != 0) {
            ret = LeagueTeam_GetStreak(arg1[3]);
        }
    }
    if (arg2 != 0) {
        ret++;
    }
    return ret;
}

extern s32 *Standings_GetLeagueRow(u8, s32);
extern s32 Standings_HasMagicNumber(void *, s32);
extern u8 Standings_GetMagicNumber(u8 *, s32);
extern s32 League_GetTeamPlace(s32);
extern s32 League_GetMagicNumber(void);
s32 CommentaryFacts_GetMagicNumber(void *arg0, u8 *arg1) {
    s32 a;
    s32 b;
    s32 result;
    result = -1;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
            a = CommentaryFacts_GetTeamLeague(arg0, arg1);
            a = *Standings_GetLeagueRow(CommentaryFacts_GetYearIndex(arg0), a) >> 24;
            if (((MatchTeam *)arg1)->seasonTeam == a) {
                b = CommentaryFacts_GetTeamDivision(arg0, arg1);
                if (Standings_HasMagicNumber((void *)CommentaryFacts_GetTeamLeague(arg0, arg1), b) != 0) {
                    b = CommentaryFacts_GetTeamDivision(arg0, arg1);
                    result = Standings_GetMagicNumber((u8 *)CommentaryFacts_GetTeamLeague(arg0, arg1), b);
                }
            }
        }
    } else if (arg1 != 0 && CommentaryFacts_IsLeagueMode(arg0) != 0) {
        if (League_GetTeamPlace(((MatchTeam *)arg1)->seasonTeam) == 1) {
            result = League_GetMagicNumber();
        }
    }
    return result;
}

s32 CommentaryFacts_IsHomeClub(void *arg0, s32 arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && ((MatchTeam *)lbl_1_bss_12068[3])->recordTeam == arg1) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_CountPostseasonRun(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && arg1 != 0) {
        ret = TeamHistory_CountPostseasonRun(arg1[3]);
    }
    return ret;
}

s32 CommentaryFacts_CountYearsSincePostseason(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && arg1 != 0) {
        ret = TeamHistory_GetLastPostseason(arg1[3]);
        if (ret != 0) {
            ret = (s32)Season_GetYear(Season_GetCalendar()) - ret;
        }
    }
    return ret;
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
s32 CommentaryFacts_GetDivisionPlace(void *arg0, void *arg1) {
    u32 i = 0;
    u32 b;
    u32 c;
    s32 *p;
    u32 n;
    u8 key;
    if (arg1 != 0 && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        b = CommentaryFacts_GetTeamLeague(arg0, arg1);
        c = CommentaryFacts_GetTeamDivision(arg0, arg1);
        n = Season_CountDivisionTeams(b, c);
        p = (s32 *)Standings_GetDivisionRow((u8)CommentaryFacts_GetYearIndex(arg0), b, c);
        key = ((u8 *)arg1)[3];
        i = 1;
        while ((*p >> 24) != key) {
            i++;
            p++;
            if (i > n) {
                i = 0;
                break;
            }
        }
    }
    return i;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

extern s32 CommentaryFacts_GetDivisionPlace(void *, void *);
s32 StandingsRow_GetTeam(s32 *arg0) {
    return *arg0 >> 24;
}

#pragma use_lmw_stmw on
s32 CommentaryFacts_GetTeamAtPlace(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret = 0x20;
    s32 *p;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        p = (s32 *)Standings_GetDivisionRow((u8)CommentaryFacts_GetYearIndex(arg0), arg2, arg3);
        if (arg1 != 0 && (u32)arg1 <= (u32)Season_CountDivisionTeams(arg2, arg3)) {
            ret = StandingsRow_GetTeam(p + (arg1 - 1));
        }
    }
    return ret;
}

s32 CommentaryFacts_GetLeadOverNextTeam(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if (arg1 != 0 && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        s32 a = CommentaryFacts_GetDivisionPlace(arg0, arg1);
        s32 b = CommentaryFacts_GetTeamLeague(arg0, arg1);
        s32 c = CommentaryFacts_GetTeamDivision(arg0, arg1);
        s32 r = CommentaryFacts_GetTeamAtPlace(arg0, a + 1, b, c);
        if (r != 0x20) {
            ret = (s32)(2.0f * TeamRecord_CalcGamesBehind(arg1[3], r));
        }
    }
    return ret;
}

s32 CommentaryFacts_GetGapToTeamAbove(void *arg0, u8 *arg1) {
    s32 ret = 0;
    u32 a;
    s32 b, c, r;
    if (arg1 != 0 && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        a = CommentaryFacts_GetDivisionPlace(arg0, arg1);
        b = CommentaryFacts_GetTeamLeague(arg0, arg1);
        c = CommentaryFacts_GetTeamDivision(arg0, arg1);
        if (a > 1) {
            r = CommentaryFacts_GetTeamAtPlace(arg0, a - 1, b, c);
            if (r != 0x20) {
                ret = (s32)(2.0f * TeamRecord_CalcGamesBehind(r, arg1[3]));
            }
        }
    }
    return ret;
}

#pragma use_lmw_stmw reset

void *CommentaryFacts_GetTeamWins(void *arg0, u8 *arg1) {
    void *ret = 0;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
            ret = (void *)TeamRecord_GetWins((void *)arg1[3]);
        }
    } else if (arg1 != 0 && CommentaryFacts_IsLeagueMode(arg0) != 0) {
        ret = (void *)LeagueTeam_GetWins((void *)arg1[3]);
    }
    return ret;
}

extern u32 LeagueTeam_GetLosses(s32);
void *CommentaryFacts_GetTeamLosses(void *arg0, u8 *arg1) {
    void *ret = 0;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
            ret = (void *)TeamRecord_GetLosses((u8)arg1[3]);
        }
    } else if (arg1 != 0 && CommentaryFacts_IsLeagueMode(arg0) != 0) {
        ret = (void *)LeagueTeam_GetLosses((u8)arg1[3]);
    }
    return ret;
}

s32 CommentaryFacts_IsHitsLeader(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsStatLeader(arg0, arg1, 3, arg2);
}

s32 CommentaryFacts_IsMajorsHitsLeader(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_IsMajorsStatLeader(arg0, arg1, 3, arg2);
}

void* CommentaryFacts_GetTeamVoice(void* arg0, void* arg1) {
    return (void *)Team_GetVoiceNumber(arg1);
}

extern f32 fn_1_189A8C(int);
extern f32 fn_1_189AF0(int);
extern f32 Commentary_GetLandingX(void);
extern f32 fn_1_18AC10(void);
#pragma cplusplus on
/* the copy of the inline function that this file carries; the linker keeps only one */
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
s32 CommentaryFacts_CalcFielderRunAngle(void *arg0, void *arg1_) {
    int arg1 = (int)arg1_;
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));
    s32 ret;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    a[0] = -fn_1_189A8C(arg1);
    a[1] = -fn_1_189AF0(arg1);
    a[2] = 0.0f;
    b[0] = Commentary_GetLandingX() - fn_1_189A8C(arg1);
    b[1] = fn_1_18AC10() - fn_1_189AF0(arg1);
    b[2] = 0.0f;
    ret = __cvt_fp2unsigned(180.0f * Vec_GetAngle(a, b) / 3.1415927f);
    if (b[0] < 0.0f) {
        ret = 360 - ret;
    }
    return ret;
}

s32 CommentaryFacts_CalcHitAngle(void *arg0) {
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));
    s32 ret;
    Math_SetVec4(a, 0.0f, -1.0f, 0.0f);
    Math_SetVec4(b, ((MatchState *)gMatch)->path[40].x, ((MatchState *)gMatch)->path[40].z, 0.0f);
    ret = (s32)(180.0f * Vec_GetAngle(a, b) / 3.1415927f);
    if (b[0] < 0.0f) {
        ret = -ret;
    }
    return ret;
}

s32 CommentaryFacts_IsFirstYearPlayer(void *arg0, void *arg1) {
    s32 ret = 0;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && CommentaryFacts_GetProYears(arg0, arg1) == 0) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_IsAcePitching(void *arg0) {
    u16 a;
    u16 b;
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && CommentaryFacts_IsAllStarGame(arg0) == 0 && CommentaryFacts_IsSpringGame(arg0) == 0) {
        if (Commentary_GetFieldingTeam() != 0 && Commentary_GetPitcher() != 0) {
            a = Rotation_GetPitcher((void *)((MatchTeam *)Commentary_GetFieldingTeam())->seasonTeam, 0);
            b = Player_GetId((void *)Commentary_GetPitcher());
            if (b == a) {
                ret = 1;
            }
        }
    }
    return ret;
}

#pragma optimize_for_size on
u16 CommentaryFacts_GetPitcherWins(void *arg0, u8 *arg1) {
    u8 *e;
    s32 i;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) == 0 || arg1 == 0) {
        return 0;
    }
    for (i = 0; i < 0x28; i++) {
        e = arg1 + (u16)i * 6;
        if (e[9] == 1) {
            return Player_GetSeasonWins(((MatchTeam *)arg1)->players[e[8]].id);
        }
    }
    return 0;
}
#pragma optimize_for_size reset

extern u8 Trait_IsWalkOffHitActive(void);
extern u8 Trait_IsWalkOffHomeRunActive(void);
s32 CommentaryFacts_IsWalkOffTraitActive(void) {
    s32 ret = 0;
    if (Trait_IsWalkOffHitActive() || Trait_IsWalkOffHomeRunActive()) {
        ret = 1;
    }
    return ret;
}

extern u16 Player_GetSeasonWins(u16 arg0);
int fn_1_26B284(void) {
    return (s8)((GameState *)gGameState)->displayStyle.language == 0;
}

u16 CommentaryFacts_GetAverage(void *arg0, u16 arg1) {
    u16 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(0xF, (void *)arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetRunsBattedIn(void *arg0, u16 arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(7, (void *)arg1);
    }
    return ret;
}

u32 CommentaryFacts_GetHomeRuns(void *arg0, u16 arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(6, (void *)arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetAtBats(void *arg0, s32 arg1) {
    s32 ret = 0xFFFF;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(1, (void *)arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetPlateAppearances(void *arg0, u16 arg1) {
    s32 ret = 0xFFFF;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(21, (void *)arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetHits(void *arg0, s32 arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(3, (void *)arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetDoubles(void *arg0, s32 arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(4, (void *)arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetTriples(void *arg0, s32 arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(5, (void *)arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetBatterStrikeouts(void *arg0, s32 arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(10, (void *)arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetSacrificeBunts(void *arg0, s32 arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        ret = StatKind_GetCurrentValue(0x11, (void *)arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetRankedHomeRuns(void *arg0, s32 arg1, s32 arg2) {
    s32 ret = 0;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        ret = CommentaryFacts_GetRankedValue(arg0, (void *)6, arg2, arg1);
    }
    return ret;
}

extern u16 MatchMember_GetId();
s32 CommentaryFacts_GetPitchSpeed(void *arg0, void *arg1) {
    s32 ret = 0;
    if (arg1 != 0) {
        ret = Player_GetPitchSpeed(arg1);
    }
    return ret;
}

s32 CommentaryFacts_GetPitcherHitBatters(void *arg0, void *arg1) {
    s32 ret = 0xFFFF;
    if (arg1 != 0 && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        u16 v;
        CommentaryFacts_FindPitcher((int)arg0, (u8 *)arg1);
        v = MatchMember_GetId();
        if (v != 0) {
            ret = StatKind_GetCurrentValue(0x2f, (void *)v);
        }
    }
    return ret;
}

u16 CommentaryFacts_GetBatterId(void) {
    u16 ret = 0;
    if (Commentary_GetBattingTeam() != 0) {
        ret = ((MatchTeam *)Commentary_GetBattingTeam())->players[Commentary_GetBatterSlot()].id;
    }
    return ret;
}

u16 CommentaryFacts_GetMemberId(void *arg0, u16 *arg1) {
    return ((MatchPlayer *)arg1)->id;
}

u16 MatchMember_GetId(u16 *arg0) {
    u16 ret = 0;
    if (arg0 != 0) {
        ret = arg0[0];
    }
    return ret;
}

s32 CommentaryFacts_GetPitcher(void *arg0, void *arg1) {
    s32 ret = 0;
    if (arg1 != 0 && CommentaryFacts_FindPitcher((int)arg0, (u8 *)arg1) != 0) {
        ret = ((s32 *)CommentaryFacts_FindPitcher((int)arg0, (u8 *)arg1))[3];
    }
    return ret;
}

s32 CommentaryFacts_IsLeagueClincher(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if (arg1 != 0 && CommentaryFacts_IsLeagueMode(arg0) != 0 && (u32)arg1[3] == (u32)League_GetMatchClincher()) {
        ret = 1;
    }
    return ret;
}

s32 CommentaryFacts_GetMonthHomeRuns(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        ret = MonthStats_GetHomeRuns(arg1);
    }
    return ret;
}

s32 fn_1_26B8EC(void *arg0) {
    if (CommentaryFacts_IsSuccessMode(arg0) != 0) {
        fn_1_26B92C(arg0);
    }
    return 0;
}

s32 fn_1_26B92C(void *arg0) {
    CommentaryFacts_IsSuccessMode(arg0);
    return 0;
}

s32 CommentaryFacts_CanClinchToday(void *arg0, u8 *arg1) {
    s32 ret = 0;
    if (arg1 != 0 && (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0)) {
        if (CommentaryFacts_IsPostseason(arg0) != 0) {
            if (CommentaryFacts_IsFirstRoundGame(arg0) != 0) {
                if ((u32)CommentaryFacts_GetFirstRoundWins(arg0, arg1) == 2) {
                    ret = 1;
                }
            } else if (CommentaryFacts_IsChampionshipGame(arg0) != 0) {
                if ((u32)CommentaryFacts_GetChampionshipWins(arg0, arg1) == 3) {
                    ret = 1;
                }
            } else if (CommentaryFacts_IsWorldSeriesGame(arg0) != 0) {
                if ((u32)CommentaryFacts_GetWorldSeriesWins(arg0, arg1) == 3) {
                    ret = 1;
                }
            }
        } else if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
            if (CommentaryFacts_GetMagicNumber(arg0, arg1) == 1) {
                ret = 1;
            }
        }
    } else if (arg1 != 0 && CommentaryFacts_IsLeagueMode(arg0) != 0) {
        if (fn_1_C4044() != 0) {
            if (LeaguePlayoff_IsFinalMatch() != 0) {
                ret = 1;
            }
        } else if (CommentaryFacts_GetMagicNumber(arg0, arg1) == 1) {
            ret = 1;
        }
    }
    return ret;
}

s32 CommentaryFacts_IsTiebreakerGame(void *arg0) {
    s32 p;
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        p = CommentaryFacts_GetToday(arg0);
        if (Season_IsInPeriod(Season_GetCalendar(), 1, p) != 0) {
            ret = 1;
        }
    }
    return ret;
}

u32 CommentaryFacts_GetRunsBattedInRank(void *arg0, void *arg1, void *arg2) {
    return CommentaryFacts_GetStatRank(arg0, arg1, 7, arg2);
}

s32 CommentaryFacts_IsRegularSeasonGame(void *arg0) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
        if (Season_IsRegularSeasonDay() != 0 && Season_IsAllStarGame() == 0) {
            ret = 1;
        }
    } else if (CommentaryFacts_IsLeagueMode(arg0) != 0) {
        ret = League_IsSeasonKind();
    }
    return ret;
}

void CommentaryFacts_RefreshLeaders(void *arg0) {
    M2C_UNK LeaderSnapshot_FillCategories();
    void *LeaderSnapshot_Get(void);
    if (LeaderSnapshot_Get() != 0) {
        LeaderSnapshot_FillCategories();
    }
}

unsigned int Player_GetSeasonWinningHits();
s32 CommentaryFacts_GetProYears(void *arg0, void *arg1) {
    return (u8)Player_GetProYears(arg1);
}

extern int Season_IsRegularSeasonDay(void);
extern int Season_IsAllStarGame(void);
extern int League_IsSeasonKind(void);
extern int Commentary_GetBatterSlot(void);
extern u8 *Commentary_GetBattingTeam(void);
#pragma optimize_for_size on
u8 *CommentaryFacts_FindPitcher(int arg0, u8 *arg1) {
    u8 *r = 0;
    u8 *p;
    int i;
    if (arg1 != 0) {
        p = arg1;
        for (i = 0; i < 40; p += 6, i++) {
            if (p[9] == 1) {
                r = (u8 *)&((MatchTeam *)arg1)->players[((MatchTeam *)arg1)->rows[i].player];
                break;
            }
        }
    }
    return r;
}
#pragma optimize_for_size reset
u16 CommentaryFacts_GetBatterWinningHits(void *arg0) {
    int off = Commentary_GetBatterSlot() * 0x2c;
    return Player_GetSeasonWinningHits(*(u16 *)(Commentary_GetBattingTeam() + off + 0xf8));
}

unsigned int SeasonStats_GetWinningHits(unsigned int* arg0);
unsigned int Player_GetSeasonWinningHits(int arg0) { return SeasonStats_GetWinningHits((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetWinningHits(unsigned int* arg0) { return (arg0[9] >> 15) & 0x7F; }

#pragma dont_inline on
u16 CommentaryFacts_GetWinningHits(void *arg0, int arg1) {
    if (CommentaryFacts_IsRegularSeasonGame(arg0) == 0) {
        return 0xFFFF;
    }
    if (Commentary_GetBattingTeam() != 0) {
        return Player_GetSeasonWinningHits(arg1);
    }
    return 0xFFFF;
}
#pragma dont_inline reset

extern u16 CommentaryFacts_GetWinningHomeRuns(void *, int);
unsigned int Player_GetSeasonWinningHomeRuns(int arg0);
unsigned int Player_GetSeasonLeadOffHomeRuns(int arg0);
unsigned int Player_GetSeasonPinchHomeRuns(int arg0);
void CommentaryFacts_GetBatterWinningHomeRuns(void *arg0) {
    int off = Commentary_GetBatterSlot() * 0x2c;
    CommentaryFacts_GetWinningHomeRuns(arg0, *(u16 *)(Commentary_GetBattingTeam() + off + 0xf8));
}

#pragma dont_inline on
u16 CommentaryFacts_GetWinningHomeRuns(void *arg0, int arg1) {
    if (CommentaryFacts_IsRegularSeasonGame(arg0) == 0) {
        return 0xFFFF;
    }
    if (Commentary_GetBattingTeam() != 0) {
        return Player_GetSeasonWinningHomeRuns(arg1);
    }
    return 0xFFFF;
}

unsigned int SeasonStats_GetWinningHomeRuns(unsigned int* arg0);
unsigned int Player_GetSeasonWinningHomeRuns(int arg0) { return SeasonStats_GetWinningHomeRuns((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetWinningHomeRuns(unsigned int* arg0) { return (arg0[9] >> 8) & 0x7F; }

#pragma dont_inline on
u16 CommentaryFacts_GetBatterLeadOffHomeRuns(void *arg0) {
    struct { u8 pad[0x33]; u8 f0 : 1; } *p;
    u16 ret;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) == 0) {
        return 0xFFFF;
    }
    if (Commentary_GetBattingTeam() == 0) {
        return 0xFFFF;
    }
    p = (void *)((MatchTeam *)Commentary_GetBattingTeam())->players[Commentary_GetBatterSlot()].batting;
    ret = Player_GetSeasonLeadOffHomeRuns(((MatchTeam *)Commentary_GetBattingTeam())->players[Commentary_GetBatterSlot()].id);
    if (p == 0) {
        return 0xFFFF;
    }
    return ret + (p->f0 != 0);
}
unsigned int SeasonStats_GetLeadOffHomeRuns(unsigned int* arg0);
unsigned int Player_GetSeasonLeadOffHomeRuns(int arg0) { return SeasonStats_GetLeadOffHomeRuns((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetLeadOffHomeRuns(unsigned int *arg0) { return (arg0[7] >> 5) & 0x7F; }

u16 CommentaryFacts_GetBatterPinchHomeRuns(void *arg0) {
    struct { u8 pad[0x33]; u8 f0 : 1; u8 f1 : 1; u8 f2 : 1; u8 f3 : 1; u8 f4 : 1; u8 f5 : 1; u8 f6 : 1; u8 f7 : 1; } *p;
    u16 ret;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) == 0) {
        return 0xFFFF;
    }
    if (Commentary_GetBattingTeam() == 0) {
        return 0xFFFF;
    }
    p = (void *)((MatchTeam *)Commentary_GetBattingTeam())->players[Commentary_GetBatterSlot()].batting;
    ret = Player_GetSeasonPinchHomeRuns(((MatchTeam *)Commentary_GetBattingTeam())->players[Commentary_GetBatterSlot()].id);
    if (p == 0) {
        return 0xFFFF;
    }
    return ret + (p->f5 != 0);
}
#pragma dont_inline reset

unsigned int SeasonStats_GetPinchHomeRuns(unsigned int* arg0);
unsigned int Player_GetSeasonPinchHomeRuns(int arg0) { return SeasonStats_GetPinchHomeRuns((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetPinchHomeRuns(unsigned int *arg0) {
    return (arg0[0x28 / 4] >> 18) & 0x7F;
}

u16 CommentaryFacts_GetGrandSlams(void *arg0, u16 *arg1);
unsigned int Player_GetSeasonGrandSlams(void);
u16 CommentaryFacts_GetBatterGrandSlams(void *arg0) {
    if (CommentaryFacts_IsRegularSeasonGame(arg0) == 0) {
        return 0xFFFF;
    }
    if (Commentary_GetBattingTeam() != 0) {
        return CommentaryFacts_GetGrandSlams(arg0, (u16 *)((u8 *)&((MatchTeam *)Commentary_GetBattingTeam())->players[Commentary_GetBatterSlot()]));
    }
    return 0xFFFF;
}

u16 CommentaryFacts_GetGrandSlams(void *arg0, u16 *arg1) {
    u32 ret = 0xFFFF;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0 && arg1 != 0) {
        u16 v = CommentaryFacts_GetMemberId(arg0, arg1);
        u32 base = ((unsigned int (*)(u16))Player_GetSeasonGrandSlams)(v);
        ret = base + ((BattingLine *)(u8 *)((MatchPlayer *)arg1)->batting)->homeRunsLoaded;
    }
    return ret;
}

unsigned int SeasonStats_GetGrandSlams(unsigned int* arg0);
unsigned int Player_GetSeasonGrandSlams(void) { return SeasonStats_GetGrandSlams((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetGrandSlams(unsigned int *arg0) {
    return arg0[0x28 / 4] >> 25;
}

u8 CommentaryFacts_GetBatterHittingStreak(void *arg0) {
    if (CommentaryFacts_IsRegularSeasonGame(arg0) == 0) {
        return 0;
    }
    if (Commentary_GetBattingTeam() == 0) {
        return 0;
    }
    return Player_GetSeasonHittingStreak(((MatchTeam *)Commentary_GetBattingTeam())->players[Commentary_GetBatterSlot()].id);
}

extern void *Commentary_GetWinningTeam(void);
extern void *Commentary_GetLosingTeam(void);
extern s32 fn_1_188648(s32);
s32 CommentaryFacts_AreTeamsNextInDivision(void *arg0) {
    s32 r = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        s32 a = CommentaryFacts_GetTeamDivision(arg0, Commentary_GetWinningTeam());
        s32 b = CommentaryFacts_GetTeamDivision(arg0, Commentary_GetLosingTeam());
        s32 c = CommentaryFacts_GetTeamLeague(arg0, Commentary_GetWinningTeam());
        s32 d = CommentaryFacts_GetTeamLeague(arg0, Commentary_GetLosingTeam());
        s32 e = CommentaryFacts_GetDivisionPlace(arg0, Commentary_GetWinningTeam());
        s32 f = CommentaryFacts_GetDivisionPlace(arg0, Commentary_GetLosingTeam());
        if (c == d && a == b && fn_1_188648(e - f) == 1) {
            r = 1;
        }
    }
    return r;
}

s32 WeeklyAward_WonLastWeek(void *);
s32 CommentaryFacts_WonWeeklyAward(void *arg0, u16 arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        ret = WeeklyAward_WonLastWeek((void *)arg1);
    }
    return ret;
}

#pragma push
#pragma use_lmw_stmw on
s32 CommentaryFacts_WonRookieOfMonth(void *arg0, u16 arg1, s32 arg2, s32 arg3) {
    s32 result = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        switch ((u32)arg2) {
        case 4: result = MonthlyAward_IsRookieWinner(0, arg3, (void *)arg1); break;
        case 5: result = MonthlyAward_IsRookieWinner(1, arg3, (void *)arg1); break;
        case 6: result = MonthlyAward_IsRookieWinner(2, arg3, (void *)arg1); break;
        case 7: result = MonthlyAward_IsRookieWinner(3, arg3, (void *)arg1); break;
        case 8: result = MonthlyAward_IsRookieWinner(4, arg3, (void *)arg1); break;
        case 9: result = MonthlyAward_IsRookieWinner(5, arg3, (void *)arg1); break;
        }
    }
    return result;
}
#pragma pop

u32 CommentaryFacts_CountRookieOfMonthAwards(void *arg0, void *arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        u32 i;
        for (i = 0; i < 6; i++) {
            if (MonthlyAward_IsRookieWinner(i, 0, arg1) != 0 || MonthlyAward_IsRookieWinner(i, 1, arg1) != 0) {
                ret++;
            }
        }
    }
    return ret;
}

extern s32 CommentaryFacts_WonRookieOfMonth(void *, u16, s32, s32);
s32 CommentaryFacts_CountRookieOfMonthRun(void *arg0, u16 arg1) {
    s32 ret = 0;
    u32 i;
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        if (CommentaryFacts_IsSeasonMode(arg0) != 0 || CommentaryFacts_IsLifeMode(arg0) != 0) {
            if ((u32)CommentaryFacts_GetMonth(arg0) > 4) {
                for (i = CommentaryFacts_GetMonth(arg0) - 1; i > 3; i--) {
                    if (CommentaryFacts_WonRookieOfMonth(arg0, arg1, i, 0) == 0 && CommentaryFacts_WonRookieOfMonth(arg0, arg1, i, 1) == 0) {
                        break;
                    }
                    ret++;
                }
            }
        }
    }
    return ret;
}

s32 CommentaryFacts_WonBestPitcherAward(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0) {
        ret = CommentaryFacts_WonAward(arg0, arg1, 1);
    }
    return ret;
}

s32 fn_1_26C644(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0) {
        u32 i;
        for (i = 5; i <= 14; i++) {
            ret = CommentaryFacts_WonAward(arg0, arg1, i);
            if (ret != 0) {
                break;
            }
        }
    }
    return ret;
}

s32 fn_1_26C6C8(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0) {
        u32 i;
        for (i = 15; i <= 15; i++) {
            ret = CommentaryFacts_WonAward(arg0, arg1, i);
            if (ret != 0) {
                break;
            }
        }
    }
    return ret;
}

s32 CommentaryFacts_WonBestBatterAward(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0) {
        ret = CommentaryFacts_WonAward(arg0, arg1, 2);
    }
    return ret;
}

s32 CommentaryFacts_GetCareerWins(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        ret = Player_GetCareerWins(arg1);
    }
    return ret;
}

void* Player_GetCareerStats(void);
extern u32 CareerPitching_GetWins(u32*);
u32 Player_GetCareerWins(void *arg0) { return CareerPitching_GetWins(Player_GetCareerStats()); }

u32 CareerPitching_GetWins(u32 *arg0) {
    return *arg0 >> 18;
}

u32 Player_GetCareerStrikeouts(void *);
s32 CommentaryFacts_GetCareerStrikeouts(void *arg0, void *arg1) {
    s32 ret = 0;
    if (CommentaryFacts_IsSeasonMode(arg0) != 0 && CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        ret = Player_GetCareerStrikeouts(arg1);
    }
    return ret;
}

s32 CommentaryFacts_HoldsSeasonWinsRecord(void *self, u16 arg1) {
    s32 ret = 0;
    if ((CommentaryFacts_IsSeasonMode(self) != 0 || CommentaryFacts_IsLifeMode(self) != 0) && CommentaryFacts_IsRegularSeasonGame(self) != 0) {
        u8 *item = (u8 *)Record_GetSeasonPitching(4, 1);
        if (item != 0 && ((s32 (*)())Record_IsActive)(item) != 0 && *(u16 *)(item + 0x26) == arg1) {
            ret = 1;
        }
    }
    return ret;
}

void *CommentaryTask_Create(void *arg0) {
    Task_Init(arg0);
    ((CommentaryTask *)arg0)->unk0 = ((u8 *)lbl_1_data_65990);
    CommentaryTask_Reset(arg0);
    ((CommentaryTask *)arg0)->unk34 = 0;
    return arg0;
}

extern void *gCommentaryTask[];
extern void FileLoader_Release(void *, s32);
void *CommentaryTask_Destroy(void *arg0, s32 arg1) {
    void **g = gCommentaryTask;
    if (arg0 != 0) {
        s32 i;
        s32 *p = (s32 *)arg0;
        *(void **)arg0 = ((u8 *)lbl_1_data_65990);
        FileLoader_Release(Engine_GetFiles(), FILE_real_condition);
        for (i = 0; i < 156; i++) {
            p[0x2C + i] = 0;
        }
        g[1] = 0;
        g[2] = 0;
        g[0] = 0;
        Task_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void* CommentaryTask_Get(void);
void* CommentaryTask_Get(void) { return gCommentaryTask[0]; }

extern void *CommentaryTask_Create(void *);
extern void *Commentary_New(void *, s32);
void *CommentaryTask_New(void *arg0) {
    void **g = gCommentaryTask;
    if (CommentaryTask_Get() == 0) {
        void *p = Memory_New(0x324);
        if (p) {
            p = CommentaryTask_Create(p);
        }
        g[0] = p;
        g[1] = Commentary_New(p, 1);
        g[2] = Commentary_New(g[0], 0);
        g[0] = Task_Start(g[0], arg0, -1);
    }
    return g[0];
}

void CommentaryTask_Free(void) {
    if (gCommentaryTask[0] != 0) {
        Task_Kill(gCommentaryTask[0]);
        gCommentaryTask[0] = 0;
    }
}

void CommentaryTask_ClearEvents(void *arg0) {
    ((CommentaryTask *)arg0)->count = 0;
    ((CommentaryTask *)arg0)->items[0] = 0;
    ((CommentaryTask *)arg0)->items[1] = 0;
    ((CommentaryTask *)arg0)->items[2] = 0;
    ((CommentaryTask *)arg0)->items[3] = 0;
    ((CommentaryTask *)arg0)->items[4] = 0;
    ((CommentaryTask *)arg0)->items[5] = 0;
    ((CommentaryTask *)arg0)->items[6] = 0;
    ((CommentaryTask *)arg0)->items[7] = 0;
}

#pragma global_optimizer off
s32 CommentaryTask_IsPlayEvent(void *arg0, s32 arg1) {
    s32 ret = 0;
    if (arg1 >= 3 && arg1 < 0x3E) {
        ret = 1;
    }
    return ret;
}
#pragma global_optimizer reset
s32 CommentaryTask_HasPlayEvent(u8 *arg0) {
    u8 *p;
    s32 ret;
    u32 i;

    ret = 0;
    i = 0;
    for (p = arg0; i < ((CommentaryTask *)arg0)->count; p += 4, i++) {
        if (CommentaryTask_IsPlayEvent(arg0, *(s32 *)(p + 0x38))) {
            ret = 1;
            break;
        }
    }
    return ret;
}
typedef struct { u8 pad[0x38]; s32 items[8]; u32 count; } Q26CC20;
void CommentaryTask_AddEvent(void * arg0, int arg1_) {
    s32 arg1 = (s32)arg1_;
    Q26CC20 *q = (Q26CC20 *)arg0;
    s32 i;
    u32 n;
    if (CommentaryTask_IsPlayEvent(arg0, arg1)) {
        if ((s32)((CommentaryTask *)q)->count == 0) {
            ((CommentaryTask *)q)->items[((CommentaryTask *)q)->count++] = arg1;
        } else if (!CommentaryTask_HasPlayEvent((u8 *)q)) {
            n = ((CommentaryTask *)q)->count;
            if (n < 8) {
                for (i = n; i > 0; i--) {
                    ((CommentaryTask *)q)->items[i] = ((CommentaryTask *)q)->items[i - 1];
                }
                ((CommentaryTask *)q)->items[0] = arg1;
                ((CommentaryTask *)q)->count++;
            }
        }
    } else {
        if (((CommentaryTask *)q)->count < 8) {
            ((CommentaryTask *)q)->items[((CommentaryTask *)q)->count++] = arg1;
        }
    }
}

void CommentaryTask_Reset(void *arg0) {
    s32 i;
    CommentaryTask_ClearEvents(arg0);
    if (gFirstCommentator != 0) Commentary_Reset(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_Reset(gSecondCommentator);
    ((CommentaryTask *)arg0)->unk5C = 0;
    ((CommentaryTask *)arg0)->unk60 = 0;
    ((CommentaryTask *)arg0)->unk64 = 0;
    ((CommentaryTask *)arg0)->unkA8 = 0;
    ((CommentaryTask *)arg0)->unkAC = 0;
    for (i = 0; i < 156; i++) {
        ((s32 *)arg0)[i + 0x2C] = 0;
    }
    ((CommentaryTask *)arg0)->unk320 = 0;
    ((CommentaryTask *)arg0)->unk321 = 1;
    ((CommentaryTask *)arg0)->unk322 = 0;
}

void CommentaryTask_RequestFile(u8 *arg0) {
    FileLoader_Request(Engine_GetFiles(), FILE_real_condition);
    ((CommentaryTask *)arg0)->unk34 = 1;
}

void CommentaryTask_WaitFile(u8 *arg0) {
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_real_condition) != 0) {
        ((CommentaryTask *)arg0)->unk34 = 2;
    }
}

extern int FileLoader_Request(void *, int);
extern void Task_Init(void *);
extern void CommentaryTask_Reset(void *);
extern s32 CommentaryTask_ResolveScript(void *, s32);
extern s32 gCommentaryScripts[];
extern void *lbl_1_data_65990[];
void CommentaryTask_LoadScripts(u8 *arg0) {
    u8 *p = arg0;
    u32 i;
    for (i = 0; i < 0x9C; i++, p += 4) {
        if (gCommentaryScripts[i] != 0) {
            ((CommentaryTask *)p)->unkB0 = CommentaryTask_ResolveScript(arg0, gCommentaryScripts[i]);
        }
    }
    ((CommentaryTask *)arg0)->unk34 = 3;
}

s32 CommentaryTask_ResolveScript(void *arg0, s32 arg1) {
    s32 *res = 0;
    s32 *p;
    s32 v;
    if (arg1 != 0) {
        res = (s32 *)FileData_GetAddress(FILE_real_condition, arg1);
        for (p = res; (v = p[0]) != 0; p += 5) {
            if (v != 0) {
                p[0] = (s32)FileData_GetAddress(FILE_real_condition, v);
            }
            v = p[4];
            if (v != 0) {
                p[4] = (s32)FileData_GetAddress(FILE_real_condition, v);
            }
            v = p[1];
            if (v != 0) {
                if (p[2] == 2) {
                    p[1] = CommentaryTask_ResolveScript(arg0, v);
                } else {
                    p[1] = (s32)FileData_GetAddress(FILE_real_condition, v);
                }
            }
        }
    }
    return (s32)res;
}

void CommentaryTask_RunEvents(u8 *arg0);
s32 CommentaryTask_OnMessage(u8 *arg0, void *arg1) {
    if (fn_1_B84E0(arg1) == 3 || fn_1_B84E0(arg1) == 4 || fn_1_B84E0(arg1) == 9) {
        return 0;
    }
    switch (((CommentaryTask *)arg0)->unk34) {
    case 0:
        CommentaryTask_RequestFile(arg0);
        break;
    case 1:
        CommentaryTask_WaitFile(arg0);
        break;
    case 2:
        CommentaryTask_LoadScripts(arg0);
        break;
    case 3:
        CommentaryTask_RunEvents(arg0);
        break;
    }
    return 0;
}
s32 gCommentaryScripts[156] = {
    0, 0x40002ba4, 0x40002e9c, 0x4000a9e8, 0x40010f3c, 0x40010ff0, 0x400110a4, 0x40011158, 0x40009d9c, 0x40009ddc,
    0x4000a8f4, 0x4000a014, 0x4000c4ec, 0x400119bc, 0x4000de98, 0x40011404, 0x400115b4, 0x4000e1ec, 0x4000e704,
    0x400116e4, 0x4000f198, 0x4000f538, 0x40011638, 0x4000f59c, 0x4000a930, 0x40010970, 0x400156bc, 0x40010ba0,
    0x40010c2c, 0x40010cb8, 0x40010d44, 0x4000f608, 0x4000fe2c, 0x40017158, 0x4001123c, 0x4000fd04, 0x4000fae8,
    0x40017180, 0x40017158, 0x4000e0b8, 0x400100fc, 0x400101d8, 0x400102c8, 0x40010390, 0x400143bc, 0x40017840,
    0x4001272c, 0x400175c8, 0x400175f0, 0x4001753c, 0x400175a0, 0x40017a18, 0x40017acc, 0x40017b44, 0x40017ba8,
    0x400131c8, 0x4004853c, 0x400134c4, 0x400134ec, 0x40013514, 0x4000840c, 0x400143f8, 0x40013488, 0x400185b4,
    0x4000e7f8, 0x4000b500, 0x4000c198, 0x400151f4, 0x4000c37c, 0x4000e570, 0x40012928, 0x4000c70c, 0x40013cd0,
    0x4001423c, 0x40012640, 0x4000b008, 0x40017390, 0x40009b7c, 0, 0, 0, 0x40022acc, 0x400233c4, 0x4001b328,
    0x400082f0, 0x4003affc, 0x4003c2b0, 0x4003c34c, 0x4000bb34, 0x4000c014, 0x40049708, 0x400497c8, 0x400316e4,
    0x4004a838, 0, 0x40023570, 0x40011840, 0x4001b3b4, 0x40049ddc, 0x40015464, 0x40048250, 0x40037084, 0x4003a87c,
    0x400315bc, 0x400315f8, 0x4003164c, 0, 0, 0x400314cc, 0x4003151c, 0x4003156c, 0x4004a740, 0x4000cdac,
    0x40003f74, 0x400046b0, 0, 0x4003cb3c, 0x4003cac4, 0x400046d8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0x40041ccc, 0x400421b0, 0x400425e4, 0x400427a8, 0x40042b5c, 0x40042d90, 0x40042f30, 0x4004311c, 0x400432d8,
    0x400435c4, 0x40043748, 0x40043800, 0x40043bdc, 0x40043ef8, 0x40043f8c, 0x40044258, 0x40044400, 0x400445bc,
    0x4004476c, 0x400317f0
};

void CommentaryTask_RunEvents(u8 *self) {
    void CommentaryTask_ChooseSpeaker(u8 *arg0);
    void CommentaryTask_UpdateFormationNotes(void);
    void CommentaryTask_CountStepOffs(void);
    void CommentaryTask_RunLastScript(u8 *arg0, s32 arg1);
    void CommentaryTask_RunScript(u8 *arg0, s32 arg1);
    void Commentary_StartConditions(u8 *arg0);
    s32 Task_GetPauseCount(void *arg0);
    u32 i;
    ((CommentaryTask *)self)->unk322 = 0;
    CommentaryTask_ChooseSpeaker(self);
    if (gSecondCommentator) {
        if (!((CommentaryTask *)self)->unk321) {
            if (!Task_GetPauseCount(gSecondCommentator)) Task_Pause(gSecondCommentator);
        } else {
            if (Task_GetPauseCount(gSecondCommentator) == 1) Task_Resume(gSecondCommentator);
        }
    }
    if (gFirstCommentator) {
        if (!((CommentaryTask *)self)->unk320) {
            if (Task_GetPauseCount(gFirstCommentator)) Task_Pause(gFirstCommentator);
        } else {
            if (Task_GetPauseCount(gFirstCommentator) == 1) Task_Resume(gFirstCommentator);
        }
    }
    ((s32 (*)())CommentaryTask_CountStepOffs)(self);
    ((s32 (*)())CommentaryTask_UpdateFormationNotes)(self);
    CommentaryTask_AddEvent(self, 0x6f);
    CommentaryTask_AddEvent(self, 0x70);
    if (((CommentaryTask *)self)->unk320 && gFirstCommentator) fn_1_194EE4(gFirstCommentator);
    if (!((CommentaryTask *)self)->unk320 && ((CommentaryTask *)self)->unk321 && gSecondCommentator) fn_1_194EE4(gSecondCommentator);
    for (i = 0; i < ((CommentaryTask *)self)->count; i++) {
        switch (((CommentaryTask *)self)->items[i]) {
        case 0x1:
            if (((CommentaryTask *)self)->unk320) Commentary_NoteMatchEnd(gFirstCommentator);
            if (((CommentaryTask *)self)->unk321 && !((CommentaryTask *)self)->unk320) Commentary_NoteMatchEnd(gSecondCommentator);
            CommentaryTask_RunScript(self, 0x1);
            break;
        case 0x2:
            CommentaryTask_RunScript(self, 0x2);
            break;
        case 0x3:
            CommentaryTask_RunScript(self, 0x3);
            break;
        case 0x4b:
            CommentaryTask_RunScript(self, 0x4b);
            break;
        case 0x42:
            CommentaryTask_RunScript(self, 0x42);
            break;
        case 0x4d:
            CommentaryTask_RunScript(self, 0x4d);
            break;
        case 0x4:
            CommentaryTask_RunScript(self, 0x4);
            break;
        case 0x5:
            CommentaryTask_RunScript(self, 0x5);
            break;
        case 0x6:
            CommentaryTask_RunScript(self, 0x6);
            break;
        case 0x7:
            CommentaryTask_RunScript(self, 0x7);
            break;
        case 0x8:
            CommentaryTask_RunScript(self, 0x8);
            break;
        case 0x9:
            CommentaryTask_RunScript(self, 0x9);
            break;
        case 0xa:
            CommentaryTask_RunScript(self, 0xa);
            break;
        case 0xb:
            CommentaryTask_RunScript(self, 0xb);
            break;
        case 0xc:
            CommentaryTask_RunScript(self, 0xc);
            break;
        case 0x41:
            CommentaryTask_RunScript(self, 0x41);
            break;
        case 0xd:
            CommentaryTask_RunScript(self, 0xd);
            break;
        case 0xe:
            CommentaryTask_RunScript(self, 0xe);
            break;
        case 0xf:
            CommentaryTask_RunScript(self, 0xf);
            break;
        case 0x10:
            CommentaryTask_RunScript(self, 0x10);
            break;
        case 0x11:
            CommentaryTask_RunScript(self, 0x11);
            break;
        case 0x12:
            CommentaryTask_RunScript(self, 0x12);
            break;
        case 0x44:
            CommentaryTask_RunScript(self, 0x44);
            break;
        case 0x45:
            CommentaryTask_RunScript(self, 0x45);
            break;
        case 0x40:
            CommentaryTask_RunScript(self, 0x40);
            break;
        case 0x13:
            CommentaryTask_RunScript(self, 0x13);
            break;
        case 0x14:
            CommentaryTask_RunScript(self, 0x14);
            break;
        case 0x15:
            CommentaryTask_RunScript(self, 0x15);
            break;
        case 0x16:
            CommentaryTask_RunScript(self, 0x16);
            break;
        case 0x17:
            CommentaryTask_RunScript(self, 0x17);
            break;
        case 0x18:
            CommentaryTask_RunScript(self, 0x18);
            break;
        case 0x19:
            CommentaryTask_RunScript(self, 0x19);
            break;
        case 0x1a:
            CommentaryTask_RunScript(self, 0x1a);
            break;
        case 0x1b:
            CommentaryTask_RunScript(self, 0x1b);
            break;
        case 0x1c:
            CommentaryTask_RunScript(self, 0x1c);
            break;
        case 0x1d:
            CommentaryTask_RunScript(self, 0x1d);
            break;
        case 0x1e:
            CommentaryTask_RunScript(self, 0x1e);
            break;
        case 0x1f:
            CommentaryTask_RunScript(self, 0x1f);
            break;
        case 0x20:
            CommentaryTask_RunScript(self, 0x20);
            break;
        case 0x21:
            CommentaryTask_RunScript(self, 0x21);
            break;
        case 0x22:
            CommentaryTask_RunScript(self, 0x22);
            break;
        case 0x48:
            CommentaryTask_RunScript(self, 0x48);
            break;
        case 0x47:
            CommentaryTask_RunScript(self, 0x47);
            break;
        case 0x23:
            CommentaryTask_RunScript(self, 0x23);
            break;
        case 0x24:
            CommentaryTask_RunScript(self, 0x24);
            break;
        case 0x25:
            CommentaryTask_RunScript(self, 0x25);
            break;
        case 0x4c:
            CommentaryTask_RunScript(self, 0x4c);
            break;
        case 0x26:
            CommentaryTask_RunScript(self, 0x26);
            break;
        case 0x27:
            CommentaryTask_RunScript(self, 0x27);
            break;
        case 0x28:
            CommentaryTask_RunScript(self, 0x28);
            break;
        case 0x29:
            CommentaryTask_RunScript(self, 0x29);
            break;
        case 0x2a:
            CommentaryTask_RunScript(self, 0x2a);
            break;
        case 0x2b:
            CommentaryTask_RunScript(self, 0x2b);
            break;
        case 0x4e:
            if (((CommentaryTask *)self)->unk320) Commentary_SayInjury(gFirstCommentator, ((CommentaryTask *)self)->unk5C);
            if (((CommentaryTask *)self)->unk321) Commentary_SayInjury(gSecondCommentator, ((CommentaryTask *)self)->unk5C);
            break;
        case 0x4f:
            if (((CommentaryTask *)self)->unk320) Commentary_SayInjuryResult(gFirstCommentator, ((CommentaryTask *)self)->unk5C, 0x0);
            if (((CommentaryTask *)self)->unk321) Commentary_SayInjuryResult(gSecondCommentator, ((CommentaryTask *)self)->unk5C, 0x0);
            break;
        case 0x50:
            if (((CommentaryTask *)self)->unk320) Commentary_SayInjuryResult(gFirstCommentator, ((CommentaryTask *)self)->unk5C, 0x1);
            if (((CommentaryTask *)self)->unk321) Commentary_SayInjuryResult(gSecondCommentator, ((CommentaryTask *)self)->unk5C, 0x1);
            break;
        case 0x51:
            CommentaryTask_RunScript(self, 0x51);
            break;
        case 0x52:
            CommentaryTask_RunScript(self, 0x52);
            break;
        case 0x53:
            CommentaryTask_RunScript(self, 0x53);
            break;
        case 0x54:
            CommentaryTask_RunScript(self, 0x54);
            break;
        case 0x55:
            CommentaryTask_RunScript(self, 0x55);
            break;
        case 0x56:
            CommentaryTask_RunScript(self, 0x56);
            break;
        case 0x57:
            CommentaryTask_RunScript(self, 0x57);
            break;
        case 0x2c:
            CommentaryTask_RunScript(self, 0x2c);
            break;
        case 0x43:
            CommentaryTask_RunScript(self, 0x43);
            break;
        case 0x4a:
            CommentaryTask_RunScript(self, 0x4a);
            break;
        case 0x2d:
            CommentaryTask_RunScript(self, 0x2d);
            break;
        case 0x2e:
            CommentaryTask_RunScript(self, 0x2e);
            break;
        case 0x2f:
            CommentaryTask_RunScript(self, 0x2f);
            break;
        case 0x30:
            CommentaryTask_RunScript(self, 0x30);
            break;
        case 0x31:
            CommentaryTask_RunScript(self, 0x31);
            break;
        case 0x32:
            CommentaryTask_RunScript(self, 0x32);
            break;
        case 0x33:
            CommentaryTask_RunScript(self, 0x33);
            break;
        case 0x34:
            CommentaryTask_RunScript(self, 0x34);
            break;
        case 0x35:
            CommentaryTask_RunScript(self, 0x35);
            break;
        case 0x36:
            CommentaryTask_RunScript(self, 0x36);
            break;
        case 0x3f:
            CommentaryTask_RunScript(self, 0x3f);
            break;
        case 0x46:
            CommentaryTask_RunScript(self, 0x46);
            break;
        case 0x37:
            CommentaryTask_RunScript(self, 0x37);
            break;
        case 0x38:
            CommentaryTask_RunScript(self, 0x38);
            break;
        case 0x3e:
            CommentaryTask_RunScript(self, 0x3e);
            break;
        case 0x39:
            CommentaryTask_RunScript(self, 0x39);
            break;
        case 0x3a:
            CommentaryTask_RunScript(self, 0x3a);
            break;
        case 0x3b:
            CommentaryTask_RunScript(self, 0x3b);
            break;
        case 0x49:
            CommentaryTask_RunScript(self, 0x49);
            break;
        case 0x3c:
            CommentaryTask_RunScript(self, 0x3c);
            break;
        case 0x3d:
            CommentaryTask_RunScript(self, 0x3d);
            break;
        case 0x58:
            CommentaryTask_RunScript(self, 0x58);
            break;
        case 0x59:
            CommentaryTask_RunScript(self, 0x59);
            break;
        case 0x5a:
            CommentaryTask_RunScript(self, 0x5a);
            break;
        case 0x5b:
            CommentaryTask_RunScript(self, 0x5b);
            break;
        case 0x5c:
            CommentaryTask_RunScript(self, 0x5c);
            break;
        case 0x5d:
            CommentaryTask_RunScript(self, 0x5d);
            break;
        case 0x5f:
            CommentaryTask_RunScript(self, 0x5f);
            break;
        case 0x60:
            CommentaryTask_RunScript(self, 0x60);
            break;
        case 0x61:
            CommentaryTask_RunScript(self, 0x61);
            break;
        case 0x62:
            CommentaryTask_RunScript(self, 0x62);
            break;
        case 0x63:
            CommentaryTask_RunScript(self, 0x63);
            break;
        case 0x64:
            CommentaryTask_RunScript(self, 0x64);
            break;
        case 0x65:
            if (((CommentaryTask *)self)->unk320 && gFirstCommentator) fn_1_194EE4(gFirstCommentator);
            if (((CommentaryTask *)self)->unk321 && gSecondCommentator) fn_1_194EE4(gSecondCommentator);
            CommentaryTask_RunLastScript(self, 0x65);
            break;
        case 0x66:
            if (((CommentaryTask *)self)->unk320 && gFirstCommentator) fn_1_194EE4(gFirstCommentator);
            if (((CommentaryTask *)self)->unk321 && gSecondCommentator) fn_1_194EE4(gSecondCommentator);
            CommentaryTask_RunLastScript(self, 0x66);
            break;
        case 0x67:
            CommentaryTask_RunScript(self, 0x67);
            break;
        case 0x68:
            CommentaryTask_RunScript(self, 0x68);
            break;
        case 0x69:
            CommentaryTask_RunScript(self, 0x69);
            break;
        case 0x6a:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFewFielderChanges(gFirstCommentator);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFewFielderChanges(gSecondCommentator);
            break;
        case 0x6b:
            if (((CommentaryTask *)self)->unk320) Commentary_SayManyFielderChanges(gFirstCommentator);
            if (((CommentaryTask *)self)->unk321) Commentary_SayManyFielderChanges(gSecondCommentator);
            break;
        case 0x6c:
            CommentaryTask_RunScript(self, 0x6c);
            break;
        case 0x6d:
            CommentaryTask_RunScript(self, 0x6d);
            break;
        case 0x6e:
            CommentaryTask_RunScript(self, 0x6e);
            break;
        case 0x6f:
            CommentaryTask_RunScript(self, 0x6f);
            break;
        case 0x70:
            CommentaryTask_RunScript(self, 0x70);
            break;
        case 0x71:
            CommentaryTask_RunScript(self, 0x71);
            break;
        case 0x72:
            CommentaryTask_RunScript(self, 0x72);
            break;
        case 0x73:
            if (((CommentaryTask *)self)->unk320) Commentary_SayStartingFielder(gFirstCommentator, ((CommentaryTask *)self)->unk60, ((CommentaryTask *)self)->unk64);
            if (((CommentaryTask *)self)->unk321) Commentary_SayStartingFielder(gSecondCommentator, ((CommentaryTask *)self)->unk60, ((CommentaryTask *)self)->unk64);
            break;
        case 0x74:
            CommentaryTask_RunScript(self, 0x74);
            break;
        case 0x75:
            CommentaryTask_RunScript(self, 0x75);
            break;
        case 0x76:
            CommentaryTask_RunScript(self, 0x76);
            break;
        case 0x77:
            if (gFirstCommentator) Commentary_StartConditions(gFirstCommentator);
            if (gSecondCommentator) Commentary_StartConditions(gSecondCommentator);
            break;
        case 0x78:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderLeaving(gFirstCommentator, ((CommentaryTask *)self)->unk68);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderLeaving(gSecondCommentator, ((CommentaryTask *)self)->unk68);
            break;
        case 0x79:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderEntering(gFirstCommentator, ((CommentaryTask *)self)->unk88, 0x2);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderEntering(gSecondCommentator, ((CommentaryTask *)self)->unk88, 0x2);
            break;
        case 0x7a:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderLeaving(gFirstCommentator, ((CommentaryTask *)self)->unk6C);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderLeaving(gSecondCommentator, ((CommentaryTask *)self)->unk6C);
            break;
        case 0x7b:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderEntering(gFirstCommentator, ((CommentaryTask *)self)->unk8C, 0x3);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderEntering(gSecondCommentator, ((CommentaryTask *)self)->unk8C, 0x3);
            break;
        case 0x7c:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderLeaving(gFirstCommentator, ((CommentaryTask *)self)->unk70);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderLeaving(gSecondCommentator, ((CommentaryTask *)self)->unk70);
            break;
        case 0x7d:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderEntering(gFirstCommentator, ((CommentaryTask *)self)->unk90, 0x4);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderEntering(gSecondCommentator, ((CommentaryTask *)self)->unk90, 0x4);
            break;
        case 0x7e:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderLeaving(gFirstCommentator, ((CommentaryTask *)self)->unk74);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderLeaving(gSecondCommentator, ((CommentaryTask *)self)->unk74);
            break;
        case 0x7f:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderEntering(gFirstCommentator, ((CommentaryTask *)self)->unk94, 0x5);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderEntering(gSecondCommentator, ((CommentaryTask *)self)->unk94, 0x5);
            break;
        case 0x80:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderLeaving(gFirstCommentator, ((CommentaryTask *)self)->unk78);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderLeaving(gSecondCommentator, ((CommentaryTask *)self)->unk78);
            break;
        case 0x81:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderEntering(gFirstCommentator, ((CommentaryTask *)self)->unk98, 0x6);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderEntering(gSecondCommentator, ((CommentaryTask *)self)->unk98, 0x6);
            break;
        case 0x82:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderLeaving(gFirstCommentator, ((CommentaryTask *)self)->unk84);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderLeaving(gSecondCommentator, ((CommentaryTask *)self)->unk84);
            break;
        case 0x83:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderEntering(gFirstCommentator, ((CommentaryTask *)self)->unkA4, 0x7);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderEntering(gSecondCommentator, ((CommentaryTask *)self)->unkA4, 0x7);
            break;
        case 0x84:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderLeaving(gFirstCommentator, ((CommentaryTask *)self)->unk80);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderLeaving(gSecondCommentator, ((CommentaryTask *)self)->unk80);
            break;
        case 0x85:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderEntering(gFirstCommentator, ((CommentaryTask *)self)->unkA0, 0x8);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderEntering(gSecondCommentator, ((CommentaryTask *)self)->unkA0, 0x8);
            break;
        case 0x86:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderLeaving(gFirstCommentator, ((CommentaryTask *)self)->unk7C);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderLeaving(gSecondCommentator, ((CommentaryTask *)self)->unk7C);
            break;
        case 0x87:
            if (((CommentaryTask *)self)->unk320) Commentary_SayFielderEntering(gFirstCommentator, ((CommentaryTask *)self)->unk9C, 0x9);
            if (((CommentaryTask *)self)->unk321) Commentary_SayFielderEntering(gSecondCommentator, ((CommentaryTask *)self)->unk9C, 0x9);
            break;
        case 0x88:
            CommentaryTask_RunScript(self, 0x88);
            break;
        case 0x89:
            CommentaryTask_RunScript(self, 0x89);
            break;
        case 0x8a:
            CommentaryTask_RunScript(self, 0x8a);
            break;
        case 0x8b:
            CommentaryTask_RunScript(self, 0x8b);
            break;
        case 0x8c:
            CommentaryTask_RunScript(self, 0x8c);
            break;
        case 0x8d:
            CommentaryTask_RunScript(self, 0x8d);
            break;
        case 0x8e:
            CommentaryTask_RunScript(self, 0x8e);
            break;
        case 0x8f:
            CommentaryTask_RunScript(self, 0x8f);
            break;
        case 0x90:
            CommentaryTask_RunScript(self, 0x90);
            break;
        case 0x91:
            CommentaryTask_RunScript(self, 0x91);
            break;
        case 0x92:
            CommentaryTask_RunScript(self, 0x92);
            break;
        case 0x93:
            CommentaryTask_RunScript(self, 0x93);
            break;
        case 0x94:
            CommentaryTask_RunScript(self, 0x94);
            break;
        case 0x95:
            CommentaryTask_RunScript(self, 0x95);
            break;
        case 0x96:
            CommentaryTask_RunScript(self, 0x96);
            break;
        case 0x97:
            CommentaryTask_RunScript(self, 0x97);
            break;
        case 0x98:
            CommentaryTask_RunScript(self, 0x98);
            break;
        case 0x99:
            CommentaryTask_RunScript(self, 0x99);
            break;
        case 0x9a:
            CommentaryTask_RunScript(self, 0x9a);
            break;
        case 0x9b:
            CommentaryTask_RunScript(self, 0x9b);
        }
    }
    CommentaryTask_ClearEvents(self);
}

extern void *gFirstCommentator;
extern void *gSecondCommentator;
extern void Commentary_CountBallPastOutfielder(void *);
extern void Commentary_ResetSide(void *);
extern void Commentary_CancelQueue(void *);
extern void CommentaryTask_ClearEvents(void *);
extern void fn_1_188880(void *, void *);

s32 Task_GetPauseCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void Commentary_StartConditions(u8 *arg0) {
    arg0[0x87C] = 1;
}

void *Commentary_GetTeamNameLine(u8 *arg0);
extern void Commentary_CopyTeamName(void *, void *);
extern u32 Commentary_GetKeptName(void *, u32);
extern void Commentary_AddVoiceName(void *, void *);
extern void *fn_1_188724(void *);
extern void fn_1_18872C(void *, void *);
void CommentaryTask_RunScript(u8 *arg0, s32 arg1) {
    u32 i;

    if (((CommentaryTask *)arg0)->unk322 != 0) {
        return;
    }
    if (((CommentaryTask *)arg0)->unk320 != 0 && ((void **)((u8 *)&((CommentaryTask *)arg0)->unkB0))[arg1] != 0) {
        fn_1_188880(gFirstCommentator, ((void **)((u8 *)&((CommentaryTask *)arg0)->unkB0))[arg1]);
    }
    if (((CommentaryTask *)arg0)->unk321 != 0) {
        if (((CommentaryTask *)arg0)->unk320 != 0) {
            Commentary_CopyTeamName(gSecondCommentator, Commentary_GetTeamNameLine(gFirstCommentator));
            for (i = 0; i < 4; i++) {
                Commentary_AddVoiceName(gSecondCommentator, (void *)Commentary_GetKeptName(gFirstCommentator, i));
            }
            fn_1_18872C(gSecondCommentator, fn_1_188724(gFirstCommentator));
        } else if (((void **)((u8 *)&((CommentaryTask *)arg0)->unkB0))[arg1] != 0) {
            fn_1_188880(gSecondCommentator, ((void **)((u8 *)&((CommentaryTask *)arg0)->unkB0))[arg1]);
        }
    }
}

void *Commentary_GetTeamNameLine(u8 *arg0) {
    return (void *)((Commentary *)arg0)->unk320;
}

void CommentaryTask_RunLastScript(u8 *arg0, s32 arg1) {
    if (((CommentaryTask *)arg0)->unk320 != 0 && ((void **)((u8 *)&((CommentaryTask *)arg0)->unkB0))[arg1] != 0) {
        fn_1_188880(gFirstCommentator, ((void **)((u8 *)&((CommentaryTask *)arg0)->unkB0))[arg1]);
    }
    if (((CommentaryTask *)arg0)->unk321 != 0 && ((void **)((u8 *)&((CommentaryTask *)arg0)->unkB0))[arg1] != 0) {
        fn_1_188880(gSecondCommentator, ((void **)((u8 *)&((CommentaryTask *)arg0)->unkB0))[arg1]);
    }
    ((CommentaryTask *)arg0)->unk322 = 1;
}

void CommentaryTask_StopSpeech(void *arg0) {
    CommentaryTask_ClearEvents(arg0);
    if (gFirstCommentator != 0) Commentary_CancelQueue(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_CancelQueue(gSecondCommentator);
}

void CommentaryTask_ResetSide(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    if (gFirstCommentator != 0) Commentary_ResetSide(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_ResetSide(gSecondCommentator);
}

void CommentaryTask_UpdateBall(void *arg0) {
    if (gFirstCommentator != 0) Commentary_CountBallPastOutfielder(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_CountBallPastOutfielder(gSecondCommentator);
}

extern void Commentary_ResetPlay(void *);
void CommentaryTask_ResetPlay(void) {
    if (gFirstCommentator != 0) Commentary_ResetPlay(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_ResetPlay(gSecondCommentator);
}

extern void Commentary_NoteInjuryEnd(void *);
void CommentaryTask_NoteInjuryEnd(void) {
    if (gFirstCommentator != 0) Commentary_NoteInjuryEnd(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_NoteInjuryEnd(gSecondCommentator);
}

void CommentaryTask_StopHomeRunCall(void *arg0) {
    if (gFirstCommentator != 0) Commentary_StopTalking(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_StopTalking(gSecondCommentator);
}

extern void Commentary_SetFirstBaseRounded(void *);
void CommentaryTask_NoteFirstBaseRounded(void) {
    if (gFirstCommentator != 0) Commentary_SetFirstBaseRounded(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_SetFirstBaseRounded(gSecondCommentator);
}

void Commentary_SetFirstBaseRounded(void *arg0) {
    ((u8 *)arg0)[0x37] = 1;
}

extern void Commentary_SetThirdBaseRounded(void *);
void CommentaryTask_NoteThirdBaseRounded(void) {
    if (gFirstCommentator != 0) Commentary_SetThirdBaseRounded(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_SetThirdBaseRounded(gSecondCommentator);
}

void Commentary_SetThirdBaseRounded(void *arg0) {
    ((u8 *)arg0)[0x39] = 1;
}

extern void Commentary_SetSecondBaseRounded(void *);
void CommentaryTask_NoteSecondBaseRounded(void) {
    if (gFirstCommentator != 0) Commentary_SetSecondBaseRounded(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_SetSecondBaseRounded(gSecondCommentator);
}

void Commentary_SetSecondBaseRounded(void *arg0) { ((u8 *)arg0)[0x38] = 1; }

extern void Commentary_ResetFormationNotes(void *);
void CommentaryTask_ResetFormationNotes(void) {
    if (gFirstCommentator != 0) Commentary_ResetFormationNotes(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_ResetFormationNotes(gSecondCommentator);
}

extern void Commentary_UpdateBigMoment(void *);
void CommentaryTask_UpdateBigMoment(void *arg0) {
    if (gFirstCommentator != 0) Commentary_UpdateBigMoment(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_UpdateBigMoment(gSecondCommentator);
}

void CommentaryTask_ResetPitch(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA8) = 200;
    if (gFirstCommentator != 0) Commentary_ResetPitch(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_ResetPitch(gSecondCommentator);
}

extern void Commentary_ResetBatter(void *);
void CommentaryTask_ResetBatter(void *arg0) {
    if (gFirstCommentator != 0) Commentary_ResetBatter(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_ResetBatter(gSecondCommentator);
}

void fn_1_26E5F0(void *arg0, s32 arg1);
void fn_1_26E59C(void *arg0, s32 arg1) {
    if (gFirstCommentator != 0) fn_1_26E5F0(gFirstCommentator, arg1);
    if (gSecondCommentator != 0) fn_1_26E5F0(gSecondCommentator, arg1);
}

void fn_1_26E5F0(void *arg0, s32 arg1) { M2C_FIELD(arg0, u8 *, 0x36) = arg1; }

extern void Commentary_NoteMenBeforeChange(void *);
void CommentaryTask_NoteMenBeforeChange(void *arg0) {
    if (gFirstCommentator != 0) Commentary_NoteMenBeforeChange(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_NoteMenBeforeChange(gSecondCommentator);
}

s32 CommentaryTask_GetFramesLeft(void *arg0) {
    s32 a = 0;
    s32 b = 0;
    if (gFirstCommentator != 0) a = Commentary_GetFramesLeft(gFirstCommentator);
    if (gSecondCommentator != 0) b = Commentary_GetFramesLeft(gSecondCommentator);
    if (a >= b) b = a;
    return b;
}

extern void Commentary_SetBigMoment(void *);
void CommentaryTask_SetBigMoment(void *arg0) {
    if (gFirstCommentator != 0) Commentary_SetBigMoment(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_SetBigMoment(gSecondCommentator);
}

extern void Commentary_ClearBigMoment(void *);
void CommentaryTask_ClearBigMoment(void *arg0) {
    if (gFirstCommentator != 0) Commentary_ClearBigMoment(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_ClearBigMoment(gSecondCommentator);
}

extern void Commentary_AskReset(void *);
void CommentaryTask_AskReset(void *arg0) {
    if (gFirstCommentator != 0) Commentary_AskReset(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_AskReset(gSecondCommentator);
}

void Commentary_AskReset(void *arg0) { ((u8 *)arg0)[0x34] = 1; }

extern s32 Commentary_NeedsReset(u8 *);
s32 CommentaryTask_NeedsReset(void) {
    s32 a = 0;
    s32 b = 0;
    if (gFirstCommentator != 0) a = Commentary_NeedsReset(gFirstCommentator);
    if (gSecondCommentator != 0) b = Commentary_NeedsReset(gSecondCommentator);
    return a || b;
}

s32 Commentary_NeedsReset(u8 *arg0) { return arg0[0x34]; }

void Commentary_KeepFielderPlace(void *arg0, s32 arg1);
void CommentaryTask_KeepFielderPlace(void *arg0, s32 arg1) {
    if (gFirstCommentator != 0) Commentary_KeepFielderPlace(gFirstCommentator, arg1);
    if (gSecondCommentator != 0) Commentary_KeepFielderPlace(gSecondCommentator, arg1);
}

extern void CommentaryTask_AddEvent(void *, int);
void CommentaryTask_CallMatchOver(void *arg0) {
    CommentaryTask_AddEvent(arg0, 1);
}

void CommentaryTask_CallClosing(void *arg0) {
    CommentaryTask_AddEvent(arg0, 2);
}

void CommentaryTask_CallMissedBall(void *arg0) {
    CommentaryTask_AddEvent(arg0, 3);
}

void CommentaryTask_CallBounce(void *arg0) { CommentaryTask_AddEvent(arg0, 0x4b); }

void CommentaryTask_UpdateFlyingBall(void *arg0) { CommentaryTask_AddEvent(arg0, 0x42); }

void CommentaryTask_UpdateRollingBall(void *arg0) { CommentaryTask_AddEvent(arg0, 0x4d); }

void CommentaryTask_CallOverthrow(void *arg0, u32 arg1) {
    switch (arg1) {
    case 1: CommentaryTask_AddEvent(arg0, 4); break;
    case 2: CommentaryTask_AddEvent(arg0, 5); break;
    case 3: CommentaryTask_AddEvent(arg0, 6); break;
    case 4: CommentaryTask_AddEvent(arg0, 7); break;
    }
}

void CommentaryTask_CallWallOnFly(void* arg0) {
    extern void CommentaryTask_AddEvent(void*, int);
    CommentaryTask_AddEvent(arg0, 8);
}

void CommentaryTask_CallWallOnBounce(void* arg0) {
    extern void CommentaryTask_AddEvent(void*, int);
    CommentaryTask_AddEvent(arg0, 9);
}

void CommentaryTask_CallFoulBall(void* arg0) {
    extern void CommentaryTask_AddEvent(void*, int);
    CommentaryTask_AddEvent(arg0, 10);
}

void CommentaryTask_CallFairBall(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0xb);
}

void CommentaryTask_CallBallReached(void *arg0) { CommentaryTask_AddEvent(arg0, 0x41); }

void CommentaryTask_CallWallJump(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0xd);
}

void CommentaryTask_CallThrowingError(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0xE);
}

void CommentaryTask_CallQuickFlyWait(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0xf);
}

void CommentaryTask_CallFlyWait(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0x10);
}

void CommentaryTask_CallDive(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0x11);
}

void CommentaryTask_CallInfieldFly(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0x12);
}

void CommentaryTask_UpdateFlyChase(void *arg0) { CommentaryTask_AddEvent(arg0, 0x44); }

void fn_1_26E938(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0x45);
}

void CommentaryTask_UpdateBallChase(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0x40);
}

void CommentaryTask_CallFielderHitsWall(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0x13);
}

void CommentaryTask_CallThrow(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0x14);
}

void CommentaryTask_CallBobbledBall(void *arg0) { CommentaryTask_AddEvent(arg0, 0x15); }

void CommentaryTask_CallBallThroughLegs(void *arg0) { CommentaryTask_AddEvent(arg0, 0x16); }

void CommentaryTask_CallMisplay(void *arg0) { CommentaryTask_AddEvent(arg0, 0x17); }

void CommentaryTask_CallDroppedBall(void *arg0) { CommentaryTask_AddEvent(arg0, 0x18); }

void CommentaryTask_CallFlyOut(void *arg0) { CommentaryTask_AddEvent(arg0, 0x19); }

void CommentaryTask_CallRundown(void *arg0) { CommentaryTask_AddEvent(arg0, 0x1A); }

void CommentaryTask_CallDivingCatch(void *arg0) { CommentaryTask_AddEvent(arg0, 0x1B); }

void CommentaryTask_CallWallLeapCatch(void *arg0) { CommentaryTask_AddEvent(arg0, 0x1C); }

void CommentaryTask_CallSlidingCatch(void *arg0) { CommentaryTask_AddEvent(arg0, 0x1D); }

void CommentaryTask_CallLungingCatch(void *arg0) { CommentaryTask_AddEvent(arg0, 0x1E); }

void CommentaryTask_CallCatchOnWall(void *arg0) { CommentaryTask_AddEvent(arg0, 0x1F); }

void CommentaryTask_CallJumpCatch(void *arg0) { CommentaryTask_AddEvent(arg0, 0x20); }

void CommentaryTask_CallCollisionDrop(void *arg0) { CommentaryTask_AddEvent(arg0, 0x21); }

void CommentaryTask_CallCollision(void *arg0) { CommentaryTask_AddEvent(arg0, 0x22); }

void CommentaryTask_CallUnforcedOut(void *arg0) { CommentaryTask_AddEvent(arg0, 0x48); }

void CommentaryTask_CallFieldedBall(void *arg0) { CommentaryTask_AddEvent(arg0, 0x47); }

void CommentaryTask_CallBatterTagged(void *arg0) { CommentaryTask_AddEvent(arg0, 0x23); }

void CommentaryTask_CallRunnerTagged(void *arg0) { CommentaryTask_AddEvent(arg0, 0x24); }

void CommentaryTask_CallSlideForBall(void *arg0) { CommentaryTask_AddEvent(arg0, 0x27); }

void CommentaryTask_CallBatterSafeOnTag(void *arg0) { CommentaryTask_AddEvent(arg0, 0x28); }

void CommentaryTask_CallFirstRunnerSafeOnTag(void *arg0) { CommentaryTask_AddEvent(arg0, 0x29); }

void CommentaryTask_CallSecondRunnerSafeOnTag(void *arg0) { CommentaryTask_AddEvent(arg0, 0x2a); }

void CommentaryTask_CallThirdRunnerSafeOnTag(void *arg0) { CommentaryTask_AddEvent(arg0, 0x2b); }

void CommentaryTask_CallInjury(void *arg0, void *arg1_) {
    int arg1 = (int)arg1_;
    ((CommentaryTask *)arg0)->unk5C = arg1;
    CommentaryTask_AddEvent(arg0, 0x4e);
}

void CommentaryTask_CallInjuredLeaves(void *arg0, void *arg1_) {
    int arg1 = (int)arg1_;
    ((CommentaryTask *)arg0)->unk5C = arg1;
    CommentaryTask_AddEvent(arg0, 0x4f);
}

void CommentaryTask_CallInjuredStays(void *arg0, void *arg1_) {
    int arg1 = (int)arg1_;
    ((CommentaryTask *)arg0)->unk5C = arg1;
    CommentaryTask_AddEvent(arg0, 0x50);
}

void CommentaryTask_CallHit(void *arg0) { CommentaryTask_AddEvent(arg0, 0x51); }

void CommentaryTask_CallBunt(void *arg0) { CommentaryTask_AddEvent(arg0, 0x52); }

void CommentaryTask_CallPlayResult(void *arg0) { CommentaryTask_AddEvent(arg0, 0x53); }

void CommentaryTask_CallHomeRun(void *arg0) { CommentaryTask_AddEvent(arg0, 0x54); }

void CommentaryTask_CallResultScreen(void *arg0) { CommentaryTask_AddEvent(arg0, 0x55); }

void fn_1_26EA5C(void *arg0) { CommentaryTask_AddEvent(arg0, 0x56); }

void CommentaryTask_CallHighlights(void *arg0) { CommentaryTask_AddEvent(arg0, 0x57); }

void CommentaryTask_CallHeadfirstSlide(void *arg0) { CommentaryTask_AddEvent(arg0, 0x2C); }

void CommentaryTask_UpdateAdvancingRunner(void *arg0) { CommentaryTask_AddEvent(arg0, 0x43); }

void CommentaryTask_CallRunnerLeavesBase(void *arg0) { CommentaryTask_AddEvent(arg0, 0x4a); }

void fn_1_26EA84(void *arg0) { CommentaryTask_AddEvent(arg0, 0x2d); }

void fn_1_26EA8C(void *arg0) { CommentaryTask_AddEvent(arg0, 0x2e); }

void CommentaryTask_CallSqueezeSuccess(void *arg0) { CommentaryTask_AddEvent(arg0, 0x2f); }

void CommentaryTask_CallSqueezeFailure(void *arg0) { CommentaryTask_AddEvent(arg0, 0x30); }

void CommentaryTask_CallSacrificeSuccess(void *arg0) { CommentaryTask_AddEvent(arg0, 0x31); }

void CommentaryTask_CallSacrificeFailure(void *arg0) { CommentaryTask_AddEvent(arg0, 0x32); }

void CommentaryTask_CallBatterSafeAtHome(void *arg0) { CommentaryTask_AddEvent(arg0, 0x33); }

void CommentaryTask_CallFirstRunnerSafeAtHome(void *arg0) { CommentaryTask_AddEvent(arg0, 0x34); }

void CommentaryTask_CallSecondRunnerSafeAtHome(void *arg0) { CommentaryTask_AddEvent(arg0, 0x35); }

void CommentaryTask_CallThirdRunnerSafeAtHome(void *arg0) { CommentaryTask_AddEvent(arg0, 0x36); }

void CommentaryTask_CallRunScored(void *arg0) { CommentaryTask_AddEvent(arg0, 0x3f); }

void CommentaryTask_UpdateRunnerOnBase(void *arg0) { CommentaryTask_AddEvent(arg0, 0x46); }

void CommentaryTask_CallForceOut(void *arg0) { CommentaryTask_AddEvent(arg0, 0x37); }

void CommentaryTask_CallTrailingOut(void *arg0) { CommentaryTask_AddEvent(arg0, 0x38); }

void CommentaryTask_CallBatterOutByRule(void *arg0) { CommentaryTask_AddEvent(arg0, 0x3E); }

void CommentaryTask_CallPickoffAtFirst(void *arg0) { CommentaryTask_AddEvent(arg0, 0x39); }

void CommentaryTask_CallPickoffAtSecond(void *arg0) { CommentaryTask_AddEvent(arg0, 0x3a); }

void CommentaryTask_CallPickoffAtThird(void *arg0) { CommentaryTask_AddEvent(arg0, 0x3b); }

void CommentaryTask_CallRunnersSentBack(void *arg0) { CommentaryTask_AddEvent(arg0, 0x49); }

void CommentaryTask_CallHomeRunArrival(void *arg0) { CommentaryTask_AddEvent(arg0, 0x3c); }

void CommentaryTask_CallCloseSlide(void *arg0) { CommentaryTask_AddEvent(arg0, 0x3D); }

void CommentaryTask_UpdateFielderPick(void *arg0) { CommentaryTask_AddEvent(arg0, 0x58); }

void CommentaryTask_CallHitToOutfield(void *arg0) { CommentaryTask_AddEvent(arg0, 0x59); }

void CommentaryTask_CallBall(void *arg0) { CommentaryTask_AddEvent(arg0, 0x5a); }

void CommentaryTask_CallHitByPitch(void *arg0) { CommentaryTask_AddEvent(arg0, 0x5b); }

void CommentaryTask_CallNewBatter(void *arg0) { CommentaryTask_AddEvent(arg0, 0x5C); }

#pragma function_align 4
void CommentaryTask_UpdateIdleTalk(u8 *arg0) {
    Tbl26EB54 tbl = (*(const Tbl26EB54 *)gCommentaryIdleTalk);
    if ((((CommentaryTask *)arg0)->unkA8)-- == 0) {
        CommentaryTask_AddEvent(arg0, tbl.e[((CommentaryTask *)arg0)->unkAC].c);
        ((CommentaryTask *)arg0)->unkA8 = tbl.e[((CommentaryTask *)arg0)->unkAC].a + Rand_RangeFromMatch(tbl.e[((CommentaryTask *)arg0)->unkAC].b);
        ((CommentaryTask *)arg0)->unkAC = (((CommentaryTask *)arg0)->unkAC + 1) % 19;
    } else if (((CommentaryTask *)arg0)->unkA8 > 200) {
        ((CommentaryTask *)arg0)->unkA8 = 200;
    }
}
#pragma function_align reset
void CommentaryTask_CallContact(void *arg0) { CommentaryTask_AddEvent(arg0, 0x5F); }

void CommentaryTask_CallPickoffThrow(void *arg0) { CommentaryTask_AddEvent(arg0, 0x60); }

void CommentaryTask_CallFoulOffBody(void *arg0) { CommentaryTask_AddEvent(arg0, 0x61); }

void CommentaryTask_CallNewPitcher(void *arg0) { CommentaryTask_AddEvent(arg0, 0x62); }

void CommentaryTask_CallRunnerGoing(void *arg0) { CommentaryTask_AddEvent(arg0, 0x63); }

void CommentaryTask_CallStrike(void *arg0) { CommentaryTask_AddEvent(arg0, 0x64); }

void CommentaryTask_CallMatchIntro(void *arg0) { CommentaryTask_AddEvent(arg0, 0x65); }

void CommentaryTask_CallSideChange(void *arg0) { CommentaryTask_AddEvent(arg0, 0x66); }

void CommentaryTask_CallPitcherChange(void *arg0) { CommentaryTask_AddEvent(arg0, 0x67); }

void CommentaryTask_CallPinchHitter(void *arg0) { CommentaryTask_AddEvent(arg0, 0x68); }

void CommentaryTask_CallPinchRunners(void *arg0) { CommentaryTask_AddEvent(arg0, 0x69); }

void CommentaryTask_CallFewFielderChanges(void *arg0) { CommentaryTask_AddEvent(arg0, 0x6a); }

void CommentaryTask_CallManyFielderChanges(void *arg0) { CommentaryTask_AddEvent(arg0, 0x6b); }

void CommentaryTask_CallSafe(void *arg0) { CommentaryTask_AddEvent(arg0, 0x4c); }

void CommentaryTask_CallCloseSafeAtHome(void *arg0) { CommentaryTask_AddEvent(arg0, 0x26); }

void CommentaryTask_CallPinchRunnerAtFirst(void *arg0) { CommentaryTask_AddEvent(arg0, 0x6c); }

void CommentaryTask_CallPinchRunnerAtSecond(void *arg0) { CommentaryTask_AddEvent(arg0, 0x6d); }

void CommentaryTask_CallPinchRunnerAtThird(void *arg0) { CommentaryTask_AddEvent(arg0, 0x6e); }

extern void Commentary_CountStepOffs(void *);
void CommentaryTask_CountStepOffs(void) {
    if (gFirstCommentator != 0) Commentary_CountStepOffs(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_CountStepOffs(gSecondCommentator);
}

extern void Commentary_UpdateFormationNotes(void *);
void CommentaryTask_UpdateFormationNotes(void) {
    if (gFirstCommentator != 0) Commentary_UpdateFormationNotes(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_UpdateFormationNotes(gSecondCommentator);
}

void CommentaryTask_CallRecord(void *arg0) { CommentaryTask_AddEvent(arg0, 0x71); }

void CommentaryTask_CallSecondLineup(void *arg0) { CommentaryTask_AddEvent(arg0, 0x72); }

void CommentaryTask_CallFirstLineup(void *arg0) { CommentaryTask_AddEvent(arg0, 0x76); }

void CommentaryTask_CallStartingFielder(u8 *arg0, void *arg1_, s32 arg2) {
    s32 arg1 = (s32)arg1_;
    ((CommentaryTask *)arg0)->unk60 = arg1;
    ((CommentaryTask *)arg0)->unk64 = arg2;
    CommentaryTask_AddEvent(arg0, 0x73);
}

void fn_1_26ED88(void *arg0) { CommentaryTask_AddEvent(arg0, 0x74); }

void CommentaryTask_CallWarmUp(void *arg0) { CommentaryTask_AddEvent(arg0, 0x75); }

void CommentaryTask_StartConditions(void *arg0) { CommentaryTask_AddEvent(arg0, 0x77); }

void CommentaryTask_CallCatcherLeaving(u8 *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unk68 = arg1;
    CommentaryTask_AddEvent(arg0, 0x78);
}

void CommentaryTask_CallCatcherEntering(u8 *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unk88 = arg1;
    CommentaryTask_AddEvent(arg0, 0x79);
}

void CommentaryTask_CallFirstBasemanLeaving(void *arg0, int arg1) { ((CommentaryTask *)arg0)->unk6C = arg1; CommentaryTask_AddEvent(arg0, 0x7a); }

void CommentaryTask_CallFirstBasemanEntering(void *arg0, int arg1) { ((CommentaryTask *)arg0)->unk8C = arg1; CommentaryTask_AddEvent(arg0, 0x7b); }

void CommentaryTask_CallSecondBasemanLeaving(void *arg0, int arg1) { ((CommentaryTask *)arg0)->unk70 = arg1; CommentaryTask_AddEvent(arg0, 0x7c); }

void CommentaryTask_CallSecondBasemanEntering(void *arg0, int arg1) {
    ((CommentaryTask *)arg0)->unk90 = arg1;
    CommentaryTask_AddEvent(arg0, 0x7d);
}

void CommentaryTask_CallThirdBasemanLeaving(void *arg0, int arg1) {
    ((CommentaryTask *)arg0)->unk74 = arg1;
    CommentaryTask_AddEvent(arg0, 0x7e);
}

void CommentaryTask_CallThirdBasemanEntering(void *arg0, int arg1) {
    ((CommentaryTask *)arg0)->unk94 = arg1;
    CommentaryTask_AddEvent(arg0, 0x7f);
}

void CommentaryTask_CallShortstopLeaving(u8 *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unk78 = arg1;
    CommentaryTask_AddEvent(arg0, 0x80);
}

void CommentaryTask_CallShortstopEntering(u8 *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unk98 = arg1;
    CommentaryTask_AddEvent(arg0, 0x81);
}

void CommentaryTask_CallLeftFielderLeaving(void *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unk84 = arg1;
    CommentaryTask_AddEvent(arg0, 0x82);
}

void CommentaryTask_CallLeftFielderEntering(void *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unkA4 = arg1;
    CommentaryTask_AddEvent(arg0, 0x83);
}

void CommentaryTask_CallCenterFielderLeaving(void *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unk80 = arg1;
    CommentaryTask_AddEvent(arg0, 0x84);
}

void CommentaryTask_CallCenterFielderEntering(void *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unkA0 = arg1;
    CommentaryTask_AddEvent(arg0, 0x85);
}

void CommentaryTask_CallRightFielderLeaving(void *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unk7C = arg1;
    CommentaryTask_AddEvent(arg0, 0x86);
}

void CommentaryTask_CallRightFielderEntering(void *arg0, s32 arg1) {
    ((CommentaryTask *)arg0)->unk9C = arg1;
    CommentaryTask_AddEvent(arg0, 0x87);
}

extern void Commentary_NoteHomeRunDistance(void *);
void CommentaryTask_NoteHomeRunDistance(void) {
    if (gFirstCommentator != 0) Commentary_NoteHomeRunDistance(gFirstCommentator);
    if (gSecondCommentator != 0) Commentary_NoteHomeRunDistance(gSecondCommentator);
}

void CommentaryTask_CallPitch(void *arg0) {
    CommentaryTask_AddEvent(arg0, 0x9B);
}

void CommentaryTask_ChooseSpeaker(u8 *arg0) {
    ((CommentaryTask *)arg0)->unk320 = 0;
    ((CommentaryTask *)arg0)->unk321 = 1;
}

extern void *gVoiceMenuHelpTexts[];
void *VoiceMenu_GetHelpText(s32 arg0) {
    return gVoiceMenuHelpTexts[arg0];
}

const s32 gCommentaryIdleTalk[58] = {
    150, 30, 136, 100, 30, 137, 70, 30, 138, 50, 0, 139, 70, 30, 140, 70, 30, 141, 70, 30, 142, 50, 30, 143, 50, 20,
    144, 50, 20, 145, 50, 20, 146, 50, 20, 147, 50, 20, 148, 50, 20, 149, 50, 20, 150, 50, 20, 151, 50, 0, 152, 50,
    0, 153, 70, 30, 154, 0
};
const u8 lbl_1_rodata_21B90[48] = { /* Do you want to save? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0,
    252, 1, 17, 1, 0, 0, 8, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_21BC0[104] = { /* Choose a voice from the players used\nduring a game. */
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 1, 17, 1, 10, 1, 4, 0, 254, 1, 0, 0, 0, 1, 1, 1,
    13, 1, 10, 1, 8, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 16, 1,
    14, 1, 0, 0, 255, 31, 254, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0,
    0, 4, 255, 255
};
const u8 lbl_1_rodata_21C28[88] = { /* Voices can be set by searching for them. */
    0, 241, 1, 10, 1, 4, 0, 254, 1, 0, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 1, 14, 1, 0, 1,
    15, 0, 0, 0, 253, 1, 20, 0, 0, 1, 14, 1, 0, 0, 252, 1, 13, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 1, 10, 1,
    13, 0, 0, 1, 15, 1, 3, 1, 0, 1, 8, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_21C80[96] = { /* Voice will be returned to its previous\nsetting. */
    0, 241, 1, 10, 1, 4, 0, 254, 1, 0, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 13, 1, 0, 1, 15,
    1, 16, 1, 13, 1, 9, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 15, 1, 14, 0, 0, 1, 11, 1, 13, 1, 0, 1, 17,
    1, 4, 1, 10, 1, 16, 1, 14, 31, 254, 1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_21CE0[128] = { /* Please choose the initials of the player\nyou are searching for. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 4, 1, 9, 1, 4, 1, 15, 1, 4, 0, 252, 1, 7, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1,
    11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 31, 254, 1, 20, 1, 10, 1, 16, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 14, 1,
    0, 0, 252, 1, 13, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 1, 10, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_21D60[72] = { /* Please choose the player's name. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 1, 9, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255, 0,
    0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_21DA8[32] = { /* Choose a voice. */
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 1, 17, 1, 10, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_21DC8[36] = { /* Is this alright? */
    0, 228, 1, 14, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 252, 1, 7, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 8, 255,
    255, 0, 0
};
const u8 lbl_1_rodata_21DEC[52] = { /* Please enter the reading. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1,
    13, 1, 0, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_21E20[88] = { /* There is no voice for the name\nsearched. */
    0, 239, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 0, 0, 1, 17, 1, 10, 1, 4, 0, 254, 1, 0,
    0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 9, 0, 252, 1, 8, 1, 0, 31, 254, 1, 14, 1, 0, 0, 252,
    1, 13, 0, 254, 1, 3, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_21E78[64] = { /* Delete how player name is said. */
    0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 3, 1, 10, 1, 18, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13,
    0, 0, 1, 9, 0, 252, 1, 8, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 0, 252, 1, 4, 0, 255, 0, 4, 255, 255
};
void *lbl_1_data_65990[6] = { 0, 0, (void *)CommentaryTask_Destroy, (void *)Task_QueryType, (void *)CommentaryTask_OnMessage, 0 };
void * gVoiceMenuHelpTexts[12] = {
    (void *)&lbl_1_rodata_21B90, (void *)&lbl_1_rodata_21BC0, (void *)&lbl_1_rodata_21C28,
    (void *)&lbl_1_rodata_21C80, (void *)&lbl_1_rodata_21CE0, (void *)&lbl_1_rodata_21D60,
    (void *)&lbl_1_rodata_21DA8, (void *)&lbl_1_rodata_21DC8, (void *)&lbl_1_rodata_21DEC,
    (void *)&lbl_1_rodata_21E20, (void *)&lbl_1_rodata_21E78, 0
};

void * gSecondCommentator;
void * gFirstCommentator;
void * gCommentaryTask[1];
