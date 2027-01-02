/* LifeSchoolPanel and LifeCar. Code from 0x408BE8 to 0x40942C of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "game/life/life_input_panel_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "game/life/life_condition_gauge.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"

/* 0x5B0 bytes */
typedef struct LifeSchoolPanel {
    /* 000 */ LifeInputPanel panel;
    /* 134 */ void *unk134;
    /* 138 */ u8 pad138[0x8];
    /* 140 */ Picture picture;
    /* 234 */ u8 pad234[0xC];
    /* 240 */ u8 obj240[0x300];
    /* 540 */ void *unk540;
    /* 544 */ ListCursor cursor;
} LifeSchoolPanel;

extern void __construct_array(void *, void *, void *, int, int);
#pragma cplusplus on
class VObj408E18 {
public:
    virtual void v08(int);
};
#pragma cplusplus reset
extern void fn_1_4C05E8(void *);
extern void LifeInputPanel_KeepChoice(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void LifeInputPanel_Build(void *);
extern void *LifeInputPanel_GetGroup(void *);
extern void LifeSchoolPanel_PlaceCursor(void *);
extern u32 lbl_1_data_133238[4];
#pragma cplusplus on
class VObj408EA8_134 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
class VObj408EA8_540 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
struct Obj408EA8 {
    u8 pad0[0x134];
    VObj408EA8_134 *unk134;
    u8 pad138[0x8];
    u8 unk140[0x100];
    u8 unk240[3][0x100];
    VObj408EA8_540 *unk540;
    u8 unk544[0x4];
};
#pragma cplusplus reset
extern void Vec_Subtract(void *, void *, void *);
extern void Life_SetSchool(void);
extern void LifeInputPanel_Update(void *);
extern void LifeInputPanel_Release(void *);
extern void *LifeInputPanel_Destroy(void *, s32);
extern void *LifeInputPanel_Create(void *);
extern void __destroy_arr(void *, void *, int, int);
extern void *lbl_1_data_133248[];
#include "pair.h"
typedef struct {
    u32 unk0;
    s32 unk4;
    u8 unk8;
    u8 unk9;
    u8 unkA[6];
} Data60AB0;

extern const Data60AB0 lbl_1_rodata_292C0[];
void *LifeText_GetName(s32, s32);
#pragma cplusplus on
class VObj408C88 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(void *);
};
#pragma cplusplus reset
/* Tells how much a car of the shop costs. */
u32 LifeCar_GetPrice(int arg0) {
    return lbl_1_rodata_292C0[arg0].unk0;
}

/* Tells how much money is given for a car when it is sold. */
s32 LifeCar_GetResalePrice(int arg0) {
    return lbl_1_rodata_292C0[arg0].unk4;
}

/* Tells how much a drive with a car costs. */
u8 LifeCar_GetTripCost(int arg0) {
    return lbl_1_rodata_292C0[arg0].unk9;
}

/* Tells how much a drive with a car cheers up the player. */
s8 LifeCar_GetMoodGain(int arg0) {
    return lbl_1_rodata_292C0[arg0].unkA[0];
}

/* Tells how much a drive with a car changes the other mood, the one only cars move. */
s8 LifeCar_GetSecondMoodGain(int arg0) {
    return lbl_1_rodata_292C0[arg0].unkA[1];
}

/* Tells how easily a car breaks down with use. */
u8 LifeCar_GetBreakRate(int arg0) {
    return lbl_1_rodata_292C0[arg0].unkA[2];
}

void *LifeSchoolPanel_Create(void *arg0);
/* Gives the name of a car. */
void *LifeCar_GetName(s32 arg0) {
    return LifeText_GetName(0x10, arg0);
}

#pragma cplusplus on
/* Creates the panel that asks what the new player did before: high school, college or other. */
extern "C" void *LifeSchoolPanel_New(void *arg0, void *arg1) {
    VObj408C88 *p = (VObj408C88 *)Memory_New(0x5B0);
    if (p != 0) {
        p = (VObj408C88 *)LifeSchoolPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->v50(arg1);
    return p;
}
#pragma cplusplus reset

/* Starts the panel that asks what the new player did before: high school, college or other. */
void *LifeSchoolPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void * *)&((LifeSchoolPanel *)arg0)->panel.task.vtbl = ((u8 *)lbl_1_data_133248);
    ((LifeSchoolPanel *)arg0)->unk134 = 0;
    Picture_Create(&((LifeSchoolPanel *)arg0)->picture);
    __construct_array(((LifeSchoolPanel *)arg0)->obj240, Picture_Create, Picture_Destroy, 0x100, 3);
    ((LifeSchoolPanel *)arg0)->unk540 = 0;
    ListCursor_Create(&((LifeSchoolPanel *)arg0)->cursor);
    return arg0;
}

/* Deletes the panel that asks what the new player did before: high school, college or other. */
void *LifeSchoolPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifeSchoolPanel *)arg0)->cursor, -1);
        __destroy_arr(((LifeSchoolPanel *)arg0)->obj240, Picture_Destroy, 0x100, 3);
        Picture_Destroy(&((LifeSchoolPanel *)arg0)->picture, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Frees everything the panel that asks what the new player did before: high school, college or other built. */
extern "C" void LifeSchoolPanel_Release(void *arg0) {
    VObj408E18 *p = ((VObj408E18 *)((LifeSchoolPanel *)arg0)->unk134);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        ((LifeSchoolPanel *)arg0)->unk134 = 0;
    }
    p = ((VObj408E18 *)((LifeSchoolPanel *)arg0)->unk540);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        ((LifeSchoolPanel *)arg0)->unk540 = 0;
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

/* Runs one frame of the panel about where the new player comes from. */
void LifeSchoolPanel_RunStep(void *arg0) {
    LifeInputPanel_Update(arg0);
}

#pragma cplusplus on
#pragma push
#pragma fp_contract off
extern "C" s32 LifeInputPanel_GetPoint(void *);
extern "C" s32 LifeInputPanel_GetX(void *);
extern "C" s32 LifeInputPanel_GetY(void *);
extern "C" u8 LifeInputPanel_IsAccepted(u8 *);
extern "C" u8 LifeInputPanel_IsCancelled(u8 *);
extern "C" s32 LifeInputPanel_IsVisible(void *);
extern "C" void LifeInputPanel_NextStep(u8 *);
extern "C" void LifeInputPanel_PreviousStep(u8 *);
extern "C" void LifeInputPanel_RunState(void *);
extern "C" void LifeInputPanel_SetAccepted(u8 *, u8);
extern "C" void LifeInputPanel_SetCancelled(u8 *, u8);
extern "C" s32 LifeInputPanel_SetLevel(void *);
extern "C" s32 LifeInputPanel_SetPoint(void *);
extern "C" s32 LifeInputPanel_SetPos(void *);
extern "C" void LifeInputPanel_SetVisible(void *, s32);
extern "C" void LifeSchoolPanel_Build(Obj408EA8 *self);
extern "C" void LifeSchoolPanel_KeepChoice(char *arg0);
extern "C" void LifeSchoolPanel_Open(char *arg0);
extern "C" void LifeSchoolPanel_ShowCursor(void *arg0);
extern "C" void LifeSchoolPanel_Update(char *p);
extern "C" void fn_1_4093F0(void *arg0);
const Data60AB0 lbl_1_rodata_292C0[12] = {
    { 0, 0, 0, 0, { 0, 0, 0, 0, 0, 0 } },
    { 600, 300, 5, 5, { 236, 0, 1, 0, 0, 0 } },
    { 200, 100, 5, 2, { 246, 0, 3, 0, 0, 0 } },
    { 400, 200, 5, 1, { 226, 0, 1, 0, 0, 0 } },
    { 2000, 1000, 2, 3, { 20, 0, 3, 0, 0, 0 } },
    { 4000, 2000, 2, 5, { 30, 0, 2, 0, 0, 0 } },
    { 1000, 500, 4, 3, { 0, 246, 2, 0, 0, 0 } },
    { 1000, 500, 6, 3, { 246, 0, 2, 0, 0, 0 } },
    { 1000, 500, 6, 3, { 0, 236, 2, 0, 0, 0 } },
    { 2000, 1000, 4, 12, { 30, 0, 5, 0, 0, 0 } },
    { 4000, 2000, 4, 10, { 30, 0, 10, 0, 0, 0 } },
    { 200, 100, 1, 3, { 40, 0, 4, 0, 0, 0 } }
};

/* Builds the panel about where the new player comes from: three choices in a row. */
extern "C" void LifeSchoolPanel_Build(Obj408EA8 *self) {
    f32 v0[2] __attribute__((aligned(16)));
    f32 v1[2] __attribute__((aligned(16)));
    f32 a[2] __attribute__((aligned(16)));
    f32 d[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    u8 i;
    VObj408EA8_134 *o134;
    VObj408EA8_540 *o540;

    LifeInputPanel_Build(self);
    o134 = (VObj408EA8_134 *)Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    self->unk134 = o134;
    Pane_SetRoot(o134, 0);
    SeasonLayout_GetPicturePosition(v0, FILE_mylife_myplayer_info_input, (void *)0x40051680);
    SeasonLayout_GetPicturePosition(v1, FILE_mylife_myplayer_info_input, (void *)0x40051684);
    self->unk134->v3C(v1[0] - v0[0], v1[1] - v0[1]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->unk134, v0[0], v0[1]);
    Screen_AttachNode(self->unk140, (void *)LifeInputPanel_GetGroup(self));
    Pane_SetRoot(self->unk140, 0);
    Picture_Load(self->unk140, FILE_mylife_myplayer_info_input, 0x4005180C);
    SeasonLayout_GetPicturePosition(a, FILE_mylife_myplayer_info_input, (void *)0x40051670);
    SeasonLayout_GetPicturePosition(b, FILE_mylife_myplayer_info_input, (void *)0x40051674);
    Vec_Subtract(d, b, a);

    for (i = 0; i < 3; i++) {
        Screen_AttachNode(self->unk240[i], (void *)LifeInputPanel_GetGroup(self));
        Pane_SetRoot(self->unk240[i], 0);
        Picture_Load(self->unk240[i], FILE_mylife_myplayer_info_input, (s32)lbl_1_data_133238[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(
            self->unk240[i],
            a[0] + d[0] * (f32)i,
            a[1] + d[1] * (f32)i
        );
    }

    ListCursor_InitLine(self->unk544, 3, 1, 0);
    o540 = (VObj408EA8_540 *)CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    self->unk540 = o540;
    Pane_SetRoot(o540, 0);
    CursorFrame_FitPictureFromFile(self->unk540, FILE_mylife_myplayer_info_input, 0x40051878, 1);
    self->unk540->v10(0);
    LifeSchoolPanel_PlaceCursor(self);
}

#pragma push
#pragma fp_contract off

/* Puts the cursor on where the new player comes from. */
void LifeSchoolPanel_PlaceCursor(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 y;

    SeasonLayout_GetPicturePosition(a, FILE_mylife_myplayer_info_input, (void *)0x40051670);
    SeasonLayout_GetPicturePosition(b, FILE_mylife_myplayer_info_input, (void *)0x40051674);
    Vec_Subtract(d, b, a);
    y = a[1] + d[1] * (f32)ListCursor_GetIndex(&((LifeSchoolPanel *)arg0)->cursor);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(
        *(void **)((u8 *)&((LifeSchoolPanel *)arg0)->unk540),
        a[0] + d[0] * (f32)ListCursor_GetIndex(&((LifeSchoolPanel *)arg0)->cursor),
        y
    );
}
#pragma pop

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the cursor of the panel about where he comes from. */
extern "C" void LifeSchoolPanel_ShowCursor(void *arg0) {
    ((VObj408C88 *)((LifeSchoolPanel *)arg0)->unk540)->v10();
}
#pragma cplusplus reset

extern void LifeInputPanel_Open(void *);
extern u8 Life_GetSchool(void);
extern void LifeInputPanel_SetState(void *, int);
/* Opens the panel about where he comes from with what was chosen before. */
void LifeSchoolPanel_Open(char *arg0) {
    LifeInputPanel_Open(arg0);
    ListCursor_SetIndex(&arg0[0x544], (u8)Life_GetSchool());
    LifeInputPanel_SetState(arg0, 2);
}

extern void fn_1_4C05E4(void *);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
#pragma dont_inline on
#pragma cplusplus on
/* Handles the buttons of the panel about where he comes from. */
extern "C" void LifeSchoolPanel_Update(char *p) {
    struct Obj {
        virtual void vf08() = 0;
        virtual void vf0C() = 0;
        virtual void vf10() = 0;
        virtual void vf14() = 0;
        virtual void vf18() = 0;
        virtual void vf1C() = 0;
        virtual void vf20() = 0;
        virtual s32 vf24() = 0;
        virtual void vf28() = 0;
        virtual void vf2C() = 0;
        virtual void vf30() = 0;
        virtual void vf34() = 0;
        virtual void vf38() = 0;
        virtual void vf3C() = 0;
        virtual void vf40() = 0;
        virtual void vf44(s32) = 0;
        virtual void vf48() = 0;
        virtual void vf4C(s32) = 0;
        virtual void vf50() = 0;
        virtual void vf54() = 0;
        virtual void vf58() = 0;
        virtual void vf5C() = 0;
        virtual void vf60() = 0;
        virtual void vf64() = 0;
    };
    Obj *self = (Obj *)p;
    fn_1_4C05E4(p);
    if (!self->vf24()) {
        return;
    }
    if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(&((LifeSchoolPanel *)p)->cursor)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(&((LifeSchoolPanel *)p)->cursor)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState(p, 3);
    } else if (Input_IsCancelPressed(0)) {
        self->vf4C(1);
        ((void (*)(s32))Life_SetSchool)(0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        LifeInputPanel_SetState(p, 3);
    }
    LifeSchoolPanel_PlaceCursor(p);
}
#pragma cplusplus reset
#pragma dont_inline reset

void fn_1_4093F0(void *arg0) {
    fn_1_4C05E8(arg0);
}

/* Keeps where the new player comes from. */
void LifeSchoolPanel_KeepChoice(char *arg0) {
    LifeInputPanel_KeepChoice(arg0);
    ListCursor_GetIndex(&((LifeSchoolPanel *)arg0)->cursor);
    Life_SetSchool();
}

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

u32 lbl_1_data_133238[4] = { 0x40051878, 0x400518c0, 0x40051908, 0 };
void *lbl_1_data_133248[28] = {
    0, 0, (void *)LifeSchoolPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeSchoolPanel_RunStep, (void *)LifeSchoolPanel_Release, (void *)LifeInputPanel_SetLevel,
    (void *)LifeInputPanel_SetVisible, (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint,
    (void *)LifeInputPanel_SetPos, (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX,
    (void *)LifeInputPanel_GetY, (void *)LifeSchoolPanel_ShowCursor, (void *)LifeInputPanel_IsAccepted,
    (void *)LifeInputPanel_SetAccepted, (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled,
    (void *)LifeSchoolPanel_Build, (void *)LifeInputPanel_RunState, (void *)LifeSchoolPanel_Open,
    (void *)LifeSchoolPanel_Update, (void *)fn_1_4093F0, (void *)LifeSchoolPanel_KeepChoice,
    (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
