/* FielderSelectMenu, ArrangeMenu and ArrangeRosterMenu. Code from 0x2E088 to 0x328C0 of ovl_main. */
#include "common.h"
#include "game/arrange/kept_team_data.h"
#include "game/arrange/pick_hold_data.h"
#include "game/arrange/edit_team_data.h"
#include "game/season/ui/save_job_data.h"
#include "game/arrange/player_pick_menu_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/roster/player.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/arrange_roster.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/boot_scene.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_picker.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/roster/player_table.h"
#include "game/season/search_session_and_feats.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/message_window.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/palette_anim.h"
#include "engine/2d/picture_group.h"
#include "game/life/life_trait_panel.h"
#include "game/roster/player_list_sort.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/pane.h"
#include "game/arrange/edit_team.h"
#include "game/arrange/player_pick_menu.h"
#include "game/arrange/strength_chart.h"
#include "game/arrange/team_strength.h"
#include "game/save/save_jobs.h"

/* Arrange Menu: 0x5F00 bytes. */
typedef struct ArrangeMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x293C];
    /* 2940 */ u8 obj2940[0x9C8];
    /* 3308 */ s32 unk3308;
    /* 330C */ s32 unk330C;
    /* 3310 */ u8 obj3310[0x6C];
    /* 337C */ void *unk337C;
    /* 3380 */ void *unk3380;
    /* 3384 */ u8 pad3384[0xC];
    /* 3390 */ u8 obj3390[0x700];
    /* 3A90 */ u8 obj3A90[0x700];
    /* 4190 */ void *unk4190;
    /* 4194 */ u8 pad4194[0xC];
    /* 41A0 */ u8 obj41A0[0xE0];
    /* 4280 */ void *chart;
    /* 4284 */ u8 obj4284[0x4];
    /* 4288 */ u8 pad4288[0x1C78];
} ArrangeMenu;

/* Arrange Save: 0x70 bytes. */
typedef struct ArrangeSave {
    /* 00 */ void *vtable;
    u8 pad4[0x64];
    /* 68 */ void *unk68;
    /* 6C */ u8 unk6C;
    /* 6D */ u8 unk6D;
    u8 pad6E[0x2];
} ArrangeSave;
s32 TeamCounts_GetAll(void *);
s32 TeamCounts_GetMinors(void *);
s32 TeamCounts_GetAllFielders(void *);
int TeamCounts_GetMinorPitchers(int *);
void *Player_CreateCopy(void *, void *);
u8 fn_1_16EA4(void *);
void EditTeam_SetPlayer(void *, void *, void *);
void *Player_Destroy(void *, int);
#pragma cplusplus on
class VObjDel30620 {
public:
    virtual void v08(s32);
};
struct Obj2EC2C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(s32);
};
struct Obj30DE0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
class Obj30888 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC();
};
#pragma cplusplus reset
extern void TeamListsMenu_Release(void *);
extern u8 gKeptArrangeTeam[9224];
void *Arrange_GetEditedSlot(void);
void KeptTeam_Clear(u8 *);
void KeptTeam_AddPlayer(u8 *, void *);
void EditTeam_CopyOrderBlock(void *, void *);
extern void *lbl_1_data_3028[];
extern void *TeamListsMenu_Create(void *);
extern void Arrange_MarkIfChanged(void);
extern void *memcpy(void *, const void *, u32);
extern void *memset(void *, int, u32);
extern void *lbl_1_data_2E98[];
extern void *ArrangeRosterMenu_Create(void*);
extern void* Player_GetUniformNumber(void*);
extern int PlayerList_FreeBlocks(void*);
extern u32 gArrangeNeedsSave[];
int Arrange_IsChanged(void);
void ArrangeMenu_RequestSave(void* arg0);
void* PlayerPickMenu_GetCursorSide(u8* arg0);
s32 PickHold_GetSide(void *arg0);
int PickHold_GetIndex(int* arg0);
s32 TeamCounts_GetFielders(void *arg0);
void* EditTeam_CountGroups(void* arg0);

void fn_1_2E088(void *arg0) {
    ((u8 *)arg0)[4] = 0;
    ((s32 *)arg0)[0] = 0;
}

#pragma force_active on
void fn_1_2E098(void *arg0, void *arg1, u8 arg2) {
    memcpy(arg0, arg1, 4);
    ((u8 *)arg0)[4] = arg2;
}
#pragma force_active reset

void fn_1_2E0D8(void *arg0, s32 arg1, u8 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = arg2;
}

#pragma force_active on
void fn_1_2E0E4(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
    ((s32 *)arg0)[1] = arg2;
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = arg3;
}
#pragma force_active reset

s32 fn_1_2E0F4(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

#pragma force_active on
void fn_1_2E100(void *arg0, void *arg1) {
    memcpy(arg1, arg0, 4);
}
#pragma force_active reset

u8 fn_1_2E114(void *arg0) {
    return ((u8 *)arg0)[4];
}

/* Leaves a filter of the player search without asking for any position. */
void PositionFilter_Clear(void *arg0) {
    ((u8 *)arg0)[4] = 0;
    ((s32 *)arg0)[0] = 0;
}

/* Sets the position a filter of the player search asks for, from a copy. */
#pragma force_active on
void PositionFilter_SetFrom(void *arg0, void *arg1, u8 arg2) {
    memcpy(arg0, arg1, 4);
    ((u8 *)arg0)[4] = arg2;
}
#pragma force_active reset

/* Sets the position a filter of the player search asks for, with one number. */
void PositionFilter_SetValue(void *arg0, s32 arg1, u8 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = arg2;
}

/* Sets the position a filter of the player search asks for, with two numbers. */
#pragma force_active on
void PositionFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
    ((s32 *)arg0)[1] = arg2;
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = arg3;
}
#pragma force_active reset

/* Gives one of the numbers of the position a filter asks for. */
s32 PositionFilter_GetValue(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

/* Copies the position a filter asks for to another place. */
#pragma force_active on
void PositionFilter_CopyTo(void *arg0, void *arg1) {
    memcpy(arg1, arg0, 4);
}
#pragma force_active reset

/* Tells whether a filter of the player search asks for a position. */
u8 PositionFilter_IsUsed(void *arg0) {
    return ((u8 *)arg0)[4];
}

/* Leaves a filter of the player search without asking for any range of numbers, such as age. */
void RangeFilter_Clear(void *arg0) {
    ((u8 *)arg0)[8] = 0;
    ((s32 *)arg0)[0] = 0;
    ((s32 *)arg0)[1] = 0;
}

/* Sets the range of numbers, such as age a filter of the player search asks for, from a copy. */
#pragma force_active on
void RangeFilter_SetFrom(void *arg0, void *arg1, u8 arg2) {
    memcpy(arg0, arg1, 8);
    ((u8 *)arg0)[8] = arg2;
}
#pragma force_active reset

/* Sets the range of numbers, such as age a filter of the player search asks for, with one number. */
#pragma force_active on
void RangeFilter_SetValue(void *arg0, s32 arg1, u8 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[8] = arg2;
}
#pragma force_active reset

/* Sets the range of numbers, such as age a filter of the player search asks for, with two numbers. */
void RangeFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
    ((s32 *)arg0)[0] = arg1;
    ((s32 *)arg0)[1] = arg2;
    ((u8 *)arg0)[8] = arg3;
}

/* Gives one of the numbers of the range of numbers, such as age a filter asks for. */
s32 RangeFilter_GetValue(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

/* Copies the range of numbers, such as age a filter asks for to another place. */
#pragma force_active on
void RangeFilter_CopyTo(void *arg0, void *arg1) {
    memcpy(arg1, arg0, 8);
}
#pragma force_active reset

/* Tells whether a filter of the player search asks for a range of numbers, such as age. */
s32 RangeFilter_IsUsed(u8 *arg0) {
    return arg0[8];
}

typedef struct ShortNameFilter {
    /* 0000 */ u8 pad0[0x14];
    /* 0014 */ u8 obj14[0x4];
} ShortNameFilter;
/* Leaves a filter of the player search without asking for any short name. */
void ShortNameFilter_Clear(void *arg0) {
    s32 i;
    *(((ShortNameFilter *)arg0)->obj14) = 0;
    for (i = 0; i < 10; i++) {
        ((u16 *)arg0)[i] = 0;
    }
}

/* Sets the short name a filter of the player search asks for, from a copy. */
void ShortNameFilter_SetFrom(void *arg0, void *arg1, u8 arg2) {
    memcpy(arg0, arg1, 0x14);
    ((u8 *)arg0)[0x14] = arg2;
}

/* Sets the short name a filter of the player search asks for, with one number. */
#pragma force_active on
void ShortNameFilter_SetValue(void *arg0, u16 arg1, u8 arg2) {
    *(u16 *)arg0 = arg1;
    *(((ShortNameFilter *)arg0)->obj14) = arg2;
}
#pragma force_active reset

/* Sets the short name a filter of the player search asks for, with two numbers. */
#pragma force_active on
void ShortNameFilter_SetPair(void *arg0, u16 arg1, u16 arg2, u8 arg3) {
    *(u16 *)arg0 = arg1;
    *((u16 *)arg0 + 1) = arg2;
    *(((ShortNameFilter *)arg0)->obj14) = arg3;
}
#pragma force_active reset

/* Gives one of the numbers of the short name a filter asks for. */
#pragma force_active on
u16 ShortNameFilter_GetValue(u16 *arg0, s32 arg1) {
    return arg0[arg1];
}
#pragma force_active reset

/* Copies the short name a filter asks for to another place. */
void ShortNameFilter_CopyTo(void *arg0, void *arg1) {
    memcpy(arg1, arg0, 0x14);
}

/* Tells whether a filter of the player search asks for a short name. */
u8 ShortNameFilter_IsUsed(void *arg0) {
    return *(((ShortNameFilter *)arg0)->obj14);
}

typedef struct LongNameFilter {
    /* 0000 */ u8 pad0[0x1C];
    /* 001C */ u8 obj1C[0x4];
} LongNameFilter;
/* Leaves a filter of the player search without asking for any last or first name. */
void LongNameFilter_Clear(void *arg0) {
    s32 i;
    *(((LongNameFilter *)arg0)->obj1C) = 0;
    for (i = 0; i < 14; i++) {
        ((u16 *)arg0)[i] = 0;
    }
}

void SaveJob_SetSection(void *arg0, s32 arg1);
void SaveJob_SetBuffer(void *arg0, s32 arg1, s32 arg2);
extern void *EditTeam_GetPlayer(void *);
void Player_SetLevel(void *arg0, u32 arg1);
/* Sets the last or first name a filter of the player search asks for, from a copy. */
void LongNameFilter_SetFrom(void *arg0, void *arg1, u8 arg2) {
    memcpy(arg0, arg1, 0x1c);
    ((u8 *)arg0)[0x1c] = arg2;
}

/* Sets the last or first name a filter of the player search asks for, with one number. */
#pragma force_active on
void LongNameFilter_SetValue(void *arg0, u16 arg1, u8 arg2) {
    *(u16 *)arg0 = arg1;
    *(((LongNameFilter *)arg0)->obj1C) = arg2;
}
#pragma force_active reset

/* Sets the last or first name a filter of the player search asks for, with two numbers. */
#pragma force_active on
void LongNameFilter_SetPair(void *arg0, u16 arg1, u16 arg2, u8 arg3) {
    *(u16 *)arg0 = arg1;
    *((u16 *)arg0 + 1) = arg2;
    *(((LongNameFilter *)arg0)->obj1C) = arg3;
}
#pragma force_active reset

/* Gives one of the numbers of the last or first name a filter asks for. */
#pragma force_active on
u16 LongNameFilter_GetValue(u16 *arg0, s32 arg1) {
    return arg0[arg1];
}
#pragma force_active reset

/* Copies the last or first name a filter asks for to another place. */
void LongNameFilter_CopyTo(void *arg0, void *arg1) {
    memcpy(arg1, arg0, 0x1c);
}

/* Tells whether a filter of the player search asks for a last or first name. */
u8 LongNameFilter_IsUsed(void *arg0) {
    return *(((LongNameFilter *)arg0)->obj1C);
}

/* Leaves a filter of the player search without asking for any range of letters of an ability. */
void GradeFilter_Clear(void *arg0) {
    ((u8 *)arg0)[8] = 0;
    ((s32 *)arg0)[0] = 0;
    ((s32 *)arg0)[1] = 0;
}

/* Sets the range of letters of an ability a filter of the player search asks for, from a copy. */
#pragma force_active on
void GradeFilter_SetFrom(void *arg0, void *arg1, u8 arg2) {
    memcpy(arg0, arg1, 8);
    ((u8 *)arg0)[8] = arg2;
}
#pragma force_active reset

/* Sets the range of letters of an ability a filter of the player search asks for, with one number. */
#pragma force_active on
void GradeFilter_SetValue(void *arg0, s32 arg1, u8 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[8] = arg2;
}
#pragma force_active reset

/* Sets the range of letters of an ability a filter of the player search asks for, with two numbers. */
void GradeFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
    ((s32 *)arg0)[0] = arg1;
    ((s32 *)arg0)[1] = arg2;
    ((u8 *)arg0)[8] = arg3;
}

/* Gives one of the numbers of the range of letters of an ability a filter asks for. */
s32 GradeFilter_GetValue(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

/* Copies the range of letters of an ability a filter asks for to another place. */
#pragma force_active on
void GradeFilter_CopyTo(void *arg0, void *arg1) {
    memcpy(arg1, arg0, 8);
}
#pragma force_active reset

/* Tells whether a filter of the player search asks for a range of letters of an ability. */
s32 GradeFilter_IsUsed(u8 *arg0) {
    return arg0[8];
}

void fn_1_2E460(void *arg0) {
    ((u8 *)arg0)[1] = 0;
    ((u8 *)arg0)[0] = 0;
}

#pragma force_active on
void fn_1_2E470(void *arg0, void *arg1, u8 arg2) {
    memcpy(arg0, arg1, 1);
    ((u8 *)arg0)[1] = arg2;
}
#pragma force_active reset

void fn_1_2E4B0(void *arg0, s32 arg1, u8 arg2) {
    ((u8 *)arg0)[0] = arg1;
    ((u8 *)arg0)[1] = arg2;
}

#pragma force_active on
void fn_1_2E4BC(u8 *arg0, u8 arg1, s32 arg2, u8 arg3) {
    arg0[0] = arg1;
    arg0[1] = arg3;
}
#pragma force_active reset

u8 fn_1_2E4C8(u8 *arg0, s32 arg1) {
    return arg0[arg1];
}

#pragma force_active on
void fn_1_2E4D0(void *arg0, void *arg1) {
    memcpy(arg1, arg0, 1);
}
#pragma force_active reset

s32 fn_1_2E4E4(u8 *arg0) {
    return arg0[1];
}

void fn_1_2E4EC(void *arg0) {
    ((u8 *)arg0)[4] = 0;
    ((s32 *)arg0)[0] = 0;
}

#pragma force_active on
void fn_1_2E4FC(void *arg0, void *arg1, u8 arg2) {
    memcpy(arg0, arg1, 4);
    ((u8 *)arg0)[4] = arg2;
}
#pragma force_active reset

void fn_1_2E53C(void *arg0, s32 arg1, u8 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = arg2;
}

#pragma force_active on
void fn_1_2E548(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
    ((s32 *)arg0)[1] = arg2;
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = arg3;
}
#pragma force_active reset

s32 fn_1_2E558(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

#pragma force_active on
void fn_1_2E564(void *arg0, void *arg1) {
    memcpy(arg1, arg0, 4);
}
#pragma force_active reset

u8 fn_1_2E578(void *arg0) {
    return ((u8 *)arg0)[4];
}

/* Leaves a filter of the player search without asking for any special ability. */
void AbilityFilter_Clear(void *arg0) {
    ((u8 *)arg0)[4] = 0;
    ((s32 *)arg0)[0] = 0;
}

/* Sets the special ability a filter of the player search asks for, from a copy. */
#pragma force_active on
void AbilityFilter_SetFrom(void *arg0, void *arg1, u8 arg2) {
    memcpy(arg0, arg1, 4);
    ((u8 *)arg0)[4] = arg2;
}
#pragma force_active reset

/* Sets the special ability a filter of the player search asks for, with one number. */
void AbilityFilter_SetValue(void *arg0, s32 arg1, u8 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = arg2;
}

/* Sets the special ability a filter of the player search asks for, with two numbers. */
#pragma force_active on
void AbilityFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
    ((s32 *)arg0)[1] = arg2;
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = arg3;
}
#pragma force_active reset

/* Gives one of the numbers of the special ability a filter asks for. */
s32 AbilityFilter_GetValue(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

/* Copies the special ability a filter asks for to another place. */
#pragma force_active on
void AbilityFilter_CopyTo(void *arg0, void *arg1) {
    memcpy(arg1, arg0, 4);
}
#pragma force_active reset

void *ArrangeSave_Create(void *);
extern void* lbl_1_bss_4B38[];
extern void *lbl_1_data_2E18[];
/* Tells whether a filter of the player search asks for a special ability. */
u8 AbilityFilter_IsUsed(void *arg0) {
    return ((u8 *)arg0)[4];
}

/* Creates the job that saves the teams made in Arrange, if there is none. */
void *ArrangeSave_Start(void *arg0) {
    void *p;
    if (lbl_1_bss_4B38[0] != 0) {
        return lbl_1_bss_4B38[0];
    }
    p = Memory_New(0x70);
    if (p != 0) {
        p = ArrangeSave_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        lbl_1_bss_4B38[0] = p;
    }
    return p;
}

/* Prepares the job that saves the Arrange teams, with memory for all of them. */
void *ArrangeSave_Create(void *arg0) {
    SaveJob_Create(arg0);
    ((ArrangeSave *)arg0)->vtable = (u8 *)lbl_1_data_2E18;
    lbl_1_bss_4B38[0] = 0;
    ((ArrangeSave *)arg0)->unk68 = 0;
    ((ArrangeSave *)arg0)->unk6C = 0;
    ((ArrangeSave *)arg0)->unk6D = 0;
    SaveJob_SetSection(arg0, 2);
    ((ArrangeSave *)arg0)->unk68 = Memory_NewArray(0x36B00);
    memset(((ArrangeSave *)arg0)->unk68, 0, 0x36B00);
    SaveJob_SetBuffer(arg0, ((s32)((ArrangeSave *)arg0)->unk68), 0x36B00);
    return arg0;
}

/* Sets which part of the saved game a job reads or writes. */
void SaveJob_SetSection(void *arg0, s32 arg1) {
    ((SaveJob *)arg0)->unk3C = arg1;
}

void* ArrangeSave_Get(void);
/* Sets the memory a save job works with. */
void SaveJob_SetBuffer(void *arg0, s32 arg1, s32 arg2) {
    ((SaveJob *)arg0)->unk40 = arg1;
    ((SaveJob *)arg0)->unk44 = arg2;
}

/* Frees the job that saves the Arrange teams. */
void *ArrangeSave_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((ArrangeSave *)arg0)->vtable = (u8 *)lbl_1_data_2E18;
        if (((ArrangeSave *)arg0)->unk68 != 0) {
            Memory_DeleteArray(((ArrangeSave *)arg0)->unk68);
            ((ArrangeSave *)arg0)->unk68 = 0;
        }
        SaveJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Asks for the end of the job that saves the Arrange teams. */
void ArrangeSave_Stop(void) {
    if (ArrangeSave_Get() != 0) {
        UpdateTask_SetFinished(ArrangeSave_Get(), 1);
    }
}

/* Closes the job that saves the Arrange teams and forgets it. */
void ArrangeSave_Release(void) {
    SaveJob_Release();
    if (SearchSession_Get() != 0) {
        SearchSession_Close();
    }
    lbl_1_bss_4B38[0] = 0;
}

void* ArrangeSave_Get(void);
/* Gives the job that saves the Arrange teams. */
void* ArrangeSave_Get(void) { return lbl_1_bss_4B38[0]; }

void Arrange_ClearChanged(void);
/* Packs the 32 teams of Arrange just before writing them. */
void ArrangeSave_PackTeams(void *arg0) {
    Arrange_PackTeams(((ArrangeSave *)arg0)->unk68);
}

/* After writing, notes that nothing is left to save. */
void ArrangeSave_End(void) {
    Arrange_ClearChanged();
}

/* Notes that the Arrange teams have nothing left to save. */
void Arrange_ClearChanged(void) {
    ((u8 *)gArrangeNeedsSave)[0] = 0;
}

/* Reads the part of the saved game with the teams of Arrange. */
void Arrange_LoadSaveSection(void *arg0) {
    Arrange_UnpackTeams(M2C_FIELD(arg0, void **, 0x68));
}

#pragma dont_inline on
void fn_1_2E864(void *arg0) {
    SaveJob_SetSection(arg0, 2);
    ((u8 *)arg0)[0x6D] = 0;
    SaveJob_Write(arg0);
}

void fn_1_2E8A4(void *arg0) {
    SaveJob_SetSection(arg0, 2);
    ((u8 *)arg0)[0x6D] = 1;
    SaveJob_Write(arg0);
}

extern s32 SaveJob_GetSection(void *);
extern s32 SaveJob_GetBuffer(void *);
extern s32 SaveJob_GetBufferSize(void *);
extern void fn_1_2E978(void *);
void fn_1_2E8E4(void *arg0) {
    extern void MainSavePort_StartDirectWrite(s32, s32, s32, s32);
    s32 b;
    s32 c;
    if (((u8 *)arg0)[0x6D] != 0) {
        c = SaveJob_GetBufferSize(arg0);
        b = SaveJob_GetBuffer(arg0);
        MainSavePort_StartDirectWrite(*(s32 *)((u8 *)arg0 + 0x38), SaveJob_GetSection(arg0), b, c);
    } else {
        fn_1_2E978(arg0);
    }
}

#pragma dont_inline reset

/* Tells which part of the saved game a job works with. */
s32 SaveJob_GetSection(void *arg0) {
    return ((SaveJob *)arg0)->unk3C;
}

/* Gives the memory a save job works with. */
s32 SaveJob_GetBuffer(void *arg0) {
    return ((SaveJob *)arg0)->unk40;
}

/* Tells how big the memory of a save job is. */
s32 SaveJob_GetBufferSize(void *arg0) {
    return ((SaveJob *)arg0)->unk44;
}

#pragma dont_inline on
void fn_1_2E978(void *arg0) {
    s32 b;
    s32 c;
    c = SaveJob_GetBufferSize(arg0);
    b = SaveJob_GetBuffer(arg0);
    MainSavePort_StartWrite((void *)M2C_FIELD(arg0, s32 *, 0x38), SaveJob_GetSection(arg0), (void *)b, c);
}
#pragma dont_inline reset

void fn_1_2E9E0(void *arg0) {
    ((u8 *)arg0)[0x6C] = 1;
}

u8 fn_1_2E9EC(void *arg0) {
    return ((u8 *)arg0)[0x6C];
}

void fn_1_2E9F4(void *arg0) {
    ((u8 *)arg0)[0x6C] = 0;
}

void fn_1_2EA00(void) {
}

void fn_1_2EA04(void) {
}

void fn_1_2EA08(void) {
}

s32 fn_1_2EA0C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48);
}

int fn_1_2EA14(void) {
    return !fn_1_2EA3C();
}

int fn_1_2EA3C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

s32 fn_1_2EA44(void *arg0, s32 arg1) {
    return ((s32 *)((char *)arg0 + 0x5C))[arg1];
}

u8 fn_1_2EA54(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x64);
}

void fn_1_2EA5C(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x64) != 0) {
        M2C_FIELD(arg0, u8 *, 0x65) = 1;
        M2C_FIELD(arg0, u8 *, 0x64) = 0;
    }
}

void *FielderSelectMenu_Create(void *arg0);

/* Creates the Fielder Select screen of Arrange. */
void *FielderSelectMenu_New(void *arg0) {
    void *p = Memory_New(0xE360);
    if (p != 0) {
        p = FielderSelectMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the Fielder Select screen. */
void* FielderSelectMenu_Create(void* arg0) {
    ArrangeRosterMenu_Create(arg0);
    return (*(void**)arg0 = lbl_1_data_2E98, arg0);
}

extern void *ArrangeRosterMenu_Destroy(void *, int);
#pragma scheduling 750
/* Frees the Fielder Select screen. */
s32 FielderSelectMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ArrangeRosterMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

/* Gets the Fielder Select screen ready before its files load. */
void FielderSelectMenu_Init(void *arg0) {
    void *fn_1_1B450(void *);
    PlayerPickMenu_Init(arg0);
    fn_1_1B460(fn_1_1B450(arg0), 0);
}

/* Frees the parts of the Fielder Select screen when it closes. */
void FielderSelectMenu_Release(void *arg0) {
    PlayerPickMenu_Release(arg0);
}

/* One frame of the Fielder Select screen. */
void FielderSelectMenu_Update(void *arg0) {
    PlayerPickMenu_Update(arg0);
}

#pragma cplusplus on
class Obj2EBB8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus on
/* Goes to the Arrange menu or to Pitcher Select. */
extern "C" int FielderSelectMenu_SelectOption(Obj2EBB8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x51, 0);
        return 1;
    case 1:
        arg0->vfC0(0x5E, 0);
        return 1;
    }
    return 0;
}
typedef struct FielderSelectMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B30];
    /* 2B34 */ s32 unk2B34;
    /* 2B38 */ u8 pad2B38[0x4];
    /* 2B3C */ s32 unk2B3C;
    /* 2B40 */ s32 unk2B40;
    /* 2B44 */ u8 pad2B44[0x8];
    /* 2B4C */ u8 obj2B4C[0x1D8];
    /* 2D24 */ u8 obj2D24[0x28];
    /* 2D4C */ void *unk2D4C;
    /* 2D50 */ void *unk2D50;
    /* 2D54 */ u8 pad2D54[0x8];
    /* 2D5C */ u8 obj2D5C[0x7C74];
    /* A9D0 */ u8 objA9D0[0x4];
} FielderSelectMenu;
#pragma cplusplus reset
/* Creates the options of Fielder Select, the second one to go to the pitchers. */
extern "C" void FielderSelectMenu_BuildOptions(u8 *arg0) {
    PlayerPickMenu_BuildOptions(arg0);
    Picture_Load(((Obj2EC2C *)(((FielderSelectMenu *)arg0)->obj2D24))->vf14(1), FILE_env_arrange_player, 0x4000051C);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void* PlayerPickMenu_GetPlaceNumber(void* arg0, void* arg1);
extern "C" s32 FielderSelectMenu_AddMinorsPlace(void *arg0, void *arg1);
extern "C" s32 FielderSelectMenu_AddMajorsPlace(void *arg0, void *arg1);
extern "C" u8 Player_GetMainPosition(void *);
extern "C" void *EditTeam_GetPlayerAt(void *arg0);
extern "C" void *EditTeam_GetPlayerCount(void *arg0);
extern "C" int PlayerList_Empty(void* arg0);
extern "C" void* PlayerPickMenu_GetSide(u8* arg0, s32 arg1);
#pragma dont_inline on
#pragma use_lmw_stmw on
struct Item2EC80 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); virtual void v48(); virtual void v4C(s32, s32, s32); };
struct List2EC80 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual Item2EC80 *v14(s32); };
struct A2EC80 { u8 pad[0x1C0]; List2EC80 list; u8 pad2[0x1E8 - 0x1C4]; s32 count; s32 pages; };
extern "C" void PlayerPlate_SetNumberVisible(void *, s32);
/* Fills the table with the fielders of the team, and two free places if there is room. */
extern "C" void FielderSelectMenu_FillOwnTeam(u8 *self, s32 arg1, A2EC80 *a, s32 flag) {
    u8 buf[0xE4];
    u8 *r;
    s32 good;
    s32 i;
    s32 n;
    r = (u8 *)PlayerPickMenu_GetSide(self, arg1);
    good = 0;
    ((s32 (*)(s32))PlayerList_Empty)((s32)(r + 0x504));
    PickPage_Clear(a);
    n = (s32)((void *(*)(void *))EditTeam_GetPlayerCount)(((FielderSelectMenu *)self)->objA9D0);
    for (i = 0; i < n; i++) {
        Player_CreateCopy(buf, ((void *(*)(void *, s32))EditTeam_GetPlayerAt)(self + OFFSET_OF(FielderSelectMenu, objA9D0), i));
        if ((u8)Player_GetMainPosition(buf) == 1) {
            Player_Destroy(buf, -1);
            continue;
        }
        ((void (*)(void *, void *, u16))PickSide_AddPlayer)(r, buf, i);
        a->count++;
        if ((u8)fn_1_16EA4(buf) == 1) {
            good++;
        }
        Player_Destroy(buf, -1);
    }
    if (flag != 0) {
        PlayerList_SortByOrder(r + 0x504, 2);
    }
    PlayerList_SortByOrder(r + 0x504, 0);
    if (((s32 (*)(void *, void *))FielderSelectMenu_AddMajorsPlace)(self, r) != 0) {
        a->count++;
        good++;
    }
    if (((s32 (*)(void *, void *))FielderSelectMenu_AddMinorsPlace)(self, r) != 0) {
        a->count++;
    }
    for (s32 j = 0; j < a->count; j++) {
        void *p = PickSide_GetPlayer(r, j);
        Item2EC80 *item = a->list.v14(j);
        item->v10(1);
        PlayerPlate_SetNumberVisible(item, 0);
        if (((s32 (*)(void *, void *))PlayerPickMenu_IsPlaceFree)(self, p) != 0) {
            item->v4C(0, 0x10, 6);
            PlayerPlate_SetNumberVisible(item, 1);
            PlayerPlate_SetNumber(item, (u16)(s32)((void *(*)(void *, void *))PlayerPickMenu_GetPlaceNumber)(self, p));
        } else {
            item->v44(p);
        }
    }
    a->pages = (a->count + 5) / 6;
    PickPage_SetShade(a, good);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives one of the two sides of the screen: my team or the other list. */
void* PlayerPickMenu_GetSide(u8* arg0, s32 arg1) {
    return ((PlayerPickMenu *)arg0)->obj2D70 + arg1 * 0x3E30;
}

/* Empties a list of players. */
int PlayerList_Empty(void* arg0) {
    return PlayerList_FreeBlocks(arg0);
}

void *fn_1_16DF4(void *);
/* Tells how many players the team being edited has. */
void *EditTeam_GetPlayerCount(void *arg0) { extern void *fn_1_16DF4(void *); return fn_1_16DF4((u8 *)&((EditTeam *)arg0)->unk4); }

void *fn_1_16CE8(void *);
/* Gives a player of the team being edited, by his place. */
void *EditTeam_GetPlayerAt(void *arg0) { extern void *fn_1_16CE8(void *); return fn_1_16CE8((u8 *)&((EditTeam *)arg0)->unk4); }

/* Reads how many free places are left, kept in the empty player that stands for them. */
void* PlayerPickMenu_GetPlaceNumber(void* arg0, void* arg1) {
    return Player_GetUniformNumber(arg1);
}
#pragma push
#pragma legacy_struct_alignment on
typedef struct Rec_2EF00 {
    struct { u16 v[9]; } m0;
    u16 m12;
    struct { u16 v[13]; } m14;
    u16 m2E;
    struct { u16 v[13]; } m30;
    u16 m4A;
    u16 m4C;
    u8 m4E;
    u8 m4F;
    u8 m50;
    u8 m51;
    u16 m52;
    u8 m54;
    u8 m55;
    u8 m56;
    u8 m57;
    u8 m58;
    u8 m59;
    u8 m5A;
    u8 m5B;
    u16 m5C;
    u16 m5E;
    u8 m60;
    u8 m61;
    u8 m62;
    struct { u8 v[9]; } m63;
    u8 m6C;
    u8 m6D;
    u8 m6E;
    u8 m6F;
    u8 m70;
    u8 m71;
    u8 m72;
    u8 m73;
    u8 m74;
    u8 m75;
    u8 m76;
    u8 m77;
    u8 m78;
    u8 m79;
    u8 m7A;
    u32 m7C[5];
    u8 m90;
    u8 m91;
    u8 m92;
    u8 m93;
    u8 m94;
    u8 m95;
    u8 m96;
    u8 m97;
    u8 m98;
    u8 m99;
    u16 m9A;
    u16 m9C;
    u16 m9E;
    u16 mA0;
    u32 mA4;
    u8 mA8;
    struct { u8 v[9]; } mA9;
    u8 mB2;
    u8 mB3;
    u8 mB4;
    struct { u8 v[9]; } mB5;
    u8 mBE;
    u8 mBF;
    u8 mC0;
    u8 mC1;
    u8 mC2;
    u8 mC3;
    struct { u8 v[9]; } mC4;
    struct { u8 v[9]; } mCD;
    u8 mD6;
    u8 mD7;
    u8 mD8;
    u8 mD9;
    u8 mDA;
    u8 mDB;
    u8 mDC;
    u8 mDD;
    u32 mE0;
} Rec_2EF00;
/* Makes a copy of a player. */
void *Player_CreateCopy(void *arg0, void *arg1) {
    ((Rec_2EF00 *)arg0)->m0 = ((Rec_2EF00 *)arg1)->m0;
    ((Rec_2EF00 *)arg0)->m12 = ((Rec_2EF00 *)arg1)->m12;
    ((Rec_2EF00 *)arg0)->m14 = ((Rec_2EF00 *)arg1)->m14;
    ((Rec_2EF00 *)arg0)->m2E = ((Rec_2EF00 *)arg1)->m2E;
    ((Rec_2EF00 *)arg0)->m30 = ((Rec_2EF00 *)arg1)->m30;
    ((Rec_2EF00 *)arg0)->m4A = ((Rec_2EF00 *)arg1)->m4A;
    ((Rec_2EF00 *)arg0)->m4C = ((Rec_2EF00 *)arg1)->m4C;
    ((Rec_2EF00 *)arg0)->m4E = ((Rec_2EF00 *)arg1)->m4E;
    ((Rec_2EF00 *)arg0)->m4F = ((Rec_2EF00 *)arg1)->m4F;
    ((Rec_2EF00 *)arg0)->m50 = ((Rec_2EF00 *)arg1)->m50;
    ((Rec_2EF00 *)arg0)->m51 = ((Rec_2EF00 *)arg1)->m51;
    ((Rec_2EF00 *)arg0)->m52 = ((Rec_2EF00 *)arg1)->m52;
    ((Rec_2EF00 *)arg0)->m54 = ((Rec_2EF00 *)arg1)->m54;
    ((Rec_2EF00 *)arg0)->m55 = ((Rec_2EF00 *)arg1)->m55;
    ((Rec_2EF00 *)arg0)->m56 = ((Rec_2EF00 *)arg1)->m56;
    ((Rec_2EF00 *)arg0)->m57 = ((Rec_2EF00 *)arg1)->m57;
    ((Rec_2EF00 *)arg0)->m58 = ((Rec_2EF00 *)arg1)->m58;
    ((Rec_2EF00 *)arg0)->m59 = ((Rec_2EF00 *)arg1)->m59;
    ((Rec_2EF00 *)arg0)->m5A = ((Rec_2EF00 *)arg1)->m5A;
    ((Rec_2EF00 *)arg0)->m5B = ((Rec_2EF00 *)arg1)->m5B;
    ((Rec_2EF00 *)arg0)->m5C = ((Rec_2EF00 *)arg1)->m5C;
    ((Rec_2EF00 *)arg0)->m5E = ((Rec_2EF00 *)arg1)->m5E;
    ((Rec_2EF00 *)arg0)->m60 = ((Rec_2EF00 *)arg1)->m60;
    ((Rec_2EF00 *)arg0)->m61 = ((Rec_2EF00 *)arg1)->m61;
    ((Rec_2EF00 *)arg0)->m62 = ((Rec_2EF00 *)arg1)->m62;
    ((Rec_2EF00 *)arg0)->m63 = ((Rec_2EF00 *)arg1)->m63;
    ((Rec_2EF00 *)arg0)->m6C = ((Rec_2EF00 *)arg1)->m6C;
    ((Rec_2EF00 *)arg0)->m6D = ((Rec_2EF00 *)arg1)->m6D;
    ((Rec_2EF00 *)arg0)->m6E = ((Rec_2EF00 *)arg1)->m6E;
    ((Rec_2EF00 *)arg0)->m6F = ((Rec_2EF00 *)arg1)->m6F;
    ((Rec_2EF00 *)arg0)->m70 = ((Rec_2EF00 *)arg1)->m70;
    ((Rec_2EF00 *)arg0)->m71 = ((Rec_2EF00 *)arg1)->m71;
    ((Rec_2EF00 *)arg0)->m72 = ((Rec_2EF00 *)arg1)->m72;
    ((Rec_2EF00 *)arg0)->m73 = ((Rec_2EF00 *)arg1)->m73;
    ((Rec_2EF00 *)arg0)->m74 = ((Rec_2EF00 *)arg1)->m74;
    ((Rec_2EF00 *)arg0)->m75 = ((Rec_2EF00 *)arg1)->m75;
    ((Rec_2EF00 *)arg0)->m76 = ((Rec_2EF00 *)arg1)->m76;
    ((Rec_2EF00 *)arg0)->m77 = ((Rec_2EF00 *)arg1)->m77;
    ((Rec_2EF00 *)arg0)->m78 = ((Rec_2EF00 *)arg1)->m78;
    ((Rec_2EF00 *)arg0)->m79 = ((Rec_2EF00 *)arg1)->m79;
    ((Rec_2EF00 *)arg0)->m7A = ((Rec_2EF00 *)arg1)->m7A;
    Traits_Copy((void *)((s32)&((Rec_2EF00 *)arg0)->m7C), &((Rec_2EF00 *)arg1)->m7C);
    ((Rec_2EF00 *)arg0)->m90 = ((Rec_2EF00 *)arg1)->m90;
    ((Rec_2EF00 *)arg0)->m91 = ((Rec_2EF00 *)arg1)->m91;
    ((Rec_2EF00 *)arg0)->m92 = ((Rec_2EF00 *)arg1)->m92;
    ((Rec_2EF00 *)arg0)->m93 = ((Rec_2EF00 *)arg1)->m93;
    ((Rec_2EF00 *)arg0)->m94 = ((Rec_2EF00 *)arg1)->m94;
    ((Rec_2EF00 *)arg0)->m95 = ((Rec_2EF00 *)arg1)->m95;
    ((Rec_2EF00 *)arg0)->m96 = ((Rec_2EF00 *)arg1)->m96;
    ((Rec_2EF00 *)arg0)->m97 = ((Rec_2EF00 *)arg1)->m97;
    ((Rec_2EF00 *)arg0)->m98 = ((Rec_2EF00 *)arg1)->m98;
    ((Rec_2EF00 *)arg0)->m99 = ((Rec_2EF00 *)arg1)->m99;
    ((Rec_2EF00 *)arg0)->m9A = ((Rec_2EF00 *)arg1)->m9A;
    ((Rec_2EF00 *)arg0)->m9C = ((Rec_2EF00 *)arg1)->m9C;
    ((Rec_2EF00 *)arg0)->m9E = ((Rec_2EF00 *)arg1)->m9E;
    ((Rec_2EF00 *)arg0)->mA0 = ((Rec_2EF00 *)arg1)->mA0;
    ((Rec_2EF00 *)arg0)->mA4 = ((Rec_2EF00 *)arg1)->mA4;
    ((Rec_2EF00 *)arg0)->mA8 = ((Rec_2EF00 *)arg1)->mA8;
    ((Rec_2EF00 *)arg0)->mA9 = ((Rec_2EF00 *)arg1)->mA9;
    ((Rec_2EF00 *)arg0)->mB2 = ((Rec_2EF00 *)arg1)->mB2;
    ((Rec_2EF00 *)arg0)->mB3 = ((Rec_2EF00 *)arg1)->mB3;
    ((Rec_2EF00 *)arg0)->mB4 = ((Rec_2EF00 *)arg1)->mB4;
    ((Rec_2EF00 *)arg0)->mB5 = ((Rec_2EF00 *)arg1)->mB5;
    ((Rec_2EF00 *)arg0)->mBE = ((Rec_2EF00 *)arg1)->mBE;
    ((Rec_2EF00 *)arg0)->mBF = ((Rec_2EF00 *)arg1)->mBF;
    ((Rec_2EF00 *)arg0)->mC0 = ((Rec_2EF00 *)arg1)->mC0;
    ((Rec_2EF00 *)arg0)->mC1 = ((Rec_2EF00 *)arg1)->mC1;
    ((Rec_2EF00 *)arg0)->mC2 = ((Rec_2EF00 *)arg1)->mC2;
    ((Rec_2EF00 *)arg0)->mC3 = ((Rec_2EF00 *)arg1)->mC3;
    ((Rec_2EF00 *)arg0)->mC4 = ((Rec_2EF00 *)arg1)->mC4;
    ((Rec_2EF00 *)arg0)->mCD = ((Rec_2EF00 *)arg1)->mCD;
    ((Rec_2EF00 *)arg0)->mD6 = ((Rec_2EF00 *)arg1)->mD6;
    ((Rec_2EF00 *)arg0)->mD7 = ((Rec_2EF00 *)arg1)->mD7;
    ((Rec_2EF00 *)arg0)->mD8 = ((Rec_2EF00 *)arg1)->mD8;
    ((Rec_2EF00 *)arg0)->mD9 = ((Rec_2EF00 *)arg1)->mD9;
    ((Rec_2EF00 *)arg0)->mDA = ((Rec_2EF00 *)arg1)->mDA;
    ((Rec_2EF00 *)arg0)->mDB = ((Rec_2EF00 *)arg1)->mDB;
    ((Rec_2EF00 *)arg0)->mDC = ((Rec_2EF00 *)arg1)->mDC;
    ((Rec_2EF00 *)arg0)->mDD = ((Rec_2EF00 *)arg1)->mDD;
    ((Rec_2EF00 *)arg0)->mE0 = ((Rec_2EF00 *)arg1)->mE0;
    return arg0;
}
#pragma pop
#pragma use_lmw_stmw on
#pragma dont_inline on
typedef struct { u8 b[0x3920]; } T2F3FC;
#pragma cplusplus on
class O2F3FC {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void setPlayer(void *); virtual void v48(); virtual void clear(s32, s32, s32);
};
class L2F3FC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10();
    virtual O2F3FC *row(s32);
};
extern "C" {
void *PlayerPickMenu_GetSide(u8 *, s32);
int PlayerList_Empty(void *);
void *fn_1_16EAC(void *);
void PlayerPlate_SetMarkVisible(void *, s32);
void *PlayerList_Create(void *);
void *PlayerList_Destroy(void *, s32);
void *fn_1_16CE8(void *);
void *fn_1_16DF4(void *);
void FielderSelectMenu_FillFreePage(void *, s32, void *);
void FielderSelectMenu_FillSearchPage(void *, s32, void *);
}
/* Fills the table with the 22 players of a page: a club, or one of the two kinds of lists. */
extern "C" void FielderSelectMenu_FillFreePlayers(u8 *self, s32 side, u8 *table, s32 id) {
    u8 *team = (u8 *)PlayerPickMenu_GetSide(self, side);
    O2F3FC *row;
    s32 number;
    void *player;
    PlayerList_Empty(team + 0x504);
    PickPage_Clear(table);
    *(s32 *)(table + 0x1E8) = 22;
    if (Team_IsCreatedPlayerPage(id) != 0) {
        number = (id - 0xA6) * 40 + 18;
        for (s32 i = 0; i < 22; i++, number++) {
            row = ((L2F3FC *)(table + 0x1C0))->row(i);
            row->show(1);
            if (Match_IsLoadedPlayerUsed(number) != 0) {
                player = Match_GetLoadedPlayer(number);
                row->setPlayer(player);
                ((void (*)(void *, void *))fn_1_16EAC)(team + 0x504, player);
                if (EditTeam_HasPlayer(self + OFFSET_OF(FielderSelectMenu, objA9D0), player) != 0) {
                    PlayerPlate_SetMarkVisible(row, 1);
                } else {
                    PlayerPlate_SetMarkVisible(row, 0);
                }
            } else {
                row->clear(0, 0x10, 6);
                ((void (*)(void *, void *))fn_1_16EAC)(team + 0x504, PlayerPickMenu_GetEmptyPlayer(self));
            }
        }
    } else if (Team_IsFreePlayerPage(id) != 0) {
        T2F3FC list;
        PlayerList_Create(&list);
        FielderSelectMenu_FillFreePage(self, id, &list);
        for (s32 i = 0; i < 22; i++) {
            row = ((L2F3FC *)(table + 0x1C0))->row(i);
            row->show(1);
            if ((u32)i < (u32)fn_1_16DF4(&list)) {
                player = ((void *(*)(void *, s32))fn_1_16CE8)(&list, i);
                row->setPlayer(player);
                ((void (*)(void *, void *))fn_1_16EAC)(team + 0x504, player);
                if (EditTeam_HasPlayer(self + OFFSET_OF(FielderSelectMenu, objA9D0), player) != 0) {
                    PlayerPlate_SetMarkVisible(row, 1);
                } else {
                    PlayerPlate_SetMarkVisible(row, 0);
                }
            } else {
                row->clear(0, 0x10, 6);
                ((void (*)(void *, void *))fn_1_16EAC)(team + 0x504, PlayerPickMenu_GetEmptyPlayer(self));
            }
        }
        PlayerList_Destroy(&list, -1);
    } else if (Team_IsSearchPage(id) != 0) {
        T2F3FC list;
        PlayerList_Create(&list);
        FielderSelectMenu_FillSearchPage(self, id, &list);
        for (s32 i = 0; i < 22; i++) {
            row = ((L2F3FC *)(table + 0x1C0))->row(i);
            row->show(1);
            if ((u32)i < (u32)fn_1_16DF4(&list)) {
                player = ((void *(*)(void *, s32))fn_1_16CE8)(&list, i);
                row->setPlayer(player);
                ((void (*)(void *, void *))fn_1_16EAC)(team + 0x504, player);
                if (EditTeam_HasPlayer(self + OFFSET_OF(FielderSelectMenu, objA9D0), player) != 0) {
                    PlayerPlate_SetMarkVisible(row, 1);
                } else {
                    PlayerPlate_SetMarkVisible(row, 0);
                }
            } else {
                row->clear(0, 0x10, 6);
                ((void (*)(void *, void *))fn_1_16EAC)(team + 0x504, PlayerPickMenu_GetEmptyPlayer(self));
            }
        }
        PlayerList_Destroy(&list, -1);
    } else {
        for (s32 i = 0; i < 22; i++) {
            row = ((L2F3FC *)(table + 0x1C0))->row(i);
            row->show(1);
            row->clear(0, 0x10, 6);
            ((void (*)(void *, void *))fn_1_16EAC)(team + 0x504, PlayerPickMenu_GetEmptyPlayer(self));
        }
    }
    *(s32 *)(table + 0x1EC) = (*(s32 *)(table + 0x1E8) + 5) / 6;
    PickPage_SetShade(table, 0);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" u8 Player_GetMainPosition(void *);
#pragma dont_inline on
#pragma use_lmw_stmw on
struct Item2F84C { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
struct List2F84C { virtual void v08(); virtual void v0C(); virtual void v10(); virtual Item2F84C *v14(s32); };
struct A2F84C { u8 pad[0x1C0]; List2F84C list; u8 pad2[0x1E8 - 0x1C4]; s32 count; s32 pages; };
extern "C" void *PlayerPickMenu_GetSide(u8 *, s32);
extern "C" void *PlayerTable_GetById(u16);
extern "C" void *Roster_GetTeamSlot(u8, s16);
extern "C" void *Player_Create(void *);
extern "C" void *Player_Destroy(void *, int);
extern "C" void Player_Unpack(void *, void *);
extern "C" void Player_ReadRosterEntry(void *, void *);
extern "C" void *fn_1_16EAC(void *);
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);
/* Fills the table with the fielders of a club, greying the ones already in the team. */
extern "C" void FielderSelectMenu_FillClub(u8 *self, s32 arg1, A2F84C *a, s32 team) {
    u8 buf[0xE4];
    u8 *r;
    s32 good;
    s32 i;
    s32 n;
    r = (u8 *)PlayerPickMenu_GetSide(self, arg1);
    good = 0;
    ((s32 (*)(s32))PlayerList_Empty)((s32)(r + 0x504));
    PickPage_Clear(a);
    n = Roster_CountTeamPlayers(team);
    for (i = 0; i < n; i++) {
        Player_Create(buf);
        memset(buf, 0, 0xE4);
        Player_Unpack(buf, PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(team, i)));
        Player_ReadRosterEntry(buf, Roster_GetTeamSlot(team, i));
        if ((u8)Player_GetMainPosition(buf) == 1) {
            Player_Destroy(buf, -1);
            continue;
        }
        ((void (*)(void *, void *))fn_1_16EAC)(r + 0x504, buf);
        a->count++;
        if ((u8)fn_1_16EA4(buf) == 1) {
            good++;
        }
        Player_Destroy(buf, -1);
    }
    PlayerList_SortByOrder(r + 0x504, 0);
    for (s32 j = 0; j < a->count; j++) {
        void *p = PickSide_GetPlayer(r, j);
        Item2F84C *item = a->list.v14(j);
        item->v44(p);
        item->v10(1);
        if (EditTeam_HasPlayer(self + OFFSET_OF(FielderSelectMenu, objA9D0), p) != 0) {
            PlayerPlate_SetMarkVisible(item, 1);
        } else {
            PlayerPlate_SetMarkVisible(item, 0);
        }
    }
    a->pages = (a->count + 5) / 6;
    PickPage_SetShade(a, good);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

/* Tells whether the player held and the one under the cursor can be exchanged: nine fielders must stay in the
   majors. */
s32 FielderSelectMenu_CanExchange(u8 *arg0) {
    void *batter = PickSide_GetPlayer(PlayerPickMenu_GetCursorSide(arg0), PlayerPickMenu_GetCursorIndex(arg0));
    void *pitcher = PickSide_GetPlayer(&((FielderSelectMenu *)arg0)->obj2D5C[20] + PickHold_GetSide(((FielderSelectMenu *)arg0)->obj2D5C) * 0x3E30, PickHold_GetIndex((int *)((u8 *)&((FielderSelectMenu *)arg0)->vtable + OFFSET_OF(FielderSelectMenu, obj2D5C))));
    if (((FielderSelectMenu *)arg0)->unk2B34 == 1 && PickHold_GetSide(arg0 + OFFSET_OF(FielderSelectMenu, obj2D5C)) == 1) {
        return 0;
    }
    if (PlayerPickMenu_IsPlaceFree(arg0, batter) != 0 && PlayerPickMenu_IsPlaceFree(arg0, pitcher) != 0) {
        return 0;
    }
    if (TeamCounts_GetFielders(EditTeam_CountGroups(((FielderSelectMenu *)arg0)->objA9D0)) <= 9 && ((FielderSelectMenu *)arg0)->unk2B34 == PickHold_GetSide(arg0 + OFFSET_OF(FielderSelectMenu, obj2D5C))) {
        if ((PlayerPickMenu_IsPlaceFree(arg0, batter) != 0 && fn_1_16EA4(batter) == 2 && fn_1_16EA4(pitcher) == 1) ||
            (PlayerPickMenu_IsPlaceFree(arg0, pitcher) != 0 && fn_1_16EA4(pitcher) == 2 && fn_1_16EA4(batter) == 1)) {
            return 0;
        }
    }
    return 1;
}

void ArrangeRosterMenu_OpenSearch(void *);
#pragma cplusplus on
class VObj2FBE4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual s32 vfB8(s32); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual s32 vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(s32, s32, s32); virtual void vf170(s32, s32, s32); virtual void vf174(s32, s32, s32);
    virtual void vf178(); virtual void vf17C();
};
#pragma cplusplus reset
void Screen_SetState(void *, s32);
s32 TeamCounts_GetMinorFielders(void *arg0);
void ArrangeRosterMenu_KeepTeam(u8 *);
s32 TeamCounts_GetFielders(void *arg0);
#pragma dont_inline on
/* Gives the side of the screen where the cursor is. */
void* PlayerPickMenu_GetCursorSide(u8* arg0) { return PlayerPickMenu_GetSide(arg0, ((PlayerPickMenu *)arg0)->unk2B34); }
/* Tells from which side the player held was taken. */
s32 PickHold_GetSide(void *arg0) {
    return ((PickHold *)arg0)->unk8;
}

/* Tells which player of the list was picked up. */
int PickHold_GetIndex(int* arg0) { return *arg0; }

typedef struct TeamCounts {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
} TeamCounts;
/* Tells how many fielders the major league squad has. */
s32 TeamCounts_GetFielders(void *arg0) {
    return ((TeamCounts *)arg0)->unk8;
}

#pragma opt_common_subs off
#pragma cplusplus on
/* Runs the option chosen at the left of Fielder Select: OK, pitchers, remove a player or search. */
extern "C" void FielderSelectMenu_AcceptOption(void *arg0) {
    if (ListCursor_GetIndex(((FielderSelectMenu *)arg0)->obj2B4C) == 2) {
        if (((VObj2FBE4 *)arg0)->vf15C() == 0 && TeamCounts_GetMinorFielders(EditTeam_CountGroups(((FielderSelectMenu *)arg0)->objA9D0)) == 0) {
            ((VObj2FBE4 *)arg0)->vf160();
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            ((FielderSelectMenu *)arg0)->unk2B40 = ((FielderSelectMenu *)arg0)->unk2B3C;
            ((FielderSelectMenu *)arg0)->unk2B3C = 5;
        } else {
            PlayerPickMenu_StartRemoving(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (ListCursor_GetIndex(((FielderSelectMenu *)arg0)->obj2B4C) == 3) {
        ((VObj2FBE4 *)arg0)->vf17C();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    } else if (((VObj2FBE4 *)arg0)->vfB8(ListCursor_GetIndex(((FielderSelectMenu *)arg0)->obj2B4C)) != 0) {
        ((VObj2FBE4 *)arg0)->vf14C();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset
#pragma opt_common_subs reset

/* Tells how many fielders the minor league squad has. */
s32 TeamCounts_GetMinorFielders(void *arg0) {
    return ((TeamCounts *)arg0)->unkC;
}

/* Opens the search of fielders, keeping the team as it is. */
void FielderSelectMenu_OpenSearch(void) { ((void (*)(void))ArrangeRosterMenu_OpenSearch)(); SearchedPlayers_SetPosition(2); }

#pragma dont_inline on
/* Tells whether a fielder of the majors can be removed: more than nine are needed. */
int FielderSelectMenu_CanRemove(u8 *arg0) { int x = TeamCounts_GetFielders(EditTeam_CountGroups(((FielderSelectMenu *)arg0)->objA9D0)); return x > 9; }
#pragma dont_inline reset
/* Writes the team of the screen in the edited team. */
void FielderSelectMenu_KeepTeam(u8 *arg0) { ArrangeRosterMenu_KeepTeam(arg0); }

#pragma pack(push, 2)
#pragma pack(pop)
void Text_Copy(void *, void *);
void Text_SetColor(void *, s32);
void Window_SetFixed(void *, s32);
extern void MessageWindow_SetText(void *, void *, s32);
#pragma cplusplus on
struct Obj2FDA4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma optimize_for_size on
#pragma cplusplus on
typedef struct { u16 c[128]; } Text2FDA4;
__declspec(section ".rodata") static Text2FDA4 empty2FDA4 = {{0xFFFF}};
#pragma legacy_struct_alignment on
/* Shows the notice that at least nine fielders are needed. */
extern "C" void FielderSelectMenu_ShowLimitNotice(u8 *arg0) {
    Text2FDA4 text = empty2FDA4;
    Text_Copy((void *)&text, Arrange_GetHelpText(7));
    Text_SetColor((void *)&text, 0x2000);
    MessageWindow_SetText(((FielderSelectMenu *)arg0)->unk2D50, (void *)&text, 1);
    MessageWindow_Open(((FielderSelectMenu *)arg0)->unk2D50, 0, 0);
    Window_SetFixed(((FielderSelectMenu *)arg0)->unk2D50, 1);
    (((Obj2FDA4 *)((FielderSelectMenu *)arg0)->unk2D50))->vf10(1);
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma function_align 4
/* Copies a text of the game. */
void Text_Copy(void *arg0, void *arg1) {
    u16 *dst = (u16 *)arg0;
    u16 *src = (u16 *)arg1;
    while (*src != 0xFFFF) {
        *dst++ = *src++;
    }
    *dst = 0xFFFF;
}
#pragma opt_common_subs off
/* Gives all the letters of a text the same colour. */
void Text_SetColor(void *arg0, s32 arg1) {
    u16 *p = (u16 *)arg0;
    while (*p != 0xFFFF) {
        *p = (*p & 0x1FFF) | arg1;
        p++;
    }
}
#pragma opt_common_subs reset
/* Sets a mark of a small window that notices turn on and explanations turn off. */
void Window_SetFixed(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x242) = arg1;
}

s32 TeamCounts_GetMajors(void *arg0);
int TeamCounts_GetPitchers(int *arg0);
void PlayerPickMenu_SetPlaceNumber(void *arg0, void *arg1, s32 arg2);
extern void *Player_Copy(void *, void *);
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
/* Adds a free place of the majors to the table while the team has room: 25 players, 24 fielders. */
s32 FielderSelectMenu_AddMajorsPlace(void *arg0, void *arg1) {
    u8 temp[0xE4];
    s32 i;
    void *t;
    void *p = EditTeam_CountGroups(((FielderSelectMenu *)arg0)->objA9D0);
    s32 sel;
    s32 n;
    if (TeamCounts_GetMajors(p) < 25 && TeamCounts_GetFielders(p) < 24) {
        sel = 0;
        n = (s32)fn_1_16DF4((u8 *)arg1 + 0x504);
        for (i = 0; i < n; i++) {
            if (fn_1_16EA4(PickSide_GetPlayer(arg1, i)) > 1) {
                sel = i;
                break;
            }
        }
        Player_CreateCopy(temp, PlayerPickMenu_GetEmptyPlayer(arg0));
        Player_SetLevel(temp, 1);
        PlayerPickMenu_SetPlaceNumber(arg0, temp, (u16)(25 - (TeamCounts_GetFielders(p) + TeamCounts_GetPitchers((int *)p))));
        PickSide_AddPlayer(arg1, temp, 255);
        if (TeamCounts_GetMinorFielders(p) > 0) {
            while (n >= sel) {
                t = ((void *(*)(void *, s32))fn_1_16CE8)((u8 *)arg1 + 0x504, n - 1);
                Player_Copy(((void *(*)(void *, s32))fn_1_16CE8)((u8 *)arg1 + 0x504, n), t);
                n--;
            }
            Player_Copy(((void *(*)(void *, s32))fn_1_16CE8)((u8 *)arg1 + 0x504, sel), temp);
        }
        Player_Destroy(temp, -1);
        return 1;
    }
    return 0;
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

/* Tells how many players the major league squad has. */
s32 TeamCounts_GetMajors(void *arg0) {
    return ((TeamCounts *)arg0)->unk0 + ((TeamCounts *)arg0)->unk8;
}

/* Sets whether a player is in the major league squad or in the minors. */
void Player_SetLevel(void *arg0, u32 arg1) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    ((Player *)arg0)->level = arg1;
}

/* Tells how many pitchers the major league squad has. */
int TeamCounts_GetPitchers(int* arg0) { return *arg0; }

/* Writes how many free places are left in the empty player that stands for them. */
void PlayerPickMenu_SetPlaceNumber(void *arg0, void *arg1, s32 arg2) {
    extern void Player_SetUniformNumber(void *, s32);
    Player_SetUniformNumber(arg1, arg2);
}

#pragma dont_inline on
/* Adds a free place of the minors to the table while the team has room: 40 players, 15 in the minors. */
s32 FielderSelectMenu_AddMinorsPlace(void *arg0, void *arg1) {
    u8 temp[0xE4];
    void *p = EditTeam_CountGroups(((FielderSelectMenu *)arg0)->objA9D0);
    if (TeamCounts_GetAll(p) < 40 && TeamCounts_GetMinors(p) < 15 && TeamCounts_GetAllFielders(p) < 39) {
        Player_CreateCopy(temp, PlayerPickMenu_GetEmptyPlayer(arg0));
        Player_SetLevel(temp, 2);
        PlayerPickMenu_SetPlaceNumber(arg0, temp, (u16)(15 - (TeamCounts_GetMinorFielders(p) + TeamCounts_GetMinorPitchers(p))));
        PickSide_AddPlayer(arg1, temp, 255);
        Player_Destroy(temp, -1);
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Tells how many players the team has. */
s32 TeamCounts_GetAll(void *arg0) {
    extern s32 TeamCounts_GetMinors(void *);
    s32 temp = TeamCounts_GetMinors(arg0);
    return (s32)((u8 *)TeamCounts_GetMajors(arg0) + temp);
}
#pragma dont_inline reset

/* Tells how many players the minor league squad has. */
s32 TeamCounts_GetMinors(void *arg0) {
    return ((TeamCounts *)arg0)->unk4 + ((TeamCounts *)arg0)->unkC;
}

/* Tells how many fielders the team has. */
s32 TeamCounts_GetAllFielders(void *arg0) {
    return ((TeamCounts *)arg0)->unk8 + ((TeamCounts *)arg0)->unkC;
}

/* Tells how many pitchers the minor league squad has. */
int TeamCounts_GetMinorPitchers(int* arg0) { return arg0[1]; }

#pragma use_lmw_stmw on
/* Fills a list with a page of 22 fielders who belong to no club. */
void FielderSelectMenu_FillFreePage(void *arg0, s32 arg1, void *arg2) {
    extern void *PlayerTable_GetById(u16);
    extern void *Roster_GetTeamSlot(u8, s16);
    extern void *Player_Create(void *);
    extern void Player_Unpack(void *, void *);
    extern void Player_ReadRosterEntry(void *, void *);
    extern u8 Player_GetMainPosition(void *);
    extern void *fn_1_16EAC();
    s32 n = Roster_CountTeamPlayers(0);
    s32 start = (arg1 - 0x9C) * 22;
    s32 count = 0;
    s32 i;
    u8 buf[0xE4];
    for (i = 0; i < n; i++) {
        Player_Create(buf);
        Player_Unpack(buf, PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(0, (s16)i)));
        Player_ReadRosterEntry(buf, Roster_GetTeamSlot(0, (s16)i));
        if (Player_GetMainPosition(buf) == 1) {
            Player_Destroy(buf, -1);
            continue;
        }
        if (count >= start) {
            fn_1_16EAC(arg2, buf);
            if ((u32)fn_1_16DF4(arg2) == 22) {
                Player_Destroy(buf, -1);
                break;
            }
        }
        count++;
        Player_Destroy(buf, -1);
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Fills a list with a page of 22 fielders found with the search. */
void FielderSelectMenu_FillSearchPage(void *arg0, s32 arg1, void *arg2) {
    extern u8 Player_GetMainPosition(void *);
    extern void *fn_1_16EAC();
    extern void *fn_1_16DF4(void *);
    s32 n = SearchedPlayers_GetCount();
    s32 start = (arg1 - 0xAB) * 0x16;
    s32 count = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        s32 id = (s32)SearchedPlayers_GetPlayer(i);
        if (Player_GetMainPosition((void *)id) != 1) {
            if (count >= start) {
                fn_1_16EAC(arg2, id);
                if ((u32)fn_1_16DF4(arg2) == 0x16) {
                    return;
                }
            }
            count++;
        }
    }
}

/* Adds to the bar of teams the pages of fielders without a club, up to four. */
void FielderSelectMenu_AddFreePages(void *arg0) {
    extern void *PlayerTable_GetById(u16);
    extern u8 PackedPlayer_GetMainPosition(void *);
    s32 n = Roster_CountTeamPlayers(0);
    s32 count = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        if (PackedPlayer_GetMainPosition(PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(0, (s16)i))) != 1) {
            count++;
        }
    }
    {
    s32 pages;
    s32 j;
    pages = (count + 21) / 22;
    if (pages > 4) {
        pages = 4;
    }
    for (j = 0; j < pages; j++) {
        TeamPicker_AddToLeague(((FielderSelectMenu *)arg0)->unk2D4C, 2, j + 0x9C);
    }
    }
}

#pragma use_lmw_stmw reset
void *ArrangeMenu_Create(void *);
void TeamListsMenu_Init(void *);
void __destroy_arr(void *, void *, s32, s32);
void *TeamListsMenu_Destroy(void *, s32);
/* Creates the Arrange menu of a team. */
void *ArrangeMenu_New(void *arg0) {
    void *p = Memory_New(0x5F00);
    if (p != 0) {
        p = ArrangeMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void __construct_array(void *, void *, void *, s32, s32);
void Scene_ForgetAfter(void *, s32);
/* Prepares the Arrange menu: seven options, team, strength figure and question of saving. */
void *ArrangeMenu_Create(void *arg0) {
    TeamListsMenu_Create(arg0);
    ((ArrangeMenu *)arg0)->vtable = (u8 *)lbl_1_data_3028;
    ListCursor_Create(((ArrangeMenu *)arg0)->obj3310);
    __construct_array(((ArrangeMenu *)arg0)->obj3390, Picture_Create, Picture_Destroy, 0x100, 7);
    __construct_array(((ArrangeMenu *)arg0)->obj3A90, Picture_Create, Picture_Destroy, 0x100, 7);
    Pane_Create(((ArrangeMenu *)arg0)->obj41A0);
    StrengthTable_Create(((ArrangeMenu *)arg0)->obj4284);
    *(s32 *)((u8 *)&((ArrangeMenu *)arg0)->unk337C) = 0;
    *(s32 *)((u8 *)&((ArrangeMenu *)arg0)->unk3380) = 0;
    *(s32 *)((u8 *)&((ArrangeMenu *)arg0)->unk4190) = 0;
    *(s32 *)((u8 *)&((ArrangeMenu *)arg0)->chart) = 0;
    ((ArrangeMenu *)arg0)->unk3308 = 0;
    ((ArrangeMenu *)arg0)->unk330C = 0;
    Scene_ForgetAfter(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()));
    Arrange_MarkIfChanged();
    return arg0;
}

/* Takes out of the history the scenes after a given one. */
void Scene_ForgetAfter(void *arg0, s32 arg1) {
    Scene_CutHistory(arg0, arg1);
}

/* Frees the Arrange menu. */
void *ArrangeMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        StrengthTable_Destroy(((ArrangeMenu *)arg0)->obj4284, -1);
        Pane_Destroy(((ArrangeMenu *)arg0)->obj41A0, -1);
        __destroy_arr(((ArrangeMenu *)arg0)->obj3A90, Picture_Destroy, 0x100, 7);
        __destroy_arr(((ArrangeMenu *)arg0)->obj3390, Picture_Destroy, 0x100, 7);
        ListCursor_Destroy(((ArrangeMenu *)arg0)->obj3310, -1);
        TeamListsMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Base step before the files of the Arrange menu load. */
void ArrangeMenu_Init(void *arg0) {
    TeamListsMenu_Init(arg0);
}

#pragma cplusplus on
/* Frees the parts of the Arrange menu when it closes. */
extern "C" void ArrangeMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel30620 *p = ((VObjDel30620 *)((ArrangeMenu *)self)->unk337C);
    if (p != 0) {
        if (p != 0) p->v08(1);
        *(VObjDel30620 **)((u8 *)&((ArrangeMenu *)self)->unk337C) = 0;
    }
    p = ((VObjDel30620 *)((ArrangeMenu *)self)->unk3380);
    if (p != 0) {
        if (p != 0) p->v08(1);
        *(VObjDel30620 **)((u8 *)&((ArrangeMenu *)self)->unk3380) = 0;
    }
    p = ((VObjDel30620 *)((ArrangeMenu *)self)->unk4190);
    if (p != 0) {
        if (p != 0) p->v08(1);
        *(VObjDel30620 **)((u8 *)&((ArrangeMenu *)self)->unk4190) = 0;
    }
    p = ((VObjDel30620 *)((ArrangeMenu *)self)->chart);
    if (p != 0) {
        if (p != 0) p->v08(1);
        *(VObjDel30620 **)((u8 *)&((ArrangeMenu *)self)->chart) = 0;
    }
    TeamListsMenu_Release(arg0);
}
#pragma cplusplus reset

extern void TeamListsMenu_Build(void *);
extern void Screen_AddHelpButton(void *, s32, s32);
#pragma cplusplus on
/* Builds the Arrange menu. */
extern "C" void ArrangeMenu_Build(void *arg0) {
    TeamListsMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 8);
    Screen_AddHelpButton(arg0, 0xF, 4);
    ((VObj2FBE4 *)arg0)->vfE8();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
class VObj30784 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC();
    u8 pad4[0xA9D0 - 4];
    u8 editTeam[1];
};
#pragma cplusplus reset
extern void TeamListsMenu_Refresh(void *);
extern void fn_1_16660(void *);
extern s32 Scene_HasCursor(void *, s32);
extern s32 Scene_LoadCursor(void *, s32, s32);
extern void Screen_SetState(void *, s32);
void ArrangeMenu_UpdateOptions(void *arg0);
void ArrangeMenu_WaitView(void *arg0);
void ArrangeMenu_StartSave(void *arg0);
void ArrangeMenu_WaitSave(void *arg0);
#pragma dont_inline on
#pragma cplusplus on
/* Puts the cursor of the Arrange menu on the option chosen last time. */
extern "C" void ArrangeMenu_Refresh(void *arg0) {
    s32 id;
    TeamListsMenu_Refresh(arg0);
    id = Scene_GetCurrent(Scene_GetManager());
    if (Scene_HasCursor(Scene_GetManager(), id) != 0) {
        ListCursor_SetIndex(((ArrangeMenu *)arg0)->obj3310, Scene_LoadCursor(Scene_GetManager(), id, 1));
    }
    ((VObj30784 *)arg0)->vfDC();
}
#pragma cplusplus reset

/* One frame of the Arrange menu: in use, changing the view, or saving. */
void ArrangeMenu_Update(void *arg0) {
    fn_1_16660(arg0);
    switch (((ArrangeMenu *)arg0)->unk3308) {
    case 0:
        ArrangeMenu_UpdateOptions(arg0);
        break;
    case 1:
        ArrangeMenu_WaitView(arg0);
        break;
    case 2:
        ArrangeMenu_StartSave(arg0);
        break;
    case 3:
        ArrangeMenu_WaitSave(arg0);
        break;
    }
}

#pragma cplusplus on
extern "C" s32 TeamListsMenu_UpdateTabs(void);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsMinusPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void ArrangeMenu_SwapView(void *);
extern "C" void Screen_SetState(void *, s32);
/* Reads the buttons of the Arrange menu. */
extern "C" void ArrangeMenu_UpdateOptions(void *arg0) {
    Obj30888 *obj = (Obj30888 *)arg0;
    if (((ArrangeMenu *)arg0)->unk330C == 0 && TeamListsMenu_UpdateTabs() != 0) {
        return;
    }
    if (Input_IsAcceptPressed(0) != 0) {
        if (obj->vfB8(ListCursor_GetIndex(((ArrangeMenu *)arg0)->obj3310)) != 0) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (obj->vfBC() != 0) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        ListCursor_MoveLeft(((ArrangeMenu *)arg0)->obj3310);
        obj->vfDC();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0) != 0) {
        ListCursor_MoveRight(((ArrangeMenu *)arg0)->obj3310);
        obj->vfDC();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsMinusPressed(0) != 0) {
        ArrangeMenu_SwapView(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SlideGroup_Update(void *);
/* Waits until the change between the players and the strength figure ends. */
extern "C" void ArrangeMenu_WaitView(void *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        SlideGroup_Clear(Screen_GetTransitions(arg0));
        ((ArrangeMenu *)arg0)->unk3308 = 0;
        switch (((ArrangeMenu *)arg0)->unk330C) {
        case 0:
            ((Obj2FDA4 *)(((ArrangeMenu *)arg0)->obj2940))->vf10(1);
            ((Obj2FDA4 *)(((ArrangeMenu *)arg0)->obj41A0))->vf10(0);
            break;
        case 1:
            ((Obj2FDA4 *)(((ArrangeMenu *)arg0)->obj2940))->vf10(0);
            ((Obj2FDA4 *)(((ArrangeMenu *)arg0)->obj41A0))->vf10(1);
            break;
        }
    }
}

/* Starts to save the teams of Arrange before leaving. */
extern "C" void ArrangeMenu_StartSave(void *arg0) {
    ((ArrangeMenu *)arg0)->unk3308 = 3;
    ((VObj30784 *)ArrangeSave_Get())->vf1C();
}

/* Waits until the teams are saved and leaves the menu. */
extern "C" void ArrangeMenu_WaitSave(void *arg0) {
    if (((VObj30784 *)ArrangeSave_Get())->vf38() != 0) {
        ((VObj30784 *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}

extern "C" int ArrangeMenu_IsOptionActive(void *arg0, s32 arg1);
extern "C" void Arrange_MarkChanged(void);
extern "C" void Arrange_KeepRecord(s32);
extern "C" void Scene_SaveCursor(void *, s32, s32);
/* Opens the screen of the option chosen in the Arrange menu. */
extern "C" int ArrangeMenu_SelectOption(void *arg0, s32 arg1) {
    u8 *p;
    if (ArrangeMenu_IsOptionActive(arg0, arg1) == 0) {
        return 0;
    }
    switch (arg1) {
    case 0:
        ((VObj30784 *)arg0)->vfC0(0x53, 0);
        Arrange_MarkChanged();
        Arrange_KeepRecord(0);
        p = ((u8 *(*)(void))Arrange_GetEditedSlot)();
        if (p[0x5D] == 0 && p[0x58] <= 0x1B) {
            p[0x58] = 0x1C;
        }
        break;
    case 1:
        ((VObj30784 *)arg0)->vfC0(0x5E, 0);
        Arrange_MarkChanged();
        SearchedPlayers_Clear();
        break;
    case 2:
        ((VObj30784 *)arg0)->vfC0(0x5D, 0);
        Arrange_MarkChanged();
        SearchedPlayers_Clear();
        break;
    case 3:
        ((VObj30784 *)arg0)->vfC0(0x62, 0);
        Arrange_MarkChanged();
        break;
    case 4:
        ((VObj30784 *)arg0)->vfC0(0x4B, 0);
        Arrange_MarkChanged();
        break;
    case 5:
        ((VObj30784 *)arg0)->vfC0(0x69, 0);
        Arrange_MarkChanged();
        break;
    case 6:
        ((VObj30784 *)arg0)->vfC0(0x52, 0);
        break;
    }
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Notes that there may be something to save in Arrange. */
void Arrange_MarkChanged(void) {
    ((u8 *)gArrangeNeedsSave)[0] = 1;
}

#pragma cplusplus on
/* Leaves the Arrange menu, saving first if something may have changed. */
extern "C" int ArrangeMenu_GoBack(void* arg0) {
    if (Arrange_IsChanged()) {
        ArrangeMenu_RequestSave(arg0);
        return 0;
    }
    ((VObj30784 *)arg0)->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset
/* Tells whether there may be something to save in Arrange. */
int Arrange_IsChanged(void) {
    return ((u8 *)gArrangeNeedsSave)[0];
}

/* Asks the Arrange menu to save before leaving. */
void ArrangeMenu_RequestSave(void* arg0) {
    ((ArrangeMenu *)arg0)->unk3308 = 2;
}

extern const f32 lbl_1_rodata_B00[];
extern s32 Screen_GetLayer(void *, s32);
extern void ArrangeMenu_BuildOptions(void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void ArrangeMenu_BuildStrength(void *);
#pragma cplusplus on
/* Creates the panel, options, cursor, question and strength figure of the Arrange menu. */
extern "C" void ArrangeMenu_BuildParts(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;
    const f32 *c = lbl_1_rodata_B00;
    Math_ClearVec4(v);
    Layout_LoadPoint(v, FILE_env_arrange_main, 0x400000E0);
    ((ArrangeMenu *)p)->unk3380 = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 0xC), 0);
    Pane_SetRoot(((ArrangeMenu *)p)->unk3380, 0);
    ((Obj30DE0 *)((ArrangeMenu *)p)->unk3380)->vf3C(c[0], c[1]);
    Pane_SetPosXY(((ArrangeMenu *)p)->unk3380, v[0], v[1]);
    ArrangeMenu_BuildOptions(arg0);
    ((ArrangeMenu *)p)->unk337C = CursorFrame_New((void *)Screen_GetLayer(arg0, 0xC), 6);
    Pane_SetRoot(((ArrangeMenu *)p)->unk337C, 0);
    ((Obj30DE0 *)((ArrangeMenu *)p)->unk337C)->vf10(0);
    CursorFrame_SetSize(((ArrangeMenu *)p)->unk337C, c[2], c[3]);
    ((ArrangeMenu *)p)->unk4190 = YesNoWindow_Add((void *)Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
    YesNoWindow_SetText(((ArrangeMenu *)p)->unk4190, Arrange_GetHelpText(2), 1, 1, 0x19);
    ArrangeMenu_BuildStrength(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
class Unk30F2CSub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
/* Puts the cursor of the Arrange menu on the chosen option. */
extern "C" void ArrangeMenu_DrawCursor(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    f32 v[2] __attribute__((aligned(16)));
    s32 idx;
    Math_ClearVec4(pos);
    ((Unk30F2CSub *)((ArrangeMenu *)arg0)->unk337C)->vf10(1);
    idx = ListCursor_GetIndex(((ArrangeMenu *)arg0)->obj3310);
    Pane_GetWorldPos(v, ((ArrangeMenu *)arg0)->obj3390 + (idx << 8));
    Math_CopyVec4_F118(pos, v);
    Pane_SetPosXY(((ArrangeMenu *)arg0)->unk337C, pos[0], pos[1]);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
struct O30FC0 { u8 x[0x100]; };
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
typedef struct { s32 v[7]; } Table30FC0;

const f32 lbl_1_rodata_B00[4] = { 504.0f, 78.0f, 65.0f, 54.0f };
const f32 lbl_1_rodata_B10[2] = { 0.0f, 1.0f };

__declspec(section ".rodata") static Table30FC0 lbl_1_rodata_B18 = { {0x400018F8, 0x40001940, 0x40001988, 0x400019D0, 0x40001A18, 0x40001A60, 0x40001AA8} };
struct Scene30FC0 {
    u8 pad0[0x3310];
    u8 cursor[0x80];
    O30FC0 label[7];
    O30FC0 mark[7];
};
/* Creates the seven options of the Arrange menu and greys the first one for an all-star team. */
void ArrangeMenu_BuildOptions(void *arg0) {
    f32 z1;
    Scene30FC0 *self = (Scene30FC0 *)arg0;

    Table30FC0 ids = lbl_1_rodata_B18;
    for (s32 i = 0; i < 7; i++) {
        Screen_AttachNode(&self->label[i], (void *)Screen_GetLayer(arg0, 0xC));
        Pane_SetRoot(&self->label[i], 0);
        Picture_Load(&self->label[i], FILE_env_arrange_main, ids.v[i]);
    }
    for (s32 i = 0; i < 7; i++) {
        Screen_AttachNode(&self->mark[i], (void *)Screen_GetLayer(arg0, 0xC));
        Pane_SetRoot(&self->mark[i], 0);
        Picture_Load(&self->mark[i], FILE_env_arrange_main, 0x40000EA4);
        Pane_SetPos(&self->mark[i], (void *)Pane_GetPos(&self->label[i]));
        ((Obj2FDA4 *)(&self->mark[i]))->vf10(0);
    }
    if (Team_IsAllStar(((u8 *(*)(void))Arrange_GetEditedSlot)()[2]) != 0) {
        ((Obj2FDA4 *)(&self->mark[0]))->vf10(1);
    }
    ListCursor_InitLine(self->cursor, 7, 1, 0);
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Tells whether an option of the Arrange menu can be chosen. */
int ArrangeMenu_IsOptionActive(void *arg0, s32 arg1) {
    extern unsigned int Node_IsVisible(void *);
    return !Node_IsVisible(((ArrangeMenu *)arg0)->obj3A90 + (arg1 << 8));
}
#pragma ppc_iro_level 1
#pragma cplusplus on
extern "C" f32 TeamStrength_GetValue(f32 *arg0, s32 arg1);
extern "C" s32 TeamStrength_GetPlayerCount(s32 *arg0, s32 arg1);
extern "C" int StrengthTable_GetTeamCount(int *arg0);
#pragma dont_inline on
typedef struct { f32 x, y; } __attribute__((aligned(16))) V31170;
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void StrengthTable_Fill(void *);
struct Scene31170 {
    u8 pad0[0x41A0];
    u8 panel[0xE0];
    void *chart;
    u8 data[1];
};
/* Creates the figure with the strength of the team beside the menu. */
void ArrangeMenu_BuildStrength(void *self) {
    V31170 v;
    s32 i;
    s32 kind;
    void *info;
    s32 j;
    Screen_AttachNode(((Scene31170 *)self)->panel, (void *)Screen_GetLayer(self, 0xB));
    Pane_SetRoot(((Scene31170 *)self)->panel, 0);
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, FILE_env_arrange_main, 0x4000010C);
    ((ArrangeMenu *)self)->chart = StrengthChart_CreateIn(((Scene31170 *)self)->panel);
    Pane_SetRoot(((ArrangeMenu *)self)->chart, 0);
    Pane_SetPosXY(((ArrangeMenu *)self)->chart, v.x, v.y);
    SlideGroup_Clear(Screen_GetTransitions(self));
    SlideGroup_Add(Screen_GetTransitions(self), ((Scene31170 *)self)->panel);
    SlideGroup_Start(Screen_GetTransitions(self), ((Scene31170 *)self)->panel, 2, 3, 1, 1);
    SlideGroup_Update(Screen_GetTransitions(self));
    SlideGroup_Clear(Screen_GetTransitions(self));
    kind = ((u8 *(*)(void))Arrange_GetEditedSlot)()[1] + 0x21;
    StrengthTable_Fill(((Scene31170 *)self)->data);
    info = StrengthTable_FindTeam(((Scene31170 *)self)->data, kind);
    StrengthChart_SetCount(((ArrangeMenu *)self)->chart, ((s32 (*)(s32))StrengthTable_GetTeamCount)((s32)(((Scene31170 *)self)->data)), 0);
    for (i = 1; i < 5; i++) {
        StrengthChart_SetCount(((ArrangeMenu *)self)->chart, ((s32 (*)(s32, s32))TeamStrength_GetPlayerCount)((s32)(info), (s32)(i)), i);
    }
    for (j = 0; j < 20; j++) {
        StrengthChart_SetValue(((ArrangeMenu *)self)->chart, j, ((f32 (*)(void *, s32))TeamStrength_GetValue)(info, j));
        s32 rate = TeamStrength_GetScore((u8 *)info, j);
        StrengthChart_SetBar((u8 *)(((ArrangeMenu *)self)->chart), (s32)j, rate);
        StrengthChart_SetRank(((ArrangeMenu *)self)->chart, StrengthTable_GetRank(((Scene31170 *)self)->data, kind, j), j);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma ppc_iro_level reset

int StrengthTable_GetCountField(int *);
extern int StrengthTable_GetCountField(int *);
#pragma peephole off
int StrengthTable_ReadTeamCount(int *arg0);
/* Tells how many teams the table of strengths has. */
int StrengthTable_GetTeamCount(int *arg0) {
    return StrengthTable_ReadTeamCount(arg0 + 1);
}
/* Reads how many teams the table of strengths has. */
int StrengthTable_ReadTeamCount(int *arg0) {
    int StrengthTable_GetCountField(int *);
    return StrengthTable_GetCountField(arg0);
}

#pragma peephole reset
/* Tells how many players of one kind a team has: pitchers, fielders, starters or in the batting order. */
s32 TeamStrength_GetPlayerCount(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 3];
}

/* Gives one of the twenty averages of the strength of a team. */
f32 TeamStrength_GetValue(f32 *arg0, s32 arg1) {
    return arg0[arg1 + 8];
}
#pragma cplusplus on
extern const f32 lbl_1_rodata_B10[];
/* Changes between seeing the players and the strength figure of the team. */
void ArrangeMenu_SwapView(void * self_) {
    u8 * self = (u8 *)self_;
    ((ArrangeMenu *)self)->unk330C = !((ArrangeMenu *)self)->unk330C;
    switch (((ArrangeMenu *)self)->unk330C) {
    case 0:
        Pane_SetPosXY(((ArrangeMenu *)self)->obj2940, (*(const f32 *)lbl_1_rodata_B10), (*(const f32 *)lbl_1_rodata_B10));
        SlideGroup_Add(Screen_GetTransitions(self), (u8 *)&((ArrangeMenu *)self)->vtable + OFFSET_OF(ArrangeMenu, obj2940));
        SlideGroup_Add(Screen_GetTransitions(self), ((ArrangeMenu *)self)->obj41A0);
        SlideGroup_Start(Screen_GetTransitions(self), self + OFFSET_OF(ArrangeMenu, obj2940), 1, 2, 0, 5);
        SlideGroup_Start(Screen_GetTransitions(self), (u8 *)&((ArrangeMenu *)self)->vtable + OFFSET_OF(ArrangeMenu, obj41A0), 2, 3, 0, 5);
        break;
    case 1:
        Pane_SetPosXY(((ArrangeMenu *)self)->obj41A0, (*(const f32 *)lbl_1_rodata_B10), (*(const f32 *)lbl_1_rodata_B10));
        SlideGroup_Add(Screen_GetTransitions(self), ((ArrangeMenu *)self)->obj2940);
        SlideGroup_Add(Screen_GetTransitions(self), (u8 *)&((ArrangeMenu *)self)->vtable + OFFSET_OF(ArrangeMenu, obj41A0));
        SlideGroup_Start(Screen_GetTransitions(self), (u8 *)&((ArrangeMenu *)self)->vtable + OFFSET_OF(ArrangeMenu, obj2940), 2, 2, 0, 5);
        SlideGroup_Start(Screen_GetTransitions(self), self + OFFSET_OF(ArrangeMenu, obj41A0), 1, 3, 0, 5);
        break;
    }
    ((Obj2FDA4 *)(((ArrangeMenu *)self)->obj2940))->vf10(1);
    ((Obj2FDA4 *)(((ArrangeMenu *)self)->obj41A0))->vf10(1);
    ((ArrangeMenu *)self)->unk3308 = 1;
}
#pragma cplusplus reset

/* Gives the count kept in the table of strengths. */
int StrengthTable_GetCountField(int* arg0) { return arg0[1]; }

typedef struct ArrangeRosterMenu {
    /* 0000 */ u8 *vtable;
    /* 0004 */ u8 pad4[0x2B30];
    /* 2B34 */ s32 unk2B34;
    /* 2B38 */ u8 pad2B38[0x214];
    /* 2D4C */ void *unk2D4C;
    /* 2D50 */ u8 pad2D50[0xC];
    /* 2D5C */ u8 obj2D5C[0x7C74];
    /* A9D0 */ u8 objA9D0[0x4];
} ArrangeRosterMenu;
/* Prepares the base of Pitcher Select and Fielder Select, with a working copy of the team. */
void *ArrangeRosterMenu_Create(void *arg0) {
    extern void *lbl_1_data_3118[];
    void PlayerPickMenu_Create(void *);
    void *Arrange_GetEditedSlot(void);
    void Arrange_SortPlayers(void);
    void ArrangeRosterMenu_ReadTeam(void *);
    PlayerPickMenu_Create(arg0);
    ((ArrangeRosterMenu *)arg0)->vtable = (u8 *)lbl_1_data_3118;
    EditTeam_Create(((ArrangeRosterMenu *)arg0)->objA9D0);
    Arrange_GetEditedSlot();
    Arrange_SortPlayers();
    ArrangeRosterMenu_ReadTeam(arg0);
    return arg0;
}

/* Frees the base of Pitcher Select and Fielder Select. */
void *ArrangeRosterMenu_Destroy(void *arg0, int arg1) {
    extern void PlayerPickMenu_Destroy(void *, int);
    if (arg0 != 0) {
        EditTeam_Destroy(((ArrangeRosterMenu *)arg0)->objA9D0, -1);
        PlayerPickMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Tells whether there are players kept from the search. */
s32 ArrangeRosterMenu_HasSearched(void) {
    return SearchedPlayers_GetCount() != 0;
}
#pragma cplusplus on
struct Scene315F0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13C();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14C(); virtual void v150(); virtual void v154();
    virtual void v158(); virtual void v15C(); virtual void v160(); virtual void setRow(s32, void *, s32); virtual void refresh(); virtual void setColumn(s32, void *, s32);
};
extern "C" s32 Team_GetByListPlace(s32);
extern "C" void *TeamPicker_SetTeam(void *, s32);
/* Fills the bar of teams: the clubs by division, free players, made ones and the ones searched. */
extern "C" void ArrangeRosterMenu_FillTeamBar(u8 *self) {
    fn_1_4F524(self);
    s32 v = Team_GetByListPlace(1);
    for (s32 i = 1; i <= 0xE; i++) {
        if ((u32)(i - 1) <= 4) TeamPicker_AddTeam(((ArrangeRosterMenu *)self)->unk2D4C, 0, 0, Team_GetByListPlace(i));
        else if ((u32)(i - 6) <= 4) TeamPicker_AddTeam(((ArrangeRosterMenu *)self)->unk2D4C, 0, 1, Team_GetByListPlace(i));
        else if ((u32)(i - 11) <= 3) TeamPicker_AddTeam(((ArrangeRosterMenu *)self)->unk2D4C, 0, 2, Team_GetByListPlace(i));
    }
    for (s32 i = 0xF; i <= 0x1E; i++) {
        if ((u32)(i - 0xF) <= 4) TeamPicker_AddTeam(((ArrangeRosterMenu *)self)->unk2D4C, 1, 0, Team_GetByListPlace(i));
        else if ((u32)(i - 0x14) <= 5) TeamPicker_AddTeam(((ArrangeRosterMenu *)self)->unk2D4C, 1, 1, Team_GetByListPlace(i));
        else if ((u32)(i - 0x1A) <= 4) TeamPicker_AddTeam(((ArrangeRosterMenu *)self)->unk2D4C, 1, 2, Team_GetByListPlace(i));
    }
    for (s32 i = 0xA6; i <= 0xAA; i++) TeamPicker_AddToLeague(((ArrangeRosterMenu *)self)->unk2D4C, 2, i);
    ((Scene315F0 *)self)->refresh();
    if (((s32 (*)(void *))ArrangeRosterMenu_HasSearched)(self) != 0) {
        for (s32 i = 0xAB; i <= 0xAF; i++) TeamPicker_AddToLeague(((ArrangeRosterMenu *)self)->unk2D4C, 2, i);
        v = 0xAB;
    }
    PlayerPickMenu_ShowTeam(self, 0, ((u8 *)((void *(*)(void *))Arrange_GetEditedSlot)(TeamPicker_SetTeam(((ArrangeRosterMenu *)self)->unk2D4C, v)))[1] + 0x21);
    ((Scene315F0 *)self)->setColumn(0, PickSide_GetPage(PlayerPickMenu_GetSide(self, 0)), 1);
    PlayerPickMenu_ShowTeam(self, 1, v);
    ((Scene315F0 *)self)->setRow(1, PickSide_GetPage(PlayerPickMenu_GetSide(self, 1)), v);
}
#pragma cplusplus reset

void fn_1_31854(void) {
}

void fn_1_31858(void) {
}

#pragma cplusplus on
/* Fills a table with my team, a club or one of the other lists. */
extern "C" void ArrangeRosterMenu_FillTable(VObj2FBE4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (Team_IsArrange(arg3) != 0) {
        arg0->vf16C(arg1, arg2, 0);
    } else if ((s32)PlayerPickMenu_IsSpecialList(arg0, (void *)arg3) != 0) {
        arg0->vf170(arg1, arg2, arg3);
    } else {
        arg0->vf174(arg1, arg2, arg3);
    }
}
#pragma cplusplus reset

void fn_1_31934(void) {
}

void fn_1_31938(void) {
}

u8 *Arrange_GetSlot(u32);
void Arrange_SetEditedSlot(u32);
u8 Arrange_CountPlayers(void);
u8 *Arrange_GetEditedPlayer(s32);
s32 EditTeam_ClearPlayers(void *);
void *EditTeam_AddPlayer(void *);
#pragma use_lmw_stmw on
/* Reads the edited team into the working copy, or the one kept while the search was open. */
void ArrangeRosterMenu_ReadTeam(void *arg0) {
    u8 *self = (u8 *)arg0;

    EditTeam_ClearPlayers(((ArrangeRosterMenu *)self)->objA9D0);
    if (gKeptArrangeTeam[1] != 0) {
        s32 i;
        Arrange_SetEditedSlot((u32)Arrange_GetSlot(gKeptArrangeTeam[0]));
        for (i = 0; i < *(s32 *)(gKeptArrangeTeam + 4); i++) {
            ((void (*)(void *, void *))EditTeam_AddPlayer)(self + OFFSET_OF(ArrangeRosterMenu, objA9D0), gKeptArrangeTeam + 8 + i * 0xE4);
        }
        EditTeam_CopyOrders((u8 *)&((ArrangeRosterMenu *)self)->vtable + OFFSET_OF(ArrangeRosterMenu, objA9D0), gKeptArrangeTeam + 0x23A8);
    } else {
        u8 *x;
        s32 n;
        s32 i;
        x = ((u8 *(*)(void))Arrange_GetEditedSlot)();
        n = Arrange_CountPlayers();
        for (i = 0; i < n; i++) {
            void *obj = Arrange_GetEditedPlayer(i);
            if (fn_1_16EA4(obj) == 1 || fn_1_16EA4(obj) == 2) {
                ((void (*)(void *, void *))EditTeam_AddPlayer)(self + OFFSET_OF(ArrangeRosterMenu, objA9D0), obj);
            }
        }
        EditTeam_ReadOrders((u8 *)&((ArrangeRosterMenu *)self)->vtable + OFFSET_OF(ArrangeRosterMenu, objA9D0), x);
    }
    KeptTeam_Clear(gKeptArrangeTeam);
}
#pragma use_lmw_stmw reset
/* Takes all the players out of the working copy. */
s32 EditTeam_ClearPlayers(void *arg0) {
    return PlayerList_Empty((u8 *)&((EditTeam *)arg0)->unk4);
}
#pragma cplusplus on
extern "C" void ArrangeRosterMenu_RedrawTables(void *arg0);
extern "C" int PickSide_GetPlayerNumber(void *, int);
#pragma dont_inline on
#pragma use_lmw_stmw on
struct V31A64 {
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10C();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11C();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12C();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13C();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14C();
    virtual void vf150();
    virtual void vf154();
    virtual void vf158();
    virtual void vf15C();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168();
    virtual void vf16C();
    virtual void vf170();
    virtual void vf174();
    virtual s32 vf178();
    virtual void vf17C();
    virtual void vf180(s32, u8);
    virtual void vf184(u8, void *);
    virtual void vf188(s32, void *, void *);
};

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

void *fn_1_16EAC(void *);
/* Adds a player to the working copy. */
void *EditTeam_AddPlayer(void *arg0) { extern void *fn_1_16EAC(void *); return fn_1_16EAC((u8 *)&((EditTeam *)arg0)->unk4); }

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Exchanges two players, or brings one from another list into the team, or changes his squad. */
extern "C" s32 ArrangeRosterMenu_Exchange(u8 *self) {
    void *a;
    void *b;
    u16 ia;
    u16 ib;
    if (((V31A64 *)self)->vf178() == 0) return 0;
    a = PickSide_GetPlayer(PlayerPickMenu_GetCursorSide(self), PlayerPickMenu_GetCursorIndex(self));
    b = PickSide_GetPlayer(&((ArrangeRosterMenu *)self)->obj2D5C[20] + PickHold_GetSide(((ArrangeRosterMenu *)self)->obj2D5C) * 0x3E30, PickHold_GetIndex((int *)((u8 *)&((ArrangeRosterMenu *)self)->vtable + OFFSET_OF(ArrangeRosterMenu, obj2D5C))));
    ia = PickSide_GetPlayerNumber(PlayerPickMenu_GetCursorSide(self), PlayerPickMenu_GetCursorIndex(self));
    ib = PickSide_GetPlayerNumber(self + 0x2D70 + PickHold_GetSide(self + 0x2D5C) * 0x3E30, PickHold_GetIndex((int *)(self + OFFSET_OF(ArrangeRosterMenu, obj2D5C))));
    if (((ArrangeRosterMenu *)self)->unk2B34 == PickHold_GetSide(self + OFFSET_OF(ArrangeRosterMenu, obj2D5C))) {
        if (PlayerPickMenu_IsPlaceFree(self, a) && fn_1_16EA4(a) != fn_1_16EA4(b)) {
            ((V31A64 *)self)->vf180(ib, fn_1_16EA4(a));
        } else if (PlayerPickMenu_IsPlaceFree(self, b) && fn_1_16EA4(a) != fn_1_16EA4(b)) {
            ((V31A64 *)self)->vf180(ia, fn_1_16EA4(b));
        } else if (!PlayerPickMenu_IsPlaceFree(self, a) && !PlayerPickMenu_IsPlaceFree(self, b)) {
            if (fn_1_16EA4(a) != fn_1_16EA4(b)) {
                EditTeam_SwapPlayers(((ArrangeRosterMenu *)self)->objA9D0, ia, ib);
            } else {
                return 0;
            }
        }
    } else if (PickHold_GetSide(self + OFFSET_OF(ArrangeRosterMenu, obj2D5C)) == 1) {
        if (PlayerPickMenu_IsPlaceFree(self, a)) {
            ((V31A64 *)self)->vf184(fn_1_16EA4(a), b);
        } else {
            ((V31A64 *)self)->vf188(ia, b, a);
        }
    } else {
        if (PlayerPickMenu_IsPlaceFree(self, b)) {
            ((V31A64 *)self)->vf184(fn_1_16EA4(b), a);
        } else {
            ((V31A64 *)self)->vf188(ib, a, b);
        }
    }
    ArrangeRosterMenu_RedrawTables(self);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 fn_1_31D60(void) { return 0; }

#pragma opt_common_subs off
/* Moves a player of the team to the majors or to the minors. */
void ArrangeRosterMenu_ChangeLevel(void *arg0, s32 arg1, u32 arg2) {
    Player_SetLevel(EditTeam_GetPlayer(((ArrangeRosterMenu *)arg0)->objA9D0), arg2);
    EditTeam_MoveToEnd(((ArrangeRosterMenu *)arg0)->objA9D0, arg1);
}

/* Adds a player of another list to the team; a closer comes in as the pitcher before the closer. */
void ArrangeRosterMenu_AddPlayer(u8 *arg0, u32 arg1, void *arg2) {
    extern void *Player_CreateCopy(void *, void *);
    extern u8 Player_GetMainPosition(void *);
    extern u8 Player_GetPitcherRole(void *);
    extern void Player_SetPitcherRole(void *, s32);
    u8 a[0xE8];
    Player_CreateCopy(a, arg2);
    Player_SetLevel(a, arg1);
    if (Player_GetMainPosition(a) == 1 && Player_GetPitcherRole(a) == 7) {
        Player_SetPitcherRole(a, 6);
    }
    ((void (*)(void *, void *))EditTeam_AddPlayer)(((ArrangeRosterMenu *)arg0)->objA9D0, a);
    Player_Destroy(a, -1);
}

/* Puts a player of another list in the place of one of the team. */
void ArrangeRosterMenu_ReplacePlayer(void *arg0, void *arg1, void *arg2, void *arg3) {
    u8 temp[0xE4];
    u8 v;
    Player_CreateCopy(temp, arg2);
    v = fn_1_16EA4(arg3);
    Player_SetLevel(temp, v);
    EditTeam_SetPlayer(((ArrangeRosterMenu *)arg0)->objA9D0, arg1, temp);
    Player_Destroy(temp, -1);
}

#pragma opt_common_subs reset
void *Player_CreateCopy(void *, void *);
u8 fn_1_16EA4(void *);
u8 Player_GetMainPosition(void *);
u8 Player_GetPitcherRole(void *);
void Player_SetPitcherRole(void *, s32);
void EditTeam_SetPlayer(void *, void *, void *);
extern void *Player_Destroy(void *, int);

int PickSide_GetPlayerNumber(void *, int);
void EditTeam_RemovePlayer(void *, u16);
void ArrangeRosterMenu_RedrawTables(void *);
#pragma opt_common_subs off
/* Removes from the team the player held. */
s32 ArrangeRosterMenu_RemovePlayer(void *arg0) {
    int v = PickHold_GetIndex((int *)(((ArrangeRosterMenu *)arg0)->obj2D5C));
    EditTeam_RemovePlayer(((ArrangeRosterMenu *)arg0)->objA9D0, PickSide_GetPlayerNumber(&((ArrangeRosterMenu *)arg0)->obj2D5C[20] + PickHold_GetSide(((ArrangeRosterMenu *)arg0)->obj2D5C) * 0x3E30, v));
    ArrangeRosterMenu_RedrawTables(arg0);
    return 1;
}
#pragma opt_common_subs reset
void* PlayerPickMenu_GetSide(u8* arg0, s32 arg1);
void *PlayerPickMenu_GetSidePage(u8 *arg0, s32 arg1);
void PlayerPlate_SetMarkVisible(void *, s32);
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma cplusplus on
class Row31F60 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
class Rows31F60 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual Row31F60 *vf14(s32);
    u8 pad4[0x24];
    s32 count;
};
struct List31F60 {
    u8 pad0[0x1C0];
    Rows31F60 rows;
};
/* Fills my team again, its counts by position and the greyed names of the other list. */
extern "C" void ArrangeRosterMenu_RedrawTables(void *arg0) {
    s32 n;
    ((VObj2FBE4 *)arg0)->vf16C(0, (s32)PlayerPickMenu_GetSidePage((u8 *)arg0, 0), 0);
    for (n = 0; n < 9; n++) {
        u8 order = n + 1;
        s32 value = EditTeam_CountPosition(((ArrangeRosterMenu *)arg0)->objA9D0, order);
        PositionBoard_SetCount(*(void **)((u8 *)PlayerPickMenu_GetSide((u8 *)arg0, 0) + 0x3E24), order, value);
    }
    {
        void *team = PlayerPickMenu_GetSide((u8 *)arg0, 1);
        List31F60 *list = (List31F60 *)PickSide_GetPage(team);
        s32 i;
        for (i = 0; i < list->rows.count; i++) {
            void *player = PickSide_GetPlayer(team, i);
            if (PlayerPickMenu_IsPlaceFree(arg0, player) == 0) {
                Row31F60 *row = list->rows.vf14(i);
                row->vf44(player);
                row->vf10(1);
                if (EditTeam_HasPlayer(((ArrangeRosterMenu *)arg0)->objA9D0, player) != 0) {
                    PlayerPlate_SetMarkVisible(row, 1);
                } else {
                    PlayerPlate_SetMarkVisible(row, 0);
                }
            }
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw on
typedef struct { u8 b[0xE4]; } P320EC;
typedef struct { u8 b[3]; } T320EC;
typedef struct {
    u8 pad0[2]; u8 kind; T320EC a[9]; T320EC b[9]; u8 pad1[0x7C - 0x39]; P320EC players[40];
    u8 order[40]; u8 flag;
} D320EC;
typedef struct { T320EC a[9]; T320EC b[9]; u8 order[40]; u8 flag; } S320EC;
extern void Player_SetRecordTeam(void *, u8);
extern void *EditTeam_GetPlayerCount(void *);
extern void *EditTeam_GetPlayerAt(void *);
extern void Player_SetSavedNameLetter(u16 *, s32, u16);
extern void *EditTeam_GetOrders(void *);

#pragma use_lmw_stmw reset

/* Gives the table in use of one of the two sides. */
void *PlayerPickMenu_GetSidePage(u8 *arg0, s32 arg1) { return PickSide_GetPage(PlayerPickMenu_GetSide(arg0, arg1)); }

#pragma use_lmw_stmw on
/* Writes the working copy in the edited team: players, orders and rotation. */
void ArrangeRosterMenu_KeepTeam(u8 *self) {
    D320EC *d;
    S320EC *src;
    P320EC *p;
    s32 i;
    s32 n;
    P320EC *q;
    s32 j;
    s32 k;
    d = (D320EC *)((u8 *(*)(void))Arrange_GetEditedSlot)();
    n = (s32)EditTeam_GetPlayerCount(((ArrangeRosterMenu *)self)->objA9D0);
    p = d->players;
    for (i = 0; i < n; p++, i++) {
        Player_Copy(p, ((void *(*)(void *, s32))EditTeam_GetPlayerAt)(self + OFFSET_OF(ArrangeRosterMenu, objA9D0), i));
        if (Team_IsAllStar(d->kind) == 0) {
            Player_SetRecordTeam(p, d->kind);
        }
    }
    if (n < 40) {
        for (q = &d->players[n]; n < 40; q++, n++) {
            Player_SetSavedNameLetter((u16 *)q, 0, 0xFFFF);
        }
    }
    src = (S320EC *)EditTeam_GetOrders((u8 *)&((ArrangeRosterMenu *)self)->vtable + OFFSET_OF(ArrangeRosterMenu, objA9D0));
    for (j = 0; j < 9; j++) {
        OrderEntry_Copy(&d->a[j], (u8 *)&src->a[j]);
        OrderEntry_Copy(&d->b[j], (u8 *)&src->b[j]);
    }
    d->flag = src->flag;
    for (k = 0; k < 40; k++) {
        d->order[k] = src->order[k];
    }
}
#pragma use_lmw_stmw reset

/* Writes one letter of a player's short name. */
void Player_SetSavedNameLetter(u16 *arg0, s32 arg1, u16 arg2) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 9) {
        arg1 = 9;
    }
    arg0[arg1] = arg2;
}

/* Gives the batting orders and the rotation of the working copy. */
void *EditTeam_GetOrders(void *arg0) {
    return ((EditTeam *)arg0)->obj3924;
}

void fn_1_322A8(void) {
}

#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma cplusplus on
/* Keeps the working copy and opens the player search. */
extern "C" void ArrangeRosterMenu_OpenSearch(void *arg0) {
    s32 n;
    s32 i;
    KeptTeam_Clear(gKeptArrangeTeam);
    n = (s32)EditTeam_GetPlayerCount(((VObj30784 *)arg0)->editTeam);
    for (i = 0; i < n; i++) {
        KeptTeam_AddPlayer(gKeptArrangeTeam, ((void *(*)(void *, s32))EditTeam_GetPlayerAt)(((VObj30784 *)arg0)->editTeam, i));
    }
    EditTeam_CopyOrderBlock(gKeptArrangeTeam + 0x23A8, EditTeam_GetOrders(((VObj30784 *)arg0)->editTeam));
    gKeptArrangeTeam[0] = ((u8 *(*)(void))Arrange_GetEditedSlot)()[1];
    gKeptArrangeTeam[1] = 1;
    ((VObj30784 *)arg0)->vfC0(0x5F, 0);
}
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
typedef struct { u8 b[0x36]; } Settings32388;
typedef struct { u8 b[0x29]; } Extra32388;
typedef struct { Settings32388 s; Extra32388 e; } All32388;
#pragma push
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
/* Copies the batting orders and the rotation as one block. */
void EditTeam_CopyOrderBlock(void *__restrict arg0, void * src_) {
    All32388 *dst = (All32388 *)arg0;
    All32388 *src = (All32388 *)src_;
    dst->s = src->s;
    dst->e = src->e;
}
#pragma pop

extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
extern void *memset(void *, int, u32);
extern void *Player_Copy(void *, void *);
void KeptTeam_Clear(u8 *arg0);
/* Forgets the players of the search when the screen is left for good. */
void ArrangeRosterMenu_OnLeave(void) {
    SearchedPlayers_ClearOnLeave();
}

/* Prepares the place where a team is kept while the search is open. */
void *KeptTeam_Create(void *arg0) {
    __construct_array(((KeptTeam *)arg0)->obj8, Player_Create, Player_Destroy, 0xE4, 0x28);
    KeptTeam_Clear(arg0);
    return arg0;
}

/* Forgets the team kept while the search was open. */
void KeptTeam_Clear(u8 *arg0) {
    ((KeptTeam *)arg0)->unk0 = 0;
    ((KeptTeam *)arg0)->unk4 = 0;
    ((KeptTeam *)arg0)->unk1 = 0;
    memset(((KeptTeam *)arg0)->obj8, 0, 0x23A0);
    memset(((KeptTeam *)arg0)->obj23A8, 0, 0x5F);
}

/* Adds a player to the team kept while the search is open. */
void KeptTeam_AddPlayer(u8 *arg0, void *arg1) {
    Player_Copy(((KeptTeam *)arg0)->obj8 + (*(s32 *)(arg0 + 4))++ * 0xE4, arg1);
}

void fn_1_328B0(void) {
}

#pragma dont_inline reset

int fn_1_328B4(void) { return 1; }

void fn_1_328BC(void) {
}

const u8 lbl_1_rodata_B40[128] = {
    0, 222, 0, 252, 1, 9, 0, 254, 1, 0, 1, 7, 0, 0, 0, 234, 1, 13, 1, 4, 1, 2, 1, 4, 1, 9, 0, 252, 1, 7, 0, 0, 0,
    239, 1, 0, 0, 252, 1, 8, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 8, 31, 254, 0, 0, 0,
    41, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 1, 9, 1, 10, 1, 15, 0,
    0, 0, 253, 1, 0, 0, 0, 1, 13, 1, 0, 1, 1, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 42, 255, 255
};
const u8 lbl_1_rodata_BC0[136] = {
    0, 222, 0, 252, 1, 9, 0, 254, 1, 0, 1, 7, 0, 0, 0, 224, 1, 19, 1, 11, 0, 252, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 0,
    0, 0, 239, 1, 0, 0, 252, 1, 8, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 8, 31, 254, 0, 0,
    0, 41, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 1, 9, 1, 10, 1, 15,
    0, 0, 0, 253, 1, 0, 0, 0, 1, 13, 1, 0, 1, 1, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 42, 255, 255, 0, 0, 0,
    0, 0, 0
};
const u8 lbl_1_rodata_C48[56] = { /* Save changes to Main Data? */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0,
    232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 8, 31, 254, 255, 255
};
const u8 lbl_1_rodata_C80[36] = { /* Delete this team? */
    0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 8,
    255, 255
};
const u8 lbl_1_rodata_CA4[76] = { /* Save to Main Data this Arrange Team? */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15,
    0, 252, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 220, 1, 13, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 0, 239, 1,
    0, 0, 252, 1, 8, 0, 8, 255, 255, 0, 0
};
const u8 lbl_1_rodata_CF0[120] = { /* Please choose the player to remove\nfrom the Arrange Team */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 1, 8, 1, 10, 1, 17, 1, 0,
    31, 254, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 1, 13, 1, 13, 0, 252, 1, 9, 1, 2, 1,
    0, 0, 0, 0, 239, 1, 0, 0, 252, 1, 8, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_D68[40] = { /* Remove this player? */
    0, 237, 1, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0,
    1, 13, 0, 8, 255, 255
};
const u8 lbl_1_rodata_D90[72] = { /* MLB requires at least nine fielders */
    0, 232, 0, 231, 0, 221, 0, 0, 1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 1, 14, 0, 0, 0, 252, 1, 15, 0, 0, 1,
    7, 1, 0, 0, 252, 1, 14, 1, 15, 0, 0, 1, 9, 1, 4, 1, 9, 1, 0, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13,
    1, 14, 255, 255
};
const u8 lbl_1_rodata_DD8[68] = { /* MLB requires at least one pitcher */
    0, 232, 0, 231, 0, 221, 0, 0, 1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 1, 14, 0, 0, 0, 252, 1, 15, 0, 0, 1,
    7, 1, 0, 0, 252, 1, 14, 1, 15, 0, 0, 1, 10, 1, 9, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13,
    255, 255
};
const u8 lbl_1_rodata_E1C[516] = {
    0, 239, 1, 3, 1, 0, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 4,
    1, 9, 1, 2, 31, 254, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 1, 13, 1, 0, 1, 11, 1, 13, 1, 0, 1,
    14, 1, 0, 1, 9, 1, 15, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 1, 4, 1, 13, 0, 0, 1, 10, 1, 13, 0, 255, 1, 0, 1, 13, 0,
    0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 31, 254, 1, 13, 1, 10, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0,
    4, 0, 0, 0, 242, 1, 3, 1, 0, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 9,
    1, 10, 0, 0, 1, 1, 1, 16, 1, 7, 1, 7, 1, 20, 0, 0, 31, 254, 1, 13, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1,
    0, 0, 255, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3,
    1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 3, 0, 0, 31, 254, 1,
    15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0,
    0, 253, 1, 0, 0, 0, 1, 1, 1, 4, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 0, 253, 1, 20, 0, 0, 0, 252, 0, 0, 0, 238, 1,
    18, 1, 4, 1, 9, 1, 2, 0, 0, 31, 254, 0, 232, 0, 252, 1, 9, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 14, 1, 10, 0, 0,
    1, 10, 1, 9, 0, 4, 0, 0, 0, 41, 0, 208, 0, 29, 0, 209, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 0, 1, 13, 1,
    14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 31, 254, 1, 13, 1, 0, 0, 254, 1, 10, 1, 8, 1, 8, 1, 0, 1, 9, 0, 255, 1, 0,
    0, 255, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 0, 0, 252, 1, 14,
    1, 10, 1, 9, 0, 4, 0, 42, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1020[32] = { /* dummy message. */
    0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 0, 1, 8, 1, 0, 1, 14, 1, 14, 0, 252, 1, 2, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1040[32] = { /* dummy message. */
    0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 0, 1, 8, 1, 0, 1, 14, 1, 14, 0, 252, 1, 2, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1060[32] = { /* Return to menu. */
    0, 237, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 1, 0, 1, 9, 1, 16, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1080[40] = { /* Set the team name. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 0, 1, 9, 0, 252, 1, 8, 1, 0,
    0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_10A8[36] = { /* Set the hometown. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 15, 1, 10, 1, 18, 1, 9, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_10CC[52] = { /* Set the team's initials. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 38, 1, 14, 0, 0, 1, 4, 1, 9,
    1, 4, 1, 15, 1, 4, 0, 252, 1, 7, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1100[44] = { /* Set the team's mark. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 38, 1, 14, 0, 0, 1, 8, 0, 252,
    1, 13, 1, 6, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_112C[38] = { /* Set the logo text. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 10, 1, 2, 1, 10, 0, 0, 1, 15, 1, 0, 1, 19, 1, 15,
    0, 4, 255, 255
};
const u8 lbl_1_rodata_1154[44] = { /* Set the logo colors. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 10, 1, 2, 1, 10, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10,
    1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1180[56] = { /* Restore original settings. */
    0, 237, 1, 0, 1, 14, 1, 15, 1, 10, 1, 13, 1, 0, 0, 0, 1, 10, 1, 13, 1, 4, 1, 2, 1, 4, 1, 9, 0, 252, 1, 7, 0, 0,
    1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_11B8[48] = { /* Logo colors can be set. */
    0, 231, 1, 10, 1, 2, 1, 10, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0,
    253, 1, 0, 0, 0, 1, 14, 1, 0, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_11E8[48] = { /* Set the team's mark. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 38, 1, 14, 0, 0, 1, 8, 0, 252,
    1, 13, 1, 6, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1218[32] = { /* Return to menu. */
    0, 237, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 1, 0, 1, 9, 1, 16, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1238[52] = { /* Set the color of the cap. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 1, 10, 1, 1, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 0, 252, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_126C[76] = { /* Set the color of the brim of the cap. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 1, 10, 1, 1, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 1, 13, 1, 4, 1, 8, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 0,
    252, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_12B8[76] = { /* Set the color of the mark on the cap. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 1, 10, 1, 1, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 0, 252, 1, 13, 1, 6, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 0,
    252, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1304[84] = { /* Set the color of the sleeves/belt/cleats. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 1, 10, 1, 1, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 7, 1, 0, 1, 0, 1, 17, 1, 0, 1, 14, 0, 30, 0, 253, 1, 0, 1, 7, 1, 15, 0, 30,
    0, 254, 1, 7, 1, 0, 0, 252, 1, 15, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1358[96] = { /* Set the color for the top part of the uniform. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 1, 1, 1, 10, 1, 13,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 10, 1, 11, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 1, 16, 1, 9, 1, 4, 1, 1, 1, 10, 1, 13, 1, 8, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_13B8[104] = { /* Set the color for the bottom part of the \nuniform. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 1, 1, 1, 10, 1, 13,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 1, 10, 1, 15, 1, 15, 1, 10, 1, 8, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 0,
    0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 31, 254, 1, 16, 1, 9, 1, 4, 1, 1, 1, 10, 1, 13, 1, 8, 0, 4, 255,
    255, 0, 0
};
const u8 lbl_1_rodata_1420[112] = { /* Set the color of jersey number on the back and \nchest. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 1, 10, 1, 1, 0, 0,
    1, 5, 1, 0, 1, 13, 1, 14, 1, 0, 1, 20, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 0, 254, 1, 6, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 31, 254, 0, 254, 1, 3, 1,
    0, 1, 14, 1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1490[80] = { /* Set the uniform number's outline color. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 16, 1, 9, 1, 4, 1, 1, 1, 10, 1, 13, 1, 8, 0, 0, 1, 9, 1,
    16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 1, 10, 1, 16, 1, 15, 1, 7, 1, 4, 1, 9, 1, 0, 0, 0, 0, 254, 1,
    10, 1, 7, 1, 10, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_14E0[40] = { /* Set the line type. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 4, 1, 9, 1, 0, 0, 0, 1, 15, 1, 20, 1, 11, 1, 0, 0,
    4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1508[56] = { /* Set the color of the lines */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 1, 10, 1, 1, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 4, 1, 9, 1, 0, 1, 14, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1540[56] = { /* Restore original settings. */
    0, 237, 1, 0, 1, 14, 1, 15, 1, 10, 1, 13, 1, 0, 0, 0, 1, 10, 1, 13, 1, 4, 1, 2, 1, 4, 1, 9, 0, 252, 1, 7, 0, 0,
    1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1578[68] = { /* Cannot set with the current type. */
    0, 222, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 0, 254, 1, 16, 1, 13, 1, 13, 1, 0, 1, 9, 1, 15, 0, 0, 1, 15, 1, 20, 1, 11, 1, 0, 0, 4, 255,
    255
};
const u8 lbl_1_rodata_15BC[44] = { /* Please set the color */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10,
    1, 7, 1, 10, 1, 13, 255, 255, 0, 0
};
const u8 lbl_1_rodata_15E8[56] = { /* Please set the line type. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 4, 1,
    9, 1, 0, 0, 0, 1, 15, 1, 20, 1, 11, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1620[72] = { /* Team strategy for computer control. */
    0, 239, 1, 0, 0, 252, 1, 8, 0, 0, 1, 14, 1, 15, 1, 13, 0, 252, 1, 15, 1, 0, 1, 2, 1, 20, 0, 0, 1, 1, 1, 10, 1,
    13, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10,
    1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1668[80] = { /* Set roles for pitchers and fielders. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 13, 1, 10, 1, 7, 1, 0, 1, 14, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15,
    0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13,
    1, 14, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_16B8[40] = { /* Set a basic lineup. */
    0, 238, 1, 0, 1, 15, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 1, 14, 1, 4, 0, 254, 0, 0, 1, 7, 1, 4, 1, 9, 1, 0, 1,
    16, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_16E0[136] = { /* Hit, hit, and hit some more! If the other \nteam scores... oh well. */
    0, 227, 1, 4, 1, 15, 0, 3, 0, 0, 1, 3, 1, 4, 1, 15, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 3, 1, 4, 1, 15,
    0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 9, 0, 0, 0, 228, 1, 1, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 1, 10, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 31, 254, 1, 15, 1, 0, 0, 252, 1, 8, 0, 0, 1, 14, 0, 254, 1, 10,
    1, 13, 1, 0, 1, 14, 0, 4, 0, 4, 0, 4, 0, 0, 1, 10, 1, 3, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1768[204] = { /* Have confidence in the skills of your pitcher\nand fielders, protecting a one-run lead until\nthe end. */
    0, 227, 0, 252, 1, 17, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 1, 1, 4, 0, 255, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1,
    4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 6, 1, 4, 1, 7, 1, 7, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 20, 1,
    10, 1, 16, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1,
    1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 3, 0, 0, 1, 11, 1, 13, 1, 10, 1, 15, 1, 0, 0, 254, 1, 15, 1,
    4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 10, 1, 9, 1, 0, 0, 29, 1, 13, 1, 16, 1, 9, 0, 0, 1, 7, 1, 0, 0, 252, 0,
    255, 0, 0, 1, 16, 1, 9, 1, 15, 1, 4, 1, 7, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 1, 0, 1, 9, 0, 255, 0, 4, 255, 255,
    0, 0
};
const u8 lbl_1_rodata_1834[220] = { /* The lineup is changed depending on the\ncondition of the players. A good chance\nfor even the bench warmers! */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 7, 1, 4, 1, 9, 1, 0, 1, 16, 1, 11, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 3, 0, 252,
    1, 9, 1, 2, 1, 0, 0, 255, 0, 0, 0, 255, 1, 0, 1, 11, 1, 0, 1, 9, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1, 9, 0,
    0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 254, 1, 10, 1, 9, 0, 255, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 10, 1, 1,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 4, 0, 0, 0, 220, 0, 0, 1, 2,
    1, 10, 1, 10, 0, 255, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 0, 254, 1, 0, 31, 254, 1, 1, 1, 10, 1, 13, 0, 0, 1, 0,
    1, 17, 1, 0, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 1, 0, 1, 9, 0, 254, 1, 3, 0, 0, 1, 18, 0, 252, 1, 13,
    1, 8, 1, 0, 1, 13, 1, 14, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1910[184] = { /* No specialties is a specialty! Gives an equal\nbalance between hitting and fielding ability. */
    0, 233, 1, 10, 0, 0, 1, 14, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 1, 15, 1, 4, 1, 0, 1, 14, 0, 0, 1, 4, 1,
    14, 0, 0, 0, 252, 0, 0, 1, 14, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 1, 15, 1, 20, 0, 9, 0, 0, 0, 226, 1, 4,
    1, 17, 1, 0, 1, 14, 0, 0, 0, 252, 1, 9, 0, 0, 1, 0, 1, 12, 1, 16, 0, 252, 1, 7, 31, 254, 0, 253, 0, 252, 1, 7,
    0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 0, 253, 1, 0, 1, 15, 1, 18, 1, 0, 1, 0, 1, 9, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15,
    1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0,
    252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_19C8[168] = { /* Rely on offensive abilities of your starters.\nSubs used when losing at end of game. */
    0, 237, 1, 0, 1, 7, 1, 20, 0, 0, 1, 10, 1, 9, 0, 0, 1, 10, 1, 1, 1, 1, 1, 0, 1, 9, 1, 14, 1, 4, 1, 17, 1, 0, 0,
    0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1,
    13, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 0, 1, 13, 1, 14, 0, 4, 31, 254, 0, 238, 1, 16, 0, 253, 1, 14,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 7, 1, 10, 1, 14, 1, 4, 1, 9, 1, 2, 0,
    0, 0, 252, 1, 15, 0, 0, 1, 0, 1, 9, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1A70[204] = { /* Pinch hitters are often rotated in when\npitchers are substituted or during late inning\nopportunities. */
    0, 235, 1, 4, 1, 9, 0, 254, 1, 3, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0,
    0, 0, 1, 10, 1, 1, 1, 15, 1, 0, 1, 9, 0, 0, 1, 13, 1, 10, 1, 15, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9,
    0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 31, 254, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1,
    13, 1, 0, 0, 0, 1, 14, 1, 16, 0, 253, 1, 14, 1, 15, 1, 4, 1, 15, 1, 16, 1, 15, 1, 0, 0, 255, 0, 0, 1, 10, 1, 13,
    0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 0, 252, 1, 15, 1, 0, 0, 0, 1, 4, 1, 9, 1, 9, 1, 4, 1,
    9, 1, 2, 31, 254, 1, 10, 1, 11, 1, 11, 1, 10, 1, 13, 1, 15, 1, 16, 1, 9, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_1B3C[188] = { /* Sub players for chances in first half of\ngame, and for pitching changes/late\ninning chances. */
    0, 238, 1, 16, 0, 253, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0,
    254, 1, 3, 0, 252, 1, 9, 0, 254, 1, 0, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 0, 1,
    3, 0, 252, 1, 7, 1, 1, 0, 0, 1, 10, 1, 1, 31, 254, 1, 2, 0, 252, 1, 8, 1, 0, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255,
    0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 0, 254, 1, 3, 0, 252,
    1, 9, 1, 2, 1, 0, 1, 14, 0, 30, 1, 7, 0, 252, 1, 15, 1, 0, 31, 254, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0,
    254, 1, 3, 0, 252, 1, 9, 0, 254, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1BF8[112] = { /* Only players that are fast are used as pinch \nrunners. */
    0, 234, 1, 9, 1, 7, 1, 20, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 3, 0, 252, 1,
    15, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 16, 1, 14,
    1, 0, 0, 255, 0, 0, 0, 252, 1, 14, 0, 0, 1, 11, 1, 4, 1, 9, 0, 254, 1, 3, 0, 0, 31, 254, 1, 13, 1, 16, 1, 9, 1,
    9, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C68[192] = { /* Roles will be used during the final stages of\nthe game or if there are fast runners\navailable. */
    0, 237, 1, 10, 1, 7, 1, 0, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0,
    0, 255, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 9, 0, 252,
    1, 7, 0, 0, 1, 14, 1, 15, 0, 252, 1, 2, 1, 0, 1, 14, 0, 0, 1, 10, 1, 1, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 1, 2,
    0, 252, 1, 8, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 1, 4, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 0, 252, 1,
    13, 1, 0, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 31, 254, 0, 252,
    1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D28[224] = { /* Used aggressively if an opportunity presents\nitself, but only if there are bench players\nwho are fast runners. */
    0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0, 252, 1, 2, 1, 2, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 17, 1, 0, 1, 7, 1,
    20, 0, 0, 1, 4, 1, 1, 0, 0, 0, 252, 1, 9, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 13, 1, 15, 1, 16, 1, 9, 1, 4, 1,
    15, 1, 20, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 0, 1, 9, 1, 15, 1, 14, 31, 254, 1, 4, 1, 15, 1, 14, 1, 0, 1, 7,
    1, 1, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 1, 10, 1, 9, 1, 7, 1, 20, 0, 0, 1, 4, 1, 1, 0, 0, 1, 15, 1, 3, 1,
    0, 1, 13, 1, 0, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 0, 253, 1, 0, 1, 9, 0, 254, 1, 3, 0, 0, 1, 11, 1, 7, 0, 252, 1,
    20, 1, 0, 1, 13, 1, 14, 31, 254, 1, 18, 1, 3, 1, 10, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 1, 0, 252, 1, 14, 1,
    15, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1E08[216] = { /* Rely on the fielding of your starting fielders.\nDon't give in until your opponents' offense\nis neutralized. */
    0, 237, 1, 0, 1, 7, 1, 20, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1,
    4, 1, 9, 1, 2, 0, 0, 1, 10, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1,
    4, 1, 9, 1, 2, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 4, 31, 254, 0, 223, 1, 10, 1, 9, 0,
    38, 1, 15, 0, 0, 1, 2, 1, 4, 1, 17, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 16, 1, 9, 1, 15, 1, 4, 1, 7, 0, 0, 1, 20,
    1, 10, 1, 16, 1, 13, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 9, 1, 0, 1, 9, 1, 15, 1, 14, 0, 38, 0, 0, 1, 10, 1, 1,
    1, 1, 1, 0, 1, 9, 1, 14, 1, 0, 31, 254, 1, 4, 1, 14, 0, 0, 1, 9, 1, 0, 1, 16, 1, 15, 1, 13, 0, 252, 1, 7, 1, 4,
    1, 21, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1EE0[184] = { /* While also considering offense, fortify\nfielding if leading in the last leg of\nthe game. */
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 254, 1, 10, 1, 9, 1, 14, 1, 4, 0,
    255, 1, 0, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1, 1, 1, 1, 1, 0, 1, 9, 1, 14, 1, 0, 0, 3, 0, 0, 1, 1, 1, 10,
    1, 13, 1, 15, 1, 4, 1, 1, 1, 20, 31, 254, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 1, 0,
    0, 1, 7, 1, 0, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 0, 252,
    1, 14, 1, 15, 0, 0, 1, 7, 1, 0, 1, 2, 0, 0, 1, 10, 1, 1, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8,
    1, 0, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1F98[168] = { /* Sub good fielders in during second half of\nthe game to stop runs from being scored. */
    0, 238, 1, 16, 0, 253, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1,
    14, 0, 0, 1, 4, 1, 9, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 14, 1, 0, 0, 254, 1, 10, 1, 9, 0,
    255, 0, 0, 1, 3, 0, 252, 1, 7, 1, 1, 0, 0, 1, 10, 1, 1, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1,
    0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 10, 1, 11, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 1, 1, 1, 13, 1,
    10, 1, 8, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_2040[168] = { /* Bring runners home with batting!\nNo need for stealing when you have such\na policy. */
    0, 221, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 3, 1, 10, 1, 8, 1,
    0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 9, 31, 254, 0, 233,
    1, 10, 0, 0, 1, 9, 1, 0, 1, 0, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252, 1, 7, 1, 4,
    1, 9, 1, 2, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 1,
    14, 1, 16, 0, 254, 1, 3, 31, 254, 0, 252, 0, 0, 1, 11, 1, 10, 1, 7, 1, 4, 0, 254, 1, 20, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_20E8[152] = { /* Only players with the confidence to swipe\na base will attempt to steal one. */
    0, 234, 1, 9, 1, 7, 1, 20, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 1, 1, 4, 0, 255, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 14, 1, 18, 1, 4, 1, 11, 1, 0, 31, 254, 0, 252, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 18,
    1, 4, 1, 7, 1, 7, 0, 0, 0, 252, 1, 15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15,
    1, 0, 0, 252, 1, 7, 0, 0, 1, 10, 1, 9, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_2180[140] = { /* Aggressively try for the next base. \nAlso called "Explosive Running." */
    0, 220, 1, 2, 1, 2, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 17, 1, 0, 1, 7, 1, 20, 0, 0, 1, 15, 1, 13, 1, 20, 0, 0,
    1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0,
    0, 4, 0, 0, 31, 254, 0, 220, 1, 7, 1, 14, 1, 10, 0, 0, 0, 254, 0, 252, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 0, 10, 0,
    224, 1, 19, 1, 11, 1, 7, 1, 10, 1, 14, 1, 4, 1, 17, 1, 0, 0, 0, 0, 237, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0,
    4, 0, 10, 255, 255
};
const u8 lbl_1_rodata_220C[156] = { /* Accumulate runs by bringing one runner \nafter another home, without bunting. */
    0, 220, 0, 254, 0, 254, 1, 16, 1, 8, 1, 16, 1, 7, 0, 252, 1, 15, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 0,
    253, 1, 20, 0, 0, 0, 253, 1, 13, 1, 4, 1, 9, 1, 2, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1, 9, 1, 0, 0, 0, 1, 13, 1,
    16, 1, 9, 1, 9, 1, 0, 1, 13, 0, 0, 31, 254, 0, 252, 1, 1, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9, 1, 10, 1, 15,
    1, 3, 1, 0, 1, 13, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 3, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0,
    0, 0, 253, 1, 16, 1, 9, 1, 15, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_22A8[184] = { /* Considers the out count and batters'\nabilities. May also bunt in response to\nthe situation. */
    0, 222, 1, 10, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1,
    15, 0, 0, 0, 254, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1,
    0, 1, 13, 1, 14, 0, 38, 31, 254, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 4, 0, 0, 0, 232,
    0, 252, 1, 20, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 0, 1, 4, 1, 9, 0, 0, 1,
    13, 1, 0, 1, 14, 1, 11, 1, 10, 1, 9, 1, 14, 1, 0, 0, 0, 1, 15, 1, 10, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14,
    1, 4, 1, 15, 1, 16, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_2360[176] = { /* Use this when you want to put runners\nin scoring position. Also prevents double\nplays. */
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 20, 1, 10, 1, 16,
    0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 11, 1, 16, 1, 15, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9,
    1, 0, 1, 13, 1, 14, 31, 254, 1, 4, 1, 9, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1,
    10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 0, 0, 0, 220, 1, 7, 1, 14, 1, 10, 0, 0, 1, 11, 1, 13, 1, 0, 1,
    17, 1, 0, 1, 9, 1, 15, 1, 14, 0, 0, 0, 255, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 31, 254, 1, 11, 1, 7, 0, 252, 1,
    20, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_2410[160] = { /* Batters drive runners home without using\na squeeze play. Score without tricks. */
    0, 221, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 0, 255, 1, 13, 1, 4, 1, 17, 1, 0, 0, 0, 1, 13, 1, 16, 1,
    9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15,
    0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 31, 254, 0, 252, 0, 0, 1, 14, 1, 12, 1, 16, 1, 0, 1, 0, 1, 21, 1, 0, 0, 0,
    1, 11, 1, 7, 0, 252, 1, 20, 0, 4, 0, 0, 0, 238, 0, 254, 1, 10, 1, 13, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1,
    10, 1, 16, 1, 15, 0, 0, 1, 15, 1, 13, 1, 4, 0, 254, 1, 6, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24B0[172] = { /* Consider compatibility with batters.\nGive it a shot when you'd do anything\nfor a run. */
    0, 222, 1, 10, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 1, 13, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 0, 252, 1, 15, 1, 4, 0,
    253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0,
    1, 13, 1, 14, 0, 4, 31, 254, 0, 226, 1, 4, 1, 17, 1, 0, 0, 0, 1, 4, 1, 15, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 1,
    10, 1, 15, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 0, 255, 0, 0, 0, 255, 1, 10, 0, 0,
    0, 252, 1, 9, 1, 20, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 31, 254, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 13, 1,
    16, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_255C[156] = { /* Use this if you can't rely on batters to\nget hits. Get runs with little risk. */
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 4, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254,
    0, 252, 1, 9, 0, 38, 1, 15, 0, 0, 1, 13, 1, 0, 1, 7, 1, 20, 0, 0, 1, 10, 1, 9, 0, 0, 0, 253, 0, 252, 1, 15, 1,
    15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 10, 31, 254, 1, 2, 1, 0, 1, 15, 0, 0, 1, 3, 1, 4, 1, 15, 1, 14, 0, 4, 0,
    0, 0, 226, 1, 0, 1, 15, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 7, 1, 4, 1,
    15, 1, 15, 1, 7, 1, 0, 0, 0, 1, 13, 1, 4, 1, 14, 1, 6, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25F8[88] = { /* Run conservatively and wait for a big hit. */
    0, 237, 1, 16, 1, 9, 0, 0, 0, 254, 1, 10, 1, 9, 1, 14, 1, 0, 1, 13, 1, 17, 0, 252, 1, 15, 1, 4, 1, 17, 1, 0, 1,
    7, 1, 20, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 18, 0, 252, 1, 4, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252,
    0, 0, 0, 253, 1, 4, 1, 2, 0, 0, 1, 3, 1, 4, 1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_2650[192] = { /* Consider abilities of runners and hitters\nbefore making decisions such as when to\nhit and run. */
    0, 222, 1, 10, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1,
    0, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0,
    0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 31, 254, 0, 253, 1, 0, 1, 1, 1, 10, 1, 13, 1, 0, 0, 0, 1, 8, 0,
    252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 1, 0, 0, 254, 1, 4, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 14, 1,
    16, 0, 254, 1, 3, 0, 0, 0, 252, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 15, 1, 10, 31, 254, 1, 3, 1, 4,
    1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 13, 1, 16, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_2710[152] = { /* Capitalize on your speed to get many runs. \nIncrease scoring opportunities. */
    0, 222, 0, 252, 1, 11, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 21, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 1, 20, 1, 10, 1,
    16, 1, 13, 0, 0, 1, 14, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 1, 8, 0,
    252, 1, 9, 1, 20, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4, 0, 0, 31, 254, 0, 228, 1, 9, 0, 254, 1, 13, 1, 0, 0,
    252, 1, 14, 1, 0, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 13,
    1, 15, 1, 16, 1, 9, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_27A8[144] = { /* Decide on a team strategy for when the\nteam is under computer control. */
    0, 223, 1, 0, 0, 254, 1, 4, 0, 255, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 0, 252, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0,
    0, 1, 14, 1, 15, 1, 13, 0, 252, 1, 15, 1, 0, 1, 2, 1, 20, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 18, 1, 3, 1, 0, 1,
    9, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 15, 1, 0, 0, 252, 1, 8, 0, 0, 1, 4, 1, 14, 0, 0, 1, 16, 1, 9, 0, 255, 1,
    0, 1, 13, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13,
    1, 10, 1, 7, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_2838[56] = { /* Restore original settings. */
    0, 237, 1, 0, 1, 14, 1, 15, 1, 10, 1, 13, 1, 0, 0, 0, 1, 10, 1, 13, 1, 4, 1, 2, 1, 4, 1, 9, 0, 252, 1, 7, 0, 0,
    1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255, 0, 0
};
void * lbl_1_bss_4B38[2];
u32 lbl_1_bss_4B30[2];
u32 gArrangeNeedsSave[2];

extern void SaveJob_Open();
extern void SaveJob_OpenForCheck();
extern void Screen_ForgetChild(void *, void *);
extern void Screen_RunState(void *);
extern void Screen_WaitFiles(void *);
extern void Screen_UpdateLeave(void *);
extern void LineupMenu_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_Suspend(void *);
extern void Screen_Resume(void *);
extern void fn_1_14348(void);
extern void fn_1_14344(void);
extern void fn_1_14340(void);
extern void fn_1_1433C(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void fn_1_14330(void);
extern s32 fn_1_14320(void *);
extern void Screen_GoToNextScene(void *);
extern void *fn_1_10CA0(void *);
extern void LineupMenu_BuildParts(void *);
extern u8 LineupMenu_GetTeam(void *);
extern void TeamListsMenu_LoadFiles(void *);
extern void Screen_UpdateSheet(void *);
extern void fn_1_17308(void *);
extern void fn_1_1431C(void);
extern void TeamListsMenu_BuildLogo(void *);
extern void TeamListsMenu_FillLists(void *, void *, void *);
extern s32 fn_1_14328(void);

void *lbl_1_data_2E18[32] = {
    0, 0, (void *)ArrangeSave_Destroy,
    (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SaveJob_Update,
    (void *)ArrangeSave_Release, (void *)fn_1_2E864, (void *)SaveJob_StartWrite,
    (void *)SaveJob_Read, (void *)SaveJob_StartRead, (void *)fn_1_2EA5C,
    (void *)fn_1_2EA54, (void *)fn_1_2EA44, (void *)fn_1_2EA14,
    (void *)fn_1_2EA0C, (void *)SaveJob_Open, (void *)SaveJob_Close,
    (void *)ArrangeSave_PackTeams, (void *)ArrangeSave_End, (void *)fn_1_2EA08,
    (void *)fn_1_2EA04, (void *)Arrange_LoadSaveSection, (void *)fn_1_2EA00,
    (void *)SaveJob_OpenForCheck, (void *)SaveJob_UpdateCheck, (void *)SaveJob_StartCheck,
    (void *)SaveJob_CancelCheck, (void *)SaveJob_ResumeCheck, (void *)fn_1_2E8E4,
    (void *)fn_1_2E8A4, 0
};

void *lbl_1_data_2E98[100] = {
    0, 0, (void *)FielderSelectMenu_Destroy,
    (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)FielderSelectMenu_Release, (void *)FielderSelectMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PlayerPickMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PlayerPickMenu_Build, (void *)Screen_UpdateEnter, (void *)FielderSelectMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayerPickMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerPickMenu_EndEnter, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)FielderSelectMenu_SelectOption, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)ArrangeRosterMenu_OnLeave, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    (void *)PlayerPickMenu_BuildParts, (void *)PlayerPickMenu_AddHelp, (void *)FielderSelectMenu_BuildOptions,
    (void *)ArrangeRosterMenu_FillTeamBar, (void *)PlayerPickMenu_DrawCursor, (void *)PlayerPickMenu_DrawCards,
    (void *)PlayerPickMenu_UpdateOptions, (void *)PlayerPickMenu_UpdateTable, (void *)PlayerPickMenu_WaitAnswer,
    (void *)PlayerPickMenu_WaitNotice, (void *)PlayerPickMenu_EnterFromRight, (void *)PlayerPickMenu_EnterFromLeft,
    (void *)FielderSelectMenu_AcceptOption, (void *)PlayerPickMenu_CancelOptions, (void *)PlayerPickMenu_MoveUp,
    (void *)PlayerPickMenu_MoveDown, (void *)PlayerPickMenu_MoveLeft, (void *)PlayerPickMenu_MoveRight,
    (void *)PlayerPickMenu_Accept, (void *)PlayerPickMenu_Cancel, (void *)PlayerPickMenu_ShowPrevTeam,
    (void *)PlayerPickMenu_ShowNextTeam, (void *)PlayerPickMenu_ShowPrevGroup, (void *)PlayerPickMenu_ShowNextGroup,
    (void *)PlayerPickMenu_EndTeamSlide, (void *)PlayerPickMenu_EndPageSlide, (void *)FielderSelectMenu_KeepTeam,
    (void *)fn_1_322A8, (void *)ArrangeRosterMenu_Exchange, (void *)ArrangeRosterMenu_RemovePlayer,
    (void *)FielderSelectMenu_CanRemove, (void *)FielderSelectMenu_ShowLimitNotice, (void *)ArrangeRosterMenu_FillTable,
    (void *)FielderSelectMenu_AddFreePages, (void *)FielderSelectMenu_FillOwnTeam, (void *)FielderSelectMenu_FillFreePlayers,
    (void *)FielderSelectMenu_FillClub, (void *)FielderSelectMenu_CanExchange, (void *)FielderSelectMenu_OpenSearch,
    (void *)ArrangeRosterMenu_ChangeLevel, (void *)ArrangeRosterMenu_AddPlayer, (void *)ArrangeRosterMenu_ReplacePlayer,
    0
};

void *lbl_1_data_3028[60] = {
    0, 0, (void *)ArrangeMenu_Destroy,
    (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)ArrangeMenu_Release, (void *)ArrangeMenu_Init, (void *)Screen_AreFilesReady,
    (void *)TeamListsMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)ArrangeMenu_Build, (void *)Screen_UpdateEnter, (void *)ArrangeMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)fn_1_14348, (void *)fn_1_14344, (void *)ArrangeMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)ArrangeMenu_SelectOption, (void *)ArrangeMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)ArrangeMenu_DrawCursor, (void *)TeamListsMenu_BuildLogo,
    (void *)TeamListsMenu_FillLists, (void *)ArrangeMenu_BuildParts, 0
};

void *lbl_1_data_3118[100] = {
    0, 0, (void *)ArrangeRosterMenu_Destroy,
    (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PlayerPickMenu_Release, (void *)PlayerPickMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PlayerPickMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PlayerPickMenu_Build, (void *)Screen_UpdateEnter, (void *)PlayerPickMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayerPickMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerPickMenu_EndEnter, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)ArrangeRosterMenu_OnLeave, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    (void *)PlayerPickMenu_BuildParts, (void *)PlayerPickMenu_AddHelp, (void *)PlayerPickMenu_BuildOptions,
    (void *)ArrangeRosterMenu_FillTeamBar, (void *)PlayerPickMenu_DrawCursor, (void *)PlayerPickMenu_DrawCards,
    (void *)PlayerPickMenu_UpdateOptions, (void *)PlayerPickMenu_UpdateTable, (void *)PlayerPickMenu_WaitAnswer,
    (void *)PlayerPickMenu_WaitNotice, (void *)PlayerPickMenu_EnterFromRight, (void *)PlayerPickMenu_EnterFromLeft,
    (void *)fn_1_328BC, (void *)PlayerPickMenu_CancelOptions, (void *)PlayerPickMenu_MoveUp,
    (void *)PlayerPickMenu_MoveDown, (void *)PlayerPickMenu_MoveLeft, (void *)PlayerPickMenu_MoveRight,
    (void *)PlayerPickMenu_Accept, (void *)PlayerPickMenu_Cancel, (void *)PlayerPickMenu_ShowPrevTeam,
    (void *)PlayerPickMenu_ShowNextTeam, (void *)PlayerPickMenu_ShowPrevGroup, (void *)PlayerPickMenu_ShowNextGroup,
    (void *)PlayerPickMenu_EndTeamSlide, (void *)PlayerPickMenu_EndPageSlide, (void *)ArrangeRosterMenu_KeepTeam,
    (void *)fn_1_322A8, (void *)ArrangeRosterMenu_Exchange, (void *)ArrangeRosterMenu_RemovePlayer,
    (void *)fn_1_328B4, (void *)fn_1_328B0, (void *)ArrangeRosterMenu_FillTable,
    (void *)fn_1_31854, (void *)fn_1_31858, (void *)fn_1_31934,
    (void *)fn_1_31938, (void *)fn_1_31D60, (void *)ArrangeRosterMenu_OpenSearch,
    (void *)ArrangeRosterMenu_ChangeLevel, (void *)ArrangeRosterMenu_AddPlayer, (void *)ArrangeRosterMenu_ReplacePlayer,
    0
};

