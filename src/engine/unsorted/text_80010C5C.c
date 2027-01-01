/* Functions from 0x80010C5C to 0x80010DEC. The compiler writes the last one: it starts the times that come from kEnd. */
#include "common.h"
#include "engine/file/flip_sprite.h"
#include "engine/file/surf.h"

#pragma cplusplus on

/* One step of a list; a list ends with { 0, kEnd }. */
struct Step80010D6C {
    s32 kind;
    f32 time;
    static const f32 kEnd;
};

struct StepList80010D6C {
    s32 unk0;
    Step80010D6C *steps;
};

extern "C" {
extern void Memory_Delete(void);
extern void *lbl_80146530[];
extern Step80010D6C lbl_80146420[];
extern Step80010D6C lbl_80146430[];
extern Step80010D6C lbl_80146440[];
extern Step80010D6C lbl_80146450[];
extern Step80010D6C lbl_80146460[];
extern Step80010D6C lbl_80146470[];
extern Step80010D6C lbl_80146480[];
extern Step80010D6C lbl_80146490[];
extern Step80010D6C lbl_801464A0[];
extern Step80010D6C lbl_801464B0[];
extern Step80010D6C lbl_8031AAB8[];
extern StepList80010D6C lbl_801464D8[];

Step80010D6C lbl_8031AAB8[1] = { { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_80146420[2] = { { 2, 0.3333f }, { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_80146430[2] = { { 2, 0.6666f }, { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_80146440[2] = { { 2, 1.0f }, { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_80146450[2] = { { 4, 0.3333f }, { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_80146460[2] = { { 4, 0.6666f }, { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_80146470[2] = { { 4, 1.0f }, { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_80146480[2] = { { 10, 0.3333f }, { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_80146490[2] = { { 10, 0.6666f }, { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_801464A0[2] = { { 10, 1.0f }, { 0, Step80010D6C::kEnd } };
Step80010D6C lbl_801464B0[5] = { { 1, 0.5f }, { 12, Step80010D6C::kEnd }, { 1, 1.0f }, { 40, Step80010D6C::kEnd }, { 0, Step80010D6C::kEnd } };
StepList80010D6C lbl_801464D8[11] = {
    { 0, lbl_8031AAB8 },
    { 0, lbl_80146420 },
    { 0, lbl_80146430 },
    { 0, lbl_80146440 },
    { 0, lbl_80146450 },
    { 0, lbl_80146460 },
    { 0, lbl_80146470 },
    { 0, lbl_80146480 },
    { 0, lbl_80146490 },
    { 0, lbl_801464A0 },
    { 1, lbl_801464B0 },
};
}

const f32 Step80010D6C::kEnd = 0.0f;

extern "C" {
void NullPad_Create(void *arg0) {
    *(void **)arg0 = lbl_80146530;
    *(int *)((char *)arg0 + 4) = 0;
    *((char *)arg0 + 8) = 0;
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
    *((char *)arg0 + 8) = arg1;
}

void *RumblePattern_Get(int arg0) {
    unsigned char *base;
    int offset;
    if (arg0 < 0 || (unsigned int)arg0 >= 11) {
        return 0;
    }
    base = (unsigned char *)lbl_801464D8;
    offset = arg0;
    return base + (offset << 3);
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

void *lbl_80146530[26] = {
    0, 0, (void *)NullPad_Destroy, (void *)NullPad_IsKnownDevice, (void *)fn_80010D5C, (void *)NullPad_IsHeld, (void *)NullPad_IsPressed,
    (void *)NullPad_IsReleased, (void *)NullPad_IsRepeating, (void *)NullPad_IsAnyHeld, (void *)NullPad_IsAnyPressed, (void *)NullPad_IsAnyReleased,
    (void *)NullPad_GetAxisWithDeadZone, (void *)NullPad_GetAxis, (void *)NullPad_GetPressure, (void *)NullPad_IsButtonOrStickHeld, (void *)NullPad_IsButtonOrStickPressed,
    (void *)NullPad_IsButtonOrStickReleased, (void *)NullPad_IsButtonOrStickRepeating, (void *)NullPad_IsStickHeld, (void *)NullPad_IsStickPressed, (void *)NullPad_IsStickReleased,
    (void *)NullPad_IsStickRepeating, (void *)NullPad_StartRumble, (void *)NullPad_StartRumblePattern, 0
};
}
