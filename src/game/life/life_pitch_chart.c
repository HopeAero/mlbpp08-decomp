/* LifePitchChart. Code from 0x404C78 to 0x405DF8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/roster/pitch_chart_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/ui/glyph_text.h"
#include "engine/file/file_data.h"
void Pane_SetPos(void *);
void *LifePitchChart_Create(void *);
void PitchChart_AttachTo(void *, void *);
void LifePitchChart_Build(void *, void *);

void __destroy_arr(void *, void *, s32, s32);
void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_132EC8[];
#pragma cplusplus on
class Obj404FB8 { public: virtual void v08(s32); };
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" {
}

struct ScrollPos4027A0 { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos4027A0 { f32 v[4]; EmptyPos4027A0() {} } __attribute__((aligned(16)));
#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

extern "C" void *Picture_GetData(void *);
typedef void (V4039CC::*State4039CC)();

#pragma cplusplus reset

#pragma cplusplus on


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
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

/* pictures of the pitches: a list for each step of the arrow, 0 ends it */
s32 lbl_1_data_132A98[8] = { 0x4007F244, 0x4007F28C, 0x4007F2D4, 0x4007F31C, 0x4007F364, 0x4007F3AC, 0x4007F3F4, 0 };
s32 lbl_1_data_132AB8[4] = { 0x4007F43C, 0x4007F484, 0x4007F4CC, 0 };
s32 lbl_1_data_132AC8[8] = { 0x4007EF2C, 0x4007EF74, 0x4007EFBC, 0x4007F004, 0x4007F04C, 0x4007F094, 0x4007F0DC, 0 };
s32 lbl_1_data_132AE8[4] = { 0x4007F124, 0x4007F16C, 0x4007F1B4, 0 };
s32 lbl_1_data_132AF8[8] = { 0x4007ED34, 0x4007ED7C, 0x4007EDC4, 0x4007EE0C, 0x4007EE54, 0x4007EE9C, 0x4007EEE4, 0 };
s32 lbl_1_data_132B18[2] = { 0x4007F1FC, 0 };
s32 lbl_1_data_132B20[8] = { 0x40080794, 0x400807DC, 0x40080824, 0x4008086C, 0x400808B4, 0x400808FC, 0x40080944, 0 };
s32 lbl_1_data_132B40[4] = { 0x400806BC, 0x40080704, 0x4008074C, 0 };
s32 lbl_1_data_132B50[8] = { 0x400801AC, 0x400801F4, 0x4008023C, 0x40080284, 0x400802CC, 0x40080314, 0x4008035C, 0 };
s32 back10_4055[4] = { 0x400803EC, 0x40080434, 0x4008047C, 0 };
s32 back11_4055[8] = { 0x400804C4, 0x4008050C, 0x40080554, 0x4008059C, 0x400805E4, 0x4008062C, 0x40080674, 0 };
s32 *backs4055[12] = { 0, lbl_1_data_132A98, lbl_1_data_132AB8, lbl_1_data_132AC8, lbl_1_data_132AE8, lbl_1_data_132AF8, lbl_1_data_132B18, lbl_1_data_132B20, lbl_1_data_132B40, lbl_1_data_132B50, back10_4055, back11_4055 };
static s32 soloArrow1_4055[8] = { 0x4007FBBC, 0x4007FB74, 0x4007FB2C, 0x4007FAE4, 0x4007FA9C, 0x4007FA54, 0x4007FA0C, 0 };
static s32 soloArrow2_4055[8] = { 0x40080128, 0x400800E0, 0x40080098, 0x40080050, 0x40080008, 0x4007FFC0, 0x4007FF78, 0 };
static s32 soloArrow3_4055[8] = { 0x4007F754, 0x4007F70C, 0x4007F6C4, 0x4007F67C, 0x4007F634, 0x4007F5EC, 0x4007F5A4, 0 };
static s32 soloArrow4_4055[8] = { 0x4007FEF4, 0x4007FEAC, 0x4007FE64, 0x4007FE1C, 0x4007FDD4, 0x4007FD8C, 0x4007FD44, 0 };
static s32 soloArrow5_4055[8] = { 0x4007F988, 0x4007F940, 0x4007F8F8, 0x4007F8B0, 0x4007F868, 0x4007F820, 0x4007F7D8, 0 };
s32 lbl_1_data_132C70[8] = { 0x4008160C, 0x4008157C, 0x400814EC, 0x4008145C, 0x400813CC, 0x4008133C, 0x400812AC, 0 };
s32 lbl_1_data_132C90[8] = { 0x40081FA0, 0x40081F10, 0x40081E80, 0x40081DF0, 0x40081D60, 0x40081CD0, 0x40081C40, 0 };
s32 lbl_1_data_132CB0[8] = { 0x40080D7C, 0x40080CEC, 0x40080C5C, 0x40080BCC, 0x40080B3C, 0x40080AAC, 0x40080A1C, 0 };
s32 lbl_1_data_132CD0[8] = { 0x40081B58, 0x40081AC8, 0x40081A38, 0x400819A8, 0x40081918, 0x40081888, 0x400817F8, 0 };
s32 lbl_1_data_132CF0[8] = { 0x400811C4, 0x40081134, 0x400810A4, 0x40081014, 0x40080F84, 0x40080EF4, 0x40080E64, 0 };
s32 lbl_1_data_132D10[4] = { 0x40081784, 0x4008173C, 0x400816F4, 0 };
s32 lbl_1_data_132D20[8] = { 0x40081654, 0x400815C4, 0x40081534, 0x400814A4, 0x40081414, 0x40081384, 0x400812F4, 0 };
s32 lbl_1_data_132D40[8] = { 0x40081FE8, 0x40081F58, 0x40081EC8, 0x40081E38, 0x40081DA8, 0x40081D18, 0x40081C88, 0 };
s32 lbl_1_data_132D60[8] = { 0x40080DC4, 0x40080D34, 0x40080CA4, 0x40080C14, 0x40080B84, 0x40080AF4, 0x40080A64, 0 };
s32 arrow10_4055[8] = { 0x40081BA0, 0x40081B10, 0x40081A80, 0x400819F0, 0x40081960, 0x400818D0, 0x40081840, 0 };
s32 arrow11_4055[8] = { 0x4008120C, 0x4008117C, 0x400810EC, 0x4008105C, 0x40080FCC, 0x40080F3C, 0x40080EAC, 0 };
static s32 *soloArrows4055[6] = { 0, soloArrow1_4055, soloArrow2_4055, soloArrow3_4055, soloArrow4_4055, soloArrow5_4055 };
s32 *arrows4055[12] = { 0, lbl_1_data_132C70, lbl_1_data_132C90, lbl_1_data_132CB0, lbl_1_data_132CD0, lbl_1_data_132CF0, lbl_1_data_132D10, lbl_1_data_132D20, lbl_1_data_132D40, lbl_1_data_132D60, arrow10_4055, arrow11_4055 };
static s32 soloNamePos4055[6] = { 0, 0x4007B2A0, 0x4007B2A4, 0x4007B29C, 0x4007B298, 0x4007B294 };
static s32 namePos4055[12] = { 0, 0x4007B2A0, 0x4007B2A4, 0x4007B29C, 0x4007B298, 0x4007B294, 0x4007B290, 0x4007B2B0, 0x4007B2B8, 0x4007B2AC, 0x4007B2B4, 0x4007B2A8 };
static s32 nameTex4055[29] = { 0, 0x400829F8, 0x400829F8, 0x40082A40, 0x400829B0, 0x40082A88, 0x40082DE8, 0x40082E30, 0x40082E78, 0x40082EC0, 0x40083028, 0x40083070, 0x40082BA8, 0x40082BF0, 0x40082CC8, 0x40082D10, 0x40082C80, 0x40082D58, 0x40082C38, 0x40082DA0, 0x40082F50, 0x40082FE0, 0x40082F98, 0x40082AD0, 0x40082B18, 0x40082B60, 0x400830B8, 0x400829F8, 0x400830B8 };
extern s32 titleTex4055;
const f32 kLow4050E4[2][3] = { { 0.0f, 249.0f, 250.0f }, { 38.0f, 14.0f, 255.0f } };
const f32 kHigh4050E4[2][3] = { { 248.0f, 248.0f, 0.0f }, { 160.0f, 0.0f, 0.0f } };

void *LifePitchChart_New(void *arg0, void *arg1) {
    void *p;
    if (arg1 == 0) {
        return 0;
    }
    p = Memory_NewInHeap(0x3700, 1);
    if (p != 0) {
        p = LifePitchChart_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    LifePitchChart_Build(p, arg1);
    return p;
}
typedef struct { u8 state : 5; u8 kind : 3; } Mark404D10;
typedef struct {
    void *vtable;
    u8 pad4[0x1b94 - 4];
    u8 stopped;
    Mark404D10 marks[12];
    u8 pad42[3];
    f32 phase[7];
    u8 root[0xE0];
    u8 title[0x100];
    void *frame;
    u8 pad244[0x1db0 - 0x1da4];
    u8 caption[0x100];
    void *icons[12];
    u8 labels[12][0x100];
    u8 padF80[8];
    void *cursor;
    u8 padF8C[4];
    u8 values[12][0x100];
    void *owner;
} Panel404D10;
void *LifePitchChart_Create(void *arg0) {
    Panel404D10 *self = (Panel404D10 *)arg0;
    s32 i;
    PitchChart_Create(self);
    self->vtable = ((u8 *)lbl_1_data_132EC8);
    self->stopped = 0;
    Pane_Create(self->root);
    Picture_Create(self->title);
    self->frame = 0;
    Picture_Create(self->caption);
    __construct_array(self->labels, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 12);
    self->cursor = 0;
    __construct_array(self->values, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 12);
    self->owner = 0;
    for (i = 0; i < 12; i++) {
        self->icons[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        self->phase[i] = 3.1415927f * (i / 7.0f);
    }
    for (i = 0; i < 12; i++) {
        self->marks[i].state = 0;
        self->marks[i].kind = 3;
    }
    return self;
}

/* 0x3700 bytes */
typedef struct LifePitchChart {
    /* 0000 */ PitchChart chart;
    /* 0F94 */ u8 padF94[0xC2C];
    /* 1BC0 */ Pane pane;
    /* 1C9C */ u8 pad1C9C[0x4];
    /* 1CA0 */ Picture picture1CA0;
    /* 1D94 */ u8 pad1D94[0xC];
    /* 1DA0 */ void *surfBuilder;
    /* 1DA4 */ u8 pad1DA4[0xC];
    /* 1DB0 */ Picture picture1DB0;
    /* 1EA4 */ u8 pad1EA4[0xC];
    /* 1EB0 */ void *surfBuilders[12];
    /* 1EE0 */ struct { s32 unk0; void *unk4; s32 unk8; u8 padC[0xF4]; } items[24];
    /* 36E0 */ u8 pad36E0[0x20];
} LifePitchChart;

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *LifePitchChart_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_132EC8);
        Obj404FB8 *p = ((Obj404FB8 *)((LifePitchChart *)self)->surfBuilder);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(Obj404FB8 **)((u8 *)&((LifePitchChart *)self)->surfBuilder) = 0;
        }
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            Obj404FB8 *q = *(Obj404FB8 **)(self + off + OFFSET_OF(LifePitchChart, surfBuilders));
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj404FB8 **)(self + (u32)off + OFFSET_OF(LifePitchChart, surfBuilders)) = 0;
            }
        }
        __destroy_arr(((u8 *)((LifePitchChart *)self) + 0x2AF0), (void *)Picture_Destroy, 0x100, 0xC);
        __destroy_arr(((LifePitchChart *)self)->items, (void *)Picture_Destroy, 0x100, 0xC);
        Picture_Destroy(&((LifePitchChart *)self)->picture1DB0, -1);
        Picture_Destroy(&((LifePitchChart *)self)->picture1CA0, -1);
        Pane_Destroy(&((LifePitchChart *)self)->pane, -1);
        PitchChart_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern "C" f64 sin(f64);
typedef struct { u8 pad0[0x14]; u8 r, g, b; u8 pad17[5]; } Glyph4050E4;
typedef struct { u8 pad0[0x16]; u16 count; Glyph4050E4 *glyphs; } Text4050E4;
typedef struct { u8 b[0x100]; } Label4050E4;
typedef struct {
    u8 pad0[0x1b94];
    u8 stopped;
    u8 pad36[0x1ba4 - 0x1b95];
    f32 phase[7];
    u8 pad60[0x1ee0 - 0x1bc0];
    Label4050E4 labels[12];
} Panel4050E4;
#pragma push
#pragma fp_contract off
static inline f32 sinf4050E4(f32 x) {
    return sin(x);
}
extern "C" void LifePitchChart_UpdateColors(void *arg0) {
    s32 i;
    Panel4050E4 *self = (Panel4050E4 *)arg0;
    if (self->stopped == 1) {
        return;
    }
    for (i = 0; i < 7; i++) {
        s32 b, g, r, j;
        f32 phase = self->phase[i] - 0.05f;
        if (phase < 0.0f) {
            phase = 3.1415927f;
        }
        self->phase[i] = phase;
        r = kHigh4050E4[0][0] + (kHigh4050E4[1][0] - kHigh4050E4[0][0]) * sinf4050E4(self->phase[i]);
        g = kHigh4050E4[0][1] + (kHigh4050E4[1][1] - kHigh4050E4[0][1]) * sinf4050E4(self->phase[i]);
        b = kHigh4050E4[0][2] + (kHigh4050E4[1][2] - kHigh4050E4[0][2]) * sinf4050E4(self->phase[i]);
        for (j = 0; j < 6; j++) {
            if (j != 0) {
                Text4050E4 *text = (Text4050E4 *)Picture_GetData(&self->labels[j]);
                if (text != 0 && text->count > i) {
                    text->glyphs[i].r = r;
                    text->glyphs[i].g = g;
                    text->glyphs[i].b = b;
                }
            }
        }
        s32 b2, g2, r2, k;
        r2 = kLow4050E4[0][0] + (kLow4050E4[1][0] - kLow4050E4[0][0]) * sinf4050E4(self->phase[i]);
        g2 = kLow4050E4[0][1] + (kLow4050E4[1][1] - kLow4050E4[0][1]) * sinf4050E4(self->phase[i]);
        b2 = kLow4050E4[0][2] + (kLow4050E4[1][2] - kLow4050E4[0][2]) * sinf4050E4(self->phase[i]);
        for (k = 6; k < 12; k++) {
            Text4050E4 *text = (Text4050E4 *)Picture_GetData(&self->labels[k]);
            if (text != 0 && text->count > i) {
                text->glyphs[i].r = r2;
                text->glyphs[i].g = g2;
                text->glyphs[i].b = b2;
            }
        }
    }
}
#pragma pop


#pragma use_lmw_stmw on
void LifePitchChart_Build(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    s32 i;

    Screen_AttachNode(&((LifePitchChart *)self)->pane, arg1);
    Pane_SetRoot(self + OFFSET_OF(LifePitchChart, pane), 0);
    Screen_AttachNode(&((LifePitchChart *)self)->picture1CA0, self + OFFSET_OF(LifePitchChart, pane));
    Pane_SetRoot(self + OFFSET_OF(LifePitchChart, picture1CA0), 0);
    Picture_Load(self + OFFSET_OF(LifePitchChart, picture1CA0), FILE_env_ability_plate, titleTex4055);
    ((LifePitchChart *)self)->surfBuilder = SurfBuilder_Create(0x40);
    Screen_AttachNode(&((LifePitchChart *)self)->picture1DB0, self + OFFSET_OF(LifePitchChart, pane));
    Pane_SetRoot(self + OFFSET_OF(LifePitchChart, picture1DB0), 0);
    Picture_SetAutoPos(self + OFFSET_OF(LifePitchChart, picture1DB0), 0);
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            ((LifePitchChart *)self)->surfBuilders[i] = SurfBuilder_Create(0x40);
            Screen_AttachNode(&((LifePitchChart *)self)->items[i], self + OFFSET_OF(LifePitchChart, pane));
            Pane_SetRoot(&((LifePitchChart *)self)->items[i], 0);
            Picture_SetAutoPos(&((LifePitchChart *)self)->items[i], 0);
        }
    }
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            Screen_AttachNode(self + 0x2AF0 + i * 0x100, self + OFFSET_OF(LifePitchChart, pane));
            Pane_SetRoot(self + 0x2AF0 + i * 0x100, 0);
            Picture_SetAutoPos(self + 0x2AF0 + i * 0x100, 0);
            ((LifePitchChart *)self)->items[12].unk8 = (s32)FileData_LoadPalette(FILE_env_ability_plate, 0x40096EC0);
            ((LifePitchChart *)self)->items[12].unk0 = 1;
            ((LifePitchChart *)self)->items[12].unk4 = self + OFFSET_OF(LifePitchChart, items[12].unk8);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* a picture with its own class */
struct Label4055 {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    u8 pad4[0xFC];
};
/* a pitch of the pitcher: its type and how much it breaks */
struct Pitch4055 { u8 type : 5; u8 level : 3; };
struct Player4055;
extern "C" s32 PackedPlayer_GetPitchType(Player4055 *, u8);
struct Player4055 {
    s32 typeOf(s32 slot) { return PackedPlayer_GetPitchType(this, slot); }
    s32 levelOf(s32 slot) { return PackedPlayer_GetPitchLevel(this, slot); }
    u8 pad0[0x68]; u32 number : 16; u32 hand : 2; u32 rest : 14; };
struct Text4055 { u8 pad0[0x16]; u16 count; };
struct Panel4055 {
    u8 pad0[0x1B95];
    Pitch4055 pitch[12];
    u8 pad1BA1[0x1DA0 - 0x1BA1];
    void *backs;
    u8 pad1DA4[0xC];
    u8 caption[0x100];
    void *icons[12];
    Label4055 label[12];
    struct { s32 count; s32 *list; } colors;
    s32 color;
    u8 pad2AEC[4];
    Label4055 name[12];
    Player4055 *player;
};
extern "C" void Picture_SetPalettes(void *, void *);
static inline u32 least4055(u32 value, u32 limit) {
    u32 r = limit;
    if (value <= limit) {
        r = value;
    }
    return r;
}
static inline void place4055(Label4055 *label, s32 id) {
    s16 *at = Layout_GetPlace(FILE_env_ability_plate, id);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(label, at[0], at[1]);
}
/* shows the pitches of a pitcher; the left-handed ones are mirrored */
extern "C" void LifePitchChart_SetPlayer(Panel4055 *self, Player4055 *player) {
    s32 i;
    self->player = player;
    if (player->hand == 0) {
        for (i = 0; i < 12; i++) {
            self->pitch[i].type = self->player->typeOf(i + 1);
            self->pitch[i].level = self->player->levelOf(i + 1);
        }
    } else {
        self->pitch[0].type = PackedPlayer_GetPitchType(self->player, 1);
        self->pitch[1].type = PackedPlayer_GetPitchType(self->player, 6);
        self->pitch[2].type = PackedPlayer_GetPitchType(self->player, 5);
        self->pitch[3].type = PackedPlayer_GetPitchType(self->player, 4);
        self->pitch[4].type = PackedPlayer_GetPitchType(self->player, 3);
        self->pitch[5].type = PackedPlayer_GetPitchType(self->player, 2);
        self->pitch[0].level = PackedPlayer_GetPitchLevel(self->player, 1);
        self->pitch[1].level = PackedPlayer_GetPitchLevel(self->player, 6);
        self->pitch[2].level = PackedPlayer_GetPitchLevel(self->player, 5);
        self->pitch[3].level = PackedPlayer_GetPitchLevel(self->player, 4);
        self->pitch[4].level = PackedPlayer_GetPitchLevel(self->player, 3);
        self->pitch[5].level = PackedPlayer_GetPitchLevel(self->player, 2);
        self->pitch[6].type = PackedPlayer_GetPitchType(self->player, 7);
        self->pitch[7].type = PackedPlayer_GetPitchType(self->player, 12);
        self->pitch[8].type = PackedPlayer_GetPitchType(self->player, 11);
        self->pitch[9].type = PackedPlayer_GetPitchType(self->player, 10);
        self->pitch[10].type = PackedPlayer_GetPitchType(self->player, 9);
        self->pitch[11].type = PackedPlayer_GetPitchType(self->player, 8);
        self->pitch[6].level = PackedPlayer_GetPitchLevel(self->player, 7);
        self->pitch[7].level = PackedPlayer_GetPitchLevel(self->player, 12);
        self->pitch[8].level = PackedPlayer_GetPitchLevel(self->player, 11);
        self->pitch[9].level = PackedPlayer_GetPitchLevel(self->player, 10);
        self->pitch[10].level = PackedPlayer_GetPitchLevel(self->player, 9);
        self->pitch[11].level = PackedPlayer_GetPitchLevel(self->player, 8);
    }
    for (i = 0; i < 6; i++) {
        s32 second = i + 6;
        Pitch4055 one = self->pitch[i];
        Pitch4055 two = self->pitch[second];
        if (one.type && one.level) {
            self->pitch[i].level = least4055(one.level, 7);
        } else {
            self->pitch[i].type = 0;
            self->pitch[i].level = 0;
        }
        if (two.type && two.level) {
            if (second == 6) {
                self->pitch[second].level = least4055(two.level, 3);
            } else {
                self->pitch[second].level = least4055(two.level, 7);
            }
        } else {
            self->pitch[second].type = 0;
            self->pitch[second].level = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        s32 k = 0;
        if (i != 0 && self->pitch[i + 6].type == 0) {
            while (true) {
                if (backs4055[i] == 0) {
                    break;
                }
                SurfBuilder_AddFromFile(self->backs, FILE_env_ability_plate, backs4055[i][k]);
                k++;
                if (backs4055[i][k] == 0) {
                    break;
                }
            }
        } else {
            do {
                if (backs4055[i + 6] == 0) {
                    break;
                }
                SurfBuilder_AddFromFile(self->backs, FILE_env_ability_plate, backs4055[i + 6][k]);
                k++;
            } while (backs4055[i + 6][k]);
        }
    }
    Picture_SetData(self->caption, SurfBuilder_Build(self->backs, 1));
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            s32 k = 0;
            if (i < 6) {
                if (self->pitch[i + 6].type == 0) {
                    do {
                        SurfBuilder_AddFromFile(self->icons[i], FILE_env_ability_plate, soloArrows4055[i][k]);
                        k++;
                    } while (soloArrows4055[i][k]);
                } else {
                    do {
                        SurfBuilder_AddFromFile(self->icons[i], FILE_env_ability_plate, arrows4055[i][k]);
                        k++;
                    } while (arrows4055[i][k]);
                }
            } else {
                do {
                    SurfBuilder_AddFromFile(self->icons[i], FILE_env_ability_plate, arrows4055[i][k]);
                    k++;
                } while (arrows4055[i][k]);
            }
            Picture_SetData(&self->label[i], SurfBuilder_Build(self->icons[i], 1));
            Text4055 *text = (Text4055 *)Picture_GetData(&self->label[i]);
            text->count = self->pitch[i].level;
            self->label[i].show(self->pitch[i].type != 0);
        }
    }
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            Screen_AttachNode(&self->name[i], self->caption);
            Picture_SetAutoPos(&self->name[i], 0);
            Pane_SetRoot(&self->name[i], 0);
            self->color = (s32)FileData_LoadPalette(FILE_env_ability_plate, 0x40096EC0);
            self->colors.count = 1;
            self->colors.list = &self->color;
            self->name[i].show(0);
            if (self->pitch[i].type) {
                if (i < 6) {
                    if (self->pitch[i + 6].type == 0) {
                        if (i == 1 && self->pitch[10].type) {
                            Picture_Load(&self->name[i], FILE_env_ability_plate, nameTex4055[self->pitch[i].type]);
                            Picture_SetPalettes(&self->name[i], &self->colors);
                            place4055(&self->name[i], namePos4055[i]);
                        } else if (i == 5 && self->pitch[7].type) {
                            Picture_Load(&self->name[i], FILE_env_ability_plate, nameTex4055[self->pitch[i].type]);
                            Picture_SetPalettes(&self->name[i], &self->colors);
                            place4055(&self->name[i], namePos4055[i]);
                        } else {
                            Picture_Load(&self->name[i], FILE_env_ability_plate, nameTex4055[self->pitch[i].type]);
                            Picture_SetPalettes(&self->name[i], &self->colors);
                            place4055(&self->name[i], soloNamePos4055[i]);
                        }
                    } else {
                        Picture_Load(&self->name[i], FILE_env_ability_plate, nameTex4055[self->pitch[i].type]);
                        Picture_SetPalettes(&self->name[i], &self->colors);
                        place4055(&self->name[i], namePos4055[i]);
                    }
                } else {
                    Picture_Load(&self->name[i], FILE_env_ability_plate, nameTex4055[self->pitch[i].type]);
                    place4055(&self->name[i], namePos4055[i]);
                }
                self->name[i].show(1);
            }
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

void LifePitchChart_SetPos(void *arg0, void *arg1) {
    Pane_SetPos(&((LifePitchChart *)arg0)->pane);
}

#pragma cplusplus on

s32 titleTex4055 = 0x4007ecc8;
void *lbl_1_data_132EC8[8] = {
    0, 0, (void *)LifePitchChart_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifePitchChart_UpdateColors, (void *)UpdateTask_End_4B1C, 0
};
