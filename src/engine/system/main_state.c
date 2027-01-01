/* Functions from 0x8005E4C4 to 0x8005F370. */
#include "common.h"
#include "engine/memory.h"
#include "engine/anim/motion.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/home_menu.h"
#include "engine/math/skin.h"
#include "engine/model/loading_sign.h"
#include "engine/model/shape.h"
#include "engine/model/skin_model.h"
#include "engine/sound/sound_director.h"
#include "engine/sound/sound_load.h"
#include "engine/system/exit.h"
#include "engine/system/frame_heap.h"
#include "engine/system/sound.h"
#include "engine/system/module.h"
#include "engine/gfx/home_menu_files.h"
#include "engine/system/boot_screen_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"


typedef s32 (*MainStateFunc)(s32, intptr_t);
typedef struct MainStateTable {
    MainStateFunc states[6];
} MainStateTable;
extern MainStateTable gMainStates;
extern MainStateFunc gMainState;
extern intptr_t gRootTask;
extern intptr_t gMainDisplay;
extern intptr_t gDiscErrorScreen;
extern s32 gDiscErrorKind;
extern u8 gDiscErrorActive;
void PadManager_Update(void);
void FileLoader_Update(void);
extern intptr_t gMainHomeMenuFiles;
extern intptr_t gBootScreenTask;
extern s32 gBootFrames;
extern s32 gBootDiscErrorDelay;
extern s32 gBootResetDelay;
s32 DiscErrorScreen_Init(u8 *);
void DiscErrorScreen_SetMessage(u8 *, s32);
#pragma cplusplus on
/* the two threads of the start, and the screen of the disc errors: to delete them */
struct MainObject {
    virtual ~MainObject();
};
extern MainObject *gMainArchiveThread;
extern MainObject *gMainModuleThread;
#pragma cplusplus reset


#pragma optimization_level 3
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma optimization_level 4


s32 MainState_Boot(s32 arg0, intptr_t arg1);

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
void PadManager_Init(void *arg0);
s32 FileLoader_Init(void *arg0, s32 arg1);
void *Task_Init(void *self);
void *Display_Init(void *self);
void fn_80040B8C(void *arg0);
extern s32 lbl_8031BA78;
extern char gMainFileName[];
extern char gEndOfGameText[];
}
typedef struct ScreenScale {
    f32 x, y;
} __attribute__((aligned(16))) ScreenScale;
extern "C" void main(void) {
    volatile u8 running;
    ScreenScale size;
    ScreenScale scale;
    u8 app[0x4340] __attribute__((aligned(16)));
    void *p;

    OSInitFastCast();
    OSSetThreadPriority(OSGetCurrentThread(), 16);
    Engine_CreateManagers();
    scale.x = 1.0f;
    scale.y = 1.0f;
    size.x = 1.0f;
    size.y = 0.933f;
    Gfx_SetOrthoScale(Engine_GetGraphics(), &scale.x);
    Gfx_SetPixelAspect(Engine_GetGraphics(), &size.x);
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
    gRootTask = (intptr_t)p;
    p = Memory_New(0x50);
    if (p != 0) {
        p = Display_Init(p);
    }
    gMainDisplay = (intptr_t)p;
    DeferredFree_Init(lbl_8031BA78);
    Engine_InitManagers();
    MotionCache_InitAll();
    Skin_Get();
    Task_Update((void *)gRootTask);
    gMainState = (MainStateFunc)MainState_Boot;
    gMainState(0, (intptr_t)app);
    Exit_SetResetIgnored(1);
    running = 1;
    while (running) {
        while (Exit_IsExiting() == 1) {
            Exit_SetLoopWaiting();
        }
        if (!gMainState(1, (intptr_t)app)) {
            running = 0;
        }
    }
    if (gDiscErrorScreen != 0) {
        delete (MainObject *)gDiscErrorScreen;
    }
    fn_80040B8C(((void *(*)(void))Engine_GetPad)());
    OSPanic(gMainFileName, 288, gEndOfGameText);
    HomeMenu_Destroy(app, -1);
}
#pragma cplusplus reset
#pragma pop

s32 Memory_CreateOSHeap(s32 size) {
    intptr_t OSGetArenaLo(void);
    void OSGetArenaHi(void);
    void OSSetCurrentHeap(void);
    intptr_t OSInitAlloc(intptr_t, intptr_t, s32);
    s32 OSCreateHeap(intptr_t, intptr_t);
    void OSSetArenaLo(intptr_t);
    intptr_t start; s32 heap; intptr_t lo; intptr_t hi;
    lo = OSGetArenaLo(); OSGetArenaHi();
    hi = lo + size; start = OSInitAlloc(lo, hi, 1); OSSetArenaLo(start);
    lo = (start + 0x1F) & ~0x1F; start = hi & ~0x1F; heap = OSCreateHeap(lo, start);
    OSSetCurrentHeap(); OSSetArenaLo(start);
    return heap;
}

#pragma opt_propagation off
s32 MainState_Boot(s32 arg0, intptr_t arg1) {
    switch (arg0) {
    case 0: {
        void *p = Memory_New(0x180);
        if (p != NULL) {
            p = DiscErrorScreen_Create(p);
        }
        gDiscErrorScreen = (intptr_t)p;
        DiscErrorScreen_Init((u8 *)gDiscErrorScreen);
        gBootScreenTask = (intptr_t)BootScreenTask_New((void *)gRootTask);
        gBootFrames = 0;
        break;
    }
    case 1:
        gBootFrames++;
        if (gBootFrames > gBootDiscErrorDelay) {
            gBootFrames = gBootDiscErrorDelay;
        }
        if (gBootFrames > gBootResetDelay) {
            Exit_SetResetIgnored(0);
        }
        if (gDiscErrorActive == 0) {
            Task_Update((void *)gRootTask);
            Engine_GetPad();
            PadManager_Update();
            BootScreenTask_SetVisible((void *)gBootScreenTask, 1);
            DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, -1);
            Display_Update(gMainDisplay);
            if (BootScreenTask_IsDone((void *)gBootScreenTask) != 0) {
                MainStateTable table = gMainStates;
                gMainState(2, arg1);
                gMainState = table.states[1];
                gMainState(0, arg1);
            }
        } else {
            if (gBootFrames >= gBootDiscErrorDelay) {
                s32 mode;
                BootScreenTask_SetVisible((void *)gBootScreenTask, 0);
                mode = gDiscErrorKind;
                DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, mode);
            } else {
                Task_Update((void *)gRootTask);
                BootScreenTask_SetVisible((void *)gBootScreenTask, 1);
                DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, -1);
            }
            Display_Update(gMainDisplay);
        }
        break;
    case 2:
        Exit_SetResetIgnored(0);
        if (gBootScreenTask != 0) {
            Task_Kill((void *)gBootScreenTask);
            gBootScreenTask = 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma opt_propagation reset

s32 MainState_StartLoadingSign(s32 arg0, intptr_t arg1) {
    if (arg0 != 0 && arg0 != 2) {
        if (arg0 == 1) {
            LoadingSign_Start(LoadingSign_Create((void *)gRootTask, (intptr_t)Engine_GetRootNode()));
            {
                MainStateTable table = gMainStates;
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
extern "C" s32 MainState_LoadArchive(s32 arg0, void *arg1) {
    switch (arg0) {
    case 0: {
        void *p = Memory_New(0x2320);
        if (p != 0) {
            p = ArchiveThread_Create(p);
        }
        gMainArchiveThread = (MainObject *)p;
        ArchiveThread_Start(gMainArchiveThread);
        break;
    }
    case 1:
        Engine_GetPad();
        PadManager_Update();
        HomeMenu_UpdateBlocked(arg1);
        HomeMenu_Update(arg1);
        if (gDiscErrorActive == 0) {
            Task_Update((void *)gRootTask);
            DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, -1);
            Display_Update(gMainDisplay);
        } else {
            s32 mode = gDiscErrorKind;
            DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, mode);
            Display_Update(gMainDisplay);
        }
        if (ArchiveThread_IsDone(gMainArchiveThread) != 0) {
            MainStateTable table = gMainStates;
            gMainState(2, (intptr_t)arg1);
            gMainState = table.states[3];
            gMainState(0, (intptr_t)arg1);
        }
        break;
    case 2:
        if (gMainArchiveThread != 0) {
            delete gMainArchiveThread;
            gMainArchiveThread = 0;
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
s32 MainState_LoadHomeMenu(s32 arg0, void *arg1) {
    switch (arg0) {
    case 0:
        gMainHomeMenuFiles = HomeMenuFiles_Start(gRootTask);
        break;
    case 1:
        if (gDiscErrorActive == 0) {
            Engine_GetFiles();
            FileLoader_Update();
            Engine_GetPad();
            PadManager_Update();
            HomeMenu_UpdateBlocked(arg1);
            HomeMenu_Update(arg1);
            Task_Update((void *)gRootTask);
            Engine_GetPad();
            PadManager_Update();
            DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, -1);
            Display_Update(gMainDisplay);
            if (HomeMenuFiles_IsLoaded((void *)gMainHomeMenuFiles) != 0) {
                HomeMenu_SetFilesReady(arg1);
                HomeMenu_SetBlocked(1);
                {
                    MainStateTable table = gMainStates;
                    gMainState(2, (intptr_t)arg1);
                    gMainState = table.states[4];
                    gMainState(0, (intptr_t)arg1);
                }
            }
        } else {
            s32 mode = gDiscErrorKind;
            DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, mode);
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
extern "C" s32 MainState_LoadModule(s32 arg0, void *arg1) {
    switch (arg0) {
    case 0: {
        void *p;
        HomeMenu_SetBlocked(1);
        p = Memory_New(0x2320);
        if (p != 0) {
            p = ModuleThread_Create(p);
        }
        gMainModuleThread = (MainObject *)p;
        ModuleThread_Start(gMainModuleThread);
        break;
    }
    case 1:
        if (gDiscErrorActive == 0) {
            Engine_GetPad();
            PadManager_Update();
            HomeMenu_UpdateBlocked(arg1);
            HomeMenu_Update(arg1);
            DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, -1);
            Task_Update((void *)gRootTask);
            Display_Update(gMainDisplay);
        } else {
            s32 mode = gDiscErrorKind;
            DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, mode);
            Display_Update(gMainDisplay);
        }
        if (ModuleThread_IsDone(gMainModuleThread) != 0) {
            MainStateTable table = gMainStates;
            gMainState(2, (intptr_t)arg1);
            gMainState = table.states[5];
            gMainState(0, (intptr_t)arg1);
        }
        break;
    case 2:
        if (gMainModuleThread != 0) {
            delete gMainModuleThread;
            gMainModuleThread = 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma opt_propagation reset

extern intptr_t gMainDisplay;
extern intptr_t gDiscErrorScreen;
void DiscErrorScreen_SetMessage(u8 *, s32);
extern s32 gDiscErrorKind;
extern u8 gDiscErrorActive;


#pragma opt_propagation off
s32 MainState_Run(s32 arg0, void *arg1) {
    void Engine_SetFrameCount(s32);
    void Sound_Update(void);
    void PadManager_Update(void);
    void FileLoader_Update(void);
    void Task_Pause(void *);
    void Task_Resume(void *);
    extern s32 gFrameCount;
    extern intptr_t gRootTask;
    extern intptr_t gMainHomeMenuFiles;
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
        DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, mode);
        Display_Update(gMainDisplay);
    } else {
        Engine_GetSound();
        Sound_Update();
        var_r31 = 0;
        if (HomeMenu_IsOpen() == 1) {
            Task_Pause((void *)gRootTask);
            var_r31 = 1;
        }
        Engine_SetFrameCount(gFrameCount + 1);
        Task_Update((void *)gRootTask);
        if (var_r31 == 1) {
            Task_Resume((void *)gRootTask);
        }
        DiscErrorScreen_SetMessage((u8 *)gDiscErrorScreen, -1);
        Display_Update(gMainDisplay);
    }
    goto done;
cleanup:
    if (gMainHomeMenuFiles != 0) {
        Task_Kill((void *)gMainHomeMenuFiles);
        gMainHomeMenuFiles = 0;
    }
    goto done;
invalid:
    return 0;
done:
    return 1;
}
#pragma opt_propagation reset


char gMainFileName[12] = "main.cpp";
char gEndOfGameText[12] = "End of Game";
MainStateTable gMainStates = {
    { (void *)MainState_Boot, (void *)MainState_StartLoadingSign, (void *)MainState_LoadArchive, (void *)MainState_LoadHomeMenu, (void *)MainState_LoadModule, (void *)MainState_Run }
};
s32 gBootDiscErrorDelay = 120;
s32 gBootResetDelay = 90;

s32 gBootFrames;
MainStateFunc gMainState;
struct MainObject *gMainModuleThread;
intptr_t gMainHomeMenuFiles;
struct MainObject *gMainArchiveThread;
intptr_t gBootScreenTask;
intptr_t gDiscErrorScreen;
intptr_t gRootTask;
intptr_t gMainDisplay;
