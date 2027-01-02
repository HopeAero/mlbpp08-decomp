/* PitchPlotResult, PitchReplayPanel and PitchMark. Code from 0x1A7E0C to 0x1AADA4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/pitch_zone_result.h"
#include "game/match/pitching_box_score.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/strength_chart.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/arrange/batting_order_menu.h"
#include "game/life/life_player.h"
#include "game/match/hud/match_title.h"
#include "game/menu/fielder_menu.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture_group.h"
#include "game/edit/looks_editor.h"
#include "game/match/match_team.h"
#include "game/match/button_icon_data.h"
#include "game/match/pitch_path_data.h"

/* Pitch Plot Result: 0x3A20 bytes. */
typedef struct PitchPlotResult {
    /* 0000 */ void *unk0;
    u8 pad4[0x2B38];
    /* 2B3C */ u8 unk2B3C;
    /* 2B3D */ u8 pad2B3D[0x5E7];
    /* 3124 */ s32 unk3124;
    /* 3128 */ s32 unk3128;
    /* 312C */ u8 pad312C[0x114];
    /* 3240 */ u8 obj3240[0x200];
    /* 3440 */ u8 picture[0x100];
    /* 3540 */ void *unk3540;
    /* 3544 */ void *pitchReplayPanel;
    /* 3548 */ void *pitchTypeTable;
    /* 354C */ void *unk354C;
    /* 3550 */ u8 pad3550[0x4AC];
    /* 39FC */ s32 unk39FC;
    /* 3A00 */ s32 unk3A00;
    /* 3A04 */ f32 unk3A04;
    /* 3A08 */ f32 unk3A08;
    /* 3A0C */ u8 obj3A0C[0x1];
    /* 3A0D */ u8 obj3A0D[0x1];
    /* 3A0E */ u8 count;
    u8 pad3A0F[0x1];
    /* 3A10 */ u16 key;
    u8 pad3A12[0x2];
    /* 3A14 */ s32 state;
    /* 3A18 */ u8 cur;
    /* 3A19 */ u8 wait;
    u8 pad3A1A[0x6];
} PitchPlotResult;

/* Pitch Replay Panel: 0x110 bytes. */
typedef struct PitchReplayPanel {
    /* 000 */ void *unk0;
    u8 pad4[0xD8];
    /* 0DC */ void *pictureDC;
    /* 0E0 */ void *pictureE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ s32 unkEC;
    /* 0F0 */ void *label;
    /* 0F4 */ void *playerPlateF4;
    /* 0F8 */ void *playerPlateF8;
    /* 00FC */ s32 unkFC;
    /* 0100 */ s32 unk100;
    /* 104 */ void *numberText;
    /* 108 */ void *pitchMark;
    u8 pad10C[0x4];
} PitchReplayPanel;

extern void *lbl_1_data_40014[];
void *PitchReplayPanel_Create(void *, void *);
extern void PitchMark_SetType();
void PitchMark_SetDirection(void *, s32);
s32 ResultScreenFlags_HasTeamCell(u8 *arg0);
void *ResultScreen_GetFlags(void *);
extern u8 *Match_GetSide(s32);
extern void *Match_GetHomeTeam(void);
extern void *Match_GetAwayTeam(void);
extern void LineupMenu_BuildParts(void *);
extern void ResultScreen_BuildTeamCell(void *);
extern u8 gPitchBreakSteps[];
extern u32 gPitchMarkBlinkCount;
extern s32 gPitchMarkDirections[];
extern f32 lbl_1_rodata_14368;
extern void PitchPlotResult_ShowMarks(void *, f32);
extern void PitchResult_ShowTeam(void *);
extern void PitchPlotResult_FillTeamTypes(void *);
extern s32 PitchPlotResult_ShowPreviousPitch(void *);
#pragma cplusplus on
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus reset
typedef struct { u16 v[7]; } U16x7;
extern U16x7 lbl_1_rodata_1436C;
u8 PitchPlotResult_GetChosenLine(void *arg0);
u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
s32 PitchResult_GetChosenResult(void *arg0);
u16 PitchPlotResult_ClassifyResult(void *arg0, u16 arg1);
extern void PitchMark_LoadPicture(void *);
#pragma cplusplus on
struct ObjVt40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
struct ObjVtD0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset

extern s32 PitchResult_GetTypePicture(s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *lbl_1_data_40050[];
extern void *lbl_1_data_400C8[];
extern void *PitchTypeRow_New(void *);
extern void *PitchTypeTable_Create(void *);
extern void PitchTypeTable_Build(void *);
extern void *PitchMark_Create(void *, s32, s32);
static inline void SetPosFC(void *p, f32 x, f32 y) {
    M2C_FIELD(p, f32 *, 0xFC) = x;
    M2C_FIELD(p, f32 *, 0x100) = y;
}
extern void PitchResult_Init(void *);
extern s32 PitchResult_SwitchTeam(void);
extern void Match_SwitchMenuSide(void);
extern void PitchResult_Release(void *);
extern void PitchPlotResult_SetReplay(void *, int);
extern s32 PitchPlotResult_ShowNextPitch(void *);
extern void PitchPlotResult_HideMarks(void *);

extern void __destroy_arr(void *, void *, int, int);
extern void *PitchResult_Destroy(void *, s32);
void PitchResult_Update(void *);
extern void *PitchResult_Create(void *);
extern void *lbl_1_data_40108[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern s32 Scene_GetPrevious(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void NumberText_SetAlign(void *, s32);
#pragma ppc_iro_level 1
struct Vec1A6BBC { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void PitchResult_BuildParts(void *);

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 PitchResult_GetPitcherCount(void *);
extern "C" u8 *Match_GetPitchTypeStats(s32, s32, s32, s32, s32, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
void PitchResult_ShowTeam(void *);

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

typedef struct PitchMark {
    /* 000 */ void *unk0;
    u8 pad4[0xF0];
    /* 00F4 */ s32 unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ f32 unkFC;
    /* 0100 */ f32 unk100;
} PitchMark;
void *PitchMark_Create(void *arg0, s32 arg1, s32 arg2) {
    Picture_Create(arg0);
    ((PitchMark *)arg0)->unk0 = ((u8 *)lbl_1_data_400C8);
    ((PitchMark *)arg0)->unkF4 = arg2;
    ((PitchMark *)arg0)->unkF8 = arg1;
    ((PitchMark *)arg0)->unkFC = 0.0f;
    ((PitchMark *)arg0)->unk100 = 0.0f;
    PitchMark_LoadPicture(arg0);
    return arg0;
}
#pragma dont_inline reset

void* PitchMark_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { Picture_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *PitchMark_New(void *arg0, s32 arg1, s32 arg2) {
    void *obj = Memory_New(0x110);
    if (obj != 0) {
        obj = PitchMark_Create(obj, arg1, arg2);
    }
    Screen_AttachNode(obj, arg0);
    return obj;
}

extern s32 gPitchMarkPictures[][6];
extern void PitchTypeRow_Build(void *);
extern void *PitchTypeRow_Create(void *);
void PitchMark_TickBlink(void) {
    gPitchMarkBlinkCount++;
}

void PitchMark_LoadPicture(void *arg0) {
    Picture_SetAutoPos(arg0, 0);
    Picture_Load(arg0, FILE_env_result_haikyu, gPitchMarkPictures[((PitchMark *)arg0)->unkF4][((PitchMark *)arg0)->unkF8]);
}

void PitchMark_Blink(void *arg0) {
    Node_SetAlpha(arg0, 1.0f);
    if (gPitchMarkBlinkCount & 8) {
        ((struct Obj7FC4 *)arg0)->vf10(0);
    } else {
        ((struct Obj7FC4 *)arg0)->vf10(1);
    }
}

#pragma dont_inline on
void PitchMark_SetType(void *arg0, s32 arg1, s32 arg2) {
    PitchMark_SetDirection(arg0, *(s32 *)((char *)gPitchMarkDirections + arg2 * 0x74 + (u8)arg1 * 4));
}
#pragma dont_inline reset

#pragma dont_inline on
void PitchMark_SetDirection(void *arg0, s32 arg1) {
    ((PitchMark *)arg0)->unkF8 = arg1;
    PitchMark_LoadPicture(arg0);
}
#pragma dont_inline reset

extern void PitchMark_LoadPicture(void *);
extern void PitchMark_SetDirection(void *, s32);
extern void *lbl_1_data_4008C[];
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg0) {
    f32 *pos = (f32 *)arg0;
    pos[0] = pos[1] = pos[2] = 0.0f;
    pos[3] = 1.0f;
}
#pragma cplusplus reset

__declspec(section ".rodata") s32 gPitchMarkDirections[] = {
    0, 0, 0, 1, 1, 1, 2, 2, 2, 2, 2, 2,
    3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 5,
    5, 5, 0, 0, 0, 0, 0, 0, 5, 5, 5, 4,
    4, 4, 4, 4, 4, 3, 3, 3, 3, 3, 3, 3,
    3, 2, 2, 2, 1, 1, 1, 0, 0, 0, 0, 0,
    1, 2, 3, 4, 5, 0, 1, 2, 3, 4, 5, 0,
};
typedef struct PitchTypeRow {
    /* 000 */ void *unk0;
    u8 pad4[0xF0];
    /* 00F4 */ void *unkF4;
    /* 00F8 */ void *pitchMark;
    /* 00FC */ void *numberText;
} PitchTypeRow;
void *PitchTypeRow_Create(void *arg0) {
    Picture_Create(arg0);
    ((PitchTypeRow *)arg0)->unk0 = ((u8 *)lbl_1_data_4008C);
    *(s32 *)&((PitchTypeRow *)arg0)->unkF4 = 0;
    *(s32 *)&((PitchTypeRow *)arg0)->pitchMark = 0;
    *(s32 *)&((PitchTypeRow *)arg0)->numberText = 0;
    return arg0;
}

void *PitchTypeRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((PitchTypeRow *)arg0)->unk0 = ((u8 *)lbl_1_data_4008C);
        if (((PitchTypeRow *)arg0)->unkF4 != 0) {
            if (((PitchTypeRow *)arg0)->unkF4 != 0) {
                (((struct ObjVt08 *)((PitchTypeRow *)arg0)->unkF4))->vf08(1);
            }
            ((PitchTypeRow *)arg0)->unkF4 = 0;
        }
        if (((PitchTypeRow *)arg0)->pitchMark != 0) {
            if (((PitchTypeRow *)arg0)->pitchMark != 0) {
                (((struct ObjVt08 *)((PitchTypeRow *)arg0)->pitchMark))->vf08(1);
            }
            ((PitchTypeRow *)arg0)->pitchMark = 0;
        }
        if (((PitchTypeRow *)arg0)->numberText != 0) {
            if (((PitchTypeRow *)arg0)->numberText != 0) {
                (((struct ObjVt08 *)((PitchTypeRow *)arg0)->numberText))->vf08(1);
            }
            ((PitchTypeRow *)arg0)->numberText = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *PitchPlotResult_Create(void *);
#pragma dont_inline on
void *PitchTypeRow_New(void *arg0) {
    void *obj = Memory_New(0x100);
    if (obj != 0) {
        obj = PitchTypeRow_Create(obj);
    }
    Screen_AttachNode(obj, arg0);
    PitchTypeRow_Build(obj);
    return obj;
}

extern s32 lbl_1_data_3FF84;
extern s32 lbl_1_data_3FF88[];
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void *PitchMark_New(void *, s32, s32);
void PitchTypeRow_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Picture_Load(arg0, FILE_env_result_haikyu, lbl_1_data_3FF84);
    ((PitchTypeRow *)p)->unkF4 = Picture_AddFromFile(arg0, FILE_env_result_haikyu, PitchResult_GetTypePicture(1), lbl_1_data_3FF88[0]);
    ((PitchTypeRow *)p)->pitchMark = PitchMark_New(arg0, 0, 0);
    Layout_LoadPoint(pos, FILE_env_result_haikyu, 0x4006CB30);
    Pane_SetPosXY(((PitchTypeRow *)p)->pitchMark, pos[0], pos[1]);
    Pane_SetRoot(((PitchTypeRow *)p)->pitchMark, 0);
    ((PitchTypeRow *)p)->numberText = NumberText_Create(arg0, 1, 0x10);
    NumberText_SetColor(((PitchTypeRow *)p)->numberText, 0);
    NumberText_SetAlign(((PitchTypeRow *)p)->numberText, 1);
    Layout_LoadPoint(pos, FILE_env_result_haikyu, 0x4006CB34);
    Pane_SetPosXY(((PitchTypeRow *)p)->numberText, pos[0], pos[1]);
    Pane_SetRoot(((PitchTypeRow *)p)->numberText, 0);
    NumberText_SetValue(((PitchTypeRow *)p)->numberText, 0, 1, 0);
}

void PitchTypeRow_SetType(void *arg0, s32 arg1) {
    Picture_SetAutoPos(((PitchTypeRow *)arg0)->unkF4, 0);
    Picture_Load(((PitchTypeRow *)arg0)->unkF4, FILE_env_result_haikyu, PitchResult_GetTypePicture(arg1));
}

void PitchTypeRow_SetCount(void *arg0, s32 arg1) {
    if (arg1 > 999) {
        arg1 = 999;
    }
    NumberText_SetValue(((PitchTypeRow *)arg0)->numberText, arg1, 1, 0);
}

typedef struct PitchTypeTable {
    /* 000 */ void *unk0;
    u8 pad4[0xD8];
    /* 00DC */ void *pitchTypeRow;
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ s32 unkF0;
    /* 00F4 */ s32 unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ s32 unkFC;
    /* 0100 */ s32 unk100;
    /* 0104 */ s32 unk104;
    /* 0108 */ s32 unk108;
} PitchTypeTable;
void *PitchTypeTable_Create(void *arg0) {
    Pane_Create(arg0);
    ((PitchTypeTable *)arg0)->unk0 = ((u8 *)lbl_1_data_40050);
    *(s32 *)&((PitchTypeTable *)arg0)->pitchTypeRow = 0;
    ((PitchTypeTable *)arg0)->unkE0 = 0;
    ((PitchTypeTable *)arg0)->unkE4 = 0;
    ((PitchTypeTable *)arg0)->unkE8 = 0;
    ((PitchTypeTable *)arg0)->unkEC = 0;
    ((PitchTypeTable *)arg0)->unkF0 = 0;
    ((PitchTypeTable *)arg0)->unkF4 = 0;
    ((PitchTypeTable *)arg0)->unkF8 = 0;
    ((PitchTypeTable *)arg0)->unkFC = 0;
    ((PitchTypeTable *)arg0)->unk100 = 0;
    ((PitchTypeTable *)arg0)->unk104 = 0;
    ((PitchTypeTable *)arg0)->unk108 = 0;
    return arg0;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
void *PitchTypeTable_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        *(void **)arg0 = ((u8 *)lbl_1_data_40050);
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            if (*(void **)((u8 *)arg0 + off + 0xDC) != 0) {
                if (*(void **)((u8 *)arg0 + off + 0xDC) != 0) {
                    (*(struct ObjVt08 **)((u8 *)arg0 + off + 0xDC))->vf08(1);
                }
                *(void **)((u8 *)arg0 + off + 0xDC) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *PitchTypeTable_New(void *arg0) {
    void *obj = Memory_New(0x110);
    if (obj != 0) {
        obj = PitchTypeTable_Create(obj);
    }
    Screen_AttachNode(obj, arg0);
    PitchTypeTable_Build(obj);
    return obj;
}

void PitchTypeTable_Build(void *arg0) {
    u8 *p;
    int v;
    int i;
    p = arg0;
    for (i = 0, v = 0; i < 12; i++, p += 4, v += 21) {
        ((PitchTypeTable *)p)->pitchTypeRow = PitchTypeRow_New(arg0);
        Pane_SetRoot(((PitchTypeTable *)p)->pitchTypeRow, 0);
        Pane_SetPosXY(((PitchTypeTable *)p)->pitchTypeRow, 0.0f, v);
    }
}

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
void *PitchTypeTable_GetRow(void *arg0, s32 arg1) {
    return ((void **)((u8 *)&((PitchTypeTable *)arg0)->pitchTypeRow))[arg1];
}

void *PitchReplayPanel_Create(void *arg0, void *arg1) {
    Pane_Create(arg0);
    ((PitchReplayPanel *)arg0)->unk0 = ((u8 *)lbl_1_data_40014);
    *(s32 *)&((PitchReplayPanel *)arg0)->pictureDC = 0;
    *(s32 *)&((PitchReplayPanel *)arg0)->label = 0;
    *(s32 *)&((PitchReplayPanel *)arg0)->playerPlateF4 = 0;
    *(s32 *)&((PitchReplayPanel *)arg0)->playerPlateF8 = 0;
    *(s32 *)&((PitchReplayPanel *)arg0)->pictureE0 = 0;
    *(s32 *)&((PitchReplayPanel *)arg0)->unkE4 = 0;
    *(s32 *)&((PitchReplayPanel *)arg0)->numberText = 0;
    *(s32 *)&((PitchReplayPanel *)arg0)->pitchMark = 0;
    ((PitchReplayPanel *)arg0)->unkFC = 0;
    ((PitchReplayPanel *)arg0)->unkE8 = 0;
    ((PitchReplayPanel *)arg0)->unk100 = 0;
    ((PitchReplayPanel *)arg0)->unkEC = 0;
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class Part1A8644 { public: virtual ~Part1A8644(); };
/* Destructor: frees every part, then the members and the base class. */
extern "C" void *PitchReplayPanel_Destroy(void *self, s32 flag) {
    Part1A8644 *none1;
    s32 off1;
    s32 i1;
    u8 *part;
    if (self != 0) {
        ((PitchReplayPanel *)self)->unk0 = ((u8 *)lbl_1_data_40014);
        if (((Part1A8644 *)((PitchReplayPanel *)self)->pictureDC) != 0) {
            delete ((Part1A8644 *)((PitchReplayPanel *)self)->pictureDC);
            *(Part1A8644 **)&((PitchReplayPanel *)self)->pictureDC = 0;
        }
        if (((Part1A8644 *)((PitchReplayPanel *)self)->label) != 0) {
            delete ((Part1A8644 *)((PitchReplayPanel *)self)->label);
            *(Part1A8644 **)&((PitchReplayPanel *)self)->label = 0;
        }
        if (((Part1A8644 *)((PitchReplayPanel *)self)->playerPlateF4) != 0) {
            delete ((Part1A8644 *)((PitchReplayPanel *)self)->playerPlateF4);
            *(Part1A8644 **)&((PitchReplayPanel *)self)->playerPlateF4 = 0;
        }
        if (((Part1A8644 *)((PitchReplayPanel *)self)->playerPlateF8) != 0) {
            delete ((Part1A8644 *)((PitchReplayPanel *)self)->playerPlateF8);
            *(Part1A8644 **)&((PitchReplayPanel *)self)->playerPlateF8 = 0;
        }
        if (((Part1A8644 *)((PitchReplayPanel *)self)->pictureE0) != 0) {
            delete ((Part1A8644 *)((PitchReplayPanel *)self)->pictureE0);
            *(Part1A8644 **)&((PitchReplayPanel *)self)->pictureE0 = 0;
        }
        if (((Part1A8644 *)((PitchReplayPanel *)self)->unkE4) != 0) {
            delete ((Part1A8644 *)((PitchReplayPanel *)self)->unkE4);
            *(Part1A8644 **)&((PitchReplayPanel *)self)->unkE4 = 0;
        }
        if (((Part1A8644 *)((PitchReplayPanel *)self)->numberText) != 0) {
            delete ((Part1A8644 *)((PitchReplayPanel *)self)->numberText);
            *(Part1A8644 **)&((PitchReplayPanel *)self)->numberText = 0;
        }
        if (((Part1A8644 *)((PitchReplayPanel *)self)->pitchMark) != 0) {
            delete ((Part1A8644 *)((PitchReplayPanel *)self)->pitchMark);
            *(Part1A8644 **)&((PitchReplayPanel *)self)->pitchMark = 0;
        }
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 2; i1++, off1 += 4) {
            part = (u8 *)self + off1;
            if (*(Part1A8644 **)(part + 0xFC) != 0) {
                delete *(Part1A8644 **)(part + 0xFC);
                part = (u8 *)self + off1;
                *(Part1A8644 **)(part + 0xFC) = none1;
            }
            if (*(Part1A8644 **)(part + 0xE8) != 0) {
                delete *(Part1A8644 **)(part + 0xE8);
                part = (u8 *)self + off1;
                *(Part1A8644 **)(part + 0xE8) = none1;
            }
        }
        Pane_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *PitchReplayPanel_Create(void *, void *);
extern void PitchReplayPanel_Build(void *);
extern void PitchMark_SetType();
void *PitchReplayPanel_New(void *arg0) {
    void *obj = Memory_New(0x110);
    if (obj != 0) {
        obj = PitchReplayPanel_Create(obj, arg0);
    }
    Screen_AttachNode(obj, arg0);
    PitchReplayPanel_Build(obj);
    return obj;
}
#pragma cplusplus on
typedef Vb1A88E8 V1A88E8 __attribute__((aligned(16)));
struct Icon1A88E8 { s32 index; u32 pos; };
struct IconSet1A88E8 { Icon1A88E8 at[2][2]; };
__declspec(section ".rodata") static IconSet1A88E8 playerIcons_1A88E8 = { { { { 0, 0x4006CB3C }, { 8, 0x4006CB6C } }, { { 1, 0x4006CB40 }, { 9, 0x4006CB70 } } } };
__declspec(section ".rodata") static IconSet1A88E8 teamIcons_1A88E8 = { { { { 4, 0x4006CB44 }, { 4, 0x4006CB74 } }, { { 5, 0x4006CB48 }, { 5, 0x4006CB78 } } } };
struct O1A88E8 { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(int, int, int); };
struct S1A88E8 {
    u8 pad0[0xDC];
    void *mDC;
    void *mE0;
    u8 padE4[4];
    void *mE8[2];
    void *mF0;
    O1A88E8 *mF4;
    O1A88E8 *mF8;
    O1A88E8 *mFC[2];
    void *m104;
    void *m108;
};
extern u32 lbl_1_data_3FF80[];
extern u32 lbl_1_rodata_14CE8;
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" s32 PitchResult_GetTypePicture(s32);
extern "C" s32 Input_IsWiiRemote(s32);
extern "C" void ButtonIcon_SetSynced(void *, u8);
extern "C" s32 Input_GetButtonPicture(s32, s32);
extern "C" void *Picture_AddFromFileAt(void *, s32, void *, f32, f32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *PitchMark_New(void *, s32, s32);
extern "C" void PitchReplayPanel_Build(void *self) {
    u32 *d = lbl_1_data_3FF80;
    V1A88E8 pos;
    Math_ClearVec4(&pos);
    ((PitchReplayPanel *)self)->pictureDC = Picture_AddFromFile(self, FILE_env_result_haikyu, d[7], 0);
    Layout_LoadPoint(&pos, FILE_env_result_haikyu, 0x4006CB58);
    *(O1A88E8 **)&((PitchReplayPanel *)self)->playerPlateF4 = (O1A88E8 *)PlayerPlate_New(self, 1);
    Pane_SetRoot(((O1A88E8 *)((PitchReplayPanel *)self)->playerPlateF4), 0);
    Pane_SetPosXY(((O1A88E8 *)((PitchReplayPanel *)self)->playerPlateF4), pos.x, pos.y);
    ((O1A88E8 *)((PitchReplayPanel *)self)->playerPlateF4)->v4C(0, 3, 6);
    Layout_LoadPoint(&pos, FILE_env_result_haikyu, 0x4006CB68);
    *(O1A88E8 **)&((PitchReplayPanel *)self)->playerPlateF8 = (O1A88E8 *)PlayerPlate_New(self, 1);
    Pane_SetRoot(((O1A88E8 *)((PitchReplayPanel *)self)->playerPlateF8), 0);
    Pane_SetPosXY(((O1A88E8 *)((PitchReplayPanel *)self)->playerPlateF8), pos.x, pos.y);
    ((O1A88E8 *)((PitchReplayPanel *)self)->playerPlateF8)->v4C(0, 0, 6);
    Layout_LoadPoint(&pos, FILE_env_result_haikyu, (s32)d[5]);
    ((PitchReplayPanel *)self)->label = Label_Add(self, 0x80, lbl_1_rodata_14CE8);
    Pane_SetRoot(((PitchReplayPanel *)self)->label, 0);
    Pane_SetX(((PitchReplayPanel *)self)->label, pos.x);
    Pane_SetY(((PitchReplayPanel *)self)->label, pos.y);
    ((PitchReplayPanel *)self)->pictureE0 = Picture_AddFromFile(self, FILE_env_result_haikyu, PitchResult_GetTypePicture(3), 0x4006CB5C);
    IconSet1A88E8 a = playerIcons_1A88E8;
    IconSet1A88E8 b = teamIcons_1A88E8;
    s32 k = Input_IsWiiRemote(0);
    s32 i;
    for (i = 0; i < 2; i++) {
        Layout_LoadPoint(&pos, FILE_env_result_haikyu, (s32)a.at[i][k].pos);
        ((S1A88E8 *)self)->mFC[i] = (O1A88E8 *)Screen_CreateButtonIcon(self, a.at[i][k].index);
        Pane_SetRoot(((S1A88E8 *)self)->mFC[i], 0);
        Pane_SetPosXY(((S1A88E8 *)self)->mFC[i], pos.x, pos.y);
        ((S1A88E8 *)self)->mFC[i]->v10(1);
        ButtonIcon_SetSynced(((S1A88E8 *)self)->mFC[i], 1);
        Layout_LoadPoint(&pos, FILE_env_result_haikyu, (s32)b.at[i][k].pos);
        s32 q = Input_GetButtonPicture(b.at[i][k].index, 0);
        ((S1A88E8 *)self)->mE8[i] = Picture_AddFromFileAt(self, FILE_env_common, (void *)q, pos.x, pos.y);
    }
    Layout_LoadPoint(&pos, FILE_env_result_haikyu, (s32)d[6]);
    ((PitchReplayPanel *)self)->numberText = NumberText_Create(self, 0, 0x10);
    Pane_SetPosXY(((PitchReplayPanel *)self)->numberText, pos.x, pos.y);
    Pane_SetRoot(((PitchReplayPanel *)self)->numberText, 0);
    NumberText_SetAlign(((PitchReplayPanel *)self)->numberText, 1);
    NumberText_SetValue(((PitchReplayPanel *)self)->numberText, 999, 1, 0);
    Layout_LoadPoint(&pos, FILE_env_result_haikyu, 0x4006CB60);
    ((PitchReplayPanel *)self)->pitchMark = PitchMark_New(self, 0, 0);
    Pane_SetRoot(((PitchReplayPanel *)self)->pitchMark, 0);
    Pane_SetPosXY(((PitchReplayPanel *)self)->pitchMark, pos.x, pos.y);
}
#pragma cplusplus reset

extern s32 PitchResult_GetTypePicture(s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
void ButtonIcon_SetSynced(void *arg0, u8 arg1) {
    ((ButtonIcon *)arg0)->unk1ED = arg1;
}

void PitchReplayPanel_SetType(void *arg0, s32 arg1) {
    Picture_SetAutoPos(((PitchReplayPanel *)arg0)->pictureE0, 0);
    Picture_Load(((PitchReplayPanel *)arg0)->pictureE0, FILE_env_result_haikyu, PitchResult_GetTypePicture(arg1));
}

void PitchReplayPanel_SetNumber(void *arg0, s32 arg1) {
    if (arg1 > 999) {
        arg1 = 999;
    }
    NumberText_SetValue(((PitchReplayPanel *)arg0)->numberText, arg1, 1, 0);
}

#pragma cplusplus on
extern "C" void PitchReplayPanel_SetResult(void *arg0, u16 arg1) {
    (((ObjVt40 *)((PitchReplayPanel *)arg0)->label))->vf40((s32)Text_GetPlateResultWord(arg1));
}
#pragma cplusplus reset

void PitchReplayPanel_SetMark(void *arg0) {
    PitchMark_SetType(((PitchReplayPanel *)arg0)->pitchMark);
}

void *PitchPlotResult_New(void *arg0) {
    void *p = Memory_New(0x3A20);
    if (p != 0) {
        p = PitchPlotResult_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

s32 PitchPath_Create(s32);
void *PitchPlotResult_Create(void *arg0) {
    s32 i;
    PitchResult_Create(arg0);
    ((PitchPlotResult *)arg0)->unk0 = ((u8 *)lbl_1_data_40108);
    __construct_array(((PitchPlotResult *)arg0)->obj3240, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(((PitchPlotResult *)arg0)->picture);
    PitchPath_Create((s32)((u8 *)&((PitchPlotResult *)arg0)->unk3A04));
    *(s32 *)&((PitchPlotResult *)arg0)->unk3540 = 0;
    *(s32 *)&((PitchPlotResult *)arg0)->pitchReplayPanel = 0;
    *(s32 *)&((PitchPlotResult *)arg0)->pitchTypeTable = 0;
    for (i = 0; i < 300; i++) {
        ((s32 *)arg0)[i + 0xD53] = 0;
    }
    ((PitchPlotResult *)arg0)->unk3A00 = 0;
    ((PitchPlotResult *)arg0)->unk39FC = 0;
    ((PitchPlotResult *)arg0)->cur = 0;
    ((PitchPlotResult *)arg0)->wait = 0;
    ((PitchPlotResult *)arg0)->state = 0;
    Scene_GetManager();
    if (Scene_GetPrevious() == 0x23) {
        ((PitchPlotResult *)arg0)->unk2B3C = 1;
    }
    return arg0;
}

#pragma dont_inline reset
s32 PitchPath_Create(s32 arg0) {
    M2C_UNK PitchPath_Clear();
    PitchPath_Clear();
    return arg0;
}

M2C_UNK PitchPath_Clear(float *arg0) {
    float v = 0.0f;
    ((PitchPath *)arg0)->unk4 = v;
    ((PitchPath *)arg0)->unk0 = v;
    ((PitchPath *)arg0)->unkC = 0;
    ((PitchPath *)arg0)->unkA = 0;
    ((PitchPath *)arg0)->unk9 = 0;
    ((PitchPath *)arg0)->unk8 = 0;
}

void *PitchPlotResult_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((PitchPlotResult *)arg0)->picture, -1);
        __destroy_arr(((PitchPlotResult *)arg0)->obj3240, Picture_Destroy, 0x100, 2);
        PitchResult_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *PitchPlotResult_Create(void *);
void PitchPlotResult_Init(void *arg0) { PitchResult_Init(arg0); }

#pragma cplusplus on
extern "C" void PitchPlotResult_Release(u8 *arg0) {
    u8 *self;
    s32 i;

    if (((VObj1AAB3C *)((PitchPlotResult *)arg0)->unk3540) != 0) {
        delete ((VObj1AAB3C *)((PitchPlotResult *)arg0)->unk3540);
        *(VObj1AAB3C **)&((PitchPlotResult *)arg0)->unk3540 = 0;
    }
    if (((VObj1AAB3C *)((PitchPlotResult *)arg0)->pitchTypeTable) != 0) {
        delete ((VObj1AAB3C *)((PitchPlotResult *)arg0)->pitchTypeTable);
        *(VObj1AAB3C **)&((PitchPlotResult *)arg0)->pitchTypeTable = 0;
    }
    if (((VObj1AAB3C *)((PitchPlotResult *)arg0)->pitchReplayPanel) != 0) {
        delete ((VObj1AAB3C *)((PitchPlotResult *)arg0)->pitchReplayPanel);
        *(VObj1AAB3C **)&((PitchPlotResult *)arg0)->pitchReplayPanel = 0;
    }
    self = arg0;
    for (i = 0; i < 300; i++) {
        if (((VObj1AAB3C *)((PitchPlotResult *)self)->unk354C) != 0) {
            delete ((VObj1AAB3C *)((PitchPlotResult *)self)->unk354C);
            *(VObj1AAB3C **)((u8 *)&((PitchPlotResult *)self)->unk354C) = 0;
        }
        self += 4;
    }
    PitchResult_Release(arg0);
}
#pragma cplusplus reset

void PitchPlotResult_UpdateReplay(void *);
void PitchMark_TickBlink(void);
#pragma dont_inline on
void PitchPlotResult_Update(void *arg0) {
    PitchResult_Update(arg0);
    if (((PitchPlotResult *)arg0)->unk3A00 == 0) {
        ((struct ObjVtE4 *)arg0)->vfE4();
    } else if (((PitchPlotResult *)arg0)->unk3A00 == 1) {
        PitchPlotResult_UpdateReplay(arg0);
    }
    PitchMark_TickBlink();
}

void PitchPlotResult_UpdateReplay(void *arg0) {
    extern void PitchPlotResult_MovePitch(void *);
    extern s32 Input_IsCancelPressed(s32);
    extern s32 Input_IsPreviousTabPressed(s32);
    extern s32 Input_IsNextTabPressed(s32);
    if (((PitchPlotResult *)arg0)->state != 0) {
        PitchPlotResult_MovePitch(arg0);
    } else if (((PitchPlotResult *)arg0)->cur != 0) {
        PitchMark_Blink(*(void **)((u8 *)arg0 + ((PitchPlotResult *)arg0)->cur * 4 + 0x354C));
    }
    if (Input_IsCancelPressed(0) != 0 || Input_IsCancelPressed(1) != 0) {
        PitchPlotResult_SetReplay(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsPreviousTabPressed(0) != 0 || Input_IsPreviousTabPressed(1) != 0) {
        if (PitchPlotResult_ShowPreviousPitch(arg0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsNextTabPressed(0) != 0 || Input_IsNextTabPressed(1) != 0) {
        if (PitchPlotResult_ShowNextPitch(arg0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}

#pragma dont_inline reset
void *PitchReplayPanel_GetNumber(void *arg0);
s32 PitchReplayPanel_GetResultLabel(void *arg0);
void PitchReplayPanel_SetNumber(void *, s32);
#pragma cplusplus on
extern "C" u16 Match_CountPitchLog(void *);
extern "C" void *Match_GetPitchLogEntry(void *, s32);
extern "C" s32 PitchPlotResult_IsPitcherChosen(void *, u8 *);
extern "C" s32 PitchPlotResult_IsResultChosen(void *, u8 *);
static inline void HideItems_1A94E0(void *arg0) {
    s32 i;
    for (i = 0; i < 300; i++) {
        (*(Item1AC33C **)((u8 *)arg0 + i * 4 + 0x354C))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PitchPlotResult_ShowPitchInfo(void *arg0);
struct V1A9218 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct S1A9218 {
    u8 p0[0x354C];
    V1A9218 *spr[(0x3A04 - 0x354C) / 4];
    f32 x, y;
    s8 dx, dy;
    u8 count;
    u16 key;
    s32 state;
    u8 cur;
    u8 wait;
};
extern "C" void PitchPlotResult_MovePitch(S1A9218 *self) {
    f32 x, y;
    if (((PitchPlotResult *)self)->wait != 0) {
        ((PitchPlotResult *)self)->wait--;
        return;
    }
    if (((PitchPlotResult *)self)->count == 0 || ((PitchPlotResult *)self)->state == 2) {
        x = ((PitchPlotResult *)self)->unk3A04;
        y = ((PitchPlotResult *)self)->unk3A08;
        if (((PitchPlotResult *)self)->state == 1) {
            u16 r = PitchPlotResult_ClassifyResult(self, ((PitchPlotResult *)self)->key);
            if ((r & 1) || (r & 2)) {
                Sound_PlayEffect(Engine_GetSound(), 0x2002);
            } else if (r & 4) {
                Sound_PlayEffect(Engine_GetSound(), 0x200C);
            } else if (r & 0x10) {
                Sound_PlayEffect(Engine_GetSound(), 0x2003);
            } else if (r & 8) {
                Sound_PlayEffect(Engine_GetSound(), 0x200D);
            } else {
                s32 t = ((PitchPlotResult *)self)->key & 0x7FFF;
                if ((u32)(t - 0x88) <= 1) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2002);
                } else if (t == 0x22 || t == 0x1F) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2002);
                } else if (t == 0x20) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2017);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x200C);
                }
            }
        }
        ((PitchPlotResult *)self)->state = 0;
        PitchPlotResult_ShowPitchInfo(self);
    } else {
        s32 n = ((PitchPlotResult *)self)->count;
        x = ((PitchPlotResult *)self)->unk3A04 + n * (s8)((PitchPlotResult *)self)->obj3A0C[0];
        y = ((PitchPlotResult *)self)->unk3A08 - n * (s8)((PitchPlotResult *)self)->obj3A0D[0];
        ((PitchPlotResult *)self)->count = n - 1;
    }
    Pane_SetPosXY(self->spr[((PitchPlotResult *)self)->cur], x, y);
    self->spr[((PitchPlotResult *)self)->cur]->vf10(1);
    Node_SetAlpha(self->spr[((PitchPlotResult *)self)->cur], 1.0f);
}
#pragma cplusplus reset

#pragma cplusplus on
struct V1A9454 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void PitchPlotResult_ShowPitchInfo(void *arg0) {
    ((V1A9454 *)PitchReplayPanel_GetNumber(((PitchPlotResult *)arg0)->pitchReplayPanel))->vf10(1);
    ((V1A9454 *)PitchReplayPanel_GetResultLabel(((PitchPlotResult *)arg0)->pitchReplayPanel))->vf10(1);
    PitchReplayPanel_SetNumber(((PitchPlotResult *)arg0)->pitchReplayPanel, ((PitchPlotResult *)arg0)->cur);
    PitchReplayPanel_SetResult(((PitchPlotResult *)arg0)->pitchReplayPanel, (u8)((PitchPlotResult *)arg0)->key);
}
#pragma cplusplus reset

void *PitchReplayPanel_GetNumber(void *arg0) {
    return ((PitchReplayPanel *)arg0)->numberText;
}

s32 PitchReplayPanel_GetResultLabel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF0);
}

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
extern "C" void PitchPlotResult_ShowMarks(void *arg0, f32 f) {
    HideItems_1A94E0(arg0);
    u16 n = Match_CountPitchLog(((ObjVtE4 *)arg0)->vfDC());
    for (s32 i = 1; i <= n; i++) {
        u8 *entry = (u8 *)Match_GetPitchLogEntry(((ObjVtE4 *)arg0)->vfDC(), i);
        if (PitchPlotResult_IsPitcherChosen(arg0, entry) != 0 && PitchPlotResult_IsResultChosen(arg0, entry) != 0) {
            (*(Item1AC33C **)((u8 *)arg0 + i * 4 + 0x354C))->vf10(1);
            Node_SetAlpha(*(void **)((u8 *)arg0 + i * 4 + 0x354C), f);
        }
    }
}
#pragma pop
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void PitchPlotResult_HideMarks(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 300; i++) {
        (((Item1AC33C *)((PitchPlotResult *)p)->unk354C))->vf10(0);
        p += 4;
    }
    ((PitchPlotResult *)arg0)->state = 0;
    ((PitchPlotResult *)arg0)->cur = 0;
}
#pragma cplusplus reset
#pragma opt_common_subs off
#pragma c99 on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void PitchReplayPanel_SetType(void *arg0, s32 arg1);
extern "C" void PitchReplayPanel_SetMark(void *arg0);
extern "C" s32 PitchPath_Clear(float *arg0);
extern "C" s32 PitchReplayPanel_GetPitcherPlate(void *arg0);
extern "C" s32 PitchReplayPanel_GetBatterPlate(void *arg0);
extern "C" void PitchPlotResult_GetBreakStep(void *arg0, u8 arg1, s32 arg2, u8 *arg3, u8 *arg4);
extern "C" s32 Player_GetThrowingHand(void *);
extern "C" s32 Player_GetPitchType(void *, s32);
extern "C" u8 *Match_GetSide(s32);
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct R65 { u8 pad[0x2C]; } R65;
static inline void call803C_r1A965C(void *w, s32 k, s32 r) { PitchMark_SetType(w, (u8)k, (u8)r); }
static inline void callA8B8(void *w, s32 k, s32 r, u8 *a, u8 *b) { PitchPlotResult_GetBreakStep(w, (u8)k, (u8)r, a, b); }
static inline void call8D4C(void *w, s32 k, s32 r) { ((void (*)(void *, s32, s32))PitchReplayPanel_SetMark)(w, (u8)k, (u8)r); }
static inline s32 dc65(void *p) { return ((VS1A965C *)p)->vDC(); }
static inline void v44_65(void *p, void *a) { ((VM1A965C *)p)->v44(a); }
#pragma cplusplus reset
#pragma use_lmw_stmw on
void PitchPlotResult_StartPitch(void *__restrict self, u8 *__restrict d, s32 idx, s32 flag) {
    ((PitchPlotResult *)self)->cur = idx;
    if (flag) {
        ((PitchPlotResult *)self)->state = 1;
        ((PitchPlotResult *)self)->wait = 20;
    } else {
        ((PitchPlotResult *)self)->state = 2;
        ((PitchPlotResult *)self)->wait = 0;
    }
    void *a;
    void *b;
    s32 k;
    u8 *q;
    a = ((MatchTeam *)Match_GetSide(dc65(self)))->players[d[0]].player;
    v44_65((void *)PitchReplayPanel_GetPitcherPlate(((PitchPlotResult *)self)->pitchReplayPanel), a);
    b = ((MatchTeam *)Match_GetSide(!dc65(self)))->players[d[1]].player;
    v44_65((void *)PitchReplayPanel_GetBatterPlate(((PitchPlotResult *)self)->pitchReplayPanel), b);
    k = Player_GetPitchType(a, d[2]);
    PitchReplayPanel_SetType(((PitchPlotResult *)self)->pitchReplayPanel, (u8)k);
    call8D4C(((PitchPlotResult *)self)->pitchReplayPanel, k, Player_GetThrowingHand(a));
    ((void (*)(void *))PitchPath_Clear)((u8 *)&((PitchPlotResult *)self)->unk3A04);
    q = (u8 *)self + idx * 4;
    ((PitchPlotResult *)self)->unk3A04 = Pane_GetX(*(void **)(q + 0x354C));
    f32 y = Pane_GetY(*(void **)(q + 0x354C));
    u8 t = d[4];
    ((PitchPlotResult *)self)->unk3A08 = y;
    ((PitchPlotResult *)self)->count = t;
    callA8B8(self, k, Player_GetThrowingHand(a), ((PitchPlotResult *)self)->obj3A0C, ((PitchPlotResult *)self)->obj3A0D);
    ((PitchPlotResult *)self)->key = *(u16 *)(d + 6);
    call803C_r1A965C(*(void **)(q + 0x354C), k, Player_GetThrowingHand(a));
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma inline_depth(smart)
#pragma c99 reset
#pragma dont_inline reset
#pragma opt_common_subs reset

s32 PitchReplayPanel_GetPitcherPlate(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF8);
}

s32 PitchReplayPanel_GetBatterPlate(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF4);
}

#pragma cplusplus on
extern "C" void PitchMark_ReturnToPlace(void *arg0);
extern "C" void PitchPlotResult_StartPitch(void *arg0, u8 *arg1, s32 arg2, s32 arg3);
extern "C" s32 PitchPlotResult_ShowNextPitch(void *arg0) {
    Item1AC33C *item;
    s32 count;
    s32 i;
    s32 found;
    u8 *entry;

    if (((PitchPlotResult *)arg0)->cur != 0) {
        item = *(Item1AC33C **)((u8 *)arg0 + ((PitchPlotResult *)arg0)->cur * 4 + 0x354C);
        item->vf10(1);
        Node_SetAlpha(item, lbl_1_rodata_14368);
        PitchMark_ReturnToPlace(item);
        PitchPlotResult_ShowPitchInfo(arg0);
    }
    found = 0;
    count = Match_CountPitchLog(((ObjVtE4 *)arg0)->vfDC());
    for (i = ((PitchPlotResult *)arg0)->cur + 1; i <= count; i++) {
        entry = (u8 *)Match_GetPitchLogEntry(((ObjVtE4 *)arg0)->vfDC(), i);
        if (PitchPlotResult_IsPitcherChosen(arg0, entry) != 0 && PitchPlotResult_IsResultChosen(arg0, entry) != 0) {
            found = 1;
            break;
        }
    }
    if (found != 0) {
        PitchPlotResult_StartPitch(arg0, entry, i, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else {
        PitchPlotResult_SetReplay(arg0, 0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

void PitchMark_ReturnToPlace(void *arg0) {
    Pane_SetPosXY(arg0, ((PitchMark *)arg0)->unkFC, ((PitchMark *)arg0)->unk100);
}

#pragma cplusplus on
extern "C" void PitchMark_ReturnToPlace(void *);
extern "C" s32 PitchPlotResult_IsPitcherChosen(void *, u8 *);
extern "C" s32 PitchPlotResult_IsResultChosen(void *, u8 *);
extern "C" void PitchPlotResult_StartPitch(void *, u8 *, s32, s32);
extern "C" s32 PitchPlotResult_ShowPreviousPitch(void *arg0) {
    s32 i;
    s32 found;
    u8 *entry;

    if (((PitchPlotResult *)arg0)->cur != 0) {
        (*(Item1AC33C **)((u8 *)arg0 + ((PitchPlotResult *)arg0)->cur * 4 + 0x354C))->vf10(0);
        PitchMark_ReturnToPlace(*(void **)((u8 *)arg0 + ((PitchPlotResult *)arg0)->cur * 4 + 0x354C));
        PitchPlotResult_ShowPitchInfo(arg0);
        if (((PitchPlotResult *)arg0)->cur == 1) {
            PitchPlotResult_SetReplay(arg0, 0);
            return 1;
        }
        i = ((PitchPlotResult *)arg0)->cur - 1;
    } else {
        i = ((PitchPlotResult *)arg0)->unk39FC;
    }
    found = 0;
    for (; i > 0; i--) {
        entry = (u8 *)Match_GetPitchLogEntry(((ObjVtE4 *)arg0)->vfDC(), i);
        if (PitchPlotResult_IsPitcherChosen(arg0, entry) != 0 && PitchPlotResult_IsResultChosen(arg0, entry) != 0) {
            found = 1;
            break;
        }
    }
    if (found != 0) {
        PitchPlotResult_StartPitch(arg0, entry, i, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else {
        PitchPlotResult_SetReplay(arg0, 0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

__declspec(section ".rodata") f32 lbl_1_rodata_14368 = 0.5f;
__declspec(section ".rodata") U16x7 lbl_1_rodata_1436C = {
    {0, 0x8000, 1, 2, 4, 8, 0x10}
};

u8 PitchPlotResult_GetChosenLine(void *arg0);
u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
s32 PitchResult_GetChosenResult(void *arg0);
u16 PitchPlotResult_ClassifyResult(void *arg0, u16 arg1);
s32 PitchPlotResult_IsPitcherChosen(void *arg0, u8 *arg1) {
    u8 n = PitchPlotResult_GetChosenLine(arg0);
    u8 r;
    if (n == 0) {
        return 1;
    }
    r = PitchResult_GetPitcherRow(arg0, n - 1);
    return *arg1 == r;
}

u8 PitchPlotResult_GetChosenLine(void *arg0) {
    return ((PitchPlotResult *)arg0)->unk3128 + ((PitchPlotResult *)arg0)->unk3124;
}

s32 PitchPlotResult_IsResultChosen(void *arg0, u8 *arg1) {
    u16 mask[7];
    const u16 *p = lbl_1_rodata_1436C.v;
    u16 v;
    mask[0] = *p++;
    mask[1] = *p++;
    mask[2] = *p++;
    mask[3] = *p++;
    mask[4] = *p++;
    mask[5] = *p++;
    mask[6] = *p;
    if (PitchResult_GetChosenResult(arg0) == 0) {
        return 1;
    }
    v = PitchPlotResult_ClassifyResult(arg0, *(u16 *)(arg1 + 6));
    return (v & mask[PitchResult_GetChosenResult(arg0)]) != 0;
}

void PitchPlotResult_OnPreviousTab(void *arg0) {
    if (((PitchPlotResult *)arg0)->unk3A00 == 0) {
        PitchPlotResult_SetReplay(arg0, 1);
        PitchPlotResult_ShowMarks(arg0, lbl_1_rodata_14368);
        PitchPlotResult_ShowPreviousPitch(arg0);
    }
}

void PitchPlotResult_OnNextTab(void *arg0) {
    if (((PitchPlotResult *)arg0)->unk3A00 == 0) {
        PitchPlotResult_SetReplay(arg0, 1);
        PitchPlotResult_HideMarks(arg0);
        PitchPlotResult_ShowNextPitch(arg0);
    }
}

int PitchPlotResult_SelectOption(void *arg0) {
    ((struct ObjVtC0 *)arg0)->vfC0(0x24, 2);
    return 1;
}

int PitchPlotResult_GoBack(void *arg0) {
    ((struct ObjVtC0 *)arg0)->vfC0(0x22, 2);
    return 1;
}

int PitchPlotResult_SwitchTeam(void *arg0) {
    PitchResult_SwitchTeam();
    Match_SwitchMenuSide();
    ((struct ObjVtC0 *)arg0)->vfC0(0x23, 2);
    return 1;
}
#pragma cplusplus on
#pragma opt_propagation off
struct O1A9D58 { virtual void v08(); virtual void v0C(); virtual void v10(int); u8 pad[0xFC]; };
struct S1A9D58 { u8 pad0[0x3240]; O1A9D58 obj[2]; u8 gfx[0x100]; void *h; };
struct D1A9D58 { u32 v[2]; };
extern "C" void Screen_AddHelpButtonPicture(void *, s32, void *);
extern "C" void Screen_AddHelpLabel(void *, s32, s32, s32);
extern "C" void PitchPlotResult_BuildTypeTable(void *);
extern "C" void PitchPlotResult_BuildReplayPanel(void *);
extern "C" void PitchPlotResult_BuildMarks(u8 *);
extern "C" void PitchPlotResult_SetReplay(void *, int);
extern "C" void PitchPlotResult_BuildParts(S1A9D58 *self) {
    u32 *d = lbl_1_data_3FF80;
    PitchResult_BuildParts(self);
    Screen_AddHelpItem(self, 2);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 10);
    Screen_AddHelpButtonPicture(self, 4, 0);
    Screen_AddHelpLabel(self, 5, FILE_env_result_haikyu, d[8]);
    Screen_AddPicture(self, FILE_env_result_common, d[0], 0xc);
    self->h = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->h, FILE_env_result_haikyu, 0x4006E964);
    SurfBuilder_AddGroup(self->h, FILE_env_result_haikyu, 0x4006E39C);
    Screen_AttachNode(self->gfx, PitchResult_GetPartsPane(self));
    Pane_SetRoot(self->gfx, 0);
    Picture_SetData(self->gfx, SurfBuilder_Build(self->h, 1));
    D1A9D58 ids = *(D1A9D58 *)&d[3];
    s32 i;
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->obj[i], PitchResult_GetPartsPane(self));
        Pane_SetRoot(&self->obj[i], 0);
        Picture_Load(&self->obj[i], FILE_env_result_haikyu, ids.v[i]);
        self->obj[i].v10(0);
    }
    PitchPlotResult_BuildTypeTable(self);
    PitchPlotResult_BuildReplayPanel(self);
    PitchPlotResult_BuildMarks((u8 *)self);
    PitchPlotResult_SetReplay(self, 0);
}

#pragma opt_propagation reset
#pragma cplusplus reset

void PitchPlotResult_ShowTeam(void *arg0) {
    PitchResult_ShowTeam(arg0);
    PitchPlotResult_ShowMarks(arg0, 1.0f);
    PitchPlotResult_FillTeamTypes(arg0);
}

extern void PitchResult_ShowPitcher(void *);
extern void PitchPlotResult_ShowMarks(void *, f32);
extern void PitchPlotResult_FillPitcherTypes(u8 *);
void PitchPlotResult_ShowPitcher(void *arg0, s32 arg1) {
    PitchResult_ShowPitcher(arg0);
    PitchPlotResult_ShowMarks(arg0, 1.0f);
    ((void (*)(void *, s32))PitchPlotResult_FillPitcherTypes)(arg0, arg1);
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct VS1A9F98 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1A9F98 { virtual void p0(); virtual void p1(); virtual void v10(s32); };
extern "C" u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
extern "C" s32 PitchResult_GetChosenResult(void *arg0);
extern "C" void PitchTypeRow_SetCount(void *arg0, s32 arg1);
extern "C" void *PitchTypeTable_GetRow(void *arg0, s32 arg1);
extern "C" void PitchTypeRow_ShowType(void *arg0, int arg1);
extern "C" void PitchTypeRow_SetDirection(void *arg0);
struct B1A9F98 { u8 b[14]; };
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 addB(u8 x, u8 y) {
    return x + y;
}
void PitchPlotResult_FillTeamTypes(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    s32 i = 0;
    u8 *self = arg0;
    B1A9F98 buf = { { 0 } };
    for (i = 0; i < PitchResult_GetPitcherCount(self); i++) {
        s32 m = PitchResult_GetChosenResult(self);
        s32 n = ((s32 (*)(void *, s32))PitchResult_GetPitcherRow)(self, i);
        u8 *p = Match_GetPitchTypeStats(((VS1A9F98 *)self)->vDC(), (u8)n, m, 0, 0, 0);
        for (s32 j = 0; j < 14; j++) {
            buf.b[j] += p[j];
        }
    }
    buf.b[1] = addB(addB(buf.b[1], buf.b[13]), buf.b[0]);
    u8 *q = buf.b;
    for (s32 k = 0; k < 12; k++, q++) {
        VW1A9F98 *w = (VW1A9F98 *)PitchTypeTable_GetRow(*(void **)(self + 0x3548), k);
        w->v10(1);
        PitchTypeRow_ShowType(w, 0);
        ((void (*)(void *, s32))PitchTypeRow_SetDirection)(w, k % 6);
        PitchTypeRow_SetCount(w, q[1]);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void *PitchTypeTable_New();
void PitchTypeRow_ShowType(void *arg0, int arg1) {
    (((struct Obj7FC4 *)((PitchTypeRow *)arg0)->unkF4))->vf10(arg1);
}

void PitchTypeRow_SetDirection(void *arg0) {
    void PitchMark_SetDirection();
    PitchMark_SetDirection(((PitchTypeRow *)arg0)->pitchMark);
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct VS1AA1C8 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1AA1C8 { virtual void p0(); virtual void p1(); virtual void v10(s32); };
extern "C" u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
extern "C" void PitchResult_MirrorCounts(void *, void *);
extern "C" s32 PitchResult_GetChosenResult(void *arg0);
extern "C" void PitchTypeRow_SetType(void *arg0, s32 arg1);
extern "C" void PitchTypeRow_SetCount(void *arg0, s32 arg1);
extern "C" void *PitchTypeTable_GetRow(void *arg0, s32 arg1);
extern "C" void PitchTypeRow_ShowType(void *arg0, int arg1);
extern "C" void PitchTypeRow_SetMark(void *arg0);
struct Abilities1AA370 { u8 rank[14]; };
extern "C" struct Abilities1AA370 PitchCounts_Copy(const struct Abilities1AA370 *src);
extern "C" u8 *Match_GetSide(s32);
struct E1AA1C8 { u8 h[0x104]; struct { void *p; u8 b[0x28]; } e[4]; };
struct B1AA1C8 { u8 b[14]; };
static inline void call368(void *w, s32 k, s32 r) {
    ((void (*)(void *, s32, s32))PitchTypeRow_SetMark)(w, (u8)k, (u8)r);
}
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void PitchPlotResult_FillPitcherTypes(u8 *arg0) {
    u8 *self = arg0;
    s32 m;
    u8 *p;
    void *a;
    s32 n;
    s32 k;
    B1AA1C8 buf = { { 0 } };
    n = (u8)((u8 (*)(void *))PitchResult_GetPitcherRow)(self);
    p = Match_GetPitchTypeStats(((VS1AA1C8 *)self)->vDC(), n, PitchResult_GetChosenResult(self), 0, 0, 0);
    a = ((MatchTeam *)Match_GetSide(((VS1AA1C8 *)self)->vDC()))->players[n].player;
    ((void (*)(u8 *, u8 *))PitchCounts_Copy)(buf.b, p);
    buf.b[1] = addB(addB(buf.b[1], buf.b[13]), buf.b[0]);
    if ((u8)Player_GetThrowingHand(a)) {
        PitchResult_MirrorCounts(self, &buf);
    }
    for (s32 i = 0; i < 12; i++) {
        VW1AA1C8 *w = (VW1AA1C8 *)PitchTypeTable_GetRow(((PitchPlotResult *)self)->pitchTypeTable, i);
        k = Player_GetPitchType(a, (u8)(i + 1));
        if (!(u8)k) {
            w->v10(0);
        } else {
            w->v10(1);
            PitchTypeRow_SetType(w, (u8)k);
            PitchTypeRow_ShowType(w, 1);
            call368(w, k, Player_GetThrowingHand(a));
            PitchTypeRow_SetCount(w, buf.b[i + 1]);
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma inline_depth(smart)

void PitchTypeRow_SetMark(void *arg0) {
    void PitchMark_SetType();
    PitchMark_SetType(((PitchTypeRow *)arg0)->pitchMark);
}

#pragma use_lmw_stmw on
#pragma push
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
struct Abilities1AA370 PitchCounts_Copy(const struct Abilities1AA370 *src) {
    return *src;
}
#pragma pop
#pragma use_lmw_stmw reset
void PitchPlotResult_BuildTypeTable(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_result_haikyu, 0x4006CAF0);
    PitchResult_GetPartsPane(arg0);
    ((PitchPlotResult *)arg0)->pitchTypeTable = PitchTypeTable_New();
    Pane_SetPosXY(((PitchPlotResult *)arg0)->pitchTypeTable, pos[0], pos[1]);
    Pane_SetRoot(((PitchPlotResult *)arg0)->pitchTypeTable, 0);
}

void PitchPlotResult_BuildReplayPanel(void *arg0) {
    ((PitchPlotResult *)arg0)->pitchReplayPanel = PitchReplayPanel_New(PitchResult_GetPartsPane(arg0));
    Pane_SetRoot(((PitchPlotResult *)arg0)->pitchReplayPanel, 0);
}
extern void PitchPlotResult_CalcMarkPlace(void *arg0, f32 *outX, f32 *outY, f32 x, f32 y);
#pragma cplusplus on
struct VS1AA4AC { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct VW1AA4AC { virtual void p0(); virtual void p1(); virtual void v10(s32); };
extern "C" void *PitchMark_New(void *arg0, s32 arg1, s32 arg2);
extern "C" void PitchMark_KeepPlace(void *arg0, f32 arg1, f32 arg2);
extern "C" u8 *Match_GetSide(s32);
#pragma dont_inline off
static inline void call803C(void *w, s32 k, s32 r) {
    PitchMark_SetType(w, (u8)k, (u8)r);
}
struct E1AA4AC { u8 b0; u8 b1; u8 b2; u8 pad[5]; f32 x; f32 y; };
struct O1AA4AC { u8 pad[0x354C]; void *w[300]; };
struct R1AA4AC { u8 pad[0x2C]; };
extern "C" void PitchPlotResult_BuildMarks(u8 *self) {

    for (s32 i = 0; i < 300; i++) {
        void *w = ((void *(*)(void *, s32, s32))PitchMark_New)(((void *(*)(void *))PitchResult_GetPartsPane)(self), 0, 1);
        Pane_SetRoot(w, 0);
        ((VW1AA4AC *)w)->v10(0);
        ((O1AA4AC *)self)->w[i] = w;
    }
    ((PitchPlotResult *)self)->unk39FC = Match_CountPitchLog((void *)((VS1AA4AC *)self)->vDC());
    for (s32 i = 1; i <= ((PitchPlotResult *)self)->unk39FC; i++) {
        f32 x, y;
        void *w = ((O1AA4AC *)self)->w[i];
        E1AA4AC *e = (E1AA4AC *)Match_GetPitchLogEntry((void *)((VS1AA4AC *)self)->vDC(), i);
        PitchPlotResult_CalcMarkPlace(self, &x, &y, e->x, e->y);
        x -= 5.0f;
        y -= 5.0f;
        Pane_SetPosXY(w, x, y);
        ((void (*)(void *, f32, f32))PitchMark_KeepPlace)(w, x, y);
        ((VW1AA4AC *)w)->v10(1);
        void *a = ((MatchTeam *)Match_GetSide(((VS1AA4AC *)self)->vDC()))->players[e->b0].player;
        s32 k = Player_GetPitchType(a, e->b2);
        call803C(w, k, Player_GetThrowingHand(a));
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

extern void PitchPlotResult_FillTeamTypes(void *);
void PitchMark_KeepPlace(void *arg0, f32 arg1, f32 arg2) {
    ((PitchMark *)arg0)->unkFC = arg1;
    ((PitchMark *)arg0)->unk100 = arg2;
}

#pragma cplusplus on
extern "C" void PitchPlotResult_SetReplay(void *arg0, int arg1) {
    u8 *p = ((PitchPlotResult *)arg0)->obj3240;
    s32 i;
    ((PitchPlotResult *)arg0)->unk3A00 = arg1;
    for (i = 0; i < 2; i++) {
        ((V1A9454 *)p)->vf10(0);
        p += 0x100;
    }
    ((V1A9454 *)((u8 *)arg0 + arg1 * 0x100 + 0x3240))->vf10(1);
    (((V1A9454 *)((PitchPlotResult *)arg0)->pitchReplayPanel))->vf10(0);
    (((V1A9454 *)((PitchPlotResult *)arg0)->pitchTypeTable))->vf10(0);
    if (arg1 == 0) {
        (((V1A9454 *)((PitchPlotResult *)arg0)->pitchTypeTable))->vf10(1);
        PitchPlotResult_ShowMarks(arg0, 1.0f);
    } else if (arg1 == 1) {
        (((V1A9454 *)((PitchPlotResult *)arg0)->pitchReplayPanel))->vf10(1);
        PitchPlotResult_HideMarks(arg0);
        ((V1A9454 *)PitchReplayPanel_GetNumber(((PitchPlotResult *)arg0)->pitchReplayPanel))->vf10(0);
        ((V1A9454 *)PitchReplayPanel_GetResultLabel(((PitchPlotResult *)arg0)->pitchReplayPanel))->vf10(0);
    }
}
#pragma cplusplus reset

#pragma fp_contract off
void PitchPlotResult_CalcMarkPlace(void *arg0, f32 *outX, f32 *outY, f32 x, f32 y) {
    f32 sx;
    f32 sy;
    f32 px;
    f32 py;
    y *= -1.0f;
    sx = Math_GetAbsoluteFloat(-8.857142f);
    sy = Math_GetAbsoluteFloat(-9.07563f);
    px = 218.0f + x * sx;
    py = 277.0f + y * sy;
    if (px < 140.0f) {
        px = 140.0f;
    }
    if (py < 186.0f) {
        py = 186.0f;
    }
    if (px > 297.0f) {
        px = 297.0f;
    }
    if (py > 368.0f) {
        py = 368.0f;
    }
    *outX = px;
    *outY = py;
}
#pragma fp_contract reset
extern u8 *Match_GetSide(s32);
extern void ResultScreen_BuildTeamCell(void *);
void PitchPlotResult_GetBreakStep(void *arg0, u8 arg1, s32 arg2, u8 *arg3, u8 *arg4) {
    s32 i = arg1 * 2;
    *arg3 = gPitchBreakSteps[i];
    *arg4 = gPitchBreakSteps[i + 1];
    if (arg2 == 0) {
        *arg3 = *arg3 - *arg3 * 2;
    }
}

u16 PitchPlotResult_ClassifyResult(void *arg0, u16 arg1) {
    u16 c = arg1 & 0x7FFF;
    u16 r = 0;
    if (c <= 0x1E) r = 8;
    if (c >= 0x1B && c <= 0x1E) r |= 0x10;
    if (c >= 0x40 && c <= 0x6C) r |= 4;
    if (c >= 0x24 && c <= 0x2D) r |= 4;
    if (c == 0x6D || c == 0x6E || c >= 0x21 && c <= 0x22) r = (u16)(r | 2);
    if (c == 0x6E || c == 0x8A) r = (u16)(r | 1);
    if (arg1 & 0x8000) r = (u16)(r | 0x8000);
    return r;
}

extern void *lbl_1_data_40228[];
void ResultScreenFlags_Init(u8 *);
void *ResultScreen_Create(void *arg0) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_40228);
    ResultScreenFlags_Init((u8 *)arg0 + 0x2B35);
    M2C_FIELD(arg0, u8 *, 0x2B3C) = 0;
    M2C_FIELD(arg0, u8 *, 0x2B34) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B38) = 0;
    return arg0;
}

void ResultScreenFlags_Init(u8 *arg0) {
    *arg0 = 0;
}

#pragma cplusplus on
extern "C" void ResultScreen_Init(void *arg0) {
    extern void *fn_1_1B450(void *);
    extern void LineupMenuFlags_SetHeader(void *, s32);
    extern void LineupMenuFlags_SetControlTag(void *, s32);
    extern s32 Match_GetGameMode(void);
    extern s32 Season_IsRegularSeason(void *);
    extern s32 Season_IsAllStarDay(void *);
    extern void ResultScreen_SetSeasonStats(void *, u8);

    LineupMenu_Init(arg0);
    fn_1_16070(((ObjVtD0 *)arg0)->vfD0(), 0);
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 0);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 0);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 0);
    fn_1_1B458(fn_1_1B450(arg0), 0);
    switch (Match_GetGameMode()) {
    case 1:
        if (Season_IsRegularSeason(Season_GetCalendar()) != 0 && Season_IsAllStarDay(Season_GetCalendar()) == 0) {
            ResultScreen_SetSeasonStats(arg0, 1);
        }
        break;
    case 11:
        if (Season_IsRegularSeason(Season_GetCalendar()) != 0 && Season_IsAllStarDay(Season_GetCalendar()) == 0 && Life_IsPlayerInMajors() != 0) {
            ResultScreen_SetSeasonStats(arg0, 1);
        }
        break;
    case 2:
        if (fn_1_C4044() == 0) {
            ResultScreen_SetSeasonStats(arg0, 1);
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ResultScreen_Release(void *self) {
    u8 *arg0 = (u8 *)self;
    VObj1AAB3C *o = *(VObj1AAB3C **)(arg0 + 0x2B38);
    if (o != 0) {
        delete o;
        *(s32 *)(arg0 + 0x2B38) = 0;
    }
    LineupMenu_Release(arg0);
}
#pragma cplusplus reset
void ResultScreen_BuildParts(void *arg0) {
    LineupMenu_BuildParts(arg0);
    if (ResultScreenFlags_HasTeamCell(ResultScreen_GetFlags(arg0)) != 0) {
        ResultScreen_BuildTeamCell(arg0);
    }
}

s32 ResultScreenFlags_HasTeamCell(u8 *arg0) {
    return *arg0;
}

s32 ResultScreen_GetTeamSide(void *arg0, s32 arg1) {
    u32 ret = 0;
    if (arg1 == 0) {
        if ((u32)Match_GetHomeTeam() == (s32)Match_GetSide(0)) {
            ret = 0;
        } else {
            ret = 1;
        }
    } else if (arg1 == 1) {
        ret = (u32)Match_GetAwayTeam() != (s32)Match_GetSide(0);
    }
    return ret;
}

void ResultScreen_SetSeasonStats(void *arg0, u8 arg1) {
    *(u8 *)((char *)arg0 + 0x2B34) = arg1;
}

extern s32 lbl_1_data_40220;
extern s32 lbl_1_data_40224;
extern s32 TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
#pragma cplusplus on
struct ObjVtE0R {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual s32 vfDC(); virtual s32 vfE0();
};
extern "C" void ResultScreen_BuildTeamCell(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 b;
    s32 a;
    Screen_AddPictureGroup(arg0, FILE_env_result_common, lbl_1_data_40220, 5);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_result_common, (s32)lbl_1_data_40224);
    a = ((ObjVtE0R *)arg0)->vfDC();
    b = ((ObjVtE0R *)arg0)->vfE0();
    *(s32 *)((char *)arg0 + 0x2B38) = TeamCell_CreateForMatch((void *)Screen_GetLayer(arg0, 5), b, a, 2, pos[0], pos[1]);
}
#pragma cplusplus reset

void *PitchingBoxScore_New(void *arg0) {
    void *obj = Memory_New(0x43C0);
    if (obj != 0) {
        obj = PitchingBoxScore_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

extern u8 LineupMenu_GetTeam(void *);
extern void LineupMenu_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_WaitFiles(void *);
extern void *ResultScreen_Destroy(void *, s32);
extern void PitchResult_LoadFiles(void *);
extern void PitchResult_Build(void *);
extern void PitchResult_PlaceParts(void *);
extern void PitchResult_Refresh(void *);
extern void PitchResult_UpdateButtons(void *);
extern void PitchResult_PlacePartsForExit(void *);
extern void PitchResult_Accept(void *);
extern void PitchResult_Cancel(void *);
extern void PitchResult_MoveUp(void *);
extern void PitchResult_MoveDown(void *);
extern void PitchResult_MoveLeft(void *);
extern void PitchResult_MoveRight(void *);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
extern void Picture_GetLocalRect(void);
const u8 lbl_1_rodata_143A4[36] = {
    0, 0, 0, 30, 0, 27, 0, 30, 0, 64, 0, 108, 0, 36, 0, 45, 0, 109, 0, 110, 0, 33, 0, 34, 0, 110, 0, 138, 128, 0, 0,
    0, 0, 0, 0, 3
};
u32 lbl_1_data_3FF80[1] = { 0x40000564 };
s32 lbl_1_data_3FF84 = 0x4007042c;
s32 lbl_1_data_3FF88[8] = { 0x4006fd00, 0x4007049c, 0x40070508, 0x4006fd0c, 0x4006fd04, 0x40070574, 0x400705e0, 0 };
s32 gPitchMarkPictures[2][6] = {
    { 0x4006e51c, 0x4006e6cc, 0x4006e684, 0x4006e63c, 0x4006e5f4, 0x4006e5ac },
    { 0x4006e714, 0x4006e8c4, 0x4006e87c, 0x4006e834, 0x4006e7ec, 0x4006e7a4 }
};
u8 gPitchBreakSteps[60] = {
    0, 0, 0, 0, 0, 0, 3, 0, 3, 0, 3, 0, 3, 3, 3, 3, 0, 3, 3, 3, 3, 3, 3, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0,
    3, 253, 3, 253, 3, 253, 3, 253, 3, 253, 0, 253, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_40014[15] = {
    0, 0, (void *)PitchReplayPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_40050[15] = {
    0, 0, (void *)PitchTypeTable_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_4008C[15] = {
    0, 0, (void *)PitchTypeRow_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
void *lbl_1_data_400C8[16] = {
    0, 0, (void *)PitchMark_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, 0
};
void *lbl_1_data_40108[70] = {
    0, 0, (void *)PitchPlotResult_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitchPlotResult_Release, (void *)PitchPlotResult_Init, (void *)Screen_AreFilesReady, (void *)PitchResult_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PitchResult_Build, (void *)Screen_UpdateEnter,
    (void *)PitchPlotResult_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)PitchResult_PlaceParts, (void *)fn_1_14344, (void *)PitchResult_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PitchResult_PlacePartsForExit, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)PitchPlotResult_SelectOption, (void *)PitchPlotResult_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)PitchResult_UpdateButtons,
    (void *)PitchPlotResult_BuildParts, (void *)PitchResult_Accept, (void *)PitchResult_Cancel, (void *)PitchResult_MoveUp, (void *)PitchResult_MoveDown,
    (void *)PitchResult_MoveLeft, (void *)PitchResult_MoveRight, (void *)PitchPlotResult_OnPreviousTab, (void *)PitchPlotResult_OnNextTab, (void *)PitchPlotResult_SwitchTeam,
    (void *)PitchPlotResult_ShowTeam, (void *)PitchPlotResult_ShowPitcher
};
s32 lbl_1_data_40220 = 0x400008bc;
s32 lbl_1_data_40224 = 0x40000050;
void *lbl_1_data_40228[58] = {
    0, 0, (void *)ResultScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)ResultScreen_Release, (void *)ResultScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LineupMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LineupMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    0
};
u32 gap_05_00009304_bss;
u32 gPitchMarkBlinkCount;
