/* Functions from 0x0069FE0C to 0x006B1D34 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
int PitchSlot_Mirror();
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
  #pragma cplusplus reset
extern void Memory_Delete(void *);
extern void *NumberTextHolder_Access(void *);
extern void Window_ClearDrawLists(void);
extern void Window_FlushBatch(void);
#pragma cplusplus on
class Obj6A041C {
public:
    int pad;
};
typedef void (Obj6A041C::*Obj6A041CFn)();
#pragma cplusplus reset
extern void *SeasonPracticingPanelHolder_Access(void *);
extern void *SeasonPracticeArrowHolder_Destroy(void *, int);
#pragma cplusplus on
class Obj6A0A98 {
public:
    u8 pad0[0x38];
    int state;
};
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
#pragma cplusplus reset
#pragma cplusplus on
class Obj6A1254 {
public:
    u8 pad0[0x200];
    int state;
};
typedef void (Obj6A1254::*Obj6A1254Fn)();
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset
extern void Memory_Delete(void *);

extern void *WindowHolder_Access(void *);
extern void Window_AddPicture(void *, void *, void *, s32, s32);


#pragma cplusplus on
class Obj6A597C {
public:
    u8 pad0[4];
    u8 m4[0xF0];
    u16 mF4;
};
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);


extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset


#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
struct V6A34A4 { s32 a[4]; } __attribute__((aligned(16)));
struct D6A34A4 { s32 n; s32 ids[11]; u16 a, b; } __attribute__((aligned(16)));
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);


#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma opt_common_subs reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void NumberText_SetValue(void *, s32, s32, s32);


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off


#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

extern s32 *SeasonPracticeEntryList_GetEntry(void *);
void SeasonPracticeEntryList_GetEnd(void *, void *);
int SeasonPracticeEntryList_AreDifferent(void *, void *);

#pragma cplusplus on
struct Vec6A5D78 { f32 v[4]; } __attribute__((aligned(16)));
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" s32 SeasonPracticeRoster_HasPicked(u8 *);

#pragma cplusplus reset


void SeasonPracticeMen_SetCount();
int SeasonPracticeScene_GetMen(char *);
#pragma cplusplus  on
class V6A71B0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_6A71B0(void *p, s32 n) { ((V6A71B0 *)p)->v10(n); }
#pragma cplusplus reset
#define I(o) (*(s32 *)(((u8 *)self_) + (o)))
#define LST (((u8 *)self_) + *(s32 *)(((u8 *)self_) + 0x1944) * 0x18 + 0x9E4)
#define CUR(it) ((u16 *)*SeasonPracticeEntryList_GetEntry(it))
#define NE(it, e, l) (SeasonPracticeEntryList_AreDifferent(it, (SeasonPracticeEntryList_GetEnd(e, l), e)) != 0)
#define CLR ((void (*)(int, s32))SeasonPracticeMen_SetCount)(SeasonPracticeScene_GetMen((char *)I(0x1848)), 0)
#define OFF *(u16 *)(((u8 *)self_) + 0x9E0) = 0; I(0x1844) = 0;
#define HIDE if (((s32 (*)(u8 *))SeasonPracticeRoster_HasPicked)(((u8 *)self_) + 0x9DC) == 0) { V10_6A71B0(SeasonPracticingPanelHolder_Access(((u8 *)self_) + 0x1910), 0); }

#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


void SeasonPracticeEntryList_GetEnd(void *, void *);


#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset


extern void *lbl_1_data_1605C0[];

extern void SeasonPracticeArrowHolder_Init(int *, int);

#pragma cplusplus on
class Unk6A8774 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" Unk6A8774 *SeasonPracticeArrowHolder_Access(void *);
#pragma dont_inline on

#pragma cplusplus on
extern "C" void *WindowHolder_Access(void *);
extern "C" void *NumberTextHolder_Access(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void SeasonPracticeArrowHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
extern u32 lbl_1_data_1605AC;
extern u32 lbl_1_data_1605B0;

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw on
static s32 a6A8430 = 0x400ECEA0;
s32 lbl_1_data_1604FC[29] = { 0x0, 0x0, 0x400ED7B0, 0x400ED768, 0x400ED690, 0x400ED720, 0x400ED378, 0x400ED330, 0x400ED2E8, 0x400ED2A0, 0x400ED138, 0x400ED0F0, 0x400ED5B8, 0x400ED570, 0x400ED498, 0x400ED450, 0x400ED4E0, 0x400ED408, 0x400ED528, 0x400ED3C0, 0x400ED210, 0x400ED180, 0x400ED1C8, 0x400ED6D8, 0x400ED648, 0x400ED600, 0x400ED0A8, 0x400ED0A8, 0x400ED0A8 };
s32 lbl_1_data_160570[13] = { 0x0, 0x400EDCEC, 0x400EDC14, 0x400EDBCC, 0x400EDB84, 0x400EDB3C, 0x400EDAF4, 0x400EDCEC, 0x400EDDC4, 0x400EDD7C, 0x400EDD34, 0x400EDCA4, 0x400EDC5C };
s32 lbl_1_data_1605A4 = 0x400EC1D8;
s32 lbl_1_data_1605A8 = 0x400EC1DC;
extern u32 Player_GetPitchType(void *arg0, u32 arg1);
extern u8 Player_GetThrowingHand(void *arg0);
extern u8 Player_GetPitchLevel(void *arg0, u32 arg1);
void SeasonPracticePitchRow_ShowPitch(u8 *self, s32 b, void *c) {
    s32 y; s32 x;
    ((void (*)(void *))Window_ClearDrawLists)(WindowHolder_Access(self + 0xDC));
    self[0xE8] = ((u32 (*)(void *, u8))Player_GetPitchType)(c, b);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(WindowHolder_Access(self + 0xDC), 0x13A, a6A8430, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(WindowHolder_Access(self + 0xDC), 0x13A, lbl_1_data_1604FC[self[0xE8]], 0x13A, lbl_1_data_1605A4);
    if (((u8 (*)(void *))Player_GetThrowingHand)(c) == 1) {
        x = ((u8 (*)(u8))PitchSlot_Mirror)(b);
        ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(WindowHolder_Access(self + 0xDC), 0x13A, lbl_1_data_160570[x], 0x13A, lbl_1_data_1605A8);
    } else {
        ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(WindowHolder_Access(self + 0xDC), 0x13A, lbl_1_data_160570[b], 0x13A, lbl_1_data_1605A8);
    }
    {
        y = ((u8 (*)(void *, u8))Player_GetPitchLevel)(c, b);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xE0), y, 1, 0);
    }
    ((void (*)(void *))Window_FlushBatch)(WindowHolder_Access(self + 0xDC));
}
#pragma use_lmw_stmw reset

extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Math_CopyVec4_F118(void *, void *);
extern s32 lbl_1_data_1605B4[];

void SeasonPracticePitchRow_GetFirstPlace(void *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(buf, 0x13A, (*(u32 *)lbl_1_data_1605B4));
    Math_CopyVec4_F118(arg0, buf);
}

extern s32 lbl_1_data_1604F8[45];
extern s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
void SeasonPracticePitchRow_GetSpacing(f32 *arg0) {
    arg0[0] = SeasonLayout_GetMarkerWidth(0x13A, lbl_1_data_1604F8[47], lbl_1_data_1604F8[49]);
    arg0[1] = SeasonLayout_GetMarkerHeight(0x13A, lbl_1_data_1604F8[47], lbl_1_data_1604F8[48]);
}

u8 SeasonPracticePitchRow_GetPitchType(u8 *arg0) {
    return arg0[0xe8];
}

#pragma cplusplus on
extern "C" void SeasonPracticeArrow_Start(void);
#pragma cplusplus reset
void SeasonPracticePitchRow_StartArrow(u8 *arg0) {
    SeasonPracticeArrowHolder_Access(arg0 + 0xE4)->vf10(1);
    SeasonPracticeArrowHolder_Access(arg0 + 0xE4);
    SeasonPracticeArrow_Start();
}

void SeasonPracticePitchRow_HideArrow(u8 *arg0) {
    SeasonPracticeArrowHolder_Access(arg0 + 0xE4)->vf10(0);
}

void SeasonPracticeArrowHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeArrowHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" Unk6A8774 * SeasonPracticeArrowHolder_Get(void *arg0);
extern "C" Unk6A8774 * SeasonPracticeArrowHolder_Access(void *arg0) { return SeasonPracticeArrowHolder_Get(arg0); }
extern "C" Unk6A8774 *SeasonPracticeArrowHolder_Get(void *arg0) {
    return *(Unk6A8774 **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticeArrowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}

extern "C" void Screen_AttachNodeAt(void);
extern "C" void SeasonPracticePitchRow_Destroy(void);
extern "C" void SeasonPracticePitchRow_Build(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
u32 lbl_1_data_1605AC = 0x400ec1d4;
u32 lbl_1_data_1605B0 = 0x400ec1d0;
s32 lbl_1_data_1605B4[3] = { 0x400EC1E0, 0x400EC1E4, 0x400EC1E8 };
void *lbl_1_data_1605C0[34] = {
    0, 0, (void *)SeasonPracticePitchRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticePitchRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
