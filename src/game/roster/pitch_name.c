/* PitchCount and PitchName. Code from 0x89124 to 0x89F2C of ovl_main. */
#include "common.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "engine/file/surf.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/ui/number_text.h"
#include "engine/math/math.h"
#include "game/screen.h"
#include "game/system/mode_checks_and_memory.h"

/* Pitch Count: 0x160 bytes. */
typedef struct PitchCount {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ void *unk38;
    /* 003C */ u8 pad3C[0x4];
    /* 0040 */ u8 obj40[0x100];
    /* 0140 */ void *unk140;
    /* 0144 */ void *unk144;
    /* 0148 */ void *unk148;
    /* 14C */ f32 unk14C;
    u8 pad150[0x4];
    /* 154 */ f32 unk154;
    u8 pad158[0x8];
} PitchCount;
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
extern void *Surf_Create(s32, void *, s32, void *, s32);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
extern const f32 lbl_1_rodata_51D8[];
extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *lbl_1_data_9420[];
extern MatchState *gMatch;
void PitchChart_AttachTo(void *, void *);
void PitchCount_Build(void *, void *);
void PitchCount_Show(void *, s32);
void *PitchCount_Create(void *);
extern void *lbl_1_data_9430[];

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
/* follows the pitch the player has chosen: big icon, flash and level */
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
    *(void **)(obj + 4) = FileData_LoadTexture(FILE_env_game, 0x40000020);
    *(void **)(obj + 8) = FileData_LoadTexture(FILE_env_game, 0x40004060);
    *(void **)(obj + 0xC) = FileData_LoadPalette(FILE_env_game, 0x400060C0);
    *(u8 **)(obj + 0x10) = (u8 *)Surf_Create(2, obj + 4, 1, obj + 0xC, 0x12);
    Screen_AttachNode(obj + 0x20, (void *)arg0);
    Picture_SetAutoPos(obj + 0x20, 0);
    Picture_SetData(obj + 0x20, *(u8 **)(obj + 0x10) + 0x1C);
    ((VObjB8094Cls *)(obj + 0x20))->vf10(0);
    return obj;
}
#pragma cplusplus reset

typedef struct PitchName {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0xC];
    /* 0020 */ u8 obj20[0x40];
    /* 0060 */ f32 unk60;
    /* 0064 */ f32 unk64;
    /* 0068 */ u8 pad68[0xB8];
    /* 0120 */ f32 unk120;
    /* 0124 */ f32 unk124;
    /* 0128 */ s16 unk128;
    /* 012A */ s16 unk12A;
    /* 012C */ s32 unk12C;
    /* 0130 */ u8 unk130;
    /* 0131 */ u8 pad131[0x1];
    /* 0132 */ u16 unk132;
} PitchName;
#pragma cplusplus on
/* Frees the label with the name of the pitch. */
extern "C" void *PitchName_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = ((VCallObj89274 *)((PitchName *)arg0)->unk10);
        ((PitchName *)arg0)->vtable = ((u8 *)lbl_1_data_9420);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((PitchName *)arg0)->unk10 = 0;
        }
        Picture_Destroy(((PitchName *)arg0)->obj20, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
extern void Surf_SetQuad(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
#pragma inline_depth(smart)
/* one letter of the uniform font: which sheet, column and row it is on, and how much narrower than a cell */
/* a name written letter by letter over an optional line */
extern void Surf_SetQuadCount(void *, s32);
extern void Surf_SetQuadX(void *, s32, s32, s16);
extern void Surf_SetQuadY(void *, s32, s16, s16);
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
    if (*(s8 *)(*(u8 **)(gMatch->teams[1] + 0x890) + 0xF) != 1 && gMatch->unk21 == 0) {
        if (((s32)((AtBatState *)gAtBat)->pitcherHeld) & 0xF800) {
            return;
        }
    }
    pitch = gAtBat[0x37711];
    if (gAtBat[0x37732] != 0) {
        name = s_defaultName_8930C;
    } else if ((u8)pitch == 0x1C || (u8)pitch == 0x1A) {
        name = (s8 *)(*(u8 **)(*(u8 **)&((u8 *)gMatch) + 0x19FA0) + 0xB5);
    } else if ((u8)pitch == 1 || (u8)pitch == 0x1B) {
        if (*(s8 *)Text_GetLanguage() == 0) {
            name = (s8 *)fn_1_295A28(1);
        } else {
            name = (s8 *)fn_1_295A28(0x1B);
        }
    } else {
        u8 known = pitch;
        if (known > 0x19) {
            known = 1;
        }
        name = (s8 *)fn_1_295A28((u8)known);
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

void PitchCount_Build(void *, void *);
void PitchCount_Show(void *, s32);
void *PitchCount_Create(void *arg0);
/* Centres the name of the pitch at a place of the screen. */
void PitchName_SetPos(u8 *arg0, f32 arg1, f32 arg2) {
    f32 offset;
    ((PitchName *)arg0)->unk120 = arg1;
    ((PitchName *)arg0)->unk124 = arg2;
    offset = 0.5f * (f32)((PitchName *)arg0)->unk132;
    ((PitchName *)arg0)->unk60 = ((PitchName *)arg0)->unk120 - offset;
    ((PitchName *)arg0)->unk64 = ((PitchName *)arg0)->unk124;
}

#pragma cplusplus on
#pragma dont_inline on
/* Shows or hides the name of the pitch. */
extern "C" void PitchName_SetVisible(void *arg0, int arg1) {
    ((VCallObj96324 *)(((PitchName *)arg0)->obj20))->vf10();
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
    f[0] = (u32)((u8 *)lbl_1_data_9430); f[0xE] = 0; Picture_Create(((PitchCount *)arg0)->obj40);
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
        ((PitchCount *)self)->vtable = ((u8 *)lbl_1_data_9430);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            obj = *(VCallObj89274 **)(self + off + OFFSET_OF(PitchCount, unk140));
            if (obj != 0) {
                if (obj != 0) {
                    if (obj != 0) {
                        obj->vf08(1);
                    }
                    *(void * *)((u8 *)&((PitchCount *)self)->vtable + (u32)off + OFFSET_OF(PitchCount, unk140)) = 0;
                }
            }
        }
        obj = ((VCallObj89274 *)((PitchCount *)self)->unk38);
        if (obj != 0) {
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                ((PitchCount *)self)->unk38 = 0;
            }
        }
        Picture_Destroy(((PitchCount *)self)->obj40, -1);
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
        Pane_SetX(((PitchCount *)arg0)->obj40, ((PitchCount *)arg0)->unk14C);
        Pane_SetY((u8 *)&((PitchCount *)arg0)->vtable + OFFSET_OF(PitchCount, obj40), ((PitchCount *)arg0)->unk154);
    } else {
        Pane_SetX(((PitchCount *)arg0)->obj40, *(f32 *)((u8 *)&((PitchCount *)arg0)->unk14C + gMatch->leftBatter * 4));
        Pane_SetY((u8 *)&((PitchCount *)arg0)->vtable + OFFSET_OF(PitchCount, obj40), *(f32 *)((u8 *)&((PitchCount *)arg0)->unk154 + gMatch->leftBatter * 4));
    }
}

#pragma cplusplus on
/* Shows the pitches thrown, strikes and balls apart, or hides the panel. */
extern "C" void PitchCount_Show(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    ((VCallObj96324 *)(((PitchCount *)self)->obj40))->vf10();
    if (arg1 != 0) {
        {
            u32 v = *(u16 *)(gMatch->fielder[0].record + 4);
            NumberText_SetValue(((PitchCount *)self)->unk140, v > 999 ? 999 : v, 1, 0);
        }
        {
            u8 *p = gMatch->fielder[0].record;
            u32 v = *(u16 *)(p + 4) >= *(u16 *)(p + 6) ? (u32)(*(u16 *)(p + 4) - *(u16 *)(p + 6)) : (u32)*(u16 *)(p + 4);
            NumberText_SetValue(((PitchCount *)self)->unk144, v > 999 ? 999 : v, 1, 0);
        }
        {
            u32 v = *(u16 *)(gMatch->fielder[0].record + 6);
            NumberText_SetValue(((PitchCount *)self)->unk148, v > 999 ? 999 : v, 1, 0);
        }
    }
}
#pragma cplusplus reset
extern void Math_SetFourOnes(f32 *arg0);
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
    S89B80 * self = (S89B80 *)self_;
    s32 arg1 = (s32)arg1_;
    f32 c[4] __attribute__((aligned(16)));
    s16 *v;
    if (Match_IsPracticeMode() || SuccessMatch_IsSpecialNow() || Match_IsHomeRunMode()) return;
    if (*(s32 *)(((u8 *)gMatch) + 0x19FAC) == 0) return;
    Math_SetFourOnes(c);
    self->res = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->res, FILE_env_game, 0x4000A3A0);
    SurfBuilder_AddFromFile(self->res, FILE_env_game, 0x40009E90);
    SurfBuilder_AddFromFileAtPlace(self->res, FILE_env_game, 0x40009FB0, FILE_env_game, 0x400065F4);
    SurfBuilder_AddFromFileAtPlace(self->res, FILE_env_game, 0x40009F20, FILE_env_game, 0x400065FC);
    SurfBuilder_AddFromFileAtPlace(self->res, FILE_env_game, 0x40009F68, FILE_env_game, 0x400065F8);
    SurfBuilder_AddFromFileAtPlace(self->res, FILE_env_game, 0x40009ED8, FILE_env_game, 0x40006600);
    Screen_AttachNode(self->obj, (void *)arg1);
    Picture_SetData(self->obj, SurfBuilder_Build(self->res, 1));
    v = Layout_GetPlace(FILE_env_game, 0x40006604);
    self->x[0] = v[0];
    self->y[0] = v[1];
    v = Layout_GetPlace(FILE_env_game, 0x40006608);
    self->x[1] = v[0];
    self->y[1] = v[1];
    Pane_SetX(self->obj, self->x[gMatch->leftBatter]);
    Pane_SetY(self->obj, self->y[gMatch->leftBatter]);
    self->p140 = NumberText_Create(self->obj, 2, 3);
    Pane_SetRoot(self->p140, 0);
    ((s32 (*)())NumberText_SetAlign)(self->p140, 1);
    v = Layout_GetPlace(FILE_env_game, 0x400065E8);
    Pane_SetPosXY(self->p140, v[0], v[1]);
    self->p144 = NumberText_Create(self->obj, 2, 3);
    Pane_SetRoot(self->p144, 0);
    ((s32 (*)())NumberText_SetAlign)(self->p144, 1);
    Color_SetFromInts(c, 0xF2, 0xEE, 0x57, 0x80);
    Node_SetColor(self->p144, c);
    ((s32 (*)())Text_GetLanguage)();
    v = Layout_GetPlace(FILE_env_game, 0x400065F0);
    Pane_SetPosXY(self->p144, v[0], v[1]);
    self->p148 = NumberText_Create(self->obj, 2, 3);
    Pane_SetRoot(self->p148, 0);
    ((s32 (*)())NumberText_SetAlign)(self->p148, 1);
    Color_SetFromInts(c, 0x69, 0xF4, 0xF8, 0x80);
    Node_SetColor(self->p148, c);
    ((s32 (*)())Text_GetLanguage)();
    v = Layout_GetPlace(FILE_env_game, 0x400065EC);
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
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
#pragma cplusplus reset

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
