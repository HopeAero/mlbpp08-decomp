/* ProfileFielderRecordMenu and PLACE. Code from 0x51C928 to 0x51EFF0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/profile/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/announcer.h"
#include "game/match/cpu_sub.h"
#include "game/match/pitch_result.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/profile/profile_table.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/match/hud/zone_grid.h"
#include "engine/2d/picture.h"
#include "game/edit/looks_editor.h"
#include "game/profile/profile_record.h"
#include "game/success/success_game_over.h"

/* Profile Fielder Record Menu: 0x8240 bytes. */
typedef struct ProfileFielderRecordMenu {
    u8 pad0[0x3304];
    /* 3304 */ u8 unk3304;
    u8 pad3305[0x1];
    /* 3306 */ s16 unk3306;
    /* 3308 */ s16 unk3308;
    /* 330A */ s16 unk330A;
    /* 330C */ s16 unk330C;
    /* 330E */ u8 pad330E[0x2];
    /* 3310 */ u8 obj3310[0xC0];
    /* 33D0 */ u8 obj33D0[0xE0];
    /* 34B0 */ u8 obj34B0[0x540];
    /* 39F0 */ u8 obj39F0[0x540];
    /* 3F30 */ u8 obj3F30[0x58];
    /* 3F88 */ u8 obj3F88[0x5C];
    /* 3FE4 */ s16 unk3FE4;
    /* 3FE6 */ s16 unk3FE6;
    /* 3FE8 */ f32 unk3FE8;
    /* 3FEC */ f32 unk3FEC;
    /* 3FF0 */ u8 pad3FF0[0x10];
    /* 4000 */ u8 obj4000[0x1D10];
    /* 5D10 */ u8 obj5D10[0x110];
    /* 5E20 */ u8 obj5E20[0x100];
    /* 5F20 */ u8 obj5F20[0x21C0];
    /* 80E0 */ u8 obj80E0[0x150];
    /* 8230 */ void *unk8230;
    /* 8234 */ void *unk8234;
    u8 pad8238[0x8];
} ProfileFielderRecordMenu;
static u32 lbl_1_data_144B80[9] = { 0x4010C4AC, 0x4010C4F4, 0x4010C53C, 0x4010C65C, 0x4010C5CC, 0x4010C614, 0x4010C77C, 0x4010C6EC, 0x4010C734 };
u32 cellFrames_144BA4[3] = { 0x400C200C, 0x400C2110, 0x400C2214 };
u32 titleText_144BB0 = 0x400005F8;
static u32 sumText = 0x400EB180;
u32 headTexts_144BB8[19] = { 0x400EABBC, 0x400EAC04, 0x400EAC4C, 0x400EAC94, 0x400EACDC, 0x400EAD24, 0x400EAD6C, 0x400EADB4, 0x400EADFC, 0x400EAE44, 0x400EAE8C, 0x400EAED4, 0x400EAF1C, 0x400EAF64, 0x400EAFAC, 0x400EAFF4, 0x400EB03C, 0x400EB084, 0x400EB0CC };
void __destroy_arr(void *, void *, s32, s32);
void *ProfileFielderRecordMenu_Create(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
void __construct_array(void *, void *, void *, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void *ProfileFielderRecordMenu_New(void *arg0) {
    void *obj = Memory_NewInHeap(0x8240, 1);
    if (obj != 0) {
        obj = ProfileFielderRecordMenu_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    return obj;
}
typedef struct { s32 v[38]; } R51C990;
typedef struct {
    void *vt;
    u8 pad0[0x2938 - 4];
    R51C990 r[16];
    s32 x32b8[3][6];
    s32 x3300;
    u8 x3304;
    u8 pad1;
    s16 x3306;
    s16 x3308;
    s16 x330a;
    s16 x330c;
    u8 pad2[0x3FF4 - 0x330E];
    s32 x3ff4;
    u8 pad3[0x5C00 - 0x3FF8];
    s32 a5c00[32];
    s32 a5c80[32];
    s32 x5d00;
    u8 pad4[0x5E10 - 0x5D04];
    s32 x5e10;
    u8 pad5[0x7F20 - 0x5E14];
    s32 a7f20[32];
    s32 a7fa0[11][7];
    u8 pad6[0x81E0 - 0x80D4];
    s32 x81e0;
    s32 y81e4[3][6];
    s32 x822c;
    s32 x8230;
    s32 x8234;
} S51C990;
extern void *lbl_1_data_144C04[];
void * ProfileFielderRecordMenu_Create(void * self_) {
    S51C990 * self = (S51C990 *)self_;
    u8 *p = (u8 *)self;
    s32 i;
    s32 j;
    s16 k;
    MenuScreen_Create(self);
    self->vt = ((u8 *)lbl_1_data_144C04);
    TableSlide_Create(((ProfileFielderRecordMenu *)p)->obj3310);
    ((void (*)(void *))Pane_Create)(((ProfileFielderRecordMenu *)p)->obj33D0);
    __construct_array(((ProfileFielderRecordMenu *)p)->obj34B0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 6);
    __construct_array(((ProfileFielderRecordMenu *)p)->obj39F0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 6);
    __construct_array(((ProfileFielderRecordMenu *)p)->obj3F30, (void *)Fader_Create, (void *)Fader_Destroy, 0x58, 2);
    __construct_array(((ProfileFielderRecordMenu *)p)->obj4000, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 0x20);
    Picture_Create(((ProfileFielderRecordMenu *)p)->obj5D10);
    Picture_Create(((ProfileFielderRecordMenu *)p)->obj5E20);
    __construct_array(((ProfileFielderRecordMenu *)p)->obj5F20, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0x20);
    Picture_Create(((ProfileFielderRecordMenu *)p)->obj80E0);
    self->x3ff4 = 0;
    for (i = 0; i < 32; i++) {
        self->a5c00[i] = 0;
        self->a5c80[i] = 0;
        self->a7f20[i] = 0;
    }
    self->x5d00 = 0;
    self->x5e10 = 0;
    for (i = 0; i < 11; i++) {
        for (j = 0; j < 7; j++) {
            self->a7fa0[i][j] = 0;
        }
    }
    self->x81e0 = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++) {
            self->y81e4[i][j] = 0;
            self->x32b8[i][j] = 0;
        }
    }
    self->x822c = 0;
    self->x3300 = 0;
    self->x8230 = 0;
    self->x8234 = 0;
    self->x3304 = 0;
    self->x3306 = 0;
    self->x3308 = 0;
    self->x330a = 0;
    self->x330c = 0;
    for (k = 0; k < 16; k++) {
        for (j = 0; j < 2; j++) {
            s32 m;
            for (m = 0; m < 19; m++) {
                self->r[k].v[j * 19 + m] = 0;
            }
        }
    }
    return self;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
#pragma cplusplus off
#pragma cplusplus reset
class D51CD34 {
public:
    virtual ~D51CD34();
};
typedef struct {
    void *vt;
    u8 pad0[0x3FF4 - 4];
    D51CD34 *x3ff4;
    u8 pad3[0x5C00 - 0x3FF8];
    D51CD34 *a5c00[32];
    D51CD34 *a5c80[32];
    D51CD34 *x5d00;
    u8 pad4[0x5E10 - 0x5D04];
    D51CD34 *x5e10;
    u8 pad5[0x7F20 - 0x5E14];
    D51CD34 *a7f20[32];
    D51CD34 *a7fa0[11][7];
    u8 pad6[0x81E0 - 0x80D4];
    D51CD34 *x81e0;
    D51CD34 *a81e4[19];
} S51CD34;
extern "C" {
extern void __destroy_arr(void *, void *, s32, s32);

extern void *lbl_1_data_144C04[];
}
/* Destructor: frees every part, then the members from the last to the first. */
extern "C" void *ProfileFielderRecordMenu_Destroy(S51CD34 *self, s32 flag) {
//PERM
    u8 *row;
    s32 at;
    D51CD34 *none3;
    s32 off3;
    D51CD34 *none2;
    D51CD34 *none1;
    s32 rowOff;
    s32 cellOff;
    s32 k;
    s32 row1;
    s32 i;
    s32 off;
    s32 j;
    if (self != 0) {
    u8 *part;
        self->vt = ((u8 *)lbl_1_data_144C04);
//END
        if (self->x3ff4 != 0) {
            delete self->x3ff4;
            self->x3ff4 = 0;
        }
        for (i = 0, off = 0, none1 = 0; i < 32; i++, off += 4) {
            part = (u8 *)self + off;
            if (((S51CD34 *)part)->a5c00[0] != 0) {
                delete ((S51CD34 *)part)->a5c00[0];
                part = (u8 *)self + off;
                ((S51CD34 *)part)->a5c00[0] = none1;
            }
            if (((S51CD34 *)part)->a5c80[0] != 0) {
                delete ((S51CD34 *)part)->a5c80[0];
                part = (u8 *)self + off;
                ((S51CD34 *)part)->a5c80[0] = none1;
            }
            if (((S51CD34 *)part)->a7f20[0] != 0) {
                delete ((S51CD34 *)part)->a7f20[0];
                part = (u8 *)self + off;
                ((S51CD34 *)part)->a7f20[0] = none1;
            }
        }
        if (self->x5d00 != 0) {
            delete self->x5d00;
            self->x5d00 = 0;
        }
        if (self->x5e10 != 0) {
            delete self->x5e10;
            self->x5e10 = 0;
        }
        for (row1 = 0, rowOff = 0, none2 = 0; row1 < 11; row1++, rowOff += sizeof(self->a7fa0[0])) {
            row = (u8 *)(rowOff + (u32)self);
            for (j = 0, cellOff = 0; j < 7; j++, cellOff += 4) {
                part = (u8 *)(cellOff + (u32)row);
                if (((S51CD34 *)part)->a7fa0[0][0] != 0) {
                    delete ((S51CD34 *)part)->a7fa0[0][0];
                    part = (u8 *)(cellOff + (u32)row);
                    ((S51CD34 *)part)->a7fa0[0][0] = none2;
                }
            }
        }
        if (self->x81e0 != 0) {
            delete self->x81e0;
            self->x81e0 = 0;
        }
        for (k = 0, off3 = 0, none3 = 0; k < 19; k++, off3 += 4) {
            {
                                if (*(D51CD34 **)((u8 *)self + off3 + 0x81E4) != 0) {
                    delete *(D51CD34 **)((u8 *)self + off3 + 0x81E4);
                    *(D51CD34 **)((u8 *)self + off3 + 0x81E4) = none3;
                }
            }
        }
        Picture_Destroy(((ProfileFielderRecordMenu *)self)->obj80E0, -1);
        __destroy_arr(((ProfileFielderRecordMenu *)self)->obj5F20, (void *)Picture_Destroy, 0x100, 0x20);
        Picture_Destroy(((ProfileFielderRecordMenu *)self)->obj5E20, -1);
        Picture_Destroy(((ProfileFielderRecordMenu *)self)->obj5D10, -1);
        __destroy_arr(((ProfileFielderRecordMenu *)self)->obj4000, (void *)Pane_Destroy, 0xE0, 0x20);
        __destroy_arr(((ProfileFielderRecordMenu *)self)->obj3F30, (void *)Fader_Destroy, 0x58, 2);
        __destroy_arr(((ProfileFielderRecordMenu *)self)->obj39F0, (void *)Pane_Destroy, 0xE0, 6);
        __destroy_arr(((ProfileFielderRecordMenu *)self)->obj34B0, (void *)Pane_Destroy, 0xE0, 6);
        Pane_Destroy(((ProfileFielderRecordMenu *)self)->obj33D0, -1);
        TableSlide_Destroy(((ProfileFielderRecordMenu *)self)->obj3310, -1);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void ProfileFielderRecordMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

void ProfileFielderRecordMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

const s32 helpTexts_51D068[6] = { FILE_env_common, FILE_env_menu_common, FILE_env_profile_record_fielder,
    FILE_env_team_logo, FILE_env_team_logo_bg, 0 };
void ProfileFielderRecordMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)helpTexts_51D068, 1);
    Screen_SetState(arg0, 2);
}
/* Page with the batting record of 32 teams: a table of 19 columns that scrolls both ways, with the sums at the foot. */
#pragma cplusplus on
struct Pane_51D0B0 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32);
    u8 pad[0xDC];
};
struct Image_51D0B0 { void *vt; u8 pad[0xFC]; };
/* fades a pane in or out */
struct Fade_51D0B0 {
    virtual void vf08(); virtual void start(s32 frames, f32 to); virtual void vf10(); virtual void set(f32);
    virtual void add(void *); virtual s32 done(); virtual void vf20(); virtual void clear();
    u8 pad[0x54];
};
struct Point_51D0B0 { s16 x, y; };
/* row or sums: 0 at bats, 2 hits, 3 doubles, 4 triples, 5 home runs, 7 walks, 10 on base, 11 slugging, 12 average, 17 both added */
struct Line_51D0B0 { u32 v[19]; };
struct Page_51D0B0 {
    u8 pad0[0x2938];
    Line_51D0B0 lines[32];      /* 0x2938 */
    Line_51D0B0 total;          /* 0x32B8 */
    u8 moving;                  /* 0x3304 */
    s16 column;
    s16 row;
    s16 columnStep;
    s16 rowStep;
    u8 pad330E[2];
    u8 scroll[0xC0];            /* 0x3310 */
    Pane_51D0B0 root;           /* 0x33D0 */
    Pane_51D0B0 moved[6];       /* 0x34B0 */
    Pane_51D0B0 window[6];      /* 0x39F0 */
    Fade_51D0B0 fade[2];        /* 0x3F30 */
    Point_51D0B0 origin;        /* 0x3FE0 */
    Point_51D0B0 cell;
    f32 stepX, stepY;           /* 0x3FE8 */
    f32 nameWidth;
    void *corner;               /* 0x3FF4 */
    u8 pad3FF8[8];
    Pane_51D0B0 namePane[32];   /* 0x4000 */
    void *name[32];             /* 0x5C00 */
    void *nameBack[32];         /* 0x5C80 */
    void *sumBack;              /* 0x5D00 */
    u8 pad5D04[0xC];
    Image_51D0B0 sumText;       /* 0x5D10 */
    void *headGrid;             /* 0x5E10 */
    u8 pad5E14[0xC];
    Image_51D0B0 headImage;     /* 0x5E20 */
    Image_51D0B0 lineImage[32]; /* 0x5F20 */
    void *lineGrid[32];         /* 0x7F20 */
    void *number[11][7];        /* 0x7FA0 */
    u8 pad80D4[0xC];
    Image_51D0B0 sumImage;      /* 0x80E0 */
    void *sumGrid;              /* 0x81E0 */
    void *sumNumber[19];        /* 0x81E4 */
    void *barDown;              /* 0x8230 */
    void *barAcross;
};
struct Record_51D0B0 { u16 v[15]; };
extern "C" {
s32 Team_GetByListPlace(s32);
void ProfileFielderRecordMenu_CopyStats(u16 *, u16 *__restrict);
void ProfileFielderRecordMenu_BuildTable(Page_51D0B0 *);
}
/* reads the 32 records, works out the averages and the sums, and builds the page */
#pragma fp_contract off
extern "C" void ProfileFielderRecordMenu_Build(void *arg0) {
    Page_51D0B0 *self = (Page_51D0B0 *)arg0;
    Record_51D0B0 records[32];
    s32 i;
    void *list;
    s32 j;
    s32 place;
    MenuScreen_Build(self);
    list = ProfileTable_GetSelectedRecord();
    for (i = 1; i <= 32; i++) {
        place = Team_GetByListPlace(i);
        if (place >= 1 && place <= 32) {
            ProfileFielderRecordMenu_CopyStats(records[(u32)(i - 1)].v, (u16 *)((u8 *)ProfileRecord_GetTeamStats((u8 *)list, place) + 8));
        }
    }
    for (i = 0; i < 32; i++) {
        f32 onBase, slugging, average;
        self->lines[i].v[0] = records[i].v[0];
        self->lines[i].v[1] = records[i].v[6];
        self->lines[i].v[2] = records[i].v[1];
        self->lines[i].v[3] = records[i].v[2];
        self->lines[i].v[4] = records[i].v[3];
        self->lines[i].v[5] = records[i].v[4];
        self->lines[i].v[6] = records[i].v[5];
        self->lines[i].v[7] = records[i].v[9];
        self->lines[i].v[8] = records[i].v[11];
        self->lines[i].v[9] = records[i].v[13];
        self->lines[i].v[14] = records[i].v[7];
        self->lines[i].v[13] = records[i].v[8];
        self->lines[i].v[15] = records[i].v[10];
        self->lines[i].v[16] = records[i].v[12];
        self->lines[i].v[18] = records[i].v[14];
        self->lines[i].v[10] = 0;
        self->lines[i].v[11] = 0;
        self->lines[i].v[12] = 0;
        self->lines[i].v[17] = 0;
        for (j = 0; j < 19; j++) {
            self->total.v[j] += self->lines[i].v[j];
        }
        onBase = 0.0f;
        if (records[i].v[0] + records[i].v[9] + records[i].v[8] + records[i].v[10] + records[i].v[7] > 0) {
            onBase = (f32)(records[i].v[1] + records[i].v[9] + records[i].v[10]) / (f32)(records[i].v[0] + records[i].v[9] + records[i].v[8] + records[i].v[10]);
        }
        slugging = 0.0f;
        if (records[i].v[0] != 0) {
            slugging = (f32)(records[i].v[1] + records[i].v[2] + records[i].v[3] * 2 + records[i].v[4] * 3) / (f32)records[i].v[0];
        }
        average = 0.0f;
        if (records[i].v[0] != 0) {
            average = (f32)records[i].v[1] / (f32)records[i].v[0];
        }
        self->lines[i].v[10] = (u32)(0.5f + 1000.0f * onBase);
        self->lines[i].v[11] = (u32)(0.5f + 1000.0f * slugging);
        self->lines[i].v[12] = (u32)(0.5f + 1000.0f * average);
        self->lines[i].v[17] = self->lines[i].v[10] + self->lines[i].v[11];
    }
    {
        f32 onBase, slugging, average;
        u32 turns;
        onBase = 0.0f;
        turns = self->total.v[14] + self->total.v[7] + (self->total.v[13] + (self->total.v[15] + self->total.v[0]));
        if (turns != 0) {
            onBase = (f32)(self->total.v[2] + (self->total.v[15] + self->total.v[7])) / (f32)turns;
        }
        slugging = 0.0f;
        if (self->total.v[0] != 0) {
            slugging = (f32)(self->total.v[2] + self->total.v[3] + self->total.v[4] * 2 + self->total.v[5] * 3) / (f32)self->total.v[0];
        }
        average = 0.0f;
        if (self->total.v[0] != 0) {
            average = (f32)self->total.v[2] / (f32)self->total.v[0];
        }
        self->total.v[10] = (u32)(0.5f + 1000.0f * onBase);
        self->total.v[11] = (u32)(0.5f + 1000.0f * slugging);
        self->total.v[12] = (u32)(0.5f + 1000.0f * average);
        self->total.v[17] = self->total.v[10] + self->total.v[11];
    }
    Screen_AddTitle(self, FILE_env_profile_record_fielder, titleText_144BB0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    ProfileFielderRecordMenu_BuildTable(self);
    Screen_SetState(self, 5);
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
void ProfileFielderRecordMenu_CopyStats(u16 *arg0, u16 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
    arg0[7] = arg1[7];
    arg0[8] = arg1[8];
    arg0[9] = arg1[9];
    arg0[10] = arg1[10];
    arg0[11] = arg1[11];
    arg0[12] = arg1[12];
    arg0[13] = arg1[13];
    arg0[14] = arg1[14];
}
#pragma use_lmw_stmw reset

void ProfileFielderRecordMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
}
#pragma cplusplus on
extern "C" void Input_IsNextTabPressed(void *);
extern "C" void Input_IsPreviousTabPressed(void *);
extern "C" void Input_IsDownPressed(void *);
extern "C" void Input_IsUpPressed(void *);
extern "C" void Input_IsRightPressed(void *);
extern "C" void ProfileFielderRecordMenu_StartScroll(void *arg0, s32 way);
extern "C" void Input_IsLeftPressed(void *);
extern "C" void Input_IsDeletePressed(void *);
extern "C" void Input_IsCancelPressed(void *);
extern "C" void ProfileFielderRecordMenu_ShowNumbers(u8 *self);
extern "C" void ProfileFielderRecordMenu_ShowVisibleRows(u8 *arg0);
extern "C" void Screen_Update(void *);
class O51D628 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(); };
class V51D628 { public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual s32 ask();
};
extern "C" void ProfileFielderRecordMenu_Update(u8 *self) {
    ((void (*)(void))Screen_Update)();
    if (((ProfileFielderRecordMenu *)self)->unk3304 != 0) {
        s32 a = !((s32 (*)(void *))TableSlide_Update)(((ProfileFielderRecordMenu *)self)->obj3310);
        s32 b = ((O51D628 *)(((ProfileFielderRecordMenu *)self)->obj3F30))->v1C();
        s32 c = ((O51D628 *)(((ProfileFielderRecordMenu *)self)->obj3F88))->v1C();
        if (a != 0 && b != 0 && c != 0) {
            ((ProfileFielderRecordMenu *)self)->unk3304 = 0;
            if (((ProfileFielderRecordMenu *)self)->unk330A != 0) {
                ((ProfileFielderRecordMenu *)self)->unk3306 += ((ProfileFielderRecordMenu *)self)->unk330A;
                ((ProfileFielderRecordMenu *)self)->unk330A = 0;
            }
            if (((ProfileFielderRecordMenu *)self)->unk330C != 0) {
                ((ProfileFielderRecordMenu *)self)->unk3308 += ((ProfileFielderRecordMenu *)self)->unk330C;
                ((ProfileFielderRecordMenu *)self)->unk330C = 0;
            }
        }
            ProfileFielderRecordMenu_ShowVisibleRows(self);
            ProfileFielderRecordMenu_ShowNumbers(self);
    } else {
        s32 changed = 0;
        if (((s32 (*)(s32))Input_IsCancelPressed)(0) != 0) {
            if (((V51D628 *)self)->ask() != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                Screen_SetState(self, 7);
            }
        } else if (((s32 (*)(s32))Input_IsDeletePressed)(0) == 0) {
            if (((s32 (*)(s32))Input_IsLeftPressed)(0) != 0) {
                ProfileFielderRecordMenu_StartScroll(self, 0);
                changed = 1;
            } else if (((s32 (*)(s32))Input_IsRightPressed)(0) != 0) {
                ProfileFielderRecordMenu_StartScroll(self, 2);
                changed = 1;
            } else if (((s32 (*)(s32))Input_IsUpPressed)(0) != 0) {
                ProfileFielderRecordMenu_StartScroll(self, 1);
                changed = 1;
            } else if (((s32 (*)(s32))Input_IsDownPressed)(0) != 0) {
                ProfileFielderRecordMenu_StartScroll(self, 3);
                changed = 1;
            } else if (((s32 (*)(s32))Input_IsPreviousTabPressed)(0) == 0) {
                ((s32 (*)(s32))Input_IsNextTabPressed)(0);
            }
        }
        if (changed != 0) {
            ProfileFielderRecordMenu_ShowNumbers(self);
        }
        ((void (*)(void *, s32, s32))ScrollBar_SetPosition)(((ProfileFielderRecordMenu *)self)->unk8230, ((ProfileFielderRecordMenu *)self)->unk3308 + ((ProfileFielderRecordMenu *)self)->unk330C + 8, 0);
        ((void (*)(void *, s32, s32))ScrollBar_SetPosition)(((ProfileFielderRecordMenu *)self)->unk8234, ((ProfileFielderRecordMenu *)self)->unk3306 + ((ProfileFielderRecordMenu *)self)->unk330A + 4, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ProfileFielderRecordMenu_SelectOption(V518CCC *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}

#pragma cplusplus on
extern "C" s32 ProfileFielderRecordMenu_GoBack(V518CCC *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Rect_51D8E0 { f32 left, top, right, bottom; };
extern "C" {
void ProfileFielderRecordMenu_SetBar(void *, void *, s32, f32);
void NumberText_SetAlign(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void ProfileFielderRecordMenu_ShowNumbers(u8 *);
void ProfileFielderRecordMenu_ShowStat(void *, void *, u32, s32);
}
#define PLACE_51D8E0(code) Layout_GetPlace(FILE_env_profile_record_fielder, (s32)((code)))
static inline f32 gap_51D8E0(u32 far, u32 near, s16 **from) {
    f32 gap = PLACE_51D8E0(far)[1];
    *from = PLACE_51D8E0(near);
    gap -= (*from)[1];
    return gap;
}
/* builds the six panes of the page: corner, names, heads, sums, table and foot, and the two scroll bars */
#pragma fp_contract off
extern "C" void ProfileFielderRecordMenu_BuildTable(Page_51D0B0 *self) {
    s16 *p;
    s32 i;
    s32 odd;
    s32 j;
    f32 barWidth, height, width;
    Point_51D0B0 nameAt, backAt, headAt, cellAt, numberAt, footAt, sumAt;
    Screen_AttachNode(&self->root, (void *)Screen_GetLayer(self, 8));
    Pane_SetRoot(&self->root, 0);
    p = PLACE_51D8E0(0x40000070);
    Pane_SetPosXY(&self->root, p[0], p[1]);
    fn_1_71920(&self->origin, p);
    for (j = 0; j < 6; j++) {
        Screen_AttachNode(&self->window[j], &self->root);
        Pane_SetRoot(&self->window[j], 0);
        Screen_AttachNode(&self->moved[j], &self->window[j]);
        Pane_SetRoot(&self->moved[j], 0);
    }
    TableSlide_SetPart(self->scroll, (s32)&self->moved[0], 0);
    TableSlide_SetPart(self->scroll, (s32)&self->moved[1], 1);
    TableSlide_SetPart(self->scroll, (s32)&self->moved[2], 2);
    TableSlide_SetPart(self->scroll, (s32)&self->moved[3], 3);
    TableSlide_SetPart(self->scroll, (s32)&self->moved[4], 4);
    TableSlide_SetPart(self->scroll, (s32)&self->moved[5], 5);
    self->corner = StretchBar_New(&self->moved[0]);
    Pane_SetRoot(self->corner, 0);
    width = PLACE_51D8E0(0x400C1184)[0];
    width -= PLACE_51D8E0(0x400C1180)[0];
    ProfileFielderRecordMenu_SetBar(self, self->corner, 0, width);
    self->nameWidth = width;
    for (j = 0; j < 32; j++) {
        Screen_AttachNode(&self->namePane[j], &self->moved[1]);
        Pane_SetRoot(&self->namePane[j], 0);
    }
    f32 step = gap_51D8E0(0x400C11A0, 0x400C1190, &p);
    fn_1_71920(&nameAt, p);
    p = PLACE_51D8E0(0x400C118C);
    barWidth = 48.0f;
    fn_1_71920(&backAt, p);
    {
        Rect_51D8E0 area;
        Math_ClearRect(&area);
        area.left = 0.0f;
        area.top = backAt.y + self->origin.y;
        area.right = Layout_GetWidth();
        area.bottom = PLACE_51D8E0(0x40000074)[1];
        Pane_SetTreeRect(&self->window[1], &area);
        Pane_SetClipping(&self->window[1], 1);
    }
    void **slot = (void **)self;
    for (s32 row = 0; row < 32; row++, slot++) {
        slot[0x1720] = StretchBar_New(&self->namePane[row]);
        Pane_SetRoot(slot[0x1720], 0);
        if (row % 2 == 0) {
            ProfileFielderRecordMenu_SetBar(self, slot[0x1720], 2, barWidth);
        } else {
            ProfileFielderRecordMenu_SetBar(self, slot[0x1720], 1, barWidth);
        }
        Pane_SetPosXY(slot[0x1720], backAt.x, (f32)backAt.y + step * (f32)row);
        slot[0x1700] = TeamCell_Create(&self->namePane[row], Team_GetByListPlace(row + 1), 0);
        Pane_SetRoot(slot[0x1700], 0);
        Pane_SetPosXY(slot[0x1700], nameAt.x, (f32)nameAt.y + step * (f32)row);
    }
    self->sumBack = StretchBar_New(&self->moved[2]);
    Pane_SetRoot(self->sumBack, 0);
    p = PLACE_51D8E0(0x40000074);
    Pane_SetPosXY(self->sumBack, p[0] - self->origin.x, p[1] - self->origin.y);
    ProfileFielderRecordMenu_SetBar(self, self->sumBack, 0, self->nameWidth);
    Screen_AttachNode(&self->sumText, self->sumBack);
    Pane_SetRoot(&self->sumText, 0);
    Picture_Load(&self->sumText, FILE_env_profile_record_fielder, sumText);
    fn_1_71920(&headAt, PLACE_51D8E0(0x400C1184));
    p = PLACE_51D8E0(0x400C1188);
    width = p[0] - headAt.x;
    {
        Rect_51D8E0 area;
        Math_ClearRect(&area);
        area.left = headAt.x + self->origin.x;
        area.top = 0.0f;
        area.right = Layout_GetWidth();
        area.bottom = Layout_GetHeight();
        Pane_SetTreeRect(&self->window[3], &area);
        Pane_SetClipping(&self->window[3], 1);
    }
    self->headGrid = SurfBuilder_Create(0x40);
    for (j = 0; j < 19; j++) {
        SurfBuilder_AddGroupAt(self->headGrid, FILE_env_profile_record_fielder, cellFrames_144BA4[0],
            (s16)((f32)headAt.x + (f32)j * width), headAt.y);
        SurfBuilder_AddFromFileAt(self->headGrid, FILE_env_profile_record_fielder, headTexts_144BB8[j],
            (s16)(1.0f + ((f32)headAt.x + (f32)j * width)), headAt.y + 2);
    }
    Screen_AttachNode(&self->headImage, &self->moved[3]);
    Pane_SetRoot(&self->headImage, 0);
    Picture_SetData(&self->headImage, SurfBuilder_Build(self->headGrid, 1));
    fn_1_71920(&cellAt, PLACE_51D8E0(0x400C1194));
    p = PLACE_51D8E0(0x400C11A8);
    width = p[0] - cellAt.x;
    height = p[1] - cellAt.y;
    fn_1_71920(&numberAt, PLACE_51D8E0(0x400C11AC));
    fn_1_71920(&self->cell, &numberAt);
    {
        Rect_51D8E0 area;
        Math_ClearRect(&area);
        area.left = cellAt.x + self->origin.x;
        area.top = cellAt.y + self->origin.y;
        area.right = Layout_GetWidth();
        area.bottom = PLACE_51D8E0(0x40000074)[1];
        Pane_SetTreeRect(&self->window[4], &area);
        Pane_SetClipping(&self->window[4], 1);
    }
    self->stepX = width;
    self->stepY = height;
    for (s32 k4 = 0; k4 < 32; k4++) {
        Screen_AttachNode(&self->lineImage[k4], &self->moved[4]);
        Pane_SetRoot(&self->lineImage[k4], 0);
        self->lineGrid[k4] = SurfBuilder_Create(0x40);
        odd = k4 % 2;
        for (s32 k5 = 0; k5 < 19; k5++) {
            if (odd == 0) {
                SurfBuilder_AddGroupAt(self->lineGrid[k4], FILE_env_profile_record_fielder, cellFrames_144BA4[2],
                    (s16)((f32)cellAt.x + width * (f32)k5), (s16)((f32)cellAt.y + height * (f32)k4));
            } else {
                SurfBuilder_AddGroupAt(self->lineGrid[k4], FILE_env_profile_record_fielder, cellFrames_144BA4[1],
                    (s16)((f32)cellAt.x + width * (f32)k5), (s16)((f32)cellAt.y + height * (f32)k4));
            }
        }
        Picture_SetData(&self->lineImage[k4], SurfBuilder_Build(self->lineGrid[k4], 1));
        Pane_ShowIfOnScreen(&self->lineImage[k4], 0.0f);
    }
    for (s32 k6 = 0; k6 < 11; k6++) {
        for (s32 k7 = 0; k7 < 7; k7++) {
            self->number[k6][k7] = NumberText_Create(&self->moved[4], 2, 0x10);
            Pane_SetRoot(self->number[k6][k7], 0);
            NumberText_SetAlign(self->number[k6][k7], 1);
            NumberText_SetValue(self->number[k6][k7], 0, 1, 0);
            Pane_SetPosXY(self->number[k6][k7], (f32)numberAt.x + width * (f32)k7, (f32)numberAt.y + height * (f32)k6);
        }
    }
    fn_1_71920(&footAt, PLACE_51D8E0(0x400C11C0));
    p = PLACE_51D8E0(0x40000074);
    footAt.x += p[0];
    footAt.y += p[1];
    footAt.x -= self->origin.x;
    footAt.y -= self->origin.y;
    fn_1_71920(&sumAt, p);
    p = PLACE_51D8E0(0x400C11C8);
    sumAt.x += p[0];
    sumAt.y += p[1];
    sumAt.x -= self->origin.x;
    sumAt.y -= self->origin.y;
    {
        Rect_51D8E0 area;
        Math_ClearRect(&area);
        area.left = footAt.x + self->origin.x;
        area.top = 0.0f;
        area.right = Layout_GetWidth();
        area.bottom = Layout_GetHeight();
        Pane_SetTreeRect(&self->window[5], &area);
        Pane_SetClipping(&self->window[5], 1);
    }
    Screen_AttachNode(&self->sumImage, &self->moved[5]);
    Pane_SetRoot(&self->sumImage, 0);
    self->sumGrid = SurfBuilder_Create(0x40);
    for (j = 0; j < 19; j++) {
        SurfBuilder_AddGroupAt(self->sumGrid, FILE_env_profile_record_fielder, cellFrames_144BA4[0],
            (s16)((f32)footAt.x + self->stepX * (f32)j), footAt.y);
    }
    Picture_SetData(&self->sumImage, SurfBuilder_Build(self->sumGrid, 1));
    Pane_ShowIfOnScreen(&self->sumImage, 0.0f);
    for (j = 0; j < 19; j++) {
        self->sumNumber[j] = NumberText_Create(&self->moved[5], 2, 0x10);
        Pane_SetRoot(self->sumNumber[j], 0);
        NumberText_SetAlign(self->sumNumber[j], 1);
        NumberText_SetValue(self->sumNumber[j], 0, 1, 0);
        Pane_SetPosXY(self->sumNumber[j], (f32)sumAt.x + self->stepX * (f32)j, sumAt.y);
        ProfileFielderRecordMenu_ShowStat(self, self->sumNumber[j], self->total.v[j], j);
    }
    {
        void *bar;
        height = PLACE_51D8E0(0x400C11D4)[1];
        p = PLACE_51D8E0(0x400C11D0);
        height -= p[1];
        bar = ScrollBar_Add(self, &self->root, 32, 9, 0, (s32)height, 0, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(bar), 0);
        ScrollBar_SetPos(bar, p[0], p[1]);
        self->barDown = bar;
    }
    {
        void *bar;
        width = PLACE_51D8E0(0x400C11DC)[0];
        p = PLACE_51D8E0(0x400C11D8);
        width -= p[0];
        bar = ScrollBar_Add(self, &self->root, 19, 5, 0, (s32)width, 1, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(bar), 0);
        ScrollBar_SetPos(bar, p[0], p[1]);
        self->barAcross = bar;
    }
    self->fade[0].clear();
    {
        s16 row = self->row + self->rowStep + 9;
        if (row < 32) {
            self->fade[1].add(&self->lineImage[row]);
            self->fade[1].add(&self->namePane[row]);
            self->fade[1].set(0.5f);
        }
    }
    self->fade[0].clear();
    ProfileFielderRecordMenu_ShowNumbers((u8 *)self);
}
#pragma fp_contract reset
#pragma cplusplus reset

void ProfileFielderRecordMenu_SetBar(void *arg0, void *arg1, s32 arg2, f32 arg3) {
    if (arg1 != 0) {
        StretchBar_SetAxis(arg1, 0);
        StretchBar_LoadPictures(arg1, FILE_env_profile_record_fielder, lbl_1_data_144B80[arg2 * 3],
            lbl_1_data_144B80[arg2 * 3 + 1], lbl_1_data_144B80[arg2 * 3 + 2]);
        StretchBar_SetWidth(arg1, arg3);
    }
}

#pragma cplusplus on
extern "C" void ProfileFielderRecordMenu_ShowVisibleRows(u8 *arg0) {
    ProfileFielderRecordMenu *self = (ProfileFielderRecordMenu *)arg0;
    V522EF0 *a = (V522EF0 *)(((ProfileFielderRecordMenu *)self)->obj5F20);
    V522EF0 *b = (V522EF0 *)(((ProfileFielderRecordMenu *)self)->obj4000);
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (i >= self->unk3308 && i <= self->unk3308 + 10) {
            a->vf10(1);
            b->vf10(1);
        } else {
            a->vf10(0);
            b->vf10(0);
        }
        a = (V522EF0 *)((u8 *)a + 0x100);
        b = (V522EF0 *)((u8 *)b + 0xE0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
void ProfileFielderRecordMenu_ShowStat(void *arg0, void *arg1, u32 arg2, s32 arg3);
}
class Obj51EA14 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
};
struct G51EA14 {
    u8 p0[0x2938];
    u32 tbl[32][19];
    u8 p1[0x7FA0 - 0x2938 - 32 * 0x4C];
    Obj51EA14 *obj[11][7];
};
extern "C" void ProfileFielderRecordMenu_ShowNumbers(u8 *self) {
    s32 i;
    s32 j;
    f32 h;

    for (i = 0; i < 11; i++) {
        h = Node_GetAlpha(self + ((i + ((ProfileFielderRecordMenu *)self)->unk3308) << 8) + OFFSET_OF(ProfileFielderRecordMenu, obj5F20));
        for (j = 0; j < 7; j++) {
            Pane_SetPosXY(((G51EA14 *)self)->obj[i][j],
                        ((ProfileFielderRecordMenu *)self)->unk3FE4 + ((ProfileFielderRecordMenu *)self)->unk3FE8 * (f32)(j + ((ProfileFielderRecordMenu *)self)->unk3306),
                        ((ProfileFielderRecordMenu *)self)->unk3FE6 + ((ProfileFielderRecordMenu *)self)->unk3FEC * (f32)(i + ((ProfileFielderRecordMenu *)self)->unk3308));
            if (i + ((ProfileFielderRecordMenu *)self)->unk3308 < 0x20 && j + ((ProfileFielderRecordMenu *)self)->unk3306 < 0x13) {
                ProfileFielderRecordMenu_ShowStat(self, ((G51EA14 *)self)->obj[i][j],
                            ((G51EA14 *)self)->tbl[i + ((ProfileFielderRecordMenu *)self)->unk3308][j + ((ProfileFielderRecordMenu *)self)->unk3306],
                            j + ((ProfileFielderRecordMenu *)self)->unk3306);
                Node_SetAlpha(((G51EA14 *)self)->obj[i][j], h);
                ((G51EA14 *)self)->obj[i][j]->f10(1);
            } else {
                ((G51EA14 *)self)->obj[i][j]->f10(0);
            }
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}
/* moves the table: 0 left, 1 up, 2 right, 3 down; the row that comes in and the one that goes out fade */
extern "C" void ProfileFielderRecordMenu_StartScroll(void *arg0, s32 way) {
    Page_51D0B0 *self = (Page_51D0B0 *)arg0;
    if (way == 0) {
        if (self->column > 0) {
            TableSlide_ScrollAcross(self->scroll, self->stepX, 8.0f);
            self->moving = 1;
            self->column--;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (way == 2) {
        if (self->column < 14) {
            TableSlide_ScrollAcross(self->scroll, -self->stepX, 8.0f);
            self->columnStep = 1;
            self->moving = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (way == 1) {
        if (self->row > 0) {
            TableSlide_ScrollDown(self->scroll, self->stepY, 8.0f);
            self->moving = 1;
            self->row--;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (way == 3) {
        if (self->row < 23) {
            TableSlide_ScrollDown(self->scroll, -self->stepY, 8.0f);
            self->rowStep = 1;
            self->moving = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    self->fade[0].clear();
    self->fade[1].clear();
    if (self->moving != 0) {
        if (way == 3) {
            s16 row = self->row + self->rowStep + 8;
            self->fade[0].add(&self->lineImage[row]);
            self->fade[0].add(&self->namePane[row]);
            self->fade[0].set(0.5f);
            self->fade[0].start(8, 1.0f);
            row++;
            if (row < 32) {
                self->fade[1].add(&self->lineImage[row]);
                self->fade[1].add(&self->namePane[row]);
                self->fade[1].set(0.0f);
                self->fade[1].start(8, 0.5f);
            }
        }
        if (way == 1) {
            s16 row = self->row + self->rowStep + 9;
            self->fade[0].add(&self->lineImage[row]);
            self->fade[0].add(&self->namePane[row]);
            self->fade[0].set(1.0f);
            self->fade[0].start(8, 0.5f);
            row++;
            if (row < 32) {
                self->fade[1].add(&self->lineImage[row]);
                self->fade[1].add(&self->namePane[row]);
                self->fade[1].set(0.5f);
                self->fade[1].start(8, 0.0f);
            }
        }
    }
}
#pragma cplusplus reset

void *ProfileFielderRecordMenu_Create(void *arg0);
void ProfileFielderRecordMenu_ShowStat(void *arg0, void *arg1, u32 arg2, s32 arg3) {
    if (arg3 == 10) {
        NumberText_SetRateToOne(arg1, arg2, 0);
    } else if (arg3 == 11) {
        NumberText_SetSlugging(arg1, arg2, 0);
    } else if (arg3 == 12) {
        NumberText_SetAverage(arg1, arg2, 0);
    } else if (arg3 == 17) {
        NumberText_SetRateToFive(arg1, arg2, 0);
    } else {
        NumberText_SetValue(arg1, arg2, 1, 0);
    }
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_144C04[55] = {
    0, 0, (void *)ProfileFielderRecordMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)ProfileFielderRecordMenu_Release, (void *)ProfileFielderRecordMenu_Init, (void *)Screen_AreFilesReady, (void *)ProfileFielderRecordMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ProfileFielderRecordMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ProfileFielderRecordMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)ProfileFielderRecordMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)ProfileFielderRecordMenu_SelectOption, (void *)ProfileFielderRecordMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
