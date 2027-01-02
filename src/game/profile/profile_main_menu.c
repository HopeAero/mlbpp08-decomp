/* ProfileMainMenu, ProfileCardList and ProfileMainTab. Code from 0x516448 to 0x51891C of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/season/day_simulator_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/match_setup.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/mii/mii.h"
#include "game/quick_play/quick_turn_menu.h"
#include "game/roster/player_code.h"
#include "game/success/success_game_over.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/season/ui/season_own_part_panel.h"
#include "game/arrange/original_team_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/profile/profile_match.h"

/* Profile Main Menu: 0x3870 bytes. */
typedef struct ProfileMainMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ void *helpBox;
    /* 293C */ void *unk293C;
    /* 2940 */ s32 unk2940;
    /* 2944 */ void *unk2944;
    /* 2948 */ void *unk2948;
    /* 294C */ void *unk294C;
    /* 2950 */ u8 obj2950[0xE0];
    /* 2A30 */ u8 obj2A30[0xE0];
    /* 2B10 */ s32 unk2B10;
    /* 2B14 */ u8 obj2B14[0x6C];
    /* 2B80 */ u8 obj2B80[0x80];
    /* 2C00 */ s32 unk2C00;
    /* 2C04 */ s32 unk2C04;
    /* 2C08 */ u8 pad2C08[0x8];
    /* 2C10 */ u8 obj2C10[0xC40];
    /* 3850 */ u8 obj3850[0x4];
    /* 3854 */ u8 pad3854[0x1C];
} ProfileMainMenu;
#pragma cplusplus on
struct Obj2 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct V516A38 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 ProfileTable_GetSideRecord(s32);
extern "C" s32 ProfileRecord_GetSlot(void);
extern "C" void ProfileMainMenu_RefreshPrompts(void *);
extern "C" s32 Scene_GetCurrent(void);
extern "C" s32 Scene_HasCursor(void *, s32);
extern "C" s32 Scene_LoadCursor(void *, s32, s32);
extern "C" void *ProfileTable_GetRecord(s32);
extern "C" s32 ProfileRecord_IsUsed(void);
extern "C" void *ProfileTable_GetSelectedRecord(void);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
#pragma cplusplus reset

void HelpBox_SetText(void *, void *);
extern void *ProfileCardList_DestroyLink(void *, int);
extern s32 ProfileCardList_CountLinks(void *);
extern void ProfileMainMenu_PlaceCursor(void *);
extern int ProfileMainMenu_GetTab(void *);
typedef struct { s32 v[4]; } Rod16_517CC0;
#pragma cplusplus on
struct fn_1_516980_cls {
    virtual void vf08(s32 a);
};
struct fn_1_5185DC_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a, f32 b, f32 c);
    virtual void vf14();
    virtual void vf18(void *a);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct fn_1_5185DC_obj {
    u8 pad0[0x2944];
    void *f2944;
    u8 pad1[0x2A30 - 0x2948];
    u8 f2A30[0x2B10 - 0x2A30];
    s32 f2B10;
    u8 pad2[0x2B80 - 0x2B14];
    fn_1_5185DC_cls sub;
    u8 pad3[0x2C00 - 0x2B84];
    s32 f2C00;
};
struct fn_1_518790_obj {
    fn_1_516448_cls base;
    u8 pad0[0x100 - 4];
    fn_1_516448_cls sub100;
    u8 pad1[0x200 - 0x104];
    fn_1_516448_cls sub200;
};
struct fn_1_5184C0_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct fn_1_5184C0_obj {
    u8 pad0[0x2B10];
    s32 f2B10;
    u8 pad1[0x2B80 - 0x2B14];
    fn_1_5184C0_cls sub;
};
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern void ProfileCardList_FreeLink(void *);
extern unsigned char lbl_1_data_144580[24];
void *ProfileCardList_CreateEnd(void *);
void ProfileCardList_InitLink(void *);
extern u8 lbl_1_data_144550[32];
void *ProfileCardList_Create(void *);
void *ProfileCardList_CreateItems(void *);
extern void* gMatchSeasonTotals[];
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void *HelpBox_New(void *, s32, s32);
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
struct Q5161F0 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" {  }
#define AL ((void *(*)(s32))SurfBuilder_Create)
#define DC ((void (*)(void *, s32, u32))SurfBuilder_AddFromFile)
#define G ((void *(*)(void *, s32))SurfBuilder_Build)
#define ST ((void (*)(void *, void *))Picture_SetData)
#define SEL ((void (*)(void *, s32))Pane_SetRoot)
#pragma opt_strength_reduction off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

extern u8 *gMatch;
#pragma dont_inline on
#pragma cplusplus on

extern "C" void QuickTurnMenu_Open(void *arg0) {
    s32 v;
    ListCursor_InitLine((u8*)arg0 + 0x48, 2, 1, 0);
    v = SeasonOwnPartPanel_IsUnchanged(*(void**)((u8*)arg0 + 0xE8));
    ((fn_1_516448_cls *)*(void**)((u8*)arg0 + 0xD8))->vf10(v);
    QuickTurnMenu_SetButtonFocus(arg0, 1);
    *((u8*)arg0 + 0xB4) = 0;
}
#pragma cplusplus reset
#pragma dont_inline reset
void DaySimulator_ResetMatch(void) {
    Match_Start();
    *((u8 *)&((MatchState *)gMatch)->unk88) = 2;
    *(s32 *)&((MatchState *)gMatch)->winner = 0;
    *((u8 *)&((MatchState *)gMatch)->unk9B) = 0;
    Match_RefreshFielders();
    *((u8 *)&((MatchState *)gMatch)->unk84) = 0;
}

extern u8 gMem1Heap[32];
s32 Match_AllocateSeasonTotals(void) {
    if (gMatchSeasonTotals[0] != 0) {
        Memory_Free(gMatchSeasonTotals[0]);
        gMatchSeasonTotals[0] = 0;
    }
    if (gMatchSeasonTotals[0] == 0) {
        gMatchSeasonTotals[0] = Heap_Alloc(gMem1Heap, 0x2B50, 0x20);
    }
    memset(gMatchSeasonTotals[0], 0, 0x1C30);
    memset((u8 *)gMatchSeasonTotals[0] + 0x1C30, 0, 0xF20);
    return 1;
}

void Match_FreeSeasonTotals(void) {
    if (gMatchSeasonTotals[0] != 0) {
        Memory_Free(gMatchSeasonTotals[0]);
        gMatchSeasonTotals[0] = 0;
    }
}

void *ProfileMainMenu_Create(void *);
void *ProfileMainMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x3870, 1);
    if (p != 0) {
        p = ProfileMainMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void __construct_array(void *, void *, void *, s32, s32);
extern void *ProfileMainTab_Create(void *, int);
void *ProfileMainTab_Destroy(void *, int);
extern u8 lbl_1_data_144470[224];
void *ProfileMainMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    ((ProfileMainMenu *)arg0)->vtable = lbl_1_data_144470;
    *(s32 *)((u8 *)&((ProfileMainMenu *)arg0)->helpBox) = 0;
    *(s32 *)((u8 *)&((ProfileMainMenu *)arg0)->unk293C) = 0;
    ((ProfileMainMenu *)arg0)->unk2940 = 0;
    *(s32 *)((u8 *)&((ProfileMainMenu *)arg0)->unk2944) = 0;
    Pane_Create(((ProfileMainMenu *)arg0)->obj2950);
    Pane_Create(((ProfileMainMenu *)arg0)->obj2A30);
    ((ProfileMainMenu *)arg0)->unk2B10 = 0;
    ListCursor_Create(((ProfileMainMenu *)arg0)->obj2B14);
    Slide_Create(((ProfileMainMenu *)arg0)->obj2B80);
    ((ProfileMainMenu *)arg0)->unk2C00 = 0;
    ((ProfileMainMenu *)arg0)->unk2C04 = 0;
    __construct_array(((ProfileMainMenu *)arg0)->obj2C10, ProfileMainTab_Create, ProfileMainTab_Destroy, 0x310, 4);
    ProfileCardList_Create(((ProfileMainMenu *)arg0)->obj3850);
    return arg0;
}

typedef struct ProfileMainTab {
    /* 0000 */ u8 pad0[0x100];
    /* 0100 */ u8 obj100[0x100];
    /* 0200 */ u8 obj200[0x100];
    /* 0300 */ void *unk300;
    /* 0304 */ void *unk304;
    /* 0308 */ void *unk308;
} ProfileMainTab;
void *ProfileMainTab_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((ProfileMainTab *)arg0)->obj200, -1);
        Picture_Destroy(((ProfileMainTab *)arg0)->obj100, -1);
        Picture_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct ProfileCardList {
    /* 0000 */ u8 pad0[0x1];
    /* 0001 */ u8 obj1[0x3];
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} ProfileCardList;
void *ProfileCardList_Create(void *arg0) {
    *(void **)arg0 = lbl_1_data_144550;
    ProfileCardList_CreateItems((u8 *)&((ProfileCardList *)arg0)->unk4);
    return arg0;
}

extern u8 lbl_1_data_144570[16];
void *ProfileCardList_CreateItems(void *arg0) {
    *(void **)arg0 = lbl_1_data_144570;
    ProfileCardList_CreateEnd((u8 *)&((ProfileCardList *)arg0)->unk4);
    ((ProfileCardList *)arg0)->unk14 = 0;
    return arg0;
}

void *ProfileCardList_CreateEnd(void *arg0) {
    ProfileCardList_InitLink(arg0);
    *(void **)arg0 = lbl_1_data_144580;
    ((ProfileCardList *)arg0)->unk8 = arg0;
    ((ProfileCardList *)arg0)->unk4 = arg0;
    return arg0;
}

extern unsigned char lbl_1_data_144598[];
#pragma dont_inline on
void ProfileCardList_InitLink(void *arg0) {
    *(void **)arg0 = lbl_1_data_144598;
}
#pragma dont_inline reset

s32 ProfileCardList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ProfileCardList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) ProfileCardList_FreeLink((void *)arg0);
    }
    return arg0;
}

void ProfileCardList_FreeLink(void *arg0) { Memory_Delete(arg0); }

void ProfileCardList_ClearLinks(void *);
#pragma dont_inline on
void *ProfileCardList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_144570;
        ProfileCardList_ClearLinks(arg0);
        *(int *)((u8 *)&((ProfileCardList *)arg0)->unk8) = 0;
        ((ProfileCardList *)arg0)->unkC = 0;
        ProfileCardList_DestroyEnd((s32)((u8 *)&((ProfileCardList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void ProfileCardList_ClearLinks(void *);
void ProfileCardList_RemoveFirst(void *);
void ProfileCardList_GetEnd(void *, void *);
void ProfileCardList_GetFirst(void *, void *);
void ProfileCardList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((ProfileCardList_GetEnd)(&end, arg0), (ProfileCardList_GetFirst)(&begin, arg0), ProfileCardList_AreDifferent(&begin, &end))
        ProfileCardList_RemoveFirst(arg0);
}

#pragma cplusplus on
extern "C" void ProfileCardList_RemoveFirst(void *arg0) {
    int *list = (int *)arg0;
    int *sentinel = list + OFFSET_OF(ProfileCardList, obj1);
    int *node = (int *)list[2];
    *(int **)(node[1] + 8) = sentinel;
    list[2] = *(int *)(list[2] + 4);
    if (node != sentinel) {
        node[2] = 0;
        node[1] = 0;
        if (node != 0) {
            ((fn_1_516980_cls *)node)->vf08(1);
        }
    }
    list[5]--;
}
#pragma cplusplus reset
void ProfileCardList_InitPlace(int* arg0, int arg1);
void ProfileCardList_GetFirst(void *arg0, void *arg1) { ProfileCardList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void ProfileCardList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void ProfileCardList_GetEnd(void *arg0, void *arg1) { ProfileCardList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset
int ProfileCardList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
extern "C" void *ProfileCardList_DestroyItems(void *, int);
#pragma dont_inline on
extern "C" void *ProfileCardList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_144550;
        ((V516A38 *)arg0)->vf10();
        ProfileCardList_DestroyItems((u8 *)&((ProfileCardList *)arg0)->unk4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void ProfileCardList_ClearPlace(s32 *);
extern "C" void ProfileCardList_GetFirst(void *, void *);
extern "C" void ProfileCardList_SetPlace(s32 *, s32 *);
extern "C" void ProfileCardList_GetEnd(void *, void *);
extern "C" int ProfileCardList_AreDifferent(void *, void *);
extern "C" void ProfileCardList_ClearLinks(void *);
extern "C" void *ProfileCardList_GetEntry(void *);
extern "C" void ProfileCardList_MoveNext(void *, void *, int);
extern "C" void ProfileCardList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    ProfileCardList_ClearPlace(&it);
    for (ProfileCardList_GetFirst(&begin, (void *)((s32)&((ProfileCardList *)arg0)->unk4)), ProfileCardList_SetPlace(&it, &begin);
         ProfileCardList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(ProfileCardList, unk4))), ProfileCardList_AreDifferent(&it, &end);
         ProfileCardList_MoveNext(&next, &it, 0)) {
        Obj516AAC *obj = *(Obj516AAC **)ProfileCardList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    ProfileCardList_ClearLinks((void *)(arg0 + OFFSET_OF(ProfileCardList, unk4)));
}
#pragma cplusplus reset
#pragma dont_inline reset

void ProfileCardList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

void ProfileCardList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
struct Obj516B88 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14();
};
extern "C" void *ProfileCardList_GetEntry(void *arg0) {
    return (*(Obj516B88 **)arg0)->vf14();
}
#pragma cplusplus reset

void ProfileCardList_CopyPlace(s32 *, s32 *);
#pragma cplusplus on
struct T516B9CObj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void ProfileCardList_MoveNext(void *arg0, void *arg1, int arg2) {
    ProfileCardList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T516B9CObj **)arg1)->vf10();
}
#pragma cplusplus reset

void ProfileCardList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

void *ProfileCardList_Destroy(void *, s32);
void __destroy_arr(void *, void *(*)(void *, int), s32, s32);
void *ProfileMainMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ProfileCardList_Destroy(((ProfileMainMenu *)arg0)->obj3850, -1);
        __destroy_arr(((ProfileMainMenu *)arg0)->obj2C10, ProfileMainTab_Destroy, 0x310, 4);
        Slide_Destroy(((ProfileMainMenu *)arg0)->obj2B80, -1);
        ListCursor_Destroy(((ProfileMainMenu *)arg0)->obj2B14, -1);
        Pane_Destroy(((ProfileMainMenu *)arg0)->obj2A30, -1);
        Pane_Destroy(((ProfileMainMenu *)arg0)->obj2950, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ProfileMainMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

#pragma cplusplus on
extern "C" void ProfileSaveJob_Stop(void);
extern "C" void ProfileMainTab_Release(void *);
extern "C" void ProfileMainMenu_Release(u8 *arg0) {
    u8 *p;
    s32 i;
    s32 j;
    ProfileSaveJob_Stop();
    if (((Obj516AAC *)((ProfileMainMenu *)arg0)->unk293C) != 0) {
        delete ((Obj516AAC *)((ProfileMainMenu *)arg0)->unk293C);
        *(Obj516AAC **)((u8 *)&((ProfileMainMenu *)arg0)->unk293C) = 0;
    }
    if (*(Obj516AAC **)((u8 *)&((ProfileMainMenu *)arg0)->unk2940) != 0) {
        delete *(Obj516AAC **)((u8 *)&((ProfileMainMenu *)arg0)->unk2940);
        *(Obj516AAC **)((u8 *)&((ProfileMainMenu *)arg0)->unk2940) = 0;
    }
    if (((Obj516AAC *)((ProfileMainMenu *)arg0)->helpBox) != 0) {
        delete ((Obj516AAC *)((ProfileMainMenu *)arg0)->helpBox);
        *(Obj516AAC **)((u8 *)&((ProfileMainMenu *)arg0)->helpBox) = 0;
    }
    p = ((ProfileMainMenu *)arg0)->obj2C10;
    for (i = 0; i < 4; i++) {
        ProfileMainTab_Release(p);
        p += 0x310;
    }
    p = arg0;
    for (j = 0; j < 2; j++) {
        if (((Obj516AAC *)((ProfileMainMenu *)p)->unk2948) != 0) {
            delete ((Obj516AAC *)((ProfileMainMenu *)p)->unk2948);
            *(Obj516AAC **)((u8 *)&((ProfileMainMenu *)p)->unk2948) = 0;
        }
        p += 4;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

/* packs the page needs (0 ends the list) */
const u32 packs516DD4[4] = { FILE_env_common, FILE_env_profile_main, FILE_env_profile_plate, 0 };
void ProfileMainMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs516DD4, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
struct Obj516E1C {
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
extern "C" void *ProfileSaveJob_Start(void *);
extern "C" void ProfileMainMenu_RefreshHelpBar(void *);
extern "C" void ProfileMainMenu_BuildParts(void *);
extern "C" void ProfileMainMenu_InitCursor(void *);
extern "C" void ProfileMainMenu_Build(Obj516E1C *arg0) {
    MenuScreen_Build(arg0);
    ProfileSaveJob_Start(arg0);
    ProfileMainMenu_RefreshHelpBar(arg0);
    ProfileMainMenu_BuildParts(arg0);
    ProfileMainMenu_InitCursor(arg0);
    arg0->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

void ProfileMainMenu_RefreshTab(void *);
void ProfileMainMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    ProfileMainMenu_RefreshTab(arg0);
}

void Screen_Update(void *);
void ProfileMainMenu_UpdateInput(void *);
void ProfileMainMenu_UpdateScroll(struct fn_1_5184C0_obj *);
void ProfileMainMenu_WaitDeleteAnswer(void *);
void ProfileMainMenu_StartSave(void *);
void ProfileMainMenu_WaitSave(void *);
void ProfileMainMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (((ProfileMainMenu *)arg0)->unk2B10) {
    case 0:
        ProfileMainMenu_UpdateInput(arg0);
        break;
    case 1:
        ProfileMainMenu_UpdateScroll(arg0);
        break;
    case 2:
        ProfileMainMenu_WaitDeleteAnswer(arg0);
        break;
    case 3:
        ProfileMainMenu_StartSave(arg0);
        break;
    case 4:
        ProfileMainMenu_WaitSave(arg0);
        break;
    }
}

#pragma dont_inline on
void ProfileMainMenu_ChangeTab(void *arg0, s32 arg1) {
    ProfileMainMenu_RefreshTab(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
}
#pragma dont_inline reset

#pragma cplusplus on
struct Obj5174AC;
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" void ProfileMainMenu_SelectProfile(void *);
extern "C" void ProfileMainMenu_Cancel(Obj5174AC *);
extern "C" void ProfileMainMenu_MoveUp(fn_1_5185DC_obj *);
extern "C" void ProfileMainMenu_MoveDown(fn_1_5185DC_obj *);
extern "C" void ProfileMainMenu_UpdateInput(void *arg0) {
    if (Input_IsPreviousTabPressed(0) != 0) {
        ListCursor_MoveLeft(((ProfileMainMenu *)arg0)->obj2B14);
        ProfileMainMenu_ChangeTab(arg0, 0);
    } else if (Input_IsNextTabPressed(0) != 0) {
        ListCursor_MoveRight(((ProfileMainMenu *)arg0)->obj2B14);
        ProfileMainMenu_ChangeTab(arg0, 0);
    } else if ((u32)ProfileMainMenu_GetTab(arg0) <= 3) {
        if (Input_IsAcceptPressed(0) != 0) {
            ProfileMainMenu_SelectProfile(arg0);
        } else if (Input_IsCancelPressed(0) != 0) {
            ProfileMainMenu_Cancel((Obj5174AC *)arg0);
        } else if (Input_IsUpPressed(0) != 0) {
            ProfileMainMenu_MoveUp((fn_1_5185DC_obj *)arg0);
        } else if (Input_IsDownPressed(0) != 0) {
            ProfileMainMenu_MoveDown((fn_1_5185DC_obj *)arg0);
        }
    }
}
struct Obj517078 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(s32);
};
extern "C" int ProfileMainMenu_GetSlot(u8 *);
extern "C" void ProfileTable_ClearSlot(void);
extern "C" void ProfileTable_SetDirty(s32);
extern "C" void ProfileMainMenu_RefreshPrompts(void *);
extern "C" void ProfileMainMenu_WaitDeleteAnswer(void *arg0) {
    if (YesNoWindow_IsWaiting((void *)((ProfileMainMenu *)arg0)->unk2940) == 0) {
        if (YesNoWindow_ReadAnswer((void *)((ProfileMainMenu *)arg0)->unk2940) != 0) {
            s32 n = ProfileMainMenu_GetSlot((u8 *)arg0);
            ProfileTable_ClearSlot();
            ProfileCard_Show(((Obj517078 *)(((ProfileMainMenu *)arg0)->obj3850))->vf14(n), n);
            ProfileTable_SetDirty(1);
            ProfileMainMenu_RefreshPrompts(arg0);
        }
        ((ProfileMainMenu *)arg0)->unk2B10 = 0;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
s32 ProfileCardList_GetAt(s32 arg0, int arg1) {
    void *ProfileCardList_GetEntry(void *);
    void ProfileCardList_MoveNext(void *, void *, int);
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    ProfileCardList_ClearPlace(&it);
    for (ProfileCardList_GetFirst(&begin, (void *)((s32)&((ProfileCardList *)arg0)->unk4)), ProfileCardList_SetPlace(&it, &begin);
         ProfileCardList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(ProfileCardList, unk4))), ProfileCardList_AreDifferent(&it, &end);
         ProfileCardList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)ProfileCardList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma cplusplus on
struct Obj5171C4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(s32);
};
struct Obj517208 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(s32); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual s32 vf3C();
};
struct Obj5174AC {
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
    virtual void vfB8(); virtual s32 vfBC();
};
struct Obj51727C : Obj5174AC {
    virtual void vfC0(s32, s32);
};
extern "C" s32 ProfileTable_IsDirty(void);
extern "C" Obj5171C4 *ProfileSaveJob_GetCurrent(void);
extern "C" void ProfileMainMenu_StartSave(void *arg0) {
    ((ProfileMainMenu *)arg0)->unk2B10 = 4;
    Profile_SetSavedSide(0);
    ProfileSaveJob_GetCurrent()->vf20(0);
}

extern "C" void ProfileMainMenu_WaitSave(void *arg0) {
    if (((Obj517208 *)ProfileSaveJob_GetCurrent())->vf38() != 0) {
        if (((Obj517208 *)ProfileSaveJob_GetCurrent())->vf3C() == 1) {
            ProfileTable_SetDirty(0);
        }
        Screen_SetState(arg0, 7);
    }
}

extern "C" s32 ProfileTable_GetSideSlot(s32);
extern "C" void ProfileTable_SetSideSlot(s32, s32);
extern "C" void ProfileTable_SelectRecord(s32);
extern "C" void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" void Scene_SaveCursor(void *, s32, s32);
extern "C" void ProfileMainMenu_SelectProfile(void *arg0) {
    s32 slot = ProfileMainMenu_GetSlot((u8 *)arg0);
    s32 mode = ProfileMainMenu_GetTab(arg0);

    switch (mode) {
    case 0:
        if (slot < 5) {
            ProfileTable_GetRecord(ProfileMainMenu_GetSlot((u8 *)arg0));
            if (ProfileRecord_IsUsed() == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            if (slot == ProfileTable_GetSideSlot(0)) {
                ProfileTable_SetSideSlot(0, 0xFF);
            } else {
                ProfileTable_SetSideSlot(0, slot);
            }
        } else {
            ProfileTable_SetSideSlot(0, 0xFF);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ProfileTable_SetDirty(1);
        ProfileMainMenu_RefreshPrompts(arg0);
        break;
    case 1:
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ProfileTable_SelectRecord(slot);
        ((Obj51727C *)arg0)->vfC0(0x75, 0);
        Screen_SetState(arg0, 7);
        break;
    case 2:
        ProfileTable_GetRecord(slot);
        if (ProfileRecord_IsUsed() == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ProfileTable_SelectRecord(slot);
        ((Obj51727C *)arg0)->vfC0(0x76, 0);
        Screen_SetState(arg0, 7);
        break;
    case 3:
        ProfileTable_GetRecord(slot);
        if (ProfileRecord_IsUsed() == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((ProfileMainMenu *)arg0)->unk2B10 = 2;
        YesNoWindow_SetText(*(void **)((u8 *)&((ProfileMainMenu *)arg0)->unk2940), (void *)Profile_GetText(1), 1, 1, 0x19);
        YesNoWindow_Open(*(void **)((u8 *)&((ProfileMainMenu *)arg0)->unk2940), 1, 1);
        break;
    }
    if (mode == 1 || mode == 2) {
        Scene_GetManager();
        slot = Scene_GetCurrent();
        Scene_SaveCursor(Scene_GetManager(), slot, mode);
    }
}

extern "C" void ProfileMainMenu_Cancel(Obj5174AC *arg0) {
    if (ProfileTable_IsDirty() != 0) {
        ((ProfileMainMenu *)arg0)->unk2B10 = 3;
    } else if (arg0->vfBC() != 0) {
        Screen_SetState(arg0, 7);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}

extern "C" void ProfileMainMenu_ScrollUp(fn_1_5185DC_obj *);
extern "C" void ProfileMainMenu_ScrollDown(fn_1_5185DC_obj *);
extern "C" void ProfileMainMenu_MoveUp(fn_1_5185DC_obj *arg0) {
    s32 *p = (s32 *)((u8 *)&((ProfileMainMenu *)arg0)->unk2C04);
    if (ProfileMainMenu_GetTab(arg0) == 0) {
        if (((ProfileMainMenu *)arg0)->unk2C00 > 0 && *p == 1) {
            ProfileMainMenu_ScrollUp(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        } else if (*p > 0) {
            *p = *p - 1;
        } else {
            ProfileMainMenu_ScrollDown(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            *p = 4;
            return;
        }
    } else {
        *p = *p - 1;
        if (*p < 0) {
            *p = 4;
        }
    }
    ProfileMainMenu_PlaceCursor(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

extern "C" void ProfileMainMenu_MoveDown(fn_1_5185DC_obj *arg0) {
    s32 *p = (s32 *)((u8 *)&((ProfileMainMenu *)arg0)->unk2C04);
    if (ProfileMainMenu_GetTab(arg0) == 0) {
        if (((ProfileMainMenu *)arg0)->unk2C00 + 5 < 6 && *p == 3) {
            ProfileMainMenu_ScrollDown(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        } else if (*p + ((ProfileMainMenu *)arg0)->unk2C00 < 5) {
            *p = *p + 1;
        } else {
            ProfileMainMenu_ScrollUp(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            *p = 0;
            return;
        }
    } else {
        *p = *p + 1;
        if (*p > 4) {
            *p = 0;
        }
    }
    ProfileMainMenu_PlaceCursor(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma cplusplus on
extern "C" {
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *Input_GetButtonPicture(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
}
class O5176BC { public: virtual void v0(); virtual void v1(); virtual void v2(s32); };
struct V5176BC { f32 x, y; } __attribute__((aligned(16)));
extern "C" void ProfileMainMenu_BuildHelpBox(void *arg0);
extern "C" void ProfileMainMenu_BuildTabs(u8 *self);
extern "C" void ProfileMainMenu_BuildCards(u8 *self);
#pragma dont_inline on
#pragma ppc_iro_level 0
extern "C" void ProfileMainMenu_BuildParts(void *page) {
    u8 *self = (u8 *)page;
    V5176BC a;
    V5176BC b;
    V5176BC c;
    V5176BC d;
    V5176BC e;
    V5176BC f;
    Screen_AddTitle(self, FILE_env_profile_main, 0x40084890);
    ProfileMainMenu_BuildHelpBox(self);
    ProfileMainMenu_BuildTabs(self);
    ProfileMainMenu_BuildCards(self);
    ListCursor_InitLine(((ProfileMainMenu *)self)->obj2B14, 4, 1, 0);
    Math_ClearVec4((f32 *)&a);
    Math_ClearVec4((f32 *)&b);
    Layout_LoadPoint((f32 *)&a, FILE_env_profile_main, 0x40000100);
    Layout_LoadPoint((f32 *)&b, FILE_env_profile_main, 0x40000104);
    ((ProfileMainMenu *)self)->unk2944 = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 0xb), 6, 5, 4, (s32)(b.y - a.y), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(((ProfileMainMenu *)self)->unk2944), 0);
    ScrollBar_SetPos(((ProfileMainMenu *)self)->unk2944, a.x, a.y);
    Math_ClearVec4((f32 *)&c);
    Math_ClearVec4((f32 *)&d);
    Math_ClearVec4((f32 *)&e);
    Math_ClearVec4((f32 *)&f);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint((f32 *)&c, FILE_env_profile_main, 0x400000f8);
        Layout_LoadPoint((f32 *)&d, FILE_env_profile_main, 0x400000fc);
        Layout_LoadPoint((f32 *)&e, FILE_env_profile_main, 0x400000f0);
        Layout_LoadPoint((f32 *)&f, FILE_env_profile_main, 0x400000f4);
    } else {
        Layout_LoadPoint((f32 *)&c, FILE_env_profile_main, 0x400000f8);
        Layout_LoadPoint((f32 *)&d, FILE_env_profile_main, 0x400000fc);
        Layout_LoadPoint((f32 *)&e, FILE_env_profile_main, 0x400000f0);
        Layout_LoadPoint((f32 *)&f, FILE_env_profile_main, 0x400000f4);
    }
    Screen_AddPictureAt(self, FILE_env_common, (s32)Input_GetButtonPicture(4, 0), 0xb, c.x, c.y);
    Screen_AddPictureAt(self, FILE_env_common, (s32)Input_GetButtonPicture(5, 0), 0xb, d.x, d.y);
    ((ProfileMainMenu *)self)->unk2948 = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 0xb), 0);
    ((ProfileMainMenu *)self)->unk294C = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 0xb), 1);
    Pane_SetRoot(((ProfileMainMenu *)self)->unk2948, 0);
    Pane_SetRoot(((ProfileMainMenu *)self)->unk294C, 0);
    Pane_SetPosXY(((ProfileMainMenu *)self)->unk2948, e.x, e.y);
    Pane_SetPosXY(((ProfileMainMenu *)self)->unk294C, f.x, f.y);
    ((ProfileMainMenu *)self)->unk293C = CursorFrame_New((void *)Screen_GetLayer(self, 0xb), 6);
    Pane_SetRoot(((ProfileMainMenu *)self)->unk293C, 0);
    CursorFrame_SetSize(((ProfileMainMenu *)self)->unk293C, 429.0f, 41.0f);
    ((O5176BC *)((ProfileMainMenu *)self)->unk293C)->v2(0);
    *(void **)((u8 *)&((ProfileMainMenu *)self)->unk2940) = YesNoWindow_Add((void *)Screen_GetLayer(self, 0xd), 1, 5, 0, 0);
    YesNoWindow_SetText(*(void **)((u8 *)&((ProfileMainMenu *)self)->unk2940), (void *)Profile_GetText(1), 1, 1, 0x19);
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma cplusplus reset

s32 Scene_GetCurrent(void);
s32 Scene_HasCursor(void *, s32);
s32 Scene_LoadCursor(void *, s32, s32);
void *ProfileTable_GetRecord(s32);
s32 ProfileRecord_IsUsed(void);
void *ProfileTable_GetSelectedRecord(void);
extern "C" void ProfileMainMenu_InitCursor(void *p) {
    s32 a;
    s32 i;
    s32 b;
    u8 *arg0 = (u8 *)p;
    Scene_GetManager();
    a = Scene_GetCurrent();
    if (Scene_HasCursor(Scene_GetManager(), a) != 0) {
        ListCursor_SetIndex(((ProfileMainMenu *)arg0)->obj2B14, Scene_LoadCursor(Scene_GetManager(), a, 1));
    } else {
        a = 1;
        for (i = 0; i < 5; i++) {
            ProfileTable_GetRecord(i);
            if (ProfileRecord_IsUsed() != 0) {
                a = 0;
            }
        }
        if (a != 0) {
            ListCursor_SetIndex(((ProfileMainMenu *)arg0)->obj2B14, 1);
        }
    }
    ProfileMainMenu_RefreshTab(arg0);
    b = 0;
    if (ProfileTable_GetSelectedRecord() != 0) {
        b = ProfileRecord_GetSlot();
    } else if (ProfileTable_GetSideRecord(0) != 0) {
        b = ProfileRecord_GetSlot();
    }
    ((ProfileMainMenu *)arg0)->unk2C04 = b;
    ProfileMainMenu_RefreshPrompts(arg0);
}

#pragma cplusplus on
struct Outer517ADC { char pad[0x3850]; Obj517078 obj; };
extern "C" void ProfileCard_SetPrompt(void *, s32, s32);
extern "C" s32 ProfileTable_GetSideRecord(s32);
extern "C" s32 ProfileRecord_GetSlot(void);
extern "C" void ProfileMainMenu_RefreshPrompts(void *p) {
    Outer517ADC *arg0 = (Outer517ADC *)p;
    s32 i;
    for (i = 0; i < 6; i++) {
        ProfileCard_SetPrompt(arg0->obj.vf14(i), 0, 0);
    }
    if (ProfileTable_GetSideRecord(0) != 0) {
        ProfileCard_SetPrompt(arg0->obj.vf14(ProfileRecord_GetSlot()), 1, 0);
    } else {
        ProfileCard_SetPrompt(arg0->obj.vf14(5), 1, 0);
    }
}
#pragma cplusplus reset

extern "C" {
void Math_ClearVec4(f32 *);
void *HelpBox_New(void *, s32, s32);
void Screen_AddHelpButton(void *, s32, s32);
}
#pragma dont_inline on
extern "C" void ProfileMainMenu_PlaceCursor(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    ((fn_1_516448_cls *)((ProfileMainMenu *)arg0)->unk293C)->vf10(1);
    Pane_GetWorldPos(pos, ((Obj517078 *)(((ProfileMainMenu *)arg0)->obj3850))->vf14(ProfileMainMenu_GetSlot((u8 *)arg0)));
    Pane_SetPosXY(((ProfileMainMenu *)arg0)->unk293C, pos[0], pos[1]);
}
#pragma dont_inline reset

extern "C" void ProfileMainMenu_BuildHelpBox(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_profile_main, 0x40000110);
    ((ProfileMainMenu *)arg0)->helpBox = HelpBox_New((void *)Screen_GetLayer(arg0, 4), 0x100, 0x30);
    Pane_SetRoot(((ProfileMainMenu *)arg0)->helpBox, 0);
    Pane_SetPosXY(((ProfileMainMenu *)arg0)->helpBox, pos[0], pos[1]);
    HelpBox_SetLines(((ProfileMainMenu *)arg0)->helpBox, 1);
}

/* the four page tabs */
__declspec(section ".rodata") static Rod16_517CC0 tabs517CC0 = { { 4, 5, 6, 7 } };
extern "C" void ProfileMainMenu_RefreshHelpText(void *arg0) {
    Rod16_517CC0 t = tabs517CC0;
    HelpBox_SetText(((ProfileMainMenu *)arg0)->helpBox, (void *)((s32)Profile_GetText(t.v[ProfileMainMenu_GetTab(arg0)])));
}

void ProfileMainMenu_RefreshHelpBar(void *arg0) {
    Screen_ClearHelpBar(arg0);
    if ((u32)ProfileMainMenu_GetTab(arg0) <= 3) {
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpButton(arg0, 0x10, 4);
    }
    Screen_FinishHelpBar(arg0);
}

#pragma cplusplus reset
#pragma use_lmw_stmw on
typedef struct Table517D98_1 { s32 v[4][4]; } Table517D98_1;
__declspec(section ".rodata") static Table517D98_1 lbl_1_rodata_35F68 = { {{0x400015E0, 0x400012C8, 0x400848FC, 0x40084A4C},
                   {0x400019FC, 0x400016E4, 0x40084944, 0x40084A94},
                   {0x40001E18, 0x40001B00, 0x4008498C, 0x40084ADC},
                   {0x40002234, 0x40001F1C, 0x400849D4, 0x40084B24}} };
void ProfileMainMenu_BuildTabs(u8 *self) {
    u8 *base;
    u8 *p;
    s32 i;
    s32 j;
    Table517D98_1 t = lbl_1_rodata_35F68;

    base = ((ProfileMainMenu *)self)->obj2C10;
    for (i = 0; i < 4; i++) {
        p = base + i * 0x310;
        *(void **)(p + 0x304) = SurfBuilder_Create(0x40);
        SurfBuilder_AddFromFile(*(void **)(p + 0x304), FILE_env_profile_main, t.v[i][2]);
        Screen_AttachNode(p + 0x100, (void *)Screen_GetLayer(self, 0xB));
        Pane_SetRoot(p + 0x100, 0);
        Picture_SetData(p + 0x100, SurfBuilder_Build(*(void **)(p + 0x304), 1));
    }
    p = base;
    for (j = 0; j < 4; j++, p += 0x310) {
        *(void **)(p + 0x300) = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(*(void **)(p + 0x300), FILE_env_profile_main, t.v[j][1]);
        SurfBuilder_AddFromFile(*(void **)(p + 0x300), FILE_env_profile_main, t.v[j][3]);
        Screen_AttachNode(p, (void *)Screen_GetLayer(self, 0xB));
        Pane_SetRoot(p, 0);
        Picture_SetData(p, SurfBuilder_Build(*(void **)(p + 0x300), 1));
        *(void **)(p + 0x308) = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(*(void **)(p + 0x308), FILE_env_profile_main, t.v[j][0]);
        Screen_AttachNode(p + 0x200, (void *)Screen_GetLayer(self, 0xB));
        Pane_SetRoot(p + 0x200, 0);
        Picture_SetData(p + 0x200, SurfBuilder_Build(*(void **)(p + 0x308), 1));
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus on
class O517F90 { public: virtual void v0(); virtual void v1(); virtual void v2(s32); };
extern "C" {
int ProfileMainMenu_GetTab(void *);
void ScrollBar_Show(void *, s32);
void ProfileMainTab_SetSelected(fn_1_518790_obj *, s32);
s32 ProfileTable_GetSideRecord(s32);
s32 ProfileRecord_GetSlot(void);
void ProfileMainMenu_PlaceCursor(void *);
void ProfileMainMenu_RefreshHelpText(void *);
void ProfileMainMenu_RefreshHelpBar(void *);
}
struct R517F90 { s32 v[5]; };
const R517F90 lbl_1_rodata_35FA8 = { { 0, 1, 2, 3, 4 } };
#pragma dont_inline on
extern "C" void ProfileMainMenu_RefreshTab(void *page) {
    u8 *self = (u8 *)page;
    s32 state;
    s32 i;
    state = ProfileMainMenu_GetTab(self);
    ScrollBar_Show(((ProfileMainMenu *)self)->unk2944, 0);
    for (i = 0; i < 4; i++) {
        ProfileMainTab_SetSelected((fn_1_518790_obj *)(((ProfileMainMenu *)self)->obj2C10 + i * 0x310), i == state);
    }
    if (state == 0) {
        ScrollBar_Show(((ProfileMainMenu *)self)->unk2944, 1);
        if (ProfileTable_GetSideRecord(0) != 0) {
            ((ProfileMainMenu *)self)->unk2C04 = ProfileRecord_GetSlot();
            if (((ProfileMainMenu *)self)->unk2C04 >= 4) {
                ((ProfileMainMenu *)self)->unk2C04 = 3;
                ((ProfileMainMenu *)self)->unk2C00 = 1;
                ScrollBar_SetPosition(((ProfileMainMenu *)self)->unk2944, 5, 0);
                Pane_SetY(((ProfileMainMenu *)self)->obj2A30, -42.0f);
            }
        } else {
            ((ProfileMainMenu *)self)->unk2C04 = 4;
            ((ProfileMainMenu *)self)->unk2C00 = 1;
            ScrollBar_SetPosition(((ProfileMainMenu *)self)->unk2944, 5, 0);
            Pane_SetY(((ProfileMainMenu *)self)->obj2A30, -42.0f);
        }
    } else {
        if (((ProfileMainMenu *)self)->unk2C04 > 4) {
            ((ProfileMainMenu *)self)->unk2C04 = 4;
        }
        Pane_SetY(((ProfileMainMenu *)self)->obj2A30, 0.0f);
        ((ProfileMainMenu *)self)->unk2C00 = 0;
        ScrollBar_SetPosition(((ProfileMainMenu *)self)->unk2944, 4, 0);
    }
    R517F90 t = lbl_1_rodata_35FA8;
    for (s32 j = 0; j < 5; j++) {
        void *p = ((Obj517078 *)(self + OFFSET_OF(ProfileMainMenu, obj3850)))->vf14(j);
        ProfileCard_Show(p, t.v[j]);
        if (state == 1) {
            ProfileCard_SetEmptyMark(p, 0);
        }
        ((O517F90 *)p)->v2(1);
    }
    ProfileMainMenu_PlaceCursor(self);
    ProfileMainMenu_RefreshHelpText(self);
    ProfileMainMenu_RefreshHelpBar(self);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern u8 lbl_1_bss_1E778[];
extern "C" void Pane_SetRect(void *, void *);
#pragma fp_contract off
#pragma opt_strength_reduction off
class O518180 { public: virtual void v08(); virtual void v0C(); virtual void add(void *p); };
struct P518180 { f32 x, y; } __attribute__((aligned(16)));
struct T518180 { s32 v[6]; };
extern "C" void ProfileMainMenu_BuildCards(u8 *self) {
    P518180 a;
    P518180 b;
    f32 dy;
    s32 i;
    void *p;

    ((void (*)(void *, void *))Screen_AttachNode)(((ProfileMainMenu *)self)->obj2950, (void *)Screen_GetLayer(self, 0xb));
    Pane_SetRoot((u8 *)&((ProfileMainMenu *)self)->vtable + OFFSET_OF(ProfileMainMenu, obj2950), 0);
    ((void (*)(void *, void *))Pane_SetRect)(self + OFFSET_OF(ProfileMainMenu, obj2950), lbl_1_bss_1E778);
    ((void (*)(void *, s32))Pane_SetRectTransformed)(self + OFFSET_OF(ProfileMainMenu, obj2950), 1);
    ((void (*)(void *, s32))Pane_SetClipping)(self + OFFSET_OF(ProfileMainMenu, obj2950), 1);
    ((void (*)(void *, void *))Screen_AttachNode)(((ProfileMainMenu *)self)->obj2A30, self + OFFSET_OF(ProfileMainMenu, obj2950));
    Pane_SetRoot((u8 *)&((ProfileMainMenu *)self)->vtable + OFFSET_OF(ProfileMainMenu, obj2A30), 0);
    Math_ClearVec4((f32 *)&a);
    Math_ClearVec4((f32 *)&b);
    Layout_LoadPoint((f32 *)&a, FILE_env_profile_main, 0x40000108);
    Layout_LoadPoint((f32 *)&b, FILE_env_profile_main, 0x4000010c);
    {
        T518180 tab = { { 0, 1, 2, 3, 4, 0xff } };
        dy = b.y - a.y;
        for (i = 0; i < 6; i++) {
            f32 x = a.x;
            f32 y = a.y + dy * (f32)i;
            p = ((void *(*)(void *))ProfileCard_Create)(self + OFFSET_OF(ProfileMainMenu, obj2A30));
            Pane_SetRoot(p, 0);
            Pane_SetPosXY(p, x, y);
            ProfileCard_Show(p, tab.v[i]);
            ((O518180 *)(((ProfileMainMenu *)self)->obj3850))->add(p);
        }
    }
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma opt_strength_reduction reset

void ProfileCardList_AddLink(void *, void *);
void ProfileCardList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    ProfileCardList_AddLink((u8 *)&((ProfileCardList *)arg0)->unk4, &local);
}

void *ProfileCardList_CreateLink(void *, void *);
void ProfileCardList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = ProfileCardList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((ProfileCardList *)arg0)->unk8;
    *(void **)((char *)node + 8) = (u8 *)&((ProfileCardList *)arg0)->unk4;
    *(void **)((char *)((ProfileCardList *)arg0)->unk8 + 8) = node;
    ((ProfileCardList *)arg0)->unk8 = node;
    *(unsigned int *)((u8 *)&((ProfileCardList *)arg0)->unk14) += 1;
}

void *ProfileCardList_CreateLink(void *arg0, void *arg1) {
    ProfileCardList_InitLink(arg0);
    *(void **)((u8 *)&((ProfileCardList *)arg0)->unkC) = arg1;
    *(void **)arg0 = (void *)lbl_1_data_144580;
    ((ProfileCardList *)arg0)->unk8 = arg0;
    ((ProfileCardList *)arg0)->unk4 = arg0;
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" int ProfileMainMenu_GetTab(void *arg0) {
    return ListCursor_GetIndex(((ProfileMainMenu *)arg0)->obj2B14);
}
#pragma dont_inline reset
extern "C" int ProfileMainMenu_GetSlot(u8 *arg0) {
    if (ProfileMainMenu_GetTab(arg0) == 0) {
        return ((ProfileMainMenu *)arg0)->unk2C00 + ((ProfileMainMenu *)arg0)->unk2C04;
    }
    return ((ProfileMainMenu *)arg0)->unk2C04;
}
#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on
#pragma cplusplus on
extern "C" void ProfileMainMenu_UpdateScroll(fn_1_5184C0_obj *arg0) {
    if (arg0->sub.vf1C() != 0) {
        arg0->sub.vf28();
        ProfileMainMenu_PlaceCursor(arg0);
        arg0->f2B10 = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus on
extern "C" void ProfileMainMenu_ScrollUp(fn_1_5185DC_obj *arg0) {
    f32 f = 42.0f;
    arg0->sub.vf28();
    arg0->sub.vf10(8, 0.0f, f);
    arg0->sub.vf18(arg0->f2A30);
    arg0->f2C00 -= 1;
    ScrollBar_SetPosition(arg0->f2944, arg0->f2C00 + 4, 0);
    arg0->f2B10 = 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ProfileMainMenu_ScrollDown(fn_1_5185DC_obj *arg0) {
    f32 f = -42.0f;
    arg0->sub.vf28();
    arg0->sub.vf10(8, 0.0f, f);
    arg0->sub.vf18(arg0->f2A30);
    {
        s32 n = arg0->f2C00 + 1;
        arg0->f2C00 = n;
        ScrollBar_SetPosition(arg0->f2944, n + 4, 0);
    }
    arg0->f2B10 = 1;
}

extern "C" void *ProfileMainTab_Create(void *arg0, int arg1) {
    Picture_Create(arg0);
    Picture_Create(((ProfileMainTab *)arg0)->obj100);
    Picture_Create(((ProfileMainTab *)arg0)->obj200);
    *(int *)((u8 *)&((ProfileMainTab *)arg0)->unk308) = 0;
    *(int *)((u8 *)&((ProfileMainTab *)arg0)->unk300) = 0;
    *(int *)((u8 *)&((ProfileMainTab *)arg0)->unk304) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void ProfileMainTab_Release(void *arg0) {
    Obj516AAC *p;
    p = ((Obj516AAC *)((ProfileMainTab *)arg0)->unk308);
    if (p != 0) {
        delete p;
        *(Obj516AAC **)((u8 *)&((ProfileMainTab *)arg0)->unk308) = 0;
    }
    p = ((Obj516AAC *)((ProfileMainTab *)arg0)->unk300);
    if (p != 0) {
        delete p;
        *(Obj516AAC **)((u8 *)&((ProfileMainTab *)arg0)->unk300) = 0;
    }
    p = ((Obj516AAC *)((ProfileMainTab *)arg0)->unk304);
    if (p != 0) {
        delete p;
        *(Obj516AAC **)((u8 *)&((ProfileMainTab *)arg0)->unk304) = 0;
    }
}
#pragma cplusplus reset

extern "C" void ProfileMainTab_SetSelected(fn_1_518790_obj *arg0, s32 arg1) {
    arg0->sub200.vf10(arg1);
    arg0->base.vf10(arg1);
    arg0->sub100.vf10(arg1 == 0);
}

#pragma cplusplus reset

s32 ProfileCardList_GetCount(void *arg0) {
    return ProfileCardList_CountLinks((u8 *)&((ProfileCardList *)arg0)->unk4);
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void ProfileCardList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    ProfileCardList_ClearPlace(&it);
    for (ProfileCardList_GetFirst(&begin, (void *)((s32)&((ProfileCardList *)arg0)->unk4)), ProfileCardList_SetPlace(&it, &begin);
         ProfileCardList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(ProfileCardList, unk4))), ProfileCardList_AreDifferent(&it, &end);
         ProfileCardList_MoveNext(&next, &it, 0)) {
        (*(Obj2 **)ProfileCardList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

int ProfileCardList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 ProfileCardList_GetNextLink(void *arg0) {
    return ((s32)((ProfileCardList *)arg0)->unk8);
}

void *ProfileCardList_GetLinkValue(void *arg0) {
    return (u8 *)&((ProfileCardList *)arg0)->unkC;
}

s32 ProfileCardList_CountLinks(void *arg0) {
    return ((s32)((ProfileCardList *)arg0)->unk14);
}

void *ProfileCardList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

const f32 lbl_1_rodata_35FE4[5] = { 34.0f, 118.0f, 512.0f, 328.0f, 0.0f };
