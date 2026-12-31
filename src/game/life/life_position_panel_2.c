/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern u32 lbl_1_data_13E458[][4];
struct Rod12_4BFE { u32 a, b, c; };
extern void *Life_GetNewPlayer(void);
extern s32 ListCursor_GetIndex(void *);
extern void LifeInputPanel_SetChanged(void *, int);
extern void ListCursor_SetIndex(void *, int);
extern s32 ListCursor_GetRow(void *);
#pragma cplusplus on
struct Obj4C056C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    u8 pad[0x126 - 4];
    u8 changed;
    u8 paused;
    s32 state;
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj4CD330 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
extern void *Scene_GetManager(void);
extern void Scene_SetFiles(void *, void *, s32);
void Math_ClearVec4(void *);
void *LifeContactBook_Get(void);
extern void LifeSeason_SetOakley(u16);
extern void Screen_SetState(void *, int);
#pragma cplusplus on
extern "C" void fn_1_14348(void *);
extern "C" void Screen_Update(void *);
class Unk4C0398 {
public:
    virtual void vf08(int);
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    u8 pad4[0x11C];
    Unk4C0398 *frame;
};
class Unk4BFD64 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    u8 pad_04[0x2D50 - 4];
    u8 m2D50[0x30];
    s32 m2D80;
};
extern "C" {
s32 Movie_UpdateLoad(void *, const char *);
void Movie_SetPlay(void *, s32);
void Movie_StopOnError(void *);
s32 Movie_IsPlaying(void *);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
}
class Unk4BFEA0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_E4D14(void *, int);
extern "C" void fn_1_16070(void *, int);
extern "C" void fn_1_CC7C8(void *, int);
extern "C" void MenuScreen_SetHelpBarMark(u8 *, u8);
extern "C" void fn_1_E4D1C(void *);
extern "C" void Movie_Release(void *);
extern "C" void MenuScreen_Build(void *);
extern "C" void Movie_InitPlayer(void *);
extern "C" s32 Screen_GetLayer(void *, int);
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void Camera_SetMode(void *, int);
extern "C" void MovieView_SetMovie(void *, void *);
extern "C" Unk4BFEA0 *fn_1_CC724(void *);
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Pane_Create(void *);
extern void *Task_Start(void *, void *, s32);


typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;


extern void UpdateTask_Create(void*);
#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);


#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset


extern void *lbl_1_data_13DF70[];
extern void MenuScreen_Create(void *);
extern void MenuScreen_Destroy(void *, s32);
extern void MovieView_Create(void *, void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void Movie_Create(void *);
extern void Movie_Destroy(void *, s32);
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);
extern void MovieView_Destroy(void *, s32);
void *LifeOpeningMovie_Create(void *);

/* Creates the screen with the opening movie of MLB Life. */
void *LifeOpeningMovie_New(void *arg0) {
    void *p = Memory_New(0x2D90);
    if (p != NULL) {
        p = LifeOpeningMovie_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Gives the screen with the opening movie of MLB Life its starting values. */
void *LifeOpeningMovie_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13DF70);
    MovieView_Create((u8 *)arg0 + 0x2940, ((u8 *)lbl_1_data_13DF70));
    Scene_Init((u8 *)arg0 + 0x2990);
    Camera_Create((u8 *)arg0 + 0x2A90);
    Movie_Create((u8 *)arg0 + 0x2D50);
    *(s32 *)((u8 *)arg0 + 0x2D80) = 0;
    return arg0;
}

/* Deletes the screen with the opening movie of MLB Life and what it holds. */
void *LifeOpeningMovie_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Movie_Destroy((u8 *)arg0 + 0x2D50, -1);
        Camera_Destroy((u8 *)arg0 + 0x2A90, -1);
        Scene_Destroy((u8 *)arg0 + 0x2990, -1);
        MovieView_Destroy((u8 *)arg0 + 0x2940, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Prepares the screen of the opening movie with nothing around it. */
extern "C" void LifeOpeningMovie_Init(Unk4BFD64 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_E4D14(arg0->vfD0(), 0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    MenuScreen_SetHelpBarMark((u8 *)arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* Turns the help bar of a screen on or off before it is built. */
void MenuScreen_SetHelpBarMark(u8 *arg0, u8 arg1) {
    arg0[3] = arg1;
}

/* Closes the opening movie and frees its screen. */
void LifeOpeningMovie_Release(u8 *arg0) {
    Movie_Release(arg0 + 0x2D50);
    fn_1_E4D1C(arg0);
}

extern struct Rod12_4BFE lbl_1_rodata_2EB5C;
const char lbl_1_rodata_2EB48[] = "/movie/ml_op.thp";
/* Asks for the files of the screen of the opening movie. */
void LifeOpeningMovie_LoadFiles(void *arg0) {
    struct Rod12_4BFE s = lbl_1_rodata_2EB5C;
    Scene_SetFiles(Scene_GetManager(), &s, 0);
    Screen_SetState(arg0, 2);
}
__declspec(section ".rodata") struct Rod12_4BFE lbl_1_rodata_2EB5C = { 31, 1607, 0 };

#pragma cplusplus on
/* Prepares the picture where the opening movie is seen. */
extern "C" void LifeOpeningMovie_Build(u8 *arg0) {
    MenuScreen_Build(arg0);
    Movie_InitPlayer(arg0 + 0x2D50);
    Screen_AttachNode(arg0 + 0x2990, Screen_GetLayer(arg0, 13));
    Screen_AttachNode(arg0 + 0x2A90, (s32)(arg0 + 0x2990));
    Camera_SetMode(arg0 + 0x2A90, 3);
    Screen_AttachNode(arg0 + 0x2940, (s32)(arg0 + 0x2990));
    MovieView_SetMovie(arg0 + 0x2940, arg0 + 0x2D50);
    fn_1_CC724(arg0)->vf10(1);
    Screen_SetState(arg0, 6);
}

/* Opens the movie, plays it and goes on when it ends or a button is pressed. */
extern "C" void LifeOpeningMovie_Update(Unk4BFD64 *arg0) {
    Screen_Update(arg0);
    if (arg0->m2D80 == 0) {
        switch (Movie_UpdateLoad(arg0->m2D50, lbl_1_rodata_2EB48)) {
        case 0:
            Movie_SetPlay(arg0->m2D50, 1);
            arg0->m2D80 = 1;
            break;
        case 1:
            arg0->m2D80 = 2;
            break;
        }
    } else if (arg0->m2D80 == 1) {
        Movie_StopOnError(arg0->m2D50);
        if (!Movie_IsPlaying(arg0->m2D50) || Input_IsAcceptPressed(0) || Input_IsCancelPressed(0)) {
            arg0->m2D80 = 2;
        }
    } else if (arg0->m2D80 == 2) {
        arg0->vfC0(0x13F, 1);
        Screen_SetState(arg0, 7);
    }
}

/* Leaves the opening movie at once, without slides. */
extern "C" void LifeOpeningMovie_UpdateLeave(Unk4BFD64 *arg0) {
    arg0->vfC8();
    arg0->vfCC();
    Screen_SetState(arg0, 8);
}
#pragma cplusplus reset

extern void *lbl_1_data_13E050[];
/* Gives the picture of a gift for a girl. */
void *LifeGift_GetPicture(s32 arg0) {
    return lbl_1_data_13E050[arg0];
}

extern void *lbl_1_data_13E090[];
/* Gives the picture of a place to go on a date. */
void *LifeDatePlace_GetPicture(s32 arg0) {
    return lbl_1_data_13E090[arg0];
}

extern void *lbl_1_data_13E0B8[];
/* Gives the picture of something to do in the free time. */
void *LifeHobby_GetPicture(s32 arg0) {
    return lbl_1_data_13E0B8[arg0];
}

extern void *lbl_1_data_13E0E0[];
/* Gives the picture of an article. */
void *LifeItem_GetPicture(s32 arg0) {
    return lbl_1_data_13E0E0[arg0];
}

extern void *lbl_1_data_13E440[];
/* Gives the picture of a house. */
void *LifeHouse_GetPicture(s32 arg0) {
    return lbl_1_data_13E440[arg0];
}

/* Gives the picture of a car in its colour. */
u32 LifeCar_GetPicture(s32 arg0, s32 arg1) {
    return lbl_1_data_13E458[arg0][arg1];
}

void* LifeItem_GetBatColorLayer(void);
extern void* lbl_1_data_13E42C[];
/* Gives the layer that carries the colour of a bat. */
void* LifeItem_GetBatColorLayer(void) { return lbl_1_data_13E42C[0]; }

void* LifeItem_GetGloveColorLayer(void);
extern void* lbl_1_data_13E430[];
/* Gives the layer that carries the colour of a glove. */
void* LifeItem_GetGloveColorLayer(void) { return lbl_1_data_13E430[0]; }

void* LifeItem_GetSpikesLayer(void);
extern void* lbl_1_data_13E434[];
/* Gives the layer added to the picture of the spikes, which have no colours. */
void* LifeItem_GetSpikesLayer(void) { return lbl_1_data_13E434[0]; }

void* LifeItem_GetWristbandColorLayer(void);
extern void* lbl_1_data_13E438[];
/* Gives the layer that carries the colour of a wristband. */
void* LifeItem_GetWristbandColorLayer(void) { return lbl_1_data_13E438[0]; }

/* Gives the picture of the wife. */
s32 LifeFace_GetWife(u8 arg0) {
    extern s32 lbl_1_data_13E518[];
    return lbl_1_data_13E518[arg0];
}

/* Gives the picture of a child of up to three years. */
s32 LifeFace_GetBaby(u8 arg0) {
    extern s32 lbl_1_data_13E530[];
    return lbl_1_data_13E530[arg0];
}

/* Gives the picture of a child of four to eight years. */
s32 LifeFace_GetChild(u8 arg0) {
    extern s32 lbl_1_data_13E548[];
    return lbl_1_data_13E548[arg0];
}

s32 LifeFace_GetSon(u8 arg0) {
    extern s32 lbl_1_data_13E560[];
    return lbl_1_data_13E560[arg0];
}

s32 LifeFace_GetDaughter(u8 arg0) {
    extern s32 lbl_1_data_13E578[];
    return lbl_1_data_13E578[arg0];
}

s32 LifeFace_GetAdultSon(u8 arg0) {
    extern s32 lbl_1_data_13E590[];
    return lbl_1_data_13E590[arg0];
}

s32 LifeFace_GetAdultDaughter(u8 arg0) {
    extern s32 lbl_1_data_13E5A8[];
    return lbl_1_data_13E5A8[arg0];
}

extern void *lbl_1_data_13E5C0[];
/* Gives the picture of an agent. */
void *LifeFace_GetAgent(s32 arg0) {
    return lbl_1_data_13E5C0[arg0];
}

extern void *lbl_1_data_13E5D8[];
/* Gives the picture of one of the six girls. */
void *LifeFace_GetGirl(s32 arg0) {
    return lbl_1_data_13E5D8[arg0];
}

void* LifeFace_GetDoctor(void);
extern void* lbl_1_data_13E5F0[];
/* Gives the picture used for the doctor and for Wright. */
void* LifeFace_GetDoctor(void) { return lbl_1_data_13E5F0[0]; }

void* LifeFace_GetJohn(void);
extern void* lbl_1_data_13E5F4[];
/* Gives the picture of John. */
void* LifeFace_GetJohn(void) { return lbl_1_data_13E5F4[0]; }

void* LifeFace_GetTeammate(void);
extern void* lbl_1_data_13E5F8[];
/* Gives the picture used for players, managers and coaches, who are shown in 3D. */
void* LifeFace_GetTeammate(void) { return lbl_1_data_13E5F8[0]; }

extern void *lbl_1_data_13E5FC[];
/* Gives the colours of a bat. */
void *LifeItem_GetBatPalette(s32 arg0) {
    return lbl_1_data_13E5FC[arg0];
}

extern void *lbl_1_data_13E618[];
/* Gives the colours of a glove. */
void *LifeItem_GetGlovePalette(s32 arg0) {
    return lbl_1_data_13E618[arg0];
}

extern void *lbl_1_data_13E638[];
/* Gives the colours of a wristband. */
void *LifeItem_GetWristbandPalette(s32 arg0) {
    return lbl_1_data_13E638[arg0];
}

s32 *FileData_GetAddress(s32, s32);
/* Gives a text of the menus of MLB Life by group and number. */
void LifeText_Get(s32 arg0, s32 arg1) {
    s32 *p = FileData_GetAddress(0xf9a, 0x40010000 - 0x6d0c);
    p = FileData_GetAddress(0xf9a, p[arg0]);
    FileData_GetAddress(0xf9a, p[arg1]);
}

void fn_1_4C02C0(void) {
}

#pragma dont_inline on
/* Starts one of the panels that ask something about the new player of MLB Life. */
void *LifeInputPanel_Create(void *arg0) {
    extern void *lbl_1_data_13E670[];
    extern void UpdateTask_Create(void *);
    extern void Pane_Create(void *);
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_13E670);
    Pane_Create((u8 *)arg0 + 0x40);
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, u8 *, 0x124) = 0;
    M2C_FIELD(arg0, u8 *, 0x125) = 0;
    M2C_FIELD(arg0, u8 *, 0x126) = 0;
    M2C_FIELD(arg0, u8 *, 0x127) = 1;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 1;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    return arg0;
}
#pragma dont_inline reset

void Pane_Destroy(void *, s32);
#pragma dont_inline on
/* Deletes one of the panels of the new player. */
void *LifeInputPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Pane_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
/* Frees the frame of one of the panels of the new player. */
extern "C" void LifeInputPanel_Release(Unk4C0398 *self) {
    Unk4C0398 *p = self->frame;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        self->frame = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
/* Runs one frame of a panel of the new player. */
extern "C" void LifeInputPanel_Update(Unk4C0398 *self) { self->vf54(); }

#pragma cplusplus on
/* Shows or hides a panel of the new player. */
extern "C" void LifeInputPanel_SetVisible(void *arg0, s32 arg1) {
    ((Obj4CD330 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

/* Tells if a panel of the new player is shown. */
s32 LifeInputPanel_IsVisible(void* arg0) {
    return (M2C_FIELD(arg0, u8*, 0x64) >> 6) & 1;
}

extern s32 Pane_SetRoot(void*);
/* Sets over or under what a panel is drawn. */
s32 LifeInputPanel_SetLevel(void* arg0) {
    return Pane_SetRoot((u8*)arg0 + 0x40);
}

extern s32 Pane_SetPosXY(void*);
/* Moves a panel of the new player to a place. */
s32 LifeInputPanel_SetPos(void* arg0) {
    return Pane_SetPosXY((u8*)arg0 + 0x40);
}

extern s32 Pane_SetPos(void*);
/* Moves a panel to a point already prepared. */
s32 LifeInputPanel_SetPoint(void* arg0) {
    return Pane_SetPos((u8*)arg0 + 0x40);
}

extern s32 Pane_GetPos(void*);
/* Gives the place of a panel of the new player. */
s32 LifeInputPanel_GetPoint(void* arg0) {
    return Pane_GetPos((u8*)arg0 + 0x40);
}

extern s32 Pane_GetX(void*);
/* Tells how far to the right a panel is. */
s32 LifeInputPanel_GetX(void* arg0) {
    return Pane_GetX((u8*)arg0 + 0x40);
}

extern s32 Pane_GetY(void*);
/* Tells how far down a panel is. */
s32 LifeInputPanel_GetY(void* arg0) {
    return Pane_GetY((u8*)arg0 + 0x40);
}

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);
extern "C" Unk4C0398 *Screen_CreatePanel(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
/* Builds the frame of one of the panels of the new player. */
extern "C" void LifeInputPanel_Build(Unk4C0398 *self) {
    f32 b[2] __attribute__((aligned(16)));
    f32 a[2];
    ((void (*)(void *))Screen_AttachNode)((u8 *)self + 0x40);
    ((void (*)(void *, s32))Pane_SetRoot)((u8 *)self + 0x40, 0);
    self->frame = Screen_CreatePanel((u8 *)self + 0x40, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->frame, 0);
    SeasonLayout_GetPicturePosition(b, 0xFA3, 0x40051678);
    SeasonLayout_GetPicturePosition(a, 0xFA3, 0x4005167C);
    self->frame->vf3C(a[0] - b[0], a[1] - b[1]);
}
#pragma cplusplus reset

/* Tells if the player accepted an answer in the panel. */
u8 LifeInputPanel_IsAccepted(u8 *arg0) {
    return arg0[0x124];
}

/* Notes that an answer was accepted in the panel. */
void LifeInputPanel_SetAccepted(u8 *arg0, u8 arg1) {
    arg0[0x124] = arg1;
}

/* Tells if the player went back from the panel. */
u8 LifeInputPanel_IsCancelled(u8 *arg0) {
    return arg0[0x125];
}

/* Notes that the player went back from the panel. */
void LifeInputPanel_SetCancelled(u8 *arg0, u8 arg1) {
    arg0[0x125] = arg1;
}

void fn_1_4C0528(void) {
}

/* Gives the group the parts of a panel hang from. */
s32 LifeInputPanel_GetGroup(s32 arg0) {
    return arg0 + 0x40;
}

/* Tells if the answer under the cursor has changed. */
u8 LifeInputPanel_HasChanged(u8 *arg0) {
    return arg0[0x126];
}

/* Notes that the answer under the cursor changed, or that it was already written. */
void LifeInputPanel_SetChanged(void *arg0, int arg1) {
    ((u8 *)arg0)[0x126] = arg1;
}

/* Stops the panel from reading the buttons, or lets it go on. */
void LifeInputPanel_SetPaused(u8 *arg0, u8 arg1) {
    arg0[0x127] = arg1;
}

/* Tells which of its questions a panel is at. */
u32 LifeInputPanel_GetStep(u8 *arg0) {
    return *(u32 *)(arg0 + 0x130);
}

extern void LifeInputPanel_KeepChoice(u8 *);
extern void PackedPlayer_SetMainPosition(void *, u8);
/* Puts a panel at one of its questions. */
void LifeInputPanel_SetStep(u8 *arg0, u32 arg1) {
    *(u32 *)(arg0 + 0x130) = arg1;
}

/* Tells a panel how many questions it has. */
void LifeInputPanel_SetStepCount(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x12c) = arg1;
}

/* Changes what a panel is doing: opening, asking or closing. */
void LifeInputPanel_SetState(char *p, int v) { *(int *)(p + 0x128) = v; }

#pragma cplusplus on
/* Runs the step of the panel: opening, asking or closing. */
extern "C" void LifeInputPanel_RunState(Obj4C056C *self) {
    switch (self->state) {
    case 1:
        self->v58();
        break;
    case 2:
        if (self->paused == 0) {
            self->v5C();
        }
        break;
    default:
        break;
    case 3:
        self->v60();
        break;
    }
}
#pragma cplusplus reset


/* Opens a panel with nothing accepted yet. */
void LifeInputPanel_Open(void *arg0) {
    u8 *p = arg0;
    p[0x124] = 0;
    p[0x125] = 0;
    p[0x126] = 1;
}

void fn_1_4C05E4(void) {
}

#pragma dont_inline on
void fn_1_4C05E8(void *arg0) {
}

/* Notes that the answer changed, when a panel keeps it. */
void LifeInputPanel_KeepChoice(u8 *arg0) {
    *(u8 *)(arg0 + 0x126) = 1;
}

/* Goes to the next question, or accepts the panel after the last one. */
void LifeInputPanel_NextStep(u8 *arg0) {
    *(s32 *)(arg0 + 0x130) += 1;
    if (*(s32 *)(arg0 + 0x130) >= *(s32 *)(arg0 + 0x12C)) {
        arg0[0x124] = 1;
        *(s32 *)(arg0 + 0x130) = *(s32 *)(arg0 + 0x12C);
    }
}

/* Goes back to the question before, or leaves the panel from the first one. */
void LifeInputPanel_PreviousStep(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x130) - 1;
    *(s32 *)(arg0 + 0x130) = v;
    if (v < 0) {
        arg0[0x125] = 1;
        *(s32 *)(arg0 + 0x130) = 0;
    }
}

/* Takes a player out of the contacts, and out of the place of Oakley if he was him. */
void Life_ForgetContact(void *arg0, u32 arg1) {
    extern void Season_ForgetPlayer(void);
    extern void LifeContactBook_RemovePlayer(void *, u32);
    extern u16 LifeSeason_GetOakley(void);
    Season_ForgetPlayer();
    LifeContactBook_RemovePlayer(LifeContactBook_Get(), arg1);
    if (arg1 == LifeSeason_GetOakley()) {
        LifeSeason_SetOakley(0);
    }
}

#pragma dont_inline reset

extern void PlayerTables_Destroy(void *, int);
/* Deletes the tables of players of MLB Life and what it holds. */
s32 LifePlayerTables_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlayerTables_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_13E710[];
extern void BracketScreen_Create(void*);
/* Gives the playoff bracket shown in MLB Life its starting values. */
void** LifeBracket_Create(void** arg0) {
    BracketScreen_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_13E710);
    return arg0;
}

extern void BracketScreen_Destroy(void *, int);
/* Deletes the playoff bracket shown in MLB Life and what it holds. */
s32 LifeBracket_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        BracketScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
class Unk4C07BC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(void *);
};
/* Creates the playoff bracket shown in MLB Life. */
extern "C" void *LifeBracket_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x800);
    if (p != NULL) {
        p = ((void *(*)(void *, void *))LifeBracket_Create)(p, arg2);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        ((Unk4C07BC *)p)->vf1C(arg1);
    }
    return p;
}
#pragma cplusplus reset

s32 fn_1_4C0858(void) { return 0; }

s32 fn_1_4C0860(void) { return 0; }

extern void *lbl_1_data_13E740[];
extern void PostseasonCheck_Create(void*);
/* Gives the part that notes who qualifies for the postseason, for the news of MLB Life its starting values. */
Unk8003E330* LifeClinchNews_Create(Unk8003E330* arg0) {
    void* table = ((u8 *)lbl_1_data_13E740);
    Unk8003E330* result = arg0;
    PostseasonCheck_Create(result);
    result->unk0 = table;
    return result;
}

extern void PostseasonCheck_Destroy(void *, int);
/* Deletes the part that notes who qualifies for the postseason, for the news of MLB Life and what it holds. */
s32 LifeClinchNews_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PostseasonCheck_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void* LifeNews_AddWildCard(void*);
/* Notes a club that won the wild card, to tell it in the news of the day. */
void* LifeClinchNews_NoteWildCard(void* arg0, void* arg1) {
    return LifeNews_AddWildCard(arg1);
}

extern void* LifeNews_AddDivisionWinner(void*);
/* Notes a club that won its division, to tell it in the news of the day. */
void* LifeClinchNews_NoteDivisionWinner(void* arg0, void* arg1) {
    return LifeNews_AddDivisionWinner(arg1);
}

extern void Season_SetupPlayerTables(u32 *);
extern void PlayerTable_SetRecordsFrom9001(u32);
extern void Roster_SetTableFromTeam65(u32);
/* Makes the whole game use the players of MLB Life. */
void LifePlayerTables_Connect(u32 *arg0) {
    Season_SetupPlayerTables(arg0);
    PlayerTable_SetRecordsFrom9001(arg0[1]);
    Roster_SetTableFromTeam65(0);
}

void fn_1_4C090C(void) {
}

void fn_1_4C0910(void) {
}

void fn_1_4C0914(void) {
}

void fn_1_4C0918(void) {
}

void fn_1_4C091C(void) {
}

void fn_1_4C0920(void) {
}

void fn_1_4C0924(void) {
}

void fn_1_4C0928(void) {
}

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
extern "C" void *LifePositionPanel_Create(void *);
class Unk4C0ACC {
public:
    virtual void vf08(s32);
};

/* Creates the panel that asks for the position of the new player. */
extern "C" void *LifePositionPanel_New(void *arg0, void *arg1) {
    void *p = Memory_New(0xBD0);
    if (p != NULL) {
        p = LifePositionPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    ((Unk4C092C *)p)->vf50(arg1);
    return p;
}

extern "C" {
extern void Picture_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *lbl_1_data_13E7B0[28];
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void ListCursor_Create(void *);
}
/* Starts the panel that asks the new player's position. */
extern "C" void *LifePositionPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = lbl_1_data_13E7B0;
    *(u32 *)((u8 *)arg0 + 0x134) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    __construct_array((u8 *)arg0 + 0x240, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 9);
    *(u32 *)((u8 *)arg0 + 0xB40) = 0;
    ListCursor_Create((u8 *)arg0 + 0xB44);
    Math_ClearVec4((u8 *)arg0 + 0xBB0);
    *(u32 *)((u8 *)arg0 + 0xBC0) = 0;
    *(u32 *)((u8 *)arg0 + 0xBC4) = 0;
    return arg0;
}
/* Deletes the panel that asks for the position of the new player and what it holds. */
extern "C" void *LifePositionPanel_Destroy(void *arg0, s32 arg1)
{
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0xB44, -1);
        __destroy_arr((u8 *)arg0 + 0x240, Picture_Destroy, 0x100, 9);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Frees what the panel of the position made. */
extern "C" void LifePositionPanel_Release(void *arg0) {
    Unk4C0ACC *p = *(Unk4C0ACC **)((u8 *)arg0 + 0x134);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)((u8 *)arg0 + 0x134) = 0;
    }
    p = *(Unk4C0ACC **)((u8 *)arg0 + 0xB40);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)((u8 *)arg0 + 0xB40) = 0;
    }
    LifeInputPanel_Release((Unk4C0398 *)arg0);
}

#pragma cplusplus reset

void Screen_AttachNode(void *, s32);
void LifePositionPanel_PlaceCursor(u8 *);
s32 CursorFrame_New(s32, s32);
#pragma optimization_level 3
#pragma cplusplus on
class VA4C0B5C { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c(f32, f32);
};
class VB4C0B5C { public: virtual void vf08(); virtual void vf0c(); virtual void vf10(s32); };
struct Obj4C0B5C { u8 pad0[0x134]; VA4C0B5C *p134; u8 pad138[8]; u8 sub[0x100]; u8 s[9][0x100]; VB4C0B5C *pb40; u8 sub_b44[0x6C]; f32 x[2]; f32 y0[2]; u32 w; u32 h; };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void BracketScreen_BlinkTeam(void);
extern "C" void BracketScreen_Build(void);
extern "C" void BracketScreen_Release(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_Refresh(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void PlayerTables_CopyAllRosters(void);
extern "C" void PlayerTables_CopyPlayers(void);
extern "C" void PlayerTables_FindFreeIds(void);
extern "C" void Postseason_CheckChampionships(void);
extern "C" void Postseason_CheckDivisionSeries(void);
extern "C" void Postseason_CheckWorldSeries(void);
extern "C" void Postseason_CloseTiebreaker(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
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
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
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
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230DD0(void);
extern "C" void BracketScreen_Update(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

/* Builds the panel of the nine positions. */
extern "C" void LifePositionPanel_Build(Obj4C0B5C *self) {
    extern s32 lbl_1_data_13E788[];
    f32 v0[2] __attribute__((aligned(16)));
    f32 v1[2] __attribute__((aligned(16)));
    f32 v2[2] __attribute__((aligned(16)));
    f32 v3[2] __attribute__((aligned(16)));
    f32 v4[2] __attribute__((aligned(16)));
    u8 i;
    VA4C0B5C *o;
    VB4C0B5C *o2;
    ((s32 (*)(s32))LifeInputPanel_Build)((s32)(self));
    o = (VA4C0B5C *)((s32 (*)(s32, s32))Screen_CreatePanel)((s32)(((s32 (*)(s32))LifeInputPanel_GetGroup)((s32)(self))), (s32)(1));
    self->p134 = o;
    ((void (*)(void *, s32))Pane_SetRoot)(o, 0);
    SeasonLayout_GetPicturePosition(v0, 0xFA3, 0x40092FB4);
    SeasonLayout_GetPicturePosition(v1, 0xFA3, 0x40092FB8);
    self->p134->vf3c(v1[0] - v0[0], v1[1] - v0[1]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->p134, v0[0], v0[1]);
    Screen_AttachNode(self->sub, (s32)((s32 (*)(s32))LifeInputPanel_GetGroup)((s32)(self)));
    ((void (*)(void *, s32))Pane_SetRoot)(self->sub, 0);
    Picture_Load(self->sub, 0xFA3, 0x400934E4);
    SeasonLayout_GetPicturePosition(v2, 0xFA3, 0x40092FA0);
    Math_CopyVec4_F118(self->x, v2);
    SeasonLayout_GetPicturePosition(v3, 0xFA3, 0x40092FA4);
    self->w = __cvt_fp2unsigned(v3[0] - self->x[0]);
    SeasonLayout_GetPicturePosition(v4, 0xFA3, 0x40092FA8);
    self->h = __cvt_fp2unsigned(v4[1] - self->x[1]);
    for (i = 0; i < 9; i++) {
        Screen_AttachNode(self->s[i], (s32)((s32 (*)(s32))LifeInputPanel_GetGroup)((s32)(self)));
        ((void (*)(void *, s32))Pane_SetRoot)(self->s[i], 0);
        Picture_Load(self->s[i], 0xFA3, lbl_1_data_13E788[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->s[i], self->x[0] + (f32)(self->w * (i % 3)), self->x[1] + (f32)(self->h * (i / 3)));
    }
    ListCursor_InitGrid(self->sub_b44, 9, 3, 1, 0);
    o2 = ((VB4C0B5C *(*)(s32, s32))CursorFrame_New)((s32)((s32 (*)(s32))LifeInputPanel_GetGroup)((s32)(self)), 0);
    self->pb40 = o2;
    ((void (*)(void *, s32))Pane_SetRoot)(o2, 0);
    CursorFrame_FitPictureFromFile(self->pb40, 0xFA3, 0x40072430, 1);
    self->pb40->vf10(0);
    LifePositionPanel_PlaceCursor((u8 *)self);
}
#pragma cplusplus reset
#pragma optimization_level reset

void LifeInputPanel_Open(void *);
void *Life_GetNewPlayer(void);
u8 PackedPlayer_GetMainPosition(void *);
void ListCursor_SetIndex(void *, int);
void fn_1_4C05E8(void *);

#pragma cplusplus on
#pragma dont_inline on
/* Runs one frame of the panel of the position. */
extern "C" void LifePositionPanel_RunStep(Unk4C0398 *self) { LifeInputPanel_Update(self); }
/* Hides or shows the frame over the chosen position. */
extern "C" void LifePositionPanel_HideCursor(char *arg0) {
    (*(Unk4C0398 **)(arg0 + 0xB40))->vf10();
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
/* Shows the panel with the position the player already has. */
void LifePositionPanel_Open(char *self) {
    void *p;
    LifeInputPanel_Open(self);
    p = Life_GetNewPlayer();
    if (PackedPlayer_GetMainPosition(p)) {
        ListCursor_SetIndex(self + 0xB44, PackedPlayer_GetMainPosition(p) - 1);
    }
    LifeInputPanel_SetState(self, 2);
}
#pragma dont_inline reset

#pragma cplusplus on
class Obj4C0E90 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0xB44 - 4];
    u8 mB44[1];
};
extern "C" {
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void LifePositionPanel_PlaceCursor(u8 *);
}
#pragma dont_inline on
/* Handles the panel that asks the new player's position in MLB Life. */
extern "C" void LifePositionPanel_Update(Obj4C0E90 *self) {
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(self->mB44)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(self->mB44)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(self->mB44)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(self->mB44)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState((char *)self, 3);
    } else if (Input_IsCancelPressed(0)) {
        PackedPlayer_SetMainPosition(Life_GetNewPlayer(), 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState((char *)self, 3);
    }
    LifePositionPanel_PlaceCursor((u8 *)self);
}
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_4C1094(void *arg0) { fn_1_4C05E8(arg0); }

extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
/* Moves the frame over the chosen position. */
void LifePositionPanel_PlaceCursor(u8 *arg0) {
    f32 x = *(f32 *)(arg0 + 0xBB4) + (f32)(*(u32 *)(arg0 + 0xBC4) * ListCursor_GetRow(arg0 + 0xB44));
    f32 y = *(f32 *)(arg0 + 0xBB0) + (f32)(*(u32 *)(arg0 + 0xBC0) * ListCursor_GetColumn(arg0 + 0xB44));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0xB40), y, x);
}

/* Gives the new player of MLB Life the position under the cursor. */
void LifePositionPanel_SetPosition(u8 *arg0) {
    void *a;
    LifeInputPanel_KeepChoice(arg0);
    a = Life_GetNewPlayer();
    PackedPlayer_SetMainPosition(a, ListCursor_GetIndex(arg0 + 0xB44) + 1);
}

void *lbl_1_data_13DF70[56] = {
    0, 0, (void *)LifeOpeningMovie_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeOpeningMovie_Release, (void *)LifeOpeningMovie_Init,
    (void *)Screen_AreFilesReady, (void *)LifeOpeningMovie_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeOpeningMovie_Build, (void *)Screen_UpdateEnter,
    (void *)LifeOpeningMovie_Update, (void *)LifeOpeningMovie_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
void * lbl_1_data_13E050[16] = {
    (void *)0x40000d08, (void *)0x40000d50, (void *)0x40000d98, (void *)0x40000de0, (void *)0x40000e28,
    (void *)0x40000e70, (void *)0x40000eb8, (void *)0x40000f00, (void *)0x40000f48, (void *)0x40000f90,
    (void *)0x40000fd8, (void *)0x40001020, (void *)0x40001068, (void *)0x400010b0, (void *)0x400010f8,
    (void *)0x40001140
};
void * lbl_1_data_13E090[10] = {
    (void *)0x40000a38, (void *)0x40000a80, (void *)0x40000ac8, (void *)0x40000b10, (void *)0x40000b58,
    (void *)0x40000ba0, (void *)0x40000be8, (void *)0x40000c30, (void *)0x40000c78, (void *)0x40000cc0
};
void * lbl_1_data_13E0B8[10] = {
    0, (void *)0x400007f8, (void *)0x40000840, (void *)0x40000888, (void *)0x400008d0, (void *)0x40000918,
    (void *)0x40000960, (void *)0x400009a8, (void *)0x400009f0, (void *)0x400007b0
};
void * lbl_1_data_13E0E0[211] = {
    0, (void *)0x40002d88, (void *)0x40002dd0, (void *)0x40002e18, (void *)0x40002e60, (void *)0x40002ea8,
    (void *)0x40002ef0, (void *)0x40002f38, (void *)0x40002f80, (void *)0x40002fc8, (void *)0x40003010,
    (void *)0x40003058, (void *)0x400030a0, (void *)0x400030e8, (void *)0x40003130, (void *)0x40003178,
    (void *)0x400031c0, (void *)0x40003208, (void *)0x40003250, (void *)0x40003298, (void *)0x400032e0,
    (void *)0x40003328, (void *)0x40003370, (void *)0x400033b8, (void *)0x40003400, (void *)0x40003448,
    (void *)0x40003490, (void *)0x400034d8, (void *)0x40003520, (void *)0x40003568, (void *)0x400035b0,
    (void *)0x400035f8, (void *)0x40003640, (void *)0x40003688, (void *)0x400036d0, (void *)0x40003718,
    (void *)0x40003760, (void *)0x40006534, (void *)0x400037a8, (void *)0x400037f0, (void *)0x40003838,
    (void *)0x40003880, (void *)0x400038c8, (void *)0x40003910, (void *)0x40003958, (void *)0x400039a0,
    (void *)0x400039e8, (void *)0x40003a30, (void *)0x40003a78, (void *)0x40003ac0, (void *)0x40003b08,
    (void *)0x40003b50, (void *)0x40003b98, (void *)0x40003be0, (void *)0x40003c28, (void *)0x40003c70,
    (void *)0x40003cb8, (void *)0x40003d00, (void *)0x40003d48, (void *)0x40003d90, (void *)0x40003dd8,
    (void *)0x40003e20, (void *)0x40003e68, (void *)0x40003eb0, (void *)0x40003ef8, (void *)0x400067a0,
    (void *)0x400067a0, (void *)0x400067a0, (void *)0x400067a0, (void *)0x400067a0, (void *)0x400067a0,
    (void *)0x400067a0, (void *)0x400067a0, (void *)0x400067a0, (void *)0x400067a0, (void *)0x400067a0,
    (void *)0x400067a0, (void *)0x400067a0, (void *)0x400067a0, (void *)0x400067a0, (void *)0x400067a0,
    (void *)0x40003f40, (void *)0x40003f88, (void *)0x40003fd0, (void *)0x40004018, (void *)0x40004060,
    (void *)0x400040a8, (void *)0x400040f0, (void *)0x40004138, (void *)0x40004180, (void *)0x400041c8,
    (void *)0x40004210, (void *)0x40004258, (void *)0x400042a0, (void *)0x400042e8, (void *)0x40004330,
    (void *)0x40004378, (void *)0x400043c0, (void *)0x40004408, (void *)0x40004450, (void *)0x40004498,
    (void *)0x400044e0, (void *)0x40004528, (void *)0x40004570, (void *)0x400045b8, (void *)0x40004600,
    (void *)0x40004648, (void *)0x40004690, (void *)0x400046d8, (void *)0x40004720, (void *)0x40004768,
    (void *)0x400047b0, (void *)0x400047f8, (void *)0x40004840, (void *)0x40004888, (void *)0x400048d0,
    (void *)0x40004918, (void *)0x40004960, (void *)0x400049a8, (void *)0x400049f0, (void *)0x40004a38,
    (void *)0x40004a80, (void *)0x40004ac8, (void *)0x40004b10, (void *)0x40004b58, (void *)0x40004ba0,
    (void *)0x40004be8, (void *)0x40004c30, (void *)0x40004c78, (void *)0x40004cc0, (void *)0x40004d08,
    (void *)0x40004d50, (void *)0x40004d98, (void *)0x40004de0, (void *)0x40004e28, (void *)0x40005064,
    (void *)0x400050ac, (void *)0x400050f4, (void *)0x4000513c, (void *)0x40005184, (void *)0x400051cc,
    (void *)0x40005214, (void *)0x40005214, (void *)0x4000525c, (void *)0x400052a4, (void *)0x400052ec,
    (void *)0x40005334, (void *)0x4000537c, (void *)0x400053c4, (void *)0x4000540c, (void *)0x40005454,
    (void *)0x4000549c, (void *)0x400054e4, (void *)0x4000552c, (void *)0x40005574, (void *)0x400055bc,
    (void *)0x40005604, (void *)0x4000564c, (void *)0x40005694, (void *)0x400056dc, (void *)0x40005724,
    (void *)0x4000576c, (void *)0x400057b4, (void *)0x400057fc, (void *)0x40005844, (void *)0x4000588c,
    (void *)0x400058d4, (void *)0x4000591c, (void *)0x40005964, (void *)0x400059ac, (void *)0x400059f4,
    (void *)0x40002d88, (void *)0x40005a3c, (void *)0x40005a84, (void *)0x40005acc, (void *)0x40005b14,
    (void *)0x40005b5c, (void *)0x40005ba4, (void *)0x40005bec, (void *)0x40005c34, (void *)0x40005c7c,
    (void *)0x400063cc, (void *)0x40006414, (void *)0x4000645c, (void *)0x400064a4, (void *)0x400064ec,
    (void *)0x40005cc4, (void *)0x40005d0c, (void *)0x40005d54, (void *)0x400062ac, (void *)0x40005d9c,
    (void *)0x40005de4, (void *)0x40005e2c, (void *)0x40005e74, (void *)0x40005ebc, (void *)0x40005f04,
    (void *)0x40005f4c, (void *)0x40005f94, (void *)0x40005fdc, (void *)0x40006024, (void *)0x4000606c,
    (void *)0x400060b4, (void *)0x400062f4, (void *)0x4000633c, (void *)0x40006384, (void *)0x400060fc,
    (void *)0x40006144, (void *)0x4000618c, (void *)0x400061d4, (void *)0x4000621c, (void *)0x40006264
};
void * lbl_1_data_13E42C[1] = { (void *)0x40086de4 };
void * lbl_1_data_13E430[1] = { (void *)0x4008778c };
void * lbl_1_data_13E434[1] = { (void *)0x40089ea8 };
void * lbl_1_data_13E438[2] = { (void *)0x40088b20, 0 };
void * lbl_1_data_13E440[6] = {
    (void *)0x4000017c, (void *)0x400001c4, (void *)0x4000020c, (void *)0x40000254, (void *)0x4000029c,
    (void *)0x400002e4
};
u32 lbl_1_data_13E458[12][4] = {
    { 0, 0, 0, 0 },
    { 0x400006b8, 0x40000700, 0x40000748, 0x40000790 },
    { 0x400007d8, 0x40000820, 0x40000868, 0x400008b0 },
    { 0x400008f8, 0x40000940, 0x40000988, 0x400009d0 },
    { 0x40000a18, 0x40000a60, 0x40000aa8, 0x40000af0 },
    { 0x40000b38, 0x40000b80, 0x40000bc8, 0x40000c10 },
    { 0x40000c58, 0x40000ca0, 0x40000ce8, 0x40000d30 },
    { 0x40000d78, 0x40000dc0, 0x40000e08, 0x40000e50 },
    { 0x40000e98, 0x40000ee0, 0x40000f28, 0x40000f70 },
    { 0x40000fb8, 0x40001000, 0x40001048, 0x40001090 },
    { 0x400010d8, 0x40001120, 0x40001168, 0x400011b0 },
    { 0x400011f8, 0x40001240, 0x40001288, 0x400012d0 }
};
s32 lbl_1_data_13E518[6] = { 0x40000928, 0x40000970, 0x400009b8, 0x40000a00, 0x40000a48, 0x40000a90 };
s32 lbl_1_data_13E530[6] = { 0x40000ad8, 0x40000b20, 0x40000b68, 0x40000bb0, 0x40000bf8, 0x40000c40 };
s32 lbl_1_data_13E548[6] = { 0x40000c88, 0x40000cd0, 0x400115d0, 0x40011618, 0x40011660, 0x400116a8 };
s32 lbl_1_data_13E560[6] = { 0x400116f0, 0x40011738, 0x40011780, 0x400117c8, 0x40011810, 0x40011858 };
s32 lbl_1_data_13E578[6] = { 0x400118a0, 0x400118e8, 0x40011930, 0x40011978, 0x400119c0, 0x40011a08 };
s32 lbl_1_data_13E590[6] = { 0x40011bb8, 0x40011c00, 0x40011c48, 0x40011c90, 0x400221d8, 0x40022220 };
s32 lbl_1_data_13E5A8[6] = { 0x40022268, 0x400222b0, 0x400222f8, 0x40022340, 0x40022388, 0x400223d0 };
void * lbl_1_data_13E5C0[6] = {
    (void *)0x400007c0, (void *)0x40000808, (void *)0x40000850, (void *)0x40000898, (void *)0x400008e0, 0
};
void * lbl_1_data_13E5D8[6] = {
    (void *)0x40000610, (void *)0x40000658, (void *)0x400006a0, (void *)0x400006e8, (void *)0x40000730,
    (void *)0x40000778
};
void * lbl_1_data_13E5F0[1] = { (void *)0x40011ae0 };
void * lbl_1_data_13E5F4[1] = { (void *)0x40011a98 };
void * lbl_1_data_13E5F8[1] = { (void *)0x40011b28 };
void * lbl_1_data_13E5FC[7] = {
    (void *)0x400876c0, (void *)0x4008a7e0, (void *)0x4008a820, (void *)0x4008a7a0, (void *)0x4008a8a0,
    (void *)0x4008a860, (void *)0x4008a8e0
};
void * lbl_1_data_13E618[8] = {
    (void *)0x4008aa20, (void *)0x40088a40, (void *)0x4008aa60, (void *)0x4008a9a0, (void *)0x4008a9e0,
    (void *)0x4008a960, (void *)0x4008a920, 0
};
void * lbl_1_data_13E638[10] = {
    (void *)0x40089de0, (void *)0x4008aaa0, (void *)0x4008aae0, (void *)0x4008ab20, (void *)0x4008abe0,
    (void *)0x4008ac20, (void *)0x4008ab60, (void *)0x4008aba0, (void *)0x4008ac60, (void *)0x4008aca0
};
void *lbl_1_data_13E660[4] = { 0, 0, (void *)fn_1_4C02C0, 0 };
void *lbl_1_data_13E670[28] = {
    0, 0, (void *)LifeInputPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeInputPanel_Update,
    (void *)LifeInputPanel_Release, (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible,
    (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos,
    (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY, (void *)fn_1_4C0528,
    (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted, (void *)LifeInputPanel_IsCancelled,
    (void *)LifeInputPanel_SetCancelled, (void *)LifeInputPanel_Build, (void *)LifeInputPanel_RunState,
    (void *)LifeInputPanel_Open, (void *)fn_1_4C05E4, (void *)fn_1_4C05E8, (void *)LifeInputPanel_KeepChoice,
    (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
void *lbl_1_data_13E6E0[4] = { 0, 0, (void *)Life_ForgetContact, 0 };
void *lbl_1_data_13E6F0[8] = {
    0, 0, (void *)LifePlayerTables_Connect, (void *)PlayerTables_CopyAllRosters, (void *)PlayerTables_CopyPlayers,
    (void *)PlayerTables_FindFreeIds, (void *)LifePlayerTables_Destroy, 0
};
void *lbl_1_data_13E710[12] = {
    0, 0, (void *)LifeBracket_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BracketScreen_Update,
    (void *)BracketScreen_Release, (void *)BracketScreen_Build, (void *)BracketScreen_BlinkTeam,
    (void *)fn_1_4C0860, (void *)fn_1_4C0858, 0
};
void *lbl_1_data_13E740[18] = {
    0, 0, (void *)fn_1_4C0910, (void *)fn_1_4C090C, (void *)LifeClinchNews_NoteWildCard,
    (void *)LifeClinchNews_NoteDivisionWinner, (void *)Postseason_CloseTiebreaker,
    (void *)Postseason_CheckDivisionSeries, (void *)Postseason_CheckChampionships,
    (void *)Postseason_CheckWorldSeries, (void *)LifeClinchNews_Destroy, (void *)fn_1_4C0928, (void *)fn_1_4C0924,
    (void *)fn_1_4C0920, (void *)fn_1_4C091C, (void *)fn_1_4C0918, (void *)fn_1_4C0914, 0
};
s32 lbl_1_data_13E788[10] = {
    0x40093550, 0x40093598, 0x400935e0, 0x40093628, 0x40093670, 0x400936b8, 0x40093700, 0x40093748, 0x40093790, 0
};
void *lbl_1_data_13E7B0[28] = {
    0, 0, (void *)LifePositionPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifePositionPanel_RunStep, (void *)LifePositionPanel_Release, (void *)LifeInputPanel_SetLevel,
    (void *)LifeInputPanel_SetVisible, (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint,
    (void *)LifeInputPanel_SetPos, (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX,
    (void *)LifeInputPanel_GetY, (void *)LifePositionPanel_HideCursor, (void *)LifeInputPanel_IsAccepted,
    (void *)LifeInputPanel_SetAccepted, (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled,
    (void *)LifePositionPanel_Build, (void *)LifeInputPanel_RunState, (void *)LifePositionPanel_Open,
    (void *)LifePositionPanel_Update, (void *)fn_1_4C1094, (void *)LifePositionPanel_SetPosition,
    (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
