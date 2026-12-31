/* Functions from 0x00401774 to 0x00408BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_291E0;
extern u8 lbl_1_data_1330B8[12];
extern u8 lbl_1_data_1331F8[64];
extern void PanelHolder_InitNull();
extern void PanelHolder_Destroy();
void PitchBarHolder_InitNull(int *);
void *AbilityRow_Create(void *);
void *AbilityRow_Destroy(void *, int);
extern void *PitchBarHolder_Destroy(void *, int);
u8 *Life_GetNewPlayer(void);
extern u8 PackedPlayer_GetMainPosition(void);
void LifeInputPanel_Update(void *);
void LifeInputPanel_KeepChoice(void *);
void fn_1_4C05E8(void);
extern s32 Pane_SetPosXY();
extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void PackedPlayer_SetThrowingHand(void *, u8);
extern void PackedPlayer_SetBattingSide(void *, u8);
s32 *DrillList_GetAt(void *, u32);
void ComposedPictureHolder_Init(int *arg0, int arg1);
void Pane_SetPos(void *);
void *DrillList_Init(void *);
void *Memory_New(u32);
void *LifePracticeList_Create(void *);
extern u8 lbl_1_data_133078[64];
void *DrillList_Create(void *);
void ComposedPictureHolder_InitNull(int *);
extern void PanelHolder_Init(int *, int);
extern void CursorFrameHolder_Init(void *, int);
extern void Blinker_Create(void *);
void *LifePracticePanel_Create(void *);
void Screen_AttachNode(void *, void *);
void *LifePitchChart_Create(void *);
void PitchChart_AttachTo(void *, void *);
void LifePitchChart_Build(void *, void *);
s32 *DrillList_GetSlot(void *, u32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern u16 lbl_1_data_132888[16];
extern s32 lbl_1_data_1328A8[16];
extern s32 lbl_1_data_132928[22];
extern s32 lbl_1_data_132980[22];
extern void fn_1_4C05E4(void);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
extern void Life_SetPitcherType(u8);
extern void Life_SetBatterType(u8);
#pragma cplusplus on
class Obj40352C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0x844 - 4];
    u8 m844[1];
};
#pragma cplusplus reset
#pragma cplusplus on
struct fn_1_405DF8_cls {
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
    virtual void vf3C(void *a);
};
struct fn_1_401774_cls {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *a);
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
};
struct fn_1_403864_cls {
    virtual void vf08(int a);
};
struct fn_1_403864_obj {
    char pad0[0xE8];
    fn_1_403864_cls *obj;
};
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
struct fn_1_4029B0_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int a);
};
struct fn_1_4040EC_obj {
    char pad0[0xE0];
    fn_1_4071D8_cls *obj;
};
#pragma cplusplus reset

void LifeInputPanel_Release(void *);
void *LifeAdvantagePanel_Create(void *);
void Task_Start(void *, void *, s32);
void *PanelPictureList_Init(void *);
extern u8 lbl_1_data_132738[16];
void ListCursor_Destroy(void *, s32);
void Slide_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void fn_1_D8B7C(void *, s32);
void Pane_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
void LifeInputPanel_Destroy(void *, s32);
void Blinker_Destroy(void *, s32);
void CursorFrameHolder_Destroy(void *, s32);
int Memory_Delete(void *);
void *Memory_NewInHeap(u32, s32);
void *LifeHandPanel_Create(void *);
void *LifeInputPanel_Create(void *);
void Picture_Create(void *);
void *Pane_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *ListCursor_Create(void *);
void *Math_ClearVec4(void *);
extern u8 lbl_1_data_132760[112];
extern u8 lbl_1_data_1326C8[112];
void *Slide_Create(void *);
void *PanelPictureList_Create(void *);
extern void *lbl_1_data_132A28[];
extern u8 lbl_1_data_132EC8[32];
void PitchChart_Destroy(void *, s32);
#pragma cplusplus on
class Obj404FB8 { public: virtual void v08(s32); };
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void PanelPictureIter_Clear(void *);
extern "C" void PanelPictureList_Begin(void *, u32);
extern "C" void PanelPictureIter_Copy(void *, void *);
extern "C" void *PanelPictureIter_Get(void *);
extern "C" void PanelPictureIter_Next(s32 *);
extern "C" void PanelPictureList_End(void *, void *);
extern "C" int PanelPictureIter_NotEqual(void);

#pragma cplusplus reset
#pragma dont_inline reset

void PanelPictureIter_Init(void *arg0, s32 arg1, s32 arg2);

#pragma scheduling off

#pragma scheduling reset
extern void *PanelPictureList_GetAt(void *, void *);
void *PanelPictureIter_Get();

int PanelPictureList_GetSize(int *arg0);
#pragma dont_inline on

#pragma dont_inline reset

void LifeInputPanel_Open(void *);
void LifeAdvantagePanel_FillOptions(void *);
int Life_GetTrait(s32);
void LifeInputPanel_SetStep(void *, s32);
void LifeAdvantagePanel_MarkTaken(void *);
void LifeAdvantagePanel_GoToChosen(void *);
void LifeInputPanel_SetState(void *, s32);
#pragma cplusplus on

extern "C" void fn_1_8240C_dummy_never(void);
extern "C" int ListCursor_GetIndex(void *);
extern "C" int LifeAdvantagePanel_GetTraitAt(void *, int);
extern "C" void Life_SetTrait(void *, u8);
extern "C" int PanelPictureList_Push(s32 *, s32 *);
extern "C" s32 ListCursor_GetVisibleRow(void *);
struct fn_1_402570_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct fn_1_402570_obj {
    char pad0[0x7AC];
    fn_1_402570_cls *obj;
};
class V401C78 {
public:
    virtual void m0();
    virtual void m1();
    virtual void m2(s32);
    virtual void m3(); virtual void m4();
    virtual s32 m5();
    virtual void m6();
    virtual s32 m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13();
    virtual void m14();
    virtual void m15(s32);
    virtual void m16();
    virtual void m17(s32);
    virtual void m18();
    virtual void m19();
    virtual void m20();
    virtual void m21();
    virtual void m22();
    virtual void m23(); virtual void m24(); virtual void m25();
};
extern "C" {
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern "C" void LifeAdvantagePanel_PlaceCursor(u8 *arg0);
extern "C" void LifeAdvantagePanel_GoToChosen(void *self_);
extern "C" void LifeAdvantagePanel_StartScroll(u8 *arg0);
extern "C" void LifeAdvantagePanel_MarkTaken(void *);
extern "C" void Life_SetTrait(void *, u8);
extern "C" void LifeInputPanel_SetChanged(void *, s32);
extern "C" void LifeInputPanel_SetState(void *, s32);
extern "C" void fn_1_4C05E4(void);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" int ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_GetLastVisibleRow(void *);
extern "C" void *ListCursor_MoveUp(void *);
extern "C" void *ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
}

extern "C" s32 Math_SetPoint(...);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" f32 Pane_GetY(void *);
struct ScrollPos4027A0 { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos4027A0 { f32 v[4]; EmptyPos4027A0() {} } __attribute__((aligned(16)));
struct ScrollMove4027A0 {
    virtual void vf08(); virtual void vf0C(ScrollPos4027A0, s32); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
#pragma dont_inline off
extern "C" int Life_GetTrait(s32);
extern "C" u8 LifeAdvantagePanel_FindTrait(void *arg0, u8 arg1);
extern "C" void ListCursor_SetIndex(void *, u8);
extern "C" s32 ListCursor_GetCount(void *);
extern "C" s32 ListCursor_GetRow(void *);
extern "C" void Pane_SetY(void *, f32);

#pragma dont_inline reset

extern s32 lbl_1_data_1324D8[34];
extern s32 lbl_1_data_132560[33];
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ScrollBar_SetCount(void *, s32);
extern "C" void *PanelPictureList_At(void *, void *);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 PackedPlayer_GetMainPosition();

#pragma cplusplus reset

extern u8 lbl_1_data_15A90[12];
void *PanelPictureList_Init(void *);
void *PanelPictureChunk_Create(void *);

int PanelPictureList_AddChunk(void *arg0);

extern u32 lbl_1_data_15A9C[3];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct fn_1_40315C_cls {
    virtual ~fn_1_40315C_cls();
    virtual void vf0C();
    virtual void vf10();
};
extern "C" void LifeInputPanel_Release(void *);

#pragma cplusplus reset

extern s32 PackedPlayer_GetBattingSide(void);
extern s32 PackedPlayer_GetThrowingHand(s32);
extern void ListCursor_SetIndex(void *, u8);

#pragma cplusplus on
extern "C" void LifeHandPanel_PlaceCursor(u8 *arg0);
class V4031EC_134 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
class V4031EC_840 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct Obj4031EC {
    u8 pad0[0x134];
    V4031EC_134 *unk134;
    u8 pad138[0x8];
    u8 unk140[0x100];
    u8 unk240[6][0x100];
    V4031EC_840 *unk840;
    u8 unk844[0x6C];
    f32 unk8B0[2];
    u8 pad8B8[8];
    u32 unk8C0;
    u32 unk8C4;
};
extern "C" {
    extern s32 lbl_1_data_132748[6];
    void LifeInputPanel_Build(void *);
    void *LifeInputPanel_GetGroup(void *);
    V4031EC_134 *Screen_CreatePanel(void *, s32);
    void SeasonLayout_GetPicturePosition(f32 *, s32, s32);
    void Pane_SetRoot(void *, s32);
    void Picture_Load(void *, s32, s32);
    void Math_CopyVec4_F118(f32 *, f32 *);
    u32 __cvt_fp2unsigned(f32);
    void ListCursor_InitGrid(void *, s32, s32, s32, s32);
    V4031EC_840 *CursorFrame_New(void *, s32);
    void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
}

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

extern void *ListCursor_MoveUp(void *);
extern void *ListCursor_MoveDown(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void LifeHandPanel_PlaceCursor(u8 *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

typedef struct { u32 delta; u32 vtOffset; u32 func; } Pmf403B2C;
extern "C" void fn_1_403B28(void);
extern "C" void ChangeArrow_FadeIn(u8 *);
extern "C" void ChangeArrow_FadeOut(u8 *);
extern "C" void ChangeArrow_Wait(u8 *);
s32 lbl_1_data_1327D0[1] = { 0x40000138 };
s32 lbl_1_data_1327D4[1] = { 0x40000180 };
f32 lbl_1_data_1327D8 = 0.1f;
f32 lbl_1_data_1327DC = 0.1f;
f32 lbl_1_data_1327E0 = -0.05f;
f32 lbl_1_data_1327E4 = 1.2f;
f32 lbl_1_data_1327E8 = 4.0f;
s32 lbl_1_data_1327EC = 20;
s32 lbl_1_data_1327F0[1] = { 5 };
Pmf403B2C lbl_1_data_1327F4 = { 0, 0xFFFFFFFF, (u32)fn_1_403B28 };
Pmf403B2C lbl_1_data_132800 = { 0, 0xFFFFFFFF, (u32)fn_1_403B28 };
Pmf403B2C lbl_1_data_13280C = { 0, 0xFFFFFFFF, (u32)fn_1_403B28 };
Pmf403B2C lbl_1_data_132818 = { 0, 0xFFFFFFFF, (u32)ChangeArrow_FadeIn };
Pmf403B2C lbl_1_data_132824 = { 0, 0xFFFFFFFF, (u32)ChangeArrow_FadeOut };
Pmf403B2C lbl_1_data_132830 = { 0, 0xFFFFFFFF, (u32)ChangeArrow_Wait };
Pmf403B2C lbl_1_data_13283C = { 0, 0xFFFFFFFF, (u32)ChangeArrow_FadeOut };
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void Picture_SetLinearFilter(void *, s32);
extern "C" void *Pane_GetPos(void *);
extern "C" void *Picture_GetData(void *);
extern "C" s32 SeasonLayout_MeasureFirstPictureHeight(void *);
class V4039CC {
public:
    virtual void vf08(int);
};
typedef void (V4039CC::*State4039CC)();
extern void *lbl_1_data_132848[];
extern const f32 lbl_1_rodata_29180;
extern const f32 lbl_1_rodata_29184;

/* Creates the arrow that shows that something went up or down. */
extern "C" void *ChangeArrow_New(void *arg0, void *arg1) {
    void *p = Memory_NewInHeap(0x110, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_132848);
        *(State4039CC *)((u8 *)p + 0xDC) = *(State4039CC *)&lbl_1_data_132800;
        *(s32 *)((u8 *)p + 0xE8) = 0;
        *(f32 *)((u8 *)p + 0xF8) = 0.0f;
        *(f32 *)((u8 *)p + 0xF4) = 0.0f;
        *(f32 *)((u8 *)p + 0xF0) = 0.0f;
        *(f32 *)((u8 *)p + 0xFC) = 1.0f;
        *(s32 *)((u8 *)p + 0x100) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((fn_1_405DF8_cls *)p)->vf3C(arg1);
    }
    return p;
}

/* Loads the picture of the arrow, up or down, and keeps where it goes. */
extern "C" void ChangeArrow_Init(u8 *arg0, s32 arg1) {
    void *obj;
    V4039CC *old;
    Pane_SetRoot(arg0, 0);
    *(s32 *)(arg0 + 0x104) = arg1;
    obj = Picture_AddFromFile(arg0, 0xFA5, arg1 == 0 ? lbl_1_data_1327D0[0] : lbl_1_data_1327D4[0], 0);
    old = *(V4039CC **)(arg0 + 0xE8);
    if (old != 0 && old != obj && old != 0) {
        old->vf08(1);
    }
    *(void **)(arg0 + 0xE8) = obj;
    Picture_SetLinearFilter(obj, 1);
    {
        f32 *p = (f32 *)Pane_GetPos(*(void **)(arg0 + 0xE8));
        *(f32 *)(arg0 + 0xF0) = p[0];
        *(f32 *)(arg0 + 0xF4) = p[1];
        *(f32 *)(arg0 + 0xF8) = p[2];
        *(f32 *)(arg0 + 0xFC) = p[3];
    }
    *(s32 *)(arg0 + 0x108) = *(s32 *)(arg0 + 0x104) == 0 ? SeasonLayout_MeasureFirstPictureHeight(Picture_GetData(*(void **)(arg0 + 0xE8))) : 0;
    *(State4039CC *)(arg0 + 0xDC) = *(State4039CC *)&lbl_1_data_13280C;
}

struct Ptmf403AEC {
    u8 pad[0xdc];
    void (Ptmf403AEC::*pmf)();
};
extern "C" void Pane_Draw(void *);
/* Runs one frame of the movement of the arrow. */
extern "C" void ChangeArrow_Update(Ptmf403AEC *arg0) {
    Pane_Draw(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void fn_1_403B28(void) {
}

extern void Pane_SetY(void *, f32);
extern void Pane_SetScaleY(void *, f32);
extern void *lbl_1_data_1328E8[];

/* Starts the movement of the arrow from the beginning. */
void ChangeArrow_Start(u8 *arg0) {
    Pane_SetY(*(void **)(arg0 + 0xE8), *(f32 *)(arg0 + 0xF4) + (f32)*(s32 *)(arg0 + 0x108));
    Pane_SetScaleY(*(void **)(arg0 + 0xE8), lbl_1_data_1327D8);
    *(Pmf403B2C *)(arg0 + 0xDC) = lbl_1_data_132818;
}

extern void Pane_AddScaleY(void *, f32);
extern f32 Pane_GetScaleY(void *);
/* Makes the arrow appear little by little, rising if it is the one that goes up. */
void ChangeArrow_FadeIn(u8 *arg0) {
    Pane_AddScaleY(*(void **)(arg0 + 0xE8), lbl_1_data_1327DC);
    if (*(s32 *)(arg0 + 0x104) == 0) {
        f32 a = Pane_GetScaleY(*(void **)(arg0 + 0xE8));
        f32 p = *(f32 *)(arg0 + 0xF4) + (f32)*(s32 *)(arg0 + 0x108);
        f32 m = a * (f32)*(s32 *)(arg0 + 0x108);
        Pane_SetY(*(void **)(arg0 + 0xE8), p - m);
    }
    if (Pane_GetScaleY(*(void **)(arg0 + 0xE8)) >= lbl_1_data_1327E4) {
        Pane_SetScaleY(*(void **)(arg0 + 0xE8), lbl_1_data_1327E4);
        *(s32 *)(arg0 + 0x100) = 0;
        *(Pmf403B2C *)(arg0 + 0xDC) = lbl_1_data_132824;
    }
}

/* Makes the arrow disappear little by little and puts it back in its place. */
void ChangeArrow_FadeOut(u8 *arg0) {
    Pane_AddScaleY(*(void **)(arg0 + 0xE8), lbl_1_data_1327E0);
    if (*(s32 *)(arg0 + 0x104) == 0) {
        f32 a = Pane_GetScaleY(*(void **)(arg0 + 0xE8));
        f32 p = *(f32 *)(arg0 + 0xF4) + (f32)*(s32 *)(arg0 + 0x108);
        f32 m = a * (f32)*(s32 *)(arg0 + 0x108);
        Pane_SetY(*(void **)(arg0 + 0xE8), p - m);
    }
    if (Pane_GetScaleY(*(void **)(arg0 + 0xE8)) <= 1.0f) {
        Pane_SetScaleY(*(void **)(arg0 + 0xE8), 1.0f);
        Pane_SetY(*(void **)(arg0 + 0xE8), *(f32 *)(arg0 + 0xF4));
        *(s32 *)(arg0 + 0x100) = 0;
        *(Pmf403B2C *)(arg0 + 0xDC) = lbl_1_data_132830;
    }
}

/* Counts the frames the arrow stays still. */
void ChangeArrow_Wait(u8 *arg0) {
    *(s32 *)(arg0 + 0x100) += 1;
    if (*(s32 *)(arg0 + 0x100) >= lbl_1_data_1327F0[0]) {
        *(s32 *)(arg0 + 0x100) = 0;
    }
}

#pragma cplusplus on
/* Creates the big picture behind the menus and the talks of MLB Life. */
extern "C" void *LifeBackdrop_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1E0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1328E8);
        Picture_Create((u8 *)p + 0xE0);
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, arg0);
    ((fn_1_405DF8_cls *)p)->vf3C(arg1);
    return p;
}
#pragma cplusplus reset

extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
/* Deletes the big picture behind the screens of MLB Life. */
void *LifeBackdrop_Destroy(void *arg0, s32 arg1) {
    void Pane_Destroy(void *, s32);
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Puts the first picture of the background. */
void LifeBackdrop_Init(u8 *arg0, s32 arg1) {
    Pane_SetRoot(arg0, 0);
    Screen_AttachNode(arg0 + 0xE0, arg0);
    Pane_SetRoot(arg0 + 0xE0, 0);
    *(s32 *)(arg0 + 0xDC) = arg1;
    if (arg1 != -1) {
        Picture_Load(arg0 + 0xE0, lbl_1_data_132888[arg1], lbl_1_data_1328A8[arg1]);
    }
}

/* Tells which file has a background picture. */
u16 LifeBackdrop_GetFile(s32 arg0) {
    return lbl_1_data_132888[arg0];
}

/* Changes the background picture. */
void LifeBackdrop_SetPicture(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0xDC) = arg1;
    if (arg1 != -1) {
        Picture_Load(arg0 + 0xE0, lbl_1_data_132888[arg1], lbl_1_data_1328A8[arg1]);
    }
}


extern void *lbl_1_data_1329D8[];
/* Tells which background picture goes with a house, by day or by night. */
int LifeBackdrop_FindHouse(int arg0, int arg1) {
    if (arg0 == 0) { if (arg1 == 0) return 4; return 10; }
    if (arg0 == 1) { if (arg1 == 0) return 5; return 11; }
    if (arg0 == 2) { if (arg1 == 0) return 6; return 12; }
    if (arg0 == 3) { if (arg1 == 0) return 7; return 13; }
    if (arg0 == 4) { if (arg1 == 0) return 8; return 14; }
    if (arg0 == 5) { if (arg1 == 0) return 9; return 15; }
    return -1;
}

#pragma cplusplus on
/* Creates the drawing that goes with a talk or a story. */
extern "C" void *LifeStoryPicture_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1F0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1329D8);
        *(int *)((u8 *)p + 0xE0) = 0;
        Picture_Create((u8 *)p + 0xF0);
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, arg0);
    ((fn_1_405DF8_cls *)p)->vf3C(arg1);
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Deletes the drawing that goes with a talk. */
extern "C" void *LifeStoryPicture_Destroy(fn_1_4040EC_obj *arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_4071D8_cls *o;
        Picture_Destroy((u8 *)arg0 + 0xF0, -1);
        if (&arg0->obj != 0 && (o = arg0->obj) != 0 && o != 0) {
            o->vf08(1);
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void *SurfBuilder_Create(s32);
/* Prepares the drawing and puts its first picture. */
extern "C" void LifeStoryPicture_Init(u8 *arg0, s32 arg1) {
    Pane_SetRoot(arg0, 0);
    Screen_AttachNode(arg0 + 0xF0, arg0);
    Pane_SetRoot(arg0 + 0xF0, 0);
    void *p = SurfBuilder_Create(0x40);
    fn_1_4071D8_cls *o = *(fn_1_4071D8_cls **)(arg0 + 0xE0);
    if (o != 0 && o != p) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *(void **)(arg0 + 0xE0) = p;
    *(s32 *)(arg0 + 0xDC) = arg1;
    if (arg1 != -1) {
        SurfBuilder_Clear(*(void **)(arg0 + 0xE0));
        SurfBuilder_AddGroup(*(void **)(arg0 + 0xE0),
                    *(s32 *)(arg0 + 0xDC) == -1 ? 0 : lbl_1_data_132928[*(s32 *)(arg0 + 0xDC)],
                    lbl_1_data_132980[*(u32 *)(arg0 + 0xDC)]);
        Picture_SetData(arg0 + 0xF0, SurfBuilder_Build(*(void **)(arg0 + 0xE0), 1));
    }
}

/* Changes the drawing that goes with a talk. */
extern "C" void LifeStoryPicture_SetPicture(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0xDC) = arg1;
    if (arg1 != -1) {
        SurfBuilder_Clear(*(void **)(arg0 + 0xE0));
        SurfBuilder_AddGroup(*(void **)(arg0 + 0xE0),
                    *(s32 *)(arg0 + 0xDC) == -1 ? 0 : lbl_1_data_132928[*(s32 *)(arg0 + 0xDC)],
                    lbl_1_data_132980[*(u32 *)(arg0 + 0xDC)]);
        Picture_SetData(arg0 + 0xF0, SurfBuilder_Build(*(void **)(arg0 + 0xE0), 1));
    }
}

extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" void *LifeBirthDatePicker_Create(void *arg0);
/* Tells which file has a drawing of the talks. */
extern "C" s32 LifeStoryPicture_GetFile(s32 arg0) {
    if (arg0 == -1) {
        return 0;
    }
    return lbl_1_data_132928[arg0];
}

#pragma cplusplus on
/* Deletes a picture made of several pieces that a screen keeps. */
extern "C" void *ComposedPictureHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Creates the panel that asks the birth date of the new player of MLB Life. */
extern "C" void *LifeBirthDatePicker_New(void *arg0, void *arg1) {
    fn_1_401774_cls *p = (fn_1_401774_cls *)Memory_New(0x3C0);
    if (p != 0) {
        p = (fn_1_401774_cls *)LifeBirthDatePicker_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf50(arg1);
    return p;
}

/* Starts the panel of the birth date. */
extern "C" void *LifeBirthDatePicker_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_132A28);
    *(u32 *)((u8 *)arg0 + 0x134) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    Picture_Create((u8 *)arg0 + 0x240);
    ListCursor_Create((u8 *)arg0 + 0x350);
    return arg0;
}

/* Deletes the panel of the birth date. */
extern "C" void *LifeBirthDatePicker_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x350, -1);
        Picture_Destroy((u8 *)arg0 + 0x240, -1);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Frees the frame and the fixed digits of the panel of the birth date. */
extern "C" void LifeBirthDatePicker_Release(void *arg0) {
    fn_1_40315C_cls *p = *(fn_1_40315C_cls **)((u8 *)arg0 + 0x134);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x134) = 0;
    }
    p = *(fn_1_40315C_cls **)((u8 *)arg0 + 0x340);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x340) = 0;
    }
    LifeInputPanel_Release(arg0);
}

/* Runs one frame of the panel of the birth date. */
extern "C" void LifeBirthDatePicker_RunStep(void *arg0) {
    LifeInputPanel_Update(arg0);
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
class V4031EC_134;
class V4031EC_840;
struct V4045A4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct B4045A4 { f32 v[4]; } __attribute__((aligned(16)));
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void fn_1_404828(void *arg0, s32 arg1);
extern "C" s32 NumberSpinner_GetNode(void *arg0);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void fn_1_A433C(void *, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void *NumberSpinner_New(void *, void *, s32, s32, s32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern s32 lbl_1_data_132A18[];
typedef struct {
    u8 pad0[0x134];
    void *x134;
    u8 pad138[8];
    u8 x140[0x100];
    u8 x240[0x100];
    void *x340;
    void *x344[3];
    u8 x350[0x100];
} S4045A4;

#pragma dont_inline on
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Builds the panel of the birth date: frame, the fixed 19 of the year and three numbers that can be changed. */
extern "C" void LifeBirthDatePicker_Build(void *self_) {
    B4045A4 a, b, c, r, v, t;
    u8 i;
    S4045A4 *self = (S4045A4 *)self_;

    LifeInputPanel_Build(self);
    self->x134 = Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    Pane_SetRoot(self->x134, 0);
    SeasonLayout_GetPicturePosition(a.v, 0xFA3, 0x40061C08);
    SeasonLayout_GetPicturePosition(b.v, 0xFA3, 0x40061C0C);
    ((V4045A4 *)self->x134)->vf3C(b.v[0] - a.v[0], b.v[1] - a.v[1]);
    Pane_SetPosXY(self->x134, a.v[0], a.v[1]);
    Screen_AttachNode(self->x140, LifeInputPanel_GetGroup(self));
    Pane_SetRoot(self->x140, 0);
    Picture_Load(self->x140, 0xFA3, 0x40061E40);
    Screen_AttachNode(self->x240, LifeInputPanel_GetGroup(self));
    Pane_SetRoot(self->x240, 0);
    Picture_Load(self->x240, 0xFA3, 0x40061DD4);
    self->x340 = NumberText_Create(LifeInputPanel_GetGroup(self), 0, 2);
    Pane_SetRoot(self->x340, 0);
    NumberText_SetAlign(self->x340, 1);
    fn_1_A433C(self->x340, 0x14);
    NumberText_SetValue((u8 *)self->x340, 0x13, 1, 0);
    SeasonLayout_GetPicturePosition(c.v, 0xFA3, 0x40061C38);
    SeasonLayout_GetPicturePosition(t.v, 0xFA3, 0x40061C3C);
    Vec_Subtract(r.v, t.v, c.v);
    Pane_SetPosXY(self->x340, c.v[0] + 2.0f * r.v[0], c.v[1]);
    for (i = 0; i < 3; i++) {
        self->x344[i] = NumberSpinner_New(self, LifeInputPanel_GetGroup(self), 2, 0, 0);
        Pane_SetRoot((void *)NumberSpinner_GetNode(self->x344[i]), 0);
        SeasonLayout_GetPicturePosition(v.v, 0xFA3, lbl_1_data_132A18[i]);
        Pane_SetPosXY((void *)NumberSpinner_GetNode(self->x344[i]), v.v[0], v.v[1]);
        fn_1_404828(self->x344[i], 1);
    }
    ListCursor_InitLine(self->x350, 6, 1, 0);
    ListCursor_SetIndex(self->x350, 5);
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


/* Gives the picture group of a number that can be changed, to place it or show it. */
s32 NumberSpinner_GetNode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8);
}

void fn_1_404828(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}

void fn_1_404830(void) {
}
#pragma use_lmw_stmw on
/* Shows the date of birth of the new player of MLB Life, or the one by default. */
void LifeBirthDatePicker_Open(u8 *self) {
    void SeasonNumberSpinner_SetValueRange(void *, s32, s32);
    void PackedPlayer_SetBirthDay(u8 *, u16);
    void PackedPlayer_SetBirthMonth(u8 *, u16);
    void PackedPlayer_SetBirthYear(u8 *, u16);
    s32 NumberSpinner_GetValue(void *arg0);
    s32 NumberSpinner_SetValue();
    s32 PackedPlayer_GetBirthDay();
    s32 PackedPlayer_GetBirthMonth();
    s32 PackedPlayer_GetBirthYear();
    u8 *p;
    s32 year;
    s32 month;
    s32 day;

    LifeInputPanel_Open(self);
    p = Life_GetNewPlayer();
    year = ((u16 (*)(u8 *))PackedPlayer_GetBirthYear)(p);
    month = ((u16 (*)(u8 *))PackedPlayer_GetBirthMonth)(p);
    day = ((u16 (*)(u8 *))PackedPlayer_GetBirthDay)(p);
    if (day) {
        ((void (*)(void *, s32))NumberSpinner_SetValue)(*(void **)(self + 0x344), day);
    } else {
        ((void (*)(void *, s32))NumberSpinner_SetValue)(*(void **)(self + 0x344), 1);
    }
    ((s32 (*)())SeasonNumberSpinner_SetValueRange)(*(void **)(self + 0x344), 0x1F, 1);
    if (month) {
        ((void (*)(void *, s32))NumberSpinner_SetValue)(*(void **)(self + 0x348), month);
    } else {
        ((void (*)(void *, s32))NumberSpinner_SetValue)(*(void **)(self + 0x348), 1);
    }
    ((s32 (*)())SeasonNumberSpinner_SetValueRange)(*(void **)(self + 0x348), 0xC, 1);
    if (year) {
        ((void (*)(void *, s32))NumberSpinner_SetValue)(*(void **)(self + 0x34C), year - 0x76C);
    } else {
        ((void (*)(void *, s32))NumberSpinner_SetValue)(*(void **)(self + 0x34C), 0x59);
    }
    ((s32 (*)())SeasonNumberSpinner_SetValueRange)(*(void **)(self + 0x34C), 0x59, 0x44);
    year = NumberSpinner_GetValue(*(void **)(self + 0x34C)) + 0x76C;
    month = NumberSpinner_GetValue(*(void **)(self + 0x348));
    day = NumberSpinner_GetValue(*(void **)(self + 0x344));
    ((s32 (*)())PackedPlayer_SetBirthYear)(p, (u16)year);
    ((s32 (*)())PackedPlayer_SetBirthMonth)(p, (u16)month);
    ((s32 (*)())PackedPlayer_SetBirthDay)(p, (u16)day);
    LifeInputPanel_SetState(self, 2);
}
#pragma use_lmw_stmw reset


/* Gives the value of a number that can be changed. */
s32 NumberSpinner_GetValue(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB8);
}

void LifeInputPanel_KeepChoice(void *);
u8 *Life_GetNewPlayer(void);
void PackedPlayer_SetBirthYear(u8 *, u16);
void PackedPlayer_SetBirthMonth(u8 *, u16);
void PackedPlayer_SetBirthDay(u8 *, u16);
#pragma dont_inline on
/* Gives the new player the birth date written in the panel. */
void LifeBirthDatePicker_SetDate(void *arg0) {
    s32 c;
    s32 b;
    s32 a;
    u8 *obj;
    LifeInputPanel_KeepChoice(arg0);
    a = NumberSpinner_GetValue(M2C_FIELD(arg0, void **, 0x34C)) + 0x76C;
    b = NumberSpinner_GetValue(M2C_FIELD(arg0, void **, 0x348));
    c = NumberSpinner_GetValue(M2C_FIELD(arg0, void **, 0x344));
    obj = Life_GetNewPlayer();
    PackedPlayer_SetBirthYear(obj, a);
    PackedPlayer_SetBirthMonth(obj, b);
    PackedPlayer_SetBirthDay(obj, c);
}

void LifeBirthDatePicker_UpdateDigit(void *);
#pragma cplusplus on
/* Handles the buttons of the panel of the birth date. */
extern "C" void LifeBirthDatePicker_Update(Obj40352C *self) {
    fn_1_4C05E4();
    if (self->vf24()) {
        self->vf64();
        if (!Input_IsUpPressed(0) && !Input_IsDownPressed(0)) {
            if (Input_IsLeftPressed(0)) {
                ListCursor_MoveLeft((u8 *)self + 0x350);
            } else if (Input_IsRightPressed(0)) {
                ListCursor_MoveRight((u8 *)self + 0x350);
            } else if (Input_IsAcceptPressed(0)) {
                self->vf64();
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->vf44(1);
                LifeInputPanel_SetState(self, 3);
            } else if (Input_IsCancelPressed(0)) {
                u8 *q = Life_GetNewPlayer();
                PackedPlayer_SetBirthYear(q, 0x7c5);
                PackedPlayer_SetBirthMonth(q, 1);
                PackedPlayer_SetBirthDay(q, 1);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                self->vf4C(1);
                LifeInputPanel_SetState(self, 3);
            }
        }
        LifeBirthDatePicker_UpdateDigit(self);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

void fn_1_4C05E8(void);
void fn_1_404B8C(void) {
    fn_1_4C05E8();
}

void SeasonNumberSpinner_RefreshDigitCursor(void *);
void SeasonNumberSpinner_ResetDigitCursor(void *, u8);
void *Season_GetCalendar(void);
s32 Season_GetDaysInMonth(void *, s32, s32);
void SeasonNumberSpinner_SetValueRange(void *, s32, s32);
#pragma dont_inline on
/* Gives the buttons to the number of the chosen digit and keeps the day within the month. */
void LifeBirthDatePicker_UpdateDigit(void *arg0) {
    u8 m;
    s32 a;
    s32 b;
    m = ListCursor_GetIndex((u8 *)arg0 + 0x350);
    if (m <= 1) {
        SeasonNumberSpinner_RefreshDigitCursor(M2C_FIELD(arg0, void **, 0x348));
        SeasonNumberSpinner_ResetDigitCursor(M2C_FIELD(arg0, void **, 0x348), m == 1);
    } else if (m <= 3) {
        SeasonNumberSpinner_RefreshDigitCursor(M2C_FIELD(arg0, void **, 0x344));
        SeasonNumberSpinner_ResetDigitCursor(M2C_FIELD(arg0, void **, 0x344), m == 3);
    } else {
        SeasonNumberSpinner_RefreshDigitCursor(M2C_FIELD(arg0, void **, 0x34C));
        SeasonNumberSpinner_ResetDigitCursor(M2C_FIELD(arg0, void **, 0x34C), m == 5);
    }
    a = NumberSpinner_GetValue(M2C_FIELD(arg0, void **, 0x34C)) - 100;
    b = NumberSpinner_GetValue(M2C_FIELD(arg0, void **, 0x348));
    SeasonNumberSpinner_SetValueRange(M2C_FIELD(arg0, void **, 0x344), Season_GetDaysInMonth(Season_GetCalendar(), a, b), 1);
}
#pragma dont_inline reset

void *ComposedPictureHolder_Destroy(void *arg0, int arg1);

extern void ChangeArrow_Destroy(void);
extern void LifeInputPanel_GetPoint(void);
extern void LifeInputPanel_GetX(void);
extern void LifeInputPanel_GetY(void);
extern void LifeInputPanel_IsAccepted(void);
extern void LifeInputPanel_IsCancelled(void);
extern void LifeInputPanel_IsVisible(void);
extern void LifeInputPanel_NextStep(void);
extern void LifeInputPanel_PreviousStep(void);
extern void LifeInputPanel_RunState(void);
extern void LifeInputPanel_SetAccepted(void);
extern void LifeInputPanel_SetCancelled(void);
extern void LifeInputPanel_SetLevel(void);
extern void LifeInputPanel_SetPoint(void);
extern void LifeInputPanel_SetPos(void);
extern void LifeInputPanel_SetVisible(void);
extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_132848[16] = {
    0, 0, (void *)ChangeArrow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)ChangeArrow_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)ChangeArrow_Init
};
u16 lbl_1_data_132888[16] = {
    4252, 4267, 4253, 4254, 4255, 4257, 4259, 4261, 4263, 4265, 4256, 4258, 4260, 4262, 4264, 4266
};
s32 lbl_1_data_1328A8[16] = {
    0x400000c4, 0x400000c4, 0x400000c4, 0x400000c4, 0x400000cc, 0x400000cc, 0x400000cc, 0x400000cc, 0x400000cc,
    0x400000cc, 0x400000cc, 0x400000cc, 0x400000cc, 0x400000cc, 0x400000cc, 0x400000cc
};
void *lbl_1_data_1328E8[16] = {
    0, 0, (void *)LifeBackdrop_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeBackdrop_Init
};
s32 lbl_1_data_132928[22] = {
    4359, 4360, 4371, 4361, 4362, 4363, 4355, 4370, 4356, 4357, 4358, 4364, 4365, 4366, 4367, 4368, 4369, 4377,
    4378, 4379, 4380, 4381
};
s32 lbl_1_data_132980[22] = {
    0x40000100, 0x40000100, 0x40000100, 0x40000100, 0x40000100, 0x40000100, 0x40000100, 0x40000100, 0x40000100,
    0x40000100, 0x40000100, 0x400000fc, 0x400000fc, 0x400000fc, 0x400000fc, 0x400000fc, 0x400000fc, 0x40000108,
    0x40000108, 0x40000108, 0x40000108, 0x40000108
};
void *lbl_1_data_1329D8[16] = {
    0, 0, (void *)LifeStoryPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)LifeStoryPicture_Init
};
s32 lbl_1_data_132A18[4] = { 0x40061c28, 0x40061c30, 0x40061c38, 0 };
void *lbl_1_data_132A28[28] = {
    0, 0, (void *)LifeBirthDatePicker_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeBirthDatePicker_RunStep, (void *)LifeBirthDatePicker_Release, (void *)LifeInputPanel_SetLevel,
    (void *)LifeInputPanel_SetVisible, (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint,
    (void *)LifeInputPanel_SetPos, (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX,
    (void *)LifeInputPanel_GetY, (void *)fn_1_404830, (void *)LifeInputPanel_IsAccepted,
    (void *)LifeInputPanel_SetAccepted, (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled,
    (void *)LifeBirthDatePicker_Build, (void *)LifeInputPanel_RunState, (void *)LifeBirthDatePicker_Open,
    (void *)LifeBirthDatePicker_Update, (void *)fn_1_404B8C, (void *)LifeBirthDatePicker_SetDate,
    (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
