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
extern u8 lbl_1_data_132A28[112];
extern void *lbl_1_data_132EC8[];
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
extern u8 lbl_1_data_132848[64];
extern const f32 lbl_1_rodata_29180;
extern const f32 lbl_1_rodata_29184;

struct Ptmf403AEC {
    u8 pad[0xdc];
    void (Ptmf403AEC::*pmf)();
};
extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

extern void Pane_SetY(void *, f32);
extern void Pane_SetScaleY(void *, f32);
extern u8 lbl_1_data_1328E8[64];

extern void Pane_AddScaleY(void *, f32);
extern f32 Pane_GetScaleY(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);

extern u8 lbl_1_data_1329D8[64];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *SurfBuilder_Create(s32);

extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" void *LifeBirthDatePicker_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

void LifeInputPanel_KeepChoice(void *);
u8 *Life_GetNewPlayer(void);
void PackedPlayer_SetBirthYear(u8 *, u16);
void PackedPlayer_SetBirthMonth(u8 *, u16);
void PackedPlayer_SetBirthDay(u8 *, u16);
#pragma dont_inline on

void LifeBirthDatePicker_UpdateDigit(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

void fn_1_4C05E8(void);

void SeasonNumberSpinner_RefreshDigitCursor(void *);
void SeasonNumberSpinner_ResetDigitCursor(void *, u8);
void *Season_GetCalendar(void);
s32 Season_GetDaysInMonth(void *, s32, s32);
void SeasonNumberSpinner_SetValueRange(void *, s32, s32);
#pragma dont_inline on

#pragma dont_inline reset

void *ComposedPictureHolder_Destroy(void *arg0, int arg1);

/* pictures of the pitches: a list for each step of the arrow, 0 ends it */
s32 lbl_1_data_132A98[8] = { 0x4007F244, 0x4007F28C, 0x4007F2D4, 0x4007F31C, 0x4007F364, 0x4007F3AC, 0x4007F3F4, 0 };
s32 lbl_1_data_132AB8[4] = { 0x4007F43C, 0x4007F484, 0x4007F4CC, 0 };
s32 lbl_1_data_132AC8[8] = { 0x4007EF2C, 0x4007EF74, 0x4007EFBC, 0x4007F004, 0x4007F04C, 0x4007F094, 0x4007F0DC, 0 };
s32 lbl_1_data_132AE8[4] = { 0x4007F124, 0x4007F16C, 0x4007F1B4, 0 };
s32 lbl_1_data_132AF8[8] = { 0x4007ED34, 0x4007ED7C, 0x4007EDC4, 0x4007EE0C, 0x4007EE54, 0x4007EE9C, 0x4007EEE4, 0 };
s32 lbl_1_data_132B18[2] = { 0x4007F1FC, 0 };
s32 lbl_1_data_132B20[8] = { 0x40080794, 0x400807DC, 0x40080824, 0x4008086C, 0x400808B4, 0x400808FC, 0x40080944, 0 };
s32 lbl_1_data_132B40[4] = { 0x400806BC, 0x40080704, 0x4008074C, 0 };
s32 lbl_1_data_132B50[8] = { 0x400801AC, 0x400801F4, 0x4008023C, 0x40080284, 0x400802CC, 0x40080314, 0x4008035C, 0 };
s32 back10_4055[4] = { 0x400803EC, 0x40080434, 0x4008047C, 0 };
s32 back11_4055[8] = { 0x400804C4, 0x4008050C, 0x40080554, 0x4008059C, 0x400805E4, 0x4008062C, 0x40080674, 0 };
s32 *backs4055[12] = { 0, lbl_1_data_132A98, lbl_1_data_132AB8, lbl_1_data_132AC8, lbl_1_data_132AE8, lbl_1_data_132AF8, lbl_1_data_132B18, lbl_1_data_132B20, lbl_1_data_132B40, lbl_1_data_132B50, back10_4055, back11_4055 };
static s32 soloArrow1_4055[8] = { 0x4007FBBC, 0x4007FB74, 0x4007FB2C, 0x4007FAE4, 0x4007FA9C, 0x4007FA54, 0x4007FA0C, 0 };
static s32 soloArrow2_4055[8] = { 0x40080128, 0x400800E0, 0x40080098, 0x40080050, 0x40080008, 0x4007FFC0, 0x4007FF78, 0 };
static s32 soloArrow3_4055[8] = { 0x4007F754, 0x4007F70C, 0x4007F6C4, 0x4007F67C, 0x4007F634, 0x4007F5EC, 0x4007F5A4, 0 };
static s32 soloArrow4_4055[8] = { 0x4007FEF4, 0x4007FEAC, 0x4007FE64, 0x4007FE1C, 0x4007FDD4, 0x4007FD8C, 0x4007FD44, 0 };
static s32 soloArrow5_4055[8] = { 0x4007F988, 0x4007F940, 0x4007F8F8, 0x4007F8B0, 0x4007F868, 0x4007F820, 0x4007F7D8, 0 };
s32 lbl_1_data_132C70[8] = { 0x4008160C, 0x4008157C, 0x400814EC, 0x4008145C, 0x400813CC, 0x4008133C, 0x400812AC, 0 };
s32 lbl_1_data_132C90[8] = { 0x40081FA0, 0x40081F10, 0x40081E80, 0x40081DF0, 0x40081D60, 0x40081CD0, 0x40081C40, 0 };
s32 lbl_1_data_132CB0[8] = { 0x40080D7C, 0x40080CEC, 0x40080C5C, 0x40080BCC, 0x40080B3C, 0x40080AAC, 0x40080A1C, 0 };
s32 lbl_1_data_132CD0[8] = { 0x40081B58, 0x40081AC8, 0x40081A38, 0x400819A8, 0x40081918, 0x40081888, 0x400817F8, 0 };
s32 lbl_1_data_132CF0[8] = { 0x400811C4, 0x40081134, 0x400810A4, 0x40081014, 0x40080F84, 0x40080EF4, 0x40080E64, 0 };
s32 lbl_1_data_132D10[4] = { 0x40081784, 0x4008173C, 0x400816F4, 0 };
s32 lbl_1_data_132D20[8] = { 0x40081654, 0x400815C4, 0x40081534, 0x400814A4, 0x40081414, 0x40081384, 0x400812F4, 0 };
s32 lbl_1_data_132D40[8] = { 0x40081FE8, 0x40081F58, 0x40081EC8, 0x40081E38, 0x40081DA8, 0x40081D18, 0x40081C88, 0 };
s32 lbl_1_data_132D60[8] = { 0x40080DC4, 0x40080D34, 0x40080CA4, 0x40080C14, 0x40080B84, 0x40080AF4, 0x40080A64, 0 };
s32 arrow10_4055[8] = { 0x40081BA0, 0x40081B10, 0x40081A80, 0x400819F0, 0x40081960, 0x400818D0, 0x40081840, 0 };
s32 arrow11_4055[8] = { 0x4008120C, 0x4008117C, 0x400810EC, 0x4008105C, 0x40080FCC, 0x40080F3C, 0x40080EAC, 0 };
static s32 *soloArrows4055[6] = { 0, soloArrow1_4055, soloArrow2_4055, soloArrow3_4055, soloArrow4_4055, soloArrow5_4055 };
s32 *arrows4055[12] = { 0, lbl_1_data_132C70, lbl_1_data_132C90, lbl_1_data_132CB0, lbl_1_data_132CD0, lbl_1_data_132CF0, lbl_1_data_132D10, lbl_1_data_132D20, lbl_1_data_132D40, lbl_1_data_132D60, arrow10_4055, arrow11_4055 };
static s32 soloNamePos4055[6] = { 0, 0x4007B2A0, 0x4007B2A4, 0x4007B29C, 0x4007B298, 0x4007B294 };
static s32 namePos4055[12] = { 0, 0x4007B2A0, 0x4007B2A4, 0x4007B29C, 0x4007B298, 0x4007B294, 0x4007B290, 0x4007B2B0, 0x4007B2B8, 0x4007B2AC, 0x4007B2B4, 0x4007B2A8 };
static s32 nameTex4055[29] = { 0, 0x400829F8, 0x400829F8, 0x40082A40, 0x400829B0, 0x40082A88, 0x40082DE8, 0x40082E30, 0x40082E78, 0x40082EC0, 0x40083028, 0x40083070, 0x40082BA8, 0x40082BF0, 0x40082CC8, 0x40082D10, 0x40082C80, 0x40082D58, 0x40082C38, 0x40082DA0, 0x40082F50, 0x40082FE0, 0x40082F98, 0x40082AD0, 0x40082B18, 0x40082B60, 0x400830B8, 0x400829F8, 0x400830B8 };
extern s32 titleTex4055;
const f32 kLow4050E4[2][3] = { { 0.0f, 249.0f, 250.0f }, { 38.0f, 14.0f, 255.0f } };
const f32 kHigh4050E4[2][3] = { { 248.0f, 248.0f, 0.0f }, { 160.0f, 0.0f, 0.0f } };

void *LifePitchChart_New(void *arg0, void *arg1) {
    void *p;
    if (arg1 == 0) {
        return 0;
    }
    p = Memory_NewInHeap(0x3700, 1);
    if (p != 0) {
        p = LifePitchChart_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    LifePitchChart_Build(p, arg1);
    return p;
}
extern void *lbl_1_data_132EC8[];
extern void PitchChart_Create(void *);
extern void *Pane_Create(void *);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
typedef struct { u8 state : 5; u8 kind : 3; } Mark404D10;
typedef struct {
    void *vtable;
    u8 pad4[0x1b94 - 4];
    u8 stopped;
    Mark404D10 marks[12];
    u8 pad42[3];
    f32 phase[7];
    u8 root[0xE0];
    u8 title[0x100];
    void *frame;
    u8 pad244[0x1db0 - 0x1da4];
    u8 caption[0x100];
    void *icons[12];
    u8 labels[12][0x100];
    u8 padF80[8];
    void *cursor;
    u8 padF8C[4];
    u8 values[12][0x100];
    void *owner;
} Panel404D10;
void *LifePitchChart_Create(void *arg0) {
    Panel404D10 *self = (Panel404D10 *)arg0;
    s32 i;
    PitchChart_Create(self);
    self->vtable = ((u8 *)lbl_1_data_132EC8);
    self->stopped = 0;
    Pane_Create(self->root);
    Picture_Create(self->title);
    self->frame = 0;
    Picture_Create(self->caption);
    __construct_array(self->labels, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 12);
    self->cursor = 0;
    __construct_array(self->values, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 12);
    self->owner = 0;
    for (i = 0; i < 12; i++) {
        self->icons[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        self->phase[i] = 3.1415927f * (i / 7.0f);
    }
    for (i = 0; i < 12; i++) {
        self->marks[i].state = 0;
        self->marks[i].kind = 3;
    }
    return self;
}


#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *LifePitchChart_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_132EC8);
        Obj404FB8 *p = *(Obj404FB8 **)(self + 0x1DA0);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(Obj404FB8 **)(self + 0x1DA0) = 0;
        }
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            Obj404FB8 *q = *(Obj404FB8 **)(self + off + 0x1EB0);
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj404FB8 **)(self + (u32)off + 0x1EB0) = 0;
            }
        }
        __destroy_arr(self + 0x2AF0, (void *)Picture_Destroy, 0x100, 0xC);
        __destroy_arr(self + 0x1EE0, (void *)Picture_Destroy, 0x100, 0xC);
        Picture_Destroy(self + 0x1DB0, -1);
        Picture_Destroy(self + 0x1CA0, -1);
        Pane_Destroy(self + 0x1BC0, -1);
        PitchChart_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern "C" f64 sin(f64);
typedef struct { u8 pad0[0x14]; u8 r, g, b; u8 pad17[5]; } Glyph4050E4;
typedef struct { u8 pad0[0x16]; u16 count; Glyph4050E4 *glyphs; } Text4050E4;
typedef struct { u8 b[0x100]; } Label4050E4;
typedef struct {
    u8 pad0[0x1b94];
    u8 stopped;
    u8 pad36[0x1ba4 - 0x1b95];
    f32 phase[7];
    u8 pad60[0x1ee0 - 0x1bc0];
    Label4050E4 labels[12];
} Panel4050E4;
#pragma push
#pragma fp_contract off
static inline f32 sinf4050E4(f32 x) {
    return sin(x);
}
extern "C" void LifePitchChart_UpdateColors(void *arg0) {
    s32 i;
    Panel4050E4 *self = (Panel4050E4 *)arg0;
    if (self->stopped == 1) {
        return;
    }
    for (i = 0; i < 7; i++) {
        s32 b, g, r, j;
        f32 phase = self->phase[i] - 0.05f;
        if (phase < 0.0f) {
            phase = 3.1415927f;
        }
        self->phase[i] = phase;
        r = kHigh4050E4[0][0] + (kHigh4050E4[1][0] - kHigh4050E4[0][0]) * sinf4050E4(self->phase[i]);
        g = kHigh4050E4[0][1] + (kHigh4050E4[1][1] - kHigh4050E4[0][1]) * sinf4050E4(self->phase[i]);
        b = kHigh4050E4[0][2] + (kHigh4050E4[1][2] - kHigh4050E4[0][2]) * sinf4050E4(self->phase[i]);
        for (j = 0; j < 6; j++) {
            if (j != 0) {
                Text4050E4 *text = (Text4050E4 *)Picture_GetData(&self->labels[j]);
                if (text != 0 && text->count > i) {
                    text->glyphs[i].r = r;
                    text->glyphs[i].g = g;
                    text->glyphs[i].b = b;
                }
            }
        }
        s32 b2, g2, r2, k;
        r2 = kLow4050E4[0][0] + (kLow4050E4[1][0] - kLow4050E4[0][0]) * sinf4050E4(self->phase[i]);
        g2 = kLow4050E4[0][1] + (kLow4050E4[1][1] - kLow4050E4[0][1]) * sinf4050E4(self->phase[i]);
        b2 = kLow4050E4[0][2] + (kLow4050E4[1][2] - kLow4050E4[0][2]) * sinf4050E4(self->phase[i]);
        for (k = 6; k < 12; k++) {
            Text4050E4 *text = (Text4050E4 *)Picture_GetData(&self->labels[k]);
            if (text != 0 && text->count > i) {
                text->glyphs[i].r = r2;
                text->glyphs[i].g = g2;
                text->glyphs[i].b = b2;
            }
        }
    }
}
#pragma pop


extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" s32 FileData_LoadPalette(s32, s32);

#pragma use_lmw_stmw on
void LifePitchChart_Build(void *arg0, void *arg1) {
    extern void *SurfBuilder_Create(s32);
    u8 *self = (u8 *)arg0;
    s32 i;

    Screen_AttachNode(self + 0x1BC0, arg1);
    Pane_SetRoot(self + 0x1BC0, 0);
    Screen_AttachNode(self + 0x1CA0, self + 0x1BC0);
    Pane_SetRoot(self + 0x1CA0, 0);
    Picture_Load(self + 0x1CA0, 0x29F, titleTex4055);
    *(void **)(self + 0x1DA0) = SurfBuilder_Create(0x40);
    Screen_AttachNode(self + 0x1DB0, self + 0x1BC0);
    Pane_SetRoot(self + 0x1DB0, 0);
    Picture_SetAutoPos(self + 0x1DB0, 0);
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            *(void **)(self + i * 4 + 0x1EB0) = SurfBuilder_Create(0x40);
            Screen_AttachNode(self + 0x1EE0 + i * 0x100, self + 0x1BC0);
            Pane_SetRoot(self + 0x1EE0 + i * 0x100, 0);
            Picture_SetAutoPos(self + 0x1EE0 + i * 0x100, 0);
        }
    }
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            Screen_AttachNode(self + 0x2AF0 + i * 0x100, self + 0x1BC0);
            Pane_SetRoot(self + 0x2AF0 + i * 0x100, 0);
            Picture_SetAutoPos(self + 0x2AF0 + i * 0x100, 0);
            *(s32 *)(self + 0x2AE8) = FileData_LoadPalette(0x29F, 0x40096EC0);
            *(s32 *)(self + 0x2AE0) = 1;
            *(void **)(self + 0x2AE4) = self + 0x2AE8;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* a picture with its own class */
struct Label4055 {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    u8 pad4[0xFC];
};
/* a pitch of the pitcher: its type and how much it breaks */
struct Pitch4055 { u8 type : 5; u8 level : 3; };
struct Player4055;
extern "C" s32 PackedPlayer_GetPitchType(Player4055 *, u8);
extern "C" s32 PackedPlayer_GetPitchLevel(Player4055 *, u8);
struct Player4055 {
    s32 typeOf(s32 slot) { return PackedPlayer_GetPitchType(this, slot); }
    s32 levelOf(s32 slot) { return PackedPlayer_GetPitchLevel(this, slot); }
    u8 pad0[0x68]; u32 number : 16; u32 hand : 2; u32 rest : 14; };
struct Text4055 { u8 pad0[0x16]; u16 count; };
struct Panel4055 {
    u8 pad0[0x1B95];
    Pitch4055 pitch[12];
    u8 pad1BA1[0x1DA0 - 0x1BA1];
    void *backs;
    u8 pad1DA4[0xC];
    u8 caption[0x100];
    void *icons[12];
    Label4055 label[12];
    struct { s32 count; s32 *list; } colors;
    s32 color;
    u8 pad2AEC[4];
    Label4055 name[12];
    Player4055 *player;
};
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Picture_SetPalettes(void *, void *);
static inline u32 least4055(u32 value, u32 limit) {
    u32 r = limit;
    if (value <= limit) {
        r = value;
    }
    return r;
}
static inline void place4055(Label4055 *label, s32 id) {
    s16 *at = Layout_GetPlace(0x29F, id);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(label, at[0], at[1]);
}
/* shows the pitches of a pitcher; the left-handed ones are mirrored */
extern "C" void LifePitchChart_SetPlayer(Panel4055 *self, Player4055 *player) {
    s32 i;
    self->player = player;
    if (player->hand == 0) {
        for (i = 0; i < 12; i++) {
            self->pitch[i].type = self->player->typeOf(i + 1);
            self->pitch[i].level = self->player->levelOf(i + 1);
        }
    } else {
        self->pitch[0].type = PackedPlayer_GetPitchType(self->player, 1);
        self->pitch[1].type = PackedPlayer_GetPitchType(self->player, 6);
        self->pitch[2].type = PackedPlayer_GetPitchType(self->player, 5);
        self->pitch[3].type = PackedPlayer_GetPitchType(self->player, 4);
        self->pitch[4].type = PackedPlayer_GetPitchType(self->player, 3);
        self->pitch[5].type = PackedPlayer_GetPitchType(self->player, 2);
        self->pitch[0].level = PackedPlayer_GetPitchLevel(self->player, 1);
        self->pitch[1].level = PackedPlayer_GetPitchLevel(self->player, 6);
        self->pitch[2].level = PackedPlayer_GetPitchLevel(self->player, 5);
        self->pitch[3].level = PackedPlayer_GetPitchLevel(self->player, 4);
        self->pitch[4].level = PackedPlayer_GetPitchLevel(self->player, 3);
        self->pitch[5].level = PackedPlayer_GetPitchLevel(self->player, 2);
        self->pitch[6].type = PackedPlayer_GetPitchType(self->player, 7);
        self->pitch[7].type = PackedPlayer_GetPitchType(self->player, 12);
        self->pitch[8].type = PackedPlayer_GetPitchType(self->player, 11);
        self->pitch[9].type = PackedPlayer_GetPitchType(self->player, 10);
        self->pitch[10].type = PackedPlayer_GetPitchType(self->player, 9);
        self->pitch[11].type = PackedPlayer_GetPitchType(self->player, 8);
        self->pitch[6].level = PackedPlayer_GetPitchLevel(self->player, 7);
        self->pitch[7].level = PackedPlayer_GetPitchLevel(self->player, 12);
        self->pitch[8].level = PackedPlayer_GetPitchLevel(self->player, 11);
        self->pitch[9].level = PackedPlayer_GetPitchLevel(self->player, 10);
        self->pitch[10].level = PackedPlayer_GetPitchLevel(self->player, 9);
        self->pitch[11].level = PackedPlayer_GetPitchLevel(self->player, 8);
    }
    for (i = 0; i < 6; i++) {
        s32 second = i + 6;
        Pitch4055 one = self->pitch[i];
        Pitch4055 two = self->pitch[second];
        if (one.type && one.level) {
            self->pitch[i].level = least4055(one.level, 7);
        } else {
            self->pitch[i].type = 0;
            self->pitch[i].level = 0;
        }
        if (two.type && two.level) {
            if (second == 6) {
                self->pitch[second].level = least4055(two.level, 3);
            } else {
                self->pitch[second].level = least4055(two.level, 7);
            }
        } else {
            self->pitch[second].type = 0;
            self->pitch[second].level = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        s32 k = 0;
        if (i != 0 && self->pitch[i + 6].type == 0) {
            while (true) {
                if (backs4055[i] == 0) {
                    break;
                }
                SurfBuilder_AddFromFile(self->backs, 0x29F, backs4055[i][k]);
                k++;
                if (backs4055[i][k] == 0) {
                    break;
                }
            }
        } else {
            do {
                if (backs4055[i + 6] == 0) {
                    break;
                }
                SurfBuilder_AddFromFile(self->backs, 0x29F, backs4055[i + 6][k]);
                k++;
            } while (backs4055[i + 6][k]);
        }
    }
    Picture_SetData(self->caption, SurfBuilder_Build(self->backs, 1));
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            s32 k = 0;
            if (i < 6) {
                if (self->pitch[i + 6].type == 0) {
                    do {
                        SurfBuilder_AddFromFile(self->icons[i], 0x29F, soloArrows4055[i][k]);
                        k++;
                    } while (soloArrows4055[i][k]);
                } else {
                    do {
                        SurfBuilder_AddFromFile(self->icons[i], 0x29F, arrows4055[i][k]);
                        k++;
                    } while (arrows4055[i][k]);
                }
            } else {
                do {
                    SurfBuilder_AddFromFile(self->icons[i], 0x29F, arrows4055[i][k]);
                    k++;
                } while (arrows4055[i][k]);
            }
            Picture_SetData(&self->label[i], SurfBuilder_Build(self->icons[i], 1));
            Text4055 *text = (Text4055 *)Picture_GetData(&self->label[i]);
            text->count = self->pitch[i].level;
            self->label[i].show(self->pitch[i].type != 0);
        }
    }
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            Screen_AttachNode(&self->name[i], self->caption);
            Picture_SetAutoPos(&self->name[i], 0);
            Pane_SetRoot(&self->name[i], 0);
            self->color = FileData_LoadPalette(0x29F, 0x40096EC0);
            self->colors.count = 1;
            self->colors.list = &self->color;
            self->name[i].show(0);
            if (self->pitch[i].type) {
                if (i < 6) {
                    if (self->pitch[i + 6].type == 0) {
                        if (i == 1 && self->pitch[10].type) {
                            Picture_Load(&self->name[i], 0x29F, nameTex4055[self->pitch[i].type]);
                            Picture_SetPalettes(&self->name[i], &self->colors);
                            place4055(&self->name[i], namePos4055[i]);
                        } else if (i == 5 && self->pitch[7].type) {
                            Picture_Load(&self->name[i], 0x29F, nameTex4055[self->pitch[i].type]);
                            Picture_SetPalettes(&self->name[i], &self->colors);
                            place4055(&self->name[i], namePos4055[i]);
                        } else {
                            Picture_Load(&self->name[i], 0x29F, nameTex4055[self->pitch[i].type]);
                            Picture_SetPalettes(&self->name[i], &self->colors);
                            place4055(&self->name[i], soloNamePos4055[i]);
                        }
                    } else {
                        Picture_Load(&self->name[i], 0x29F, nameTex4055[self->pitch[i].type]);
                        Picture_SetPalettes(&self->name[i], &self->colors);
                        place4055(&self->name[i], namePos4055[i]);
                    }
                } else {
                    Picture_Load(&self->name[i], 0x29F, nameTex4055[self->pitch[i].type]);
                    place4055(&self->name[i], namePos4055[i]);
                }
                self->name[i].show(1);
            }
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset


void LifePitchChart_SetPos(void *arg0) {
    Pane_SetPos((u8 *)arg0 + 0x1BC0);
}

#pragma cplusplus on

extern "C" void UpdateTask_End_4B1C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
s32 titleTex4055 = 0x4007ecc8;
void *lbl_1_data_132EC8[8] = {
    0, 0, (void *)LifePitchChart_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifePitchChart_UpdateColors, (void *)UpdateTask_End_4B1C, 0
};
