/* Functions from 0x0005791C to 0x00063E10 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VObj5A2C0 {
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
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(int, void *);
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
struct L62390_Tbl { int pad[3]; int (*fn)(void *); };
struct L62390_Mid { int pad; struct L62390_Tbl *vt; };
struct L62390_Sub { u8 pad[0x34]; u8 unk34; };
#pragma cplusplus on
struct L62390_Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C();
    virtual struct L62390_Mid *vf20();
    virtual struct L62390_Sub *vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C();
    virtual void vf60();
};
#pragma cplusplus reset
#pragma cplusplus on
struct fn_1_59E98_Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern s32 TeamGrid_GetTeam(void *, s32);
extern s32 Arrange_IsTeamUsed(s32);
extern s32 ArrangeTeamsMenu_GetTab(void *);
extern void ArrangeTeamsMenu_SetStep(void *, s32);
extern void Screen_SetState(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
struct V5813C {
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
    virtual s32 vfB8(s32);
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3910;
extern const f32 lbl_1_rodata_3914;
extern void *Screen_GetLayer(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Screen_AddPictureGroup(void *, s32, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern u8 lbl_1_data_5558[];
typedef struct L5ADE8_Entry {
    s32 unk0;
    s32 unk4;
} L5ADE8_Entry;
typedef struct L5ADE8_Data {
    L5ADE8_Entry unk0[141];
    s32 unk468[7];
    s32 unk484[3];
} L5ADE8_Data;
typedef struct L5ADE8_Sub {
    u8 pad0[0x18];
    u8 *unk18;
    u8 unk1C[4];
} L5ADE8_Sub;
typedef struct L5ADE8_Obj {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x14];
    void *unkF4;
    L5ADE8_Sub *unkF8;
    u8 padFC[4];
    u8 unk100[4];
} L5ADE8_Obj;
extern L5ADE8_Data lbl_1_data_56B8;
extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern void SurfBuilder_AddSurf(void *, s32);
extern void *Picture_GetData(void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void DividerLine_Build();
extern u8 lbl_1_data_6380[];
extern u8 lbl_1_data_68C8[];
typedef struct L5BCC0_Obj { s32 unk0; s16 unk4; s16 unk6; u8 unk8; u8 unk9; u8 unkA; u8 unkB; } L5BCC0_Obj;
extern void Blinker_ApplyEntry(void *, void *);
extern void Blinker_AdvanceEntry(void *, L5BCC0_Obj *);
void* Engine_GetFrameCount(void);
extern void DividerPieceList_FreeLink(void *);
typedef struct L607_Inner { s32 unk_0; u8 pad[8]; u8 unk_C; } L607_Inner;
typedef struct L607_Obj { u8 pad[8]; s32 *unk_8; L607_Inner *unk_C; } L607_Obj;
typedef struct L5B898_Obj { void *vtbl; int list[8]; } L5B898_Obj;
extern void *BlinkList_Destroy(void *, int);
extern void BlinkList_ClearPlace(s32 *);
extern void BlinkEntry_Init(void *);
extern void BlinkList_SetPlace(s32 *, s32 *);
typedef struct L5B7E0_Vtbl { int pad[2]; void (*dtor)(void *, int); } L5B7E0_Vtbl;
typedef struct L5B7E0_Node { L5B7E0_Vtbl *vtbl; struct L5B7E0_Node *next; struct L5B7E0_Node *prev; } L5B7E0_Node;
extern u8 lbl_1_data_6850[];
extern void SaveStates_Create(void *);
extern void SaveStates_Reset(void *, s32);

typedef struct L62010_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} L62010_Entry;

extern u8 lbl_1_rodata_3870[68];
extern u8 lbl_1_data_5B88[][14];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void LineTypeWindow_Refresh(void *);
extern void *Memory_New(u32);
extern void *Memory_NewInHeap(s32, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_Create(void *);
extern u8 lbl_1_data_64A0[];
extern void *lbl_1_data_64E0[22];
extern u32 lbl_1_data_6538[21];
extern void *Picture_ResolveData(s32, void *);
extern void MenuScreen_Refresh(void *);
extern s32 Scene_GetCurrent(void *);
extern s32 Scene_HasCursor(void *, s32);
extern void *Scene_LoadCursor(void *, s32, s32);
extern void TeamGrid_SetTeam(void *, void *, s32);
extern void fn_1_244AE8(void *, s32);
extern void ArrangeTeamsMenu_DrawTabs(u8 *);
extern void MenuScreen_Build(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void ArrangeTeamsMenu_BuildParts(void *);
extern void Screen_SetState(void *, s32);
extern void ButtonBar_AddPicture(void *, void *, void *);
extern void ButtonBar_AddImage(void *, void *);
extern f32 lbl_1_rodata_39C0;
void *WarmUpGauge_Create(void *);
extern u8 lbl_1_data_6360[];
extern u8 lbl_1_data_141648[];
extern void UpdateTask_Create(void *);
extern s8 lbl_1_bss_72F0;
extern f32 lbl_1_bss_7300[4];
extern const f32 lbl_1_rodata_3928[18];
extern void MenuBackground_SetFrame(void *, s32);
extern s32 FileData_LoadPalette(s32, s32);
extern void *ButtonIcon_GetKindData(u32);
extern void Picture_SetPalettes(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern const f32 lbl_1_rodata_3918;
#pragma cplusplus on
class Item5A580 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
struct Rec5A580 { u8 data[0xE4]; };
class V5C510_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40();
};
class V5C340_Node {
public:
    virtual ~V5C340_Node();
    V5C340_Node *unk4;
    V5C340_Node *unk8;
};
#pragma cplusplus reset
#pragma cplusplus on
class D7A2CObj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};
class V5B1CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual s32 vf10();
};
class S5B1CC {
public:
    u8 pad0[0x34]; u8 flag : 1; u8 pad35[0x27];; V5B1CC unk5C; s32 idx;
};
#pragma cplusplus reset
#pragma cplusplus on
class L5B2C4_Cls {
public:
    u8 pad4[0x34];
    s32 unk38;
    u8 pad3C[0x20];
    void *unk5C;
    s32 unk60;
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
#pragma cplusplus reset
#pragma cplusplus on
class V5E638 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
#pragma cplusplus on
class V5D0B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14();
};
class V5C620 { public: virtual ~V5C620(); };
class V5C620_Obj {
public:
    u8 pad4[0xDC];
    V5C620 *unkDC;
    V5C620 *unkE0;
};
#pragma cplusplus reset
struct L5D0D0_Node;
extern void DividerLine_Clear(void *);
extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern void Math_CopyPoint(void *, void *);
struct L5E4A4_Obj;
extern void Math_CopyVec4_F118(void *, void *);
extern void DividerLine_GetPieceSize(f32 *, u8 *, u32);
extern void DividerLine_AddHorizontalStart(f32 *, void *, f32 *, s32);
extern void DividerLine_AddHorizontal(f32 *, void *, f32 *, s32, s32, s32);
extern void DividerLine_AddHorizontalEnd();
extern void DividerLine_BuildPicture();
extern void *ArrangeTeamsMenu_Create(void *);
extern void Task_Start(void *, void *, int);
extern void Picture_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void MenuScreen_Init(void);
extern void TeamListsMenu_Create(void *);
extern void TeamListsMenu_Init(void *);
extern void TeamListsMenu_Release(void *);
extern u8 lbl_1_data_5320[240];
#pragma cplusplus on
class Obj59BB0 {
public:
    virtual ~Obj59BB0();
};
#pragma cplusplus reset
extern void *Picture_Create(void *);
extern void Picture_Load(void *, s32, s32);
extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s32 lbl_1_rodata_3900[];
extern const f32 lbl_1_rodata_39E8;
extern const f32 lbl_1_rodata_39EC;
extern u8 lbl_1_data_6784[];
extern s32 Picture_IsAutoPos(void*);
extern void Picture_SetAutoPos(void*, s32);
extern void* Match_GetMenuSide(void);
extern void* Input_GetSidePort(void*);
extern void* Input_GetControllerType(void*);
void* Input_FindButtonPicture(void*, void*, void*);
extern s32 lbl_1_rodata_38E0[];
typedef struct L59A28_Vtbl { int pad[4]; void (*f10)(void *, int); } L59A28_Vtbl;
#pragma cplusplus on
class L59A28_VObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct Fn5A778Base {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual struct Fn5A778Obj *vf20(void *, s32);
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C();
};
struct Fn5A778Obj : Fn5A778Base {
    u8 pad[0x1DC];
    s32 unk1E0;
    u8 unk1E4;
    s32 unk1E8;
    u8 unk1EC;
    u8 unk1ED;
};
#pragma cplusplus reset
extern u8 lbl_1_data_5518[64];
typedef struct L60F64_VT { void *unk0[13]; void (*unk34)(void *); } L60F64_VT;
typedef struct L60F64_Obj { u8 pad0[0xC]; L60F64_VT *vt; } L60F64_Obj;
extern void SaveBlock_SetFileState(void *, int);
#pragma cplusplus on
class L61490_Dev {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual int vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual int vf40();
};
class L61490_Mgr { public: u8 pad0[0xC]; L61490_Dev *unkC; };
class L61490_Obj {
public:
    u8 pad0[8];
    L61490_Mgr *unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
};
#pragma cplusplus reset
#pragma cplusplus on
class L61DFC_Obj {
public:
    u8 pad0[0x10];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
};
class L61FE8_Obj {
public:
    u8 pad0[0x14];
    void (L61FE8_Obj::*pmf)();
};
class V63794_Ret { public: u8 pad0[0x10]; u32 unk10; };
class V63794_Mid {
public:
    u8 pad0[0x104];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual u32 vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual V63794_Ret *vf34();
};
class V63794_Obj {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual V63794_Mid *vf4C();
    u8 pad3C[0x80 - 0x3C];
    s8 name[0x40];
    u32 unkC0;
    u32 unkC4;
};
extern "C" int SaveStates_Get(void *, int, int);
extern "C" unsigned long strlen(const char *);
extern "C" s8 *lbl_1_data_6BEC;
class L62128_Dev {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual int vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual int vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C();
};
class L60F74_Mgr { public: u8 pad0[0x10]; virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); L61DFC_Obj *unk10; };
class L60F74_Obj { public: u8 pad0[8]; L60F74_Mgr *unk8; };
class L62128_Ctl {
public:
    s32 unk0;
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual int vf24(int, int, int, int);
    virtual int vf28(int, int, int, int);
};
class L62128_Mgr { public: L62128_Ctl *unk0; u8 pad4[8]; L62128_Dev *unkC; };
class V5FEB0 {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};
class L602FC_Buf {
public:
    s32 unk0;
    u8 pad4[0x100];
    virtual void vf08(); virtual s32 *vf0C(s32); virtual s32 vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual u32 vf24();
    virtual int vf28();
};
extern "C" void SaveStates_Set(void *, s32, s32, s32);
class L602FC_Obj {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual L602FC_Buf *vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void *vf30();
};
class L60D60_Ctl {
public:
    u8 pad0[4];
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10();
};
class L60D60_Obj {
public:
    s32 unk0;
    u8 pad4[4];
    void **unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(void *);
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
};
class L62128_Obj {
public:
    s32 unk0;
    u8 pad4[4];
    L62128_Mgr *unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual s32 vf28(s32); virtual void vf2C(s32); virtual void vf30(s32); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
};
extern "C" int SaveBlock_BuildPath(L62128_Dev *);
extern "C" int SaveBlock_GetSectionOffset(L62128_Dev *);
extern "C" int SaveBlock_GetSectionSize(L62128_Dev *);
extern "C" int SaveStep_CountTry(L62128_Obj *);
extern "C" int SaveBlock_GetHeaderOffset(L62128_Dev *);
extern "C" int SaveBlock_GetHeaderSize(L62128_Dev *);
class L612F0_Mgr { public: u8 pad0[4]; void *unk4; };
class L612F0_Obj {
public:
    u8 pad0[8];
    L612F0_Mgr *unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
extern "C" void SaveWindow_Update(void *);
extern "C" s32 SaveWindow_TakeClosed(void *);
extern "C" void *SaveWindow_GetMessage(void *);
class L61830_Dev { public: s32 unk0; u8 pad4[8]; u8 unkC; };
class L61830_A { public: u8 pad0[0xC]; virtual ~L61830_A(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); };
class L61830_B { public: u8 pad0[0xC]; L61830_Dev *unkC; virtual ~L61830_B(); };
class L61830_Mgr { public: u8 pad0[4]; u8 padX[8]; L61830_Dev *unkC; };
class L61830_Obj { public: L61830_A *unk0; L61830_Mgr *unk4; };
class L61B84_Obj { public: u8 pad0[8]; s32 unk8; };
class L61B90_Obj2 { public: L61830_A *unk0; L61830_B *unk4; };
class L61B3C_Obj {
public:
    u8 pad0[0x10];
    virtual void vf08(); virtual void vf0C(); virtual int vf10(); virtual int vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
class L617C8_Obj {
public:
    u8 pad0[4];
    L617C8_Obj *unk4;
    u8 pad8[8];
    virtual ~L617C8_Obj(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
extern "C" void SaveStep_DeleteNext(void *);
struct Pad60C3C { s32 unk0; struct Node60C3C *next; s32 unk8; };
struct Node60C3C : Pad60C3C { virtual ~Node60C3C(); };
class L61A1C_Node { public: u8 pad0[4]; L61A1C_Node *unk4; u8 pad8[4]; virtual ~L61A1C_Node(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); };
class L61A1C_Top { public: L61A1C_Node *unk0; L61830_Mgr *unk4; s32 unk8; };
extern "C" int SaveStepsJob_NextStep(L61B3C_Obj *);
class L624E8_Sub {
public:
    u8 pad0[4];
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10(); virtual void vf14();
    virtual s32 vf18(s32);
};
class L624E8_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual L624E8_Sub *vf20(); virtual s32 *vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual s32 vf40(); virtual s32 vf44();
    virtual void vf48(); virtual void vf4C(); virtual void *vf50();
    virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60();
    u8 pad4[0x34];
    s32 unk38;
    L617C8_Obj *unk3C;
    u8 pad40[0x40];
    s32 unk80;
    void (L624E8_Obj::*unk84)(int);
    u8 unk90;
};
extern "C" void (L624E8_Obj::*lbl_1_data_6B68)(int);
#pragma cplusplus reset
extern u8 lbl_1_bss_7328[];
typedef struct L598A0_Tbl { s32 v[3]; } L598A0_Tbl;
extern void *lbl_1_data_6B78[];
extern void SaveWindow_Create(void *);
extern void __ptmf_scall(void *, int);
typedef struct L597EC_Tbl { s32 v[8]; } L597EC_Tbl;

extern void LineTypeWindow_Hide(void *);

extern void LineTypeWindow_HideCursor(void *);

extern void LineTypeWindow_ShowCursor(void *);

extern void LineTypeWindow_Show(void *);

extern void UniformWindow_GetList(void *);

extern void ColorWindow_Refresh(void *);

extern void ColorWindow_Hide(void *);

extern void ColorWindow_HideCursor(void *);

extern void ColorWindow_ShowCursor(void *);

extern void ColorWindow_Show(void *);

#pragma cplusplus on
extern "C" void ArrangeTeamsTab_Release(void *);
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

extern void Screen_SetState(void *, s32);

extern void Screen_Update(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ArrangeTeamsMenu_UpdateChoice(void *);
void ArrangeTeamsMenu_UpdateBaseClub(void *);
void ArrangeTeamsMenu_UpdateCopyTarget(void *);
void ArrangeTeamsMenu_UpdateCopyConfirm(void *);
void ArrangeTeamsMenu_UpdateSaveQuestion(void *);
void ArrangeTeamsMenu_WaitSave(void *);

extern s32 TeamGrid_IsScrolling(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsMinusPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern void ArrangeTeamsMenu_Accept(void *);
extern void ArrangeTeamsMenu_Leave(void *);
extern void ArrangeTeamsMenu_OpenStrength(void *);
extern void *TeamGrid_MoveLeft(void *);
extern void *TeamGrid_MoveRight(void *);
extern void *TeamGrid_MoveUp(void *);
extern void *TeamGrid_MoveDown(void *);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveRight(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Arrange_IsChanged(void);
extern void *ArrangeSave_Get(void);
extern s32 fn_1_2E9EC(void *);
void ArrangeTeamsMenu_SetStep(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 TeamGrid_GetTeam(void *, s32);
extern u8 *Arrange_GetTeam(u32);
extern void Arrange_SetEditedSlot(u32);
extern void Arrange_KeepBackup(void);
extern s32 Arrange_IsTeamUsed(s32);
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void ArrangeTeamsMenu_DrawAnswerCursor(void *);
extern "C" void Arrange_CopyTeam(s32, s32);
extern "C" void Arrange_MarkChanged(void);
extern "C" void TeamGrid_RefreshArrangeTeams(void *);
class V5829C {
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
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(s32, s32);
};
class V59CEC : public V5829C {
public:
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
};

#pragma cplusplus on

extern "C" void Arrange_CreateTeam(s32, s32);
extern "C" void *ArrangeSave_Get(void);
extern "C" void fn_1_2E9E0(void *);

extern "C" void ArrangeTeamsMenu_SetNotice(void *, s32);

extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void ArrangeTeamsMenu_DrawAnswerCursor(void *);

#pragma cplusplus reset

#pragma cplusplus reset

s32 ArrangeTeamsMenu_GetTab(void *arg0);
void ButtonIcon_SetBlinking(void *arg0, s32 arg1);
void ButtonIcon_SetFrame(void *arg0, s32 arg1);
void ArrangeTeamsTab_SetOpen(void *arg0, s32 arg1);
void ArrangeTeamsMenu_DrawTitle(void *arg0, s32 arg1);
void ArrangeTeamsMenu_SetNotice(void *arg0, s32 arg1);
extern s32 lbl_1_rodata_38D0[3];
typedef struct L5973C_Tbl { s32 v[3]; } L5973C_Tbl;
#pragma cplusplus on
class VObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
extern "C" void TeamGrid_Show(u8 *arg0);
class V589F8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *); virtual void v44(s32);
};
typedef struct { f32 x, y, z, w; } T589F8 __attribute__((aligned(16)));
struct S589F8 { u8 p0[0x2AC0]; V589F8 m2AC0; u8 p1[0x3510 - 0x2AC4]; V589F8 m3510; u8 p2[0x3800 - 0x3514]; V589F8 m3800; };
extern "C" {
extern "C" void TeamGrid_SetCursorInUse(void *, s32);
extern "C" s32 TeamGrid_GetTeam(void *, s32);
extern "C" void TeamGrid_SetTeam(void *, void *, s32);
extern "C" u8 *Arrange_GetTeam(u32);
extern "C" void ButtonIcon_SetPressed(void *arg0, s32 arg1);
extern "C" void ArrangeTeamsMenu_DrawAnswerCursor(void *arg0);
extern "C" void ArrangeTeamsMenu_DrawTabs(u8 *arg0);
extern "C" void ArrangeTeamsMenu_SetNotice(void *arg0, s32 arg1);
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Layout_LoadPoint(void *, s32, u32);
#define D58(o, n) ((void (*)(void *, s32))TeamGrid_Show)(o, n)
#define P(o) (*(void **)(self + o))
#define M(o) ((V589F8 *)(self + o))
#define Q(o) (*(V589F8 **)(self + o))

#undef D58
#undef P
#undef M
#undef Q
}

#pragma cplusplus reset

#pragma dont_inline on
/* Sets a point to zero. */
inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma dont_inline reset
extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);

extern u8 *Arrange_GetTeam(u32);
extern void Arrange_SetEditedSlot(u32);
extern void Arrange_KeepBackup(void);
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
class C58FF8 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V58FF8 __attribute__((aligned(16)));
extern "C" {
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, u32);
void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Picture_Load(void *, s32, s32);
void Screen_AttachNode(void *, void *);
void TeamGrid_Show(u8 *arg0);
void ArrangeTeamsMenu_BuildTabs(u8 *self);
void *Screen_CreateButtonIcon(void *arg0, s32 arg1);
void Input_GetButtonPicture(void* arg0, void* arg1);
s32 Input_IsWiiRemote(s32);
void fn_1_244AE8(void *, s32);
void *SurfBuilder_Create(s32);
void fn_1_E5030(void *, s32, s32);
void Screen_AddPictureAt(void *, s32, void *, s32, f32, f32);
void *TeamCell_Create(void *, s32, s32);
void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void fn_1_3EAEC(void *, s32);
void TeamGrid_SetPos(void *, f32, f32);
void ListCursor_InitLine(void *, s32, s32, s32);
extern s32 lbl_1_data_5240;
extern u8 lbl_1_rodata_3870[68];
#define F(o) (*(f32 *)(tbl + (o)))
#define OB(o) (*(C58FF8 **)(p + (o)))

}
#undef F
#undef OB
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 ListCursor_GetIndex(void *);
s32 ArrangeTeamsMenu_GetTab(void *arg0);

extern u8 *Arrange_GetEditedSlot(void);
extern void Player_SetUniformNumber(void *, u16);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *DeleteTeamMenu_Create(void *);

extern void TeamListsMenu_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus on

#pragma cplusplus reset

extern void TeamListsMenu_Build(void *);
extern void TeamListsMenu_Refresh(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_SetState(void *, s32);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class V59C3C {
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
    virtual void vfE8();
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void fn_1_16660(void *);
extern "C" s32 TeamListsMenu_UpdateTabs(void *);
extern "C" u8 *Arrange_GetEditedSlot(void);
extern "C" void Arrange_DeleteTeam(u8 *);

extern "C" void *Screen_CreateButtonIcon(void *, s32);

extern void *Screen_GetLayer(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Screen_AddPictureGroup(void *, s32, s32, s32);
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset

extern u8 lbl_1_data_5410[];
void *UniformNumberMenu_Create(void *arg0);

typedef struct V5A148_Vtbl {
    u8 pad[0xD0];
    void *(*fnD0)(void *);
} V5A148_Vtbl;
typedef struct V5A148 {
    V5A148_Vtbl *vtbl;
} V5A148;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 Arrange_CountPlayers(void);
extern "C" u8 fn_1_16EA4(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct { u8 pad[0xE4]; } E_5A404;
#pragma use_lmw_stmw on
extern int Player_GetUniformNumber(void *);
extern void Player_Copy(void *, void *);
static inline u8 *Get_5A404(s32 i) {
    return (u8 *)&((E_5A404 *)Arrange_GetEditedSlot())[i];
}

#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" s32 UniformNumberMenu_GetRow(s32 *, s32);
extern "C" s32 UniformNumberMenu_GetTabs(void *);
extern "C" s32 PageArrows_GetIndex(s32);
extern "C" void SeasonRosterNameRow_ShowEmptyRow(s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Pane_Destroy(void *, s32);

#pragma cplusplus on

extern "C" s32 Pane_Draw(...);
extern void* gFrameCount[];
static inline void SetFrame_5A84C(u8 *arg0, s32 arg1) {
    u8 *p;
    if (arg0[0x1E4] != (u32)arg1) {
        p = (u8 *)ButtonIcon_GetKindData(*(u32 *)(arg0 + 0x1E0));
        if ((u32)arg1 < p[4]) {
            arg0[0x1E4] = arg1;
            *(s32 *)(arg0 + 0x1F8) = FileData_LoadPalette(*(s32 *)p, ((s32 *)(p + 0xC))[(u8)arg1]);
        }
    }
}

#pragma cplusplus reset

extern s32 FileData_LoadPalette(s32, s32);
extern void *ButtonIcon_GetKindData(u32);
#pragma scheduling on

extern void Picture_SetPalettes(void *, void *);

extern void *lbl_1_data_5B48[];
#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation off
typedef struct { u8 pad0[0x18]; u8 *x18; u8 x1c[4]; } A5ADE8;
typedef struct { u8 pad0[0xdc]; s32 xdc; u8 pad1[0x14]; void *xf4; A5ADE8 *xf8; u8 pad2[4]; u8 x100[4]; } S5ADE8;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

extern void UpdateTask_Destroy(void *, s32);
#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma optimize_for_size reset
extern void fn_800224D4(void *, int);
extern u8 lbl_1_data_5B88[][14];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void **BlinkList_InitLink(void **arg0);
void *BlinkList_CreateLink();
void Blinker_SetEntryFade(void *, void *, void *);
u32 *BlinkList_GetEntry(s32 *);
void BlinkList_MoveNext(s32 *, s32 *, int);
typedef struct { s32 a, b, c; } L5BB54_Vec;
void *BlinkList_Create(void *);
void *BlinkList_CreateEnd(void *);
void BlinkList_ClearLinks(void *);
extern u8 lbl_1_data_638C[];
extern u8 lbl_1_data_6398[];
#pragma dont_inline on

#pragma dont_inline reset

extern void *BlinkList_DestroyLink(void*, int);
extern void BlinkList_FreeLink(void*);
#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset

void BlinkList_AddLink();

void BlinkList_ClearLinks(void *);
void BlinkList_RemoveLast(void *);
void BlinkList_GetEnd(void *, void *);
void BlinkList_GetFirst(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset
void BlinkList_InitPlace(int *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

void Blinker_UpdateEntry(void *, L5BCC0_Obj *);

#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)
#pragma scheduling on

#pragma cplusplus reset
#pragma inline_depth (smart)
#pragma scheduling reset


#pragma cplusplus on
struct T5B9C4Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void BlinkList_CopyPlace(s32 *, s32 *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void *BlinkList_CreateLink();
void Blinker_SetEntryFade(void *, void *, void *);
#pragma dont_inline on

void* Engine_GetFrameCount(void);
extern void* gFrameCount[];

extern void Node_SetAlpha(void *, f32);
extern const f32 lbl_1_rodata_3970;
#pragma cplusplus on

#pragma cplusplus reset
u32 *BlinkList_GetEntry(s32 *);
void BlinkList_MoveNext(s32 *, s32 *, int);
#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_63C8[];
extern void Pane_Create(void *);
extern void Math_ClearVec4(void *);
void *DividerPieceList_Create(void *);
void *DividerFrameList_Create(void *);
void DividerPieceList_ClearLinks(void *);
void DividerFrameList_ClearLinks(void *);
typedef struct L5BF40_Obj {
    u8 pad0[0x1B0];
    u8 m1B0[0x18];
    u8 m1C8[0x4];
} L5BF40_Obj;

void *DividerLine_Create(void *arg0) {
    u8 *end;
    u8 *p;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_63C8);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    p = (u8 *)arg0 + 0x110;
    end = (u8 *)arg0 + 0x1B0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    DividerPieceList_Create(end);
    DividerFrameList_Create((u8 *)arg0 + 0x1C8);
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    DividerPieceList_ClearLinks(((L5BF40_Obj *)arg0)->m1B0);
    DividerFrameList_ClearLinks(((L5BF40_Obj *)arg0)->m1C8);
    return arg0;
}

extern void *lbl_1_data_6448[];
void *DividerPieceList_CreateEnd(void *);
void *DividerPieceList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_6448);
    DividerPieceList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_6458[];
void *DividerPieceList_CreateEnd(void *);
void DividerPieceList_InitLink(void *);
void *DividerPieceList_CreateEnd(void *arg0) {
    DividerPieceList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_6458);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_6470[];
void DividerPieceList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_6470);
}

extern void *DividerPieceList_DestroyLink(void *, int);
extern void DividerPieceList_FreeLink(void *);
#pragma scheduling 750
void *DividerPieceList_DestroyEnd(void *arg0, int arg1) {
    if ((s32)arg0 != 0) {
        DividerPieceList_DestroyLink(arg0, 0);
        if (arg1 > 0) {
            DividerPieceList_FreeLink(arg0);
        }
    }
    return arg0;
}
#pragma scheduling reset
void DividerPieceList_FreeLink(void *arg0) { Memory_Delete(arg0); }

#pragma scheduling on
void *DividerFrameList_CreateEnd(void *);
void **DividerFrameList_InitLink(void **);
void *DividerPieceList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_6448);
        DividerPieceList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        DividerPieceList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_640C[];
void *DividerFrameList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_640C);
    DividerFrameList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_6418[];
void *DividerFrameList_CreateEnd(void *arg0) {
    DividerFrameList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_6418);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma scheduling off

void **DividerFrameList_InitLink(void **arg0) {
    extern s32 lbl_1_data_6430[];
    *arg0 = ((unsigned char *)lbl_1_data_6430);
    return arg0;
}

extern void *DividerFrameList_DestroyLink(void *, int);
extern void DividerFrameList_FreeLink(void*);
#pragma scheduling on
s32 DividerFrameList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DividerFrameList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) DividerFrameList_FreeLink((void *)arg0);
    }
    return arg0;
}

void DividerFrameList_FreeLink(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
void *DividerFrameList_Destroy(void *arg0, int arg1) {
    extern void *lbl_1_data_640C[];
    void DividerFrameList_ClearLinks(void *);
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_640C);
        DividerFrameList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        DividerFrameList_DestroyEnd((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void DividerPieceList_ClearLinks(void *);
void DividerPieceList_RemoveLast(void *);
void DividerPieceList_GetEnd(void *, void *);
void DividerPieceList_GetFirst(void *, void *);
void DividerPieceList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((DividerPieceList_GetEnd)(&end, arg0), (DividerPieceList_GetFirst)(&begin, arg0), DividerPieceList_AreDifferent(&begin, &end))
        DividerPieceList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void DividerPieceList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    V5C340_Node *sentinel = (V5C340_Node *)((u8 *)list + 4);
    V5C340_Node *node = (V5C340_Node *)list[2];
    node->unk4->unk8 = sentinel;
    list[2] = (s32)((V5C340_Node *)list[2])->unk4;
    if (node != sentinel) {
        node->unk8 = 0;
        node->unk4 = 0;
        delete node;
    }
    list[5]--;
}
#pragma cplusplus reset

void DividerPieceList_InitPlace(int *, int);
void DividerFrameList_InitPlace(int *, int);
void DividerPieceList_GetFirst(void *arg0, void *arg1) { DividerPieceList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

#pragma scheduling reset
void DividerPieceList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void DividerPieceList_GetEnd(void *arg0, void *arg1) { DividerPieceList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset
int DividerPieceList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

void DividerFrameList_RemoveLast(void *);
void DividerFrameList_GetEnd(void *, void *);
void DividerFrameList_GetFirst(void *, void *);
int DividerFrameList_AreDifferent(void *, void *);
#pragma scheduling on
void DividerFrameList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((DividerFrameList_GetEnd)(&end, arg0), (DividerFrameList_GetFirst)(&begin, arg0), DividerFrameList_AreDifferent(&begin, &end))
        DividerFrameList_RemoveLast(arg0);
}
extern void DividerFrameList_RemoveLast(void *);
#pragma cplusplus on
extern "C" void DividerFrameList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    V5C340_Node *sentinel = (V5C340_Node *)((u8 *)list + 4);
    V5C340_Node *node = (V5C340_Node *)list[2];
    node->unk4->unk8 = sentinel;
    list[2] = (s32)((V5C340_Node *)list[2])->unk4;
    if (node != sentinel) {
        node->unk8 = 0;
        node->unk4 = 0;
        delete node;
    }
    list[5]--;
}
#pragma cplusplus reset
#pragma scheduling reset

void DividerFrameList_GetFirst(void *arg0, void *arg1) { DividerFrameList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void DividerFrameList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void DividerFrameList_GetEnd(void *arg0, void *arg1) { DividerFrameList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int DividerFrameList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma scheduling on
#pragma cplusplus on
extern "C" void *DividerLine_Destroy(V5C510_Obj *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_63C8);
        arg0->vf40();
        DividerFrameList_Destroy((u8 *)arg0 + 0x1C8, -1);
        DividerPieceList_Destroy((u8 *)arg0 + 0x1B0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *DividerLine_New(void *arg0) {
    V5C510_Obj *p = (V5C510_Obj *)Memory_New(0x1E0);
    if (p != 0) {
        p = (V5C510_Obj *)DividerLine_Create(p);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, arg0);
    }
    p->vf3C();
    return p;
}

extern "C" void DividerLine_BuildThunk(void) {
    ((void (*)(void))DividerLine_Build)();
}

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
class Obj5C620 { public: virtual ~Obj5C620(); };
#pragma scheduling once
extern "C" void DividerLine_Release(u8 *self) {
    DividerLine_Clear(self);
    if (*(Obj5C620 **)(self + 0xDC) != 0) {
        delete *(Obj5C620 **)(self + 0xDC);
        *(Obj5C620 **)(self + 0xDC) = 0;
    }
    if (*(Obj5C620 **)(self + 0xE0) != 0) {
        delete *(Obj5C620 **)(self + 0xE0);
        *(Obj5C620 **)(self + 0xE0) = 0;
    }
}
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling on
#pragma opt_propagation off
extern "C" void DividerLine_DrawHorizontal(void *arg0, s32 arg1) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 size[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp2[4] __attribute__((aligned(16)));
    s32 n;
    s32 m;
    s32 next;
    Math_ClearVec4(pos);
    Math_ClearVec4(size);
    DividerLine_Clear(arg0);
    n = arg1 > 0 ? 0x4 : 0x6;
    DividerLine_GetPieceSize(tmp0, (u8 *)arg0, n);
    Math_CopyVec4_F118(size, tmp0);
    Vec4_Set(pos, 0.5f * -size[0], 0.5f * -size[1], 0.0f, 1.0f);
    DividerLine_AddHorizontalStart(tmp1, arg0, pos, n);
    Math_CopyVec4_F118(pos, tmp1);
    m = arg1 > 0 ? 0x6 : 0x4;
    DividerLine_AddHorizontal(tmp2, arg0, pos, arg1, n, m);
    Math_CopyVec4_F118(pos, tmp2);
    next = m;
    DividerLine_AddHorizontalEnd(arg0, pos, next);
    DividerLine_BuildPicture(arg0);
}
#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling reset
#pragma cplusplus reset

void DividerLine_GetPieceSize(f32 *arg0, u8 *arg1, u32 arg2) {
    if (arg2 > 9) {
        Math_SetVec4(arg0, 0.0f, 0.0f, 0.0f);
    } else {
        Math_CopyPoint(arg0, arg1 + arg2 * 16 + 0x110);
    }
}
#pragma cplusplus on
extern "C" void DividerLine_AddCornerToHorizontal(f32 *self, void *a, f32 *__restrict pos, s32 n);
extern "C" void DividerLine_AddVertical(f32 *, void *, f32 *, s32, s32, s32);
extern "C" void DividerLine_AddCornerToVertical(f32 *self, void *a, f32 *__restrict pos, s32 n);
#pragma scheduling on
#pragma opt_propagation off
extern "C" void DividerLine_DrawHorizontalStep(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 size[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp2[4] __attribute__((aligned(16)));
    f32 tmp3[4] __attribute__((aligned(16)));
    f32 tmp4[4] __attribute__((aligned(16)));
    f32 tmp5[4] __attribute__((aligned(16)));
    f32 tmp6[4] __attribute__((aligned(16)));
    s32 n;
    s32 m;
    Math_ClearVec4(pos);
    Math_ClearVec4(size);
    DividerLine_Clear(arg0);
    n = arg1 > 0 ? 4 : 6;
    DividerLine_GetPieceSize(tmp0, (u8 *)arg0, n);
    Math_CopyVec4_F118(size, tmp0);
    Vec4_Set(pos, 0.5f * -size[0], 0.5f * -size[1], 0.0f, 1.0f);
    DividerLine_AddHorizontalStart(tmp1, arg0, pos, n);
    Math_CopyVec4_F118(pos, tmp1);
    m = arg1 > 0 ? (arg2 > 0 ? 1 : 0) : (arg2 > 0 ? 3 : 2);
    DividerLine_AddHorizontal(tmp2, arg0, pos, arg1, n, m);
    Math_CopyVec4_F118(pos, tmp2);
    n = m;
    DividerLine_AddCornerToVertical(tmp3, arg0, pos, m);
    Math_CopyVec4_F118(pos, tmp3);
    m = arg2 > 0 ? (arg3 > 0 ? 2 : 0) : (arg3 > 0 ? 3 : 1);
    DividerLine_AddVertical(tmp4, arg0, pos, arg2, n, m);
    Math_CopyVec4_F118(pos, tmp4);
    n = m;
    DividerLine_AddCornerToHorizontal(tmp5, arg0, pos, m);
    Math_CopyVec4_F118(pos, tmp5);
    m = arg3 > 0 ? 6 : 4;
    DividerLine_AddHorizontal(tmp6, arg0, pos, arg3, n, m);
    Math_CopyVec4_F118(pos, tmp6);
    n = m;
    DividerLine_AddHorizontalEnd(arg0, pos, n);
    DividerLine_BuildPicture(arg0);
}
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset


extern void Math_CopyVec4_F118(void *, void *);
extern void DividerLine_AddVerticalStart(void *, void *, void *, s32);
extern void DividerLine_AddVertical(f32 *, void *, f32 *, s32, s32, s32);
extern void DividerLine_AddVerticalEnd(void *, void *, s32);
extern void DividerLine_BuildPicture();
extern void DividerLine_AddVerticalEnd();
#pragma scheduling on
#pragma opt_propagation off
void DividerLine_DrawVertical(void *arg0, s32 arg1) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 size[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp2[4] __attribute__((aligned(16)));
    s32 n;
    s32 m;
    s32 next;
    Math_ClearVec4(pos);
    Math_ClearVec4(size);
    DividerLine_Clear(arg0);
    n = arg1 > 0 ? 7 : 9;
    DividerLine_GetPieceSize(tmp0, (u8 *)arg0, n);
    Math_CopyVec4_F118(size, tmp0);
    Vec4_Set(pos, 0.5f * -size[0], 0.5f * -size[1], 0.0f, 1.0f);
    DividerLine_AddVerticalStart(tmp1, arg0, pos, n);
    Math_CopyVec4_F118(pos, tmp1);
    m = arg1 > 0 ? 9 : 7;
    DividerLine_AddVertical(tmp2, arg0, pos, arg1, n, m);
    Math_CopyVec4_F118(pos, tmp2);
    next = m;
    DividerLine_AddVerticalEnd(arg0, pos, next);
    DividerLine_BuildPicture(arg0);
}
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus on
extern "C" void DividerLine_AddCornerToVertical(f32 *self, void *a, f32 *__restrict pos, s32 n);
extern "C" void DividerLine_AddCornerToHorizontal(f32 *self, void *a, f32 *__restrict pos, s32 n);
#pragma scheduling on
#pragma opt_propagation off
extern "C" void DividerLine_DrawVerticalStep(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 size[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp2[4] __attribute__((aligned(16)));
    f32 tmp3[4] __attribute__((aligned(16)));
    f32 tmp4[4] __attribute__((aligned(16)));
    f32 tmp5[4] __attribute__((aligned(16)));
    f32 tmp6[4] __attribute__((aligned(16)));
    s32 n;
    s32 m;
    Math_ClearVec4(pos);
    Math_ClearVec4(size);
    DividerLine_Clear(arg0);
    n = arg1 > 0 ? 7 : 9;
    DividerLine_GetPieceSize(tmp0, (u8 *)arg0, n);
    Math_CopyVec4_F118(size, tmp0);
    Vec4_Set(pos, 0.5f * -size[0], 0.5f * -size[1], 0.0f, 1.0f);
    DividerLine_AddVerticalStart(tmp1, arg0, pos, n);
    Math_CopyVec4_F118(pos, tmp1);
    m = arg1 > 0 ? (arg2 > 0 ? 2 : 0) : (arg2 > 0 ? 3 : 1);
    DividerLine_AddVertical(tmp2, arg0, pos, arg1, n, m);
    Math_CopyVec4_F118(pos, tmp2);
    n = m;
    DividerLine_AddCornerToHorizontal(tmp3, arg0, pos, m);
    Math_CopyVec4_F118(pos, tmp3);
    m = arg2 > 0 ? (arg3 > 0 ? 1 : 0) : (arg3 > 0 ? 3 : 2);
    DividerLine_AddHorizontal(tmp4, arg0, pos, arg2, n, m);
    Math_CopyVec4_F118(pos, tmp4);
    n = m;
    DividerLine_AddCornerToVertical(tmp5, arg0, pos, m);
    Math_CopyVec4_F118(pos, tmp5);
    m = arg3 > 0 ? 9 : 7;
    DividerLine_AddVertical(tmp6, arg0, pos, arg3, n, m);
    Math_CopyVec4_F118(pos, tmp6);
    n = m;
    DividerLine_AddVerticalEnd(arg0, pos, n);
    DividerLine_BuildPicture(arg0);
}
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling on
void DividerLine_Build(u8 *obj) {

    u8 *win;
    s32 i;

    *(void **)(obj + 0xE0) = SurfBuilder_Create(0x40);
    win = (u8 *)Memory_NewInHeap(0x100, 1);
    if (win != 0) {
        win = (u8 *)Picture_Create(win);
    }
    *(void **)(obj + 0xDC) = win;
    Screen_AttachNode(win, obj);
    Pane_SetRoot(*(void **)(obj + 0xDC), 0);
    Picture_SetAutoPos(*(void **)(obj + 0xDC), 0);
    {
        u32 id[10] = { 0x400703B4, 0x40070324, 0x4007036C, 0x400702DC, 0x400703FC,
                       0x40070444, 0x4007048C, 0x400704D4, 0x4007051C, 0x40070564 };
        for (i = 0; i < 10; i++) {
            u8 *tex = (u8 *)Picture_ResolveData(0x647, (void *)id[i]);
            s16 *r;
            *(void **)(obj + i * 4 + 0xE4) = tex;
            r = *(s16 **)(tex + 0x18);
            Vec4_Set(obj + 0x110 + i * 0x10, (f32)(r[4] - r[2]), (f32)(r[5] - r[3]), 0.0f, 1.0f);
        }
    }
}
#pragma scheduling reset


void DividerPieceList_ClearPlace(s32 *);
void DividerPieceList_SetPlace(s32 *, s32 *);
extern s32 *DividerPieceList_GetEntry(s32 *it);
void DividerPieceList_CopyPlace(s32 *, s32 *);
void DividerPieceList_RemoveAt(int *, void *, struct L5D0D0_Node **);
void DividerFrameList_ClearPlace(s32 *);
void DividerFrameList_SetPlace(s32 *, s32 *);
void *DividerFrameList_GetEntry(void *);
void DividerFrameList_CopyPlace(s32 *, s32 *);
void DividerFrameList_RemoveAt(int *, void *, struct L5D0D0_Node **);
#pragma scheduling on
#pragma dont_inline on
void DividerLine_Clear(void *arg0) {
    u8 *obj = (u8 *)arg0;
    s32 it, it2;
    s32 begin, next, copy, end;
    s32 begin2, next2, copy2, end2;

    SurfBuilder_Clear(*(void **)(obj + 0xE0));
    Picture_SetData(*(void **)(obj + 0xDC), 0);

    DividerPieceList_ClearPlace(&it);
    DividerPieceList_GetFirst(&begin, obj + 0x1B0);
    DividerPieceList_SetPlace(&it, &begin);
    while (DividerPieceList_GetEnd(&end, obj + 0x1B0), DividerPieceList_AreDifferent(&it, &end)) {
        void *item = (void *)*DividerPieceList_GetEntry(&it);
        DividerPieceList_RemoveAt((int *)&next, obj + 0x1B0,
                   ((struct L5D0D0_Node **(*)(s32 *, s32 *))DividerPieceList_CopyPlace)(&copy, &it));
        DividerPieceList_SetPlace(&it, &next);
        if (item != 0) Memory_Delete(item);
    }

    DividerFrameList_ClearPlace(&it2);
    DividerFrameList_GetFirst(&begin2, obj + 0x1C8);
    DividerFrameList_SetPlace(&it2, &begin2);
    while (DividerFrameList_GetEnd(&end2, obj + 0x1C8), DividerFrameList_AreDifferent(&it2, &end2)) {
        void *item = *(void **)DividerFrameList_GetEntry(&it2);
        DividerFrameList_RemoveAt((int *)&next2, obj + 0x1C8,
                   ((struct L5D0D0_Node **(*)(s32 *, s32 *))DividerFrameList_CopyPlace)(&copy2, &it2));
        DividerFrameList_SetPlace(&it2, &next2);
        if (item != 0) Memory_Delete(item);
    }
}
#pragma dont_inline reset
#pragma scheduling reset

void DividerPieceList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

void DividerPieceList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" s32 *DividerPieceList_GetEntry(s32 *arg0) {
    return (s32 *)(*(V5D0B0 **)arg0)->vf14();
}
#pragma cplusplus reset

void DividerPieceList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

typedef struct L5D0D0_Node L5D0D0_Node;
typedef struct L5D0D0_NodeVT {
    void *unk0;
    void *unk4;
    void (*unk8)(L5D0D0_Node *, int);
} L5D0D0_NodeVT;
struct L5D0D0_Node {
    L5D0D0_NodeVT *vt;
    L5D0D0_Node *unk4;
    L5D0D0_Node *unk8;
};
L5D0D0_Node *DividerPieceList_GetLinkAtPlace(void *arg0, L5D0D0_Node **arg1);
static inline void L5D0D0_Delete(L5D0D0_Node *node) {
    if (node != 0) {
        node->vt->unk8(node, 1);
    }
}
#pragma dont_inline on
#pragma scheduling on
#pragma cplusplus on
class L5D0D0_Obj {
public:
    virtual void vf08(int);
    L5D0D0_Obj *unk4;
    L5D0D0_Obj *unk8;
};
extern "C" void DividerPieceList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    L5D0D0_Obj *node = (L5D0D0_Obj *)DividerPieceList_GetLinkAtPlace(arg1, arg2);
    DividerPieceList_InitPlace(arg0, (int)node->unk8);
    if (node->unk4 != 0) node->unk4->unk8 = node->unk8;
    if (node->unk8 != 0) node->unk8->unk4 = node->unk4;
    node->unk4 = 0;
    node->unk8 = 0;
    if (node != 0) node->vf08(1);
    M2C_FIELD(arg1, s32 *, 0x14)--;
}
#pragma cplusplus reset
#pragma scheduling reset
#pragma dont_inline reset

L5D0D0_Node *DividerPieceList_GetLinkAtPlace(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

void DividerFrameList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

void DividerFrameList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" void *DividerFrameList_GetEntry(void *arg0) {
    return (*(V5D0B0 **)arg0)->vf14();
}
#pragma cplusplus reset

void DividerFrameList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

L5D0D0_Node *DividerFrameList_GetLinkAtPlace(void *arg0, L5D0D0_Node **arg1);
#pragma dont_inline on
#pragma scheduling on
#pragma cplusplus on
extern "C" void DividerFrameList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    L5D0D0_Obj *node = (L5D0D0_Obj *)DividerFrameList_GetLinkAtPlace(arg1, arg2);
    DividerFrameList_InitPlace(arg0, (int)node->unk8);
    if (node->unk4 != 0) node->unk4->unk8 = node->unk8;
    if (node->unk8 != 0) node->unk8->unk4 = node->unk4;
    node->unk4 = 0;
    node->unk8 = 0;
    if (node != 0) node->vf08(1);
    M2C_FIELD(arg1, s32 *, 0x14)--;
}
#pragma cplusplus reset
#pragma scheduling reset
#pragma dont_inline reset
extern int abs(int);
extern void Math_CopyVec4_F118(void *, void *);
extern void DividerLine_AddHorizontalPiece();
#pragma scheduling on
#pragma fp_contract off
void DividerLine_AddHorizontal(f32 *self, void *a, f32 *pos, s32 dir, s32 n, s32 m) {
    f32 v40[4] __attribute__((aligned(16)));
    f32 v30[4] __attribute__((aligned(16)));
    f32 v20[4] __attribute__((aligned(16)));
    f32 v10[4] __attribute__((aligned(16)));
    s32 w;
    Math_ClearVec4(v40);
    Math_ClearVec4(v30);
    DividerLine_GetPieceSize(v20, a, n);
    Math_CopyVec4_F118(v40, v20);
    DividerLine_GetPieceSize(v10, a, m);
    Math_CopyVec4_F118(v30, v10);
    w = abs(dir) - 0.5f * v40[0] - 0.5f * v30[0];
    w = dir > 0 ? w : -w;
    DividerLine_AddHorizontalPiece(a, pos, w);
    Math_ClearVec4(self);
    Math_CopyVec4_F118(self, pos);
    self[0] += w;
}
#pragma scheduling reset
#pragma fp_contract reset
typedef struct { s32 unk0; s16 unk4, unk6, unk8, unkA; u8 pad[0x10]; } Rec_5D3D8;
typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5D3D8;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern int abs(int);
extern void DividerLine_CopyFrame();
#pragma scheduling on
void DividerLine_AddHorizontalPiece(void *a, f32 *__restrict pos, s32 n) {
    Obj_5D3D8 *o;
    Rec_5D3D8 *r;
    o = (Obj_5D3D8 *)Memory_New(0x2C);
    r = (Rec_5D3D8 *)Memory_New(0x1C);
    Picture_CopyDrawInfo(o, DividerLine_GetPiece(a, 5));
    DividerLine_CopyFrame(r, o->x18);
    o->x18 = r;
    r->unk8 = r->unk4 + abs(n);
    o->x += pos[0];
    o->y += pos[1];
    if (n <= 0) {
        o->x -= abs(n);
    }
    DividerLine_AddPiece(a, o, r);
}
#pragma scheduling reset



L5D0D0_Node *DividerFrameList_GetLinkAtPlace(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

void *DividerLine_GetPiece(void *arg0, u32 arg1) {
    if (arg1 <= 9) {
        return ((void **)((char *)arg0 + 0xe4))[arg1];
    }
    return 0;
}

void DividerPieceList_AddLink(void *, s32 *);
void DividerFrameList_AddLink(void *, s32 *);
#pragma scheduling 750
void DividerLine_AddPiece(void *arg0, s32 arg1, s32 arg2) {
    DividerPieceList_AddLink((char *)arg0 + 0x1b0, &arg1);
    DividerFrameList_AddLink((char *)arg0 + 0x1c8, &arg2);
}
#pragma scheduling reset
void *Memory_NewInHeap(s32, s32);
typedef struct L5D564_Node { void *vt; struct L5D564_Node *prev; struct L5D564_Node *next; void *data; } L5D564_Node;
typedef struct L5D564_List { void *vt; void *a; L5D564_Node *b; void *c; void *d; s32 count; } L5D564_List;
#pragma scheduling on
void *DividerPieceList_CreateLink(void *arg0, void *arg1) {
    DividerPieceList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_6458);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma scheduling reset
void *DividerFrameList_CreateLink(void *, void *);
#pragma scheduling on
void DividerPieceList_AddLink(void *arg0, s32 *arg1) {
    void *node = Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = DividerPieceList_CreateLink(node, (void *)*arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}
#pragma scheduling reset
extern void DividerFrameList_AddLink(void *, s32 *);
#pragma scheduling on
void DividerFrameList_AddLink(void *arg0, s32 *arg1) {
    void *node = Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = DividerFrameList_CreateLink(node, (void *)*arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}
void *DividerFrameList_CreateLink(void *arg0, void *arg1) {
    DividerFrameList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_6418);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma scheduling reset
typedef struct L5D6FC_Rec {
    s32 unk0;
    s16 unk4, unk6, unk8, unkA, unkC, unkE, unk10, unk12;
    u8 unk14, unk15, unk16, unk17, unk18, unk19;
} L5D6FC_Rec;
#pragma use_lmw_stmw on
#pragma scheduling on
void DividerLine_CopyFrame(L5D6FC_Rec *dst, const L5D6FC_Rec src) {
    dst->unk0 = src.unk0;
    dst->unk4 = src.unk4;
    dst->unk6 = src.unk6;
    dst->unk8 = src.unk8;
    dst->unkA = src.unkA;
    dst->unkC = src.unkC;
    dst->unkE = src.unkE;
    dst->unk10 = src.unk10;
    dst->unk12 = src.unk12;
    dst->unk14 = src.unk14;
    dst->unk15 = src.unk15;
    dst->unk16 = src.unk16;
    dst->unk17 = src.unk17;
    dst->unk18 = src.unk18;
    dst->unk19 = src.unk19;
}
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma scheduling reset

extern void SurfBuilder_AddSurf(void *, s32);
s32 *DividerPieceList_GetEntry(s32 *);
void *DividerPieceList_MoveNext(void *);
typedef struct L5E4A4_List { u8 pad0[0x18]; } L5E4A4_List;
typedef struct L5E4A4_Obj {
    u8 pad0[0xDC];
    void *unkDC;
    void *unkE0;
    u8 padE4[0x1B0 - 0xE4];
    L5E4A4_List unk1B0;
} L5E4A4_Obj;
#pragma cplusplus on
extern "C" void DividerLine_AddVerticalPiece(void *a, f32 *__restrict pos, s32 n);
#pragma dont_inline off
#pragma fp_contract off
/* length of a side without half of its two corners; also as a float for the callers that go on with it */
static inline f32 Side5D788(s32 dir, const f32 *first, const f32 *second, s32 &length) {
    length = abs(dir) - 0.5f * first[1] - 0.5f * second[1];
    return length;
}
extern "C" void DividerLine_AddVertical(f32 *self, void *a, f32 *pos, s32 dir, s32 n, s32 m) {
    f32 v40[4] __attribute__((aligned(16)));
    f32 v30[4] __attribute__((aligned(16)));
    f32 v20[4] __attribute__((aligned(16)));
    f32 v10[4] __attribute__((aligned(16)));
    s32 length;
    s32 move;
    ((void (*)(void *))Math_ClearVec4)(v40);
    ((void (*)(void *))Math_ClearVec4)(v30);
    DividerLine_GetPieceSize(v20, (u8 *)a, n);
    Math_CopyVec4_F118(v40, v20);
    DividerLine_GetPieceSize(v10, (u8 *)a, m);
    Math_CopyVec4_F118(v30, v10);
    Side5D788(dir, v40, v30, length);
    move = -length;
    if (dir > 0) {
        move = length;
    }
    DividerLine_AddVerticalPiece(a, pos, move);
    ((void (*)(void *))Math_ClearVec4)(self);
    Math_CopyVec4_F118(self, pos);
    self[1] += move;
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5D8D8;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern int abs(int);
#pragma scheduling on
void DividerLine_AddVerticalPiece(void *a, f32 *__restrict pos, s32 n) {
    Obj_5D8D8 *o;
    L5D6FC_Rec *r;
    o = (Obj_5D8D8 *)Memory_New(0x2C);
    r = (L5D6FC_Rec *)Memory_New(0x1C);
    Picture_CopyDrawInfo(o, DividerLine_GetPiece(a, 8));
    ((void (*)())DividerLine_CopyFrame)(r, o->x18);
    o->x18 = r;
    r->unkA = r->unk6 + abs(n);
    o->x += pos[0];
    o->y += pos[1];
    if (n <= 0) {
        o->y -= abs(n);
    }
    DividerLine_AddPiece(a, o, r);
}
#pragma scheduling reset

typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5D9FC;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);
void DividerLine_AddHorizontalStart(f32 *self, void *a, f32 *__restrict pos, s32 n) {
    f32 v30[4] __attribute__((aligned(16)));
    Obj_5D9FC *o;
    void *r;
    Math_ClearVec4(v30);
    if (n != 4 && n != 6) {
        Math_SetVec4(self, 0.0f, 0.0f, 0.0f);
    } else {
        f32 v20[4] __attribute__((aligned(16)));
        f32 v10[4] __attribute__((aligned(16)));
        o = (Obj_5D9FC *)Memory_New(0x2C);
        r = Memory_New(0x1C);
        Picture_CopyDrawInfo(o, DividerLine_GetPiece(a, n));
        ((s32 (*)())DividerLine_GetPieceSize)(v10, a, n);
        Math_CopyVec4_F118(v30, v10);
        ((s32 (*)())DividerLine_CopyFrame)(r, o->x18);
        o->x18 = r;
        o->x += pos[0];
        o->y += pos[1];
        DividerLine_AddPiece(a, o, r);
        Math_ClearVec4(v20);
        Vec4_Set(v20, o->x, o->y, 0.0f, 1.0f);
        if (n == 4) {
            v20[0] += v30[0];
        }
        Math_CopyPoint(self, v20);
    }
}
typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5DBC4;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec_5DBC4;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);
#pragma dont_inline off
#pragma scheduling on
#pragma ppc_iro_level 1
static inline s32 make_5DBC4(void *a, void *__restrict pos, s32 n) {
    Vec_5DBC4 v10;
    Vec_5DBC4 v20;
    void *r;
    Obj_5DBC4 *o;
    ((void (*)(void *))Math_ClearVec4)(&v20);
    switch (n) {
    case 4:
    case 6:
        break;
    default:
        return 0;
    }
    o = (Obj_5DBC4 *)Memory_New(0x2C);
    r = Memory_New(0x1C);
    Picture_CopyDrawInfo(o, DividerLine_GetPiece(a, n));
    ((s32 (*)())DividerLine_GetPieceSize)(&v10, a, n);
    Math_CopyVec4_F118(&v20, &v10);
    ((s32 (*)())DividerLine_CopyFrame)(r, o->x18);
    o->x18 = r;
    o->x += ((f32 *)pos)[0];
    o->y += ((f32 *)pos)[1];
    if (n == 4) {
        o->x = o->x - v20.x;
    }
    DividerLine_AddPiece(a, o, r);
    return 1;
}
#pragma inline_depth(8)
void DividerLine_AddHorizontalEnd(void *a, void *__restrict pos, s32 n) {
    make_5DBC4(a, pos, n);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma scheduling reset

typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5DD38;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);
#pragma scheduling on
void DividerLine_AddVerticalStart(void *self, void *a, void *__restrict pos, s32 n) {
    f32 v30[4] __attribute__((aligned(16)));
    Obj_5DD38 *o;
    void *r;
    Math_ClearVec4(v30);
    if (n != 7 && n != 9) {
        Math_SetVec4(self, 0.0f, 0.0f, 0.0f);
    } else {
        f32 v20[4] __attribute__((aligned(16)));
        f32 v10[4] __attribute__((aligned(16)));
        o = (Obj_5DD38 *)Memory_New(0x2C);
        r = Memory_New(0x1C);
        Picture_CopyDrawInfo(o, DividerLine_GetPiece(a, n));
        ((s32 (*)())DividerLine_GetPieceSize)(v10, a, n);
        Math_CopyVec4_F118(v30, v10);
        ((s32 (*)())DividerLine_CopyFrame)(r, o->x18);
        o->x18 = r;
        o->x += ((f32 *)pos)[0];
        o->y += ((f32 *)pos)[1];
        DividerLine_AddPiece(a, o, r);
        Math_ClearVec4(v20);
        Vec4_Set(v20, o->x, o->y, 0.0f, 1.0f);
        if (n == 7) {
            v20[1] += v30[1];
        }
        Math_CopyPoint(self, v20);
    }
}
#pragma scheduling reset
typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5DF00;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec_5DF00;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);
#pragma dont_inline off
#pragma scheduling on
#pragma ppc_iro_level 1
static inline s32 make_5DF00(void *a, void *__restrict pos, s32 n) {
    Vec_5DF00 v10;
    Vec_5DF00 v20;
    void *r;
    Obj_5DF00 *o;
    ((void (*)(void *))Math_ClearVec4)(&v20);
    switch (n) {
    case 7:
    case 9:
        break;
    default:
        return 0;
    }
    o = (Obj_5DF00 *)Memory_New(0x2C);
    r = Memory_New(0x1C);
    Picture_CopyDrawInfo(o, DividerLine_GetPiece(a, n));
    ((s32 (*)())DividerLine_GetPieceSize)(&v10, a, n);
    Math_CopyVec4_F118(&v20, &v10);
    ((s32 (*)())DividerLine_CopyFrame)(r, o->x18);
    o->x18 = r;
    o->x += ((f32 *)pos)[0];
    o->y += ((f32 *)pos)[1];
    if (n == 7) {
        o->y = o->y - v20.y;
    }
    DividerLine_AddPiece(a, o, r);
    return 1;
}
#pragma inline_depth(8)
void DividerLine_AddVerticalEnd(void *a, void *__restrict pos, s32 n) {
    make_5DF00(a, pos, n);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma scheduling reset


typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5E074;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);
void DividerLine_AddCornerToVertical(f32 *self, void *a, f32 *__restrict pos, s32 n) {
    f32 v30[4] __attribute__((aligned(16)));
    Obj_5E074 *o;
    void *r;
    Math_ClearVec4(v30);
    if (n < 0 || n > 3) {
        Math_SetVec4(self, 0.0f, 0.0f, 0.0f);
    } else {
        f32 v20[4] __attribute__((aligned(16)));
        f32 v10[4] __attribute__((aligned(16)));
        o = (Obj_5E074 *)Memory_New(0x2C);
        r = Memory_New(0x1C);
        Picture_CopyDrawInfo(o, DividerLine_GetPiece(a, n));
        ((s32 (*)())DividerLine_GetPieceSize)(v10, a, n);
        Math_CopyVec4_F118(v30, v10);
        ((s32 (*)())DividerLine_CopyFrame)(r, o->x18);
        o->x18 = r;
        o->x += pos[0];
        o->y += pos[1];
        if (n == 2 || n == 3) {
            o->x = o->x - v30[0];
        }
        DividerLine_AddPiece(a, o, r);
        Math_ClearVec4(v20);
        Vec4_Set(v20, o->x, o->y, 0.0f, 1.0f);
        if (n == 1 || n == 3) {
            v20[1] += v30[1];
        }
        Math_CopyPoint(self, v20);
    }
}
typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5E28C;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);
void DividerLine_AddCornerToHorizontal(f32 *self, void *a, f32 *__restrict pos, s32 n) {
    f32 v30[4] __attribute__((aligned(16)));
    Obj_5E28C *o;
    void *r;
    Math_ClearVec4(v30);
    if (n < 0 || n > 3) {
        Math_SetVec4(self, 0.0f, 0.0f, 0.0f);
    } else {
        f32 v20[4] __attribute__((aligned(16)));
        f32 v10[4] __attribute__((aligned(16)));
        o = (Obj_5E28C *)Memory_New(0x2C);
        r = Memory_New(0x1C);
        Picture_CopyDrawInfo(o, DividerLine_GetPiece(a, n));
        ((s32 (*)())DividerLine_GetPieceSize)(v10, a, n);
        Math_CopyVec4_F118(v30, v10);
        ((s32 (*)())DividerLine_CopyFrame)(r, o->x18);
        o->x18 = r;
        o->x += pos[0];
        o->y += pos[1];
        if (n == 1 || n == 3) {
            o->y = o->y - v30[1];
        }
        DividerLine_AddPiece(a, o, r);
        Math_ClearVec4(v20);
        Vec4_Set(v20, o->x, o->y, 0.0f, 1.0f);
        if (n == 2 || n == 3) {
            v20[0] += v30[0];
        }
        Math_CopyPoint(self, v20);
    }
}



#pragma dont_inline on
void DividerLine_BuildPicture(L5E4A4_Obj *arg0) {
    s32 it;
    s32 begin;
    s32 end;
    DividerPieceList_ClearPlace(&it);
    DividerPieceList_GetFirst(&begin, &arg0->unk1B0);
    DividerPieceList_SetPlace(&it, &begin);
    while (DividerPieceList_GetEnd(&end, &arg0->unk1B0), DividerPieceList_AreDifferent(&it, &end)) {
        s32 item = *DividerPieceList_GetEntry(&it);
        SurfBuilder_AddSurf(arg0->unkE0, item);
        DividerPieceList_MoveNext(&it);
    }
    Picture_SetData(arg0->unkDC, SurfBuilder_Build(arg0->unkE0, 1));
}
#pragma dont_inline reset

#pragma cplusplus on
class Obj5E544 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void *DividerPieceList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(Obj5E544 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

int DividerFrameList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 DividerFrameList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *DividerFrameList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

int DividerPieceList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 DividerPieceList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *DividerPieceList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *DividerFrameList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *DividerPieceList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_63C8[17] = {
    0, 0, (void *)DividerLine_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)DividerLine_BuildThunk, (void *)DividerLine_Release
};
void *lbl_1_data_640C[3] = { 0, 0, (void *)DividerFrameList_Destroy };
void *lbl_1_data_6418[6] = { 0, 0, (void *)DividerFrameList_DestroyEnd, (void *)DividerFrameList_GetPrevLink, (void *)DividerFrameList_GetNextLink, (void *)DividerFrameList_GetLinkValue };
#pragma explicit_zero_data on
s32 lbl_1_data_6430[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_6448[4] = { 0, 0, (void *)DividerPieceList_Destroy, 0 };
void *lbl_1_data_6458[6] = { 0, 0, (void *)DividerPieceList_DestroyEnd, (void *)DividerPieceList_GetPrevLink, (void *)DividerPieceList_GetNextLink, (void *)DividerPieceList_GetLinkValue };
#pragma explicit_zero_data on
s32 lbl_1_data_6470[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
