/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void * SuccessModel_Open(void *, s32, s32, void *);
extern void * SuccessLooksEditor_Open(void *);
extern void *SuccessDataMenu_Open(void *, void *);
extern void SuccessModel_ReadLooks(u8 *);
extern void SuccessModel_RunLoading(void *);
extern void SuccessModel_Build(u8 *);
extern void SuccessModel_WaitReady(u8 *);
extern void SuccessModel_Refresh(u8 *);
extern void fn_1_1D32A0(void);
extern void SuccessModel_LoadFiles(u8 *);
extern void SuccessModel_WaitFiles(u8 *);
extern void SuccessModel_EndLoading();
extern void SuccessEndMenu_ShowName(void *);
#pragma dont_reuse_strings on
typedef struct { s32 delta; s32 vt; void (*fn)(void *); } MethodConst;
typedef struct { MethodConst f; char *name; } StateRow;
static MethodConst sStateA0 = { 0, -1, (void (*)(void *))SuccessModel_ReadLooks };
static MethodConst sStateA1 = { 0, -1, (void (*)(void *))SuccessModel_RunLoading };
static MethodConst sStateA2 = { 0, -1, (void (*)(void *))SuccessModel_Build };
static MethodConst sStateA3 = { 0, -1, (void (*)(void *))SuccessModel_WaitReady };
static MethodConst sStateA4 = { 0, -1, (void (*)(void *))SuccessModel_Refresh };
static MethodConst sStateA5 = { 0, -1, (void (*)(void *))fn_1_1D32A0 };
extern StateRow lbl_1_data_48BA0[6];
static StateRow sTableA[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static MethodConst sStateA2_0 = { 0, -1, (void (*)(void *))SuccessModel_ReadLooks };
static MethodConst sStateA2_1 = { 0, -1, (void (*)(void *))SuccessModel_RunLoading };
static MethodConst sStateA2_2 = { 0, -1, (void (*)(void *))SuccessModel_Build };
static MethodConst sStateA2_3 = { 0, -1, (void (*)(void *))SuccessModel_WaitReady };
static MethodConst sStateA2_4 = { 0, -1, (void (*)(void *))SuccessModel_Refresh };
static MethodConst sStateA2_5 = { 0, -1, (void (*)(void *))fn_1_1D32A0 };
static StateRow sTableB[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static MethodConst sStateB0 = { 0, -1, (void (*)(void *))SuccessModel_LoadFiles };
static MethodConst sStateB1 = { 0, -1, (void (*)(void *))SuccessModel_WaitFiles };
static MethodConst sStateB2 = { 0, -1, (void (*)(void *))SuccessModel_EndLoading };
#pragma dont_reuse_strings reset
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern s32 Player_GetFace();
extern void Pane_SetPosXY(void *, f32, f32);
extern void UpdateTask_Create(void *);
typedef struct { char pad[0x6500]; int arr[3]; int idx; } Fn1D2270S;
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void FileList_Load(void *);
extern void Picture_Load(void *, s32, s32);
extern u8 lbl_1_bss_BA58[];
extern void *lbl_1_data_48D20[];
extern void SuccessWindow_Create(void *, void *);
extern void SuccessEndMenu_Init(void *);
extern void Task_Kill(s32);
extern void Memory_Delete(void *);
extern void UpdateTask_Destroy(void *, int);
#pragma cplusplus on
struct V1CE0EC { virtual ~V1CE0EC(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V1BF694 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V1D3C0C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int); };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern void SuccessWindow_Destroy(void *, int);
extern s32 gSuccessPhase;
extern void Pane_SetRoot();
extern void __construct_array(void *, void *, void *, s32, s32);
extern u32 SuccessEndMenu_Slide(void *, int);

extern u8 *gMatch;
extern void Memory_Delete(void *);
extern void Pane_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void Pane_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
void* SuccessEndMenu_Get(void);

#pragma cplusplus on
struct MenuStateObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32 arg);
    u8 pad[0x31];
    s8 state;
};
#pragma cplusplus reset

#pragma cplusplus on
struct fn_1_1D379C_obj {
    virtual ~fn_1_1D379C_obj();
};
struct fn_1_1D379C_cls2 {
    char pad[0x25C];
    fn_1_1D379C_obj *child;
};
extern "C" void Screen_DetachNode(void *);
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern u8 lbl_1_bss_BA58[232];

void Screen_AttachNode(void *, s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);

extern void Picture_Create(void *);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
struct fn_1_1B4D8C_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38_();
    virtual void vf38(s32 a, s32 b);
    char pad[0x138];
    s32 f13C;
};
#pragma cplusplus reset

extern void Memory_Delete(void*);

#pragma cplusplus on
extern "C" void UpdateTask_OnMessage(void *, void *);

#pragma cplusplus reset

#pragma cplusplus reset

static inline void Clr1B4740(void **pp) {
    *pp = 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus on

struct fn_1_1B8064_cls {};
typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Memory_Delete(void *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

typedef struct { s32 w[8]; } __attribute__((aligned(16))) E1B9A98;

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Memory_Delete(void *);

u8 SuccessLooksEditor_LoadPlayer(void *arg0);

extern void Sound_Post(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Player_SetBirthDay(...);
extern "C" s32 Player_SetBirthMonth(...);
extern "C" s32 Player_SetBirthYear(...);
extern "C" s32 Player_SetUniformNumber(...);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Player_SetFace(u8 *, s32);
extern "C" void Player_SetBatType(u8 *, s32);
extern "C" void Player_SetRecordTeam(u8 *, s32);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessModel_SetSlide(u8 *arg0, s32 arg1);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void* SuccessDataMenu_Get(void);

extern int FileList_IsLoaded(void*);
extern void fn_800224D4(void*, int);

extern void Sound_Post(s32);

extern s32 SuccessStatusPanel_Get();
M2C_UNK SuccessStatusPanel_Close();

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

extern s32 SuccessStatusPanel_Open(void *);
extern void SuccessStatusPanel_Show(void);
extern u8 lbl_1_bss_BA58[232];
extern void Sound_Post(s32);

#pragma function_align 4

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Sound_Post(s32);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void FileList_Release(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

static inline s32 fn_1_1CBA84_isMode34(void) {
    return lbl_1_bss_BA58[0x13E] == 3 || lbl_1_bss_BA58[0x13E] == 4;
}

extern u8 lbl_1_bss_BA58[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" int FileList_IsLoaded(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);
extern "C" void *SurfBuilder_Build(void *, s32);

#pragma cplusplus reset

#pragma fp_contract reset

/* A two-frame blinking sprite; five-word entries from +0x20C. */
struct Blink1CE170 {
    struct V1CE0EC *sprite;
    void *layer;
    s16 x[2];
    s16 y[2];
    u8 count;
    s8 frame;
};

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on

#pragma push
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma function_align 4

extern void *SuccessModel_Create(void *, s32, s32, void *);

extern void *lbl_1_data_48CAC[];
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void AmbientLight_Init(void *);
extern s32 DirectionalLight_Init(s32, int);
extern s32 DirectionalLight_Destroy(s32, int);
extern void Node_Init(void *);
extern void ModelSet_Create(void *);
extern void MenuBatterModel_Create(void *);
extern void MenuBatterAnim_Create(void *);
extern void MenuPitcherAnim_Create(void *);

extern void *SuccessDataMenu_Open(void *arg0, void *arg1);
extern void *SuccessLooksEditor_Open(void *arg0);
extern void *SuccessModel_Open(void *arg0, s32 arg1, s32 arg2, void *arg3);

#pragma push
#pragma opt_propagation off
/* Sets up the model of the player: camera, lights, a pitcher and a batter. */
void *SuccessModel_Create(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 *p;
    s32 none;
    s32 zero;
    UpdateTask_Create(arg0);
    p = (u8 *)arg0;
    *(void **)p = &(*(void * *)lbl_1_data_48CAC);
    Scene_Init(p + 0x50);
    Camera_Create(p + 0x150);
    AmbientLight_Init(p + 0x410);
    __construct_array(p + 0x450, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 2);
    Node_Init(p + 0x510);
    ModelSet_Create(p + 0x550);
    MenuBatterModel_Create(p + 0x1EE0);
    MenuBatterModel_Create(p + 0x4170);
    MenuBatterAnim_Create(p + 0x6400);
    MenuPitcherAnim_Create(p + 0x6468);
    zero = 0;
    none = -1;
    *(s32 *)(p + 0x650C) = none;
    *(s32 *)(p + 0x6500) = zero;
    *(s32 *)(p + 0x6510) = none;
    *(s32 *)(p + 0x651C) = zero;
    *(s32 *)(p + 0x6528) = none;
    *(s32 *)(p + 0x6504) = zero;
    *(s32 *)(p + 0x6514) = none;
    *(s32 *)(p + 0x6520) = zero;
    *(s32 *)(p + 0x652C) = none;
    *(s32 *)(p + 0x6508) = zero;
    *(s32 *)(p + 0x6518) = none;
    *(s32 *)(p + 0x6524) = zero;
    *(s32 *)(p + 0x6530) = none;
    *(s32 *)(p + 0x38) = arg1;
    *(s32 *)(p + 0x3C) = arg2;
    *(void **)(p + 0x40) = arg3;
    *(u8 *)(p + 0x64F4) = 0;
    *(void **)(p + 0x64FC) = arg0;
    return arg0;
}
#pragma pop
extern void *MenuPitcherAnim_Destroy(void *, int);
extern void *MenuBatterAnim_Destroy(void *, int);
extern void *MenuBatterModel_Destroy(u8 *, int);
extern void ModelSet_Destroy(void *, s32);
extern void *Node_Destroy(void *, s32);
extern s32 DirectionalLight_Destroy(s32, int);
extern s32 AmbientLight_Destroy(s32, int);
extern s32 Camera_Destroy(s32, int);
extern void *Scene_Destroy(void *, s32);
/* Frees the model of the player. */
void *SuccessModel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        MenuPitcherAnim_Destroy((u8 *)arg0 + 0x6468, -1);
        MenuBatterAnim_Destroy((u8 *)arg0 + 0x6400, -1);
        MenuBatterModel_Destroy((u8 *)arg0 + 0x4170, -1);
        MenuBatterModel_Destroy((u8 *)arg0 + 0x1EE0, -1);
        ModelSet_Destroy((u8 *)arg0 + 0x550, -1);
        Node_Destroy((u8 *)arg0 + 0x510, -1);
        __destroy_arr((u8 *)arg0 + 0x450, DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy((s32)((u8 *)arg0 + 0x410), -1);
        Camera_Destroy((s32)((u8 *)arg0 + 0x150), -1);
        Scene_Destroy((u8 *)arg0 + 0x50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
extern s8 lbl_1_bss_93D0;
/* Takes the model through its steps: files, build, wait, movement. */
extern "C" void SuccessModel_Update(void *arg0) {
    class T { public: s32 x; };
    typedef void (T::*PMF)();
    typedef struct { PMF f; char *name; } Ent;
    typedef struct { u8 pad[0x64FC]; T *obj; s32 next[3]; s32 depth; s32 cur[3]; Ent *tbl[3]; s32 cnt[3]; } M;
    M *m = (M *)arg0;
    Ent *t;
    Ent *e;
    s32 c;
    if (!lbl_1_bss_93D0) {
        ((Ent *)lbl_1_data_48BA0)[0].f = *(PMF *)&sStateA0;
        ((Ent *)lbl_1_data_48BA0)[1].f = *(PMF *)&sStateA1;
        ((Ent *)lbl_1_data_48BA0)[2].f = *(PMF *)&sStateA2;
        ((Ent *)lbl_1_data_48BA0)[3].f = *(PMF *)&sStateA3;
        ((Ent *)lbl_1_data_48BA0)[4].f = *(PMF *)&sStateA4;
        ((Ent *)lbl_1_data_48BA0)[5].f = *(PMF *)&sStateA5;
        lbl_1_bss_93D0 = 1;
    }
    t = (Ent *)lbl_1_data_48BA0;
    m->depth++;
    c = m->next[m->depth];
    m->cur[m->depth] = c;
    e = &t[c];
    m->tbl[m->depth] = t;
    m->cnt[m->depth] = 6;
    (m->obj->*(e->f))();
    m->cur[m->depth] = -1;
    m->tbl[m->depth] = 0;
    m->cnt[m->depth] = -1;
    m->depth--;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *ModelFiles_Get();
extern void *ModelFiles_HasMemory(void *);
extern void ModelFiles_ReleaseMemory(void *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void *MotionFiles_HasMemory(void *);
extern void MotionFiles_ReleaseMemory(void *);
extern void *MotionFiles_Get(void);
/* Lets go of the files of the model. */
void SuccessModel_Release(void) {
    if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseMemory(ModelFiles_Get());
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 3);
    if (MotionFiles_HasMemory(MotionFiles_Get()) != 0) {
        MotionFiles_ReleaseMemory(MotionFiles_Get());
    }
}

extern void ModelFiles_CreateMemory();
extern void MotionFiles_CreateMemory();
/* Takes the looks of the player and corrects the ones out of range. */
void SuccessModel_ReadLooks(u8 *arg0) {
    s32 i;
    *(s32 *)(arg0 + 0x64D4) = *(s32 *)(*(u8 **)(arg0 + 0x40) + 0xE0);
    if (*(s32 *)(arg0 + 0x64D4) >= 0xF7) {
        *(s32 *)(arg0 + 0x64D4) = 0xF6;
    }
    *(s8 *)(arg0 + 0x64D8) = (*(u8 **)(arg0 + 0x40))[0xD6] - 1;
    if ((u8)(arg0[0x64D8] + 1) > 0x15) {
        *(s8 *)(arg0 + 0x64D8) = -1;
    }
    arg0[0x64D9] = (*(u8 **)(arg0 + 0x40))[0xD7];
    if (arg0[0x64D9] > 0xD) {
        arg0[0x64D9] = 0;
    }
    *(s8 *)(arg0 + 0x64DA) = (*(u8 **)(arg0 + 0x40))[0xD8] - 1;
    if ((u8)(arg0[0x64DA] + 1) > 0x1C) {
        *(s8 *)(arg0 + 0x64DA) = -1;
    }
    arg0[0x64DB] = (*(u8 **)(arg0 + 0x40))[0xD9];
    if (arg0[0x64DB] > 0xD) {
        arg0[0x64DB] = 0;
    }
    *(s8 *)(arg0 + 0x64DE) = (*(u8 **)(arg0 + 0x40))[0xDC] - 1;
    if ((u8)(arg0[0x64DE] + 1) > 0xE) {
        *(s8 *)(arg0 + 0x64DE) = -1;
    }
    arg0[0x64DF] = (*(u8 **)(arg0 + 0x40))[0xDD];
    if (arg0[0x64DF] > 0xE) {
        arg0[0x64DF] = 0;
    }
    arg0[0x64DC] = (*(u8 **)(arg0 + 0x40))[0xDA];
    if (arg0[0x64DC] > 3) {
        arg0[0x64DC] = 0;
    }
    arg0[0x64DD] = (*(u8 **)(arg0 + 0x40))[0xDB];
    if (arg0[0x64DD] > 9) {
        arg0[0x64DD] = 0;
    }
    arg0[0x64E0] = (*(u8 **)(arg0 + 0x40))[0x56];
    arg0[0x64E1] = (*(u8 **)(arg0 + 0x40))[0x70];
    arg0[0x64E2] = (*(u8 **)(arg0 + 0x40))[0x6F];
    arg0[0x64E3] = (*(u8 **)(arg0 + 0x40))[0x62];
    *(u16 *)(arg0 + 0x64E4) = *(u16 *)(*(u8 **)(arg0 + 0x40) + 0x5E);
    *(u16 *)(arg0 + 0x64E6) = *(u16 *)(*(u8 **)(arg0 + 0x40) + 0x5C);
    arg0[0x64E8] = (*(u8 **)(arg0 + 0x40))[0x54];
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
    MotionFiles_CreateMemory(MotionFiles_Get(), 0, 1, 4);
    *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
    for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
        *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
    }
}
#pragma cplusplus on
extern s8 lbl_1_bss_93D1;
/* Runs the steps that load the files of the model. */
extern "C" void SuccessModel_RunLoading(void *arg0) {
    class T { public: s32 x; };
    typedef void (T::*PMF)();
    typedef struct { PMF f; char *name; } Ent;
    typedef struct { u8 pad[0x64FC]; T *obj; s32 next[3]; s32 depth; s32 cur[3]; Ent *tbl[3]; s32 cnt[3]; } M;
    M *m = (M *)arg0;
    Ent *t;
    Ent *e;
    s32 c;
    if (!lbl_1_bss_93D1) {
        ((Ent *)sTableB)[0].f = *(PMF *)&sStateB0;
        ((Ent *)sTableB)[1].f = *(PMF *)&sStateB1;
        ((Ent *)sTableB)[2].f = *(PMF *)&sStateB2;
        lbl_1_bss_93D1 = 1;
    }
    t = (Ent *)sTableB;
    m->depth++;
    c = m->next[m->depth];
    m->cur[m->depth] = c;
    e = &t[c];
    m->tbl[m->depth] = t;
    m->cnt[m->depth] = 3;
    (m->obj->*(e->f))();
    m->cur[m->depth] = -1;
    m->tbl[m->depth] = 0;
    m->cnt[m->depth] = -1;
    m->depth--;
}
#pragma cplusplus reset

extern void Model_LoadFiles(void *, s32);
/* Asks for the files with the player models. */
void SuccessModel_LoadFiles(u8 *arg0) {
    s32 i;
    Model_LoadFiles(ModelFiles_Get(), 3);
    *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
    for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
        *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
    }
}

extern s32 ModelFiles_IsListReady(void *, s32);
/* Waits until the files of the model are there. */
void SuccessModel_WaitFiles(u8 *arg0) {
    s32 i;
    if (ModelFiles_IsListReady(ModelFiles_Get(), 3)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
        for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
            *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
        }
    }
}

extern const f32 lbl_1_rodata_17AC0[];
#pragma cplusplus on
/* The player model (drawn at a place, lit, shown or hidden) as the uniform screen uses it. */
struct Actor1D2390 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(f32); virtual void vf48(); virtual void vf4C(f32 *);
    virtual void vf50(s32); virtual void vf54(); virtual void vf58(void *);
};
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
static inline f32 *setVec1D2390(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}
#pragma pop
extern void MenuBatterAnim_Update(void *);
extern void MenuPitcherAnim_Update(void *);
/* A picture number, or 0 when there is no such picture. */
#pragma push
#pragma dont_inline off
static inline s32 checkNo1D2DD4(s32 no, u32 count) {
    if ((u32)no >= count) {
        no = 0;
    }
    return no;
}
#pragma pop
/* Uniform number (1-30) to the picture that shows it. */
static const u8 sNumber1D2390[30] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14,
    15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29,
};
/* Where the two players stand (x, y) in each kind of screen. */
const f32 sPlace1D2390[2][2] = {
    { 19.0f, 6.0f },
    { 23.0f, 3.0f },
};

/* Ends the loading and goes on to build the model. */
void SuccessModel_EndLoading(Fn1D2270S *p) {
    int i;
    p->arr[p->idx - 1]++;
    for (i = p->idx; i < 3; i++) {
        p->arr[i] = 0;
    }
}

#pragma dont_inline off
#pragma cplusplus on
extern "C" void Camera_SetMode(void *, s32);
extern "C" void Camera_SetEye(void *, f32 *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetUp(void *, f32 *);
extern "C" void Camera_SetFov(void *, f32);
extern "C" void Node_SetColor(void *, f32 *);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void Vec_NormalizeSelf(void *);
extern "C" void ModelSet_Init(void *, void *, s32);
extern "C" void Model_SetLoadsOwnFiles(void *, s32);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetFieldRole(void *, s32);
extern "C" void Model_SetSkinColor(void *, s32);
extern "C" void Model_SetFace(void *, s32);
extern "C" void Model_SetExpression(void *, s32);
extern "C" void Model_SetHairStyle(void *, s32);
extern "C" void Model_SetHairColor(void *, s32);
extern "C" void Model_SetBeard(void *, s32);
extern "C" void Model_SetBeardColor(void *, s32);
extern "C" void Model_SetGlasses(void *, s32);
extern "C" void Model_SetGlassesColor(void *, s32);
extern "C" void Model_SetEarringSide(void *, s32);
extern "C" void Model_SetEarringColor(void *, s32);
extern "C" u8 *Uniform_GetSuccessUniform(s32, s32);
extern "C" u8 *Uniform_GetClubUniform(s32, s32);
extern "C" void Model_SetUniform(void *, u8 *);
extern "C" void Model_SetAccessory2(void *, s32);
extern "C" void Model_SetAccessory1(void *, s32);
extern "C" void MenuBatterModel_SetBatType(void *, s32);
extern "C" void Model_SetGloveColor(void *, s32);
extern "C" void MenuBatterAnim_SetModel(void *, void *);
extern "C" void MenuPitcherAnim_SetModel(void *, void *);
extern "C" void Anim_SetMoverMirrored(void *, s32);
extern "C" void MenuBatterModel_SetSide(void *, s32);
extern "C" void MenuBatterAnim_SetForm(void *, s32, s32);
extern "C" void MenuBatterAnim_StartDemo(void *);
extern "C" void MenuPitcherAnim_SetForm(void *, s32, s32);
extern "C" void MenuPitcherAnim_StartDemo(void *);
/* Builds the pitcher and the batter with the player's looks, and the camera and lights. */
extern "C" void SuccessModel_Build(u8 *arg0) {
    f32 eye[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 up[4] __attribute__((aligned(16)));
    f32 ambient[4] __attribute__((aligned(16)));
    f32 color0[4] __attribute__((aligned(16)));
    f32 color1[4] __attribute__((aligned(16)));
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));
    f32 rot0[4] __attribute__((aligned(16)));
    f32 rot1[4] __attribute__((aligned(16)));
    s32 i;
    s32 n;

    *(f32 *)(arg0 + 0x64F8) = 30.0f;
    Screen_AttachNode(arg0 + 0x50, *(s32 *)(arg0 + 0x38));
    Screen_AttachNode(arg0 + 0x150, (s32)(arg0 + 0x50));
    Camera_SetMode(arg0 + 0x150, 1);
    Camera_SetEye(arg0 + 0x150, setVec1D2390(eye, sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], 2.0f + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 120.0f, 1.0f));
    Camera_SetTarget(arg0 + 0x150, setVec1D2390(at, 0.0f, 10.0f, 0.0f, 1.0f));
    Camera_SetUp(arg0 + 0x150, setVec1D2390(up, 0.0f, 1.0f, 0.0f, 1.0f));
    Camera_SetFov(arg0 + 0x150, 0.38397247f);
    Screen_AttachNode(arg0 + 0x410, (s32)(arg0 + 0x50));
    Node_SetColor(arg0 + 0x410, setVec1D2390(ambient, 0.63f, 0.63f, 0.63f, 1.0f));
    Screen_AttachNode(arg0 + 0x450, (s32)(arg0 + 0x50));
    Node_SetColor(arg0 + 0x450, setVec1D2390(color0, 0.4f, 0.4f, 0.4f, 1.0f));
    Vec4_Set(arg0 + 0x490, -0.37f, -0.81f, -0.46f, 1.0f);
    Vec_NormalizeSelf(arg0 + 0x490);
    Screen_AttachNode(arg0 + 0x4B0, (s32)(arg0 + 0x50));
    Node_SetColor(arg0 + 0x4B0, setVec1D2390(color1, 0.35f, 0.35f, 0.35f, 1.0f));
    Vec4_Set(arg0 + 0x4F0, -0.23f, -0.4f, -0.89f, 1.0f);
    Vec_NormalizeSelf(arg0 + 0x4F0);
    Screen_AttachNode(arg0 + 0x510, (s32)(arg0 + 0x50));
    ModelSet_Init(arg0 + 0x550, arg0 + 0x510, 0);

    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf58(arg0 + 0x550);
    Model_SetLoadsOwnFiles(arg0 + 0x1EE0, 1);
    Model_SetPosition(arg0 + 0x1EE0, setVec1D2390(pos0, *(f32 *)(arg0 + 0x64F8) + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 0.0f, 1.0f));
    Model_SetFieldRole(arg0 + 0x1EE0, 1);
    Model_SetSkinColor(arg0 + 0x1EE0, arg0[0x64E0]);
    Model_SetFace(arg0 + 0x1EE0, *(s32 *)(arg0 + 0x64D4));
    Model_SetExpression(arg0 + 0x1EE0, 0);
    Model_SetHairStyle(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64D8));
    Model_SetHairColor(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64D9));
    Model_SetBeard(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DA));
    Model_SetBeardColor(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DB));
    Model_SetGlasses(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DE));
    Model_SetGlassesColor(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DF));
    Model_SetEarringSide(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DC));
    Model_SetEarringColor(arg0 + 0x1EE0, *(s8 *)(arg0 + 0x64DD));

    ((Actor1D2390 *)(arg0 + 0x4170))->vf58(arg0 + 0x550);
    Model_SetLoadsOwnFiles(arg0 + 0x4170, 1);
    Model_SetPosition(arg0 + 0x4170, setVec1D2390(pos1, *(f32 *)(arg0 + 0x64F8) + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 0.0f, 1.0f));
    Model_SetFieldRole(arg0 + 0x4170, 2);
    Model_SetSkinColor(arg0 + 0x4170, arg0[0x64E0]);
    Model_SetFace(arg0 + 0x4170, *(s32 *)(arg0 + 0x64D4));
    Model_SetExpression(arg0 + 0x4170, 0);
    Model_SetHairStyle(arg0 + 0x4170, *(s8 *)(arg0 + 0x64D8));
    Model_SetHairColor(arg0 + 0x4170, *(s8 *)(arg0 + 0x64D9));
    Model_SetBeard(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DA));
    Model_SetBeardColor(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DB));
    Model_SetGlasses(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DE));
    Model_SetGlassesColor(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DF));
    Model_SetEarringSide(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DC));
    Model_SetEarringColor(arg0 + 0x4170, *(s8 *)(arg0 + 0x64DD));

    if (*(s32 *)(arg0 + 0x3C) == 0) {
        Model_SetUniform(arg0 + 0x1EE0, Uniform_GetSuccessUniform(5, 0));
        Model_SetUniform(arg0 + 0x4170, Uniform_GetSuccessUniform(5, 0));
    } else {
        n = arg0[0x64E8] - 1;
        if (n < 0 || n >= 30) {
            n = 0;
        }
        Model_SetUniform(arg0 + 0x1EE0, Uniform_GetClubUniform(sNumber1D2390[n], 0));
        Model_SetUniform(arg0 + 0x4170, Uniform_GetClubUniform(sNumber1D2390[n], 0));
    }

    arg0[0x64E9] = (*(u8 **)(arg0 + 0x40))[0x5A];
    if (arg0[0x64E9] >= 11) {
        arg0[0x64E9] = 0;
    }
    Model_SetAccessory2(arg0 + 0x1EE0, arg0[0x64E9]);
    Model_SetAccessory2(arg0 + 0x4170, arg0[0x64E9]);
    arg0[0x64EA] = (*(u8 **)(arg0 + 0x40))[0x59];
    if (arg0[0x64EA] >= 11) {
        arg0[0x64EA] = 0;
    }
    Model_SetAccessory1(arg0 + 0x1EE0, arg0[0x64EA]);
    Model_SetAccessory1(arg0 + 0x4170, arg0[0x64EA]);
    arg0[0x64EB] = (*(u8 **)(arg0 + 0x40))[0x57];
    if (arg0[0x64EB] >= 13) {
        arg0[0x64EB] = 0;
    }
    MenuBatterModel_SetBatType(arg0 + 0x1EE0, arg0[0x64EB]);
    arg0[0x64EC] = (*(u8 **)(arg0 + 0x40))[0x58];
    if (arg0[0x64EC] >= 7) {
        arg0[0x64EC] = 0;
    }
    Model_SetGloveColor(arg0 + 0x4170, arg0[0x64EC]);
    MenuBatterAnim_SetModel(arg0 + 0x6400, arg0 + 0x1EE0);
    MenuPitcherAnim_SetModel(arg0 + 0x6468, arg0 + 0x4170);

    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf44(sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1] - 0.2f);
    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf4C(setVec1D2390(rot0, 0.0f, -0.01f, 0.013f, 1.0f));
    if (!(arg0[0x64E1] & 1)) {
        Anim_SetMoverMirrored(arg0 + 0x6400, 0);
        MenuBatterModel_SetSide(arg0 + 0x1EE0, 0);
    } else {
        Anim_SetMoverMirrored(arg0 + 0x6400, 1);
        MenuBatterModel_SetSide(arg0 + 0x1EE0, 1);
    }
    if (*(u16 *)(arg0 + 0x64E6) >= 0x75) {
        *(u16 *)(arg0 + 0x64E6) = 0;
    }
    MenuBatterAnim_SetForm(arg0 + 0x6400, *(u16 *)(arg0 + 0x64E6), 0);
    MenuBatterAnim_StartDemo(arg0 + 0x6400);
    if (arg0[0x64E3] == 1) {
        n = 0;
    } else {
        n = 1;
    }
    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf10(n);
    ((Actor1D2390 *)(arg0 + 0x1EE0))->vf50(n);

    ((Actor1D2390 *)(arg0 + 0x4170))->vf44(sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1] - 0.2f);
    ((Actor1D2390 *)(arg0 + 0x4170))->vf4C(setVec1D2390(rot1, 0.0f, -0.01f, 0.018f, 1.0f));
    if (arg0[0x64E2] == 0) {
        Anim_SetMoverMirrored(arg0 + 0x6468, 0);
        MenuBatterModel_SetSide(arg0 + 0x4170, 0);
    } else {
        Anim_SetMoverMirrored(arg0 + 0x6468, 1);
        MenuBatterModel_SetSide(arg0 + 0x4170, 1);
    }
    if (*(u16 *)(arg0 + 0x64E4) >= 0x7F) {
        *(u16 *)(arg0 + 0x64E4) = 0;
    }
    MenuPitcherAnim_SetForm(arg0 + 0x6468, *(u16 *)(arg0 + 0x64E4), 0);
    MenuPitcherAnim_StartDemo(arg0 + 0x6468);
    if (arg0[0x64E3] == 1) {
        n = 1;
    } else {
        n = 0;
    }
    ((Actor1D2390 *)(arg0 + 0x4170))->vf10(n);
    ((Actor1D2390 *)(arg0 + 0x4170))->vf50(n);

    *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
    for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
        *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
    }
}
#pragma cplusplus reset

/* Waits until both models and their movements are ready. */
void SuccessModel_WaitReady(u8 *arg0) {
    s32 i;
    MenuBatterAnim_Update(arg0 + 0x6400);
    MenuPitcherAnim_Update(arg0 + 0x6468);
    if (Model_IsFaceSet(arg0 + 0x1EE0) != 0 && Model_IsUniformSet(arg0 + 0x1EE0) != 0
        && Model_IsFaceSet(arg0 + 0x4170) != 0 && Model_IsUniformSet(arg0 + 0x4170) != 0
        && MenuBatterAnim_IsLoaded(arg0 + 0x6400) != 0 && MenuPitcherAnim_IsLoaded(arg0 + 0x6468) != 0) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x650C) * 4 + 0x6500) += 1;
        for (i = *(s32 *)(arg0 + 0x650C) + 1; i < 3; i += 1) {
            *(s32 *)(arg0 + i * 4 + 0x6500) = 0;
        }
    }
}

#pragma cplusplus on
extern "C" s32 MenuBatterAnim_IsDemoOver(void *);
extern "C" s32 Anim_IsMoverMirrored(void *);
extern "C" void MenuBatterAnim_RepeatOtherSide(void *);
extern "C" void MenuBatterAnim_RepeatFromStance(void *);
extern "C" s32 MenuPitcherAnim_IsDemoOver(void *);
/* Keeps the model the same as the player: skin, uniform, gear, hand and form. */
extern "C" void SuccessModel_Refresh(u8 *arg0) {
    u8 *p;
    u8 view;
    u8 bats;
    u8 throws;
    u16 ball;
    u16 bat;
    u8 number;
    u8 color;

    if (*(s8 *)(arg0 + 0x64F4) < 10) {
        *(s8 *)(arg0 + 0x64F4) += 1;
    }
    p = *(u8 **)(arg0 + 0x40);
    color = p[0x56];
    ball = *(u16 *)(p + 0x5E);
    bat = *(u16 *)(p + 0x5C);
    throws = p[0x70];
    bats = p[0x6F];
    view = p[0x62];
    number = p[0x54];

    if (arg0[0x64E0] != color) {
        u8 c;
        arg0[0x64E0] = color;
        c = color % 6;
        Model_SetSkinColor(arg0 + 0x1EE0, c);
        Model_SetSkinColor(arg0 + 0x4170, c);
    }
    if (arg0[0x64E8] != number) {
        arg0[0x64E8] = number;
        if (*(s32 *)(arg0 + 0x3C) == 0) {
            Model_SetUniform(arg0 + 0x1EE0, Uniform_GetSuccessUniform(5, 0));
            Model_SetUniform(arg0 + 0x4170, Uniform_GetSuccessUniform(5, 0));
        } else {
            u32 n = number - 1;
            if (n > 29) {
                n = 0;
            }
            number = ((const u8 *)lbl_1_rodata_17AC0)[n];
            Model_SetUniform(arg0 + 0x1EE0, Uniform_GetClubUniform(number, 0));
            Model_SetUniform(arg0 + 0x4170, Uniform_GetClubUniform(number, 0));
        }
    }
    if (arg0[0x64E3] != view) {
        if (view == 1) {
            MenuPitcherAnim_StartDemo(arg0 + 0x6468);
            ((Actor1D2390 *)(arg0 + 0x1EE0))->vf10(0);
            ((Actor1D2390 *)(arg0 + 0x1EE0))->vf50(0);
            ((Actor1D2390 *)(arg0 + 0x4170))->vf10(1);
            ((Actor1D2390 *)(arg0 + 0x4170))->vf50(1);
        } else if (arg0[0x64E3] == 1) {
            MenuBatterAnim_StartDemo(arg0 + 0x6400);
            ((Actor1D2390 *)(arg0 + 0x1EE0))->vf10(1);
            ((Actor1D2390 *)(arg0 + 0x1EE0))->vf50(1);
            ((Actor1D2390 *)(arg0 + 0x4170))->vf10(0);
            ((Actor1D2390 *)(arg0 + 0x4170))->vf50(0);
        }
        arg0[0x64E3] = view;
    }
    if (*(s32 *)(arg0 + 0x3C) == 1) {
        u8 *q = *(u8 **)(arg0 + 0x40);
        s32 a;
        s32 b;
        s32 c;
        s32 d;
        a = q[0x5A];
        if (q[0x5A] >= 11) {
            a = 0;
        }
        b = q[0x59];
        if (q[0x59] >= 11) {
            b = 0;
        }
        c = q[0x57];
        if (q[0x57] >= 13) {
            c = 0;
        }
        d = q[0x58];
        if (q[0x58] >= 7) {
            d = 0;
        }
        if (arg0[0x64E9] != (u8)a) {
            arg0[0x64E9] = a;
            Model_SetAccessory2(arg0 + 0x1EE0, (u8)a);
            Model_SetAccessory2(arg0 + 0x4170, (u8)a);
        }
        if (arg0[0x64EA] != (u8)b) {
            arg0[0x64EA] = b;
            Model_SetAccessory1(arg0 + 0x1EE0, (u8)b);
            Model_SetAccessory1(arg0 + 0x4170, (u8)b);
        }
        if (arg0[0x64EB] != (u8)c) {
            arg0[0x64EB] = c;
            MenuBatterModel_SetBatType(arg0 + 0x1EE0, (u8)c);
        }
        if (arg0[0x64EC] != (u8)d) {
            arg0[0x64EC] = d;
            Model_SetGloveColor(arg0 + 0x4170, (u8)d);
        }
    }
    if (view != 1) {
        MenuBatterAnim_Update(arg0 + 0x6400);
        if (MenuBatterAnim_IsDemoOver(arg0 + 0x6400) != 0) {
            if (arg0[0x64E1] == 2) {
                if (Anim_IsMoverMirrored(arg0 + 0x6400) == 0) {
                    Anim_SetMoverMirrored(arg0 + 0x6400, 1);
                    MenuBatterModel_SetSide(arg0 + 0x1EE0, 1);
                } else {
                    Anim_SetMoverMirrored(arg0 + 0x6400, 0);
                    MenuBatterModel_SetSide(arg0 + 0x1EE0, 0);
                }
                MenuBatterAnim_RepeatOtherSide(arg0 + 0x6400);
            }
            MenuBatterAnim_RepeatFromStance(arg0 + 0x6400);
        }
        if (arg0[0x64E1] != throws) {
            arg0[0x64E1] = throws;
            if (throws != 2) {
                if (throws == 0) {
                    Anim_SetMoverMirrored(arg0 + 0x6400, 0);
                    MenuBatterModel_SetSide(arg0 + 0x1EE0, 0);
                } else {
                    Anim_SetMoverMirrored(arg0 + 0x6400, 1);
                    MenuBatterModel_SetSide(arg0 + 0x1EE0, 1);
                }
                MenuBatterAnim_RepeatOtherSide(arg0 + 0x6400);
            }
        }
        if (*(u16 *)(arg0 + 0x64E6) != bat) {
            *(u16 *)(arg0 + 0x64E6) = bat;
            bat = checkNo1D2DD4(bat, 0x75);
            MenuBatterAnim_SetForm(arg0 + 0x6400, bat, 0);
            MenuBatterAnim_StartDemo(arg0 + 0x6400);
        }
    } else {
        MenuPitcherAnim_Update(arg0 + 0x6468);
        if (MenuPitcherAnim_IsDemoOver(arg0 + 0x6468) != 0) {
            MenuPitcherAnim_StartDemo(arg0 + 0x6468);
        }
        if (arg0[0x64E2] != bats) {
            arg0[0x64E2] = bats;
            if (bats == 0) {
                Anim_SetMoverMirrored(arg0 + 0x6468, 0);
                MenuBatterModel_SetSide(arg0 + 0x4170, 0);
            } else {
                Anim_SetMoverMirrored(arg0 + 0x6468, 1);
                MenuBatterModel_SetSide(arg0 + 0x4170, 1);
            }
            MenuPitcherAnim_StartDemo(arg0 + 0x6468);
        }
        if (*(u16 *)(arg0 + 0x64E4) != ball) {
            *(u16 *)(arg0 + 0x64E4) = ball;
            ball = checkNo1D2DD4(ball, 0x7F);
            MenuPitcherAnim_SetForm(arg0 + 0x6468, ball, 0);
            MenuPitcherAnim_StartDemo(arg0 + 0x6468);
        }
    }
}
#pragma cplusplus reset

void fn_1_1D32A0(void) {
}

#pragma dont_inline on
/* Tells whether the model can be seen. */
s32 SuccessModel_IsReady(void *obj) {
    return *(s8 *)((u8 *)obj + 0x64F4);
}

extern void Model_SetPosition(void *, void *);
#pragma dont_inline off
#pragma cplusplus on
/* Moves the model together with the part of the screen it belongs to. */
extern "C" void SuccessModel_SetSlide(u8 *arg0, s32 arg1) {
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));

    *(f32 *)(arg0 + 0x64F8) = (30.0f * (f32)arg1) / 256.0f;
    Model_SetPosition(arg0 + 0x1EE0, setVec1D2390(pos0, *(f32 *)(arg0 + 0x64F8) + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 0.0f, 1.0f));
    Model_SetPosition(arg0 + 0x4170, setVec1D2390(pos1, *(f32 *)(arg0 + 0x64F8) + sPlace1D2390[*(s32 *)(arg0 + 0x3C)][0], sPlace1D2390[*(s32 *)(arg0 + 0x3C)][1], 0.0f, 1.0f));
}
#pragma cplusplus reset
#pragma dont_inline reset

extern void *lbl_1_data_48CC8[];
extern f32 Pane_GetWorldX(void *);
extern f32 Pane_GetWorldY(void *);
/* Makes a picture that changes between two pictures of a file. */
void *BlinkPicture_CreateFromPictures(u8 *arg0, void *parent, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 x, f32 y, s32 arg8) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_48CC8);
    Pane_Create(arg0 + 0x40);
    *(s32 *)(arg0 + 0x120) = arg3;
    *(s32 *)(arg0 + 0x124) = arg4;
    Picture_Create(arg0 + 0x130);
    *(s32 *)(arg0 + 0x230) = arg2;
    *(s32 *)(arg0 + 0x234) = arg5;
    *(f32 *)(arg0 + 0x238) = x;
    *(f32 *)(arg0 + 0x23C) = y;
    arg0[0x24C] = arg8;
    if (parent == 0) {
        Screen_AttachNode(arg0 + 0x40, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    } else {
        Screen_AttachNode(arg0 + 0x40, (s32)parent);
    }
    Pane_SetRoot(arg0 + 0x40, 0);
    Screen_AttachNode(arg0 + 0x130, (s32)(arg0 + 0x40));
    Pane_SetRoot(arg0 + 0x130, 0);
    Picture_Load(arg0 + 0x130, arg2, arg3);
    if (arg0[0x24C] != 0) {
        *(f32 *)(arg0 + 0x250) = Pane_GetWorldX(arg0 + 0x40);
        *(f32 *)(arg0 + 0x254) = Pane_GetWorldY(arg0 + 0x40);
    } else {
        *(f32 *)(arg0 + 0x250) = *(f32 *)(arg0 + 0x254) = 0.0f;
    }
    Pane_SetPosXY(arg0 + 0x130, *(f32 *)(arg0 + 0x238) - *(f32 *)(arg0 + 0x250), *(f32 *)(arg0 + 0x23C) - *(f32 *)(arg0 + 0x254));
    *(s32 *)(arg0 + 0x240) = 0;
    arg0[0x245] = 1;
    arg0[0x244] = 1;
    *(s32 *)(arg0 + 0x25C) = 0;
    return arg0;
}

/* Makes a picture that changes between two groups of pictures of a file. */
void *BlinkPicture_CreateFromLayouts(u8 *arg0, void *parent, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 x, f32 y, s32 arg8) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_48CC8);
    Pane_Create(arg0 + 0x40);
    *(s32 *)(arg0 + 0x128) = arg3;
    *(s32 *)(arg0 + 0x12C) = arg4;
    Picture_Create(arg0 + 0x130);
    *(s32 *)(arg0 + 0x230) = arg2;
    *(s32 *)(arg0 + 0x234) = arg5;
    *(f32 *)(arg0 + 0x238) = x;
    *(f32 *)(arg0 + 0x23C) = y;
    arg0[0x24C] = arg8;
    if (parent == 0) {
        Screen_AttachNode(arg0 + 0x40, (s32)(*(u8 **)(gMatch + 0x1A0AC) + 0x380));
    } else {
        Screen_AttachNode(arg0 + 0x40, (s32)parent);
    }
    Pane_SetRoot(arg0 + 0x40, 0);
    Screen_AttachNode(arg0 + 0x130, (s32)(arg0 + 0x40));
    *(void **)(arg0 + 0x25C) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x25C), arg2, arg3);
    Picture_Load(arg0 + 0x130, arg2, (s32)SurfBuilder_Build(*(void **)(arg0 + 0x25C), 1));
    Pane_SetRoot(arg0 + 0x130, 0);
    if (arg0[0x24C] != 0) {
        *(f32 *)(arg0 + 0x250) = Pane_GetWorldX(arg0 + 0x40);
        *(f32 *)(arg0 + 0x254) = Pane_GetWorldY(arg0 + 0x40);
    } else {
        *(f32 *)(arg0 + 0x250) = *(f32 *)(arg0 + 0x254) = 0.0f;
    }
    Pane_SetPosXY(arg0 + 0x130, *(f32 *)(arg0 + 0x238) - *(f32 *)(arg0 + 0x250), *(f32 *)(arg0 + 0x23C) - *(f32 *)(arg0 + 0x254));
    *(s32 *)(arg0 + 0x240) = 0;
    arg0[0x245] = 1;
    arg0[0x244] = 1;
    return arg0;
}

#pragma dont_inline reset

extern void *SuccessEndMenu_Create(void *, void *);
/* Frees a picture that changes between two. */
void *BlinkPicture_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x130, -1);
        Pane_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_1D3754(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void UpdateTask_OnMessage(void *, void *);
    fn_1_B84E0(arg1);
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Deletes the parts of a picture that changes between two. */
extern "C" void BlinkPicture_Release(fn_1_1D379C_cls2 *arg0) {
    if (arg0->child != 0) {
        delete arg0->child;
        arg0->child = 0;
    }
    Screen_DetachNode((u8 *)arg0 + 0x130);
    Screen_DetachNode((u8 *)arg0 + 0x40);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Picture_LoadKeepTextures(...);
/* Changes from one picture to the other every so many frames. */
extern "C" void BlinkPicture_Update(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x120]; s32 x120, x124, x128, x12C; u8 x130[0x100]; s32 x230, x234; f32 x238, x23C; s32 x240; u8 x244, x245; s32 x248; u8 b[4]; f32 x250, x254; u8 c[4]; void *x25C; } S;
    S *p = (S *)arg0;
    if (p->x244 != 0) {
        ((V *)p->x130)->v10(1);
    } else {
        ((V *)p->x130)->v10(0);
    }
    if (p->x25C != 0) {
        if (p->x245 != 0) {
            p->x240++;
            if (p->x240 < p->x234) {
                ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x128));
                Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else if (p->x240 == p->x234 * 2) {
                p->x240 = 0;
                ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x128));
                Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else {
                ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x12C));
                Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            }
        } else if (p->x248 == 0) {
            ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x128));
            Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        } else {
            ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)((s32)p->x25C), (s32)(p->x230), (s32)(p->x12C));
            Picture_Load(p->x130, p->x230, ((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x25C), (s32)(1)));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        }
    } else {
        if (p->x245 != 0) {
            p->x240++;
            if (p->x240 < p->x234) {
                ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x120));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else if (p->x240 == p->x234 * 2) {
                p->x240 = 0;
                ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x120));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            } else {
                ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x124));
                Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
            }
        } else if (p->x248 == 0) {
            ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x120));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        } else {
            ((s32 (*)(s32, s32, s32))Picture_LoadKeepTextures)((s32)(p->x130), (s32)(p->x230), (s32)(p->x124));
            Pane_SetPosXY(p->x130, p->x238 - p->x250, p->x23C - p->x254);
        }
    }
}
#pragma cplusplus reset

/* Opens the last menu of Success, where the finished player gets his last touches. */
void *SuccessEndMenu_Open(void *arg0, void *arg1) {
    extern void *gSuccessEndMenu[];
    extern void *SuccessEndMenu_Create(void *, void *);
    void *obj;
    if (gSuccessEndMenu[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x15C);
    if (obj != 0) {
        obj = SuccessEndMenu_Create(obj, arg1);
    }
    gSuccessEndMenu[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessEndMenu[0];
}

void* SuccessEndMenu_Get(void);
extern void* gSuccessEndMenu[];
#pragma cplusplus on
/* Sets up the last menu of Success. */
extern "C" void *SuccessEndMenu_Create(void *arg0, void *arg) {
    SuccessWindow_Create(arg0, arg);
    *(void **)arg0 = ((u8 *)lbl_1_data_48D20);
    *(void **)((u8 *)arg0 + 0x5C) = arg;
    *(s32 *)((u8 *)arg0 + 0x60) = 0;
    *((u8 *)arg0 + 0x108) = 0;
    *(s32 *)((u8 *)arg0 + 0x10C) = 0;
    *(s32 *)((u8 *)arg0 + 0x110) = 0;
    *(s32 *)((u8 *)arg0 + 0x114) = 0;
    *(s32 *)((u8 *)arg0 + 0x118) = 0;
    *(s32 *)((u8 *)arg0 + 0x11C) = 0;
    *(s32 *)((u8 *)arg0 + 0x124) = 0;
    SuccessEndMenu_Init(arg0);
    ((V1D3C0C *)arg0)->vf1C(0);
    return arg0;
}
#pragma cplusplus reset
/* Gives the last menu of Success, if it is open. */
void* SuccessEndMenu_Get(void) { return gSuccessEndMenu[0]; }

/* Closes the last menu of Success. */
void *SuccessEndMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_48D20);
        gSuccessEndMenu[0] = 0;
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            Task_Kill(M2C_FIELD(arg0, s32 *, 0x60));
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
        }
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets a screen it opened when that one closes. */
void SuccessEndMenu_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == *(void **)((u8 *)arg0 + 0x10C)) {
            *(void **)((u8 *)arg0 + 0x10C) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x110)) {
            *(void **)((u8 *)arg0 + 0x110) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x114)) {
            *(void **)((u8 *)arg0 + 0x114) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x118)) {
            *(void **)((u8 *)arg0 + 0x118) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x11C)) {
            *(void **)((u8 *)arg0 + 0x11C) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x60)) {
            *(void **)((u8 *)arg0 + 0x60) = 0;
        }
        if (p == *(void **)((u8 *)arg0 + 0x124)) {
            *(void **)((u8 *)arg0 + 0x124) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

s32 SuccessEndMenu_LoadFiles(void *);
extern s32 SuccessEndMenu_StartEntry(void *);
s32 SuccessEndMenu_WaitEntry(void *);
int SuccessEndMenu_WaitExit(void *);
s32 SuccessEndMenu_Close(void *);
#pragma cplusplus on
extern "C" s32 SuccessEndMenu_UpdateUse(u8 *);
/* Takes the last menu through its steps. */
extern "C" void SuccessEndMenu_Update(MenuStateObj *arg0) {
    switch (arg0->state) {
    case 0:
        if ((u32)SuccessEndMenu_LoadFiles(arg0) == 1) arg0->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessEndMenu_StartEntry(arg0) == 1) arg0->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessEndMenu_WaitEntry(arg0) == 1) arg0->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessEndMenu_UpdateUse((u8 *)arg0) == 1) arg0->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessEndMenu_WaitExit(arg0) == 1) arg0->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessEndMenu_Close(arg0) == 1) arg0->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

/* Asks for the files of the last menu. */
s32 SuccessEndMenu_LoadFiles(void *arg0) {
    extern void FileList_Load(void *);
    extern const s32 lbl_1_rodata_17B58[];
    FileList_Load(((u8 *)lbl_1_rodata_17B58));
    return 1;
}

/* Builds the last menu with the model of the player and starts bringing it in. */
s32 SuccessEndMenu_StartEntry(void *arg0) {
    extern int FileList_IsLoaded(void *);
    extern void SuccessEndMenu_Build(void *, s32);
    extern void *SuccessModel_Open(void *, s32, s32, void *);
    extern u32 SuccessEndMenu_Slide(void *, int);
    extern void Sound_Post(s32);
    extern const s32 lbl_1_rodata_17B58[];
    extern u8 lbl_1_bss_BA58[232];
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_17B58)) == 0) {
        return 0;
    }
    SuccessEndMenu_Build(arg0, 0);
    M2C_FIELD(arg0, void **, 0x60) = SuccessModel_Open(arg0, M2C_FIELD(arg0, s32 *, 0x68), 1, lbl_1_bss_BA58);
    SuccessEndMenu_Slide(arg0, 1);
    Sound_Post(0x3C58);
    return 1;
}

/* Waits until the model is ready and the menu has come in. */
s32 SuccessEndMenu_WaitEntry(void *arg0) {
    extern s32 SuccessModel_IsReady(void *);
    if (M2C_FIELD(arg0, void **, 0x60) != 0 && SuccessModel_IsReady(M2C_FIELD(arg0, void **, 0x60)) == 0) {
        return 0;
    }
    if (SuccessEndMenu_Slide(arg0, 0) == 0) {
        return 1;
    }
    return 0;
}

extern s32 SuccessEndMenu_ReadButtons(void *);
extern void SuccessEndMenu_UpdateDigitCursor(void *);
extern void SuccessEndMenu_RunOption(void *);
extern void fn_1_1D6388(void *);
extern void SuccessEndMenu_UpdateItemKind(void *);
#pragma cplusplus on
/* Runs the last menu or the option that is open. */
extern "C" s32 SuccessEndMenu_UpdateUse(u8 *arg0) {
    if ((s8)arg0[0x108] == 0) {
        if (SuccessEndMenu_ReadButtons(arg0) != 0) {
            SuccessEndMenu_Slide(arg0, -1);
            return 1;
        }
        SuccessEndMenu_UpdateDigitCursor(arg0);
    } else {
        SuccessEndMenu_RunOption(arg0);
        if ((s32)arg0[0x40] == 4) {
            return 0;
        }
    }
    fn_1_1D6388(arg0);
    ((fn_1_1B4D8C_cls *)arg0)->vf28();
    SuccessEndMenu_UpdateItemKind(arg0);
    return 0;
}
#pragma cplusplus reset

/* Waits until the last menu has gone. */
int SuccessEndMenu_WaitExit(void* arg0) {
    return SuccessEndMenu_Slide(arg0, 0) == 0;
}

/* Closes the last menu and goes on to the next phase. */
s32 SuccessEndMenu_Close(void *arg0) {
    extern void fn_800224D4(void *, int);
    extern s32 gSuccessPhase;
    fn_800224D4(arg0, 1);
    gSuccessPhase = 0xD;
    return 1;
}

/* Lets go of the parts and files of the last menu. */
void SuccessEndMenu_Release(void *arg0) {
    extern void SuccessEndMenu_DestroyParts(void *);
    extern void FileList_Release(void *);
    extern const s32 lbl_1_rodata_17B58[];
    extern void *gSuccessEndMenu[];
    SuccessEndMenu_DestroyParts(arg0);
    FileList_Release(((u8 *)lbl_1_rodata_17B58));
    gSuccessEndMenu[0] = 0;
}

extern s32 SuccessEndMenu_Select(void *);
extern void SuccessEndMenu_GoBackField(void *);
extern void SuccessEndMenu_MoveCursor(void *, s32);
/* Reads the buttons of the last menu. */
s32 SuccessEndMenu_ReadButtons(void *arg0) {
    if (Input_IsAcceptPressed(0)) {
        return SuccessEndMenu_Select(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        SuccessEndMenu_GoBackField(arg0);
    } else if (Input_IsUpPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 2);
    }
    return 0;
}

extern void SuccessEndMenu_EditProfile(void *, s32);
extern void SuccessEndMenu_ShowHelp(u8 *);
#pragma cplusplus on
extern "C" void SuccessEndMenu_DrawProfile(void *arg);
/* Moves the cursor among the seven options, or inside the profile. */
extern "C" void SuccessEndMenu_MoveCursor(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    s32 old;

    if ((s8)arg0[0x14C] != 0) {
        SuccessEndMenu_EditProfile(p, arg1);
        return;
    }

    old = (s8)arg0[0x40];
    switch (arg1) {
    case 1:
        if (old == 3 || old == 5) {
            SuccessEndMenu_Select(p);
        }
        break;
    case 3:
        arg0[0x40]--;
        if ((s8)arg0[0x40] < 0) {
            arg0[0x40] = 6;
        }
        break;
    case 4:
        arg0[0x40]++;
        if ((s8)arg0[0x40] >= 7) {
            arg0[0x40] = 0;
        }
        break;
    }

    if (old != (s8)arg0[0x40]) {
        Sound_Post(0x1000);
        ((V1BF694 *)p)->vf24();
        SuccessEndMenu_ShowHelp(arg0);
    }
}

extern "C" void SuccessEndMenu_ChangeMajorYears(void *, s32);
extern "C" void SuccessEndMenu_ChangeBirthday(s8 *arg0, s8 arg1);
extern "C" void SuccessEndMenu_ChangeAge(void *arg0, s32 d);
extern "C" void SuccessEndMenu_ChangeNumber(void *arg0, s32 dir);
extern const u8 lbl_1_rodata_17B64[];
/* Changes the profile line that is open: uniform number, age, birthday or years in the Majors. */
extern "C" void SuccessEndMenu_EditProfile(void *arg0, s32 cmd) {
    typedef struct { u8 a[0x144]; u16 no; s8 x146, x147, x148; u8 b; s16 x14A; s8 x14C; u8 c; s8 pos; } S;
    s8 c = ((S *)arg0)->pos;
    s32 old = c;
    S *p = (S *)arg0;
    s32 a;
    s32 b;
    switch (cmd) {
    case 1:
        if (p->x14C == 3) {
            if (old == 0) {
                p->pos = 2;
            }
        } else if (old < ((s8 *)lbl_1_rodata_17B64)[p->x14C] - 1) {
            p->pos = c + 1;
        }
        break;
    case 2:
        if (p->x14C == 3) {
            if (old != 0) {
                p->pos = 0;
            }
        } else if (p->x14C == 4) {
            if (p->x146 - 0x13 >= 10 && old != 0) {
                p->pos = 0;
            }
        } else if (old != 0) {
            p->pos = c - 1;
        }
        break;
    case 3:
        switch (p->x14C) {
        case 1:
            a = p->no;
            SuccessEndMenu_ChangeNumber(p, 1);
            b = p->no;
            break;
        case 2:
            a = p->x146;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeAge)((s32)(p), (s32)(1));
            b = p->x146;
            break;
        case 3:
            a = p->x147 * 32;
            a += p->x148;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeBirthday)((s32)(p), (s32)(1));
            b = p->x147 * 32;
            b += p->x148;
            break;
        case 4:
            a = p->x14A;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeMajorYears)((s32)(p), (s32)(1));
            b = p->x14A;
            break;
        }
        if (a != b) {
            Sound_Post(0x1004);
        } else {
            Sound_Post(0x1003);
        }
        break;
    case 4:
        switch (p->x14C) {
        case 1:
            a = p->no;
            SuccessEndMenu_ChangeNumber(p, -1);
            b = p->no;
            break;
        case 2:
            a = p->x146;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeAge)((s32)(p), (s32)(-1));
            b = p->x146;
            break;
        case 3:
            a = p->x147 * 32;
            a += p->x148;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeBirthday)((s32)(p), (s32)(-1));
            b = p->x147 * 32;
            b += p->x148;
            break;
        case 4:
            a = p->x14A;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeMajorYears)((s32)(p), (s32)(-1));
            b = p->x14A;
            break;
        }
        if (a != b) {
            Sound_Post(0x1004);
        } else {
            Sound_Post(0x1003);
        }
        break;
    }
    if (old != p->pos) {
        Sound_Post(0x1000);
    }
}

#pragma opt_lifetimes off
/* Changes a digit of the uniform number, which can have one to three. */
extern "C" void SuccessEndMenu_ChangeNumber(void *arg0, s32 dir) {
    typedef struct { u8 a[0x144]; u16 no; u8 b[8]; s8 pos; } S;
    S *p = (S *)arg0;
    s32 digits;
    s32 n;
    s32 d;
    digits = (u32)p->no >> 10;
    if (digits <= 0) {
        digits = 1;
    } else if (digits > 3) {
        digits = 3;
    }
    n = p->no % 1024;
    if (n > 999U) {
        n = 1;
    }
    d = n;
    if (p->pos == 0) {
        if (digits == 3) {
            d = n / 100;
            d = d % 10;
            n -= d * 100;
            d += dir;
            if (d < 0 || d > 9) {
                d = 0;
                digits--;
            }
        } else {
            digits = 3;
            d = dir == 1 ? 0 : 9;
        }
        n += d * 100;
    } else if (p->pos == 1) {
        if (digits >= 2) {
            d = n / 10;
            d %= 10;
            n -= d * 10;
            d += dir;
            if (digits == 2 && (d < 0 || d == 10)) {
                d = 0;
                digits--;
            } else if (d < 0) {
                d = 9;
            } else if (d > 9) {
                d = 0;
            }
        } else if (digits == 1) {
            digits = 2;
            d = dir == 1 ? 0 : 9;
        }
        n += d * 10;
    } else if (p->pos == 2) {
        d = n % 10;
        n -= d;
        d += dir;
        if (d < 0) {
            d = 9;
        } else if (d > 9) {
            d = 0;
        }
        n += d;
    } else {
        return;
    }
    p->no = ((digits & 0x3F) << 10) | n;
    ((void (*)(u8 *, s32))Player_SetUniformNumber)(lbl_1_bss_BA58, p->no);
    SuccessEndMenu_DrawProfile(p);
}

#pragma cplusplus on
extern "C" s32 SuccessEndMenu_GetMonthDays(void *);
#pragma opt_propagation off
/* Changes the player's age, from 19 to 50. */
extern "C" void SuccessEndMenu_ChangeAge(void *arg0, s32 dir) {
    typedef struct { u8 a[0x146]; s8 x146; s8 x147; s8 x148; u8 b; s16 x14A; u8 c[2]; s8 pos; } S;
    S *p = (S *)arg0;
    s8 cur = p->x146;
    s32 n = cur;
    s32 d;

    if (p->pos == 0) {
        d = n / 10;
        d %= 10;
        n -= d * 10;
        d += dir;
        if (d < 0) {
            d = 9;
        } else if (d > 9) {
            d = 0;
        }
        n += d * 10;
    } else if (p->pos == 1) {
        d = n % 10;
        n -= d;
        d += dir;
        if (d < 0) {
            d = 9;
        } else if (d > 9) {
            d = 0;
        }
        n += d;
    } else {
        return;
    }
    if (n < 0x13) {
        n = 0x13;
    } else if (n > 0x32) {
        n = 0x32;
    }
    p->x146 = n;
    if (p->x147 == 2 && p->x148 == 0x1D) {
        s32 maxDay = SuccessEndMenu_GetMonthDays(p);
        if (p->x148 > maxDay) {
            p->x148 = maxDay;
        }
    }
    if (p->x14A > p->x146 - 0x13) {
        p->x14A = p->x146 - 0x13;
    }
    SuccessEndMenu_DrawProfile(p);
}
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma opt_lifetimes reset

#pragma cplusplus reset

/* Changes the month or the day of the birthday. */
void SuccessEndMenu_ChangeBirthday(s8 *arg0, s8 arg1) {
    s32 SuccessEndMenu_GetMonthDays(void *);
    void SuccessEndMenu_DrawProfile(void *);
    if (arg0[0x14E] == 0) {
        s32 maxDay;
        arg0[0x147] += arg1;
        if (arg0[0x147] < 1) {
            arg0[0x147] = 12;
        } else if (arg0[0x147] > 12) {
            arg0[0x147] = 1;
        }
        maxDay = SuccessEndMenu_GetMonthDays(arg0);
        if (arg0[0x148] > maxDay) {
            arg0[0x148] = maxDay;
        }
    } else {
        s32 maxDay;
        arg0[0x148] += arg1;
        maxDay = SuccessEndMenu_GetMonthDays(arg0);
        if (arg0[0x148] < 1) {
            arg0[0x148] = maxDay;
        } else if (arg0[0x148] > maxDay) {
            arg0[0x148] = 1;
        }
    }
    SuccessEndMenu_DrawProfile(arg0);
}

#pragma ppc_iro_level 0
extern void SuccessEndMenu_DrawCursor(void);
extern void SuccessWindow_BlinkCursor(void);
extern void SuccessWindow_CreateCursor(void);
extern void SuccessWindow_DestroyCursor(void);
extern void SuccessWindow_SetState(void);
extern void SuccessWindow_StartSlide(void);
extern void SuccessWindow_UpdateSlides(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_48CAC[7] = {
    0, 0, (void *)SuccessModel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SuccessModel_Update,
    (void *)SuccessModel_Release
};
void *lbl_1_data_48CC8[8] = {
    0, 0, (void *)BlinkPicture_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1D3754, (void *)BlinkPicture_Update,
    (void *)BlinkPicture_Release, 0
};

/* Tells how many days the month of the birthday has. */
s32 SuccessEndMenu_GetMonthDays(void *arg0) {
    switch (M2C_FIELD(arg0, s8 *, 0x147)) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        return 0x1F;
    case 2:
        if ((2007 - M2C_FIELD(arg0, s8 *, 0x146)) & 3) {
            return 0x1C;
        }
        return 0x1D;
    case 4: case 6: case 9: case 11:
        return 0x1E;
    }
}
#pragma ppc_iro_level reset

#pragma opt_lifetimes off
/* Changes the years in the Majors, no more than the age allows. */
void SuccessEndMenu_ChangeMajorYears(void *arg0, s32 dir) {
    typedef struct { u8 a[0x146]; s8 x146; u8 b[3]; s16 x14A; u8 c[2]; s8 pos; } S;
    S *p = (S *)arg0;
    s32 v = p->x14A;
    s32 n;
    s32 d;
    s32 m;
    if (p->pos == 0) {
        d = v / 10;
        n = v - d * 10;
        d += dir;
        if (d < 0) {
            d = 6;
        } else if (d > 6) {
            d = 0;
        }
        n += d * 10;
    } else if (p->pos == 1) {
        d = v;
        d %= 10;
        n = v - d;
        d += dir;
        if (v < 60) {
            if (d < 0) {
                d = 9;
            } else if (d > 9) {
                d = 0;
            }
        } else if (d < 0) {
            d = 3;
        } else if (d > 3) {
            d = 0;
        }
        n += d;
    } else {
        return;
    }
    if (n < 0) {
        n = 0;
    } else {
        m = p->x146 - 0x13;
        if (n > m) {
            n = m;
        }
    }
    p->x14A = n;
    SuccessEndMenu_DrawProfile(p);
}
#pragma opt_lifetimes reset

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 Player_SetId(...);
extern "C" s32 Player_SetProYears(...);
extern "C" s32 SuccessParam_ApplyGear(...);
extern u8 lbl_1_bss_E854[];
extern "C" s32 SuccessShop_Get(...);
extern "C" s32 SuccessBoostMenu_Get(...);
/* Opens the marked option, or ends and writes the profile in the player. */
extern "C" s32 SuccessEndMenu_Select(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
    };
    u8 *p = (u8 *)arg0;
    switch (*(s8 *)(p + 0x40)) {
    case 0:
        if (SuccessDataMenu_Get() == 0) {
            p[0x108] = 1;
        }
        break;
    case 1:
        if (((s32 (*)(void))SuccessBoostMenu_Get)() == 0) {
            p[0x108] = 1;
        }
        break;
    case 2:
        if (((s32 (*)(void))SuccessShop_Get)() == 0) {
            p[0x108] = 1;
        }
        break;
    case 3:
    case 4:
        p[0x108] = 1;
        break;
    case 5:
        p[0x14C] = (s8)(u8)(p[0x14C] + 1) % 5;
        ((V *)p)->v24();
        SuccessEndMenu_DrawProfile(p);
        Sound_Post(0x1001);
        break;
    case 6:
        ((s32 (*)(s32, s32))SuccessParam_ApplyGear)((s32)(&lbl_1_bss_E854), (s32)(lbl_1_bss_BA58));
        if (*(u16 *)(p + 0x144) < 0x400 || *(u16 *)(p + 0x144) > 0xFE7) {
            *(u16 *)(p + 0x144) = 0x401;
        }
        ((s32 (*)(s32, s32))Player_SetUniformNumber)((s32)(lbl_1_bss_BA58), (s32)(*(u16 *)(p + 0x144)));
        ((void (*)(void *, u16))Player_SetBirthYear)(lbl_1_bss_BA58, (2007 - *(s8 *)(p + 0x146)));
        ((void (*)(void *, u16))Player_SetBirthMonth)(lbl_1_bss_BA58, *(s8 *)(p + 0x147));
        ((void (*)(void *, u16))Player_SetBirthDay)(lbl_1_bss_BA58, *(s8 *)(p + 0x148));
        ((void (*)(void *, u8))Player_SetProYears)(lbl_1_bss_BA58, *(s16 *)(p + 0x14A));
        if (Player_GetFace(lbl_1_bss_BA58) == 0xF6u) {
            ((s32 (*)(s32, s32))Player_SetId)((s32)(lbl_1_bss_BA58), (s32)(0xFA1));
        } else {
            ((s32 (*)(s32, s32))Player_SetId)((s32)(lbl_1_bss_BA58), (s32)(0x1068));
        }
        Sound_Post(0x1001);
        return 1;
    }
    if (*(s8 *)(p + 0x108) != 0) {
        ((V *)p)->v24();
        Sound_Post(0x1001);
    }
    return 0;
}
#pragma cplusplus reset
#pragma pop

/* Goes back to the profile line before. */
void SuccessEndMenu_GoBackField(void *arg0) {
    extern void SuccessEndMenu_DrawProfile(void *);
    extern void Sound_Post(s32);
    if ((s32)M2C_FIELD(arg0, u8 *, 0x40) == 5 && M2C_FIELD(arg0, s8 *, 0x14C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x14C) -= 1;
        SuccessEndMenu_DrawProfile(arg0);
        Sound_Post(0x1002);
    }
}
#pragma dont_inline on
/* Runs the option that is open and brings the menu back when it closes. */
void SuccessEndMenu_RunOption(void *arg0) {
    s32 SuccessEndMenu_ChooseItemKind(u8 *arg0);
    s32 SuccessEndMenu_RunLooks(u8 *p);
    s32 SuccessShop_Open();
    s32 SuccessBoostMenu_Open();
    typedef struct { u8 a[0x40]; s8 x40; u8 b[0x1B]; void *x5C; u8 c[0xA8]; s8 x108, x109; s32 x10C, x110, x114, x118, x11C; u8 d[0x34]; s8 x154, x155, x156, x157, x158; } S;
    s32 busy = 1;
    S *p = (S *)arg0;
    s32 r;
    void *o;
    switch (p->x40) {
    case 0:
        if (p->x108 == 1) {
            SuccessEndMenu_Slide(p, -1);
            p->x108++;
        } else if (p->x108 == 2) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o == 0) {
                o = ((void *(*)(void *))SuccessStatusPanel_Open)(p);
            }
            ((void (*)(void *))SuccessStatusPanel_Show)(o);
            p->x10C = ((s32 (*)())SuccessDataMenu_Open)(p, p->x5C);
            p->x108++;
        } else if (p->x108 == 3) {
            if (SuccessDataMenu_Get() != 0) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o != 0) {
                ((void (*)(void *))SuccessStatusPanel_Close)(o);
            }
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            busy = 0;
        }
        break;
    case 1:
        if (p->x108 == 1) {
            SuccessEndMenu_Slide(p, -1);
            p->x108++;
        } else if (p->x108 == 2) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            p->x110 = ((s32 (*)(void *, void *))SuccessBoostMenu_Open)(p, p->x5C);
            p->x108++;
        } else if (p->x108 == 3) {
            if (((s32 (*)(void))SuccessBoostMenu_Get)() != 0) {
                break;
            }
            SuccessEndMenu_ShowName(p);
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            busy = 0;
        }
        break;
    case 2:
        if (p->x108 == 1) {
            SuccessEndMenu_Slide(p, -1);
            p->x108++;
        } else if (p->x108 == 2) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            p->x114 = ((s32 (*)(void *, void *, s32))SuccessShop_Open)(p, p->x5C, 0);
            p->x108++;
        } else if (p->x108 == 3) {
            if (((s32 (*)(void))SuccessShop_Get)() != 0) {
                break;
            }
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            busy = 0;
        }
        break;
    case 3:
        if (p->x108 == 1) {
            p->x154 = 1;
            p->x155 = 0;
            p->x156 = 100;
            p->x108++;
        } else if (p->x108 == 2) {
            r = ((s32 (*)())SuccessEndMenu_ChooseItemKind)(p);
            if (r == 1) {
                SuccessEndMenu_Slide(p, -1);
                p->x108++;
            } else if (r == -1) {
                p->x154 = 0;
                busy = 0;
            }
        } else if (p->x108 == 3) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            if (SuccessEquipMenu_Get() != 0) {
                break;
            }
            if (SuccessItemMenu_Get() != 0) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o == 0) {
                o = ((void *(*)(void *))SuccessStatusPanel_Open)(p);
            }
            ((void (*)(void *))SuccessStatusPanel_Show)(o);
            if (p->x155 != 0) {
                p->x118 = SuccessEquipMenu_Open(p, p->x5C);
            } else {
                p->x11C = SuccessItemMenu_Open(p, p->x5C, 4);
            }
            p->x108++;
        } else if (p->x108 == 4) {
            if (p->x155 != 0) {
                r = SuccessEquipMenu_Get();
            } else {
                r = SuccessItemMenu_Get();
            }
            if (r != 0) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o != 0) {
                ((void (*)(void *))SuccessStatusPanel_Close)(o);
            }
            p->x158 = 0;
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            p->x108 = 2;
        }
        break;
    case 4:
        if (p->x108 == 1) {
            p->x109 = 0;
            p->x108++;
        } else {
            busy = ((s32 (*)())SuccessEndMenu_RunLooks)(p);
        }
        break;
    default:
        busy = 0;
        break;
    }
    if (busy == 0) {
        p->x108 = 0;
    }
}
#pragma dont_inline reset

#pragma push
#pragma dont_inline on
/* Opens the appearance screen and takes the new looks. */
s32 SuccessEndMenu_RunLooks(u8 *p) {
    void Player_Destroy(void *, int);
    void SuccessEndMenu_Build(void *, s32);
    void SuccessEndMenu_DestroyParts(void *);
    u8 buf[0xE4];
    s32 n;
    switch (*(s8 *)(p + 0x109)) {
    case 0:
        SuccessEndMenu_Slide(p, -1);
        p[0x109]++;
        break;
    case 1:
        if (SuccessEndMenu_Slide(p, 0) != 1u) {
            if (*(void **)(p + 0x60) != 0) {
                ((s32 (*)())Task_Kill)(*(void **)(p + 0x60));
                *(s32 *)(p + 0x60) = 0;
            }
            ((s32 (*)())SuccessEndMenu_DestroyParts)(p);
            n = Player_GetFace(lbl_1_bss_BA58);
            if (n >= 0xF7) {
                n = 0;
            }
            Player_SetFace(lbl_1_bss_BA58, n);
            p[0x109]++;
        }
        break;
    case 2:
        *(s32 *)(p + 0x124) = ((s32 (*)())SuccessLooksEditor_Open)();
        ((s32 (*)())SuccessLooksEditor_LoadPlayer)(*(s32 *)(p + 0x124), lbl_1_bss_BA58);
        p[0x109]++;
        break;
    case 3:
        n = SuccessLooksEditor_GetResult(*(void **)(p + 0x124));
        if (n != 0) {
            if (n > 0) {
                SuccessLooksEditor_CopyPlayer(buf, *(void **)(p + 0x124));
                memcpy(lbl_1_bss_BA58, buf, 0xE4);
                ((s32 (*)())Player_Destroy)(buf, -1);
            }
            if (*(void **)(p + 0x124) != 0) {
                ((s32 (*)())Task_Kill)(*(void **)(p + 0x124));
                *(s32 *)(p + 0x124) = 0;
            }
            p[0x109]++;
        }
        break;
    case 4:
        p[0x109]++;
        ((s32 (*)())SuccessEndMenu_Build)(p, 4);
        *(s32 *)(p + 0x60) = ((s32 (*)())SuccessModel_Open)(p, *(s32 *)(p + 0x68), 1, lbl_1_bss_BA58);
        SuccessEndMenu_Slide(p, 1);
        p[0x109]++;
        break;
    case 6:
        if (*(void **)(p + 0x60) != 0 && SuccessModel_IsReady(*(void **)(p + 0x60)) == 0) {
            break;
        }
        return SuccessEndMenu_Slide(p, 0);
    }
    return 1;
}
#pragma pop

/* Asks whether to change the items or the gear. */
s32 SuccessEndMenu_ChooseItemKind(u8 *arg0) {
    s32 cursor;

    if (*(s16 *)(arg0 + 0x15A) < 0xFF) {
        return 0;
    }
    cursor = *(s8 *)(arg0 + 0x155);
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_Post(0x1001);
        arg0[0x157] = 1;
        arg0[0x156] = 0x64;
        arg0[0x158] = 0x3C;
        return 1;
    }
    if (Input_IsCancelPressed(0) != 0 || Input_IsLeftPressed(0) != 0) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsUpPressed(0) != 0) {
        if (*(s8 *)(arg0 + 0x155) != 0) {
            *(s8 *)(arg0 + 0x155) -= 1;
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (*(s8 *)(arg0 + 0x155) == 0) {
            *(s8 *)(arg0 + 0x155) += 1;
        }
    }
    if (cursor != *(s8 *)(arg0 + 0x155)) {
        Sound_Post(0x1000);
        arg0[0x156] = 0x64;
    }
    return 0;
}

/* Prepares the last menu: club, number, age 22 and the hand of the player. */
void SuccessEndMenu_Init(void *arg0) {
    typedef struct { u8 a[0x40]; u8 x40; u8 b[0x23]; void *win[2]; void *x[11]; void *y[11]; u8 c[4]; void *c8, *cc, *d0; u8 d[0x20]; void *z[2]; u8 e[0x2C]; s16 day; s8 x12A; u8 f[0x19]; u16 no; u8 x146, x147, x148; u8 g; s16 x14A; u8 x14C, x14D; } S;
    S *p = (S *)arg0;
    s32 i;
    s16 d;
    u16 no;
    s32 r;
    for (i = 0; i < 2; i++) {
        p->win[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        p->x[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        p->y[i] = 0;
    }
    p->c8 = 0;
    p->cc = 0;
    p->d0 = 0;
    for (i = 0; i < 2; i++) {
        p->z[i] = 0;
    }
    p->day = lbl_1_bss_BA58[0x2A2D];
    if (p->day < 1 || p->day > 30) {
        p->day = 1;
    }
    d = p->day - 1;
    d %= 30;
    p->day = d + 1;
    Player_SetRecordTeam(lbl_1_bss_BA58, (u8)p->day);
    p->no = no = Player_GetUniformNumber(lbl_1_bss_BA58);
    if (no < 0x400 || no > 0xFE7) {
        p->no = 0x83D;
        ((void (*)(u8 *, s32))Player_SetUniformNumber)(lbl_1_bss_BA58, 0x83D);
    }
    p->x146 = 0x16;
    p->x147 = 1;
    p->x148 = 1;
    p->x14A = 0;
    p->x14D = 0;
    p->x14C = 0;
    switch ((u8)Player_GetBatType(lbl_1_bss_BA58)) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6:
        r = -1;
        break;
    case 7:
        r = 3;
        break;
    case 8:
        r = 6;
        break;
    case 9:
    case 10:
        r = 1;
        break;
    default:
        r = 0;
        break;
    }
    if (r >= 0) {
        Player_SetBatType(lbl_1_bss_BA58, (u8)r);
    }
    for (i = 0; i < 5; i++) {
        if (lbl_1_bss_BA58[0x2A5C + i * 9] != 0) {
            lbl_1_bss_BA58[0x2A5C + i * 9] |= 0x80;
        }
    }
    lbl_1_bss_BA58[0x2A5A] = 0;
    p->x40 = 0;
    p->x12A = -1;
}

#pragma push
#pragma cplusplus on
/* Deletes the drawings of the last menu. */
extern "C" void SuccessEndMenu_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { u8 a[0x64]; V *win[2]; V *x[11]; V *y[11]; u8 b[4]; V *c8, *cc, *d0; u8 c[0x20]; V *z[2]; } S;
    s32 i;
    S *p = (S *)arg0;
    if (p->win[0] != 0) {
        for (i = 0; i < 2; i++) {
            if (p->win[i] != 0) {
                p->win[i]->v10(0);
            }
        }
        ((V *)arg0)->v2C();
        for (i = 0; i < 2; i++) {
            if (p->z[i] != 0) {
                V *o = p->z[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->z[i] = 0;
            }
        }
        if (p->d0 != 0) {
            V *o = p->d0;
            if (o != 0) {
                o->v08(1);
            }
            p->d0 = 0;
        }
        if (p->cc != 0) {
            V *o = p->cc;
            if (o != 0) {
                o->v08(1);
            }
            p->cc = 0;
        }
        if (p->c8 != 0) {
            V *o = p->c8;
            if (o != 0) {
                o->v08(1);
            }
            p->c8 = 0;
        }
        for (i = 0; i < 11; i++) {
            if (p->y[i] != 0) {
                V *o = p->y[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->y[i] = 0;
            }
        }
        for (i = 0; i < 11; i++) {
            if (p->x[i] != 0) {
                V *o = p->x[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x[i] = 0;
            }
        }
        for (i = 0; i < 2; i++) {
            if (p->win[i] != 0) {
                V *o = p->win[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->win[i] = 0;
            }
        }
    }
}
#pragma pop

/* Texts drawn on the profile screen: message id and position, ended by id 0. */
typedef struct { s32 id; f32 x; f32 y; } TextPos1D5CF4;

#pragma cplusplus on
#pragma opt_common_subs off

const s32 lbl_1_rodata_17B50[2] = { 0, 0 };
const s32 lbl_1_rodata_17B58[3] = { 4354, 1671, 0 };
const u8 lbl_1_rodata_17B64[12] = { 0, 3, 2, 4, 2, 0, 0, 0, 0, 0, 0, 0 };
const u8 lbl_1_rodata_17B70[44] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1,
    4, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_17B9C[62] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 11, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 0, 252, 1,
    4, 1, 14, 1, 0, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17BDC[46] = {
    0, 235, 1, 16, 1, 13, 0, 254, 1, 3, 0, 252, 1, 14, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 1, 1, 1, 16, 1, 7, 0, 0, 1,
    4, 1, 15, 1, 0, 1, 8, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17C0C[44] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 4, 1, 15, 1, 0, 1, 8, 1, 14, 0, 0, 1, 4, 1, 9, 0, 29, 1, 16, 1,
    14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_17C38[56] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 0,
    252, 1, 11, 1, 11, 1, 0, 0, 252, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_17C70[100] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 255, 0, 252,
    1, 15, 0, 252, 0, 0, 1, 14, 1, 16, 0, 254, 1, 3, 0, 0, 0, 252, 1, 14, 0, 0, 0, 252, 1, 2, 1, 0, 0, 3, 0, 0, 1,
    16, 1, 9, 1, 4, 1, 1, 1, 10, 1, 13, 1, 8, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_17CD4[76] = {
    0, 224, 1, 19, 1, 4, 1, 15, 0, 0, 1, 14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 0, 0, 252, 1, 1, 1, 15, 1, 0, 1,
    13, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 0, 254, 1, 3, 1, 10, 1, 4, 0,
    254, 1, 0, 1, 14, 0, 4, 255, 255
};
void *lbl_1_data_48D20[14] = {
    0, 0, (void *)SuccessEndMenu_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessEndMenu_ForgetChild,
    (void *)SuccessEndMenu_Update, (void *)SuccessEndMenu_Release, (void *)SuccessWindow_SetState,
    (void *)SuccessWindow_CreateCursor, (void *)SuccessEndMenu_DrawCursor, (void *)SuccessWindow_BlinkCursor,
    (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide, (void *)SuccessWindow_UpdateSlides
};
s8 lbl_1_bss_93D0;
s8 lbl_1_bss_93D1;
void * gSuccessEndMenu[2];
