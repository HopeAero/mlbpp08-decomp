/* Functions from 0x001A679C to 0x001AC444 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V1AC60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
class Item1AC33C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32 a); };
#pragma cplusplus reset

extern void BoxScoreTable_Update(void);
extern u8 lbl_1_data_40014[];
void *PitchReplayPanel_Create(void *, void *);
extern void PitchMark_SetType();
void PitchMark_SetDirection(void *, s32);
s32 ResultScreenFlags_HasTeamCell(u8 *arg0);
void *ResultScreen_GetFlags(void *);
extern s32 Match_GetSide(s32);
extern u32 Match_GetHomeTeam(void);
extern u32 Match_GetAwayTeam(void);
extern void LineupMenu_BuildParts(void *);
extern void ResultScreen_BuildTeamCell(void *);
extern u8 gPitchBreakSteps[];
extern void BoxScoreTable_Release(void);
extern void Node_SetAlpha(void *, f32);
extern u32 gPitchMarkBlinkCount;
extern s32 gPitchMarkDirections[];
extern f32 lbl_1_rodata_141FC;
extern f32 lbl_1_rodata_14368;
extern void PitchPlotResult_ShowMarks(void *, f32);
extern void PitchResult_ShowTeam(void *);
extern void PitchPlotResult_FillTeamTypes(void *);
extern s32 PitchPlotResult_ShowPreviousPitch(void *);
struct B14 { u8 b[14]; };
#pragma cplusplus on
struct VObj1AAB3C { virtual ~VObj1AAB3C(); };
struct VObj1A7BD8 { virtual void v00(); virtual void v04(); virtual void v08(s32); virtual void v10(s32); };
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus reset
typedef struct { u16 v[7]; } U16x7;
extern U16x7 lbl_1_rodata_1436C;
extern void Pane_SetPosXY(void *, f32, f32);
u8 PitchPlotResult_GetChosenLine(void *arg0);
u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
s32 PitchResult_GetChosenResult(void *arg0);
u16 PitchPlotResult_ClassifyResult(void *arg0, u16 arg1);
extern void PitchMark_LoadPicture(void *);
#pragma cplusplus on
struct Obj7FC4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct ObjVt08 {
    virtual void vf08(int);
};
struct ObjVtC0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
struct ObjVtE4 {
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
    virtual void vfD8(); virtual void *vfDC(); virtual void vfE0(); virtual void vfE4();
};
struct ObjVt14 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
struct ObjVt40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
struct ObjVt14P {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14(void *);
};
struct ObjVtD0 {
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
};
#pragma cplusplus reset

extern void Layout_LoadPoint(void *, s32, void *);
extern void Math_ClearVec4(void *);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern s32 PitchResult_GetTypePicture(s32);
extern void PitchTypeCounter_ShowCount(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern u8 lbl_1_data_40050[];
extern u8 lbl_1_data_400C8[];
extern const float lbl_1_rodata_141F8;
extern void Screen_AttachNode(void *, void *);
extern void *PitchTypeRow_New(void *);
extern void *PitchTypeTable_Create(void *);
extern void PitchTypeTable_Build(void *);
extern void *PitchMark_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
static inline void SetPosFC(void *p, f32 x, f32 y) {
    M2C_FIELD(p, f32 *, 0xFC) = x;
    M2C_FIELD(p, f32 *, 0x100) = y;
}
extern void PitchResult_Init(void *);
extern void PitchResult_SwitchTeam(void);
extern void Match_SwitchMenuSide(void);
extern void PitchTypeCounter_Release(void *);
extern void PitchResult_Release(void *);
extern void PitchPlotResult_SetReplay(void *, int);
extern s32 PitchPlotResult_ShowNextPitch(void *);
extern void PitchPlotResult_HideMarks(void *);

extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, int, int);
extern void NumberPaneList_Destroy(void *, int);
extern void PitchResult_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void Memory_Delete(void *);
void PitchResult_Update(void *);
extern void PitchResult_Create(void *);
extern void NumberPaneList_Create(void *);
extern void *lbl_1_data_3FE08[];
extern u8 lbl_1_data_40108[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Scene_GetManager(void);
extern s32 Scene_GetPrevious(void);
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern void *Picture_Create(void *);
void *PitchZoneResult_Create(void *);
void *PitchTypeCounter_Create(void *);
void *PitchTypeCounter_Destroy(void *, s32);
void PitchTypeLabel_Init(void *);
void *PitchTypeCounter_Destroy(void *, s32);
#pragma dont_inline on
s32 PitchZoneResult_GetNumberOffset(s32 arg0) {
    if (arg0 < 10) {
        return -5;
    }
    return arg0 < 100 ? 0 : 5;
}
#pragma dont_inline reset

void *PitchZoneResult_New(void *arg0) {
    void *obj = Memory_New(0x3C60);
    if (obj != 0) {
        obj = PitchZoneResult_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

void *PitchZoneResult_Create(void *arg0) {
    PitchResult_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_3FE08);
    Picture_Create((char *)arg0 + 0x3240);
    NumberPaneList_Create((char *)arg0 + 0x3344);
    __construct_array((char *)arg0 + 0x3360, PitchTypeCounter_Create, PitchTypeCounter_Destroy, 0x120, 8);
    *(s32 *)((char *)arg0 + 0x3340) = 0;
    Scene_GetManager();
    if (Scene_GetPrevious() == 0x22) {
        *(u8 *)((char *)arg0 + 0x2B3C) = 1;
    }
    return arg0;
}

void *PitchTypeCounter_Create(void *arg0) {
    char *end;
    char *p;
    Pane_Create((char *)arg0 + 0x10);
    PitchTypeLabel_Init((char *)arg0 + 0xFC);
    p = (char *)arg0 + 0x104;
    end = (char *)arg0 + 0x114;
    do {
        PitchTypeLabel_Init(p);
        p += 8;
    } while (p < end);
    *(s32 *)((char *)arg0 + 0xF0) = 0;
    *(s32 *)((char *)arg0 + 0xF4) = 0;
    *(s32 *)((char *)arg0 + 0xF8) = 0;
    return arg0;
}

void PitchTypeLabel_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void *PitchTypeCounter_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Pane_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *PitchZoneResult_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((char *)arg0 + 0x3360, PitchTypeCounter_Destroy, 0x120, 8);
        NumberPaneList_Destroy((char *)arg0 + 0x3344, -1);
        Picture_Destroy((char *)arg0 + 0x3240, -1);
        PitchResult_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void PitchZoneResult_Init(void *arg0) {
    PitchResult_Init(arg0);
}

void PitchZoneResult_Release(void *arg0) {
    void *child = *(void **)((char *)arg0 + 0x3340);
    char *p;
    int i;
    if (child != 0) {
        if (child != 0) {
            ((struct ObjVt08 *)child)->vf08(1);
        }
        *(void **)((char *)arg0 + 0x3340) = 0;
    }
    p = (char *)arg0 + 0x3360;
    for (i = 0; i < 8; i++) {
        PitchTypeCounter_Release(p);
        p += 0x120;
    }
    PitchResult_Release(arg0);
}

void PitchZoneResult_Update(void *arg0) {
    PitchResult_Update(arg0);
    ((struct ObjVtE4 *)arg0)->vfE4();
}

extern void PitchResult_Init(void *);
extern void PitchResult_SwitchTeam(void);
extern void Match_SwitchMenuSide(void);
extern void PitchTypeCounter_Release(void *);
extern void PitchResult_Release(void *);
int PitchZoneResult_SelectOption(void *arg0) {
    ((struct ObjVtC0 *)arg0)->vfC0(0x23, 2);
    return 1;
}

int PitchZoneResult_GoBack(void *arg0) {
    ((struct ObjVtC0 *)arg0)->vfC0(0x21, 2);
    return 1;
}

int PitchZoneResult_SwitchTeam(void *arg0) {
    PitchResult_SwitchTeam();
    Match_SwitchMenuSide();
    ((struct ObjVtC0 *)arg0)->vfC0(0x22, 2);
    return 1;
}
#pragma cplusplus on
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void *PitchResult_GetPartsPane(void *arg0);
extern u32 lbl_1_data_3FDF8[];
extern u32 lbl_1_data_3FDF0[];
#pragma ppc_iro_level 1
struct V1A6BBC { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
struct Vec1A6BBC { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void PitchResult_BuildParts(void *);
extern "C" void PitchZoneResult_BuildCounters(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void PitchZoneResult_BuildParts(u8 *self) {
    s32 i;
    s32 j;
    PitchResult_BuildParts(self);
    Screen_AddHelpItem(self, 2);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AddHelpItem(self, 0xA);
    Screen_AddPicture(self, 0x7CB, *(s32 *)((u8 *)lbl_1_data_3FDF0), 0xC);
    *(void **)(self + 0x3340) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x3340), 0x8DE, 0x400020E0);
    SurfBuilder_AddGroup(*(void **)(self + 0x3340), 0x8DE, 0x40002230);
    SurfBuilder_AddGroup(*(void **)(self + 0x3340), 0x8DE, 0x400023A0);
    SurfBuilder_AddFromFile(*(void **)(self + 0x3340), 0x8DE, 0x400023DC);
    SurfBuilder_AddGroup(*(void **)(self + 0x3340), 0x8DE, *(s32 *)((u8 *)lbl_1_data_3FDF8));
    Screen_AttachNode(self + 0x3240, PitchResult_GetPartsPane(self));
    Pane_SetRoot(self + 0x3240, 0);
    Picture_SetData(self + 0x3240, SurfBuilder_Build(*(void **)(self + 0x3340), 1));
    Vec1A6BBC v;
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, 0x8DE, (void *)0x4000018C);
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            f32 x = v.x + ((i << 5) - i);
            s32 row = j << 5;
            f32 y = v.y + (row + j);
            void *p = NumberText_Create(PitchResult_GetPartsPane(self), 1, 0x10);
            NumberText_SetColor(p, 0);
            NumberText_SetAlign(p, 1);
            Pane_SetPosXY(p, x, y);
            Pane_SetRoot(p, 0);
            NumberText_SetValue(p, j * 10 + i, 1, 0);
            ((V1A6BBC *)(self + 0x3344))->vf10(p);
        }
    }
    PitchZoneResult_BuildCounters(self);
}
#pragma ppc_iro_level reset
#pragma cplusplus reset


#pragma dont_inline on
void *PitchResult_GetPartsPane(void *arg0) {
    return (char *)arg0 + 0x2B40;
}
#pragma cplusplus on
extern "C" s32 PitchResult_GetPitcherCount(void *);
extern "C" int PitchTypeLabel_GetPicture(int* arg0);
extern "C" void PitchTypeCounter_SetVisible(void *arg0);
extern "C" void *PitchZoneResult_GetCounter(void *arg0, int arg1);
extern "C" void PitchZoneResult_SetZoneCount(void *arg0, u8 arg1, u8 arg2, s32 arg3);
extern "C" u8 *Match_GetPitchTypeStats(s32, s32, s32, s32, s32, s32);
extern "C" s32 PitchResult_SumCounts(...);
#pragma dont_inline on
#pragma use_lmw_stmw on
void PitchResult_ShowTeam(void *);
class V1A { public: virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void m46(); virtual void m47(); virtual void m48(); virtual void m49(); virtual void m50(); virtual void m51(); virtual void m52(); virtual s32 m53(); };
extern "C" void *memset(void *, int, unsigned long);
class W1A6E3C { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };
extern "C" void PitchZoneResult_ShowTeam(u8 *self) {
    u8 tot[14];
    u8 a;
    u8 b;
    s32 sum;
    s32 i;
    s32 j;
    s32 k;

    PitchResult_ShowTeam(self);
    for (a = 0; a < 5; a++) {
        for (b = 0; b < 5; b++) {
            sum = 0;
            for (i = 0; i < ((s32 (*)(s32))PitchResult_GetPitcherCount)((s32)(self)); i++) {
                sum += ((s32 (*)(void *, void *))PitchResult_SumCounts)(self, ((u8 *(*)(s32, u8, s32, s32, u8, u8))Match_GetPitchTypeStats)(((V1A *)self)->m53(), PitchResult_GetPitcherRow(self, i), PitchResult_GetChosenResult(self), 2, b, a));
            }
            PitchZoneResult_SetZoneCount(self, b, a, sum);
        }
    }
    memset(tot, 0, 0xe);
    for (i = 0; i < ((s32 (*)(s32))PitchResult_GetPitcherCount)((s32)(self)); i++) {
        u8 *r = ((u8 *(*)(s32, u8, s32, s32, u8, u8))Match_GetPitchTypeStats)(((V1A *)self)->m53(), PitchResult_GetPitcherRow(self, i), PitchResult_GetChosenResult(self), 0, 0, 0);
        for (k = 0; k < 14; k++) {
            tot[k] += r[k];
        }
    }
    tot[1] += tot[0];
    PitchTypeCounter_ShowCount(PitchZoneResult_GetCounter(self, 0), tot[1]);
    PitchTypeCounter_ShowCount(PitchZoneResult_GetCounter(self, 1), tot[13]);
    for (j = 2; j < 8; j++) {
        ((void (*)(void *, s32))PitchTypeCounter_SetVisible)(PitchZoneResult_GetCounter(self, j), 1);
        ((W1A6E3C *)PitchTypeLabel_GetPicture((int *)((u8 *)PitchZoneResult_GetCounter(self, j) + 0xfc)))->m2(0);
    }
    PitchTypeCounter_ShowCount(PitchZoneResult_GetCounter(self, 2), tot[7]);
    PitchTypeCounter_ShowCount(PitchZoneResult_GetCounter(self, 3), tot[2] + tot[8]);
    PitchTypeCounter_ShowCount(PitchZoneResult_GetCounter(self, 4), tot[3] + tot[9]);
    PitchTypeCounter_ShowCount(PitchZoneResult_GetCounter(self, 5), tot[4] + tot[10]);
    PitchTypeCounter_ShowCount(PitchZoneResult_GetCounter(self, 6), tot[5] + tot[11]);
    PitchTypeCounter_ShowCount(PitchZoneResult_GetCounter(self, 7), tot[6] + tot[12]);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


void *PitchZoneResult_GetCounter(void *arg0, int arg1) {
    return (u8 *)arg0 + arg1 * 0x120 + 0x3360;
}

#pragma cplusplus on
extern "C" void PitchTypeCounter_SetVisible(void *arg0) {
    ((V1AC60 *)((u8 *)arg0 + 0x10))->vf10();
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void PitchTypeCounter_ShowTwoTypes(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" void PitchTypeCounter_ShowType(void *arg0, s32 arg1, s32 arg2);
extern "C" s32 Player_GetPitchType(void *, s32);
extern "C" void PitchResult_MirrorCounts(void *, void *);
extern "C" s32 Player_GetThrowingHand(void *);
extern "C" void PitchResult_ShowPitcher(void *);
#pragma dont_inline off

static inline void s2_1A71B4(u8 *d, u8 a, u8 b) { d[1] = b; d[0] = a; }
#pragma use_lmw_stmw on
extern "C" void PitchZoneResult_ShowPitcher(u8 *self, s32 idx) {
    s32 vb;
    u8 *h;
    s32 side;
    u8 a;
    u8 b;
    s32 va;
    u8 *r;
    s32 i;
    s32 j;
    s32 at;
    void *x;
    u8 *o;
    u8 tot[14];
    PitchResult_ShowPitcher(self);
    h = (u8 *)Match_GetSide(((V1A *)self)->m53());
    side = (u8)PitchResult_GetPitcherRow(self, idx);
    for (a = 0; a < 5; a++) {
        for (b = 0; b < 5; b++) {
            PitchZoneResult_SetZoneCount(self, b, a, ((s32 (*)(void *, void *))PitchResult_SumCounts)(self, ((u8 *(*)(s32, s32, s32, s32, u8, u8))Match_GetPitchTypeStats)(((V1A *)self)->m53(), side, PitchResult_GetChosenResult(self), 2, b, a)));
        }
    }
    r = ((u8 *(*)(s32, s32, s32, s32, u8, u8))Match_GetPitchTypeStats)(((V1A *)self)->m53(), side, PitchResult_GetChosenResult(self), 0, 0, 0);
    o = 0xf8 + h + side * 0x2c;
    x = o != 0 ? *(void **)(o + 0xc) : (void *)0;
    s2_1A71B4(tot, r[0], r[1]);
    s2_1A71B4(tot + 2, r[2], r[3]);
    s2_1A71B4(tot + 4, r[4], r[5]);
    s2_1A71B4(tot + 6, r[6], r[7]);
    tot[8] = r[8];
    tot[9] = r[9];
    tot[10] = r[10];
    tot[11] = r[11];
    tot[12] = r[12];
    tot[13] = r[13];
    if ((u8)Player_GetThrowingHand(x) != 0) {
        PitchResult_MirrorCounts(self, tot);
    }
    tot[1] += tot[0];
    for (i = 1; i <= 6; i++) {
        va = Player_GetPitchType(x, (u8)i);
        vb = Player_GetPitchType(x, (u8)(i + 6));
        if (i == 1) {
            PitchTypeCounter_ShowType(PitchZoneResult_GetCounter(self, 0), (u8)va, tot[1]);
            if ((u8)vb == 0) {
                ((void (*)(void *, s32))PitchTypeCounter_SetVisible)(PitchZoneResult_GetCounter(self, 2), 0);
            } else {
                ((void (*)(void *, s32))PitchTypeCounter_SetVisible)(PitchZoneResult_GetCounter(self, 2), 1);
                PitchTypeCounter_ShowType(PitchZoneResult_GetCounter(self, 2), (u8)vb, tot[7]);
            }
        } else {
            j = i + 1;
            if ((u8)Player_GetThrowingHand(x) != 0) {
                if (j == 3) {
                    j = 7;
                } else if (j == 7) {
                    j = 3;
                } else if (j == 4) {
                    j = 6;
                } else if (j == 6) {
                    j = 4;
                }
            }
            if ((u8)va == 0) {
                ((void (*)(void *, s32))PitchTypeCounter_SetVisible)(PitchZoneResult_GetCounter(self, j), 0);
            } else {
                at = i + 6;
                ((void (*)(void *, s32))PitchTypeCounter_SetVisible)(PitchZoneResult_GetCounter(self, j), 1);
                if ((u8)vb == 0) {
                    PitchTypeCounter_ShowType(PitchZoneResult_GetCounter(self, j), (u8)va, tot[i]);
                } else {
                    PitchTypeCounter_ShowTwoTypes(PitchZoneResult_GetCounter(self, j), (u8)va, tot[i], (u8)vb, tot[at]);
                }
            }
        }
    }
    PitchTypeCounter_ShowCount(PitchZoneResult_GetCounter(self, 1), tot[13]);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


int PitchTypeLabel_GetPicture(int* arg0) { return *arg0; }

#pragma dont_inline on
void *PitchZoneResult_GetZoneNumber(void *arg0, u8 *arg1, u8 arg2) {
    return ((struct ObjVt14P *)((char *)arg0 + 0x3344))->vf14(arg1 + arg2 * 5);
}
#pragma dont_inline reset

void PitchZoneResult_SetZoneCount(void *arg0, u8 arg1, u8 arg2, s32 arg3) {
    f32 pos[2] __attribute__((aligned(16)));
    void *obj;
    f32 x, y;
    if (arg3 > 999) {
        arg3 = 999;
    }
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x8DE, (void *)0x4000018C);
    x = pos[0] + (f32)(arg1 * 31) + (f32)PitchZoneResult_GetNumberOffset(arg3);
    y = pos[1] + (f32)(arg2 * 33);
    obj = PitchZoneResult_GetZoneNumber(arg0, (u8 *)arg1, arg2);
    Pane_SetPosXY(obj, x, y);
    NumberText_SetValue(obj, arg3, 1, 0);
}
#pragma cplusplus on
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
#pragma ppc_iro_level 1
#pragma function_align 4
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec7678;
struct Tbl7678 { s32 a, b, c, d, e, f; };
struct Slot7678 { s32 x0; u8 pad4[0xC]; u8 sub[0xE0]; void *f0; void *f4; void *f8; void *fc; void *f100; struct { void *a; void *b; } pair[2]; u8 pad114[0xC]; };
struct Self7678 { u8 pad[0x3360]; Slot7678 slot[8]; };
extern "C" void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
extern u32 lbl_1_data_3FDF0[];
extern "C" void PitchZoneResult_BuildCounters(void *self_) {
    s32 *ids = (s32 *)((u8 *)lbl_1_data_3FDF0);
    s32 i;
    Slot7678 *s;
    Tbl7678 *t;
    Self7678 *self = (Self7678 *)self_;

    Tbl7678 tbl[8] = {
        { 0, PitchResult_GetTypePicture(1), 0, 0x400017D0, 0x40000158, 0x40000158 },
        { 0, ids[1], 0, 0x400017D0, 0x4000015C, 0x4000015C },
        { 0, PitchResult_GetTypePicture(2), 0x40002664, 0x40001818, 0x40000160, 0x40000160 },
        { 1, PitchResult_GetTypePicture(3), 0x400024B4, 0x40001860, 0x40000164, 0x40000180 },
        { 1, PitchResult_GetTypePicture(6), 0x40002520, 0x40001860, 0x40000168, 0x40000178 },
        { 1, PitchResult_GetTypePicture(0xC), 0x400025F8, 0x40001860, 0x4000016C, 0x4000017C },
        { 1, PitchResult_GetTypePicture(0x14), 0x4000258C, 0x40001860, 0x40000170, 0x40000184 },
        { 1, PitchResult_GetTypePicture(0x17), 0x40002448, 0x40001860, 0x40000174, 0x40000188 },
    };
    Vec7678 b[2];
    Vec7678 a[2];
    Vec7678 pos;
    Math_ClearVec4(&pos);
    for (i = 0; i < 8; i++) {
        s = &self->slot[i];
        t = &tbl[i];
        void *sub;
        void *p;
        s32 sel1;
        Screen_AttachNode(s->sub, PitchResult_GetPartsPane(self));
        Pane_SetRoot(s->sub, 0);
        sub = s->sub;
        s->f0 = Picture_AddFromFile(sub, 0x8DE, t->d, t->e);
        s->f4 = Picture_AddFromFile(sub, 0x8DE, 0x400018A8, t->f);
        if (t->c != 0) {
            s->f8 = Picture_AddFromFile(sub, 0x8DE, t->c, 0);
        }
        if (t->a == 0) {
            sel1 = 0x400001FC;
            sub = (void *)0x40000200;
        } else {
            sel1 = 0x40000208;
            sub = (void *)0x4000020C;
        }
        s->fc = Picture_AddFromFile(s->f0, 0x8DE, t->b, sel1);
        p = NumberText_Create(s->f0, 1, 0x10);
        NumberText_SetColor(p, 0);
        NumberText_SetAlign(p, 1);
        Layout_LoadPoint(&pos, 0x8DE, sub);
        Pane_SetPosXY(p, pos.x, pos.y);
        Pane_SetRoot(p, 0);
        NumberText_SetValue(p, 0, 1, 0);
        s->f100 = p;
        Math_ClearVec4(&b[0]);
        Math_ClearVec4(&b[1]);
        Math_ClearVec4(&a[0]);
        Math_ClearVec4(&a[1]);
        Layout_LoadPoint(&b[0], 0x8DE, (void *)0x40000218);
        Layout_LoadPoint(&b[1], 0x8DE, (void *)0x40000220);
        Layout_LoadPoint(&a[0], 0x8DE, (void *)ids[3]);
        Layout_LoadPoint(&a[1], 0x8DE, (void *)ids[4]);
        for (s32 j = 0; j < 2; j++) {
            void *q;
            s->pair[j].a = Picture_AddFromFileAt(s->f4, 0x8DE, t->b, ((f32 (*)[4])a)[j][0], ((f32 (*)[4])a)[j][1]);
            q = NumberText_Create(s->f4, 1, 0x10);
            NumberText_SetColor(q, 0);
            NumberText_SetAlign(q, 1);
            Pane_SetPosXY(q, ((f32 (*)[4])b)[j][0], ((f32 (*)[4])b)[j][1]);
            Pane_SetRoot(q, 0);
            NumberText_SetValue(q, 0, 1, 0);
            s->pair[j].b = q;
        }
        s->x0 = t->a;
        ((Obj7FC4 *)s->f0)->vf10(1);
        ((Obj7FC4 *)s->f4)->vf10(0);
    }
}
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void PitchTypeCounter_Release(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    if (*(VObj1AAB3C **)(p + 0xF0) != 0) {
        delete *(VObj1AAB3C **)(p + 0xF0);
        *(VObj1AAB3C **)(p + 0xF0) = 0;
    }
    if (*(VObj1AAB3C **)(p + 0xF4) != 0) {
        delete *(VObj1AAB3C **)(p + 0xF4);
        *(VObj1AAB3C **)(p + 0xF4) = 0;
    }
    if (*(VObj1AAB3C **)(p + 0xF8) != 0) {
        delete *(VObj1AAB3C **)(p + 0xF8);
        *(VObj1AAB3C **)(p + 0xF8) = 0;
    }
    if (*(VObj1AAB3C **)(p + 0xFC) != 0) {
        delete *(VObj1AAB3C **)(p + 0xFC);
        *(VObj1AAB3C **)(p + 0xFC) = 0;
    }
    if (*(VObj1AAB3C **)(p + 0x100) != 0) {
        delete *(VObj1AAB3C **)(p + 0x100);
        *(VObj1AAB3C **)(p + 0x100) = 0;
    }
    for (i = 0; i < 2; i++) {
        u8 *q = p + i * 8;
        if (*(VObj1AAB3C **)(q + 0x104) != 0) {
            delete *(VObj1AAB3C **)(q + 0x104);
            *(VObj1AAB3C **)(q + 0x104) = 0;
        }
        if (*(VObj1AAB3C **)(q + 0x108) != 0) {
            delete *(VObj1AAB3C **)(q + 0x108);
            *(VObj1AAB3C **)(q + 0x108) = 0;
        }
    }
}
#pragma cplusplus reset

void PitchTypeCounter_ShowType(void *arg0, s32 arg1, s32 arg2) {
    PitchTypeCounter_ShowCount(arg0, arg2);
    (*(struct Obj7FC4 **)((char *)arg0 + 0xFC))->vf10(1);
    Picture_SetAutoPos(*(void **)((char *)arg0 + 0xFC), 0);
    Picture_Load(*(void **)((char *)arg0 + 0xFC), 0x8DE, PitchResult_GetTypePicture(arg1));
}

#pragma cplusplus on
extern "C" void PitchTypeCounter_ShowCount(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    if (arg1 > 999) {
        arg1 = 999;
    }
    (*(VObj1A7BD8 **)(p + 0xF0))->v08(1);
    (*(VObj1A7BD8 **)(p + 0xF4))->v08(0);
    Math_ClearVec4(pos);
    if (*(s32 *)p == 0) {
        Layout_LoadPoint(pos, 0x8DE, (void *)0x40000200);
    } else {
        Layout_LoadPoint(pos, 0x8DE, (void *)0x4000020C);
        pos[0] = pos[0] + (f32)PitchZoneResult_GetNumberOffset(arg1);
    }
    NumberText_SetValue(*(void **)(p + 0x100), arg1, 1, 0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void PitchTypeCounter_ShowTwoTypes(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p = (u8 *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    if (arg2 > 999) {
        arg2 = 999;
    }
    if (arg4 > 999) {
        arg4 = 999;
    }
    (*(VObj1A7BD8 **)(p + 0xF0))->v08(0);
    (*(VObj1A7BD8 **)(p + 0xF4))->v08(1);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x8DE, (void *)0x40000218);
    Picture_SetAutoPos(*(void **)(p + 0x104), 0);
    Picture_Load(*(void **)(p + 0x104), 0x8DE, PitchResult_GetTypePicture(arg1));
    NumberText_SetValue(*(void **)(p + 0x108), arg2, 1, 0);
    Layout_LoadPoint(pos, 0x8DE, (void *)0x40000220);
    Picture_SetAutoPos(*(void **)(p + 0x10C), 0);
    Picture_Load(*(void **)(p + 0x10C), 0x8DE, PitchResult_GetTypePicture(arg3));
    NumberText_SetValue(*(void **)(p + 0x110), arg4, 1, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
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
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void PitchResult_LoadFiles(void);
extern void PitchResult_Build(void);
extern void PitchResult_PlaceParts(void);
extern void PitchResult_Refresh(void);
extern void PitchResult_UpdateButtons(void);
extern void PitchResult_OnPreviousTab(void);
extern void PitchResult_OnNextTab(void);
extern void PitchResult_PlacePartsForExit(void);
extern void PitchResult_Accept(void);
extern void PitchResult_Cancel(void);
extern void PitchResult_MoveUp(void);
extern void PitchResult_MoveDown(void);
extern void PitchResult_MoveLeft(void);
extern void PitchResult_MoveRight(void);
extern void ResultScreen_BuildParts(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
u32 lbl_1_data_3FDF0[2] = { 0x4000051C, 0x40048734 };
u32 lbl_1_data_3FDF8[4] = { 0x40047ED4, 0x40047314, 0x40047318, 0 };
void *lbl_1_data_3FE08[94] = {
    0, 0, (void *)PitchZoneResult_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitchZoneResult_Release, (void *)PitchZoneResult_Init, (void *)Screen_AreFilesReady, (void *)PitchResult_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PitchResult_Build, (void *)Screen_UpdateEnter,
    (void *)PitchZoneResult_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)PitchResult_PlaceParts, (void *)fn_1_14344, (void *)PitchResult_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PitchResult_PlacePartsForExit, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)PitchZoneResult_SelectOption, (void *)PitchZoneResult_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)PitchResult_UpdateButtons,
    (void *)PitchZoneResult_BuildParts, (void *)PitchResult_Accept, (void *)PitchResult_Cancel, (void *)PitchResult_MoveUp, (void *)PitchResult_MoveDown,
    (void *)PitchResult_MoveLeft, (void *)PitchResult_MoveRight, (void *)PitchResult_OnPreviousTab, (void *)PitchResult_OnNextTab, (void *)PitchZoneResult_SwitchTeam,
    (void *)PitchZoneResult_ShowTeam, (void *)PitchZoneResult_ShowPitcher, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
