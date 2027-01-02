/* TeamMarkPicture and TeamMark. Code from 0x48DB4 to 0x493F8 of ovl_main. */
#include "common.h"
#include "game/arrange/team_mark_data.h"
#include "engine/file/files.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/surf.h"
#include "game/arrange/team_mark.h"
#include "game/roster/pitch_chart.h"
#include "engine/file/file_data.h"

typedef struct {
    u8 pad[0xDC];
    s32 resourceIndex;
    s32 unkE0;
    void *texture;
    s32 palettes[4];
    u32 *material;
} TexturePaletteState49010;

extern s32 lbl_1_data_4510[38];

#pragma cplusplus on
extern void *lbl_1_data_48A0[16];
s32 lbl_1_data_4510[38] = {
FILE_env_arrange_logo01,
FILE_env_arrange_logo02,
FILE_env_arrange_logo03,
FILE_env_arrange_logo04,
FILE_env_arrange_logo05,
FILE_env_arrange_logo06,
FILE_env_arrange_logo07,
FILE_env_arrange_logo08,
FILE_env_arrange_logo09,
FILE_env_arrange_logo10,
FILE_env_arrange_logo11,
FILE_env_arrange_logo12,
FILE_env_arrange_logo13,
FILE_env_arrange_logo14,
FILE_env_arrange_logo15,
FILE_env_arrange_logo16,
FILE_env_arrange_logo17,
FILE_env_arrange_logo18,
FILE_env_arrange_logo19,
FILE_env_arrange_logo20,
FILE_env_arrange_logo21,
FILE_env_arrange_logo22,
FILE_env_arrange_logo23,
FILE_env_arrange_logo24,
FILE_env_arrange_logo25,
FILE_env_arrange_logo26,
FILE_env_arrange_logo27,
FILE_env_arrange_logo28,
FILE_env_arrange_logo29,
FILE_env_arrange_logo30,
FILE_env_arrange_logo31,
FILE_env_arrange_logo32,
FILE_env_arrange_logo33,
FILE_env_arrange_logo34,
FILE_env_arrange_logo35,
FILE_env_arrange_logo36,
FILE_env_arrange_logo37,
FILE_env_arrange_logo38,
};
s32 lbl_1_data_45A8[38] = {
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
};
s32 lbl_1_data_4640[38][4] = {
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
};

struct Obj48DB4b {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(void *, s32);
    u8 pad4[0xD8];
    s32 resourceIndex;
    s32 unkE0;
    void *texture;
    s32 palettes[4];
    s32 material;
    u8 padFC[4];
    u8 picture[0x100];
};
extern "C" {
extern intptr_t Surf_Create(s32, void *, s32, void *, s32);
extern void Surf_SetAllQuads(intptr_t, s32, s32, s32, s32, s32, s32, s32, s32, s32);
}
#pragma opt_common_subs on
#pragma optimization_level 4
static inline void Load48DB4(Obj48DB4b *obj, s32 e0, s32 i) {
        obj->texture = FileData_LoadTexture(lbl_1_data_4510[i], lbl_1_data_45A8[i]);
        obj->palettes[0] = (s32)FileData_LoadPalette(lbl_1_data_4510[i], lbl_1_data_4640[i][0]);
        obj->palettes[1] = (s32)FileData_LoadPalette(lbl_1_data_4510[i], lbl_1_data_4640[i][1]);
        obj->palettes[2] = (s32)FileData_LoadPalette(lbl_1_data_4510[i], lbl_1_data_4640[i][2]);
        obj->palettes[3] = (s32)FileData_LoadPalette(lbl_1_data_4510[i], lbl_1_data_4640[i][3]);
        obj->material = Surf_Create(1, &obj->texture, 4, obj->palettes, 1);
        Surf_SetAllQuads(obj->material, 0, e0, 0, 0, 0, 0, 0x9e, 0xbe, 0);
}
static inline Obj48DB4b *New48DB4(s32 index) {
    Obj48DB4b *obj = (Obj48DB4b *)Memory_NewInHeap(0x200, 1);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = lbl_1_data_48A0;
        obj->resourceIndex = index;
        obj->unkE0 = 0;
        obj->material = 0;
        Picture_Create(obj->picture);
        Load48DB4(obj, obj->unkE0, obj->resourceIndex);
        Screen_AttachNode(obj->picture, obj);
        Pane_SetRoot(obj->picture, 0);
        Picture_SetLinearFilter(obj->picture, 1);
        Picture_SetData(obj->picture, (void *)(obj->material + 0x1c));
    }
    return obj;
}
/* Creates the big picture of a team mark. */
extern "C" void *TeamMarkPicture_Create(void *arg0, s32 index) {
    Obj48DB4b *obj = New48DB4(index);
    if (obj == 0) return 0;
    obj->v20(arg0, -1);
    ((s32 (*)(s32, f32, f32))Pane_SetScaleXY)((s32)(obj), 0.85f, 0.85f);
    return obj;
}
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma cplusplus reset

typedef struct TeamMarkPicture {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xDC];
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ u8 padE4[0x14];
    /* 00F8 */ void *unkF8;
    /* 00FC */ u8 padFC[0x4];
    /* 0100 */ u8 obj100[0x4];
} TeamMarkPicture;
extern void *lbl_1_data_48A0[16];
extern void *lbl_1_data_48E0[16];
#pragma cplusplus on
/* Frees the big picture of a team mark. */
extern "C" void *TeamMarkPicture_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel4A8B4 *obj = ((VObjDel4A8B4 *)((TeamMarkPicture *)arg0)->unkF8);
        ((TeamMarkPicture *)arg0)->vtable = lbl_1_data_48A0;
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            ((TeamMarkPicture *)arg0)->unkF8 = 0;
        }
        Picture_Destroy(((TeamMarkPicture *)arg0)->obj100, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma opt_common_subs on
#pragma optimization_level 4
/* Changes the mark shown in the big picture. */
void TeamMarkPicture_SetMark(TexturePaletteState49010 *state, s32 index) {
    state->resourceIndex = index;
    state->texture = FileData_LoadTexture(lbl_1_data_4510[index], lbl_1_data_45A8[index]);
    state->palettes[0] = (s32)FileData_LoadPalette(lbl_1_data_4510[index], lbl_1_data_4640[index][0]);
    state->palettes[1] = (s32)FileData_LoadPalette(lbl_1_data_4510[index], lbl_1_data_4640[index][1]);
    state->palettes[2] = (s32)FileData_LoadPalette(lbl_1_data_4510[index], lbl_1_data_4640[index][2]);
    state->palettes[3] = (s32)FileData_LoadPalette(lbl_1_data_4510[index], lbl_1_data_4640[index][3]);
    Surf_SetTextures(state->material, 1, (u32)&state->texture);
    Surf_SetPalettes(state->material, 4, (u32)state->palettes);
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

/* Changes the colour of the mark shown in the big picture. */
void TeamMarkPicture_SetColor(void *arg0, s32 arg1) {
    ((TeamMarkPicture *)arg0)->unkE0 = arg1;
    M2C_FIELD(M2C_FIELD(((TeamMarkPicture *)arg0)->unkF8, void **, 0x18), u8 *, 0x19) = arg1;
}

/* Tells which file has the pictures of a team mark. */
#pragma pool_data off
void *TeamMarkPicture_GetFile(s32 arg0) {
    return ((void * *)lbl_1_data_4510)[arg0];
}
#pragma pool_data reset

/* Prepares the small icon of a team, empty. */
void *TeamMark_Create(u8 *arg0, s32 arg1, u8 arg2) {
    Pane_Create(arg0);
    ((TeamMark *)arg0)->vtable = lbl_1_data_48E0;
    ((TeamMark *)arg0)->unkDC = arg1;
    Picture_Create(((TeamMark *)arg0)->objE0);
    *(s32 *)&((TeamMark *)arg0)->unk1E0 = -1;
    ((TeamMark *)arg0)->unk1E4 = 0;
    ((TeamMark *)arg0)->unk1E8 = arg2;
    Pane_Create(((TeamMark *)arg0)->obj1F0);
    Picture_Create(((TeamMark *)arg0)->obj2D0);
    ((TeamMark *)arg0)->unk3D8 = 0;
    Picture_Create(((TeamMark *)arg0)->obj3E0);
    ((TeamMark *)arg0)->unk4E8 = 0;
    *(s32 *)&((TeamMark *)arg0)->unk4EC = 0;
    *(s32 *)&((TeamMark *)arg0)->unk4F0 = 0;
    *(s32 *)&((TeamMark *)arg0)->unk4F4 = 0;
    ((TeamMark *)arg0)->unk4F8 = 0;
    *(s32 *)&((TeamMark *)arg0)->unk4FC = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the small icon of a team. */
extern "C" void *TeamMark_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VObjDel4A8B4 *a = ((VObjDel4A8B4 *)((TeamMark *)p)->unk4EC);
        ((TeamMark *)arg0)->vtable = lbl_1_data_48E0;
        if (a != 0) {
            if (a != 0) a->v08(1);
            ((TeamMark *)p)->unk4EC = 0;
        }
        VObjDel4A8B4 *b = ((VObjDel4A8B4 *)((TeamMark *)p)->unk4F0);
        if (b != 0) {
            if (b != 0) b->v08(1);
            ((TeamMark *)p)->unk4F0 = 0;
        }
        VObjDel4A8B4 *c = ((VObjDel4A8B4 *)((TeamMark *)p)->unk4FC);
        if (c != 0) {
            if (c != 0) c->v08(1);
            ((TeamMark *)p)->unk4FC = 0;
        }
        Picture_Destroy(((TeamMark *)p)->obj3E0, -1);
        Picture_Destroy(((TeamMark *)p)->obj2D0, -1);
        Pane_Destroy(((TeamMark *)p)->obj1F0, -1);
        Picture_Destroy(((TeamMark *)p)->objE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Creates the small icon of a team and hangs it from a screen. */
extern "C" void *TeamMark_CreateIn(void *arg0, s32 arg1) {
    VObj48DB4 *obj = (VObj48DB4 *)Memory_NewInHeap(0x500, 1);
    if (obj != NULL) {
        obj = (VObj48DB4 *)TeamMark_Create((u8 *)obj, arg1, 0);
    }
    if (obj != NULL && arg0 != NULL) {
        Screen_AttachNode(obj, arg0);
    }
    obj->v3C();
    return obj;
}

/* Creates the icon of a team in its other form, with another logo. */
extern "C" void *TeamMark_CreateOtherIn(void *arg0, s32 arg1) {
    VObj48DB4 *obj = (VObj48DB4 *)Memory_NewInHeap(0x500, 1);
    if (obj != NULL) {
        obj = (VObj48DB4 *)TeamMark_Create((u8 *)obj, arg1, 1);
    }
    if (obj != NULL && arg0 != NULL) {
        Screen_AttachNode(obj, arg0);
    }
    obj->v3C();
    return obj;
}

extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void * lbl_1_data_48A0[16] = {
    0, 0, (void *)TeamMarkPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void * lbl_1_data_48E0[16] = {
    0, 0, (void *)TeamMark_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TeamMark_Build
};
