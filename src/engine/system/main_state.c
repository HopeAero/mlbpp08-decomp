/* Functions from 0x8005E4C4 to 0x8005F370. */
#include "common.h"
#include "engine/memory.h"


typedef s32 (*StateFunc8005E934)(s32, s32);
typedef struct StateTable8005E934 {
    StateFunc8005E934 states[6];
} StateTable8005E934;
extern StateTable8005E934 gMainStates;
extern StateFunc8005E934 gMainState;
extern s32 gRootTask;
extern s32 Engine_GetRootNode(void);
extern void *LoadingSign_Create(void *, s32);
extern void LoadingSign_Start(void *);
extern s32 gMainDisplay;
extern s32 lbl_8031AF60;
extern s32 gDiscErrorKind;
extern u8 gDiscErrorActive;
void Engine_GetPad(void);
void Engine_GetFiles(void);
void PadManager_Update(void);
void FileLoader_Update(void);
void HomeMenu_UpdateBlocked(s32);
void HomeMenu_Update(s32);
void HomeMenu_SetFilesReady(s32);
void HomeMenu_SetBlocked(s32);
s32 HomeMenuFiles_Start(s32);
s32 HomeMenuFiles_IsLoaded(s32);
extern s32 lbl_8031AF6C;
extern s32 lbl_8031AF64;
extern s32 lbl_8031AF78;
extern s32 lbl_8031A230;
extern s32 lbl_8031A234;
void *DiscErrorScreen_Create(void *);
void DiscErrorScreen_Init(s32);
void Exit_SetResetIgnored(s32);
s32 BootScreenTask_New(s32);
s32 BootScreenTask_IsDone(s32);
void BootScreenTask_SetVisible(s32, s32);
void Task_Kill(s32);
void Task_Update(s32);
void DiscErrorScreen_SetMessage(s32, s32);
void Display_Update(s32);
#pragma cplusplus on
struct Obj8031AF68 {
    virtual ~Obj8031AF68();
};
extern "C" Obj8031AF68 *ArchiveThread_Create(void *);
extern "C" void ArchiveThread_Start(Obj8031AF68 *);
extern "C" s32 ArchiveThread_IsDone(Obj8031AF68 *);
extern Obj8031AF68 *lbl_8031AF68;
struct Obj8031AF70 {
    virtual ~Obj8031AF70();
};
extern "C" Obj8031AF70 *ModuleThread_Create(void *);
extern "C" void ModuleThread_Start(Obj8031AF70 *);
extern "C" s32 ModuleThread_IsDone(Obj8031AF70 *);
extern Obj8031AF70 *lbl_8031AF70;
#pragma cplusplus reset


extern void *Engine_GetGraphics(void);


#pragma optimization_level 3
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma optimization_level 4


s32 Memory_CreateOSHeap(s32 size) {
    s32 OSGetArenaLo(void);
    void OSGetArenaHi(void);
    void OSSetCurrentHeap(void);
    s32 OSInitAlloc(s32, s32, s32);
    s32 OSCreateHeap(s32, s32);
    void OSSetArenaLo(s32);
    s32 start; s32 heap; s32 lo; s32 hi;
    lo = OSGetArenaLo(); OSGetArenaHi();
    hi = lo + size; start = OSInitAlloc(lo, hi, 1); OSSetArenaLo(start);
    lo = (start + 0x1F) & ~0x1F; start = hi & ~0x1F; heap = OSCreateHeap(lo, start);
    OSSetCurrentHeap(); OSSetArenaLo(start);
    return heap;
}

#pragma opt_propagation off
s32 MainState_Boot(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0: {
        void *p = Memory_New(0x180);
        if (p != NULL) {
            p = DiscErrorScreen_Create(p);
        }
        lbl_8031AF60 = (s32)p;
        DiscErrorScreen_Init(lbl_8031AF60);
        lbl_8031AF64 = BootScreenTask_New(gRootTask);
        lbl_8031AF78 = 0;
        break;
    }
    case 1:
        lbl_8031AF78++;
        if (lbl_8031AF78 > lbl_8031A230) {
            lbl_8031AF78 = lbl_8031A230;
        }
        if (lbl_8031AF78 > lbl_8031A234) {
            Exit_SetResetIgnored(0);
        }
        if (gDiscErrorActive == 0) {
            Task_Update(gRootTask);
            Engine_GetPad();
            PadManager_Update();
            BootScreenTask_SetVisible(lbl_8031AF64, 1);
            DiscErrorScreen_SetMessage(lbl_8031AF60, -1);
            Display_Update(gMainDisplay);
            if (BootScreenTask_IsDone(lbl_8031AF64) != 0) {
                StateTable8005E934 table = gMainStates;
                gMainState(2, arg1);
                gMainState = table.states[1];
                gMainState(0, arg1);
            }
        } else {
            if (lbl_8031AF78 >= lbl_8031A230) {
                s32 mode;
                BootScreenTask_SetVisible(lbl_8031AF64, 0);
                mode = gDiscErrorKind;
                DiscErrorScreen_SetMessage(lbl_8031AF60, mode);
            } else {
                Task_Update(gRootTask);
                BootScreenTask_SetVisible(lbl_8031AF64, 1);
                DiscErrorScreen_SetMessage(lbl_8031AF60, -1);
            }
            Display_Update(gMainDisplay);
        }
        break;
    case 2:
        Exit_SetResetIgnored(0);
        if (lbl_8031AF64 != 0) {
            Task_Kill(lbl_8031AF64);
            lbl_8031AF64 = 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma opt_propagation reset

s32 fn_8005E934(s32 arg0, s32 arg1) {
    if (arg0 != 0 && arg0 != 2) {
        if (arg0 == 1) {
            LoadingSign_Start(LoadingSign_Create((void *)gRootTask, Engine_GetRootNode()));
            {
                StateTable8005E934 table = gMainStates;
                gMainState(2, arg1);
                gMainState = table.states[2];
                gMainState(0, arg1);
            }
        } else {
            return 0;
        }
    }
    return 1;
}

#pragma opt_propagation off
#pragma cplusplus on
extern "C" s32 MainState_LoadArchive(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0: {
        void *p = Memory_New(0x2320);
        if (p != 0) {
            p = ArchiveThread_Create(p);
        }
        lbl_8031AF68 = (Obj8031AF68 *)p;
        ArchiveThread_Start(lbl_8031AF68);
        break;
    }
    case 1:
        Engine_GetPad();
        PadManager_Update();
        HomeMenu_UpdateBlocked(arg1);
        HomeMenu_Update(arg1);
        if (gDiscErrorActive == 0) {
            Task_Update(gRootTask);
            DiscErrorScreen_SetMessage(lbl_8031AF60, -1);
            Display_Update(gMainDisplay);
        } else {
            s32 mode = gDiscErrorKind;
            DiscErrorScreen_SetMessage(lbl_8031AF60, mode);
            Display_Update(gMainDisplay);
        }
        if (ArchiveThread_IsDone(lbl_8031AF68) != 0) {
            StateTable8005E934 table = gMainStates;
            gMainState(2, arg1);
            gMainState = table.states[3];
            gMainState(0, arg1);
        }
        break;
    case 2:
        if (lbl_8031AF68 != 0) {
            delete lbl_8031AF68;
            lbl_8031AF68 = 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma opt_propagation reset

#pragma opt_propagation off
s32 MainState_LoadHomeMenu(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0:
        lbl_8031AF6C = HomeMenuFiles_Start(gRootTask);
        break;
    case 1:
        if (gDiscErrorActive == 0) {
            Engine_GetFiles();
            FileLoader_Update();
            Engine_GetPad();
            PadManager_Update();
            HomeMenu_UpdateBlocked(arg1);
            HomeMenu_Update(arg1);
            Task_Update(gRootTask);
            Engine_GetPad();
            PadManager_Update();
            DiscErrorScreen_SetMessage(lbl_8031AF60, -1);
            Display_Update(gMainDisplay);
            if (HomeMenuFiles_IsLoaded(lbl_8031AF6C) != 0) {
                HomeMenu_SetFilesReady(arg1);
                HomeMenu_SetBlocked(1);
                {
                    StateTable8005E934 table = gMainStates;
                    gMainState(2, arg1);
                    gMainState = table.states[4];
                    gMainState(0, arg1);
                }
            }
        } else {
            s32 mode = gDiscErrorKind;
            DiscErrorScreen_SetMessage(lbl_8031AF60, mode);
            Display_Update(gMainDisplay);
        }
        break;
    case 2:
        break;
    default:
        return 0;
    }
    return 1;
}

#pragma opt_propagation reset

#pragma opt_propagation off
#pragma cplusplus on
extern "C" s32 MainState_LoadModule(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0: {
        void *p;
        HomeMenu_SetBlocked(1);
        p = Memory_New(0x2320);
        if (p != 0) {
            p = ModuleThread_Create(p);
        }
        lbl_8031AF70 = (Obj8031AF70 *)p;
        ModuleThread_Start(lbl_8031AF70);
        break;
    }
    case 1:
        if (gDiscErrorActive == 0) {
            Engine_GetPad();
            PadManager_Update();
            HomeMenu_UpdateBlocked(arg1);
            HomeMenu_Update(arg1);
            DiscErrorScreen_SetMessage(lbl_8031AF60, -1);
            Task_Update(gRootTask);
            Display_Update(gMainDisplay);
        } else {
            s32 mode = gDiscErrorKind;
            DiscErrorScreen_SetMessage(lbl_8031AF60, mode);
            Display_Update(gMainDisplay);
        }
        if (ModuleThread_IsDone(lbl_8031AF70) != 0) {
            StateTable8005E934 table = gMainStates;
            gMainState(2, arg1);
            gMainState = table.states[5];
            gMainState(0, arg1);
        }
        break;
    case 2:
        if (lbl_8031AF70 != 0) {
            delete lbl_8031AF70;
            lbl_8031AF70 = 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma opt_propagation reset

extern s32 gMainDisplay;
extern s32 lbl_8031AF60;
void DiscErrorScreen_SetMessage(s32, s32);
void Display_Update(s32);
extern s32 gDiscErrorKind;
extern u8 gDiscErrorActive;


#pragma opt_propagation off
s32 MainState_Run(s32 arg0, s32 arg1) {
    void Engine_SetFrameCount(s32);
    void Engine_GetPad(void);
    void Engine_GetFiles(void);
    void Engine_GetSound(void);
    void Sound_Update(void);
    void PadManager_Update(void);
    void FileLoader_Update(void);
    void HomeMenu_Update(s32);
    void HomeMenu_UpdateBlocked(s32);
    s32 HomeMenu_IsOpen(void);
    void Task_Update(s32);
    void Task_Kill(s32);
    void Task_Pause(s32);
    void Task_Resume(s32);
    extern s32 gFrameCount;
    extern s32 gRootTask;
    extern s32 lbl_8031AF6C;
    u32 var_r31;

    if (arg0 == 0) goto done;
    if (arg0 == 1) goto initialize;
    if (arg0 == 2) goto cleanup;
    goto invalid;

initialize:
    Engine_GetFiles();
    FileLoader_Update();
    HomeMenu_UpdateBlocked(arg1);
    if (HomeMenu_IsOpen() != 1) {
        Engine_GetPad();
        PadManager_Update();
    }
    HomeMenu_Update(arg1);
    if ((s32)gDiscErrorActive != 0) {
        s32 mode = gDiscErrorKind;
        DiscErrorScreen_SetMessage(lbl_8031AF60, mode);
        Display_Update(gMainDisplay);
    } else {
        Engine_GetSound();
        Sound_Update();
        var_r31 = 0;
        if (HomeMenu_IsOpen() == 1) {
            Task_Pause(gRootTask);
            var_r31 = 1;
        }
        Engine_SetFrameCount(gFrameCount + 1);
        Task_Update(gRootTask);
        if (var_r31 == 1) {
            Task_Resume(gRootTask);
        }
        DiscErrorScreen_SetMessage(lbl_8031AF60, -1);
        Display_Update(gMainDisplay);
    }
    goto done;
cleanup:
    if (lbl_8031AF6C != 0) {
        Task_Kill(lbl_8031AF6C);
        lbl_8031AF6C = 0;
    }
    goto done;
invalid:
    return 0;
done:
    return 1;
}
#pragma opt_propagation reset


#pragma push
#pragma dont_inline off
#pragma cplusplus on
/* OSInitFastCast of Nintendo's SDK (revolution/os/OSFastCast.h), an inline written in assembly there: it sets the
   quantisation registers that convert between floats and small integers */
static inline void OSInitFastCast(void) {
    asm {
        li r3, 4
        oris r3, r3, 4
        mtspr 0x392, r3
        li r3, 5
        oris r3, r3, 5
        mtspr 0x393, r3
        li r3, 6
        oris r3, r3, 6
        mtspr 0x394, r3
        li r3, 7
        oris r3, r3, 7
        mtspr 0x395, r3
    }
}

extern "C" {
void *OSGetCurrentThread(void);
s32 OSSetThreadPriority(void *thread, s32 priority);
void OSPanic(const char *file, int line, const char *msg, ...);
void Engine_CreateManagers(void);
void PadManager_Init(void *arg0);
s32 FileLoader_Init(void *arg0, s32 arg1);
s32 Gfx_Init(void *arg0, s32 arg1);
void fn_80044A20(void *arg0, const f32 *arg1);
void fn_80044A34(void *arg0, const f32 *arg1);
void DiscCheck_Start(void);
void Sound_Init(void);
void SoundFile_FindAll(void);
void fn_800618FC(void);
void DrawList_Init(s32 arg0, s32 arg1);
void FrameHeap_Create(s32 arg0);
void *HomeMenu_Create(void *self);
void *HomeMenu_Destroy(void *self, s32 mode);
void *Task_Init(void *self);
void *Display_Init(void *self);
void DeferredFree_Init(s32 arg0);
void Engine_InitManagers(void);
void MotionCache_InitAll(void);
void Skin_Get(void);
void Exit_SetLoopWaiting(void);
s32 Exit_IsExiting(void);
void fn_80040B8C(void *arg0);
extern s32 lbl_8031BA78;
extern char lbl_801688F8[];
extern char lbl_80168904[];
}
typedef struct Vec2_8005E4C4 {
    f32 x, y;
} __attribute__((aligned(16))) Vec2_8005E4C4;
/* what the program shows; built and taken down by its own functions */
struct Task_8005E4C4 {
    virtual ~Task_8005E4C4();
};

extern "C" void main(void) {
    volatile u8 running;
    Vec2_8005E4C4 size;
    Vec2_8005E4C4 scale;
    u8 app[0x4340] __attribute__((aligned(16)));
    void *p;

    OSInitFastCast();
    OSSetThreadPriority(OSGetCurrentThread(), 16);
    Engine_CreateManagers();
    scale.x = 1.0f;
    scale.y = 1.0f;
    size.x = 1.0f;
    size.y = 0.933f;
    fn_80044A20(Engine_GetGraphics(), &scale.x);
    fn_80044A34(Engine_GetGraphics(), &size.x);
    Gfx_Init(Engine_GetGraphics(), 0);
    PadManager_Init(((void *(*)(void))Engine_GetPad)());
    FileLoader_Init(((void *(*)(void))Engine_GetFiles)(), 0);
    DiscCheck_Start();
    Sound_Init();
    SoundFile_FindAll();
    fn_800618FC();
    DrawList_Init(1000, 1024);
    FrameHeap_Create(0);
    HomeMenu_Create(app);
    p = Memory_New(0x34);
    if (p != 0) {
        p = Task_Init(p);
    }
    gRootTask = (s32)p;
    p = Memory_New(0x50);
    if (p != 0) {
        p = Display_Init(p);
    }
    gMainDisplay = (s32)p;
    DeferredFree_Init(lbl_8031BA78);
    Engine_InitManagers();
    MotionCache_InitAll();
    Skin_Get();
    Task_Update(gRootTask);
    gMainState = (StateFunc8005E934)MainState_Boot;
    gMainState(0, (s32)app);
    Exit_SetResetIgnored(1);
    running = 1;
    while (running) {
        while (Exit_IsExiting() == 1) {
            Exit_SetLoopWaiting();
        }
        if (!gMainState(1, (s32)app)) {
            running = 0;
        }
    }
    if (lbl_8031AF60 != 0) {
        delete (Task_8005E4C4 *)lbl_8031AF60;
    }
    fn_80040B8C(((void *(*)(void))Engine_GetPad)());
    OSPanic(lbl_801688F8, 288, lbl_80168904);
    HomeMenu_Destroy(app, -1);
}
#pragma cplusplus reset
#pragma pop

char lbl_801688F8[12] = "main.cpp";
char lbl_80168904[12] = "End of Game";
StateTable8005E934 gMainStates = {
    { (void *)MainState_Boot, (void *)fn_8005E934, (void *)MainState_LoadArchive, (void *)MainState_LoadHomeMenu, (void *)MainState_LoadModule, (void *)MainState_Run }
};
s32 lbl_8031A230 = 120;
s32 lbl_8031A234 = 90;

s32 lbl_8031AF78;
StateFunc8005E934 gMainState;
struct Obj8031AF70 *lbl_8031AF70;
s32 lbl_8031AF6C;
struct Obj8031AF68 *lbl_8031AF68;
s32 lbl_8031AF64;
s32 lbl_8031AF60;
s32 gRootTask;
s32 gMainDisplay;
