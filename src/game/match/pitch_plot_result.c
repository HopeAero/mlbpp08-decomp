/* Functions from 0x001A679C to 0x001AC444 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V1AC60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
class Item1AC33C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32 a); };
#pragma cplusplus reset

extern void BoxScoreTable_Update(void);
extern void *lbl_1_data_40014[];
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
extern void *lbl_1_data_40050[];
extern void *lbl_1_data_400C8[];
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
extern u8 lbl_1_data_3FE08[];
extern void *lbl_1_data_40108[];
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

#pragma dont_inline reset

extern void PitchResult_Init(void *);
extern void PitchResult_SwitchTeam(void);
extern void Match_SwitchMenuSide(void);
extern void PitchTypeCounter_Release(void *);
extern void PitchResult_Release(void *);

#pragma cplusplus on
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void *PitchResult_GetPartsPane(void *arg0);
extern u8 lbl_1_data_3FDF8[];
extern u8 lbl_1_data_3FDF0[];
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

#pragma ppc_iro_level reset
#pragma cplusplus reset


#pragma dont_inline on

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

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

void *PitchMark_Create(void *arg0, s32 arg1, s32 arg2) {
    Picture_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_400C8);
    *(s32 *)((u8 *)arg0 + 0xF4) = arg2;
    *(s32 *)((u8 *)arg0 + 0xF8) = arg1;
    *(f32 *)((u8 *)arg0 + 0xFC) = 0.0f;
    *(f32 *)((u8 *)arg0 + 0x100) = 0.0f;
    PitchMark_LoadPicture(arg0);
    return arg0;
}
#pragma dont_inline reset

extern void Picture_Destroy(void*, int);
extern void Memory_Delete(void*);
void* PitchMark_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { Picture_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *PitchMark_New(void *arg0, s32 arg1, s32 arg2) {
    void *obj = Memory_New(0x110);
    if (obj != 0) {
        obj = PitchMark_Create(obj, arg1, arg2);
    }
    Screen_AttachNode(obj, arg0);
    return obj;
}

extern s32 gPitchMarkPictures[][6];
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void *Memory_New(s32);
extern void Screen_AttachNode(void *, void *);
extern void PitchTypeRow_Build(void *);
extern void *PitchTypeRow_Create(void *);
void PitchMark_TickBlink(void) {
    gPitchMarkBlinkCount++;
}

void PitchMark_LoadPicture(void *arg0) {
    Picture_SetAutoPos(arg0, 0);
    Picture_Load(arg0, 0x8DE, gPitchMarkPictures[*(s32 *)((char *)arg0 + 0xF4)][*(s32 *)((char *)arg0 + 0xF8)]);
}

void PitchMark_Blink(void *arg0) {
    Node_SetAlpha(arg0, 1.0f);
    if (gPitchMarkBlinkCount & 8) {
        ((struct Obj7FC4 *)arg0)->vf10(0);
    } else {
        ((struct Obj7FC4 *)arg0)->vf10(1);
    }
}

#pragma dont_inline on
void PitchMark_SetType(void *arg0, s32 arg1, s32 arg2) {
    PitchMark_SetDirection(arg0, *(s32 *)((char *)gPitchMarkDirections + arg2 * 0x74 + (u8)arg1 * 4));
}
#pragma dont_inline reset

#pragma dont_inline on
void PitchMark_SetDirection(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0xF8) = arg1;
    PitchMark_LoadPicture(arg0);
}
#pragma dont_inline reset

extern void Node_SetAlpha(void *, f32);
extern void *Picture_Create(void *);
extern void PitchMark_LoadPicture(void *);
extern void PitchMark_SetDirection(void *, s32);
extern u32 gPitchMarkBlinkCount;
extern void *lbl_1_data_4008C[];
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg0) {
    f32 *pos = (f32 *)arg0;
    pos[0] = pos[1] = pos[2] = 0.0f;
    pos[3] = 1.0f;
}
#pragma cplusplus reset

__declspec(section ".rodata") s32 gPitchMarkDirections[] = {
    0, 0, 0, 1, 1, 1, 2, 2, 2, 2, 2, 2,
    3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 5,
    5, 5, 0, 0, 0, 0, 0, 0, 5, 5, 5, 4,
    4, 4, 4, 4, 4, 3, 3, 3, 3, 3, 3, 3,
    3, 2, 2, 2, 1, 1, 1, 0, 0, 0, 0, 0,
    1, 2, 3, 4, 5, 0, 1, 2, 3, 4, 5, 0,
};
void *PitchTypeRow_Create(void *arg0) {
    Picture_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_4008C);
    *(s32 *)((char *)arg0 + 0xF4) = 0;
    *(s32 *)((char *)arg0 + 0xF8) = 0;
    *(s32 *)((char *)arg0 + 0xFC) = 0;
    return arg0;
}

void *PitchTypeRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_4008C);
        if (*(void **)((char *)arg0 + 0xF4) != 0) {
            if (*(void **)((char *)arg0 + 0xF4) != 0) {
                (*(struct ObjVt08 **)((char *)arg0 + 0xF4))->vf08(1);
            }
            *(void **)((char *)arg0 + 0xF4) = 0;
        }
        if (*(void **)((char *)arg0 + 0xF8) != 0) {
            if (*(void **)((char *)arg0 + 0xF8) != 0) {
                (*(struct ObjVt08 **)((char *)arg0 + 0xF8))->vf08(1);
            }
            *(void **)((char *)arg0 + 0xF8) = 0;
        }
        if (*(void **)((char *)arg0 + 0xFC) != 0) {
            if (*(void **)((char *)arg0 + 0xFC) != 0) {
                (*(struct ObjVt08 **)((char *)arg0 + 0xFC))->vf08(1);
            }
            *(void **)((char *)arg0 + 0xFC) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *PitchPlotResult_Create(void *);
extern void Task_Start(void *, void *, s32);
#pragma dont_inline on
void *PitchTypeRow_New(void *arg0) {
    void *obj = Memory_New(0x100);
    if (obj != 0) {
        obj = PitchTypeRow_Create(obj);
    }
    Screen_AttachNode(obj, arg0);
    PitchTypeRow_Build(obj);
    return obj;
}

extern s32 lbl_1_data_3FF84;
extern s32 lbl_1_data_3FF88[];
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void *PitchMark_New(void *, s32, s32);
void PitchTypeRow_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Picture_Load(arg0, 0x8DE, lbl_1_data_3FF84);
    *(void **)(p + 0xF4) = Picture_AddFromFile(arg0, 0x8DE, PitchResult_GetTypePicture(1), lbl_1_data_3FF88[0]);
    *(void **)(p + 0xF8) = PitchMark_New(arg0, 0, 0);
    Layout_LoadPoint(pos, 0x8DE, (void *)0x4006CB30);
    Pane_SetPosXY(*(void **)(p + 0xF8), pos[0], pos[1]);
    Pane_SetRoot(*(void **)(p + 0xF8), 0);
    *(void **)(p + 0xFC) = NumberText_Create(arg0, 1, 0x10);
    NumberText_SetColor(*(void **)(p + 0xFC), 0);
    NumberText_SetAlign(*(void **)(p + 0xFC), 1);
    Layout_LoadPoint(pos, 0x8DE, (void *)0x4006CB34);
    Pane_SetPosXY(*(void **)(p + 0xFC), pos[0], pos[1]);
    Pane_SetRoot(*(void **)(p + 0xFC), 0);
    NumberText_SetValue(*(void **)(p + 0xFC), 0, 1, 0);
}

void PitchTypeRow_SetType(void *arg0, s32 arg1) {
    Picture_SetAutoPos(*(void **)((char *)arg0 + 0xF4), 0);
    Picture_Load(*(void **)((char *)arg0 + 0xF4), 0x8DE, PitchResult_GetTypePicture(arg1));
}

void PitchTypeRow_SetCount(void *arg0, s32 arg1) {
    if (arg1 > 999) {
        arg1 = 999;
    }
    NumberText_SetValue(*(void **)((char *)arg0 + 0xFC), arg1, 1, 0);
}

void *PitchTypeTable_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_40050);
    *(s32 *)((char *)arg0 + 0xDC) = 0;
    *(s32 *)((char *)arg0 + 0xE0) = 0;
    *(s32 *)((char *)arg0 + 0xE4) = 0;
    *(s32 *)((char *)arg0 + 0xE8) = 0;
    *(s32 *)((char *)arg0 + 0xEC) = 0;
    *(s32 *)((char *)arg0 + 0xF0) = 0;
    *(s32 *)((char *)arg0 + 0xF4) = 0;
    *(s32 *)((char *)arg0 + 0xF8) = 0;
    *(s32 *)((char *)arg0 + 0xFC) = 0;
    *(s32 *)((char *)arg0 + 0x100) = 0;
    *(s32 *)((char *)arg0 + 0x104) = 0;
    *(s32 *)((char *)arg0 + 0x108) = 0;
    return arg0;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
void *PitchTypeTable_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        *(void **)arg0 = ((u8 *)lbl_1_data_40050);
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            if (*(void **)((u8 *)arg0 + off + 0xDC) != 0) {
                if (*(void **)((u8 *)arg0 + off + 0xDC) != 0) {
                    (*(struct ObjVt08 **)((u8 *)arg0 + off + 0xDC))->vf08(1);
                }
                *(void **)((u8 *)arg0 + off + 0xDC) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *PitchTypeTable_New(void *arg0) {
    void *obj = Memory_New(0x110);
    if (obj != 0) {
        obj = PitchTypeTable_Create(obj);
    }
    Screen_AttachNode(obj, arg0);
    PitchTypeTable_Build(obj);
    return obj;
}

void PitchTypeTable_Build(void *arg0) {
    u8 *p;
    int v;
    int i;
    p = arg0;
    for (i = 0, v = 0; i < 12; i++, p += 4, v += 21) {
        *(void **)(p + 0xDC) = PitchTypeRow_New(arg0);
        Pane_SetRoot(*(void **)(p + 0xDC), 0);
        Pane_SetPosXY(*(void **)(p + 0xDC), lbl_1_rodata_141F8, v);
    }
}

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
void *PitchTypeTable_GetRow(void *arg0, s32 arg1) {
    return ((void **)((char *)arg0 + 0xDC))[arg1];
}

void *PitchReplayPanel_Create(void *arg0, void *arg1) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_40014);
    *(s32 *)((char *)arg0 + 0xDC) = 0;
    *(s32 *)((char *)arg0 + 0xF0) = 0;
    *(s32 *)((char *)arg0 + 0xF4) = 0;
    *(s32 *)((char *)arg0 + 0xF8) = 0;
    *(s32 *)((char *)arg0 + 0xE0) = 0;
    *(s32 *)((char *)arg0 + 0xE4) = 0;
    *(s32 *)((char *)arg0 + 0x104) = 0;
    *(s32 *)((char *)arg0 + 0x108) = 0;
    *(s32 *)((char *)arg0 + 0xFC) = 0;
    *(s32 *)((char *)arg0 + 0xE8) = 0;
    *(s32 *)((char *)arg0 + 0x100) = 0;
    *(s32 *)((char *)arg0 + 0xEC) = 0;
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class Part1A8644 { public: virtual ~Part1A8644(); };
/* Destructor: frees every part, then the members and the base class. */
extern "C" void *PitchReplayPanel_Destroy(void *self, s32 flag) {
    Part1A8644 *none1;
    s32 off1;
    s32 i1;
    u8 *part;
    if (self != 0) {
        *(void **)self = ((u8 *)lbl_1_data_40014);
        if (*(Part1A8644 **)((u8 *)self + 0xDC) != 0) {
            delete *(Part1A8644 **)((u8 *)self + 0xDC);
            *(Part1A8644 **)((u8 *)self + 0xDC) = 0;
        }
        if (*(Part1A8644 **)((u8 *)self + 0xF0) != 0) {
            delete *(Part1A8644 **)((u8 *)self + 0xF0);
            *(Part1A8644 **)((u8 *)self + 0xF0) = 0;
        }
        if (*(Part1A8644 **)((u8 *)self + 0xF4) != 0) {
            delete *(Part1A8644 **)((u8 *)self + 0xF4);
            *(Part1A8644 **)((u8 *)self + 0xF4) = 0;
        }
        if (*(Part1A8644 **)((u8 *)self + 0xF8) != 0) {
            delete *(Part1A8644 **)((u8 *)self + 0xF8);
            *(Part1A8644 **)((u8 *)self + 0xF8) = 0;
        }
        if (*(Part1A8644 **)((u8 *)self + 0xE0) != 0) {
            delete *(Part1A8644 **)((u8 *)self + 0xE0);
            *(Part1A8644 **)((u8 *)self + 0xE0) = 0;
        }
        if (*(Part1A8644 **)((u8 *)self + 0xE4) != 0) {
            delete *(Part1A8644 **)((u8 *)self + 0xE4);
            *(Part1A8644 **)((u8 *)self + 0xE4) = 0;
        }
        if (*(Part1A8644 **)((u8 *)self + 0x104) != 0) {
            delete *(Part1A8644 **)((u8 *)self + 0x104);
            *(Part1A8644 **)((u8 *)self + 0x104) = 0;
        }
        if (*(Part1A8644 **)((u8 *)self + 0x108) != 0) {
            delete *(Part1A8644 **)((u8 *)self + 0x108);
            *(Part1A8644 **)((u8 *)self + 0x108) = 0;
        }
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 2; i1++, off1 += 4) {
            part = (u8 *)self + off1;
            if (*(Part1A8644 **)(part + 0xFC) != 0) {
                delete *(Part1A8644 **)(part + 0xFC);
                part = (u8 *)self + off1;
                *(Part1A8644 **)(part + 0xFC) = none1;
            }
            if (*(Part1A8644 **)(part + 0xE8) != 0) {
                delete *(Part1A8644 **)(part + 0xE8);
                part = (u8 *)self + off1;
                *(Part1A8644 **)(part + 0xE8) = none1;
            }
        }
        Pane_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *lbl_1_data_40014[];
void *PitchReplayPanel_Create(void *, void *);
extern void PitchReplayPanel_Build(void *);
extern void PitchMark_SetType();
void *PitchReplayPanel_New(void *arg0) {
    void *obj = Memory_New(0x110);
    if (obj != 0) {
        obj = PitchReplayPanel_Create(obj, arg0);
    }
    Screen_AttachNode(obj, arg0);
    PitchReplayPanel_Build(obj);
    return obj;
}
#pragma cplusplus on
struct Vb1A88E8 { f32 x, y, z, w; };
typedef Vb1A88E8 V1A88E8 __attribute__((aligned(16)));
struct Icon1A88E8 { s32 index; u32 pos; };
struct IconSet1A88E8 { Icon1A88E8 at[2][2]; };
__declspec(section ".rodata") static IconSet1A88E8 playerIcons_1A88E8 = { { { { 0, 0x4006CB3C }, { 8, 0x4006CB6C } }, { { 1, 0x4006CB40 }, { 9, 0x4006CB70 } } } };
__declspec(section ".rodata") static IconSet1A88E8 teamIcons_1A88E8 = { { { { 4, 0x4006CB44 }, { 4, 0x4006CB74 } }, { { 5, 0x4006CB48 }, { 5, 0x4006CB78 } } } };
struct O1A88E8 { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(int, int, int); };
struct S1A88E8 {
    u8 pad0[0xDC];
    void *mDC;
    void *mE0;
    u8 padE4[4];
    void *mE8[2];
    void *mF0;
    O1A88E8 *mF4;
    O1A88E8 *mF8;
    O1A88E8 *mFC[2];
    void *m104;
    void *m108;
};
extern u32 lbl_1_data_3FF80[];
extern u32 lbl_1_rodata_14CE8;
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void Layout_LoadPoint(void *, s32, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" s32 PitchResult_GetTypePicture(s32);
extern "C" s32 Input_IsWiiRemote(s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" void ButtonIcon_SetSynced(void *, u8);
extern "C" s32 Input_GetButtonPicture(s32, s32);
extern "C" void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *PitchMark_New(void *, s32, s32);
extern "C" void PitchReplayPanel_Build(void *self) {
    u32 *d = lbl_1_data_3FF80;
    V1A88E8 pos;
    Math_ClearVec4(&pos);
    ((S1A88E8 *)self)->mDC = Picture_AddFromFile(self, 0x8de, d[7], 0);
    Layout_LoadPoint(&pos, 0x8de, (void *)0x4006CB58);
    ((S1A88E8 *)self)->mF4 = (O1A88E8 *)PlayerPlate_New(self, 1);
    Pane_SetRoot(((S1A88E8 *)self)->mF4, 0);
    Pane_SetPosXY(((S1A88E8 *)self)->mF4, pos.x, pos.y);
    ((S1A88E8 *)self)->mF4->v4C(0, 3, 6);
    Layout_LoadPoint(&pos, 0x8de, (void *)0x4006CB68);
    ((S1A88E8 *)self)->mF8 = (O1A88E8 *)PlayerPlate_New(self, 1);
    Pane_SetRoot(((S1A88E8 *)self)->mF8, 0);
    Pane_SetPosXY(((S1A88E8 *)self)->mF8, pos.x, pos.y);
    ((S1A88E8 *)self)->mF8->v4C(0, 0, 6);
    Layout_LoadPoint(&pos, 0x8de, (void *)d[5]);
    ((S1A88E8 *)self)->mF0 = Label_Add(self, 0x80, lbl_1_rodata_14CE8);
    Pane_SetRoot(((S1A88E8 *)self)->mF0, 0);
    Pane_SetX(((S1A88E8 *)self)->mF0, pos.x);
    Pane_SetY(((S1A88E8 *)self)->mF0, pos.y);
    ((S1A88E8 *)self)->mE0 = Picture_AddFromFile(self, 0x8de, PitchResult_GetTypePicture(3), 0x4006CB5C);
    IconSet1A88E8 a = playerIcons_1A88E8;
    IconSet1A88E8 b = teamIcons_1A88E8;
    s32 k = Input_IsWiiRemote(0);
    s32 i;
    for (i = 0; i < 2; i++) {
        Layout_LoadPoint(&pos, 0x8de, (void *)a.at[i][k].pos);
        ((S1A88E8 *)self)->mFC[i] = (O1A88E8 *)Screen_CreateButtonIcon(self, a.at[i][k].index);
        Pane_SetRoot(((S1A88E8 *)self)->mFC[i], 0);
        Pane_SetPosXY(((S1A88E8 *)self)->mFC[i], pos.x, pos.y);
        ((S1A88E8 *)self)->mFC[i]->v10(1);
        ButtonIcon_SetSynced(((S1A88E8 *)self)->mFC[i], 1);
        Layout_LoadPoint(&pos, 0x8de, (void *)b.at[i][k].pos);
        s32 q = Input_GetButtonPicture(b.at[i][k].index, 0);
        ((S1A88E8 *)self)->mE8[i] = Picture_AddFromFileAt(self, 0x1F, q, pos.x, pos.y);
    }
    Layout_LoadPoint(&pos, 0x8de, (void *)d[6]);
    ((S1A88E8 *)self)->m104 = NumberText_Create(self, 0, 0x10);
    Pane_SetPosXY(((S1A88E8 *)self)->m104, pos.x, pos.y);
    Pane_SetRoot(((S1A88E8 *)self)->m104, 0);
    NumberText_SetAlign(((S1A88E8 *)self)->m104, 1);
    NumberText_SetValue(((S1A88E8 *)self)->m104, 999, 1, 0);
    Layout_LoadPoint(&pos, 0x8de, (void *)0x4006CB60);
    ((S1A88E8 *)self)->m108 = PitchMark_New(self, 0, 0);
    Pane_SetRoot(((S1A88E8 *)self)->m108, 0);
    Pane_SetPosXY(((S1A88E8 *)self)->m108, pos.x, pos.y);
}
#pragma cplusplus reset


extern s32 PitchResult_GetTypePicture(s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern s32 Text_GetPlateResultWord(u8);
void ButtonIcon_SetSynced(void *arg0, u8 arg1) {
    *((u8 *)arg0 + 0x1ED) = arg1;
}

void PitchReplayPanel_SetType(void *arg0, s32 arg1) {
    Picture_SetAutoPos(*(void **)((char *)arg0 + 0xE0), 0);
    Picture_Load(*(void **)((char *)arg0 + 0xE0), 0x8DE, PitchResult_GetTypePicture(arg1));
}

void PitchReplayPanel_SetNumber(void *arg0, s32 arg1) {
    if (arg1 > 999) {
        arg1 = 999;
    }
    NumberText_SetValue(*(void **)((char *)arg0 + 0x104), arg1, 1, 0);
}

#pragma cplusplus on
extern "C" void PitchReplayPanel_SetResult(void *arg0, u16 arg1) {
    (*(ObjVt40 **)((char *)arg0 + 0xF0))->vf40(Text_GetPlateResultWord(arg1));
}
#pragma cplusplus reset

void PitchReplayPanel_SetMark(void *arg0) {
    PitchMark_SetType(*(void **)((char *)arg0 + 0x108));
}

void *PitchPlotResult_New(void *arg0) {
    void *p = Memory_New(0x3A20);
    if (p != 0) {
        p = PitchPlotResult_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

s32 PitchPath_Create(s32);
void *PitchPlotResult_Create(void *arg0) {
    s32 i;
    PitchResult_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_40108);
    __construct_array((char *)arg0 + 0x3240, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create((char *)arg0 + 0x3440);
    PitchPath_Create((s32)((char *)arg0 + 0x3A04));
    *(s32 *)((char *)arg0 + 0x3540) = 0;
    *(s32 *)((char *)arg0 + 0x3544) = 0;
    *(s32 *)((char *)arg0 + 0x3548) = 0;
    for (i = 0; i < 300; i++) {
        ((s32 *)arg0)[i + 0xD53] = 0;
    }
    *(s32 *)((char *)arg0 + 0x3A00) = 0;
    *(s32 *)((char *)arg0 + 0x39FC) = 0;
    *(u8 *)((char *)arg0 + 0x3A18) = 0;
    *(u8 *)((char *)arg0 + 0x3A19) = 0;
    *(s32 *)((char *)arg0 + 0x3A14) = 0;
    Scene_GetManager();
    if (Scene_GetPrevious() == 0x23) {
        *(u8 *)((char *)arg0 + 0x2B3C) = 1;
    }
    return arg0;
}

#pragma dont_inline reset
s32 PitchPath_Create(s32 arg0) {
    M2C_UNK PitchPath_Clear();
    PitchPath_Clear();
    return arg0;
}

M2C_UNK PitchPath_Clear(float *arg0) {
    float v = lbl_1_rodata_141F8;
    arg0[1] = v;
    arg0[0] = v;
    *(u16 *)((char *)arg0 + 0xC) = 0;
    *((u8 *)arg0 + 0xA) = 0;
    *((u8 *)arg0 + 9) = 0;
    *((u8 *)arg0 + 8) = 0;
}

void *PitchPlotResult_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((char *)arg0 + 0x3440, -1);
        __destroy_arr((char *)arg0 + 0x3240, Picture_Destroy, 0x100, 2);
        PitchResult_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *PitchPlotResult_Create(void *);
void PitchPlotResult_Init(void *arg0) { PitchResult_Init(arg0); }

#pragma cplusplus on
extern "C" void PitchPlotResult_Release(u8 *arg0) {
    u8 *self;
    s32 i;

    if (*(VObj1AAB3C **)(arg0 + 0x3540) != 0) {
        delete *(VObj1AAB3C **)(arg0 + 0x3540);
        *(VObj1AAB3C **)(arg0 + 0x3540) = 0;
    }
    if (*(VObj1AAB3C **)(arg0 + 0x3548) != 0) {
        delete *(VObj1AAB3C **)(arg0 + 0x3548);
        *(VObj1AAB3C **)(arg0 + 0x3548) = 0;
    }
    if (*(VObj1AAB3C **)(arg0 + 0x3544) != 0) {
        delete *(VObj1AAB3C **)(arg0 + 0x3544);
        *(VObj1AAB3C **)(arg0 + 0x3544) = 0;
    }
    self = arg0;
    for (i = 0; i < 300; i++) {
        if (*(VObj1AAB3C **)(self + 0x354C) != 0) {
            delete *(VObj1AAB3C **)(self + 0x354C);
            *(VObj1AAB3C **)(self + 0x354C) = 0;
        }
        self += 4;
    }
    PitchResult_Release(arg0);
}
#pragma cplusplus reset

void PitchResult_Update(void *);
void PitchPlotResult_UpdateReplay(void *);
void PitchMark_TickBlink(void);
#pragma dont_inline on
void PitchPlotResult_Update(void *arg0) {
    PitchResult_Update(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x3A00) == 0) {
        ((struct ObjVtE4 *)arg0)->vfE4();
    } else if (M2C_FIELD(arg0, s32 *, 0x3A00) == 1) {
        PitchPlotResult_UpdateReplay(arg0);
    }
    PitchMark_TickBlink();
}

void PitchPlotResult_UpdateReplay(void *arg0) {
    extern void PitchPlotResult_MovePitch(void *);
    extern s32 Input_IsCancelPressed(s32);
    extern s32 Input_IsPreviousTabPressed(s32);
    extern s32 Input_IsNextTabPressed(s32);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    if (*(s32 *)((u8 *)arg0 + 0x3A14) != 0) {
        PitchPlotResult_MovePitch(arg0);
    } else if (*(u8 *)((u8 *)arg0 + 0x3A18) != 0) {
        PitchMark_Blink(*(void **)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0x3A18) * 4 + 0x354C));
    }
    if (Input_IsCancelPressed(0) != 0 || Input_IsCancelPressed(1) != 0) {
        PitchPlotResult_SetReplay(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsPreviousTabPressed(0) != 0 || Input_IsPreviousTabPressed(1) != 0) {
        if (PitchPlotResult_ShowPreviousPitch(arg0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsNextTabPressed(0) != 0 || Input_IsNextTabPressed(1) != 0) {
        if (PitchPlotResult_ShowNextPitch(arg0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}

#pragma dont_inline reset
void *PitchReplayPanel_GetNumber(void *arg0);
s32 PitchReplayPanel_GetResultLabel(void *arg0);
void PitchReplayPanel_SetNumber(void *, s32);
#pragma cplusplus on
extern "C" u16 Match_CountPitchLog(void *);
extern "C" void *Match_GetPitchLogEntry(void *, s32);
extern "C" s32 PitchPlotResult_IsPitcherChosen(void *, u8 *);
extern "C" s32 PitchPlotResult_IsResultChosen(void *, u8 *);
static inline void HideItems_1A94E0(void *arg0) {
    s32 i;
    for (i = 0; i < 300; i++) {
        (*(Item1AC33C **)((u8 *)arg0 + i * 4 + 0x354C))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PitchPlotResult_ShowPitchInfo(void *arg0);
extern "C" void Sound_PlayEffect(void *, s32);
struct V1A9218 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct S1A9218 {
    u8 p0[0x354C];
    V1A9218 *spr[(0x3A04 - 0x354C) / 4];
    f32 x, y;
    s8 dx, dy;
    u8 count;
    u16 key;
    s32 state;
    u8 cur;
    u8 wait;
};
extern "C" void *Engine_GetSound(void);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void PitchPlotResult_MovePitch(S1A9218 *self) {
    f32 x, y;
    if (self->wait != 0) {
        self->wait--;
        return;
    }
    if (self->count == 0 || self->state == 2) {
        x = self->x;
        y = self->y;
        if (self->state == 1) {
            u16 r = PitchPlotResult_ClassifyResult(self, self->key);
            if ((r & 1) || (r & 2)) {
                Sound_PlayEffect(Engine_GetSound(), 0x2002);
            } else if (r & 4) {
                Sound_PlayEffect(Engine_GetSound(), 0x200C);
            } else if (r & 0x10) {
                Sound_PlayEffect(Engine_GetSound(), 0x2003);
            } else if (r & 8) {
                Sound_PlayEffect(Engine_GetSound(), 0x200D);
            } else {
                s32 t = self->key & 0x7FFF;
                if ((u32)(t - 0x88) <= 1) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2002);
                } else if (t == 0x22 || t == 0x1F) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2002);
                } else if (t == 0x20) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2017);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x200C);
                }
            }
        }
        self->state = 0;
        PitchPlotResult_ShowPitchInfo(self);
    } else {
        s32 n = self->count;
        x = self->x + n * self->dx;
        y = self->y - n * self->dy;
        self->count = n - 1;
    }
    Pane_SetPosXY(self->spr[self->cur], x, y);
    self->spr[self->cur]->vf10(1);
    Node_SetAlpha(self->spr[self->cur], lbl_1_rodata_141FC);
}
#pragma cplusplus reset

#pragma cplusplus on
struct V1A9454 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void PitchPlotResult_ShowPitchInfo(void *arg0) {
    ((V1A9454 *)PitchReplayPanel_GetNumber(M2C_FIELD(arg0, void **, 0x3544)))->vf10(1);
    ((V1A9454 *)PitchReplayPanel_GetResultLabel(M2C_FIELD(arg0, void **, 0x3544)))->vf10(1);
    PitchReplayPanel_SetNumber(M2C_FIELD(arg0, void **, 0x3544), M2C_FIELD(arg0, u8 *, 0x3A18));
    PitchReplayPanel_SetResult(M2C_FIELD(arg0, void **, 0x3544), (u8)M2C_FIELD(arg0, u16 *, 0x3A10));
}
#pragma cplusplus reset

void *PitchReplayPanel_GetNumber(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x104);
}

s32 PitchReplayPanel_GetResultLabel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF0);
}

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
extern "C" void PitchPlotResult_ShowMarks(void *arg0, f32 f) {
    HideItems_1A94E0(arg0);
    u16 n = Match_CountPitchLog(((ObjVtE4 *)arg0)->vfDC());
    for (s32 i = 1; i <= n; i++) {
        u8 *entry = (u8 *)Match_GetPitchLogEntry(((ObjVtE4 *)arg0)->vfDC(), i);
        if (PitchPlotResult_IsPitcherChosen(arg0, entry) != 0 && PitchPlotResult_IsResultChosen(arg0, entry) != 0) {
            (*(Item1AC33C **)((u8 *)arg0 + i * 4 + 0x354C))->vf10(1);
            Node_SetAlpha(*(void **)((u8 *)arg0 + i * 4 + 0x354C), f);
        }
    }
}
#pragma pop
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void PitchPlotResult_HideMarks(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 300; i++) {
        (*(Item1AC33C **)(p + 0x354C))->vf10(0);
        p += 4;
    }
    M2C_FIELD(arg0, s32 *, 0x3A14) = 0;
    M2C_FIELD(arg0, u8 *, 0x3A18) = 0;
}
#pragma cplusplus reset
#pragma opt_common_subs off
#pragma c99 on
#pragma use_lmw_stmw on
#pragma cplusplus on
struct VS1A965C { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1A965C { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct VM1A965C { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };
extern "C" void PitchReplayPanel_SetType(void *arg0, s32 arg1);
extern "C" void PitchReplayPanel_SetMark(void *arg0);
extern "C" s32 PitchPath_Clear(float *arg0);
extern "C" s32 PitchReplayPanel_GetPitcherPlate(void *arg0);
extern "C" s32 PitchReplayPanel_GetBatterPlate(void *arg0);
extern "C" void PitchPlotResult_GetBreakStep(void *arg0, u8 arg1, s32 arg2, u8 *arg3, u8 *arg4);
extern "C" s32 Player_GetThrowingHand(void *);
extern "C" s32 Player_GetPitchType(void *, s32);
extern "C" s32 Match_GetSide(s32);
extern "C" f32 Pane_GetX(void *);
extern "C" f32 Pane_GetY(void *);
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct R65 { u8 pad[0x2C]; } R65;
static inline void call803C_r1A965C(void *w, s32 k, s32 r) { PitchMark_SetType(w, (u8)k, (u8)r); }
static inline void callA8B8(void *w, s32 k, s32 r, u8 *a, u8 *b) { PitchPlotResult_GetBreakStep(w, (u8)k, (u8)r, a, b); }
static inline void call8D4C(void *w, s32 k, s32 r) { ((void (*)(void *, s32, s32))PitchReplayPanel_SetMark)(w, (u8)k, (u8)r); }
static inline s32 dc65(void *p) { return ((VS1A965C *)p)->vDC(); }
static inline void v44_65(void *p, void *a) { ((VM1A965C *)p)->v44(a); }
#pragma cplusplus reset
#pragma use_lmw_stmw on
void PitchPlotResult_StartPitch(void *__restrict self, u8 *__restrict d, s32 idx, s32 flag) {
    ((u8 *)self)[0x3A18] = idx;
    if (flag) {
        *(s32 *)((u8 *)self + 0x3A14) = 1;
        ((u8 *)self)[0x3A19] = 20;
    } else {
        *(s32 *)((u8 *)self + 0x3A14) = 2;
        ((u8 *)self)[0x3A19] = 0;
    }
    void *a;
    void *b;
    s32 k;
    u8 *q;
    a = *(void **)((u8 *)&((R65 *)Match_GetSide(dc65(self)))[d[0]] + 0x104);
    v44_65((void *)PitchReplayPanel_GetPitcherPlate(*(void **)((u8 *)self + 0x3544)), a);
    b = *(void **)((u8 *)&((R65 *)Match_GetSide(!dc65(self)))[d[1]] + 0x104);
    v44_65((void *)PitchReplayPanel_GetBatterPlate(*(void **)((u8 *)self + 0x3544)), b);
    k = Player_GetPitchType(a, d[2]);
    PitchReplayPanel_SetType(*(void **)((u8 *)self + 0x3544), (u8)k);
    call8D4C(*(void **)((u8 *)self + 0x3544), k, Player_GetThrowingHand(a));
    ((void (*)(void *))PitchPath_Clear)((u8 *)self + 0x3A04);
    q = (u8 *)self + idx * 4;
    *(f32 *)((u8 *)self + 0x3A04) = Pane_GetX(*(void **)(q + 0x354C));
    f32 y = Pane_GetY(*(void **)(q + 0x354C));
    u8 t = d[4];
    *(f32 *)((u8 *)self + 0x3A08) = y;
    ((u8 *)self)[0x3A0E] = t;
    callA8B8(self, k, Player_GetThrowingHand(a), (u8 *)self + 0x3A0C, (u8 *)self + 0x3A0D);
    *(u16 *)((u8 *)self + 0x3A10) = *(u16 *)(d + 6);
    call803C_r1A965C(*(void **)(q + 0x354C), k, Player_GetThrowingHand(a));
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma inline_depth(smart)
#pragma c99 reset
#pragma dont_inline reset
#pragma opt_common_subs reset


s32 PitchReplayPanel_GetPitcherPlate(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF8);
}

s32 PitchReplayPanel_GetBatterPlate(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF4);
}

#pragma cplusplus on
extern "C" void PitchMark_ReturnToPlace(void *arg0);
extern "C" void PitchPlotResult_StartPitch(void *arg0, u8 *arg1, s32 arg2, s32 arg3);
extern "C" void *Engine_GetSound();
extern "C" void Sound_PlayEffect(void *arg0, s32 arg1);
extern "C" s32 PitchPlotResult_ShowNextPitch(void *arg0) {
    Item1AC33C *item;
    s32 count;
    s32 i;
    s32 found;
    u8 *entry;

    if (((u8 *)arg0)[0x3A18] != 0) {
        item = *(Item1AC33C **)((u8 *)arg0 + ((u8 *)arg0)[0x3A18] * 4 + 0x354C);
        item->vf10(1);
        Node_SetAlpha(item, lbl_1_rodata_14368);
        PitchMark_ReturnToPlace(item);
        PitchPlotResult_ShowPitchInfo(arg0);
    }
    found = 0;
    count = Match_CountPitchLog(((ObjVtE4 *)arg0)->vfDC());
    for (i = ((u8 *)arg0)[0x3A18] + 1; i <= count; i++) {
        entry = (u8 *)Match_GetPitchLogEntry(((ObjVtE4 *)arg0)->vfDC(), i);
        if (PitchPlotResult_IsPitcherChosen(arg0, entry) != 0 && PitchPlotResult_IsResultChosen(arg0, entry) != 0) {
            found = 1;
            break;
        }
    }
    if (found != 0) {
        PitchPlotResult_StartPitch(arg0, entry, i, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else {
        PitchPlotResult_SetReplay(arg0, 0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

void PitchMark_ReturnToPlace(void *arg0) {
    Pane_SetPosXY(arg0, M2C_FIELD(arg0, f32 *, 0xFC), M2C_FIELD(arg0, f32 *, 0x100));
}

#pragma cplusplus on
extern "C" void PitchMark_ReturnToPlace(void *);
extern "C" void *Match_GetPitchLogEntry(void *, s32);
extern "C" s32 PitchPlotResult_IsPitcherChosen(void *, u8 *);
extern "C" s32 PitchPlotResult_IsResultChosen(void *, u8 *);
extern "C" void PitchPlotResult_StartPitch(void *, u8 *, s32, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 PitchPlotResult_ShowPreviousPitch(void *arg0) {
    s32 i;
    s32 found;
    u8 *entry;

    if (((u8 *)arg0)[0x3A18] != 0) {
        (*(Item1AC33C **)((u8 *)arg0 + ((u8 *)arg0)[0x3A18] * 4 + 0x354C))->vf10(0);
        PitchMark_ReturnToPlace(*(void **)((u8 *)arg0 + ((u8 *)arg0)[0x3A18] * 4 + 0x354C));
        PitchPlotResult_ShowPitchInfo(arg0);
        if (((u8 *)arg0)[0x3A18] == 1) {
            PitchPlotResult_SetReplay(arg0, 0);
            return 1;
        }
        i = ((u8 *)arg0)[0x3A18] - 1;
    } else {
        i = *(s32 *)((u8 *)arg0 + 0x39FC);
    }
    found = 0;
    for (; i > 0; i--) {
        entry = (u8 *)Match_GetPitchLogEntry(((ObjVtE4 *)arg0)->vfDC(), i);
        if (PitchPlotResult_IsPitcherChosen(arg0, entry) != 0 && PitchPlotResult_IsResultChosen(arg0, entry) != 0) {
            found = 1;
            break;
        }
    }
    if (found != 0) {
        PitchPlotResult_StartPitch(arg0, entry, i, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else {
        PitchPlotResult_SetReplay(arg0, 0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

typedef struct {
    s32 index;
    u32 resource;
} Resource1A88E8;



__declspec(section ".rodata") f32 lbl_1_rodata_14368 = 0.5f;
__declspec(section ".rodata") U16x7 lbl_1_rodata_1436C = {
    {0, 0x8000, 1, 2, 4, 8, 0x10}
};

u8 PitchPlotResult_GetChosenLine(void *arg0);
u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
s32 PitchResult_GetChosenResult(void *arg0);
u16 PitchPlotResult_ClassifyResult(void *arg0, u16 arg1);
s32 PitchPlotResult_IsPitcherChosen(void *arg0, u8 *arg1) {
    u8 n = PitchPlotResult_GetChosenLine(arg0);
    u8 r;
    if (n == 0) {
        return 1;
    }
    r = PitchResult_GetPitcherRow(arg0, n - 1);
    return *arg1 == r;
}

u8 PitchPlotResult_GetChosenLine(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3128) + M2C_FIELD(arg0, s32 *, 0x3124);
}

s32 PitchPlotResult_IsResultChosen(void *arg0, u8 *arg1) {
    u16 mask[7];
    const u16 *p = lbl_1_rodata_1436C.v;
    u16 v;
    mask[0] = *p++;
    mask[1] = *p++;
    mask[2] = *p++;
    mask[3] = *p++;
    mask[4] = *p++;
    mask[5] = *p++;
    mask[6] = *p;
    if (PitchResult_GetChosenResult(arg0) == 0) {
        return 1;
    }
    v = PitchPlotResult_ClassifyResult(arg0, *(u16 *)(arg1 + 6));
    return (v & mask[PitchResult_GetChosenResult(arg0)]) != 0;
}

void PitchPlotResult_OnPreviousTab(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x3A00) == 0) {
        PitchPlotResult_SetReplay(arg0, 1);
        PitchPlotResult_ShowMarks(arg0, lbl_1_rodata_14368);
        PitchPlotResult_ShowPreviousPitch(arg0);
    }
}

void PitchPlotResult_OnNextTab(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x3A00) == 0) {
        PitchPlotResult_SetReplay(arg0, 1);
        PitchPlotResult_HideMarks(arg0);
        PitchPlotResult_ShowNextPitch(arg0);
    }
}

int PitchPlotResult_SelectOption(void *arg0) {
    ((struct ObjVtC0 *)arg0)->vfC0(0x24, 2);
    return 1;
}

int PitchPlotResult_GoBack(void *arg0) {
    ((struct ObjVtC0 *)arg0)->vfC0(0x22, 2);
    return 1;
}

int PitchPlotResult_SwitchTeam(void *arg0) {
    PitchResult_SwitchTeam();
    Match_SwitchMenuSide();
    ((struct ObjVtC0 *)arg0)->vfC0(0x23, 2);
    return 1;
}
#pragma cplusplus on
#pragma opt_propagation off
struct O1A9D58 { virtual void v08(); virtual void v0C(); virtual void v10(int); u8 pad[0xFC]; };
struct S1A9D58 { u8 pad0[0x3240]; O1A9D58 obj[2]; u8 gfx[0x100]; void *h; };
struct D1A9D58 { u32 v[2]; };
extern u32 lbl_1_data_3FF80[];
extern "C" void PitchResult_BuildParts(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddHelpButtonPicture(void *, s32, s32);
extern "C" void Screen_AddHelpLabel(void *, s32, s32, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *PitchResult_GetPartsPane(void *);
extern "C" void PitchPlotResult_BuildTypeTable(void *);
extern "C" void PitchPlotResult_BuildReplayPanel(void *);
extern "C" void PitchPlotResult_BuildMarks(u8 *);
extern "C" void PitchPlotResult_SetReplay(void *, int);
extern "C" void PitchPlotResult_BuildParts(S1A9D58 *self) {
    u32 *d = lbl_1_data_3FF80;
    PitchResult_BuildParts(self);
    Screen_AddHelpItem(self, 2);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 10);
    Screen_AddHelpButtonPicture(self, 4, 0);
    Screen_AddHelpLabel(self, 5, 0x8de, d[8]);
    Screen_AddPicture(self, 0x7cb, d[0], 0xc);
    self->h = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->h, 0x8de, 0x4006E964);
    SurfBuilder_AddGroup(self->h, 0x8de, 0x4006E39C);
    Screen_AttachNode(self->gfx, PitchResult_GetPartsPane(self));
    Pane_SetRoot(self->gfx, 0);
    Picture_SetData(self->gfx, SurfBuilder_Build(self->h, 1));
    D1A9D58 ids = *(D1A9D58 *)&d[3];
    s32 i;
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->obj[i], PitchResult_GetPartsPane(self));
        Pane_SetRoot(&self->obj[i], 0);
        Picture_Load(&self->obj[i], 0x8de, ids.v[i]);
        self->obj[i].v10(0);
    }
    PitchPlotResult_BuildTypeTable(self);
    PitchPlotResult_BuildReplayPanel(self);
    PitchPlotResult_BuildMarks((u8 *)self);
    PitchPlotResult_SetReplay(self, 0);
}

#pragma opt_propagation reset
#pragma cplusplus reset


void PitchPlotResult_ShowTeam(void *arg0) {
    PitchResult_ShowTeam(arg0);
    PitchPlotResult_ShowMarks(arg0, lbl_1_rodata_141FC);
    PitchPlotResult_FillTeamTypes(arg0);
}

extern void PitchResult_ShowPitcher(void *);
extern void PitchPlotResult_ShowMarks(void *, f32);
extern void PitchPlotResult_FillPitcherTypes(u8 *);
void PitchPlotResult_ShowPitcher(void *arg0, s32 arg1) {
    PitchResult_ShowPitcher(arg0);
    PitchPlotResult_ShowMarks(arg0, lbl_1_rodata_141FC);
    ((void (*)(void *, s32))PitchPlotResult_FillPitcherTypes)(arg0, arg1);
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct VS1A9F98 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1A9F98 { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct VM1A9F98 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };
extern "C" s32 PitchResult_GetPitcherCount(void *);
extern "C" u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
extern "C" s32 PitchResult_GetChosenResult(void *arg0);
extern "C" void PitchTypeRow_SetCount(void *arg0, s32 arg1);
extern "C" void *PitchTypeTable_GetRow(void *arg0, s32 arg1);
extern "C" void PitchTypeRow_ShowType(void *arg0, int arg1);
extern "C" void PitchTypeRow_SetDirection(void *arg0);
extern "C" u8 *Match_GetPitchTypeStats(s32, s32, s32, s32, s32, s32);
struct B1A9F98 { u8 b[14]; };
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 addB(u8 x, u8 y) {
    return x + y;
}
void PitchPlotResult_FillTeamTypes(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    s32 i = 0;
    u8 *self = arg0;
    B1A9F98 buf = { { 0 } };
    for (i = 0; i < PitchResult_GetPitcherCount(self); i++) {
        s32 m = PitchResult_GetChosenResult(self);
        s32 n = ((s32 (*)(void *, s32))PitchResult_GetPitcherRow)(self, i);
        u8 *p = Match_GetPitchTypeStats(((VS1A9F98 *)self)->vDC(), (u8)n, m, 0, 0, 0);
        for (s32 j = 0; j < 14; j++) {
            buf.b[j] += p[j];
        }
    }
    buf.b[1] = addB(addB(buf.b[1], buf.b[13]), buf.b[0]);
    u8 *q = buf.b;
    for (s32 k = 0; k < 12; k++, q++) {
        VW1A9F98 *w = (VW1A9F98 *)PitchTypeTable_GetRow(*(void **)(self + 0x3548), k);
        w->v10(1);
        PitchTypeRow_ShowType(w, 0);
        ((void (*)(void *, s32))PitchTypeRow_SetDirection)(w, k % 6);
        PitchTypeRow_SetCount(w, q[1]);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern void Layout_LoadPoint(void *, s32, void *);
extern void *PitchResult_GetPartsPane(void *);
extern void *PitchTypeTable_New();
extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_SetRoot(void *, s32);
extern void Math_ClearVec4(void *);
void PitchTypeRow_ShowType(void *arg0, int arg1) {
    (*(struct Obj7FC4 **)((char *)arg0 + 0xF4))->vf10(arg1);
}

void PitchTypeRow_SetDirection(void *arg0) {
    void PitchMark_SetDirection();
    PitchMark_SetDirection(M2C_FIELD(arg0, void **, 0xF8));
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct VS1AA1C8 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1AA1C8 { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct VM1AA1C8 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };
extern "C" u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
extern "C" void PitchResult_MirrorCounts(void *, void *);
extern "C" s32 PitchResult_GetChosenResult(void *arg0);
extern "C" void PitchTypeRow_SetType(void *arg0, s32 arg1);
extern "C" void PitchTypeRow_SetCount(void *arg0, s32 arg1);
extern "C" void *PitchTypeTable_GetRow(void *arg0, s32 arg1);
extern "C" void PitchTypeRow_ShowType(void *arg0, int arg1);
extern "C" void PitchTypeRow_SetMark(void *arg0);
struct Abilities1AA370 { u8 rank[14]; };
extern "C" struct Abilities1AA370 PitchCounts_Copy(const struct Abilities1AA370 *src);
extern "C" s32 Player_GetThrowingHand(void *);
extern "C" s32 Player_GetPitchType(void *, s32);
extern "C" s32 Match_GetSide(s32);
extern "C" u8 *Match_GetPitchTypeStats(s32, s32, s32, s32, s32, s32);
struct E1AA1C8 { u8 h[0x104]; struct { void *p; u8 b[0x28]; } e[4]; };
struct B1AA1C8 { u8 b[14]; };
static inline void call368(void *w, s32 k, s32 r) {
    ((void (*)(void *, s32, s32))PitchTypeRow_SetMark)(w, (u8)k, (u8)r);
}
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void PitchPlotResult_FillPitcherTypes(u8 *arg0) {
    u8 *self = arg0;
    s32 m;
    u8 *p;
    void *a;
    s32 n;
    s32 k;
    B1AA1C8 buf = { { 0 } };
    n = (u8)((u8 (*)(void *))PitchResult_GetPitcherRow)(self);
    p = Match_GetPitchTypeStats(((VS1AA1C8 *)self)->vDC(), n, PitchResult_GetChosenResult(self), 0, 0, 0);
    a = ((E1AA1C8 *)Match_GetSide(((VS1AA1C8 *)self)->vDC()))->e[n].p;
    ((void (*)(u8 *, u8 *))PitchCounts_Copy)(buf.b, p);
    buf.b[1] = addB(addB(buf.b[1], buf.b[13]), buf.b[0]);
    if ((u8)Player_GetThrowingHand(a)) {
        PitchResult_MirrorCounts(self, &buf);
    }
    for (s32 i = 0; i < 12; i++) {
        VW1AA1C8 *w = (VW1AA1C8 *)PitchTypeTable_GetRow(*(void **)(self + 0x3548), i);
        k = Player_GetPitchType(a, (u8)(i + 1));
        if (!(u8)k) {
            w->v10(0);
        } else {
            w->v10(1);
            PitchTypeRow_SetType(w, (u8)k);
            PitchTypeRow_ShowType(w, 1);
            call368(w, k, Player_GetThrowingHand(a));
            PitchTypeRow_SetCount(w, buf.b[i + 1]);
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma inline_depth(smart)


void PitchTypeRow_SetMark(void *arg0) {
    void PitchMark_SetType();
    PitchMark_SetType(M2C_FIELD(arg0, void **, 0xF8));
}

#pragma use_lmw_stmw on
#pragma push
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
struct Abilities1AA370 PitchCounts_Copy(const struct Abilities1AA370 *src) {
    return *src;
}
#pragma pop
#pragma use_lmw_stmw reset
void PitchPlotResult_BuildTypeTable(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x8DE, (void *)0x4006CAF0);
    PitchResult_GetPartsPane(arg0);
    M2C_FIELD(arg0, void **, 0x3548) = PitchTypeTable_New();
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x3548), pos[0], pos[1]);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x3548), 0);
}

void PitchPlotResult_BuildReplayPanel(void *arg0) {
    M2C_FIELD(arg0, void **, 0x3544) = PitchReplayPanel_New(PitchResult_GetPartsPane(arg0));
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x3544), 0);
}
extern void PitchPlotResult_CalcMarkPlace(void *arg0, f32 *outX, f32 *outY, f32 x, f32 y);
#pragma cplusplus on
struct VS1AA4AC { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1AA4AC { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct VM1AA4AC { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };
extern "C" void *PitchResult_GetPartsPane(void *arg0);
extern "C" void *PitchMark_New(void *arg0, s32 arg1, s32 arg2);
extern "C" void PitchMark_KeepPlace(void *arg0, f32 arg1, f32 arg2);
extern "C" s32 Player_GetThrowingHand(void *);
extern "C" s32 Player_GetPitchType(void *, s32);
extern "C" s32 Match_GetSide(s32);
extern "C" void *Match_GetPitchLogEntry(void *, s32);
extern "C" u16 Match_CountPitchLog(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline off
static inline void call803C(void *w, s32 k, s32 r) {
    PitchMark_SetType(w, (u8)k, (u8)r);
}
struct E1AA4AC { u8 b0; u8 b1; u8 b2; u8 pad[5]; f32 x; f32 y; };
struct O1AA4AC { u8 pad[0x354C]; void *w[300]; };
struct R1AA4AC { u8 pad[0x2C]; };
extern "C" void PitchPlotResult_BuildMarks(u8 *self) {

    for (s32 i = 0; i < 300; i++) {
        void *w = ((void *(*)(void *, s32, s32))PitchMark_New)(((void *(*)(void *))PitchResult_GetPartsPane)(self), 0, 1);
        Pane_SetRoot(w, 0);
        ((VW1AA4AC *)w)->v10(0);
        ((O1AA4AC *)self)->w[i] = w;
    }
    *(s32 *)(self + 0x39FC) = Match_CountPitchLog((void *)((VS1AA4AC *)self)->vDC());
    for (s32 i = 1; i <= *(s32 *)(self + 0x39FC); i++) {
        f32 x, y;
        void *w = ((O1AA4AC *)self)->w[i];
        E1AA4AC *e = (E1AA4AC *)Match_GetPitchLogEntry((void *)((VS1AA4AC *)self)->vDC(), i);
        PitchPlotResult_CalcMarkPlace(self, &x, &y, e->x, e->y);
        x -= 5.0f;
        y -= 5.0f;
        Pane_SetPosXY(w, x, y);
        ((void (*)(void *, f32, f32))PitchMark_KeepPlace)(w, x, y);
        ((VW1AA4AC *)w)->v10(1);
        void *a = *(void **)((u8 *)&((R1AA4AC *)Match_GetSide(((VS1AA4AC *)self)->vDC()))[e->b0] + 0x104);
        s32 k = Player_GetPitchType(a, e->b2);
        call803C(w, k, Player_GetThrowingHand(a));
    }
}
#pragma cplusplus reset
#pragma dont_inline reset


extern f32 lbl_1_rodata_14368;
extern void PitchResult_ShowTeam(void *);
extern void PitchPlotResult_FillTeamTypes(void *);
void PitchMark_KeepPlace(void *arg0, f32 arg1, f32 arg2) {
    M2C_FIELD(arg0, f32 *, 0xFC) = arg1;
    M2C_FIELD(arg0, f32 *, 0x100) = arg2;
}

#pragma cplusplus on
extern "C" void PitchPlotResult_SetReplay(void *arg0, int arg1) {
    u8 *p = (u8 *)arg0 + 0x3240;
    s32 i;
    M2C_FIELD(arg0, s32 *, 0x3A00) = arg1;
    for (i = 0; i < 2; i++) {
        ((V1A9454 *)p)->vf10(0);
        p += 0x100;
    }
    ((V1A9454 *)((u8 *)arg0 + arg1 * 0x100 + 0x3240))->vf10(1);
    (*(V1A9454 **)((u8 *)arg0 + 0x3544))->vf10(0);
    (*(V1A9454 **)((u8 *)arg0 + 0x3548))->vf10(0);
    if (arg1 == 0) {
        (*(V1A9454 **)((u8 *)arg0 + 0x3548))->vf10(1);
        PitchPlotResult_ShowMarks(arg0, lbl_1_rodata_141FC);
    } else if (arg1 == 1) {
        (*(V1A9454 **)((u8 *)arg0 + 0x3544))->vf10(1);
        PitchPlotResult_HideMarks(arg0);
        ((V1A9454 *)PitchReplayPanel_GetNumber(M2C_FIELD(arg0, void **, 0x3544)))->vf10(0);
        ((V1A9454 *)PitchReplayPanel_GetResultLabel(M2C_FIELD(arg0, void **, 0x3544)))->vf10(0);
    }
}
#pragma cplusplus reset

f32 Math_GetAbsoluteFloat(f32);
#pragma fp_contract off
void PitchPlotResult_CalcMarkPlace(void *arg0, f32 *outX, f32 *outY, f32 x, f32 y) {
    f32 sx;
    f32 sy;
    f32 px;
    f32 py;
    y *= -1.0f;
    sx = Math_GetAbsoluteFloat(-8.857142f);
    sy = Math_GetAbsoluteFloat(-9.07563f);
    px = 218.0f + x * sx;
    py = 277.0f + y * sy;
    if (px < 140.0f) {
        px = 140.0f;
    }
    if (py < 186.0f) {
        py = 186.0f;
    }
    if (px > 297.0f) {
        px = 297.0f;
    }
    if (py > 368.0f) {
        py = 368.0f;
    }
    *outX = px;
    *outY = py;
}
#pragma fp_contract reset
extern s32 Match_GetSide(s32);
extern u32 Match_GetHomeTeam(void);
extern u32 Match_GetAwayTeam(void);
extern void LineupMenu_BuildParts(void *);
extern void ResultScreen_BuildTeamCell(void *);
extern u8 gPitchBreakSteps[];
void PitchPlotResult_GetBreakStep(void *arg0, u8 arg1, s32 arg2, u8 *arg3, u8 *arg4) {
    s32 i = arg1 * 2;
    *arg3 = gPitchBreakSteps[i];
    *arg4 = gPitchBreakSteps[i + 1];
    if (arg2 == 0) {
        *arg3 = *arg3 - *arg3 * 2;
    }
}

u16 PitchPlotResult_ClassifyResult(void *arg0, u16 arg1) {
    u16 c = arg1 & 0x7FFF;
    u16 r = 0;
    if (c <= 0x1E) r = 8;
    if (c >= 0x1B && c <= 0x1E) r |= 0x10;
    if (c >= 0x40 && c <= 0x6C) r |= 4;
    if (c >= 0x24 && c <= 0x2D) r |= 4;
    if (c == 0x6D || c == 0x6E || c >= 0x21 && c <= 0x22) r = (u16)(r | 2);
    if (c == 0x6E || c == 0x8A) r = (u16)(r | 1);
    if (arg1 & 0x8000) r = (u16)(r | 0x8000);
    return r;
}

extern void *lbl_1_data_40228[];
void LineupMenu_Create(void *);
void LineupMenu_Release(void *);
void ResultScreenFlags_Init(u8 *);
void *ResultScreen_Create(void *arg0) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_40228);
    ResultScreenFlags_Init((u8 *)arg0 + 0x2B35);
    M2C_FIELD(arg0, u8 *, 0x2B3C) = 0;
    M2C_FIELD(arg0, u8 *, 0x2B34) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B38) = 0;
    return arg0;
}

void ResultScreenFlags_Init(u8 *arg0) {
    *arg0 = 0;
}

#pragma cplusplus on
extern "C" void ResultScreen_Init(void *arg0) {
    extern void LineupMenu_Init(void *);
    extern void fn_1_16070(void *, s32);
    extern void *fn_1_1B450(void *);
    extern void LineupMenuFlags_SetHeader(void *, s32);
    extern void LineupMenuFlags_SetTeamBanner(void *, s32);
    extern void LineupMenuFlags_SetControlTag(void *, s32);
    extern void fn_1_1B458(void *, s32);
    extern s32 Match_GetGameMode(void);
    extern void *Season_GetCalendar(void);
    extern s32 Season_IsRegularSeason(void *);
    extern s32 Season_IsAllStarDay(void *);
    extern s32 Life_IsPlayerInMajors(void);
    extern s32 fn_1_C4044(void);
    extern void ResultScreen_SetSeasonStats(void *, u8);

    LineupMenu_Init(arg0);
    fn_1_16070(((ObjVtD0 *)arg0)->vfD0(), 0);
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 0);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 0);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 0);
    fn_1_1B458(fn_1_1B450(arg0), 0);
    switch (Match_GetGameMode()) {
    case 1:
        if (Season_IsRegularSeason(Season_GetCalendar()) != 0 && Season_IsAllStarDay(Season_GetCalendar()) == 0) {
            ResultScreen_SetSeasonStats(arg0, 1);
        }
        break;
    case 11:
        if (Season_IsRegularSeason(Season_GetCalendar()) != 0 && Season_IsAllStarDay(Season_GetCalendar()) == 0 && Life_IsPlayerInMajors() != 0) {
            ResultScreen_SetSeasonStats(arg0, 1);
        }
        break;
    case 2:
        if (fn_1_C4044() == 0) {
            ResultScreen_SetSeasonStats(arg0, 1);
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ResultScreen_Release(void *self) {
    u8 *arg0 = (u8 *)self;
    VObj1AAB3C *o = *(VObj1AAB3C **)(arg0 + 0x2B38);
    if (o != 0) {
        delete o;
        *(s32 *)(arg0 + 0x2B38) = 0;
    }
    LineupMenu_Release(arg0);
}
#pragma cplusplus reset
void ResultScreen_BuildParts(void *arg0) {
    LineupMenu_BuildParts(arg0);
    if (ResultScreenFlags_HasTeamCell(ResultScreen_GetFlags(arg0)) != 0) {
        ResultScreen_BuildTeamCell(arg0);
    }
}

s32 ResultScreenFlags_HasTeamCell(u8 *arg0) {
    return *arg0;
}

u32 ResultScreen_GetTeamSide(s32 arg0, s32 arg1) {
    u32 ret = 0;
    if (arg1 == 0) {
        if (Match_GetHomeTeam() == Match_GetSide(0)) {
            ret = 0;
        } else {
            ret = 1;
        }
    } else if (arg1 == 1) {
        ret = Match_GetAwayTeam() != Match_GetSide(0);
    }
    return ret;
}

void ResultScreen_SetSeasonStats(void *arg0, u8 arg1) {
    *(u8 *)((char *)arg0 + 0x2B34) = arg1;
}

extern s32 lbl_1_data_40220;
extern s32 lbl_1_data_40224;
extern void Screen_AddPictureGroup(void *, s32, s32, s32);
extern void *Screen_GetLayer(void *, s32);
extern s32 TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
#pragma cplusplus on
struct ObjVtE0R {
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
    virtual void vfD8(); virtual s32 vfDC(); virtual s32 vfE0();
};
extern "C" void ResultScreen_BuildTeamCell(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 b;
    s32 a;
    Screen_AddPictureGroup(arg0, 0x7CB, lbl_1_data_40220, 5);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x7CB, (void *)lbl_1_data_40224);
    a = ((ObjVtE0R *)arg0)->vfDC();
    b = ((ObjVtE0R *)arg0)->vfE0();
    *(s32 *)((char *)arg0 + 0x2B38) = TeamCell_CreateForMatch(Screen_GetLayer(arg0, 5), b, a, 2, pos[0], pos[1]);
}
#pragma cplusplus reset

extern u8 lbl_1_data_403A8[];
extern void *BoxScoreTable_Create(void *);
extern void PictureList_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Scene_GetManager(void);
extern s32 Scene_GetPrevious(void);
extern void Task_Start(void *, void *, s32);
void *InningFractionList_Create(void *);
void *PitchingBoxScore_Create(void *);
void *PitchingBoxScore_New(void *arg0) {
    void *obj = Memory_New(0x43C0);
    if (obj != 0) {
        obj = PitchingBoxScore_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

extern void LineupMenu_Build(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_Update(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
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
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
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
extern void ResultScreen_Destroy(void);
extern void PitchResult_LoadFiles(void);
extern void PitchResult_Build(void);
extern void PitchResult_PlaceParts(void);
extern void PitchResult_Refresh(void);
extern void PitchResult_UpdateButtons(void);
extern void PitchResult_PlacePartsForExit(void);
extern void PitchResult_Accept(void);
extern void PitchResult_Cancel(void);
extern void PitchResult_MoveUp(void);
extern void PitchResult_MoveDown(void);
extern void PitchResult_MoveLeft(void);
extern void PitchResult_MoveRight(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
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
extern void Picture_TryCast(void);
extern void Picture_GetLocalRect(void);
extern void Picture_Draw(void);
extern void UpdateTask_TryCast(void);
const u8 lbl_1_rodata_143A4[36] = {
    0, 0, 0, 30, 0, 27, 0, 30, 0, 64, 0, 108, 0, 36, 0, 45, 0, 109, 0, 110, 0, 33, 0, 34, 0, 110, 0, 138, 128, 0, 0,
    0, 0, 0, 0, 3
};
u32 lbl_1_data_3FF80[1] = { 0x40000564 };
s32 lbl_1_data_3FF84 = 0x4007042c;
s32 lbl_1_data_3FF88[8] = { 0x4006fd00, 0x4007049c, 0x40070508, 0x4006fd0c, 0x4006fd04, 0x40070574, 0x400705e0, 0 };
s32 gPitchMarkPictures[2][6] = {
    { 0x4006e51c, 0x4006e6cc, 0x4006e684, 0x4006e63c, 0x4006e5f4, 0x4006e5ac },
    { 0x4006e714, 0x4006e8c4, 0x4006e87c, 0x4006e834, 0x4006e7ec, 0x4006e7a4 }
};
u8 gPitchBreakSteps[60] = {
    0, 0, 0, 0, 0, 0, 3, 0, 3, 0, 3, 0, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0,
    3, 253, 3, 253, 3, 253, 3, 253, 3, 253, 0, 253, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_40014[15] = {
    0, 0, (void *)PitchReplayPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_40050[15] = {
    0, 0, (void *)PitchTypeTable_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_4008C[15] = {
    0, 0, (void *)PitchTypeRow_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
void *lbl_1_data_400C8[16] = {
    0, 0, (void *)PitchMark_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, 0
};
void *lbl_1_data_40108[70] = {
    0, 0, (void *)PitchPlotResult_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitchPlotResult_Release, (void *)PitchPlotResult_Init, (void *)Screen_AreFilesReady, (void *)PitchResult_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PitchResult_Build, (void *)Screen_UpdateEnter,
    (void *)PitchPlotResult_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)PitchResult_PlaceParts, (void *)fn_1_14344, (void *)PitchResult_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PitchResult_PlacePartsForExit, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)PitchPlotResult_SelectOption, (void *)PitchPlotResult_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)PitchResult_UpdateButtons,
    (void *)PitchPlotResult_BuildParts, (void *)PitchResult_Accept, (void *)PitchResult_Cancel, (void *)PitchResult_MoveUp, (void *)PitchResult_MoveDown,
    (void *)PitchResult_MoveLeft, (void *)PitchResult_MoveRight, (void *)PitchPlotResult_OnPreviousTab, (void *)PitchPlotResult_OnNextTab, (void *)PitchPlotResult_SwitchTeam,
    (void *)PitchPlotResult_ShowTeam, (void *)PitchPlotResult_ShowPitcher
};
s32 lbl_1_data_40220 = 0x400008bc;
s32 lbl_1_data_40224 = 0x40000050;
void *lbl_1_data_40228[58] = {
    0, 0, (void *)ResultScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)ResultScreen_Release, (void *)ResultScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LineupMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LineupMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    0
};
u32 gap_05_00009304_bss;
u32 gPitchMarkBlinkCount;
