/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
extern void *Match_GetCustomOptions(s32);
extern void *Match_GetCpuCustomOptions(void);
extern int Screen_SetState();
#pragma cplusplus on
struct VDelObj75CB {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
struct VObjC4 : VObjC0 {
    virtual s32 vfC4();
};
#pragma cplusplus reset
extern void SlideGroup_AddFullScreen(void *, void *);
extern void fn_1_DA8C8(void);

#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

#pragma cplusplus on
class V77499C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
class V17B4B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
struct VPad74B81C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
struct V17B4B4 : V17B4B0 {
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int);
};
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern s32 Pane_SetPosXY(void *);
extern s32 Input_GetControllerType(s32);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern u8 *gMatch;
extern u8 *gGameState;
extern void *gAtBat[];

typedef struct V3_774C8C { s32 x, y, z; } V3_774C8C;
static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
class ObjV7585D0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset
void* Scene_GetManager(void);
extern void Memory_Delete(void *);
extern s32 Scene_AreFilesLoaded(void*);
extern s32 Scene_AddFile(void *, u32);
extern s32 Scene_IsFileLoaded(void *, u32);
extern void StadiumPicture_Show(void *, s32, s32);
extern u32 lbl_1_data_169358[];
void Scene_SetFiles(void *, void *, s32);

extern void *Picture_Create(void);
extern void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(reset)

#pragma dont_inline on

#pragma dont_inline reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void* Engine_GetSound(void);
void Sound_PlayEffect(void*, s32);

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Screen_SetState();

void *Text_GetMatchSetupText(u32 arg0);
void *ProfileTable_GetSideRecord(s32);
s32 ProfileRecord_IsUsed(void *);
s32 ProfileRecord_GetSlot(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Pane_SetPosXY(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void MenuScreen_Build(void *);

typedef struct Slot758954 { u8 b[0x6C]; } Slot758954;
typedef struct Txt758954 { u8 b[0x100]; } Txt758954;
typedef struct Spr758954 { u8 b[0xE0]; } Spr758954;
typedef struct Win758954 { u8 b[0x80]; } Win758954;
/* The match screen object built by VersusMenu_Create. */
typedef struct Obj758954 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 pad4[0x2934];
    /* 0x2938 */ u8 f2938;
    /* 0x2939 */ u8 pad2939[3];
    /* 0x293C */ u8 f293C[0xC];
    /* 0x2948 */ s32 f2948;
    /* 0x294C */ s32 f294C[2];
    /* 0x2954 */ Slot758954 slot[2];
    /* 0x2A2C */ s32 f2A2C;
    /* 0x2A30 */ u8 f2A30[2];
    /* 0x2A32 */ u8 f2A32[2];
    /* 0x2A34 */ s32 f2A34[2];
    /* 0x2A3C */ s32 f2A3C;
    /* 0x2A40 */ f32 f2A40[2];
    /* 0x2A48 */ f32 f2A48[2];
    /* 0x2A50 */ f32 f2A50;
    /* 0x2A54 */ f32 f2A54[2];
    /* 0x2A5C */ f32 f2A5C[2];
    /* 0x2A64 */ u8 pad2A64[0xC];
    /* 0x2A70 */ Spr758954 f2A70[3];
    /* 0x2D10 */ Txt758954 f2D10;
    /* 0x2E10 */ Txt758954 f2E10;
    /* 0x2F10 */ Txt758954 f2F10[3];
    /* 0x3210 */ Spr758954 f3210[2];
    /* 0x33D0 */ Txt758954 f33D0[8];
    /* 0x3BD0 */ s32 f3BD0[4];
    /* 0x3BE0 */ Txt758954 f3BE0[2];
    /* 0x3DE0 */ s32 f3DE0[4];
    /* 0x3DF0 */ Txt758954 f3DF0[2];
    /* 0x3FF0 */ s32 f3FF0[2];
    /* 0x3FF8 */ s32 f3FF8[2];
    /* 0x4000 */ Txt758954 f4000[2];
    /* 0x4200 */ Spr758954 f4200[2];
    /* 0x43C0 */ Spr758954 f43C0[2];
    /* 0x4580 */ s32 f4580[4];
    /* 0x4590 */ Txt758954 f4590[2];
    /* 0x4790 */ Txt758954 f4790[2];
    /* 0x4990 */ Spr758954 f4990[2];
    /* 0x4B50 */ Spr758954 f4B50[2];
    /* 0x4D10 */ Win758954 f4D10[2];
    /* 0x4E10 */ s32 f4E10[2];
    /* 0x4E18 */ s32 f4E18[2];
    /* 0x4E20 */ Txt758954 f4E20[2];
    /* 0x5020 */ s32 f5020[2][5];
    /* 0x5048 */ s32 f5048[2][5];
    /* 0x5070 */ Txt758954 f5070[10];
    /* 0x5A70 */ s32 f5A70[2][5];
    /* 0x5A98 */ u8 pad5A98[8];
    /* 0x5AA0 */ Txt758954 f5AA0[10];
    /* 0x64A0 */ s32 f64A0[4];
    /* 0x64B0 */ Txt758954 f64B0[2];
    /* 0x66B0 */ s32 f66B0;
    /* 0x66B4 */ u8 f66B4[0x40];
    /* 0x66F4 */ u8 f66F4[0x40];
    /* 0x6734 */ s32 f6734;
    /* 0x6738 */ s32 f6738[2];
    /* 0x6740 */ s32 f6740[2];
    /* 0x6748 */ u8 f6748[0x1C];
    /* 0x6764 */ s32 f6764;
    /* 0x6768 */ u8 f6768;
    /* 0x6769 */ u8 pad6769[3];
    /* 0x676C */ f32 f676C;
    /* 0x6770 */ s32 f6770;
    /* 0x6774 */ u8 pad6774[0xC];
    /* 0x6780 */ Spr758954 f6780;
    /* 0x6860 */ u8 f6860[0x100];
    /* 0x6960 */ s32 f6960[2];
} Obj758954;
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetScrollByLine(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
#pragma cplusplus on
/* The base screen: vfC0 switches to another state. */
class Screen758954 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
/* One side's (away/home) widgets back to empty. */
static inline void Obj758954_ClearSide(Obj758954 *self, u32 i) {
    s32 j;
    self->f294C[i] = 0;
    ListCursor_SetOrientation(&self->slot[i], 0);
    fn_1_8216C(&self->slot[i], 0);
    {
        Slot758954 *slot = &self->slot[i];
        ListCursor_SetScrollByLine(slot, 1);
        ListCursor_SetCount(slot, 6);
    }
    ListCursor_SetColumns(&self->slot[i], 6);
    ListCursor_SetVisibleColumns(&self->slot[i], 1);
    ListCursor_SetVisibleRows(&self->slot[i], 4);
    ListCursor_SetIndex(&self->slot[i], 0);
    self->f2A30[i] = 0;
    self->f2A32[i] = 0;
    self->f2A40[i] = 0.0f;
    self->f2A48[i] = 0.0f;
    self->f2A54[i] = 0.0f;
    self->f2A5C[i] = 0.0f;
    self->f3BD0[i] = 0;
    self->f3DE0[i] = 0;
    self->f3FF0[i] = 0;
    self->f3FF8[i] = 0;
    self->f4580[i] = 0;
    self->f4E10[i] = 0;
    self->f4E18[i] = 0;
    self->f64A0[i] = 0;
    self->f6738[i] = 0;
    self->f6740[i] = 0;
    for (j = 0; j < 5; j++) {
        self->f5020[i][j] = 0;
        self->f5048[i][j] = 0;
        self->f5A70[i][j] = 0;
    }
    self->f6960[i] = 0;
}
#pragma cplusplus on
/* One side's (away/home) kind and slot from the match setup. */
static inline void Obj758954_SetupSide(Obj758954 *self, u32 i) {
    self->f2A32[i] = 0;
    self->f2A30[i] = 0;
    if (gGameState[i + 0x1A] < 4) {
        self->f294C[i] = gGameState[i + 0x1A];
    } else {
        self->f294C[i] = 1;
    }
    if (ProfileTable_GetSideRecord(i) != 0) {
        if (ProfileRecord_IsUsed(ProfileTable_GetSideRecord(i)) != 0) {
            s32 &kind = self->f2A34[i];
            kind = ProfileRecord_GetSlot(ProfileTable_GetSideRecord(i));
            ListCursor_SetIndex(&self->slot[i], kind);
        } else {
            self->f2A34[i] = 0xFF;
            ListCursor_SetIndex(&self->slot[i], 5);
        }
    } else {
        self->f2A34[i] = 0xFF;
        ListCursor_SetIndex(&self->slot[i], 5);
    }
}
#pragma cplusplus reset
extern void *memset(void *, int, u32);

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
extern "C" void MenuScreen_Create(void *);
extern "C" void Pane_Create(void *);
extern "C" void Pane_Destroy(void);
extern "C" void Picture_Destroy(void);
extern "C" void SlideGroup_Create(void *);
#pragma inline_depth(smart)
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma inline_depth(reset)
#pragma cplusplus reset

void Screen_Update(void *);

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

static u32 s_75AEF4_name0[4];
static u32 s_75AEF4_name10[6];
static void *s_75AEF4_bg[3];
static void *s_75AEF4_overlay[3];
static void *s_75AEF4_tabs[3];
static s32 s_75AEF4_tabPosAlt[3];
static s32 s_75AEF4_tabPos[4];
static void *s_75AEF4_cols[4];
static s32 s_75AEF4_colPos[2][4];
static s32 s_75AEF4_header[2][6];
static s32 s_75AEF4_listPos[2][2];
static s32 s_75AEF4_frame[2];
static s32 s_75AEF4_icon[5];
static s32 s_75AEF4_cursorAlt[3];
static s32 s_75AEF4_cursor[4];
static s32 s_75AEF4_sideCursor[2][4];
static s32 s_75AEF4_rowPos[2][2];
static u16 s_75AEF4_empty[3];
#pragma cplusplus on
class Pane75AEF4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *); virtual void vf44(s32);
};
#pragma cplusplus reset
extern s16 *Layout_GetPlace(s32 id, s32 key);
extern void Screen_AddTitle(void *obj, s32, s32);
extern void *SurfBuilder_Create(s32 size);
extern void *SurfBuilder_Build(void *obj, s32);
extern void Picture_SetData(void *obj, void *);
extern s32 Screen_GetLayer(void *obj, s32);
extern void Pane_SetRoot(void *obj, s32);
extern void Screen_AddHelpItem(void *obj, s32);
extern void Screen_AddHelpButton(void *obj, s32, s32);
extern void *Label_Add(void *, s32, u16);
extern void Pane_SetY(void *, f32);
#pragma cplusplus on
#pragma fp_contract off
extern "C" s32 ProfileRecord_IsUsed(void *);
extern "C" void Picture_SetAutoPos(void *, s32);

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus  on
typedef struct S75CF34 { u8 a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,x,y; void operator=(const S75CF34 &z) { a=z.a;b=z.b;c=z.c;d=z.d;e=z.e;f=z.f;g=z.g;h=z.h;i=z.i;j=z.j;k=z.k;l=z.l;m=z.m;n=z.n;o=z.o;p=z.p;q=z.q;r=z.r;s=z.s;t=z.t;u=z.u;v=z.v;w=z.w;x=z.x;y=z.y; } } S75CF34;
extern u32 lbl_1_bss_259C0[];
extern "C" void *Match_GetCustomOptions(s32);
extern "C" void *Match_GetCpuCustomOptions(void);
void *memset(void *, int, unsigned long);
extern "C" void *MatchOptions_PackCustom(void) {
    s32 i;
    memset(((S75CF34 *)lbl_1_bss_259C0), 0, 0x50);
    for (i = 0; i < 2; i++) {
        ((S75CF34 *)lbl_1_bss_259C0)[i] = *(S75CF34 *)Match_GetCustomOptions(i);
    }
    ((S75CF34 *)lbl_1_bss_259C0)[2] = *(S75CF34 *)Match_GetCpuCustomOptions();
    return ((S75CF34 *)lbl_1_bss_259C0);
}
#pragma cplusplus reset

#pragma opt_lifetimes off

void SaveScreen_ResetMatchOptions(void) {
    extern void MatchOptions_InitForMatch(void);
    extern void *Match_GetCustomOptions(s32);
    extern void MatchOptions_ResetDefaults(void *, s32);
    extern void MatchOptions_ApplyPreset(void *, s32, s32, s32);
    extern void Match_SetOptionsAtStart(s32, void *);
    extern void *Match_GetCpuCustomOptions(void);
    s32 i;
    void *v;
    MatchOptions_InitForMatch();
    for (i = 0; i < 2; i++) {
        v = Match_GetCustomOptions(i);
        MatchOptions_ResetDefaults(v, i);
        MatchOptions_ApplyPreset(v, i, 1, 1);
        Match_SetOptionsAtStart(i, v);
    }
    v = Match_GetCpuCustomOptions();
    MatchOptions_ResetDefaults(v, 1);
    MatchOptions_ApplyPreset(v, 1, 0, 1);
}
#pragma opt_lifetimes reset
extern void *StadiumSelectMenu_Create(void *);
extern const s32 lbl_1_rodata_4D448[];
void *StadiumSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x3090);
    if (p != 0) {
        p = StadiumSelectMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
typedef struct { u8 pad0[0x2938]; s32 x2938; s32 x293c; u8 x2940; u8 flags[0x2968-0x2941]; s32 count; s32 list[38]; s32 x2a04; s16 x2a08, x2a0a; s32 x2a0c, x2a10; f32 x2a14; s32 x2a18, x2a1c, x2a20; u8 p3[0x2a30-0x2a24]; u8 m2a30[0x110]; u8 m2b40[0x100]; s32 x2c40; u8 p4[0x2d50-0x2c44]; s32 x2d50[5]; u8 p5[0x2f60-0x2d64]; u8 m2f60[0x108]; u8 x3068; } S75D23C;
extern void *lbl_1_data_169668[];
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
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
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void *StadiumSelectMenu_Destroy(void *arg0, s32 arg1);
extern void StadiumSelectMenu_LoadFiles(u8 *arg0);
extern void StadiumSelectMenu_Build(void *arg0);
extern void StadiumSelectMenu_Update(void *arg0);
extern void StadiumSelectMenu_StoreStadium(u8 *arg0);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_4D448[3] = { 3799, 2274, 0 };

void *StadiumSelectMenu_Create(void *s_) {
    s32 Match_GetStadium();
    void StadiumSelectMenu_GetListedTeam(void);
    s32 Team_GetHomeStadium();
    s32 n;
    s32 i;
    s32 j;
    S75D23C *o = (S75D23C *)s_;
    MenuScreen_Create(o);
    *(void **)o = lbl_1_data_169668;
    o->x2938 = 0;
    o->x293c = -1;
    o->x2940 = 0;
    o->count = 0x24;
    o->x2a04 = 0;
    o->x2a08 = 0;
    o->x2a0a = 0;
    o->x2a0c = 0;
    o->x2a10 = 0;
    o->x2a14 = 0.5f;
    o->x2a18 = 0;
    o->x2a1c = 0;
    o->x2a20 = 0;
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2a30);
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2b40);
    o->x2c40 = 0;
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2c50);
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2d70);
    Pane_Create((u8 *)o + 0x2e70);
    ((void (*)(void *))Picture_Create)((u8 *)o + 0x2f60);
    o->x3068 = 0;
    SlideGroup_Create((u8 *)o + 0x306c);
    for (i = 0; i < 38; i++) {
        o->flags[i] = 0;
        o->list[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        o->x2d50[i] = 0;
    }
    n = 0;
    for (i = 0; i < 0x1e; i++, n++) {
        *(s32 *)((u32)o + n * 4 + 0x296C) = ((s32 (*)(s32))Team_GetHomeStadium)(((s32 (*)(void *, s32))StadiumSelectMenu_GetListedTeam)(o, i));
    }
    if (Save_IsUnlocked(0x2e) != 0 || (s32)gGameState[0x1f] == 0x1f) {
        o->list[n] = 0x1f;
        n++;
    }
    if (Save_IsUnlocked(0x2f) != 0 || (s32)gGameState[0x1f] == 0x20) {
        o->list[n] = 0x20;
        n++;
    }
    if (Save_IsUnlocked(0x30) != 0 || (s32)gGameState[0x1f] == 0x21) {
        o->list[n] = 0x21;
        n++;
    }
    if (Save_IsUnlocked(0x31) != 0 || (s32)gGameState[0x1f] == 0x22) {
        o->list[n] = 0x22;
        n++;
    }
    if (Save_IsUnlocked(0x32) != 0 || (s32)gGameState[0x1f] == 0x23) {
        o->list[n] = 0x23;
        n++;
    }
    if (Save_IsUnlocked(0x33) != 0 || (s32)gGameState[0x1f] == 0x24) {
        o->list[n] = 0x24;
        n++;
    }
    if (Save_IsUnlocked(0x34) != 0 || (s32)gGameState[0x1f] == 0x25) {
        o->list[n] = 0x25;
        n++;
    }
    o->count = n;
    o->x2938 = o->list[0];
    for (j = 0; j < o->count; j++) {
        if (*(s32 *)((u32)o + j * 4 + 0x296C) == ((s32 (*)())Match_GetStadium)()) {
            o->x2938 = j;
        }
    }
    return o;
}

void StadiumSelectMenu_GetListedTeam(void) {
    extern void TeamList_GetTeam(s32);
    TeamList_GetTeam(0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *StadiumSelectMenu_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_169668[];
    extern void SlideGroup_Destroy(void *, s32);
    extern void Picture_Destroy(void *, s32);
    extern void Pane_Destroy(void *, s32);
    extern void MenuScreen_Destroy(void *, s32);
    extern void Memory_Delete(void *);
    u32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VDelObj75CB *obj = *(VDelObj75CB **)(self + 0x2A2C);
        *(void **)self = lbl_1_data_169668;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2A2C) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2A18);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2A18) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2A1C);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2A1C) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2A20);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2A20) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2B30);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2B30) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2B34);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2B34) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x2C40);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2C40) = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            obj = *(VDelObj75CB **)(self + off + 0x2D50);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VDelObj75CB **)(self + (s32)off + 0x2D50) = 0;
            }
        }
        obj = *(VDelObj75CB **)(self + 0x2F50);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2F50) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x3060);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x3060) = 0;
        }
        obj = *(VDelObj75CB **)(self + 0x3064);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x3064) = 0;
        }
        SlideGroup_Destroy(self + 0x306C, -1);
        Picture_Destroy(self + 0x2F60, -1);
        Pane_Destroy(self + 0x2E70, -1);
        Picture_Destroy(self + 0x2D70, -1);
        Picture_Destroy(self + 0x2C50, -1);
        Picture_Destroy(self + 0x2B40, -1);
        Picture_Destroy(self + 0x2A30, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void StadiumSelectMenu_LoadFiles(u8 *arg0) {
    extern void StadiumSelectMenu_ShowStadium(void *, s32, s32);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_4D448), 1);
    StadiumSelectMenu_ShowStadium(arg0, ((s32 *)(arg0 + 0x296C))[*(s32 *)(arg0 + 0x2938)], 1);
    Screen_SetState(arg0, 2);
}

void StadiumSelectMenu_Build(void *arg0) {
    s32 fn_1_DA32C(void *);
    void Scene_ShowBackground(void *);
    extern void MenuScreen_Build(void *);
    void StadiumSelectMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    StadiumSelectMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
#pragma function_align 4
typedef struct O75D934 { u8 pad0[0x2938]; s32 sel; s32 cur293c; u8 p2940[2]; u8 loaded[0x2968 - 0x2942]; s32 count; s32 tbl[38]; s32 n2a04; s16 t2a08; s16 t2a0a; u8 p2a0c[0x2a24 - 0x2a0c]; void *p2a24; void *p2a28; } O75D934;
extern "C" void Screen_Update(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 Random_GetBelow(s32);
extern "C" void StadiumSelectMenu_ShowStadium(void *, s32, s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 fn_1_79E94(s32);
extern "C" s32 Input_IsMinusPressed(s32);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void *FileData_LoadTexture(s32, u32);
extern "C" void *FileData_LoadPalette(s32, u32);
extern "C" s32 Stadium_GetDimensionKind(s32);
extern "C" s32 Stadium_GetLeftFieldDistance(s32, s32);
extern "C" s32 Stadium_GetLeftCenterDistance(s32, s32);
extern "C" s32 Stadium_GetCenterFieldDistance(s32, s32);
extern "C" s32 Stadium_GetRightCenterDistance(s32, s32);
extern "C" s32 Stadium_GetRightFieldDistance(s32, s32);
extern "C" void NumberText_SetValue(void *, u16, s32, s32);
extern "C" void Picture_Load(void *, s32, void *);
extern "C" void *Text_GetMatchSetupText(u32);
extern "C" void *Scene_GetManager(void);
extern "C" s32 Scene_AddFile(void *, u32);
extern "C" s32 Scene_AreFilesLoaded(void *);
extern "C" s32 Scene_IsFileLoaded(void *, u32);
extern "C" u32 lbl_1_data_169358[];

static u32 s_ids75[38] = {0x0, 0x8E3, 0x8E4, 0x8E5, 0x8E6, 0x8E7, 0x8E8, 0x8E9, 0x8EA, 0x8EB, 0x8EC, 0x8ED, 0x8EE, 0x8EF, 0x8F0, 0x8F1, 0x8F2, 0x8F3, 0x904, 0x8F4, 0x8F5, 0x8F6, 0x8F7, 0x8F8, 0x8F9, 0x8FA, 0x8FB, 0x8FC, 0x8FD, 0x8FE, 0x8FF, 0x900, 0x901, 0x902, 0x903, 0xF6B, 0xF6C, 0xFA6};
u32 lbl_1_data_1693F0[6] = {0x400000D4, 0x400000DC, 0x400000E8, 0x400000D8, 0x400000E0, 0x0};
u32 s_frm75[2] = {0x40001580, 0x400015C8};
u32 lbl_1_data_169410[38] = {0x0, 0x40017460, 0x4001F6C0, 0x40027920, 0x4002FB80, 0x40037DE0, 0x40040040, 0x400482A0, 0x40050500, 0x40058760, 0x400609C0, 0x40068C20, 0x40070E80, 0x400790E0, 0x40081340, 0x400895A0, 0x40091800, 0x40099A60, 0x400A1CC0, 0x400A9F20, 0x400B2180, 0x400BA3E0, 0x400C2640, 0x400CA8A0, 0x400D2B00, 0x400DAD60, 0x400E2FC0, 0x400EB220, 0x400F3480, 0x400FB6E0, 0x40103940, 0x4010BBA0, 0x40113E00, 0x4011C060, 0x401242C0, 0x4012C520, 0x40134780, 0x4013C9E0};
u32 s_sub75[38] = {0x0, 0x4001F6A0, 0x40027900, 0x4002FB60, 0x40037DC0, 0x40040020, 0x40048280, 0x400504E0, 0x40058740, 0x400609A0, 0x40068C00, 0x40070E60, 0x400790C0, 0x40081320, 0x40089580, 0x400917E0, 0x40099A40, 0x400A1CA0, 0x400A9F00, 0x400B2160, 0x400BA3C0, 0x400C2620, 0x400CA880, 0x400D2AE0, 0x400DAD40, 0x400E2FA0, 0x400EB200, 0x400F3460, 0x400FB6C0, 0x40103920, 0x4010BB80, 0x40113DE0, 0x4011C040, 0x401242A0, 0x4012C500, 0x40134760, 0x4013C9C0, 0x40144C20};
u32 s_pair75[37][2] = {{27, 28}, {29, 30}, {31, 32}, {33, 34}, {35, 36}, {37, 38}, {39, 40}, {41, 42}, {43, 44}, {45, 46}, {47, 48}, {49, 50}, {51, 52}, {53, 54}, {55, 56}, {57, 58}, {59, 60}, {61, 62}, {63, 64}, {65, 66}, {67, 68}, {69, 70}, {71, 72}, {73, 74}, {75, 76}, {77, 78}, {79, 80}, {81, 82}, {83, 84}, {85, 86}, {87, 87}, {88, 88}, {89, 89}, {90, 90}, {91, 91}, {92, 92}, {93, 93}};
extern "C" void StadiumSelectMenu_Update(void *arg0) {
    u8 *self = (u8 *)arg0;
    O75D934 *o = (O75D934 *)arg0;
    s32 changed;
    Screen_Update(self);
    changed = 0;
    SlideGroup_Update(self + 0x306C);
    if (SlideGroup_IsOver(self + 0x306C) != 0 && self[0x3068] == 0) {
        ((Pane75AEF4 *)(self + 0x2E70))->vf10(0);
    }
    if (o->t2a08 != 0) {
        if (o->t2a0a == 0) {
            s32 list[38];
            u8 n;
            s32 i;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            n = 0;
            for (i = 0; i < o->count; i++) {
                if (o->sel != i) {
                    list[n++] = i;
                }
            }
            o->sel = list[Random_GetBelow(n)];
            StadiumSelectMenu_ShowStadium(self, o->tbl[o->sel], 0);
            o->t2a08 = o->t2a08 - 1 < 0 ? 0 : o->t2a08 - 1;
            if (o->t2a08 == 1) {
                o->t2a0a = 0x1E;
            }
            changed = 1;
        } else {
            o->t2a0a--;
        }
    } else if (SlideGroup_IsOver(self + 0x306C) != 0) {
        if (Input_IsRightPressed(0) != 0 || Input_IsNextTabPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100C);
            changed = 1;
            o->sel = o->sel + 1 > o->count - 1 ? 0 : o->sel + 1;
        } else if (Input_IsLeftPressed(0) != 0 || Input_IsPreviousTabPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100D);
            o->sel = o->sel - 1 < 0 ? o->count - 1 : o->sel - 1;
            changed = 1;
        } else if (Input_IsAcceptPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((VObjC0 *)self)->vfC0(0xA, 0);
            ((s32 (*)(s32, s32))Screen_SetState)((s32)(self), (s32)(7));
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            ((VObjC0 *)self)->vfC0(0x1A1, 0);
            ((s32 (*)(s32, s32))Screen_SetState)((s32)(self), (s32)(7));
        } else if (Input_IsDeletePressed(0) != 0 && o->sel < 0x1E) {
            if (Input_GetControllerType(0) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                *(bool *)(self + 0x3068) = self[0x3068] ^ 1;
                ((Pane75AEF4 *)(self + 0x2E70))->vf10(1);
                if (self[0x3068] != 0) {
                    SlideGroup_StartAll(self + 0x306C, 1, 3, 0, 5);
                } else {
                    SlideGroup_StartAll(self + 0x306C, 2, 3, 0, 5);
                }
            }
        } else if (fn_1_79E94(0) != 0 && o->sel < 0x1E) {
            if (Input_GetControllerType(0) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                *(bool *)(self + 0x3068) = self[0x3068] ^ 1;
                ((Pane75AEF4 *)(self + 0x2E70))->vf10(1);
                if (self[0x3068] != 0) {
                    SlideGroup_StartAll(self + 0x306C, 1, 3, 0, 5);
                } else {
                    SlideGroup_StartAll(self + 0x306C, 2, 3, 0, 5);
                }
            }
        } else if (Input_IsMinusPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            o->t2a08 = Random_GetBelow(10) + 0x1E;
            o->t2a0a = 0;
            return;
        }
        StadiumSelectMenu_ShowStadium(self, o->tbl[o->sel], 0);
    }
    if (changed != 0) {
        s32 id = o->tbl[o->sel];
        o->p2a24 = FileData_LoadTexture(0x8E2, lbl_1_data_169410[id]);
        o->p2a28 = FileData_LoadPalette(0x8E2, s_sub75[o->tbl[o->sel]]);
        if (Stadium_GetDimensionKind(id) == 2) {
            ((Pane75AEF4 *)(self + 0x2D70))->vf10(0);
        } else {
            Picture_Load(self + 0x2D70, 0x8E2, (void *)s_frm75[Stadium_GetDimensionKind(id)]);
            ((Pane75AEF4 *)(self + 0x2D70))->vf10(1);
        }
            NumberText_SetValue(*(void **)(self + 0x2D50), Stadium_GetLeftFieldDistance(id, 1), 1, 0);
            NumberText_SetValue(*(void **)(self + 0x2D54), Stadium_GetLeftCenterDistance(id, 1), 1, 0);
            NumberText_SetValue(*(void **)(self + 0x2D58), Stadium_GetCenterFieldDistance(id, 1), 1, 0);
            NumberText_SetValue(*(void **)(self + 0x2D5C), Stadium_GetRightCenterDistance(id, 1), 1, 0);
            NumberText_SetValue(*(void **)(self + 0x2D60), Stadium_GetRightFieldDistance(id, 1), 1, 0);
        if (o->sel < 0x1E) {
            s32 k;
            ((Pane75AEF4 *)(self + 0x2E70))->vf10(1);
            k = id - 1;
            (*(Pane75AEF4 **)(self + 0x3060))->vf40(Text_GetMatchSetupText(s_pair75[k][0]));
            (*(Pane75AEF4 **)(self + 0x3064))->vf40(Text_GetMatchSetupText(s_pair75[k][1]));
        } else {
            ((Pane75AEF4 *)(self + 0x2E70))->vf10(0);
        }
    }
    if (o->n2a04 < 0x24) {
        if (Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
            s32 i;
            for (i = o->n2a04; i < 0x24; i++) {
                if (Scene_IsFileLoaded(Scene_GetManager(), s_ids75[o->n2a04 + 1]) != 0) {
                    o->n2a04++;
                } else {
                    void *m = Scene_GetManager();
                    s32 k = o->n2a04 + 1;
                    Scene_AddFile(m, s_ids75[k]);
                    ((bool *)self)[o->n2a04 + 0x2942] = true;
                    break;
                }
            }
        }
    }
}
#pragma function_align reset
#pragma cplusplus reset

void fn_1_14334(void *);
s32 Team_GetMlbLeague(s32);
void *Scene_GetManager(void);
#pragma cplusplus on
extern "C" void StadiumSelectMenu_StoreStadium(u8 *arg0) {
    fn_1_14334(arg0);
    if (((VObjC4 *)arg0)->vfC4() != 0x1A1) {
        u8 id;
        gGameState[0x1F] = ((s32 *)(arg0 + 0x296C))[*(s32 *)(arg0 + 0x2938)];
        gMatch[4] = gGameState[0x1F];
        id = *(u16 *)(gGameState + 4) == 0 ? gGameState[0x14] : gGameState[0x13];
        if (Team_GetMlbLeague(id) == 0) {
            gGameState[0x10] = 1;
        } else if (Team_GetMlbLeague(id) == 1) {
            gGameState[0x10] = 0;
        } else {
            gGameState[0x10] = 1;
        }
        gGameState[0x12] = 0;
    }
    Scene_GetManager();
    fn_1_DA8C8();
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma function_align 4
extern "C" void Screen_Update(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void StadiumSelectMenu_ShowStadium(void *, s32, s32);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void Picture_Load(void *, s32, void *);
extern "C" void *Text_GetMatchSetupText(u32);
extern "C" void *Scene_GetManager(void);
extern "C" s32 Scene_AddFile(void *, u32);
extern "C" s32 Scene_AreFilesLoaded(void *);
extern "C" s32 Scene_IsFileLoaded(void *, u32);
extern "C" u32 lbl_1_data_169358[];

extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddHelpButton(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *StadiumPicture_New(s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void StadiumPicture_Show(void *, s32, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" s32 Pane_SetPosXY(void *);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Picture_SetPieceArea(void *, s32, s32, s32, s32, s32, s32, s32);
extern "C" void *fn_1_B9BC8(void *);
extern "C" void *Screen_CreateButtonIcon(s32, s32);
extern "C" void *NumberText_Create(s32, s32, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Text_SetLineSpacing(void *, s32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void SlideGroup_AddFullScreen(void *, void *);

typedef struct O75E100 { u8 pad0[0x2938]; s32 sel; u8 p[0x296c - 0x293c]; s32 tbl[38]; s32 n2a04; u8 p2a08[0x2a18 - 0x2a08]; void *p2a18, *p2a1c, *p2a20, *p2a24, *p2a28, *p2a2c; u8 a2a30[0x2b30 - 0x2a30]; void *p2b30, *p2b34; u8 a2b38[0x2c40 - 0x2b38]; void *p2c40; u8 a2c44[0x2d50 - 0x2c44]; void *p2d50[5]; u8 a2d64[0x2f50 - 0x2d64]; void *p2f50; u8 a2f54[0x3060 - 0x2f54]; Pane75AEF4 *p3060[2]; } O75E100;

#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void StadiumSelectMenu_BuildParts(void *arg0) {
    O75E100 *o = (O75E100 *)arg0;
    s16 *p;
    s32 i;
    u32 *q;
    Screen_AddTitle(o, 0x8E2, 0x400017D4);
    Screen_AddHelpItem(o, 0);
    Screen_AddHelpItem(o, 1);
    Screen_AddHelpItem(o, 6);
    if (Input_GetControllerType(0) == 0) {
        Screen_AddHelpButton(o, 3, 0x13);
    } else {
        Screen_AddHelpItem(o, 0x13);
    }
    o->p2a18 = StadiumPicture_New(Screen_GetLayer(o, 1));
    Pane_SetRoot(o->p2a18, 0);
    StadiumPicture_Show(o->p2a18, 1, o->tbl[o->sel]);
    p = Layout_GetPlace(0x8E2, 0x400000D0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2a18, p[0], p[1]);
    o->p2a1c = StadiumPicture_New(Screen_GetLayer(o, 1));
    Pane_SetRoot(o->p2a1c, 0);
    StadiumPicture_Show(o->p2a1c, 2, o->tbl[o->sel]);
    p = Layout_GetPlace(0x8E2, 0x400000FC);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2a1c, p[0], p[1]);
    o->p2a20 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(o->p2a20, 0x8E2, 0x40001798);
    Screen_AttachNode((u8 *)o + 0x2B40, (void *)Screen_GetLayer(o, 5));
    Pane_SetRoot((u8 *)o + 0x2B40, 0);
    Picture_SetData((u8 *)o + 0x2B40, SurfBuilder_Build(o->p2a20, 1));
    o->p2a24 = FileData_LoadTexture(0x8E2, lbl_1_data_169410[o->tbl[o->sel]]);
    o->p2a28 = FileData_LoadPalette(0x8E2, s_sub75[o->tbl[o->sel]]);
    o->p2a2c = Surf_Create(1, &o->p2a24, 1, &o->p2a28, 1);
    Picture_SetPieceArea(o->p2a2c, 0, 0, 0, 0, 0x200, 0x40, 0);
    Screen_AttachNode((u8 *)o + 0x2A30, (void *)Screen_GetLayer(o, 5));
    Pane_SetRoot((u8 *)o + 0x2A30, 0);
    Picture_SetData((u8 *)o + 0x2A30, fn_1_B9BC8(o->p2a2c));
    p = Layout_GetPlace(0x8E2, 0x400000F0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)o + 0x2A30, p[0], p[1]);
    o->p2b30 = Screen_CreateButtonIcon(Screen_GetLayer(o, 5), 2);
    Pane_SetRoot(o->p2b30, 0);
    p = Layout_GetPlace(0x8E2, 0x400000F4);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2b30, p[0], p[1]);
    o->p2b34 = Screen_CreateButtonIcon(Screen_GetLayer(o, 5), 3);
    Pane_SetRoot(o->p2b34, 0);
    p = Layout_GetPlace(0x8E2, 0x400000F8);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2b34, p[0], p[1]);
    o->p2c40 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x400011E0);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x40001D30);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x4000225C);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x40002788);
    SurfBuilder_AddGroup(o->p2c40, 0x8E2, 0x40001544);
    Screen_AttachNode((u8 *)o + 0x2C50, (void *)Screen_GetLayer(o, 4));
    Pane_SetRoot((u8 *)o + 0x2C50, 0);
    Picture_SetData((u8 *)o + 0x2C50, SurfBuilder_Build(o->p2c40, 1));
    for (i = 0; i < 5; i++) {
        o->p2d50[i] = NumberText_Create(Screen_GetLayer(o, 4), 2, 5);
        Pane_SetRoot(o->p2d50[i], 0);
        NumberText_SetColor(o->p2d50[i], 3);
        NumberText_SetAlign(o->p2d50[i], 1);
        p = Layout_GetPlace(0x8E2, lbl_1_data_1693F0[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2d50[i], p[0], p[1]);
    }
    i = o->tbl[o->sel];
    NumberText_SetValue(o->p2d50[0], Stadium_GetLeftFieldDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[1], Stadium_GetLeftCenterDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[2], Stadium_GetCenterFieldDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[3], Stadium_GetRightCenterDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[4], Stadium_GetRightFieldDistance(i, 1), 1, 0);
    Screen_AttachNode((u8 *)o + 0x2D70, (void *)Screen_GetLayer(o, 4));
    Pane_SetRoot((u8 *)o + 0x2D70, 0);
    Picture_SetAutoPos((u8 *)o + 0x2D70, 0);
    p = Layout_GetPlace(0x8E2, 0x400000E4);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)o + 0x2D70, p[0], p[1]);
    if (Stadium_GetDimensionKind(i) == 2) {
        ((Pane75AEF4 *)((u8 *)o + 0x2D70))->vf10(0);
    } else {
        Picture_Load((u8 *)o + 0x2D70, 0x8E2, (void *)s_frm75[Stadium_GetDimensionKind(i)]);
        ((Pane75AEF4 *)((u8 *)o + 0x2D70))->vf10(1);
    }
    Screen_AttachNode((u8 *)o + 0x2E70, (void *)Screen_GetLayer(o, 2));
    Pane_SetRoot((u8 *)o + 0x2E70, 0);
    ((Pane75AEF4 *)((u8 *)o + 0x2E70))->vf10(0);
    o->p2f50 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(o->p2f50, 0x8E2, 0x40002D20);
    Screen_AttachNode((u8 *)o + 0x2F60, (u8 *)o + 0x2E70);
    Pane_SetRoot((u8 *)o + 0x2F60, 0);
    Picture_SetData((u8 *)o + 0x2F60, SurfBuilder_Build(o->p2f50, 1));
    q = s_pair75[i - 1];
    for (i = 0; i < 2; i++) {
        o->p3060[i] = (Pane75AEF4 *)Label_Add((u8 *)o + 0x2E70, 0xC8, 0xC8);
        Pane_SetRoot(o->p3060[i], 0);
        Text_SetLineSpacing(o->p3060[i], -5);
        p = Layout_GetPlace(0x8E2, 0x40000110);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p3060[i], p[0], p[1]);
        if (i == 1) {
            Pane_SetY(o->p3060[i], 204.0f);
        }
        o->p3060[i]->vf40(Text_GetMatchSetupText(q[i]));
    }
    SlideGroup_AddFullScreen((u8 *)o + 0x306C, (u8 *)o + 0x2E70);
    SlideGroup_StartAll((u8 *)o + 0x306C, 2, 3, 0, 5);
    SlideGroup_Update((u8 *)o + 0x306C);
}
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the pictures of the stadium under the cursor before a match. */
extern "C" void StadiumSelectMenu_ShowStadium(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    if ((*(bool *)(self + 0x2940) = (Scene_AreFilesLoaded(Scene_GetManager()) == 0)) && arg2 == 0) {
        return;
    }
    if (self[0x2941 + arg1] == 0) {
        Scene_AddFile(Scene_GetManager(), lbl_1_data_169358[arg1]);
        self[0x2941 + arg1] = 1;
    } else if (Scene_IsFileLoaded(Scene_GetManager(), lbl_1_data_169358[arg1]) != 0) {
        if (arg1 != *(s32 *)(self + 0x293C)) {
            StadiumPicture_Show(*(void **)(self + 0x2A18), 1, arg1);
            StadiumPicture_Show(*(void **)(self + 0x2A1C), 2, arg1);
            *(s32 *)(self + 0x293C) = arg1;
        }
    }
}
#pragma cplusplus reset

void * lbl_1_data_169668[56] = {
    0, 0, (void *)StadiumSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)StadiumSelectMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)StadiumSelectMenu_Build, (void *)Screen_UpdateEnter,
    (void *)StadiumSelectMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)StadiumSelectMenu_StoreStadium, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
u32 lbl_1_bss_259C0[20];
