/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *lbl_1_data_9D54[];
extern void ShiftPanel_Build(void *);
extern void Picture_SetAutoPos(void *, s32);
#pragma cplusplus on
struct VObjB8094Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void Pane_Destroy(void *, s32);
extern s32 Match_IsHomeRunMode(void);
extern s32 Match_IsPracticeMode(void);
extern s32 MatchLoad_IsInQuickPlay(void);
extern u32 MatchLoad_Get(void);
extern u8 *gGameState;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObj89274 {
public:
    virtual void vf08(int);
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
class VCallObjB0660 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
};
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern u8 *gAtBat;
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Memory_Delete(void *);
extern s32 Input_GetControllerType(s32);
extern u8 *gMatch;
extern void *Memory_New(u32);
void Pane_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);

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

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 SuccessMatch_IsSpecialNow(void);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetAutoPos(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
class V8AFF4 { public: virtual ~V8AFF4(); };
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4
extern void Pane_SetRoot(void *, s32);
s32 Practice_IsFielding(void);

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" {
}
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

/* Creates the panel of the positions of the fielders. */
extern "C" void *ShiftPanel_New(void *arg0, void *arg1) {
    u8 *p = (u8 *)Memory_New(0xC10);
    if (p != 0) {
        *(void **)p = ((u8 *)lbl_1_data_9D54);
        *(void **)(p + 4) = arg0;
        *(void **)(p + 8) = arg1;
        Pane_Create(p + 0x10);
        Picture_Create(p + 0xF0);
        Picture_Create(p + 0x1F0);
        __construct_array(p + 0x2F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 7);
        __construct_array(p + 0x9F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
        *(f32 *)(p + 0xC00) = 0.0f;
        *(f32 *)(p + 0xC04) = 0.0f;
        *(f32 *)(p + 0xC08) = 0.0f;
        *(f32 *)(p + 0xC0C) = 0.0f;
    }
    if (p == 0) {
        return 0;
    }
    ShiftPanel_Build(p);
    ((VObjB8094Cls *)(p + 0x10))->vf10(0);
    return p;
}
#pragma cplusplus reset

/* Frees the panel of the positions of the fielders. */
void *ShiftPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x9F0, Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0x2F0, Picture_Destroy, 0x100, 7);
        Picture_Destroy((u8 *)arg0 + 0x1F0, -1);
        Picture_Destroy((u8 *)arg0 + 0xF0, -1);
        Pane_Destroy((u8 *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
class Sprite96530 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0x24 - 4]; u8 flag0 : 1; u8 visible : 1; u8 flagRest : 6; u8 pad25[0x100 - 0x25]; };
class Group96530 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0xE0 - 4]; };
/* tactics panel: seven fielders on a small field and the names of the two shifts */
typedef struct {
    void *vtable;
    void *unk4;
    s32 parent;
    s32 unkC;
    Group96530 group;
    Sprite96530 title;
    Sprite96530 field;
    Sprite96530 fielder[7];
    Sprite96530 name[2];
    f32 fieldX[2];
    f32 fieldY[2];
    f32 originX;
    f32 originY;
    f32 stepX;
    f32 stepY;
} ShiftPanel96530;
extern "C" {
s32 Match_IsSeasonMode(void);
s32 Practice_IsFullPitching(void);
s32 Practice_IsFullBatting(void);
s32 Practice_IsPitching(void);
u8 *Defense_GetPresetFormation(void *, s32);
u8 *Defense_GetCustomFormation(void *, u8, s32);
}
extern u8 *gMiniMatch;
s32 namePos96530[2] = {
    0x400065D4, 0x400065D8,
};
s32 namePosWide96530[2] = {
    0x400000D4, 0x400000D8,
};
s32 namePosAlt96530[2] = {
    0x40049BD0, 0x40049BD4,
};
s32 namePosOnline96530[2] = {
    0x400527A8, 0x400527AC,
};
s32 titleTexA96530 = 0x4006B4A4;
s32 titleTexB96530 = 0x4006B438;
s32 titleTexC96530 = 0x4006B3CC;
s32 onInfieldA96530 = 0x400099A4;
s32 onInfieldB96530 = 0x40009884;
s32 onInfieldC96530 = 0x400098CC;
s32 onOutfieldA96530 = 0x40009914;
s32 onOutfieldB96530 = 0x4000995C;
s32 infield296530 = 0x400099A4;
s32 infield196530 = 0x40009884;
s32 infield396530 = 0x400098CC;
s32 infield496530 = 0x400099EC;
s32 infield596530 = 0x40009A34;
s32 outfield196530 = 0x40009914;
s32 outfield296530 = 0x4000995C;
s32 outfield396530 = 0x40009A7C;
s32 outfield496530 = 0x40009AC4;
s32 fieldTex96530 = 0x4000AD2C;
s32 fielderTex96530 = 0x4000AD98;
s32 fieldPos96530[2] = {
    0x400066C0, 0x400066C4,
};
s32 originPos96530 = 0x400066C8;
s32 stepYPos96530 = 0x400066CC;
s32 stepXPos96530 = 0x400066D0;

/* Shows the names of the infield and outfield formations in use, if they are not the normal ones. */
extern "C" void ShiftPanel_RefreshNames(void *arg0) {
    ShiftPanel96530 *self = (ShiftPanel96530 *)arg0;
    s32 online = 0;

    if (Match_IsSeasonMode()) {
        MatchLoad_Get();
        if (MatchLoad_IsInQuickPlay()) {
            online = 1;
        }
    }
    if (online == 0 &&
        (Match_IsHomeRunMode() || (gAtBat[0x37568] <= 6 && !Practice_IsFielding()) || gAtBat[0x375D8] == 2 ||
         gAtBat[0x3768A] != 0 ||
         ((Match_IsPracticeMode() || SuccessMatch_IsSpecialNow()) && !Practice_IsFullPitching() && !Practice_IsFullBatting() && !Practice_IsFielding()) ||
         Input_GetControllerType(0) == 0)) {
        self->name[0].vf10(0);
        self->name[1].vf10(0);
        return;
    }
    MatchLoad_Get();
    if (MatchLoad_IsInQuickPlay()) {
        switch (*(u16 *)(gMiniMatch + 0x1D6)) {
        case 10:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, onInfieldA96530);
            break;
        case 11:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, onInfieldB96530);
            break;
        case 13:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, onInfieldC96530);
            break;
        default:
            self->name[0].vf10(0);
            break;
        }
        switch (*(u16 *)(gMiniMatch + 0x1DA)) {
        case 6:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, onOutfieldA96530);
            break;
        case 8:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, onOutfieldB96530);
            break;
        default:
            self->name[1].vf10(0);
            break;
        }
    } else {
        switch (gMatch[0x55]) {
        case 2:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield296530);
            break;
        case 1:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield196530);
            break;
        case 3:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield396530);
            break;
        case 4:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield496530);
            break;
        case 5:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield596530);
            break;
        default:
            self->name[0].vf10(0);
            break;
        }
        switch (gMatch[0x56]) {
        case 1:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, outfield196530);
            break;
        case 2:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, outfield296530);
            break;
        case 3:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, outfield396530);
            break;
        case 4:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, outfield496530);
            break;
        default:
            self->name[1].vf10(0);
            break;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
/* While the button is held, shows the little field with the seven fielders in their formation; one more button
   opens the tactics. */
extern "C" void ShiftPanel_UpdateHelp(void *arg0) {
    ShiftPanel96530 *self = (ShiftPanel96530 *)arg0;
    s32 shown = self->title.visible;
    u8 *spot;
    u8 home;
    s32 i;

    self->title.vf10(0);
    self->field.vf10(0);
    if (gMatch[0x22] != 0) return;
    if (!Practice_IsPitching()) {
        if (Practice_IsFielding()) {
            if ((*(u32 *)(gAtBat + 0x377F8) & 0xF800) ||
                (Practice_IsFielding() && (*(u32 *)(gMatch + 0x3E0) & 8))) {
                s32 mask = 0x20;
                switch (gGameState[0x2B8]) {
                case 3: mask = 0x10; break;
                case 1: mask = 0x10; break;
                case 2: mask = 0x20; break;
                }
                if (!(*(u32 *)(gMatch + 0x3E0) & mask)) {
                    self->title.vf10(1);
                    self->field.vf10(1);
                }
            }
        } else if (gAtBat[0x37568] == 10) {
            if ((*(u32 *)(gAtBat + 0x377F8) & 0xF800) ||
                (Practice_IsFielding() && (*(u32 *)(gMatch + 0x3E0) & 8))) {
                self->title.vf10(1);
                self->field.vf10(1);
            }
        }
    }
    if (self->field.visible) {
        Pane_SetX(&self->field, self->fieldX[gMatch[0x18]]);
        Pane_SetY(&self->field, self->fieldY[gMatch[0x18]]);
        home = (gMatch[3] ^ gMatch[2]) == 0;
        switch (gMatch[0x55]) {
        case 2: spot = Defense_GetPresetFormation(gGameState + 0x176, 2); break;
        case 1: spot = Defense_GetPresetFormation(gGameState + 0x176, 1); break;
        case 3: spot = Defense_GetPresetFormation(gGameState + 0x176, 3); break;
        case 4: spot = Defense_GetCustomFormation(gGameState + 0x176, home, 0); break;
        case 5: spot = Defense_GetCustomFormation(gGameState + 0x176, home, 1); break;
        default: spot = Defense_GetPresetFormation(gGameState + 0x176, 0); break;
        }
        for (i = 0; i <= 3; i++) {
            Pane_SetX(&self->fielder[i], self->originX + self->stepX * (f32)spot[i * 2]);
            Pane_SetY(&self->fielder[i], self->originY + self->stepY * (f32)spot[i * 2 + 1]);
        }
        switch (gMatch[0x56]) {
        case 1: spot = Defense_GetPresetFormation(gGameState + 0x176, 1); break;
        case 2: spot = Defense_GetPresetFormation(gGameState + 0x176, 3); break;
        case 3: spot = Defense_GetCustomFormation(gGameState + 0x176, home, 0); break;
        case 4: spot = Defense_GetCustomFormation(gGameState + 0x176, home, 1); break;
        default: spot = Defense_GetPresetFormation(gGameState + 0x176, 0); break;
        }
        for (i = 4; i <= 6; i++) {
            Pane_SetX(&self->fielder[i], self->originX + self->stepX * (f32)spot[i * 2]);
            Pane_SetY(&self->fielder[i], self->originY + self->stepY * (f32)spot[i * 2 + 1]);
        }
    }
    if (gMatch[0x3D2] == 0 && gMatch[0x21] == 0 && gMatch[0x3D4] == 0 &&
        gMatch[0x3D8] == 0 && shown) {
        u32 keys = *(u32 *)(gAtBat + 0x377F8);
        if ((keys & 0xF800) && (keys & 0x100000)) {
            gMatch[0x22] = 3;
            gMatch[0x3B4] = 1;
            gMatch[0x3CA] = 2;
            *(u16 *)(gGameState + 0x2AC) = 0;
            gGameState[0x2AE] = 0;
            gMatch[0x23] = 0;
            *(u32 *)(gAtBat + 0x377F8) = 0;
            gMatch[0x24] = 5;
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the panel of the positions of the fielders. */
extern "C" void ShiftPanel_SetVisible(void *arg0) {
    ((VCallObjB0660 *)((u8 *)arg0 + 0x10))->vf10();
}
#pragma cplusplus reset
#pragma cplusplus on
/* Builds the panel that shows how to move the fielders before the pitch. */
extern "C" void ShiftPanel_Build(void *arg0) {
    ShiftPanel96530 *self = (ShiftPanel96530 *)arg0;
    s32 i;
    s32 side;
    s16 *pos;

    Screen_AttachNode(&self->group, self->parent);
    Screen_AttachNode(&self->title, (s32)&self->group);
    side = gMatch[3] ^ gMatch[2] ^ 1;
    if (Input_GetControllerType(side) == 3) {
        Picture_Load(&self->title, 0x78, titleTexA96530);
    } else if (Input_GetControllerType(side) == 2) {
        Picture_Load(&self->title, 0x78, titleTexB96530);
    } else {
        Picture_Load(&self->title, 0x78, titleTexC96530);
    }
    self->title.vf10(0);
    Screen_AttachNode(&self->field, (s32)&self->group);
    Pane_SetRoot(&self->field, 0);
    Picture_Load(&self->field, 0x78, fieldTex96530);
    self->field.vf10(0);
    for (i = 0; i < 2; i++) {
        pos = Layout_GetPlace(0x78, fieldPos96530[i]);
        self->fieldX[i] = (f32)pos[0];
        self->fieldY[i] = (f32)pos[1];
    }
    pos = Layout_GetPlace(0x78, originPos96530);
    self->originX = (f32)pos[0];
    self->originY = (f32)pos[1];
    pos = Layout_GetPlace(0x78, stepXPos96530);
    self->stepX = (f32)pos[0] - self->originX;
    pos = Layout_GetPlace(0x78, stepYPos96530);
    self->stepY = (f32)pos[1] - self->originY;
    for (i = 0; i < 7; i++) {
        Screen_AttachNode(&self->fielder[i], (s32)&self->field);
        Pane_SetRoot(&self->fielder[i], 0);
        Picture_Load(&self->fielder[i], 0x78, fielderTex96530);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->name[i], (s32)&self->group);
        Picture_SetAutoPos(&self->name[i], 0);
        self->name[i].vf10(0);
        MatchLoad_Get();
        if (MatchLoad_IsInQuickPlay()) {
            pos = Layout_GetPlace(0x344, namePosOnline96530[i]);
            Pane_SetX(&self->name[i], (f32)pos[0]);
            Pane_SetY(&self->name[i], (f32)pos[1]);
        } else if (gAtBat[0x375D8] == 1) {
            pos = Layout_GetPlace(0x78, namePosAlt96530[i]);
            Pane_SetX(&self->name[i], (f32)pos[0]);
            Pane_SetY(&self->name[i], (f32)pos[1]);
        } else if (Practice_IsFielding()) {
            Pane_SetRoot(&self->name[i], 1);
            pos = Layout_GetPlace(0x1C8, namePosWide96530[i]);
            Pane_SetX(&self->name[i], (f32)pos[0]);
            Pane_SetY(&self->name[i], (f32)pos[1]);
        } else {
            Pane_SetRoot(&self->name[i], 0);
            pos = Layout_GetPlace(0x78, namePos96530[i]);
            Pane_SetX(&self->name[i], (f32)pos[0]);
            Pane_SetY(&self->name[i], (f32)pos[1]);
        }
    }
}
#pragma cplusplus reset

void *lbl_1_data_9D54[3] = { 0, 0, (void *)ShiftPanel_Destroy };
