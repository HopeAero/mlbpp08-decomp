/* Functions from 0x00518964 to 0x00524D90 of ovl_main, found by decomp-toolkit. */
#include "common.h"
int Engine_GetSound();
int Sound_PlayEffect();
void ProfileMemorialMenu_UpdateScroll(void *);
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
extern void *lbl_1_data_1445B0[];
extern const f32 lbl_1_rodata_36298;

/* packs the page needs (0 ends the list) */
const u32 packs518C28[2] = { 0xD03, 0 };
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *ProfileMemorialMenu_Create(void *);
void *ProfilePitchingMenu_Create(void *);
extern u8 lbl_1_data_1447FC[220];
extern void *lbl_1_data_144690[];
s16 *Layout_GetPlace(s32, void *);
void Pane_SetPosXY(void *, f32, f32);
void *ProfileMemorialMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x4380, 1);
    if (p != 0) {
        p = ProfileMemorialMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *ProfileMemorialMenu_Create(void *arg0) {
    u8 *p = arg0;
    s32 *q;
    s32 i, j;
    MenuScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_1445B0);
    *(s32 *)(p + 0x2938) = 0;
    __construct_array(p + 0x29A0, Picture_Create, Picture_Destroy, 0x100, 0x18);
    Picture_Create(p + 0x41A0);
    *(s32 *)(p + 0x4368) = 0;
    *(s32 *)(p + 0x436C) = 0;
    *(s32 *)(p + 0x4370) = 0;
    *(u8 *)(p + 0x4374) = 0;
    q = (s32 *)p;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 8; j++) {
            q[0x293C / 4 + j] = 0;
            q[0x42A8 / 4 + j] = 0;
            q[0x4308 / 4 + j] = 0;
        }
        q += 8;
    }
    return arg0;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *ProfileMemorialMenu_Destroy(void *arg0, s32 arg1) {
    u32 off, i;
    u8 *self = (u8 *)arg0;

    if (arg0 != 0) {
        V52373C *obj = *(V52373C **)(self + 0x2938);
        *(void **)self = ((u8 *)lbl_1_data_1445B0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(V52373C **)(self + 0x2938) = 0;
        }
        for (i = 0, off = 0; i < 24; i++, off += 4) {
            u8 *p = self + off;
            V52373C *a = *(V52373C **)(p + 0x293C);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                p = self + (s32)off;
                *(V52373C **)(p + 0x293C) = 0;
            }
            V52373C *b = *(V52373C **)(p + 0x42A8);
            if (b != 0) {
                if (b != 0) {
                    b->vf08(1);
                }
                p = self + (s32)off;
                *(V52373C **)(p + 0x42A8) = 0;
            }
            V52373C *c = *(V52373C **)(p + 0x4308);
            if (c != 0) {
                if (c != 0) {
                    c->vf08(1);
                }
                *(V52373C **)(self + (s32)off + 0x4308) = 0;
            }
        }
        Picture_Destroy(self + 0x41A0, -1);
        __destroy_arr(self + 0x29A0, (void *)Picture_Destroy, 0x100, 24);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void ProfileMemorialMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs518C28, 1);
    Screen_SetState(arg0, 2);
}

extern void MenuScreen_Build(void *);
void ProfileMemorialMenu_Build(void *arg0) {
    s32 fn_1_DA32C(void *);
    void Scene_ShowBackground(void *);
    extern void MenuScreen_Build(void *);
    void ProfileMemorialMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    ProfileMemorialMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

void ProfileMemorialMenu_Update(struct V518CCC *arg0) {
    Screen_Update();
    if (Input_IsUpPressed(0) != 0) {
        if (arg0->m4370 != 0) {
            arg0->m4370 = arg0->m4370 - 1;
            arg0->m4368 = arg0->m4368 + 11;
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (arg0->m4370 < 13) {
            arg0->m4370 = arg0->m4370 + 1;
            arg0->m4368 = arg0->m4368 - 11;
        }
    }
    ProfileMemorialMenu_UpdateScroll(arg0);
    if (arg0->m4368 == 0 && Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        arg0->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus on
struct ListLine {
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32 on);
    u8 pad4[0xFC];
};
/* A list that scrolls: every line takes 11 steps to move to the next place. */
struct ScrollList {
    u8 pad0[0x29A0];
    ListLine lines[24];
    u8 pad41A0[0x100];
    s16 lineHeight;
    void *counter;
    u8 pad42A8[0xC0];
    s32 steps;
    s32 position;
    s32 top;
    u8 up;
};
#pragma cplusplus on
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern "C" void ScrollBar_SetPageRows(void *, s32);
extern "C" void ScrollBar_SetCount(void *, s32);
extern "C" void ScrollBar_Show(void *, s32);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void ProfileMemorialMenu_BuildRows(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void fn_1_E5030(void *, s32, s32);
class O518DB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
typedef struct P518DB4 { s32 id; s32 group; } P518DB4;
const P518DB4 lbl_1_rodata_36000 = {0x400C27F0, 0xD03};
const P518DB4 lbl_1_rodata_36008 = {0x400C3450, 0xD03};
const P518DB4 lbl_1_rodata_36010 = {0x40000090, 0xD03};
const P518DB4 lbl_1_rodata_36018 = {0x40000094, 0xD03};
const P518DB4 lbl_1_rodata_36020 = {0x40000098, 0xD03};
extern "C" void ProfileMemorialMenu_BuildParts(void *arg0) {
    u8 *self = (u8 *)arg0;
    P518DB4 a = lbl_1_rodata_36000;
    P518DB4 b = lbl_1_rodata_36008;
    P518DB4 c = lbl_1_rodata_36010;
    P518DB4 d = lbl_1_rodata_36018;
    P518DB4 e = lbl_1_rodata_36020;
    s16 *p;
    s16 *q;
    O518DB4 *o;
    void *t;
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 0x10, 0x10);
    fn_1_E5030(self, a.group, a.id);
    Screen_AddPictureGroup(self, b.group, b.id, 0xC);
    p = (s16 *)Layout_GetPlace(c.group, (void *)c.id);
    o = (O518DB4 *)Screen_CreatePanel(Screen_GetLayer(self, 0xD), 0);
    *(O518DB4 **)(self + 0x2938) = o;
    Pane_SetRoot(o, 0);
    (*(O518DB4 **)(self + 0x2938))->v3C(430.0f, 348.0f);
    Pane_SetPosXY(*(void **)(self + 0x2938), p[0], p[1]);
    ProfileMemorialMenu_BuildRows(self);
    p = (s16 *)Layout_GetPlace(d.group, (void *)d.id);
    q = (s16 *)Layout_GetPlace(e.group, (void *)e.id);
    *(void **)(self + 0x42A4) = ScrollBar_Add(self, Screen_GetLayer(self, 0xD), 0x18, 0x18, 0xA, q[1] - p[1], 0, 1, 0.125f);
    ScrollBar_SetPos(*(void **)(self + 0x42A4), p[0], p[1]);
    ScrollBar_Show(*(void **)(self + 0x42A4), 1);
    ScrollBar_SetCount(*(void **)(self + 0x42A4), 0x18);
    ScrollBar_SetPageRows(*(void **)(self + 0x42A4), 0xB);
    ScrollBar_SetPosition(*(void **)(self + 0x42A4), 0xA, 0);
    ScrollBar_Show(*(void **)(self + 0x42A4), 1);
}
#pragma cplusplus reset
/* Builds the 24 boxes of the page: picture, the numbers on it and its place on the screen. */
#pragma cplusplus on
struct V518 { f32 x, y, z, w; };
typedef struct P518 { s32 id; s32 group; } P518;
typedef struct Q518 { P518 v[2]; } Q518;
typedef struct R518 { s32 a; s32 b; } R518;
typedef struct C518 { s32 group; u16 a, b, c, d, e, f; s32 x, y, z; } C518;
typedef struct T518 { s32 v[32]; } T518;
typedef struct U518 { R518 v[24]; } U518;
typedef struct Page518FF0 {
    u8 pad0[0x293C];
    void *anims[24];
    u8 pad299C[4];
    u8 boxes[24][0x100];
    u8 pad41A0[0x100];
    s16 rowStep;
    void *cursor;
    void *numbersA[24];
    void *numbersB[24];
} Page518FF0;
extern "C" void Math_ClearRect(void *);
extern "C" u16 *ProfileRecord_GetSummaryStats(void *);
extern "C" void *ProfileTable_GetSelectedRecord(void);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Math_CopyVec4(void *, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Pane_SetClipping(void *, s32);
const T518 lbl_1_rodata_36040 = {{0x400C282C, 0x400C2874, 0x400C28BC, 0x400C2904, 0x400C294C, 0x400C2994, 0x400C29DC, 0x400C2A24, 0x400C2A6C, 0x400C2AB4, 0x400C2AFC, 0x400C2B44, 0x400C2B8C, 0x400C2BD4, 0x400C2C1C, 0x400C2C64, 0x400C2CF4, 0x400C2D84, 0x400C2DCC, 0x400C2E14, 0x400C2EA4, 0x400C2F34, 0x400C2FC4, 0x400C3054, 0x400C2CAC, 0x400C2D3C, 0x400C2E5C, 0x400C2EEC, 0x400C2F7C, 0x400C300C, 0x400C309C, 0x400C30E4}};
const U518 lbl_1_rodata_360C0 = {{{0x400C3368, 0x400C33B0}, {0x400C3368, 0x400C33B0}, {0x400C3368, 0x400C33B0}, {0x400C3368, 0x400C33B0}, {0x400C3368, 0x400C33B0}, {0x400C3368, 0x400C33B0}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}, {0, 0xFFFF}}};
const P518 lbl_1_rodata_36180 = {0x40000964, 0xD03};
const P518 lbl_1_rodata_36188 = {0x400C1D80, 0xD03};
const P518 lbl_1_rodata_36190 = {0x400C1D8C, 0xD03};
const P518 lbl_1_rodata_36198 = {0x400C1D90, 0xD03};
const P518 lbl_1_rodata_361A0 = {0x400C1D84, 0xD03};
const P518 lbl_1_rodata_361A8 = {0x400C1D88, 0xD03};
const Q518 lbl_1_rodata_361B0 = {{{0x4000009C, 0xD03}, {0x400000A0, 0xD03}}};
const P518 cfga_518 = {0x401447A0, 0xD03};
const P518 cfgb_518 = {0x40144780, 0xD03};
extern "C" void ProfileMemorialMenu_BuildRows(void *arg0) {
    V518 v;
    u16 *s;
    u32 i;
    s16 *pos;
    s16 *next;
    Page518FF0 *page = (Page518FF0 *)arg0;
    Math_ClearRect(&v);
    s = ProfileRecord_GetSummaryStats(ProfileTable_GetSelectedRecord());
    u16 lo[6];
    u16 hi[24];
    lo[0] = s[0];
    lo[1] = s[4];
    lo[2] = s[8];
    lo[3] = s[12];
    lo[4] = s[16];
    lo[5] = s[20];
    hi[0] = s[1];
    hi[1] = s[5];
    hi[2] = s[9];
    hi[3] = s[13];
    hi[4] = s[17];
    hi[5] = s[21];
    hi[6] = s[24];
    hi[7] = s[25];
    hi[8] = s[26];
    hi[9] = s[27];
    hi[10] = s[28];
    hi[11] = s[36];
    hi[12] = s[29];
    hi[13] = s[30];
    hi[14] = s[31];
    hi[15] = s[32];
    hi[16] = s[33];
    hi[17] = s[34];
    hi[18] = s[35];
    hi[19] = s[37];
    hi[20] = s[38];
    hi[21] = s[39];
    hi[22] = s[40];
    hi[23] = s[41];
    T518 ids = lbl_1_rodata_36040;
    U518 flags = lbl_1_rodata_360C0;
    P518 frame = lbl_1_rodata_36180;
    P518 screen = lbl_1_rodata_36188;
    P518 numA = lbl_1_rodata_36190;
    P518 numB = lbl_1_rodata_36198;
    P518 iconA = lbl_1_rodata_361A0;
    P518 iconB = lbl_1_rodata_361A8;
    Q518 rows = lbl_1_rodata_361B0;
    P518 cfga = cfga_518;
    P518 cfgb = cfgb_518;
    C518 cfg;
    cfg.group = cfga.group;
    cfg.x = cfga.id;
    cfg.y = cfgb.id;
    cfg.a = 0;
    cfg.b = 0;
    cfg.c = 0xE;
    cfg.d = 0x14;
    cfg.e = 0;
    cfg.f = 0;
    cfg.z = 0;
    for (i = 0; i < 0x18; i++) {
        page->anims[i] = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(page->anims[i], frame.group, frame.id);
        SurfBuilder_AddFromFileAtPlace(page->anims[i], screen.group, ids.v[i], screen.group, screen.id);
        pos = (s16 *)Layout_GetPlace(screen.group, (void *)screen.id);
        switch (i) {
        case 0xF:
            SurfBuilder_AddFromFileAt(page->anims[i], screen.group, ids.v[24], pos[0], pos[1]);
            break;
        case 0x10:
            SurfBuilder_AddFromFileAt(page->anims[i], screen.group, ids.v[25], pos[0], pos[1]);
            break;
        case 0x13:
            SurfBuilder_AddFromFileAt(page->anims[i], screen.group, ids.v[26], pos[0], pos[1]);
            break;
        case 0x14:
            SurfBuilder_AddFromFileAt(page->anims[i], screen.group, ids.v[27], pos[0], pos[1]);
            break;
        case 0x15:
            SurfBuilder_AddFromFileAt(page->anims[i], screen.group, ids.v[28], pos[0], pos[1]);
            break;
        case 0x16:
            SurfBuilder_AddFromFileAt(page->anims[i], screen.group, ids.v[29], pos[0], pos[1]);
            break;
        case 0x17:
            SurfBuilder_AddFromFileAt(page->anims[i], screen.group, ids.v[30], pos[0], pos[1]);
            SurfBuilder_AddFromFileAt(page->anims[i], screen.group, ids.v[31], pos[0], pos[1]);
            break;
        }
        if (flags.v[i].a != 0) {
            page->numbersA[i] = NumberText_CreateWithStyle(page->boxes[i], &cfg, 3);
            Pane_SetRoot(page->numbersA[i], 0);
            NumberText_SetAlign(page->numbersA[i], 1);
            pos = (s16 *)Layout_GetPlace(numA.group, (void *)numA.id);
            Pane_SetPosXY(page->numbersA[i], pos[0], pos[1]);
            NumberText_SetValue(page->numbersA[i], lo[i], 1, 0);
            SurfBuilder_AddFromFileAtPlace(page->anims[i], iconA.group, flags.v[i].a, iconA.group, iconA.id);
        }
        if (flags.v[i].b != 0) {
            pos = (s16 *)Layout_GetPlace(numB.group, (void *)numB.id);
            page->numbersB[i] = NumberText_CreateWithStyle(page->boxes[i], &cfg, 3);
            Pane_SetRoot(page->numbersB[i], 0);
            NumberText_SetAlign(page->numbersB[i], 1);
            Pane_SetPosXY(page->numbersB[i], pos[0], pos[1]);
            NumberText_SetValue(page->numbersB[i], hi[i], 1, 0);
            if ((u32)flags.v[i].b != 0xFFFF) {
                SurfBuilder_AddFromFileAtPlace(page->anims[i], iconB.group, flags.v[i].b, iconB.group, iconB.id);
            }
        }
        V518 area;
        pos = (s16 *)Layout_GetPlace(rows.v[0].group, (void *)rows.v[0].id);
        next = (s16 *)Layout_GetPlace(rows.v[1].group, (void *)rows.v[1].id);
        Math_CopyVec4(&v, Math_SetRect(&area, 0.0f, 73.0f, (f32)Layout_GetWidth(), 402.0f));
        Picture_SetData(page->boxes[i], SurfBuilder_Build(page->anims[i], 1));
        Screen_AttachNode(page->boxes[i], Screen_GetLayer(page, 0xD));
        Pane_SetRoot(page->boxes[i], 0);
        Pane_SetRect(page->boxes[i], &v);
        Pane_SetClipping(page->boxes[i], 1);
        page->rowStep = next[1] - pos[1];
        Pane_SetPosXY(page->boxes[i], pos[0], (f32)(u32)(pos[1] + i * page->rowStep));
    }
}
#pragma cplusplus reset


extern "C" void Pane_AddY(void *, f32);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
#define LINE_STEPS 11
/* Moves the list one step, shows only the lines that are in sight and updates the number. */
extern "C" void ProfileMemorialMenu_UpdateScroll(void *self) {
    ScrollList *list = (ScrollList *)self;
    s32 first = list->top >= 1 ? list->top - 1 : 0;
    s32 last = list->top + 1;
    s32 moved;
    s32 i;
    if (list->steps > 0) {
        for (i = 0; i < 24; i++) {
            Pane_AddY(&list->lines[i], (f32)list->lineHeight / 11.0f);
        }
        list->steps--;
        list->position--;
        list->up = 0;
        if (list->steps % LINE_STEPS == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (list->steps < 0) {
        for (i = 0; i < 24; i++) {
            Pane_AddY(&list->lines[i], -(f32)list->lineHeight / 11.0f);
        }
        list->steps++;
        list->position++;
        list->up = 1;
        if (list->steps % LINE_STEPS == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    moved = list->steps / LINE_STEPS;
    first += moved;
    last += moved;
    if (first < 0) first = 0;
    last += 11;
    for (s32 k = 0; k < 24; k++) {
        if (first <= k && last > k) {
            list->lines[k].setVisible(1);
        } else {
            list->lines[k].setVisible(0);
        }
    }
    if (list->up != 0) {
        moved = list->position / LINE_STEPS;
        if (list->position % LINE_STEPS != 0) moved++;
    } else {
        moved = list->position / LINE_STEPS;
    }
    ScrollBar_SetPosition(list->counter, moved + 10, 0);
}
#pragma cplusplus reset


void *ProfilePitchingMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x6d10, 1);
    if (p != 0) {
        p = ProfilePitchingMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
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
void *lbl_1_data_1445B0[56] = {
    0, 0, (void *)ProfileMemorialMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)ProfileMemorialMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ProfileMemorialMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ProfileMemorialMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
