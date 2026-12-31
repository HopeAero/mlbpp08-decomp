/* Functions from 0x80010C5C to 0x80010DEC. The compiler writes the last one: it starts the times that come from kEnd. */
#include "common.h"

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
void fn_80010C5C(void *arg0) {
    *(void **)arg0 = lbl_80146530;
    *(int *)((char *)arg0 + 4) = 0;
    *((char *)arg0 + 8) = 0;
}

int fn_80010C78(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

void fn_80010CB8(void *arg0, signed char arg1) {
    *((char *)arg0 + 8) = arg1;
}

void *fn_80010CC0(int arg0) {
    unsigned char *base;
    int offset;
    if (arg0 < 0 || (unsigned int)arg0 >= 11) {
        return 0;
    }
    base = (unsigned char *)lbl_801464D8;
    offset = arg0;
    return base + (offset << 3);
}

void fn_80010CEC(void) {
}

void fn_80010CF0(void) {
}

s32 fn_80010CF4(void) { return 0; }

s32 fn_80010CFC(void) { return 0; }

s32 fn_80010D04(void) { return 0; }

s32 fn_80010D0C(void) { return 0; }

s32 fn_80010D14(void) { return 0; }

s32 fn_80010D1C(void) { return 0; }

s32 fn_80010D24(void) { return 0; }

f32 fn_80010D2C(void) { return 0.0f; }

f32 fn_80010D34(void) { return 0.0f; }

s32 fn_80010D3C(void) { return 0; }

s32 fn_80010D44(void) { return 0; }

s32 fn_80010D4C(void) { return 0; }

s32 fn_80010D54(void) { return 0; }

s32 fn_80010D5C(void) { return 0; }

s32 fn_80010D64(void) { return 0; }

extern void fn_8000AC50(void);
extern void fn_8000AC58(void);
extern void fn_8000AC60(void);
extern void fn_8000AC68(void);
extern void fn_8000AC70(void);
void *lbl_80146530[26] = {
    0, 0, (void *)fn_80010C78, (void *)fn_80010D64, (void *)fn_80010D5C, (void *)fn_8000AC68, (void *)fn_8000AC70,
    (void *)fn_80010D3C, (void *)fn_8000AC58, (void *)fn_80010D54, (void *)fn_80010D4C, (void *)fn_80010D44,
    (void *)fn_8000AC60, (void *)fn_80010D34, (void *)fn_80010D2C, (void *)fn_80010D24, (void *)fn_80010D1C,
    (void *)fn_80010D14, (void *)fn_8000AC50, (void *)fn_80010D0C, (void *)fn_80010D04, (void *)fn_80010CFC,
    (void *)fn_80010CF4, (void *)fn_80010CF0, (void *)fn_80010CEC, 0
};
}
