/* Functions from 0x004542EC to 0x00459888 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*MenuCallback)(void);

struct Rod2B128 { s32 a; s32 b; s32 c; s32 d; };
typedef struct { u32 v[3]; } Blk12x;
#pragma cplusplus on
class VObj454994 {
public:
    virtual void v08(s32);
};
#pragma cplusplus reset
extern void Picture_Destroy(void *, int);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
typedef struct Obj457798 { u8 pad[0x170]; s32 idx; u8 sub[1]; } Obj457798;
extern MenuCallback lbl_1_data_13A020[];
extern void InsertPanel_Create(void *);
void LifeCutInHolder_Init(int *, int);
void *LifePhoneMenu_GetCalled(void);
u32 LifeContact_GetPersonId(void *);
extern s32 LifeSeason_GetDayPart(void);
extern s32 LifeChoiceList_GetChoice(s32);
extern s32 LifeGirl_RateGift(s32, s32);
extern void LifeContact_AddTrust(void *, s32);
extern void Season_GetYearIndex(void);
extern s32 AllStar_GetHostLeague(void);
extern void *Schedule_GetAllStarGame(void);
extern s32 Schedule_GetScore(void *, s32);
extern __declspec(section ".data") u32 lbl_1_bss_1D748;
extern int Life_GetRank(void);
extern int LifeHobby_FindBestItem(int);
extern int LifeHobby_GoFishing(int, int);
extern int Life_HasItem(int, int, int);
extern s32 Life_GetSpouse(void);
extern s32 fn_1_4A39E4(void);
extern void *LifeContactBook_FindPerson(void *, s32);
extern void *LifeContactBook_Get(void);
extern u32 Life_IsDating(u32);
extern void LifeTalk_SetOutcome(u32);
extern int LifeContact_LimitTrust(int, int, int);
extern void LifeContact_AddTrust(void *, s32);

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

typedef struct Unk2B200 {
 u32 unk0;
 u32 unk4;
} Unk2B200;
extern const Unk2B200 lbl_1_rodata_2B200;

typedef struct Unk13A2D0 {
 u32 v[3];
} Unk13A2D0;
extern void *lbl_1_data_13A2D0[];
extern MenuCallback lbl_1_data_13A2E8[];

extern MenuCallback lbl_1_data_138DC8[];
extern void PreMatchMenu_Create(void*);
extern u8 gLifePhoneFiles[68];
extern void *lbl_1_data_13A080[];
extern const u8 lbl_1_rodata_2B160[];
void *ScriptValue_Read(void *);
void LifePlacePictureHolder_Init(int* arg0, int arg1);
extern void InsertHost_Build(void);
extern void InsertHost_Update(void);
extern void InsertHost_End(void);
extern void *TalkPanel_Create(void *);
extern void LifeStoryPictureHolder_Init(void *, s32);
extern MenuCallback lbl_1_data_139F48[];
void SpeechWindow_Build(void);
void *Scene_GetManager(void);
Unk8003E330* SeasonScreen_Create(Unk8003E330*);
extern void* gLifeCalledContact[];
extern u8 lbl_1_data_138BE8[240];
extern void Picture_Create(void *);
void Scene_SetFiles(void *, void *, s32);
extern void Screen_SetState(void *, s32);
extern s32 VoiceMenu_IsOpen(void *);
extern void *Life_GetNewPlayer(void);
extern void *VoiceMenu_GetVoice(void *);
extern void PackedPlayer_SetVoiceKey(void *, void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
extern void *VoiceMenu_New(void *, s32);
extern void *PackedPlayer_GetVoiceKey(void *);
extern void VoiceMenu_Open(void *, void *);
extern void Match_SetMenuSide(s32);
extern void *LifePreMatchMenu_Create(Unk8003E330 *);
extern void *Memory_New(u32);
extern void Picture_Destroy(void *, int);
extern void InsertPanel_Destroy(void *, int);
extern void fn_1_E4D1C(void);
extern void fn_1_5E6E10(void *);
extern void *Draft_Get(void);
extern s32 Draft_IsBusy(void *);
extern void LifeNews_AddHeading(void);
extern void *fn_1_5E870C(void *);
extern void Draft_GetUserPicks(void *, void *, void *);
extern void *SeasonMessage_GetQueue(void);
extern void fn_1_459228(void *, void *);
#pragma cplusplus on
struct VObjDel4575E8 { virtual ~VObjDel4575E8(); };
class VObj459164 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(s32, s32); };
class VObj4556F8 {
public:
    virtual void vf08();
    virtual void vf0C();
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
    virtual void vf50(void *);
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
    virtual void vfC0(int, int);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void *vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual int vfDC();
};
#pragma cplusplus reset
extern void Task_Start(void *, void *, s32);
extern void *LifeDraftPanel_Create(void *);
Unk8003E330* LifeMatchResult_Create(Unk8003E330* arg0);
s32 Life_GetPlayerLeague(void);
s32 Life_GetPlayerDivision(void);
extern void fn_1_17308(void *);
extern void LifeContactPanel_ShowCursor(void *, s32);
extern void SeasonScreen_Refresh(void *);
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, s32, s32);
extern void LifePhoneMenu_Build(void *);
extern void SeasonScreen_Build(void *);
Unk8003E330* LifeTeamSelectMenu_Create(Unk8003E330* arg0);
extern u8 lbl_1_data_138A98[240];
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, int);
extern void *LifePhoneMenu_Create(void *);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);

#pragma cplusplus on
class VObj454778 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(f32, f32);
};
#pragma cplusplus reset

void Screen_Update();
void LifeTalk_ShowFreeDayCall();
void LifeContactPanel_SetFaceVisible();
void LifeContactPanel_SetFollowsCursor();
s32 LifeContactPanel_AreFacesReady();
void *LifeContactPanel_GetChosen();
void *LifeSceneQueue_Get();
void LifeSceneQueue_Add();
s32 Season_IsPostseason();
void *fn_1_62B6A4();
s32 Season_GetCalendar(void);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Screen_SetState(void *, s32);
extern void* gLifeCalledContact[];
void LifePhoneMenu_Update(void *p);
#pragma cplusplus on
class Obj45457C {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32 a, s32 b);
};
class Sub45457C {
public:
    virtual s32 f8(s32 a);
};

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" VObj454778 *LifeContactPanel_New(void *, void *, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void* gLifeCalledContact[];
extern u8 lbl_1_data_138BE8[240];
extern void Picture_Create(void *);
extern void SeasonScreen_Init(void *);
extern s32 Scene_GetPrevious(void *);
extern void fn_1_E4D1C(void);

extern u8 kIds454B68[68];

extern void SeasonScreen_Build(void *);
extern void LifeTeamSelectMenu_Build(void *);
Unk8003E330* LifeVoiceMenu_Create(Unk8003E330*);

void Screen_Update();
void TeamGrid_MoveUp();
void TeamGrid_MoveDown();
void TeamGrid_MoveLeft();
void TeamGrid_MoveRight();
s32 TeamGrid_GetTeam(void *, s32);
void PackedPlayer_SetRecordTeam();
void LifeTeamSelectMenu_ShowTeam();
void LifeTeamSelectMenu_ShowDivision(u8 *arg0);
void *Life_GetNewPlayer(void);
void Screen_SetState(void *, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void Input_IsNextTabPressed();
s32 Input_IsPreviousTabPressed();
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void LifeTeamSelectMenu_Update(void *p);
#pragma cplusplus on
class Obj454BF0 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual s32 fB8(s32);
    virtual s32 fBC();
};

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus  on
class V4552C8 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void v444552C8(void *p, s32 a) { ((V4552C8 *)p)->v44(a); }
#pragma cplusplus off

#pragma pop


extern s32 TeamGrid_GetTeam(void *, s32);
extern s32 gLifeTeamSelectDivisionPictures[];

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_data_138CD8[240];
extern Unk8003E330* SeasonScreen_Create(Unk8003E330*);

extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling reset
extern const s32 lbl_1_rodata_2B0E0[];

/* Asks for the files of the screen where the voice of the new MLB Life player is chosen. */
void LifeVoiceMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B0E0), 1);
    Screen_SetState(arg0, 2);
}

extern void Scene_AreFilesLoaded(void*);
/* Tells if the files of the voice screen have arrived. */
void LifeVoiceMenu_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

u8 VoiceMenu_WasCancelled(void *arg0);
#pragma cplusplus on
/* Builds the screen where the voice is chosen, with the present voice marked. */
extern "C" void LifeVoiceMenu_Build(VObj4556F8 *arg0) {
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    SeasonScreen_Build(arg0);
    *(void **)((u8 *)arg0 + 0x2B98) = VoiceMenu_New(arg0, 0);
    VoiceMenu_Open(*(void **)((u8 *)arg0 + 0x2B98), PackedPlayer_GetVoiceKey(Life_GetNewPlayer()));
    Screen_SetState(arg0, 5);
}

/* Waits until a voice is chosen: keeps it and goes on, or goes back. */
extern "C" void LifeVoiceMenu_Update(VObj4556F8 *arg0) {
    if (VoiceMenu_IsOpen(*(void **)((u8 *)arg0 + 0x2B98)) == 0) {
        if (((s32 (*)(void *))VoiceMenu_WasCancelled)(*(void **)((u8 *)arg0 + 0x2B98)) != 0) {
            arg0->vfC0(0x1A1, 0);
            Screen_SetState(arg0, 7);
        } else {
            void *p = Life_GetNewPlayer();
            PackedPlayer_SetVoiceKey(p, VoiceMenu_GetVoice(*(void **)((u8 *)arg0 + 0x2B98)));
            arg0->vfC0(0x142, 0);
            Screen_SetState(arg0, 7);
        }
    }
}
#pragma cplusplus reset

/* Tells if the player left the list of voices without choosing. */
u8 VoiceMenu_WasCancelled(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x51);
}

/* Creates the menu shown before an MLB Life match. */
void *LifePreMatchMenu_New(void *arg0) {
    void *p = Memory_New(0x3180);
    if (p != NULL) {
        p = LifePreMatchMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Gives the menu shown before an MLB Life match its starting values. */
void* LifePreMatchMenu_Create(register Unk8003E330* arg0) {
    PreMatchMenu_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_138DC8);
    return arg0;
}

extern void PreMatchMenu_Destroy(void *, int);
/* Deletes the menu shown before an MLB Life match and what it holds. */
s32 LifePreMatchMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PreMatchMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Prepares the menu before an MLB Life match and hides the button of the options. */
void LifePreMatchMenu_Init(void *arg0) {
    void PreMatchMenu_Init(void *);
    void *PreMatchMenu_GetFlags(void *);
    void PreMatchMenu_SetOptionsButtonVisible(void *, s32);
    PreMatchMenu_Init(arg0);
    PreMatchMenu_SetOptionsButtonVisible(PreMatchMenu_GetFlags(arg0), 0);
}

/* Asks for the files of the menu before an MLB Life match. */
void LifePreMatchMenu_LoadFiles(void) {
    extern const s32 lbl_1_rodata_2B0F8[];
    void PreMatchMenu_LoadFiles(void);
    void fn_1_DA864(void *, void *);
    PreMatchMenu_LoadFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B0F8));
}

#pragma cplusplus on
/* Does what was chosen before an MLB Life match: play, or look at the line-ups. */
extern "C" s32 LifePreMatchMenu_SelectOption(VObj4556F8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x19D, 0);
        break;
    case 1:
        arg0->vfC0(0x190, 0);
        Match_SetMenuSide(0);
        break;
    case 2:
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

extern void Scene_ForgetAfter(void *, s32);
/* Stops the player from going back from the menu before an MLB Life match. */
s32 LifePreMatchMenu_GoBack(void) {
    Scene_ForgetAfter(Scene_GetManager(), 0x191);
    return 0;
}

extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
/* Adds the buttons to the help bar of the menu before an MLB Life match. */
void LifePreMatchMenu_BuildHelp(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpButton(arg0, 0xF, 4);
}

void fn_1_455AA4(void) {}

void *LifeOrderMenu_Create(void *arg0);
/* Creates the line-up screen of MLB Life. */
void *LifeOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x4040);
    if (p != 0) {
        p = LifeOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern MenuCallback lbl_1_data_138EC0[];
extern void OrderMenu_Create(void*);
/* Gives the line-up screen of MLB Life its starting values. */
void* LifeOrderMenu_Create(void* arg0) {
    Unk8003E330* result = arg0;
    void* table = ((u8 *)lbl_1_data_138EC0);
    OrderMenu_Create(result);
    result->unk0 = table;
    return result;
}

extern void OrderMenu_Destroy(void*, int);
extern void Memory_Delete(void*);
#pragma scheduling on
/* Deletes the line-up screen of MLB Life and what it holds. */
void *LifeOrderMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        OrderMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
/* Prepares the line-up screen of MLB Life so that it can only be looked at. */
void LifeOrderMenu_Init(void *arg0) {
    void OrderMenu_Init(void *);
    void *OrderMenu_GetFlags(void *);
    void OrderMenu_SetMinorsTabVisible(void *, s32);
    void OrderMenu_SetFielderLocked(void *, s32);
    void OrderMenu_SetPitcherLocked(void *, s32);
    OrderMenu_Init(arg0);
    OrderMenu_SetMinorsTabVisible(OrderMenu_GetFlags(arg0), 0);
    OrderMenu_SetFielderLocked(OrderMenu_GetFlags(arg0), 1);
    OrderMenu_SetPitcherLocked(OrderMenu_GetFlags(arg0), 1);
}

/* Asks for the files of the line-up screen of MLB Life. */
void LifeOrderMenu_LoadFiles(void) {
    extern const s32 lbl_1_rodata_2B100[];
    void OrderMenu_LoadFiles(void);
    void fn_1_DA864(void *, void *);
    OrderMenu_LoadFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B100));
}

extern s32 Match_GetMenuSide(void);
extern void Match_SwitchMenuSide(void);
#pragma cplusplus on
/* Passes from the line-up of one team to the other and then goes back. */
extern "C" s32 LifeOrderMenu_SelectOption(VObj4556F8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (Match_GetMenuSide() == 0) {
            arg0->vfC0(0x190, 2);
        } else {
            arg0->vfC0(0x1A1, 0);
        }
        Match_SwitchMenuSide();
        break;
    case 1:
        return 0;
    case 2:
        return 0;
    case 4:
        return 0;
    }
    return 1;
}
/* Goes back from the second line-up to the first, or to the menu before the match. */
extern "C" s32 LifeOrderMenu_GoBack(VObj4556F8 *arg0) {
    if (arg0->vfDC() == 0) {
        arg0->vfC0(0x1A1, 0);
    } else {
        Match_SetMenuSide(0);
        arg0->vfC0(0x190, 2);
    }
    return 1;
}
#pragma cplusplus reset

/* Adds the buttons to the help bar of the line-up screen of MLB Life. */
void LifeOrderMenu_BuildHelp(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
}

#pragma scheduling reset
Unk8003E330* LifeMatchEnd_Create(Unk8003E330* arg0);
/* Creates the screen at the end of an MLB Life match with the record against that rival. */
void *LifeMatchEnd_New(void *arg0) {
    void *p = Memory_New(0x2EA0);
    if (p != 0) {
        p = LifeMatchEnd_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern MenuCallback lbl_1_data_138FB8[];
extern void GameSummary_Create(void*);
/* Gives the screen at the end of an MLB Life match with the record against that rival its starting values. */
Unk8003E330* LifeMatchEnd_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    GameSummary_Create(result);
    result->unk0 = (void*)((u8 *)lbl_1_data_138FB8);
    return result;
}

extern void GameSummary_Destroy(void*, int);
/* Deletes the screen at the end of an MLB Life match with the record against that rival and what it holds. */
s32 LifeMatchEnd_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GameSummary_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern s32 Season_GetCalendar(void);
extern void *Season_GetToday(void);
extern void GameSummary_Init(void);
extern s32 Season_GetUserTeam(void);
extern s32 Season_IsRegularSeason(s32);
extern s32 Season_IsAllStarDay(s32);
extern void ResultScreen_SetSeasonStats(void *, s32);
extern void Schedule_FindRival(s32, s32, s32 *, s32 *);
extern s32 HeadToHead_GetWins(s32, s32);
extern s32 HeadToHead_GetLosses(s32, s32);
extern void GameSummary_SetHeadToHead(void *, s32, s32, s32, s32);
extern void fn_1_3A6ADC(void *, s32);
/* Prepares the end screen of an MLB Life match with the wins and losses against that rival this year. */
void LifeMatchEnd_Init(void *arg0) {
    register int c;
    s32 a;
    s32 d;
    s32 len;
    s32 b;
    GameSummary_Init();
    c = Season_GetUserTeam();
    b = (s32)Season_GetToday();
    if (Season_IsRegularSeason(Season_GetCalendar()) != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) {
            ResultScreen_SetSeasonStats(arg0, 0);
        } else {
        Schedule_FindRival(b, c, &a, &d);
        len = HeadToHead_GetWins(c, a);
        b = HeadToHead_GetLosses(c, a);
        GameSummary_SetHeadToHead(arg0, len + b, len, b, 0);
        }
    } else {
        ResultScreen_SetSeasonStats(arg0, 0);
    }
    fn_1_3A6ADC(arg0, 1);
}

/* Asks for the files of the end screen of an MLB Life match. */
void LifeMatchEnd_LoadFiles(void) {
    extern const s32 lbl_1_rodata_2B108[];
    void GameSummary_LoadFiles(void);
    void fn_1_DA864(void *, void *);
    GameSummary_LoadFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B108));
}

s32 fn_1_455FEC(void) { return 0; }

/* Creates the final score screen of MLB Life. */
void *LifeMatchResult_New(void *arg0) {
    void *p = Memory_New(0x3300);
    if (p != 0) {
        p = LifeMatchResult_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern MenuCallback lbl_1_data_1390B0[];
extern void MatchResult_Create(void*);
/* Gives the final score screen of MLB Life its starting values. */
Unk8003E330* LifeMatchResult_Create(Unk8003E330* arg0) {
    MatchResult_Create(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_1390B0);
    return arg0;
}

extern void MatchResult_Destroy(void *, int);
#pragma scheduling on
/* Deletes the final score screen of MLB Life and what it holds. */
void* LifeMatchResult_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        MatchResult_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
extern void MatchResult_Init(void);
/* Asks for the files of the final score screen of MLB Life. */
void LifeMatchResult_LoadFiles(void) {
    MatchResult_Init();
}

/* Asks for the logos of both teams for the final score of an MLB Life match. */
void LifeMatchResult_LoadLogos(void) {
    extern const s32 lbl_1_rodata_2B110[];
    void MatchResult_LoadLogos(void);
    void fn_1_DA864(void *, void *);
    MatchResult_LoadLogos();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B110));
}

#pragma scheduling reset
extern void LifeInputPanel_Update(void);
void LifeDraftPanel_RunStep(void) {
    LifeInputPanel_Update();
}

extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class VObj4563BC_134 {
public:
    virtual void vf08();
    virtual void vf0C();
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
    virtual void vf3C(f32, f32);
};
class VObj4563BC_740 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct Obj4563BC {
    u8 pad0[0x134];
    VObj4563BC_134 *unk134;
    u8 pad138[0x8];
    u8 unk140[0x100];
    u8 unk240[5][0x100];
    VObj4563BC_740 *unk740;
    u8 unk744[0x6C];
    f32 unk7B0[2];
    u8 pad7B8[8];
    u32 unk7C0;
    u32 unk7C4;
};
extern "C" {
    extern s32 lbl_1_data_1391B0[6];
    void LifeInputPanel_Build(void *);
    void *LifeInputPanel_GetGroup(void *);
    VObj4563BC_134 *Screen_CreatePanel(void *, s32);
    void Pane_SetRoot(void *, s32);
    void Screen_AttachNode(void *, void *);
    void Picture_Load(void *, s32, s32);
    u32 __cvt_fp2unsigned(f32);
    void ListCursor_InitGrid(void *, s32, s32, s32, s32);
    VObj4563BC_740 *CursorFrame_New(void *, s32);
    void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
    void LifeDraftPanel_PlaceCursor(char *);
}
#pragma push
#pragma optimization_level 3
extern "C" void Contract_ForceLifeRenewal(u8 *arg0);
extern "C" void LifeBlankPanel_New(void);
extern "C" void LifeChoicePanel_New(void);
extern "C" void LifeClubOffersPanel_New(void);
extern "C" u8 LifeContact_GetOakleyTrust(void);
extern "C" void LifeCutInPanel_Build(struct Obj457798 *arg0);
extern "C" void *LifeCutInPanel_Destroy(void *arg0, s32 arg1);
extern "C" void *LifeCutInPanel_New(void *arg0, int arg1, int arg2);
extern "C" void LifeCutInPanel_RequestFiles(void* arg0);
extern "C" void LifeCutInPanel_UpdateDone(void *arg0);
extern "C" void LifeCutInPanel_UpdateOpen(void *arg0);
extern "C" void *LifeDraftNews_Destroy(void *arg0, int arg1);
extern "C" s32 LifeDraftNews_IsBusy(void *arg0);
extern "C" void LifeDraftNews_Release(void);
extern "C" void LifeDraftPanel_Build(struct Obj4563BC *self);
extern "C" void *LifeDraftPanel_Destroy(void *arg0, int arg1);
extern "C" void LifeDraftPanel_HideCursor(struct Obj456724 *arg0);
extern "C" void LifeDraftPanel_KeepChoice(char *arg0);
extern "C" void LifeDraftPanel_Open(u8 *arg0);
extern "C" void LifeDraftPanel_Release(void *arg0);
extern "C" void LifeDraftPanel_Update(struct Obj4567AC *self);
extern "C" void LifeDraft_ShowNews(void *arg0);
extern "C" void LifeEmptyPanel_New(void);
extern "C" void LifeGrowthPanel_New(void);
extern "C" void LifeInputPanel_GetPoint(void);
extern "C" void LifeInputPanel_GetX(void);
extern "C" void LifeInputPanel_GetY(void);
extern "C" void LifeInputPanel_IsAccepted(void);
extern "C" void LifeInputPanel_IsCancelled(void);
extern "C" void LifeInputPanel_IsVisible(void);
extern "C" void LifeInputPanel_NextStep(void);
extern "C" void LifeInputPanel_PreviousStep(void);
extern "C" void LifeInputPanel_RunState(void);
extern "C" void LifeInputPanel_SetAccepted(void);
extern "C" void LifeInputPanel_SetCancelled(void);
extern "C" void LifeInputPanel_SetLevel(void);
extern "C" void LifeInputPanel_SetPoint(void);
extern "C" void LifeInputPanel_SetPos(void);
extern "C" void LifeInputPanel_SetVisible(void);
extern "C" s32 LifeMatchEnd_SelectOption(struct VObjC0 *arg0);
extern "C" int LifeMatchResult_GoBack(struct VObj4556F8 *arg0);
extern "C" s32 LifeMatchResult_SelectOption(struct VObjC0 *arg0);
extern "C" void LifeMoodPanel_New(void);
extern "C" void LifeNewTeammatesPanel_New(void);
extern "C" void LifeOfferPanel_Build(struct S45880C *self);
extern "C" void *LifeOfferPanel_Destroy(u8 *arg0, int arg1);
extern "C" void *LifeOfferPanel_New(void *arg0, void *arg1, void *arg2);
extern "C" void LifeOfferPanel_Release(void *arg0);
extern "C" void LifeOfferPanel_RequestFiles(void *arg0);
extern "C" void LifeOfferPanel_Update(void *arg0);
extern "C" void LifeOfferPanel_WaitAccept(void *arg0);
extern "C" void LifeOffer_TalkAboutRaise(u8 *arg0);
extern "C" void LifeSeason_RunDayEvents(struct Unk459260 *arg0);
extern "C" void LifeSeason_RunNightEvents(struct Unk459260 *arg0);
extern "C" void LifeSpeechWindow_Build(void);
extern "C" void *LifeSpeechWindow_CheckChoice(s32 arg0, s32 arg1);
extern "C" s32 LifeSpeechWindow_Destroy(s32 arg0, int arg1);
extern "C" void LifeSpeechWindow_GetFiles(void);
extern "C" void LifeStorePanel_New(void);
extern "C" u8 LifeTalkChoice_CanPropose(void);
extern "C" u8 LifeTalkChoice_GetAllStarWinner(void);
extern "C" s32 LifeTalkChoice_GetMoney(void);
extern "C" u8 LifeTalkChoice_GetRank(void);
extern "C" s32 LifeTalkChoice_GiveGift(void);
extern "C" int LifeTalkChoice_GoFishing(void);
extern "C" u8 LifeTalkChoice_HasSponsorGear(void *arg0);
extern "C" int LifeTalkChoice_IsAmericanLeague(void);
extern "C" s32 LifeTalkChoice_IsBirthday(void);
extern "C" s32 LifeTalkChoice_IsCentralDivision(void);
extern "C" int LifeTalkChoice_IsDressed(void);
extern "C" int LifeTalkChoice_IsEastDivision(void);
extern "C" u8 LifeTalkChoice_IsGirlfriend(void);
extern "C" u8 LifeTalkChoice_IsInMajors(void *arg0);
extern "C" u8 LifeTalkChoice_IsMatchTime(void);
extern "C" s32 LifeTalkChoice_IsNationalLeague(void);
extern "C" u8 LifeTalkChoice_IsPitcher(void *arg0);
extern "C" s32 LifeTalkChoice_IsWestDivision(void);
extern "C" s32 LifeTalkChoice_RateOffer(void);
extern "C" s32 LifeTalkChoice_RollDate(void);
extern "C" u8 LifeTalkChoice_RollYes(void);
extern "C" s32 LifeTalkContractCall_Destroy(s32 arg0, int arg1);
extern "C" s32 LifeTalkInserts_Destroy(s32 arg0, int arg1);
extern "C" void* LifeTalkInserts_FindRow(void* arg0, void* arg1);
extern "C" void LifeTalkInserts_Update(void);
extern "C" void LifeTalkStage_Build(u8 *arg0);
extern "C" void *LifeTalkStage_Destroy(u8 *arg0, s32 arg1);
extern "C" void LifeTalkStage_HideCharacter(u8 *arg0);
extern "C" s32 LifeTalkStage_IsStepDone(u8 *arg0);
extern "C" void *LifeTalkStage_New(void *arg0, void *arg1, void *arg2);
extern "C" void LifeTalkStage_RequestFiles(u8 *arg0);
extern "C" void LifeTalkStage_StartLeave(u8 *arg0);
extern "C" void LifeTalkStage_Update(u8 *arg0);
extern "C" BOOL Life_IsSingle(void);
extern "C" void LineupMenu_BuildParts(void);
extern "C" void LineupMenu_GetSide(void);
extern "C" void LineupMenu_GetTeam(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void MatchResult_Accept(void);
extern "C" void MatchResult_Build(void);
extern "C" void MatchResult_BuildCursor(void);
extern "C" void MatchResult_BuildParts(void);
extern "C" void MatchResult_BuildTeams(void);
extern "C" void MatchResult_Cancel(void);
extern "C" void MatchResult_HideCursor(void);
extern "C" void MatchResult_PlaceCursor(void);
extern "C" void MatchResult_Refresh(void);
extern "C" void MatchResult_Release(void);
extern "C" void MatchResult_Update(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_Refresh(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void OrderMenu_Build(void);
extern "C" void OrderMenu_BuildParts(void);
extern "C" void OrderMenu_DrawCursor(void);
extern "C" void OrderMenu_FillLists(void);
extern "C" void OrderMenu_IsCpuSide(void);
extern "C" void OrderMenu_Refresh(void);
extern "C" void OrderMenu_Release(void);
extern "C" void OrderMenu_Update(void);
extern "C" void PreMatchMenu_Build(void);
extern "C" void PreMatchMenu_BuildButtons(void);
extern "C" void PreMatchMenu_BuildParts(void);
extern "C" void PreMatchMenu_FillLineups(void);
extern "C" void PreMatchMenu_Release(void);
extern "C" void PreMatchMenu_Update(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void ResultScreen_BuildParts(void);
extern "C" void GameSummary_Release(void);
extern "C" void GameSummary_StartBuild(void);
extern "C" void GameSummary_Build(void);
extern "C" void GameSummary_Refresh(void);
extern "C" void GameSummary_Update(void);
extern "C" void GameSummary_StartLeave(void);
extern "C" void GameSummary_OnEntered(void);
extern "C" void GameSummary_Accept(void);
extern "C" void GameSummary_Cancel(void);
extern "C" void GameSummary_BuildParts(void);
extern "C" void GameSummary_BuildTeamLogos(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_4569AC(void *arg0);
extern "C" void fn_1_456B2C(void);
extern "C" void fn_1_456B34(void);
extern "C" void fn_1_457928(void);
extern "C" int fn_1_457AF0(void);
extern "C" int fn_1_457AF8(void);
extern "C" s32 fn_1_457B00(void);
extern "C" int fn_1_457B08(void);
extern "C" int fn_1_457BD8(void);
extern "C" u32 fn_1_457BE0(void* arg0);
extern "C" int fn_1_4580C0(void);
extern "C" void* fn_1_458554(void);
extern "C" int fn_1_458588(void);
extern "C" void fn_1_459044(void);
extern "C" void fn_1_459160(void *arg0);
extern "C" void LifeUsedItemsPanel_New(void);
extern "C" void LifeColorPanel_New(void);
extern "C" void LifeTourPanel_New(void);
extern "C" void UpdateTask_End_4B1C(void *);
extern "C" void InsertPanel_Update(void *);
extern "C" void InsertPanel_StepNone(void);
extern "C" void InsertPanel_StepEnter(void);
extern "C" void InsertPanel_StepLeave(void);
extern "C" void InsertPanel_StepDone(void);
extern "C" void InsertPanel_LoadFiles(void *, struct Unk2B200 *);
extern "C" void InsertPanel_FreeFiles(void);
extern "C" void InsertPanel_StartEnter(void);
extern "C" void InsertPanel_StartLeave(void);
extern "C" void InsertPanel_TurnPage(void);
extern "C" int InsertPanel_IsStepDone(void);
extern "C" void fn_1_5E2AC4(void);
extern "C" void fn_1_5E2AC8(void);
extern "C" void fn_1_5E2AF0(void);
extern "C" void AllStarVotesPanel_New(void);
extern "C" void SpeechWindow_Update(void);
extern "C" void SpeechWindow_End(void);
extern "C" void fn_1_5E44A8(void);
extern "C" void Script_RunCommand(void);
extern "C" void Script_NextCommand(void);
extern "C" void Script_UpdateCommand(void);
extern "C" void fn_1_5E4E94(void);
extern "C" void fn_1_5E4E98(void);
extern "C" void DraftPicksPanel_New(void);
extern "C" void fn_1_5E776C(void);
extern "C" void fn_1_5E7770(void);
extern "C" void TalkCall_IsDone(void);
extern "C" void MonthlyAwardPanel_New(void);
extern "C" void TitleLeadersPanel_New(void);
extern "C" void RetiredPlayersPanel_New(void);
extern "C" void TalkPanel_StepEnter(void);
extern "C" void TalkPanel_UpdateOpen(void);
extern "C" void TalkPanel_StepLeave(void);
extern "C" void TalkPanel_StartEnter(void);
extern "C" void TalkPanel_TurnPage(void);
extern "C" void TalkPanel_HasMorePages(void);
extern "C" void TalkPanel_NeedsAccept(void);
extern "C" void TradePanel_New(void);
extern "C" void WeeklyAwardPanel_New(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_F68F0(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
extern char lbl_1_data_13A228[32];
const s32 lbl_1_rodata_2B0E0[6] = { 31, 1607, 3025, 515, 0, 0 };
const s32 lbl_1_rodata_2B0F8[2] = { 4150, 0 };
const s32 lbl_1_rodata_2B100[2] = { 4150, 0 };
const s32 lbl_1_rodata_2B108[2] = { 4150, 0 };
const s32 lbl_1_rodata_2B110[2] = { 4150, 0 };

/* Builds the panel of the draft round. */
extern "C" void LifeDraftPanel_Build(Obj4563BC *self) {
    f32 v0[2] __attribute__((aligned(16)));
    f32 v1[2] __attribute__((aligned(16)));
    f32 v2[2] __attribute__((aligned(16)));
    f32 v3[2] __attribute__((aligned(16)));
    f32 v4[2] __attribute__((aligned(16)));
    u8 i;
    VObj4563BC_134 *o134;
    VObj4563BC_740 *o740;

    LifeInputPanel_Build(self);
    o134 = Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    self->unk134 = o134;
    Pane_SetRoot(o134, 0);
    SeasonLayout_GetPicturePosition(v0, 0xFA3, 0x400721A4);
    SeasonLayout_GetPicturePosition(v1, 0xFA3, 0x400721A8);
    self->unk134->vf3C(v1[0] - v0[0], v1[1] - v0[1]);
    Pane_SetPosXY(self->unk134, v0[0], v0[1]);
    Screen_AttachNode(self->unk140, LifeInputPanel_GetGroup(self));
    Pane_SetRoot(self->unk140, 0);
    Picture_Load(self->unk140, 0xFA3, 0x400723C4);
    SeasonLayout_GetPicturePosition(v2, 0xFA3, 0x40072190);
    Math_CopyVec4_F118(self->unk7B0, v2);
    SeasonLayout_GetPicturePosition(v3, 0xFA3, 0x40072194);
    self->unk7C0 = __cvt_fp2unsigned(v3[0] - self->unk7B0[0]);
    SeasonLayout_GetPicturePosition(v4, 0xFA3, 0x40072198);
    self->unk7C4 = __cvt_fp2unsigned(v4[1] - self->unk7B0[1]);

    for (i = 0; i < 5; i++) {
        Screen_AttachNode(self->unk240[i], LifeInputPanel_GetGroup(self));
        Pane_SetRoot(self->unk240[i], 0);
        Picture_Load(self->unk240[i], 0xFA3, lbl_1_data_1391B0[i]);
        Pane_SetPosXY(
            self->unk240[i],
            self->unk7B0[0] + (f32)(self->unk7C0 * (i % 3)),
            self->unk7B0[1] + (f32)(self->unk7C4 * (i / 3))
        );
    }

    ListCursor_InitGrid(self->unk744, 5, 3, 1, 0);
    o740 = CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    self->unk740 = o740;
    Pane_SetRoot(o740, 0);
    CursorFrame_FitPictureFromFile(self->unk740, 0xFA3, 0x40072430, 1);
    self->unk740->vf10(0);
    LifeDraftPanel_PlaceCursor((char *)self);
}
#pragma pop
#pragma dont_inline on
/* Moves the frame over the chosen draft round. */
extern "C" void LifeDraftPanel_PlaceCursor(char *arg0) {
    f32 x = *(f32 *)(arg0 + 0x7b4) + (f32)(*(u32 *)(arg0 + 0x7c4) * ListCursor_GetRow(arg0 + 0x744));
    f32 y = *(f32 *)(arg0 + 0x7b0) + (f32)(*(u32 *)(arg0 + 0x7c0) * ListCursor_GetColumn(arg0 + 0x744));
    Pane_SetPosXY(*(void **)(arg0 + 0x740), y, x);
}
#pragma dont_inline reset
#pragma cplusplus reset
extern void LifeInputPanel_Open(void *);
extern u8 Life_GetDraftRound(void);
extern void ListCursor_SetIndex(void *, s32);
extern void LifeInputPanel_SetState(void *, s32);
#pragma cplusplus on
class Obj4567AC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0x744 - 4];
    u8 m744[1];
};
extern "C" {
void fn_1_4C05E4(void);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Life_SetDraftRound(int);
}
class VObj456724 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
class VObj456738 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
};
struct Obj456724 {
    char pad0[0x740];
    VObj456724 *m740;
};
/* Hides or shows the frame over the chosen draft round. */
extern "C" void LifeDraftPanel_HideCursor(Obj456724 *arg0) {
    arg0->m740->vf10();
}

/* Shows the panel of the draft round with what was chosen before. */
extern "C" void LifeDraftPanel_Open(u8 *arg0) {
    u8 v;
    LifeInputPanel_Open(arg0);
    v = Life_GetDraftRound();
    if (v != 7) {
        ListCursor_SetIndex(arg0 + 0x744, v);
    } else {
        ListCursor_SetIndex(arg0 + 0x744, 0);
    }
    ((VObj456738 *)arg0)->vf64();
    LifeInputPanel_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void LifeDraftPanel_PlaceCursor(char *);
extern "C" void LifeInputPanel_SetState(void *, s32);
/* Handles the panel of the draft round. */
extern "C" void LifeDraftPanel_Update(Obj4567AC *self) {
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(self->m744)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(self->m744)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(self->m744)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(self->m744)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState((char *)self, 3);
    } else if (Input_IsCancelPressed(0)) {
        Life_SetDraftRound(7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState((char *)self, 3);
    }
    LifeDraftPanel_PlaceCursor((char *)self);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void LifeStoryPictureHolder_Destroy(void *, s32);
extern void *LifePlacePictureHolder_Destroy(void *, s32);
extern void TalkPanel_Destroy(void *, s32);
void LifeTalkStage_SetKind(u8 *arg0, s32 arg1);
extern void fn_1_4C05E8(void *);
extern void LifeInputPanel_KeepChoice(void *);
extern s32 ListCursor_GetIndex(void *);
extern void Life_SetDraftRound();
void fn_1_4569AC(void *arg0) {
    fn_1_4C05E8(arg0);
}

#pragma scheduling on
/* Keeps the draft round the cursor is on. */
void LifeDraftPanel_KeepChoice(char *arg0) {
    LifeInputPanel_KeepChoice(arg0);
    ListCursor_GetIndex(arg0 + 0x744);
    Life_SetDraftRound();
}
#pragma scheduling reset

extern void *lbl_1_data_139238[];
#pragma dont_inline on
/* Gives how one picture or panel of the MLB Life talks is made and how it comes in. */
void *LifeTalkInserts_GetRow(void *arg0) {
    return ((u8 *)lbl_1_data_139238) + (s32)arg0 * 20;
}
#pragma dont_inline reset

extern MenuCallback lbl_1_data_139C50[];
extern void InsertHost_Create(void*);
/* Gives the group of pictures and panels that appear during the talks of MLB Life its starting values. */
Unk8003E330* LifeTalkInserts_Create(register Unk8003E330* arg0) {
    InsertHost_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_139C50);
    return arg0;
}

extern void InsertHost_Destroy(void*, int);
#pragma scheduling on
/* Deletes the group of pictures and panels that appear during the talks of MLB Life and what it holds. */
s32 LifeTalkInserts_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        InsertHost_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
#pragma cplusplus on
class VObj456A90 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
/* Creates the group of pictures and panels that appear during the talks of MLB Life. */
extern "C" void *LifeTalkInserts_New(void *arg0, void *arg1, void *arg2) {
    register VObj456A90 *p = (VObj456A90 *)Memory_New(0x60);
    if (p != NULL) {
        p = (VObj456A90 *)((void *(*)(void *, void *, void *))LifeTalkInserts_Create)(p, arg1, arg2);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        p->vf1C();
    }
    return p;
}

extern "C" void fn_1_456B2C(void) { InsertHost_Build(); }

/* Runs one frame of the pictures and panels of a talk. */
extern "C" void LifeTalkInserts_Update(void) { InsertHost_Update(); }

extern "C" void fn_1_456B34(void) { InsertHost_End(); }

#pragma cplusplus reset

extern void* LifeTalkInserts_GetRow(void*);
/* Finds the picture or panel that a talk of MLB Life asks for. */
void* LifeTalkInserts_FindRow(void* arg0, void* arg1) {
    return LifeTalkInserts_GetRow(arg1);
}

#pragma dont_inline on
/* Gives the picture of the place and the person of an MLB Life talk its starting values. */
void *LifeTalkStage_Create(u8 *arg0, void *arg1, void *arg2) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_139F48);
    LifePlacePictureHolder_Init((int *)(arg0 + 0x19C), 0);
    LifeStoryPictureHolder_Init(arg0 + 0x1A0, 0);
    arg0[0x1AC] = 0;
    arg0[0x1AD] = 0;
    return arg0;
}
#pragma dont_inline reset

/* Deletes the picture of the place and the person of an MLB Life talk and what it holds. */
void *LifeTalkStage_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeStoryPictureHolder_Destroy(arg0 + 0x1A0, -1);
        LifePlacePictureHolder_Destroy(arg0 + 0x19C, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates the picture of the place and the person of an MLB Life talk. */
void *LifeTalkStage_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x1B0);
    if (p != 0) {
        p = LifeTalkStage_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    LifeTalkStage_SetKind(p, (s32)arg2);
    return p;
}

extern s32 lbl_1_data_139C78[];
extern s32 lbl_1_data_139E58[];
extern void TalkPanel_Build(void *);
extern s32 fn_1_4A3960(void);
extern void *TalkPanel_GetContent(void *);
extern void *LifePlacePicture_New(void *, s32);
extern void LifePlacePictureHolder_Set(void *, void *);
extern void *LifePlacePictureHolder_Access(void *);
extern void *Layout_GetPlace(s32, void *);
extern void fn_1_71920(void *, void *);
extern s32 CharacterViews_Get(void);
extern void LifeTalkStage_ShowCharacter(void *);
extern void *Life_GetFamilyMember(s32);
extern void *LifeStoryPicture_New(void *, s32);
extern void LifeStoryPictureHolder_Set(void *, void *);
extern void *LifeStoryPictureHolder_Get(void *);

/* Sets which place and person a talk of MLB Life shows. */
void LifeTalkStage_SetKind(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1A4) = arg1;
}

/* Puts up the place, the player and the face of the person who talks. */
void LifeTalkStage_Build(u8 *arg0) {
    s32 id;
    s16 *pos;

    TalkPanel_Build(arg0);

    id = lbl_1_data_139C78[*(s32 *)(arg0 + 0x1A4)];
    if (*(s32 *)(arg0 + 0x1A4) == 9 && fn_1_4A3960() != 0) {
        id = 0xA;
    }

    LifePlacePictureHolder_Set(arg0 + 0x19C, LifePlacePicture_New(TalkPanel_GetContent(arg0), id));

    pos = (s16 *)Layout_GetPlace(0x10AD, (void *)0x4000003C);
    Pane_SetPosXY(LifePlacePictureHolder_Access(arg0 + 0x19C), (f32)pos[0], (f32)pos[1]);

    fn_1_71920(arg0 + 0x1A8, Layout_GetPlace(0x10AD, (void *)0x40000040));

    if (CharacterViews_Get() != 0) {
        LifeTalkStage_ShowCharacter(arg0);
    }

    id = lbl_1_data_139E58[*(s32 *)(arg0 + 0x1A4)];
    if (*(s32 *)(arg0 + 0x1A4) == 0x39) {
        if (Life_GetSpouse() == 6) {
            id = 0;
        } else if (Life_GetSpouse() == 7) {
            id = 1;
        } else if (Life_GetSpouse() == 8) {
            id = 2;
        } else if (Life_GetSpouse() == 9) {
            id = 3;
        } else if (Life_GetSpouse() == 10) {
            id = 4;
        } else if (Life_GetSpouse() == 11) {
            id = 5;
        } else if (Life_GetSpouse() != 0) {
            id = *(u8 *)((u8 *)Life_GetFamilyMember(Life_GetSpouse() - 100) + 0x1C) + 0xB;
        }
    }

    LifeStoryPictureHolder_Set(arg0 + 0x1A0, LifeStoryPicture_New(TalkPanel_GetContent(arg0), id));

    pos = (s16 *)Layout_GetPlace(0x10AD, (void *)0x40000040);
    Pane_SetPosXY(LifeStoryPictureHolder_Get(arg0 + 0x1A0), (f32)pos[0], (f32)pos[1]);
}
typedef struct { u8 b[0xe4]; } Obj456EDC;
/* Dresses and poses the 3D character of a talk: the player himself, a manager, a coach or a friend. */
void LifeTalkStage_ShowCharacter(void *self_) {
    u16 Life_GetPlayerId(void);
    u32 LifeSeason_GetOakley(void);
    void InsertPanel_SetStepDone(void *, s32);
    extern s32 lbl_1_data_139D68[];
    extern int CharacterViews_WaitFiles();
    extern int CharacterViews_GetView();
    extern int CharacterView_SetFrameKind();
    extern int CharacterView_SetPlace();
    extern int CharacterView_SetPose();
    extern int CharacterView_SetVisible();
    extern int Player_Create();
    extern int Player_Destroy();
    extern int LifeSeason_GetTeamState();
    extern int PlayerTable_GetById();
    extern int Life_GetPlayerSlot();
    extern int Player_UnpackWithRosterEntry();
    extern int Player_Unpack();
    extern int Roster_IsPlayerInMajors();
    extern int Player_GetRecordTeam();
    extern int Player_SetLevel();
    extern int Player_SetRecordTeam();
    extern int LifeStatus_ApplyKeptTeam();
    extern int fn_1_16EA4();
    extern int Player_SetSkinColor();
    extern int Player_SetUniformNumber();
    extern int MessageQueue_GetDetails();
    void *win;
    u8 *self = (u8 *)self_;
    Obj456EDC obj;
    u8 *ids;
    s32 flag;
    u32 n;
    u16 pl;
    if (lbl_1_data_139D68[*(s32 *)(self + 0x1a4)] == -1) return;
    CharacterViews_Get();
    if (CharacterViews_WaitFiles() == 0) self[0x1ac] = 1;
    win = (void *)CharacterViews_GetView(CharacterViews_Get(), 1);
    CharacterView_SetFrameKind(win, 1);
    CharacterView_SetPlace(win, (f32)*(s16 *)(self + 0x1a8), (f32)*(s16 *)(self + 0x1aa));
    Player_Create(&obj);
    ids = (u8 *)LifeSeason_GetTeamState();
    flag = PlayerTable_GetById((u16)((s32 (*)())Life_GetPlayerId)());
    Player_UnpackWithRosterEntry(&obj, Life_GetPlayerSlot(), flag);
    flag = Roster_IsPlayerInMajors((u16)((s32 (*)())Life_GetPlayerId)());
    n = (u8)Player_GetRecordTeam(&obj);
    if ((u16)(n + 0xFFFF) <= 0x1d) {
        if (flag == 0) {
            n = (u16)(n + 0x5c);
            Player_SetLevel(&obj, 2);
        } else {
            Player_SetLevel(&obj, 1);
        }
    } else {
        n = 0;
    }
    Player_SetRecordTeam(&obj, (u8)n);
    LifeStatus_ApplyKeptTeam(&obj, ids);
    if (*(s32 *)(self + 0x1a4) == 0x2b || *(s32 *)(self + 0x1a4) == 0x14) {
        if ((u8)fn_1_16EA4(&obj) == 1) Player_SetSkinColor(&obj, ids[0]);
        else Player_SetSkinColor(&obj, ids[8]);
        Player_SetUniformNumber(&obj, 0);
    } else if (*(s32 *)(self + 0x1a4) == 0x15 || *(s32 *)(self + 0x1a4) == 0x2c) {
        if ((u8)fn_1_16EA4(&obj) == 1) Player_SetSkinColor(&obj, ids[4]);
        else Player_SetSkinColor(&obj, ids[12]);
        Player_SetUniformNumber(&obj, 0);
    } else if (*(s32 *)(self + 0x1a4) == 0x2d) {
        pl = *(u16 *)(((u8 *)MessageQueue_GetDetails(SeasonMessage_GetQueue())) + 0xae4);
        if (pl == 0) {
            CharacterView_SetVisible(win, 0);
        } else {
            Player_Unpack(&obj, PlayerTable_GetById(pl));
            flag = Roster_IsPlayerInMajors(pl);
            n = (u8)Player_GetRecordTeam(&obj);
            if ((u16)(n + 0xFFFF) <= 0x1d) {
                if (flag == 0) n = (u16)(n + 0x5c);
            } else {
                n = 0;
            }
            Player_SetRecordTeam(&obj, (u8)n);
        }
    } else if (*(s32 *)(self + 0x1a4) == 0x3a) {
        if ((u16)((s32 (*)())LifeSeason_GetOakley)() != 0) {
            Player_Unpack(&obj, PlayerTable_GetById((u16)((s32 (*)())LifeSeason_GetOakley)()));
            flag = Roster_IsPlayerInMajors((u16)((s32 (*)())LifeSeason_GetOakley)());
            n = (u8)Player_GetRecordTeam(&obj);
            if ((u16)(n + 0xFFFF) <= 0x1d) {
                if (flag == 0) n = (u16)(n + 0x5c);
            } else {
                n = 0;
            }
            Player_SetRecordTeam(&obj, (u8)n);
        } else {
            CharacterView_SetVisible(win, 0);
        }
    } else {
        CharacterView_SetVisible(win, 0);
    }
    CharacterView_SetPose(win, lbl_1_data_139D68[*(s32 *)(self + 0x1a4)], &obj);
    Player_Destroy(&obj, -1);
    self[0x1ac] = 0;
    ((s32 (*)())InsertPanel_SetStepDone)(self, 1);
}


extern s32 LifePlacePicture_GetFile(s32);
extern s32 LifeStoryPicture_GetFile(s32);
/* Asks for the pictures of the place and the face of a talk. */
void LifeTalkStage_RequestFiles(u8 *arg0) {
    extern const struct Rod2B128 lbl_1_rodata_2B128;
    void InsertPanel_LoadFiles();
    s32 id = lbl_1_data_139C78[*(s32 *)(arg0 + 0x1A4)];
    s32 id2 = lbl_1_data_139E58[*(s32 *)(arg0 + 0x1A4)];

    if (*(s32 *)(arg0 + 0x1A4) == 9 && fn_1_4A3960() != 0) {
        id = 0xA;
    }
    if (*(s32 *)(arg0 + 0x1A4) == 0x39) {
        if (Life_GetSpouse() == 6) {
            id2 = 0;
        } else if (Life_GetSpouse() == 7) {
            id2 = 1;
        } else if (Life_GetSpouse() == 8) {
            id2 = 2;
        } else if (Life_GetSpouse() == 9) {
            id2 = 3;
        } else if (Life_GetSpouse() == 10) {
            id2 = 4;
        } else if (Life_GetSpouse() == 11) {
            id2 = 5;
        } else if (Life_GetSpouse() != 0) {
            id2 = *(u8 *)((u8 *)Life_GetFamilyMember(Life_GetSpouse() - 100) + 0x1C) + 0xB;
        }
    }
    {
        struct Rod2B128 s = lbl_1_rodata_2B128;
        s.b = LifePlacePicture_GetFile(id);
        s.c = LifeStoryPicture_GetFile(id2);
        InsertPanel_LoadFiles(arg0, &s);
    }
}

/* Starts taking away the place and the person of a talk. */
void LifeTalkStage_StartLeave(u8 *arg0) {
    s32 r;
    TalkPanel_StartLeave();
    if (CharacterViews_Get() != 0) {
        r = CharacterViews_GetView(CharacterViews_Get(), 1);
        if (r != 0) {
            CharacterView_SetVisible(r, 0);
            arg0[0x1AD] = 1;
        }
    }
}

/* Runs one frame of the place and person of a talk, and shows the character once his files arrive. */
void LifeTalkStage_Update(u8 *arg0) {
    extern void InsertPanel_SetStepDone(void *, s32);
    extern void InsertPanel_Update(void *);
    InsertPanel_Update(arg0);
    if (arg0[0x1AC] != 0) {
        InsertPanel_SetStepDone(arg0, 0);
        if (CharacterViews_Get() != 0) {
            LifeTalkStage_ShowCharacter(arg0);
        }
    }
}

/* Hides the 3D character of a talk. */
void LifeTalkStage_HideCharacter(u8 *arg0) {
    s32 r;
    CharacterViews_GetView(CharacterViews_Get(), 1);
    if (CharacterViews_Get() != 0) {
        r = CharacterViews_GetView(CharacterViews_Get(), 1);
        if (r != 0) {
            CharacterView_SetVisible(r, 0);
            arg0[0x1AD] = 1;
        }
    }
}

/* Tells if the place has finished coming in or going out, and shows the character then. */
s32 LifeTalkStage_IsStepDone(u8 *arg0) {
    extern s32 lbl_1_data_139D68[];
    s32 r;
    if (InsertPanel_IsStepDone() != 0) {
        if (arg0[0x1AD] == 0) {
            r = CharacterViews_GetView(CharacterViews_Get(), 1);
            if (lbl_1_data_139D68[*(s32 *)(arg0 + 0x1A4)] == -1) {
                CharacterView_SetVisible(r, 0);
            } else {
                CharacterView_SetVisible(r, 1);
            }
        }
        return 1;
    }
    return 0;
}

#pragma scheduling reset

void *LifeCutInPanel_Create(void *, int, int);
void *LifeCutInHolder_Destroy(void *, s32);
void *LifeCutInHolder_Access(void *);
void LifeCutIn_Update(void *);
void InsertPanel_SetStepDone(void *, s32);
s32 LifeCutIn_IsOver(void *);

/* Sets what the holder of the picture of the place keeps. */
void LifePlacePictureHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the picture of the place that its holder keeps. */
extern "C" void *LifePlacePictureHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel4575E8 *p = *(VObjDel4575E8 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifePlacePictureHolder_Get(void *arg0);
/* Gives the picture of the place that its holder keeps, to use it at once. */
extern "C" void * LifePlacePictureHolder_Access(void *arg0) { return LifePlacePictureHolder_Get(arg0); }
/* Gives the picture of the place that its holder keeps. */
extern "C" void *LifePlacePictureHolder_Get(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the picture of the place that a holder keeps and deletes the one before. */
extern "C" void LifePlacePictureHolder_Set(void *arg0, void *arg1) {
    VObjDel4575E8 *p = *(VObjDel4575E8 **)arg0;
    if (p != 0 && p != (VObjDel4575E8 *)arg1) {
        delete p;
    }
    *(void **)arg0 = arg1;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Starts the short animated picture of an MLB Life talk. */
void *LifeCutInPanel_Create(void *arg0, int arg1, int arg2) {
    u8 *p = arg0;
    InsertPanel_Create(arg0);
    *(MenuCallback **)p = lbl_1_data_13A020;
    LifeCutInHolder_Init((int *)(p + 0x174), 0);
    *(s32 *)(p + 0x170) = arg2;
    return arg0;
}
#pragma dont_inline reset

/* Deletes the short animated picture of an MLB Life talk. */
void *LifeCutInPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeCutInHolder_Destroy((u8 *)arg0 + 0x174, -1);
        InsertPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates the short animated picture of an MLB Life talk. */
void *LifeCutInPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x178);
    if (p != 0) {
        p = LifeCutInPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void InsertPanel_GetParent(void *);
extern void *LifeCutIn_New(void);
extern void LifeCutInHolder_Set(void *, void *);
extern void LifeCutIn_Start(void *);
extern void LifeCutIn_SetSpeed(void *, s32);
extern void *Layout_GetPlace(s32, void *);
extern void *lbl_1_data_139FA8[];
/* Puts the short animated picture of a talk in its place and starts it. */
void LifeCutInPanel_Build(Obj457798 *arg0) {
    s16 *p;
    InsertPanel_GetParent(arg0);
    LifeCutInHolder_Set(arg0->sub, LifeCutIn_New());
    LifeCutIn_Start(LifeCutInHolder_Access(arg0->sub));
    LifeCutIn_SetSpeed(LifeCutInHolder_Access(arg0->sub), 2);
    p = Layout_GetPlace(0x10F9, lbl_1_data_139FA8[arg0->idx]);
    Pane_SetPosXY(LifeCutInHolder_Access(arg0->sub), (f32)p[0], (f32)p[1]);
    InsertPanel_SetStepDone(arg0, 0);
}

#pragma opt_common_subs off
/* Moves the short animated picture and says when it is over. */
void LifeCutInPanel_UpdateOpen(void *arg0) {
    LifeCutIn_Update(LifeCutInHolder_Access((u8 *)arg0 + 0x174));
    if (LifeCutIn_IsOver(LifeCutInHolder_Access((u8 *)arg0 + 0x174)) != 0) {
        InsertPanel_SetStepDone(arg0, 1);
    }
}
#pragma opt_common_subs reset
/* Keeps the short animated picture moving once the text can go on. */
void LifeCutInPanel_UpdateDone(void *arg0) {
    LifeCutIn_Update(LifeCutInHolder_Access((u8 *)arg0 + 0x174));
}

/* Asks for the files of the short animated picture of a talk. */
void LifeCutInPanel_RequestFiles(void* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern s32 lbl_1_rodata_2B140[];
    void InsertPanel_LoadFiles();
    struct Unk12 s = (*(struct Unk12 *)lbl_1_rodata_2B140);
    InsertPanel_LoadFiles(arg0, &s);
}

s32 Life_GetMoney(void);
void fn_1_457928(void) {
}

/* Sets what the holder of the animated picture keeps. */
void LifeCutInHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the animated picture that its holder keeps. */
extern "C" void *LifeCutInHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel4575E8 *p = *(VObjDel4575E8 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeCutInHolder_Get(void *p);
/* Gives the animated picture that its holder keeps, to use it at once. */
extern "C" void * LifeCutInHolder_Access(void *p) { return LifeCutInHolder_Get(p); }
/* Gives the animated picture that its holder keeps. */
extern "C" void *LifeCutInHolder_Get(void *p) {
    return *(void **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the animated picture that a holder keeps and deletes the one before. */
extern "C" void LifeCutInHolder_Set(void *arg0, void *arg1) {
    VObjDel4575E8 *p = *(VObjDel4575E8 **)arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *(void **)arg0 = arg1;
}
#pragma cplusplus reset

/* Tells a talk of MLB Life if the player is in the American League. */
int LifeTalkChoice_IsAmericanLeague(void) {
    return !Life_GetPlayerLeague();
}

/* Tells a talk of MLB Life if the player is in the National League. */
s32 LifeTalkChoice_IsNationalLeague(void) {
    s32 Life_GetPlayerLeague(void);
    return (Life_GetPlayerLeague() - 1) == 0;
}

/* Tells a talk of MLB Life if the player's team is in the East division. */
int LifeTalkChoice_IsEastDivision(void) {
    return !Life_GetPlayerDivision();
}

/* Tells a talk of MLB Life if the player's team is in the Central division. */
s32 LifeTalkChoice_IsCentralDivision(void) {
    s32 Life_GetPlayerDivision(void);
    return (Life_GetPlayerDivision() - 1) == 0;
}

/* Tells a talk of MLB Life if the player's team is in the West division. */
s32 LifeTalkChoice_IsWestDivision(void) {
    s32 Life_GetPlayerDivision();
    return (Life_GetPlayerDivision() - 2) == 0;
}

int fn_1_457AF0(void) { return 3; }

int fn_1_457AF8(void) { return 3; }

s32 fn_1_457B00(void) { return 0; }

int fn_1_457B08(void) { return 3; }

/* Tells a talk of MLB Life how much money the player has. */
s32 LifeTalkChoice_GetMoney(void) {
    return Life_GetMoney();
}

/* Tells a talk of MLB Life if the player is a pitcher. */
u8 LifeTalkChoice_IsPitcher(void *arg0) {
    extern int Life_IsPitcher(void *);
    return Life_IsPitcher(arg0);
}

/* Chooses what a talk of MLB Life says by the rank of the player. */
u8 LifeTalkChoice_GetRank(void) {
    return 4 - Life_GetRank();
}

/* Works out a fishing trip for a talk: good, normal or the rod broke. */
int LifeTalkChoice_GoFishing(void) {
    int r = LifeHobby_GoFishing(LifeHobby_FindBestItem(2), 1);
    if ((u32)(r - 4) <= 1) {
        LifeTalk_SetOutcome(0);
        return 1;
    }
    if (r == 0) {
        LifeTalk_SetOutcome(2);
        return 2;
    }
    LifeTalk_SetOutcome(1);
    return 0;
}

/* Keeps how an outing or a date went, for the talk that follows. */
void LifeTalk_SetOutcome(u32 arg0) {
    lbl_1_bss_1D748 = arg0;
}

int fn_1_457BD8(void) { return 1; }

u32 fn_1_457BE0(void* arg0) {
    return 0x50;
}

/* Tells a talk of MLB Life how many pieces of gear the sponsor already gave this year. */
u8 LifeTalkChoice_HasSponsorGear(void *arg0) {
    extern int Life_GetSponsorGearCount(void *);
    return Life_GetSponsorGearCount(arg0);
}

/* Tells if the actress accepts to go out: he is her boyfriend or wears sunglasses; if not, her affection falls by
   2. */
int LifeTalkChoice_IsDressed(void) {
    if (Life_IsDating(10)) {
        return 1;
    }
    if (Life_HasItem(0x9A, 0, 1) || Life_HasItem(0x9B, 0, 1) || Life_HasItem(0x9C, 0, 1)) {
        return 1;
    }
    LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 10), -2);
    return 0;
}

/* Raises or lowers the trust or affection of a contact, 0 to 100. */
void LifeContact_AddTrust(void *p, s32 d) {
    u8 *arg0 = p;
    arg0[0x12] = LifeContact_LimitTrust(0, arg0[0x12] + (s8)d, 100);
}

int LifeContact_GetLargerTrust(int a, int b);
/* Keeps the trust of a contact between 0 and 100. */
int LifeContact_LimitTrust(int lo, int hi, int v) {
    return LifeContact_GetLargerTrust(LifeContact_GetSmallerTrust(v, hi), lo);
}

/* Gives the larger of two numbers, to keep the trust from going below 0. */
int LifeContact_GetLargerTrust(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

int LifeContact_GetSmallerTrust(int a, int b);
/* Gives the smaller of two numbers, to keep the trust from going over 100. */
int LifeContact_GetSmallerTrust(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

#pragma dont_inline on
/* Raises the affection of the girl by how much she likes the gift chosen: 8, 5 or 1. */
s32 LifeTalkChoice_GiveGift(void) {
    void *a = LifePhoneMenu_GetCalled();
    u16 b = LifeContact_GetPersonId(a);
    switch (LifeGirl_RateGift(b, LifeChoiceList_GetChoice(2))) {
    case 0:
        LifeContact_AddTrust(a, 8);
        return 2;
    case 1:
        LifeContact_AddTrust(a, 5);
        return 1;
    case 2:
        LifeContact_AddTrust(a, 1);
        return 0;
    }
    return 0;
}
#pragma dont_inline reset
/* Tells a talk of MLB Life if it is the part of the day of the match. */
u8 LifeTalkChoice_IsMatchTime(void) {
    return LifeSeason_GetDayPart() == 1;
}

extern void *LifeOffer_Get(void);
extern const f32 lbl_1_rodata_2B150;
extern const f32 lbl_1_rodata_2B154;
/* Compares the salary of a contract offer with its base to choose what the agent says. */
s32 LifeTalkChoice_RateOffer(void) {
    void *p = LifeOffer_Get();
    f32 a, q;
    LifeOffer_GetBaseSalary(p);
    LifeOffer_GetSalary(p);
    a = (f32)(u32)LifeOffer_GetBaseSalary(p);
    q = lbl_1_rodata_2B150 * (f32)(u32)LifeOffer_GetSalary(p) / a;
    if (q < lbl_1_rodata_2B150) {
        return 0;
    }
    if (q < lbl_1_rodata_2B154) {
        return 1;
    }
    return 2;
}

/* Gives the salary of a contract offer of MLB Life. */
int LifeOffer_GetSalary(int* arg0) { return arg0[1]; }

/* Gives the salary a contract offer of MLB Life starts from. */
int LifeOffer_GetBaseSalary(int* arg0) { return *arg0; }

u32 LifeSeason_GetOakley(void);
void *LifeContactBook_Get(void);
void *fn_1_483C3C(void *, u16);
u8 LifeContact_GetTrust(void *);
void *LifePhoneMenu_GetCalled(void);
u32 LifeContact_GetPersonId(void *);
u32 Life_IsDating(u32);
u32 *LifePerson_GetBirthDate(u16);
s32 Season_GetCalendar(void);
u32 Season_GetMonth(s32);
u32 Season_GetDayOfMonth(s32);
/* Tells how close Oakley is to the MLB Life player. */
u8 LifeContact_GetOakleyTrust(void) {
    u32 a = LifeSeason_GetOakley();
    return LifeContact_GetTrust(fn_1_483C3C(LifeContactBook_Get(), a));
}

/* Tells the trust or affection of a contact. */
u8 LifeContact_GetTrust(void *p) {
    return ((u8 *)p)[0x12];
}

#pragma dont_inline on
/* Tells a talk of MLB Life if the girl who talks is the player's girlfriend. */
u8 LifeTalkChoice_IsGirlfriend(void) {
    return Life_IsDating(LifeContact_GetPersonId(LifePhoneMenu_GetCalled()));
}

/* Tells if today is the birthday of the one he talks to. */
s32 LifeTalkChoice_IsBirthday(void) {
    u32 *p = LifePerson_GetBirthDate(LifeContact_GetPersonId(LifePhoneMenu_GetCalled()));
    if (Season_GetMonth(Season_GetCalendar()) == ((*p >> 20) & 0xF) &&
        Season_GetDayOfMonth(Season_GetCalendar()) == ((*p >> 15) & 0x1F)) {
        return 1;
    }
    return 0;
}

/* Tells if the MLB Life player can propose: single, carrying a ring, and not to the last girl. */
u8 LifeTalkChoice_CanPropose(void) {
    u16 id = LifeContact_GetPersonId(LifePhoneMenu_GetCalled());
    if ((s32)id == 0xB) return 0;
    if (Life_GetSpouse() != 0) return 0;
    if (fn_1_4A39E4() != 0) return 0;
    if (Life_HasItem(0xCD, 0, 1)) return 1;
    if (Life_HasItem(0xCE, 0, 1)) return 1;
    if (Life_HasItem(0xCF, 0, 1)) return 1;
    return Life_HasItem(0xD0, 0, 1);
}

#pragma dont_inline reset
void* LifePhoneMenu_GetCalled(void);
u32 LifeContact_GetPersonId(void *);
s32 Random_GetRange(s32, s32);
void LifeTalk_SetOutcome(u32 arg0);
#pragma dont_inline on
/* Decides by chance how a date goes, different for each girl. */
s32 LifeTalkChoice_RollDate(void) {
    s32 kind;
    u8 r;

    kind = (u16)LifeContact_GetPersonId(LifePhoneMenu_GetCalled());
    r = Random_GetRange(0, 0x14);
#pragma opt_optimizecontrolflow off
    if (kind == 6) goto k6;
    if (kind == 7) goto k7;
    if (kind == 8) goto k8;
    if (kind == 9) goto k9;
    if (kind == 10) goto k10;
    if (kind == 11) goto k11;
    goto end;
k6:
    if (r < 10) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 18) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k7:
    if (r < 14) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 19) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k8:
    if (r < 6) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 10) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k9:
    if (r < 12) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 18) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k10:
    if (r < 4) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 14) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k11:
    if (r < 12) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 18) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
end:
    return 1;
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset


int fn_1_4580C0(void) { return 1; }

/* Tells a talk of MLB Life if the player is in the majors. */
u8 LifeTalkChoice_IsInMajors(void *arg0) {
    extern int Life_IsPlayerInMajors(void *);
    return Life_IsPlayerInMajors(arg0);
}

/* Tells a talk of MLB Life which league won the All-Star Game. */
u8 LifeTalkChoice_GetAllStarWinner(void) {
    u32 x;
    s32 r;
    void *p;
    u8 y;
    Season_GetYearIndex();
    r = AllStar_GetHostLeague();
    p = Schedule_GetAllStarGame();
    x = (u8)Schedule_GetScore(p, 1);
    y = Schedule_GetScore(p, 0);
    if (y > x) {
        return r;
    }
    if (r == 0) {
        return 1;
    }
    return r;
}

extern s32 Life_GetSpouse(void);
extern s32 Life_GetFiancee(void);
extern s32 Random_GetRange(s32, s32);
extern void InsertPanel_Create(void *);
/* Tells if the MLB Life player has neither wife nor fiancee. */
BOOL Life_IsSingle(void) {
    if (Life_GetSpouse() == 0 && Life_GetFiancee() == 0) {
        return TRUE;
    }
    return FALSE;
}

#pragma dont_inline on
/* Decides by chance if a contact says yes: 6 to 11 out of 10 by the trust. */
u8 LifeTalkChoice_RollYes(void) {
    s32 n = LifeContact_GetTrust(LifePhoneMenu_GetCalled()) / 20 + 6;
    return Random_GetRange(1, 10) <= n;
}
#pragma dont_inline reset
extern MenuCallback lbl_1_data_13A250[];
extern Unk8003E330* SpeechWindow_Create(Unk8003E330*);
/* Gives the window with the words of an MLB Life talk its starting values. */
void* LifeSpeechWindow_Create(u32* arg0) {
    SpeechWindow_Create((Unk8003E330*)arg0);
    *arg0 = (u32)((u8 *)lbl_1_data_13A250);
    return arg0;
}

extern void SpeechWindow_Destroy(void*, int);
#pragma scheduling reset
/* Deletes the window with the words of an MLB Life talk and what it holds. */
s32 LifeSpeechWindow_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SpeechWindow_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
/* Creates the window with the words of an MLB Life talk. */
extern "C" VObj4556F8 *LifeSpeechWindow_New(void *arg0) {
    VObj4556F8 *p = (VObj4556F8 *)Memory_New(0x210);
    if (p != NULL) {
        p = (VObj4556F8 *)LifeSpeechWindow_Create((u32 *)p);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        p->vf24();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Puts up the window with the words of an MLB Life talk. */
void LifeSpeechWindow_Build(void) {
    SpeechWindow_Build();
}

void* SpeechWindow_GetKind();
extern void *LifeSpeechWindow_GetFileRow();
/* Gives the files of texts and pictures used by the kind of talk on screen. */
void LifeSpeechWindow_GetFiles(void) { LifeSpeechWindow_GetFileRow(SpeechWindow_GetKind()); }

/* Tells which set of talks a speech window is reading. */
void *SpeechWindow_GetKind(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x54);
}

void* fn_1_458554(void);
extern void* lbl_1_data_13A248[];
void* fn_1_458554(void) { return lbl_1_data_13A248[0]; }

/* Asks the question a talk needs to choose which way it goes on. */
void *LifeSpeechWindow_CheckChoice(s32 arg0, s32 arg1) {
    return ScriptValue_Read(((u8 *)lbl_1_data_13A080) + arg1 * 8);
}

/* Finds the files of one set of talks of MLB Life. */
void *LifeSpeechWindow_GetFileRow(s32 arg0) {
    return (u8 *)lbl_1_rodata_2B160 + arg0 * 24;
}

int fn_1_458588(void) { return 1; }

#pragma dont_inline on
/* Gives the panel with a contract offer of MLB Life its starting values. */
void *LifeOfferPanel_Create(void *arg0, void *arg1, void *arg2) {
    u8 *p = (u8 *)arg0;
    InsertPanel_Create(arg0);
    *(u32 *)p = (u32)((u8 *)lbl_1_data_13A2E8);
    *(Unk13A2D0 *)(p + 0x170) = (*(Unk13A2D0 *)lbl_1_data_13A2D0);
    Picture_Create(p + 0x180);
    *(s32 *)(p + 0x280) = 0;
    *(s32 *)(p + 0x284) = 0;
    Picture_Create(p + 0x290);
    *(s32 *)(p + 0x390) = 0;
    Picture_Create(p + 0x3A0);
    Picture_Create(p + 0x4A0);
    Math_ClearVec4(p + 0x5A0);
    *(s32 *)(p + 0x5B0) = 0;
    Picture_Create(p + 0x5C0);
    return arg0;
}
#pragma dont_inline reset

/* Deletes the panel with a contract offer of MLB Life and what it holds. */
void *LifeOfferPanel_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(arg0 + 0x5C0, -1);
        Picture_Destroy(arg0 + 0x4A0, -1);
        Picture_Destroy(arg0 + 0x3A0, -1);
        Picture_Destroy(arg0 + 0x290, -1);
        Picture_Destroy(arg0 + 0x180, -1);
        InsertPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *LifeOfferPanel_Create(void *, void *, void *);
extern void Picture_Destroy(void *, int);
extern void InsertPanel_Destroy(void *, int);
/* Creates the panel with a contract offer of MLB Life. */
void *LifeOfferPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x6C0);
    if (p != 0) {
        p = LifeOfferPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void UpdateTask_End_4B1C(void *);
#pragma cplusplus on
class VObj458754 {
public:
    virtual ~VObj458754();
};
/* Frees what the panel of a contract offer made. */
extern "C" void LifeOfferPanel_Release(void *arg0) {
    if (*(VObj458754 **)((char *)arg0 + 0x390) != 0) {
        delete *(VObj458754 **)((char *)arg0 + 0x390);
        *(VObj458754 **)((char *)arg0 + 0x390) = 0;
    }
    if (*(VObj458754 **)((char *)arg0 + 0x284) != 0) {
        delete *(VObj458754 **)((char *)arg0 + 0x284);
        *(VObj458754 **)((char *)arg0 + 0x284) = 0;
    }
    if (*(VObj458754 **)((char *)arg0 + 0x280) != 0) {
        delete *(VObj458754 **)((char *)arg0 + 0x280);
        *(VObj458754 **)((char *)arg0 + 0x280) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" u8 LifeOffer_GetYears(u8 *arg0);
extern "C" u16 Life_GetPlayerId(void);
extern "C" int Pane_GetX(...);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_2B1F0;
#pragma dont_inline on
extern s32 lbl_1_data_13A298[];
extern s32 lbl_1_data_13A2A8[];
typedef struct { f32 x, y; } __attribute__((aligned(16))) Vec45880C;
typedef struct S45880C { u8 pad0[0x180]; u8 x180[0x100]; void *x280; void *x284; u8 x288[8]; u8 x290[0x100]; void *x390; u8 pad394[0xC]; u8 x3a0[0x100]; u8 x4a0[0x100]; Vec45880C x5a0; s32 x5b0; u8 pad5b4[0xC]; u8 x5c0[4]; } S45880C;
typedef struct { s32 a, b; u8 c; } Dig45880C;
#pragma cplusplus on
extern "C" u32 Life_GetSalary(void);
#pragma cplusplus reset
const struct Rod2B128 lbl_1_rodata_2B128 = { 4269, 0, 0, 0 };
const f64 lbl_1_rodata_2B138[1] = { 4503601774854144.0 };
__declspec(section ".rodata") s32 lbl_1_rodata_2B140[4] = { 4345, 4340, 0, 0 };
const f32 lbl_1_rodata_2B150 = 100.0f;
const f32 lbl_1_rodata_2B154 = 120.0f;
const f64 lbl_1_rodata_2B158[1] = { 4503599627370496.0 };
const u8 lbl_1_rodata_2B160[144] = {
    0, 0, 15, 132, 64, 0, 181, 220, 64, 4, 16, 44, 64, 4, 46, 48, 0, 0, 3, 143, 64, 0, 0, 32, 0, 0, 15, 134, 64, 1,
    31, 168, 64, 4, 234, 136, 64, 5, 22, 228, 0, 0, 3, 120, 64, 0, 0, 32, 0, 0, 15, 133, 64, 0, 131, 60, 64, 2, 84,
    200, 64, 2, 104, 88, 0, 0, 0, 225, 64, 0, 0, 32, 0, 0, 15, 177, 64, 0, 159, 52, 64, 3, 55, 244, 64, 3, 82, 224,
    0, 0, 1, 170, 64, 0, 0, 32, 0, 0, 15, 178, 64, 0, 15, 116, 64, 0, 20, 92, 64, 0, 22, 68, 0, 0, 0, 10, 64, 0, 0,
    32, 0, 0, 15, 179, 64, 0, 7, 88, 64, 0, 10, 104, 64, 0, 11, 160, 0, 0, 0, 12, 64, 0, 0, 32
};

/* Builds the panel of a contract offer of MLB Life: salary, years and present pay. */
void LifeOfferPanel_Build(S45880C *self) {
    Vec45880C vD0;
    Dig45880C dg __attribute__((aligned(16)));
    Vec45880C vB0, vA0, v90, v80, v70, v60, v50, v40, v30, v20, v10;
    u32 i;
    u32 a;
    s32 w1, w2;
    s32 n;
    ((void (*)())Life_GetPlayerId)();
    self->x280 = (void *)SurfBuilder_Create(0x40);
    for (i = 0; i < 4; i++) {
        if ((u8)i != 3) {
            SurfBuilder_AddFromFile(self->x280, 0x1116, lbl_1_data_13A298[(u8)i]);
        } else if (LifeOffer_GetYears(LifeOffer_Get()) <= 1) {
            SurfBuilder_AddFromFileAtPlace(self->x280, 0x1116, lbl_1_data_13A298[(u8)i], 0x1116, 0x400000C0);
        } else {
            SurfBuilder_AddFromFileAtPlace(self->x280, 0x1116, 0x400009B0, 0x1116, 0x400000C0);
        }
    }
    Screen_AttachNode(self->x180, ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->x180, 0);
    Picture_SetData(self->x180, SurfBuilder_Build(self->x280, 1));
    self->x284 = (void *)NumberText_Create(((void *(*)(void *))InsertPanel_GetParent)(self), 2, 0x10);
    Pane_SetRoot(self->x284, 0);
    NumberText_SetAlign(self->x284, 1);
    NumberText_SetColor(self->x284, 4);
    NumberText_SetWithCommas(self->x284, Life_GetSalary() * 100, 0);
    SeasonLayout_GetPicturePosition(&vD0, 0x1116, 0x400000B4);
    Pane_SetPosXY(self->x284, vD0.x, vD0.y);
    Screen_AttachNode(self->x5c0, ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->x5c0, 0);
    Picture_Load(self->x5c0, 0x1116, lbl_1_data_13A2A8[LifeOffer_GetYears(LifeOffer_Get())]);
    SeasonLayout_GetPicturePosition(&v90, 0x1116, 0x400000C8);
    Math_CopyVec4_F118(&vD0, &v90);
    Pane_SetPosXY(self->x5c0, vD0.x, vD0.y);
    a = LifeOffer_GetSalary(LifeOffer_Get()) * 100;
    SeasonLayout_GetPicturePosition(&v70, 0x1116, 0x40000098);
    {
        f32 f = v70.x;
        SeasonLayout_GetPicturePosition(&v80, 0x1116, 0x40000094);
        w1 = v80.x - f;
    }
    SeasonLayout_GetPicturePosition(&v50, 0x1116, 0x400000A0);
    {
        f32 f = v50.x;
        SeasonLayout_GetPicturePosition(&v60, 0x1116, 0x40000098);
        w2 = v60.x - f;
    }
    {
        s32 m;
        s16 x;
        dg.a = 0;
        dg.b = 0;
        dg.c = 0;
        n = 0;
        while (a != 0) {
            ((u8 *)&dg)[(u8)n] = a % 10;
            a /= 10;
            n++;
        }
        self->x390 = (void *)SurfBuilder_Create(0x40);
        x = -(w1 * ((u8)n - 1) + w2 * (((u8)n - 1) / 3));
        for (m = n; (u8)m != 0; m--) {
            if ((u8)m % 3 == 1) {
                SurfBuilder_AddFromFileAt(self->x390, 0x1116, lbl_1_data_13A2A8[((u8 *)&dg)[(u8)m - 1]], x, 0);
                x += w1;
                if ((u8)m != 1) {
                    SurfBuilder_AddFromFileAt(self->x390, 0x1116, 0x400007B0, x, 0);
                    x += w2;
                }
            } else {
                SurfBuilder_AddFromFileAt(self->x390, 0x1116, lbl_1_data_13A2A8[((u8 *)&dg)[(u8)m - 1]], x, 0);
                x += w1;
            }
        }
    }
    Screen_AttachNode(self->x290, ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->x290, 0);
    Picture_SetData(self->x290, SurfBuilder_Build(self->x390, 1));
    SeasonLayout_GetPicturePosition(&v40, 0x1116, 0x400000A4);
    Math_CopyVec4_F118(&vD0, &v40);
    SeasonLayout_GetPicturePosition(&v30, 0x1116, 0x400000AC);
    {
        s32 k = v30.x - vD0.x;
        Pane_SetPosXY(self->x290, vD0.x + ((u8)n - 6) * k - (((u8)n - 6) / 3) * w2, vD0.y);
    }
    Screen_AttachNode(self->x3a0, ((void *(*)(void *))InsertPanel_GetParent)(self));
    Pane_SetRoot(self->x3a0, 0);
    Picture_Load(self->x3a0, 0x1116, 0x400007F8);
    SeasonLayout_GetPicturePosition(&vB0, 0x1116, 0x400000A8);
    SeasonLayout_GetPicturePosition(&vA0, 0x1116, 0x400000B0);
    if ((u8)n > 6) {
        s32 e;
        s32 p;
        f32 f = ((f32 (*)(void *))Pane_GetX)(self->x290);
        e = -(w1 * ((u8)n - 1) + w2 * (((u8)n - 1) / 3)) - w1;
        p = e + f - 5.0f;
        Pane_SetPosXY(self->x3a0, p, vA0.y);
    } else {
        Pane_SetPosXY(self->x3a0, vB0.x, vB0.y);
    }
    {
        u32 b = Life_GetSalary() * 100;
        s32 c;
        u32 m;
        u32 q;
        for (c = 0; b != 0; c++) b /= 10;
        Screen_AttachNode(self->x4a0, ((void *(*)(void *))InsertPanel_GetParent)(self));
        Pane_SetRoot(self->x4a0, 0);
        Picture_Load(self->x4a0, 0x1116, 0x400008FC);
        SeasonLayout_GetPicturePosition(&v20, 0x1116, 0x400000B8);
        Math_CopyVec4_F118(&self->x5a0, &v20);
        SeasonLayout_GetPicturePosition(&v10, 0x1116, 0x400000BC);
        { f32 w = v10.x; self->x5b0 = self->x5a0.x - w; }
        { s32 off = ((u8)c - 1) * self->x5b0; u8 q8 = (u8)c / 3;
        if ((u8)c == 6 || (u8)c == 9) q8--;
        { s32 gap = q8 * 9; Pane_SetPosXY(self->x4a0, self->x5a0.x - off - gap, self->x5a0.y); } }
    }
}
#pragma dont_inline reset


/* Gives the years of a contract offer of MLB Life. */
u8 LifeOffer_GetYears(u8 *arg0) {
    return arg0[8];
}

void InsertPanel_LoadFiles(void *, Unk2B200 *);
s32 Input_IsAcceptPressed(s32);
void InsertPanel_SetStepDone(void *, s32);
void InsertPanel_Update(void *);
const f64 lbl_1_rodata_2B1F8[1] = { 4503601774854144.0 };

/* Asks for the files the panel with a contract offer of MLB Life needs. */
void LifeOfferPanel_RequestFiles(void *arg0) {
    Unk2B200 s = {0x1116, 0};
    InsertPanel_LoadFiles(arg0, &s);
}

/* Closes the contract offer when the accept button is pressed. */
void LifeOfferPanel_WaitAccept(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        InsertPanel_SetStepDone(arg0, 1);
    }
}

/* Runs one frame of the panel with the contract offer. */
void LifeOfferPanel_Update(void *arg0) {
    InsertPanel_Update(arg0);
}

extern u16 Life_GetPlayerId(void);
extern s32 Contract_WillBeFreeAgent(u16, int);
extern void Contract_ApplyNextSalary(u16);
extern void Contract_SetYears(u16, int);
extern s32 Season_IsPeriodEnd(s32, int, s32);
extern s32 Input_IsDeletePressed(void *);
extern void *lbl_1_data_13A2DC[];
/* On the last day to renew, signs the MLB Life player for one more year without asking. */
void Contract_ForceLifeRenewal(u8 *arg0) {
    void *p;
    s32 flag = 0;
    u16 id;
    if (Contract_WillBeFreeAgent(Life_GetPlayerId(), 0) == 0) {
        p = Season_GetToday();
        if (Season_IsPeriodEnd(Season_GetCalendar(), 0xC, (s32)p) != 0) {
            flag = 1;
        }
    }
    if (Input_IsDeletePressed(0) != 0) {
        flag = 1;
    }
    if (flag != 0) {
        id = Life_GetPlayerId();
        Contract_ApplyNextSalary(id);
        Contract_SetYears(id, 1);
        *(Blk12x *)(arg0 + 0x170) = *(Blk12x *)((u32 *)lbl_1_data_13A2DC);
    }
}

void fn_1_459044(void) {
}

/* Gives the part of the season that tells the news of draft day in MLB Life its starting values. */
void *LifeDraftNews_Create(void *arg0) {
    extern void DayTasks_Create(void *);
    extern MenuCallback lbl_1_data_13A348[12];
    DayTasks_Create(arg0);
    *(void **)arg0 = lbl_1_data_13A348;
    ((u8 *)arg0)[0x44] = 0;
    return arg0;
}

extern void DayTasks_Destroy(void*, int);
#pragma scheduling on
/* Deletes the part of the season that tells the news of draft day in MLB Life and what it holds. */
void *LifeDraftNews_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        DayTasks_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
#pragma cplusplus on
class VObj4590E4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
extern "C" void *Memory_New(u32);
extern "C" void Task_Start(void *, void *, s32);
extern "C" void *LifeDraftNews_Create(void *);
#pragma dont_inline on
/* Creates the part of the season that tells the news of draft day in MLB Life. */
extern "C" void *LifeDraftNews_New(void *arg0) {
    VObj4590E4 *p = (VObj4590E4 *)Memory_New(0x48);
    if (p != 0) {
        p = (VObj4590E4 *)LifeDraftNews_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p->vf28();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset
void fn_1_459160(void *arg0) {
    extern void fn_1_5E6E0C(void *);
    fn_1_5E6E0C(arg0);
}

#pragma cplusplus on
/* Queues the news of the first pick of the draft. */
extern "C" void LifeDraft_ShowNews(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 *obj;
    s32 a[3];
    fn_1_5E6E10(arg0);
    if (Draft_Get() != 0 && Draft_IsBusy(Draft_Get()) == 0 && self[0x44] == 0) {
        LifeNews_AddHeading();
        a[2] = 0;
        fn_1_5E870C(&a[0]);
        Draft_GetUserPicks(&a[0], &a[1], &a[2]);
        obj = (u8 *)((VObj459164 *)SeasonMessage_GetQueue())->vf14(0x36, 0);
        fn_1_459228(obj + 0x2B8, &a[0]);
        *(u16 *)(obj + 4) = *(u16 *)&a[1];
        *(u16 *)(obj + 6) = *((u16 *)&a[1] + 1);
        self[0x44] = 1;
    }
}

extern "C" void fn_1_459228(void *arg0, void *__restrict arg1) {
    u8 *dst = (u8 *)arg0;
    u8 *src = (u8 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
}

#pragma cplusplus reset
extern void* Memory_New(u32);
extern void Task_Start(void*, void*, s32);
extern void* Draft_Get(void);
extern s32 Draft_IsBusy(void*);
extern s32 DayTasks_IsBusy(void*);
extern void Season_RunDayEvents(void*);
extern void Season_RunNightEvents(void);
extern void* Season_GetToday(void);
extern s32 Season_IsInPeriod(s32, s32, void*);
extern s32 Season_IsRuleDay(s32, s32, void*);
extern void WinterFreeAgents_New(void);
extern void *WinterFreeAgents_Get(void);
extern void fn_1_5F14D4(void);
extern void WinterFreeAgents_AnswerOffers(void);
extern void WinterFreeAgents_EndDay(void);
extern void WinterFreeAgents_Free(void);
extern void Draft_New(void*);
extern void Draft_Begin(void*, s32);
void* LifeTalkContractCall_Create(void* arg0);
s32 LifeTalkCall_GetNumber(s32 *arg0, s32 arg1);
void LifeTalkContractCall_SetNumber(void *arg0, s32 arg1);
void* fn_1_5E6E14(void);
extern void Draft_Kill(void*);
/* Throws away the data of the draft when its news are over. */
void LifeDraftNews_Release(void) { Draft_Kill(fn_1_5E6E14()); }

#pragma cplusplus on
class Unk459260 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};

/* Runs the events of the night in the league, and creates the draft on its day. */
extern "C" void LifeSeason_RunNightEvents(Unk459260 *arg0) {
    Season_RunNightEvents();
    if (Season_IsInPeriod(Season_GetCalendar(), 0xd, Season_GetToday()) != 0) {
        WinterFreeAgents_New();
        WinterFreeAgents_Get();
        fn_1_5F14D4();
        WinterFreeAgents_Get();
        WinterFreeAgents_AnswerOffers();
        WinterFreeAgents_Get();
        WinterFreeAgents_EndDay();
        WinterFreeAgents_Free();
    }
    if (Season_IsRuleDay(Season_GetCalendar(), 0, Season_GetToday()) != 0) {
        Draft_New(arg0);
        Draft_Begin(Draft_Get(), 1);
    }
    arg0->vf24();
}

/* Runs the events of the day in the league of MLB Life. */
extern "C" void LifeSeason_RunDayEvents(Unk459260 *arg0) {
    Season_RunDayEvents(arg0);
    arg0->vf24();
}
#pragma cplusplus reset

extern void* Memory_New(u32);
extern void Task_Start(void*, void*, s32);
extern void* Draft_Get(void);
extern s32 Draft_IsBusy(void*);
extern s32 DayTasks_IsBusy(void*);
extern void Season_RunDayEvents(void*);
extern void Season_RunNightEvents(void);
extern void* Season_GetToday(void);
extern s32 Season_IsInPeriod(s32, s32, void*);
extern s32 Season_IsRuleDay(s32, s32, void*);
extern void WinterFreeAgents_New(void);
extern void *WinterFreeAgents_Get(void);
extern void fn_1_5F14D4(void);
extern void WinterFreeAgents_AnswerOffers(void);
extern void WinterFreeAgents_EndDay(void);
extern void WinterFreeAgents_Free(void);
extern void Draft_New(void*);
extern void Draft_Begin(void*, s32);
void* LifeTalkContractCall_Create(void* arg0);
s32 LifeTalkCall_GetNumber(s32 *arg0, s32 arg1);
void LifeTalkContractCall_SetNumber(void *arg0, s32 arg1);
/* Tells if the draft or another part of the season still has something to tell. */
s32 LifeDraftNews_IsBusy(void *arg0) {
    if (Draft_Get() != 0 && Draft_IsBusy(Draft_Get()) != 0) {
        return 1;
    }
    return DayTasks_IsBusy(arg0);
}

extern MenuCallback lbl_1_data_13A378[10];
extern Unk8003E330* TalkCall_Create(Unk8003E330*);
#pragma dont_inline on
/* Gives the thing a talk does when it is about the contract its starting values. */
void* LifeTalkContractCall_Create(void* arg0) {
    register Unk8003E330* self = (Unk8003E330*)arg0;
    TalkCall_Create(self);
    self->unk0 = lbl_1_data_13A378;
    return self;
}
#pragma dont_inline reset

extern void TalkCall_Destroy(void*, int);
#pragma scheduling reset
/* Deletes the thing a talk does when it is about the contract and what it holds. */
s32 LifeTalkContractCall_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkCall_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Creates the thing a talk does when it is about the contract. */
void* LifeTalkContractCall_New(void *arg0, s32 *arg1) {
    void *p = Memory_New(0x3c);
    if (p != 0) {
        p = LifeTalkContractCall_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        LifeTalkContractCall_SetNumber(p, LifeTalkCall_GetNumber(arg1, 0));
    }
    return p;
}

/* Reads the number of the action a talk asks for. */
s32 LifeTalkCall_GetNumber(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

/* Sets which action about the contract a talk will do. */
void LifeTalkContractCall_SetNumber(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

/* Keeps the offer of the club the player chose, to sign it at the end of the talk. */
s32 LifeOffer_KeepSigned(s32 arg0) {
    extern u8 gLifeSignedOffer[];
    extern s32 RosterRow_Copy(u8*, s32);
    return RosterRow_Copy(gLifeSignedOffer, arg0);
}
#pragma cplusplus on
class VObjC0 {
public:
    virtual void vf08();
    virtual void vf0C();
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
    virtual void vfC0(int, int);
};
/* Goes on from the end of an MLB Life match to the final score. */
extern "C" s32 LifeMatchEnd_SelectOption(VObjC0 *arg0) {
    arg0->vfC0(0x193, 0);
    return 1;
}

/* Leaves the final score of an MLB Life match for the next screen. */
extern "C" s32 LifeMatchResult_SelectOption(VObjC0 *arg0) {
    arg0->vfC0(0x194, 0);
    return 1;
}

#pragma cplusplus on
/* Goes back from the final score of an MLB Life match. */
extern "C" int LifeMatchResult_GoBack(VObj4556F8 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the panel that asks for the draft round of the new player. */
extern "C" VObj4556F8 *LifeDraftPanel_New(void *arg0, void *arg1) {
    VObj4556F8 *p = (VObj4556F8 *)Memory_New(0x7D0);
    if (p != 0) {
        p = (VObj4556F8 *)LifeDraftPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf50(arg1);
    return p;
}

extern "C" void *LifeInputPanel_Create(void *);
extern "C" void LifeInputPanel_Destroy(void *, int);
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void __destroy_arr(void *, void *, int, int);
extern "C" void ListCursor_Create(void *);
extern "C" void ListCursor_Destroy(void *, int);
extern "C" MenuCallback lbl_1_data_1391C8[];
/* Starts the panel that asks in which round the new player was drafted. */
extern "C" void *LifeDraftPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1391C8);
    *(u32 *)((u8 *)arg0 + 0x134) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    __construct_array((u8 *)arg0 + 0x240, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    *(u32 *)((u8 *)arg0 + 0x740) = 0;
    ListCursor_Create((u8 *)arg0 + 0x744);
    Math_ClearVec4((u8 *)arg0 + 0x7B0);
    *(u32 *)((u8 *)arg0 + 0x7C0) = 0;
    *(u32 *)((u8 *)arg0 + 0x7C4) = 0;
    return arg0;
}

class Obj45632C {
public:
    virtual ~Obj45632C();
};
extern "C" void LifeInputPanel_Release(void *);

/* Deletes the panel of the draft round. */
extern "C" void *LifeDraftPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x744, -1);
        __destroy_arr((u8 *)arg0 + 0x240, (void *)Picture_Destroy, 0x100, 5);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Frees what the panel of the draft round made. */
extern "C" void LifeDraftPanel_Release(void *arg0) {
    Obj45632C *p = *(Obj45632C **)((u8 *)arg0 + 0x134);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x134) = 0;
    }
    p = *(Obj45632C **)((u8 *)arg0 + 0x740);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x740) = 0;
    }
    LifeInputPanel_Release(arg0);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* MLB Life message (0x50-byte text slots from +0x28, see LifeTalk_SetText). */
struct LifeMsg4594F4 {
    u8 pad0[0x10];
    s32 team;
    u8 pad14[4];
    u32 value;
    u8 pad1C[0xC];
    u16 text[40];
};
class MsgMgr4594F4 {
public:
    virtual void vf08();
    virtual LifeMsg4594F4 *vf0C(s32, s32);
    virtual void vf10();
    virtual LifeMsg4594F4 *vf14(s32, s32);
};
/* Free-agent market row (0x4C bytes, RosterRow_Create / RosterRow_CreateWithValues). */
struct Row4594F4 {
    u32 unk0;
    u32 salary;
    u32 years;
    s32 id;
    s32 team;
    s32 signTeam;
    u8 pad18[0x34];
};
extern "C" void fn_1_5E7784(void *);
extern "C" void TalkCall_SetDone(void *, u8);
extern "C" u32 Life_GetNextSalary(void);
extern "C" u32 Life_GetSalary(void);
extern "C" void Life_SetNextSalary(u32);
extern "C" void Life_AddMoney(s32);
extern "C" void fn_1_4A3974(u32);
extern "C" void Life_SignContract(u32, s32);
extern "C" void LifeRank_CheckSalary(u32);
extern "C" u16 *LifeText_FormatDollars(u32);
extern "C" void Life_AddSigningToHistory(s32, s32);
extern "C" void WinterFreeAgents_SignFromRow(void *, void *);
extern "C" void RosterRow_Create(void *);
extern "C" void Life_JoinNewTeam(void);
extern "C" void RosterRow_Copy(void *, void *);
extern "C" u8 gLifeSignedOffer[];

#pragma dont_inline on
/* Says how much the salary goes up or down with the new contract. */
extern "C" void LifeOffer_TalkAboutRaise(u8 *arg0) {
    fn_1_5E7784(arg0);
    if (*(s32 *)(arg0 + 0x38) == 3) {
        void *p;
        u32 pct;
        LifeMsg4594F4 *msg;
        u16 *str;
        s32 i;
        Life_SignContract(Life_GetNextSalary(), 1);
        LifeRank_CheckSalary(Life_GetNextSalary());
        p = LifeOffer_Get();
        pct = Life_GetSalary();
        pct = (u32)(LifeOffer_GetSalary((int *)p) * 100) / pct;
        if (pct > 100) {
            msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf0C(0x326, 1);
            msg->value = pct - 100;
        } else if (pct < 100) {
            msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf0C(0x327, 1);
            msg->value = 100 - pct;
        } else {
            msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf0C(0x328, 1);
        }
        str = LifeText_FormatDollars(LifeOffer_GetSalary((int *)p) * 100);
        for (i = 0; i < 40; i++) {
            msg->text[i] = str[i];
            if (str[i] == 0xFFFF) break;
        }
        msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf14(0x69, 1);
        msg->value = Life_GetNextSalary() * 5;
        str = LifeText_FormatDollars(Life_GetNextSalary() * 5 / 100 * 100);
        for (i = 0; i < 40; i++) {
            msg->text[i] = str[i];
            if (str[i] == 0xFFFF) break;
        }
        Life_AddMoney(-(s32)(Life_GetNextSalary() * 5 / 100));
    }
    if (*(s32 *)(arg0 + 0x38) == 4) {
        fn_1_4A3974(1);
    }
    if (*(s32 *)(arg0 + 0x38) == 0x31) {
        Row4594F4 empty;
        LifeMsg4594F4 *msg = ((MsgMgr4594F4 *)SeasonMessage_GetQueue())->vf0C(0x336, 1);
        msg->team = ((Row4594F4 *)gLifeSignedOffer)->signTeam;
        Life_AddSigningToHistory(((Row4594F4 *)gLifeSignedOffer)->signTeam, 0);
        Life_SetNextSalary(((Row4594F4 *)gLifeSignedOffer)->salary);
        WinterFreeAgents_SignFromRow(WinterFreeAgents_Get(), gLifeSignedOffer);
        WinterFreeAgents_Free();
        RosterRow_Create(&empty);
        RosterRow_Copy(gLifeSignedOffer, &empty);
        Life_JoinNewTeam();
    }
    TalkCall_SetDone(arg0, 1);
}
#pragma dont_inline reset
#pragma cplusplus reset

MenuCallback lbl_1_data_138DC8[62] = {
    0, 0, (MenuCallback)LifePreMatchMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)PreMatchMenu_Release, (MenuCallback)LifePreMatchMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)LifePreMatchMenu_LoadFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)PreMatchMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)PreMatchMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)MenuScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)LifePreMatchMenu_SelectOption, (MenuCallback)LifePreMatchMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)LifePreMatchMenu_BuildHelp, (MenuCallback)PreMatchMenu_BuildParts,
    (MenuCallback)PreMatchMenu_BuildButtons, (MenuCallback)PreMatchMenu_FillLineups,
    (MenuCallback)fn_1_455AA4,
};
MenuCallback lbl_1_data_138EC0[62] = {
    0, 0, (MenuCallback)LifeOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)OrderMenu_Release, (MenuCallback)LifeOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)LifeOrderMenu_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)OrderMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)OrderMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)OrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)LifeOrderMenu_SelectOption, (MenuCallback)LifeOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)OrderMenu_BuildParts, (MenuCallback)OrderMenu_FillLists, (MenuCallback)OrderMenu_DrawCursor,
    (MenuCallback)OrderMenu_IsCpuSide, (MenuCallback)LifeOrderMenu_BuildHelp,
};
MenuCallback lbl_1_data_138FB8[62] = {
    0, 0, (MenuCallback)LifeMatchEnd_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)GameSummary_Release, (MenuCallback)LifeMatchEnd_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)LifeMatchEnd_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)GameSummary_StartBuild, (MenuCallback)GameSummary_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)GameSummary_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)GameSummary_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)GameSummary_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)LifeMatchEnd_SelectOption, (MenuCallback)fn_1_455FEC, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_F68F0,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)ResultScreen_BuildParts,
    (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam, (MenuCallback)GameSummary_BuildParts,
    (MenuCallback)GameSummary_OnEntered, (MenuCallback)GameSummary_BuildTeamLogos, (MenuCallback)GameSummary_Accept,
    (MenuCallback)GameSummary_Cancel,
};
MenuCallback lbl_1_data_1390B0[64] = {
    0, 0, (MenuCallback)LifeMatchResult_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)MatchResult_Release, (MenuCallback)LifeMatchResult_LoadFiles,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)LifeMatchResult_LoadLogos,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)MatchResult_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)MatchResult_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)MatchResult_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)MatchResult_HideCursor, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)LifeMatchResult_SelectOption, (MenuCallback)LifeMatchResult_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)ResultScreen_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)MatchResult_BuildParts, (MenuCallback)MatchResult_PlaceCursor,
    (MenuCallback)MatchResult_BuildTeams, (MenuCallback)MatchResult_BuildCursor,
    (MenuCallback)MatchResult_Accept, (MenuCallback)MatchResult_Cancel, 0,
};
s32 lbl_1_data_1391B0[6] = { 0x40072430, 0x40072478, 0x400724c0, 0x40072508, 0x40072550, 0x40072598 };
MenuCallback lbl_1_data_1391C8[28] = {
    0, 0, (MenuCallback)LifeDraftPanel_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeDraftPanel_RunStep, (MenuCallback)LifeDraftPanel_Release, (MenuCallback)LifeInputPanel_SetLevel,
    (MenuCallback)LifeInputPanel_SetVisible, (MenuCallback)LifeInputPanel_IsVisible,
    (MenuCallback)LifeInputPanel_SetPoint, (MenuCallback)LifeInputPanel_SetPos,
    (MenuCallback)LifeInputPanel_GetPoint, (MenuCallback)LifeInputPanel_GetX,
    (MenuCallback)LifeInputPanel_GetY, (MenuCallback)LifeDraftPanel_HideCursor,
    (MenuCallback)LifeInputPanel_IsAccepted, (MenuCallback)LifeInputPanel_SetAccepted,
    (MenuCallback)LifeInputPanel_IsCancelled, (MenuCallback)LifeInputPanel_SetCancelled,
    (MenuCallback)LifeDraftPanel_Build, (MenuCallback)LifeInputPanel_RunState,
    (MenuCallback)LifeDraftPanel_Open, (MenuCallback)LifeDraftPanel_Update, (MenuCallback)fn_1_4569AC,
    (MenuCallback)LifeDraftPanel_KeepChoice, (MenuCallback)LifeInputPanel_NextStep,
    (MenuCallback)LifeInputPanel_PreviousStep,
};
void *lbl_1_data_139238[646] = {
    (void *)LifeTalkStage_New, (void *)0x3b, (void *)0x3, (void *)0x10000, 0, (void *)LifeStorePanel_New, 0, 0,
    (void *)0x1000000, (void *)0x1, (void *)LifeGrowthPanel_New, 0, (void *)0x3, 0, (void *)0x2,
    (void *)LifeEmptyPanel_New, 0, (void *)0x3, (void *)0x1000000, (void *)0x3, (void *)LifeBlankPanel_New, 0,
    (void *)0x3, (void *)0x1000000, (void *)0x4, (void *)LifeColorPanel_New, 0, (void *)0x3, (void *)0x1000000,
    (void *)0x5, (void *)LifeColorPanel_New, 0, (void *)0x3, 0, (void *)0x6, (void *)LifeOfferPanel_New, 0, (void *)0x3, 0,
    (void *)0x7, (void *)LifeClubOffersPanel_New, 0, (void *)0x3, 0, (void *)0x8, (void *)LifeTalkStage_New, 0,
    (void *)0x3, (void *)0x10000, (void *)0x9, (void *)LifeTalkStage_New, (void *)0x1, (void *)0x3, (void *)0x10000,
    (void *)0xa, (void *)LifeTalkStage_New, (void *)0x2, (void *)0x3, (void *)0x10000, (void *)0xb,
    (void *)LifeTalkStage_New, (void *)0x3, (void *)0x3, (void *)0x10000, (void *)0xc, (void *)LifeTalkStage_New,
    (void *)0x4, (void *)0x3, (void *)0x10000, (void *)0xd, (void *)LifeTalkStage_New, (void *)0x5, (void *)0x3,
    (void *)0x10000, (void *)0xe, (void *)LifeTalkStage_New, (void *)0x6, (void *)0x3, (void *)0x10000, (void *)0xf,
    (void *)LifeTalkStage_New, (void *)0x7, (void *)0x3, (void *)0x10000, (void *)0x10, (void *)LifeTalkStage_New,
    (void *)0x8, (void *)0x3, (void *)0x10000, (void *)0x11, (void *)LifeTalkStage_New, (void *)0x9, (void *)0x3,
    (void *)0x10000, (void *)0x12, (void *)LifeTalkStage_New, (void *)0xa, (void *)0x3, (void *)0x10000,
    (void *)0x13, (void *)LifeTalkStage_New, (void *)0xb, (void *)0x3, (void *)0x10000, (void *)0x14,
    (void *)LifeTalkStage_New, (void *)0xc, (void *)0x3, (void *)0x10000, (void *)0x15, (void *)LifeTalkStage_New,
    (void *)0xd, (void *)0x3, (void *)0x10000, (void *)0x16, (void *)LifeTalkStage_New, (void *)0xe, (void *)0x3,
    (void *)0x10000, (void *)0x17, (void *)LifeTalkStage_New, (void *)0xf, (void *)0x3, (void *)0x10000,
    (void *)0x18, (void *)LifeTalkStage_New, (void *)0x10, (void *)0x3, (void *)0x10000, (void *)0x19,
    (void *)LifeTalkStage_New, (void *)0x11, (void *)0x3, (void *)0x10000, (void *)0x1a, (void *)LifeTalkStage_New,
    (void *)0x12, (void *)0x3, (void *)0x10000, (void *)0x1b, (void *)LifeTalkStage_New, (void *)0x13, (void *)0x3,
    (void *)0x10000, (void *)0x1c, (void *)LifeTalkStage_New, (void *)0x14, (void *)0x3, (void *)0x10000,
    (void *)0x1d, (void *)LifeTalkStage_New, (void *)0x16, (void *)0x3, (void *)0x10000, (void *)0x1e,
    (void *)LifeTalkStage_New, (void *)0x17, (void *)0x3, (void *)0x10000, (void *)0x1f, (void *)LifeTalkStage_New,
    (void *)0x18, (void *)0x3, (void *)0x10000, (void *)0x20, (void *)LifeTalkStage_New, (void *)0x19, (void *)0x3,
    (void *)0x10000, (void *)0x21, (void *)LifeTalkStage_New, (void *)0x1b, (void *)0x3, (void *)0x10000,
    (void *)0x22, (void *)LifeTalkStage_New, (void *)0x1c, (void *)0x3, (void *)0x10000, (void *)0x23,
    (void *)LifeTalkStage_New, (void *)0x1d, (void *)0x3, (void *)0x10000, (void *)0x24, (void *)LifeTalkStage_New,
    (void *)0x1e, (void *)0x3, (void *)0x10000, (void *)0x25, (void *)LifeTalkStage_New, (void *)0x1f, (void *)0x3,
    (void *)0x10000, (void *)0x26, (void *)LifeTalkStage_New, (void *)0x20, (void *)0x3, (void *)0x10000,
    (void *)0x27, (void *)LifeTalkStage_New, (void *)0x21, (void *)0x3, (void *)0x10000, (void *)0x28,
    (void *)LifeTalkStage_New, (void *)0x22, (void *)0x3, (void *)0x10000, (void *)0x29, (void *)LifeTalkStage_New,
    (void *)0x23, (void *)0x3, (void *)0x10000, (void *)0x2a, (void *)LifeTalkStage_New, (void *)0x26, (void *)0x3,
    (void *)0x10000, (void *)0x2b, (void *)LifeTalkStage_New, (void *)0x28, (void *)0x3, (void *)0x10000,
    (void *)0x2c, (void *)LifeTalkStage_New, (void *)0x29, (void *)0x3, (void *)0x10000, (void *)0x2d,
    (void *)LifeTalkStage_New, (void *)0x2a, (void *)0x3, (void *)0x10000, (void *)0x2e, (void *)MonthlyAwardPanel_New, 0,
    (void *)0x3, (void *)0x1000000, (void *)0x2f, (void *)MonthlyAwardPanel_New, (void *)0x1, (void *)0x3, (void *)0x1000000,
    (void *)0x30, (void *)WeeklyAwardPanel_New, 0, (void *)0x3, (void *)0x1000000, (void *)0x31,
    (void *)LifeNewTeammatesPanel_New, 0, (void *)0x3, (void *)0x1000000, (void *)0x32, (void *)LifeCutInPanel_New,
    0, (void *)0x3, (void *)0x1000000, (void *)0x33, (void *)LifeCutInPanel_New, (void *)0x1, (void *)0x3,
    (void *)0x1000000, (void *)0x34, (void *)LifeCutInPanel_New, (void *)0x2, (void *)0x3, (void *)0x1000000,
    (void *)0x35, (void *)LifeCutInPanel_New, (void *)0x3, (void *)0x3, (void *)0x1000000, (void *)0x36,
    (void *)LifeCutInPanel_New, (void *)0x4, (void *)0x3, (void *)0x1000000, (void *)0x37,
    (void *)LifeCutInPanel_New, (void *)0x5, (void *)0x3, (void *)0x1000000, (void *)0x38,
    (void *)LifeCutInPanel_New, (void *)0x6, (void *)0x3, (void *)0x1000000, (void *)0x39,
    (void *)LifeCutInPanel_New, (void *)0x7, (void *)0x3, (void *)0x1000000, (void *)0x3a,
    (void *)LifeCutInPanel_New, (void *)0x8, (void *)0x3, (void *)0x1000000, (void *)0x3b,
    (void *)LifeCutInPanel_New, (void *)0x9, (void *)0x3, (void *)0x1000000, (void *)0x3c,
    (void *)LifeCutInPanel_New, (void *)0xa, (void *)0x3, (void *)0x1000000, (void *)0x3d,
    (void *)LifeCutInPanel_New, (void *)0xb, (void *)0x3, (void *)0x1000000, (void *)0x3e,
    (void *)LifeCutInPanel_New, (void *)0xc, (void *)0x3, (void *)0x1000000, (void *)0x3f,
    (void *)LifeCutInPanel_New, (void *)0xd, (void *)0x3, (void *)0x1000000, (void *)0x40,
    (void *)LifeCutInPanel_New, (void *)0xe, (void *)0x3, (void *)0x1000000, (void *)0x41,
    (void *)LifeCutInPanel_New, (void *)0xf, (void *)0x3, (void *)0x1000000, (void *)0x42,
    (void *)LifeCutInPanel_New, (void *)0x10, (void *)0x3, (void *)0x1000000, (void *)0x43,
    (void *)LifeCutInPanel_New, (void *)0x11, (void *)0x3, (void *)0x1000000, (void *)0x44,
    (void *)LifeCutInPanel_New, (void *)0x12, (void *)0x3, (void *)0x1000000, (void *)0x45,
    (void *)LifeCutInPanel_New, (void *)0x13, (void *)0x3, (void *)0x1000000, (void *)0x46,
    (void *)LifeCutInPanel_New, (void *)0x14, (void *)0x3, (void *)0x1000000, (void *)0x47,
    (void *)LifeCutInPanel_New, (void *)0x15, (void *)0x3, (void *)0x1000000, (void *)0x48,
    (void *)LifeCutInPanel_New, (void *)0x16, (void *)0x3, (void *)0x1000000, (void *)0x49,
    (void *)LifeCutInPanel_New, (void *)0x17, (void *)0x3, (void *)0x1000000, (void *)0x4a,
    (void *)LifeCutInPanel_New, (void *)0x18, (void *)0x3, (void *)0x1000000, (void *)0x4b,
    (void *)LifeCutInPanel_New, (void *)0x19, (void *)0x3, (void *)0x1000000, (void *)0x4c, (void *)LifeTourPanel_New, 0,
    (void *)0x3, (void *)0x1000000, (void *)0x4d, (void *)LifeTourPanel_New, (void *)0x1, (void *)0x3, (void *)0x1000000,
    (void *)0x4e, (void *)LifeTourPanel_New, (void *)0x2, (void *)0x3, (void *)0x1000000, (void *)0x4f,
    (void *)LifeTalkStage_New, (void *)0x1a, (void *)0x3, (void *)0x10000, (void *)0x50, (void *)LifeTalkStage_New,
    (void *)0x24, (void *)0x3, (void *)0x10000, (void *)0x51, (void *)LifeTalkStage_New, (void *)0x25, (void *)0x3,
    (void *)0x10000, (void *)0x52, (void *)LifeTalkStage_New, (void *)0x27, (void *)0x3, (void *)0x10000,
    (void *)0x53, (void *)LifeTalkStage_New, (void *)0x15, (void *)0x3, (void *)0x10000, (void *)0x54,
    (void *)LifeTalkStage_New, (void *)0x2b, (void *)0x3, (void *)0x10000, (void *)0x55, (void *)LifeTalkStage_New,
    (void *)0x2c, (void *)0x3, (void *)0x10000, (void *)0x56, (void *)LifeTalkStage_New, (void *)0x2d, (void *)0x3,
    (void *)0x10000, (void *)0x57, (void *)LifeTalkStage_New, (void *)0x2e, (void *)0x3, (void *)0x10000,
    (void *)0x58, (void *)LifeTalkStage_New, (void *)0x2f, (void *)0x3, (void *)0x10000, (void *)0x59,
    (void *)LifeTalkStage_New, (void *)0x30, (void *)0x3, (void *)0x10000, (void *)0x5a, (void *)LifeTalkStage_New,
    (void *)0x31, (void *)0x3, (void *)0x10000, (void *)0x5b, (void *)LifeTalkStage_New, (void *)0x32, (void *)0x3,
    (void *)0x10000, (void *)0x5c, (void *)LifeTalkStage_New, (void *)0x33, (void *)0x3, (void *)0x10000,
    (void *)0x5d, (void *)LifeTalkStage_New, (void *)0x34, (void *)0x3, (void *)0x10000, (void *)0x5e,
    (void *)LifeTalkStage_New, (void *)0x35, (void *)0x3, (void *)0x10000, (void *)0x5f, (void *)LifeTalkStage_New,
    (void *)0x36, (void *)0x3, (void *)0x10000, (void *)0x60, (void *)LifeTalkStage_New, (void *)0x37, (void *)0x3,
    (void *)0x10000, (void *)0x61, (void *)LifeTalkStage_New, (void *)0x38, (void *)0x3, (void *)0x10000,
    (void *)0x62, (void *)LifeTalkStage_New, (void *)0x39, (void *)0x3, (void *)0x10000, (void *)0x63,
    (void *)LifeChoicePanel_New, 0, (void *)0x3, 0, (void *)0x64, (void *)LifeChoicePanel_New, (void *)0x1,
    (void *)0x3, 0, (void *)0x65, (void *)LifeChoicePanel_New, (void *)0x2, (void *)0x3, 0, (void *)0x66,
    (void *)TradePanel_New, 0, (void *)0x3, (void *)0x1000000, (void *)0x67, (void *)LifeChoicePanel_New, (void *)0x3,
    (void *)0x3, 0, (void *)0x68, (void *)LifeChoicePanel_New, (void *)0x4, (void *)0x3, 0, (void *)0x69,
    (void *)LifeChoicePanel_New, (void *)0x5, (void *)0x3, 0, (void *)0x6a, (void *)LifeChoicePanel_New,
    (void *)0x6, (void *)0x3, 0, (void *)0x6b, (void *)LifeChoicePanel_New, (void *)0x7, (void *)0x3, 0,
    (void *)0x6c, (void *)LifeChoicePanel_New, (void *)0x8, (void *)0x3, 0, (void *)0x6d,
    (void *)LifeChoicePanel_New, (void *)0x9, (void *)0x3, 0, (void *)0x6e, (void *)LifeChoicePanel_New,
    (void *)0xa, (void *)0x3, 0, (void *)0x6f, (void *)LifeMoodPanel_New, 0, (void *)0x3, 0, (void *)0x70,
    (void *)LifeTalkStage_New, (void *)0x3a, (void *)0x3, (void *)0x10000, (void *)0x71, (void *)TitleLeadersPanel_New, 0,
    (void *)0x4, (void *)0x1010000, (void *)0x72, (void *)TitleLeadersPanel_New, (void *)0x1, (void *)0x4, (void *)0x1010000,
    (void *)0x73, (void *)TitleLeadersPanel_New, (void *)0x2, (void *)0x4, (void *)0x1010000, (void *)0x74,
    (void *)TitleLeadersPanel_New, (void *)0x3, (void *)0x4, (void *)0x1010000, (void *)0x75, (void *)AllStarVotesPanel_New, 0,
    (void *)0x4, (void *)0x1010000, (void *)0x76, (void *)AllStarVotesPanel_New, (void *)0x1, (void *)0x4, (void *)0x1010000,
    (void *)0x77, (void *)DraftPicksPanel_New, 0, (void *)0x3, (void *)0x1010000, (void *)0x78, (void *)RetiredPlayersPanel_New, 0,
    (void *)0x3, (void *)0x1010000, (void *)0x79, (void *)LifeUsedItemsPanel_New, 0, (void *)0x3, (void *)0x1000000,
    (void *)0x7a, (void *)LifeUsedItemsPanel_New, (void *)0x1, (void *)0x3, (void *)0x1000000, (void *)0x7b,
    (void *)LifeTourPanel_New, (void *)0x3, (void *)0x3, (void *)0x1000000, (void *)0x7c, (void *)LifeCutInPanel_New,
    (void *)0x1a, (void *)0x3, (void *)0x1000000, (void *)0x7d, (void *)LifeCutInPanel_New, (void *)0x1b,
    (void *)0x3, (void *)0x1000000, (void *)0x7e, (void *)LifeCutInPanel_New, (void *)0x1c, (void *)0x3,
    (void *)0x1000000, (void *)0x7f, (void *)LifeUsedItemsPanel_New, (void *)0x2, (void *)0x3, (void *)0x1000000, (void *)0x80,
    0
};
MenuCallback lbl_1_data_139C50[10] = {
    0, 0, (MenuCallback)LifeTalkInserts_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeTalkInserts_Update, (MenuCallback)fn_1_456B34, (MenuCallback)fn_1_456B2C,
    (MenuCallback)LifeTalkInserts_FindRow, 0,
};
s32 lbl_1_data_139C78[60] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 9, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29,
    30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37,
    40
};
s32 lbl_1_data_139D68[60] = {
    10, 12, 13, 14, 11, 15, 25, 22, 0, -1, 36, 29, -1, -1, 21, -1, 27, 4, 3, 23, 38, 40, 24, 33, 34, 32, 41, 16, 6,
    5, 7, 8, 17, 1, 2, 18, 19, 20, 29, 29, 22, 26, 31, 37, 39, 35, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    35, 9
};
s32 lbl_1_data_139E58[60] = {
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11,
    -1, -1
};
MenuCallback lbl_1_data_139F48[24] = {
    0, 0, (MenuCallback)LifeTalkStage_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeTalkStage_Update, (MenuCallback)UpdateTask_End_4B1C, (MenuCallback)LifeTalkStage_Build,
    (MenuCallback)LifeTalkStage_IsStepDone, (MenuCallback)TalkPanel_HasMorePages, (MenuCallback)TalkPanel_StartEnter,
    (MenuCallback)LifeTalkStage_StartLeave, (MenuCallback)TalkPanel_TurnPage,
    (MenuCallback)LifeTalkStage_RequestFiles, (MenuCallback)InsertPanel_FreeFiles, (MenuCallback)fn_1_5E2AC4,
    (MenuCallback)TalkPanel_NeedsAccept, (MenuCallback)LifeTalkStage_HideCharacter, (MenuCallback)InsertPanel_StepNone,
    (MenuCallback)TalkPanel_StepEnter, (MenuCallback)TalkPanel_UpdateOpen, (MenuCallback)InsertPanel_StepDone,
    (MenuCallback)TalkPanel_StepLeave, (MenuCallback)InsertPanel_LoadFiles,
};
void * lbl_1_data_139FA8[30] = {
    (void *)0x4006079c, (void *)0x400607a4, (void *)0x400607a0, (void *)0x400607a8, (void *)0x400607ac,
    (void *)0x400607b0, (void *)0x400607b4, (void *)0x400607b8, (void *)0x400607bc, (void *)0x400607c0,
    (void *)0x400607c4, (void *)0x400607c8, (void *)0x400607cc, (void *)0x400607d0, (void *)0x400607d4,
    (void *)0x400607d8, (void *)0x400607dc, (void *)0x400607e0, (void *)0x400607e4, (void *)0x400607e8,
    (void *)0x400607ec, (void *)0x400607f0, (void *)0x400607f4, (void *)0x400607f8, (void *)0x400607fc,
    (void *)0x40060800, (void *)0x40060808, (void *)0x4006080c, (void *)0x40060810, 0
};
MenuCallback lbl_1_data_13A020[24] = {
    0, 0, (MenuCallback)LifeCutInPanel_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)InsertPanel_Update, (MenuCallback)UpdateTask_End_4B1C, (MenuCallback)LifeCutInPanel_Build,
    (MenuCallback)InsertPanel_IsStepDone, (MenuCallback)fn_1_5E2AC8, (MenuCallback)InsertPanel_StartEnter,
    (MenuCallback)InsertPanel_StartLeave, (MenuCallback)InsertPanel_TurnPage, (MenuCallback)LifeCutInPanel_RequestFiles,
    (MenuCallback)InsertPanel_FreeFiles, (MenuCallback)fn_1_5E2AC4, (MenuCallback)fn_1_5E2AF0,
    (MenuCallback)fn_1_457928, (MenuCallback)InsertPanel_StepNone, (MenuCallback)InsertPanel_StepEnter,
    (MenuCallback)LifeCutInPanel_UpdateOpen, (MenuCallback)LifeCutInPanel_UpdateDone,
    (MenuCallback)InsertPanel_StepLeave, (MenuCallback)InsertPanel_LoadFiles,
};
void *lbl_1_data_13A080[106] = {
    (void *)LifeTalkChoice_IsAmericanLeague, 0, (void *)LifeTalkChoice_IsNationalLeague, (void *)0x1,
    (void *)LifeTalkChoice_IsEastDivision, (void *)0x2, (void *)LifeTalkChoice_IsCentralDivision, (void *)0x3,
    (void *)LifeTalkChoice_IsWestDivision, (void *)0x4, (void *)fn_1_457AF0, (void *)0x5, (void *)fn_1_457AF8,
    (void *)0x6, (void *)fn_1_457B00, (void *)0x7, (void *)fn_1_457B08, (void *)0x8, (void *)fn_1_457BD8,
    (void *)0x9, (void *)LifeTalkChoice_GetMoney, (void *)0xa, (void *)LifeTalkChoice_IsPitcher, (void *)0xb,
    (void *)fn_1_457BD8, (void *)0xc, (void *)fn_1_457BD8, (void *)0xd, (void *)LifeTalkChoice_HasSponsorGear,
    (void *)0xe, (void *)LifeTalkChoice_GetMoney, (void *)0xf, (void *)fn_1_457BD8, (void *)0x10,
    (void *)fn_1_457BD8, (void *)0x11, (void *)LifeTalkChoice_IsInMajors, (void *)0x12, (void *)fn_1_457BD8,
    (void *)0x13, (void *)fn_1_457BD8, (void *)0x14, (void *)fn_1_457BD8, (void *)0x15,
    (void *)LifeTalkChoice_GetRank, (void *)0x16, (void *)fn_1_457BD8, (void *)0x17, (void *)fn_1_457BD8,
    (void *)0x18, (void *)fn_1_457BD8, (void *)0x19, (void *)fn_1_457BD8, (void *)0x1a, (void *)fn_1_457BD8,
    (void *)0x1b, (void *)fn_1_457BD8, (void *)0x1c, (void *)fn_1_457BD8, (void *)0x1d,
    (void *)LifeTalkChoice_GoFishing, (void *)0x1e, (void *)fn_1_457BD8, (void *)0x1f,
    (void *)LifeTalkChoice_IsDressed, (void *)0x20, (void *)LifeTalkChoice_GiveGift, (void *)0x21,
    (void *)fn_1_457BD8, (void *)0x22, (void *)fn_1_457BD8, (void *)0x23, (void *)fn_1_457BE0, (void *)0x24,
    (void *)fn_1_457BD8, (void *)0x25, (void *)LifeTalkChoice_GetAllStarWinner, (void *)0x26, (void *)fn_1_457BD8,
    (void *)0x27, (void *)fn_1_457BD8, (void *)0x28, (void *)fn_1_457BD8, (void *)0x29,
    (void *)LifeTalkChoice_IsMatchTime, (void *)0x2a, (void *)fn_1_457BD8, (void *)0x2b,
    (void *)LifeTalkChoice_RateOffer, (void *)0x2c, (void *)LifeContact_GetOakleyTrust, (void *)0x2d,
    (void *)LifeTalkChoice_IsGirlfriend, (void *)0x2e, (void *)LifeTalkChoice_IsBirthday, (void *)0x2f,
    (void *)LifeTalkChoice_CanPropose, (void *)0x30, (void *)fn_1_4580C0, (void *)0x31,
    (void *)LifeTalkChoice_RollDate, (void *)0x32, (void *)Life_IsSingle, (void *)0x33,
    (void *)LifeTalkChoice_RollYes, (void *)0x34
};
char lbl_1_data_13A228[32] = "mylife/log/pm3_event_log.csv";
void * lbl_1_data_13A248[2] = { (void *)&lbl_1_data_13A228, 0 };
MenuCallback lbl_1_data_13A250[18] = {
    0, 0, (MenuCallback)LifeSpeechWindow_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)SpeechWindow_Update, (MenuCallback)SpeechWindow_End, (MenuCallback)fn_1_458554,
    (MenuCallback)LifeSpeechWindow_GetFiles, (MenuCallback)LifeSpeechWindow_Build, (MenuCallback)Script_RunCommand,
    (MenuCallback)Script_UpdateCommand, (MenuCallback)Script_NextCommand, (MenuCallback)fn_1_458588,
    (MenuCallback)fn_1_5E44A8, (MenuCallback)fn_1_5E4E94, (MenuCallback)fn_1_5E4E98,
    (MenuCallback)LifeSpeechWindow_CheckChoice,
};
s32 lbl_1_data_13A298[4] = { 0x40000a8c, 0x40000a20, 0x40000890, 0x40000968 };
s32 lbl_1_data_13A2A8[10] = {
    0x400004e0, 0x40000528, 0x40000570, 0x400005b8, 0x40000600, 0x40000648, 0x40000690, 0x400006d8, 0x40000720,
    0x40000768
};
void *lbl_1_data_13A2D0[3] = { 0, (void *)0xffffffff, (void *)Contract_ForceLifeRenewal };
void *lbl_1_data_13A2DC[3] = { 0, (void *)0xffffffff, (void *)fn_1_459044 };
MenuCallback lbl_1_data_13A2E8[24] = {
    0, 0, (MenuCallback)LifeOfferPanel_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeOfferPanel_Update, (MenuCallback)LifeOfferPanel_Release,
    (MenuCallback)LifeOfferPanel_Build, (MenuCallback)InsertPanel_IsStepDone, (MenuCallback)fn_1_5E2AC8,
    (MenuCallback)InsertPanel_StartEnter, (MenuCallback)InsertPanel_StartLeave, (MenuCallback)InsertPanel_TurnPage,
    (MenuCallback)LifeOfferPanel_RequestFiles, (MenuCallback)InsertPanel_FreeFiles, (MenuCallback)fn_1_5E2AC4,
    (MenuCallback)fn_1_5E2AF0, (MenuCallback)fn_1_457928, (MenuCallback)InsertPanel_StepNone,
    (MenuCallback)InsertPanel_StepEnter, (MenuCallback)LifeOfferPanel_WaitAccept, (MenuCallback)InsertPanel_StepDone,
    (MenuCallback)InsertPanel_StepLeave, (MenuCallback)InsertPanel_LoadFiles,
};
MenuCallback lbl_1_data_13A348[12] = {
    0, 0, (MenuCallback)LifeDraftNews_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeDraft_ShowNews, (MenuCallback)LifeDraftNews_Release,
    (MenuCallback)LifeSeason_RunDayEvents, (MenuCallback)LifeSeason_RunNightEvents,
    (MenuCallback)LifeDraftNews_IsBusy, (MenuCallback)fn_1_459160, 0,
};
MenuCallback lbl_1_data_13A378[10] = {
    0, 0, (MenuCallback)LifeTalkContractCall_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)fn_1_5E776C, (MenuCallback)fn_1_5E7770, (MenuCallback)TalkCall_IsDone,
    (MenuCallback)LifeOffer_TalkAboutRaise, 0,
};
