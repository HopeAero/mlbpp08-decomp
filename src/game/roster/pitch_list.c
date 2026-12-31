/* Functions from 0x0008843C to 0x00089124 of ovl_main. */
#include "common.h"
extern void Node_SetAlpha(void *, f32);
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *FileData_LoadPalette(s32, u32);
extern void Pane_Destroy(void *, s32);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObj89274 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void *lbl_1_data_92A0[];
extern void Screen_AttachNode(void *, s32);
extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void Pane_Create(void *);
void Picture_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
void PitchChart_AttachTo(void *, void *);
extern void *UpdateTask_Create(void *);
extern u8 *gAtBat;

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset


typedef struct Obj884D0 {
    void *vtable;
    u8 pad4[0x102C];
    void *level;
    s32 colors[4];
    u8 pad1044[0x20];
    u8 shown[12];
    u8 chosen;
    f32 angle;
    s32 mirrored;
    u8 mode;
} Obj884D0;
void *PitchList_Create(Obj884D0 *arg0);
extern void __construct_array(void *, void *, void *, s32, s32);
void PitchList_Build(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset


/* Creates the board with the pitches a pitcher can throw. */
void *PitchList_New(void *arg0, void *arg1) {
    void *p;
    if (arg1 == 0) {
        return 0;
    }
    p = Memory_New(0x1080);
    if (p != 0) {
        p = PitchList_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    PitchList_Build(p, arg1);
    return p;
}

#pragma cplusplus on
/* Prepares the empty board of pitches: twelve icons, the chosen one and its flash. */
extern "C" void *PitchList_Create(Obj884D0 *arg0) {
    s32 i;
    UpdateTask_Create(arg0);
    arg0->vtable = ((u8 *)lbl_1_data_92A0);
    Pane_Create((u8 *)arg0 + 0x40);
    Picture_Create((u8 *)arg0 + 0x130);
    __construct_array((u8 *)arg0 + 0x230, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 12);
    Picture_Create((u8 *)arg0 + 0xE30);
    Picture_Create((u8 *)arg0 + 0xF30);
    arg0->level = 0;
    arg0->chosen = 0;
    arg0->angle = 0.0f;
    arg0->mirrored = 0;
    arg0->mode = 9;
    for (i = 0; i < 4; i++) {
        arg0->colors[i] = 0;
    }
    for (i = 0; i < 12; i++) {
        arg0->shown[i] = 0;
    }
    return arg0;
}
/* Frees the board of pitches. */
extern "C" void *PitchList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((u8 *)arg0 + 0x1030);
        *(void **)arg0 = ((u8 *)lbl_1_data_92A0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x1030) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0xF30, -1);
        Picture_Destroy((u8 *)arg0 + 0xE30, -1);
        __destroy_arr((u8 *)arg0 + 0x230, (void *)Picture_Destroy, 0x100, 0xC);
        Picture_Destroy((u8 *)arg0 + 0x130, -1);
        Pane_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" f32 Math_SinFloat(f32);
extern "C" unsigned int Node_IsVisible(void *);
extern "C" void PitchList_SetPitcher(void *, void *, bool);
/* Every frame makes the chosen pitch glow and turns the board round when the view changes. */
extern "C" void PitchList_Update(u8 *arg0) {
    u8 mode;

    if (Node_IsVisible(arg0 + 0xF30) != 0) {
        f32 angle = 3.1415927f;
        angle = *(f32 *)(arg0 + 0x1074) - 0.1f;
        if (angle < 0.0f) {
            angle = 3.1415927f;
        }
        *(f32 *)(arg0 + 0x1074) = angle;
        Node_SetAlpha(arg0 + 0xF30, Math_SinFloat(*(f32 *)(arg0 + 0x1074)));
    } else {
        Node_SetAlpha(arg0 + 0xF30, 0.0f);
        *(f32 *)(arg0 + 0x1074) = 0.0f;
    }
    Node_SetAlpha(*(void **)(arg0 + 0x1030), 1.0f);
    mode = gAtBat[0x375D8];
    if (arg0[0x107C] != mode) {
        if (mode == 0) {
            PitchList_SetPitcher(arg0, *(void **)(gMatch + 0x19FA0), 0);
        } else if (mode == 1 || mode == 2) {
            PitchList_SetPitcher(arg0, *(void **)(gMatch + 0x19FA0), 1);
        }
        arg0[0x107C] = mode;
    }
}

#pragma cplusplus reset
#pragma cplusplus on
/* one pitch of a pitcher: its variant and its strength */
struct Pitch_887A0 {
    u8 type : 5;
    u8 level : 3;
};
struct Palette_887A0 {
    s32 count;
    s32 *colors;
};
class Part_887A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on);
    u8 pad4[0x100 - 4];
};
/* the chart that shows the pitches a pitcher knows, one icon per direction */
struct PitchChart_887A0 {
    void *vtable;
    u8 pad4[0x40 - 4];
    u8 node[0x120 - 0x40];
    Pitch_887A0 pitches[12];    /* 0x120 */
    u8 pad12C[0x130 - 0x12C];
    Part_887A0 back;            /* 0x130 */
    Part_887A0 icons[12];       /* 0x230: six directions, first and second pitch */
    Part_887A0 chosenIcon;      /* 0xE30 */
    Part_887A0 flash;           /* 0xF30 */
    Part_887A0 *level;          /* 0x1030 */
    s32 colors[4];              /* 0x1034 */
    Palette_887A0 palettes[4];  /* 0x1044 */
    u8 shown[12];               /* 0x1064 */
    u8 chosen;                  /* 0x1070 */
    f32 angle;                  /* 0x1074 */
    s32 mirrored;               /* 0x1078 */
    u8 mode;                    /* 0x107C */
};
u32 s_icons_887A0[2][6] = {
    { 0x400CBE60, 0x400CBEA8, 0x400CBEF0, 0x400CBF38, 0x400CBF80, 0x400CBFC8 },
    { 0x400CBE60, 0x400CBFC8, 0x400CBF80, 0x400CBF38, 0x400CBEF0, 0x400CBEA8 }
};
u32 s_singlePlaces_887A0[2][6] = {
    { 0x400CBC50, 0x400CBC5C, 0x400CBC6C, 0x400CBC74, 0x400CBC80, 0x400CBC8C },
    { 0x400CBC50, 0x400CBC8C, 0x400CBC80, 0x400CBC74, 0x400CBC6C, 0x400CBC5C }
};
u32 s_pairPlaces_887A0[2][12] = {
    { 0x400CBC54, 0x400CBC60, 0x400CBC68, 0x400CBC78, 0x400CBC84, 0x400CBC90,
      0x400CBC58, 0x400CBC64, 0x400CBC70, 0x400CBC7C, 0x400CBC88, 0x400CBC94 },
    { 0x400CBC54, 0x400CBC90, 0x400CBC84, 0x400CBC78, 0x400CBC68, 0x400CBC60,
      0x400CBC58, 0x400CBC94, 0x400CBC88, 0x400CBC7C, 0x400CBC70, 0x400CBC64 }
};
extern u32 s_colors_887A0[4] ;
extern "C" u8 Player_GetThrowingHand(void *);
extern "C" Pitch_887A0 Player_GetPitchSlot(void *, u8);
extern "C" void Pitch_CopySlot(void *, const Pitch_887A0 &);
extern "C" u8 PitchSlot_GetType(u8 *);
extern "C" u8 PitchSlot_GetLevel(u8 *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Picture_SetPalettes(void *, void *);
/* reads the pitches of a player and places their icons */
extern "C" void PitchList_SetPitcher(void *arg0, void *player, bool mirrored) {
    PitchChart_887A0 *self = (PitchChart_887A0 *)arg0;
    bool left = Player_GetThrowingHand(player);
    s32 i;
    s32 second;
    s16 *pos;
    for (i = 0; i < 12; i++) {
        Pitch_CopySlot(&self->pitches[i], Player_GetPitchSlot(player, i + 1));
    }
    self->mirrored = 0;
    if ((left == 0 && mirrored == 1) || (left == 1 && mirrored == 0)) {
        self->mirrored = 1;
    }
    for (i = 0; i < 6; i++) {
        self->shown[i] = 0;
        second = i + 6;
        self->shown[second] = 0;
        if (PitchSlot_GetType((u8 *)&self->pitches[i]) != 0 && PitchSlot_GetLevel((u8 *)&self->pitches[i]) != 0) {
            self->shown[i] = 1;
        }
        if (PitchSlot_GetType((u8 *)&self->pitches[second]) != 0 && PitchSlot_GetLevel((u8 *)&self->pitches[second]) != 0) {
            self->shown[second] = 1;
        }
        self->icons[i].show(0);
        self->icons[second].show(0);
        if (self->shown[i] != 0 && self->shown[second] != 0) {
            Picture_Load(&self->icons[i], 0x78, s_icons_887A0[self->mirrored][i]);
            Picture_SetPalettes(&self->icons[i], &self->palettes[0]);
            pos = Layout_GetPlace(0x78, s_pairPlaces_887A0[self->mirrored][i]);
            Pane_SetPosXY(&self->icons[i], pos[0], pos[1]);
            self->icons[i].show(1);
            Picture_Load(&self->icons[second], 0x78, s_icons_887A0[self->mirrored][i]);
            Picture_SetPalettes(&self->icons[second], &self->palettes[1]);
            pos = Layout_GetPlace(0x78, s_pairPlaces_887A0[self->mirrored][second]);
            Pane_SetPosXY(&self->icons[second], pos[0], pos[1]);
            self->icons[second].show(1);
        } else if (self->shown[i] != 0) {
            Picture_Load(&self->icons[i], 0x78, s_icons_887A0[self->mirrored][i]);
            Picture_SetPalettes(&self->icons[i], &self->palettes[0]);
            pos = Layout_GetPlace(0x78, s_singlePlaces_887A0[self->mirrored][i]);
            Pane_SetPosXY(&self->icons[i], pos[0], pos[1]);
            self->icons[i].show(1);
        }
    }
}
#pragma cplusplus reset


/* Gets which pitch is kept in one of the pitcher's places. */
u8 PitchSlot_GetType(u8 *arg0) {
    return (*arg0 >> 3) & 0x1F;
}

/* Gets the level of the pitch kept in one of the pitcher's places. */
u8 PitchSlot_GetLevel(u8 *arg0) {
    return *arg0 & 7;
}

/* Reads again the pitches of the present pitcher, for the view in use. */
void PitchList_Refresh(void *arg0) {
    u8 mode = gAtBat[0x375D8];
    if (mode == 0) {
        PitchList_SetPitcher(arg0, *(void **)(gMatch + 0x19FA0), 0);
    } else if (mode == 1 || mode == 2) {
        PitchList_SetPitcher(arg0, *(void **)(gMatch + 0x19FA0), 1);
    }
}
#pragma cplusplus on
extern "C" void NumberText_SetColor(void *, s32);
/* follows the pitch the player has chosen: big icon, flash and level */
#pragma cplusplus on
extern "C" void NumberText_SetColor(void *, s32);
/* follows the pitch the player has chosen: big icon, flash and level */
extern "C" void PitchList_UpdateChosen(void *arg0) {
    PitchChart_887A0 *self = (PitchChart_887A0 *)arg0;
    u8 current;
    u8 chosen;
    s16 *pos;
    if ((s32)(*(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890))[0xF] != 1) {
        self->level->show(0);
        return;
    }
    current = gAtBat[0x37710];
    if (gAtBat[0x37732] == 1) {
        self->chosenIcon.show(0);
        self->level->show(0);
        chosen = 0;
    } else if (current == 0 || self->shown[current - 1] == 0) {
        chosen = 1;
    } else {
        chosen = current;
    }
    if (chosen != 0 && chosen != self->chosen) {
        self->chosenIcon.show(1);
        self->level->show(1);
        if (chosen <= 6) {
            Picture_Load(&self->chosenIcon, 0x78, s_icons_887A0[self->mirrored][chosen - 1]);
            Picture_SetPalettes(&self->chosenIcon, &self->palettes[0]);
            if (self->shown[chosen - 1 + 6] != 0) {
                pos = Layout_GetPlace(0x78, s_pairPlaces_887A0[self->mirrored][chosen - 1]);
                Pane_SetPosXY(&self->chosenIcon, pos[0], pos[1]);
            } else {
                pos = Layout_GetPlace(0x78, s_singlePlaces_887A0[self->mirrored][chosen - 1]);
                Pane_SetPosXY(&self->chosenIcon, pos[0], pos[1]);
            }
            Picture_Load(&self->flash, 0x78, s_icons_887A0[self->mirrored][chosen - 1]);
            Picture_SetPalettes(&self->flash, &self->palettes[2]);
            if (chosen != 1) {
                NumberText_SetValue(self->level, PitchSlot_GetLevel((u8 *)&self->pitches[chosen - 1]), 1, 0);
                NumberText_SetColor(self->level, 1);
            } else {
                self->level->show(0);
            }
        } else {
            Picture_Load(&self->chosenIcon, 0x78, s_icons_887A0[self->mirrored][chosen - 7]);
            Picture_SetPalettes(&self->chosenIcon, &self->palettes[1]);
            pos = Layout_GetPlace(0x78, s_pairPlaces_887A0[self->mirrored][chosen - 1]);
            Pane_SetPosXY(&self->chosenIcon, pos[0], pos[1]);
            Picture_Load(&self->flash, 0x78, s_icons_887A0[self->mirrored][chosen - 7]);
            Picture_SetPalettes(&self->flash, &self->palettes[3]);
            NumberText_SetValue(self->level, PitchSlot_GetLevel((u8 *)&self->pitches[chosen - 1]), 1, 0);
            NumberText_SetColor(self->level, 2);
        }
    }
    self->chosen = chosen;
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PitchSlot_SetType(u8 *, int);
extern "C" void PitchSlot_SetLevel(u8 *, int);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void Picture_SetLinearFilter(void *, s32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void *FileData_LoadPalette(s32, u32);
/* hangs the parts of the chart from its parent and gives them their images */
extern "C" void PitchList_Build(void *arg0, void *parent) {
    PitchChart_887A0 *self = (PitchChart_887A0 *)arg0;
    s32 i;
    Screen_AttachNode(self->node, (s32)parent);
    Screen_AttachNode(&self->back, (s32)self->node);
    Pane_SetRoot(&self->back, 0);
    Picture_Load(&self->back, 0x78, 0x400CBDF4);
    for (i = 11; i >= 0; i--) {
        PitchSlot_SetType((u8 *)&self->pitches[i], 0);
        PitchSlot_SetLevel((u8 *)&self->pitches[i], 0);
        Screen_AttachNode(&self->icons[i], (s32)self->node);
        Pane_SetRoot(&self->icons[i], 0);
    }
    Screen_AttachNode(&self->chosenIcon, (s32)self->node);
    Pane_SetRoot(&self->chosenIcon, 0);
    Screen_AttachNode(&self->flash, (s32)&self->chosenIcon);
    Pane_SetRoot(&self->flash, 0);
    self->level = (Part_887A0 *)NumberText_Create(self->node, 7, 1);
    Picture_SetLinearFilter(self->level, 1);
    Pane_SetScaleXY(self->level, 0.8f, 0.8f);
    Pane_SetPosXY(self->level, 244.0f, 36.0f);
    NumberText_SetValue(self->level, 0, 1, 0);
    for (i = 0; i < 4; i++) {
        self->colors[i] = (s32)FileData_LoadPalette(0x78, s_colors_887A0[i]);
        self->palettes[i].count = 1;
        self->palettes[i].colors = &self->colors[i];
    }
    PitchList_SetPitcher(self, *(void **)(gMatch + 0x19FA0), gAtBat[0x375D8] == 1);
}
#pragma cplusplus reset


/* Writes which pitch is kept in one of the pitcher's places. */
void PitchSlot_SetType(u8 *arg0, int arg1) {
    struct { u8 a : 5; u8 b : 3; } *p = (void *)arg0;
    p->a = arg1;
}

/* Writes the level of the pitch kept in one of the pitcher's places. */
void PitchSlot_SetLevel(u8 *arg0, int arg1) {
    struct { u8 a : 5; u8 b : 3; } *p = (void *)arg0;
    p->b = arg1;
}


#pragma inline_depth(smart)

#pragma ppc_iro_level 1
#pragma opt_lifetimes off
extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


#pragma opt_lifetimes reset
#pragma ppc_iro_level reset


extern void *UpdateTask_Create(void *);

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma optimization_level 1


#pragma optimization_level reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *NumberText_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);


#pragma cplusplus on
extern "C" void *FileData_LoadPalette(s32, u32);
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


u32 s_colors_887A0[4] = { 0x400ce8e0, 0x400ceb00, 0x400ced20, 0x400cef40 };
void *lbl_1_data_92A0[8] = {
    0, 0, (void *)PitchList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PitchList_Update,
    (void *)UpdateTask_End_4B1C, 0
};
