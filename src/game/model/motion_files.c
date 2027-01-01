/* MotionFiles, CharacterViews and PaletteSlot. Code from 0x17585C to 0x176130 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/model/model.h"
#include "game/sound/commentary_queue.h"
#include "engine/file/file_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *CharacterViews_Create(void *, s32);
void CharacterViews_CreateAll(void *, s32);
void *CharacterViews_Get(void);
void *CharacterViews_GetView(void *, s32);
s32 Look_GetLifeEyeColorFile(void);
s32 Look_GetLifeEyeColorPicture(s32);
void *Model_GetLifeCharacter(s32);
void *MotionFiles_Create(void *);
void *MotionFiles_Destroy(void *, s32);
void *MotionFiles_Get(void);
u8 MotionFiles_HasMemory(void *);
void MotionFiles_ReleaseMemory(u8 *);
void MotionFiles_RequestShared(u8 *);
void MotionFiles_WaitShared(u8 *);
void PaletteSlot_Create(void **);
void PieceSlot_SetPalette(void *, void *, s32);
#ifdef __cplusplus
}
#endif


extern void *lbl_1_data_26B28[4];
extern s32 ModelFiles_CreateMemory(void *, s32, s32);
extern void *lbl_1_data_26B08[8];
typedef struct Obj175DBC {
    void *vt; u8 pad4[0x34]; s32 count; s32 *views;
} Obj175DBC;
extern void *ModelFiles_Get(void);
extern void ModelFiles_ReleaseMemory(void);
extern void ModelFiles_ReleaseList(void *, s32);
void File_IsRequestReady(void *arg0);
typedef f32 Vec177C88[4] __attribute__((aligned(16)));


typedef struct Unk175BC4Elem {
    u8 unk0[0x1c];
} Unk175BC4Elem;

typedef struct Unk175BC4 {
    u8 pad0[0x24];
    u8 battingPool[0x428];
    Unk175BC4Elem battingForms[1];
} Unk175BC4;
s32 File_HasRequest(void *arg0);
void File_ReleaseRequest(void *arg0);

extern void* gMotionFiles[];
/* Gives the keeper of the motions of batter, pitcher, catcher and umpire. */
void* MotionFiles_Get(void) { return gMotionFiles[0]; }

extern void *lbl_1_data_269D0[4];
extern void File_InitRequest(void *);
extern void *FilePool_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
/* Prepares the keeper of motions: nine batting forms, four pitching forms and the shared ones. */
void *MotionFiles_Create(void *arg0) {
    u8 *p = arg0;
    *(void **)p = lbl_1_data_269D0;
    p[4] = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(s32 *)(p + 0x10) = 0;
    File_InitRequest(p + 0x14);
    File_InitRequest(p + 0x18);
    File_InitRequest(p + 0x1C);
    File_InitRequest(p + 0x20);
    FilePool_Create(p + 0x24);
    FilePool_Create(p + 0x238);
    __construct_array(p + 0x44C, BattingForm_Create, BattingForm_Destroy, 0x1C, 9);
    BatterSharedMotions_Create(p + 0x548);
    BatterExtraMotions_Create(p + 0x54C);
    __construct_array(p + 0x550, PitchingForm_Create, PitchingForm_Destroy, 0x1C, 4);
    CatcherMotions_Create(p + 0x5C0);
    UmpireMotions_Create(p + 0x5C4);
    gMotionFiles[0] = p;
    return arg0;
}

/* Puts away the keeper of motions. */
void *MotionFiles_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gMotionFiles[0] = 0;
        UmpireMotions_Destroy((u8 *)arg0 + 0x5C4, -1);
        CatcherMotions_Destroy((u8 *)arg0 + 0x5C0, -1);
        __destroy_arr((u8 *)arg0 + 0x550, PitchingForm_Destroy, 0x1C, 4);
        BatterExtraMotions_Destroy((u8 *)arg0 + 0x54C, -1);
        BatterSharedMotions_Destroy((u8 *)arg0 + 0x548, -1);
        __destroy_arr((u8 *)arg0 + 0x44C, BattingForm_Destroy, 0x1C, 9);
        FilePool_Destroy((u8 *)arg0 + 0x238, -1);
        FilePool_Destroy((u8 *)arg0 + 0x24, -1);
        File_DestroyRequest((u8 *)arg0 + 0x20, -1);
        File_DestroyRequest((u8 *)arg0 + 0x1C, -1);
        File_DestroyRequest((u8 *)arg0 + 0x18, -1);
        File_DestroyRequest((u8 *)arg0 + 0x14, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 FilePool_CreateMemory(void *, s32, s32);
/* Takes the memory for the batting and pitching forms: all of them in a match, the ones needed in a menu. */
s32 MotionFiles_CreateMemory(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    *(s32 *)(arg0 + 0x8) = arg1;
    switch (arg1) {
    case 0:
        *(s32 *)(arg0 + 0xC) = arg2;
        *(s32 *)(arg0 + 0x10) = 4;
        break;
    case 1:
        *(s32 *)(arg0 + 0xC) = 9;
        *(s32 *)(arg0 + 0x10) = 4;
        break;
    }
    if (*(s32 *)(arg0 + 0xC) != 0) {
        FilePool_CreateMemory(arg0 + 0x24, 0x14000, 9);
    }
    if (*(s32 *)(arg0 + 0x10) != 0) {
        FilePool_CreateMemory(arg0 + 0x238, 0x24800, 4);
    }
    arg0[4] = 1;
    return 1;
}

/* Whether the memory of the forms is taken. */
u8 MotionFiles_HasMemory(void *arg0) {
    return ((u8 *)arg0)[4];
}

s32 fn_1_E35F8(void *arg0);
void FilePool_FreeMemory(void *arg0);
/* Gives back the memory of the forms and lets go of the files of motions. */
void MotionFiles_ReleaseMemory(u8 *arg0)
{
    if (fn_1_E35F8(arg0 + 0x24) != 0) {
        FilePool_FreeMemory(arg0 + 0x24);
    }
    if (fn_1_E35F8(arg0 + 0x238) != 0) {
        FilePool_FreeMemory(arg0 + 0x238);
    }
    if (File_HasRequest(arg0 + 0x14) != 0) {
        File_ReleaseRequest(arg0 + 0x14);
    }
    if (File_HasRequest(arg0 + 0x18) != 0) {
        File_ReleaseRequest(arg0 + 0x18);
    }
    if (File_HasRequest(arg0 + 0x1C) != 0) {
        File_ReleaseRequest(arg0 + 0x1C);
    }
    arg0[4] = 0;
}

void File_RequestList(void *arg0, void *arg1);
void FilePool_IsReady(void *arg0);
void FilePool_Load(void *arg0, void *arg1, s32 arg2);
void BattingForm_Set(void *arg0);
extern const s32 lbl_1_rodata_12F38[5];
const s32 lbl_1_rodata_12F38[5] = { FILE_PWM_mot_up_batter_Common, FILE_PWM_mot_up_batter_Demo,
    FILE_PWM_mot_up_catcher_Common, FILE_PWM_mot_up_umpire_Common, 0 };
const s32 lbl_1_rodata_12F4C[5] = { FILE_PWM_mot_up_batter_Common, FILE_PWM_mot_up_batter_Demo,
    FILE_PWM_mot_up_catcher_Common, FILE_PWM_mot_up_umpire_Common, 0 };
/* Asks for the files of the motions everybody shares in the at-bat. */
void MotionFiles_RequestShared(u8 *arg0)
{
    File_RequestList(arg0 + 0x18, (void *)lbl_1_rodata_12F38);
}

/* Waits for the files of the shared motions. */
void MotionFiles_WaitShared(u8 *arg0)
{
    File_IsRequestReady(arg0 + 0x18);
}

/* Loads the batting form of a player in one of the nine places. */
void MotionFiles_LoadBattingForm(Unk175BC4 *arg0, s32 arg1, s32 arg2)
{
    Unk175BC4Elem *p = &arg0->battingForms[arg2];
    BattingForm_Set(p);
    FilePool_Load(arg0->battingPool, (void *)BattingForm_GetFile(p), arg2);
}

/* Whether the batting form of a place is loaded. */
void MotionFiles_IsBattingFormReady(u8 *arg0, s32 arg1)
{
    FilePool_IsReady(arg0 + 0x24);
}

void PitchingForm_Set(void *arg0);
/* Loads a pitching form in one of the four places. */
void MotionFiles_LoadPitchingForm(u8 *arg0, s32 arg1, s32 arg2)
{
    Unk175BC4Elem *p = &((Unk175BC4Elem *)(arg0 + 0x550))[arg2];
    PitchingForm_Set(p);
    FilePool_Load(arg0 + 0x238, (void *)PitchingForm_GetFile(p), arg2);
}

/* Whether the pitching form of a place is loaded. */
void MotionFiles_IsPitchingFormReady(u8 *arg0, s32 arg1)
{
    FilePool_IsReady(arg0 + 0x238);
}

/* Gets the batting form of one of the nine places of the order. */
void *MotionFiles_GetBattingForm(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0x1C + 0x44C;
}

/* Gets the motions of the batter that everybody shares: gestures, bunts, dodges. */
void *MotionFiles_GetBatterShared(u8 *arg0) {
    return arg0 + 0x548;
}

/* Gets the extra motions of the batter. */
void *MotionFiles_GetBatterExtra(u8 *arg0) {
    return arg0 + 0x54C;
}

/* Gets the pitching form of one of the four places. */
void *MotionFiles_GetPitchingForm(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0x1C + 0x550;
}

/* Gets the motions of the catcher. */
void *MotionFiles_GetCatcherMotions(u8 *arg0) {
    return arg0 + 0x5C0;
}

/* Gets the motions of the umpire behind the plate. */
void *MotionFiles_GetUmpireMotions(u8 *arg0) {
    return arg0 + 0x5C4;
}

extern const s32 lbl_1_rodata_12F4C[5];
/* Asks for the files of shared motions while the match loads. */
void MotionFiles_RequestForMatchLoad(u8 *arg0)
{
    File_RequestList(arg0 + 0x20, (void *)lbl_1_rodata_12F4C);
}

/* Waits for the files of shared motions while the match loads. */
void MotionFiles_WaitForMatchLoad(u8 *arg0)
{
    File_IsRequestReady(arg0 + 0x20);
}

/* Lets go of the files of motions asked while the match loaded. */
void MotionFiles_ReleaseForMatchLoad(u8 *arg0)
{
    if (File_HasRequest(arg0 + 0x20) != 0) {
        File_ReleaseRequest(arg0 + 0x20);
    }
}

typedef struct LifeCharacterModel { s32 unk0; s32 unk4; s32 unk8; u32 unkC; u32 unk10; u8 unk14[4]; } LifeCharacterModel;
extern LifeCharacterModel lbl_1_data_269E0[7];
/* Gives the data of the model of one of the characters of MLB Life. */
void* Model_GetLifeCharacter(s32 arg0) {
    return &lbl_1_data_269E0[arg0];
}

/* Tells which file has the skin and eye colours of the characters of MLB Life. */
s32 Look_GetLifeEyeColorFile(void)
{
    return FILE_PWM_mylife;
}

extern s32 lbl_1_data_26A88[16];
extern s32 lbl_1_data_26AC8[16];
/* Tells which colours of the MLB Life file go with a character's skin and eyes. */
s32 Look_GetLifeEyeColorPicture(s32 arg0) {
    if (Model_AreFacesOn() != 0) {
        return lbl_1_data_26A88[arg0];
    }
    return lbl_1_data_26AC8[arg0];
}

extern void* gCharacterViews[];
/* Gives the group of characters shown by a menu. */
void* CharacterViews_Get(void) { return gCharacterViews[0]; }

#pragma push
#pragma dont_inline on
/* Prepares a menu to show one or more characters and takes the memory for their faces, uniforms and forms. */
void *CharacterViews_Create(void *arg0, s32 arg1) {
    Obj175DBC *p = (Obj175DBC *)Memory_New(0x40);
    s32 n;
    if (p != 0) {
        UpdateTask_Create(p);
        p->vt = lbl_1_data_26B08;
        p->count = 0;
        p->views = 0;
        gCharacterViews[0] = p;
    }
    if (p != 0) {
        p->count = arg1;
        if (arg1 > 0) {
            s32 i;
            s32 off;
            ModelFiles_CreateMemory(ModelFiles_Get(), 2, arg1 * 2);
            n = p->count;
            MotionFiles_CreateMemory((u8 *)MotionFiles_Get(), 0, n, n);
            p->views = (s32 *)Memory_NewArrayInHeap(p->count * 4, 1);
            for (i = 0, off = 0; i < p->count; i++, off += 4) {
                *(s32 *)((u8 *)p->views + off) = 0;
            }
        }
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma pop
void Model_LoadFiles(void *, s32);
/* Asks for the pieces of the characters a menu shows. */
void CharacterViews_LoadFiles(void *arg0)
{
    Model_LoadFiles(ModelFiles_Get(), 5);
}

void ModelFiles_IsListReady(void *, s32);
/* Waits for the pieces of the characters a menu shows. */
void CharacterViews_WaitFiles(void *arg0)
{
    ModelFiles_IsListReady(ModelFiles_Get(), 5);
}

/* Creates the scene of each character a menu shows, all hidden. */
void CharacterViews_CreateAll(void *arg0, s32 arg1)
{
    s32 i;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x38); i++) {
        M2C_FIELD(arg0, void ***, 0x3C)[i] = CharacterView_Create(arg0, arg1, i);
        CharacterView_SetVisible(M2C_FIELD(arg0, void ***, 0x3C)[i], 0);
    }
}

/* Gets one of the characters a menu shows. */
void *CharacterViews_GetView(void *arg0, s32 arg1)
{
    return M2C_FIELD(arg0, void ***, 0x3C)[arg1];
}

/* Destroys the group of characters shown by a menu. */
void* CharacterViews_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gCharacterViews[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_176010(void)
{
}

#pragma dont_inline on
/* Gives back the memory and the files of the characters a menu showed. */
void CharacterViews_Release(u8 *arg0) {
    if (*(void **)(arg0 + 0x3C) != 0) {
        Memory_Delete(*(void **)(arg0 + 0x3C));
    }
    if (*(s32 *)(arg0 + 0x38) > 0) {
        ModelFiles_Get();
        ModelFiles_ReleaseMemory();
        MotionFiles_ReleaseMemory(MotionFiles_Get());
        *(s32 *)(arg0 + 0x38) = 0;
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 5);
}

#pragma dont_inline reset
/* Prepares an empty place for the colours of a piece. */
void PaletteSlot_Create(void **arg0) {
    arg0[0] = lbl_1_data_26B28;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
}

/* Puts away the place for the colours of a piece. */
void *PaletteSlot_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Gives a piece of a character its colours. */
void PieceSlot_SetPalette(void *arg0, void *file, s32 offset) {
    ((void **)arg0)[1] = file;
    ((s32 *)arg0)[2] = offset;
    if (file != 0) {
        ((void **)arg0)[3] = FileData_LoadPalette((s32)file, offset);
    } else {
        ((s32 *)arg0)[3] = offset;
    }
}


void *lbl_1_data_269D0[4] = { 0, 0, (void *)MotionFiles_Destroy, 0 };
LifeCharacterModel lbl_1_data_269E0[7] = {
    { 24, -1, 0, 0, 0, { 1, 1, 1, 1 } },
    { 19, 3, 0, 0x4004d0c0, 0, { 1, 1, 1, 0 } },
    { 20, 4, 2, 0x4004d2e0, 0, { 0, 0, 1, 0 } },
    { 21, 5, 0, 0x4004d500, 0, { 0, 1, 1, 0 } },
    { 1, 6, 0, 0x4004d720, 0, { 1, 1, 1, 1 } },
    { 22, -1, 0, 0, 0x40033100, { 0, 0, 0, 0 } },
    { 23, -1, 0, 0, 0x40014ae0, { 0, 0, 0, 0 } }
};
s32 lbl_1_data_26A88[16] = {
    0x4004ea40, 0x4004ec60, 0x4004ee80, 0x4004f0a0, 0x4004f2c0, 0x4004f4e0, 0x4004d940, 0x4004db60, 0x4004dd80,
    0x4004dfa0, 0x4004e1c0, 0x4004e3e0, 0x4004f700, 0x4004f920, 0x4004e600, 0x4004e820
};
s32 lbl_1_data_26AC8[16] = {
    0x4004ea40, 0x4004ec60, 0x4004ee80, 0x4004f0a0, 0x4004f2c0, 0x4004f4e0, 0x4004ea40, 0x4004ec60, 0x4004ee80,
    0x4004f0a0, 0x4004f2c0, 0x4004f4e0, 0x4004f700, 0x4004f920, 0x4004f700, 0x4004f920
};
void *lbl_1_data_26B08[8] = {
    0, 0, (void *)CharacterViews_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_176010,
    (void *)CharacterViews_Release, 0
};
void *lbl_1_data_26B28[4] = { 0, 0, (void *)PaletteSlot_Destroy, 0 };


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


void * gCharacterViews[2];
void * gMotionFiles[2];
