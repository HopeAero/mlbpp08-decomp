/* SuccessResume. Code from 0x1E3B50 to 0x1E51E8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/success/success_blink_window_data.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/system/sound.h"
#include "game/success/success_event.h"
#include "game/success/success_item.h"
#include "game/success/success_window.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"
#include "game/success/success_match.h"

typedef void (*ScreenCallback)(void);

#include "item_data.h"
extern void SuccessStatusPanel_SetHeight(u8 *, s32);
extern u8 lbl_1_bss_BA58[];

extern void SuccessResume_DrawDate(void *);
extern u32 lbl_1_data_4B2E8[];
extern u32 lbl_1_data_4B270[];

#pragma cplusplus on
/* A menu with four text slots (0x70), their windows (0x80) and a mask of the slots in use. */
class VObj1E4734 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
/* Draws the tail of the box toward one place, pointing or plain. */
extern "C" void SuccessBlinkWindow_InitBlinks(void *);
extern "C" void SuccessBlinkWindow_StopBlink(void *, s32, s32, s32);
extern "C" void *SuccessResume_Destroy(void *arg0, int arg1);
extern "C" void SuccessResume_DrawCursor(u8 *arg0);
extern "C" void SuccessResume_ForgetChild(void *arg0, void *arg1);
extern "C" void SuccessResume_Release(void *arg0);
extern "C" void SuccessResume_Update(void *arg0);
extern "C" int Input_IsLeftPressed(int);
extern "C" int Input_IsRightPressed(int);
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsAcceptPressed(int);

#pragma cplusplus reset

/* Opens the screen that asks what to do with the story in progress. */
#pragma use_lmw_stmw on
void *SuccessResume_Open(void *arg0, void *arg1) {
    extern void* gSuccessResume[];
    extern void *SuccessResume_Create(void *, void *);
    void *obj;
    if (gSuccessResume[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x134);
    if (obj != 0) {
        obj = SuccessResume_Create(obj, arg1);
    }
    gSuccessResume[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessResume[0];
}

extern void* gSuccessResume[];

/* Gives the screen of the story in progress if it is open. */
void* SuccessResume_Get(void) { return gSuccessResume[0]; }

/* 0x134 bytes */
typedef struct SuccessResume {
    /* 000 */ SuccessBlinkWindow window;
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ void *surfBuilder;
    /* 0FC */ void *pictureFC;
    /* 100 */ void *picture100;
    /* 104 */ s32 unk104;
    /* 108 */ void *picture108;
    /* 10C */ u8 pad10C[0x10];
    /* 11C */ u8 unk11C;
    /* 11D */ u8 unk11D;
    /* 11E */ u8 unk11E;
    /* 120 */ s32 unk120;
    /* 124 */ s32 unk124;
    /* 128 */ void *picture128;
    /* 12C */ u8 unk12C;
    /* 12E */ s16 unk12E;
    /* 130 */ s16 unk130;
} SuccessResume;

#pragma cplusplus on
/* Prepares the screen of the story in progress. */
extern "C" void *SuccessResume_Create(Obj1EA *arg0, void *arg1) {
    struct F138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
    extern ScreenCallback lbl_1_data_4B130[];
    extern void* lbl_1_bss_94DC[];
    extern u8 lbl_1_bss_BA58[];
    extern void SuccessResume_Init(void *);
    SuccessBlinkWindow_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_4B130);
    *(void * *)((u8 *)((SuccessResume *)arg0) + OFFSET_OF(SuccessResume, window.unkEC)) = arg1;
    ((SuccessResume *)arg0)->unkF0 = 0;
    *((&((SuccessResume *)arg0)->unk11D)) = 0;
    ((SuccessResume *)arg0)->unk120 = 2;
    *(s32 *)lbl_1_bss_94DC = 3;
    *((&((SuccessResume *)arg0)->unk11E)) = 0;
    ((F138 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 0;
    SuccessResume_Init(arg0);
    arg0->vf1C(0);
    return arg0;
}
#pragma cplusplus reset

/* Destroys the screen of the story in progress. */
void *SuccessResume_Destroy(void *arg0, int arg1) {
    extern void* gSuccessResume[];
    if (arg0 != 0) {
        gSuccessResume[0] = 0;
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Notes that the status panel it had opened is gone. */
extern "C" void SuccessResume_ForgetChild(void *arg0, void *arg1) {
    extern void Task_GetCaller(void);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == *(void **)((u8 *)&((SuccessResume *)arg0)->unkF0)) {
            *(void **)((u8 *)&((SuccessResume *)arg0)->unkF0) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* Runs the screen of the story in progress through its steps. */
extern "C" void SuccessResume_Update(void *arg0) {
    extern s32 SuccessResume_LoadFiles(void *);
    extern int SuccessResume_StartEntry(void *);
    extern int SuccessResume_WaitEntry(void *);
    extern int SuccessResume_UpdateUse(Obj1EA *);
    extern int SuccessResume_WaitExit(void *);
    extern int SuccessResume_Finish(void *);
    switch (*(s8 *)((u8 *)((SuccessResume *)arg0) + 0x35)) {
    case 0:
        if ((u32)SuccessResume_LoadFiles(arg0) == 1) ((V1DF354 *)arg0)->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessResume_StartEntry(arg0) == 1) ((V1DF354 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessResume_WaitEntry(arg0) == 1) ((V1DF354 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessResume_UpdateUse((Obj1EA *)arg0) == 1) ((V1DF354 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessResume_WaitExit(arg0) == 1) ((V1DF354 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessResume_Finish(arg0) == 1) ((V1DF354 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

const s32 lbl_1_rodata_17E20[4] = { FILE_ScsFLoad, FILE_ScsParamPlate, 0, 0 };

/* Asks for the files of the screen. */
s32 SuccessResume_LoadFiles(void *arg0) {
    FileList_Load(((u8 *)lbl_1_rodata_17E20));
    return 1;
}

extern u32 SuccessResume_Slide(void*, int);
extern void SuccessResume_Build(void *);

/* Builds the screen when the files are in and starts sliding it in. */
int SuccessResume_StartEntry(void *arg0) {
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_17E20)) == 0) {
        return 0;
    }
    SuccessResume_Build(arg0);
    SuccessResume_Slide(arg0, 1);
    return 1;
}

/* Waits until the screen of the story in progress has finished sliding in. */
int SuccessResume_WaitEntry(void* arg0) {
    return SuccessResume_Slide(arg0, 0) == 0;
}

extern s32 SuccessResume_ReadButtons(void *);

#pragma cplusplus on
/* One frame of the question. */
extern "C" int SuccessResume_UpdateUse(Obj1EA *arg0) {
    if (((s8)((SuccessResume *)arg0)->unk11D != 0 ? 1 : SuccessResume_ReadButtons(arg0)) != 0) {
        SuccessResume_Slide(arg0, -1);
        return 1;
    }
    arg0->vf28();
    return 0;
}
#pragma cplusplus reset

/* Waits until the screen of the story in progress has finished sliding out. */
int SuccessResume_WaitExit(void* arg0) {
    return SuccessResume_Slide(arg0, 0) == 0;
}

/* Ends the task of the screen of the story in progress. */
int SuccessResume_Finish(void *arg0) {
    UpdateTask_SetFinished(arg0, 1);
    return 1;
}

extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);
extern void *lbl_1_bss_94DC[];
extern s32 SuccessResume_Accept(u8 *);
#pragma cplusplus on
extern "C" void SuccessResume_MoveCursor(Obj1EA *, s32);
#pragma cplusplus reset
extern void SuccessResume_DestroyParts(void *);

/* Frees what the screen made and its files. */
void SuccessResume_Release(void *arg0) {
    SuccessResume_DestroyParts(arg0);
    FileList_Release(((u8 *)lbl_1_rodata_17E20));
    gSuccessResume[0] = 0;
}

#pragma cplusplus on
/* Reads the buttons of the question. */
extern "C" s32 SuccessResume_ReadButtons(void *arg0) {
    Obj1EA *obj = (Obj1EA *)arg0;
    if (Input_IsAcceptPressed(0)) {
        return SuccessResume_Accept((u8 *)arg0);
    }
    if (Input_IsCancelPressed(0)) {
        *(s32 *)lbl_1_bss_94DC = 3;
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsUpPressed(0)) {
        SuccessResume_MoveCursor(obj, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessResume_MoveCursor(obj, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessResume_MoveCursor(obj, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessResume_MoveCursor(obj, 2);
    }
    return 0;
}

/* Moves the cursor between yes and no. */
extern "C" void SuccessResume_MoveCursor(Obj1EA *obj, s32 arg1) {
    u8 *arg0 = (u8 *)obj;
    s8 old = (u8)((SuccessResume *)arg0)->window.unk3C;
    switch (arg1) {
    case 1:
        if (old == 0) {
            *(u8 *)&((SuccessResume *)arg0)->window.unk3C ^= 1;
        }
        break;
    case 2:
        if (old != 0) {
            *(u8 *)&((SuccessResume *)arg0)->window.unk3C ^= 1;
        }
        break;
    }
    if (old != (s8)arg0[0x3C]) {
        Sound_Post(0x1000);
        obj->vf24();
    }
}
#pragma cplusplus reset

/* Takes the answer: go on, or ask whether to start over. */
#pragma function_align 4
s32 SuccessResume_Accept(u8 *arg0) {
    extern void *lbl_1_bss_94DC[];
    s32 next;

    Sound_Post(0x1001);
    if (((SuccessResume *)arg0)->window.unk3C) {
        if (((SuccessResume *)arg0)->unk120 == 2) {
            next = 3;
        } else if (((SuccessResume *)arg0)->unk120 == 3) {
            next = 2;
        } else {
            *(s32 *)lbl_1_bss_94DC = 3;
            return 1;
        }
        SuccessResume_SetQuestion(arg0, next);
        return 0;
    }

    switch (((SuccessResume *)arg0)->unk120) {
    case 2:
        *(s32 *)lbl_1_bss_94DC = 0;
        break;
    case 3:
        *(s32 *)lbl_1_bss_94DC = 1;
        break;
    case 4:
        *(s32 *)lbl_1_bss_94DC = 2;
        break;
    default:
        *(s32 *)lbl_1_bss_94DC = 3;
        break;
    }
    return 1;
}
#pragma cplusplus on
extern "C" void SuccessResume_DrawQuestion(u8 *);
#pragma cplusplus reset

/* Changes the question of the screen. */
#pragma function_align reset
s32 SuccessResume_SetQuestion(void *arg0, s32 arg1) {
    if (((SuccessResume *)arg0)->unk120 == arg1) {
        return 0;
    }
    ((SuccessResume *)arg0)->unk120 = arg1;
    SuccessResume_DrawQuestion((u8 *)arg0);
    return 1;
}

/* Gives the answer about the story in progress. */
void* SuccessResume_GetAnswer(void) { return lbl_1_bss_94DC[0]; }

/* Clears the parts of the screen. */
void SuccessResume_Init(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[0xF4 / 4] = 0;
    p[0xF8 / 4] = 0;
    p[0xFC / 4] = 0;
    p[0x100 / 4] = 0;
    p[0x104 / 4] = 0;
    p[0x108 / 4] = 0;
    p[0x10C / 4] = 0;
    p[0x110 / 4] = 0;
    p[0x114 / 4] = 0;
    p[0x118 / 4] = 0;
    p[0x124 / 4] = 0;
    p[0x128 / 4] = 0;
}
#pragma cplusplus on
extern "C" void SuccessStatusPanel_Hide(void *);

/* Deletes the windows, gauge and date of the screen. */
extern "C" void SuccessResume_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { u8 a[0xF0]; void *sub; V *f4[2]; V *fc[2]; V *x104, *x108, *x10C; V *x110[3]; u8 own; u8 b[7]; V *x124, *x128; } S;
    s32 k;
    s32 i;
    S *p = (S *)arg0;
    s32 j;
    if (p->own != 0) {
        if (p->sub != 0) {
            Task_Kill(p->sub);
            p->sub = 0;
        }
    } else if (p->sub != 0) {
        ((s32 (*)(s32))SuccessStatusPanel_Hide)((s32)(p->sub));
    }
    if (p->fc[0] != 0) {
        ((V *)p)->v2C();
        if (p->x128 != 0) {
            V *o = p->x128;
            if (o != 0) {
                o->v08(1);
            }
            p->x128 = 0;
        }
        if (p->x124 != 0) {
            V *o = p->x124;
            if (o != 0) {
                o->v08(1);
            }
            p->x124 = 0;
        }
        for (i = 0; i < 3; i++) {
            if (p->x110[i] != 0) {
                V *o = p->x110[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x110[i] = 0;
            }
        }
        if (p->x10C != 0) {
            V *o = p->x10C;
            if (o != 0) {
                o->v08(1);
            }
            p->x10C = 0;
        }
        if (p->x108 != 0) {
            V *o = p->x108;
            if (o != 0) {
                o->v08(1);
            }
            p->x108 = 0;
        }
        if (p->x104 != 0) {
            V *o = p->x104;
            if (o != 0) {
                o->v08(1);
            }
            p->x104 = 0;
        }
        for (j = 0; j < 2; j++) {
            if (p->fc[j] != 0) {
                V *o = p->fc[j];
                if (o != 0) {
                    o->v08(1);
                }
                p->fc[j] = 0;
            }
        }
        for (k = 0; k < 2; k++) {
            if (p->f4[k] != 0) {
                V *o = p->f4[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->f4[k] = 0;
            }
        }
    }
}
extern "C" s32 SuccessResume_UpdateDate(u8 *p);
extern "C" void SuccessResume_StartDateExit(u8 *arg0);
extern "C" void SuccessResume_SetDateHeight(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void SuccessResume_BuildDate(u8 *arg0);

/* Slides the window, the status panel and the date in or out. */
u32 SuccessResume_Slide(void* arg0, int mode_) {
    s32 mode = (s32)mode_;
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
        virtual void v30(s32, s32, s32, s32) = 0; virtual s32 v34() = 0;
    };
    typedef struct { u8 a[0x40]; s16 y; u8 b[4]; s16 to; u8 c[0xA8]; void *cur; u8 d[8]; void *win[2]; } S;
    s32 a;
    s32 r;
    s32 i;
    S *p = (S *)arg0;
    if (mode != 0) {
        if (mode == 1) {
            ((V *)p)->v30(0, -0x1B8, 0, 0x2C);
            ((V *)p)->v30(1, 0x100, 0, 0x19);
            ((s32 (*)(s32))SuccessResume_BuildDate)((s32)(p));
            ((s32 (*)(s32, s32, s32))SuccessResume_SetDateHeight)((s32)(p), (s32)(1), (s32)(0x79));
            ((s32 (*)(s32, s32, s32))SuccessResume_SetDateHeight)((s32)(p), (s32)(2), (s32)(-7));
        } else {
            ((V *)p)->v30(0, 0, -0x1B8, 0x2C);
            ((V *)p)->v30(1, 0, 0x100, 0x19);
            ((s32 (*)(s32))SuccessResume_StartDateExit)((s32)(p));
            ((s32 (*)(s32, s32, s32))SuccessResume_SetDateHeight)((s32)(p), (s32)(2), (s32)(0x79));
        }
    }
    a = ((V *)p)->v34();
    r = a | SuccessResume_UpdateDate((u8 *)p);
    if (p->win[0] != 0) {
        for (i = 0; i < 2; i++) {
            Pane_SetPosXY(p->win[i], 0.0f, (f32)p->y);
        }
    }
    if (p->cur != 0) {
        ((s32 (*)(s32, s32))SuccessStatusPanel_SetHeight)((s32)(p->cur), (s32)(p->to));
    }
    return r != 0;
}
#pragma cplusplus reset

extern void *Picture_AddFromImage(void *, void *, s16 *);
extern void SuccessStatusPanel_ShowAtOnce(u8 *);
extern void SuccessStatusPanel_SetHeight(u8 *, s32);
extern void SuccessResume_BuildGauge(void *);
extern u32 lbl_1_data_4B188[];
#pragma cplusplus on
extern "C" void SuccessResume_DrawQuestion(u8 *);

/* Builds the screen: status panel, gauge, question and buttons. */
extern "C" void SuccessResume_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    *(void **)((u8 *)&((SuccessResume *)self)->unkF4) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroupAt((void *)(((SuccessResume *)self)->unkF4), FILE_ScsFLoad, 0x400006C8, 1, 1);
    ((SuccessResume *)self)->pictureFC = Picture_AddFromImage(*(void * *)((u8 *)((SuccessResume *)self) + OFFSET_OF(SuccessResume, window.unkEC)), (void *)SurfBuilder_Build((void *)(((SuccessResume *)self)->unkF4), 1), 0);
    Pane_SetRoot(((SuccessResume *)self)->pictureFC, 1);
    *((&((SuccessResume *)self)->unk11C)) = 0;
    ((SuccessResume *)self)->unkF0 = (s32)SuccessStatusPanel_Get();
    if (((SuccessResume *)self)->unkF0 == 0) {
        ((SuccessResume *)self)->unkF0 = (s32)SuccessStatusPanel_Open(self);
        *((&((SuccessResume *)self)->unk11C)) = 1;
    }
    if (((SuccessResume *)self)->unkF0 != 0) {
        SuccessStatusPanel_ShowAtOnce((u8 *)(((SuccessResume *)self)->unkF0));
        SuccessStatusPanel_SetHeight((u8 *)(((SuccessResume *)self)->unkF0), 0x100);
    }
    SuccessResume_BuildGauge(self);
    ((SuccessResume *)self)->picture100 = Picture_AddEmpty(*(void * *)((u8 *)((SuccessResume *)self) + OFFSET_OF(SuccessResume, window.unkEC)));
    Pane_SetRoot(((SuccessResume *)self)->picture100, 1);
    ((SuccessResume *)self)->surfBuilder = SurfBuilder_Create(0x40);
    SuccessWindow_DrawPictureList(((SuccessResume *)self)->picture100, *(s32 *)((u8 *)&((SuccessResume *)self)->surfBuilder), FILE_ScsFLoad, ((u8 *)lbl_1_data_4B188));
    ((SuccessResume *)self)->picture108 = Picture_AddEmpty(((SuccessResume *)self)->picture100);
    SuccessResume_DrawQuestion(self);
    ((VObj1E4734 *)self)->vf20(((SuccessResume *)self)->picture100, 1);
}

/* Draws the question and its two answers. */
extern "C" void SuccessResume_DrawQuestion(u8 *arg0) {
    extern s32 lbl_1_data_4B200[];
    s32 i;
    s32 idx;
    if (*(s32 *)((u8 *)&((SuccessResume *)arg0)->pictureFC) != 0) {
        Obj1F01B0 *obj = *(Obj1F01B0 **)((u8 *)&((SuccessResume *)arg0)->unk104);
        if (obj != 0) {
            delete obj;
            *(Obj1F01B0 **)((u8 *)&((SuccessResume *)arg0)->unk104) = 0;
        }
        *(void **)((u8 *)&((SuccessResume *)arg0)->unk104) = SurfBuilder_Create(0x40);
        idx = -1;
        if (((SuccessResume *)arg0)->unk120 == 2) {
            idx = 0;
        } else if (((SuccessResume *)arg0)->unk120 == 3) {
            idx = 1;
        } else if (((SuccessResume *)arg0)->unk120 == 4) {
            idx = 2;
        }
        if (idx >= 0) {
            SurfBuilder_AddFromFileAt((void *)(((SuccessResume *)arg0)->unk104), FILE_ScsFLoad, lbl_1_data_4B200[idx], 1, 1);
        }
        for (i = 0; i < 2; i++) {
            s16 *p = Layout_GetPlace(FILE_ScsFLoad, i != 0 ? 0x40000098 : 0x40000090);
            SurfBuilder_AddFromFileAt((void *)(((SuccessResume *)arg0)->unk104), FILE_ScsFLoad, lbl_1_data_4B200[i + 5], p[0], p[1]);
        }
        Picture_SetData(((SuccessResume *)arg0)->picture108, (void *)((s32)SurfBuilder_Build((void *)(((SuccessResume *)arg0)->unk104), 1)));
    }
}
extern u32 lbl_1_data_4B220[];

/* Builds the gauge of the points carried over. */
extern "C" void SuccessResume_BuildGauge(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xEC]; void *g; u8 b[0x1C]; V *spr; V *w[3]; } S;
    s32 k;
    S *p = (S *)arg0;
    s16 *xy;
    s32 i;
    s32 x;
    s32 y;
    k = (s8)lbl_1_bss_BA58[0x2C4B] * 6;
    if (k != 0) {
        k += 2;
    }
    for (i = 0; i < 3; i++) {
        p->w[i] = (V *)Picture_AddEmpty(p->g);
    }
    xy = (s16 *)Layout_GetPlace(FILE_ScsFLoad, 0x40025D70);
    Picture_SetClipSides(p->w[1], xy[0] + 0x16, -1, -1, -1);
    Picture_Load(p->w[0], FILE_ScsFLoad, ((s32 *)((u8 *)lbl_1_data_4B220))[0]);
    Picture_Load(p->w[1], FILE_ScsFLoad, ((s32 *)((u8 *)lbl_1_data_4B220))[2]);
    if (p->spr != 0) {
        V *o = p->spr;
        if (o != 0) {
            o->v08(1);
        }
        p->spr = 0;
    }
    p->spr = (V *)SurfBuilder_Create(0x40);
    for (i = 0; i < 6; i++) {
        ((s32 (*)(s32, s32, s32, s32, s32))SurfBuilder_AddFromFileAt)((s32)(p->spr), (s32)(FILE_ScsFLoad),
            (s32)(((s32 *)((u8 *)lbl_1_data_4B220))[i + 6]), (s32)(0), (s32)(0));
    }
    x = (s8)lbl_1_bss_BA58[0x2C4B];
    x = x < 20 ? 0 : (x < 30 ? 1 : 2);
    for (i = 0; i < 2; i++) {
        ((s32 (*)(s32, s32, s32, s32, s32))SurfBuilder_AddFromFileAt)((s32)(p->spr), (s32)(FILE_ScsFLoad),
            (s32)(((s32 *)((u8 *)lbl_1_data_4B220))[x * 2 + i + 12]), (s32)(0x14), (s32)(2));
    }
    ((s32 (*)(s32, s32))Picture_SetData)((s32)(p->w[2]), (s32)((void *)((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(p->spr), (s32)(1))));
    p->w[2]->v10(1);
    xy = (s16 *)Layout_GetPlace(FILE_ScsFLoad, 0x40025D70);
    for (i = 0; i < 3; i++) {
        x = xy[0] + 0x14;
        y = xy[1] + 0x87;
        if (i == 1) {
            x = x + k - 0xB2;
            y += 4;
        }
        Pane_SetPosXY(p->w[i], (f32)x, (f32)y);
        p->w[i]->v10(1);
    }
}
#pragma cplusplus reset

/* Draws the cursor on yes or no. */
void SuccessResume_DrawCursor(u8 *arg0) {
    extern s32 lbl_1_data_4B200[];
    s16 *p;
    s32 x;
    Picture_Load(((SuccessResume *)arg0)->window.picture, FILE_ScsFLoad, lbl_1_data_4B200[(s8)((SuccessResume *)arg0)->window.unk3E + 3]);
    p = Layout_GetPlace(FILE_ScsFLoad, ((SuccessResume *)arg0)->window.unk3C != 0 ? 0x40000094 : 0x4000008C);
    x = p[0];
    x += 0x10;
    if (((SuccessResume *)arg0)->window.unk3C != 0) {
        x += 4;
    }
    Pane_SetPosXY(((SuccessResume *)arg0)->window.picture, (f32)x, (f32)p[1]);
}

/* Builds the date of the story in progress. */
void SuccessResume_BuildDate(u8 *arg0) {
    ((SuccessResume *)arg0)->unk12C = 1;
    ((SuccessResume *)arg0)->unk130 = 0x94;
    ((SuccessResume *)arg0)->unk12E = 0x94;
    ((SuccessResume *)arg0)->picture128 = Picture_AddEmpty(*(void * *)((u8 *)((SuccessResume *)arg0) + OFFSET_OF(SuccessResume, window.unkEC)));
    Pane_SetRoot(((SuccessResume *)arg0)->picture128, 1);
    SuccessResume_DrawDate(arg0);
}

#pragma cplusplus on
/* Starts taking the date away. */
extern "C" void SuccessResume_StartDateExit(u8 *arg0) {
    Obj1EBD04 *p = ((Obj1EBD04 *)((SuccessResume *)arg0)->picture128);
    if (p == 0) {
        return;
    }
    ((SuccessResume *)arg0)->unk12C = 3;
    return p->vf10(1);
}
extern "C" void SuccessResume_DrawDatePicture(u8 *arg0, s32 arg1, s32 arg2);

/* Draws the year, month and week of the story in progress. */
extern "C" void SuccessResume_DrawDate(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x124]; V *text; V *win; u8 b[2]; s16 y; } S;
    S *p = (S *)arg0;
    s32 k;
    if (p->win != 0) {
        if (p->text != 0) {
            V *o = p->text;
            if (o != 0) {
                o->v08(1);
            }
            p->text = 0;
        }
        p->text = (V *)SurfBuilder_Create(0x40);
        ((s32 (*)(s32, s32, s32))SuccessResume_DrawDatePicture)((s32)(p), (s32)(0), (s32)(0));
        ((s32 (*)(s32, s32, s32))SuccessResume_DrawDatePicture)((s32)(p), (s32)(1), (s32)(0));
        ((s32 (*)(s32, s32, s32))SuccessResume_DrawDatePicture)((s32)(p), (s32)(2), (s32)(0));
        k = ((((SuccessState *)lbl_1_bss_BA58)->year - 1) & 1) * 3 + 0x17;
        ((s32 (*)(s32, s32, s32))SuccessResume_DrawDatePicture)((s32)(p), (s32)(k++), (s32)(1));
        ((s32 (*)(s32, s32, s32))SuccessResume_DrawDatePicture)((s32)(p), (s32)(k++), (s32)(1));
        ((s32 (*)(s32, s32, s32))SuccessResume_DrawDatePicture)((s32)(p), (s32)(k), (s32)(1));
        ((s32 (*)(s32, s32, s32))SuccessResume_DrawDatePicture)((s32)(p), (s32)((((SuccessState *)lbl_1_bss_BA58)->month - 1) % 12 + 3), (s32)(2));
        k = ((((SuccessState *)lbl_1_bss_BA58)->week - 1) & 3) * 2 + 0xF;
        ((s32 (*)(s32, s32, s32))SuccessResume_DrawDatePicture)((s32)(p), (s32)(k++), (s32)(3));
        ((s32 (*)(s32, s32, s32))SuccessResume_DrawDatePicture)((s32)(p), (s32)(k), (s32)(3));
        Picture_SetData(p->win, (void *)(((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(p->text), (s32)(1))));
        Pane_SetPosXY(p->win, -16.0f, (f32)p->y);
        p->win->v10(1);
    }
}
#pragma cplusplus reset

/* Draws one picture of the date at its place. */
void SuccessResume_DrawDatePicture(u8 *arg0, s32 arg1, s32 arg2) {
    s16 *p = Layout_GetPlace(FILE_ScsFLoad, ((s32 *)((u8 *)lbl_1_data_4B2E8))[arg2]);
    SurfBuilder_AddFromFileAt((void *)(((SuccessResume *)arg0)->unk124), FILE_ScsFLoad, ((s32 *)((u8 *)lbl_1_data_4B270))[arg1], p[0], p[1]);
}

#pragma cplusplus on
/* Moves the date up or down and tells whether it still moves. */
extern "C" s32 SuccessResume_UpdateDate(u8 *p) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x128]; V *obj; s8 state; u8 b; s16 cur; s16 to; } S;
    S *s = (S *)p;
    if (s->obj == 0) {
        return 0;
    }
    switch (s->state) {
    default:
        return 0;
    case 1:
        if (s->cur > s->to) {
            s->cur -= 0x14;
            if (s->cur <= s->to) {
                s->cur = s->to;
                s->state++;
            }
            Pane_SetY(s->obj, (f32)s->cur);
        }
        break;
    case 2:
        return 0;
    case 3:
        if (s->cur < s->to) {
            s->cur += 0x14;
            if (s->cur >= s->to) {
                s->cur = s->to;
                s->obj->v10(0);
                s->state = 0;
            } else {
                Pane_SetY(s->obj, (f32)s->cur);
            }
        }
        break;
    }
    return 1;
}
#pragma cplusplus reset

/* Sets where the date is or where it must go. */
void SuccessResume_SetDateHeight(u8 *arg0, s32 arg1, s32 arg2) {
    void *obj = ((SuccessResume *)arg0)->picture128;
    s16 value;

    if (obj != 0) {
        if (arg1 == 0) {
            if (arg2 < -16) {
                arg2 = -16;
            } else if (arg2 > 108) {
                arg2 = 108;
            }
            value = arg2 + 148;
            ((SuccessResume *)arg0)->unk130 = value;
            ((SuccessResume *)arg0)->unk12E = value;
            Pane_SetY(((SuccessResume *)arg0)->picture128, (f32)value);
        } else if (arg1 == 1) {
            value = arg2 + 148;
            ((SuccessResume *)arg0)->unk12E = value;
            Pane_SetY(obj, (f32)value);
        } else {
            ((SuccessResume *)arg0)->unk130 = arg2 + 148;
        }
    }
}

ScreenCallback lbl_1_data_4B130[22] = {
    0, 0, (ScreenCallback)SuccessResume_Destroy, (ScreenCallback)UpdateTask_TryCast,
    (ScreenCallback)SuccessResume_ForgetChild, (ScreenCallback)SuccessResume_Update,
    (ScreenCallback)SuccessResume_Release, (ScreenCallback)SuccessBlinkWindow_SetState,
    (ScreenCallback)SuccessBlinkWindow_CreateCursor, (ScreenCallback)SuccessResume_DrawCursor,
    (ScreenCallback)SuccessBlinkWindow_BlinkCursor, (ScreenCallback)SuccessBlinkWindow_DestroyCursor,
    (ScreenCallback)SuccessBlinkWindow_StartSlide, (ScreenCallback)SuccessBlinkWindow_UpdateSlides,
    (ScreenCallback)SuccessBlinkWindow_InitBlinks, (ScreenCallback)SuccessBlinkWindow_SetBlinkGroup,
    (ScreenCallback)SuccessBlinkWindow_StopBlink, (ScreenCallback)SuccessBlinkWindow_SetBlinkOn,
    (ScreenCallback)SuccessBlinkWindow_IsBlinkOn, (ScreenCallback)SuccessBlinkWindow_StartBlink,
    (ScreenCallback)SuccessBlinkWindow_UpdateBlinks, 0,
};

u32 lbl_1_data_4B188[30] = {
    0x40000948, 0, 0, 0x40001860, 0, 0, 0x400018CC, 0,
    0, 0, 0, 0, 0, 0, 0, 0x40000948,
    0, 0, 0x400011B8, 0, 0, 0x400018CC, 0, 0,
    0, 0, 0, 0, 0, 0
};

s32 lbl_1_data_4B200[8] = { 0x40005c48, 0x40005d20, 0x40015eb4, 0x4001a0a0, 0x4001a10c, 0x4001a178, 0x4001a1e4, 0 };

u32 lbl_1_data_4B220[20] = {
    0x40026194, 0x40026200, 0x4002626C, 0x400262D8, 0x40026344, 0x400263B0, 0x4002641C, 0x40026464,
    0x400264AC, 0x400264F4, 0x4002653C, 0x40026584, 0x400266BC, 0x40026704, 0x40026774, 0x400267BC,
    0x4002682C, 0x40026874, 0x400268E4, 0x4002692C
};

u32 lbl_1_data_4B270[30] = {
    0x400209F0, 0x40020A38, 0x40020A80, 0x4002141C, 0x40021488, 0x400214F4, 0x40021560, 0x400215CC,
    0x40021638, 0x400216A4, 0x40021710, 0x4002177C, 0x400217E8, 0x40021854, 0x400218C0, 0x4002192C,
    0x40021974, 0x400219E4, 0x40021A2C, 0x40021A9C, 0x40021AE4, 0x40021B54, 0x40021B9C, 0x40021214,
    0x4002125C, 0x400212A4, 0x40021318, 0x40021360, 0x400213A8, 0
};

u32 lbl_1_data_4B2E8[4] = { 0x40020940, 0x40020DB0, 0x40020DB4, 0x40020DB8 };

void * lbl_1_bss_94DC[1];

void * gSuccessResume[1];
#pragma use_lmw_stmw reset
