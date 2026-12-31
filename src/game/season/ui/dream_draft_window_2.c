/* Functions from 0x005713B0 to 0x005718C8 of ovl_main. */
#include "common.h"
#pragma cplusplus on
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern s32 lbl_1_data_149FF0[];
struct Sub57191C { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); };
struct Obj57191C {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    char pad[0xE0]; Sub57191C *mE4; s32 mE8; Sub57191C *mEC; s32 mF0;
};
struct Obj571728 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(s32, s32, s32);
};
extern "C" void SeasonAnimatedPicture_StartAnimation(Obj57191C *);
extern "C" f32 TimedValue_GetProgress(u8 *);
#pragma cplusplus reset
extern void *lbl_1_data_14A008[];
void *SeasonAnimatedPicture_Init(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern void *SeasonAnimatedPicture_GetLayoutId(void *);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern f32 TimedValue_GetCurrentValue(void *);


extern void *SeasonAnimatedPicture_Destroy(void *, int);
extern void SeasonAnimatedPicture_BuildDefault(void *);
extern void *Picture_AddEmpty(void *);
extern void SeasonAnimatedPicture_UpdateIdle(void *);
extern void SeasonAnimatedPicture_Update(void *);
extern void Memory_Delete(void *);
void *Memory_New(u32);
#pragma cplusplus on
class Obj571478 {
public:
    virtual void vf08(f32, f32, f32);
};
#pragma cplusplus reset
#pragma cplusplus on
class Unk56093C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class Unk571Del {
public:
    virtual ~Unk571Del();
};
class Unk5715E8Del {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual ~Unk5715E8Del();
};
class Unk5715E0 {
public:
    void *vtbl;
    char pad[0xD8];
    Unk571Del *m_DC;
    Unk571Del *m_E0;
    Unk571Del *m_E4;
    Unk5715E8Del *m_E8;
    Unk571Del *m_EC;
};
extern "C" void Pane_Create(void);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
void SeasonLayout_GetPicturePosition(void *, void *, s32);


#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;


#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Load(void *, s32, s32);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset


void *Memory_New(u32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on


#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};
struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };
#define CUR (((T56E7FC *)self)->o[*(s32 *)(self + 0x2ba8)])

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

struct Vec56EBA4 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);

#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


void Pane_SetPos(void *, void *);


#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset
void Pane_SetPos(void *, void *);


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset


extern void *Node_AddChild(void *);


#pragma optimize_for_size on


#pragma cplusplus on
#pragma optimize_for_size off

#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size off
struct Vec570F48 { f32 x, y, z, w; } __attribute__((aligned(16)));
#define INIT570F48(v) (v).x = (v).y = (v).z = 0.0f; (v).w = 1.0f
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Screen_AttachNodeAt(void);
extern "C" void SeasonAnimatedPicture_Build(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" u8 TimedValue_Advance(u8 *arg0);
extern "C" int TimedValue_Destroy(int arg0, int arg1);
extern "C" void TimedValue_Start(u8 *arg0, f32 f1, f32 f2, f32 f3);
extern "C" void TimedValue_IsRunning(void);
extern "C" void TimedValue_StartTimer(Obj571478 *arg0, f32 arg1);
extern "C" void SeasonAnimatedPicture_PlaceSelectedArtwork(void);
extern "C" void SeasonAnimatedPicture_Draw(void);
extern "C" void SeasonAnimatedPicture_IsPlaying(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern const u8 lbl_1_rodata_3A028[8];
extern const s32 lbl_1_rodata_3A030[2];
extern const u8 lbl_1_rodata_3A038[8];
extern const u8 lbl_1_rodata_3A040[8];
extern const u8 lbl_1_rodata_3A048[8];
extern const u8 lbl_1_rodata_3A050[8];
extern const u8 lbl_1_rodata_3A058[8];
extern const u8 lbl_1_rodata_3A060[8];
extern const u8 lbl_1_rodata_3A068[8];
extern const u8 lbl_1_rodata_3A070[8];
extern const u8 lbl_1_rodata_3A078[8];
extern const u8 lbl_1_rodata_3A080[8];
extern const u8 lbl_1_rodata_3A088[8];
extern const u8 lbl_1_rodata_3A090[8];
extern const u8 lbl_1_rodata_3A098[8];
extern const u8 lbl_1_rodata_3A0A0[8];
extern const u8 lbl_1_rodata_3A0A8[8];
extern const u8 lbl_1_rodata_3A0B0[8];
extern const u8 lbl_1_rodata_3A0B8[8];
extern const u8 lbl_1_rodata_3A0C0[8];
extern const u8 lbl_1_rodata_3A0C8[8];
extern const u8 lbl_1_rodata_3A0D0[8];
extern const s32 lbl_1_rodata_3A0D8[2];
extern const u8 lbl_1_rodata_3A0E0[8];
extern const u8 lbl_1_rodata_3A0E8[8];
extern const u8 lbl_1_rodata_3A0F0[8];
extern const u8 lbl_1_rodata_3A0F8[8];
extern const u8 lbl_1_rodata_3A100[8];
extern const u8 lbl_1_rodata_3A108[8];
extern const u8 lbl_1_rodata_3A110[8];


#pragma cplusplus reset

extern void *lbl_1_data_149FD0[];


/* Prepares the timed display change. */
void TimedValue_Create(void **arg0)
{
  void **new_var;
  f32 f;
  arg0[0] = lbl_1_data_149FD0;
  ((f32 *) arg0)[1] = 0.0f;
  new_var = arg0;
  ((f32 *) arg0)[2] = 0.0f;
  ((f32 *) new_var)[3] = 0.0f;
  ((f32 *) new_var)[4] = 0.0f;
  ((u8 *) new_var)[0x14] = 0;
}

#pragma optimize_for_size reset
/* Cleans up the timed display change. */
int TimedValue_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Creates a timer for changing a displayed value. */
void *TimedValue_New(void) {
    void **p = (void **)Memory_New(0x18);
    if (p != NULL) {
        p[0] = lbl_1_data_149FD0;
        ((f32 *)p)[1] = 0.0f;
        ((f32 *)p)[2] = 0.0f;
        ((f32 *)p)[3] = 0.0f;
        ((f32 *)p)[4] = 0.0f;
        ((u8 *)p)[0x14] = 0;
    }
    return p;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void TimedValue_StartTimer(Obj571478 *arg0, f32 arg1) {
    arg0->vf08(0.0f, arg1, arg1);
}
#pragma cplusplus reset

/* Starts changing from the current value to the target. */
void TimedValue_Start(u8 *arg0, f32 f1, f32 f2, f32 f3) {
    *(f32 *)(arg0 + 4) = f1;
    *(f32 *)(arg0 + 8) = f2;
    *(f32 *)(arg0 + 0xC) = f3;
    arg0[0x14] = 1;
    *(f32 *)(arg0 + 0x10) = 0.0f;
}

/* Advances the timed change by one step. */
u8 TimedValue_Advance(u8 *arg0) {
    if (arg0[0x14] == 0) {
        return 0;
    }
    *(f32 *)(arg0 + 0x10) += 1.0f;
    if (*(f32 *)(arg0 + 0x10) >= *(f32 *)(arg0 + 0xC)) {
        arg0[0x14] = 0;
    }
    return arg0[0x14];
}

#pragma dont_inline on
#pragma fp_contract off
/* Finds the current value during a timed change. */
f32 TimedValue_GetCurrentValue(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 t;
    if (p[0x14] == 0) {
        return *(f32 *)(p + 8);
    }
    t = *(f32 *)(p + 0x10) / *(f32 *)(p + 0xC);
    if (t >= 1.0f) {
        return *(f32 *)(p + 8);
    }
    return *(f32 *)(p + 4) + t * (*(f32 *)(p + 8) - *(f32 *)(p + 4));
}
#pragma fp_contract reset

/* Finds how much of the change is complete. */
f32 TimedValue_GetProgress(u8 *arg0) {
    f32 v = *(f32 *)(arg0 + 0x10) / *(f32 *)(arg0 + 0xC);
    if (v >= 1.0f) {
        v = 1.0f;
    }
    return v;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Initializes the animated season picture and its visual references. */
void *SeasonAnimatedPicture_Init(void *arg0) {
    Pane_Create();
    *(void **)arg0 = ((u8 *)lbl_1_data_14A008);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC) = 0;
    *(s32 *)((u8 *)arg0 + 0xF0) = 0;
    *(s32 *)((u8 *)arg0 + 0xF4) = 0;
    *(u8 *)((u8 *)arg0 + 0xF8) = 0;
    return arg0;
}

#pragma cplusplus on
/* Destroys the animated season picture and the controls it owns. */
extern "C" void *SeasonAnimatedPicture_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((Unk5715E0 *)arg0)->vtbl = ((u8 *)lbl_1_data_14A008);
        if (((Unk5715E0 *)arg0)->m_DC != 0) {
            delete ((Unk5715E0 *)arg0)->m_DC;
            ((Unk5715E0 *)arg0)->m_DC = 0;
        }
        if (((Unk5715E0 *)arg0)->m_E0 != 0) {
            delete ((Unk5715E0 *)arg0)->m_E0;
            ((Unk5715E0 *)arg0)->m_E0 = 0;
        }
        if (((Unk5715E0 *)arg0)->m_E4 != 0) {
            delete ((Unk5715E0 *)arg0)->m_E4;
            ((Unk5715E0 *)arg0)->m_E4 = 0;
        }
        if (((Unk5715E0 *)arg0)->m_EC != 0) {
            delete ((Unk5715E0 *)arg0)->m_EC;
            ((Unk5715E0 *)arg0)->m_EC = 0;
        }
        if (((Unk5715E0 *)arg0)->m_E8 != 0) {
            delete ((Unk5715E0 *)arg0)->m_E8;
            ((Unk5715E0 *)arg0)->m_E8 = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SeasonAnimatedPicture_BuildDefault(void *arg0) {
    ((Obj571728 *)arg0)->v50(0, 0, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *Slide_Create(void *);
extern "C" void *Fader_Create(void *);
/* Builds the picture child and allocates its slide, fader and timer. */
extern "C" void SeasonAnimatedPicture_Build(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 buf[4] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    void *p = Memory_New(0x80);
    if (p != 0) {
        p = Slide_Create(p);
    }
    *(void **)(self + 0xE4) = p;
    p = Memory_New(0x58);
    if (p != 0) {
        p = Fader_Create(p);
    }
    *(void **)(self + 0xEC) = p;
    *(void **)(self + 0xE8) = TimedValue_New();
    *(void **)(self + 0xDC) = Node_AddChild(arg0);
    if (arg3 != 0) {
        SeasonLayout_GetPicturePosition(buf, (void *)arg1, arg3);
        Pane_SetPos(*(void **)(self + 0xDC), buf);
    }
    *(void **)(self + 0xE0) = Picture_AddEmpty(*(void **)(self + 0xDC));
    ((Unk56093C *)*(void **)(self + 0xE0))->vf10(0);
    if (arg2 != 0) {
        Picture_Load(*(void **)(self + 0xE0), arg1, arg2);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

void SeasonAnimatedPicture_PlaceSelectedArtwork(void) {
}

#pragma dont_inline on
/* Positions the image root and changes the child artwork. */
void SeasonAnimatedPicture_PlacePicture(void *self, s32 arg1, s32 arg2, s32 arg3) {
    u8 buf[16] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(buf, (void *)0xD49, arg3);
    Pane_SetPos(((void **)self)[0xDC / 4], buf);
    Picture_Load(((void **)self)[0xE0 / 4], arg1, arg2);
}
#pragma dont_inline reset

void *SeasonAnimatedPicture_GetLayoutId(void *self) {
    return (void *)0xD49;
}

#pragma cplusplus on

const u8 lbl_1_rodata_3A028[8] = { 0, 0, 0, 23, 44, 0, 0, 0 };
const s32 lbl_1_rodata_3A030[2] = { 1, 0 };
const u8 lbl_1_rodata_3A038[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A040[8] = { 0, 0, 0, 16, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A048[8] = { 0, 0, 0, 15, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A050[8] = { 0, 0, 0, 14, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A058[8] = { 0, 0, 0, 18, 3, 0, 0, 0 };
const u8 lbl_1_rodata_3A060[8] = { 0, 0, 0, 16, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A068[8] = { 0, 0, 0, 15, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A070[8] = { 0, 0, 0, 14, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A078[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A080[8] = { 0, 0, 0, 16, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A088[8] = { 0, 0, 0, 15, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A090[8] = { 0, 0, 0, 14, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A098[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A0A0[8] = { 0, 0, 0, 16, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A0A8[8] = { 0, 0, 0, 15, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A0B0[8] = { 0, 0, 0, 14, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A0B8[8] = { 0, 0, 0, 0, 11, 0, 0, 0 };
const u8 lbl_1_rodata_3A0C0[8] = { 0, 0, 0, 16, 16, 0, 0, 0 };
const u8 lbl_1_rodata_3A0C8[8] = { 0, 0, 0, 16, 16, 0, 0, 0 };
const u8 lbl_1_rodata_3A0D0[8] = { 0, 0, 0, 15, 16, 0, 0, 0 };
const s32 lbl_1_rodata_3A0D8[2] = { 1, 0 };
const u8 lbl_1_rodata_3A0E0[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A0E8[8] = { 0, 0, 0, 16, 16, 0, 0, 0 };
const u8 lbl_1_rodata_3A0F0[8] = { 0, 0, 0, 2, 31, 0, 0, 0 };
const u8 lbl_1_rodata_3A0F8[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A100[8] = { 0, 0, 0, 2, 23, 0, 0, 0 };
const u8 lbl_1_rodata_3A108[8] = { 0, 0, 0, 21, 39, 0, 0, 0 };
const u8 lbl_1_rodata_3A110[8] = { 0, 0, 0, 12, 18, 0, 0, 0 };
const u8 lbl_1_rodata_3A118[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A120[8] = { 0, 0, 0, 21, 39, 0, 0, 0 };
const u8 lbl_1_rodata_3A128[8] = { 0, 0, 0, 12, 18, 0, 0, 0 };
const u8 lbl_1_rodata_3A130[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const s32 lbl_1_rodata_3A138[2] = { 1, 0 };
const u8 lbl_1_rodata_3A140[8] = { 0, 0, 0, 18, 3, 0, 0, 0 };
const u8 lbl_1_rodata_3A148[8] = { 0, 0, 0, 2, 36, 0, 0, 0 };
const u8 lbl_1_rodata_3A150[8] = { 0, 0, 0, 2, 31, 0, 0, 0 };
const u8 lbl_1_rodata_3A158[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A160[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A168[8] = { 0, 0, 0, 18, 3, 0, 0, 0 };
const u8 lbl_1_rodata_3A170[8] = { 0, 0, 0, 2, 31, 0, 0, 0 };
const u8 lbl_1_rodata_3A178[8] = { 0, 0, 0, 2, 31, 0, 0, 0 };
const u8 lbl_1_rodata_3A180[8] = { 0, 0, 0, 12, 14, 0, 0, 0 };
const u8 lbl_1_rodata_3A188[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A190[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A198[8] = { 0, 0, 0, 16, 16, 0, 0, 0 };
const u8 lbl_1_rodata_3A1A0[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A1A8[8] = { 0, 0, 0, 16, 16, 0, 0, 0 };
const u8 lbl_1_rodata_3A1B0[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A1B8[8] = { 0, 0, 0, 16, 16, 0, 0, 0 };
const s32 lbl_1_rodata_3A1C0[2] = { 1, 0 };
const u8 lbl_1_rodata_3A1C8[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A1D0[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A1D8[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A1E0[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A1E8[8] = { 0, 0, 0, 16, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A1F0[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A1F8[8] = { 0, 0, 0, 15, 16, 0, 0, 0 };
const u8 lbl_1_rodata_3A200[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A208[8] = { 0, 0, 0, 1, 42, 0, 0, 0 };
const u8 lbl_1_rodata_3A210[8] = { 0, 0, 0, 2, 30, 0, 0, 0 };
const u8 lbl_1_rodata_3A218[8] = { 0, 0, 0, 12, 21, 0, 0, 0 };
const u8 lbl_1_rodata_3A220[8] = { 0, 0, 0, 0, 27, 0, 0, 0 };
const u8 lbl_1_rodata_3A228[8] = { 0, 0, 0, 1, 2, 0, 0, 0 };
const u8 lbl_1_rodata_3A230[8] = { 0, 0, 0, 2, 25, 0, 0, 0 };
const u8 lbl_1_rodata_3A238[8] = { 0, 0, 0, 2, 8, 0, 0, 0 };
const u8 lbl_1_rodata_3A240[8] = { 0, 0, 0, 2, 18, 0, 0, 0 };
const s32 lbl_1_rodata_3A248[2] = { 1, 0 };
const u8 lbl_1_rodata_3A250[8] = { 0, 0, 0, 3, 22, 0, 0, 0 };
const u8 lbl_1_rodata_3A258[8] = { 0, 0, 0, 2, 26, 0, 0, 0 };
const u8 lbl_1_rodata_3A260[8] = { 0, 0, 0, 2, 18, 0, 0, 0 };
const s32 lbl_1_rodata_3A268[2] = { 1, 0 };
const u8 lbl_1_rodata_3A270[8] = { 0, 0, 0, 15, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A278[8] = { 0, 0, 0, 2, 18, 0, 0, 0 };
const u8 lbl_1_rodata_3A280[8] = { 0, 0, 0, 2, 18, 0, 0, 0 };
const u8 lbl_1_rodata_3A288[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A290[8] = { 0, 0, 0, 2, 28, 0, 0, 0 };
const u8 lbl_1_rodata_3A298[8] = { 0, 0, 0, 9, 33, 0, 0, 0 };
const u8 lbl_1_rodata_3A2A0[8] = { 0, 0, 0, 12, 18, 0, 0, 0 };
const u8 lbl_1_rodata_3A2A8[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A2B0[8] = { 0, 0, 0, 9, 33, 0, 0, 0 };
const u8 lbl_1_rodata_3A2B8[8] = { 0, 0, 0, 12, 18, 0, 0, 0 };
const u8 lbl_1_rodata_3A2C0[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A2C8[8] = { 0, 0, 0, 1, 37, 0, 0, 0 };
const u8 lbl_1_rodata_3A2D0[8] = { 0, 0, 0, 19, 38, 0, 0, 0 };
const u8 lbl_1_rodata_3A2D8[8] = { 0, 0, 0, 20, 42, 0, 0, 0 };
const u8 lbl_1_rodata_3A2E0[8] = { 0, 0, 0, 21, 39, 0, 0, 0 };
const u8 lbl_1_rodata_3A2E8[8] = { 0, 0, 0, 1, 37, 0, 0, 0 };
const u8 lbl_1_rodata_3A2F0[8] = { 0, 0, 0, 0, 27, 0, 0, 0 };
const u8 lbl_1_rodata_3A2F8[8] = { 0, 0, 0, 12, 40, 0, 0, 0 };
const u8 lbl_1_rodata_3A300[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A308[8] = { 0, 0, 0, 18, 3, 0, 0, 0 };
const u8 lbl_1_rodata_3A310[8] = { 0, 0, 0, 2, 43, 0, 0, 0 };
const u8 lbl_1_rodata_3A318[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A320[8] = { 0, 0, 0, 2, 13, 0, 0, 0 };
const u8 lbl_1_rodata_3A328[8] = { 0, 0, 0, 2, 41, 0, 0, 0 };
const u8 lbl_1_rodata_3A330[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A338[8] = { 0, 0, 0, 14, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A340[8] = { 0, 0, 0, 2, 40, 0, 0, 0 };
const s32 lbl_1_rodata_3A348[2] = { 1, 0 };
const u8 lbl_1_rodata_3A350[8] = { 0, 0, 0, 22, 24, 0, 0, 0 };
const u8 lbl_1_rodata_3A358[8] = { 0, 0, 0, 16, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A360[8] = { 0, 0, 0, 13, 42, 0, 0, 0 };
const s32 lbl_1_rodata_3A368[2] = { 1, 0 };
const u8 lbl_1_rodata_3A370[8] = { 0, 0, 0, 14, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A378[8] = { 0, 0, 0, 2, 23, 0, 0, 0 };
const u8 lbl_1_rodata_3A380[8] = { 0, 0, 0, 21, 39, 0, 0, 0 };
const s32 lbl_1_rodata_3A388[2] = { 1, 0 };
const u8 lbl_1_rodata_3A390[8] = { 0, 0, 0, 0, 1, 0, 0, 0 };
const u8 lbl_1_rodata_3A398[8] = { 0, 0, 0, 15, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A3A0[8] = { 0, 0, 0, 12, 18, 0, 0, 0 };
const s32 lbl_1_rodata_3A3A8[2] = { 1, 0 };
const u8 lbl_1_rodata_3A3B0[8] = { 0, 0, 0, 16, 4, 0, 0, 0 };
const u8 lbl_1_rodata_3A3B8[8] = { 0, 0, 0, 1, 42, 0, 0, 0 };
const u8 lbl_1_rodata_3A3C0[8] = { 0, 0, 0, 2, 30, 0, 0, 0 };
const u8 lbl_1_rodata_3A3C8[8] = { 0, 0, 0, 12, 21, 0, 0, 0 };
void * lbl_1_data_149FD0[8] = {
    0, 0, (void *)TimedValue_Start, (void *)TimedValue_StartTimer, (void *)TimedValue_Advance, (void *)TimedValue_IsRunning,
    (void *)TimedValue_Destroy, 0
};
s32 lbl_1_data_149FF0[6] = { 0, 60, 0, 0, 64, 0 };
void *lbl_1_data_14A008[24] = {
    0, 0, (void *)SeasonAnimatedPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonAnimatedPicture_UpdateIdle,
    (void *)SeasonAnimatedPicture_Update, (void *)SeasonAnimatedPicture_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonAnimatedPicture_BuildDefault,
    (void *)SeasonAnimatedPicture_Build, (void *)SeasonAnimatedPicture_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
void *lbl_1_data_14A068[1] = { (void *)&lbl_1_rodata_3A028 };
void *lbl_1_data_14A06C[3] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A078[4] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A040,
    (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A088[4] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A048,
    (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A098[4] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A050,
    (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A0A8[4] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A058,
    (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A0B8[5] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A058,
    (void *)&lbl_1_rodata_3A060, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A0CC[5] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A058,
    (void *)&lbl_1_rodata_3A068, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A0E0[6] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A058,
    (void *)&lbl_1_rodata_3A070, (void *)&lbl_1_rodata_3A028, 0
};
void *lbl_1_data_14A0F8[4] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A078,
    (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A108[5] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A078,
    (void *)&lbl_1_rodata_3A080, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A11C[5] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A078,
    (void *)&lbl_1_rodata_3A088, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A130[5] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A078,
    (void *)&lbl_1_rodata_3A090, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A144[5] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A058,
    (void *)&lbl_1_rodata_3A098, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A158[6] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A058,
    (void *)&lbl_1_rodata_3A098, (void *)&lbl_1_rodata_3A0A0, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A170[6] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A058,
    (void *)&lbl_1_rodata_3A098, (void *)&lbl_1_rodata_3A0A8, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A188[6] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A058,
    (void *)&lbl_1_rodata_3A098, (void *)&lbl_1_rodata_3A0B0, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A1A0[4] = {
    (void *)&lbl_1_rodata_3A0B8, (void *)&lbl_1_rodata_3A0C0, (void *)&lbl_1_rodata_3A028, 0
};
void *lbl_1_data_14A1B0[2] = { (void *)&lbl_1_rodata_3A0C8, (void *)&lbl_1_rodata_3A028 };
void *lbl_1_data_14A1B8[2] = { (void *)&lbl_1_rodata_3A0D0, (void *)&lbl_1_rodata_3A028 };
void *lbl_1_data_14A1C0[4] = {
    (void *)&lbl_1_rodata_3A0D8, (void *)&lbl_1_rodata_3A0E0, (void *)&lbl_1_rodata_3A0E8,
    (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A1D0[6] = {
    (void *)&lbl_1_rodata_3A030, (void *)&lbl_1_rodata_3A038, (void *)&lbl_1_rodata_3A078,
    (void *)&lbl_1_rodata_3A090, (void *)&lbl_1_rodata_3A0F0, (void *)&lbl_1_rodata_3A028
};
void *lbl_1_data_14A1E8[6] = {
    (void *)&lbl_1_rodata_3A0F8, (void *)&lbl_1_rodata_3A100, (void *)&lbl_1_rodata_3A108,
    (void *)&lbl_1_rodata_3A110, (void *)&lbl_1_rodata_3A028, 0
};
