/* Functions from 0x00649DB4 to 0x0064AF68 of ovl_main. */
#include "common.h"

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

#pragma cplusplus on
struct VObjDel649A74 { virtual ~VObjDel649A74(); };
#pragma cplusplus reset

extern void TalkScreen_Build();
extern void *OfficeStadiumPicture_New();
extern void *OfficeHeader_Create();
extern void Math_SetPoint();
extern void OfficeStadiumPicture_ShowCurrent();
extern void OfficeHeader_Refresh();
extern void SpeechBalloon_SetMessage();
extern void SpeechBalloon_SetPulseSpeed(void *, s32);
extern void OfficeHeader_SetFunds(void *, s32, s32);
extern void SeasonCharacter_SetPlace(void *, s32);
extern void TextWindow_SetSpeed(void *, s32);
extern void Screen_SetState(void *, int);
extern void SeasonModeTask_Get(void);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
extern void LevelsMenu_SetExporting(void *, s32);
extern void *SeasonMovingCharacter_New(void *);
extern void SeasonCharacter_SetKindAndFace(void *, s32, s32);
extern void Node_SetAlphaTree(void *, f32);
extern void SeasonSceneQueue_Clear();
int Scene_GetPrevious(void);
void MessageQueue_GetFirstId(void);
extern void SeasonScreen_GoToScene(void *, s32, s32);
extern void *TalkScreen_StepShowMessage(void);
extern void SeasonIntro_ShowStartingFunds(void *);
extern void fn_1_697C54(void *, s32);
#pragma cplusplus on
struct VT64AAFC { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct VT64AA90 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual void vf24(); virtual int vf28(); };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonTextRollDivisionHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
#pragma cplusplus reset
void SeasonModeTask_Get(void);
void *SeasonModeTask_GetSceneQueue();
void *SeasonSceneQueue_PopScene();
extern s32 TalkScreen_StepNextMessage(void);
extern void TalkScreen_StepRepeat(void);
extern void Memory_Delete(void *);
#pragma cplusplus on
struct VObj64AA14 { virtual void vf08(); virtual void vf0C(int, float); virtual void vf10(); virtual void vf14(); virtual void vf18(int); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
#pragma cplusplus reset
extern void Pane_SetRoot(void *, int);
extern void *Fader_Create(void *);
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
struct VObj659BE4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct Obj661704Base {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4();
};
struct Obj661704 : Obj661704Base {
    char pad[0x2B94];
    void *rosterCheck;
};
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
void* fn_1_E4D1C();
#pragma cplusplus on
struct VObj652B {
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
    virtual void vfC0(int, int);
};
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

extern void SeasonScreen_UpdateSceneAudio(void *);
extern void Memory_Delete(void *);
void fn_1_DA864(void *, void *);
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
s32 OfficeHeader_SetPayroll(void *arg0);

void *Season_GetUserTeam(void);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestCommonFiles(void *);
extern void *Season_GetTeamStadium(void *);
extern s32 OfficeStadiumPicture_GetStadiumFile();
extern s32 OfficeStadiumPicture_GetCurrentTierFile(void);
extern void Scene_AddFile(void *, s32);

void* SeasonMessage_GetQueue(void);
extern s32 Finance_GetMoney(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);
void SeasonCharacter_SetFace(void *, s32);
void OfficeBalloon_SetPictureSet(void *, s32);
s32 SeasonMovingCharacter_GetPlace(void *);
s32 SeasonMovingCharacter_IsMoving(void *);
void SeasonIntro_SyncMessageWithPanel(u8 *arg0, s32 arg1);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))


extern void *lbl_1_data_157928[];
extern void CreditsScreen_Create(void*);
extern void *lbl_1_data_157810[];
extern void *ArrangeExport_Create(void *);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
extern void TalkScreen_Create(void *);
extern s32 SeasonCharacter_GetFileList(void);
extern void *lbl_1_data_157A1C[];
extern const s32 lbl_1_rodata_3FD10[];
Unk8003E330 *fn_1_64A2B0(Unk8003E330 *);
Unk8003E330 *SeasonIntro_Create(Unk8003E330 *);


extern void Memory_Delete(void*);
int SeasonScreen_AreFilesReady(void);
#pragma cplusplus on


#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus  on


#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus  on

#pragma cplusplus reset
#pragma dont_inline reset


#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

extern void fn_1_17308(void *);


#pragma use_lmw_stmw on
#pragma opt_common_subs off


#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void *SeasonTextRollDivisionHolder_Get(void *);

#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma peephole off
#pragma peephole reset

#pragma cplusplus reset


#pragma cplusplus on
const s32 lbl_1_rodata_3FD10[7] = { 3417, 2128, 1643, 122, 2329, 2665, 0 };
/* Releases the owned division display when the draft summary closes. */
extern "C" void *SeasonTextRollDivisionHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma push
#pragma optimization_level 0
extern "C" void * SeasonTextRollDivisionHolder_Access(void *p);
extern "C" void * SeasonTextRollDivisionHolder_Get(void *p) { return SeasonTextRollDivisionHolder_Access(p); }
extern "C" void *SeasonTextRollDivisionHolder_Access(void *p) {
    return *(void **)p;
}
#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the owned division display in the draft summary. */
extern "C" void SeasonTextRollDivisionHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Creates an alternate season system menu and attaches it to its screen owner. */
void *SeasonAlternateSystemMenu_New(void *arg0) {
    extern void *Task_Start(void *, void *, int);
    extern void *Memory_New(u32);
    extern void *SeasonAlternateSystemMenu_Create(void *);
    void *p = Memory_New(0x2C40);
    if (p != 0) {
        p = SeasonAlternateSystemMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

/* Initializes an alternate system menu and marks its season state. */
void *SeasonAlternateSystemMenu_Create(register void *arg0) {
    extern void *SeasonSystemMenu_Create(void *);
    extern void *Season_GetData(void);
    extern void SeasonAlternateSystemMenu_MarkEntered(void *);
    extern void *lbl_1_data_157630[];
    SeasonSystemMenu_Create(arg0);
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_157630);
    SeasonAlternateSystemMenu_MarkEntered(Season_GetData());
    return arg0;
}

/* Marks the alternate system menu entry in season data. */
void SeasonAlternateSystemMenu_MarkEntered(void *arg0) {
    *(u32 *)((u8 *)arg0 + 0x47EFC) |= 0x20000000;
}

extern void* SeasonSystemMenu_Destroy(void*, int);
/* Destroys the alternate season system menu. */
void* SeasonAlternateSystemMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonSystemMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

Unk8003E330* SeasonExportSlotMenu_Create(Unk8003E330* arg0);
Unk8003E330* SeasonArrangeExportMenu_Create(Unk8003E330* arg0);
extern void LevelsMenu_SetExporting(void *, s32);
#pragma cplusplus on
/* Opens the next scene from the alternate system menu and starts leaving. */
extern "C" int SeasonAlternateSystemMenu_OpenNextScene(VObj652B *arg0) {
    arg0->vfC0(0x132, 0);
    Screen_SetState(arg0, 7);
    return 1;
}
#pragma cplusplus reset
/* Opens the Arrange slot picker for the exported Season club. */
void SeasonExportSlotMenu_New(void *arg0) {
    void *p = Memory_New(0x5010);
    Unk8003E330 *q = p ? SeasonExportSlotMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

Unk8003E330* SeasonExportSlotMenu_Create(Unk8003E330* arg0);
Unk8003E330* SeasonArrangeExportMenu_Create(Unk8003E330* arg0);
extern void LevelsMenu_SetExporting(void *, s32);
extern void *lbl_1_data_157720[];
extern void SeasonArrangeSaveMenu_Create(void*);
/* Prepares the Arrange save slots for the Season export. */
Unk8003E330* SeasonExportSlotMenu_Create(Unk8003E330* arg0) { SeasonArrangeSaveMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_157720); return arg0; }

extern void SeasonArrangeSaveMenu_Destroy(void*, int);
/* Cleans up the exported team’s save slot screen. */
void* SeasonExportSlotMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonArrangeSaveMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Opens the screen that prepares the Season team for export to Arrange. */
void *SeasonArrangeExportMenu_New(void *arg0) {
    void *p = Memory_New(0x2E30);
    Unk8003E330 *q = p ? SeasonArrangeExportMenu_Create(p) : p;
    void *r = q;
    if (q != 0) {
        r = Task_Start(q, arg0, -1);
        LevelsMenu_SetExporting(r, 1);
    }
    return r;
}

/* Prepares the Season team export screen. */
Unk8003E330* SeasonArrangeExportMenu_Create(register Unk8003E330* arg0) {
    ArrangeExport_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_157810);
    return arg0;
}

extern void *ArrangeExport_Destroy(void*, int);
/* Cleans up the Season team export screen. */
void* SeasonArrangeExportMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { ArrangeExport_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void ArrangeExport_BuildStep(void *);
extern void LoadingSign_Show(void *);
#pragma cplusplus on
struct VObj661D18;
extern "C" int ArrangeExport_SelectOption(VObj661D18 *);
#pragma cplusplus reset
/* Advances the preparation of the Arrange team data. */
void SeasonArrangeExportMenu_BuildExportStep(void *arg0) {
    LoadingSign_Show(0);
    ArrangeExport_BuildStep(arg0);
}

#pragma cplusplus on
/* Opens the list of slots for saving the exported team. */
extern "C" int SeasonArrangeExportMenu_OpenSaveDestination(VObj652B *arg0) {
    ArrangeExport_SelectOption((VObj661D18 *)arg0);
    arg0->vfC0(0x133, 0);
    return 1;
}
#pragma cplusplus reset

s32 SeasonArrangeExportMenu_GoBack(void) { return 0; }

void fn_1_64A25C(void *arg0) {
    void *p = Memory_New(0x5A110);
    if (p != 0) {
        p = fn_1_64A2B0(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

Unk8003E330* fn_1_64A2B0(register Unk8003E330* arg0) {
    CreditsScreen_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_157928);
    return arg0;
}

extern void CreditsScreen_Destroy(void*, int);
void* fn_1_64A2EC(void* arg0, int arg1) {
 if (arg0 != 0) { CreditsScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Prepares the office introduction and its display controls. */
Unk8003E330 *SeasonIntro_Create(Unk8003E330 *arg0) {
    TalkScreen_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_157A1C);
    M2C_FIELD(arg0, s32 *, 0x2BB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BDC) = 0;
    return arg0;
}

extern void TalkScreen_Destroy(void*, int);
/* Cleans up the office introduction when it closes. */
void* SeasonIntro_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { TalkScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Opens the introduction to the Season office. */
void *SeasonIntro_New(void *arg0) {
    void *p = Memory_New(0x2BF0);
    if (p != 0) {
        p = SeasonIntro_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void TalkScreen_Init(void *);
#pragma cplusplus on
/* Initializes the office introduction’s common display flags. */
extern "C" void SeasonIntro_Init(Obj661704 *arg0) {
    TalkScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}

extern "C" void TalkScreen_Release(void *);
/* Clears the office introduction’s panels and graphics. */
extern "C" void SeasonIntro_Release(void *arg0) {
    VObjDel649A74 **p = (VObjDel649A74 **)arg0;
    s32 i;
    for (i = 0; i < 8; i++) {
        if (p[0xAF0] != 0) {
            delete p[0xAF0];
            p[0xAF0] = 0;
        }
        p++;
    }
    VObjDel649A74 *o = *(VObjDel649A74 **)((u8 *)arg0 + 0x2BE4);
    if (o != 0) {
        delete o;
        *(void **)((u8 *)arg0 + 0x2BE4) = 0;
    }
    o = *(VObjDel649A74 **)((u8 *)arg0 + 0x2BE0);
    if (o != 0) {
        delete o;
        *(void **)((u8 *)arg0 + 0x2BE0) = 0;
    }
    o = *(VObjDel649A74 **)((u8 *)arg0 + 0x2BBC);
    if (o != 0) {
        delete o;
        *(void **)((u8 *)arg0 + 0x2BBC) = 0;
    }
    o = *(VObjDel649A74 **)((u8 *)arg0 + 0x2BB8);
    if (o != 0) {
        delete o;
        *(void **)((u8 *)arg0 + 0x2BB8) = 0;
    }
    TalkScreen_Release(arg0);
}

#pragma cplusplus reset

/* Loads the office introduction and the user’s stadium resources. */
void SeasonIntro_RequestFiles(void *arg0) {
    s32 v;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FD10), 1);
    Season_GetTeamStadium(Season_GetUserTeam());
    v = OfficeStadiumPicture_GetStadiumFile();
    Scene_AddFile(Scene_GetManager(), v);
    v = OfficeStadiumPicture_GetCurrentTierFile();
    Scene_AddFile(Scene_GetManager(), v);
    v = SeasonCharacter_GetFileList();
    fn_1_DA864(Scene_GetManager(), (void *)v);
    SeasonScreen_RequestCommonFiles(arg0);
}

s32 fn_1_64A690(void) { return 0; }

void *SeasonInserts_New(void *, s32, s32);
/* Adds the flags panel to the season introduction. */
void SeasonIntro_CreateInserts(void *arg0) {
    SeasonInserts_New(arg0, M2C_FIELD(arg0, s32 *, 0x2B98), M2C_FIELD(arg0, s32 *, 0x2B9C));
}

extern void *SeasonMessage_Add(void *, void *, void *, void *, void *);
/* Creates the message display used by the office introduction. */
void *SeasonIntro_AddIntroMessage(u8 *arg0) {
    return SeasonMessage_Add(arg0, *(void **)(arg0 + 0x2B9C), (void *)3, (void *)1, (void *)1);
}

void *SpeechWindows_New(void *);
void SpeechWindows_SetScreen(void *, void *, s32);
/* Creates the introduction message for the active setup selection. */
void *SeasonIntro_CreateIntroMessage(void *arg0) {
    void *p = SpeechWindows_New(arg0);
    SpeechWindows_SetScreen(p, arg0, M2C_FIELD(arg0, s32 *, 0x2BA4));
    return p;
}

extern void *OfficeBalloon_New();
/* Creates the eight characters of the office introduction and their speech balloon. */
void SeasonIntro_BuildCharacters(char *arg0) {
    char *p = arg0;
    s32 i = 0;
    for (; i < 8; i++) {
        void *q = SeasonMovingCharacter_New(*(void **)(arg0 + 0x2BA0));
        *(void **)(p + 0x2BC0) = q;
        Pane_SetRoot(q, 0);
        SeasonCharacter_SetKindAndFace(q, i, 0);
        p += 4;
    }
    {
        void *r = ((void *(*)(void *))OfficeBalloon_New)(*(void **)(arg0 + 0x2B9C));
        *(void **)(arg0 + 0x2BE4) = r;
        Pane_SetRoot(r, 0);
    }
}

/* Creates the office preview used in the Season introduction. */
void SeasonIntro_BuildOfficePreview(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    void *p;
    TalkScreen_Build(arg0);
    *(void **)(arg0 + 0x2BE0) = OfficeStadiumPicture_New(*(void **)(arg0 + 0x2B98));
    Pane_SetRoot(*(void **)(arg0 + 0x2BE0), 0);
    OfficeStadiumPicture_ShowCurrent(*(void **)(arg0 + 0x2BE0));
    ((void (*)(void *, f32, f32))Math_SetPoint)(pos, 0.0f, 80.0f);
    Pane_SetPos(*(void **)(arg0 + 0x2BE0), pos);
    *(void **)(arg0 + 0x2BBC) = OfficeHeader_Create(*(void **)(arg0 + 0x2B98));
    Pane_SetRoot(*(void **)(arg0 + 0x2BBC), 0);
    OfficeHeader_Refresh(*(void **)(arg0 + 0x2BBC));
    SpeechBalloon_SetMessage(*(void **)(arg0 + 0x2BE4), *(void **)(arg0 + 0x2BA4));
    p = Memory_New(0x58);
    if (p != 0) {
        p = Fader_Create(p);
    }
    *(void **)(arg0 + 0x2BB8) = p;
    SeasonIntro_ShowStartingFunds(arg0);
}

/* Starts the office introduction with the panels set to their initial fade. */
void SeasonIntro_StartEnter(u8 *arg0) {
    extern void TalkScreen_StartEnter(void *);
    s32 i;
    TalkScreen_StartEnter(arg0);
    for (i = 0; i < 8; i++) {
        Node_SetAlphaTree(*(void **)(arg0 + 0x2BC0), 1.0f);
        arg0 += 4;
    }
}

extern void TalkScreen_Update(void *);
extern void TalkScreen_StartEnter(void *);
extern void *SeasonMovingCharacter_New(void *);
extern void SeasonCharacter_SetKindAndFace(void *, s32, s32);
#pragma cplusplus on
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
typedef void (Obj64A8B8::*Obj64A8B8Fn)();
extern void *lbl_1_data_1579F8[];
/* Updates the active step of the office introduction. */
extern "C" void SeasonIntro_Update(Obj64A8B8 *arg0) {
    TalkScreen_Update(arg0);
    (arg0->*((Obj64A8B8Fn *)lbl_1_data_1579F8)[arg0->m2BE8])();
}
#pragma cplusplus reset

/* Shows starting funds after the first part of the introduction is ready. */
int SeasonIntro_ShowFundsAfterIntro(void *arg0) {
    void *p;
    if (TalkScreen_StepShowMessage() == 0) {
        return 0;
    }
    SeasonMessage_GetQueue();
    p = ((void *(*)(void))MessageQueue_GetFirstId)();
    SeasonIntro_ShowStartingFunds(arg0);
    fn_1_697C54(p, 1);
    return 1;
}

s32 fn_1_64A96C(void) {
    M2C_UNK TalkScreen_StepWaitMessage();
    TalkScreen_StepWaitMessage();
    return 1;
}

/* Marks the introduction step complete once the message condition is met. */
s32 SeasonIntro_FinishIntroMessageStep(void *arg0) {
    if (TalkScreen_StepNextMessage() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2BE8) = 1;
    return 1;
}

/* Runs the introduction step while its completion flag is clear. */
s32 SeasonIntro_RunPendingIntroStep(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2BE8) != 0) {
        return 0;
    }
    TalkScreen_StepRepeat();
    return 1;
}

extern s32 TalkScreen_StepNextMessage(void);
extern void TalkScreen_StepRepeat(void);
void SeasonIntro_RunNone(void) {
}

#pragma cplusplus on
extern "C" void ArrangeExport_BuildColumns(void);
extern "C" void ArrangeExport_ConfirmPlayers(void);
extern "C" void ArrangeExport_FillList(void);
extern "C" void ArrangeExport_GetColumnPos(void);
extern "C" void ArrangeExport_SetLimits(void);
extern "C" void ArrangeExport_ShowColumn(void);
extern "C" void ArrangeExport_SizeCursor(void);
extern "C" void LevelsMenu_BuildHelpBar(void);
extern "C" void LevelsMenu_BuildPreviewCards(void);
extern "C" void LevelsMenu_LoadFiles(void);
extern "C" void LevelsMenu_OnAfterConfirm(void);
extern "C" void LevelsMenu_OnEnter(void);
extern "C" void LevelsMenu_OnLeave(void);
extern "C" void LevelsMenu_OnOpen(void);
extern "C" void LevelsMenu_SetPreviewPlayer(void);
extern "C" void LevelsMenu_Update(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_Refresh(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_HideSheetLayer(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_OpenSheet(void);
extern "C" void Screen_Release(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_ShowSheetLayer(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonArrangeSaveMenu_Build(void);
extern "C" void SeasonArrangeSaveMenu_Release(void);
extern "C" void SeasonArrangeSaveMenu_RequestFiles(void);
extern "C" void SeasonArrangeSaveMenu_Update(void);
extern "C" s32 SeasonIntro_AreEffectsOver(u8 *arg0);
extern "C" void SeasonIntro_FinishIntroFade(u8 *arg0);
extern "C" s32 SeasonIntro_AreCharactersMoving(u8 *arg0);
extern "C" void SeasonIntro_ResetIntroMessageState(u8 *arg0);
extern "C" void SeasonIntro_ResetIntroPanelArtwork(u8 *arg0);
extern "C" void SeasonIntro_StopEffects(u8 *arg0);
extern "C" void SeasonIntro_ReturnToPlannedScene(void *arg0);
extern "C" void SeasonIntro_SetCharacterVisible(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void SeasonIntro_StartIntroFade(void *arg0);
extern "C" void SeasonIntro_SyncMessageWithPanels(u8 *arg0, s32 arg1);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void SeasonSystemMenu_Build(void);
extern "C" void SeasonSystemMenu_Refresh(void);
extern "C" void SeasonSystemMenu_Release(void);
extern "C" void SeasonSystemMenu_RequestFiles(void);
extern "C" void SeasonSystemMenu_StartEnter(void);
extern "C" void SeasonSystemMenu_StartLeave(void);
extern "C" void SeasonSystemMenu_Update(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_2301C8(void);
extern "C" void fn_1_2304A0(void);
extern "C" void fn_1_230DD0(void);
extern "C" void CreditsScreen_Build(void);
extern "C" void CreditsScreen_LoadFiles(void);
extern "C" void CreditsScreen_AreFilesReady(void);
extern "C" void CreditsScreen_Update(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void TalkScreen_StepNone(void);
extern "C" void TalkScreen_IsShowingMessage(void);
extern "C" void TalkScreen_FadeIn(void);
extern "C" void TalkScreen_FadeOut(void);
extern "C" void TalkScreen_StartCall(void);
extern "C" void TalkScreen_EndCall(void);
extern "C" void TalkScreen_IsCallDone(void);
extern "C" void TalkScreen_PushInsert(void);
extern "C" void TalkScreen_CloseInsert(void);
extern "C" void TalkScreen_TurnInsertPage(void);
extern "C" void TalkScreen_IsInsertIdle(void);
extern "C" void TalkScreen_NeedsInsertAccept(void);
extern "C" void TalkScreen_HasMoreInsertPages(void);
extern "C" void TalkScreen_SetPlace(void);
extern "C" void fn_1_5DB1B4(void);
extern "C" void fn_1_5F0FBC(void);
extern "C" void fn_1_64AD38(u8 *arg0, s32 arg1);
extern "C" void fn_1_64AD94(u8 *arg0, s32 arg1);
extern "C" void SeasonIntro_SetCharacterFace(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void SeasonIntro_SetCharacterPlace(u8 *arg0, s32 arg1, s32 arg2);
extern "C" s32 SeasonIntro_SetPayroll(u8 *arg0);
extern "C" void SeasonIntro_SlideCharacter(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void SeasonIntro_SlideCharacterFast(u8 *arg0, s32 arg1, s32 arg2);
extern "C" s32 SeasonIntro_FadeCharacterIn(u8 *arg0, s32 arg1);
extern "C" s32 SeasonIntro_FadeCharacterOut(u8 *arg0, s32 arg1);
extern "C" void SeasonIntro_PlayCharacterEffect(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void SeasonIntro_QueueOfficeFollowUp(s32 arg0, s32 arg1);
extern "C" int fn_1_64AF60(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);

/* Starts fading the office introduction panel. */
extern "C" void SeasonIntro_StartIntroFade(void *arg0) {
    VObj64AA14 *o = *(VObj64AA14 **)((char *)arg0 + 0x2BB8);
    o->vf24();
    o = *(VObj64AA14 **)((char *)arg0 + 0x2BB8);
    o->vf18(*(s32 *)((char *)arg0 + 0x2BA0));
    o = *(VObj64AA14 **)((char *)arg0 + 0x2BB8);
    o->vf0C(5, 0.0f);
    *(s32 *)((char *)arg0 + 0x2BE8) = 2;
}

#pragma push
#pragma opt_optimizecontrolflow off
/* Restarts intro input once the fade completes. */
extern "C" void SeasonIntro_FinishIntroFade(u8 *arg0) {
    if ((*(VT64AA90 **)(arg0 + 0x2BB8))->vf1C() != 0) {
        switch ((*(VT64AA90 **)(arg0 + 0x2BB8))->vf28()) {
        case 0:
            *(s32 *)(arg0 + 0x2BE8) = 0;
            break;
        }
    }
}
#pragma pop
/* Shows the team's starting funds during the office preview. */
extern "C" void SeasonIntro_ShowStartingFunds(void *self) {
    u8 *p;
    s32 i;
    u8 *arg0 = (u8 *)self;
    OfficeBalloon_SetPictureSet(*(void **)(arg0 + 0x2BE4), 3);
    SpeechBalloon_SetPulseSpeed(*(void **)(arg0 + 0x2BE4), 1);
    (*(VT64AAFC **)(arg0 + 0x2BE4))->v3C(0);
    TextWindow_SetSpeed(*(void **)(arg0 + 0x2BA4), 0);
    p = arg0;
    for (i = 0; i < 8; i++) {
        (*(VT64AAFC **)(p + 0x2BC0))->v10(0);
        SeasonCharacter_SetPlace(*(void **)(p + 0x2BC0), 2);
        Node_SetAlphaTree(*(void **)(p + 0x2BC0), 1.0f);
        p += 4;
    }
    OfficeHeader_SetFunds(*(void **)(arg0 + 0x2BBC), Finance_GetMoney(), 0);
}

/* Restores the standard artwork state for the introduction panel. */
extern "C" void SeasonIntro_ResetIntroPanelArtwork(u8 *arg0) {
    Node_SetAlphaTree(*(void **)(arg0 + 0x2BA0), 1.0f);
}

/* Returns to the prior season report or continues to the next queued scene. */
extern "C" void SeasonIntro_ReturnToPlannedScene(void *arg0) {
    void *p;
    Scene_GetManager();
    if (Scene_GetPrevious() == 0x12E) {
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        SeasonSceneQueue_Clear();
        SeasonScreen_GoToScene(arg0, 0x12E, 0);
    } else {
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        SeasonScreen_GoToScene(arg0, (s32)SeasonSceneQueue_PopScene(p), 0);
    }
}

/* Tells if any of the eight characters of the office introduction is moving. */
extern "C" s32 SeasonIntro_AreCharactersMoving(u8 *arg0) {
    u8 *p = arg0;
    s32 ret = 0;
    s32 i;
    for (i = 0; i < 8; i++, p += 4) {
        s32 r = SeasonMovingCharacter_IsMoving(*(void **)(p + 0x2BC0));
        if (r) ret = r;
    }
    return ret;
}

/* Updates the introduction message for a single panel, all panels, or the default state. */
extern "C" void SeasonIntro_SyncMessageWithPanels(u8 *arg0, s32 arg1) {
    s32 i;
    if (arg1 == 0x1F) {
        OfficeBalloon_SetPictureSet(*(void **)(arg0 + 0x2BE4), 3);
    } else if (arg1 == 8) {
        for (i = 0; i < 8; i++) {
            SeasonIntro_SyncMessageWithPanel(arg0, i);
        }
    } else {
        SeasonIntro_SyncMessageWithPanel(arg0, arg1);
    }
}

s32 SeasonMovingCharacter_GetPlace(void *);
s32 SeasonMovingCharacter_IsMoving(void *);
void SeasonIntro_SyncMessageWithPanel(u8 *arg0, s32 arg1);
extern "C" void fn_1_64AD38(u8 *arg0, s32 arg1) {
    OfficeBalloon_SetPictureSet(*(void **)(arg0 + 0x2BE4), arg1);
}

/* Applies the selected introduction panel state to its message display. */
extern "C" void SeasonIntro_SyncMessageWithPanel(u8 *arg0, s32 arg1) {
    s32 var = SeasonMovingCharacter_GetPlace(*(void **)(arg0 + arg1 * 4 + 0x2BC0));
    if ((u32)(var - 3) <= 1) {
        var = 3;
    }
    OfficeBalloon_SetPictureSet(*(void **)(arg0 + 0x2BE4), var);
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_1_64AD94(u8 *arg0, s32 arg1) {
    (*(VT64AAFC **)(arg0 + 0x2BE4))->v3C(arg1);
}
#pragma cplusplus reset
/* Restores the default state of the introduction message display. */
void SeasonIntro_ResetIntroMessageState(u8 *arg0) {
    OfficeBalloon_SetPictureSet(*(void **)(arg0 + 0x2BE4), 3);
}

void SeasonIntro_SetCharacterFace(u8 *arg0, s32 arg1, s32 arg2) {
    SeasonCharacter_SetFace(((void **)(arg0 + 0x2BC0))[arg1], arg2);
}

void SeasonCharacter_SetPlace(void *, s32);
void SeasonIntro_SetCharacterPlace(u8 *arg0, s32 arg1, s32 arg2) {
    SeasonCharacter_SetPlace(((void **)(arg0 + 0x2BC0))[arg1], arg2);
}

#pragma cplusplus on
/* Shows or hides one office introduction panel. */
extern "C" void SeasonIntro_SetCharacterVisible(u8 *arg0, s32 arg1, s32 arg2) {
    VObj659BE4 *obj = ((VObj659BE4 **)(arg0 + 0x2BC0))[arg1];
    obj->vf10(arg2 != 0);
}
#pragma cplusplus reset
s32 SeasonIntro_SetPayroll(u8 *arg0) {
    return OfficeHeader_SetPayroll(*(void **)(arg0 + 0x2BBC));
}

void SeasonMovingCharacter_SlideToPlace(void *, s32);
void SeasonIntro_SlideCharacter(u8 *arg0, s32 arg1, s32 arg2) {
    SeasonMovingCharacter_SlideToPlace(((void **)(arg0 + 0x2BC0))[arg1], arg2);
}

void SeasonMovingCharacter_SlideToPlaceFast(void *, s32);
void SeasonIntro_SlideCharacterFast(u8 *arg0, s32 arg1, s32 arg2) {
    SeasonMovingCharacter_SlideToPlaceFast(((void **)(arg0 + 0x2BC0))[arg1], arg2);
}

s32 SeasonMovingCharacter_FadeIn(void *arg0);
s32 SeasonCharacter_IsEffectPlaying(void *arg0);
s32 SeasonCharacter_StopEffect(void *arg0);
void TalkScreen_RemoveInsertNow(void *arg0);
s32 SeasonIntro_FadeCharacterIn(u8 *arg0, s32 arg1) {
    return SeasonMovingCharacter_FadeIn(*(void **)(arg0 + arg1 * 4 + 0x2BC0));
}

s32 SeasonMovingCharacter_FadeOut(void *arg0);
s32 SeasonIntro_FadeCharacterOut(u8 *arg0, s32 arg1) {
    return SeasonMovingCharacter_FadeOut(*(void **)(arg0 + arg1 * 4 + 0x2BC0));
}

void SeasonCharacter_PlayEffect(void *, s32);
void SeasonIntro_PlayCharacterEffect(u8 *arg0, s32 arg1, s32 arg2) {
    SeasonCharacter_PlayEffect(((void **)(arg0 + 0x2BC0))[arg1], arg2);
}

/* Checks whether all office introduction panels have stopped moving. */
s32 SeasonIntro_AreEffectsOver(u8 *arg0) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (SeasonCharacter_IsEffectPlaying(*(void **)(arg0 + i * 4 + 0x2BC0))) return 0;
    }
    return 1;
}

/* Resets the eight panels after the shared introduction cleanup. */
void SeasonIntro_StopEffects(u8 *arg0) {
    s32 i;
    TalkScreen_RemoveInsertNow(arg0);
    for (i = 0; i < 8; i++) {
        SeasonCharacter_StopEffect(*(void **)(arg0 + 0x2BC0));
        arg0 += 4;
    }
}

extern void* SeasonSceneQueue_GetContext(void);
extern void SeasonSceneQueue_QueueOfficeFollowUp(void*, s32);
void SeasonIntro_QueueOfficeFollowUp(s32 arg0, s32 arg1) {
    SeasonSceneQueue_QueueOfficeFollowUp(SeasonSceneQueue_GetContext(), arg1);
}

int fn_1_64AF60(void) { return 1; }

void *lbl_1_data_157630[60] = {
    0, 0, (void *)SeasonAlternateSystemMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonSystemMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonSystemMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonSystemMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonSystemMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonSystemMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonSystemMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonSystemMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)SeasonAlternateSystemMenu_OpenNextScene, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_157720[60] = {
    0, 0, (void *)SeasonExportSlotMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonArrangeSaveMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonArrangeSaveMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonArrangeSaveMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonArrangeSaveMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_157810[70] = {
    0, 0, (void *)SeasonArrangeExportMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LevelsMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SeasonArrangeExportMenu_BuildExportStep, (void *)Screen_UpdateEnter, (void *)LevelsMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LevelsMenu_OnEnter, (void *)fn_1_14344, (void *)LevelsMenu_OnOpen, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LevelsMenu_OnLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)SeasonArrangeExportMenu_OpenSaveDestination, (void *)SeasonArrangeExportMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)LevelsMenu_BuildHelpBar, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)ArrangeExport_SetLimits, (void *)ArrangeExport_BuildColumns, (void *)ArrangeExport_ShowColumn,
    (void *)ArrangeExport_GetColumnPos, (void *)ArrangeExport_SizeCursor, (void *)ArrangeExport_FillList,
    (void *)ArrangeExport_ConfirmPlayers, (void *)LevelsMenu_BuildPreviewCards, (void *)LevelsMenu_SetPreviewPlayer,
    (void *)LevelsMenu_OnAfterConfirm
};
void *lbl_1_data_157928[52] = {
    0, 0, (void *)fn_1_64A2EC, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)Screen_Release, (void *)fn_1_2301C8, (void *)CreditsScreen_AreFilesReady, (void *)CreditsScreen_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)CreditsScreen_Build, (void *)Screen_UpdateEnter, (void *)CreditsScreen_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet, (void *)Screen_ShowSheetLayer,
    (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C
};
void *lbl_1_data_1579F8[9] = {
    0, (void *)0xffffffff, (void *)SeasonIntro_RunNone, 0, (void *)0xffffffff, (void *)SeasonIntro_StartIntroFade, 0,
    (void *)0xffffffff, (void *)SeasonIntro_FinishIntroFade
};
void *lbl_1_data_157A1C[105] = {
    0, 0, (void *)SeasonIntro_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonIntro_Release, (void *)SeasonIntro_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)SeasonIntro_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SeasonIntro_BuildOfficePreview, (void *)Screen_UpdateEnter, (void *)SeasonIntro_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonIntro_StartEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonIntro_SetCharacterFace, (void *)SeasonIntro_SetCharacterPlace,
    (void *)SeasonIntro_SetCharacterVisible, (void *)fn_1_5DB1B4, (void *)fn_1_64AD38,
    (void *)SeasonIntro_SyncMessageWithPanels, (void *)SeasonIntro_ResetIntroMessageState, (void *)TalkScreen_SetPlace,
    (void *)SeasonIntro_SlideCharacter, (void *)SeasonIntro_SlideCharacterFast, (void *)SeasonIntro_FadeCharacterIn, (void *)SeasonIntro_FadeCharacterOut, (void *)TalkScreen_FadeIn,
    (void *)TalkScreen_FadeOut, (void *)TalkScreen_StartCall, (void *)TalkScreen_PushInsert, (void *)TalkScreen_CloseInsert, (void *)TalkScreen_TurnInsertPage,
    (void *)fn_1_64AD94, (void *)SeasonIntro_PlayCharacterEffect, (void *)SeasonIntro_AreEffectsOver,
    (void *)SeasonIntro_AreCharactersMoving, (void *)SeasonIntro_StopEffects, (void *)TalkScreen_IsInsertIdle,
    (void *)TalkScreen_HasMoreInsertPages, (void *)TalkScreen_NeedsInsertAccept, (void *)TalkScreen_EndCall, (void *)TalkScreen_IsCallDone,
    (void *)SeasonIntro_ResetIntroPanelArtwork, (void *)TalkScreen_IsShowingMessage, (void *)SeasonIntro_SetPayroll, (void *)SeasonIntro_QueueOfficeFollowUp,
    (void *)fn_1_5F0FBC, (void *)fn_1_64A690, (void *)SeasonIntro_CreateInserts,
    (void *)SeasonIntro_AddIntroMessage, (void *)SeasonIntro_CreateIntroMessage,
    (void *)SeasonIntro_BuildCharacters, (void *)TalkScreen_StepNone, (void *)SeasonIntro_ShowFundsAfterIntro,
    (void *)fn_1_64A96C, (void *)SeasonIntro_FinishIntroMessageStep, (void *)SeasonIntro_RunPendingIntroStep,
    (void *)fn_1_64AF60, (void *)SeasonIntro_ReturnToPlannedScene
};
