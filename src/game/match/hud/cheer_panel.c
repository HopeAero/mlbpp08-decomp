/* CheerPanel. Code from 0x95570 to 0x96388 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/menu/name_keyboard.h"
#include "game/screen.h"

/* Cheer Panel: 0x950 bytes. */
typedef struct CheerPanel {
    u8 pad0[0x38];
    /* 038 */ s32 unk38;
    /* 03C */ s32 unk3C;
    /* 040 */ f32 unk40;
    /* 0044 */ f32 unk44;
    /* 048 */ s32 unk48;
    /* 04C */ s32 unk4C;
    /* 050 */ s32 unk50;
    /* 054 */ s32 unk54;
    /* 058 */ u8 unk58;
    /* 0059 */ u8 pad59[0x3];
    /* 005C */ s32 unk5C;
    /* 0060 */ u8 obj60[0xE0];
    /* 0140 */ u8 obj140[0x100];
    /* 0240 */ void *unk240;
    /* 0244 */ u8 pad244[0xC];
    /* 0250 */ u8 obj250[0x100];
    /* 0350 */ void *unk350;
    /* 0354 */ u8 pad354[0xC];
    /* 0360 */ u8 obj360[0x100];
    /* 460 */ void *unk460;
    /* 0464 */ u8 pad464[0xC];
    /* 0470 */ u8 obj470[0xE0];
    /* 0550 */ u8 obj550[0xE0];
    /* 0630 */ u8 obj630[0x100];
    /* 0730 */ u8 obj730[0x100];
    /* 0830 */ u8 obj830[0x100];
    /* 0930 */ u8 obj930[0x4];
    /* 0934 */ u8 pad934[0x1C];
} CheerPanel;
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
extern s32 CheerPanel_UpdateMotion(float *);
extern s32 CheerPanel_MoveStill(u8 *);
extern s32 CheerPanel_MoveHop(void *);
extern s32 CheerPanel_MoveNudge(void *);
extern s32 CheerPanel_MoveIn(u8 *);
extern s32 CheerPanel_MoveOut(void *);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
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
typedef struct { s32 file, picture1, picture2, picture3; } T96260Entry;
extern T96260Entry lbl_1_data_9C50[][6];
void PitchChart_AttachTo(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);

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

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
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

#pragma cplusplus reset
#pragma function_align reset

extern void *lbl_1_data_9CB0[];
extern void *SlideGroup_Create(void *);
void *CheerPanel_Create(void *, int);
void CheerPanel_Build(void *);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

/* Creates the character who cheers with a message during a Season match. */
void *CheerPanel_New(void *arg0, int arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x950);
    if (p != 0) {
        p = CheerPanel_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    CheerPanel_Build(p);
    return p;
}

/* Prepares the cheering character, hidden. */
void *CheerPanel_Create(void *self, int mode) {
    u8 *p = self;
    s32 zero = 0;
    UpdateTask_Create(self);
    *(void **)p = ((u8 *)lbl_1_data_9CB0);
    ((CheerPanel *)p)->unk38 = 5;
    ((CheerPanel *)p)->unk3C = zero;
    ((CheerPanel *)p)->unk40 = 0.0f;
    ((CheerPanel *)p)->unk44 = 1.0f;
    ((CheerPanel *)p)->unk48 = 4;
    ((CheerPanel *)p)->unk4C = 10;
    ((CheerPanel *)p)->unk50 = zero;
    ((CheerPanel *)p)->unk54 = 2;
    p[0x58] = zero;
    ((CheerPanel *)p)->unk5C = mode;
    Pane_Create(((CheerPanel *)p)->obj60);
    Picture_Create(((CheerPanel *)p)->obj140);
    ((CheerPanel *)p)->unk240 = 0;
    Picture_Create(((CheerPanel *)p)->obj250);
    ((CheerPanel *)p)->unk350 = 0;
    Picture_Create(((CheerPanel *)p)->obj360);
    Pane_Create(((CheerPanel *)p)->obj470);
    Pane_Create(((CheerPanel *)p)->obj550);
    Picture_Create(((CheerPanel *)p)->obj630);
    Picture_Create(((CheerPanel *)p)->obj730);
    Picture_Create(((CheerPanel *)p)->obj830);
    SlideGroup_Create(((CheerPanel *)p)->obj930);
    return self;
}

#pragma cplusplus on
/* Frees the cheering character. */
extern "C" void *CheerPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VCallObj89274 *a = ((VCallObj89274 *)((CheerPanel *)p)->unk240);
        *(void **)arg0 = ((u8 *)lbl_1_data_9CB0);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            ((CheerPanel *)p)->unk240 = 0;
        }
        VCallObj89274 *b = ((VCallObj89274 *)((CheerPanel *)p)->unk350);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            ((CheerPanel *)p)->unk350 = 0;
        }
        VCallObj89274 *c = ((VCallObj89274 *)((CheerPanel *)p)->unk460);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            ((CheerPanel *)p)->unk460 = 0;
        }
        SlideGroup_Destroy(((CheerPanel *)p)->obj930, -1);
        Picture_Destroy(((CheerPanel *)p)->obj830, -1);
        Picture_Destroy(((CheerPanel *)p)->obj730, -1);
        Picture_Destroy(((CheerPanel *)p)->obj630, -1);
        Pane_Destroy(((CheerPanel *)p)->obj550, -1);
        Pane_Destroy(((CheerPanel *)p)->obj470, -1);
        Picture_Destroy(((CheerPanel *)p)->obj360, -1);
        Picture_Destroy(((CheerPanel *)p)->obj250, -1);
        Picture_Destroy(((CheerPanel *)p)->obj140, -1);
        Pane_Destroy(((CheerPanel *)p)->obj60, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
class V_95860 { public: virtual void a(); virtual void b(); virtual void set(s32); };
extern "C" {
void CheerPanel_SetPose(u8 *, s32, s32);
void CheerPanel_StartMotion(float *);
s32 CheerPanel_UpdateMotion(float *);
s32 CheerPanel_FadeInText(u8 *, f32);
s32 CheerPanel_FadeOutText(u8 *, f32);
}
#pragma opt_optimizecontrolflow off
/* Brings the cheering character in, shows his message for three seconds and takes him away. */
extern "C" void CheerPanel_Update(u8 *o) {
    s32 s = ((CheerPanel *)o)->unk38;
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    if (s == 3) goto c3;
    if (s == 4) goto c4;
    if (s == 5) goto c5;
    goto end;
    c0:
        ((CheerPanel *)o)->unk58 = 1;
        ((CheerPanel *)o)->unk3C = 0;
        SlideGroup_StartAll(((CheerPanel *)o)->obj930, 1, 3, 0, 0x1E);
        ((void (*)(u8 *, s32, s32, s32))CheerPanel_SetPose)(o, ((CheerPanel *)o)->unk50, ((CheerPanel *)o)->unk54, 1);
        CheerPanel_StartMotion((float *)o);
        ((CheerPanel *)o)->unk38 = 1;
        goto end;
    c1:
        SlideGroup_Update(((CheerPanel *)o)->obj930);
        if (SlideGroup_IsOver(o + 0x930) != 0) {
            ((V_95860 *)(((CheerPanel *)o)->obj360))->set(1);
            ((CheerPanel *)o)->unk38 = 2;
        }
        goto end;
    c2:
        if (++((CheerPanel *)o)->unk3C > ((CheerPanel *)o)->unk4C) {
            ((CheerPanel *)o)->unk3C = 0;
            ((CheerPanel *)o)->unk38 = 3;
        }
        CheerPanel_FadeInText(o, 0.1f);
        goto end;
    c3:
        ((s32 (*)(float *))CheerPanel_UpdateMotion)((float *)o);
        if (++((CheerPanel *)o)->unk3C <= 0xB4) {
            CheerPanel_FadeInText(o, 0.1f);
        } else if (CheerPanel_FadeOutText(o, 0.1f) != 0) {
            ((V_95860 *)(((CheerPanel *)o)->obj360))->set(0);
            SlideGroup_StartAll(((CheerPanel *)o)->obj930, 2, 3, 0, 0x1E);
            ((CheerPanel *)o)->unk38 = 4;
        }
        goto end;
    c4:
        SlideGroup_Update(((CheerPanel *)o)->obj930);
        if (SlideGroup_IsOver(o + 0x930) != 0) {
            ((CheerPanel *)o)->unk38 = 5;
        }
        goto end;
    c5:
        ((CheerPanel *)o)->unk58 = 0;
    end:;
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

void fn_1_95A38(void) {
}

/* Starts the movement of the cheering character. */
void CheerPanel_StartMotion(float *p) {
    p[16] = 0.0f;
    CheerPanel_UpdateMotion(p);
}

/* Moves the cheering character in the way asked for: still, hop, nudge or going across. */
s32 CheerPanel_UpdateMotion(float *p) {
    s32 r = 0;
    p[16] = p[16] + p[17];
    switch (((CheerPanel *)p)->unk48) {
    case 0: r = CheerPanel_MoveStill((u8 *)p); break;
    case 1: r = CheerPanel_MoveHop(p); break;
    case 2: r = CheerPanel_MoveNudge(p); break;
    case 3: r = CheerPanel_MoveIn((u8 *)p); break;
    case 4: r = CheerPanel_MoveOut(p); break;
    }
    return r;
}

/* Cheering character: stays in his place. */
s32 CheerPanel_MoveStill(u8 *p) {
    Pane_SetPosXY(((CheerPanel *)p)->obj470, 0.0f, 0.0f);
    return 1;
}

#pragma opt_common_subs off
/* Cheering character: goes up and down ten dots and rests. */
s32 CheerPanel_MoveHop(void *arg0) {
    u8 *p = arg0;
    f32 k;
    f32 t;
    f32 x = ((CheerPanel *)p)->unk40;
    f32 m = (x > 60.0f) ? 60.0f : x;
    f32 step = 20.0f;

    if (m <= step) {
        Pane_SetPosXY(((CheerPanel *)p)->obj470, 0.0f, -(10.0f * (m / step)));
    } else if (m <= 40.0f) {
        t = (m - step) / step;
        k = 10.0f;
        t = k * t;
        Pane_SetPosXY(((CheerPanel *)p)->obj470, 0.0f, -(k - t));
    } else {
        Pane_SetPosXY(((CheerPanel *)p)->obj470, 0.0f, 0.0f);
    }
    if (m >= 60.0f) {
        ((CheerPanel *)p)->unk40 = 0.0f;
        return 1;
    }
    return 0;
}
#pragma opt_common_subs reset
/* Cheering character: goes ten dots to the left and back. */
s32 CheerPanel_MoveNudge(void *arg0) {
    u8 *p = arg0;
    f32 x = ((CheerPanel *)p)->unk40;
    f32 m = (x > 20.0f) ? 20.0f : x;
    f32 t;
    if (m <= 10.0f) {
        Pane_SetPosXY(((CheerPanel *)p)->obj470, -(10.0f * (m / 10.0f)), 0.0f);
    } else {
        t = 10.0f * ((m - 10.0f) / 10.0f);
        Pane_SetPosXY(((CheerPanel *)p)->obj470, -(10.0f - t), 0.0f);
    }
    if (m >= 20.0f) {
        ((CheerPanel *)p)->unk40 = 0.0f;
        return 1;
    }
    return 0;
}

#pragma fp_contract off
/* slides the panel out: 60 frames, from 256 to 0 */
s32 CheerPanel_MoveIn(u8 *p) {
    f32 t = ((CheerPanel *)p)->unk40 > 60.0f ? 60.0f : ((CheerPanel *)p)->unk40;
    f32 rate = t / 60.0f;
    Pane_SetX(((CheerPanel *)p)->obj470, 256.0f - 256.0f * rate);
    Pane_SetY(p + 0x470, 0.0f);
    return 1.0f == rate;
}
#pragma fp_contract reset

/* Cheering character: leaves to the left in one second. */
s32 CheerPanel_MoveOut(void *arg0) {
    u8 *p = arg0;
    f32 x = ((CheerPanel *)p)->unk40;
    f32 m = (x > 60.0f) ? 60.0f : x;
    f32 v = m / 60.0f;
    Pane_SetX(((CheerPanel *)p)->obj470, -(256.0f * v));
    Pane_SetY(p + 0x470, 0.0f);
    return 1.0f == v;
}

/* Makes the message of the cheering character appear little by little. */
s32 CheerPanel_FadeInText(u8 *arg0, f32 arg1) {
    CheerPanel *self = (CheerPanel *)arg0;
    f32 t = arg1 + Node_GetAlpha(self->unk460);
    if (t > 1.0f) {
        t = 1.0f;
    }
    Node_SetAlpha(((CheerPanel *)self)->obj360, t);
    Node_SetAlpha(self->unk460, t);
    return 1.0f == t;
}

/* Makes the message of the cheering character go away little by little. */
s32 CheerPanel_FadeOutText(u8 *arg0, f32 arg1) {
    CheerPanel *self = (CheerPanel *)arg0;
    f32 t = Node_GetAlpha(self->unk460) - arg1;
    if (t < 0.0f) {
        t = 0.0f;
    }
    Node_SetAlpha(((CheerPanel *)self)->obj360, t);
    Node_SetAlpha(self->unk460, t);
    return 0.0f == t;
}
extern void *Math_SetRect(f32 *, f32, f32, f32, f32);
extern void *Label_Add(void *, s32, u16);
extern void Math_SetIntRect(int *p, int a, int b, int c, int d);
#pragma cplusplus on

/* Creates the pictures, the window and the text of the cheering character. */
void CheerPanel_Build(void * self_) {
    u8 * self = (u8 *)self_;
    s16 *v;
    f32 x, y;
    int box[4];
    f32 rc[4];
    Screen_AttachNode(((CheerPanel *)self)->obj60, (void *)(((CheerPanel *)self)->unk5C));
    Screen_AttachNode(((CheerPanel *)self)->obj140, (void *)((self + 0x60)));
    Pane_SetRoot(self + 0x140, 0);
    Picture_Load(self + 0x140, FILE_env_chara_cheer, 0x40000554);
    Screen_AttachNode(((CheerPanel *)self)->obj550, (void *)((self + 0x60)));
    Pane_SetRoot(self + 0x550, 0);
    Pane_SetRectTransformed(self + 0x550, 1);
    Pane_SetClipping(self + 0x550, 1);
    v = Layout_GetPlace(FILE_env_chara_cheer, 0x40000078);
    x = v[0];
    y = v[1];
    v = Layout_GetPlace(FILE_env_chara_cheer, 0x40000084);
    Pane_SetTreeRect(self + 0x550, Math_SetRect(rc, x, y, v[0], v[1]));
    Screen_AttachNode(((CheerPanel *)self)->obj470, (void *)((self + 0x550)));
    Pane_SetRoot(self + 0x470, 0);
    ((V9183CObj *)(self + 0x470))->vf10(1);
    Screen_AttachNode(((CheerPanel *)self)->obj630, (void *)((self + 0x470)));
    Pane_SetRoot(self + 0x630, 0);
    Screen_AttachNode(((CheerPanel *)self)->obj730, (void *)((self + 0x470)));
    Pane_SetRoot(self + 0x730, 0);
    Screen_AttachNode(((CheerPanel *)self)->obj830, (void *)((self + 0x470)));
    Pane_SetRoot(self + 0x830, 0);
    ((CheerPanel *)self)->unk240 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((CheerPanel *)self)->unk240, FILE_env_chara_cheer, 0x40000954);
    Screen_AttachNode(((CheerPanel *)self)->obj250, (void *)((self + 0x60)));
    Pane_SetRoot(self + 0x250, 0);
    Picture_SetData(self + 0x250, SurfBuilder_Build(((CheerPanel *)self)->unk240, 1));
    ((CheerPanel *)self)->unk350 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((CheerPanel *)self)->unk350, FILE_env_chara_cheer, 0x40000A58);
    Screen_AttachNode(((CheerPanel *)self)->obj360, (void *)((self + 0x60)));
    Pane_SetRoot(self + 0x360, 0);
    Picture_SetData(self + 0x360, SurfBuilder_Build(((CheerPanel *)self)->unk350, 1));
    Node_SetAlpha(self + 0x360, 0.0f);
    ((CheerPanel *)self)->unk460 = Label_Add(self + 0x60, 0x49, 0x24);
    Pane_SetRoot(((CheerPanel *)self)->unk460, 0);
    Node_SetAlpha(((CheerPanel *)self)->unk460, 0.0f);
    v = Layout_GetPlace(FILE_env_chara_cheer, 0x40000070);
    Pane_SetPosXY(((CheerPanel *)self)->unk460, v[0], v[1]);
    Math_SetIntRect(box, 0, 0, 0x200, 0x1C0);
    SlideGroup_AddWithBox(self + 0x930, self + 0x60, box);
    SlideGroup_StartAll(self + 0x930, 1, 3, 0, 0x1E);
}
#pragma cplusplus reset

/* Fills a rectangle with four whole numbers. */
void Math_SetIntRect(int *p, int a, int b, int c, int d) { p[0] = a; p[1] = b; p[2] = c; p[3] = d; }

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Picks who cheers and with which pose. */
extern "C" void CheerPanel_SetPose(u8 *arg0, s32 arg1, s32 arg2) {
    s32 id = lbl_1_data_9C50[arg1][arg2].file;
    Picture_Load(((CheerPanel *)arg0)->obj630, id, lbl_1_data_9C50[arg1][arg2].picture1);
    Picture_Load(((CheerPanel *)arg0)->obj730, id, lbl_1_data_9C50[arg1][arg2].picture2);
    if (lbl_1_data_9C50[arg1][arg2].picture3 != 0) {
        Picture_Load(((CheerPanel *)arg0)->obj830, id, lbl_1_data_9C50[arg1][arg2].picture3);
        ((VObjB8094Cls *)(arg0 + 0x830))->vf10(1);
    } else {
        ((VObjB8094Cls *)(((CheerPanel *)arg0)->obj830))->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Notes the character, the pose, the movement and the text of the next cheer. */
extern "C" void CheerPanel_SetMessage(int *p, int a, int b, int c, float f, int d, int e)
{
    struct Obj96324 {
        u8 pad0[0x3C];
        int timer;
        float motionTime;
        float motionSpeed;
        int motion;
        int waitTime;
        int character;
        int pose;
        u8 pad58[0x460 - 0x58];
        VCallObj96324 *label;
    };
    Obj96324 *self = (Obj96324 *)p;
    self->timer = 0;
    self->motionTime = 0.0f;
    self->motionSpeed = f;
    self->motion = c;
    self->waitTime = e;
    self->character = a;
    self->pose = b;
    self->label->vf40(d);
}
#pragma cplusplus reset
/* Calls the cheering character in. */
void CheerPanel_Start(int *p) { p[14] = 0; }

/* Sends the cheering character away at once. */
void CheerPanel_Finish(int *p) { p[14] = 3; p[15] = 180; }

#pragma cplusplus on

T96260Entry lbl_1_data_9C50[1][6] = {
    { { FILE_env_chara_cheer, 0x400005c0, 0x40000608, 0 }, { FILE_env_chara_cheer, 0x400005c0, 0x40000650, 0 },
    { FILE_env_chara_cheer, 0x400005c0, 0x40000728, 0x400007b8 }, { FILE_env_chara_cheer, 0x400005c0, 0x400006e0, 0 },
    { FILE_env_chara_cheer, 0x400005c0, 0x40000698, 0 }, { FILE_env_chara_cheer, 0x400005c0, 0x40000770, 0 } }
};
void *lbl_1_data_9CB0[8] = {
    0, 0, (void *)CheerPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)CheerPanel_Update,
    (void *)fn_1_95A38, 0
};
