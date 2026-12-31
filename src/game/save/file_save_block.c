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
extern void DividerLine_Build(void);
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
extern const f32 lbl_1_rodata_3980;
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

#pragma cplusplus reset

extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);

extern u8 *Arrange_GetTeam(u32);
extern void Arrange_SetEditedSlot(u32);
extern void Arrange_KeepBackup(void);
#pragma cplusplus on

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

extern u8 lbl_1_data_63C8[68];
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

extern u8 lbl_1_data_6448[16];
void *DividerPieceList_CreateEnd(void *);

extern unsigned char lbl_1_data_6458[24];
void *DividerPieceList_CreateEnd(void *);
void DividerPieceList_InitLink(void *);

extern unsigned char lbl_1_data_6470[];

extern void *DividerPieceList_DestroyLink(void *, int);
extern void DividerPieceList_FreeLink(void *);
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on
void *DividerFrameList_CreateEnd(void *);
void **DividerFrameList_InitLink(void **);

extern unsigned int lbl_1_data_640C[3];

extern unsigned char lbl_1_data_6418[24];

#pragma scheduling off

extern void *DividerFrameList_DestroyLink(void *, int);
extern void DividerFrameList_FreeLink(void*);
#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset

void DividerPieceList_ClearLinks(void *);
void DividerPieceList_RemoveLast(void *);
void DividerPieceList_GetEnd(void *, void *);
void DividerPieceList_GetFirst(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

void DividerPieceList_InitPlace(int *, int);
void DividerFrameList_InitPlace(int *, int);

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

void DividerFrameList_RemoveLast(void *);
void DividerFrameList_GetEnd(void *, void *);
void DividerFrameList_GetFirst(void *, void *);
int DividerFrameList_AreDifferent(void *, void *);
#pragma scheduling on

extern void DividerFrameList_RemoveLast(void *);
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
class Obj5C620 { public: virtual ~Obj5C620(); };
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling reset
#pragma cplusplus reset

extern void Math_CopyVec4_F118(void *, void *);
extern void DividerLine_AddVerticalStart(void *, void *, void *, s32);
extern void DividerLine_AddVertical(void *, void *, void *, s32, s32, s32);
extern void DividerLine_AddVerticalEnd(void *, void *, s32);
extern void DividerLine_BuildPicture();
extern void DividerLine_AddVerticalEnd();
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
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

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus reset
#pragma scheduling reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

L5D0D0_Node *DividerFrameList_GetLinkAtPlace(void *arg0, L5D0D0_Node **arg1);
#pragma dont_inline on
#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset
#pragma dont_inline reset
extern int abs(int);
extern const f32 lbl_1_rodata_3988;
extern void Math_CopyVec4_F118(void *, void *);
extern void DividerLine_AddHorizontalPiece();
#pragma scheduling on
#pragma fp_contract off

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

#pragma scheduling reset

void DividerPieceList_AddLink(void *, s32 *);
void DividerFrameList_AddLink(void *, s32 *);
#pragma scheduling 750

#pragma scheduling reset
void *Memory_NewInHeap(s32, s32);
typedef struct L5D564_Node { void *vt; struct L5D564_Node *prev; struct L5D564_Node *next; void *data; } L5D564_Node;
typedef struct L5D564_List { void *vt; void *a; L5D564_Node *b; void *c; void *d; s32 count; } L5D564_List;
#pragma scheduling on

#pragma scheduling reset
void *DividerFrameList_CreateLink(void *, void *);
#pragma scheduling on

#pragma scheduling reset
extern void DividerFrameList_AddLink(void *, s32 *);
#pragma scheduling on

#pragma scheduling reset
typedef struct L5D6FC_Rec {
    s32 unk0;
    s16 unk4, unk6, unk8, unkA, unkC, unkE, unk10, unk12;
    u8 unk14, unk15, unk16, unk17, unk18, unk19;
} L5D6FC_Rec;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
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
typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5D8D8;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern int abs(int);
#pragma scheduling on

#pragma scheduling reset

extern const f32 lbl_1_rodata_3980;
extern const f32 lbl_1_rodata_3984;
typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5D9FC;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);

typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5DD38;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);
extern const f32 lbl_1_rodata_3980;
extern const f32 lbl_1_rodata_3984;
#pragma scheduling on

#pragma scheduling reset

extern const f32 lbl_1_rodata_3980;
extern const f32 lbl_1_rodata_3984;
typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5E074;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);

extern const f32 lbl_1_rodata_3980;
extern const f32 lbl_1_rodata_3984;
typedef struct { u8 pad0[0xC]; s16 x; s16 y; u8 pad10[8]; void *x18; } Obj_5E28C;
extern void Picture_CopyDrawInfo(void *, void *);
extern void DividerLine_AddPiece();
extern void *DividerLine_GetPiece(void *, u32);
extern void Math_CopyVec4_F118(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Obj5E544 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

extern "C" s32 FileData_LoadTexture(s32, s32);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Surf_SetQuadArea(void *, s32, s32, s32, s32, s32, s32, s32, s32);

#pragma scheduling on

extern u8 lbl_1_data_658C[];
extern "C" void ButtonBar_Build(void *, void *);

extern "C" void *SurfBuilder_Create(s32);

extern "C" void SurfBuilder_AddSurfAt(void *, void *, s16, s16);
#pragma push
#pragma dont_inline off

#pragma pop

extern "C" void Input_GetButtonPicture(void* arg0, void* arg1);
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
struct R5F100 { s32 x0; s16 a; s16 pad; s16 b; };
struct P5F100 { u8 p0[0x14]; u16 flags; u8 p16[2]; R5F100 *rect; };
struct S5F100 { u8 p0[0x2C0]; void *g1; u8 p2C4[0x10C]; void *g0; u8 p3D4[0x11C]; f32 x, y; u8 p4F8[8]; f32 dy; };

#pragma pop
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

extern const f32 lbl_1_rodata_39E8;
extern const f32 lbl_1_rodata_39EC;
extern u8 lbl_1_data_6784[];
extern s32 Picture_IsAutoPos(void*);
extern void Picture_SetAutoPos(void*, s32);
extern void* Match_GetMenuSide(void);
extern void* Input_GetSidePort(void*);
extern void* Input_GetControllerType(void*);
void* Input_FindButtonPicture(void*, void*, void*);

extern void Picture_Destroy(void*, int);

extern void NandFile_Create(void*);
extern void NandFile_AllocBuffers(void*);
extern void NandFile_Destroy(void*, int);
extern u8 lbl_1_data_67C0[];
extern void* lbl_1_bss_7310[];
typedef struct L5F930_Inner { s32 unk0; } L5F930_Inner;
typedef struct L5F930_Obj {
    s32 unk0;
    void* unk4;
    L5F930_Inner unk8;
} L5F930_Obj;
#pragma scheduling on

#pragma scheduling reset
#pragma opt_common_subs off
extern int NandFile_GetResult(void *);
extern int NandFile_GetCheckAnswer(void *);

#pragma opt_common_subs reset


extern void NandFile_StartCheck(void*);
extern void NandFile_StartWrite(void*, s32, s32, s32, s32);
extern void RemoteData_Create(void*);
extern u8 lbl_1_data_6808[];
extern void* lbl_1_bss_7318[];

extern void NandFile_Reset(void*);

extern void NandFile_StartCreate(void*);

extern void NandFile_StartCreateDir(void*);

extern void NandFile_StartDelete(void*);

extern void NandFile_StartRead(void*, s32, s32, s32, s32);

extern void NandFile_StartOpenCheck(void*);

extern void NandFile_Update(void*);

extern void NandFile_IsBusy(void*);

#pragma scheduling on

extern void RemoteData_Destroy(void*, int);

#pragma scheduling reset

extern void fn_80051F34(void*);

extern void fn_80051E74(void*);

extern void RemoteData_StartWrite(void*);

extern void RemoteData_StartRead(void*);

extern void RemoteData_SetChannel(void*);

extern void RemoteData_Update(void*);

extern void SaveStates_Destroy(void *, s32);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *memset(void *, int, unsigned long);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class L60638_Res { public: u8 pad0[4]; u32 unk4; };
class L60638_Sub {
public:
    u8 pad0[0x104];
    virtual void vf08(); virtual L60638_Res *vf0C(int);
};
class L60638_Obj {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual L60638_Sub *vf18(); virtual int vf1C(); virtual u8 *vf20();
};

#pragma cplusplus reset

extern u8 lbl_1_data_68A0[];

#pragma cplusplus on
class L6074C_Obj {
public:
    s32 unk0; s32 unk4; s32 unk8; s32 unkC;
    virtual void vf08(); virtual void vf0C();
};

#pragma cplusplus reset

extern u8 lbl_1_data_6920[72];
extern s32 lbl_1_bss_7320;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class L60A00_Obj {
public:
    s32 unk0; s32 unk4; s32 unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18();
};

#pragma cplusplus reset

#pragma cplusplus on

static inline void fn_1_60C3C_d0(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        SaveStep_DeleteNext(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d1(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d0(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d2(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d1(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d3(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d2(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}

#pragma inline_depth(4)
#pragma always_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma inline_depth(3)
#pragma always_inline on

#pragma always_inline reset
#pragma inline_depth(smart)

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class L60DF4_Obj {
public:
    s32 unk0; s32 unk4; s32 unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

typedef struct L60F9C_Obj L60F9C_Obj;
typedef struct L60F9C_VT {
    void *unk0[4];
    void (*unk10)(L60F9C_Obj *);
    void *unk14[2];
    void (*unk1C)(L60F9C_Obj *);
} L60F9C_VT;
struct L60F9C_Obj {
    u8 pad0[0x10];
    L60F9C_VT *vt;
};
typedef struct L60F9C_Owner {
    u8 pad0[0x8];
    L60F9C_Obj *unk8;
} L60F9C_Owner;

#pragma cplusplus on
class V60F9C {
public:
    u8 pad0[0x10];
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_6968[88];

extern void *SaveStep_Destroy(void *, int);
#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void SaveStep_SetStatus(void *, int);

#pragma cplusplus reset

extern u8 lbl_1_data_69C0[88];

extern void SaveStep_SetStatus(void *, int);

extern u8 lbl_1_data_6A08[88];

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

extern u8 lbl_1_data_6A60[48];
extern u8 lbl_1_data_6A90[16];
#pragma dont_inline on

#pragma scheduling on

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *SaveStepsJob_Destroy(void *, int);

#pragma cplusplus on
class V61DEC {
public:
    u8 pad0[0x10];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30();
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void* RemoteSaveBlock_Get(void);

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SaveWindow_Destroy(void *, s32);
void UpdateTask_Destroy(void *, s32);

extern void Exit_SetBlocked(s8);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void HomeMenu_SetBlocked(s8);
extern "C" void SaveStepsJob_Cancel(void *p);

#pragma cplusplus on

#pragma cplusplus on

#pragma peephole off

extern "C" void SaveStepsJob_Drop(L617C8_Obj *arg0);
#pragma peephole reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
class L63688_Obj {
public:
    u8 pad0[0x104];
    virtual void vf08(s32);
};
class L63734_Obj {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual s32 vf5C(); virtual void vf60(); virtual s32 vf64();
};
class L63C9C_Item {
public:
    u8 pad0[0x104];
    virtual ~L63C9C_Item();
};
class L627F8_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); virtual u8 *vf24();
};
#pragma cplusplus reset
extern s32 SaveWindow_IsClosed(void *);
extern void SaveWindow_SetDevice(void *, s32);
extern void HomeMenu_SetBlocked(s8);
extern void SaveBlock_Clear(void *);
extern void SaveBlock_ClearRequest(void *);
extern void SaveBlock_Reset(void *);
void FileSaveBlock_SetLayout(void *arg0, s32 arg1);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct L624E8_States {
    void (L624E8_Obj::*handlers[6])(int);
};
extern "C" const L624E8_States s_states_628B4;

#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset

extern u8 lbl_1_data_6C40[104];
extern void *lbl_1_bss_7330[];

#pragma cplusplus on
#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset

void *FileSaveBlock_Create(void *arg0) {
    SaveBlock_Create(arg0);
    M2C_FIELD(arg0, void **, 0x38) = lbl_1_data_6C40;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, u8 *, 0x10C) = 0;
    lbl_1_bss_7330[0] = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SaveBlock_Destroy(void *arg0, s32 arg1);
extern "C" void *FileSaveBlock_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0x38) = lbl_1_data_6C40;
        lbl_1_bss_7330[0] = 0;
        L63688_Obj *p = M2C_FIELD(arg0, L63688_Obj **, 0x3C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
        SaveBlock_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void* FileSaveBlock_Get(void);
extern void* lbl_1_bss_7330[];
void* FileSaveBlock_Get(void) { return lbl_1_bss_7330[0]; }

#pragma cplusplus on
extern "C" void FileSaveBlock_Init(L63734_Obj *arg0) {
    arg0->vf58();
    SaveBlock_Clear(arg0);
}

extern "C" void FileSaveBlock_Prepare(L63734_Obj *arg0) {
    arg0->vf60();
}
#pragma cplusplus reset

u32 NandFile_SizeToBlocks(u32 arg0) {
    return (arg0 + 0x3FFF) >> 14;
}

void fn_1_63790(void) {
}

#pragma cplusplus on
extern "C" void SaveBlock_GetKind(L602FC_Obj *arg0);
extern "C" s32 SaveBlock_GetFile(L602FC_Obj *arg0);
#pragma ppc_iro_level 0
extern "C" int FileSaveBlock_IsHeaderGood(V63794_Obj *obj) {
    u32 i;
    if (SaveStates_Get((u8 *)obj + 0x10, ((int (*)(void *))SaveBlock_GetKind)(obj), ((int (*)(void *))SaveBlock_GetFile)(obj)) == 1) {
        return 0;
    }
    for (i = 0; i < strlen((const char *)lbl_1_data_6BEC); i++) {
        if (obj->name[i] != lbl_1_data_6BEC[i]) {
            return 0;
        }
    }
    if (obj->unkC0 != obj->vf4C()->vf34()->unk10) {
        return 0;
    }
    if (obj->unkC4 != obj->vf4C()->vf20()) {
        return 0;
    }
    return 1;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset

s32 FileSaveBlock_GetFileLayout(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}
#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
#pragma opt_strength_reduction off
#pragma ppc_iro_level 0
#pragma function_align 4
struct R638C4 { u8 pad0[0x10]; s32 unk10; };
class M638C4 {
public:
    u8 pad0[0x104];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual u32 vf14();
    virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual R638C4 *vf34();
};
class O638C4 {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual M638C4 *vf4C();
};
extern "C" void SaveBlock_Clear(void *);
extern "C" void FileSaveBlock_FillHeader(u8 *arg0) {
    u32 n;
    u32 i;
    SaveBlock_Clear(arg0);
    memcpy(arg0 + 0x80, lbl_1_data_6BEC, strlen((const char *)lbl_1_data_6BEC));
    *(s32 *)(arg0 + 0xC0) = ((O638C4 *)arg0)->vf4C()->vf34()->unk10;
    *(s32 *)(arg0 + 0xC4) = ((O638C4 *)arg0)->vf4C()->vf20();
    n = (*(M638C4 **)(arg0 + 0x40))->vf14();
    for (i = 0; i < n; i++) {
        ((s32 *)(arg0 + 0xC8))[i] = 0;
    }
}
#pragma opt_strength_reduction reset
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma cplusplus reset
#pragma opt_propagation off
static inline s32 bit_63A18(s32 f, s32 k) { return f & (1 << k); }
static inline s32 one_63A18(s32 k) { return 1 << k; }
#pragma cplusplus on
extern "C" void SaveLayout_SetFile(int* arg0, int arg1);
extern "C" void FileSaveBlock_SetFailed(void *arg0, u8 arg1);
#pragma function_align 4
extern "C" void *MainSaveLayout_Create(void *);
extern "C" void *SeasonSaveLayout_Create(void *);
extern "C" void *LifeSaveLayout_Create(void *);
class L63A18_List {
public:
    u8 pad0[0x104];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual u32 vf18();
};
extern "C" int FileSaveBlock_NextFile(L63734_Obj *arg0) {
    u32 count = M2C_FIELD(arg0, L63A18_List **, 0x40)->vf18();
    u32 idx = SaveBlock_GetFile((L602FC_Obj *)arg0);
    s32 k = ((s32 (*)(void *))SaveBlock_GetKind)(arg0);
    idx += 1;
    if (idx >= count) {
        for (k = k + 1; (u32)k < 3; k++) {
            s32 mask = 1 << k;
            if (M2C_FIELD(arg0, s32 *, 0x108) & mask) {
                L63C9C_Item *item = M2C_FIELD(arg0, L63C9C_Item **, 0x3C);
                if (item != 0) {
                    delete item;
                    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
                }
                switch (k) {
                case 0: {
                    void *p = Memory_NewInHeap(0x208, 1);
                    if (p != 0) {
                        p = MainSaveLayout_Create(p);
                    }
                    M2C_FIELD(arg0, void **, 0x3C) = p;
                    break;
                }
                case 1: {
                    void *p = Memory_NewInHeap(0x208, 1);
                    if (p != 0) {
                        p = SeasonSaveLayout_Create(p);
                    }
                    M2C_FIELD(arg0, void **, 0x3C) = p;
                    break;
                }
                case 2: {
                    void *p = Memory_NewInHeap(0x208, 1);
                    if (p != 0) {
                        p = LifeSaveLayout_Create(p);
                    }
                    M2C_FIELD(arg0, void **, 0x3C) = p;
                    break;
                }
                default:
                    FileSaveBlock_SetFailed(arg0, 0);
                    return 0;
                }
                SaveLayout_SetFile(M2C_FIELD(arg0, int **, 0x3C), 0);
                FileSaveBlock_SetLayout(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
                return 1;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
        SaveLayout_SetFile((int *)arg0->vf5C(), (arg0->vf64()));
        arg0->vf58();
        return 0;
    }
    SaveLayout_SetFile(M2C_FIELD(arg0, int **, 0x3C), idx);
    return 1;
}
#pragma function_align reset
#pragma cplusplus reset

#pragma opt_propagation reset



void FileSaveBlock_SetFailed(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 2;
    M2C_FIELD(arg0, u8 *, 0xC) = arg1;
}

void SaveLayout_SetFile(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void FileSaveBlock_UseOwnLayout(L63734_Obj *arg0) {
    FileSaveBlock_SetLayout(arg0, arg0->vf5C());
}
#pragma cplusplus reset

void FileSaveBlock_Clear(void *arg0) {
    SaveBlock_Clear(arg0);
}

void FileSaveBlock_ClearRequest(void *arg0) {
    SaveBlock_ClearRequest(arg0);
}

#pragma cplusplus on
extern "C" void FileSaveBlock_Reset(L63734_Obj *arg0) {
    arg0->vf60();
    SaveBlock_Reset(arg0);
}

#pragma cplusplus on
extern "C" void *MainSaveLayout_Create(void *);
extern "C" void *SeasonSaveLayout_Create(void *);
extern "C" void *LifeSaveLayout_Create(void *);
extern "C" void FileSaveBlock_StartKinds(L63734_Obj *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x108) = arg1;
    if (arg1 & 7) {
        L63C9C_Item *item = M2C_FIELD(arg0, L63C9C_Item **, 0x3C);
        if (item != 0) {
            delete item;
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x108) & 1) {
            void *p = Memory_NewInHeap(0x208, 1);
            if (p != 0) {
                p = MainSaveLayout_Create(p);
            }
            M2C_FIELD(arg0, void **, 0x3C) = p;
        } else if (M2C_FIELD(arg0, s32 *, 0x108) & 2) {
            void *p = Memory_NewInHeap(0x208, 1);
            if (p != 0) {
                p = SeasonSaveLayout_Create(p);
            }
            M2C_FIELD(arg0, void **, 0x3C) = p;
        } else if (M2C_FIELD(arg0, s32 *, 0x108) & 4) {
            void *p = Memory_NewInHeap(0x208, 1);
            if (p != 0) {
                p = LifeSaveLayout_Create(p);
            }
            M2C_FIELD(arg0, void **, 0x3C) = p;
        } else {
            FileSaveBlock_SetFailed(arg0, 0);
            M2C_FIELD(arg0, s32 *, 0x108) = 0;
            return;
        }
        SaveLayout_SetFile(M2C_FIELD(arg0, int **, 0x3C), 0);
        FileSaveBlock_SetLayout(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
    } else {
        s32 r = arg0->vf64();
        SaveLayout_SetFile((int *)arg0->vf5C(), r);
        arg0->vf58();
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void FileSaveBlock_SetLayout(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

void *FileSaveBlock_GetHeader(void *arg0) {
    return (u8 *)arg0 + 0x80;
}

s32 FileSaveBlock_GetLayout(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}
extern u8 lbl_1_data_6850[];
void * lbl_1_bss_7330[2];
