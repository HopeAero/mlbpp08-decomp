/* Functions from 0x005A6190 to 0x005A8B7C of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern u8 lbl_1_data_14E00C[12];
#pragma cplusplus on
class V5A8A04 {
public:
    virtual void vf08(s32);
};
struct L5A8A04 { s32 unk0; s32 unk4; };
struct H5A8A04 {
    void *vtbl;
    V5A8A04 *obj;
};
struct O5A8A04 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    H5A8A04 holder;
    L5A8A04 *link;
};
#pragma cplusplus reset

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];
extern __declspec(section ".data") s32 gGameModeParts;
extern void *memset(void *, int, unsigned long);
typedef struct E5A6190 { u8 b[0x28]; } E5A6190;
extern int memcmp(const void *, const void *, unsigned long);
extern unsigned int lbl_1_data_14DE24[4];
extern void *gGameState;
extern void *Defense_GetCustomFormation(void *, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void Pane_Draw(void *);
extern void *Picture_AddEmpty(void);
extern void *Window_New(void *);
extern void Pane_SetRoot(void *, int);
extern void Window_AddPictureArray(void *, int, int, int, int, int);
extern int lbl_1_data_14DE60[];
extern int lbl_1_data_14DE78[];
extern int lbl_1_data_14DE90[];
static const struct { int *p; int n; } lbl_1_rodata_3C578[4] = { { lbl_1_data_14DE60, 5 }, { lbl_1_data_14DE60, 5 }, { lbl_1_data_14DE78, 6 }, { lbl_1_data_14DE90, 3 } };
#pragma cplusplus on
struct V5A7008 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Obj5A7008 {
    char pad0[0xF4]; void *mF4; V5A7008 *mF8[4]; s32 m108;
    void fn5A70A8();
};
typedef void (Obj5A7008::*Obj5A7008Fn)();
extern void *lbl_1_data_14DEC8[];
#pragma cplusplus reset
extern int Memory_Delete(void *);
void CleanupList_ClearLinks(void *);
extern void *CleanupList_GetEntry(void *);
extern void *CleanupList_MoveNext(void *);
extern void *CleanupList_DestroyLink(void *, int);
extern void *Memory_NewInHeap(s32, s32);
extern void *Memory_New(u32);
extern void *Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_14DEE0[];
extern f32 lbl_1_data_14DEB8[4];
extern f32 lbl_1_data_14DEB4;
extern void Pane_SetScaleXY(void *, f32, f32);
extern int TextWindow_IsInState(void *, int);
void *SpeechBalloon_Create(void *);
void *CleanupList_CreateLink(void *, void *);
#pragma cplusplus on
struct VObj5A6F90 {
    virtual void vf08();
    virtual void vf0C();
    virtual void *vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual int vf44();
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
#pragma cplusplus reset
extern void OfficeBalloon_ResetPictures(void *);
extern u8 lbl_1_data_14E018[12];
extern void CleanupList_FreeLink(void *);
void* ModeFormations_GetFirst(void);
extern void* gModeFormations[];
#pragma scheduling 7450
typedef struct { u8 b[0x28]; } Ent5A6190;
typedef struct { Ent5A6190 e[30]; u8 p[0xD98 - 0x4B0]; s32 n; } List5A6190;
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma use_lmw_stmw on

typedef struct Unk5A6310Entry {
    u8 pad[0x24];
    u32 b0 : 8;
    u32 count : 8;
    u32 b16 : 16;
} Unk5A6310Entry;

typedef struct { u8 b[0x24]; } Rec5A63E0;

#pragma push
#pragma opt_strength_reduction off

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

extern void *Defense_GetPresetFormation(void *, int);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

extern u8 lbl_1_data_14DE18[32];
void *CleanupList_Create(void *);
void *CleanupList_CreateItems(void *);

void *CleanupList_CreateEnd(void *);

extern unsigned char lbl_1_data_14DE30[24];
void *CleanupList_CreateEnd(void *);
void CleanupList_InitLink(void *);

extern unsigned char lbl_1_data_14DE48[];

void *CleanupList_DestroyItems(void *, int);
#pragma dont_inline on

#pragma dont_inline reset
void CleanupList_ClearLinks(void *);
void CleanupList_RemoveFirst(void *);
void CleanupList_GetEnd(void *, void *);
void CleanupList_GetFirst(void *, void *);

#pragma cplusplus on
struct V5A6B0C { virtual void vf08(int); };

#pragma cplusplus reset

void CleanupList_InitPlace(int* arg0, int arg1);
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline reset

typedef struct { void *vt; int list[6]; } Obj5A6BC4;
#pragma dont_inline on

#pragma dont_inline reset

void CleanupList_AddLink(void *, void *);

#pragma dont_inline on

void *CleanupList_CreateLink(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Pane_Destroy(void *, s32);
class Obj5A6EB4 { public: virtual void v08(s32); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" int Pane_GetScaleX(...);
#pragma cplusplus reset
#pragma fp_contract off
extern "C" f64 sin(f64);
extern "C" f64 cos(f64);
extern f32 lbl_1_data_14DEB0;
extern u32 lbl_1_bss_1ED30[];
extern "C" void SpeechBalloon_StepPulse(u8 *self) {
    s32 n = ++*(s32 *)(self + 0xE8);
    f32 t;
    f32 v = 0.0f;
    t = (f32)n / (f32)*(s32 *)(self + 0xE4);
    if (((u8 *)lbl_1_bss_1ED30)[0]) {
        v = lbl_1_data_14DEB4 + (lbl_1_data_14DEB0 - lbl_1_data_14DEB4) * (f32)((f64 (*)(f64))sin)(3.1415927f * t);
    } else {
        v = (f32)((f64 (*)(f64))cos)(3.1415927f * t + 4.712389f);
        v = lbl_1_data_14DEB4 + v * (lbl_1_data_14DEB0 - lbl_1_data_14DEB4);
    }
    Pane_SetScaleXY(*(void **)(self + 0xF4), v, v);
    if (((f32 (*)(void *))Pane_GetScaleX)(*(void **)(self + 0xF4)) <= lbl_1_data_14DEB4) {
        Pane_SetScaleXY(*(void **)(self + 0xF4), lbl_1_data_14DEB4, lbl_1_data_14DEB4);
        *(s32 *)(self + 0xE8) = 0;
        if (*(void **)(self + 0xF0) && !TextWindow_IsInState(*(void **)(self + 0xF0), 1)) {
            *(s32 *)(self + 0x108) = 0;
        } else if (!*(u8 *)(self + 0xEC) || *(s32 *)(self + 0xE0) == 1) {
            *(s32 *)(self + 0x108) = 0;
        }
    }
}
#pragma fp_contract reset


extern "C" void SpeechBalloon_StopPulse(void *arg0) {
    Pane_SetScaleXY(*(void **)((char *)arg0 + 0xF4), lbl_1_data_14DEB4, lbl_1_data_14DEB4);
    *(s32 *)((char *)arg0 + 0x108) = 0;
}

extern "C" void SpeechBalloon_StepWait(void *arg0) {
    void *p = *(void **)((char *)arg0 + 0xF0);
    if (p != 0 && TextWindow_IsInState(p, 1) != 0) {
        if (((VObj5A6F90 *)arg0)->vf44() == 0) {
            *(s32 *)((char *)arg0 + 0xE8) = 0;
            *(s32 *)((char *)arg0 + 0x108) = 1;
        }
    }
}

#pragma dont_inline reset
#pragma cplusplus reset

s32 SpeechBalloon_IsBusy(void) { return 0; }

extern s32 lbl_1_data_14DEA0[4];
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, f32 *);
extern "C" void SpeechBalloon_SetKind(Obj5A7008 *arg0, u32 arg1) {
    f32 pos[4] __attribute__((aligned(16)));
    Obj5A7008 *p = arg0;
    u32 i;
    for (i = 0; i < 4; i++) {
        if (i == arg1) {
            p->mF8[0]->vf10(1);
        } else {
            p->mF8[0]->vf10(0);
        }
        p = (Obj5A7008 *)((u8 *)p + 4);
    }
    if ((s32)arg1 == 1) {
        *(s32 *)((char *)arg0 + 0x10C) = 0;
        *(s32 *)((char *)arg0 + 0xE4) = (s32)lbl_1_data_14DEB8[0];
    } else {
        *(s32 *)((char *)arg0 + 0x10C) = 1;
        *(s32 *)((char *)arg0 + 0xE4) = (s32)lbl_1_data_14DEB8[1];
    }
    SeasonLayout_GetPicturePosition(pos, 0xD47, lbl_1_data_14DEA0[arg1]);
    Pane_SetPos(arg0->mF4, pos);
}
#pragma cplusplus reset

void SpeechBalloon_SetMessage(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xF0) = arg1;
}

void SpeechBalloon_SetPulseSpeed(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0x10C) = arg1;
    *(s32 *)((char *)arg0 + 0xE4) = (s32)lbl_1_data_14DEB8[arg1];
}

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void SpeechBalloon_Destroy(void);
extern "C" void SpeechBalloon_Build(void);
extern "C" void SpeechBalloon_Update(void);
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
s32 lbl_1_data_14DEA0[4] = { 0x40000070, 0x40000070, 0x40000074, 0x40020e00 };
f32 lbl_1_data_14DEB0 = 1.015f;
f32 lbl_1_data_14DEB4 = 1.0f;
f32 lbl_1_data_14DEB8[4] = { 50.0f, 40.0f, 30.0f, 0.0f };
void *lbl_1_data_14DEC8[6] = {
    0, (void *)0xffffffff, (void *)SpeechBalloon_StepWait, 0, (void *)0xffffffff, (void *)SpeechBalloon_StepPulse
};
void *lbl_1_data_14DEE0[18] = {
    0, 0, (void *)SpeechBalloon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SpeechBalloon_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SpeechBalloon_SetKind, (void *)SpeechBalloon_Build,
    (void *)SpeechBalloon_IsBusy
};
u32 lbl_1_bss_1ED30[4];
u32 lbl_1_bss_1ED40[4];
u32 lbl_1_bss_1ED50[12];
u32 lbl_1_bss_1ED80[4];
u32 lbl_1_bss_1ED90[4];
