/* Functions from 0x00710038 to 0x007114D8 of ovl_main. */
#include "common.h"
static const f32 slideGoal[2] = { 1104.885f, 513.9f };
static const f32 slideStep = 0.368295f;


extern void Stadium_HideUnseenParts(void *);
extern s32 Memory_New(s32);
extern s32 Task_Start(s32, s32, s32);
extern void Stadium_Create(void *, s32);
extern void Stadium_Build();
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Node3D_SetChanged(void *, s32);
struct TextImage711110;
extern void *TextPicture_Destroy(struct TextImage711110 *, s32);
extern void Stadium_SetAtBatView(void *);
extern const f32 lbl_1_rodata_45EA0[4];
typedef struct { u8 pad0[0x53]; u8 unk53; } Entry710F20;
typedef struct {
    u8 pad0[0x1E0];
    f32 unk1E0[4];
    u8 pad1F0[0x5C4 - 0x1F0];
    s32 unk5C4;
    u8 pad5C8[0x6B4 - 0x5C8];
    Entry710F20 *unk6B4;
    u8 pad6B8[0x838 - 0x6B8];
    s32 *unk838;
    s32 unk83C;
} Obj710F20;
extern void PlayCamera_StartHomeRunTrot(void *);
extern void PlayCamera_UpdateHomeRunTrot(void *);
extern void Memory_DeleteArray(void *);
extern void Stadium_Release(void *);
extern u8 lbl_1_bss_25780[8];
extern void StadiumMesh_MarkInView(void *, s32);
extern void Stadium_MarkVisibleParts(void *, s32, s32);
extern void *FileData_GetAddress(s32, s32);
extern void *Memory_NewArray(s32);
extern void *memset(void *, int, u32);
extern void Memory_Free(void *);
typedef struct { u32 unk0; void *unk4; u8 unk8_0 : 1; u8 unk8_1 : 1; u8 unk8_rest : 6; } Unk713184;


#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);
#pragma dont_inline on

#pragma dont_inline reset


extern void *lbl_1_data_1674E8[];
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset


#pragma fp_contract off

#pragma fp_contract reset

extern void Stadium_RequestFiles(void *);
extern void Stadium_Build();


#pragma dont_inline on


#pragma dont_inline off


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void DeferredFree_Add(void *);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset


#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Camera_TestPlane(void *, void *);

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset


#pragma dont_inline off

#pragma dont_inline reset


#pragma dont_inline off

#pragma dont_inline reset

#pragma optimize_for_size reset


#pragma cplusplus on

#pragma dont_inline off


#pragma dont_inline reset

#pragma cplusplus reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
class VObj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(s32 a);
};
class VObjAC {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vAC(s32 a);
};
#endif
extern "C" void Stadium_HideUnseenParts(void *);
extern "C" void Stadium_Update(void *);

#pragma cplusplus reset

extern void LampGlare_Show(void *, s32);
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


extern void Stadium_HideUnseenParts(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
class VObj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(s32 a);
};
class VObjAC {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vAC(s32 a);
};
#endif
extern "C" void Stadium_HideUnseenParts(void *);


#pragma dont_inline on

#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline on


#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on


extern void Memory_DeleteArray(void *);
extern void Stadium_Release(void *);

#pragma cplusplus on
extern "C" void Stadium_Update(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus reset

#pragma dont_inline reset


extern void StadiumTree_Load(void *, s32, s32);


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

/* Creates Rogers Centre (Toronto) when that stadium is chosen. */
s32 RogersCentre_Open(s32 arg0, s32 arg1, s32 arg2) {
    extern void *lbl_1_data_167438[];
    f32 v[4] __attribute__((aligned(16)));
    s32 result = Memory_New(0x860);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_167438);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_167438) + 0x1C;
        *(s32 *)(result + 0x83C) = 0;
        *(s32 *)(result + 0x840) = -1;
        *(s32 *)(result + 0x844) = -1;
        *(s32 *)(result + 0x84C) = 2;
        *(s32 *)(result + 0x848) = -1;
        *(s32 *)(result + 0x850) = 2;
        v[0] = 0.0f;
        v[1] = 13.0f;
        v[2] = 5.0f;
        v[3] = 1.0f;
        *(f32 *)(result + 0x1E0) = v[0];
        *(f32 *)(result + 0x1E4) = v[1];
        *(f32 *)(result + 0x1E8) = v[2];
        *(f32 *)(result + 0x1EC) = v[3];
        *(u8 *)(result + 0x797) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Prepares Rogers Centre (Toronto) once its files are loaded and finds the two panels of its roof. */
void RogersCentre_Build(void *arg0) {
    s32 off;
    s32 i;
    Stadium_Build(arg0);
    if (*(s32 *)((u8 *)arg0 + 0x5C4) != 7) {
        for (i = 0, off = 0; i < **(s32 **)((u8 *)arg0 + 0x838); off += 0x54, i++) {
            s32 t = (*(u8 **)((u8 *)arg0 + 0x6B4) + off)[0x53];
            if (t > 0 && (u32)(t - 1) <= 1) {
                *(s32 *)((u8 *)arg0 + t * 4 + 0x840) = i;
            }
        }
    }
}

#pragma cplusplus on
/* Moves Rogers Centre (Toronto) one frame, and its roof while it is closing. */
extern "C" void RogersCentre_Update(void *arg0) {
    Stadium_Update(arg0);
    if (((s32 *)arg0)[0x83c / 4] == 4) {
        ((VObjAC *)arg0)->vAC(1);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct C_710204 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void vfA4(s32, s32, s32);
    virtual void vfA8();
    virtual void vfAC(s32);
    u8 pad4[0x5CC];
    u8 x5D0;
    u8 pad5D1[0x26B];
    s32 x840;
};
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);
extern "C" void RogersCentre_OpenRoof(u8 *, s32);
/* Gives Rogers Centre (Toronto) its light and its sky, and closes the roof when it rains. */
extern "C" void RogersCentre_SetTimeOfDay(C_710204 *self, s32 a, s32 b, u8 *d) {
    if (self->x5D0 == 0) {
        s32 done = 0;
        if (self->x840 == 0) {
            if (a == 0 || (a == 2 && d[0x16] == 0)) {
                RogersCentre_OpenRoof((u8 *)self, 0);
            } else {
                self->vfAC(0);
                done = 1;
            }
        } else if (self->x840 == 2) {
            if (a == 1 && d[0x16] != 0) {
                done = 1;
                self->vfAC(1);
            }
        } else if (self->x840 == 3 || self->x840 == 4) {
            done = 1;
        }
        if (done) {
            self->vfA4(a, b, (s32)d);
            self->vfA8();
        } else {
            Stadium_SetTimeOfDay(self, a, b, d);
        }
    }
}
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
/* Shows only what the camera sees of Rogers Centre (Toronto); the roof has its own rule. */
extern "C" void RogersCentre_HideUnseenParts(void *arg0) {
    s32 *p;
    s32 i;
    Stadium_HideUnseenParts(arg0);
    p = (s32 *)arg0;
    for (i = 0; i < 2; i++) {
        VObj *obj = (VObj *)((void **)((s32 *)arg0)[0x5F0 / 4])[p[0x844 / 4]];
        obj->vf10(1);
        p++;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* a news strip: two slides that move in and out */
struct Slide7103B4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    u8 pad4[0x48 - 4];
    f32 offset;
};
struct Strip7103B4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(s32);
    u8 pad4[0x5F0 - 4];
    Slide7103B4 **items;
    u8 pad5F4[0x69C - 0x5F4];
    void *sound;
    u8 pad6A0[0x794 - 0x6A0];
    u8 opened;
    u8 pad795[0x7D8 - 0x795];
    u8 flags[4];
    u8 pad7DC[0x83C - 0x7DC];
    s32 state;
    s32 frame;
    s32 slide[2];
    s32 slideState[2];
};
extern "C" void PlayCamera_LimitBehindHome(void);
extern "C" void PlayCamera_StartBaserunningView(void);
extern "C" void PlayCamera_StartHighView(void);
extern "C" void PlayCamera_StartHomeRunMode(void);
extern "C" void PlayCamera_StartInjuryView(void);
extern "C" void PlayCamera_StartTelevisionView(void);
extern "C" void PlayCamera_StartTurningView(void);
extern "C" void RfkStadium_Build(Obj710F20 *self);
extern "C" s32 RfkStadium_Destroy(s32 arg0, int arg1);
extern "C" void RfkStadium_HideUnseenParts(void *arg0);
extern "C" void RogersCentre_CloseRoof(u8 *arg0, s32 animate);
extern "C" s32 RogersCentre_Destroy(s32 arg0, int arg1);
extern "C" s32 RogersCentre_GetRoofFrame(void *arg0);
extern "C" void RogersCentre_SetRoofFrame(u8 *arg0, s32 frame);
extern "C" void Stadium_ChangeWind(void);
extern "C" void Stadium_CreateCrowd(void);
extern "C" void Stadium_CreateVideoBoard(void);
extern "C" void Stadium_RunStep(void);
extern "C" void Stadium_SetClosedRoofLights(void);
extern "C" void Stadium_SetFloodlightsByTime(void);
extern "C" void Stadium_SetLampGlowByTime(void);
extern "C" void Stadium_SetPieceDrawMode(void);
extern "C" void Stadium_SetShadowsByTime(void);
extern "C" void Stadium_TintBySky(void);
extern "C" void Stadium_UpdateScoreboard(void);
extern "C" void Stadium_WaitFiles(void);
extern "C" void fn_1_537C5C(void);
extern "C" void fn_1_6E5AC4(void);
extern "C" void fn_1_6E5ACC(void);
extern "C" void fn_1_6E5CE8(void);
extern "C" void fn_1_6E5CEC(void);
extern "C" void fn_1_6E82F4(void);
extern "C" void *fn_1_710914(void *arg0, s32 arg1);
extern "C" void *fn_1_711108(void *arg0, s32 arg1);
extern "C" void fn_1_713200(Unk713184 *arg0);
extern "C" void *fn_1_71327C(void *arg0, s32 arg1);
extern "C" void UpdateTask_TryCast(void);

/* Opens the roof of Rogers Centre (Toronto), at once or little by little. */
extern "C" void RogersCentre_OpenRoof(u8 *arg0, s32 animate) {
    Strip7103B4 *self = (Strip7103B4 *)arg0;
    if (self->state == 2) return;
    if (animate == 0) {
        Slide7103B4 *item;
        for (s32 i = 0; i < 2; i++) {
            item = self->items[self->slide[i]];
            item->offset = 0.0f;
            self->slideState[i] = 2;
            Node3D_SetChanged(item, 1);
            item->vf18();
        }
        self->state = 2;
    } else if (self->state == 1) {
        s32 done = 1;
        Slide7103B4 *item;
        for (s32 i = 0; i < 2; i++) {
            item = self->items[self->slide[i]];
            if (self->slideState[i] == 1) {
                item->offset -= slideStep;
                if (item->offset < 0.0f) {
                    item->offset = 0.0f;
                    self->slideState[i] = 2;
                }
                Node3D_SetChanged(item, 1);
                item->vf18();
                done = 0;
            }
        }
        if (done) self->state = 2;
    } else if (self->state == 3) {
        self->state = 1;
        self->slideState[0] = 1;
        self->slideState[1] = 1;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Closes the roof of Rogers Centre (Toronto), at once or little by little. */
extern "C" void RogersCentre_CloseRoof(u8 *arg0, s32 animate) {
    Strip7103B4 *self = (Strip7103B4 *)arg0;
    if (self->state == 3) return;
    if (animate == 0) {
        Slide7103B4 *item;
        for (s32 i = 0; i < 2; i++) {
            item = self->items[self->slide[i]];
            item->offset = slideGoal[i];
            self->slideState[i] = 3;
            Node3D_SetChanged(item, 1);
            item->vf18();
        }
        self->state = 3;
        self->opened = 1;
    } else if (self->state == 4) {
        s32 done = 1;
        Slide7103B4 *item;
        for (s32 i = 0; i < 2; i++) {
            item = self->items[self->slide[i]];
            if (self->slideState[i] == 4) {
                item->offset += slideStep;
                if (item->offset > slideGoal[i]) {
                    item->offset = slideGoal[i];
                    self->slideState[i] = 3;
                }
                Node3D_SetChanged(item, 1);
                item->vf18();
                done = 0;
            }
        }
        if (done) {
            self->state = 3;
            self->opened = 1;
        }
        self->frame++;
    } else if (self->state == 2) {
        self->slideState[0] = 4;
        self->slideState[1] = 4;
        self->state = 4;
        self->frame = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LampGlare_Show(void *, s32);
/* Puts the roof of Rogers Centre (Toronto) as it was at a given moment, for the replays. */
extern "C" void RogersCentre_SetRoofFrame(u8 *arg0, s32 frame) {
    Strip7103B4 *self = (Strip7103B4 *)arg0;
    if (frame == -1) {
        RogersCentre_OpenRoof(arg0, 0);
        return;
    }
    if (frame == -2) {
        self->vfAC(0);
    } else {
        self->frame = frame;
        self->state = 3;
        RogersCentre_OpenRoof(arg0, 0);
        self->state = 4;
        self->slideState[0] = 4;
        self->slideState[1] = 4;
        for (s32 n = 0; n < frame; n++) {
            for (s32 i = 0; i < 2; i++) {
                Slide7103B4 *item = self->items[self->slide[i]];
                if (self->slideState[i] == 4) {
                    item->offset += slideStep;
                    if (item->offset > slideGoal[i]) {
                        item->offset = slideGoal[i];
                        self->slideState[i] = 3;
                    }
                }
            }
        }
        Slide7103B4 *item;
        for (s32 i = 0; i < 2; i++) {
            item = self->items[self->slide[i]];
            Node3D_SetChanged(item, 1);
            item->vf18();
        }
    }
    self->flags[2] = 0;
    self->flags[0] = 1;
    self->flags[1] = 1;
    self->flags[3] = 1;
    LampGlare_Show(self->sound, 1);
}
#pragma cplusplus reset


/* Tells how far the roof of Rogers Centre (Toronto) has closed. */
s32 RogersCentre_GetRoofFrame(void *arg0) {
    s32 state = *(s32 *)((u8 *)arg0 + 0x83C);
    if (state == 2) {
        return -1;
    }
    if (state == 3) {
        return -2;
    }
    return *(s32 *)((u8 *)arg0 + 0x840);
}

/* Removes Rogers Centre (Toronto) from memory. */
s32 RogersCentre_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_710914(void *arg0, s32 arg1) {
    return (void *)RogersCentre_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}
#pragma dont_inline reset

void StadiumTree_Create(void*);
/* Sets up the search of visible pieces, still empty. */
void StadiumTree_Create(void* arg0) {
    *(s32*)((u8*)arg0 + 8) = 0;
}

/* Removes the search of visible pieces. */
void *StadiumTree_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void **p = (void **)arg0;
        void *a = p[2];
        if (a != 0) {
            if (a != 0) {
                Memory_DeleteArray(a);
                p[2] = 0;
            }
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Prepares the tree that tells which pieces of the stadium the camera may see. */
void StadiumTree_Load(void *self, s32 arg1, s32 arg2) {
    u32 *arg0 = (u32 *)self;
    u32 *src = (u32 *)arg2;
    arg0[3] = src[0];
    arg0[0] = (u32)FileData_GetAddress(arg1, src[2]);
    arg0[1] = (u32)FileData_GetAddress(arg1, src[3]);
    arg0[2] = (u32)Memory_NewArray(arg0[3]);
    memset((void *)arg0[2], -1, arg0[3]);
}

/* Marks which pieces of the stadium the camera may see and gives the marks. */
void *StadiumTree_FindVisible(u32 *arg0, s32 arg1) {
    memset((void *)arg0[2], -1, arg0[3]);
    if (lbl_1_bss_25780[0] != 0) {
        arg0[4] = arg1;
        StadiumMesh_MarkInView(arg0, 0);
    } else {
        Stadium_MarkVisibleParts(arg0, 0, arg1);
    }
    return (void *)arg0[2];
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
/* a tree of boxes: marks the entries of the leaves that the view touches */
typedef struct { f32 v[4]; } Box71091C __attribute__((aligned(16)));
typedef struct { f32 box[4]; u16 child[2]; u16 first[2]; s8 count[2]; u8 pad[2]; } Node71091C;
typedef struct { Node71091C *nodes; u16 *list; u8 *hit; u32 total; void *view; } Tree71091C;
void Stadium_MarkVisibleParts(void *, s32, s32);
static inline void setBox71091C(Box71091C *b, f32 x, f32 y, f32 z, f32 w) {
    b->v[0] = x;
    b->v[1] = y;
    b->v[2] = z;
    b->v[3] = w;
}
static inline void markLeaf71091C(Tree71091C *tree, Node71091C *node, s32 side) {
    s32 i;
    for (i = node->first[side]; i < node->first[side] + node->count[side]; i++) {
        tree->hit[tree->list[i]] = 1;
    }
}
/* Marks which parts of the stadium may be in view. */
void Stadium_MarkVisibleParts(void *self, s32 index, s32 view) {
    Tree71091C *tree = (Tree71091C *)self;
    Node71091C *node = &tree->nodes[index];
    Box71091C box;
    s32 hit;
    setBox71091C(&box, node->box[0], node->box[1], node->box[2], node->box[3]);
    hit = Camera_TestPlane((void *)view, &box);
    if (hit > 0) {
        if (node->child[1] != 0) {
            Stadium_MarkVisibleParts(self, node->child[1], view);
        } else {
            markLeaf71091C(tree, node, 1);
        }
    } else if (hit < 0) {
        if (node->child[0] != 0) {
            Stadium_MarkVisibleParts(self, node->child[0], view);
        } else {
            markLeaf71091C(tree, node, 0);
        }
    } else {
        if (node->child[1] != 0) {
            Stadium_MarkVisibleParts(self, node->child[1], view);
        } else {
            markLeaf71091C(tree, node, 1);
        }
        if (node->child[0] != 0) {
            Stadium_MarkVisibleParts(self, node->child[0], view);
        } else {
            markLeaf71091C(tree, node, 0);
        }
    }
}
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
/* Marks which groups of walls and floors of the stadium touch the camera's view. */
void StadiumMesh_MarkInView(void *self, s32 index) {
    Tree71091C *tree = (Tree71091C *)self;
    Node71091C *node = &tree->nodes[index];
    Box71091C box;
    s32 hit;
    setBox71091C(&box, node->box[0], node->box[1], node->box[2], node->box[3]);
    hit = Camera_TestPlane(tree->view, &box);
    if (hit > 0) {
        if (node->child[1] != 0) {
            StadiumMesh_MarkInView(self, node->child[1]);
        } else {
            markLeaf71091C(tree, node, 1);
        }
    } else if (hit < 0) {
        if (node->child[0] != 0) {
            StadiumMesh_MarkInView(self, node->child[0]);
        } else {
            markLeaf71091C(tree, node, 0);
        }
    } else {
        if (node->child[1] != 0) {
            StadiumMesh_MarkInView(self, node->child[1]);
        } else {
            markLeaf71091C(tree, node, 1);
        }
        if (node->child[0] != 0) {
            StadiumMesh_MarkInView(self, node->child[0]);
        } else {
            markLeaf71091C(tree, node, 0);
        }
    }
}
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Creates RFK Stadium (Washington) when that stadium is chosen. */
s32 RfkStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_1674E8);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_1674E8) + 0x1C;
        *(s32 *)(result + 0x83C) = -1;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
#pragma function_align 4
/* Prepares RFK Stadium (Washington) once its files are loaded and picks which trees to show by the date. */
void RfkStadium_Build(Obj710F20 *self) {
    f32 v[4] __attribute__((aligned(16)));
    const f32 *p = lbl_1_rodata_45EA0;
    s32 i;
    s32 target;
    s32 month;
    s32 day;

    Stadium_Build(self);
    if (self->unk5C4 != 7) {
        target = 2;
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            month = Season_GetMonth(Season_GetCalendar());
            day = Season_GetDayOfMonth(Season_GetCalendar());
            if (month == 3 && day >= 25) {
                target = 1;
            } else if (month == 4 && day <= 13) {
                target = 1;
            }
        }
        for (i = 0; i < *self->unk838; i++) {
            s32 id = self->unk6B4[i].unk53;
            if (id > 0 && id == target) {
                self->unk83C = i;
            }
        }
        v[0] = p[0];
        v[1] = p[1];
        v[2] = p[2];
        v[3] = p[3];
        self->unk1E0[0] = v[0];
        self->unk1E0[1] = v[1];
        self->unk1E0[2] = v[2];
        self->unk1E0[3] = v[3];
    }
}

#pragma cplusplus on
#pragma function_align reset
/* Shows only what the camera sees of RFK Stadium (Washington), without the trees of the other season. */
extern "C" void RfkStadium_HideUnseenParts(void *arg0) {
    s32 idx;
    Stadium_HideUnseenParts(arg0);
    idx = ((s32 *)arg0)[0x83C / 4];
    if (idx > 0) {
        VObj *obj = (VObj *)((void **)((s32 *)arg0)[0x5F0 / 4])[idx];
        obj->vf10(0);
    }
}
#pragma cplusplus reset
#pragma function_align 4

#pragma function_align reset
/* Removes RFK Stadium (Washington) from memory. */
s32 RfkStadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *fn_1_711108(void *arg0, s32 arg1) {
    return (void *)RfkStadium_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}

/* Sets up an empty picture in which text can be written. */
void TextPicture_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[0] = 0;
    p[2] = 0;
    p[1] = 0;
    p[4] = 0;
    p[3] = 0;
    p[6] = 0;
    p[5] = 0;
    p[7] = -1;
    p[8] = 5;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
    p[14] = 0;
    p[15] = 0;
}
/* a picture that text is drawn on (I8 or I4), and the blocks it owns */
typedef struct {
    void *vt;
    void *block;
    u8 isArray : 1;
    u8 isNew : 1;
} DeferredFree711110;
extern DeferredFree711110 *lbl_8031AAE0;
extern s32 lbl_8031AAE4;
extern s32 lbl_8031AAE8;
extern void *lbl_1_data_167598[];
extern void DeferredFree_Add(void *);
typedef struct TextImage711110 {
    u32 flags;
    u32 cellWidth;
    u32 cellHeight;
    u32 maxWidth;
    u32 maxHeight;
    u32 width;
    u32 height;
    s32 format;
    u32 style;
    u32 color;
    u32 size;
    void *texObj;
    u8 *pixels;
    void *tlutObj;
    u8 *texels;
    void *palette;
} TextImage711110;
static inline void freeLater711110(void *block) {
    if (block != 0) {
        DeferredFree711110 *pool = lbl_8031AAE0;
        if (pool != 0 && lbl_8031AAE8 < lbl_8031AAE4) {
            DeferredFree711110 *item = &pool[lbl_8031AAE8];
            if (item != 0) {
                item->block = block;
                item->isArray = 1;
                item->isNew = 1;
                item->vt = ((u8 *)lbl_1_data_167598);
            }
            lbl_8031AAE8++;
        }
    }
}
static inline void release711110(TextImage711110 *self) {
    if (self->texObj != 0) {
        if (self->texObj != 0) {
            Memory_DeleteArray(self->texObj);
            self->texObj = 0;
        }
        self->texObj = 0;
    }
    self->size = 0;
    if (self->pixels != 0) {
        freeLater711110(self->pixels);
        self->pixels = 0;
    }
    if (self->texels != 0) {
        freeLater711110(self->texels);
        self->texels = 0;
    }
    self->flags &= ~4;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
/* Removes a picture with text. */
void *TextPicture_Destroy(TextImage711110 *self, s32 arg1) {
    if (self != 0) {
        release711110(self);
        if (self->tlutObj != 0) {
            Memory_Free(self->tlutObj);
            self->tlutObj = 0;
        }
        if (self->palette != 0) {
            DeferredFree_Add(self->palette);
            self->palette = 0;
        }
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Tells the size of the letters a text picture is made from. */
void TextPicture_SetGlyphSize(u32 *arg0, s32 arg1, s32 arg2) {
    arg0[1] = arg1;
    arg0[2] = arg2;
    arg0[0] |= 1;
}

/* Chooses whether a text picture has 16 or 256 tones. */
void TextPicture_SetFormat(u32 *arg0, s32 arg1) {
    if ((u32)(arg1 - 0x13) <= 1) {
        arg0[7] = arg1;
        arg0[0] |= 2;
    }
}

/* Chooses how the text is laid: in a row or a column, smooth or not, spread or together. */
void TextPicture_SetStyle(void *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
        *(u32 *)((u8 *)arg0 + 0x20) &= ~2;
        break;
    case 2:
        *(u32 *)((u8 *)arg0 + 0x20) &= ~1;
        break;
    case 4:
        *(u32 *)((u8 *)arg0 + 0x20) &= ~8;
        break;
    case 8:
        *(u32 *)((u8 *)arg0 + 0x20) &= ~4;
        break;
    case 0x10:
        *(u32 *)((u8 *)arg0 + 0x20) &= ~0x20;
        break;
    case 0x20:
        *(u32 *)((u8 *)arg0 + 0x20) &= ~0x10;
        break;
    }
    *(u32 *)((u8 *)arg0 + 0x20) |= arg1;
}

#pragma dont_inline reset

void fn_1_7113E0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
}

/* Gives a text picture its size and its memory. */
s32 TextPicture_SetSize(void *arg0, u32 arg1, u32 arg2) {
    s32 TextPicture_AllocBuffers(struct TextImage711110 *, u32);
    s32 format = *(s32 *)((u8 *)arg0 + 0x1C);
    u32 size;

    *(u32 *)((u8 *)arg0 + 0x14) = arg1;
    *(u32 *)((u8 *)arg0 + 0x18) = arg2;
    switch (format) {
    case 0:
        size = arg1 * arg2 * 4;
        break;
    case 1:
        size = arg1 * arg2 * 3;
        break;
    case 2:
        size = arg1 * arg2 * 2;
        break;
    case 0x13:
        size = arg1 * arg2;
        break;
    case 0x14:
        size = arg1 * arg2 >> 1;
        break;
    default:
        size = 0;
        break;
    }
    if (!TextPicture_AllocBuffers((struct TextImage711110 *)arg0, size)) {
        return 0;
    }
    *(u32 *)arg0 |= 4;
    return 1;
}

extern s32 TextPicture_DrawTextIn256Tones(struct TextImage711110 *, s32, s32, s32, u16, u16 *);
extern s32 TextPicture_DrawTextIn16Tones(struct TextImage711110 *, s32, s32, s32, u16, u16 *);
/* Writes a text inside a rectangle of the picture. */
int TextPicture_DrawText(void *arg0, s32 x, s32 y, s32 right, u16 bottom, u16 *text) {
    switch (*(s32 *)((u8 *)arg0 + 0x1C)) {
    case 0x13:
        return TextPicture_DrawTextIn256Tones((struct TextImage711110 *)arg0, x, y, right, bottom, text);
    case 0x14:
        return TextPicture_DrawTextIn16Tones((struct TextImage711110 *)arg0, x, y, right, bottom, text);
    default:
        return 0;
    }
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma function_align 4
const f32 lbl_1_rodata_45EA0[4] = { 0.0f, 10.0f, 5.0f, 1.0f };

/* draws a line of text into an I8 picture */
s32 TextPicture_DrawTextIn256Tones(TextImage711110 *self, s32 x, s32 y, s32 right, u16 bottom, u16 *text);
#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma function_align 4
/* draws a line of text into an I4 picture, two pixels in a byte */
s32 TextPicture_DrawTextIn16Tones(TextImage711110 *self, s32 x, s32 y, s32 right, u16 bottom, u16 *text);
#pragma pop


#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma ppc_iro_level 1
/* Gets the memory of a text picture and clears it. */
s32 TextPicture_AllocBuffers(TextImage711110 *self, u32 size);
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset


void fn_1_713200(Unk713184 *arg0);

#pragma cplusplus on
extern "C" void *fn_1_71327C(void *arg0, s32 arg1);
#pragma cplusplus reset


void *lbl_1_data_167438[44] = {
    0, 0, (void *)RogersCentre_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_710914, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)RogersCentre_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)RogersCentre_HideUnseenParts, (void *)RogersCentre_Update, (void *)RogersCentre_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)RogersCentre_SetRoofFrame, (void *)RogersCentre_GetRoofFrame, (void *)Stadium_SetPieceDrawMode,
    (void *)Stadium_CreateVideoBoard, (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)RogersCentre_CloseRoof
};
void *lbl_1_data_1674E8[44] = {
    0, 0, (void *)RfkStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_711108, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)RfkStadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)RfkStadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
void *lbl_1_data_167598[4] = { 0, 0, (void *)fn_1_71327C, (void *)fn_1_713200 };
u8 lbl_1_bss_25780[8];
