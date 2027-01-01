/* Functions from 0x8004C4EC to 0x80050D28. */
#include "common.h"
#include "engine/types.h"
#include "engine/gfx/types.h"
#include "unk8003E330.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/home_menu_files.h"
#include "engine/gfx/movie.h"
#include "engine/sound/sound_sequence.h"
#include "engine/sound/sound_voice.h"
#include "engine/system/exit.h"
#include "engine/memory.h"
#include "engine/model/shape.h"
#include "engine/system/engine.h"

/* A controller, as the library of the HOME menu wants it (HBMKPadData). */
typedef struct HomeMenuController {
    /* 0 */ KpadStatus *status;
    /* 4 */ f32 x, y;
    /* C */ s32 deviceType;
} HomeMenuController;

/* What the library needs to start (HBMDataInfo). */
typedef struct HomeMenuData {
    /* 00 */ void *layout;
    /* 04 */ void *speakerSounds;
    /* 08 */ void *messages;
    /* 0C */ void *config;
    /* 10 */ void *memory;
    /* 14 */ s32 (*soundCallback)(void);
    /* 18 */ s32 backFlag;
    /* 1C */ u32 language;
    /* 20 */ s32 cursor;
    /* 24 */ s32 messageFlag;
    /* 28 */ s32 configSize;
    /* 2C */ s32 memorySize;
    /* 30 */ f32 frameDelta;
    /* 34 */ f32 adjustX, adjustY;
    /* 3C */ void *allocator;
} HomeMenuData;

/* The HOME menu: its files, its data for the SDK, and the icon that says it is not available. */
typedef struct HomeMenu {
    /* 0000 */ void *vtbl;
    /* 0004 */ s32 state;
    /* 0008 */ MethodData update;     /* gHomeMenuStates */
    /* 0014 */ MethodData draw;       /* gHomeMenuDrawStates */
    /* 0020 */ GXRenderModeObj *renderMode;
    /* 0024 */ void *iconPalette;
    /* 0028 */ s32 tvFormat;          /* 1: PAL */
    /* 002C */ HomeMenuData data;
    /* 006C */ HomeMenuController controllers[4];
    /* 00AC */ s32 wideScreen;
    /* 00B0 */ s32 iconState;         /* 0 appears, 1 stays, 2 goes, 3 ends */
    /* 00B4 */ u8 filesReady;
    /* 00B8 */ u32 startTick;
    /* 00BC */ u8 iconAlpha;
    /* 00C0 */ s32 probe[4];          /* WPADProbe */
    /* 00D0 */ s32 deviceType[4];
    /* 00E0 */ s32 cursorMoved;       /* with the buttons or the stick: the pointer is not used */
    /* 00E4 */ s32 soundFade;
    /* 00E8 */ s32 soundFadeMax;
    /* 00EC */ KpadStatus now[4][16];
    /* 21EC */ KpadStatus last[4][16];
    /* 42EC */ s32 fadeState;         /* 0, 1 the sound comes back; 2, 3 it goes away; 4, 5 nothing */
    /* 42F0 */ u8 homePressed;
    /* 42F4 */ GfxMtx34 view;
    /* 4324 */ s32 blocked;
    /* 4328 */ s32 soundWork;
    /* 432C */ void *soundFile;
    /* 4330 */ u8 savedLighting;
    /* 4334 */ s32 files;             /* HomeMenuFiles */
} HomeMenu;

/* The sound of a remote while the menu is open. */
typedef struct HomeMenuSpeaker {
    /* 0000 */ u8 pad0[0x60];
    /* 0060 */ u8 active;
    /* 0061 */ u8 encodeState[0x20];
    /* 0084 */ s32 firstPacket;
    /* 0088 */ u8 pad88[4];
    /* 008C */ s32 sendResult;
    /* 0090 */ s16 samples[40];
    /* 00E0 */ u8 encoded[20];
    /* 00F4 */ u8 padF4[0x3E58 - 0xF4];
} HomeMenuSpeaker;

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *HomeMenu_Destroy(void *, s32);
s32 HomeMenu_Get(void);
s32 HomeMenu_IsOpen(void);
void HomeMenu_DrawThunk(void *);
#ifdef __cplusplus
}
#endif
extern s8 gHomeMenuBlocked;


#pragma cplusplus on
/* a pointer to a method as the compiler writes it: the offset of the object, no virtual index, the function */
typedef void (PtmfHolder::*StepMethod)();
typedef void (PtmfHolder::*FadeMethod)(s32);
extern "C" MethodData gHomeMenuStates[];
extern "C" MethodData gHomeMenuDrawStates[];

#pragma cplusplus reset

void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);

extern u8 gHomeMenuForcePress;
extern s32 gHomeMenuIconShown;
extern u32 OSGetTick(void);

u32 VIGetTvFormat(void);

extern void C_MTXOrtho(void*, f32, f32, f32, f32, f32, f32);
extern void GXSetProjection(void*, s32);
M2C_UNK GXSetNumChans(M2C_UNK);
M2C_UNK GXSetTevOp(s32, M2C_UNK);
void GXSetCurrentMtx(s32);
void GXSetBlendMode(s32, s32, s32, s32);
void GXSetZMode(u8, s32, u8);

void GXSetNumTexGens();
void GXSetNumTevStages(u8);
void GXSetTevOrder(s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);

extern struct { u8 unk0[32]; } gMem2Heap;

s32 GXSetVtxDesc(s32, s32);
s32 GXClearVtxDesc(void);
s32 GXSetVtxAttrFmt(s32, s32, s32, s32, s32);

extern void* memset(void*, int, u32);

#pragma cplusplus on
#pragma cplusplus on
extern "C" { void WPADControlMotor(s32, s32); }

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" { void PADControlMotor(s32, s32); }
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

M2C_UNK Gfx_DisableColorChannels(void *arg0);

#pragma dont_inline on
#pragma push
#pragma opt_propagation off
#pragma pop

#pragma dont_inline reset

void GXSetNumTexGens();
void GXSetNumTevStages(u8);
void GXSetTevOrder(s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);

#pragma push
#pragma scheduling once
#pragma scheduling 750
#pragma pop
#pragma schedule twice
#pragma scheduling reset

void GXSetViewport(f32, f32, f32, f32, f32, f32);

void GXLoadPosMtxImm(GfxMtx34 *, s32);


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void GXSetCullMode(s32);
void GXSetTevColor(s32, u8 *);

void GXBegin(s32, s32, s32);

#pragma push
#pragma ppc_iro_level 1

/* Clears the colour, alpha and depth asked for by drawing a quad over the whole screen, and puts the state back. */
#pragma pop


#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once
#pragma scheduling reset
#pragma scheduling reset

#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop

#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop

void GXSetZMode(u8, s32, u8);

void GXSetCullMode(s32);


#pragma use_lmw_stmw on
void HomeMenu_StreamSpeakers(void) {
    extern HomeMenuSpeaker gHomeMenuSpeakers[4];
    extern u32 OSDisableInterrupts(void);
    extern void OSRestoreInterrupts(u32);
    extern s32 AXRmtGetSamples(s32, void *, s32);
    extern void AXRmtAdvancePtr(s32);
    extern void WENCGetEncodeData(void *, s32, void *, s32, void *);
    extern s32 WPADCanSendStreamData(s32);
    extern s32 WPADSendStreamData(s32, void *, s32);
    HomeMenuSpeaker *speaker;
    s32 channel;
    s32 taken;
    u32 interrupts;
    s32 temp_r0;
    s32 reset;

    taken = 0;
    channel = 0;
    speaker = gHomeMenuSpeakers;
    do {
        if (AXRmtGetSamples(channel, speaker->samples, 0x28) == 0x28) {
            taken = 1;
            if (speaker->active != 0) {
                interrupts = OSDisableInterrupts();
                if (WPADCanSendStreamData(channel) != 0) {
                    temp_r0 = speaker->firstPacket;
                    reset = temp_r0 == 0;
                    if (temp_r0 != 0) {
                        speaker->firstPacket = 0;
                    }
                    WENCGetEncodeData(speaker->encodeState, reset, speaker->samples, 0x28, speaker->encoded);
                    speaker->sendResult = WPADSendStreamData(channel, speaker->encoded, 0x14);
                }
                OSRestoreInterrupts(interrupts);
            }
        }
        channel += 1;
        speaker++;
    } while (channel < 4);
    if (taken != 0) {
        AXRmtAdvancePtr(0x28);
    }
}
#pragma use_lmw_stmw reset
void HomeMenu_OnSpeakerOn(u32 arg0, s32 arg1) {
    s32 WPADControlSpeaker(u32, s32, s32);
    M2C_UNK VIWaitForRetrace(void);
    if (arg0 < 4U && arg1 == 0) {
        while (WPADControlSpeaker(arg0, 4, 0) == -2) {
            VIWaitForRetrace();
        }
    }
}

void HomeMenu_OnSpeakerOff(u32 arg0, s32 arg1) {
 extern HomeMenuSpeaker gHomeMenuSpeakers[4];
 if (arg0 >= 4) return;
 if (arg1 != 0) return;
 gHomeMenuSpeakers[arg0].active = 0;
}

#pragma cplusplus on
#pragma opt_propagation off
extern "C" void HomeMenu_InitDisplayInfo(void *);
extern "C" void *gHomeMenuVtable[];
extern "C" volatile s32 gHomeMenuDrawState;
extern "C" s32 gHomeMenu;
extern "C" PtmfHolder *HomeMenu_Create(PtmfHolder *arg0) {
    u8 *p = (u8 *)arg0;
    s32 zero = 0;
    ((HomeMenu *)p)->vtbl = gHomeMenuVtable;
    ((HomeMenu *)p)->renderMode = (GXRenderModeObj *)zero;
    ((HomeMenu *)p)->tvFormat = zero;
    ((HomeMenu *)p)->wideScreen = zero;
    ((HomeMenu *)p)->iconState = zero;
    ((HomeMenu *)p)->startTick = zero;
    ((HomeMenu *)p)->iconAlpha = zero;
    ((HomeMenu *)p)->soundFade = zero;
    ((HomeMenu *)p)->soundFadeMax = 0x3C0;
    ((HomeMenu *)p)->fadeState = 5;
    ((HomeMenu *)p)->homePressed = zero;
    ((HomeMenu *)p)->blocked = 1;
    ((HomeMenu *)p)->soundWork = zero;
    ((HomeMenu *)p)->soundFile = (void *)zero;
    ((HomeMenu *)p)->files = zero;
    gHomeMenu = (s32)arg0;
    ((HomeMenu *)p)->state = zero;
    arg0->pmf8 = ((StepMethod *)gHomeMenuStates)[zero];
    gHomeMenuDrawState = gHomeMenuDrawState;
    *(StepMethod *)&((HomeMenu *)p)->draw = ((StepMethod *)gHomeMenuDrawStates)[gHomeMenuDrawState];
    HomeMenu_InitDisplayInfo(arg0);
    return arg0;
}
#pragma opt_propagation reset
#pragma cplusplus reset

void *HomeMenu_Destroy(void *arg0, s32 arg1) {
    extern void *gHomeMenuVtable[];
    extern volatile s32 gHomeMenuDrawState;
    extern s32 gHomeMenuOpen;
    extern s32 gHomeMenu;
    void HBMDelete(void);
    void HBMDeleteSound(void);
    if (arg0 != 0) {
        ((HomeMenu *)arg0)->vtbl = gHomeMenuVtable;
        if (((HomeMenu *)arg0)->state == 3) {
            HBMDelete();
            HBMDeleteSound();
            Memory_Free((void *)(((HomeMenu *)arg0)->soundWork));
            Memory_Free((void *)((s32)((HomeMenu *)arg0)->soundFile));
            ((HomeMenu *)arg0)->soundWork = 0;
            ((HomeMenu *)arg0)->soundFile = (void *)0;
        }
        gHomeMenuDrawState = 0;
        gHomeMenuForcePress = 0;
        gHomeMenuBlocked = 0;
        gHomeMenuOpen = 0;
        gHomeMenu = 0;
        gHomeMenuIconShown = 0;
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void HomeMenu_CheckBlockedPress(void *);

#pragma opt_propagation off
extern "C" void HomeMenu_UpdateFindFiles(PtmfHolder *arg0) {
    HomeMenu_CheckBlockedPress(arg0);
    if ((((HomeMenu *)arg0)->files = HomeMenuFiles_Get()) != 0) {
        s32 i = 1;
        ((HomeMenu *)arg0)->state = i;
        arg0->pmf8 = ((StepMethod *)gHomeMenuStates)[i];
    }
}

extern "C" void HomeMenu_UpdateWaitFiles(PtmfHolder *arg0) {
    HomeMenu_CheckBlockedPress(arg0);
    if ((u32)HomeMenuFiles_IsLoaded((void *)((HomeMenu *)arg0)->files) == 1) {
        s32 state = 2;
        ((HomeMenu *)arg0)->state = state;
        arg0->pmf8 = ((StepMethod *)gHomeMenuStates)[state];
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
extern "C" {
extern u32 gHomeMenuSpeakerAlarm[];
extern s8 gHomeMenuSpeakerOn[4];
extern s32 gHomeMenuOpen;
extern HomeMenuSpeaker gHomeMenuSpeakers[4];
extern s32 lbl_8031AE20;
void OSCreateAlarm(void *);
s64 OSGetTime(void);
void HomeMenu_ReadControllers(void *);
void HBMInit(void);
s32 HBMCalc(void *);
s32 HBMGetSelectBtnNum(void);
void HBMSetAdjustFlag(s32);
void HBMUpdateSound(void);
void OSSetPeriodicAlarm(void *, s64, s64, void (*)(void));
void OSCancelAlarm(void *);
void KPADDisableDPD(s32);
void KPADEnableDPD(s32);
void WPADSetSamplingCallback(s32, s32);
s32 WPADIsSpeakerEnabled(s32);
s32 WPADControlSpeaker(u32, s32, s32);
void HomeMenu_StreamSpeakers(void);
void HomeMenu_OnSpeakerOn(u32, s32);
void HomeMenu_OnSpeakerOff(u32, s32);
M2C_UNK VIWaitForRetrace();
}
/* The pad of the game: the methods up to the one that says if a button is pressed. */
struct HomeMenuPad {
    virtual void v08() = 0;
    virtual void v0C() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual s32 IsPressed(s32) = 0;
};
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" { void HomeMenu_CheckBlockedPress(void *); void HomeMenu_SetupData(void *, void *); void HBMCreate(void *);   void HBMCreateSound(s32, s32, s32);
HomeMenuFileData HomeMenuFiles_GetFile(HomeMenuFiles *, s32);
extern u8 gMem1Heap[]; extern volatile s32 gHomeMenuDrawState; }
extern "C" void HomeMenu_UpdateCreate(void *arg0) {
    PtmfHolder *h = (PtmfHolder *)arg0;
    u8 *p = (u8 *)arg0;
    HomeMenu_CheckBlockedPress(p);
    if (((HomeMenu *)p)->filesReady == 1) {
        HomeMenuFileData file;
        void *copy;
        void *data;
        s32 size;
        s32 state;
        /* data, added to the address: with &data the compiler keeps it in a register */
        HomeMenu_SetupData(p, p + 0x2C);
        HBMCreate(p + 0x2C);
        ((HomeMenu *)p)->renderMode = &Engine_GetGraphics()->renderMode;
        ((HomeMenu *)p)->fadeState = 5;
        ((HomeMenu *)p)->soundFadeMax = 0x3C0;
        gHomeMenuSpeakerOn[0] = 0;
        gHomeMenuSpeakerOn[1] = 0;
        gHomeMenuSpeakerOn[2] = 0;
        gHomeMenuSpeakerOn[3] = 0;
        ((HomeMenu *)p)->soundWork = (s32)Heap_AllocFromTail(gMem1Heap, 0x18700, 0x40);
        file = HomeMenuFiles_GetFile((HomeMenuFiles *)((HomeMenu *)p)->files, 4);
        size = file.paddedSize;
        data = (void *)file.address;
        copy = (void *)Heap_AllocFromTail(&gMem2Heap, size, 0x20);
        memcpy(copy, data, size);
        ((HomeMenu *)p)->soundFile = copy;
        HBMCreateSound((s32)copy, ((HomeMenu *)p)->soundWork, 0x18700);
        SoundChannel_ResetAllVoices();
        state = 3;
        ((HomeMenu *)p)->state = state;
        h->pmf8 = ((StepMethod *)gHomeMenuStates)[state];
        gHomeMenuDrawState = 1;
        *(StepMethod *)&((HomeMenu *)p)->draw = ((StepMethod *)gHomeMenuDrawStates)[gHomeMenuDrawState];
    }
}
#pragma cplusplus reset
#pragma pop

/* Runs the HOME button menu for one frame: opens it, waits for the choice, fades the sound. */
extern "C" void HomeMenu_UpdateRun(void *arg0) {
    HomeMenu *self = (HomeMenu *)arg0;
    f32 matrix[4][4];
    s32 i;

    if (gHomeMenuOpen != 0 && gHomeMenuIconShown == 0) {
        HomeMenu_ReadControllers(self);
    } else {
        self->controllers[0].status = 0;
        self->controllers[1].status = 0;
        self->controllers[2].status = 0;
        self->controllers[3].status = 0;
    }
    if (gHomeMenuOpen == 0 && gHomeMenuIconShown == 0) {
        self->homePressed = 0;
        if (((HomeMenuPad *)Engine_GetPad())->IsPressed(14) != 0) {
            self->homePressed = 1;
        }
        if (gHomeMenuForcePress == 1) {
            self->homePressed = 1;
        }
        if (self->homePressed == 1) {
            self->controllers[0].x = 0.0f;
            self->controllers[0].y = 0.0f;
            self->controllers[0].deviceType = 0;
            self->controllers[1].x = 0.0f;
            self->controllers[1].y = 0.0f;
            self->controllers[1].deviceType = 0;
            self->controllers[2].x = 0.0f;
            self->controllers[2].y = 0.0f;
            self->controllers[2].deviceType = 0;
            self->controllers[3].x = 0.0f;
            self->controllers[3].y = 0.0f;
            self->controllers[3].deviceType = 0;
            if (self->wideScreen == 0) {
                C_MTXOrtho(matrix, 228.0f, -228.0f, -304.0f, 304.0f, 0.0f, 500.0f);
            } else {
                C_MTXOrtho(matrix, 228.0f, -228.0f, -416.0f, 416.0f, 0.0f, 500.0f);
            }
            GXSetProjection(matrix, 1);
            HBMSetAdjustFlag(1);
            HBMInit();
            self->renderMode = &Engine_GetGraphics()->renderMode;
            if (self->blocked == 1) {
                self->iconState = 0;
                gHomeMenuIconShown = 1;
                self->startTick = OSGetTick();
                self->iconAlpha = 0;
            } else {
                gHomeMenuOpen = 1;
                WPADControlMotor(0, 0);
                WPADControlMotor(1, 0);
                WPADControlMotor(2, 0);
                WPADControlMotor(3, 0);
                PADControlMotor(0, 0);
                PADControlMotor(1, 0);
                {
                    s8 *flag;
                    s32 chan;
                    for (chan = 0, flag = gHomeMenuSpeakerOn; chan < 4; chan++, flag++) {
                        *flag = WPADIsSpeakerEnabled(chan) != 0;
                    }
                }
                HomeMenu_ReadControllers(self);
                for (i = 0; i < 4; i++) {
                    KPADEnableDPD(i);
                }
                self->fadeState = 2;
                RemoteSpeaker_Pause();
                OSCreateAlarm(((u8 *)gHomeMenuSpeakerAlarm));
                OSSetPeriodicAlarm(((u8 *)gHomeMenuSpeakerAlarm), OSGetTime(), 6666667 * (*(u32 *)0x800000F8 / 4 / 125000) / 8000, HomeMenu_StreamSpeakers);
                for (i = 0; i < 4; i++) {
                    while (WPADControlSpeaker(i, 1, (s32)HomeMenu_OnSpeakerOn) == -2) {
                        VIWaitForRetrace();
                    }
                }
            }
        }
    }
    if (gHomeMenuOpen != 0) {
        HBMUpdateSound();
        if (HBMCalc(self->controllers) >= 0) {
            self->fadeState = 0;
            switch (HBMGetSelectBtnNum()) {
            case 1:
                Exit_Request(1);
                break;
            case 2:
                Exit_Request(3);
                break;
            }
            for (i = 0; i < 4; i++) {
                KPADDisableDPD(i);
                lbl_8031AE20 = 0;
                WPADSetSamplingCallback(i, 0);
            }
            for (i = 0; i < 4; i++) {
                while (WPADControlSpeaker(i, 0, (s32)HomeMenu_OnSpeakerOff) == -2) {
                    VIWaitForRetrace();
                }
            }
            while (gHomeMenuSpeakers[0].active != 0 && gHomeMenuSpeakers[1].active != 0 && gHomeMenuSpeakers[2].active != 0 && gHomeMenuSpeakers[3].active != 0) {
            }
            OSCancelAlarm(((u8 *)gHomeMenuSpeakerAlarm));
            RemoteSpeaker_Resume();
            gHomeMenuOpen = 0;
        }
    }
    gHomeMenuForcePress = 0;
    switch (self->fadeState) {
    case 0:
        self->soundFade = 0;
        self->fadeState = 1;
        break;
    case 1:
        self->soundFade += 53;
        Sound_SetHomeMenuFade(self->soundFade);
        if (self->soundFade >= self->soundFadeMax) {
            self->fadeState = 5;
        }
        break;
    case 2:
        self->soundFade = self->soundFadeMax;
        self->fadeState = 3;
        break;
    case 3:
        self->soundFade -= 53;
        Sound_SetHomeMenuFade(self->soundFade);
        if (self->soundFade <= -960) {
            self->fadeState = 4;
        }
        break;
    case 4:
        self->fadeState = 5;
        break;
    }
}
#pragma pop

#pragma cplusplus on
#pragma opt_optimizecontrolflow off
/* While HOME is blocked, a press of HOME only shows the "not available" icon. */
extern "C" void HomeMenu_CheckBlockedPress(void *arg0) {
    f32 matrix[4][4];
    u8 *self = (u8 *)arg0;
    if (gHomeMenuIconShown == 0) {
        switch (((HomeMenu *)self)->blocked) {
        case 1:
            ((HomeMenu *)self)->homePressed = 0;
            if (((HomeMenuPad *)Engine_GetPad())->IsPressed(0xE) != 0) {
                ((HomeMenu *)self)->homePressed = 1;
            }
            if (gHomeMenuForcePress == 1) {
                ((HomeMenu *)self)->homePressed = 1;
            }
            if ((s32)((HomeMenu *)self)->homePressed != 0) {
                s32 zero;
                if (((HomeMenu *)self)->wideScreen == 0) {
                    C_MTXOrtho(matrix, 228.0f, (-228.0f), (-304.0f), 304.0f, 0.0f, 500.0f);
                } else {
                    C_MTXOrtho(matrix, 228.0f, (-228.0f), (-416.0f), 416.0f, 0.0f, 500.0f);
                }
                GXSetProjection(matrix, 1);
                ((HomeMenu *)self)->renderMode = &Engine_GetGraphics()->renderMode;
                zero = 0;
                ((HomeMenu *)self)->iconState = zero;
                gHomeMenuIconShown = 1;
                ((HomeMenu *)self)->startTick = OSGetTick();
                ((HomeMenu *)self)->iconAlpha = zero;
            }
            gHomeMenuForcePress = 0;
            break;
        }
    }
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
void HomeMenu_DrawNone(void) {

}
#pragma push
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
#pragma push
#pragma dont_inline off
static inline void HomeMenu_CopyStatus(KpadStatus *d, KpadStatus *s) {
    d->hold = s->hold;
    d->trig = s->trig;
    d->release = s->release;
    d->acc = s->acc;
    d->accValue = s->accValue;
    d->accSpeed = s->accSpeed;
    d->pos = s->pos;
    d->vec = s->vec;
    d->speed = s->speed;
    d->horizon = s->horizon;
    d->horiVec = s->horiVec;
    d->horiSpeed = s->horiSpeed;
    d->dist = s->dist;
    d->distVec = s->distVec;
    d->distSpeed = s->distSpeed;
    d->accVertical = s->accVertical;
    d->deviceType = s->deviceType;
    d->error = s->error;
    d->pointerValid = s->pointerValid;
    d->dataFormat = s->dataFormat;
    d->ext = s->ext;
}
static inline f32 HomeMenu_ClampCursor(f32 v) {
    if (v > 1.0f) {
        v = 1.0f;
    } else if (v < -1.0f) {
        v = -1.0f;
    }
    return v;
}
static inline s32 HomeMenu_MoveCursorByStick(HomeMenuController *c, f32 x, f32 y) {
    f32 dx = x / 28.444445f;
    f32 dy = y / 28.444445f;
    dx = HomeMenu_ClampCursor(dx);
    dy = HomeMenu_ClampCursor(dy);
    if (0.0f == dx && 0.0f == dy) return 0;
    c->x = HomeMenu_ClampCursor(c->x + dx);
    c->y = HomeMenu_ClampCursor(c->y - dy);
    return 1;
}
/* Reads the four controllers for the HOME menu: buttons, pointer, and the pointer moved by the extension's stick. */
void HomeMenu_ReadControllers(void *arg0) {
    s32 WPADProbe(s32, s32 *);
    s32 KPADRead(s32, void *, u32);
    void WPADDisconnect(s32);
    s32 HomeMenu_MoveCursorByDpad(void *, u32, f32 *);
    s32 i;
    HomeMenu *self = arg0;

    for (i = 0; i < 4; i++) {
        if ((u32)i < 2) {
            self->probe[i] = WPADProbe(i, &self->deviceType[i]);
            self->controllers[i].deviceType = self->deviceType[i];
            if (KPADRead(i, self->now[i], 16) == 0) {
                if (self->probe[i] == -1) {
                    memset(self->now[i], 0, sizeof(KpadStatus));
                } else {
                    HomeMenu_CopyStatus(&self->now[i][0], &self->last[i][0]);
                }
            }
            if ((u32)(self->probe[i] + 4) <= 2 || self->probe[i] == -7 || self->probe[i] == 0) {
                self->controllers[i].status = self->now[i];
                HomeMenu_CopyStatus(&self->last[i][0], &self->now[i][0]);
                self->cursorMoved = HomeMenu_MoveCursorByDpad(self, self->controllers[i].status->ext.classic.hold, &self->controllers[i].x);
                self->cursorMoved |= HomeMenu_MoveCursorByStick(&self->controllers[i], self->controllers[i].status->ext.classic.lstick.x, self->controllers[i].status->ext.classic.lstick.y);
                if (self->cursorMoved == 0 && self->controllers[i].status->pointerValid > 0) {
                    self->controllers[i].x = self->controllers[i].status->pos.x;
                    self->controllers[i].y = self->controllers[i].status->pos.y;
                }
            } else {
                self->controllers[i].status = 0;
            }
        } else if (WPADProbe(i, &self->deviceType[i]) != -1) {
            WPADDisconnect(i);
        }
    }
}
#pragma pop

/* Draws the HOME button menu, or the fading "HOME is not available" icon. */
void HomeMenu_Draw(void *arg0) {
    void HBMDraw(void);
    void HomeMenu_DrawBlockedIcon(void *, u8);
    extern s32 gHomeMenuOpen;
    void PSMTXIdentity(GfxMtx34 *);
    void GXSetScissor(s32, s32, s32, s32);
    void HomeMenu_PrepareDraw(void *);
    HomeMenu *self = arg0;
    GfxState *gfx;
    GfxMtx44 *proj;
    s32 h;

    if (gHomeMenuOpen != 0) {
        f32 matrix[4][4];

        Gfx_ClearBuffers(Engine_GetGraphics(), 0, 0, (f32 *)Gfx_GetTevColor(Engine_GetGraphics()), 1, 1.0f);
        PSMTXIdentity(&self->view);
        if (self->wideScreen == 0) {
            C_MTXOrtho(matrix, 228.0f, -228.0f, -304.0f, 304.0f, 0.0f, 500.0f);
        } else {
            C_MTXOrtho(matrix, 228.0f, -228.0f, -416.0f, 416.0f, 0.0f, 500.0f);
        }
        GXSetProjection(matrix, 1);
        GXSetViewport(0.0f, 0.0f, 512.0f, 456.0f, 0.0f, 1.0f);
        GXLoadPosMtxImm(&self->view, 3);
        gfx = Engine_GetGraphics();
        h = (s32)((f32)gfx->height / gfx->orthoScale[1]);
        gfx = Engine_GetGraphics();
        GXSetScissor(0, 0, (s32)((f32)gfx->width / gfx->orthoScale[0]), h);
        GXSetCullMode(0);
        HomeMenu_PrepareDraw(self);
        HBMDraw();
    } else if (gHomeMenuIconShown != 0) {
        f32 ms = (f32)((OSGetTick() - self->startTick) / (*(u32 *)0x800000F8 / 4 / 1000));
        switch (self->iconState) {
        case 0:
            self->iconAlpha = 255.9f * (ms / 250.0f);
            if (ms >= 250.0f) {
                self->startTick = OSGetTick();
                self->iconState = 1;
                self->iconAlpha = 255;
            }
            break;
        case 1:
            if (ms >= 1000.0f) {
                self->startTick = OSGetTick();
                self->iconState = 2;
            }
            break;
        case 2:
            self->iconAlpha = 255.9f * ((250.0f - ms) / 250.0f);
            if (ms >= 250.0f) {
                self->iconAlpha = 0;
                self->iconState = 3;
            }
            break;
        case 3:
            self->iconAlpha = 0;
            gHomeMenuIconShown = 0;
            break;
        }
        {
            f32 matrix[4][4];

            Gfx_ClearBuffers(Engine_GetGraphics(), 0, 0, (f32 *)Gfx_GetTevColor(Engine_GetGraphics()), 1, 1.0f);
            PSMTXIdentity(&self->view);
            if (self->wideScreen == 0) {
                C_MTXOrtho(matrix, 228.0f, -228.0f, -304.0f, 304.0f, 0.0f, 500.0f);
            } else {
                C_MTXOrtho(matrix, 228.0f, -228.0f, -416.0f, 416.0f, 0.0f, 500.0f);
            }
            GXSetProjection(matrix, 1);
            GXSetViewport(0.0f, 0.0f, 512.0f, 456.0f, 0.0f, 1.0f);
            GXLoadPosMtxImm(&self->view, 3);
            gfx = Engine_GetGraphics();
            h = (s32)((f32)gfx->height / gfx->orthoScale[1]);
            gfx = Engine_GetGraphics();
            GXSetScissor(0, 0, (s32)((f32)gfx->width / gfx->orthoScale[0]), h);
            GXSetCullMode(0);
            HomeMenu_PrepareDraw(self);
        }
        HomeMenu_DrawBlockedIcon(self, self->iconAlpha);
        Gfx_ApplyViewport(Engine_GetGraphics());
        Gfx_ApplyScissor(Engine_GetGraphics());
        proj = &(Engine_GetGraphics())->projection;
        Gfx_SetProjection(Engine_GetGraphics(), proj);
        Gfx_DisableColorChannels(Engine_GetGraphics());
        Gfx_ResetTevStages(Engine_GetGraphics());
        Gfx_ResetTexMaps(Engine_GetGraphics());
        Gfx_ResetTexCoords(Engine_GetGraphics());
        Gfx_SetLighting(Engine_GetGraphics(), self->savedLighting);
    }
}
#pragma pop

void HomeMenu_SetBlocked(s8 arg0) {
    extern s8 gHomeMenuBlocked;
    gHomeMenuBlocked = arg0;
}

s32 HomeMenu_Get(void) {
    extern s32 gHomeMenu;
    return gHomeMenu;
}

s32 HomeMenu_SoundCallback(void) { return 0; }

void HomeMenu_SetFilesReady(void *arg0) {
    ((HomeMenu *)arg0)->filesReady = 1;
}

#pragma cplusplus on
extern "C" void HomeMenu_Update(PtmfHolder *arg0) { (arg0->*(arg0->pmf8))(); }

#pragma cplusplus reset

void HomeMenu_Draw(void *);
void HomeMenu_DrawThunk(void *arg0) { HomeMenu_Draw(arg0); }

/* HOME is blocked while a movie plays or when the game asked for it. */
void HomeMenu_UpdateBlocked(void *arg0) {
    if ((u32)Movie_IsAnyPlaying() == 1) {
        ((HomeMenu *)arg0)->blocked = 1;
    } else if ((u8)gHomeMenuBlocked == 1) {
        ((HomeMenu *)arg0)->blocked = 1;
    } else if (((HomeMenu *)arg0)->state == 3) {
        ((HomeMenu *)arg0)->blocked = 0;
    }
}

s32 HomeMenu_IsOpen(void) {
    extern s32 gHomeMenuOpen;
    return gHomeMenuOpen;
}
#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {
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

extern u8 gHomeMenuBlockedIcon[];
u32 VIGetTvFormat(void);
u8 SCGetAspectRatio(void);
void TPLBind(void *palette);

/* prepares the screen: television format, conversion registers, the four controllers, the picture shape and the icon */
void HomeMenu_InitDisplayInfo(void *arg0) {
    HomeMenu *self = (HomeMenu *)arg0;

    switch (VIGetTvFormat()) {
    case 0:
        self->tvFormat = 0;
        break;
    case 1:
        self->tvFormat = 1;
        break;
    default:
        self->tvFormat = 0;
        break;
    }
    OSInitFastCast();
    self->controllers[0].x = 0.0f;
    self->controllers[0].y = 0.0f;
    self->controllers[0].deviceType = 0;
    self->controllers[1].x = 0.0f;
    self->controllers[1].y = 0.0f;
    self->controllers[1].deviceType = 0;
    self->controllers[2].x = 0.0f;
    self->controllers[2].y = 0.0f;
    self->controllers[2].deviceType = 0;
    self->controllers[3].x = 0.0f;
    self->controllers[3].y = 0.0f;
    self->controllers[3].deviceType = 0;
    if (SCGetAspectRatio() == 0) {
        self->wideScreen = 0;
    } else {
        self->wideScreen = 1;
    }
    self->iconPalette = gHomeMenuBlockedIcon;
    TPLBind(self->iconPalette);
}
}
#pragma cplusplus reset
#pragma pop
#pragma cplusplus on
extern "C" { u8 SCGetLanguage(void); s32 HomeMenu_SoundCallback(void); HomeMenuFileData HomeMenuFiles_GetFile(HomeMenuFiles *, s32);  }
static inline void *HomeMenu_CopyFile(u8 *self, s32 index) {
    HomeMenuFileData f;
    void *copy;
    s32 size;
    void *data;
    f = HomeMenuFiles_GetFile((HomeMenuFiles *)((HomeMenu *)self)->files, index);
    size = f.paddedSize;
    data = (void *)f.address;
    copy = (void *)Heap_AllocFromTail(&gMem2Heap, size, 32);
    memcpy(copy, data, size);
    return copy;
}
static inline void *HomeMenu_CopyLayout(u8 *self, s32 index) {
    HomeMenuFileData f;
    s32 size;
    void *data;
    void *copy;
    f = HomeMenuFiles_GetFile((HomeMenuFiles *)((HomeMenu *)self)->files, index);
    size = f.paddedSize;
    data = (void *)f.address;
    copy = (void *)Heap_AllocFromTail(&gMem2Heap, size, 32);
    memcpy(copy, data, size);
    return copy;
}
extern "C" void HomeMenu_SetupData(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    HomeMenuData *res = (HomeMenuData *)arg1;
    res->language = SCGetLanguage();
    if (res->language > 6) {
        res->language = 0;
    }
    res->layout = HomeMenu_CopyLayout(self, 0);
    res->speakerSounds = HomeMenu_CopyFile(self, 2);
    res->messages = HomeMenu_CopyFile(self, 1);
    res->config = HomeMenu_CopyFile(self, 3);
    res->configSize = HomeMenuFiles_GetFileSize((HomeMenuFiles *)((HomeMenu *)self)->files, 3);
    res->soundCallback = HomeMenu_SoundCallback;
    res->backFlag = 0;
    res->cursor = 0;
    res->adjustX = 1.3684211f;
    res->adjustY = 1.0f;
    res->frameDelta = 1.0f;
    res->memory = (void *)Heap_AllocFromTail(&gMem2Heap, 0x80000, 32);
    res->memorySize = 0x80000;
    res->allocator = 0;
    res->messageFlag = 0;
    res->backFlag = 1;
    if (((HomeMenu *)self)->wideScreen == 0) {
        res->adjustX = 1.0f;
        res->adjustY = 1.0f;
    } else {
        res->adjustX = 1.3684211f;
        res->adjustY = 1.0f;
    }
    if (((HomeMenu *)self)->tvFormat == 0) {
        res->frameDelta = 1.0f;
    } else {
        res->frameDelta = 1.2f;
    }
}
#pragma cplusplus reset

void HomeMenu_PrepareDraw(void *arg0) {
    GXClearVtxDesc();
    GXSetVtxAttrFmt(4, 9, 0, 4, 0);
    GXSetVtxAttrFmt(4, 0xB, 0, 1, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    if (gHomeMenuIconShown != 0) {
        ((HomeMenu *)arg0)->savedLighting = Gfx_IsLightingOn(Engine_GetGraphics());
        Gfx_SetLighting(Engine_GetGraphics(), 0);
    }
    GXSetNumChans(1);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0xFF, 0xFF, 4);
    GXSetTevOp(0, 4);
    GXSetBlendMode(0, 0, 0, 0);
    GXSetZMode(1, 3, 1);
    GXSetCurrentMtx(3);
}
typedef struct IconColor { u8 r, g, b, a; } IconColor;

#define GX_FIFO_S16 (*(volatile s16 *)0xCC008000)
/* Draws the "HOME button not available" icon with the given opacity and puts the renderer state back. */
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void HomeMenu_DrawBlockedIcon(void *self, u8 alpha) {
    void PSMTXIdentity(GfxMtx34 *);
    M2C_UNK GXSetTexCoordGen2(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    void GXLoadTexObj(void *, s32);
    void TPLGetGXTexObjFromPalette(void *, void *, s32);
    extern const u8 lbl_8031BEC0;
    extern const u8 lbl_8031BEC1;
    extern const u8 lbl_8031BEC2;
#define GFX (Engine_GetGraphics())
    GfxMtx34 view;
    u8 texObj[32];
    IconColor tevColor;
    IconColor color;
    f32 *material = (f32 *)Gfx_GetAmbientColor(GFX);
    s32 cullMode = Gfx_GetCullMode(GFX);
    u8 colorUpdate = Gfx_GetColorUpdate(GFX);
    u8 alphaUpdate = Gfx_GetAlphaUpdate(GFX);
    u8 zCompLoc = Gfx_GetZCompLoc(GFX) ? 1 : 0;
    u8 zEnable = Gfx_GetZCompare(GFX);
    s32 zFunc = Gfx_GetZFunc(GFX);
    u8 zUpdate = Gfx_GetZUpdate(GFX);
    s32 alphaComp0 = Gfx_GetAlphaComp0(GFX);
    u8 alphaRef0 = Gfx_GetAlphaRef0(GFX);
    s32 alphaOp = Gfx_GetAlphaOp(GFX);
    s32 alphaComp1 = Gfx_GetAlphaComp1(GFX);
    u8 alphaRef1 = Gfx_GetAlphaRef1(GFX);
    s32 blendType = Gfx_GetBlendType(GFX);
    s32 blendSrc = Gfx_GetBlendSrc(GFX);
    s32 blendDst = Gfx_GetBlendDst(GFX);
    s32 blendOp = Gfx_GetBlendOp(GFX);

    PSMTXIdentity(&view);
    GXLoadPosMtxImm(&view, 3);
    GXSetCurrentMtx(3);
    GXClearVtxDesc();
    GXSetVtxAttrFmt(5, 9, 0, 3, 0);
    GXSetVtxAttrFmt(5, 13, 1, 3, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(13, 1);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 60, 0, 125);
    GXSetNumTevStages(1);
    color.r = lbl_8031BEC0;
    color.g = lbl_8031BEC1;
    color.b = lbl_8031BEC2;
    color.a = alpha;
    tevColor = color;
    GXSetTevColor(1, &tevColor.r);
    GXSetTevOrder(0, 0, 0, 0xFF);
    GXSetTevColorIn(0, 15, 15, 15, 8);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 1, 4, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetBlendMode(1, 4, 5, 0);
    GXSetZMode(0, 3, 0);
    TPLGetGXTexObjFromPalette(((HomeMenu *)self)->iconPalette, texObj, 0);
    GXLoadTexObj(texObj, 0);
    GXBegin(0x80, 5, 4);
    GX_FIFO_S16 = -256;
    GX_FIFO_S16 = 132;
    GX_FIFO_S16 = 0;
    GX_FIFO_S16 = 1;
    GX_FIFO_S16 = -256;
    GX_FIFO_S16 = 188;
    GX_FIFO_S16 = 0;
    GX_FIFO_S16 = 0;
    GX_FIFO_S16 = -200;
    GX_FIFO_S16 = 188;
    GX_FIFO_S16 = 1;
    GX_FIFO_S16 = 0;
    GX_FIFO_S16 = -200;
    GX_FIFO_S16 = 132;
    GX_FIFO_S16 = 1;
    GX_FIFO_S16 = 1;
    Gfx_SetAmbientColor(GFX, material);
    Gfx_SetCullMode(GFX, cullMode);
    Gfx_SetColorUpdate(GFX, colorUpdate);
    Gfx_SetAlphaUpdate(GFX, alphaUpdate);
    Gfx_SetZCompLoc(GFX, zCompLoc);
    Gfx_SetZMode(GFX, zEnable, zFunc, zUpdate);
    Gfx_SetAlphaCompare(GFX, alphaComp0, alphaRef0, alphaOp, alphaComp1, alphaRef1);
    Gfx_SetBlendMode(GFX, blendType, blendSrc, blendDst, blendOp);
#undef GFX
}
#pragma pop
static inline f32 HomeMenu_ClampPosition(f32 v) {
    return v > 1.0f ? 1.0f : (v < -1.0f ? -1.0f : v);
}
const u8 lbl_8031BEC0 = 255;
const u8 lbl_8031BEC1 = 255;
const u8 lbl_8031BEC2 = 255;

s32 HomeMenu_MoveCursorByDpad(void *arg0, u32 buttons, f32 *stick) {
    switch (buttons & 0xC003) {
    case 1:
        stick[1] -= 0.03515625f;
        break;
    case 2:
        stick[0] -= 0.03515625f;
        break;
    case 0x4000:
        stick[1] += 0.03515625f;
        break;
    case 0x8000:
        stick[0] += 0.03515625f;
        break;
    case 3:
        stick[1] -= 0.0248589839f;
        stick[0] -= 0.0248589839f;
        break;
    case 0x8001:
        stick[1] -= 0.0248589839f;
        stick[0] += 0.0248589839f;
        break;
    case 0x4002:
        stick[1] += 0.0248589839f;
        stick[0] -= 0.0248589839f;
        break;
    case 0xC000:
        stick[1] += 0.0248589839f;
        stick[0] += 0.0248589839f;
        break;
    default:
        return 0;
    }
    stick[0] = HomeMenu_ClampPosition(stick[0]);
    stick[1] = HomeMenu_ClampPosition(stick[1]);
    return 1;
}

#pragma opt_propagation off
#pragma opt_propagation reset

HomeMenuFileData HomeMenuFiles_GetFile(HomeMenuFiles *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
MethodData gHomeMenuStates[4] = {
    { 0, -1, (void *)HomeMenu_UpdateFindFiles },
    { 0, -1, (void *)HomeMenu_UpdateWaitFiles },
    { 0, -1, (void *)HomeMenu_UpdateCreate },
    { 0, -1, (void *)HomeMenu_UpdateRun },
};
MethodData gHomeMenuDrawStates[2] = {
    { 0, -1, (void *)HomeMenu_DrawNone },
    { 0, -1, (void *)HomeMenu_Draw },
};
void *gHomeMenuVtable[4] = { 0, 0, (void *)HomeMenu_Destroy, 0 };
extern "C" void HomeMenu_UpdateFindFiles(PtmfHolder *arg0);
extern "C" void HomeMenu_UpdateWaitFiles(PtmfHolder *arg0);
extern "C" void HomeMenu_UpdateCreate(void *arg0);
extern "C" void HomeMenu_UpdateRun(void *arg0);
extern "C" void HomeMenu_DrawNone(void);
extern "C" void HomeMenu_Draw(void *arg0);

#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling 603
#pragma scheduling on
#pragma scheduling reset
#pragma scheduling reset
#pragma dont_inline reset

#pragma peephole on
#pragma peephole reset

#pragma dont_inline on

#pragma dont_inline on

extern u32 gHomeMenuSpeakerAlarm[12];
s32 lbl_8031AE20;
s8 gHomeMenuSpeakerOn[4];
s32 gHomeMenuIconShown;
s32 gHomeMenuOpen;
s8 gHomeMenuBlocked;
u8 gHomeMenuForcePress;
volatile s32 gHomeMenuDrawState;
s32 gHomeMenu;
HomeMenuSpeaker gHomeMenuSpeakers[4];

u32 gHomeMenuSpeakerAlarm[12];
