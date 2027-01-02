/* PieceTextures, TextureSwap and TextureHook. Code from 0x158E04 to 0x159878 of ovl_main. */
#include "common.h"
#include "game/types.h"
#include "engine/memory.h"
#include "game/model/uniform_painter.h"
#include "game/model/model.h"

#pragma cplusplus on
typedef void (SeqOwner159::*SeqOwnerFn159)();
typedef struct SeqStep159 { SeqOwnerFn159 fn; s32 unkC; } SeqStep159;
static inline void SeqStep159_call(SeqOwner159 *self, SeqStep159 *step) { (self->*(step->fn))(); }
typedef struct PieceTextures {
    /* 0000 */ void *unk0;
    /* 0004 */ void * *unk4;
    /* 0008 */ u8 *unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ s32 unk10;
    /* 0014 */ s32 unk14;
    /* 0018 */ s32 unk18;
} PieceTextures;
#pragma cplusplus reset
extern void *lbl_1_data_25910[];
extern void *lbl_1_data_258F8[];
extern void* PieceTextures_Destroy(void*, s32);
/* Prepares what gives a piece of a character its pictures and colours when it is drawn. */
void PieceTextures_Create(void *arg0) {
    extern void *lbl_1_data_258E0[];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    ((PieceTextures *)arg0)->unkC = 0;
    ((PieceTextures *)arg0)->unk8 = ((u8 *)lbl_1_data_258E0);
    ((PieceTextures *)arg0)->unk10 = -1;
    ((PieceTextures *)arg0)->unk14 = 0;
    ((PieceTextures *)arg0)->unk18 = 0;
}

/* Takes away what gives a piece its pictures, letting go of the piece's texture set first. */
void *PieceTextures_Delete(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(intptr_t, void *);
    s32 value;
    void **prev;
    void *next;
    if ((s32)arg0 != 0) {
        value = ((PieceTextures *)arg0)->unkC;
        ((PieceTextures *)arg0)->unk8 = ((u8 *)lbl_1_data_258F8);
        if (value != 0) {
            TextureSet_RemoveHook(value, arg0);
        }
        if ((s32)arg0 != 0) {
            prev = ((PieceTextures *)arg0)->unk4;
            next = ((PieceTextures *)arg0)->unk0;
            ((PieceTextures *)arg0)->unk8 = ((u8 *)lbl_1_data_25910);
            ((PieceTextures *)arg0)->unk4 = NULL;
            ((PieceTextures *)arg0)->unk0 = NULL;
            if ((s32)prev != 0) {
                *prev = next;
            }
            if ((s32)next != 0) {
                M2C_FIELD(next, void ***, 4) = prev;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Takes away what gives a piece of a character its pictures and colours. */
void *PieceTextures_Destroy(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(intptr_t, void *);
    s32 value;
    void *next;
    void **prev;
    if (arg0 != NULL) {
        if ((s32)arg0 != 0) {
            value = ((PieceTextures *)arg0)->unkC;
            ((PieceTextures *)arg0)->unk8 = ((u8 *)lbl_1_data_258F8);
            if (value != 0) { TextureSet_RemoveHook(value, arg0); }
            if ((s32)arg0 != 0) {
                prev = ((PieceTextures *)arg0)->unk4;
                next = ((PieceTextures *)arg0)->unk0;
                ((PieceTextures *)arg0)->unk8 = ((u8 *)lbl_1_data_25910);
                ((PieceTextures *)arg0)->unk4 = NULL;
                ((PieceTextures *)arg0)->unk0 = NULL;
                if ((s32)prev != 0) { *prev = next; }
                if ((s32)next != 0) { M2C_FIELD(next, void ***, 4) = prev; }
            }
        }
        if (arg1 > 0) { Memory_Delete(arg0); }
    }
    return arg0;
}

/* One texture slot of the tables PieceTextures_Apply fills in. */
/* The look of a character (character + 0x44): the handle (+C) of each picture or palette slot, 0x10 bytes apart; 0 when
   it has none. */
/* Texture handles of a model, 0x10 bytes apart; 0 when the model has none. */
typedef struct TexSource158FB4 {
    u8 pad0[0xC4];
    s32 lifeBodyPalette;
    u8 padC8[0x70];
    s32 wristband1Palette; s32 pad13C[3];
    s32 wristband2Palette; s32 pad14C[3];
    s32 glovePalette; s32 pad15C[3];
    s32 gearPalette; s32 pad16C[3];
    s32 facePicture; s32 pad17C[3];
    s32 facePalette; s32 pad18C[3];
    s32 hairPicture; s32 pad19C[3];
    s32 hairPalette; s32 pad1AC[3];
    s32 beardPicture; s32 pad1BC[3];
    s32 beardPalette; s32 pad1CC[3];
    s32 glassesPalette; s32 pad1DC[3];
    s32 rightEarringPalette; s32 pad1EC[3];
    s32 leftEarringPalette;
} TexSource158FB4;
typedef struct TexBinder158FB4 {
    u8 pad0[0x10];
    s32 kind;
    void *painter;
    TexSource158FB4 *source;
} TexBinder158FB4;
extern void UniformPainter_PaintShirt(void *, void *, void *, void *);
extern void UniformPainter_PaintCap(void *, void *, void *, void *);
extern void UniformPainter_UseShirtPicture(void *, void *, void *, void *);
extern void fn_1_157384(void *, s32, s32, s32);
extern void fn_1_157A58(void *, s32, s32, s32);
/* Tells which kind of piece it is, which painter it uses and whose look it follows. */
int PieceTextures_Init(u8 *arg0, int arg1, int arg2, int arg3) {
    *(int *)((u8 *)&((PieceTextures *)arg0)->unk10) = arg1;
    *(int *)((u8 *)&((PieceTextures *)arg0)->unk14) = arg2;
    *(int *)((u8 *)&((PieceTextures *)arg0)->unk18) = arg3;
    return 1;
}

/* Just before a piece is drawn, gives it the pictures and colours chosen for that person, and paints shirt and
   cap. */
void PieceTextures_Apply(TexBinder158FB4 *arg0, TexSlot158FB4 *arg1, TexSlot158FB4 *arg2) {
    s32 tex;
    switch (arg0->kind) {
    case 0:
        if (arg2 != NULL) {
            if (arg0->source->lifeBodyPalette != 0 && Look_GetBodyLifePlace(arg0->source) >= 0) {
                arg2[Look_GetBodyLifePlace(arg0->source)].tex = arg0->source->lifeBodyPalette;
            }
            if (arg0->source->wristband1Palette != 0 && Look_GetWristband1Place(arg0->source) >= 0) {
                arg2[Look_GetWristband1Place(arg0->source)].tex = arg0->source->wristband1Palette;
            }
            if (arg0->source->wristband2Palette != 0 && Look_GetWristband2Place(arg0->source) >= 0) {
                arg2[Look_GetWristband2Place(arg0->source)].tex = arg0->source->wristband2Palette;
            }
        }
        break;
    case 1:
        if (arg1 != NULL) {
            if (arg0->source->facePicture != 0 && Look_GetFacePlace(arg0->source) >= 0) {
                arg1[Look_GetFacePlace(arg0->source)].tex = arg0->source->facePicture;
            }
        }
        if (arg2 != NULL) {
            if (arg0->source->facePalette != 0 && Look_GetFacePlace(arg0->source) >= 0) {
                arg2[Look_GetFacePlace(arg0->source)].tex = arg0->source->facePalette;
            }
            if (arg0->source->gearPalette != 0 && Look_GetHeadGearPlace(arg0->source) >= 0) {
                arg2[Look_GetHeadGearPlace(arg0->source)].tex = arg0->source->gearPalette;
            }
        }
        break;
    case 2:
        if (arg1 != NULL) {
            if (arg0->source->facePicture != 0 && Look_GetSpecialFacePlace(arg0->source) >= 0) {
                arg1[Look_GetSpecialFacePlace(arg0->source)].tex = arg0->source->facePicture;
            }
        }
        if (arg2 != NULL) {
            if (arg0->source->facePalette != 0 && Look_GetSpecialFacePlace(arg0->source) >= 0) {
                arg2[Look_GetSpecialFacePlace(arg0->source)].tex = arg0->source->facePalette;
            }
        }
        break;
    case 4:
        if (arg2 != NULL) {
            if (arg0->source->gearPalette != 0 && Look_GetMaskGearPlace(arg0->source) >= 0) {
                arg2[Look_GetMaskGearPlace(arg0->source)].tex = arg0->source->gearPalette;
            }
        }
        break;
    case 5:
        if (arg1 != NULL) {
            if (arg0->source->facePicture != 0 && Look_GetRightSkinPlace(arg0->source) >= 0) {
                arg1[Look_GetRightSkinPlace(arg0->source)].tex = arg0->source->facePicture;
            }
        }
        if (arg2 != NULL) {
            if (arg0->source->glovePalette != 0 && Look_GetRightGlovePlace(arg0->source) >= 0) {
                arg2[Look_GetRightGlovePlace(arg0->source)].tex = arg0->source->glovePalette;
            }
            if (arg0->source->facePalette != 0 && Look_GetRightSkinPlace(arg0->source) >= 0) {
                arg2[Look_GetRightSkinPlace(arg0->source)].tex = arg0->source->facePalette;
            }
        }
        break;
    case 6:
        if (arg1 != NULL) {
            if (arg0->source->facePicture != 0 && Look_GetLeftSkinPlace(arg0->source) >= 0) {
                arg1[Look_GetLeftSkinPlace(arg0->source)].tex = arg0->source->facePicture;
            }
        }
        if (arg2 != NULL) {
            if (arg0->source->glovePalette != 0 && Look_GetLeftGlovePlace(arg0->source) >= 0) {
                arg2[Look_GetLeftGlovePlace(arg0->source)].tex = arg0->source->glovePalette;
            }
            if (arg0->source->facePalette != 0 && Look_GetLeftSkinPlace(arg0->source) >= 0) {
                arg2[Look_GetLeftSkinPlace(arg0->source)].tex = arg0->source->facePalette;
            }
        }
        break;
    case 9:
        if (arg2 != NULL) {
            if (arg0->source->gearPalette != 0 && Look_GetChestGearPlace(arg0->source) >= 0) {
                arg2[Look_GetChestGearPlace(arg0->source)].tex = arg0->source->gearPalette;
            }
        }
        break;
    case 10:
        if (arg1 != NULL) {
            tex = arg0->source->hairPicture;
            if (tex != 0) {
                arg1[Look_GetHairPlace(arg0->source)].tex = tex;
            }
        }
        if (arg2 != NULL) {
            tex = arg0->source->hairPalette;
            if (tex != 0) {
                arg2[Look_GetHairPlace(arg0->source)].tex = tex;
            }
        }
        break;
    case 11:
        if (arg1 != NULL) {
            tex = arg0->source->beardPicture;
            if (tex != 0) {
                arg1[Look_GetBeardPlace(arg0->source)].tex = tex;
            }
        }
        if (arg2 != NULL) {
            if (arg0->source->hairPalette != 0) {
                arg2[Look_GetBeardPlace(arg0->source)].tex = arg0->source->beardPalette;
            }
        }
        break;
    case 12:
        if (arg2 != NULL) {
            if (arg0->source->glassesPalette != 0 && Look_GetGlassesPlace(arg0->source) >= 0) {
                arg2[Look_GetGlassesPlace(arg0->source)].tex = arg0->source->glassesPalette;
            }
        }
        break;
    case 13:
        if (arg2 != NULL) {
            if (arg0->source->rightEarringPalette != 0 && Look_GetRightEarringPlace(arg0->source) >= 0) {
                arg2[Look_GetRightEarringPlace(arg0->source)].tex = arg0->source->rightEarringPalette;
            }
        }
        break;
    case 14:
        if (arg2 != NULL) {
            if (arg0->source->leftEarringPalette != 0 && Look_GetLeftEarringPlace(arg0->source) >= 0) {
                arg2[Look_GetLeftEarringPlace(arg0->source)].tex = arg0->source->leftEarringPalette;
            }
        }
        break;
    }
    if (arg0->painter != NULL) {
        switch (arg0->kind) {
        case 0:
            UniformPainter_PaintShirt(arg0->painter, arg1, arg2, arg0->source);
            break;
        case 1:
            UniformPainter_PaintCap(arg0->painter, arg1, arg2, arg0->source);
            break;
        case 7:
            UniformPainter_UseShirtPicture(arg0->painter, arg1, arg2, arg0->source);
            break;
        case 8:
            UniformPainter_UseShirtPicture(arg0->painter, arg1, arg2, arg0->source);
            break;
        }
    }
}

/* After a piece is drawn, lets the painter know which pictures it used. */
void PieceTextures_AfterDraw(s32 *arg0, s32 arg1, s32 arg2) {
    void *p = (void *)arg0[5];
    if (p == NULL) return;
    switch (arg0[4]) {
    case 0: fn_1_157384(p, arg1, arg2, arg0[6]); break;
    case 1: fn_1_157A58(p, arg1, arg2, arg0[6]); break;
    case 7: UniformCanvas_SetTarget(p, arg1, arg2, arg0[6]); break;
    case 8: UniformCanvas_SetTarget(p, arg1, arg2, arg0[6]); break;
    }
}

void fn_1_1595C8(void) {
}

void fn_1_1595CC(void) {
}

void fn_1_1595D0(void) {}

typedef struct TextureHook {
    /* 0000 */ void *unk0;
    /* 0004 */ void * *unk4;
    /* 0008 */ u8 *unk8;
} TextureHook;
/* Takes an object that changes pictures at drawing time out of the list it was in. */
void *TextureHook_Destroy(void *arg0, s32 arg1) {
    void *next;
    void **prev;
    if ((s32)arg0 != 0) {
        prev = ((TextureHook *)arg0)->unk4;
        next = ((TextureHook *)arg0)->unk0;
        ((TextureHook *)arg0)->unk8 = ((u8 *)lbl_1_data_25910);
        ((TextureHook *)arg0)->unk4 = NULL;
        ((TextureHook *)arg0)->unk0 = NULL;
        if ((s32)prev != 0) {
            *prev = next;
        }
        if ((s32)next != 0) {
            M2C_FIELD(next, void ***, 4) = prev;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct TextureSwap {
    /* 0000 */ void *unk0;
    /* 0004 */ void * *unk4;
    /* 0008 */ u8 *unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ s32 unk10;
    /* 0014 */ s32 unk14;
    /* 0018 */ s32 unk18;
    /* 001C */ s32 unk1C;
} TextureSwap;
extern void TextureSwap_Create(void *);
/* Prepares a change of pictures and colours for a simple object, such as the bat. */
void TextureSwap_Create(void *arg0) {
    extern void *lbl_1_data_25920[];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    ((TextureSwap *)arg0)->unkC = 0;
    ((TextureSwap *)arg0)->unk8 = ((u8 *)lbl_1_data_25920);
    ((TextureSwap *)arg0)->unk10 = 0;
    ((TextureSwap *)arg0)->unk14 = 0;
    ((TextureSwap *)arg0)->unk18 = 0;
    ((TextureSwap *)arg0)->unk1C = 0;
}

extern void* TextureSwap_Destroy(void*, s32);
/* Takes away the change of pictures and colours of a simple object. */
void *TextureSwap_Destroy(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(intptr_t, void *);
    s32 value;
    void *next;
    void **prev;
    if (arg0 != NULL) {
        if ((s32)arg0 != 0) {
            value = ((TextureSwap *)arg0)->unkC;
            ((TextureSwap *)arg0)->unk8 = ((u8 *)lbl_1_data_258F8);
            if (value != 0) { TextureSet_RemoveHook(value, arg0); }
            if ((s32)arg0 != 0) {
                prev = ((TextureSwap *)arg0)->unk4;
                next = ((TextureSwap *)arg0)->unk0;
                ((TextureSwap *)arg0)->unk8 = ((u8 *)lbl_1_data_25910);
                ((TextureSwap *)arg0)->unk4 = NULL;
                ((TextureSwap *)arg0)->unk0 = NULL;
                if ((s32)prev != 0) { *prev = next; }
                if ((s32)next != 0) { M2C_FIELD(next, void ***, 4) = prev; }
            }
        }
        if (arg1 > 0) { Memory_Delete(arg0); }
    }
    return arg0;
}

/* Gives the pictures a simple object has to use. */
void TextureSwap_SetPictures(void *arg0, void *arg1_, s32 arg2) {
    s32 arg1 = (s32)arg1_;
    ((TextureSwap *)arg0)->unk10 = arg1;
    ((TextureSwap *)arg0)->unk14 = arg2;
}

/* Gives the palettes a simple object has to use, such as the colour of the bat. */
void TextureSwap_SetPalettes(void *arg0, s32 arg1, s32 arg2) {
    ((TextureSwap *)arg0)->unk18 = arg1;
    ((TextureSwap *)arg0)->unk1C = arg2;
}

#pragma function_align 4
/* Just before the object is drawn, changes its pictures and palettes for the chosen ones. */
void TextureSwap_Apply(u8 *arg0, u32 *arg1, u32 *arg2) {
    u32 n;
    u32 *src;
    src = *(u32 **)((u8 *)&((TextureSwap *)arg0)->unk10);
    if (src != 0) {
        for (n = ((u32)((TextureSwap *)arg0)->unk14); n != 0; n--) {
            *arg1 = *src++;
            arg1 += 2;
        }
    }
    src = *(u32 **)((u8 *)&((TextureSwap *)arg0)->unk18);
    if (src != 0) {
        for (n = ((u32)((TextureSwap *)arg0)->unk1C); n != 0; n--) {
            *arg2 = *src++;
            arg2 += 2;
        }
    }
}
#pragma function_align reset
void fn_1_159874(void) {}

void *lbl_1_data_258E0[6] = {
    0, 0, (void *)PieceTextures_Destroy, (void *)PieceTextures_Apply, (void *)PieceTextures_AfterDraw,
    (void *)fn_1_1595C8
};
void *lbl_1_data_258F8[6] = {
    0, 0, (void *)PieceTextures_Delete, (void *)fn_1_1595D0, (void *)fn_1_1595CC, (void *)fn_1_1595C8
};
void *lbl_1_data_25910[4] = { 0, 0, (void *)TextureHook_Destroy, 0 };
void *lbl_1_data_25920[6] = {
    0, 0, (void *)TextureSwap_Destroy, (void *)TextureSwap_Apply, (void *)fn_1_159874, (void *)fn_1_1595C8
};
