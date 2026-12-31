/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
typedef struct S7535E4 {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x1A18 - 0x58];
    s32 unk1A18;
    u8 pad1A1C[4];
    s32 unk1A20;
    u8 pad1A24[0x1AF4 - 0x1A24];
    u8 unk1AF4;
    u8 pad1AF5[0x1B0C - 0x1AF5];
    s32 unk1B0C;
    void *unk1B10;
    s32 unk1B14;
} S7535E4;
#pragma cplusplus on
struct VDelObj75CB {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
struct O75460C {
    void *objs[14];
    u8 flag38;
    u8 pad39[0x17];
    s32 idx50;
    s32 unk54;
};
extern "C" void CelebrationCast_Init(O75460C *);
#pragma cplusplus reset

#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Rod774120;
extern void FieldScene_Create(void *, void *);
extern void RecordedCamera_Create(void *);
extern void *lbl_1_data_1685D8[];
extern void *lbl_1_data_168518[];
extern void CelebrationCast_Create(void *, void *);
extern void FieldScene_Build(void *);
extern void FieldScene_CreateNodes(void *, int);
extern void RecordedCamera_Load(void *, s32, s32);
extern void ModelSet_Init(void *, void *, s32);
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
extern void RecordedCamera_Start(void *, s32);
extern void CelebrationCast_SetShot(void *, s32);
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}
extern void *Ballpark_GetStadium(void);
extern void CameraDirector_UseCamera(void *, s32);

extern void RecordedCamera_Destroy(void *, s32);
extern void ModelSet_Destroy(void *, s32);
extern void *Engine_GetGraphics(void);
extern void fn_80044A08(void *, s32);
#pragma cplusplus on
class V77499C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
class V17B4B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void *FileData_LoadModel(s32, s32);
static inline void Load7535E4(void *obj, s32 a, s32 b) { ModelNode_SetModel(obj, FileData_LoadModel(a, b)); }
struct VPad74B81C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
struct V17B4B4 : V17B4B0 {
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int);
};
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern void *RenderState_Create(void);
extern void RenderState_SetLighting(void *, int);
extern void RenderState_SetCulling(void *, int);
extern void *ModelNode_Init(void *);
extern void ModelNode_SetRenderState(void *, void *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern u8 *gMatch;
extern void *gAtBat[];

typedef struct V3_774C8C { s32 x, y, z; } V3_774C8C;
static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);

extern void Screen_AttachNode(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(reset)

#pragma dont_inline on

#pragma dont_inline reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Fade_IsRunning();

#pragma dont_inline on

#pragma dont_inline reset

extern void __construct_array(void *, void *, void *, s32, s32);

extern void UpdateTask_OnMessage(void *);

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Engine_GetPad(void);
extern f32 Fade_GetOpacity(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma cplusplus on

/* Prepares the celebration of a title won: the players, the pennant and the cameras. */
extern "C" void *Celebration_Create(void *arg0, void *arg1, void *arg2) {
    u8 *p = (u8 *)arg0;
    FieldScene_Create(arg0, arg2);
    *(void **)p = lbl_1_data_1685D8;
    *(s32 *)(p + 0x1A0C) = 0;
    *(void **)(p + 0x1A14) = arg1;
    *(s32 *)(p + 0x1A18) = 0x7D7;
    *(s32 *)(p + 0x1A1C) = 0;
    *(s32 *)(p + 0x1A20) = 4;
    RecordedCamera_Create(p + 0x1A30);
    CelebrationCast_Init((O75460C *)(p + 0x1AB0));
    *(s32 *)(p + 0x1B08) = 0;
    *(s32 *)(p + 0x1B10) = 0;
    p[0x1B30] = 0;
    *(s32 *)(p + 0x1B0C) = 0;
    *(Rod774120 *)(p + 0x1B38) = ((Rod774120 *)((Rod774120 *)lbl_1_data_168518))[0];
    *(s32 *)(p + 0x1A10) = 0;
    *(s32 *)(p + 0x38) = 1;
    *(s32 *)(p + 0x1B18) = 0;
    *(s32 *)(p + 0x1B1C) = 0;
    *(s32 *)(p + 0x1B20) = 0;
    *(s32 *)(p + 0x1B24) = 0;
    *(s32 *)(p + 0x1B28) = 0;
    *(s32 *)(p + 0x1B2C) = 0;
    return p;
}

#pragma cplusplus reset
extern void *lbl_1_bss_259B8;
extern void *Celebration_Create(void *, void *, void *);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
extern void FileList_SetLoading(void *, s32);
#pragma cplusplus on
/* Makes the scene of the celebration. */
extern "C" void Celebration_Open(void *arg0, void *arg1, void *arg2) {
    void *object = Memory_New(0x1B50);
    if (object != 0) {
        object = Celebration_Create(object, arg2, arg1);
    }
    if (object != 0) {
        object = Task_Start(object, arg0, -1);
    }
    lbl_1_bss_259B8 = object;
}
#pragma cplusplus reset
/* Asks for the files of the celebration. */
void Celebration_LoadFiles(u8 *arg0) {
    *(u8 *)(arg0 + 0x1A09) = 0;
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0x458);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xBFF);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xBF8);
    FileList_SetLoading(*(void **)(arg0 + 0x1A04), 1);
}
typedef struct { u8 player; u8 pad1[5]; } Slot752DE4;
typedef struct { u8 pad0[8]; s32 id; u8 padC[0x20]; } Player752DE4;
typedef struct {
    u8 pad0[0x3E];
    Slot752DE4 current;                /* 0x3E: who pitches now */
    Slot752DE4 starter[5];             /* 0x44 */
    u8 pad62[0xFC - 0x62];
    Player752DE4 player[1];            /* 0xFC, the id of each at 0x104 */
} Team752DE4;
typedef struct {
    u8 pad0[0x29];
    u8 unk29;
    u8 pad2A[0x78 - 0x2A];
    Team752DE4 *team;                  /* 0x78 */
    u8 pad7C[0x19EF8 - 0x7C];
    Team752DE4 *other;                 /* 0x19EF8 */
} Game752DE4;
typedef struct {
    u8 pad0[0x38];
    s32 state;                         /* 0x38 */
    u8 pad3C[0x1A04 - 0x3C];
    void *job;                         /* 0x1A04 */
    u8 pad1A08[0x1B18 - 0x1A08];
    s32 ids[6];                        /* 0x1B18 */
    u8 sent;                           /* 0x1B30 */
} Self752DE4;
#pragma push
#pragma ppc_iro_level 1
/* Waits for the files of the celebration and asks for the look of the winning players. */
void Celebration_WaitFiles(Self752DE4 *self) {
    extern s32 FileList_IsLoading(void *);
    extern void *MatchLooks_Get(void);
    extern s32 MatchLooks_IsAllDone(void *);
    extern s32 MatchLooks_IsCelebrationDone(void *);
    extern void MatchLooks_StartCelebration(void *, s32 *, Team752DE4 *, s32, s32);
    if (!FileList_IsLoading(self->job)) {
        if (MatchLooks_IsAllDone(MatchLooks_Get()) && MatchLooks_IsCelebrationDone(MatchLooks_Get())) {
            if (!self->sent) {
                Team752DE4 *team = ((Game752DE4 *)gMatch)->team;
                Game752DE4 *game;
                s32 mine;
                s32 theirs;
                s32 i;
                s32 count = 0;
                for (i = 0; i < 5; i++) {
                    self->ids[count] = team->player[team->starter[i].player].id;
                    count++;
                    if (count == 4) {
                        break;
                    }
                }
                mine = 0;
                theirs = 0;
                game = (Game752DE4 *)gMatch;
                if (game->unk29 == 0) {
                    if (game->other == game->team) {
                        mine = team->player[team->current.player].id;
                    }
                    if (game->other != game->team) {
                        theirs = team->player[team->current.player].id;
                    }
                }
                MatchLooks_StartCelebration(MatchLooks_Get(), self->ids, team, mine, theirs);
                self->sent = 1;
            } else {
                self->state = 3;
            }
        }
    }
}
#pragma pop

extern void CelebrationCast_SetTeam(void *, s32);
/* Tells the celebration which team has won. */
void Celebration_SetTeam(u8 *arg0, u8 *arg1) {
    *(s32 *)(arg0 + 0x1B14) = arg1[1];
    CelebrationCast_SetTeam(arg0 + 0x1AB0, (s32)arg1);
}

/* Tells the celebration which title was won. */
void Celebration_SetTitle(u8 *p, s32 v) {
    *(s32 *)(p + 0x1a20) = v;
}

/* Tells the celebration which place of the line-up the pitcher had who ended the match. */
void Celebration_SetLastPitcher(u8 *p, s32 v) {
    *(s32 *)(p + 0x1af0) = v;
}

s32 Fade_SetColorVector(void *);
void Fade_SetOpacity(f32);
void Fade_SetSeconds(f32);
void Fade_StartTo(f32);
void Fade_StartUncover(void);
void Stadium_SetHighView(void *, s32);
void Stadium_SetCrowdLevel(void *, s32);
void Stadium_ShowOutside(void *);
void *CommentaryTask_Get(void);
void CommentaryTask_StartConditions(void *);
void CommentaryTask_CallMatchOver(void *);
void __destroy_arr(void *, void *, s32, s32);
void Pennant_FreeParts(void *);
void TextureScroll_Destroy(void);
void TextureReplace_Destroy(void);
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(smart)
#pragma cplusplus on
/* Starts the celebration: empties the stadium of the match, light, sound and first shot. */
extern "C" void Celebration_Start(u8 *arg0) {
    s32 state;
    u8 *p;
    u8 *game;
    (*(VDelObj75CB **)(arg0 + 0x54))->vf10(1);
    fn_80044A08(Engine_GetGraphics(), 1);
    if (*(u8 **)(arg0 + 0x1b0c) != 0) {
        Pennant_FreeParts(*(u8 **)(arg0 + 0x1b0c));
        p = *(u8 **)(arg0 + 0x1b0c);
        if (p != 0) {
            if (p != 0) {
                __destroy_arr(p + 0x1a0, (void *)TextureReplace_Destroy, 0x18, 6);
                __destroy_arr(p + 0x20, (void *)TextureScroll_Destroy, 0x40, 6);
                Memory_Delete(p);
            }
            *(u8 **)(arg0 + 0x1b0c) = 0;
        }
    }
    game = (u8 *)Ballpark_GetStadium();
    game[0x798] = 1;
    {
        VDelObj75CB *o = *(VDelObj75CB **)((u8 *)Ballpark_GetStadium() + 0x5f4);
        if (o != 0) o->vf10(0);
    }
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    {
        f32 color[4] __attribute__((aligned(16)));
        color[0] = 1.0f;
        color[1] = 1.0f;
        color[2] = 1.0f;
        color[3] = 1.0f;
        Fade_SetColorVector(color);
    }
    Fade_SetOpacity(0.0f);
    Fade_SetSeconds(0.25f);
    Fade_StartTo(1.0f);
    Fade_StartUncover();
    if (*(s32 *)(arg0 + 0x1a1c) == 0) {
        arg0[0x1a6c] = 0;
        arg0[0x1ae8] = 0;
    } else {
        arg0[0x1a6c] = 1;
        arg0[0x1ae8] = 1;
    }
    if (*(s32 *)(arg0 + 0x1a14) == 0) {
        state = 5;
        *(s32 *)(arg0 + 0x1b34) = state;
        RecordedCamera_Start(arg0 + 0x1a30, 5);
        CelebrationCast_SetShot(arg0 + 0x1ab0, *(s32 *)(arg0 + 0x1b34));
        *(Rod774120 *)(arg0 + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[5];
        *(s32 *)(arg0 + 0x1a10) = state;
    } else {
        state = 2;
        *(s32 *)(arg0 + 0x1b34) = state;
        RecordedCamera_Start(arg0 + 0x1a30, 2);
        CelebrationCast_SetShot(arg0 + 0x1ab0, *(s32 *)(arg0 + 0x1b34));
        *(Rod774120 *)(arg0 + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[2];
        *(s32 *)(arg0 + 0x1a10) = state;
    }
    Ready7537B4(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x3c0b);
    Sound_PlayEffect(Engine_GetSound(), 0x20cd);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StartConditions(CommentaryTask_Get());
        CommentaryTask_CallMatchOver(CommentaryTask_Get());
    }
}
#pragma cplusplus reset
#pragma pop
// x
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec7531F4 {
    f32 x, y, z, w;
    void Set(f32 a, f32 b, f32 c, f32 d) { z = c; y = b; x = a; w = d; }
} __attribute__((aligned(16)));
struct Ids7531F4 { s32 v[4]; };
struct Self7531F4 {
    u8 pad[0x54];
    void *f54;
    u8 pad58[0x1A0C - 0x58];
    s32 state;
    s32 f1A10;
    u8 pad1A14[0xC];
    s32 f1A20;
    u8 pad1A24[0xC];
    u8 f1A30[0x3C];
    u8 f1A6C;
    u8 pad1A6D[0x43];
    u8 f1AB0[0x38];
    u8 f1AE8;
    u8 pad1AE9[0x1F];
    void *f1B08;
    u8 pad1B0C[0x28];
    s32 f1B34;
    void (Self7531F4::*f1B38)();
};
extern "C" {
s32 RecordedCamera_Advance(void *);
void RecordedCamera_Apply(void *, void *);
void RecordedCamera_Start(void *, s32);
void CameraDirector_UseCamera(void *, s32);
struct S7535E4;
void Celebration_BuildPennant(struct S7535E4 *);
void CelebrationCast_SetShot(void *, s32);
s32 CelebrationCast_Update(void *);
f32 Fade_GetOpacity(void);
void Fade_StartUncover(void);
void *Engine_GetRootNode(void);
void Layout_LoadPoint(void *, s32, s32);
void *PictureGroup_New(void *);
void PictureGroup_Load(void *, s32, s32);
void PictureGroup_SetParent(void *, void *);
void PictureGroup_SetPosXYByData(void *, s32, f32, f32, s32);
void *Scene_GetCamera(void *, s32);
extern void *gStadium;
}
extern Ids7531F4 lbl_1_data_1685B8;
extern Ids7531F4 lbl_1_data_1685C8;
static inline void Notify7531F4(Self7531F4 *self) {
    RecordedCamera_Apply(self->f1A30, Scene_GetCamera(self->f54, 0));
    void *p = gStadium;
    if (p != 0) {
        CameraDirector_UseCamera(p, (s32)Scene_GetCamera(self->f54, 0));
    }
}
/* Moves the celebration for one frame, changing shots behind a fade. */
extern "C" void Celebration_Update(Self7531F4 *self) {
    if (self->state == 1) {
        if (1.0f == Fade_GetOpacity()) {
            if (self->f1A10 == 9) {
                Celebration_BuildPennant((S7535E4 *)self);
                Vec7531F4 v;
                Ids7531F4 b;
                Ids7531F4 a;
                a = lbl_1_data_1685B8;
                b = lbl_1_data_1685C8;
                v.Set(0.0f, 0.0f, 0.0f, 1.0f);
                self->f1B08 = PictureGroup_New(self);
                PictureGroup_SetParent(self->f1B08, Engine_GetRootNode());
                PictureGroup_Load(self->f1B08, 0x458, a.v[self->f1A20]);
                Layout_LoadPoint(&v, 0x458, 0x40060710);
                PictureGroup_SetPosXYByData(self->f1B08, 0x458, v.x, v.y, b.v[self->f1A20]);
                self->f1A6C = 0;
                self->f1AE8 = 0;
            }
            RecordedCamera_Start(self->f1A30, self->f1B34);
            CelebrationCast_SetShot(self->f1AB0, self->f1B34);
            s32 x = RecordedCamera_Advance(self->f1A30);
            s32 y = CelebrationCast_Update(self->f1AB0);
            if (x != 0) { switch (y) { case 0: break; } }
            Notify7531F4(self);
            Fade_StartUncover();
            self->state = 2;
        }
    } else {
        if (self->state == 2) {
            if (Fade_GetOpacity() > 0.5f) {
                return;
            }
        }
        self->state = 0;
        (self->*self->f1B38)();
        if (1 < self->f1A10 && self->f1A10 < 12) {
            Notify7531F4(self);
        }
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void FieldScene_Release(void *);
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Pennant_FreeParts(void *);
extern "C" void CelebrationCast_Free(void *);
extern "C" void TextureScroll_Destroy(void);
extern "C" void TextureReplace_Destroy(void);
/* Ends the celebration and frees the pennant and the actors. */
extern "C" void Celebration_Release(u8 *arg0) {
    u8 *p;
    FieldScene_Release(arg0);
    if (*(u8 **)(arg0 + 0x1b0c) != 0) {
        Pennant_FreeParts(*(u8 **)(arg0 + 0x1b0c));
        p = *(u8 **)(arg0 + 0x1b0c);
        if (p != 0) {
            if (p != 0) {
                __destroy_arr(p + 0x1a0, (void *)TextureReplace_Destroy, 0x18, 6);
                __destroy_arr(p + 0x20, (void *)TextureScroll_Destroy, 0x40, 6);
                Memory_Delete(p);
            }
            *(u8 **)(arg0 + 0x1b0c) = 0;
        }
    }
    {
        VDelObj75CB *o = *(VDelObj75CB **)(arg0 + 0x1b10);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(VDelObj75CB **)(arg0 + 0x1b10) = 0;
        }
    }
    CelebrationCast_Free(arg0 + 0x1ab0);
    lbl_1_bss_259B8 = 0;
    gMatch[0x5f] = 1;
    fn_80044A08(Engine_GetGraphics(), 0);
}
#pragma cplusplus reset

void fn_1_753544(void) {
}

/* Builds the scene of the celebration: stadium, camera path and fourteen actors. */
void Celebration_Build(u8 *p) {
    FieldScene_Build(p);
    FieldScene_CreateNodes(p, 1);
    RecordedCamera_Load(p + 0x1a30, 0x458, 0x400e1aa0);
    *(float *)(p + 0x1aa8) = 0.38f;
    ModelSet_Init(p + 0x70, *(void **)(p + 0x48), 0);
    CelebrationCast_Create(p + 0x1ab0, p + 0x70);
    *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[1];
    *(s32 *)(p + 0x1a10) = 1;
}

extern void *FileData_LoadModel(s32, s32);
#pragma push
#pragma inline_depth(smart)
#pragma cplusplus on
extern "C" void Pennant_SetTitle(void *, s32, s32, s32);
extern "C" void *Pennant_Create(void *arg0);
/* Makes the pennant with the team, the title and the year. */
extern "C" void Celebration_BuildPennant(S7535E4 *arg0) {
    void *handle;
    void *p;

    handle = RenderState_Create();
    RenderState_SetCulling(handle, 1);
    RenderState_SetLighting(handle, 0);
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    arg0->unk1B10 = p;
    Screen_AttachNode(p, (void *)arg0->unk54);
    Load7535E4(arg0->unk1B10, 0x458, 0x40000038);
    ModelNode_SetRenderState(arg0->unk1B10, handle);
    if (handle) {
        Call17B4B0_v08(handle);
    }
    arg0->unk1B0C = (s32)Pennant_Create((void *)arg0->unk54);
    Pennant_SetTitle((void *)arg0->unk1B0C, arg0->unk1B14, arg0->unk1A20, arg0->unk1A18);
    if (arg0->unk1A20 == 3) {
        Call17B4B0_v10(arg0->unk1B10, 1);
        arg0->unk1AF4 = 1;
    } else {
        Call17B4B0_v10(arg0->unk1B10, 0);
        arg0->unk1AF4 = 0;
    }
}
#pragma cplusplus reset
#pragma pop
extern void FieldScene_Build(void *);
extern void FieldScene_CreateNodes(void *, int);
extern void RecordedCamera_Load(void *, s32, s32);
extern void ModelSet_Init(void *, void *, s32);
/* In a version of the celebration the game never asks for, goes from its first shot to the second. */
void Celebration_UpdateUnusedFirstShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 3;
        *(s32 *)(p + 0x1b34) = s;
        RecordedCamera_Start(p + 0x1a30, 3);
        CelebrationCast_SetShot(p + 0x1ab0, *(s32 *)(p + 0x1b34));
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[3];
        *(s32 *)(p + 0x1a10) = s;
    }
}

/* In a version of the celebration the game never asks for, goes from its second shot to the third. */
void Celebration_UpdateUnusedSecondShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 4;
        *(s32 *)(p + 0x1b34) = s;
        RecordedCamera_Start(p + 0x1a30, 4);
        CelebrationCast_SetShot(p + 0x1ab0, *(s32 *)(p + 0x1b34));
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[4];
        *(s32 *)(p + 0x1a10) = s;
    }
}

/* In a version of the celebration the game never asks for, darkens the screen after its third shot. */
void Celebration_UpdateUnusedThirdShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        *(s32 *)(p + 0x1b34) = 0;
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[8];
        *(s32 *)(p + 0x1a10) = 8;
        Fade_StartCover();
        *(s32 *)(p + 0x1a0c) = 1;
    }
}

/* When the first shot of the celebration ends, goes on to the second. */
void Celebration_UpdateFirstShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 6;
        *(s32 *)(p + 0x1b34) = s;
        RecordedCamera_Start(p + 0x1a30, 6);
        CelebrationCast_SetShot(p + 0x1ab0, *(s32 *)(p + 0x1b34));
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[6];
        *(s32 *)(p + 0x1a10) = s;
    }
}

/* When the second shot of the celebration ends, goes on to the third. */
void Celebration_UpdateSecondShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 7;
        *(s32 *)(p + 0x1b34) = s;
        RecordedCamera_Start(p + 0x1a30, 7);
        CelebrationCast_SetShot(p + 0x1ab0, *(s32 *)(p + 0x1b34));
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[7];
        *(s32 *)(p + 0x1a10) = s;
    }
}

/* When the third shot of the celebration ends, darkens the screen to change to the group. */
void Celebration_UpdateThirdShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        *(s32 *)(p + 0x1b34) = 0;
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[8];
        *(s32 *)(p + 0x1a10) = 8;
        Fade_StartCover();
        *(s32 *)(p + 0x1a0c) = 1;
    }
}

/* When the shot of the group ends, goes to the last one behind a fade. */
void Celebration_UpdateGroupShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        s32 s = 1;
        *(s32 *)(p + 0x1b34) = s;
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[9];
        *(s32 *)(p + 0x1a10) = 9;
        Fade_StartCover();
        *(s32 *)(p + 0x1a0c) = s;
    }
}

/* When the players have posed with the pennant, waits for the player. */
void Celebration_UpdatePennantShot(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    s32 ok = a && b;
    if (ok) {
        fn_80044A08(Engine_GetGraphics(), 0);
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[10];
        *(s32 *)(p + 0x1a10) = 10;
    }
}

extern s32 Fade_SetColorVector(void *);
extern void Fade_SetOpacity(f32);
extern void Fade_SetSeconds(f32);
extern void Fade_StartTo(f32);
extern int Fade_StartCover();
#pragma cplusplus on
/* Leaves the pennant on the screen until a button is pressed. */
extern "C" void Celebration_WaitButton(u8 *p) {
    struct Pad {
        virtual void vf08() = 0;
        virtual void vf0C() = 0;
        virtual void vf10() = 0;
        virtual s32 vf14(s32 button) = 0;
    };
    Pad *pad = (Pad *)Engine_GetPad();
    if (pad->vf14(6) || pad->vf14(7) || pad->vf14(8)) {
        f32 color[4] __attribute__((aligned(16)));
        color[0] = 0.0f;
        color[1] = 0.0f;
        color[2] = 0.0f;
        color[3] = 1.0f;
        Fade_SetColorVector(color);
        Fade_SetOpacity(0.0f);
        Fade_SetSeconds(0.25f);
        Fade_StartTo(1.0f);
        Fade_StartCover();
        *(Rod774120 *)(p + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[11];
        *(s32 *)(p + 0x1a10) = 11;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* When the screen is dark, ends the celebration. */
extern "C" void Celebration_WaitFadeOut(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        (*(VDelObj75CB **)(arg0 + 0x54))->vf10(0);
        *(Rod774120 *)(arg0 + 0x1b38) = ((Rod774120 *)lbl_1_data_168518)[12];
        *(s32 *)(arg0 + 0x1a10) = 0xc;
        *(s32 *)(arg0 + 0x38) = 7;
    }
}
#pragma cplusplus reset

/* Destroys the scene of the celebration. */
u8 *Celebration_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        RecordedCamera_Destroy(arg0 + 0x1a30, -1);
        if (arg0 != 0) {
            ModelSet_Destroy(arg0 + 0x70, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void TextureScroll_Init(void);
extern void TextureScroll_Destroy(void);
extern void TextureReplace_Init(void);
extern void TextureReplace_Destroy(void);
extern void Pennant_Build(void *, void *);
/* Makes the pennant of a title. */
void *Pennant_Create(void *arg0) {
    u8 *p = Memory_New(0x290);
    if (p != 0) {
        __construct_array(p + 0x20, TextureScroll_Init, TextureScroll_Destroy, 0x40, 6);
        __construct_array(p + 0x1a0, TextureReplace_Init, TextureReplace_Destroy, 0x18, 6);
        *(s32 *)(p + 0x0) = 0;
        *(s32 *)(p + 0x4) = 0;
        *(s32 *)(p + 0x8) = 0;
        *(s32 *)(p + 0xc) = 0;
        *(s32 *)(p + 0x10) = 0;
        *(s32 *)(p + 0x14) = 0;
    }
    if (p != 0) {
        Pennant_Build(p, arg0);
    }
    return p;
}

#pragma cplusplus on
/* Frees the six pieces of the pennant. */
extern "C" void Pennant_FreeParts(void *arg0) {
    VDelObj75CB **p = (VDelObj75CB **)arg0;
    s32 i;
    for (i = 0; i < 6; i++) {
        VDelObj75CB *o = *p;
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *p = 0;
        }
        p++;
    }
}
typedef struct D7541D4 { u32 magic; u32 size; void *data; void *x; } D7541D4;
extern "C" {
void *Memory_New(u32); void Screen_AttachNode(void *, void *); void *FileData_LoadModel(s32, s32); void ModelNode_SetModel(void *, void *);
void ModelNode_SetRenderState(void *, void *); void RenderState_SetLighting(void *, int); 
}
#pragma inline_depth(8)
static inline void set7541D4(D7541D4 *d, void *a, void *x) { d->magic = 0x4D415443; d->size = 0x10; d->data = a; d->x = x; }

extern "C" void FieldScene_RunState(void);
extern "C" void FieldScene_CreateCamera(void);
extern "C" void FieldScene_CreateLights(void);
extern "C" void FieldScene_UpdateLeave(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_168518[40] = {
    0, (void *)0xffffffff, (void *)fn_1_753544, 0, (void *)0xffffffff, (void *)fn_1_753544, 0, (void *)0xffffffff,
    (void *)Celebration_UpdateUnusedFirstShot, 0, (void *)0xffffffff, (void *)Celebration_UpdateUnusedSecondShot, 0,
    (void *)0xffffffff, (void *)Celebration_UpdateUnusedThirdShot, 0, (void *)0xffffffff,
    (void *)Celebration_UpdateFirstShot, 0, (void *)0xffffffff, (void *)Celebration_UpdateSecondShot, 0,
    (void *)0xffffffff, (void *)Celebration_UpdateThirdShot, 0, (void *)0xffffffff,
    (void *)Celebration_UpdateGroupShot, 0, (void *)0xffffffff, (void *)Celebration_UpdatePennantShot, 0,
    (void *)0xffffffff, (void *)Celebration_WaitButton, 0, (void *)0xffffffff, (void *)Celebration_WaitFadeOut, 0,
    (void *)0xffffffff, (void *)fn_1_753544, 0
};
Ids7531F4 lbl_1_data_1685B8 = { { 0x40060924, 0x400609fc, 0x40060990, 0x40060a68 } };
Ids7531F4 lbl_1_data_1685C8 = { { 0x400608f4, 0x400609cc, 0x40060960, 0x40060a38 } };
void * lbl_1_data_1685D8[16] = {
    0, 0, (void *)Celebration_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)Celebration_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)Celebration_Build, (void *)Celebration_LoadFiles, (void *)Celebration_WaitFiles,
    (void *)Celebration_Update, (void *)FieldScene_UpdateLeave, 0
};
