/* Functions from 0x005A6190 to 0x005A8B7C of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_1_data_14E00C[];
#pragma cplusplus on
class V5A8A04 {
public:
    virtual void vf08(s32);
};
struct L5A8A04 { s32 unk0; s32 unk4; };
struct H5A8A04 {
    void *vtbl;
    V5A8A04 *obj;
};
struct O5A8A04 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    H5A8A04 holder;
    L5A8A04 *link;
};
#pragma cplusplus reset

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];
extern __declspec(section ".data") s32 gGameModeParts;
extern void *memset(void *, int, unsigned long);
typedef struct E5A6190 { u8 b[0x28]; } E5A6190;
extern int memcmp(const void *, const void *, unsigned long);
extern unsigned int lbl_1_data_14DE24[4];
extern void *gGameState;
extern void *Defense_GetCustomFormation(void *, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void Pane_Draw(void *);
extern void *Picture_AddEmpty(void);
extern void *Window_New(void *);
extern void Pane_SetRoot(void *, int);
extern void Window_AddPictureArray(void *, int, int, int, int, int);
extern int lbl_1_rodata_3C578[];
#pragma cplusplus on
struct V5A7008 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Obj5A7008 {
    char pad0[0xF4]; void *mF4; V5A7008 *mF8[4]; s32 m108;
    void fn5A70A8();
};
typedef void (Obj5A7008::*Obj5A7008Fn)();
extern Obj5A7008Fn lbl_1_data_14DEC8[];
#pragma cplusplus reset
extern int Memory_Delete(void *);
void CleanupList_ClearLinks(void *);
extern void *CleanupList_GetEntry(void *);
extern void *CleanupList_MoveNext(void *);
extern void *CleanupList_DestroyLink(void *, int);
extern void *Memory_NewInHeap(s32, s32);
extern void *Memory_New(u32);
extern void *Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern unsigned char lbl_1_data_14DEE0[72];
extern f32 lbl_1_data_14DEB8[4];
extern f32 lbl_1_data_14DEB4;
extern void Pane_SetScaleXY(void *, f32, f32);
extern int TextWindow_IsInState(void *, int);
void *SpeechBalloon_Create(void *);
void *CleanupList_CreateLink(void *, void *);
#pragma cplusplus on
struct VObj5A6F90 {
    virtual void vf08();
    virtual void vf0C();
    virtual void *vf10();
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
    virtual int vf44();
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
#pragma cplusplus reset
extern void OfficeBalloon_ResetPictures(void *);
extern void *lbl_1_data_14E018[];
#pragma cplusplus on
struct Obj5A7008;
extern "C" {
void *SpeechBalloon_Create(void *);
void *SpeechBalloon_Destroy(void *, s32);
void SpeechBalloon_Build(Obj5A7008 *);
void SpeechBalloon_Update(Obj5A7008 *);
void SpeechBalloon_StartPulse(void *);
void SpeechBalloon_StopPulse(void *);
void SpeechBalloon_SetKind(Obj5A7008 *, u32);
}
#pragma cplusplus reset
extern void CleanupList_FreeLink(void *);
void* ModeFormations_GetFirst(void);
extern void* gModeFormations[];

#pragma use_lmw_stmw on

typedef struct Unk5A6310Entry {
    u8 pad[0x24];
    u32 b0 : 8;
    u32 count : 8;
    u32 b16 : 16;
} Unk5A6310Entry;

typedef struct { u8 b[0x24]; } Rec5A63E0;

#pragma push
#pragma opt_strength_reduction off

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

extern void *Defense_GetPresetFormation(void *, int);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

extern u8 lbl_1_data_14DE18[32];
void *CleanupList_Create(void *);
void *CleanupList_CreateItems(void *);

void *CleanupList_CreateEnd(void *);

extern unsigned char lbl_1_data_14DE30[24];
void *CleanupList_CreateEnd(void *);
void CleanupList_InitLink(void *);

extern unsigned char lbl_1_data_14DE48[];

void *CleanupList_DestroyItems(void *, int);
#pragma dont_inline on

#pragma dont_inline reset
void CleanupList_ClearLinks(void *);
void CleanupList_RemoveFirst(void *);
void CleanupList_GetEnd(void *, void *);
void CleanupList_GetFirst(void *, void *);

#pragma cplusplus on
struct V5A6B0C { virtual void vf08(int); };

#pragma cplusplus reset

void CleanupList_InitPlace(int* arg0, int arg1);
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline reset

typedef struct { void *vt; int list[6]; } Obj5A6BC4;
#pragma dont_inline on

#pragma dont_inline reset

void CleanupList_AddLink(void *, void *);

#pragma dont_inline on

void *CleanupList_CreateLink(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Pane_Destroy(void *, s32);
class Obj5A6EB4 { public: virtual void v08(s32); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 lbl_1_data_14DEA0[4];
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, f32 *);

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
struct VecBase_5A7490 {
    f32 x, y, z, w;
    VecBase_5A7490() { x = y = z = 0.0f; w = 1.0f; }
    VecBase_5A7490 &operator=(const VecBase_5A7490 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
typedef VecBase_5A7490 Vec_5A7490 __attribute__((aligned(16)));
struct Place_5A7490 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));
class Sprite_5A7490 {
public:
    virtual void v08(); virtual void v0C();
    virtual void show(s32 on);
};
extern "C" {
void Pane_SetPosXY(void *, f32, f32);
void Pane_AddPos(void *, void *);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
extern VecBase_5A7490 lbl_1_bss_1ED40;
extern Vec_5A7490 lbl_1_bss_1ED50[3];
extern void *lbl_1_data_14E000[];
extern void *lbl_1_data_14DFB8[];
}
const f32 smallSize_5A7490[3] = { 0.6f, 0.6f, 0.6f };
/* a card that grows and shrinks, and how fast */
struct Zoom_5A7490 {
    Sprite_5A7490 *card;
    f32 speed;
    Zoom_5A7490() {}
    Zoom_5A7490(Sprite_5A7490 *c, f32 s) : card(c), speed(s) {}
};
/* a list kept in blocks of 64 */
struct ZoomLink_5A7490 {
    virtual void vf08(s32 on);
};
struct ZoomBlock_5A7490;
struct ZoomNode_5A7490 {
    void *vtbl;
    ZoomBlock_5A7490 *next;
    ZoomBlock_5A7490 *prev;
    ZoomNode_5A7490() { vtbl = ((u8 *)lbl_1_data_14E018); }
};
struct ZoomBlock_5A7490 : ZoomNode_5A7490 {
    Zoom_5A7490 items[64];
    ZoomBlock_5A7490() {
        prev = this;
        next = this;
    }
    static void *operator new(unsigned long size) { return Memory_NewInHeap(size, 1); }
    void destroy() { ((ZoomLink_5A7490 *)this)->vf08(1); }
};
struct ZoomList_5A7490;
struct ZoomPlace_5A7490 {
    u32 index;
    ZoomList_5A7490 *list;
    ZoomPlace_5A7490() {}
    ZoomPlace_5A7490(const ZoomPlace_5A7490 &o) : index(o.index), list(o.list) {}
    ZoomPlace_5A7490(ZoomList_5A7490 *l, u32 i) : index(i), list(l) {}
    bool operator==(const ZoomPlace_5A7490 &o) const { return list == o.list && index == o.index; }
    bool operator!=(const ZoomPlace_5A7490 &o) const { return !(*this == o); }
    ZoomPlace_5A7490 &operator++() { index++; return *this; }
    Zoom_5A7490 &operator*() const;
};
struct ZoomCounts_5A7490 {
    void *vtbl;
    s32 count;
    s32 blocks;
    s32 tail;                          /* place of the next one in the last block */
};
struct ZoomList_5A7490 : ZoomCounts_5A7490 {
    ZoomBlock_5A7490 first;
    void init() {
        vtbl = ((u8 *)lbl_1_data_14E00C);
        count = 0;
        blocks = 1;
        tail = 0;
        first.vtbl = ((u8 *)lbl_1_data_14E018);
        Zoom_5A7490 *item = first.items;
        do item++; while (item < first.items + 64);
        first.next = first.prev = &first;
    }
    Zoom_5A7490 &operator[](u32 i) {
        u32 n;
        ZoomBlock_5A7490 *block;
        u32 rest;
        rest = i % 64;
        n = i / 64;
        block = &first;
        for (u32 k = 0; k < n; k++) block = block->next;
        return block->items[rest];
    }
    bool isBefore(const ZoomPlace_5A7490 &it) {
        ZoomPlace_5A7490 end(this, count);
        return it != end;
    }
    s32 empty() { return size() == 0 ? 1 : 0; }
    s32 size() { return count; }
    u32 last() { return count - 1; }
    void clear() {
        first.prev->next = 0;
        first.prev = 0;
        if (first.next) first.next->destroy();
        first.next = first.prev = &first;
        count = 0;
        blocks = 1;
        tail = 0;
    }
    bool push(const Zoom_5A7490 &item) {
        ZoomBlock_5A7490 *last = first.prev;
        last->items[tail] = item;
        count++;
        if (++tail >= 64) {
            ZoomBlock_5A7490 *block = new ZoomBlock_5A7490;
            if (block == 0) return false;
            block->prev = first.prev;
            block->next = &first;
            first.prev->next = block;
            first.prev = block;
            blocks++;
            tail = 0;
        }
        return true;
    }
    bool dropBlock() {
        ZoomBlock_5A7490 *last = first.prev;
        if (last == &first) return false;
        last->prev->next = last->next;
        last->next->prev = last->prev;
        last->prev = 0;
        last->next = 0;
        if (last) last->destroy();
        blocks--;
        tail = 63;
        return true;
    }
};
inline Zoom_5A7490 &ZoomPlace_5A7490::operator*() const {
    ZoomList_5A7490 *l;
    u32 i;
    ZoomBlock_5A7490 *block;
    u32 rest;
    u32 n;
    i = index;
    rest = i % 64;
    n = i / 64;
    l = list;
    block = &l->first;
    for (u32 k = 0; k < n; k++) block = block->next;
    return block->items[rest];
}
/* the panel with the three cards that grow in turn */
struct Panel_5A7490 {
    void *vtbl;
    u8 pad4[0xD8];
    s32 kind;                          /* 0xDC */
    s32 choice;                        /* 0xE0 */
    u8 padE4[0x10];
    void *text;                        /* 0xF4 */
    u8 padF8[0x10];
    s32 closing;                       /* 0x108 */
    u8 pad10C[4];
    ZoomList_5A7490 zooms;             /* 0x110 */
    void *vtbl32C;
    Sprite_5A7490 *cards[3];           /* 0x330 */
    Sprite_5A7490 *shadows[3];         /* 0x33C */
    Sprite_5A7490 *names[3];           /* 0x348 */
    Vec_5A7490 speeds[3];              /* 0x360 */
    s32 state;                         /* 0x390: 1 waiting, 2 moving */
    s32 current;                       /* 0x394 */
    s32 isClosing() { return closing == 1 ? 1 : 0; }
};
/* builds the panel with no cards */
extern "C" void *OfficeBalloon_Create(void *place) {
    Panel_5A7490 *self = (Panel_5A7490 *)place;
    SpeechBalloon_Create(self);
    self->vtbl = ((u8 *)lbl_1_data_14DFB8);
    self->vtbl32C = ((u8 *)lbl_1_data_14E000);
    self->zooms.init();
    Vec_5A7490 *speed = self->speeds;
    do {
        speed->x = speed->y = speed->z = 0.0f;
        speed->w = 1.0f;
        speed++;
    } while (speed < self->speeds + 3);
    self->state = 0;
    self->current = 0;
    for (s32 i = 0; i < 3; i++) {
        self->names[i] = 0;
        self->cards[i] = 0;
        self->shadows[i] = 0;
        self->speeds[i] = lbl_1_bss_1ED40;
    }
    self->zooms.clear();
    return self;
}
static void placeCard_5A7490(Panel_5A7490 *self, s32 i) {
    Pane_SetScaleXY(self->cards[i], 0.6f, 0.6f);
    Pane_SetPosXY(self->shadows[i], 0.0f, 0.0f);
    self->speeds[i] = lbl_1_bss_1ED40;
}
static void growNext_5A7490(Panel_5A7490 *self) { self->zooms.push(Zoom_5A7490(self->cards[self->current], 0.03f)); }
/* each shadow turns back when it reaches its limit */
static void moveShadows_5A7490(Panel_5A7490 *self) {
    for (s32 i = 0; i < 3; i++) {
        Pane_AddPos(self->shadows[i], &self->speeds[i]);
        if ((Pane_GetX(self->shadows[i]) >= 0.0f ? Pane_GetX(self->shadows[i]) : -Pane_GetX(self->shadows[i])) >= lbl_1_bss_1ED50[i].x) self->speeds[i].x *= -1.0f;
        if ((Pane_GetY(self->shadows[i]) >= 0.0f ? Pane_GetY(self->shadows[i]) : -Pane_GetY(self->shadows[i])) >= lbl_1_bss_1ED50[i].y) self->speeds[i].y *= -1.0f;
    }
}
static void wait_5A7490(Panel_5A7490 *self) {
    if (!self->isClosing()) {
        self->state = 1;
        if (self->zooms.empty()) growNext_5A7490(self);
    }
}
#pragma cplusplus reset


#pragma cplusplus on

extern "C" O5A8A04 *OfficeBalloonZoomList_Destroy(O5A8A04 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u8 *)lbl_1_data_14E00C);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            H5A8A04 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = ((u8 *)lbl_1_data_14E018);
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_14DFB8[];
extern "C" void *SpeechBalloon_Destroy(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" void *OfficeBalloon_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        O5A8A04 *o;
        u8 *slot;
        s32 off;
        s32 i;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_14DFB8);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            slot = arg0 + off;
            if (*(VObjDel44E4D4 **)(slot + 0x348)) {
                delete *(VObjDel44E4D4 **)(slot + 0x348);
                slot = arg0 + off;
                *(VObjDel44E4D4 **)(slot + 0x348) = 0;
            }
            if (*(VObjDel44E4D4 **)(slot + 0x33C)) {
                delete *(VObjDel44E4D4 **)(slot + 0x33C);
                slot = arg0 + off;
                *(VObjDel44E4D4 **)(slot + 0x33C) = 0;
            }
            if (*(VObjDel44E4D4 **)(slot + 0x330)) {
                delete *(VObjDel44E4D4 **)(slot + 0x330);
                *(VObjDel44E4D4 **)(arg0 + off + 0x330) = 0;
            }
        }
        o = (O5A8A04 *)(arg0 + 0x110);
        if (o != 0) {
            if (o != 0) {
                o->vtbl = ((u8 *)lbl_1_data_14E00C);
                o->link->unk4 = 0;
                o->link = 0;
                if (o->holder.obj != 0) {
                    o->holder.obj->vf08(1);
                }
                H5A8A04 *h = &o->holder;
                o->unk4 = 0;
                o->unk8 = 1;
                o->unkC = 0;
                h->obj = 0;
                o->link = 0;
                if (h != 0) {
                    o->holder.vtbl = ((u8 *)lbl_1_data_14E018);
                    if (o->holder.obj != 0) {
                        if (o->holder.obj != 0) {
                            o->holder.obj->vf08(1);
                        }
                        o->holder.obj = 0;
                    }
                }
            }
        }
        SpeechBalloon_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset

extern void *OfficeBalloon_Create(void *);
#pragma cplusplus on
extern "C" void *OfficeBalloon_New(void *arg0) {
    void *p = Memory_New(0x3A0);
    if (p != 0) {
        p = OfficeBalloon_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj5A6F90 *)p)->vf40();
    }
    return p;
}
#pragma cplusplus reset

extern void *Node_AddChild();
#pragma cplusplus on
struct V5A794C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(int); };
extern "C" void SpeechBalloon_Build(Obj5A7008 *arg0);
extern "C" void OfficeBalloon_Build(void *arg0) {
    u8 *p;
    s32 i;
    V5A7008 *obj;
    SpeechBalloon_Build((Obj5A7008 *)arg0);
    p = (u8 *)arg0;
    for (i = 0; i < 3; i++) {
        *(void **)(p + 0x330) = Node_AddChild(arg0);
        *(void **)(p + 0x33C) = Node_AddChild();
        obj = (V5A7008 *)Picture_AddEmpty();
        *(V5A7008 **)(p + 0x348) = obj;
        obj->vf10(0);
        p += 4;
    }
    *(s32 *)((u8 *)arg0 + 0xDC) = 1;
    OfficeBalloon_ResetPictures(arg0);
    ((V5A794C *)arg0)->vf3C(0);
}
#pragma cplusplus reset

#pragma cplusplus on
struct Obj5A79F8 { char pad0[0x390]; s32 m390; };
typedef void (Obj5A79F8::*Obj5A79F8Fn)();
extern void *lbl_1_data_14DF94[];
extern "C" void SpeechBalloon_Update(Obj5A7008 *arg0);
extern "C" void OfficeBalloon_Update(Obj5A79F8 *arg0) {
    SpeechBalloon_Update((Obj5A7008 *)arg0);
    (arg0->*((Obj5A79F8Fn *)lbl_1_data_14DF94)[arg0->m390])();
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 1
extern "C" {
void Pane_AddScaleXY(void *, f32, f32);
f32 Pane_GetScaleX(void *);
}
/* the cards grow one after another; each one shrinks again when it is full size */
extern "C" void OfficeBalloon_StepZoom(Panel_5A7490 *self) {
    moveShadows_5A7490(self);
    ZoomPlace_5A7490 it(&self->zooms, 0);
    while (self->zooms.isBefore(it)) {
        Sprite_5A7490 *card = (*it).card;
        Pane_AddScaleXY(card, (*it).speed, (*it).speed);
        if (Pane_GetScaleX(card) >= 1.0f) {
            Pane_SetScaleXY(card, 1.0f, 1.0f);
            (*it).speed *= -1.0f;
            self->current++;
            if (self->current < 3) {
                Zoom_5A7490 item(self->cards[self->current], 0.03f);
                self->zooms.push(item);
            } else {
                SpeechBalloon_StartPulse(self);
            }
        } else if (Pane_GetScaleX(card) <= 0.6f) {
            Pane_SetScaleXY(card, 0.6f, 0.6f);
            (*it).speed *= -1.0f;
            ZoomPlace_5A7490 result;
            ZoomPlace_5A7490 where = it;
            s32 n = self->zooms.count;
            if (n != 0) {
                u32 i;
                for (i = where.index; i < n - 1; i++) {
                    Zoom_5A7490 &to = self->zooms[i];
                    to = self->zooms[i + 1];
                }
                self->zooms.count--;
                if (--self->zooms.tail < 0) self->zooms.dropBlock();
                result = where;
            } else {
                result.index = self->zooms.count;
                result.list = &self->zooms;
            }
            it = result;
            if (self->zooms.empty()) {
                self->state = 2;
                self->current = 0;
                break;
            }
            continue;
        }
        ++it;
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void OfficeBalloon_StepWait(Panel_5A7490 *self) {
    moveShadows_5A7490(self);
    wait_5A7490(self);
}
#pragma cplusplus reset



void OfficeBalloon_StepRest(void) {}

void OfficeBalloon_SetPictureSet(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0xDC) = arg1;
    OfficeBalloon_ResetPictures(arg0);
}
#pragma cplusplus on
extern "C" void OfficeBalloon_SetKind(Panel_5A7490 *self, s32 choice) {
    self->choice = choice;
    OfficeBalloon_ResetPictures(self);
    SpeechBalloon_StopPulse(self);
    if (self->choice == 1) {
        for (s32 i = 0; i < 3; i++) Pane_SetScaleXY(self->cards[i], smallSize_5A7490[i], smallSize_5A7490[i]);
        self->state = 2;
        moveShadows_5A7490(self);
        wait_5A7490(self);
    } else {
        for (s32 i = 0; i < 3; i++) Pane_SetScaleXY(self->cards[i], 1.0f, 1.0f);
        self->state = 0;
    }
    SpeechBalloon_SetKind((Obj5A7008 *)self, choice);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Picture_Load(void *, s32, s32);
}
/* the names of the pictures, by kind of panel and by card */
s32 upNames_5A86D4[3] = { 0x40000758, 0x40000710, 0x400006C8 };
s32 cardNames_5A86D4[3] = { 0x4000085C, 0x40000814, 0x400007CC };
s32 lbl_1_data_14DF40[3] = { 0x40000A38, 0x400009A8, 0x400009F0 };
s32 *labelNames_5A86D4[3][3] = { { 0, 0, upNames_5A86D4 }, { 0, 0, 0 }, { 0, 0, lbl_1_data_14DF40 } };
s32 cardPlaces_5A86D4[3][3] = {
    { 0x40000098, 0x40000094, 0x40000090 },
    { 0x40000080, 0x4000007C, 0x40000078 },
    { 0x4000008C, 0x40000088, 0x40000084 },
};
static void placeCards_5A86D4(Panel_5A7490 *self) {
    for (s32 i = 0; i < 3; i++) placeCard_5A7490(self, i);
}
/* puts the cards back in their places with the names of the choice */
extern "C" void OfficeBalloon_ResetPictures(void *arg0) {
    Panel_5A7490 *self = (Panel_5A7490 *)arg0;
    s32 i;
    self->current = 0;
    placeCards_5A86D4(self);
    self->zooms.clear();
    growNext_5A7490(self);
    if (self->kind == 3) {
        for (i = 0; i < 3; i++) self->names[i]->show(0);
    } else if (self->choice == 1) {
        for (i = 0; i < 3; i++) {
            Place_5A7490 pos;
            Screen_AttachNode(self->names[i], self->shadows[i]);
            SeasonLayout_GetPicturePosition(&pos, 0xD47, cardPlaces_5A86D4[self->kind][i]);
            Pane_SetPos(self->cards[i], &pos.x);
            Picture_Load(self->names[i], 0xD47, cardNames_5A86D4[i]);
            self->names[i]->show(1);
        }
    } else {
        for (i = 0; i < 3; i++) {
            Screen_AttachNode(self->names[i], self->text);
            s32 *names = labelNames_5A86D4[self->choice][i];
            if (names) {
                Picture_Load(self->names[i], 0xD47, names[self->kind]);
                self->names[i]->show(1);
            } else {
                self->names[i]->show(0);
            }
        }
    }
}
#pragma cplusplus reset



s32 OfficeBalloon_IsBusy(void *arg0) {
    return *(s32 *)((char *)arg0 + 0x390) == 1;
}

#pragma cplusplus on
extern "C" O5A8A04 *OfficeBalloonZoomList_DestroyBase(O5A8A04 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_14E00C);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        H5A8A04 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = ((u8 *)lbl_1_data_14E018);
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *OfficeBalloonZoomList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_14E018);
        p = *(fn_1_4072EC_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw on

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const f32 lbl_1_rodata_3C5D0[8] = { 0.3f, 0.05f, 4.0f, 2.0f, 6.0f, 2.5f, 8.0f, 3.0f };
void *lbl_1_data_14DF94[9] = {
    0, (void *)0xffffffff, (void *)OfficeBalloon_StepRest, 0, (void *)0xffffffff, (void *)OfficeBalloon_StepZoom, 0, (void *)0xffffffff,
    (void *)OfficeBalloon_StepWait
};
void *lbl_1_data_14DFB8[18] = {
    0, 0, (void *)OfficeBalloon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)OfficeBalloon_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)OfficeBalloon_SetKind, (void *)OfficeBalloon_Build,
    (void *)OfficeBalloon_IsBusy
};
void *lbl_1_data_14E000[3] = { 0, 0, (void *)OfficeBalloonZoomList_Destroy };
void *lbl_1_data_14E00C[3] = { 0, 0, (void *)OfficeBalloonZoomList_DestroyBase };
void *lbl_1_data_14E018[4] = { 0, 0, (void *)OfficeBalloonZoomList_DestroyBlock, 0 };
