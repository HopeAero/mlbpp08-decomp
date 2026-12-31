/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Pane_Destroy(void *, s32);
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
#pragma cplusplus reset
extern void *lbl_1_data_95E8[16];
extern void Screen_AttachNode(void *, s32);
extern void PracticeHelp_Build(void *);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern s32 Input_GetControllerType(s32);
extern void *Memory_New(u32);
void Pane_Create(void *);
void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void*);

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


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


#pragma cplusplus reset


void Pane_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
void Memory_Delete(void *);
#pragma cplusplus on
class V8AFF4 { public: virtual ~V8AFF4(); };
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset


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


extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void *SurfBuilder_Build(void *, s32);
#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);

#pragma cplusplus reset


#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset


/* Creates the reminder of the buttons in fielding and baserunning practice. */
void *PracticeHelp_New(void *arg0) {
    void *p = Memory_New(0x1E0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = lbl_1_data_95E8;
        *(s32 *)((u8 *)p + 0xDC) = 0;
        Picture_Create((u8 *)p + 0xE0);
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, (s32)arg0);
    PracticeHelp_Build(p);
    return p;
}

#pragma cplusplus on
#pragma function_align 4
/* Frees the reminder of the buttons of a practice. */
extern "C" void *PracticeHelp_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((u8 *)arg0 + 0xDC);
        *(void **)arg0 = lbl_1_data_95E8;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4
extern void Pane_SetRoot(void *, s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
s32 Practice_IsFielding(void);
s32 Practice_IsBaserunning(void);
s32 Input_GetButtonPicture(s32, s32);
/* Puts the picture of the reminder, with the button of the controller in use. */
void PracticeHelp_Build(void *arg0) {
    u8 *p = arg0;

    *(void **)(p + 0xDC) = SurfBuilder_Create(0x40);
    Screen_AttachNode(p + 0xE0, (s32)p);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0xE0, 0);
    if (((s32 (*)(void))Practice_IsFielding)()) {
        if (Input_GetControllerType(0) == 3) {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(*(void **)(p + 0xDC), 0x1C8, 0x400298AC);
            ((void (*)(void *, s32, s32, s32, s32))SurfBuilder_AddFromFileAtPlace)(*(void **)(p + 0xDC), 0x1F, 0x400A8670, 0x1C8, 0x40029444);
        } else {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(*(void **)(p + 0xDC), 0x1C8, 0x400297D4);
            ((void (*)(void *, s32, s32, s32, s32))SurfBuilder_AddFromFileAtPlace)(*(void **)(p + 0xDC), 0x1F, ((s32 (*)(s32, s32))Input_GetButtonPicture)(0xD, 0), 0x1C8, 0x4002943C);
        }
        Picture_SetData(p + 0xE0, SurfBuilder_Build(*(void **)(p + 0xDC), 1));
    } else if (((s32 (*)(void))Practice_IsBaserunning)()) {
        if (Input_GetControllerType(0) == 3) {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(*(void **)(p + 0xDC), 0x1CA, 0x40000510);
            ((void (*)(void *, s32, s32, s32, s32))SurfBuilder_AddFromFileAtPlace)(*(void **)(p + 0xDC), 0x1F, ((s32 (*)(s32, s32))Input_GetButtonPicture)(0xC, 0), 0x1CA, 0x400000A4);
        } else {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(*(void **)(p + 0xDC), 0x1CA, 0x400004A4);
            ((void (*)(void *, s32, s32, s32, s32))SurfBuilder_AddFromFileAtPlace)(*(void **)(p + 0xDC), 0x1F, ((s32 (*)(s32, s32))Input_GetButtonPicture)(0xC, 0), 0x1CA, 0x400000A0);
        }
        Picture_SetData(p + 0xE0, SurfBuilder_Build(*(void **)(p + 0xDC), 1));
    }
}
#pragma cplusplus reset
#pragma function_align reset

extern void Pane_TryCast(void);
extern void Node_SetVisible(void);
extern void Pane_Draw(void);
extern void Pane_Update(void);
extern void Node_DrawEntry(void);
extern void Screen_AttachNodeAt(void);
extern void Node_DrawChildren(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void Pane_GetLocalRect(void);

void *lbl_1_data_95E8[16] = {
    0, 0, (void *)PracticeHelp_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};


