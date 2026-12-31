/* Functions from 0x000D96A4 to 0x000EBA14 of ovl_main, found by decomp-toolkit. */
#include "common.h"


#ifndef E64_OBJ_DEF
#define E64_OBJ_DEF
#endif
extern void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
struct VObjD9998 {
    virtual ~VObjD9998();
};
#pragma cplusplus reset
extern void *Engine_GetFiles(void);
extern u8 lbl_1_data_15B08[32];
extern u8 lbl_1_data_15B28[16];
extern void UpdateTask_Create(void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void *CursorMap_Create(void *);
extern void Scene_CutHistory(void *, int);
extern void *FileSet_New(void);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void SceneList_RemoveLast(void *);
extern void fn_1_D9A2C(void *, void *);
extern void fn_1_D9A1C(void *, void *);
extern int SceneList_AreDifferent(void *, void *);
extern void *SceneList_CreateEnd(void *);
extern void *SceneList_Create(void *);
extern void *Scene_InitManager(void *);
extern void *gSceneManager[];
extern void fn_1_D9A2C(void *, void *);
s32 fn_1_DA118(void *arg0);
extern void Memory_Delete(void *);
typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;


extern void *SceneList_DestroyLink(void*, int);
extern void fn_1_DAAE8(int *, int);
extern s32 *CursorMap_CopyPlace(s32 *, s32 *);
extern D8008_Node *CursorTree_Find(D8008_Tree *, void *);
extern void fn_1_DAA40();
extern void CursorMap_Find(int *, void *, void *);
void SceneList_Add(void *, void *);
int CursorMap_AreDifferent(void *arg0, void *arg1);
int fn_1_DA468(int *arg0);
void CursorMap_Remove(void *arg0, void *arg1);
extern void CursorMap_RemoveAt(u8 *, int *);
extern void Memory_Delete(void *);
extern void fn_1_D98BC(void*);
void* Scene_GetManager(void);
extern void* gSceneManager[];
/* Creates the manager that decides which scene of the game runs. */
void *Scene_CreateManager(void *arg0) {
    void *p = Memory_New(0x450);
    if (p != 0) {
        p = Scene_InitManager(p);
    }
    gSceneManager[0] = p;
    Task_Start(p, arg0, -1);
    return gSceneManager[0];
}

#pragma scheduling off
/* Gives the manager that decides which scene of the game runs. */
void* Scene_GetManager(void) { return gSceneManager[0]; }
#pragma scheduling reset

/* Prepares the scene manager: no scene, empty history, no cursors remembered and its set of files. */
void *Scene_InitManager(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = lbl_1_data_15B08;
    *(int *)((char *)arg0 + 0x38) = 0;
    Scene_Init((char *)arg0 + 0x40);
    Camera_Create((char *)arg0 + 0x140);
    *(int *)((char *)arg0 + 0x400) = 0;
    *(int *)((char *)arg0 + 0x404) = 0x1A3;
    *(u8 *)((char *)arg0 + 0x410) = 0;
    *(u8 *)((char *)arg0 + 0x412) = 0;
    *(u8 *)((char *)arg0 + 0x413) = 0;
    *(int *)((char *)arg0 + 0x414) = 0;
    CursorMap_Create((char *)arg0 + 0x418);
    SceneList_Create((char *)arg0 + 0x428);
    *(int *)((char *)arg0 + 0x440) = 0;
    *(u8 *)((char *)arg0 + 0x444) = 0;
    *(int *)((char *)arg0 + 0x448) = 0;
    *(u8 *)((char *)arg0 + 0x44C) = 0;
    *(int *)((char *)arg0 + 0x408) = 0x1A3;
    *(int *)((char *)arg0 + 0x40C) = 0x1A3;
    Scene_CutHistory(arg0, 0x1A3);
    *(void **)((char *)arg0 + 0x440) = FileSet_New();
    return arg0;
}

/* Prepares an empty list of scenes. */
void *SceneList_Create(void *arg0) {
    *(void **)arg0 = lbl_1_data_15B28;
    SceneList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern u8 lbl_1_data_15B38[24];
extern u8 lbl_1_data_15B50[24];
void SceneList_InitLink(void *);
#pragma scheduling reset
#pragma dont_inline on
/* Makes the end mark of a list of scenes point at itself. */
void *SceneList_CreateEnd(void *arg0) {
    SceneList_InitLink(arg0);
    *(void **)arg0 = lbl_1_data_15B38;
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
/* Base step of a link of a list of scenes. */
void SceneList_InitLink(void *arg0) {
    *(void **)arg0 = lbl_1_data_15B50;
}
#pragma dont_inline reset

/* Frees the end mark of a list of scenes. */
void* SceneList_DestroyEnd(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        SceneList_DestroyLink(arg0, 0);
        if (0 < arg1) fn_1_D98BC(arg0);
    }
    return arg0;
}

extern u8 lbl_1_data_15B50[24];
extern u8 lbl_1_data_15B28[16];
void SceneList_Clear(void *);
void fn_1_D98BC(void *arg0) {
    Memory_Delete(arg0);
}

#pragma scheduling reset
#pragma dont_inline on
/* Puts away a list of scenes. */
void *SceneList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_15B28;
        SceneList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        SceneList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Empties a list of scenes. */
void SceneList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((fn_1_D9A2C)(&end, arg0), (fn_1_D9A1C)(&begin, arg0), SceneList_AreDifferent(&begin, &end))
        SceneList_RemoveLast(arg0);
}

#pragma cplusplus on
#pragma dont_inline on
/* Takes the last scene out of a list. */
extern "C" void SceneList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObjD9998 *)node;
    }
    list[5]--;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on
void fn_1_D9A24(int* arg0, int arg1);
void fn_1_D9A1C(void *arg0, void *arg1) { fn_1_D9A24((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
void fn_1_D9A24(int* arg0, int arg1) { *arg0 = arg1; }
void fn_1_D9A2C(void *arg0, void *arg1) { fn_1_D9A24((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

/* Tells whether two places of a list of scenes are not the same. */
int SceneList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void *SceneList_Destroy(void *, int);
extern void *CursorMap_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void UpdateTask_Destroy(void *, int);
extern s32 GameRoot_GetScreenLayer(void);
extern void Camera_SetClearsColor(void *, int);
extern void Camera_SetClearColor(void *, void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern const f32 lbl_1_rodata_CF50;
extern const f32 lbl_1_rodata_CF54;
/* Puts away the scene manager. */
void *Scene_DestroyManager(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gSceneManager[0] = 0;
        SceneList_Destroy((char *)arg0 + 0x428, -1);
        CursorMap_Destroy((char *)arg0 + 0x418, -1);
        Camera_Destroy((char *)arg0 + 0x140, -1);
        Scene_Destroy((char *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void Screen_AttachNode(void *, s32);
#pragma cplusplus on
class D9AE8Obj { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
/* Prepares the camera with which the moving background of the menus is drawn. */
extern "C" void Scene_SetupManagerView(void *arg0) {
    char buf[16] __attribute__((aligned(16)));
    Screen_AttachNode((char *)arg0 + 0x40, GameRoot_GetScreenLayer());
    Screen_AttachNode((char *)arg0 + 0x140, (s32)((char *)arg0 + 0x40));
    Camera_SetClearsColor((char *)arg0 + 0x140, 1);
    Camera_SetClearColor((char *)arg0 + 0x140, Math_SetFourFloats(buf, lbl_1_rodata_CF50, lbl_1_rodata_CF50, lbl_1_rodata_CF50, lbl_1_rodata_CF54));
    ((D9AE8Obj *)((char *)arg0 + 0x40))->vf10(0);
}

#pragma cplusplus reset
typedef struct { void (*f)(void *, s32); s32 a; } P_D9B8C;
typedef struct { void *(*f)(void *, s32); s32 a; } Q_D9B8C;
P_D9B8C Scene_GetFactory();
s32 ModeLoader_Get();
s32 ModeLoader_IsReady();
s32 Scene_GetPrevious();
f32 Fade_GetOpacity();
void Fade_SetFrames();
void Fade_StartTo();
void Fade_StartUncover();
s32 SeasonModeTask_Get();
s32 LifeMode_Get();
s32 LeagueMode_Get();
s32 ArrangeSave_Get();
s32 EditSession_Get();
s32 MyDataSession_Get();
void EditSession_Create();
void MyDataSession_Create();
void ArrangeSave_Start();
void LeagueMode_ApplySceneAudio();
void LeagueMode_Open();
void LifeMode_Open();
void SeasonModeTask_Open();
s32 MatchLoad_Get();
void DemoTask_New();
s32 Match_GetGameMode();
void MatchTask_NewExhibition();
void MatchTask_NewSeason();
void MatchTask_NewLife();
void MatchTask_NewLeague();
s32 SuccessMatchTask_Get();
s32 SuccessMatchTask_IsInPreMatchMenu();
void SuccessMatchTask_StartMatch();
void PracticeTask_New();
void HomeRunTask_New();
void FileList_FreeAll();
#define I(o) (*(s32 *)(self + (o)))
static inline void *Call_D9B8C(u8 *self, s32 id) {
    Q_D9B8C q = ((Q_D9B8C (*)(s32))Scene_GetFactory)(id);
    return q.f(self, q.a);
}
#pragma dont_inline off
#pragma inline_depth(8)
/* Changes from one scene to another: closes the old one, keeps the history and creates the new one. */
void Scene_UpdateManager(u8 *self) {
    void *Scene_GetLastOfHistory(u8 *arg0);
    void Scene_HideBackground(void *arg0);
    void MyDataSession_Destroy(void);
    void EditSession_Destroy(void);
    void ArrangeSave_Stop(void);
    void LeagueMode_Close(void);
    void SeasonModeTask_Close(void);
    void LifeMode_Close(void);
    void Scene_WalkHistory(s32 arg0);
    void Scene_PushHistory(u8 (*arg0)[0x430], void *arg1);
    void Scene_ReplaceHistory(u8 (*arg0)[0x430], void *arg1);
    if (((s32 (*)(s32))ModeLoader_IsReady)(((s32 (*)(void))ModeLoader_Get)()) != 0) {
        if (self[0x410] == 1) {
            if (I(0x400) != 0) {
                Task_Kill((void *)I(0x400));
                I(0x400) = 0;
                self[0x444] = 1;
            }
            if (I(0x404) == 0x1A1) {
                if (Scene_IsHistoryEmpty(self + 0x428) != 0) {
                    I(0x404) = 5;
                } else {
                    SceneList_RemoveLast(self + 0x428);
                    I(0x404) = *(s32 *)Scene_GetLastOfHistory(self + 0x428);
                    self[0x412] = 1;
                }
            }
            if (I(0x404) == 5) {
                if (((s32 (*)(void))SeasonModeTask_Get)() != 0) {
                    ((s32 (*)())SeasonModeTask_Close)();
                }
                if (((s32 (*)(void))LifeMode_Get)() != 0) {
                    ((s32 (*)())LifeMode_Close)();
                }
                if (((s32 (*)(void))LeagueMode_Get)() != 0) {
                    ((s32 (*)())LeagueMode_Close)();
                }
                if (((s32 (*)(void))ArrangeSave_Get)() != 0) {
                    ((s32 (*)())ArrangeSave_Stop)();
                }
                if (((s32 (*)(void))EditSession_Get)() != 0) {
                    ((s32 (*)())EditSession_Destroy)();
                }
                if (((s32 (*)(void))MyDataSession_Get)() != 0) {
                    ((s32 (*)())MyDataSession_Destroy)();
                }
            }
            switch (I(0x404)) {
            case 0x1A3:
                return;
            default:
                if (I(0x404) >= 0x1A2) {
                    return;
                }
                I(0x40C) = I(0x408);
                I(0x408) = I(0x404);
                if (((s32 (*)(u8 *))Scene_GetPrevious)(self) == 0x199 || ((s32 (*)(u8 *))Scene_GetPrevious)(self) == 0x19F || ((s32 (*)(u8 *))Scene_GetPrevious)(self) == 0x19B || ((s32 (*)(u8 *))Scene_GetPrevious)(self) == 0x19D || ((s32 (*)(u8 *))Scene_GetPrevious)(self) == 0x19C) {
                    if (((f32 (*)(void))Fade_GetOpacity)() != lbl_1_rodata_CF50) {
                        ((void (*)(s32))Fade_SetFrames)(0x1E);
                        ((void (*)(f32))Fade_StartTo)(lbl_1_rodata_CF50);
                        ((void (*)(void))Fade_StartUncover)();
                    }
                }
                switch (I(0x404)) {
                case 0x19E:
                    if (self[0x413] != 1) {
                        if (self[0x412] == 1) {
                            ((void (*)(u8 *, s32))Scene_ReplaceHistory)(self, I(0x404));
                        } else {
                            ((void (*)(u8 *, s32))Scene_PushHistory)(self, I(0x404));
                        }
                    }
                    if (((P_D9B8C (*)(s32))Scene_GetFactory)(I(0x404)).f != 0) {
                        Call_D9B8C(self, I(0x404));
                    }
                    break;
                case 0x1A0:
                    I(0x408) = I(0x404) = 0x19E;
                    if (self[0x413] != 1) {
                        if (self[0x412] == 1) {
                            ((void (*)(u8 *, s32))Scene_ReplaceHistory)(self, 0x19E);
                        } else {
                            ((void (*)(u8 *, s32))Scene_PushHistory)(self, 0x19E);
                        }
                    }
                    break;
                case 0x199:
                case 0x19A:
                case 0x19B:
                case 0x19C:
                case 0x19D:
                case 0x19F:
                    if (((s32 (*)(void))MatchLoad_Get)() == 0) {
                        Sound_PlayEffect((void *)Engine_GetSound(), 0x408);
                    }
                    if (self[0x413] != 1) {
                        if (self[0x412] == 1) {
                            ((void (*)(u8 *, s32))Scene_ReplaceHistory)(self, I(0x404));
                        } else {
                            ((void (*)(u8 *, s32))Scene_PushHistory)(self, I(0x404));
                        }
                    }
                    Scene_HideBackground(self);
                    if (((s32 (*)(void))MatchLoad_Get)() == 0) {
                        if (I(0x404) == 0x19A) {
                            ((void (*)(u8 *, s32))DemoTask_New)(self, -1);
                        } else {
                            switch (((s32 (*)(void))Match_GetGameMode)()) {
                            case 0:
                                ((void (*)(u8 *, s32))MatchTask_NewExhibition)(self, -1);
                                break;
                            case 1:
                                ((void (*)(u8 *, s32))MatchTask_NewSeason)(self, -1);
                                break;
                            case 0xB:
                                ((void (*)(u8 *, s32))MatchTask_NewLife)(self, -1);
                                break;
                            case 2:
                                ((void (*)(u8 *, s32))MatchTask_NewLeague)(self, -1);
                                break;
                            case 4:
                                if (((s32 (*)(s32))SuccessMatchTask_IsInPreMatchMenu)(((s32 (*)(void))SuccessMatchTask_Get)()) != 0) {
                                    ((void (*)(s32))SuccessMatchTask_StartMatch)(((s32 (*)(void))SuccessMatchTask_Get)());
                                }
                                break;
                            case 3:
                                ((void (*)(u8 *, s32))PracticeTask_New)(self, -1);
                                break;
                            case 8:
                                ((void (*)(u8 *, s32))HomeRunTask_New)(self, -1);
                                break;
                            }
                        }
                    }
                    break;
                case 5:
                case 0xD4:
                    Scene_CutHistory(self, *(u32 *)(self + 0x404));
                    goto common;
                default:
                    if (self[0x413] != 1) {
                        if (self[0x412] == 1) {
                            ((void (*)(u8 *, s32))Scene_ReplaceHistory)(self, I(0x404));
                        } else {
                            Scene_CutHistory(self, I(0x404));
                        }
                    }
                common:
                    if ((u32)(I(0x404) - 0xBF) <= 0x75 && ((s32 (*)(void))SeasonModeTask_Get)() == 0) {
                        ((void (*)(u8 *))SeasonModeTask_Open)(self);
                    }
                    if ((u32)(I(0x404) - 0x13D) <= 0x5B && ((s32 (*)(void))LifeMode_Get)() == 0) {
                        ((void (*)(u8 *))LifeMode_Open)(self);
                    }
                    if ((u32)(I(0x404) - 0x7F) <= 0x3D) {
                        if (((s32 (*)(void))LeagueMode_Get)() == 0) {
                            ((void (*)(u8 *))LeagueMode_Open)(self);
                        }
                        ((void (*)(s32, s32))LeagueMode_ApplySceneAudio)(((s32 (*)(void))LeagueMode_Get)(), I(0x404));
                    }
                    if (I(0x404) == 0x4E && ((s32 (*)(void))ArrangeSave_Get)() == 0) {
                        ((void (*)(u8 *))ArrangeSave_Start)(self);
                    }
                    if (I(0x404) == 0x6B && ((s32 (*)(void))EditSession_Get)() == 0) {
                        ((void (*)(void))EditSession_Create)();
                    }
                    if (I(0x404) == 0x41 && ((s32 (*)(void))MyDataSession_Get)() == 0) {
                        ((void (*)(void))MyDataSession_Create)();
                    }
                    {
                        I(0x400) = (s32)Call_D9B8C(self, I(0x404));
                        self[0x444] = 0;
                    }
                    break;
                }
                self[0x410] = 0;
                self[0x412] = 0;
                self[0x413] = 0;
                ((void (*)(u8 *))Scene_WalkHistory)(self);
                break;
            }
        }
        if (self[0x44C] != 0 && I(0x448) != 0) {
            ((void (*)(s32))FileList_FreeAll)(I(0x448));
            if (I(0x448) != 0) {
                Task_Kill((void *)I(0x448));
                I(0x448) = 0;
            }
            I(0x448) = 0;
        }
    }
}
#undef I
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Tells whether there is no scene to go back to. */
int Scene_IsHistoryEmpty(void *arg0) {
    return !fn_1_DA118(arg0);
}

#pragma cplusplus reset
int CursorMap_AreSame(void *arg0, void *arg1);

s32 fn_1_DA118(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

void *fn_1_DA150(void *arg0) {
    return (char *)arg0 + 0xC;
}

void FileSet_Delete(void *);
void LifeMode_Close(void);
void SeasonModeTask_Close(void);
void LeagueMode_Close(void);
void ArrangeSave_Stop(void);
void EditSession_Destroy(void);
void MyDataSession_Destroy(void);
void Scene_CutHistory(void *, int);
int fn_1_B84E0(void *);
void UpdateTask_OnMessage(void *, void *);
/* Ends the scene manager: frees its files and stops the save jobs of all the modes. */
void Scene_CloseManager(void *arg0) {
    FileSet_Delete(*(void **)((char *)arg0 + 0x440));
    *(void **)((char *)arg0 + 0x440) = 0;
    LifeMode_Close();
    SeasonModeTask_Close();
    LeagueMode_Close();
    ArrangeSave_Stop();
    EditSession_Destroy();
    MyDataSession_Destroy();
    Scene_CutHistory(arg0, 0x1a3);
}

#pragma cplusplus on
class DA1B4_Cls { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); };
/* Passes a drawing or updating turn to the scene manager's parts. */
extern "C" void Scene_DrawManager(DA1B4_Cls *arg0, void *arg1) {
    if (fn_1_B84E0(arg1) == 1) {
        arg0->vf1C();
    }
    UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus reset

extern void *MenuBackground_New(void *, void *);
extern void MenuBackground_GetColor(f32 *);
extern void MenuBackground_Finish(void *);
void CursorMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus on
/* Shows the moving background of the menus. */
extern "C" void Scene_ShowBackground(void *arg0) {
    f32 buf[4] __attribute__((aligned(16)));
    if (*(void **)((char *)arg0 + 0x414) == 0) {
        *(void **)((char *)arg0 + 0x414) = MenuBackground_New(arg0, (char *)arg0 + 0x140);
        MenuBackground_GetColor(buf);
        Camera_SetClearColor((char *)arg0 + 0x140, buf);
        ((D9AE8Obj *)((char *)arg0 + 0x40))->vf10(1);
    }
}

/* Takes away the moving background of the menus. */
extern "C" void Scene_HideBackground(void *arg0) {
    char buf[16] __attribute__((aligned(16)));
    if (*(void **)((char *)arg0 + 0x414) != 0) {
        MenuBackground_Finish(*(void **)((char *)arg0 + 0x414));
        *(void **)((char *)arg0 + 0x414) = 0;
        Camera_SetClearColor((char *)arg0 + 0x140, Math_SetFourFloats(buf, lbl_1_rodata_CF50, lbl_1_rodata_CF50, lbl_1_rodata_CF50, lbl_1_rodata_CF54));
        ((D9AE8Obj *)((char *)arg0 + 0x40))->vf10(0);
    }
}
#pragma cplusplus reset

s32 fn_1_DA32C(void *arg0) {
    return *(s32 *)((char *)arg0 + 0x414);
}

typedef struct DA334Obj {
    u8 pad0[0x418];
    u8 map[0x10];
} DA334Obj;

/* Remembers which option was chosen on a screen, to find it there on coming back. */
void Scene_SaveCursor(DA334Obj *arg0, s32 arg1, s32 arg2) {
    u8 value;
    s32 result[2];
    CursorMap_Remove(arg0->map, &arg1);
    value = arg2;
    CursorMap_Insert(result, arg0->map, &arg1, &value);
}

/* Gives the option that was chosen the last time a screen was open. */
u8 Scene_LoadCursor(u8 *arg0, int arg1, int arg2) {
    s32 it;
    s32 end;
    u8 result = 0;
    CursorMap_Find((int *)&it, arg0 + 0x418, &arg1);
    fn_1_DAA40((int *)&end, arg0 + 0x418);
    if (CursorMap_AreDifferent(&it, &end)) {
        result = *(u8 *)(fn_1_DA468((int *)&it) + 4);
        if (arg2 != 0) {
            CursorMap_Remove(arg0 + 0x418, &arg1);
        }
    }
    return result;
}

extern u8 lbl_1_bss_81AC[];
#pragma cplusplus on
class DA120_Cls { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
/* Gives the last scene of the history. */
extern "C" void *Scene_GetLastOfHistory(u8 *arg0) {
    DA120_Cls *obj = *(DA120_Cls **)(arg0 + 8);
    if (obj != (DA120_Cls *)(arg0 + 4)) {
        return obj->vf14();
    }
    return lbl_1_bss_81AC;
}
#pragma cplusplus reset
/* Tells whether two places of the table of chosen options are not the same. */
int CursorMap_AreDifferent(void *arg0, void *arg1) {
    return !CursorMap_AreSame(arg0, arg1);
}

/* Tells whether two places of the table of chosen options are the same. */
int CursorMap_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int fn_1_DA468(int* arg0) { return *arg0; }

#pragma dont_inline on
/* Tells whether the option chosen last time on a screen is remembered. */
int Scene_HasCursor(u8 *arg0, int arg1) {
    s32 it;
    s32 end;
    CursorMap_Find((int *)&it, arg0 + 0x418, &arg1);
    fn_1_DAA40((int *)&end, arg0 + 0x418);
    return CursorMap_AreDifferent(&it, &end);
}

/* Adds a scene at the end of the history. */
void Scene_PushHistory(u8 (*arg0)[0x430], void *arg1) {
    fn_1_DA118(*arg0 + 0x428);
    SceneList_Add(*arg0 + 0x428, &arg1);
}

void SceneList_Add(void *, void *);
#pragma dont_inline reset
void *SceneList_CreateLink(void *, void *);
/* Adds a scene at the end of a list. */
void SceneList_Add(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SceneList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

extern u8 lbl_1_data_15B38[24];
void SceneList_InitLink(void *);
/* Prepares a link of a list of scenes with its scene. */
void *SceneList_CreateLink(void *arg0, void *arg1) {
    SceneList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)lbl_1_data_15B38;
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void *SceneList_GetEntry(void *);
void SceneList_RemoveLast(void *);
void *SceneList_MoveNext(void *);
void SceneList_ClearPlace(s32 *);
void SceneList_SetPlace(s32 *, s32 *);
void *SceneList_Copy(void *, void *);
void *CursorTree_Insert(D8008_Tree *, s32 *, s32 *);
#pragma dont_inline on
/* Changes the last scene of the history for another one. */
void Scene_ReplaceHistory(u8 (*arg0)[0x430], void *arg1) {
    fn_1_DA118(*arg0 + 0x428);
    SceneList_RemoveLast(*arg0 + 0x428);
    SceneList_Add(*arg0 + 0x428, &arg1);
}

/* Cuts the history of scenes at a given one, which stays as the last. */
void Scene_CutHistory(void *a, int arg1) {
    u8 (*arg0)[0x430] = a;
    u8 tmp[0x18];
    s32 it;
    s32 v;
    s32 begin;
    s32 end;
    if (arg1 == 0x1A3) {
        SceneList_Clear(*arg0 + 0x428);
        return;
    }
    SceneList_Create(tmp);
    SceneList_ClearPlace(&it);
    fn_1_D9A1C(&begin, *arg0 + 0x428);
    SceneList_SetPlace(&it, &begin);
    while (fn_1_D9A2C(&end, *arg0 + 0x428), SceneList_AreDifferent(&it, &end)) {
        v = *(s32 *)SceneList_GetEntry(&it);
        if (arg1 == *(s32 *)SceneList_GetEntry(&it)) break;
        SceneList_Add(tmp, &v);
        SceneList_MoveNext(&it);
    }
    SceneList_Add(tmp, &arg1);
    SceneList_Copy(*arg0 + 0x428, tmp);
    SceneList_Destroy(tmp, -1);
}

#pragma dont_inline reset
/* Empties a place of a list of scenes. */
void SceneList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Copies a place of a list of scenes. */
void SceneList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
class DA71CObj { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); virtual void *vf14(); };
/* Gives the scene at a place of a list. */
extern "C" void *SceneList_GetEntry(void *arg0) {
    return (*(DA71CObj **)arg0)->vf14();
}

/* Goes to the next scene of a list. */
extern "C" void *SceneList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(DA71CObj **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Makes a list of scenes equal to another one. */
void *SceneList_Copy(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    SceneList_Clear(arg0);
    for (fn_1_D9A1C(&it, arg1); fn_1_D9A2C(&end, arg1), SceneList_AreDifferent(&it, &end); SceneList_MoveNext(&it)) {
        SceneList_Add(arg0, SceneList_GetEntry(&it));
    }
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Walks the whole history of scenes without doing anything. */
void Scene_WalkHistory(s32 arg0) {
    void fn_1_D9A1C(void *, void *);
    void fn_1_D9A2C(void *, void *);
    s32 it;
    s32 end;
    fn_1_D9A1C(&it, (void *)(arg0 + 0x428));
    while (fn_1_D9A2C(&end, (void *)(arg0 + 0x428)), SceneList_AreDifferent(&it, &end)) {
        SceneList_MoveNext(&it);
    }
}
#pragma dont_inline reset

extern u8 lbl_1_data_15B68[32];
extern void fn_1_D9A1C(void *, void *);
extern void fn_1_D9A2C(void *, void *);
extern void Scene_UpdateFileSet(s32, void *, s32);
/* Sets the files a screen needs; what is no longer needed is freed. */
void Scene_SetFiles(void *arg0, void *arg1, s32 arg2) {
    Scene_UpdateFileSet(M2C_FIELD(arg0, s32 *, 0x440), arg1, arg2);
}

extern void FileSet_AddList(s32);
void fn_1_DA864(void *arg0) {
    FileSet_AddList(M2C_FIELD(arg0, s32 *, 0x440));
}

extern void FileSet_Add(s32, s32);
/* Asks for one more file for the present screen. */
void Scene_AddFile(void *arg0, s32 arg1) {
    FileSet_Add(M2C_FIELD(arg0, s32 *, 0x440), arg1);
}

extern void FileSet_FreeAll(s32);
void fn_1_DA874(void *arg0) {
    FileSet_FreeAll(M2C_FIELD(arg0, s32 *, 0x440));
}

extern void FileSet_Free(s32);
void fn_1_DA87C(void *arg0) {
    FileSet_Free(M2C_FIELD(arg0, s32 *, 0x440));
}

extern void FileSet_FreeOthers(s32);
void fn_1_DA884(void *arg0) {
    FileSet_FreeOthers(M2C_FIELD(arg0, s32 *, 0x440));
}

extern void FileSet_AreLoaded(s32);
/* Tells if every file the screen asked for is already in memory. */
void Scene_AreFilesLoaded(void *arg0) {
    FileSet_AreLoaded(M2C_FIELD(arg0, s32 *, 0x440));
}

extern void* Engine_GetFiles(void);
extern s32 FileLoader_IsLoaded(void*, s32);
/* Tells if a file is already in memory. */
void Scene_IsFileLoaded(s32 arg0, s32 arg1) {
    FileLoader_IsLoaded(Engine_GetFiles(), arg1);
}

void fn_1_DA8C8(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x44c) = 1;
}

/* Prepares the empty table with the option last chosen on each screen. */
void *CursorMap_Create(void *arg0) {
    extern u8 lbl_1_data_15B68[32];
    void CursorTree_Init(void *);
    *(void **)arg0 = lbl_1_data_15B68;
    CursorTree_Init((char *)arg0 + 4);
    return arg0;
}

void *fn_1_DAA38(void *);
s32 CursorTree_Destroy(s32, int);
/* Puts away the table with the option last chosen on each screen. */
void *CursorMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_15B68;
        fn_1_DAA38(arg0);
        CursorTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes the option chosen on a screen. */
void CursorMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    fn_1_DAAE8((int *)arg0, (int)CursorTree_Insert((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

#pragma dont_inline on
/* Forgets the option chosen on a screen. */
void CursorMap_Remove(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    s32 tmp;
    CursorMap_Find((int *)&it, arg0, arg1);
    fn_1_DAA40((int *)&end, arg0);
    if (CursorMap_AreDifferent(&it, &end)) {
        CursorMap_RemoveAt(arg0, (int *)CursorMap_CopyPlace(&tmp, &it));
    }
}

void *CursorTree_Clear(void *);
void CursorTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void *fn_1_DAA38(void *arg0) { extern void *CursorTree_Clear(void *); return CursorTree_Clear((char *)arg0 + 4); }

void fn_1_DAA40(int *arg0, void *arg1) {
    fn_1_DAAE8(arg0, 0);
}
#pragma dont_inline reset
/* Looks for a screen in the table of chosen options. */
void CursorMap_Find(int *arg0, void *arg1, void *arg2) {
    fn_1_DAAE8(arg0, (int)CursorTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int fn_1_DAA8C(int* arg0) { return arg0[1]; }

s32 fn_1_DAA94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Destroys a link of a list of scenes. */
void *SceneList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Makes a new place of the table of chosen options equal to another one. */
s32 *CursorMap_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

void fn_1_DAAE8(int* arg0, int arg1) { *arg0 = arg1; }

/* Leaves the tree of chosen options empty. */
void CursorTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

s32 CursorTree_Destroy(s32 arg0, int arg1);
/* Puts away the tree of chosen options. */
s32 CursorTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        CursorTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern int CursorTree_IsLess(void *, void *, void *);
extern void CursorTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
extern void CursorTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *CursorTree_InitNode(D8008_Node *arg0, s32 *arg1, u8 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);

#pragma use_lmw_stmw on
/* Adds a screen to the tree of chosen options and keeps it balanced. */
void *CursorTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (CursorTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (CursorTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = CursorTree_InitNode(node, key, (u8 *)value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (CursorTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            CursorTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            CursorTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            CursorTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            CursorTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

/* Empties the tree of chosen options. */
void *CursorTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        CursorTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma dont_inline on
/* Looks for a screen in the tree of chosen options. */
D8008_Node *CursorTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (CursorTree_IsLess(&tree->cmp, node, key) != 0) {
            node = node->unk14;
        } else if (CursorTree_IsLess(&tree->cmp, key, node) != 0) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

#pragma cplusplus on
/* Part of adding a screen: paints a branch again and balances it if needed. */
void CursorTree_SplitNode(D8008_Tree *tree, D8008_Node *node) {
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            return CursorTree_Rebalance(tree, node);
        }
    }
    return;
}

/* Part of adding a screen: turns a branch that became too long. */
void CursorTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[4];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        CursorTree_Rebalance(tree, a[1]);
    }
}

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
/* Frees a branch of the tree of chosen options. */
void CursorTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        CursorTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        CursorTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset

void CursorTree_Remove(D8008_Tree *, void *);
void *CursorTree_SetPair(void *arg0, s32 *arg1, u8 *arg2);
#pragma dont_inline on
/* Takes out of the table of chosen options the screen at a place. */
void CursorMap_RemoveAt(u8 *arg0, int *arg1)
{
    CursorTree_Remove((D8008_Tree *)(arg0 + 4), (void *)fn_1_DA468(arg1));
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
/* Fills a new entry of the tree of chosen options. */
D8008_Node *CursorTree_InitNode(D8008_Node *arg0, s32 *arg1, u8 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    CursorTree_SetPair(arg0, arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset

/* Writes the screen and the option of an entry of the tree. */
void *CursorTree_SetPair(void *arg0, s32 *__restrict arg1, u8 *__restrict arg2)
{
    *(s32 *)arg0 = *arg1;
    ((u8 *)arg0)[4] = *arg2;
    return arg0;
}

/* Tells whether a screen goes before another in the tree of chosen options. */
int CursorTree_IsLess(void *arg0, void *arg1, void *arg2)
{
    return *(s32 *)arg1 < *(s32 *)arg2;
}

extern D8008_Node *CursorTree_GetPrevious(D8008_Node *node);
/* Takes a screen out of the tree of chosen options. */
void CursorTree_Remove(D8008_Tree *tree, void *key) {
    D8008_Node *node;
    D8008_Node *parent;
    D8008_Node *succ;
    D8008_Node *child;
    node = CursorTree_Find(tree, key);
    if (node != 0) {
        if (node->unk10 == 0 && node->unk14 == 0) {
            parent = node->unkC;
            if (parent == 0) {
                tree->root = 0;
            } else if (parent->unk10 == node) {
                parent->unk10 = 0;
            } else {
                parent->unk14 = 0;
            }
        } else if (node->unk10 == 0 || node->unk14 == 0) {
            if (node->unk10 != 0) {
                node->unk10->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk10;
                    } else {
                        parent->unk14 = node->unk10;
                    }
                } else {
                    child = node->unk10;
                    tree->root = child;
                    child->unk8 = 0;
                }
            } else {
                node->unk14->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk14;
                    } else {
                        parent->unk14 = node->unk14;
                    }
                } else {
                    child = node->unk14;
                    tree->root = child;
                    child->unk8 = 0;
                }
            }
        } else {
            succ = CursorTree_GetPrevious(node);
            if (succ->unkC == node) {
                succ->unk14 = node->unk14;
                succ->unkC = node->unkC;
                node->unk14->unkC = succ;
            } else {
                succ->unkC->unk14 = succ->unk10;
                if (succ->unk10 != 0) {
                    succ->unk10->unkC = succ->unkC;
                }
                succ->unkC = node->unkC;
                succ->unk14 = node->unk14;
                succ->unk10 = node->unk10;
                node->unk10->unkC = succ;
                node->unk14->unkC = succ;
            }
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = succ;
                } else {
                    parent->unk14 = succ;
                }
            } else {
                tree->root = succ;
            }
            succ->unk8 = node->unk8;
        }
        tree->unk4--;
        Memory_Delete(node);
    }
}

/* Gives the entry before another in the tree of chosen options. */
D8008_Node *CursorTree_GetPrevious(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma opt_dead_assignments off
#pragma opt_dead_assignments reset
#pragma cplusplus on
#pragma push
#pragma dont_reuse_strings on
#pragma pool_data on
struct DemoDC44C;
typedef void (DemoDC44C::*DemoMethodDC44C)();
#pragma cplusplus off
typedef struct { s32 a, b; void (*run)(); } MethodDC44C;
typedef struct { MethodDC44C method; const char *name; } StepDC44C;
#pragma cplusplus reset
/* An object that runs lists of steps inside other lists (up to three levels). */
struct DemoDC44C {
    u8 pad0[0x35];
    u8 finished;
    u8 pad36[0x2C28 - 0x36];
    DemoDC44C *owner;
    s32 next[3];
    s32 level;
    s32 current[3];
    StepDC44C *steps[3];
    s32 counts[3];

    void run(StepDC44C *list, s32 count) {
        s32 n;
        level++;
        n = current[level] = next[level];
        steps[level] = list;
        counts[level] = count;
        (owner->**(DemoMethodDC44C *)&list[n].method)();
        current[level] = -1;
        steps[level] = 0;
        counts[level] = -1;
        level--;
    }
    bool changed() {
        s32 i;
        if (level == -1) {
            return false;
        }
        for (i = 0; i <= level; i++) {
            if (current[i] != next[i]) {
                return true;
            }
        }
        return false;
    }
    bool isAt(s32 last) {
        s32 n;
        if (changed() || next[n = level + 1] != last) {
            return false;
        }
        return true;
    }
    void advance() {
        s32 i;
        next[level] += 1;
        for (i = level + 1; i < 3; i++) {
            next[i] = 0;
        }
    }
};
#pragma dont_inline off
#pragma inline_depth(8)
/* The original has the three methods twice; nothing reads the second copy. */

#pragma pop
#pragma cplusplus reset


#pragma function_align 4
#pragma function_align reset


extern void Screen_AttachNode(void *, s32);


extern void Memory_Delete(void*);
#pragma scheduling 750
#pragma scheduling reset
#pragma scheduling off


#pragma scheduling reset
#pragma scheduling off
#pragma scheduling 750
#pragma scheduling reset


#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset


const f32 lbl_1_rodata_CF50 = 0.0f;
const f32 lbl_1_rodata_CF54 = 1.0f;

void *gSceneManager[1];
u8 lbl_1_bss_81AC[4];


