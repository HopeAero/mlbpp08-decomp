/* Functions from 0x00648348 to 0x00649DB4 of ovl_main. */
#include "common.h"

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */
typedef struct OptionsValues {
    u8 pad0[0x2B98];
    s32 cur[3][18];  /* 0x2B98 */
    u8 pad1[0x2C84 - 0x2C70];
    s32 help[18];    /* 0x2C84 */
    s32 orig[3][18]; /* 0x2CCC */
    s32 padBackup[17]; /* 0x2DA4: Controller Setup values kept when a row becomes 3 */
    u8 pad3[0x2DEC - 0x2DE8];
    u8 linked;        /* 0x2DEC: Season rows 4-5 follow row 3 unless set */
    u8 pad4[3];
    void *cursor;     /* 0x2DF0: the list cursor */
    void *buttons[2]; /* 0x2DF4: OK, CANCEL */
    void *arrows[2];  /* 0x2DFC: L/R tab arrows */
    void *tabs;       /* 0x2E04: the 3-tab control */
    void *rows[18];   /* 0x2E08: row widgets */
} OptionsValues;

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
typedef struct OptionsTab {
    u32 v[2][9];
} OptionsTab;
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
void Math_ClearVec4(void *);
#pragma cplusplus on
extern "C" void Screen_Update(void *);
struct VObjDel649A74 { virtual ~VObjDel649A74(); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct D6A40_Del { virtual ~D6A40_Del(); };
struct Del68105CA { virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual ~Del68105CA(); };
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

#pragma cplusplus on
struct Ptmf646A48 {
    u8 pad[0x2B98];
    void (Ptmf646A48::*pmf)();
};
#pragma cplusplus reset
extern void Scene_HideBackground(void);
extern s32 Input_IsAcceptPressed(s32);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
#pragma cplusplus on
class Obj64996C { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void vC0(s32, s32); };
#pragma cplusplus reset
#pragma cplusplus on
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
#pragma cplusplus reset
extern void PlayerRowHolder_Destroy(void);
#pragma cplusplus on
struct VT64AAFC { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(int); };
#pragma cplusplus reset
extern void *NodeHolder_Access(void *);
extern void *NodeHolder_Get(void *);
extern s32 Season_GetLastSeasonYear(void);
#pragma cplusplus on
extern "C" void SeasonTextRollShadeHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonTextRollDivisionHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
#pragma cplusplus reset
extern void *SeasonDivisionPanel_New(void *);
extern s32 SeasonDivisionPanel_GetHeight(void *);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void PictureHolder_Set(void *, void *);
extern void *SeasonTextRoll_Create(void *);
extern void Math_ClearRect(void *);
extern void Memory_Delete(void *);
extern void *Window_New(void);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Pane_SetRoot(void *, int);
void *PictureHolder_Access(void *);
typedef struct { char b[0x20]; } Blk20;
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowRecord(void *, Blk20 *);
#pragma cplusplus on
struct Obj661704Base {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4();
};
struct Obj661704 : Obj661704Base {
    char pad[0x2B94];
    void *rosterCheck;
};
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
void* fn_1_E4D1C();
extern void *Season_GetCalendar(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void PictureHolder_Destroy(void *, int);
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void *);
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void *Season_GetUserTeam(void);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern void *Season_GetTeamStadium(void *);

extern void WindowHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void WindowHolder_Init(void *, int);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void PictureHolder_InitNull(void *);
extern void Screen_Update(void *);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
void *Screen_GetLayer(void *, int);

extern void SeasonScreen_Destroy(void*, int);
int SeasonScreen_AreFilesReady(void);
#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */
extern "C" void* SeasonGrowthMenu_Destroy(void* arg0, int arg1);

#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);

#pragma dont_inline on
#pragma cplusplus  on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B647ED4;

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
extern void *lbl_1_data_1574D0[];
extern void Memory_DestroyHolder(void *, int);
extern void NodeHolder_Init(void *, int);
extern void NodeHolder_InitNull(void *);
extern void PlayerRowHolder_InitNull(void *);
extern void IntList_Create(void *);
extern void PaletteWindowHolder_InitNull(void *);
extern void PaletteWindowHolder_Destroy(void *, int);
extern void WindowHolder_InitNull(void *);

void * SeasonTextRoll_Create(void * self_) {
    void SeasonTextRollShadeHolder_Init(int* arg0, int arg1);
    void *SeasonTextRollPostseasonHolder_Destroy(void *arg0, int arg1);
    void SeasonTextRollPostseasonHolder_InitNull(void *arg0);
    void *SeasonTextRollAwardsHolder_Destroy(void *arg0, int arg1);
    void SeasonTextRollAwardsHolder_InitNull(void *arg0);
    void *SeasonTextRollLeadersHolder_Destroy(void *arg0, int arg1);
    void SeasonTextRollLeadersHolder_InitNull(void *arg0);
    void *SeasonTextRollDivisionHolder_Destroy(void *arg0, int arg1);
    void SeasonTextRollDivisionHolder_InitNull(void *arg0);
    u8 * self = (u8 *)self_;
    u8 *p;

    SeasonScreen_Create(self);
    *(u8 **)self = ((u8 *)lbl_1_data_1574D0);
    IntList_Create(self + 0x2BA8);
    *(s32 *)(self + 0x2CD0) = 0;
    *(s32 *)(self + 0x2CD4) = -1;
    p = self + 0x2CD8;
    do {
        Math_ClearRect(p);
        p += 0x10;
    } while (p < self + 0x2D48);
    NodeHolder_Init(self + 0x2D48, 0);
    __construct_array(self + 0x2D4C, (void *)NodeHolder_InitNull, (void *)Memory_DestroyHolder, 4, 7);
    WindowHolder_Init(self + 0x2D68, 0);
    __construct_array(self + 0x2D6C, (void *)PictureHolder_InitNull, (void *)PictureHolder_Destroy, 4, 2);
    __construct_array(self + 0x2D74, (void *)PictureHolder_InitNull, (void *)PictureHolder_Destroy, 4, 7);
    __construct_array(self + 0x2D90, (void *)PaletteWindowHolder_InitNull, (void *)PaletteWindowHolder_Destroy, 4, 6);
    __construct_array(self + 0x2DA8, (void *)SeasonTextRollDivisionHolder_InitNull, (void *)SeasonTextRollDivisionHolder_Destroy, 4, 6);
    __construct_array(self + 0x2DC0, (void *)PaletteWindowHolder_InitNull, (void *)PaletteWindowHolder_Destroy, 4, 2);
    __construct_array(self + 0x2DC8, (void *)SeasonTextRollLeadersHolder_InitNull, (void *)SeasonTextRollLeadersHolder_Destroy, 4, 2);
    __construct_array(self + 0x2DD0, (void *)PaletteWindowHolder_InitNull, (void *)PaletteWindowHolder_Destroy, 4, 2);
    __construct_array(self + 0x2DD8, (void *)SeasonTextRollAwardsHolder_InitNull, (void *)SeasonTextRollAwardsHolder_Destroy, 4, 2);
    __construct_array(self + 0x2DE0, (void *)WindowHolder_InitNull, (void *)WindowHolder_Destroy, 4, 2);
    __construct_array(self + 0x2DE8, (void *)PlayerRowHolder_InitNull, (void *)PlayerRowHolder_Destroy, 4, 2);
    __construct_array(self + 0x2DF0, (void *)SeasonTextRollPostseasonHolder_InitNull, (void *)SeasonTextRollPostseasonHolder_Destroy, 4, 3);
    SeasonTextRollShadeHolder_Init((int *)(self + 0x2DFC), 0);
    return self;
}
#pragma dont_inline reset

void SeasonTextRollPostseasonHolder_Init(int* arg0, int arg1);
void SeasonTextRollAwardsHolder_Init(int* arg0, int arg1);
void SeasonTextRollLeadersHolder_Init(int* arg0, int arg1);
void SeasonTextRollDivisionHolder_Init(int* arg0, int arg1);

void SeasonTextRollPostseasonHolder_InitNull(void *arg0) {
    SeasonTextRollPostseasonHolder_Init(arg0, 0);
}

void SeasonTextRollAwardsHolder_InitNull(void *arg0) {
    SeasonTextRollAwardsHolder_Init(arg0, 0);
}

void SeasonTextRollLeadersHolder_InitNull(void *arg0) {
    SeasonTextRollLeadersHolder_Init(arg0, 0);
}

void SeasonTextRollDivisionHolder_InitNull(void *arg0) {
    SeasonTextRollDivisionHolder_Init(arg0, 0);
}

#pragma dont_inline on
extern void IntList_Destroy(void *, int);
void *SeasonTextRoll_Destroy(u8 *self, s32 flag) {
    void *SeasonTextRollShadeHolder_Destroy(void *arg0, int arg1);
    void *SeasonTextRollDivisionHolder_Destroy(void *arg0, int arg1);
    void *SeasonTextRollLeadersHolder_Destroy(void *arg0, int arg1);
    void *SeasonTextRollAwardsHolder_Destroy(void *arg0, int arg1);
    void *SeasonTextRollPostseasonHolder_Destroy(void *arg0, int arg1);
    if (self != 0) {
        SeasonTextRollShadeHolder_Destroy(self + 0x2DFC, -1);
        __destroy_arr(self + 0x2DF0, (void *)SeasonTextRollPostseasonHolder_Destroy, 4, 3);
        __destroy_arr(self + 0x2DE8, (void *)PlayerRowHolder_Destroy, 4, 2);
        __destroy_arr(self + 0x2DE0, (void *)WindowHolder_Destroy, 4, 2);
        __destroy_arr(self + 0x2DD8, (void *)SeasonTextRollAwardsHolder_Destroy, 4, 2);
        __destroy_arr(self + 0x2DD0, (void *)PaletteWindowHolder_Destroy, 4, 2);
        __destroy_arr(self + 0x2DC8, (void *)SeasonTextRollLeadersHolder_Destroy, 4, 2);
        __destroy_arr(self + 0x2DC0, (void *)PaletteWindowHolder_Destroy, 4, 2);
        __destroy_arr(self + 0x2DA8, (void *)SeasonTextRollDivisionHolder_Destroy, 4, 6);
        __destroy_arr(self + 0x2D90, (void *)PaletteWindowHolder_Destroy, 4, 6);
        __destroy_arr(self + 0x2D74, (void *)PictureHolder_Destroy, 4, 7);
        __destroy_arr(self + 0x2D6C, (void *)PictureHolder_Destroy, 4, 2);
        WindowHolder_Destroy(self + 0x2D68, -1);
        __destroy_arr(self + 0x2D4C, (void *)Memory_DestroyHolder, 4, 7);
        Memory_DestroyHolder(self + 0x2D48, -1);
        IntList_Destroy(self + 0x2BA8, -1);
        SeasonScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonTextRoll_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void SeasonTextRoll_Release(void *arg0) { fn_1_E4D1C(arg0); }

const s32 files648784[] = { 0xf8b, 0x1039, 0, 0 };
void SeasonTextRoll_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (u8 *)files648784, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    TodayParkPicture_AddFile(Season_GetTeamStadium(Season_GetUserTeam()));
}

#pragma cplusplus on
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *PictureHolder_Get(void *);
extern "C" void ParkPicture_Load(void *, void *, int);
extern "C" VObjDel649A74 *ScreenShade_Add(void *);
extern "C" VT64AAFC *SeasonTextRollShadeHolder_Get(void *);
extern "C" void *Node_AddChild(void *);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Pane_SetClipping(void *, int);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
extern "C" void Window_FlushBatch(void *);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *PaletteWindow_New(void *);
extern "C" void PaletteWindowHolder_Set(void *, void *);
extern "C" void *PaletteWindowHolder_Access(void *);
extern "C" void PaletteWindow_SetPalette(void *, s32, s32);
extern "C" void *SeasonTextRollDivisionHolder_Get(void *);
extern "C" void Pane_AddY(void *, f32);
extern "C" void SeasonDivisionPanel_FillDivisionStandings(void *, s32, s32);
extern "C" Obj661704Base *SeasonTextRollLeadersPanel_New(void *);
extern "C" Obj661704Base *SeasonTextRollPostseasonPanel_New(void *);
extern "C" void *SeasonTextRollAwardsPanel_New(void *);
extern "C" void SeasonTextRollAwardsPanel_Fill(u8 *, int);
extern "C" void SeasonTextRollLeadersHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonTextRollAwardsHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonTextRollPostseasonHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void *SeasonTextRollLeadersHolder_Get(void *);
extern "C" void *SeasonTextRollAwardsHolder_Get(void *);
extern "C" void *SeasonTextRollPostseasonHolder_Get(void *);
extern "C" void SeasonTextRollLeadersPanel_Fill(void *, int);
extern "C" void SeasonTextRollPostseasonPanel_FillRound(void *, int);
extern "C" s32 SeasonTextRollLeadersPanel_GetHeight(void *);
extern "C" s32 SeasonTextRollAwardsPanel_GetHeight(void *);
extern "C" s32 SeasonTextRollPostseasonPanel_GetHeight(void *);
extern "C" void SeasonTextRoll_SetStep(void *, int);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void Window_AddTextAtXY(void *, s32, s32, s16, s16);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerRowHolder_Set(void *, void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, u8 *, void *);
extern "C" Blk20 *AllStar_GetMvp(void);
extern "C" Blk20 *Postseason_GetMvp(void);
extern "C" void Pane_CalcTreeScreenRect(void *, void *);
extern "C" void Math_CopyVec4(void *, void *);
static const s32 pairs[6][2] = { {0,0}, {0,1}, {0,2}, {1,0}, {1,1}, {1,2} };
s32 lbl_1_data_157430[2] = { 0x4000158c, 0x400015f8 };
s32 dDig_157438[10] = { 0x40001664, 0x400016ac, 0x400016f4, 0x4000173c, 0x40001784, 0x400017cc, 0x40001814, 0x4000185c, 0x400018a4, 0x400018ec };
s32 dPos_157460[2] = { 0x40000120, 0x40000124 };
s32 dIds_157468[7] = { 0x4000104c, 0x4000104c, 0x40001094, 0x400010dc, 0x400011b4, 0x4000116c, 0x40001124 };
s32 dLab_157488[2] = { 0x40001234, 0x4000127c };
s32 dLab2_157490[3] = { 0x400012c4, 0x4000130c, 0x40001354 };
s32 dRows_1574A0[2] = { 0x400013d0, 0x40001418 };
s32 dHead_1574A8[2] = { 0x40002130, 0x400020e8 };
s32 lbl_1_data_1574B0 = 0x40001550;
static s32 dPositions[3] = { 0x40000154, 0x40000158, 0x4000015c };
s32 dSize_1574C0[2] = { 0x400001c4, 0x400001c8 };
s32 dIcon_1574C8[2] = { 0x40082a00, 0x400827e0 };
struct S64 { u8 p0[0x2CD8]; struct { s32 v[4]; } r2CD8[7]; u8 p2D4C[0x4]; s32 a2D4C[7]; u8 p2D74[0xc]; s32 a2D74[7]; s32 a2D90[6]; s32 a2DA8[6]; s32 a2DC0[2]; s32 a2DC8[2]; s32 a2DD0[2]; s32 a2DD8[2]; s32 a2DE0[2]; s32 a2DE8[2]; s32 a2DF0[3]; };
#pragma legacy_struct_alignment on
__declspec(section ".rodata") static f32 origin6487D8 = 0.0f;
struct Flags6487D8 { u8 items[3]; };
__declspec(section ".rodata") static Flags6487D8 initial6487D8 = { { 1, 1, 0 } };
extern "C" void SeasonTextRoll_Build(u8 *arg0) {
    f32 points[3][4] __attribute__((aligned(16)));
    f32 rect[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 p1[4] __attribute__((aligned(16)));
    f32 p2[4] __attribute__((aligned(16)));
    f32 p3[4] __attribute__((aligned(16)));
    s32 size[4] __attribute__((aligned(8)));
    s32 bounds[4] __attribute__((aligned(8)));
    s32 year, step;
    S64 *self = (S64 *)arg0;
    s32 &y = *(s32 *)(arg0 + 0x2CCC);

    SeasonScreen_Build(arg0);
    PictureHolder_Set(arg0 + 0x2D6C, Picture_AddEmpty(Screen_GetLayer(arg0, 1)));
    PictureHolder_Set(arg0 + 0x2D70, Picture_AddEmpty(Screen_GetLayer(arg0, 1)));
    ParkPicture_Load(PictureHolder_Get(arg0 + 0x2D6C), Season_GetTeamStadium(Season_GetUserTeam()), 1);
    ParkPicture_Load(PictureHolder_Get(arg0 + 0x2D70), Season_GetTeamStadium(Season_GetUserTeam()), 0);
    SeasonTextRollShadeHolder_Replace((VObjDel649A74 **)(arg0 + 0x2DFC), ScreenShade_Add(Screen_GetLayer(arg0, 1)));
    Pane_SetRoot(SeasonTextRollShadeHolder_Get(arg0 + 0x2DFC), 0);
    SeasonTextRollShadeHolder_Get(arg0 + 0x2DFC)->v10(1);
    NodeHolder_Set(arg0 + 0x2D48, Node_AddChild(Screen_GetLayer(arg0, 1)));
    Math_ClearRect(rect);
    rect[0] = origin6487D8;
    rect[2] = Layout_GetWidth();
    rect[1] = origin6487D8;
    rect[3] = Layout_GetHeight();
    Pane_SetClipping(NodeHolder_Access(arg0 + 0x2D48), 1);
    Pane_SetTreeRect(NodeHolder_Access(arg0 + 0x2D48), rect);
    for (s32 i = 0; i < 7; i++) {
        NodeHolder_Set((u8 *)&self->a2D4C[i], Node_AddChild(NodeHolder_Get(arg0 + 0x2D48)));
        ((VT64AAFC *)NodeHolder_Access((u8 *)&self->a2D4C[i]))->v10(0);
    }
    ((VT64AAFC *)NodeHolder_Access(arg0 + 0x2D4C))->v10(1);
    year = ((s32 (*)(void *))Season_GetLastSeasonYear)(Season_GetCalendar());
    step = SeasonLayout_GetMarkerWidth(0xF8B, dPos_157460[0], dPos_157460[1]);
    SeasonLayout_GetPicturePosition(pos, 0xF8B, dPos_157460[0]);
    y = 150;
    WindowHolder_Set(arg0 + 0x2D68, ((void *(*)(void *))Window_New)(NodeHolder_Get(arg0 + 0x2D4C)));
    Pane_SetRoot(WindowHolder_Access(arg0 + 0x2D68), 0);
    Window_SetImmediateDraw(WindowHolder_Access(arg0 + 0x2D68), 0);
    Window_AddPictureAtXY(WindowHolder_Access(arg0 + 0x2D68), 0xF8B, lbl_1_data_157430[0], 0, y);
    y += 100;
    Window_AddPictureAtXY(WindowHolder_Access(arg0 + 0x2D68), 0xF8B, lbl_1_data_157430[1], 0, y);
    Window_AddPictureAtXY(WindowHolder_Access(arg0 + 0x2D68), 0xF8B, dDig_157438[year % 10000 / 1000],
                (s16)(s32)pos[0] + -step * 3, pos[1] + y);
    Window_AddPictureAtXY(WindowHolder_Access(arg0 + 0x2D68), 0xF8B, dDig_157438[year % 1000 / 100],
                (s16)(s32)pos[0] + -step * 2, pos[1] + y);
    Window_AddPictureAtXY(WindowHolder_Access(arg0 + 0x2D68), 0xF8B, dDig_157438[year % 100 / 10],
                (s16)(s32)pos[0] + -step, pos[1] + y);
    Window_AddPictureAtXY(WindowHolder_Access(arg0 + 0x2D68), 0xF8B, dDig_157438[year % 10],
                (s16)(s32)pos[0], pos[1] + y);
    Window_FlushBatch(WindowHolder_Access(arg0 + 0x2D68));
    y += 500;

    PictureHolder_Set(arg0 + 0x2D78, Picture_AddFromFile(NodeHolder_Get(arg0 + 0x2D50), 0xF8B, dIds_157468[1], 0));
    Pane_SetY(PictureHolder_Access(arg0 + 0x2D78), y);
    y += 50;
    for (s32 i = 0; i < 6; i++) {
        PaletteWindowHolder_Set((u8 *)&self->a2D90[i], PaletteWindow_New(NodeHolder_Get(arg0 + 0x2D50)));
        Pane_SetRoot(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), 0);
        Window_SetImmediateDraw(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), 0);
        Window_AddPictureAtXY(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), 0xF8B, dLab_157488[pairs[i][0]], 0, y);
        Window_AddPictureAtXY(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), 0xF8B, dLab2_157490[pairs[i][1]], 0, y);
        Window_FlushBatch(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]));
        PaletteWindow_SetPalette(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), 0xF8B, dIcon_1574C8[pairs[i][0]]);
        y += 50;
        SeasonTextRollDivisionHolder_Replace((VObjDel649A74 **)((u8 *)&self->a2DA8[i]), (VObjDel649A74 *)SeasonDivisionPanel_New(NodeHolder_Get(arg0 + 0x2D50)));
        Pane_SetRoot(SeasonTextRollDivisionHolder_Get((u8 *)&self->a2DA8[i]), 0);
        Pane_AddY(SeasonTextRollDivisionHolder_Get((u8 *)&self->a2DA8[i]), y);
        SeasonDivisionPanel_FillDivisionStandings(SeasonTextRollDivisionHolder_Get((u8 *)&self->a2DA8[i]), pairs[i][0], pairs[i][1]);
        y = y + SeasonDivisionPanel_GetHeight(SeasonTextRollDivisionHolder_Get((u8 *)&self->a2DA8[i])) + 50;
    }
    y += 400;
    PictureHolder_Set(arg0 + 0x2D7C, Picture_AddFromFile(NodeHolder_Get(arg0 + 0x2D54), 0xF8B, dIds_157468[2], 0));
    Pane_SetY(PictureHolder_Access(arg0 + 0x2D7C), y);
    y += 50;
    for (s32 i = 0; i < 2; i++) {
        PaletteWindowHolder_Set((u8 *)&self->a2DC0[i], PaletteWindow_New(NodeHolder_Get(arg0 + 0x2D54)));
        Pane_SetRoot(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]), 0);
        Window_SetImmediateDraw(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]), 0);
        Window_AddPictureAtXY(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]), 0xF8B, dRows_1574A0[i], 0, y);
        Window_FlushBatch(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]));
        PaletteWindow_SetPalette(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]), 0xF8B, dIcon_1574C8[i]);
        y += 50;
        SeasonTextRollLeadersHolder_Replace((VObjDel649A74 **)((u8 *)&self->a2DC8[i]), (VObjDel649A74 *)SeasonTextRollLeadersPanel_New(NodeHolder_Get(arg0 + 0x2D54)));
        Pane_SetRoot(SeasonTextRollLeadersHolder_Get((u8 *)&self->a2DC8[i]), 0);
        Pane_AddY(SeasonTextRollLeadersHolder_Get((u8 *)&self->a2DC8[i]), y);
        SeasonTextRollLeadersPanel_Fill(SeasonTextRollLeadersHolder_Get((u8 *)&self->a2DC8[i]), i);
        y = y + SeasonTextRollLeadersPanel_GetHeight(SeasonTextRollLeadersHolder_Get((u8 *)&self->a2DC8[i])) + 50;
    }
    y += 400;

    PictureHolder_Set(arg0 + 0x2D80, Picture_AddFromFile(NodeHolder_Get(arg0 + 0x2D58), 0xF8B, dIds_157468[3], 0));
    Pane_SetY(PictureHolder_Access(arg0 + 0x2D80), y);
    y += 50;
    Flags6487D8 enabled = initial6487D8;
    Math_ClearVec4(points[0]);
    Math_ClearVec4(points[1]);
    Math_ClearVec4(points[2]);
    SeasonLayout_GetPicturePosition(p1, 0xF8B, dPositions[1]);
    Math_CopyVec4_F118(points[0], p1);
    SeasonLayout_GetPicturePosition(p2, 0xF8B, dPositions[2]);
    Math_CopyVec4_F118(points[1], p2);
    for (s32 i = 0; i < 2; i++) {
        s32 x;
        WindowHolder_Set((u8 *)&self->a2DE0[i], ((void *(*)(void *))Window_New)(NodeHolder_Get(arg0 + 0x2D58)));
        Pane_SetRoot(WindowHolder_Access((u8 *)&self->a2DE0[i]), 0);
        Window_SetImmediateDraw(WindowHolder_Access((u8 *)&self->a2DE0[i]), 0);
        SeasonLayout_GetPicturePosition(p3, 0xF8B, dPositions[0]);
        x = p3[0];
        Window_AddPictureAtXY(WindowHolder_Access((u8 *)&self->a2DE0[i]), 0xF8B, dHead_1574A8[i], x, y);
        Window_AddTextAtXY(WindowHolder_Access((u8 *)&self->a2DE0[i]), 0xF8B, lbl_1_data_1574B0, 0, y);
        Window_FlushBatch(WindowHolder_Access((u8 *)&self->a2DE0[i]));
        PlayerRowHolder_Set((u8 *)&self->a2DE8[i], PlayerNameCard_New(NodeHolder_Get(arg0 + 0x2D58)));
        Pane_SetRoot(PlayerRowHolder_Get((u8 *)&self->a2DE8[i]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get((u8 *)&self->a2DE8[i]), enabled.items, points);
        Pane_AddY(PlayerRowHolder_Get((u8 *)&self->a2DE8[i]), y);
        SeasonLayout_GetIntegerBounds(size, 0xF8B, dSize_1574C0[0], dSize_1574C0[1]);
        y += Rect_GetHeight(size);
    }
    PlayerNameCard_ShowRecord(PlayerRowHolder_Get(arg0 + 0x2DE8), AllStar_GetMvp());
    PlayerNameCard_ShowRecord(PlayerRowHolder_Get(arg0 + 0x2DEC), Postseason_GetMvp());
    y += 50;
    for (s32 i = 0; i < 2; i++) {
        PaletteWindowHolder_Set((u8 *)&self->a2DD0[i], PaletteWindow_New(NodeHolder_Get(arg0 + 0x2D58)));
        Pane_SetRoot(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]), 0);
        Window_SetImmediateDraw(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]), 0);
        Window_AddPictureAtXY(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]), 0xF8B, dRows_1574A0[i], 0, y);
        Window_FlushBatch(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]));
        PaletteWindow_SetPalette(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]), 0xF8B, dIcon_1574C8[i]);
        y += 50;
        SeasonTextRollAwardsHolder_Replace((VObjDel649A74 **)((u8 *)&self->a2DD8[i]), (VObjDel649A74 *)SeasonTextRollAwardsPanel_New(NodeHolder_Get(arg0 + 0x2D58)));
        Pane_SetRoot(SeasonTextRollAwardsHolder_Get((u8 *)&self->a2DD8[i]), 0);
        Pane_AddY(SeasonTextRollAwardsHolder_Get((u8 *)&self->a2DD8[i]), y);
        SeasonTextRollAwardsPanel_Fill((u8 *)SeasonTextRollAwardsHolder_Get((u8 *)&self->a2DD8[i]), i);
        y = y + SeasonTextRollAwardsPanel_GetHeight(SeasonTextRollAwardsHolder_Get((u8 *)&self->a2DD8[i])) + 50;
    }
    y += 400;

    for (s32 i = 0; i < 3; i++) {
        PictureHolder_Set((u8 *)&self->a2D74[i + 4],
                    Picture_AddFromFile(NodeHolder_Get(arg0 + 0x2D5C), 0xF8B, dIds_157468[i + 4], 0));
        Pane_SetY(PictureHolder_Access((u8 *)&self->a2D74[i + 4]), y);
        y += 50;
        SeasonTextRollPostseasonHolder_Replace((VObjDel649A74 **)((u8 *)&self->a2DF0[i]), (VObjDel649A74 *)SeasonTextRollPostseasonPanel_New(NodeHolder_Get(arg0 + 0x2D5C)));
        Pane_SetRoot(SeasonTextRollPostseasonHolder_Get((u8 *)&self->a2DF0[i]), 0);
        Pane_AddY(SeasonTextRollPostseasonHolder_Get((u8 *)&self->a2DF0[i]), y);
        SeasonTextRollPostseasonPanel_FillRound(SeasonTextRollPostseasonHolder_Get((u8 *)&self->a2DF0[i]), i);
        y = y + SeasonTextRollPostseasonPanel_GetHeight(SeasonTextRollPostseasonHolder_Get((u8 *)&self->a2DF0[i])) + 50;
    }

    for (s32 i = 0; i < 7; i++) {
        Pane_CalcTreeScreenRect(bounds, NodeHolder_Access((u8 *)&self->a2D4C[i]));
        Math_CopyVec4((u8 *)&self->r2CD8[i], bounds);
    }
    SeasonTextRoll_SetStep(arg0, 0);
}

#pragma legacy_struct_alignment reset
#pragma cplusplus reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
#pragma use_lmw_stmw reset

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

#pragma cplusplus on
extern "C" void Screen_Update(void *);

#pragma cplusplus reset

extern void *NodeHolder_Access(void *);
#pragma cplusplus on
extern "C" void SeasonTextRollShadeHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
#pragma cplusplus reset
extern s32 SeasonDivisionPanel_GetHeight(void *);
void *PictureHolder_Access(void *);

/* a pointer to a member function */
typedef struct Unk54CB10 { s32 delta; s32 index; void *func; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;

extern void Screen_Update(void *);

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus  on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

void SeasonTextRollPostseasonHolder_Init(int* arg0, int arg1);
void SeasonTextRollAwardsHolder_Init(int* arg0, int arg1);
void SeasonTextRollLeadersHolder_Init(int* arg0, int arg1);
void SeasonTextRollDivisionHolder_Init(int* arg0, int arg1);

#pragma cplusplus on
extern "C" VT64AAFC *SeasonTextRollShadeHolder_Get(void *);
extern "C" void SeasonTextRollLeadersHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonTextRollAwardsHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonTextRollPostseasonHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void *SeasonTextRollLeadersHolder_Get(void *);
extern "C" void *SeasonTextRollAwardsHolder_Get(void *);
extern "C" void *SeasonTextRollPostseasonHolder_Get(void *);
extern "C" s32 SeasonTextRollLeadersPanel_GetHeight(void *);
extern "C" s32 SeasonTextRollAwardsPanel_GetHeight(void *);
extern "C" s32 SeasonTextRollPostseasonPanel_GetHeight(void *);
extern "C" void SeasonTextRoll_SetStep(void *, int);

#pragma cplusplus reset

s32 SeasonDivisionPanel_GetHeight(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

s32 SeasonTextRollLeadersPanel_GetHeight(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

s32 SeasonTextRollAwardsPanel_GetHeight(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

s32 SeasonTextRollPostseasonPanel_GetHeight(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

#pragma cplusplus on
/* Runs the current step of the scrolling Season display. */
extern "C" void SeasonTextRoll_Update(Ptmf646A48 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern Unk54CB10Tbl lbl_1_rodata_3FCEC;
void SeasonTextRoll_InstallStepMethod(void *, Unk54CB10);
#pragma dont_inline on
/* Selects the next step of the scrolling display. */
void SeasonTextRoll_SetStep(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    *(int *)((char *)arg0 + 0x2ba4) = arg1;
    tbl = lbl_1_rodata_3FCEC;
    SeasonTextRoll_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the active step of the scrolling display. */
void SeasonTextRoll_InstallStepMethod(void *__restrict arg0, Unk54CB10 arg1) {
    Unk54CB10 *__restrict dst = (Unk54CB10 *)((u8 *)arg0 + 0x2B98);
    Unk54CB10 *__restrict src = &arg1;
    dst->delta = src->delta;
    dst->index = src->index;
    dst->func = src->func;
}

#pragma dont_inline reset

/* Waits briefly before the text begins scrolling. */
void SeasonTextRoll_WaitBeforeScroll(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x2CD0) >= 30) {
        *(s32 *)((u8 *)arg0 + 0x2CD0) = 0;
        *(s32 *)((u8 *)arg0 + 0x2CC8) = 0;
        SeasonTextRoll_SetStep(arg0, 1);
    }
    *(s32 *)((u8 *)arg0 + 0x2CD0) += 1;
}
#pragma cplusplus on
class A649794 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(s32 a);
};
struct Line649794 { f32 y; u8 pad4[0xC]; };
struct Roll649794 {
    u8 pad0[0x2CC8];
    s32 pos;                /* 0x2CC8 */
    s32 length;             /* 0x2CCC */
    s32 time;               /* 0x2CD0 */
    s32 speed;              /* 0x2CD4 */
    u8 pad2CD8[0xC];
    Line649794 line[6];     /* 0x2CE4 */
    u8 pad2D44[4];
    u8 roll[4];             /* 0x2D48 */
    u8 *name[9];            /* 0x2D4C */
    u8 bar[4];              /* 0x2D70 */
};
extern "C" void *NodeHolder_Access(void *);
extern "C" void *PictureHolder_Access(void *);
extern "C" void SeasonTextRoll_SetStep(void *, int);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" const f32 lbl_1_rodata_3FCE8;
#pragma dont_inline off
#pragma fp_contract off
#pragma opt_propagation off
/* Scrolls the names, updates which name is shown and fades the bar. */
extern "C" void SeasonTextRoll_UpdateTextScroll(const void *self_) {
    Roll649794 *self = (Roll649794 *)self_;
    self->time = 0;
    Pane_AddY(NodeHolder_Access(self->roll), (f32)self->speed);
    /* FAKEMATCH: a test that vanished stood here (only the second read of pos is left of it); which one is not known, this flag
       is a guess */
    bool scrolling = true;
    if (scrolling) {
        self->pos += self->speed;
    }
    if (-self->pos >= self->length) {
        self->time = 0;
        ((void (*)(void *, int))SeasonTextRoll_SetStep)(self, 2);
    }
    for (int i = 0; i < 7; i++) {
        s32 pos = -self->pos;
        if ((f32)pos > self->line[i].y) {
            ((A649794 *)NodeHolder_Access(&self->name[i]))->v2(0);
        } else if (i != 0 && (f32)pos < self->line[i - 1].y) {
            ((A649794 *)NodeHolder_Access(&self->name[i]))->v2(0);
        } else {
            ((A649794 *)NodeHolder_Access(&self->name[i]))->v2(1);
        }
    }
    f32 part = (f32)self->pos / (f32)self->length;
    Node_SetAlpha(PictureHolder_Access(self->bar), lbl_1_rodata_3FCE8 + part);
}
#pragma opt_propagation reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Continues to the next Season screen when the scroll ends or the player confirms. */
extern "C" void SeasonTextRoll_FinishTextRoll(void *self) {
    u8 *arg0 = (u8 *)self;
    if (Input_IsAcceptPressed(0) != 0 || *(s32 *)(arg0 + 0x2CD0) >= 30) {
        ((Obj64996C *)arg0)->vC0(0x131, 0);
        Screen_SetState(arg0, 7);
        Scene_GetManager();
        Scene_HideBackground();
    }
    *(s32 *)(arg0 + 0x2CD0) = *(s32 *)(arg0 + 0x2CD0) + 1;
}
#pragma cplusplus reset

void SeasonTextRollShadeHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the owned shade overlay when the draft summary closes. */
extern "C" void *SeasonTextRollShadeHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" VT64AAFC * SeasonTextRollShadeHolder_Access(void *p);
extern "C" VT64AAFC * SeasonTextRollShadeHolder_Get(void *p) { return SeasonTextRollShadeHolder_Access(p); }
extern "C" VT64AAFC *SeasonTextRollShadeHolder_Access(void *p) {
    return *(VT64AAFC **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the owned shade overlay in the draft summary. */
extern "C" void SeasonTextRollShadeHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonTextRollPostseasonHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the owned summary display when the draft summary closes. */
extern "C" void *SeasonTextRollPostseasonHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonTextRollPostseasonHolder_Access(void *arg0);
extern "C" void * SeasonTextRollPostseasonHolder_Get(void *arg0) { return SeasonTextRollPostseasonHolder_Access(arg0); }
extern "C" void *SeasonTextRollPostseasonHolder_Access(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the owned summary display in the draft summary. */
extern "C" void SeasonTextRollPostseasonHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonTextRollAwardsHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the owned help display when the draft summary closes. */
extern "C" void *SeasonTextRollAwardsHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma peephole off
extern "C" void * SeasonTextRollAwardsHolder_Access(void *arg0);
extern "C" void * SeasonTextRollAwardsHolder_Get(void *arg0) { return SeasonTextRollAwardsHolder_Access(arg0); }
extern "C" void *SeasonTextRollAwardsHolder_Access(void *arg0) {
    while (0) {
    }
    return *(void **)arg0;
}
#pragma peephole reset

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the owned help display in the draft summary. */
extern "C" void SeasonTextRollAwardsHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonTextRollLeadersHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the owned display panel when the draft summary closes. */
extern "C" void *SeasonTextRollLeadersHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonTextRollLeadersHolder_Access(void *p);
extern "C" void * SeasonTextRollLeadersHolder_Get(void *p) { return SeasonTextRollLeadersHolder_Access(p); }
extern "C" void *SeasonTextRollLeadersHolder_Access(void *p) {
    switch (0) {
    default:
        return *(void **)p;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the owned display panel in the draft summary. */
extern "C" void SeasonTextRollLeadersHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonTextRollDivisionHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
typedef void (Obj64A8B8::*Obj64A8B8Fn)();
#pragma cplusplus reset

const f32 lbl_1_rodata_3FCE8 = 1.0f;
/* the steps of the scrolling display */
__declspec(section ".rodata") Unk54CB10Tbl lbl_1_rodata_3FCEC = { {
    { 0, -1, (void *)SeasonTextRoll_WaitBeforeScroll },
    { 0, -1, (void *)SeasonTextRoll_UpdateTextScroll },
    { 0, -1, (void *)SeasonTextRoll_FinishTextRoll }
} };

void *lbl_1_data_1574D0[88] = {
    0, 0, (void *)SeasonTextRoll_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonTextRoll_Release, (void *)SeasonTextRoll_Init, (void *)SeasonScreen_AreFilesReady, (void *)SeasonTextRoll_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonTextRoll_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonTextRoll_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
