/* Functions from 0x00032908 to 0x000362B8 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma pack(push, 2)
#pragma pack(pop)

extern void Screen_AddHelpItem(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void Screen_SetState(void *, s32);

#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
};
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
#pragma cplusplus reset
extern f32 lbl_1_rodata_29C0[];
extern void ScrollBar_SetPosition(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V32A40;
#pragma dont_inline off
#pragma inline_depth(8)
static inline V32A40 *set32A40(V32A40 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; return v; }
#define SET(v, a, b, c, d) set32A40(&v, a, b, c, d);

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma ppc_iro_level reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on

extern "C" {
}
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma function_align 4

#pragma function_align reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
// vtable slot at +0x3C is virtual #13 (header is 8 bytes)
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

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
extern void Pane_SetRoot(void *, s32);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Screen_AttachNode(void *, void *);
extern void Math_ClearVec4(void *);
extern void NumberText_SetValue();

#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset
#pragma opt_common_subs reset

extern void NumberText_SetValue(s32, s32, s32, s32);

extern void *lbl_1_data_3890[];
extern f32 lbl_1_rodata_29C0[18];
extern void SaveTeamRow_Release(void *);

const s32 lbl_1_rodata_2998[11] = { 0x1F, 0x687, 0xBDD, 0xA68, 0x219, 0, 0x20EB20E4, 0x20EF20DE, 0x20E320E0, 0x20EDFFFF, 0 };
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

/* Asks for the files of the screen that saves an Arrange team. */
void SaveTeamMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_2998, 1);
    Screen_SetState(arg0, 2);
}

extern void MenuScreen_Build(void *);
extern void SaveTeamMenu_BuildParts(void *);
extern void SaveTeamMenu_FillTeam(void *);
/* Builds that screen and fills it with the team. */
void SaveTeamMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    SaveTeamMenu_BuildParts(arg0);
    SaveTeamMenu_FillTeam(arg0);
    Screen_SetState(arg0, 5);
}

void SaveTeamMenu_DrawCursor(void *);
void MenuScreen_Refresh(void *);
/* Draws the cursor of that screen again. */
void SaveTeamMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    SaveTeamMenu_DrawCursor(arg0);
}

void SaveTeamMenu_WaitSave(void *);
void *ArrangeSave_Get(void);
void fn_1_2E9F4(void *);
#pragma cplusplus on
class V35594 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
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

void SaveTeamMenu_UpdateChoice(u8 *self);
/* One frame of the screen that saves an Arrange team. */
void SaveTeamMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x2c40)) {
    case 0:
        SaveTeamMenu_UpdateChoice((u8 *)arg0);
        break;
    case 1:
        SaveTeamMenu_WaitSave(arg0);
        break;
    }
}
void (SaveTeamMenu_UpdateChoice)(u8 *self);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
struct V353D8 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void v78(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual s32 vBC(); virtual void vC0(s32, s32); };
static inline void v78_353(void *p) { ((V353D8 *)p)->v78(); }
static inline void vC0_353(void *p, s32 a, s32 b) { ((V353D8 *)p)->vC0(a, b); }
static inline s32 vBC_353(void *p) { return ((V353D8 *)p)->vBC(); }
#pragma cplusplus reset
extern s32 SaveTeamMenu_IsScrolling(struct Obj36170 *o);
extern void SaveTeamMenu_ScrollUp(struct Obj36170 *o);
extern void SaveTeamMenu_ScrollDown(struct Obj36170 *o);
extern void SaveTeamMenu_DrawCursor(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
/* Reads the buttons: YES or NO, and up and down to see all the players. */
void SaveTeamMenu_UpdateChoice(u8 *self) {
    if (SaveTeamMenu_IsScrolling((struct Obj36170 *)self)) {
        return;
    }
    if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if (self[0x2C3C]) {
            *(s32 *)(self + 0x2C40) = 1;
            v78_353(ArrangeSave_Get());
        } else {
            vC0_353(self, 0x1A1, 0);
            Screen_SetState(self, 7);
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (vBC_353(self)) {
            Screen_SetState(self, 7);
        }
    } else if (Input_IsLeftPressed(0)) {
        self[0x2C3C] = 1;
        SaveTeamMenu_DrawCursor(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0)) {
        self[0x2C3C] = 0;
        SaveTeamMenu_DrawCursor(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsUpPressed(0)) {
        if (*(s32 *)(self + 0x2B90) > 0) {
            SaveTeamMenu_ScrollUp((struct Obj36170 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
        }
    } else if (Input_IsDownPressed(0)) {
        if (*(s32 *)(self + 0x2B90) + 10 < *(s32 *)(self + 0x2B94)) {
            SaveTeamMenu_ScrollDown((struct Obj36170 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma cplusplus on
/* Waits until the team is saved and leaves. */
extern "C" void SaveTeamMenu_WaitSave(void *arg0) {
    if (((V35594 *)ArrangeSave_Get())->vf38() != 0) {
        ((V35594 *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
        if (ArrangeSave_Get() != 0) {
            fn_1_2E9F4(ArrangeSave_Get());
        }
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level 1
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma fp_contract off
struct V35614 { f32 x, y; } __attribute__((aligned(16)));
struct P35614 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct L35614 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
struct R35614 { void *a, *b, *c; };
extern "C" {
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
s32 SaveTeamMenu_IsDhLeague(void);
s16 PlayerPlate_GetHeight(void);
void NumberText_SetSymbol(void *, s32);
void *PlayerPlate_New(void *, s32);
void *PositionBadge_New(void *);
void Screen_AttachNode(void *, void *);
void Pane_SetRect(void *, void *);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetClipping(void *, s32);
void *Screen_CreateButtonIcon(void *, s32);
void *ScrollBar_Add(void *, f32, void *, s32, s32, s32, s32, s32, s32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
u8 *Arrange_GetEditedSlot(void);
void *TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
extern s32 lbl_1_data_3888;
extern s32 lbl_1_data_388C;
extern u8 lbl_1_bss_6F58[];
}
static inline V35614 *rowPos35614(V35614 *a, V35614 *b) { if (SaveTeamMenu_IsDhLeague()) return a; return b; }
/* Creates the lists, the buttons, the scroll bar and the logo of that screen. */
extern "C" void SaveTeamMenu_BuildParts(void *self_) {
    u8 *self = (u8 *)self_;
    V35614 a;
    Math_ClearVec4(&a);
    Layout_LoadPoint(&a, 0xa68, 0x40000070);
    *(void **)(self + 0x29b0) = ((void *(*)(void *, s32))Screen_CreatePanel)((Screen_GetLayer)(self, 3), 0);
    Pane_SetRoot(*(void **)(self + 0x29b0), 0);
    (*(P35614 **)(self + 0x29b0))->vf3C(161.0f, 328.0f);
    Pane_SetPosXY(*(void **)(self + 0x29b0), a.x, a.y);
    V35614 b, c, d;
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&b, 0xa68, 0x40000074);
    Layout_LoadPoint(&c, 0xa68, 0x40000078);
    Layout_LoadPoint(&d, 0xa68, 0x4000007c);
    *(void **)(self + 0x29b4) = ((void *(*)(void *, s32))Screen_CreatePanel)((Screen_GetLayer)(self, 7), 0);
    Pane_SetRoot(*(void **)(self + 0x29b4), 0);
    (*(P35614 **)(self + 0x29b4))->vf3C(328.0f, 91.0f);
    Pane_SetPosXY(*(void **)(self + 0x29b4), b.x, b.y);
    *(void **)(self + 0x29bc) = ((void *(*)(void *, s32))Screen_CreatePanel)((Screen_GetLayer)(self, 7), 1);
    Pane_SetRoot(*(void **)(self + 0x29bc), 0);
    (*(P35614 **)(self + 0x29bc))->vf3C(314.0f, 77.0f);
    Pane_SetPosXY(*(void **)(self + 0x29bc), d.x, d.y);
    *(void **)(self + 0x29b8) = ((void *(*)(void *, s32))Screen_CreatePanel)((Screen_GetLayer)(self, 9), 0);
    Pane_SetRoot(*(void **)(self + 0x29b8), 0);
    (*(P35614 **)(self + 0x29b8))->vf3C(328.0f, 318.0f);
    Pane_SetPosXY(*(void **)(self + 0x29b8), c.x, c.y);
    (Screen_AddPictureGroup)(self, 0xa68, lbl_1_data_3888, 0xa);
    (Screen_AddPictureGroup)(self, 0xa68, lbl_1_data_388C, 0xc);
    V35614 e, f, g, h;
    Math_ClearVec4(&e);
    Math_ClearVec4(&f);
    Math_ClearVec4(&g);
    Math_ClearVec4(&h);
    Layout_LoadPoint(&e, 0xa68, 0x40000080);
    Layout_LoadPoint(&f, 0xa68, 0x40000084);
    Layout_LoadPoint(&g, 0xa68, 0x40000088);
    rowPos35614(&g, &h);
    for (s32 i = 0; i < 0xa; i++) {
        f32 y = f.y + (f32)(i * PlayerPlate_GetHeight());
        R35614 *r = &((R35614 *)(self + 0x2938))[i];
        r->a = ((void *(*)(void *, s32, s32))NumberText_Create)((Screen_GetLayer)(self, 0xa), 6, 0x10);
        Pane_SetRoot(r->a, 0);
        Pane_SetPosXY(r->a, e.x, y);
        ((P35614 *)r->a)->vf10(0);
        if (i == 9) {
            (NumberText_SetSymbol)(r->a, 0xa);
        } else {
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(r->a, i + 1, 1, 0);
        }
        r->b = (PlayerPlate_New)((Screen_GetLayer)(self, 0xa), 1);
        Pane_SetRoot(r->b, 0);
        Pane_SetPosXY(r->b, f.x, y);
        ((P35614 *)r->b)->vf10(0);
        r->c = (PositionBadge_New)((Screen_GetLayer)(self, 0xa));
        Pane_SetRoot(r->c, 0);
        Pane_SetPosXY(r->c, g.x, y);
        ((P35614 *)r->c)->vf10(0);
    }
    Screen_AttachNode(self + 0x29d0, (Screen_GetLayer)(self, 9));
    Pane_SetRoot(self + 0x29d0, 0);
    Pane_SetRect(self + 0x29d0, lbl_1_bss_6F58);
    Pane_SetRectTransformed(self + 0x29d0, 1);
    Pane_SetClipping(self + 0x29d0, 1);
    Screen_AttachNode(self + 0x2ab0, self + 0x29d0);
    Pane_SetRoot(self + 0x2ab0, 0);
    V35614 j, k, l;
    Math_ClearVec4(&j);
    Math_ClearVec4(&k);
    Math_ClearVec4(&l);
    Layout_LoadPoint(&j, 0xa68, 0x40000098);
    Layout_LoadPoint(&k, 0xa68, 0x4000009c);
    Layout_LoadPoint(&l, 0xa68, 0x400000a0);
    f32 dx = k.x - j.x;
    f32 dy = l.y - j.y;
    for (s32 i = 0; i < 0x28; i++) {
        f32 x = j.x + dx * (f32)(i % 3);
        f32 y = j.y + dy * (f32)(i / 3);
        void *p = (PlayerPlate_New)(self + 0x2ab0, 1);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, x, y);
        ((P35614 *)p)->vf10(0);
        ((L35614 *)(self + 0x2c20))->vf10(p);
    }
    *(f32 *)(self + 0x2b98) = dy;
    *(void **)(self + 0x29c4) = (Screen_CreateButtonIcon)((Screen_GetLayer)(self, 0xc), 1);
    Pane_SetRoot(*(void **)(self + 0x29c4), 0);
    V35614 m, n;
    Math_ClearVec4(&m);
    Math_ClearVec4(&n);
    Layout_LoadPoint(&m, 0xa68, 0x400000b0);
    Layout_LoadPoint(&n, 0xa68, 0x400000b4);
    *(void **)(self + 0x29cc) = (ScrollBar_Add)(self, 0.125f, (Screen_GetLayer)(self, 9), 0xe, 0xa, 9, (s32)(n.y - m.y), 0, 0);
    Pane_SetRoot((fn_1_10D1C)(*(void **)(self + 0x29cc)), 0);
    ScrollBar_SetPos(*(void **)(self + 0x29cc), m.x, m.y);
    V35614 o, q;
    Math_ClearVec4(&o);
    Math_ClearVec4(&q);
    Layout_LoadPoint(&o, 0xa68, 0x400000a4);
    Layout_LoadPoint(&q, 0x1f, 0x40091500);
    *(void **)(self + 0x29c0) = ((void *(*)(void *, s32))Screen_CreatePanel)((Screen_GetLayer)(self, 7), 4);
    Pane_SetRoot(*(void **)(self + 0x29c0), 0);
    (*(P35614 **)(self + 0x29c0))->vf3C(78.0f, 65.0f);
    Pane_SetPosXY(*(void **)(self + 0x29c0), o.x, o.y);
    *(void **)(self + 0x29c8) = (TeamCell_CreateForMatch)((Screen_GetLayer)(self, 7), Arrange_GetEditedSlot()[1] + 0x21, 0, 2, o.x + q.x, o.y + q.y);
}
#pragma fp_contract reset
#pragma opt_strength_reduction reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma ppc_iro_level reset

u8 *Arrange_GetEditedSlot(void);
s32 Team_GetMlbLeague(s32);
/* Tells whether the team comes from the American League, which plays with a designated hitter. */
s32 SaveTeamMenu_IsDhLeague(void) {
    return !Team_GetMlbLeague(Arrange_GetEditedSlot()[2]);
}
#pragma cplusplus on
class V35D70 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void *v14(int); };
class W35D70 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); virtual void v48(); virtual void v4C(void *, int, int); };
struct I35D70 { W35D70 *a; W35D70 *b; W35D70 *c; };
struct S35D70 { u8 p0[0x2938]; I35D70 it[9]; W35D70 *x29a4; W35D70 *x29a8; W35D70 *x29ac; u8 p1[0x2c20 - 0x29b0]; V35D70 list; };
extern "C" {
void PositionBadge_SetPosition(void *, s32); s32 ScrollBar_SetCount(void *); void *Arrange_GetEditedPlayer(s32); u8 Arrange_CountPlayers(void); s32 SaveTeamMenu_IsDhLeague(void);
extern u8 lbl_1_rodata_29B0[];
}
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Writes the batting order and all the players of the team on that screen. */
void SaveTeamMenu_FillTeam(void * self_) {
    S35D70 * self = (S35D70 *)self_;
    u8 *p = Arrange_GetEditedSlot();
    I35D70 *it;
    u8 *q1;
    u8 *q2;
    s32 i;
    it = self->it;
    q1 = p + 0x1e;
    q2 = p + 3;
    for (i = 0; i < 9; i++, it++, q1 += 3, q2 += 3) {
        u8 *q;
        if (SaveTeamMenu_IsDhLeague()) q = q1;
        else q = q2;
        it->b->v10(1);
        it->c->v10(1);
        it->a->v10(1);
        if (q[1] == 1) {
            it->b->v4C(lbl_1_rodata_29B0, 0, 6);
            PositionBadge_SetPosition(it->c, 1);
        } else {
            it->b->v44(Arrange_GetEditedPlayer(q[0]));
            PositionBadge_SetPosition(it->c, q[1]);
        }
    }
    if (SaveTeamMenu_IsDhLeague()) {
        self->x29a8->v10(1);
        self->x29a8->v4C(lbl_1_rodata_29B0, 0, 6);
        self->x29ac->v10(1);
        PositionBadge_SetPosition(self->x29ac, 1);
        self->x29a4->v10(1);
    }
    {
        s32 n = Arrange_CountPlayers();
        for (i = 0; i < n; i++) {
            void *e = Arrange_GetEditedPlayer(i);
            ((W35D70 *)self->list.v14(i))->v10(1);
            ((W35D70 *)self->list.v14(i))->v44(e);
        }
        *(s32 *)((u8 *)self + 0x2b94) = (n + 2) / 3;
        ((void (*)(void *, s32))ScrollBar_SetCount)(*(void **)((u8 *)self + 0x29cc), *(s32 *)((u8 *)self + 0x2b94));
        if (*(s32 *)((u8 *)self + 0x2b94) >= 10) ScrollBar_SetPosition(*(void **)((u8 *)self + 0x29cc), 9, 0);
    }

}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#pragma cplusplus reset

/* Puts the cursor on YES or on NO. */
void SaveTeamMenu_DrawCursor(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    if (M2C_FIELD(arg0, u8 *, 0x2C3C) != 0) {
        Layout_LoadPoint(a, 0xA68, 0x400000A8);
    } else {
        Layout_LoadPoint(a, 0xA68, 0x400000AC);
    }
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x29C4), a[0], a[1]);
}

#pragma cplusplus on
/* Tells whether the list of players is still sliding. */
extern "C" s32 SaveTeamMenu_IsScrolling(Obj36170 *o) {
    if (o->sub.vf2C()) {
        if (o->sub.vf1C()) {
            o->sub.vf28();
        }
        return 1;
    }
    return 0;
}
/* Slides the list of players one line up. */
extern "C" void SaveTeamMenu_ScrollUp(Obj36170 *o) {
    o->sub.vf28();
    o->sub.vf10(8, lbl_1_rodata_29C0[0], o->rowHeight);
    o->sub.vf18(o->buf);
    o->topRow--;
    ScrollBar_SetPosition((void *)o->scrollBar, o->topRow + 9, 0);
}
/* Slides the list of players one line down. */
extern "C" void SaveTeamMenu_ScrollDown(Obj36170 *o) {
    o->sub.vf28();
    o->sub.vf10(8, lbl_1_rodata_29C0[0], -o->rowHeight);
    o->sub.vf18(o->buf);
    o->topRow++;
    ScrollBar_SetPosition((void *)o->scrollBar, o->topRow + 9, 0);
}
/* Frees the three parts of a row. */
extern "C" void SaveTeamRow_Release(void *arg0) {
    if (*(VObj **)((char *)arg0 + 0) != 0) {
        delete *(VObj **)((char *)arg0 + 0);
        *(VObj **)((char *)arg0 + 0) = 0;
    }
    if (*(VObj **)((char *)arg0 + 4) != 0) {
        delete *(VObj **)((char *)arg0 + 4);
        *(VObj **)((char *)arg0 + 4) = 0;
    }
    if (*(VObj **)((char *)arg0 + 8) != 0) {
        delete *(VObj **)((char *)arg0 + 8);
        *(VObj **)((char *)arg0 + 8) = 0;
    }
}

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void SaveTeamMenu_Destroy(void);
extern "C" void SaveTeamMenu_Init(void);
extern "C" void SaveTeamMenu_Release(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_29F0[6] = { 1.0f, 182.0f, 110.0f, 480.0f, 399.0f, 0.0f };
s32 lbl_1_data_3888 = 0x400004ac;
s32 lbl_1_data_388C = 0x400005b0;
void *lbl_1_data_3890[56] = {
    0, 0, (void *)SaveTeamMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SaveTeamMenu_Release, (void *)SaveTeamMenu_Init, (void *)Screen_AreFilesReady,
    (void *)SaveTeamMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SaveTeamMenu_Build,
    (void *)Screen_UpdateEnter, (void *)SaveTeamMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SaveTeamMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
