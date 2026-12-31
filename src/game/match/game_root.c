/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void *fn_1_ABE4C(void *arg0, int arg1);
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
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
extern void Pane_Destroy(void *, s32);
extern u8 *gGameState;
extern void GameRoot_New();
extern void *GameRoot_Create(void *);
extern void* Task_Start(void*, void*, s32);
extern void RemoteShake_Free(void);
extern void GameData_DisconnectTables(void);
extern void ProfileTable_Free(void);
extern void ExtrasSave_Stop(void);
extern void HomeRunMode_FreeMemory(void);
extern void Match_FreeSeasonTotals(void);
extern void Play_Destroy(void);
extern void QuickPlay_FreeMemory(void);
extern void AtBat_Free(void);
extern void GameState_Free(void);
extern void Match_Free(void);
extern void Task_Kill(void *);
extern void *Popup_New(void);
extern s32 lbl_1_bss_1205C;
extern s32 lbl_1_bss_12060;
extern s32 lbl_1_bss_12064;
extern s32 lbl_1_bss_12068;
extern s32 lbl_1_bss_2311C;
extern u8 *gGameRoot[4];
typedef struct { s32 a, b; void *c; } PmfB81F4;
void GameRoot_RunStart(u8 *arg0, s32 arg1);
static PmfB81F4 lbl_1_data_F628 = { 0, -1, (void *)GameRoot_RunStart };
static PmfB81F4 lbl_1_data_F634 = { 0, -1, (void *)GameRoot_RunStart };
static char lbl_1_data_F640[] = "StepInitialize";
extern void *lbl_1_data_F6A8[];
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
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
#pragma cplusplus reset
extern void Screen_AttachNode(void *, s32);
extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
struct PmfB857 {
    u8 pad[0x4D0];
    void (PmfB857::*m4D0)(int);
};
#pragma cplusplus reset
extern u8 *gMatch;
extern void *Memory_New(u32);
void Pane_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *Engine_GetRootNode(void);
void Screen_DetachNode(void *);
void Screen_InsertNode(void *, void *, s32);
extern void UpdateTask_Destroy(void*, int);
extern void *UpdateTask_Create(void *);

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

#pragma dont_inline on

#pragma dont_inline reset

extern void *UpdateTask_Create(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

extern void *Engine_GetFiles(void);
extern void FileLoader_Release(void *, s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);

extern int FileLoader_IsLoaded(void *, int);

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void FileLoader_ReleaseList(void *, s32);

extern s32 FileLoader_RequestList(void *, const s32 *);
extern s32 FileLoader_AreLoaded(void *, const s32 *);

void *Scene_Init(void *);
void *Camera_Create(void *);

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Node_Init(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void Node_Destroy(void *, s32);

#pragma schedule off
#pragma schedule reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off

#pragma schedule reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma scheduling off

#pragma pop

#pragma push
#pragma scheduling off

#pragma pop

#pragma scheduling off

#pragma scheduling reset

#pragma schedule off

#pragma schedule reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling off
#pragma optimization_level 2

#pragma pop

/* Steps of this scene; the first call fills in their member pointers. */
void ModeLoader_FreeModule(u8 *arg0);

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset
extern u8 *gMatch;
extern u8 *gGameState;

extern "C" void *UpdateTask_Create(void *);
extern "C" void *Scene_Init(void *);
extern "C" void *Camera_Create(void *);

#pragma cplusplus reset

/* Creates the root of the whole game, from which everything else hangs. */
void GameRoot_New(void *arg0) {
    void *p = Memory_New(0xF30);
    if (p != 0) {
        p = GameRoot_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

/* Gives the layer where the 3D world is drawn: stadium, players, effects. */
void *GameRoot_GetWorldLayer(void) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        return p + 0x80;
    }
    return 0;
}

/* Gives the layer over the 3D world where the big card of the score is drawn. */
void *GameRoot_GetCardLayer(void) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        return p + 0xC0;
    }
    return 0;
}

/* Gives the layer of the menus and of the panels of a match. */
void *GameRoot_GetScreenLayer(void) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        return p + 0x100;
    }
    return 0;
}

/* Gives the layer in front of the menus and panels: wipes, titles, pop-ups. */
void *GameRoot_GetFrontLayer(void) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        return p + 0x140;
    }
    return 0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Node_Init(void *);
extern "C" void *fn_1_ABDCC(u8 *);
extern "C" void ModelFiles_Create(void *);
extern "C" void MotionFiles_Create(void *);
struct B8310Obj;
typedef void (B8310Obj::*B8310Pmf)(int);
struct B8310Obj {
    u8 pad[0x4D0];
    B8310Pmf pmf;
    char *unk4DC;
    s32 unk4E0;
};
extern "C" void GameRoot_SetState(B8310Obj *self, const B8310Pmf &next, char *label);
/* Prepares the root of the game with its seven layers and the lists of model and motion files. */
extern "C" void *GameRoot_Create(void *arg0) {
    PmfB81F4 s;
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(p);
    *(void **)p = ((char *)lbl_1_data_F6A8);
    Node_Init(p + 0x40);
    Node_Init(p + 0x80);
    Node_Init(p + 0xC0);
    Node_Init(p + 0x100);
    Node_Init(p + 0x140);
    Node_Init(p + 0x180);
    Node_Init(p + 0x1C0);
    fn_1_ABDCC(p + 0x210);
    ModelFiles_Create(p + 0x4E4);
    MotionFiles_Create(p + 0x960);
    gGameRoot[0] = p;
    p[0x35] = 0;
    *(s32 *)(p + 0x200) = 0;
    *(s32 *)(p + 0x204) = 0;
    p[0x4CC] = 0;
    *(s32 *)(p + 0x4B0) = 0;
    *(s32 *)(p + 0x4B4) = 0;
    *(s32 *)(p + 0x4B8) = 0;
    *(s32 *)(p + 0x4BC) = 0;
    *(s32 *)(p + 0x4C0) = 0;
    *(s32 *)(p + 0x4C4) = 0;
    *(s32 *)(p + 0x4C8) = 0;
    *(PmfB81F4 *)(p + 0x4D0) = lbl_1_data_F628;
    s = lbl_1_data_F634;
    GameRoot_SetState((B8310Obj *)p, *(B8310Pmf *)&s, lbl_1_data_F640);
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

typedef struct UnkB8DB0 {
    s32 a;
    s32 b;
    s32 c;
} UnkB8DB0;
extern void *lbl_1_data_F688[];
extern s32 GameRoot_AttachLayers(u8 *);
extern s32 fn_1_B8AC8(u8 *);
extern void LoadingSign_Show(s32);
extern void *lbl_1_data_F650[];
extern char lbl_1_data_F65C[];
extern char lbl_1_data_F694[];
extern void fn_800618FC(void);
extern s32 SoundLoad_IsBusy(void);

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
/* Changes what the root of the game does each frame, closing the last state and opening the new one. */
extern "C" void GameRoot_SetState(B8310Obj *self, const B8310Pmf &next, char *label) {
    (self->*self->pmf)(2);
    self->pmf = next;
    self->unk4DC = label;
    self->unk4E0 = 0;
    (self->*self->pmf)(1);
}
#pragma cplusplus reset

extern "C" void MotionFiles_Destroy(void *, s32);
extern "C" void ModelFiles_Destroy(void *, s32);
/* Destroys the root of the game. */
extern "C" void *GameRoot_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        gGameRoot[0] = 0;
        MotionFiles_Destroy(arg0 + 0x960, -1);
        ModelFiles_Destroy(arg0 + 0x4E4, -1);
        fn_1_ABE4C(arg0 + 0x210, -1);
        Node_Destroy(arg0 + 0x1C0, -1);
        Node_Destroy(arg0 + 0x180, -1);
        Node_Destroy(arg0 + 0x140, -1);
        Node_Destroy(arg0 + 0x100, -1);
        Node_Destroy(arg0 + 0xC0, -1);
        Node_Destroy(arg0 + 0x80, -1);
        Node_Destroy(arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_B8478(void *arg0, void *arg1) {
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (Task_GetCaller() == *(void **)((u8 *)arg0 + 0x200)) {
            *(void **)((u8 *)arg0 + 0x200) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

int fn_1_B84E0(int* arg0) { return arg0[1]; }

/* Frees the data of the match, the layers and the files that are always loaded. */
void GameRoot_Release(u8 *arg0) {
    extern const s32 lbl_1_rodata_9B08[];
    extern void *gGameData;
    extern void GameRoot_FreeGameData(u8 *);
    extern void fn_1_B8B24(u8 *);
    extern void GameRoot_DetachLayers(u8 *);
    extern void Memory_Free(void *);
    GameRoot_FreeGameData(arg0);
    fn_1_B8B24(arg0);
    GameRoot_DetachLayers(arg0);
    FileLoader_Release(Engine_GetFiles(), 0x202);
    if (arg0[0x4CC] != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)((char *)lbl_1_rodata_9B08));
        if (gGameData != 0) {
            Memory_Free(gGameData);
        }
        gGameData = 0;
        arg0[0x4CC] = 0;
    }
}

#pragma cplusplus on
/* Runs the present state of the root of the game each frame. */
extern "C" void GameRoot_Update(PmfB857 *self) {
    (self->*self->m4D0)(0);
}
#pragma cplusplus reset

/* First state of the game: hangs the layers and shows the loading sign. */
void GameRoot_RunStart(u8 *arg0, s32 arg1) {
    if (arg1 == 0 && *(s32 *)(arg0 + 0x4E0) == 0 && GameRoot_AttachLayers(arg0) != 0 && fn_1_B8AC8(arg0) != 0) {
        UnkB8DB0 s;
        LoadingSign_Show(1);
        s = (*(UnkB8DB0 *)lbl_1_data_F650);
        ((void (*)(void *, void *, char *))GameRoot_SetState)(arg0, &s, lbl_1_data_F65C);
    }
}

#pragma cplusplus reset
typedef struct T_B862C { s32 a[3]; } T_B862C;
extern void *lbl_1_data_F66C[];
extern char lbl_1_data_F678[];
extern char gMem1Heap[];
void Popup_Open(void *, s32, s32, s32, s32);
void *Popup_Get(void);
s32 GameRoot_AllocateGameData(u8 *arg0);
void Screen_MoveNode(void *arg0, void *arg1, s32 arg2);
extern void *memcpy(void *, const void *, u32);

#pragma opt_optimizecontrolflow off
/* State of the game that loads what is always needed: game data, Miis, models, and starts the managers. */
void GameRoot_RunLoading(u8 *self, s32 msg) {
    s32 fn_1_DBB88();
    s32 fn_1_DBB80();
    u8 fn_1_B8908(u8 *arg0);
    void *fn_1_B8D70(u8 *arg0);
    s32 PieceLoader_Create();
    s32 ModelFiles_Get();
    s32 ModelFiles_ReserveBasics();
    s32 Mii_GetManager();
    s32 MiiTeams_Create();
    s32 Mii_CreateManager();
    s32 ModeLoader_New();
    s32 fn_1_85C30();
    s32 FrontLayer_New();
    s32 MainFlowTask_New();
    s32 fn_1_A3CB8();
    s32 FileLoader_GetBuffer();
    s32 HomeMenu_SetBlocked();
    s32 FileLoader_Request();
    extern const s32 lbl_1_rodata_9B08[];
    s32 Heap_AllocFromTail();
    extern void *gGameData;
    s32 FileLoader_GetFileSize();
    extern u32 gGameDataSize;
    s32 state;
    if (msg == 0) {
        state = *(s32 *)(self + 0x4E0);
        if (state == 0) goto s0;
        if (state == 1) goto s1;
        if (state == 2) goto s2;
        if (state == 3) goto s3;
        if (state == 4) goto s4;
        if (state == 5) goto s5;
        if (state == 6) goto s6;
        goto done;
    s0:
        if (self[0x4CC] == 0) {
            gGameDataSize = (((s32 (*)(void *, s32))FileLoader_GetFileSize)(Engine_GetFiles(), 0x609) + 0x1F) & ~0x1F;
            gGameData = ((void *(*)(void *, u32, s32))Heap_AllocFromTail)(gMem1Heap, gGameDataSize, 0x20);
            FileLoader_RequestList(Engine_GetFiles(), (const s32 *)((char *)lbl_1_rodata_9B08));
            ((void (*)(void *, s32))FileLoader_Request)(Engine_GetFiles(), 0x609);
            self[0x4CC] = 1;
        }
        ((void (*)(s32))HomeMenu_SetBlocked)(1);
        *(s32 *)(self + 0x4E0) = 1;
        goto done;
    s1:
        if (FileLoader_AreLoaded(Engine_GetFiles(), (const s32 *)((char *)lbl_1_rodata_9B08)) != 0 && FileLoader_IsLoaded(Engine_GetFiles(), 0x609) != 0) {
            memcpy(gGameData, ((void *(*)(void *, s32))FileLoader_GetBuffer)(Engine_GetFiles(), 0x609), gGameDataSize);
            FileLoader_Release(Engine_GetFiles(), 0x609);
            ((void (*)(void *, s32))FileLoader_Request)(Engine_GetFiles(), 0x202);
            *(s32 *)(self + 0x4E0) = 2;
        }
        goto done;
    s2:
        if (GameRoot_AllocateGameData(self) != 0) {
            if (*(s32 *)(self + 0x4C0) == 0) {
                if ((*(s32 *)(self + 0x4C0) = ((s32 (*)(void *))fn_1_A3CB8)(self)) == 0) goto done;
            }
            if (*(s32 *)(self + 0x4C4) == 0) {
                if ((*(s32 *)(self + 0x4C4) = ((s32 (*)(void *))MainFlowTask_New)(self)) == 0) goto done;
            }
            if (*(s32 *)(self + 0x4C8) == 0) {
                if ((*(s32 *)(self + 0x4C8) = ((s32 (*)(void *))FrontLayer_New)(self)) == 0) goto done;
            }
            Screen_MoveNode(self + 0x180, ((void *(*)(void))fn_1_85C30)(), -1);
            ((void (*)(void *))ModeLoader_New)(self);
            ((void (*)(s32))Mii_CreateManager)(*(s32 *)(self + 0x4C8));
            ((void (*)(void *))MiiTeams_Create)(((void *(*)(void))Mii_GetManager)());
            ((void (*)(void *))ModelFiles_ReserveBasics)(((void *(*)(void))ModelFiles_Get)());
            ((void (*)(s32))PieceLoader_Create)(*(s32 *)(self + 0x4C8));
            *(s32 *)(self + 0x4E0) = 3;
        }
        goto done;
    s3:
        if (((void *(*)(u8 *))fn_1_B8D70)(self) == 0 || ((s32 (*)(void *))fn_1_B8908)(((void *(*)(u8 *))fn_1_B8D70)(self)) == 0) {
            if (((s32 (*)(void *))fn_1_DBB80)(((void *(*)(void))Mii_GetManager)()) != 0) {
                LoadingSign_Show(0);
                *(s32 *)(self + 0x4E0) = 4;
            }
        }
        goto done;
    s4:
        if (((s32 (*)(void *))fn_1_DBB88)(((void *(*)(void))Mii_GetManager)()) != 0) {
            Popup_Open(Popup_Get(), 0xAE, 0, 0, 1);
            *(s32 *)(self + 0x4E0) = 5;
        } else {
            *(s32 *)(self + 0x4E0) = 6;
        }
        goto done;
    s5:
        if (((s32 (*)(void *))fn_1_B8908)(Popup_Get()) == 0) {
            *(s32 *)(self + 0x4E0) = 6;
        }
        goto done;
    s6:
        {
            T_B862C t = (*(T_B862C *)lbl_1_data_F66C);
            ((void (*)(void *, void *, char *))GameRoot_SetState)(self, &t, lbl_1_data_F678);
        }
    done:;
    }
}
#pragma opt_optimizecontrolflow reset

extern int fn_800224F4(void *);
extern void Input_UpdatePads(void);
extern void fn_1_ABD7C(void *, void *);
extern s32 fn_1_ABD08(void *);
void fn_1_B8970(u8 *arg0, s32 arg1);
u8 fn_1_B8908(u8 *arg0) {
    return arg0[0x774];
}

/* State of the game once all is loaded: counts the frames. */
void GameRoot_RunGame(u8 *arg0, s32 arg1) {
    fn_1_B8970(arg0, arg1);
    if (arg1 == 0) {
        if (fn_800224F4(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x204) = M2C_FIELD(arg0, s32 *, 0x204) + 1;
        }
        Input_UpdatePads();
    }
}

void fn_1_B8970(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        if (fn_800224F4(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x204) = M2C_FIELD(arg0, s32 *, 0x204) + 1;
        }
    }
}

/* Hangs the seven layers of the game from the program, in the order in which they are drawn. */
s32 GameRoot_AttachLayers(u8 *arg0) {
    Screen_AttachNode(arg0 + 0x40, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x80, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0xC0, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x100, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x140, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x180, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x1C0, (s32)Engine_GetRootNode());
    fn_1_ABD7C(arg0 + 0x210, arg0 + 0xC0);
    fn_1_ABD08(arg0 + 0x210);
    return 1;
}

/* Takes the seven layers of the game off the program. */
void GameRoot_DetachLayers(u8 *arg0) {
    Screen_DetachNode(arg0 + 0x40);
    Screen_DetachNode(arg0 + 0x80);
    Screen_DetachNode(arg0 + 0xC0);
    Screen_DetachNode(arg0 + 0x100);
    Screen_DetachNode(arg0 + 0x140);
    Screen_DetachNode(arg0 + 0x180);
    Screen_DetachNode(arg0 + 0x1C0);
}

s32 fn_1_B8AC8(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x200) == 0) {
        s32 r = (s32)FadeScreen_Create();
        *(s32 *)(arg0 + 0x200) = r;
        if (r == 0) {
            return 0;
        }
        FadeScreen_SetParent((void *)r, arg0 + 0x140, -1);
    }
    return 1;
}

extern void *LoadingSign_Create(void *, void *);
extern void LoadingSign_Start(void *);
extern void LoadingSign_Hide(void *);
void fn_1_B8B24(u8 *arg0) {
    if (*(void **)(arg0 + 0x200) != 0) {
        Task_Kill(*(void **)(arg0 + 0x200));
        *(void **)(arg0 + 0x200) = 0;
    }
}

/* Shows or takes away the sign that something is loading. */
void LoadingSign_Show(s32 arg0) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        if (arg0 != 0) {
            if (*(void **)(p + 0x4B4) == 0) {
                *(void **)(gGameRoot[0] + 0x4B4) = LoadingSign_Create(p, p + 0x180);
            } else {
                LoadingSign_Start(*(void **)(p + 0x4B4));
            }
        } else {
            LoadingSign_Hide(*(void **)(p + 0x4B4));
        }
    }
}

/* Tells whether the loading sign has already been made. */
s32 LoadingSign_IsMade(void) {
    u8 *p = gGameRoot[0];
    if (p != 0 && *(s32 *)(p + 0x4B4) != 0) {
        return 1;
    }
    return 0;
}

extern void Input_InitPads(void);
extern void Match_Allocate(void);
extern void GameState_Allocate(void);
extern void AtBat_Allocate(void);
extern void QuickPlay_AllocateMemory(void);
extern void Play_Create(void);
extern void Match_AllocateSeasonTotals(void);
extern void HomeRunMode_AllocateMemory(void);
extern void GameData_ConnectTables(void);
extern void RemoteShake_Allocate(void);
extern void fn_1_B8CD0(void);
extern void *fn_1_B8D70(u8 *);
extern void ExtrasSave_Start(u8 *);
extern void ProfileTable_Allocate(void);
extern void Input_SetControllerType(s32, s32);
/* Sets aside the memory of the match, the at-bat, the play and the settings and leaves the pointers to them. */
s32 GameRoot_AllocateGameData(u8 *arg0) {
    Input_InitPads();
    Match_Allocate();
    GameState_Allocate();
    AtBat_Allocate();
    QuickPlay_AllocateMemory();
    Play_Create();
    Match_AllocateSeasonTotals();
    HomeRunMode_AllocateMemory();
    GameData_ConnectTables();
    RemoteShake_Allocate();
    fn_1_B8CD0();
    lbl_1_bss_1205C = (s32)gMatch;
    lbl_1_bss_12060 = (s32)(gMatch + 0x6D8);
    lbl_1_bss_12064 = (s32)(gMatch + 0xF74);
    lbl_1_bss_12068 = (s32)(gMatch + 0x19EF0);
    lbl_1_bss_2311C = (s32)gGameState;
    fn_1_B8D70(arg0);
    ExtrasSave_Start(arg0);
    ProfileTable_Allocate();
    Input_SetControllerType(0, 5);
    Input_SetControllerType(1, 5);
    return 1;
}

void fn_1_B8CD0(void) {
}

/* Frees the memory of the match, the at-bat, the play and the rest. */
void GameRoot_FreeGameData(u8 *arg0) {
    RemoteShake_Free();
    GameData_DisconnectTables();
    ProfileTable_Free();
    ExtrasSave_Stop();
    HomeRunMode_FreeMemory();
    Match_FreeSeasonTotals();
    Play_Destroy();
    QuickPlay_FreeMemory();
    AtBat_Free();
    GameState_Free();
    Match_Free();
    lbl_1_bss_1205C = 0;
    lbl_1_bss_12060 = 0;
    lbl_1_bss_12064 = 0;
    lbl_1_bss_12068 = 0;
    lbl_1_bss_2311C = 0;
    if (*(void **)(arg0 + 0x4B0) != 0) {
        Task_Kill(*(void **)(arg0 + 0x4B0));
        *(void **)(arg0 + 0x4B0) = 0;
    }
}

void *fn_1_B8D70(u8 *arg0) {
    if (*(void **)(arg0 + 0x4B0) == 0) {
        *(void **)(arg0 + 0x4B0) = Popup_New();
    }
    return *(void **)(arg0 + 0x4B0);
}

void fn_1_B8DB0(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    switch (*(s32 *)(arg0 + 0x4E0)) {
    case 0:
        fn_800618FC();
        *(s32 *)(arg0 + 0x4E0) = 1;
        break;
    case 1:
        if (SoundLoad_IsBusy() == 0) {
            UnkB8DB0 s = (*(UnkB8DB0 *)lbl_1_data_F688);
            ((void (*)(void *, void *, char *))GameRoot_SetState)(arg0, &s, lbl_1_data_F694);
        }
        break;
    }
}

extern void *gGameData;
extern u32 gGameDataSize;
extern void *RunnerBoxes_Create(void *);
extern void RunnerBoxes_Build(void *);
#pragma use_lmw_stmw on
/* Takes a part off where it hangs and hangs it from another one, at a given place among its brothers. */
void Screen_MoveNode(void *arg0, void *arg1, s32 arg2) {
    Screen_DetachNode(arg0);
    if (arg1 != 0) {
        Screen_InsertNode(arg0, arg1, arg2);
    }
}

#pragma use_lmw_stmw on
void fn_1_B8EA0(void *arg0) {
    memcpy(gGameData, arg0, gGameDataSize);
}

#pragma use_lmw_stmw on
void fn_1_B8EB8(void) {}

#pragma use_lmw_stmw on
/* Creates the little windows that show the runners on base while the pitch is thrown. */
void *RunnerBoxes_New(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p = Memory_NewInHeap(0xC1C0, 1);
    if (p != 0) {
        p = RunnerBoxes_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    *(s32 *)((char *)p + 0x3C) = arg1;
    *(s32 *)((char *)p + 0x38) = arg2;
    *(s32 *)((char *)p + 0x2070) = arg3;
    *(s32 *)((char *)p + 0x2074) = arg4;
    RunnerBoxes_Build(p);
    return p;
}
#pragma use_lmw_stmw reset
extern u8 lbl_1_data_100AC[];
extern void RunnerModel_Create();
extern void RunnerModel_Destroy();
extern void ModelSet_Create();
extern void ModelSet_Destroy();
extern void AmbientLight_Init();
extern void AmbientLight_Destroy();
extern void DirectionalLight_Init();
extern void DirectionalLight_Destroy();
/* Prepares the three little windows of the runners, each with its own camera, lights and model. */
void * RunnerBoxes_Create(void * self_) {
    u8 * self = (u8 *)self_;
    UpdateTask_Create(self);
    *(void **)self = lbl_1_data_100AC;
    *(s32 *)(self + 0x3C) = 0;
    Node_Init(self + 0x40);
    Node_Init(self + 0x80);
    self[0xC0] = 1;
    self[0xC1] = 0;
    __construct_array(self + 0xE0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(self + 0x3F0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 3);
    __construct_array(self + 0x690, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 9);
    __construct_array(self + 0xF90, (void *)Scene_Init, (void *)Scene_Destroy, 0x100, 3);
    __construct_array(self + 0x1290, (void *)Camera_Create, (void *)Camera_Destroy, 0x2C0, 3);
    __construct_array(self + 0x1AD0, (void *)AmbientLight_Init, (void *)AmbientLight_Destroy, 0x40, 3);
    __construct_array(self + 0x1B90, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 6);
    __construct_array(self + 0x1DD0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 3);
    __construct_array(self + 0x2080, (void *)ModelSet_Create, (void *)ModelSet_Destroy, 0x1990, 3);
    __construct_array(self + 0x6D30, (void *)RunnerModel_Create, (void *)RunnerModel_Destroy, 0x1C30, 3);
    *(s32 *)(self + 0x3E0) = 0;
    *(s32 *)(self + 0x3E4) = 0;
    *(s32 *)(self + 0x3E8) = 0;
    return self;
}
#pragma ppc_iro_level 1
#pragma use_lmw_stmw on
#pragma cplusplus on
struct DB90F0 { virtual ~DB90F0(); };
struct SB90F0 { char p0[0xcc]; DB90F0 *acc[3]; char p1[0x3e0 - 0xd8]; DB90F0 *a3e0[3]; };
/* Frees the little windows of the runners. */
extern "C" void *RunnerBoxes_Destroy(SB90F0 *self, s32 flag) {
    if (self) {
        *(void **)self = lbl_1_data_100AC;
        s32 off;
        s32 i;
        for (i = 0, off = 0; i < 3; i++, off += 4) {
#define X(o) (*(DB90F0 **)((u8 *)self + off + o))
            SB90F0 *q = (SB90F0 *)((u8 *)self + off);
            if (q->a3e0[0]) { delete q->a3e0[0]; q = (SB90F0 *)((u8 *)self + off); q->a3e0[0] = 0; }
            if (q->acc[0]) { delete q->acc[0]; ((SB90F0 *)((u8 *)self + off))->acc[0] = 0; }
        }
        __destroy_arr((u8 *)self + 0x6d30, (void *)RunnerModel_Destroy, 0x1c30, 3);
        __destroy_arr((u8 *)self + 0x2080, (void *)ModelSet_Destroy, 0x1990, 3);
        __destroy_arr((u8 *)self + 0x1dd0, (void *)Pane_Destroy, 0xe0, 3);
        __destroy_arr((u8 *)self + 0x1b90, (void *)DirectionalLight_Destroy, 0x60, 6);
        __destroy_arr((u8 *)self + 0x1ad0, (void *)AmbientLight_Destroy, 0x40, 3);
        __destroy_arr((u8 *)self + 0x1290, (void *)Camera_Destroy, 0x2c0, 3);
        __destroy_arr((u8 *)self + 0xf90, (void *)Scene_Destroy, 0x100, 3);
        __destroy_arr((u8 *)self + 0x690, (void *)Picture_Destroy, 0x100, 9);
        __destroy_arr((u8 *)self + 0x3f0, (void *)Pane_Destroy, 0xe0, 3);
        __destroy_arr((u8 *)self + 0xe0, (void *)Picture_Destroy, 0x100, 3);
        Node_Destroy((u8 *)self + 0x80, -1);
        Node_Destroy((u8 *)self + 0x40, -1);
        UpdateTask_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset

extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_9B08[4] = { 3411, 3081, 0, 0 };
void *lbl_1_data_F650[3] = { 0, (void *)0xffffffff, (void *)fn_1_B8DB0 };
char lbl_1_data_F65C[14] = "StepSoundLoad";
void *lbl_1_data_F66C[3] = { 0, (void *)0xffffffff, (void *)GameRoot_RunGame };
char lbl_1_data_F678[16] = { 83, 116, 101, 112, 71, 97, 109, 101, 77, 97, 105, 110, 0, 81, 0, 0 };
void *lbl_1_data_F688[3] = { 0, (void *)0xffffffff, (void *)GameRoot_RunLoading };
char lbl_1_data_F694[20] = "StepGameInitialize";
void *lbl_1_data_F6A8[8] = {
    0, 0, (void *)GameRoot_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_B8478, (void *)GameRoot_Update,
    (void *)GameRoot_Release, 0
};
