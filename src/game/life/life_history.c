/* Life, LifeHobbyPanel and LifeHistoryLine. Code from 0x48C878 to 0x48E4A8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_history_line_data.h"
#include "game/life/life_input_panel_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/file/file_data.h"
#include "game/life/life_people.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_school_panel.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"

/* 0xBD0 bytes */
typedef struct LifeHobbyPanel {
    /* 000 */ LifeInputPanel panel;
    /* 134 */ void *unk134;
    /* 138 */ u8 pad138[0x8];
    /* 140 */ Picture picture;
    /* 234 */ u8 pad234[0xC];
    /* 240 */ u8 obj240[0x900];
    /* B40 */ void *unkB40;
    /* B44 */ ListCursor cursor;
    /* BB0 */ f32 unkBB0;
    /* BB4 */ f32 unkBB4;
    /* BB8 */ u8 padBB8[0x8];
    /* BC0 */ u32 unkBC0;
    /* BC4 */ u32 unkBC4;
    /* BC8 */ u8 padBC8[0x8];
} LifeHobbyPanel;

#pragma cplusplus on
struct Pair497930 {
    u16 x, y;
    void operator=(const Pair497930 &o) {
        u16 a = o.x;
        u16 b = o.y;
        y = b;
        x = a;
    }
};
#pragma cplusplus reset
#pragma cplusplus on
struct It483 {
    char *list;
    u32 idx;
    int operator==(const It483 &o) const { return list == o.list && idx == o.idx; }
};
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern void LifeHistoryLine_WriteText(void *, void *, s32, s32);

/* packed date: year since 1900, then the month */
#pragma use_lmw_stmw on
extern void LifeInputPanel_Update(void *);
extern void LifeInputPanel_Release(void *);

static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u16 unk6;
} Unk4A2CB4;
s32 ListCursor_MoveUp(void *);

extern void *LifeHobbyPanel_Create(void *);
extern void LifeText_Get(s32, s32);
extern void *LifeInputPanel_Create(void *);
extern s32 Life_GetHistoryCount(void);
extern void *Life_GetHistoryEntry(s32);
extern void *lbl_1_data_13C048[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Pane_Create(void *);
extern Tbl13BF88 *lbl_1_data_13BF88[];
extern void *lbl_1_data_13BFE4[];
extern void *Pane_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *LifeInputPanel_Destroy(void *, s32);
#include "unk8003E330.h"
#include "pair.h"

extern void LifeInputPanel_Open(void *);
extern s32 Life_GetHobby(void);
extern void LifeInputPanel_SetState(void *, s32);
extern void fn_1_4C05E8(void);
extern void LifeInputPanel_KeepChoice(void *);
extern void Life_SetHobby(s32);
typedef struct Unk4A2BC4Msg {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
} Unk4A2BC4Msg;
extern s32 Season_GetMonth(void *);
extern void Life_AddHistoryEntry(void *);
static inline s32 Unk4A2C14_has(s32 arg0, u32 arg1)
{
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)Life_GetHistoryEntry(i);
        if (e[2] == arg0 && e[3] == arg1) {
            return 1;
        }
    }
    return 0;
}
s32 Life_GetSpouse(void);
extern void Screen_AttachNode();

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Pane_SetPosXY();

#pragma cplusplus on
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" { void fn_1_4C05E4(void); }
#define SELF ((C4802DC *)self)
#define SUB (*(C4802DC **)(self + 0x240))
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline char *skip483C3C(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483C3C {
    u32 idx;
    char *list;
    It483C3C(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483C3C &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483C3C(node, n);
        return node + r * 0x14 + 0xC;
    }
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw off
#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

extern void Pane_SetRoot(void *, s32);

extern s32 Pane_SetPos(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline reset

extern s32 Life_GetSpouse(void);

extern u16 Life_GetRumorCount(void);
extern void *Life_GetRumorEntry(s32);
#pragma use_lmw_stmw off
static inline s32 fn_1_489C70_Has(s32 arg0, u32 arg1) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->unk4 == arg0 && p->unk6 == arg1) {
            return 1;
        }
    }
    return 0;
}
static inline s32 fn_1_489C70_HasKey(Unk4A2CB4 key) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->unk4 == key.unk4 && p->unk6 == key.unk6) {
            return 1;
        }
    }
    return 0;
}

#pragma use_lmw_stmw on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma push
#pragma opt_propagation off

#pragma pop

s32 LifeHelpText_CountPages(s32 arg0) {
    return lbl_1_data_13BF88[arg0]->unkC;
}

void *LifeHelpText_GetTitle(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    return FileData_GetAddress(FILE_mylife_help_code, lbl_1_data_13BF88[arg0]->unk4[arg1]);
}

void *LifeHelpText_GetBody(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    return FileData_GetAddress(FILE_mylife_help_code, lbl_1_data_13BF88[arg0]->unk8[arg1]);
}

#pragma cplusplus on
class Obj48C97C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void vf20(void *, s32); };
extern "C" void *LifeHistoryLine_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj491 *obj = ((Obj491 *)((LifeHistoryLine *)arg0)->unk1E4);
        *(void **)arg0 = lbl_1_data_13BFE4;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeHistoryLine *)arg0)->unk1E4) = 0;
        }
        Pane_Destroy(&((LifeHistoryLine *)arg0)->pane, -1);
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes a line of the History screen from an entry of the career. */
extern "C" void *LifeHistoryLine_Create(void *arg0, void *arg1, s32 arg2) {
    Obj48C97C *p = (Obj48C97C *)Memory_New(0x1F0);
    if (p != 0) {
        Picture_Create(p);
        *(void **)p = lbl_1_data_13BFE4;
        Pane_Create(&((LifeHistoryLine *)p)->pane);
        ((LifeHistoryLine *)p)->unk1E4 = 0;
        ((LifeHistoryLine *)p)->unk1E0 = 0;
    }
    p->vf20(arg0, -1);
    LifeHistoryLine_WriteText(p, arg0, (s32)arg1, arg2);
    return p;
}

#pragma cplusplus reset
#pragma function_align 4
#pragma cplusplus on
/* the box that draws a text */
class TextBox48CA30 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void setText(u16 *text);
    u8 pad4[0x188];
    u16 lineCount;
};
/* a line of the diary: its date, what happened and with whom */
struct Event48CA30 {
    u8 year, month, day, unk3;
    u16 kind;
    u16 what;
    u16 extra;
};
struct EventLine48CA30 {
    u8 pad0[0x100];
    u8 group[0xE0];
    u16 *text;
    TextBox48CA30 *box;
    u8 lineCount;
};
extern "C" {
extern void *memset(void *, int, unsigned long);
extern TextBox48CA30 *Label_Add(void *, s32, s32);
extern void LifeHistory_GetKindText(u8 *);
extern u16 lbl_1_bss_1D878[46];
}
#define message48CA30(group, index) ((u16 *(*)(s32, s32))LifeText_Get)(group, index)
#define fn48DC50_48CA30(event) ((u16 *(*)(void *))LifeHistory_GetKindText)(event)
#define skillName48CA30(skill) ((u16 *(*)(s32))LifeContact_GetPersonName)(skill)
/* texts are 16-bit codes that end in 0xFFFF */
/* FAKEMATCH: every piece goes through a step that leaves no code; that it is this helper is a guess */
static inline u16 *asText48CA30(u16 *text) {
    return text;
}
static inline void copyText48CA30(u16 *to, const u16 *from) {
    while (*from != 0xFFFF) {
        *to++ = *from++;
    }
    *to = 0xFFFF;
}
static inline s32 textLength48CA30(const u16 *text) {
    const u16 *at = text;
    s32 length = 0;
    while (*at != 0xFFFF) {
        at++;
        length++;
    }
    return length;
}
static inline void addText48CA30(u16 *to, const u16 *from) {
    s32 length = textLength48CA30(to);
    while (*from != 0xFFFF) {
        to[length++] = *from++;
    }
    to[length] = 0xFFFF;
}
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern "C" void Pane_ClearChanged(void *);
extern "C" void Pane_EndClip(void *);
extern "C" void Picture_GetLocalRect(void);
extern u8 lbl_1_rodata_2C7A0[];
Tbl13BF88 * lbl_1_data_13BF88[2] = { (Tbl13BF88 *)&lbl_1_rodata_2C7A0, 0 };

/* writes the sentence of an event from its pieces and shows it */
extern "C" void LifeHistoryLine_WriteText(void *arg0, void *parent, s32 arg2, s32 arg3) {
    u16 *second;
    Event48CA30 *event = (Event48CA30 *)arg2;
    u16 *first;
    EventLine48CA30 *self = (EventLine48CA30 *)arg0;
    ((void (*)(void *, void *))Screen_AttachNode)(self->group, parent);
    ((void (*)(void *, s32))Pane_SetRoot)(self->group, 0);
    self->box = Label_Add(self->group, 0x5C, 0x2E);
    ((void (*)(void *, s32))Pane_SetRoot)(self->box, 0);
    switch (event->kind) {
    case 1:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x2B, event->what));
        break;
    case 8:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        second = asText48CA30(skillName48CA30(event->what));
        copyText48CA30(lbl_1_bss_1D878, fn48DC50_48CA30(event));
        addText48CA30(lbl_1_bss_1D878, second);
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 0));
        break;
    case 2:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(fn48DC50_48CA30(event));
        second = asText48CA30(message48CA30(0x24, event->what));
        {
            u16 *position = asText48CA30((u16 *)LifeText_GetName(0, Season_GetClubId(event->extra) - 1));
            copyText48CA30(lbl_1_bss_1D878, first);
            addText48CA30(lbl_1_bss_1D878, position);
        }
        addText48CA30(lbl_1_bss_1D878, second);
        break;
    case 3:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(fn48DC50_48CA30(event));
        {
            u16 *position = asText48CA30((u16 *)LifeText_GetName(0, Season_GetClubId(event->what) - 1));
            copyText48CA30(lbl_1_bss_1D878, first);
            addText48CA30(lbl_1_bss_1D878, position);
        }
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 1));
        break;
    case 5:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        second = asText48CA30(fn48DC50_48CA30(event));
        first = asText48CA30((u16 *)LifeText_GetName(0, Season_GetClubId(event->what) - 1));
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 2));
        addText48CA30(lbl_1_bss_1D878, first);
        addText48CA30(lbl_1_bss_1D878, second);
        break;
    case 9:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(skillName48CA30(Life_GetSpouse()));
        copyText48CA30(lbl_1_bss_1D878, fn48DC50_48CA30(event));
        addText48CA30(lbl_1_bss_1D878, first);
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 0));
        break;
    case 11:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x25, event->what));
        break;
    case 12:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x26, event->what));
        break;
    case 13:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(message48CA30(0x27, event->what));
        second = asText48CA30(fn48DC50_48CA30(event));
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 3));
        addText48CA30(lbl_1_bss_1D878, first);
        addText48CA30(lbl_1_bss_1D878, second);
        break;
    case 20:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(message48CA30(0x28, event->what - 1));
        second = asText48CA30(message48CA30(0x29, event->extra - 1));
        copyText48CA30(lbl_1_bss_1D878, fn48DC50_48CA30(event));
        addText48CA30(lbl_1_bss_1D878, first);
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 4));
        addText48CA30(lbl_1_bss_1D878, second);
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 0));
        break;
    default:
        copyText48CA30(lbl_1_bss_1D878, fn48DC50_48CA30(event));
        break;
    }
    self->text = lbl_1_bss_1D878;
    self->box->setText(self->text);
    self->lineCount = self->box->lineCount;
}
#pragma cplusplus reset
#pragma function_align reset

void LifeHistoryLine_Attach(u8 *arg0, void *arg1) {
    Screen_AttachNode(&((LifeHistoryLine *)arg0)->pane);
}

void LifeHistoryLine_SetPos(u8 *arg0, void *arg1) {
    Pane_SetPos(&((LifeHistoryLine *)arg0)->pane);
}

void LifeHistoryLine_SetPosXY(u8 *arg0) {
    Pane_SetPosXY(&((LifeHistoryLine *)arg0)->pane);
}

/* Writes something that happened today in the history of the MLB Life career. */
void Life_AddHistoryEvent(s16 arg0, s16 arg1) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth((void *)Season_GetCalendar());
    msg.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
    msg.unk4 = arg0;
    msg.unk6 = arg1;
    Life_AddHistoryEntry(&msg);
}

/* Writes an event in the history of the career if it was not there yet. */
void Life_AddHistoryEventOnce(s32 arg0, u32 arg1) {
    Unk4A2BC4Msg msg;
    if (!Unk4A2C14_has(arg0, arg1)) {
        msg.year = 0;
        msg.month = 0;
        msg.day = 0;
        msg.unk4 = 0;
        msg.unk6 = 0;
        msg.unk8 = 0;
        msg.unkA = 0;
        msg.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
        msg.month = Season_GetMonth((void *)Season_GetCalendar());
        msg.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
        msg.unk4 = arg0;
        msg.unk6 = arg1;
        Life_AddHistoryEntry(&msg);
    }
}

/* Writes in the history that he met someone important. */
void Life_AddMeetingToHistory(s16 arg0) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth((void *)Season_GetCalendar());
    msg.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
    msg.unk4 = 8;
    msg.unk6 = arg0;
    Life_AddHistoryEntry(&msg);
}

/* Writes in the history a title or prize he won. */
void Life_AddTitleToHistory(s32 arg0) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth((void *)Season_GetCalendar());
    msg.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
    msg.unk4 = 1;
    msg.unk6 = arg0;
    Life_AddHistoryEntry(&msg);
}

typedef struct {
    u32 year : 8;          /* from 1900 */
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    s16 value[4];
} Msg48D8EC;               /* = Unk4A2BC4Msg, the four values as an array */

void Life_AddDraftToHistory(s16 arg0, s16 arg1, s16 arg2) {
    Msg48D8EC msg;
    s32 i;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    for (i = 0; i < 4; i++) {
        msg.value[i] = 0;
    }
    msg.year = 107;
    msg.month = 6;
    msg.day = 7;
    msg.value[0] = 2;
    msg.value[1] = arg0;
    msg.value[2] = arg1;
    msg.value[3] = arg2;
    Life_AddHistoryEntry((Unk4A2BC4Msg *)&msg);
}

/* Writes in the history the change of team, with his new number. */
void Life_AddTransferToHistory(s32 arg0, u16 arg1) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth((void *)Season_GetCalendar());
    msg.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
    msg.unk4 = 3;
    msg.unk6 = arg0;
    msg.unk8 = arg1;
    Life_AddHistoryEntry(&msg);
}

/* Writes in the history that he signed with a team as a free agent. */
void Life_AddSigningToHistory(s32 arg0, s32 arg1) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth((void *)Season_GetCalendar());
    msg.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
    msg.unk4 = 5;
    msg.unk6 = arg0;
    msg.unk8 = arg1;
    Life_AddHistoryEntry(&msg);
}

/* Writes in the history a child of the family of the start. */
void Life_AddChildToHistory(s16 arg0) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth((void *)Season_GetCalendar());
    msg.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
    msg.unk4 = 10;
    msg.unk6 = arg0;
    Life_AddHistoryEntry(&msg);
}

/* Tells if an event is already in the history of the career. */
s32 Life_HasHistoryEvent(s32 arg0, u16 arg1)
{
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)Life_GetHistoryEntry(i);
        if (e[2] == arg0 && e[3] == arg1) {
            return 1;
        }
    }
    return 0;
}

/* Tells if an event is in the history of the career in one year. */
s32 Life_HasHistoryEventInYear(s32 arg0, u32 arg1, u32 arg2) {
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u8 *e = (u8 *)Life_GetHistoryEntry(i);
        if (*(u16 *)(e + 4) == arg0 && *(u16 *)(e + 6) == arg2 && (*(u32 *)e >> 24) == arg1) {
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus on
#pragma opt_propagation off
extern "C" void LifeHistory_GetKindText(u8 *arg0) {
    u16 id = *(u16 *)(arg0 + 4);
    LifeText_Get(0x23, id);
}
#pragma opt_propagation reset
#pragma cplusplus reset
struct Obj47F914 *LifeHobbyPanel_New(void *arg0, void *arg1) {
    struct Obj47F914 *p = (struct Obj47F914 *)Memory_New(0xBD0);
    if (p != 0) {
        p = (struct Obj47F914 *)LifeHobbyPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf50(arg1);
    return p;
}

void *LifeHobbyPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13C048);
    *(u32 *)((u8 *)&((LifeHobbyPanel *)arg0)->unk134) = 0;
    Picture_Create(&((LifeHobbyPanel *)arg0)->picture);
    __construct_array(((LifeHobbyPanel *)arg0)->obj240, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 9);
    *(u32 *)((u8 *)&((LifeHobbyPanel *)arg0)->unkB40) = 0;
    ListCursor_Create(&((LifeHobbyPanel *)arg0)->cursor);
    Math_ClearVec4((u8 *)&((LifeHobbyPanel *)arg0)->unkBB0);
    ((LifeHobbyPanel *)arg0)->unkBC0 = 0;
    ((LifeHobbyPanel *)arg0)->unkBC4 = 0;
    return arg0;
}

void *LifeHobbyPanel_Destroy(void *arg0, s32 arg1)
{
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifeHobbyPanel *)arg0)->cursor, -1);
        __destroy_arr(((LifeHobbyPanel *)arg0)->obj240, Picture_Destroy, 0x100, 9);
        Picture_Destroy(&((LifeHobbyPanel *)arg0)->picture, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void LifeInputPanel_Release(void *);
extern "C" void LifeHobbyPanel_Release(void *arg0) {
    Obj482E8C *p = ((Obj482E8C *)((LifeHobbyPanel *)arg0)->unk134);
    if (p != 0) {
        delete p;
        ((LifeHobbyPanel *)arg0)->unk134 = 0;
    }
    p = ((Obj482E8C *)((LifeHobbyPanel *)arg0)->unkB40);
    if (p != 0) {
        delete p;
        ((LifeHobbyPanel *)arg0)->unkB40 = 0;
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

void LifeHobbyPanel_RunStep(void *arg0)
{
    LifeInputPanel_Update(arg0);
}
#pragma cplusplus on
extern "C" void LifeHobbyPanel_PlaceCursor(u8 *arg0);
#pragma opt_common_subs off
extern "C" {
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V48DE8C;
struct Vc48DE8C {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
typedef struct { u8 d[0x100]; } It48DE8C;
typedef struct {
    u8 p0[0x134];
    Vc48DE8C *x134;
    u8 p1[0x140 - 0x138];
    It48DE8C x140;
    It48DE8C items[9];
    Vc48DE8C *xb40;
    u8 xb44[0xbb0 - 0xb44];
    V48DE8C xbb0;
    s32 xbc0;
    s32 xbc4;
} Self48DE8C;
extern void LifeInputPanel_Build(void *);
extern void *LifeInputPanel_GetGroup(void *);
extern V48DE8C SeasonLayout_GetPicturePosition(s32, s32);
extern s32 __cvt_fp2unsigned(f32);
extern s32 lbl_1_data_13C020[];
void LifeHobbyPanel_Build(Self48DE8C *self)
{
    u32 i;
    LifeInputPanel_Build(self);
    self->x134 = (Vc48DE8C *)Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(self->x134), (s32)(0));
    const V48DE8C &a = SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x401b8724);
    const V48DE8C &b = SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x401b8728);
    self->x134->v3C(b.x - a.x, b.y - a.y);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->x134, a.x, a.y);
    ((void (*)(void *, void *))Screen_AttachNode)(&self->x140, LifeInputPanel_GetGroup(self));
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(&self->x140), (s32)(0));
    Picture_Load(&self->x140, FILE_mylife_myplayer_info_input, 0x401b8a10);
    Math_CopyVec4_F118(&self->xbb0, &SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x401b8710));
    self->xbc0 = __cvt_fp2unsigned(SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x401b8714).x - self->xbb0.x);
    self->xbc4 = __cvt_fp2unsigned(SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x401b8718).y - self->xbb0.y);
    for (i = 0; i < 9; i++) {
        ((void (*)(void *, void *))Screen_AttachNode)(&self->items[(u8)i], LifeInputPanel_GetGroup(self));
        ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(&self->items[(u8)i]), (s32)(0));
        Picture_Load(&self->items[(u8)i], FILE_mylife_myplayer_info_input, lbl_1_data_13C020[(u8)i]);
        u32 r = (u8)i / 3;
        u32 m = (u8)i % 3;
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->items[(u8)i], self->xbb0.x + (f32)(self->xbc0 * m), self->xbb0.y + (f32)(self->xbc4 * r));
    }
    ListCursor_InitGrid(self->xb44, 9, 3, 1, 0);
    self->xb40 = (Vc48DE8C *)CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(self->xb40), (s32)(0));
    CursorFrame_FitPictureFromFile(self->xb40, FILE_mylife_myplayer_info_input, 0x401b8a7c, 1);
    self->xb40->v10(0);
    LifeHobbyPanel_PlaceCursor((u8 *)self);
}
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LifeHobbyPanel_ShowCursor(char *arg0) {
    (((Obj48E *)((LifeHobbyPanel *)arg0)->unkB40))->vf10();
}
#pragma cplusplus reset

void LifeHobbyPanel_Open(char *arg0) {
    u8 v;
    LifeInputPanel_Open(arg0);
    v = Life_GetHobby();
    if (v != 0) {
        ListCursor_SetIndex(&((LifeHobbyPanel *)arg0)->cursor, v - 1);
    } else {
        ListCursor_SetIndex(&((LifeHobbyPanel *)arg0)->cursor, 0);
    }
    LifeInputPanel_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" void fn_1_4C05E4(void);
extern "C" void LifeHobbyPanel_PlaceCursor(u8 *);
/* Handles the panel that asks the hobby of the new player. */
extern "C" void LifeHobbyPanel_Update(char *p) {
    struct Obj {
        virtual void vf08() = 0;
        virtual void vf0C() = 0;
        virtual void vf10() = 0;
        virtual void vf14() = 0;
        virtual void vf18() = 0;
        virtual void vf1C() = 0;
        virtual void vf20() = 0;
        virtual s32 vf24() = 0;
        virtual void vf28() = 0;
        virtual void vf2C() = 0;
        virtual void vf30() = 0;
        virtual void vf34() = 0;
        virtual void vf38() = 0;
        virtual void vf3C() = 0;
        virtual void vf40() = 0;
        virtual void vf44(s32) = 0;
        virtual void vf48() = 0;
        virtual void vf4C(s32) = 0;
        virtual void vf50() = 0;
        virtual void vf54() = 0;
        virtual void vf58() = 0;
        virtual void vf5C() = 0;
        virtual void vf60() = 0;
        virtual void vf64() = 0;
    };
    Obj *self = (Obj *)p;
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(&((LifeHobbyPanel *)p)->cursor)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(&((LifeHobbyPanel *)p)->cursor)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(&((LifeHobbyPanel *)p)->cursor)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(&((LifeHobbyPanel *)p)->cursor)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState(p, 3);
    } else if (Input_IsCancelPressed(0)) {
        Life_SetHobby(0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState(p, 3);
    }
    LifeHobbyPanel_PlaceCursor((u8 *)p);
}
#pragma cplusplus reset

void LifeHobbyPanel_Close(void) {
    fn_1_4C05E8();
}

void LifeHobbyPanel_KeepChoice(char *arg0) {
    LifeInputPanel_KeepChoice(arg0);
    Life_SetHobby(ListCursor_GetIndex(&((LifeHobbyPanel *)arg0)->cursor) + 1);
}

/* Moves the frame over the chosen hobby. */
void LifeHobbyPanel_PlaceCursor(u8 *arg0) {
    f32 x = ((LifeHobbyPanel *)arg0)->unkBB4 + (f32)(((LifeHobbyPanel *)arg0)->unkBC4 * ListCursor_GetRow(&((LifeHobbyPanel *)arg0)->cursor));
    f32 y = ((LifeHobbyPanel *)arg0)->unkBB0 + (f32)(((LifeHobbyPanel *)arg0)->unkBC0 * ListCursor_GetColumn(arg0 + OFFSET_OF(LifeHobbyPanel, cursor)));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((LifeHobbyPanel *)arg0)->unkB40, y, x);
}

void * lbl_1_data_13BFE4[15] = {
    0, 0, (void *)LifeHistoryLine_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
s32 lbl_1_data_13C020[10] = {
    0x401b8a7c, 0x401b8ac4, 0x401b8b0c, 0x401b8b54, 0x401b8b9c, 0x401b8be4, 0x401b8c2c, 0x401b8c74, 0x401b8cbc, 0
};
#pragma force_active on
u32 gap_05_0001D8D4_bss[23];
#pragma force_active reset
u16 lbl_1_bss_1D878[46];

extern s32 LifeInputPanel_GetPoint(void *);
extern s32 LifeInputPanel_GetX(void *);
extern s32 LifeInputPanel_GetY(void *);
extern u8 LifeInputPanel_IsAccepted(u8 *);
extern u8 LifeInputPanel_IsCancelled(u8 *);
extern s32 LifeInputPanel_IsVisible(void *);
extern void LifeInputPanel_NextStep(u8 *);
extern void LifeInputPanel_PreviousStep(u8 *);
extern void LifeInputPanel_RunState(void *);
extern void LifeInputPanel_SetAccepted(u8 *, u8);
extern void LifeInputPanel_SetCancelled(u8 *, u8);
extern s32 LifeInputPanel_SetLevel(void *);
extern s32 LifeInputPanel_SetPoint(void *);
extern s32 LifeInputPanel_SetPos(void *);
extern void LifeInputPanel_SetVisible(void *, s32);
void *lbl_1_data_13C048[28] = {
    0, 0, (void *)LifeHobbyPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeHobbyPanel_RunStep, (void *)LifeHobbyPanel_Release,
    (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible, (void *)LifeInputPanel_IsVisible,
    (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos, (void *)LifeInputPanel_GetPoint,
    (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY, (void *)LifeHobbyPanel_ShowCursor,
    (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted, (void *)LifeInputPanel_IsCancelled,
    (void *)LifeInputPanel_SetCancelled, (void *)LifeHobbyPanel_Build, (void *)LifeInputPanel_RunState, (void *)LifeHobbyPanel_Open,
    (void *)LifeHobbyPanel_Update, (void *)LifeHobbyPanel_Close, (void *)LifeHobbyPanel_KeepChoice, (void *)LifeInputPanel_NextStep,
    (void *)LifeInputPanel_PreviousStep
};
