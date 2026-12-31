/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Pane_Destroy(void *, s32);
extern s32 Match_IsHomeRunMode(void);
#pragma cplusplus on
struct V8B250Obj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern s32 Match_IsPracticeMode(void);
extern s32 MatchLoad_IsInQuickPlay(void);
extern u32 MatchLoad_Get(void);
extern int fn_1_8B374(int *);
extern void BatterPanel_UpdateHidden(void *);
extern void BatterPanel_UpdateSlideIn(void *);
extern void BatterPanel_UpdateShown(void *);
extern void BatterPanel_UpdateSlideOut(void *);
extern void BatterPanel_UpdatePaused(void *);
extern void *lbl_1_data_952C[];
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObjA9020 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" int Match_IsSuccessMode();
class VCallObjA3C48 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(int);
};
extern "C" void FormIcon_SetPicture(void *, u8);
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void PositionBadge_SetPosition(void *, void *);
extern s32 Input_GetControllerType(s32);
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void *SkillStrip_Create(void *);
void SkillStrip_Build(void *, void *);
void Pane_Create(void *);
void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
void PitchChart_AttachTo(void *, void *);
extern void *UpdateTask_Create(void *);
extern void StepState_Set(void *, s32);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern void *Match_GetRules(void);
extern u8 *gAtBat;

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


extern void *UpdateTask_Create(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 Match_IsHomeRunMode(void);
extern s32 Match_IsPracticeMode(void);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *NumberText_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

void *BatterPanel_Create(void *, void *, void *);
void BatterPanel_Build(void *);
void BatterPanel_SetVisible(void *, void *);
/* column and row of each digit in its image */
/* writes the speed of the pitch, without zeros in front, and its unit */

#pragma cplusplus on
#pragma dont_inline on


#pragma cplusplus reset


/* Creates the panel of the batter: order, name, position, average, home runs and runs batted in. */
void *BatterPanel_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x6C0);
    if (p != NULL) p = BatterPanel_Create(p, arg0, arg1);
    if (p == NULL) return NULL;
    PitchChart_AttachTo(p, arg0);
    BatterPanel_Build(p);
    BatterPanel_SetVisible(p, 0);
    return p;
}
#pragma cplusplus on
/* a drawn part that can be hidden */
class Part_8AD48 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void setPlayer(u32 player);
    virtual void vf48(); virtual void setText(u16 *letters, s32 style, s32 count);
};
struct Point_8AD48 { f32 x; f32 y; };
struct Node_8AD48 { u8 data[0xE0]; };
struct Image_8AD48 { u8 data[0x100]; };
struct State_8AD48 { u8 data[0xC]; };
/* the board that announces a player: name, number and record */
struct Board_8AD48 {
    void *vtable;
    u8 pad4[0x38 - 4];
    void *owner;                /* 0x38 */
    void *parent;               /* 0x3C */
    Node_8AD48 all;             /* 0x40 */
    Node_8AD48 nameNode;        /* 0x120 */
    Node_8AD48 recordNode;      /* 0x200 */
    void *nameTexture;          /* 0x2E0 */
    u8 pad2E4[0x2F0 - 0x2E4];
    Image_8AD48 nameBack;       /* 0x2F0 */
    Part_8AD48 *order;          /* 0x3F0 */
    Part_8AD48 *name;           /* 0x3F4 */
    Part_8AD48 *mark;           /* 0x3F8 */
    void *recordTexture;        /* 0x3FC */
    Image_8AD48 recordBack;     /* 0x400 */
    Part_8AD48 *average;        /* 0x500 */
    Part_8AD48 *homeRuns;       /* 0x504 */
    Part_8AD48 *runsBatted;     /* 0x508 */
    Part_8AD48 *position;       /* 0x50C */
    Image_8AD48 arrow;          /* 0x510 */
    u8 side;                    /* 0x610 */
    u8 orderNumber;             /* 0x611 */
    u16 averageValue;           /* 0x612 */
    u16 homeRunsValue;          /* 0x614 */
    u16 runsBattedValue;        /* 0x616 */
    u8 markValue;               /* 0x618 */
    u16 text[10];               /* 0x61A */
    u8 textStyle;               /* 0x62E */
    u8 positionValue;           /* 0x62F */
    u8 layout;                  /* 0x630 */
    u8 colour;                  /* 0x631 */
    u8 hasText;                 /* 0x632 */
    u32 player;                 /* 0x634 */
    Point_8AD48 places[9];      /* 0x638 */
    State_8AD48 state;          /* 0x680 */
    f32 time;                   /* 0x68C */
    u8 slide[0x6AC - 0x690];    /* 0x690 */
    s32 enter;                  /* 0x6AC */
    u8 first;                   /* 0x6B0 */
    u32 shownPlayer;            /* 0x6B4 */
};
struct Options_8AD48 { u32 pad0 : 13; u32 hideMark : 1; u32 pad14 : 10; u32 animated : 1; u32 pad25 : 7; };
extern "C" void *lbl_1_data_9510[];
extern "C" u32 lbl_1_bss_78A0;
extern "C" void *SlideGroup_Create(void *);
extern "C" void *StepState_Create(void *);
/* constructor of the board */
extern "C" void *BatterPanel_Create(void *arg0, void *owner, void *parent) {
    Board_8AD48 *self = (Board_8AD48 *)arg0;
    s32 i;
    UpdateTask_Create(self);
    self->vtable = ((u8 *)lbl_1_data_9510);
    self->owner = owner;
    self->parent = parent;
    Pane_Create(&self->all);
    Pane_Create(&self->nameNode);
    Pane_Create(&self->recordNode);
    self->nameTexture = 0;
    Picture_Create(&self->nameBack);
    self->order = 0;
    self->name = 0;
    self->mark = 0;
    self->recordTexture = 0;
    Picture_Create(&self->recordBack);
    self->average = 0;
    self->homeRuns = 0;
    self->runsBatted = 0;
    self->position = 0;
    Picture_Create(&self->arrow);
    self->side = 1;
    self->orderNumber = 0;
    self->averageValue = 0;
    self->homeRunsValue = 0;
    self->runsBattedValue = 0;
    self->markValue = 0;
    self->textStyle = 0;
    self->positionValue = 0;
    self->layout = 0;
    self->colour = 6;
    self->hasText = 0;
    self->player = 0;
    self->places[0].x = 0.0f; self->places[0].y = 0.0f;
    self->places[1].x = 0.0f; self->places[1].y = 0.0f;
    self->places[2].x = 0.0f; self->places[2].y = 0.0f;
    self->places[3].x = 0.0f; self->places[3].y = 0.0f;
    self->places[4].x = 0.0f; self->places[4].y = 0.0f;
    self->places[5].x = 0.0f; self->places[5].y = 0.0f;
    self->places[6].x = 0.0f; self->places[6].y = 0.0f;
    self->places[7].x = 0.0f; self->places[7].y = 0.0f;
    self->places[8].x = 0.0f; self->places[8].y = 0.0f;
    StepState_Create(&self->state);
    self->time = 120.0f;
    SlideGroup_Create(self->slide);
    self->enter = 0;
    self->first = 1;
    self->shownPlayer = 0;
    if (((Options_8AD48 *)Match_GetRules())->animated) {
        StepState_Set(&self->state, 0);
    } else {
        StepState_Set(&self->state, 2);
    }
    for (i = 0; i < 10; i++) {
        self->text[i] = 0xFFFF;
    }
    if (*(s32 *)(gMatch + 0x30) == 0 && gMatch[0] == 1 && gMatch[0x1A] == 0
        && gMatch[0x1B] == 0 && gMatch[0x1C] == 0) {
        lbl_1_bss_78A0 = 0;
    }
    return self;
}
#pragma cplusplus reset


/* Prepares a small counter of steps used by many screens. */
void *StepState_Create(void *arg0) {
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_952C);
    StepState_Set(arg0, 0);
    return arg0;
}

extern void *lbl_1_data_952C[];
/* Goes to a step and starts it from its beginning. */
void StepState_Set(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

/* Frees the counter of steps. */
s32 *StepState_Destroy(s32 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0[1] = 0;
        arg0[2] = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern void *lbl_1_data_9510[];
void SlideGroup_Destroy(void *, s32);
s32 *StepState_Destroy(s32 *, s32);
void Pane_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
void UpdateTask_Destroy(void*, int);
void Memory_Delete(void *);
#pragma cplusplus on
class V8AFF4 { public: virtual ~V8AFF4(); };
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }
/* Frees the panel of the batter. */
extern "C" void *BatterPanel_Destroy(u8 *s, s32 f) {
    if (s != 0) {
        *(void **)s = ((u8 *)lbl_1_data_9510);
        D(0x2E0) D(0x3F0) D(0x3F4)
        if (*(V8AFF4 **)(s + 0x3F8) != 0) { D(0x3F8) }
        D(0x3FC) D(0x500) D(0x504) D(0x508) D(0x50C)
        SlideGroup_Destroy(s + 0x690, -1);
        StepState_Destroy((s32 *)(s + 0x680), -1);
        Picture_Destroy(s + 0x510, -1);
        Picture_Destroy(s + 0x400, -1);
        Picture_Destroy(s + 0x2F0, -1);
        Pane_Destroy(s + 0x200, -1);
        Pane_Destroy(s + 0x120, -1);
        Pane_Destroy(s + 0x40, -1);
        UpdateTask_Destroy(s, 0);
        if (f > 0) Memory_Delete(s);
    }
    return s;
}
#pragma cplusplus reset


#pragma cplusplus on
/* Runs the present step of the batter's panel: hidden, coming in, shown, leaving or paused. */
extern "C" void BatterPanel_Update(u8 *arg0) {
    if (Match_IsPracticeMode() != 0) return;
    if (Match_IsHomeRunMode() != 0) return;
    MatchLoad_Get();
    if (MatchLoad_IsInQuickPlay() != 0) return;
    if (*(s32 *)(arg0 + 0x6AC) == 0) return;
    switch (fn_1_8B374((int *)(arg0 + 0x680))) {
    case 0:
        BatterPanel_UpdateHidden(arg0);
        return;
    case 1:
        BatterPanel_UpdateSlideIn(arg0);
        return;
    case 2:
        BatterPanel_UpdateShown(arg0);
        return;
    case 3:
        BatterPanel_UpdateSlideOut(arg0);
        return;
    case 4:
        BatterPanel_UpdatePaused(arg0);
        return;
    case 5:
        ((V8B250Obj *)(arg0 + 0x40))->vf10(0);
        if (*(u8 *)(gMatch + 0x25) != 0) return;
        ((V8B250Obj *)(arg0 + 0x40))->vf10(1);
        StepState_Set(arg0 + 0x680, 2);
        return;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

int fn_1_8B374(int* arg0) { return arg0[1]; }

extern u32 lbl_1_bss_78A0;
#pragma cplusplus on
#pragma opt_common_subs off
/* Keeps the batter's panel hidden until a new batter comes up or the game is paused. */
extern "C" void BatterPanel_UpdateHidden(void *arg0) {
    struct Flags { u32 a : 24; u32 b : 1; u32 c : 7; };
    Flags *flags = (Flags *)Match_GetRules();
    if (flags->b) {
        s32 changed = 0;
        ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(0);
        *(u32 *)((char *)arg0 + 0x6B4) = *(u32 *)(gMatch + 0x19F10);
        if (lbl_1_bss_78A0 != *(u32 *)((char *)arg0 + 0x6B4)) {
            changed = 1;
        }
        if (changed) {
            *(f32 *)((char *)arg0 + 0x68C) = 0.0f;
            lbl_1_bss_78A0 = *(u32 *)((char *)arg0 + 0x6B4);
            if (*((u8 *)arg0 + 0x6B0) != 0) {
                *((u8 *)arg0 + 0x6B0) = 0;
                StepState_Set((char *)arg0 + 0x680, 2);
            } else {
                StepState_Set((char *)arg0 + 0x680, 1);
            }
        } else {
            *((u8 *)arg0 + 0x6B0) = 0;
        }
    }
    if (gMatch[0x22] != 0 && gMatch[0x25] == 0) {
        SlideGroup_Reset((char *)arg0 + 0x690);
        StepState_Set((char *)arg0 + 0x680, 1);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset

extern s32 fn_1_8B58C(void *);
extern void StepState_GoToNextPart(s32 *);
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off
/* Slides the batter's panel in from the side. */
extern "C" void BatterPanel_UpdateSlideIn(void *arg0) {
    ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(1);
    switch (fn_1_8B58C((char *)arg0 + 0x680)) {
    case 0:
        ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(1);
        SlideGroup_Reset((char *)arg0 + 0x690);
        SlideGroup_Add((char *)arg0 + 0x690, (char *)arg0 + 0x40);
        if (*(s32 *)((char *)arg0 + 0x6AC) == 2) {
            SlideGroup_StartAll((char *)arg0 + 0x690, 1, 3, 0, 5);
        } else {
            SlideGroup_StartAll((char *)arg0 + 0x690, 1, 2, 0, 5);
        }
        StepState_GoToNextPart((s32 *)((char *)arg0 + 0x680));
    case 1:
        SlideGroup_Update((char *)arg0 + 0x690);
        if (SlideGroup_IsOver((char *)arg0 + 0x690) != 0) {
            SlideGroup_Reset((char *)arg0 + 0x690);
            StepState_Set((char *)arg0 + 0x680, 2);
        }
        break;
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

s32 fn_1_8B58C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Goes on to the next part of the present step. */
void StepState_GoToNextPart(s32 *arg0) {
    arg0[2] += 1;
}

#pragma cplusplus on
#pragma opt_common_subs off
/* Keeps the batter's panel in sight for two seconds, then sends it away; a pause stops the count. */
extern "C" void BatterPanel_UpdateShown(void *arg0) {
    struct Flags { u32 a : 24; u32 b : 1; u32 c : 7; };
    Flags *flags = (Flags *)Match_GetRules();
    if (flags->b) {
        ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(1);
        if (gAtBat[0x37568] <= 6) {
            return;
        }
        *(f32 *)((char *)arg0 + 0x68C) += 1.0f;
        if (*(f32 *)((char *)arg0 + 0x68C) > 120.0f) {
            StepState_Set((char *)arg0 + 0x680, 3);
        }
    }
    if (gMatch[0x22] != 0) {
        SlideGroup_Reset((char *)arg0 + 0x690);
        StepState_Set((char *)arg0 + 0x680, 4);
    }
}

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off
/* Slides the batter's panel out. */
extern "C" void BatterPanel_UpdateSlideOut(void *arg0) {
    void SlideGroup_Add(void *, void *);
    void SlideGroup_StartAll(void *, s32, s32, s32, s32);
    ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(1);
    switch (fn_1_8B58C((char *)arg0 + 0x680)) {
    case 0:
        SlideGroup_Reset((char *)arg0 + 0x690);
        SlideGroup_Add((char *)arg0 + 0x690, (char *)arg0 + 0x40);
        if (*(s32 *)((char *)arg0 + 0x6AC) == 2) {
            SlideGroup_StartAll((char *)arg0 + 0x690, 2, 3, 0, 5);
        } else {
            SlideGroup_StartAll((char *)arg0 + 0x690, 2, 2, 0, 5);
        }
        StepState_GoToNextPart((s32 *)((char *)arg0 + 0x680));
    case 1:
        SlideGroup_Update((char *)arg0 + 0x690);
        if (SlideGroup_IsOver((char *)arg0 + 0x690) != 0) {
            SlideGroup_Reset((char *)arg0 + 0x690);
            ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(0);
            StepState_Set((char *)arg0 + 0x680, 0);
        }
        break;
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
/* During a pause keeps the batter's panel, or hides it if another board covers it. */
extern "C" void BatterPanel_UpdatePaused(void *arg0) {
    u8 x;
    u8 a;
    u8 *p;
    ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(1);
    p = gMatch;
    a = p[0x22];
    x = p[3] ^ p[2];
    if (a != 0 && p[0x25] != 0 && x == 0) {
        ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(0);
        StepState_Set((char *)arg0 + 0x680, 5);
    } else if (a == 0) {
        StepState_Set((char *)arg0 + 0x680, 2);
    }
}
#pragma inline_depth(smart)
typedef struct { u16 letters[12]; } Text_8B810;
#pragma cplusplus on
extern "C" void BatterPanel_UpdateSwingSign(u8 *);
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" s32 Practice_IsBatting(void);
extern "C" s32 Practice_IsFullBatting(void);
extern "C" s32 MatchLoad_IsOnField(u32);
extern "C" u16 Match_GetPlayerAverage(void *, u8);
extern "C" u16 Match_GetPlayerHomeRuns(void *, u8);
extern "C" u16 Match_GetPlayerRunsBattedIn(void *, u8);
extern "C" void PlayerPlate_SetForm(void *, s32);
extern "C" void NumberText_SetAverage(void *, u16, s32);
static inline u32 atMost_8B810(u32 value, u32 limit) {
    return value > limit ? limit : value;
}
/* fills the board with the data of a player; 0xFF and 0xFFFF mean "take it from the match" */
extern "C" void BatterPanel_SetData(Board_8AD48 *self, u8 side, u8 orderNumber, u16 averageValue, u16 homeRunsValue, u16 runsBattedValue,
    u8 markValue, u8 positionValue, Text_8B810 *text, u8 textStyle, u8 layout, u8 colour) {
    self->markValue = markValue;
    if (text != 0) {
        self->hasText = 1;
        for (s32 i = 0; i < 12; i++) {
            self->text[i] = text->letters[i];
        }
    }
    self->side = side;
    self->textStyle = textStyle;
    self->positionValue = positionValue;
    self->layout = layout;
    self->colour = colour;
    self->orderNumber = orderNumber;
    self->averageValue = averageValue;
    self->homeRunsValue = homeRunsValue;
    self->runsBattedValue = runsBattedValue;
    BatterPanel_SetVisible(self, (void *)1);
    if (((s32 (*)(u32))MatchLoad_IsInQuickPlay)(MatchLoad_Get()) != 0) {
        Pane_SetPosXY(&self->recordNode, self->places[0].x, self->places[0].y);
        Pane_SetPosXY(&self->nameNode, self->places[2].x, self->places[2].y);
        Pane_SetPosXY(&self->arrow, self->places[6].x, self->places[6].y);
        self->enter = 1;
    } else if (self->layout == 2) {
        Pane_SetPosXY(&self->recordNode, self->places[4].x, self->places[4].y);
        Pane_SetPosXY(&self->nameNode, self->places[5].x, self->places[5].y);
        self->enter = 2;
    } else if (self->layout == 1) {
        Pane_SetPosXY(&self->recordNode, self->places[1].x, self->places[1].y);
        Pane_SetPosXY(&self->nameNode, self->places[3].x, self->places[3].y);
        Pane_SetPosXY(&self->arrow, self->places[8].x, self->places[8].y);
        self->enter = 2;
    } else if (self->side == 1) {
        Pane_SetPosXY(&self->recordNode, self->places[0].x, self->places[0].y);
        Pane_SetPosXY(&self->nameNode, self->places[2].x, self->places[2].y);
        Pane_SetPosXY(&self->arrow, self->places[6].x, self->places[6].y);
        self->enter = 1;
    } else {
        Pane_SetPosXY(&self->recordNode, self->places[1].x, self->places[1].y);
        Pane_SetPosXY(&self->nameNode, self->places[3].x, self->places[3].y);
        Pane_SetPosXY(&self->arrow, self->places[7].x, self->places[7].y);
        self->enter = 2;
    }
    if (Match_IsHomeRunMode() != 0) {
        self->mark->show(0);
    }
    if (self->name != 0) {
        Part_8AD48 *name = self->name;
        if (text == 0 && self->player != *(u32 *)(gMatch + 0x19F10)) {
            self->player = *(u32 *)(gMatch + 0x19F10);
            name->setPlayer(self->player);
        } else if (text != 0) {
            name->setText(self->text, self->textStyle, 6);
            PlayerPlate_SetForm(self->name, self->colour);
        }
        if (self->mark != 0 && MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
            FormIcon_SetPicture(self->mark, self->markValue);
        }
    }
    if (self->positionValue == 0xFF) {
        if ((*(u8 **)(gMatch + 0x19F18))[0x37] == 0) {
            u8 *team = *(u8 **)(gMatch + 0x19EF0);
            self->positionValue = (team + team[5] * 6)[9];
        } else {
            self->positionValue = (*(u8 **)(gMatch + 0x19F18))[0x37];
        }
    }
    if (self->position != 0) {
        PositionBadge_SetPosition(self->position, (void *)(u8)(self->positionValue % 13));
        self->position->show(1);
        if (Match_IsHomeRunMode() != 0) {
            self->position->show(0);
        } else if (Match_IsPracticeMode() != 0 && (Practice_IsBatting() != 0 || Practice_IsFullBatting() != 0)) {
            self->position->show(0);
        } else if (Match_IsSuccessMode() != 0 && gMatch[0x1A0B0] == 0) {
            self->position->show(0);
        }
    }
    if (self->homeRunsValue == 0xFFFF) {
        self->homeRunsValue = Match_GetPlayerHomeRuns(*(void **)(gMatch + 0x19EF0), gMatch[0x19F08]);
    }
    if (self->homeRunsValue == 0x3FF && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
        NumberText_SetValue(self->homeRuns, 999, 1, 1);
    } else {
        self->homeRunsValue = atMost_8B810(self->homeRunsValue, 999);
        NumberText_SetValue(self->homeRuns, self->homeRunsValue, 1, 0);
    }
    if (self->runsBattedValue == 0xFFFF) {
        self->runsBattedValue = Match_GetPlayerRunsBattedIn(*(void **)(gMatch + 0x19EF0), gMatch[0x19F08]);
    }
    if (self->runsBattedValue == 0x3FF && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
        NumberText_SetValue(self->runsBatted, 999, 1, 1);
    } else {
        self->runsBattedValue = atMost_8B810(self->runsBattedValue, 999);
        NumberText_SetValue(self->runsBatted, self->runsBattedValue, 1, 0);
    }
    if (self->averageValue == 0xFFFF) {
        self->averageValue = Match_GetPlayerAverage(*(void **)(gMatch + 0x19EF0), gMatch[0x19F08]);
        self->layout = gAtBat[0x375D8];
    }
    NumberText_SetAverage(self->average, self->averageValue, 0);
    if (Match_IsHomeRunMode() != 0) {
        self->order->show(0);
    } else {
        self->order->show(1);
        self->orderNumber = atMost_8B810(self->orderNumber, 8);
    }
    NumberText_SetValue(self->order, self->orderNumber + 1, 1, 0);
    BatterPanel_UpdateSwingSign((u8 *)self);
}
#pragma cplusplus reset


/* Shows beside the batter's panel the sign of the power swing, or another one while he bunts. */
extern "C" void BatterPanel_UpdateSwingSign(u8 *arg0) {
    u8 *p = gAtBat;
    if (p[0x37568] < 0x10) {
        if (arg0[0x632] == 1 || p[0x375D8] == 2 || (MatchLoad_Get(), MatchLoad_IsInQuickPlay()) || Input_GetControllerType(0) == 0) {
            ((VCallObjA9020 *)(arg0 + 0x510))->vf10(0);
        } else if (gAtBat[0x3767C] != 0) {
            ((VCallObjA9020 *)(arg0 + 0x510))->vf10(1);
            if (*(s32 *)(gAtBat + 0x37654) == 8) {
                Picture_Load(arg0 + 0x510, 0x78, 0x4000983C);
            } else {
                Picture_Load(arg0 + 0x510, 0x78, 0x400097F4);
            }
        } else {
            ((VCallObjA9020 *)(arg0 + 0x510))->vf10(0);
        }
    }
}

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
struct VCall8BF5CA {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct VCall8BF5CB {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void *);
};
/* Shows or hides the batter's panel and its sign. */
extern "C" void BatterPanel_SetVisible(void *arg0, void *arg1) {
    ((VCall8BF5CA *)((u8 *)arg0 + 0x40))->vf10();
    ((VCall8BF5CB *)((u8 *)arg0 + 0x510))->vf10(arg1);
}
#pragma cplusplus reset
#pragma legacy_struct_alignment on
#pragma cplusplus on
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *PositionBadge_New(void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void FormIcon_SetPlaying(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
/* creates the parts of the board and reads where each one goes in each layout */
extern "C" void BatterPanel_Build(void *arg0) {
    Board_8AD48 *self = (Board_8AD48 *)arg0;
    s16 *pos;
    Screen_AttachNode(&self->all, (s32)self->parent);

    /* the record */
    Screen_AttachNode(&self->recordNode, (s32)&self->all);
    Pane_SetRoot(&self->recordNode, 0);
    if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        if (gAtBat[0x375D8] == 1) {
            pos = Layout_GetPlace(0x78, 0x40048974);
            self->places[0].x = pos[0];
            self->places[0].y = pos[1] - 9.0f;
            self->places[1].x = pos[0];
            self->places[1].y = pos[1] - 9.0f;
            self->places[4].x = 0.0f;
            self->places[4].y = 0.0f;
        } else {
            pos = Layout_GetPlace(0x78, 0x4000659C);
            self->places[0].x = pos[0];
            self->places[0].y = pos[1];
            pos = Layout_GetPlace(0x78, 0x400065A0);
            self->places[1].x = pos[0];
            self->places[1].y = pos[1];
            pos = Layout_GetPlace(0x78, 0x40048974);
            self->places[4].x = pos[0];
            self->places[4].y = pos[1];
        }
    } else {
        pos = Layout_GetPlace(0x344, 0x4005279C);
        self->places[0].x = pos[0];
        self->places[0].y = pos[1];
        self->places[1].x = pos[0];
        self->places[1].y = pos[1];
        self->places[4].x = 0.0f;
        self->places[4].y = 0.0f;
    }
    Pane_SetPosXY(&self->recordNode, self->places[0].x, self->places[0].y);
    self->recordTexture = SurfBuilder_Create(0x40);
    if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        SurfBuilder_AddGroup(self->recordTexture, 0x78, 0x40009434);
        SurfBuilder_AddGroup(self->recordTexture, 0x78, 0x400097B8);
    } else {
        SurfBuilder_AddGroup(self->recordTexture, 0x78, 0x400096B4);
        SurfBuilder_AddGroup(self->recordTexture, 0x78, 0x400097B8);
    }
    Screen_AttachNode(&self->recordBack, (s32)&self->recordNode);
    Picture_SetData(&self->recordBack, SurfBuilder_Build(self->recordTexture, 1));
    Pane_SetRoot(&self->recordBack, 0);
    self->average = (Part_8AD48 *)NumberText_Create(&self->recordNode, 2, 5);
    Pane_SetRoot(self->average, 0);
    NumberText_SetAlign(self->average, 1);
    NumberText_SetColor(self->average, 3);
    pos = Layout_GetPlace(0x78, 0x400065A8);
    Pane_SetPosXY(self->average, pos[0], pos[1]);
    self->homeRuns = (Part_8AD48 *)NumberText_Create(&self->recordNode, 2, 5);
    Pane_SetRoot(self->homeRuns, 0);
    NumberText_SetAlign(self->homeRuns, 1);
    NumberText_SetColor(self->homeRuns, 3);
    pos = Layout_GetPlace(0x78, 0x400065AC);
    Pane_SetPosXY(self->homeRuns, pos[0], pos[1]);
    self->runsBatted = (Part_8AD48 *)NumberText_Create(&self->recordNode, 2, 5);
    Pane_SetRoot(self->runsBatted, 0);
    NumberText_SetAlign(self->runsBatted, 1);
    NumberText_SetColor(self->runsBatted, 3);
    pos = Layout_GetPlace(0x78, 0x400065B0);
    Pane_SetPosXY(self->runsBatted, pos[0], pos[1]);
    if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        self->position = (Part_8AD48 *)PositionBadge_New(&self->recordNode);
        PositionBadge_SetPosition(self->position, (void *)10);
        Pane_SetRoot(self->position, 0);
        pos = Layout_GetPlace(0x78, 0x400065A4);
        Pane_SetPosXY(self->position, pos[0], pos[1]);
    }

    /* the name */
    Screen_AttachNode(&self->nameNode, (s32)&self->all);
    Pane_SetRoot(&self->nameNode, 0);
    if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        if (gAtBat[0x375D8] == 1) {
            pos = Layout_GetPlace(0x78, 0x40048970);
            self->places[2].x = pos[0];
            self->places[2].y = pos[1] - 9.0f;
            self->places[3].x = pos[0];
            self->places[3].y = pos[1] - 9.0f;
            self->places[5].x = 0.0f;
            self->places[5].y = 0.0f;
        } else {
            pos = Layout_GetPlace(0x78, 0x40006578);
            self->places[2].x = pos[0];
            self->places[2].y = pos[1];
            pos = Layout_GetPlace(0x78, 0x4000657C);
            self->places[3].x = pos[0];
            self->places[3].y = pos[1];
            pos = Layout_GetPlace(0x78, 0x40048970);
            self->places[5].x = pos[0];
            self->places[5].y = pos[1];
        }
    } else {
        pos = Layout_GetPlace(0x344, 0x40052794);
        self->places[2].x = pos[0];
        self->places[2].y = pos[1];
        self->places[3].x = pos[0];
        self->places[3].y = pos[1];
        self->places[5].x = 0.0f;
        self->places[5].y = 0.0f;
    }
    Pane_SetPosXY(&self->nameNode, self->places[2].x, self->places[2].y);
    self->nameTexture = SurfBuilder_Create(0x40);
    if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        SurfBuilder_AddGroup(self->nameTexture, 0x78, 0x40008D78);
    } else {
        SurfBuilder_AddGroup(self->nameTexture, 0x78, 0x40008E7C);
    }
    Screen_AttachNode(&self->nameBack, (s32)&self->nameNode);
    Pane_SetRoot(&self->nameBack, 0);
    Picture_SetData(&self->nameBack, SurfBuilder_Build(self->nameTexture, 1));
    self->order = (Part_8AD48 *)NumberText_Create(&self->nameNode, 6, 1);
    Pane_SetRoot(self->order, 0);
    pos = Layout_GetPlace(0x78, 0x40006580);
    Pane_SetPosXY(self->order, pos[0], pos[1]);
    NumberText_SetValue(self->order, 1, 1, 0);
    u16 letters[6] = { 0xDF, 0xF0, 0xE8, 0xE8, 0xF4, 0xFFFF };
    self->name = (Part_8AD48 *)PlayerPlate_New(&self->nameNode, 1);
    Pane_SetRoot(self->name, 0);
    self->name->setText(letters, 7, 6);
    pos = Layout_GetPlace(0x78, 0x40006588);
    Pane_SetPosXY(self->name, pos[0], pos[1]);
    if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        self->mark = (Part_8AD48 *)FormIcon_New(&self->nameNode, self->owner);
        Pane_SetRoot(self->mark, 0);
        pos = Layout_GetPlace(0x78, 0x4000658C);
        Pane_SetPosXY(self->mark, pos[0], pos[1]);
        FormIcon_SetPlaying(self->mark, 0);
        if (Match_IsSuccessMode() != 0) {
            self->mark->show(1);
        } else {
            self->mark->show(((Options_8AD48 *)Match_GetRules())->hideMark ^ 1);
        }
    }

    /* the arrow */
    Screen_AttachNode(&self->arrow, (s32)self->parent);
    Picture_SetAutoPos(&self->arrow, 0);
    ((Part_8AD48 *)&self->arrow)->show(0);
    pos = Layout_GetPlace(0x78, 0x400065DC);
    self->places[6].x = pos[0];
    self->places[6].y = pos[1];
    pos = Layout_GetPlace(0x78, 0x400065E0);
    self->places[7].x = pos[0];
    self->places[7].y = pos[1];
    pos = Layout_GetPlace(0x78, 0x40049BCC);
    self->places[8].x = pos[0];
    self->places[8].y = pos[1];
    Pane_SetPosXY(&self->arrow, self->places[6].x, self->places[6].y);
}
#pragma cplusplus reset
#pragma legacy_struct_alignment reset


/* Creates the strip with the abilities that count now. */
void *SkillStrip_New(void *arg0) {
    void *p = Memory_New(0x210);
    if (p != 0) {
        p = SkillStrip_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    SkillStrip_Build(p, arg0);
    return p;
}

/* Prepares the empty strip of abilities. */
void *SkillStrip_Create(void *arg0);

#pragma function_align 4
#pragma cplusplus on
struct Player_8CBC8 {
    u8 pad0[0x42];
    u8 skills[8];               /* 0x42: 0x8D and 0xFF = no more */
    u8 skill(s32 n) const { return skills[n]; }
};
extern "C" s32 MatchLoad_IsOnField(u32);
extern "C" s16 *Layout_GetPlace(s32, s32);
#define SHOWN_8CBC8 (*(Player_8CBC8 **)(gAtBat + 0x37C64))
#define INMATCH_8CBC8 (*(Player_8CBC8 **)(gMatch + 0x19F18))
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

#undef SHOWN_8CBC8
#undef INMATCH_8CBC8
#pragma cplusplus reset
#pragma function_align reset


void *SkillStrip_Create(void *);
void SkillStrip_Build(void *, void *);
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void *SurfBuilder_Build(void *, s32);
#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 MatchLoad_IsOnField(u32);
/* hangs the strip from its parent and loads its image */
extern "C" void SkillStrip_Build(void *arg0, void *parent);
#pragma cplusplus reset


void *lbl_1_data_9510[7] = {
    0, 0, (void *)BatterPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BatterPanel_Update,
    (void *)UpdateTask_End_4B1C
};
void *lbl_1_data_952C[3] = { 0, 0, (void *)StepState_Destroy };
u32 lbl_1_bss_78A0;
