/* Functions from 0x80019660 to 0x8001A730. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/memory.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/gfx.h"

/* An empty name, shared by the kinds of render state, of texture and of model render. */
#pragma explicit_zero_data on
char gEmptyName[1] = "";
#pragma explicit_zero_data reset

#pragma cplusplus on
/* How a surface is drawn, and the renderer state it replaced (RenderState_Begin and RenderState_End). */
typedef struct RenderState {
    /* 00 */ void **vtbl;
    /* 04 */ u8 counted;                 /* RefObject_Release deletes it when nobody uses it */
    /* 08 */ s32 refCount;
    /* 0C */ char *name;
    /* 10 */ u8 locked : 1;              /* the setters do nothing: it is one of the shared states */
    u8 writesColor : 1;
    u8 testsDepth : 1;
    u8 writesDepth : 1;
    u8 blends : 1;
    u8 testsAlpha : 1;
    u8 lighting : 1;
    u8 oneSided : 1;
    /* 11 */ u8 fog : 1;
    u8 unkBit9 : 1;
    u8 unkBit10 : 1;
    s32 blendKind : 6;                   /* 0 normal, 1 additive */
    s32 depthKind : 8;                   /* 0 never, 1 less, 2 less or equal, 3 always */
    s32 unkBits25 : 7;
    /* 14 */ s32 alphaKind : 8;          /* the compare functions of GX, 0 to 7 */
    s32 unk15 : 24;
    /* 18 */ f32 alphaLimit;
    /* 1C */ bool savedZBeforeTexture;
    /* 20 */ s32 savedBlendMode;
    /* 24 */ s32 savedSourceFactor;
    /* 28 */ s32 savedDestinationFactor;
    /* 2C */ s32 savedLogicOperation;
    /* 30 */ bool savedColorWrite;
    /* 31 */ bool savedAlphaWrite;
    /* 32 */ u8 savedDepthTest;
    /* 34 */ s32 savedDepthCompare;
    /* 38 */ u8 savedDepthWrite;
    /* 3C */ s32 savedCullMode;
    /* 40 */ s32 savedAlphaCompare0;
    /* 44 */ u8 savedAlphaReference0;
    /* 48 */ s32 savedAlphaOperation;
    /* 4C */ s32 savedAlphaCompare1;
    /* 50 */ u8 savedAlphaReference1;
    /* 51 */ u8 savedTextured;
    /* 52 */ u8 savedVertexColor;
    /* 53 */ u8 savedLighting;
    /* 54 */ u8 savedFog;
} RenderState;
#pragma cplusplus reset

extern RenderState *gBlendedDepthWriteRenderState;
#pragma cplusplus on
/* its methods (gRenderStateVtable) */
class RenderStateMethods {
public:
    virtual void Release();
    virtual void QueryType();
    virtual void Destroy();
    virtual void Begin();
    virtual void End();
};
#pragma cplusplus reset
extern void **gCurrentRenderState;
extern s32 gRenderStateReuseCount;
extern s32 gRenderStateUseCount;


extern void *gRenderStateVtable[];
extern s32 gRenderStateCount;
extern RenderState *gLitRenderState;
extern RenderState *lbl_8031AB60;
extern RenderState *lbl_8031AB64;
extern RenderState *lbl_8031AB68;
extern RenderState *lbl_8031AB6C;
extern RenderState *gUnlitRenderState;
extern RenderState *gBlendedRenderState;
extern RenderState *gAlphaTestedRenderState;
extern RenderState *gAdditiveRenderState;
extern RenderState *gOverlayRenderState;
extern RenderState *gAdditiveOverlayRenderState;
RenderState *RenderState_Init(RenderState *);


#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma function_align 4
extern "C" intptr_t fn_80019660(intptr_t arg0, int arg1);
extern "C" void *RenderState_Destroy(RenderState *arg0, s32 arg1);
extern "C" void RenderState_Begin(RenderState *self);
extern "C" void RenderState_End(RenderState *self);
extern "C" void fn_8001A720(void);
extern "C" void fn_8001A724(void);
extern "C" s32 RenderState_QueryType(void);

#pragma pop


intptr_t fn_80019660(intptr_t arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void RenderState_Use(void **arg0) {
    gRenderStateUseCount += 1;
    if (gCurrentRenderState == arg0) {
        gRenderStateReuseCount += 1;
        return;
    }
    if ((intptr_t)gCurrentRenderState != 0) {
        ((RenderStateMethods *)gCurrentRenderState)->End();
    }
    gCurrentRenderState = arg0;
    if ((intptr_t)arg0 != 0) {
        ((RenderStateMethods *)arg0)->Begin();
    }
}
#pragma cplusplus reset
RenderState *RenderState_GetLit(void) {
    extern RenderState *gLitRenderState;
    RenderState *state;

    if (gLitRenderState == NULL) {
        state = Memory_New(sizeof(RenderState));
        if (state != NULL) {
            state = RenderState_Init(state);
        }
        if (state != NULL) {
            state->counted = 1;
            state->refCount += 1;
        }
        gLitRenderState = state;
        if (state == NULL) {
            return NULL;
        }
        if (!state->locked) {
            state->lighting = 1;
        }
        gLitRenderState->locked = 1;
    } else {
        gLitRenderState->refCount += 1;
    }
    return gLitRenderState;
}

RenderState *RenderState_GetUnlit(void) {
    extern RenderState *gUnlitRenderState;
    RenderState *state;

    if (gUnlitRenderState == NULL) {
        state = Memory_New(sizeof(RenderState));
        if (state != NULL) {
            state = RenderState_Init(state);
        }
        if (state != NULL) {
            state->counted = 1;
            state->refCount += 1;
        }
        gUnlitRenderState = state;
        if (state == NULL) {
            return NULL;
        }
        if (!state->locked) {
            state->lighting = 0;
        }
        gUnlitRenderState->locked = 1;
    } else {
        gUnlitRenderState->refCount += 1;
    }
    return gUnlitRenderState;
}

RenderState *RenderState_GetBlended(void) {
    extern RenderState *gBlendedRenderState;
    RenderState *state;

    if (gBlendedRenderState == NULL) {
        state = Memory_New(sizeof(RenderState));
        if (state != NULL) {
            state = RenderState_Init(state);
        }
        if (state != NULL) {
            state->counted = 1;
            state->refCount += 1;
        }
        gBlendedRenderState = state;
        if (state == NULL) {
            return NULL;
        }
        if (!state->locked) {
            state->lighting = 0;
        }
        if (!gBlendedRenderState->locked) {
            gBlendedRenderState->writesDepth = 0;
        }
        if (!gBlendedRenderState->locked) {
            gBlendedRenderState->blends = 1;
        }
        gBlendedRenderState->locked = 1;
    } else {
        gBlendedRenderState->refCount += 1;
    }
    return gBlendedRenderState;
}

RenderState *RenderState_GetBlendedDepthWrite(void) {
    extern RenderState *gBlendedDepthWriteRenderState;
    RenderState *state;

    if (gBlendedDepthWriteRenderState == NULL) {
        state = Memory_New(sizeof(RenderState));
        if (state != NULL) {
            state = RenderState_Init(state);
        }
        if (state != NULL) {
            state->counted = 1;
            state->refCount += 1;
        }
        gBlendedDepthWriteRenderState = state;
        if (state == NULL) {
            return NULL;
        }
        if (!state->locked) {
            state->lighting = 0;
        }
        if (!gBlendedDepthWriteRenderState->locked) {
            gBlendedDepthWriteRenderState->blends = 1;
        }
        if (!gBlendedDepthWriteRenderState->locked) {
            gBlendedDepthWriteRenderState->writesDepth = 1;
        }
        if (!gBlendedDepthWriteRenderState->locked) {
            gBlendedDepthWriteRenderState->testsDepth = 1;
        }
        gBlendedDepthWriteRenderState->locked = 1;
    } else {
        gBlendedDepthWriteRenderState->refCount += 1;
    }
    return gBlendedDepthWriteRenderState;
}

RenderState *RenderState_GetAlphaTested(void) {
    extern RenderState *gAlphaTestedRenderState;
    RenderState *state;

    if (gAlphaTestedRenderState == NULL) {
        state = Memory_New(sizeof(RenderState));
        if (state != NULL) {
            state = RenderState_Init(state);
        }
        if (state != NULL) {
            state->counted = 1;
            state->refCount += 1;
        }
        gAlphaTestedRenderState = state;
        if (state == NULL) {
            return NULL;
        }
        if (!state->locked) {
            state->lighting = 0;
        }
        if (!gAlphaTestedRenderState->locked) {
            gAlphaTestedRenderState->testsAlpha = 1;
        }
        if (!gAlphaTestedRenderState->locked) {
            gAlphaTestedRenderState->alphaLimit = 0.5f;
        }
        gAlphaTestedRenderState->locked = 1;
    } else {
        gAlphaTestedRenderState->refCount += 1;
    }
    return gAlphaTestedRenderState;
}

RenderState *RenderState_GetAdditive(void) {
    extern RenderState *gAdditiveRenderState;
    RenderState *state;

    if (gAdditiveRenderState == NULL) {
        state = Memory_New(sizeof(RenderState));
        if (state != NULL) {
            state = RenderState_Init(state);
        }
        if (state != NULL) {
            state->counted = 1;
            state->refCount += 1;
        }
        gAdditiveRenderState = state;
        if (state == NULL) {
            return NULL;
        }
        if (!state->locked) {
            state->lighting = 0;
        }
        if (!gAdditiveRenderState->locked) {
            gAdditiveRenderState->blends = 1;
        }
        if (!gAdditiveRenderState->locked) {
            gAdditiveRenderState->blendKind = 1;
        }
        gAdditiveRenderState->locked = 1;
    } else {
        gAdditiveRenderState->refCount += 1;
    }
    return gAdditiveRenderState;
}

RenderState *RenderState_GetOverlay(void) {
    extern RenderState *gOverlayRenderState;
    RenderState *state;

    if (gOverlayRenderState == NULL) {
        state = Memory_New(sizeof(RenderState));
        if (state != NULL) {
            state = RenderState_Init(state);
        }
        if (state != NULL) {
            state->counted = 1;
            state->refCount += 1;
        }
        gOverlayRenderState = state;
        if (state == NULL) {
            return NULL;
        }
        if (!state->locked) {
            state->lighting = 0;
        }
        if (!gOverlayRenderState->locked) {
            gOverlayRenderState->testsDepth = 0;
        }
        if (!gOverlayRenderState->locked) {
            gOverlayRenderState->writesDepth = 0;
        }
        if (!gOverlayRenderState->locked) {
            gOverlayRenderState->testsAlpha = 0;
        }
        if (!gOverlayRenderState->locked) {
            gOverlayRenderState->fog = 0;
        }
        if (!gOverlayRenderState->locked) {
            gOverlayRenderState->blends = 1;
        }
        if (!gOverlayRenderState->locked) {
            gOverlayRenderState->blendKind = 0;
        }
        gOverlayRenderState->locked = 1;
    } else {
        gOverlayRenderState->refCount += 1;
    }
    return gOverlayRenderState;
}

RenderState *RenderState_GetAdditiveOverlay(void) {
    extern RenderState *gAdditiveOverlayRenderState;
    RenderState *state;

    if (gAdditiveOverlayRenderState == NULL) {
        state = Memory_New(sizeof(RenderState));
        if (state != NULL) {
            state = RenderState_Init(state);
        }
        if (state != NULL) {
            state->counted = 1;
            state->refCount += 1;
        }
        gAdditiveOverlayRenderState = state;
        if (state == NULL) {
            return NULL;
        }
        if (!state->locked) {
            state->lighting = 0;
        }
        if (!gAdditiveOverlayRenderState->locked) {
            gAdditiveOverlayRenderState->testsDepth = 0;
        }
        if (!gAdditiveOverlayRenderState->locked) {
            gAdditiveOverlayRenderState->writesDepth = 0;
        }
        if (!gAdditiveOverlayRenderState->locked) {
            gAdditiveOverlayRenderState->testsAlpha = 0;
        }
        if (!gAdditiveOverlayRenderState->locked) {
            gAdditiveOverlayRenderState->fog = 0;
        }
        if (!gAdditiveOverlayRenderState->locked) {
            gAdditiveOverlayRenderState->blends = 1;
        }
        if (!gAdditiveOverlayRenderState->locked) {
            gAdditiveOverlayRenderState->blendKind = 1;
        }
        gAdditiveOverlayRenderState->locked = 1;
    } else {
        gAdditiveOverlayRenderState->refCount += 1;
    }
    return gAdditiveOverlayRenderState;
}

RenderState *RenderState_Create(void) {
    RenderState *state;

    state = Memory_New(sizeof(RenderState));
    if (state != NULL) {
        state = RenderState_Init(state);
    }
    if (state != NULL) {
        state->counted = 1;
        state->refCount += 1;
    }
    return state;
}

void RenderState_SetColorWrite(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->writesColor = arg1;
    }
}

void RenderState_SetDepthTest(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->testsDepth = arg1;
    }
}

void RenderState_SetDepthCompare(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->depthKind = arg1;
    }
}

s32 RenderState_GetDepthCompare(RenderState *arg0) {
    return arg0->depthKind;
}

void RenderState_SetDepthWrite(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->writesDepth = arg1;
    }
}

void RenderState_SetBlend(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->blends = arg1;
    }
}

void RenderState_SetBlendMode(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->blendKind = arg1;
    }
}

void RenderState_SetAlphaTest(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->testsAlpha = arg1;
    }
}

void RenderState_SetAlphaCompare(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->alphaKind = arg1;
    }
}

void RenderState_SetAlphaReference(RenderState *arg0, f32 farg0) {
    if (!arg0->locked) {
        arg0->alphaLimit = farg0;
    }
}

void RenderState_SetLighting(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->lighting = arg1;
    }
}

void RenderState_SetFog(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->fog = arg1;
    }
}

void RenderState_SetCulling(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->oneSided = arg1;
    }
}

void fn_80019FE8(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->unkBit9 = arg1;
    }
}

void fn_8001A004(RenderState *arg0, s32 arg1) {
    if (!arg0->locked) {
        arg0->unkBit10 = arg1;
    }
}

RenderState *RenderState_Init(RenderState *arg0) {
    arg0->counted = 0;
    arg0->refCount = 0;
    arg0->name = gEmptyName;
    arg0->vtbl = gRenderStateVtable;
    gRenderStateCount++;
    arg0->locked = 0;
    arg0->writesColor = 1;
    arg0->testsDepth = 1;
    arg0->writesDepth = 1;
    arg0->blends = 0;
    arg0->testsAlpha = 0;
    arg0->lighting = 0;
    arg0->oneSided = 0;
    arg0->fog = 0;
    arg0->unkBit9 = 0;
    arg0->unkBit10 = 1;
    arg0->depthKind = 2;
    arg0->alphaKind = 4;
    arg0->alphaLimit = 0.0f;
    arg0->blendKind = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *RenderState_Destroy(RenderState *arg0, s32 arg1) {
    if ((intptr_t)arg0 != 0) {
        arg0->vtbl = gRenderStateVtable;
        if (gLitRenderState == arg0) {
            gLitRenderState = 0;
        } else if (lbl_8031AB60 == arg0) {
            lbl_8031AB60 = 0;
        } else if (lbl_8031AB64 == arg0) {
            lbl_8031AB64 = 0;
        } else if (lbl_8031AB68 == arg0) {
            lbl_8031AB68 = 0;
        } else if (lbl_8031AB6C == arg0) {
            lbl_8031AB6C = 0;
        } else if (gUnlitRenderState == arg0) {
            gUnlitRenderState = 0;
        } else if (gBlendedRenderState == arg0) {
            gBlendedRenderState = 0;
        } else if (gBlendedDepthWriteRenderState == arg0) {
            gBlendedDepthWriteRenderState = 0;
        } else if (gAlphaTestedRenderState == arg0) {
            gAlphaTestedRenderState = 0;
        } else if (gAdditiveRenderState == arg0) {
            gAdditiveRenderState = 0;
        } else if (gOverlayRenderState == arg0) {
            gOverlayRenderState = 0;
        } else if (gAdditiveOverlayRenderState == arg0) {
            gAdditiveOverlayRenderState = 0;
        }
        if ((void *)gCurrentRenderState == arg0) {
            ((RenderStateMethods *)gCurrentRenderState)->End();
            gCurrentRenderState = 0;
        }
        gRenderStateCount -= 1;
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
extern "C" {
}
extern "C" void RenderState_Begin(RenderState *self) {
    s32 writesDepth = self->writesDepth;
    self->savedZBeforeTexture = Gfx_GetZCompLoc(gGraphics);
    self->savedBlendMode = Gfx_GetBlendType(gGraphics);
    self->savedSourceFactor = Gfx_GetBlendSrc(gGraphics);
    self->savedDestinationFactor = Gfx_GetBlendDst(gGraphics);
    self->savedLogicOperation = Gfx_GetBlendOp(gGraphics);
    self->savedColorWrite = Gfx_GetColorUpdate(gGraphics);
    self->savedAlphaWrite = Gfx_GetAlphaUpdate(gGraphics);
    self->savedDepthTest = Gfx_GetZCompare(gGraphics);
    self->savedDepthCompare = Gfx_GetZFunc(gGraphics);
    self->savedDepthWrite = Gfx_GetZUpdate(gGraphics);
    self->savedCullMode = Gfx_GetCullMode(gGraphics);
    self->savedAlphaCompare0 = Gfx_GetAlphaComp0(gGraphics);
    self->savedAlphaReference0 = Gfx_GetAlphaRef0(gGraphics);
    self->savedAlphaOperation = Gfx_GetAlphaOp(gGraphics);
    self->savedAlphaCompare1 = Gfx_GetAlphaComp1(gGraphics);
    self->savedAlphaReference1 = Gfx_GetAlphaRef1(gGraphics);
    self->savedTextured = Gfx_IsTextured(gGraphics);
    self->savedVertexColor = Gfx_IsVertexColorOn(gGraphics);
    self->savedLighting = Gfx_IsLightingOn(gGraphics);
    self->savedFog = Gfx_IsFogEnabled(gGraphics);
    if (self->blends || self->testsAlpha) {
        Gfx_SetZCompLoc(gGraphics, 0);
    } else {
        Gfx_SetZCompLoc(gGraphics, 1);
    }
    if (self->blends) {
        switch (self->blendKind) {
        case 0:
            Gfx_SetBlendMode(gGraphics, 1, 4, 5, 0);
            break;
        case 1:
            Gfx_SetBlendMode(gGraphics, 1, 4, 1, 0);
            break;
        }
    } else {
        Gfx_SetBlendMode(gGraphics, 0, 1, 0, 0);
    }
    if (self->writesColor) {
        Gfx_SetColorUpdate(gGraphics, 1);
        Gfx_SetAlphaUpdate(gGraphics, 1);
    } else {
        Gfx_SetColorUpdate(gGraphics, 0);
        Gfx_SetAlphaUpdate(gGraphics, 0);
    }
    if (self->testsDepth) {
        s32 compare = 4;
        switch (self->depthKind) {
        case 0: compare = 0; break;
        case 1: compare = 1; break;
        case 2: compare = 3; break;
        case 3: compare = 7; break;
        }
        Gfx_SetZMode(gGraphics, 1, compare, writesDepth);
    } else if (writesDepth) {
        Gfx_SetZMode(gGraphics, 1, 7, 1);
    } else {
        Gfx_SetZMode(gGraphics, 0, 0, 0);
    }
    if (self->oneSided) {
        Gfx_SetCullMode(gGraphics, 2);
    } else {
        Gfx_SetCullMode(gGraphics, 0);
    }
    if (self->testsAlpha) {
        s32 compare = 0;
        switch (self->alphaKind) {
        case 0: compare = 0; break;
        case 1: compare = 1; break;
        case 2: compare = 2; break;
        case 3: compare = 3; break;
        case 4: compare = 4; break;
        case 5: compare = 5; break;
        case 6: compare = 6; break;
        case 7: compare = 7; break;
        }
        Gfx_SetAlphaCompare(gGraphics, compare, (u8)(s32)(255.5f * self->alphaLimit), 1, 0, 255);
    } else {
        Gfx_SetAlphaCompare(gGraphics, 7, 255, 1, 7, 255);
    }
    Gfx_SetTextured(gGraphics, 1);
    Gfx_SetVertexColor(gGraphics, 0);
    Gfx_SetLighting(gGraphics, (u8)self->lighting);
    Gfx_SetFogEnable(gGraphics, (u8)self->fog);
}
#pragma cplusplus reset
#pragma pop

void RenderState_End(RenderState *self) {
    Gfx_SetZCompLoc(gGraphics, self->savedZBeforeTexture);
    Gfx_SetBlendMode(gGraphics, self->savedBlendMode, self->savedSourceFactor, self->savedDestinationFactor, self->savedLogicOperation);
    Gfx_SetColorUpdate(gGraphics, self->savedColorWrite);
    Gfx_SetAlphaUpdate(gGraphics, self->savedAlphaWrite);
    Gfx_SetZMode(gGraphics, self->savedDepthTest, self->savedDepthCompare, self->savedDepthWrite);
    Gfx_SetCullMode(gGraphics, self->savedCullMode);
    Gfx_SetAlphaCompare(gGraphics, self->savedAlphaCompare0, self->savedAlphaReference0, self->savedAlphaOperation, self->savedAlphaCompare1, self->savedAlphaReference1);
    Gfx_SetTextured(gGraphics, self->savedTextured);
    Gfx_SetVertexColor(gGraphics, self->savedVertexColor);
    Gfx_SetLighting(gGraphics, self->savedLighting);
    Gfx_SetFogEnable(gGraphics, self->savedFog);
}

void fn_8001A720(void) {

}

void fn_8001A724(void) {

}

s32 RenderState_QueryType(void) { return 0; }

void *lbl_80146920[5] = { 0, 0, (void *)fn_80019660, (void *)fn_8001A724, (void *)fn_8001A720 };
void *gRenderStateVtable[7] = {
    0, 0, (void *)RefObject_Release, (void *)RenderState_QueryType, (void *)RenderState_Destroy, (void *)RenderState_Begin, (void *)RenderState_End
};
RenderState *gAdditiveOverlayRenderState;
RenderState *gOverlayRenderState;
RenderState *gAdditiveRenderState;
RenderState *gAlphaTestedRenderState;
RenderState *gBlendedDepthWriteRenderState;
RenderState *gBlendedRenderState;
RenderState *gUnlitRenderState;
RenderState *lbl_8031AB6C;
RenderState *lbl_8031AB68;
RenderState *lbl_8031AB64;
RenderState *lbl_8031AB60;
RenderState *gLitRenderState;
s32 gRenderStateUseCount;
s32 gRenderStateReuseCount;
void ** gCurrentRenderState;
s32 gRenderStateCount;
u32 lbl_8031AB48;
