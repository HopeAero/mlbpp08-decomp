/* FormMenu and IdList. Code from 0x86460 to 0x8843C of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "game/edit/edit_session.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/edit/look_preview.h"
#include "game/menu/display_style_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/success/success_game_over.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/roster/player_sheet.h"
#include "game/edit/looks_editor.h"
#include "game/edit/id_list_data.h"
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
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
extern void *IdList_Create(void *);
extern int fn_1_86644(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Screen_Update(void *);

extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VDel86648 {
public:
    virtual ~VDel86648();
};
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
#pragma cplusplus reset
void ScreenBase_UpdateDone(void *);
void *fn_1_8830C(void *, u32);
void *fn_1_87FE8(void *, u32);
extern u32 ShopItem_GetPitchingForm(s32);
extern u32 ShopItem_GetBattingForm(void *);
extern void *lbl_1_data_91B4[];
void *IdList_Init(void *);
void *IdList_Get(void *, u32);
void IdList_InitBlock(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *lbl_1_data_91A8[];
void *IdList_Free(void *, int);
int IdList_Clear(IdList *);
int fn_1_88310(int *);

/* A form of the list: its name and its number in the shop. */
typedef struct FormEntry { void *name; u32 id; } FormEntry;

typedef struct FormMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ u8 obj2938[0xE4];
    /* 2A1C */ char *unk2A1C;
    /* 2A20 */ char *unk2A20;
    /* 2A24 */ u8 obj2A24[0xA0];
    /* 2AC4 */ s32 unk2AC4;
    /* 2AC8 */ s32 unk2AC8;
    /* 2ACC */ s16 unk2ACC;
    /* 2ACE */ u8 pad2ACE[0x2];
    /* 2AD0 */ s32 unk2AD0;
    /* 2AD4 */ u8 pad2AD4[0xC];
    /* 2AE0 */ u8 obj2AE0[0x6C10];
    /* 96F0 */ u8 obj96F0[0x200];
    /* 98F0 */ u8 obj98F0[0x100];
    /* 99F0 */ u8 obj99F0[0x900];
    /* A2F0 */ u8 objA2F0[0x200];
    /* A4F0 */ u8 objA4F0[0x2700];
    /* CBF0 */ u8 objCBF0[0x300];
    /* CEF0 */ void *unkCEF0;
    /* CEF4 */ void *unkCEF4;
    /* CEF8 */ void *unkCEF8;
    /* CEFC */ void *unkCEFC;
    /* CF00 */ void *unkCF00;
    /* CF04 */ u8 padCF04[0x10];
    /* CF14 */ s32 unkCF14;
    /* CF18 */ s32 unkCF18;
    /* CF1C */ s32 unkCF1C;
} FormMenu;
/* Prepares the list where a batting stance or a pitching form is chosen, with a player who shows it. */
void *FormMenu_Create(void *arg0) {
    extern void *LookPreview_Create(void *);
    extern void *lbl_1_data_90CC[];
    extern FormEntry lbl_1_bss_7548[];
    extern FormEntry lbl_1_bss_75B0[];
    u8 *p = (u8 *)arg0;
    MenuScreen_Create(arg0);
    ((FormMenu *)p)->vtable = ((u8 *)lbl_1_data_90CC);
    Player_Create(((FormMenu *)p)->obj2938);
    IdList_Create(((FormMenu *)p)->obj2A24);
    LookPreview_Create(((FormMenu *)p)->obj2AE0);
    __construct_array(((FormMenu *)p)->obj96F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    Picture_Create(((FormMenu *)p)->obj98F0);
    __construct_array(((FormMenu *)p)->obj99F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 9);
    __construct_array(((FormMenu *)p)->objA2F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((FormMenu *)p)->objA4F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0x27);
    __construct_array(((FormMenu *)p)->objCBF0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    *(void **)((u8 *)&((FormMenu *)p)->unk2A1C) = lbl_1_bss_7548;
    *(void **)((u8 *)&((FormMenu *)p)->unk2A20) = lbl_1_bss_75B0;
    fn_1_86644(p + OFFSET_OF(FormMenu, obj2A24));
    ((FormMenu *)p)->unk2AC8 = 0;
    ((FormMenu *)p)->unk2AD0 = -1;
    ((FormMenu *)p)->unk2AC4 = 0;
    ((FormMenu *)p)->unkCF14 = 0;
    ((FormMenu *)p)->unkCF18 = 0;
    ((FormMenu *)p)->unkCF1C = 1;
    ((FormMenu *)p)->unk2ACC = 0;
    return arg0;
}

/* Creates an empty list of small numbers, such as those of players or forms. */
void *IdList_Create(void *arg0) {
    ((IdList *)arg0)->unk9C = (u32)((u8 *)lbl_1_data_91A8);
    IdList_Init(arg0);
    return arg0;
}

/* Puts away a list of small numbers. */
void *IdList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        IdList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int fn_1_86644(void *arg0) {
    return IdList_Clear(arg0);
}

#pragma cplusplus on
#pragma dont_inline on
/* Puts away the list of forms. */
extern "C" void *FormMenu_Destroy(u8 *arg0, s32 arg1) {
    extern void *lbl_1_data_90CC[];
    if (arg0 != 0) {
        ((FormMenu *)arg0)->vtable = ((u8 *)lbl_1_data_90CC);
        fn_1_86644(((FormMenu *)arg0)->obj2A24);
        if (((VDel86648 *)((FormMenu *)arg0)->unkCF00) != 0) {
            delete ((VDel86648 *)((FormMenu *)arg0)->unkCF00);
            *(VDel86648 * *)((u8 *)&((FormMenu *)arg0)->vtable + OFFSET_OF(FormMenu, unkCF00)) = 0;
        }
        if (((VDel86648 *)((FormMenu *)arg0)->unkCEFC) != 0) {
            delete ((VDel86648 *)((FormMenu *)arg0)->unkCEFC);
            *(VDel86648 * *)((u8 *)&((FormMenu *)arg0)->vtable + OFFSET_OF(FormMenu, unkCEFC)) = 0;
        }
        if (((VDel86648 *)((FormMenu *)arg0)->unkCEF8) != 0) {
            delete ((VDel86648 *)((FormMenu *)arg0)->unkCEF8);
            *(VDel86648 * *)((u8 *)&((FormMenu *)arg0)->vtable + OFFSET_OF(FormMenu, unkCEF8)) = 0;
        }
        if (((VDel86648 *)((FormMenu *)arg0)->unkCEF4) != 0) {
            delete ((VDel86648 *)((FormMenu *)arg0)->unkCEF4);
            *(VDel86648 * *)((u8 *)&((FormMenu *)arg0)->vtable + OFFSET_OF(FormMenu, unkCEF4)) = 0;
        }
        if (((VDel86648 *)((FormMenu *)arg0)->unkCEF0) != 0) {
            delete ((VDel86648 *)((FormMenu *)arg0)->unkCEF0);
            *(VDel86648 * *)((u8 *)&((FormMenu *)arg0)->vtable + OFFSET_OF(FormMenu, unkCEF0)) = 0;
        }
        __destroy_arr(((FormMenu *)arg0)->objCBF0, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(((FormMenu *)arg0)->objA4F0, (void *)Picture_Destroy, 0x100, 0x27);
        __destroy_arr(((FormMenu *)arg0)->objA2F0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((FormMenu *)arg0)->obj99F0, (void *)Picture_Destroy, 0x100, 9);
        Picture_Destroy(((FormMenu *)arg0)->obj98F0, -1);
        __destroy_arr(((FormMenu *)arg0)->obj96F0, (void *)Picture_Destroy, 0x100, 2);
        LookPreview_Destroy(((FormMenu *)arg0)->obj2AE0, -1);
        IdList_Destroy((u8 *)&((FormMenu *)arg0)->vtable + OFFSET_OF(FormMenu, obj2A24), -1);
        Player_Destroy(((FormMenu *)arg0)->obj2938, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* the parts of the screen are drawn objects that can be hidden */
class Part_86874 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h);
    u8 pad4[0x100 - 4];
};
/* figure of the player (look preview) at the right of the list */
class Card_86874 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on);
    u8 pad4[0x6BD8 - 4];
    f32 cameraY;        /* 0x6BD8 */
    u8 pad6BDC[0x6BE4 - 0x6BDC];
    f32 angle;          /* 0x6BE4 */
    u8 pad6BE8[0x6BF0 - 0x6BE8];
    f32 distance;       /* 0x6BF0 */
    u8 pad6BF4[0x6C10 - 0x6BF4];
};
struct Image_86874 { u8 pad0[0x18]; s16 *origin; };
struct Pair_86874 { s32 text; s32 data; };
class Screen_86874 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void close();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    u8 pad4[0x2938 - 4];
    u8 player[0x2A1C - 0x2938];
    Pair_86874 *names;      /* 0x2A1C */
    s32 *numberedNames;     /* 0x2A20 */
    int list[(0x2AC4 - 0x2A24) / 4];
    s32 kind;               /* 0x2AC4 */
    s32 tab;                /* 0x2AC8 */
    u16 hideNumbers;        /* 0x2ACC */
    u8 pad2ACE[0x2AE0 - 0x2ACE];
    Card_86874 lookPreview; /* 0x2AE0 */
    Part_86874 tabs[2];     /* 0x96F0 */
    Part_86874 title;       /* 0x98F0 */
    Part_86874 labels[9];   /* 0x99F0 */
    Part_86874 kindName;    /* 0xA2F0 */
    Part_86874 kindTitle;   /* 0xA3F0 */
    Part_86874 rows[13][3]; /* 0xA4F0: text, tens, ones */
    Part_86874 chosen[3];   /* 0xCBF0 */
    Part_86874 *cursor;     /* 0xCEF0 */
    Part_86874 *listFrame;  /* 0xCEF4 */
    Part_86874 *listPanel;  /* 0xCEF8 */
    Part_86874 *infoFrame;  /* 0xCEFC */
    Part_86874 *infoPanel;  /* 0xCF00 */
    void *scrollBar;        /* 0xCF04 */
    s16 listX;              /* 0xCF08 */
    s16 listY;              /* 0xCF0A */
    s16 stepY;              /* 0xCF0C */
    s16 onesX;              /* 0xCF0E */
    s16 tensX;              /* 0xCF10 */
    s32 row;                /* 0xCF14 */
    s32 top;                /* 0xCF18 */
    s32 onList;             /* 0xCF1C */
};
u32 s_places_86874[13] = {
    0x400000A0, 0x400000A8, 0x400000A4, 0x400000AC, 0x400000C8, 0x400000CC, 0x400000B8,
    0x400000BC, 0x400000B0, 0x400000B4, 0x400000D0, 0x400000C0, 0x400000C4
};
u32 s_title_86874[1] = { 0x400020F8 };
u32 s_labels_86874[9] = {
    0x40002164, 0x400021AC, 0x400021F4, 0x4000223C, 0x40002284, 0x400022CC, 0x40002314, 0x4000235C, 0x400023A4
};
u32 s_back_86874[1] = { 0x400C81A0 };
u32 s_tabs_86874[2] = { 0x400C820C, 0x400C8254 };
u32 s_digits_86874[10] = {
    0x400C8700, 0x400C8748, 0x400C8790, 0x400C87D8, 0x400C8820, 0x400C8868, 0x400C88B0, 0x400C88F8, 0x400C8940, 0x400C8988
};
u32 s_kinds_86874[3] = { 0x400C85FC, 0x400C8644, 0x400C868C };
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *Picture_ResolveData(s32, uintptr_t);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void LookPreview_Attach(void *, void *, void *, s32);
extern "C" void LookPreview_SetClip(void *, s32, s32, s32, s32);
extern "C" void LookPreview_SetCenter(void *, s32, s32);
extern "C" u8 Player_GetThrowingHand(void *);
extern "C" u8 Player_GetBattingSide(void *);
extern "C" void FormMenu_TryForm(void *, u32);
extern "C" void FormMenu_FindPresentForm(u8 *);
extern "C" int fn_1_873A4(int *);
/* builds the list screen: tabs, list with scroll bar, information panel and figure of the player */
extern "C" void FormMenu_Build(void *arg0) {
    Screen_86874 *self = (Screen_86874 *)arg0;
    s16 *pos;
    s16 *pos2;
    Image_86874 *digit;
    s32 i;
    s32 count;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_10C98(self->vfD0(), 1);
    MenuScreen_Build(self);
    Screen_AddTitle(self, FILE_env_player_edit_form, s_back_86874[0]);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    for (i = 0; i < 2; i++) {
        Pane_SetRoot(&self->tabs[i], 0);
        Picture_Load(&self->tabs[i], FILE_env_player_edit_form, s_tabs_86874[i]);
        Screen_AttachNode(&self->tabs[i], (void *)Screen_GetLayer(self, 7));
    }
    self->cursor = (Part_86874 *)CursorFrame_New((void *)Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSize(self->cursor, 65.0f, 45.0f);
    Pane_SetPosXY(self->cursor, Pane_GetX(&self->tabs[0]), Pane_GetY(&self->tabs[0]));

    /* the list */
    pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[0]);
    self->listFrame = (Part_86874 *)Screen_CreatePanel((void *)Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(self->listFrame, 0);
    self->listFrame->setSize(206.0f, 351.0f);
    Pane_SetPosXY(self->listFrame, pos[0], pos[1]);
    pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[1]);
    self->listPanel = (Part_86874 *)Screen_CreatePanel(self->listFrame, 1);
    Pane_SetRoot(self->listPanel, 0);
    self->listPanel->setSize(188.0f, 333.0f);
    Pane_SetPosXY(self->listPanel, pos[0] - Pane_GetX(self->listFrame), pos[1] - Pane_GetY(self->listFrame));
    pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[4]);
    self->listX = pos[0] - Pane_GetWorldX(self->listPanel);
    self->listY = pos[1] - Pane_GetWorldY(self->listPanel);
    pos2 = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[5]);
    self->stepY = pos2[1] - pos[1];
    digit = (Image_86874 *)Picture_ResolveData(FILE_env_player_edit_form, s_digits_86874[0]);
    pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[6]);
    self->onesX = pos[0] - Pane_GetWorldX(self->listPanel) - digit->origin[4];
    pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[7]);
    self->tensX = pos[0] - Pane_GetWorldX(self->listPanel) - digit->origin[4];
    for (i = 0; i < 13; i++) {
        Pane_SetRoot(&self->rows[i][0], 0);
        Screen_AttachNode(&self->rows[i][0], (void *)self->listPanel);
        Pane_SetRoot(&self->rows[i][1], 0);
        Screen_AttachNode(&self->rows[i][1], (void *)self->listPanel);
        Pane_SetRoot(&self->rows[i][2], 0);
        Screen_AttachNode(&self->rows[i][2], (void *)self->listPanel);
    }
    count = fn_1_873A4(self->list);
    if (count < 13) {
        count = 13;
    }
    pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[8]);
    pos2 = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[9]);
    self->scrollBar = ScrollBar_Add(self, self->listPanel, count, 13, 12, pos2[1] - pos[1], 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->scrollBar), 0);
    ScrollBar_SetPos(self->scrollBar, pos[0] - Pane_GetWorldX(self->listPanel), pos[1] - Pane_GetWorldY(self->listPanel));
    Screen_AttachNode(self->cursor, (void *)self->listPanel);
    Pane_SetPosXY(self->cursor, self->listX, self->listY + self->row * self->stepY);
    CursorFrame_SetSize(self->cursor, 152.0f, 19.0f);

    /* the information panel */
    pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[2]);
    self->infoFrame = (Part_86874 *)Screen_CreatePanel((void *)Screen_GetLayer(self, 2), 0);
    Pane_SetRoot(self->infoFrame, 0);
    self->infoFrame->setSize(275.0f, 309.0f);
    Pane_SetPosXY(self->infoFrame, pos[0], pos[1]);
    Panel_SetPalette(self->infoFrame, self->kind);
    pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[3]);
    self->infoPanel = (Part_86874 *)Screen_CreatePanel(self->infoFrame, 1);
    Pane_SetRoot(self->infoPanel, 0);
    self->infoPanel->setSize(257.0f, 291.0f);
    Pane_SetPosXY(self->infoPanel, pos[0] - Pane_GetX(self->infoFrame), pos[1] - Pane_GetY(self->infoFrame));
    Pane_SetRoot(&self->title, 0);
    Picture_Load(&self->title, FILE_env_player_edit_form, s_title_86874[0]);
    Screen_AttachNode(&self->title, (void *)self->infoPanel);
    Pane_AddPosXY(&self->title, -Pane_GetWorldX(self->infoPanel), -Pane_GetWorldY(self->infoPanel));
    for (i = 0; i < 9; i++) {
        Pane_SetRoot(&self->labels[i], 0);
        Picture_Load(&self->labels[i], FILE_env_player_edit_form, s_labels_86874[i]);
        Screen_AttachNode(&self->labels[i], (void *)self->infoPanel);
        Pane_AddPosXY(&self->labels[i], -Pane_GetWorldX(self->infoPanel), -Pane_GetWorldY(self->infoPanel));
    }
    Pane_SetRoot(&self->chosen[0], 0);
    Screen_AttachNode(&self->chosen[0], (void *)self->infoPanel);
    Pane_SetRoot(&self->chosen[1], 0);
    Screen_AttachNode(&self->chosen[1], (void *)self->infoPanel);
    Pane_SetRoot(&self->chosen[2], 0);
    Screen_AttachNode(&self->chosen[2], (void *)self->infoPanel);
    Pane_SetRoot(&self->kindTitle, 0);
    Picture_Load(&self->kindTitle, FILE_env_player_edit_form, s_kinds_86874[2]);
    Screen_AttachNode(&self->kindTitle, (void *)self->infoPanel);
    Pane_AddPosXY(&self->kindTitle, -Pane_GetWorldX(self->infoPanel), -Pane_GetWorldY(self->infoPanel));
    Pane_SetRoot(&self->kindName, 0);
    Picture_Load(&self->kindName, FILE_env_player_edit_form, s_kinds_86874[self->kind != 2 ? 1 : 0]);
    Screen_AttachNode(&self->kindName, (void *)self->infoPanel);
    Pane_AddPosXY(&self->kindName, -Pane_GetWorldX(self->infoPanel), -Pane_GetWorldY(self->infoPanel));

    /* the figure of the player */
    if (self->kind == 2) {
        LookPreview_Attach(&self->lookPreview, self->infoPanel, self->player, 1);
        self->lookPreview.distance = 150.0f;
        self->lookPreview.cameraY = 15.0f;
        if (Player_GetThrowingHand(self->player) == 1) {
            self->lookPreview.angle = 30.0f;
        } else {
            self->lookPreview.angle = -30.0f;
        }
    } else {
        LookPreview_Attach(&self->lookPreview, self->infoPanel, self->player, 0);
        self->lookPreview.distance = 150.0f;
        if (Player_GetBattingSide(self->player) == 1) {
            self->lookPreview.angle = 45.0f;
        } else {
            self->lookPreview.angle = -45.0f;
        }
    }
    LookPreview_SetClip(&self->lookPreview, 0xF5, 0x6B, 0x1DD, 0x13D);
    LookPreview_SetCenter(&self->lookPreview, 0x169, 0xD4);
    self->lookPreview.show(0);
    FormMenu_TryForm(self, self->top + self->row);
    FormMenu_FindPresentForm((u8 *)self);
    FormMenu_TryForm(self, self->top + self->row);
    Screen_AttachNode(self->cursor, (void *)Screen_GetLayer(self, 7));
    Pane_SetPosXY(self->cursor, Pane_GetX(&self->tabs[self->tab]), Pane_GetY(&self->tabs[self->tab]));
    CursorFrame_SetSize(self->cursor, 65.0f, 45.0f);
}
#pragma cplusplus reset

#pragma dont_inline on
int fn_1_873A4(int *arg0) {
    return fn_1_88310(arg0);
}
#pragma dont_inline reset

#pragma cplusplus on
/* Shows the player who tries the forms. */
extern "C" void FormMenu_ShowPlayer(void *arg0) {
    ((VCallObjA3C48 *)(((FormMenu *)arg0)->obj2AE0))->vf10(1);
}
/* Hides the player who tries the forms. */
extern "C" void FormMenu_HidePlayer(void *arg0) {
    ((VCallObjA3C48 *)(((FormMenu *)arg0)->obj2AE0))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LookPreview_Update(void *);
extern "C" void *fn_1_87ED4(void *, u32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" void *Picture_GetData(void *);
/* reads the buttons, moves the cursor and draws the visible rows */
extern "C" void FormMenu_Update(Screen_86874 *self) {
    s32 index;
    s16 y;
    s32 line;
    s32 i;
    u16 id;
    s32 number;
    s16 *pos;
    Image_86874 *digit;
    Screen_Update(self);
    LookPreview_Update(&self->lookPreview);
    if (self->onList == 0) {
        index = self->top + self->row;
        if (Input_IsLeftPressed(0) != 0 || Input_IsRightPressed(0) != 0) {
            self->tab ^= 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        Screen_AttachNode(self->cursor, (void *)Screen_GetLayer(self, 7));
        Pane_SetPosXY(self->cursor, Pane_GetX(&self->tabs[self->tab]), Pane_GetY(&self->tabs[self->tab]));
        CursorFrame_SetSize(self->cursor, 65.0f, 45.0f);
        if (Input_IsAcceptPressed(0) != 0) {
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            if (self->tab != 0) {
                self->tab = 0;
            } else {
                self->onList = 0;
                Screen_SetState(self, 7);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (Input_IsDataPressed(0) != 0) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
            self->close();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsDownPressed(0) != 0) {
            self->row = 0;
            self->onList = 1;
            self->top = 0;
            if (index != self->top + self->row) {
                FormMenu_TryForm(self, self->top + self->row);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsUpPressed(0) != 0) {
            if (fn_1_873A4(self->list) == 0) {
                self->row = 0;
                self->onList = 1;
            } else {
                s32 top;
                self->onList = 1;
                top = fn_1_873A4(self->list) - 13;
                self->row = 12;
                self->top = top;
                if (top < 0) {
                    self->top = 0;
                    self->row = fn_1_873A4(self->list) - 1;
                }
            }
            if (index != self->top + self->row) {
                FormMenu_TryForm(self, self->top + self->row);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else {
        index = self->top + self->row;
        if (Input_IsUpPressed(0) != 0) {
            if (fn_1_873A4(self->list) == 0) {
                self->onList = 0;
            } else if (index == 0) {
                self->onList = 0;
            } else if (self->top > 0 && self->row <= 1) {
                self->top--;
            } else if (self->row > 0) {
                self->row--;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            if (fn_1_873A4(self->list) == 0) {
                self->onList = 0;
            } else if ((u32)index == (u32)(fn_1_873A4(self->list) - 1)) {
                self->onList = 0;
            } else if ((u32)self->top < (u32)(fn_1_873A4(self->list) - 13) && self->row >= 11) {
                self->top++;
            } else if ((u32)self->row < (u32)(fn_1_873A4(self->list) - 1) && self->row < 12) {
                self->row++;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        Screen_AttachNode(self->cursor, (void *)self->listPanel);
        Pane_SetPosXY(self->cursor, self->listX, self->listY + self->row * self->stepY);
        CursorFrame_SetSize(self->cursor, 152.0f, 19.0f);
        if (index != self->top + self->row) {
            FormMenu_TryForm(self, self->top + self->row);
        }
        if (Input_IsAcceptPressed(0) != 0) {
            self->onList = 0;
            self->tab = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            self->onList = 0;
            self->tab = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (Input_IsDataPressed(0) != 0) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
            self->close();
        }
    }

    /* the visible rows */
    y = self->listY;
    line = self->top;
    for (i = 0; (u32)line < (u32)fn_1_873A4(self->list) && i < 13; line++, i++) {
        id = *(u16 *)fn_1_87ED4(self->list, line);
        if (id & 0x8000) {
            Picture_Load(&self->rows[i][0], FILE_env_shop_parts_form, self->numberedNames[0]);
            number = (id & 0x7FFF) + 1;
            self->rows[i][1].show(1);
            Picture_Load(&self->rows[i][1], FILE_env_player_edit_form, s_digits_86874[number / 10]);
            Pane_SetPosXY(&self->rows[i][1], self->tensX, y);
            self->rows[i][2].show(1);
            Picture_Load(&self->rows[i][2], FILE_env_player_edit_form, s_digits_86874[number % 10]);
            Pane_SetPosXY(&self->rows[i][2], self->onesX, y);
            if (self->hideNumbers != 0) {
                self->rows[i][1].show(0);
                self->rows[i][2].show(0);
            }
        } else {
            Picture_Load(&self->rows[i][0], FILE_env_shop_parts_form, self->names[id].text);
            self->rows[i][1].show(0);
            self->rows[i][2].show(0);
        }
        Pane_SetPosXY(&self->rows[i][0], self->listX, y);
        y += self->stepY;
    }

    /* the chosen row, repeated in the information panel */
    line = self->row + self->top;
    if ((u32)line < (u32)fn_1_873A4(self->list)) {
        id = *(u16 *)fn_1_87ED4(self->list, line);
        pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[10]);
        Picture_Load(&self->chosen[0], FILE_env_shop_parts_form, (s32)Picture_GetData(&self->rows[self->row][0]));
        Pane_SetPosXY(&self->chosen[0], pos[0] - Pane_GetWorldX(self->infoPanel), pos[1] - Pane_GetWorldY(self->infoPanel));
        if (id & 0x8000) {
            digit = (Image_86874 *)Picture_ResolveData(FILE_env_player_edit_form, s_digits_86874[0]);
            pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[12]);
            self->chosen[1].show(1);
            Picture_Load(&self->chosen[1], FILE_env_shop_parts_form, (s32)Picture_GetData(&self->rows[self->row][1]));
            Pane_SetPosXY(&self->chosen[1], pos[0] - Pane_GetWorldX(self->infoPanel) - digit->origin[4],
                pos[1] - Pane_GetWorldY(self->infoPanel) - digit->origin[5]);
            pos = Layout_GetPlace(FILE_env_player_edit_form, s_places_86874[11]);
            self->chosen[2].show(1);
            Picture_Load(&self->chosen[2], FILE_env_shop_parts_form, (s32)Picture_GetData(&self->rows[self->row][2]));
            Pane_SetPosXY(&self->chosen[2], pos[0] - Pane_GetWorldX(self->infoPanel) - digit->origin[4],
                pos[1] - Pane_GetWorldY(self->infoPanel) - digit->origin[5]);
            if (self->hideNumbers != 0) {
                self->chosen[1].show(0);
                self->chosen[2].show(0);
            }
        } else {
            self->chosen[1].show(0);
            self->chosen[2].show(0);
        }
    }
    ScrollBar_SetPosition(self->scrollBar, self->top + 12, 1);
}
#pragma cplusplus reset

void *fn_1_87ED4(void *arg0, u32 arg1) { return IdList_Get(arg0, arg1); }

extern void LookPreview_Update(void *);
/* Waits until the player has his face and uniform before the list of forms comes in. */
void FormMenu_UpdateEnter(u8 *arg0) {
    LookPreview_Update(((FormMenu *)arg0)->obj2AE0);
    if (fn_1_1430C((u8 *)&((FormMenu *)arg0)->vtable + OFFSET_OF(FormMenu, obj2AE0)) != 0) {
        Screen_UpdateEnter(arg0);
    }
}

extern void Screen_UpdateLeave(void *);
void fn_1_87F20(void *arg0) { Screen_UpdateLeave(arg0); }

void fn_1_87F24(void *arg0) { ScreenBase_UpdateDone(arg0); }

/* Makes the player show the form under the cursor. */
void FormMenu_TryForm(void *arg0, u32 arg1) {
    char *base = (char *)arg0;
    u16 *entry;
    u16 v;
    if (arg1 < (u32)fn_1_873A4((int *)(((FormMenu *)base)->obj2A24))) {
        entry = (u16 *)fn_1_87FE8((u8 *)&((FormMenu *)base)->vtable + OFFSET_OF(FormMenu, obj2A24), arg1);
        v = *entry;
        if (v & 0x8000) {
            ((FormMenu *)base)->unk2AD0 = *(s32 *)(((FormMenu *)base)->unk2A20 + 4) + (v & 0x7FFF);
        } else {
            ((FormMenu *)base)->unk2AD0 = *(s32 *)(((FormMenu *)base)->unk2A1C + (v << 3) + 4);
        }
        if (((FormMenu *)base)->unk2AC4 == 2) {
            LookPreview_ShowPitchingForm(((FormMenu *)base)->obj2AE0, (u16)ShopItem_GetPitchingForm((s32)(*(void * *)((u8 *)&((FormMenu *)base)->vtable + OFFSET_OF(FormMenu, unk2AD0)))));
        } else {
            LookPreview_ShowBattingForm(((FormMenu *)base)->obj2AE0, ShopItem_GetBattingForm(*(void * *)((u8 *)&((FormMenu *)base)->vtable + OFFSET_OF(FormMenu, unk2AD0))));
        }
    }
}

void *fn_1_87FE8(void *arg0, u32 arg1) { return fn_1_8830C(arg0, arg1); }

extern int FormMenu_IsPresentForm(void *, int);
#pragma use_lmw_stmw on
/* Puts the cursor of the list on the form the player already has. */
void FormMenu_FindPresentForm(u8 *arg0) {
    s32 a = 0;
    s32 b = 0;
    s32 idx;
    u32 i = 0;
    for (; i < (u32)fn_1_873A4((int *)(arg0 + OFFSET_OF(FormMenu, obj2A24))); i++) {
        idx = b + a;
        if (fn_1_873A4((int *)(arg0 + OFFSET_OF(FormMenu, obj2A24))) == 0) {
            break;
        }
        if ((u32)idx == (u32)(fn_1_873A4((int *)(arg0 + OFFSET_OF(FormMenu, obj2A24))) - 1)) {
            break;
        }
        if ((u32)b < (u32)(fn_1_873A4((int *)(arg0 + OFFSET_OF(FormMenu, obj2A24))) - 13) && a >= 11) {
            b++;
        } else if ((u32)a < (u32)(fn_1_873A4((int *)(arg0 + OFFSET_OF(FormMenu, obj2A24))) - 1) && a < 12) {
            a++;
        }
        if (FormMenu_IsPresentForm(arg0, b + a) != 0) {
            ((FormMenu *)arg0)->unkCF14 = a;
            ((FormMenu *)arg0)->unkCF18 = b;
            break;
        }
    }
}

#pragma inline_depth(0)
/* Tells whether a form of the list is the one the player already has. */
int FormMenu_IsPresentForm(void *arg0, int arg1)
{
    char *base = (char *)arg0;
    u16 *entry;
    u16 v;
    u32 actual;
    u32 id;

    if ((u32)arg1 < (u32)fn_1_873A4((int *)(((FormMenu *)base)->obj2A24))) {
        entry = (u16 *)fn_1_87FE8((u8 *)&((FormMenu *)base)->vtable + OFFSET_OF(FormMenu, obj2A24), arg1);
        v = *entry;
        if (v & 0x8000) {
            ((FormMenu *)base)->unk2AD0 = *(s32 *)(((FormMenu *)base)->unk2A20 + 4) + (v & 0x7FFF);
        } else {
            ((FormMenu *)base)->unk2AD0 = *(s32 *)(((FormMenu *)base)->unk2A1C + (v << 3) + 4);
        }
        if (((FormMenu *)base)->unk2AC4 == 2) {
            id = (u16)ShopItem_GetPitchingForm((s32)(*(void * *)((u8 *)&((FormMenu *)base)->vtable + OFFSET_OF(FormMenu, unk2AD0))));
            actual = Player_GetPitchingForm(&((EditSession *)EditSession_Get())->player);
            if (actual == id) {
                return 1;
            }
        } else {
            id = (u16)ShopItem_GetBattingForm(*(void * *)((u8 *)&((FormMenu *)base)->vtable + OFFSET_OF(FormMenu, unk2AD0)));
            actual = Player_GetBattingForm(&((EditSession *)EditSession_Get())->player);
            if (actual == id) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma inline_depth(reset)

#pragma use_lmw_stmw reset
/* Leaves a list of small numbers with its first block and nothing in it. */
void *IdList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_91B4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    IdList_InitBlock(((IdList *)arg0)->obj10);
    return arg0;
}

void *IdList_DestroyBlock(void *, s32);
/* Frees the blocks of a list of small numbers. */
void *IdList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void * *)&((IdList *)arg0)->unk0 = ((u8 *)lbl_1_data_91B4);
        IdList_Clear(arg0);
        *(int *)(((char *)((IdList *)arg0)->unk18) + 4) = 0;
        *(int *)&((IdList *)arg0)->unk18 = 0;
        IdList_DestroyBlock(((IdList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Gives one of the numbers of a list. */
void *IdList_Get(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(IdList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (void *)(node + off * 2 + OFFSET_OF(ListBlock, items));
}
#pragma dont_inline reset

void *fn_1_8830C(void *arg0, u32 arg1) {
    return IdList_Get(arg0, arg1);
}

int fn_1_88310(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Empties a list of small numbers. */
extern "C" int IdList_Clear(IdList *self) {
    VCallObjA3C48 *p;
    *(s32 *)(((char *)((IdList *)self)->unk18) + 4) = 0;
    *(s32 *)&((IdList *)self)->unk18 = 0;
    p = ((VCallObjA3C48 *)((IdList *)self)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    self->unk18 = ((IdList *)self)->obj10;
    self->unk14 = ((IdList *)self)->obj10;
    self->unk4 = 0;
    self->unk8 = 1;
    self->unkC = 0;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_91C0[];
/* Prepares a block of a list of small numbers. */
void IdList_InitBlock(void *arg0) {
    IdList *self = (IdList *)arg0;
    *(void * *)&((IdList *)self)->unk0 = ((u32 *)lbl_1_data_91C0);
    self->unk8 = (s32)self;
    self->unk4 = (s32)self;
}

#pragma cplusplus on
/* Frees a block of a list of small numbers and the ones after it. */
extern "C" void *IdList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = ((VCallObj89274 *)((IdList *)arg0)->unk4);
        *(void * *)&((IdList *)arg0)->unk0 = ((u32 *)lbl_1_data_91C0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VCallObj89274 * *)&((IdList *)arg0)->unk4 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_StartBuild(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void ScreenBase_UpdateHelpOverlay(void *);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
void *lbl_1_data_90CC[55] = {
    0, 0, (void *)FormMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)FormMenu_Build, (void *)FormMenu_UpdateEnter,
    (void *)FormMenu_Update, (void *)fn_1_87F20, (void *)fn_1_87F24, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)FormMenu_ShowPlayer, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)FormMenu_HidePlayer, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_91A8[3] = { 0, 0, (void *)IdList_Destroy };
void *lbl_1_data_91B4[3] = { 0, 0, (void *)IdList_Free };
void *lbl_1_data_91C0[4] = { 0, 0, (void *)IdList_DestroyBlock, 0 };

#pragma cplusplus on
extern "C" {
/* The forms that the shop sells, one list for each place of the menu, and the one that is always there. */
FormEntry lbl_1_bss_7548[13];
FormEntry lbl_1_bss_75B0[1];
FormEntry lbl_1_bss_75B8[22];
FormEntry lbl_1_bss_7668[1];
FormEntry lbl_1_bss_7670[6];
FormEntry lbl_1_bss_76A0[1];
FormEntry lbl_1_bss_76A8[1];
FormEntry lbl_1_bss_76B0[1];
FormEntry lbl_1_bss_76B8[3];
FormEntry lbl_1_bss_76D0[1];
FormEntry lbl_1_bss_76D8[31];
FormEntry lbl_1_bss_77D0[1];
FormEntry lbl_1_bss_77D8[17];
FormEntry lbl_1_bss_7860[1];
FormEntry lbl_1_bss_7868[4];
FormEntry lbl_1_bss_7888[1];
FormEntry lbl_1_bss_7890[1];
FormEntry lbl_1_bss_7898[1];
}
#pragma cplusplus reset
