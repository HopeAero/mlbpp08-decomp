/* CountPanel and Team. Code from 0x1B1DF8 to 0x1B226C of ovl_main. */
#include "common.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/count_panel_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void CountPanel_Build(void *);
void *CountPanel_Destroy(u8 *, s32);
s32 Team_CountRetiredNumbers(s32);
#ifdef __cplusplus
}
#endif
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern void __construct_array(void *, void *, void *, s32, s32);

extern void *CountPanel_Create(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on
struct VObj1B1FFC {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, s32);
};
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern const s32 gRetiredNumbers[];
extern "C" const s32 gRetiredNumbers[];

#pragma function_align 4
/* Counts the uniform numbers a club has retired. */
extern "C" s32 Team_CountRetiredNumbers(s32 x)
{
    s32 count = 0;
    s32 i;
    if ((u32)(x - 1) <= 0x1d) {
        for (i = 0; i < 147; i++) {
            s32 v = gRetiredNumbers[i * 2];
            if (x == v || v == 0) {
                count++;
            }
        }
    } else {
        count = 1;
    }
    return count;
}

#pragma cplusplus reset
#pragma scheduling once
/* Gives the list of uniform numbers a club has retired. */
extern "C" void Team_GetRetiredNumbers(s32 k, s32 *out) {
    typedef struct { s32 a, b; } R;
    s32 i;
    if (k >= 1 && k <= 30) {
        for (i = 0; i < 147; i++) {
            if (k == ((R *)gRetiredNumbers)[i].a || ((R *)gRetiredNumbers)[i].a == 0) {
                *out++ = ((R *)gRetiredNumbers)[i].b;
            }
        }
    } else {
        *out = 42;
    }
}

#pragma scheduling reset

/* Makes the panel with strikes, balls, outs and the time of the match, and puts it on a screen. */
extern "C" VObj1B1FFC *CountPanel_Add(void *arg0, s32 arg1) {
    VObj1B1FFC *p = (VObj1B1FFC *)Memory_NewInHeap(0x900, 1);
    if (p != 0) {
        p = (VObj1B1FFC *)CountPanel_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    p->vf20(arg0, -1);
    CountPanel_Build(p);
    return p;
}

extern u8 lbl_1_data_40E88[64];
#pragma cplusplus on
class VDel1B2154 { public: virtual void vf08(s32); };
#pragma cplusplus reset
/* Sets up the panel with strikes, balls and outs. */
extern "C" void *CountPanel_Create(void *arg0, s32 arg1) {
    Pane_Create(arg0);
    ((CountPanel *)arg0)->unk0 = lbl_1_data_40E88;
    ((CountPanel *)arg0)->unkDC = arg1;
    *(s32 *)&((CountPanel *)arg0)->images = 0;
    Picture_Create(((CountPanel *)arg0)->picture);
    __construct_array(((CountPanel *)arg0)->obj1F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((CountPanel *)arg0)->obj3F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(((CountPanel *)arg0)->obj6F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    *(s32 *)&((CountPanel *)arg0)->numberText = 0;
    return arg0;
}

/* Frees the panel with strikes, balls and outs. */
extern "C" void *CountPanel_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel1B2154 *p = (VDel1B2154 *)((CountPanel *)arg0)->images;
        ((CountPanel *)arg0)->unk0 = lbl_1_data_40E88;
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDel1B2154 **)&((CountPanel *)arg0)->images = 0;
        }
        p = (VDel1B2154 *)((CountPanel *)arg0)->numberText;
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDel1B2154 **)&((CountPanel *)arg0)->numberText = 0;
        }
        __destroy_arr(((CountPanel *)arg0)->obj6F0, Picture_Destroy, 0x100, 2);
        __destroy_arr(((CountPanel *)arg0)->obj3F0, Picture_Destroy, 0x100, 3);
        __destroy_arr(((CountPanel *)arg0)->obj1F0, Picture_Destroy, 0x100, 2);
        Picture_Destroy(((CountPanel *)arg0)->picture, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* The retired numbers: pairs of team and number. */
const s32 gRetiredNumbers[294] = {
    0, 42, 1, 4, 1, 5, 1, 8, 1, 20, 1, 22, 1, 33, 2, 1, 2, 4, 2, 8,
    2, 9, 2, 27, 3, 1, 3, 3, 3, 4, 3, 5, 3, 7, 3, 8, 3, 9, 3, 10,
    3, 15, 3, 16, 3, 23, 3, 32, 3, 37, 3, 44, 3, 49, 4, 12, 6, 2, 6, 3,
    6, 4, 6, 9, 6, 11, 6, 16, 6, 19, 6, 72, 7, 3, 7, 5, 7, 14, 7, 18,
    7, 19, 7, 21, 8, 2, 8, 5, 8, 6, 8, 16, 8, 23, 9, 5, 9, 10, 9, 20,
    10, 3, 10, 6, 10, 14, 10, 29, 10, 34, 11, 11, 11, 26, 11, 29, 11, 30, 11, 50,
    12, 9, 12, 27, 12, 34, 12, 43, 14, 26, 14, 34, 15, 3, 15, 21, 15, 35, 15, 41,
    15, 44, 16, 5, 17, 14, 17, 37, 17, 41, 18, 1, 18, 14, 18, 20, 18, 32, 18, 36,
    19, 8, 19, 10, 19, 30, 20, 10, 20, 14, 20, 23, 20, 26, 21, 1, 21, 5, 21, 8,
    21, 10, 21, 13, 21, 18, 21, 20, 21, 24, 22, 5, 22, 24, 22, 25, 22, 32, 22, 33,
    22, 34, 22, 40, 22, 49, 23, 4, 23, 19, 23, 34, 23, 44, 24, 1, 24, 4, 24, 8,
    24, 9, 24, 11, 24, 20, 24, 21, 24, 33, 24, 40, 25, 1, 25, 2, 25, 6, 25, 9,
    25, 14, 25, 17, 25, 20, 25, 45, 25, 85, 28, 1, 28, 2, 28, 4, 28, 19, 28, 20,
    28, 24, 28, 32, 28, 39, 28, 53, 29, 6, 29, 19, 29, 31, 29, 35, 30, 3, 30, 4,
    30, 11, 30, 24, 30, 27, 30, 30, 30, 36, 30, 44, 146, 255
};
