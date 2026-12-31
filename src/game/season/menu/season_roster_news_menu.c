/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct Ptmf56E6D4 {
    u8 pad[0x2B98];
    void (Ptmf56E6D4::*pmf)();
};
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
struct T56E710 { s32 a, b, c; };
struct TT56E710 { struct T56E710 t[5]; };
void SeasonRosterNewsMenu_InstallStepMethod(void *, void *);


extern void *Scene_GetManager(void);
extern void *SeasonScreen_Create(void *);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
struct VObj56EB34 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(s32);
};
struct VObj562D68 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *Screen_GetLayer();
extern void *Season_GetUserTeam(void);
extern void fn_1_230DD0(void *);
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_E4D1C(void *);
extern void SeasonRosterNewsMenu_SetStep(void *, int);
void SeasonRosterNewsMenu_SetNewsListFocus(char *, void *);
extern void SeasonRosterNewsMenu_ShowCurrentTab(void *);
extern void SeasonRosterNewsMenu_BuildNewsLists(void *);
extern u32 header56E;
extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
extern void fn_1_14348(void *);
void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, s32);
void SeasonScreen_RequestCommonFiles(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern void Screen_Update(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void Math_ClearVec4(void *);
extern s32 TeamPicker_IsMoving(void *);
extern s32 SeasonTeamPicker_GetTeam(void *);
#pragma cplusplus on
class Unk56093C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class Vt56E490Del {
public:
    virtual ~Vt56E490Del();
};
class VtObj_1_56E66C {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k) VSLOT4B(l) VSLOT4B(m) VSLOT4B(n)
    virtual void t0(); virtual void t1();
    virtual void vfF0();
};
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void SeasonLayout_GetPicturePosition(void *, void *, s32);

extern void SeasonScreen_Destroy(void *, int);


#pragma cplusplus on
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void PlayerCard_ShowById(void *, u16);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);

#pragma cplusplus reset


#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on
extern "C" void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset


extern void SeasonScreen_Destroy(void *, int);


#pragma dont_inline on

#pragma dont_inline reset


extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;


extern void Screen_Update(void *);
#pragma cplusplus on

extern "C" void Screen_UpdateHide(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_UpdateReturn(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset


extern void fn_1_14348(void *);


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset


void *Task_Start(void *, void *, int);
void *Memory_New(u32);


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);


#pragma dont_inline on

#pragma dont_inline reset


void *Engine_GetSound(void);


#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset


extern void *Season_GetUserTeam(void);
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_1_E4D1C(void *);

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 TeamPicker_HandleInput(...);
#pragma dont_inline on

#pragma dont_inline reset

#pragma pop


#pragma dont_inline on

#pragma dont_inline reset
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on


extern "C" s32 TeamPicker_HandleInput(...);
#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_149B24[];
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Reset(void);
extern void *ScrollListBase_GetLayerNode(void *, int);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, int, int, int, int);
extern void SlideGroup_Update(void *);
extern int SlideGroup_IsOver(void *);
extern void *SeasonRosterNewsMenu_Create(void *);

const u32 resources56E[3] = { 0x6AA, 0xFA4, 0 };
static const s32 tabTex56E[3] = { 0x40000294, 0x40000324, 0x400002DC };
const s32 tabPos56E[3] = { 0x40000070, 0x40000074, 0x40000078 };

extern s32 teamPos56E;
extern s32 listPos56E;
void SeasonRosterNewsMenu_HandleListInput(u8 *);
void SeasonRosterNewsMenu_StartTabSlide(void *);
void SeasonRosterNewsMenu_UpdateTabSlide(void *);
void SeasonRosterNewsMenu_StartTeamChange(void *);
void SeasonRosterNewsMenu_FinishTeamChange(u8 *);
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

/* Opens a list of injuries and other roster news. */
void *SeasonRosterNewsMenu_New(void *arg0) {
    void *p = Memory_New(0x2BE0);
    if (p != 0) {
        p = SeasonRosterNewsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the roster news display. */
void *SeasonRosterNewsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((char *)lbl_1_data_149B24);
    *(int *)((char *)arg0 + 0x2BA4) = -1;
    *(int *)((char *)arg0 + 0x2BA8) = 0;
    *(int *)((char *)arg0 + 0x2BD0) = 0;
    *(char *)((char *)arg0 + 0x2BD4) = 1;
    return arg0;
}

/* Cleans up the roster news display. */
s32 SeasonRosterNewsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the roster news display. */
extern "C" void SeasonRosterNewsMenu_Release(void *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 3; i++) {
        Vt56E490Del *p = *(Vt56E490Del **)((u8 *)arg0 + 0x2BB8);
        if (p != 0) {
            delete p;
            *(void **)((u8 *)arg0 + 0x2BB8) = 0;
        }
        p = *(Vt56E490Del **)((u8 *)arg0 + 0x2BAC);
        if (p != 0) {
            delete p;
            *(void **)((u8 *)arg0 + 0x2BAC) = 0;
        }
        arg0 = (u8 *)arg0 + 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the roster news display. */
extern "C" void SeasonRosterNewsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    ((Unk56093C **)((u8 *)arg0 + 0x2BAC))[*(s32 *)((u8 *)arg0 + 0x2BA8)]->vf10(0);
}

#pragma cplusplus on
extern "C" void SeasonRosterNewsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    ((Unk56093C **)((u8 *)arg0 + 0x2BAC))[*(s32 *)((u8 *)arg0 + 0x2BA8)]->vf10(1);
}
#pragma cplusplus reset

/* Starts leaving the roster news display. */
extern "C" void SeasonRosterNewsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    ((Unk56093C **)((u8 *)arg0 + 0x2BAC))[*(s32 *)((u8 *)arg0 + 0x2BA8)]->vf10(0);
}

#pragma cplusplus reset

/* Loads the resources for the roster news display. */
void SeasonRosterNewsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)resources56E, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
/* Builds the roster news display. */
extern "C" void SeasonRosterNewsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x6AA, header56E);
    SeasonRosterNewsMenu_BuildNewsLists(arg0);
    ((VtObj_1_56E66C *)arg0)->vfF0();
    SeasonRosterNewsMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the roster news display. */
extern "C" void SeasonRosterNewsMenu_Update(Ptmf56E6D4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
__declspec(section ".rodata") static struct TT56E710 screenSteps56E = { { { 0, -1, (s32)SeasonRosterNewsMenu_HandleListInput }, { 0, -1, (s32)SeasonRosterNewsMenu_StartTabSlide }, { 0, -1, (s32)SeasonRosterNewsMenu_UpdateTabSlide }, { 0, -1, (s32)SeasonRosterNewsMenu_StartTeamChange }, { 0, -1, (s32)SeasonRosterNewsMenu_FinishTeamChange } } };
/* Selects the active step for the roster news display. */
void SeasonRosterNewsMenu_SetStep(void *arg0, int arg1) {
    struct TT56E710 tbl;
    struct T56E710 sel;
    *(s32 *)((char *)arg0 + 0x2BA4) = arg1;
    tbl = screenSteps56E;
    sel = tbl.t[arg1];
    SeasonRosterNewsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the roster news display. */
void SeasonRosterNewsMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    s32 *dst = (s32 *)((u8 *)arg0 + 0x2B98);
    s32 *src = (s32 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 TabbedScrollList_SetHeaderIndex(...);
extern "C" s32 TabbedScrollList_GetHeaderIndex(...);
extern "C" s32 TeamPicker_HandleInput(...);
#pragma dont_inline on
struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};
struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };
#define CUR (((T56E7FC *)self)->o[*(s32 *)(self + 0x2ba8)])
/* Lets the player change tabs, browse teams or open a player card. */
extern "C" void SeasonRosterNewsMenu_HandleListInput(u8 *self) {
    s32 n;
    s32 i;
    if (CUR->v64() == 0) {
        if (((s32 (*)(void *))TeamPicker_HandleInput)(*(void **)(self + 0x2bd0))) {
            ((void (*)(void *, s32))SeasonRosterNewsMenu_SetNewsListFocus)(self, 1);
            SeasonRosterNewsMenu_SetStep(self, 3);
        } else if (CUR->v38()) {
            if (Input_IsDataPressed(0)) {
                {
                    s32 m = CUR->v74();
                    PlayerCard_ShowById(self, m);
                }
            } else if (Input_IsHelpPressed()) {
                SeasonScreen_OpenHelpOverlay(self);
            }
        } else if (Input_IsAcceptPressed(0)) {
            n = ((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(CUR);
            if (n != *(s32 *)(self + 0x2ba8)) {
                for (i = 0; i < 3; i++) {
                    ((void (*)(void *, s32))TabbedScrollList_SetHeaderIndex)(((T56E7FC *)self)->o[i], n);
                }
                *(s32 *)(self + 0x2ba8) = n;
                SeasonRosterNewsMenu_SetStep(self, 1);
                Sound_PlayEffect(Engine_GetSound(), 0x100e);
            }
        } else if (Input_IsCancelPressed(0)) {
            if (((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(CUR) == 0) {
                SeasonScreen_FinishWithSound(self, 0, 1);
            }
        } else if (Input_IsHelpPressed()) {
            SeasonScreen_OpenHelpOverlay(self);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


s32 fn_1_56E9E0(void) {
    return 0;
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
/* Starts switching to the next roster news view. */
void SeasonRosterNewsMenu_StartTabSlide(void *arg0) {
    void *r;
    int v;
    void **p;
    int i;
    v = 1;
    if (*(unsigned char *)((char *)arg0 + 0x2BD4) != 0) {
        v = 2;
    }
    Screen_GetTransitions(arg0);
    SlideGroup_Reset();
    p = (void **)arg0;
    for (i = 0; i < 3; i++) {
        r = ScrollListBase_GetLayerNode(*(void **)((char *)p + 0x2BC4), 0);
        SlideGroup_Add(Screen_GetTransitions(arg0), r);
        p++;
    }
    SlideGroup_StartAll(Screen_GetTransitions(arg0), v, 1, 0, 5);
    SeasonRosterNewsMenu_SetNewsListFocus(arg0, (void *)1);
    SeasonRosterNewsMenu_SetStep(arg0, 2);
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
/* Finishes the transition to the active roster news tab. */
void SeasonRosterNewsMenu_UpdateTabSlide(void *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0))) {
        if (*(unsigned char *)((char *)arg0 + 0x2BD4) != 0) {
            SeasonRosterNewsMenu_SetStep(arg0, 1);
            *(unsigned char *)((char *)arg0 + 0x2BD4) = 0;
            SeasonRosterNewsMenu_ShowCurrentTab(arg0);
        } else {
            SeasonRosterNewsMenu_SetStep(arg0, 0);
            *(unsigned char *)((char *)arg0 + 0x2BD4) = 1;
            SeasonRosterNewsMenu_SetNewsListFocus(arg0, (void *)0);
        }
    }
}

void SeasonRosterNewsMenu_StartTeamChange(void *arg0) {
    SeasonRosterNewsMenu_SetStep(arg0, 4);
}

#pragma cplusplus on
/* Reloads roster news after the team selector stops. */
extern "C" void SeasonRosterNewsMenu_FinishTeamChange(u8 *arg0) {
    if (TeamPicker_IsMoving(*(void **)(arg0 + 0x2BD0)) == 0) {
        SeasonRosterNewsMenu_SetNewsListFocus((char *)arg0, (void *)0);
        ((VObj56EB34 *)arg0)->vfF4(SeasonTeamPicker_GetTeam(*(void **)(arg0 + 0x2BD0)));
        ((void (*)(void *, s32))SeasonRosterNewsMenu_SetStep)(arg0, 0);
    }
}
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
struct V56EBA4 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(void *); };
struct Vec56EBA4 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" void *SeasonTeamPicker_New(void *, void *, s32);
extern "C" void *TradeReportList_New(void *, void *);
extern "C" void *InjuryReportList_New(void *, void *);
extern "C" void *RosterEventList_New(void *, void *, s32);
extern "C" void ScrollListBase_SetBlockShoulder(void *, s32);
extern s32 teamPos56E;
extern s32 listPos56E;
struct S56EBA4 { u8 pad[0x2BAC]; void *bac[3]; V56EBA4 *bb8[3]; V56EBA4 *bc4[3]; void *bd0; };
/* Creates three roster news lists with tabs and a team selector. */
extern "C" void SeasonRosterNewsMenu_BuildNewsLists(void *self_) {
    S56EBA4 *self = (S56EBA4 *)self_;
    s32 i;
    for (i = 0; i < 3; i++) {
        V56EBA4 *o = (V56EBA4 *)Picture_AddFromFile(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0x6AA, tabTex56E[i], 0);
        self->bb8[i] = o;
        o->v10(0);
    }
    self->bd0 = SeasonTeamPicker_New(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 9), 0xF);
    Vec56EBA4 v;
    SeasonLayout_GetPicturePosition(&v, (void *)0x6AA, teamPos56E);
    TeamPicker_SetPos(self->bd0, &v);
    for (i = 0; i < 3; i++) {
        void *p = CursorFrame_New(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0);
        self->bac[i] = p;
        Pane_SetRoot(p, 0);
    }
    for (i = 0; i < 3; i++) {
        if (i == 0) {
            self->bc4[i] = (V56EBA4 *)TradeReportList_New(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 0xB));
        } else if (i == 2) {
            self->bc4[i] = (V56EBA4 *)RosterEventList_New(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 0xB), 0);
        } else if (i == 1) {
            self->bc4[i] = (V56EBA4 *)InjuryReportList_New(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 0xB));
        }
        Vec56EBA4 w;
        SeasonLayout_GetPicturePosition(&w, (void *)0x6AA, listPos56E);
        self->bc4[i]->v28(&w);
        ScrollListBase_SetBlockShoulder(self->bc4[i], 1);
    }
}


#pragma cplusplus on
extern "C" void SeasonRosterNewsMenu_PlaceTabPicture(u8 *, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, void *, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern "C" void SeasonTeamPicker_AddAllTeams(void *);
extern "C" void SeasonRosterNewsMenu_ShowCurrentTab(void *);
#pragma cplusplus on
#pragma ppc_iro_level 1
struct V56ED8C { f32 x, y, z, w; } __attribute__((aligned(16)));
struct R56ED8C { s32 v[4]; } __attribute__((aligned(16)));
struct S56ED8C { u8 pad[0x2BAC]; void *bac[3]; void *bb8[3]; void *bc4[3]; };
extern "C" void SeasonRosterNewsMenu_PlaceTabPicture(u8 *, s32, s32);
extern "C" void SeasonLayout_GetIntegerBounds(void *, void *, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern "C" void SeasonTeamPicker_AddAllTeams(void *);
extern "C" void SeasonRosterNewsMenu_ShowCurrentTab(void *);
#pragma dont_inline on
/* Prepares list tabs and starts on the user’s team. */
extern "C" void SeasonRosterNewsMenu_InitNewsTabs(u8 *arg0) {
    SeasonRosterNewsMenu_PlaceTabPicture(arg0, 0, 0);
    SeasonRosterNewsMenu_PlaceTabPicture(arg0, 1, 1);
    SeasonRosterNewsMenu_PlaceTabPicture(arg0, 2, 2);
    *(s32 *)(arg0 + 0x2BA8) = 0;
    V56ED8C a;
    V56ED8C b;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    R56ED8C rect;
    SeasonLayout_GetIntegerBounds(&rect, (void *)0x6AA, tabPos56E[0], tabPos56E[1]);
    a.x = Rect_GetWidth(&rect);
    a.y = 0.0f;
    V56ED8C c;
    SeasonLayout_GetPicturePosition(&c, (void *)0x6AA, tabPos56E[0]);
    b.x = c.x;
    V56ED8C d;
    SeasonLayout_GetPicturePosition(&d, (void *)0x6AA, tabPos56E[0]);
    b.y = d.y;
    for (s32 i = 0; i < 3; i++) {
        CursorFrame_FitPictureFromFile(((S56ED8C *)arg0)->bac[i], 0x6AA, tabTex56E[0], 1);
        TabbedScrollList_InitHeader(((S56ED8C *)arg0)->bc4[i], ((S56ED8C *)arg0)->bac[i], &b, &a, 3, 0, 0);
    }
    SeasonTeamPicker_AddAllTeams(*(void **)(arg0 + 0x2BD0));
    ((VObj56EB34 *)arg0)->vfF4((s32)Season_GetUserTeam());
    SeasonRosterNewsMenu_ShowCurrentTab(arg0);
}
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonRosterNewsMenu_PlaceTabPicture(u8 *arg0, s32 arg1, s32 arg2) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *p = arg0 + arg2 * 4;
    SeasonLayout_GetPicturePosition(v, (void *)0x6AA, tabPos56E[arg1]);
    Pane_SetPos(*(void **)(p + 0x2BB8), v);
    (*(VObj562D68 **)(p + 0x2BB8))->vf10(1);
}

extern "C" void SeasonRosterNewsMenu_ShowCurrentTab(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        ((VObj562D68 *)ScrollListBase_GetLayerNode(*(void **)(p + 0x2BC4), 0))->vf10(0);
        (*(VObj562D68 **)(p + 0x2BAC))->vf10(0);
        p += 4;
    }
    ((VObj562D68 *)ScrollListBase_GetLayerNode(*(void **)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x2BA8) * 4 + 0x2BC4), 0))->vf10(1);
    (*(VObj562D68 **)((u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x2BA8) * 4 + 0x2BAC))->vf10(1);
    ((VObj56EB34 *)arg0)->vfF4(SeasonTeamPicker_GetTeam(*(void **)((u8 *)arg0 + 0x2BD0)));
}

#pragma cplusplus reset

#pragma cplusplus reset

extern void CursorFrame_SetStill(void *, void *);
extern void *TabbedRowList_GetCursor(void *);
extern void TeamPicker_SetInactive(void *, void *);
/* Changes focus between the roster news list and the team selector. */
void SeasonRosterNewsMenu_SetNewsListFocus(char *arg0, void *arg1) {
    char *p = arg0;
    s32 i = 0;
    for (; i < 3; i++) {
        CursorFrame_SetStill(TabbedRowList_GetCursor(*(void **)(p + 0x2BC4)), arg1);
        CursorFrame_SetStill(*(void **)(p + 0x2BAC), arg1);
        p += 4;
    }
    TeamPicker_SetInactive(*(void **)(arg0 + 0x2BD0), arg1);
}

#pragma cplusplus on
extern "C" s32 SeasonTeamPicker_MatchesTeam(void *, s32, s32);
extern "C" s32 TeamNews_GetTradeCount(s32);
extern "C" s32 TeamNews_GetLevelMoveCount(s32);
extern "C" s32 TeamNews_GetInjuryCount(s32);
extern "C" s32 TeamNews_GetTrade(s32, s32);
extern "C" s32 TeamNews_GetLevelMove(s32, s32);
extern "C" s32 TeamNews_GetInjury(s32, s32);
extern "C" void TradeReportList_AppendReportEntry(void *, s32, s32);
extern "C" void RosterEventList_AppendEvent(void *, s32, s32);
extern "C" void InjuryReportList_AppendReportEntry(void *, s32, s32);
#pragma use_lmw_stmw on
/* Lists roster events matching the selected team, division or league. */
extern "C" void SeasonRosterNewsMenu_FillEventList(u8 *arg0, s32 arg1) {
    s32 count;
    s32 total;
    s32 i;
    s32 n;
    s32 j;

    (*(VObj56EB34 **)(arg0 + *(s32 *)(arg0 + 0x2BA8) * 4 + 0x2BC4))->vf70();
    count = 0;
    total = 0;
    for (i = 0; i <= 31; i++) {
        if (SeasonTeamPicker_MatchesTeam(*(void **)(arg0 + 0x2BD0), arg1, i) != 0) {
            if (*(s32 *)(arg0 + 0x2BA8) == 0) {
                n = TeamNews_GetTradeCount(i);
            } else if (*(s32 *)(arg0 + 0x2BA8) == 2) {
                n = TeamNews_GetLevelMoveCount(i);
            } else if (*(s32 *)(arg0 + 0x2BA8) == 1) {
                n = TeamNews_GetInjuryCount(i);
            }
            total += n;
            for (j = 0; j < n; j++) {
                if (*(s32 *)(arg0 + 0x2BA8) == 0) {
                    TradeReportList_AppendReportEntry(*(void **)(arg0 + *(s32 *)(arg0 + 0x2BA8) * 4 + 0x2BC4), TeamNews_GetTrade(i, j), i);
                } else if (*(s32 *)(arg0 + 0x2BA8) == 2) {
                    RosterEventList_AppendEvent(*(void **)(arg0 + *(s32 *)(arg0 + 0x2BA8) * 4 + 0x2BC4), TeamNews_GetLevelMove(i, j), i);
                } else if (*(s32 *)(arg0 + 0x2BA8) == 1) {
                    InjuryReportList_AppendReportEntry(*(void **)(arg0 + *(s32 *)(arg0 + 0x2BA8) * 4 + 0x2BC4), TeamNews_GetInjury(i, j), i);
                }
                if (++count >= 30) {
                    i = 31;
                    break;
                }
            }
        }
    }
    ScrollList_SetCount(*(void **)(arg0 + *(s32 *)(arg0 + 0x2BA8) * 4 + 0x2BC4), total != 0 ? total : 1, -1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonLayout_GetIntegerBounds();
extern void CursorFrame_SetStill(void *, void *);
extern void *TabbedRowList_GetCursor(void *);
extern void TeamPicker_SetInactive(void *, void *);
s32 Rect_GetWidth(void *);
void fn_1_56F2CC(void) {
}

void fn_1_56F2D0(void) {
}

void Math_ClearVec4(void *);
void Pane_SetRoot(void *, s32);
void Pane_SetPos(void *, void *);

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
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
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
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
u32 header56E = 0x40000228;
s32 teamPos56E = 0x4000007c;
s32 listPos56E = 0x40000080;
void *lbl_1_data_149B24[63] = {
    0, 0, (void *)SeasonRosterNewsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonRosterNewsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonRosterNewsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonRosterNewsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonRosterNewsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonRosterNewsMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonRosterNewsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonRosterNewsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonRosterNewsMenu_InitNewsTabs,
    (void *)SeasonRosterNewsMenu_FillEventList, (void *)fn_1_56F2D0
};
