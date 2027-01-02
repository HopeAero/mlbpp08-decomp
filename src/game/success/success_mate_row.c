/* SuccessMateRow, SuccessMate and SuccessPlayer. Code from 0x1F58C0 to 0x1F6D48 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/success/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/batting_order_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/ability_plate.h"
#include "game/practice/batting_practice_mode.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_sheet.h"
#include "game/ui/form_icon.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/picture_group.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"
#include "game/roster/player_code.h"
#include "game/screen.h"
#include "game/success/success_auto_boost.h"

typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void *Player_Destroy(void *, s32);
extern u8 Player_GetTrajectory(u8 *);
extern u8 Player_GetPower(void *);
extern u8 Player_GetRunSpeed(void *);
extern u8 Player_GetFielding(void *);
extern u8 Player_GetPitchSpeed(void *);
extern void *lbl_1_data_53358[];
extern void Player_Copy(void *);
extern void SuccessMateRow_Build(void *);
extern s32 SuccessMate_Create(s32);
extern void SuccessMateRow_Init(void *);
extern void *SuccessMate_Copy(u8 *, u8 *);
extern void *SuccessPlayer_Copy(void *, void *);
extern s32 SuccessMateRow_ListAbilities(void *, void *, s32 *, s32 *, s32, s32);
extern void AbilityPlate_Show(s32, s32, s32, s32, s32);

#include "item_data.h"
extern void SuccessMateRow_DrawAbilities(u8 *arg0, s32 arg1);
extern void SuccessMateRow_DrawBatting(void *, s32);
extern void SuccessMateRow_DrawPitching(void *, s32);
extern s32 sprintf(char *, const char *, ...);
extern s32 Pitch_KmhToMph(u8);
extern void Picture_LoadKeepTextures(void *, s32, s32);
extern void Player_SetMainPosition(void *, s32);
extern u16 SuccessMate_GetCharacter(u8 *arg0);
extern u8 SuccessMate_GetCondition(u8 *arg0);
extern void FormIcon_SetPlaying(void *, s32);
extern void *PlayerPlate_New(void *, s32);
extern void *FormIcon_New(void *, void *);
u32 lbl_1_data_53030[6] = {
    0x4000D694, 0x4000D694, 0x4000D694, 0x4000D6DC, 0x4000D6DC, 0x4000D6DC,
};
u32 lbl_1_data_53048[6] = {
    0x4000D694, 0x4000D6DC, 0x4000D724, 0x4000D694, 0x4000D6DC, 0x4000D694,
};
u32 lbl_1_data_53060[8] = {
    0x4000F29C, 0x4000F2E4, 0x4000F32C, 0x4000F374, 0x4000F3BC, 0x4000F404,
    0x4000F44C, 0x0,
};
u32 lbl_1_data_53080[4] = {
    0x4000F4DC, 0x4000F524, 0x4000F56C, 0x4000F5B4,
};
u32 lbl_1_data_53090[10] = {
    0x4000F618, 0x4000D76C, 0x4000D7B4, 0x4000D7FC, 0x4000D844, 0x4000D88C,
    0x4000D8D4, 0x4000D91C, 0x4000D964, 0x4000D9AC,
};
static struct { u8 kind; s32 id; u32 pic; } lbl_1_data_530B8[8] = {
    { 0x48, 0x2, 0x4000C6E8 }, { 0x48, 0x6, 0x4000C7A0 },
    { 0x48, 0x7, 0x4000C858 }, { 0x48, 0x8, 0x4000C910 },
    { 0x43, 0x9, 0x4001D560 }, { 0x43, 0xA, 0x4001D618 },
    { 0x43, 0x2, 0x4001D3F0 }, { 0x43, 0x6, 0x4001D4A8 },
};
u32 lbl_1_data_53118[12][2] = {
    0x4000C9C8, 0x4001D6D0, 0x4000CA80, 0x4001D788, 0x4000CB38, 0x4001D840,
    0x4000CD60, 0x4001DA68, 0x4000CBF0, 0x4001D8F8, 0x4000CCA8, 0x4001D9B0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
};
u32 lbl_1_data_53178[6] = {
    0x4000ED28, 0x4000ED8C, 0x4000EDF0, 0x4000EE54, 0x4000EEB8, 0x4000EF38,
};
u32 lbl_1_data_53190[6] = {
    0x4000EFB8, 0x4000F038, 0x4000F0B8, 0x4000F138, 0x4000F1B8, 0x4000F254,
};
u32 lbl_1_data_531A8[40] = {
    0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x7, 0x8, 0x12, 0x13, 0x14, 0x15,
    0x16, 0x17, 0x24, 0x19, 0x1A, 0x1B,
    0x1C, 0x1D, 0x1E, 0x20, 0x21, 0x22,
    0x23, 0x25, 0x28, 0x2C, 0x2D, 0x26,
    0x2B, 0x27, 0x31, 0x32, 0x33, 0x29,
    0x18, 0x1F, 0x0, 0x0,
};
u32 lbl_1_data_53248[32] = {
    0x46, 0x9, 0xA, 0xB, 0xC, 0xD,
    0xE, 0xF, 0x10, 0x11, 0x47, 0x34,
    0x35, 0x37, 0x3B, 0x3D, 0x3E, 0x3F,
    0x40, 0x41, 0x44, 0x45, 0x48, 0x49,
    0x36, 0x38, 0x39, 0x3A, 0x42, 0x43,
    0x3C, 0x0,
};
u32 *lbl_1_data_532C8[2] = {
    lbl_1_data_53248, lbl_1_data_531A8,
};
u32 lbl_1_data_532D0[26] = {
    0x4A, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F,
    0x50, 0x51, 0x52, 0x53, 0x54, 0x55,
    0x56, 0x57, 0x58, 0x2E, 0x2F, 0x30,
    0x2A, 0x59, 0x5A, 0x5B, 0x5C, 0x5F,
    0x60, 0x0,
};
s16 lbl_1_data_53338[4] = { 0x11B, 0x11B, 0x11B, -1 };
const u8 lbl_1_rodata_18508[6][2] = { { 1, 7 }, { 2, 8 }, { 3, 9 }, { 4, 10 }, { 5, 11 }, { 6, 12 } };
const u8 lbl_1_rodata_18514[6][2] = { { 1, 7 }, { 6, 12 }, { 5, 11 }, { 4, 10 }, { 3, 9 }, { 2, 8 } };

extern u8 Player_GetThrowingHand(void *);
extern s32 Ability_GetLetter(s32, u16);
extern void PositionBadge_SetPosition(void *, u8);
extern u32 SuccessMate_IsUsed(void *);
extern u8 Player_GetMainPosition(void *);
extern u8 Player_GetBattingSide(void *);

static u8 s_217968_0[0x1C];
static u8 s_217968_1[0x1C];
static u8 s_217968_2[0x14];

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SuccessMateRow_ShowPlayer(void *arg0, void *src, s32 kind);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on
/* Collects the special abilities that stand out in a team mate. */
#pragma pool_data off
#pragma pool_data off
extern "C" s32 SuccessMateRow_ListAbilities(void *arg0, void *obj, s32 *out1, s32 *out2, s32 max, s32 flag) {
    s32 kind;
    s32 i;
    s32 count;
    s32 id;
    s32 r;

    kind = Player_GetMainPosition(obj) != 1;
    i = 0;
    count = 0;
next:
    {
        s32 *const *list = &((s32 * *)lbl_1_data_532C8)[kind];
        s32 n = count;

        while ((*list)[i] != 0) {
            id = ((const s32 *)*list)[i];
            r = Player_GetAbilityLevel((u8 *)obj, id);
            if (flag == 0) {
                switch (id) {
                case 0x1f: case 0x36: case 0x38: case 0x39: case 0x3a: case 0x3c: case 0x42: case 0x43: case 0x48: case 0x49:
                    i++;
                    count = n;
                    goto next;   /* FAKEMATCH: two loop heads and a jump back to the outer one are proved by the original; that it was
                                    written as a goto is a guess (every form without it leaves one test too many) */
                }
            }
            if ((flag != 0 && r != 3) || (flag == 0 && r > 3)) {
                out1[n] = (*list)[i];
                out2[n] = r;
                n++;
            }
            if (n == max) {
                break;
            }
            i++;
        }
        count = n;
    }
    if (flag != 0 && count < max) {
        for (i = 0; ((s32 *)lbl_1_data_532D0)[i] != 0; i++) {
            r = Player_GetAbilityLevel((u8 *)obj, ((s32 *)lbl_1_data_532D0)[i]);
            if (r != 3) {
                out1[count] = ((s32 *)lbl_1_data_532D0)[i];
                out2[count] = r;
                count++;
            }
            if (count == max) {
                break;
            }
        }
    }
    return count;
}
#pragma pool_data reset
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* 0x240 bytes */
typedef struct SuccessMateRow {
    /* 000 */ Pane pane;
    /* 0DC */ void *unkDC;
    /* 0E0 */ u8 padE0[0x1C];
    /* 0FC */ u8 unkFC;
    /* 0FD */ u8 padFD[0x7];
    /* 104 */ SuccessMate successMate;
    /* 208 */ s32 unk208;
    /* 20C */ u8 pad20C[0xC];
    /* 218 */ void *unk218[6];
    /* 230 */ u8 unk230;
    /* 231 */ u8 pad231[0xF];
} SuccessMateRow;

#pragma opt_common_subs off
#pragma cplusplus on
/* Prepares one row of the list with a copy of the team mate. */
extern "C" void * SuccessMateRow_Create(void * arg0, s32 src_, s32 kind, s32 unused, s32 mii_) {
    void * src = (void *)src_;
    void * mii = (void *)mii_;
    Pane_Create(arg0);
    *(u8 * *)&((SuccessMateRow *)arg0)->pane.node.vtbl = ((u8 *)lbl_1_data_53358);
    SuccessMate_Create((s32)(&((SuccessMateRow *)arg0)->successMate));
    ((SuccessMateRow *)arg0)->unkDC = mii;
    SuccessMateRow_Init(arg0);
    ((SuccessMateRow *)arg0)->unk208 = kind;
    SuccessMate_Copy((u8 *)&((SuccessMateRow *)arg0)->successMate, (u8 *)src);
    ((SuccessMateRow *)arg0)->unk230 = 0;
    ((SuccessMateRow *)arg0)->unkFC = *(u8 *)Text_GetLanguage();
    SuccessMateRow_Build(arg0);
    return arg0;
}
#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma fp_contract reset
/* Prepares the record of a team mate. */
s32 SuccessMate_Create(s32 arg0) {
    M2C_UNK SuccessPlayer_Create();
    SuccessPlayer_Create();
    return arg0;
}

/* Prepares the part of the record that the player and his mates share. */
s32 SuccessPlayer_Create(s32 arg0) {
    M2C_UNK Player_Create();
    Player_Create();
    return arg0;
}

/* Destroys the shared part of the record. */
void* SuccessPlayer_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        Player_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Destroys the record of a team mate. */
void* SuccessMate_Destroy(register void* arg0, s32 arg1) {
    if (arg0 != 0) {
        SuccessPlayer_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *SuccessPlayer_Copy(void *, void *);
/* Copies the record of a team mate. */
void *SuccessMate_Copy(u8 *arg0, u8 *arg1) {
    SuccessPlayer_Copy(arg0, arg1);
    ((SuccessMate *)arg0)->player.unkFF = ((SuccessMate *)arg1)->player.unkFF;
    ((SuccessMate *)arg0)->unk100 = ((SuccessMate *)arg1)->unk100;
    return arg0;
}

/* Copies the shared part of the record: abilities, condition and vitality. */
void *SuccessPlayer_Copy(void *arg0, void *arg1) {
#define D(T, o) *(T *)((u8 *)arg0 + o) = *(T *)((u8 *)arg1 + o)
    Player_Copy(arg0);
    D(u16, 0xE4);
    D(u8, 0xE6);
    D(s16, 0xE8);
    D(s16, 0xEA);
    D(u16, 0xEC);
    D(u16, 0xEE);
    D(u16, 0xF0);
    D(u16, 0xF2);
    D(u16, 0xF4);
    D(u16, 0xF6);
    D(u16, 0xF8);
    D(u16, 0xFA);
    D(u16, 0xFC);
    D(u8, 0xFE);
    return arg0;
}

/* Clears the parts of a row. */
void SuccessMateRow_Init(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[0x20C / 4] = 0;
    p[0x214 / 4] = 0;
    p[0x218 / 4] = 0;
    p[0x21C / 4] = 0;
    p[0x220 / 4] = 0;
    p[0x224 / 4] = 0;
    p[0x228 / 4] = 0;
    p[0x22C / 4] = 0;
    p[0xE0 / 4] = 0;
    p[0xE4 / 4] = 0;
    p[0xE8 / 4] = 0;
    p[0xF0 / 4] = 0;
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Destroys a row of the list. */
extern "C" void *SuccessMateRow_Destroy(void *arg0, s32 arg1) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44(void *) = 0; virtual void v48() = 0; virtual void v4C(void *, s32, s32) = 0;
    };
    typedef struct {
        void *vt; u8 a[0xD8]; void *xDC; V *xE0, *xE4, *xE8, *xEC[1], *xF0; s32 *xF4, *xF8; u8 xFC; u8 b[3]; s32 x100; u8 x104[0x104]; s32 x208; V *x20C, *x210, *x214, *x218[6]; u8 x230;
    } S;

    s32 off;
    s32 i;
    s32 j;
    s32 joff;
    if (arg0 != 0) {
        ((S *)arg0)->vt = ((u8 *)lbl_1_data_53358);
        if (((S *)arg0)->xF4 != 0) {
            Memory_DeleteArray(((S *)arg0)->xF4);
            ((S *)arg0)->xF4 = 0;
        }
        if (((S *)arg0)->xF8 != 0) {
            Memory_DeleteArray(((S *)arg0)->xF8);
            ((S *)arg0)->xF8 = 0;
        }
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            if (*(V **)((u8 *)arg0 + off + OFFSET_OF(SuccessMateRow, unk218)) != 0) {
                V *o = *(V **)((u8 *)arg0 + off + OFFSET_OF(SuccessMateRow, unk218));
                if (o != 0) {
                    o->v08(1);
                }
                *(V **)((u8 *)arg0 + off + OFFSET_OF(SuccessMateRow, unk218)) = 0;
            }
        }
        if (((S *)arg0)->x214 != 0) {
            V *o = ((S *)arg0)->x214;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->x214 = 0;
        }
        if (((S *)arg0)->x210 != 0) {
            V *o = ((S *)arg0)->x210;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->x210 = 0;
        }
        if (((S *)arg0)->x20C != 0) {
            V *o = ((S *)arg0)->x20C;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->x20C = 0;
        }
        if (((S *)arg0)->xF0 != 0) {
            V *o = ((S *)arg0)->xF0;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->xF0 = 0;
        }
        for (j = 0, joff = 0; j < ((S *)arg0)->x100; joff += 4, j++) {
            if (*(V **)((u8 *)arg0 + joff + 0xEC) != 0) {
                V *o = *(V **)((u8 *)arg0 + joff + 0xEC);
                if (o != 0) {
                    o->v08(1);
                }
                *(V **)((u8 *)arg0 + joff + 0xEC) = 0;
            }
        }
        if (((S *)arg0)->xE0 != 0) {
            V *o = ((S *)arg0)->xE0;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->xE0 = 0;
        }
        if (((S *)arg0)->xE4 != 0) {
            V *o = ((S *)arg0)->xE4;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->xE4 = 0;
        }
        if (((S *)arg0)->xE8 != 0) {
            V *o = ((S *)arg0)->xE8;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->xE8 = 0;
        }
        SuccessMate_Destroy(((S *)arg0)->x104, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma use_lmw_stmw on
/* Makes a row of the list for a team mate. */
void *SuccessMateRow_New(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern void *SuccessMateRow_Create(void *, s32, s32, s32, s32);
    void *p = Memory_New(0x240);
    if (p != 0) {
        p = SuccessMateRow_Create(p, arg0, arg1, arg2, arg3);
    }
    if (p != 0 && arg2 != 0) {
        Screen_AttachNode(p, (void *)arg2);
    }
    return p;
}
#pragma use_lmw_stmw reset
#pragma cplusplus on
/* Builds the row: name, face of his condition, position and six ability plates. */
extern "C" void SuccessMateRow_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44(void *) = 0; virtual void v48() = 0; virtual void v4C(void *, s32, s32) = 0;
    };
    typedef struct {
        void *vt; u8 a[0xD8]; void *xDC; V *xE0, *xE4, *xE8, *xEC, *xF0; s32 *xF4, *xF8; u8 xFC; u8 b[3]; s32 x100; u8 x104[0x104]; s32 x208; V *x20C, *x210, *x214, *x218[6]; u8 x230;
    } S;
    s32 i;
    s32 j;
    u8 n;
    S *p = (S *)arg0;
    s32 x;
    p->x100 = 0;
    p->xF0 = (V *)Picture_AddEmpty(p);
    Pane_SetRoot(p->xF0, 0);
    Picture_Load(p->xF0, FILE_ScsMateParts, 0x4000E1B4);
    p->xE4 = (V *)SurfBuilder_Create(0x40);
    p->xE8 = (V *)Picture_AddEmpty(p);
    Pane_SetRoot(p->xE8, 0);
    p->x20C = (V *)PlayerPlate_New(p, 1);
    Player_GetSavedName(p->x104);
    if (SuccessMate_IsUsed(p->x104) != 0 && Player_GetMainPosition(p->x104) != 0) {
        p->x20C->v44(p->x104);
        Pane_SetRoot(p->x20C, 0);
        Pane_SetPosXY(p->x20C, 32.0f, 5.0f);
        n = SuccessMate_GetCondition(p->x104);
        if (n > 4) {
            n = 4;
        }
        p->x210 = (V *)FormIcon_New(p, p->xDC);
        FormIcon_SetPicture(p->x210, n);
        FormIcon_SetPlaying(p->x210, 1);
        Pane_SetRoot(p->x210, 0);
        Pane_SetPosXY(p->x210, 107.0f, 39.0f);
        p->x214 = (V *)PositionBadge_New(p);
        PositionBadge_SetPosition(p->x214, Player_GetMainPosition(p->x104));
        Pane_SetRoot(p->x214, 0);
        Pane_SetPosXY(p->x214, 33.0f, 39.0f);
        for (i = 0; i < 3; i++) {
            p->x218[i] = (V *)AbilityPlate_New(p);
            Pane_SetRoot(p->x218[i], 0);
            Pane_SetPosXY(p->x218[i], (f32)(i * 99 + 0x87), 5.0f);
        }
        for (i = 3; i < 6; i++) {
            p->x218[i] = (V *)AbilityPlate_New(p);
            Pane_SetRoot(p->x218[i], 0);
            Pane_SetPosXY(p->x218[i], (f32)(s32)((u32)(i - 3) * 99 + 0x87), 37.0f);
        }
        p->xF4 = (s32 *)Memory_NewArray(4);
        p->xF8 = (s32 *)Memory_NewArray(8);
    }
}
#pragma cplusplus reset

extern void *SuccessMateRow_Create(void *, s32, s32, s32, s32);
extern s32 SuccessPlayer_Create(s32 arg0);
extern void *SuccessMate_Destroy(void *, s32);
extern void* SuccessPlayer_Destroy(void* arg0, int arg1);
/* Gives the condition of a team mate or of the player. */
u8 SuccessMate_GetCondition(u8 *arg0) {
    return ((SuccessMate *)arg0)->player.condition;
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
/* Shows a team mate in the row with one of the three kinds of data. */
extern "C" void SuccessMateRow_ShowPlayer(void *arg0, void *src, s32 kind) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44(void *) = 0; virtual void v48() = 0; virtual void v4C(void *, s32, s32) = 0;
    };
    typedef struct {
        void *vt; u8 a[0xD8]; void *xDC; V *xE0, *xE4, *xE8, *xEC, *xF0; s32 *xF4, *xF8; u8 xFC; u8 b[3]; s32 x100; u8 x104[0x104]; s32 x208; V *x20C, *x210, *x214, *x218[6]; u8 x230;
    } S;
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
    Vec v;
    S *p = (S *)arg0;
    s32 i;
    s32 off;
    s32 found;
    void *s;
    u8 n;
    u8 m;
    Math_ClearVec4(&v);
    SuccessMate_Copy(p->x104, (u8 *)src);
    p->x208 = kind;
    s = Player_GetSavedName(p->x104);
    if (SuccessMate_IsUsed(p->x104) == 0) {
        Player_SetSavedName(p->x104, lbl_1_data_53338);
        Player_SetMainPosition(p->x104, 5);
        p->x20C->v4C(lbl_1_data_53338, 3, 6);
    } else if (Player_GetMainPosition(p->x104) == 0) {
        Player_SetMainPosition(p->x104, 5);
        p->x20C->v4C(s, 3, 6);
    } else {
        p->x20C->v44(p->x104);
    }
    m = SuccessMate_GetCondition(p->x104);
    if (m > 4) {
        m = 4;
    }
    FormIcon_SetPicture(p->x210, m);
    PositionBadge_SetPosition(p->x214, Player_GetMainPosition(p->x104));
    for (i = 0, off = 0; i < 6; i++, off += 4) {
        (*(V **)((u8 *)p + off + OFFSET_OF(SuccessMateRow, unk218)))->v10(0);
    }
    if (p->xE0 != 0) {
        V *o = p->xE0;
        if (o != 0) {
            o->v08(1);
        }
        p->xE0 = 0;
    }
    p->xE0 = (V *)SurfBuilder_Create(0x40);
    switch (p->x208) {
    case 0:
        SuccessMateRow_DrawPitching(p, (s32)p->xE0);
        break;
    case 1:
        SuccessMateRow_DrawBatting(p, (s32)p->xE0);
        break;
    case 2:
        SuccessMateRow_DrawAbilities((u8 *)p, (s32)p->xE0);
        break;
    }
    n = Player_GetThrowingHand(p->x104) * 3 + Player_GetBattingSide(p->x104);
    if (n > 5) {
        n = 0;
    }
    SurfBuilder_AddFromFileAt((void *)p->xE0, FILE_ScsMateParts, lbl_1_data_53030[n], 0x41, 0x28);
    SurfBuilder_AddFromFileAt((void *)p->xE0, FILE_ScsMateParts, lbl_1_data_53048[n], 0x54, 0x28);
    Picture_LoadKeepTextures(p->xF0, FILE_ScsMateParts, (s32)SurfBuilder_Build((void *)p->xE0, 1));
    found = 0;
    SurfBuilder_Clear(p->xE4);
    if (Player_GetRecordTeam(p->x104) == 0x43) {
        p->x230 = 1;
    } else if (Player_GetRecordTeam(p->x104) == 0x48) {
        p->x230 = 0;
    }
    if (p->x230 != 0) {
        Layout_LoadPoint(&v, FILE_ScsMate, 0x4001D090);
    } else {
        Layout_LoadPoint(&v, FILE_ScsMate, 0x4000C390);
    }
    v.x -= 44.0f;
    v.y -= 104.0f;
    if (SuccessMate_GetCharacter(p->x104) == 0x27 || SuccessMate_GetCharacter(p->x104) == 0x26 || SuccessMate_GetCharacter(p->x104) >= 0x42) {
        found = 1;
    }
    if (found != 0) {
        n = Player_GetSkinColor(p->x104);
        SurfBuilder_AddGroupAt((void *)p->xE4, FILE_ScsMate, lbl_1_data_53118[n][p->x230], v.x, v.y);
    } else {
        for (i = 0; i < 8; i++) {
            if (lbl_1_data_530B8[i].kind == Player_GetRecordTeam(p->x104) && lbl_1_data_530B8[i].id == SuccessMate_GetCharacter(p->x104)) {
                SurfBuilder_AddGroupAt((void *)p->xE4, FILE_ScsMate, lbl_1_data_530B8[i].pic, v.x, v.y);
                break;
            }
        }
    }
    Picture_SetData((void *)p->xE8, (void *)((s32)SurfBuilder_Build((void *)p->xE4, 1)));
    p->xF8[0] = 1;
    p->xF8[1] = (s32)p->xF4;
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset

/* Gives the number of the character a team mate is. */
u16 SuccessMate_GetCharacter(u8 *arg0) {
    return ((SuccessMate *)arg0)->player.character;
}
#pragma cplusplus on
#pragma dont_reuse_strings on
#pragma use_lmw_stmw on
/* Draws speed, control, stamina and breaking balls of a pitcher. */
extern "C" void SuccessMateRow_DrawPitching(void *arg0, s32 pic) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44(void *) = 0; virtual void v48() = 0; virtual void v4C(void *, s32, s32) = 0;
    };
    typedef struct {
        void *vt; u8 a[0xD8]; void *xDC; V *xE0, *xE4, *xE8, *xEC, *xF0; s32 *xF4, *xF8; u8 xFC; u8 b[3]; s32 x100; u8 x104[0x104]; s32 x208; V *x20C, *x210, *x214, *x218[6]; u8 x230;
    } S;
    u8 buf[64];
    S *p = (S *)arg0;
    s32 y;
    u8 c;
    s32 a;
    s32 d;
    u32 k;
    s32 b;
    s32 i;
    u8 *s;
    s32 j;
    s32 x;
    SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, 0x4000E5F0, 0x1D, 0);
    d = Pitch_KmhToMph(Player_GetPitchSpeed(p->x104));
    sprintf((char *)buf, "%3d", (u8)d);
    s = buf;
    for (i = 0; i < 3; s++, i++) {
        x = i * 12;
        if (*s != ' ') {
            d = *s - '0';
            SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, lbl_1_data_53090[d], x + 0x88, 0x1E);
        }
    }
    SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, lbl_1_data_53060[Ability_GetLetter(3,
        Player_GetControl(p->x104))], 0xBE, 0x22);
    k = Ability_GetLetter(4, Player_GetStamina(p->x104));
    SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, lbl_1_data_53060[k], 0xE8, 0x22);
    sprintf((char *)buf, "%1d", Player_GetPitchLevel(p->x104, 7));
    for (i = 0; i < 6; i++) {
        if (Player_GetThrowingHand(p->x104) == 1) {
            a = Player_GetPitchLevel(p->x104, lbl_1_rodata_18508[i][0]);
            b = Player_GetPitchLevel(p->x104, lbl_1_rodata_18508[i][1]);
        } else {
            a = Player_GetPitchLevel(p->x104, lbl_1_rodata_18514[i][0]);
            b = Player_GetPitchLevel(p->x104, lbl_1_rodata_18514[i][1]);
        }
        if (i != 0 && b > 0) {
            sprintf((char *)buf, "%02d", b + a * 10);
            SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, lbl_1_data_53190[i], 0x1E, 0);
        } else {
            if (i == 0) {
                a = b;
                if (a > 3) {
                    a = 3;
                }
            }
            sprintf((char *)buf, "%2d", a);
            SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, lbl_1_data_53178[i], 0x1E, 0);
        }
        s = buf;
        x = 0;
        for (j = 0; j < 2; j++, s++) {
            if (*s != ' ') {
                d = *s - '0';
                SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, lbl_1_data_53090[d], x + (i * 28 + 0x10C), 0x20);
                x += 15;
            } else {
                x += 7;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_reuse_strings reset
#pragma cplusplus reset
#pragma dont_reuse_strings on
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off
/* Draws trajectory and the six batting and fielding letters. */
void SuccessMateRow_DrawBatting(void *arg0, s32 pic) {
    u8 buf[64];
    u8 *self = (u8 *)arg0;
    s32 i;
    s32 n;
    s32 v = 0;
    SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, 0x4000E3A0, 0x1D, 0);
    n = Player_GetTrajectory((u8 *)&((SuccessMateRow *)self)->successMate);
    sprintf((char *)buf, "%1d", n + 1);
    SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, lbl_1_data_53090[buf[0] - '0'], 0x9E, 0x20);
    if ((u32)n > 3) {
        n = 0;
    }
    SurfBuilder_AddFromFileAt((void *)pic, FILE_ScsMateParts, lbl_1_data_53080[n], 0x88, 0x22);
    for (i = 0; i < 6; i++) {
        if (i == 0) goto c0;
        if (i == 1) goto c1;
        if (i == 2) goto c2;
        if (i == 3) goto c3;
        if (i == 4) goto c4;
        if (i == 5) goto c5;
        goto done;
    c0:
        v = Ability_GetLetter(2, Player_GetContact(self + OFFSET_OF(SuccessMateRow, successMate)));
        n = 0xBE;
        goto done;
    c1:
        v = Ability_GetLetter(0, Player_GetPower(self + OFFSET_OF(SuccessMateRow, successMate)));
        n = 0xE8;
        goto done;
    c2:
        v = Ability_GetLetter(1, Player_GetRunSpeed(self + OFFSET_OF(SuccessMateRow, successMate)));
        n = 0x112;
        goto done;
    c3:
        v = Ability_GetLetter(1, Player_GetArmStrength(self + OFFSET_OF(SuccessMateRow, successMate)));
        n = 0x13C;
        goto done;
    c4:
        v = Ability_GetLetter(1, Player_GetFielding(self + OFFSET_OF(SuccessMateRow, successMate)));
        n = 0x166;
        goto done;
    c5:
        v = Ability_GetLetter(1, Player_GetErrorResistance(self + OFFSET_OF(SuccessMateRow, successMate)));
        n = 0x190;
        goto done;
    done:
        ((void (*)(s32, s32, s32, s32, s32))SurfBuilder_AddFromFileAt)(pic, FILE_ScsMateParts, lbl_1_data_53060[v], n, 0x23);
    }
}
#pragma opt_optimizecontrolflow reset
#pragma use_lmw_stmw reset
#pragma dont_reuse_strings reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Draws up to six special abilities of the team mate. */
extern "C" void SuccessMateRow_DrawAbilities(u8 *arg0, s32 arg1) {
    s32 i;
    s32 count;
    s32 arr1[6];
    s32 arr2[6];

    SurfBuilder_AddFromFileAt((void *)arg1, FILE_ScsMateParts, 0x4000E734, 0x1D, 0);
    for (i = 0; i < 6; i++) {
        (((V1FC75C *)((SuccessMateRow *)arg0)->unk218[i]))->vf10(0);
    }
    count = SuccessMateRow_ListAbilities(arg0, &((SuccessMateRow *)arg0)->successMate, arr1, arr2, 6, 1);
    for (i = 0; i < count; i++) {
        AbilityPlate_Show((s32)((SuccessMateRow *)arg0)->unk218[i], arr1[i], (u8)arr2[i], 0, 0);
        (((V1FC75C *)((SuccessMateRow *)arg0)->unk218[i]))->vf10(1);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void SuccessMateRow_Build(void *);

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
const f32 lbl_1_rodata_18548[2] = { 0.0f, 1.0f };
void *lbl_1_data_53358[16] = {
    0, 0, (void *)SuccessMateRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
