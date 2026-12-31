/* Functions from 0x00415F60 to 0x00417960 of ovl_main. */
#include "common.h"
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct D890C_Holder {
    D6A40_Del *object;
};
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct VObj415024 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void fn_1_14348(void *);
extern "C" void SeasonScreen_Refresh(void *);
extern "C" void *LifePastFile_Get(void);
extern "C" void LifePastFile_StartLoad(void *, s32);
extern "C" void LifePastFile_Forget(void);
extern "C" void fn_1_E4D1C(void *);
class Obj2C44 {
public:
    virtual ~Obj2C44();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};
struct VObj3474C {
    virtual void vf08(); virtual void vf0C();
    virtual s32 vf10(s32);
};
extern "C" VObj3474C *Season_GetMode(void);
extern "C" Obj2C44 *Picture_AddEmpty(void *);
extern "C" void Picture_Load(void *, s32, u32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
#pragma cplusplus reset
extern s32 lbl_1_data_134650[2];
extern const f32 lbl_1_rodata_29F60[];
extern void CursorFrame_SetSize(void *, f32, f32);
extern void CursorFrame_SetStill(void *, s32);
typedef struct { u32 w[0x1A35]; } Cp68D4;
typedef struct { u32 w[0xD57]; } Cp355C;
typedef struct { u32 w[0x2C]; } Cp2C;
u16 Life_GetPlayerId(void);
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void SeasonScreen_Build(void *);
void SeasonScreen_Create(void *);
void SeasonScreen_Init(void);
void __construct_array(void *, void *, void *, s32, s32);
void __destroy_arr(void *, void *, s32, s32);
extern void* Memory_New(u32);
extern void Task_Start(void*, void*, s32);
void LifePastFile_Open(void *, s32);
void LifeAlbumMenu_SetState(void *, s32);
M2C_UNK LifeAlbumMenu_BuildParts(void *);
void *Screen_GetLayer(void *, s32);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
void *Engine_GetSound(void);
struct Rod29D90Ent { s32 unk0; s32 unk4; s32 unk8; };
struct Vec16 { f32 x, y, z, w; } __attribute__((aligned(16)));
void Math_ClearVec4(void *);
void Sound_PlayEffect(void *, s32);
void Layout_LoadPoint(void *, s32, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPos(void *, void *);
void fn_1_17308(void *);
void Screen_SetState(void *, s32);
void Pane_SetPosXY(void *, f32, f32);


void SeasonScreen_Refresh(void *);
void fn_1_17308(void *);


extern void* Memory_New(u32);
extern void Task_Start(void*, void*, s32);


#pragma dont_inline on

#pragma dont_inline reset

extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Screen_Update(void *);
#pragma fp_contract off
extern "C" {
s16 *Layout_GetPlace(s32, s32);
}
#pragma fp_contract reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset


void *memset(void *, int, u32);
#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
extern "C" {
s16 *Layout_GetPlace(s32, s32);
}
#pragma fp_contract reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma fp_contract off
#pragma fp_contract on
#pragma cplusplus reset

/* constant of LifeRealPlayerMenu_UpdateTeamSlide, which uses the same pool before this function */


#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Math_ClearVec4(void *);
#pragma fp_contract off
#pragma fp_contract on
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
#pragma push
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
#pragma pop
#pragma cplusplus reset


s32 PlayerTable_GetById(s32);
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);

#pragma dont_inline on
#pragma dont_inline reset


void SeasonScreen_Create(void *);
void LifePracticePanelHolder_Init(int *, int);
void LifePlayerBoxHolder_Init(int *, int);
void LifePracticeListHolder_Init(int *, int);
void *LifePracticePanelHolder_Destroy(void *, s32);
void *LifePlayerBoxHolder_Destroy(void *, s32);
void *LifePracticeListHolder_Destroy(void *, s32);


#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void *LifePracticeMenu_GetPlayerPanel(void *arg0);
extern "C" void LifePracticePanelHolder_Set(void *a0, void *a1);
extern "C" void *LifePracticeListHolder_Get(void *arg0);
extern "C" void LifePracticeListHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" s32 Season_GetTeamOfPlayer(void);
extern "C" void *LifePlayerBoxHolder_Get(void *arg0);
extern "C" void LifePlayerBoxHolder_Set(void *a0, void *a1);
typedef struct { s32 a, b; u8 c; s32 d; u8 e, f; s32 g, h, i, j, k, l, m; } Info415F60;
struct VObj415F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual s32 vf28();
};
extern "C" void *LifePlayerBox_New(void *, void *);
extern "C" void *LifePracticeList_New(void *, void *);
extern "C" void *LifePracticePanel_New(void *, void *);
extern "C" void LifePlayerBox_SetValues(void *, void *);
extern "C" u8 Life_GetEnergy(void);
extern "C" u8 Life_GetFatigue(void);
extern "C" s32 Life_GetShownCondition(void);
extern "C" u8 Life_GetConditionTrend(void);
extern "C" s32 Life_GetMoney(void);
extern "C" u8 Roster_IsPlayerInMajors(u16);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_GetYear(void *);
extern "C" s32 Season_GetDayOfMonth(void *);
extern "C" s32 Season_GetMonth(void *);
extern "C" s32 Season_GetWeekday(void *);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* Builds the screen of the practice: status bar, list of drills and the player's card. */
extern "C" void LifePracticeMenu_BuildStep(u8 *self) {
    s16 *pos;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    LifePlayerBoxHolder_Set(self + 0x2B9C, LifePlayerBox_New(Screen_GetLayer(self, 0xC), self));
    ((VObj415024 *)LifePlayerBoxHolder_Get(self + 0x2B9C))->vf10(1);
    Info415F60 info = {0};
    info.a = PlayerTable_GetById(Life_GetPlayerId());
    info.b = ((VObj415F60 *)Season_GetMode())->vf28();
    info.c = ((s32 (*)(u16))Season_GetTeamOfPlayer)(Life_GetPlayerId());
    info.d = Life_GetShownCondition();
    info.e = Life_GetConditionTrend();
    info.f = Roster_IsPlayerInMajors(Life_GetPlayerId());
    info.g = Life_GetEnergy();
    info.h = Life_GetFatigue();
    info.i = Life_GetMoney();
    info.j = Season_GetYear(Season_GetCalendar());
    info.k = Season_GetMonth(Season_GetCalendar());
    info.l = Season_GetDayOfMonth(Season_GetCalendar());
    info.m = Season_GetWeekday(Season_GetCalendar());
    LifePlayerBox_SetValues(LifePlayerBoxHolder_Get(self + 0x2B9C), &info);
    LifePracticeListHolder_Set((VObjDel44E4D4 **)(self + 0x2B98), (VObjDel44E4D4 *)LifePracticeList_New(Screen_GetLayer(self, 0xB), self));
    ((VObj415024 *)LifePracticeListHolder_Get(self + 0x2B98))->vf10(1);
    LifePracticePanelHolder_Set(self + 0x2BA0, LifePracticePanel_New(Screen_GetLayer(self, 0xB), self));
    ((VObj415024 *)LifePracticeMenu_GetPlayerPanel(self + 0x2BA0))->vf10(1);
    pos = Layout_GetPlace(0x10B8, 0x400000CC);
    Pane_SetPosXY(LifePracticeMenu_GetPlayerPanel(self + 0x2BA0), pos[0], pos[1]);
    SeasonScreen_Build(self);
    Screen_SetState(self, 5);
}
#pragma cplusplus reset


u16 Life_GetPlayerId(void);
s32 PlayerTable_GetById();
/* Tells the team of a player by his number, or none. */
s32 Season_GetTeamOfPlayer(void) {
    s32 r = PlayerTable_GetById();
    if (r != 0) {
        return Season_GetMode()->vf10(r);
    }
    return -1;
}
#pragma cplusplus on
extern "C" void *LifePracticeMenu_GetPlayerPanel(void *arg0);
extern "C" void *LifePracticeListHolder_Get(void *arg0);
extern "C" void Screen_Update(void *);
extern "C" s32 LifePracticeList_Update(void *);
extern "C" void LifePracticeList_MoveUp(void *);
extern "C" void LifePracticeList_MoveDown(void *);
extern "C" void LifePracticeList_PlaceCursor(void *);
extern "C" s32 LifePracticeList_GetDrill(void *);
extern "C" void LifePracticePanel_ShowAbilities(void *, s32);
extern "C" void LifePracticePanel_SetConditionTravel(void *, s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void *LifeTalk_PracticeWithTeam(s32);
extern "C" void LifeTalk_ReviewSpringDay(void *);
extern "C" void LifePractice_RunDrill(s32, s32, s32);
extern "C" s32 LifePlan_IsSplit(void *);
extern "C" void Life_PlanToday(void *);
extern "C" s32 PlayerTable_IsPitcher(u16);
extern "C" s32 Season_IsCampTime(void *);
extern "C" void *Season_GetCalendar(void);
/* Moves through the drills of MLB Life and starts the chosen one. */
extern "C" void LifePracticeMenu_Update(u8 *self) {
    Screen_Update(self);
    if (LifePracticeList_Update(LifePracticeListHolder_Get(self + 0x2B98)) == 0) {
        if (Input_IsUpPressed(0)) {
            LifePracticeList_MoveUp(LifePracticeListHolder_Get(self + 0x2B98));
        } else if (Input_IsDownPressed(0)) {
            LifePracticeList_MoveDown(LifePracticeListHolder_Get(self + 0x2B98));
        } else if (Input_IsAcceptPressed(0)) {
            u8 buf[0x18];
            s32 a, b;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            a = 0;
            if (Season_IsCampTime(Season_GetCalendar())) {
                a = 1;
            }
            Life_PlanToday(buf);
            b = 1;
            if (LifePlan_IsSplit(buf) == 0) {
                b = 2;
            }
            LifePractice_RunDrill(LifePracticeList_GetDrill(LifePracticeListHolder_Get(self + 0x2B98)), a, b);
            LifeTalk_ReviewSpringDay(LifeTalk_PracticeWithTeam(LifePracticeList_GetDrill(LifePracticeListHolder_Get(self + 0x2B98))));
            ((VObjC0 *)self)->vfC0(0x163, 0);
            Screen_SetState(self, 7);
        }
    }
    LifePracticeList_PlaceCursor(LifePracticeListHolder_Get(self + 0x2B98));
    if (PlayerTable_IsPitcher(Life_GetPlayerId())) {
        if (LifePracticeList_GetDrill(LifePracticeListHolder_Get(self + 0x2B98)) >= 9 && LifePracticeList_GetDrill(LifePracticeListHolder_Get(self + 0x2B98)) <= 0x20) {
            LifePracticePanel_ShowAbilities(LifePracticeMenu_GetPlayerPanel(self + 0x2BA0), 2);
        } else {
            LifePracticePanel_ShowAbilities(LifePracticeMenu_GetPlayerPanel(self + 0x2BA0), 0);
        }
    } else {
        LifePracticePanel_ShowAbilities(LifePracticeMenu_GetPlayerPanel(self + 0x2BA0), 1);
    }
    if (LifePracticeList_GetDrill(LifePracticeListHolder_Get(self + 0x2B98)) == 0x21) {
        LifePracticePanel_SetConditionTravel(LifePracticeMenu_GetPlayerPanel(self + 0x2BA0), 1);
    } else if (LifePracticeList_GetDrill(LifePracticeListHolder_Get(self + 0x2B98)) == 0x22) {
        LifePracticePanel_SetConditionTravel(LifePracticeMenu_GetPlayerPanel(self + 0x2BA0), 2);
    } else {
        LifePracticePanel_SetConditionTravel(LifePracticeMenu_GetPlayerPanel(self + 0x2BA0), 0);
    }
}
#pragma cplusplus reset


/* Frees what the screen of the team's practice built. */
void LifePracticeMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

/* Keeps the practice card in an empty place. */
void LifePracticePanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the practice card that the screen keeps. */
extern "C" void *LifePracticePanelHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifePracticePanelHolder_Access(void *arg0);
/* Gives the panel with the player's abilities on the MLB Life practice screen. */
extern "C" void * LifePracticeMenu_GetPlayerPanel(void *arg0) { return LifePracticePanelHolder_Access(arg0); }
/* Reads the kept practice card. */
extern "C" void *LifePracticePanelHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new practice card and deletes the old one. */
extern "C" void LifePracticePanelHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the status bar of MLB Life in an empty place. */
void LifePlayerBoxHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the status bar of MLB Life that a screen keeps. */
extern "C" void *LifePlayerBoxHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifePlayerBoxHolder_Access(void *arg0);
/* Gives the kept status bar of MLB Life. */
extern "C" void * LifePlayerBoxHolder_Get(void *arg0) { return LifePlayerBoxHolder_Access(arg0); }
/* Reads the kept status bar of MLB Life. */
extern "C" void *LifePlayerBoxHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new status bar of MLB Life and deletes the old one. */
extern "C" void LifePlayerBoxHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the list of drills in an empty place. */
void LifePracticeListHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the list of drills that the screen keeps. */
extern "C" void *LifePracticeListHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifePracticeListHolder_Access(void *arg0);
/* Gives the kept list of drills. */
extern "C" void * LifePracticeListHolder_Get(void *arg0) { return LifePracticeListHolder_Access(arg0); }
/* Reads the kept list of drills. */
extern "C" void *LifePracticeListHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus on
/* Keeps a new list of drills and deletes the old one. */
extern "C" void LifePracticeListHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset

void *LifeAlbumMenu_Create(void *arg0);
/* Creates the screen with the three finished careers that are kept. */
void *LifeAlbumMenu_New(void *arg0) {
    void *p = Memory_New(0x2C70);
    if (p != 0) {
        p = LifeAlbumMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern u8 lbl_1_data_134660[];
void SeasonScreen_Create(void *);
void Math_ClearVec4(void *);
void ListCursor_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void LifeCareerCardHolder_InitNull(void *arg0);
void *LifeCareerCardHolder_Destroy(void *, s32);
void LifeCareerCardHolder_Init(int *, int);
void __destroy_arr(void *, void *, s32, s32);
void ListCursor_Destroy(void *, s32);
void SeasonScreen_Init(void);
void *LifeData_Get(void);
void *LifeData_GetPastPlayer(void *, u8);
void LifeData_UseCurrentPlayer(void);
void LifeCareers_ClearAll(void);
/* Starts the screen of the finished careers. */
void *LifeAlbumMenu_Create(void *arg0) {
    u8 *p;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_134660;
    p = (u8 *)arg0 + 0x2BA0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < (u8 *)arg0 + 0x2BD0);
    ListCursor_Create((u8 *)arg0 + 0x2BD8);
    *(s32 *)((u8 *)arg0 + 0x2C44) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C48) = 0;
    __construct_array((u8 *)arg0 + 0x2C58, LifeCareerCardHolder_InitNull, LifeCareerCardHolder_Destroy, 4, 3);
    return arg0;
}

/* Leaves empty the place for the card of a finished career. */
void LifeCareerCardHolder_InitNull(void *arg0) {
    LifeCareerCardHolder_Init(arg0, 0);
}

/* Deletes the screen of the finished careers. */
void *LifeAlbumMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr((u8 *)arg0 + 0x2C58, LifeCareerCardHolder_Destroy, 4, 3);
        ListCursor_Destroy((u8 *)arg0 + 0x2BD8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Goes back to the present player and empties the three careers before reading them. */
void LifeAlbumMenu_Init(void *arg0) {
    SeasonScreen_Init();
    LifeData_Get();
    LifeData_UseCurrentPlayer();
    LifeCareers_ClearAll();
    *(u8 *)((u8 *)arg0 + 0x2BD0) = 0;
}

#pragma cplusplus on
/* Frees the cursor and the title of the screen of finished careers. */
extern "C" void LifeAlbumMenu_Release(void *arg0) {
    Obj2C44 *p = *(Obj2C44 **)((u8 *)arg0 + 0x2C44);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2C44) = 0;
    }
    p = *(Obj2C44 **)((u8 *)arg0 + 0x2C48);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2C48) = 0;
    }
    LifePastFile_Forget();
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the cursor while the screen of finished careers comes in. */
extern "C" void LifeAlbumMenu_OnEnter(void *arg0) {
    fn_1_14348(arg0);
    (*(Obj2C44 **)((u8 *)arg0 + 0x2C44))->vf10(0);
}

#pragma cplusplus on
/* Shows the cursor when the screen of finished careers is in and lets the reading start. */
extern "C" void LifeAlbumMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Obj2C44 **)((u8 *)arg0 + 0x2C44))->vf10(1);
    LifePastFile_StartLoad(LifePastFile_Get(), 1);
}

extern "C" void fn_1_17308(void *);
/* Hides the cursor when the screen of finished careers leaves. */
extern "C" void LifeAlbumMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(Obj2C44 **)((u8 *)arg0 + 0x2C44))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_data_134630[68];
extern s32 lbl_1_data_134618[6];
extern s32 lbl_1_data_134658[2];
/* Asks for the files of the screen of finished careers. */
void LifeAlbumMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_data_134630, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen of finished careers and starts reading them from the save. */
void LifeAlbumMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeAlbumMenu_BuildParts(arg0);
    LifePastFile_Open(arg0, 1);
    LifeAlbumMenu_SetState(arg0, 0);
}

#pragma cplusplus on
struct Obj2C4C {
    char pad0[0x2C4C];
    void (Obj2C4C::*m2C4C)();
};
extern "C" void Screen_Update(void *);
/* Runs one frame of the screen of finished careers. */
extern "C" void LifeAlbumMenu_Update(Obj2C4C *self) {
    Screen_Update(self);
    (self->*self->m2C4C)();
}
#pragma cplusplus reset

struct Rod29F40 { struct Rod29D90Ent e[2]; };
extern struct Rod29F40 lbl_1_rodata_29F40;
void LifeAlbumMenu_SetHandler(void *, struct Rod29D90Ent);
/* Changes what the screen of finished careers is doing. */
void LifeAlbumMenu_SetState(void *arg0, s32 arg1) {
    struct Rod29F40 tbl;
    *(s32 *)((u8 *)arg0 + 0x2BD4) = arg1;
    tbl = lbl_1_rodata_29F40;
    LifeAlbumMenu_SetHandler(arg0, tbl.e[arg1]);
}
void LifeAlbumMenu_WaitLoad(u8 *self);
void LifeAlbumMenu_UpdateChoice(u8 *arg0);
__declspec(section ".rodata") struct Rod29F40 lbl_1_rodata_29F40 = {
    { { 0, -1, (s32)LifeAlbumMenu_WaitLoad }, { 0, -1, (s32)LifeAlbumMenu_UpdateChoice } }
};

/* Keeps the function that runs each frame in the screen of finished careers. */
void LifeAlbumMenu_SetHandler(void *arg0, struct Rod29D90Ent arg1) {
    *(struct Rod29D90Ent *)((u8 *)arg0 + 0x2C4C) = arg1;
}
#pragma cplusplus on
extern "C" u8 fn_1_416E0C(u8 *p);
extern "C" u8 fn_1_416E00(u8 *p);
extern "C" u8 LifeAlbumLoader_HasCareers(u8 *p);
extern "C" u8 LifeAlbumLoader_HasSucceeded(u8 *p);
extern "C" u8 LifeAlbumLoader_IsDone(u8 *p);
class Obj2C44;
#pragma dont_inline on
extern "C" {
s32 LifePastFile_IsOpen(void);
s32 LifePastFile_GetCareer(void *, s32);
void *LifePastFile_Get(void);
void CursorFrame_SetStill(void *, s32);
void LifeCareerCard_ShowCareer(void *, s32, s32, s32);
Obj2C44 *LifeCareerCardHolder_Get(void *);
void LifeAlbumMenu_SetState(void *, s32);
}
/* Waits until the careers are read and shows them on the cards. */
extern "C" void LifeAlbumMenu_WaitLoad(u8 *self) {
    u8 *p;
    if (LifePastFile_IsOpen() && ((s32 (*)(s32))LifeAlbumLoader_IsDone)((s32)((u8 *)LifePastFile_Get()))) {
        CursorFrame_SetStill(*(void **)(self + 0x2C44), 0);
        p = (u8 *)LifePastFile_Get();
        if (((s32 (*)(s32))LifeAlbumLoader_HasSucceeded)((s32)(p))) {
            if (((s32 (*)(s32))LifeAlbumLoader_HasCareers)((s32)(p))) {
                LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C58), 0, LifePastFile_GetCareer(p, 0), 0);
                LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C5C), 1, LifePastFile_GetCareer(p, 1), 0);
                LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C60), 2, LifePastFile_GetCareer(p, 2), 0);
            } else {
                LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C58), 0, 0, 0);
                LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C5C), 1, 0, 0);
                LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C60), 2, 0, 0);
            }
        } else if (((s32 (*)(s32))fn_1_416E00)((s32)(p))) {
            LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C58), 0, LifePastFile_GetCareer(p, 0), 1);
            LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C5C), 1, LifePastFile_GetCareer(p, 1), 1);
            LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C60), 2, LifePastFile_GetCareer(p, 2), 1);
        } else if (!((s32 (*)(s32))fn_1_416E0C)((s32)(p))) {
            LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C58), 0, 0, 0);
            LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C5C), 1, 0, 0);
            LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(self + 0x2C60), 2, 0, 0);
        }
        LifeAlbumMenu_SetState(self, 1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


/* Tells whether the reading of the finished careers is over. */
u8 LifeAlbumLoader_IsDone(u8 *p) {
    return p[0x1DB0C];
}

/* Tells whether the finished careers could be read. */
u8 LifeAlbumLoader_HasSucceeded(u8 *p) {
    return p[0x1DB06];
}

u8 LifeAlbumLoader_HasCareers(u8 *p) {
    return p[0x1DB08];
}

u8 fn_1_416E00(u8 *p) {
    return p[0x1DB09];
}

u8 fn_1_416E0C(u8 *p) {
    return p[0x1DB07];
}

#pragma cplusplus on
extern "C" u8 LifeAlbumLoader_MustReload(u8 *p);
extern "C" void LifeCareers_ClearAll(void);
extern "C" Obj2C44 *LifeCareerCardHolder_Get(void *slot);
extern "C" void LifeCareerCard_ShowCareer(void *, s32, s32, s32);
extern "C" void LifeAlbumMenu_SetState(void *, s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 LifeCareerCard_HasCareer(void *);
extern "C" void *LifeData_Get(void);
extern "C" void LifeData_UseCurrentPlayer(void);
extern "C" void LifeAlbumMenu_PlaceCursor(u8 *arg0);
extern s16 lbl_1_bss_13700;
#pragma dont_inline on
/* Lets the user choose one of the finished careers and opens it. */
extern "C" void LifeAlbumMenu_UpdateChoice(u8 *arg0) {
    if (((s32 (*)(void *))LifeAlbumLoader_MustReload)(LifePastFile_Get()) != 0) {
        LifeCareers_ClearAll();
        LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(arg0 + 0x2C58), 0, 0, 0);
        LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(arg0 + 0x2C5C), 1, 0, 0);
        LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(arg0 + 0x2C60), 2, 0, 0);
        CursorFrame_SetStill(*(void **)(arg0 + 0x2C44), 1);
        LifeAlbumMenu_SetState(arg0, 0);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(arg0 + 0x2BD8);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(arg0 + 0x2BD8);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        if (LifeCareerCard_HasCareer(LifeCareerCardHolder_Get(arg0 + ListCursor_GetIndex(arg0 + 0x2BD8) * 4 + 0x2C58)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            lbl_1_bss_13700 = ListCursor_GetIndex(arg0 + 0x2BD8);
            ((VObjC0 *)arg0)->vfC0(0x186, 0);
            Screen_SetState(arg0, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0)) {
        LifeData_Get();
        LifeData_UseCurrentPlayer();
        LifeCareers_ClearAll();
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((VObjC0 *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
    LifeAlbumMenu_PlaceCursor(arg0);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Tells whether the finished careers have to be read again. */
u8 LifeAlbumLoader_MustReload(u8 *p) {
    return p[0x1DB0A];
}
typedef struct Obj41893C_416FF8 {
    u8 pad0[0x2BA0];
    f32 m2BB0[4];
    f32 m2BC0[4];
    f32 m2BD0[4];
} Obj41893C_416FF8;
#pragma dont_inline on

/* Works out where the three cards go. */
void LifeAlbumMenu_CalcPlaces(void *self) {
    Obj41893C_416FF8 *arg0 = self;
    f32 x;
    Layout_LoadPoint(arg0->m2BB0, lbl_1_data_134618[0], lbl_1_data_134658[0]);
    Layout_LoadPoint(arg0->m2BC0, lbl_1_data_134618[0], lbl_1_data_134658[1]);
    x = arg0->m2BB0[0];
    arg0->m2BD0[0] = x;
    x = 2.0f * arg0->m2BC0[1];
    arg0->m2BD0[1] = x - arg0->m2BB0[1];
}
#pragma dont_inline reset


/* Builds the parts of the screen of finished careers. */
M2C_UNK LifeAlbumMenu_BuildParts(void *arg0) {
    extern void LifeAlbumMenu_InitCursor(void *);
    extern void LifeAlbumMenu_CalcPlaces(void *);
    extern void LifeAlbumMenu_BuildTitle(void *);
    extern void LifeAlbumMenu_BuildCards(void *);
    extern void LifeAlbumMenu_BuildCursor(void *);
    LifeAlbumMenu_InitCursor(arg0);
    LifeAlbumMenu_CalcPlaces(arg0);
    LifeAlbumMenu_BuildTitle(arg0);
    LifeAlbumMenu_BuildCards(arg0);
    LifeAlbumMenu_BuildCursor(arg0);
}

#pragma cplusplus on
/* Adds the title of the screen of finished careers. */
extern "C" void LifeAlbumMenu_BuildTitle(void *self) {
    u8 *arg0 = (u8 *)self;
    Obj2C44 *obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
    *(Obj2C44 **)(arg0 + 0x2C48) = obj;
    Picture_Load(obj, lbl_1_data_134618[0], lbl_1_data_134650[0]);
    (*(Obj2C44 **)(arg0 + 0x2C48))->vf10(1);
}

#pragma cplusplus on
extern "C" void *LifeCareerCard_New(void *, u32);
extern "C" void LifeCareerCardHolder_Set(void *, void *);
extern "C" Obj2C44 *LifeCareerCardHolder_Get(void *);
extern "C" void LifeData_UsePastPlayer(void *, u8);
/* Creates the three cards of finished careers. */
extern "C" void LifeAlbumMenu_BuildCards(void *arg0) {
    u32 i;
    for (i = 0; i < 3; i++) {
        LifeData_UsePastPlayer(LifeData_Get(), (u8)i);
        LifeData_GetPastPlayer(LifeData_Get(), (u8)i);
        LifeCareerCardHolder_Set((u8 *)arg0 + 0x2C58 + i * 4, LifeCareerCard_New(Screen_GetLayer(arg0, 8), i));
        Pane_SetPos(LifeCareerCardHolder_Get((u8 *)arg0 + 0x2C58 + i * 4), (u8 *)arg0 + 0x2BA0 + i * 0x10);
        LifeCareerCardHolder_Get((u8 *)arg0 + 0x2C58 + i * 4)->vf10(1);
        LifeData_Get();
        LifeData_UseCurrentPlayer();
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Adds the cursor of the finished careers. */
extern "C" void LifeAlbumMenu_BuildCursor(void *self) {
    u8 *arg0 = (u8 *)self;
    Obj2C44 *obj = (Obj2C44 *)CursorFrame_New(Screen_GetLayer(arg0, 0xD), 0);
    *(Obj2C44 **)(arg0 + 0x2C44) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(*(void **)(arg0 + 0x2C44), arg0 + 0x2BA0);
    CursorFrame_SetSize(*(void **)(arg0 + 0x2C44), 492.0f, (*(f32 *)lbl_1_rodata_29F60));
    CursorFrame_SetStill(*(void **)(arg0 + 0x2C44), 1);
    (*(Obj2C44 **)(arg0 + 0x2C44))->vf10(1);
}
#pragma cplusplus reset

extern s32 ListCursor_GetIndex(void *);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_C7D24(void *, s32);
extern void fn_1_C7D2C(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void CursorFrame_SetStill(void *, s32);
extern const f32 lbl_1_rodata_29F60[];
void *LifeData_GetPastPlayer(void *, u8);
void *LifeCareer_Create(u8 *arg0);
void *LifeCareer_Copy(u8 *arg0, u8 *arg1);
/* Puts the cursor on the chosen career. */
void LifeAlbumMenu_PlaceCursor(u8 *arg0) {
    Pane_SetPos(*(void **)(arg0 + 0x2C44), arg0 + 0x2BA0 + ListCursor_GetIndex(arg0 + 0x2BD8) * 0x10);
}

/* Prepares the choice among three careers. */
void LifeAlbumMenu_InitCursor(void *self) {
    u8 *arg0 = self;
    ListCursor_SetOrientation(arg0 + 0x2BD8, 0);
    fn_1_C7D24(arg0 + 0x2BD8, 0);
    fn_1_C7D2C(arg0 + 0x2BD8, 0);
    ListCursor_SetCount(arg0 + 0x2BD8, 3);
    ListCursor_SetColumns(arg0 + 0x2BD8, 3);
    ListCursor_SetIndex(arg0 + 0x2BD8, 0);
}

/* Empties the three finished careers in memory. */
void LifeCareers_ClearAll(void) {
    u8 buf[0x9E38];
    void *p;
    u32 i = 0;
    do {
        p = LifeData_GetPastPlayer(LifeData_Get(), (u8)i);
        LifeCareer_Copy(p, LifeCareer_Create(buf));
        i++;
    } while (i < 3);
}

void *LifeCareerStats_Create(u8 *arg0);
void *LifeCareerStats_Create(u8 *arg0);
void *LifeYearStats_Create(u8 *arg0);
void *LifeVersusPlayer_Create(void *arg0);
s32 LifeStatPair_Create(s32 arg0);
s32 LifeStreaks_Create(s32 arg0);
/* Starts an empty career record. */
void *LifeCareer_Create(u8 *arg0) {
    Life_ClearCareer();
    LifeCareerStats_Create(arg0 + 0x68D4);
    *(u32 *)(arg0 + 0x9E30) = 0;
    arg0[0x9E34] = 0;
    arg0[0x9E35] = 0;
    return arg0;
}

static inline void ctorA417418(u8 *p, u8 *end) { do { LifeYearStats_Create(p); p += 0x1AC; } while (p < end); }
static inline void ctorB417418(u8 *p, u8 *end) { do { LifeVersusPlayer_Create(p); p += 0xC; } while (p < end); }
static inline void ctorC417418(u8 *p, u8 *end) { do { LifeStatPair_Create((s32)p); p += 8; } while (p < end); }
/* Starts empty the statistics of a career: years, matches and records. */
void *LifeCareerStats_Create(u8 *self) {
    ctorA417418(self, self + 0x2170);
    ctorB417418(self + 0x2210, self + 0x34D0);
    ctorC417418(self + 0x34D0, self + 0x34F8);
    LifeStreaks_Create((s32)(self + 0x3538));
    memset(self + 0x2170, 0, 0xA0);
    memset(self + 0x2210, 0, 0x12C0);
    memset(self + 0x34D0, 0, 0x28);
    memset(self + 0x34F8, 0, 0x40);
    memset(self + 0x3538, 0, 0x24);
    return self;
}

s32 LifeStatPair_Create(s32 arg0);
void LifeYearStats_ClearAwards(s32 *arg0);
/* Starts empty the statistics of one year of a career. */
void *LifeYearStats_Create(u8 *arg0) {
    u8 *end = arg0 + 0x190;
    u8 *p = arg0 + 0xA0;
    do {
        LifeStatPair_Create((s32)p);
        p += 8;
    } while (p < end);
    LifeStatPair_Create((s32)end);
    LifeStatPair_Create((s32)(arg0 + 0x198));
    LifeStatPair_Create((s32)(arg0 + 0x1A0));
    LifeYearStats_ClearAwards((s32 *)(arg0 + 0x1A8));
    memset(arg0, 0, 0xA0);
    memset(arg0 + 0xA0, 0, 0xF0);
    memset(arg0 + 0x190, 0, 8);
    memset(arg0 + 0x198, 0, 8);
    memset(arg0 + 0x1A0, 0, 8);
    return arg0;
}

void LifeStatPair_Clear(u32 *arg0);
void LifeStreaks_Clear(u32 *arg0);
void LifeVersusPlayer_Clear(void *arg0);
void fn_1_41770C(void *arg0);
#pragma dont_inline on
/* Starts a small pair of statistics. */
s32 LifeStatPair_Create(s32 arg0) {
    LifeStatPair_Clear((u32 *)arg0);
    return arg0;
}

/* Empties a small pair of statistics. */
void LifeStatPair_Clear(u32 *arg0) {
    arg0[0] &= 3;
    arg0[1] &= 3;
}
#pragma dont_inline reset

void LifeYearStats_ClearAwards(s32 *arg0) {
    *arg0 = 0;
}

void *LifeVersusPlayer_Create(void *arg0) {
    LifeStatPair_Create((s32)arg0);
    LifeVersusPlayer_Clear(arg0);
    return arg0;
}

void LifeVersusPlayer_Clear(void *arg0) {
    memset(arg0, 0, 8);
    ((u16 *)arg0)[4] = 0;
}

s32 LifeStreaks_Create(s32 arg0) {
    LifeStreaks_Clear((u32 *)arg0);
    return arg0;
}

void LifeStreaks_Clear(u32 *arg0) {
    fn_1_41770C(arg0);
    arg0[3] &= 0xFFFC00FF;
    arg0[4] &= 3;
}

void fn_1_41770C(void *arg0) {
    u32 *p = (u32 *)arg0;
    p[0] &= 0x3FFFFFFF;
    p[1] &= 0x3;
    p[2] &= 0x1F;
    p[3] &= 0x3FFFF;
}

#pragma optimize_for_size on
/* Copies a whole career record. */
void *LifeCareer_Copy(u8 *arg0, u8 *arg1) {
    *(Cp68D4 *)arg0 = *(Cp68D4 *)arg1;
    *(Cp355C *)(arg0 + 0x68D4) = *(Cp355C *)(arg1 + 0x68D4);
    *(u32 *)(arg0 + 0x9E30) = *(u32 *)(arg1 + 0x9E30);
    arg0[0x9E34] = arg1[0x9E34];
    arg0[0x9E35] = arg1[0x9E35];
    return arg0;
}
#pragma optimize_for_size reset

/* Gives the player as he was at the end of a career. */
void LifeCareer_GetLastPlayer(u8 *arg0, u8 *arg1) {
    u16 idx;
    u32 i;
    for (i = 0; i < 400; i++) {
        if (PackedPlayer_IsUsed(arg1 + (u16)i * 0xB0 + 0x58F4) == 0) {
            idx = i - 1;
            if ((u16)i == 0) {
                idx = 0;
            }
            break;
        }
    }
    *(Cp2C *)arg0 = *(Cp2C *)(arg1 + idx * 0xB0 + 0x58F4);
}

/* Keeps the card of a finished career in an empty place. */
void LifeCareerCardHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the card of a finished career that a screen keeps. */
extern "C" void *LifeCareerCardHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" Obj2C44 * LifeCareerCardHolder_Access(void *arg0);
/* Gives the kept card of a finished career. */
extern "C" Obj2C44 * LifeCareerCardHolder_Get(void *arg0) { return LifeCareerCardHolder_Access(arg0); }
/* Reads the kept card of a finished career. */
extern "C" Obj2C44 *LifeCareerCardHolder_Access(void *arg0) { return *(Obj2C44 **)arg0; }

#pragma cplusplus on
/* Keeps a new card of a finished career and deletes the old one. */
extern "C" void LifeCareerCardHolder_Set(void *arg0, void *arg1) {
    VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
    if (p != 0 && p != (VObjDel44E4D4 *)arg1) {
        delete p;
    }
    *(void **)arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset


const f32 lbl_1_rodata_29F60[2] = { 108.0f, 0.0f };
