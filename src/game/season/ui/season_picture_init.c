// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 id;
    s32 value;
} Entry5ED5CC;

s32 lbl_1_data_153828 = 0x400000D0;
s32 lbl_1_data_15382C = 0x400000D8;
s32 lbl_1_data_153830 = 0x400000D4;
s32 lbl_1_data_153834 = 0x400000DC;

Entry5ED5CC lbl_1_data_153838[10] = {
    {0x4000047C, 0}, {0x40000698, 0}, {0x4000062C, 0}, {0x400005C0, 0}, {0x40000554, 0},
    {0x400004E8, 0}, {0x40000704, 0}, {0x40000770, 0}, {0x400007DC, 0}, {0x40000848, 0},
};

void fn_1_5ED5CC(void) {
    lbl_1_data_153838[0].value = lbl_1_data_153828;
    lbl_1_data_153838[1].value = lbl_1_data_153828;
    lbl_1_data_153838[2].value = lbl_1_data_153828;
    lbl_1_data_153838[3].value = lbl_1_data_153828;
    lbl_1_data_153838[4].value = lbl_1_data_153828;
    lbl_1_data_153838[5].value = lbl_1_data_153828;
    lbl_1_data_153838[6].value = lbl_1_data_153830;
    lbl_1_data_153838[7].value = lbl_1_data_153830;
    lbl_1_data_153838[8].value = lbl_1_data_15382C;
    lbl_1_data_153838[9].value = lbl_1_data_153834;
}

extern void Screen_AttachNodeAt(void);
extern void SeasonPictureLogo_Destroy(void);
extern void SeasonPictureLogo_Build(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_153888[16] = {
    0, 0, (void *)SeasonPictureLogo_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPictureLogo_Build
};

/* the static objects of the file are set up by this function */
__declspec(section ".ctors") static void (*const fn_1_5ED5CC_ctor)(void) = fn_1_5ED5CC;
