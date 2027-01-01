/* Functions from 0x80010C5C to 0x80010DEC. The compiler writes the last one: it gives the value of kEnd to the levels. */
#include "common.h"
#include "engine/file/flip_sprite.h"
#include "engine/file/surf.h"
#include "engine/gfx/types.h"

#pragma cplusplus on

/* The level of a step that does not use the motor: 0. The name of the constant is part of the compiled code, so it stays. */
struct Step80010D6C { static const f32 kEnd; };

/* A pad that is never pressed. */
struct NullPad {
    /* 0 */ void **vtbl;
    /* 4 */ s32 channel;
    /* 8 */ u8 rumblePaused;
};

extern "C" {
extern void Memory_Delete(void);
extern void *gNullPadVtable[];
extern RumbleStep gRumblePattern1[];
extern RumbleStep gRumblePattern2[];
extern RumbleStep gRumblePattern3[];
extern RumbleStep gRumblePattern4[];
extern RumbleStep gRumblePattern5[];
extern RumbleStep gRumblePattern6[];
extern RumbleStep gRumblePattern7[];
extern RumbleStep gRumblePattern8[];
extern RumbleStep gRumblePattern9[];
extern RumbleStep gRumblePatternLoop[];
extern RumbleStep gRumblePatternNone[];
extern RumblePattern gRumblePatterns[];

RumbleStep gRumblePatternNone[1] = { { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePattern1[2] = { { 2, 0.3333f }, { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePattern2[2] = { { 2, 0.6666f }, { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePattern3[2] = { { 2, 1.0f }, { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePattern4[2] = { { 4, 0.3333f }, { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePattern5[2] = { { 4, 0.6666f }, { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePattern6[2] = { { 4, 1.0f }, { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePattern7[2] = { { 10, 0.3333f }, { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePattern8[2] = { { 10, 0.6666f }, { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePattern9[2] = { { 10, 1.0f }, { 0, Step80010D6C::kEnd } };
RumbleStep gRumblePatternLoop[5] = { { 1, 0.5f }, { 12, Step80010D6C::kEnd }, { 1, 1.0f }, { 40, Step80010D6C::kEnd }, { 0, Step80010D6C::kEnd } };
RumblePattern gRumblePatterns[11] = {
    { 0, gRumblePatternNone },
    { 0, gRumblePattern1 },
    { 0, gRumblePattern2 },
    { 0, gRumblePattern3 },
    { 0, gRumblePattern4 },
    { 0, gRumblePattern5 },
    { 0, gRumblePattern6 },
    { 0, gRumblePattern7 },
    { 0, gRumblePattern8 },
    { 0, gRumblePattern9 },
    { 1, gRumblePatternLoop },
};
}

const f32 Step80010D6C::kEnd = 0.0f;

extern "C" {
void NullPad_Create(void *arg0) {
    ((NullPad *)arg0)->vtbl = gNullPadVtable;
    ((NullPad *)arg0)->channel = 0;
    ((NullPad *)arg0)->rumblePaused = 0;
}

int NullPad_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

void Pad_SetRumblePaused(void *arg0, signed char arg1) {
    ((NullPad *)arg0)->rumblePaused = arg1;
}

void *RumblePattern_Get(int arg0) {
    if (arg0 < 0 || (unsigned int)arg0 >= 11) {
        return 0;
    }
    return &gRumblePatterns[arg0];
}

void NullPad_StartRumblePattern(void) {
}

void NullPad_StartRumble(void) {
}

s32 NullPad_IsStickRepeating(void) { return 0; }

s32 NullPad_IsStickReleased(void) { return 0; }

s32 NullPad_IsStickPressed(void) { return 0; }

s32 NullPad_IsStickHeld(void) { return 0; }

s32 NullPad_IsButtonOrStickReleased(void) { return 0; }

s32 NullPad_IsButtonOrStickPressed(void) { return 0; }

s32 NullPad_IsButtonOrStickHeld(void) { return 0; }

f32 NullPad_GetPressure(void) { return 0.0f; }

f32 NullPad_GetAxis(void) { return 0.0f; }

s32 NullPad_IsReleased(void) { return 0; }

s32 NullPad_IsAnyReleased(void) { return 0; }

s32 NullPad_IsAnyPressed(void) { return 0; }

s32 NullPad_IsAnyHeld(void) { return 0; }

s32 fn_80010D5C(void) { return 0; }

s32 NullPad_IsKnownDevice(void) { return 0; }

void *gNullPadVtable[26] = {
    0, 0, (void *)NullPad_Destroy, (void *)NullPad_IsKnownDevice, (void *)fn_80010D5C, (void *)NullPad_IsHeld, (void *)NullPad_IsPressed,
    (void *)NullPad_IsReleased, (void *)NullPad_IsRepeating, (void *)NullPad_IsAnyHeld, (void *)NullPad_IsAnyPressed, (void *)NullPad_IsAnyReleased,
    (void *)NullPad_GetAxisWithDeadZone, (void *)NullPad_GetAxis, (void *)NullPad_GetPressure, (void *)NullPad_IsButtonOrStickHeld, (void *)NullPad_IsButtonOrStickPressed,
    (void *)NullPad_IsButtonOrStickReleased, (void *)NullPad_IsButtonOrStickRepeating, (void *)NullPad_IsStickHeld, (void *)NullPad_IsStickPressed, (void *)NullPad_IsStickReleased,
    (void *)NullPad_IsStickRepeating, (void *)NullPad_StartRumble, (void *)NullPad_StartRumblePattern, 0
};
}
