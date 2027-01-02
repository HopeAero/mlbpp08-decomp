/* LifeAbilityHistoryMenu and LifeRetirement. Code from 0x410E10 to 0x412324 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_pitch_chart.h"
#include "game/life/life_player.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/player_generator.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_mates.h"
#include "game/ui/number_text.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/panel.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/life/life_zone_chart.h"
#include "game/roster/player_pack.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_career.h"

/* Life Ability History Menu: 0x3720 bytes. */
typedef struct LifeAbilityHistoryMenu {
    u8 pad0[0x2B98];
    /* 2B98 */ s32 unk2B98;
    /* 2B9C */ u8 obj2B9C[0x58];
    /* 2BF4 */ u32 yearIndex;
    /* 2BF8 */ s32 unk2BF8;
    /* 2BFC */ s32 unk2BFC;
    /* 2C00 */ s32 unk2C00;
    /* 2C04 */ s32 unk2C04;
    /* 2C08 */ void *unk2C08;
    /* 2C0C */ s32 unk2C0C;
    /* 2C10 */ u8 pad2C10[0xB00];
    /* 3710 */ u8 unk3710;
    u8 pad3711[0xF];
} LifeAbilityHistoryMenu;
/* The background. */
u32 titleText_133F90 = 0x400002AC;
/* The three tabs. */
static u32 tabText[3] = { 0x40000320, 0x40000368, 0x400003B0 };
static u32 shownText = 0x400003F8;
/* Where the mark goes on each tab. */
static u32 tabPlace[3] = { 0x40000050, 0x40000054, 0x40000058 };
/* The row of the list. */
static u32 listRow[2] = { 0x40000064, 0x40000068 };
static u32 listArrow[2] = { 0x4000006C, 0x40000070 };
static u32 listOrigin[2] = { 0x400000A0, 0x400000A4 };
static u32 barFielder = 0x40002EA4;
static u32 barPitcher = 0x40002FA8;
static u32 barFielder2 = 0x400044D0;
static u32 barPitcher2 = 0x40005CFC;
/* Pictures behind a fielder, 0 ends the list. */
static u32 baseFielder[6] = { 0x40003104, 0x4000302C, 0x4000314C, 0x400030BC, 0x40002FE4, 0 };
static u32 baseFielderLast = 0x40003194;
static u32 basePitcher = 0x400034A8;
static u32 formFielder = 0x4005EA20;
static u32 formPitcher = 0x4005EA60;
/* The number of each row. */
static u32 rowNumber[21] = { 0x40002C88, 0x400026E8, 0x40002730, 0x40002778, 0x400027C0, 0x40002808, 0x40002850, 0x40002898, 0x400028E0, 0x40002928, 0x40002970, 0x400029B8, 0x40002A00, 0x40002A48, 0x40002A90, 0x40002AD8, 0x40002B20, 0x40002B68, 0x40002BB0, 0x40002BF8, 0x40002C40 };
static u32 rowExtra = 0x40002CD0;
u32 rowOwn = 0x40002D18;
static u32 labelPlace = 0x400000A8;
u32 namePlace_134060 = 0x400000AC;
u32 iconPlace_134064 = 0x400000B0;
u32 numberPlace_134068 = 0x40000100;
/* The three statistics of every row. */
static u32 statPlace[3] = { 0x40000108, 0x4000010C, 0x40000110 };
/* The letters of a fielder. */
static u32 fielderMark[3] = { 0x400000D8, 0x400000DC, 0x400000E0 };
/* And their numbers. */
static u32 fielderValue[3] = { 0, 0x400000B4, 0x400000B8 };
/* The letters of a pitcher. */
u32 pitcherMark_134090[7] = { 0x400000E4, 0x400000E8, 0x400000EC, 0x400000F0, 0x400000F4, 0x400000F8, 0x400000FC };
/* And their numbers. */
static u32 pitcherValue[7] = { 0x400000BC, 0x400000C0, 0x400000C4, 0x400000C8, 0x400000CC, 0x400000D0, 0x400000D4 };
static u32 fielderChart = 0x40000104;
static u32 pitcherChart = 0x40000114;

#pragma cplusplus on
extern "C" void SeasonScreen_Refresh(void *);
#pragma cplusplus reset
void SeasonScreen_Build(void *);
void SeasonScreen_Init(void *);

struct Vec16 { f32 x, y, z, w; } __attribute__((aligned(16)));
void Pane_SetPos(void *, void *);
extern void Screen_Update(void *);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

void SeasonScreen_Refresh(void *);

extern void* LifeAbilityHistoryMenu_Create(void*);

void* LifeAbilityHistoryMenu_New(void* arg0) {
    void* p = Memory_New(0x3720);
    if (p != 0) {
        p = LifeAbilityHistoryMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_1340D0[];
void *LifeAbilityHistoryMenu_Create(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1340D0);
    ((LifeAbilityHistoryMenu *)p)->unk2C04 = 0;
    *(s32 *)((u8 *)&((LifeAbilityHistoryMenu *)p)->unk2C08) = 0;
    ((LifeAbilityHistoryMenu *)p)->unk2C0C = 0;
    ((LifeAbilityHistoryMenu *)p)->unk3710 = 0;
    ((LifeAbilityHistoryMenu *)p)->unk2BF8 = 0;
    ((LifeAbilityHistoryMenu *)p)->unk2BFC = 0;
    ((LifeAbilityHistoryMenu *)p)->unk2C00 = 0;
    for (i = 0; i < 22; i++) {
        s32 *a = (s32 *)(p + i * 4);
        s32 *b = (s32 *)(p + i * 0xC);
        s32 *c = (s32 *)(p + i * 0x18);
        s32 *d = (s32 *)(p + i * 0x38);
        a[0x2C10 / 4] = 0;
        a[0x2C68 / 4] = 0;
        a[0x2CC0 / 4] = 0;
        a[0x2D18 / 4] = 0;
        a[0x2D70 / 4] = 0;
        a[0x2DC8 / 4] = 0;
        a[0x2E20 / 4] = 0;
        a[0x3660 / 4] = 0;
        a[0x36B8 / 4] = 0;
        b[0x2E78 / 4] = 0;
        b[0x2E7C / 4] = 0;
        b[0x2E80 / 4] = 0;
        c[0x2F80 / 4] = 0;
        c[0x2F84 / 4] = 0;
        c[0x2F88 / 4] = 0;
        c[0x2F8C / 4] = 0;
        c[0x2F90 / 4] = 0;
        c[0x2F94 / 4] = 0;
        d[0x3190 / 4] = 0;
        d[0x3194 / 4] = 0;
        d[0x3198 / 4] = 0;
        d[0x319C / 4] = 0;
        d[0x31A0 / 4] = 0;
        d[0x31A4 / 4] = 0;
        d[0x31A8 / 4] = 0;
        d[0x31AC / 4] = 0;
        d[0x31B0 / 4] = 0;
        d[0x31B4 / 4] = 0;
        d[0x31B8 / 4] = 0;
        d[0x31BC / 4] = 0;
        d[0x31C0 / 4] = 0;
        d[0x31C4 / 4] = 0;
    }
    return arg0;
}

s32 LifeAbilityHistoryMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
struct V410FD0 { virtual ~V410FD0(); };
struct S410FD0 {
    u8 pad0[0x2BF8];
    V410FD0 *a[3];
    V410FD0 *b;
    V410FD0 *c;
    u8 pad1[4];
    V410FD0 *d0[22], *d1[22], *d2[22], *d3[22], *d4[22], *d5[22], *d6[22];
    V410FD0 *e[22][3];
    V410FD0 *f[22][3][2];
    V410FD0 *g[22][7][2];
};
#define DEL410FD0(x) if (x) { delete x; x = 0; }
extern "C" void LifeAbilityHistoryMenu_Release(S410FD0 *self) {
s32 i, j;
    fn_1_E4D1C(self);

    DEL410FD0(self->c)
    DEL410FD0(self->b)
    for (j = 0; j < 3; j++) {
        DEL410FD0(self->a[j])
    }
    for (i = 0; i < 22; i++) {
        DEL410FD0(self->d0[i])
        DEL410FD0(self->d1[i])
        DEL410FD0(self->d2[i])
        DEL410FD0(self->d3[i])
        DEL410FD0(self->d4[i])
        DEL410FD0(self->d5[i])
        DEL410FD0(self->d6[i])
        for (j = 0; j < 3; j++) {
            DEL410FD0(self->e[i][j])
        }
        for (j = 0; j < 3; j++) {
            DEL410FD0(self->f[i][j][0])
            DEL410FD0(self->f[i][j][1])
        }
        for (j = 0; j < 7; j++) {
            DEL410FD0(self->g[i][j][0])
            DEL410FD0(self->g[i][j][1])
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma opt_lifetimes reset

void LifeAbilityHistoryMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

void LifeAbilityHistoryMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
}

extern const s32 lbl_1_rodata_29B98[];
void LifeAbilityHistoryMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_29B98), 1);
    Screen_SetState(arg0, 2);
}

void LifeAbilityHistoryMenu_Build(void *);
u8 LifeRetirement_GetYearIndex(u8 *);
#pragma cplusplus on
extern "C" void LifeAbilityHistoryMenu_BuildStep(LifeAbilityHistoryMenu *self) {
    u8 *p;
    u32 i;

    SeasonScreen_Build((u8 *)self);
    Screen_AddTitle((u8 *)self, FILE_mylife_ability_menu, titleText_133F90);
    if (*(bool *)((u8 *)&((LifeAbilityHistoryMenu *)self)->unk3710) = (Scene_GetCurrent(Scene_GetManager()) == 0x18C)) {
        self->yearIndex = LifeRetirement_GetYearIndex(Life_GetRetirementData()) + 1;
    } else {
        self->yearIndex = Season_GetYearIndex() + 1;
    }
    for (i = 0, p = ((u8 *)self); i < ((LifeAbilityHistoryMenu *)self)->yearIndex; p += 4, i++) {
        *(s32 *)(p + 0x2B9C) = (s32)Life_GetYearRecord((u32)i);
    }
    ((void **)(((LifeAbilityHistoryMenu *)self)->obj2B9C))[((LifeAbilityHistoryMenu *)self)->yearIndex] = Life_GetPlayerRecord();
    LifeAbilityHistoryMenu_Build((u8 *)self);
    Screen_SetState((u8 *)self, 5);
}
#pragma cplusplus reset

u8 LifeRetirement_GetYearIndex(u8* arg0) {
    return arg0[2];
}
#pragma cplusplus on
class V41142C { public:
    virtual void v08(int, int);
    virtual void v0C(int, int);
    virtual void v10(int, int);
    virtual void v14(int, int);
    virtual void v18(int, int);
    virtual void v1C(int, int);
    virtual void v20(int, int);
    virtual void v24(int, int);
    virtual void v28(int, int);
    virtual void v2C(int, int);
    virtual void v30(int, int);
    virtual void v34(int, int);
    virtual void v38(int, int);
    virtual void v3C(int, int);
    virtual void v40(int, int);
    virtual void v44(int, int);
    virtual void v48(int, int);
    virtual void v4C(int, int);
    virtual void v50(int, int);
    virtual void v54(int, int);
    virtual void v58(int, int);
    virtual void v5C(int, int);
    virtual void v60(int, int);
    virtual void v64(int, int);
    virtual void v68(int, int);
    virtual void v6C(int, int);
    virtual void v70(int, int);
    virtual void v74(int, int);
    virtual void v78(int, int);
    virtual void v7C(int, int);
    virtual void v80(int, int);
    virtual void v84(int, int);
    virtual void v88(int, int);
    virtual void v8C(int, int);
    virtual void v90(int, int);
    virtual void v94(int, int);
    virtual void v98(int, int);
    virtual void v9C(int, int);
    virtual void vA0(int, int);
    virtual void vA4(int, int);
    virtual void vA8(int, int);
    virtual void vAC(int, int);
    virtual void vB0(int, int);
    virtual void vB4(int, int);
    virtual void vB8(int, int);
    virtual void vBC(int, int);
    virtual void vC0(int, int);
};
struct Vec41142C { f32 v[4]; } __attribute__((aligned(16)));
extern "C" {
s32 Input_IsCancelPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32);  
 void SeasonLayout_GetPicturePosition(void *, s32, s32); void Pane_SetPos(void *, void *);
}
extern "C" void LifeAbilityHistoryMenu_Update(u8 *self) {
    Screen_Update(self);
    if (((LifeAbilityHistoryMenu *)self)->unk3710) {
        if (Input_IsCancelPressed(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            ((V41142C *)self)->vC0(0x186, 0);
            Screen_SetState(self, 7);
        }
    } else {
        if (Input_IsRightPressed(0)) {
            Vec41142C pos;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (++((LifeAbilityHistoryMenu *)self)->unk2B98 == 3) ((LifeAbilityHistoryMenu *)self)->unk2B98 = 0;
            SeasonLayout_GetPicturePosition(&pos, FILE_mylife_ability_menu, tabPlace[((LifeAbilityHistoryMenu *)self)->unk2B98]);
            Pane_SetPos(((LifeAbilityHistoryMenu *)self)->unk2C08, &pos);
        } else if (Input_IsLeftPressed(0)) {
            Vec41142C pos2;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (--((LifeAbilityHistoryMenu *)self)->unk2B98 < 0) ((LifeAbilityHistoryMenu *)self)->unk2B98 = 2;
            SeasonLayout_GetPicturePosition(&pos2, FILE_mylife_ability_menu, tabPlace[((LifeAbilityHistoryMenu *)self)->unk2B98]);
            Pane_SetPos(((LifeAbilityHistoryMenu *)self)->unk2C08, &pos2);
        }
        if (Input_IsAcceptPressed(0)) {
            switch (((LifeAbilityHistoryMenu *)self)->unk2B98) {
            case 0:
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                ((V41142C *)self)->vC0(0x181, 0);
                Screen_SetState(self, 7);
                break;
            case 1:
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                ((V41142C *)self)->vC0(0x182, 0);
                Screen_SetState(self, 7);
                break;
            default:
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                break;
            }
        }
        if (Input_IsCancelPressed(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            ((V41142C *)self)->vC0(0x14f, 0);
            Screen_SetState(self, 7);
        }
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level 1
#pragma cplusplus on
struct Vec41166C { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Obj41166C {
    virtual void d8(); virtual void dC();
    virtual void show(s32 on);
    virtual void d14(); virtual void d18(); virtual void d1C(); virtual void d20(); virtual void d24(); virtual void d28(); virtual void d2C();
    virtual void d30(); virtual void d34(); virtual void d38();
    virtual void move(f32 x, f32 y);
    virtual void d40(); virtual void d44();
    virtual void set(void *man);
};
typedef struct { Obj41166C *a, *b; } Pair41166C;
typedef struct {
    u8 pad0[0x2B98];
    s32 sel;
    void *player[22];
    u32 count;
    Obj41166C *title[3];
    Obj41166C *head;
    Obj41166C *frame;
    void *list;
    Obj41166C *win[22];
    Obj41166C *bar[22];
    Obj41166C *base[22];
    Obj41166C *label[22];
    Obj41166C *name[22];
    Obj41166C *icon[22];
    Obj41166C *num[22];
    Obj41166C *text[22][3];
    Pair41166C bat[22][3];
    Pair41166C pit[22][7];
    Obj41166C *batGraph[22];
    Obj41166C *pitGraph[22];
    u8 flag;
} Self41166C;
extern "C" {
    void SeasonLayout_GetIntegerBoundsByPair(void *, s32, void *);
    s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
    void Panel_SetPalette(void *, s32);
    void *Picture_AddFromFile(void *, s32, s32, s32);
    void NumberText_SetAlign(void *, s32);
    u16 PackedPlayer_GetUniformNumber(void *);
    s32 Rect_GetWidth(void *);
    s32 Rect_GetHeight(void *);
    void LifePitchChart_SetPlayer(void *, void *);
    void LifePitchChart_SetPos(void *, void *);
    void Window_AddPicture(void *, s32, s32, s32, s32);
    void Window_AddText(void *, s32, s32, s32, s32);
    void Window_SetImmediateDraw(void *, s32);
    void *SeasonRosterNameRow_New(void *, s32);
    void PaletteWindow_SetPalette(void *, s32, s32);
    void *PageScrollList_New(void *, void *, void *);
    void PageScrollList_InitByIds(void *, s32, s32, s32, void *);
    void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
    void GradeIcon_ShowPackedValue(void *, void *, s32);
    u8 PackedPlayer_GetTrajectory(void *);
    u8 PackedPlayer_GetStamina(void *);
    u8 PackedPlayer_GetControl(void *);
    u8 PackedPlayer_GetErrorResistance(void *);
    u8 PackedPlayer_GetFielding(void *);
    u8 PackedPlayer_GetArmStrength(void *);
    u8 PackedPlayer_GetRunSpeed(void *);
    u8 PackedPlayer_GetPower(void *);
    u8 PackedPlayer_GetContact(void *);
    u8 Pitch_KmhToMph(u8);
    void NumberText_SetValue(void *, s32, s32, s32);
}
#define Pos41166C(obj, id, name) { Vec41166C v; SeasonLayout_GetPicturePosition(&v, id, name); Pane_SetPos(obj, &v); }
#define PosB41166C(obj, name) { Vec41166C v; SeasonLayout_GetPicturePosition(&v, FILE_mylife_ability_grow, name); LifePitchChart_SetPos(obj, &v); }
#define PosP41166C(obj, name) { Vec41166C v; SeasonLayout_GetPicturePosition(&v, FILE_mylife_ability_grow, name); LifeZoneChart_SetPos(obj, &v); }
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
const s32 lbl_1_rodata_29B98[10] = { FILE_mylife_ability_grow, FILE_mylife_ability_menu, FILE_mylife_ability_ability,
    FILE_mylife_ability_experience, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_ability_block,
    FILE_env_ability_plate, 0, 0 };

/* Builds the page of the team list: the three tabs, and for every man a row with his number, name, icon and the statistics of
   a fielder or of a pitcher. */
extern "C" void LifeAbilityHistoryMenu_Build(void *self_) {
    Vec41166C title;
    Vec41166C org;
    Vec41166C mark;
    s32 n;
    s32 m;
    s32 kind;
    u32 i;
    s32 k;
    s32 height;
    Self41166C *self = (Self41166C *)self_;
    s32 j;
    if (!self->flag) {
        self->sel = 2;
        for (n = 0; n < 3; n++) {
            self->title[n] = (Obj41166C *)Picture_AddFromFile((void *)Screen_GetLayer(self, 0xC), FILE_mylife_ability_menu, tabText[n], 0);
            Pane_SetRoot(self->title[n], 0);
            Pos41166C(self->title[n], FILE_mylife_ability_menu, tabPlace[n]);
            self->title[n]->show(1);
        }
        self->head = (Obj41166C *)Picture_AddFromFile((void *)Screen_GetLayer(self, 0xC), FILE_mylife_ability_menu, shownText, 0);
        Pane_SetRoot(self->head, 0);
        Pos41166C(self->head, FILE_mylife_ability_menu, tabPlace[self->sel]);
        self->head->show(1);
        self->frame = (Obj41166C *)CursorFrame_New((void *)Screen_GetLayer(self, 0xC), 0);
        Pane_SetRoot(self->frame, 0);
        CursorFrame_FitPictureFromFile(self->frame, FILE_mylife_ability_menu, tabText[0], 1);
        self->frame->show(1);
        Pane_SetPos(self->frame, Pane_GetPos(self->head));
    }
    SeasonLayout_GetPicturePosition(&title, FILE_mylife_ability_menu, listRow[0]);
    self->list = PageScrollList_New(self, (void *)Screen_GetLayer(self, 0xB), 0);
    PageScrollList_InitByIds(self->list, 2, self->count + 1, FILE_mylife_ability_menu, listRow);
    ScrollListBase_AddScrollBarByIds(self->list, FILE_mylife_ability_menu, listArrow, 1);
    Pane_SetPos(ScrollListBase_GetLayerNode(self->list, 2), &title);
    PageScrollList_SetEdgeFade(self->list, 0);
    PageScrollList_SetWrapFade(self->list, 0);
    SeasonLayout_GetIntegerBoundsByPair(&org, FILE_mylife_ability_grow, listOrigin);
    height = SeasonLayout_GetMarkerHeightByPair(FILE_mylife_ability_menu, listRow);
    for (i = 0; i <= self->count; i++) {
        self->win[i] = (Obj41166C *)Screen_CreatePanel(ScrollListBase_GetLayerNode(self->list, 3), 0);
        Pane_SetRoot(self->win[i], 0);
        self->win[i]->move((f32)Rect_GetWidth(&org), (f32)Rect_GetHeight(&org));
        Pane_SetY(self->win[i], (f32)(s32)(height * i));
        self->bar[i] = (Obj41166C *)Window_New(self->win[i]);
        Pane_SetRoot(self->bar[i], 0);
        Window_SetImmediateDraw(self->bar[i], 0);
        self->base[i] = (Obj41166C *)PaletteWindow_New(self->win[i]);
        Pane_SetRoot(self->base[i], 0);
        Window_SetImmediateDraw(self->base[i], 0);
        if (Life_IsPitcher()) {
            Panel_SetPalette(self->win[i], 2);
            Window_AddText(self->bar[i], FILE_mylife_ability_grow, barFielder, 0, 0);
            Window_AddText(self->bar[i], FILE_mylife_ability_grow, barFielder2, 0, 0);
            for (j = 0; baseFielder[j] != 0; j++) {
                Window_AddPicture(self->base[i], FILE_mylife_ability_grow, baseFielder[j], 0, 0);
            }
            kind = Pitch_KmhToMph(PackedPlayer_GetPitchSpeed(self->player[i]));
            Window_AddPicture(self->base[i], FILE_mylife_ability_grow, baseFielderLast, 0, 0);
            Window_FlushBatch(self->base[i]);
            PaletteWindow_SetPalette(self->base[i], FILE_mylife_ability_ability, formFielder);
            for (k = 0; k < 3; k++) {
                self->bat[i][k].a = (Obj41166C *)NumberText_Create(self->win[i], 2, 0x10);
                Pane_SetRoot(self->bat[i][k].a, 0);
                NumberText_SetAlign(self->bat[i][k].a, 1);
                Pos41166C(self->bat[i][k].a, FILE_mylife_ability_grow, fielderMark[k]);
                if (k > 0) {
                    self->bat[i][k].b = (Obj41166C *)SeasonGradeIcon_New(self->win[i]);
                    Pane_SetRoot(self->bat[i][k].b, 0);
                    Pos41166C(self->bat[i][k].b, FILE_mylife_ability_grow, fielderValue[k]);
                }
            }
            NumberText_SetValue(self->bat[i][0].a, kind, 1, 0);
            NumberText_SetValue(self->bat[i][1].a, PackedPlayer_GetControl(self->player[i]), 1, 0);
            GradeIcon_ShowPackedValue(self->bat[i][1].b, self->player[i], 6);
            NumberText_SetValue(self->bat[i][2].a, PackedPlayer_GetStamina(self->player[i]), 1, 0);
            GradeIcon_ShowPackedValue(self->bat[i][2].b, self->player[i], 7);
            self->batGraph[i] = (Obj41166C *)LifePitchChart_New(self, self->win[i]);
            PosB41166C(self->batGraph[i], fielderChart);
            LifePitchChart_SetPlayer(self->batGraph[i], self->player[i]);
        } else {
            Panel_SetPalette(self->win[i], 0);
            Window_AddText(self->bar[i], FILE_mylife_ability_grow, barPitcher, 0, 0);
            Window_AddText(self->bar[i], FILE_mylife_ability_grow, barPitcher2, 0, 0);
            Window_AddText(self->base[i], FILE_mylife_ability_grow, basePitcher, 0, 0);
            Window_FlushBatch(self->base[i]);
            PaletteWindow_SetPalette(self->base[i], FILE_mylife_ability_ability, formPitcher);
            for (m = 0; m < 7; m++) {
                self->pit[i][m].a = (Obj41166C *)NumberText_Create(self->win[i], 2, 0x10);
                Pane_SetRoot(self->pit[i][m].a, 0);
                NumberText_SetAlign(self->pit[i][m].a, 1);
                Pos41166C(self->pit[i][m].a, FILE_mylife_ability_grow, pitcherMark_134090[m]);
                self->pit[i][m].b = (Obj41166C *)SeasonGradeIcon_New(self->win[i]);
                Pane_SetRoot(self->pit[i][m].b, 0);
                Pos41166C(self->pit[i][m].b, FILE_mylife_ability_grow, pitcherValue[m]);
            }
            NumberText_SetValue(self->pit[i][0].a, PackedPlayer_GetTrajectory(self->player[i]) + 1, 1, 0);
            GradeIcon_ShowPackedValue(self->pit[i][0].b, self->player[i], 0xC);
            NumberText_SetValue(self->pit[i][1].a, PackedPlayer_GetContact(self->player[i]), 1, 0);
            GradeIcon_ShowPackedValue(self->pit[i][1].b, self->player[i], 0);
            NumberText_SetValue(self->pit[i][2].a, PackedPlayer_GetPower(self->player[i]), 1, 0);
            GradeIcon_ShowPackedValue(self->pit[i][2].b, self->player[i], 1);
            NumberText_SetValue(self->pit[i][3].a, PackedPlayer_GetRunSpeed(self->player[i]), 1, 0);
            GradeIcon_ShowPackedValue(self->pit[i][3].b, self->player[i], 2);
            NumberText_SetValue(self->pit[i][4].a, PackedPlayer_GetArmStrength(self->player[i]), 1, 0);
            GradeIcon_ShowPackedValue(self->pit[i][4].b, self->player[i], 3);
            NumberText_SetValue(self->pit[i][5].a, PackedPlayer_GetFielding(self->player[i]), 1, 0);
            GradeIcon_ShowPackedValue(self->pit[i][5].b, self->player[i], 4);
            NumberText_SetValue(self->pit[i][6].a, PackedPlayer_GetErrorResistance(self->player[i]), 1, 0);
            GradeIcon_ShowPackedValue(self->pit[i][6].b, self->player[i], 5);
            self->pitGraph[i] = (Obj41166C *)LifeZoneChart_New(self, self->win[i], 0);
            PosP41166C(self->pitGraph[i], pitcherChart);
            LifeZoneChart_SetPlayer(self->pitGraph[i], self->player[i]);
        }
        Window_FlushBatch(self->bar[i]);
        if (i < self->count) {
            self->label[i] = (Obj41166C *)Picture_AddFromFile(self->win[i], FILE_mylife_ability_grow, rowNumber[i], 0);
        } else if (self->flag) {
            self->label[i] = (Obj41166C *)Picture_AddFromFile(self->win[i], FILE_mylife_ability_grow, rowOwn, 0);
        } else {
            self->label[i] = (Obj41166C *)Picture_AddFromFile(self->win[i], FILE_mylife_ability_grow, rowExtra, 0);
        }
        Pane_SetRoot(self->label[i], 0);
        Pos41166C(self->label[i], FILE_mylife_ability_grow, labelPlace);
        self->name[i] = (Obj41166C *)SeasonRosterNameRow_New(self->win[i], 1);
        Pane_SetRoot(self->name[i], 0);
        Pos41166C(self->name[i], FILE_mylife_ability_grow, namePlace_134060);
        self->name[i]->set(self->player[i]);
        self->icon[i] = (Obj41166C *)TeamCell_Create(self->win[i], PackedPlayer_GetRecordTeam(self->player[i]), 0);
        Pane_SetRoot(self->icon[i], 0);
        Pos41166C(self->icon[i], FILE_mylife_ability_grow, iconPlace_134064);
        SeasonLayout_GetPicturePosition(&mark, FILE_mylife_ability_grow, numberPlace_134068);
        self->num[i] = (Obj41166C *)NumberText_Create(self->win[i], 2, 0x10);
        Pane_SetRoot(self->num[i], 0);
        NumberText_SetUniformNumber(self->num[i], PackedPlayer_GetUniformNumber(self->player[i]), 0);
        {
            s16 w;
            s16 h;
            NumberText_GetSize(self->num[i], &w, &h);
            Pane_SetPosXY(self->num[i], mark.x - (f32)(w / 2), mark.y - (f32)(h / 2));
        }
        self->text[i][0] = (Obj41166C *)SeasonGradeIcon_New(self->win[i]);
        Pane_SetRoot(self->text[i][0], 0);
        Pos41166C(self->text[i][0], FILE_mylife_ability_grow, statPlace[0]);
        GradeIcon_ShowPackedValue(self->text[i][0], self->player[i], 0xD);
        self->text[i][1] = (Obj41166C *)SeasonGradeIcon_New(self->win[i]);
        Pane_SetRoot(self->text[i][1], 0);
        Pos41166C(self->text[i][1], FILE_mylife_ability_grow, statPlace[1]);
        GradeIcon_ShowPackedValue(self->text[i][1], self->player[i], 0xE);
        self->text[i][2] = (Obj41166C *)SeasonGradeIcon_New(self->win[i]);
        Pane_SetRoot(self->text[i][2], 0);
        Pos41166C(self->text[i][2], FILE_mylife_ability_grow, statPlace[2]);
        GradeIcon_ShowPackedValue(self->text[i][2], self->player[i], 0xF);
        ScrollListBase_AddRowNode(self->list, self->win[i], 0);
    }
}
#undef Pos41166C
#undef PosB41166C
#undef PosP41166C
#pragma cplusplus reset
#pragma ppc_iro_level reset

void *lbl_1_data_1340D0[90] = {
    0, 0, (void *)LifeAbilityHistoryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeAbilityHistoryMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeAbilityHistoryMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeAbilityHistoryMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeAbilityHistoryMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LifeAbilityHistoryMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeAbilityHistoryMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
