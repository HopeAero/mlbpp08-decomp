/* Functions from 0x006E0FF8 to 0x006F51B8 of ovl_main, found by decomp-toolkit. */
#pragma ipa file
#include "common.h"
#include "pair.h"

/* The camera code's constants (PlayCamera_LoadPaths on), in the original's order. */
/* the original's int to float bias constants sit among its literals (0x180, 0x198) */

extern void *lbl_1_data_165020[];

extern s32 lbl_1_data_1646C0[][6];
extern void Picture_Load(void *, s32, s32);
extern s32 Memory_New(s32);
extern void *StadiumView_Destroy(void *, s32);
#pragma cplusplus on
class C6EDA7C;
typedef void (C6EDA7C::*Pm6EDA7C)();
class C6EDA7C {
public:
    u8 pad0[8];
    Pm6EDA7C table[15];
    Pm6EDA7C cur;
    u8 padC8[0xD4 - 0xC8];
    s32 index;
};
#pragma cplusplus reset
#pragma cplusplus on
struct PtmfOwner;
typedef void (PtmfOwner::*PtmfFn)(void);
struct PtmfOwner {
    char pad[0xBC];
    PtmfFn fn;
};
#pragma cplusplus reset
extern struct { u8 pad[0x44]; s32 idx; } *gStadium;

#pragma push
#pragma optimization_level 1

#pragma pop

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

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma auto_inline off

#pragma auto_inline reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

static inline void fn_1_6E4C74_Set(u8 *arg0) {
    *(s32 *)(arg0 + 0x2954) = *(s32 *)(arg0 + 0x2940);
    *(s32 *)(arg0 + 0x2958) = *(s32 *)(arg0 + 0x2944);
    *(s32 *)(arg0 + 0x295C) = *(s32 *)(arg0 + 0x2948);
    *(s32 *)(arg0 + 0x2960) = *(s32 *)(arg0 + 0x294C);
    *(s32 *)(arg0 + 0x2964) = *(s32 *)(arg0 + 0x2950);
    *(s32 *)(arg0 + 0x2940) = 3;
    *(s32 *)(arg0 + 0x2944) = 2;
    *(s32 *)(arg0 + 0x2948) = 2;
    *(s32 *)(arg0 + 0x294C) = 3;
    *(s32 *)(arg0 + 0x2950) = 3;
}

static inline void fn_1_6E4C74_Show(u8 *arg0) {
    void Picture_Load(void *, s32, s32);
    s32 i;
    for (i = 1; i <= 5; i++) {
        Picture_Load(arg0 + 0x4910 + i * 0x100, 0x946, lbl_1_data_1646C0[i][*(s32 *)(arg0 + 0x293C + i * 4)]);
    }
}

#pragma dont_inline off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline reset

#pragma cplusplus on

/* one of the six panels that slide in: `offset` is where it is on its way */
class SlidePanel6E558C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    /* 0x04 */ u8 pad4[0x3C];
    /* 0x40 */ f32 offset;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void __destroy_new_array(s32, void *);
void *CrowdPiece_Destroy(void *arg0, s32 arg1);

/* delete[] of an array of CrowdPiece_Destroy-destructed objects */
static inline void fn_1_6E5E30_delete_array(void *array) {
    if (array != 0) {
        __destroy_new_array((s32)array, CrowdPiece_Destroy);
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset
extern "C" void Node_SetColor(void *, f32 *);

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset
#pragma cplusplus on
typedef struct Vec4_6EBFAC { f32 x, y, z, w; } Vec4_6EBFAC __attribute__((aligned(16)));
typedef struct Mtx34_6EBFAC { f32 m[3][4]; } Mtx34_6EBFAC;
typedef struct Mtx44_6EBFAC { f32 m[4][4]; } Mtx44_6EBFAC;
class Camera_6EBFAC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void update();
    u8 pad4[0x3C];
    Vec4_6EBFAC eye;        /* 0x040 */
    u8 pad50[0x10];
    Vec4_6EBFAC target;     /* 0x060 */
    u8 pad70[0x24];
    Mtx44_6EBFAC mtx94;     /* 0x094 */
    Mtx44_6EBFAC mtxD4;     /* 0x0D4 */
    Mtx44_6EBFAC mtx114;    /* 0x114 */
    Mtx34_6EBFAC mtx154;    /* 0x154 */
    Mtx34_6EBFAC mtx184;    /* 0x184 */
    u8 pad1B4[0x1C];
    f32 nearZ;              /* 0x1D0 */
    f32 farZ;               /* 0x1D4 */
};
struct Light_6EBFAC {
    u8 pad0[0x40];
    Vec4_6EBFAC direction;  /* 0x40, only the first kind */
};
typedef struct Rgb_6EBFAC { u8 r, g, b; } Rgb_6EBFAC;
/* The small scene a player is shown in: three layers with their cameras and lights, and its two colours. */
struct Stage_6EBFAC {
    void *vt;
    u8 pad4[0x290];
    void *layers[3];                /* 0x294 */
    Camera_6EBFAC *cameras[3];      /* 0x2A0 */
    Light_6EBFAC *ambients[3];      /* 0x2AC */
    Light_6EBFAC *colours[3];       /* 0x2B8 */
    u8 ownLayers;                   /* 0x2C4 */
    u8 ownCameras;                  /* 0x2C5 */
    s32 colour;                     /* 0x2C8 */
    Rgb_6EBFAC front[34];           /* 0x2CC */
    Rgb_6EBFAC back[34];            /* 0x332 */
    u8 pad398[8];
    u8 view[4];                     /* 0x3A0 */
};
extern "C" {
void *MatchLoad_Get(void);
void *Scene_Init(void *);
void *MatchLoad_GetLayer(void *, s32);
void Screen_AttachNode(void *, void *);
void *GameRoot_GetWorldLayer(void);
void *DirectionalLight_Init(void *);
void *AmbientLight_Init(void *);
void *Camera_Create(void *);
void *Scene_GetCamera(void *, s32);
void Camera_SetLookAt(void *, const Vec4_6EBFAC *, const Vec4_6EBFAC *, const Vec4_6EBFAC *);
void Camera_SetEye(void *, const Vec4_6EBFAC *);
void Camera_SetTarget(void *, const Vec4_6EBFAC *);
void Camera_SetFov(void *, f32);
void Camera_SetChanged(void *, s32);
void Camera_SetClearsDepth(void *, s32);
void Vec_Scale(Vec4_6EBFAC *, const Vec4_6EBFAC *, f32);
void fn_1_7557D8(void *, void *);
void StadiumView_SetShot(Stage_6EBFAC *, s32);
void StadiumView_SetLight(Stage_6EBFAC *, s32);
void Node_SetColor(void *, f32 *);
}
static inline Vec4_6EBFAC *setVec_6EBFAC(Vec4_6EBFAC *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}
static inline void copyVec_6EBFAC(Vec4_6EBFAC *to, const Vec4_6EBFAC &from) {
    to->x = from.x;
    to->y = from.y;
    to->z = from.z;
    to->w = from.w;
}
static inline Camera_6EBFAC *newCamera_6EBFAC(void) {
    void *camera = (void *)Memory_New(0x2C0);
    if (camera != 0) {
        camera = Camera_Create(camera);
    }
    return (Camera_6EBFAC *)camera;
}
/* Makes the layers that are missing, with their lights and cameras. */
extern "C" void StadiumView_CreateLayers(Stage_6EBFAC *self) {
    void *root = MatchLoad_Get();
    s32 kinds[3] = { 0, 1, 3 };
    s32 i;
    for (i = 0; i < 3; i++) {
        if (self->layers[i] == 0) {
            void *layer = (void *)Memory_New(0x100);
            if (layer != 0) {
                layer = Scene_Init(layer);
            }
            self->layers[i] = layer;
            if (root != 0) {
                Screen_AttachNode(self->layers[i], MatchLoad_GetLayer(root, kinds[i]));
            } else {
                Screen_AttachNode(self->layers[i], GameRoot_GetWorldLayer());
            }
            self->ownLayers = 1;
        }
        if (i == 2) {
            void *light = (void *)Memory_New(0x60);
            if (light != 0) {
                light = DirectionalLight_Init(light);
            }
            self->ambients[i] = (Light_6EBFAC *)light;
            Screen_AttachNode(self->ambients[i], self->layers[i]);
            Vec4_6EBFAC c;
            setVec_6EBFAC(&c, 0.3f, 0.3f, 0.3f, 1.0f);
            Node_SetColor(self->ambients[i], &c.x);
            Vec4_6EBFAC down;
            setVec_6EBFAC(&down, 0.0f, -1.0f, 0.0f, 1.0f);
            copyVec_6EBFAC(&self->ambients[i]->direction, down);
        }
        if (i == 2 || i == 1) {
            void *light = (void *)Memory_New(0x40);
            if (light != 0) {
                light = AmbientLight_Init(light);
            }
            self->colours[i] = (Light_6EBFAC *)light;
            Screen_AttachNode(self->colours[i], self->layers[i]);
            Vec4_6EBFAC c;
            setVec_6EBFAC(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            Node_SetColor(self->colours[i], &c.x);
        }
        Camera_6EBFAC *camera = (Camera_6EBFAC *)Scene_GetCamera(self->layers[i], 0);
        if (camera == 0) {
            if (i == 0) {
                camera = newCamera_6EBFAC();
                Screen_AttachNode(camera, self->layers[i]);
            } else {
                camera = newCamera_6EBFAC();
                Screen_AttachNode(camera, self->layers[i]);
                Vec4_6EBFAC eye;
                Vec4_6EBFAC at;
                Vec4_6EBFAC up;
                Camera_SetLookAt(camera, setVec_6EBFAC(&eye, 0.0f, 50.0f, -200.0f, 1.0f), setVec_6EBFAC(&at, 0.0f, 0.0f, 0.0f, 1.0f), setVec_6EBFAC(&up, 0.0f, 1.0f, 0.0f, 1.0f));
            }
            self->ownCameras = 1;
        }
        self->cameras[i] = camera;
        if (i == 0) {
            Camera_SetFov(camera, 0.38397247f);
            camera->nearZ = 1.0f;
            Camera_SetChanged(camera, 1);
            camera->farZ = 50.0f;
            Camera_SetChanged(camera, 1);
            Camera_SetClearsDepth(camera, 0);
            camera->update();
        } else {
            Vec4_6EBFAC at;
            setVec_6EBFAC(&at, 0.0f, 1.0f, 0.0f, 1.0f);
            Camera_SetTarget(camera, &at);
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 50.0f, -200.0f, 1.0f);
            Camera_SetEye(camera, &eye);
            Camera_SetFov(camera, 0.38397247f);
            camera->nearZ = 10.0f;
            Camera_SetChanged(camera, 1);
            camera->farZ = 11000.0f;
            Camera_SetChanged(camera, 1);
            Camera_SetClearsDepth(camera, 0);
        }
        Camera_SetChanged(camera, 0);
    }
    StadiumView_SetLight(self, 0);
    StadiumView_SetShot(self, 0);
    fn_1_7557D8(self->view, Scene_GetCamera(self->layers[2], 0));
}
#pragma cplusplus reset
#pragma cplusplus on
/* Points the camera of the last layer in one of twelve ways. */
extern "C" void StadiumView_SetShot(Stage_6EBFAC *self, s32 shot) {
    Camera_6EBFAC *camera = (Camera_6EBFAC *)Scene_GetCamera(self->layers[2], 0);
    switch (shot) {
    case 0:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, -2.86954f, 19.529f, 79.718f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 8.22243f, -1.42635f, -208.919f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.38397247f);
        Camera_SetChanged(camera, 1);
        break;
    case 1:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 2.86954f, 19.529f, 79.718f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, -8.22243f, -1.42635f, -208.919f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.38397247f);
        Camera_SetChanged(camera, 1);
        break;
    case 2:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, -67.5f, 25.5f, -638.0f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 12.0f, 7.0f, 21.0f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.08726647f);
        Camera_SetChanged(camera, 1);
        break;
    case 3:
        Camera_SetFov(camera, 0.277283f);
        Camera_SetChanged(camera, 1);
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, -0.0f, 390.0f, 510.0f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 0.0f, 0.0f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        break;
    case 4:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 21.9732f, 37.7134f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 35.02f, -251.39f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.648972f);
        Camera_SetChanged(camera, 1);
        break;
    case 5:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 114.753685f, 34.07157f, -78.57531f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 184.74706f, 0.20556f, -204.32664f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.45f);
        Camera_SetChanged(camera, 1);
        break;
    case 6:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 34.07157f, -262.0f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 0.20556f, -408.0f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.45f);
        Camera_SetChanged(camera, 1);
        break;
    case 7:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, -114.753685f, 34.07157f, -78.57531f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, -184.74706f, 0.20556f, -204.32664f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.45f);
        Camera_SetChanged(camera, 1);
        break;
    case 8:
        {
            Vec4_6EBFAC eye;
            Vec4_6EBFAC far;
            Vec_Scale(&eye, setVec_6EBFAC(&far, 0.0f, 0.32f, -3.67f, 1.0f), 51.39f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            Vec4_6EBFAC ahead;
            Vec_Scale(&target, setVec_6EBFAC(&ahead, 0.0f, 0.0f, 5.134f, 1.0f), 51.39f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.135f);
        Camera_SetChanged(camera, 1);
        break;
    case 10:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 21.9732f, 37.7134f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 35.02f, -251.39f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.648972f);
        Camera_SetChanged(camera, 1);
        break;
    case 11:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 7.36582f, 47.022f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 120.6926f, -219.29f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 1.22297f);
        Camera_SetChanged(camera, 1);
        break;
    case 9:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 449.9f, -850.1f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 91.548f, -311.414f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.698972f);
        Camera_SetChanged(camera, 1);
        break;
    }
    fn_1_7557D8(self->view, Scene_GetCamera(self->layers[2], 0));
}
#pragma cplusplus reset
#pragma cplusplus on
/* Gives the camera of the middle layer the matrices of the last one. */
extern "C" void Stadium_ShareCamera(void *arg0) {
    Stage_6EBFAC *self = (Stage_6EBFAC *)arg0;
    Camera_6EBFAC *camera = (Camera_6EBFAC *)Scene_GetCamera(self->layers[2], 0);
    Camera_SetChanged(camera, 1);
    camera->update();
    if (Scene_GetCamera(self->layers[1], 0) != 0) {
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtx154 = camera->mtx154;
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtx94 = camera->mtx94;
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtx184 = camera->mtx184;
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtxD4 = camera->mtxD4;
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtx114 = camera->mtx114;
        Camera_SetChanged(Scene_GetCamera(self->layers[1], 0), 0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Gives the stage one of its colours. */
extern "C" void StadiumView_SetLight(Stage_6EBFAC *self, s32 colour) {
    Vec4_6EBFAC c;
    Vec4_6EBFAC grey;
    c.x = c.y = c.z = c.w = 1.0f;
    self->colour = colour;
    c.x = self->back[colour].r / 255.0f;
    c.y = self->back[colour].g / 255.0f;
    c.z = self->back[colour].b / 255.0f;
    Node_SetColor(self->colours[1], &c.x);
    c.x = self->front[colour].r / 255.0f;
    c.y = self->front[colour].g / 255.0f;
    c.z = self->front[colour].b / 255.0f;
    Node_SetColor(self->colours[2], &c.x);
    setVec_6EBFAC(&grey, 0.3137255f, 0.3137255f, 0.3137255f, 1.0f);
    Node_SetColor(self->ambients[2], &grey.x);
}
#pragma cplusplus reset
#pragma cplusplus on
/* Chooses the colours: by kind and place, or one of seven for each kind. */
extern "C" void StadiumView_SetTimeOfDay(Stage_6EBFAC *self, s32 kind, s32 table, s32 row, s32 column) {
    if (table == 0) {
        switch (kind) {
        case 0:
            if (row < 5) {
                StadiumView_SetLight(self, 0);
            } else {
                s32 colour = row - 3;
                if (colour > 19) {
                    colour = 19;
                }
                StadiumView_SetLight(self, colour);
            }
            break;
        case 1:
            StadiumView_SetLight(self, 1);
            break;
        case 2:
            StadiumView_SetLight(self, 2);
            break;
        }
    } else {
        s32 colour = column + (row - 1) * 2;
        if (colour >= 7) {
            colour = 6;
        } else if (colour < 0) {
            colour = 0;
        }
        colour = colour + kind * 7 + 13;
        StadiumView_SetLight(self, colour);
    }
}
#pragma cplusplus reset

extern void PlayCamera_LimitBehindHome(void);
extern void PlayCamera_StartBaserunningView(void);
extern void PlayCamera_StartHighView(void);
extern void PlayCamera_StartHomeRunMode(void);
extern void PlayCamera_StartHomeRunTrot(void);
extern void PlayCamera_StartInjuryView(void);
extern void PlayCamera_StartTelevisionView(void);
extern void PlayCamera_StartTurningView(void);
extern void PlayCamera_UpdateHomeRunTrot(void);
void *lbl_1_data_165020[12] = {
    0, 0, (void *)StadiumView_Destroy, (void *)PlayCamera_StartInjuryView, (void *)PlayCamera_StartBaserunningView,
    (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView, (void *)PlayCamera_StartTurningView,
    (void *)PlayCamera_StartTelevisionView, (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome,
    (void *)PlayCamera_UpdateHomeRunTrot
};
