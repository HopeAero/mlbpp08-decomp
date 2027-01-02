/* LifeCutIn, LifePortraitFrame and LifeText. Code from 0x40942C to 0x409C40 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "game/life/life_condition_gauge.h"
#include "game/roster/pitch_chart.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"

extern s32 lbl_1_data_133318[14];

#pragma cplusplus on
class VObj408E18 {
public:
    virtual void v08(int);
};

class VObj4094E4 {
public:
    virtual void v08(int);
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(s32, s32);
};

struct Sub40999C {
    char pad[0x100];
};

class Obj40999C {
public:
    char pad[0xF0];
    Sub40999C unkF0;
    VObj408E18 *unk1F0;
};

class VObj4094E4Hold {
public:
    char pad[0x1E0];
    VObj4094E4 *obj;
};
#pragma cplusplus reset
extern void *lbl_1_data_1332D8[];

void *LifeText_GetName(s32, s32);
extern void *lbl_1_data_133350[];
extern void PitchChart_AttachTo(void *, void *);

#pragma cplusplus on
class VObj408C88 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(void *);
};
/* 0x200 bytes */
typedef struct LifePortraitFrame {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ Picture picture;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ void *unk1E0;
    /* 1E4 */ u8 unk1E4;
    /* 1E8 */ void *unk1E8;
    /* 1EC */ s32 unk1EC;
    /* 1F0 */ void *unk1F0;
    /* 1F4 */ s32 unk1F4;
    /* 1F8 */ u8 pad1F8[0x8];
} LifePortraitFrame;

extern "C" void *LifeCutIn_Destroy(Obj40999C *arg0, s32 arg1);
extern "C" void LifeCutIn_Init(Obj40999C *arg0);
extern "C" void LifePortraitFrame_Build(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void *LifePortraitFrame_Destroy(VObj4094E4Hold *arg0, s32 arg1);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);

/* Creates the frame where the portrait of a person is shown. */
extern "C" void *LifePortraitFrame_New(void *arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x200);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1332D8);
        Picture_Create(&((LifePortraitFrame *)p)->picture);
        ((LifePortraitFrame *)p)->unk1E0 = 0;
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, (void *)arg0);
    ((VObj4094E4 *)p)->v3C(arg1, arg2);
    return p;
}

/* Deletes the frame of a portrait. */
extern "C" void *LifePortraitFrame_Destroy(VObj4094E4Hold *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4094E4 *o;
        if (&arg0->obj != 0 && (o = arg0->obj) != 0 && o != 0) {
            o->v08(1);
        }
        Picture_Destroy(&((LifePortraitFrame *)arg0)->picture, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern s32 lbl_1_data_1332B8[2];
extern s32 lbl_1_data_1332C0[6];
extern "C" void Picture_SetPalettes(void *, void *);

/* Builds the frame of a portrait in its colour, with or without the name strip. */
extern "C" void LifePortraitFrame_Build(u8 *arg0, s32 arg1, s32 arg2) {
    D6A40_Del *p;
    D6A40_Del *old;
    Pane_SetRoot(arg0, 0);
    ((LifePortraitFrame *)arg0)->unk1F4 = arg1;
    p = (D6A40_Del *)SurfBuilder_Create(0x40);
    old = ((D6A40_Del *)((LifePortraitFrame *)arg0)->unk1E0);
    if (old != 0 && old != p) {
        delete old;
    }
    *(D6A40_Del **)((u8 *)&((LifePortraitFrame *)arg0)->unk1E0) = p;
    Screen_AttachNode(&((LifePortraitFrame *)arg0)->picture, (void *)arg0);
    Pane_SetRoot(arg0 + OFFSET_OF(LifePortraitFrame, picture), 0);
    SurfBuilder_Clear(((LifePortraitFrame *)arg0)->unk1E0);
    SurfBuilder_AddFromFile(((LifePortraitFrame *)arg0)->unk1E0, FILE_mylife_chara_win, lbl_1_data_1332B8[0]);
    if (arg2 != 0) {
        SurfBuilder_AddFromFile(((LifePortraitFrame *)arg0)->unk1E0, FILE_mylife_chara_win, lbl_1_data_1332B8[1]);
    }
    Picture_SetData(arg0 + OFFSET_OF(LifePortraitFrame, picture), SurfBuilder_Build(((LifePortraitFrame *)arg0)->unk1E0, 1));
    ((LifePortraitFrame *)arg0)->unk1E4 = arg2;
    ((LifePortraitFrame *)arg0)->unk1E8 = FileData_LoadPalette(FILE_mylife_chara_win, lbl_1_data_1332C0[arg1]);
    ((LifePortraitFrame *)arg0)->unk1EC = 1;
    ((LifePortraitFrame *)arg0)->unk1F0 = arg0 + OFFSET_OF(LifePortraitFrame, unk1E8);
    Picture_SetPalettes(arg0 + OFFSET_OF(LifePortraitFrame, picture), (s32 *)(arg0 + OFFSET_OF(LifePortraitFrame, unk1EC)));
}
#pragma cplusplus reset

/* Tells where the name goes in the frame of a portrait. */
s32 LifePortraitFrame_GetNamePlace(void *arg0) {
    u16 pos[2];
    u16 *p = (u16 *)Layout_GetPlace(FILE_mylife_chara_win, 0x40000040);
    pos[0] = p[0];
    pos[1] = p[1];
    pos[0] = (s16)pos[0] + Pane_GetWorldX(arg0);
    pos[1] = (s16)pos[1] + Pane_GetWorldY(arg0);
    return *(s32 *)pos;
}

/* Tells where the face goes in the frame of a portrait. */
s32 LifePortraitFrame_GetFacePlace(void *arg0) {
    u16 pos[2];
    u16 *p = (u16 *)Layout_GetPlace(FILE_mylife_chara_win, 0x4000004C);
    pos[0] = p[0];
    pos[1] = p[1];
    pos[0] = (s16)pos[0] + Pane_GetWorldX(arg0);
    pos[1] = (s16)pos[1] + Pane_GetWorldY(arg0);
    return *(s32 *)pos;
}

/* 0x200 bytes */
typedef struct LifeCutIn {
    /* 000 */ Pane pane;
    /* 0DC */ u8 isOver;
    /* 0DD */ u8 unkDD;
    /* 0DE */ u8 unkDE;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    /* 0E8 */ u8 padE8[0x8];
    /* 0F0 */ Picture picture;
    /* 1E4 */ u8 pad1E4[0xC];
    /* 1F0 */ void *unk1F0;
    /* 1F4 */ u8 pad1F4[0xC];
} LifeCutIn;

#pragma cplusplus on
/* Creates the short animated picture of a talk, of 14 drawings. */
extern "C" void *LifeCutIn_New(void *arg0) {
    void *p = Memory_New(0x200);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_133350);
        Picture_Create(&((LifeCutIn *)p)->picture);
        ((LifeCutIn *)p)->unk1F0 = 0;
        ((LifeCutIn *)p)->unkDD = 0;
        ((LifeCutIn *)p)->isOver = 0;
        ((LifeCutIn *)p)->unkDE = 0;
        ((LifeCutIn *)p)->unkE0 = 0;
        ((LifeCutIn *)p)->unkE4 = 1;
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, (void *)arg0);
    ((VObj408C88 *)p)->v3C();
    return p;
}

/* Deletes the short animated picture of a talk. */
extern "C" void *LifeCutIn_Destroy(Obj40999C *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj408E18 *o;
        if (&arg0->unk1F0 != 0 && (o = arg0->unk1F0) != 0 && o != 0) {
            o->v08(1);
        }
        Picture_Destroy(&arg0->unkF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Prepares the short animated picture of a talk. */
extern "C" void LifeCutIn_Init(Obj40999C *arg0) {
    VObj408E18 *obj;
    VObj408E18 *old;
    Pane_SetRoot(arg0, 0);
    Screen_AttachNode(&arg0->unkF0, (void *)arg0);
    Pane_SetRoot(&arg0->unkF0, 0);
    obj = (VObj408E18 *)SurfBuilder_Create(0x40);
    old = arg0->unk1F0;
    if (old != 0 && old != obj) {
        if (old != 0) {
            old->v08(1);
        }
    }
    arg0->unk1F0 = obj;
}

/* Starts the short animated picture. */
extern "C" void LifeCutIn_Start(void *arg0) {
    ((LifeCutIn *)arg0)->unkDE = 1;
}

/* Adds the drawings of the animated picture one by one. */
extern "C" void LifeCutIn_Update(u8 *p) {
    s32 i;
    s32 n;
    s32 *q;
    if (((LifeCutIn *)p)->unkDE != 0) {
        ((LifeCutIn *)p)->isOver = 0;
        ((LifeCutIn *)p)->unkE0 = ((LifeCutIn *)p)->unkE0 + 1;
        if (((LifeCutIn *)p)->unkE0 >= ((LifeCutIn *)p)->unkE4 * 14) {
            ((LifeCutIn *)p)->isOver = 1;
            if (((LifeCutIn *)p)->unkDD != 0) {
                ((LifeCutIn *)p)->unkE0 = 0;
            } else {
                ((LifeCutIn *)p)->unkE0 = ((LifeCutIn *)p)->unkE4 * 14 - 1;
                ((LifeCutIn *)p)->unkDE = 0;
            }
        }
        n = ((LifeCutIn *)p)->unkE0 / ((LifeCutIn *)p)->unkE4;
        SurfBuilder_Clear(((LifeCutIn *)p)->unk1F0);
        q = lbl_1_data_133318;
        for (i = 0; i <= n; q++, i++) {
            SurfBuilder_AddFromFile(((LifeCutIn *)p)->unk1F0, FILE_mylife_common_circle, *q);
        }
        Picture_SetData(&((LifeCutIn *)p)->picture, SurfBuilder_Build(((LifeCutIn *)p)->unk1F0, 1));
    }
}
#pragma cplusplus reset

/* Tells whether the animated picture has shown all its drawings. */
u8 LifeCutIn_IsOver(void *arg0) {
    return ((LifeCutIn *)arg0)->isOver;
}

/* Says how many frames each drawing of the animated picture lasts. */
void LifeCutIn_SetSpeed(void *arg0, s32 arg1) {
    ((LifeCutIn *)arg0)->unkE0 = 0;
    ((LifeCutIn *)arg0)->unkE4 = arg1;
}

/* Gives a name of MLB Life by its group and number: persons, cars, articles. */
void *LifeText_GetName(s32 arg0, s32 arg1) {
    s32 *p = (s32 *)FileData_GetAddress(FILE_mylife_common_pawa_code, 0x40004F64);
    p = (s32 *)FileData_GetAddress(FILE_mylife_common_pawa_code, p[arg0]);
    return FileData_GetAddress(FILE_mylife_common_pawa_code, p[arg1]);
}

/* Creates the gauge of the player's form on the practice card. */
void *LifeConditionGauge_New(void *arg0, void *arg1) {
    void *p;
    if (arg1 == 0) {
        return 0;
    }
    p = Memory_NewInHeap(0x360, 1);
    if (p != 0) {
        p = LifeConditionGauge_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    LifeConditionGauge_Build(p, arg1);
    return p;
}

s32 lbl_1_data_1332B8[2] = { 0x400000fc, 0x40000144 };

s32 lbl_1_data_1332C0[6] = { 0x400083e0, 0x40008600, 0x40008820, 0x40008a40, 0x40008c60, 0 };

void *lbl_1_data_1332D8[16] = {
    0, 0, (void *)LifePortraitFrame_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)LifePortraitFrame_Build
};

s32 lbl_1_data_133318[14] = {
    0x400002f8, 0x40000340, 0x40000388, 0x400003d0, 0x40000418, 0x40000460, 0x400004a8, 0x400004f0, 0x40000538,
    0x40000580, 0x400005c8, 0x40000610, 0x40000658, 0x400006a0
};

void *lbl_1_data_133350[16] = {
    0, 0, (void *)LifeCutIn_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeCutIn_Init
};
