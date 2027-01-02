/* FaderNotes, Fader and FaderList. Code from 0x143C8 to 0x159D0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "engine/2d/picture_anim.h"
#include "game/screen.h"

/* Fader: 0x58 bytes. */
typedef struct Fader {
    u8 pad0[0x4];
    /* 04 */ s32 unk4;
    /* 08 */ f32 unk8;
    /* 0C */ f32 unkC;
    /* 10 */ f32 unk10;
    /* 0014 */ u8 unk14;
    /* 0015 */ u8 unk15;
    /* 16 */ u8 unk16;
    /* 0017 */ u8 pad17[0x1];
    /* 0018 */ u8 obj18[0x1C];
    /* 34 */ f32 unk34;
    /* 38 */ f32 unk38;
    /* 003C */ u8 obj3C[0x4];
    /* 0040 */ u8 pad40[0x18];
} Fader;
#pragma cplusplus on
struct V143C8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
#pragma cplusplus reset
typedef struct { s32 a; f32 b; } Pair14E3C;
#pragma cplusplus on
class D7A2CObj {
public:
    virtual void m0(); virtual void m1(); virtual void *vf10(); virtual void *vf14();
};
class Obj15660 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(f32 value);
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28();
    s32 unk4;
    f32 target;
    f32 progress;
    f32 step;
    u8 clearAtEnd;
    u8 unk15;
    u8 running;
    u8 unk17;
    u8 pieces[0x1C];
    f32 startOpacity;
    f32 endOpacity;
    u8 notes[0x1C];
};
#pragma cplusplus reset

extern s32 lbl_1_data_2020[];

extern void *lbl_1_data_1FC8[];
extern void *lbl_1_data_2008[];
extern void *lbl_1_data_1FF8[];
extern void *lbl_1_data_1F90[];
void *FaderList_Create(void *);
void *FaderList_InitEnd(void *);
void *FaderNotes_Create(void *);
void *FaderNotes_InitEnd(void *);
void fn_1_147E4(void *);
void FaderNotes_Clear(void *);
void FaderNotes_RemoveLast(void *);
void fn_1_14944(s32 *, void *);
void fn_1_14954(s32 *, void *);
int FaderNotes_HasMore(s32 *, s32 *);
extern void *lbl_1_data_1FBC[];
void *FaderNotes_DestroyLink(void *, int);
void FaderNotes_InitLink();
void FaderNotes_ClearEntry(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Prepares what makes a group of pieces of the screen appear or fade away little by little. */
extern "C" void *Fader_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_1F90);
    *(int *)((u8 *)&((Fader *)arg0)->unk4) = 0;
    ((Fader *)arg0)->unk14 = 0;
    ((Fader *)arg0)->unk15 = 0;
    ((Fader *)arg0)->unk16 = 0;
    FaderList_Create(((Fader *)arg0)->obj18);
    *(float *)((u8 *)&((Fader *)arg0)->unk34) = 0.0f;
    *(float *)((u8 *)&((Fader *)arg0)->unk38) = 0.0f;
    FaderNotes_Create(((Fader *)arg0)->obj3C);
    ((V143C8 *)arg0)->vf24();
    return arg0;
}
typedef struct FaderList {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x8];
    /* 0018 */ int unk18;
} FaderList;
#pragma cplusplus reset
/* Prepares the empty list of pieces that fade together. */
void *FaderList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_1FF8);
    FaderList_InitEnd((u8 *)&((FaderList *)arg0)->unk4);
    ((FaderList *)arg0)->unk18 = 0;
    return arg0;
}

void FaderList_InitLink(void *);
/* Prepares the end mark of the list of pieces that fade. */
void *FaderList_InitEnd(void *arg0) {
    FaderList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_2008);
    ((FaderList *)arg0)->unk8 = arg0;
    ((FaderList *)arg0)->unk4 = arg0;
    return arg0;
}

/* Prepares the bare link shared by the entries of the list of pieces that fade. */
void FaderList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_2020);
}

extern void *FaderList_DestroyLink(void *, int);
extern void fn_1_1453C(void *);
/* Frees the end mark of the list of pieces that fade. */
s32 FaderList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FaderList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) fn_1_1453C((void *)arg0);
    }
    return arg0;
}

void fn_1_1453C(void *arg0) { Memory_Delete(arg0); }

void FaderList_Clear(void *);
#pragma dont_inline on
/* Frees the list of pieces that fade. */
void *FaderList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_1FF8);
        FaderList_Clear(arg0);
        *(int *)((u8 *)&((FaderList *)arg0)->unk8) = 0;
        ((FaderList *)arg0)->unkC = 0;
        FaderList_DestroyEnd((s32)((u8 *)&((FaderList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void FaderList_RemoveLast(void *);
void fn_1_146AC(void *, void *);
void fn_1_1469C(void *, void *);
/* Empties the list of pieces that fade. */
void FaderList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((fn_1_146AC)(&end, arg0), (fn_1_1469C)(&begin, arg0), FaderList_HasMore(&begin, &end))
        FaderList_RemoveLast(arg0);
}

extern s32 lbl_1_data_1FE0[];
#pragma cplusplus on
/* Takes the last piece off the list of pieces that fade. */
extern "C" void FaderList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((FaderList *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (D6A40_Del *)node;
    }
    list[6]--;
}
#pragma cplusplus reset
void fn_1_146A4(int *, int);
void fn_1_1469C(void *arg0, void *arg1) { fn_1_146A4((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void fn_1_146A4(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void fn_1_146AC(void *arg0, void *arg1) { fn_1_146A4((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset
/* Tells whether there are pieces left when going through the list of pieces that fade. */
int FaderList_HasMore(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

typedef struct FaderNotes {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x8];
    /* 0018 */ int unk18;
} FaderNotes;
/* Prepares the empty list where a fade notes the opacity of each piece. */
void *FaderNotes_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_1FBC);
    FaderNotes_InitEnd((u8 *)&((FaderNotes *)arg0)->unk4);
    ((FaderNotes *)arg0)->unk18 = 0;
    return arg0;
}

/* Prepares the end mark of the list of noted opacities. */
void *FaderNotes_InitEnd(void *arg0) {
    FaderNotes_InitLink();
    *(void **)arg0 = ((unsigned int *)lbl_1_data_1FC8);
    FaderNotes_ClearEntry((u8 *)&((FaderNotes *)arg0)->unkC);
    ((FaderNotes *)arg0)->unk8 = arg0;
    ((FaderNotes *)arg0)->unk4 = arg0;
    return arg0;
}

/* Leaves a noted opacity empty. */
void FaderNotes_ClearEntry(void *arg0) { *(int *)arg0 = 0; *(float *)((u8 *)&((FaderNotes *)arg0)->unk4) = 0.0f; }

/* Prepares the bare link shared by the entries of the list of noted opacities. */
void FaderNotes_InitLink(void **arg0) {
    *arg0 = ((unsigned char *)lbl_1_data_1FE0);
}

/* Frees the end mark of the list of noted opacities. */
s32 FaderNotes_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FaderNotes_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) fn_1_147E4((void *)arg0);
    }
    return arg0;
}

void fn_1_147E4(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
/* Frees the list of noted opacities. */
void *FaderNotes_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_1FBC);
        FaderNotes_Clear(arg0);
        *(int *)((u8 *)&((FaderNotes *)arg0)->unk8) = 0;
        ((FaderNotes *)arg0)->unkC = 0;
        FaderNotes_DestroyEnd((s32)((u8 *)&((FaderNotes *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

/* Empties the list of noted opacities. */
void FaderNotes_Clear(void *arg0) {
    s32 begin;
    s32 end;
    while (fn_1_14954(&end, arg0), fn_1_14944(&begin, arg0), FaderNotes_HasMore(&begin, &end))
        FaderNotes_RemoveLast(arg0);
}

#pragma cplusplus on
/* Takes the last entry off the list of noted opacities. */
extern "C" void FaderNotes_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((FaderNotes *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (D6A40_Del *)node;
    }
    list[6]--;
}
#pragma cplusplus reset

void fn_1_1494C(int *, int);
#pragma dont_inline on
void fn_1_14944(s32 *arg0, void *arg1) { fn_1_1494C((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
void fn_1_1494C(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void fn_1_14954(s32 *arg0, void *arg1) { fn_1_1494C((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

/* Tells whether there are entries left when going through the noted opacities. */
int FaderNotes_HasMore(s32 *arg0, s32 *arg1) { return *arg0 != *arg1; }

void *FaderNotes_Destroy(void *, int);
void *FaderList_Destroy(void *, int);
#pragma cplusplus on
class Cls14978 { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); };
/* Puts away what makes a group of pieces appear or fade. */
extern "C" Cls14978 *Fader_Destroy(Cls14978 *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_1F90);
        arg0->v1c();
        FaderNotes_Destroy(((Fader *)arg0)->obj3C, -1);
        FaderList_Destroy(((Fader *)arg0)->obj18, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts to take a group of pieces to a given opacity in some frames. */
extern "C" void Fader_StartTo(void *arg0, f32 arg1, u32 arg2) {
    struct Obj {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual int vf28() = 0;
    };
    if (((Obj *)arg0)->vf28() == 0) {
        ((Fader *)arg0)->unk16 = 1;
        ((Fader *)arg0)->unk8 = arg1;
        ((Fader *)arg0)->unkC = 0.0f;
        ((Fader *)arg0)->unk4 = 0;
        ((Fader *)arg0)->unk10 = 1.0f / arg2;
    }
}
#pragma cplusplus reset
/* Whether the group of pieces is still appearing or fading. */
u8 Fader_IsRunning(void *arg0) { return ((Fader *)arg0)->unk16; }

void FaderList_CopyPlace(s32 *arg0, s32 *arg1);
void Fader_NoteOpacities(void *arg0, void *arg1);
void Fader_ApplyOpacity(void *arg0, void *arg1, f32 value);
void *FaderList_GoNext(void **arg0);
#pragma cplusplus on
extern "C" void *FaderList_GetEntry(void *arg0);
/* Starts to take a group of pieces from one opacity to another, keeping the differences between them. */
extern "C" void Fader_StartBetween(Obj15660 *arg0, u32 arg1, f32 arg2, f32 arg3) {
    int it;
    int end;
    int begin;
    int end2;
    if (arg0->vf28() == 0) {
        ((Fader *)arg0)->unk34 = arg2;
        ((Fader *)arg0)->unk38 = arg3;
        arg0->running = 1;
        ((Fader *)arg0)->unkC = 0.0f;
        ((Fader *)arg0)->unk4 = 1;
        ((Fader *)arg0)->unk10 = 1.0f / arg1;
        for (fn_1_1469C(&it, arg0->pieces); fn_1_146AC(&end, arg0->pieces), FaderList_HasMore(&it, &end); FaderList_GoNext((void **)&it)) {
            Fader_NoteOpacities(arg0, *(void **)FaderList_GetEntry(&it));
        }
        for (fn_1_1469C(&begin, arg0->pieces), FaderList_CopyPlace((s32 *)&it, (s32 *)&begin); fn_1_146AC(&end2, arg0->pieces), FaderList_HasMore(&it, &end2); FaderList_GoNext((void **)&it)) {
            if (*(void **)FaderList_GetEntry(&it) != 0) {
                Fader_ApplyOpacity(arg0, *(void **)FaderList_GetEntry(&it), arg2);
            }
        }
    }
}
#pragma cplusplus reset

void *FaderList_InitEnd(void *);
void *FaderList_Create(void *);
#pragma cplusplus on
/* Gives the piece at the present place of the list of pieces that fade. */
extern "C" void *FaderList_GetEntry(void *arg0) {
    return (*(D7A2CObj **)arg0)->vf14();
}
/* Goes on to the next piece of the list of pieces that fade. */
extern "C" void *FaderList_GoNext(void **arg0) {
    *arg0 = (*(D7A2CObj **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

/* Copies the present place of the list of pieces that fade. */
void FaderList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

unsigned int Node_IsVisible(void *);
typedef struct Pair14D58 { u32 unk0; u32 unk4; } Pair14D58;
void FaderNotes_Add(void *arg0, const Pair14D58 *arg1);
void *Node_GetChild(void *, int);
int Node_CountChildren(void *);
/* Notes the opacity of a piece and of all that hangs from it before a fade, if it is not full. */
void Fader_NoteOpacities(void *arg0, void *arg1) {
    int i;
    Pair14D58 s;
    if (Node_IsVisible(arg1)) {
        if (Node_GetAlpha(arg1) < 1.0f) {
            FaderNotes_ClearEntry(&s);
            s.unk0 = (u32)arg1;
            *(f32 *)&s.unk4 = Node_GetAlpha(arg1);
            FaderNotes_Add(((Fader *)arg0)->obj3C, &s);
        }
        for (i = 0; i < Node_CountChildren(arg1); i++) {
            Fader_NoteOpacities(arg0, Node_GetChild(arg1, i));
        }
    }
}

/* Whether a piece of the screen is shown. */
unsigned int Node_IsVisible(void *arg0) { return (*(unsigned char *)((char *)arg0 + 0x24) >> 6) & 1; }

void *FaderNotes_CreateEntry(void *, const Pair14D58);
void FaderNotes_CopyEntry(void *, void *);
void FaderNotes_InitLink();
void FaderList_AddEntry(void *, const Pair14D58 *);
/* Adds the opacity of a piece to the list of noted opacities. */
void FaderNotes_Add(void *arg0, const Pair14D58 *arg1) {
    void *value;
    value = (void *)Memory_NewInHeap(0x14, 1);
    if (value != 0) {
        value = FaderNotes_CreateEntry(value, *arg1);
    }
    *(void **)((char *)value + 4) = ((FaderNotes *)arg0)->unk8;
    *(void **)((char *)value + 8) = (u8 *)&((FaderNotes *)arg0)->unk4;
    *(void **)((char *)((FaderNotes *)arg0)->unk8 + 8) = value;
    ((FaderNotes *)arg0)->unk8 = value;
    *(unsigned int *)((u8 *)&((FaderNotes *)arg0)->unk18) += 1;
}

/* Creates one entry of the list of noted opacities. */
void *FaderNotes_CreateEntry(void *arg0, const Pair14D58 arg1) {
    FaderNotes_InitLink();
    *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_1FC8);
    FaderNotes_CopyEntry((u8 *)&((FaderNotes *)arg0)->unkC, (void *)&arg1);
    ((FaderNotes *)arg0)->unk8 = arg0;
    ((FaderNotes *)arg0)->unk4 = arg0;
    return arg0;
}

/* Copies a noted opacity: which piece and how much. */
void FaderNotes_CopyEntry(void *__restrict arg0, void *__restrict arg1) {
    Pair14E3C *self = (Pair14E3C *)arg0;
    self->a = ((Pair14E3C *)arg1)->a;
    self->b = ((Pair14E3C *)arg1)->b;
}

#pragma cplusplus on
/* Gives all the pieces of the group an opacity at once. */
extern "C" void Fader_SetOpacity(float arg0, u8 *arg1) {
    int it;
    int end;
    for (fn_1_1469C(&it, arg1 + 0x18); fn_1_146AC(&end, arg1 + 0x18), FaderList_HasMore(&it, &end); FaderList_GoNext((void **)&it)) {
        Node_SetAlphaTree(*(void **)FaderList_GetEntry(&it), arg0);
        *(float *)((u8 *)FaderList_GetEntry(&it) + 4) = arg0;
    }
}
#pragma cplusplus reset
/* Adds a piece of the screen to the group. */
void Fader_Add(void *arg0, s32 arg1) {
    struct { s32 p; f32 v; } s;
    if (arg1 != 0) {
        s.p = arg1;
        s.v = Node_GetAlpha((void *)arg1);
        FaderList_AddEntry(((Fader *)arg0)->obj18, (const Pair14D58 *)&s);
    }
}

void *FaderList_CreateEntry(void *arg0, const Pair14D58 arg1);
/* Puts a piece at the end of the list of pieces that fade. */
void FaderList_AddEntry(void *arg0, const Pair14D58 *arg1) {
    void *value;
    value = (void *)Memory_NewInHeap(0x14, 1);
    if (value != 0) {
        value = FaderList_CreateEntry(value, *arg1);
    }
    *(void **)((char *)value + 4) = ((FaderList *)arg0)->unk8;
    *(void **)((char *)value + 8) = (u8 *)&((FaderList *)arg0)->unk4;
    *(void **)((char *)((FaderList *)arg0)->unk8 + 8) = value;
    ((FaderList *)arg0)->unk8 = value;
    *(unsigned int *)((u8 *)&((FaderList *)arg0)->unk18) += 1;
}

/* Creates one entry of the list of pieces that fade. */
void *FaderList_CreateEntry(void *arg0, const Pair14D58 arg1) {
    FaderList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_2008);
    *(Pair14D58 *)((u8 *)&((FaderList *)arg0)->unkC) = arg1;
    ((FaderList *)arg0)->unk8 = arg0;
    ((FaderList *)arg0)->unk4 = arg0;
    return arg0;
}

int Fader_UpdateTo(void *arg0);
int Fader_UpdateBetween(void *arg0);
/* One frame of the appearing or fading; tells when it ends. */
int Fader_Update(Fader *self) {
    int result = 0;
    switch (self->unk4) {
    case 0:
        result = Fader_UpdateTo(self);
        break;
    case 1:
        result = Fader_UpdateBetween(self);
        break;
    }
    return result;
}

f32 Math_Mix(f32 *arg0, f32 *arg1, f32 *arg2);
float Math_Clamp(float a, float b, float c);
int fn_1_15218(void *arg0);
int FaderList_IsEmpty(void *p);
#pragma cplusplus on
/* One frame of a fade towards one opacity. */
extern "C" int Fader_UpdateTo(void *arg0) {
    Obj15660 *obj = (Obj15660 *)arg0;
    int it;
    int end;
    if (obj->vf28() == 0) return 1;
    if (FaderList_IsEmpty(obj->pieces)) return 1;
    obj->progress += obj->step;
    if (1.0f < obj->progress) obj->progress = 1.0f;
    for (fn_1_1469C(&it, obj->pieces); fn_1_146AC(&end, obj->pieces), FaderList_HasMore(&it, &end); FaderList_GoNext((void **)&it)) {
        if (*(void **)FaderList_GetEntry(&it) != 0) {
            f32 value = Math_Clamp(0.0f, Math_Mix((f32 *)((u8 *)FaderList_GetEntry(&it) + 4), &obj->target, &obj->progress), 1.0f);
            Node_SetAlphaTree(*(void **)FaderList_GetEntry(&it), value);
        }
    }
    if (1.0f <= obj->progress) {
        if (fn_1_15218(obj)) {
            obj->vf20();
        } else {
            obj->running = 0;
            if (obj->clearAtEnd) {
                FaderList_Clear(obj->pieces);
            }
        }
        obj->vf14(obj->target);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

int fn_1_15218(void *arg0) {
    return *((unsigned char *)arg0 + 0x15);
}

float Math_GetSmaller(float, float);
float Math_GetLarger(float, float);
/* Keeps a number between two limits. */
float Math_Clamp(float a, float b, float c) {
    float value = a;
    float result = Math_GetSmaller(c, b);
    return Math_GetLarger(result, value);
}

/* Gets the smaller of two numbers. */
float Math_GetSmaller(float a, float b) {
    return a < b ? a : b;
}

/* Gets the larger of two numbers. */
float Math_GetLarger(float a, float b) {
    return a > b ? a : b;
}

int fn_1_152A0(void *p);
/* Tells whether no piece is left in the list of pieces that fade. */
int FaderList_IsEmpty(void *p) {
    return !fn_1_152A0(p);
}

 int fn_1_152A0(void *p) { return *(int *)((char *)p + 0x18); }

#pragma cplusplus on
/* One frame of a fade between two opacities. */
extern "C" int Fader_UpdateBetween(void *arg0) {
    int done;
    f32 value;
    int it;
    int end;
    Obj15660 *obj = (Obj15660 *)arg0;
    if (obj->vf28() == 0) return 1;
    done = 0;
    if (FaderList_IsEmpty(obj->pieces)) return 1;
    obj->progress += obj->step;
    if (1.0f <= obj->progress) {
        obj->progress = 1.0f;
        done = 1;
    }
    if (done) {
        value = obj->endOpacity;
    } else {
        if (obj->endOpacity > obj->startOpacity) {
            value = obj->progress * (obj->endOpacity - obj->startOpacity);
        } else {
            f32 drop = obj->progress * (obj->startOpacity - obj->endOpacity);
            value = 1.0f - drop;
        }
        if (value > 1.0f) value = 1.0f;
        if (value < 0.0f) value = 0.0f;
    }
    for (fn_1_1469C(&it, obj->pieces); fn_1_146AC(&end, obj->pieces), FaderList_HasMore(&it, &end); FaderList_GoNext((void **)&it)) {
        if (*(void **)FaderList_GetEntry(&it) != 0) {
            Fader_ApplyOpacity(obj, *(void **)FaderList_GetEntry(&it), value);
        }
    }
    if (done) {
        FaderList_Clear(obj->pieces);
        FaderNotes_Clear(obj->notes);
        obj->running = 0;
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

void FaderNotes_ClearPlace(s32 *);
void FaderNotes_CopyPlace(s32 *, s32 *);
void fn_1_14944(s32 *, void *);
void fn_1_14954(s32 *, void *);
int FaderNotes_HasMore(s32 *, s32 *);
void *FaderNotes_GetEntry(void *);
void FaderNotes_GoNext(s32 *, s32 *, int);
#pragma dont_inline on
/* Finds the opacity a piece had before the fade. */
u32 *Fader_FindNoted(s32 arg0, u32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    FaderNotes_ClearPlace(&it);
    for (fn_1_14944(&begin, (void *)((s32)((Fader *)arg0)->obj3C)), FaderNotes_CopyPlace(&it, &begin);
         fn_1_14954(&end, (void *)(arg0 + 0x3c)), FaderNotes_HasMore(&it, &end);
         FaderNotes_GoNext(&next, &it, 0)) /* it++ */
    {
        u32 *p = FaderNotes_GetEntry(&it);
        if (*p == arg1) return p;
    }
    return 0;
}
#pragma dont_inline reset

/* Starts going through the noted opacities with no place yet. */
void FaderNotes_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Copies the present place of the list of noted opacities. */
void FaderNotes_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Gives the noted opacity at the present place of the list. */
extern "C" void *FaderNotes_GetEntry(void *arg0) {
    return (*(D7A2CObj **)arg0)->vf14();
}
#pragma cplusplus reset

void FaderNotes_KeepPlace(s32 *arg0, s32 *arg1);
#pragma cplusplus on
/* Goes on to the next noted opacity, giving back the place it was at. */
extern "C" void FaderNotes_GoNext(s32 *arg0, s32 *arg1, int arg2) {
    FaderNotes_KeepPlace(arg0, arg1);
    *(void **)arg1 = (*(D7A2CObj **)arg1)->vf10();
}
#pragma cplusplus reset

/* Keeps the present place of the noted opacities before going on. */
void FaderNotes_KeepPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma dont_inline on
void *Node_GetChild(void *, int);
int Node_CountChildren(void *);
/* Gives an opacity to a piece and to all that hangs from it, in proportion to what each one had. */
void Fader_ApplyOpacity(void *arg0, void *arg1, f32 value) {
    int i;
    u32 *entry;
    f32 scale;
    f32 result;
    if (Node_IsVisible(arg1)) {
        entry = Fader_FindNoted((s32)arg0, (u32)arg1);
        if (entry) scale = *(f32 *)(entry + 1);
        else scale = 1.0f;
        result = value * scale;
        if (result < 0.0f) result = 0.0f;
        if (result > 1.0f) result = 1.0f;
        Node_SetAlpha(arg1, result);
        for (i = 0; i < Node_CountChildren(arg1); i++) {
            Fader_ApplyOpacity(arg0, Node_GetChild(arg1, i), value);
        }
    }
}
#pragma dont_inline reset

#pragma cplusplus on
/* Stops the fade and gives the pieces back the opacity they had. */
extern "C" void Fader_Cancel(Obj15660 *arg0) {
    int it;
    int end;
    if (arg0->vf28()) {
        for (fn_1_1469C(&it, arg0->pieces); fn_1_146AC(&end, arg0->pieces), FaderList_HasMore(&it, &end); FaderList_GoNext((void **)&it)) {
            if (*(void **)FaderList_GetEntry(&it) != 0) {
                void *p = FaderList_GetEntry(&it);
                Node_SetAlphaTree(*(void **)FaderList_GetEntry(&it), *(float *)((u8 *)p + 4));
            }
        }
        arg0->running = 0;
        if (arg0->clearAtEnd) {
            FaderList_Clear(arg0->pieces);
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline on
/* Stops the fade and empties the group. */
void Fader_Clear(void *arg0) {
    ((Fader *)arg0)->unk16 = 0;
    FaderList_Clear(((Fader *)arg0)->obj18);
}
typedef struct Node {
    /* 0000 */ u8 pad0[0x20];
    /* 0020 */ void *unk20;
} Node;
#pragma dont_inline reset
/* Gets one of the pieces that hang from a piece of the screen. */
void *Node_GetChild(void *arg0, int n) {
    void *p = ((Node *)arg0)->unk20;
    while (n > 0 && p != 0) {
        p = M2C_FIELD(p, void **, 0x18);
        n--;
    }
    return p;
}

#pragma push
#pragma optimize_for_size on
/* Counts the pieces that hang from a piece of the screen. */
int Node_CountChildren(void *arg0) {
    void *p = ((Node *)arg0)->unk20;
    int n = 0;
    while (p != 0) {
        p = M2C_FIELD(p, void **, 0x18);
        n++;
    }
    return n;
}
#pragma pop
int fn_1_15784(int* arg0) { return arg0[1]; }

s32 fn_1_1578C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *fn_1_15794(void *arg0) {
    return (char *)arg0 + 0xC;
}

int fn_1_1579C(int* arg0) { return arg0[1]; }

s32 fn_1_157A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *fn_1_157AC(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Frees the bare link of the list of noted opacities. */
void *FaderNotes_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Frees the bare link of the list of pieces that fade. */
void *FaderList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_2038[];
#pragma cplusplus on
struct V15834 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *a);
};
/* Creates a picture that moves by itself and hangs it from another part of the screen. */
extern "C" void *AnimPicture_CreateIn(void *arg0, s32 arg1) {
    void *obj = (void *)Memory_NewInHeap(0x1F0, 1);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_2038);
        Picture_Create((char *)obj + 0xE0);
        M2C_FIELD(obj, s32 *, 0x1E0) = 0;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, (void *)arg1);
        ((V15834 *)obj)->vf3C(arg0);
    }
    return obj;
}
#pragma cplusplus reset

typedef struct AnimPicture {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ u8 objE0[0x100];
    /* 01E0 */ s32 unk1E0;
} AnimPicture;
/* Frees a picture that moves by itself. */
void *AnimPicture_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((AnimPicture *)arg0)->objE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes a moving picture start to play, repeating. */
void AnimPicture_Start(s32 arg0, void *arg1) {
    intptr_t PictureAnim_New(void *);
    Screen_AttachNode((void *)((s32)((AnimPicture *)arg0)->objE0), (void *)arg0);
    Pane_SetRoot((void *)(arg0 + OFFSET_OF(AnimPicture, objE0)), 0);
    ((AnimPicture *)arg0)->unk1E0 = PictureAnim_New(arg1);
    PictureAnim_SetPicture((void *)(((AnimPicture *)arg0)->unk1E0), (void *)(arg0 + OFFSET_OF(AnimPicture, objE0)));
    PictureAnim_SetLoop((void *)(((AnimPicture *)arg0)->unk1E0), 1);
    PictureAnim_SetPlaying((void *)(((AnimPicture *)arg0)->unk1E0), 1);
}

void fn_1_159B8(void *arg0, s32 file, s32 offset) {
    void PictureAnim_Load(s32);
    PictureAnim_Load(M2C_FIELD(arg0, s32 *, 0x1E0));
}

s32 fn_1_159C0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1E0);
}

void *fn_1_159C8(void *arg0) {
    return (char *)arg0 + 0xE0;
}
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);

/* Gets a number in between two others. */
f32 Math_Mix(f32 *arg0, f32 *arg1, f32 *arg2);

#pragma dont_inline off
#pragma dont_inline reset

#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on

#pragma function_align 4
#pragma function_align reset

#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y; } V162E8 __attribute__((aligned(16)));
#define F(o) (*(f32 *)(tbl + (o)))
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_strength_reduction off
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

void *lbl_1_data_1F90[11] = {
    0, 0, (void *)Fader_Destroy, (void *)Fader_StartTo, (void *)Fader_StartBetween, (void *)Fader_SetOpacity,
    (void *)Fader_Add, (void *)Fader_Update, (void *)Fader_Cancel, (void *)Fader_Clear, (void *)Fader_IsRunning
};
void *lbl_1_data_1FBC[3] = { 0, 0, (void *)FaderNotes_Destroy };
void *lbl_1_data_1FC8[6] = {
    0, 0, (void *)FaderNotes_DestroyEnd, (void *)fn_1_15784, (void *)fn_1_1578C, (void *)fn_1_15794
};
#pragma explicit_zero_data on
s32 lbl_1_data_1FE0[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_1FF8[4] = { 0, 0, (void *)FaderList_Destroy, 0 };
void *lbl_1_data_2008[6] = {
    0, 0, (void *)FaderList_DestroyEnd, (void *)fn_1_1579C, (void *)fn_1_157A4, (void *)fn_1_157AC
};
#pragma explicit_zero_data on
s32 lbl_1_data_2020[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_2038[16] = {
    0, 0, (void *)AnimPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)AnimPicture_Start
};

