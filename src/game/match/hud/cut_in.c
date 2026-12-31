/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V9183CObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(void *);
};
#pragma cplusplus reset
extern void Node3D_SetChanged(void *, s32);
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
#pragma cplusplus on
struct CutIn_A1BA4;
extern "C" s32 CutIn_Build(CutIn_A1BA4 *);
extern "C" void *CutIn_Create(CutIn_A1BA4 *, s32);
extern "C" void CutIn_Play(CutIn_A1BA4 *);
#pragma cplusplus reset
extern s32 Match_IsPracticeMode(void);
extern void* Task_Start(void*, void*, s32);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

typedef struct { s32 x, y, z; } Vec3i;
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
#pragma cplusplus reset
extern void Screen_AttachNode(void *, s32);
extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void UpdateTask_Destroy(void*, int);
extern void *FileData_LoadModel(void *, void *);
extern void *ModelNode_SetModel(void *, void *);
extern void *UpdateTask_Create(void *);
extern s32 __ptmf_cmpr(void *, void *);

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

extern void *Engine_GetFiles(void);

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

extern void *ModelNode_Init(void *);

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

#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma cplusplus on
class V981D8 { public: virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C(); virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C(); virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C(); virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C(); virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC(); virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC(); virtual void v0C0(s32, s32); };
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
static inline void Call981D8(u8 *p, s32 a, s32 b) { ((V981D8 *)p)->v0C0(a, b); }
#pragma cplusplus reset

#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, s32);
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)

#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B338(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B73C(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V9BBF0 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BBF0(void *o, int a) { ((V9BBF0 *)o)->v10(a); }
static inline void V44_9BBF0(void *o, s32 a) { ((V9BBF0 *)o)->v44(a); }
#pragma cplusplus reset

#pragma opt_optimizecontrolflow reset

#pragma pop

#pragma cplusplus on

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V9BFB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BFB4(void *o, int a) { ((V9BFB4 *)o)->v10(a); }
static inline void V44_9BFB4(void *o, s32 a) { ((V9BFB4 *)o)->v44(a); }
#pragma cplusplus reset
#pragma cplusplus off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma pop

#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
struct V9DE48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
static inline void vis9DE48(void *o, int v) { ((V9DE48 *)o)->vf10(v); }
static inline void set9DE48(void *o, void *v) { ((V9DE48 *)o)->vf44(v); }
#pragma cplusplus reset

#pragma inline_depth(8)
#pragma dont_inline off
#pragma opt_propagation off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" {
}
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

/* Creates the 3D title of a home run, the only one there can be. */
void *CutIn_New(void *arg0) {
    extern void *gCutIn[2];
    void *p;
    if (gCutIn[0] != 0) {
        return gCutIn[0];
    }
    p = Memory_New(0x174C4);
    if (p != 0) {
        p = CutIn_Create((struct CutIn_A1BA4 *)p, 1);
    }
    gCutIn[0] = p;
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
        gCutIn[0] = p;
    }
    return p;
}

extern void *gCutIn[2];
/* Asks for one of the titles: home run, grand slam and so on. */
void CutIn_SetKind(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
}

void CutIn_FreeScene(void *);
void FileLoader_ReleaseList(void *, s32);
/* Tells whether a 3D title has been asked for or is being shown. */
s32 CutIn_IsAsked(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xD8) != 0;
}

s32 fn_1_A1C48(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xD8);
}

#pragma cplusplus on
/* Runs the present state of the 3D title. */
extern "C" void CutIn_Update(void *arg0) {
    struct Cls;
    typedef void (Cls::*Pmf)(void);
    struct Cls {
        char pad0[0x38];
        Pmf m38;
    };
    Cls *self = (Cls *)arg0;
    (self->*(self->m38))();
}
#pragma cplusplus reset
/* Frees the 3D title and its files. */
void CutIn_Release(u8 *arg0) {
    CutIn_FreeScene(arg0);
    if (arg0[0x48] != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), *(s32 *)(arg0 + 0x174A8));
        arg0[0x48] = 0;
        *(s32 *)(arg0 + 0x174A8) = 0;
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
/* the files of each set, ended by 0 */
const s32 filesA_A1BA4[3] = { 0x67C, 0x67D, 0 };
const s32 filesB_A1BA4[3] = { 0x67E, 0x67F, 0 };
/* the frame in which each cut-in stops for a moment, for the two sets of cut-ins */
u8 stopFramesA_A1BA4[20] = { 0, 130, 110, 120, 105, 100, 105, 105, 95, 95, 115, 102, 105, 120, 95, 92, 25, 0, 0, 0 };
u8 stopFramesB_A1BA4[20] = { 0, 130, 110, 120, 105, 100, 105, 105, 95, 95, 121, 120, 105, 120, 120, 95, 25, 0, 0, 0 };
typedef struct {
    s32 offset;
    s32 index;
    s32 function;
} State_A1BA4;
#pragma cplusplus on
struct PlainPoint_A1BA4 {
    f32 x, y, z, w;
};
typedef PlainPoint_A1BA4 Point_A1BA4 __attribute__((aligned(16)));
struct Node_A1BA4 {
    void *vt;
    u8 pad4[0x3C];
    f32 x, y, z, w;
    f32 turnX, turnY, turnZ, turnW;
    f32 sizeX, sizeY, sizeZ, sizeW;
    u8 pad70[0x160];
    f32 distance;
};
/* a short scene with up to 16 models moved by curves: nine curves for each model (place, turn and size), 165 frames at most */
struct CutIn_A1BA4 {
    void *vt;
    u8 pad4[0x34];
    State_A1BA4 state;
    s32 step;
    u8 loaded;
    void *scene;
    Node_A1BA4 *camera;
    void *light;
    s32 modelIds[16];
    Node_A1BA4 *models[16];
    u32 kind;
    s32 number;
    u32 frame;
    u32 wait;
    u32 lengths[16];
    f32 keys[165 * 9 * 16];
    s32 *curves[16];
    const s32 *files;
    s32 modelFile;
    s32 curveFile;
    s32 set;
    u8 (*sources)[2];
    s32 *modelList;
    s32 *curveList;
};
struct Screen_A1BA4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18();
};
extern "C" {
void RenderState_SetBlendMode(void *, s32);
void RenderState_SetBlend(void *, s32);
void RenderState_SetLighting(void *, s32);
void RenderState_SetDepthTest(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetDepthWrite(void *, s32);
void *RenderState_Create(void);
void Camera_SetFov(void *, f32);
s32 Practice_IsBatting(void);
void Camera_SetChanged(void *, s32);
void Camera_SetClearsDepth(void *, s32);
void *GameRoot_GetWorldLayer(void);
void *Scene_Init(void *);
s32 *FileData_GetAddress(s32, s32);
void *Node_Init(void *);
void *Camera_Create(void *);
void Camera_SetLookAt(void *, Point_A1BA4 *, Point_A1BA4 *, Point_A1BA4 *);
void ModelNode_SetRenderState(void *, void *);
void CutIn_UnpackCurves(CutIn_A1BA4 *);
}
static inline Point_A1BA4 *SetPoint_A1BA4(Point_A1BA4 *point, f32 x, f32 y, f32 z) {
    point->x = x;
    point->y = y;
    point->z = z;
    point->w = 1.0f;
    return point;
}
static inline void SetShape_A1BA4(Node_A1BA4 *model, s32 file, s32 id) {
    ModelNode_SetModel(model, FileData_LoadModel((void *)file, (void *)id));
}
/* builds the scene of the cut-in: camera, light, models and curves; 0 if there is no memory */
extern "C" s32 CutIn_Build(CutIn_A1BA4 *self) {
    void *memory;
    s32 *models;
    s32 *curves;
    void *look;
    Point_A1BA4 eye, target, up;

    CutIn_FreeScene(self);
    memory = Memory_New(0x100);
    if (memory != 0) {
        memory = Scene_Init(memory);
    }
    self->scene = memory;
    if (self->scene == 0) {
        return 0;
    }
    Screen_AttachNode(self->scene, (s32)GameRoot_GetWorldLayer());
    memory = Memory_New(0x2C0);
    if (memory != 0) {
        memory = Camera_Create(memory);
    }
    self->camera = (Node_A1BA4 *)memory;
    if (self->camera == 0) {
        return 0;
    }
    Screen_AttachNode(self->camera, (s32)self->scene);
    Camera_SetLookAt(self->camera, SetPoint_A1BA4(&eye, 0.0f, 0.0f, 0.0f), SetPoint_A1BA4(&target, 0.0f, 0.0f, 1.0f), SetPoint_A1BA4(&up, 0.0f, 1.0f, 0.0f));
    Camera_SetClearsDepth(self->camera, 1);
    {
        Node_A1BA4 *camera = self->camera;
        camera->distance = 5.0f;
        Camera_SetChanged(camera, 1);
    }
    self->camera->x = 0.0f;
    self->camera->y = 3.0f;
    self->camera->z = 25.0f;
    if (Practice_IsBatting() != 0) {
        self->camera->z = 45.0f;
    }
    self->camera->sizeX = 0.0f;
    self->camera->sizeY = 0.0f;
    self->camera->sizeZ = 0.0f;
    Camera_SetFov(self->camera, 0.9621127f);
    memory = Memory_New(0x40);
    if (memory != 0) {
        memory = Node_Init(memory);
    }
    self->light = memory;
    if (self->light == 0) {
        return 0;
    }
    Screen_AttachNode(self->light, (s32)self->scene);

    self->frame = 0;
    self->wait = 0;
    switch (self->kind) {
    case 0x1:
        self->number = 1;
        break;
    case 0x2:
        self->number = 2;
        break;
    case 0x4:
        self->number = 3;
        break;
    case 0x8:
        self->number = 4;
        break;
    case 0x81:
        self->number = 5;
        break;
    case 0x11:
        self->number = 6;
        break;
    case 0x12:
        self->number = 7;
        break;
    case 0x14:
        self->number = 8;
        break;
    case 0x18:
        self->number = 9;
        break;
    case 0x22:
        self->number = 10;
        break;
    case 0x24:
        self->number = 11;
        break;
    case 0x28:
        self->number = 12;
        break;
    case 0x41:
        self->number = 13;
        break;
    case 0x42:
        self->number = 14;
        break;
    case 0x44:
        self->number = 15;
        break;
    case 0x48:
        self->number = 16;
        break;
    case 0x32:
        self->number = 17;
        break;
    case 0x34:
        self->number = 18;
        break;
    case 0x38:
        self->number = 19;
        break;
    case 0x51:
        self->number = 20;
        break;
    case 0x52:
        self->number = 21;
        break;
    case 0x54:
        self->number = 22;
        break;
    case 0x58:
        self->number = 23;
        break;
    case 0x62:
        self->number = 24;
        break;
    case 0x64:
        self->number = 25;
        break;
    case 0x68:
        self->number = 26;
        break;
    case 0x72:
        self->number = 27;
        break;
    case 0x74:
        self->number = 28;
        break;
    case 0x78:
        self->number = 29;
        break;
    case 0x90:
        self->number = 30;
        break;
    default:
        self->number = 1;
        break;
    }

    models = 0;
    curves = 0;
    if (self->set == 0) {
        self->modelFile = 0x67C;
        self->curveFile = 0x67D;
        self->sources = (u8 (*)[2])FileData_GetAddress(0x67C, 0x4001F8D0);
        models = FileData_GetAddress(self->modelFile, 0x4001F850);
        curves = FileData_GetAddress(self->curveFile, 0x40028780);
    } else if (self->set == 1) {
        self->modelFile = 0x67E;
        self->curveFile = 0x67F;
        self->sources = (u8 (*)[2])FileData_GetAddress(0x67E, 0x400185C0);
        models = FileData_GetAddress(self->modelFile, 0x40018540);
        curves = FileData_GetAddress(self->curveFile, 0x400125A0);
        self->camera->y = 0.0f;
        self->camera->z = 33.0f;
    }
    self->modelList = FileData_GetAddress(self->modelFile, models[self->sources[self->number][0]]);
    self->curveList = FileData_GetAddress(self->curveFile, curves[self->sources[self->number][1]]);
    for (s32 i = 0; i < 16; i++) {
        self->modelIds[i] = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        if (self->modelList[i] == 0) {
            break;
        }
        self->modelIds[i] = self->modelList[i];
    }

    look = RenderState_Create();
    RenderState_SetDepthWrite(look, 1);
    RenderState_SetDepthCompare(look, 1);
    RenderState_SetDepthTest(look, 1);
    RenderState_SetLighting(look, 0);
    RenderState_SetBlend(look, 1);
    RenderState_SetBlendMode(look, 0);
    for (s32 i = 0; i < 16; i++) {
        if (self->modelIds[i] == 0) {
            break;
        }
        memory = Memory_New(0x110);
        if (memory != 0) {
            memory = ModelNode_Init(memory);
        }
        self->models[i] = (Node_A1BA4 *)memory;
        if (self->models[i] != 0) {
            Screen_AttachNode(self->models[i], (s32)self->light);
            SetShape_A1BA4(self->models[i], self->modelFile, self->modelIds[i]);
            ModelNode_SetRenderState(self->models[i], look);
            ((Screen_A1BA4 *)self->models[i])->vf10(0);
        }
    }
    if (look != 0) {
        ((Screen_A1BA4 *)look)->vf08();
    }
    CutIn_UnpackCurves(self);
    return 1;
}
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
/* Frees the pieces, the light and the camera of the 3D title. */
extern "C" void CutIn_FreeScene(void *arg0) {
    VCallObj96324 **p = (VCallObj96324 **)arg0;
    u32 i;
    for (i = 0; i < 16; i++) {
        VCallObj96324 *q = p[0x26];
        if (q != 0) {
            if (q != 0) {
                if (q != 0) q->vf08(1);
                p[0x26] = 0;
            }
        }
        p++;
    }
    {
        VCallObj96324 *o = *(VCallObj96324 **)((u8 *)arg0 + 0x54);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)arg0 + 0x54) = 0;
        }
    }
    {
        VCallObj96324 *o = *(VCallObj96324 **)((u8 *)arg0 + 0x50);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)arg0 + 0x50) = 0;
        }
    }
    {
        VCallObj96324 *o = *(VCallObj96324 **)((u8 *)arg0 + 0x4C);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)arg0 + 0x4C) = 0;
        }
    }
}

#pragma cplusplus reset
#pragma cplusplus on
/* unpacks the curves: numbers in millionths, one after another; one above 999999999 repeats the number before it */
#pragma cplusplus on
#pragma opt_unroll_loops off
/* unpacks the curves: numbers in millionths, one after another; one above 999999999 repeats the number before it */
void CutIn_UnpackCurves(CutIn_A1BA4 *self) {
    s32 i;
    u32 channel;
    s32 repeated;
    s32 next;
    s32 *curve;
    s32 frame;
    for (i = 0; i < 16; i++) {
        if (self->curveList[i] != 0) {
            self->curves[i] = FileData_GetAddress(self->curveFile, self->curveList[i]);
        } else {
            self->curves[i] = 0;
            break;
        }
    }
    for (i = 0, repeated = 0; i < 16; i++) {
        curve = self->curves[i];
        if (curve != 0) {
            s32 length = curve[0];
            self->lengths[i] = length;
            for (channel = 0, next = 1; channel < 9; channel++) {
                s32 at = channel * 0x10 + i;
                for (frame = 0; frame < length; frame++) {
                    s32 value = curve[next];
                    s32 last = curve[next - 1];
                    if (value > 999999999) {
                        self->keys[at + (u32)frame * 0x90] = last / 1000000.0f;
                        repeated++;
                        if (repeated == value % 1000000000) {
                            repeated = 0;
                            next++;
                        }
                    } else {
                        self->keys[at + (u32)frame * 0x90] = value / 1000000.0f;
                        next++;
                    }
                }
            }
        } else {
            for (channel = 0; channel < 9; channel++) {
                s32 at = channel * 0x10 + i;
                for (frame = 0; frame < 165; frame++) {
                    self->keys[at + (u32)frame * 0x90] = 0.0f;
                }
            }
            break;
        }
    }
}
#pragma opt_unroll_loops reset
#pragma cplusplus reset
#pragma cplusplus reset

extern s32 FileLoader_RequestList(void *, const s32 *);
extern s32 FileLoader_AreLoaded(void *, const s32 *);
void CutIn_WaitForKind(u8 *arg0);
Vec3i stateBuild_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
/* Loads the two files of the 3D title. */
void CutIn_UpdateLoading(u8 *arg0) {
    s32 ok;
    switch (*(s32 *)(arg0 + 0x44)) {
    case 0:
        if (arg0[0x48] != 0) {
            ok = 1;
        } else {
            if (*(s32 *)(arg0 + 0x174B4) == 0) {
                *(const s32 **)(arg0 + 0x174A8) = filesA_A1BA4;
            } else {
                *(const s32 **)(arg0 + 0x174A8) = filesB_A1BA4;
            }
            if (FileLoader_RequestList(Engine_GetFiles(), *(const s32 **)(arg0 + 0x174A8)) != 0) {
                arg0[0x48] = 1;
                ok = 1;
            } else {
                ok = 0;
            }
        }
        if (ok != 0) {
            *(s32 *)(arg0 + 0x44) = 1;
        }
        break;
    case 1:
        if (arg0[0x48] != 0) {
            ok = FileLoader_AreLoaded(Engine_GetFiles(), *(const s32 **)(arg0 + 0x174A8));
        } else {
            ok = 0;
        }
        if (ok != 0) {
            *(s32 *)(arg0 + 0x44) = 2;
        }
        break;
    case 2:
        *(Vec3i *)(arg0 + 0x38) = stateBuild_A1BA4;
        *(s32 *)(arg0 + 0x44) = 0;
        break;
    }
}
extern void *memset(void *, int, u32);
extern void *lbl_1_data_AD80[];
#pragma cplusplus on
State_A1BA4 stateLoad_A1BA4 = { 0, -1, (s32)CutIn_UpdateLoading };
/* Prepares the empty 3D title. */
extern "C" void *CutIn_Create(CutIn_A1BA4 *self, s32 set) {
    s32 i;

    UpdateTask_Create(self);
    self->vt = ((u8 *)lbl_1_data_AD80);
    self->step = 0;
    self->loaded = 0;
    self->scene = 0;
    self->camera = 0;
    self->light = 0;
    self->kind = 0;
    self->number = 0;
    self->frame = 0;
    self->wait = 0;
    self->set = set;
    for (i = 0; i < 16; i++) {
        self->modelIds[i] = 0;
        self->models[i] = 0;
        self->lengths[i] = 0;
        self->curves[i] = 0;
    }
    memset(self->keys, 0, sizeof(self->keys));
    memset(self->curves, 0, sizeof(self->curves));
    self->state = stateLoad_A1BA4;
    self->step = 0;
    return self;
}
#pragma cplusplus reset

/* Destroys the 3D title. */
void* CutIn_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gCutIn[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

Vec3i stateIdle_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
/* Tells whether the 3D title has finished loading. */
int CutIn_IsLoaded(u8 *arg0) {
    return !__ptmf_cmpr(arg0 + 0x38, &stateIdle_A1BA4);
}

Vec3i statePlay_A1BA4 = { 0, -1, (s32)CutIn_Play };
/* Waits until a title is asked for and builds its scene. */
void CutIn_WaitForKind(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xD8) != 0) {
        if (CutIn_Build((struct CutIn_A1BA4 *)arg0) == 0) {
            CutIn_FreeScene(arg0);
        } else {
            *(Vec3i *)(arg0 + 0x38) = statePlay_A1BA4;
            *(s32 *)(arg0 + 0x44) = 0;
        }
    }
}
#pragma ppc_iro_level 1
#pragma cplusplus on
State_A1BA4 stateEmpty_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
State_A1BA4 stateSkipped_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
State_A1BA4 stateEnd_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
static inline void SetState_A1BA4(CutIn_A1BA4 *self, State_A1BA4 state) {
    self->state = state;
    self->step = 0;
}
/* plays the cut-in: places every model for this frame, waits on the stop frame, and ends */
extern "C" void CutIn_Play(CutIn_A1BA4 *self) {
    Node_A1BA4 *model;
    s32 i;
    s32 stop;

    if (self->number == 0) {
        CutIn_FreeScene(self);
        SetState_A1BA4(self, stateEmpty_A1BA4);
    } else if (self->frame < self->lengths[0]) {
        for (i = 0; i < 16; i++) {
            model = self->models[i];
            if (model != 0) {
                model->x = self->keys[(int)(i + self->frame * 0x90)];
                model->y = self->keys[(int)(i + self->frame * 0x90) + 0x10];
                model->z = self->keys[(int)(i + self->frame * 0x90) + 0x20];
                model->turnX = 3.1415927f * self->keys[(int)(i + self->frame * 0x90) + 0x30] / 180.0f;
                model->turnY = 3.1415927f * self->keys[(int)(i + self->frame * 0x90) + 0x40] / 180.0f;
                model->turnZ = 3.1415927f * self->keys[(int)(i + self->frame * 0x90) + 0x50] / 180.0f;
                model->sizeX = self->keys[(int)(i + self->frame * 0x90) + 0x60];
                model->sizeY = self->keys[(int)(i + self->frame * 0x90) + 0x70];
                model->sizeZ = self->keys[(int)(i + self->frame * 0x90) + 0x80];
                ((Screen_A1BA4 *)model)->vf10(1);
                Node3D_SetChanged(model, 1);
                ((Screen_A1BA4 *)model)->vf18();
            }
        }
        stop = 0;
        if (self->set == 0 && self->frame == stopFramesA_A1BA4[self->sources[self->number][1]]) {
            stop = 1;
        } else if (self->set == 1 && self->frame == stopFramesB_A1BA4[self->sources[self->number][1]]) {
            stop = 1;
        }
        if (stop != 0) {
            u32 limit = 60;
            if (self->kind & 0x40) {
                limit = 30;
            }
            if (self->wait < limit) {
                self->wait++;
                if (Match_IsPracticeMode() != 0 && self->wait > 30) {
                    CutIn_FreeScene(self);
                    self->kind = 0;
                    self->number = 0;
                    SetState_A1BA4(self, stateSkipped_A1BA4);
                }
            } else {
                self->frame++;
            }
        } else {
            self->frame++;
        }
    } else {
        CutIn_FreeScene(self);
        self->kind = 0;
        self->number = 0;
        SetState_A1BA4(self, stateEnd_A1BA4);
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset

#pragma cplusplus on

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_AD80[8] = {
    0, 0, (void *)CutIn_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)CutIn_Update,
    (void *)CutIn_Release, 0
};
