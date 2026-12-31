/* Functions from 0x004542EC to 0x00459888 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern void *lbl_1_data_13A020[];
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
extern Unk13A2D0 lbl_1_data_13A2D0;
extern u8 lbl_1_data_13A2E8[96];

extern u8 lbl_1_data_138DC8[104];
extern void PreMatchMenu_Create(void*);
extern u8 gLifePhoneFiles[68];
extern u8 lbl_1_data_13A080[424];
extern u8 lbl_1_rodata_2B160[144];
void *ScriptValue_Read(void *);
void LifePlacePictureHolder_Init(int* arg0, int arg1);
extern void InsertHost_Build(void);
extern void InsertHost_Update(void);
extern void InsertHost_End(void);
extern void *TalkPanel_Create(void *);
extern void LifeStoryPictureHolder_Init(void *, s32);
extern u8 lbl_1_data_139F48[96];
void SpeechWindow_Build(void);
void *Scene_GetManager(void);
Unk8003E330* SeasonScreen_Create(Unk8003E330*);
extern void* gLifeCalledContact[];
extern void *lbl_1_data_138BE8[];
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
extern void *lbl_1_data_138BE8[];
extern void Picture_Create(void *);
extern void SeasonScreen_Init(void *);
extern s32 Scene_GetPrevious(void *);
extern void fn_1_E4D1C(void);


const s32 kIds454B68[39] = { 0x1F, 0x647, 0x392, 0x103E, 0x687, 0xBDD, 0x84, 0x83, 0x85, 0x87, 0x88, 0x89, 0x8A, 0x8B, 0x8C, 0x8D, 0x8E, 0x8F, 0x90, 0x91, 0x92, 0x93, 0x94, 0x95, 0x96, 0x97, 0x98, 0x99, 0x9A, 0x9B, 0x9C, 0x9D, 0x9E, 0x9F, 0xA0, 0xA1, 0xA2, 0xBF1, 0 };
void LifeTeamSelectMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)kIds454B68, 1);
    Screen_SetState(arg0, 2);
}

extern void SeasonScreen_Build(void *);
extern void LifeTeamSelectMenu_Build(void *);
Unk8003E330* LifeVoiceMenu_Create(Unk8003E330*);
void LifeTeamSelectMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeTeamSelectMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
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
void LifeTeamSelectMenu_Update(void *p) {
    s32 changed;
    void *r;
    u8 *self = (u8 *)p;

    Screen_Update(self);
    changed = 0;
    if (Input_IsAcceptPressed(0) != 0) {
        if (((Obj454BF0 *)self)->fB8(TeamGrid_GetTeam(*(void **)(self + 0x2B9C), 0)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            r = Life_GetNewPlayer();
            PackedPlayer_SetRecordTeam(r, (u8)TeamGrid_GetTeam(*(void **)(self + 0x2B9C), 0));
            Screen_SetState(self, 7);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (((Obj454BF0 *)self)->fBC() != 0) {
            Screen_SetState(self, 7);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveLeft(*(void **)(self + 0x2B9C));
        changed = 1;
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveRight(*(void **)(self + 0x2B9C));
        changed = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveUp(*(void **)(self + 0x2B9C));
        changed = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveDown(*(void **)(self + 0x2B9C));
        changed = 1;
    } else if (Input_IsPreviousTabPressed(0) == 0) {
        Input_IsNextTabPressed(0);
    }
    if (changed != 0) {
        LifeTeamSelectMenu_ShowTeam(self);
    }
    LifeTeamSelectMenu_ShowDivision(self);
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 LifeTeamSelectMenu_GoNext(VObj4556F8 *arg0) {
    if (*(u8 *)((u8 *)arg0 + 0x2B98) != 0) {
        arg0->vfC0(0x146, 0);
    } else {
        arg0->vfC0(0x148, 0);
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 LifeTeamSelectMenu_GoBack(VObj4556F8 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus  on
class V454E68 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
static inline void v10454E68(void *p, s32 a) { ((V454E68 *)p)->v10(a); }
static inline void v3C454E68(void *p, f32 a, f32 b) { ((V454E68 *)p)->v3C(a, b); }
#pragma cplusplus off
s32 bank454E68 = 0x400000CC;
s32 title454E68 = 0x4003B430;
s32 numberSpots454E68[7] = { 0x4003AFB0, 0x4003AFB4, 0x4003AFB8, 0x4003AFA0, 0x4003AFA4, 0x4003AFA8, 0x4003AFAC };
s32 rankPictures454E68[4] = { 0x4003B6F0, 0x4003B738, 0x4003B780, 0x4003B7C8 };
s32 priceSpot454E68 = 0x4003AFBC;
static s32 lines454E68[6] = { 0x4003B574, 0x4003B5BC, 0x4003B604, 0x4003B49C, 0x4003B4E4, 0x4003B52C };
s32 cursorSpot454E68 = 0x400000B8;
typedef struct { u8 pad[0x2BAC]; void *numbers[8]; } Self454E68;
void LifeTeamSelectMenu_Build(void *self_) {
    u8 *self = self_;
    void *Screen_CreatePanel(void *, s32);
    void *Layout_GetPlace(s32, void *);
    extern void Screen_AddTitle(void *, s32, s32);
    extern void Screen_AddPicture(void *, s32, s32, s32);
    extern void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
    extern void fn_1_3EAEC(void *, s32);
    extern void TeamGrid_SetPos(void *, f32, f32);
    extern void TeamGrid_SetIndex(void *, s32, s32);
    extern void *TeamWordmark_CreateIn(void *, s32, s32);
    extern void TeamWordmark_SetTeam(void *, s32);
    extern void *TeamCell_Create(void *, s32, s32);
    extern void *NumberText_Create(void *, s32, s32);
    extern void NumberText_SetColor(void *, s32);
    extern void NumberText_SetAlign(void *, s32);
    extern void Picture_SetAutoPos(void *, s32);
    s16 *p;
    s32 i;
    Screen_AddTitle(self, 0x103e, bank454E68);
    Screen_AddPicture(self, 0x392, title454E68, 8);
    *(void **)(self + 0x2b9c) = TeamGrid_New(self, (void *)Screen_GetLayer(self, 4), 0, 0xa, 3, 0x92, 0, 0, 0.0f);
    fn_1_3EAEC(*(void **)(self + 0x2b9c), 0);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(0x392, (void *)0x40000088);
    TeamGrid_SetPos(*(void **)(self + 0x2b9c), (f32)p[0], (f32)p[1]);
    TeamGrid_SetIndex(*(void **)(self + 0x2b9c), 0, 0);
    *(void **)(self + 0x2ba8) = TeamWordmark_CreateIn((void *)Screen_GetLayer(self, 8), 2, 0);
    Pane_SetRoot(*(void **)(self + 0x2ba8), 0);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(0x392, (void *)0x40000084);
    Pane_SetPosXY(*(void **)(self + 0x2ba8), (f32)p[0], (f32)p[1]);
    TeamWordmark_SetTeam(*(void **)(self + 0x2ba8), TeamGrid_GetTeam(*(void **)(self + 0x2b9c), 0));
    *(void **)(self + 0x2ba0) = (void *)((s32 (*)())Screen_CreatePanel)((void *)Screen_GetLayer(self, 8), 4);
    Pane_SetRoot(*(void **)(self + 0x2ba0), 0);
    v3C454E68(*(void **)(self + 0x2ba0), 78.0f, 65.0f);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(0x392, (void *)0x40000080);
    Pane_SetPosXY(*(void **)(self + 0x2ba0), (f32)p[0], (f32)p[1]);
    *(void **)(self + 0x2ba4) = TeamCell_Create(*(void **)(self + 0x2ba0), TeamGrid_GetTeam(*(void **)(self + 0x2b9c), 0), 2);
    Pane_SetRoot(*(void **)(self + 0x2ba4), 0);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(0x1f, (void *)0x40091500);
    Pane_SetPosXY(*(void **)(self + 0x2ba4), (f32)p[0], (f32)p[1]);
    for (i = 0; i < 7; i++) {
        ((Self454E68 *)self)->numbers[i] = NumberText_Create((void *)Screen_GetLayer(self, 8), 0, 0x10);
        Pane_SetRoot(((Self454E68 *)self)->numbers[i], 0);
        NumberText_SetColor(((Self454E68 *)self)->numbers[i], 3);
        p = (s16 *)((s32 (*)())Layout_GetPlace)(0x392, (void *)numberSpots454E68[i]);
        Pane_SetPosXY(((Self454E68 *)self)->numbers[i], (f32)p[0], (f32)p[1]);
        NumberText_SetAlign(((Self454E68 *)self)->numbers[i], 1);
    }
    *(void **)(self + 0x2bc8) = NumberText_Create((void *)Screen_GetLayer(self, 8), 0, 0x10);
    Pane_SetRoot(*(void **)(self + 0x2bc8), 0);
    NumberText_SetColor(*(void **)(self + 0x2bc8), 3);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(0x392, (void *)priceSpot454E68);
    Pane_SetPosXY(*(void **)(self + 0x2bc8), (f32)p[0], (f32)p[1]);
    NumberText_SetAlign(*(void **)(self + 0x2bc8), 1);
    Screen_AttachNode(self + 0x2bd0, (void *)Screen_GetLayer(self, 8));
    Pane_SetRoot(self + 0x2bd0, 0);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(0x392, (void *)cursorSpot454E68);
    Pane_SetPosXY(self + 0x2bd0, (f32)p[0], (f32)p[1]);
    Picture_SetAutoPos(self + 0x2bd0, 0);
    v10454E68(self + 0x2bd0, 1);
    Screen_AttachNode(self + 0x2cd0, (void *)Screen_GetLayer(self, 8));
    Picture_Load(self + 0x2cd0, 0x392, rankPictures454E68[0]);
    Pane_SetRoot(self + 0x2cd0, 0);
    ((void (*)(void *))LifeTeamSelectMenu_ShowTeam)(self);
    LifeTeamSelectMenu_ShowDivision(self);
}
#pragma pop

#pragma push
#pragma cplusplus  on
class V4552C8 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void v444552C8(void *p, s32 a) { ((V4552C8 *)p)->v44(a); }
#pragma cplusplus off
void LifeTeamSelectMenu_ShowTeam(u8 *self) {
    void *Layout_GetPlace(s32, void *);
    extern void TeamWordmark_SetTeam(void *, s32);
    extern void CardTeamMenu_ReadTeamData(s32, void *);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern void NumberText_SetFloat(void *, s32, s32, s32, f32);
    struct { u8 b[8]; f32 f; } info;
    s16 *p;
    TeamWordmark_SetTeam(*(void **)(self + 0x2ba8), TeamGrid_GetTeam(*(void **)(self + 0x2b9c), 0));
    v444552C8(*(void **)(self + 0x2ba4), TeamGrid_GetTeam(*(void **)(self + 0x2b9c), 0));
    CardTeamMenu_ReadTeamData(TeamGrid_GetTeam(*(void **)(self + 0x2b9c), 0), &info);
    NumberText_SetValue(*(void **)(self + 0x2bb0), info.b[0], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bb4), info.b[1], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bac), info.b[2], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bb8), info.b[3], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bbc), info.b[4], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bc0), info.b[6], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bc4), info.b[5], 1, 0);
    NumberText_SetFloat(*(void **)(self + 0x2bc8), 3, 0, 0, info.f);
    if (info.b[2] <= 3) {
        Picture_Load(self + 0x2cd0, 0x392, rankPictures454E68[info.b[2] - 1]);
    } else {
        Picture_Load(self + 0x2cd0, 0x392, rankPictures454E68[3]);
    }
    p = (s16 *)((s32 (*)())Layout_GetPlace)(0x392, (void *)0x4003afc4);
    Pane_SetPosXY(self + 0x2cd0, (f32)p[0], (f32)p[1]);
}
#pragma pop


extern s32 TeamGrid_GetTeam(void *, s32);
extern s32 gLifeTeamSelectDivisionPictures[];
void LifeTeamSelectMenu_ShowDivision(u8 *arg0) {
    s32 kind = TeamGrid_GetTeam(*(void **)(arg0 + 0x2B9C), 0);

    if (kind >= 1 && kind <= 5) {
        Picture_Load(arg0 + 0x2BD0, 0x392, gLifeTeamSelectDivisionPictures[0]);
    } else if (kind >= 6 && kind <= 10) {
        Picture_Load(arg0 + 0x2BD0, 0x392, gLifeTeamSelectDivisionPictures[1]);
    } else if (kind >= 11 && kind <= 14) {
        Picture_Load(arg0 + 0x2BD0, 0x392, gLifeTeamSelectDivisionPictures[2]);
    } else if (kind >= 15 && kind <= 19) {
        Picture_Load(arg0 + 0x2BD0, 0x392, gLifeTeamSelectDivisionPictures[3]);
    } else if (kind >= 20 && kind <= 25) {
        Picture_Load(arg0 + 0x2BD0, 0x392, gLifeTeamSelectDivisionPictures[4]);
    } else if (kind >= 15 && kind <= 30) {
        Picture_Load(arg0 + 0x2BD0, 0x392, gLifeTeamSelectDivisionPictures[5]);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

void *LifeVoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x2BA0);
    if (p != NULL) {
        p = LifeVoiceMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_138CD8[];
extern Unk8003E330* SeasonScreen_Create(Unk8003E330*);
Unk8003E330* LifeVoiceMenu_Create(Unk8003E330* arg0) {
    void* table;
    SeasonScreen_Create(arg0);
    table = ((u8 *)lbl_1_data_138CD8);
    arg0->unk0 = table;
    return arg0;
}

extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma scheduling off
#pragma scheduling 750
s32 LifeVoiceMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset
#pragma scheduling reset
extern u8 lbl_1_rodata_2B0E0[68];

extern void LifeVoiceMenu_AreFilesReady(void);
extern void LifeVoiceMenu_Build(void);
extern void LifeVoiceMenu_LoadFiles(void);
extern void LifeVoiceMenu_Update(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void LifeTeamSelectMenu_Destroy(void);
extern void LifeTeamSelectMenu_Init(void);
extern void LifeTeamSelectMenu_Release(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_138BE8[60] = {
    0, 0, (void *)LifeTeamSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeTeamSelectMenu_Release, (void *)LifeTeamSelectMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeTeamSelectMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeTeamSelectMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeTeamSelectMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)LifeTeamSelectMenu_GoNext, (void *)LifeTeamSelectMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_138CD8[60] = {
    0, 0, (void *)LifeVoiceMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)LifeVoiceMenu_AreFilesReady,
    (void *)LifeVoiceMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeVoiceMenu_Build, (void *)Screen_UpdateEnter, (void *)LifeVoiceMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
