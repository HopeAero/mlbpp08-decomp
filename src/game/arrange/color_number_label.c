/* ColorNumberLabel and MarkNameLabel. Code from 0x25024 to 0x255A4 of ovl_main. */
#include "common.h"
#include "game/arrange/mark_name_label_data.h"
#include "engine/file/files.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/2d/picture.h"
#include "engine/2d/pane.h"
#include "game/arrange/team_panel.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/memory.h"

/* Color Number Label: 0x1F0 bytes. */
typedef struct ColorNumberLabel {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ u8 objE0[0x100];
    /* 1E0 */ void *unk1E0;
    /* 1E4 */ s32 unk1E4;
    u8 pad1E8[0x8];
} ColorNumberLabel;

#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#define D(x) if (x) { delete x; x = 0; }

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
static inline s32 v44_241A4(void *o, s32 a) { return ((V241A4 *)o)->m44(a); }
static inline s32 v45_241A4(void *o) { return ((V241A4 *)o)->m45(); }
static inline void w2_241A4(void *o, s32 a) { ((W241A4 *)o)->m2(a); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* 0.0f and 1.0f of this file's own copy of the vector constructor (Math_ClearVec4): the original
   keeps its constants here, though the linker merged the code. */

extern void ColorNumberLabel_Build(void *);
extern u8 lbl_1_data_2DB0[64];
void *ColorNumberLabel_Init(void *);

/* Creates the label that says which colour is chosen, COLOR and its number. */
void *ColorNumberLabel_Create(void *arg0) {
    s32 obj = (s32)Memory_New(0x1F0);
    if (obj != 0) {
        obj = (s32)ColorNumberLabel_Init((void *)obj);
    }
    Screen_AttachNode((void *)obj, arg0);
    ColorNumberLabel_Build((void *)obj);
    return (void *)obj;
}

/* Prepares the empty label of the chosen colour. */
void *ColorNumberLabel_Init(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_2DB0;
    Picture_Create(((ColorNumberLabel *)arg0)->objE0);
    *(int *)((u8 *)&((ColorNumberLabel *)arg0)->unk1E0) = 0;
    *(int *)((u8 *)&((ColorNumberLabel *)arg0)->unk1E4) = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the label of the chosen colour. */
extern "C" void *ColorNumberLabel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj *obj = ((VObj *)((ColorNumberLabel *)arg0)->unk1E0);
        *(void **)arg0 = lbl_1_data_2DB0;
        if (obj != 0) {
            delete obj;
            *(VObj **)((u8 *)&((ColorNumberLabel *)arg0)->unk1E0) = 0;
        }
        Picture_Destroy(((ColorNumberLabel *)arg0)->objE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes the number of the chosen colour. */
extern "C" void ColorNumberLabel_SetNumber(void *arg0, s32 arg1) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (arg1 < 10) {
        Layout_LoadPoint(pos, FILE_env_arrange_original_common, 0x4000004C);
    } else {
        Layout_LoadPoint(pos, FILE_env_arrange_original_common, 0x40000044);
    }
    NumberText_SetSpacing(((ColorNumberLabel *)arg0)->unk1E0, -7);
    Pane_SetPosXY(((ColorNumberLabel *)arg0)->unk1E0, pos[0], pos[1]);
    NumberText_SetValue(((ColorNumberLabel *)arg0)->unk1E0, arg1, 1, 0);
    ((ColorNumberLabel *)arg0)->unk1E4 = arg1;
}

/* Writes dashes in place of the number when no colour was chosen. */
extern "C" void ColorNumberLabel_SetNone(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_arrange_original_common, 0x40000044);
    NumberText_SetValue(((ColorNumberLabel *)arg0)->unk1E0, 0, 2, 1);
    NumberText_SetSpacing(((ColorNumberLabel *)arg0)->unk1E0, -5);
    Pane_SetPosXY(((ColorNumberLabel *)arg0)->unk1E0, pos[0], pos[1]);
}

/* Creates the word and the number of the label of the chosen colour. */
extern "C" void ColorNumberLabel_Build(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    void *obj;
    Screen_AttachNode(((ColorNumberLabel *)arg0)->objE0, arg0);
    Pane_SetRoot(((ColorNumberLabel *)arg0)->objE0, 0);
    Picture_Load(((ColorNumberLabel *)arg0)->objE0, FILE_env_arrange_original_common, 0x40000588);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_arrange_original_common, 0x4000004C);
    obj = NumberText_Create(arg0, 0xB, 0x10);
    ((ColorNumberLabel *)arg0)->unk1E0 = obj;
    Pane_SetRoot(obj, 0);
    NumberText_SetAlign(((ColorNumberLabel *)arg0)->unk1E0, 0);
    NumberText_SetSpacing(((ColorNumberLabel *)arg0)->unk1E0, -7);
    Pane_SetPosXY(((ColorNumberLabel *)arg0)->unk1E0, pos[0], pos[1]);
}

#pragma cplusplus reset

extern u8 lbl_1_data_2D74[60];
void *MarkNameLabel_Init(void *arg0);
void MarkNameLabel_SetMark(void *arg0, s32 arg1);

/* Creates the label with the name of a team mark, such as LION or DOG. */
void *MarkNameLabel_Create(void *arg0, s32 arg1) {
    s32 obj = (s32)Memory_New(0x100);
    if (obj != 0) {
        obj = (s32)MarkNameLabel_Init((void *)obj);
    }
    Screen_AttachNode((void *)obj, arg0);
    MarkNameLabel_Build((void *)obj);
    MarkNameLabel_SetMark((void *)obj, arg1);
    return (void *)obj;
}

/* Prepares the empty label with the name of a mark. */
void *MarkNameLabel_Init(void *arg0) {
    Picture_Create(arg0);
    ((MarkNameLabel *)arg0)->vtable = lbl_1_data_2D74;
    *(s32 *)&((MarkNameLabel *)arg0)->numberText = 0;
    return arg0;
}

#pragma cplusplus on
/* Destroys the label with the name of a team mark. */
extern "C" void *MarkNameLabel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj *obj = ((VObj *)((MarkNameLabel *)arg0)->numberText);
        ((MarkNameLabel *)arg0)->vtable = lbl_1_data_2D74;
        if (obj != 0) {
            delete obj;
            ((VObj *)((MarkNameLabel *)arg0)->numberText) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* Shows the name of a team mark in its label. */
extern "C" void MarkNameLabel_SetMark(void *arg0, s32 arg1) {
    Picture_SetAutoPos(arg0, 0);
    Picture_Load(arg0, FILE_env_arrange_original_common, MarkNameLabel_GetPicture(arg0, arg1));
    (((VObj *)((MarkNameLabel *)arg0)->numberText))->vf10(0);
}
extern "C" void MarkNameLabel_ShowNone(void *arg0);
#pragma cplusplus on
/* Shows the name of the mark a team has, or none if it never chose one. */
extern "C" void MarkNameLabel_ShowTeam(void *arg0, u8 *arg1) {
    if (arg1[0x1B] & 2) {
        MarkNameLabel_SetMark(arg0, arg1[0x17]);
    } else {
        MarkNameLabel_ShowNone(arg0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Shows dashes in place of the name of the mark. */
extern "C" void MarkNameLabel_ShowNone(void *arg0) {
    Picture_SetData(arg0, 0);
    (((VObj *)((MarkNameLabel *)arg0)->numberText))->vf10(1);
}
#pragma cplusplus reset
#pragma function_align 4
