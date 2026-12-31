/* Functions from 0x0001F874 to 0x0002CE88 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Traits_Destroy(void *, s32);
extern void Slide_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, int);
extern void ListCursor_Destroy(void *, int);
extern void MenuScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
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
s32 StrategyOption_GetValue(void *);
#pragma cplusplus on
class VObj2373C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual u8 *records();
    virtual u8 team();
    virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual u8 *ids();
    virtual u8 *count();
};
#pragma cplusplus reset
typedef struct Obj22B1C {
    u8 pad0[0x2FF0];
    u8 child[0xE0];
    void *items30D0[8];
    void *items30F0[8];
    u8 pad3110[0xFE8];
    u8 records[8][0x18];
    s32 active;
    s32 selected;
} Obj22B1C;
extern void Screen_AttachNode(void *, void *);
extern u8 lbl_1_data_2A78[224];
extern void MenuScreen_Create(void *);
extern void ListCursor_Create(void *);
void *StrategyOption_Create(void *);
int StrategyOption_Destroy(int, int);
extern u8 lbl_1_data_29E8[];
extern f32 lbl_1_rodata_58C;
extern void* Arrange_GetEditedSlot(void);
extern s32 PlayerNumberList_GetByte(void *arg0, s32 arg1);
extern void MenuScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_10C98(void *, s32);
#pragma cplusplus on
class VObjD0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC();
    virtual void *vD0();
};
class VObj210D4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32);
};
#pragma cplusplus reset
extern void* gEditedArrangeSlot[];
extern u8 *gGameState;
extern void *memset(void *, int, unsigned long);
extern u8 lbl_1_data_2D38[60];
extern u32 lbl_1_data_2A0C[3];
extern void Picture_Create(void*);
extern void Picture_Destroy(void*, int);
extern void Pane_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_2CF8[];
extern void *PlayerNumberList_FindByte(void *, s32);
extern s32 Memory_New(s32);
extern void Task_Start(s32, s32, s32);
extern s32 StrategyMenu_Create(s32);

extern void *NumberList_DestroyLink(void*, int);
#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
};
struct VObj08 {
    virtual void vf08(int);
};
struct Holder2464C {
    u8 pad0[0x2C20];
    VObj member;
    u8 pad1[0x36A4 - 0x2C20 - sizeof(VObj)];
    u8 flag;
};
#pragma cplusplus reset
extern u32 sortPictures2110C[];
extern void Picture_Load(void *, s32, u32);
extern void *ListCursor_GetIndex(void *);
#pragma cplusplus on
class VObj130 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual u8 *vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C();
    virtual void v130(int);
};
#pragma cplusplus reset
extern void MenuScreen_Build(void *);
extern void fn_1_E4D1C(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void StrategyMenu_BuildParts(void *);
extern void StrategyMenu_LoadSettings(void *);
extern void Screen_SetState(void *, s32);
extern void StrategyMenu_BuildButtons(void *);
extern void StrategyMenu_BuildOptions(void *);
extern void StrategyMenu_BuildHelp(void *);
extern void *Screen_GetLayer(void *, s32);
extern void *CursorFrame_New(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void NumberList_FreeLink(void*);
extern void Memory_Delete(void*);
void NumberList_ClearLinks(void *);
void NumberList_InitPlace(int *, int);
extern unsigned char lbl_1_data_29D0[24];
void *NumberList_CreateEnd(void *);
void NumberList_InitLink(void *);
extern u8 lbl_1_data_29C0[16];
extern const u32 lbl_1_rodata_688[2];
extern u32 *s_help_24ABC[8];
extern void *Arrange_GetHelpText(u32);
extern void HelpBox_SetText(void *, void *);
void *NumberList_Create(void *);
extern void BenchList_Create(void *);
extern void *KeptOrder_Clear(void *);
extern void *PitcherRoleMenu_Create(void *);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void *HelpBox_New(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void HelpBox_SetLines(void *, s32);
#pragma cplusplus on
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
#pragma cplusplus reset
extern void HelpBox_SetTextY(void *, s32);
extern void HelpBox_SetLineSpacing(void *, s32);
#pragma cplusplus on
class VObj14 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10();
    virtual void *vf14();
};
class VObj2495C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset
typedef struct Obj2495C {
    u8 pad0[0x2940];
    void *unk2940;
    u8 pad2944[0xDC];
    u8 items[2][0x100];
    u8 unk2C20[0x100];
} Obj2495C;
extern void *Screen_CreatePanel(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void NumberList_ClearLinks(void *);
void NumberList_RemoveLast(void *);
void NumberList_GetEnd(void *, void *);
void NumberList_GetFirst(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma push
#pragma cplusplus on
class O1FF78 { public: virtual ~O1FF78(); };
typedef struct {
    u8 p0[0x2938]; O1FF78 *a[3];
    u8 p1[0x2ac0 - 0x2944]; O1FF78 *b; O1FF78 *c;
    u8 p2[0x2bd4 - 0x2ac8]; O1FF78 *d;
    u8 p3[0x2de4 - 0x2bd8]; O1FF78 *e; O1FF78 *f;
    u8 p4[0x2ef0 - 0x2dec]; O1FF78 *g;
    u8 p5[0x30d0 - 0x2ef4]; O1FF78 *h[8]; O1FF78 *h2[8];
    u8 p6[0x3160 - 0x3110]; O1FF78 *k[40]; O1FF78 *k2[40];
    u8 p7[0x3b10 - 0x32a0]; O1FF78 *m[2];
} S1FF78;
extern "C" void fn_1_E4D1C(void *);
#define D(x) if (x) { delete x; x = 0; }

#pragma pop

extern u8 screenFiles20228[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void NumberList_AddLink(void *, void *);
void *NumberList_CreateLink(void *, void *);

#pragma cplusplus on
class Obj2102C { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset
extern void PaletteAnim_SetSpeed(void *);

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
typedef struct S223C8 {
    u8 p0[0x2BD0]; void *obj; u8 p2BD4[0x3BF8 - 0x2BD4]; void *a[80]; u16 id[64]; u8 p3DB8[0x40F8 - 0x3DB8];
    u8 tab[8][0x18]; s32 state; s32 cur; s32 x41C0; u32 x41C4;
} S223C8;

extern u32 sortPictures2110C[];
extern void Picture_Load(void *, s32, u32);
extern void *ListCursor_GetIndex(void *);
#pragma cplusplus on

#pragma cplusplus reset

typedef struct S22DC8 { u8 p0[0x3BA4]; s16 a[40]; u8 n; } S22DC8;

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
class V22F44 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual u16 *vE4(); virtual u8 *vE8(); virtual s32 vEC(); virtual s32 vF0(u8 *);
    virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual u8 *v100(); virtual u8 *v104(); virtual void v108(); virtual void v10C(); virtual void v110();
    virtual s32 v114(s32); virtual void *v118(s32);
};
typedef struct { u8 p[0x14]; } Str22F44;
typedef struct { u8 p[0x18]; } L22F44;
typedef struct {
    u8 p0[0x3ba2]; s16 n; u16 ids[40]; u8 cnt;
    u8 p1[0x3bf8 - 0x3bf5]; u8 *rec[40]; s32 idx[40]; u16 id[40];
      Str22F44 names[40];
    u16 last[40]; L22F44 l[8];
} S22F44;
extern "C" void Traits_CopyFromPlayer(void *, void *);
extern "C" void Traits_Assign(void *, void *);
extern "C" void NumberList_ClearLinks(void *);
extern "C" void NumberList_AddLink(void *, void *);
extern "C" s32 NumberList_GetCount(void *);
extern "C" void Traits_Destroy(void *, s32);
extern "C" int Traits_GetPitcherRole(void *);
extern "C" void Traits_SetPitcherRole(s32, void *);

#pragma use_lmw_stmw reset
#pragma pop



int Traits_GetPitcherRole(void *);

extern void Traits_SetPitcherRole(s32, void *);
void Player_SetPitcherRole(void *arg0, void *arg1);

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
class V23420 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8();
    virtual void vEC(); virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C(); virtual void v110();
    virtual s32 v114(s32);
};
typedef struct { u8 p[0x14]; } Str23420;
typedef struct { u8 p[0x18]; } L23420;
typedef struct {
    u8 p0[0x2df0]; u8 sub[4];
    u8 p1[0x3ba2 - 0x2df4]; s16 n; s16 ids[40]; u8 cnt;
    u8 p2[0x3c98 - 0x3bf5]; s32 idx[40];
    u8 p3[0x3d88 - 0x3d38]; Str23420 names[40];
    s16 last[40]; L23420 l[8];
    u8 p4[0x41bc - 0x41b8]; s32 sel; s32 mode; s32 cur; s32 row; u8 flag;
} S23420;
extern "C" void NumberList_ClearLinks(void *);
extern "C" void NumberList_AddLink(void *, void *);
extern "C" s32 NumberList_GetCount(void *);
extern "C" s32 NumberList_GetAt(void *, u32);
extern "C" void PitcherRoleMenu_RemoveStarter(void *, s32);
extern "C" int Traits_GetPitcherRole(void *);
extern "C" void Traits_SetPitcherRole(s32, void *);

#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus on
extern "C" void Roster_ListStarters(void *, u8, void *);
extern "C" void Traits_CopyFromPlayer(void *, void *);
extern "C" void Traits_Copy(void *, void *);
extern "C" void Player_SetTraits(void *, void *);
extern "C" void *PlayerNumberList_Create(void *);
extern "C" void *PlayerNumberList_Destroy(void *, int);
extern "C" int PlayerNumberList_GetCount(int *);
extern "C" s32 PlayerNumberList_GetAt(void *, s32);
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

extern u8 lbl_1_data_2870[16];
void *PlayerNumberList_Init(void *);

void *PlayerNumberList_DestroyBase(void *, int);
extern void Memory_Delete(void*);

int PlayerNumberList_ReadCount(int *arg0);

extern u8 lbl_1_data_2A00[12];
int Player_IsUsed(void *);
u8 Player_GetMainPosition(void *);
u8 fn_1_16EA4(void *);
void PlayerNumberList_InitBlock(void *);

#pragma optimize_for_size on

#pragma optimize_for_size reset

int PlayerNumberList_Clear(void *);
void *PlayerNumberList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, int);
extern void ListCursor_Destroy(void *, int);
extern void MenuScreen_Destroy(void *, int);
extern void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

const u32 lbl_1_rodata_610[3] = { 0x1F, 0x95A, 0 };
const u32 lbl_1_rodata_620[4] = { 0x28, 0x29, 0x2A, 0x2B };
const u32 lbl_1_rodata_630[3] = { 0x2C, 0x2D, 0x2E };
const u32 lbl_1_rodata_63C[3] = { 0x2F, 0x30, 0x31 };
const u32 lbl_1_rodata_648[3] = { 0x32, 0x33, 0x34 };
const u32 lbl_1_rodata_654[3] = { 0x35, 0x36, 0x37 };
const u32 lbl_1_rodata_660[3] = { 0x38, 0x39, 0x3A };
const u32 lbl_1_rodata_66C[3] = { 0x3B, 0x3C, 0x3D };
const u32 lbl_1_rodata_678[3] = { 0x3E, 0x3F, 0x40 };
const u32 lbl_1_rodata_688[2] = { 0x41, 0x42 };

void StrategyMenu_DrawCursor(void *);
void MenuScreen_Refresh(void *);

#pragma dont_inline off
#pragma inline_depth(8)
void Screen_SetState(void *, s32);
void StrategyMenu_KeepSettings(u8 *arg0);
void StrategyMenu_Undo(void *arg0);
void StrategyMenu_DrawCursor(void *a0);
void StrategyMenu_DrawHelp(u8 *arg0);
void StrategyOption_NextValue(void *arg0);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
void Screen_Update(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
class V241A4 { public:
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13();
    virtual void m14();
    virtual void m15();
    virtual void m16();
    virtual void m17();
    virtual void m18();
    virtual void m19();
    virtual void m20();
    virtual void m21();
    virtual void m22();
    virtual void m23();
    virtual void m24();
    virtual void m25();
    virtual void m26();
    virtual void m27();
    virtual void m28();
    virtual void m29();
    virtual void m30();
    virtual void m31();
    virtual void m32();
    virtual void m33();
    virtual void m34();
    virtual void m35();
    virtual void m36();
    virtual void m37();
    virtual void m38();
    virtual void m39();
    virtual void m40();
    virtual void m41();
    virtual void m42();
    virtual void m43();
    virtual s32 m44(s32);
    virtual s32 m45();
};
class W241A4 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };
static inline s32 v44_241A4(void *o, s32 a) { return ((V241A4 *)o)->m44(a); }
static inline s32 v45_241A4(void *o) { return ((V241A4 *)o)->m45(); }
static inline void w2_241A4(void *o, s32 a) { ((W241A4 *)o)->m2(a); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" u8 *StrategyMenu_GetOption(u8 *, s32);
extern "C" void StrategyOption_SetValue(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void CursorFrame_SetSize(void *, f32, f32);
void Pane_GetWorldPos(void *, void *);
void Math_CopyVec4_F118(void *, void *);
void *StrategyOption_GetCursorPlace(void *);
void StrategyMenu_DrawHelp(u8 *);
#pragma cplusplus on

#pragma cplusplus reset

/* 0.0f and 1.0f of this file's own copy of the vector constructor (Math_ClearVec4): the original
   keeps its constants here, though the linker merged the code. */
const f32 lbl_1_rodata_6A0[2] = { 0.0f, 1.0f };

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_2B58[16];
extern void Math_CopyVec4_F118(void *, void *);
void StrategyOption_Draw(void *arg0);

extern void Picture_Destroy(void*, int);
extern void Memory_Delete(void*);
extern void Picture_SetAutoPos(void *, s32);
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void ColorNumberLabel_Build(void *);
extern u8 lbl_1_data_2DB0[64];
void *ColorNumberLabel_Init(void *);

/* Creates the label that says which colour is chosen, COLOR and its number. */
void *ColorNumberLabel_Create(void *arg0) {
    s32 obj = Memory_New(0x1F0);
    if (obj != 0) {
        obj = (s32)ColorNumberLabel_Init((void *)obj);
    }
    Screen_AttachNode((void *)obj, arg0);
    ColorNumberLabel_Build((void *)obj);
    return (void *)obj;
}

/* Prepares the empty label of the chosen colour. */
void *ColorNumberLabel_Init(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_2DB0;
    Picture_Create((char *)arg0 + 0xE0);
    *(int *)((char *)arg0 + 0x1E0) = 0;
    *(int *)((char *)arg0 + 0x1E4) = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the label of the chosen colour. */
extern "C" void *ColorNumberLabel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj *obj = *(VObj **)((char *)arg0 + 0x1E0);
        *(void **)arg0 = lbl_1_data_2DB0;
        if (obj != 0) {
            delete obj;
            *(VObj **)((char *)arg0 + 0x1E0) = 0;
        }
        Picture_Destroy((char *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes the number of the chosen colour. */
extern "C" void ColorNumberLabel_SetNumber(void *arg0, s32 arg1) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (arg1 < 10) {
        Layout_LoadPoint(pos, 0x93B, 0x4000004C);
    } else {
        Layout_LoadPoint(pos, 0x93B, 0x40000044);
    }
    NumberText_SetSpacing(*(void **)((u8 *)arg0 + 0x1E0), -7);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x1E0), pos[0], pos[1]);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x1E0), arg1, 1, 0);
    *(s32 *)((u8 *)arg0 + 0x1E4) = arg1;
}

/* Writes dashes in place of the number when no colour was chosen. */
extern "C" void ColorNumberLabel_SetNone(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x93B, 0x40000044);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x1E0), 0, 2, 1);
    NumberText_SetSpacing(*(void **)((u8 *)arg0 + 0x1E0), -5);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x1E0), pos[0], pos[1]);
}

/* Creates the word and the number of the label of the chosen colour. */
extern "C" void ColorNumberLabel_Build(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    void *obj;
    Screen_AttachNode((char *)arg0 + 0xE0, arg0);
    Pane_SetRoot((char *)arg0 + 0xE0, 0);
    Picture_Load((char *)arg0 + 0xE0, 0x93B, 0x40000588);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x93B, 0x4000004C);
    obj = NumberText_Create(arg0, 0xB, 0x10);
    *(void **)((u8 *)arg0 + 0x1E0) = obj;
    Pane_SetRoot(obj, 0);
    NumberText_SetAlign(*(void **)((u8 *)arg0 + 0x1E0), 0);
    NumberText_SetSpacing(*(void **)((u8 *)arg0 + 0x1E0), -7);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x1E0), pos[0], pos[1]);
}

#pragma cplusplus reset

extern u8 lbl_1_data_2D74[60];
extern u32 MarkNameLabel_GetPicture(void *, s32);
extern void MarkNameLabel_Build(void *);
void *MarkNameLabel_Init(void *arg0);
void MarkNameLabel_SetMark(void *arg0, s32 arg1);

/* Creates the label with the name of a team mark, such as LION or DOG. */
void *MarkNameLabel_Create(void *arg0, s32 arg1) {
    s32 obj = Memory_New(0x100);
    if (obj != 0) {
        obj = (s32)MarkNameLabel_Init((void *)obj);
    }
    Screen_AttachNode((void *)obj, arg0);
    MarkNameLabel_Build((void *)obj);
    MarkNameLabel_SetMark((void *)obj, arg1);
    return (void *)obj;
}

/* Prepares the empty label with the name of a mark. */
void *MarkNameLabel_Init(void *arg0) {
    Picture_Create(arg0);
    *(void **)arg0 = lbl_1_data_2D74;
    *(s32 *)((char *)arg0 + 0xF4) = 0;
    return arg0;
}

#pragma cplusplus on
/* Destroys the label with the name of a team mark. */
extern "C" void *MarkNameLabel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj *obj = *(VObj **)((char *)arg0 + 0xF4);
        *(void **)arg0 = lbl_1_data_2D74;
        if (obj != 0) {
            delete obj;
            *(VObj **)((char *)arg0 + 0xF4) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* Shows the name of a team mark in its label. */
extern "C" void MarkNameLabel_SetMark(void *arg0, s32 arg1) {
    Picture_SetAutoPos(arg0, 0);
    Picture_Load(arg0, 0x93B, MarkNameLabel_GetPicture(arg0, arg1));
    (*(VObj **)((char *)arg0 + 0xF4))->vf10(0);
}
extern "C" void MarkNameLabel_ShowNone(void *arg0);
#pragma cplusplus on
/* Shows the name of the mark a team has, or none if it never chose one. */
extern "C" void MarkNameLabel_ShowTeam(void *arg0, u8 *arg1) {
    if (arg1[0x1B] & 2) {
        MarkNameLabel_SetMark(arg0, arg1[0x17]);
    } else {
        MarkNameLabel_ShowNone(arg0);
    }
}
#pragma cplusplus reset
extern "C" void Picture_SetData(void *, s32);
#pragma cplusplus on
/* Shows dashes in place of the name of the mark. */
extern "C" void MarkNameLabel_ShowNone(void *arg0) {
    Picture_SetData(arg0, 0);
    (*(VObj **)((char *)arg0 + 0xF4))->vf10(1);
}
#pragma cplusplus reset
#pragma function_align 4
