/* Functions from 0x00158E04 to 0x00166398 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct { char pad[0x194]; int arr[3]; int idx; } Fn15B400S;
typedef struct { char pad[0x180]; short s; char pad2[0x12]; int arr[3]; int idx; } Fn15B81CS;

typedef struct { char pad[0x18c]; u16 s; char pad2[6]; int arr[3]; int idx; } Fn15C04CS;
extern s32 MiiSlot_IsReady(void);
extern s32 MiiSlot_IsEmpty(s32);
extern void MiiTeams_AddMii(void *, s32);
extern void *Mii_GetManager(void);
extern s32 Mii_IsInConsole(void *, u16);
extern u16 fn_1_DBBC0(void *);
extern s32 Mii_GetSlot(void *, s32);

typedef struct { s32 a, b, c; } V3_159DC8;
typedef struct { V3_159DC8 v; s32 pad; V3_159DC8 w; s32 pad2[7]; } Pair_159DC8;
extern s8 lbl_1_bss_8A84;
extern V3_159DC8 lbl_1_data_25938;
extern V3_159DC8 lbl_1_data_25944;
extern Pair_159DC8 lbl_1_data_25958;
typedef struct { u8 pad0[0x190]; s32 unk190; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk159DC8;
#pragma cplusplus on
class SeqOwner159 { public: u8 pad0; };
typedef void (SeqOwner159::*SeqOwnerFn159)();
typedef struct SeqStep159 { SeqOwnerFn159 fn; s32 unkC; } SeqStep159;
static inline void SeqStep159_call(void *owner, SeqStep159 *step) { (((SeqOwner159 *)owner)->*(step->fn))(); }
#pragma cplusplus reset
extern void *lbl_1_data_25910[];
extern void *lbl_1_data_258F8[];
extern void* PieceTextures_Destroy(void*, s32);
extern void Memory_Delete(void*);
/* Prepares what gives a piece of a character its pictures and colours when it is drawn. */
void PieceTextures_Create(void *arg0) {
    extern void *lbl_1_data_258E0[];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_1_data_258E0);
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

/* Takes away what gives a piece its pictures, letting go of the piece's texture set first. */
void *PieceTextures_Delete(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(s32, void *);
    s32 value;
    void **prev;
    void *next;
    if ((s32)arg0 != 0) {
        value = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_1_data_258F8);
        if (value != 0) {
            TextureSet_RemoveHook(value, arg0);
        }
        if ((s32)arg0 != 0) {
            prev = M2C_FIELD(arg0, void ***, 4);
            next = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_1_data_25910);
            M2C_FIELD(arg0, void ***, 4) = NULL;
            M2C_FIELD(arg0, void **, 0) = NULL;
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
    void TextureSet_RemoveHook(s32, void *);
    s32 value;
    void *next;
    void **prev;
    if (arg0 != NULL) {
        if ((s32)arg0 != 0) {
            value = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_1_data_258F8);
            if (value != 0) { TextureSet_RemoveHook(value, arg0); }
            if ((s32)arg0 != 0) {
                prev = M2C_FIELD(arg0, void ***, 4);
                next = M2C_FIELD(arg0, void **, 0);
                M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_1_data_25910);
                M2C_FIELD(arg0, void ***, 4) = NULL;
                M2C_FIELD(arg0, void **, 0) = NULL;
                if ((s32)prev != 0) { *prev = next; }
                if ((s32)next != 0) { M2C_FIELD(next, void ***, 4) = prev; }
            }
        }
        if (arg1 > 0) { Memory_Delete(arg0); }
    }
    return arg0;
}

/* One texture slot of the tables PieceTextures_Apply fills in. */
typedef struct TexSlot158FB4 { s32 tex; s32 unk4; } TexSlot158FB4;
/* The look of a character (character + 0x44): the handle (+C) of each picture or palette slot, 0x10 bytes apart; 0 when
   it has none. */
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
extern s32 Look_GetBodyLifePlace(TexSource158FB4 *);
extern s32 Look_GetWristband1Place(TexSource158FB4 *);
extern s32 Look_GetWristband2Place(TexSource158FB4 *);
extern s32 Look_GetRightGlovePlace(TexSource158FB4 *);
extern s32 Look_GetLeftGlovePlace(TexSource158FB4 *);
extern s32 Look_GetHeadGearPlace(TexSource158FB4 *);
extern s32 Look_GetMaskGearPlace(TexSource158FB4 *);
extern s32 Look_GetChestGearPlace(TexSource158FB4 *);
extern s32 Look_GetFacePlace(TexSource158FB4 *);
extern s32 Look_GetSpecialFacePlace(TexSource158FB4 *);
extern s32 Look_GetRightSkinPlace(TexSource158FB4 *);
extern s32 Look_GetLeftSkinPlace(TexSource158FB4 *);
extern s32 Look_GetHairPlace(TexSource158FB4 *);
extern s32 Look_GetBeardPlace(TexSource158FB4 *);
extern s32 Look_GetGlassesPlace(TexSource158FB4 *);
extern s32 Look_GetRightEarringPlace(TexSource158FB4 *);
extern s32 Look_GetLeftEarringPlace(TexSource158FB4 *);
extern void UniformPainter_PaintShirt(void *, TexSlot158FB4 *, TexSlot158FB4 *, TexSource158FB4 *);
extern void UniformPainter_PaintCap(void *, TexSlot158FB4 *, TexSlot158FB4 *, TexSource158FB4 *);
extern void UniformPainter_UseShirtPicture(void *, TexSlot158FB4 *, TexSlot158FB4 *, TexSource158FB4 *);
extern void fn_1_157384(void *, s32, s32, s32);
extern void fn_1_157A58(void *, s32, s32, s32);
extern void UniformCanvas_SetTarget(void *, s32, s32, s32);
/* Tells which kind of piece it is, which painter it uses and whose look it follows. */
int PieceTextures_Init(u8 *arg0, int arg1, int arg2, int arg3) {
    *(int *)(arg0 + 0x10) = arg1;
    *(int *)(arg0 + 0x14) = arg2;
    *(int *)(arg0 + 0x18) = arg3;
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

/* Takes an object that changes pictures at drawing time out of the list it was in. */
void *TextureHook_Destroy(void *arg0, s32 arg1) {
    void *next;
    void **prev;
    if ((s32)arg0 != 0) {
        prev = M2C_FIELD(arg0, void ***, 4);
        next = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_1_data_25910);
        M2C_FIELD(arg0, void ***, 4) = NULL;
        M2C_FIELD(arg0, void **, 0) = NULL;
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

extern void TextureSwap_Create(void *);
/* Prepares a change of pictures and colours for a simple object, such as the bat. */
void TextureSwap_Create(void *arg0) {
    extern void *lbl_1_data_25920[];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_1_data_25920);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

extern void* TextureSwap_Destroy(void*, s32);
/* Takes away the change of pictures and colours of a simple object. */
void *TextureSwap_Destroy(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(s32, void *);
    s32 value;
    void *next;
    void **prev;
    if (arg0 != NULL) {
        if ((s32)arg0 != 0) {
            value = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_1_data_258F8);
            if (value != 0) { TextureSet_RemoveHook(value, arg0); }
            if ((s32)arg0 != 0) {
                prev = M2C_FIELD(arg0, void ***, 4);
                next = M2C_FIELD(arg0, void **, 0);
                M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_1_data_25910);
                M2C_FIELD(arg0, void ***, 4) = NULL;
                M2C_FIELD(arg0, void **, 0) = NULL;
                if ((s32)prev != 0) { *prev = next; }
                if ((s32)next != 0) { M2C_FIELD(next, void ***, 4) = prev; }
            }
        }
        if (arg1 > 0) { Memory_Delete(arg0); }
    }
    return arg0;
}

/* Gives the pictures a simple object has to use. */
void TextureSwap_SetPictures(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
}

/* Gives the palettes a simple object has to use, such as the colour of the bat. */
void TextureSwap_SetPalettes(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
}

#pragma function_align 4
/* Just before the object is drawn, changes its pictures and palettes for the chosen ones. */
void TextureSwap_Apply(u8 *arg0, u32 *arg1, u32 *arg2) {
    u32 n;
    u32 *src;
    src = *(u32 **)(arg0 + 0x10);
    if (src != 0) {
        for (n = *(u32 *)(arg0 + 0x14); n != 0; n--) {
            *arg1 = *src++;
            arg1 += 2;
        }
    }
    src = *(u32 **)(arg0 + 0x18);
    if (src != 0) {
        for (n = *(u32 *)(arg0 + 0x1C); n != 0; n--) {
            *arg2 = *src++;
            arg2 += 2;
        }
    }
}
#pragma function_align reset
void fn_1_159874(void) {}

void* MiiTeams_GetBuilder(void);
extern void* gMiiTeamsBuilder[];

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
