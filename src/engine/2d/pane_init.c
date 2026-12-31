// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Unk8001C1B4Quat;

extern Unk8001C1B4Quat gPaneOrigin;
extern s32 gPaneTypeId;
extern const f32 lbl_8031BB34;
extern const f32 lbl_8031BB38;

void Pane_InitGlobals(void) {
    Unk8001C1B4Quat *q = &gPaneOrigin;
    f32 v;
    gPaneTypeId = 0x23D;
    v = lbl_8031BB34;
    q->z = v;
    q->y = v;
    gPaneOrigin.x = v;
    q->w = lbl_8031BB38;
}
__declspec(section ".ctors") static void (*const fn_8001C1B4_ctor)(void) = Pane_InitGlobals;
