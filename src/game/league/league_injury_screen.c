/* LeagueInjuryScreen, LeagueInjuryList and MatchPlayerRecordList. Code from 0x392800 to 0x393EA4 of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/league/league_schedule.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/keyboard.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/glyph_text.h"
#include "game/roster/player_code.h"
#include "game/roster/player_table.h"

/* League Injury List: 0x140C bytes. */
typedef struct LeagueInjuryList {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    u8 pad1C[0x13F0];
    /* 140C */ u8 pad140C[0x10];
    /* 141C */ u32 unk141C;
} LeagueInjuryList;

/* League Injury Screen: 0x4120 bytes. */
typedef struct LeagueInjuryScreen {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2BA0];
    /* 2BA4 */ u32 unk2BA4;
    /* 2BA8 */ u8 pad2BA8[0x8];
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ u32 unk2BB4;
    /* 2BB8 */ u32 unk2BB8;
    /* 2BBC */ u32 unk2BBC;
    /* 2BC0 */ s32 unk2BC0;
    /* 2BC4 */ s32 unk2BC4;
    /* 2BC8 */ u8 pad2BC8[0xC8];
    /* 2C90 */ u8 obj2C90[0x1420];
    /* 40B0 */ u32 unk40B0;
    /* 40B4 */ u8 obj40B4[0x1C];
    /* 40D0 */ void *unk40D0;
    /* 40D4 */ void *unk40D4;
    /* 40D8 */ void *unk40D8;
    /* 40DC */ void *unk40DC;
    /* 40E0 */ u32 unk40E0;
    /* 40E4 */ u32 unk40E4;
    /* 40E8 */ u32 unk40E8;
    /* 40EC */ u32 unk40EC;
    /* 40F0 */ u32 unk40F0;
    /* 40F4 */ u32 unk40F4;
    /* 40F8 */ u32 unk40F8;
    /* 40FC */ u32 unk40FC;
    /* 4100 */ u32 unk4100;
    /* 4104 */ u32 unk4104;
    /* 4108 */ u32 unk4108;
    /* 410C */ u32 unk410C;
    /* 4110 */ void *unk4110;
    /* 4114 */ void *unk4114;
    /* 4118 */ void *unk4118;
    /* 411C */ u8 pad411C[0x4];
} LeagueInjuryScreen;

/* The block at +4 of S3AEEF4, copied member by member. */

extern void HelpBox_SetText(void *, void *);
extern void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern void *Text_GetSeasonText(s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *LeagueInjuryList_FindEntry();
extern void LeagueInjuryList_CopyEntry();
extern s32 LeagueInjuryList_AddBlock(void *);

/* Index of the first of the four records whose counter has run out, or -1. */
#pragma push
#pragma dont_inline off

#pragma pop

extern void Pane_SetPos(void *, void *);
extern s32 League_GetTeamCount(void *);
extern void fn_1_14348(void *);
extern void SlideGroup_Update(void *);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *memset(void *, int, u32);
extern void *fn_1_CD830(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void NumberText_SetAlign(void *, s32);

void LeagueInput_Press(s32, s32);
extern void fn_1_17308(void *);
void Screen_Update(void *);
s32 LeagueAutoPress_IsCancelled(void *);
s32 LeagueAutoPress_Stop(void *);
void LeagueAutoPress_Update(void *);
void Screen_SetState(void *, s32);
void LeagueAutoPress_Start(void *);
void LeagueInput_SetWait(s32, s32);
void *MatchPlayerRecordList_FindRecord();
s32 Screen_GetLayer(void *, s32);

extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);

extern void fn_1_CD87C(void *, int);
#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma dont_inline reset

#pragma cplusplus on
/* Record slots of an Obj389930 (at 0x41D0). */
#pragma cplusplus reset

extern void *LeagueAutoPress_Create(void *, s32);

#pragma cplusplus on
extern "C" s32 LeagueInput_IsPressed(s32, s32);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

extern s32 League_GetTeamCount();

#pragma use_lmw_stmw on

void Screen_Update(void *);

typedef struct VObjDel44E4D4 VObjDel44E4D4;

typedef struct VObjDel44E4D4 VObjDel44E4D4;

#pragma cplusplus on

#pragma push
#pragma optimization_level 0

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

void *LeagueInjuryScreen_Create(void *);

void *LeagueInjuryList_Init(void *);

int LeagueAutoPress_Destroy(int, int);
s32 LeagueAutoPress_IsOn(u8 *);

void *LeagueInjuryScreen_New(void *arg0) {
    void *p = Memory_New(0x4120);
    if (p != 0) {
        p = LeagueInjuryScreen_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *LeagueInjuryList_Create(void *);
extern void *SlideGroup_Create(void *);
extern void LeagueInjuryScreen_SetDay(void *, s32);
extern void LeagueInjuryList_ClearAll(void *);
extern void LeagueInjuryScreen_FillList(void *);
extern void *lbl_1_data_129CD4[];
void *LeagueInjuryScreen_Create(void *a0) {
    u8 *arg0 = (u8 *)a0;
    fn_1_CD830(arg0, 1);
    LeagueAutoPress_Create((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + OFFSET_OF(LeagueInjuryScreen, unk2BA4), 0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_129CD4);
    ((LeagueInjuryScreen *)arg0)->unk2BA4 = (u32)(((u8 *)lbl_1_data_129CD4) + 0xF0);
    *(u32 *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk2BB0) = 0;
    ((LeagueInjuryScreen *)arg0)->unk2BB4 = 0;
    ((LeagueInjuryScreen *)arg0)->unk2BB8 = 0;
    ((LeagueInjuryScreen *)arg0)->unk2BBC = 0;
    *(u32 *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk2BC0) = 0;
    LeagueInjuryList_Create(((LeagueInjuryScreen *)arg0)->obj2C90);
    ((LeagueInjuryScreen *)arg0)->unk40B0 = 0;
    SlideGroup_Create(((LeagueInjuryScreen *)arg0)->obj40B4);
    *(u32 *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk40D0) = 0;
    *(u32 *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk40D4) = 0;
    *(u32 *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk4110) = 0;
    *(u32 *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk4114) = 0;
    *(u32 *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk4118) = 0;
    ((LeagueInjuryScreen *)arg0)->unk40E0 = 0;
    ((LeagueInjuryScreen *)arg0)->unk40F8 = 0;
    ((LeagueInjuryScreen *)arg0)->unk40E4 = 0;
    ((LeagueInjuryScreen *)arg0)->unk40FC = 0;
    ((LeagueInjuryScreen *)arg0)->unk40E8 = 0;
    ((LeagueInjuryScreen *)arg0)->unk4100 = 0;
    ((LeagueInjuryScreen *)arg0)->unk40EC = 0;
    ((LeagueInjuryScreen *)arg0)->unk4104 = 0;
    ((LeagueInjuryScreen *)arg0)->unk40F0 = 0;
    ((LeagueInjuryScreen *)arg0)->unk4108 = 0;
    ((LeagueInjuryScreen *)arg0)->unk40F4 = 0;
    ((LeagueInjuryScreen *)arg0)->unk410C = 0;
    LeagueInjuryScreen_SetDay(arg0, (u16)(League_GetDay() + 1));
    LeagueInjuryList_ClearAll((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + OFFSET_OF(LeagueInjuryScreen, obj2C90));
    LeagueInjuryScreen_FillList(arg0);
    return arg0;
}

void LeagueInjuryScreen_SetDay(void *arg0, s32 arg1) {
    ((LeagueInjuryScreen *)arg0)->unk2BC4 = arg1;
}

extern void *lbl_1_data_129DD8[];
void *LeagueInjuryList_Create(void *arg0) {
    ((LeagueInjuryList *)arg0)->unk141C = (u32)((u8 *)lbl_1_data_129DD8);
    LeagueInjuryList_Init(arg0);
    return arg0;
}

void *LeagueInjuryList_DestroyBase(void *, int);
void *LeagueInjuryList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LeagueInjuryList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int LeagueInjuryList_Clear(void *);
void LeagueInjuryList_ClearAll(void *arg0) {
    LeagueInjuryList_Clear(arg0);
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *LeagueInjuryScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        VObjDel44E4D4 *p;
        ((LeagueInjuryScreen *)arg0)->vtable = ((u8 *)lbl_1_data_129CD4);
        *(void **)((u8 *)&((LeagueInjuryScreen *)arg0)->unk2BA4) = ((u8 *)lbl_1_data_129CD4) + 0xF0;
        p = ((VObjDel44E4D4 *)((LeagueInjuryScreen *)arg0)->unk40D0);
        if (p != 0) {
            delete p;
            *(VObjDel44E4D4 **)((u8 *)&((LeagueInjuryScreen *)arg0)->unk40D0) = 0;
        }
        if (((VObjDel44E4D4 *)((LeagueInjuryScreen *)arg0)->unk40D4) != 0) {
            delete ((VObjDel44E4D4 *)((LeagueInjuryScreen *)arg0)->unk40D4);
            *(VObjDel44E4D4 **)((u8 *)&((LeagueInjuryScreen *)arg0)->unk40D4) = 0;
        }
        if (((VObjDel44E4D4 *)((LeagueInjuryScreen *)arg0)->unk4110) != 0) {
            delete ((VObjDel44E4D4 *)((LeagueInjuryScreen *)arg0)->unk4110);
            *(VObjDel44E4D4 **)((u8 *)&((LeagueInjuryScreen *)arg0)->unk4110) = 0;
        }
        if (((VObjDel44E4D4 *)((LeagueInjuryScreen *)arg0)->unk4114) != 0) {
            delete ((VObjDel44E4D4 *)((LeagueInjuryScreen *)arg0)->unk4114);
            *(VObjDel44E4D4 **)((u8 *)&((LeagueInjuryScreen *)arg0)->unk4114) = 0;
        }
        if (((VObjDel44E4D4 *)((LeagueInjuryScreen *)arg0)->unk4118) != 0) {
            delete ((VObjDel44E4D4 *)((LeagueInjuryScreen *)arg0)->unk4118);
            *(VObjDel44E4D4 **)((u8 *)&((LeagueInjuryScreen *)arg0)->unk4118) = 0;
        }
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            u8 *slot = (u8 *)&((LeagueInjuryScreen *)arg0)->vtable + off;
            VObjDel44E4D4 *obj = ((VObjDel44E4D4 *)((LeagueInjuryScreen *)slot)->unk40E0);
            if (obj != 0) {
                delete obj;
                slot = (u8 *)&((LeagueInjuryScreen *)arg0)->vtable + off;
                *(VObjDel44E4D4 * *)&((LeagueInjuryScreen *)slot)->unk40E0 = 0;
            }
            obj = ((VObjDel44E4D4 *)((LeagueInjuryScreen *)slot)->unk40F8);
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 * *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk40F8 + off) = 0;
            }
        }
        SlideGroup_Destroy(((LeagueInjuryScreen *)arg0)->obj40B4, -1);
        LeagueInjuryList_Destroy(((LeagueInjuryScreen *)arg0)->obj2C90, -1);
        LeagueAutoPress_Destroy((int)((u8 *)&((LeagueInjuryScreen *)arg0)->unk2BA4), 0);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

extern const s32 lbl_1_rodata_27F18[];
void LeagueInjuryScreen_Leave(void *);
s32 LeagueInjuryList_GetCount(void *);
void LeagueInjuryScreen_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    if (LeagueInjuryList_GetCount(((LeagueInjuryScreen *)arg0)->obj2C90) == 0) {
        LeagueInjuryScreen_Leave(arg0);
    } else {
        Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27F18), 1);
        Screen_SetState(arg0, 2);
    }
}

int LeagueInjuryList_ReadCount(int *);
void MatchPlayerRecordList_GetRecord(void *);
void LeagueInjuryList_GetEntry(void);
void *LeagueInjuryList_GetAt(void *);
void LeagueInjuryScreen_BuildParts(void *);
void LeagueInjuryScreen_ShowTeam(void *, s32);
void LeagueInjuryScreen_ShowHeading(u8 *, s32);
void LeagueInjuryScreen_ShowText(void *, s32);
s32 LeagueInjuryList_GetCount(void *arg0) { return LeagueInjuryList_ReadCount(arg0); }

void LeagueInjuryScreen_Build(u8 *arg0) {
    fn_1_CD8D4(arg0);
    LeagueInjuryScreen_BuildParts(arg0);
    LeagueInjuryScreen_ShowTeam(arg0, 0);
    LeagueInjuryScreen_ShowHeading(arg0, 0);
    LeagueInjuryScreen_ShowText(arg0, 0);
    SlideGroup_Add(((LeagueInjuryScreen *)arg0)->obj40B4, ((LeagueInjuryScreen *)arg0)->unk40D0);
    Sound_PlayEffect(Engine_GetSound(), 0x100F);
    if (League_IsSkipping() != 0) {
        LeagueAutoPress_Start((u8 *)&((LeagueInjuryScreen *)arg0)->unk2BA4);
        LeagueInput_SetWait(LeagueAutoPress_GetPort((int *)((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + OFFSET_OF(LeagueInjuryScreen, unk2BA4))), 0x1E);
    }
    Screen_SetState(arg0, 5);
}

void LeagueInjuryScreen_Update(u8 *arg0) {
    extern s32 LeagueInjuryScreen_GetStep(u8 *);
    extern void LeagueInjuryScreen_SetStep(u8 *, s32);
    extern void LeagueInjuryScreen_UpdateInput(u8 *);
    extern s32 SlideGroup_IsPieceOver(void *, void *);
    Screen_Update(arg0);
    if (LeagueAutoPress_IsOn((u8 *)&((LeagueInjuryScreen *)arg0)->unk2BA4) != 0) {
        if (LeagueAutoPress_IsCancelled((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + OFFSET_OF(LeagueInjuryScreen, unk2BA4)) != 0) {
            League_StopSkip(LeagueAutoPress_Stop(arg0 + OFFSET_OF(LeagueInjuryScreen, unk2BA4)));
            return;
        }
        LeagueAutoPress_Update(arg0 + OFFSET_OF(LeagueInjuryScreen, unk2BA4));
    }
    switch (LeagueInjuryScreen_GetStep(arg0)) {
    case 0:
        LeagueInjuryScreen_UpdateInput(arg0);
        break;
    case 2:
        SlideGroup_Update(((LeagueInjuryScreen *)arg0)->obj40B4);
        if (SlideGroup_IsPieceOver((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + OFFSET_OF(LeagueInjuryScreen, obj40B4), ((LeagueInjuryScreen *)arg0)->unk40D0) != 0) {
            LeagueInjuryScreen_SetStep(arg0, 3);
        }
        break;
    case 3:
        if (++((LeagueInjuryScreen *)arg0)->unk2BB4 > 20) {
            ((LeagueInjuryScreen *)arg0)->unk2BB4 = 0;
            LeagueInjuryScreen_ShowTeam(arg0, ((LeagueInjuryScreen *)arg0)->unk2BC0);
            LeagueInjuryScreen_ShowHeading(arg0, ((LeagueInjuryScreen *)arg0)->unk2BC0);
            LeagueInjuryScreen_SetStep(arg0, 1);
            SlideGroup_Start(((LeagueInjuryScreen *)arg0)->obj40B4, ((LeagueInjuryScreen *)arg0)->unk40D0, 1, 2, 0, 8);
            Sound_PlayEffect(Engine_GetSound(), 0x100F);
        }
        break;
    case 1:
        SlideGroup_Update(((LeagueInjuryScreen *)arg0)->obj40B4);
        if (SlideGroup_IsPieceOver((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + OFFSET_OF(LeagueInjuryScreen, obj40B4), ((LeagueInjuryScreen *)arg0)->unk40D0) != 0) {
            LeagueInjuryScreen_ShowText(arg0, ((LeagueInjuryScreen *)arg0)->unk2BC0);
            LeagueInjuryScreen_SetStep(arg0, 0);
        }
        break;
    }
}

void LeagueInjuryScreen_PressAccept(void *arg0) {
    LeagueInput_Press(LeagueAutoPress_GetPort((int *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk2BA4)), 4);
}

void LeagueInjuryScreen_SetStep(u8 *arg0, s32 arg1);
void LeagueInjuryScreen_UpdateInput(u8 *arg0) {
    s32 v;
    s32 w;
    if (LeagueInput_IsPressed(0, 4) != 0) {
        *(u32 *)((u8 *)&((LeagueInjuryScreen *)arg0)->unk2BC0) = (u32)((LeagueInjuryScreen *)arg0)->unk2BC0 + 1;
        if ((u32)((LeagueInjuryScreen *)arg0)->unk2BC0 < ((LeagueInjuryScreen *)arg0)->unk2BBC) {
            v = ((s32 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(((LeagueInjuryScreen *)arg0)->obj2C90, ((LeagueInjuryScreen *)arg0)->unk2BC0))[1];
            w = ((s32 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + OFFSET_OF(LeagueInjuryScreen, obj2C90), ((LeagueInjuryScreen *)arg0)->unk2BC0 - 1))[1];
            if (w == v) {
                LeagueInjuryScreen_ShowTeam(arg0, ((LeagueInjuryScreen *)arg0)->unk2BC0);
                LeagueInjuryScreen_ShowHeading(arg0, ((LeagueInjuryScreen *)arg0)->unk2BC0);
                LeagueInjuryScreen_ShowText(arg0, ((LeagueInjuryScreen *)arg0)->unk2BC0);
            } else {
                LeagueInjuryScreen_SetStep(arg0, 2);
                SlideGroup_Start(((LeagueInjuryScreen *)arg0)->obj40B4, ((LeagueInjuryScreen *)arg0)->unk40D0, 2, 2, 0, 8);
                Sound_PlayEffect(Engine_GetSound(), 0x1010);
            }
        } else {
            LeagueInjuryScreen_Leave(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1010);
        }
    }
}

void *LeagueInjuryList_GetAt(void *a) {
    return ((void *(*)(void *))LeagueInjuryList_GetEntry)(a);
}

#pragma cplusplus on
extern "C" void LeagueInjuryScreen_Leave(void *arg0) {
    ((Fn388900Obj *)arg0)->vfC0(0x89, 0);
    Screen_SetState(arg0, 7);
}
#pragma opt_strength_reduction on
#pragma dont_inline on
extern "C" {
s32 Screen_GetLayer(void *, s32);  
void *Picture_AddFromFile(void *, s32, u32, s32); void *HelpBox_New(void *, s32, s32);
 void NumberText_SetAlign(void *, s32);
void *LeagueTeamNamePlate_New(void *, s32, s32, s32); void LeagueTeamNamePlate_SetBackByIndex(void *, s32); void LeagueTeamNamePlate_SetTeam(void *, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);  
  void NumberText_SetValue(void *, s32, s32, s32);
}
class O392FCC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
u32 lbl_1_data_129CB0[2] = { 0x40000124, 0x40000190 };
u32 lbl_1_data_129CB8 = 0x40022C3C;
u32 lbl_1_data_129CBC = 0x40000060;
u32 lbl_1_data_129CC0 = 0x40000064;
u32 lbl_1_data_129CC4 = 0x4000005C;
u32 lbl_1_data_129CC8 = 0x40000058;
u32 lbl_1_data_129CCC = 0x40000054;
u32 lbl_1_data_129CD0 = 0x40000050;
#define P(o) (*(void **)(self + (o)))
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_Refresh(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
extern "C" void *fn_1_10CA0(void *);
extern "C" void fn_1_1431C(void);
extern "C" s32 fn_1_14320(void *);
extern "C" s32 fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void *LeagueInjuryList_DestroyBlock(void *, s32);
extern "C" void LeagueInjuryScreen_PressAcceptThunk(u8 *arg0);
extern "C" void LeagueInjuryScreen_DestroyThunk(u8 *arg0);
const s32 lbl_1_rodata_27F18[8] = { FILE_env_common, FILE_env_menu_common, FILE_league_injury, FILE_league_com,
    FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_arrange_teamflag, 0 };
const s32 lbl_1_rodata_27F38[15] = { 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13 };

extern "C" void LeagueInjuryScreen_BuildParts(void *arg) {
    //P
    u32 *t;
    u8 *q;
    u8 *p;
    s32 j;
    void *a;
    void *c;
    void *b;
    s32 i;
    u8 *self;
    //E
    self = (u8 *)arg;
    a = (void *)Screen_GetLayer((void *)self, 0xc);
    b = (void *)Screen_GetLayer((void *)self, 0xa);
    c = (void *)Screen_GetLayer((void *)self, 0xb);
    Pane_SetRoot(P(0x40d0) = ((void *(*)(void *))Node_AddChild)(b), 0);
    Pane_SetRoot(P(0x40d4) = Screen_CreatePanel(P(0x40d0), 0), 0);
    f32 v0[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v0, FILE_league_injury, lbl_1_data_129CC0);
    Pane_SetPos(P(0x40d4), v0);
    ((O392FCC *)P(0x40d4))->v3C(352.0f, 216.0f);
    t = lbl_1_data_129CB0;
    p = self;
    for (i = 0; i < 2; i++, p += 4, t++) {
        Pane_SetRoot(*(void **)(p + 0x40d8) = Picture_AddFromFile(P(0x40d0), FILE_league_injury, *t, 0), 0);
        ((O392FCC *)*(void **)(p + 0x40d8))->v10(0);
    }
    q = self;
    for (j = 0; j < ((s32 (*)(void))League_GetTeamCount)(); j++, q += 4) {
        Pane_SetRoot(*(void **)(q + 0x40f8) = SeasonTeamCell_New(a, 2, 1), 0);
        f32 v1[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v1, FILE_league_injury, lbl_1_data_129CD0);
        Pane_SetPos(*(void **)(q + 0x40f8), v1);
        SeasonTeamCell_SetTeam(*(void **)(q + 0x40f8), j, 2, 0);
    }
    q = self;
    for (j = 0; j < ((s32 (*)(void))League_GetTeamCount)(); j++, q += 4) {
        Pane_SetRoot(*(void **)(q + 0x40e0) = LeagueTeamNamePlate_New(a, 1, 1, 0), 0);
        f32 v2[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v2, FILE_league_injury, lbl_1_data_129CCC);
        Pane_SetPos(*(void **)(q + 0x40e0), v2);
        LeagueTeamNamePlate_SetTeam(*(void **)(q + 0x40e0), j);
        LeagueTeamNamePlate_SetBackByIndex(*(void **)(q + 0x40e0), j);
    }
    Pane_SetRoot(P(0x4110) = Picture_AddFromFile(a, FILE_league_com, lbl_1_data_129CB8, 0), 0);
    f32 v3[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v3, FILE_league_injury, lbl_1_data_129CC4);
    Pane_SetPos(P(0x4110), v3);
    Pane_SetRoot(P(0x4114) = NumberText_Create(a, 0, 0x10), 0);
    f32 v4[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v4, FILE_league_injury, lbl_1_data_129CC8);
    Pane_SetPos(P(0x4114), v4);
    NumberText_SetColor(P(0x4114), 3);
    NumberText_SetAlign(P(0x4114), 2);
    NumberText_SetValue((void *)P(0x4114), ((LeagueInjuryScreen *)self)->unk2BC4, 1, 0);
    Pane_SetRoot(P(0x4118) = HelpBox_New(c, 0x100, 0x37), 0);
    f32 v5[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v5, FILE_league_injury, lbl_1_data_129CBC);
    Pane_SetPos(P(0x4118), v5);
    HelpBox_SetLines(P(0x4118), 2);
}
#undef P
#pragma dont_inline reset
#pragma opt_strength_reduction reset

extern "C" void *LeagueInjuryList_GetAt(void *);
#pragma opt_loop_invariants off
extern "C" void LeagueInjuryScreen_ShowTeam(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); i++) {
        if (i == *(u16 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)((void *)(s32)((LeagueInjuryScreen *)arg0)->obj2C90, arg1)) {
            (*(Obj38BA * *)((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + i * 4 + OFFSET_OF(LeagueInjuryScreen, unk40F8)))->vf10(1);
            (*(Obj38BA * *)((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + i * 4 + OFFSET_OF(LeagueInjuryScreen, unk40E0)))->vf10(1);
        } else {
            (*(Obj38BA * *)((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + i * 4 + OFFSET_OF(LeagueInjuryScreen, unk40F8)))->vf10(0);
            (*(Obj38BA * *)((u8 *)&((LeagueInjuryScreen *)arg0)->vtable + i * 4 + OFFSET_OF(LeagueInjuryScreen, unk40E0)))->vf10(0);
        }
    }
}
#pragma opt_loop_invariants reset

extern "C" void LeagueInjuryScreen_ShowHeading(u8 *arg0, s32 arg1) {
    s32 a;
    s32 b;
    if (((s32 *)LeagueInjuryList_GetAt(((LeagueInjuryScreen *)arg0)->obj2C90))[1] == 1) {
        a = 0;
        b = 1;
    } else {
        a = 1;
        b = 0;
    }
    (((Obj38BA *)((LeagueInjuryScreen *)arg0)->unk40D8))->vf10(a);
    (((Obj38BA *)((LeagueInjuryScreen *)arg0)->unk40DC))->vf10(b);
}
#pragma dont_inline on
extern "C" {
extern "C" void *LeagueInjuryList_GetAt(void *); void *Text_GetSeasonText(s32, s32); void HelpBox_SetText(void *, void *);
  void *Text_FormatNumber(s32);
}
extern const s32 lbl_1_rodata_27F38[15] ;
void LeagueInjuryScreen_ShowText(void * self_, s32 idx) {
    u8 * self = (u8 *)self_;
    u8 w[0x1b4];
    GlyphText_Create(w);
    GlyphText_Clear(w);
    if (*(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(((LeagueInjuryScreen *)self)->obj2C90, idx) + 4) == 1) {
        s32 d;
        if (*(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)((u8 *)&((LeagueInjuryScreen *)self)->vtable + OFFSET_OF(LeagueInjuryScreen, obj2C90), idx) + 0x4c) != 0) {
            d = *(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + OFFSET_OF(LeagueInjuryScreen, obj2C90), idx) + 0x4c) - 1;
        } else {
            d = 0;
        }
        s32 week = d / 7 + 1;
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x14));
        GlyphText_AppendString(w, (u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + OFFSET_OF(LeagueInjuryScreen, obj2C90), idx) + 8);
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x15));
        GlyphText_AppendString(w, Text_FormatNumber(week));
        if (week == 1) {
            GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x16));
        } else {
            GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x1b));
        }
        GlyphText_AppendGlyph(w, 0x1ffe);
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x17));
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, lbl_1_rodata_27F38[*(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + OFFSET_OF(LeagueInjuryScreen, obj2C90), idx) + 0x48)]));
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x18));
    } else {
        GlyphText_AppendString(w, (u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)((u8 *)&((LeagueInjuryScreen *)self)->vtable + OFFSET_OF(LeagueInjuryScreen, obj2C90), idx) + 8);
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x19));
        GlyphText_AppendGlyph(w, 0x1ffe);
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, lbl_1_rodata_27F38[*(s32 *)((u8 *)((void *(*)(void *, s32))LeagueInjuryList_GetAt)(self + OFFSET_OF(LeagueInjuryScreen, obj2C90), idx) + 0x48)]));
        GlyphText_AppendString(w, Text_GetSeasonText(0x27, 0x1a));
    }
    HelpBox_SetText(((LeagueInjuryScreen *)self)->unk4118, GlyphText_GetString(w));
    GlyphText_Destroy(w, -1);
}
#pragma dont_inline reset

extern "C" int MatchPlayerRecordCache_GetCount(void *);
extern "C" void *MatchPlayerRecordCache_Get(void);
extern "C" s32 MatchPlayerRecordCache_GetRecord(u8 *, s32);
extern "C" u32 Condition_GetInjuryDays(u32 *);
extern "C" s32 LeagueInjuryList_Add(void *);
extern "C" int LeagueInjuryScreen_CompareEntries(int *, int *);
extern "C" void LeagueInjuryScreen_FillList(void *arg0) {
    u8 *self = (u8 *)arg0;
    S3938B4 *list;
    s32 count;
    s32 i;
    count = MatchPlayerRecordCache_GetCount(MatchPlayerRecordCache_Get());
    if (count == 0) {
        return;
    }
    list = (S3938B4 *)Memory_NewArray(count * sizeof(S3938B4));
    for (i = 0; i < count; i++) {
        u8 *item = (u8 *)MatchPlayerRecordCache_GetRecord((u8 *)MatchPlayerRecordCache_Get(), i);
        if (item == 0) {
            break;
        }
        const u16 id = *(u16 *)(item + 0x1E);
        s32 number = (s32)((V38A98C *)Season_GetMode())->vf24(id);
        S3938B4 entry;
        memset(&entry, 0, sizeof(entry));
        entry.h00 = number;
        entry.w04 = Condition_GetInjuryDays((u32 *)(item + 0x24)) != 0;
        u16 *name = (u16 *)Text_GetShortenedName((u16 *)PlayerTable_GetSavedName((void *)id));
        if (name != 0) {
            Text_Copy(&entry.h08, name);
        } else {
            Text_CopyTrimmed(&entry.h08, (u16 *)PlayerTable_GetSavedName((void *)id), 10);
        }
        entry.w48 = Condition_GetInjuryType((u32 *)(item + 0x24));
        entry.w4C = Condition_GetInjuryDays((u32 *)(item + 0x24));
        ((void (*)(void *, void *))LeagueInjuryList_CopyEntry)(&list[i], &entry);
    }
    Memory_Sort(list, count, sizeof(S3938B4), (void *)LeagueInjuryScreen_CompareEntries);
    for (i = 0; i < count; i++) {
        ((s32 (*)(void *, void *))LeagueInjuryList_Add)(self + OFFSET_OF(LeagueInjuryScreen, obj2C90), &list[i]);
    }
    ((LeagueInjuryScreen *)self)->unk2BC0 = 0;
    *(s32 *)((u8 *)&((LeagueInjuryScreen *)self)->unk2BBC) = LeagueInjuryList_GetCount(((LeagueInjuryScreen *)self)->obj2C90);
    if (list != 0) {
        Memory_DeleteArray(list);
    }
}

extern "C" int MatchPlayerRecordList_ReadCount(int *arg0);
extern "C" int MatchPlayerRecordList_GetCount(void *arg0);
extern "C" int MatchPlayerRecordCache_GetCount(void *arg0) {
    return MatchPlayerRecordList_GetCount((u8 *)arg0 + 4);
}
extern "C" int MatchPlayerRecordList_GetCount(void *arg0) {
    return MatchPlayerRecordList_ReadCount((int *)arg0);
}

#pragma cplusplus reset
void* MatchPlayerRecordCache_Get(void);
extern void* lbl_1_bss_1EA38[];
void* MatchPlayerRecordCache_Get(void) { return lbl_1_bss_1EA38[0]; }

int MatchPlayerRecordCache_GetCount(void *);
void MatchPlayerRecordList_GetAt(void *a, s32 b);
s32 MatchPlayerRecordCache_GetRecord(u8 *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= MatchPlayerRecordCache_GetCount(arg0)) {
        return 0;
    }
    MatchPlayerRecordList_GetAt(arg0 + 4, arg1);
}

void MatchPlayerRecordList_GetAt(void *a, s32 b) {
    MatchPlayerRecordList_GetRecord(a);
}

u32 Condition_GetInjuryDays(u32 *p) {
    return (*p >> 16) & 0xFF;
}

#pragma optimize_for_size on
#pragma peephole off
#pragma peephole on
void LeagueInjuryList_CopyEntry(S3938B4 *dst, const S3938B4 src) {
    dst->h00 = src.h00;
    dst->w04 = src.w04;
    dst->h08 = src.h08;
    dst->h0A = src.h0A;
    dst->h0C = src.h0C;
    dst->h0E = src.h0E;
    dst->h10 = src.h10;
    dst->h12 = src.h12;
    dst->h14 = src.h14;
    dst->h16 = src.h16;
    dst->h18 = src.h18;
    dst->h1A = src.h1A;
    dst->h1C = src.h1C;
    dst->h1E = src.h1E;
    dst->h20 = src.h20;
    dst->h22 = src.h22;
    dst->h24 = src.h24;
    dst->h26 = src.h26;
    dst->h28 = src.h28;
    dst->h2A = src.h2A;
    dst->h2C = src.h2C;
    dst->h2E = src.h2E;
    dst->h30 = src.h30;
    dst->h32 = src.h32;
    dst->h34 = src.h34;
    dst->h36 = src.h36;
    dst->h38 = src.h38;
    dst->h3A = src.h3A;
    dst->h3C = src.h3C;
    dst->h3E = src.h3E;
    dst->h40 = src.h40;
    dst->h42 = src.h42;
    dst->h44 = src.h44;
    dst->h46 = src.h46;
    dst->w48 = src.w48;
    dst->w4C = src.w4C;
}
#pragma optimize_for_size reset
extern s32 LeagueInjuryList_Append(void *);
s32 LeagueInjuryList_Add(void *arg0) {
    return LeagueInjuryList_Append(arg0);
}

int LeagueInjuryScreen_CompareEntries(int *arg0, int *arg1) {
    int r = 0;
    if (arg0[1] == 0 && arg1[1] != 0) {
        r = 1;
    }
    return r ? 1 : -1;
}

void LeagueInjuryScreen_SetStep(u8 *arg0, s32 arg1) {
    ((LeagueInjuryScreen *)arg0)->unk2BB0 = arg1;
    if (arg1 == 3) {
        *(s32 *)&((LeagueInjuryScreen *)arg0)->unk2BB4 = 0;
    }
}

s32 LeagueInjuryScreen_GetStep(u8 *arg0) {
    return ((LeagueInjuryScreen *)arg0)->unk2BB0;
}

void MatchPlayerRecordList_GetRecord(void *arg0) {
    MatchPlayerRecordList_FindRecord(arg0);
}

int MatchPlayerRecordList_ReadCount(int* arg0) { return arg0[1]; }

extern void *lbl_1_data_129DE4[];
void *LeagueInjuryList_Init(void *);
void *LeagueInjuryList_InitBlock(void *);
void *LeagueInjuryList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_129DE4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LeagueInjuryList_InitBlock(((LeagueInjuryList *)arg0)->obj10);
    return arg0;
}

int LeagueInjuryList_Clear(void *);
void *LeagueInjuryList_DestroyBlock(void *, s32);
void *LeagueInjuryList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LeagueInjuryList *)arg0)->vtable = ((u8 *)lbl_1_data_129DE4);
        LeagueInjuryList_Clear(arg0);
        *(int *)(((char *)((LeagueInjuryList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((LeagueInjuryList *)arg0)->unk18) = 0;
        LeagueInjuryList_DestroyBlock(((LeagueInjuryList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 LeagueInjuryList_Append(void *arg0) {
    ((void (*)(void *))LeagueInjuryList_CopyEntry)((char *)((LeagueInjuryList *)arg0)->unk18 + ((LeagueInjuryList *)arg0)->unkC * 0x50 + 12);
    ((LeagueInjuryList *)arg0)->unk4 += 1;
    ((LeagueInjuryList *)arg0)->unkC += 1;
    if (((LeagueInjuryList *)arg0)->unkC >= 0x40) {
        LeagueInjuryList_AddBlock(arg0);
    }
    return 1;
}

void LeagueInjuryList_GetEntry(void) {
    LeagueInjuryList_FindEntry();
}

int LeagueInjuryList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
struct VObj393BDC { virtual void vf08(int); };
struct VObj393D00 { virtual void vf08(int); };
extern "C" int LeagueInjuryList_Clear(void *arg0) {
    VObj393BDC *p;
    *(s32 *)(((char *)((LeagueInjuryList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((LeagueInjuryList *)arg0)->unk18) = 0;
    p = ((VObj393BDC *)((LeagueInjuryList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((LeagueInjuryList *)arg0)->unk18 = ((LeagueInjuryList *)arg0)->obj10;
    ((LeagueInjuryList *)arg0)->unk14 = ((LeagueInjuryList *)arg0)->obj10;
    ((LeagueInjuryList *)arg0)->unk4 = 0;
    ((LeagueInjuryList *)arg0)->unk8 = 1;
    ((LeagueInjuryList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

s32 LeagueInjuryList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x140c, 1);
    if (node != 0) {
        node = LeagueInjuryList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((LeagueInjuryList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((LeagueInjuryList *)arg0)->obj10;
    *(void **)((char *)((LeagueInjuryList *)arg0)->unk18 + 4) = node;
    ((LeagueInjuryList *)arg0)->unk18 = node;
    ((LeagueInjuryList *)arg0)->unk8 += 1;
    ((LeagueInjuryList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_129DF0[];
void *LeagueInjuryList_InitBlock(void *arg0) {
    ((LeagueInjuryList *)arg0)->vtable = ((u32 *)lbl_1_data_129DF0);
    ((LeagueInjuryList *)arg0)->unk8 = (s32)arg0;
    ((LeagueInjuryList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueInjuryList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj393D00 *obj = *(VObj393D00 **)((u8 *)&((LeagueInjuryList *)arg0)->unk4);
        ((LeagueInjuryList *)arg0)->vtable = ((u32 *)lbl_1_data_129DF0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj393D00 **)((u8 *)&((LeagueInjuryList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

typedef struct MatchPlayerRecordList {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 obj10[0x4];
} MatchPlayerRecordList;
void *MatchPlayerRecordList_FindRecord(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = ((MatchPlayerRecordList *)arg0)->obj10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x28 + 12;
}

void *LeagueInjuryList_FindEntry(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = ((LeagueInjuryList *)arg0)->obj10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x50 + 12;
}

extern void LeagueInjuryScreen_PressAccept(void *);
void LeagueInjuryScreen_PressAcceptThunk(u8 *arg0) {
    LeagueInjuryScreen_PressAccept(arg0 - 0x2BA4);
}

extern void *LeagueInjuryScreen_Destroy(void *, s32);
void LeagueInjuryScreen_DestroyThunk(u8 *arg0) {
    ((void (*)(void *))LeagueInjuryScreen_Destroy)(arg0 - 0x2BA4);
}

extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);

#pragma cplusplus on
extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {    }

void *lbl_1_data_129CD4[65] = {
    0, 0, (void *)LeagueInjuryScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueInjuryScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueInjuryScreen_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueInjuryScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0,
    (void *)LeagueInjuryScreen_DestroyThunk, (void *)LeagueInjuryScreen_PressAcceptThunk, (void *)LeagueInjuryScreen_PressAccept
};
void *lbl_1_data_129DD8[3] = { 0, 0, (void *)LeagueInjuryList_Destroy };
void *lbl_1_data_129DE4[3] = { 0, 0, (void *)LeagueInjuryList_DestroyBase };
void *lbl_1_data_129DF0[6] = { 0, 0, (void *)LeagueInjuryList_DestroyBlock, 0, (void *)0x25640000, 0 };
