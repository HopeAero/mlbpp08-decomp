/* BlinkPicture. Code from 0x1D33B0 to 0x1D3B74 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/success/blink_picture_data.h"
#include "game/success/success_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/success/types.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/game_root.h"
#include "game/screen.h"

#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset

extern u8 *gMatch;

#pragma cplusplus on
struct fn_1_1D379C_obj {
    virtual ~fn_1_1D379C_obj();
};

struct fn_1_1D379C_cls2 {
    char pad[0x25C];
    fn_1_1D379C_obj *child;
};
#pragma cplusplus reset

typedef struct { s32 w[8]; } __attribute__((aligned(16))) E1B9A98;

/* The player model (drawn at a place, lit, shown or hidden) as the uniform screen uses it. */
/* A picture number, or 0 when there is no such picture. */
/* Keeps the model the same as the player: skin, uniform, gear, hand and form. */
extern void *lbl_1_data_48CC8[];

/* Makes a picture that changes between two pictures of a file. */
#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on
void *BlinkPicture_CreateFromPictures(u8 *arg0, void *parent, s32 file, s32 offset, s32 arg4, s32 arg5, f32 x, f32 y, s32 arg8) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_48CC8);
    Pane_Create(&((BlinkPicture *)arg0)->pane);
    ((BlinkPicture *)arg0)->pictures[0] = offset;
    ((BlinkPicture *)arg0)->pictures[1] = arg4;
    Picture_Create(&((BlinkPicture *)arg0)->picture);
    ((BlinkPicture *)arg0)->file = file;
    ((BlinkPicture *)arg0)->period = arg5;
    ((BlinkPicture *)arg0)->x = x;
    ((BlinkPicture *)arg0)->y = y;
    ((BlinkPicture *)arg0)->followsParent = arg8;
    if (parent == 0) {
        Screen_AttachNode(arg0 + OFFSET_OF(BlinkPicture, pane), (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
    } else {
        Screen_AttachNode(arg0 + OFFSET_OF(BlinkPicture, pane), (void *)parent);
    }
    Pane_SetRoot(arg0 + OFFSET_OF(BlinkPicture, pane), 0);
    Screen_AttachNode(arg0 + OFFSET_OF(BlinkPicture, picture), (void *)((arg0 + OFFSET_OF(BlinkPicture, pane))));
    Pane_SetRoot(arg0 + OFFSET_OF(BlinkPicture, picture), 0);
    Picture_Load(arg0 + OFFSET_OF(BlinkPicture, picture), file, offset);
    if (((BlinkPicture *)arg0)->followsParent != 0) {
        *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentX)) = Pane_GetWorldX(arg0 + OFFSET_OF(BlinkPicture, pane));
        *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentY)) = Pane_GetWorldY(arg0 + OFFSET_OF(BlinkPicture, pane));
    } else {
        *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentX)) = *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentY)) = 0.0f;
    }
    Pane_SetPosXY(arg0 + OFFSET_OF(BlinkPicture, picture), ((BlinkPicture *)arg0)->x - *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentX)), ((BlinkPicture *)arg0)->y - *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentY)));
    ((BlinkPicture *)arg0)->time = 0;
    ((BlinkPicture *)arg0)->blinks = 1;
    ((BlinkPicture *)arg0)->visible = 1;
    ((BlinkPicture *)arg0)->surfBuilder = 0;
    return arg0;
}

/* Makes a picture that changes between two groups of pictures of a file. */
void *BlinkPicture_CreateFromLayouts(u8 *arg0, void *parent, s32 file, s32 offset, s32 arg4, s32 arg5, f32 x, f32 y, s32 arg8) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_48CC8);
    Pane_Create(&((BlinkPicture *)arg0)->pane);
    ((BlinkPicture *)arg0)->layouts[0] = offset;
    ((BlinkPicture *)arg0)->layouts[1] = arg4;
    Picture_Create(&((BlinkPicture *)arg0)->picture);
    ((BlinkPicture *)arg0)->file = file;
    ((BlinkPicture *)arg0)->period = arg5;
    ((BlinkPicture *)arg0)->x = x;
    ((BlinkPicture *)arg0)->y = y;
    ((BlinkPicture *)arg0)->followsParent = arg8;
    if (parent == 0) {
        Screen_AttachNode(arg0 + OFFSET_OF(BlinkPicture, pane), (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
    } else {
        Screen_AttachNode(arg0 + OFFSET_OF(BlinkPicture, pane), (void *)parent);
    }
    Pane_SetRoot(arg0 + OFFSET_OF(BlinkPicture, pane), 0);
    Screen_AttachNode(arg0 + OFFSET_OF(BlinkPicture, picture), (void *)((arg0 + OFFSET_OF(BlinkPicture, pane))));
    ((BlinkPicture *)arg0)->surfBuilder = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((BlinkPicture *)arg0)->surfBuilder, file, offset);
    Picture_Load(arg0 + OFFSET_OF(BlinkPicture, picture), file, (s32)SurfBuilder_Build(((BlinkPicture *)arg0)->surfBuilder, 1));
    Pane_SetRoot(arg0 + OFFSET_OF(BlinkPicture, picture), 0);
    if (((BlinkPicture *)arg0)->followsParent != 0) {
        *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentX)) = Pane_GetWorldX(arg0 + OFFSET_OF(BlinkPicture, pane));
        *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentY)) = Pane_GetWorldY(arg0 + OFFSET_OF(BlinkPicture, pane));
    } else {
        *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentX)) = *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentY)) = 0.0f;
    }
    Pane_SetPosXY(arg0 + OFFSET_OF(BlinkPicture, picture), ((BlinkPicture *)arg0)->x - *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentX)), ((BlinkPicture *)arg0)->y - *(f32 *)(arg0 + OFFSET_OF(BlinkPicture, parentY)));
    ((BlinkPicture *)arg0)->time = 0;
    ((BlinkPicture *)arg0)->blinks = 1;
    ((BlinkPicture *)arg0)->visible = 1;
    return arg0;
}

/* Frees a picture that changes between two. */
void *BlinkPicture_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((BlinkPicture *)arg0)->picture, -1);
        Pane_Destroy(&((BlinkPicture *)arg0)->pane, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_1D3754(void *arg0, void *arg1) {
    fn_1_B84E0(arg1);
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Deletes the parts of a picture that changes between two. */
extern "C" void BlinkPicture_Release(fn_1_1D379C_cls2 *arg0) {
    if (arg0->child != 0) {
        delete arg0->child;
        arg0->child = 0;
    }
    Screen_DetachNode(&((BlinkPicture *)arg0)->picture);
    Screen_DetachNode(&((BlinkPicture *)arg0)->pane);
}
extern "C" void Picture_LoadKeepTextures(void *, s32, s32);

/* Changes from one picture to the other every so many frames. */
extern "C" void BlinkPicture_Update(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x120]; s32 x120, x124, x128, x12C; u8 x130[0x100]; s32 x230, x234; f32 x238, x23C; s32 x240; u8 x244, x245; s32 x248; u8 b[4]; f32 x250, x254; u8 c[4]; void *x25C; } S;
    S *p = (S *)arg0;
    if (p->x244 != 0) {
        ((V *)p->x130)->v10(1);
    } else {
        ((V *)p->x130)->v10(0);
    }
    if (p->x25C != 0) {
        if (p->x245 != 0) {
            p->x240++;
            if (p->x240 < p->x234) {
                ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x128));
                Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else if (p->x240 == p->x234 * 2) {
                p->x240 = 0;
                ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x128));
                Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else {
                ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x12C));
                Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            }
        } else if (p->x248 == 0) {
            ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x128));
            Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        } else {
            ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x12C));
            Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        }
    } else {
        if (p->x245 != 0) {
            p->x240++;
            if (p->x240 < p->x234) {
                ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x120));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else if (p->x240 == p->x234 * 2) {
                p->x240 = 0;
                ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x120));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else {
                ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x124));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            }
        } else if (p->x248 == 0) {
            ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x120));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        } else {
            ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x124));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on

/* Changes a digit of the uniform number, which can have one to three. */
#pragma opt_lifetimes off

/* Changes the player's age, from 19 to 50. */
#pragma opt_propagation off

#pragma cplusplus reset

/* Changes the month or the day of the birthday. */
#pragma opt_lifetimes reset
#pragma opt_propagation reset

void *lbl_1_data_48CC8[8] = {
    0, 0, (void *)BlinkPicture_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1D3754, (void *)BlinkPicture_Update,
    (void *)BlinkPicture_Release, 0
};

/* Tells how many days the month of the birthday has. */
#pragma ppc_iro_level 0

/* Changes the years in the Majors, no more than the age allows. */
#pragma ppc_iro_level reset
#pragma opt_lifetimes off

#pragma cplusplus on

/* Opens the marked option, or ends and writes the profile in the player. */
#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma dont_inline on

#pragma cplusplus reset

/* Goes back to the profile line before. */

/* Runs the option that is open and brings the menu back when it closes. */
#pragma dont_inline reset
#pragma dont_inline on

/* Asks whether to change the items or the gear. */

#pragma dont_inline reset
#pragma function_align reset
#pragma use_lmw_stmw reset
