/* LifeItemList, LifeRetirementScene and LifeRest. Code from 0x4C2C58 to 0x4C4620 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_retirement_scene_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/field_scene.h"
#include "game/match/game_root.h"
#include "game/match/recorded_camera.h"
#include "game/match/scene_man.h"
#include "engine/file/file_data.h"
#include "engine/gfx/random.h"
#include "engine/scene/node3d.h"
#include "engine/system/scene.h"
#include "game/life/life_batting_stats_menu.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_pitching_stats_menu.h"
#include "game/life/life_player.h"
#include "game/life/life_position_panel.h"
#include "game/life/life_talk_day.h"
#include "game/life/life_team_role.h"
#include "game/roster/pitch_chart.h"
#include "game/season/day_simulator.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/life/life_ability_history_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_school_panel.h"
#include "game/season/player_generator.h"
#include "game/stadium/ballpark.h"
#include "game/life/life_item_list_data.h"

s32 FieldScene_CreateNodes(void *, s32);
#include "pair.h"
typedef struct { u16 id; u8 pad[0xA]; s32 val; u8 pad2[0x1C]; } Ent4C;
typedef struct { u8 pad0[0xF8]; Ent4C ent[40]; } Tbl4C4188;
extern void FieldScene_Create(void *);
extern void RecordedCamera_Create(void *);
extern void *lbl_1_data_13EB10[];
extern void LifeItemList_Empty(void *);
s32 LifeRest_IsRelaxingItem(s32);
s32 *LifeItemList_FindEntry_4C3EC8(void *, u32);
extern s32 Life_CountHomeItems(void);
extern u16 *Life_GetHomeItem(s32);
extern void *Life_GetEquippedItem(s32);
extern void LifeRest_KeepBestItem(void *, void *);
extern void *lbl_1_data_13EA88[];
extern void *LifeStatsTitle_Create(void *);
extern void LifeStatsTitle_SetKind(void *, int);
extern u8 *Life_GetNewPlayer(void);
#pragma cplusplus on
static inline void Unk4CE03C_vf24(Unk4CE03C *self) { self->vf24(); }
static inline void Unk4DC208_vf10(Unk4DC208 *self, int a) { self->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" void Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
extern void *lbl_1_data_13EAC8[];
extern u8 lbl_1_data_155658[32];
extern void *lbl_1_data_13EAE8[];
void *fn_1_4C3268(void *);
void *fn_1_4C32A4(void *);
void *fn_1_4C361C(void *);
#pragma cplusplus on
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
#pragma cplusplus reset

extern s32 *LifeItemList_GetSlot(void *, u32);
extern void *LifeRetirementScene_Create(void *, void *);
extern void *gLifeRetirementScene[];
extern void LifeItemList_PopBack(void *);
extern void LifeItemList_GetEnd(void *, void *);

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
static inline void Unk4C092C_vf3C(Unk4C092C *self) { self->vf3C(); }

extern "C" {
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
}

#pragma cplusplus reset

#pragma cplusplus on
class Vt3474C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *, int);
};
extern "C" int Roster_RegisterCreatedPlayer(void *, void *, void *);
extern "C" int Roster_RegisterPlayer(void *, void *, void *, int);
extern "C" void Roster_PutPlayerInTeam(void *, void *, int, void *, int);
extern "C" Vt3474C *Season_GetMode(void);
#pragma cplusplus reset
#pragma optimization_level 3

#pragma optimization_level reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

void *LifeStatsTitle_New(void *arg0, int arg1) {
    void *p = Memory_New(0x600);
    if (p != 0) {
        p = LifeStatsTitle_Create(p);
    }
    Screen_AttachNode(p, (void *)arg0);
    LifeStatsTitle_SetKind(p, arg1);
    Unk4C092C_vf3C(p);
    return p;
}

/* 0x600 bytes */
typedef struct LifeStatsTitle {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ Picture pictureE0;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ Picture picture1E0;
    /* 2D4 */ u8 pad2D4[0xC];
    /* 2E0 */ void *unk2E0;
    /* 2E4 */ u8 pad2E4[0xC];
    /* 2F0 */ Picture picture2F0;
    /* 3E4 */ u8 pad3E4[0xC];
    /* 3F0 */ u8 obj3F0[0x208];
    /* 5F8 */ u32 unk5F8;
    /* 5FC */ u32 unk5FC;
} LifeStatsTitle;

void *LifeStatsTitle_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13EA88);
    Picture_Create(&((LifeStatsTitle *)arg0)->pictureE0);
    Picture_Create(&((LifeStatsTitle *)arg0)->picture1E0);
    *(u32 *)((u8 *)&((LifeStatsTitle *)arg0)->unk2E0) = 0;
    Picture_Create(&((LifeStatsTitle *)arg0)->picture2F0);
    __construct_array(((LifeStatsTitle *)arg0)->obj3F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    ((LifeStatsTitle *)arg0)->unk5F8 = 0;
    ((LifeStatsTitle *)arg0)->unk5FC = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void *LifeStatsTitle_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4D7978 *obj = ((VObj4D7978 *)((LifeStatsTitle *)arg0)->unk2E0);
        *(void **)arg0 = ((u8 *)lbl_1_data_13EA88);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VObj4D7978 **)((u8 *)&((LifeStatsTitle *)arg0)->unk2E0) = 0;
        }
        __destroy_arr(((LifeStatsTitle *)arg0)->obj3F0, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(&((LifeStatsTitle *)arg0)->picture2F0, -1);
        Picture_Destroy(&((LifeStatsTitle *)arg0)->picture1E0, -1);
        Picture_Destroy(&((LifeStatsTitle *)arg0)->pictureE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Picture_LoadPalettes(void *, s32, void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Season_GetLastSeasonIndex(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" u8 *Life_GetRetirementData(void);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Vec_Add(void *, void *, void *);
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4C2E40;
s32 lbl_1_data_13E9F0[12] = { 0x400329A0, 0x400329E8, 0x400329E8, 0x40032AC0, 0x40032B08, 0x40032B50, 0x40032B98, 0x40032C70, 0x40032DD8, 0x40032CB8, 0x40032D00, 0x40032E20 };
static s32 B4C2E40[3] = { 0x400332E8, 0x40033330, 0x40033378 };
static s32 C4C2E40[3] = { 0x400333EC, 0x40033434, 0x4003347C };
static s32 D4C2E40[2] = { 0x40032F60, 0x0 };
static s32 E4C2E40[10] = { 0x40032FD0, 0x40033018, 0x40033060, 0x400330A8, 0x400330F0, 0x40033138, 0x40033180, 0x400331C8, 0x40033210, 0x40033258 };
static s32 F4C2E40[2] = { 0x400321E8, 0x400321E4 };
static s32 G4C2E40[1] = { 0x40032F18 };
static s32 H4C2E40[1] = { 0x400321E0 };
static s32 I4C2E40[1] = { 0x400321EC };
static s32 J4C2E40[1] = { 0x400321F0 };
static s32 K4C2E40[1] = { 0x40096080 };
#pragma ppc_iro_level 1
/* Builds the label with a two-digit year on a panel of MLB Life. */
extern "C" void Life_BuildYearLabel(void *arg0)
{
    V4C2E40 v0;
    u32 where;
    u32 year;
    u32 i;
    u32 k;
    u8 *self = (u8 *)arg0;

    Math_ClearVec4(&v0);
    ((LifeRetirementScene *)self)->items[2].unk8 = ((s32 (*)(s32, s32))FileData_LoadPalette)(FILE_mylife_myrecord, K4C2E40[0]);
    ((LifeRetirementScene *)self)->items[2].unk4 = &((LifeRetirementScene *)self)->items[2].unk8;
    ((LifeRetirementScene *)self)->items[2].unk0 = 1;
    ((LifeRetirementScene *)self)->surfBuilder = SurfBuilder_Create(0x40);
    if (Life_IsPitcher() != 0) {
        for (k = 0; k < 3; k++) {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((LifeRetirementScene *)self)->surfBuilder, FILE_mylife_myrecord, B4C2E40[(u8)k]);
        }
    } else {
        for (k = 0; k < 3; k++) {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((LifeRetirementScene *)self)->surfBuilder, FILE_mylife_myrecord, C4C2E40[(u8)k]);
        }
    }
    Screen_AttachNode((void *)((LifeRetirementScene *)self)->obj1E0, (void *)self);
    ((void (*)(void *, s32))Pane_SetRoot)(((LifeRetirementScene *)self)->obj1E0, 0);
    Picture_Load(((LifeRetirementScene *)self)->obj1E0, FILE_mylife_myrecord, ((s32 (*)(void *, s32))SurfBuilder_Build)(((LifeRetirementScene *)self)->surfBuilder, 1));
    V4C2E40 v1;
    Screen_AttachNode((void *)((LifeRetirementScene *)self)->objE0, (void *)self);
    ((void (*)(void *, s32))Pane_SetRoot)(((LifeRetirementScene *)self)->objE0, 0);
    Picture_Load(((LifeRetirementScene *)self)->objE0, FILE_mylife_myrecord, lbl_1_data_13E9F0[((LifeRetirementScene *)self)->items[2].unkC]);
    SeasonLayout_GetPicturePosition(&v1, FILE_mylife_myrecord, H4C2E40[0]);
    Math_CopyVec4_F118(&v0, &v1);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((LifeRetirementScene *)self)->objE0, v0.x, v0.y);
    if (Life_IsPitcher() == 0) {
        ((void (*)(void *, s32, void *))Picture_LoadPalettes)(((LifeRetirementScene *)self)->objE0, FILE_mylife_myrecord, &((LifeRetirementScene *)self)->items[2]);
    }
    if (((LifeRetirementScene *)self)->items[2].unkC == 2) {
        V4C2E40 v2;
        Screen_AttachNode((void *)((LifeRetirementScene *)self)->obj2F0, (void *)self);
        ((void (*)(void *, s32))Pane_SetRoot)(((LifeRetirementScene *)self)->obj2F0, 0);
        Picture_Load(((LifeRetirementScene *)self)->obj2F0, FILE_mylife_myrecord, G4C2E40[0]);
        SeasonLayout_GetPicturePosition(&v2, FILE_mylife_myrecord, J4C2E40[0]);
        Math_CopyVec4_F118(&v0, &v2);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((LifeRetirementScene *)self)->obj2F0, v0.x, v0.y);
        if (Life_IsPitcher() == 0) {
            ((void (*)(void *, s32, void *))Picture_LoadPalettes)(((LifeRetirementScene *)self)->obj2F0, FILE_mylife_myrecord, &((LifeRetirementScene *)self)->items[2]);
        }
    } else if (1 <= ((LifeRetirementScene *)self)->items[2].unkC && ((LifeRetirementScene *)self)->items[2].unkC <= 6) {
        V4C2E40 v3;
        if (((LifeRetirementScene *)self)->items[2].unkC == 1) {
            where = J4C2E40[0];
        } else {
            where = I4C2E40[0];
        }
        Screen_AttachNode((void *)((LifeRetirementScene *)self)->obj2F0, (void *)self);
        ((void (*)(void *, s32))Pane_SetRoot)(((LifeRetirementScene *)self)->obj2F0, 0);
        Picture_Load(((LifeRetirementScene *)self)->obj2F0, FILE_mylife_myrecord, D4C2E40[0]);
        SeasonLayout_GetPicturePosition(&v3, FILE_mylife_myrecord, where);
        Math_CopyVec4_F118(&v0, &v3);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((LifeRetirementScene *)self)->obj2F0, v0.x, v0.y);
        if (Life_IsPitcher() == 0) {
            ((void (*)(void *, s32, void *))Picture_LoadPalettes)(((LifeRetirementScene *)self)->obj2F0, FILE_mylife_myrecord, &((LifeRetirementScene *)self)->items[2]);
        }
        if ((Life_IsPitcher() ? ((s32 (*)(void))LifePitchingStatsMenu_GetReturnScene)() : ((s32 (*)(void))LifeBattingStatsMenu_GetReturnScene)()) == 0x14F) {
            void *who = (void *)Season_GetCalendar();
            year = ((s32 (*)(void *))Season_GetLastSeasonIndex)(who) + 8;
        } else {
            year = (u8)((s32 (*)(s32))LifeRetirement_GetYearIndex)(((s32 (*)(void))Life_GetRetirementData)()) + 8;
        }
        for (i = 0; i < 2; i++) {
            V4C2E40 c;
            V4C2E40 b;
            V4C2E40 a;
            Screen_AttachNode((void *)&((LifeRetirementScene *)self)->items[(u8)i], (void *)self);
            ((void (*)(void *, s32))Pane_SetRoot)(&((LifeRetirementScene *)self)->items[(u8)i], 0);
            u32 digit = (u8)i == 0 ? year % 10 : year / 10;
            Picture_Load(&((LifeRetirementScene *)self)->items[(u8)i], FILE_mylife_myrecord, E4C2E40[digit]);
            SeasonLayout_GetPicturePosition(&a, FILE_mylife_myrecord, where);
            SeasonLayout_GetPicturePosition(&b, FILE_mylife_myrecord, F4C2E40[(u8)i]);
            ((void (*)(V4C2E40 *, V4C2E40 *, V4C2E40 *))Vec_Add)(&c, &b, &a);
            Math_CopyVec4_F118(&v0, &c);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((LifeRetirementScene *)self)->items[(u8)i], v0.x, v0.y);
            if (Life_IsPitcher() == 0) {
                ((void (*)(void *, s32, void *))Picture_LoadPalettes)(&((LifeRetirementScene *)self)->items[(u8)i], FILE_mylife_myrecord, &((LifeRetirementScene *)self)->items[2]);
            }
        }
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset

void LifeStatsTitle_SetKind(void *arg0, int arg1) {
    *(int *)((u8 *)&((LifeStatsTitle *)arg0)->unk5FC) = arg1;
}

void *fn_1_4C322C(void *arg0) {
    fn_1_4C3268(arg0);
    *(void **)((char *)arg0 + 0x34D0) = ((u8 *)lbl_1_data_13EAC8);
    return arg0;
}

void *fn_1_4C3268(void *arg0) {
    *(void **)((char *)arg0 + 0x34D0) = lbl_1_data_155658;
    fn_1_4C32A4(arg0);
    return arg0;
}

void *fn_1_4C32A4(void *arg0) {
    *(void **)((char *)arg0 + 0x34CC) = ((u8 *)lbl_1_data_13EAE8);
    fn_1_4C361C(arg0);
    return arg0;
}

void *fn_1_4C3670(void *, int);
void *fn_1_4C32E0(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_4C3670(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void *fn_1_4C3338(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4C32E0(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

extern void *fn_1_4C3338(void *, s32);
s32 fn_1_4C3390(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_4C3338((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Adds a new player to a team of the MLB Life league. */
extern "C" void *Life_AddPlayerToTeam(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    int r = 0;
    int flag = 1;
    if (arg3 == 0) {
        r = Roster_RegisterCreatedPlayer(Roster_GetManager(), arg1, arg0);
    } else if (arg3 == 1) {
        flag = 0;
        r = Roster_RegisterPlayer(Roster_GetManager(), arg1, arg0, 0);
    }
    Roster_PutPlayerInTeam(Roster_GetManager(), (void *)arg2, (u16)r, arg1, flag);
    Season_GetMode()->vf3C((void *)arg2, (u16)r);
    return (void *)r;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern void *memset(void *, int, u32);
extern s32 PackedPlayer_GetRecordTeam(void);
extern void Life_SetPlayerId(u16);
extern u16 Life_GetPlayerId(void);
extern void *Player_GetTeam(void *);
#pragma dont_inline on
/* Puts the new player of MLB Life in the team that takes him. */
void Life_PlaceNewPlayer(void) {
    u8 buf[8];
    void *a;
    void *b;
    int flag;
    if (LifeSeason_GetStartKind() != 0) {
        memset(buf, 0, 8);
        a = Life_GetNewPlayer();
        b = (void *)fn_1_5FEEF0((u8)((u8)PackedPlayer_GetRecordTeam()));
        flag = 0;
        if (LifeSeason_GetStartKind() == 2) {
            flag = 1;
        }
        Season_SetUserTeam(b);
        Life_SetPlayerId((u16)(u32)Life_AddPlayerToTeam(a, buf, (s32)b, flag));
    }
    Season_SetUserTeam((void *)Player_GetTeam((void *)Life_GetPlayerId()));
}
#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
extern void *fn_1_4C32E0(void *, int);
extern void *Life_AddPlayerToTeam(void *, void *, s32, s32);
extern void Roster_SetPlayerTeam(void);
/* Adds a made-up player to the team and keeps him as Oakley, the friend and rival. */
void *Life_AddTeammate(void *arg0, void *arg1) {
    void *r = Life_AddPlayerToTeam(arg0, arg1, Life_GetPlayerTeam(), 0);
    LifeSeason_SetOakley((u16)(u32)r);
    return r;
}

/* When the MLB Life player changes club, makes the new one the user's team. */
void Life_FollowPlayerMove(void *arg0, void *arg1, u16 arg2) {
    Roster_SetPlayerTeam();
    if (arg2 == Life_GetPlayerId()) {
        Season_SetUserTeam(arg1);
        Season_SetUserLeague(Team_GetLeague(arg1));
        Season_SetUserDivision(Team_GetDivision(arg1));
    }
}

void fn_1_4C3610(void) {}

void fn_1_4C3614(void) {
}

void fn_1_4C3618(void) {
}

#pragma dont_inline reset

extern void *lbl_1_data_13EAF4[];
void *fn_1_4C361C(void *);
void fn_1_4C376C(void *);
void *fn_1_4C361C(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13EAF4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    fn_1_4C376C((char *)arg0 + 0x10);
    return arg0;
}

int fn_1_4C36EC(void *);
void *fn_1_4C3784(void *, s32);
void *fn_1_4C3670(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13EAF4);
        fn_1_4C36EC(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_4C3784((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_4C36EC(void *arg0) {
    Unk4C36EC *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk4C36EC **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_13EB00[];
void fn_1_4C376C(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13EB00);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_4C3784(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C36EC *obj = *(Unk4C36EC **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13EB00);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C36EC **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
typedef struct { u8 cost; u8 gain; u8 chance; u8 pad3; s32 id; } CondEntry;
extern const CondEntry condTable[20] ;
#pragma function_align 4
#pragma scheduling once
#pragma dont_inline on
/* Finds the row of the articles that help to rest. */
s32 LifeRest_FindItem(s32 id)
{
    s32 i;
    for (i = 0; i < 20; i++) {
        const CondEntry *e = &condTable[i];
        if (e->id == id) {
            return (s32)e;
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma scheduling reset
#pragma function_align reset

#pragma dont_inline on
int fn_1_4C3924(int arg0) { return 0x73 <= arg0 && arg0 <= 0x7b; }

int fn_1_4C3944(int arg0) { return 0x86 <= arg0 && arg0 <= 0x8e; }
#pragma dont_inline reset
typedef struct { u16 id; u8 pad; u8 cnt; } E4C3964;
typedef struct { u8 a, b, c; } Q4C3964;
typedef struct { u8 pad[0x28]; u16 v[40]; } O4C3964;
#pragma use_lmw_stmw on
#pragma cplusplus on
class V4C3964 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual O4C3964 *v18(s32, s32);
};
#pragma cplusplus reset
extern void Life_AddEnergy(s8);
extern u8 Life_GetFatigue(void);
extern void Life_AddFatigue(s8);
extern s32 fn_1_469FD0();
extern s32 *LifeRest_GetListedItem(void *, u32);
extern s32 LifeRest_FindItem();
#pragma cplusplus on
/* Gives the energy of a rest and takes fatigue off, helped by the relaxing articles, which may break. */
extern "C" u32 LifeRest_Apply(void *self) {
    u8 sumA;
    u8 sumB;
    s32 n;
    s32 i;
    u32 r;
    sumB = 0;
    sumA = Life_CalcDailyEnergy();
    n = fn_1_469FD0(self);
    for (i = 0; i < n; i++) {
        E4C3964 *e = *(E4C3964 **)LifeRest_GetListedItem(self, i);
        u16 id = e->id;
        Q4C3964 *q = (Q4C3964 *)LifeRest_FindItem(id);
        if (q) {
            u8 roll;
            sumA += q->a;
            sumB += q->b;
            roll = Random_GetBelow(100);
            if (roll < q->c && e->cnt != 0) {
                e->cnt--;
                if (e->cnt == 0) {
                    O4C3964 *o = ((V4C3964 *)SeasonMessage_GetQueue())->v18(0x19, 0);
                    u16 *src = (u16 *)LifeText_GetName(6, (u16)id);
                    s32 k;
                    for (k = 0; k < 40; k++) {
                        o->v[k] = src[k];
                        if (src[k] == 0xFFFF) {
                            break;
                        }
                    }
                }
            }
        }
    }
    Life_AddEnergy(sumA);
    if (Life_GetFatigue()) {
        Life_AddFatigue(-sumB);
    }
    r = 0;
    if (sumA) {
        r |= 1;
    }
    if (sumB) {
        r |= 2;
    }
    return r;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

s32 *LifeRest_GetListedItem(void *arg0, u32 arg1) {
    return LifeItemList_FindEntry_4C3EC8(arg0, arg1);
}

/* Lists the articles that help to rest, at home or in the bag. */
void LifeRest_ListItems(void *arg0, void *arg1) {
    int i;
    int n;
    u16 *p;
    LifeItemList_Empty(arg0);
    if (arg1) {
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            p = Life_GetHomeItem(i);
            if (LifeRest_IsRelaxingItem(*p)) {
                LifeRest_KeepBestItem(arg0, p);
            }
        }
    }
    for (i = 5; i <= 8; i++) {
        p = Life_GetEquippedItem(i);
        if (LifeRest_IsRelaxingItem(*p)) {
            LifeRest_KeepBestItem(arg0, p);
        }
    }
}

#pragma cplusplus reset

void LifeItemList_RemoveAt(void *arg0, s32 arg1);
extern void LifeItemList_Add();
s32 LifeRest_IsRelaxingItem(s32 arg0) {
    s32 LifeRest_FindItem();
    return LifeRest_FindItem() != 0;
}

#pragma use_lmw_stmw on
/* Adds a relaxing article to the list, keeping only the best of the same family. */
void LifeRest_KeepBestItem(void *arg0, void *arg1) {
    s32 a = *(u16 *)arg1;
    s32 n = fn_1_469FD0();
    s32 i;
    s32 b;
    for (i = 0; i < n; i++) {
        b = *(u16 *)*(void **)LifeItemList_GetSlot(arg0, i);
        if (a != b && !(fn_1_4C3924(a) != 0 && fn_1_4C3924(b) != 0) && (fn_1_4C3944(a) == 0 || fn_1_4C3944(b) == 0)) {
            continue;
        }
        if (a <= b) {
            return;
        }
        LifeItemList_RemoveAt(arg0, i);
        break;
    }
    LifeItemList_Add(arg0, &arg1);
}
void LifeItemListIter_Set(void *arg0, s32 arg1, s32 arg2);
void *LifeItemListIter_Copy(void *arg0, void *arg1);
void LifeItemList_Erase(void *arg0, void *arg1, int *arg2);
void LifeItemList_RemoveAt(void *arg0, s32 arg1) {
    D7CF0_Pair c;
    D7CF0_Pair a;
    D7CF0_Pair b;

    LifeItemListIter_Set(&c, arg1, (s32)arg0);
    LifeItemList_Erase(&a, arg0, LifeItemListIter_Copy(&b, &c));
}

void LifeItemListIter_Set(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)&((LifeItemList *)arg0)->vtable = arg1;
    *(s32 *)&((LifeItemList *)arg0)->unk4 = arg2;
}

typedef struct LifeItemListIter {
    /* 00 */ int index;
} LifeItemListIter;

#pragma scheduling off
void *LifeItemListIter_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)&((LifeItemList *)arg0)->vtable = *(D7CF0_Pair *)&((LifeItemListIter *)arg1)->index; return arg0; }
#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)
void LifeItemList_Erase(void *arg0, void *arg1, int *arg2) {
    u32 i;
    u32 n;

    n = fn_1_46A640(arg1);
    i = LifeItemListIter_GetIndex(arg2);
    if (fn_1_46A640(arg1) != 0) {
        while (i < n - 1) {
            *LifeItemList_GetSlot(arg1, i) = *LifeItemList_GetSlot(arg1, i + 1);
            i++;
        }
        LifeItemList_PopBack(arg1);
        LifeItemListIter_Copy(arg0, arg2);
    } else {
        LifeItemList_GetEnd(arg0, arg1);
    }
}
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
int LifeItemListIter_GetIndex(int* arg0) { return ((LifeItemListIter *)arg0)->index; }

#pragma dont_inline on
void LifeItemList_PopBack(void *arg0) { LifeItemList_RemoveLast(arg0); }

#pragma dont_inline on
extern void LifeItemList_PopBack(void *);
extern void LifeItemList_GetEnd(void *, void *);
extern void *LifeRetirementScene_Create(void *, void *);
void LifeItemList_GetEnd(void *arg0, void *arg1) {
    LifeItemListIter_Set(arg0, fn_1_469FD0(arg1), (s32)arg1);
}

int LifeItemList_DropBlock(LifeItemList *);
int LifeItemList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    (*(s32 *)&((LifeItemList *)p)->unk4)--;
    if (--((LifeItemList *)p)->unkC < 0) {
        LifeItemList_DropBlock(arg0);
    }
    return 1;
}

s32 *LifeItemList_FindEntry_4C3EC8(void *, u32);
typedef struct LifeRest {
    /* 00 */ u8 pad0[0x10];
    /* 10 */ u8 obj10[4];
} LifeRest;

s32 *LifeItemList_FindEntry_4C3EC8(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (void *)((LifeRest *)arg0)->obj10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

#pragma cplusplus on
extern "C" int LifeItemList_DropBlock(LifeItemList *self) {
    DCF0Obj *node = ((DCF0Obj *)self->unk18);
    if ((void *)node == self->lifeItemList) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    self->unkC = 0x3f;
    *(s32 *)&self->unk8 -= 1;
    return 1;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Creates the retirement scene. */
void *LifeRetirementScene_Open(void *arg0, void *arg1) {
    void *p;
    if (gLifeRetirementScene[0] != 0) {
        return gLifeRetirementScene[0];
    }
    p = Memory_New(0x1BC0);
    if (p != 0) {
        p = LifeRetirementScene_Create(p, arg1);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    gLifeRetirementScene[0] = p;
    return p;
}

/* Starts the retirement scene. */
void *LifeRetirementScene_Create(void *a, void *b) {
    u8 *arg0 = (u8 *)a;
    FieldScene_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13EB10);
    RecordedCamera_Create(((LifeRetirementScene *)arg0)->recordedCamera);
    *(s32 *)((u8 *)&((LifeRetirementScene *)arg0)->sceneMan) = 0;
    ((LifeRetirementScene *)arg0)->unk1A9C = 0;
    Scene_Init(&((LifeRetirementScene *)arg0)->scene1AA0);
    ((LifeRetirementScene *)arg0)->unk1BA0 = 0;
    ((LifeRetirementScene *)arg0)->unk1BA4 = 0;
    ((LifeRetirementScene *)arg0)->unk1BAC = 0;
    ((LifeRetirementScene *)arg0)->unk1BB0 = 0;
    ((LifeRetirementScene *)arg0)->unk38 = 1;
    ((LifeRetirementScene *)arg0)->unk1A94 = 0;
    ((LifeRetirementScene *)arg0)->unk1A98 = 0;
    return a;
}

extern void FileList_AddFile(void *, s32);
/* Deletes the retirement scene. */
void LifeRetirementScene_Destroy(LifeRetirementScene *self) {
    FieldScene_Release((u8 *)self);
    if (self->sceneMan != 0) {
        SceneMan_Destroy(self->sceneMan, 1);
        *(s32 *)((u8 *)&self->sceneMan) = 0;
    }
    gLifeRetirementScene[0] = 0;
}

/* Asks for the files of the retirement scene. */
void LifeRetirementScene_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(((LifeRetirementScene *)arg0)->fileList, FILE_demo_myliferetire);
    FileList_AddFile(((LifeRetirementScene *)arg0)->fileList, FILE_env_paper_effect);
    FileList_SetLoading(((LifeRetirementScene *)arg0)->fileList, 1);
}

extern u8 *gMatch;
extern void *MatchLooks_Get(void);
extern int MatchLooks_IsAllDone();
extern s32 MatchLooks_IsSceneDone(void *);
extern void MatchLooks_StartForScene();
extern int Match_IsLifeMode(void);
/* Waits for the files and the look of the player in the retirement scene. */
void LifeRetirementScene_WaitFiles(LifeRetirementScene *self) {
    Tbl4C4188 *s;
    Ent4C *e;
    int id;
    int i;
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0 && MatchLooks_IsSceneDone(MatchLooks_Get()) != 0) {
        if (self->unk1A94 == 0) {
            e = 0;
            s = (Tbl4C4188 *)(gMatch + 0x6D8);
            if (Match_IsLifeMode() != 0) {
                id = Life_GetPlayerId();
                for (i = 0; i < 40; i++) {
                    if (id == s->ent[i].id) {
                        e = &s->ent[i];
                        break;
                    }
                }
                self->unk1A94 = e->val;
            } else {
                self->unk1A94 = *(s32 *)(gMatch + 0x20000 - 0x6078);
            }
            MatchLooks_StartForScene(MatchLooks_Get(), (u8 *)&self->unk1A94, (u8 *)s, 0, 0);
        }
        if (FileList_IsLoading(self->fileList) == 0) {
            self->unk38 = 3;
        }
    }
}

#pragma dont_inline reset
typedef struct { f32 v; u32 b; } R4C429C;
extern R4C429C Ballpark_GetDugoutSpot(void *, s32);
extern void *gStadium;
extern void *SceneMan_Create(void *);
extern void fn_1_61FB30();
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
const CondEntry condTable[20] = {
    { 10, 2, 20, 0, 115 },
    { 11, 2, 20, 0, 116 },
    { 12, 2, 30, 0, 117 },
    { 13, 3, 30, 0, 118 },
    { 14, 3, 30, 0, 119 },
    { 15, 4, 40, 0, 120 },
    { 16, 4, 40, 0, 121 },
    { 17, 5, 30, 0, 122 },
    { 18, 5, 30, 0, 123 },
    { 3, 0, 50, 0, 132 },
    { 8, 1, 50, 0, 133 },
    { 5, 1, 40, 0, 134 },
    { 7, 2, 30, 0, 135 },
    { 8, 3, 20, 0, 136 },
    { 7, 2, 70, 0, 137 },
    { 8, 3, 50, 0, 138 },
    { 9, 3, 30, 0, 139 },
    { 10, 4, 20, 0, 140 },
    { 9, 3, 70, 0, 141 },
    { 10, 4, 50, 0, 142 }
};

/* Sets up the stadium and the player and starts the retirement scene. */
void LifeRetirementScene_Start(u8 *self) {
    u8 *team;
    void *p;
    R4C429C r;
    LoadingSign_Show(0);
    team = gMatch + 0x6D8;
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    RecordedCamera_Load(((LifeRetirementScene *)self)->recordedCamera, FILE_demo_myliferetire, 0x40011324);
    ModelSet_Init(((LifeRetirementScene *)self)->obj70, ((LifeRetirementScene *)self)->unk48, 0);
    p = Memory_New(0x70);
    if (p != 0) p = SceneMan_Create(p);
    ((LifeRetirementScene *)self)->sceneMan = p;
    SceneMan_CreateModel(((LifeRetirementScene *)self)->sceneMan, self + OFFSET_OF(LifeRetirementScene, obj70), 1);
    SceneMan_SetVisible(((LifeRetirementScene *)self)->sceneMan, 1);
    SceneMan_Dress(((LifeRetirementScene *)self)->sceneMan, 5, team, ((LifeRetirementScene *)self)->unk1A94);
    Model_SetGloveShape(*(void **)((u8 *)((LifeRetirementScene *)self)->sceneMan + 0x18), 0);
    *(u8 *)((u8 *)((LifeRetirementScene *)self)->sceneMan + 0x60) = 0;
    SceneMan_StartClip(((LifeRetirementScene *)self)->sceneMan, FILE_demo_myliferetire, 0x40000024, 0);
    ((LifeRetirementScene *)self)->unk1BA4 = 0;
    r = Ballpark_GetDugoutSpot(gStadium, 0);
    if (r.v < 0.0f) {
        ((LifeRetirementScene *)self)->unk1BB0 = 1;
        ((LifeRetirementScene *)self)->recordedCamera[60] = 1;
        fn_1_319FE8(*(void **)((u8 *)((LifeRetirementScene *)self)->sceneMan + 0x18), 1);
    }
        Fade_UncoverFrom(0x1E, 0, 0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x3C2D);
        Sound_PlayEffect(Engine_GetSound(), 0x20D3);
}
void RecordedCamera_Apply(void *, void *);
void SceneMan_Update(void *);
void Fade_CoverWith(s32, s32, s32, s32);
typedef struct { s32 id[7]; } SeqTex4C4438;
__declspec(section ".rodata") static SeqTex4C4438 seqTexA4C4438 = { 0x40000024, 0x4000A784, 0x40000CA4, 0x400031A4, 0x400051A4, 0x40007164, 0x40007FA4 };
__declspec(section ".rodata") static SeqTex4C4438 seqTexB4C4438 = { 0x40000024, 0x4000A784, 0x40001F04, 0x40003FA4, 0x40005FC4, 0x40007164, 0x40007FA4 };
#pragma dont_inline off
static inline void setSequenceTex4C4438(u8 *self, u32 n)
{
    SeqTex4C4438 texA = seqTexA4C4438;
    SeqTex4C4438 texB = seqTexB4C4438;
    if (n < 7) {
        s32 kind = *(s32 *)((u8 *)gStadium + 0x44);
        if (kind == 9 || kind == 0x11) {
            SceneMan_StartClip(((LifeRetirementScene *)self)->sceneMan, FILE_demo_myliferetire, texB.id[n], 0);
        } else {
            SceneMan_StartClip(((LifeRetirementScene *)self)->sceneMan, FILE_demo_myliferetire, texA.id[n], 0);
        }
    }
}
/* Moves the retirement scene from shot to shot until it ends. */
void LifeRetirementScene_Update(u8 *self)
{
    s32 done;
    void *player;

    if (((LifeRetirementScene *)self)->unk38 != 5) {
        return;
    }
    done = 0;
    FieldScene_Update(self);
    if (RecordedCamera_Advance(((LifeRetirementScene *)self)->recordedCamera) == 0) {
        if (((LifeRetirementScene *)self)->unk1BA0 >= 6) {
            done = 1;
        } else {
            RecordedCamera_Start(self + OFFSET_OF(LifeRetirementScene, recordedCamera), ++((LifeRetirementScene *)self)->unk1BA0);
            setSequenceTex4C4438(self, ++((LifeRetirementScene *)self)->unk1BA4);
            fn_1_319FE8(*(void **)((u8 *)((LifeRetirementScene *)self)->sceneMan + 0x18), ((LifeRetirementScene *)self)->unk1BB0);
        }
    }
    RecordedCamera_Apply(self + OFFSET_OF(LifeRetirementScene, recordedCamera), Scene_GetCamera(((LifeRetirementScene *)self)->scene, 0));
    SceneMan_Update(((LifeRetirementScene *)self)->sceneMan);
    player = gStadium;
    if (player != 0) {
        CameraDirector_UseCamera(player, Scene_GetCamera(((LifeRetirementScene *)self)->scene, 0));
    }
    if (done) {
        Fade_CoverWith(0xA, 0, 0, 0);
        ((LifeRetirementScene *)self)->unk38 = 6;
        Sound_PlayEffect(Engine_GetSound(), 0x40F);
    }
    ((LifeRetirementScene *)self)->unk1A9C = ((LifeRetirementScene *)self)->unk1A9C + 1;
}
#pragma dont_inline reset

void *lbl_1_data_13EA88[16] = {
    0, 0, (void *)LifeStatsTitle_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)Life_BuildYearLabel
};
void *lbl_1_data_13EAC8[8] = {
    0, 0, (void *)fn_1_61FB30, (void *)Life_FollowPlayerMove, (void *)fn_1_4C3618, (void *)fn_1_4C3614,
    (void *)fn_1_4C3610, (void *)fn_1_4C3390
};
void *lbl_1_data_13EAE8[3] = { 0, 0, (void *)fn_1_4C32E0 };
void *lbl_1_data_13EAF4[3] = { 0, 0, (void *)fn_1_4C3670 };
void *lbl_1_data_13EB00[4] = { 0, 0, (void *)fn_1_4C3784, 0 };

void *lbl_1_data_13EB10[16] = {
    0, 0, (void *)LifeRetirementScene_Delete, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)LifeRetirementScene_Destroy, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)LifeRetirementScene_Start, (void *)LifeRetirementScene_RequestFiles, (void *)LifeRetirementScene_WaitFiles,
    (void *)LifeRetirementScene_Update, (void *)FieldScene_UpdateLeave, 0
};
