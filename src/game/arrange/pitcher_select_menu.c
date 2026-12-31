/* Functions from 0x00032908 to 0x000362B8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
s32 TeamCounts_GetAll(void *);
s32 TeamCounts_GetMinors(void *);
s32 TeamCounts_GetAllPitchers(s32 *);
s32 TeamCounts_GetMinorFielders(void *);
void *PlayerPickMenu_GetEmptyPlayer(void *);
void PlayerPickMenu_SetPlaceNumber(void *, void *, s32);
void PickSide_AddPlayer(void *, void *, s32);
extern void Player_CreateCopy(void *, void *);
extern u8 fn_1_16EA4(void *);
extern void Player_SetLevel(void *, u8);
extern s32 TeamCounts_GetMajors(void *);
extern s32 TeamCounts_GetFielders(void *);
extern void *fn_1_16CE8(void *, s32);
extern void Player_Copy(void *, void *);
extern void *PickSide_GetPlayer(void *, s32);
extern u32 fn_1_16DF4(void *);
extern void Traits_CopyFromPlayer(void *, void *);
extern void *Traits_GetPitcherRole(void *);
extern void Traits_SetPitcherRole(void *, void *);
extern void Traits_Destroy(void *, s32);
extern void Traits_Copy(void *, void *);
extern void Player_SetTraits(void *, void *);
extern void EditTeam_SetPlayer(void *, s32, void *);
void *PlayerPickMenu_GetCursorSide(u8 *arg0);
s32 PickHold_GetSide(void *arg0);
int PickHold_GetIndex(int *arg0);
int PlayerPickMenu_IsPlaceFree(void *, void *);
s32 PlayerPickMenu_GetCursorIndex(u8 *arg0);
void *EditTeam_CountGroups(void *arg0);
int TeamCounts_GetPitchers(int *arg0);
#pragma cplusplus on
struct VObjC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset

extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);

#pragma pack(push, 2)
typedef struct Rod2888 { u16 v[2]; u16 w[126]; } Rod2888;
#pragma pack(pop)
extern void Text_Copy(void *, void *);
extern void Text_SetColor(void *, s32);
extern void MessageWindow_SetText(void *, void *, s32);
extern void MessageWindow_Open(void *, s32, s32);
extern void Window_SetFixed(void *, s32);
extern void AbilitySearchMenu_Build(void *);
extern void AbilitySearchMenu_RequestFiles(void);
extern void *lbl_1_data_3848[];
extern void Picture_Create(void *);
extern void *Memory_New(u32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void UpdateTask_Create(void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void AmbientLight_Init(void *);
extern void DirectionalLight_Init(void *);
extern void DirectionalLight_Destroy(void *);
extern void Node_Init(void *);
extern void ModelSet_Create(void *);
extern void UniformDoll_Create(void *);
extern s32 UniformView_Init(void *, void *);
extern void *lbl_1_data_33B8[];

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

extern void Screen_AddHelpItem(void *, s32);
extern void Pane_Create(void *);
extern void PlayerPickMenu_StartRemoving(void *);
extern s32 ListCursor_GetIndex(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void Screen_SetState(void *, s32);
s32 TeamCounts_GetMinorPitchers(void *arg0);
void *EditTeam_CountGroups(void *arg0);
#pragma cplusplus on
class VObj33BC4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual s32 vfB8(s32); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual s32 vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void vf174();
    virtual void vf178(); virtual void vf17C();
};
#pragma cplusplus reset
extern void fn_1_10C98(void *, s32);
extern void SeasonScreen_Init(void *);
extern void NameKeyboard_Init(void *);
Unk8003E330 *ArrangeSearchNameMenu_Create(Unk8003E330 *);

void* ArrangeRosterMenu_KeepTeam(void);
extern void* lbl_1_data_32A8[68];
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
extern void Player_Destroy(void *, s32);
extern void UniformDoll_Destroy(void *, s32);
extern void ModelSet_Destroy(void *, s32);
extern void Node_Destroy(void *, s32);
extern void DirectionalLight_Destroy(void *);
extern void AmbientLight_Destroy(void *, s32);
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
extern void Arrange_FixRotation(void*);
extern void *lbl_1_data_33D8[];
extern void ArrangeRosterMenu_Create(void*);
s32 PlayerSearch_GetResultCount(u8 *);
u16 PlayerSearch_GetResult(u8 *, s32);
extern void SeasonPlayerSearchMenu_OpenAbilityFilters(void *);
extern void SearchedPlayers_Add(u16);
extern void SeasonPlayerSearchMenu_Build(void *);
extern void Screen_AddHelpLabel(void *, s32, s32, s32);
extern s32 SeasonPlayerSearchMenu_OpenSearchResults(void *, s32);
extern void SearchSession_Close(void);
extern void SeasonPlayerSearchMenu_OpenNameFilter(void *);
extern void SeasonPlayerSearchMenu_GoBack(void *);
void ArrangeSearchMenu_KeepResults(void);
void Season_DestroyMode(void);
#pragma cplusplus on
struct Obj34640 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj33D9C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
};
struct Obj34BB8V { virtual void v08(s32); };
struct Obj36170Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int a, float b, float c);
    virtual void vf14();
    virtual void vf18(void *p);
    virtual s32 vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual s32 vf2C();
};
struct Obj36170 {
    char pad0[0x29CC];
    s32 scrollBar;
    char pad29D0[0xE0];
    char buf[0xE0];
    s32 topRow;
    char pad2B94[4];
    f32 rowHeight;
    char pad2B9C[4];
    Obj36170Sub sub;
};
struct VCallObj32CC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
extern f32 lbl_1_rodata_29C0[];
extern void ScrollBar_SetPosition(void *, s32, s32);
/* Frees the place where a team is kept while the search is open. */
s32 KeptTeam_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x8, Player_Destroy, 0xE4, 0x28);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Gives one of the help texts of the Arrange screens. */
void *Arrange_GetHelpText(s32 arg0) {
    return lbl_1_data_32A8[arg0];
}
#pragma dont_inline reset

/* Frees the window with the figure that wears the team's uniform. */
s32 UniformView_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UniformDoll_Destroy((u8 *)arg0 + 0x1ED0, -1);
        ModelSet_Destroy((u8 *)arg0 + 0x540, -1);
        Node_Destroy((u8 *)arg0 + 0x500, -1);
        __destroy_arr((u8 *)arg0 + 0x440, DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy((u8 *)arg0 + 0x400, -1);
        Camera_Destroy((u8 *)arg0 + 0x140, -1);
        Scene_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V32A40;
typedef struct { f32 v[3]; } W32A40;
#pragma dont_inline off
#pragma inline_depth(8)
static inline V32A40 *set32A40(V32A40 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; return v; }
#define SET(v, a, b, c, d) set32A40(&v, a, b, c, d);
typedef struct { u8 pad[0x40]; u8 r[0x20]; } E32A40;
typedef struct { u8 pad[0x440]; E32A40 e[2]; } S32A40;
/* Sets up the camera, the lights and the figure that wears the team's uniform. */
s32 UniformView_Init(void * self_, void * arg1) {
    void Screen_AttachNode(void *, void *);
    s32 Anim_UpdateBlend();
    s32 Anim_SetMotion();
    s32 Model_SetExpression();
    s32 Model_SetFace();
    s32 Model_SetSkinColor();
    s32 Model_SetDrawStyle();
    s32 Model_SetPosition();
    s32 Model_SetLoadsOwnFiles();
    s32 UniformDoll_Init();
    s32 ModelSet_Init();
    s32 Vec_NormalizeSelf();
    s32 Vec4_Set();
    s32 Node_SetColor();
    s32 FileData_GetAddress();
    s32 Camera_SetFov();
    s32 Camera_SetUp();
    s32 Camera_SetTarget();
    s32 Camera_SetEye();
    s32 Camera_SetMode();
    u8 * self = (u8 *)self_;
    V32A40 a, b, c, d, e, f;
    u8 *t;
    u8 *m;
    s32 i;
    u8 *q;
    ((s32 (*)())Screen_AttachNode)(self + 0x40, arg1);
    ((s32 (*)())Screen_AttachNode)(self + 0x140, self + 0x40);
    ((void (*)(void *, s32))Camera_SetMode)(self + 0x140, 1);
    ((void (*)(void *, void *))Camera_SetEye)(self + 0x140, set32A40(&a, 0.0f, 10.0f, 115.0f, 1.0f));
    ((void (*)(void *, void *))Camera_SetTarget)(self + 0x140, set32A40(&b, 0.0f, 0.0f, 0.0f, 1.0f));
    ((void (*)(void *, void *))Camera_SetUp)(self + 0x140, set32A40(&c, 0.0f, 1.0f, 0.0f, 1.0f));
    ((void (*)(void *, f32))Camera_SetFov)(self + 0x140, 0.38397247f);
    t = ((u8 *(*)(s32, s32))FileData_GetAddress)(0xbff, 0x40000020);
    ((s32 (*)())Screen_AttachNode)(self + 0x400, self + 0x40);
    ((void (*)(void *, void *))Node_SetColor)(self + 0x400, set32A40(&d, *(f32 *)(t + 0xc34), *(f32 *)(t + 0xc38), *(f32 *)(t + 0xc3c), 1.0f));
    for (i = 0; i < 2; i++) {
        ((s32 (*)())Screen_AttachNode)(&((S32A40 *)self)->e[i], self + 0x40);
            ((void (*)(void *, void *))Node_SetColor)(&((S32A40 *)self)->e[i], set32A40(&e, *(f32 *)(t + 0xc40), *(f32 *)(t + 0xc44), *(f32 *)(t + 0xc48), 1.0f));
        ((void (*)(void *, f32, f32, f32, f32))Vec4_Set)(((S32A40 *)self)->e[i].r, *(f32 *)(t + 0xc4c), *(f32 *)(t + 0xc50), *(f32 *)(t + 0xc54), 1.0f);
        ((void (*)(void *))Vec_NormalizeSelf)(((S32A40 *)self)->e[i].r);
    }
    ((s32 (*)())Screen_AttachNode)(self + 0x500, self + 0x40);
    ((void (*)(void *, void *, s32))ModelSet_Init)(self + 0x540, self + 0x500, 0);
    ((void (*)(void *, void *))UniformDoll_Init)(self + 0x1ed0, self + 0x540);
    ((void (*)(void *, s32))Model_SetLoadsOwnFiles)(self + 0x1ed0, 1);
    ((void (*)(void *, void *))Model_SetPosition)(self + 0x1ed0, set32A40(&f, 0.0f, 0.0f, 0.0f, 1.0f));
    ((void (*)(void *, s32))Model_SetDrawStyle)(self + 0x1ed0, 1);
    ((void (*)(void *, s32))Model_SetSkinColor)(self + 0x1ed0, 0);
    ((void (*)(void *, s32))Model_SetFace)(self + 0x1ed0, 0xf6);
    ((void (*)(void *, s32))Model_SetExpression)(self + 0x1ed0, 0);
    q = self + 0x2120;
    ((void (*)(void *, s32, s32, s32, s32))Anim_SetMotion)(q, 0xbfd, 0x40021da4, 0, 2);
    ((void (*)(void *, s32))Anim_UpdateBlend)(q, 0);
    return 1;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma ppc_iro_level reset


#pragma cplusplus on
/* Shows or hides the window with the figure in uniform. */
extern "C" void UniformView_Show(void *arg0, s32 arg1) {
    ((VCallObj32CC0 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

/* Creates the window with the figure that wears the team's uniform. */
void *UniformView_Create(void *arg0) {
    u8 *p = Memory_New(0x3AF0);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_33B8);
        Scene_Init(p + 0x40);
        Camera_Create(p + 0x140);
        AmbientLight_Init(p + 0x400);
        __construct_array(p + 0x440, DirectionalLight_Init, DirectionalLight_Destroy, 0x60, 2);
        Node_Init(p + 0x500);
        ModelSet_Create(p + 0x540);
        UniformDoll_Create(p + 0x1ED0);
    }
    if (p != 0 && UniformView_Init(p, arg0) == 0) {
        return 0;
    }
    return p;
}

#pragma push
#pragma use_lmw_stmw on
/* Paints the home and road uniforms of the team shown in the editor. */
void Uniform_BuildEdited(u8 *arg0) {
    u8 *p = arg0 + 0x1C;
    u8 v;
    s32 i;
    for (i = 0; i < 2; i++, p += 0xA) {
        s32 b;
        v = arg0[0x15];
        b = (i != 0);
        if (v < 0x1A) {
            UniformPainter_SetInitial(UniformPainter_Get(), b, v);
        }
        UniformPainter_SetLetterColor(UniformPainter_Get(), b, p[0]);
        UniformPainter_SetUpper(UniformPainter_Get(), b, p[1]);
        UniformPainter_SetLower(UniformPainter_Get(), b, p[2]);
        UniformPainter_SetLineColor(UniformPainter_Get(), b, p[3]);
        UniformPainter_SetLineType(UniformPainter_Get(), b, p[4]);
        UniformPainter_SetCap(UniformPainter_Get(), b, p[5]);
        UniformPainter_SetBrim(UniformPainter_Get(), b, p[6]);
        UniformPainter_SetSleeves(UniformPainter_Get(), b, p[7]);
        UniformPainter_SetNumberColor(UniformPainter_Get(), b, p[8]);
        UniformPainter_SetNumberOutline(UniformPainter_Get(), b, p[9]);
        UniformPainter_Paint(UniformPainter_Get(), b);
    }
}
#pragma pop
void fn_1_32EB0(void) {
}

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
Unk8003E330 *PitcherSelectMenu_Create(Unk8003E330 *);
/* Creates the Pitcher Select screen of Arrange. */
void *PitcherSelectMenu_New(void *arg0) {
    void *p = Memory_New(0xE360);
    if (p != 0) {
        p = PitcherSelectMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the Pitcher Select screen. */
Unk8003E330* PitcherSelectMenu_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    ArrangeRosterMenu_Create(result);
    result->unk0 = &((u8 *)lbl_1_data_33D8)[0];
    return result;
}

extern void ArrangeRosterMenu_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma scheduling 750
/* Frees the Pitcher Select screen. */
s32 PitcherSelectMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ArrangeRosterMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

void PlayerPickMenu_Init(void *);
void *fn_1_1B450(void *);
void fn_1_1B460(void *, s32);
void PlayerPickMenu_Release(void *);
void PlayerPickMenu_Update(void *);
/* Gets the Pitcher Select screen ready before its files load. */
void PitcherSelectMenu_Init(void *arg0) {
    PlayerPickMenu_Init(arg0);
    fn_1_1B460(fn_1_1B450(arg0), 1);
}

/* Frees the parts of the Pitcher Select screen when it closes. */
void PitcherSelectMenu_Release(void *arg0) {
    PlayerPickMenu_Release(arg0);
}

/* One frame of the Pitcher Select screen. */
void PitcherSelectMenu_Update(void *arg0) {
    PlayerPickMenu_Update(arg0);
}

#pragma cplusplus on
/* Goes to the Arrange menu or to Fielder Select. */
extern "C" s32 PitcherSelectMenu_SelectOption(Obj34640 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x51, 0);
        return 1;
    case 1:
        arg0->vfC0(0x5D, 0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
Unk8003E330* PitcherSelectMenu_Create(Unk8003E330* arg0);
extern void PlayerPickMenu_BuildOptions(void *);
extern void Picture_Load(void *, s32, s32);
void ArrangeRosterMenu_OpenSearch(void);
void SearchedPlayers_SetPosition(u32 arg0);
void *EditTeam_CountGroups(void *arg0);
int TeamCounts_GetPitchers(int *arg0);
#pragma cplusplus on
struct Obj33064 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(s32);
};
/* Creates the options of Pitcher Select, the second one to go to the fielders. */
extern "C" void PitcherSelectMenu_BuildOptions(u8 *arg0) {
    PlayerPickMenu_BuildOptions(arg0);
    Picture_Load(((Obj33064 *)(arg0 + 0x2D24))->vf14(1), 0xAB2, 0x400005F4);
}
extern "C" void PickPage_SetShade(void *, s32);
extern "C" s32 PitcherSelectMenu_AddMinorsPlace(void *arg0, void *arg1);
extern "C" s32 PitcherSelectMenu_AddMajorsPlace(void *arg0, u8 *arg1);
extern "C" void PlayerList_SortByOrder(void *, s32);
extern "C" u8 Player_GetMainPosition(s32);
extern "C" void PickPage_Clear(void *);
extern "C" void PlayerList_Empty(void *);
extern "C" u8 *PlayerPickMenu_GetSide(void *);
class V330B8 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void *v14(int); };
class W330B8 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); virtual void v48(); virtual void v4C(int, int, int); };
extern "C" {
extern "C" int PlayerPickMenu_GetPlaceNumber(void *, void *); s32 EditTeam_GetPlayerCount(void *); void *EditTeam_GetPlayerAt(void *, s32); void PlayerPlate_SetNumberVisible(void *, s32); void PlayerPlate_SetNumber(void *, u16);
}
#pragma use_lmw_stmw on
/* Fills the table with the pitchers of the team, and two free places if there is room. */
extern "C" void PitcherSelectMenu_FillOwnTeam(u8 *self, s32 arg1, u8 *list, s32 arg3) {
    char tmp[0xe8];
    u8 *p;
    s32 cnt;
    s32 i;
    s32 j;
    s32 n;
    p = PlayerPickMenu_GetSide(self);
    cnt = 0;
    PlayerList_Empty(p + 0x504);
    PickPage_Clear(list);
    n = EditTeam_GetPlayerCount(self + 0xa9d0);
    for (i = 0; i < n; i++) {
        Player_CreateCopy(tmp, EditTeam_GetPlayerAt(self + 0xa9d0, i));
        if (Player_GetMainPosition((s32)tmp) != 1) {
            Player_Destroy(tmp, -1);
            continue;
        }
        PickSide_AddPlayer(p, tmp, (u16)i);
        (*(s32 *)(list + 0x1e8))++;
        if (fn_1_16EA4(tmp) == 1) cnt++;
        Player_Destroy(tmp, -1);
    }
    if (arg3) {
        PlayerList_SortByOrder(p + 0x504, 2);
    }
    PlayerList_SortByOrder(p + 0x504, 0);
    if (PitcherSelectMenu_AddMajorsPlace(self, p)) {
        cnt++;
        (*(s32 *)(list + 0x1e8))++;
    }
    if (PitcherSelectMenu_AddMinorsPlace(self, p)) (*(s32 *)(list + 0x1e8))++;
    for (j = 0; j < *(s32 *)(list + 0x1e8); j++) {
        void *e = PickSide_GetPlayer(p, j);
        W330B8 *w = (W330B8 *)((V330B8 *)(list + 0x1c0))->v14(j);
        w->v10(1);
        PlayerPlate_SetNumberVisible(w, 0);
        if (PlayerPickMenu_IsPlaceFree(self, e)) {
            w->v4C(0, 0xf, 6);
            PlayerPlate_SetNumberVisible(w, 1);
            PlayerPlate_SetNumber(w, (u16)PlayerPickMenu_GetPlaceNumber(self, e));
        } else {
            w->v44(e);
        }
    }
    *(s32 *)(list + 0x1ec) = (*(s32 *)(list + 0x1e8) + 5) / 6;
    PickPage_SetShade(list, cnt);
}
#pragma use_lmw_stmw reset
extern "C" void PitcherSelectMenu_FillSearchPage(void *arg0, s32 arg1, void *arg2);
extern "C" void PitcherSelectMenu_FillFreePage(void *arg0, s32 arg1, void *arg2);
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);
extern "C" s32 EditTeam_HasPlayer(void *, void *);
extern "C" void fn_1_16EAC(void *, s32);
#pragma dont_inline on
class Obj3330C {
public:
    virtual void f8(); virtual void fC(); virtual void f10(s32); virtual void f14(); virtual void f18(); virtual void f1C();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2C(); virtual void f30(); virtual void f34();
    virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44(void *); virtual void f48(); virtual void f4C(s32, s32, s32);
};
class Holder3330C {
public:
    virtual void f8(); virtual void fC(); virtual void f10(); virtual Obj3330C *f14(s32);
};
extern "C" {
extern "C" void PlayerList_Create(void *);
extern "C" void PlayerList_Destroy(void *, s32);
extern "C" int Team_IsCreatedPlayerPage(s32);
extern "C" int Team_IsFreePlayerPage(s32);
extern "C" int Team_IsSearchPage(s32);
extern "C" int Match_IsLoadedPlayerUsed(s32);
extern "C" void *Match_GetLoadedPlayer(s32);
}
struct List3330C { u8 data[0x3920]; };
extern "C" void PlayerList_Create(void *);
extern "C" void PlayerList_Destroy(void *, s32);
struct S3330C { u8 m0[0xa9d0]; u8 mA9D0[16]; };
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
/* Fills the table with 18 pitchers of a page of players without a club, of the ones made in the game, or of the
   search. */
extern "C" void PitcherSelectMenu_FillFreePlayers(S3330C *owner, s32 arg1, u8 *p, s32 kind) {
    S3330C *const &self = owner;
    u8 *a;
    Obj3330C *o2;
    Obj3330C *o3;
    Obj3330C *o4;
    s32 id;
    void *v2;
    void *v3;
    Obj3330C *o1;
    void *v1;
    a = PlayerPickMenu_GetSide((void *)self);
    PlayerList_Empty(a + 0x504);
    PickPage_Clear(p);
    *(s32 *)(p + 0x1e8) = 18;
    if (Team_IsCreatedPlayerPage(kind)) {
        id = (kind - 0xa6) * 0x28;
        for (kind = 0; kind < 18; kind++, id++) {
            o1 = ((Holder3330C *)(p + 0x1c0))->f14(kind);
            o1->f10(1);
            if (Match_IsLoadedPlayerUsed(id)) {
                v1 = Match_GetLoadedPlayer(id);
                o1->f44(v1);
                fn_1_16EAC(a + 0x504, (s32)v1);
                if (EditTeam_HasPlayer(((S3330C *)self)->mA9D0, v1)) {
                    PlayerPlate_SetMarkVisible(o1, 1);
                } else {
                    PlayerPlate_SetMarkVisible(o1, 0);
                }
            } else {
                o1->f4C(0, 0xf, 6);
                fn_1_16EAC(a + 0x504, (s32)PlayerPickMenu_GetEmptyPlayer((void *)self));
            }
        }
    } else if (Team_IsFreePlayerPage(kind)) {
        List3330C list;
        PlayerList_Create(&list);
        PitcherSelectMenu_FillFreePage((u8 *)self, kind, &list);
        for (kind = 0; kind < 18; kind++) {
            o2 = ((Holder3330C *)(p + 0x1c0))->f14(kind);
            o2->f10(1);
            if (kind < fn_1_16DF4(&list)) {
                v2 = fn_1_16CE8(&list, kind);
                o2->f44(v2);
                fn_1_16EAC(a + 0x504, (s32)v2);
                if (EditTeam_HasPlayer((void *)((u32)self + 0xa9d0), v2)) {
                    PlayerPlate_SetMarkVisible(o2, 1);
                } else {
                    PlayerPlate_SetMarkVisible(o2, 0);
                }
            } else {
                o2->f4C(0, 0xf, 6);
                fn_1_16EAC(a + 0x504, (s32)PlayerPickMenu_GetEmptyPlayer((void *)self));
            }
        }
        PlayerList_Destroy(&list, -1);
    } else if (Team_IsSearchPage(kind)) {
        List3330C list;
        PlayerList_Create(&list);
        PitcherSelectMenu_FillSearchPage((u8 *)self, kind, &list);
        for (kind = 0; kind < 18; kind++) {
            o3 = ((Holder3330C *)(p + 0x1c0))->f14(kind);
            o3->f10(1);
            if (kind < fn_1_16DF4(&list)) {
                v3 = fn_1_16CE8(&list, kind);
                o3->f44(v3);
                fn_1_16EAC(a + 0x504, (s32)v3);
                if (EditTeam_HasPlayer((void *)((u32)self + 0xa9d0), v3)) {
                    PlayerPlate_SetMarkVisible(o3, 1);
                } else {
                    PlayerPlate_SetMarkVisible(o3, 0);
                }
            } else {
                o3->f4C(0, 0xf, 6);
                fn_1_16EAC(a + 0x504, (s32)PlayerPickMenu_GetEmptyPlayer((void *)self));
            }
        }
        PlayerList_Destroy(&list, -1);
    } else {
        for (kind = 0; kind < *(s32 *)(p + 0x1e8); kind++) {
            o4 = ((Holder3330C *)(p + 0x1c0))->f14(kind);
            o4->f10(1);
            o4->f4C(0, 0xf, 6);
            fn_1_16EAC(a + 0x504, (s32)PlayerPickMenu_GetEmptyPlayer((void *)self));
        }
    }
    *(s32 *)(p + 0x1ec) = (*(s32 *)(p + 0x1e8) + 5) / 6;
    PickPage_SetShade(p, 0);
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#pragma dont_inline reset


#pragma use_lmw_stmw on
struct ItemA; struct ListA;
struct Item33760 { virtual void p0(); virtual void p1(); virtual void v10(s32); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };
struct List33760 { virtual void p0(); virtual void p1(); virtual void p2(); virtual Item33760 *v14(s32); };
struct Obj33760 { u8 b[0xE4]; };
extern "C" u8 *PlayerPickMenu_GetSide(void *);
extern "C" void PlayerList_Empty(void *);
extern "C" void PickPage_Clear(void *);
extern "C" s32 Roster_CountTeamPlayers(u8);
extern "C" void Player_Create(void *);
extern "C" void Player_Destroy(void *, s32);
extern "C" void *memset(void *, int, unsigned long);
extern "C" s32 Roster_GetTeamPlayerIdAt(u8, s16);
extern "C" void *PlayerTable_GetById(u16);
extern "C" void Player_Unpack(void *, void *);
extern "C" void *Roster_GetTeamSlot(u8, s16);
extern "C" void Player_ReadRosterEntry(void *, void *);
extern "C" u8 Player_GetMainPosition(s32);
extern "C" void fn_1_16EAC(void *, s32);
extern "C" u8 fn_1_16EA4(void *);
extern "C" void PlayerList_SortByOrder(void *, s32);
extern "C" void *PickSide_GetPlayer(void *, s32);
extern "C" s32 EditTeam_HasPlayer(void *, void *);
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);
extern "C" void PickPage_SetShade(void *, s32);
/* Fills the table with the pitchers of a club, greying the ones already in the team. */
extern "C" void PitcherSelectMenu_FillClub(u8 *self, s32 unused, u8 *list, s32 team) {
    u8 *p = PlayerPickMenu_GetSide(self);
    s32 count = 0;
    s32 i;
    PlayerList_Empty(p + 0x504);
    PickPage_Clear(list);
    s32 n = Roster_CountTeamPlayers(team);
    for (i = 0; i < n; i++) {
        Obj33760 o;
        Player_Create(&o);
        memset(&o, 0, 0xE4);
        Player_Unpack(&o, PlayerTable_GetById(Roster_GetTeamPlayerIdAt(team, i)));
        Player_ReadRosterEntry(&o, Roster_GetTeamSlot(team, i));
        if (((u8 (*)(void *))Player_GetMainPosition)(&o) != 1) {
            Player_Destroy(&o, -1);
            continue;
        }
        {
            ((void (*)(void *, void *))fn_1_16EAC)(p + 0x504, &o);
            *(s32 *)(list + 0x1E8) += 1;
            if (fn_1_16EA4(&o) == 1) {
                count++;
            }
        }
        Player_Destroy(&o, -1);
    }
    PlayerList_SortByOrder(p + 0x504, 0);
    for (s32 j = 0; j < *(s32 *)(list + 0x1E8); j++) {
        void *e = PickSide_GetPlayer(p, j);
        Item33760 *w = ((List33760 *)(list + 0x1C0))->v14(j);
        w->v44(e);
        w->v10(1);
        if (EditTeam_HasPlayer(self + 0x10000 - 0x5630, e)) {
            PlayerPlate_SetMarkVisible(w, 1);
        } else {
            PlayerPlate_SetMarkVisible(w, 0);
        }
    }
    *(s32 *)(list + 0x1EC) = (*(s32 *)(list + 0x1E8) + 5) / 6;
    PickPage_SetShade(list, count);
}
#pragma use_lmw_stmw reset


#pragma cplusplus off
/* Tells whether the pitcher held and the one under the cursor can be exchanged: one must stay in the majors. */
s32 PitcherSelectMenu_CanExchange(u8 *arg0) {
    void *batter = PickSide_GetPlayer(PlayerPickMenu_GetCursorSide(arg0), PlayerPickMenu_GetCursorIndex(arg0));
    void *pitcher = PickSide_GetPlayer(arg0 + PickHold_GetSide(arg0 + 0x2D5C) * 0x3E30 + 0x2D70, PickHold_GetIndex((int *)(arg0 + 0x2D5C)));
    if (*(s32 *)(arg0 + 0x2B34) == 1 && PickHold_GetSide(arg0 + 0x2D5C) == 1) {
        return 0;
    }
    if (PlayerPickMenu_IsPlaceFree(arg0, batter) != 0 && PlayerPickMenu_IsPlaceFree(arg0, pitcher) != 0) {
        return 0;
    }
    if (TeamCounts_GetPitchers((int *)EditTeam_CountGroups(arg0 + 0x10000 - 0x5630)) <= 1 && *(s32 *)(arg0 + 0x2B34) == PickHold_GetSide(arg0 + 0x2D5C)) {
        if ((PlayerPickMenu_IsPlaceFree(arg0, batter) != 0 && fn_1_16EA4(batter) == 2 && fn_1_16EA4(pitcher) == 1) ||
            (PlayerPickMenu_IsPlaceFree(arg0, pitcher) != 0 && fn_1_16EA4(pitcher) == 2 && fn_1_16EA4(batter) == 1)) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus reset
/* Puts a pitcher of another list in the place of one of the team, giving him that pitcher's role. */
extern "C" void PitcherSelectMenu_ReplacePlayer(u8 *arg0, s32 arg1, void *arg2, void *arg3) {
    u8 a[0xE4];
    u8 b[0x14];
    u8 c[0x14];
    u8 d[0x14];
    u8 value;
    Player_CreateCopy(a, arg2);
    value = fn_1_16EA4(arg3);
    Player_SetLevel(a, value);
    Traits_CopyFromPlayer(b, a);
    Traits_CopyFromPlayer(c, arg3);
    Traits_SetPitcherRole(b, Traits_GetPitcherRole(c));
    Traits_Destroy(c, -1);
    Traits_Copy(d, b);
    Player_SetTraits(a, d);
    Traits_Destroy(d, -1);
    EditTeam_SetPlayer(arg0 + 0xA9D0, arg1, a);
    Traits_Destroy(b, -1);
    Player_Destroy(a, -1);
}

#pragma opt_common_subs off
#pragma cplusplus on
/* Runs the option chosen at the left of Pitcher Select: OK, fielders, remove a player or search. */
extern "C" void PitcherSelectMenu_AcceptOption(void *arg0) {
    if (ListCursor_GetIndex((char *)arg0 + 0x2B4C) == 2) {
        if (((VObj33BC4 *)arg0)->vf15C() == 0 && TeamCounts_GetMinorPitchers(EditTeam_CountGroups((char *)arg0 + 0x10000 - 0x5630)) == 0) {
            ((VObj33BC4 *)arg0)->vf160();
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            M2C_FIELD(arg0, s32 *, 0x2B40) = M2C_FIELD(arg0, s32 *, 0x2B3C);
            M2C_FIELD(arg0, s32 *, 0x2B3C) = 5;
        } else {
            PlayerPickMenu_StartRemoving(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (ListCursor_GetIndex((char *)arg0 + 0x2B4C) == 3) {
        ((VObj33BC4 *)arg0)->vf17C();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    } else if (((VObj33BC4 *)arg0)->vfB8(ListCursor_GetIndex((char *)arg0 + 0x2B4C)) != 0) {
        ((VObj33BC4 *)arg0)->vf14C();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus reset

/* Opens the search of pitchers, keeping the team as it is. */
void PitcherSelectMenu_OpenSearch(void) { ArrangeRosterMenu_OpenSearch(); SearchedPlayers_SetPosition(1); }

/* Tells whether a pitcher of the majors can be removed: one has to stay. */
int PitcherSelectMenu_CanRemove(u8 *arg0) { int x = TeamCounts_GetPitchers(EditTeam_CountGroups(arg0 + 0x10000 - 0x5630)); return x > 1; }

#pragma scheduling reset
/* Writes the team of the screen in the edited team and mends its rotation. */
void PitcherSelectMenu_KeepTeam(void) { Arrange_FixRotation(ArrangeRosterMenu_KeepTeam()); }

#pragma cplusplus on
#pragma cplusplus on
typedef struct Table33D9C { u16 v[128]; } Table33D9C;
__declspec(section ".rodata") static Table33D9C lbl_1_rodata_2888 = { { 0xFFFF } };
#pragma legacy_struct_alignment on
#pragma function_align 4
/* Shows the notice that at least one pitcher is needed. */
extern "C" void PitcherSelectMenu_ShowLimitNotice(u8 *arg0) {
    Table33D9C buf = lbl_1_rodata_2888;
    Text_Copy(&buf, Arrange_GetHelpText(8));
    Text_SetColor(&buf, 0x2000);
    MessageWindow_SetText(*(void **)(arg0 + 0x2D50), &buf, 1);
    MessageWindow_Open(*(void **)(arg0 + 0x2D50), 0, 0);
    Window_SetFixed(*(void **)(arg0 + 0x2D50), 1);
    (*(Obj33D9C **)(arg0 + 0x2D50))->vf10(1);
}
#pragma function_align reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Adds a free place of the majors to the table while the team has room: 25 players, 16 pitchers. */
extern "C" s32 PitcherSelectMenu_AddMajorsPlace(void *arg0, u8 *arg1) {
    u8 temp[0xE4];
    void *a;
    void *p = EditTeam_CountGroups((u8 *)arg0 + 0x10000 - 0x5630);
    s32 first, n, i;
    if (TeamCounts_GetMajors(p) < 25 && TeamCounts_GetPitchers((int *)p) < 16) {
        first = 0;
        n = fn_1_16DF4(arg1 + 0x504);
        for (i = 0; i < n; i++) {
            if (fn_1_16EA4(PickSide_GetPlayer(arg1, i)) > 1) {
                first = i;
                break;
            }
        }
        Player_CreateCopy(temp, PlayerPickMenu_GetEmptyPlayer(arg0));
        Player_SetLevel(temp, 1);
        PlayerPickMenu_SetPlaceNumber(arg0, temp, (u16)(25 - (TeamCounts_GetFielders(p) + TeamCounts_GetPitchers((int *)p))));
        PickSide_AddPlayer(arg1, temp, 255);
        if (TeamCounts_GetMinorPitchers(p) > 0) {
            for (; n >= first; n--) {
                a = fn_1_16CE8(arg1 + 0x504, n - 1);
                Player_Copy(fn_1_16CE8(arg1 + 0x504, n), a);
            }
            Player_Copy(fn_1_16CE8(arg1 + 0x504, first), temp);
        }
        Player_Destroy(temp, -1);
        return 1;
    }
    return 0;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
/* Adds a free place of the minors to the table while the team has room: 40 players, 15 in the minors, 31 pitchers. */
extern "C" s32 PitcherSelectMenu_AddMinorsPlace(void *arg0, void *arg1) {
    u8 temp[0xE4];
    void *p = EditTeam_CountGroups((u8 *)arg0 + 0xA9D0);
    if (TeamCounts_GetAll(p) < 40 && TeamCounts_GetMinors(p) < 15 && TeamCounts_GetAllPitchers((s32 *)p) < 31) {
        Player_CreateCopy(temp, PlayerPickMenu_GetEmptyPlayer(arg0));
        Player_SetLevel(temp, 2);
        PlayerPickMenu_SetPlaceNumber(arg0, temp, (u16)(15 - (TeamCounts_GetMinorFielders(p) + TeamCounts_GetMinorPitchers(p))));
        PickSide_AddPlayer(arg1, temp, 255);
        Player_Destroy(temp, -1);
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

#pragma cplusplus reset

extern s32 SearchedPlayers_GetCount(void);
extern s32 SearchedPlayers_GetPlayer(s32);
extern u8 Player_GetMainPosition(s32);
extern void fn_1_16EAC(void *, s32);
extern u32 fn_1_16DF4(void *);
/* Tells how many pitchers the team has. */
s32 TeamCounts_GetAllPitchers(s32 *arg0) {
    return arg0[0] + arg0[1];
}

#pragma use_lmw_stmw on
/* Fills a list with a page of 18 pitchers who belong to no club. */
void PitcherSelectMenu_FillFreePage(void *arg0, s32 arg1, void *arg2) {
    extern s32 Roster_CountTeamPlayers(u8);
    extern s32 Roster_GetTeamPlayerIdAt(u8, s16);
    extern void *PlayerTable_GetById(u16);
    extern void *Roster_GetTeamSlot(u8, s16);
    extern void Player_Create(void *);
    extern void Player_Unpack(void *, void *);
    extern void Player_ReadRosterEntry(void *, void *);
    
    
    s32 n = Roster_CountTeamPlayers(0);
    s32 start = (arg1 - 0x9C) * 18;
    s32 count = 0;
    s32 i;
    u8 buf[0xE4];
    for (i = 0; i < n; i++) {
        Player_Create(buf);
        Player_Unpack(buf, PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(0, (s16)i)));
        Player_ReadRosterEntry(buf, Roster_GetTeamSlot(0, (s16)i));
        if (Player_GetMainPosition((s32)buf) != 1) {
            Player_Destroy(buf, -1);
            continue;
        }
        if (count >= start) {
            fn_1_16EAC(arg2, (s32)buf);
            if ((u32)fn_1_16DF4(arg2) == 18) {
                Player_Destroy(buf, -1);
                break;
            }
        }
        count++;
        Player_Destroy(buf, -1);
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Fills a list with a page of 18 pitchers found with the search. */
void PitcherSelectMenu_FillSearchPage(void *arg0, s32 arg1, void *arg2) {
    s32 n = SearchedPlayers_GetCount();
    s32 limit = (arg1 - 0xAB) * 0x12;
    s32 cnt = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        s32 id = SearchedPlayers_GetPlayer(i);
        if (Player_GetMainPosition(id) == 1) {
            if (cnt >= limit) {
                fn_1_16EAC(arg2, id);
                if (fn_1_16DF4(arg2) == 0x12) break;
            }
            cnt++;
        }
    }
}
#pragma use_lmw_stmw reset
/* Adds to the bar of teams the pages of pitchers without a club, up to four. */
void PitcherSelectMenu_AddFreePages(void *arg0) {
    extern s32 Roster_CountTeamPlayers(u8);
    extern s32 Roster_GetTeamPlayerIdAt(u8, s16);
    extern void *PlayerTable_GetById(u16);
    extern u8 PackedPlayer_GetMainPosition(void *);
    extern void TeamPicker_AddToLeague(void *, s32, s32);
    s32 n = Roster_CountTeamPlayers(0);
    s32 count = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        if (PackedPlayer_GetMainPosition(PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(0, (s16)i))) == 1) {
            count++;
        }
    }
    {
    s32 pages;
    s32 j;
    pages = (count + 17) / 18;
    if (pages > 4) {
        pages = 4;
    }
    for (j = 0; j < pages; j++) {
        TeamPicker_AddToLeague(M2C_FIELD(arg0, void **, 0x2D4C), 2, j + 0x9C);
    }
    }
}
extern void *Memory_New(u32);
#pragma cplusplus on
class Unk34E8C {
public:
    virtual void vf00();
    virtual void vf04();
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
    virtual void vf38();
    virtual void vf3C();
};
// vtable slot at +0x3C is virtual #13 (header is 8 bytes)
#pragma cplusplus reset
Unk8003E330* SaveTeamMenu_Create(Unk8003E330* arg0);
extern void Task_Start(void *, void *, s32);
extern void SeasonPlayerSearchMenu_Create(void *);
extern void *lbl_1_data_3568[];
extern s32 Scene_GetPrevious(void *);
extern void *SearchSession_Get(void);
extern void SearchSession_SetMode(void *, s32);
void *Season_GetMode(void);
void *ArrangeSearchMenu_StartSeasonData(void *arg0);
void *ArrangeSearchMenu_Create(void *arg0);
extern void *ArrangeSearchMode_Create(void *);
extern void CleanupList_Add(void *, void (*)(void));
void Season_DestroyMode(void);
extern void SeasonPlayerSearchMenu_RequestFiles(void *);
extern void Scene_AddFile(void *, s32);
/* Creates the player search opened from Pitcher Select or Fielder Select. */
void *ArrangeSearchMenu_New(void *arg0) {
    void *p = Memory_New(0x2E60);
    if (p != NULL) {
        p = ArrangeSearchMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the player search for pitchers or for fielders, by the screen it comes from. */
void *ArrangeSearchMenu_Create(void *arg0) {
    void *Scene_GetManager(void);
    SeasonPlayerSearchMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_3568);
    if (Scene_GetPrevious(Scene_GetManager()) == 0x5E) {
        SearchSession_SetMode(SearchSession_Get(), 5);
    } else if (Scene_GetPrevious(Scene_GetManager()) == 0x5D) {
        SearchSession_SetMode(SearchSession_Get(), 6);
    }
    if (Season_GetMode() == NULL) {
        ArrangeSearchMenu_StartSeasonData(NULL);
    }
    return arg0;
}

/* Lends the search the object of Season mode it needs, because Arrange has none. */
void *ArrangeSearchMenu_StartSeasonData(void *arg0) {
    extern void *gSeasonMode[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = ArrangeSearchMode_Create(p);
    }
    gSeasonMode[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, Season_DestroyMode);
    }
    return gSeasonMode[0];
}

extern void SeasonPlayerSearchMenu_Destroy(void *, int);
/* Frees the player search of Arrange. */
s32 ArrangeSearchMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPlayerSearchMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Gets the player search of Arrange ready before its files load. */
extern "C" void ArrangeSearchMenu_Init(VObj33BC4 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* Asks for the files of the player search of Arrange. */
void ArrangeSearchMenu_LoadFiles(void *arg0) {
    void *Scene_GetManager(void);
    SeasonPlayerSearchMenu_RequestFiles(arg0);
    Scene_AddFile(Scene_GetManager(), 0x29);
    Scene_AddFile(Scene_GetManager(), 0x689);
    Scene_AddFile(Scene_GetManager(), 0xADF);
}

/* Builds the player search of Arrange with its help line. */
void ArrangeSearchMenu_Build(void *arg0) {
    SeasonPlayerSearchMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    Screen_AddHelpLabel(arg0, 2, 0x29, 0x400007E8);
}

/* Keeps the players found and goes back to the select screen. */
s32 ArrangeSearchMenu_SelectOption(void *arg0) {
    s32 ret;
    ArrangeSearchMenu_KeepResults();
    ret = SeasonPlayerSearchMenu_OpenSearchResults(arg0, 0);
    SearchSession_Close();
    Season_DestroyMode();
    return ret;
}

/* Leaves the player search. */
s32 ArrangeSearchMenu_GoBack(void *arg0) {
    SeasonPlayerSearchMenu_GoBack(arg0);
    Season_DestroyMode();
    return 1;
}

#pragma cplusplus on
/* Opens the keyboard to search by name. */
extern "C" void ArrangeSearchMenu_OpenKeyboard(Obj34640 *arg0) {
    SeasonPlayerSearchMenu_OpenNameFilter(arg0);
    arg0->vfC0(0x61, 0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Opens the second screen of the search, with more conditions. */
extern "C" void ArrangeSearchMenu_OpenAbilities(Obj34640 *arg0) {
    SeasonPlayerSearchMenu_OpenAbilityFilters(arg0);
    arg0->vfC0(0x60, 0);
}
#pragma cplusplus reset

/* Keeps every player found so that the select screen can offer them. */
void ArrangeSearchMenu_KeepResults(void) {
    s32 n = PlayerSearch_GetResultCount(SearchSession_Get());
    s32 i;
    for (i = 0; i < n; i++) {
        SearchedPlayers_Add(PlayerSearch_GetResult(SearchSession_Get(), i));
    }
}

/* Tells how many players the search found. */
s32 PlayerSearch_GetResultCount(u8* arg0) {
    return *(s32*)(arg0 + 0x704);
}

/* Gives the number of one of the players found. */
u16 PlayerSearch_GetResult(u8* arg0, s32 arg1) {
    return ((u16*)(arg0 + 0x708))[arg1];
}

void fn_1_34748(void) {
}

void* Season_GetMode(void);
extern void* gSeasonMode[];
/* Gives the object of the mode being played, Season or MLB Life, which knows the user's team and where each player
   belongs. */
void* Season_GetMode(void) { return gSeasonMode[0]; }

typedef void (*DtorFunc)(void*, s32);
extern void SeasonPlayerSearchMenu_OpenAbilityFilters(void *);
extern void SearchedPlayers_Add(u16);
Unk8003E330 *ArrangeSearchFilterMenu_Create(Unk8003E330 *);
s32 PlayerSearch_GetResultCount(u8 *);
u16 PlayerSearch_GetResult(u8 *, s32);
#pragma dont_inline on
#pragma cplusplus on
struct Deletable34758 { virtual void vf08(int); };
/* Frees the object of the season mode that is running. */
extern "C" void Season_DestroyMode(void) {
    Deletable34758 *p = (Deletable34758 *)gSeasonMode[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonMode[0] = 0;
    }
}
#pragma cplusplus reset
/* Creates the second screen of the player search of Arrange. */
void *ArrangeSearchFilterMenu_New(void *arg0) {
    void *p = Memory_New(0x3670);
    if (p != NULL) {
        p = ArrangeSearchFilterMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_3660[];
extern void AbilitySearchMenu_Create(void*);
/* Prepares the second screen of the player search of Arrange. */
Unk8003E330* ArrangeSearchFilterMenu_Create(Unk8003E330* arg0) {
    void* table = ((u8 *)lbl_1_data_3660);
    AbilitySearchMenu_Create(arg0);
    arg0->unk0 = table;
    return arg0;
}

extern void AbilitySearchMenu_Destroy(void *, int);
/* Frees the second screen of the player search of Arrange. */
s32 ArrangeSearchFilterMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        AbilitySearchMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Gets that screen ready before its files load. */
extern "C" void ArrangeSearchFilterMenu_Init(VObj33BC4 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* Asks for the files of that screen. */
void ArrangeSearchFilterMenu_LoadFiles(void) {
    void *Scene_GetManager(void);
    AbilitySearchMenu_RequestFiles();
    Scene_AddFile(Scene_GetManager(), 0x29);
    Scene_AddFile(Scene_GetManager(), 0x689);
    Scene_AddFile(Scene_GetManager(), 0xADF);
    Scene_AddFile(Scene_GetManager(), 0xB6C);
    Scene_AddFile(Scene_GetManager(), 0x7BF);
}

/* Builds that screen. */
void ArrangeSearchFilterMenu_Build(void *arg0) {
    AbilitySearchMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
}

#pragma cplusplus on
/* Goes back to the search with the conditions chosen. */
extern "C" int ArrangeSearchFilterMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

/* Creates the keyboard of the player search of Arrange. */
void *ArrangeSearchNameMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    if (p != NULL) {
        p = ArrangeSearchNameMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_3750[];
extern void SeasonNameSearchMenu_Create(void*);
/* Prepares the keyboard of the player search of Arrange. */
Unk8003E330* ArrangeSearchNameMenu_Create(Unk8003E330* arg0) {
    register void* table;
    SeasonNameSearchMenu_Create(arg0);
    table = ((u8 *)lbl_1_data_3750);
    arg0->unk0 = table;
    return arg0;
}

extern void SeasonNameSearchMenu_Destroy(void *, int);
/* Frees the keyboard of the player search of Arrange. */
s32 ArrangeSearchNameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonNameSearchMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Gets that keyboard ready before its files load. */
extern "C" void ArrangeSearchNameMenu_Init(VObj33BC4 *arg0) {
    NameKeyboard_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 0);
}
#pragma cplusplus reset

extern void NameKeyboard_LoadFiles(void *);
/* Asks for the files of that keyboard. */
void ArrangeSearchNameMenu_LoadFiles(void *arg0) {
    void *Scene_GetManager(void);
    NameKeyboard_LoadFiles(arg0);
    Scene_AddFile(Scene_GetManager(), 0x29);
    Scene_AddFile(Scene_GetManager(), 0x689);
    Scene_AddFile(Scene_GetManager(), 0xADF);
}

/* Prepares the small board that counts the players of each position. */
void *PositionBoard_Create(void *arg0) {
    u8 *p = arg0;
    Pane_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_3848);
    Picture_Create(p + 0x110);
    *(s32 *)(p + 0xDC) = 0;
    *(s32 *)(p + 0xE0) = 0;
    *(s32 *)(p + 0xE4) = 0;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xF0) = 0;
    *(s32 *)(p + 0xF4) = 0;
    *(s32 *)(p + 0xF8) = 0;
    *(s32 *)(p + 0xFC) = 0;
    *(s32 *)(p + 0x100) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Destroy(void *, s32);
class Obj3979C4_34BB8 { public: virtual void v08(s32); };
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Frees the board that counts the players of each position. */
extern "C" void *PositionBoard_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_3848);
        Obj3979C4_34BB8 *p = *(Obj3979C4_34BB8 **)(self + 0xDC);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(void **)(self + 0xDC) = 0;
        }
        for (i = 0, off = 0; i < 0x9; i++, off += 4) {
            Obj3979C4_34BB8 *q = *(Obj3979C4_34BB8 **)(self + off + 0xE0);
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj3979C4_34BB8 **)(self + off + 0xE0) = 0;
            }
        }
        Picture_Destroy(self + 0x110, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs off
#pragma fp_contract off
#pragma opt_strength_reduction off
#pragma cplusplus on
struct V34CA0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void pa(); virtual void pb(); virtual void pc(); virtual void v3C(f32, f32); };
struct Vec34CA0 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma dont_inline off
#pragma inline_depth(8)
static inline void v3C_34CA0(void *p, f32 a, f32 b) { ((V34CA0 *)p)->v3C(a, b); }
#pragma cplusplus reset
extern void *Screen_CreatePanel();
extern void *NumberText_Create();
extern void *NumberText_SetAlign();
extern void Pane_SetRoot(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Screen_AttachNode(void *, void *);
extern void Math_ClearVec4(void *);
extern void NumberText_SetValue();
extern void NumberText_SetColor();
/* Creates the panel and the nine numbers of the board. */
void PositionBoard_Build(u8 *self) {
    struct Vec34CA0 a, b;
    f32 d;
    s32 i;
    *(void **)(self + 0xDC) = ((void *(*)(void *, s32))Screen_CreatePanel)(self, 1);
    Pane_SetRoot(*(void **)(self + 0xDC), 0);
    v3C_34CA0(*(void **)(self + 0xDC), 71.0f, 124.0f);
    Screen_AttachNode(self + 0x110, self);
    Pane_SetRoot(self + 0x110, 0);
    Picture_Load(self + 0x110, 0xADE, 0x400000CC);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Layout_LoadPoint(&a, 0xADE, 0x40000044);
    Layout_LoadPoint(&b, 0xADE, 0x40000048);
    d = b.y - a.y;
    for (i = 0; i < 9; i++) {
        ((void **)(self + 0xE0))[i] = ((void *(*)(void *, s32, s32))NumberText_Create)(self, 1, 0x10);
        Pane_SetRoot(((void **)(self + 0xE0))[i], 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((void **)(self + 0xE0))[i], 0, 1, 0);
        ((void (*)(void *, s32))NumberText_SetAlign)(((void **)(self + 0xE0))[i], 1);
        ((void (*)(void *, s32))NumberText_SetColor)(((void **)(self + 0xE0))[i], 3);
        Pane_SetPosXY(((void **)(self + 0xE0))[i], a.x, a.y + (f32)i * d);
    }
}
#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset
#pragma opt_common_subs reset


extern void NumberText_SetValue(s32, s32, s32, s32);
extern void Screen_AttachNode(void *, void *);
/* Writes one of the nine numbers of the board. */
void PositionBoard_SetNumber(u8 *arg0, s32 arg1, s32 arg2) {
    NumberText_SetValue(*(s32 *)(arg0 + arg1 * 4 + 0xE0), arg2, 1, 0);
}

/* Writes how many players of a position there are. */
void PositionBoard_SetCount(u8 *arg0, s32 arg1, s32 arg2) {
    PositionBoard_SetNumber(arg0, arg1 - 1, arg2);
}

#pragma cplusplus on
/* Creates the board of positions and hangs it from a screen. */
extern "C" void *PositionBoard_CreateIn(void *arg0) {
    Unk34E8C *p = (Unk34E8C *)Memory_New(0x210);
    if (p != NULL) {
        p = (Unk34E8C *)PositionBoard_Create(p);
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg0);
        p->vf34();
    }
    return p;
}
#pragma cplusplus reset
/* Creates the Arrange screen that shows the whole team and asks whether to save it. */
void *SaveTeamMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x2C50);
    if (p != NULL) {
        p = SaveTeamMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern u8 lbl_1_data_3890[224];
extern f32 lbl_1_rodata_29C0[18];
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Pane_Create(void *);
extern void Slide_Create(void *);
extern void NodeGroup_Create(void *);
extern void SaveTeamRow_Release(void *);
extern void NodeGroup_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void MenuScreen_Destroy(void *, s32);
extern void MenuScreen_Init(void *);
void SaveTeamRow_Create(void *arg0);
Unk8003E330* SaveTeamMenu_Create(Unk8003E330* arg0);
s32 SaveTeamRow_Destroy(s32 arg0, int arg1);
/* Prepares the screen that saves an Arrange team. */
Unk8003E330* SaveTeamMenu_Create(Unk8003E330* arg0) {
    MenuScreen_Create(arg0);
    arg0->unk0 = lbl_1_data_3890;
    __construct_array((u8 *)arg0 + 0x2938, SaveTeamRow_Create, SaveTeamRow_Destroy, 0xC, 0xA);
    Pane_Create((u8 *)arg0 + 0x29D0);
    Pane_Create((u8 *)arg0 + 0x2AB0);
    Slide_Create((u8 *)arg0 + 0x2BA0);
    NodeGroup_Create((u8 *)arg0 + 0x2C20);
    M2C_FIELD(arg0, s32 *, 0x29C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x29B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x29B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x29B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x29BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x29CC) = 0;
    M2C_FIELD(arg0, u8 *, 0x2C3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B90) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B94) = 0;
    M2C_FIELD(arg0, f32 *, 0x2B98) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x2C40) = 0;
    return arg0;
}

/* Prepares an empty row of that screen. */
void SaveTeamRow_Create(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

/* Frees a row of that screen. */
s32 SaveTeamRow_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveTeamRow_Release((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Frees the screen that saves an Arrange team. */
s32 SaveTeamMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NodeGroup_Destroy((u8 *)arg0 + 0x2C20, -1);
        Slide_Destroy((u8 *)arg0 + 0x2BA0, -1);
        Pane_Destroy((u8 *)arg0 + 0x2AB0, -1);
        Pane_Destroy((u8 *)arg0 + 0x29D0, -1);
        __destroy_arr((u8 *)arg0 + 0x2938, SaveTeamRow_Destroy, 0xC, 0xA);
        MenuScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Base step before the files of that screen load. */
void SaveTeamMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
/* Frees the parts of that screen when it closes. */
extern "C" void SaveTeamMenu_Release(void *arg0) {
    if (*(VObj **)((char *)arg0 + 0x29C8) != 0) {
        delete *(VObj **)((char *)arg0 + 0x29C8);
        *(VObj **)((char *)arg0 + 0x29C8) = 0;
    }
    if (*(VObj **)((char *)arg0 + 0x29C4) != 0) {
        delete *(VObj **)((char *)arg0 + 0x29C4);
        *(VObj **)((char *)arg0 + 0x29C4) = 0;
    }
    if (*(VObj **)((char *)arg0 + 0x29B0) != 0) {
        delete *(VObj **)((char *)arg0 + 0x29B0);
        *(VObj **)((char *)arg0 + 0x29B0) = 0;
    }
    if (*(VObj **)((char *)arg0 + 0x29B4) != 0) {
        delete *(VObj **)((char *)arg0 + 0x29B4);
        *(VObj **)((char *)arg0 + 0x29B4) = 0;
    }
    if (*(VObj **)((char *)arg0 + 0x29B8) != 0) {
        delete *(VObj **)((char *)arg0 + 0x29B8);
        *(VObj **)((char *)arg0 + 0x29B8) = 0;
    }
    if (*(VObj **)((char *)arg0 + 0x29BC) != 0) {
        delete *(VObj **)((char *)arg0 + 0x29BC);
        *(VObj **)((char *)arg0 + 0x29BC) = 0;
    }
    if (*(VObj **)((char *)arg0 + 0x29C0) != 0) {
        delete *(VObj **)((char *)arg0 + 0x29C0);
        *(VObj **)((char *)arg0 + 0x29C0) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

extern u8 lbl_1_rodata_2998[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

extern void AbilitySearchMenu_Refresh(void);
extern void AbilitySearchMenu_Release(void);
extern void AbilitySearchMenu_StartEnter(void);
extern void AbilitySearchMenu_StartLeave(void);
extern void AbilitySearchMenu_Update(void);
extern void ArrangeRosterMenu_AddPlayer(void);
extern void ArrangeRosterMenu_ChangeLevel(void);
extern void ArrangeRosterMenu_Exchange(void);
extern void ArrangeRosterMenu_FillTable(void);
extern void ArrangeRosterMenu_FillTeamBar(void);
extern void ArrangeRosterMenu_OnLeave(void);
extern void ArrangeRosterMenu_RemovePlayer(void);
extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void NameKeyboard_Build(void);
extern void NameKeyboard_LeaveLetters(void);
extern void NameKeyboard_Refresh(void);
extern void NameKeyboard_Release(void);
extern void NameKeyboard_TypeLetter(void);
extern void NameKeyboard_Update(void);
extern void PlayerPickMenu_Accept(void);
extern void PlayerPickMenu_AddHelp(void);
extern void PlayerPickMenu_Build(void);
extern void PlayerPickMenu_BuildParts(void);
extern void PlayerPickMenu_Cancel(void);
extern void PlayerPickMenu_CancelOptions(void);
extern void PlayerPickMenu_DrawCards(void);
extern void PlayerPickMenu_DrawCursor(void);
extern void PlayerPickMenu_EndEnter(void);
extern void PlayerPickMenu_EndPageSlide(void);
extern void PlayerPickMenu_EndTeamSlide(void);
extern void PlayerPickMenu_EnterFromLeft(void);
extern void PlayerPickMenu_EnterFromRight(void);
extern void PlayerPickMenu_LoadFiles(void);
extern void PlayerPickMenu_MoveDown(void);
extern void PlayerPickMenu_MoveLeft(void);
extern void PlayerPickMenu_MoveRight(void);
extern void PlayerPickMenu_MoveUp(void);
extern void PlayerPickMenu_Refresh(void);
extern void PlayerPickMenu_ShowNextGroup(void);
extern void PlayerPickMenu_ShowNextTeam(void);
extern void PlayerPickMenu_ShowPrevGroup(void);
extern void PlayerPickMenu_ShowPrevTeam(void);
extern void PlayerPickMenu_UpdateOptions(void);
extern void PlayerPickMenu_UpdateTable(void);
extern void PlayerPickMenu_WaitAnswer(void);
extern void PlayerPickMenu_WaitNotice(void);
extern void Screen_AreFilesReady(void);
extern void Screen_AttachNodeAt(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonPlayerSearchMenu_Refresh(void);
extern void SeasonPlayerSearchMenu_Release(void);
extern void SeasonPlayerSearchMenu_StartEnter(void);
extern void SeasonPlayerSearchMenu_StartLeave(void);
extern void SeasonPlayerSearchMenu_Update(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void fn_1_322A8(void);
extern void UpdateTask_End_4B1C(void);
extern void SeasonNameSearchMenu_LoadTexts(void);
extern void SeasonNameSearchMenu_StoreTexts(void);
extern void SeasonNameSearchMenu_SelectOption(void);
extern void SeasonNameSearchMenu_AddTitle(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern u8 lbl_1_rodata_1020[];
extern u8 lbl_1_rodata_1040[];
extern u8 lbl_1_rodata_1060[];
extern u8 lbl_1_rodata_1080[];
extern u8 lbl_1_rodata_10A8[];
extern u8 lbl_1_rodata_10CC[];
extern u8 lbl_1_rodata_1100[];
extern u8 lbl_1_rodata_112C[];
extern u8 lbl_1_rodata_1154[];
extern u8 lbl_1_rodata_1180[];
extern u8 lbl_1_rodata_11B8[];
extern u8 lbl_1_rodata_11E8[];
extern u8 lbl_1_rodata_1218[];
extern u8 lbl_1_rodata_1238[];
extern u8 lbl_1_rodata_126C[];
extern u8 lbl_1_rodata_12B8[];
extern u8 lbl_1_rodata_1304[];
extern u8 lbl_1_rodata_1358[];
extern u8 lbl_1_rodata_13B8[];
extern u8 lbl_1_rodata_1420[];
extern u8 lbl_1_rodata_1490[];
extern u8 lbl_1_rodata_14E0[];
extern u8 lbl_1_rodata_1508[];
extern u8 lbl_1_rodata_1540[];
extern u8 lbl_1_rodata_1578[];
extern u8 lbl_1_rodata_15BC[];
extern u8 lbl_1_rodata_15E8[];
extern u8 lbl_1_rodata_1620[];
extern u8 lbl_1_rodata_1668[];
extern u8 lbl_1_rodata_16B8[];
extern u8 lbl_1_rodata_16E0[];
extern u8 lbl_1_rodata_1768[];
extern u8 lbl_1_rodata_1834[];
extern u8 lbl_1_rodata_1910[];
extern u8 lbl_1_rodata_19C8[];
extern u8 lbl_1_rodata_1A70[];
extern u8 lbl_1_rodata_1B3C[];
extern u8 lbl_1_rodata_1BF8[];
extern u8 lbl_1_rodata_1C68[];
extern u8 lbl_1_rodata_1D28[];
extern u8 lbl_1_rodata_1E08[];
extern u8 lbl_1_rodata_1EE0[];
extern u8 lbl_1_rodata_1F98[];
extern u8 lbl_1_rodata_2040[];
extern u8 lbl_1_rodata_20E8[];
extern u8 lbl_1_rodata_2180[];
extern u8 lbl_1_rodata_220C[];
extern u8 lbl_1_rodata_22A8[];
extern u8 lbl_1_rodata_2360[];
extern u8 lbl_1_rodata_2410[];
extern u8 lbl_1_rodata_24B0[];
extern u8 lbl_1_rodata_255C[];
extern u8 lbl_1_rodata_25F8[];
extern u8 lbl_1_rodata_2650[];
extern u8 lbl_1_rodata_2710[];
extern u8 lbl_1_rodata_27A8[];
extern u8 lbl_1_rodata_2838[];
extern u8 lbl_1_rodata_B40[];
extern u8 lbl_1_rodata_BC0[];
extern u8 lbl_1_rodata_C48[];
extern u8 lbl_1_rodata_C80[];
extern u8 lbl_1_rodata_CA4[];
extern u8 lbl_1_rodata_CF0[];
extern u8 lbl_1_rodata_D68[];
extern u8 lbl_1_rodata_D90[];
extern u8 lbl_1_rodata_DD8[];
extern u8 lbl_1_rodata_E1C[];
void * lbl_1_data_32A8[68] = {
    (void *)&lbl_1_rodata_B40, (void *)&lbl_1_rodata_BC0, (void *)&lbl_1_rodata_C48, (void *)&lbl_1_rodata_C80,
    (void *)&lbl_1_rodata_CA4, (void *)&lbl_1_rodata_CF0, (void *)&lbl_1_rodata_D68, (void *)&lbl_1_rodata_D90,
    (void *)&lbl_1_rodata_DD8, (void *)&lbl_1_rodata_E1C, (void *)&lbl_1_rodata_1020, (void *)&lbl_1_rodata_1040,
    (void *)&lbl_1_rodata_1060, (void *)&lbl_1_rodata_1080, (void *)&lbl_1_rodata_10A8, (void *)&lbl_1_rodata_10CC,
    (void *)&lbl_1_rodata_1100, (void *)&lbl_1_rodata_112C, (void *)&lbl_1_rodata_1154, (void *)&lbl_1_rodata_1180,
    (void *)&lbl_1_rodata_11B8, (void *)&lbl_1_rodata_11E8, (void *)&lbl_1_rodata_1218, (void *)&lbl_1_rodata_1238,
    (void *)&lbl_1_rodata_126C, (void *)&lbl_1_rodata_12B8, (void *)&lbl_1_rodata_1304, (void *)&lbl_1_rodata_1358,
    (void *)&lbl_1_rodata_13B8, (void *)&lbl_1_rodata_1420, (void *)&lbl_1_rodata_1490, (void *)&lbl_1_rodata_14E0,
    (void *)&lbl_1_rodata_1508, (void *)&lbl_1_rodata_1540, (void *)&lbl_1_rodata_1578, (void *)&lbl_1_rodata_15BC,
    (void *)&lbl_1_rodata_15E8, (void *)&lbl_1_rodata_1620, (void *)&lbl_1_rodata_1668, (void *)&lbl_1_rodata_16B8,
    (void *)&lbl_1_rodata_16E0, (void *)&lbl_1_rodata_1768, (void *)&lbl_1_rodata_1834, (void *)&lbl_1_rodata_1910,
    (void *)&lbl_1_rodata_19C8, (void *)&lbl_1_rodata_1A70, (void *)&lbl_1_rodata_1B3C, (void *)&lbl_1_rodata_1BF8,
    (void *)&lbl_1_rodata_1C68, (void *)&lbl_1_rodata_1D28, (void *)&lbl_1_rodata_1E08, (void *)&lbl_1_rodata_1EE0,
    (void *)&lbl_1_rodata_1F98, (void *)&lbl_1_rodata_2040, (void *)&lbl_1_rodata_20E8, (void *)&lbl_1_rodata_2180,
    (void *)&lbl_1_rodata_220C, (void *)&lbl_1_rodata_22A8, (void *)&lbl_1_rodata_2360, (void *)&lbl_1_rodata_2410,
    (void *)&lbl_1_rodata_24B0, (void *)&lbl_1_rodata_255C, (void *)&lbl_1_rodata_25F8, (void *)&lbl_1_rodata_2650,
    (void *)&lbl_1_rodata_2710, (void *)&lbl_1_rodata_27A8, (void *)&lbl_1_rodata_2838, 0
};
void *lbl_1_data_33B8[8] = {
    0, 0, (void *)UniformView_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0,
    (void *)UpdateTask_End_4B1C, 0
};
void *lbl_1_data_33D8[100] = {
    0, 0, (void *)PitcherSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PitcherSelectMenu_Release, (void *)PitcherSelectMenu_Init,
    (void *)Screen_AreFilesReady, (void *)PlayerPickMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)PlayerPickMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PitcherSelectMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayerPickMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)PlayerPickMenu_EndEnter, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)PitcherSelectMenu_SelectOption, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)ArrangeRosterMenu_OnLeave, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    (void *)PlayerPickMenu_BuildParts, (void *)PlayerPickMenu_AddHelp, (void *)PitcherSelectMenu_BuildOptions,
    (void *)ArrangeRosterMenu_FillTeamBar, (void *)PlayerPickMenu_DrawCursor, (void *)PlayerPickMenu_DrawCards,
    (void *)PlayerPickMenu_UpdateOptions, (void *)PlayerPickMenu_UpdateTable, (void *)PlayerPickMenu_WaitAnswer,
    (void *)PlayerPickMenu_WaitNotice, (void *)PlayerPickMenu_EnterFromRight, (void *)PlayerPickMenu_EnterFromLeft,
    (void *)PitcherSelectMenu_AcceptOption, (void *)PlayerPickMenu_CancelOptions, (void *)PlayerPickMenu_MoveUp,
    (void *)PlayerPickMenu_MoveDown, (void *)PlayerPickMenu_MoveLeft, (void *)PlayerPickMenu_MoveRight,
    (void *)PlayerPickMenu_Accept, (void *)PlayerPickMenu_Cancel, (void *)PlayerPickMenu_ShowPrevTeam,
    (void *)PlayerPickMenu_ShowNextTeam, (void *)PlayerPickMenu_ShowPrevGroup, (void *)PlayerPickMenu_ShowNextGroup,
    (void *)PlayerPickMenu_EndTeamSlide, (void *)PlayerPickMenu_EndPageSlide, (void *)PitcherSelectMenu_KeepTeam,
    (void *)fn_1_322A8, (void *)ArrangeRosterMenu_Exchange, (void *)ArrangeRosterMenu_RemovePlayer,
    (void *)PitcherSelectMenu_CanRemove, (void *)PitcherSelectMenu_ShowLimitNotice,
    (void *)ArrangeRosterMenu_FillTable, (void *)PitcherSelectMenu_AddFreePages,
    (void *)PitcherSelectMenu_FillOwnTeam, (void *)PitcherSelectMenu_FillFreePlayers,
    (void *)PitcherSelectMenu_FillClub, (void *)PitcherSelectMenu_CanExchange, (void *)PitcherSelectMenu_OpenSearch,
    (void *)ArrangeRosterMenu_ChangeLevel, (void *)ArrangeRosterMenu_AddPlayer,
    (void *)PitcherSelectMenu_ReplacePlayer, 0
};
void *lbl_1_data_3568[62] = {
    0, 0, (void *)ArrangeSearchMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonPlayerSearchMenu_Release, (void *)ArrangeSearchMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)ArrangeSearchMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)ArrangeSearchMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonPlayerSearchMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonPlayerSearchMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonPlayerSearchMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonPlayerSearchMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)ArrangeSearchMenu_SelectOption, (void *)ArrangeSearchMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)ArrangeSearchMenu_OpenKeyboard, (void *)ArrangeSearchMenu_OpenAbilities
};
void *lbl_1_data_3660[60] = {
    0, 0, (void *)ArrangeSearchFilterMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)AbilitySearchMenu_Release, (void *)ArrangeSearchFilterMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)ArrangeSearchFilterMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)ArrangeSearchFilterMenu_Build, (void *)Screen_UpdateEnter,
    (void *)AbilitySearchMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)AbilitySearchMenu_StartEnter, (void *)fn_1_14344,
    (void *)AbilitySearchMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)AbilitySearchMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)ArrangeSearchFilterMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_3750[62] = {
    0, 0, (void *)ArrangeSearchNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)NameKeyboard_Release, (void *)ArrangeSearchNameMenu_Init,
    (void *)Screen_AreFilesReady, (void *)ArrangeSearchNameMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)NameKeyboard_Build, (void *)Screen_UpdateEnter, (void *)NameKeyboard_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)NameKeyboard_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)SeasonNameSearchMenu_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)KeyboardScreen_UpdateKeyboard, (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters,
    (void *)SeasonNameSearchMenu_LoadTexts, (void *)SeasonNameSearchMenu_StoreTexts, (void *)SeasonNameSearchMenu_AddTitle, 0
};
void *lbl_1_data_3848[16] = {
    0, 0, (void *)PositionBoard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PositionBoard_Build
};
