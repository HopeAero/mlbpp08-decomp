/* Functions from 0x002316B8 to 0x00232828 of ovl_main. */
#include "common.h"
#pragma cplusplus on
class VNode232598 {
public:
    virtual void vf08();
    virtual s32 query(void *, void **);
};
#pragma cplusplus reset

#pragma cplusplus on
class VObj231058 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct VObj231348 {
    virtual ~VObj231348();
};
#pragma cplusplus reset


extern s32 SlideGroup_IsOver(void *);
extern s32 *SlidePieces_GetEntry(void *);
typedef struct {
    void *unk0;
    u8 pad04[0x2C];
    s32 unk30;
    u8 pad34[0x0C];
    f32 unk40[4];
    s32 unk50;
    s32 unk54;
    u16 unk58;
    u16 unk5A;
    u8 pad5C[0x18];
    u8 unk74;
} S2322EC;
extern void SlideGroup_MovePiece();
extern void Pane_AddPosXY(void *, f32, f32);
extern void SlideGroup_MoveClipFrames(void *, s32, s32);
extern void Pane_SetPos(void *, f32 *);
extern void SlidePieces_MoveNext(void *, void *, s32);
void SlidePieces_Clear(void *);
void SlidePieces_ClearPlace(s32 *);
void SlidePieces_SetPlace(s32 *, s32 *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);


f32 Pane_GetX(void *);
extern void *lbl_1_data_60550[];
extern void *lbl_1_data_60528[];
void *ClippedParts_CreateEnd(void *);
void *ClippedParts_DestroyEnd(void *, int);
extern void Math_ClearVec4(void *);
extern void NumberText_ClearBox(void *);
extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
void *ClippedParts_Create(void *);
#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);
extern "C" int Memory_NewInHeap(s32, s32);

extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus reset

extern void Memory_Delete(void*);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus reset

#pragma opt_propagation off


#pragma opt_propagation reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

int Memory_NewInHeap(s32, s32);
#pragma dont_inline on

#pragma dont_inline reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma cplusplus on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on


#pragma optimize_for_size reset

#pragma optimize_for_size reset


#pragma cplusplus on
#pragma pool_data off
#pragma pool_data on
#pragma cplusplus reset


#pragma cplusplus on
#pragma pool_data off
#pragma pool_data on
#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma fp_contract off
#pragma fp_contract reset

#pragma cplusplus on
#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

extern void Memory_Delete(void *);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Math_SetVec4(void *, f32, f32, f32);
#pragma cplusplus reset


void SlideGroup_Clear(void *self);

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


void SlideGroup_Clear(void *self);
#pragma cplusplus on

#pragma cplusplus on
extern "C" void SlideGroup_Clear(void *self);
#pragma cplusplus reset


#pragma cplusplus reset

#pragma cplusplus reset


extern unsigned char lbl_1_data_604F8[24];
void SlidePieces_InitLink(void *);

#pragma dont_inline on
/* Base step of a link of that list. */
void SlidePieces_InitLink(void *arg0);
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

void SlidePieces_Clear(void *);
void fn_1_2313DC(void *, void *);
void fn_1_2313CC(void *, void *);
int SlidePieces_AreDifferent(void *, void *);
/* Empties the list of a group of sliding pieces. */
void SlidePieces_Clear(void *arg0);


void fn_1_2313CC(void *arg0, void *arg1);


#pragma dont_inline on
void fn_1_2313DC(void *arg0, void *arg1);
#pragma dont_inline reset
/* Tells whether two places of that list are not the same. */
int SlidePieces_AreDifferent(void *arg0, void *arg1);

extern void SlideGroup_Clear(void *);

#pragma dont_inline on
#pragma dont_inline reset

/* Empties a place of that list. */
void SlidePieces_ClearPlace(s32 *arg0);

/* Copies a place of that list. */
void SlidePieces_SetPlace(s32 *arg0, s32 *arg1);

#pragma cplusplus on
/* Gives the piece at a place of that list. */
extern "C" s32 *SlidePieces_GetEntry(void *arg0);

/* Goes to the next place of that list and gives the one before. */
extern "C" void SlidePieces_MoveNext(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset


extern s32 SlideGroup_HasPiece();
extern void SlideGroup_AddClippedParts(void *, s32, s32);
extern void SlideGroup_AddWithBox(void *, void *, void *);
extern void SlideGroup_InitPiece(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void SlideGroup_FindClippedParts(void *);
extern void *Pane_GetPos(void *);

struct Unk231790;
extern void SlideGroup_CopyBox(struct Unk231790 *, struct Unk231790 *);
extern void *SlideGroup_CreatePiece(void *);
extern void SlidePieces_Add(void *, void *);
extern s32 SlideGroup_HasPiece();
/* Adds a piece to the group with the rectangle it is given. */
void SlideGroup_AddWithBox(void *arg0, void *arg1, void *arg2);

extern const f32 lbl_1_rodata_1B7E0;
extern void *Math_SetVec4(void *, f32, f32, f32);
extern struct Unk231790 *Math_SetIntRect(void *, s32, s32, s32, s32);
extern void ClippedParts_Clear(void *);
/* Leaves an entry of the group empty. */
void SlideGroup_InitPiece(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 v1[4] __attribute__((aligned(16)));
    s32 v2[4] __attribute__((aligned(16)));
    f32 v3[4] __attribute__((aligned(16)));

    *(s32 *)(p + 0x0) = 0;
    Math_CopyVec4_F118(p + 0x10, Math_SetVec4(v1, 0.0f, 0.0f, 0.0f));
    SlideGroup_CopyBox((struct Unk231790 *)(p + 0x20), Math_SetIntRect(v2, 0, 0, 0, 0));
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x54) = 0;
    *(s32 *)(p + 0x50) = 0;
    Math_CopyVec4_F118(p + 0x40, Math_SetVec4(v3, 0.0f, 0.0f, 0.0f));
    *(s16 *)(p + 0x58) = 0;
    *(s16 *)(p + 0x5A) = 0;
    ClippedParts_Clear(p + 0x5C);
    *(u8 *)(p + 0x74) = 0;
}

typedef struct Unk231790 {
    s32 unk0[4];
} Unk231790;

/* Copies a rectangle. */
void SlideGroup_CopyBox(Unk231790 *__restrict arg0, Unk231790 *__restrict arg1) {
    arg0->unk0[0] = arg1->unk0[0];
    arg0->unk0[1] = arg1->unk0[1];
    arg0->unk0[2] = arg1->unk0[2];
    arg0->unk0[3] = arg1->unk0[3];
}

void ClippedParts_Clear(void *);
void ClippedParts_RemoveLast(void *);
void fn_1_231920(void *, void *);
void fn_1_231910(void *, void *);
/* Empties the list of clipped parts of a sliding piece. */
void ClippedParts_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((fn_1_231920)(&end, arg0), (fn_1_231910)(&begin, arg0), ClippedParts_AreDifferent(&begin, &end))
        ClippedParts_RemoveLast(arg0);
}

#pragma cplusplus on
/* Takes the last link out of the list of clipped parts. */
extern "C" void ClippedParts_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj231348 *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

extern void *ClippedParts_DestroyLink(void*, int);
extern void fn_1_2318F0(void*);
/* Frees the end mark of the list of clipped parts. */
void* ClippedParts_DestroyEnd(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        ClippedParts_DestroyLink(arg0, 0);
        if (arg1 > 0) fn_1_2318F0(arg0);
    }
    return arg0;
}

extern void Memory_Delete(void *);
void fn_1_2318F0(void *arg0) { Memory_Delete(arg0); }

/* Tells whether two places of the list of clipped parts are not the same. */
int ClippedParts_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

void fn_1_231918(int *, int);
void fn_1_231910(void *arg0, void *arg1) { fn_1_231918((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void fn_1_231918(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void fn_1_231920(void *arg0, void *arg1) { fn_1_231918((int *)arg0, (int)((char *)arg1 + 4)); }

/* Prepares the memory of an entry of the group. */
void *SlideGroup_CreatePiece(void *arg0) {
    Math_ClearVec4((char *)arg0 + 0x10);
    NumberText_ClearBox((char *)arg0 + 0x20);
    Math_ClearVec4((char *)arg0 + 0x40);
    ClippedParts_Create((char *)arg0 + 0x5c);
    return arg0;
}

/* Prepares the empty list of clipped parts of a sliding piece. */
void *ClippedParts_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_60528);
    ClippedParts_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

#pragma dont_inline reset

extern void *lbl_1_data_60538[];
void *ClippedParts_CreateEnd(void *);
void ClippedParts_InitLink(void *);
/* Makes the end mark of the list of clipped parts point at itself. */
void *ClippedParts_CreateEnd(void *arg0) {
    ClippedParts_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_60538);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma dont_inline on
/* Base step of a link of the list of clipped parts. */
void ClippedParts_InitLink(void *arg0) {
    *(void **)arg0 = lbl_1_data_60550;
}

/* Puts away the list of clipped parts of a sliding piece. */
void *ClippedParts_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_60528);
        ClippedParts_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        ClippedParts_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void SlidePieces_Add(void *, void *);
void *SlidePieces_CreateLink(void *, void *);
/* Adds a piece at the end of that list. */
void SlidePieces_Add(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SlidePieces_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

/* Prepares a link of that list with its piece. */
void *SlidePieces_CreateLink(void *arg0, void *arg1) {
    SlidePieces_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)lbl_1_data_604F8;
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
#pragma dont_inline on
/* Adds a piece to the group as if it filled the whole screen. */
void SlideGroup_AddFullScreen(void *arg0, void *arg1) {
    s32 buf[4];
    NumberText_ClearBox(buf);
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = Layout_GetWidth();
    buf[3] = Layout_GetHeight();
    SlideGroup_AddWithBox(arg0, arg1, buf);
}

extern void Vec_Subtract(f32 *, void *, void *);
void *SlideGroup_DestroyPiece(void *, s32);
#pragma push
#pragma inline_depth(0)
/* Puts every piece back in its place and empties the group. */
void SlideGroup_Reset(void *arg0) {
    s32 self = (s32)arg0;
    f32 delta[4] __attribute__((aligned(16)));
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    SlidePieces_ClearPlace(&it);
    for (fn_1_2313CC(&begin, (void *)(self + 4)), SlidePieces_SetPlace(&it, &begin);
         fn_1_2313DC(&end, (void *)(self + 4)), SlidePieces_AreDifferent(&it, &end);
         SlidePieces_MoveNext(&next, &it, 0)) {
        S2322EC *p = *(S2322EC **)SlidePieces_GetEntry(&it);
        if (p->unk0 != 0) {
            if (p->unk74 != 0) {
                Vec_Subtract(delta, Pane_GetPos(p->unk0), (f32 *)((u8 *)p + 0x10));
                SlideGroup_MoveClipFrames(p, (s32)-delta[0], (s32)-delta[1]);
            }
            Pane_SetPos(p->unk0, (f32 *)((u8 *)p + 0x10));
        }
        if (p != 0) {
            SlideGroup_DestroyPiece(p, 1);
        }
    }
    SlidePieces_Clear((void *)(self + 4));
}
#pragma pop

#pragma dont_inline reset
/* Frees an entry of the group. */
void *SlideGroup_DestroyPiece(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        ClippedParts_Destroy((char *)arg0 + 0x5C, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma inline_depth(0)
/* Empties the group and leaves the pieces where they are. */
void SlideGroup_Clear(void *arg0) {
    s32 self = (s32)arg0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    SlidePieces_ClearPlace(&it);
    for (fn_1_2313CC(&begin, (void *)(self + 4)), SlidePieces_SetPlace(&it, &begin);
         fn_1_2313DC(&end, (void *)(self + 4)), SlidePieces_AreDifferent(&it, &end);
         SlidePieces_MoveNext(&next, &it, 0))
    {
        void *p = *(void **)SlidePieces_GetEntry(&it);
        if (p != NULL) {
            SlideGroup_DestroyPiece(p, 1);
        }
    }
    SlidePieces_Clear((void *)(self + 4));
}
#pragma pop

#pragma push
#pragma inline_depth(0)
#pragma use_lmw_stmw on
/* Starts to slide all the pieces of the group in or out. */
void SlideGroup_StartAll(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    SlidePieces_ClearPlace(&it);
    for (fn_1_2313CC(&begin, (void *)(arg0 + 4)), SlidePieces_SetPlace(&it, &begin);
         fn_1_2313DC(&end, (void *)(arg0 + 4)), SlidePieces_AreDifferent(&it, &end);
         SlidePieces_MoveNext(&next, &it, 0))
    {
        SlideGroup_Start((void *)arg0, **(void ***)SlidePieces_GetEntry(&it), arg1, arg2, arg3, arg4);
    }
}
#pragma use_lmw_stmw reset
#pragma pop

/* Starts sliding an element in (mode 1) or out (mode 2) from one of the screen's edges. */
#pragma push
#pragma ppc_iro_level 0
#pragma optimize_for_size on
/* Starts to slide a piece in or out through one side of the screen. */
void SlideGroup_Start(void *arg0, void *arg1, s32 mode, s32 edge, s32 follow, s32 frames) {
    u32 *SlideGroup_FindPiece(s32, u32);
    s32 SlideGroup_RoundUpToStep(void *, s32, u32);
    void *Engine_GetGraphics(void);
    s32 Screen_GetPixelHeight(void *);
    f32 Pane_GetY(void *);
    void Vec4_Set(void *, f32, f32, f32, f32);
    void Pane_SetPosXY(void *, f32, f32);
    void Math_CopyVec4_F118(void *, void *);
    extern const f32 lbl_1_rodata_1B7E0;
    extern const f32 lbl_1_rodata_1B7E4;
    typedef struct { f32 x, y, z, w; } Pos;
    typedef struct {
        void *obj; u8 pad04[0xC]; Pos home; s32 left; s32 top; s32 right; s32 bottom;
        s32 mode; u8 pad34[0xC]; Pos end; s32 stepX; s32 stepY; u16 frame; u16 frames; u8 pad5C[0x18]; u8 follow;
    } Slide;
    Slide *p;
    s32 x;
    s32 y;
    s32 oldX;
    s32 oldY;
    s32 newX;
    s32 newY;
    s32 distance;

    p = (Slide *)SlideGroup_FindPiece((s32)arg0, (u32)arg1);
    if (p != 0 && p->obj != 0) {
        p->mode = mode;
        if (mode != 0) {
            p->follow = follow;
            switch (edge) {
            case 0:
                distance = p->bottom;
                y = SlideGroup_RoundUpToStep(arg0, distance, frames);
                x = 0;
                break;
            case 1:
                distance = p->top - Screen_GetPixelHeight(Engine_GetGraphics());
                y = SlideGroup_RoundUpToStep(arg0, distance, frames);
                x = 0;
                break;
            case 2:
                distance = p->right;
                x = SlideGroup_RoundUpToStep(arg0, distance, frames);
                y = 0;
                break;
            case 3:
                distance = p->left - Layout_GetWidth();
                x = SlideGroup_RoundUpToStep(arg0, distance, frames);
                y = 0;
                break;
            }
            oldX = (s32)Pane_GetX(p->obj);
            oldY = (s32)Pane_GetY(p->obj);
            switch (mode) {
            case 1:
                newX = (s32)(p->home.x - (f32)x);
                newY = (s32)(p->home.y - (f32)y);
                Pane_SetPosXY(p->obj, (f32)newX, (f32)newY);
                Math_CopyVec4_F118(&p->end, &p->home);
                break;
            case 2:
                newX = (s32)p->home.x;
                newY = (s32)p->home.y;
                Pane_SetPosXY(p->obj, (f32)newX, (f32)newY);
                Vec4_Set(&p->end, (f32)(newX - x), (f32)(newY - y), 0.0f, 1.0f);
                break;
            default:
                return;
            }
            if (p->follow != 0) {
                SlideGroup_MoveClipFrames(p, newX - oldX, newY - oldY);
            }
            x /= frames;
            y /= frames;
            if (mode == 2) {
                x -= x * 2;
                y -= y * 2;
            }
            p->stepX = x;
            p->stepY = y;
            p->frame = 0;
            p->frames = frames;
        }
    }
}

#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline on
/* Tells whether all the pieces of the group have stopped. */
s32 SlideGroup_IsOver(void *arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    void *list = (u8 *)arg0 + 4;

    SlidePieces_ClearPlace(&it);
    for (fn_1_2313CC(&begin, list), SlidePieces_SetPlace(&it, &begin);
         fn_1_2313DC(&end, list), SlidePieces_AreDifferent(&it, &end);
         SlidePieces_MoveNext(&next, &it, 0)) {
        u32 *p = *(u32 **)SlidePieces_GetEntry(&it);
        if (p[0xC] != 0) {
            return 0;
        }
    }
    return 1;
}
#pragma dont_inline reset
u32 *SlideGroup_FindPiece(s32, u32);
#pragma dont_inline on
/* Tells whether one piece of the group has stopped. */
s32 SlideGroup_IsPieceOver(s32 arg0, u32 arg1) {
    u32 *p = SlideGroup_FindPiece(arg0, arg1);
    return p == 0 ? 0 : p[0xC] == 0;
}

#pragma dont_inline on
#pragma cplusplus on
/* Shows or hides all the pieces of the group. */
extern "C" void SlideGroup_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    SlidePieces_ClearPlace(&it);
    for (fn_1_2313CC(&begin, (void *)(arg0 + 4)), SlidePieces_SetPlace(&it, &begin);
         fn_1_2313DC(&end, (void *)(arg0 + 4)), SlidePieces_AreDifferent(&it, &end);
         SlidePieces_MoveNext(&next, &it, 0)) {
        VObj231058 *p = **(VObj231058 ***)SlidePieces_GetEntry(&it);
        p->vf10(arg1);
    }
}

#pragma cplusplus reset
/* Moves one piece of the group one step; at the end puts it exactly in its place. */
void SlideGroup_MovePiece(void *arg0, S2322EC *p) {
    if (p->unk0 != 0 && p->unk30 != 0) {
        Pane_AddPosXY(p->unk0, (f32)p->unk50, (f32)p->unk54);
        if (p->unk74 != 0) {
            SlideGroup_MoveClipFrames(p, p->unk50, p->unk54);
        }
        if (++p->unk58 >= p->unk5A) {
            p->unk30 = 0;
            p->unk58 = 0;
            Pane_SetPos(p->unk0, p->unk40);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma opt_strength_reduction off
/* Makes a distance longer so that it can be divided by the number of frames. */
s32 SlideGroup_RoundUpToStep(void *arg0, s32 value, u32 step) {
    s32 negative = 0;
    u32 multiple;
    u32 i;

    if (value < 0) {
        value = -value;
        negative = 1;
    }
    i = 1;
    while ((u32)value > (multiple = step * i)) {
        ++i;
    }
    if (negative) {
        return -multiple;
    }
    return multiple;
}

#pragma opt_strength_reduction on
#pragma optimize_for_size off
#pragma dont_inline on
/* Finds the entry of a piece in the group. */
u32 *SlideGroup_FindPiece(s32 arg0, u32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    SlidePieces_ClearPlace(&it);
    for (fn_1_2313CC(&begin, (void *)(arg0 + 4)), SlidePieces_SetPlace(&it, &begin);
         fn_1_2313DC(&end, (void *)(arg0 + 4)), SlidePieces_AreDifferent(&it, &end);
         SlidePieces_MoveNext(&next, &it, 0))
    {
        u32 *p = *(u32 **)SlidePieces_GetEntry(&it);
        if (*p == arg1) return *(u32 **)SlidePieces_GetEntry(&it);
    }
    return 0;
}

/* Tells whether a piece is in the group. */
s32 SlideGroup_HasPiece(s32 arg0, u32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    SlidePieces_ClearPlace(&it);
    for (fn_1_2313CC(&begin, (void *)(arg0 + 4)), SlidePieces_SetPlace(&it, &begin);
         fn_1_2313DC(&end, (void *)(arg0 + 4)), SlidePieces_AreDifferent(&it, &end);
         SlidePieces_MoveNext(&next, &it, 0))
    {
        u32 *p = *(u32 **)SlidePieces_GetEntry(&it);
        if (*p == arg1) return 1;
    }
    return 0;
}

/* Lists the parts of a piece that have their own frame, to move the frame with them. */
void SlideGroup_FindClippedParts(void *arg0) {
    ClippedParts_Clear((char *)arg0 + 0x5c);
    SlideGroup_AddClippedParts(arg0, *(s32 *)arg0, 1);
}

extern void *gPaneTypeId;
extern s32 Pane_IsRoot(void *);
extern s32 Pane_IsClipping(void *);
extern s32 Node_GetChild(s32, s32);
extern s32 Node_CountChildren(s32);
#pragma cplusplus on
/* Goes through a piece and all that hangs from it, noting the parts with their own frame. */
extern "C" void SlideGroup_AddClippedParts(void *arg0, s32 arg1, s32 arg2) {
    void *sp8;
    void ClippedParts_Add(void *, void *);
    if (((VNode232598 *)arg1)->query(&gPaneTypeId, &sp8) != 0) {
        if (arg2 == 0 && Pane_IsRoot(sp8) != 0) {
            return;
        }
        if (Pane_IsClipping(sp8) != 0) {
            ClippedParts_Add((char *)arg0 + 0x5c, &sp8);
        }
    }
    for (arg2 = 0; arg2 < Node_CountChildren(arg1); arg2++) {
        SlideGroup_AddClippedParts(arg0, Node_GetChild(arg1, arg2), 0);
    }
}
#pragma cplusplus reset

void ClippedParts_Add(void *, void *);
void *ClippedParts_CreateLink(void *, void *);
/* Adds a part at the end of the list of clipped parts. */
void ClippedParts_Add(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = ClippedParts_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

/* Prepares a link of the list of clipped parts with its part. */
void *ClippedParts_CreateLink(void *arg0, void *arg1) {
    ClippedParts_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_60538);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern void Pane_MoveRect(void *, f32, f32);
extern void ClippedParts_ClearPlace(s32 *);
extern void ClippedParts_SetPlace(s32 *, s32 *);
extern s32 *ClippedParts_GetEntry(void *);
extern void ClippedParts_MoveNext(s32 *, s32 *, int);
#pragma push
#pragma inline_depth(0)
/* Moves the frames of the clipped parts of a piece the same distance as the piece. */
void SlideGroup_MoveClipFrames(void *arg0, s32 arg1, s32 arg2) {
    S2322EC *self = (S2322EC *)arg0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    ClippedParts_ClearPlace(&it);
    for (fn_1_231910(&begin, self->pad5C), ClippedParts_SetPlace(&it, &begin);
         fn_1_231920(&end, self->pad5C), ClippedParts_AreDifferent(&it, &end);
         ClippedParts_MoveNext(&next, &it, 0)) {
        Pane_MoveRect((void *)*ClippedParts_GetEntry(&it), (f32)arg1, (f32)arg2);
    }
}
#pragma pop


extern void fn_1_2328BC(void);
extern void fn_1_2328C4(void);
extern void fn_1_2328CC(void);
void *lbl_1_data_60528[4] = { 0, 0, (void *)ClippedParts_Destroy, 0 };
void *lbl_1_data_60538[6] = {
    0, 0, (void *)ClippedParts_DestroyEnd, (void *)fn_1_2328BC, (void *)fn_1_2328C4, (void *)fn_1_2328CC
};
#pragma explicit_zero_data on
void *lbl_1_data_60550[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
