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
extern void *lbl_1_data_2D38[];
extern u32 lbl_1_data_2A0C[3];
extern void Picture_Create(void*);
extern void Picture_Destroy(void*, int);
extern void Pane_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_2CF8[];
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

extern const u32 lbl_1_rodata_610[3];
extern const u32 lbl_1_rodata_620[4];
extern const u32 lbl_1_rodata_630[3];
extern const u32 lbl_1_rodata_63C[3];
extern const u32 lbl_1_rodata_648[3];
extern const u32 lbl_1_rodata_654[3];
extern const u32 lbl_1_rodata_660[3];
extern const u32 lbl_1_rodata_66C[3];
extern const u32 lbl_1_rodata_678[3];
extern const u32 lbl_1_rodata_688[2];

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
extern const f32 lbl_1_rodata_6A0[2];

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
extern void *lbl_1_data_2DB0[];
void *ColorNumberLabel_Init(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void *lbl_1_data_2D74[];
extern u32 MarkNameLabel_GetPicture(void *, s32);
extern void MarkNameLabel_Build(void *);
void *MarkNameLabel_Init(void *arg0);
void MarkNameLabel_SetMark(void *arg0, s32 arg1);

#pragma cplusplus on

extern "C" void MarkNameLabel_ShowNone(void *arg0);
#pragma cplusplus on

#pragma cplusplus reset
extern "C" void Picture_SetData(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset
#pragma function_align 4

#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *p) { f32 *v = (f32 *)p; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma dont_inline reset
/* Gives the picture with the name of one of the 38 marks. */
extern "C" u32 MarkNameLabel_GetPicture(void *arg0, s32 arg1) {
    u32 table[38] = {
        0x40027F24, 0x40027F90, 0x40027FFC, 0x40028068, 0x400280D4, 0x40028140, 0x400281AC, 0x40028218,
        0x40028284, 0x400282F0, 0x4002835C, 0x400283C8, 0x40028434, 0x400284A0, 0x4002850C, 0x40028578,
        0x400285E4, 0x40028650, 0x400286BC, 0x40028728, 0x40028794, 0x40028800, 0x4002886C, 0x400288D8,
        0x40028944, 0x400289B0, 0x40028A1C, 0x40028A88, 0x40028AF4, 0x40028B60, 0x40028BCC, 0x40028C38,
        0x40028CA4, 0x40028D10, 0x40028EC0, 0x40028D7C, 0x40028DE8, 0x40028E54
    };
    return table[arg1];
}
#pragma function_align reset
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
/* Creates the dashes that are shown while there is no mark. */
extern "C" void MarkNameLabel_Build(void *arg0) {
    void *obj;
    Picture_Load(arg0, 0x93B, 0x40000588);
    obj = NumberText_Create(arg0, 0xB, 0x10);
    *(void **)((char *)arg0 + 0xF4) = obj;
    Pane_SetRoot(obj, 0);
    NumberText_SetAlign(*(void **)((char *)arg0 + 0xF4), 0);
    NumberText_SetSpacing(*(void **)((char *)arg0 + 0xF4), -5);
    NumberText_SetValue(*(void **)((char *)arg0 + 0xF4), 0, 3, 1);
    Pane_SetPosXY(*(void **)((char *)arg0 + 0xF4), 16.0f, 0.0f);
    (*(VObj **)((char *)arg0 + 0xF4))->vf10(0);
}
#pragma cplusplus reset

/* Prepares the panel with the name, city, initial and stadium of the edited team. */
void *TeamPanel_Create(void *arg0, s32 arg1) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_2CF8);
    *(s32 *)((u8 *)arg0 + 0xDC) = arg1;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    *(s32 *)((u8 *)arg0 + 0xF8) = 0;
    __construct_array((u8 *)arg0 + 0x100, Picture_Create, Picture_Destroy, 0x100, 3);
    *(s32 *)((u8 *)arg0 + 0xEC) = 0;
    *(s32 *)((u8 *)arg0 + 0xF0) = 0;
    *(s32 *)((u8 *)arg0 + 0xF4) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Frees the panel of the edited team. */
extern "C" void *TeamPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_2CF8);
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xE4) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE4);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE4) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xF8) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xF8);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xF8) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xE8) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE8);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE8) = 0;
        }
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xEC) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xEC);
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xEC) = 0;
            }
        }
        __destroy_arr((u8 *)arg0 + 0x100, (void *)Picture_Destroy, 0x100, 3);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma pop
#pragma cplusplus reset

/* Frees the label with the name of the city. */
void* CityLabel_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { Picture_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
typedef struct { f32 x, y, z, w; } Vec258FC __attribute__((aligned(16)));
class Obj258FC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
extern "C" void Math_ClearVec4(void *);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Layout_LoadPoint(void *, s32, u32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_Load(void *, s32, u32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" s32 Memory_New(s32);
extern u32 lbl_1_rodata_14CE8;
extern "C" void *TeamNameText_CreateIn(void *, s32, u16);
extern "C" void fn_1_25CF0(void *, s32);
extern "C" void NameText_SetPos(void *, f32, f32);
extern "C" void NameText_SetColor(void *, s32);
extern "C" void *CityLabel_CreateIn(void *);
extern "C" void CityLabel_SetCity(void *, s32);
extern "C" void *TeamInitial_CreateIn(void *, s32);



extern "C" void TeamInitial_SetColor(void *);
extern "C" void TeamInitial_SetLetter(void *);
/* Builds the panel of the edited team: three frames, name, city, initial and, in one of its two forms, the
   stadium. */
extern "C" void TeamPanel_Build(u8 *self, s32 mode) {
    Vec258FC v;
    f32 h;
    f32 z;
    Math_ClearVec4(&v);
    h = 0.0f;
    if (mode == 0) {
        h = 0.0f;
    } else if (mode == 1) {
        Vec258FC t;
        Math_ClearVec4(&t);
        Layout_LoadPoint(&t, 0x93b, 0x40005e78);
        h = t.y;
    }
    {
        u32 tbl[3] = { 0x40005e30, 0x40005e34, 0x40005e38 };
        s32 i;
        for (i = 0; i < 3; i++) {
            Obj258FC *p;
            Layout_LoadPoint(&v, 0x93b, tbl[i]);
            p = (Obj258FC *)Screen_CreatePanel(self, 1);
            p->v3C(310.0f, 37.0f);
            Pane_SetRoot(p, 0);
            Pane_SetPosXY(p, v.x, v.y + (f32)i * h);
            ((void **)(self + 0xec))[i] = p;
        }
    }
    {
        u32 ta[2][3] = { { 0x400061e8, 0x40006230, 0x40006278 }, { 0x400061e8, 0x40006230, 0x400062c0 } };
        u32 tb[2][3] = { { 0x40005e7c, 0x40005e80, 0x40005e84 }, { 0x40005e7c, 0x40005e80, 0x40005e84 } };
        s32 j;
        for (j = 0; j < 3; j++) {
            Layout_LoadPoint(&v, 0x93b, tb[*(s32 *)(self + 0xdc)][j]);
            Screen_AttachNode(self + 0x100 + j * 0x100, self);
            Pane_SetRoot(self + 0x100 + j * 0x100, 0);
            Picture_Load(self + 0x100 + j * 0x100, 0x93b, ta[*(s32 *)(self + 0xdc)][j]);
            Pane_SetPosXY(self + 0x100 + j * 0x100, v.x, v.y + (f32)j * h);
        }
    }
    {
        z = 0.0f;
        Layout_LoadPoint(&v, 0x93b, 0x40005e5c);
        *(void **)(self + 0xe0) = TeamNameText_CreateIn(self, 0, lbl_1_rodata_14CE8);
        fn_1_25CF0(*(void **)(self + 0xe0), 0);
        NameText_SetPos(*(void **)(self + 0xe0), v.x, v.y + z);
        NameText_SetColor(*(void **)(self + 0xe0), 2);
    }
    Layout_LoadPoint(&v, 0x93b, 0x40005e60);
    *(void **)(self + 0xf8) = CityLabel_CreateIn(self);
    Pane_SetRoot(*(void **)(self + 0xf8), 0);
    CityLabel_SetCity(*(void **)(self + 0xf8), 0x1c);
    Pane_SetPosXY(*(void **)(self + 0xf8), v.x, v.y + h);
    {
        z = 2.0f * h;
        if (*(s32 *)(self + 0xdc) == 0) {
            Layout_LoadPoint(&v, 0x93b, 0x40005e3c);
            *(void **)(self + 0xe4) = TeamInitial_CreateIn(self, 0);
            Pane_SetRoot(*(void **)(self + 0xe4), 0);
            Pane_SetPosXY(*(void **)(self + 0xe4), v.x, v.y + z);
            ((void (*)(void *, s32))TeamInitial_SetColor)(*(void **)(self + 0xe4), 0);
            ((void (*)(void *, s32))TeamInitial_SetLetter)(*(void **)(self + 0xe4), 0);
        } else if (*(s32 *)(self + 0xdc) == 1) {
            s32 obj;
            Layout_LoadPoint(&v, 0x93b, 0x40005e64);
            obj = Memory_New(0x100);
            if (obj != 0) {
                obj = (s32)((void *(*)(void *))Picture_Create)((void *)obj);
            }
            *(void **)(self + 0xe8) = (void *)obj;
            Screen_AttachNode((void *)obj, self);
            Pane_SetRoot(*(void **)(self + 0xe8), 0);
            Pane_SetPosXY(*(void **)(self + 0xe8), v.x, v.y + z);
        }
    }
}
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset
#pragma fp_contract reset


void fn_1_25CF0(void *arg0, s32 arg1) {
    Pane_SetRoot(arg0, arg1);
}

/* Puts the text with the name of the team at a place. */
void NameText_SetPos(void *arg0, f32 arg1, f32 arg2) {
    Pane_SetPosXY(arg0, arg1, arg2);
}

#pragma cplusplus on
extern "C" s32 NameText_GetWidth(void *);
extern "C" s32 NameText_GetHeight(void *);
/* Writes the name of the team in its panel, centred. */
extern "C" void TeamPanel_SetName(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 width;
    s32 height;
    (*(VObjD0 **)(arg0 + 0xE0))->v40();
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x93B, 0x40005E5C);
    width = NameText_GetWidth(*(void **)(arg0 + 0xE0));
    height = NameText_GetHeight(*(void **)(arg0 + 0xE0));
    pos[0] -= (f32)(0.5f * width);
    pos[1] -= (f32)(0.5f * height);
    NameText_SetPos(*(void **)(arg0 + 0xE0), pos[0], pos[1]);
}
#pragma cplusplus reset

/* Tells how wide a name written with the game's letters is. */
s32 NameText_GetWidth(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x198);
}

/* Tells how tall a name written with the game's letters is. */
s32 NameText_GetHeight(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x19C);
}

extern u32 lbl_1_data_2B68[];
void CityLabel_SetCity(void *arg0, s32 arg1);
u32 CityLabel_GetPicture(u32 arg0);

/* Shows the city of the team in its panel. */
void TeamPanel_SetCity(void *arg0, s32 arg1) {
    CityLabel_SetCity(M2C_FIELD(arg0, void **, 0xF8), arg1);
}

/* Passes the letter under the cursor to the initial of the panel. */
void TeamPanel_ShowInitial(void *arg0) {
    void TeamInitial_SetChar(void *);
    void *p = M2C_FIELD(arg0, void **, 0xE4);
    if (p != NULL) {
        TeamInitial_SetChar(p);
    }
}

/* Changes the initial of the team in its panel. */
void TeamPanel_SetInitial(void *arg0) {
    void TeamInitial_SetLetter(void *);
    void *p = M2C_FIELD(arg0, void **, 0xE4);
    if (p != NULL) {
        TeamInitial_SetLetter(p);
    }
}

/* Changes the colour of the initial of the team in its panel. */
void TeamPanel_SetInitialColor(void *arg0) {
    void TeamInitial_SetColor(void *);
    void *p = M2C_FIELD(arg0, void **, 0xE4);
    if (p != NULL) {
        TeamInitial_SetColor(p);
    }
}

s32 TeamPanel_GetStadiumPicture(s32 arg0);
/* Shows the name of the team's stadium on the original team screen. */
void TeamPanel_DrawStadiumName(void *arg0, s32 arg1) {
    if (*(void **)((char *)arg0 + 0xE8) != 0) {
        Picture_SetAutoPos(*(void **)((char *)arg0 + 0xE8), 0);
        Picture_Load(*(void **)((char *)arg0 + 0xE8), 0x93B, TeamPanel_GetStadiumPicture(arg1));
    }
}

extern void *TeamPanel_Create(void *, s32);
#pragma cplusplus on
class VObj3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(s32);
};
/* Creates the panel of the edited team and hangs it from a screen. */
extern "C" void *TeamPanel_CreateIn(void *arg0, s32 arg1, s32 arg2) {
    void *p = (void *)Memory_New(0x400);
    if (p != 0) {
        p = TeamPanel_Create(p, arg1);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj3C *)p)->v3C(arg2);
    }
    return p;
}
#pragma cplusplus reset

void *CityLabel_Create(void *arg0);
/* Creates the label with the name of the city and hangs it from a panel. */
void *CityLabel_CreateIn(void *arg0) {
    s32 obj = Memory_New(0x100);
    if (obj != 0) {
        obj = (s32)CityLabel_Create((void *)obj);
    }
    Screen_AttachNode((void *)obj, arg0);
    CityLabel_SetCity((void *)obj, 0x1C);
    return (void *)obj;
}

/* Prepares the label with the name of the city. */
void* CityLabel_Create(void* arg0) {
    void* result = arg0;
    Picture_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_2D38);
    return result;
}

/* Shows the name of a city in its label. */
void CityLabel_SetCity(void *arg0, s32 arg1) {
    Picture_SetAutoPos(arg0, 0);
    Picture_Load(arg0, 0x93B, CityLabel_GetPicture(arg1));
}

/* Gives the picture with the name of a city. */
u32 CityLabel_GetPicture(u32 arg0) {
    u32 i = arg0 - 0x1C;
    return lbl_1_data_2B68[i];
}

s32 fn_1_26044(s32 arg0);

s32 fn_1_26040(s32 arg0) {
    return fn_1_26044(arg0);
}

s32 fn_1_26044(s32 arg0) {
    s32 table[4] = { 0x40004BCC, 0x40004C14, 0x40004C5C, 0x40004CA4 };
    return table[arg0];
}

s32 fn_1_26080(s32 arg0) {
    s32 table[3] = { 0x40004AF4, 0x40004D1C, 0x40004B60 };
    return table[arg0];
}

#pragma function_align 4
/* Gives the number of the picture with the name of a stadium. */
s32 TeamPanel_GetStadiumPicture(s32 arg0) {
    s32 table[38] = {
        0x4011512C, 0x4011512C, 0x40115198, 0x40115204, 0x40115270, 0x401152DC,
        0x40115348, 0x401153B4, 0x40115420, 0x4011548C, 0x401154F8, 0x40115564,
        0x401155D0, 0x4011563C, 0x401156A8, 0x40115714, 0x40115780, 0x401157EC,
        0x40115858, 0x401158C4, 0x40115930, 0x4011599C, 0x40115A08, 0x40115A74,
        0x40115AE0, 0x40115B4C, 0x40115BB8, 0x40115C24, 0x40115C90, 0x40115CFC,
        0x40115D68, 0x40115DD4, 0x40115E40, 0x40115EAC, 0x40115F18, 0x40115F84,
        0x40115FF0, 0x4011605C
    };
    return table[arg0];
}

extern void *lbl_1_data_2CF8[];
extern s32 Team_IsArrange(u8);
extern s32 Arrange_BuildWorkTeam(s32, u8, u8, u8, void *);

extern void ColorNumberLabel_Destroy(void);
extern void MarkNameLabel_Destroy(void);
extern void Screen_AttachNodeAt(void);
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
u32 lbl_1_data_2B68[100] = {
    0x4003cfc4, 0x4003d030, 0x4003d09c, 0x4003d108, 0x4003d174, 0x4003d1e0, 0x4003d24c, 0x4003d2b8, 0x4003d324,
    0x4003d390, 0x4003d3fc, 0x4003d468, 0x4003d4d4, 0x4003d540, 0x4003d5ac, 0x4003d618, 0x4003d684, 0x4003d6f0,
    0x4003d75c, 0x4003d7c8, 0x4003d834, 0x4003d8a0, 0x4003d90c, 0x4003d978, 0x4003d9e4, 0x4003da50, 0x4003dabc,
    0x4003db28, 0x4003db94, 0x4003dc00, 0x4003dc6c, 0x4003dcd8, 0x4003dd44, 0x4003ddb0, 0x4003de1c, 0x4003de88,
    0x4003def4, 0x4003df60, 0x4003dfcc, 0x4003e038, 0x4003e0a4, 0x4003e110, 0x4003e17c, 0x4003e1e8, 0x4003e254,
    0x4003e2c0, 0x4003e32c, 0x4003f76c, 0x4003f7d8, 0x4003f844, 0x4003f8b0, 0x4003f91c, 0x4003e398, 0x4003e404,
    0x4003e470, 0x4003e4dc, 0x4003e548, 0x4003e5b4, 0x4003e620, 0x4003e68c, 0x4003e6f8, 0x4003e764, 0x4003e7d0,
    0x4003e83c, 0x4003e8a8, 0x4003e914, 0x4003e980, 0x4003e9ec, 0x4003ea58, 0x4003eac4, 0x4003eb30, 0x4003eb9c,
    0x4003ec08, 0x4003ec74, 0x4003ece0, 0x4003ed4c, 0x4003edb8, 0x4003ee24, 0x4003ee90, 0x4003eefc, 0x4003ef68,
    0x4003efd4, 0x4003f040, 0x4003f0ac, 0x4003f118, 0x4003f184, 0x4003f1f0, 0x4003f25c, 0x4003f2c8, 0x4003f334,
    0x4003f3a0, 0x4003f40c, 0x4003f478, 0x4003f4e4, 0x4003f550, 0x4003f5bc, 0x4003f628, 0x4003f694, 0x4003f700, 0
};
void *lbl_1_data_2CF8[16] = {
    0, 0, (void *)TeamPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TeamPanel_Build
};
void *lbl_1_data_2D38[15] = {
    0, 0, (void *)CityLabel_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
void *lbl_1_data_2D74[15] = {
    0, 0, (void *)MarkNameLabel_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
void *lbl_1_data_2DB0[16] = {
    0, 0, (void *)ColorNumberLabel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
