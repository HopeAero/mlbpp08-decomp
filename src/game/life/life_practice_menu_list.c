/* Functions from 0x00401774 to 0x00408BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset
extern void *lbl_1_data_1330B8[];
extern void PanelHolder_Destroy();
extern s32 Pane_SetPosXY();
s32 *DrillList_GetAt(void *, u32);
void ComposedPictureHolder_Init(int *arg0, int arg1);
void *DrillList_Init(void *);
void *Memory_New(u32);
void *LifePracticeList_Create(void *);
extern void *lbl_1_data_133078[];
void *DrillList_Create(void *);
void ComposedPictureHolder_InitNull(int *);
extern void PanelHolder_Init(int *, int);
extern void CursorFrameHolder_Init(void *, int);
extern void Blinker_Create(void *);
void Screen_AttachNode(void *, void *);
s32 *DrillList_GetSlot(void *, u32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
struct fn_1_405DF8_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(void *a);
};
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
#pragma cplusplus reset

void ListCursor_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void Pane_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
void Blinker_Destroy(void *, s32);
void CursorFrameHolder_Destroy(void *, s32);
int Memory_Delete(void *);
void Picture_Create(void *);
void *Pane_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *ListCursor_Create(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" int ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" {
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern "C" int ListCursor_GetIndex(void *);
extern "C" void *ListCursor_MoveUp(void *);
extern "C" void *ListCursor_MoveDown(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
}

extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" f32 Pane_GetY(void *);
struct ScrollPos4027A0 { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos4027A0 { f32 v[4]; EmptyPos4027A0() {} } __attribute__((aligned(16)));
#pragma dont_inline off
extern "C" s32 ListCursor_GetCount(void *);
extern "C" void Pane_SetY(void *, f32);

#pragma dont_inline reset

extern "C" void ListCursor_SetCount(void *, s32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class V4031EC_134 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
class V4031EC_840 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
extern "C" {
    V4031EC_134 *Screen_CreatePanel(void *, s32);
    void Pane_SetRoot(void *, s32);
    void Picture_Load(void *, s32, s32);
    V4031EC_840 *CursorFrame_New(void *, s32);
}

#pragma cplusplus reset

extern void *ListCursor_MoveUp(void *);
extern void *ListCursor_MoveDown(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

class V4039CC {
public:
    virtual void vf08(int);
};
typedef void (V4039CC::*State4039CC)();

extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

extern void Pane_SetY(void *, f32);

#pragma cplusplus on

extern "C" void *SurfBuilder_Create(s32);

extern "C" s32 ListCursor_GetVisibleRow(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
class V4031EC_134;
class V4031EC_840;
struct B4045A4 { f32 v[4]; } __attribute__((aligned(16)));

#pragma dont_inline on
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void *ComposedPictureHolder_Destroy(void *arg0, int arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on

extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" s32 FileData_LoadPalette(s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

/* pictures of the list of abilities */
static s32 nameTex4068[10] = { 0x400021A8, 0x400021F0, 0x400022C8, 0x40002238, 0x40002280, 0x40002088, 0x400020D0, 0x40002118, 0x40002280, 0 };
static s32 signTex4068[2] = { 0x40002160, 0x40002358 };
static s32 plainTex4068 = 0x40002310;
static s32 levelTex4068[9][5] = {
    { 0x400018EC, 0x40001934, 0x4000197C, 0x400019C4, 0x40001A0C },
    { 0x40001A54, 0x40001A9C, 0x40001AE4, 0x40001B2C, 0x40001B74 },
    { 0x40001DB4, 0x400014FC, 0x4000158C, 0x400016F4, 0x40001DFC },
    { 0x400017CC, 0x40001BBC, 0x40001C04, 0x40001814, 0x40001C4C },
    { 0x400016AC, 0x40001C94, 0x40001CDC, 0x40001D24, 0x40001D6C },
    { 0x400014B4, 0x400014FC, 0x40001544, 0x4000158C, 0x400015D4 },
    { 0x4000161C, 0x400016AC, 0x40001664, 0x400016F4, 0x4000173C },
    { 0x40001784, 0x400017CC, 0x40001814, 0x4000185C, 0x400018A4 },
    { 0x40001E44, 0x40001E44, 0x40001E44, 0x40001E44, 0x40001E44 },
};
static s32 specialTex4068[24] = { 0x40002910, 0x40002958, 0x40002640, 0x40002688, 0x40002CB8, 0x400029E8, 0x400029A0, 0x40002A30, 0x40002AC0, 0x40002B08, 0x400027A8, 0x400027F0, 0x40002838, 0x40002880, 0x400028C8, 0x40002D00, 0x40002D48, 0x40002C70, 0x40002B50, 0x40002B98, 0x40002BE0, 0x400026D0, 0x40002718, 0x40002760 };
static s32 styleTex4068[3] = { 0x40001ED4, 0x40001F1C, 0x40001E8C };
static s32 backTex4068[5] = { 0x40002438, 0x40002480, 0x400024C8, 0x40002510, 0x40002558 };
static s32 markTex4068[2] = { 0x40002E64, 0x40002EAC };
static s32 specialBackTex4068 = 0x4000201C;
static s32 newTex4068 = 0x400025D4;
static s32 lineTex4068 = 0x40002FE4;
extern s32 groupTex4068[4] ;
/* Creates the list of drills of the practice screen of MLB Life. */
extern "C" void *LifePracticeList_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x11E0);
    if (obj != 0) {
        obj = LifePracticeList_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, arg0);
    ((fn_1_405DF8_cls *)obj)->vf3C(arg1);
    return obj;
}

/* Starts the list of drills of the practice screen. */
void *LifePracticeList_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_133078);
    DrillList_Create(p + 0xDC);
    ListCursor_Create(p + 0x1FC);
    Pane_Create(p + 0x280);
    Pane_Create(p + 0x360);
    __construct_array(p + 0x440, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    __construct_array(p + 0xA40, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    Picture_Create(p + 0x1040);
    ComposedPictureHolder_Init((int *)(p + 0x1140), 0);
    __construct_array(p + 0x1144, (void *)ComposedPictureHolder_InitNull, (void *)ComposedPictureHolder_Destroy, 4, 6);
    __construct_array(p + 0x115C, (void *)ComposedPictureHolder_InitNull, (void *)ComposedPictureHolder_Destroy, 4, 6);
    PanelHolder_Init((int *)(p + 0x1174), 0);
    CursorFrameHolder_Init(p + 0x1178, 0);
    Blinker_Create(p + 0x1180);
    p[0x27C] = 0;
    *(f32 *)(p + 0x268) = 0.0f;
    *(f32 *)(p + 0x26C) = 0.0f;
    return arg0;
}

#pragma cplusplus reset
/* Leaves empty the place for a picture made of several pieces. */
void ComposedPictureHolder_InitNull(int *arg0) {
    ComposedPictureHolder_Init(arg0, 0);
}

/* Starts the list of drills that can be practised. */
void *DrillList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_1330B8);
    DrillList_Init(arg0);
    return arg0;
}

void *DrillList_Release(void *, int);
/* Deletes the list of drills that can be practised. */
void *DrillList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        DrillList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Deletes the list of drills of the practice screen. */
void *LifePracticeList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Blinker_Destroy((u8 *)arg0 + 0x1180, -1);
        CursorFrameHolder_Destroy((u8 *)arg0 + 0x1178, -1);
        PanelHolder_Destroy((u8 *)arg0 + 0x1174, -1);
        __destroy_arr((u8 *)arg0 + 0x115C, (void *)ComposedPictureHolder_Destroy, 4, 6);
        __destroy_arr((u8 *)arg0 + 0x1144, (void *)ComposedPictureHolder_Destroy, 4, 6);
        ((void (*)(void *, s32))ComposedPictureHolder_Destroy)((u8 *)arg0 + 0x1140, -1);
        Picture_Destroy((u8 *)arg0 + 0x1040, -1);
        __destroy_arr((u8 *)arg0 + 0xA40, (void *)Picture_Destroy, 0x100, 6);
        __destroy_arr((u8 *)arg0 + 0x440, (void *)Picture_Destroy, 0x100, 6);
        Pane_Destroy((u8 *)arg0 + 0x360, -1);
        Pane_Destroy((u8 *)arg0 + 0x280, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x1FC, -1);
        ((void (*)(void *, s32))DrillList_Destroy)((u8 *)arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
/* a picture of a line of the list */
struct Label4068 {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    u8 pad4[0xFC];
};
struct Frame4068 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void resize(f32, f32);
};
struct Colors4068 { s32 count; s32 *list; };
/* the list of abilities of a player, six lines at a time */
struct List4068 {
    u8 pad0[0xDC];
    u8 items[0x120];
    u8 cursor[0x6C];
    f32 scrollStep;
    f32 scrollTo;
    s16 x, y;
    s16 markX, markY;
    s32 rowHeight;
    u8 scrolling;
    u8 pad27D[3];
    u8 body[0xE0];
    u8 window[0xE0];
    u8 line[6][0x100];
    Label4068 level[6];
    Label4068 news;
    void *newsIcons;
    void *icons[6];
    void *icons2[6];
    void *frame;
    void *mark;
    void *scrollBar;
    u8 blink[0x24];
    Colors4068 colors[4];
    s32 color[4];
};
extern "C" {
void LifePracticeList_FillDrills(void *);
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetScrollByLine(void *, s32);
void PanelHolder_Set(void *, void *);
struct VObj4088A8 *PanelHolder_Access(void *);
void Math_ClearRect(f32 *);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetRect(void *, void *);
void Pane_SetClipping(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
void CursorFrameHolder_Set(void *, void *);
void CursorFrame_SetSize(void *, f32, f32);
u8 *LifeSeason_GetTeamState(void);
void SurfBuilder_AddFromFileAt(void *, s32, s32, s32, s32);
void Blinker_Add(void *, void *, s32, s32);
void Blinker_SetFade(void *, s32);
void *ComposedPictureHolder_Destroy(void *, int);
int DrillList_GetSize(int *);
s32 *DrillList_At(void *, int);
u8 LifeAbility_GetLevel(u8 *);
int LifePracticeList_IsTeamTheme(void *, s32, s32);
void LifePracticeList_DrawRow(u8 *, s32, s32, s32);
void LifePracticeList_PlaceCursor(char *);
void *ComposedPictureHolder_Get(void **);
void ComposedPictureHolder_Set(void *, void *);
void *Life_GetPracticeRecord(s32);
void CursorFrameHolder_Access(void *);
void Blinker_Update(s32);
s16 *Layout_GetPlace(s32, s32);
s16 *Layout_GetArea(s32, s32);
}
#pragma dont_inline on
/* builds the list */
extern "C" void LifePracticeList_Build(List4068 *self, void *parent) {
    s32 i;
    s32 down;
    s32 step;
    s32 j;
    s32 k;

    Pane_SetRoot(self, 0);
    LifePracticeList_FillDrills(self->items);
    ListCursor_SetOrientation(self->cursor, 1);
    ListCursor_SetCount(self->cursor, DrillList_GetSize((int *)self->items));
    ListCursor_SetColumns(self->cursor, 1);
    if ((u32)DrillList_GetSize((int *)self->items) < 5) {
        ListCursor_SetVisibleRows(self->cursor, DrillList_GetSize((int *)self->items));
    } else {
        ListCursor_SetVisibleRows(self->cursor, 5);
    }
    ListCursor_SetScrollByLine(self->cursor, 1);
    PanelHolder_Set(&self->frame, Screen_CreatePanel(self, 0));
    Pane_SetRoot(PanelHolder_Access(&self->frame), 0);
    {
        s16 *to = Layout_GetPlace(0x10B8, 0x400000B4);
        s32 width = to[0];
        s32 height = to[1];
        s16 *from = Layout_GetPlace(0x10B8, 0x400000B0);
        width -= from[0];
        height -= from[1];
        ((Frame4068 *)PanelHolder_Access(&self->frame))->resize(width, height);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(PanelHolder_Access(&self->frame), from[0], from[1]);
    }
    Screen_AttachNode(self->window, self);
    Pane_SetRoot(self->window, 0);
    {
        s16 *area = Layout_GetArea(0x10B8, 0x400000D8);
        f32 clip[4];
        Math_ClearRect(clip);
        clip[0] = area[0];
        clip[1] = area[1];
        clip[2] = area[0] + area[2];
        clip[3] = area[1] + area[3];
        Pane_SetRectTransformed(self->window, 1);
        Pane_SetRect(self->window, clip);
        Pane_SetClipping(self->window, 1);
    }
    for (i = 0; i < 4; i++) {
        self->color[i] = FileData_LoadPalette(0x10B8, groupTex4068[i]);
        self->colors[i].count = 1;
        self->colors[i].list = &self->color[i];
    }
    Screen_AttachNode(self->body, self->window);
    Pane_SetRoot(self->body, 0);
    {
        step = Layout_GetPlace(0x10B8, 0x400000D4)[1];
        s16 *at = Layout_GetPlace(0x10B8, 0x400000D0);
        step -= at[1];
        self->rowHeight = step;
        for (j = 0, down = 0; j < 6; j++) {
            Screen_AttachNode(self->line[j], self->body);
            Pane_SetRoot(self->line[j], 0);
            Screen_AttachNode(&self->level[j], self->line[j]);
            Pane_SetRoot(&self->level[j], 0);
            ComposedPictureHolder_Set(&self->icons[j], SurfBuilder_Create(0x40));
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->line[j], at[0], at[1] + down);
            Picture_SetAutoPos(self->line[j], 0);
            if ((u32)DrillList_GetSize((int *)self->items) > j) {
                u8 rating = LifeAbility_GetLevel((u8 *)Life_GetPracticeRecord(*DrillList_At(self->items, j)));
                LifePracticeList_DrawRow((u8 *)self, j, *DrillList_At(self->items, j), rating);
                self->x = at[0];
                self->y = at[1];
            }
            down += step;
        }
    }
    {
        s32 height = Layout_GetPlace(0x10B8, 0x400000C8)[1];
        s16 *at = Layout_GetPlace(0x10B8, 0x400000C4);
        height -= at[1];
        self->scrollBar = ScrollBar_Add(parent, self, ListCursor_GetCount(self->cursor), 5, 0, height, 0, 1, 0.125f);
        Pane_SetRoot(fn_1_10D1C(self->scrollBar), 0);
        ScrollBar_SetPos(self->scrollBar, at[0], at[1]);
    }
    CursorFrameHolder_Set(&self->mark, CursorFrame_New(self, 0));
    Pane_SetRoot(((void *(*)(void *))CursorFrameHolder_Access)(&self->mark), 0);
    CursorFrame_SetSize(((void *(*)(void *))CursorFrameHolder_Access)(&self->mark), 214.0f, 30.0f);
    {
        s16 *at = Layout_GetPlace(0x10B8, 0x400000BC);
        self->markX = at[0];
        self->markY = at[1];
        self->markX += self->x;
        self->markY += self->y;
    }
    LifePracticeList_PlaceCursor((char *)self);
    {
        s32 kind = *(s32 *)(LifeSeason_GetTeamState() + 0x10);
        s32 found;
        Screen_AttachNode(&self->news, self->body);
        Pane_SetRoot(&self->news, 0);
        ComposedPictureHolder_Set(&self->newsIcons, SurfBuilder_Create(0x40));
        found = 0;
        for (k = 0; k < (u32)DrillList_GetSize((int *)self->items); k++) {
            if (LifePracticeList_IsTeamTheme(self, kind, *DrillList_At(self->items, k))) {
                SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(&self->newsIcons), 0x10B8, newTex4068, self->x, (s16)(self->y + self->rowHeight * k));
                found++;
            }
        }
        if (found) {
            Picture_SetData(&self->news, SurfBuilder_Build(ComposedPictureHolder_Get(&self->newsIcons), 1));
        }
    }
    self->news.show(0);
    Blinker_Add(self->blink, &self->news, 60, 1);
    Blinker_SetFade(self->blink, 1);
    Blinker_Update((s32)self->blink);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives the level of an ability to draw it in the list of drills. */
u8 LifeAbility_GetLevel(u8* arg0) {
    return arg0[2];
}

int DrillList_GetCount(int* arg0);
/* Tells how many drills the list has. */
int DrillList_GetSize(int* arg0) {
    return DrillList_GetCount(arg0);
}

/* Gives the drill at a position of the list. */
s32 *DrillList_At(void *arg0, int arg1) {
    return DrillList_GetSlot(arg0, arg1);
}

/* Tells whether a drill trains what the team is working on this year. */
int LifePracticeList_IsTeamTheme(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 0: return arg2 == 3;
    case 1: return arg2 == 1;
    case 2: return arg2 == 0;
    case 3: return arg2 == 4;
    case 4:
        if (arg2 == 5) return 1;
        if (arg2 == 6) return 1;
        return arg2 == 7;
    }
    return 0;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Rect4068 { s32 left, top, right, bottom; };
struct Groups4068 { s32 of[36]; };
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s32, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Picture_FindPartRect(Rect4068 *, s32, s32, s32);
extern "C" void Picture_SetPalettes(void *, void *);
/* the colour group of each ability */
__declspec(section ".rodata") static Groups4068 groups4068 = { { 1, 1, 1, 1, 3, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 2, 2 } };
/* puts a word on a line, in its colours */
static inline void write4068(Label4068 *level, s16 *at, s32 tex, Colors4068 *colors) {
    Picture_Load(level, 0x10B8, tex);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(level, at[0], at[1]);
    Picture_SetPalettes(level, colors);
    level->show(1);
}
/* draws an ability on a line of the list: a rating, a special ability or a style */
extern "C" void LifePracticeList_DrawRow(u8 *arg0, s32 line, s32 ability, s32 rating) {
    List4068 *self = (List4068 *)arg0;
    Groups4068 groups = groups4068;
    void **icons = &self->icons[line];

    SurfBuilder_Clear(ComposedPictureHolder_Get(icons));
    SurfBuilder_AddGroup(ComposedPictureHolder_Get(icons), 0x10B8, lineTex4068);
    if ((u32)ability <= 8) {
        SurfBuilder_AddFromFile(ComposedPictureHolder_Get(icons), 0x10B8, nameTex4068[ability]);
        SurfBuilder_AddFromFile(ComposedPictureHolder_Get(icons), 0x10B8, backTex4068[(u8)rating]);
        s16 *at = Layout_GetPlace(0x10B8, 0x400000BC);
        write4068(&self->level[line], at, levelTex4068[ability][(u8)rating], &self->colors[groups.of[ability]]);
    } else if (ability >= 9 && ability <= 32) {
        SurfBuilder_AddFromFile(ComposedPictureHolder_Get(icons), 0x10B8, signTex4068[(u8)rating]);
        s16 *at = Layout_GetPlace(0x10B8, 0x400000BC);
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(icons), 0x10B8, specialBackTex4068, at[0], at[1]);
        Rect4068 name;
        Rect4068 mark;
        Picture_FindPartRect(&name, 0x10B8, specialTex4068[(u32)(ability - 9)], 0);
        Picture_FindPartRect(&mark, 0x10B8, markTex4068[(u8)rating], 0);
        s32 width = name.right - name.left;
        s32 half = width + (mark.right - mark.left);
        at = Layout_GetPlace(0x10B8, 0x400000C0);
        half = (u32)half >> 1;
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(icons), 0x10B8, specialTex4068[(u32)(ability - 9)], (s16)(at[0] - half), at[1]);
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(icons), 0x10B8, markTex4068[(u8)rating], (s16)(at[0] - half + width), at[1]);
        self->level[line].show(0);
    } else {
        SurfBuilder_AddFromFile(ComposedPictureHolder_Get(icons), 0x10B8, plainTex4068);
        s16 *at = Layout_GetPlace(0x10B8, 0x400000BC);
        write4068(&self->level[line], at, styleTex4068[(u32)(ability - 33)], &self->colors[groups.of[ability]]);
    }
    Picture_SetData(self->line[line], SurfBuilder_Build(ComposedPictureHolder_Get(icons), 1));
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

extern void LifePracticeList_DrawRow(u8 *, s32, s32, s32);
extern void *Life_GetPracticeRecord(s32 arg0);
#pragma dont_inline on
/* Draws again the visible rows of the list of drills while it slides. */
void LifePracticeList_RefreshRows(u8 *self) {
    s32 idx;
    s32 top;
    s32 i;
    void *o;
    top = (s32)(-Pane_GetY(self + 0x280) / (f32) * (s32 *)(self + 0x278));
    for (i = 0; i < 6; i++) {
        idx = i + top;
        o = self + 0x440 + i * 0x100;
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(o, (f32) * (s16 *)(self + 0x270), (f32)(*(s16 *)(self + 0x272) + *(s32 *)(self + 0x278) * idx));
        Picture_SetAutoPos(o, 0);
        if ((u32)DrillList_GetSize((int *)(self + 0xDC)) > idx) {
            u8 t = LifeAbility_GetLevel(((u8 *(*)(s32))Life_GetPracticeRecord)(*DrillList_At(self + 0xDC, idx)));
            LifePracticeList_DrawRow(self, i, *DrillList_At(self + 0xDC, idx), t);
        }
    }
}
#pragma dont_inline reset

extern s32 ListCursor_GetVisibleRow(void *);
extern void CursorFrameHolder_Access(void *);
/* Puts the cursor on the chosen drill. */
void LifePracticeList_PlaceCursor(char *arg0) {
    f32 a = (f32)(*(s16 *)(arg0 + 0x276) + *(s32 *)(arg0 + 0x278) * ListCursor_GetVisibleRow(arg0 + 0x1FC));
    CursorFrameHolder_Access(arg0 + 0x1178);
    Pane_SetPosXY((f32)*(s16 *)(arg0 + 0x274), a);
}

void *ListCursor_MoveUp(void *);
int ListCursor_DidMove(void *);
int ListCursor_DidWrap(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void LifePracticeList_StartScroll(char *arg0);
/* Goes to the drill above. */
void LifePracticeList_MoveUp(u8 *arg0) {
    ListCursor_MoveUp(arg0 + 0x1FC);
    if (ListCursor_DidMove(arg0 + 0x1FC) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + 0x1FC) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifePracticeList_StartScroll((char *)arg0);
}

void *ListCursor_MoveDown(void *);
/* Goes to the drill below. */
void LifePracticeList_MoveDown(u8 *arg0) {
    ListCursor_MoveDown(arg0 + 0x1FC);
    if (ListCursor_DidMove(arg0 + 0x1FC) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + 0x1FC) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifePracticeList_StartScroll((char *)arg0);
}

extern f32 Pane_GetY(void *);
extern s32 ListCursor_GetFirstRow(void *);
/* Starts sliding the list of drills to the chosen row. */
void LifePracticeList_StartScroll(char *arg0) {
    f32 f;
    f32 v;
    arg0[0x27C] = 1;
    f = Pane_GetY(arg0 + 0x280);
    v = (f32)(-(*(s32 *)(arg0 + 0x278) * ListCursor_GetFirstRow(arg0 + 0x1FC)));
    *(f32 *)(arg0 + 0x26C) = v;
    *(f32 *)(arg0 + 0x268) = (v - f) / 8.0f;
}

extern void Blinker_Update(s32);
extern void Pane_AddY(void *, f32);
extern s32 ListCursor_GetVisibleRows(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void LifePracticeList_RefreshRows(u8 *);
#pragma cplusplus on
struct VObj406F74 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

#pragma dont_inline on
/* Runs one frame of the list of drills and tells whether it is still sliding. */
extern "C" u8 LifePracticeList_Update(u8 *arg0) {
    f32 speed;
    f32 cur;

    ((VObj406F74 *)(arg0 + 0x1040))->vf10(1);
    Blinker_Update((s32)(arg0 + 0x1180));
    if (arg0[0x27C] != 0) {
        if (Pane_GetY(arg0 + 0x280) != *(f32 *)(arg0 + 0x26C)) {
            Pane_AddY(arg0 + 0x280, *(f32 *)(arg0 + 0x268));
            speed = *(f32 *)(arg0 + 0x268);
            if (speed > 0.0f) {
                cur = Pane_GetY(arg0 + 0x280);
                if (cur >= *(f32 *)(arg0 + 0x26C)) {
                    Pane_SetY(arg0 + 0x280, *(f32 *)(arg0 + 0x26C));
                    arg0[0x27C] = 0;
                }
            } else if (speed < 0.0f) {
                cur = Pane_GetY(arg0 + 0x280);
                if (cur <= *(f32 *)(arg0 + 0x26C)) {
                    Pane_SetY(arg0 + 0x280, *(f32 *)(arg0 + 0x26C));
                    arg0[0x27C] = 0;
                }
            }
        } else {
            arg0[0x27C] = 0;
        }
    }
    if ((u32)DrillList_GetSize((int *)(arg0 + 0xDC)) > 5) {
        ScrollBar_SetPosition(*(void **)(arg0 + 0x117C), ListCursor_GetFirstRow(arg0 + 0x1FC) + ListCursor_GetVisibleRows(arg0 + 0x1FC) - 1, 0);
    }
    LifePracticeList_RefreshRows((u8 *)arg0);
    LifePracticeList_PlaceCursor((char *)arg0);
    return arg0[0x27C];
}
#pragma dont_inline reset
#pragma cplusplus reset

int ListCursor_GetIndex(void *);
s32 *DrillList_At(void *, int);
/* Tells which drill is under the cursor of the MLB Life practice list. */
s32 LifePracticeList_GetDrill(u8 *arg0) {
    return *DrillList_At(arg0 + 0xDC, ListCursor_GetIndex(arg0 + 0x1FC));
}

extern void *lbl_1_data_1330C4[];
void *DrillList_Init(void *);
void DrillChunk_Create(void *);
/* Empties a new list of drills. */
void *DrillList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_1330C4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    DrillChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int DrillList_Clear(void *);
void *DrillChunk_Destroy(void *, s32);
/* Frees everything a list of drills has. */
void *DrillList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1330C4);
        DrillList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        DrillChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Gives the place of a drill in the list. */
s32 *DrillList_GetSlot(void *arg0, u32 arg1) {
    return DrillList_GetAt(arg0, arg1);
}

/* Gives the number of drills of the list. */
int DrillList_GetCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
/* Takes all the drills out of the list. */
extern "C" int DrillList_Clear(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

/* Keeps a picture made of several pieces in an empty place. */
void ComposedPictureHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

void * ComposedPictureHolder_Access(void **arg0);
/* Gives the kept picture made of several pieces. */
void * ComposedPictureHolder_Get(void **arg0) { return ComposedPictureHolder_Access(arg0); }
/* Reads the kept picture made of several pieces. */
void *ComposedPictureHolder_Access(void **arg0) {
    void **p = arg0;
    void *v = *p;
    return v;
}

#pragma cplusplus on
#pragma dont_inline on
/* Keeps a new picture made of several pieces and deletes the old one. */
extern "C" void ComposedPictureHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma dont_inline reset
#pragma cplusplus reset

extern void *lbl_1_data_1330D0[];
/* Starts a block of 64 places of the list of drills. */
void DrillChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_1330D0);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
/* Deletes a block of the list of drills and those that follow. */
extern "C" void *DrillChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_1330D0);
        p = *(fn_1_4072EC_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 *DrillList_GetAt(void *, u32);
/* Finds the place of a position in the list of drills made of blocks of 64. */
s32 *DrillList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const s32 lbl_1_rodata_29288[1] = { 0 };
const f32 lbl_1_rodata_2928C[1] = { 1.0f };
s32 groupTex4068[4] = { 0x40083240, 0x40083460, 0x40083680, 0x400838a0 };
void *lbl_1_data_133078[16] = {
    0, 0, (void *)LifePracticeList_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)LifePracticeList_Build
};
void *lbl_1_data_1330B8[3] = { 0, 0, (void *)DrillList_Destroy };
void *lbl_1_data_1330C4[3] = { 0, 0, (void *)DrillList_Release };
void *lbl_1_data_1330D0[4] = { 0, 0, (void *)DrillChunk_Destroy, 0 };
