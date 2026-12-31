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
extern void *FileData_LoadPalette(s32, u32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
extern s32 Match_IsPracticeMode(void);
extern void* Task_Start(void*, void*, s32);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObj96324 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};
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
extern void Memory_Delete(void *);
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void UpdateTask_Destroy(void*, int);
extern void *lbl_1_data_94F0[];
extern void *UpdateTask_Create(void *);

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
/* one pitch of a pitcher: its variant and its strength */
struct Pitch_887A0 {
    u8 type : 5;
    u8 level : 3;
};
struct Palette_887A0 {
    s32 count;
    s32 *colors;
};
class Part_887A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on);
    u8 pad4[0x100 - 4];
};
/* the chart that shows the pitches a pitcher knows, one icon per direction */
struct PitchChart_887A0 {
    void *vtable;
    u8 pad4[0x40 - 4];
    u8 node[0x120 - 0x40];
    Pitch_887A0 pitches[12];    /* 0x120 */
    u8 pad12C[0x130 - 0x12C];
    Part_887A0 back;            /* 0x130 */
    Part_887A0 icons[12];       /* 0x230: six directions, first and second pitch */
    Part_887A0 chosenIcon;      /* 0xE30 */
    Part_887A0 flash;           /* 0xF30 */
    Part_887A0 *level;          /* 0x1030 */
    s32 colors[4];              /* 0x1034 */
    Palette_887A0 palettes[4];  /* 0x1044 */
    u8 shown[12];               /* 0x1064 */
    u8 chosen;                  /* 0x1070 */
    f32 angle;                  /* 0x1074 */
    s32 mirrored;               /* 0x1078 */
    u8 mode;                    /* 0x107C */
};
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Picture_SetPalettes(void *, void *);
/* reads the pitches of a player and places their icons */

#pragma cplusplus reset

#pragma cplusplus on
/* follows the pitch the player has chosen: big icon, flash and level */
#pragma cplusplus on
/* follows the pitch the player has chosen: big icon, flash and level */

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *FileData_LoadPalette(s32, u32);
/* hangs the parts of the chart from its parent and gives them their images */

#pragma cplusplus reset

#pragma inline_depth(smart)
/* one letter of the uniform font: which sheet, column and row it is on, and how much narrower than a cell */
typedef struct { u8 sheet; u8 column; u8 row; s8 trim; } Glyph_8930C;
typedef struct { u8 pad0[0x18]; u8 sheet; u8 blend; u8 pad1A[2]; } Quad_8930C;
typedef struct { u8 pad0[0x18]; Quad_8930C *quads; } Quads_8930C;
/* a name written letter by letter over an optional line */
typedef struct {
    u8 pad0[0x10];
    Quads_8930C *quads;     /* 0x10 */
    u8 pad14[0x60 - 0x14];
    f32 drawX;              /* 0x60 */
    f32 drawY;              /* 0x64 */
    u8 pad68[0x120 - 0x68];
    f32 x;                  /* 0x120 */
    f32 y;                  /* 0x124 */
    u16 cellWidth;          /* 0x128 */
    u16 cellHeight;         /* 0x12A */
    s32 length;             /* 0x12C */
    u8 underlined;          /* 0x130 */
    u16 width;              /* 0x132 */
} NameLabel_8930C;
/* keeps the name centred on its place */
static inline void moveTo_8930C(NameLabel_8930C *self, f32 x, f32 y) {
    f32 offset;
    self->x = x;
    self->y = y;
    offset = 0.5f * self->width;
    self->drawX = self->x - offset;
    self->drawY = self->y;
}

#pragma ppc_iro_level 1
#pragma opt_lifetimes off
/* chooses the name to show and builds one quad per letter */

#pragma opt_lifetimes reset
#pragma ppc_iro_level reset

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

extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void *FileData_LoadPalette(s32, u32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

/* column and row of each digit in its image */
/* writes the speed of the pitch, without zeros in front, and its unit */

#pragma cplusplus on
#pragma dont_inline on

extern "C" void RunnerMarkers_Build(void *, void *);

/* Creates the small diagram of the bases with the markers of the runners. */
extern "C" void *RunnerMarkers_New(void *arg0, void *arg1) {
    u8 *p = (u8 *)Memory_New(0xA10);
    if (p != NULL) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_94F0);
        *(void **)(p + 0x38) = NULL;
        Picture_Create(p + 0x40);
        __construct_array(p + 0x200, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 8);
        for (s32 i = 0; i < 32; i++) {
            ((s32 *)(p + 0x140))[i] = 0;
        }
    }
    if (p == NULL) {
        return NULL;
    }
    Task_Start(p, arg0, -1);
    RunnerMarkers_Build(p, arg1);
    return p;
}

/* Frees the diagram of the runners. */
extern "C" void *RunnerMarkers_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = *(VCallObj96324 **)((char *)arg0 + 0x38);
        *(void **)arg0 = ((u8 *)lbl_1_data_94F0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x38) = 0;
        }
        __destroy_arr((char *)arg0 + 0x200, (void *)Picture_Destroy, 0x100, 8);
        Picture_Destroy((char *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void fn_1_8A490(void) {
}
extern u8 *gField;
typedef struct { s32 n; void *p; } P8A494;
typedef struct { P8A494 a; P8A494 b; } Q8A494;
#pragma cplusplus on
class C8A494 { public: virtual void v0(); virtual void v1(); virtual void v2(s32); };
typedef struct { u8 b[0x100]; } O8A494;
typedef struct { O8A494 a; O8A494 b; } E8A494;
typedef struct {
    u8 pad0[0x38]; void *x38; u8 pad3c[4];
    u8 x40[0x100];
    void *x140[32];
    Q8A494 x1c0[4];
    E8A494 x200[4];
    u8 xa00[4];
} S8A494;
extern void Picture_SetPalettes(void *, void *);
extern u32 lbl_1_data_9470[32] ;
/* Creates the diagram of the bases, 32 colours and the four markers, cap and shirt apart. */
void RunnerMarkers_Build(void * p_, void * arg1_) {
    S8A494 * p = (S8A494 *)p_;
    s32 arg1 = (s32)arg1_;
    s16 *r;
    s32 i;

    p->x38 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(p->x38, 0x78, 0x40044274);
    Screen_AttachNode(p->x40, arg1);
    Picture_SetData(p->x40, SurfBuilder_Build(p->x38, 1));
    r = Layout_GetPlace(0x78, 0x40041db0);
    Pane_SetPosXY(p->x40, r[0], r[1]);
    ((C8A494 *)p->x40)->v2(0);
    for (i = 0; i < 32; i++) p->x140[i] = FileData_LoadPalette(0x78, lbl_1_data_9470[i]);
    for (i = 0; i < 4; i++) {
        p->x1c0[i].a.n = 1;
        p->x1c0[i].a.p = p->x140;
        p->x1c0[i].b.n = 1;
        p->x1c0[i].b.p = p->x140;
    }
    for (i = 0; i < 4; i++) {
        Screen_AttachNode(&p->x200[i].a, (s32)p->x40);
        Picture_SetAutoPos(&p->x200[i].a, 0);
        Pane_SetRoot(&p->x200[i].a, 0);
        ((void (*)(void *, void *))Picture_SetPalettes)(&p->x200[i].a, &p->x1c0[i].a);
        ((C8A494 *)&p->x200[i].a)->v2(0);
        Screen_AttachNode(&p->x200[i].b, (s32)p->x40);
        Picture_SetAutoPos(&p->x200[i].b, 0);
        Pane_SetRoot(&p->x200[i].b, 0);
        ((void (*)(void *, void *))Picture_SetPalettes)(&p->x200[i].b, &p->x1c0[i].b);
        ((C8A494 *)&p->x200[i].b)->v2(0);
        if (gField[i * 0xac + 0x2282] != 0) {
            Picture_Load(&p->x200[i].a, 0x78, 0x40043a8c);
            Picture_Load(&p->x200[i].b, 0x78, 0x40043b44);
        } else {
            Picture_Load(&p->x200[i].a, 0x78, 0x40043a44);
            Picture_Load(&p->x200[i].b, 0x78, 0x40043afc);
        }
        p->xa00[i] = gField[i * 0xac + 0x2282];
    }
}

#pragma cplusplus reset
#pragma cplusplus on
class Part_8A728 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on);
    u8 pad4[0x100 - 4];
};
struct Palette_8A728 { s32 count; void **colors; };
struct Marker_8A728 { Part_8A728 cap; Part_8A728 body; };
/* the four markers that follow the runners over the field */
struct Markers_8A728 {
    u8 pad0[0x40];
    Part_8A728 all;                 /* 0x40 */
    void *colors[32];               /* 0x140 */
    Palette_8A728 palettes[4][2];   /* 0x1C0 */
    Marker_8A728 markers[4];        /* 0x200 */
    u8 shape[4];                    /* 0xA00 */
};
struct Player_8A728 { u8 pad0[0x54]; u8 team; u8 pad55[0x60 - 0x55]; u8 slot; };
struct Runner_8A728 {
    u8 state;           /* 0x2230 */
    u8 action;          /* 0x2231 */
    u8 pad2[2];
    f32 x;              /* 0x2234 */
    f32 y;              /* 0x2238 */
    u8 padC[0x32 - 0xC];
    s16 out;            /* 0x2262 */
    u8 pad34[0x52 - 0x34];
    u8 shape;           /* 0x2282 */
    u8 pad53[0x8C - 0x53];
    s32 shown;          /* 0x22BC */
    Player_8A728 *player;   /* 0x22C0 */
    u8 pad94[0xAC - 0x94];
};
struct Field_8A728 {
    u8 pad0[0x2230];
    Runner_8A728 runners[4];
};
extern "C" int Team_GetMarkerCapColor(int, u8);
extern "C" int Team_GetMarkerShirtColor(int, u8);
extern "C" int Uniform_FindHomeVariant(int);
extern "C" int Practice_IsFielding(void);
extern "C" int Practice_IsFullBatting(void);
extern "C" int Team_HasOwnUniform(void *);
extern "C" int Practice_GetUniformClash(void);
extern "C" int Team_IsMii(u8);
#define FIELD_8A728 gField
#define MATCH_8A728 gMatch
#define TEAMS_8A728 (*(u8 **)(MATCH_8A728 + 0x19EF0))
#define RUNNER_8A728 (((Field_8A728 *)FIELD_8A728)->runners[i])
#define PLAYER_8A728 (RUNNER_8A728.player)
#pragma fp_contract off
#pragma opt_unroll_loops off
/* moves the markers with the runners and gives them the colours of their uniform */
extern "C" void RunnerMarkers_Update(Markers_8A728 *self) {
    s32 i;
    if (FIELD_8A728[0xD] != 0 || (s8)FIELD_8A728[9] != 0 || MATCH_8A728[0x59] != 0 || MATCH_8A728[0x5A] == 2) {
        self->all.show(0);
        for (i = 0; i < 4; i++) {
            self->markers[i].cap.show(0);
            self->markers[i].body.show(0);
        }
        return;
    }
    self->all.show(1);
    for (i = 0; i < 4; i++) {
        self->markers[i].cap.show(0);
        self->markers[i].body.show(0);
        if (RUNNER_8A728.out < 0 && !(RUNNER_8A728.state == 4 && RUNNER_8A728.action == 0xE)
            && PLAYER_8A728 != 0 && RUNNER_8A728.shown != 0) {
            s32 cap;
            s32 body;
            u8 *uniform;
            s32 slot = PLAYER_8A728->slot;
            u8 number = slot;           /* number of the uniform, unless the season gives another */
            u8 side = MATCH_8A728[2];
            if (self->shape[i] != RUNNER_8A728.shape) {
                if (RUNNER_8A728.shape != 0) {
                    Picture_Load(&self->markers[i].cap, 0x78, 0x40043A8C);
                    Picture_Load(&self->markers[i].body, 0x78, 0x40043B44);
                } else {
                    Picture_Load(&self->markers[i].cap, 0x78, 0x40043A44);
                    Picture_Load(&self->markers[i].body, 0x78, 0x40043AFC);
                }
                self->shape[i] = RUNNER_8A728.shape;
            }
            uniform = *(u8 **)(TEAMS_8A728 + 0x894);
            if (uniform != 0) {
                if (uniform[0x1B] & 4) {
                    cap = uniform[slot * 10 + 0x21];
                    body = uniform[slot * 10 + 0x22];
                } else if (TEAMS_8A728[1] == 0x1F || TEAMS_8A728[1] == 0x20) {
                    cap = Team_GetMarkerCapColor(TEAMS_8A728[1], 0);
                    body = Team_GetMarkerShirtColor(TEAMS_8A728[1], 0);
                } else {
                    if (Match_IsPracticeMode() != 0) {
                        number = Uniform_FindHomeVariant(PLAYER_8A728->team - 1);
                    }
                    cap = Team_GetMarkerCapColor(PLAYER_8A728->team, number);
                    body = Team_GetMarkerShirtColor(PLAYER_8A728->team, number);
                }
            } else if (Team_IsMii(TEAMS_8A728[0]) != 0) {
                if ((MATCH_8A728[3] ^ MATCH_8A728[2]) == 0) {
                    cap = 0;
                    body = 0x15;
                } else {
                    cap = 0;
                    body = 6;
                }
            } else if (TEAMS_8A728[0] == 0x1F || TEAMS_8A728[0] == 0x20) {
                cap = Team_GetMarkerCapColor(TEAMS_8A728[0], 0);
                body = Team_GetMarkerShirtColor(TEAMS_8A728[0], 0);
            } else {
                if (Match_IsPracticeMode() != 0) {
                    number = Uniform_FindHomeVariant(PLAYER_8A728->team - 1);
                }
                cap = Team_GetMarkerCapColor(PLAYER_8A728->team, number);
                body = Team_GetMarkerShirtColor(PLAYER_8A728->team, number);
            }
            self->palettes[i][0].colors = &self->colors[cap];
            Picture_SetPalettes(&self->markers[i].cap, &self->palettes[i][0]);
            self->palettes[i][1].colors = &self->colors[body];
            Picture_SetPalettes(&self->markers[i].body, &self->palettes[i][1]);
            {
                f32 x = -12.0f + 2.4f * RUNNER_8A728.x;
                f32 y = 37.0f + 2.4f * RUNNER_8A728.y;
                Pane_SetPosXY(&self->markers[i].cap, x, y);
                Pane_SetPosXY(&self->markers[i].body, x, y);
            }
            if (Match_IsPracticeMode() != 0) side = 0;
            if (Practice_IsFielding() != 0) side = 0;
            if (Practice_IsFullBatting() != 0) side = 1;
            if ((u8)Practice_GetUniformClash() != 0) {
                if ((u8)Practice_GetUniformClash() == 1) {
                    side = Team_HasOwnUniform(TEAMS_8A728);
                } else if ((u8)Practice_GetUniformClash() == 2) {
                    side ^= 1;
                }
            }
            if (side <= 1) {
                self->markers[i].cap.show(1);
                self->markers[i].body.show(1);
            }
        }
    }
}
#undef FIELD_8A728
#undef MATCH_8A728
#undef TEAMS_8A728
#undef RUNNER_8A728
#undef PLAYER_8A728
#pragma cplusplus reset
#pragma opt_unroll_loops reset
#pragma fp_contract reset

#pragma cplusplus on
/* Shows or hides the diagram of the runners. */
extern "C" void RunnerMarkers_SetVisible(void *arg0) {
    ((VCallObjB0660 *)((u8 *)arg0 + 0x40))->vf10();
}
#pragma cplusplus reset

extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
u32 lbl_1_data_9470[32] = {
    0x40047ca0, 0x400cf400, 0x400cf440, 0x400cf480, 0x400cf4c0, 0x400cf500, 0x400cf540, 0x400cf580, 0x400cf5c0,
    0x400cf600, 0x400cf640, 0x400cf680, 0x400cf6c0, 0x400cf700, 0x400cf740, 0x400cf780, 0x400cf7c0, 0x400cf800,
    0x400cf840, 0x400cf880, 0x400cf8c0, 0x400cf900, 0x400cf940, 0x400cf980, 0x400cf9c0, 0x400cfa00, 0x400cfa40,
    0x400cfa80, 0x400cfac0, 0x400cfb00, 0x400cfb40, 0x400cfb80
};
void *lbl_1_data_94F0[8] = {
    0, 0, (void *)RunnerMarkers_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_8A490,
    (void *)UpdateTask_End_4B1C, 0
};
