/* Functions from 0x00089124 to 0x00089F2C of ovl_main. */
#include "common.h"
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *FileData_LoadTexture(s32, u32);
extern void *FileData_LoadPalette(s32, u32);
extern void *Surf_Create(s32, void *, s32, void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
struct VObjB8094Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern s32 Match_IsHomeRunMode(void);
extern s32 Match_IsPracticeMode(void);
void Surf_SetQuadUv(void*, s32, s16, s16, s16, s16);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObj96324 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};
class VCallObj89274 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void Screen_AttachNode(void *, s32);
extern const f32 lbl_1_rodata_51D8[];
extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void *lbl_1_data_9420[];
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
void PitchChart_AttachTo(void *, void *);
void PitchCount_Build(void *, void *);
void PitchCount_Show(void *, s32);
void *PitchCount_Create(void *);
extern void *UpdateTask_Create(void *);
extern void *lbl_1_data_9430[];
extern u8 *gAtBat;

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
#pragma cplusplus reset


#pragma cplusplus on
/* follows the pitch the player has chosen: big icon, flash and level */
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void *FileData_LoadPalette(s32, u32);
#pragma cplusplus reset


#pragma cplusplus on
/* Creates the label with the name of the pitch. */
extern "C" void *PitchName_New(s32 arg0, u8 arg1) {
    u8 *obj = (u8 *)Memory_New(0x140);
    if (obj != 0) {
        *(void **)obj = ((u8 *)lbl_1_data_9420);
        *(s32 *)(obj + 0xC) = 0;
        *(s32 *)(obj + 0x10) = 0;
        Picture_Create(obj + 0x20);
        *(f32 *)(obj + 0x120) = 0.0f;
        *(f32 *)(obj + 0x124) = 0.0f;
        *(s16 *)(obj + 0x128) = 0x10;
        *(s16 *)(obj + 0x12A) = 0x10;
        *(s32 *)(obj + 0x12C) = -1;
        *(u8 *)(obj + 0x130) = arg1;
        *(u16 *)(obj + 0x132) = 0;
        *(s32 *)(obj + 4) = 0;
        *(s32 *)(obj + 8) = 0;
    }
    if (obj == 0) {
        return 0;
    }
    *(void **)(obj + 4) = FileData_LoadTexture(0x78, 0x40000020);
    *(void **)(obj + 8) = FileData_LoadTexture(0x78, 0x40004060);
    *(void **)(obj + 0xC) = FileData_LoadPalette(0x78, 0x400060C0);
    *(u8 **)(obj + 0x10) = (u8 *)Surf_Create(2, obj + 4, 1, obj + 0xC, 0x12);
    Screen_AttachNode(obj + 0x20, arg0);
    Picture_SetAutoPos(obj + 0x20, 0);
    Picture_SetData(obj + 0x20, *(u8 **)(obj + 0x10) + 0x1C);
    ((VObjB8094Cls *)(obj + 0x20))->vf10(0);
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Frees the label with the name of the pitch. */
extern "C" void *PitchName_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((u8 *)arg0 + 0x10);
        *(void **)arg0 = ((u8 *)lbl_1_data_9420);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x10) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0x20, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
extern void Surf_SetQuad(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
#pragma inline_depth(smart)
/* one letter of the uniform font: which sheet, column and row it is on, and how much narrower than a cell */
typedef struct { u8 sheet; u8 column; u8 row; s8 trim; } Glyph_8930C;
typedef struct { u8 pad0[0x18]; u8 sheet; u8 blend; u8 pad1A[2]; } Quad_8930C;
typedef struct { u8 pad0[0x18]; Quad_8930C *quads; } Quads_8930C;
/* a name written letter by letter over an optional line */
typedef struct {
    u8 pad0[0x10];
    Quads_8930C *quads;     /* 0x10 */
    u8 pad14[0x60 - 0x14];
    f32 drawX;              /* 0x60 */
    f32 drawY;              /* 0x64 */
    u8 pad68[0x120 - 0x68];
    f32 x;                  /* 0x120 */
    f32 y;                  /* 0x124 */
    u16 cellWidth;          /* 0x128 */
    u16 cellHeight;         /* 0x12A */
    s32 length;             /* 0x12C */
    u8 underlined;          /* 0x130 */
    u16 width;              /* 0x132 */
} NameLabel_8930C;
extern void *Text_GetLanguage(void);
extern s8 *fn_1_295A28(u8);
extern void Surf_SetQuadCount(void *, s32);
extern void Surf_SetQuadX(void *, s32, s32, s16);
extern void Surf_SetQuadY(void *, s32, s16, s16);
extern void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
extern Glyph_8930C s_glyphs_8930C[85] ;
extern s8 s_defaultName_8930C[];
/* keeps the name centred on its place */
static inline void moveTo_8930C(NameLabel_8930C *self, f32 x, f32 y) {
    f32 offset;
    self->x = x;
    self->y = y;
    offset = 0.5f * self->width;
    self->drawX = self->x - offset;
    self->drawY = self->y;
}

#pragma ppc_iro_level 1
#pragma opt_lifetimes off
extern void *PitchCount_Destroy(void *arg0, int arg1);
extern void PitchCount_UpdatePlace(u8 *arg0);
extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);

/* chooses the name to show and builds one quad per letter */
void PitchName_Refresh(NameLabel_8930C *self) {
    s32 width;
    s32 i;
    u8 sheet;
    s32 trim;
    s8 *name;
    s32 pitch;
    u16 u;
    Surf_SetQuadCount(self->quads, 0);
    if (*(s8 *)(*(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890) + 0xF) != 1 && gMatch[0x21] == 0) {
        if (*(s32 *)(gAtBat + 0x377F8) & 0xF800) {
            return;
        }
    }
    pitch = gAtBat[0x37711];
    if (gAtBat[0x37732] != 0) {
        name = s_defaultName_8930C;
    } else if ((u8)pitch == 0x1C || (u8)pitch == 0x1A) {
        name = (s8 *)(*(u8 **)(*(u8 **)&gMatch + 0x19FA0) + 0xB5);
    } else if ((u8)pitch == 1 || (u8)pitch == 0x1B) {
        if (*(s8 *)Text_GetLanguage() == 0) {
            name = fn_1_295A28(1);
        } else {
            name = fn_1_295A28(0x1B);
        }
    } else {
        u8 known = pitch;
        if (known > 0x19) {
            known = 1;
        }
        name = fn_1_295A28(known);
    }
    width = 0;
    if (name[8] != 0 && name[8] != 0x55) {
        self->length = 9;
    } else if (name[7] != 0 && name[7] != 0x55) {
        self->length = 8;
    } else if (name[6] != 0 && name[6] != 0x55) {
        self->length = 7;
    } else if (name[5] != 0 && name[5] != 0x55) {
        self->length = 6;
    } else if (name[4] != 0 && name[4] != 0x55) {
        self->length = 5;
    } else if (name[3] != 0 && name[3] != 0x55) {
        self->length = 4;
    } else if (name[2] != 0 && name[2] != 0x55) {
        self->length = 3;
    } else if (name[1] != 0 && name[1] != 0x55) {
        self->length = 2;
    } else if (name[0] != 0 && name[0] != 0x55) {
        self->length = 1;
    }
    if (self->length > 0) {
        for (i = 0; i < self->length; i++) {
            s32 letter = (u8)name[i];
            u16 v;
            if ((s8)letter == 0x55) {
                break;
            }
            sheet = s_glyphs_8930C[letter].sheet;
            u = self->cellWidth * s_glyphs_8930C[letter].column;
            v = self->cellHeight * s_glyphs_8930C[letter].row;
            trim = s_glyphs_8930C[letter].trim;
            if (letter == 0) {
                ((void (*)(void *, s32, s32, s32, s16, s32, s16, s16, s16, s16, s32))Surf_SetQuad)(self->quads, i, 0, 0, width, 0, 0, 0, 0, 0, 0);
                self->quads->quads[i].sheet = sheet;
            } else {
                ((void (*)(void *, s32, s32, s32, s16, s32, s16, s16, s16, s16, s32))Surf_SetQuad)(self->quads, i, 0, 0, width, 0, u, v, *(s16 *)&self->cellWidth, *(s16 *)&self->cellHeight, 0);
                self->quads->quads[i].sheet = sheet;
            }
            width += self->cellWidth - (u16)trim;
        }
        self->width = width;
        if (self->underlined == 1) {
            u16 v = self->cellHeight;
            s32 half = 0.5f * self->cellHeight;
            u = self->cellWidth * 4;
            width = 0;
            self->quads->quads[i].sheet = width;
            self->quads->quads[i].blend = width;
            Surf_SetQuadUv(self->quads, i, u + 1, v, u + self->cellWidth - 1, v + self->cellHeight);
            Surf_SetQuadX(self->quads, i, width, width + self->width);
            Surf_SetQuadY(self->quads, i, half, half + self->cellHeight);
            i++;
        }
        Surf_SetQuadCount(self->quads, i);
    }
    moveTo_8930C(self, self->x, self->y);
}


#pragma opt_lifetimes reset
#pragma ppc_iro_level reset


extern void *UpdateTask_Create(void *);
extern void *lbl_1_data_9430[];
void PitchCount_Build(void *, void *);
void PitchCount_Show(void *, s32);
void *PitchCount_Create(void *arg0);
/* Centres the name of the pitch at a place of the screen. */
void PitchName_SetPos(u8 *arg0, f32 arg1, f32 arg2) {
    f32 offset;
    *(f32 *)(arg0 + 0x120) = arg1;
    *(f32 *)(arg0 + 0x124) = arg2;
    offset = 0.5f * (f32)*(u16 *)(arg0 + 0x132);
    *(f32 *)(arg0 + 0x60) = *(f32 *)(arg0 + 0x120) - offset;
    *(f32 *)(arg0 + 0x64) = *(f32 *)(arg0 + 0x124);
}

#pragma cplusplus on
#pragma dont_inline on
/* Shows or hides the name of the pitch. */
extern "C" void PitchName_SetVisible(void *arg0, int arg1) {
    ((VCallObj96324 *)((char *)arg0 + 0x20))->vf10();
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Creates the panel that counts the pitches thrown. */
void *PitchCount_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x160);
    if (p != NULL) p = PitchCount_Create(p);
    if (p == NULL) return NULL;
    PitchChart_AttachTo(p, arg0);
    PitchCount_Build(p, arg1);
    PitchCount_Show(p, 0);
    return p;
}

#pragma optimization_level 1

/* Prepares the empty panel of the pitches thrown. */
void *PitchCount_Create(void *arg0) {
    u32 *f = (u32 *)arg0;
    UpdateTask_Create(arg0);
    f[0] = (u32)((u8 *)lbl_1_data_9430); f[0xE] = 0; Picture_Create((char *)arg0 + 0x40);
    f[0x50] = 0; f[0x51] = 0; f[0x52] = 0;
    return arg0;
}

#pragma optimization_level reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees the panel of the pitches thrown. */
extern "C" void *PitchCount_Destroy(void *arg0, int arg1) {
    s32 off;
    u32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCallObj89274 *obj;
        *(void **)self = ((u8 *)lbl_1_data_9430);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            obj = *(VCallObj89274 **)(self + off + 0x140);
            if (obj != 0) {
                if (obj != 0) {
                    if (obj != 0) {
                        obj->vf08(1);
                    }
                    *(void **)(self + (u32)off + 0x140) = 0;
                }
            }
        }
        obj = *(VCallObj89274 **)(self + 0x38);
        if (obj != 0) {
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                *(void **)(self + 0x38) = 0;
            }
        }
        Picture_Destroy(self + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Puts the panel of the pitches thrown on the side the batter leaves free. */
void PitchCount_UpdatePlace(u8 *arg0) {
    u8 mode = gAtBat[0x375D8];
    if ((u8)(mode + 0xFF) <= 1) {
        Pane_SetX(arg0 + 0x40, *(f32 *)(arg0 + 0x14C));
        Pane_SetY(arg0 + 0x40, *(f32 *)(arg0 + 0x154));
    } else {
        Pane_SetX(arg0 + 0x40, *(f32 *)(arg0 + gMatch[0x18] * 4 + 0x14C));
        Pane_SetY(arg0 + 0x40, *(f32 *)(arg0 + gMatch[0x18] * 4 + 0x154));
    }
}

#pragma cplusplus on
/* Shows the pitches thrown, strikes and balls apart, or hides the panel. */
extern "C" void PitchCount_Show(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    ((VCallObj96324 *)(self + 0x40))->vf10();
    if (arg1 != 0) {
        {
            u32 v = *(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4);
            NumberText_SetValue(*(void **)(self + 0x140), v > 999 ? 999 : v, 1, 0);
        }
        {
            u8 *p = *(u8 **)(gMatch + 0x19FAC);
            u32 v = *(u16 *)(p + 4) >= *(u16 *)(p + 6) ? (u32)(*(u16 *)(p + 4) - *(u16 *)(p + 6)) : (u32)*(u16 *)(p + 4);
            NumberText_SetValue(*(void **)(self + 0x144), v > 999 ? 999 : v, 1, 0);
        }
        {
            u32 v = *(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 6);
            NumberText_SetValue(*(void **)(self + 0x148), v > 999 ? 999 : v, 1, 0);
        }
    }
}
#pragma cplusplus reset
extern void Math_SetFourOnes(f32 *arg0);
extern s32 Match_IsHomeRunMode(void);
extern s32 Match_IsPracticeMode(void);
extern s32 SuccessMatch_IsSpecialNow(void);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *NumberText_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void Color_SetFromInts(f32 *, s32, s32, s32, s32);
extern void Node_SetColor(void *, void *);
typedef struct S89B80 {
    u8 p0[0x38];
    void *res;
    u8 p3c[4];
    u8 obj[0x100];
    void *p140;
    void *p144;
    void *p148;
    f32 x[2];
    f32 y[2];
} S89B80;
/* Creates the pictures and the three numbers of the panel of the pitches thrown. */
void PitchCount_Build(void * self_, void * arg1_) {
    void NumberText_SetAlign(void *, s32);
    void *Text_GetLanguage(void);
    S89B80 * self = (S89B80 *)self_;
    s32 arg1 = (s32)arg1_;
    f32 c[4] __attribute__((aligned(16)));
    s16 *v;
    if (Match_IsPracticeMode() || SuccessMatch_IsSpecialNow() || Match_IsHomeRunMode()) return;
    if (*(s32 *)(gMatch + 0x19FAC) == 0) return;
    Math_SetFourOnes(c);
    self->res = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->res, 0x78, 0x4000A3A0);
    SurfBuilder_AddFromFile(self->res, 0x78, 0x40009E90);
    SurfBuilder_AddFromFileAtPlace(self->res, 0x78, 0x40009FB0, 0x78, 0x400065F4);
    SurfBuilder_AddFromFileAtPlace(self->res, 0x78, 0x40009F20, 0x78, 0x400065FC);
    SurfBuilder_AddFromFileAtPlace(self->res, 0x78, 0x40009F68, 0x78, 0x400065F8);
    SurfBuilder_AddFromFileAtPlace(self->res, 0x78, 0x40009ED8, 0x78, 0x40006600);
    Screen_AttachNode(self->obj, arg1);
    Picture_SetData(self->obj, SurfBuilder_Build(self->res, 1));
    v = Layout_GetPlace(0x78, 0x40006604);
    self->x[0] = v[0];
    self->y[0] = v[1];
    v = Layout_GetPlace(0x78, 0x40006608);
    self->x[1] = v[0];
    self->y[1] = v[1];
    Pane_SetX(self->obj, self->x[gMatch[0x18]]);
    Pane_SetY(self->obj, self->y[gMatch[0x18]]);
    self->p140 = NumberText_Create(self->obj, 2, 3);
    Pane_SetRoot(self->p140, 0);
    ((s32 (*)())NumberText_SetAlign)(self->p140, 1);
    v = Layout_GetPlace(0x78, 0x400065E8);
    Pane_SetPosXY(self->p140, v[0], v[1]);
    self->p144 = NumberText_Create(self->obj, 2, 3);
    Pane_SetRoot(self->p144, 0);
    ((s32 (*)())NumberText_SetAlign)(self->p144, 1);
    Color_SetFromInts(c, 0xF2, 0xEE, 0x57, 0x80);
    Node_SetColor(self->p144, c);
    ((s32 (*)())Text_GetLanguage)();
    v = Layout_GetPlace(0x78, 0x400065F0);
    Pane_SetPosXY(self->p144, v[0], v[1]);
    self->p148 = NumberText_Create(self->obj, 2, 3);
    Pane_SetRoot(self->p148, 0);
    ((s32 (*)())NumberText_SetAlign)(self->p148, 1);
    Color_SetFromInts(c, 0x69, 0xF4, 0xF8, 0x80);
    Node_SetColor(self->p148, c);
    ((s32 (*)())Text_GetLanguage)();
    v = Layout_GetPlace(0x78, 0x400065EC);
    Pane_SetPosXY(self->p148, v[0], v[1]);
}


/* Fills four numbers with 1, the colour white. */
void Math_SetFourOnes(f32 *arg0) {
    f32 v = (*(f32 *)lbl_1_rodata_51D8);
    arg0[3] = v;
    arg0[2] = v;
    arg0[1] = v;
    arg0[0] = v;
}

#pragma cplusplus on
extern "C" void *FileData_LoadTexture(s32, u32);
extern "C" void *FileData_LoadPalette(s32, u32);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_SetData(void *, void *);
#pragma cplusplus reset

extern void Surf_SetQuad(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void Surf_SetQuadCount(void *, s32);
const f32 lbl_1_rodata_51D8[2] = { 1.0f, 0.0f };


#pragma cplusplus on
#pragma dont_inline on


Glyph_8930C s_glyphs_8930C[85] = {
    { 0, 0, 0, 3 },
    { 0, 0, 0, 5 },
    { 0, 1, 0, 5 },
    { 0, 2, 0, 5 },
    { 0, 3, 0, 5 },
    { 0, 4, 0, 5 },
    { 0, 5, 0, 5 },
    { 0, 6, 0, 5 },
    { 0, 7, 0, 5 },
    { 0, 0, 1, 5 },
    { 0, 1, 1, 5 },
    { 0, 6, 11, 4 },
    { 0, 7, 11, 5 },
    { 0, 0, 12, 4 },
    { 0, 1, 12, 4 },
    { 0, 2, 12, 5 },
    { 0, 3, 12, 5 },
    { 0, 4, 12, 4 },
    { 0, 5, 12, 4 },
    { 0, 6, 12, 10 },
    { 0, 7, 12, 5 },
    { 0, 0, 13, 4 },
    { 0, 1, 13, 6 },
    { 0, 2, 13, 2 },
    { 0, 3, 13, 4 },
    { 0, 4, 13, 4 },
    { 0, 5, 13, 5 },
    { 0, 6, 13, 4 },
    { 0, 7, 13, 5 },
    { 0, 0, 14, 4 },
    { 0, 1, 14, 4 },
    { 0, 2, 14, 5 },
    { 0, 3, 14, 5 },
    { 0, 4, 14, 2 },
    { 0, 5, 14, 4 },
    { 0, 6, 14, 5 },
    { 0, 7, 14, 5 },
    { 1, 2, 0, 6 },
    { 1, 3, 0, 6 },
    { 1, 4, 0, 6 },
    { 1, 5, 0, 6 },
    { 1, 6, 0, 6 },
    { 1, 7, 0, 8 },
    { 1, 0, 1, 6 },
    { 1, 1, 1, 6 },
    { 1, 2, 1, 10 },
    { 1, 3, 1, 8 },
    { 1, 4, 1, 6 },
    { 1, 5, 1, 10 },
    { 1, 6, 1, 4 },
    { 1, 7, 1, 6 },
    { 1, 0, 2, 6 },
    { 1, 1, 2, 6 },
    { 1, 2, 2, 6 },
    { 1, 3, 2, 8 },
    { 1, 4, 2, 6 },
    { 1, 5, 2, 6 },
    { 1, 6, 2, 6 },
    { 1, 7, 2, 6 },
    { 1, 0, 3, 4 },
    { 1, 1, 3, 6 },
    { 1, 2, 3, 6 },
    { 1, 3, 3, 6 },
    { 1, 4, 3, 10 },
    { 1, 5, 3, 10 },
    { 1, 6, 3, 10 },
    { 1, 7, 3, 10 },
    { 1, 0, 4, 6 },
    { 1, 1, 4, 10 },
    { 1, 2, 4, 8 },
    { 1, 3, 4, 4 },
    { 1, 4, 4, 2 },
    { 1, 5, 4, 10 },
    { 1, 6, 4, 9 },
    { 1, 7, 4, 9 },
    { 1, 0, 5, 9 },
    { 1, 1, 5, 9 },
    { 1, 2, 5, 8 },
    { 1, 3, 5, 8 },
    { 1, 4, 5, 4 },
    { 1, 5, 5, 4 },
    { 1, 6, 5, 4 },
    { 1, 7, 5, 4 },
    { 1, 0, 6, 4 },
    { 1, 1, 6, 10 }
};
s8 s_defaultName_8930C[12] = { 26, 45, 56, 39, 44, 0, 25, 57, 56, 0, 0, 0 };
void *lbl_1_data_9420[4] = { 0, 0, (void *)PitchName_Destroy, 0 };
void *lbl_1_data_9430[8] = {
    0, 0, (void *)PitchCount_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PitchCount_UpdatePlace,
    (void *)UpdateTask_End_4B1C, 0
};
