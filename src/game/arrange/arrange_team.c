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

extern const u32 lbl_1_rodata_610[3] ;
extern const u32 lbl_1_rodata_620[4] ;
extern const u32 lbl_1_rodata_630[3] ;
extern const u32 lbl_1_rodata_63C[3] ;
extern const u32 lbl_1_rodata_648[3] ;
extern const u32 lbl_1_rodata_654[3] ;
extern const u32 lbl_1_rodata_660[3] ;
extern const u32 lbl_1_rodata_66C[3] ;
extern const u32 lbl_1_rodata_678[3] ;
extern const u32 lbl_1_rodata_688[2] ;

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
extern const f32 lbl_1_rodata_6A0[2] ;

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

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_2D74[60];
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

#pragma function_align reset
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 NameText_GetWidth(void *);
extern "C" s32 NameText_GetHeight(void *);

#pragma cplusplus reset

extern u32 lbl_1_data_2B68[];
void CityLabel_SetCity(void *arg0, s32 arg1);
u32 CityLabel_GetPicture(u32 arg0);

s32 TeamPanel_GetStadiumPicture(s32 arg0);

extern void *TeamPanel_Create(void *, s32);
#pragma cplusplus on
class VObj3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(s32);
};

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma auto_inline on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
/* What is known about one player of a team (0xE4 bytes). */
struct PlayerStateWords { u32 w[5]; };
struct PlayerState {
    u32 w[5];
    PlayerState &operator=(const PlayerState &o) { w[0] = o.w[0]; w[1] = o.w[1]; w[2] = o.w[2]; w[3] = o.w[3]; w[4] = o.w[4]; return *this; }
};
/* The same words in an element of a list: the sort also makes copies of it. */
struct ListPlayerState {
    u32 w[5];
    ListPlayerState() {}
    ListPlayerState(const ListPlayerState &o) { *(PlayerStateWords *)w = *(const PlayerStateWords *)o.w; }
    ListPlayerState &operator=(const ListPlayerState &o) { w[0] = o.w[0]; w[1] = o.w[1]; w[2] = o.w[2]; w[3] = o.w[3]; w[4] = o.w[4]; return *this; }
};
template <class State> struct PlayerOf {
    u16 battery[9];
    u16 x12;
    u16 x14[13];
    u16 x2E;
    u16 x30[13];
    u16 x4A, x4C;
    u8 x4E, x4F, x50, x51;
    u16 x52;
    u8 x54, x55, x56, x57, x58, x59, x5A, x5B;
    u16 x5C, x5E;
    u8 x60, x61, x62;
    u8 x63[9];
    u8 x6C, x6D, x6E, x6F, x70, x71, x72, x73, x74, x75, x76, x77, x78, x79, x7A;
    State state;
    u8 x90, x91, x92, x93, x94, x95, x96, x97, x98, x99;
    u16 x9A, x9C, x9E, xA0;
    u32 xA4;
    u8 xA8;
    u8 xA9[9];
    u8 xB2, xB3, xB4;
    u8 xB5[9];
    u8 xBE, xBF, xC0, xC1, xC2, xC3;
    u8 xC4[9];
    u8 xCD[9];
    u8 xD6, xD7, xD8, xD9, xDA, xDB, xDC, xDD;
    u32 xE0;
};
typedef PlayerOf<PlayerState> Player;
typedef PlayerOf<ListPlayerState> ListPlayer;
struct PlayerBlock {
    void *vtbl;
    PlayerBlock *next;
    PlayerBlock *prev;
    ListPlayer items[64];
};
struct PlayerList {
    void *vtbl;
    u32 count;
    u32 blocks;
    u32 used;
    PlayerBlock head;
    void *order;
    ListPlayer &at(u32 index) {
        u32 n = index >> 6;
        u32 k = index & 63;
        PlayerBlock *b = &head;
        for (u32 i = 0; i < n; i++) b = b->next;
        return b->items[k];
    }
};
/* One place of a batting order: player, position and a flag. */
struct OrderSlot { u8 player, position, flag; };
/* Settings of a team (0x38 bytes); a copy of them is kept for two teams. */
struct TeamSettings { u16 stats[8]; u16 x10, x12; u8 options[0x23]; };
/* A whole team (0x2448 bytes). */
struct Team {
    u8 used;
    u8 index;
    u8 club;
    OrderSlot orderA[9];
    OrderSlot orderB[9];
    u8 x39[8];
    TeamSettings settings;
    Player players[40];
    u8 pitchers[40];
    u8 pitcherCount;
    u8 flags;
};
/* The compiler starts its static objects on 8 bytes; the teams of the save are only on 4. */
struct StaticTeam : Team {} __attribute__((aligned(8)));
/* This file's own data: the team being edited, a copy of it, a work team, and the settings of
   two teams. Before each team goes the record of its destructor (see fn_1_2CE88). */
static Team *gEditedArrangeSlot;
static u32 lbl_1_bss_20C[3];
static StaticTeam gArrangeBackupTeam;
static u32 lbl_1_bss_2660[3];
static StaticTeam gArrangeWorkTeam;
static TeamSettings gKeptArrangeRecords[2];
/* Sorts a list of players by main position. */
extern "C" void PlayerList_SortByPosition(PlayerList *list) {
    s32 i, last, end;
    end = list->count - 1;
    while (end >= 0) {
        last = -1;
        i = 1;
        if (end >= 1) for (; i <= end; i++) {
            ListPlayer a = list->at(i - 1);
            ListPlayer b = list->at(i);
            if (a.x62 > b.x62) {
                last = i - 1;
                list->at(i - 1) = b;
                list->at(i) = a;
            }
            Traits_Destroy(&b.state, -1);
            Traits_Destroy(&a.state, -1);
        }
        end = last;
    }
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


void *CityLabel_Create(void *arg0);

s32 fn_1_26044(s32 arg0);

#pragma function_align 4

extern u8 lbl_1_data_2CF8[];
extern s32 Team_IsArrange(u8);
extern s32 Arrange_BuildWorkTeam(u8, u8, u8, u8, void *);

/* Empties the 32 places of teams made in Arrange. */
void Arrange_ClearSlots(void) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        u8 *p = ((u8 (*)[0x2448])(gGameState + 0x3AC))[i];
        memset(p, 0, 0x2448);
        p[1] = i;
    }
}

/* Forgets the team being edited and the copies kept to undo the changes. */
void Arrange_ClearBackups(void) {
    s32 i;
    gEditedArrangeSlot = 0;
    memset(&gArrangeBackupTeam, 0, sizeof(gArrangeBackupTeam));
    for (i = 0; i < 2; i++) {
        memset(&gKeptArrangeRecords[i], 0, sizeof(gKeptArrangeRecords[i]));
    }
}
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
/* The saved teams: numbers 0x21..0x40 are the 32 places of the save. */
struct TeamSave { u8 head[0x3AC]; Team teams[32]; };
#define SAVED_TEAMS (((TeamSave *)gGameState)->teams)
/* Keeps a team of another mode as a team of Arrange. */
extern "C" void Arrange_SaveTeamAs(u32 number, Team *src) {
    u32 index = number - 0x21;
    if (index > 0x1F) return;
    if (src == 0) return;
    Team *dst = &SAVED_TEAMS[index];
    *dst = *src;
    dst->index = index;
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
/* The parts of a team before and after its players: they are copied whole, the players one by one. */
struct TeamHead28158 { u8 used, index, club; OrderSlot orderA[9], orderB[9]; u8 x39[8]; TeamSettings settings; };
struct TeamTail28158 { u8 pitchers[40]; u8 pitcherCount, flags; };
static inline void copyTeam28158(Team *dst, const Team *src) {
    *(TeamHead28158 *)dst = *(const TeamHead28158 *)src;
    const Player *s;
    Player *d;
    d = dst->players;
    s = src->players;
        do {
        *d = *s;
        s++;
        d++;
    } while (d < dst->players + 40);
    *(TeamTail28158 *)dst->pitchers = *(const TeamTail28158 *)src->pitchers;
}
/* Copies a whole team into one of the 32 places of Arrange. */
extern "C" void Arrange_StoreTeam(u32 index, Team *src) {
    if (index > 0x1F) return;
    if (src == 0) return;
    Team *dst = &SAVED_TEAMS[index];
    copyTeam28158(dst, src);
    dst->index = index;
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset



/* Gives a team made in Arrange from its team number. */
u8 *Arrange_GetTeam(u32 arg0) {
    arg0 -= 0x21;
    if (arg0 <= 0x1F) {
        return gGameState + arg0 * 0x2448 + 0x3AC;
    }
    return 0;
}

/* Finds the saved data of one of the 32 arrange teams. */
u8 *Arrange_GetSlot(u32 arg0) {
    if (arg0 <= 0x1F) {
        return gGameState + arg0 * 0x2448 + 0x3AC;
    }
    return 0;
}

/* Tells if a team number of Arrange has a team in it. */
u32 Arrange_IsTeamUsed(u32 arg0) {
    u8 *p;
    arg0 -= 0x21;
    if (arg0 <= 0x1F) {
        p = gGameState + arg0 * 0x2448 + 0x3AC;
    } else {
        p = 0;
    }
    return *p != 0;
}

#pragma function_align reset
extern u8 *gGameState;
/* Tells whether one of the 32 places of Arrange has a team, given the place from 0. */
u32 Arrange_IsSlotUsed(u32 arg0) {
    u8 *p;
    if (arg0 <= 0x1F) {
        p = gGameState + arg0 * 0x2448 + 0x3AC;
    } else {
        p = 0;
    }
    return *p != 0;
}

/* Sets which team of Arrange is being edited. */
void Arrange_SetEditedSlot(u32 arg0) {
    gEditedArrangeSlot = (struct Team *)arg0;
}

void* Arrange_GetEditedSlot(void);
/* Tells which arrange team is being edited. */
void* Arrange_GetEditedSlot(void) { return gEditedArrangeSlot; }

/* Gives the copy of the team kept when the editing began. */
u8 *Arrange_GetBackupTeam(void) {
    return (u8 *)&gArrangeBackupTeam;
}

/* Gives the identity card (name, city, colours) of the arrange team being edited. */
u8 *Arrange_GetEditedRecord(void) {
    return (u8*)gEditedArrangeSlot + 0x42;
}

/* Gives one of the forty players of the edited team. */
u8 *Arrange_GetEditedPlayer(s32 arg0) {
    return (u8*)gEditedArrangeSlot + arg0 * 0xE4 + 0x7C;
}

#pragma cplusplus on
#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
/* Number of players of the team being edited. */
extern "C" int Arrange_CountPlayers(void) {
    Player *p = gEditedArrangeSlot->players;
    int n = 0;
    for (int i = 0; i < 40; i++) {
        if (p[i].battery[0] == 0xFFFF) break;
        n++;
    }
    return n;
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
static inline Team *savedTeam(u32 number) {
    number -= 0x21;
    if (number <= 0x1F) return &SAVED_TEAMS[number];
    return 0;
}
/* Copies a team made in Arrange onto another place. */
extern "C" void Arrange_CopyTeam(u32 from, u32 to) {
    Team *src = savedTeam(from);
    Team *dst = savedTeam(to);
    u8 index = dst->index;
    *dst = *src;
    dst->index = index;
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


extern void *memset(void *, int, unsigned long);
/* Deletes a team made in Arrange. */
void Arrange_DeleteTeam(u8 *arg0) {
    if (arg0 != 0) {
        u8 b = arg0[1];
        memset(arg0, 0, 0x2448);
        arg0[1] = b;
    }
}
#pragma opt_dead_assignments off
#pragma dont_inline off
typedef struct H297 { u16 a, b; } H297;
typedef struct B297 { u8 a, b; } B297;
typedef struct R297 { H297 a[4]; u16 x10, x12; u8 b[8]; B297 c[8]; u8 d[11]; } R297;
typedef struct G297 { u8 p[0x42]; R297 r; } G297;
static inline void P297(H297 *d, u16 a, u16 b) { d->a = a; d->b = b; }
static inline void Q297(B297 *d, u8 a, u8 b) { d->a = a; d->b = b; }
static inline void C297(R297 *d, R297 *s) {
    P297(&d->a[0], s->a[0].a, s->a[0].b);
    P297(&d->a[1], s->a[1].a, s->a[1].b);
    P297(&d->a[2], s->a[2].a, s->a[2].b);
    P297(&d->a[3], s->a[3].a, s->a[3].b);
    d->x10 = s->x10;
    d->x12 = s->x12;
    d->b[0] = s->b[0];
    d->b[1] = s->b[1];
    d->b[2] = s->b[2];
    d->b[3] = s->b[3];
    d->b[4] = s->b[4];
    d->b[5] = s->b[5];
    d->b[6] = s->b[6];
    d->b[7] = s->b[7];
    Q297(&d->c[0], s->c[0].a, s->c[0].b);
    Q297(&d->c[1], s->c[1].a, s->c[1].b);
    Q297(&d->c[2], s->c[2].a, s->c[2].b);
    Q297(&d->c[3], s->c[3].a, s->c[3].b);
    Q297(&d->c[4], s->c[4].a, s->c[4].b);
    Q297(&d->c[5], s->c[5].a, s->c[5].b);
    Q297(&d->c[6], s->c[6].a, s->c[6].b);
    Q297(&d->c[7], s->c[7].a, s->c[7].b);
    d->d[0] = s->d[0];
    d->d[1] = s->d[1];
    d->d[2] = s->d[2];
    d->d[3] = s->d[3];
    d->d[4] = s->d[4];
    d->d[5] = s->d[5];
    d->d[6] = s->d[6];
    d->d[7] = s->d[7];
    d->d[8] = s->d[8];
    d->d[9] = s->d[9];
    d->d[10] = s->d[10];
}
#pragma cplusplus on
#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
extern "C" void Arrange_FillFromClub(Team *team, s32 club);
extern "C" s32 Team_IsAllStar(s32 club);
/* Fills a saved place with a club of the game; its players get the club number. */
extern "C" void Arrange_CreateTeam(u32 number, u8 club) {
    Team *team = savedTeam(number);
    if (team != 0) {
        Arrange_FillFromClub(team, club);
        team->index = number - 0x21;
        if (Team_IsAllStar(club) == 0) {
            Player *p = team->players;
            for (int i = 0; i < 40; i++) {
                if (p[i].battery[0] == 0xFFFF) break;
                p[i].x54 = club;
            }
        }
    }
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma cplusplus reset

/* Keeps a copy of the look of the team being edited, to be able to cancel. */
void Arrange_KeepRecord(s32 n) {
    G297 *g = (G297 *)gEditedArrangeSlot;
    C297(&((R297 *)gKeptArrangeRecords)[n], &g->r);
}
#pragma dont_inline reset
#pragma opt_dead_assignments reset


extern int memcmp(const void *, const void *, unsigned long);
/* Tells if the look of the edited team differs from the copy kept. */
BOOL Arrange_IsRecordChanged(s32 arg0) {
    return memcmp((u8 *)gKeptArrangeRecords + arg0 * 0x38, (u8 *)gEditedArrangeSlot + 0x42, 0x38) != 0;
}
#pragma opt_dead_assignments off
#pragma dont_inline off
typedef struct H998 { u16 a, b; } H998;
typedef struct B998 { u8 a, b; } B998;
typedef struct R998 { H998 a[4]; u16 x10, x12; u8 b[8]; B998 c[8]; u8 d[11]; } R998;
typedef struct G998 { u8 p[0x42]; R998 r; } G998;
static inline void P998(H998 *d, u16 a, u16 b) { d->a = a; d->b = b; }
static inline void Q998(B998 *d, u8 a, u8 b) { d->a = a; d->b = b; }
static inline void C998(R998 *d, R998 *s) {
    P998(&d->a[0], s->a[0].a, s->a[0].b);
    P998(&d->a[1], s->a[1].a, s->a[1].b);
    P998(&d->a[2], s->a[2].a, s->a[2].b);
    P998(&d->a[3], s->a[3].a, s->a[3].b);
    d->x10 = s->x10;
    d->x12 = s->x12;
    d->b[0] = s->b[0];
    d->b[1] = s->b[1];
    d->b[2] = s->b[2];
    d->b[3] = s->b[3];
    d->b[4] = s->b[4];
    d->b[5] = s->b[5];
    d->b[6] = s->b[6];
    d->b[7] = s->b[7];
    Q998(&d->c[0], s->c[0].a, s->c[0].b);
    Q998(&d->c[1], s->c[1].a, s->c[1].b);
    Q998(&d->c[2], s->c[2].a, s->c[2].b);
    Q998(&d->c[3], s->c[3].a, s->c[3].b);
    Q998(&d->c[4], s->c[4].a, s->c[4].b);
    Q998(&d->c[5], s->c[5].a, s->c[5].b);
    Q998(&d->c[6], s->c[6].a, s->c[6].b);
    Q998(&d->c[7], s->c[7].a, s->c[7].b);
    d->d[0] = s->d[0];
    d->d[1] = s->d[1];
    d->d[2] = s->d[2];
    d->d[3] = s->d[3];
    d->d[4] = s->d[4];
    d->d[5] = s->d[5];
    d->d[6] = s->d[6];
    d->d[7] = s->d[7];
    d->d[8] = s->d[8];
    d->d[9] = s->d[9];
    d->d[10] = s->d[10];
}
/* Gives the edited team back the look it had before the changes. */
void Arrange_RestoreRecord(s32 n) {
    C998(&((G998 *)gEditedArrangeSlot)->r, &((R998 *)gKeptArrangeRecords)[n]);
}
#pragma dont_inline reset
#pragma opt_dead_assignments reset


/* Gives the copy of the look of the team kept to be able to cancel. */
u8 *Arrange_GetKeptRecord(s32 arg0) {
    return (u8 *)gKeptArrangeRecords + arg0 * 0x38;
}

extern const u8 lbl_1_rodata_938[12];
const u8 lbl_1_rodata_938[12] = { 21, 0, 0, 4, 0, 0, 21, 21, 21, 21, 0, 0 };
/* Gives the plain uniform that a team has when nothing was chosen. */
u8 *Uniform_GetDefaultChoices(void) {
    return (u8 *)lbl_1_rodata_938;
}
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct {
    u16 shortName; /* first letter only: 0xFFFF = empty place */
    u8 pad2[0x4F];
    u8 origin;
    u8 pad52[3];
    u8 level;
    u8 pad56[0xC];
    u8 mainPosition;
    u8 pad63[0x19];
    u8 traits[0x16];
    u8 stamina;
    u8 pad93[0x51];
} Pl29B30;
typedef struct {
    u8 pad0[0x7C];
    Pl29B30 pl[40];
    u8 list[40];
    u8 count;
} G29B30;
static inline int Valid29B30(Pl29B30 *p) {
    if (p->shortName == 0xFFFF) {
        return 0;
    }
    return p->origin != 0;
}
static inline int InList29B30(int i) {
    G29B30 *g = (G29B30 *)gEditedArrangeSlot;
    int k;
    for (k = 0; k < g->count; k++) {
        if (i == g->list[k]) {
            return 1;
        }
    }
    return 0;
}
/* Makes sure the edited team has starters: adds those who are missing or takes the pitcher with the most stamina. */
void Arrange_FixRotation(void) {
    Pl29B30 *p;
    G29B30 *g;
    int i;
    g = (G29B30 *)gEditedArrangeSlot;
    p = g->pl;
    for (i = 0; i < 40; i++, p++) {
        if (!Valid29B30(p)) {
            break;
        }
        if (p->mainPosition == 1 && p->level == 1 && !(u8)Traits_GetPitcherRole(p->traits) && !InList29B30(i)) {
            if (g->count >= 40) {
                break;
            }
            g->list[g->count] = i;
            g->count++;
        }
    }
    if (g->count == 0) {
        u8 best;
        int max = -1;
        u8 j;
        for (j = 0; j < 40; j++) {
            Pl29B30 *q = &g->pl[j];
            if (!Valid29B30(q)) {
                break;
            }
            if (q->mainPosition == 1 && q->level == 1 && q->stamina > max) {
                max = q->stamina;
                best = j;
            }
        }
        g->list[g->count] = best;
        g->count++;
        Traits_SetPitcherRole((s32)g->pl[best].traits, 0);
    }
}
#pragma inline_depth()
#pragma dont_inline reset
#pragma cplusplus on
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma legacy_struct_alignment on
extern "C" s32 Roster_CountTeamPlayers(u8 club);
extern "C" s32 Roster_GetTeamPlayerIdAt(u8 club, s16 slot);
extern "C" void *PlayerTable_GetById(u16 id);
extern "C" void *Roster_GetTeamSlot(u8 club, s16 slot);
extern "C" void *Lineup_GetTeamOrders(u8 club, s32 kind);
extern "C" void Player_Unpack(Player *player, void *data);
extern "C" void Player_ReadRosterEntry(Player *player, void *data);
extern "C" void Player_SetSavedName(Player *player, u16 *numbers);
extern "C" void Roster_ListStarters(void *players, u8 count, void *list);
/* Batting order as the club data keeps it: player number, position and flag. */
struct ClubOrderSlot { u16 id; u16 position : 4; u16 flag : 1; u16 rest : 11; };
struct ClubOrders {
    ClubOrderSlot slots[2][9];
    ClubOrderSlot *order(u8 kind) { return slots[kind]; }
};
/* List of player places (blocks of 64). */
struct PlaceBlock { void *vtbl; PlaceBlock *next; PlaceBlock *prev; u8 items[64]; };
struct PlaceList {
    void *vtbl; s32 count; s32 blocks; s32 used;
    PlaceBlock head;
    void *vtbl5C;
    u8 &at(u32 index) {
        u32 n = index >> 6;
        u32 k = index & 63;
        PlaceBlock *b = &head;
        for (u32 i = 0; i < n; i++) b = b->next;
        return b->items[k];
    }
};
static inline void createPlaceList(PlaceList *list) {
    list->vtbl5C = lbl_1_data_2870;
    list->vtbl = lbl_1_data_2A00;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
    list->head.vtbl = lbl_1_data_2A0C;
    list->head.prev = &list->head;
    list->head.next = &list->head;
}
static inline void destroyPlaceList(PlaceList *list) {
    if (list != 0) {
        list->vtbl = lbl_1_data_2A00;
        list->head.prev->next = 0;
        list->head.prev = 0;
        if (list->head.next != 0) {
            ((VObj08 *)list->head.next)->vf08(1);
        }
        PlaceBlock *h = &list->head;
        list->count = 0;
        list->blocks = 1;
        list->used = 0;
        h->next = 0;
        list->head.prev = 0;
        if (h != 0) {
            h->vtbl = lbl_1_data_2A0C;
            if (h->next != 0) {
                if (h->next != 0) {
                    ((VObj08 *)h->next)->vf08(1);
                }
                h->next = 0;
            }
        }
    }
}
/* Empties a team but for its number. */
static inline void clearTeam(Team *team) {
    if (team != 0) {
        u8 index = team->index;
        memset(team, 0, sizeof(Team));
        team->index = index;
    }
}
struct NumberRow { u16 v[10]; };
__declspec(section ".rodata") static NumberRow lbl_1_rodata_944 = { { 0xFFFF } };
/* Builds a team from the data of a club: players, batting orders, pitchers and settings. */
static inline void endPlaceList(PlaceList *arg) {
    PlaceList *list = arg;
    if (list != 0) {
        list->vtbl = lbl_1_data_2A00;
        list->head.prev->next = 0;
        list->head.prev = 0;
        if (list->head.next != 0) {
            ((VObj08 *)list->head.next)->vf08(1);
        }
        PlaceBlock *h = &list->head;
        list->count = 0;
        list->blocks = 1;
        list->used = 0;
        h->next = 0;
        list->head.prev = 0;
        if (h != 0) {
            list->head.vtbl = lbl_1_data_2A0C;
            if (list->head.next != 0) {
                if (list->head.next != 0) {
                    ((VObj08 *)list->head.next)->vf08(1);
                }
                list->head.next = 0;
            }
        }
    }
}
/* Fills a team of Arrange with the players, orders, rotation, strategy and look of a club. */
extern "C" void Arrange_FillFromClub(Team *team, s32 club) {
    if (team == 0) return;
    clearTeam(team);
    team->used = 1;
    team->club = club;
    s32 i;
    ClubOrderSlot *in;
    Player *player;
    s32 count = Roster_CountTeamPlayers(club);
    player = team->players;
    for (i = 0; i < count; player++, i++) {
        Player_Unpack(player, PlayerTable_GetById(Roster_GetTeamPlayerIdAt(club, i)));
        Player_ReadRosterEntry(player, Roster_GetTeamSlot(club, i));
    }
    if (count < 40) {
        NumberRow none = lbl_1_rodata_944;
        Player_SetSavedName(&team->players[count], none.v);
    }
    ClubOrders *orders = (ClubOrders *)Lineup_GetTeamOrders(club, 0);
    for (s32 kind = 0; kind < 2; kind++) {
        OrderSlot *out = 0;
        switch (kind) {
        case 0: out = team->orderA; break;
        case 1: out = team->orderB; break;
        }
        ClubOrderSlot *order = orders->order(kind);
        for (s32 k = 0; k < 9; k++) {
            in = &order[(u16)k];
            OrderSlot slot;
            memset(&slot, 0, 3);
            for (s32 j = 0; j < count; j++) {
                u16 *data = (u16 *)Roster_GetTeamSlot(club, j);
                if (in->id == *data) {
                    slot.player = j;
                    break;
                }
            }
            if (in->position == 0) {
                switch (kind) {
                case 0: slot.position = 1; break;
                case 1: slot.position = 10; break;
                }
            } else {
                slot.position = in->position;
            }
            slot.flag = in->flag;
            out->player = slot.player;
            out->position = slot.position;
            out->flag = slot.flag;
            out++;
        }
    }
    PlaceList list;
    createPlaceList(&list);
    Roster_ListStarters(team->players, count, &list);
    team->pitcherCount = list.count;
    for (s32 n = 0; n < team->pitcherCount; n++) {
        team->pitchers[n] = list.at(n);
    }
        team->settings.options[1] = 0;
    team->settings.options[2] = 28;
    if (Team_IsAllStar(club) != 0) {
        team->settings.options[6] = 3;
    } else {
        team->settings.options[6] = club;
    }
    for (s32 side = 0; side < 2; side++) {
        team->settings.options[side * 10 + 8] = 21;
        team->settings.options[side * 10 + 9] = 0;
        team->settings.options[side * 10 + 10] = 0;
        team->settings.options[side * 10 + 11] = 4;
        team->settings.options[side * 10 + 12] = 0;
        team->settings.options[side * 10 + 13] = 0;
        team->settings.options[side * 10 + 14] = 21;
        team->settings.options[side * 10 + 15] = 21;
        team->settings.options[side * 10 + 16] = 21;
        team->settings.options[side * 10 + 17] = 21;
    }
    endPlaceList(&list);
}
#pragma legacy_struct_alignment reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma cplusplus reset



/* Tells which team number to use for the icon of a side of the match. */
s32 Match_GetIconTeam(u8 *arg0) {
    u8 *p;
    if (arg0 == 0) {
        return 0x92;
    }
    p = *(u8 **)(arg0 + 0x894);
    if (p != 0 && (p[0x1B] & 4)) {
        return 0x21;
    }
    return arg0[1];
}
#pragma cplusplus on
#pragma auto_inline off
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
extern "C" s32 Team_IsExpansion(u8 club);
extern "C" s32 Team_IsMlb(u8 club);
#define WORK_TEAM ((Team &)gArrangeWorkTeam)
/* Builds the work team from its number, club, flags and settings; 0 if they are not valid. */
extern "C" s32 Arrange_BuildWorkTeam(u8 used, u8 index, u8 club, u8 flags, void *__restrict settings) {
    const TeamSettings *s = (const TeamSettings *)settings;
    if (index >= 32) return 0;
    if (Team_IsExpansion(club) == 0 && Team_IsMlb(club) == 0) return 0;
    memset(&gArrangeWorkTeam, 0, sizeof(Team));
    WORK_TEAM.used = used;
    WORK_TEAM.index = index;
    WORK_TEAM.club = club;
    WORK_TEAM.flags = flags;
    WORK_TEAM.settings.stats[0] = s->stats[0];
    WORK_TEAM.settings.stats[1] = s->stats[1];
    WORK_TEAM.settings.stats[2] = s->stats[2];
    WORK_TEAM.settings.stats[3] = s->stats[3];
    WORK_TEAM.settings.stats[4] = s->stats[4];
    WORK_TEAM.settings.stats[5] = s->stats[5];
    WORK_TEAM.settings.stats[6] = s->stats[6];
    WORK_TEAM.settings.stats[7] = s->stats[7];
    WORK_TEAM.settings.x10 = s->x10;
    WORK_TEAM.settings.x12 = s->x12;
    WORK_TEAM.settings.options[0] = s->options[0];
    WORK_TEAM.settings.options[1] = s->options[1];
    WORK_TEAM.settings.options[2] = s->options[2];
    WORK_TEAM.settings.options[3] = s->options[3];
    WORK_TEAM.settings.options[4] = s->options[4];
    WORK_TEAM.settings.options[5] = s->options[5];
    WORK_TEAM.settings.options[6] = s->options[6];
    WORK_TEAM.settings.options[7] = s->options[7];
    WORK_TEAM.settings.options[8] = s->options[8];
    WORK_TEAM.settings.options[9] = s->options[9];
    WORK_TEAM.settings.options[10] = s->options[10];
    WORK_TEAM.settings.options[11] = s->options[11];
    WORK_TEAM.settings.options[12] = s->options[12];
    WORK_TEAM.settings.options[13] = s->options[13];
    WORK_TEAM.settings.options[14] = s->options[14];
    WORK_TEAM.settings.options[15] = s->options[15];
    WORK_TEAM.settings.options[16] = s->options[16];
    WORK_TEAM.settings.options[17] = s->options[17];
    WORK_TEAM.settings.options[18] = s->options[18];
    WORK_TEAM.settings.options[19] = s->options[19];
    WORK_TEAM.settings.options[20] = s->options[20];
    WORK_TEAM.settings.options[21] = s->options[21];
    WORK_TEAM.settings.options[22] = s->options[22];
    WORK_TEAM.settings.options[23] = s->options[23];
    WORK_TEAM.settings.options[24] = s->options[24];
    WORK_TEAM.settings.options[25] = s->options[25];
    WORK_TEAM.settings.options[26] = s->options[26];
    WORK_TEAM.settings.options[27] = s->options[27];
    WORK_TEAM.settings.options[28] = s->options[28];
    WORK_TEAM.settings.options[29] = s->options[29];
    WORK_TEAM.settings.options[30] = s->options[30];
    WORK_TEAM.settings.options[31] = s->options[31];
    WORK_TEAM.settings.options[32] = s->options[32];
    WORK_TEAM.settings.options[33] = s->options[33];
    WORK_TEAM.settings.options[34] = s->options[34];
    return (s32)&gArrangeWorkTeam;
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma auto_inline reset
#pragma cplusplus reset


/* Builds the passing team of one side of the match if it was made in Arrange. */
s32 Arrange_BuildMatchTeam(u8 *arg0) {
    void *p;
    if (Team_IsArrange(arg0[0]) == 0) {
        return 0;
    }
    p = *(void **)(arg0 + 0x894);
    if (p != 0) {
        return Arrange_BuildWorkTeam(1, arg0[0] - 0x21, arg0[1], arg0[0x898], p);
    }
    return 0;
}
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
/* The team being edited, and the copy kept to find out whether it changed. */
#define CURRENT_TEAM gEditedArrangeSlot
#define TEAM_BACKUP ((Team &)gArrangeBackupTeam)
extern "C" s32 Match_IsArrangeMode(void);
/* Keeps a copy of the edited team, to know later whether it changed. */
extern "C" void Arrange_KeepBackup(void) {
    if (Match_IsArrangeMode() == 0) return;
    TEAM_BACKUP = *CURRENT_TEAM;
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


extern s32 Match_IsArrangeMode(void);
extern void Player_ClearAbilities(void *);
extern void Traits_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_2DF0[];
extern void *lbl_1_data_2DFC[];
extern void *lbl_1_data_2E08[];
void *RankedPlayer_Create(void *arg0);
void *RankedPlayer_Destroy(void *arg0, s32 arg1);
/* Notes that the edited team is different from the copy kept when the editing began. */
void Arrange_MarkIfChanged(void) {
    if (Match_IsArrangeMode() != 0) {
        u8 *p = (u8 *)gEditedArrangeSlot;
        if (memcmp(p, &gArrangeBackupTeam, 0x2448) != 0) {
            p[0x2445] |= 4;
        }
    }
}

#pragma cplusplus on
struct L2B6D4 { s32 vtable; s32 next; };
struct H2B6D4 {
    void *vtbl;
    VObj08 *obj;
};
struct O2B6D4 {
    void *vtbl;
    s32 count;
    s32 blocks;
    s32 lastCount;
    H2B6D4 holder;
    L2B6D4 *link;
};
#pragma cplusplus reset
#pragma cplusplus on
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
/* A player with its place in the team, and the list of them (blocks of 64). */
struct RankedPlayer { s32 place; Player player; };
extern "C" void *RankedPlayer_CreateCopy(void *self, const RankedPlayer *src);
extern "C" void RankedPlayer_Copy(RankedPlayer *dst, const RankedPlayer *src);
static inline void destroyPlayer(Player *player) {
    Player *p = player;
    if (p != 0) Traits_Destroy(&p->state, -1);
}
struct RankedBlock {
    void *vtbl;
    RankedBlock *next;
    RankedBlock *prev;
    RankedPlayer items[64];
};
struct RankedList {
    void *vtbl;
    u32 count;
    u32 blocks;
    s32 used;
    RankedBlock head;
    void *order;
    RankedPlayer &at(u32 index) {
        u32 n = index >> 6;
        u32 k = index & 63;
        RankedBlock *b = &head;
        for (u32 i = 0; i < n; i++) b = b->next;
        return b->items[k];
    }
    /* Place in this list of the player that had the place given; 0 if there is none. */
    s32 find(s32 place) {
        for (s32 i = 0; i < (s32)count; i++) {
            if (at(i).place == place) return i;
        }
        return 0;
    }
    void sort() {
        s32 i, last, end;
        end = count - 1;
        while (end >= 0) {
            last = -1;
            i = 1;
            if (end >= 1) for (; i <= end; i++) {
                RankedPlayer a, b;
                RankedPlayer_CreateCopy(&a, &at(i - 1));
                RankedPlayer_CreateCopy(&b, &at(i));
                if (a.player.x62 > b.player.x62) {
                    last = i - 1;
                    RankedPlayer_Copy(&at(i - 1), &b);
                    RankedPlayer_Copy(&at(i), &a);
                }
                destroyPlayer(&b.player);
                destroyPlayer(&a.player);
            }
            end = last;
        }
    }
};
extern "C" void *RankedPlayerList_Create(void *);
extern "C" void RankedPlayerList_Add(RankedList *list, const RankedPlayer *item);
extern "C" void *PlayerList_Create(void *);
extern "C" void *PlayerList_Destroy(void *, int);
extern "C" int fn_1_16EAC(void *, const Player *);
extern "C" void *Player_Copy(void *, const void *);
/* Destructor of the list of places: takes out the blocks behind the first one. */
static inline void destroyRankedList(O2B6D4 *ranked) {
    O2B6D4 *list = ranked;
    if (list != 0) {
        if (list != 0) {
            list->vtbl = ((u8 *)lbl_1_data_2DFC);
            list->link->next = 0;
            list->link = 0;
            if (list->holder.obj != 0) {
                list->holder.obj->vf08(1);
            }
            H2B6D4 *h = &list->holder;
            list->count = 0;
            list->blocks = 1;
            list->lastCount = 0;
            h->obj = 0;
            list->link = 0;
            if (h != 0) {
                h->vtbl = ((u8 *)lbl_1_data_2E08);
                if (h->obj != 0) {
                    if (h->obj != 0) {
                        h->obj->vf08(1);
                    }
                    h->obj = 0;
                }
                __destroy_arr((u8 *)h + 0xC, (void *)RankedPlayer_Destroy, 0xE8, 0x40);
            }
        }
    }
}
/* Puts one player in both lists, in the first one with its place. */
static inline void listPlayer(RankedList *ranked, PlayerList *sorted, const Player *player, s32 place) {
    RankedPlayer item;
    Player_ClearAbilities(&item.player.state);
    item.place = place;
    Player_Copy(&item.player, player);
    RankedPlayerList_Add(ranked, &item);
    fn_1_16EAC(sorted, player);
    destroyPlayer(&item.player);
}
static inline void listPlayers(Player *players, RankedList *ranked, PlayerList *sorted) {
    for (s32 i = 0; i < 40; i++) {
        if (players[i].battery[0] == 0xFFFF) break;
        listPlayer(ranked, sorted, &players[i], i);
    }
}
/* Sorts the players of a team by position and renumbers the batting orders and the pitchers. */
/* Place in the list of the player that had the place given; 0 if there is none. */
static inline s32 findPlace2AEEC(RankedList *list, u8 place) {
    s32 i;
    u32 j;
    RankedBlock *b;
    u32 k;
    u32 n;
    for (i = 0; i < (s32)list->count; i++) {
        n = (u32)i >> 6;
        k = i & 63;
        b = &list->head;
        for (j = 0; j < n; j++) b = b->next;
        if (b->items[k].place == place) return i;
    }
    return 0;
}
static inline Player *playerAt2AEEC(Team *team, s32 i) { return &team->players[i]; }
/* Puts every player of the team in both lists. */
static inline void listTeam2AEEC(Team *team, RankedList *ranked, PlayerList *sorted) {
    Player *players = team->players;
    for (s32 i = 0; i < 40; i++) {
        if (players[i].battery[0] == 0xFFFF) break;
        listPlayer(ranked, sorted, playerAt2AEEC(team, i), i);
    }
}
/* Sorts the players of the team by position; the list keeps the place each one had. */
static inline void rankPlayers2AEEC(RankedList &ranked, Team *team) {
    PlayerList sorted;
    RankedList *list = &ranked;
    RankedPlayerList_Create(list);
    PlayerList_Create(&sorted);
    listTeam2AEEC(team, list, &sorted);
    list->sort();
    PlayerList_SortByPosition(&sorted);
    for (s32 i = 0; i < sorted.count; i++) {
        Player_Copy(playerAt2AEEC(team, i), &sorted.at(i));
    }
    PlayerList_Destroy(&sorted, -1);
}
/* Sorts the players of a team by position and renumbers the batting orders and the pitchers. */
extern "C" void Arrange_SortPlayers(Team *team) {
    RankedList ranked;
    rankPlayers2AEEC(ranked, team);
    OrderSlot *b = team->orderB;
    OrderSlot *a = team->orderA;
    for (s32 j = 0; j < 9; j++, b++, a++) {
        b->player = findPlace2AEEC(&ranked, b->player);
        a->player = findPlace2AEEC(&ranked, a->player);
    }
    for (s32 k = 0; k < team->pitcherCount; k++) {
        u8 old = team->pitchers[k];
        team->pitchers[k] = findPlace2AEEC(&ranked, old);
    }
    destroyRankedList((O2B6D4 *)&ranked);
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma cplusplus reset

/* Prepares an empty list of players with their former place. */
void *RankedPlayerList_Create(void *arg0) {
    u32 *self = arg0;
    u32 *sub = (u32 *)((u8 *)arg0 + 0x10);
    self[0x3A1C / 4] = (u32)((u8 *)lbl_1_data_2DF0);
    self[0] = (u32)((u8 *)lbl_1_data_2DFC);
    self[1] = 0;
    self[2] = 1;
    self[3] = 0;
    sub[0] = (u32)((u8 *)lbl_1_data_2E08);
    __construct_array(sub + 3, RankedPlayer_Create, RankedPlayer_Destroy, 0xE8, 0x40);
    sub[2] = (u32)sub;
    sub[1] = (u32)sub;
    return arg0;
}

#pragma cplusplus on
/* Frees a list of players with their former place. */
extern "C" O2B6D4 *RankedPlayerList_Destroy(O2B6D4 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u8 *)lbl_1_data_2DFC);
            arg0->link->next = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            H2B6D4 *h = &arg0->holder;
            arg0->count = 0;
            arg0->blocks = 1;
            arg0->lastCount = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                h->vtbl = ((u8 *)lbl_1_data_2E08);
                if (h->obj != 0) {
                    if (h->obj != 0) {
                        h->obj->vf08(1);
                    }
                    h->obj = 0;
                }
                __destroy_arr((u8 *)h + 0xC, (void *)RankedPlayer_Destroy, 0xE8, 0x40);
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares an entry of the list: an empty player with his place. */
void *RankedPlayer_Create(void *arg0) {
    Player_ClearAbilities((u8 *)arg0 + 0x80);
    return arg0;
}

/* Frees an entry of the list of players with their place. */
void *RankedPlayer_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0 + 4;
        if (p != 0) Traits_Destroy(p + 0x7C, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
extern "C" void *Memory_NewInHeap(u32 size, s32 count);
static inline RankedBlock *newRankedBlock(void) {
    RankedBlock *b = (RankedBlock *)Memory_NewInHeap(sizeof(RankedBlock), 1);
    if (b != 0) {
        b->vtbl = ((u8 *)lbl_1_data_2E08);
        __construct_array(b->items, (void *)RankedPlayer_Create, (void *)RankedPlayer_Destroy, 0xE8, 0x40);
        b->prev = b;
        b->next = b;
    }
    return b;
}
/* Adds a player with his place to the list. */
extern "C" void RankedPlayerList_Add(RankedList *list, const RankedPlayer *item) {
    list->head.prev->items[list->used] = *item;
    list->count++;
    list->used++;
    if (list->used >= 64) {
        RankedBlock *b = newRankedBlock();
        if (b != 0) {
            b->prev = list->head.prev;
            b->next = &list->head;
            list->head.prev->next = b;
            list->head.prev = b;
            list->blocks++;
            list->used = 0;
        }
    }
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
/* Makes a copy of an entry of the list of players with their place. */
extern "C" void *RankedPlayer_CreateCopy(void *self, const RankedPlayer *src) {
    RankedPlayer *dst = (RankedPlayer *)self;
    *dst = *src;
    return dst;
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


#pragma inline_depth(8)
typedef struct Rec2C58C { u32 f0; u16 f4; u16 f6; u16 f8; u16 fA; u16 fC; u16 fE; u16 f10; u16 f12; u16 f14; u16 f16; u16 f18; u16 f1A; u16 f1C; u16 f1E; u16 f20; u16 f22; u16 f24; u16 f26; u16 f28; u16 f2A; u16 f2C; u16 f2E; u16 f30; u16 f32; u16 f34; u16 f36; u16 f38; u16 f3A; u16 f3C; u16 f3E; u16 f40; u16 f42; u16 f44; u16 f46; u16 f48; u16 f4A; u16 f4C; u16 f4E; u16 f50; u8 f52; u8 f53; u8 f54; u8 f55; u16 f56; u8 f58; u8 f59; u8 f5A; u8 f5B; u8 f5C; u8 f5D; u8 f5E; u8 f5F; u16 f60; u16 f62; u8 f64; u8 f65; u8 f66; u8 f67; u8 f68; u8 f69; u8 f6A; u8 f6B; u8 f6C; u8 f6D; u8 f6E; u8 f6F; u8 f70; u8 f71; u8 f72; u8 f73; u8 f74; u8 f75; u8 f76; u8 f77; u8 f78; u8 f79; u8 f7A; u8 f7B; u8 f7C; u8 f7D; u8 f7E; u32 f80; u32 f84; u32 f88; u32 f8C; u32 f90; u8 f94; u8 f95; u8 f96; u8 f97; u8 f98; u8 f99; u8 f9A; u8 f9B; u8 f9C; u8 f9D; u16 f9E; u16 fA0; u16 fA2; u16 fA4; u32 fA8; u8 fAC; u8 fAD; u8 fAE; u8 fAF; u8 fB0; u8 fB1; u8 fB2; u8 fB3; u8 fB4; u8 fB5; u8 fB6; u8 fB7; u8 fB8; u8 fB9; u8 fBA; u8 fBB; u8 fBC; u8 fBD; u8 fBE; u8 fBF; u8 fC0; u8 fC1; u8 fC2; u8 fC3; u8 fC4; u8 fC5; u8 fC6; u8 fC7; u8 fC8; u8 fC9; u8 fCA; u8 fCB; u8 fCC; u8 fCD; u8 fCE; u8 fCF; u8 fD0; u8 fD1; u8 fD2; u8 fD3; u8 fD4; u8 fD5; u8 fD6; u8 fD7; u8 fD8; u8 fD9; u8 fDA; u8 fDB; u8 fDC; u8 fDD; u8 fDE; u8 fDF; u8 fE0; u8 fE1; u32 fE4; } Rec2C58C;
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma optimize_for_size off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(90000)
/* Copies an entry of the list of players with their place over another one. */
extern "C" void RankedPlayer_Copy(RankedPlayer *dst, const RankedPlayer *src) {
    *dst = *src;
}
#pragma optimize_for_size reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset


/* Frees the inner part of the list of players with their place. */
extern "C" O2B6D4 *RankedPlayerList_DestroyBase(O2B6D4 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_2DFC);
        arg0->link->next = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        H2B6D4 *h = &arg0->holder;
        arg0->count = 0;
        arg0->blocks = 1;
        arg0->lastCount = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            h->vtbl = ((u8 *)lbl_1_data_2E08);
            if (h->obj != 0) {
                if (h->obj != 0) {
                    h->obj->vf08(1);
                }
                h->obj = 0;
            }
            __destroy_arr((u8 *)h + 0xC, (void *)RankedPlayer_Destroy, 0xE8, 0x40);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
/* Frees a block of 64 entries and the ones after it. */
extern "C" void *RankedPlayerList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_2E08);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 4) = 0;
        }
        __destroy_arr((char *)arg0 + 0xC, RankedPlayer_Destroy, 0xE8, 0x40);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
#pragma cplusplus reset
extern "C" void *Player_Create(void *);
extern "C" void *Player_Destroy(void *, int);
extern "C" void fn_1_2CF18(void *, int);
extern "C" void __register_global_object(void *, void *, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_1_2CE88(void) {
    u8 *team = (u8 *)&gArrangeBackupTeam;
    __construct_array(team + 0x7C, (void *)Player_Create, (void *)Player_Destroy, 0xE4, 40);
    __register_global_object(team, (void *)fn_1_2CF18, lbl_1_bss_20C);
    team = (u8 *)&gArrangeWorkTeam;
    __construct_array(team + 0x7C, (void *)Player_Create, (void *)Player_Destroy, 0xE4, 40);
    __register_global_object(team, (void *)fn_1_2CF18, lbl_1_bss_2660);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *lbl_1_data_2DF0[3] = { 0, 0, (void *)RankedPlayerList_Destroy };
void *lbl_1_data_2DFC[3] = { 0, 0, (void *)RankedPlayerList_DestroyBase };
void *lbl_1_data_2E08[4] = { 0, 0, (void *)RankedPlayerList_DestroyBlock, 0 };
