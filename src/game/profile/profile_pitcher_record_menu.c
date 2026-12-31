/* Functions from 0x00518964 to 0x00524D90 of ovl_main, found by decomp-toolkit. */
#include "common.h"
static u32 cellTexts[9] = { 0x4010BF8C, 0x4010BFD4, 0x4010C01C, 0x4010C37C, 0x4010C2EC, 0x4010C334, 0x4010C49C, 0x4010C40C, 0x4010C454 };
u32 cellFrames_144E1C[3] = { 0x400C1D7C, 0x400C1E80, 0x400C1F84 };
u32 titleText_144E28 = 0x400005B0;
static u32 sumText = 0x400EAC60;
u32 headTexts_144E30[13] = { 0x400EA818, 0x400EA860, 0x400EA8A8, 0x400EA8F0, 0x400EA938, 0x400EA980, 0x400EA9C8, 0x400EAA10, 0x400EAA58, 0x400EAAA0, 0x400EAAE8, 0x400EAB30, 0x400EAB78 };
#pragma cplusplus on
struct Page_5203B4;
extern "C" void ProfilePitcherRecordMenu_BuildTable(Page_5203B4 *);
#pragma cplusplus reset
s32 Team_GetByListPlace();
extern unsigned int lbl_1_data_145128[4];
void ProfileStepList_ClearLinks(void *);
s32 ProfileStepList_DestroyEnd(s32, int);
extern int Memory_Delete(void *);
void Screen_ClearHelpBar(void *);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void Screen_FinishHelpBar(void *);
s32 ProfileTable_GetRecord(s32);
s32 ProfileRecord_IsUsed(void);
#pragma cplusplus on
class Fn51F124Del { public: virtual ~Fn51F124Del(); };
#pragma cplusplus reset
void ListCursor_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void MenuScreen_Destroy(void *, s32);
#pragma cplusplus on
struct V523694 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(); };
struct V5236F8 { virtual void vf08(); virtual s32 vf0C(); };
struct V52373C { virtual void vf08(int); };
struct V522EF0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); u8 pad[0xFC]; };
#pragma cplusplus reset
typedef struct VObj522EF0 {
    struct VTab522EF0 {
        void *pad0;
        void *pad4;
        void (*f08)(struct VObj522EF0 *, s32);
        void *padC;
        void (*f10)(struct VObj522EF0 *, s32);
    } *vt;
    u8 pad[0xFC];
} VObj522EF0;
#pragma cplusplus on
struct V518CCC {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
    u8 pad[0x4364];
    s32 m4368;
    u8 pad2[4];
    s32 m4370;
};
struct V51F334 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
    u8 pad4[0x2934];
    u8 m2938[0x378];
    void *m2CB0;
    void *m2CB4;
    f32 m2CB8;
    f32 m2CBC;
    f32 m2CC0;
    f32 m2CC4;
};
#pragma cplusplus reset
s32 ListCursor_GetColumn(void *);
s32 ListCursor_GetRow(void *);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void *Profile_GetText(s32);
extern s32 gProfileRecordScenes[7];
extern s32 gProfileRecordHelp[7];
typedef struct VObj518CCC {
    struct VTab518CCC {
        u8 pad[0xC0];
        void (*fC0)(struct VObj518CCC *, s32, s32);
    } *vt;
    u8 pad[0x4364];
    s32 m4368;
    u8 pad2[4];
    s32 m4370;
} VObj518CCC;
extern u8 gProfilePitchingFiles[68];
void *ProfileFielderRecordMenu_Create(void *);
extern u32 lbl_1_data_144B80[];
extern void StretchBar_SetAxis(void *, s32);
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void StretchBar_SetWidth(void *, f32);
void *Memory_NewInHeap(s32, s32);
void *ProfileBattingMenu_Create(void *);
extern void Task_Start(void *, void *, s32);
extern void NumberText_SetValue(void *, u32, s32, s32);
void MenuScreen_Init(void *);
void fn_1_E4D1C(void *);
void MenuScreen_Refresh(void *);
void *ProfilePitcherRecordMenu_Create(void *);
void MenuScreen_Create(void *);
extern void Pane_Create(void *, void *);
extern void *ProfileTable_GetSelectedRecord(void);
extern u8 lbl_1_data_144AA0[224];
extern const f32 lbl_1_rodata_36220;
void ListCursor_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
s32 Scene_LoadCursor(void *, s32, s32);
void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern u8 lbl_1_data_145030[248];
void ProfileRecord_Create(void *);
void *ProfileStepList_CreateItems(void *);
void Player_Create(void *);
void Player_Destroy(void *, s32);
extern u8 lbl_1_data_144D18[224];
extern u8 lbl_1_data_1445B0[224];
extern const f32 lbl_1_rodata_36298;

extern u8 packs518C28[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *ProfileMemorialMenu_Create(void *);
void *ProfilePitchingMenu_Create(void *);
extern u8 lbl_1_data_1447FC[220];
extern void *lbl_1_data_144690[];
s16 *Layout_GetPlace(s32, void *);
void Pane_SetPosXY(void *, f32, f32);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void MenuScreen_Build(void *);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);

extern u8 gProfilePitchingFiles[68];

extern void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern u8 gProfileBattingFiles[68];

void *ProfileBattingMenu_Create(void *);

extern u8 helpTexts_51D068[68];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
void ProfileFielderRecordMenu_ShowStat(void *arg0, void *arg1, u32 arg2, s32 arg3);
void Node_SetAlpha(void *, f32);
f32 Node_GetAlpha(void *);
void Pane_SetPosXY(void *, f32, f32);
}
class Obj51EA14 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
};
struct G51EA14 {
    u8 p0[0x2938];
    u32 tbl[32][19];
    u8 p1[0x7FA0 - 0x2938 - 32 * 0x4C];
    Obj51EA14 *obj[11][7];
};

#pragma fp_contract reset
#pragma cplusplus reset


extern void NumberText_SetRateToOne(void *, u16, s32);
extern void NumberText_SetSlugging(void *, u16, s32);
extern void NumberText_SetAverage(void *, u16, s32);
extern void NumberText_SetRateToFive(void *, u16, s32);
void *ProfileRecordsMenu_Create(void *arg0);
void *ProfileFielderRecordMenu_Create(void *arg0);
extern u32 lbl_1_data_144B80[];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 packs_51F064[68];

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" {
extern void *lbl_1_data_144E64[];
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void MenuScreen_Create(void *);
void *Fader_Create(void *);
void *Fader_Destroy(void *, s32);
void TableSlide_Create(void *);
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma opt_unroll_loops on
/* things the screen draws: made by other files, freed through their own destructor */
struct Part51FA18 {
    virtual ~Part51FA18();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h);
};
struct Base51FA18 {
    void *vtable;
    u8 pad4[0x2934];
    inline Base51FA18() { MenuScreen_Create(this); vtable = ((u8 *)lbl_1_data_144E64); }
    inline ~Base51FA18() {}
};
struct Node51FA18 {
    u8 data[0xE0];
    inline Node51FA18() { ((void (*)(void *))Pane_Create)(this); }
    inline ~Node51FA18() {}
};
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec51FA18;
struct Image51FA18 {
    Vec51FA18 data[16];
    inline Image51FA18() { Picture_Create(this); }
    inline ~Image51FA18() {}
};
struct Nodes6_51FA18 {
    u8 item[6][0xE0];
    inline Nodes6_51FA18() { __construct_array(this, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 6); }
    inline ~Nodes6_51FA18() {}
};
struct Nodes32_51FA18 {
    u8 item[32][0xE0];
    inline Nodes32_51FA18() { __construct_array(this, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 32); }
    inline ~Nodes32_51FA18() {}
};
struct Images32_51FA18 {
    Vec51FA18 item[32][16];
    inline Images32_51FA18() { __construct_array(this, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 32); }
    inline ~Images32_51FA18() {}
};
struct Moves51FA18 {
    u8 item[2][0x58];
    inline Moves51FA18() { __construct_array(this, (void *)Fader_Create, (void *)Fader_Destroy, 0x58, 2); }
    inline ~Moves51FA18() {}
};
struct Slide51FA18 {
    u8 data[0xC0];
    inline Slide51FA18() { TableSlide_Create(this); }
    inline ~Slide51FA18() {}
};
/* table of the 32 players with 13 numbers each; 11 rows and 7 columns can be seen */
struct Screen51FA18 : public Base51FA18 {
    s32 value[32][13];              /* 0x2938 */
    s32 total[13];                  /* 0x2FB8 */
    u8 scrolling;                   /* 0x2FEC */
    s16 column;                     /* 0x2FEE */
    s16 row;                        /* 0x2FF0 */
    s16 columnMove;                 /* 0x2FF2 */
    s16 rowMove;                    /* 0x2FF4 */
    u8 pad2FF6[10];
    Slide51FA18 slide;              /* 0x3000 */
    Node51FA18 root;                /* 0x30C0 */
    Nodes6_51FA18 clip;             /* 0x31A0 */
    Nodes6_51FA18 page;             /* 0x36E0 */
    Moves51FA18 move;               /* 0x3C20 */
    f32 place[7];                   /* 0x3CD0 */
    Part51FA18 *panel;              /* 0x3CEC */
    Nodes32_51FA18 line;            /* 0x3CF0 */
    Part51FA18 *name[32];           /* 0x58F0 */
    Part51FA18 *mark[32];           /* 0x5970 */
    Part51FA18 *headTexture;        /* 0x59F0 */
    Image51FA18 head;               /* 0x5A00 */
    Part51FA18 *footTexture;        /* 0x5B00 */
    Image51FA18 foot;               /* 0x5B10 */
    Images32_51FA18 lineImage;      /* 0x5C10 */
    Part51FA18 *lineTexture[32];    /* 0x7C10 */
    Part51FA18 *cell[11][7];        /* 0x7C90 */
    Part51FA18 *third[11];          /* 0x7DC4 */
    Image51FA18 titles;             /* 0x7DF0 */
    Part51FA18 *titlesTexture;      /* 0x7EF0 */
    Part51FA18 *totalText[13];      /* 0x7EF4 */
    void *rowBar;                   /* 0x7F28 */
    void *columnBar;                /* 0x7F2C */
    inline Screen51FA18();
    inline ~Screen51FA18() {}
    inline void freeAll();
};
inline Screen51FA18::Screen51FA18() {
    s32 i;
    s32 j;
    panel = 0;
    for (i = 0; i < 32; i++) {
        name[i] = 0;
        mark[i] = 0;
        lineTexture[i] = 0;
    }
    headTexture = 0;
    footTexture = 0;
    for (i = 0; i < 11; i++) {
        for (j = 0; j < 7; j++) {
            cell[i][j] = 0;
        }
        third[i] = 0;
    }
    titlesTexture = 0;
    for (i = 0; i < 13; i++) {
        totalText[i] = 0;
        total[i] = 0;
    }
    rowBar = 0;
    columnBar = 0;
    scrolling = 0;
    column = 0;
    row = 0;
    columnMove = 0;
    rowMove = 0;
    for (i = 0; i < 32; i++) {
        for (j = 0; j < 13; j++) {
            value[i][j] = 0;
        }
    }
}

extern "C" void *ProfilePitcherRecordMenu_Create(void *self) {
    ((Screen51FA18 *)self)->__ct();
    return self;
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void TableSlide_Destroy(void *, s32);
#define FREE_51FD50(p) if (p != 0) { delete p; p = 0; }
/* frees the entry "off" bytes into one of the tables; its address is worked out again after the call */
#define AT_51FD50(table) ((Screen51FA18 *)p)->table[0]
#define FREE_AT_51FD50(base, off, none, table) if (AT_51FD50(table) != 0) { delete AT_51FD50(table); p = (u8 *)base + off; AT_51FD50(table) = none; }
/* destructor: frees every part, then the members from the last to the first */
extern "C" void *ProfilePitcherRecordMenu_Destroy(Screen51FA18 *self, s32 kind) {
    u8 *rowBase;
    Part51FA18 *none2;
    s32 totalOff;
    Part51FA18 *noName;
    u8 *p;
    Part51FA18 *none;
    s32 rowOff;
    s32 off;
    s32 cellOff;
    s32 k;
    s32 nameOff;
    s32 i;
    s32 m;
    s32 j;
    if (self != 0) {
        self->vtable = ((u8 *)lbl_1_data_144E64);
        FREE_51FD50(self->panel)
        for (m = 0, nameOff = 0, noName = 0; m < 32; m++, nameOff += 4) {
            p = (u8 *)self + nameOff;
            FREE_AT_51FD50(self, nameOff, noName, name)
            FREE_AT_51FD50(self, nameOff, noName, mark)
            FREE_AT_51FD50(self, nameOff, noName, lineTexture)
        }
        FREE_51FD50(self->headTexture)
        FREE_51FD50(self->footTexture)
        for (i = 0, rowOff = 0, off = 0, none = 0; i < 11; i++, rowOff += sizeof(self->cell[0]), off += 4) {
            rowBase = (u8 *)(rowOff + (u32)self);
            for (j = 0, cellOff = 0; j < 7; j++, cellOff += 4) {
                p = (u8 *)(cellOff + (u32)rowBase);
                if (AT_51FD50(cell[0]) != 0) {
                    delete AT_51FD50(cell[0]);
                    p = (u8 *)(cellOff + (u32)rowBase);
                    AT_51FD50(cell[0]) = none;
                }
            }
            p = (u8 *)self + off;
            FREE_AT_51FD50(self, off, none, third)
        }
        FREE_51FD50(self->titlesTexture)
        for (k = 0, totalOff = 0, none2 = 0; k < 13; k++, totalOff += 4) {
            p = (u8 *)self + totalOff;
            if (AT_51FD50(totalText) != 0) {
                delete AT_51FD50(totalText);
                p = (u8 *)self + totalOff;
                AT_51FD50(totalText) = none2;
            }
        }
        Picture_Destroy(&self->titles, -1);
        __destroy_arr(&self->lineImage, (void *)Picture_Destroy, 0x100, 32);
        Picture_Destroy(&self->foot, -1);
        Picture_Destroy(&self->head, -1);
        __destroy_arr(&self->line, (void *)Pane_Destroy, 0xE0, 32);
        __destroy_arr(&self->move, (void *)Fader_Destroy, 0x58, 2);
        __destroy_arr(&self->page, (void *)Pane_Destroy, 0xE0, 6);
        __destroy_arr(&self->clip, (void *)Pane_Destroy, 0xE0, 6);
        Pane_Destroy(&self->root, -1);
        TableSlide_Destroy(&self->slide, -1);
        MenuScreen_Destroy(self, 0);
        if (kind > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#undef FREE_51FD50
#undef AT_51FD50
#undef FREE_AT_51FD50
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset



void ProfilePitcherRecordMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

void ProfilePitcherRecordMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

/* packs the page needs (0 ends the list) */
const u32 packs_5200A8[6] = { 0x1F, 0x647, 0xD37, 0x687, 0xBDD, 0 };
void ProfilePitcherRecordMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs_5200A8, 1);
    Screen_SetState(arg0, 2);
}
#pragma use_lmw_stmw on
typedef struct R5200F0 { u32 f0; u16 f4, f6, f8, fa, fc, fe, f10, f12, f14, f16, f18, f1a; } R5200F0;
typedef struct E5200F0 { u32 v[13]; } E5200F0;
typedef struct S5200F0 { u8 p[0x2938]; E5200F0 e[32]; E5200F0 total; } S5200F0;
int Screen_SetState();
void ProfilePitcherRecordMenu_Build(void *self_) {
    s32 Screen_AddTitle();
    s32 Stats_CalcEra();
    s32 ProfileRecord_GetTeamStats();
    void ProfilePitcherRecordMenu_CopyStats(u8 *arg0, u8 *__restrict arg1);
    s32 Team_GetByListPlace();
    S5200F0 *self = self_;
    R5200F0 rec[32];
    s32 i;
    void *t;
    MenuScreen_Build(self);
    t = ProfileTable_GetSelectedRecord();
    for (i = 1; i <= 0x20; i++) {
        s32 x = ((s32 (*)(s32))Team_GetByListPlace)(i);
        if ((u32)(x - 1) <= 0x1f) {
            ((void (*)(u8 *, u8 *))ProfilePitcherRecordMenu_CopyStats)((u8 *)&rec[(u32)i - 1], (u8 *)((void *(*)(void *, s32))ProfileRecord_GetTeamStats)(t, x) + 0x28);
        }
    }
    for (i = 0; i < 0x20; i++) {
        s32 k;
        self->e[i].v[0] = rec[i].f4;
        self->e[i].v[1] = rec[i].f6;
        self->e[i].v[2] = rec[i].f0;
        self->e[i].v[3] = rec[i].f8;
        self->e[i].v[4] = rec[i].fc;
        self->e[i].v[5] = rec[i].fe;
        self->e[i].v[6] = rec[i].f10;
        self->e[i].v[7] = rec[i].f12;
        self->e[i].v[8] = rec[i].f14;
        self->e[i].v[9] = rec[i].f16;
        self->e[i].v[10] = rec[i].fa;
        self->e[i].v[12] = rec[i].f18;
        self->e[i].v[11] = 0;
        for (k = 0; k < 13; k++) self->total.v[k] += self->e[i].v[k];
        self->e[i].v[11] = (u16)((u32 (*)(u32, u32))Stats_CalcEra)(self->e[i].v[0], self->e[i].v[8]);
    }
    self->total.v[11] = (u16)((u32 (*)(u32, u32))Stats_CalcEra)(self->total.v[0], self->total.v[8]);
    ((void (*)(void *, s32, s32))Screen_AddTitle)(self, 0xd37, titleText_144E28);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    ProfilePitcherRecordMenu_BuildTable((struct Page_5203B4 *)self);
    ((void (*)(void *, s32))Screen_SetState)(self, 5);
}
#pragma use_lmw_stmw reset


void ProfilePitcherRecordMenu_CopyStats(u8 *arg0, u8 *__restrict arg1) {
    *(s32 *)(arg0 + 0x0) = *(s32 *)(arg1 + 0x0);
    *(u16 *)(arg0 + 0x4) = *(u16 *)(arg1 + 0x4);
    *(u16 *)(arg0 + 0x6) = *(u16 *)(arg1 + 0x6);
    *(u16 *)(arg0 + 0x8) = *(u16 *)(arg1 + 0x8);
    *(u16 *)(arg0 + 0xA) = *(u16 *)(arg1 + 0xA);
    *(u16 *)(arg0 + 0xC) = *(u16 *)(arg1 + 0xC);
    *(u16 *)(arg0 + 0xE) = *(u16 *)(arg1 + 0xE);
    *(u16 *)(arg0 + 0x10) = *(u16 *)(arg1 + 0x10);
    *(u16 *)(arg0 + 0x12) = *(u16 *)(arg1 + 0x12);
    *(u16 *)(arg0 + 0x14) = *(u16 *)(arg1 + 0x14);
    *(u16 *)(arg0 + 0x16) = *(u16 *)(arg1 + 0x16);
    *(u16 *)(arg0 + 0x18) = *(u16 *)(arg1 + 0x18);
}

void ProfilePitcherRecordMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
}
/* Page with the record of 32 players: a table of 13 columns that scrolls both ways, with the sums at the foot. */
#pragma cplusplus on
struct Pane_5203B4 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32);
    u8 pad[0xDC];
};
struct Image_5203B4 { void *vt; u8 pad[0xFC]; };
/* fades a pane in or out */
struct Fade_5203B4 {
    virtual void vf08(); virtual void start(s32 frames, f32 to); virtual void vf10(); virtual void set(f32);
    virtual void add(void *); virtual s32 done(); virtual void vf20(); virtual void clear();
    u8 pad[0x54];
};
struct Point_5203B4 { s16 x, y; };
/* one line of the table: 0 the player, 1 to 12 his numbers */
struct Line_5203B4 { u32 v[13]; };
struct Page_5203B4 {
    u8 pad0[0x2938];
    Line_5203B4 lines[32];      /* 0x2938 */
    Line_5203B4 total;          /* 0x2FB8 */
    u8 moving;                  /* 0x2FEC */
    s16 column;
    s16 row;
    s16 columnStep;
    s16 rowStep;
    u8 pad2FF6[10];
    u8 scroll[0xC0];            /* 0x3000 */
    Pane_5203B4 root;           /* 0x30C0 */
    Pane_5203B4 moved[6];       /* 0x31A0 */
    Pane_5203B4 window[6];      /* 0x36E0 */
    Fade_5203B4 fade[2];        /* 0x3C20 */
    Point_5203B4 origin;        /* 0x3CD0 */
    Point_5203B4 cell;
    Point_5203B4 firstCell;
    Point_5203B4 thirdCell;
    f32 stepX, stepY;           /* 0x3CE0 */
    f32 nameWidth;
    void *corner;               /* 0x3CEC */
    Pane_5203B4 namePane[32];   /* 0x3CF0 */
    void *name[32];             /* 0x58F0 */
    void *nameBack[32];         /* 0x5970 */
    void *sumBack;              /* 0x59F0 */
    u8 pad59F4[12];
    Image_5203B4 sumText;       /* 0x5A00 */
    void *headGrid;             /* 0x5B00 */
    u8 pad5B04[12];
    Image_5203B4 headImage;     /* 0x5B10 */
    Image_5203B4 lineImage[32]; /* 0x5C10 */
    void *lineGrid[32];         /* 0x7C10 */
    void *number[11][7];        /* 0x7C90 */
    void *third[11];            /* 0x7DC4 */
    Image_5203B4 sumImage;      /* 0x7DF0 */
    void *sumGrid;              /* 0x7EF0 */
    void *sumNumber[13];        /* 0x7EF4 */
    void *barDown;              /* 0x7F28 */
    void *barAcross;
};
/* the page as something with calls */
struct Control_5203B4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual s32 canLeave();
};
struct S521824;
extern "C" {
void Screen_Update(void *);
s32 TableSlide_Update(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDeletePressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void ScrollBar_SetPosition(void *, s32, s32);
void ProfilePitcherRecordMenu_StartScroll(void *, s32);
void ProfilePitcherRecordMenu_ShowVisibleRows(u8 *);
void ProfilePitcherRecordMenu_ShowNumbers(S521824 *);
}
/* waits for the table to stop, then reads the buttons */
extern "C" void ProfilePitcherRecordMenu_Update(Page_5203B4 *self) {
    Screen_Update(self);
    if (self->moving) {
        s32 stopped = TableSlide_Update(self->scroll) == 0;
        s32 faded = self->fade[0].done();
        s32 faded2 = self->fade[1].done();
        if (stopped && faded && faded2) {
            self->moving = 0;
            if (self->columnStep != 0) {
                self->column += self->columnStep;
                self->columnStep = 0;
            }
            if (self->rowStep != 0) {
                self->row += self->rowStep;
                self->rowStep = 0;
            }
        }
        ProfilePitcherRecordMenu_ShowVisibleRows((u8 *)self);
        ProfilePitcherRecordMenu_ShowNumbers((S521824 *)self);
        return;
    }
    s32 moved = 0;
    if (Input_IsCancelPressed(0)) {
        if (((Control_5203B4 *)self)->canLeave()) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            Screen_SetState(self, 7);
        }
    } else if (Input_IsDeletePressed(0)) {
    } else if (Input_IsLeftPressed(0)) {
        ProfilePitcherRecordMenu_StartScroll(self, 0);
        moved = 1;
    } else if (Input_IsRightPressed(0)) {
        ProfilePitcherRecordMenu_StartScroll(self, 2);
        moved = 1;
    } else if (Input_IsUpPressed(0)) {
        ProfilePitcherRecordMenu_StartScroll(self, 1);
        moved = 1;
    } else if (Input_IsDownPressed(0)) {
        ProfilePitcherRecordMenu_StartScroll(self, 3);
        moved = 1;
    } else if (Input_IsPreviousTabPressed(0)) {
    } else if (Input_IsNextTabPressed(0)) {
    }
    if (moved) {
        ProfilePitcherRecordMenu_ShowNumbers((S521824 *)self);
    }
    ScrollBar_SetPosition(self->barDown, self->row + self->rowStep + 8, 0);
    ScrollBar_SetPosition(self->barAcross, self->column + self->columnStep + 4, 0);
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 ProfilePitcherRecordMenu_SelectOption(V518CCC *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}

#pragma cplusplus on
extern "C" s32 ProfilePitcherRecordMenu_GoBack(V518CCC *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Rect_520664 { f32 left, top, right, bottom; };
extern "C" {
void *Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, void *);
void Pane_SetRoot(void *, s32);
void fn_1_71920(void *, void *);
void TableSlide_SetPart(void *, void *, s32);
void *StretchBar_New(void *);
void ProfilePitcherRecordMenu_SetBar(void *, void *, s32, f32);
void Math_ClearRect(void *);
s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
void Pane_SetTreeRect(void *, void *);
void Pane_SetClipping(void *, s32);
void *TeamCell_Create(void *, s32, s32);
void Picture_Load(void *, s32, u32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroupAt(void *, s32, u32, s16, s16);
void SurfBuilder_AddFromFileAt(void *, s32, u32, s16, s16);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
void Pane_ShowIfOnScreen(void *, f32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
void ProfilePitcherRecordMenu_ShowStat(void *, void *, u32, s32);
}
#define PLACE_520664(code) Layout_GetPlace(0xD37, (void *)(code))
static inline f32 gap_520664(u32 far, u32 near, s16 **from) {
    f32 gap = PLACE_520664(far)[1];
    *from = PLACE_520664(near);
    gap -= (*from)[1];
    return gap;
}
/* builds the six panes of the page: corner, names, heads, sums, table and foot, and the two scroll bars */
#pragma fp_contract off
extern "C" void ProfilePitcherRecordMenu_BuildTable(Page_5203B4 *self) {
    s16 *p;
    s32 odd;
    s32 j;
    s32 k6;
    f32 barWidth, height, width;
    Point_5203B4 nameAt, backAt, headAt, cellAt, numberAt, footAt, sumAt;
    Screen_AttachNode(&self->root, Screen_GetLayer(self, 8));
    Pane_SetRoot(&self->root, 0);
    p = PLACE_520664(0x40000070);
    Pane_SetPosXY(&self->root, p[0], p[1]);
    fn_1_71920(&self->origin, p);
    for (j = 0; j < 6; j++) {
        Screen_AttachNode(&self->window[j], &self->root);
        Pane_SetRoot(&self->window[j], 0);
        Screen_AttachNode(&self->moved[j], &self->window[j]);
        Pane_SetRoot(&self->moved[j], 0);
    }
    TableSlide_SetPart(self->scroll, &self->moved[0], 0);
    TableSlide_SetPart(self->scroll, &self->moved[1], 1);
    TableSlide_SetPart(self->scroll, &self->moved[2], 2);
    TableSlide_SetPart(self->scroll, &self->moved[3], 3);
    TableSlide_SetPart(self->scroll, &self->moved[4], 4);
    TableSlide_SetPart(self->scroll, &self->moved[5], 5);
    self->corner = StretchBar_New(&self->moved[0]);
    Pane_SetRoot(self->corner, 0);
    width = PLACE_520664(0x400C1184)[0];
    width -= PLACE_520664(0x400C1180)[0];
    ProfilePitcherRecordMenu_SetBar(self, self->corner, 0, width);
    self->nameWidth = width;
    for (j = 0; j < 32; j++) {
        Screen_AttachNode(&self->namePane[j], &self->moved[1]);
        Pane_SetRoot(&self->namePane[j], 0);
    }
    f32 step = gap_520664(0x400C11A0, 0x400C1190, &p);
    fn_1_71920(&nameAt, p);
    p = PLACE_520664(0x400C118C);
    fn_1_71920(&backAt, p);
    barWidth = 48.0f;
    {
        Rect_520664 area;
        Math_ClearRect(&area);
        area.left = 0.0f;
        area.top = backAt.y + self->origin.y;
        area.right = Layout_GetWidth();
        area.bottom = PLACE_520664(0x40000074)[1];
        Pane_SetTreeRect(&self->window[1], &area);
        Pane_SetClipping(&self->window[1], 1);
    }
    void **slot = (void **)self;
    for (s32 row = 0; row < 32; row++, slot++) {
        slot[0x165C] = StretchBar_New(&self->namePane[row]);
        Pane_SetRoot(slot[0x165C], 0);
        if (row % 2 == 0) {
            ProfilePitcherRecordMenu_SetBar(self, slot[0x165C], 2, barWidth);
        } else {
            ProfilePitcherRecordMenu_SetBar(self, slot[0x165C], 1, barWidth);
        }
        Pane_SetPosXY(slot[0x165C], backAt.x, (f32)backAt.y + step * (f32)row);
        slot[0x163C] = TeamCell_Create(&self->namePane[row], ((s32 (*)(s32))Team_GetByListPlace)(row + 1), 0);
        Pane_SetRoot(slot[0x163C], 0);
        Pane_SetPosXY(slot[0x163C], nameAt.x, (f32)nameAt.y + step * (f32)row);
    }
    self->sumBack = StretchBar_New(&self->moved[2]);
    Pane_SetRoot(self->sumBack, 0);
    p = PLACE_520664(0x40000074);
    Pane_SetPosXY(self->sumBack, p[0] - self->origin.x, p[1] - self->origin.y);
    ProfilePitcherRecordMenu_SetBar(self, self->sumBack, 0, self->nameWidth);
    Screen_AttachNode(&self->sumText, self->sumBack);
    Pane_SetRoot(&self->sumText, 0);
    Picture_Load(&self->sumText, 0xD37, sumText);
    fn_1_71920(&headAt, PLACE_520664(0x400C1184));
    p = PLACE_520664(0x400C1188);
    width = p[0] - headAt.x;
    {
        Rect_520664 area;
        Math_ClearRect(&area);
        area.left = headAt.x + self->origin.x;
        area.top = 0.0f;
        area.right = Layout_GetWidth();
        area.bottom = Layout_GetHeight();
        Pane_SetTreeRect(&self->window[3], &area);
        Pane_SetClipping(&self->window[3], 1);
    }
    self->headGrid = SurfBuilder_Create(0x40);
    for (j = 0; j < 13; j++) {
        SurfBuilder_AddGroupAt(self->headGrid, 0xD37, cellFrames_144E1C[0], (s16)((f32)headAt.x + (f32)j * width), headAt.y);
        SurfBuilder_AddFromFileAt(self->headGrid, 0xD37, headTexts_144E30[j], (s16)(1.0f + ((f32)headAt.x + (f32)j * width)), headAt.y + 2);
    }
    Screen_AttachNode(&self->headImage, &self->moved[3]);
    Pane_SetRoot(&self->headImage, 0);
    Picture_SetData(&self->headImage, SurfBuilder_Build(self->headGrid, 1));
    fn_1_71920(&cellAt, PLACE_520664(0x400C1194));
    p = PLACE_520664(0x400C11A8);
    width = p[0] - cellAt.x;
    height = p[1] - cellAt.y;
    fn_1_71920(&numberAt, PLACE_520664(0x400C11AC));
    fn_1_71920(&self->cell, &numberAt);
    fn_1_71920(&self->firstCell, PLACE_520664(0x400C11B4));
    fn_1_71920(&self->thirdCell, PLACE_520664(0x400C11C0));
    {
        Rect_520664 area;
        Math_ClearRect(&area);
        area.left = cellAt.x + self->origin.x;
        area.top = cellAt.y + self->origin.y;
        area.right = Layout_GetWidth();
        area.bottom = PLACE_520664(0x40000074)[1];
        Pane_SetTreeRect(&self->window[4], &area);
        Pane_SetClipping(&self->window[4], 1);
    }
    self->stepX = width;
    self->stepY = height;
    for (s32 k4 = 0; k4 < 32; k4++) {
        Screen_AttachNode(&self->lineImage[k4], &self->moved[4]);
        Pane_SetRoot(&self->lineImage[k4], 0);
        self->lineGrid[k4] = SurfBuilder_Create(0x40);
        odd = k4 % 2;
        for (s32 k5 = 0; k5 < 13; k5++) {
            if (odd == 0) {
                SurfBuilder_AddGroupAt(self->lineGrid[k4], 0xD37, cellFrames_144E1C[2], (s16)((f32)cellAt.x + width * (f32)k5), (s16)((f32)cellAt.y + height * (f32)k4));
            } else {
                SurfBuilder_AddGroupAt(self->lineGrid[k4], 0xD37, cellFrames_144E1C[1], (s16)((f32)cellAt.x + width * (f32)k5), (s16)((f32)cellAt.y + height * (f32)k4));
            }
        }
        Picture_SetData(&self->lineImage[k4], SurfBuilder_Build(self->lineGrid[k4], 1));
        Pane_ShowIfOnScreen(&self->lineImage[k4], 0.0f);
    }
    for (k6 = 0; k6 < 11; k6++) {
        for (s32 k7 = 0; k7 < 7; k7++) {
            self->number[k6][k7] = NumberText_Create(&self->moved[4], 2, 0x10);
            Pane_SetRoot(self->number[k6][k7], 0);
            NumberText_SetAlign(self->number[k6][k7], 1);
            NumberText_SetValue(self->number[k6][k7], 0, 1, 0);
            Pane_SetPosXY(self->number[k6][k7], (f32)numberAt.x + width * (f32)k7, (f32)numberAt.y + height * (f32)k6);
        }
        self->third[k6] = NumberText_Create(&self->moved[4], 5, 0x10);
        Pane_SetRoot(self->third[k6], 0);
        NumberText_SetAlign(self->third[k6], 0);
        NumberText_SetValue(self->third[k6], 0, 1, 0);
        Pane_SetPosXY(self->third[k6], (f32)self->thirdCell.x + width, (f32)self->thirdCell.y + height * (f32)k6);
    }
    fn_1_71920(&footAt, PLACE_520664(0x400C11C8));
    p = PLACE_520664(0x40000074);
    footAt.x += p[0];
    footAt.y += p[1];
    footAt.x -= self->origin.x;
    footAt.y -= self->origin.y;
    fn_1_71920(&sumAt, p);
    p = PLACE_520664(0x400C11D0);
    sumAt.x += p[0];
    sumAt.y += p[1];
    sumAt.x -= self->origin.x;
    sumAt.y -= self->origin.y;
    {
        Rect_520664 area;
        Math_ClearRect(&area);
        area.left = footAt.x + self->origin.x;
        area.top = 0.0f;
        area.right = Layout_GetWidth();
        area.bottom = Layout_GetHeight();
        Pane_SetTreeRect(&self->window[5], &area);
        Pane_SetClipping(&self->window[5], 1);
    }
    Screen_AttachNode(&self->sumImage, &self->moved[5]);
    Pane_SetRoot(&self->sumImage, 0);
    self->sumGrid = SurfBuilder_Create(0x40);
    for (j = 0; j < 13; j++) {
        SurfBuilder_AddGroupAt(self->sumGrid, 0xD37, cellFrames_144E1C[0], (s16)((f32)footAt.x + self->stepX * (f32)j), footAt.y);
    }
    Picture_SetData(&self->sumImage, SurfBuilder_Build(self->sumGrid, 1));
    Pane_ShowIfOnScreen(&self->sumImage, 0.0f);
    for (j = 0; j < 13; j++) {
        self->sumNumber[j] = NumberText_Create(&self->moved[5], 2, 0x10);
        Pane_SetRoot(self->sumNumber[j], 0);
        NumberText_SetAlign(self->sumNumber[j], 1);
        NumberText_SetValue(self->sumNumber[j], 0, 1, 0);
        Pane_SetPosXY(self->sumNumber[j], (f32)sumAt.x + self->stepX * (f32)j, sumAt.y);
        ProfilePitcherRecordMenu_ShowStat(self, self->sumNumber[j], self->total.v[j], j);
    }
    {
        void *bar;
        height = PLACE_520664(0x400C11DC)[1];
        p = PLACE_520664(0x400C11D8);
        height -= p[1];
        bar = ScrollBar_Add(self, &self->root, 32, 9, 0, (s32)height, 0, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(bar), 0);
        ScrollBar_SetPos(bar, p[0], p[1]);
        self->barDown = bar;
    }
    {
        void *bar;
        width = PLACE_520664(0x400C11E4)[0];
        p = PLACE_520664(0x400C11E0);
        width -= p[0];
        bar = ScrollBar_Add(self, &self->root, 13, 5, 0, (s32)width, 1, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(bar), 0);
        ScrollBar_SetPos(bar, p[0], p[1]);
        self->barAcross = bar;
    }
    self->fade[0].clear();
    {
        s16 row = self->row + self->rowStep + 9;
        if (row < 32) {
            self->fade[1].add(&self->lineImage[row]);
            self->fade[1].add(&self->namePane[row]);
            self->fade[1].set(0.5f);
        }
    }
    self->fade[0].clear();
    ProfilePitcherRecordMenu_ShowNumbers((S521824 *)self);
}
#pragma fp_contract reset
#pragma cplusplus reset


extern void StretchBar_SetAxis(void *, s32);
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void StretchBar_SetWidth(void *, f32);
void ProfilePitcherRecordMenu_SetBar(void *arg0, void *arg1, s32 arg2, f32 arg3) {
    if (arg1 != 0) {
        StretchBar_SetAxis(arg1, 0);
        StretchBar_LoadPictures(arg1, 0xD37, cellTexts[arg2 * 3], cellTexts[arg2 * 3 + 1], cellTexts[arg2 * 3 + 2]);
        StretchBar_SetWidth(arg1, arg3);
    }
}

#pragma cplusplus on
extern "C" void ProfilePitcherRecordMenu_ShowVisibleRows(u8 *arg0) {
    V522EF0 *a = (V522EF0 *)(arg0 + 0x5C10);
    V522EF0 *b = (V522EF0 *)(arg0 + 0x3CF0);
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (i >= *(s16 *)(arg0 + 0x2FF0) && i <= *(s16 *)(arg0 + 0x2FF0) + 10) {
            a->vf10(1);
            b->vf10(1);
        } else {
            a->vf10(0);
            b->vf10(0);
        }
        a = (V522EF0 *)((u8 *)a + 0x100);
        b = (V522EF0 *)((u8 *)b + 0xE0);
    }
}
#pragma cplusplus reset
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlpha(void *, f32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void ProfilePitcherRecordMenu_ShowStat(void *arg0, void *arg1, u32 arg2, s32 arg3);
extern void NumberText_SetValue(void *, u32, s32, s32);
typedef struct B521824 { u8 p[0x100]; } B521824;
typedef struct S521824 {
    u8 p0[0x2938];
    u32 e[32][13];
    u8 p1[0x2FEE - 0x2938 - 32 * 0x34];
    s16 col;
    s16 row;
    u8 p2[0x3CD4 - 0x2FF2];
    s16 x1, y1, x0, y0, x2, y2;
    f32 dx, dy;
    u8 p3[0x5C10 - 0x3CE8];
    B521824 b[(0x7C90 - 0x5C10) / 0x100];
    u8 p4[0x7C90 - 0x5C10 - ((0x7C90 - 0x5C10) / 0x100) * 0x100];
    void *p[11][7];
    void *q[11];
} S521824;
#pragma fp_contract off
#pragma cplusplus on
extern "C" void ProfilePitcherRecordMenu_ShowNumbers(S521824 *self) {
    s32 i;
    s32 j;
    for (i = 0; i < 11; i++) {
        f32 h = Node_GetAlpha(&self->b[i + self->row]);
        for (j = 0; j < 7; j++) {
            if (j + self->col == 0) {
                Pane_SetPosXY(self->p[i][j], self->x0 + self->dx * (j + self->col), self->y0 + self->dy * (i + self->row));
            } else {
                Pane_SetPosXY(self->p[i][j], self->x1 + self->dx * (j + self->col), self->y1 + self->dy * (i + self->row));
            }
            if (i + self->row < 32 && j + self->col < 13) {
                ProfilePitcherRecordMenu_ShowStat(self, self->p[i][j], self->e[i + self->row][j + self->col], j + self->col);
                Node_SetAlpha(self->p[i][j], h);
                ((V522EF0 *)self->p[i][j])->vf10(1);
            } else {
                ((V522EF0 *)self->p[i][j])->vf10(0);
            }
        }
        Pane_SetPosXY(self->q[i], self->x2, self->y2 + self->dy * (i + self->row));
        if (i + self->row < 32 && self->e[i + self->row][0] % 3 != 0) {
            NumberText_SetValue(self->q[i], self->e[i + self->row][0] % 3, 1, 0);
            Node_SetAlpha(self->q[i], h);
            ((V522EF0 *)self->q[i])->vf10(1);
        } else {
            ((V522EF0 *)self->q[i])->vf10(0);
        }
    }
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma cplusplus on
extern "C" {
void TableSlide_ScrollAcross(void *, f32, f32);
void TableSlide_ScrollDown(void *, f32, f32);
}
/* moves the table: 0 left, 1 up, 2 right, 3 down; the row that comes in and the one that goes out fade */
extern "C" void ProfilePitcherRecordMenu_StartScroll(void *arg0, s32 way) {
    Page_5203B4 *self = (Page_5203B4 *)arg0;
    if (way == 0) {
        if (self->column > 0) {
            TableSlide_ScrollAcross(self->scroll, self->stepX, 8.0f);
            self->moving = 1;
            self->column--;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (way == 2) {
        if (self->column < 8) {
            TableSlide_ScrollAcross(self->scroll, -self->stepX, 8.0f);
            self->columnStep = 1;
            self->moving = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (way == 1) {
        if (self->row > 0) {
            TableSlide_ScrollDown(self->scroll, self->stepY, 8.0f);
            self->moving = 1;
            self->row--;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (way == 3) {
        if (self->row < 23) {
            TableSlide_ScrollDown(self->scroll, -self->stepY, 8.0f);
            self->rowStep = 1;
            self->moving = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    self->fade[0].clear();
    self->fade[1].clear();
    if (self->moving != 0) {
        if (way == 3) {
            s16 row = self->row + self->rowStep + 8;
            self->fade[0].add(&self->lineImage[row]);
            self->fade[0].add(&self->namePane[row]);
            self->fade[0].set(0.5f);
            self->fade[0].start(8, 1.0f);
            row++;
            if (row < 32) {
                self->fade[1].add(&self->lineImage[row]);
                self->fade[1].add(&self->namePane[row]);
                self->fade[1].set(0.0f);
                self->fade[1].start(8, 0.5f);
            }
        }
        if (way == 1) {
            s16 row = self->row + self->rowStep + 9;
            self->fade[0].add(&self->lineImage[row]);
            self->fade[0].add(&self->namePane[row]);
            self->fade[0].set(1.0f);
            self->fade[0].start(8, 0.5f);
            row++;
            if (row < 32) {
                self->fade[1].add(&self->lineImage[row]);
                self->fade[1].add(&self->namePane[row]);
                self->fade[1].set(0.5f);
                self->fade[1].start(8, 0.0f);
            }
        }
    }
}
#pragma cplusplus reset



extern void NumberText_SetEra(void *, u16, s32);
extern void NumberText_SetValue(void *, u32, s32, s32);
void ProfilePitcherRecordMenu_ShowStat(void *arg0, void *arg1, u32 arg2, s32 arg3) {
    if (arg3 == 11) {
        NumberText_SetEra(arg1, arg2, 0);
    } else if (arg3 == 0) {
        NumberText_SetValue(arg1, arg2 / 3, 1, 0);
    } else {
        NumberText_SetValue(arg1, arg2, 1, 0);
    }
}

void *Memory_NewInHeap(s32, s32);
void *ProfileRemoteMenu_Create(void *);
extern void Task_Start(void *, void *, s32);

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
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
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_144E64[55] = {
    0, 0, (void *)ProfilePitcherRecordMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)ProfilePitcherRecordMenu_Release, (void *)ProfilePitcherRecordMenu_Init, (void *)Screen_AreFilesReady, (void *)ProfilePitcherRecordMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ProfilePitcherRecordMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ProfilePitcherRecordMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)ProfilePitcherRecordMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)ProfilePitcherRecordMenu_SelectOption, (void *)ProfilePitcherRecordMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
