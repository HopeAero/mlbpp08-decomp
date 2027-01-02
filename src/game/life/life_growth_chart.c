/* LifeGrowthChart, LifeDayExp and ROW. Code from 0x48A084 to 0x48C878 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/life/life_pitch_chart.h"
#include "game/menu/keyboard.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/ui/season_gauge.h"
#include "game/success/success_mates.h"
#include "game/ui/page_scroll_list.h"
#include "game/life/life_practice_panel.h"
#include "game/life/life_zone_chart.h"
#include "game/ui/glyph_text.h"
#include "engine/2d/pane.h"
#include "game/life/life_ability_plate.h"
#include "game/life/life_birth_date_picker.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/ui/season_change_gauge.h"
#include "game/season/ui/season_character.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/scroll_window.h"

/* Life Growth Chart: 0x6AC bytes. */
typedef struct LifeGrowthChart {
    u8 pad0[0x38];
    /* 038 */ void *unk38;
    /* 03C */ s32 unk3C;
    u8 pad40[0xC];
    /* 04C */ u8 unk4C;
    u8 pad4D[0x3];
    /* 050 */ s32 unk50;
    /* 054 */ s32 unk54;
    u8 pad58[0xC];
    /* 064 */ void *unk64;
    u8 pad68[0xC];
    /* 074 */ s32 control;
    /* 078 */ s32 unk78;
    u8 pad7C[0x1C];
    /* 098 */ s32 stamina;
    /* 09C */ s32 unk9C;
    u8 padA0[0x18];
    /* 0B8 */ u8 unkB8;
    u8 padB9[0x3];
    /* 0BC */ s32 unkBC;
    /* 0C0 */ s32 unkC0;
    u8 padC4[0xC];
    /* 0D0 */ void *unkD0;
    u8 padD4[0xC];
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    u8 padE8[0x1C];
    /* 104 */ s32 unk104;
    /* 108 */ s32 unk108;
    u8 pad10C[0x1C];
    /* 128 */ s32 unk128;
    /* 12C */ s32 unk12C;
    u8 pad130[0x1C];
    /* 14C */ s32 unk14C;
    /* 150 */ s32 unk150;
    u8 pad154[0x1C];
    /* 170 */ s32 unk170;
    /* 174 */ s32 unk174;
    u8 pad178[0x1C];
    /* 194 */ s32 unk194;
    /* 198 */ s32 unk198;
    /* 019C */ u8 pad19C[0x24];
    /* 01C0 */ void *unk1C0;
    /* 01C4 */ u8 pad1C4[0x8];
    /* 01CC */ void *unk1CC;
    /* 01D0 */ u8 pad1D0[0x4C4];
    /* 694 */ s32 unk694;
    /* 0698 */ s32 unk698;
    /* 069C */ u8 pad69C[0x8];
    /* 6A4 */ u8 unk6A4;
    /* 6A5 */ u8 unk6A5;
    u8 pad6A6[0x6];
} LifeGrowthChart;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s16 LifeDayExp_GetSpecial(u8 *, s32);
void *LifeGrowthChart_New(void *);
#ifdef __cplusplus
}
#endif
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
extern void *Life_GetDayExp(void *);
extern s32 LifeGrowthChart_ShowBasic(void *, s32, s32);
extern s32 LifeGrowthChart_FillBasic(void *, s32);
extern s32 Pitch_KmhToMph(u32);
extern u8 PackedPlayer_GetStamina(void *);
extern u8 PackedPlayer_GetControl(void *);

/* packed date: year since 1900, then the month */
#pragma use_lmw_stmw on

static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u16 unk6;
} Unk4A2CB4;

void LifeGrowthChart_Build(void *, void *);
extern void *LifeGrowthChart_Create(void *);
extern void PitchChart_AttachTo(void *, void *);
extern u16 Life_GetHistoryCount(void);
extern void *Life_GetHistoryEntry(s32);
#include "unk8003E330.h"
#include "pair.h"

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

#pragma dont_inline on

#pragma dont_inline reset

extern u8 PackedPlayer_GetMainPosition(void *);

#pragma cplusplus on
extern "C" { }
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

extern void Pane_SetPos(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void NumberText_SetValue(void *, s32, s32, s32);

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

/* Creates the chart of how the abilities grew. */
void *LifeGrowthChart_New(void *arg0) {
    void *p = Memory_NewInHeap(0x6ac, 1);
    if (p != 0) {
        p = LifeGrowthChart_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    return p;
}
#pragma cplusplus on
/* any screen part this panel owns: only its place in the virtual table matters here */
class Part48A0F4 {
public:
    virtual ~Part48A0F4();
    virtual void vf0C();
    virtual void show(s32 on);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(s32);
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30(s32);
    virtual void vf34();
    virtual void vf38();
    virtual void resize(f32 width, f32 height);
    virtual void vf40();
};
/* a basic ability: icon, letter, number and bar */
struct Basic48A0F4 {
    u8 changed;
    s32 level;
    s32 kind;
    Part48A0F4 *icon;
    Part48A0F4 *rank;
    Part48A0F4 *number;
    Part48A0F4 *bar;
    s32 direction;
    s8 delay;
};
/* a line of the list on the right: a position or a special ability */
struct Line48A0F4 {
    u8 changed;
    u8 level;
    Part48A0F4 *arrow;
    Part48A0F4 *part;
    s32 direction;
    s8 delay;
};
/* the panel that shows how the abilities of the player changed */
struct Panel48A0F4 {
    void *vtable;
    u8 pad4[0x34];
    u8 *player;
    void *parent;
    Part48A0F4 *window;
    Part48A0F4 *title;
    Part48A0F4 *frame;
    Basic48A0F4 pitching[3];
    Basic48A0F4 batting[7];
    void *breakingBalls;
    void *positions;
    Part48A0F4 *listWindow;
    Part48A0F4 *list;
    Line48A0F4 ballLines[12];
    Line48A0F4 rankLines[11];
    Line48A0F4 skillLines[38];
    s32 ballCount;
    s32 rankCount;
    s32 skillCount;
    s32 basicNow;
    s32 ballNow;
    s32 rankNow;
    s32 skillNow;
    u8 isPitcher;
    u8 started;
    u8 basicDone;
    u8 listStarted;
    u8 ballsDone;
    u8 ranksDone;
    u8 skillsDone;
};
extern "C" {
extern void *lbl_1_data_13BEEC[];
/* Gives the chart of how the abilities grew its starting values. */
void *LifeGrowthChart_Create(void *arg0) {
    Panel48A0F4 *self = (Panel48A0F4 *)arg0;
    s32 i;
    UpdateTask_Create(self);
    self->vtable = lbl_1_data_13BEEC;
    self->player = 0;
    self->parent = 0;
    self->window = 0;
    self->title = 0;
    self->frame = 0;
    self->breakingBalls = 0;
    self->positions = 0;
    self->listWindow = 0;
    self->list = 0;
    self->ballCount = 0;
    self->rankCount = 0;
    self->skillCount = 0;
    self->basicNow = 0;
    self->ballNow = 0;
    self->rankNow = 0;
    self->skillNow = 0;
    self->isPitcher = 0;
    self->started = 0;
    self->basicDone = 0;
    self->listStarted = 0;
    self->ballsDone = 0;
    self->ranksDone = 0;
    self->skillsDone = 0;
    for (i = 0; i < 3; i++) {
        self->pitching[i].changed = 0;
        self->pitching[i].icon = 0;
        self->pitching[i].rank = 0;
        self->pitching[i].number = 0;
        self->pitching[i].bar = 0;
        self->pitching[i].delay = 0;
    }
    for (i = 0; i < 7; i++) {
        self->batting[i].changed = 0;
        self->batting[i].icon = 0;
        self->batting[i].rank = 0;
        self->batting[i].number = 0;
        self->batting[i].bar = 0;
        self->batting[i].delay = 0;
    }
    for (i = 0; i < 12; i++) {
        self->ballLines[i].changed = 0;
        self->ballLines[i].arrow = 0;
        self->ballLines[i].part = 0;
        self->ballLines[i].delay = 0;
    }
    for (i = 0; i < 11; i++) {
        self->rankLines[i].changed = 0;
        self->rankLines[i].arrow = 0;
        self->rankLines[i].part = 0;
        self->rankLines[i].delay = 0;
    }
    for (i = 0; i < 38; i++) {
        self->skillLines[i].changed = 0;
        self->skillLines[i].arrow = 0;
        self->skillLines[i].part = 0;
        self->skillLines[i].delay = 0;
    }
    return self;
}
}
#pragma cplusplus reset
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" {
static inline void free_48A4C4(Part48A0F4 *&part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
/* the group of a row: the panel moved by the row's offset, worked out again after each part is deleted */
#define ROW_48A4C4(offset) ((Panel48A0F4 *)((u8 *)self + offset))
#define FREE_48A4C4(group, part) \
    if (row->group[0].part != 0) { \
        delete row->group[0].part; \
        row = ROW_48A4C4(offset); \
        row->group[0].part = 0; \
    }
/* Deletes the chart of how the abilities grew and what it holds. */
void *LifeGrowthChart_Destroy(Panel48A0F4 *self, s32 release) {
    s32 offset;
    Panel48A0F4 *row;
    if (self != 0) {
        self->vtable = lbl_1_data_13BEEC;
        free_48A4C4(self->window);
        free_48A4C4(self->title);
        free_48A4C4(self->frame);
        free_48A4C4(self->listWindow);
        {
            s32 i = 0;
            for (offset = 0; i < 3; i++, offset += sizeof(Basic48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(pitching, icon)
                FREE_48A4C4(pitching, rank)
                FREE_48A4C4(pitching, number)
                FREE_48A4C4(pitching, bar)
            }
        }
        {
            s32 i = 0;
            for (offset = 0; i < 7; i++, offset += sizeof(Basic48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(batting, icon)
                FREE_48A4C4(batting, rank)
                FREE_48A4C4(batting, number)
                FREE_48A4C4(batting, bar)
            }
        }
        {
            s32 i = 0;
            for (offset = 0; i < 12; i++, offset += sizeof(Line48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(ballLines, arrow)
                FREE_48A4C4(ballLines, part)
            }
        }
        {
            s32 i = 0;
            for (offset = 0; i < 11; i++, offset += sizeof(Line48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(rankLines, arrow)
                FREE_48A4C4(rankLines, part)
            }
        }
        {
            s32 i = 0;
            for (offset = 0; i < 38; i++, offset += sizeof(Line48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(skillLines, arrow)
                FREE_48A4C4(skillLines, part)
            }
        }
        UpdateTask_Destroy(self, 0);
        if (release > 0) Memory_Delete(self);
    }
    return self;
}
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* Gives the growth chart its player and builds it. */
void LifeGrowthChart_SetPlayer(LifeGrowthChart *self, void *arg1_, void *arg2_) {
    s32 arg1 = (s32)arg1_;
    s32 arg2 = (s32)arg2_;
    *(s32 *)((u8 *)&((LifeGrowthChart *)self)->unk38) = arg2;
    self->unk3C = arg1;
    LifeGrowthChart_Build((u8 *)self, (void *)arg1);
}
#pragma cplusplus on
extern "C" {
extern void GradeIcon_ShowPackedValue(void *, void *, s32);
extern int LifeGrowthArrow_IsUp(u8 *);
/* moves the bars one after the other: basic abilities, breaking balls, ranks and special abilities */
void LifeGrowthChart_Update(void *arg0) {
    Panel48A0F4 *self = (Panel48A0F4 *)arg0;
    if (self->started != 0) {
        if (self->basicDone == 0) {
            s32 count;
            Basic48A0F4 *basic;
            if (PackedPlayer_GetMainPosition(self->player) == 1) {
                basic = self->pitching;
                count = 3;
            } else {
                basic = self->batting;
                count = 7;
            }
            if (self->basicNow < count) {
                if (SeasonChangeGauge_IsIdle(basic[self->basicNow].bar) != 0 && --basic[self->basicNow].delay < 0) {
                    if (basic[self->basicNow].changed != 0) {
                        NumberText_SetValue(basic[self->basicNow].rank, basic[self->basicNow].level, 1, 0);
                        if (basic[self->basicNow].kind != 0x11) {
                            GradeIcon_ShowPackedValue(basic[self->basicNow].number, self->player, basic[self->basicNow].kind);
                        }
                        if (basic[self->basicNow].direction == 1) {
                            Sound_PlayEffect(Engine_GetSound(), 0x21F1);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x21E9);
                        }
                    }
                    if (++self->basicNow < count) {
                        if (basic[self->basicNow].changed != 0) {
                            SeasonChangeGauge_Resume((u8 *)basic[self->basicNow].bar);
                            basic[self->basicNow].icon->show(1);
                        }
                    } else {
                        self->basicDone = 1;
                    }
                }
            } else {
                self->basicDone = 1;
            }
        }
        if (self->listStarted != 0) {
            if (Input_IsLogHeld() != 0) {
                self->list->vf30(0);
            } else {
                self->list->vf30(1);
            }
            if (self->basicDone != 0 && self->ballsDone == 0) {
                if (self->ballNow < self->ballCount) {
                    if (LifeAbilityPlate_IsGaugeDone(self->ballLines[self->ballNow].part) != 0 && --self->ballLines[self->ballNow].delay < 0) {
                        LifeAbilityPlate_SetPitchLevel(self->ballLines[self->ballNow].part, self->ballLines[self->ballNow].level);
                        if (LifeGrowthArrow_IsUp((u8 *)self->ballLines[self->ballNow].arrow) != 0) {
                            Sound_PlayEffect(Engine_GetSound(), 0x21F1);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x21E9);
                        }
                        if (++self->ballNow < self->ballCount) {
                            LifeAbilityPlate_ResumeGauge(self->ballLines[self->ballNow].part);
                            self->ballLines[self->ballNow].part->show(1);
                        } else {
                            self->ballsDone = 1;
                        }
                    }
                } else {
                    self->ballsDone = 1;
                }
                if (self->ballsDone != 0) {
                    if (self->rankLines[0].changed != 0) {
                        LifeAbilityPlate_ResumeGauge(self->rankLines[0].part);
                        self->rankLines[0].part->show(1);
                    }
                    self->rankNow = 0;
                }
            }
            if (self->ballsDone != 0 && self->ranksDone == 0) {
                if (self->rankNow < self->rankCount) {
                    if (LifeAbilityPlate_IsGaugeDone(self->rankLines[self->rankNow].part) != 0 && --self->rankLines[self->rankNow].delay < 0) {
                        LifeAbilityPlate_SetSpecialLevel(self->rankLines[self->rankNow].part, self->rankLines[self->rankNow].level);
                        if (LifeGrowthArrow_IsUp((u8 *)self->rankLines[self->rankNow].arrow) != 0) {
                            Sound_PlayEffect(Engine_GetSound(), 0x21F1);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x21E9);
                        }
                        if (++self->rankNow < self->rankCount) {
                            LifeAbilityPlate_ResumeGauge(self->rankLines[self->rankNow].part);
                            self->rankLines[self->rankNow].part->show(1);
                        } else {
                            self->ranksDone = 1;
                        }
                    }
                } else {
                    self->ranksDone = 1;
                }
                if (self->ranksDone != 0) {
                    if (self->skillLines[0].changed != 0) {
                        LifeAbilityPlate_ResumeGauge(self->skillLines[0].part);
                        self->skillLines[0].part->show(1);
                    }
                    self->skillNow = 0;
                }
            }
            if (self->ranksDone != 0 && self->skillsDone == 0) {
                if (self->skillNow < self->skillCount) {
                    if (LifeAbilityPlate_IsGaugeDone(self->skillLines[self->skillNow].part) != 0 && --self->skillLines[self->skillNow].delay < 0) {
                        LifeAbilityPlate_SetSpecialLevel(self->skillLines[self->skillNow].part, self->skillLines[self->skillNow].level);
                        if (self->skillLines[self->skillNow].direction == 1) {
                            Sound_PlayEffect(Engine_GetSound(), 0x21F1);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x21E9);
                        }
                        if (++self->skillNow < self->skillCount) {
                            LifeAbilityPlate_ResumeGauge(self->skillLines[self->skillNow].part);
                            self->skillLines[self->skillNow].part->show(1);
                        } else {
                            self->skillsDone = 1;
                        }
                    }
                } else {
                    self->skillsDone = 1;
                }
            }
        }
    }
}
}
#pragma cplusplus reset

/* Tells if the arrow beside an ability points up. */
int LifeGrowthArrow_IsUp(u8 *arg0) {
    return *(s32 *)(arg0 + 0x104) == 0;
}

#pragma cplusplus on
/* Starts moving the bars of the basic abilities. */
extern "C" void LifeGrowthChart_StartBasics(LifeGrowthChart *self) {
    if (self->unk6A5 == 0) {
        if (PackedPlayer_GetMainPosition(self->unk38) == 1) {
            if (self->unk4C != 0) {
                SeasonChangeGauge_Resume((u8 *)(self->unk64));
                (*(Obj48AEAC **)((u8 *)self + 0x58))->vf10(1);
            }
        } else {
            if (self->unkB8 != 0) {
                SeasonChangeGauge_Resume((u8 *)(self->unkD0));
                (*(Obj48AEAC **)((u8 *)self + 0xC4))->vf10(1);
            }
        }
        self->unk694 = 0;
        self->unk6A5 = 1;
    }
}

/* Starts moving the list of breaking balls and special abilities. */
extern "C" void LifeGrowthChart_StartList(u8 *arg0) {
    if (arg0[0x6A7] == 0 && arg0[0x6A6] != 0) {
        if (arg0[0x1C4] != 0) {
            LifeAbilityPlate_ResumeGauge(((LifeGrowthChart *)arg0)->unk1CC);
            (((Obj48AEAC *)((LifeGrowthChart *)arg0)->unk1CC))->vf10(1);
        }
        ((LifeGrowthChart *)arg0)->unk698 = 0;
        arg0[0x6A7] = 1;
        (((Obj48AEAC *)((LifeGrowthChart *)arg0)->unk1C0))->vf30(1);
    }
}
#pragma function_align 4
#pragma cplusplus on
/* texture and place numbers of the panel inside its layout file (0xFA5) */
u32 windowCorners_48AFF4[2] = { 0x40000058, 0x4000005C };
u32 pitcherTitle_48AFF4 = 0x40000B0C;
u32 batterTitle_48AFF4 = 0x40015334;
u32 titlePlace_48AFF4 = 0x40000054;
u32 pitcherFrameA_48AFF4 = 0x40000C4C;
u32 pitcherFrameB_48AFF4 = 0x40000D00;
u32 batterFrame_48AFF4 = 0x4001553C;
u32 pitcherRankPlaces_48AFF4[3] = { 0x40000890, 0x40000894, 0x40000898 };
u32 pitcherNumberPlaces_48AFF4[3] = { 0, 0x4000089C, 0x400008A0 };
u32 pitcherBarPlaces_48AFF4[3] = { 0x400008A8, 0x400008B0, 0x400008B4 };
u32 pitcherBarCorners_48AFF4[2] = { 0x400008A8, 0x400008AC };
u32 ballsPlace_48AFF4 = 0x400008A4;
u32 positionsPlace_48AFF4 = 0x40015104;
u32 batterRankPlaces_48AFF4[7] = { 0x400150A0, 0x400150A4, 0x400150A8, 0x400150AC, 0x400150B0, 0x400150B4, 0x400150B8 };
u32 batterNumberPlaces_48AFF4[7] = { 0x400150BC, 0x400150C0, 0x400150C4, 0x400150C8, 0x400150CC, 0x400150D0, 0x400150D4 };
u32 batterBarPlaces_48AFF4[7] = { 0x400150D8, 0x400150E0, 0x400150E4, 0x400150E8, 0x400150EC, 0x400150F0, 0x400150F4 };
u32 batterBarCorners_48AFF4[2] = { 0x400150D8, 0x400150DC };
u32 pitcherIcon_48AFF4 = 0x40000C10;
u32 batterIcon_48AFF4 = 0x40015438;
u32 pitcherIconPlaces_48AFF4[2] = { 0x400008B8, 0x400008BC };
u32 batterIconPlaces_48AFF4[3] = { 0x400150F8, 0x400150FC, 0x40015100 };
u32 listCorners_48AFF4[2] = { 0x40000060, 0x40000064 };
u32 listPlaces_48AFF4[2] = { 0x40000068, 0x40000078 };
u32 listBarPlaces_48AFF4[2] = { 0x40000080, 0x40000084 };
u32 ballPlaces_48AFF4[3] = { 0x40000068, 0x40000074, 0x40000078 };
u32 rankPlaces_48AFF4[3] = { 0x40000068, 0x40000070, 0x40000078 };
u32 skillPlaces_48AFF4[3] = { 0x40000068, 0x4000006C, 0x40000078 };
u32 ballArrowPlace_48AFF4 = 0x40000048;
u32 rankArrowPlace_48AFF4 = 0x40000044;
u32 skillArrowPlace_48AFF4 = 0x40000040;
/* the special abilities in the order of the list: the first 11 have a rank, the others are had or not */
s32 skillOrder_48AFF4[49] = {
    26, 27, 28, 29, 30, 31, 32, 33, 2, 0, 1,
    48, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 47, 45, 46, 3, 4, 5, 6, 7, 8, 9, 10,
    11, 12, 13, 14, 15, 16, 17, 18, 20, 21, 23, 22, 19, 24, 25
};
/* abilities that are bad for the player: more points is worse */
s32 badSkills_48AFF4[8] = { 36, 37, 39, 44, 45, 46, 14, 255 };

extern "C" void Math_CopyPoint(void *, const void *);
extern "C" void Math_CopyVec4_F118(void *, const void *);
extern "C" void SlideGroup_CopyBox(void *, const void *);
struct Vec48AFF4 {
    f32 x, y, z, w;
    Vec48AFF4(const Vec48AFF4 &other) { Math_CopyPoint(this, &other); }
    Vec48AFF4 &operator=(const Vec48AFF4 &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Vec48AFF4 Place48AFF4 __attribute__((aligned(16)));
struct Corners48AFF4 {
    s32 left, top, right, bottom;
    Corners48AFF4(const Corners48AFF4 &other);
    Corners48AFF4 &operator=(const Corners48AFF4 &other) { SlideGroup_CopyBox(this, &other); return *this; }
};
typedef Corners48AFF4 Rect48AFF4 __attribute__((aligned(16)));
struct Ball48AFF4 { u8 kind : 5; u8 level : 3; };
extern "C" {
extern void *Life_GetAbilityExp(void);
extern u8 *LifeGrowth_GetRecordBeforeDay(void);
extern Rect48AFF4 SeasonLayout_GetIntegerBoundsByPair(s32, u32 *);
extern Place48AFF4 SeasonLayout_GetPicturePosition(s32, u32);
extern Place48AFF4 SeasonLayout_GetGridCellPosition(s32, u32 *, s32, s32);
extern Place48AFF4 SeasonLayout_GetColumnFirstCellPosition(s32, u32 *, s32, s32);
extern Place48AFF4 Vec_Add(const Place48AFF4 &, const Place48AFF4 &);
extern Place48AFF4 Vec_Subtract(const Place48AFF4 &, const Place48AFF4 &);
extern s32 SeasonLayout_GetMarkerHeightByPair(s32, u32 *);
extern s32 Rect_GetHeight(void *);
extern s32 Rect_GetWidth(void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern void Window_AddPicture(void *, s32, u32, s32, s32);
extern void Panel_SetPalette(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void SeasonGauge_SetWidthByPictures(void *, s32, s32 *);
extern void LifePitchChart_SetPlayer(void *, void *);
extern void LifePitchChart_SetPos(void *, void *);
extern void LifeGrowthChart_FillPitcher(u8 *);
extern void LifeGrowthChart_FillFielder(u8 *);
extern void *PageScrollList_New(void *, void *, void *);
extern void ScrollListBase_SetExtraRows(void *, s32);
extern Ball48AFF4 *fn_1_40888C(void *, s32);
extern u8 PackedPlayer_GetThrowingHand(void *);
extern s16 LifeDayExp_GetPitch(void *, u8);
extern u8 Player_GetAbilityPlate(void *, s32);
extern u16 AbilityExp_GetSpecial(u8 *, s32);
extern void PageScrollList_InitByIds(void *, s32, s32, s32, void *);
extern void ScrollListBase_AddScrollBarByIds(void *, s32, u32 *, s32);
}
#define setVisible_48AFF4(p, v) ((void (*)(void *, s32))Pane_SetRoot)(p, v)
#define moveTo_48AFF4(p, place) ((void (*)(void *, const Place48AFF4 *))Pane_SetPos)(p, place)
#define moveToXY_48AFF4(p, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, x, y)
/* builds the panel: the window, the basic abilities and the list of what changed */
extern "C" void LifeGrowthChart_Build(void *arg0, void *parent) {
    s32 i;
    s32 count;
    s32 oldLevel;
    void *points = Life_GetAbilityExp();
    u8 *changes = (u8 *)((void *(*)(void))Life_GetDayExp)();
    u8 *before;
    Panel48A0F4 *self = (Panel48A0F4 *)arg0;
    Rect48AFF4 rect = SeasonLayout_GetIntegerBoundsByPair(FILE_mylife_ability_experience, windowCorners_48AFF4);
    self->window = (Part48A0F4 *)Screen_CreatePanel(parent, 0);
    setVisible_48AFF4(self->window, 0);
    self->window->resize(Rect_GetWidth(&rect), Rect_GetHeight(&rect));
    moveToXY_48AFF4(self->window, rect.left, rect.top);
    Place48AFF4 origin = *(Vec48AFF4 *)Pane_GetPos(self->window);
    Place48AFF4 titlePlace = SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience, titlePlace_48AFF4);
    self->title = (Part48A0F4 *)Window_New(self->window);
    setVisible_48AFF4(self->title, 0);
    Window_SetImmediateDraw(self->title, 0);
    moveToXY_48AFF4(self->title, titlePlace.x - origin.x, titlePlace.y - origin.y);
    Place48AFF4 base = *(Vec48AFF4 *)Pane_GetPos(self->title);
    if (PackedPlayer_GetMainPosition(self->player) == 1) {
        for (i = 0; i < 3; i++) {
            self->pitching[i].icon = (Part48A0F4 *)Window_New(self->window);
            Window_SetImmediateDraw(self->pitching[i].icon, 0);
            setVisible_48AFF4(self->pitching[i].icon, 0);
            Window_AddText(self->pitching[i].icon, FILE_mylife_ability_experience, pitcherIcon_48AFF4, 0, 0);
            Window_FlushBatch(self->pitching[i].icon);
            self->pitching[i].icon->show(0);
            moveTo_48AFF4(self->pitching[i].icon, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
                pitcherIconPlaces_48AFF4[0]));
            s32 step = SeasonLayout_GetMarkerHeightByPair(FILE_mylife_ability_experience, pitcherIconPlaces_48AFF4);
            Pane_AddPosXY(self->pitching[i].icon, base.x, base.y + (f32)(step * i));
        }
    } else {
        for (i = 0; i < 7; i++) {
            self->batting[i].icon = (Part48A0F4 *)Window_New(self->window);
            Window_SetImmediateDraw(self->batting[i].icon, 0);
            setVisible_48AFF4(self->batting[i].icon, 0);
            Window_AddText(self->batting[i].icon, FILE_mylife_ability_experience, batterIcon_48AFF4, 0, 0);
            Window_FlushBatch(self->batting[i].icon);
            self->batting[i].icon->show(0);
            moveTo_48AFF4(self->batting[i].icon,
                &SeasonLayout_GetColumnFirstCellPosition(FILE_mylife_ability_experience, batterIconPlaces_48AFF4,
                i == 6 ? i + 2 : i, 3));
            Pane_AddPos(self->batting[i].icon, &base);
        }
    }
    self->frame = (Part48A0F4 *)PaletteWindow_New(self->window);
    setVisible_48AFF4(self->frame, 0);
    Window_SetImmediateDraw(self->frame, 0);
    moveTo_48AFF4(self->frame, &base);
    if (PackedPlayer_GetMainPosition(self->player) == 1) {
        Panel_SetPalette(self->window, 2);
        Window_AddText(self->title, FILE_mylife_ability_experience, pitcherTitle_48AFF4, 0, 0);
        Window_AddPicture(self->frame, FILE_mylife_ability_experience, pitcherFrameA_48AFF4, 0, 0);
        Window_AddPicture(self->frame, FILE_mylife_ability_experience, pitcherFrameB_48AFF4, 0, 0);
        self->isPitcher = 1;
        for (i = 0; i < 3; i++) {
            self->pitching[i].rank = (Part48A0F4 *)NumberText_Create(self->window, 2, 0x10);
            setVisible_48AFF4(self->pitching[i].rank, 0);
            NumberText_SetAlign(self->pitching[i].rank, 1);
            moveTo_48AFF4(self->pitching[i].rank, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
                pitcherRankPlaces_48AFF4[i]));
            Pane_AddPos(self->pitching[i].rank, &base);
            if (i > 0) {
                self->pitching[i].number = (Part48A0F4 *)SeasonGradeIcon_New(self->window);
                setVisible_48AFF4(self->pitching[i].number, 0);
                moveTo_48AFF4(self->pitching[i].number, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
                    pitcherNumberPlaces_48AFF4[i]));
                Pane_AddPos(self->pitching[i].number, &base);
            }
            self->pitching[i].bar = (Part48A0F4 *)SeasonChangeGauge_New(self->window, 2);
            setVisible_48AFF4(self->pitching[i].bar, 0);
            SeasonGauge_SetWidthByPictures(self->pitching[i].bar, FILE_mylife_ability_experience, (s32 *)pitcherBarCorners_48AFF4);
            moveTo_48AFF4(self->pitching[i].bar, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
                pitcherBarPlaces_48AFF4[i]));
            Pane_AddPos(self->pitching[i].bar, &base);
        }
        Place48AFF4 place = SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience, ballsPlace_48AFF4);
        self->breakingBalls = LifePitchChart_New(self, self->window);
        LifePitchChart_SetPlayer(self->breakingBalls, self->player);
        LifePitchChart_SetPos(self->breakingBalls, &Vec_Add(place, base));
        LifeGrowthChart_FillPitcher((u8 *)self);
    } else {
        Panel_SetPalette(self->window, 0);
        Window_AddText(self->title, FILE_mylife_ability_experience, batterTitle_48AFF4, 0, 0);
        Window_AddText(self->frame, FILE_mylife_ability_experience, batterFrame_48AFF4, 0, 0);
        for (i = 0; i < 7; i++) {
            self->batting[i].rank = (Part48A0F4 *)NumberText_Create(self->window, 2, 0x10);
            setVisible_48AFF4(self->batting[i].rank, 0);
            NumberText_SetAlign(self->batting[i].rank, 1);
            moveTo_48AFF4(self->batting[i].rank, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
                batterRankPlaces_48AFF4[i]));
            Pane_AddPos(self->batting[i].rank, &base);
            self->batting[i].number = (Part48A0F4 *)SeasonGradeIcon_New(self->window);
            setVisible_48AFF4(self->batting[i].number, 0);
            moveTo_48AFF4(self->batting[i].number, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
                batterNumberPlaces_48AFF4[i]));
            Pane_AddPos(self->batting[i].number, &base);
            self->batting[i].bar = (Part48A0F4 *)SeasonChangeGauge_New(self->window, 2);
            setVisible_48AFF4(self->batting[i].bar, 0);
            SeasonGauge_SetWidthByPictures(self->batting[i].bar, FILE_mylife_ability_experience, (s32 *)batterBarCorners_48AFF4);
            moveTo_48AFF4(self->batting[i].bar, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
                batterBarPlaces_48AFF4[i]));
            Pane_AddPos(self->batting[i].bar, &base);
        }
        Place48AFF4 place = SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience, positionsPlace_48AFF4);
        self->positions = LifeZoneChart_New(self, self->window, 0);
        LifeZoneChart_SetPlayer(self->positions, self->player);
        LifeZoneChart_SetPos(self->positions, &Vec_Add(place, base));
        LifeGrowthChart_FillFielder((u8 *)self);
    }
    Window_FlushBatch(self->title);
    Window_FlushBatch(self->frame);
    rect = SeasonLayout_GetIntegerBoundsByPair(FILE_mylife_ability_experience, listCorners_48AFF4);
    self->listWindow = (Part48A0F4 *)Screen_CreatePanel(parent, 1);
    setVisible_48AFF4(self->listWindow, 0);
    self->listWindow->resize(Rect_GetWidth(&rect), Rect_GetHeight(&rect));
    moveToXY_48AFF4(self->listWindow, rect.left, rect.top);
    origin = SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience, listPlaces_48AFF4[0]);
    self->list = (Part48A0F4 *)PageScrollList_New(self, parent, 0);
    moveTo_48AFF4(ScrollListBase_GetLayerNode(self->list, 3), &origin);
    ScrollListBase_SetExtraRows(self->list, 1);
    self->list->vf24(1);
    count = 0;
    before = LifeGrowth_GetRecordBeforeDay();
    if (PackedPlayer_GetMainPosition(self->player) == 1) {
        for (i = 0, count = 0; i < 12; i++) {
            s16 change;
            u16 now;
            u8 direction;
            s32 kind;
            direction = i + 1;
            if (direction == 1) {
                continue;
            }
            kind = fn_1_40888C(self->breakingBalls, (u8)(direction - 1))->kind;
            if (kind == 0) {
                continue;
            }
            if ((u8)PackedPlayer_GetThrowingHand(self->player) == 1) {
                /* the other hand throws the same ball to the other side */
                s32 mirrored;
                switch (direction) {
                case 6: mirrored = 2; break;
                case 2: mirrored = 6; break;
                case 5: mirrored = 3; break;
                case 3: mirrored = 5; break;
                case 12: mirrored = 8; break;
                case 8: mirrored = 12; break;
                case 11: mirrored = 9; break;
                case 9: mirrored = 11; break;
                default: mirrored = direction; break;
                }
                change = LifeDayExp_GetPitch(changes, mirrored);
                oldLevel = (u8)PackedPlayer_GetPitchLevel(before, (u8)mirrored);
                now = AbilityExp_GetPitch(points, mirrored);
            } else {
                change = LifeDayExp_GetPitch(changes, direction);
                oldLevel = (u8)PackedPlayer_GetPitchLevel(before, direction);
                now = AbilityExp_GetPitch(points, direction);
            }
            if (change == 0) {
                continue;
            }
            self->ballLines[count].part = (Part48A0F4 *)LifeAbilityPlate_New(ScrollListBase_GetLayerNode(self->list, 3));
            setVisible_48AFF4(self->ballLines[count].part, 0);
            self->ballLines[count].part->show(0);
            moveTo_48AFF4(self->ballLines[count].part,
                &Vec_Subtract(SeasonLayout_GetGridCellPosition(FILE_mylife_ability_experience, ballPlaces_48AFF4, count,
                3), origin));
            self->ballLines[count].arrow = (Part48A0F4 *)ChangeArrow_New(self->ballLines[count].part, (void *)(change > 0 ? 0 : 1));
            setVisible_48AFF4(self->ballLines[count].arrow, 0);
            moveTo_48AFF4(self->ballLines[count].arrow, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
                ballArrowPlace_48AFF4));
            ChangeArrow_Start(self->ballLines[count].arrow);
            self->ballLines[count].level = fn_1_40888C(self->breakingBalls, (u8)(direction - 1))->level;
            LifeAbilityPlate_ShowPitch(self->ballLines[count].part, kind, direction, oldLevel, 1);
            f32 from = (f32)(now - change) / 9999.0f;
            f32 to = (f32)now / 9999.0f;
            if (from < 0.0f) {
                from += 1.0f;
                to += 1.0f;
            } else if (1.0f < from) {
                from -= 1.0f;
                to -= 1.0f;
            }
            LifeAbilityPlate_SetGaugeChange(self->ballLines[count].part, 1, from, to);
            LifeAbilityPlate_StartGauge(self->ballLines[count].part);
            LifeAbilityPlate_PauseGauge(self->ballLines[count].part);
            self->ballLines[count].changed = 1;
            self->ballLines[count].delay = 10;
            count++;
        }
    }
    self->ballCount = count;
    s32 height = SeasonLayout_GetMarkerHeightByPair(FILE_mylife_ability_experience, listPlaces_48AFF4);
    s32 y = 0;
    if (self->ballCount > 0) {
        y = Pane_GetY(self->ballLines[self->ballCount - 1].part) + (f32)height;
    }
    for (i = 0, count = 0; i < 11; i++) {
        s32 skill = skillOrder_48AFF4[i];
        s16 change = LifeDayExp_GetSpecial(changes, skill);
        if (change == 0) {
            continue;
        }
        self->rankLines[count].part = (Part48A0F4 *)LifeAbilityPlate_New(ScrollListBase_GetLayerNode(self->list, 3));
        setVisible_48AFF4(self->rankLines[count].part, 0);
        self->rankLines[count].part->show(0);
        moveTo_48AFF4(self->rankLines[count].part,
            &Vec_Subtract(SeasonLayout_GetGridCellPosition(FILE_mylife_ability_experience, rankPlaces_48AFF4, count, 3),
            origin));
        Pane_AddY(self->rankLines[count].part, y);
        if (skill == 28) {
            self->rankLines[count].arrow = (Part48A0F4 *)ChangeArrow_New(self->rankLines[count].part, (void *)(change < 0 ? 0 : 1));
        } else {
            self->rankLines[count].arrow = (Part48A0F4 *)ChangeArrow_New(self->rankLines[count].part, (void *)(change > 0 ? 0 : 1));
        }
        setVisible_48AFF4(self->rankLines[count].arrow, 0);
        moveTo_48AFF4(self->rankLines[count].arrow, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
            rankArrowPlace_48AFF4));
        ChangeArrow_Start(self->rankLines[count].arrow);
        self->rankLines[count].level = Player_GetAbilityPlate(self->player, skill);
        u8 oldLevel = Player_GetAbilityPlate(before, skill);
        LifeAbilityPlate_ShowSpecial((u8 *)self->rankLines[count].part, (s32)skill, (s32)oldLevel, 1, 1);
        u16 now = AbilityExp_GetSpecial((u8 *)points, skill);
        f32 from = (f32)(now - change) / 9999.0f;
        f32 to = (f32)now / 9999.0f;
        if (skill == 28) {
            from = 1.0f - from;
            to = 1.0f - to;
        }
        if (from < 0.0f) {
            from += 1.0f;
            to += 1.0f;
        } else if (1.0f < from) {
            from -= 1.0f;
            to -= 1.0f;
        }
        LifeAbilityPlate_SetGaugeChange(self->rankLines[count].part, 1, from, to);
        LifeAbilityPlate_StartGauge(self->rankLines[count].part);
        LifeAbilityPlate_PauseGauge(self->rankLines[count].part);
        self->rankLines[count].changed = 1;
        self->rankLines[count].delay = 10;
        count++;
    }
    self->rankCount = count;
    s32 skillY = y;
    if (count > 0) {
        skillY = Pane_GetY(self->rankLines[count - 1].part) + (f32)height;
    }
    for (i = 0, count = 0; i < 38; i++) {
        s32 skill = skillOrder_48AFF4[i + 11];
        s16 change = LifeDayExp_GetSpecial(changes, skill);
        if (change == 0) {
            continue;
        }
        self->skillLines[count].part = (Part48A0F4 *)LifeAbilityPlate_New(ScrollListBase_GetLayerNode(self->list, 3));
        setVisible_48AFF4(self->skillLines[count].part, 0);
        self->skillLines[count].part->show(0);
        moveTo_48AFF4(self->skillLines[count].part,
            &Vec_Subtract(SeasonLayout_GetGridCellPosition(FILE_mylife_ability_experience, skillPlaces_48AFF4, count,
            4), origin));
        Pane_AddY(self->skillLines[count].part, skillY);
        self->skillLines[count].arrow = (Part48A0F4 *)ChangeArrow_New(self->skillLines[count].part, (void *)(change > 0 ? 0 : 1));
        setVisible_48AFF4(self->skillLines[count].arrow, 0);
        moveTo_48AFF4(self->skillLines[count].arrow, &SeasonLayout_GetPicturePosition(FILE_mylife_ability_experience,
            skillArrowPlace_48AFF4));
        ChangeArrow_Start(self->skillLines[count].arrow);
        self->skillLines[count].level = Player_GetAbilityPlate(self->player, skill);
        u8 oldLevel = Player_GetAbilityPlate(before, skill);
        LifeAbilityPlate_ShowSpecial((u8 *)self->skillLines[count].part, (s32)skill, (s32)oldLevel, 0, 1);
        u16 now = AbilityExp_GetSpecial((u8 *)points, skill);
        f32 from = (f32)(now - change) / 9999.0f;
        f32 to = (f32)now / 9999.0f;
        s32 j = 0;
        self->skillLines[count].direction = from < to ? 1 : -1;
        for (; badSkills_48AFF4[j] != 255; j++) {
            if (skill == badSkills_48AFF4[j]) {
                self->skillLines[count].direction = from > to ? 1 : -1;
                break;
            }
        }
        if (from < 0.0f) {
            from += 1.0f;
            to += 1.0f;
        } else if (1.0f < from) {
            from -= 1.0f;
            to -= 1.0f;
        }
        LifeAbilityPlate_SetGaugeChange(self->skillLines[count].part, 1, from, to);
        LifeAbilityPlate_StartGauge(self->skillLines[count].part);
        LifeAbilityPlate_PauseGauge(self->skillLines[count].part);
        self->skillLines[count].changed = 1;
        self->skillLines[count].delay = 10;
        count++;
    }
    self->skillCount = count;
    s32 ballRows = self->ballCount > 0 ? (self->ballCount - 1) / 3 + 1 : 0;
    s32 rankRows = self->rankCount > 0 ? (self->rankCount - 1) / 3 + 1 : 0;
    s32 skillRows = self->skillCount > 0 ? (self->skillCount - 1) / 4 + 1 : 0;
    if (ballRows + rankRows + skillRows > 0) {
        s32 less = ballRows + rankRows + skillRows > 1 ? -1 : 0;
        PageScrollList_InitByIds(self->list, 3, less + (ballRows + rankRows + skillRows),
            FILE_mylife_ability_experience, listPlaces_48AFF4);
        ScrollListBase_AddScrollBarByIds(self->list, FILE_mylife_ability_experience, listBarPlaces_48AFF4, 1);
        self->list->vf30(0);
        self->listWindow->show(1);
    } else {
        self->listWindow->show(0);
        self->skillsDone = 1;
    }
}
#pragma cplusplus reset
#pragma function_align reset

/* Tells how much a breaking ball grew in the day. */
extern "C" s16 LifeDayExp_GetPitch(void *arg0, u8 arg1) {
    return *(s16 *)((u8 *)arg0 + (arg1 << 1) + 0x76);
}

/* Tells how much a special ability grew in the day. */
extern "C" s16 LifeDayExp_GetSpecial(u8 *arg0, s32 arg1) {
    return ((s16 *)(arg0 + 0x14))[arg1];
}

/* Fills the bars of a pitcher: speed, control and stamina. */
extern "C" void LifeGrowthChart_FillPitcher(u8 *arg0) {
    LifeGrowthChart *self = (LifeGrowthChart *)arg0;
    bool r = false;
    u32 v;
    if (self->unk6A4 != 0) {
        v = Pitch_KmhToMph((u8)PackedPlayer_GetPitchSpeed(self->unk38));
    } else {
        v = Pitch_ClampSpeedKmh((u8)PackedPlayer_GetPitchSpeed(self->unk38));
    }
    self->unk50 = (u8)v;
    self->unk54 = 0x11;
    r |= LifeGrowthChart_FillBasic((u8 *)self, 7);
    self->control = (u8)PackedPlayer_GetControl(((u8 *)((LifeGrowthChart *)self)->unk38));
    self->unk78 = 6;
    r |= LifeGrowthChart_FillBasic((u8 *)self, 8);
    self->stamina = (u8)PackedPlayer_GetStamina(((u8 *)((LifeGrowthChart *)self)->unk38));
    self->unk9C = 7;
    r |= LifeGrowthChart_FillBasic((u8 *)self, 9);
    *(bool *)((u8 *)self + 0x6A6) = !r;
}
extern "C" u8 PackedPlayer_GetErrorResistance(void *);
extern "C" u8 PackedPlayer_GetFielding(void *);
extern "C" u8 PackedPlayer_GetArmStrength(void *);
extern "C" u8 PackedPlayer_GetRunSpeed(void *);
extern "C" u8 PackedPlayer_GetPower(void *);
extern "C" u8 PackedPlayer_GetContact(void *);
extern "C" u8 PackedPlayer_GetTrajectory(void *);
/* Fills the seven bars of a fielder, from trajectory to errors. */
extern "C" void LifeGrowthChart_FillFielder(u8 *self) {
    bool any = false;
    ((LifeGrowthChart *)self)->unkBC = (u8)((s32 (*)(void *))PackedPlayer_GetTrajectory)(((LifeGrowthChart *)self)->unk38) + 1;
    ((LifeGrowthChart *)self)->unkC0 = 0xC;
    any = any | LifeGrowthChart_FillBasic(self, 0);
    ((LifeGrowthChart *)self)->unkE0 = (u8)((s32 (*)(void *))PackedPlayer_GetContact)(((LifeGrowthChart *)self)->unk38);
    ((LifeGrowthChart *)self)->unkE4 = 0;
    any = any | LifeGrowthChart_FillBasic(self, 1);
    ((LifeGrowthChart *)self)->unk104 = (u8)((s32 (*)(void *))PackedPlayer_GetPower)(((LifeGrowthChart *)self)->unk38);
    ((LifeGrowthChart *)self)->unk108 = 1;
    any = any | LifeGrowthChart_FillBasic(self, 2);
    ((LifeGrowthChart *)self)->unk128 = (u8)((s32 (*)(void *))PackedPlayer_GetRunSpeed)(((LifeGrowthChart *)self)->unk38);
    ((LifeGrowthChart *)self)->unk12C = 2;
    any = any | LifeGrowthChart_FillBasic(self, 3);
    ((LifeGrowthChart *)self)->unk14C = (u8)((s32 (*)(void *))PackedPlayer_GetArmStrength)(((LifeGrowthChart *)self)->unk38);
    ((LifeGrowthChart *)self)->unk150 = 3;
    any = any | LifeGrowthChart_FillBasic(self, 4);
    ((LifeGrowthChart *)self)->unk170 = (u8)((s32 (*)(void *))PackedPlayer_GetFielding)(((LifeGrowthChart *)self)->unk38);
    ((LifeGrowthChart *)self)->unk174 = 4;
    any = any | LifeGrowthChart_FillBasic(self, 5);
    ((LifeGrowthChart *)self)->unk194 = (u8)((s32 (*)(void *))PackedPlayer_GetErrorResistance)(((LifeGrowthChart *)self)->unk38);
    ((LifeGrowthChart *)self)->unk198 = 5;
    any = any | LifeGrowthChart_FillBasic(self, 6);
    *(bool *)(self + 0x6A6) = !any;
}

extern "C" s32 LifeDayExp_GetBasic(s16 *arg0, s32 arg1);

/* Fills one bar with what that ability grew in the day. */
extern "C" s32 LifeGrowthChart_FillBasic(void *arg0, s32 arg1) {
    s32 v = LifeDayExp_GetBasic((s16 *)Life_GetDayExp(arg0), arg1);
    return LifeGrowthChart_ShowBasic(arg0, arg1, (s16)v);
}

/* Tells how much a basic ability grew in the day. */
extern "C" s32 LifeDayExp_GetBasic(s16 *arg0, s32 arg1) {
    return arg0[arg1];
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
extern void SeasonChangeGauge_SetChange(void *, s32, f32, f32);
/* one basic ability: with a change it moves the bar from the old value, without one it only shows it */
s32 LifeGrowthChart_ShowBasic(void *arg0, s32 index, s32 change) {
    Panel48A0F4 *self = (Panel48A0F4 *)arg0;
    Basic48A0F4 *basic;
    s32 level;
    u16 points = AbilityExp_GetAbility(Life_GetAbilityExp(), index);
    u8 *player = change != 0 ? LifeGrowth_GetRecordBeforeDay() : self->player;
    switch (index) {
    case 0:
        basic = &self->batting[0];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetTrajectory)(player) + 1;
        break;
    case 1:
        basic = &self->batting[1];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetContact)(player);
        break;
    case 2:
        basic = &self->batting[2];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetPower)(player);
        break;
    case 3:
        basic = &self->batting[3];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetRunSpeed)(player);
        break;
    case 4:
        basic = &self->batting[4];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetArmStrength)(player);
        break;
    case 5:
        basic = &self->batting[5];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetFielding)(player);
        break;
    case 6:
        basic = &self->batting[6];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetErrorResistance)(player);
        break;
    case 7:
        basic = &self->pitching[0];
        level = (u8)(self->isPitcher != 0 ? Pitch_KmhToMph((u8)PackedPlayer_GetPitchSpeed(player)) : Pitch_ClampSpeedKmh((u8)PackedPlayer_GetPitchSpeed(player)));
        break;
    case 8:
        basic = &self->pitching[1];
        level = (u8)PackedPlayer_GetControl(player);
        break;
    case 9:
        basic = &self->pitching[2];
        level = (u8)PackedPlayer_GetStamina(player);
        break;
    }
    if (change != 0) {
        f32 before = (f32)(points - change) / 9999.0f;
        f32 now = (f32)points / 9999.0f;
        basic->direction = before < now ? 1 : -1;
        if (before < 0.0f) {
            before += 1.0f;
            now += 1.0f;
        } else if (1.0f < before) {
            before -= 1.0f;
            now -= 1.0f;
        }
        SeasonChangeGauge_SetChange(basic->bar, 1, before, now);
        SeasonChangeGauge_StartChange(basic->bar);
        SeasonChangeGauge_Pause((u8 *)basic->bar);
        basic->changed = 1;
        basic->delay = 10;
        NumberText_SetValue(basic->rank, level, 1, 0);
        if (basic->kind != 0x11) {
            GradeIcon_ShowPackedValue(basic->number, player, basic->kind);
        }
        return 1;
    }
    SeasonGauge_SetValue(basic->bar, (f32)points / 9999.0f);
    basic->icon->show(0);
    basic->changed = 0;
    NumberText_SetValue(basic->rank, basic->level, 1, 0);
    if (basic->kind != 0x11) {
        GradeIcon_ShowPackedValue(basic->number, self->player, basic->kind);
    }
    return 0;
}
}
#pragma cplusplus reset

extern f32 lbl_1_data_13BF80[1];
extern f32 lbl_1_data_13BF84[1];
void *const  lbl_1_rodata_2C7A0[4] = {
    (void *)0x400001d8, (void *)&lbl_1_data_13BF84, (void *)&lbl_1_data_13BF80, (void *)0x1
};
void * lbl_1_data_13BEEC[37] = {
    0, 0, (void *)LifeGrowthChart_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeGrowthChart_Update,
    (void *)UpdateTask_End_4B1C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
f32 lbl_1_data_13BF80[1] = { 2.000008f };
f32 lbl_1_data_13BF84[1] = { 2.0001082f };
