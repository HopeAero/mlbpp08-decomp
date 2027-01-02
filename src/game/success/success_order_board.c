/* SuccessOrderBoard and NameScreen. Code from 0x2181C0 to 0x2188C0 of ovl_main. */
#include "common.h"
#include "game/success/name_screen_data.h"
#include "game/success/success_order_board_data.h"
#include "engine/file/files.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/system/sound.h"
#include "game/success/success_game_over.h"
#include "game/success/success_item.h"
#include "game/success/success_match_review.h"
#include "game/success/success_place_menu.h"
#include "game/success/success_window.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"

extern int Input_IsCancelPressed(int);
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern int Input_IsAcceptPressed(int);

#include "item_data.h"
extern void *Quad_Destroy(void *, s32);
extern void Quad_Create(void *, void *);
extern void *gSuccessOrderBoard[];
extern const s32 lbl_1_rodata_1A3E8[];
extern void *lbl_1_data_5A950[];
extern void *SuccessOrderBoard_Create(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Input_IsCancelPressed(int);

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Input_IsAcceptPressed(int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma dont_inline on
extern void SuccessBlinkWindow_InitBlinks(void *);
extern void SuccessBlinkWindow_StopBlink(void *, s32, s32, s32);
extern void *SuccessOrderBoard_Destroy(void *arg0, int arg1);
extern void SuccessOrderBoard_Release(void *arg0);
extern void SuccessOrderBoard_Update(void *arg0);
extern void fn_1_218354(void *arg0, void *arg1);

#pragma dont_inline reset

#pragma dont_inline on

/* Notes that the name screen has finished. */
void NameScreen_Finish(u8 *arg0) {
    ((NameScreen *)arg0)->isDone = 1;
}

/* Opens the board with the line-up for the match, inside the story. */
void *SuccessOrderBoard_Open(void *arg0, void *arg1) {
    void *obj;
    if (gSuccessOrderBoard[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x510);
    if (obj != 0) {
        obj = SuccessOrderBoard_Create(obj, arg1);
    }
    gSuccessOrderBoard[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessOrderBoard[0];
}

void* SuccessOrderBoard_Get(void);
extern void* gSuccessOrderBoard[];
/* Gives the line-up board if it is open. */
void* SuccessOrderBoard_Get(void) { return gSuccessOrderBoard[0]; }

/* Prepares the line-up board. */
void *SuccessOrderBoard_Create(void *arg0, void *arg1) {
    SuccessBlinkWindow_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5A950);
    Quad_Create(((SuccessOrderBoard *)arg0)->quad, ((u8 *)lbl_1_data_5A950));
    ((SuccessOrderBoard *)arg0)->window.unkEC = arg1;
    ((SuccessOrderBoard *)arg0)->unk504 = 0;
    SuccessOrderBoard_Init(arg0);
    ((struct Unk21E318 *)arg0)->vf1C(0);
    return arg0;
}

/* Destroys the line-up board. */
void *SuccessOrderBoard_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessOrderBoard[0] = 0;
        Quad_Destroy(((SuccessOrderBoard *)arg0)->quad, -1);
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_218354(void *arg0, void *arg1) {
    void Task_GetCaller(void);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Runs the line-up board through its steps. */
extern "C" void SuccessOrderBoard_Update(void *arg0) {
    extern s32 SuccessOrderBoard_LoadFiles(void *);
    extern int SuccessOrderBoard_StartEntry(void *);
    extern s32 SuccessOrderBoard_UpdateEntry(void *);
    extern s32 SuccessOrderBoard_UpdateUse(void *);
    extern s32 SuccessOrderBoard_UpdateExit(void *);
    extern int SuccessOrderBoard_Finish(void *);
    switch (*(s8 *)((u8 *)((SuccessOrderBoard *)arg0) + 0x35)) {
    case 0:
        if ((u32)SuccessOrderBoard_LoadFiles(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessOrderBoard_StartEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessOrderBoard_UpdateEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessOrderBoard_UpdateUse(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessOrderBoard_UpdateExit(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessOrderBoard_Finish(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

const s32 lbl_1_rodata_1A3E8[2] = { FILE_ScsShiaiOrder, 0 };
/* Asks for the files of the line-up board. */
s32 SuccessOrderBoard_LoadFiles(void *arg0) {
    extern const s32 lbl_1_rodata_1A3E8[];
    FileList_Load(((u8 *)lbl_1_rodata_1A3E8));
    return 1;
}

/* Builds the line-up board and starts sliding it in. */
int SuccessOrderBoard_StartEntry(void *arg0) {
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_1A3E8)) == 0) {
        return 0;
    }
    SuccessOrderBoard_Build(arg0);
    SuccessOrderBoard_Slide(arg0, 1);
    return 1;
}

extern s32 SuccessOrderBoard_ReadButtons(void *);
/* Waits until the board is in place and the background dark. */
s32 SuccessOrderBoard_UpdateEntry(void *arg0) {
    s32 a = SuccessOrderBoard_FadeBackground(arg0, 0);
    s32 b = SuccessOrderBoard_Slide(arg0, 0);
    if (a + (b ^ 1) >= 2) {
        Sound_Post(0x1001);
        return 1;
    }
    return 0;
}

#pragma cplusplus on
class V2185E8 {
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
};
extern "C" {
s32 SuccessOrderBoard_ReadButtons(void *);
#pragma cplusplus on
/* One frame of use of the line-up board. */
extern "C" s32 SuccessOrderBoard_UpdateUse(V2185E8 *arg0) {
    if (SuccessOrderBoard_ReadButtons(arg0) != 0) {
        SuccessOrderBoard_Slide(arg0, -1);
        return 1;
    }
    arg0->vf28();
    return 0;
}
#pragma cplusplus reset
}
#pragma cplusplus reset

/* Waits until the board has left and the background is clear. */
s32 SuccessOrderBoard_UpdateExit(void *arg0) {
    s32 a = SuccessOrderBoard_FadeBackground(arg0, 1);
    s32 b = SuccessOrderBoard_Slide(arg0, 0);
    return (a + (b ^ 1)) >= 2;
}

/* Ends the task of the line-up board. */
int SuccessOrderBoard_Finish(void *arg0) {
    UpdateTask_SetFinished(arg0, 1);
    return 1;
}

extern const s32 lbl_1_rodata_1A3E8[];
/* Frees what the line-up board made. */
void SuccessOrderBoard_Release(void *arg0) {
    SuccessOrderBoard_DestroyParts(arg0);
    FileList_Release(((u8 *)lbl_1_rodata_1A3E8));
    gSuccessOrderBoard[0] = 0;
}

s32 SuccessOrderBoard_Confirm(void *);
s32 Input_IsHeld(void *, s32);
/* Closes the board, or scrolls the bench with up and down. */
s32 SuccessOrderBoard_ReadButtons(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 moved = 0;
    if (Input_IsAcceptPressed(0) != 0) {
        return SuccessOrderBoard_Confirm(self);
    }
    if (Input_IsCancelPressed(0) != 0) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsHeld(0, 0) != 0) {
        if (((SuccessOrderBoard *)self)->unk504 < 0) {
            moved = 1;
            ((SuccessOrderBoard *)self)->unk504 += 8;
            if (((SuccessOrderBoard *)self)->unk504 > 0) {
                ((SuccessOrderBoard *)self)->unk504 = 0;
            }
        }
    } else if (Input_IsHeld(0, 1) != 0) {
        s8 count = ((SuccessOrderBoard *)self)->unk502;
        if (count >= 9) {
            s32 hidden = (count - 8) * 29;
            moved = 1;
            ((SuccessOrderBoard *)self)->unk504 -= 8;
            if (((SuccessOrderBoard *)self)->unk504 < -hidden) {
                ((SuccessOrderBoard *)self)->unk504 = -hidden;
            }
            if (((SuccessOrderBoard *)self)->unk504 < -667) {
                ((SuccessOrderBoard *)self)->unk504 = -667;
            }
        }
    }
    if (moved != 0) {
        Pane_SetPosXY(((SuccessOrderBoard *)self)->unkF4, 0.0f, (f32)*(s16 *)&((SuccessOrderBoard *)self)->unk504);
        if (((SuccessOrderBoard *)self)->unk134 != 0) {
            ScrollBar_SetPosition(((SuccessOrderBoard *)self)->unk134, 7 - ((SuccessOrderBoard *)self)->unk504 / 29, 1);
        }
    }
    return 0;
}

/* Closes the board with the accept sound. */
s32 SuccessOrderBoard_Confirm(void *arg0) {
    Sound_Post(0x1001);
    return 1;
}

void *lbl_1_data_5A950[22] = {
    0, 0, (void *)SuccessOrderBoard_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_218354,
    (void *)SuccessOrderBoard_Update, (void *)SuccessOrderBoard_Release, (void *)SuccessBlinkWindow_SetState,
    (void *)SuccessBlinkWindow_CreateCursor, (void *)fn_1_1EF9B0, (void *)SuccessBlinkWindow_BlinkCursor,
    (void *)SuccessBlinkWindow_DestroyCursor, (void *)SuccessBlinkWindow_StartSlide,
    (void *)SuccessBlinkWindow_UpdateSlides, (void *)SuccessBlinkWindow_InitBlinks,
    (void *)SuccessBlinkWindow_SetBlinkGroup, (void *)SuccessBlinkWindow_StopBlink,
    (void *)SuccessBlinkWindow_SetBlinkOn, (void *)SuccessBlinkWindow_IsBlinkOn,
    (void *)SuccessBlinkWindow_StartBlink, (void *)SuccessBlinkWindow_UpdateBlinks, 0
};
void * gSuccessOrderBoard[2];
