/* What the league keeps. */
#ifndef GAME_LEAGUE_LEAGUE_SAVE_DATA_H
#define GAME_LEAGUE_LEAGUE_SAVE_DATA_H

#include "common.h"
#include "game/roster/packed_player_data.h"
#include "game/roster/player_stats.h"
#include "game/roster/roster_slot.h"
#include "game/season/condition_data.h"
#include "game/season/team_record.h"

/* A match of the league. */
typedef struct LeagueGame {
    /* 00 */ u8 state; /* 2: played */
    /* 04 */ s32 team1; /* 0x2C: none, as in the other two */
    /* 08 */ s32 score1; /* -1: none */
    /* 0C */ s32 team2;
    /* 10 */ s32 score2;
    /* 14 */ s32 winner;
    /* 18 */ s32 unk18;
} LeagueGame;

/* A place of the standings. */
typedef struct StandingsEntry {
    /* 0 */ u32 team : 8; /* 0x2C: none */
    /* 1 */ u8 place;
} StandingsEntry;

/* One of the teams of the league. */
typedef struct LeagueTeam {
    /* 00 */ s32 index;
    /* 04 */ s32 teamId;
    /* 08 */ u8 pad8[0x4];
    /* 0C */ u16 shortName[5];
    /* 16 */ u8 cpu;
    /* 17 */ u8 pad17;
    /* 18 */ u8 options[0x24];
    /* 3C */ u8 slot[0x3C];
} LeagueTeam;

/* The league itself: the calendar, the results and the playoffs. League_GetState gives it. */
typedef struct LeagueSeason {
    /* 00 */ u8 pad0[0x18];
    /* 18 */ s32 teamCount;
    /* 1C */ StandingsEntry standings[6];
    /* 34 */ u8 magicNumber;
    /* 35 */ u8 day;
    /* 36 */ u8 dayCount;
    /* 37 */ u8 playedMatches; /* a bit for each match of the day */
    /* 38 */ s32 champion; /* 0x2C: none yet */
    /* 3C */ u8 championDecided;
    /* 3D */ u8 pad3D[0x3];
    /* 40 */ LeagueGame games[165][3]; /* by day */
    /* 3664 */ u8 skipDay; /* the day where the skip stops */
    /* 3665 */ u8 skipping;
    /* 3666 */ u8 pad3666[0x2];
    /* 3668 */ s32 playoffTeams[6];
    /* 3680 */ s32 playoffTeamCount;
    /* 3684 */ u8 pad3684;
    /* 3685 */ u8 playoffPlayed; /* a bit for each match */
    /* 3686 */ u8 pad3686[0x2];
    /* 3688 */ LeagueGame playoffGames[5]; /* two for each round */
    /* 3714 */ u8 pad3714[0x10];
} LeagueSeason;

/* What the league keeps on the disc: League_GetSaveData gives it. */
typedef struct LeagueSaveData {
    /* 00 */ s32 kind;
    /* 04 */ LeagueTeam teams[6];
    /* 2D4 */ u8 savedTeams[6][0xAA]; /* SavedTeam */
    /* 6D0 */ LeagueSeason season;
    /* 3DF4 */ SavedCondition conditions[240];
    /* 50B4 */ u8 pad50B4[0x4];
    /* 50B8 */ PackedPlayer players[241];
    /* F668 */ RosterSlot slots[240]; /* 40 for each team */
    /* FDE8 */ u8 padFDE8[0x3C4];
    /* 101AC */ PlayerSeasonStats seasonStats[241];
    /* 1984C */ TeamRecord records[6];
    /* 198F4 */ u8 teamBests[0x228];
    /* 19B1C */ u8 feats[0x2B18];
    /* 1C634 */ u8 news[6][0xDA4]; /* TeamNews */
    /* 2180C */ u8 formations[0x1C];
} LeagueSaveData;

/* The task that writes and reads it. */
typedef struct LeagueSave {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 00038 */ s32 unk38;
    /* 0003C */ LeagueSaveData data;
    /* 21864 */ void *savePort;
    /* 21868 */ s32 result;
} LeagueSave;

#endif
