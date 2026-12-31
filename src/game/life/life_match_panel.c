/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern void *SurfBuilder_Create(s32);
#pragma cplusplus on
class VObj4C6E44 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
/* files, picture names and places of the panel */
s32 panelFile_4C61D0 = 4288;
s32 frameFile_4C61D0 = 3988;
s32 markFile_4C61D0 = 3989;
s32 inningFile_4C61D0 = 4245;
s32 lbl_1_data_13EBB0 = 1671;
s32 lbl_1_data_13EBB4 = 3037;
s32 formNames_4C61D0[7] = { 0x400003B0, 0x40000200, 0x40000248, 0x40000290, 0x400002D8, 0x40000320, 0x40000368 };
s32 inningNames_4C61D0[2] = { 0x40000434, 0x4000047C };
s32 lbl_1_data_13EBE0[3] = { 0x400021C8, 0x40002210, 0x40002258 };
s32 awayNames_4C61D0[3] = { 0x40002570, 0x40002628, 0x400026E0 };
s32 homeNames_4C61D0[3] = { 0x40002348, 0x40002400, 0x400024B8 };
s32 backNames_4C61D0[6] = { 0x400012A8, 0x40001338, 0x400012F0, 0x400013AC, 0x4000168C, 0x40001620 };
s32 markNamesB_4C61D0[3] = { 0x40001418, 0x400014A8, 0x40001460 };
s32 markNamesC_4C61D0[3] = { 0x4000151C, 0x40001564, 0x400015AC };
s32 lbl_1_data_13EC38[10] = { 0x40003AA0, 0x40003AA0, 0x40003AE8, 0x40003B30, 0x40003B78, 0x40003BC0, 0x40003C08, 0x40003C50, 0x40003C98, 0x40003CE0 };
s32 markNamesA_4C61D0[10] = { 0x40003D6C, 0x40003D6C, 0x40003DB4, 0x40003DFC, 0x40003E44, 0x40003E8C, 0x40003ED4, 0x40003F1C, 0x40003F64, 0x40003FAC };
s32 sideNames_4C61D0[2] = { 0x4000271C, 0x40002764 };
s32 lbl_1_data_13EC90 = 0x40000120;
s32 lbl_1_data_13EC94 = 0x40000124;
s32 namePlace_4C61D0 = 0x40000128;
s32 photoPlaces_4C61D0[2] = { 0x40000120, 0x40000124 };
s32 hitPlaces_4C61D0[3] = { 0x40000140, 0x40000148, 0x4000014C };
s32 numberPlaces_4C61D0[6] = { 0x40000154, 0x4000015C, 0x40000160, 0x40000164, 0x4000016C, 0x40000170 };
s32 inningPlace_4C61D0 = 0x40000174;
s32 formPlace_4C61D0 = 0x40000134;
s32 markPlaceA_4C61D0 = 0x4000013C;
s32 markPlaceB_4C61D0 = 0x40000130;
s32 markPlaceC_4C61D0 = 0x40000138;
s32 portraitPlace_4C61D0 = 0x4000012C;
extern void Layout_LoadPoint(void *, void *, void *);
extern s32 TeamCell_Create(void *, s32, s32);
extern void TeamCellHolder_Set(void *, s32);
extern void *TeamCellHolder_Get(void *);
extern void *PlayerPlate_New(void *, int);
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
void Math_ClearVec4(void *);
#pragma cplusplus on
class Unk4C0398 {
public:
    virtual void vf08(int);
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
    virtual void vf3C(f32, f32);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    u8 pad4[0x11C];
    Unk4C0398 *frame;
};
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Pane_SetRoot(void*);

extern s32 Pane_SetPosXY(void*);

extern s32 Pane_SetPos(void*);

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);
extern "C" Unk4C0398 *Screen_CreatePanel(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern const u16 lbl_1_rodata_2EF48[10];

extern void LifeSaveCard_BuildPanel(void *);
extern void fn_1_4C6C6C(void *);
extern void LifeSaveCard_BuildEmptyPicture(void *);
extern void LifeSaveCard_BuildBack(void *);
extern void LifeSaveCard_BuildNamePlate(void *);
extern void LifeSaveCard_BuildMarks(void *);
extern void LifeSaveCard_BuildDate(void *);
extern void LifeSaveCard_BuildNumbers(void *);
extern void LifeSaveCard_BuildTeamCell(void *);
extern void LifeSaveCard_Refresh(void *);

#pragma cplusplus on
struct Obj4C6068 { virtual void v08(); virtual void v0C(); virtual void v10(int); };

extern "C" void LifeSaveCard_BuildNamePlate(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    Obj4C6068 *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)namePlace_4C61D0);
    obj = (Obj4C6068 *)PlayerPlate_New(arg0, 1);
    *(Obj4C6068 **)((u8 *)arg0 + 0x14c) = obj;
    ((void (*)(void *, s32))Pane_SetRoot)(obj, 0);
    ((void (*)(void *, void *))Pane_SetPos)(*(Obj4C6068 **)((u8 *)arg0 + 0x14c), buf);
    (*(Obj4C6068 **)((u8 *)arg0 + 0x14c))->v10(0);
}

#pragma cplusplus on
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void LifeSaveCard_BuildBack(void *arg0) {
    u8 *p = (u8 *)arg0;
    u16 i;
    *(void **)(p + 0x11C) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x11C), panelFile_4C61D0, 0x4000218C);
    for (i = 0; i < 6; i++) {
        SurfBuilder_AddFromFile(*(void **)(p + 0x11C), panelFile_4C61D0, backNames_4C61D0[i]);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x150, 0);
    Screen_AttachNode(p + 0x150, (s32)arg0);
    Picture_SetData(p + 0x150, SurfBuilder_Build(*(void **)(p + 0x11C), 1));
    ((Unk4DC208 *)(p + 0x150))->vf10(0);
}
/* Panel of one player: photo, name, position, form and the ability marks. */
#pragma cplusplus on
#pragma opt_common_subs off
struct Drawn_4C61D0 {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);     /* 0x10 */
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void setKind(s32);  /* 0x44 */
};
struct Vec_4C61D0 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Panel_4C61D0 {
    u8 pad0[0xDC];
    u8 empty;                    /* 0xDC */
    u8 unkDD;
    u16 slot;
    u8 name[0x14];              /* 0xE0 */
    u16 date[3];                /* 0xF4 */
    u16 side;                   /* 0xFA */
    u16 weekday;
    u16 order;                  /* 0xFE */
    u16 hour;                /* 0x100 */
    u16 runs;
    u16 outs;
    u16 mark[3];                /* 0x106 */
    u16 team;                   /* 0x10C */
    u16 nameStyle;
    Drawn_4C61D0 *photo;        /* 0x110 */
    u8 pad114[0x120 - 0x114];
    Drawn_4C61D0 *hitA;         /* 0x120: numbers */
    Drawn_4C61D0 *hitB;
    Drawn_4C61D0 *hitC;
    Drawn_4C61D0 *orderNumber;  /* 0x12C */
    Drawn_4C61D0 *inningNumber;
    Drawn_4C61D0 *runNumber;
    Drawn_4C61D0 *outNumber;    /* 0x138 */
    Drawn_4C61D0 *orderSign;
    Drawn_4C61D0 *runSign;
    Drawn_4C61D0 *hitSignA;     /* 0x144 */
    Drawn_4C61D0 *hitSignB;
    Drawn_4C61D0 *nameText;     /* 0x14C */
    u8 back[0x100];             /* 0x150: pictures inside the panel */
    u8 frameHome[0x100];
    u8 frameAway[0x100];        /* 0x350 */
    u8 pad450[0x200];
    u8 markA[0x100];            /* 0x650 */
    u8 markB[0x100];
    u8 markC[0x100];
    u8 formPicture[0x100];      /* 0x950 */
    u8 inningPicture[0x100];
    u8 sidePicture[0x100];      /* 0xB50 */
    void *inningTexture;        /* 0xC50 */
    s32 textureCount;
    void **textures;
    u8 portrait[1];             /* 0xC5C */
};
extern "C" {
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, u32);
void NumberText_SetPlaces(void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetSymbol(void *, s32);
void *FileData_LoadPalette(s32, s32);
void Picture_LoadPalettes(void *, s32, void *);
void Picture_Load(void *, s32, s32);
}
#define PICTURE_4C61D0(p) ((Drawn_4C61D0 *)(p))
#define ENABLE_4C61D0(p) ((void (*)(void *, s32))Pane_SetRoot)(p, 0)
#define PLACE_4C61D0(p, at) ((void (*)(void *, void *))Pane_SetPos)(p, at)
#define PLACE_XY_4C61D0(p, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, x, y)
#define FIND_4C61D0(at, file, name) Layout_LoadPoint(at, (void *)(file), (void *)(name))
extern "C" void Screen_AttachNodeAt(void);
extern "C" void LifeSaveCard_Destroy(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const u16 lbl_1_rodata_2EF48[10] = { 3850, 3851, 3852, 3853, 3854, 0, 65535, 0, 0, 0 };

/* numbers of the panel: order, hour, runs and outs, with their signs */
extern "C" void LifeSaveCard_BuildNumbers(void *arg0) {
    Panel_4C61D0 *self = (Panel_4C61D0 *)arg0;
    Vec_4C61D0 at;
    Math_ClearVec4(&at);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[0]);
    self->orderNumber = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->orderNumber);
    NumberText_SetAlign(self->orderNumber, 1);
    NumberText_SetPlaces(self->orderNumber, 2);
    NumberText_SetColor(self->orderNumber, 1);
    PLACE_4C61D0(self->orderNumber, &at);
    NumberText_SetValue(self->orderNumber, self->order, 2, 0);
    self->orderNumber->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[1]);
    self->orderSign = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->orderSign);
    NumberText_SetAlign(self->orderSign, 1);
    NumberText_SetPlaces(self->orderSign, 1);
    NumberText_SetColor(self->orderSign, 1);
    PLACE_4C61D0(self->orderSign, &at);
    NumberText_SetSymbol(self->orderSign, 11);
    self->orderSign->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[2]);
    self->inningNumber = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->inningNumber);
    NumberText_SetAlign(self->inningNumber, 1);
    NumberText_SetPlaces(self->inningNumber, 2);
    NumberText_SetColor(self->inningNumber, 1);
    PLACE_4C61D0(self->inningNumber, &at);
    if (self->hour == 0) {
        NumberText_SetValue(self->inningNumber, 12, 2, 0);
    } else if (self->hour < 13 && self->hour != 0) {
        NumberText_SetValue(self->inningNumber, self->hour, 2, 0);
    } else {
        NumberText_SetValue(self->inningNumber, self->hour % 13 + 1, 2, 0);
    }
    self->inningNumber->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, inningPlace_4C61D0);
    ENABLE_4C61D0(self->inningPicture);
    Screen_AttachNode(self->inningPicture, (s32)self);
    self->inningTexture = FileData_LoadPalette(inningFile_4C61D0, 0x40004940);
    self->textures = &self->inningTexture;
    self->textureCount = 1;
    if (self->hour < 12) {
        Picture_Load(self->inningPicture, inningFile_4C61D0, inningNames_4C61D0[0]);
    } else {
        Picture_Load(self->inningPicture, inningFile_4C61D0, inningNames_4C61D0[1]);
    }
    Picture_LoadPalettes(self->inningPicture, inningFile_4C61D0, &self->textureCount);
    PLACE_XY_4C61D0(self->inningPicture, at.x, at.y - 2.0f);
    PICTURE_4C61D0(self->inningPicture)->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[3]);
    self->runNumber = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->runNumber);
    NumberText_SetAlign(self->runNumber, 1);
    NumberText_SetColor(self->runNumber, 1);
    PLACE_4C61D0(self->runNumber, &at);
    NumberText_SetValue(self->runNumber, self->runs, 1, 0);
    self->runNumber->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[4]);
    self->runSign = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->runSign);
    NumberText_SetAlign(self->runSign, 1);
    NumberText_SetPlaces(self->runSign, 1);
    NumberText_SetColor(self->runSign, 1);
    PLACE_4C61D0(self->runSign, &at);
    NumberText_SetSymbol(self->runSign, 10);
    self->runSign->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[5]);
    self->outNumber = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->outNumber);
    NumberText_SetAlign(self->outNumber, 1);
    NumberText_SetColor(self->outNumber, 1);
    PLACE_4C61D0(self->outNumber, &at);
    NumberText_SetValue(self->outNumber, self->outs, 1, 0);
    self->outNumber->show(0);
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Math_CopyVec4_F118(Vec_4C61D0 &, const Vec_4C61D0 &);
Vec_4C61D0 Vec_Subtract(const Vec_4C61D0 &, const Vec_4C61D0 &);
Vec_4C61D0 Vec_Scale(const Vec_4C61D0 &, f32);
}
/* the three hit numbers with a sign between them; the places are worked out from each other */
extern "C" void LifeSaveCard_BuildDate(void *arg0) {
    Panel_4C61D0 *self = (Panel_4C61D0 *)arg0;
    Vec_4C61D0 signAt;
    Vec_4C61D0 at;
    Vec_4C61D0 numberAt;
    Vec_4C61D0 gap;
    Math_ClearVec4(&signAt);
    Math_ClearVec4(&at);
    Math_ClearVec4(&numberAt);
    Math_ClearVec4(&gap);
    FIND_4C61D0(&numberAt, panelFile_4C61D0, hitPlaces_4C61D0[0]);
    self->hitA = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitA);
    NumberText_SetAlign(self->hitA, 1);
    PLACE_4C61D0(self->hitA, &numberAt);
    NumberText_SetValue(self->hitA, self->date[0], 1, 0);
    self->hitA->show(0);
    FIND_4C61D0(&signAt, panelFile_4C61D0, hitPlaces_4C61D0[1]);
    self->hitSignA = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitSignA);
    NumberText_SetAlign(self->hitSignA, 1);
    NumberText_SetPlaces(self->hitSignA, 1);
    PLACE_4C61D0(self->hitSignA, &signAt);
    NumberText_SetSymbol(self->hitSignA, 10);
    self->hitSignA->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, hitPlaces_4C61D0[2]);
    self->hitC = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitC);
    NumberText_SetAlign(self->hitC, 1);
    PLACE_4C61D0(self->hitC, &at);
    NumberText_SetValue(self->hitC, self->date[2], 1, 0);
    self->hitC->show(0);
    Math_CopyVec4_F118(gap, Vec_Subtract(signAt, at));
    Math_CopyVec4_F118(numberAt, Vec_Subtract(at, Vec_Scale(gap, 2.0f)));
    self->hitSignB = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitSignB);
    NumberText_SetAlign(self->hitSignB, 1);
    NumberText_SetPlaces(self->hitSignB, 1);
    FIND_4C61D0(&at, panelFile_4C61D0, 0x40000150);
    PLACE_4C61D0(self->hitSignB, &at);
    NumberText_SetSymbol(self->hitSignB, 10);
    self->hitSignB->show(0);
    Math_CopyVec4_F118(numberAt, Vec_Subtract(at, gap));
    self->hitB = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitB);
    NumberText_SetAlign(self->hitB, 1);
    PLACE_4C61D0(self->hitB, &numberAt);
    NumberText_SetValue(self->hitB, self->date[1], 1, 0);
    self->hitB->show(0);
    ENABLE_4C61D0(self->sidePicture);
    Screen_AttachNode(self->sidePicture, (s32)self);
    Picture_Load(self->sidePicture, panelFile_4C61D0, sideNames_4C61D0[self->side]);
    PICTURE_4C61D0(self->sidePicture)->show(0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void LifeSaveCard_BuildMarks(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)markPlaceA_4C61D0);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x650, 0);
    Screen_AttachNode(p + 0x650, (s32)arg0);
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x650, buf);
    {
        s32 *names = markNamesA_4C61D0;
        Picture_Load(p + 0x650, markFile_4C61D0, names[*(u16 *)(p + 0x106)]);
    }
    ((Unk4DC208 *)(p + 0x650))->vf10(0);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)markPlaceB_4C61D0);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x750, 0);
    Screen_AttachNode(p + 0x750, (s32)arg0);
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x750, buf);
    {
        s32 *names = markNamesB_4C61D0;
        Picture_Load(p + 0x750, panelFile_4C61D0, names[*(u16 *)(p + 0x108)]);
    }
    ((Unk4DC208 *)(p + 0x750))->vf10(0);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)markPlaceC_4C61D0);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x850, 0);
    Screen_AttachNode(p + 0x850, (s32)arg0);
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x850, buf);
    {
        s32 *names = markNamesC_4C61D0;
        Picture_Load(p + 0x850, panelFile_4C61D0, names[*(u16 *)(p + 0x10A)]);
    }
    ((Unk4DC208 *)(p + 0x850))->vf10(0);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)formPlace_4C61D0);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x950, 0);
    Screen_AttachNode(p + 0x950, (s32)arg0);
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x950, buf);
    {
        s32 *names = formNames_4C61D0;
        Picture_Load(p + 0x950, inningFile_4C61D0, names[*(u16 *)(p + 0xFC)]);
    }
    ((Unk4DC208 *)(p + 0x950))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LifeSaveCard_BuildTeamCell(void *self) {
    u8 *arg0 = (u8 *)self;
    u8 buf[16] __attribute__((aligned(16)));
    Obj4C6068 *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)portraitPlace_4C61D0);
    ((f32 *)buf)[1] += 4.0f;
    TeamCellHolder_Set(arg0 + 0xC5C, TeamCell_Create(arg0, *(u16 *)(arg0 + 0x10C), 0));
    obj = (Obj4C6068 *)TeamCellHolder_Get(arg0 + 0xC5C);
    ((void (*)(void *, s32))Pane_SetRoot)(obj, 0);
    ((void (*)(void *, void *))Pane_SetPos)(TeamCellHolder_Get(arg0 + 0xC5C), buf);
    ((Obj4C6068 *)TeamCellHolder_Get(arg0 + 0xC5C))->v10(0);
}

extern "C" void fn_1_4C6C6C(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)photoPlaces_4C61D0[0]);
    *(void **)(p + 0x118) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x118), frameFile_4C61D0, 0x4000263C);
    {
        s32 *names = awayNames_4C61D0;
        SurfBuilder_AddGroup(*(void **)(p + 0x118), panelFile_4C61D0, names[*(u16 *)(p + 0xDE)]);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x350, 0);
    Screen_AttachNode(p + 0x350, (s32)arg0);
    Picture_SetData(p + 0x350, SurfBuilder_Build(*(void **)(p + 0x118), 1));
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x350, buf);
    ((Unk4DC208 *)(p + 0x350))->vf10(0);
}

extern "C" void LifeSaveCard_BuildEmptyPicture(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)photoPlaces_4C61D0[0]);
    *(void **)(p + 0x114) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x114), frameFile_4C61D0, 0x4000263C);
    {
        s32 *names = homeNames_4C61D0;
        SurfBuilder_AddGroup(*(void **)(p + 0x114), panelFile_4C61D0, names[*(u16 *)(p + 0xDE)]);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x250, 0);
    Screen_AttachNode(p + 0x250, (s32)arg0);
    Picture_SetData(p + 0x250, SurfBuilder_Build(*(void **)(p + 0x114), 1));
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x250, buf);
    ((Unk4DC208 *)(p + 0x250))->vf10(0);
}

#pragma cplusplus on
extern "C" void LifeSaveCard_BuildPanel(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (void *)panelFile_4C61D0, (void *)photoPlaces_4C61D0[0]);
    Layout_LoadPoint(b, (void *)panelFile_4C61D0, (void *)photoPlaces_4C61D0[1]);
    obj = Screen_CreatePanel(arg0, 0);
    *(void **)((u8 *)arg0 + 0x110) = obj;
    ((void (*)(void *, s32))Pane_SetRoot)(obj, 0);
    (*(VObj4C6E44 **)((u8 *)arg0 + 0x110))->vf3C(b[0] - a[0], b[1] - a[1]);
    ((void (*)(void *, void *))Pane_SetPos)(*(void **)((u8 *)arg0 + 0x110), a);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
void Panel_SetPalette(void *, s32);
void PlayerPlate_SetName(void *, void *);
void PlayerPlate_SetBack(void *, s32);
}
/* Shows the saved-game card again: the +DD picture, the empty slot picture, or the whole card. */
extern "C" void LifeSaveCard_Refresh(void *arg0) {
    Panel_4C61D0 *self = (Panel_4C61D0 *)arg0;
    Vec_4C61D0 at;
    Math_ClearVec4(&at);
    if (self->unkDD) {
        Panel_SetPalette(self->photo, 2);
        self->photo->show(1);
        PICTURE_4C61D0(self->frameAway)->show(1);
        PICTURE_4C61D0(self->frameHome)->show(0);
        self->nameText->show(0);
        PICTURE_4C61D0(self->back)->show(0);
        self->orderNumber->show(0);
        self->orderSign->show(0);
        self->inningNumber->show(0);
        self->runNumber->show(0);
        self->runSign->show(0);
        self->outNumber->show(0);
        self->hitC->show(0);
        self->hitSignA->show(0);
        self->hitB->show(0);
        self->hitSignB->show(0);
        self->hitA->show(0);
        PICTURE_4C61D0(self->markA)->show(0);
        PICTURE_4C61D0(self->markB)->show(0);
        PICTURE_4C61D0(self->markC)->show(0);
        PICTURE_4C61D0(self->formPicture)->show(0);
        ((Drawn_4C61D0 *)TeamCellHolder_Get(self->portrait))->show(0);
        PICTURE_4C61D0(self->inningPicture)->show(0);
        PICTURE_4C61D0(self->sidePicture)->show(0);
    } else if (self->empty) {
        Panel_SetPalette(self->photo, 0);
        self->photo->show(1);
        PICTURE_4C61D0(self->frameHome)->show(1);
        PICTURE_4C61D0(self->frameAway)->show(0);
        self->nameText->show(0);
        PICTURE_4C61D0(self->back)->show(0);
        self->orderNumber->show(0);
        self->orderSign->show(0);
        self->inningNumber->show(0);
        self->runNumber->show(0);
        self->runSign->show(0);
        self->outNumber->show(0);
        self->hitC->show(0);
        self->hitSignA->show(0);
        self->hitB->show(0);
        self->hitSignB->show(0);
        self->hitA->show(0);
        PICTURE_4C61D0(self->markA)->show(0);
        PICTURE_4C61D0(self->markB)->show(0);
        PICTURE_4C61D0(self->markC)->show(0);
        PICTURE_4C61D0(self->formPicture)->show(0);
        ((Drawn_4C61D0 *)TeamCellHolder_Get(self->portrait))->show(0);
        PICTURE_4C61D0(self->inningPicture)->show(0);
        PICTURE_4C61D0(self->sidePicture)->show(0);
    } else {
        Panel_SetPalette(self->photo, 0);
        self->photo->show(1);
        PICTURE_4C61D0(self->frameHome)->show(0);
        PICTURE_4C61D0(self->frameAway)->show(0);
        PlayerPlate_SetName(self->nameText, self->name);
        PlayerPlate_SetBack(self->nameText, self->nameStyle);
        self->nameText->show(1);
        PICTURE_4C61D0(self->back)->show(1);
        NumberText_SetPlaces(self->orderNumber, 2);
        NumberText_SetPlaces(self->inningNumber, 2);
        NumberText_SetValue(self->orderNumber, self->order, 2, 0);
        NumberText_SetSymbol(self->orderSign, 11);
        if (self->hour == 0) {
            NumberText_SetValue(self->inningNumber, 12, 2, 0);
        } else if (self->hour < 13 && self->hour != 0) {
            NumberText_SetValue(self->inningNumber, self->hour, 2, 0);
        } else {
            NumberText_SetValue(self->inningNumber, self->hour % 13 + 1, 2, 0);
        }
        NumberText_SetValue(self->runNumber, self->runs, 1, 0);
        NumberText_SetSymbol(self->runSign, 10);
        NumberText_SetValue(self->outNumber, self->outs, 1, 0);
        self->inningNumber->show(1);
        self->orderSign->show(1);
        self->orderNumber->show(1);
        self->runNumber->show(1);
        self->runSign->show(1);
        self->outNumber->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, inningPlace_4C61D0);
        self->inningTexture = FileData_LoadPalette(inningFile_4C61D0, 0x40004940);
        self->textures = &self->inningTexture;
        self->textureCount = 1;
        if (self->hour < 12) {
            Picture_Load(self->inningPicture, inningFile_4C61D0, inningNames_4C61D0[0]);
        } else {
            Picture_Load(self->inningPicture, inningFile_4C61D0, inningNames_4C61D0[1]);
        }
        Picture_LoadPalettes(self->inningPicture, inningFile_4C61D0, &self->textureCount);
        PLACE_XY_4C61D0(self->inningPicture, at.x, at.y - 2.0f);
        PICTURE_4C61D0(self->inningPicture)->show(1);
        NumberText_SetValue(self->hitC, self->date[2], 1, 0);
        self->hitC->show(1);
        NumberText_SetSymbol(self->hitSignA, 10);
        self->hitSignA->show(1);
        NumberText_SetValue(self->hitB, self->date[1], 1, 0);
        self->hitB->show(1);
        NumberText_SetSymbol(self->hitSignB, 10);
        self->hitSignB->show(1);
        NumberText_SetValue(self->hitA, self->date[0], 1, 0);
        self->hitA->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, markPlaceA_4C61D0);
        Picture_Load(self->markA, markFile_4C61D0, markNamesA_4C61D0[self->mark[0]]);
        PLACE_4C61D0(self->markA, &at);
        PICTURE_4C61D0(self->markA)->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, markPlaceB_4C61D0);
        Picture_Load(self->markB, panelFile_4C61D0, markNamesB_4C61D0[self->mark[1]]);
        PLACE_4C61D0(self->markB, &at);
        PICTURE_4C61D0(self->markB)->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, markPlaceC_4C61D0);
        Picture_Load(self->markC, panelFile_4C61D0, markNamesC_4C61D0[self->mark[2]]);
        PLACE_4C61D0(self->markC, &at);
        PICTURE_4C61D0(self->markC)->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, formPlace_4C61D0);
        Picture_Load(self->formPicture, inningFile_4C61D0, formNames_4C61D0[self->weekday]);
        PLACE_4C61D0(self->formPicture, &at);
        PICTURE_4C61D0(self->formPicture)->show(1);
        Picture_Load(self->sidePicture, panelFile_4C61D0, sideNames_4C61D0[self->side]);
        PICTURE_4C61D0(self->sidePicture)->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, portraitPlace_4C61D0);
        at.x += 4.0f;
        ((Drawn_4C61D0 *)TeamCellHolder_Get(self->portrait))->setKind(self->team);
        PLACE_4C61D0(TeamCellHolder_Get(self->portrait), &at);
        ((Drawn_4C61D0 *)TeamCellHolder_Get(self->portrait))->show(1);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset

void *lbl_1_data_13ECE8[16] = {
    0, 0, (void *)LifeSaveCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};