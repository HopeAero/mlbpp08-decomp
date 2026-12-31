/* Functions from 0x0023BFB4 to 0x0023CFE4 of ovl_main. */
#include "common.h"

extern void Memory_Delete(void *);
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
#pragma cplusplus on
class V2443C0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void Picture_SetData(void *, void *);
extern void *Picture_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);
extern void *TextBase_Create(void *);
#pragma cplusplus on
struct VObj23C5E0 {
    virtual void v08(s32);
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual s32 v44(void *, void *);
};
#pragma cplusplus reset
extern void Pane_SetRoot(void *, s32);
extern void *lbl_1_bss_E970[12];

extern s32 Text_GetLength();
extern void LogoText_PlaceLetters();
extern void *Memory_NewArray(u32);
extern void *memset(void *, int, u32);
extern const u16 lbl_1_rodata_14CF4;
/* One letter of a text sprite: corners, texture coordinates and color. */
typedef struct TextGlyph {
    u8 pad0[0x4];
    s16 x0, y0, x1, y1;
    s16 u0, v0, u1, v1;
    u8 r, g, b, a;
    u8 x18;
    u8 x19;
    u8 pad1A[0x2];
} TextGlyph;
/* Text sprite of the other font (LogoText_SetLetters): the string's copy sits at 0x178. */
typedef struct LabelSprite {
    u8 pad0[0x40];
    f32 boxWidth;
    f32 boxHeight;
    u8 pad48[0xAC];
    u32 magic; /* 'SURF': the 0x2C bytes of the surface the sprite draws */
    s32 surfaceSize;
    s32 xFC;
    s16 surfaceWidth;
    s16 surfaceHeight;
    s16 x104;
    s16 x106;
    u16 x108;
    u16 glyphCount;
    void *surfaceGlyphs;
    void *surfaceTextures;
    void *surfacePalettes;
    s32 x118;
    s32 x11C;
    u32 textureCount;
    void **textures;
    u32 paletteCount;
    void **palettes;
    TextGlyph *glyphs;
    void **textureBuffer;
    void *x138;
    s32 maxLength;
    u8 pad140[0x8];
    s16 x148;
    u8 pad14A[0x2];
    s32 spacing;
    u8 pad150[0x28];
    u16 *text;
    u16 glyphWidth;
    u16 glyphHeight;
    u16 cellWidth;
    u16 cellHeight;
    s32 x184;
    s32 paletteKey;
    s32 width;
    u8 fixedLength;
} LabelSprite;
extern const s32 lbl_1_rodata_1FF50[12];
/* Loads one of the 12 palettes the label sprites share. */
static inline void loadLabelPalette(s32 index) {
    extern void *FileData_LoadPalette(s32, s32);
    s32 id = lbl_1_rodata_1FF50[index];

    lbl_1_bss_E970[index] = (void *)id;
    lbl_1_bss_E970[index] = FileData_LoadPalette(0x21A, id);
}
extern void TextBase_Destroy(void *, s32);
extern void *lbl_1_data_61848[];
extern void *lbl_1_data_617E0[];
extern void *Pane_Create(void *);
extern void *Memory_NewInHeap(int, int);
extern void Memory_DeleteArray(void *);


extern void Memory_Delete(void *);

#pragma auto_inline off

#pragma auto_inline reset

#pragma function_align 4
#pragma dont_inline on

#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline off


#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4


#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma function_align reset

#pragma function_align 4

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4

#pragma auto_inline reset
#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline reset


/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on


#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma use_lmw_stmw off
#pragma opt_lifetimes off
#include "common.h"
#pragma fp_contract off
#pragma opt_lifetimes off
#pragma pop

#pragma pop

#pragma dont_inline reset
#pragma dont_inline on


#pragma dont_inline reset
extern s32 Match_IsSeasonMode();


#pragma dont_inline on

#pragma push


#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
extern void *LogoText_Destroy(void *arg0, s32 arg1);
extern s32 LogoText_Init(void *arg0, s32 arg1, s16 arg2);
extern s32 LogoText_SetText(void *arg0, u16 *arg1);
extern void Screen_AttachNodeAt(void);
extern void Text_Draw(void);
extern void fn_1_1B7688(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
extern void Picture_TryCast(void);
extern void Picture_GetLocalRect(void);
extern f32 lbl_1_data_617A0[4];
extern f32 lbl_1_data_617B0[4];
extern f32 lbl_1_data_617C0[4];

#pragma pop


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset


#pragma opt_propagation off


#pragma ppc_iro_level 1


#pragma ppc_iro_level reset


#pragma cplusplus on
struct Fn23C1CCObj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32, s32); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C();
    u8 pad[0xE4];
    s32 unkE8;
    s32 unkEC;
    u8 unkF0;
};
#pragma cplusplus reset


#pragma cplusplus on
/* Starts the cell of a team: which team, what kind of cell and which set of logos. */
extern "C" void *TeamCell_Init(Fn23C1CCObj *obj, s32 arg1, s32 arg2, u8 arg3) {
    Pane_Create(obj);
    *(void **)obj = ((u8 *)lbl_1_data_617E0);
    obj->unkE8 = arg2;
    obj->unkEC = arg1;
    obj->unkF0 = arg3;
    return obj;
}

#pragma cplusplus on
/* Frees the cell of a team with its logo. */
extern "C" void *TeamCell_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *a = *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE4);
        *(void **)arg0 = ((u8 *)lbl_1_data_617E0);
        if (a != 0) {
            delete a;
            *(void **)((u8 *)arg0 + 0xE4) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xDC) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xDC);
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0xE0);
            *(void **)((u8 *)arg0 + 0xE0) = 0;
        }
        if (arg0 != 0) {
            Pane_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Creates the cell of a team in a grid, with its logo. */
extern "C" void *TeamCell_Create(void *arg0, s32 arg1, s32 arg2) {
    Fn23C1CCObj *obj = (Fn23C1CCObj *)Memory_NewInHeap(0x100, 1);

    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_617E0);
        obj->unkE8 = arg2;
        obj->unkEC = arg1;
        obj->unkF0 = 0;
    }
    obj->vf20(arg0, -1);
    obj->vf5C();
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the cell of a team with the other set of logos and hangs it from a part of the screen. */
extern "C" void *TeamCell_CreateOtherIn(void *arg0, s32 arg1, s32 arg2) {
    Fn23C1CCObj *obj = (Fn23C1CCObj *)Memory_NewInHeap(0x100, 1);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_617E0);
        obj->unkE8 = arg2;
        obj->unkEC = arg1;
        obj->unkF0 = 1;
    }
    obj->vf20(arg0, -1);
    obj->vf5C();
    return obj;
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *TeamLogo_CreateFor(void *, s32, s32);
extern "C" void *TeamLogo_CreateOtherFor(void *, s32, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 * const lbl_1_rodata_1FF30[];
extern "C" s32 lbl_1_data_617D0[4];
s32 * const lbl_1_rodata_1FF30[3] = { (s32 *)&lbl_1_data_617A0, (s32 *)&lbl_1_data_617B0, (s32 *)&lbl_1_data_617C0 };

/* Creates the background, the logo and the mark on top of the cell of a team. */
extern "C" void TeamCell_Build(void *arg0) {
    class Menu {
    public:
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44(s32) = 0;
        u8 pad4[0xD8];
        void *unkDC;
        V2443C0 *unkE0;
        void *unkE4;
        s32 unkE8;
        s32 unkEC;
        u8 unkF0;
    };
    Menu *menu = (Menu *)arg0;
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = Picture_Create(p);
    }
    menu->unkDC = p;
    Screen_AttachNode(p, menu);
    Pane_SetRoot(menu->unkDC, 0);

    s32 anims[3] = { 0, 1, 1 };
    if (menu->unkF0 != 0) {
        menu->unkE4 = TeamLogo_CreateOtherFor(menu, menu->unkEC, anims[menu->unkE8]);
    } else {
        menu->unkE4 = TeamLogo_CreateFor(menu, menu->unkEC, anims[menu->unkE8]);
    }
    Pane_SetRoot(menu->unkE4, 0);

    s32 id = lbl_1_data_617D0[menu->unkE8];
    if (id != 0) {
        s16 *pos = Layout_GetPlace(0xBDD, id);
        Pane_SetPosXY(menu->unkE4, pos[0], pos[1]);
    }
    menu->vf44(menu->unkEC);

    s32 *texts = lbl_1_rodata_1FF30[menu->unkE8];
    void *q = Memory_NewInHeap(0x100, 1);
    if (q != 0) {
        q = Picture_Create(q);
    }
    menu->unkE0 = (V2443C0 *)q;
    Screen_AttachNode(q, menu);
    Pane_SetRoot(menu->unkE0, 0);
    menu->unkE0->vf10(0);
    Picture_Load(menu->unkE0, 0xBDD, texts[3]);
}
#pragma cplusplus reset
#pragma pop

s32 fn_1_23C444(void *arg0) {
    extern s32 TeamLogo_ShowRecord();
    return TeamLogo_ShowRecord(M2C_FIELD(arg0, void **, 0xE4));
}

extern s32 TeamLogo_ShowArrangeTeam(void *, void *);
extern void TeamLogo_SetTeam(void *, s32);

s32 fn_1_23C44C(void *arg0, void *arg1) {
    return TeamLogo_ShowArrangeTeam(M2C_FIELD(arg0, void **, 0xE4), arg1);
}

extern s32 Match_IsSeasonMode(void);

#pragma cplusplus on
/* Puts a team in a cell with the colour of its league. */
extern "C" void TeamCell_SetTeam(Fn23C1CCObj *obj, s32 team) {
    s32 type;
    if (Match_IsSeasonMode() != 0) {
        type = 2;
    } else if ((team >= 1 && team <= 14) || team == 31) {
        type = 0;
    } else if ((team >= 15 && team <= 30) || team == 32) {
        type = 1;
    } else {
        type = 2;
    }
    obj->vf48(team, type);
}

struct VObj23C4F0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(s32);
};
/* Puts a team in a cell with a given colour. */
extern "C" void TeamCell_SetTeamAndColor(void *arg0, s32 arg1, s32 arg2) {
    TeamLogo_SetTeam(M2C_FIELD(arg0, void **, 0xE4), arg1);
    M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
    ((VObj23C4F0 *)arg0)->vf64(arg2);
}
#pragma cplusplus reset

/* Gives a cell the background of a league: American, National or none. */
void TeamCell_SetColor(void *arg0, s32 arg1) {
    extern s32 * const lbl_1_rodata_1FF30[];
    void Picture_Load(void *, s32, s32);
    s32 *tbl = lbl_1_rodata_1FF30[M2C_FIELD(arg0, s32 *, 0xE8)];
    s32 v;
    if (arg1 == 0) {
        v = tbl[1];
    } else if (arg1 == 1) {
        v = tbl[0];
    } else {
        v = tbl[2];
    }
    Picture_Load(M2C_FIELD(arg0, void **, 0xDC), 0xBDD, v);
}

#pragma cplusplus on
/* Shows or hides the mark over the cell of a team. */
extern "C" void TeamCell_ShowMark(void *arg0, s32 arg1) {
    (*(V2443C0 **)((u8 *)arg0 + 0xE0))->vf10(arg1);
}
#pragma cplusplus reset
/* Tells whether the mark over the cell of a team is shown. */
u32 TeamCell_IsMarked(void *arg0) {
    return (M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), u8 *, 0x24) >> 6) & 1;
}

#pragma cplusplus on
struct Fn23C5BCInner {
    virtual void vf08(); virtual void vf0C(); virtual s32 vf10();
};
struct Fn23C5BCObj {
    u8 pad[0xDC];
    Fn23C5BCInner *unkDC;
};
/* Shows or hides the background of the cell of a team. */
extern "C" s32 TeamCell_ShowBackground(Fn23C5BCObj *arg0) {
    return arg0->unkDC->vf10();
}
#pragma cplusplus reset

s32 fn_1_23C5D0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

s32 fn_1_23C5D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xEC);
}

#pragma cplusplus on
/* Creates the letters of a team's written logo and hangs them from a part of the screen. */
extern "C" void *LogoText_CreateIn(void *arg0, void *arg1, void *arg2) {
    VObj23C5E0 *p = (VObj23C5E0 *)Memory_New(0x1A0);
    if (p != 0) {
        TextBase_Create(p);
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_1_data_61848);
        M2C_FIELD(p, s32 *, 0x178) = 0;
        M2C_FIELD(p, s16 *, 0x17C) = 0x1A;
        M2C_FIELD(p, s16 *, 0x17E) = 0x28;
        M2C_FIELD(p, s16 *, 0x180) = 0x1A;
        M2C_FIELD(p, s16 *, 0x182) = 0x28;
        M2C_FIELD(p, s32 *, 0x184) = 0;
        M2C_FIELD(p, s32 *, 0x188) = 0;
        M2C_FIELD(p, s32 *, 0x18C) = 0;
        M2C_FIELD(p, u8 *, 0x190) = 0;
    }
    if (p != 0) {
        if (p->v44(arg1, arg2) == 0) {
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
            }
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(p, arg0);
        }
    }
    return p;
}
#pragma cplusplus reset
/* Frees the letters of a written logo. */
void *LogoText_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void *p;
        M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_61848);
        p = M2C_FIELD(arg0, void **, 0x178);
        if (p != 0) {
            if (p != 0) {
                Memory_DeleteArray(p);
                M2C_FIELD(arg0, void **, 0x178) = 0;
            }
        }
        TextBase_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern const s32 lbl_1_rodata_1FF50[12];
#pragma dont_inline off
/* Makes room for the letters of a written logo and loads its picture and its twelve palettes. */
s32 LogoText_Init(void *arg0, s32 arg1, s16 arg2) {
    LabelSprite *self = arg0;
    u32 i;

    self->maxLength = arg1;
    self->x148 = arg2;
    if (arg1 > 0x200) {
        return 0;
    }
    if (self->textureBuffer != NULL) {
        Memory_DeleteArray(self->textureBuffer);
        self->textureBuffer = NULL;
    }
    self->textureBuffer = Memory_NewArray(8);
    if (self->textureBuffer == NULL) {
        return 0;
    }
    memset(self->textureBuffer, 0, 8);
    if (self->x138 != NULL) {
        Memory_DeleteArray(self->x138);
        self->x138 = NULL;
    }
    self->x138 = Memory_NewArray(0x34);
    if (self->x138 == NULL) {
        return 0;
    }
    memset(self->x138, 0, 0x34);
    self->textureBuffer[0] = FileData_LoadTexture(0x21A, 0x40000020);
    for (i = 0; i < 12; i++) {
        loadLabelPalette(i);
    }
    if (self->glyphs != NULL) {
        Memory_DeleteArray(self->glyphs);
        self->glyphs = NULL;
    }
    self->glyphs = Memory_NewArray((self->maxLength + 1) * sizeof(TextGlyph));
    if (self->glyphs == NULL) {
        return 0;
    }
    memset(self->glyphs, 0, (self->maxLength + 1) * sizeof(TextGlyph));
    memset(&self->magic, 0, 0x2C);
    memset(&self->textureCount, 0, 8);
    memset(&self->paletteCount, 0, 8);
    self->magic = 'SURF';
    self->surfaceSize = 0x2C;
    self->surfaceWidth = (s32)self->boxWidth;
    self->surfaceHeight = (s32)self->boxHeight;
    self->x104 = 100;
    self->x106 = 100;
    self->surfaceGlyphs = self->glyphs;
    self->surfaceTextures = &self->textureCount;
    self->surfacePalettes = &self->paletteCount;
    self->textureCount = 1;
    self->textures = self->textureBuffer;
    self->palettes = self->x138;
    Picture_SetData(self, &self->magic);
    return 1;
}
#pragma dont_inline reset
extern s32 Text_GetLength(void *, u16 *);
extern void LogoText_PlaceLetters(void *, u16 *, s32);
extern void TextBase_Destroy(void *, s32);
extern void *lbl_1_data_61848[];
#pragma opt_propagation off
/* Writes a text with the letters of a written logo. */
s32 LogoText_SetText(void *arg0, u16 *arg1) {
    u16 *text = arg1;
    s32 index;

    index = Text_GetLength(arg0, text);
    if (index == -1) {
        return -1;
    }
    LogoText_PlaceLetters(arg0, text, index);
    return index;
}
#pragma opt_propagation reset
/* Turns the letters of a team logo into drawings. */
s32 LogoText_SetLetters(void *arg0, u8 *arg1) {
    s32 length = 0;
    LabelSprite *self = arg0;
    u8 *src = arg1;
    s32 i;
    while ((s32)*arg1 != 0xFF) {
        arg1++;
        length++;
    }
    if (self->text == NULL) {
        self->text = Memory_NewArray((self->maxLength + 1) * sizeof(u16));
    }
    memset(self->text, 0, (self->maxLength + 1) * sizeof(u16));
    for (i = 0; i < length; i++) {
        s32 c = src[i];
        if (c == 0) {
            self->text[i] = 0;
        } else {
            self->text[i] = c + 0xDB;
        }
    }
    self->text[length] = lbl_1_rodata_14CF4;
    LogoText_PlaceLetters(self, self->text, length);
    return length;
}

#pragma dont_inline off
#pragma cplusplus on
/* Gives the letters of a written logo one of its twelve colours. */
extern "C" void LogoText_SetColor(void *arg0, s32 arg1) {
    struct PaletteKey {
        s32 index;
        void *get() const { return lbl_1_bss_E970[index]; }
    };
    struct Palettes {
        static u32 find(LabelSprite *self, const PaletteKey key) {
            u32 i;
            for (i = 0; i < self->paletteCount; i++) {
                if (self->palettes[i] == key.get()) {
                    return i;
                }
            }
            if (self->paletteCount >= 12) {
                return 0;
            }
            i = self->paletteCount;
            self->palettes[i] = key.get();
            self->paletteCount++;
            return i;
        }
    };
    LabelSprite *self = (LabelSprite *)arg0;
    s32 i;

    self->paletteKey = arg1;
    for (i = 0; i < self->glyphCount; i++) {
        PaletteKey key;
        TextGlyph *glyph;

        key.index = self->paletteKey;
        glyph = &self->glyphs[i];
        glyph->x19 = Palettes::find(self, key);
    }
}
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Places each letter of a written logo one after another, with its piece of the picture. */
extern "C" void LogoText_PlaceLetters(void *arg0, u16 *arg1, s32 arg2) {
    struct PaletteKey {
        s32 index;
        void *get() const { return lbl_1_bss_E970[index]; }
    };
    struct Palettes {
        static u32 find(LabelSprite *self, const PaletteKey key) {
            u32 i;
            for (i = 0; i < self->paletteCount; i++) {
                if (self->palettes[i] == key.get()) {
                    return i;
                }
            }
            if (self->paletteCount >= 12) {
                return 0;
            }
            i = self->paletteCount;
            self->palettes[i] = key.get();
            self->paletteCount++;
            return i;
        }
    };
    u16 *src = arg1;
    s32 count = arg2;
    s32 x = 0;
    LabelSprite *self = (LabelSprite *)arg0;
    s32 n = 0;
    u16 col;
    u16 row;
    u32 i;
    TextGlyph *glyph;
    memset(self->x138, 0, 0x30);
    self->paletteCount = 0;
    for (i = 0; i < (u32)arg2; i++) {
        u16 c = *src++;
        c &= 0x1FFF;
        if (c == 0) {
            if (self->fixedLength == 0) {
                x = self->glyphWidth + (x + self->spacing);
            }
            count--;
        } else {
            PaletteKey key;

            glyph = &self->glyphs[n];
            glyph->x18 = self->x184;
            key.index = self->paletteKey;
            col = (c - 0xDC) % 19;
            row = (c - 0xDC) / 19;
            glyph->x19 = Palettes::find(self, key);
            glyph->x0 = x;
            glyph->y0 = 0;
            glyph->x1 = glyph->x0 + self->glyphWidth;
            glyph->y1 = glyph->y0 + self->glyphHeight;
            glyph->u0 = self->cellWidth * col;
            glyph->v0 = self->cellHeight * row;
            glyph->u1 = glyph->u0 + self->cellWidth;
            glyph->v1 = glyph->v0 + self->cellHeight;
            glyph->r = 0xFF;
            glyph->g = 0xFF;
            glyph->b = 0xFF;
            glyph->a = 0xFF;
            x = self->glyphWidth + (x + self->spacing);
            n++;
        }
    }
    self->width = x;
    self->glyphCount = count;
}
#pragma cplusplus reset
#pragma pop

extern void *TeamLogo_Create(void *, void *, s32);
extern s32 TeamLogo_Init(void *);
extern void TeamLogo_SetTeamAndKind(void *, s32, s32);
#pragma cplusplus on
struct Fn23CDBCObj {
    virtual void vf08(s32); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
#pragma cplusplus reset
/* Moves one letter of a written logo up or down. */
void LogoText_SetLetterY(void *arg0, s32 arg1, s16 arg2) {
    s16 *e = (s16 *)(M2C_FIELD(arg0, u8 **, 0x130) + arg1 * 0x1C);
    e[3] = arg2;
    e[5] = e[3] + M2C_FIELD(arg0, u16 *, 0x17E);
}

#pragma cplusplus on
/* Creates an empty team logo and hangs it from a part of the screen. */
extern "C" void *TeamLogo_CreateIn(void *arg0) {
    Fn23CDBCObj *p = (Fn23CDBCObj *)Memory_NewInHeap(0x210, 1);
    if (p != 0) {
        p = (Fn23CDBCObj *)TeamLogo_Create(p, arg0, 0);
    }
    if (p != 0) {
        if (TeamLogo_Init(p) == 0) {
            if (p != 0) {
                p->vf08(1);
            }
            return 0;
        }
        p->vf20(arg0, -1);
    }
    return p;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Creates the logo of a team, in the size asked, and hangs it from a part of the screen. */
void *TeamLogo_CreateFor(void *arg0, s32 arg1, s32 arg2) {
    void *p = TeamLogo_CreateIn(arg0);
    if (p != 0) {
        TeamLogo_SetTeamAndKind(p, arg1, arg2);
    }
    return p;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Creates an empty team logo that uses the other set of pictures. */
extern "C" void *TeamLogo_CreateOtherIn(void *arg0) {
    Fn23CDBCObj *p = (Fn23CDBCObj *)Memory_NewInHeap(0x210, 1);
    if (p != 0) {
        p = (Fn23CDBCObj *)TeamLogo_Create(p, arg0, 1);
    }
    if (p != 0) {
        if (TeamLogo_Init(p) == 0) {
            if (p != 0) {
                p->vf08(1);
            }
            return 0;
        }
        p->vf20(arg0, -1);
    }
    return p;
}

#pragma cplusplus reset
#pragma dont_inline on
/* Creates the logo of a team with the other set of pictures. */
void *TeamLogo_CreateOtherFor(void *arg0, s32 arg1, s32 arg2) {
    void *p = TeamLogo_CreateOtherIn(arg0);
    if (p != 0) {
        TeamLogo_SetTeamAndKind(p, arg1, arg2);
    }
    return p;
}
#pragma dont_inline reset

const s32 lbl_1_rodata_1FF50[12] = {
    0x400080a0, 0x400080e0, 0x40008120, 0x40008160, 0x400081a0, 0x400081e0, 0x40008220, 0x40008260, 0x400082a0,
    0x400082e0, 0x40008320, 0x40008360
};
extern f32 lbl_1_data_617A0[4];
extern f32 lbl_1_data_617B0[4];
extern f32 lbl_1_data_617C0[4];
s32 lbl_1_data_617D0[4] = { 0, 0x40004560, 0x40000040, 0 };
void *lbl_1_data_61848[18] = {
    0, 0, (void *)LogoText_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Text_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)fn_1_1B7688,
    (void *)LogoText_SetText, (void *)LogoText_Init
};
u32 lbl_1_bss_E9C0[4];
u32 lbl_1_bss_E9B0[4];
u32 lbl_1_bss_E9A0[4];
void * lbl_1_bss_E970[12];

extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_StartClip(void);
void *lbl_1_data_617E0[26] = {
    0, 0, (void *)TeamCell_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_23C444,
    (void *)fn_1_23C44C, (void *)TeamCell_SetTeam, (void *)TeamCell_SetTeamAndColor, (void *)fn_1_23C5D8,
    (void *)TeamCell_ShowMark, (void *)TeamCell_IsMarked, (void *)TeamCell_ShowBackground, (void *)TeamCell_Build,
    (void *)fn_1_23C5D0, (void *)TeamCell_SetColor
};
