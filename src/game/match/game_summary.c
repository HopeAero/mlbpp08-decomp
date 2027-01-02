/* HomeRunRowList, GameSummary and MatchHomeRunList. Code from 0x1AD6EC to 0x1B024C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/game_root.h"
#include "game/match/game_summary.h"
#include "game/match/pitch_plot_result.h"
#include "game/match/pitch_result.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/lineup_menu.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_chart.h"
#include "game/success/success_game_over.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/match/batting_box_score.h"
#include "game/match/hud/line_score.h"
#include "game/ui/batter_grade_row.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_setup_scene.h"
#include "game/screen.h"
#include "game/sound/commentary_facts.h"
#include "game/ui/panel.h"

/* Game Summary: 0x2EA0 bytes. */
typedef struct GameSummary {
    /* 0000 */ void *unk0;
    u8 pad4[0x2B3C];
    /* 2B40 */ void *unk2B40;
    /* 2B44 */ int unk2B44;
    /* 2B48 */ int unk2B48;
    /* 2B4C */ void *unk2B4C;
    /* 2B50 */ void *unk2B50;
    /* 2B54 */ void *unk2B54;
    /* 2B58 */ u8 headToHeadNumbers[0x10];
    /* 2B68 */ s32 unk2B68;
    /* 2B6C */ s32 unk2B6C;
    /* 2B70 */ s32 unk2B70;
    /* 2B74 */ s32 unk2B74;
    /* 2B78 */ int unk2B78;
    /* 2B7C */ u8 pad2B7C[0x4];
    /* 2B80 */ u8 summaryTable[0xE0];
    /* 2C60 */ u8 obj2C60[0xE0];
    /* 2D40 */ void *unk2D40;
    /* 2D44 */ void *unk2D44;
    /* 2D48 */ s32 unk2D48;
    /* 2D4C */ s32 unk2D4C;
    /* 2D50 */ u8 pictureList[0x1C];
    /* 2D6C */ u8 homeRunRowList[0x24];
    /* 2D90 */ u8 slide[0x80];
    /* 2E10 */ u8 obj2E10[0x84];
    /* 2E94 */ u8 obj2E94[0x4];
    /* 2E98 */ u8 pad2E98[0x8];
} GameSummary;

/* Home Run Row: 0xF0 bytes. */
typedef struct HomeRunRow {
    /* 00 */ void *unk0;
    u8 pad4[0xD8];
    /* DC */ void *unkDC;
    /* E0 */ void *unkE0;
    /* E4 */ void *unkE4;
    /* E8 */ void *unkE8;
    /* 00EC */ void *unkEC;
} HomeRunRow;
#pragma cplusplus on
class Item1AFD38 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32 a); };
struct VObj1AE548 {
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
struct Obj1AD6EC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32, s32, s32, s32, s32);
};
extern "C" void *HomeRunRow_Create(void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void NumberText_SetAlign(void *obj, s32);
extern "C" void NumberText_SetValue(void *obj, s32, s32, s32);
struct Obj1AFACC {
    virtual ~Obj1AFACC();
};
struct Obj1AF8B0Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int a, float b, float c);
    virtual void vf14();
    virtual void vf18(void *p);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct Obj1AF8B0 {
    char pad0[0x2C60];
    char buf[0xE4];
    s32 unk2D44;
    s32 unk2D48;
    s32 unk2D4C;
    char pad2D50[0x40];
    Obj1AF8B0Sub sub;
};
struct V1ADD54 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
#pragma cplusplus reset
extern void *Match_GetHomeTeam(void);
extern void *Match_GetAwayTeam(void);
extern void *lbl_1_data_407A0[];
void *MatchHomeRunList_Init(void *);
extern void *lbl_1_data_40790[];
void *HomeRunRowList_GetEntry(void *);
void HomeRunRowList_MoveNext(void *, void *, int);

extern void *HomeRunRowList_DestroyLink(void*, int);
int MatchHomeRunList_AddBlock(void *);
void MatchHomeRun_Copy(s32 *, const s32 *);
extern void HomeRunRowList_FreeLink(void*);
void HomeRunRowList_ClearLinks(void *);
void *HomeRunRowList_DestroyEnd(void *, int);
extern void *lbl_1_data_40908[];
void *HomeRunRowList_CreateEnd(void *);
void HomeRunRowList_InitLink(void *);
extern void *lbl_1_data_408D8[];
void *HomeRunRowList_Create(void *);
void *HomeRunRowList_CreateItems(void *);
extern void *lbl_1_data_407E0[];
extern void MatchLengthNumbers_Create(void *);
void HeadToHeadNumbers_Create(s32 *);
void *SummaryTable_Create(void *);
void DecisionPitcherRow_Create(s32 *);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *HomeRunRow_New(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj1AD6EC *p = (Obj1AD6EC *)Memory_New(0xF0);
    if (p != 0) {
        p = (Obj1AD6EC *)HomeRunRow_Create(p);
    }
    Screen_AttachNode(p, (void *)arg0);
    p->vf3C(arg1, arg2, arg3, arg4, arg5);
    return p;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *HomeRunRow_Create(void *arg0) {
    Pane_Create(arg0);
    ((HomeRunRow *)arg0)->unk0 = ((u8 *)lbl_1_data_407A0);
    *(int *)&((HomeRunRow *)arg0)->unkDC = 0;
    *(int *)&((HomeRunRow *)arg0)->unkE0 = 0;
    *(int *)&((HomeRunRow *)arg0)->unkE4 = 0;
    *(int *)&((HomeRunRow *)arg0)->unkE8 = 0;
    *(int *)&((HomeRunRow *)arg0)->unkEC = 0;
    return arg0;
}

#pragma cplusplus on
/* the values passed on by GameSummary_LoadFiles */
const s32 values_1AE200[9] = { FILE_env_common, FILE_env_order_common, FILE_env_result_common, FILE_env_result,
    FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_scoreboard, FILE_env_arrange_teamflag, 0 };
extern "C" void HomeRunRow_Build(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    struct VName {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C(f32, f32) = 0; virtual void vf40() = 0; virtual void vf44(s32) = 0;
    };
    void *p;

    p = PlayerPlate_New(arg0, 1);
    ((HomeRunRow *)arg0)->unkDC = p;
    Pane_SetRoot(p, 0);
    (((VName *)((HomeRunRow *)arg0)->unkDC))->vf44(arg2);
    p = (void *)TeamLogo_CreateForMatch((void *)arg0, arg3, 3, arg4, 107.0f, 0.0f);
    ((HomeRunRow *)arg0)->unkE0 = p;
    Pane_SetRoot(p, 0);
    if (arg1 == 1) {
        p = Screen_CreatePanel((void *)arg0, 1);
        ((HomeRunRow *)arg0)->unkE4 = p;
        Pane_SetRoot(p, 0);
        (((VName *)((HomeRunRow *)arg0)->unkE4))->vf3C(92.0f, 34.0f);
        Pane_SetPosXY(((HomeRunRow *)arg0)->unkE4, 141.0f, -3.0f);
        p = NumberText_Create(arg0, 0, 0x10);
        ((HomeRunRow *)arg0)->unkE8 = p;
        NumberText_SetAlign(p, 1);
        NumberText_SetColor(((HomeRunRow *)arg0)->unkE8, 3);
        NumberText_SetValue(((HomeRunRow *)arg0)->unkE8, arg5, 1, 0);
        Pane_SetPosXY(((HomeRunRow *)arg0)->unkE8, 199.0f, 25.0f);
        Pane_SetRoot(((HomeRunRow *)arg0)->unkE8, 0);
    }
}
#pragma cplusplus reset

void *GameSummary_New(void *arg0) {
    void *p = Memory_New(0x2EA0);
    if (p != 0) {
        p = GameSummary_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *GameSummary_Create(void *arg0) {
    u8 *end;
    u8 *p;
    ResultScreen_Create(arg0);
    ((GameSummary *)arg0)->unk0 = ((u8 *)lbl_1_data_407E0);
    MatchLengthNumbers_Create((u8 *)&((GameSummary *)arg0)->unk2B50);
    HeadToHeadNumbers_Create((s32 *)(((GameSummary *)arg0)->headToHeadNumbers));
    SummaryTable_Create(((GameSummary *)arg0)->summaryTable);
    PictureList_Create(((GameSummary *)arg0)->pictureList);
    HomeRunRowList_Create(((GameSummary *)arg0)->homeRunRowList);
    Slide_Create(((GameSummary *)arg0)->slide);
    p = ((GameSummary *)arg0)->obj2E10;
    end = ((GameSummary *)arg0)->obj2E94;
    do {
        DecisionPitcherRow_Create((s32 *)p);
        p += 0x2C;
    } while (p < end);
    *(int *)&((GameSummary *)arg0)->unk2B40 = 0;
    *(int *)&((GameSummary *)arg0)->unk2B4C = 0;
    ((GameSummary *)arg0)->unk2B44 = 0;
    ((GameSummary *)arg0)->unk2B48 = 0;
    ((GameSummary *)arg0)->unk2B78 = 0;
    return arg0;
}

typedef struct SummaryTable {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ u8 objE0[0xE0];
    /* 01C0 */ s32 unk1C0;
    /* 01C4 */ s32 unk1C4;
    /* 01C8 */ s32 unk1C8;
    /* 01CC */ s32 unk1CC;
} SummaryTable;
void *SummaryTable_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy(((SummaryTable *)arg0)->objE0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct HomeRunRowList {
    /* 00 */ void *unk0;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} HomeRunRowList;
void *HomeRunRowList_Create(void *arg0) {
    ((HomeRunRowList *)arg0)->unk0 = ((u8 *)lbl_1_data_408D8);
    HomeRunRowList_CreateItems((u8 *)&((HomeRunRowList *)arg0)->unk4);
    return arg0;
}

extern void *lbl_1_data_408F8[];
void *HomeRunRowList_CreateItems(void *arg0) {
    ((HomeRunRowList *)arg0)->unk0 = ((u8 *)lbl_1_data_408F8);
    HomeRunRowList_CreateEnd((u8 *)&((HomeRunRowList *)arg0)->unk4);
    ((HomeRunRowList *)arg0)->unk14 = 0;
    return arg0;
}

void *HomeRunRowList_CreateEnd(void *arg0) {
    HomeRunRowList_InitLink(arg0);
    ((HomeRunRowList *)arg0)->unk0 = ((unsigned char *)lbl_1_data_40908);
    ((HomeRunRowList *)arg0)->unk8 = arg0;
    ((HomeRunRowList *)arg0)->unk4 = arg0;
    return arg0;
}

extern void *lbl_1_data_40920[];
void HomeRunRowList_InitLink(void *arg0) {
    ((HomeRunRowList *)arg0)->unk0 = lbl_1_data_40920;
}

void* HomeRunRowList_DestroyEnd(void* arg0, int arg1) {
 if (arg0 != 0) { HomeRunRowList_DestroyLink(arg0, 0); if (arg1 > 0) HomeRunRowList_FreeLink(arg0); } return arg0;
}

void HomeRunRowList_FreeLink(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
void *HomeRunRowList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((HomeRunRowList *)arg0)->unk0 = ((u8 *)lbl_1_data_408F8);
        HomeRunRowList_ClearLinks(arg0);
        *(int *)&((HomeRunRowList *)arg0)->unk8 = 0;
        ((HomeRunRowList *)arg0)->unkC = 0;
        HomeRunRowList_DestroyEnd((u8 *)&((HomeRunRowList *)arg0)->unk4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void HomeRunRowList_ClearLinks(void *);
void HomeRunRowList_RemoveFirst(void *);
void HomeRunRowList_GetEnd(void *, void *);
void HomeRunRowList_GetFirst(void *, void *);
void HomeRunRowList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((HomeRunRowList_GetEnd)(&end, arg0), (HomeRunRowList_GetFirst)(&begin, arg0), HomeRunRowList_AreDifferent(&begin, &end))
        HomeRunRowList_RemoveFirst(arg0);
}

#pragma cplusplus on
extern "C" void HomeRunRowList_RemoveFirst(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((HomeRunRowList *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (Obj1AFACC *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

void HomeRunRowList_InitPlace(int *, int);
void HomeRunRowList_GetFirst(void *arg0, void *arg1) { HomeRunRowList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void HomeRunRowList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void HomeRunRowList_GetEnd(void *arg0, void *arg1) { HomeRunRowList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
int HomeRunRowList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *HomeRunRowList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((HomeRunRowList *)arg0)->unk0 = ((u8 *)lbl_1_data_408D8);
        ((V1ADD54 *)arg0)->vf18();
        HomeRunRowList_DestroyItems((u8 *)&((HomeRunRowList *)arg0)->unk4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void HomeRunRowList_ClearPlace(s32 *);
extern "C" void HomeRunRowList_SetPlace(s32 *, s32 *);
extern "C" void HomeRunRowList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    HomeRunRowList_ClearPlace(&it);
    for (HomeRunRowList_GetFirst(&begin, (void *)((s32)&((HomeRunRowList *)arg0)->unk4)), HomeRunRowList_SetPlace(&it, &begin);
         HomeRunRowList_GetEnd(&end, (void *)(arg0 + 4)), HomeRunRowList_AreDifferent(&it, &end);
         HomeRunRowList_MoveNext(&next, &it, 0)) {
        Obj1AFACC *obj = *(Obj1AFACC **)HomeRunRowList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    HomeRunRowList_ClearLinks((void *)(arg0 + 4));
}

#pragma cplusplus on
extern "C" void *HomeRunRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj1AFACC *p;
        ((HomeRunRow *)arg0)->unk0 = ((u8 *)lbl_1_data_407A0);
        p = ((Obj1AFACC *)((HomeRunRow *)arg0)->unkDC);
        if (p != 0) {
            delete p;
            *(Obj1AFACC **)&((HomeRunRow *)arg0)->unkDC = 0;
        }
        p = ((Obj1AFACC *)((HomeRunRow *)arg0)->unkE0);
        if (p != 0) {
            delete p;
            *(Obj1AFACC **)&((HomeRunRow *)arg0)->unkE0 = 0;
        }
        p = ((Obj1AFACC *)((HomeRunRow *)arg0)->unkE4);
        if (p != 0) {
            delete p;
            *(Obj1AFACC **)&((HomeRunRow *)arg0)->unkE4 = 0;
        }
        p = ((Obj1AFACC *)((HomeRunRow *)arg0)->unkE8);
        if (p != 0) {
            delete p;
            *(Obj1AFACC **)&((HomeRunRow *)arg0)->unkE8 = 0;
        }
        p = ((Obj1AFACC *)((HomeRunRow *)arg0)->unkEC);
        if (p != 0) {
            delete p;
            *(Obj1AFACC **)&((HomeRunRow *)arg0)->unkEC = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

void HomeRunRowList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

void HomeRunRowList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
struct Obj1ADFEC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14();
};
extern "C" void *HomeRunRowList_GetEntry(void *arg0) {
    return (*(Obj1ADFEC **)arg0)->vf14();
}
#pragma cplusplus reset

void HomeRunRowList_CopyPlace(s32 *, s32 *);
#pragma cplusplus on
struct T1AE000Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void HomeRunRowList_MoveNext(void *arg0, void *arg1, int arg2) {
    HomeRunRowList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T1AE000Obj **)arg1)->vf10();
}
#pragma cplusplus reset

void HomeRunRowList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

void *HomeRunRowList_Destroy(void *, s32);
void *GameSummary_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy(((GameSummary *)arg0)->slide, -1);
        HomeRunRowList_Destroy(((GameSummary *)arg0)->homeRunRowList, -1);
        PictureList_Destroy(((GameSummary *)arg0)->pictureList, -1);
        SummaryTable_Destroy(((GameSummary *)arg0)->summaryTable, -1);
        ResultScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void GameSummary_Init(void *arg0) {
    ResultScreen_Init(arg0);
}

#pragma cplusplus on
extern "C" void DecisionPitcherRow_Release(void *);
extern "C" void SummaryTable_Release(void *);
extern "C" void MatchLengthNumbers_Release(Obj1AFACC **);
extern "C" void HeadToHeadNumbers_Release(Obj1AFACC **);
extern "C" void GameSummary_Release(char *arg0) {
    Obj1AFACC *p;
    char *q;
    s32 i;
    s32 j;
    p = ((Obj1AFACC *)((GameSummary *)arg0)->unk2B40);
    if (p != 0) {
        delete p;
        ((GameSummary *)arg0)->unk2B40 = 0;
    }
    p = ((Obj1AFACC *)((GameSummary *)arg0)->unk2B4C);
    if (p != 0) {
        delete p;
        ((GameSummary *)arg0)->unk2B4C = 0;
    }
    q = arg0;
    for (i = 0; i < 2; i++) {
        p = *(Obj1AFACC **)((u8 *)&((GameSummary *)q)->unk2B44);
        if (p != 0) {
            delete p;
            *(void **)((u8 *)&((GameSummary *)q)->unk2B44) = 0;
        }
        q += 4;
    }
    q = (char *)((GameSummary *)arg0)->obj2E10;
    for (j = 0; j < 3; j++) {
        DecisionPitcherRow_Release(q);
        q += 0x2C;
    }
    SummaryTable_Release(((GameSummary *)arg0)->summaryTable);
    MatchLengthNumbers_Release((Obj1AFACC **)((u8 *)&((GameSummary *)arg0)->unk2B50));
    HeadToHeadNumbers_Release((Obj1AFACC **)(((GameSummary *)arg0)->headToHeadNumbers));
    ResultScreen_Release(arg0);
}
#pragma cplusplus reset

void GameSummary_LoadFiles(void *arg0) {
    s32 v;
    Scene_SetFiles(Scene_GetManager(), (void *)values_1AE200, 1);
    v = Scene_GetPrevious(Scene_GetManager());
    if (v == 0x199 || v == 0x19F || (v >= 0x19B && v <= 0x19D)) {
        LoadingSign_Show(1);
    }
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
struct Obj1AE310 {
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
    virtual void vfB8(s32); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual s32 vfF0();
};
struct Sub1AF790 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual s32 vf2C();
};
struct Obj1AF790 {
    u8 pad[0x2D90];
    Sub1AF790 unk2D90;
};
#pragma cplusplus reset

extern void *gStadiumNamePictures[40];
void Screen_AddHelpButton(void *, s32, s32);
s32 Match_GetStadium(void);

void Screen_StartBuild(void);
void GameSummary_StartBuild(void) {
    Screen_StartBuild();
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
}

#pragma cplusplus on
extern "C" void GameSummary_Build(Obj1AE310 *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 2);
    Screen_AddHelpButton(arg0, 0x10, 4);
    arg0->vfE4();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

s32 Match_GetGameMode(void);
#pragma cplusplus on
extern "C" void GameSummary_Refresh(Obj1AE310 *arg0) {
    MenuScreen_Refresh(arg0);
    if (Match_GetGameMode() != 1) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C02, 0);
    }
    arg0->vfE8();
}

#pragma cplusplus on
extern "C" s32 GameSummary_UpdateScroll(Obj1AF790 *arg0);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void GameSummary_ScrollUp(Obj1AF8B0 *o);
extern "C" void GameSummary_ScrollDown(Obj1AF8B0 *o);
extern "C" void GameSummary_Update(void *arg0) {
    LineupMenu_Update(arg0);
    if (GameSummary_UpdateScroll((Obj1AF790 *)arg0) == 0) {
        if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
            if (((Obj1AE310 *)arg0)->vfF0() != 0) {
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsPreviousTabPressed(0) != 0 || Input_IsPreviousTabPressed(1) != 0) {
            if (LineScore_HasTwoPages(((GameSummary *)arg0)->unk2B4C) != 0) {
                LineScore_TurnPage(((GameSummary *)arg0)->unk2B4C);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        } else if (Input_IsNextTabPressed(0) != 0 || Input_IsNextTabPressed(1) != 0) {
            if (LineScore_HasTwoPages(((GameSummary *)arg0)->unk2B4C) != 0) {
                LineScore_TurnPage(((GameSummary *)arg0)->unk2B4C);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        } else if (Input_IsUpPressed(0) != 0 || Input_IsUpPressed(1) != 0) {
            GameSummary_ScrollUp((Obj1AF8B0 *)arg0);
        } else if (Input_IsDownPressed(0) != 0 || Input_IsDownPressed(1) != 0) {
            GameSummary_ScrollDown((Obj1AF8B0 *)arg0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
void GameSummary_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

void GameSummary_OnEntered(void) {
}

#pragma cplusplus on
extern "C" void GameSummary_Accept(Obj1AE310 *arg0) {
    arg0->vfB8(0);
}

extern "C" void GameSummary_Cancel(Obj1AE310 *arg0) {
    arg0->vfBC();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Match_GetGameMode(void);
extern "C" s32 GameSummary_SelectOption(Obj1AE310 *arg0) {
    arg0->vfC0(0x1F, 0);
    return 1;
}

#pragma cplusplus on
extern "C" int GameSummary_GoBack(VObj1AE548 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}

#pragma cplusplus on
extern "C" void GameSummary_BuildHeadToHead(void *);
extern "C" void GameSummary_BuildMatchLength(void *);
extern "C" void GameSummary_BuildStadiumName(void *);
extern "C" void GameSummary_BuildDecisionPitchers(void *);
extern "C" void GameSummary_BuildHomeRuns(void *);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void *ScrollBar_Add(void *, s32, s32, s32, s32, s32, s32, s32, f32);
/* A rectangle with a constructor: the start-up code of the file fills it in. */
struct Rect1AD6EC {
    f32 v[4];
    Rect1AD6EC(f32 left, f32 top, f32 right, f32 bottom) { Math_SetRect(this, left, top, right, bottom); }
};
static Rect1AD6EC lbl_1_bss_9350(38.0f, 257.0f, 470.0f, 402.0f);
s32 title_1AE580 = 0x400093B4;
s32 frame_1AE580 = 0x400093FC;
static s32 m2_1AEA98 = 0x40009638;
static s32 m3_1AEA98 = 0x40009638;
static s32 g4_1AED00_0 = 0x400097C4;
static s32 g4_1AED00_1 = 0x4000980C;
static s32 g4_1AED00_2 = 0x40009854;
static s32 g7_1AED00_0 = 0x40009674;
static s32 g7_1AED00_1 = 0x40009704;
static s32 g7_1AED00_2 = 0x400096BC;
s32 total_1AF204 = 0x4000974C;
static s32 h_1AEA98 = 0x40008FCC;
static s32 mn_1AEA98 = 0x40008FD0;
static s32 gD_1AED00_0 = 0x40008FDC;
static s32 gD_1AED00_1 = 0x40008FE0;
static s32 gD_1AED00_2 = 0x40008FE4;
static s32 gE_1AED00_0 = 0x40008FE8;
static s32 gE_1AED00_1 = 0x40008FEC;
static s32 gE_1AED00_2 = 0x40008FF0;
extern "C" void GameSummary_BuildParts(u8 *arg0) {
    struct VPos {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C(f32, f32) = 0;
    };
    struct VSelf {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0;
        virtual void vf48() = 0; virtual void vf4C() = 0; virtual void vf50() = 0; virtual void vf54() = 0;
        virtual void vf58() = 0; virtual void vf5C() = 0; virtual void vf60() = 0; virtual void vf64() = 0;
        virtual void vf68() = 0; virtual void vf6C() = 0; virtual void vf70() = 0; virtual void vf74() = 0;
        virtual void vf78() = 0; virtual void vf7C() = 0; virtual void vf80() = 0; virtual void vf84() = 0;
        virtual void vf88() = 0; virtual void vf8C() = 0; virtual void vf90() = 0; virtual void vf94() = 0;
        virtual void vf98() = 0; virtual void vf9C() = 0; virtual void vfA0() = 0; virtual void vfA4() = 0;
        virtual void vfA8() = 0; virtual void vfAC() = 0; virtual void vfB0() = 0; virtual void vfB4() = 0;
        virtual void vfB8() = 0; virtual void vfBC() = 0; virtual void vfC0() = 0; virtual void vfC4() = 0;
        virtual void vfC8() = 0; virtual void vfCC() = 0; virtual void vfD0() = 0; virtual void vfD4() = 0;
        virtual void vfD8() = 0; virtual void vfDC() = 0; virtual void vfE0() = 0; virtual void vfE4() = 0;
        virtual void vfE8() = 0; virtual void vfEC() = 0;
    };
    f32 a[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    f32 c[2] __attribute__((aligned(16)));
    f32 d[2] __attribute__((aligned(16)));
    void *p;

    Math_ClearVec4(a);
    Layout_LoadPoint(a, FILE_env_result, 0x40000134);
    p = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 5), 0);
    ((GameSummary *)arg0)->unk2B40 = p;
    Pane_SetRoot(p, 0);
    (((VPos *)((GameSummary *)arg0)->unk2B40))->vf3C(495.0f, 86.0f);
    Pane_SetPosXY(((GameSummary *)arg0)->unk2B40, a[0], a[1]);
    Screen_AddPicture(arg0, FILE_env_result, title_1AE580, 0xC);
    Screen_AddPicture(arg0, FILE_env_result, frame_1AE580, 0xC);
    GameSummary_BuildHeadToHead(arg0);
    GameSummary_BuildMatchLength(arg0);
    GameSummary_BuildStadiumName(arg0);
    ((VSelf *)arg0)->vfEC();
    Math_ClearVec4(b);
    Layout_LoadPoint(b, FILE_env_result, 0x400000F4);
    p = LineScore_Add((void *)Screen_GetLayer(arg0, 8), 1, 0, b[0], b[1]);
    ((GameSummary *)arg0)->unk2B4C = p;
    Pane_SetRoot(p, 0);
    Math_ClearVec4(c);
    Math_ClearVec4(d);
    Layout_LoadPoint(c, FILE_env_result, 0x4000013C);
    Layout_LoadPoint(d, FILE_env_result, 0x40000140);
    Layout_LoadPoint(a, FILE_env_result, 0x40000138);
    p = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 4), 0);
    ((GameSummary *)arg0)->unk2D40 = p;
    Pane_SetRoot(p, 0);
    (((VPos *)((GameSummary *)arg0)->unk2D40))->vf3C(495.0f, 165.0f);
    Pane_SetPosXY(((GameSummary *)arg0)->unk2D40, a[0], a[1]);
    Screen_AttachNode(((GameSummary *)arg0)->summaryTable, (void *)Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(((GameSummary *)arg0)->summaryTable, 0);
    Pane_SetRect(((GameSummary *)arg0)->summaryTable, &lbl_1_bss_9350);
    Pane_SetRectTransformed(((GameSummary *)arg0)->summaryTable, 1);
    Pane_SetClipping(((GameSummary *)arg0)->summaryTable, 1);
    Screen_AttachNode(((GameSummary *)arg0)->obj2C60, (void *)((((GameSummary *)arg0)->summaryTable)));
    Pane_SetRoot(((GameSummary *)arg0)->obj2C60, 0);
    p = ScrollBar_Add(arg0, Screen_GetLayer(arg0, 0xB), 0x44, 4, 3, (s32)(d[1] - c[1]), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(p), 0);
    ScrollBar_SetPos(p, c[0], c[1]);
    ((GameSummary *)arg0)->unk2D44 = p;
    GameSummary_BuildDecisionPitchers(arg0);
    GameSummary_BuildHomeRuns(arg0);
    ScrollBar_SetCount(((GameSummary *)arg0)->unk2D44, ((GameSummary *)arg0)->unk2D48);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* emitted by every file that builds a point: the shared constructor */
extern "C" __declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
#pragma cplusplus reset
const s32 places_1AE850[2] = { 0x4000012C, 0x40000130 };
extern "C" void GameSummary_BuildTeamLogos(void *arg0) {
    f32 pos[3] __attribute__((aligned(16)));
    s32 a[2];
    s32 b[2];
    s32 i;
    void *r;
    const s32 *p = places_1AE850;

    a[0] = p[0];
    a[1] = p[1];
    b[0] = *(u8 *)Match_GetHomeTeam();
    b[1] = *(u8 *)Match_GetAwayTeam();
    for (i = 0; i < 2; i++) {
        Math_ClearVec4(pos);
        Layout_LoadPoint(pos, FILE_env_result, a[i]);
        r = (void *)TeamLogo_CreateForMatch((void *)Screen_GetLayer(arg0, 0xC), b[i], 3, ResultScreen_GetTeamSide(arg0, i), pos[0], pos[1]);
        *(void **)((u8 *)arg0 + i * 4 + 0x2B44) = r;
        Pane_SetRoot(r, 0);
    }
}

#pragma cplusplus on
const s32 places_1AE938[4] = { 0x40008FC0, 0x40008FC4, 0x40008FC8, 0x40008FD4 };
extern "C" void GameSummary_BuildHeadToHead(void *arg0) {
    extern void *GameSummary_CreateNumber(void *, void *, s32, s32, f32, f32);
    u8 *self = (u8 *)arg0;
    s32 hasFourth;
    s32 i;

    if (ResultScreen_ShowsSeasonStats(arg0) != 0) {
        if (((GameSummary *)self)->unk2B74 > 0) {
            hasFourth = 1;
        } else {
            hasFourth = 0;
        }
        Screen_AddPicture(arg0, FILE_env_result, 0x4000946C, 0xC);
        Screen_AddPicture(arg0, FILE_env_result, 0x400094B4, 0xC);
        Screen_AddPicture(arg0, FILE_env_result, 0x400094FC, 0xC);
        if (((GameSummary *)self)->unk2B74 > 0) {
            Screen_AddPicture(arg0, FILE_env_result, 0x40009544, 0xC);
        }
        const s32 *src = places_1AE938;
        s32 ids[4] = { *src++, *src++, *src++, *src++ };
        f32 pos[3] __attribute__((aligned(16)));
        for (i = 0; i < 4; i++) {
            Math_ClearVec4(pos);
            Layout_LoadPoint(pos, FILE_env_result, ids[i]);
            if (i != 3 || hasFourth) {
                *(void **)(self + i * 4 + 0x2B58) = GameSummary_CreateNumber(arg0, (void *)Screen_GetLayer(arg0, 0xC),
                    *(s32 *)(self + i * 4 + 0x2B68), 1, pos[0], pos[1]);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
s32 Match_EstimateLength(void);
s32 Match_GetFramesPlayed(void);
/* p0 is title_1AE580 and frame_1AE580 */
/* m2: with the others, above */
/* m3 */
/* p4 is g4, g7 and total_1AF204 */
/* h */
/* mn */
void GameSummary_BuildMatchLength(void *self_) {
    void *GameSummary_CreateNumber(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 x, f32 y);
    u8 *self = (u8 *)self_;
    s32 a;
    s32 b;
    f32 v20[4] __attribute__((aligned(16)));
    f32 v10[4] __attribute__((aligned(16)));
    if (((s32)((GameSummary *)self)->unk2B78) == 1) {
        s32 x = Match_EstimateLength();
        if (x > 0x167) {
            x = 0x167;
        }
        a = x / 60;
        if (a > 0) {
            b = x % (a * 60);
        } else {
            b = x;
        }
        if (a > 5) {
            a = 5;
        }
        if (b > 0x3B) {
            b = 0x3B;
        }
    } else {
        u32 u = Match_GetFramesPlayed();
        a = (f32)u / 216000.0f;
        b = (f32)(u % 216000) / 3600.0f;
    }
    Math_ClearVec4(v20);
    Math_ClearVec4(v10);
    Layout_LoadPoint(v20, FILE_env_result, h_1AEA98);
    Layout_LoadPoint(v10, FILE_env_result, mn_1AEA98);
    if (a > 0) {
        ((GameSummary *)self)->unk2B50 = GameSummary_CreateNumber(self, (void *)Screen_GetLayer(self, 0xC), a, 1, v20[0], v20[1]);
        ((GameSummary *)self)->unk2B54 = GameSummary_CreateNumber(self, (void *)Screen_GetLayer(self, 0xC), b, 2, v10[0], v10[1]);
        Screen_AddPictureGroup(self, FILE_env_result, m2_1AEA98, 0xC);
    } else {
        ((GameSummary *)self)->unk2B50 = GameSummary_CreateNumber(self, (void *)Screen_GetLayer(self, 0xC), a, 1, v20[0], v20[1]);
        ((GameSummary *)self)->unk2B54 = GameSummary_CreateNumber(self, (void *)Screen_GetLayer(self, 0xC), b, 1, v10[0], v10[1]);
        Screen_AddPictureGroup(self, FILE_env_result, m3_1AEA98, 0xC);
    }
}
#pragma fp_contract off
#pragma cplusplus on
class V1AED00 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(void *); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32); virtual void v40(); virtual void v44(s32);
};
extern "C" {
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern u8 *Match_GetSide(void);
extern u8 Match_GetDecisionPitcher(s32);
extern void *Match_GetLoser(void);
extern void *Match_GetWinner(void);
extern void *PlayerPlate_New(void *, s32);
extern void *Picture_AddFromFileAt(void *, s32, void *, f32, f32);
extern void *GameSummary_CreateNumber(void *, void *, s32, s32, f32, f32);
}
typedef struct { f32 v[4] __attribute__((aligned(16))); } V1AED;
typedef struct {
    void *x0;
    s32 x4;
    void *x8[3];
    void *x14[3];
    void *x20[3];
} S1AED;
extern "C" void GameSummary_BuildDecisionPitchers(void *self_) {
    V1AED vd[3];
    V1AED w[3];
    s32 a[3] = {g7_1AED00_0, g7_1AED00_2, g7_1AED00_1};
    s32 b[3] = {0x400000D4, 0x400000D8, 0x400000DC};
    u8 *sub;
    s32 n;
    S1AED *s;
    void *o;
    u8 *p;
    s32 num;
    s32 j;
    u8 order[3];
    f32 y;
    u8 *self;
    u32 i;
    void *icon;
    s32 k;
    u16 *h;
    self = (u8 *)self_;
    sub = ((GameSummary *)self)->obj2C60;
    for (i = 0; i < 3; i++) {
        ((V1AED00 *)(((GameSummary *)self)->pictureList))->v10(Picture_AddFromFile(sub, FILE_env_result, a[i], b[i]));
    }
    if (((u8 *(*)(s32))Match_GetSide)(0)[0x803] != ((u8 *(*)(s32))Match_GetSide)(1)[0x803]) {
        V1AED v70;
        V1AED v60;
        order[0] = Match_GetDecisionPitcher(0);
        order[1] = Match_GetDecisionPitcher(2);
        order[2] = Match_GetDecisionPitcher(1);
        Math_ClearVec4(&v70);
        Math_ClearVec4(&v60);
        Layout_LoadPoint(&v70, FILE_env_result, 0x400000E4);
        Layout_LoadPoint(&v60, FILE_env_result, 0x400000E8);
        Math_ClearVec4(&vd[0]);
        Math_ClearVec4(&vd[1]);
        Math_ClearVec4(&vd[2]);
        Layout_LoadPoint(&vd[0], FILE_env_result, gE_1AED00_0);
        Layout_LoadPoint(&vd[1], FILE_env_result, gE_1AED00_1);
        Layout_LoadPoint(&vd[2], FILE_env_result, gE_1AED00_2);
        Math_ClearVec4(&w[0]);
        Math_ClearVec4(&w[1]);
        Math_ClearVec4(&w[2]);
        Layout_LoadPoint(&w[0], FILE_env_result, gD_1AED00_0);
        Layout_LoadPoint(&w[1], FILE_env_result, gD_1AED00_1);
        Layout_LoadPoint(&w[2], FILE_env_result, gD_1AED00_2);
        {
            s32 ids3[3] = {g4_1AED00_0, g4_1AED00_1, g4_1AED00_2};
            for (n = 0; n < 3; n++) {
                if (order[n] != 0xFF) {
                    { u8 *sn = self + n * 0x2C; s = (S1AED *)(sn + 0x2E10); }
                                        if (n == 2) {
                        p = (u8 *)Match_GetLoser();
                    } else {
                        p = (u8 *)Match_GetWinner();
                    }
                    if (p != 0) {
                        num = *(s32 *)(p + order[n] * 0x2C + 0x104);
                        icon = PlayerPlate_New(sub, 1);
                        Pane_SetRoot(icon, 0);
                        ((V1AED00 *)icon)->v44(num);
                        Pane_SetPosXY(icon, v70.v[0], v70.v[1] + 37.0f * n);
                        s->x0 = icon;
                        if (ResultScreen_ShowsSeasonStats(self)) {
                            y = v60.v[1] + 37.0f * n;
                            h = *(u16 **)(p + order[n] * 0x2C + 0x118);
                            s32 tri[3];
                            tri[0] = h[2];
                            tri[1] = h[3];
                            tri[2] = h[4];
                            switch (n) {
                            case 0:
                                tri[0]++;
                                break;
                            case 1:
                                tri[2]++;
                                break;
                            case 2:
                                tri[1]++;
                                break;
                            }
                            {
                                s32 ids4[3] = {0x40008FFC, 0x40009004, 0x40009008};
                                f32 pos[3] = {84.0f, 84.0f, 90.0f};
                                for (j = 0; j < 3; j++) {
                                    V1AED v20;
                                    Math_ClearVec4(&v20);
                                    Layout_LoadPoint(&v20, FILE_env_result, ids4[j]);
                                    o = Screen_CreatePanel((void *)sub, 1);
                                    Pane_SetRoot(o, 0);
                                    ((V1AED00 *)o)->v3C(pos[j], 34.0f);
                                    Pane_SetPosXY(o, v20.v[0], y);
                                    s->x20[j] = o;
                                }
                                for (k = 0; k < 3; k++) {
                                    s->x14[k] = Picture_AddFromFileAt(sub, FILE_env_result, (void *)ids3[k],
                                        v60.v[0] + w[k].v[0], y + w[k].v[1]);
                                    s->x8[k] = GameSummary_CreateNumber(self, sub, tri[k], 1, v60.v[0] + vd[k].v[0], y + vd[k].v[1]);
                                }
                            }
                        }
                    }
                }
            }
        }
        ((GameSummary *)self)->unk2D48 += 3;
    }
}
#pragma cplusplus reset
#pragma fp_contract reset

#pragma cplusplus on
extern "C" void *MatchHomeRunList_Destroy(register void *arg0, register int arg1);
extern "C" u8 *Match_GetSide(void);
extern "C" void MatchHomeRunList_GetAt(void *arg0);
extern "C" int MatchHomeRunList_GetCount(int *arg0);
extern "C" void GameSummary_ListHomeRuns(void *arg0, void *arg1, s32 arg2);
extern "C" void *MatchHomeRunList_Create(void *arg0);
struct L1AF204 { virtual void v0(); virtual void v1(); virtual void add(void *p); };
struct E1AF204 { s32 id; s32 b; s32 c; };
extern "C" {
void GameSummary_BuildHomeRuns(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    u32 list[200];
    s32 n;
    s32 flag;
    u8 *mgr = ((GameSummary *)self)->obj2C60;
    s32 i;
    s32 id;
    f32 step;

    ((L1AF204 *)(((GameSummary *)self)->pictureList))->add(Picture_AddFromFile(mgr, FILE_env_result, total_1AF204, 0x400000E0));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_result, 0x400000E4);
    pos[1] += 111.0f;
    MatchHomeRunList_Create(list);
    GameSummary_ListHomeRuns(arg0, list, 0);
    GameSummary_ListHomeRuns(arg0, list, 1);
    n = MatchHomeRunList_GetCount((int *)list);
    step = 37.0f;
    for (i = 0; i < n; i++) {
        E1AF204 *e = (E1AF204 *)((void *(*)(void *, s32))MatchHomeRunList_GetAt)(list, i);
        id = ResultScreen_GetTeamSide(arg0, e->id);
        void *p;
        if (ResultScreen_ShowsSeasonStats(arg0) != 0) {
            flag = 1;
        } else {
            flag = 0;
        }
        p = HomeRunRow_New((s32)mgr, flag, e->b, *((u8 *(*)(s32))Match_GetSide)(id), id, e->c);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, pos[0], pos[1]);
        ((L1AF204 *)(((GameSummary *)self)->homeRunRowList))->add(p);
        pos[1] += step;
    }
    ((GameSummary *)self)->unk2D48 += n;
    MatchHomeRunList_Destroy(list, -1);
}
}
#pragma cplusplus reset

typedef struct MatchHomeRunList {
    /* 000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 steps[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x2F0];
    /* 030C */ u8 obj30C[0x10];
    /* 031C */ u32 unk31C;
} MatchHomeRunList;
void *MatchHomeRunList_Create(void *arg0) {
    ((MatchHomeRunList *)arg0)->unk31C = (u32)((u8 *)lbl_1_data_40790);
    MatchHomeRunList_Init(arg0);
    return arg0;
}

void *MatchHomeRunList_DestroyBase(void *, int);
void *MatchHomeRunList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        MatchHomeRunList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int MatchHomeRunList_ReadCount(int *arg0);
void MatchHomeRun_Init(void *);
extern u8 *Match_GetSide(void);
void *MatchHomeRunList_FindEntry();
void NumberText_SetAlign(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
int MatchHomeRunList_GetCount(int *arg0) {
    return MatchHomeRunList_ReadCount(arg0);
}

void MatchHomeRunList_GetAt(void *arg0) {
    MatchHomeRunList_FindEntry(arg0);
}

void HomeRunRowList_AddLink(void *, void *);
void HomeRunRowList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    HomeRunRowList_AddLink((u8 *)&((HomeRunRowList *)arg0)->unk4, &local);
}

void *HomeRunRowList_CreateLink(void *, void *);
void HomeRunRowList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = HomeRunRowList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((HomeRunRowList *)arg0)->unk8;
    *(void **)((char *)node + 8) = (u8 *)&((HomeRunRowList *)arg0)->unk4;
    *(void **)((char *)((HomeRunRowList *)arg0)->unk8 + 8) = node;
    ((HomeRunRowList *)arg0)->unk8 = node;
    *(unsigned int *)&((HomeRunRowList *)arg0)->unk14 += 1;
}

void *HomeRunRowList_CreateLink(void *arg0, void *arg1) {
    HomeRunRowList_InitLink(arg0);
    *(void **)&((HomeRunRowList *)arg0)->unkC = arg1;
    ((HomeRunRowList *)arg0)->unk0 = (void *)((unsigned char *)lbl_1_data_40908);
    ((HomeRunRowList *)arg0)->unk8 = arg0;
    ((HomeRunRowList *)arg0)->unk4 = arg0;
    return arg0;
}

void *GameSummary_CreateNumber(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 x, f32 y) {
    void *p = NumberText_Create(arg1, 0, 0x10);
    NumberText_SetAlign(p, 1);
    NumberText_SetColor(p, 3);
    NumberText_SetValue(p, arg2, arg3, 0);
    Pane_SetPosXY(p, x, y);
    Pane_SetRoot(p, 0);
    return p;
}

void GameSummary_SetHeadToHead(void *arg0, s32 a, s32 b, s32 c, s32 d) {
    ((GameSummary *)arg0)->unk2B68 = a;
    ((GameSummary *)arg0)->unk2B6C = b;
    ((GameSummary *)arg0)->unk2B70 = c;
    ((GameSummary *)arg0)->unk2B74 = d;
}

void GameSummary_BuildStadiumName(void *arg0) {
    f32 a[2] __attribute__((aligned(16)));
    s32 idx = Match_GetStadium();
    Math_ClearVec4(a);
    Layout_LoadPoint(a, FILE_env_result, 0x400000A0);
    Screen_AddPictureAt(arg0, FILE_env_result, (s32)gStadiumNamePictures[idx], 0xC, a[0], a[1]);
}

int MatchHomeRunList_Add(void *, int);
#pragma use_lmw_stmw on
void GameSummary_ListHomeRuns(void *arg0, void *arg1, s32 arg2) {
    s32 tmp[3];
    u8 *base;
    s32 i;
    base = 0;
    ResultScreen_GetTeamSide(arg0, arg2);
    base = Match_GetSide();
    for (i = 0; i < 0x28; i++) {
        s32 f = *(s32 *)(base + 0x104);
        u8 *e = *(u8 **)(base + 0x10C);
        s32 j;
        if (*(u8 *)(e + 0xA) != 0) {
            for (j = 0; j < *(u8 *)(e + 0xA); j++) {
                MatchHomeRun_Init(tmp);
                tmp[0] = arg2;
                tmp[1] = f;
                if (ResultScreen_ShowsSeasonStats(arg0) != 0) {
                    tmp[2] = j + *(u16 *)(*(u8 **)(base + 0x114) + 8) + 1;
                }
                if ((u32)MatchHomeRunList_GetCount(arg1) < 0x40) {
                    MatchHomeRunList_Add(arg1, (int)tmp);
                }
            }
        }
        base += 0x2C;
    }
}
#pragma use_lmw_stmw reset

void MatchHomeRun_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

int MatchHomeRunList_Append(void *arg0, int arg1);
int MatchHomeRunList_Add(void *arg0, int arg1) {
    return MatchHomeRunList_Append(arg0, arg1);
}

#pragma cplusplus on
extern "C" s32 GameSummary_UpdateScroll(Obj1AF790 *arg0) {
    if (arg0->unk2D90.vf2C()) {
        if (arg0->unk2D90.vf1C()) {
            arg0->unk2D90.vf28();
        }
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void GameSummary_ScrollUp(Obj1AF8B0 *o) {
    if (((GameSummary *)o)->unk2D4C > 0) {
        o->sub.vf28();
        o->sub.vf10(8, 0.0f, 37.0f);
        o->sub.vf18(o->buf);
        ((GameSummary *)o)->unk2D4C--;
        ScrollBar_SetPosition((void *)(s32)((GameSummary *)o)->unk2D44, ((GameSummary *)o)->unk2D4C + 3, 0);
    }
}
extern "C" void GameSummary_ScrollDown(Obj1AF8B0 *o) {
    if (((GameSummary *)o)->unk2D48 >= ((GameSummary *)o)->unk2D4C + 5) {
        o->sub.vf28();
        o->sub.vf10(8, 0.0f, -37.0f);
        o->sub.vf18(o->buf);
        ((GameSummary *)o)->unk2D4C++;
        ScrollBar_SetPosition((void *)(s32)((GameSummary *)o)->unk2D44, ((GameSummary *)o)->unk2D4C + 3, 0);
    }
}
#pragma cplusplus reset

typedef struct MatchLengthNumbers {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
} MatchLengthNumbers;
void MatchLengthNumbers_Create(void *arg0) {
    ((MatchLengthNumbers *)arg0)->unk0 = 0;
    ((MatchLengthNumbers *)arg0)->unk4 = 0;
}

#pragma cplusplus on
class V578DtorObj_1AF968 { public: virtual ~V578DtorObj_1AF968(); };
#pragma cplusplus reset
#pragma cplusplus on
void MatchLengthNumbers_Release(Obj1AFACC ** arg0_) {
    void * arg0 = (void *)arg0_;
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 0x2; i++) {
        V578DtorObj_1AF968 *obj = *(V578DtorObj_1AF968 **)(p + 0x0);
        if (obj != 0) {
            delete obj;
            *(V578DtorObj_1AF968 **)(p + 0x0) = 0;
        }
        p += 4;
    }
}
#pragma cplusplus reset

void HeadToHeadNumbers_Create(s32 *arg0) {
    arg0[0] = 0;
    arg0[4] = 0;
    arg0[1] = 0;
    arg0[5] = 0;
    arg0[2] = 0;
    arg0[6] = 0;
    arg0[3] = 0;
    arg0[7] = 0;
}

#pragma cplusplus on
class V578DtorObj_1AFA08 { public: virtual ~V578DtorObj_1AFA08(); };
#pragma cplusplus reset
#pragma cplusplus on
void HeadToHeadNumbers_Release(Obj1AFACC ** arg0_) {
    void * arg0 = (void *)arg0_;
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 0x4; i++) {
        V578DtorObj_1AFA08 *obj = *(V578DtorObj_1AFA08 **)(p + 0x0);
        if (obj != 0) {
            delete obj;
            *(V578DtorObj_1AFA08 **)(p + 0x0) = 0;
        }
        p += 4;
    }
}
#pragma cplusplus reset

void *SummaryTable_Create(void *arg0) {
    Pane_Create(arg0);
    Pane_Create(((SummaryTable *)arg0)->objE0);
    ((SummaryTable *)arg0)->unk1C8 = 0;
    ((SummaryTable *)arg0)->unk1CC = 0;
    ((SummaryTable *)arg0)->unk1C4 = 0;
    ((SummaryTable *)arg0)->unk1C0 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void SummaryTable_Release(void *arg0) {
    Obj1AFACC *p = (Obj1AFACC *)((SummaryTable *)arg0)->unk1C0;
    if (p != 0) {
        delete p;
        ((SummaryTable *)arg0)->unk1C0 = 0;
    }
}
#pragma cplusplus reset
void DecisionPitcherRow_Create(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[5] = 0;
    arg0[8] = 0;
    arg0[3] = 0;
    arg0[6] = 0;
    arg0[9] = 0;
    arg0[4] = 0;
    arg0[7] = 0;
    arg0[10] = 0;
}

typedef struct DecisionPitcherRow {
    /* 00 */ void *unk0;
    /* 0004 */ void *unk4;
} DecisionPitcherRow;
#pragma cplusplus on
extern "C" void DecisionPitcherRow_Release(void *arg0) {
    fn_1_4071D8_cls *p;
    s32 i;
    p = (fn_1_4071D8_cls *)((DecisionPitcherRow *)arg0)->unk0;
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((DecisionPitcherRow *)arg0)->unk0 = 0;
    }
    p = ((fn_1_4071D8_cls *)((DecisionPitcherRow *)arg0)->unk4);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((DecisionPitcherRow *)arg0)->unk4 = 0;
    }
    for (i = 0; i < 3; i++) {
        p = *(fn_1_4071D8_cls **)((char *)arg0 + i * 4 + 0x8);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)((char *)arg0 + i * 4 + 0x8) = 0;
        }
        p = *(fn_1_4071D8_cls **)((char *)arg0 + i * 4 + 0x14);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)((char *)arg0 + i * 4 + 0x14) = 0;
        }
        p = *(fn_1_4071D8_cls **)((char *)arg0 + i * 4 + 0x20);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)((char *)arg0 + i * 4 + 0x20) = 0;
        }
    }
}
#pragma cplusplus reset

s32 HomeRunRowList_CountLinks(void *arg0);
s32 HomeRunRowList_GetCount(void *arg0) {
    return HomeRunRowList_CountLinks((u8 *)&((HomeRunRowList *)arg0)->unk4);
}

#pragma dont_inline on
s32 HomeRunRowList_GetAt(s32 arg0, int arg1) {
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    HomeRunRowList_ClearPlace(&it);
    for (HomeRunRowList_GetFirst(&begin, (void *)((s32)&((HomeRunRowList *)arg0)->unk4)), HomeRunRowList_SetPlace(&it, &begin);
         HomeRunRowList_GetEnd(&end, (void *)(arg0 + 4)), HomeRunRowList_AreDifferent(&it, &end);
         HomeRunRowList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)HomeRunRowList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *HomeRunRowList_GetEntry(void *);
extern "C" void HomeRunRowList_MoveNext(void *, void *, int);
extern "C" void HomeRunRowList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    HomeRunRowList_ClearPlace(&it);
    for (HomeRunRowList_GetFirst(&begin, (void *)((s32)&((HomeRunRowList *)arg0)->unk4)), HomeRunRowList_SetPlace(&it, &begin);
         HomeRunRowList_GetEnd(&end, (void *)(arg0 + 4)), HomeRunRowList_AreDifferent(&it, &end);
         HomeRunRowList_MoveNext(&next, &it, 0)) {
        (*(Item1AFD38 **)HomeRunRowList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

extern void *lbl_1_data_40998[];
void *MatchHomeRunList_Init(void *);
void *MatchHomeRunList_InitBlock(void *);
void *MatchHomeRunList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((MatchHomeRunList *)fields)->unk0 = (u32)((u8 *)lbl_1_data_40998);
    ((MatchHomeRunList *)fields)->unk4 = 0;
    ((MatchHomeRunList *)fields)->unk8 = 1;
    ((MatchHomeRunList *)fields)->unkC = 0;
    MatchHomeRunList_InitBlock(((MatchHomeRunList *)arg0)->steps);
    return arg0;
}

int MatchHomeRunList_Clear(void *);
void *MatchHomeRunList_DestroyBlock(void *, s32);
void *MatchHomeRunList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((MatchHomeRunList *)arg0)->unk0 = ((u8 *)lbl_1_data_40998);
        MatchHomeRunList_Clear(arg0);
        *(int *)(((char *)((MatchHomeRunList *)arg0)->unk18) + 4) = 0;
        *(int *)&((MatchHomeRunList *)arg0)->unk18 = 0;
        MatchHomeRunList_DestroyBlock(((MatchHomeRunList *)arg0)->steps, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
int MatchHomeRunList_Append(void *arg0, int arg1) {
    MatchHomeRun_Copy((s32 *)((char *)((MatchHomeRunList *)arg0)->unk18 + ((MatchHomeRunList *)arg0)->unkC * 12 + 12), (const s32 *)arg1);
    ((MatchHomeRunList *)arg0)->unk4 += 1;
    ((MatchHomeRunList *)arg0)->unkC += 1;
    if (((MatchHomeRunList *)arg0)->unkC >= 0x40) {
        MatchHomeRunList_AddBlock(arg0);
    }
    return 1;
}
#pragma dont_inline reset

void *MatchHomeRunList_FindEntry(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = ((MatchHomeRunList *)arg0)->steps;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 12 + 12;
}

int MatchHomeRunList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int MatchHomeRunList_Clear(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(((char *)((MatchHomeRunList *)arg0)->unk18) + 4) = 0;
    *(s32 *)&((MatchHomeRunList *)arg0)->unk18 = 0;
    p = ((fn_1_4071D8_cls *)((MatchHomeRunList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((MatchHomeRunList *)arg0)->unk18 = ((MatchHomeRunList *)arg0)->steps;
    ((MatchHomeRunList *)arg0)->unk14 = ((MatchHomeRunList *)arg0)->steps;
    ((MatchHomeRunList *)arg0)->unk4 = 0;
    ((MatchHomeRunList *)arg0)->unk8 = 1;
    ((MatchHomeRunList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int MatchHomeRunList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x30c, 1);
    if (node != 0) {
        node = MatchHomeRunList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = ((MatchHomeRunList *)arg0)->unk18;
    *(void **)((char *)node + 4) = ((MatchHomeRunList *)arg0)->steps;
    *(void **)((char *)((MatchHomeRunList *)arg0)->unk18 + 4) = node;
    ((MatchHomeRunList *)arg0)->unk18 = node;
    ((MatchHomeRunList *)arg0)->unk8 += 1;
    ((MatchHomeRunList *)arg0)->unkC = 0;
    return 1;
}

int HomeRunRowList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 HomeRunRowList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *HomeRunRowList_GetLinkValue(void *arg0) {
    return (u8 *)&((HomeRunRowList *)arg0)->unkC;
}

s32 HomeRunRowList_CountLinks(void *arg0) {
    return ((s32)((HomeRunRowList *)arg0)->unk14);
}

void *HomeRunRowList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void MatchHomeRun_Copy(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
}

extern void *lbl_1_data_409A4[];
void MatchHomeRun_Init(void *);
void *MatchHomeRunList_InitBlock(void *arg0) {
    char *p = (char *)&((MatchHomeRunList *)arg0)->unkC;
    ((MatchHomeRunList *)arg0)->unk0 = ((u8 *)lbl_1_data_409A4);
    do {
        MatchHomeRun_Init(p);
        p += 0xC;
    } while (p < (char *)((MatchHomeRunList *)arg0)->obj30C);
    *(void **)&((MatchHomeRunList *)arg0)->unk8 = arg0;
    *(void **)&((MatchHomeRunList *)arg0)->unk4 = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *MatchHomeRunList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        ((MatchHomeRunList *)arg0)->unk0 = ((u8 *)lbl_1_data_409A4);
        p = (fn_1_4072EC_cls *)((MatchHomeRunList *)arg0)->unk4;
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)&((MatchHomeRunList *)arg0)->unk4 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 LineupMenu_GetTeam(void *);
extern void LineupMenu_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_WaitFiles(void *);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void *);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void * gStadiumNamePictures[40] = {
    0, (void *)0x40013434, (void *)0x400134a0, (void *)0x4001350c, (void *)0x40013578, (void *)0x400135e4,
    (void *)0x40013650, (void *)0x400136bc, (void *)0x40013728, (void *)0x40013794, (void *)0x40013800,
    (void *)0x4001386c, (void *)0x400138d8, (void *)0x40013944, (void *)0x400139b0, (void *)0x40013a1c,
    (void *)0x40013a88, (void *)0x40013af4, (void *)0x40013b60, (void *)0x40013bcc, (void *)0x40013c38,
    (void *)0x40013ca4, (void *)0x40013d10, (void *)0x40013d7c, (void *)0x40013de8, (void *)0x40013e54,
    (void *)0x40013ec0, (void *)0x40013f2c, (void *)0x40013f98, (void *)0x40014004, (void *)0x40014070,
    (void *)0x400140dc, (void *)0x40014148, (void *)0x400141b4, (void *)0x40014220, (void *)0x4001428c,
    (void *)0x400142f8, (void *)0x40014364, (void *)0x4001428c, (void *)0x400142f8
};
void *lbl_1_data_40790[4] = { 0, 0, (void *)MatchHomeRunList_Destroy, 0 };
void *lbl_1_data_407A0[16] = {
    0, 0, (void *)HomeRunRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)HomeRunRow_Build
};
void *lbl_1_data_407E0[62] = {
    0, 0, (void *)GameSummary_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)GameSummary_Release, (void *)GameSummary_Init, (void *)Screen_AreFilesReady, (void *)GameSummary_LoadFiles,
    (void *)Screen_WaitFiles, (void *)GameSummary_StartBuild, (void *)GameSummary_Build, (void *)Screen_UpdateEnter,
    (void *)GameSummary_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)GameSummary_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)GameSummary_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)GameSummary_SelectOption, (void *)GameSummary_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)GameSummary_BuildParts,
    (void *)GameSummary_OnEntered, (void *)GameSummary_BuildTeamLogos, (void *)GameSummary_Accept, (void *)GameSummary_Cancel
};
void *lbl_1_data_408D8[8] = {
    0, 0, (void *)HomeRunRowList_Destroy, (void *)HomeRunRowList_GetCount, (void *)HomeRunRowList_Add, (void *)HomeRunRowList_GetAt, (void *)HomeRunRowList_Clear,
    (void *)HomeRunRowList_ShowAll
};
void *lbl_1_data_408F8[4] = { 0, 0, (void *)HomeRunRowList_DestroyItems, 0 };
void *lbl_1_data_40908[6] = {
    0, 0, (void *)HomeRunRowList_DestroyEnd, (void *)HomeRunRowList_GetPrevLink, (void *)HomeRunRowList_GetNextLink, (void *)HomeRunRowList_GetLinkValue
};
#pragma explicit_zero_data on
void *lbl_1_data_40920[30] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
#pragma explicit_zero_data reset
void *lbl_1_data_40998[3] = { 0, 0, (void *)MatchHomeRunList_DestroyBase };
void *lbl_1_data_409A4[3] = { 0, 0, (void *)MatchHomeRunList_DestroyBlock };
#pragma dont_inline off
#pragma inline_depth(smart)
